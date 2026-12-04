// ===== _ZN9FloatGoalD2Ev @ 0x2dbbec =====
// Alternative name is '_ZN9FloatGoalD1Ev'
void __fastcall FloatGoal::~FloatGoal(FloatGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
}


// ===== _ZN9FloatGoalD0Ev @ 0x2dbefc =====
void __fastcall FloatGoal::~FloatGoal(FloatGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
  operator delete(this);
}


// ===== _ZN9FloatGoal6canUseEv @ 0x2de340 =====
int __fastcall FloatGoal::canUse(FloatGoal *this)
{
  if ( (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 2) + 140))(*((_DWORD *)this + 2)) )
    return 1;
  else
    return (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 2) + 148))(*((_DWORD *)this + 2));
}


// ===== _ZN9FloatGoal4tickEv @ 0x2e71e8 =====
int __fastcall FloatGoal::tick(int this)
{
  Mob *v1; // r11
  _DWORD *v2; // r7
  int v3; // r3
  bool v4; // zf
  _DWORD *v5; // r3
  int v6; // r1
  int v7; // r9
  unsigned int *v8; // r4
  int v9; // r2
  char *v10; // r5
  unsigned int v11; // r8
  int v12; // r6
  _DWORD *v13; // r1
  unsigned int v14; // r5
  _DWORD *v15; // r4
  char *v16; // r8
  int v17; // r4
  unsigned int v18; // r3
  int v19; // r1
  float v20; // s14
  int JumpControl; // r0
  _DWORD *v22; // r4
  unsigned int v23; // r1
  int v24; // r2
  _DWORD *v25; // r5

  v1 = *(Mob **)(this + 8);
  v2 = (_DWORD *)*((_DWORD *)v1 + 14);
  v3 = v2[649];
  if ( v3 < 624 )
  {
    v17 = v3 + 1;
    v18 = v2[v3 + 25];
  }
  else
  {
    v4 = v3 == 625;
    v5 = v2 + 24;
    if ( v4 )
    {
      v22 = v2 + 24;
      v23 = 5489;
      v24 = 1;
      v2[25] = 5489;
      do
      {
        v25 = v22 + 24;
        ++v22;
        v23 = v24 + 1812433253 * (v23 ^ (v23 >> 30));
        ++v24;
        *(v25 - 22) = v23;
      }
      while ( v24 != 624 );
      v2[649] = 624;
    }
    v6 = 96;
    v7 = v2[25];
    v8 = v2 + 24;
    v9 = 227;
    do
    {
      v10 = (char *)v5 + v6;
      v6 = (char *)++v8 - (char *)v2;
      --v9;
      v11 = *((_DWORD *)v10 - 22) & 0x7FFFFFFF | v7 & 0x80000000;
      v7 = *((_DWORD *)v10 - 22);
      *v8 = v8[397] ^ (v11 >> 1) ^ Random::genrand_int32(void)::mag01[v11 & 1];
    }
    while ( v9 );
    v12 = v2[252];
    v13 = v2 + 24;
    do
    {
      v14 = v12 & 0x80000000;
      v15 = v13 + 24;
      v16 = (char *)v5 + v9;
      v9 += 4;
      ++v13;
      v12 = v15[205];
      this = *((_DWORD *)v16 + 1);
      v15[204] = this ^ ((v12 & 0x7FFFFFFF | v14) >> 1) ^ Random::genrand_int32(void)::mag01[v12 & 1 | v14 & 1];
    }
    while ( v9 != 1584 );
    v17 = 1;
    v18 = v2[25];
    v2[648] = v2[421] ^ ((v18 & 0x7FFFFFFF | v2[648] & 0x80000000) >> 1) ^ Random::genrand_int32(void)::mag01[v18 & 1];
  }
  v19 = v18 ^ (v18 >> 11);
  v2[649] = v17;
  v20 = (double)((((v19 << 7) & 0x9D2C5680 ^ v19) << 15)
               & 0xEFC60000
               ^ (v19 << 7)
               & 0x9D2C5680
               ^ v19
               ^ (((((v19 << 7) & 0x9D2C5680 ^ v19) << 15) & 0xEFC60000 ^ (v19 << 7) & 0x9D2C5680 ^ v19) >> 18))
      * 2.32830644e-10;
  if ( v20 < 0.8 )
  {
    JumpControl = Mob::getJumpControl(v1);
    return JumpControl::jump(JumpControl);
  }
  return this;
}


// ===== _ZN9FloatGoalC1EP3Mob @ 0x2ecebc =====
// Alternative name is '_ZN9FloatGoalC2EP3Mob'
void __fastcall FloatGoal::FloatGoal(FloatGoal *this, Mob *a2)
{
  int Navigation; // r0

  Goal::Goal(this, a2);
  *(_DWORD *)this = &off_4405E8;
  Goal::setRequiredControlFlags((int)this, 4);
  Navigation = Mob::getNavigation(a2);
  PathNavigation::setCanFloat(Navigation, 1);
}


// ===== DATA _ZTV9FloatGoal @ 0x4405e0 =====
// hex: 0000000000000000edbb2d00fdbe2d0041e32d0065cd150071cd150075cd1500
// ===== DATA _ZTV9FloatGoal_ptr @ 0x4834e8 =====
// hex: e005440010064400d8094400b8064400980e4400b80f4400d010440080144400
