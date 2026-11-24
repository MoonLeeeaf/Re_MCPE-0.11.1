// ===== _ZN8Particle18getParticleTextureEv @ 0x15cc10 =====
int __fastcall Particle::getParticleTexture(Particle *this)
{
  return *((_DWORD *)this + 101);
}


// ===== _ZN8Particle21addAdditionalSaveDataEP11CompoundTag @ 0x15cc18 =====
void Particle::addAdditionalSaveData()
{
  ;
}


// ===== _ZN8Particle22readAdditionalSaveDataEPK11CompoundTag @ 0x15cc1c =====
void Particle::readAdditionalSaveData()
{
  ;
}


// ===== _ZN8Particle10normalTickEv @ 0x2db278 =====
int __fastcall Particle::normalTick(Particle *this)
{
  int v2; // r5
  int v3; // r3
  int v4; // r2
  int v5; // r1
  int v6; // r5
  float v7; // s15
  int v8; // r3
  int v9; // r1
  int (__fastcall *v10)(Particle *, int, _DWORD, int); // r5
  int result; // r0
  float v12; // s14
  float v13; // s12
  int v14; // r3
  float v15; // s13

  v2 = *((_DWORD *)this + 7);
  v3 = *((_DWORD *)this + 93);
  *((_DWORD *)this + 15) = *((_DWORD *)this + 6);
  v4 = *((_DWORD *)this + 82);
  v5 = *((_DWORD *)this + 8);
  *((_DWORD *)this + 16) = v2;
  v6 = *((_DWORD *)this + 103);
  *((_DWORD *)this + 17) = v5;
  *((_DWORD *)this + 93) = v3 + 1;
  *((_DWORD *)this + 104) = v6;
  if ( v3 >= v4 )
    (*(void (__fastcall **)(Particle *))(*(_DWORD *)this + 12))(this);
  v7 = *((float *)this + 19) - (float)(*((float *)this + 95) * 0.04);
  v8 = *((_DWORD *)this + 20);
  v9 = *((_DWORD *)this + 18);
  v10 = *(int (__fastcall **)(Particle *, int, _DWORD, int))(*(_DWORD *)this + 44);
  *((float *)this + 19) = v7;
  result = v10(this, v9, LODWORD(v7), v8);
  v12 = *((float *)this + 18) * 0.98;
  v13 = *((float *)this + 20);
  v14 = *((unsigned __int8 *)this + 269);
  v15 = *((float *)this + 19) * 0.98;
  *((float *)this + 18) = v12;
  *((float *)this + 19) = v15;
  *((float *)this + 20) = v13 * 0.98;
  if ( v14 )
  {
    *((float *)this + 18) = v12 * 0.7;
    *((float *)this + 20) = (float)(v13 * 0.98) * 0.7;
  }
  return result;
}


// ===== _ZN8ParticleD2Ev @ 0x2dcd40 =====
// Alternative name is '_ZN8ParticleD1Ev'
void __fastcall Particle::~Particle(Particle *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
}


// ===== _ZN8ParticleD0Ev @ 0x2dcd60 =====
void __fastcall Particle::~Particle(Particle *this)
{
  *(_DWORD *)this = &off_440CF0;
  Entity::~Entity(this);
  operator delete(this);
}


