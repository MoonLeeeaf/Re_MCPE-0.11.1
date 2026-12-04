// ===== _ZN4Wolf12getBaseSpeedEv @ 0x1c1d28 =====
int __fastcall Wolf::getBaseSpeed(Wolf *this)
{
  return 1050253722;
}


// ===== _ZN4Wolf16finalizeMobSpawnEv @ 0x1c1d44 =====
void __fastcall Wolf::finalizeMobSpawn(Wolf *this)
{
  ;
}


// ===== _ZN4Wolf12doHurtTargetEP6Entity @ 0x1c1d50 =====
int __fastcall Wolf::doHurtTarget(Wolf *this, Entity *a2)
{
  int v4; // r0
  int v5; // r2
  int (__fastcall *v6)(Entity *, _DWORD *, int); // r6
  int v7; // r2
  _DWORD v9[3]; // [sp+4h] [bp-Ch] BYREF

  v4 = (*(int (__fastcall **)(Wolf *))(*(_DWORD *)this + 744))(this);
  v5 = *(_DWORD *)a2;
  v9[1] = 2;
  v6 = *(int (__fastcall **)(Entity *, _DWORD *, int))(v5 + 252);
  v9[2] = this;
  v9[0] = &off_43D718;
  if ( v4 )
    v7 = 4;
  else
    v7 = 2;
  return v6(a2, v9, v7);
}


// ===== _ZN4Wolf12getHurtSoundEv @ 0x1c3ce0 =====
Wolf *__fastcall Wolf::getHurtSound(Wolf *this)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, "mob.wolf.hurt", v3);
  return this;
}


// ===== _ZN4Wolf13getDeathSoundEv @ 0x1c3cfc =====
Wolf *__fastcall Wolf::getDeathSound(Wolf *this)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, "mob.wolf.death", v3);
  return this;
}


// ===== _ZN4WolfD2Ev @ 0x1c4784 =====
// Alternative name is '_ZN4WolfD1Ev'
void __fastcall Wolf::~Wolf(Wolf *this)
{
  *(_DWORD *)this = &off_43ADF0;
  PathfinderMob::~PathfinderMob(this);
}


// ===== _ZN4WolfD0Ev @ 0x1c47a4 =====
void __fastcall Wolf::~Wolf(Wolf *this)
{
  *(_DWORD *)this = &off_43ADF0;
  PathfinderMob::~PathfinderMob(this);
  operator delete(this);
}


// ===== _ZN4Wolf17handleEntityEventEc @ 0x1c6718 =====
Mob *__fastcall Wolf::handleEntityEvent(Mob *this, int a2)
{
  if ( a2 == 8 )
  {
    *((_BYTE *)this + 3241) = 1;
    *((_DWORD *)this + 806) = 0;
    *((_DWORD *)this + 807) = 0;
  }
  else if ( (unsigned __int8)(a2 - 6) <= 1u )
  {
    return (Mob *)(*(int (__fastcall **)(Mob *, bool))(*(_DWORD *)this + 756))(this, a2 == 7);
  }
  else
  {
    return (Mob *)Mob::handleEntityEvent(this, a2);
  }
  return this;
}


// ===== _ZN4Wolf15canInteractWithEP6Player @ 0x1cc570 =====
bool __fastcall Wolf::canInteractWith(Wolf *this, Player *a2)
{
  char *v2; // r3
  int v3; // r4
  _BOOL4 v4; // r4
  unsigned int *v6; // r2
  int v7; // r1
  void *v8; // [sp+4h] [bp-8h] BYREF

  (*(void (__fastcall **)(void **, Wolf *, Player *))(*(_DWORD *)this + 192))(&v8, this, a2);
  v2 = (char *)v8 - 12;
  v3 = *((_DWORD *)v8 - 3);
  v4 = v3 != 0;
  if ( (char *)v8 - 12 != (char *)&dword_FAFC38 )
  {
    v6 = (unsigned int *)((char *)v8 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v2);
  }
  return v4;
}


// ===== _ZN4Wolf16getHeadRollAngleEf @ 0x1d6bf4 =====
float __fastcall Wolf::getHeadRollAngle(Wolf *this, float a2)
{
  return (float)(3.1416 * 0.15)
       * (float)(*((float *)this + 809) + (float)(a2 * (float)(*((float *)this + 808) - *((float *)this + 809))));
}


// ===== _ZN4Wolf16getBodyRollAngleEff @ 0x1d6c3c =====
float __fastcall Wolf::getBodyRollAngle(Wolf *this, float a2, float a3)
{
  float v3; // s15

  v3 = (float)((float)(a3 + *((float *)this + 807))
             + (float)(a2 * (float)(*((float *)this + 806) - *((float *)this + 807))))
     * 0.55556;
  if ( v3 > 1.0 )
    v3 = 1.0;
  if ( v3 < 0.0 )
    v3 = 0.0;
  return (float)((float)(3.1416 * 0.15) * Mth::_sin[(unsigned __int16)(int)(float)((float)(v3 * 3.1416) * 10430.0)])
       * Mth::_sin[(unsigned __int16)(int)(float)((float)(10430.0 * 11.0) * (float)(v3 * 3.1416))];
}


// ===== _ZN4Wolf11getWetShadeEf @ 0x1d6d14 =====
float __fastcall Wolf::getWetShade(Wolf *this, float a2)
{
  return (float)((float)(*((float *)this + 807) + (float)(a2 * (float)(*((float *)this + 806) - *((float *)this + 807))))
               * 0.125)
       + 0.75;
}


// ===== _ZN4Wolf12getTailAngleEf @ 0x1d6d4c =====
float __fastcall Wolf::getTailAngle(Wolf *this, float a2)
{
  if ( Wolf::isAngry(this) )
    return 3.1416 * 0.49;
  if ( (*(int (__fastcall **)(Wolf *))(*(_DWORD *)this + 744))(this) )
    return (float)(0.55 - (float)((float)(20 - SynchedEntityData::getInt((Wolf *)((char *)this + 8), 0x12u)) * 0.02))
         * 3.1416;
  return 3.1416 * 0.2;
}


