// ===== _ZN14RakNetInstance8isServerEv @ 0x15c9e4 =====
int __fastcall RakNetInstance::isServer(RakNetInstance *this)
{
  return *((unsigned __int8 *)this + 60);
}


// ===== _ZN14RakNetInstance13getServerGuidEv @ 0x15c9ec =====
RakNetInstance *__fastcall RakNetInstance::getServerGuid(RakNetInstance *this, int a2)
{
  int *v2; // r1
  int v4; // r0
  int v5; // r1
  int v6; // r2
  int v7; // r3
  _DWORD *v8; // t0

  v2 = (int *)(a2 + 8);
  v4 = *v2;
  v8 = v2 + 1;
  v5 = v2[1];
  v6 = *++v8;
  v7 = v8[1];
  *(_DWORD *)this = v4;
  *((_DWORD *)this + 1) = v5;
  *((_DWORD *)this + 2) = v6;
  *((_DWORD *)this + 3) = v7;
  return this;
}


// ===== _ZN14RakNetInstance17setPacketObserverEP14PacketObserver @ 0x15ca00 =====
int __fastcall RakNetInstance::setPacketObserver(int result, int a2)
{
  *(_DWORD *)(result + 64) = a2;
  return result;
}


// ===== _ZN14RakNetInstance10disconnectEv @ 0x15ca18 =====
int __fastcall RakNetInstance::disconnect(RakNetInstance *this)
{
  int result; // r0

  result = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 1) + 64))(*((_DWORD *)this + 1));
  if ( result )
    result = (*(int (__fastcall **)(_DWORD, int, _DWORD, int))(**((_DWORD **)this + 1) + 60))(
               *((_DWORD *)this + 1),
               500,
               0,
               3);
  *((_BYTE *)this + 61) = 0;
  *((_BYTE *)this + 60) = 0;
  *((_BYTE *)this + 36) = 0;
  return result;
}


// ===== _ZN14RakNetInstance8pingHostEiRKSs @ 0x15ca48 =====
int __fastcall RakNetInstance::pingHost(int a1, unsigned __int16 a2, _DWORD *a3)
{
  return (*(int (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(**(_DWORD **)(a1 + 4) + 160))(
           *(_DWORD *)(a1 + 4),
           *a3,
           a2,
           0,
           0);
}


// ===== _ZN14RakNetInstance13getServerListEv @ 0x15ca68 =====
char *__fastcall RakNetInstance::getServerList(RakNetInstance *this)
{
  return (char *)this + 24;
}


// ===== _ZN14RakNetInstance7getPeerEv @ 0x15ca6c =====
int __fastcall RakNetInstance::getPeer(RakNetInstance *this)
{
  return *((_DWORD *)this + 1);
}


// ===== _ZN14RakNetInstance16isProbablyBrokenEv @ 0x15ca70 =====
bool __fastcall RakNetInstance::isProbablyBroken(RakNetInstance *this)
{
  return *(_DWORD *)(*((_DWORD *)this + 1) + 4) < -100;
}


// ===== _ZN14RakNetInstance13resetIsBrokenEv @ 0x15ca80 =====
int __fastcall RakNetInstance::resetIsBroken(int this)
{
  *(_DWORD *)(*(_DWORD *)(this + 4) + 4) = 0;
  return this;
}


// ===== _ZN14RakNetInstance13setIsLoggedInEb @ 0x15ca88 =====
int __fastcall RakNetInstance::setIsLoggedIn(int this, bool a2)
{
  *(_BYTE *)(this + 61) = a2;
  return this;
}


// ===== _ZN14RakNetInstance13getStatisticsEPN6RakNet16RakNetStatisticsE @ 0x15ca90 =====
int __fastcall RakNetInstance::getStatistics(int a1, int a2)
{
  return (*(int (__fastcall **)(_DWORD, _DWORD, int))(**(_DWORD **)(a1 + 4) + 320))(*(_DWORD *)(a1 + 4), 0, a2);
}


// ===== _ZN14RakNetInstance4hostERKSsii @ 0x15ec2c =====
bool __fastcall RakNetInstance::host(int a1, int a2, unsigned __int16 a3, unsigned __int16 a4)
{
  int v7; // r0
  int v8; // r0
  _BYTE v10[34]; // [sp+10h] [bp-30h] BYREF
  __int16 v11; // [sp+32h] [bp-Eh]

  if ( (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 4) + 64))(*(_DWORD *)(a1 + 4)) )
    (*(void (__fastcall **)(_DWORD, int, _DWORD, int))(**(_DWORD **)(a1 + 4) + 60))(*(_DWORD *)(a1 + 4), 500, 0, 3);
  RakNet::SocketDescriptor::SocketDescriptor((RakNet::SocketDescriptor *)v10, a3, 0);
  v7 = *(_DWORD *)(a1 + 4);
  v11 = 2;
  (*(void (__fastcall **)(int, _DWORD))(*(_DWORD *)v7 + 32))(v7, a4);
  (*(void (__fastcall **)(_DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(**(_DWORD **)(a1 + 4) + 216))(
    *(_DWORD *)(a1 + 4),
    10000,
    unk_F5A830,
    unk_F5A834,
    unk_F5A838,
    unk_F5A83C,
    unk_F5A840);
  v8 = (*(int (__fastcall **)(_DWORD, _DWORD, _BYTE *, int, int))(**(_DWORD **)(a1 + 4) + 8))(
         *(_DWORD *)(a1 + 4),
         a4,
         v10,
         1,
         -99999);
  *(_BYTE *)(a1 + 36) = 0;
  *(_BYTE *)(a1 + 60) = 1;
  return v8 == 0;
}


// ===== _ZN14RakNetInstance7connectEPKci @ 0x15ecf0 =====
bool __fastcall RakNetInstance::connect(RakNetInstance *this, const char *a2, unsigned __int16 a3)
{
  int v6; // r0
  int v7; // r0
  int v8; // r6
  _BOOL4 result; // r0
  _BYTE v10[34]; // [sp+18h] [bp-34h] BYREF
  __int16 v11; // [sp+3Ah] [bp-12h]

  *((_BYTE *)this + 61) = 0;
  RakNet::SocketDescriptor::SocketDescriptor((RakNet::SocketDescriptor *)v10, 0, 0);
  v6 = *((_DWORD *)this + 1);
  v11 = 2;
  if ( (*(int (__fastcall **)(int))(*(_DWORD *)v6 + 64))(v6) )
    (*(void (__fastcall **)(_DWORD, int, _DWORD, int))(**((_DWORD **)this + 1) + 60))(*((_DWORD *)this + 1), 500, 0, 3);
  v7 = (*(int (__fastcall **)(_DWORD, int, _BYTE *, int, int))(**((_DWORD **)this + 1) + 8))(
         *((_DWORD *)this + 1),
         4,
         v10,
         1,
         -99999);
  *((_BYTE *)this + 60) = 0;
  *((_BYTE *)this + 36) = 0;
  v8 = v7;
  result = 0;
  if ( !v8 )
    return (*(int (__fastcall **)(_DWORD, const char *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, int, int, int))(**((_DWORD **)this + 1) + 52))(
             *((_DWORD *)this + 1),
             a2,
             a3,
             0,
             0,
             0,
             0,
             12,
             500,
             10000) == 0;
  return result;
}


// ===== _ZN14RakNetInstance13isMyLocalGuidERKN6RakNet10RakNetGUIDE @ 0x15edc0 =====
int __fastcall RakNetInstance::isMyLocalGuid(RakNetInstance *this, const RakNet::RakNetGUID *a2)
{
  int result; // r0
  _BYTE v5[20]; // [sp+0h] [bp-14h] BYREF

  result = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 1) + 64))(*((_DWORD *)this + 1));
  if ( result )
  {
    (*(void (__fastcall **)(_BYTE *))(**((_DWORD **)this + 1) + 196))(v5);
    return RakNet::RakNetGUID::operator==(v5, a2);
  }
  return result;
}


