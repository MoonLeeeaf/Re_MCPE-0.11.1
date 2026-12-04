// ===== _ZN16MobFlameParticle4initERK4Vec3S2_i @ 0x195ef4 =====
int __fastcall MobFlameParticle::init(int result, int a2, float *a3)
{
  float v3; // s14
  float v4; // s12
  float v5; // s15
  float v6; // s7
  float v7; // s9
  float v8; // s10

  v3 = a3[1] + (float)(*(float *)(result + 76) * 0.1);
  v4 = *a3;
  v5 = a3[2];
  v6 = *(float *)(result + 72);
  v7 = *(float *)(result + 80);
  v8 = *(float *)(result + 376);
  *(_DWORD *)(result + 328) = 25;
  *(float *)(result + 76) = v3;
  *(float *)(result + 72) = v4 + (float)(v6 * 0.1);
  *(float *)(result + 80) = v5 + (float)(v7 * 0.1);
  *(float *)(result + 376) = v8 * 3.0;
  *(float *)(result + 420) = v8 * 3.0;
  *(_QWORD *)(result + 424) = -1;
  return result;
}


// ===== _ZN16MobFlameParticle21getParticleLightColorEf @ 0x195f60 =====
float *__fastcall MobFlameParticle::getParticleLightColor(float *this, float a2)
{
  float v2; // r1
  float v3; // r2
  float v4; // r3

  v2 = flt_F9FB7C;
  v3 = flt_F9FB80;
  v4 = flt_F9FB84;
  *this = Color::WHITE;
  *(this + 1) = v2;
  *(this + 2) = v3;
  *(this + 3) = v4;
  return this;
}


// ===== _ZN16MobFlameParticleD2Ev @ 0x196e64 =====
// Alternative name is '_ZN16MobFlameParticleD1Ev'
void __fastcall MobFlameParticle::~MobFlameParticle(MobFlameParticle *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
}


// ===== _ZN16MobFlameParticleD0Ev @ 0x196e84 =====
void __fastcall MobFlameParticle::~MobFlameParticle(MobFlameParticle *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
  operator delete(this);
}


// ===== _ZN16MobFlameParticle6renderER11Tessellatorffffff @ 0x197b64 =====
int __fastcall MobFlameParticle::render(
        MobFlameParticle *this,
        Tessellator *a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  int v9; // r5
  int result; // r0
  float v14; // s13

  v9 = *((_DWORD *)this + 82);
  result = *((_DWORD *)this + 93);
  if ( result < v9 )
  {
    v14 = floorf((float)((float)(a3 + (float)result) / (float)v9) * 32.0);
    *((float *)this + 84) = v14 * 0.03125;
    *((float *)this + 86) = (float)(v14 * 0.03125) + 0.03125;
    return Particle::render(this, a2, a3, a4, a5, a6, a7, a8);
  }
  return result;
}


// ===== _ZN16MobFlameParticleC2ER10TileSource12ParticleType @ 0x1a2b40 =====
// Alternative name is '_ZN16MobFlameParticleC1ER10TileSource12ParticleType'
int __fastcall MobFlameParticle::MobFlameParticle(int a1)
{
  _QWORD *v2; // r8
  int v3; // r1
  int v4; // r2
  int v5; // r3
  int v6; // r1
  int v7; // r2
  int v8; // r3
  _DWORD v10[8]; // [sp+18h] [bp-20h] BYREF

  v2 = (_QWORD *)(a1 + 424);
  Particle::Particle();
  *(_DWORD *)a1 = &off_42B968;
  *v2 = -1;
  *(_DWORD *)(a1 + 432) = 0;
  *(_DWORD *)(a1 + 436) = 0;
  *(_DWORD *)(a1 + 440) = 0;
  *(_BYTE *)(a1 + 274) = 1;
  *(_DWORD *)(a1 + 324) = -1098907648;
  *(_DWORD *)(a1 + 392) = 1065353216;
  *(_DWORD *)(a1 + 388) = 1065353216;
  *(_DWORD *)(a1 + 384) = 1065353216;
  TextureUVCoordinateSet::TextureUVCoordinateSet(v10, 0, 0, 1065353216, 1023410176, 1098907648, 1140850688, -1, 0);
  v3 = v10[1];
  v4 = v10[2];
  v5 = v10[3];
  *(_DWORD *)(a1 + 332) = v10[0];
  *(_DWORD *)(a1 + 336) = v3;
  *(_DWORD *)(a1 + 340) = v4;
  *(_DWORD *)(a1 + 344) = v5;
  v6 = v10[5];
  v7 = v10[6];
  v8 = v10[7];
  *(_DWORD *)(a1 + 348) = v10[4];
  *(_DWORD *)(a1 + 352) = v6;
  *(_DWORD *)(a1 + 356) = v7;
  *(_DWORD *)(a1 + 360) = v8;
  return a1;
}


