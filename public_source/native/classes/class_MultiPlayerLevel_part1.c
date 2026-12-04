// ===== _ZN16MultiPlayerLevel18directTickEntitiesER10TileSource @ 0x253ac4 =====
int __fastcall MultiPlayerLevel::directTickEntities(int this, TileSource *a2)
{
  _DWORD *i; // r4

  for ( i = *(_DWORD **)(this + 28); i; i = (_DWORD *)*i )
  {
    this = i[4];
    if ( this )
    {
      if ( !*(_BYTE *)(this + 321) )
        this = Entity::tick((Entity *)this, a2);
    }
  }
  return this;
}


// ===== _ZN16MultiPlayerLevel9ResetInfoC2Eiiiii @ 0x26097c =====
// Alternative name is '_ZN16MultiPlayerLevel9ResetInfoC1Eiiiii'
_DWORD *__fastcall MultiPlayerLevel::ResetInfo::ResetInfo(_DWORD *this, int a2, int a3, int a4, int a5, int a6)
{
  *(this + 3) = 80;
  *(this + 4) = a5;
  *(this + 5) = a6;
  *this = a2;
  *(this + 1) = a3;
  *(this + 2) = a4;
  return this;
}


// ===== _ZN16MultiPlayerLevel16clearResetRegionEiiiiii @ 0x260994 =====
void __fastcall MultiPlayerLevel::clearResetRegion(
        MultiPlayerLevel *this,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7)
{
  char *v7; // r4
  char *v8; // r5
  int v9; // r0
  int v10; // r6
  int v11; // r7
  char *v12; // r6
  char *v13; // r0
  int v14; // [sp+4h] [bp-Ch]
  int v15; // [sp+8h] [bp-8h]
  int v16; // [sp+Ch] [bp-4h]

  v7 = (char *)*((_DWORD *)this + 747);
  v8 = (char *)this + 2988;
  while ( v7 != v8 )
  {
    while ( 1 )
    {
      v9 = *((_DWORD *)v7 + 2);
      if ( v9 >= a2 )
      {
        v10 = *((_DWORD *)v7 + 3);
        if ( v10 >= a3 )
        {
          v11 = *((_DWORD *)v7 + 4);
          if ( v11 >= a4 && v9 <= a5 && v10 <= a6 && v11 <= a7 )
            break;
        }
      }
      v7 = *(char **)v7;
      if ( v7 == v8 )
        return;
    }
    v12 = *(char **)v7;
    v16 = a2;
    v15 = a3;
    v14 = a4;
    sub_37C5CC(v7);
    v13 = v7;
    v7 = v12;
    operator delete(v13);
    a2 = v16;
    a3 = v15;
    a4 = v14;
  }
}


// ===== _ZN16MultiPlayerLevel17addToTickNextTickEiiiii @ 0x2609f8 =====
void __fastcall MultiPlayerLevel::addToTickNextTick(MultiPlayerLevel *this, int a2, int a3, int a4, int a5, int a6)
{
  ;
}


// ===== _ZN16MultiPlayerLevel16tickPendingTicksEb @ 0x2609fc =====
int __fastcall MultiPlayerLevel::tickPendingTicks(MultiPlayerLevel *this, bool a2)
{
  return 0;
}


