// ===== _ZN5Arrow19getShadowHeightOffsEv @ 0x2b00c0 =====
int __fastcall Arrow::getShadowHeightOffs(Arrow *this)
{
  return 0;
}


// ===== _ZN5ArrowD2Ev @ 0x2b1448 =====
// Alternative name is '_ZN5ArrowD1Ev'
void __fastcall Arrow::~Arrow(Arrow *this)
{
  *(_DWORD *)this = &off_43E0E8;
  Entity::~Entity(this);
}


// ===== _ZN5ArrowD0Ev @ 0x2b1468 =====
void __fastcall Arrow::~Arrow(Arrow *this)
{
  *(_DWORD *)this = &off_43E0E8;
  Entity::~Entity(this);
  operator delete(this);
}


// ===== _ZN5Arrow10getOwnerIDEv @ 0x2b228c =====
Arrow *__fastcall Arrow::getOwnerID(Arrow *this, int a2)
{
  __int64 v3; // r0

  LODWORD(v3) = SynchedEntityData::getInt64((SynchedEntityData *)(a2 + 8), 0x11u);
  *(_QWORD *)this = v3;
  return this;
}


// ===== _ZN5Arrow10lerpMotionEfff @ 0x2b30e8 =====
float *__fastcall Arrow::lerpMotion(float *this, float a2, float a3, float a4)
{
  float v4; // s13
  float *v5; // r4
  double v7; // d8
  float v8; // s14
  float v9; // s15
  float v10; // r0
  int v11; // r5
  int v12; // r3
  int v13; // r1
  int v14; // r2

  v4 = *(this + 24);
  v5 = this;
  *(this + 19) = a3;
  *(this + 18) = a2;
  *(this + 20) = a4;
  if ( v4 == 0.0 && *(this + 23) == 0.0 )
  {
    v7 = sqrt((float)((float)(a4 * a4) + (float)(a2 * a2)));
    v8 = atan2f(a2, a4);
    v9 = v7;
    v5[21] = v8 * 57.296;
    v5[23] = v8 * 57.296;
    v10 = atan2f(a3, v9);
    v11 = *(_DWORD *)v5;
    v12 = *((_DWORD *)v5 + 8);
    v13 = *((_DWORD *)v5 + 6);
    v14 = *((_DWORD *)v5 + 7);
    v5[22] = v10 * 57.296;
    v5[24] = v10 * 57.296;
    this = (float *)(*(int (__fastcall **)(float *, int, int, int, _DWORD, _DWORD))(v11 + 48))(
                      v5,
                      v13,
                      v14,
                      v12,
                      v8 * 57.296,
                      v10 * 57.296);
    v5[88] = 0.0;
  }
  return this;
}


// ===== _ZN5Arrow21addAdditionalSaveDataEP11CompoundTag @ 0x2b7abc =====
void __fastcall Arrow::addAdditionalSaveData(Arrow *this, CompoundTag *a2)
{
  char *v4; // r0
  char *v5; // r0
  char *v6; // r0
  char *v7; // r0
  char *v8; // r0
  char *v9; // r0
  char *v10; // r0
  char *v11; // r0
  int Int64; // r0
  int v13; // r1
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
  unsigned int *v29; // r3
  int v30; // r2
  unsigned int *v31; // r3
  int v32; // r2
  _BYTE v33[4]; // [sp+4h] [bp-Ch] BYREF
  char *v34; // [sp+Ch] [bp-4h] BYREF

  sub_3AC20C(&v34, "xTile", v33);
  CompoundTag::putShort((int)a2, (const void **)&v34, *((__int16 *)this + 168));
  v4 = v34 - 12;
  if ( v34 - 12 != (char *)&dword_FAFC38 )
  {
    v15 = (unsigned int *)(v34 - 4);
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 - 1, v15) );
    __dmb(0xFu);
    if ( v16 <= 0 )
      operator delete(v4);
  }
  sub_3AC20C(&v34, "yTile", v33);
  CompoundTag::putShort((int)a2, (const void **)&v34, *((__int16 *)this + 170));
  v5 = v34 - 12;
  if ( v34 - 12 != (char *)&dword_FAFC38 )
  {
    v31 = (unsigned int *)(v34 - 4);
    __dmb(0xFu);
    do
      v32 = __ldrex(v31);
    while ( __strex(v32 - 1, v31) );
    __dmb(0xFu);
    if ( v32 <= 0 )
      operator delete(v5);
  }
  sub_3AC20C(&v34, "zTile", v33);
  CompoundTag::putShort((int)a2, (const void **)&v34, *((__int16 *)this + 172));
  v6 = v34 - 12;
  if ( v34 - 12 != (char *)&dword_FAFC38 )
  {
    v29 = (unsigned int *)(v34 - 4);
    __dmb(0xFu);
    do
      v30 = __ldrex(v29);
    while ( __strex(v30 - 1, v29) );
    __dmb(0xFu);
    if ( v30 <= 0 )
      operator delete(v6);
  }
  sub_3AC20C(&v34, "inTile", v33);
  CompoundTag::putByte((int)a2, (const void **)&v34, *((unsigned __int8 *)this + 348));
  v7 = v34 - 12;
  if ( v34 - 12 != (char *)&dword_FAFC38 )
  {
    v27 = (unsigned int *)(v34 - 4);
    __dmb(0xFu);
    do
      v28 = __ldrex(v27);
    while ( __strex(v28 - 1, v27) );
    __dmb(0xFu);
    if ( v28 <= 0 )
      operator delete(v7);
  }
  sub_3AC20C(&v34, "inData", v33);
  CompoundTag::putByte((int)a2, (const void **)&v34, *((unsigned __int8 *)this + 349));
  v8 = v34 - 12;
  if ( v34 - 12 != (char *)&dword_FAFC38 )
  {
    v25 = (unsigned int *)(v34 - 4);
    __dmb(0xFu);
    do
      v26 = __ldrex(v25);
    while ( __strex(v26 - 1, v25) );
    __dmb(0xFu);
    if ( v26 <= 0 )
      operator delete(v8);
  }
  sub_3AC20C(&v34, "shake", v33);
  CompoundTag::putByte((int)a2, (const void **)&v34, *((unsigned __int8 *)this + 328));
  v9 = v34 - 12;
  if ( v34 - 12 != (char *)&dword_FAFC38 )
  {
    v23 = (unsigned int *)(v34 - 4);
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 - 1, v23) );
    __dmb(0xFu);
    if ( v24 <= 0 )
      operator delete(v9);
  }
  sub_3AC20C(&v34, "inGround", v33);
  CompoundTag::putByte((int)a2, (const void **)&v34, *((unsigned __int8 *)this + 350));
  v10 = v34 - 12;
  if ( v34 - 12 != (char *)&dword_FAFC38 )
  {
    v21 = (unsigned int *)(v34 - 4);
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 <= 0 )
      operator delete(v10);
  }
  sub_3AC20C(&v34, "player", v33);
  CompoundTag::putBoolean((int)a2, (const void **)&v34, *((unsigned __int8 *)this + 324));
  v11 = v34 - 12;
  if ( v34 - 12 != (char *)&dword_FAFC38 )
  {
    v19 = (unsigned int *)(v34 - 4);
    __dmb(0xFu);
    do
      v20 = __ldrex(v19);
    while ( __strex(v20 - 1, v19) );
    __dmb(0xFu);
    if ( v20 <= 0 )
      operator delete(v11);
  }
  sub_3AC20C(&v34, "OwnerID", v33);
  Int64 = SynchedEntityData::getInt64((Arrow *)((char *)this + 8), 0x11u);
  CompoundTag::putInt64((int)a2, (const void **)&v34, Int64, v13);
  v14 = v34 - 12;
  if ( v34 - 12 != (char *)&dword_FAFC38 )
  {
    v17 = (unsigned int *)(v34 - 4);
    __dmb(0xFu);
    do
      v18 = __ldrex(v17);
    while ( __strex(v18 - 1, v17) );
    __dmb(0xFu);
    if ( v18 <= 0 )
      operator delete(v14);
  }
}


