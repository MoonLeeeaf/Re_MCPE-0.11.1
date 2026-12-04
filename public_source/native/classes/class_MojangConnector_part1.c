// ===== _ZN15MojangConnectorC2EP9Minecraft @ 0x17d694 =====
// Alternative name is '_ZN15MojangConnectorC1EP9Minecraft'
void __fastcall MojangConnector::MojangConnector(MojangConnector *this, Minecraft *a2)
{
  int v4; // r10
  unsigned int TimeMs; // r0
  int v6; // r2
  int v7; // r3
  unsigned int v8; // r5
  _DWORD *v9; // r0
  unsigned int *v10; // r5
  unsigned int *v11; // r3
  unsigned int v12; // r2
  int v13; // r0
  int **v14; // r0
  int **v15; // r5
  _DWORD *v16; // r0
  unsigned int *v17; // r3
  unsigned int *v18; // r2
  unsigned int v19; // r1
  int *v20; // r0
  int *v21; // r0
  int *v22; // r0
  int *v23; // r0
  ThreadCollection *v24; // r0
  ThreadCollection *v25; // r8
  _DWORD *v26; // r0
  unsigned int *v27; // r5
  unsigned int *v28; // r3
  unsigned int v29; // r2
  int v30; // r8
  _DWORD *v31; // r0
  unsigned int *v32; // r5
  unsigned int *v33; // r3
  unsigned int v34; // r2
  int *v35; // r0
  unsigned int *v36; // r3
  unsigned int v37; // r2
  unsigned int *v38; // r3
  unsigned int *v39; // r2
  unsigned int v40; // r1
  unsigned int *v41; // r3
  unsigned int v42; // r2
  unsigned int *v43; // r3
  unsigned int v44; // r2
  unsigned int *v45; // r3
  int v46; // r2
  unsigned int *v47; // r3
  int v48; // r2
  unsigned int *v49; // r3
  int v50; // r2
  unsigned int *v51; // r3
  int v52; // r2
  unsigned int *v53; // r3
  int v54; // r2
  unsigned int *v55; // [sp+4h] [bp-1Ch]
  int *v56; // [sp+10h] [bp-10h] BYREF
  int *v57; // [sp+14h] [bp-Ch]
  int *v58; // [sp+18h] [bp-8h]
  int *v59; // [sp+1Ch] [bp-4h]

  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_BYTE *)this + 60) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_BYTE *)this + 80) = 0;
  *((_DWORD *)this + 8) = &dword_FAFC44;
  *((_DWORD *)this + 18) = &dword_FAFC44;
  *((_DWORD *)this + 19) = &dword_FAFC44;
  v4 = operator new(0x9D0u);
  if ( v4 )
  {
    TimeMs = getTimeMs();
    v6 = v4;
    v7 = 1;
    *(_BYTE *)(v4 + 2504) = 0;
    v8 = TimeMs;
    *(_DWORD *)v4 = TimeMs;
    *(_DWORD *)(v4 + 2508) = 0;
    *(_DWORD *)(v4 + 4) = TimeMs;
    do
    {
      v6 += 4;
      v8 = v7 + 1812433253 * (v8 ^ (v8 >> 30));
      ++v7;
      *(_DWORD *)(v6 + 4) = v8;
    }
    while ( v7 != 624 );
    *(_DWORD *)(v4 + 2500) = 624;
  }
  v9 = (_DWORD *)operator new(0x14u);
  if ( v9 )
  {
    v9[1] = 1;
    v9[2] = 1;
    v9[3] = v4;
    *v9 = &off_4281B0;
  }
  v10 = (unsigned int *)*((_DWORD *)this + 17);
  *((_DWORD *)this + 16) = v4;
  *((_DWORD *)this + 17) = v9;
  if ( v10 )
  {
    v11 = v10 + 1;
    __dmb(0xFu);
    do
      v12 = __ldrex(v11);
    while ( __strex(v12 - 1, v11) );
    __dmb(0xFu);
    if ( v12 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v10 + 8))(v10);
      v36 = v10 + 2;
      __dmb(0xFu);
      do
        v37 = __ldrex(v36);
      while ( __strex(v37 - 1, v36) );
      __dmb(0xFu);
      if ( v37 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v10 + 12))(v10);
    }
  }
  v13 = (*(int (__fastcall **)(Minecraft *))(*(_DWORD *)a2 + 32))(a2);
  (*(void (__fastcall **)(int **, int))(*(_DWORD *)v13 + 128))(&v56, v13);
  v14 = (int **)operator new(0x10u);
  v15 = v14;
  if ( v14 )
  {
    *v14 = v56;
    v56 = &dword_FAFC44;
    v14[1] = v57;
    v57 = &dword_FAFC44;
    v14[2] = v58;
    v58 = &dword_FAFC44;
    v14[3] = v59;
    v59 = &dword_FAFC44;
  }
  v16 = (_DWORD *)operator new(0x14u);
  if ( v16 )
  {
    v16[1] = 1;
    v16[2] = 1;
    v16[3] = v15;
    *v16 = &off_4281D0;
  }
  v17 = (unsigned int *)*((_DWORD *)this + 7);
  *((_DWORD *)this + 6) = v15;
  *((_DWORD *)this + 7) = v16;
  if ( v17 )
  {
    v18 = v17 + 1;
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 == 1 )
    {
      v55 = v17;
      (*(void (__fastcall **)(unsigned int *))(*v17 + 8))(v17);
      v38 = v55;
      __dmb(0xFu);
      v39 = v38 + 2;
      do
        v40 = __ldrex(v39);
      while ( __strex(v40 - 1, v39) );
      __dmb(0xFu);
      if ( v40 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v55 + 12))(v55);
    }
  }
  v20 = v59 - 3;
  if ( v59 - 3 != &dword_FAFC38 )
  {
    v53 = (unsigned int *)(v59 - 1);
    __dmb(0xFu);
    do
      v54 = __ldrex(v53);
    while ( __strex(v54 - 1, v53) );
    __dmb(0xFu);
    if ( v54 <= 0 )
      operator delete(v20);
  }
  v21 = v58 - 3;
  if ( v58 - 3 != &dword_FAFC38 )
  {
    v51 = (unsigned int *)(v58 - 1);
    __dmb(0xFu);
    do
      v52 = __ldrex(v51);
    while ( __strex(v52 - 1, v51) );
    __dmb(0xFu);
    if ( v52 <= 0 )
      operator delete(v21);
  }
  v22 = v57 - 3;
  if ( v57 - 3 != &dword_FAFC38 )
  {
    v49 = (unsigned int *)(v57 - 1);
    __dmb(0xFu);
    do
      v50 = __ldrex(v49);
    while ( __strex(v50 - 1, v49) );
    __dmb(0xFu);
    if ( v50 <= 0 )
      operator delete(v22);
  }
  v23 = v56 - 3;
  if ( v56 - 3 != &dword_FAFC38 )
  {
    v47 = (unsigned int *)(v56 - 1);
    __dmb(0xFu);
    do
      v48 = __ldrex(v47);
    while ( __strex(v48 - 1, v47) );
    __dmb(0xFu);
    if ( v48 <= 0 )
      operator delete(v23);
  }
  *((_DWORD *)this + 12) = a2;
  v24 = (ThreadCollection *)operator new(0x6Cu);
  v25 = v24;
  if ( v24 )
    ThreadCollection::ThreadCollection(v24, 4u);
  v26 = (_DWORD *)operator new(0x14u);
  if ( v26 )
  {
    v26[1] = 1;
    v26[2] = 1;
    v26[3] = v25;
    *v26 = &off_4281F0;
  }
  v27 = (unsigned int *)*((_DWORD *)this + 5);
  *((_DWORD *)this + 4) = v25;
  *((_DWORD *)this + 5) = v26;
  if ( v27 )
  {
    v28 = v27 + 1;
    __dmb(0xFu);
    do
      v29 = __ldrex(v28);
    while ( __strex(v29 - 1, v28) );
    __dmb(0xFu);
    if ( v29 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v27 + 8))(v27);
      v41 = v27 + 2;
      __dmb(0xFu);
      do
        v42 = __ldrex(v41);
      while ( __strex(v42 - 1, v41) );
      __dmb(0xFu);
      if ( v42 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v27 + 12))(v27);
    }
  }
  v30 = operator new(1u);
  v31 = (_DWORD *)operator new(0x14u);
  if ( v31 )
  {
    v31[1] = 1;
    v31[2] = 1;
    v31[3] = v30;
    *v31 = &off_428210;
  }
  v32 = (unsigned int *)*((_DWORD *)this + 11);
  *((_DWORD *)this + 10) = v30;
  *((_DWORD *)this + 11) = v31;
  if ( v32 )
  {
    v33 = v32 + 1;
    __dmb(0xFu);
    do
      v34 = __ldrex(v33);
    while ( __strex(v34 - 1, v33) );
    __dmb(0xFu);
    if ( v34 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v32 + 8))(v32);
      v43 = v32 + 2;
      __dmb(0xFu);
      do
        v44 = __ldrex(v43);
      while ( __strex(v44 - 1, v43) );
      __dmb(0xFu);
      if ( v44 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v32 + 12))(v32);
    }
  }
  Common::getGameVersionStringNet((Common *)&v56);
  sub_3A9DD0((char *)this + 32, &v56);
  v35 = v56 - 3;
  if ( v56 - 3 != &dword_FAFC38 )
  {
    v45 = (unsigned int *)(v56 - 1);
    __dmb(0xFu);
    do
      v46 = __ldrex(v45);
    while ( __strex(v46 - 1, v45) );
    __dmb(0xFu);
    if ( v46 <= 0 )
      operator delete(v35);
  }
  *((_DWORD *)this + 9) = 0;
}


