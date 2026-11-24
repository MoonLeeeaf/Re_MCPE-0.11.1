// ===== _ZN16AvoidMobTypeGoal16canContinueToUseEv @ 0x15cd8c =====
int __fastcall AvoidMobTypeGoal::canContinueToUse(AvoidMobTypeGoal *this)
{
  if ( *((_DWORD *)this + 14) )
    return (*(unsigned __int8 (__fastcall **)(_DWORD))(**((_DWORD **)this + 15) + 32))(*((_DWORD *)this + 15)) ^ 1;
  else
    return 0;
}


// ===== _ZN16AvoidMobTypeGoal5startEv @ 0x160f1c =====
void __fastcall AvoidMobTypeGoal::start(AvoidMobTypeGoal *this)
{
  int *v2; // r0
  int v3; // r6
  int v4; // r2
  void (__fastcall *v5)(int *, Path **, int); // r4
  Path *v6; // r4
  Path *v7; // [sp+4h] [bp-4h] BYREF

  v2 = (int *)*((_DWORD *)this + 15);
  v3 = *v2;
  v4 = *((_DWORD *)this + 11);
  v7 = (Path *)*((_DWORD *)this + 14);
  v5 = *(void (__fastcall **)(int *, Path **, int))(v3 + 24);
  *((_DWORD *)this + 14) = 0;
  v5(v2, &v7, v4);
  v6 = v7;
  if ( v7 )
  {
    Path::~Path(v7);
    operator delete(v6);
  }
}


// ===== _ZN16AvoidMobTypeGoalD2Ev @ 0x161224 =====
// Alternative name is '_ZN16AvoidMobTypeGoalD1Ev'
void __fastcall AvoidMobTypeGoal::~AvoidMobTypeGoal(AvoidMobTypeGoal *this)
{
  Path *v2; // r6
  int v3; // r0
  int v4; // [sp+4h] [bp-4h] BYREF

  v2 = (Path *)*((_DWORD *)this + 14);
  *(_DWORD *)this = &off_429978;
  if ( v2 )
  {
    Path::~Path(v2);
    operator delete(v2);
  }
  v3 = *((_DWORD *)this + 8);
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_BYTE *)this + 36) = 0;
  *((_DWORD *)this + 4) = &off_427B80;
  *((_QWORD *)this + 3) = -1;
  if ( v3 )
  {
    v4 = (int)this + 16;
    sub_160988((int *)(v3 + 2960), &v4);
  }
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 4) = &off_427A20;
  *(_DWORD *)this = &off_4282D0;
}


// ===== _ZN16AvoidMobTypeGoalD0Ev @ 0x1612a8 =====
void __fastcall AvoidMobTypeGoal::~AvoidMobTypeGoal(AvoidMobTypeGoal *this)
{
  Path *v2; // r6
  int v3; // r0
  int v4; // [sp+4h] [bp-4h] BYREF

  v2 = (Path *)*((_DWORD *)this + 14);
  *(_DWORD *)this = &off_429978;
  if ( v2 )
  {
    Path::~Path(v2);
    operator delete(v2);
  }
  v3 = *((_DWORD *)this + 8);
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_BYTE *)this + 36) = 0;
  *((_DWORD *)this + 4) = &off_427B80;
  *((_QWORD *)this + 3) = -1;
  if ( v3 )
  {
    v4 = (int)this + 16;
    sub_160988((int *)(v3 + 2960), &v4);
  }
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 4) = &off_427A20;
  *(_DWORD *)this = &off_4282D0;
  operator delete(this);
}


// ===== _ZN16AvoidMobTypeGoal4tickEv @ 0x1615b4 =====
int __fastcall AvoidMobTypeGoal::tick(int this)
{
  int v1; // r4
  __int64 v2; // r2
  bool v3; // zf
  Entity *v4; // r1
  float v5; // r1

  v1 = this;
  if ( *(_BYTE *)(this + 36) )
  {
    v4 = *(Entity **)(this + 20);
    if ( !v4 )
      return this;
    goto LABEL_9;
  }
  this = *(_DWORD *)(this + 32);
  if ( !this )
    goto LABEL_13;
  v2 = *(_QWORD *)(v1 + 24);
  v3 = HIDWORD(v2) == -1;
  if ( HIDWORD(v2) == -1 )
    v3 = (_DWORD)v2 == -1;
  if ( v3 )
  {
LABEL_13:
    v4 = *(Entity **)(v1 + 20);
  }
  else
  {
    this = Level::getEntity(this);
    v4 = (Entity *)this;
    *(_DWORD *)(v1 + 20) = this;
    if ( !this )
    {
      this = Level::getEntity(*(_DWORD *)(v1 + 32));
      v4 = (Entity *)this;
      *(_DWORD *)(v1 + 20) = this;
    }
  }
  *(_BYTE *)(v1 + 36) = 1;
  if ( v4 )
  {
LABEL_9:
    if ( COERCE_FLOAT(Entity::distanceToSqr(*(Entity **)(v1 + 8), v4)) >= 49.0 )
      v5 = *(float *)(v1 + 44);
    else
      v5 = *(float *)(v1 + 48);
    return PathNavigation::setSpeed(*(PathNavigation **)(v1 + 60), v5);
  }
  return this;
}


