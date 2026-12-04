// ===== _ZN13TamableAnimalD2Ev @ 0x1c473c =====
// Alternative name is '_ZN13TamableAnimalD1Ev'
void __fastcall TamableAnimal::~TamableAnimal(TamableAnimal *this)
{
  *(_DWORD *)this = &off_43ADF0;
  PathfinderMob::~PathfinderMob(this);
}


// ===== _ZN13TamableAnimalD0Ev @ 0x1c475c =====
void __fastcall TamableAnimal::~TamableAnimal(TamableAnimal *this)
{
  *(_DWORD *)this = &off_43ADF0;
  PathfinderMob::~PathfinderMob(this);
  operator delete(this);
}


// ===== _ZN13TamableAnimal8setOwnerE14EntityUniqueID @ 0x1c48d8 =====
int __fastcall TamableAnimal::setOwner(unsigned __int8 *a1, __int64 a2)
{
  int result; // r0
  unsigned int v6; // r3
  unsigned int v7; // r1
  unsigned int v8; // r2

  result = SynchedEntityData::_get((SynchedEntityData *)(a1 + 8), 0x11u);
  if ( result && a2 != *(_QWORD *)(result + 8) )
  {
    *(_QWORD *)(result + 8) = a2;
    v6 = *(unsigned __int8 *)(result + 5);
    *(_BYTE *)(result + 6) = 1;
    v7 = a1[20];
    v8 = a1[21];
    if ( v6 < v7 )
      LOBYTE(v7) = v6;
    a1[20] = v7;
    if ( v6 < v8 )
      LOBYTE(v6) = v8;
    a1[21] = v6;
  }
  return result;
}


// ===== _ZN13TamableAnimal10setSittingEb @ 0x1c4920 =====
int __fastcall TamableAnimal::setSitting(TamableAnimal *this, bool a2)
{
  return AgableMob::setAnimalFlag(this, 1, a2);
}


// ===== _ZN13TamableAnimal22readAdditionalSaveDataEPK11CompoundTag @ 0x1d0d70 =====
void __fastcall TamableAnimal::readAdditionalSaveData(TamableAnimal *this, const CompoundTag *a2)
{
  int v4; // r4
  void *v5; // r0
  int v6; // r3
  void (__fastcall *v7)(TamableAnimal *, _DWORD, _DWORD, _DWORD); // r11
  __int64 Int64; // r0
  void *v9; // r0
  void (__fastcall *v10)(TamableAnimal *, int); // r4
  int Boolean; // r0
  void *v12; // r0
  void (__fastcall *v13)(TamableAnimal *, _DWORD, _DWORD, _DWORD); // r4
  __int64 Int; // r0
  unsigned int *v15; // r3
  int v16; // r2
  unsigned int *v17; // r2
  int v18; // r1
  unsigned int *v19; // r3
  int v20; // r2
  unsigned int *v21; // r3
  _BYTE v22[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v23[2]; // [sp+Ch] [bp-8h] BYREF

  Animal::readAdditionalSaveData(this, a2);
  sub_3AC20C(v23, "Owner", v22);
  v4 = CompoundTag::contains(a2, v23);
  v5 = (void *)(v23[0] - 12);
  if ( (int *)(v23[0] - 12) != &dword_FAFC38 )
  {
    v17 = (unsigned int *)(v23[0] - 4);
    __dmb(0xFu);
    do
      v18 = __ldrex(v17);
    while ( __strex(v18 - 1, v17) );
    __dmb(0xFu);
    if ( v18 <= 0 )
      operator delete(v5);
  }
  v6 = *(_DWORD *)this;
  if ( v4 )
  {
    v13 = *(void (__fastcall **)(TamableAnimal *, _DWORD, _DWORD, _DWORD))(v6 + 740);
    sub_3AC20C(v23, "Owner", v22);
    Int = CompoundTag::getInt(a2, v23);
    v13(this, HIDWORD(Int), Int, 0);
    v9 = (void *)(v23[0] - 12);
    if ( (int *)(v23[0] - 12) == &dword_FAFC38 )
      goto LABEL_4;
    v15 = (unsigned int *)(v23[0] - 4);
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 - 1, v15) );
  }
  else
  {
    v7 = *(void (__fastcall **)(TamableAnimal *, _DWORD, _DWORD, _DWORD))(v6 + 740);
    sub_3AC20C(v23, "OwnerNew", v22);
    Int64 = CompoundTag::getInt64(a2, v23);
    v7(this, HIDWORD(Int64), Int64, HIDWORD(Int64));
    v9 = (void *)(v23[0] - 12);
    if ( (int *)(v23[0] - 12) == &dword_FAFC38 )
      goto LABEL_4;
    v21 = (unsigned int *)(v23[0] - 4);
    __dmb(0xFu);
    do
      v16 = __ldrex(v21);
    while ( __strex(v16 - 1, v21) );
  }
  __dmb(0xFu);
  if ( v16 <= 0 )
    operator delete(v9);
