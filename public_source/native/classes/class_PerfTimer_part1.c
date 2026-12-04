// ===== _ZN9PerfTimerC2ENSt6thread2idE @ 0x1ab50c =====
// Alternative name is '_ZN9PerfTimerC1ENSt6thread2idE'
int __fastcall PerfTimer::PerfTimer(int a1, int a2)
{
  int v2; // r11
  int v5; // r6
  _DWORD *v6; // r0
  unsigned int v7; // r0
  size_t v8; // r9
  void *v9; // r11
  RakNet::BitStream *v10; // r7
  RakNet::BitStream *v11; // r5
  int v12; // r9
  int v13; // r5
  const void *v14; // r7
  size_t v15; // r11
  char *v16; // r0
  char *v17; // r10
  void *v18; // r0
  BackgroundQueue *v19; // r0
  char *Name; // r0

  v2 = a1 + 304;
  *(_DWORD *)a1 = 0;
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  v5 = a1 + 12;
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 36) = 0;
  *(_DWORD *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 52) = 0;
  *(_DWORD *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 60) = 0;
  *(_DWORD *)(a1 + 64) = 0;
  *(_DWORD *)(a1 + 68) = 0;
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 76) = 0;
  *(_DWORD *)(a1 + 80) = 0;
  *(_DWORD *)(a1 + 84) = 0;
  *(_DWORD *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 92) = 0;
  *(_DWORD *)(a1 + 96) = 0;
  *(_DWORD *)(a1 + 100) = 0;
  *(_DWORD *)(a1 + 104) = 0;
  *(_DWORD *)(a1 + 108) = 0;
  *(_DWORD *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 116) = 0;
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 124) = 0;
  *(_DWORD *)(a1 + 128) = 0;
  *(_DWORD *)(a1 + 132) = 0;
  *(_DWORD *)(a1 + 136) = 0;
  *(_DWORD *)(a1 + 140) = 0;
  *(_DWORD *)(a1 + 144) = 0;
  *(_DWORD *)(a1 + 148) = 0;
  *(_DWORD *)(a1 + 152) = 0;
  *(_DWORD *)(a1 + 156) = 0;
  *(_DWORD *)(a1 + 160) = 0;
  *(_DWORD *)(a1 + 164) = 0;
  *(_DWORD *)(a1 + 168) = 0;
  *(_DWORD *)(a1 + 172) = 0;
  *(_DWORD *)(a1 + 176) = 0;
  *(_DWORD *)(a1 + 180) = 0;
  *(_DWORD *)(a1 + 184) = 0;
  *(_DWORD *)(a1 + 188) = 0;
  *(_DWORD *)(a1 + 192) = 0;
  sub_39B3B8(a1 + 304);
  *(_BYTE *)(a1 + 420) = 0;
  *(_DWORD *)(a1 + 416) = 0;
  *(_BYTE *)(a1 + 421) = 0;
  *(_DWORD *)(a1 + 304) = off_47FDD0;
  *(_DWORD *)(a1 + 424) = 0;
  *(_DWORD *)(a1 + 428) = 0;
  *(_DWORD *)(a1 + 432) = 0;
  *(_DWORD *)(a1 + 436) = 0;
  *(_DWORD *)(a1 + 196) = off_480AE4;
  v6 = (int *)((char *)&dword_6C + a1 + 196);
  *v6 = off_480AF8;
  sub_37E8AC(v6, 0);
  *(_DWORD *)(a1 + 196) = off_480B1C;
  *(_DWORD *)(a1 + 304) = off_480B30;
  sub_3A3FF4(a1 + 200);
  sub_37E8AC(v2, a1 + 200);
  *(_DWORD *)(a1 + 444) = 0;
  *(_DWORD *)(a1 + 448) = 0;
  *(_DWORD *)(a1 + 452) = 0;
  *(_DWORD *)(a1 + 460) = 0;
  *(_DWORD *)(a1 + 456) = 1065353216;
  v7 = sub_3AC360(a1 + 456, 10);
  *(_DWORD *)(a1 + 444) = v7;
  if ( v7 >= 0x40000000 )
    sub_3AC550(v7);
  v8 = 4 * v7;
  v9 = (void *)operator new(4 * v7);
  memset(v9, 0, v8);
  *(_DWORD *)(a1 + 464) = 0;
  *(_DWORD *)(a1 + 468) = 0;
  *(_DWORD *)(a1 + 476) = 0;
  *(_DWORD *)(a1 + 440) = v9;
  *(_DWORD *)(a1 + 472) = a2;
  *(_DWORD *)(a1 + 480) = &dword_FAFC44;
  v10 = (RakNet::BitStream *)operator new(0x114u);
  RakNet::BitStream::BitStream(v10);
  v11 = *(RakNet::BitStream **)(a1 + 468);
  *(_DWORD *)(a1 + 468) = v10;
  if ( v11 )
  {
    RakNet::BitStream::~BitStream(v11);
    operator delete(v11);
  }
  v12 = a1 + 180;
  if ( a1 + 180 != v5 )
  {
    v13 = a1 + 24;
    do
    {
      while ( 1 )
      {
        v14 = *(const void **)(v13 - 12);
        if ( (unsigned int)(*(_DWORD *)(v5 + 8) - (_DWORD)v14) < 0x2000 )
          break;
        v5 += 12;
        v13 += 12;
        if ( v12 == v5 )
          goto LABEL_13;
      }
      v15 = (*(_DWORD *)(v5 + 4) - (int)v14) >> 2;
      v16 = (char *)operator new(0x2000u);
      v17 = v16;
      if ( v15 )
      {
        v15 *= 4;
        memmove(v16, v14, v15);
      }
      v18 = *(void **)(v13 - 12);
      if ( v18 )
        operator delete(v18);
      *(_DWORD *)(v13 - 12) = v17;
      *(_DWORD *)(v13 - 8) = &v17[v15];
      v5 += 12;
      *(_DWORD *)(v5 - 4) = v17 + 0x2000;
      v13 += 12;
    }
    while ( v12 != v5 );
  }
