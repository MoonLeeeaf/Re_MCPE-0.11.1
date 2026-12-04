// ===== _ZN9BreedGoalD2Ev @ 0x2b3ff4 =====
// Alternative name is '_ZN9BreedGoalD1Ev'
void __fastcall BreedGoal::~BreedGoal(BreedGoal *this)
{
  int v2; // r0
  int v3; // [sp+4h] [bp-8h] BYREF

  v2 = *((_DWORD *)this + 8);
  *(_DWORD *)this = &off_43FDA0;
  *((_QWORD *)this + 3) = -1;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 4) = &off_42A470;
  *((_BYTE *)this + 36) = 0;
  if ( v2 )
  {
    v3 = (int)this + 16;
    sub_2B3C78((int *)(v2 + 2960), &v3);
  }
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 4) = &off_427A20;
  *(_DWORD *)this = &off_4282D0;
}


// ===== _ZN9BreedGoalD0Ev @ 0x2b4068 =====
void __fastcall BreedGoal::~BreedGoal(BreedGoal *this)
{
  int v2; // r0
  int v3; // [sp+4h] [bp-8h] BYREF

  v2 = *((_DWORD *)this + 8);
  *(_DWORD *)this = &off_43FDA0;
  *((_QWORD *)this + 3) = -1;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 4) = &off_42A470;
  *((_BYTE *)this + 36) = 0;
  if ( v2 )
  {
    v3 = (int)this + 16;
    sub_2B3C78((int *)(v2 + 2960), &v3);
  }
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 4) = &off_427A20;
  *(_DWORD *)this = &off_4282D0;
  operator delete(this);
}


// ===== _ZN9BreedGoal16canContinueToUseEv @ 0x2c8fa4 =====
bool __fastcall BreedGoal::canContinueToUse(BreedGoal *this)
{
  char v1; // r1
  char *v3; // r4
  _DWORD *v4; // r0
  __int64 v5; // r2
  bool v6; // zf
  int *Entity; // r0
  _DWORD *v9; // r0
  __int64 v10; // r2
  bool v11; // zf
  int *v12; // r0

  v1 = *((_BYTE *)this + 36);
  v3 = (char *)this + 16;
  if ( v1 )
  {
    Entity = (int *)*((_DWORD *)this + 5);
  }
  else
  {
    v4 = (_DWORD *)*((_DWORD *)this + 8);
    if ( !v4 )
      goto LABEL_12;
    v5 = *((_QWORD *)this + 3);
    v6 = HIDWORD(v5) == -1;
    if ( HIDWORD(v5) == -1 )
      v6 = (_DWORD)v5 == -1;
    if ( v6 )
    {
LABEL_12:
      Entity = (int *)*((_DWORD *)this + 5);
    }
    else
    {
      Entity = Level::getEntity(v4, *((_QWORD *)v3 + 1), v1);
      *((_DWORD *)this + 5) = Entity;
      if ( !Entity )
      {
        Entity = Level::getEntity(*((_DWORD **)this + 8), *((_QWORD *)v3 + 1), 0);
        *((_DWORD *)this + 5) = Entity;
      }
    }
    *((_BYTE *)this + 36) = 1;
  }
  if ( !Entity || !(*(int (__fastcall **)(int *))(*Entity + 232))(Entity) )
    return 0;
  if ( *((_BYTE *)this + 36) )
  {
    v12 = (int *)*((_DWORD *)this + 5);
  }
  else
  {
    v9 = (_DWORD *)*((_DWORD *)this + 8);
    if ( !v9 )
      goto LABEL_25;
    v10 = *((_QWORD *)this + 3);
    v11 = HIDWORD(v10) == -1;
    if ( HIDWORD(v10) == -1 )
      v11 = (_DWORD)v10 == -1;
    if ( v11 )
    {
LABEL_25:
      v12 = (int *)*((_DWORD *)this + 5);
    }
    else
    {
      v12 = Level::getEntity(v9, *((_QWORD *)v3 + 1), *((_BYTE *)this + 36));
      *((_DWORD *)this + 5) = v12;
      if ( !v12 )
      {
        v12 = Level::getEntity(*((_DWORD **)this + 8), *((_QWORD *)v3 + 1), 0);
        *((_DWORD *)this + 5) = v12;
      }
    }
    *((_BYTE *)this + 36) = 1;
  }
  return Animal::isInLove((Animal *)v12) && *((_DWORD *)this + 10) <= 59;
}