LABEL_4:
  v10 = *(void (__fastcall **)(TamableAnimal *, int))(*(_DWORD *)this + 752);
  sub_3AC20C(v23, "Sitting", v22);
  Boolean = CompoundTag::getBoolean(a2, v23);
  v10(this, Boolean);
  v12 = (void *)(v23[0] - 12);
  if ( (int *)(v23[0] - 12) != &dword_FAFC38 )
  {
    v19 = (unsigned int *)(v23[0] - 4);
    __dmb(0xFu);
    do
      v20 = __ldrex(v19);
    while ( __strex(v20 - 1, v19) );
    __dmb(0xFu);
    if ( v20 <= 0 )
      operator delete(v12);
  }
}


// ===== _ZN13TamableAnimal20spawnTamingParticlesEb @ 0x1d3288 =====
int __fastcall TamableAnimal::spawnTamingParticles(TamableAnimal *this, int a2)
{
  int v2; // r6
  Random *v3; // r4
  int v5; // r1
  float v6; // s20
  float v7; // s14
  float v8; // s23
  float v9; // s14
  float v10; // s24
  float v11; // s22
  _BOOL4 v12; // r5
  float v13; // s15
  float v14; // s24
  float v15; // s23
  float v16; // s14
  float v17; // s20
  float v18; // s14
  float v19; // s23
  float v20; // s22
  _BOOL4 v21; // r5
  float v22; // s15
  unsigned int v23; // r0
  int v24; // r3
  float v25; // s14
  float v26; // s24
  Random *v27; // r1
  int v28; // r7
  int v29; // r3
  int v30; // r2
  int v31; // r8
  unsigned int v32; // r0
  int *v33; // r5
  int v34; // r7
  Random *v35; // r2
  char *v36; // r1
  unsigned int v37; // r0
  int v38; // r6
  int v39; // r0
  unsigned int v40; // r3
  int v41; // r1
  float v42; // s14
  float v43; // s25
  float v44; // s22
  _BOOL4 v45; // r3
  float v46; // s15
  int v47; // r5
  int result; // r0
  Random *v49; // r1
  int v50; // r3
  unsigned int v51; // r2
  char *v52; // r0
  int v53; // [sp+8h] [bp-34h]
  float *v54; // [sp+14h] [bp-28h]
  int v55; // [sp+18h] [bp-24h]
  float v56[3]; // [sp+20h] [bp-1Ch] BYREF
  _BYTE v57[16]; // [sp+2Ch] [bp-10h] BYREF

  v2 = 1812433253;
  v3 = (TamableAnimal *)((char *)this + 440);
  if ( a2 )
    v5 = 14;
  else
    v5 = 3;
  v54 = (float *)((char *)this + 2948);
  v55 = v5;
  v53 = 7;
  do
  {
    if ( *((_BYTE *)this + 2944) )
    {
      v6 = *v54;
      *((_BYTE *)this + 2944) = 0;
      do
      {
        v7 = (double)Random::genrand_int32(v3) * 2.32830644e-10;
        v8 = (float)(v7 + v7) - 1.0;
        v9 = (double)Random::genrand_int32(v3) * 2.32830644e-10;
        v10 = (float)(v9 + v9) - 1.0;
        v11 = (float)(v8 * v8) + (float)(v10 * v10);
        v12 = v11 == 0.0;
        if ( v11 >= 1.0 )
          v12 = 1;
      }
      while ( v12 );
      v13 = sqrtf((float)(logf((float)(v8 * v8) + (float)(v10 * v10)) * -2.0) / v11);
      v14 = v10 * v13;
      v15 = v8 * v13;
      *v54 = v14;
      *((_BYTE *)this + 2944) = 0;
    }
    else
    {
      do
      {
        v16 = (double)Random::genrand_int32(v3) * 2.32830644e-10;
        v17 = (float)(v16 + v16) - 1.0;
        v18 = (double)Random::genrand_int32(v3) * 2.32830644e-10;
        v19 = (float)(v18 + v18) - 1.0;
        v20 = (float)(v17 * v17) + (float)(v19 * v19);
        v21 = v20 == 0.0;
        if ( v20 >= 1.0 )
          v21 = 1;
      }
      while ( v21 );
      v22 = sqrtf((float)(logf((float)(v17 * v17) + (float)(v19 * v19)) * -2.0) / v20);
      v15 = v19 * v22;
      v6 = v17 * v22;
      *v54 = v15;
      *((_BYTE *)this + 2944) = 0;
      do
      {
        v23 = Random::genrand_int32(v3);
        v24 = *((_DWORD *)this + 735);
        v25 = (double)v23 * 2.32830644e-10;
        v26 = (float)(v25 + v25) - 1.0;
        if ( v24 < 624 )
        {
          v39 = v24 + 1;
          v40 = *((_DWORD *)this + v24 + 111);
        }
        else
        {
          if ( v24 == 625 )
          {
            v49 = v3;
            v50 = 1;
            v51 = 5489;
            *((_DWORD *)this + 111) = 5489;
            do
            {
              v52 = (char *)v3 + v49 - this;
              v49 = (Random *)((char *)v49 + 4);
              v51 = v50 + v2 * (v51 ^ (v51 >> 30));
              ++v50;
              *((_DWORD *)v52 - 108) = v51;
            }
            while ( v50 != 624 );
            *((_DWORD *)this + 735) = 624;
          }
          v27 = v3;
          v28 = *((_DWORD *)this + 111);
          v29 = 227;
          v30 = 440;
          v31 = v2;
          do
          {
            v32 = v28 & 0x80000000;
            v33 = (int *)((char *)v3 + v30 - 432);
            v27 = (Random *)((char *)v27 + 4);
            v30 = v27 - this;
            --v29;
            v28 = *v33;
            *(_DWORD *)((char *)v3 + v27 - this - 440) = *(_DWORD *)((char *)v3 + v27 - this + 1148)
                                                       ^ ((*v33 & 0x7FFFFFFF | v32) >> 1)
                                                       ^ Random::genrand_int32(void)::mag01[*v33 & 1 | v32 & 1];
          }
          while ( v29 );
          v34 = *((_DWORD *)this + 338);
          v35 = v3;
          do
          {
            v36 = (char *)v3 + v35 - this;
            v37 = v34 & 0x80000000;
            v38 = *(_DWORD *)((char *)v3 + v29 + 4);
            v29 += 4;
            v34 = *((_DWORD *)v36 + 119);
            v35 = (Random *)((char *)v35 + 4);
            *((_DWORD *)v36 + 118) = v38
                                   ^ ((v34 & 0x7FFFFFFF | v37) >> 1)
                                   ^ Random::genrand_int32(void)::mag01[v34 & 1 | v37 & 1];
          }
          while ( v29 != 1584 );
          v39 = 1;
          v40 = *((_DWORD *)this + 111);
          v2 = v31;
          *((_DWORD *)this + 734) = *((_DWORD *)this + 507)
                                  ^ ((v40 & 0x7FFFFFFF | *((_DWORD *)this + 734) & 0x80000000) >> 1)
                                  ^ Random::genrand_int32(void)::mag01[v40 & 1];
        }
        v41 = v40 ^ (v40 >> 11);
        *((_DWORD *)this + 735) = v39;
        v42 = (double)((((v41 << 7) & 0x9D2C5680 ^ v41) << 15)
                     & 0xEFC60000
                     ^ (v41 << 7)
                     & 0x9D2C5680
                     ^ v41
                     ^ (((((v41 << 7) & 0x9D2C5680 ^ v41) << 15) & 0xEFC60000 ^ (v41 << 7) & 0x9D2C5680 ^ v41) >> 18))
            * 2.32830644e-10;
        v43 = (float)(v42 + v42) - 1.0;
        v44 = (float)(v26 * v26) + (float)(v43 * v43);
        v45 = v44 == 0.0;
        if ( v44 >= 1.0 )
          v45 = 1;
      }
      while ( v45 );
      v46 = sqrtf((float)(logf((float)(v26 * v26) + (float)(v43 * v43)) * -2.0) / v44);
      v14 = v26 * v46;
      *v54 = v43 * v46;
      *((_BYTE *)this + 2944) = 1;
    }
    v47 = *((_DWORD *)this + 14);
    v56[2] = v14 * 0.02;
    v56[0] = v6 * 0.02;
    v56[1] = v15 * 0.02;
    Animal::_randomHeartPos((Animal *)v57);
    result = Level::addParticle(v47, v55, v57, v56, 0);
    --v53;
  }
  while ( v53 );
  return result;
}