// ===== _ZN16MultiPlayerLevel9getEntityE14EntityUniqueIDb @ 0x260a00 =====
Entity *__fastcall MultiPlayerLevel::getEntity(_DWORD *a1, __int64 a2, char a3)
{
  unsigned int v5; // r6
  int *v6; // r3
  int *v7; // r11
  unsigned int v8; // r3
  _DWORD *v9; // r6
  Entity *v10; // r7
  Entity *v12; // r7

  v5 = (522133279 * HIDWORD(a2)) ^ a2;
  v6 = *(int **)(a1[5] + 4 * (v5 % a1[6]));
  if ( !v6 )
  {
LABEL_6:
    v9 = (_DWORD *)a1[17];
    if ( v9 )
    {
      if ( a3 )
      {
        while ( 1 )
        {
          v12 = (Entity *)v9[1];
          if ( *(_QWORD *)Entity::getUniqueID(v12) == a2 )
            break;
          v9 = (_DWORD *)*v9;
          if ( !v9 )
            return 0;
        }
        return v12;
      }
      v10 = (Entity *)v9[1];
      if ( !*((_BYTE *)v10 + 321) )
        goto LABEL_11;
      while ( 1 )
      {
        v9 = (_DWORD *)*v9;
        if ( !v9 )
          break;
        v10 = (Entity *)v9[1];
        if ( !*((_BYTE *)v10 + 321) )
        {
LABEL_11:
          if ( *(_QWORD *)Entity::getUniqueID(v10) == a2 )
            return v10;
        }
      }
    }
    return 0;
  }
  v7 = (int *)*v6;
  v8 = *(_DWORD *)(*v6 + 24);
  while ( v5 != v8 || a2 != *((_QWORD *)v7 + 1) )
  {
    v7 = (int *)*v7;
    if ( v7 )
    {
      v8 = v7[6];
      if ( v5 % a1[6] == v8 % a1[6] )
        continue;
    }
    goto LABEL_6;
  }
  return (Entity *)v7[4];
}


// ===== _ZN16MultiPlayerLevel10disconnectEv @ 0x260ad0 =====
void __fastcall MultiPlayerLevel::disconnect(MultiPlayerLevel *this)
{
  ;
}


// ===== _ZN16MultiPlayerLevel4tickEv @ 0x27c7b0 =====
int __fastcall MultiPlayerLevel::tick(int **this)
{
  int result; // r0
  int v3; // r1

  result = Level::tick(this);
  if ( *((_BYTE *)this + 13) )
  {
    v3 = Level::getTime((Level *)this) + 1;
    return Level::setTime((Level *)this, v3);
  }
  return result;
}


// ===== _ZN16MultiPlayerLevel9putEntityE14EntityUniqueIDSt10unique_ptrI6EntitySt14default_deleteIS2_EE @ 0x27ca94 =====
int __fastcall MultiPlayerLevel::putEntity(int *a1, __int64 a2, _DWORD *a3)
{
  Entity *Entity; // r0
  int v6; // r1
  Entity *v7; // r7
  int v8; // r3
  int v9; // r1
  _QWORD *v10; // r0
  __int64 v11; // r2
  unsigned int v12; // r7
  int *v13; // r3
  unsigned int v14; // r8
  int *v15; // r4
  unsigned int v16; // r3
  int v19; // [sp+Ch] [bp-20h]
  __int64 v20; // [sp+10h] [bp-1Ch]
  __int64 v21; // [sp+18h] [bp-14h] BYREF

  Entity = MultiPlayerLevel::getEntity(a1, a2, 0);
  v7 = Entity;
  if ( Entity )
  {
    (*(void (__fastcall **)(Entity *))(*(_DWORD *)Entity + 12))(Entity);
    v8 = *a1;
    LODWORD(v21) = v7;
    (*(void (__fastcall **)(int *, __int64 *))(v8 + 88))(a1, &v21);
    if ( (_DWORD)v21 )
      (*(void (__fastcall **)(_DWORD))(*(_DWORD *)v21 + 4))(v21);
  }
  Entity::setUniqueID(*a3, v6, a2, HIDWORD(a2));
  v9 = *a3;
  *a3 = 0;
  v21 = a2;
  v19 = v9;
  v10 = (_QWORD *)operator new(0x20u);
  if ( v10 )
  {
    v11 = v21;
    *(_DWORD *)v10 = 0;
    v10[1] = v11;
    *((_DWORD *)v10 + 4) = v19;
    *((_DWORD *)v10 + 6) = 0;
  }
  v12 = a1[6];
  v20 = v10[1];
  v13 = *(int **)(a1[5] + 4 * (((522133279 * HIDWORD(v20)) ^ (unsigned int)v20) % v12));
  v14 = ((522133279 * HIDWORD(v20)) ^ (unsigned int)v20) % v12;
  if ( v13 )
  {
    v15 = (int *)*v13;
    v16 = *(_DWORD *)(*v13 + 24);
    while ( ((522133279 * HIDWORD(v20)) ^ (unsigned int)v20) != v16 || v20 != *((_QWORD *)v15 + 1) )
    {
      v15 = (int *)*v15;
      if ( v15 )
      {
        v16 = v15[6];
        if ( v14 == v16 % v12 )
          continue;
      }
      goto LABEL_11;
    }
    operator delete(v10);
    return v19;
  }
  else
  {
LABEL_11:
    std::_Hashtable<EntityUniqueID,std::pair<EntityUniqueID const,Entity *>,std::allocator<std::pair<EntityUniqueID const,Entity *>>,std::__detail::_Select1st,std::equal_to<EntityUniqueID>,std::hash<EntityUniqueID>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_insert_unique_node(
      (int)(a1 + 5),
      v14,
      (522133279 * HIDWORD(v20)) ^ v20,
      v10);
    return v19;
  }
}


