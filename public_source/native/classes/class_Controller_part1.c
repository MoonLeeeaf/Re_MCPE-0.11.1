// ===== _ZN10Controller11feedTriggerEif @ 0x1ee1d8 =====
char *__fastcall Controller::feedTrigger(Controller *this, int a2, float a3)
{
  char *result; // r0

  result = (char *)&Controller::triggerValues + 4 * (_DWORD)this;
  *((_DWORD *)result - 1) = a2;
  Controller::inReset = 0;
  return result;
}


// ===== _ZN10Controller15linearTransformEfffb @ 0x1ee204 =====
float __fastcall Controller::linearTransform(Controller *this, float a2, float a3, float a4, bool a5)
{
  float v5; // s14
  float v6; // s11

  v5 = a2;
  if ( *(float *)&this < 0.0 )
    v5 = -a2;
  if ( fabsf(v5) >= fabsf(*(float *)&this) )
    return 0.0;
  v6 = (float)(*(float *)&this - v5) * a3;
  if ( a4 == 0.0 || fabsf(v6) <= 1.0 )
    return (float)(*(float *)&this - v5) * a3;
  if ( v6 > 0.0 )
    return 1.0;
  return -1.0;
}


// ===== _ZN10Controller12isValidStickEi @ 0x1ee270 =====
bool __fastcall Controller::isValidStick(Controller *this, int a2)
{
  return (unsigned int)this - 1 <= 1;
}


// ===== _ZN10Controller9isTouchedEi @ 0x1ee27c =====
int __fastcall Controller::isTouched(Controller *this, int a2)
{
  int result; // r0

  result = Controller::isValidStick(this, a2);
  if ( result )
    return Controller::isTouchedValues[(_DWORD)this - 1];
  return result;
}


// ===== _ZN10Controller4feedEiiff @ 0x1ee2a0 =====
char *__fastcall Controller::feed(Controller *this, int a2, int a3, float a4, float a5)
{
  char *result; // r0
  int v10; // r5

  result = (char *)Controller::isValidStick(this, a2);
  if ( result )
  {
    result = (char *)this - 1;
    v10 = 4 * ((_DWORD)this - 1);
    Controller::isTouchedValues[(_DWORD)result] = a2 != 0;
    *(_DWORD *)((char *)&Controller::stickValuesX + v10) = a3;
    *(float *)((char *)&Controller::stickValuesY + v10) = a4;
    Controller::inReset = 0;
  }
  return result;
}


// ===== _ZN10Controller4getXEi @ 0x1ee308 =====
int __fastcall Controller::getX(Controller *this, int a2)
{
  if ( Controller::isValidStick(this, a2) )
    return Controller::stickValuesX[(_DWORD)this - 1];
  else
    return 0;
}


// ===== _ZN10Controller4getYEi @ 0x1ee330 =====
int __fastcall Controller::getY(Controller *this, int a2)
{
  if ( Controller::isValidStick(this, a2) )
    return Controller::stickValuesY[(_DWORD)this - 1];
  else
    return 0;
}


// ===== _ZN10Controller13getXDirectionEif @ 0x1ee358 =====
int __fastcall Controller::getXDirection(Controller *this, int a2, float a3)
{
  int v5; // r1
  int v7; // r1
  float v8; // r0

  if ( !Controller::isValidStick(this, a2) || !Controller::isTouched(this, v5) )
    return 0;
  v8 = COERCE_FLOAT(Controller::getX(this, v7));
  if ( *(float *)&a2 <= v8 )
    return 2;
  if ( v8 > (float)-*(float *)&a2 )
    return 0;
  return 4;
}


// ===== _ZN10Controller13getYDirectionEif @ 0x1ee3a8 =====
int __fastcall Controller::getYDirection(Controller *this, int a2, float a3)
{
  int v5; // r1
  int v7; // r1
  float v8; // r0

  if ( !Controller::isValidStick(this, a2) || !Controller::isTouched(this, v5) )
    return 0;
  v8 = COERCE_FLOAT(Controller::getY(this, v7));
  if ( *(float *)&a2 <= v8 )
    return 1;
  if ( v8 > (float)-*(float *)&a2 )
    return 0;
  return 3;
}


// ===== _ZN10Controller12getDirectionEi @ 0x1ee3f8 =====
int __fastcall Controller::getDirection(Controller *this, int a2)
{
  int v3; // r1
  int v5; // r1
  int v6; // r1
  float v7; // s15
  float v8; // r2
  float v9; // s14

  if ( !Controller::isValidStick(this, a2) || !Controller::isTouched(this, v3) )
    return 0;
  v7 = fabsf(COERCE_FLOAT(Controller::getX(this, v5)));
  v9 = fabsf(COERCE_FLOAT(Controller::getY(this, v6)));
  if ( v9 < v7 )
    v9 = v7;
  if ( v7 == v9 )
    return Controller::getXDirection(this, 1050253722, v8);
  else
    return Controller::getYDirection(this, 1050253722, v8);
}