LABEL_13:
  v19 = (BackgroundQueue *)BackgroundQueuePool::getForThread(a2);
  Name = BackgroundQueue::getName(v19);
  sub_3AB964(a1 + 480, Name);
  return a1;
}


// ===== _ZN9PerfTimer21getMostSignificantBitEi @ 0x1ab75c =====
int __fastcall PerfTimer::getMostSignificantBit(int this, int a2)
{
  return PerfTimer::MultiplyDeBruijnBitPosition[(125613361 * (this & (unsigned int)-this)) >> 27];
}


// ===== _ZN9PerfTimer13roundToPower2Ej @ 0x1ab784 =====
int __fastcall PerfTimer::roundToPower2(PerfTimer *this, unsigned int a2)
{
  unsigned int v2; // r0
  unsigned int v3; // r0

  v2 = ((unsigned int)this - 1)
     | (((unsigned int)this - 1) >> 1)
     | ((((unsigned int)this - 1) | (((unsigned int)this - 1) >> 1)) >> 2);
  v3 = v2 | (v2 >> 4) | ((v2 | (v2 >> 4)) >> 8);
  return (v3 | HIWORD(v3)) + 1;
}


// ===== _ZN9PerfTimer12getIdleQueueEi @ 0x1ab7a0 =====
char *__fastcall PerfTimer::getIdleQueue(PerfTimer *this, PerfTimer *a2)
{
  return (char *)this + 12 * PerfTimer::getMostSignificantBit((int)a2, (int)a2) + 12;
}


// ===== _ZN9PerfTimer4initERKSs @ 0x1ab7b8 =====
void __fastcall PerfTimer::init(int a1)
{
  void *v2; // r0
  void *v3; // r0
  unsigned int *v4; // r3
  int v5; // r2
  unsigned int *v6; // r3
  int v7; // r2
  int v8; // [sp+0h] [bp-10h] BYREF
  int v9; // [sp+8h] [bp-8h] BYREF
  int v10; // [sp+Ch] [bp-4h] BYREF

  sub_3AB964(&PerfTimer::path, a1);
  sub_3AB8DC(&v9, a1);
  sub_3AB500(&v9, "/profiler", 9);
  File::deleteDirectory(&v9, 1);
  sub_3AC20C(&v10, v9, &v8);
  File::createFolder(&v10);
  v2 = (void *)(v10 - 12);
  if ( (int *)(v10 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v10 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v2);
  }
  v3 = (void *)(v9 - 12);
  if ( (int *)(v9 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v9 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v3);
  }
}


