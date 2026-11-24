// ===== _ZN17NetworkStatisticsD2Ev @ 0x2525a0 =====
// Alternative name is '_ZN17NetworkStatisticsD1Ev'
void __fastcall NetworkStatistics::~NetworkStatistics(NetworkStatistics *this)
{
  int *v2; // r0
  int v3; // r2

  v2 = (int *)*((_DWORD *)this + 1);
  v3 = *v2;
  *(_DWORD *)this = &off_43A648;
  (*(void (__fastcall **)(int *, _DWORD))(v3 + 84))(v2, 0);
  *(_DWORD *)this = &off_4381A8;
}


// ===== _ZN17NetworkStatisticsD0Ev @ 0x252a08 =====
void __fastcall NetworkStatistics::~NetworkStatistics(NetworkStatistics *this)
{
  NetworkStatistics::~NetworkStatistics(this);
  operator delete(this);
}


// ===== _ZN17NetworkStatisticsC2ER15IRakNetInstanceR18RakNetPacketSender @ 0x26b56c =====
// Alternative name is '_ZN17NetworkStatisticsC1ER15IRakNetInstanceR18RakNetPacketSender'
_DWORD *__fastcall NetworkStatistics::NetworkStatistics(_DWORD *a1, int a2, int a3)
{
  _DWORD *v4; // r3
  _DWORD *v5; // r2
  int v6; // r3

  v4 = a1 + 8;
  a1[1] = a2;
  a1[2] = a3;
  *a1 = &off_43A648;
  do
  {
    *(v4 - 5) = 0;
    v4 += 5;
    *(v4 - 9) = 0;
    *(v4 - 8) = 0;
    *(v4 - 7) = 0;
    *(v4 - 6) = 0;
  }
  while ( v4 != a1 + 898 );
  (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a2 + 84))(a2, a1);
  v5 = a1;
  v6 = 0;
  *(_DWORD *)(a1[2] + 8) = a1;
  do
  {
    v5[3] = v6++;
    v5 += 5;
  }
  while ( v6 != 178 );
  return a1;
}


// ===== _ZN17NetworkStatistics8getStatsERKN6RakNet9BitStreamE @ 0x26b5d4 =====
int __fastcall NetworkStatistics::getStats(int a1, int a2)
{
  unsigned int v2; // r3

  v2 = **(unsigned __int8 **)(a2 + 12);
  if ( v2 > 0xB1 )
    return 0;
  else
    return a1 + 20 * v2 + 12;
}


// ===== _ZN17NetworkStatistics12packetSentToERKN6RakNet13AddressOrGUIDERKNS0_9BitStreamEb @ 0x26b5ec =====
int __fastcall NetworkStatistics::packetSentTo(int a1, int a2, _DWORD *a3)
{
  int result; // r0
  int v5; // r3

  result = NetworkStatistics::getStats(a1, (int)a3);
  if ( result )
  {
    v5 = *(_DWORD *)(result + 8);
    ++*(_DWORD *)(result + 4);
    *(_DWORD *)(result + 8) = v5 + ((unsigned int)(*a3 + 7) >> 3);
  }
  return result;
}


// ===== _ZN17NetworkStatistics18packetReceivedFromERKN6RakNet10RakNetGUIDERKNS0_9BitStreamE @ 0x26b60c =====
int __fastcall NetworkStatistics::packetReceivedFrom(int a1, int a2, _DWORD *a3)
{
  int result; // r0
  int v5; // r3

  result = NetworkStatistics::getStats(a1, (int)a3);
  if ( result )
  {
    v5 = *(_DWORD *)(result + 16);
    ++*(_DWORD *)(result + 12);
    *(_DWORD *)(result + 16) = v5 + ((unsigned int)(*a3 + 7) >> 3);
  }
  return result;
}


// ===== DATA _ZTV17NetworkStatistics @ 0x43a640 =====
// hex: 0000000000000000a1252500092a2500edb526000db626000000000000000000
// ===== DATA _ZTV17NetworkStatistics_ptr @ 0x482e7c =====
// hex: 40a6430008814300e8974300bdd32500d15b250051472800095c2500688c4300