// ===== _ZN5Arrow22readAdditionalSaveDataEPK11CompoundTag @ 0x2b7db0 =====
int __fastcall Arrow::readAdditionalSaveData(Arrow *this, const CompoundTag *a2)
{
  int Short; // r0
  char *v5; // r1
  char *v6; // r2
  int v7; // r0
  char *v8; // r2
  char *v9; // r3
  bool v10; // zf
  int v11; // r0
  char *v12; // r2
  char *v13; // r3
  char Byte; // r0
  char *v15; // r2
  char *v16; // r3
  char v17; // r0
  char *v18; // r2
  char *v19; // r3
  int v20; // r0
  char *v21; // r2
  char *v22; // r3
  int v23; // r0
  char *v24; // r2
  char *v25; // r3
  bool Boolean; // r0
  char *v27; // r2
  char *v28; // r3
  __int64 Int64; // r4
  char *v30; // r0
  int result; // r0
  unsigned int v32; // r3
  unsigned int v33; // r1
  unsigned int v34; // r2
  unsigned int *v35; // r1
  int v36; // r3
  unsigned int *v37; // r3
  int v38; // r2
  unsigned int *v39; // r2
  int v40; // r1
  unsigned int *v41; // r2
  int v42; // r1
  unsigned int *v43; // r2
  int v44; // r1
  unsigned int *v45; // r2
  int v46; // r1
  unsigned int *v47; // r2
  int v48; // r1
  unsigned int *v49; // r2
  int v50; // r1
  unsigned int *v51; // r2
  int v52; // r1
  _BYTE v53[4]; // [sp+4h] [bp-Ch] BYREF
  char *v54; // [sp+Ch] [bp-4h] BYREF

  sub_3AC20C(&v54, "xTile", v53);
  Short = CompoundTag::getShort((int)a2, (const void **)&v54);
  v5 = v54;
  v6 = v54 - 12;
  *((_DWORD *)this + 84) = Short;
  if ( v6 != (char *)&dword_FAFC38 )
  {
    v35 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v36 = __ldrex(v35);
    while ( __strex(v36 - 1, v35) );
    __dmb(0xFu);
    if ( v36 <= 0 )
      operator delete(v6);
  }
  sub_3AC20C(&v54, "yTile", v53);
  v7 = CompoundTag::getShort((int)a2, (const void **)&v54);
  v8 = v54;
  v9 = v54 - 12;
  v10 = v54 - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 85) = v7;
  if ( !v10 )
  {
    v51 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v52 = __ldrex(v51);
    while ( __strex(v52 - 1, v51) );
    __dmb(0xFu);
    if ( v52 <= 0 )
      operator delete(v9);
  }
  sub_3AC20C(&v54, "zTile", v53);
  v11 = CompoundTag::getShort((int)a2, (const void **)&v54);
  v12 = v54;
  v13 = v54 - 12;
  v10 = v54 - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 86) = v11;
  if ( !v10 )
  {
    v49 = (unsigned int *)(v12 - 4);
    __dmb(0xFu);
    do
      v50 = __ldrex(v49);
    while ( __strex(v50 - 1, v49) );
    __dmb(0xFu);
    if ( v50 <= 0 )
      operator delete(v13);
  }
  sub_3AC20C(&v54, "inTile", v53);
  Byte = CompoundTag::getByte((int)a2, (const void **)&v54);
  v15 = v54;
  v16 = v54 - 12;
  v10 = v54 - 12 == (char *)&dword_FAFC38;
  *((_BYTE *)this + 348) = Byte;
  if ( !v10 )
  {
    v47 = (unsigned int *)(v15 - 4);
    __dmb(0xFu);
    do
      v48 = __ldrex(v47);
    while ( __strex(v48 - 1, v47) );
    __dmb(0xFu);
    if ( v48 <= 0 )
      operator delete(v16);
  }
  sub_3AC20C(&v54, "inData", v53);
  v17 = CompoundTag::getByte((int)a2, (const void **)&v54);
  v18 = v54;
  v19 = v54 - 12;
  v10 = v54 - 12 == (char *)&dword_FAFC38;
  *((_BYTE *)this + 349) = v17;
  if ( !v10 )
  {
    v45 = (unsigned int *)(v18 - 4);
    __dmb(0xFu);
    do
      v46 = __ldrex(v45);
    while ( __strex(v46 - 1, v45) );
    __dmb(0xFu);
    if ( v46 <= 0 )
      operator delete(v19);
  }
  sub_3AC20C(&v54, "shake", v53);
  v20 = CompoundTag::getByte((int)a2, (const void **)&v54);
  v21 = v54;
  v22 = v54 - 12;
  v10 = v54 - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 82) = v20;
  if ( !v10 )
  {
    v43 = (unsigned int *)(v21 - 4);
    __dmb(0xFu);
    do
      v44 = __ldrex(v43);
    while ( __strex(v44 - 1, v43) );
    __dmb(0xFu);
    if ( v44 <= 0 )
      operator delete(v22);
  }
  sub_3AC20C(&v54, "inGround", v53);
  v23 = CompoundTag::getByte((int)a2, (const void **)&v54);
  v24 = v54;
  v25 = v54 - 12;
  v10 = v54 - 12 == (char *)&dword_FAFC38;
  *((_BYTE *)this + 350) = v23 == 1;
  if ( !v10 )
  {
    v41 = (unsigned int *)(v24 - 4);
    __dmb(0xFu);
    do
      v42 = __ldrex(v41);
    while ( __strex(v42 - 1, v41) );
    __dmb(0xFu);
    if ( v42 <= 0 )
      operator delete(v25);
  }
  sub_3AC20C(&v54, "player", v53);
  Boolean = CompoundTag::getBoolean((int)a2, (const void **)&v54);
  v27 = v54;
  v28 = v54 - 12;
  v10 = v54 - 12 == (char *)&dword_FAFC38;
  *((_BYTE *)this + 324) = Boolean;
  if ( !v10 )
  {
    v39 = (unsigned int *)(v27 - 4);
    __dmb(0xFu);
    do
      v40 = __ldrex(v39);
    while ( __strex(v40 - 1, v39) );
    __dmb(0xFu);
    if ( v40 <= 0 )
      operator delete(v28);
  }
  sub_3AC20C(&v54, "OwnerID", v53);
  Int64 = CompoundTag::getInt64((int)a2, (const void **)&v54);
  v30 = v54 - 12;
  if ( v54 - 12 != (char *)&dword_FAFC38 )
  {
    v37 = (unsigned int *)(v54 - 4);
    __dmb(0xFu);
    do
      v38 = __ldrex(v37);
    while ( __strex(v38 - 1, v37) );
    __dmb(0xFu);
    if ( v38 <= 0 )
      operator delete(v30);
  }
  result = SynchedEntityData::_get((Arrow *)((char *)this + 8), 0x11u);
  if ( result && Int64 != *(_QWORD *)(result + 8) )
  {
    *(_QWORD *)(result + 8) = Int64;
    v32 = *(unsigned __int8 *)(result + 5);
    *(_BYTE *)(result + 6) = 1;
    v33 = *((unsigned __int8 *)this + 20);
    v34 = *((unsigned __int8 *)this + 21);
    if ( v32 < v33 )
      LOBYTE(v33) = v32;
    *((_BYTE *)this + 20) = v33;
    if ( v32 < v34 )
      LOBYTE(v32) = v34;
    *((_BYTE *)this + 21) = v32;
  }
  return result;
}


