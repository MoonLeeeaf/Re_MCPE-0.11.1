// ===== _ZN9Throwable13getThrowPowerEv @ 0x1c1ea8 =====
int __fastcall Throwable::getThrowPower(Throwable *this)
{
  return 1069547520;
}


// ===== _ZN9Throwable21getThrowUpAngleOffsetEv @ 0x1c1eb0 =====
int __fastcall Throwable::getThrowUpAngleOffset(Throwable *this)
{
  return 0;
}


// ===== _ZN9Throwable10getGravityEv @ 0x1c1eb4 =====
int __fastcall Throwable::getGravity(Throwable *this)
{
  return 1022739087;
}


// ===== _ZN9Throwable19getShadowHeightOffsEv @ 0x1c1ec0 =====
int __fastcall Throwable::getShadowHeightOffs(Throwable *this)
{
  return 0;
}


// ===== _ZN9Throwable10getOwnerIDEv @ 0x1c1ec4 =====
_QWORD *__fastcall Throwable::getOwnerID(_QWORD *this, int a2)
{
  *this = *(_QWORD *)(a2 + 336);
  return this;
}


// ===== _ZN9Throwable25shouldRenderAtSqrDistanceEf @ 0x1c5190 =====
bool __fastcall Throwable::shouldRenderAtSqrDistance(Throwable *this, float a2)
{
  float Size; // r0

  Size = AABB::getSize((Throwable *)((char *)this + 140));
  return (float)((float)(Size * 256.0) * (float)(Size * 256.0)) > a2;
}


// ===== _ZN9ThrowableD2Ev @ 0x1c5c8c =====
// Alternative name is '_ZN9ThrowableD1Ev'
void __fastcall Throwable::~Throwable(Throwable *this)
{
  *(_DWORD *)this = &off_4333B8;
  Entity::~Entity(this);
}


// ===== _ZN9ThrowableD0Ev @ 0x1c5cac =====
void __fastcall Throwable::~Throwable(Throwable *this)
{
  *(_DWORD *)this = &off_4333B8;
  Entity::~Entity(this);
  operator delete(this);
}


// ===== _ZN9Throwable10lerpMotionEfff @ 0x1c6cb0 =====
int __fastcall Throwable::lerpMotion(double this, float a2, float a3)
{
  float v3; // s13
  float *v4; // r4
  double v6; // d8
  float v7; // s15
  float v8; // s15
  float v9; // s15
  float v10; // s19

  v3 = *(float *)(LODWORD(this) + 96);
  v4 = (float *)LODWORD(this);
  *(_DWORD *)(LODWORD(this) + 72) = HIDWORD(this);
  *(float *)(LODWORD(this) + 76) = a2;
  *(float *)(LODWORD(this) + 80) = a3;
  if ( v3 == 0.0 && *(float *)(LODWORD(this) + 92) == 0.0 )
  {
    v6 = sqrt((float)((float)(a3 * a3) + (float)(*((float *)&this + 1) * *((float *)&this + 1))));
    v7 = atan2(*((float *)&this + 1), a3);
    v8 = (float)(v7 * 180.0) / 3.1416;
    *(float *)&v6 = v6;
    v4[21] = v8;
    v4[23] = v8;
    this = atan2(a2, *(float *)&v6);
    v9 = this;
    v10 = (float)(v9 * 180.0) / 3.1416;
    v4[22] = v10;
    v4[24] = v10;
  }
  return LODWORD(this);
}


