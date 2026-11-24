// ===== _ZN9FlyingMob8onLadderEv @ 0x286f24 =====
int __fastcall FlyingMob::onLadder(FlyingMob *this)
{
  return 0;
}


// ===== _ZN9FlyingMob15causeFallDamageEf @ 0x286f28 =====
void __fastcall FlyingMob::causeFallDamage(FlyingMob *this, float a2)
{
  ;
}


// ===== _ZN9FlyingMob6travelEff @ 0x288388 =====
int __fastcall FlyingMob::travel(FlyingMob *this, float a2, float a3)
{
  int v6; // r0
  int v7; // r3
  int result; // r0
  float v9; // s15
  float v10; // s12
  float v11; // s14
  float v12; // s13
  float v13; // s14
  float v14; // s10
  float v15; // s15
  float v16; // s13
  float v17; // s12
  float v18; // s14
  float v19; // s14
  float v20; // s13
  int v21; // r0
  int v22; // r2
  int v23; // lr
  int v24; // r3
  float v25; // s15
  int (__fastcall *v26)(FlyingMob *, _DWORD, _DWORD, _DWORD); // r12
  int v27; // r0
  int v28; // r2
  int v29; // r3
  float v30; // s15
  bool v31; // fnf
  float v32; // s15
  float v33; // s14
  bool v34; // fnf
  float v35; // s15
  int v36; // r0
  float v37; // s16
  float v38; // s14
  float v39; // s15
  float v40; // s15
  bool v41; // fnf
  float v42; // s15
  int v43; // s14
  bool v44; // fnf
  float v45; // s15
  int v46; // r0
  float v47; // s14
  _BYTE v48[8]; // [sp+Ch] [bp-8h] BYREF

  v6 = (*(int (__fastcall **)(FlyingMob *))(*(_DWORD *)this + 140))(this);
  v7 = *(_DWORD *)this;
  if ( v6 )
  {
    (*(void (__fastcall **)(FlyingMob *, _DWORD, _DWORD, int))(v7 + 52))(this, LODWORD(a2), LODWORD(a3), 1017370378);
    result = (*(int (__fastcall **)(FlyingMob *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 44))(
               this,
               *((_DWORD *)this + 18),
               *((_DWORD *)this + 19),
               *((_DWORD *)this + 20));
    v9 = 0.8;
    v10 = *((float *)this + 18) * 0.8;
    v11 = *((float *)this + 19);
    v12 = *((float *)this + 20);
LABEL_3:
    *((float *)this + 18) = v10;
    *((float *)this + 19) = v11 * v9;
    *((float *)this + 20) = v12 * v9;
    goto LABEL_4;
  }
  v21 = (*(int (__fastcall **)(FlyingMob *))(v7 + 148))(this);
  if ( v21 )
  {
    (*(void (__fastcall **)(FlyingMob *, _DWORD, _DWORD, int))(*(_DWORD *)this + 52))(
      this,
      LODWORD(a2),
      LODWORD(a3),
      1017370378);
    result = (*(int (__fastcall **)(FlyingMob *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 44))(
               this,
               *((_DWORD *)this + 18),
               *((_DWORD *)this + 19),
               *((_DWORD *)this + 20));
    v9 = 0.5;
    v11 = *((float *)this + 19);
    v12 = *((float *)this + 20);
    v10 = *((float *)this + 18) * 0.5;
    goto LABEL_3;
  }
  v24 = *((unsigned __int8 *)this + 269);
  if ( *((_BYTE *)this + 269) )
  {
    v40 = *((float *)this + 6);
    v41 = v40 < (float)(int)v40;
    if ( v40 >= (float)(int)v40 )
      v22 = (int)v40;
    else
      v21 = (int)v40;
    v42 = *((float *)this + 37) - 0.5;
    v43 = (int)v42;
    if ( v41 )
      v22 = v21 - 1;
    v44 = v42 < (float)v43;
    v45 = *((float *)this + 8);
    if ( v44 )
      v23 = v43;
    else
      v24 = v43;
    if ( v44 )
      v24 = v23 - 1;
    if ( v45 < (float)(int)v45 )
      v46 = (int)v45 - 1;
    else
      v46 = (int)v45;
    TileSource::getTile((TileSource *)v48, *((const TilePos **)this + 12), v22, v24, v46);
    if ( v48[0] )
      v47 = *(float *)(Tile::tiles[v48[0]] + 112) * 0.91;
    else
      v47 = 0.546;
    v26 = *(int (__fastcall **)(FlyingMob *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 52);
    if ( *((_BYTE *)this + 269) )
      v25 = 0.016277 / (float)((float)(v47 * v47) * v47);
    else
      v25 = 0.02;
  }
  else
  {
    v25 = 0.02;
    v26 = *(int (__fastcall **)(FlyingMob *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 52);
  }
  v27 = v26(this, LODWORD(a2), LODWORD(a3), LODWORD(v25));
  v29 = *((unsigned __int8 *)this + 269);
  if ( *((_BYTE *)this + 269) )
  {
    v30 = *((float *)this + 6);
    v31 = v30 < (float)(int)v30;
    if ( v30 >= (float)(int)v30 )
      v28 = (int)v30;
    else
      v27 = (int)v30;
    v32 = *((float *)this + 37) - 0.5;
    LODWORD(v33) = (int)v32;
    if ( v31 )
      v28 = v27 - 1;
    v34 = v32 < (float)SLODWORD(v33);
    v35 = *((float *)this + 8);
    if ( v34 )
      a2 = v33;
    else
      v29 = LODWORD(v33);
    if ( v34 )
      v29 = LODWORD(a2) - 1;
    if ( v35 < (float)(int)v35 )
      v36 = (int)v35 - 1;
    else
      v36 = (int)v35;
    TileSource::getTile((TileSource *)v48, *((const TilePos **)this + 12), v28, v29, v36);
    if ( v48[0] )
      v37 = *(float *)(Tile::tiles[v48[0]] + 112) * 0.91;
    else
      v37 = 0.546;
  }
  else
  {
    v37 = 0.91;
  }
  result = (*(int (__fastcall **)(FlyingMob *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 44))(
             this,
             *((_DWORD *)this + 18),
             *((_DWORD *)this + 19),
             *((_DWORD *)this + 20));
  v38 = *((float *)this + 20);
  v39 = *((float *)this + 19) * v37;
  *((float *)this + 18) = *((float *)this + 18) * v37;
  *((float *)this + 19) = v39;
  *((float *)this + 20) = v38 * v37;
LABEL_4:
  v13 = *((float *)this + 8) - *((float *)this + 17);
  v14 = *((float *)this + 6);
  v15 = *((float *)this + 15);
  v16 = *((float *)this + 103);
  *((float *)this + 102) = v16;
  v17 = *((float *)this + 104);
  v18 = sqrt((float)((float)(v13 * v13) + (float)((float)(v14 - v15) * (float)(v14 - v15))));
  v19 = v18 * 4.0;
  if ( v19 > 1.0 )
    v19 = 1.0;
  v20 = v16 + (float)((float)(v19 - v16) * 0.4);
  *((float *)this + 103) = v20;
  *((float *)this + 104) = v17 + v20;
  return result;
}


// ===== _ZN9FlyingMobD2Ev @ 0x289e10 =====
// Alternative name is '_ZN9FlyingMobD1Ev'
void __fastcall FlyingMob::~FlyingMob(GoalSelector::InternalGoal **this)
{
  *this = (GoalSelector::InternalGoal *)&off_43C410;
  Mob::~Mob(this);
}


// ===== _ZN9FlyingMobD0Ev @ 0x289e30 =====
void __fastcall FlyingMob::~FlyingMob(GoalSelector::InternalGoal **this)
{
  *this = (GoalSelector::InternalGoal *)&off_43C410;
  Mob::~Mob(this);
  operator delete(this);
}


// ===== _ZN9FlyingMobC2ER10TileSource @ 0x29905c =====
// Alternative name is '_ZN9FlyingMobC1ER10TileSource'
void __fastcall FlyingMob::FlyingMob(FlyingMob *this, TileSource *a2)
{
  Mob::Mob(this, a2);
  *(_DWORD *)this = &off_43C410;
}


// ===== DATA _ZTV9FlyingMob @ 0x43c408 =====
// hex: 0000000000000000119e2800319e2800d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV9FlyingMob_ptr @ 0x482628 =====
// hex: 08c44300085d43006050430080634300509c4300e06e43008440480080404800