// ===== _ZN10Controller15getTransformedXEiffb @ 0x1ee470 =====
float __fastcall Controller::getTransformedX(Controller *this, int a2, float a3, float a4, bool a5)
{
  if ( Controller::isValidStick(this, a2) )
    return Controller::linearTransform(
             (Controller *)Controller::stickValuesX[(_DWORD)this - 1],
             *(float *)&a2,
             a3,
             a4,
             a5);
  else
    return 0.0;
}


// ===== _ZN10Controller15getTransformedYEiffb @ 0x1ee4b0 =====
float __fastcall Controller::getTransformedY(Controller *this, int a2, float a3, float a4, bool a5)
{
  if ( Controller::isValidStick(this, a2) )
    return Controller::linearTransform(
             (Controller *)Controller::stickValuesY[(_DWORD)this - 1],
             *(float *)&a2,
             a3,
             a4,
             a5);
  else
    return 0.0;
}


// ===== _ZN10Controller14isValidTriggerEi @ 0x1ee4f0 =====
bool __fastcall Controller::isValidTrigger(Controller *this, int a2)
{
  return (unsigned int)this - 1 <= 1;
}


// ===== _ZN10Controller11getPressureEi @ 0x1ee4fc =====
int __fastcall Controller::getPressure(Controller *this, int a2)
{
  if ( Controller::isValidTrigger(this, a2) )
    return Controller::triggerValues[(_DWORD)this - 1];
  else
    return 0;
}


// ===== _ZN10Controller5resetEv @ 0x1ee524 =====
char *__fastcall Controller::reset(Controller *this, int a2, int a3, float a4)
{
  float v4; // r2
  float v5; // r2
  char *result; // r0
  float v7; // [sp+0h] [bp-4h]

  Controller::feed((Controller *)((char *)&dword_0 + 1), 0, 0, 0.0, a4);
  Controller::feed((Controller *)((char *)&dword_0 + 2), 0, 0, 0.0, v7);
  Controller::feedTrigger((Controller *)((char *)&dword_0 + 1), 0, v4);
  result = Controller::feedTrigger((Controller *)((char *)&dword_0 + 2), 0, v5);
  Controller::inReset = 1;
  return result;
}


// ===== _ZN10Controller7isResetEv @ 0x1ef904 =====
int __fastcall Controller::isReset(Controller *this)
{
  return (unsigned __int8)Controller::inReset;
}


// ===== DATA _ZN10Controller21DIRECTION_Y_THRESHOLDE @ 0x3ef7b8 =====
// hex: 9a99993e9a99993e0000803f0000803e0000503f0000403e1b1b1e002c31b300
// ===== DATA _ZN10Controller21DIRECTION_X_THRESHOLDE @ 0x3ef7bc =====
// hex: 9a99993e0000803f0000803e0000503f0000403e1b1b1e002c31b3001a513b00
// ===== DATA _ZN10Controller13triggerValuesE_ptr @ 0x482364 =====
// hex: e4c8f900e0c8f900ecc8f900f8c8f900f0c8f90068164300e8d0420088d14200
// ===== DATA _ZN10Controller7inResetE_ptr @ 0x482368 =====
// hex: e0c8f900ecc8f900f8c8f900f0c8f90068164300e8d0420088d142008057fa00
// ===== DATA _ZN10Controller15isTouchedValuesE_ptr @ 0x48236c =====
// hex: ecc8f900f8c8f900f0c8f90068164300e8d0420088d142008057fa007457fa00
// ===== DATA _ZN10Controller12stickValuesXE_ptr @ 0x482370 =====
// hex: f8c8f900f0c8f90068164300e8d0420088d142008057fa007457fa00c0a2f500
// ===== DATA _ZN10Controller12stickValuesYE_ptr @ 0x482374 =====
// hex: f0c8f90068164300e8d0420088d142008057fa007457fa00c0a2f500bca2f500
// ===== DATA _ZN10Controller7inResetE @ 0xf9c8e0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN10Controller13triggerValuesE @ 0xf9c8e4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN10Controller15isTouchedValuesE @ 0xf9c8ec =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN10Controller12stickValuesYE @ 0xf9c8f0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN10Controller12stickValuesXE @ 0xf9c8f8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