// ===== _ZN9PerfTimerD2Ev @ 0x1b19bc =====
// Alternative name is '_ZN9PerfTimerD1Ev'
void __fastcall PerfTimer::~PerfTimer(PerfTimer *this)
{
  int v2; // r11
  pthread_t v3; // r10
  int v4; // r0
  int v5; // r3
  _DWORD *v6; // r11
  _DWORD *v7; // r6
  int v8; // r2
  int *v9; // r1
  int v10; // r0
  int *v11; // r3
  int v12; // r4
  size_t v13; // r0
  _DWORD *v14; // r0
  int v15; // r6
  _DWORD *v16; // r7
  void **v17; // r5
  void **v18; // r11
  void *v19; // r0
  void *v20; // t1
  void *v21; // r4
  _DWORD *v22; // r0
  _DWORD *v23; // r4
  void *v24; // r0
  void *v25; // r0
  PerfTimer *v26; // r4
  void *v27; // r0
  RakNet::BitStream *v28; // r0
  RakNet::BitStream *v29; // r0
  char *v30; // r0
  PerfTimer *v31; // [sp+Ch] [bp-358h]
  PerfTimer *v32; // [sp+Ch] [bp-358h]
  char *v33; // [sp+10h] [bp-354h]
  char *v34; // [sp+24h] [bp-340h]
  char v35[4]; // [sp+54h] [bp-310h] BYREF
  unsigned __int8 v36[8]; // [sp+58h] [bp-30Ch] BYREF
  int v37; // [sp+60h] [bp-304h] BYREF
  int v38; // [sp+64h] [bp-300h] BYREF
  int *v39; // [sp+68h] [bp-2FCh]
  int *v40; // [sp+6Ch] [bp-2F8h]
  int *v41; // [sp+70h] [bp-2F4h]
  int v42; // [sp+74h] [bp-2F0h]
  int (**v43)(); // [sp+78h] [bp-2ECh] BYREF
  int v44; // [sp+7Ch] [bp-2E8h]
  int (**v45)(); // [sp+80h] [bp-2E4h] BYREF
  _DWORD v46[7]; // [sp+84h] [bp-2E0h] BYREF
  char v47[4]; // [sp+A0h] [bp-2C4h] BYREF
  int v48; // [sp+A4h] [bp-2C0h]
  int *v49; // [sp+A8h] [bp-2BCh]
  _DWORD v50[29]; // [sp+ACh] [bp-2B8h] BYREF
  char v51; // [sp+120h] [bp-244h]
  char v52; // [sp+121h] [bp-243h]
  int v53; // [sp+124h] [bp-240h]
  int v54; // [sp+128h] [bp-23Ch]
  int v55; // [sp+12Ch] [bp-238h]
  int v56; // [sp+130h] [bp-234h]
  _DWORD v57[69]; // [sp+134h] [bp-230h] BYREF
  _DWORD v58[69]; // [sp+248h] [bp-11Ch] BYREF

  sub_39B3B8(v50);
  v51 = 0;
  v50[28] = 0;
  v52 = 0;
  v53 = 0;
  v54 = 0;
  v55 = 0;
  v56 = 0;
  v43 = off_48071C;
  v50[0] = off_480730;
  v44 = 0;
  sub_37E8AC((char *)&dword_34 + (_DWORD)&v43, 0);
  v45 = off_4806F4;
  v50[0] = off_480708;
  sub_37E8AC(v50, 0);
  v43 = off_4807AC;
  v50[0] = off_4807D4;
  v45 = off_4807C0;
  memset(&v46[1], 0, 24);
  v46[0] = off_47F718;
  sub_39CE7C(v47);
  v48 = 24;
  v46[0] = off_4805F0;
  v49 = &dword_FAFC44;
  sub_37E8AC(v50, v46);
  v2 = sub_380824(&v45, PerfTimer::path, *(_DWORD *)(PerfTimer::path - 12));
  sub_380824(v2, "/profiler/profile", 17);
  v3 = *((_DWORD *)this + 118);
  if ( pthread_equal(v3, 0) )
    sub_380824(v2, "thread::id of a non-executing thread", 36);
  else
    v2 = sub_380D74(v2, v3);
  v34 = (char *)this + 200;
  sub_380824(v2, ".txt", 4);
  sub_39E324(&v37, v46);
  v33 = (char *)this + 196;
  v4 = sub_3A466C((char *)this + 200, v37, 52);
  v5 = *((_DWORD *)this + 49);
  if ( v4 )
    sub_37E4C8(&v33[*(_DWORD *)(v5 - 12)], 0);
  else
    sub_37E4C8((char *)this + *(_DWORD *)(v5 - 12) + 196, *(_DWORD *)((char *)this + *(_DWORD *)(v5 - 12) + 216) | 4);
  sub_3AA720(v37 - 12, v36);
  RakNet::BitStream::BitStream((RakNet::BitStream *)v57);
  *(_WORD *)v36 = *((_DWORD *)this + 113);
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v29 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v29 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v29);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    RakNet::BitStream::WriteBits((RakNet::BitStream *)v57, v36, 0x10u, 1);
  }
  else
  {
    RakNet::BitStream::ReverseBytes(
      (RakNet::BitStream *)v36,
      (unsigned __int8 *)&v37,
      (unsigned __int8 *)&dword_0 + 2,
      0);
    RakNet::BitStream::WriteBits((RakNet::BitStream *)v57, (const unsigned __int8 *)&v37, 0x10u, 1);
  }
  v6 = (_DWORD *)*((_DWORD *)this + 112);
  v38 = 0;
  v39 = 0;
  v42 = 0;
  v40 = &v38;
  v41 = &v38;
  if ( v6 )
  {
    v31 = this;
    v7 = v6;
LABEL_22:
    v9 = &v38;
LABEL_19:
    *(_DWORD *)v36 = v7 + 2;
    v9 = std::_Rb_tree<int,std::pair<int const,char const*>,std::_Select1st<std::pair<int const,char const*>>,std::less<int>,std::allocator<std::pair<int const,char const*>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<int const&>,std::tuple<>>(
           &v37,
           v9,
           (int)&unk_3EF668,
           (int **)v36);
    while ( 1 )
    {
      v9[5] = v7[1];
      v7 = (_DWORD *)*v7;
      if ( !v7 )
        break;
      v11 = v39;
      if ( !v39 )
        goto LABEL_22;
      v8 = v7[2];
      v9 = &v38;
      do
      {
        v10 = v11[4];
        if ( v10 < v8 )
          v11 = (int *)v11[3];
        else
          v9 = v11;
        if ( v10 >= v8 )
          v11 = (int *)v11[2];
      }
      while ( v11 );
      if ( v9 == &v38 || v9[4] > v8 )
        goto LABEL_19;
    }
    this = v31;
  }
  sub_380508(v33, v57[3], (unsigned int)(v57[0] + 7) >> 3);
  if ( v40 != &v38 )
  {
    v12 = (int)v40;
    v32 = this;
    do
    {
      while ( 1 )
      {
        v35[0] = strlen(*(const char **)(v12 + 20));
        v14 = (_DWORD *)sub_380824(v33, v35, 1);
        v15 = *(_DWORD *)(v12 + 20);
        v16 = v14;
        if ( !v15 )
          break;
        v13 = strlen(*(const char **)(v12 + 20));
        sub_380824(v16, v15, v13);
        v12 = sub_37F2F8(v12);
        if ( (int *)v12 == &v38 )
          goto LABEL_29;
      }
      sub_37E4C8((char *)v14 + *(_DWORD *)(*v14 - 12), *(_DWORD *)((char *)v14 + *(_DWORD *)(*v14 - 12) + 20) | 1);
      v12 = sub_37F2F8(v12);
    }
    while ( (int *)v12 != &v38 );
LABEL_29:
    this = v32;
  }
  RakNet::BitStream::BitStream((RakNet::BitStream *)v58);
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v28 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v28 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v28);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    RakNet::BitStream::WriteBits((RakNet::BitStream *)v58, (const unsigned __int8 *)this + 476, 0x20u, 1);
  }
  else
  {
    RakNet::BitStream::ReverseBytes((PerfTimer *)((char *)this + 476), v36, (unsigned __int8 *)byte_4, 0);
    RakNet::BitStream::WriteBits((RakNet::BitStream *)v58, v36, 0x20u, 1);
  }
  sub_380508(v33, v58[3], (unsigned int)(v58[0] + 7) >> 3);
  sub_380508(v33, *(_DWORD *)(*((_DWORD *)this + 117) + 12), (unsigned int)(**((_DWORD **)this + 117) + 7) >> 3);
  if ( !sub_3A4520(v34) )
  {
    v30 = &v33[*(_DWORD *)(*((_DWORD *)this + 49) - 12)];
    sub_37E4C8(v30, *((_DWORD *)v30 + 5) | 4);
  }
  v17 = (void **)*((_DWORD *)this + 46);
  if ( *((void ***)this + 45) != v17 )
  {
    v18 = (void **)*((_DWORD *)this + 45);
    do
    {
      v20 = *v18++;
      v19 = v20;
      if ( v20 )
        operator delete[](v19);
      *(v18 - 1) = 0;
    }
    while ( v17 != v18 );
  }
  RakNet::BitStream::~BitStream((RakNet::BitStream *)v58);
  std::_Rb_tree<int,std::pair<int const,char const*>,std::_Select1st<std::pair<int const,char const*>>,std::less<int>,std::allocator<std::pair<int const,char const*>>>::_M_erase(
    (int)&v37,
    v39);
  RakNet::BitStream::~BitStream((RakNet::BitStream *)v57);
  v46[0] = off_4805F0;
  v50[0] = off_4807D4;
  v43 = off_4807AC;
  v45 = off_4807C0;
  sub_3AA720(v49 - 3, v36);
  v46[0] = off_47F718;
  sub_37DD28(v47);
  v45 = off_4806F4;
  v43 = off_48071C;
  v44 = 0;
  v50[0] = off_47FDD0;
  sub_39B6CC(v50);
  sub_3AA720(*((_DWORD *)this + 120) - 12, &v43);
  v21 = (void *)*((_DWORD *)this + 117);
  if ( v21 )
  {
    RakNet::BitStream::~BitStream(*((RakNet::BitStream **)this + 117));
    operator delete(v21);
  }
  v22 = (_DWORD *)*((_DWORD *)this + 112);
  *((_DWORD *)this + 117) = 0;
  if ( v22 )
  {
    while ( 1 )
    {
      v23 = (_DWORD *)*v22;
      operator delete(v22);
      if ( !v23 )
        break;
      v22 = v23;
    }
  }
  memset(*((void **)this + 110), 0, 4 * *((_DWORD *)this + 111));
  v24 = (void *)*((_DWORD *)this + 110);
  *((_DWORD *)this + 113) = 0;
  *((_DWORD *)this + 112) = 0;
  operator delete(v24);
  *((_DWORD *)this + 49) = off_480B1C;
  *((_DWORD *)this + 76) = off_480B30;
  *((_DWORD *)this + 50) = off_480A40;
  sub_3A4520(v34);
  sub_368DB4((char *)this + 236);
  *((_DWORD *)this + 50) = off_47F718;
  sub_37DD28((char *)this + 228);
  *((_DWORD *)this + 49) = off_480AE4;
  *(int *)((char *)&dword_6C + (_DWORD)v33) = (int)off_480AF8;
  *((_DWORD *)this + 76) = off_47FDD0;
  sub_39B6CC((char *)this + 304);
  v25 = (void *)*((_DWORD *)this + 45);
  if ( v25 )
    operator delete(v25);
  v26 = (PerfTimer *)((char *)this + 180);
  do
  {
    v27 = (void *)*((_DWORD *)v26 - 3);
    if ( v27 )
      operator delete(v27);
    v26 = (PerfTimer *)((char *)v26 - 12);
  }
  while ( (PerfTimer *)((char *)this + 12) != v26 );
  if ( *(_DWORD *)this )
    operator delete(*(void **)this);
}