// ===== _ZN9BreedGoalC1EP6Animalf @ 0x2cce68 =====
// Alternative name is '_ZN9BreedGoalC2EP6Animalf'
void __fastcall BreedGoal::BreedGoal(BreedGoal *this, Animal *a2, float a3)
{
  Goal::Goal(this, a2);
  *(_DWORD *)this = &off_43FDA0;
  *((float *)this + 11) = a3;
  *((_DWORD *)this + 3) = a2;
  *((_QWORD *)this + 3) = -1;
  *((_DWORD *)this + 4) = &off_42A470;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_BYTE *)this + 36) = 0;
  *((_DWORD *)this + 10) = 0;
  Goal::setRequiredControlFlags((int)this, 3);
}


// ===== _ZN9BreedGoal14getFreePartnerEv @ 0x2cced4 =====
Entity *__fastcall BreedGoal::getFreePartner(Entity **this)
{
  int Region; // r0
  float *v3; // r5
  Entity *v4; // r8
  TileSource *v5; // r7
  void **Entities; // r0
  Entity **v7; // r5
  void **v8; // r7
  float v9; // s16
  Entity *v10; // r4
  Entity *v11; // t1
  int v12; // r9
  float v13; // r0
  float v15[3]; // [sp+0h] [bp-2Ch] BYREF
  _BYTE v16[32]; // [sp+Ch] [bp-20h] BYREF

  Region = Goal::getRegion((Goal *)this);
  v3 = (float *)*(this + 3);
  v15[0] = 8.0;
  v15[1] = 8.0;
  v4 = 0;
  v15[2] = 8.0;
  v5 = (TileSource *)Region;
  AABB::grow((int)v16, v3 + 35, v15);
  Entities = TileSource::getEntities(v5, (Entity *)v3, (const AABB *)v16);
  v7 = (Entity **)*Entities;
  v8 = Entities;
  if ( Entities[1] != *Entities )
  {
    v9 = 3.4028e38;
    do
    {
      while ( 1 )
      {
        v11 = *v7++;
        v10 = v11;
        v12 = (*(int (__fastcall **)(Entity *))(*(_DWORD *)v11 + 308))(v11);
        if ( v12 == (*(int (__fastcall **)(_DWORD))(*(_DWORD *)*(this + 3) + 308))(*(this + 3)) )
        {
          if ( (*(int (__fastcall **)(_DWORD, Entity *))(*(_DWORD *)*(this + 3) + 724))(*(this + 3), v10) )
            break;
        }
        if ( v8[1] == v7 )
          return v4;
      }
      v13 = Entity::distanceToSqr(v10, *(this + 3));
      if ( v13 < v9 )
      {
        v9 = v13;
        v4 = v10;
      }
    }
    while ( v8[1] != v7 );
  }
  return v4;
}