// ===== _ZN14RakNetInstance16stopPingForHostsEv @ 0x15ff24 =====
int __fastcall RakNetInstance::stopPingForHosts(int this)
{
  int v1; // r4

  v1 = this;
  if ( *(_BYTE *)(this + 36) )
  {
    this = (*(int (__fastcall **)(_DWORD, _DWORD, _DWORD, int))(**(_DWORD **)(this + 4) + 60))(
             *(_DWORD *)(this + 4),
             0,
             0,
             3);
    *(_BYTE *)(v1 + 36) = 0;
  }
  return this;
}


// ===== _ZN14RakNetInstance7sendRawERKN6RakNet9BitStreamE14PacketPriority17PacketReliabilityNS0_13AddressOrGUIDEbj @ 0x160c60 =====
int __fastcall RakNetInstance::sendRaw(int a1, int a2, int a3, int a4, __int64 *a5, unsigned __int8 a6, int a7)
{
  int v9; // r6
  __int16 v11; // lr
  int (__fastcall *v13)(int, int, int, int, _DWORD, __int64 *, _DWORD, int); // [sp+14h] [bp-4h]
  __int64 v14; // [sp+18h] [bp+0h] BYREF
  __int16 v15; // [sp+20h] [bp+8h]
  _BYTE v16[28]; // [sp+28h] [bp+10h] BYREF

  v9 = *(_DWORD *)(a1 + 4);
  v13 = *(int (__fastcall **)(int, int, int, int, _DWORD, __int64 *, _DWORD, int))(*(_DWORD *)v9 + 88);
  RakNet::RakNetGUID::RakNetGUID((RakNet::RakNetGUID *)&v14);
  RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)v16);
  v11 = *((_WORD *)a5 + 4);
  v14 = *a5;
  v15 = v11;
  RakNet::SystemAddress::operator=(v16, a5 + 2);
  return v13(v9, a2, a3, a4, 0, &v14, a6, a7);
}


// ===== _ZN14RakNetInstance15clearServerListEv @ 0x161d94 =====
void __fastcall RakNetInstance::clearServerList(RakNetInstance *this)
{
  _DWORD *v2; // r6
  _DWORD *v3; // r7
  _DWORD *v4; // r4
  int v5; // r2
  void *v6; // r0
  int *v7; // r0
  unsigned int *v8; // r2
  int v9; // r1
  unsigned int *v10; // r2
  int v11; // r1

  v2 = (_DWORD *)*((_DWORD *)this + 6);
  v3 = (_DWORD *)*((_DWORD *)this + 7);
  if ( v2 != v3 )
  {
    v4 = (_DWORD *)*((_DWORD *)this + 6);
    do
    {
      v5 = v4[2];
      v6 = (void *)(v5 - 12);
      if ( (int *)(v5 - 12) != &dword_FAFC38 )
      {
        v8 = (unsigned int *)(v5 - 4);
        __dmb(0xFu);
        do
          v9 = __ldrex(v8);
        while ( __strex(v9 - 1, v8) );
        __dmb(0xFu);
        if ( v9 <= 0 )
          operator delete(v6);
      }
      v7 = (int *)(*v4 - 12);
      if ( v7 != &dword_FAFC38 )
      {
        v10 = (unsigned int *)(*v4 - 4);
        __dmb(0xFu);
        do
          v11 = __ldrex(v10);
        while ( __strex(v11 - 1, v10) );
        __dmb(0xFu);
        if ( v11 <= 0 )
          operator delete(v7);
      }
      v4 += 11;
    }
    while ( v3 != v4 );
  }
  *((_DWORD *)this + 7) = v2;
}