// ===== _ZN9PerfTimer10rawReleaseEPNS_4NodeEi @ 0x1b2074 =====
void __fastcall PerfTimer::rawRelease(PerfTimer *this, Node *a2, PerfTimer *a3)
{
  PerfTimer *v4; // r0
  char *IdleQueue; // r0
  Node **v6; // r2
  Node *v7; // [sp+4h] [bp-4h] BYREF

  v7 = a2;
  v4 = (PerfTimer *)PerfTimer::roundToPower2(a3, (unsigned int)a2);
  IdleQueue = PerfTimer::getIdleQueue(this, v4);
  v6 = (Node **)*((_DWORD *)IdleQueue + 1);
  if ( v6 == *((Node ***)IdleQueue + 2) )
  {
    std::vector<PerfTimer::Node *>::_M_emplace_back_aux<PerfTimer::Node * const&>((void **)IdleQueue, (int *)&v7);
  }
  else
  {
    if ( v6 )
    {
      *v6 = v7;
      v6 = (Node **)*((_DWORD *)IdleQueue + 1);
    }
    *((_DWORD *)IdleQueue + 1) = v6 + 1;
  }
}


// ===== _ZN9PerfTimer19releaseNodeChildrenEPNS_4NodeEi @ 0x1b20ac =====
void __fastcall PerfTimer::releaseNodeChildren(PerfTimer *this, Node *a2, int a3)
{
  int v3; // r2
  int v6; // r5
  int v7; // r7
  Node *v8; // r1

  v3 = *((unsigned __int16 *)a2 + 5);
  if ( *((_WORD *)a2 + 5) )
  {
    v6 = 0;
    v7 = 40 * ((unsigned __int16)(v3 - 1) + 1);
    while ( 1 )
    {
      v8 = (Node *)(*((_DWORD *)a2 + 8) + v6);
      v6 += 40;
      PerfTimer::releaseNodeChildren(this, v8, v3);
      if ( v6 == v7 )
        break;
      v3 = *((unsigned __int16 *)a2 + 5);
    }
  }
  *(_BYTE *)a2 = 0;
  *((_BYTE *)a2 + 1) = 0;
  *((_BYTE *)a2 + 2) = 0;
  *((_BYTE *)a2 + 3) = 0;
  *((_BYTE *)a2 + 4) = 0;
  *((_BYTE *)a2 + 5) = 0;
  *((_BYTE *)a2 + 6) = 0;
  *((_BYTE *)a2 + 7) = 0;
  *((_BYTE *)a2 + 8) = 0;
  *((_BYTE *)a2 + 9) = 0;
  *((_BYTE *)a2 + 10) = 0;
  *((_BYTE *)a2 + 11) = 0;
  *((_BYTE *)a2 + 16) = 0;
  *((_BYTE *)a2 + 17) = 0;
  *((_BYTE *)a2 + 18) = 0;
  *((_BYTE *)a2 + 19) = 0;
  *((_BYTE *)a2 + 20) = 0;
  *((_BYTE *)a2 + 21) = 0;
  *((_BYTE *)a2 + 22) = 0;
  *((_BYTE *)a2 + 23) = 0;
  *((_BYTE *)a2 + 24) = 0;
  *((_BYTE *)a2 + 25) = 0;
  *((_BYTE *)a2 + 26) = 0;
  *((_BYTE *)a2 + 27) = 0;
  *((_BYTE *)a2 + 28) = 0;
  *((_BYTE *)a2 + 29) = 0;
  *((_BYTE *)a2 + 30) = 0;
  *((_BYTE *)a2 + 31) = 0;
  *((_BYTE *)a2 + 32) = 0;
  *((_BYTE *)a2 + 33) = 0;
  *((_BYTE *)a2 + 34) = 0;
  *((_BYTE *)a2 + 35) = 0;
  PerfTimer::rawRelease(this, a2, 0);
}


