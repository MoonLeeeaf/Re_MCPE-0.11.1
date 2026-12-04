// ===== _ZN23NetherReactorTileEntity10setRemovedEv @ 0x28868c =====
TileSource *__fastcall NetherReactorTileEntity::setRemoved(NetherReactorTileEntity *this)
{
  TileSource *result; // r0
  int Level; // r0

  result = (TileSource *)*((_DWORD *)this + 26);
  if ( result )
  {
    Level = TileSource::getLevel(result);
    result = (TileSource *)Level::setNightMode(Level, 0);
    *((_BYTE *)this + 94) = 1;
  }
  return result;
}


// ===== _ZN23NetherReactorTileEntityD2Ev @ 0x28930c =====
// Alternative name is '_ZN23NetherReactorTileEntityD1Ev'
void __fastcall NetherReactorTileEntity::~NetherReactorTileEntity(NetherReactorTileEntity *this)
{
  *(_DWORD *)this = &off_43B1D0;
  TileEntity::~TileEntity(this);
}


// ===== _ZN23NetherReactorTileEntityD0Ev @ 0x28932c =====
void __fastcall NetherReactorTileEntity::~NetherReactorTileEntity(NetherReactorTileEntity *this)
{
  *(_DWORD *)this = &off_43B1D0;
  TileEntity::~TileEntity(this);
  operator delete(this);
}


// ===== _ZN23NetherReactorTileEntityC1ERK7TilePos @ 0x290ae0 =====
// Alternative name is '_ZN23NetherReactorTileEntityC2ERK7TilePos'
void __fastcall NetherReactorTileEntity::NetherReactorTileEntity(NetherReactorTileEntity *this, const TilePos *a2)
{
  void *v4; // r0
  unsigned int TimeMs; // r0
  char *v6; // r2
  int v7; // r3
  unsigned int v8; // r1
  char *v9; // r0
  unsigned int *v10; // r3
  int v11; // r2
  char v12[4]; // [sp+4h] [bp-10h] BYREF
  int v13; // [sp+Ch] [bp-8h] BYREF

  sub_3AC20C(&v13, "NetherReactor", v12);
  TileEntity::TileEntity((int)this, 3, (int *)a2);
  v4 = (void *)(v13 - 12);
  if ( (int *)(v13 - 12) != &dword_FAFC38 )
  {
    v10 = (unsigned int *)(v13 - 4);
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 <= 0 )
      operator delete(v4);
  }
  *((_BYTE *)this + 93) = 0;
  *((_BYTE *)this + 94) = 0;
  *(_DWORD *)this = &off_43B1D0;
  *((_DWORD *)this + 24) = 0;
  *((_WORD *)this + 50) = 0;
  *((_DWORD *)this + 26) = 0;
  TimeMs = getTimeMs();
  *((_BYTE *)this + 2612) = 0;
  v6 = (char *)this + 108;
  v7 = 1;
  v8 = TimeMs;
  *((_DWORD *)this + 27) = TimeMs;
  *((_DWORD *)this + 654) = 0;
  *((_DWORD *)this + 28) = TimeMs;
  do
  {
    v9 = v6 + 108;
    v6 += 4;
    v8 = v7 + 1812433253 * (v8 ^ (v8 >> 30));
    ++v7;
    *((_DWORD *)v9 - 25) = v8;
  }
  while ( v7 != 624 );
  *((_DWORD *)this + 652) = 624;
}


// ===== _ZN23NetherReactorTileEntity21getNumEnemiesPerLevelEi @ 0x290bcc =====
unsigned int __fastcall NetherReactorTileEntity::getNumEnemiesPerLevel(NetherReactorTileEntity *this, int a2)
{
  Random *v3; // r0

  if ( !a2 )
    return 3;
  if ( a2 <= 3 )
    return 2;
  v3 = (NetherReactorTileEntity *)((char *)this + 108);
  if ( a2 <= 5 )
    return Random::genrand_int32(v3) & 1;
  Random::genrand_int32(v3);
  return 0;
}


// ===== _ZN23NetherReactorTileEntity19getNumItemsPerLevelEi @ 0x290bf8 =====
int __fastcall NetherReactorTileEntity::getNumItemsPerLevel(NetherReactorTileEntity *this, int a2)
{
  Random *v3; // r0
  unsigned int v4; // r0
  unsigned int v5; // r0

  if ( !a2 )
    return 9;
  if ( a2 <= 3 )
    return 15;
  v3 = (NetherReactorTileEntity *)((char *)this + 108);
  if ( a2 > 7 )
  {
    v5 = Random::genrand_int32(v3);
    return (v5 % 0x1B - 2) & ~((int)(v5 % 0x1B - 2) >> 31);
  }
  else
  {
    v4 = Random::genrand_int32(v3);
    return (v4 % 0x2A - 4) & ~((int)(v4 % 0x2A - 4) >> 31);
  }
}


// ===== _ZN23NetherReactorTileEntity16getSpawnPositionEfff @ 0x290c60 =====
NetherReactorTileEntity *__fastcall NetherReactorTileEntity::getSpawnPosition(
        NetherReactorTileEntity *this,
        float a2,
        float a3,
        float a4,
        float a5)
{
  int v6; // r1
  int v8; // r4
  int v11; // r2
  int v12; // r9
  unsigned int *v13; // r5
  int v14; // r3
  int v15; // r1
  int v16; // r1
  unsigned int v17; // r12
  int v18; // r0
  int v19; // r2
  unsigned int v20; // r1
  int v21; // r5
  int v22; // r12
  int v23; // r1
  unsigned int v24; // r3
  int v25; // r0
  float v26; // s14
  double v27; // d8
  float v28; // s18
  double v29; // d9
  double v30; // r0
  float v31; // s22
  double v32; // d10
  double v33; // r0
  int v34; // s14
  double v35; // d6
  float v37; // s14
  int v38; // r3
  unsigned int v39; // r1
  int v40; // r2
  int v41; // r3
  int v42; // r0

  v6 = *(_DWORD *)(LODWORD(a2) + 2608);
  v8 = LODWORD(a2) + 108;
  if ( v6 < 624 )
  {
    v38 = LODWORD(a2) + 4 * v6;
    v23 = v6 + 1;
    v24 = *(_DWORD *)(v38 + 112);
  }
  else
  {
    if ( v6 == 625 )
    {
      v39 = 5489;
      v40 = LODWORD(a2) + 108;
      v41 = 1;
      *(_DWORD *)(LODWORD(a2) + 112) = 5489;
      do
      {
        v42 = v40 + 108;
        v40 += 4;
        v39 = v41 + 1812433253 * (v39 ^ (v39 >> 30));
        ++v41;
        *(_DWORD *)(v42 - 100) = v39;
      }
      while ( v41 != 624 );
      *(_DWORD *)(LODWORD(a2) + 2608) = 624;
    }
    v11 = 108;
    v12 = *(_DWORD *)(LODWORD(a2) + 112);
    v13 = (unsigned int *)(LODWORD(a2) + 108);
    v14 = 227;
    do
    {
      v15 = v8 + v11;
      v11 = (int)++v13 - LODWORD(a2);
      v16 = *(_DWORD *)(v15 - 100);
      --v14;
      v17 = v16 & 0x7FFFFFFF | v12 & 0x80000000;
      v12 = v16;
      *v13 = v13[397] ^ (v17 >> 1) ^ Random::genrand_int32(void)::mag01[v17 & 1];
    }
    while ( v14 );
    v18 = *(_DWORD *)(LODWORD(a2) + 1020);
    v19 = LODWORD(a2) + 108;
    do
    {
      v20 = v18 & 0x80000000;
      v21 = v19 + 108;
      v22 = v8 + v14;
      v14 += 4;
      v19 += 4;
      v18 = *(_DWORD *)(v21 + 808);
      *(_DWORD *)(v21 + 804) = *(_DWORD *)(v22 + 4)
                             ^ ((v18 & 0x7FFFFFFF | v20) >> 1)
                             ^ Random::genrand_int32(void)::mag01[v18 & 1 | v20 & 1];
    }
    while ( v14 != 1584 );
    v23 = 1;
    v24 = *(_DWORD *)(LODWORD(a2) + 112);
    *(_DWORD *)(LODWORD(a2) + 2604) = *(_DWORD *)(LODWORD(a2) + 1696)
                                    ^ ((*(_DWORD *)(LODWORD(a2) + 2604) & 0x80000000 | v24 & 0x7FFFFFFF) >> 1)
                                    ^ Random::genrand_int32(void)::mag01[v24 & 1];
  }
  v25 = v24 ^ (v24 >> 11);
  *(_DWORD *)(LODWORD(a2) + 2608) = v23;
  v26 = (double)((((v25 << 7) & 0x9D2C5680 ^ v25) << 15)
               & 0xEFC60000
               ^ (v25 << 7)
               & 0x9D2C5680
               ^ v25
               ^ (((((v25 << 7) & 0x9D2C5680 ^ v25) << 15) & 0xEFC60000 ^ (v25 << 7) & 0x9D2C5680 ^ v25) >> 18))
      * 2.32830644e-10;
  v27 = (float)(a3 + (float)(v26 * a4));
  v28 = (double)Random::genrand_int32((Random *)(LODWORD(a2) + 108)) * 2.32830644e-10;
  v29 = (float)(v28 * 6.2832);
  v30 = sin(v29);
  v31 = a5 + (float)*(int *)(LODWORD(a2) + 8);
  v32 = v30;
  v33 = cos(v29);
  v34 = *(_DWORD *)(LODWORD(a2) + 4);
  v35 = (double)*(int *)(LODWORD(a2) + 12);
  *((float *)this + 1) = v31;
  *(float *)&v35 = v35 + v27 * v33;
  v37 = (double)v34 + v27 * v32;
  *((_DWORD *)this + 2) = LODWORD(v35);
  *(float *)this = v37;
  return this;
}


