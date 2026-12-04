// ===== _ZN11LookControlD2Ev @ 0x20d980 =====
// Alternative name is '_ZN11LookControlD1Ev'
void __fastcall LookControl::~LookControl(LookControl *this)
{
  *(_DWORD *)this = &off_435838;
}


// ===== _ZN11LookControlD0Ev @ 0x20e440 =====
void __fastcall LookControl::~LookControl(LookControl *this)
{
  *(_DWORD *)this = &off_435838;
  operator delete(this);
}


// ===== _ZN11LookControl4tickEv @ 0x2117b8 =====
int __fastcall LookControl::tick(LookControl *this)
{
  float *v1; // r4
  int v3; // r3
  float v4; // s17
  float v5; // s16
  float v6; // r0
  float v7; // s15
  float v8; // s15
  float i; // s16
  int Navigation; // r0
  int result; // r0
  int v12; // r3
  float v13; // s15
  float v14; // s16
  float v15; // s16
  float v16; // s24
  float v17; // s25
  int v18; // r0
  float v19; // s15
  float v20; // s23
  float v21; // s20
  float v22; // s14
  double v23; // r0
  float v24; // s21
  float v25; // s20
  float v26; // s16
  float v27; // r0
  float v28; // s18
  float v29; // s17
  float v30; // s13
  float v31; // r0
  float v32; // s14
  float v33; // s15

  v1 = (float *)*((_DWORD *)this + 1);
  v3 = *((unsigned __int8 *)this + 16);
  v1[22] = 0.0;
  if ( v3 )
  {
    v12 = *(_DWORD *)v1;
    v13 = v1[6];
    v14 = *((float *)this + 5);
    *((_BYTE *)this + 16) = 0;
    v15 = v14 - v13;
    v16 = v1[7];
    v17 = *((float *)this + 6);
    v18 = (*(int (__fastcall **)(float *))(v12 + 164))(v1);
    v1 = (float *)*((_DWORD *)this + 1);
    v19 = *((float *)this + 7) - v1[8];
    v20 = *(float *)&v18;
    v21 = sqrt((float)((float)(v15 * v15) + (float)(v19 * v19)));
    v22 = atan2(v19, v15) * 180.0 / 3.1416;
    v23 = atan2((float)((float)(v17 - v16) - v20), v21);
    v24 = v1[22];
    v25 = *((float *)this + 3);
    v26 = v23 * 180.0 / 3.1416;
    v27 = fmodf(-(float)(v26 + v24), 360.0);
    v28 = v1[87];
    v29 = *((float *)this + 2);
    v30 = v27;
    if ( v27 >= 180.0 )
      v30 = v27 - 360.0;
    if ( v30 < -180.0 )
      v30 = v30 + 360.0;
    if ( v30 > v25 )
      v30 = v25;
    if ( v30 < (float)-v25 )
      v30 = -v25;
    v1[22] = v30 + v24;
    v31 = fmodf((float)(v22 - 90.0) - v28, 360.0);
    v32 = v31;
    if ( v31 >= 180.0 )
      v32 = v31 - 360.0;
    v5 = v1[85];
    if ( v32 < -180.0 )
      v32 = v32 + 360.0;
    v33 = -v29;
    if ( v32 > v29 )
      v32 = v29;
    if ( v32 >= v33 )
      v33 = v32;
    v8 = v33 + v28;
    v1[87] = v8;
  }
  else
  {
    v4 = v1[87];
    v5 = v1[85];
    v6 = fmodf(v5 - v4, 360.0);
    v7 = v6;
    if ( v6 >= 180.0 )
      v7 = v6 - 360.0;
    if ( v7 < -180.0 )
      v7 = v7 + 360.0;
    if ( v7 > 10.0 )
      v7 = 10.0;
    if ( v7 < -10.0 )
      v7 = -10.0;
    v8 = v7 + v4;
    v1[87] = v8;
  }
  for ( i = v8 - v5; i < -180.0; i = i + 360.0 )
    ;
  for ( ; i >= 180.0; i = i - 360.0 )
    ;
  Navigation = Mob::getNavigation((Mob *)v1);
  result = (*(int (__fastcall **)(int))(*(_DWORD *)Navigation + 32))(Navigation);
  if ( !result )
  {
    if ( i < -75.0 )
      *(float *)(*((_DWORD *)this + 1) + 348) = *(float *)(*((_DWORD *)this + 1) + 340) - 75.0;
    if ( i > 75.0 )
      *(float *)(*((_DWORD *)this + 1) + 348) = *(float *)(*((_DWORD *)this + 1) + 340) + 75.0;
  }
  return result;
}


// ===== _ZN11LookControlC2EP3Mob @ 0x22a02c =====
// Alternative name is '_ZN11LookControlC1EP3Mob'
void __fastcall LookControl::LookControl(LookControl *this, Mob *a2)
{
  *((_BYTE *)this + 16) = 0;
  *((_DWORD *)this + 3) = 0;
  *(_DWORD *)this = &off_435838;
  *((_DWORD *)this + 1) = a2;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 5) = 0;
}


// ===== _ZN11LookControl9setLookAtEP6Entityff @ 0x22a058 =====
float __fastcall LookControl::setLookAt(LookControl *this, Entity *a2, float a3, float a4)
{
  float result; // r0
  int v9; // r2
  float v10; // s16

  *((_DWORD *)this + 5) = *((_DWORD *)a2 + 6);
  result = COERCE_FLOAT(Entity::isMob(a2));
  if ( result == 0.0 )
  {
    *((float *)this + 6) = (float)(*((float *)a2 + 40) + *((float *)a2 + 37)) * 0.5;
  }
  else
  {
    v10 = *((float *)a2 + 7);
    result = (*(float (__fastcall **)(Entity *))(*(_DWORD *)a2 + 164))(a2);
    *((float *)this + 6) = result + v10;
  }
  v9 = *((_DWORD *)a2 + 8);
  *((float *)this + 2) = a3;
  *((float *)this + 3) = a4;
  *((_DWORD *)this + 7) = v9;
  *((_BYTE *)this + 16) = 1;
  return result;
}


// ===== _ZN11LookControl9setLookAtEfffff @ 0x22a288 =====
int __fastcall LookControl::setLookAt(int this, float a2, float a3, float a4, float a5, float a6)
{
  *(float *)(this + 28) = a4;
  *(float *)(this + 8) = a5;
  *(float *)(this + 24) = a3;
  *(float *)(this + 20) = a2;
  *(float *)(this + 12) = a6;
  *(_BYTE *)(this + 16) = 1;
  return this;
}


// ===== DATA _ZTV11LookControl @ 0x435830 =====
// hex: 0000000000000000b917210081d9200041e42000000000000000000000000000
// ===== DATA _ZTV11LookControl_ptr @ 0x4825d4 =====
// hex: 30584300904843004850430028444300b0464300d0454300f0454300d0474300
