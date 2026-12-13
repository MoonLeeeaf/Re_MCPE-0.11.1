#include "LanClient.h"
#include "client/LanProtocol.h"
#include <algorithm>
#include <arpa/inet.h>
#include <charconv>
#if !defined(__ANDROID__) || __ANDROID_API__ >= 24
#include <ifaddrs.h>
#endif
#include <net/if.h>
#include <random>
#include <string_view>
#include <string_view>
#include <sys/socket.h>
#include <unistd.h>
#include <zlib.h>

namespace {
using Packet=LanClient::Packet;
constexpr uint8_t magic[]={0,255,255,0,254,254,254,254,253,253,253,253,18,52,86,120};
uint64_t be(const uint8_t* p,int n) { uint64_t v=0; while(n--) v=v*256+*p++; return v; }
uint32_t le24(const uint8_t* p) { return p[0]|p[1]<<8|p[2]<<16; }
void put(Packet& p,uint64_t v,int n) { while(n--) p.push_back(v>>(8*n)); }
void triad(Packet& p,uint32_t v) { for(int i=0;i<3;++i) p.push_back(v>>(8*i)); }
void address(Packet& p,uint32_t ip,uint16_t port) { p.push_back(4); put(p,~ntohl(ip),4); put(p,port,2); }
}

LanClient::LanClient()
{
	std::random_device r;
	guid=(uint64_t(r())<<32)|r();
	fd=::socket(AF_INET,SOCK_DGRAM|SOCK_NONBLOCK|SOCK_CLOEXEC,0);
	if (fd<0) { failed=true; return; }
	const int enabled=1;
	setsockopt(fd,SOL_SOCKET,SO_BROADCAST,&enabled,sizeof(enabled));
}

LanClient::~LanClient()
{
	if (state>=3 && !failed) frame({21},false);
	if (fd>=0) ::close(fd);
}

void LanClient::send(const Packet& p,uint32_t ip,uint16_t port)
{
	sockaddr_in to{}; to.sin_family=AF_INET; to.sin_addr.s_addr=ip; to.sin_port=htons(port);
	::sendto(fd,p.data(),p.size(),0,reinterpret_cast<const sockaddr*>(&to),sizeof(to));
}

bool LanClient::join(const Host& host,const std::array<uint8_t,16>& uuid,const std::string& name)
{
	if (failed || state || host.protocol!=LanProtocol::NativeProtocol) return false;
	peer=host; identity=uuid; username=name;
	handshake={5}; handshake.insert(handshake.end(),std::begin(magic),std::end(magic)); handshake.push_back(LanProtocol::nativeFormat.transport);
	handshake.resize(1200);
	state=1; deadline=Clock::now()+std::chrono::seconds(10); nextRetry={};
	return true;
}

void LanClient::frame(const Packet& p,bool reliable)
{
	if (p.empty() || p.size()>1100 || (reliable && pending.size()>=64)) return;
	Packet data{0x84};
	const auto seq=sequence++ & 0xffffff;
	triad(data,seq); data.push_back(reliable ? 0x60 : 0); put(data,p.size()*8,2);
	if (reliable) { triad(data,message++); triad(data,order++); data.push_back(0); }
	data.insert(data.end(),p.begin(),p.end());
	send(data,peer.address,peer.port);
	if (reliable) pending.emplace(seq,Pending{std::move(data),Clock::now()+std::chrono::milliseconds(400)});
}

bool LanClient::sendGame(const Packet& p)
{
	if (state!=4 || failed || p.empty() || p.size()>1100 || pending.size()>=64) return false;
	frame(p,true);
	return true;
}