// ===== _ZN4Wolf15getAmbientSoundEv @ 0x1d6ddc =====
const char *__fastcall Wolf::getAmbientSound(Wolf *this)
{
  int v3; // r3
  bool v4; // zf
  char *v5; // r3
  int v6; // r1
  int v7; // r6
  unsigned int *v8; // r4
  int v9; // r2
  unsigned int v10; // r5
  char *v11; // r12
  int v12; // r6
  char *v13; // r1
  unsigned int v14; // r5
  char *v15; // r4
  char *v16; // r12
  int v17; // r4
  unsigned int v18; // r3
  unsigned int v19; // r3
  char *v20; // r0
  unsigned int v21; // r1
  int v22; // r2
  char *v23; // r4

  if ( Wolf::isAngry(this) )
    return "mob.wolf.growl";
  v3 = *((_DWORD *)this + 735);
  if ( v3 < 624 )
  {
    v17 = v3 + 1;
    v18 = *((_DWORD *)this + v3 + 111);
  }
  else
  {
    v4 = v3 == 625;
    v5 = (char *)this + 440;
    if ( v4 )
    {
      v20 = (char *)this + 440;
      v21 = 5489;
      v22 = 1;
      *((_DWORD *)this + 111) = 5489;
      do
      {
        v23 = v20 + 440;
        v20 += 4;
        v21 = v22 + 1812433253 * (v21 ^ (v21 >> 30));
        ++v22;
        *((_DWORD *)v23 - 108) = v21;
      }
      while ( v22 != 624 );
      *((_DWORD *)this + 735) = 624;
    }
    v6 = 440;
    v7 = *((_DWORD *)this + 111);
    v8 = (unsigned int *)((char *)this + 440);
    v9 = 227;
    do
    {
      v10 = v7 & 0x80000000;
      v11 = &v5[v6 - 432];
      v6 = (char *)++v8 - (char *)this;
      --v9;
      v7 = *(_DWORD *)v11;
      *v8 = v8[397]
          ^ ((*(_DWORD *)v11 & 0x7FFFFFFF | v10) >> 1)
          ^ Random::genrand_int32(void)::mag01[*(_DWORD *)v11 & 1 | v10 & 1];
    }
    while ( v9 );
    v12 = *((_DWORD *)this + 338);
    v13 = (char *)this + 440;
    do
    {
      v14 = v12 & 0x80000000;
      v15 = v13 + 440;
      v16 = &v5[v9];
      v9 += 4;
      v13 += 4;
      v12 = *((_DWORD *)v15 + 119);
      *((_DWORD *)v15 + 118) = *((_DWORD *)v16 + 1)
                             ^ ((v12 & 0x7FFFFFFF | v14) >> 1)
                             ^ Random::genrand_int32(void)::mag01[v12 & 1 | v14 & 1];
    }
    while ( v9 != 1584 );
    v17 = 1;
    v18 = *((_DWORD *)this + 111);
    *((_DWORD *)this + 734) = *((_DWORD *)this + 507)
                            ^ ((v18 & 0x7FFFFFFF | *((_DWORD *)this + 734) & 0x80000000) >> 1)
                            ^ Random::genrand_int32(void)::mag01[v18 & 1];
  }
  *((_DWORD *)this + 735) = v17;
  v19 = ((((v18 ^ (v18 >> 11)) << 7) & 0x9D2C5680 ^ v18 ^ (v18 >> 11)) << 15)
      & 0xEFC60000
      ^ ((v18 ^ (v18 >> 11)) << 7)
      & 0x9D2C5680
      ^ v18
      ^ (v18 >> 11);
  if ( (v19 ^ (v19 >> 18)) != 3 * ((v19 ^ (v19 >> 18)) / 3) )
    return "mob.wolf.bark";
  if ( (*(int (__fastcall **)(Wolf *))(*(_DWORD *)this + 744))(this)
    && (int)SynchedEntityData::getInt((Wolf *)((char *)this + 8), 0x12u) <= 9 )
  {
    return "mob.wolf.whine";
  }
  return "mob.wolf.panting";
}


// ===== _ZN4Wolf10getTextureEv @ 0x1d6f8c =====
char *__fastcall Wolf::getTexture(Wolf *this)
{
  int v2; // r3
  Wolf *v3; // r0
  char *v4; // r4
  char *v6; // r4

  if ( Wolf::isAngry(this) )
  {
    v6 = (char *)this + 2996;
    ((void (__fastcall *)(char *, const char *, int))loc_3AADD4)(v6, "mob/wolf_angry.png", 18);
    return v6;
  }
  else
  {
    v2 = *(_DWORD *)this;
    v3 = this;
    v4 = (char *)this + 2996;
    if ( (*(int (__fastcall **)(Wolf *))(v2 + 744))(v3) )
      ((void (__fastcall *)(char *, const char *, int))loc_3AADD4)(v4, "mob/wolf_tame.tga", 17);
    else
      ((void (__fastcall *)(char *, const char *, int))loc_3AADD4)(v4, "mob/wolf.png", 12);
    return v4;
  }
}