// ===== _ZN23NetherReactorTileEntity10spawnEnemyER10TileSource @ 0x290e60 =====
int __fastcall NetherReactorTileEntity::spawnEnemy(NetherReactorTileEntity *this, TileSource *a2)
{
  Level *Level; // r0
  int MobSpawner; // r6
  int result; // r0
  int v6; // [sp+8h] [bp-10h] BYREF
  _BYTE v7[12]; // [sp+Ch] [bp-Ch] BYREF

  NetherReactorTileEntity::getSpawnPosition((NetherReactorTileEntity *)v7, *(float *)&this, 3.0, 4.0, -1.0);
  Level = (Level *)TileSource::getLevel(a2);
  MobSpawner = Level::getMobSpawner(Level);
  MobFactory::CreateMob(&v6, 2852, a2, v7, 0);
  MobFactory::addMob(MobSpawner, &v6, 1);
  result = v6;
  if ( v6 )
    return (*(int (__fastcall **)(int))(*(_DWORD *)v6 + 4))(v6);
  return result;
}


// ===== _ZN23NetherReactorTileEntity19GetLowOddsSpawnItemEv @ 0x290ebc =====
NetherReactorTileEntity *__fastcall NetherReactorTileEntity::GetLowOddsSpawnItem(NetherReactorTileEntity *this, int a2)
{
  Random *v2; // r6
  unsigned int v4; // r0

  v2 = (Random *)(a2 + 108);
  Random::genrand_int32((Random *)(a2 + 108));
  if ( (dword_FA2060 & 1) == 0 && _cxa_guard_acquire(&dword_FA2060) )
  {
    dword_FA2064 = Item::arrow;
    dword_FA2068 = Item::bed;
    dword_FA206C = Item::bone;
    dword_FA2070 = Item::book;
    dword_FA2074 = Item::bow;
    dword_FA2078 = Item::bowl;
    dword_FA207C = Item::feather;
    dword_FA2080 = Item::painting;
    dword_FA2084 = Item::door_wood;
    _cxa_guard_release(&dword_FA2060);
  }
  v4 = Random::genrand_int32(v2);
  ItemInstance::ItemInstance(this, (const Item *)dword_FA2040[v4 % 9 + 9]);
  return this;
}


// ===== _ZN23NetherReactorTileEntity12getSpawnItemEv @ 0x290fb0 =====
NetherReactorTileEntity *__fastcall NetherReactorTileEntity::getSpawnItem(NetherReactorTileEntity *this, int a2)
{
  NetherReactorTileEntity *result; // r0

  switch ( Random::genrand_int32((Random *)(a2 + 108)) & 7 )
  {
    case 1u:
      ItemInstance::ItemInstance(this, (const Item *)Item::seeds_melon);
      result = this;
      break;
    case 2u:
      ItemInstance::ItemInstance(this, (const Tile *)Tile::brownMushroom);
      result = this;
      break;
    case 3u:
      ItemInstance::ItemInstance(this, (const Tile *)Tile::redMushroom);
      result = this;
      break;
    case 4u:
      ItemInstance::ItemInstance(this, (const Item *)Item::reeds);
      result = this;
      break;
    case 5u:
      ItemInstance::ItemInstance(this, (const Tile *)Tile::cactus);
      result = this;
      break;
    case 6u:
      ItemInstance::ItemInstance(this, (const Item *)Item::netherQuartz, 4);
      result = this;
      break;
    case 7u:
      ItemInstance::ItemInstance(this, (const Item *)Item::seeds_pumpkin);
      result = this;
      break;
    default:
      ItemInstance::ItemInstance(this, (const Item *)Item::yellowDust, 3);
      result = this;
      break;
  }
  return result;
}


// ===== _ZN23NetherReactorTileEntity16checkLevelChangeEi @ 0x291080 =====
bool __fastcall NetherReactorTileEntity::checkLevelChange(NetherReactorTileEntity *this, int a2)
{
  return a2 == 10
      || a2 == 13
      || a2 == 20
      || a2 == 22
      || a2 == 25
      || a2 == 30
      || a2 == 34
      || a2 == 36
      || a2 == 38
      || a2 == 40;
}


// ===== _ZN23NetherReactorTileEntity14clearDomeSpaceER10TileSourceiii @ 0x2910b4 =====
int __fastcall NetherReactorTileEntity::clearDomeSpace(
        NetherReactorTileEntity *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5)
{
  int v5; // r6
  int v7; // r11
  int v8; // r5
  unsigned int j; // r4
  bool v10; // cc
  int v11; // r3
  int result; // r0
  int v13; // r10
  unsigned __int8 v14; // r4
  int v15; // r10
  unsigned __int8 v16; // r4
  int v17; // [sp+8h] [bp-24h]
  unsigned int i; // [sp+10h] [bp-1Ch]
  int v19; // [sp+1Ch] [bp-10h]
  unsigned __int8 v20[12]; // [sp+20h] [bp-Ch] BYREF

  v5 = a3 - 12;
  v7 = a5 + 13;
  v19 = a4 - 3;
  for ( i = -11; i != 14; ++i )
  {
    v8 = v19;
    v17 = -3;
    do
    {
      if ( v17 > 2 )
      {
        v15 = 25;
        v16 = TileID::AIR;
        do
        {
          v20[0] = v16;
          TileSource::setTile(a2, v5, v8, v7 - v15--, v20, 3);
        }
        while ( v15 );
      }
      else if ( i > 2 )
      {
        v13 = 25;
        v14 = TileID::AIR;
        do
        {
          v20[0] = v14;
          TileSource::setTile(a2, v5, v8, v7 - v13--, v20, 3);
        }
        while ( v13 );
      }
      else
      {
        for ( j = -11; j != 14; ++j )
        {
          v10 = j > 2;
          v11 = a5 - 1 + j;
          if ( v10 )
          {
            v20[0] = TileID::AIR;
            TileSource::setTile(a2, v5, v8, v11, v20, 3);
          }
        }
      }
      ++v8;
      result = v17 + 1;
      v17 = result;
    }
    while ( result != 40 );
    ++v5;
  }
  return result;
}


