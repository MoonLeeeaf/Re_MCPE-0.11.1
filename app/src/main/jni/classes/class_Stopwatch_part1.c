// ===== _ZN9StopwatchD2Ev @ 0x2da980 =====
// Alternative name is '_ZN9StopwatchD1Ev'
void __fastcall Stopwatch::~Stopwatch(Stopwatch *this)
{
  *(_DWORD *)this = &off_440580;
}


// ===== _ZN9Stopwatch5printERKSs @ 0x2db3cc =====
void Stopwatch::print()
{
  ;
}


// ===== _ZN9StopwatchD0Ev @ 0x2dbdbc =====
void __fastcall Stopwatch::~Stopwatch(Stopwatch *this)
{
  *(_DWORD *)this = &off_440580;
  operator delete(this);
}


// ===== _ZN9Stopwatch4stopEv @ 0x2f2f80 =====
__int64 __fastcall Stopwatch::stop(Stopwatch *this)
{
  double TimeS; // r0
  double v4; // d6
  double v5; // d7
  double v6; // d7
  int v7; // r1

  if ( *((double *)this + 1) == -1.0 )
    return 0;
  TimeS = getTimeS();
  v4 = *((double *)this + 4);
  v5 = TimeS - *((double *)this + 1);
  *((double *)this + 3) = v5;
  if ( v5 > v4 )
    *((double *)this + 4) = v5;
  v6 = v5 + *((double *)this + 2);
  v7 = *((_DWORD *)this + 10) + 1;
  *((_QWORD *)this + 1) = 0xBFF0000000000000LL;
  *((_DWORD *)this + 10) = v7;
  *((double *)this + 2) = v6;
  return *(_QWORD *)&v6;
}


// ===== _ZN9Stopwatch12stopContinueEv @ 0x2f2ff8 =====
__int64 __fastcall Stopwatch::stopContinue(Stopwatch *this)
{
  double TimeS; // r0
  double v4; // d5
  double v5; // d7
  double v6; // d7
  int v7; // r3

  if ( *((double *)this + 1) == -1.0 )
    return 0;
  TimeS = getTimeS();
  v4 = *((double *)this + 4);
  v5 = TimeS - *((double *)this + 1);
  *((double *)this + 3) = v5;
  if ( v5 > v4 )
    *((double *)this + 4) = v5;
  v6 = v5 + *((double *)this + 2);
  v7 = *((_DWORD *)this + 10);
  *((double *)this + 1) = TimeS;
  *((_DWORD *)this + 10) = v7 + 1;
  *((double *)this + 2) = v6;
  return *(_QWORD *)&v6;
}


// ===== _ZN9Stopwatch5startEv @ 0x2f3340 =====
double __fastcall Stopwatch::start(Stopwatch *this)
{
  double result; // r0

  result = getTimeS();
  *((double *)this + 1) = result;
  return result;
}


// ===== _ZN9Stopwatch7getLastEv @ 0x2f3350 =====
__int64 __fastcall Stopwatch::getLast(Stopwatch *this)
{
  return *((_QWORD *)this + 3);
}


// ===== _ZN9Stopwatch8getTotalEv @ 0x2f33ac =====
__int64 __fastcall Stopwatch::getTotal(Stopwatch *this)
{
  return *((_QWORD *)this + 2);
}


// ===== _ZN9Stopwatch6getMaxEv @ 0x2f33b4 =====
__int64 __fastcall Stopwatch::getMax(Stopwatch *this)
{
  return *((_QWORD *)this + 4);
}


// ===== _ZN9Stopwatch8getCountEv @ 0x2f33c0 =====
int __fastcall Stopwatch::getCount(Stopwatch *this)
{
  return *((_DWORD *)this + 10);
}


// ===== _ZN9Stopwatch5resetEv @ 0x2f33c4 =====
_QWORD *__fastcall Stopwatch::reset(_QWORD *this)
{
  *(this + 2) = 0;
  *(this + 4) = 0;
  *(this + 1) = 0xBFF0000000000000LL;
  return this;
}


// ===== _ZN9StopwatchC1Ev @ 0x2f33e4 =====
// Alternative name is '_ZN9StopwatchC2Ev'
void __fastcall Stopwatch::Stopwatch(Stopwatch *this)
{
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *(_DWORD *)this = &off_440580;
  Stopwatch::reset(this);
}


// ===== _ZN9Stopwatch10printEveryEiRKSs @ 0x2f3464 =====
int *__fastcall Stopwatch::printEvery(int *result, int a2, int a3)
{
  int v3; // r4
  int v4; // r4

  v3 = result[11] + 1;
  if ( v3 >= a2 )
  {
    v4 = *result;
    result[11] = 0;
    return (int *)(*(int (__fastcall **)(int *, int))(v4 + 16))(result, a3);
  }
  else
  {
    result[11] = v3;
  }
  return result;
}


// ===== DATA _ZTV9Stopwatch @ 0x440578 =====
// hex: 000000000000000081a92d00bdbd2d00812f2f00f92f2f00cdb32d0000000000
// ===== DATA _ZTV9Stopwatch_ptr @ 0x481e58 =====
// hex: 7805440040bbf500b4f83e00d809fa004cc9f9001cc9f900b8bdf90068bdf900