// ===== _ZN15MojangConnector17getAccountServiceEv @ 0x17da90 =====
_DWORD *__fastcall MojangConnector::getAccountService(_DWORD *this, _DWORD *a2)
{
  int v2; // r3
  unsigned int *v3; // r3
  unsigned int v4; // r1

  v2 = a2[1];
  *this = *a2;
  *(this + 1) = v2;
  if ( v2 )
  {
    v3 = (unsigned int *)(v2 + 4);
    __dmb(0xFu);
    do
      v4 = __ldrex(v3);
    while ( __strex(v4 + 1, v3) );
    __dmb(0xFu);
  }
  return this;
}


// ===== _ZN15MojangConnector13getMCOServiceEv @ 0x17dab4 =====
_DWORD *__fastcall MojangConnector::getMCOService(_DWORD *this, int a2)
{
  int v2; // r3
  unsigned int *v3; // r3
  unsigned int v4; // r1

  v2 = *(_DWORD *)(a2 + 12);
  *this = *(_DWORD *)(a2 + 8);
  *(this + 1) = v2;
  if ( v2 )
  {
    v3 = (unsigned int *)(v2 + 4);
    __dmb(0xFu);
    do
      v4 = __ldrex(v3);
    while ( __strex(v4 + 1, v3) );
    __dmb(0xFu);
  }
  return this;
}