// ===== _ZN5Arrow11playerTouchEP6Player @ 0x2ba288 =====
int __fastcall Arrow::playerTouch(int this, Player *a2)
{
  Entity *v2; // r4
  void (__fastcall *v4)(Entity *, int *, int, _DWORD); // r9
  float v5; // s9
  int v6; // r0
  int *v7; // r3
  int v8; // r5
  unsigned int v9; // r2
  int v10; // lr
  int *v11; // r2
  int v12; // r0
  int v13; // r3
  unsigned int v14; // r5
  int v15; // r5
  unsigned int v16; // r0
  unsigned int v17; // r2
  float v18; // s15
  void *v19; // r0
  unsigned int v20; // r1
  int *v21; // r2
  int v22; // r3
  unsigned int *v23; // r3
  int v24; // r2
  _BYTE v25[4]; // [sp+4h] [bp-20h] BYREF
  int v26; // [sp+Ch] [bp-18h] BYREF
  _BYTE v27[20]; // [sp+10h] [bp-14h] BYREF

  v2 = (Entity *)this;
  if ( !*(_BYTE *)(*(_DWORD *)(this + 56) + 12) )
  {
    if ( *(_BYTE *)(this + 350) )
    {
      if ( *(_BYTE *)(this + 324) )
      {
        if ( *(int *)(this + 328) <= 0 )
        {
          ItemInstance::ItemInstance((ItemInstance *)v27, (const Item *)Item::arrow, 1);
          this = (*(int (__fastcall **)(_DWORD, _BYTE *))(**((_DWORD **)a2 + 814) + 44))(*((_DWORD *)a2 + 814), v27);
          if ( this )
          {
            v4 = *(void (__fastcall **)(Entity *, int *, int, _DWORD))(*(_DWORD *)v2 + 388);
            sub_3AC20C(&v26, "random.pop", v25);
            v5 = (double)Random::genrand_int32((Random *)Entity::sharedRandom) * 2.32830644e-10;
            if ( dword_FA31DC < 624 )
            {
              v15 = dword_FA31DC + 1;
              v16 = Entity::sharedRandom[dword_FA31DC + 1];
            }
            else
            {
              if ( dword_FA31DC == 625 )
              {
                v20 = 5489;
                v21 = Entity::sharedRandom;
                v22 = 1;
                dword_FA281C = 5489;
                do
                {
                  ++v21;
                  v20 = v22 + 1812433253 * (v20 ^ (v20 >> 30));
                  ++v22;
                  v21[1] = v20;
                }
                while ( v22 != 624 );
                dword_FA31DC = 624;
              }
              v6 = dword_FA281C;
              v7 = Entity::sharedRandom;
              do
              {
                v8 = v7[2];
                ++v7;
                v9 = v8 & 0x7FFFFFFF | v6 & 0x80000000;
                v6 = v8;
                *v7 = v7[397] ^ (v9 >> 1) ^ Random::genrand_int32(void)::mag01[v9 & 1];
              }
              while ( v7 != (int *)&unk_FA2BA4 );
              v10 = dword_FA2BA8;
              v11 = Entity::sharedRandom;
              v12 = 227;
              do
              {
                v13 = v11[1];
                ++v12;
                v14 = v11[229] & 0x7FFFFFFF | v10 & 0x80000000;
                v10 = v11[229];
                ++v11;
                v11[227] = v13 ^ (v14 >> 1) ^ Random::genrand_int32(void)::mag01[v14 & 1];
              }
              while ( v12 != 623 );
              v15 = 1;
              v16 = dword_FA281C;
              dword_FA31D8 = dword_FA2E4C
                           ^ ((dword_FA31D8 & 0x80000000 | v16 & 0x7FFFFFFF) >> 1)
                           ^ Random::genrand_int32(void)::mag01[v16 & 1];
            }
            v17 = ((v16 ^ (v16 >> 11)) << 7) & 0x9D2C5680 ^ v16 ^ (v16 >> 11);
            dword_FA31DC = v15;
            v18 = (double)((v17 << 15) & 0xEFC60000 ^ v17 ^ (((v17 << 15) & 0xEFC60000 ^ v17) >> 18)) * 2.32830644e-10;
            v4(
              v2,
              &v26,
              1045220557,
              (float)((float)((float)(v5 - v18) * 0.7) + 1.0) + (float)((float)((float)(v5 - v18) * 0.7) + 1.0));
            v19 = (void *)(v26 - 12);
            if ( (int *)(v26 - 12) != &dword_FAFC38 )
            {
              v23 = (unsigned int *)(v26 - 4);
              __dmb(0xFu);
              do
                v24 = __ldrex(v23);
              while ( __strex(v24 - 1, v23) );
              __dmb(0xFu);
              if ( v24 <= 0 )
                operator delete(v19);
            }
            Player::take(a2, v2, 1);
            return (*(int (__fastcall **)(Entity *))(*(_DWORD *)v2 + 12))(v2);
          }
        }
      }
    }
  }
  return this;
}


