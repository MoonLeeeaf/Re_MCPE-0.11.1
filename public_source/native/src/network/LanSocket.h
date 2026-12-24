#pragma once

#include <cstdint>
#include <cstddef>
#ifdef _WIN32
#include <winsock2.h>
#include <ws2tcpip.h>
#else
#include <arpa/inet.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <netdb.h>
#include <unistd.h>
#include <cerrno>
#endif

namespace LanSocket {
#ifdef _WIN32
using Handle=SOCKET;
using Length=int;
inline constexpr Handle Invalid=INVALID_SOCKET;
inline bool initialize() {
	struct Runtime {
		WSADATA data{};
		int error=WSAStartup(MAKEWORD(2,2),&data);
		~Runtime(){if(!error)WSACleanup();}
	};
	static Runtime runtime;
	if(runtime.error)WSASetLastError(runtime.error);
	return !runtime.error;
}
inline int error() {return WSAGetLastError();}
inline void close(Handle fd) {if(fd!=Invalid)::closesocket(fd);}
inline Handle open() {
	if(!initialize())return Invalid;
	const auto fd=::socket(AF_INET,SOCK_DGRAM,IPPROTO_UDP);
	if(fd==Invalid)return Invalid;
	u_long nonblocking=1;
	if(ioctlsocket(fd,FIONBIO,&nonblocking)==SOCKET_ERROR) {
		const int code=error();LanSocket::close(fd);WSASetLastError(code);return Invalid;
	}
	return fd;
}
#else
using Handle=int;
using Length=socklen_t;
inline constexpr Handle Invalid=-1;
inline bool initialize(){return true;}
inline int error(){return errno;}
inline void close(Handle fd){if(fd!=Invalid)::close(fd);}
inline Handle open(){return ::socket(AF_INET,SOCK_DGRAM|SOCK_NONBLOCK|SOCK_CLOEXEC,0);}
#endif

inline void send(Handle fd,const uint8_t* data,size_t size,const sockaddr_in& to) {
	if(size>65507)return;
	::sendto(fd,reinterpret_cast<const char*>(data),int(size),0,reinterpret_cast<const sockaddr*>(&to),sizeof(to));
}
inline int receive(Handle fd,uint8_t* data,int capacity,sockaddr_in& from) {
	Length size=sizeof(from);
	return int(::recvfrom(fd,reinterpret_cast<char*>(data),capacity,0,reinterpret_cast<sockaddr*>(&from),&size));
}
}