void LanClient::receive(const Packet& p)
{
	if (p.empty()) return;
	if (p[0]==16 && state==3 && p.size()==96) {
		Packet confirm{19}; address(confirm,peer.address,peer.port);
		for(int i=0;i<10;++i) address(confirm,0,0);
		confirm.insert(confirm.end(),p.end()-8,p.end()); put(confirm,stamp,8); frame(confirm,true);
		state=4;
		Packet login{0x8f}; put(login,username.size(),2); login.insert(login.end(),username.begin(),username.end());
		put(login,LanProtocol::NativeProtocol,4); put(login,LanProtocol::NativeProtocol,4); put(login,guid,8);
		login.insert(login.end(),identity.begin(),identity.end());
		constexpr auto& marker=LanProtocol::NativeLoginMarker;
		put(login,sizeof(marker)-1,2); login.insert(login.end(),marker,marker+sizeof(marker)-1);
		put(login,0,2); login.push_back(0); put(login,8192,2); login.resize(login.size()+8192);
		Packet raw; put(raw,login.size(),4); raw.insert(raw.end(),login.begin(),login.end());
		uLongf length=compressBound(raw.size()); Packet zipped(length);
		if (compress2(zipped.data(),&length,raw.data(),raw.size(),1)!=Z_OK) { failed=true; return; }
		Packet batch{0x92}; put(batch,length,4); batch.insert(batch.end(),zipped.begin(),zipped.begin()+length); frame(batch,true);
	} else if (p[0]==0 && p.size()==9) {
		Packet pong=p; pong[0]=3; put(pong,stamp,8); frame(pong,false);
	} else if (p[0]==21 || p[0]==0x91) failed=true;
	else if (state==4 && inbox.size()<128) inbox.push_back(p);
}