// ===== _ZN9PerfTimer13allocateNodesERSt6vectorIPNS_4NodeESaIS2_EEi @ 0x1b7138 =====
int __fastcall PerfTimer::allocateNodes(int a1, int a2, int a3)
{
  int v3; // r8
  unsigned int v5; // r0
  int result; // r0
  int v9; // r7
  int v10; // r3
  int *v11; // r3
  int *v12; // r2
  int v13; // r5
  int v14; // r9
  int v15; // r4
  _DWORD *v16; // r3
  _DWORD *v17; // r7
  int v18; // [sp+0h] [bp-8h] BYREF
  int v19; // [sp+4h] [bp-4h] BYREF

  v3 = a3 << 10;
  if ( (unsigned int)(a3 << 10) > 0x3300000 )
    v5 = -1;
  else
    v5 = 5120 * a3;
  if ( (unsigned int)(a3 << 10) <= 0x3300000 )
    v5 *= 8;
  result = operator new[](v5);
  if ( v3 )
  {
    v9 = 0;
    v10 = result + 40;
    do
    {
      ++v9;
      *(_DWORD *)(v10 - 40) = 0;
      *(_DWORD *)(v10 - 36) = 0;
      *(_QWORD *)(v10 - 24) = 0;
      v10 += 40;
      *(_WORD *)(v10 - 72) = 0;
      *(_QWORD *)(v10 - 56) = 0;
      *(_WORD *)(v10 - 70) = 0;
      *(_DWORD *)(v10 - 48) = 0;
    }
    while ( v3 != v9 );
  }
  v11 = *(int **)(a1 + 184);
  v12 = *(int **)(a1 + 188);
  v18 = result;
  if ( v11 == v12 )
  {
    std::vector<PerfTimer::Node *>::_M_emplace_back_aux<PerfTimer::Node * const&>((void **)(a1 + 180), &v18);
    result = v18;
  }
  else
  {
    if ( v11 )
    {
      *v11 = result;
      result = v18;
      v11 = *(int **)(a1 + 184);
    }
    *(_DWORD *)(a1 + 184) = v11 + 1;
  }
  v13 = 1023;
  v14 = 40 * a3;
  v15 = v14;
  do
  {
    while ( 1 )
    {
      v16 = *(_DWORD **)(a2 + 4);
      v17 = *(_DWORD **)(a2 + 8);
      v19 = result + v15;
      if ( v16 != v17 )
        break;
      std::vector<PerfTimer::Node *>::_M_emplace_back_aux<PerfTimer::Node *>((void **)a2, &v19);
      --v13;
      result = v18;
      v15 += v14;
      if ( !v13 )
        return result;
    }
    if ( v16 )
    {
      *v16 = result + v15;
      result = v18;
      v16 = *(_DWORD **)(a2 + 4);
    }
    --v13;
    v15 += v14;
    *(_DWORD *)(a2 + 4) = v16 + 1;
  }
  while ( v13 );
  return result;
}