// ===== _ZN4Wolf10normalTickEv @ 0x1d6ff8 =====
void __fastcall Wolf::normalTick(Wolf *this)
{
  _DWORD *v2; // r4
  float v3; // s15
  float *v4; // r4
  float v5; // s15
  float v6; // s14
  char *v7; // r4
  int v8; // r6
  int v9; // r8
  float v10; // s18
  unsigned int v11; // r0
  int v12; // r2
  float v13; // s13
  float v14; // s14
  unsigned int *v15; // r1
  int v16; // r3
  int v17; // r7
  int v18; // r10
  int v19; // r2
  unsigned int v20; // r0
  char *v21; // r5
  int v22; // r7
  char *v23; // r2
  char *v24; // r1
  unsigned int v25; // r0
  int v26; // r6
  int v27; // r2
  unsigned int v28; // r3
  unsigned int v29; // r3
  float v30; // s11
  float v31; // s12
  int v32; // r0
  int v33; // r7
  int v34; // r7
  float v35; // s14
  char *v36; // r3
  char *v37; // r1
  unsigned int v38; // r2
  int v39; // r3
  char *v40; // r0
  void (__fastcall *v41)(Wolf *, _DWORD *, int, _DWORD); // r6
  int v42; // r7
  float v43; // s9
  float v44; // s14
  void *v45; // r0
  unsigned int *v46; // r3
  int v47; // r2
  _BYTE v48[4]; // [sp+24h] [bp-20h] BYREF
  float v49[3]; // [sp+28h] [bp-1Ch] BYREF
  _DWORD v50[4]; // [sp+34h] [bp-10h] BYREF

  v2 = (_DWORD *)((char *)this + 3232);
  Mob::normalTick(this);
  *((_DWORD *)this + 809) = *v2;
  if ( Wolf::isInterested(this) )
    v3 = *(float *)v2 + (float)((float)(1.0 - *(float *)v2) * 0.4);
  else
    v3 = *(float *)v2 - (float)(*(float *)v2 * 0.4);
  *(float *)v2 = v3;
  if ( Wolf::isInterested(this) )
    *((_DWORD *)this + 100) = 10;
  if ( (*(int (__fastcall **)(Wolf *))(*(_DWORD *)this + 144))(this) )
  {
    *((_BYTE *)this + 3240) = 1;
    *((_BYTE *)this + 3241) = 0;
    *((_DWORD *)this + 806) = 0;
    *((_DWORD *)this + 807) = 0;
  }
  else if ( *((_BYTE *)this + 3241) )
  {
    v4 = (float *)((char *)this + 3224);
    v5 = *((float *)this + 806);
    if ( v5 == 0.0 )
    {
      v41 = *(void (__fastcall **)(Wolf *, _DWORD *, int, _DWORD))(*(_DWORD *)this + 388);
      sub_3AC20C(v50, "mob.wolf.shake", v48);
      v42 = (*(int (__fastcall **)(Wolf *))(*(_DWORD *)this + 640))(this);
      v43 = (double)Random::genrand_int32((Wolf *)((char *)this + 440)) * 2.32830644e-10;
      v44 = (double)Random::genrand_int32((Wolf *)((char *)this + 440)) * 2.32830644e-10;
      v41(this, v50, v42, (float)((float)(v43 - v44) * 0.2) + 1.0);
      v45 = (void *)(v50[0] - 12);
      if ( (int *)(v50[0] - 12) != &dword_FAFC38 )
      {
        v46 = (unsigned int *)(v50[0] - 4);
        __dmb(0xFu);
        do
          v47 = __ldrex(v46);
        while ( __strex(v47 - 1, v46) );
        __dmb(0xFu);
        if ( v47 <= 0 )
          operator delete(v45);
      }
      v5 = *v4;
    }
    *((float *)this + 807) = v5;
    v6 = v5 + 0.05;
    *v4 = v5 + 0.05;
    if ( v5 >= 2.0 )
    {
      *((_BYTE *)this + 3240) = 0;
      *((_BYTE *)this + 3241) = 0;
      *((_DWORD *)this + 807) = 0;
      *v4 = 0.0;
    }
    else if ( v6 > 0.4
           && (int)(float)(Mth::_sin[(unsigned __int16)(int)(float)((float)(10430.0 * 3.1416) * (float)(v6 + -0.4))]
                         * 7.0) > 0 )
    {
      v7 = (char *)this + 440;
      v8 = 0;
      v9 = (int)(float)(Mth::_sin[(unsigned __int16)(int)(float)((float)(10430.0 * 3.1416) * (float)(v6 + -0.4))] * 7.0);
      v10 = *((float *)this + 37) + 0.8;
      do
      {
        v11 = Random::genrand_int32((Wolf *)((char *)this + 440));
        v12 = *((_DWORD *)this + 735);
        v13 = *((float *)this + 43) * 0.5;
        v14 = (double)v11 * 2.32830644e-10;
        if ( v12 < 624 )
        {
          v36 = (char *)this + 4 * v12;
          v27 = v12 + 1;
          v28 = *((_DWORD *)v36 + 111);
        }
        else
        {
          if ( v12 == 625 )
          {
            v37 = (char *)this + 440;
            v38 = 5489;
            v39 = 1;
            *((_DWORD *)this + 111) = 5489;
            do
            {
              v40 = v37 + 440;
              v37 += 4;
              v38 = v39 + 1812433253 * (v38 ^ (v38 >> 30));
              ++v39;
              *((_DWORD *)v40 - 108) = v38;
            }
            while ( v39 != 624 );
            *((_DWORD *)this + 735) = 624;
          }
          v15 = (unsigned int *)((char *)this + 440);
          v16 = 227;
          v17 = *((_DWORD *)this + 111);
          v18 = v8;
          v19 = 440;
          do
          {
            v20 = v17 & 0x80000000;
            v21 = &v7[v19 - 432];
            v19 = (char *)++v15 - (char *)this;
            --v16;
            v17 = *(_DWORD *)v21;
            *v15 = v15[397]
                 ^ ((*(_DWORD *)v21 & 0x7FFFFFFF | v20) >> 1)
                 ^ Random::genrand_int32(void)::mag01[*(_DWORD *)v21 & 1 | v20 & 1];
          }
          while ( v16 );
          v22 = *((_DWORD *)this + 338);
          v23 = (char *)this + 440;
          do
          {
            v24 = v23 + 440;
            v25 = v22 & 0x80000000;
            v26 = *(_DWORD *)&v7[v16 + 4];
            v16 += 4;
            v22 = *((_DWORD *)v23 + 229);
            v23 += 4;
            *((_DWORD *)v24 + 118) = v26
                                   ^ ((v22 & 0x7FFFFFFF | v25) >> 1)
                                   ^ Random::genrand_int32(void)::mag01[v22 & 1 | v25 & 1];
          }
          while ( v16 != 1584 );
          v27 = 1;
          v28 = *((_DWORD *)this + 111);
          v8 = v18;
          *((_DWORD *)this + 734) = *((_DWORD *)this + 507)
                                  ^ ((v28 & 0x7FFFFFFF | *((_DWORD *)this + 734) & 0x80000000) >> 1)
                                  ^ Random::genrand_int32(void)::mag01[v28 & 1];
        }
        v29 = v28 ^ (v28 >> 11) ^ ((v28 ^ (v28 >> 11)) << 7) & 0x9D2C5680;
        v30 = (float)((float)((float)(v14 + v14) * v13) - v13) + *((float *)this + 6);
        v31 = *((float *)this + 8);
        *((_DWORD *)this + 735) = v27;
        v32 = *((_DWORD *)this + 14);
        v33 = *((_DWORD *)this + 19);
        ++v8;
        v49[1] = v10;
        v50[1] = v33;
        v34 = *((_DWORD *)this + 20);
        v49[0] = v30;
        v50[2] = v34;
        v50[0] = *((_DWORD *)this + 18);
        v35 = (double)(v29 ^ (v29 << 15) & 0xEFC60000 ^ ((v29 ^ (v29 << 15) & 0xEFC60000) >> 18)) * 2.32830644e-10;
        v49[2] = (float)((float)((float)(v35 + v35) * v13) - v13) + v31;
        Level::addParticle(v32, 18, v49, v50, 0);
      }
      while ( v8 != v9 );
    }
  }
}


