// ===== _ZN15IRakNetInstanceD2Ev @ 0x15c964 =====
// Alternative name is '_ZN15IRakNetInstanceD1Ev'
void __fastcall IRakNetInstance::~IRakNetInstance(IRakNetInstance *this)
{
  *(_DWORD *)this = &off_427AC8;
}


// ===== _ZN15IRakNetInstance4hostERKSsii @ 0x15c97c =====
int IRakNetInstance::host()
{
  return 0;
}


// ===== _ZN15IRakNetInstance7connectEPKci @ 0x15c980 =====
int __fastcall IRakNetInstance::connect(IRakNetInstance *this, const char *a2, int a3)
{
  return 0;
}


// ===== _ZN15IRakNetInstance13setIsLoggedInEb @ 0x15c984 =====
void __fastcall IRakNetInstance::setIsLoggedIn(IRakNetInstance *this, bool a2)
{
  ;
}


// ===== _ZN15IRakNetInstance17startPingForHostsEi @ 0x15c988 =====
void __fastcall IRakNetInstance::startPingForHosts(IRakNetInstance *this, int a2)
{
  ;
}


// ===== _ZN15IRakNetInstance8pingHostEiRKSs @ 0x15c98c =====
void IRakNetInstance::pingHost()
{
  ;
}


// ===== _ZN15IRakNetInstance17startPingForHostsEiRKSt6vectorISsSaISsEE @ 0x15c990 =====
void IRakNetInstance::startPingForHosts()
{
  ;
}


// ===== _ZN15IRakNetInstance16stopPingForHostsEv @ 0x15c994 =====
void __fastcall IRakNetInstance::stopPingForHosts(IRakNetInstance *this)
{
  ;
}


// ===== _ZN15IRakNetInstance15clearServerListEv @ 0x15c998 =====
void __fastcall IRakNetInstance::clearServerList(IRakNetInstance *this)
{
  ;
}


// ===== _ZN15IRakNetInstance10disconnectEv @ 0x15c99c =====
void __fastcall IRakNetInstance::disconnect(IRakNetInstance *this)
{
  ;
}


// ===== _ZN15IRakNetInstance14announceServerERKSs @ 0x15c9a0 =====
void IRakNetInstance::announceServer()
{
  ;
}


// ===== _ZN15IRakNetInstance7getPeerEv @ 0x15c9a4 =====
int __fastcall IRakNetInstance::getPeer(IRakNetInstance *this)
{
  return 0;
}


// ===== _ZN15IRakNetInstance13isMyLocalGuidERKN6RakNet10RakNetGUIDE @ 0x15c9a8 =====
int IRakNetInstance::isMyLocalGuid()
{
  return 1;
}


// ===== _ZN15IRakNetInstance9runEventsEP16NetEventCallback @ 0x15c9ac =====
void IRakNetInstance::runEvents()
{
  ;
}


// ===== _ZN15IRakNetInstance8isServerEv @ 0x15c9b0 =====
int __fastcall IRakNetInstance::isServer(IRakNetInstance *this)
{
  return 1;
}


// ===== _ZN15IRakNetInstance13getServerGuidEv @ 0x15c9b4 =====
_DWORD *__fastcall IRakNetInstance::getServerGuid(_DWORD *this)
{
  int v1; // r1
  int v2; // r2
  int v3; // r3

  v1 = dword_F5A824;
  v2 = *(_DWORD *)&word_F5A828;
  v3 = *(_DWORD *)&algn_F5A82A[2];
  *this = dword_F5A820;
  *(this + 1) = v1;
  *(this + 2) = v2;
  *(this + 3) = v3;
  return this;
}


// ===== _ZN15IRakNetInstance16isProbablyBrokenEv @ 0x15c9d0 =====
int __fastcall IRakNetInstance::isProbablyBroken(IRakNetInstance *this)
{
  return 0;
}


// ===== _ZN15IRakNetInstance13resetIsBrokenEv @ 0x15c9d4 =====
void __fastcall IRakNetInstance::resetIsBroken(IRakNetInstance *this)
{
  ;
}


// ===== _ZN15IRakNetInstance13getStatisticsEPN6RakNet16RakNetStatisticsE @ 0x15c9d8 =====
int IRakNetInstance::getStatistics()
{
  return 0;
}


// ===== _ZN15IRakNetInstance17setPacketObserverEP14PacketObserver @ 0x15c9dc =====
void IRakNetInstance::setPacketObserver()
{
  ;
}


// ===== _ZN15IRakNetInstance7sendRawERKN6RakNet9BitStreamE14PacketPriority17PacketReliabilityNS0_13AddressOrGUIDEbj @ 0x15c9e0 =====
void IRakNetInstance::sendRaw()
{
  ;
}


// ===== _ZN15IRakNetInstanceD0Ev @ 0x15d9fc =====
void __fastcall IRakNetInstance::~IRakNetInstance(IRakNetInstance *this)
{
  *(_DWORD *)this = &off_427AC8;
  operator delete(this);
}


// ===== _ZN15IRakNetInstance13getServerListEv @ 0x160928 =====
int *__fastcall IRakNetInstance::getServerList(IRakNetInstance *this)
{
  if ( (`guard variable for'IRakNetInstance::getServerList(void)::l & 1) != 0 )
    return &IRakNetInstance::getServerList(void)::l;
  if ( _cxa_guard_acquire(&`guard variable for'IRakNetInstance::getServerList(void)::l) )
  {
    IRakNetInstance::getServerList(void)::l = 0;
    dword_F5AE30 = 0;
    dword_F5AE34 = 0;
    _cxa_guard_release(&`guard variable for'IRakNetInstance::getServerList(void)::l);
    sub_368904(&IRakNetInstance::getServerList(void)::l, (void (*)(void *))std::vector<PingedCompatibleServer>::~vector);
  }
  return &IRakNetInstance::getServerList(void)::l;
}


// ===== DATA _ZTV15IRakNetInstance @ 0x427ac0 =====
// hex: 000000000000000065c91500fdd915007dc9150081c9150085c9150089c91500
// ===== DATA _ZTV15IRakNetInstance_ptr @ 0x4815f4 =====
// hex: c07a4200287b4200a0f443006c0cfa00907b420014f73e00bcbcf50004f73e00
