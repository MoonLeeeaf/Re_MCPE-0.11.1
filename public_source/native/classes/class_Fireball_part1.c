// ===== _ZN8Fireball10isPickableEv @ 0x25201c =====
int __fastcall Fireball::isPickable(Fireball *this)
{
  return 1;
}


// ===== _ZN8Fireball13getPickRadiusEv @ 0x252020 =====
int __fastcall Fireball::getPickRadius(Fireball *this)
{
  return 1065353216;
}


// ===== _ZN8Fireball19getShadowHeightOffsEv @ 0x252028 =====
int __fastcall Fireball::getShadowHeightOffs(Fireball *this)
{
  return 0;
}


// ===== _ZN8Fireball13getBrightnessEf @ 0x25202c =====
int __fastcall Fireball::getBrightness(Fireball *this, float a2)
{
  return 1065353216;
}


// ===== _ZN8Fireball10getOwnerIDEv @ 0x252038 =====
_QWORD *__fastcall Fireball::getOwnerID(_QWORD *this, int a2)
{
  *this = *(_QWORD *)(a2 + 328);
  return this;
}


// ===== _ZN8FireballD2Ev @ 0x253a58 =====
// Alternative name is '_ZN8FireballD1Ev'
void __fastcall Fireball::~Fireball(Fireball *this)
{
  *(_DWORD *)this = &off_439DF0;
  Entity::~Entity(this);
}


// ===== _ZN8FireballD0Ev @ 0x253a78 =====
void __fastcall Fireball::~Fireball(Fireball *this)
{
  *(_DWORD *)this = &off_439DF0;
  Entity::~Entity(this);
  operator delete(this);
}


// ===== _ZN8Fireball25shouldRenderAtSqrDistanceEf @ 0x25418c =====
bool __fastcall Fireball::shouldRenderAtSqrDistance(Fireball *this, float a2)
{
  float Size; // r0

  Size = AABB::getSize((Fireball *)((char *)this + 140));
  return (float)((float)(Size * 256.0) * (float)(Size * 256.0)) > a2;
}


// ===== _ZN8Fireball4hurtER18EntityDamageSourcei @ 0x256364 =====
int __fastcall Fireball::hurt(Fireball *this, EntityDamageSource *a2, int a3)
{
  int result; // r0
  Entity *v6; // r4
  float v7; // s14
  float v8; // s14
  float v9; // s11
  float v10; // s12
  float v11; // s13
  float *v12; // r5
  __int64 v13; // r2
  float v14; // [sp+4h] [bp-Ch] BYREF
  float v15; // [sp+8h] [bp-8h]
  float v16; // [sp+Ch] [bp-4h]

  (*(void (__fastcall **)(Fireball *, EntityDamageSource *, int))(*(_DWORD *)this + 356))(this, a2, a3);
  result = (*(int (__fastcall **)(EntityDamageSource *))(*(_DWORD *)a2 + 12))(a2);
  if ( result )
  {
    v6 = (Entity *)*((_DWORD *)a2 + 2);
    result = Entity::isMob(v6);
    if ( result )
    {
      Entity::getViewVector((Entity *)&v14, *(float *)&v6);
      v7 = sqrt((float)((float)((float)(v14 * v14) + (float)(v15 * v15)) + (float)(v16 * v16)));
      if ( v7 < 0.0001 )
      {
        v9 = Vec3::ZERO;
        v10 = flt_F5AE20;
        v11 = flt_F5AE24;
      }
      else
      {
        v8 = 1.0 / v7;
        v9 = v8 * v14;
        v10 = v8 * v15;
        v11 = v8 * v16;
      }
      *((float *)this + 19) = v10;
      *((float *)this + 20) = v11;
      *((float *)this + 18) = v9;
      v12 = (float *)((char *)this + 328);
      v12[9] = v9 * 0.1;
      v12[10] = v10 * 0.1;
      v12[11] = v11 * 0.1;
      v13 = *(_QWORD *)Entity::getUniqueID(v6);
      *(_QWORD *)v12 = v13;
      return 1;
    }
  }
  return result;
}


// ===== _ZN8Fireball5_initEv @ 0x26373c =====
int __fastcall Fireball::_init(int this)
{
  *(_DWORD *)(this + 336) = -1;
  *(_DWORD *)(this + 340) = -1;
  *(_DWORD *)(this + 344) = -1;
  *(_DWORD *)(this + 364) = 0;
  *(_DWORD *)(this + 348) = 0;
  *(_DWORD *)(this + 368) = 0;
  *(_BYTE *)(this + 352) = 0;
  *(_DWORD *)(this + 372) = 0;
  *(_DWORD *)(this + 356) = 0;
  *(_DWORD *)(this + 360) = 0;
  return this;
}


// ===== _ZN8FireballC2ER10TileSource @ 0x263770 =====
// Alternative name is '_ZN8FireballC1ER10TileSource'
void __fastcall Fireball::Fireball(Fireball *this, TileSource *a2)
{
  Entity::Entity(this, a2, 0);
  *(_DWORD *)this = &off_439DF0;
  *((_QWORD *)this + 41) = 0;
  Fireball::_init((int)this);
  (*(void (__fastcall **)(Fireball *, int, int))(*(_DWORD *)this + 344))(this, 1065353216, 1065353216);
}