// ===== _ZN4Wolf8setAngryEb @ 0x1d7450 =====
int __fastcall Wolf::setAngry(Wolf *this, bool a2)
{
  return AgableMob::setAnimalFlag(this, 2, a2);
}


// ===== _ZN4Wolf4hurtER18EntityDamageSourcei @ 0x1d7458 =====
int __fastcall Wolf::hurt(Wolf *this, EntityDamageSource *a2, int a3)
{
  int v5; // r4

  if ( !Animal::hurt(this, a2, a3) )
    return 0;
  v5 = (*(int (__fastcall **)(EntityDamageSource *))(*(_DWORD *)a2 + 12))(a2);
  if ( !v5
    || (*(int (__fastcall **)(_DWORD))(**((_DWORD **)a2 + 2) + 308))(*((_DWORD *)a2 + 2)) != 319
    || (*(int (__fastcall **)(Wolf *))(*(_DWORD *)this + 744))(this) )
  {
    return 0;
  }
  Wolf::setAngry(this, 1);
  return v5;
}


// ===== _ZN4Wolf15newServerAiStepEv @ 0x1d74a4 =====
int __fastcall Wolf::newServerAiStep(Wolf *this)
{
  int v2; // r0
  int v3; // r5
  int result; // r0
  unsigned int v5; // r3
  unsigned int v6; // r1
  unsigned int v7; // r2
  Level *v8; // r0

  Mob::newServerAiStep(this);
  if ( *((_BYTE *)this + 3240)
    && !*((_BYTE *)this + 3241)
    && !PathfinderMob::isPathFinding(this)
    && *((_BYTE *)this + 269) )
  {
    v8 = (Level *)*((_DWORD *)this + 14);
    *((_BYTE *)this + 3241) = 1;
    *((_DWORD *)this + 806) = 0;
    *((_DWORD *)this + 807) = 0;
    Level::broadcastEntityEvent(v8, this, 8);
  }
  if ( (*(int (__fastcall **)(Wolf *))(*(_DWORD *)this + 588))(this)
    && (v2 = (*(int (__fastcall **)(Wolf *))(*(_DWORD *)this + 588))(this),
        (*(int (__fastcall **)(int))(*(_DWORD *)v2 + 308))(v2) == 319)
    && !(*(int (__fastcall **)(Wolf *))(*(_DWORD *)this + 744))(this) )
  {
    Wolf::setAngry(this, 1);
  }
  else if ( Wolf::isAngry(this) && !(*(int (__fastcall **)(Wolf *))(*(_DWORD *)this + 588))(this) )
  {
    Wolf::setAngry(this, 0);
  }
  v3 = *((_DWORD *)this + 91);
  result = SynchedEntityData::_get((Wolf *)((char *)this + 8), 0x12u);
  if ( result && v3 != *(_DWORD *)(result + 8) )
  {
    *(_DWORD *)(result + 8) = v3;
    v5 = *(unsigned __int8 *)(result + 5);
    *(_BYTE *)(result + 6) = 1;
    v6 = *((unsigned __int8 *)this + 20);
    v7 = *((unsigned __int8 *)this + 21);
    if ( v5 < v6 )
      LOBYTE(v6) = v5;
    *((_BYTE *)this + 20) = v6;
    if ( v5 < v7 )
      LOBYTE(v5) = v7;
    *((_BYTE *)this + 21) = v5;
  }
  return result;
}


// ===== _ZN4Wolf14setCollarColorEi @ 0x1d7594 =====
unsigned __int8 *__fastcall Wolf::setCollarColor(Wolf *this, char a2)
{
  int v3; // r5
  unsigned __int8 *result; // r0
  unsigned int v5; // r2
  unsigned int v6; // r1
  unsigned int v7; // r3

  v3 = a2 & 0xF;
  result = (unsigned __int8 *)SynchedEntityData::_get((Wolf *)((char *)this + 8), 0x14u);
  if ( result && (char)result[7] != v3 )
  {
    result[7] = v3;
    v5 = result[5];
    result[6] = 1;
    v6 = *((unsigned __int8 *)this + 20);
    v7 = *((unsigned __int8 *)this + 21);
    if ( v5 < v6 )
      LOBYTE(v6) = v5;
    *((_BYTE *)this + 20) = v6;
    if ( v5 < v7 )
      LOBYTE(v5) = v7;
    *((_BYTE *)this + 21) = v5;
  }
  return result;
}


