// ===== _ZN11MoveControlD2Ev @ 0x1c1dcc =====
// Alternative name is '_ZN11MoveControlD1Ev'
void __fastcall MoveControl::~MoveControl(MoveControl *this)
{
  *(_DWORD *)this = &off_433070;
}


// ===== _ZN11MoveControlD0Ev @ 0x1c34a4 =====
void __fastcall MoveControl::~MoveControl(MoveControl *this)
{
  *(_DWORD *)this = &off_433070;
  operator delete(this);
}


// ===== _ZN11MoveControl4tickEv @ 0x1c6d78 =====
int __fastcall MoveControl::tick(Mob **this)
{
  int result; // r0
  float *v3; // r5
  float v4; // s14
  float v5; // s10
  int v6; // r3
  int v7; // s17
  float v8; // s13
  bool v9; // fnf
  float v10; // s15
  float v11; // s14
  float v12; // s16
  float v13; // s17
  double v14; // r0
  float v15; // s18
  float v16; // s14
  float v17; // r0
  float (__fastcall *v18)(float *); // r3
  float v19; // s15
  float v20; // s19
  float v21; // r0
  JumpControl *JumpControl; // r0

  result = Mob::setYya(*(this + 1), 0.0);
  if ( *((_BYTE *)this + 24) )
  {
    v3 = (float *)*(this + 1);
    v4 = v3[37];
    v5 = *((float *)this + 2);
    v6 = 0;
    *((_BYTE *)this + 24) = 0;
    v7 = (int)(float)(v4 + 0.5);
    v8 = (float)v7;
    v9 = (float)(v4 + 0.5) < (float)v7;
    v10 = v5 - v3[6];
    if ( (float)(v4 + 0.5) < (float)v7 )
      v6 = (int)(float)(v4 + 0.5) - 1;
    v11 = *((float *)this + 4) - v3[8];
    if ( v9 )
      v7 = v6;
    v12 = (float)(v10 * v10) + (float)(v11 * v11);
    if ( v9 )
      v8 = (float)v7;
    v13 = *((float *)this + 3) - v8;
    if ( (float)(v12 + (float)(v13 * v13)) >= 0.00000025 )
    {
      v14 = atan2(v11, v10);
      v15 = v3[21];
      v16 = v14 * 180.0 / 3.1416;
      v17 = fmodf((float)(v16 - 90.0) - v15, 360.0);
      v18 = *(float (__fastcall **)(float *))(*(_DWORD *)v3 + 464);
      v19 = v17;
      if ( v17 >= 180.0 )
        v19 = v17 - 360.0;
      v20 = *((float *)this + 5);
      if ( v19 < -180.0 )
        v19 = v19 + 360.0;
      if ( v19 > 30.0 )
        v19 = 30.0;
      if ( v19 < -30.0 )
        v19 = -30.0;
      v3[21] = v19 + v15;
      v21 = v18(v3);
      result = Mob::setSpeed((Mob *)v3, v21 * v20);
      if ( v13 > 0.0 && v12 < 1.0 )
      {
        JumpControl = (JumpControl *)Mob::getJumpControl(*(this + 1));
        return JumpControl::jump(JumpControl);
      }
    }
  }
  return result;
}


// ===== _ZN11MoveControlC2EP3Mob @ 0x1d8930 =====
// Alternative name is '_ZN11MoveControlC1EP3Mob'
void __fastcall MoveControl::MoveControl(MoveControl *this, Mob *a2)
{
  int v2; // r6
  int v3; // r12

  v2 = *((_DWORD *)a2 + 8);
  v3 = *((_DWORD *)a2 + 6);
  *((_DWORD *)this + 3) = *((_DWORD *)a2 + 7);
  *((_DWORD *)this + 4) = v2;
  *((_DWORD *)this + 5) = 0;
  *((_BYTE *)this + 24) = 0;
  *((_DWORD *)this + 1) = a2;
  *((_DWORD *)this + 2) = v3;
  *(_DWORD *)this = &off_433070;
}


// ===== _ZN11MoveControl9hasWantedEv @ 0x1d8964 =====
int __fastcall MoveControl::hasWanted(MoveControl *this)
{
  return *((unsigned __int8 *)this + 24);
}


// ===== _ZN11MoveControl8getSpeedEv @ 0x1d8968 =====
int __fastcall MoveControl::getSpeed(MoveControl *this)
{
  return *((_DWORD *)this + 5);
}


// ===== _ZN11MoveControl17setWantedPositionEffff @ 0x1d896c =====
int __fastcall MoveControl::setWantedPosition(int this, float a2, float a3, float a4, float a5)
{
  *(float *)(this + 12) = a3;
  *(float *)(this + 8) = a2;
  *(float *)(this + 20) = a5;
  *(float *)(this + 16) = a4;
  *(_BYTE *)(this + 24) = 1;
  return this;
}


// ===== DATA _ZN11MoveControl8MAX_TURNE @ 0x3ef814 =====
// hex: 0000f041be3786346f12033a3031323334353637383961626364656600000000
// ===== DATA _ZN11MoveControl13MIN_SPEED_SQRE @ 0x3ef818 =====
// hex: be3786346f12033a303132333435363738396162636465660000000005030402
// ===== DATA _ZN11MoveControl9MIN_SPEEDE @ 0x3ef81c =====
// hex: 6f12033a30313233343536373839616263646566000000000503040205040203
// ===== DATA _ZTV11MoveControl @ 0x433068 =====
// hex: 0000000000000000cd1d1c00a5341c00796d1c00000000000000000000000000
// ===== DATA _ZTV11MoveControl_ptr @ 0x481630 =====
// hex: 6830430090784200608c42004823430090fbf900e8ad4300006f4300988b4200
// ===== DATA _ZN11MoveControl13MIN_SPEED_SQRE_ptr @ 0x48321c =====
// hex: 18f83e008c22fa0048aa430068c74300a0c74300d8c7430060c84300a0c84300