// ===== _ZN16AvoidMobTypeGoalC2EP13PathfinderMobifff @ 0x177820 =====
// Alternative name is '_ZN16AvoidMobTypeGoalC1EP13PathfinderMobifff'
void __fastcall AvoidMobTypeGoal::AvoidMobTypeGoal(
        AvoidMobTypeGoal *this,
        PathfinderMob *a2,
        int a3,
        float a4,
        float a5,
        float a6)
{
  int Navigation; // r0
  int v11; // r3

  Goal::Goal(this, a2);
  *(_DWORD *)this = &off_429978;
  *((float *)this + 11) = a5;
  *((float *)this + 13) = a4;
  *((_DWORD *)this + 10) = a2;
  *((_DWORD *)this + 4) = &off_427B80;
  *((float *)this + 12) = a6;
  *((_QWORD *)this + 3) = -1;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_BYTE *)this + 36) = 0;
  *((_DWORD *)this + 14) = 0;
  Navigation = Mob::getNavigation(a2);
  v11 = *(_DWORD *)this;
  *((_DWORD *)this + 16) = a3;
  *((_DWORD *)this + 15) = Navigation;
  (*(void (__fastcall **)(AvoidMobTypeGoal *, int))(v11 + 32))(this, 1);
}


// ===== _ZN16AvoidMobTypeGoal4stopEv @ 0x18d520 =====
_DWORD *__fastcall AvoidMobTypeGoal::stop(_DWORD *this)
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
      this = (_DWORD *)sub_160988(this + 740, (int *)&v2);
    }
    v1[8] = 0;
  }
  return this;
}