// ===== _ZN8Particle6renderER11Tessellatorffffff @ 0x2dce60 =====
_DWORD *__fastcall Particle::render(
        Particle *this,
        Tessellator *a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  float v12; // s16
  float v13; // s12
  float v14; // s19
  float v15; // s18
  float v16; // s17
  float v17; // s10
  float v18; // s12
  float v19; // s15
  float v20; // s3
  float v21; // s12
  float v22; // s13
  float v23; // s15
  float *v24; // r3
  float v25; // s3
  float v26; // s15
  float v27; // s7
  float v28; // s8
  float v29; // s9
  float v30; // s3
  float v31; // s6
  float v32; // s4
  float v33; // s5
  float v34; // s14
  float v35; // s15
  float v36; // s13
  float v38[4]; // [sp+8h] [bp-10h] BYREF
  float v39; // [sp+18h] [bp+0h] BYREF
  float v40; // [sp+1Ch] [bp+4h]
  float v41; // [sp+20h] [bp+8h]
  float v42; // [sp+24h] [bp+Ch] BYREF
  float v43; // [sp+28h] [bp+10h]
  float v44; // [sp+2Ch] [bp+14h]
  float v45; // [sp+30h] [bp+18h]
  float v46; // [sp+34h] [bp+1Ch]
  float v47; // [sp+38h] [bp+20h]
  float v48; // [sp+3Ch] [bp+24h]
  float v49; // [sp+40h] [bp+28h]
  float v50; // [sp+44h] [bp+2Ch]
  char vars8; // [sp+54h] [bp+3Ch] BYREF

  v12 = *((float *)this + 94) * 0.1;
  Entity::getInterpolatedPosition2(&v39, *(float *)&this, a3);
  v13 = *((float *)this + 81);
  v14 = (float)((float)(v13 * Particle::playerViewDir) - Particle::off) + v39;
  v15 = (float)((float)(v13 * flt_FA5BB0) - flt_FA5BBC) + v40;
  v16 = (float)((float)(v13 * flt_FA5BB4) - flt_FA5BC0) + v41;
  (*(void (__fastcall **)(float *, Particle *, _DWORD))(*(_DWORD *)this + 416))(v38, this, LODWORD(a3));
  v17 = *((float *)this + 97);
  v18 = *((float *)this + 98);
  v19 = v38[0] * *((float *)this + 96);
  v42 = v38[3] * *((float *)this + 99);
  v39 = v19;
  v40 = v38[1] * v17;
  v41 = v38[2] * v18;
  Tessellator::color(a2, (const Color *)&v39);
  v20 = *((float *)this + 103);
  v45 = (float)(a4 + a7) * v12;
  v21 = -(float)((float)(a6 + a8) * v12);
  v41 = v21;
  v47 = (float)(a6 + a8) * v12;
  v22 = -v45;
  v39 = -v45;
  v23 = -(float)(a5 * v12);
  v42 = (float)(a7 - a4) * v12;
  v40 = v23;
  v49 = v23;
  v43 = a5 * v12;
  v46 = a5 * v12;
  v48 = (float)(a4 - a7) * v12;
  v44 = (float)(a8 - a6) * v12;
  v50 = (float)(a6 - a8) * v12;
  if ( v20 != 0.0 )
  {
    v24 = &v42;
    v25 = v20 + (float)(a3 * (float)(v20 - *((float *)this + 104)));
    v26 = 1.0
        / (float)((float)((float)((float)(Particle::playerViewDir * Particle::playerViewDir)
                                + (float)(flt_FA5BB0 * flt_FA5BB0))
                        + (float)(flt_FA5BB4 * flt_FA5BB4))
                + (float)(v25 * v25));
    v27 = -(float)(Particle::playerViewDir * v26);
    v28 = -(float)(flt_FA5BB0 * v26);
    v29 = -(float)(flt_FA5BB4 * v26);
    v30 = (float)(v25 + v25) * v26;
    do
    {
      v31 = *(v24 - 1);
      v32 = *(v24 - 3);
      v33 = *(v24 - 2);
      v24 += 3;
      v34 = (float)(v32 * v29) - (float)(v31 * v27);
      v35 = (float)(v33 * v27) - (float)(v32 * v28);
      v36 = (float)(v31 * v28) - (float)(v33 * v29);
      *(v24 - 6) = (float)(v32 + (float)(v36 * v30))
                 + (float)((float)((float)(v35 * v28) - (float)(v34 * v29))
                         + (float)((float)(v35 * v28) - (float)(v34 * v29)));
      *(v24 - 5) = (float)(v33 + (float)(v34 * v30))
                 + (float)((float)((float)(v36 * v29) - (float)(v35 * v27))
                         + (float)((float)(v36 * v29) - (float)(v35 * v27)));
      *(v24 - 4) = (float)(v31 + (float)(v35 * v30))
                 + (float)((float)((float)(v34 * v27) - (float)(v36 * v28))
                         + (float)((float)(v34 * v27) - (float)(v36 * v28)));
    }
    while ( v24 != (float *)&vars8 );
    v22 = v39;
    v23 = v40;
    v21 = v41;
  }
  Tessellator::vertexUV(
    a2,
    v22 + v14,
    v23 + v15,
    v21 + v16,
    *((unsigned __int8 **)this + 85),
    *((unsigned __int8 **)this + 86));
  Tessellator::vertexUV(
    a2,
    v14 + v42,
    v15 + v43,
    v16 + v44,
    *((unsigned __int8 **)this + 85),
    *((unsigned __int8 **)this + 84));
  Tessellator::vertexUV(
    a2,
    v14 + v45,
    v15 + v46,
    v16 + v47,
    *((unsigned __int8 **)this + 83),
    *((unsigned __int8 **)this + 84));
  return Tessellator::vertexUV(
           a2,
           v14 + v48,
           v15 + v49,
           v16 + v50,
           *((unsigned __int8 **)this + 83),
           *((unsigned __int8 **)this + 86));
}