// ===== _ZN5Arrow10normalTickEv @ 0x2c0868 =====
TileSource *__fastcall Arrow::normalTick(const TilePos **this)
{
  int v2; // r3
  int v3; // r4
  TileSource *result; // r0
  float v5; // s14
  float v6; // s14
  float v7; // s18
  float v8; // s16
  const TilePos *v9; // r1
  float v10; // s13
  float v11; // s10
  float v12; // s12
  float v13; // s15
  float v14; // s11
  float v15; // s14
  float v16; // s15
  float v17; // s13
  float v18; // s12
  float v19; // s11
  TileSource *v20; // r4
  void **Entities; // r0
  _DWORD *v22; // r3
  unsigned int v23; // r9
  float v24; // s17
  float *v25; // r7
  char *UniqueID; // r4
  Entity *v27; // r5
  float v28; // s14
  _BOOL4 v29; // r3
  float v30; // s14
  float v31; // s15
  float v32; // s6
  float v33; // r0
  float v34; // s8
  float v35; // r0
  int v36; // r3
  float v37; // r3
  const TilePos *v38; // r3
  const TilePos *v39; // r4
  float v40; // s7
  float v41; // s8
  float v42; // s12
  float v43; // s9
  float v44; // s11
  float v45; // s13
  char v46; // r1
  const TilePos *v47; // r3
  void (__fastcall *v48)(const TilePos **, float *, float, _DWORD); // r4
  float v49; // s12
  float v50; // s13
  float v51; // s14
  float v52; // s14
  float v53; // s14
  void *v54; // r0
  float v55; // s14
  float v56; // s18
  float v57; // s15
  float v58; // r1
  float v59; // s13
  double v60; // d8
  float v61; // s15
  float v62; // s8
  float v63; // s19
  float v64; // r0
  float v65; // s15
  int (__fastcall *v66)(const TilePos **); // r3
  int v67; // r4
  float v68; // s11
  float v69; // s12
  float v70; // s13
  float v71; // s14
  float v72; // s15
  int v73; // r0
  float v74; // s15
  float v75; // s12
  int v76; // r1
  int v77; // r2
  int (__fastcall *v78)(const TilePos **, int, int, int); // r4
  int v79; // r3
  float v80; // s13
  float v81; // s14
  int v82; // r4
  unsigned int v83; // r1
  _DWORD *v84; // r5
  int *v85; // r0
  Entity *v86; // r0
  char *v87; // r3
  float v88; // s18
  float v89; // s10
  float v90; // s12
  float v91; // s11
  int v92; // r4
  int v93; // s6
  float v94; // s12
  float v95; // s13
  int v96; // r0
  float *v97; // r5
  int v98; // r2
  float v99; // r3
  void (__fastcall *v100)(const TilePos **, float *, int, _DWORD); // r4
  float v101; // s14
  void *v102; // r0
  unsigned int *v103; // r3
  int v104; // r2
  unsigned int *v105; // r3
  int v106; // r2
  void **v107; // [sp+28h] [bp-C4h]
  Entity *v108; // [sp+2Ch] [bp-C0h]
  __int64 v109; // [sp+48h] [bp-A4h] BYREF
  char v110[4]; // [sp+54h] [bp-98h] BYREF
  float v111; // [sp+58h] [bp-94h] BYREF
  float v112; // [sp+5Ch] [bp-90h]
  float v113; // [sp+60h] [bp-8Ch]
  float v114; // [sp+64h] [bp-88h] BYREF
  float v115; // [sp+68h] [bp-84h]
  float v116; // [sp+6Ch] [bp-80h]
  float v117[3]; // [sp+70h] [bp-7Ch] BYREF
  float v118; // [sp+7Ch] [bp-70h] BYREF
  float v119; // [sp+80h] [bp-6Ch]
  float v120; // [sp+84h] [bp-68h]
  float v121; // [sp+98h] [bp-54h] BYREF
  int v122; // [sp+9Ch] [bp-50h]
  float v123; // [sp+A0h] [bp-4Ch]
  const TilePos **v124; // [sp+A4h] [bp-48h]
  const TilePos *v125; // [sp+A8h] [bp-44h]
  float v126; // [sp+ACh] [bp-40h]
  float v127; // [sp+B0h] [bp-3Ch]
  float v128; // [sp+B4h] [bp-38h]
  Entity *v129; // [sp+B8h] [bp-34h]
  char v130; // [sp+BCh] [bp-30h]
  float v131; // [sp+C0h] [bp-2Ch] BYREF
  int v132; // [sp+C4h] [bp-28h]
  float v133; // [sp+C8h] [bp-24h]
  const TilePos **v134; // [sp+CCh] [bp-20h]
  const TilePos *v135; // [sp+D0h] [bp-1Ch]
  float v136; // [sp+D4h] [bp-18h]
  float v137; // [sp+D8h] [bp-14h]
  float v138; // [sp+DCh] [bp-10h]
  Entity *v139; // [sp+E0h] [bp-Ch]
  char v140; // [sp+E4h] [bp-8h]

  Entity::normalTick((Entity *)this);
  if ( *((float *)this + 24) == 0.0 && *((float *)this + 23) == 0.0 )
  {
    v30 = *((float *)this + 18);
    v31 = *((float *)this + 20);
    v32 = atan2f(v30, v31);
    v33 = *((float *)this + 19);
    v34 = sqrt((float)((float)(v30 * v30) + (float)(v31 * v31)));
    *((float *)this + 21) = v32 * 57.296;
    *((float *)this + 23) = v32 * 57.296;
    v35 = atan2f(v33, v34);
    *((float *)this + 22) = v35 * 57.296;
    *((float *)this + 24) = v35 * 57.296;
  }
  v2 = (int)*(this + 82);
  v3 = *((unsigned __int8 *)this + 350);
  if ( v2 > 0 )
    *(this + 82) = (const TilePos *)(v2 - 1);
  if ( v3 )
  {
    *(this + 20) = 0;
    *(this + 19) = 0;
    *(this + 18) = 0;
    result = TileSource::getTileAndData((TileSource *)&v131, *(this + 12), (const TilePos *)(this + 84));
    if ( SLOWORD(v131) == *((__int16 *)this + 174) )
    {
      v36 = (int)*(this + 88) + 1;
      *(this + 88) = (const TilePos *)v36;
      if ( v36 == 1200 )
        return (TileSource *)(*((int (__fastcall **)(const TilePos **))*this + 3))(this);
    }
    else
    {
      *((_BYTE *)this + 350) = 0;
      v5 = (double)Random::genrand_int32((Random *)Entity::sharedRandom) * 2.32830644e-10;
      *((float *)this + 18) = (float)(*((float *)this + 18) * 0.2) * v5;
      v6 = (double)Random::genrand_int32((Random *)Entity::sharedRandom) * 2.32830644e-10;
      *((float *)this + 19) = (float)(*((float *)this + 19) * 0.2) * v6;
      result = (TileSource *)Random::genrand_int32((Random *)Entity::sharedRandom);
      v7 = *((float *)this + 20) * 0.2;
      *(this + 88) = 0;
      *(this + 89) = 0;
      v8 = (double)(unsigned int)result * 2.32830644e-10;
      *((float *)this + 20) = v7 * v8;
    }
    return result;
  }
  v9 = *(this + 12);
  *(this + 89) = (const TilePos *)((char *)*(this + 89) + 1);
  TileSource::getTile((TileSource *)v110, v9, (const TilePos *)(this + 84));
  if ( v110[0] )
  {
    AABB::AABB((AABB *)&v131);
    v97 = (float *)(*(int (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, float *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)Tile::tiles[(unsigned __int8)v110[0]] + 48))(
                     Tile::tiles[(unsigned __int8)v110[0]],
                     *(this + 12),
                     *(this + 84),
                     *(this + 85),
                     *(this + 86),
                     &v131,
                     0,
                     0,
                     0);
    if ( !AABB::isEmpty((AABB *)v97) )
    {
      v98 = (int)*(this + 7);
      v123 = *((float *)this + 8);
      v99 = *((float *)this + 6);
      v122 = v98;
      v121 = v99;
      if ( AABB::contains(v97, &v121) )
        *((_BYTE *)this + 350) = 1;
    }
  }
  v10 = *((float *)this + 6);
  v11 = *((float *)this + 19);
  v12 = *((float *)this + 20);
  v13 = *((float *)this + 8);
  v14 = *((float *)this + 18);
  v112 = *((float *)this + 7);
  v113 = v13;
  v111 = v10;
  v114 = v14 + v10;
  v115 = v112 + v11;
  v116 = v13 + v12;
  HitResult::HitResult((HitResult *)&v121);
  TileSource::clip(*(this + 12), (int)&v121, &v111, &v114, 0, 1u);
  v15 = *((float *)this + 18);
  v16 = *((float *)this + 19);
  v17 = *((float *)this + 20);
  v18 = *((float *)this + 8);
  v19 = v16 + *((float *)this + 7);
  v114 = v15 + *((float *)this + 6);
  v115 = v19;
  v116 = v17 + v18;
  if ( LODWORD(v121) != 2 )
  {
    v115 = v127;
    v116 = v128;
    v114 = v126;
  }
  v20 = *(this + 12);
  AABB::expanded((AABB *)&v118, COERCE_FLOAT(this + 35), v15, v16, v17);
  v117[0] = 1.0;
  v117[1] = 1.0;
  v117[2] = 1.0;
  AABB::grow((int)&v131, &v118, v117);
  Entities = TileSource::getEntities(v20, (Entity *)this, (const AABB *)&v131);
  v22 = *Entities;
  if ( (unsigned int)((_BYTE *)Entities[1] - (_BYTE *)*Entities) >> 2 )
  {
    v23 = 0;
    v24 = 0.0;
    v108 = 0;
    v107 = Entities;
    do
    {
      v25 = (float *)v22[v23++];
      if ( (*(int (__fastcall **)(float *))(*(_DWORD *)v25 + 216))(v25) )
      {
        UniqueID = Entity::getUniqueID((Entity *)v25);
        (*((void (__fastcall **)(__int64 *, const TilePos **))*this + 81))(&v109, this);
        if ( v109 != *(_QWORD *)UniqueID || (int)*(this + 89) > 4 )
        {
          v131 = 0.3;
          *(float *)&v132 = 0.3;
          v133 = 0.3;
          AABB::grow((int)&v118, v25 + 35, &v131);
          AABB::clip((HitResult *)&v131, (AABB *)&v118, &v111, &v114);
          if ( LODWORD(v131) != 2 )
          {
            v27 = v108;
            v28 = sqrt((float)((float)((float)((float)(v136 - v111) * (float)(v136 - v111))
                                     + (float)((float)(v137 - v112) * (float)(v137 - v112)))
                             + (float)((float)(v138 - v113) * (float)(v138 - v113))));
            v29 = v24 > v28;
            if ( v24 == 0.0 )
              v29 = 1;
            if ( v29 )
              v27 = (Entity *)v25;
            v108 = v27;
            if ( v29 )
              v24 = v28;
          }
        }
      }
      v22 = *v107;
    }
    while ( v23 < ((_BYTE *)v107[1] - (_BYTE *)*v107) >> 2 );
    if ( v108 )
    {
      HitResult::HitResult((HitResult *)&v131, v108);
      v121 = v131;
      v37 = v131;
      v126 = v136;
      v127 = v137;
      v128 = v138;
      v122 = v132;
      v125 = v135;
      v123 = v133;
      v124 = v134;
      v129 = v139;
      v130 = v140;
      if ( LODWORD(v131) != 2 )
        goto LABEL_30;
LABEL_58:
      v55 = *((float *)this + 18);
      v56 = *((float *)this + 19);
      v57 = *((float *)this + 20);
LABEL_49:
      if ( *((_BYTE *)this + 332) )
      {
        v92 = 0;
        do
        {
          v93 = v92;
          v94 = *((float *)this + 8);
          v95 = *((float *)this + 6);
          v96 = (int)*(this + 14);
          ++v92;
          v119 = *((float *)this + 7) + (float)((float)(v56 * 0.25) * (float)v93);
          v120 = v94 + (float)((float)(v57 * 0.25) * (float)v93);
          v118 = v95 + (float)((float)(v55 * 0.25) * (float)v93);
          *(float *)&v132 = 0.2 - v56;
          v133 = -v57;
          v131 = -v55;
          Level::addParticle(v96, 2, (int)&v118, (int)&v131, 0);
          v55 = *((float *)this + 18);
          v56 = *((float *)this + 19);
          v57 = *((float *)this + 20);
        }
        while ( v92 != 4 );
      }
      goto LABEL_33;
    }
  }
  v37 = v121;
  if ( LODWORD(v121) == 2 )
    goto LABEL_58;
LABEL_30:
  if ( LODWORD(v37) == 1 )
  {
    v81 = sqrt((float)((float)((float)(*((float *)this + 18) * *((float *)this + 18))
                             + (float)(*((float *)this + 19) * *((float *)this + 19)))
                     + (float)(*((float *)this + 20) * *((float *)this + 20))));
    v82 = (int)ceilf(v81 + v81);
    if ( *((_BYTE *)this + 332) )
    {
      if ( v82 / 2 == -2 )
        v83 = v82 / 2 + 2;
      else
        v83 = Random::genrand_int32((Random *)Entity::sharedRandom) % (v82 / 2 + 2);
      v82 += v83;
    }
    v84 = *(this + 14);
    (*((void (__fastcall **)(__int64 *, const TilePos **))*this + 81))(&v109, this);
    *(float *)&v85 = COERCE_FLOAT(Level::getEntity(v84, v109, 0));
    if ( *(float *)&v85 == 0.0 )
    {
      v132 = 3;
      v87 = (char *)&`vtable for'EntityDamageByEntitySource;
      v86 = v129;
      v133 = *(float *)&this;
    }
    else
    {
      v133 = *(float *)&v85;
      v86 = v129;
      v132 = 3;
      v87 = (char *)&`vtable for'EntityDamageByChildEntitySource;
      v134 = this;
    }
    LODWORD(v131) = v87 + 8;
    if ( (*(int (__fastcall **)(Entity *, float *, int))(*(_DWORD *)v129 + 252))(v86, &v131, v82) )
    {
      if ( Entity::isMob(v129) )
        ++*((_DWORD *)v129 + 108);
      v100 = (void (__fastcall *)(const TilePos **, float *, int, _DWORD))*((_DWORD *)*this + 97);
      sub_3AC20C(&v131, "random.bowhit", v117);
      v101 = (double)Random::genrand_int32((Random *)Entity::sharedRandom) * 2.32830644e-10;
      v100(this, &v131, 1065353216, 1.2 / (float)((float)(v101 * 0.2) + 0.9));
      v102 = (void *)(LODWORD(v131) - 12);
      if ( (int *)(LODWORD(v131) - 12) != &dword_FAFC38 )
      {
        v103 = (unsigned int *)(LODWORD(v131) - 4);
        __dmb(0xFu);
        do
          v104 = __ldrex(v103);
        while ( __strex(v104 - 1, v103) );
        __dmb(0xFu);
        if ( v104 <= 0 )
          operator delete(v102);
      }
      (*((void (__fastcall **)(const TilePos **))*this + 3))(this);
      v55 = *((float *)this + 18);
      v56 = *((float *)this + 19);
      v57 = *((float *)this + 20);
    }
    else
    {
      v88 = *((float *)this + 19);
      v55 = *((float *)this + 18) * -0.1;
      v89 = *((float *)this + 20);
      v90 = *((float *)this + 21);
      v91 = *((float *)this + 23);
      *(this + 89) = 0;
      v56 = v88 * -0.1;
      *((float *)this + 18) = v55;
      v57 = v89 * -0.1;
      *((float *)this + 19) = v56;
      *((float *)this + 20) = v89 * -0.1;
      *((float *)this + 21) = v90 + 180.0;
      *((float *)this + 23) = v91 + 180.0;
    }
    goto LABEL_49;
  }
  v38 = (const TilePos *)v124;
  v39 = v125;
  *((float *)this + 84) = v123;
  *(this + 85) = v38;
  *(this + 86) = v39;
  TileSource::getTileAndData((TileSource *)&v131, *(this + 12), (const TilePos *)(this + 84));
  v40 = *((float *)this + 6);
  v41 = *((float *)this + 7);
  v42 = v127;
  v43 = *((float *)this + 8);
  v44 = v126 - v40;
  v45 = v128;
  v46 = BYTE1(v131);
  v47 = *this;
  *((_BYTE *)this + 348) = LOBYTE(v131);
  *((_BYTE *)this + 349) = v46;
  v48 = (void (__fastcall *)(const TilePos **, float *, float, _DWORD))*((_DWORD *)v47 + 97);
  *((float *)this + 18) = v44;
  v49 = v42 - v41;
  *((float *)this + 19) = v49;
  v50 = v45 - v43;
  *((float *)this + 20) = v50;
  v51 = sqrt((float)((float)((float)(v44 * v44) + (float)(v49 * v49)) + (float)(v50 * v50)));
  v52 = 1.0 / v51;
  *((float *)this + 6) = v40 - (float)((float)(v44 * 0.05) * v52);
  *((float *)this + 7) = v41 - (float)((float)(v49 * 0.05) * v52);
  *((float *)this + 8) = v43 - (float)((float)(v50 * 0.05) * v52);
  sub_3AC20C(&v131, "random.bowhit", v117);
  v53 = (double)Random::genrand_int32((Random *)Entity::sharedRandom) * 2.32830644e-10;
  ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD))v48)(this, &v131, 1.0, 1.2 / (float)((float)(v53 * 0.2) + 0.9));
  v54 = (void *)(LODWORD(v131) - 12);
  if ( (int *)(LODWORD(v131) - 12) != &dword_FAFC38 )
  {
    v105 = (unsigned int *)(LODWORD(v131) - 4);
    __dmb(0xFu);
    do
      v106 = __ldrex(v105);
    while ( __strex(v106 - 1, v105) );
    __dmb(0xFu);
    if ( v106 <= 0 )
      operator delete(v54);
  }
  *((_BYTE *)this + 350) = 1;
  v55 = *((float *)this + 18);
  *(this + 82) = (const TilePos *)&byte_7;
  *((_BYTE *)this + 332) = 0;
  v56 = *((float *)this + 19);
  v57 = *((float *)this + 20);