// ===== _ZN14RakNetInstanceD2Ev @ 0x162bd0 =====
// Alternative name is '_ZN14RakNetInstanceD1Ev'
void __fastcall RakNetInstance::~RakNetInstance(RakNetInstance *this)
{
  int v2; // r0
  RakNet::RakPeerInterface *v3; // r1
  int *v4; // r4
  int *v5; // r6
  int v6; // r3
  int v7; // t1
  void *v8; // r0
  void *v9; // r0
  _DWORD *v10; // r9
  _DWORD *v11; // r4
  int v12; // r2
  void *v13; // r0
  int *v14; // r0
  void *v15; // r0
  unsigned int *v16; // r3
  int v17; // r2
  unsigned int *v18; // r2
  int v19; // r1
  unsigned int *v20; // r2
  int v21; // r1

  v2 = *((_DWORD *)this + 1);
  *(_DWORD *)this = &off_428B38;
  if ( v2 )
  {
    (*(void (__fastcall **)(int, int, _DWORD, int))(*(_DWORD *)v2 + 60))(v2, 100, 0, 3);
    RakNet::RakPeerInterface::DestroyInstance(*((RakNet::RakPeerInterface **)this + 1), v3);
    *((_DWORD *)this + 1) = 0;
  }
  v4 = (int *)*((_DWORD *)this + 12);
  v5 = (int *)*((_DWORD *)this + 13);
  if ( v4 == v5 )
  {
    v9 = (void *)*((_DWORD *)this + 12);
  }
  else
  {
    do
    {
      v7 = *v4++;
      v6 = v7;
      v8 = (void *)(v7 - 12);
      if ( (int *)(v7 - 12) != &dword_FAFC38 )
      {
        v16 = (unsigned int *)(v6 - 4);
        __dmb(0xFu);
        do
          v17 = __ldrex(v16);
        while ( __strex(v17 - 1, v16) );
        __dmb(0xFu);
        if ( v17 <= 0 )
          operator delete(v8);
      }
    }
    while ( v5 != v4 );
    v9 = (void *)*((_DWORD *)this + 12);
  }
  if ( v9 )
    operator delete(v9);
  v10 = (_DWORD *)*((_DWORD *)this + 7);
  if ( *((_DWORD **)this + 6) == v10 )
  {
    v15 = (void *)*((_DWORD *)this + 6);
  }
  else
  {
    v11 = (_DWORD *)*((_DWORD *)this + 6);
    do
    {
      v12 = v11[2];
      v13 = (void *)(v12 - 12);
      if ( (int *)(v12 - 12) != &dword_FAFC38 )
      {
        v20 = (unsigned int *)(v12 - 4);
        __dmb(0xFu);
        do
          v21 = __ldrex(v20);
        while ( __strex(v21 - 1, v20) );
        __dmb(0xFu);
        if ( v21 <= 0 )
          operator delete(v13);
      }
      v14 = (int *)(*v11 - 12);
      if ( v14 != &dword_FAFC38 )
      {
        v18 = (unsigned int *)(*v11 - 4);
        __dmb(0xFu);
        do
          v19 = __ldrex(v18);
        while ( __strex(v19 - 1, v18) );
        __dmb(0xFu);
        if ( v19 <= 0 )
          operator delete(v14);
      }
      v11 += 11;
    }
    while ( v10 != v11 );
    v15 = (void *)*((_DWORD *)this + 6);
  }
  if ( v15 )
    operator delete(v15);
  *(_DWORD *)this = &off_427AC8;
}


// ===== _ZN14RakNetInstanceD0Ev @ 0x162d08 =====
void __fastcall RakNetInstance::~RakNetInstance(RakNetInstance *this)
{
  RakNetInstance::~RakNetInstance(this);
  operator delete(this);
}


// ===== _ZN14RakNetInstance14announceServerERKSs @ 0x165858 =====
int __fastcall RakNetInstance::announceServer(int result, _DWORD *a2)
{
  int v2; // r4

  v2 = result;
  if ( *(_BYTE *)(result + 60) )
  {
    result = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(result + 4) + 64))(*(_DWORD *)(result + 4));
    if ( result )
      return sub_1653C8(v2, a2);
  }
  return result;
}


// ===== _ZN14RakNetInstanceC2Ev @ 0x16c3d0 =====
// Alternative name is '_ZN14RakNetInstanceC1Ev'
void __fastcall RakNetInstance::RakNetInstance(RakNetInstance *this)
{
  RakNet::RakPeerInterface *v2; // r0
  int *Instance; // r0
  int v4; // r6

  *((_DWORD *)this + 1) = 0;
  *(_DWORD *)this = &off_428B38;
  v2 = (RakNet::RakPeerInterface *)RakNet::RakNetGUID::RakNetGUID((RakNetInstance *)((char *)this + 8));
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_BYTE *)this + 60) = 0;
  *((_BYTE *)this + 61) = 0;
  *((_DWORD *)this + 16) = 0;
  Instance = (int *)RakNet::RakPeerInterface::GetInstance(v2);
  v4 = *Instance;
  *((_DWORD *)this + 1) = Instance;
  (*(void (__fastcall **)(int *, int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(v4 + 216))(
    Instance,
    20000,
    unk_F5A830,
    unk_F5A834,
    unk_F5A838,
    unk_F5A83C,
    unk_F5A840);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 1) + 176))(*((_DWORD *)this + 1), 1);
}


// ===== _ZN14RakNetInstance11pingForHostEv @ 0x16c44c =====
int __fastcall RakNetInstance::pingForHost(int **this)
{
  int result; // r0
  int v3; // r3
  int *v4; // r4
  int *i; // r7
  int v6; // t1

  result = RakNet::GetTimeMS((RakNet *)this);
  v3 = *((unsigned __int8 *)this + 36);
  *(this + 11) = (int *)result;
  if ( v3 )
  {
    v4 = *(this + 12);
    for ( i = *(this + 13);
          i != v4;
          result = (*(int (__fastcall **)(_DWORD, int, _DWORD, _DWORD, _DWORD))(**(this + 1) + 160))(
                     *(this + 1),
                     v6,
                     *((unsigned __int16 *)this + 20),
                     0,
                     0) )
    {
      v6 = *v4++;
    }
  }
  return result;
}


// ===== _ZN14RakNetInstance17startPingForHostsEiRKSt6vectorISsSaISsEE @ 0x1806c4 =====
unsigned int *__fastcall RakNetInstance::startPingForHosts(int a1, int a2, unsigned int *a3)
{
  RakNet *v6; // r0

  if ( (dword_F5A874 & 1) == 0 && _cxa_guard_acquire(&dword_F5A874) )
  {
    RakNet::SocketDescriptor::SocketDescriptor((RakNet::SocketDescriptor *)&unk_F5A878, 0, 0);
    _cxa_guard_release(&dword_F5A874);
  }
  v6 = (RakNet *)(*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 4) + 64))(*(_DWORD *)(a1 + 4));
  if ( !v6 )
    v6 = (RakNet *)(*(int (__fastcall **)(_DWORD, int, void *, int, int))(**(_DWORD **)(a1 + 4) + 8))(
                     *(_DWORD *)(a1 + 4),
                     4,
                     &unk_F5A878,
                     1,
                     -99999);
  *(_DWORD *)(a1 + 40) = a2;
  *(_BYTE *)(a1 + 36) = 1;
  *(_DWORD *)(a1 + 44) = RakNet::GetTimeMS(v6);
  return std::vector<std::string>::operator=((unsigned int *)(a1 + 48), a3);
}