// ===== _ZN4Wolf22readAdditionalSaveDataEPK11CompoundTag @ 0x1d766c =====
int __fastcall Wolf::readAdditionalSaveData(Wolf *this, const CompoundTag *a2)
{
  char Boolean; // r0
  void *v5; // r0
  int v6; // r9
  void *v7; // r0
  int v8; // r4
  int result; // r0
  char Byte; // r0
  void *v11; // r0
  unsigned int *v12; // r3
  int v13; // r2
  unsigned int *v14; // r2
  int v15; // r1
  unsigned int *v16; // r2
  int v17; // r3
  _BYTE v18[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v19[2]; // [sp+Ch] [bp-8h] BYREF

  TamableAnimal::readAdditionalSaveData(this, a2);
  sub_3AC20C(v19, "Angry", v18);
  Boolean = CompoundTag::getBoolean(a2, v19);
  Wolf::setAngry(this, Boolean);
  v5 = (void *)(v19[0] - 12);
  if ( (int *)(v19[0] - 12) != &dword_FAFC38 )
  {
    v16 = (unsigned int *)(v19[0] - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v5);
  }
  sub_3AC20C(v19, "CollarColor", v18);
  v6 = CompoundTag::contains(a2, v19);
  v7 = (void *)(v19[0] - 12);
  if ( (int *)(v19[0] - 12) != &dword_FAFC38 )
  {
    v14 = (unsigned int *)(v19[0] - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v7);
  }
  if ( v6 )
  {
    sub_3AC20C(v19, "CollarColor", v18);
    Byte = CompoundTag::getByte(a2, v19);
    Wolf::setCollarColor(this, Byte);
    v11 = (void *)(v19[0] - 12);
    if ( (int *)(v19[0] - 12) != &dword_FAFC38 )
    {
      v12 = (unsigned int *)(v19[0] - 4);
      __dmb(0xFu);
      do
        v13 = __ldrex(v12);
      while ( __strex(v13 - 1, v12) );
      __dmb(0xFu);
      if ( v13 <= 0 )
        operator delete(v11);
    }
  }
  v8 = *((_DWORD *)this + 805);
  result = (*(int (__fastcall **)(Wolf *))(*(_DWORD *)this + 748))(this);
  *(_BYTE *)(v8 + 16) = result;
  return result;
}


// ===== _ZN4Wolf6setWetEb @ 0x1d7794 =====
int __fastcall Wolf::setWet(int this, bool a2)
{
  *(_BYTE *)(this + 3240) = a2;
  return this;
}


// ===== _ZN4Wolf13setInterestedEb @ 0x1d779c =====
int __fastcall Wolf::setInterested(Wolf *this, bool a2)
{
  return AgableMob::setAnimalFlag(this, 3, a2);
}


// ===== _ZN4Wolf10isAlliedToEP3Mob @ 0x1ecfdc =====
int __fastcall Wolf::isAlliedTo(Wolf *this, Mob *a2)
{
  int result; // r0
  _QWORD *UniqueID; // r4
  __int64 v6; // [sp+0h] [bp-Ch] BYREF

  if ( (*(int (__fastcall **)(Mob *))(*(_DWORD *)a2 + 308))(a2) == 319 )
  {
    UniqueID = (_QWORD *)Entity::getUniqueID(a2);
    TamableAnimal::getOwnerId((TamableAnimal *)&v6, (int)this);
    return v6 == *UniqueID;
  }
  else
  {
    result = (*(int (__fastcall **)(Mob *))(*(_DWORD *)a2 + 548))(a2);
    if ( result )
      return (*(int (__fastcall **)(Mob *))(*(_DWORD *)a2 + 744))(a2);
  }
  return result;
}


// ===== _ZN4Wolf21addAdditionalSaveDataEP11CompoundTag @ 0x1ed148 =====
void __fastcall Wolf::addAdditionalSaveData(Wolf *this, CompoundTag *a2)
{
  int isAngry; // r0
  void *v5; // r0
  unsigned __int8 CollarColor; // r0
  void *v7; // r0
  unsigned int *v8; // r2
  int v9; // r3
  unsigned int *v10; // r3
  int v11; // r2
  _BYTE v12[4]; // [sp+4h] [bp-Ch] BYREF
  int v13; // [sp+Ch] [bp-4h] BYREF

  TamableAnimal::addAdditionalSaveData(this, a2);
  sub_3AC20C(&v13, "Angry", v12);
  isAngry = Wolf::isAngry(this);
  CompoundTag::putBoolean(a2, &v13, isAngry);
  v5 = (void *)(v13 - 12);
  if ( (int *)(v13 - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v13 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v5);
  }
  sub_3AC20C(&v13, "CollarColor", v12);
  CollarColor = Wolf::getCollarColor(this);
  CompoundTag::putByte(a2, &v13, CollarColor);
  v7 = (void *)(v13 - 12);
  if ( (int *)(v13 - 12) != &dword_FAFC38 )
  {
    v10 = (unsigned int *)(v13 - 4);
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 <= 0 )
      operator delete(v7);
  }
}


// ===== _ZN4Wolf18interactWithPlayerEP6Player @ 0x1ed210 =====
int __fastcall Wolf::interactWithPlayer(Level **this, Player *a2)
{
  ItemInstance *SelectedItem; // r4
  int v5; // r9
  int CollarColor; // r8
  _QWORD *UniqueID; // r4
  void (__fastcall *v9)(Level **, int, _DWORD, _DWORD); // r4
  _DWORD *v10; // r0
  int v11; // r1
  void **v12; // r4
  int isMeat; // r5
  Level *v14; // r0
  _QWORD *v15; // r4
  int v16; // r5
  char v17; // r0
  void **v18; // r4
  FoodItem *v19; // r8
  int v20; // r3
  void (__fastcall *v21)(Level **, int); // r4
  int Nutrition; // r0
  __int64 v23; // [sp+0h] [bp-Ch] BYREF

  SelectedItem = (ItemInstance *)Player::getSelectedItem(a2);
  if ( (*((int (__fastcall **)(Level **))*this + 186))(this) )
  {
    if ( !SelectedItem )
      goto LABEL_15;
    if ( !(*(int (__fastcall **)(_DWORD *))(**((_DWORD **)SelectedItem + 1) + 108))(*((_DWORD **)SelectedItem + 1)) )
    {
LABEL_4:
      if ( (*(int (__fastcall **)(_DWORD *))(**((_DWORD **)SelectedItem + 1) + 120))(*((_DWORD **)SelectedItem + 1)) )
      {
        v5 = ~(unsigned __int8)ItemInstance::getAuxValue(SelectedItem) & 0xF;
        CollarColor = Wolf::getCollarColor((Wolf *)this);
        UniqueID = (_QWORD *)Entity::getUniqueID(a2);
        TamableAnimal::getOwnerId((TamableAnimal *)&v23, (int)this);
        if ( *UniqueID == v23 && CollarColor == v5 )
        {
LABEL_16:
          v16 = (int)*(this + 805);
          v17 = (*((int (__fastcall **)(Level **))*this + 187))(this);
          v18 = (void **)*(this + 800);
          *(_BYTE *)(v16 + 16) = v17 ^ 1;
          *((_BYTE *)this + 3061) = 0;
          *(this + 800) = 0;
          if ( v18 )
          {
            Path::~Path(v18);
            operator delete(v18);
          }
          (*((void (__fastcall **)(Level **, _DWORD))*this + 148))(this, 0);
        }
        return Animal::interactWithPlayer((Animal *)this, a2);
      }
LABEL_15:
      v15 = (_QWORD *)Entity::getUniqueID(a2);
      TamableAnimal::getOwnerId((TamableAnimal *)&v23, (int)this);
      if ( *v15 == v23 )
        goto LABEL_16;
      return Animal::interactWithPlayer((Animal *)this, a2);
    }
    v19 = (FoodItem *)*((_DWORD *)SelectedItem + 1);
    if ( !FoodItem::isMeat(v19)
      || (v20 = (int)*(this + 14), isMeat = *(unsigned __int8 *)(v20 + 12), !*(_BYTE *)(v20 + 12)) )
    {
      isMeat = FoodItem::isMeat(v19);
      if ( !isMeat || (int)SynchedEntityData::getInt((SynchedEntityData *)(this + 2), 0x12u) > 19 )
        goto LABEL_4;
      Player::useItem(a2, SelectedItem);
      v21 = (void (__fastcall *)(Level **, int))*((_DWORD *)*this + 119);
      Nutrition = FoodItem::getNutrition(v19);
      v21(this, Nutrition);
    }
  }
  else
  {
    if ( !SelectedItem || *((_DWORD *)SelectedItem + 1) != Item::bone || Wolf::isAngry((Wolf *)this) )
      return Animal::interactWithPlayer((Animal *)this, a2);
    Player::useItem(a2, SelectedItem);
    if ( Random::genrand_int32((Random *)(this + 110)) % 3 )
    {
      isMeat = 1;
      Level::broadcastEntityEvent(*(this + 14), (Entity *)this, 6);
    }
    else
    {
      v9 = (void (__fastcall *)(Level **, int, _DWORD, _DWORD))*((_DWORD *)*this + 185);
      v10 = (_DWORD *)Entity::getUniqueID(a2);
      v9(this, v11, *v10, v10[1]);
      v12 = (void **)*(this + 800);
      *(this + 800) = 0;
      if ( v12 )
      {
        Path::~Path(v12);
        operator delete(v12);
      }
      isMeat = 1;
      (*((void (__fastcall **)(Level **, _DWORD))*this + 148))(this, 0);
      v14 = *(this + 14);
      *((_BYTE *)*(this + 805) + 16) = 1;
      *(this + 91) = (Level *)&dword_14;
      Level::broadcastEntityEvent(v14, (Entity *)this, 7);
      Wolf::setCollarColor((Wolf *)this, 14);
    }
  }
  return isMeat;
}