// ===== _ZN23NetherReactorTileEntity19numOfFreeEnemySlotsER10TileSource @ 0x2911c0 =====
int __fastcall NetherReactorTileEntity::numOfFreeEnemySlots(NetherReactorTileEntity *this, TileSource *a2)
{
  int v4; // r3
  int v5; // r2
  int v6; // r5
  void **Entities; // r4
  unsigned int v8; // r0
  char *v9; // r7
  int v10; // r8
  char *v12; // r0
  int v13; // r2
  size_t v14; // r2
  char *v15; // r5
  char *v16; // r4
  int v17; // r8
  int v18; // t1
  _DWORD v19[3]; // [sp+4h] [bp-5Ch] BYREF
  int v20[3]; // [sp+10h] [bp-50h] BYREF
  float v21[3]; // [sp+1Ch] [bp-44h] BYREF
  float v22[7]; // [sp+28h] [bp-38h] BYREF
  float v23[7]; // [sp+44h] [bp-1Ch] BYREF

  Vec3::Vec3(v21, (int *)this + 1);
  TilePos::TilePos(v19, &Vec3::ONE);
  v4 = *((_DWORD *)this + 2);
  v5 = *((_DWORD *)this + 3);
  v6 = *((_DWORD *)this + 1);
  v20[1] = v19[1] + v4;
  v20[0] = v19[0] + v6;
  v20[2] = v5 + v19[2];
  Vec3::Vec3(v23, v20);
  AABB::AABB((int)v22, v21, v23);
  v21[0] = 7.0;
  v21[1] = 7.0;
  v21[2] = 7.0;
  AABB::grow((int)v23, v22, v21);
  Entities = TileSource::getEntities(a2, 0, (const AABB *)v23);
  v8 = ((_BYTE *)Entities[1] - (_BYTE *)*Entities) >> 2;
  if ( !v8 )
  {
    v9 = 0;
LABEL_4:
    v10 = 3;
    goto LABEL_5;
  }
  if ( v8 >= 0x40000000 )
    sub_3AC550(v8);
  v12 = (char *)operator new(4 * v8);
  v13 = ((_BYTE *)Entities[1] - (_BYTE *)*Entities) >> 2;
  v9 = v12;
  if ( !v13 )
    goto LABEL_4;
  v14 = 4 * v13;
  v15 = &v12[v14];
  memmove(v12, *Entities, v14);
  if ( v9 == v15 )
    goto LABEL_4;
  v16 = v9;
  v17 = 0;
  do
  {
    while ( 1 )
    {
      v18 = *(_DWORD *)v16;
      v16 += 4;
      if ( (*(int (__fastcall **)(int))(*(_DWORD *)v18 + 308))(v18) == 2852 )
      {
        if ( (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v16 - 1) + 232))(*((_DWORD *)v16 - 1)) )
          break;
      }
      if ( v15 == v16 )
        goto LABEL_16;
    }
    ++v17;
  }
  while ( v15 != v16 );
LABEL_16:
  v10 = 3 - v17;
LABEL_5:
  if ( v9 )
    operator delete(v9);
  return v10;
}


// ===== _ZN23NetherReactorTileEntity18trySpawnPigZombiesER10TileSourceii @ 0x2912c4 =====
int __fastcall NetherReactorTileEntity::trySpawnPigZombies(
        NetherReactorTileEntity *this,
        TileSource *a2,
        int a3,
        int a4)
{
  Level *Level; // r0
  int result; // r0
  int v10; // r10
  int v11; // r4
  bool v12; // cc

  Level = (Level *)TileSource::getLevel(a2);
  result = Level::getDifficulty(Level);
  if ( result )
  {
    result = NetherReactorTileEntity::numOfFreeEnemySlots(this, a2);
    v10 = 3 - result;
    if ( a3 > 3 - result && a4 > 0 )
    {
      v11 = 0;
      do
      {
        ++v11;
        result = NetherReactorTileEntity::spawnEnemy(this, a2);
        v12 = a3 <= v10 + v11;
        if ( a3 > v10 + v11 )
          v12 = a4 <= v11;
      }
      while ( !v12 );
    }
  }
  return result;
}


// ===== _ZN23NetherReactorTileEntity26turnLayerToGlowingObsidianER10TileSourceii @ 0x291314 =====
LevelChunk *__fastcall NetherReactorTileEntity::turnLayerToGlowingObsidian(
        NetherReactorTileEntity *this,
        TileSource *a2,
        int a3,
        LevelChunk *a4)
{
  int v5; // r9
  int v8; // r11
  int v9; // r4
  LevelChunk *result; // r0
  int v11; // r2
  int v12; // r1
  int v13; // r3
  unsigned __int8 v15[4]; // [sp+18h] [bp-4h] BYREF
  _BYTE v16[112]; // [sp+1Ch] [bp+0h] BYREF

  v5 = -1;
  NetherReactorPattern::NetherReactorPattern((NetherReactorPattern *)v16);
  while ( 1 )
  {
    v8 = -1;
    do
    {
      v9 = v8 + 1;
      result = (LevelChunk *)NetherReactorPattern::getTileAt((NetherReactorPattern *)v16, a3, v5 + 1, v8 + 1);
      if ( result == a4 )
      {
        v11 = *((_DWORD *)this + 2) - 1 + a3;
        v12 = *((_DWORD *)this + 1) + v5;
        v13 = *((_DWORD *)this + 3) + v8;
        v15[0] = *(_BYTE *)(Tile::glowingObsidian + 68);
        result = TileSource::setTile(a2, v12, v11, v13, v15, 3);
      }
      ++v8;
    }
    while ( v9 != 2 );
    if ( v5 == 1 )
      break;
    ++v5;
  }
  return result;
}


// ===== _ZN23NetherReactorTileEntity33tickGlowingRedstoneTransformationER10TileSourcei @ 0x2913ac =====
LevelChunk *__fastcall NetherReactorTileEntity::tickGlowingRedstoneTransformation(
        LevelChunk *this,
        TileSource *a2,
        int a3)
{
  int **v3; // r4
  int v4; // r2

  switch ( a3 )
  {
    case 2:
      v3 = Tile::stoneBrick;
      v4 = 0;
      goto LABEL_4;
    case 3:
      v3 = Tile::stoneBrick;
      v4 = 1;
      goto LABEL_4;
    case 4:
      v3 = Tile::stoneBrick;
      goto LABEL_3;
    case 7:
      v3 = Tile::goldBlock;
      v4 = 0;
      goto LABEL_4;
    case 8:
      v3 = Tile::goldBlock;
      v4 = 1;
      goto LABEL_4;
    case 9:
      v3 = Tile::goldBlock;
LABEL_3:
      v4 = 2;
LABEL_4:
      this = NetherReactorTileEntity::turnLayerToGlowingObsidian(
               this,
               a2,
               v4,
               (LevelChunk *)*(unsigned __int8 *)(**v3 + 68));
      break;
    default:
      return this;
  }
  return this;
}