// ===== _ZN14RakNetInstance21handleUnconnectedPongERKSsPKN6RakNet6PacketEb @ 0x182490 =====
int __fastcall RakNetInstance::handleUnconnectedPong(int a1, int *a2, int a3, int a4)
{
  char *v6; // r7
  size_t v7; // r2
  _BOOL4 v8; // r2
  char *v9; // r0
  int v10; // r4
  int v11; // r3
  int v12; // r9
  _BOOL4 v13; // r11
  int v14; // r3
  int v15; // r0
  int v16; // r11
  int v17; // r3
  int v18; // r11
  int v19; // r8
  _BYTE *v20; // r3
  _BYTE *v21; // r2
  unsigned int v22; // r7
  void *v23; // r0
  int *v24; // r4
  int *v25; // r6
  int v26; // r3
  int v27; // t1
  void *v28; // r0
  void *v29; // r0
  int v31; // r0
  int v32; // r4
  RakNet *v33; // r0
  int v34; // r6
  int TimeMS; // r0
  int v36; // r3
  char *v37; // r1
  int v38; // r6
  int v39; // r0
  int v40; // r3
  char *v41; // r1
  int v42; // r6
  int v43; // r0
  int v44; // r4
  _BYTE *v45; // r0
  RakNet *v46; // r0
  int v47; // r0
  _DWORD *v48; // r9
  int v49; // r0
  int v50; // r1
  int v51; // r2
  int v52; // r3
  int v53; // r12
  int v54; // r3
  int v55; // r3
  int v56; // r1
  int *v57; // r0
  int *v58; // r0
  unsigned int *v59; // r3
  int v60; // r2
  int v61; // r0
  const char **v62; // r2
  bool v63; // cc
  unsigned int *v64; // r3
  int v65; // r2
  unsigned int *v66; // r7
  int v67; // r1
  unsigned int *v68; // r3
  int v69; // r2
  unsigned int *v70; // r3
  int v71; // r2
  _BOOL4 v72; // [sp+4h] [bp-68h]
  int v74; // [sp+18h] [bp-54h]
  char v76[4]; // [sp+24h] [bp-48h] BYREF
  int v77; // [sp+28h] [bp-44h] BYREF
  void *s1; // [sp+2Ch] [bp-40h] BYREF
  _BYTE *v79; // [sp+30h] [bp-3Ch]
  _BYTE *v80; // [sp+34h] [bp-38h]
  int *v81; // [sp+38h] [bp-34h] BYREF
  int v82; // [sp+3Ch] [bp-30h]
  int *v83; // [sp+40h] [bp-2Ch] BYREF
  int v84; // [sp+44h] [bp-28h]
  int v85; // [sp+48h] [bp-24h]
  _DWORD v86[5]; // [sp+4Ch] [bp-20h] BYREF
  int v87; // [sp+60h] [bp-Ch]

  sub_3ABC84(&s1, a2, 0);
  v6 = (char *)s1;
  v7 = *((_DWORD *)s1 - 3);
  v8 = v7 == *(_DWORD *)(RakNetInstance::ServerIdentifier - 12)
    && memcmp(s1, (const void *)RakNetInstance::ServerIdentifier, v7) == 0;
  v9 = v6 - 12;
  if ( v6 - 12 != (char *)&dword_FAFC38 )
  {
    v66 = (unsigned int *)(v6 - 4);
    __dmb(0xFu);
    do
      v67 = __ldrex(v66);
    while ( __strex(v67 - 1, v66) );
    __dmb(0xFu);
    if ( v67 <= 0 )
    {
      v72 = v8;
      operator delete(v9);
      v8 = v72;
    }
  }
  if ( !v8 )
    return -1;
  v10 = 0;
  s1 = 0;
  v79 = 0;
  v80 = 0;
  sub_3AC20C(&v77, &byte_3DA938, v76);
  v11 = *a2;
  v12 = *(_DWORD *)(*a2 - 12);
  if ( !v12 )
    goto LABEL_23;
  v13 = 0;
  v74 = a1;
  while ( 1 )
  {
    v19 = *(unsigned __int8 *)(v11 + v10);
    if ( v19 != 59 || v13 )
      break;
    if ( v79 == v80 )
    {
      std::vector<std::string>::_M_emplace_back_aux<std::string &>((char **)&s1, (int)&v77);
    }
    else
    {
      v20 = 0;
      if ( v79 )
      {
        sub_3AB8DC(v79, &v77);
        v20 = v79;
      }
      v79 = v20 + 4;
    }
    ++v10;
    ((void (__fastcall *)(int *, void *, _DWORD))loc_3AADD4)(&v77, &byte_3DA938, 0);
    if ( v10 == v12 )
      goto LABEL_22;
LABEL_14:
    v11 = *a2;
  }
  v14 = v77;
  v15 = *(_DWORD *)(v77 - 12);
  v16 = v15 + 1;
  if ( (unsigned int)(v15 + 1) > *(_DWORD *)(v77 - 8) || *(int *)(v77 - 4) > 0 )
  {
    sub_3AB2C0(&v77, v16);
    v14 = v77;
    v15 = *(_DWORD *)(v77 - 12);
  }
  *(_BYTE *)(v14 + v15) = v19;
  v17 = v77;
  if ( (int *)(v77 - 12) != &dword_FAFC38 )
  {
    *(_DWORD *)(v77 - 12) = v16;
    *(_DWORD *)(v17 - 4) = 0;
    *(_BYTE *)(v17 + v16) = 0;
  }
  v18 = *(unsigned __int8 *)(*a2 + v10++);
  v13 = v18 == 92;
  if ( v10 != v12 )
    goto LABEL_14;
LABEL_22:
  a1 = v74;
LABEL_23:
  if ( *(_DWORD *)(v77 - 12) )
  {
    v45 = v79;
    if ( v79 == v80 )
    {
      std::vector<std::string>::_M_emplace_back_aux<std::string &>((char **)&s1, (int)&v77);
      goto LABEL_24;
    }
    if ( v79 )
    {
      sub_3AB8DC(v79, &v77);
      v45 = v79;
    }
    v21 = v45 + 4;
    v79 = v45 + 4;
  }
  else
  {
LABEL_24:
    v21 = v79;
  }
  if ( (unsigned int)(v21 - (_BYTE *)s1) > 0xF && *(_DWORD *)(*((_DWORD *)s1 + 1) - 12) )
  {
    v31 = *(_DWORD *)(a1 + 24);
    if ( -1171354717 * ((*(_DWORD *)(a1 + 28) - v31) >> 2) )
    {
      v32 = 0;
      v22 = 0;
      while ( 1 )
      {
        v33 = (RakNet *)RakNet::SystemAddress::operator==(v31 + v32 + 20, a3);
        if ( v33 )
          break;
        v31 = *(_DWORD *)(a1 + 24);
        ++v22;
        v32 += 44;
        if ( v22 >= -1171354717 * ((*(_DWORD *)(a1 + 28) - v31) >> 2) )
          goto LABEL_49;
      }
      v34 = *(_DWORD *)(a1 + 24) + v32;
      TimeMS = RakNet::GetTimeMS(v33);
      v36 = *(_DWORD *)(a1 + 24);
      v37 = (char *)s1 + 4;
      *(_DWORD *)(v34 + 40) = TimeMS;
      sub_3AB964(v36 + v32, v37);
      v38 = *(_DWORD *)(a1 + 24) + v32;
      v39 = atoi(*((const char **)s1 + 2));
      v40 = *(_DWORD *)(a1 + 24) + v32;
      v41 = (char *)s1 + 12;
      *(_DWORD *)(v38 + 4) = v39;
      sub_3AB964(v40 + 8, v41);
      v42 = *(_DWORD *)(a1 + 24) + v32;
      if ( (unsigned int)(v79 - (_BYTE *)s1) > 0x13 )
      {
        v61 = atoi(*((const char **)s1 + 4));
        v62 = (const char **)s1;
        v63 = (unsigned int)(v79 - (_BYTE *)s1) > 0x17;
        v44 = v32 + *(_DWORD *)(a1 + 24);
        *(_DWORD *)(v42 + 12) = v61;
        if ( v63 )
          v43 = atoi(v62[5]);
        else
          v43 = -1;
      }
      else
      {
        v43 = -1;
        v44 = *(_DWORD *)(a1 + 24) + v32;
        *(_DWORD *)(v42 + 12) = -1;
      }
      *(_DWORD *)(v44 + 16) = v43;
    }
    else
    {
LABEL_49:
      v81 = &dword_FAFC44;
      v83 = &dword_FAFC44;
      RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)v86);
      v46 = (RakNet *)RakNet::SystemAddress::operator=(v86, a3);
      v87 = RakNet::GetTimeMS(v46);
      sub_3AB964(&v81, (char *)s1 + 4);
      v82 = atoi(*((const char **)s1 + 2));
      sub_3AB964(&v83, (char *)s1 + 12);
      if ( (unsigned int)(v79 - (_BYTE *)s1) > 0x13 )
      {
        v84 = atoi(*((const char **)s1 + 4));
        if ( (unsigned int)(v79 - (_BYTE *)s1) <= 0x17 )
          v47 = -1;
        else
          v47 = atoi(*((const char **)s1 + 5));
      }
      else
      {
        v47 = -1;
        v84 = -1;
      }
      v85 = v47;
      if ( a4 )
      {
        v22 = 0;
        std::vector<PingedCompatibleServer>::insert((char **)(a1 + 24), *(char **)(a1 + 24), &v81);
      }
      else
      {
        v48 = *(_DWORD **)(a1 + 28);
        if ( v48 == *(_DWORD **)(a1 + 32) )
        {
          std::vector<PingedCompatibleServer>::_M_emplace_back_aux<PingedCompatibleServer const&>(
            (char **)(a1 + 24),
            &v81);
          v56 = *(_DWORD *)(a1 + 28);
        }
        else
        {
          if ( v48 )
          {
            sub_3AB8DC(*(_DWORD *)(a1 + 28), &v81);
            v48[1] = v82;
            sub_3AB8DC(v48 + 2, &v83);
            v49 = v86[0];
            v50 = v86[1];
            v51 = v86[2];
            v52 = v86[3];
            v48[4] = v85;
            v53 = v87;
            v48[3] = v84;
            v48[5] = v49;
            v48[6] = v50;
            v48[7] = v51;
            v48[8] = v52;
            v48[9] = v86[4];
            v54 = *(_DWORD *)(a1 + 28);
            v48[10] = v53;
          }
          else
          {
            v54 = 0;
          }
          v55 = v54 + 44;
          *(_DWORD *)(a1 + 28) = v55;
          v56 = v55;
        }
        v22 = -1171354717 * ((v56 - *(_DWORD *)(a1 + 24)) >> 2) - 1;
      }
      v57 = v83 - 3;
      if ( v83 - 3 != &dword_FAFC38 )
      {
        v70 = (unsigned int *)(v83 - 1);
        __dmb(0xFu);
        do
          v71 = __ldrex(v70);
        while ( __strex(v71 - 1, v70) );
        __dmb(0xFu);
        if ( v71 <= 0 )
          operator delete(v57);
      }
      v58 = v81 - 3;
      if ( v81 - 3 != &dword_FAFC38 )
      {
        v59 = (unsigned int *)(v81 - 1);
        __dmb(0xFu);
        do
          v60 = __ldrex(v59);
        while ( __strex(v60 - 1, v59) );
        __dmb(0xFu);
        if ( v60 <= 0 )
          operator delete(v58);
      }
    }
  }
  else
  {
    v22 = -1;
  }
  v23 = (void *)(v77 - 12);
  if ( (int *)(v77 - 12) != &dword_FAFC38 )
  {
    v68 = (unsigned int *)(v77 - 4);
    __dmb(0xFu);
    do
      v69 = __ldrex(v68);
    while ( __strex(v69 - 1, v68) );
    __dmb(0xFu);
    if ( v69 <= 0 )
      operator delete(v23);
  }
  v24 = (int *)s1;
  v25 = (int *)v79;
  if ( s1 == v79 )
  {
    v29 = s1;
  }
  else
  {
    do
    {
      v27 = *v24++;
      v26 = v27;
      v28 = (void *)(v27 - 12);
      if ( (int *)(v27 - 12) != &dword_FAFC38 )
      {
        v64 = (unsigned int *)(v26 - 4);
        __dmb(0xFu);
        do
          v65 = __ldrex(v64);
        while ( __strex(v65 - 1, v64) );
        __dmb(0xFu);
        if ( v65 <= 0 )
          operator delete(v28);
      }
    }
    while ( v25 != v24 );
    v29 = s1;
  }
  if ( v29 )
    operator delete(v29);
  return v22;
}