// ===== _ZN9BreedGoal16_createOffspringER6Animal @ 0x2ccf84 =====
AgableMob **__fastcall BreedGoal::_createOffspring(AgableMob **this, Animal *a2, AgableMob *a3)
{
  void (__fastcall *v6)(AgableMob **, AgableMob *, int *); // r4
  _DWORD *v7; // r0
  __int64 v8; // r2
  bool v9; // zf
  int *Entity; // r0
  int *v11; // r2
  _DWORD *v12; // r0
  __int64 v13; // r4
  bool v14; // zf
  int *v15; // r0

  v6 = *(void (__fastcall **)(AgableMob **, AgableMob *, int *))(*(_DWORD *)a3 + 732);
  if ( *((_BYTE *)a2 + 36) )
  {
    v11 = (int *)*((_DWORD *)a2 + 5);
  }
  else
  {
    v7 = (_DWORD *)*((_DWORD *)a2 + 8);
    if ( !v7 )
      goto LABEL_20;
    v8 = *((_QWORD *)a2 + 3);
    v9 = HIDWORD(v8) == -1;
    if ( HIDWORD(v8) == -1 )
      v9 = (_DWORD)v8 == -1;
    if ( v9 )
    {
LABEL_20:
      v11 = (int *)*((_DWORD *)a2 + 5);
    }
    else
    {
      Entity = Level::getEntity(v7, *((_QWORD *)a2 + 3), 0);
      *((_DWORD *)a2 + 5) = Entity;
      if ( Entity )
      {
        v11 = Entity;
      }
      else
      {
        v11 = Level::getEntity(*((_DWORD **)a2 + 8), *((_QWORD *)a2 + 3), 0);
        *((_DWORD *)a2 + 5) = v11;
      }
    }
    *((_BYTE *)a2 + 36) = 1;
  }
  v6(this, a3, v11);
  if ( *this )
  {
    AgableMob::setAge(a3, 6000);
    if ( *((_BYTE *)a2 + 36) )
    {
      v15 = (int *)*((_DWORD *)a2 + 5);
    }
    else
    {
      v12 = (_DWORD *)*((_DWORD *)a2 + 8);
      if ( !v12 )
        goto LABEL_23;
      v13 = *((_QWORD *)a2 + 3);
      v14 = HIDWORD(v13) == -1;
      if ( HIDWORD(v13) == -1 )
        v14 = (_DWORD)v13 == -1;
      if ( v14 )
      {
LABEL_23:
        v15 = (int *)*((_DWORD *)a2 + 5);
      }
      else
      {
        v15 = Level::getEntity(v12, *((_QWORD *)a2 + 3), *((_BYTE *)a2 + 36));
        *((_DWORD *)a2 + 5) = v15;
        if ( !v15 )
        {
          v15 = Level::getEntity(*((_DWORD **)a2 + 8), *((_QWORD *)a2 + 3), 0);
          *((_DWORD *)a2 + 5) = v15;
        }
      }
      *((_BYTE *)a2 + 36) = 1;
    }
    AgableMob::setAge((AgableMob *)v15, 6000);
    AgableMob::setAge(*this, -24000);
    (*(void (__fastcall **)(AgableMob *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)*this + 48))(
      *this,
      *((_DWORD *)a3 + 6),
      *((_DWORD *)a3 + 7),
      *((_DWORD *)a3 + 8),
      0,
      0);
  }
  return this;
}