// ===== _ZN23NetherReactorTileEntity34turnGlowingObsidianLayerToObsidianER10TileSourcei @ 0x291404 =====
LevelChunk *__fastcall NetherReactorTileEntity::turnGlowingObsidianLayerToObsidian(
        NetherReactorTileEntity *this,
        TileSource *a2,
        int a3)
{
  int i; // r5
  int j; // r4
  LevelChunk *result; // r0
  int v9; // r2
  int v10; // r1
  int v11; // r3
  unsigned __int8 v12[4]; // [sp+10h] [bp-74h] BYREF
  _BYTE v13[112]; // [sp+14h] [bp-70h] BYREF

  NetherReactorPattern::NetherReactorPattern((NetherReactorPattern *)v13);
  for ( i = -1; i != 2; ++i )
  {
    for ( j = -1; j != 2; ++j )
    {
      TileSource::getTile(
        (TileSource *)v12,
        a2,
        *((_DWORD *)this + 1) + i,
        *((_DWORD *)this + 2) - 1 + a3,
        *((_DWORD *)this + 3) + j);
      result = a2;
      if ( v12[0] != *(unsigned __int8 *)(Tile::netherReactor + 68) )
      {
        v9 = *((_DWORD *)this + 2) - 1 + a3;
        v10 = *((_DWORD *)this + 1) + i;
        v11 = *((_DWORD *)this + 3) + j;
        v12[0] = *(_BYTE *)(Tile::obsidian + 68);
        result = TileSource::setTile(a2, v10, v9, v11, v12, 3);
      }
    }
  }
  return result;
}


// ===== _ZN23NetherReactorTileEntity19buildHollowedVolumeER10TileSourceiiiii6TileIDS2_ @ 0x2914ac =====
void __fastcall NetherReactorTileEntity::buildHollowedVolume(
        int a1,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        unsigned __int8 *a8,
        unsigned __int8 *a9)
{
  int v11; // r8
  int v12; // r10
  int v13; // r4
  int v14; // r7
  int v15; // r9
  unsigned int v16; // r7
  int v17; // r10
  unsigned int v18; // r12
  int v19; // r10
  int v20; // r7
  int v21; // r10
  int v22; // r3
  int v23; // r10
  int v24; // r7
  int v25; // r7
  int v26; // r3
  int v27; // r7
  int v28; // r3
  int v29; // r7
  int v30; // r3
  int v31; // [sp+14h] [bp-20h]
  int i; // [sp+18h] [bp-1Ch]
  int v33; // [sp+1Ch] [bp-18h]
  int v34; // [sp+24h] [bp-10h]
  unsigned __int8 v35[12]; // [sp+28h] [bp-Ch] BYREF

  if ( !a7 )
    return;
  v11 = a6 + 1;
  v12 = -a6;
  v34 = a3 - a6;
  for ( i = 0; i != a7; ++i )
  {
    if ( v12 == v11 )
      goto LABEL_17;
    v13 = v34;
    v14 = v12;
    v15 = v12;
    do
    {
      if ( v15 == v14 )
      {
        v21 = v15;
        do
        {
          v22 = v21 + a5;
          ++v21;
          v35[0] = *a8;
          TileSource::setTile(a2, v13, a4, v22, v35, 3);
        }
        while ( v21 != v11 );
        ++v14;
      }
      else
      {
        v31 = v14 + 1;
        if ( (unsigned int)(v14 + 1) > 2 )
        {
          if ( i > 2 )
          {
            if ( a6 != v14 )
            {
              v23 = a5 - a6;
              v24 = v15;
              v33 = v13;
              do
              {
                if ( v15 == v24 || a6 == v24 )
                {
                  v35[0] = *a8;
                  TileSource::setTile(a2, v13, a4, v23, v35, 3);
                }
                else
                {
                  v35[0] = *a9;
                  TileSource::setTile(a2, v13, a4, v23, v35, 3);
                }
                ++v24;
                ++v23;
              }
              while ( v24 != v11 );
              goto LABEL_14;
            }
            v29 = v15;
            do
            {
              v30 = v29 + a5;
              ++v29;
              v35[0] = *a8;
              TileSource::setTile(a2, v13, a4, v30, v35, 3);
            }
            while ( v29 != v11 );
            v14 = v31;
          }
          else
          {
            if ( a6 != v14 )
            {
              v19 = a5 - a6;
              v20 = v15;
              v33 = v13;
              do
              {
                if ( v15 == v20 || v20 == a6 )
                {
                  v35[0] = *a8;
                  TileSource::setTile(a2, v13, a4, v19, v35, 3);
                }
                else
                {
                  v35[0] = *a9;
                  TileSource::setTile(a2, v13, a4, v19, v35, 3);
                }
                ++v20;
                ++v19;
              }
              while ( v20 != v11 );
              goto LABEL_14;
            }
            v27 = v15;
            do
            {
              v28 = v27 + a5;
              ++v27;
              v35[0] = *a8;
              TileSource::setTile(a2, v13, a4, v28, v35, 3);
            }
            while ( v27 != v11 );
            v14 = v31;
          }
        }
        else
        {
          if ( a6 != v14 )
          {
            v16 = v15;
            v17 = a5 - a6;
            v33 = v13;
            if ( i > 2 )
            {
              do
              {
                if ( v15 == v16 || a6 == v16 )
                {
                  v35[0] = *a8;
                  TileSource::setTile(a2, v13, a4, v17, v35, 3);
                }
                else
                {
                  v35[0] = *a9;
                  TileSource::setTile(a2, v13, a4, v17, v35, 3);
                }
                ++v16;
                ++v17;
              }
              while ( v16 != v11 );
            }
            else
            {
              do
              {
                v18 = v16 + 1;
                if ( v15 == v16 || a6 == v16 )
                {
                  v35[0] = *a8;
                  TileSource::setTile(a2, v13, a4, v17, v35, 3);
                  v18 = v16 + 1;
                }
                else if ( v18 > 2 )
                {
                  v35[0] = *a9;
                  TileSource::setTile(a2, v13, a4, v17, v35, 3);
                  v18 = v16 + 1;
                }
                ++v17;
                v16 = v18;
              }
              while ( v18 != v11 );
            }
LABEL_14:
            v13 = v33;
            v14 = v31;
            goto LABEL_15;
          }
          v25 = v15;
          do
          {
            v26 = v25 + a5;
            ++v25;
            v35[0] = *a8;
            TileSource::setTile(a2, v13, a4, v26, v35, 3);
          }
          while ( v25 != v11 );
          v14 = v31;
        }
      }
LABEL_15:
      ++v13;
    }
    while ( v14 != v11 );
    v12 = v15;
LABEL_17:
    ++a4;
  }
}