// ===== _ZN4Wolf15getInteractTextEP6Player @ 0x1f1914 =====
Wolf *__fastcall Wolf::getInteractText(Wolf *this, Player *a2, Player *a3)
{
  ItemInstance *SelectedItem; // r8
  int v7; // r5
  FoodItem *v8; // r0
  char AuxValue; // r10
  int *v10; // r4
  int *v11; // r7
  int v12; // r3
  int v13; // t1
  void *v14; // r0
  void *v15; // r0
  _QWORD *UniqueID; // r4
  int *v18; // r4
  int *v19; // r7
  int v20; // r3
  int v21; // t1
  void *v22; // r0
  int *v23; // r4
  int *v24; // r2
  int v25; // r7
  int v26; // t1
  void *v27; // r0
  void *v28; // r0
  void *v29; // r0
  unsigned int *v30; // r3
  int v31; // r2
  int *v32; // r7
  int v33; // r3
  int v34; // t1
  void *v35; // r0
  unsigned int *v36; // r3
  unsigned int *v37; // r7
  int v38; // r1
  unsigned int *v39; // r3
  int v40; // r2
  unsigned int *v41; // r3
  int v42; // r2
  unsigned int *v43; // r3
  int v44; // r2
  int *v45; // [sp+4h] [bp-24h]
  __int64 v46; // [sp+8h] [bp-20h] BYREF
  char v47[4]; // [sp+10h] [bp-18h] BYREF
  char v48[4]; // [sp+14h] [bp-14h] BYREF
  int v49; // [sp+18h] [bp-10h] BYREF
  void *v50; // [sp+1Ch] [bp-Ch] BYREF
  int *v51; // [sp+20h] [bp-8h]
  int v52; // [sp+24h] [bp-4h]

  SelectedItem = (ItemInstance *)Player::getSelectedItem(a3);
  if ( (*(int (__fastcall **)(Player *))(*(_DWORD *)a2 + 744))(a2) )
  {
    if ( SelectedItem )
    {
      v7 = (*(int (__fastcall **)(_DWORD *))(**((_DWORD **)SelectedItem + 1) + 108))(*((_DWORD **)SelectedItem + 1));
      v8 = (FoodItem *)*((_DWORD *)SelectedItem + 1);
      if ( v7 )
      {
        if ( FoodItem::isMeat(v8) )
        {
          sub_3AC20C(&v49, "action.interact.feed", v47);
          v50 = 0;
          v51 = 0;
          v52 = 0;
          I18n::get(this, &v49, &v50);
          v10 = (int *)v50;
          v32 = v51;
          if ( v50 != v51 )
          {
            do
            {
              v34 = *v10++;
              v33 = v34;
              v35 = (void *)(v34 - 12);
              if ( (int *)(v34 - 12) != &dword_FAFC38 )
              {
                v41 = (unsigned int *)(v33 - 4);
                __dmb(0xFu);
                do
                  v42 = __ldrex(v41);
                while ( __strex(v42 - 1, v41) );
                __dmb(0xFu);
                if ( v42 <= 0 )
                  operator delete(v35);
              }
            }
            while ( v32 != v10 );
            goto LABEL_9;
          }
          goto LABEL_45;
        }
      }
      else if ( (*(int (__fastcall **)(FoodItem *))(*(_DWORD *)v8 + 120))(v8) )
      {
        AuxValue = ItemInstance::getAuxValue(SelectedItem);
        if ( Wolf::getCollarColor(a2) != (~AuxValue & 0xF) )
        {
          sub_3AC20C(&v49, "action.interact.wolfcollar", v47);
          v50 = 0;
          v51 = 0;
          v52 = 0;
          I18n::get(this, &v49, &v50);
          v10 = (int *)v50;
          v11 = v51;
          if ( v50 != v51 )
          {
            do
            {
              v13 = *v10++;
              v12 = v13;
              v14 = (void *)(v13 - 12);
              if ( (int *)(v13 - 12) != &dword_FAFC38 )
              {
                v39 = (unsigned int *)(v12 - 4);
                __dmb(0xFu);
                do
                  v40 = __ldrex(v39);
                while ( __strex(v40 - 1, v39) );
                __dmb(0xFu);
                if ( v40 <= 0 )
                  operator delete(v14);
              }
            }
            while ( v11 != v10 );
LABEL_9:
            v15 = v50;
LABEL_10:
            if ( v15 )
              operator delete(v15);
            sub_3AA720(v49 - 12, &v50);
            return this;
          }
LABEL_45:
          v15 = v10;
          goto LABEL_10;
        }
      }
    }
    UniqueID = (_QWORD *)Entity::getUniqueID(a3);
    TamableAnimal::getOwnerId((TamableAnimal *)&v46, (int)a2);
    if ( v46 == *UniqueID
      && !(*(int (__fastcall **)(Player *, ItemInstance *, _DWORD))(*(_DWORD *)a2 + 728))(a2, SelectedItem, v46) )
    {
      if ( (*(int (__fastcall **)(Player *))(*(_DWORD *)a2 + 748))(a2) )
      {
        sub_3AC20C(&v49, "action.interact.stand", v47);
        v50 = 0;
        v51 = 0;
        v52 = 0;
        I18n::get(this, &v49, &v50);
        v18 = (int *)v50;
        v19 = v51;
        if ( v50 != v51 )
        {
          do
          {
            v21 = *v18++;
            v20 = v21;
            v22 = (void *)(v21 - 12);
            if ( (int *)(v21 - 12) != &dword_FAFC38 )
            {
              v43 = (unsigned int *)(v20 - 4);
              __dmb(0xFu);
              do
                v44 = __ldrex(v43);
              while ( __strex(v44 - 1, v43) );
              __dmb(0xFu);
              if ( v44 <= 0 )
                operator delete(v22);
            }
          }
          while ( v19 != v18 );
        }
        goto LABEL_9;
      }
      sub_3AC20C(&v49, "action.interact.sit", v48);
      v50 = 0;
      v51 = 0;
      v52 = 0;
      I18n::get(this, &v49, &v50);
      std::vector<std::string>::~vector((int **)&v50);
      v29 = (void *)(v49 - 12);
      if ( (int *)(v49 - 12) == &dword_FAFC38 )
        return this;
      v36 = (unsigned int *)(v49 - 4);
      __dmb(0xFu);
      do
        v31 = __ldrex(v36);
      while ( __strex(v31 - 1, v36) );
      goto LABEL_35;
    }
LABEL_15:
    *(_DWORD *)this = &dword_FAFC44;
    return this;
  }
  if ( !SelectedItem || *((_DWORD *)SelectedItem + 1) != Item::bone || Wolf::isAngry(a2) )
    goto LABEL_15;
  sub_3AC20C(&v49, "action.interact.tame", v47);
  v50 = 0;
  v51 = 0;
  v52 = 0;
  I18n::get(this, &v49, &v50);
  v23 = (int *)v50;
  v24 = v51;
  if ( v50 == v51 )
  {
    v28 = v50;
  }
  else
  {
    do
    {
      v26 = *v23++;
      v25 = v26;
      v27 = (void *)(v26 - 12);
      if ( (int *)(v26 - 12) != &dword_FAFC38 )
      {
        v37 = (unsigned int *)(v25 - 4);
        __dmb(0xFu);
        do
          v38 = __ldrex(v37);
        while ( __strex(v38 - 1, v37) );
        __dmb(0xFu);
        if ( v38 <= 0 )
        {
          v45 = v24;
          operator delete(v27);
          v24 = v45;
        }
      }
    }
    while ( v24 != v23 );
    v28 = v50;
  }
  if ( v28 )
    operator delete(v28);
  v29 = (void *)(v49 - 12);
  if ( (int *)(v49 - 12) != &dword_FAFC38 )
  {
    v30 = (unsigned int *)(v49 - 4);
    __dmb(0xFu);
    do
      v31 = __ldrex(v30);
    while ( __strex(v31 - 1, v30) );
LABEL_35:
    __dmb(0xFu);
    if ( v31 <= 0 )
      operator delete(v29);
  }
  return this;
}