// ===== _ZN9Throwable22readAdditionalSaveDataEPK11CompoundTag @ 0x1d051c =====
void __fastcall Throwable::readAdditionalSaveData(Throwable *this, const CompoundTag *a2)
{
  int Short; // r0
  int v5; // r1
  int *v6; // r2
  int v7; // r0
  int v8; // r2
  void *v9; // r3
  bool v10; // zf
  int v11; // r0
  int v12; // r2
  void *v13; // r3
  int Byte; // r0
  int v15; // r2
  void *v16; // r3
  int v17; // r0
  int v18; // r2
  void *v19; // r3
  int v20; // r0
  int v21; // r2
  void *v22; // r3
  __int64 Int64; // r0
  int v24; // r2
  void *v25; // r3
  unsigned int *v26; // r1
  int v27; // r3
  unsigned int *v28; // r2
  int v29; // r1
  unsigned int *v30; // r2
  int v31; // r1
  unsigned int *v32; // r2
  int v33; // r1
  unsigned int *v34; // r2
  int v35; // r1
  unsigned int *v36; // r2
  int v37; // r1
  unsigned int *v38; // r2
  int v39; // r1
  _BYTE v40[4]; // [sp+4h] [bp-Ch] BYREF
  int v41; // [sp+Ch] [bp-4h] BYREF

  sub_3AC20C(&v41, "xTile", v40);
  Short = CompoundTag::getShort(a2, &v41);
  v5 = v41;
  v6 = (int *)(v41 - 12);
  *((_DWORD *)this + 88) = Short;
  if ( v6 != &dword_FAFC38 )
  {
    v26 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v27 = __ldrex(v26);
    while ( __strex(v27 - 1, v26) );
    __dmb(0xFu);
    if ( v27 <= 0 )
      operator delete(v6);
  }
  sub_3AC20C(&v41, "yTile", v40);
  v7 = CompoundTag::getShort(a2, &v41);
  v8 = v41;
  v9 = (void *)(v41 - 12);
  v10 = v41 - 12 == (_DWORD)&dword_FAFC38;
  *((_DWORD *)this + 89) = v7;
  if ( !v10 )
  {
    v38 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v39 = __ldrex(v38);
    while ( __strex(v39 - 1, v38) );
    __dmb(0xFu);
    if ( v39 <= 0 )
      operator delete(v9);
  }
  sub_3AC20C(&v41, "zTile", v40);
  v11 = CompoundTag::getShort(a2, &v41);
  v12 = v41;
  v13 = (void *)(v41 - 12);
  v10 = v41 - 12 == (_DWORD)&dword_FAFC38;
  *((_DWORD *)this + 90) = v11;
  if ( !v10 )
  {
    v36 = (unsigned int *)(v12 - 4);
    __dmb(0xFu);
    do
      v37 = __ldrex(v36);
    while ( __strex(v37 - 1, v36) );
    __dmb(0xFu);
    if ( v37 <= 0 )
      operator delete(v13);
  }
  sub_3AC20C(&v41, "inTile", v40);
  Byte = CompoundTag::getByte(a2, &v41);
  v15 = v41;
  v16 = (void *)(v41 - 12);
  v10 = v41 - 12 == (_DWORD)&dword_FAFC38;
  *((_DWORD *)this + 91) = Byte;
  if ( !v10 )
  {
    v34 = (unsigned int *)(v15 - 4);
    __dmb(0xFu);
    do
      v35 = __ldrex(v34);
    while ( __strex(v35 - 1, v34) );
    __dmb(0xFu);
    if ( v35 <= 0 )
      operator delete(v16);
  }
  sub_3AC20C(&v41, "shake", v40);
  v17 = CompoundTag::getByte(a2, &v41);
  v18 = v41;
  v19 = (void *)(v41 - 12);
  v10 = v41 - 12 == (_DWORD)&dword_FAFC38;
  *((_DWORD *)this + 81) = v17;
  if ( !v10 )
  {
    v32 = (unsigned int *)(v18 - 4);
    __dmb(0xFu);
    do
      v33 = __ldrex(v32);
    while ( __strex(v33 - 1, v32) );
    __dmb(0xFu);
    if ( v33 <= 0 )
      operator delete(v19);
  }
  sub_3AC20C(&v41, "inGround", v40);
  v20 = CompoundTag::getByte(a2, &v41);
  v21 = v41;
  v22 = (void *)(v41 - 12);
  v10 = v41 - 12 == (_DWORD)&dword_FAFC38;
  *((_BYTE *)this + 328) = v20 == 1;
  if ( !v10 )
  {
    v30 = (unsigned int *)(v21 - 4);
    __dmb(0xFu);
    do
      v31 = __ldrex(v30);
    while ( __strex(v31 - 1, v30) );
    __dmb(0xFu);
    if ( v31 <= 0 )
      operator delete(v22);
  }
  sub_3AC20C(&v41, "OwnerID", v40);
  Int64 = CompoundTag::getInt64(a2, &v41);
  v24 = v41;
  v25 = (void *)(v41 - 12);
  v10 = v41 - 12 == (_DWORD)&dword_FAFC38;
  *((_QWORD *)this + 42) = Int64;
  if ( !v10 )
  {
    v28 = (unsigned int *)(v24 - 4);
    __dmb(0xFu);
    do
      v29 = __ldrex(v28);
    while ( __strex(v29 - 1, v28) );
    __dmb(0xFu);
    if ( v29 <= 0 )
      operator delete(v25);
  }
}