// ===== _ZN9PerfTimer8allocateEi @ 0x1b7210 =====
int __fastcall PerfTimer::allocate(PerfTimer *this, PerfTimer *a2)
{
  PerfTimer *v3; // r5
  char *IdleQueue; // r0
  int v5; // r2
  char *v6; // r3
  int result; // r0

  v3 = (PerfTimer *)PerfTimer::roundToPower2(a2, (unsigned int)a2);
  IdleQueue = PerfTimer::getIdleQueue(this, v3);
  v5 = *((_DWORD *)IdleQueue + 1);
  v6 = IdleQueue;
  if ( !((unsigned int)(v5 - *(_DWORD *)IdleQueue) >> 2) )
    return PerfTimer::allocateNodes((int)this, (int)IdleQueue, (int)v3);
  result = *(_DWORD *)(v5 - 4);
  *((_DWORD *)v6 + 1) = v5 - 4;
  return result;
}


// ===== _ZN9PerfTimer4pushEPKcS1_i @ 0x1b7248 =====
void __fastcall PerfTimer::push(int **this, const char *a2, const char *a3, __int16 a4)
{
  int v8; // r10
  int v9; // r4
  int v10; // r3
  int v11; // r11
  int v12; // r0
  int v13; // r4
  int *v14; // r3
  int *v15; // r5
  int v16; // r1
  int v17; // r1
  int v18; // r4
  int TimeS; // r0
  int *v20; // r2
  int v21; // r1
  void *v22; // r5
  int v23; // [sp+4h] [bp-10h]
  int v24; // [sp+Ch] [bp-8h] BYREF

  if ( PerfTimer::enabled )
  {
    if ( !*(this + 48) )
    {
      v18 = PerfTimer::allocate((PerfTimer *)this, (PerfTimer *)((char *)&dword_0 + 1));
      v24 = v18;
      TimeS = getTimeS();
      v14 = *(this + 1);
      v20 = *(this + 2);
      *(_DWORD *)v18 = a2;
      *(_DWORD *)(v18 + 4) = a3;
      *(_WORD *)(v18 + 8) = a4;
      *(_BYTE *)(v18 + 10) = 0;
      *(_BYTE *)(v18 + 11) = 0;
      *(_BYTE *)(v18 + 16) = 0;
      *(_BYTE *)(v18 + 17) = 0;
      *(_BYTE *)(v18 + 18) = 0;
      *(_BYTE *)(v18 + 19) = 0;
      *(_BYTE *)(v18 + 20) = 0;
      *(_BYTE *)(v18 + 21) = 0;
      *(_BYTE *)(v18 + 22) = 0;
      *(_BYTE *)(v18 + 23) = 0;
      *(_BYTE *)(v18 + 32) = 0;
      *(_BYTE *)(v18 + 33) = 0;
      *(_BYTE *)(v18 + 34) = 0;
      *(_BYTE *)(v18 + 35) = 0;
      *(_DWORD *)(v18 + 24) = TimeS;
      *(_DWORD *)(v18 + 28) = v21;
      if ( v14 != v20 )
      {
        if ( v14 )
        {
          *v14 = v24;
          v14 = *(this + 1);
        }
        goto LABEL_8;
      }
LABEL_16:
      std::vector<PerfTimer::Node *>::_M_emplace_back_aux<PerfTimer::Node * const&>((void **)this, &v24);
      goto LABEL_9;
    }
  }
  else if ( !*(this + 48) )
  {
    return;
  }
  v8 = (int)*(this + 1);
  v9 = *(_DWORD *)(v8 - 4);
  if ( *(_WORD *)(v9 + 10) )
  {
    v22 = *(void **)(v9 + 32);
    *(_DWORD *)(v9 + 32) = PerfTimer::allocate((PerfTimer *)this, (PerfTimer *)(*(unsigned __int16 *)(v9 + 10) + 1));
    memcpy(*(void **)(*(_DWORD *)(v8 - 4) + 32), v22, 40 * *(unsigned __int16 *)(*(_DWORD *)(v8 - 4) + 10));
    PerfTimer::rawRelease((PerfTimer *)this, (Node *)v22, (PerfTimer *)*(unsigned __int16 *)(*(_DWORD *)(v8 - 4) + 10));
  }
  else
  {
    *(_DWORD *)(v9 + 32) = PerfTimer::allocate((PerfTimer *)this, (PerfTimer *)((char *)&dword_0 + 1));
  }
  v10 = *(_DWORD *)(v8 - 4);
  v11 = *(unsigned __int16 *)(v10 + 10);
  v23 = *(_DWORD *)(v10 + 32);
  v12 = getTimeS();
  v13 = v23 + 40 * v11;
  *(_DWORD *)v13 = a2;
  *(_BYTE *)(v13 + 10) = 0;
  *(_BYTE *)(v13 + 11) = 0;
  *(_BYTE *)(v13 + 16) = 0;
  *(_BYTE *)(v13 + 17) = 0;
  *(_BYTE *)(v13 + 18) = 0;
  *(_BYTE *)(v13 + 19) = 0;
  *(_BYTE *)(v13 + 20) = 0;
  *(_BYTE *)(v13 + 21) = 0;
  *(_BYTE *)(v13 + 22) = 0;
  *(_BYTE *)(v13 + 23) = 0;
  *(_BYTE *)(v13 + 32) = 0;
  *(_BYTE *)(v13 + 33) = 0;
  *(_BYTE *)(v13 + 34) = 0;
  *(_BYTE *)(v13 + 35) = 0;
  *(_DWORD *)(v13 + 4) = a3;
  *(_WORD *)(v13 + 8) = a4;
  v14 = *(this + 1);
  v15 = *(this + 2);
  *(_DWORD *)(v13 + 24) = v12;
  *(_DWORD *)(v13 + 28) = v16;
  v17 = *(_DWORD *)(*(_DWORD *)(v8 - 4) + 32) + 40 * *(unsigned __int16 *)(*(_DWORD *)(v8 - 4) + 10);
  v24 = v17;
  ++*(_WORD *)(*(_DWORD *)(v8 - 4) + 10);
  if ( v14 == v15 )
    goto LABEL_16;
  if ( v14 )
  {
    *v14 = v17;
    v14 = *(this + 1);
  }
LABEL_8:
  *(this + 1) = v14 + 1;
LABEL_9:
  *(this + 48) = (int *)((char *)*(this + 48) + 1);
}


