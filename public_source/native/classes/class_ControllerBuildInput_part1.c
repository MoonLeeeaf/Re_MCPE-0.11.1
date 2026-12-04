// ===== _ZN20ControllerBuildInputD2Ev @ 0x287260 =====
// Alternative name is '_ZN20ControllerBuildInputD1Ev'
void __fastcall ControllerBuildInput::~ControllerBuildInput(ControllerBuildInput *this)
{
  *(_DWORD *)this = &off_4278D0;
}


// ===== _ZN20ControllerBuildInputD0Ev @ 0x2876f0 =====
void __fastcall ControllerBuildInput::~ControllerBuildInput(ControllerBuildInput *this)
{
  ControllerBuildInput::~ControllerBuildInput(this);
  operator delete(this);
}


// ===== _ZN20ControllerBuildInputC1Ev @ 0x29ff50 =====
// Alternative name is '_ZN20ControllerBuildInputC2Ev'
void __fastcall ControllerBuildInput::ControllerBuildInput(ControllerBuildInput *this)
{
  *((_BYTE *)this + 4) = 0;
  *((_DWORD *)this + 2) = 0;
  *(_DWORD *)this = &off_43CF40;
}


// ===== _ZN20ControllerBuildInput15isPerformingUseEv @ 0x29ff74 =====
bool __fastcall ControllerBuildInput::isPerformingUse(ControllerBuildInput *this, int a2)
{
  return COERCE_FLOAT(Controller::getPressure((Controller *)((char *)&dword_0 + 1), a2)) >= 0.75;
}


// ===== _ZN20ControllerBuildInput18isPerformingRemoveEv @ 0x29ff94 =====
bool __fastcall ControllerBuildInput::isPerformingRemove(ControllerBuildInput *this, int a2)
{
  return COERCE_FLOAT(Controller::getPressure((Controller *)((char *)&dword_0 + 2), a2)) >= 0.75;
}


// ===== _ZN20ControllerBuildInput9tickBuildEP6PlayerP20BuildActionIntention @ 0x29ffb4 =====
int __fastcall ControllerBuildInput::tickBuild(int a1, int a2, _DWORD *a3)
{
  ControllerBuildInput *isPerformingUse; // r0
  int v6; // r1
  int result; // r0

  isPerformingUse = (ControllerBuildInput *)ControllerBuildInput::isPerformingUse((ControllerBuildInput *)a1, a2);
  if ( isPerformingUse
    && (isPerformingUse = (ControllerBuildInput *)getTimeMs(), (int)isPerformingUse - *(_DWORD *)(a1 + 8) >= 400) )
  {
    *(_DWORD *)(a1 + 8) = isPerformingUse;
    *a3 = 17;
    return 1;
  }
  else
  {
    result = ControllerBuildInput::isPerformingRemove(isPerformingUse, v6);
    if ( result )
    {
      result = *(unsigned __int8 *)(a1 + 4);
      if ( *(_BYTE *)(a1 + 4) )
      {
        *a3 = 10;
        *(_BYTE *)(a1 + 4) = 0;
      }
      else
      {
        *a3 = 12;
        *(_BYTE *)(a1 + 4) = 1;
        return 1;
      }
    }
  }
  return result;
}


// ===== DATA _ZTV20ControllerBuildInput @ 0x43cf38 =====
// hex: 000000000000000061722800f176280001c41500b5ff29000000000000000000
// ===== DATA _ZTV20ControllerBuildInput_ptr @ 0x483268 =====
// hex: 38cf43002021fa0050fe3e001c21fa001821fa00e8cf430088d0430000ab4300