LABEL_33:
  v58 = v57;
  v59 = *((float *)this + 7);
  v60 = sqrt((float)((float)(v55 * v55) + (float)(v57 * v57)));
  v61 = *((float *)this + 8) + v57;
  *((float *)this + 6) = *((float *)this + 6) + v55;
  *((float *)this + 8) = v61;
  *((float *)this + 7) = v59 + v56;
  v62 = v60;
  v63 = atan2f(v55, v58);
  v64 = atan2f(v56, v62);
  v65 = *((float *)this + 24);
  v66 = (int (__fastcall *)(const TilePos **))*((_DWORD *)*this + 35);
  *((float *)this + 21) = *((float *)this + 23) + (float)((float)((float)(v63 * 57.296) - *((float *)this + 23)) * 0.2);
  *((float *)this + 22) = v65 + (float)((float)((float)(v64 * 57.296) - v65) * 0.2);
  if ( v66(this) )
  {
    v67 = 4;
    do
    {
      v68 = *((float *)this + 19);
      v69 = *((float *)this + 20);
      v70 = *((float *)this + 6);
      v71 = *((float *)this + 7);
      v72 = *((float *)this + 8);
      v73 = (int)*(this + 14);
      v131 = *((float *)this + 18);
      *(float *)&v132 = v68;
      v133 = v69;
      v118 = v70 - (float)(v131 * 0.25);
      v119 = v71 - (float)(v68 * 0.25);
      v120 = v72 - (float)(v69 * 0.25);
      Level::addParticle(v73, 1, (int)&v118, (int)&v131, 0);
      --v67;
    }
    while ( v67 );
    v74 = 0.8;
  }
  else
  {
    v74 = 0.99;
  }
  v75 = *((float *)this + 20);
  v76 = (int)*(this + 6);
  v77 = (int)*(this + 7);
  v78 = (int (__fastcall *)(const TilePos **, int, int, int))*((_DWORD *)*this + 4);
  v79 = (int)*(this + 8);
  v80 = *((float *)this + 18) * v74;
  *((float *)this + 19) = (float)(v74 * *((float *)this + 19)) - 0.05;
  *((float *)this + 18) = v80;
  *((float *)this + 20) = v75 * v74;
  return (TileSource *)v78(this, v76, v77, v79);
}