// ===== _ZN14RakNetInstance9runEventsEP16NetEventCallback @ 0x182954 =====
unsigned int __fastcall RakNetInstance::runEvents(RakNetInstance *this, NetEventCallback *a2)
{
  unsigned int result; // r0
  int v5; // r4
  int v6; // r0
  int v7; // r11
  void (__fastcall *v8)(NetEventCallback *, int, int *); // r11
  void (__fastcall *v9)(NetEventCallback *, int, int *); // r11
  int *v10; // r0
  unsigned int *v11; // r3
  int v12; // r2
  int v13; // lr
  __int16 v14; // r12
  bool v15; // cc
  int *v16; // r0
  unsigned int *v17; // r3
  int i; // r4
  int Length; // r0
  unsigned int *v20; // r2
  int v21; // r3
  int v22; // [sp+0h] [bp-16Ch]
  _BYTE v23[4]; // [sp+10h] [bp-15Ch] BYREF
  unsigned __int8 v24[4]; // [sp+14h] [bp-158h] BYREF
  _DWORD v25[2]; // [sp+18h] [bp-154h] BYREF
  int v26[4]; // [sp+20h] [bp-14Ch] BYREF
  int *v27; // [sp+30h] [bp-13Ch]
  int *v28; // [sp+34h] [bp-138h]
  __int16 v29; // [sp+38h] [bp-134h] BYREF
  unsigned __int16 s; // [sp+3Ah] [bp-132h] BYREF
  int v31; // [sp+3Ch] [bp-130h]
  __int16 v32; // [sp+48h] [bp-124h]
  _DWORD v33[69]; // [sp+50h] [bp-11Ch] BYREF

  while ( 1 )
  {
    result = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 1) + 96))(*((_DWORD *)this + 1));
    v5 = result;
    if ( !result )
      break;
    if ( !a2 )
      goto LABEL_10;
    RakNet::BitStream::BitStream(
      (RakNet::BitStream *)v33,
      *(unsigned __int8 **)(result + 48),
      *(_DWORD *)(result + 40),
      0);
    v6 = *((_DWORD *)this + 16);
    if ( v6 )
      (*(void (__fastcall **)(int, int, _DWORD *))(*(_DWORD *)v6 + 12))(v6, v5 + 24, v33);
    v7 = **(unsigned __int8 **)(v5 + 48);
    v33[2] = 8;
    if ( v7 <= 128 )
    {
      switch ( v7 )
      {
        case 16:
          if ( !*((_BYTE *)this + 36) )
          {
            v13 = *(_DWORD *)a2;
            v14 = *(_WORD *)(v5 + 32);
            *((_QWORD *)this + 1) = *(_QWORD *)(v5 + 24);
            *((_WORD *)this + 8) = v14;
            (*(void (__fastcall **)(NetEventCallback *, int))(v13 + 12))(a2, v5 + 24);
          }
          goto LABEL_9;
        case 17:
          if ( !*((_BYTE *)this + 36) )
            (*(void (__fastcall **)(NetEventCallback *))(*(_DWORD *)a2 + 16))(a2);
          goto LABEL_9;
        case 19:
          if ( !*((_BYTE *)this + 36) )
            (*(void (__fastcall **)(NetEventCallback *, int))(*(_DWORD *)a2 + 20))(a2, v5 + 24);
          goto LABEL_9;
        case 20:
          if ( !*((_BYTE *)this + 36) )
          {
            v8 = *(void (__fastcall **)(NetEventCallback *, int, int *))(*(_DWORD *)a2 + 24);
            sub_3AC20C(v26, "disconnectionScreen.serverFull", v24);
            v8(a2, v5 + 24, v26);
            sub_3AA720(v26[0] - 12, v25);
          }
          goto LABEL_9;
        case 21:
        case 22:
          v9 = *(void (__fastcall **)(NetEventCallback *, int, int *))(*(_DWORD *)a2 + 24);
          sub_3AC20C(v26, "disconnectionScreen.disconnected", v24);
          v9(a2, v5 + 24, v26);
          v10 = (int *)(v26[0] - 12);
          if ( (int *)(v26[0] - 12) == &dword_FAFC38 )
            goto LABEL_9;
          v11 = (unsigned int *)(v26[0] - 4);
          __dmb(0xFu);
          do
            v12 = __ldrex(v11);
          while ( __strex(v12 - 1, v11) );
          goto LABEL_24;
        case 27:
          if ( *((_BYTE *)this + 60) || *((_BYTE *)this + 36) || v33[0] == 8 )
            goto LABEL_9;
          RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)&v29);
          RakNet::BitStream::ReadBits((RakNet::BitStream *)v33, (unsigned __int8 *)v25, 8u, 1);
          if ( LOBYTE(v25[0]) == 4 )
          {
            v29 = 2;
            RakNet::BitStream::ReadBits((RakNet::BitStream *)v33, (unsigned __int8 *)v26, 0x20u, 1);
            v31 = ~v26[0];
            RakNet::BitStream::ReadBits((RakNet::BitStream *)v33, (unsigned __int8 *)&s, 0x10u, 1);
            v32 = __rev16(s);
          }
          (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 1) + 100))(*((_DWORD *)this + 1), v5);
          (*(void (__fastcall **)(NetEventCallback *, __int16 *))(*(_DWORD *)a2 + 28))(a2, &v29);
          *((_BYTE *)this + 61) = 0;
          RakNet::BitStream::~BitStream((RakNet::BitStream *)v33);
          return result;
        case 28:
          if ( *((_BYTE *)this + 36) )
          {
            RakNet::RakString::RakString((RakNet::RakString *)v25);
            RakNet::BitStream::Read<unsigned int>((RakNet::BitStream *)v33, v24);
            RakNet::RakString::Deserialize((RakNet::RakString *)v25, (RakNet::BitStream *)v33);
            v22 = *(_DWORD *)(v25[0] + 16);
            Length = RakNet::RakString::GetLength((RakNet::RakString *)v25);
            sub_3ABE5C(v26, v22, Length, v23);
            RakNetInstance::handleUnconnectedPong((int)this, v26, v5, 0);
            sub_3AA720(v26[0] - 12, v23);
            RakNet::RakString::~RakString((RakNet::RakString *)v25);
          }
          goto LABEL_9;
        default:
          goto LABEL_9;
      }
    }
    v15 = v7 - 129 <= 48;
    if ( v7 != 177 )
      v15 = v7 - 129 <= 3;
    if ( v15 )
    {
      if ( v7 == 177 )
      {
        Packet::Packet((Packet *)v26);
        v26[0] = (int)&off_438CB8;
        v27 = &dword_FAFC44;
        v28 = &dword_FAFC44;
        BatchPacket::read((BatchPacket *)v26, (RakNet::BitStream *)v33);
        BatchPacket::decompress((BatchPacket *)v26);
        BatchPacket::handle((BatchPacket *)v26, (const RakNet::RakNetGUID *)(v5 + 24), a2);
        v16 = v28 - 3;
        v26[0] = (int)&off_438CB8;
        if ( v28 - 3 != &dword_FAFC38 )
        {
          v20 = (unsigned int *)(v28 - 1);
          __dmb(0xFu);
          do
            v21 = __ldrex(v20);
          while ( __strex(v21 - 1, v20) );
          __dmb(0xFu);
          if ( v21 <= 0 )
            operator delete(v16);
        }
        v10 = v27 - 3;
        if ( v27 - 3 != &dword_FAFC38 )
        {
          v17 = (unsigned int *)(v27 - 1);
          __dmb(0xFu);
          do
            v12 = __ldrex(v17);
          while ( __strex(v12 - 1, v17) );
LABEL_24:
          __dmb(0xFu);
          if ( v12 <= 0 )
            operator delete(v10);
        }
        goto LABEL_9;
      }
LABEL_35:
      MinecraftPackets::createPacket((MinecraftPackets *)v26, v7);
      if ( v26[0] )
      {
        (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v26[0] + 16))(v26[0], v33);
        (*(void (__fastcall **)(int, int, NetEventCallback *))(*(_DWORD *)v26[0] + 20))(v26[0], v5 + 24, a2);
        if ( v26[0] )
          (*(void (__fastcall **)(int))(*(_DWORD *)v26[0] + 4))(v26[0]);
      }
      goto LABEL_9;
    }
    if ( *((_BYTE *)this + 60) && (*(int (__fastcall **)(NetEventCallback *, int))(*(_DWORD *)a2 + 32))(a2, v5 + 24)
      || *((_BYTE *)this + 61) )
    {
      goto LABEL_35;
    }