// ===== _ZN16AvoidMobTypeGoal6canUseEv @ 0x18d55c =====
int __fastcall AvoidMobTypeGoal::canUse(AvoidMobTypeGoal *this)
{
  int v2; // r4
  Entity *NearestEntityOfType; // r0
  Entity *v4; // r4
  int v5; // r3
  __int64 *UniqueID; // r0
  int v7; // r4
  __int64 v8; // r8
  int v9; // r0
  __int64 v10; // r2
  bool v11; // zf
  int Entity; // r0
  Entity *v13; // r4
  int v14; // r2
  void (__fastcall *v15)(float *, Entity *); // r2
  int v16; // r6
  float *v17; // r8
  float v18; // s17
  float v19; // s18
  int *v20; // r4
  float v21; // s16
  float v22; // s17
  char v23; // r0
  int v24; // r1
  char v25; // r10
  unsigned int *v26; // r1
  int v27; // r2
  int v28; // r0
  int v29; // r9
  int v30; // r3
  unsigned int v31; // r5
  int *v32; // r7
  int v33; // r5
  int *v34; // r2
  int v35; // r3
  int *v36; // r1
  unsigned int v37; // r0
  int v38; // r6
  int v39; // r1
  unsigned int v40; // r2
  unsigned int v41; // r2
  unsigned int v42; // r5
  char v43; // r0
  float v44; // r5
  float (__fastcall *v45)(float *, int *); // r5
  float v46; // r0
  int result; // r0
  int *v48; // r3
  int *v49; // r1
  int v50; // r3
  unsigned int v51; // r2
  int *v52; // r0
  float v53; // s16
  Entity *NearestPlayer; // r0
  Entity *v55; // r4
  int v56; // r3
  __int64 *v57; // r0
  int v58; // r6
  __int64 v59; // r8
  int v60; // r0
  __int64 v61; // r2
  bool v62; // zf
  int v63; // r0
  Path *v64; // r3
  Path *v65; // r4
  Path *v66; // r4
  int v67; // r0
  int v68; // r0
  int v69; // [sp+14h] [bp-78h]
  Entity *v70; // [sp+18h] [bp-74h]
  AvoidMobTypeGoal *v71; // [sp+2Ch] [bp-60h]
  unsigned int v72; // [sp+30h] [bp-5Ch] BYREF
  int v73; // [sp+34h] [bp-58h] BYREF
  unsigned int v74; // [sp+38h] [bp-54h] BYREF
  int v75; // [sp+3Ch] [bp-50h] BYREF
  Path *v76; // [sp+40h] [bp-4Ch] BYREF
  float v77; // [sp+44h] [bp-48h]
  float v78; // [sp+48h] [bp-44h]
  float v79[3]; // [sp+4Ch] [bp-40h] BYREF
  int v80; // [sp+58h] [bp-34h] BYREF
  unsigned int v81; // [sp+5Ch] [bp-30h]
  int v82; // [sp+60h] [bp-2Ch]
  int v83; // [sp+64h] [bp-28h] BYREF
  unsigned int v84; // [sp+68h] [bp-24h]
  int v85; // [sp+6Ch] [bp-20h]
  _DWORD v86[3]; // [sp+70h] [bp-1Ch] BYREF
  Path *v87; // [sp+7Ch] [bp-10h] BYREF
  float v88; // [sp+80h] [bp-Ch]
  float v89; // [sp+84h] [bp-8h]

  v2 = *((_DWORD *)this + 16);
  if ( v2 != 319 )
  {
    NearestEntityOfType = (Entity *)TileSource::getNearestEntityOfType(
                                      *(TileSource **)(*((_DWORD *)this + 2) + 48),
                                      *((Entity **)this + 2),
                                      *(float *)(*((_DWORD *)this + 2) + 24),
                                      *(float *)(*((_DWORD *)this + 2) + 28),
                                      *(float *)(*((_DWORD *)this + 2) + 32),
                                      *((float *)this + 13),
                                      v2);
    v4 = NearestEntityOfType;
    if ( NearestEntityOfType == *((Entity **)this + 5) )
    {
      v5 = *((unsigned __int8 *)this + 36);
    }
    else
    {
      if ( NearestEntityOfType )
      {
        UniqueID = (__int64 *)Entity::getUniqueID(NearestEntityOfType);
        v7 = *((_DWORD *)v4 + 14);
        v8 = *UniqueID;
        *((_DWORD *)this + 8) = v7;
        v74 = (unsigned int)this + 16;
        *((_QWORD *)this + 3) = v8;
        std::_Hashtable<_TickPtr *,_TickPtr *,std::allocator<_TickPtr *>,std::__detail::_Identity,std::equal_to<_TickPtr *>,std::hash<_TickPtr *>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>::_M_insert<_TickPtr * const&>(
          (int)&v87,
          (_DWORD *)(v7 + 2960),
          &v74);
        *((_BYTE *)this + 36) = 0;
        goto LABEL_6;
      }
      v63 = *((_DWORD *)this + 8);
      *((_DWORD *)this + 5) = v4;
      *((_QWORD *)this + 3) = -1;
      *((_BYTE *)this + 36) = (_BYTE)v4;
      v5 = v63;
      if ( v63 )
      {
        v75 = (int)this + 16;
        sub_160988((int *)(v63 + 2960), &v75);
        v5 = *((unsigned __int8 *)this + 36);
      }
      *((_DWORD *)this + 8) = 0;
    }
    if ( v5 )
    {
      Entity = *((_DWORD *)this + 5);
      goto LABEL_13;
    }
LABEL_6:
    v9 = *((_DWORD *)this + 8);
    if ( !v9 )
      goto LABEL_57;
    v10 = *((_QWORD *)this + 3);
    v11 = HIDWORD(v10) == -1;
    if ( HIDWORD(v10) == -1 )
      v11 = (_DWORD)v10 == -1;
    if ( v11 )
    {
LABEL_57:
      Entity = *((_DWORD *)this + 5);
    }
    else
    {
      Entity = Level::getEntity(v9);
      *((_DWORD *)this + 5) = Entity;
      if ( !Entity )
      {
        Entity = Level::getEntity(*((_DWORD *)this + 8));
        *((_DWORD *)this + 5) = Entity;
      }
    }
    *((_BYTE *)this + 36) = 1;
LABEL_13:
    if ( !Entity )
      return 0;
    goto LABEL_14;
  }
  if ( ((*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 2) + 308))(*((_DWORD *)this + 2)) & 0x5700) == 0x5700
    && (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 2) + 744))(*((_DWORD *)this + 2)) )
  {
    return 0;
  }
  NearestPlayer = (Entity *)Level::getNearestPlayer(
                              *(Level **)(*((_DWORD *)this + 2) + 56),
                              *((Entity **)this + 2),
                              *((float *)this + 13));
  v55 = NearestPlayer;
  if ( NearestPlayer == *((Entity **)this + 5) )
  {
    v56 = *((unsigned __int8 *)this + 36);
  }
  else
  {
    if ( NearestPlayer )
    {
      v57 = (__int64 *)Entity::getUniqueID(NearestPlayer);
      v58 = *((_DWORD *)v55 + 14);
      v59 = *v57;
      *((_DWORD *)this + 8) = v58;
      v72 = (unsigned int)this + 16;
      *((_QWORD *)this + 3) = v59;
      std::_Hashtable<_TickPtr *,_TickPtr *,std::allocator<_TickPtr *>,std::__detail::_Identity,std::equal_to<_TickPtr *>,std::hash<_TickPtr *>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>::_M_insert<_TickPtr * const&>(
        (int)&v87,
        (_DWORD *)(v58 + 2960),
        &v72);
      *((_BYTE *)this + 36) = 0;
      goto LABEL_40;
    }
    v68 = *((_DWORD *)this + 8);
    *((_DWORD *)this + 5) = 0;
    *((_BYTE *)this + 36) = 0;
    *((_QWORD *)this + 3) = -1;
    v56 = v68;
    if ( v68 )
    {
      v73 = (int)this + 16;
      sub_160988((int *)(v68 + 2960), &v73);
      v56 = *((unsigned __int8 *)this + 36);
    }
    *((_DWORD *)this + 8) = 0;
  }
  if ( v56 )
  {
LABEL_14:
    v13 = (Entity *)*((_DWORD *)this + 5);
    v70 = v13;
    goto LABEL_15;
  }