// ===== _ZN15MojangConnector19getThreadCollectionEv @ 0x17dad8 =====
_DWORD *__fastcall MojangConnector::getThreadCollection(_DWORD *this, int a2)
{
  int v2; // r3
  unsigned int *v3; // r3
  unsigned int v4; // r1

  v2 = *(_DWORD *)(a2 + 20);
  *this = *(_DWORD *)(a2 + 16);
  *(this + 1) = v2;
  if ( v2 )
  {
    v3 = (unsigned int *)(v2 + 4);
    __dmb(0xFu);
    do
      v4 = __ldrex(v3);
    while ( __strex(v4 + 1, v3) );
    __dmb(0xFu);
  }
  return this;
}


// ===== _ZN15MojangConnector19getConnectionStatusEv @ 0x17dafc =====
int __fastcall MojangConnector::getConnectionStatus(MojangConnector *this)
{
  return *((_DWORD *)this + 9);
}


// ===== _ZN15MojangConnector9setStatusE22MojangConnectionStatus @ 0x17db00 =====
void MojangConnector::setStatus()
{
  ;
}


// ===== _ZN15MojangConnector19setLoginInformationERK16LoginInformation @ 0x17db0c =====
void MojangConnector::setLoginInformation()
{
  ;
}


// ===== _ZN15MojangConnector16setMCOServerListESt10shared_ptrISt13unordered_mapIx17MCOServerListItemSt4hashIxESt8equal_toIxESaISt4pairIKxS2_EEEE @ 0x17db10 =====
unsigned int __fastcall MojangConnector::setMCOServerList(unsigned int result, _DWORD *a2)
{
  unsigned int v2; // r5
  unsigned int *v3; // r6
  unsigned int *v4; // r4
  unsigned int *v5; // r3
  unsigned int v6; // r0
  unsigned int *v7; // r3
  unsigned int v8; // r2
  unsigned int *v9; // r3
  unsigned int v10; // r2

  v2 = result;
  v3 = (unsigned int *)a2[1];
  v4 = *(unsigned int **)(result + 56);
  *(_DWORD *)(result + 52) = *a2;
  if ( v3 != v4 )
  {
    if ( v3 )
    {
      v5 = v3 + 1;
      __dmb(0xFu);
      do
      {
        v6 = __ldrex(v5);
        result = v6 + 1;
      }
      while ( __strex(result, v5) );
      __dmb(0xFu);
      v4 = *(unsigned int **)(v2 + 56);
    }
    if ( v4 )
    {
      v7 = v4 + 1;
      __dmb(0xFu);
      do
      {
        v8 = __ldrex(v7);
        result = v8 - 1;
      }
      while ( __strex(v8 - 1, v7) );
      __dmb(0xFu);
      if ( v8 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v4 + 8))(v4);
        v9 = v4 + 2;
        __dmb(0xFu);
        do
        {
          v10 = __ldrex(v9);
          result = v10 - 1;
        }
        while ( __strex(v10 - 1, v9) );
        __dmb(0xFu);
        if ( v10 == 1 )
          result = (*(int (__fastcall **)(unsigned int *))(*v4 + 12))(v4);
      }
    }
    *(_DWORD *)(v2 + 56) = v3;
  }
  return result;
}


