// ===== _ZN12DripParticleD2Ev @ 0x20f250 =====
// Alternative name is '_ZN12DripParticleD1Ev'
void __fastcall DripParticle::~DripParticle(DripParticle *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
}


// ===== _ZN12DripParticleD0Ev @ 0x20f270 =====
void __fastcall DripParticle::~DripParticle(DripParticle *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
  operator delete(this);
}


// ===== _ZN12DripParticle10normalTickEv @ 0x20f2f8 =====
float __fastcall DripParticle::normalTick(DripParticle *this)
{
  float v1; // s12
  bool v2; // zf
  int v4; // r2
  int v5; // r3
  float v6; // s14
  float v7; // s15
  bool v8; // cc
  float v9; // s13
  int v10; // r2
  int v11; // r3
  void (*v12)(void); // r5
  float v13; // s14
  float v14; // s12
  float v15; // s13
  int v16; // r3
  float v17; // s15
  const TilePos *v18; // r7
  int v19; // r1
  float result; // r0
  float v21; // s16
  int v22; // r1
  int v23; // r0
  Tile *v24; // r7
  Tile *v25; // lr
  Tile *v26[3]; // [sp+8h] [bp-1Ch] BYREF
  _DWORD v27[4]; // [sp+14h] [bp-10h] BYREF

  v2 = *((_DWORD *)this + 100) == 21;
  *((_DWORD *)this + 15) = *((_DWORD *)this + 6);
  v4 = *((_DWORD *)this + 8);
  v5 = *((_DWORD *)this + 105);
  *((_DWORD *)this + 16) = *((_DWORD *)this + 7);
  *((_DWORD *)this + 17) = v4;
  if ( v2 )
  {
    v1 = 16.0;
    *((_DWORD *)this + 96) = 1065353216;
    *((float *)this + 97) = 16.0 / (float)(56 - v5);
    *((float *)this + 98) = 4.0 / (float)(48 - v5);
  }
  v6 = *((float *)this + 19);
  v7 = v6 - *((float *)this + 95);
  v8 = v5 <= 0;
  v9 = *((float *)this + 18);
  if ( v5 > 0 )
  {
    v6 = 0.02;
    v1 = *((float *)this + 20);
  }
  v10 = v5 - 1;
  v11 = *(_DWORD *)this;
  if ( v8 )
    v6 = *((float *)this + 20);
  *((_DWORD *)this + 105) = v10;
  v12 = *(void (**)(void))(v11 + 44);
  if ( !v8 )
    v9 = v9 * v6;
  *((float *)this + 19) = v7;
  if ( !v8 )
  {
    *((float *)this + 18) = v9;
    *((float *)this + 19) = v7 * v6;
    *((float *)this + 20) = v1 * v6;
  }
  v12();
  v13 = *((float *)this + 19);
  v14 = *((float *)this + 18) * 0.98;
  v15 = *((float *)this + 20);
  v16 = *((_DWORD *)this + 82);
  *((_DWORD *)this + 82) = v16 - 1;
  *((float *)this + 18) = v14;
  *((float *)this + 19) = v13 * 0.98;
  *((float *)this + 20) = v15 * 0.98;
  if ( v16 <= 0 )
    (*(void (__fastcall **)(DripParticle *))(*(_DWORD *)this + 12))(this);
  if ( *((_BYTE *)this + 269) )
  {
    if ( *((_DWORD *)this + 100) == 20 )
    {
      (*(void (__fastcall **)(DripParticle *))(*(_DWORD *)this + 12))(this);
      v23 = *((_DWORD *)this + 14);
      v24 = (Tile *)*((_DWORD *)this + 8);
      v26[1] = *((Tile **)this + 7);
      v25 = (Tile *)*((_DWORD *)this + 6);
      v26[2] = v24;
      memset(v27, 0, 12);
      v26[0] = v25;
      Level::addParticle(v23, 18, v26, v27, 0);
    }
    v17 = *((float *)this + 20) * 0.7;
    *((float *)this + 18) = *((float *)this + 18) * 0.7;
    *((float *)this + 20) = v17;
  }
  v18 = (const TilePos *)*((_DWORD *)this + 12);
  TilePos::TilePos((TilePos *)v27, *((float *)this + 6), *((float *)this + 7), *((float *)this + 8));
  TileSource::getTileAndData((TileSource *)v26, v18, (const TilePos *)v27);
  result = COERCE_FLOAT(Tile::getTileMaterial((Tile *)LOBYTE(v26[0]), v19));
  if ( result != 0.0 && (*(_BYTE *)(LODWORD(result) + 4) || *(_BYTE *)(LODWORD(result) + 13)) )
  {
    v21 = floorf(*((float *)this + 7));
    result = COERCE_FLOAT(LiquidTile::getHeightFromData((LiquidTile *)BYTE1(v26[0]), v22));
    if ( (float)((float)(v21 + 1.0) - result) > *((float *)this + 7) )
      return COERCE_FLOAT((*(int (__fastcall **)(DripParticle *))(*(_DWORD *)this + 12))(this));
  }
  return result;
}