// ===== _ZN23NetherReactorTileEntity16buildFloorVolumeER10TileSourceiiiii6TileID @ 0x29179c =====
LevelChunk *__fastcall NetherReactorTileEntity::buildFloorVolume(
        int a1,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        LevelChunk *a7,
        unsigned __int8 *a8)
{
  LevelChunk *result; // r0
  int v10; // r4
  int v11; // r8
  int v12; // r3
  int v13; // [sp+Ch] [bp-20h]
  LevelChunk *i; // [sp+18h] [bp-14h]
  unsigned __int8 v17[12]; // [sp+20h] [bp-Ch] BYREF

  result = a7;
  if ( a7 )
  {
    v10 = a6 + 1;
    result = 0;
    for ( i = 0; i != a7; i = (LevelChunk *)((char *)i + 1) )
    {
      if ( v10 != -a6 )
      {
        v13 = -a6;
        do
        {
          v11 = -a6;
          do
          {
            v12 = v11 + a5;
            ++v11;
            v17[0] = *a8;
            result = TileSource::setTile(a2, v13 + a3, (int)i + a4, v12, v17, 3);
          }
          while ( v10 != v11 );
          ++v13;
        }
        while ( v10 != v13 );
      }
    }
  }
  return result;
}


// ===== _ZN23NetherReactorTileEntity6isEdgeEiii @ 0x291820 =====
bool __fastcall NetherReactorTileEntity::isEdge(NetherReactorTileEntity *this, int a2, int a3, int a4)
{
  return -a3 == a2 || a2 == a3 || -a3 == a4 || a3 == a4;
}


// ===== _ZN23NetherReactorTileEntity22buildCrockedRoofVolumeER10TileSourcebiiiii6TileID @ 0x291844 =====
LevelChunk *__fastcall NetherReactorTileEntity::buildCrockedRoofVolume(
        NetherReactorTileEntity *a1,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        LevelChunk *a8,
        unsigned __int8 *a9)
{
  LevelChunk *result; // r0
  int v10; // r8
  char *v11; // r11
  int v12; // r9
  int v13; // r6
  int v14; // r5
  char *v15; // r5
  char *i; // r4
  int v17; // r2
  int v20; // [sp+18h] [bp-24h]
  char *v21; // [sp+1Ch] [bp-20h]
  int v23; // [sp+24h] [bp-18h]
  unsigned __int8 v25[12]; // [sp+30h] [bp-Ch] BYREF

  result = a8;
  v21 = (char *)a8 + a7;
  v20 = a7 + 1;
  if ( -a7 != a7 + 1 )
  {
    v10 = -a7;
    v23 = 2 * a7;
    v11 = &v21[a7];
    do
    {
      v12 = v23;
      v13 = -a7;
      do
      {
        v14 = v12 / 2;
        if ( !a3 )
          v14 = (v10 + v13) / 2;
        v15 = &v21[v14];
        if ( v11 )
        {
          for ( i = 0; i != v11; ++i )
          {
            while ( 1 )
            {
              if ( (int)v15 >= (int)i )
              {
                result = (LevelChunk *)NetherReactorTileEntity::isEdge(a1, v10, a7, v13);
                v17 = (int)&i[a5];
                if ( result || v15 == i )
                  break;
              }
              if ( ++i == v11 )
                goto LABEL_13;
            }
            v25[0] = *a9;
            result = TileSource::setTile(a2, a4 + v10, v17, a6 + v13, v25, 3);
          }
        }
LABEL_13:
        ++v13;
        --v12;
      }
      while ( v20 != v13 );
      ++v10;
      --v23;
    }
    while ( v20 != v10 );
  }
  return result;
}


// ===== _ZN23NetherReactorTileEntity9buildDomeER10TileSourceiii @ 0x291930 =====
LevelChunk *__fastcall NetherReactorTileEntity::buildDome(
        NetherReactorTileEntity *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5)
{
  unsigned __int8 v10[4]; // [sp+20h] [bp-Ch] BYREF
  char v11[4]; // [sp+24h] [bp-8h] BYREF

  v11[0] = *(_BYTE *)(Tile::netherrack + 68);
  NetherReactorTileEntity::buildFloorVolume(
    (int)this,
    a2,
    a3,
    a4 - 3,
    a5,
    8,
    (LevelChunk *)((char *)&dword_0 + 2),
    (unsigned __int8 *)v11);
  v10[0] = *(_BYTE *)(Tile::netherrack + 68);
  v11[0] = TileID::AIR;
  NetherReactorTileEntity::buildHollowedVolume((int)this, a2, a3, a4 - 1, a5, 8, 4, v10, (unsigned __int8 *)v11);
  v11[0] = *(_BYTE *)(Tile::netherrack + 68);
  NetherReactorTileEntity::buildFloorVolume(
    (int)this,
    a2,
    a3,
    a4 + 3,
    a5,
    8,
    (LevelChunk *)((char *)&dword_0 + 1),
    (unsigned __int8 *)v11);
  v11[0] = *(_BYTE *)(Tile::netherrack + 68);
  NetherReactorTileEntity::buildCrockedRoofVolume(
    this,
    a2,
    0,
    a3,
    a4 + 4,
    a5,
    8,
    (LevelChunk *)((char *)&dword_0 + 1),
    (unsigned __int8 *)v11);
  v11[0] = *(_BYTE *)(Tile::netherrack + 68);
  NetherReactorTileEntity::buildCrockedRoofVolume(
    this,
    a2,
    1,
    a3,
    a4 + 5,
    a5,
    5,
    (LevelChunk *)byte_8,
    (unsigned __int8 *)v11);
  v11[0] = *(_BYTE *)(Tile::netherrack + 68);
  return NetherReactorTileEntity::buildCrockedRoofVolume(
           this,
           a2,
           0,
           a3,
           a4 + 11,
           a5,
           3,
           (LevelChunk *)&byte_9[5],
           (unsigned __int8 *)v11);
}


// ===== _ZN23NetherReactorTileEntity9lightItUpER10TileSourceiii @ 0x291a84 =====
int __fastcall NetherReactorTileEntity::lightItUp(
        NetherReactorTileEntity *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5)
{
  int Level; // r0
  int result; // r0

  *((_DWORD *)this + 24) = 0;
  NetherReactorTile::setPhase(
    a2,
    (NetherReactorTileEntity *)((char *)this + 4),
    (const TilePos *)((char *)&dword_0 + 1),
    0);
  *((_BYTE *)this + 93) = 1;
  NetherReactorTileEntity::buildDome(this, a2, a3, a4, a5);
  Level = TileSource::getLevel(a2);
  result = Level::setNightMode(Level, 1);
  *((_DWORD *)this + 26) = a2;
  return result;
}


// ===== _ZN23NetherReactorTileEntity28deteriorateCrockedRoofVolumeER10TileSourcebiiiii6TileID @ 0x291acc =====
unsigned int __fastcall NetherReactorTileEntity::deteriorateCrockedRoofVolume(
        NetherReactorTileEntity *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        unsigned __int8 *a9)
{
  unsigned int result; // r0
  int v11; // r5
  int v12; // r7
  int v13; // r8
  int v14; // r6
  int v15; // r12
  int v16; // r10
  int i; // r4
  int v18; // r2
  int v19; // [sp+14h] [bp-30h]
  int v22; // [sp+2Ch] [bp-18h]
  unsigned __int8 v24[12]; // [sp+38h] [bp-Ch] BYREF

  v19 = a7 + 1;
  result = a8 + a7;
  if ( -a7 != a7 + 1 )
  {
    v11 = result + a7;
    v12 = -a7;
    v22 = 2 * a7;
    do
    {
      v13 = v22;
      v14 = -a7;
      do
      {
        v15 = v13 / 2;
        if ( !a3 )
          v15 = (v12 + v14) / 2;
        v16 = a8 + a7 + v15;
        if ( v11 )
        {
          for ( i = 0; i != v11; ++i )
          {
            while ( 1 )
            {
              if ( v16 >= i )
              {
                result = NetherReactorTileEntity::isEdge(this, v12, a7, v14);
                if ( result )
                {
                  result = Random::genrand_int32((NetherReactorTileEntity *)((char *)this + 108)) << 30;
                  if ( !result )
                    break;
                }
              }
              if ( ++i == v11 )
                goto LABEL_13;
            }
            v18 = a5 + i;
            v24[0] = *a9;
            result = (unsigned int)TileSource::setTile(a2, a4 + v12, v18, a6 + v14, v24, 3);
          }
        }
LABEL_13:
        ++v14;
        --v13;
      }
      while ( v19 != v14 );
      ++v12;
      --v22;
    }
    while ( v19 != v12 );
  }
  return result;
}