LABEL_9:
    RakNet::BitStream::~BitStream((RakNet::BitStream *)v33);
LABEL_10:
    (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 1) + 100))(*((_DWORD *)this + 1), v5);
  }
  if ( *((_BYTE *)this + 36) )
  {
    result = RakNet::GetTimeMS(0) - *((_DWORD *)this + 11);
    if ( result > 0x3E8 )
    {
      for ( i = *((_DWORD *)this + 6); i != *((_DWORD *)this + 7); i += 44 )
      {
        while ( 1 )
        {
          result = RakNet::GetTimeMS((RakNet *)result) - *(_DWORD *)(i + 40);
          if ( result <= 0xBB8 )
            break;
          result = std::vector<PingedCompatibleServer>::erase((int)this + 24, i);
          i = result;
          if ( result == *((_DWORD *)this + 7) )
            return RakNetInstance::pingForHost((int **)this);
        }
      }
      return RakNetInstance::pingForHost((int **)this);
    }
  }
  return result;
}


// ===== _ZN14RakNetInstance17startPingForHostsEi @ 0x187dbc =====
void *__fastcall RakNetInstance::startPingForHosts(RakNetInstance *this, int a2)
{
  int *v4; // r2
  int *v5; // r6
  int *v6; // r5
  int *v7; // r9
  int v8; // r3
  int v9; // t1
  void *v10; // r0
  unsigned int i; // r6
  int v12; // r0
  const char *v13; // r9
  int *v14; // r0
  int v15; // r3
  int *v16; // r5
  RakNet::RakNetSocket *v17; // r10
  int **v18; // r3
  int *v19; // r1
  int *v20; // r0
  int v21; // r3
  int v22; // r9
  int v23; // r5
  int *v24; // r0
  int v25; // r2
  void *v26; // r10
  unsigned int *v28; // r1
  int v29; // r3
  unsigned int *v30; // r3
  int v31; // lr
  int v32; // [sp+Ch] [bp-C8h]
  char v33[4]; // [sp+2Ch] [bp-A8h] BYREF
  int v34; // [sp+34h] [bp-A0h] BYREF
  int *v35; // [sp+38h] [bp-9Ch] BYREF
  _DWORD v36[2]; // [sp+3Ch] [bp-98h] BYREF
  int v37; // [sp+44h] [bp-90h]
  int v38; // [sp+48h] [bp-8Ch] BYREF
  int v39; // [sp+4Ch] [bp-88h] BYREF
  int v40; // [sp+50h] [bp-84h] BYREF
  int v41; // [sp+54h] [bp-80h] BYREF
  int v42; // [sp+58h] [bp-7Ch] BYREF
  int v43; // [sp+5Ch] [bp-78h] BYREF
  int v44; // [sp+60h] [bp-74h] BYREF
  int v45; // [sp+64h] [bp-70h] BYREF
  char s[100]; // [sp+68h] [bp-6Ch] BYREF

  if ( (dword_F5A8C4 & 1) == 0 && _cxa_guard_acquire(&dword_F5A8C4) )
  {
    RakNet::SocketDescriptor::SocketDescriptor((RakNet::SocketDescriptor *)&unk_F5A8C8, 0, 0);
    _cxa_guard_release(&dword_F5A8C4);
  }
  if ( !(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 1) + 64))(*((_DWORD *)this + 1)) )
    (*(void (__fastcall **)(_DWORD, int, void *, int, int))(**((_DWORD **)this + 1) + 8))(
      *((_DWORD *)this + 1),
      4,
      &unk_F5A8C8,
      1,
      -99999);
  v4 = (int *)*((_DWORD *)this + 12);
  v5 = (int *)*((_DWORD *)this + 13);
  *((_DWORD *)this + 10) = a2;
  *((_BYTE *)this + 36) = 1;
  if ( v4 != v5 )
  {
    v6 = v4;
    v7 = v4;
    do
    {
      v9 = *v6++;
      v8 = v9;
      v10 = (void *)(v9 - 12);
      if ( (int *)(v9 - 12) != &dword_FAFC38 )
      {
        v30 = (unsigned int *)(v8 - 4);
        __dmb(0xFu);
        do
          v31 = __ldrex(v30);
        while ( __strex(v31 - 1, v30) );
        __dmb(0xFu);
        if ( v31 <= 0 )
          operator delete(v10);
      }
    }
    while ( v5 != v6 );
    v4 = v7;
  }
  *((_DWORD *)this + 13) = v4;
  for ( i = 0; i < (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 1) + 228))(*((_DWORD *)this + 1)); ++i )
  {
    v12 = (*(int (__fastcall **)(_DWORD, unsigned int))(**((_DWORD **)this + 1) + 232))(*((_DWORD *)this + 1), i);
    v37 = 0;
    v36[0] = 0;
    v13 = (const char *)v12;
    v14 = (int *)*((_DWORD *)this + 1);
    v15 = *v14;
    v36[1] = 0;
    (*(void (__fastcall **)(int *, _DWORD *))(v15 + 288))(v14, v36);
    v16 = *(int **)&byte_4[v36[0]];
    v17 = *(RakNet::RakNetSocket **)v36[0];
    if ( v16 )
      ++*v16;
    v32 = *(_DWORD *)v17;
    RakNet::RakString::RakString((RakNet::RakString *)&v42, v13);
    RakNet::SocketLayer::GetSubNetForSocketAndIp(&v34, v32, &v42);
    RakNet::RakString::~RakString((RakNet::RakString *)&v42);
    sscanf(v13, "%u.%u.%u.%u", &v38, &v39, &v40, &v41);
    sscanf(*(const char **)(v34 + 16), "%u.%u.%u.%u", &v42, &v43, &v44, &v45);
    sprintf(
      s,
      "%d.%d.%d.%d",
      (unsigned __int8)v38 | (unsigned __int8)~(_BYTE)v42,
      (unsigned __int8)v39 | (unsigned __int8)~(_BYTE)v43,
      (unsigned __int8)v40 | (unsigned __int8)~(_BYTE)v44,
      (unsigned __int8)v41 | (unsigned __int8)~(_BYTE)v45);
    sub_3AC20C(&v35, s, v33);
    v18 = (int **)*((_DWORD *)this + 13);
    if ( v18 == *((int ***)this + 14) )
    {
      std::vector<std::string>::_M_emplace_back_aux<std::string>((_DWORD *)this + 12, &v35);
      v19 = v35;
    }
    else
    {
      if ( v18 )
      {
        *v18 = v35;
        v19 = &dword_FAFC44;
        v35 = &dword_FAFC44;
      }
      else
      {
        v19 = v35;
      }
      *((_DWORD *)this + 13) = v18 + 1;
    }
    v20 = v19 - 3;
    if ( v19 - 3 != &dword_FAFC38 )
    {
      v28 = (unsigned int *)(v19 - 1);
      __dmb(0xFu);
      do
        v29 = __ldrex(v28);
      while ( __strex(v29 - 1, v28) );
      __dmb(0xFu);
      if ( v29 <= 0 )
        operator delete(v20);
    }
    RakNet::RakString::~RakString((RakNet::RakString *)&v34);
    if ( v16 )
    {
      v21 = *v16 - 1;
      *v16 = v21;
      if ( !v21 )
      {
        RakNet::RakNetSocket::~RakNetSocket(v17);
        operator delete(v17);
        operator delete(v16);
      }
    }
    if ( v37 )
    {
      v22 = v36[0];
      if ( v36[0] )
      {
        v23 = v36[0] + 8 * *(_DWORD *)(v36[0] - 4);
        if ( v36[0] != v23 )
        {
          do
          {
            v24 = *(int **)(v23 - 4);
            if ( v24 )
            {
              v25 = *v24 - 1;
              *v24 = v25;
              if ( !v25 )
              {
                v26 = *(void **)(v23 - 8);
                if ( v26 )
                {
                  RakNet::RakNetSocket::~RakNetSocket(*(RakNet::RakNetSocket **)(v23 - 8));
                  operator delete(v26);
                  v24 = *(int **)(v23 - 4);
                }
                if ( v24 )
                  operator delete(v24);
              }
            }
            v23 -= 8;
          }
          while ( v22 != v23 );
        }
        operator delete[]((void *)(v22 - 8));
      }
    }
  }
  return &_stack_chk_guard;
}


// ===== DATA _ZTV14RakNetInstance @ 0x428b30 =====
// hex: 0000000000000000d12b1600092d16002dec1500f1ec150089ca1500bd7d1800
// ===== DATA _ZTV14RakNetInstance_ptr @ 0x481738 =====
// hex: 308b4200e8a04200b89b4200f88b420098894200a8924200989b420058fbf900
// ===== DATA _ZN14RakNetInstance16ServerIdentifierE_ptr @ 0x481778 =====
// hex: bcaaf500f4fd3e003caef50028aef50008404800dc15fa00ecf9f90040794200
// ===== DATA _ZN14RakNetInstance16ServerIdentifierE @ 0xf5aabc =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