// ===== _ZN16MultiPlayerLevel9addEntityESt10unique_ptrI6EntitySt14default_deleteIS1_EE @ 0x27cb84 =====
int __fastcall MultiPlayerLevel::addEntity(int *a1, Entity **a2)
{
  __int64 *UniqueID; // r0
  Entity *v5; // r3
  Entity *v7; // [sp+Ch] [bp-8h] BYREF

  UniqueID = (__int64 *)Entity::getUniqueID(*a2);
  v5 = *a2;
  *a2 = 0;
  v7 = v5;
  MultiPlayerLevel::putEntity(a1, *UniqueID, &v7);
  if ( v7 )
    (*(void (__fastcall **)(Entity *))(*(_DWORD *)v7 + 4))(v7);
  return 1;
}


// ===== _ZN16MultiPlayerLevelC1ER11SoundPlayerRKSsRK13LevelSettings @ 0x284c30 =====
// Alternative name is '_ZN16MultiPlayerLevelC2ER11SoundPlayerRKSsRK13LevelSettings'
_DWORD *__fastcall MultiPlayerLevel::MultiPlayerLevel(_DWORD *a1, int a2, int a3, int *a4)
{
  int v6; // [sp+Ch] [bp-8h] BYREF

  v6 = 0;
  Level::Level((int)a1, a2, &v6, a3, a4, 1);
  if ( v6 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v6 + 4))(v6);
  a1[747] = a1 + 747;
  a1[748] = a1 + 747;
  *a1 = &off_439AA8;
  a1[1] = &off_439B14;
  return a1;
}


// ===== _ZN16MultiPlayerLevelD2Ev @ 0x2857fc =====
// Alternative name is '_ZN16MultiPlayerLevelD1Ev'
void __fastcall MultiPlayerLevel::~MultiPlayerLevel(MultiPlayerLevel *this)
{
  char *v2; // r5
  char *v3; // r0
  char *v4; // r4

  v2 = (char *)this + 2988;
  v3 = (char *)*((_DWORD *)this + 747);
  *(_DWORD *)this = &off_439AA8;
  *((_DWORD *)this + 1) = &off_439B14;
  if ( v3 != v2 )
  {
    do
    {
      v4 = *(char **)v3;
      operator delete(v3);
      v3 = v4;
    }
    while ( v4 != v2 );
  }
  Level::~Level(this);
}


// ===== _ZN16MultiPlayerLevelD0Ev @ 0x285848 =====
void __fastcall MultiPlayerLevel::~MultiPlayerLevel(MultiPlayerLevel *this)
{
  char *v2; // r5
  char *v3; // r0
  char *v4; // r4

  v2 = (char *)this + 2988;
  v3 = (char *)*((_DWORD *)this + 747);
  *(_DWORD *)this = &off_439AA8;
  *((_DWORD *)this + 1) = &off_439B14;
  if ( v3 != v2 )
  {
    do
    {
      v4 = *(char **)v3;
      operator delete(v3);
      v3 = v4;
    }
    while ( v4 != v2 );
  }
  Level::~Level(this);
  operator delete(this);
}


// ===== DATA _ZTV16MultiPlayerLevel @ 0x439aa0 =====
// hex: 0000000000000000fd572800495828000d092800419d2500295a19002d5a1900
// ===== DATA _ZTV16MultiPlayerLevel_ptr @ 0x483120 =====
// hex: a09a4300f878430050c0430030aa430068b5430030c7430020c1430008b24300