// ===== _ZN16MobFlameParticle9getEntityEv @ 0x1a2bf4 =====
int __fastcall MobFlameParticle::getEntity(MobFlameParticle *this)
{
  return Level::getEntity(*((_DWORD *)this + 14));
}


// ===== _ZN16MobFlameParticle10normalTickEv @ 0x1a2c10 =====
int __fastcall MobFlameParticle::normalTick(MobFlameParticle *this)
{
  int v2; // r3
  int v3; // r2
  float v4; // s15
  int v5; // r2
  int v6; // r3
  int result; // r0
  float *v8; // r5
  float v9; // s10
  float v10; // s12
  float v11; // s14
  float v12; // s13
  float v13; // s11

  v2 = *((_DWORD *)this + 93);
  v3 = *((_DWORD *)this + 82);
  *((_DWORD *)this + 93) = v2 + 1;
  if ( v2 >= v3 )
    return (*(int (__fastcall **)(MobFlameParticle *))(*(_DWORD *)this + 12))(this);
  v4 = *((float *)this + 109) + *((float *)this + 111);
  v5 = *((_DWORD *)this + 6);
  *((_DWORD *)this + 16) = *((_DWORD *)this + 7);
  v6 = *((_DWORD *)this + 8);
  *((_DWORD *)this + 15) = v5;
  *((_DWORD *)this + 17) = v6;
  *((float *)this + 109) = v4;
  result = MobFlameParticle::getEntity(this);
  v8 = (float *)result;
  if ( result )
  {
    result = (*(int (__fastcall **)(int))(*(_DWORD *)result + 236))(result);
    if ( result )
    {
      v9 = v8[7];
      v10 = v8[8];
      v11 = *((float *)this + 109);
      v12 = *((float *)this + 110);
      v13 = v8[6] + *((float *)this + 108);
      *((float *)this + 111) = *((float *)this + 111) + (float)(v8[44] * 0.002);
      *((float *)this + 6) = v13;
      *((float *)this + 7) = v9 + v11;
      *((float *)this + 8) = v10 + v12;
    }
    else
    {
      return (*(int (__fastcall **)(MobFlameParticle *))(*(_DWORD *)this + 12))(this);
    }
  }
  else
  {
    *((float *)this + 111) = *((float *)this + 111) + 0.002;
  }
  return result;
}


// ===== _ZN16MobFlameParticle9setEntityER6Entity @ 0x1a2cc8 =====
unsigned int __fastcall MobFlameParticle::setEntity(MobFlameParticle *this, Entity *a2)
{
  _QWORD *UniqueID; // r0
  float v5; // s15
  float v6; // s20
  float v7; // s19
  unsigned int v8; // r0
  float v9; // s21
  float v10; // s20
  unsigned int v11; // s12
  float v12; // s14
  float v13; // s19
  unsigned int result; // r0
  float v15; // s16

  UniqueID = (_QWORD *)Entity::getUniqueID(a2);
  v5 = *((float *)this + 7) + 0.7;
  v6 = *((float *)this + 6) - *((float *)a2 + 6);
  v7 = *((float *)a2 + 43) * 0.5;
  *((_QWORD *)this + 53) = *UniqueID;
  *((float *)this + 7) = v5;
  v8 = Random::genrand_int32((Random *)&Entity::sharedRandom);
  v9 = *((float *)this + 7) - *((float *)a2 + 7);
  v10 = v6 * v7;
  v11 = v8;
  v13 = (float)(*((float *)this + 8) - *((float *)a2 + 8)) * v7;
  result = Random::genrand_int32((Random *)&Entity::sharedRandom);
  *((float *)this + 109) = v9;
  v12 = (double)v11 * 2.32830644e-10;
  *((float *)this + 108) = (float)((float)((float)(v12 + v12) * 0.1) - 0.1) + v10;
  v15 = (double)result * 2.32830644e-10;
  *((float *)this + 110) = (float)((float)((float)(v15 + v15) * 0.1) - 0.1) + v13;
  *((float *)this + 111) = *((float *)a2 + 44) * 0.005;
  return result;
}


// ===== DATA _ZTV16MobFlameParticle @ 0x42b960 =====
// hex: 0000000000000000656e1900856e1900d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZN16MobFlameParticle11FLAME_ATLASE_ptr @ 0x481d64 =====
// hex: a0bcf50060b9420010bb4200c8cbf90010bc42001cccf90014bcf50028be4200
// ===== DATA _ZTV16MobFlameParticle_ptr @ 0x481d68 =====
// hex: 60b9420010bb4200c8cbf90010bc42001cccf90014bcf50028be420068ed4700
// ===== DATA _ZN16MobFlameParticle11FLAME_ATLASE @ 0xf5bca0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