// ===== _ZN12DripParticle21getParticleLightColorEf @ 0x2105ec =====
DripParticle *__fastcall DripParticle::getParticleLightColor(DripParticle *this, float a2)
{
  float v3; // r1
  float v4; // r2
  float v5; // r3

  if ( *(_DWORD *)(LODWORD(a2) + 400) == 20 )
  {
    Particle::getParticleLightColor(this, a2);
  }
  else
  {
    v3 = flt_F9FB7C;
    v4 = flt_F9FB80;
    v5 = flt_F9FB84;
    *(float *)this = Color::WHITE;
    *((float *)this + 1) = v3;
    *((float *)this + 2) = v4;
    *((float *)this + 3) = v5;
  }
  return this;
}


// ===== _ZN12DripParticle4initERK4Vec3S2_i @ 0x210d08 =====
int __fastcall DripParticle::init(int a1)
{
  int v1; // r2
  float v3; // s15
  float v4; // s14
  float v5; // s13
  float v6; // s11
  float v7; // r1
  float v8; // r2
  float v9; // r3
  int result; // r0
  int v11; // r1
  int v12; // r2
  int v13; // r3
  float v14; // s13
  float v15; // [sp+18h] [bp-20h] BYREF
  float v16; // [sp+1Ch] [bp-1Ch]
  float v17; // [sp+20h] [bp-18h]
  float v18; // [sp+24h] [bp-14h]
  int v19; // [sp+28h] [bp-10h]
  int v20; // [sp+2Ch] [bp-Ch]
  int v21; // [sp+30h] [bp-8h]
  int v22; // [sp+34h] [bp-4h]

  v1 = *(_DWORD *)(a1 + 400);
  *(_DWORD *)(a1 + 80) = 0;
  *(_DWORD *)(a1 + 76) = 0;
  *(_DWORD *)(a1 + 72) = 0;
  if ( v1 == 20 )
  {
    *(_DWORD *)(a1 + 384) = 1045220557;
    *(_DWORD *)(a1 + 388) = 1050253722;
    *(_DWORD *)(a1 + 392) = 1065353216;
  }
  else
  {
    *(_DWORD *)(a1 + 388) = 0;
    *(_DWORD *)(a1 + 392) = 0;
    *(_DWORD *)(a1 + 384) = 1065353216;
  }
  TextureUVCoordinateSet::TextureUVCoordinateSet(
    &v15,
    0,
    1054867456,
    1031798784,
    1056964608,
    1132462080,
    1132462080,
    -1,
    0);
  v3 = v15;
  v4 = v16;
  v5 = v17;
  v6 = v18;
  v7 = v16;
  v8 = v17;
  v9 = v18;
  *(float *)(a1 + 332) = v15;
  *(float *)(a1 + 336) = v7;
  *(float *)(a1 + 340) = v8;
  *(float *)(a1 + 344) = v9;
  result = v19;
  v11 = v20;
  v12 = v21;
  v13 = v22;
  v14 = v5 - v3;
  *(_DWORD *)(a1 + 348) = v19;
  *(_DWORD *)(a1 + 352) = v11;
  *(_DWORD *)(a1 + 356) = v12;
  *(_DWORD *)(a1 + 360) = v13;
  *(_DWORD *)(a1 + 80) = 0;
  *(_DWORD *)(a1 + 76) = 0;
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 376) = 1050253722;
  *(_DWORD *)(a1 + 380) = 1031127695;
  *(_DWORD *)(a1 + 420) = 40;
  *(_DWORD *)(a1 + 328) = 60;
  *(float *)(a1 + 344) = v4 + (float)((float)(v6 - v4) * 0.25);
  *(float *)(a1 + 332) = v3 + (float)(v14 * 0.4375);
  *(float *)(a1 + 340) = v3 + (float)(v14 * 0.5625);
  return result;
}


// ===== DATA _ZTV12DripParticle @ 0x435680 =====
// hex: 000000000000000051f2200071f22000d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV12DripParticle_ptr @ 0x482290 =====
// hex: 805643001890420050114300a45bfa00c0fe420090b24200a05bfa00400c4300