// ===== _ZN23NetherReactorTileEntity25deteriorateHollowedVolumeER10TileSourceiiiii6TileID @ 0x291bb0 =====
unsigned int __fastcall NetherReactorTileEntity::deteriorateHollowedVolume(
        unsigned int result,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        unsigned __int8 *a8)
{
  Random *v8; // r7
  int v9; // r5
  int v10; // r4
  int v11; // r10
  int v12; // r8
  int v13; // r11
  int v14; // [sp+Ch] [bp-20h]
  int v17; // [sp+1Ch] [bp-10h]
  unsigned __int8 v18[12]; // [sp+20h] [bp-Ch] BYREF

  if ( a7 )
  {
    v8 = (Random *)(result + 108);
    v9 = -a6;
    v10 = a6 + 1;
    v17 = a3 - a6;
    v14 = a4;
    do
    {
      if ( v10 != v9 )
      {
        v11 = v17;
        v12 = -a6;
        do
        {
          v13 = -a6;
          if ( v9 == v12 )
          {
            do
            {
              result = Random::genrand_int32(v8);
              if ( result == 3 * (result / 3) )
              {
                v18[0] = *a8;
                result = (unsigned int)TileSource::setTile(a2, v11, v14, a5 + v13, v18, 3);
              }
              ++v13;
            }
            while ( v10 != v13 );
          }
          else if ( a6 == v12 )
          {
            do
            {
              result = Random::genrand_int32(v8);
              if ( result == 3 * (result / 3) )
              {
                v18[0] = *a8;
                result = (unsigned int)TileSource::setTile(a2, v11, v14, a5 + v13, v18, 3);
              }
              ++v13;
            }
            while ( v10 != v13 );
          }
          else
          {
            do
            {
              if ( v9 == v13 || a6 == v13 )
              {
                result = Random::genrand_int32(v8);
                if ( result == 3 * (result / 3) )
                {
                  v18[0] = *a8;
                  result = (unsigned int)TileSource::setTile(a2, v11, v14, a5 + v13, v18, 3);
                }
              }
              ++v13;
            }
            while ( v10 != v13 );
          }
          ++v12;
          ++v11;
        }
        while ( v10 != v12 );
      }
      ++v14;
    }
    while ( a7 != v14 - a4 );
  }
  return result;
}


// ===== _ZN23NetherReactorTileEntity15deteriorateDomeER10TileSourceiii @ 0x291cdc =====
unsigned int __fastcall NetherReactorTileEntity::deteriorateDome(
        NetherReactorTileEntity *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5)
{
  unsigned __int8 v8; // r5
  unsigned __int8 v11[8]; // [sp+20h] [bp-Ch] BYREF

  v8 = TileID::AIR;
  v11[0] = TileID::AIR;
  NetherReactorTileEntity::deteriorateHollowedVolume((unsigned int)this, a2, a3, a4 - 1, a5, 8, 5, v11);
  v11[0] = v8;
  NetherReactorTileEntity::deteriorateCrockedRoofVolume(this, a2, 0, a3, a4 + 4, a5, 8, 1, v11);
  v11[0] = v8;
  NetherReactorTileEntity::deteriorateCrockedRoofVolume(this, a2, 1, a3, a4 + 5, a5, 5, 8, v11);
  v11[0] = v8;
  return NetherReactorTileEntity::deteriorateCrockedRoofVolume(this, a2, 0, a3, a4 + 11, a5, 3, 14, v11);
}


// ===== _ZN23NetherReactorTileEntity16finishReactorRunER10TileSource @ 0x291d9c =====
TileSource *__fastcall NetherReactorTileEntity::finishReactorRun(
        NetherReactorTileEntity *this,
        TileSource *a2,
        int a3,
        int a4)
{
  int Level; // r0
  int v7; // r4
  int v8; // r3
  int v9; // r2
  TileSource *result; // r0
  int v11; // r7
  int v12; // r11
  int v13; // r1
  int v14; // r2
  int v15; // r8
  int v16; // r6
  int v17; // r3
  int v18; // r4
  int v19; // r3
  unsigned __int8 v20[8]; // [sp+14h] [bp-8h] BYREF

  NetherReactorTile::setPhase(
    a2,
    (NetherReactorTileEntity *)((char *)this + 4),
    (const TilePos *)((char *)&dword_0 + 2),
    a4);
  Level = TileSource::getLevel(a2);
  Level::setNightMode(Level, 0);
  v7 = *((_DWORD *)this + 3);
  v8 = *((_DWORD *)this + 2);
  v9 = *((_DWORD *)this + 1);
  *((_BYTE *)this + 94) = 1;
  result = (TileSource *)NetherReactorTileEntity::deteriorateDome(this, a2, v9, v8, v7);
  v11 = *((_DWORD *)this + 1);
  v12 = v11 - 1;
  if ( !__OFSUB__(v11 - 1, v11 + 1) || v11 - 1 == v11 + 1 )
  {
    v13 = *((_DWORD *)this + 2);
    v14 = v13 + 1;
    do
    {
      v15 = v13 - 1;
      if ( v13 - 1 <= v14 )
      {
        v16 = *((_DWORD *)this + 3);
        v17 = v16 + 1;
        do
        {
          v18 = v16 - 1;
          if ( v16 - 1 <= v17 )
          {
            do
            {
              while ( 1 )
              {
                result = a2;
                v19 = v18;
                if ( v12 == v11 && *((_DWORD *)this + 2) == v15 && v18 == v16 )
                  break;
                ++v18;
                v20[0] = *(_BYTE *)(Tile::obsidian + 68);
                result = TileSource::setTile(a2, v12, v15, v19, v20, 3);
                v16 = *((_DWORD *)this + 3);
                v11 = *((_DWORD *)this + 1);
                v17 = v16 + 1;
                if ( v16 + 1 < v18 )
                  goto LABEL_13;
              }
              v16 = v18++;
              v17 = v16 + 1;
              v11 = v12;
            }
            while ( v16 + 1 >= v18 );
LABEL_13:
            v13 = *((_DWORD *)this + 2);
            v14 = v13 + 1;
          }
          ++v15;
        }
        while ( v14 >= v15 );
      }
      ++v12;
    }
    while ( v11 + 1 >= v12 );
  }
  return result;
}