// ===== _ZN8FireballC2ER3Mobfff @ 0x2637b8 =====
// Alternative name is '_ZN8FireballC1ER3Mobfff'
void __fastcall Fireball::Fireball(Fireball *this, TileSource **a2, float a3, float a4, float a5)
{
  Fireball *v7; // r4
  float v9; // s23
  float v10; // s14
  float v11; // s24
  float v12; // s14
  float v13; // s25
  float v14; // s21
  _BOOL4 v15; // r5
  float v16; // r0
  float v17; // s20
  float v18; // s15
  float v19; // s23
  float v20; // s19
  float v21; // s18
  float v22; // s14
  float v23; // s14
  float v24; // s22
  float v25; // s14
  float v26; // s24
  float v27; // s21
  _BOOL4 v28; // r7
  float v29; // r0
  float v30; // s14
  int v31; // r1
  int *v32; // r3
  int v33; // r7
  unsigned int v34; // r2
  int v35; // lr
  int *v36; // r3
  int v37; // r2
  int v38; // r4
  unsigned int v39; // r1
  int v40; // r7
  unsigned int v41; // r1
  unsigned int v42; // r2
  float v43; // s14
  float v44; // s23
  float v45; // s14
  float v46; // s24
  float v47; // s21
  _BOOL4 v48; // r3
  float v49; // r0
  float v50; // s15
  int *v51; // r1
  int v52; // r3
  unsigned int v53; // r2
  Fireball *v54; // [sp+Ch] [bp-8h]

  v7 = this;
  Entity::Entity(this, a2[12], 0);
  *(_DWORD *)v7 = &off_439DF0;
  *((_QWORD *)v7 + 41) = *(_QWORD *)Entity::getUniqueID((Entity *)a2);
  Fireball::_init((int)v7);
  (*(void (__fastcall **)(Fireball *, int, int))(*(_DWORD *)v7 + 344))(v7, 1065353216, 1065353216);
  (*(void (__fastcall **)(Fireball *, TileSource *, TileSource *, TileSource *, TileSource *, TileSource *))(*(_DWORD *)v7 + 48))(
    v7,
    a2[6],
    a2[7],
    a2[8],
    a2[21],
    a2[22]);
  (*(void (__fastcall **)(Fireball *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v7 + 16))(
    v7,
    *((_DWORD *)v7 + 6),
    *((_DWORD *)v7 + 7),
    *((_DWORD *)v7 + 8));
  *((_DWORD *)v7 + 42) = 0;
  *((_DWORD *)v7 + 20) = 0;
  *((_DWORD *)v7 + 19) = 0;
  *((_DWORD *)v7 + 18) = 0;
  if ( byte_FA31E0 )
  {
    byte_FA31E0 = 0;
    v9 = flt_FA31E4;
    do
    {
      v10 = (double)Random::genrand_int32((Random *)Entity::sharedRandom) * 2.32830644e-10;
      v11 = (float)(v10 + v10) - 1.0;
      v12 = (double)Random::genrand_int32((Random *)Entity::sharedRandom) * 2.32830644e-10;
      v13 = (float)(v12 + v12) - 1.0;
      v14 = (float)(v11 * v11) + (float)(v13 * v13);
      v15 = v14 == 0.0;
      if ( v14 >= 1.0 )
        v15 = 1;
    }
    while ( v15 );
    v16 = logf((float)(v11 * v11) + (float)(v13 * v13));
    byte_FA31E0 = 0;
    v17 = a3 + (float)(v9 * 0.4);
    v18 = sqrtf((float)(v16 * -2.0) / v14);
    v19 = v13 * v18;
    flt_FA31E4 = v13 * v18;
    v20 = a4 + (float)((float)(v18 * v11) * 0.4);
  }
  else
  {
    do
    {
      v23 = (double)Random::genrand_int32((Random *)Entity::sharedRandom) * 2.32830644e-10;
      v24 = (float)(v23 + v23) - 1.0;
      v25 = (double)Random::genrand_int32((Random *)Entity::sharedRandom) * 2.32830644e-10;
      v26 = (float)(v25 + v25) - 1.0;
      v27 = (float)(v24 * v24) + (float)(v26 * v26);
      v28 = v27 == 0.0;
      if ( v27 >= 1.0 )
        v28 = 1;
    }
    while ( v28 );
    v29 = logf((float)(v24 * v24) + (float)(v26 * v26));
    byte_FA31E0 = 0;
    v30 = sqrtf((float)(v29 * -2.0) / v27);
    flt_FA31E4 = v26 * v30;
    v17 = a3 + (float)((float)(v30 * v24) * 0.4);
    v20 = a4 + (float)((float)(v26 * v30) * 0.4);
    do
    {
      if ( dword_FA31DC < 624 )
      {
        v40 = dword_FA31DC + 1;
        v41 = Entity::sharedRandom[dword_FA31DC + 1];
      }
      else
      {
        if ( dword_FA31DC == 625 )
        {
          v51 = Entity::sharedRandom;
          v52 = 1;
          v53 = 5489;
          dword_FA281C = 5489;
          do
          {
            ++v51;
            v53 = v52 + 1812433253 * (v53 ^ (v53 >> 30));
            ++v52;
            v51[1] = v53;
          }
          while ( v52 != 624 );
          dword_FA31DC = 624;
        }
        v31 = dword_FA281C;
        v32 = Entity::sharedRandom;
        do
        {
          v33 = v32[2];
          ++v32;
          v34 = v33 & 0x7FFFFFFF | v31 & 0x80000000;
          v31 = v33;
          *v32 = v32[397] ^ (v34 >> 1) ^ Random::genrand_int32(void)::mag01[v34 & 1];
        }
        while ( v32 != (int *)&unk_FA2BA4 );
        v35 = dword_FA2BA8;
        v36 = Entity::sharedRandom;
        v37 = 227;
        v54 = v7;
        do
        {
          v38 = v36[1];
          ++v37;
          v39 = v36[229] & 0x7FFFFFFF | v35 & 0x80000000;
          v35 = v36[229];
          ++v36;
          v36[227] = v38 ^ (v39 >> 1) ^ Random::genrand_int32(void)::mag01[v39 & 1];
        }
        while ( v37 != 623 );
        v40 = 1;
        v41 = dword_FA281C;
        v7 = v54;
        dword_FA31D8 = dword_FA2E4C
                     ^ ((v41 & 0x7FFFFFFF | dword_FA31D8 & 0x80000000) >> 1)
                     ^ Random::genrand_int32(void)::mag01[v41 & 1];
      }
      v42 = ((v41 ^ (v41 >> 11)) << 7) & 0x9D2C5680 ^ v41 ^ (v41 >> 11);
      dword_FA31DC = v40;
      v43 = (double)((v42 << 15) & 0xEFC60000 ^ v42 ^ (((v42 << 15) & 0xEFC60000 ^ v42) >> 18)) * 2.32830644e-10;
      v44 = (float)(v43 + v43) - 1.0;
      v45 = (double)Random::genrand_int32((Random *)Entity::sharedRandom) * 2.32830644e-10;
      v46 = (float)(v45 + v45) - 1.0;
      v47 = (float)(v46 * v46) + (float)(v44 * v44);
      v48 = v47 == 0.0;
      if ( v47 >= 1.0 )
        v48 = 1;
    }
    while ( v48 );
    v49 = logf((float)(v46 * v46) + (float)(v44 * v44));
    byte_FA31E0 = 1;
    v50 = sqrtf((float)(v49 * -2.0) / v47);
    v19 = v44 * v50;
    flt_FA31E4 = v46 * v50;
  }
  v21 = a5 + (float)(v19 * 0.4);
  v22 = sqrt((float)((float)((float)(v20 * v20) + (float)(v17 * v17)) + (float)(v21 * v21)));
  *((float *)v7 + 91) = (float)(v17 * 0.1) * (float)(1.0 / v22);
  *((float *)v7 + 93) = (float)(v21 * (float)(1.0 / v22)) * 0.1;
  *((float *)v7 + 92) = (float)(v20 * 0.1) * (float)(1.0 / v22);
}


// ===== _ZN8FireballC2ER10TileSourceffffff @ 0x263be8 =====
// Alternative name is '_ZN8FireballC1ER10TileSourceffffff'
void __fastcall Fireball::Fireball(
        Fireball *this,
        TileSource *a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  float v11; // s14
  float v12; // s14

  Entity::Entity(this, a2, 0);
  *(_DWORD *)this = &off_439DF0;
  *((_QWORD *)this + 41) = 0;
  Fireball::_init((int)this);
  (*(void (__fastcall **)(Fireball *, int, int))(*(_DWORD *)this + 344))(this, 1065353216, 1065353216);
  (*(void (__fastcall **)(Fireball *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 48))(
    this,
    LODWORD(a3),
    LODWORD(a4),
    LODWORD(a5),
    *((_DWORD *)this + 21),
    *((_DWORD *)this + 22));
  (*(void (__fastcall **)(Fireball *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 16))(
    this,
    LODWORD(a3),
    LODWORD(a4),
    LODWORD(a5));
  v11 = sqrt((float)((float)((float)(a8 * a8) + (float)(a7 * a7)) + (float)(a6 * a6)));
  v12 = 1.0 / v11;
  *((float *)this + 91) = (float)(a6 * 0.1) * v12;
  *((float *)this + 92) = (float)(a7 * 0.1) * v12;
  *((float *)this + 93) = (float)(a8 * 0.1) * v12;
}


// ===== _ZN8Fireball10getInertiaEv @ 0x263cc0 =====
int __fastcall Fireball::getInertia(Fireball *this)
{
  return 1064514355;
}


// ===== _ZN8Fireball22readAdditionalSaveDataEPK11CompoundTag @ 0x2646b4 =====
void __fastcall Fireball::readAdditionalSaveData(Fireball *this, const CompoundTag *a2)
{
  int Short; // r0
  char *v5; // r1
  int *v6; // r2
  int v7; // r0
  char *v8; // r2
  char *v9; // r3
  bool v10; // zf
  int v11; // r0
  char *v12; // r2
  char *v13; // r3
  int Byte; // r0
  char *v15; // r2
  char *v16; // r3
  int v17; // r0
  char *v18; // r2
  char *v19; // r3
  int v20; // r9
  char *v21; // r0
  __int64 Int64; // r0
  char *v23; // r2
  char *v24; // r3
  int *List; // r9
  char *v26; // r0
  unsigned int *v27; // r2
  int v28; // r1
  unsigned int *v29; // r2
  int v30; // r1
  unsigned int *v31; // r2
  int v32; // r1
  unsigned int *v33; // r2
  int v34; // r1
  unsigned int *v35; // r2
  int v36; // r1
  unsigned int *v37; // r2
  int v38; // r1
  unsigned int *v39; // r1
  int v40; // r3
  unsigned int *v41; // r3
  int v42; // r2
  _BYTE v43[4]; // [sp+4h] [bp-10h] BYREF
  const void *v44[2]; // [sp+Ch] [bp-8h] BYREF

  sub_3AC20C(v44, "xTile", v43);
  Short = CompoundTag::getShort((int)a2, v44);
  v5 = (char *)v44[0];
  v6 = (int *)((char *)v44[0] - 12);
  *((_DWORD *)this + 84) = Short;
  if ( v6 != &dword_FAFC38 )
  {
    v39 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v40 = __ldrex(v39);
    while ( __strex(v40 - 1, v39) );
    __dmb(0xFu);
    if ( v40 <= 0 )
      operator delete(v6);
  }
  sub_3AC20C(v44, "yTile", v43);
  v7 = CompoundTag::getShort((int)a2, v44);
  v8 = (char *)v44[0];
  v9 = (char *)v44[0] - 12;
  v10 = (char *)v44[0] - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 85) = v7;
  if ( !v10 )
  {
    v37 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v38 = __ldrex(v37);
    while ( __strex(v38 - 1, v37) );
    __dmb(0xFu);
    if ( v38 <= 0 )
      operator delete(v9);
  }
  sub_3AC20C(v44, "zTile", v43);
  v11 = CompoundTag::getShort((int)a2, v44);
  v12 = (char *)v44[0];
  v13 = (char *)v44[0] - 12;
  v10 = (char *)v44[0] - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 86) = v11;
  if ( !v10 )
  {
    v31 = (unsigned int *)(v12 - 4);
    __dmb(0xFu);
    do
      v32 = __ldrex(v31);
    while ( __strex(v32 - 1, v31) );
    __dmb(0xFu);
    if ( v32 <= 0 )
      operator delete(v13);
  }
  sub_3AC20C(v44, "inTile", v43);
  Byte = CompoundTag::getByte((int)a2, v44);
  v15 = (char *)v44[0];
  v16 = (char *)v44[0] - 12;
  v10 = (char *)v44[0] - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 87) = Byte;
  if ( !v10 )
  {
    v29 = (unsigned int *)(v15 - 4);
    __dmb(0xFu);
    do
      v30 = __ldrex(v29);
    while ( __strex(v30 - 1, v29) );
    __dmb(0xFu);
    if ( v30 <= 0 )
      operator delete(v16);
  }
  sub_3AC20C(v44, "inGround", v43);
  v17 = CompoundTag::getByte((int)a2, v44);
  v18 = (char *)v44[0];
  v19 = (char *)v44[0] - 12;
  v10 = (char *)v44[0] - 12 == (char *)&dword_FAFC38;
  *((_BYTE *)this + 352) = v17 == 1;
  if ( !v10 )
  {
    v33 = (unsigned int *)(v18 - 4);
    __dmb(0xFu);
    do
      v34 = __ldrex(v33);
    while ( __strex(v34 - 1, v33) );
    __dmb(0xFu);
    if ( v34 <= 0 )
      operator delete(v19);
  }
  sub_3AC20C(v44, "direction", v43);
  v20 = CompoundTag::contains((int)a2, v44, 9);
  v21 = (char *)v44[0] - 12;
  if ( (char *)v44[0] - 12 != (char *)&dword_FAFC38 )
  {
    v27 = (unsigned int *)((char *)v44[0] - 4);
    __dmb(0xFu);
    do
      v28 = __ldrex(v27);
    while ( __strex(v28 - 1, v27) );
    __dmb(0xFu);
    if ( v28 <= 0 )
      operator delete(v21);
  }
  if ( v20 )
  {
    sub_3AC20C(v44, "direction", v43);
    List = CompoundTag::getList((int)a2, v44);
    v26 = (char *)v44[0] - 12;
    if ( (char *)v44[0] - 12 != (char *)&dword_FAFC38 )
    {
      v41 = (unsigned int *)((char *)v44[0] - 4);
      __dmb(0xFu);
      do
        v42 = __ldrex(v41);
      while ( __strex(v42 - 1, v41) );
      __dmb(0xFu);
      if ( v42 <= 0 )
        operator delete(v26);
    }
    *((_DWORD *)this + 18) = ListTag::getFloat((ListTag *)List, 0);
    *((_DWORD *)this + 19) = ListTag::getFloat((ListTag *)List, 1);
    *((_DWORD *)this + 20) = ListTag::getFloat((ListTag *)List, 2);
  }
  else
  {
    (*(void (__fastcall **)(Fireball *))(*(_DWORD *)this + 12))(this);
  }
  sub_3AC20C(v44, "OwnerID", v43);
  Int64 = CompoundTag::getInt64((int)a2, v44);
  v23 = (char *)v44[0];
  v24 = (char *)v44[0] - 12;
  v10 = (char *)v44[0] - 12 == (char *)&dword_FAFC38;
  *((_QWORD *)this + 41) = Int64;
  if ( !v10 )
  {
    v35 = (unsigned int *)(v23 - 4);
    __dmb(0xFu);
    do
      v36 = __ldrex(v35);
    while ( __strex(v36 - 1, v35) );
    __dmb(0xFu);
    if ( v36 <= 0 )
      operator delete(v24);
  }
}