// ===== _ZN9Throwable21addAdditionalSaveDataEP11CompoundTag @ 0x1d077c =====
void __fastcall Throwable::addAdditionalSaveData(Throwable *this, CompoundTag *a2)
{
  void *v4; // r0
  void *v5; // r0
  void *v6; // r0
  void *v7; // r0
  void *v8; // r0
  void *v9; // r0
  void *v10; // r0
  unsigned int *v11; // r2
  int v12; // r3
  unsigned int *v13; // r3
  int v14; // r2
  unsigned int *v15; // r3
  int v16; // r2
  unsigned int *v17; // r3
  int v18; // r2
  unsigned int *v19; // r3
  int v20; // r2
  unsigned int *v21; // r3
  int v22; // r2
  unsigned int *v23; // r3
  int v24; // r2
  _BYTE v25[4]; // [sp+4h] [bp-Ch] BYREF
  int v26; // [sp+Ch] [bp-4h] BYREF

  sub_3AC20C(&v26, "xTile", v25);
  CompoundTag::putShort(a2, &v26, *((__int16 *)this + 176));
  v4 = (void *)(v26 - 12);
  if ( (int *)(v26 - 12) != &dword_FAFC38 )
  {
    v11 = (unsigned int *)(v26 - 4);
    __dmb(0xFu);
    do
      v12 = __ldrex(v11);
    while ( __strex(v12 - 1, v11) );
    __dmb(0xFu);
    if ( v12 <= 0 )
      operator delete(v4);
  }
  sub_3AC20C(&v26, "yTile", v25);
  CompoundTag::putShort(a2, &v26, *((__int16 *)this + 178));
  v5 = (void *)(v26 - 12);
  if ( (int *)(v26 - 12) != &dword_FAFC38 )
  {
    v23 = (unsigned int *)(v26 - 4);
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 - 1, v23) );
    __dmb(0xFu);
    if ( v24 <= 0 )
      operator delete(v5);
  }
  sub_3AC20C(&v26, "zTile", v25);
  CompoundTag::putShort(a2, &v26, *((__int16 *)this + 180));
  v6 = (void *)(v26 - 12);
  if ( (int *)(v26 - 12) != &dword_FAFC38 )
  {
    v21 = (unsigned int *)(v26 - 4);
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 <= 0 )
      operator delete(v6);
  }
  sub_3AC20C(&v26, "inTile", v25);
  CompoundTag::putByte(a2, &v26, *((unsigned __int8 *)this + 364));
  v7 = (void *)(v26 - 12);
  if ( (int *)(v26 - 12) != &dword_FAFC38 )
  {
    v19 = (unsigned int *)(v26 - 4);
    __dmb(0xFu);
    do
      v20 = __ldrex(v19);
    while ( __strex(v20 - 1, v19) );
    __dmb(0xFu);
    if ( v20 <= 0 )
      operator delete(v7);
  }
  sub_3AC20C(&v26, "shake", v25);
  CompoundTag::putByte(a2, &v26, *((unsigned __int8 *)this + 324));
  v8 = (void *)(v26 - 12);
  if ( (int *)(v26 - 12) != &dword_FAFC38 )
  {
    v17 = (unsigned int *)(v26 - 4);
    __dmb(0xFu);
    do
      v18 = __ldrex(v17);
    while ( __strex(v18 - 1, v17) );
    __dmb(0xFu);
    if ( v18 <= 0 )
      operator delete(v8);
  }
  sub_3AC20C(&v26, "inGround", v25);
  CompoundTag::putByte(a2, &v26, *((unsigned __int8 *)this + 328));
  v9 = (void *)(v26 - 12);
  if ( (int *)(v26 - 12) != &dword_FAFC38 )
  {
    v15 = (unsigned int *)(v26 - 4);
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 - 1, v15) );
    __dmb(0xFu);
    if ( v16 <= 0 )
      operator delete(v9);
  }
  sub_3AC20C(&v26, "OwnerID", v25);
  CompoundTag::putInt64(a2, &v26, *((_DWORD *)this + 84), *((_DWORD *)this + 85));
  v10 = (void *)(v26 - 12);
  if ( (int *)(v26 - 12) != &dword_FAFC38 )
  {
    v13 = (unsigned int *)(v26 - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v10);
  }
}


// ===== _ZN9Throwable5_initEv @ 0x1dc80c =====
int __fastcall Throwable::_init(int this)
{
  *(_QWORD *)(this + 336) = -1;
  *(_DWORD *)(this + 324) = 0;
  *(_BYTE *)(this + 328) = 0;
  *(_DWORD *)(this + 344) = 0;
  *(_DWORD *)(this + 348) = 0;
  *(_DWORD *)(this + 364) = 0;
  *(_DWORD *)(this + 352) = -1;
  *(_DWORD *)(this + 356) = -1;
  *(_DWORD *)(this + 360) = -1;
  return this;
}


// ===== _ZN9ThrowableC2ER10TileSource @ 0x1dc84c =====
// Alternative name is '_ZN9ThrowableC1ER10TileSource'
void __fastcall Throwable::Throwable(Throwable *this, TileSource *a2)
{
  Entity::Entity(this, a2, 0);
  *(_DWORD *)this = &off_4333B8;
  *((_QWORD *)this + 42) = -1;
  Throwable::_init((int)this);
  (*(void (__fastcall **)(Throwable *, int, int))(*(_DWORD *)this + 344))(this, 1048576000, 1048576000);
}