// ===== _ZN23NetherReactorTileEntity17playersAreCloseByER10TileSource @ 0x291e70 =====
bool __fastcall NetherReactorTileEntity::playersAreCloseBy(NetherReactorTileEntity *this, TileSource *a2)
{
  int *v2; // r10
  int v5; // r3
  int v6; // r2
  int v7; // r4
  void **Entities; // r4
  unsigned int v9; // r0
  char *v10; // r9
  _BOOL4 v11; // r8
  char *v13; // r0
  int v14; // r2
  size_t v15; // r2
  char *v16; // r5
  char *v17; // r4
  int v18; // r8
  int v19; // t1
  Entity *v20; // r11
  _DWORD v21[3]; // [sp+4h] [bp-60h] BYREF
  int v22[3]; // [sp+10h] [bp-54h] BYREF
  float v23[3]; // [sp+1Ch] [bp-48h] BYREF
  float v24[7]; // [sp+28h] [bp-3Ch] BYREF
  float v25[8]; // [sp+44h] [bp-20h] BYREF

  v2 = (int *)((char *)this + 4);
  Vec3::Vec3(v23, (int *)this + 1);
  TilePos::TilePos(v21, &Vec3::ONE);
  v5 = *((_DWORD *)this + 2);
  v6 = *((_DWORD *)this + 3);
  v7 = *((_DWORD *)this + 1);
  v22[1] = v21[1] + v5;
  v22[0] = v21[0] + v7;
  v22[2] = v6 + v21[2];
  Vec3::Vec3(v25, v22);
  AABB::AABB((int)v24, v23, v25);
  v23[0] = 40.0;
  v23[1] = 40.0;
  v23[2] = 40.0;
  AABB::grow((int)v25, v24, v23);
  Entities = TileSource::getEntities(a2, 0, (const AABB *)v25);
  v9 = ((_BYTE *)Entities[1] - (_BYTE *)*Entities) >> 2;
  if ( !v9 )
  {
    v10 = 0;
LABEL_4:
    v11 = 0;
    goto LABEL_5;
  }
  if ( v9 >= 0x40000000 )
    sub_3AC550(v9);
  v13 = (char *)operator new(4 * v9);
  v14 = ((_BYTE *)Entities[1] - (_BYTE *)*Entities) >> 2;
  v10 = v13;
  if ( !v14 )
    goto LABEL_4;
  v15 = 4 * v14;
  v16 = &v13[v15];
  memmove(v13, *Entities, v15);
  if ( v10 == v16 )
    goto LABEL_4;
  v17 = v10;
  v18 = 0;
  do
  {
    while ( 1 )
    {
      v19 = *(_DWORD *)v17;
      v17 += 4;
      if ( (*(int (__fastcall **)(int))(*(_DWORD *)v19 + 308))(v19) == 319 )
      {
        if ( (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v17 - 1) + 232))(*((_DWORD *)v17 - 1)) )
          break;
      }
      if ( v16 == v17 )
        goto LABEL_18;
    }
    v20 = (Entity *)*((_DWORD *)v17 - 1);
    Vec3::Vec3(v25, v2);
    if ( COERCE_FLOAT(Entity::distanceTo(v20, v25[0], v25[1], v25[2])) < 40.0 )
      ++v18;
  }
  while ( v16 != v17 );
LABEL_18:
  v11 = v18 != 0;
LABEL_5:
  if ( v10 )
    operator delete(v10);
  return v11;
}


// ===== _ZN23NetherReactorTileEntity14killPigZombiesER10TileSource @ 0x291fbc =====
void __fastcall NetherReactorTileEntity::killPigZombies(NetherReactorTileEntity *this, TileSource *a2)
{
  int v4; // r3
  int v5; // r2
  int v6; // r5
  void **Entities; // r4
  unsigned int v8; // r0
  char *v9; // r0
  int v10; // r2
  char *v11; // r7
  size_t v12; // r2
  char *v13; // r5
  char *v14; // r4
  int v15; // t1
  _DWORD v16[3]; // [sp+4h] [bp-5Ch] BYREF
  int v17[3]; // [sp+10h] [bp-50h] BYREF
  float v18[3]; // [sp+1Ch] [bp-44h] BYREF
  float v19[7]; // [sp+28h] [bp-38h] BYREF
  float v20[7]; // [sp+44h] [bp-1Ch] BYREF

  Vec3::Vec3(v18, (int *)this + 1);
  TilePos::TilePos(v16, &Vec3::ONE);
  v4 = *((_DWORD *)this + 2);
  v5 = *((_DWORD *)this + 3);
  v6 = *((_DWORD *)this + 1);
  v17[1] = v16[1] + v4;
  v17[0] = v16[0] + v6;
  v17[2] = v5 + v16[2];
  Vec3::Vec3(v20, v17);
  AABB::AABB((int)v19, v18, v20);
  v18[0] = 40.0;
  v18[1] = 40.0;
  v18[2] = 40.0;
  AABB::grow((int)v20, v19, v18);
  Entities = TileSource::getEntities(a2, 0, (const AABB *)v20);
  v8 = ((_BYTE *)Entities[1] - (_BYTE *)*Entities) >> 2;
  if ( v8 )
  {
    if ( v8 >= 0x40000000 )
      sub_3AC550(v8);
    v9 = (char *)operator new(4 * v8);
    v10 = ((_BYTE *)Entities[1] - (_BYTE *)*Entities) >> 2;
    v11 = v9;
    if ( v10 )
    {
      v12 = 4 * v10;
      v13 = &v9[v12];
      memmove(v9, *Entities, v12);
      if ( v11 != v13 )
      {
        v14 = v11;
        do
        {
          v15 = *(_DWORD *)v14;
          v14 += 4;
          if ( (*(int (__fastcall **)(int))(*(_DWORD *)v15 + 308))(v15) == 2852 )
            (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v14 - 1) + 12))(*((_DWORD *)v14 - 1));
        }
        while ( v13 != v14 );
      }
    }
    if ( v11 )
      operator delete(v11);
  }
}


// ===== _ZN23NetherReactorTileEntity9spawnItemER10TileSource @ 0x29c7bc =====
int __fastcall NetherReactorTileEntity::spawnItem(NetherReactorTileEntity *this, TileSource *a2)
{
  float v4; // r8
  float v5; // r7
  float v6; // r9
  ItemEntity *v7; // r4
  int Level; // r0
  void (__fastcall *v9)(int, _DWORD *); // r3
  int result; // r0
  _DWORD v11[3]; // [sp+Ch] [bp-20h] BYREF
  _DWORD v12[5]; // [sp+18h] [bp-14h] BYREF

  NetherReactorTileEntity::getSpawnPosition((NetherReactorTileEntity *)v11, *(float *)&this, 3.0, 4.0, -1.0);
  NetherReactorTileEntity::getSpawnItem((NetherReactorTileEntity *)v12, (int)this);
  v4 = *(float *)v11;
  v5 = *(float *)&v11[1];
  v6 = *(float *)&v11[2];
  v7 = (ItemEntity *)operator new(0x168u);
  ItemEntity::ItemEntity(v7, a2, v4, v5, v6, (const ItemInstance *)v12);
  *((_DWORD *)v7 + 86) = 10;
  *((_DWORD *)v7 + 85) = ItemEntity::getLifeTime(v7) - 600;
  Level = TileSource::getLevel(a2);
  v9 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)Level + 48);
  v12[0] = v7;
  v9(Level, v12);
  result = v12[0];
  if ( v12[0] )
    return (*(int (__fastcall **)(_DWORD))(*(_DWORD *)v12[0] + 4))(v12[0]);
  return result;
}


// ===== _ZN23NetherReactorTileEntity10spawnItemsER10TileSourcei @ 0x29c844 =====
int __fastcall NetherReactorTileEntity::spawnItems(int this, TileSource *a2, int a3)
{
  NetherReactorTileEntity *v4; // r5
  int i; // r4

  v4 = (NetherReactorTileEntity *)this;
  if ( a3 > 0 )
  {
    for ( i = 0; i != a3; ++i )
      this = NetherReactorTileEntity::spawnItem(v4, a2);
  }
  return this;
}