// ===== _ZN9BreedGoal5breedEv @ 0x2cd090 =====
AgableMob *__fastcall BreedGoal::breed(BreedGoal *this)
{
  _DWORD *v2; // r0
  __int64 v3; // r2
  bool v4; // zf
  int *Entity; // r0
  int *v6; // r3
  int *Level; // r0
  AgableMob *v8; // r2
  int v9; // r3
  void (__fastcall *v10)(int *, float *); // r3
  int v11; // r0
  Random *v12; // r4
  int v13; // r6
  float v14; // s22
  unsigned int v15; // r0
  int v16; // r3
  float v17; // s20
  float v18; // s14
  float v19; // s22
  unsigned int v20; // r0
  int v21; // r3
  float v22; // s13
  float v23; // s23
  unsigned int v24; // s12
  float v25; // s14
  unsigned int v26; // r0
  float v27; // s15
  int v28; // r3
  float v29; // s14
  float v30; // s20
  float v31; // s14
  float v32; // s23
  float v33; // s14
  float v34; // s24
  float v35; // s22
  _BOOL4 v36; // r7
  float v37; // s15
  float v38; // s24
  float v39; // s23
  float v40; // s14
  float v41; // s20
  float v42; // s14
  float v43; // s23
  float v44; // s22
  _BOOL4 v45; // r3
  float v46; // s15
  unsigned int v47; // r0
  int v48; // r3
  float v49; // s14
  float v50; // s24
  Random *v51; // r1
  int v52; // r3
  int v53; // r2
  int v54; // r7
  unsigned int v55; // r10
  Random *v56; // r2
  int v57; // r5
  char *v58; // r1
  unsigned int v59; // r0
  int v60; // r12
  int v61; // r0
  unsigned int v62; // r3
  int v63; // r1
  float v64; // s14
  float v65; // s25
  float v66; // s22
  _BOOL4 v67; // r3
  float v68; // s15
  int v69; // r0
  AgableMob *result; // r0
  Random *v71; // r1
  int v72; // r3
  unsigned int v73; // r2
  char *v74; // r0
  int v75; // [sp+10h] [bp-34h]
  float *v76; // [sp+18h] [bp-2Ch]
  AgableMob *v77; // [sp+24h] [bp-20h] BYREF
  float v78[3]; // [sp+28h] [bp-1Ch] BYREF
  float v79[3]; // [sp+34h] [bp-10h] BYREF

  BreedGoal::_createOffspring(&v77, this, *((AgableMob **)this + 3));
  Animal::resetLove(*((_DWORD *)this + 3));
  if ( *((_BYTE *)this + 36) )
  {
    v6 = (int *)*((_DWORD *)this + 5);
  }
  else
  {
    v2 = (_DWORD *)*((_DWORD *)this + 8);
    if ( !v2 )
      goto LABEL_43;
    v3 = *((_QWORD *)this + 3);
    v4 = HIDWORD(v3) == -1;
    if ( HIDWORD(v3) == -1 )
      v4 = (_DWORD)v3 == -1;
    if ( v4 )
    {
LABEL_43:
      v6 = (int *)*((_DWORD *)this + 5);
    }
    else
    {
      Entity = Level::getEntity(v2, *((_QWORD *)this + 3), *((_BYTE *)this + 36));
      *((_DWORD *)this + 5) = Entity;
      if ( Entity )
      {
        v6 = Entity;
      }
      else
      {
        v6 = Level::getEntity(*((_DWORD **)this + 8), *((_QWORD *)this + 3), 0);
        *((_DWORD *)this + 5) = v6;
      }
    }
    *((_BYTE *)this + 36) = 1;
  }
  Animal::resetLove((int)v6);
  if ( v77 )
  {
    Level = (int *)Goal::getLevel(this);
    v8 = v77;
    v9 = *Level;
    v77 = 0;
    v10 = *(void (__fastcall **)(int *, float *))(v9 + 48);
    LODWORD(v79[0]) = v8;
    v10(Level, v79);
    if ( LODWORD(v79[0]) )
      (*(void (__fastcall **)(_DWORD))(*(_DWORD *)LODWORD(v79[0]) + 4))(LODWORD(v79[0]));
  }
  v11 = Goal::getLevel(this);
  v12 = (Random *)(v11 + 96);
  v13 = v11;
  v76 = (float *)(v11 + 2604);
  v75 = 7;
  do
  {
    v14 = *(float *)(*((_DWORD *)this + 3) + 24);
    v15 = Random::genrand_int32(v12);
    v16 = *((_DWORD *)this + 3);
    v17 = *(float *)(v16 + 28) + 0.5;
    v18 = (double)v15 * 2.32830644e-10;
    v19 = (float)(v14 - *(float *)(v16 + 172)) + (float)((float)(*(float *)(v16 + 172) + *(float *)(v16 + 172)) * v18);
    v20 = Random::genrand_int32(v12);
    v21 = *((_DWORD *)this + 3);
    v22 = *(float *)(v21 + 176);
    v23 = *(float *)(v21 + 32);
    v24 = v20;
    v26 = Random::genrand_int32(v12);
    v27 = *(float *)(*((_DWORD *)this + 3) + 172);
    v28 = *(unsigned __int8 *)(v13 + 2600);
    v78[0] = v19;
    v25 = (double)v24 * 2.32830644e-10;
    v78[1] = v17 + (float)(v25 * v22);
    v29 = (double)v26 * 2.32830644e-10;
    v78[2] = (float)(v23 - v27) + (float)((float)(v27 + v27) * v29);
    if ( v28 )
    {
      v30 = *v76;
      *(_BYTE *)(v13 + 2600) = 0;
      do
      {
        v31 = (double)Random::genrand_int32(v12) * 2.32830644e-10;
        v32 = (float)(v31 + v31) - 1.0;
        v33 = (double)Random::genrand_int32(v12) * 2.32830644e-10;
        v34 = (float)(v33 + v33) - 1.0;
        v35 = (float)(v32 * v32) + (float)(v34 * v34);
        v36 = v35 == 0.0;
        if ( v35 >= 1.0 )
          v36 = 1;
      }
      while ( v36 );
      v37 = sqrtf((float)(logf((float)(v32 * v32) + (float)(v34 * v34)) * -2.0) / v35);
      v38 = v34 * v37;
      v39 = v32 * v37;
      *v76 = v38;
      *(_BYTE *)(v13 + 2600) = 0;
    }
    else
    {
      do
      {
        v40 = (double)Random::genrand_int32(v12) * 2.32830644e-10;
        v41 = (float)(v40 + v40) - 1.0;
        v42 = (double)Random::genrand_int32(v12) * 2.32830644e-10;
        v43 = (float)(v42 + v42) - 1.0;
        v44 = (float)(v41 * v41) + (float)(v43 * v43);
        v45 = v44 == 0.0;
        if ( v44 >= 1.0 )
          v45 = 1;
      }
      while ( v45 );
      v46 = sqrtf((float)(logf((float)(v41 * v41) + (float)(v43 * v43)) * -2.0) / v44);
      v39 = v43 * v46;
      v30 = v41 * v46;
      *v76 = v39;
      *(_BYTE *)(v13 + 2600) = 0;
      do
      {
        v47 = Random::genrand_int32(v12);
        v48 = *(_DWORD *)(v13 + 2596);
        v49 = (double)v47 * 2.32830644e-10;
        v50 = (float)(v49 + v49) - 1.0;
        if ( v48 < 624 )
        {
          v61 = v48 + 1;
          v62 = *(_DWORD *)(v13 + 4 * v48 + 100);
        }
        else
        {
          if ( v48 == 625 )
          {
            v71 = v12;
            v72 = 1;
            v73 = 5489;
            *(_DWORD *)(v13 + 100) = 5489;
            do
            {
              v74 = (char *)v12 + (_DWORD)v71 - v13;
              v71 = (Random *)((char *)v71 + 4);
              v73 = v72 + 1812433253 * (v73 ^ (v73 >> 30));
              ++v72;
              *((_DWORD *)v74 - 22) = v73;
            }
            while ( v72 != 624 );
            *(_DWORD *)(v13 + 2596) = 624;
          }
          v51 = v12;
          v52 = 227;
          v53 = 96;
          v54 = *(_DWORD *)(v13 + 100);
          do
          {
            v55 = v54 & 0x80000000;
            v51 = (Random *)((char *)v51 + 4);
            --v52;
            v54 = *(_DWORD *)((char *)v12 + v53 - 88);
            v53 = (int)v51 - v13;
            *(_DWORD *)((char *)v51 + (_DWORD)v12 - v13 - 96) = *(_DWORD *)((char *)v51 + (_DWORD)v12 - v13 + 1492)
                                                              ^ ((v54 & 0x7FFFFFFF | v55) >> 1)
                                                              ^ Random::genrand_int32(void)::mag01[v54 & 1 | v55 & 1];
          }
          while ( v52 );
          v56 = v12;
          v57 = *(_DWORD *)(v13 + 1008);
          do
          {
            v58 = (char *)v12 + (_DWORD)v56 - v13;
            v59 = v57 & 0x80000000;
            v60 = *(_DWORD *)((char *)v12 + v52 + 4);
            v52 += 4;
            v57 = *((_DWORD *)v58 + 205);
            v56 = (Random *)((char *)v56 + 4);
            *((_DWORD *)v58 + 204) = v60
                                   ^ ((v57 & 0x7FFFFFFF | v59) >> 1)
                                   ^ Random::genrand_int32(void)::mag01[v57 & 1 | v59 & 1];
          }
          while ( v52 != 1584 );
          v61 = 1;
          v62 = *(_DWORD *)(v13 + 100);
          *(_DWORD *)(v13 + 2592) = *(_DWORD *)(v13 + 1684)
                                  ^ ((v62 & 0x7FFFFFFF | *(_DWORD *)(v13 + 2592) & 0x80000000) >> 1)
                                  ^ Random::genrand_int32(void)::mag01[v62 & 1];
        }
        v63 = v62 ^ (v62 >> 11);
        *(_DWORD *)(v13 + 2596) = v61;
        v64 = (double)((((v63 << 7) & 0x9D2C5680 ^ v63) << 15)
                     & 0xEFC60000
                     ^ (v63 << 7)
                     & 0x9D2C5680
                     ^ v63
                     ^ (((((v63 << 7) & 0x9D2C5680 ^ v63) << 15) & 0xEFC60000 ^ (v63 << 7) & 0x9D2C5680 ^ v63) >> 18))
            * 2.32830644e-10;
        v65 = (float)(v64 + v64) - 1.0;
        v66 = (float)(v50 * v50) + (float)(v65 * v65);
        v67 = v66 == 0.0;
        if ( v66 >= 1.0 )
          v67 = 1;
      }
      while ( v67 );
      v68 = sqrtf((float)(logf((float)(v50 * v50) + (float)(v65 * v65)) * -2.0) / v66);
      v38 = v50 * v68;
      *v76 = v65 * v68;
      *(_BYTE *)(v13 + 2600) = 1;
    }
    v79[2] = v38 * 0.02;
    v79[0] = v30 * 0.02;
    v79[1] = v39 * 0.02;
    v69 = Goal::getLevel(this);
    Level::addParticle(v69, 14, (int)v78, (int)v79, 0);
    --v75;
  }
  while ( v75 );
  result = v77;
  if ( v77 )
    return (AgableMob *)(*(int (__fastcall **)(AgableMob *))(*(_DWORD *)v77 + 4))(v77);
  return result;
}