// ===== _ZN8Particle21getParticleLightColorEf @ 0x2dd16c =====
Particle *__fastcall Particle::getParticleLightColor(Particle *this, float a2, float a3)
{
  TileSource *v5; // r6
  unsigned int LightColor; // r0
  float v8[3]; // [sp+0h] [bp-18h] BYREF
  _BYTE v9[12]; // [sp+Ch] [bp-Ch] BYREF

  Entity::getInterpolatedPosition2(v8, a2, a3);
  v5 = *(TileSource **)(LODWORD(a2) + 48);
  TilePos::TilePos((TilePos *)v9, v8);
  LightColor = TileSource::getLightColor(v5, (const TilePos *)v9, 0);
  LightTexture::getColorForUV((float *)this, LightColor);
  return this;
}


// ===== _ZN8ParticleC2ER10TileSource12ParticleTypeRKSs @ 0x2f2718 =====
// Alternative name is '_ZN8ParticleC1ER10TileSource12ParticleTypeRKSs'
int __fastcall Particle::Particle(int a1, unsigned int a2, int a3, int a4)
{
  Entity::Entity((Entity *)a1, a2, 1);
  *(_DWORD *)(a1 + 324) = 0;
  *(_DWORD *)a1 = &off_440CF0;
  TextureUVCoordinateSet::TextureUVCoordinateSet((TextureUVCoordinateSet *)(a1 + 332));
  *(_DWORD *)(a1 + 400) = a3;
  *(_DWORD *)(a1 + 384) = 0;
  *(_DWORD *)(a1 + 388) = 0;
  *(_DWORD *)(a1 + 392) = 0;
  *(_DWORD *)(a1 + 396) = 0;
  *(_DWORD *)(a1 + 404) = a4;
  *(_DWORD *)(a1 + 412) = 0;
  *(_DWORD *)(a1 + 416) = 0;
  *(_BYTE *)(a1 + 408) = 1;
  *(_BYTE *)(a1 + 409) = 0;
  return a1;
}