// ===== _ZN4WolfC2ER10TileSource @ 0x1f2ba0 =====
// Alternative name is '_ZN4WolfC1ER10TileSource'
void __fastcall Wolf::Wolf(Wolf *this, TileSource *a2)
{
  int v3; // r4
  int Navigation; // r0
  FloatGoal *v5; // r5
  LeapAtTargetGoal *v6; // r4
  MeleeAttackGoal *v7; // r4
  FollowOwnerGoal *v8; // r4
  BreedGoal *v9; // r4
  Goal *v10; // r4
  int v11; // r10
  LookAtPlayerGoal *v12; // r4
  RandomLookAroundGoal *v13; // r4
  int v14; // r9
  int v15; // r9
  HurtByTargetGoal *v16; // r5
  FloatGoal *v17; // [sp+Ch] [bp-8h] BYREF

  TamableAnimal::TamableAnimal(this, a2);
  *(_DWORD *)this = &off_432CE0;
  *((_DWORD *)this + 806) = 0;
  *((_DWORD *)this + 807) = 0;
  *((_DWORD *)this + 808) = 0;
  *((_DWORD *)this + 809) = 0;
  *((_DWORD *)this + 58) = 11;
  *((_BYTE *)this + 3240) = 0;
  *((_BYTE *)this + 3241) = 0;
  ((void (__fastcall *)(char *, const char *, int))loc_3AADD4)((char *)this + 2996, "mob/wolf.png", 12);
  (*(void (__fastcall **)(Wolf *, int, int))(*(_DWORD *)this + 344))(this, 1058642330, 1061997773);
  v3 = operator new(0x14u);
  Goal::Goal((Goal *)v3, this);
  *(_BYTE *)(v3 + 16) = 0;
  *(_DWORD *)(v3 + 12) = this;
  *(_DWORD *)v3 = &off_42FAB0;
  Goal::setRequiredControlFlags(v3, 5);
  *((_DWORD *)this + 805) = v3;
  Navigation = Mob::getNavigation(this);
  PathNavigation::setAvoidWater(Navigation, 1);
  v5 = (FloatGoal *)operator new(0xCu);
  FloatGoal::FloatGoal(v5, this);
  v17 = v5;
  GoalSelector::addGoal((int)this + 3088, 1, (int *)&v17);
  if ( v17 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v17 + 4))(v17);
  v17 = (FloatGoal *)v3;
  GoalSelector::addGoal((int)this + 3088, 2, (int *)&v17);
  if ( v17 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v17 + 4))(v17);
  v6 = (LeapAtTargetGoal *)operator new(0x30u);
  LeapAtTargetGoal::LeapAtTargetGoal(v6, this, 0.4);
  v17 = v6;
  GoalSelector::addGoal((int)this + 3088, 3, (int *)&v17);
  if ( v17 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v17 + 4))(v17);
  v7 = (MeleeAttackGoal *)operator new(0x40u);
  MeleeAttackGoal::MeleeAttackGoal(v7, this, 1.2, 1);
  v17 = v7;
  GoalSelector::addGoal((int)this + 3088, 4, (int *)&v17);
  if ( v17 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v17 + 4))(v17);
  v8 = (FollowOwnerGoal *)operator new(0x40u);
  FollowOwnerGoal::FollowOwnerGoal(v8, this, 1.0, 10.0, 2.0);
  v17 = v8;
  GoalSelector::addGoal((int)this + 3088, 5, (int *)&v17);
  if ( v17 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v17 + 4))(v17);
  v9 = (BreedGoal *)operator new(0x30u);
  BreedGoal::BreedGoal(v9, this, 1.0);
  v17 = v9;
  GoalSelector::addGoal((int)this + 3088, 6, (int *)&v17);
  if ( v17 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v17 + 4))(v17);
  v10 = (Goal *)operator new(0x1Cu);
  RandomStrollGoal::RandomStrollGoal(v10, this, 1065353216);
  v17 = v10;
  GoalSelector::addGoal((int)this + 3088, 7, (int *)&v17);
  if ( v17 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v17 + 4))(v17);
  v11 = operator new(0x30u);
  Goal::Goal((Goal *)v11, this);
  *(_DWORD *)(v11 + 12) = this;
  *(_DWORD *)(v11 + 20) = 0;
  *(_DWORD *)v11 = &off_432FE0;
  *(_DWORD *)(v11 + 16) = 1090519040;
  *(_DWORD *)(v11 + 28) = 0;
  *(_DWORD *)(v11 + 40) = 0;
  *(_DWORD *)(v11 + 24) = &off_42FA20;
  *(_BYTE *)(v11 + 44) = 0;
  *(_QWORD *)(v11 + 32) = -1;
  v17 = (FloatGoal *)v11;
  GoalSelector::addGoal((int)this + 3088, (int)&byte_8, (int *)&v17);
  if ( v17 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v17 + 4))(v17);
  v12 = (LookAtPlayerGoal *)operator new(0x38u);
  LookAtPlayerGoal::LookAtPlayerGoal(v12, this, 8.0, 0.02);
  v17 = v12;
  GoalSelector::addGoal((int)this + 3088, 9, (int *)&v17);
  if ( v17 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v17 + 4))(v17);
  v13 = (RandomLookAroundGoal *)operator new(0x18u);
  RandomLookAroundGoal::RandomLookAroundGoal(v13, this);
  v17 = v13;
  GoalSelector::addGoal((int)this + 3088, 9, (int *)&v17);
  if ( v17 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v17 + 4))(v17);
  v14 = operator new(0x38u);
  Goal::Goal((Goal *)v14, this);
  *(_BYTE *)(v14 + 16) = 1;
  *(_DWORD *)(v14 + 12) = 1092616192;
  *(_DWORD *)v14 = &off_42FA50;
  *(_DWORD *)(v14 + 28) = 0;
  *(_DWORD *)(v14 + 40) = 0;
  *(_DWORD *)(v14 + 24) = &off_42FA38;
  *(_BYTE *)(v14 + 44) = 0;
  *(_DWORD *)(v14 + 48) = this;
  *(_QWORD *)(v14 + 32) = -1;
  Goal::setRequiredControlFlags(v14, 1);
  v17 = (FloatGoal *)v14;
  GoalSelector::addGoal((int)this + 3100, 1, (int *)&v17);
  if ( v17 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v17 + 4))(v17);
  v15 = operator new(0x38u);
  Goal::Goal((Goal *)v15, this);
  *(_DWORD *)(v15 + 12) = 1092616192;
  *(_BYTE *)(v15 + 16) = 1;
  *(_QWORD *)(v15 + 32) = -1;
  *(_DWORD *)(v15 + 24) = &off_42FA38;
  *(_DWORD *)(v15 + 28) = 0;
  *(_DWORD *)(v15 + 40) = 0;
  *(_BYTE *)(v15 + 44) = 0;
  *(_DWORD *)(v15 + 52) = 0;
  *(_DWORD *)(v15 + 48) = this;
  *(_DWORD *)v15 = &off_42FA80;
  Goal::setRequiredControlFlags(v15, 1);
  v17 = (FloatGoal *)v15;
  GoalSelector::addGoal((int)this + 3100, 2, (int *)&v17);
  if ( v17 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v17 + 4))(v17);
  v16 = (HurtByTargetGoal *)operator new(0x14u);
  HurtByTargetGoal::HurtByTargetGoal(v16, this, 1);
  v17 = v16;
  GoalSelector::addGoal((int)this + 3100, 3, (int *)&v17);
  if ( v17 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v17 + 4))(v17);
  v17 = (FloatGoal *)*((_DWORD *)this + 91);
  SynchedEntityData::define<int>((int)this + 8, 0x12u, (int *)&v17);
  LOBYTE(v17) = 0;
  SynchedEntityData::define<signed char>((unsigned __int8 *)this + 8, 0x14u, (unsigned __int8 *)&v17);
  *((_DWORD *)this + 742) = 1067030938;
}


// ===== _ZN4Wolf17getBreedOffspringEP6Animal @ 0x1f2fa0 =====
Wolf *__fastcall Wolf::getBreedOffspring(Wolf *this, Animal *a2)
{
  TileSource *v4; // r7
  Wolf *v5; // r4
  bool v6; // zf
  int v8; // [sp+0h] [bp-Ch] BYREF
  int v9; // [sp+4h] [bp-8h]

  v4 = (TileSource *)*((_DWORD *)a2 + 12);
  v5 = (Wolf *)operator new(0xCB0u);
  Wolf::Wolf(v5, v4);
  TamableAnimal::getOwnerId((TamableAnimal *)&v8, (int)a2);
  v6 = v9 == -1;
  if ( v9 == -1 )
    v6 = v8 == -1;
  if ( !v6 )
    (*(void (__fastcall **)(Wolf *))(*(_DWORD *)v5 + 740))(v5);
  *(_DWORD *)this = v5;
  return this;
}


// ===== DATA _ZTV4Wolf @ 0x432cd8 =====
// hex: 000000000000000085471c00a5471c00d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV4Wolf_ptr @ 0x4823c4 =====
// hex: d82c4300a8fa420068ea420064f83e00e81a430058d2420048fb420088164300