// ===== _ZN9BreedGoal4tickEv @ 0x2cd580 =====
float __fastcall BreedGoal::tick(BreedGoal *this)
{
  char *v2; // r5
  LookControl *LookControl; // r6
  _DWORD *v4; // r0
  __int64 v5; // r2
  bool v6; // zf
  int *Entity; // r0
  int *v8; // r7
  float v9; // r0
  int Navigation; // r7
  int (__fastcall *v11)(int, int *, _DWORD); // r6
  _DWORD *v12; // r0
  __int64 v13; // r2
  bool v14; // zf
  int *v15; // r0
  int *v16; // r1
  float result; // r0
  int v18; // r3
  Entity *v19; // r6
  _DWORD *v20; // r0
  __int64 v21; // r2
  bool v22; // zf
  int *v23; // r0
  int *v24; // r1
  float v25[4]; // [sp+Ch] [bp-10h] BYREF

  v2 = (char *)this + 16;
  LookControl = (LookControl *)Mob::getLookControl(*((Mob **)this + 3));
  if ( *((_BYTE *)this + 36) )
  {
    v8 = (int *)*((_DWORD *)this + 5);
  }
  else
  {
    v4 = (_DWORD *)*((_DWORD *)this + 8);
    if ( !v4 )
      goto LABEL_19;
    v5 = *((_QWORD *)this + 3);
    v6 = HIDWORD(v5) == -1;
    if ( HIDWORD(v5) == -1 )
      v6 = (_DWORD)v5 == -1;
    if ( v6 )
    {
LABEL_19:
      v8 = (int *)*((_DWORD *)this + 5);
    }
    else
    {
      Entity = Level::getEntity(v4, *((_QWORD *)v2 + 1), *((_BYTE *)this + 36));
      *((_DWORD *)this + 5) = Entity;
      if ( Entity )
      {
        v8 = Entity;
      }
      else
      {
        v8 = Level::getEntity(*((_DWORD **)this + 8), *((_QWORD *)v2 + 1), 0);
        *((_DWORD *)this + 5) = v8;
      }
    }
    *((_BYTE *)this + 36) = 1;
  }
  v9 = (*(float (__fastcall **)(_DWORD))(**((_DWORD **)this + 3) + 568))(*((_DWORD *)this + 3));
  LookControl::setLookAt(LookControl, (Entity *)v8, 10.0, v9);
  Navigation = Mob::getNavigation(*((Mob **)this + 3));
  v11 = *(int (__fastcall **)(int, int *, _DWORD))(*(_DWORD *)Navigation + 20);
  if ( *((_BYTE *)this + 36) )
  {
    v16 = (int *)*((_DWORD *)this + 5);
  }
  else
  {
    v12 = (_DWORD *)*((_DWORD *)this + 8);
    if ( !v12 )
      goto LABEL_22;
    v13 = *((_QWORD *)this + 3);
    v14 = HIDWORD(v13) == -1;
    if ( HIDWORD(v13) == -1 )
      v14 = (_DWORD)v13 == -1;
    if ( v14 )
    {
LABEL_22:
      v16 = (int *)*((_DWORD *)this + 5);
    }
    else
    {
      v15 = Level::getEntity(v12, *((_QWORD *)v2 + 1), *((_BYTE *)this + 36));
      *((_DWORD *)this + 5) = v15;
      if ( v15 )
      {
        v16 = v15;
      }
      else
      {
        v16 = Level::getEntity(*((_DWORD **)this + 8), *((_QWORD *)v2 + 1), 0);
        *((_DWORD *)this + 5) = v16;
      }
    }
    *((_BYTE *)this + 36) = 1;
  }
  result = COERCE_FLOAT(v11(Navigation, v16, *((_DWORD *)this + 11)));
  v18 = *((_DWORD *)this + 10) + 1;
  *((_DWORD *)this + 10) = v18;
  if ( v18 == 60 )
  {
    v19 = (Entity *)*((_DWORD *)this + 3);
    if ( *((_BYTE *)this + 36) )
    {
      v24 = (int *)*((_DWORD *)this + 5);
    }
    else
    {
      v20 = (_DWORD *)*((_DWORD *)this + 8);
      if ( !v20 )
        goto LABEL_35;
      v21 = *((_QWORD *)this + 3);
      v22 = HIDWORD(v21) == -1;
      if ( HIDWORD(v21) == -1 )
        v22 = (_DWORD)v21 == -1;
      if ( v22 )
      {
LABEL_35:
        v24 = (int *)*((_DWORD *)this + 5);
      }
      else
      {
        v23 = Level::getEntity(v20, *((_QWORD *)v2 + 1), *((_BYTE *)this + 36));
        *((_DWORD *)this + 5) = v23;
        if ( v23 )
        {
          v24 = v23;
        }
        else
        {
          v24 = Level::getEntity(*((_DWORD **)this + 8), *((_QWORD *)v2 + 1), 0);
          *((_DWORD *)this + 5) = v24;
        }
      }
      *((_BYTE *)this + 36) = 1;
    }
    (*(void (__fastcall **)(float *))(*v24 + 24))(v25);
    result = COERCE_FLOAT(Entity::distanceTo(v19, v25[0], v25[1], v25[2]));
    if ( result < 3.0 )
      return COERCE_FLOAT(BreedGoal::breed(this));
  }
  return result;
}