// ===== _ZN5Arrow5_initEP3Mob @ 0x2c5180 =====
int __fastcall Arrow::_init(Arrow *this, Mob *a2)
{
  int v4; // r3
  char v5; // r1
  char v6; // r2
  __int64 v7; // r4
  int result; // r0
  int v9; // r8
  int v10; // r3
  unsigned int v11; // r3
  unsigned int v12; // r2
  char v13; // r3

  Entity::_init(this);
  v4 = *(_DWORD *)this;
  *((_DWORD *)this + 58) = 24;
  (*(void (__fastcall **)(Arrow *, int, int))(v4 + 344))(this, 1056964608, 1056964608);
  *((_DWORD *)this + 82) = 0;
  *((_BYTE *)this + 332) = 0;
  *((_DWORD *)this + 84) = -1;
  *((_DWORD *)this + 85) = -1;
  *((_DWORD *)this + 86) = -1;
  *((_BYTE *)this + 350) = 0;
  *((_DWORD *)this + 88) = 0;
  v5 = FullTile::AIR;
  v6 = HIBYTE(FullTile::AIR);
  *((_DWORD *)this + 89) = 0;
  *((_BYTE *)this + 348) = v5;
  *((_BYTE *)this + 349) = v6;
  if ( a2 )
    v7 = *(_QWORD *)Entity::getUniqueID(a2);
  else
    v7 = 0;
  result = SynchedEntityData::_find((Arrow *)((char *)this + 8), 0x11u);
  if ( !result )
  {
    SynchedEntityData::_resizeToContain((Arrow *)((char *)this + 8), 0x11u);
    v9 = *((_DWORD *)this + 2);
    result = operator new(0x10u);
    *(_BYTE *)(result + 5) = 17;
    *(_BYTE *)(result + 4) = 7;
    *(_BYTE *)(result + 6) = 1;
    *(_QWORD *)(result + 8) = v7;
    *(_DWORD *)result = &off_431658;
    v10 = *(_DWORD *)(v9 + 68);
    *(_DWORD *)(v9 + 68) = result;
    if ( v10 )
      result = (*(int (__fastcall **)(int))(*(_DWORD *)v10 + 4))(v10);
    v11 = *((unsigned __int8 *)this + 20);
    v12 = *((unsigned __int8 *)this + 21);
    if ( v11 >= 0x11 )
      LOBYTE(v11) = 17;
    *((_BYTE *)this + 20) = v11;
    if ( v12 < 0x11 )
      v13 = 17;
    else
      v13 = v12;
    *((_BYTE *)this + 21) = v13;
  }
  return result;
}