// ===== _ZN8Particle5_initERK4Vec3S2_i @ 0x2f2788 =====
int __fastcall Particle::_init(float *a1, int a2, float *a3, int a4)
{
  int v7; // r3
  void (__fastcall *v8)(float *, int, int); // r3
  int (__fastcall *v9)(float *, int); // r3
  Mth *v10; // r0
  float v11; // s21
  float v12; // r0
  float v13; // s22
  float v14; // r0
  float v15; // s21
  float v16; // r0
  float v17; // s20
  float v18; // r0
  float v19; // s10
  float v20; // s9
  float v21; // s12
  float v22; // s14
  float v23; // s13
  float v24; // s14
  float v25; // s14
  unsigned int v26; // r0
  int v27; // r1
  float v28; // s16
  int v29; // r6
  int *v30; // r4
  int v31; // r5
  unsigned int v32; // r3
  int v33; // r3
  int *v34; // r4
  int v35; // r5
  int v36; // r2
  unsigned int v37; // r6
  int v38; // r5
  unsigned int v39; // r4
  unsigned int v40; // r0
  int v41; // r4
  void (__fastcall *v42)(float *, int, float *, int); // r4
  float v43; // s14
  int v45; // r3
  unsigned int v46; // r0
  int *v47; // r1

  Entity::_init((Entity *)a1);
  v7 = *(_DWORD *)a1;
  a1[93] = 0.0;
  v8 = *(void (__fastcall **)(float *, int, int))(v7 + 344);
  a1[95] = 0.0;
  *((_BYTE *)a1 + 313) = 1;
  a1[98] = 1.0;
  a1[97] = 1.0;
  a1[96] = 1.0;
  v8(a1, 1045220557, 1045220557);
  v9 = *(int (__fastcall **)(float *, int))(*(_DWORD *)a1 + 20);
  a1[42] = a1[44] * 0.5;
  v10 = (Mth *)v9(a1, a2);
  v11 = *a3;
  v12 = COERCE_FLOAT(Mth::random(v10));
  v13 = a3[1];
  a1[18] = (float)((float)((float)(v12 + v12) * 0.4) - 0.4) + v11;
  v14 = COERCE_FLOAT(Mth::random((Mth *)LODWORD(v12)));
  v15 = a3[2];
  a1[19] = (float)((float)((float)(v14 + v14) * 0.4) - 0.4) + v13;
  v16 = COERCE_FLOAT(Mth::random((Mth *)LODWORD(v14)));
  a1[20] = (float)((float)((float)(v16 + v16) * 0.4) - 0.4) + v15;
  v17 = COERCE_FLOAT(Mth::random((Mth *)LODWORD(v16)));
  v18 = COERCE_FLOAT(Mth::random((Mth *)LODWORD(v17)));
  v19 = a1[18];
  v20 = a1[19];
  v21 = a1[20];
  v22 = sqrt((float)((float)((float)(v19 * v19) + (float)(v20 * v20)) + (float)(v21 * v21)));
  v23 = (float)((float)((float)(v17 + v18) * 0.06) + 0.06) / v22;
  a1[19] = (float)(v23 * v20) + 0.1;
  a1[18] = v23 * v19;
  a1[20] = v23 * v21;
  v24 = (double)Random::genrand_int32((Random *)Entity::sharedRandom) * 2.32830644e-10;
  a1[91] = v24 * 3.0;
  v25 = (double)Random::genrand_int32((Random *)Entity::sharedRandom) * 2.32830644e-10;
  a1[92] = v25 * 3.0;
  v26 = Random::genrand_int32((Random *)Entity::sharedRandom);
  v27 = dword_FA31DC;
  v28 = (double)v26 * 2.32830644e-10;
  a1[94] = v28 + 1.0;
  if ( v27 < 624 )
  {
    v38 = v27 + 1;
    v39 = Entity::sharedRandom[v27 + 1];
  }
  else
  {
    if ( v27 == 625 )
    {
      v45 = 1;
      v46 = 5489;
      v47 = Entity::sharedRandom;
      dword_FA281C = 5489;
      do
      {
        ++v47;
        v46 = v45 + 1812433253 * (v46 ^ (v46 >> 30));
        ++v45;
        v47[1] = v46;
      }
      while ( v45 != 624 );
      dword_FA31DC = 624;
    }
    v29 = dword_FA281C;
    v30 = Entity::sharedRandom;
    do
    {
      v31 = v30[2];
      ++v30;
      v32 = v31 & 0x7FFFFFFF | v29 & 0x80000000;
      v29 = v31;
      *v30 = v30[397] ^ (v32 >> 1) ^ Random::genrand_int32(void)::mag01[v31 & 1];
    }
    while ( v30 != (int *)&unk_FA2BA4 );
    v33 = dword_FA2BA8;
    v34 = Entity::sharedRandom;
    v35 = 227;
    do
    {
      v36 = v34[1];
      ++v35;
      v37 = v34[229] & 0x7FFFFFFF | v33 & 0x80000000;
      v33 = v34[229];
      ++v34;
      v34[227] = v36 ^ (v37 >> 1) ^ Random::genrand_int32(void)::mag01[v37 & 1];
    }
    while ( v35 != 623 );
    v38 = 1;
    v39 = dword_FA281C;
    dword_FA31D8 = dword_FA2E4C
                 ^ ((dword_FA31D8 & 0x80000000 | v39 & 0x7FFFFFFF) >> 1)
                 ^ Random::genrand_int32(void)::mag01[v39 & 1];
  }
  v40 = ((v39 ^ (v39 >> 11)) << 7) & 0x9D2C5680 ^ v39 ^ (v39 >> 11);
  v41 = *(_DWORD *)a1;
  dword_FA31DC = v38;
  v42 = *(void (__fastcall **)(float *, int, float *, int))(v41 + 404);
  *((_BYTE *)a1 + 312) = 0;
  v43 = (double)(v40 ^ (v40 << 15) & 0xEFC60000 ^ ((v40 ^ (v40 << 15) & 0xEFC60000) >> 18)) * 2.32830644e-10;
  *((_DWORD *)a1 + 82) = (int)(float)(4.0 / (float)((float)(v43 * 0.9) + 0.1));
  v42(a1, a2, a3, a4);
  return (*(int (__fastcall **)(float *))(*(_DWORD *)a1 + 72))(a1);
}