// ===== _ZN8Fireball21addAdditionalSaveDataEP11CompoundTag @ 0x27254c =====
void __fastcall Fireball::addAdditionalSaveData(Fireball *this, CompoundTag *a2)
{
  char *v4; // r0
  char *v5; // r0
  char *v6; // r0
  char *v7; // r0
  char *v8; // r0
  int v9; // r1
  int *v10; // r0
  int *v11; // r0
  char *v12; // lr
  char *v13; // r0
  char *v14; // r0
  unsigned int *v15; // r2
  int v16; // r3
  unsigned int *v17; // r3
  int v18; // r2
  unsigned int *v19; // r3
  int v20; // r2
  unsigned int *v21; // r3
  int v22; // r2
  unsigned int *v23; // r3
  int v24; // r2
  unsigned int *v25; // r3
  int v26; // r2
  unsigned int *v27; // r3
  int v28; // r2
  int v29; // [sp+0h] [bp-10h] BYREF
  int v30; // [sp+4h] [bp-Ch] BYREF
  char *v31; // [sp+8h] [bp-8h] BYREF
  char *v32; // [sp+Ch] [bp-4h] BYREF

  sub_3AC20C(&v32, "xTile", &v30);
  CompoundTag::putShort((int)a2, (const void **)&v32, *((__int16 *)this + 168));
  v4 = v32 - 12;
  if ( v32 - 12 != (char *)&dword_FAFC38 )
  {
    v15 = (unsigned int *)(v32 - 4);
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 - 1, v15) );
    __dmb(0xFu);
    if ( v16 <= 0 )
      operator delete(v4);
  }
  sub_3AC20C(&v32, "yTile", &v30);
  CompoundTag::putShort((int)a2, (const void **)&v32, *((__int16 *)this + 170));
  v5 = v32 - 12;
  if ( v32 - 12 != (char *)&dword_FAFC38 )
  {
    v27 = (unsigned int *)(v32 - 4);
    __dmb(0xFu);
    do
      v28 = __ldrex(v27);
    while ( __strex(v28 - 1, v27) );
    __dmb(0xFu);
    if ( v28 <= 0 )
      operator delete(v5);
  }
  sub_3AC20C(&v32, "zTile", &v30);
  CompoundTag::putShort((int)a2, (const void **)&v32, *((__int16 *)this + 172));
  v6 = v32 - 12;
  if ( v32 - 12 != (char *)&dword_FAFC38 )
  {
    v25 = (unsigned int *)(v32 - 4);
    __dmb(0xFu);
    do
      v26 = __ldrex(v25);
    while ( __strex(v26 - 1, v25) );
    __dmb(0xFu);
    if ( v26 <= 0 )
      operator delete(v6);
  }
  sub_3AC20C(&v32, "inTile", &v30);
  CompoundTag::putByte((int)a2, (const void **)&v32, *((unsigned __int8 *)this + 348));
  v7 = v32 - 12;
  if ( v32 - 12 != (char *)&dword_FAFC38 )
  {
    v23 = (unsigned int *)(v32 - 4);
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 - 1, v23) );
    __dmb(0xFu);
    if ( v24 <= 0 )
      operator delete(v7);
  }
  sub_3AC20C(&v32, "inGround", &v30);
  CompoundTag::putByte((int)a2, (const void **)&v32, *((unsigned __int8 *)this + 352));
  v8 = v32 - 12;
  if ( v32 - 12 != (char *)&dword_FAFC38 )
  {
    v21 = (unsigned int *)(v32 - 4);
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 <= 0 )
      operator delete(v8);
  }
  sub_3AC20C(&v31, "direction", &v29);
  v9 = *((_DWORD *)this + 18);
  v30 = 0;
  ListTagFloatAdder::operator()(&v30, v9);
  v10 = ListTagFloatAdder::operator()(&v30, *((_DWORD *)this + 19));
  v11 = ListTagFloatAdder::operator()(v10, *((_DWORD *)this + 20));
  v12 = (char *)*v11;
  *v11 = 0;
  v32 = v12;
  CompoundTag::put((int)a2, (const void **)&v31, &v32);
  if ( v32 )
    (*(void (__fastcall **)(char *))(*(_DWORD *)v32 + 4))(v32);
  if ( v30 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v30 + 4))(v30);
  v13 = v31 - 12;
  if ( v31 - 12 != (char *)&dword_FAFC38 )
  {
    v19 = (unsigned int *)(v31 - 4);
    __dmb(0xFu);
    do
      v20 = __ldrex(v19);
    while ( __strex(v20 - 1, v19) );
    __dmb(0xFu);
    if ( v20 <= 0 )
      operator delete(v13);
  }
  sub_3AC20C(&v32, "OwnerID", &v30);
  CompoundTag::putInt64((int)a2, (const void **)&v32, *((_DWORD *)this + 82), *((_DWORD *)this + 83));
  v14 = v32 - 12;
  if ( v32 - 12 != (char *)&dword_FAFC38 )
  {
    v17 = (unsigned int *)(v32 - 4);
    __dmb(0xFu);
    do
      v18 = __ldrex(v17);
    while ( __strex(v18 - 1, v17) );
    __dmb(0xFu);
    if ( v18 <= 0 )
      operator delete(v14);
  }
}