void LanClient::poll()
{
	if (failed) return;
	const auto now=Clock::now();
	if (state && now>=deadline) { failed=true; return; }
	if (!state && now>=nextProbe) {
		Packet ping{1}; put(ping,0,8); ping.insert(ping.end(),std::begin(magic),std::end(magic));
		send(ping,INADDR_BROADCAST,19132); send(ping,htonl(INADDR_LOOPBACK),19132);
		for (const auto& target:probeTargets) send(ping,target.address,target.port);
#if !defined(__ANDROID__) || __ANDROID_API__ >= 24
		ifaddrs* interfaces=nullptr;
		if (getifaddrs(&interfaces)==0) {
			for (auto* i=interfaces;i;i=i->ifa_next) if ((i->ifa_flags&(IFF_UP|IFF_BROADCAST))==(IFF_UP|IFF_BROADCAST) &&
			    i->ifa_broadaddr && i->ifa_broadaddr->sa_family==AF_INET)
				send(ping,reinterpret_cast<const sockaddr_in*>(i->ifa_broadaddr)->sin_addr.s_addr,19132);
			freeifaddrs(interfaces);
		}
#endif
		hosts.erase(std::remove_if(hosts.begin(),hosts.end(),[&](const Host& h){
			const auto key=std::make_pair(h.address,h.port);
			const auto last=seen.find(key);
			if (last!=seen.end() && now-last->second<std::chrono::seconds(6)) return false;
			seen.erase(key); return true;
		}),hosts.end());
		nextProbe=now+std::chrono::seconds(1);
	}
	if ((state==1 || state==2) && now>=nextRetry) {
		send(handshake,peer.address,peer.port); nextRetry=now+std::chrono::milliseconds(500);
	}
	for (auto& [seq,p] : pending) if (now>=p.retry) {
		if (p.attempts++>=8) { failed=true; return; }
		send(p.packet,peer.address,peer.port); p.retry=now+std::chrono::milliseconds(400);
	}
	for (int i=0;i<128;++i) {
		uint8_t b[1500]; sockaddr_in from{}; socklen_t len=sizeof(from);
		const auto n=recvfrom(fd,b,sizeof(b),0,reinterpret_cast<sockaddr*>(&from),&len);
		if (n<=0) break;
		const auto ip=from.sin_addr.s_addr; const auto port=ntohs(from.sin_port);
		if (!state) {
			if (b[0]!=28 || n<35 || !std::equal(std::begin(magic),std::end(magic),b+17) || be(b+33,2)!=size_t(n-35)) continue;
			std::string text(reinterpret_cast<char*>(b+35),n-35);
			if (text.compare(0,5,"MCPE;")!=0) continue;
			std::string name; size_t j=5;
			for (;j<text.size() && text[j]!=';';++j) { if (text[j]=='\\' && j+1<text.size()) ++j; name+=text[j]; }
			if (j==text.size()) continue;
			const auto field=[&]() {
				if (j>=text.size()) return std::string_view{};
				const auto start=++j;
				j=text.find(';',start);
				if (j==std::string::npos) j=text.size();
				return std::string_view(text).substr(start,j-start);
			};
			const auto number=[](std::string_view value) {
				if (value.empty()) return -1;
				int result=0;
				const auto end=value.data()+value.size();
				const auto parsed=std::from_chars(value.data(),end,result);
				return parsed.ec==std::errc{} && parsed.ptr==end && result>=0 ? result : -1;
			};
			const int protocol=number(field());
			if (protocol<0) continue;
			Host host{ip,port,std::move(name),protocol,std::string(field().substr(0,32)),number(field()),number(field())};
			auto it=std::find_if(hosts.begin(),hosts.end(),[&](const Host& h){return h.address==ip && h.port==port;});
			if (it!=hosts.end()) *it=std::move(host);
			else if (hosts.size()<32 || (hosts.size()<288 && std::any_of(probeTargets.begin(),probeTargets.end(),[&](const Host& target) {
				return target.address==ip && target.port==port;
			}))) hosts.push_back(std::move(host));
			else continue;
			seen[{ip,port}]=now;
			continue;
		}
		if (peer.address!=ip || peer.port!=port) continue;
		if (state==1 && b[0]==6 && n==28 && std::equal(std::begin(magic),std::end(magic),b+1) && b[25]==0) {
			handshake={7}; handshake.insert(handshake.end(),std::begin(magic),std::end(magic)); address(handshake,ip,port);
			put(handshake,be(b+26,2),2); put(handshake,guid,8); state=2; nextRetry={};
		} else if (state==2 && b[0]==8 && n==35 && std::equal(std::begin(magic),std::end(magic),b+1)) {
			state=3; stamp=std::chrono::duration_cast<std::chrono::milliseconds>(now.time_since_epoch()).count();
			Packet connect{9}; put(connect,guid,8); put(connect,stamp,8); connect.push_back(0); frame(connect,true);
		} else if (state<=2 && b[0]==25) failed=true;
		else if (state>=3 && (b[0]&0xc0)==0xc0 && n>=3) {
			int pos=(b[0]&0x20)?5:1;
			if (n-pos<2) continue;
			const auto ranges=be(b+pos,2); pos+=2;
			for (unsigned j=0;j<ranges && n-pos>=4;++j) {
				const bool single=b[pos++]!=0;
				if(n-pos<(single?3:6)) break;
				const auto lo=le24(b+pos),hi=single?lo:le24(b+pos+3); pos+=single?3:6;
				for (auto it=pending.lower_bound(lo);it!=pending.end() && it->first<=hi;) it=pending.erase(it);
			}
		} else if (state>=3 && (b[0]&0xe0)==0x80 && n>=7) {
			for (size_t pos=4;pos+3<=size_t(n);) {
				const unsigned flags=b[pos], mode=flags>>5;
				const auto bytes=(be(b+pos+1,2)+7)/8; pos+=3;
				if (mode!=0 && mode!=3) break;
				const bool split=flags&16;
				if (!bytes || pos+(mode==3?7:0)+(split?10:0)+bytes>size_t(n)) break;
				uint32_t ord=0;
				if (mode==3) { ord=le24(b+pos+3); pos+=7; }
				if (split && mode==0) break;
				unsigned parts=0,index=0;
				if (split) { parts=be(b+pos,4); index=be(b+pos+6,4); pos+=10; }
				const auto* payload=b+pos; pos+=bytes;
				if (mode==0) { receive(Packet(payload,payload+bytes)); continue; }
				if (ord<nextOrder || ord-nextOrder>=64) continue;
				if (split) {
					if (parts<2 || parts>256 || index>=parts) continue;
					auto& s=splits[ord]; if (s.parts.empty()) s.parts.resize(parts);
					if (s.parts.size()!=parts || !s.parts[index].empty() || s.bytes+bytes>131072) continue;
					s.parts[index].assign(payload,payload+bytes); s.bytes+=bytes;
					if (std::any_of(s.parts.begin(),s.parts.end(),[](const Packet& p){return p.empty();})) continue;
					Packet assembled; assembled.reserve(s.bytes);
					for (auto& part:s.parts) assembled.insert(assembled.end(),part.begin(),part.end());
					ordered.emplace(ord,std::move(assembled)); splits.erase(ord);
				} else ordered.emplace(ord,Packet(payload,payload+bytes));
				for (auto it=ordered.find(nextOrder);it!=ordered.end();it=ordered.find(nextOrder)) {
					receive(it->second); ordered.erase(it); ++nextOrder;
				}
			}
			send({0xc0,0,1,1,b[1],b[2],b[3]},ip,port);
			deadline=now+std::chrono::seconds(20);
		}
	}
}