// ===== _ZN9ThrowableC2ER10TileSourcefff @ 0x1dc898 =====
// Alternative name is '_ZN9ThrowableC1ER10TileSourcefff'
void __fastcall Throwable::Throwable(Throwable *this, TileSource *a2, float a3, float a4, float a5)
{
  Entity::Entity(this, a2, 0);
  *(_DWORD *)this = &off_4333B8;
  *((_QWORD *)this + 42) = -1;
  Throwable::_init((int)this);
  (*(void (__fastcall **)(Throwable *, int, int))(*(_DWORD *)this + 344))(this, 1048576000, 1048576000);
  (*(void (__fastcall **)(Throwable *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 16))(
    this,
    LODWORD(a3),
    LODWORD(a4),
    LODWORD(a5));
  *((_DWORD *)this + 42) = 0;
}


// ===== _ZN9Throwable5shootEfffff @ 0x1dc900 =====
double __fastcall Throwable::shoot(Throwable *this, float a2, float a3, float a4, float a5, float a6)
{
  float v6; // s19
  double v9; // d7
  bool v10; // nf
  float v11; // s21
  float v12; // s24
  float v13; // s14
  float v14; // s26
  int v15; // r5
  int *v16; // r11
  int *v17; // r3
  int v18; // r1
  unsigned int v19; // r2
  int v20; // r5
  int v21; // r2
  int v22; // r3
  unsigned int v23; // r1
  int v24; // r0
  unsigned int v25; // r1
  unsigned int v26; // r2
  float v27; // s14
  float v28; // s27
  float v29; // s25
  _BOOL4 v30; // r4
  float v31; // s21
  float v32; // r0
  float v33; // s23
  float v34; // s25
  float v35; // s20
  float v36; // s25
  float v37; // s21
  float v38; // s15
  float v39; // s16
  float v40; // s15
  float v41; // s15
  float v42; // s16
  double result; // r0
  float v44; // s15
  float v45; // s19
  int *v46; // r1
  int v47; // r3
  unsigned int v48; // r2
  float v49; // s14
  float v50; // s24
  float v51; // s14
  float v52; // s26
  float v53; // s25
  _BOOL4 v54; // r4
  float v55; // r0
  float v56; // s15
  float v57; // s14
  float v58; // s25
  float v59; // s14
  float v60; // s26
  float v61; // s24
  _BOOL4 v62; // r3
  float v63; // r0
  float v64; // s15

  v9 = sqrt((float)((float)((float)(a4 * a4) + (float)(a3 * a3)) + (float)(a2 * a2)));
  *(float *)&v9 = v9;
  v10 = *(float *)&v9 < 0.001;
  if ( *(float *)&v9 < 0.001 )
    v6 = 0.0;
  else
    HIDWORD(v9) = 1.0;
  if ( *(float *)&v9 < 0.001 )
    a3 = v6;
  else
    *(float *)&v9 = *((float *)&v9 + 1) / *(float *)&v9;
  if ( v10 )
  {
    v11 = v6;
  }
  else
  {
    v11 = *(float *)&v9 * a2;
    a3 = *(float *)&v9 * a3;
    v6 = *(float *)&v9 * a4;
  }
  if ( byte_FA31E0 )
  {
    byte_FA31E0 = 0;
    v12 = flt_FA31E4;
    do
    {
      v13 = (double)Random::genrand_int32((Random *)Entity::sharedRandom) * 2.32830644e-10;
      v14 = (float)(v13 + v13) - 1.0;
      if ( dword_FA31DC < 624 )
      {
        v24 = dword_FA31DC + 1;
        v25 = Entity::sharedRandom[dword_FA31DC + 1];
      }
      else
      {
        if ( dword_FA31DC == 625 )
        {
          v46 = Entity::sharedRandom;
          v47 = 1;
          v48 = 5489;
          dword_FA281C = 5489;
          do
          {
            ++v46;
            v48 = v47 + 1812433253 * (v48 ^ (v48 >> 30));
            ++v47;
            v46[1] = v48;
          }
          while ( v47 != 624 );
          dword_FA31DC = 624;
        }
        v15 = dword_FA281C;
        v16 = Entity::sharedRandom;
        v17 = Entity::sharedRandom;
        do
        {
          v18 = v17[2];
          ++v17;
          v19 = v18 & 0x7FFFFFFF | v15 & 0x80000000;
          v15 = v18;
          *v17 = v17[397] ^ (v19 >> 1) ^ Random::genrand_int32(void)::mag01[v19 & 1];
        }
        while ( v17 != (int *)&unk_FA2BA4 );
        v20 = dword_FA2BA8;
        v21 = 227;
        do
        {
          v22 = v16[1];
          ++v21;
          v23 = v16[229] & 0x7FFFFFFF | v20 & 0x80000000;
          v20 = v16[229];
          ++v16;
          v16[227] = v22 ^ (v23 >> 1) ^ Random::genrand_int32(void)::mag01[v23 & 1];
        }
        while ( v21 != 623 );
        v24 = 1;
        v25 = dword_FA281C;
        dword_FA31D8 = dword_FA2E4C
                     ^ ((dword_FA31D8 & 0x80000000 | dword_FA281C & 0x7FFFFFFF) >> 1)
                     ^ Random::genrand_int32(void)::mag01[dword_FA281C & 1];
      }
      v26 = ((v25 ^ (v25 >> 11)) << 7) & 0x9D2C5680 ^ v25 ^ (v25 >> 11);
      dword_FA31DC = v24;
      v27 = (double)((v26 << 15) & 0xEFC60000 ^ v26 ^ (((v26 << 15) & 0xEFC60000 ^ v26) >> 18)) * 2.32830644e-10;
      v28 = (float)(v27 + v27) - 1.0;
      v29 = (float)(v14 * v14) + (float)(v28 * v28);
      v30 = v29 == 0.0;
      if ( v29 >= 1.0 )
        v30 = 1;
    }
    while ( v30 );
    v31 = v11 + (float)((float)(v12 * 0.0075) * a6);
    v32 = logf((float)(v14 * v14) + (float)(v28 * v28));
    byte_FA31E0 = 0;
    v33 = a6 * 0.0075;
    v34 = sqrtf((float)(v32 * -2.0) / v29);
    v35 = a3 + (float)((float)(v34 * v14) * (float)(a6 * 0.0075));
    v36 = v28 * v34;
    flt_FA31E4 = v36;
  }
  else
  {
    do
    {
      v49 = (double)Random::genrand_int32((Random *)Entity::sharedRandom) * 2.32830644e-10;
      v50 = (float)(v49 + v49) - 1.0;
      v51 = (double)Random::genrand_int32((Random *)Entity::sharedRandom) * 2.32830644e-10;
      v52 = (float)(v51 + v51) - 1.0;
      v53 = (float)(v52 * v52) + (float)(v50 * v50);
      v54 = v53 == 0.0;
      if ( v53 >= 1.0 )
        v54 = 1;
    }
    while ( v54 );
    v55 = logf((float)(v52 * v52) + (float)(v50 * v50));
    byte_FA31E0 = 0;
    v33 = a6 * 0.0075;
    v56 = sqrtf((float)(v55 * -2.0) / v53);
    flt_FA31E4 = v52 * v56;
    v31 = v11 + (float)((float)(v56 * v50) * (float)(a6 * 0.0075));
    v35 = a3 + (float)((float)(v52 * v56) * (float)(a6 * 0.0075));
    do
    {
      v57 = (double)Random::genrand_int32((Random *)Entity::sharedRandom) * 2.32830644e-10;
      v58 = (float)(v57 + v57) - 1.0;
      v59 = (double)Random::genrand_int32((Random *)Entity::sharedRandom) * 2.32830644e-10;
      v60 = (float)(v59 + v59) - 1.0;
      v61 = (float)(v60 * v60) + (float)(v58 * v58);
      v62 = v61 == 0.0;
      if ( v61 >= 1.0 )
        v62 = 1;
    }
    while ( v62 );
    v63 = logf((float)(v60 * v60) + (float)(v58 * v58));
    byte_FA31E0 = 1;
    v64 = sqrtf((float)(v63 * -2.0) / v61);
    v36 = v58 * v64;
    flt_FA31E4 = v60 * v64;
  }
  v37 = v31 * a5;
  v38 = (float)(v6 + (float)(v33 * v36)) * a5;
  *((float *)this + 18) = v37;
  *((float *)this + 20) = v38;
  v39 = (float)(v37 * v37) + (float)(v38 * v38);
  *((float *)this + 19) = v35 * a5;
  v40 = atan2(v37, v38);
  v41 = (float)(v40 * 180.0) / 3.1416;
  v42 = sqrt(v39);
  *((float *)this + 21) = v41;
  *((float *)this + 23) = v41;
  result = atan2((float)(v35 * a5), v42);
  *((_DWORD *)this + 86) = 0;
  v44 = result;
  v45 = (float)(v44 * 180.0) / 3.1416;
  *((float *)this + 22) = v45;
  *((float *)this + 24) = v45;
  return result;
}


// ===== _ZN9Throwable5shootERK4Vec3ff @ 0x1dcd80 =====
double __fastcall Throwable::shoot(Throwable *a1, float *a2, float a3, float a4)
{
  return Throwable::shoot(a1, *a2, a2[1], a2[2], a3, a4);
}


// ===== _ZN9ThrowableC2ER3Mob @ 0x1dcd98 =====
// Alternative name is '_ZN9ThrowableC1ER3Mob'
void __fastcall Throwable::Throwable(Throwable *this, Mob *a2)
{
  _QWORD *UniqueID; // r0
  void (__fastcall *v5)(_DWORD *, Mob *); // r3
  float v6; // r0
  float v7; // s10
  void (__fastcall *v8)(Throwable *, _DWORD, _DWORD, _DWORD); // r5
  float v9; // s12
  float v10; // s20
  float v11; // s14
  float v12; // s19
  float v13; // s15
  TileSource *v14; // r3
  float v15; // s22
  float v16; // s15
  float v17; // s16
  int v18; // r0
  int ThrowPower; // r0
  _DWORD v20[3]; // [sp+8h] [bp-18h] BYREF
  _DWORD v21[3]; // [sp+14h] [bp-Ch] BYREF

  Entity::Entity(this, *((TileSource **)a2 + 12), 0);
  *(_DWORD *)this = &off_4333B8;
  *((_QWORD *)this + 42) = -1;
  Throwable::_init((int)this);
  (*(void (__fastcall **)(Throwable *, int, int))(*(_DWORD *)this + 344))(this, 1048576000, 1048576000);
  UniqueID = (_QWORD *)Entity::getUniqueID(a2);
  v5 = *(void (__fastcall **)(_DWORD *, Mob *))(*(_DWORD *)a2 + 24);
  *((_QWORD *)this + 42) = *UniqueID;
  v5(v21, a2);
  v6 = (*(float (__fastcall **)(Mob *))(*(_DWORD *)a2 + 164))(a2);
  v20[0] = v21[0];
  v20[2] = v21[2];
  *(float *)&v20[1] = v6 + *(float *)&v21[1];
  Entity::getRotation((Entity *)v21);
  Entity::moveTo(this, v20, v21);
  v7 = *((float *)this + 7);
  v8 = *(void (__fastcall **)(Throwable *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 16);
  v9 = (float)((float)(3.1416 * *((float *)this + 21)) * 0.0055556) * 10430.0;
  v10 = Mth::_sin[(unsigned __int16)(int)v9];
  v11 = *((float *)this + 8) - (float)(v10 * 0.16);
  v12 = Mth::_sin[(unsigned __int16)(int)(float)(v9 + 16384.0)];
  v13 = *((float *)this + 6) - (float)(v12 * 0.16);
  *((float *)this + 8) = v11;
  *((float *)this + 6) = v13;
  *((float *)this + 7) = v7 - 0.1;
  v8(this, LODWORD(v13), v7 - 0.1, LODWORD(v11));
  v14 = *(TileSource **)a2;
  *((_DWORD *)this + 42) = 0;
  if ( (*((int (__fastcall **)(Mob *))v14 + 77))(a2) == 319 )
  {
    ThrowPower = Throwable::getThrowPower(this);
    Throwable::shoot(this, (float *)a2 + 105, *(float *)&ThrowPower, 1.0);
  }
  else
  {
    v15 = *((float *)this + 22);
    v16 = Mth::_sin[(unsigned __int16)(int)(float)((float)((float)((float)(3.1416 * v15) * 0.0055556) * 10430.0)
                                                 + 16384.0)];
    v17 = Mth::_sin[(unsigned __int16)(int)(float)((float)((float)(3.1416 * 10430.0) * 0.0055556)
                                                 * (float)(COERCE_FLOAT(Throwable::getThrowUpAngleOffset(this)) + v15))];
    v18 = Throwable::getThrowPower(this);
    Throwable::shoot(this, -(float)(v10 * v16), -v17, v16 * v12, *(float *)&v18, 1.0);
  }
}


// ===== _ZN9Throwable13_throwableHitERK9HitResulti @ 0x1dcfb0 =====
int __fastcall Throwable::_throwableHit(Throwable *this, const HitResult *a2, int a3)
{
  int v5; // r4
  int v6; // r9
  int result; // r0
  int Entity; // r0
  int v9; // r3
  int v10; // r0
  char *v11; // r4
  _BYTE v13[12]; // [sp+14h] [bp-1Ch] BYREF
  char *v14; // [sp+20h] [bp-10h] BYREF
  int v15; // [sp+24h] [bp-Ch]
  Throwable *v16; // [sp+28h] [bp-8h]
  Throwable *v17; // [sp+2Ch] [bp-4h]

  if ( *(_DWORD *)a2 == 1 )
  {
    Entity = Level::getEntity(*((_DWORD *)this + 14));
    v9 = *((_DWORD *)a2 + 8);
    if ( Entity )
    {
      v16 = (Throwable *)Entity;
      v15 = 3;
      v10 = v9;
      v11 = (char *)&`vtable for'EntityDamageByChildEntitySource;
      v17 = this;
    }
    else
    {
      v15 = 3;
      v10 = v9;
      v11 = (char *)&`vtable for'EntityDamageByEntitySource;
      v16 = this;
    }
    v14 = v11 + 8;
    (*(void (__fastcall **)(int, char **, _DWORD))(*(_DWORD *)v9 + 252))(v10, &v14, 0);
  }
  v5 = 6;
  do
  {
    v6 = *((_DWORD *)this + 14);
    (*(void (__fastcall **)(_BYTE *, Throwable *))(*(_DWORD *)this + 24))(v13, this);
    v14 = 0;
    v15 = 0;
    v16 = 0;
    result = Level::addParticle(v6, 10, v13, &v14, a3);
    --v5;
  }
  while ( v5 );
  if ( !*(_BYTE *)(*((_DWORD *)this + 14) + 12) )
    return (*(int (__fastcall **)(Throwable *))(*(_DWORD *)this + 12))(this);
  return result;
}


// ===== _ZN9Throwable10normalTickEv @ 0x20d218 =====
TileSource *__fastcall Throwable::normalTick(Throwable *this)
{
  int v2; // r2
  int v3; // r3
  int v4; // r3
  float v5; // s12
  float v6; // s13
  float v7; // s10
  float v8; // s15
  float v9; // s11
  float v10; // s13
  float v11; // s15
  float v12; // s11
  float v13; // s12
  float v14; // s10
  float v15; // r3
  int v16; // r2
  unsigned int v17; // r5
  float v18; // s13
  float v19; // s14
  float v20; // s21
  float v21; // s15
  float v22; // s11
  float v23; // s18
  float v24; // s18
  float v25; // s16
  double v26; // r0
  float v27; // s14
  float v28; // s15
  float v29; // s15
  float v30; // s12
  float v31; // s15
  float v32; // s13
  int (__fastcall *v33)(Throwable *); // r3
  float v34; // s17
  float v35; // s15
  float v36; // s13
  int v37; // r1
  int v38; // r2
  int (__fastcall *v39)(Throwable *, int, int, int); // r5
  int v40; // r3
  float v41; // s14
  TileSource *result; // r0
  int v43; // r5
  float v44; // s11
  float v45; // s12
  float v46; // s13
  float v47; // s14
  float v48; // s15
  int v49; // r0
  float v50; // s14
  float v51; // s14
  unsigned int v52; // r0
  float v53; // s12
  float v54; // s16
  TileSource *v55; // r6
  void **Entities; // r0
  _DWORD *v57; // r3
  float v58; // s16
  void **v59; // r9
  Entity *v60; // r11
  float *v61; // r6
  float v62; // s14
  _BOOL4 v63; // r3
  int v64; // r3
  float v65; // [sp+1Ch] [bp-88h] BYREF
  float v66; // [sp+20h] [bp-84h]
  float v67; // [sp+24h] [bp-80h]
  float v68; // [sp+28h] [bp-7Ch] BYREF
  float v69; // [sp+2Ch] [bp-78h]
  float v70; // [sp+30h] [bp-74h]
  float v71[7]; // [sp+34h] [bp-70h] BYREF
  _DWORD v72[5]; // [sp+50h] [bp-54h] BYREF
  float v73; // [sp+64h] [bp-40h]
  float v74; // [sp+68h] [bp-3Ch]
  float v75; // [sp+6Ch] [bp-38h]
  int v76; // [sp+70h] [bp-34h]
  char v77; // [sp+74h] [bp-30h]
  float v78; // [sp+78h] [bp-2Ch] BYREF
  float v79; // [sp+7Ch] [bp-28h]
  float v80; // [sp+80h] [bp-24h]
  int v81; // [sp+84h] [bp-20h]
  int v82; // [sp+88h] [bp-1Ch]
  float v83; // [sp+8Ch] [bp-18h]
  float v84; // [sp+90h] [bp-14h]
  float v85; // [sp+94h] [bp-10h]
  int v86; // [sp+98h] [bp-Ch]
  char v87; // [sp+9Ch] [bp-8h]

  v2 = *((_DWORD *)this + 6);
  *((_DWORD *)this + 48) = *((_DWORD *)this + 7);
  v3 = *((_DWORD *)this + 8);
  *((_DWORD *)this + 47) = v2;
  *((_DWORD *)this + 49) = v3;
  Entity::normalTick(this);
  v4 = *((_DWORD *)this + 81);
  if ( v4 > 0 )
    *((_DWORD *)this + 81) = v4 - 1;
  if ( !*((_BYTE *)this + 328) )
  {
    v5 = *((float *)this + 20);
    ++*((_DWORD *)this + 87);
LABEL_5:
    v6 = *((float *)this + 6);
    v7 = *((float *)this + 19);
    v8 = *((float *)this + 8);
    v9 = *((float *)this + 18);
    v66 = *((float *)this + 7);
    v67 = v8;
    v65 = v6;
    v68 = v9 + v6;
    v69 = v66 + v7;
    v70 = v5 + v8;
    HitResult::HitResult((HitResult *)v72);
    TileSource::clip(*((const TilePos **)this + 12), (int)v72, &v65, &v68, 0, 0);
    v10 = *((float *)this + 6);
    v11 = *((float *)this + 8);
    v12 = *((float *)this + 18);
    v13 = *((float *)this + 19);
    v14 = *((float *)this + 20);
    v66 = *((float *)this + 7);
    v67 = v11;
    v15 = *(float *)v72;
    v65 = v10;
    v68 = v12 + v10;
    v69 = v13 + v66;
    v70 = v14 + v11;
    if ( v72[0] != 2 )
    {
      v69 = v74;
      v70 = v75;
      v68 = v73;
    }
    v16 = *((_DWORD *)this + 14);
    v17 = *(unsigned __int8 *)(v16 + 12);
    if ( !*(_BYTE *)(v16 + 12) )
    {
      v55 = (TileSource *)*((_DWORD *)this + 12);
      AABB::expanded((AABB *)v71, COERCE_FLOAT((Throwable *)((char *)this + 140)), v12, v13, v14);
      AABB::grow((int)&v78, v71, &Vec3::ONE);
      Entities = TileSource::getEntities(v55, this, (const AABB *)&v78);
      v57 = *Entities;
      if ( !((unsigned int)((_BYTE *)Entities[1] - (_BYTE *)*Entities) >> 2) )
        goto LABEL_48;
      v58 = 0.0;
      v59 = Entities;
      v60 = (Entity *)v17;
      do
      {
        v61 = (float *)v57[v17];
        if ( (*(int (__fastcall **)(float *))(*(_DWORD *)v61 + 216))(v61)
          && (*((_QWORD *)this + 42) != *(_QWORD *)Entity::getUniqueID((Entity *)v61) || *((int *)this + 87) > 4) )
        {
          v78 = 0.3;
          v79 = 0.3;
          v80 = 0.3;
          AABB::grow((int)v71, v61 + 35, &v78);
          AABB::clip((HitResult *)&v78, (AABB *)v71, &v65, &v68);
          if ( LODWORD(v78) != 2 )
          {
            v62 = sqrt((float)((float)((float)((float)(v83 - v65) * (float)(v83 - v65))
                                     + (float)((float)(v84 - v66) * (float)(v84 - v66)))
                             + (float)((float)(v85 - v67) * (float)(v85 - v67))));
            v63 = v58 > v62;
            if ( v58 == 0.0 )
              v63 = 1;
            if ( v63 )
            {
              v60 = (Entity *)v61;
              v58 = v62;
            }
          }
        }
        v57 = *v59;
        ++v17;
      }
      while ( v17 < ((_BYTE *)v59[1] - (_BYTE *)*v59) >> 2 );
      if ( v60 )
      {
        HitResult::HitResult((HitResult *)&v78, v60);
        *(float *)&v72[1] = v79;
        v15 = v78;
        *(float *)&v72[2] = v80;
        v73 = v83;
        v74 = v84;
        v75 = v85;
        v72[3] = v81;
        *(float *)v72 = v78;
        v72[4] = v82;
        v76 = v86;
        v77 = v87;
      }
      else
      {
LABEL_48:
        v15 = *(float *)v72;
      }
    }
    if ( LODWORD(v15) != 2 )
      (*(void (__fastcall **)(Throwable *, _DWORD *))(*(_DWORD *)this + 416))(this, v72);
    v18 = *((float *)this + 18);
    v19 = *((float *)this + 20);
    v20 = *((float *)this + 19);
    v21 = *((float *)this + 7);
    v22 = *((float *)this + 6) + v18;
    *((float *)this + 8) = *((float *)this + 8) + v19;
    *((float *)this + 6) = v22;
    *((float *)this + 7) = v21 + v20;
    v23 = atan2(v18, v19);
    v24 = (float)(v23 * 180.0) / 3.1416;
    v25 = sqrt((float)((float)(v18 * v18) + (float)(v19 * v19)));
    *((float *)this + 21) = v24;
    v26 = atan2(v20, v25);
    v27 = *((float *)this + 24);
    v28 = v26;
    v29 = (float)(v28 * 180.0) / 3.1416;
    v30 = v29 - v27;
    *((float *)this + 22) = v29;
    if ( (float)(v29 - v27) < -180.0 )
    {
      do
      {
        v27 = v27 - 360.0;
        v30 = v29 - v27;
      }
      while ( (float)(v29 - v27) < -180.0 );
      *((float *)this + 24) = v27;
    }
    if ( v30 >= 180.0 )
    {
      do
      {
        v27 = v27 + 360.0;
        v30 = v29 - v27;
      }
      while ( (float)(v29 - v27) >= 180.0 );
      *((float *)this + 24) = v27;
    }
    v31 = *((float *)this + 23);
    v32 = v24 - v31;
    if ( (float)(v24 - v31) < -180.0 )
    {
      do
      {
        v31 = v31 - 360.0;
        v32 = v24 - v31;
      }
      while ( (float)(v24 - v31) < -180.0 );
      *((float *)this + 23) = v31;
    }
    if ( v32 >= 180.0 )
    {
      do
      {
        v31 = v31 + 360.0;
        v32 = v24 - v31;
      }
      while ( (float)(v24 - v31) >= 180.0 );
      *((float *)this + 23) = v31;
    }
    v33 = *(int (__fastcall **)(Throwable *))(*(_DWORD *)this + 412);
    *((float *)this + 22) = v27 + (float)(v30 * 0.2);
    *((float *)this + 21) = v31 + (float)(v32 * 0.2);
    v34 = COERCE_FLOAT(v33(this));
    if ( (*(int (__fastcall **)(Throwable *))(*(_DWORD *)this + 140))(this) )
    {
      v43 = 4;
      do
      {
        v44 = *((float *)this + 19);
        v45 = *((float *)this + 20);
        v46 = *((float *)this + 6);
        v47 = *((float *)this + 7);
        v48 = *((float *)this + 8);
        v49 = *((_DWORD *)this + 14);
        v78 = *((float *)this + 18);
        v79 = v44;
        v80 = v45;
        v71[0] = v46 - (float)(v78 * 0.25);
        v71[1] = v47 - (float)(v44 * 0.25);
        v71[2] = v48 - (float)(v45 * 0.25);
        Level::addParticle(v49, 1, v71, &v78, 0);
        --v43;
      }
      while ( v43 );
      v35 = 0.8;
    }
    else
    {
      v35 = 0.99;
    }
    v36 = *((float *)this + 20);
    v37 = *((_DWORD *)this + 6);
    v38 = *((_DWORD *)this + 7);
    v39 = *(int (__fastcall **)(Throwable *, int, int, int))(*(_DWORD *)this + 16);
    v40 = *((_DWORD *)this + 8);
    v41 = *((float *)this + 18) * v35;
    *((float *)this + 19) = (float)(v35 * *((float *)this + 19)) - v34;
    *((float *)this + 18) = v41;
    *((float *)this + 20) = v36 * v35;
    return (TileSource *)v39(this, v37, v38, v40);
  }
  result = TileSource::getTile(
             (TileSource *)&v78,
             *((const TilePos **)this + 12),
             *((_DWORD *)this + 88),
             *((_DWORD *)this + 89),
             *((_DWORD *)this + 90));
  if ( LOBYTE(v78) != *((_DWORD *)this + 91) )
  {
    *((_BYTE *)this + 328) = 0;
    v50 = (double)Random::genrand_int32((Random *)Entity::sharedRandom) * 2.32830644e-10;
    *((float *)this + 18) = (float)(*((float *)this + 18) * 0.2) * v50;
    v51 = (double)Random::genrand_int32((Random *)Entity::sharedRandom) * 2.32830644e-10;
    *((float *)this + 19) = (float)(*((float *)this + 19) * 0.2) * v51;
    v52 = Random::genrand_int32((Random *)Entity::sharedRandom);
    v53 = *((float *)this + 20) * 0.2;
    *((_DWORD *)this + 86) = 0;
    *((_DWORD *)this + 87) = 0;
    v54 = (double)v52 * 2.32830644e-10;
    v5 = v53 * v54;
    *((float *)this + 20) = v5;
    goto LABEL_5;
  }
  v64 = *((_DWORD *)this + 86) + 1;
  *((_DWORD *)this + 86) = v64;
  if ( v64 == 1200 )
    return (TileSource *)(*(int (__fastcall **)(Throwable *))(*(_DWORD *)this + 12))(this);
  return result;
}


// ===== DATA _ZTV9Throwable @ 0x4333b0 =====
// hex: 00000000000000008d5c1c00ad5c1c00d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV9Throwable_ptr @ 0x481c10 =====
// hex: b0334300f827fa00e0f9f90084f9f9007cf9f900dcf9f90070f9f90078f9f900