// ===== _ZN15MojangConnector16getMCOServerListEv @ 0x17db90 =====
_DWORD *__fastcall MojangConnector::getMCOServerList(_DWORD *this, int a2)
{
  int v2; // r3
  unsigned int *v3; // r3
  unsigned int v4; // r1

  v2 = *(_DWORD *)(a2 + 56);
  *this = *(_DWORD *)(a2 + 52);
  *(this + 1) = v2;
  if ( v2 )
  {
    v3 = (unsigned int *)(v2 + 4);
    __dmb(0xFu);
    do
      v4 = __ldrex(v3);
    while ( __strex(v4 + 1, v3) );
    __dmb(0xFu);
  }
  return this;
}


// ===== _ZN15MojangConnector25isMCOCreateServersEnabledEv @ 0x17dbb4 =====
int __fastcall MojangConnector::isMCOCreateServersEnabled(MojangConnector *this)
{
  if ( *((_DWORD *)this + 9) == 2 )
    return *((unsigned __int8 *)this + 60);
  else
    return 0;
}


// ===== _ZN15MojangConnector26setMCOCreateServersEnabledEb @ 0x17dbc4 =====
int __fastcall MojangConnector::setMCOCreateServersEnabled(int this, bool a2)
{
  *(_BYTE *)(this + 60) = a2;
  return this;
}


// ===== _ZN15MojangConnector12getMCOParserEv @ 0x17dbcc =====
_DWORD *__fastcall MojangConnector::getMCOParser(_DWORD *this, int a2)
{
  int v2; // r3
  unsigned int *v3; // r3
  unsigned int v4; // r1

  v2 = *(_DWORD *)(a2 + 44);
  *this = *(_DWORD *)(a2 + 40);
  *(this + 1) = v2;
  if ( v2 )
  {
    v3 = (unsigned int *)(v2 + 4);
    __dmb(0xFu);
    do
      v4 = __ldrex(v3);
    while ( __strex(v4 + 1, v3) );
    __dmb(0xFu);
  }
  return this;
}


// ===== _ZN15MojangConnector19getLoginInformationEv @ 0x17dbf0 =====
_DWORD *__fastcall MojangConnector::getLoginInformation(_DWORD *this, int a2)
{
  int v2; // r3
  unsigned int *v3; // r3
  unsigned int v4; // r1

  v2 = *(_DWORD *)(a2 + 28);
  *this = *(_DWORD *)(a2 + 24);
  *(this + 1) = v2;
  if ( v2 )
  {
    v3 = (unsigned int *)(v2 + 4);
    __dmb(0xFu);
    do
      v4 = __ldrex(v3);
    while ( __strex(v4 + 1, v3) );
    __dmb(0xFu);
  }
  return this;
}


// ===== _ZN15MojangConnector21clearLoginInformationEv @ 0x17dc14 =====
void __fastcall MojangConnector::clearLoginInformation(MojangConnector *this)
{
  MojangConnector::setLoginInformation();
}


// ===== _ZN15MojangConnector26getEncryptedJoinDataStringExRKSsS1_ @ 0x17dcf8 =====
int __fastcall MojangConnector::getEncryptedJoinDataString(int a1)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(a1, &byte_3DA938, v3);
  return a1;
}


// ===== _ZN15MojangConnector10setPayloadERKSs @ 0x17dd14 =====
int __fastcall MojangConnector::setPayload(int a1, int a2)
{
  return sub_3BE6EC(a1 + 72, a2);
}


// ===== _ZN15MojangConnector12setServerKeyERKSs @ 0x17dde4 =====
int __fastcall MojangConnector::setServerKey(int a1, int a2)
{
  return sub_3BE6EC(a1 + 76, a2);
}


// ===== _ZN15MojangConnector12getServerKeyEv @ 0x17ddec =====
char *__fastcall MojangConnector::getServerKey(MojangConnector *this)
{
  return (char *)this + 76;
}


// ===== _ZN15MojangConnector20setMCOServiceEnabledEb @ 0x17ddf0 =====
int __fastcall MojangConnector::setMCOServiceEnabled(int this, bool a2)
{
  *(_BYTE *)(this + 80) = a2;
  return this;
}


