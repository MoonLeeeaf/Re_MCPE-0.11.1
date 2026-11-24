// ===== _ZN14StopwatchNLastD1Ev @ 0x2dc7ac =====
// Alternative name is '_ZN14StopwatchNLastD2Ev'
void __fastcall StopwatchNLast::~StopwatchNLast(StopwatchNLast *this)
{
  void *v2; // r0

  v2 = (void *)*((_DWORD *)this + 14);
  *(_DWORD *)this = &off_4405A0;
  if ( v2 )
    operator delete[](v2);
  *((_DWORD *)this + 18) = &off_440580;
  *(_DWORD *)this = &off_440580;
}


// ===== _ZN14StopwatchNLastD0Ev @ 0x2dc7e0 =====
void __fastcall StopwatchNLast::~StopwatchNLast(StopwatchNLast *this)
{
  StopwatchNLast::~StopwatchNLast(this);
  operator delete(this);
}


// ===== _ZN14StopwatchNLast4stopEv @ 0x2f3358 =====
__int64 __fastcall StopwatchNLast::stop(StopwatchNLast *this)
{
  __int64 v2; // r4
  double v3; // d7
  int v4; // r0
  int v5; // r1
  int v6; // r3
  int v7; // r2
  int v8; // r1
  double *v9; // r7
  double v10; // d5
  double *v11; // r3

  v2 = Stopwatch::stop(this);
  v3 = COERCE_DOUBLE(Stopwatch::getLast(this));
  v4 = *((_DWORD *)this + 12);
  v5 = *((_DWORD *)this + 13);
  v6 = *((_DWORD *)this + 14);
  v7 = v5 + 1;
  v8 = 8 * v5;
  v9 = (double *)(v6 + v8);
  if ( v7 != v4 )
    v8 += 8;
  v10 = *v9;
  if ( v7 == v4 )
    v8 = 0;
  *((_DWORD *)this + 13) = v7;
  v11 = (double *)(v6 + v8);
  if ( v7 == v4 )
    *((_DWORD *)this + 13) = v8;
  *v11 = v3;
  *((double *)this + 8) = *((double *)this + 8) - v10 + v3;
  return v2;
}


// ===== _ZN14StopwatchNLast5printERKSs @ 0x2f33bc =====
// attributes: thunk
__int64 __fastcall StopwatchNLast::print(Stopwatch *this)
{
  return Stopwatch::getMax(this);
}


// ===== _ZN14StopwatchNLastC1Ei @ 0x2f340c =====
// Alternative name is '_ZN14StopwatchNLastC2Ei'
void __fastcall StopwatchNLast::StopwatchNLast(StopwatchNLast *this, int a2)
{
  unsigned int v4; // r0
  unsigned int v5; // r0
  void *v6; // r0
  size_t v7; // r2

  Stopwatch::Stopwatch(this);
  *((_QWORD *)this + 8) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 12) = a2;
  *(_DWORD *)this = &off_4405A0;
  Stopwatch::Stopwatch((StopwatchNLast *)((char *)this + 72));
  v4 = *((_DWORD *)this + 12);
  if ( v4 > 0xFE00000 )
    v5 = -1;
  else
    v5 = 8 * v4;
  v6 = (void *)operator new[](v5);
  v7 = 8 * *((_DWORD *)this + 12);
  *((_DWORD *)this + 14) = v6;
  memset(v6, 0, v7);
}


// ===== DATA _ZTV14StopwatchNLast @ 0x440598 =====
// hex: 0000000000000000adc72d00e1c72d0059332f00f92f2f00bd332f0000000000
// ===== DATA _ZN14StopwatchNLastD1Ev_ptr @ 0x48343c =====
// hex: adc72d00a027fa004057fa00d8fd3e00b50a2b00c92a2b00f52a2b0045512b00
// ===== DATA _ZTV14StopwatchNLast_ptr @ 0x483488 =====
// hex: 98054400b0244400b8054400980c440050d74300281e44008856fa008c56fa00