// ===== _ZN9PerfTimer11getStringIdEPKc @ 0x1b74bc =====
int __fastcall PerfTimer::getStringId(PerfTimer *this, unsigned int a2)
{
  unsigned int v3; // r7
  unsigned int v5; // r1
  int ***v6; // r3
  int v7; // r8
  int **v8; // r10
  unsigned int v9; // r11
  int **v10; // r4
  unsigned int v11; // r5
  int v12; // r4
  _DWORD *v13; // r0
  _DWORD *v14; // r0

  v3 = *((_DWORD *)this + 111);
  v5 = a2 % v3;
  v6 = *(int ****)(*((_DWORD *)this + 110) + 4 * v5);
  v7 = v5;
  if ( v6 )
  {
    v8 = *v6;
    v9 = (unsigned int)(*v6)[1];
    v10 = *v6;
    v11 = v9;
    do
    {
      if ( a2 == v11 )
        return *((unsigned __int16 *)v10 + 4);
      v10 = (int **)*v10;
      if ( !v10 )
        break;
      v11 = (unsigned int)v10[1];
    }
    while ( v5 == v11 % v3 );
    v12 = *((_DWORD *)this + 116);
    while ( v9 != a2 )
    {
      v8 = (int **)*v8;
      if ( v8 )
      {
        v9 = (unsigned int)v8[1];
        if ( v5 == v9 % v3 )
          continue;
      }
      goto LABEL_10;
    }
    v14 = v8 + 2;
  }
  else
  {
    v12 = *((_DWORD *)this + 116);
LABEL_10:
    v13 = (_DWORD *)operator new(0xCu);
    if ( v13 )
    {
      v13[1] = a2;
      *v13 = 0;
      v13[2] = 0;
    }
    v14 = std::_Hashtable<char const*,std::pair<char const* const,int>,std::allocator<std::pair<char const* const,int>>,std::__detail::_Select1st,std::equal_to<char const*>,std::hash<char const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>::_M_insert_unique_node(
            (int)this + 440,
            v7,
            a2,
            v13)
        + 2;
  }
  *v14 = v12;
  ++*((_DWORD *)this + 116);
  return (unsigned __int16)v12;
}