// ===== _ZN23NetherReactorTileEntity4tickEP10TileSource @ 0x2adb8c =====
void __fastcall NetherReactorTileEntity::tick(NetherReactorTileEntity *this, TileSource *a2)
{
  int v4; // r3
  int v5; // r2
  int v6; // r6
  int v7; // r1
  int NumItemsPerLevel; // r0
  unsigned int NumEnemiesPerLevel; // r0

  TileEntity::tick((int)this, a2);
  if ( *(_BYTE *)(TileSource::getLevel(a2) + 12) )
    return;
  if ( *((__int16 *)this + 50) < 0 )
    (*(void (__fastcall **)(NetherReactorTileEntity *))(*(_DWORD *)this + 32))(this);
  if ( *((_BYTE *)this + 93) )
  {
    if ( !*((_BYTE *)this + 94) )
    {
      LOWORD(v4) = *((_WORD *)this + 50) + 1;
      *((_WORD *)this + 50) = v4;
      v4 = (__int16)v4;
      v5 = (__int16)v4 / 20;
      if ( !((__int16)v4 % 20) )
      {
        v6 = (__int16)v5;
        if ( (__int16)v5 <= 9 )
          NetherReactorTileEntity::tickGlowingRedstoneTransformation(this, a2, (__int16)v5);
        if ( (unsigned int)(v6 - 43) <= 2 )
          NetherReactorTileEntity::turnGlowingObsidianLayerToObsidian(this, a2, 45 - v6);
        if ( NetherReactorTileEntity::checkLevelChange(this, *((__int16 *)this + 50) / 20) )
        {
          v7 = *((_DWORD *)this + 24) + 1;
          *((_DWORD *)this + 24) = v7;
          NumItemsPerLevel = NetherReactorTileEntity::getNumItemsPerLevel(this, v7);
          NetherReactorTileEntity::spawnItems((int)this, a2, NumItemsPerLevel);
          NumEnemiesPerLevel = NetherReactorTileEntity::getNumEnemiesPerLevel(this, *((_DWORD *)this + 24));
          NetherReactorTileEntity::trySpawnPigZombies(this, a2, 3, NumEnemiesPerLevel);
        }
        v4 = *((__int16 *)this + 50);
      }
      if ( v4 > 920 )
        NetherReactorTileEntity::finishReactorRun(this, a2, v5, v4);
      return;
    }
  }
  else if ( !*((_BYTE *)this + 94) )
  {
    return;
  }
  if ( !(*((__int16 *)this + 50) % 20) )
  {
    if ( NetherReactorTileEntity::playersAreCloseBy(this, a2) )
      NetherReactorTileEntity::trySpawnPigZombies(this, a2, 2, 3);
    else
      NetherReactorTileEntity::killPigZombies(this, a2);
  }
}


// ===== _ZN23NetherReactorTileEntity4loadEP11CompoundTag @ 0x2adfb8 =====
void __fastcall NetherReactorTileEntity::load(NetherReactorTileEntity *this, CompoundTag *a2)
{
  _BOOL4 Boolean; // r0
  char *v5; // r2
  int v6; // r3
  char *v7; // r0
  __int16 Short; // r0
  char *v9; // r2
  char *v10; // r3
  bool v11; // zf
  bool v12; // r0
  char *v13; // r2
  char *v14; // r3
  unsigned int *v15; // r2
  int v16; // r1
  unsigned int *v17; // r2
  int v18; // r3
  unsigned int *v19; // r2
  int v20; // r1
  _BYTE v21[4]; // [sp+4h] [bp-Ch] BYREF
  char *v22; // [sp+Ch] [bp-4h] BYREF

  TileEntity::load();
  sub_3AC20C(&v22, "IsInitialized", v21);
  Boolean = CompoundTag::getBoolean((int)a2, (const void **)&v22);
  v5 = v22;
  *((_BYTE *)this + 93) = Boolean;
  v6 = Boolean;
  v7 = v5 - 12;
  if ( v5 - 12 != (char *)&dword_FAFC38 )
  {
    v17 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v18 = __ldrex(v17);
    while ( __strex(v18 - 1, v17) );
    __dmb(0xFu);
    if ( v18 <= 0 )
      operator delete(v7);
    v6 = *((unsigned __int8 *)this + 93);
  }
  if ( v6 )
  {
    sub_3AC20C(&v22, "Progress", v21);
    Short = CompoundTag::getShort((int)a2, (const void **)&v22);
    v9 = v22;
    v10 = v22 - 12;
    v11 = v22 - 12 == (char *)&dword_FAFC38;
    *((_WORD *)this + 50) = Short;
    if ( !v11 )
    {
      v19 = (unsigned int *)(v9 - 4);
      __dmb(0xFu);
      do
        v20 = __ldrex(v19);
      while ( __strex(v20 - 1, v19) );
      __dmb(0xFu);
      if ( v20 <= 0 )
        operator delete(v10);
    }
    sub_3AC20C(&v22, "HasFinished", v21);
    v12 = CompoundTag::getBoolean((int)a2, (const void **)&v22);
    v13 = v22;
    v14 = v22 - 12;
    v11 = v22 - 12 == (char *)&dword_FAFC38;
    *((_BYTE *)this + 94) = v12;
    if ( !v11 )
    {
      v15 = (unsigned int *)(v13 - 4);
      __dmb(0xFu);
      do
        v16 = __ldrex(v15);
      while ( __strex(v16 - 1, v15) );
      __dmb(0xFu);
      if ( v16 <= 0 )
        operator delete(v14);
    }
  }
}


// ===== _ZN23NetherReactorTileEntity4saveEP11CompoundTag @ 0x2ae34c =====
int __fastcall NetherReactorTileEntity::save(NetherReactorTileEntity *this, CompoundTag *a2)
{
  char *v4; // r0
  char *v5; // r0
  char *v6; // r0
  unsigned int *v8; // r2
  int v9; // r3
  unsigned int *v10; // r3
  int v11; // r2
  unsigned int *v12; // r3
  int v13; // r2
  _BYTE v14[4]; // [sp+4h] [bp-Ch] BYREF
  char *v15; // [sp+Ch] [bp-4h] BYREF

  TileEntity::save(this, a2);
  sub_3AC20C(&v15, "IsInitialized", v14);
  CompoundTag::putBoolean((int)a2, (const void **)&v15, *((unsigned __int8 *)this + 93));
  v4 = v15 - 12;
  if ( v15 - 12 != (char *)&dword_FAFC38 )
  {
    v8 = (unsigned int *)(v15 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v4);
  }
  sub_3AC20C(&v15, "Progress", v14);
  CompoundTag::putShort((int)a2, (const void **)&v15, *((__int16 *)this + 50));
  v5 = v15 - 12;
  if ( v15 - 12 != (char *)&dword_FAFC38 )
  {
    v12 = (unsigned int *)(v15 - 4);
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
    __dmb(0xFu);
    if ( v13 <= 0 )
      operator delete(v5);
  }
  sub_3AC20C(&v15, "HasFinished", v14);
  CompoundTag::putBoolean((int)a2, (const void **)&v15, *((unsigned __int8 *)this + 94));
  v6 = v15 - 12;
  if ( v15 - 12 != (char *)&dword_FAFC38 )
  {
    v10 = (unsigned int *)(v15 - 4);
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 <= 0 )
      operator delete(v6);
  }
  return 1;
}


// ===== DATA _ZTV23NetherReactorTileEntity @ 0x43b1c8 =====
// hex: 00000000000000000d9328002d932800b9df2a004de32a008ddb2a00d1d01500
// ===== DATA _ZTV23NetherReactorTileEntity_ptr @ 0x48314c =====
// hex: c8b14300d8ca430028c0430008b5430038ca4300a8d0430050cf430000cb4300