// ===== _ZN8Particle8setPowerEf @ 0x2f2ac0 =====
float *__fastcall Particle::setPower(float *this, float a2)
{
  float v2; // s12
  float v3; // s13

  v2 = *(this + 20);
  v3 = *(this + 18) * a2;
  *(this + 19) = (float)(a2 * (float)(*(this + 19) + -0.1)) + 0.1;
  *(this + 18) = v3;
  *(this + 20) = v2 * a2;
  return this;
}


// ===== _ZN8Particle5scaleEf @ 0x2f2b00 =====
Particle *__fastcall Particle::scale(Particle *this, float a2)
{
  (*(void (__fastcall **)(Particle *, _DWORD, _DWORD))(*(_DWORD *)this + 344))(this, a2 * 0.2, a2 * 0.2);
  *((float *)this + 94) = *((float *)this + 94) * a2;
  return this;
}


// ===== DATA _ZTV8Particle @ 0x440ce8 =====
// hex: 000000000000000041cd2d0061cd2d00d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV8Particle_ptr @ 0x481688 =====
// hex: e80c440080b54300e8914200109a4200387b420090954200a08e4200fcf8f900
// ===== DATA _ZN8Particle3offE_ptr @ 0x48210c =====
// hex: b85bfa0070324300082843006023430008d1420028d14200c8d0420050164300
// ===== DATA _ZN8Particle14PARTICLE_ATLASE_ptr @ 0x482280 =====
// hex: a85bfa00a00f4300f00d430000134300805643001890420050114300a45bfa00
// ===== DATA _ZN8Particle13TERRAIN_ATLASE_ptr @ 0x48229c =====
// hex: a45bfa00c0fe420090b24200a05bfa00400c4300e00843003007430080054300
// ===== DATA _ZN8Particle11ITEMS_ATLASE_ptr @ 0x4822a8 =====
// hex: a05bfa00400c4300e00843003007430080054300d0034300900a430020024300
// ===== DATA _ZN8Particle13playerViewDirE_ptr @ 0x4822cc =====
// hex: ac5bfa0008c9f900b8364300f0364300283743006037430098374300d0374300
// ===== DATA _ZN8Particle11ITEMS_ATLASE @ 0xfa5ba0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN8Particle13TERRAIN_ATLASE @ 0xfa5ba4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN8Particle14PARTICLE_ATLASE @ 0xfa5ba8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN8Particle13playerViewDirE @ 0xfa5bac =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN8Particle3offE @ 0xfa5bb8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