// ===== _ZN13TamableAnimalC2ER10TileSource @ 0x1ecf34 =====
// Alternative name is '_ZN13TamableAnimalC1ER10TileSource'
void __fastcall TamableAnimal::TamableAnimal(TamableAnimal *this, TileSource *a2)
{
  int v3; // r6
  int v4; // r0
  int v5; // r3
  unsigned int v6; // r3
  unsigned int v7; // r2
  char v8; // r3

  Animal::Animal(this, a2);
  *((_DWORD *)this + 805) = 0;
  *(_DWORD *)this = &off_4329E0;
  if ( !SynchedEntityData::_find((TamableAnimal *)((char *)this + 8), 0x11u) )
  {
    SynchedEntityData::_resizeToContain((TamableAnimal *)((char *)this + 8), 0x11u);
    v3 = *((_DWORD *)this + 2);
    v4 = operator new(0x10u);
    *(_BYTE *)(v4 + 4) = 7;
    *(_BYTE *)(v4 + 5) = 17;
    *(_BYTE *)(v4 + 6) = 1;
    *(_QWORD *)(v4 + 8) = -1;
    *(_DWORD *)v4 = &off_431658;
    v5 = *(_DWORD *)(v3 + 68);
    *(_DWORD *)(v3 + 68) = v4;
    if ( v5 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
    v6 = *((unsigned __int8 *)this + 20);
    v7 = *((unsigned __int8 *)this + 21);
    if ( v6 >= 0x11 )
      LOBYTE(v6) = 17;
    *((_BYTE *)this + 20) = v6;
    if ( v7 < 0x11 )
      v8 = 17;
    else
      v8 = v7;
    *((_BYTE *)this + 21) = v8;
  }
}


// ===== _ZN13TamableAnimal21addAdditionalSaveDataEP11CompoundTag @ 0x1ed078 =====
void __fastcall TamableAnimal::addAdditionalSaveData(TamableAnimal *this, CompoundTag *a2)
{
  void *v4; // r0
  int v5; // r0
  void *v6; // r0
  unsigned int *v7; // r3
  int v8; // r2
  unsigned int *v9; // r3
  int v10; // r2
  _DWORD v11[3]; // [sp+0h] [bp-18h] BYREF
  _BYTE v12[4]; // [sp+Ch] [bp-Ch] BYREF
  int v13; // [sp+14h] [bp-4h] BYREF

  Animal::addAdditionalSaveData(this, a2);
  sub_3AC20C(&v13, "OwnerNew", v12);
  TamableAnimal::getOwnerId((TamableAnimal *)v11, (int)this);
  CompoundTag::putInt64(a2, &v13, v11[0], v11[1]);
  v4 = (void *)(v13 - 12);
  if ( (int *)(v13 - 12) != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v13 - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v4);
  }
  sub_3AC20C(&v13, "Sitting", v12);
  v5 = (*(int (__fastcall **)(TamableAnimal *))(*(_DWORD *)this + 748))(this);
  CompoundTag::putBoolean(a2, &v13, v5);
  v6 = (void *)(v13 - 12);
  if ( (int *)(v13 - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v13 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v6);
  }
}


// ===== _ZN13TamableAnimal10getSitGoalEv @ 0x1ed408 =====
int __fastcall TamableAnimal::getSitGoal(TamableAnimal *this)
{
  return *((_DWORD *)this + 805);
}


// ===== DATA _ZTV13TamableAnimal @ 0x4329d8 =====
// hex: 00000000000000003d471c005d471c00d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV13TamableAnimal_ptr @ 0x482348 =====
// hex: d82943009824430038164300f0154300201643002040430000434300e4c8f900