// ===== _ZN8Fireball10normalTickEv @ 0x2864e8 =====
TileSource *__fastcall Fireball::normalTick(Fireball *this)
{
  int v2; // r0
  __int64 v3; // r2
  bool v4; // zf
  TileSource *result; // r0
  float v6; // s12
  float v7; // s13
  float v8; // s10
  float v9; // s15
  float v10; // s11
  float v11; // s10
  float v12; // s12
  float v13; // s13
  float v14; // s14
  float v15; // s15
  TileSource *v16; // r5
  float *v17; // r0
  void **Entities; // r0
  _DWORD *v19; // r3
  void **v20; // r11
  unsigned int v21; // r5
  float v22; // s16
  Entity *v23; // r10
  float *v24; // r6
  float v25; // s14
  _BOOL4 v26; // r3
  float v27; // r5
  float v28; // s14
  float v29; // s13
  float v30; // s22
  float v31; // s15
  float v32; // s12
  float v33; // s18
  float v34; // s16
  float v35; // s18
  double v36; // r0
  float v37; // s14
  float v38; // s15
  float v39; // s15
  float v40; // s12
  float v41; // s15
  float v42; // s13
  float v43; // s16
  int v44; // r5
  float v45; // s11
  float v46; // s12
  float v47; // s13
  float v48; // s14
  float v49; // s15
  int v50; // r0
  float v51; // s12
  float v52; // s13
  float v53; // s14
  int v54; // r0
  float v55; // s11
  float v56; // s15
  float v57; // r5
  int v58; // r3
  float v59; // s14
  float v60; // s14
  unsigned int v61; // r0
  float v62; // s12
  float v63; // s16
  float v64; // [sp+1Ch] [bp-88h] BYREF
  float v65; // [sp+20h] [bp-84h]
  float v66; // [sp+24h] [bp-80h]
  float v67; // [sp+28h] [bp-7Ch] BYREF
  float v68; // [sp+2Ch] [bp-78h]
  float v69; // [sp+30h] [bp-74h]
  float v70; // [sp+34h] [bp-70h] BYREF
  float v71; // [sp+38h] [bp-6Ch]
  float v72; // [sp+3Ch] [bp-68h]
  _DWORD v73[5]; // [sp+50h] [bp-54h] BYREF
  float v74; // [sp+64h] [bp-40h]
  float v75; // [sp+68h] [bp-3Ch]
  float v76; // [sp+6Ch] [bp-38h]
  int v77; // [sp+70h] [bp-34h]
  char v78; // [sp+74h] [bp-30h]
  float v79; // [sp+78h] [bp-2Ch] BYREF
  float v80; // [sp+7Ch] [bp-28h]
  float v81; // [sp+80h] [bp-24h]
  int v82; // [sp+84h] [bp-20h]
  int v83; // [sp+88h] [bp-1Ch]
  float v84; // [sp+8Ch] [bp-18h]
  float v85; // [sp+90h] [bp-14h]
  float v86; // [sp+94h] [bp-10h]
  int v87; // [sp+98h] [bp-Ch]
  char v88; // [sp+9Ch] [bp-8h]

  v2 = *((_DWORD *)this + 14);
  if ( !*(_BYTE *)(v2 + 12) )
  {
    v3 = *((_QWORD *)this + 41);
    v4 = HIDWORD(v3) == -1;
    if ( HIDWORD(v3) == -1 )
      v4 = (_DWORD)v3 == -1;
    if ( !v4 && !Level::getEntity((_DWORD *)v2, v3, *(_BYTE *)(v2 + 12))
      || !TileSource::hasChunksAt(
            *((TileSource **)this + 12),
            (int)*((float *)this + 6),
            (int)*((float *)this + 7),
            (int)*((float *)this + 8),
            1) )
    {
      return (TileSource *)(*(int (__fastcall **)(Fireball *))(*(_DWORD *)this + 12))(this);
    }
  }
  Entity::normalTick(this);
  Entity::setOnFire(this, 1);
  if ( !*((_BYTE *)this + 352) )
  {
    v6 = *((float *)this + 20);
    ++*((_DWORD *)this + 90);
LABEL_11:
    v7 = *((float *)this + 6);
    v8 = *((float *)this + 19);
    v9 = *((float *)this + 8);
    v10 = *((float *)this + 18);
    v65 = *((float *)this + 7);
    v66 = v9;
    v64 = v7;
    v67 = v10 + v7;
    v68 = v65 + v8;
    v69 = v6 + v9;
    HitResult::HitResult((HitResult *)v73);
    TileSource::clip(*((const TilePos **)this + 12), (int)v73, &v64, &v67, 0, 0);
    v11 = *((float *)this + 6);
    v12 = *((float *)this + 8);
    v13 = *((float *)this + 18);
    v14 = *((float *)this + 19);
    v15 = *((float *)this + 20);
    v65 = *((float *)this + 7);
    v66 = v12;
    v64 = v11;
    v67 = v13 + v11;
    v68 = v14 + v65;
    v69 = v15 + v12;
    if ( v73[0] != 2 )
    {
      v68 = v75;
      v69 = v76;
      v67 = v74;
    }
    v70 = v13;
    v71 = v14;
    v72 = v15;
    v16 = (TileSource *)*((_DWORD *)this + 12);
    v17 = AABB::expand((float *)this + 35, &v70);
    AABB::grow((int)&v79, v17, &Vec3::ONE);
    Entities = TileSource::getEntities(v16, this, (const AABB *)&v79);
    v19 = *Entities;
    v20 = Entities;
    if ( !((unsigned int)((_BYTE *)Entities[1] - (_BYTE *)*Entities) >> 2) )
      goto LABEL_50;
    v21 = 0;
    v22 = 0.0;
    v23 = 0;
    do
    {
      v24 = (float *)v19[v21];
      if ( (*(int (__fastcall **)(float *))(*(_DWORD *)v24 + 216))(v24)
        && (*((_QWORD *)this + 41) != *(_QWORD *)Entity::getUniqueID((Entity *)v24) || *((int *)this + 90) > 24) )
      {
        v79 = 0.3;
        v80 = 0.3;
        v81 = 0.3;
        AABB::grow((int)&v70, v24 + 35, &v79);
        AABB::clip((HitResult *)&v79, (AABB *)&v70, &v64, &v67);
        if ( LODWORD(v79) != 2 )
        {
          v25 = sqrt((float)((float)((float)((float)(v84 - v64) * (float)(v84 - v64))
                                   + (float)((float)(v85 - v65) * (float)(v85 - v65)))
                           + (float)((float)(v86 - v66) * (float)(v86 - v66))));
          v26 = v22 > v25;
          if ( v22 == 0.0 )
            v26 = 1;
          if ( v26 )
          {
            v23 = (Entity *)v24;
            v22 = v25;
          }
        }
      }
      v19 = *v20;
      ++v21;
    }
    while ( v21 < ((_BYTE *)v20[1] - (_BYTE *)*v20) >> 2 );
    if ( v23 )
    {
      HitResult::HitResult((HitResult *)&v79, v23);
      v27 = v79;
      v73[3] = v82;
      *(float *)&v73[1] = v80;
      v74 = v84;
      v75 = v85;
      v76 = v86;
      *(float *)&v73[2] = v81;
      *(float *)v73 = v79;
      v73[4] = v83;
      v77 = v87;
      v78 = v88;
    }
    else
    {
LABEL_50:
      v27 = *(float *)v73;
    }
    if ( LODWORD(v27) != 2 )
      (*(void (__fastcall **)(Fireball *, _DWORD *))(*(_DWORD *)this + 404))(this, v73);
    v28 = *((float *)this + 18);
    v29 = *((float *)this + 20);
    v30 = *((float *)this + 19);
    v31 = *((float *)this + 7);
    v32 = *((float *)this + 8) + v29;
    *((float *)this + 6) = *((float *)this + 6) + v28;
    *((float *)this + 8) = v32;
    *((float *)this + 7) = v31 + v30;
    v33 = atan2(v29, v28);
    v34 = sqrt((float)((float)(v28 * v28) + (float)(v29 * v29)));
    v35 = (float)((float)(v33 * 180.0) / 3.1416) + 90.0;
    *((float *)this + 21) = v35;
    v36 = atan2(v34, v30);
    v37 = *((float *)this + 24);
    v38 = v36;
    v39 = (float)((float)(v38 * 180.0) / 3.1416) - 90.0;
    v40 = v39 - v37;
    *((float *)this + 22) = v39;
    if ( (float)(v39 - v37) < -180.0 )
    {
      do
      {
        v37 = v37 - 360.0;
        v40 = v39 - v37;
      }
      while ( (float)(v39 - v37) < -180.0 );
      *((float *)this + 24) = v37;
    }
    if ( v40 >= 180.0 )
    {
      do
      {
        v37 = v37 + 360.0;
        v40 = v39 - v37;
      }
      while ( (float)(v39 - v37) >= 180.0 );
      *((float *)this + 24) = v37;
    }
    v41 = *((float *)this + 23);
    v42 = v35 - v41;
    if ( (float)(v35 - v41) < -180.0 )
    {
      do
      {
        v41 = v41 - 360.0;
        v42 = v35 - v41;
      }
      while ( (float)(v35 - v41) < -180.0 );
      *((float *)this + 23) = v41;
    }
    if ( v42 >= 180.0 )
    {
      do
      {
        v41 = v41 + 360.0;
        v42 = v35 - v41;
      }
      while ( (float)(v35 - v41) >= 180.0 );
      *((float *)this + 23) = v41;
    }
    *((float *)this + 22) = v37 + (float)(v40 * 0.2);
    *((float *)this + 21) = v41 + (float)(v42 * 0.2);
    v43 = COERCE_FLOAT(Fireball::getInertia(this));
    if ( (*(int (__fastcall **)(Fireball *))(*(_DWORD *)this + 140))(this) )
    {
      v44 = 4;
      do
      {
        v45 = *((float *)this + 19);
        v46 = *((float *)this + 20);
        v47 = *((float *)this + 6);
        v48 = *((float *)this + 7);
        v49 = *((float *)this + 8);
        v50 = *((_DWORD *)this + 14);
        v79 = *((float *)this + 18);
        v80 = v45;
        v81 = v46;
        v70 = v47 - (float)(v79 * 0.25);
        v71 = v48 - (float)(v45 * 0.25);
        v72 = v49 - (float)(v46 * 0.25);
        Level::addParticle(v50, 1, (int)&v70, (int)&v79, 0);
        --v44;
      }
      while ( v44 );
      v43 = 0.8;
    }
    v51 = *((float *)this + 91);
    v52 = *((float *)this + 93) + *((float *)this + 20);
    v53 = *((float *)this + 7);
    v54 = *((_DWORD *)this + 14);
    v55 = *((float *)this + 92) + *((float *)this + 19);
    v56 = *((float *)this + 18);
    v57 = *((float *)this + 6);
    v72 = *((float *)this + 8);
    v70 = v57;
    v79 = 0.0;
    v80 = 0.0;
    v81 = 0.0;
    *((float *)this + 19) = v43 * v55;
    *((float *)this + 20) = v43 * v52;
    *((float *)this + 18) = v43 * (float)(v51 + v56);
    v71 = v53 + 0.5;
    Level::addParticle(v54, 3, (int)&v70, (int)&v79, 0);
    return (TileSource *)(*(int (__fastcall **)(Fireball *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 16))(
                           this,
                           *((_DWORD *)this + 6),
                           *((_DWORD *)this + 7),
                           *((_DWORD *)this + 8));
  }
  result = TileSource::getTile(
             (TileSource *)&v79,
             *((const TilePos **)this + 12),
             *((_DWORD *)this + 84),
             *((_DWORD *)this + 85),
             *((_DWORD *)this + 86));
  if ( LOBYTE(v79) != *((_DWORD *)this + 87) )
  {
    *((_BYTE *)this + 352) = 0;
    v59 = (double)Random::genrand_int32((Random *)Entity::sharedRandom) * 2.32830644e-10;
    *((float *)this + 18) = (float)(*((float *)this + 18) * 0.2) * v59;
    v60 = (double)Random::genrand_int32((Random *)Entity::sharedRandom) * 2.32830644e-10;
    *((float *)this + 19) = (float)(*((float *)this + 19) * 0.2) * v60;
    v61 = Random::genrand_int32((Random *)Entity::sharedRandom);
    v62 = *((float *)this + 20) * 0.2;
    *((_DWORD *)this + 89) = 0;
    *((_DWORD *)this + 90) = 0;
    v63 = (double)v61 * 2.32830644e-10;
    v6 = v62 * v63;
    *((float *)this + 20) = v6;
    goto LABEL_11;
  }
  v58 = *((_DWORD *)this + 89) + 1;
  *((_DWORD *)this + 89) = v58;
  if ( v58 == 600 )
    return (TileSource *)(*(int (__fastcall **)(Fireball *))(*(_DWORD *)this + 12))(this);
  return result;
}


// ===== DATA _ZTV8Fireball @ 0x439de8 =====
// hex: 0000000000000000593a2500793a2500d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV8Fireball_ptr @ 0x481c0c =====
// hex: e89d4300b0334300f827fa00e0f9f90084f9f9007cf9f900dcf9f90070f9f900