// ===== _ZN9BreedGoal6canUseEv @ 0x2d6bc0 =====
bool __fastcall BreedGoal::canUse(BreedGoal *this)
{
  _BOOL4 result; // r0
  Entity *FreePartner; // r0
  Entity *v4; // r4
  int v5; // r3
  char *UniqueID; // r0
  int v7; // r4
  __int64 v8; // r8
  _DWORD *v9; // r0
  __int64 v10; // r2
  bool v11; // zf
  int *Entity; // r0
  int v13; // r0
  unsigned int v14; // [sp+Ch] [bp-Ch] BYREF
  int v15[2]; // [sp+10h] [bp-8h] BYREF

  result = Animal::isInLove(*((Animal **)this + 3));
  if ( result )
  {
    FreePartner = BreedGoal::getFreePartner((Entity **)this);
    v4 = FreePartner;
    if ( FreePartner == *((Entity **)this + 5) )
    {
      v5 = *((unsigned __int8 *)this + 36);
    }
    else
    {
      if ( FreePartner )
      {
        UniqueID = Entity::getUniqueID(FreePartner);
        v7 = *((_DWORD *)v4 + 14);
        v8 = *(_QWORD *)UniqueID;
        *((_DWORD *)this + 8) = v7;
        v14 = (unsigned int)this + 16;
        *((_QWORD *)this + 3) = v8;
        std::_Hashtable<_TickPtr *,_TickPtr *,std::allocator<_TickPtr *>,std::__detail::_Identity,std::equal_to<_TickPtr *>,std::hash<_TickPtr *>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>::_M_insert<_TickPtr * const&>(
          (int)v15,
          (_DWORD *)(v7 + 2960),
          &v14);
        *((_BYTE *)this + 36) = 0;
        goto LABEL_6;
      }
      v13 = *((_DWORD *)this + 8);
      *((_DWORD *)this + 5) = v4;
      *((_QWORD *)this + 3) = -1;
      *((_BYTE *)this + 36) = (_BYTE)v4;
      v5 = v13;
      if ( v13 )
      {
        v15[0] = (int)this + 16;
        sub_2B3C78((int *)(v13 + 2960), v15);
        v5 = *((unsigned __int8 *)this + 36);
      }
      *((_DWORD *)this + 8) = 0;
    }
    if ( v5 )
    {
      Entity = (int *)*((_DWORD *)this + 5);
      return Entity != 0;
    }
LABEL_6:
    v9 = (_DWORD *)*((_DWORD *)this + 8);
    if ( !v9 )
      goto LABEL_14;
    v10 = *((_QWORD *)this + 3);
    v11 = HIDWORD(v10) == -1;
    if ( HIDWORD(v10) == -1 )
      v11 = (_DWORD)v10 == -1;
    if ( v11 )
    {
LABEL_14:
      Entity = (int *)*((_DWORD *)this + 5);
    }
    else
    {
      Entity = Level::getEntity(v9, *((_QWORD *)this + 3), 0);
      *((_DWORD *)this + 5) = Entity;
      if ( !Entity )
      {
        Entity = Level::getEntity(*((_DWORD **)this + 8), *((_QWORD *)this + 3), 0);
        *((_DWORD *)this + 5) = Entity;
      }
    }
    *((_BYTE *)this + 36) = 1;
    return Entity != 0;
  }
  return result;
}


// ===== _ZN9BreedGoal4stopEv @ 0x2d6cd8 =====
_DWORD *__fastcall BreedGoal::stop(_DWORD *this)
{
  _DWORD *v1; // r4
  _DWORD *v2; // [sp+4h] [bp-4h] BYREF

  v1 = this;
  if ( *(this + 5) )
  {
    this = (_DWORD *)*(this + 8);
    v1[5] = 0;
    *((_BYTE *)v1 + 36) = 0;
    *((_QWORD *)v1 + 3) = -1;
    if ( this )
    {
      v2 = v1 + 4;
      this = (_DWORD *)sub_2B3C78(this + 740, (int *)&v2);
    }
    v1[8] = 0;
  }
  v1[10] = 0;
  return this;
}


// ===== DATA _ZTV9BreedGoal @ 0x43fd98 =====
// hex: 0000000000000000f53f2b0069402b00c16b2d00a58f2c0071cd150075cd1500
// ===== DATA _ZTV9BreedGoal_ptr @ 0x483348 =====
// hex: 98fd430080e24300b0e443001001440058d9430040e74300e8da430068ee4300
