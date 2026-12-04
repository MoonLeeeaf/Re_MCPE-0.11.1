// ===== _ZN19FallingDustParticle10normalTickEv @ 0x1c2894 =====
int __fastcall FallingDustParticle::normalTick(FallingDustParticle *this)
{
  int v1; // r1
  float v2; // s15
  float v3; // s14
  int v5; // r5
  int v6; // r1
  int v7; // r3
  int result; // r0
  float v9; // s15

  v1 = *((_DWORD *)this + 7);
  v2 = *((float *)this + 103);
  v3 = *((float *)this + 107);
  *((float *)this + 104) = v2;
  *((_DWORD *)this + 16) = v1;
  v5 = *((_DWORD *)this + 6);
  *((_DWORD *)this + 17) = *((_DWORD *)this + 8);
  v6 = *((_DWORD *)this + 82);
  *((_DWORD *)this + 15) = v5;
  v7 = *((_DWORD *)this + 93);
  *((_DWORD *)this + 93) = v7 + 1;
  *((float *)this + 103) = v2 + (float)(3.1416 * v3);
  if ( v7 >= v6 )
    (*(void (__fastcall **)(FallingDustParticle *))(*(_DWORD *)this + 12))(this);
  result = (*(int (__fastcall **)(FallingDustParticle *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 44))(
             this,
             *((_DWORD *)this + 18),
             *((_DWORD *)this + 19),
             *((_DWORD *)this + 20));
  v9 = -0.14;
  if ( (float)(*((float *)this + 19) - 0.003) >= -0.14 )
    v9 = *((float *)this + 19) - 0.003;
  *((float *)this + 19) = v9;
  return result;
}


// ===== _ZN19FallingDustParticle4initERK4Vec3S2_i @ 0x1c4f28 =====
float __fastcall FallingDustParticle::init(int a1, int a2, int a3, unsigned int a4)
{
  float v5; // r0
  float v6; // r0
  int v7; // s10
  float v8; // s14
  float result; // r0

  *(_DWORD *)(a1 + 80) = 0;
  *(_DWORD *)(a1 + 76) = 0;
  *(_DWORD *)(a1 + 72) = 0;
  *(float *)(a1 + 388) = (float)BYTE1(a4) * 0.0039216;
  *(float *)(a1 + 392) = (float)(unsigned __int8)a4 * 0.0039216;
  *(float *)(a1 + 384) = (float)BYTE2(a4) * 0.0039216;
  *(float *)(a1 + 396) = (float)HIBYTE(a4) * 0.0039216;
  v5 = COERCE_FLOAT(Mth::random((Mth *)a1));
  *(float *)(a1 + 412) = v5 * 6.2832;
  v6 = COERCE_FLOAT(Mth::random((Mth *)LODWORD(v5)));
  v7 = *(_DWORD *)(a1 + 424);
  v8 = *(float *)(a1 + 376) * 0.675;
  *(float *)(a1 + 376) = v8;
  *(float *)(a1 + 420) = v8;
  *(float *)(a1 + 428) = (float)(v6 + -0.5) * 0.1;
  result = COERCE_FLOAT(Mth::random((Mth *)LODWORD(v6)));
  *(_DWORD *)(a1 + 328) = (int)(float)((float)((float)v7 * 0.9) / (float)((float)(result * 0.8) + 0.2));
  return result;
}


// ===== _ZN19FallingDustParticleD2Ev @ 0x1c5bb4 =====
// Alternative name is '_ZN19FallingDustParticleD1Ev'
void __fastcall FallingDustParticle::~FallingDustParticle(FallingDustParticle *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
}


// ===== _ZN19FallingDustParticleD0Ev @ 0x1c5bd4 =====
void __fastcall FallingDustParticle::~FallingDustParticle(FallingDustParticle *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
  operator delete(this);
}


// ===== _ZN19FallingDustParticle6renderER11Tessellatorffffff @ 0x1c8bd4 =====
int __fastcall FallingDustParticle::render(
        FallingDustParticle *this,
        Tessellator *a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  int v9; // r0
  int v11; // r5
  int v12; // r3
  bool v14; // cf
  int v15; // r0
  int v17; // r0
  int v18; // r4
  int v19; // r4
  int v20; // r2
  int v21; // r1
  int v22; // r2
  int v23; // r3
  int v24; // r1
  int v25; // r2
  int v26; // r3
  _DWORD v28[9]; // [sp+18h] [bp-24h] BYREF

  v9 = *((_DWORD *)this + 93);
  v11 = *((_DWORD *)this + 106);
  v12 = v9 + 3;
  v14 = v9 < 0;
  v15 = v9 & ~(v9 >> 31);
  if ( v14 )
    v15 = v12;
  v17 = v15 >> 2;
  v18 = (v11 + 3) & (v11 >> 31);
  if ( v11 >= 0 )
    v18 = *((_DWORD *)this + 106);
  v19 = (v18 >> 2) - v17 * v11 / *((_DWORD *)this + 82);
  v20 = v19 + 15;
  if ( v19 >= 0 )
    v20 = v19;
  TextureUVCoordinateSet::TextureUVCoordinateSet(
    v28,
    (float)(16 * (v19 % 16)) * 0.0039062,
    (float)(int)(v20 & 0xFFFFFFF0) * 0.0039062,
    (float)(16 * (v19 % 16) + 16) * 0.0039062,
    (float)(int)((v20 & 0xFFFFFFF0) + 16) * 0.0039062,
    1132462080,
    1132462080,
    -1,
    0);
  v21 = v28[1];
  v22 = v28[2];
  v23 = v28[3];
  *((_DWORD *)this + 83) = v28[0];
  *((_DWORD *)this + 84) = v21;
  *((_DWORD *)this + 85) = v22;
  *((_DWORD *)this + 86) = v23;
  v24 = v28[5];
  v25 = v28[6];
  v26 = v28[7];
  *((_DWORD *)this + 87) = v28[4];
  *((_DWORD *)this + 88) = v24;
  *((_DWORD *)this + 89) = v25;
  *((_DWORD *)this + 90) = v26;
  return Particle::render(this, a2, a3, a4, a5, a6, a7, a8);
}


// ===== _ZN19FallingDustParticle21getParticleLightColorEf @ 0x1e84ac =====
FallingDustParticle *__fastcall FallingDustParticle::getParticleLightColor(FallingDustParticle *this, float a2)
{
  float v4; // s15
  float v5; // s14
  int v6; // r2
  unsigned int LightColor; // r0
  int v9; // [sp+0h] [bp-18h] BYREF
  int v10; // [sp+4h] [bp-14h]
  int v11; // [sp+Ch] [bp-Ch] BYREF
  float v12; // [sp+10h] [bp-8h]
  int v13; // [sp+14h] [bp-4h]

  AABB::getBounds((float *)&v11, (float *)(LODWORD(a2) + 140));
  v4 = *(float *)(LODWORD(a2) + 28) + -0.3;
  v5 = *(float *)(LODWORD(a2) + 168);
  v6 = *(_DWORD *)(LODWORD(a2) + 32);
  v11 = *(_DWORD *)(LODWORD(a2) + 24);
  v13 = v6;
  v12 = (float)(v4 + (float)(v12 * 0.66)) - v5;
  TilePos::TilePos(&v9, &v11);
  if ( *(_BYTE *)(LODWORD(a2) + 432) )
  {
    TileSource::getTileAndData((TileSource *)&v11, *(const TilePos **)(LODWORD(a2) + 48), (const TilePos *)&v9);
    if ( (__int16)v11 == FullTile::AIR )
      *(_BYTE *)(LODWORD(a2) + 432) = 0;
    --v10;
  }
  LightColor = TileSource::getLightColor(*(TileSource **)(LODWORD(a2) + 48), (const TilePos *)&v9, 0);
  LightTexture::getColorForUV((float *)this, LightColor);
  return this;
}


// ===== DATA _ZTV19FallingDustParticle @ 0x431300 =====
// hex: 0000000000000000b55b1c00d55b1c00d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV19FallingDustParticle_ptr @ 0x48228c =====
// hex: 00134300805643001890420050114300a45bfa00c0fe420090b24200a05bfa00