// ===== _ZN5Arrow5shootEfffff @ 0x2c5260 =====
float __fastcall Arrow::shoot(Arrow *this, float a2, float a3, float a4, float a5, float a6)
{
  float v7; // s14
  float v8; // s19
  float v9; // s22
  float v10; // s21
  float v11; // s20
  float v12; // s24
  float v13; // s14
  float v14; // s26
  float v15; // s14
  float v16; // s27
  float v17; // s25
  _BOOL4 v18; // r4
  float v19; // r0
  float v20; // s22
  float v21; // s15
  float v22; // s25
  float v23; // s21
  float v24; // s22
  float v25; // s15
  float v26; // r0
  float v27; // s15
  float result; // r0
  float v29; // s14
  float v30; // s25
  float v31; // s14
  float v32; // s26
  float v33; // s24
  _BOOL4 v34; // r7
  int v35; // r4
  float v36; // r0
  float v37; // s15
  int v38; // r1
  int *v39; // r3
  int v40; // r7
  unsigned int v41; // r2
  int v42; // lr
  int *v43; // r3
  int v44; // r2
  int v45; // r4
  unsigned int v46; // r1
  int v47; // r7
  unsigned int v48; // r1
  unsigned int v49; // r2
  float v50; // s14
  float v51; // s25
  float v52; // s14
  float v53; // s26
  float v54; // s24
  _BOOL4 v55; // r3
  float v56; // r0
  float v57; // s15
  int *v58; // r1
  int v59; // r3
  unsigned int v60; // r2
  int v61; // [sp+4h] [bp-8h]

  v7 = sqrt((float)((float)((float)(a4 * a4) + (float)(a3 * a3)) + (float)(a2 * a2)));
  v8 = a6 * 0.0075;
  v9 = (float)(1.0 / v7) * a2;
  v10 = (float)(1.0 / v7) * a3;
  v11 = (float)(1.0 / v7) * a4;
  if ( byte_FA31E0 )
  {
    byte_FA31E0 = 0;
    v12 = flt_FA31E4;
    do
    {
      v13 = (double)Random::genrand_int32((Random *)Entity::sharedRandom) * 2.32830644e-10;
      v14 = (float)(v13 + v13) - 1.0;
      v15 = (double)Random::genrand_int32((Random *)Entity::sharedRandom) * 2.32830644e-10;
      v16 = (float)(v15 + v15) - 1.0;
      v17 = (float)(v16 * v16) + (float)(v14 * v14);
      v18 = v17 == 0.0;
      if ( v17 >= 1.0 )
        v18 = 1;
    }
    while ( v18 );
    v19 = logf((float)(v16 * v16) + (float)(v14 * v14));
    byte_FA31E0 = 0;
    v20 = v9 + (float)(v8 * v12);
    v21 = sqrtf((float)(v19 * -2.0) / v17);
    v22 = v16 * v21;
    flt_FA31E4 = v16 * v21;
    v23 = v10 + (float)((float)(v21 * v14) * v8);
  }
  else
  {
    do
    {
      v29 = (double)Random::genrand_int32((Random *)Entity::sharedRandom) * 2.32830644e-10;
      v30 = (float)(v29 + v29) - 1.0;
      v31 = (double)Random::genrand_int32((Random *)Entity::sharedRandom) * 2.32830644e-10;
      v32 = (float)(v31 + v31) - 1.0;
      v33 = (float)(v32 * v32) + (float)(v30 * v30);
      v34 = v33 == 0.0;
      if ( v33 >= 1.0 )
        v34 = 1;
    }
    while ( v34 );
    v35 = 1812433253;
    v36 = logf((float)(v32 * v32) + (float)(v30 * v30));
    byte_FA31E0 = 0;
    v37 = sqrtf((float)(v36 * -2.0) / v33);
    flt_FA31E4 = v32 * v37;
    v23 = v10 + (float)((float)(v32 * v37) * v8);
    v20 = v9 + (float)((float)(v37 * v30) * v8);
    do
    {
      if ( dword_FA31DC < 624 )
      {
        v47 = dword_FA31DC + 1;
        v48 = Entity::sharedRandom[dword_FA31DC + 1];
      }
      else
      {
        if ( dword_FA31DC == 625 )
        {
          v58 = Entity::sharedRandom;
          v59 = 1;
          v60 = 5489;
          dword_FA281C = 5489;
          do
          {
            ++v58;
            v60 = v59 + v35 * (v60 ^ (v60 >> 30));
            ++v59;
            v58[1] = v60;
          }
          while ( v59 != 624 );
          dword_FA31DC = 624;
        }
        v38 = dword_FA281C;
        v39 = Entity::sharedRandom;
        do
        {
          v40 = v39[2];
          ++v39;
          v41 = v40 & 0x7FFFFFFF | v38 & 0x80000000;
          v38 = v40;
          *v39 = v39[397] ^ (v41 >> 1) ^ Random::genrand_int32(void)::mag01[v41 & 1];
        }
        while ( v39 != (int *)&unk_FA2BA4 );
        v42 = dword_FA2BA8;
        v43 = Entity::sharedRandom;
        v44 = 227;
        v61 = v35;
        do
        {
          v45 = v43[1];
          ++v44;
          v46 = v43[229] & 0x7FFFFFFF | v42 & 0x80000000;
          v42 = v43[229];
          ++v43;
          v43[227] = v45 ^ (v46 >> 1) ^ Random::genrand_int32(void)::mag01[v46 & 1];
        }
        while ( v44 != 623 );
        v47 = 1;
        v48 = dword_FA281C;
        v35 = v61;
        dword_FA31D8 = dword_FA2E4C
                     ^ ((dword_FA281C & 0x7FFFFFFF | dword_FA31D8 & 0x80000000) >> 1)
                     ^ Random::genrand_int32(void)::mag01[dword_FA281C & 1];
      }
      v49 = ((v48 ^ (v48 >> 11)) << 7) & 0x9D2C5680 ^ v48 ^ (v48 >> 11);
      dword_FA31DC = v47;
      v50 = (double)((v49 << 15) & 0xEFC60000 ^ v49 ^ (((v49 << 15) & 0xEFC60000 ^ v49) >> 18)) * 2.32830644e-10;
      v51 = (float)(v50 + v50) - 1.0;
      v52 = (double)Random::genrand_int32((Random *)Entity::sharedRandom) * 2.32830644e-10;
      v53 = (float)(v52 + v52) - 1.0;
      v54 = (float)(v53 * v53) + (float)(v51 * v51);
      v55 = v54 == 0.0;
      if ( v54 >= 1.0 )
        v55 = 1;
    }
    while ( v55 );
    v56 = logf((float)(v53 * v53) + (float)(v51 * v51));
    byte_FA31E0 = 1;
    v57 = sqrtf((float)(v56 * -2.0) / v54);
    v22 = v51 * v57;
    flt_FA31E4 = v53 * v57;
  }
  v24 = v20 * a5;
  v25 = (float)(v11 + (float)(v22 * v8)) * a5;
  *((float *)this + 18) = v24;
  *((float *)this + 20) = v25;
  *((float *)this + 19) = v23 * a5;
  v26 = atan2f(v24, v25);
  v27 = sqrt((float)((float)(v24 * v24) + (float)(v25 * v25)));
  *((float *)this + 21) = v26 * 57.296;
  *((float *)this + 23) = v26 * 57.296;
  result = atan2f(v23 * a5, v27);
  *((_DWORD *)this + 88) = 0;
  *((float *)this + 22) = result * 57.296;
  *((float *)this + 24) = result * 57.296;
  return result;
}


// ===== _ZN5ArrowC1ER10TileSource @ 0x2cb3e4 =====
// Alternative name is '_ZN5ArrowC2ER10TileSource'
void __fastcall Arrow::Arrow(Arrow *this, TileSource *a2)
{
  Entity::Entity(this, (unsigned int)a2, 0);
  *((_BYTE *)this + 324) = 0;
  *((_DWORD *)this + 84) = 0;
  *(_DWORD *)this = &off_43E0E8;
  *((_DWORD *)this + 85) = 0;
  *((_DWORD *)this + 86) = 0;
  *((_BYTE *)this + 348) = 0;
  *((_BYTE *)this + 349) = 0;
  Arrow::_init(this, 0);
}


