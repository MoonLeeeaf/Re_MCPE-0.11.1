// ===== _ZN16SlimeMoveControlD2Ev @ 0x1c2f0c =====
// Alternative name is '_ZN16SlimeMoveControlD1Ev'
void __fastcall SlimeMoveControl::~SlimeMoveControl(SlimeMoveControl *this)
{
  *(_DWORD *)this = &off_433070;
}


// ===== _ZN16SlimeMoveControlD0Ev @ 0x1c35e0 =====
void __fastcall SlimeMoveControl::~SlimeMoveControl(SlimeMoveControl *this)
{
  *(_DWORD *)this = &off_433070;
  operator delete(this);
}


// ===== _ZN16SlimeMoveControl4tickEv @ 0x1c7824 =====
int __fastcall SlimeMoveControl::tick(SlimeMoveControl *this)
{
  float *v2; // r5
  float v3; // s16
  float v4; // r0
  int v5; // r3
  float v6; // s15
  float v7; // s15
  Mob *v8; // r6
  float v9; // s16
  float v10; // r0
  int v11; // r3
  int v12; // r2
  Mob *v13; // r0
  float v14; // s16
  float v15; // s15
  int v17; // r0
  int v18; // r3
  JumpControl *JumpControl; // r0

  v2 = (float *)*((_DWORD *)this + 9);
  v3 = v2[21];
  v4 = fmodf(*((float *)this + 7) - v3, 360.0);
  v5 = *((unsigned __int8 *)this + 24);
  v6 = v4;
  if ( v4 >= 180.0 )
    v6 = v4 - 360.0;
  if ( v6 < -180.0 )
    v6 = v6 + 360.0;
  if ( v6 > 30.0 )
    v6 = 30.0;
  if ( v6 < -30.0 )
    v6 = -30.0;
  v7 = v6 + v3;
  v2[21] = v7;
  v2[87] = v7;
  v2[85] = v7;
  if ( !v5 )
    return Mob::setYya((Mob *)v2, 0.0);
  v8 = (Mob *)*((_DWORD *)this + 1);
  *((_BYTE *)this + 24) = 0;
  if ( *((_BYTE *)v8 + 269) )
  {
    v9 = *((float *)this + 5);
    v10 = (*(float (__fastcall **)(Mob *))(*(_DWORD *)v8 + 464))(v8);
    Mob::setSpeed(v8, v10 * v9);
    v11 = *((_DWORD *)this + 8);
    *((_DWORD *)this + 8) = v11 - 1;
    if ( v11 <= 0 )
    {
      v17 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 9) + 732))(*((_DWORD *)this + 9));
      v18 = *((unsigned __int8 *)this + 40);
      *((_DWORD *)this + 8) = v17;
      if ( v18 )
        *((_DWORD *)this + 8) = v17 / 3;
      JumpControl = (JumpControl *)Mob::getJumpControl(*((Mob **)this + 9));
      JumpControl::jump(JumpControl);
      return (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 9) + 740))(*((_DWORD *)this + 9));
    }
    else
    {
      v12 = *((_DWORD *)this + 9);
      v13 = (Mob *)*((_DWORD *)this + 1);
      *(_DWORD *)(v12 + 2960) = 0;
      *(_DWORD *)(v12 + 2956) = 0;
      return Mob::setSpeed(v13, 0.0);
    }
  }
  else
  {
    v14 = *((float *)this + 5);
    v15 = COERCE_FLOAT((*(int (__fastcall **)(float *))(*(_DWORD *)v2 + 464))(v2));
    return Mob::setSpeed((Mob *)v2, v15 * v14);
  }
}


// ===== DATA _ZTV16SlimeMoveControl @ 0x431500 =====
// hex: 00000000000000000d2f1c00e1351c0025781c00000000000000000000000000
// ===== DATA _ZTV16SlimeMoveControl_ptr @ 0x4823b0 =====
// hex: 00154300a8154300781543004815430018154300d82c4300a8fa420068ea4200