LABEL_40:
  v60 = *((_DWORD *)this + 8);
  if ( !v60 )
    goto LABEL_58;
  v61 = *((_QWORD *)this + 3);
  v62 = HIDWORD(v61) == -1;
  if ( HIDWORD(v61) == -1 )
    v62 = (_DWORD)v61 == -1;
  if ( v62 )
  {
LABEL_58:
    v70 = (Entity *)*((_DWORD *)this + 5);
  }
  else
  {
    v70 = (Entity *)Level::getEntity(v60);
    *((_DWORD *)this + 5) = v70;
    if ( !v70 )
    {
      v70 = (Entity *)Level::getEntity(*((_DWORD *)this + 8));
      *((_DWORD *)this + 5) = v70;
    }
  }
  v13 = v70;
  *((_BYTE *)this + 36) = 1;
LABEL_15:
  v14 = *(_DWORD *)v13;
  v76 = 0;
  v77 = 0.0;
  v15 = *(void (__fastcall **)(float *, Entity *))(v14 + 24);
  v78 = 0.0;
  v16 = 10;
  v15(v79, v13);
  v17 = (float *)*((_DWORD *)this + 10);
  v18 = v17[8];
  v19 = v17[6] - v79[0];
  v20 = (int *)(v17 + 110);
  v69 = 0;
  v21 = -99999.0;
  v80 = 0;
  v81 = 0;
  v82 = 0;
  v71 = this;
  v22 = v18 - v79[2];
  do
  {
    v23 = Random::genrand_int32((Random *)(v17 + 110));
    v24 = *((_DWORD *)v17 + 735);
    v25 = v23;
    if ( v24 < 624 )
    {
      v48 = (int *)&v17[v24];
      v39 = v24 + 1;
      v40 = v48[111];
    }
    else
    {
      if ( v24 == 625 )
      {
        v49 = (int *)(v17 + 110);
        v50 = 1;
        v51 = 5489;
        *((_DWORD *)v17 + 111) = 5489;
        do
        {
          v52 = v49 + 110;
          ++v49;
          v51 = v50 + 1812433253 * (v51 ^ (v51 >> 30));
          ++v50;
          *(v52 - 108) = v51;
        }
        while ( v50 != 624 );
        *((_DWORD *)v17 + 735) = 624;
      }
      v26 = (unsigned int *)(v17 + 110);
      v27 = 0;
      v28 = *((_DWORD *)v17 + 111);
      v29 = v16;
      v30 = 440;
      do
      {
        v31 = v28 & 0x80000000;
        v32 = (int *)((char *)v20 + v30 - 432);
        v30 = (char *)++v26 - (char *)v17;
        ++v27;
        v28 = *v32;
        *v26 = v26[397] ^ ((*v32 & 0x7FFFFFFF | v31) >> 1) ^ Random::genrand_int32(void)::mag01[*v32 & 1 | v31 & 1];
      }
      while ( v27 != 227 );
      v33 = *((_DWORD *)v17 + 338);
      v34 = (int *)(v17 + 110);
      v35 = 0;
      do
      {
        v36 = v34 + 110;
        v37 = v33 & 0x80000000;
        v38 = v20[++v35];
        v33 = v34[229];
        ++v34;
        v36[118] = v38 ^ ((v33 & 0x7FFFFFFF | v37) >> 1) ^ Random::genrand_int32(void)::mag01[v33 & 1 | v37 & 1];
      }
      while ( v35 != 396 );
      v39 = 1;
      v40 = *((_DWORD *)v17 + 111);
      v16 = v29;
      *((_DWORD *)v17 + 734) = Random::genrand_int32(void)::mag01[v40 & 1]
                             ^ *((_DWORD *)v17 + 507)
                             ^ ((v40 & 0x7FFFFFFF | (_DWORD)v17[734] & 0x80000000) >> 1);
    }
    *((_DWORD *)v17 + 735) = v39;
    v41 = v40 ^ (v40 >> 11) ^ ((v40 ^ (v40 >> 11)) << 7) & 0x9D2C5680;
    v42 = (v41 << 15) & 0xEFC60000 ^ v41;
    v43 = Random::genrand_int32((Random *)(v17 + 110));
    v83 = (v25 & 0x1F) - 16;
    v84 = ((v42 >> 18) ^ v42) % 0xE - 7;
    v85 = (v43 & 0x1F) - 16;
    if ( (float)((float)((float)v83 * v19) + (float)((float)v85 * v22)) >= 0.0 )
    {
      *(float *)&v86[1] = v17[7];
      *(float *)&v86[2] = v17[8];
      *(float *)v86 = v17[6];
      TilePos::TilePos(&v87, v86);
      v44 = *v17;
      v84 += LODWORD(v88);
      v85 += LODWORD(v89);
      v45 = *(float (__fastcall **)(float *, int *))(LODWORD(v44) + 700);
      v83 += (int)v87;
      v46 = v45(v17, &v83);
      if ( v21 < v46 )
      {
        v21 = v46;
        v69 = 1;
        v80 = v83;
        v81 = v84;
        v82 = v85;
      }
    }
    --v16;
  }
  while ( v16 );
  result = v69;
  if ( v69 )
  {
    Vec3::Vec3((float *)&v87, &v80);
    v76 = v87;
    v77 = v88;
    v78 = v89;
    v53 = COERCE_FLOAT(Entity::distanceToSqr(v70, *(float *)&v87, v88, v89));
    if ( v53 >= COERCE_FLOAT(Entity::distanceToSqr(v70, *((Entity **)v71 + 2))) )
    {
      (*(void (__fastcall **)(Path **, _DWORD, Path *, float, float))(**((_DWORD **)v71 + 15) + 8))(
        &v87,
        *((_DWORD *)v71 + 15),
        v76,
        COERCE_FLOAT(LODWORD(v77)),
        COERCE_FLOAT(LODWORD(v78)));
      v64 = v87;
      v65 = (Path *)*((_DWORD *)v71 + 14);
      v87 = 0;
      *((_DWORD *)v71 + 14) = v64;
      if ( v65 )
      {
        Path::~Path(v65);
        operator delete(v65);
        v66 = v87;
        if ( v87 )
        {
          Path::~Path(v87);
          operator delete(v66);
        }
      }
      v67 = *((_DWORD *)v71 + 14);
      if ( v67 )
        return Path::endsInXZ(v67, &v76);
    }
    return 0;
  }
  return result;
}


// ===== DATA _ZTV16AvoidMobTypeGoal @ 0x429970 =====
// hex: 000000000000000025121600a91216005dd518008dcd150071cd15001d0f1600
// ===== DATA _ZTV16AvoidMobTypeGoal_ptr @ 0x481700 =====
// hex: 70994200c8914200d09542000cf73e001caef50038fcfa008817430028874200