// ===== _ZN5ArrowC2ER10TileSourcefff @ 0x2cb42c =====
// Alternative name is '_ZN5ArrowC1ER10TileSourcefff'
void __fastcall Arrow::Arrow(Arrow *this, TileSource *a2, float a3, float a4, float a5)
{
  Entity::Entity(this, (unsigned int)a2, 0);
  *((_BYTE *)this + 324) = 0;
  *((_DWORD *)this + 84) = 0;
  *((_DWORD *)this + 85) = 0;
  *((_DWORD *)this + 86) = 0;
  *((_BYTE *)this + 348) = 0;
  *((_BYTE *)this + 349) = 0;
  *(_DWORD *)this = &off_43E0E8;
  Arrow::_init(this, 0);
  (*(void (__fastcall **)(Arrow *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 16))(
    this,
    LODWORD(a3),
    LODWORD(a4),
    LODWORD(a5));
  *((_DWORD *)this + 42) = 0;
}


// ===== _ZN5ArrowC1ER3Mobf @ 0x2cb490 =====
// Alternative name is '_ZN5ArrowC2ER3Mobf'
void __fastcall Arrow::Arrow(Arrow *this, Mob *a2, float a3)
{
  int v6; // r0
  float v7; // r0
  float v8; // s10
  void (__fastcall *v9)(Arrow *, _DWORD, _DWORD, _DWORD); // r7
  float v10; // s12
  float v11; // s16
  float v12; // s14
  float v13; // s17
  float v14; // s15
  float v15; // s13
  float v16; // s19
  float v17; // s15
  float v18; // s17
  float v19; // s16
  float v20; // s15
  _DWORD v21[3]; // [sp+8h] [bp-1Ch] BYREF
  _DWORD v22[4]; // [sp+14h] [bp-10h] BYREF

  Entity::Entity(this, *((_DWORD *)a2 + 12), 0);
  *(_DWORD *)this = &off_43E0E8;
  v6 = (*(int (__fastcall **)(Mob *))(*(_DWORD *)a2 + 308))(a2);
  *((_DWORD *)this + 84) = 0;
  *((_DWORD *)this + 85) = 0;
  *((_DWORD *)this + 86) = 0;
  *((_BYTE *)this + 348) = 0;
  *((_BYTE *)this + 349) = 0;
  *((_BYTE *)this + 324) = v6 == 319;
  Arrow::_init(this, a2);
  (*(void (__fastcall **)(_DWORD *, Mob *))(*(_DWORD *)a2 + 24))(v22, a2);
  v7 = (*(float (__fastcall **)(Mob *))(*(_DWORD *)a2 + 164))(a2);
  v21[0] = v22[0];
  v21[2] = v22[2];
  *(float *)&v21[1] = v7 + *(float *)&v22[1];
  Entity::getRotation((Entity *)v22, (int)a2);
  Entity::moveTo((int)this, v21, v22);
  v8 = *((float *)this + 7);
  v9 = *(void (__fastcall **)(Arrow *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 16);
  v10 = (float)(0.017453 * *((float *)this + 21)) * 10430.0;
  v11 = Mth::_sin[(unsigned __int16)(int)v10];
  v12 = *((float *)this + 8) - (float)(v11 * 0.16);
  v13 = Mth::_sin[(unsigned __int16)(int)(float)(v10 + 16384.0)];
  v14 = *((float *)this + 6) - (float)(v13 * 0.16);
  *((float *)this + 8) = v12;
  *((float *)this + 6) = v14;
  *((float *)this + 7) = v8 - 0.1;
  v9(this, LODWORD(v14), v8 - 0.1, LODWORD(v12));
  v15 = *((float *)this + 22);
  *((_DWORD *)this + 42) = 0;
  v16 = (float)((float)(v15 * 3.1416) * 0.0055556) * 10430.0;
  v17 = Mth::_sin[(unsigned __int16)(int)(float)(v16 + 16384.0)];
  v18 = v17 * v13;
  v19 = -(float)(v11 * v17);
  *((float *)this + 20) = v18;
  *((float *)this + 18) = v19;
  v20 = -Mth::_sin[(unsigned __int16)(int)v16];
  *((float *)this + 19) = v20;
  Arrow::shoot(this, v19, v20, v18, a3 * 1.5, 1.0);
}


// ===== _ZN5ArrowC1ER3MobS1_ff @ 0x2cb980 =====
// Alternative name is '_ZN5ArrowC2ER3MobS1_ff'
void __fastcall Arrow::Arrow(Arrow *this, Mob *a2, Mob *a3, float a4, float a5)
{
  int v9; // r0
  float v10; // s16
  float v11; // r0
  float v12; // s17
  int (__fastcall *v13)(Mob *); // r3
  float v14; // s19
  float v15; // r0
  float v16; // s21
  float v17; // s22
  float v18; // s18
  float v19; // s20
  float v20; // s23
  float v21; // s16
  float v22; // s14

  Entity::Entity(this, *((_DWORD *)a2 + 12), 0);
  *(_DWORD *)this = &off_43E0E8;
  v9 = (*(int (__fastcall **)(Mob *))(*(_DWORD *)a2 + 308))(a2);
  *((_DWORD *)this + 84) = 0;
  *((_DWORD *)this + 85) = 0;
  *((_DWORD *)this + 86) = 0;
  *((_BYTE *)this + 348) = 0;
  *((_BYTE *)this + 349) = 0;
  *((_BYTE *)this + 324) = v9 == 319;
  Arrow::_init(this, a2);
  v10 = *((float *)a2 + 7);
  v11 = COERCE_FLOAT((*(int (__fastcall **)(Mob *))(*(_DWORD *)a2 + 164))(a2));
  v12 = *((float *)a3 + 7);
  v13 = *(int (__fastcall **)(Mob *))(*(_DWORD *)a3 + 164);
  v14 = *((float *)a3 + 6) - *((float *)a2 + 6);
  *((float *)this + 7) = (float)(v10 + -0.1) + v11;
  v15 = COERCE_FLOAT(v13(a3));
  v16 = *((float *)a2 + 8);
  v17 = *((float *)this + 7);
  v18 = *((float *)a3 + 8) - v16;
  v19 = sqrt((float)((float)(v14 * v14) + (float)(v18 * v18)));
  if ( v19 >= 0.0000001 )
  {
    v20 = (float)((float)(v12 + -0.7) - v17) + v15;
    v21 = atan2(v18, v14);
    v22 = atan2(v20, v19);
    (*(void (__fastcall **)(Arrow *, _DWORD, float, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 48))(
      this,
      (float)(v14 / v19) + *((float *)a2 + 6),
      COERCE_FLOAT(LODWORD(v17)),
      (float)(v18 / v19) + v16,
      (float)((float)(v21 * 180.0) / 3.1416) - 90.0,
      -(float)((float)(v22 * 180.0) / 3.1416));
    *((_DWORD *)this + 42) = 0;
    Arrow::shoot(this, v14, v20 + (float)(v19 * 0.2), v18, a4, a5);
  }
}


// ===== DATA _ZN5Arrow17ARROW_BASE_DAMAGEE @ 0x3eff90 =====
// hex: 0000004001000000000000000100030201000000000000000200000003000000
// ===== DATA _ZTV5Arrow @ 0x43e0e0 =====
// hex: 000000000000000049142b0069142b00d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV5Arrow_ptr @ 0x483308 =====
// hex: e0e0430048d54300c8fa430010d94300c0d1430088d243009426fa006426fa00