// ===== _ZN9PerfTimer9serializeEPNS_4NodeE @ 0x1b7568 =====
int __fastcall PerfTimer::serialize(PerfTimer *this, Node *a2)
{
  RakNet::BitStream *v4; // r10
  RakNet::BitStream *v5; // r10
  unsigned __int8 *v6; // r10
  RakNet::BitStream *v7; // r9
  unsigned __int8 *v8; // r10
  RakNet::BitStream *v9; // r9
  unsigned __int8 *v10; // r10
  RakNet::BitStream *v11; // r9
  RakNet::BitStream *v12; // r9
  int result; // r0
  int v14; // r4
  int v15; // r5
  Node *v16; // r1
  RakNet::BitStream *v17; // r0
  RakNet::BitStream *v18; // r0
  RakNet::BitStream *v19; // r0
  RakNet::BitStream *v20; // r0
  RakNet::BitStream *v21; // r0
  RakNet::BitStream *v22; // r0
  unsigned __int8 v23[8]; // [sp+0h] [bp-1Ch] BYREF
  unsigned __int8 v24[4]; // [sp+8h] [bp-14h] BYREF
  unsigned __int8 v25[8]; // [sp+Ch] [bp-10h] BYREF

  v4 = (RakNet::BitStream *)*((_DWORD *)this + 117);
  *(_WORD *)v23 = PerfTimer::getStringId(this, *(_DWORD *)a2);
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v22 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v22 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v22);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    RakNet::BitStream::WriteBits(v4, v23, 0x10u, 1);
  }
  else
  {
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)v23, v24, (unsigned __int8 *)&dword_0 + 2, 0);
    RakNet::BitStream::WriteBits(v4, v24, 0x10u, 1);
  }
  v5 = (RakNet::BitStream *)*((_DWORD *)this + 117);
  *(_WORD *)v23 = PerfTimer::getStringId(this, *((_DWORD *)a2 + 1));
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v21 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v21 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v21);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    RakNet::BitStream::WriteBits(v5, v23, 0x10u, 1);
  }
  else
  {
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)v23, v24, (unsigned __int8 *)&dword_0 + 2, 0);
    RakNet::BitStream::WriteBits(v5, v24, 0x10u, 1);
  }
  v6 = (unsigned __int8 *)a2 + 8;
  v7 = (RakNet::BitStream *)*((_DWORD *)this + 117);
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v20 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v20 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v20);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( !RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    v6 = v24;
    RakNet::BitStream::ReverseBytes((Node *)((char *)a2 + 8), v24, (unsigned __int8 *)&dword_0 + 2, 0);
  }
  RakNet::BitStream::WriteBits(v7, v6, 0x10u, 1);
  v8 = (unsigned __int8 *)a2 + 16;
  v9 = (RakNet::BitStream *)*((_DWORD *)this + 117);
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v19 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v19 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v19);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( !RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    v8 = v25;
    RakNet::BitStream::ReverseBytes((Node *)((char *)a2 + 16), v25, (unsigned __int8 *)&byte_8, 0);
  }
  RakNet::BitStream::WriteBits(v9, v8, 0x40u, 1);
  v10 = (unsigned __int8 *)a2 + 24;
  v11 = (RakNet::BitStream *)*((_DWORD *)this + 117);
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v17 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v17 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v17);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( !RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    v10 = v25;
    RakNet::BitStream::ReverseBytes((Node *)((char *)a2 + 24), v25, (unsigned __int8 *)&byte_8, 0);
  }
  RakNet::BitStream::WriteBits(v11, v10, 0x40u, 1);
  v12 = (RakNet::BitStream *)*((_DWORD *)this + 117);
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v18 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v18 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v18);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    result = RakNet::BitStream::WriteBits(v12, (const unsigned __int8 *)a2 + 10, 0x10u, 1);
  }
  else
  {
    RakNet::BitStream::ReverseBytes((Node *)((char *)a2 + 10), v24, (unsigned __int8 *)&dword_0 + 2, 0);
    result = RakNet::BitStream::WriteBits(v12, v24, 0x10u, 1);
  }
  if ( *((_WORD *)a2 + 5) )
  {
    v14 = 0;
    v15 = 0;
    do
    {
      ++v15;
      v16 = (Node *)(*((_DWORD *)a2 + 8) + v14);
      v14 += 40;
      result = PerfTimer::serialize(this, v16);
    }
    while ( *((unsigned __int16 *)a2 + 5) > v15 );
  }
  return result;
}


// ===== _ZN9PerfTimer3popEv @ 0x1b77b0 =====
void __fastcall PerfTimer::pop(PerfTimer *this)
{
  int v2; // r3
  int v3; // r5
  double v4; // r0
  int v5; // r2
  Node *v6; // r5

  v2 = *((_DWORD *)this + 48);
  if ( v2 )
  {
    *((_DWORD *)this + 48) = v2 - 1;
    v3 = *((_DWORD *)this + 1);
    LODWORD(v4) = getTimeS();
    v5 = *((_DWORD *)this + 48);
    *(double *)(*(_DWORD *)(v3 - 4) + 16) = v4 - *(double *)(*(_DWORD *)(v3 - 4) + 24);
    if ( !v5 )
    {
      v6 = *(Node **)(*((_DWORD *)this + 1) - 4);
      ++*((_DWORD *)this + 119);
      PerfTimer::serialize(this, v6);
      PerfTimer::releaseNodeChildren(this, v6, 1);
    }
    *((_DWORD *)this + 1) -= 4;
  }
}


// ===== DATA _ZN9PerfTimer27MultiplyDeBruijnBitPositionE @ 0x3ef66c =====
// hex: 00000000010000001c000000020000001d0000000e0000001800000003000000
// ===== DATA _ZN9PerfTimer27MultiplyDeBruijnBitPositionE_ptr @ 0x481e00 =====
// hex: 6cf63e00ccbaf50078baf50054baf5004440480094baf5001440480090baf500
// ===== DATA _ZN9PerfTimer4pathE_ptr @ 0x481e04 =====
// hex: ccbaf50078baf50054baf5004440480094baf5001440480090baf50098b8f500
// ===== DATA _ZN9PerfTimer7enabledE_ptr @ 0x481e7c =====
// hex: 98baf50038cbf9003cccf90088caf90000cbf90068caf9006ccaf90074caf900
// ===== DATA _ZN9PerfTimer4testE_ptr @ 0x481f88 =====
// hex: 9cbaf50098aa420078aa4200e0bdf9002da6190028bdf90021ab1900f0bcf900
// ===== DATA _ZN9PerfTimer7enabledE @ 0xf5ba98 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN9PerfTimer4testE @ 0xf5ba9c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN9PerfTimer4pathE @ 0xf5bacc =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
