// ===== _ZN15ChestTileEntity14onUpdatePacketEP11CompoundTag @ 0x286ec0 =====
int __fastcall ChestTileEntity::onUpdatePacket(ChestTileEntity *this, CompoundTag *a2)
{
  return (*(int (__fastcall **)(ChestTileEntity *, CompoundTag *))(*(_DWORD *)this + 8))(this, a2);
}


// ===== _ZN15ChestTileEntity12triggerEventEii @ 0x286ed8 =====
int __fastcall ChestTileEntity::triggerEvent(int this, int a2, int a3)
{
  if ( a2 == 1 )
    *(_DWORD *)(this + 136) = a3;
  return this;
}


// ===== _ZN15ChestTileEntity9startOpenER6Player @ 0x289290 =====
int __fastcall ChestTileEntity::startOpen(ChestTileEntity *this, TileSource **a2)
{
  int v2; // r3
  int result; // r0
  int v5; // r3

  v2 = *((_DWORD *)this + 34);
  result = *((unsigned __int8 *)this + 56);
  v5 = v2 + 1;
  *((_DWORD *)this + 34) = v5;
  if ( !result )
    return TileSource::tileEvent(a2[12], (ChestTileEntity *)((char *)this + 4), 1, v5);
  return result;
}


// ===== _ZN15ChestTileEntityD2Ev @ 0x2892b8 =====
// Alternative name is '_ZN15ChestTileEntityD1Ev'
void __fastcall ChestTileEntity::~ChestTileEntity(ChestTileEntity *this)
{
  *(_DWORD *)this = &off_43C088;
  *((_DWORD *)this + 24) = &off_43C0E0;
  FillingContainer::~FillingContainer((ChestTileEntity *)((char *)this + 96));
  TileEntity::~TileEntity(this);
}


// ===== _ZN15ChestTileEntityD0Ev @ 0x2892f0 =====
void __fastcall ChestTileEntity::~ChestTileEntity(ChestTileEntity *this)
{
  ChestTileEntity::~ChestTileEntity(this);
  operator delete(this);
}


// ===== _ZN15ChestTileEntity10clearCacheEv @ 0x289354 =====
// attributes: thunk
int __fastcall ChestTileEntity::clearCache(int this)
{
  return TileEntity::clearCache(this);
}


// ===== _ZN15ChestTileEntity8stopOpenER6Player @ 0x28a230 =====
int __fastcall ChestTileEntity::stopOpen(ChestTileEntity *this, TileSource **a2)
{
  int v3; // r3
  int result; // r0
  int v5; // r3

  if ( !*((_BYTE *)this + 152) )
    return (*(int (__fastcall **)(_DWORD, TileSource **, ChestTileEntity *))(**((_DWORD **)this + 37) + 76))(
             *((_DWORD *)this + 37),
             a2,
             this);
  v3 = *((_DWORD *)this + 34);
  result = *((unsigned __int8 *)this + 56);
  v5 = v3 - 1;
  *((_DWORD *)this + 34) = v5;
  if ( !result )
    return TileSource::tileEvent(a2[12], (ChestTileEntity *)((char *)this + 4), 1, v5);
  return result;
}


// ===== _ZN15ChestTileEntity7setItemEiP12ItemInstance @ 0x28a6a0 =====
int __fastcall ChestTileEntity::setItem(int this, int a2, ItemInstance *a3)
{
  int v3; // r4
  int v5; // r5
  int v6; // r3
  int v7; // r7
  _DWORD *v8; // r7
  int v9; // r8
  int v10; // r4
  int v11; // r1
  int v12; // r2
  ItemInstance *v13; // r0
  ItemInstance *v14; // r4
  _DWORD v15[3]; // [sp+0h] [bp-10h] BYREF
  char v16; // [sp+Ch] [bp-4h]

  v3 = a2;
  v5 = this;
  if ( a2 >= 0 )
  {
    this = (*(int (__fastcall **)(int))(*(_DWORD *)this + 52))(this);
    if ( v3 < this )
    {
      if ( *(_BYTE *)(v5 + 152) )
      {
        v7 = *(_DWORD *)(v5 + 148);
        v6 = v5;
      }
      else
      {
        v6 = *(_DWORD *)(v5 + 148);
        v7 = v5;
      }
      if ( v3 > 26 )
      {
        v8 = (_DWORD *)(v7 + 112);
        v3 -= 27;
      }
      else
      {
        v8 = (_DWORD *)(v6 + 112);
      }
      v9 = 4 * v3;
      v10 = *(_DWORD *)(*v8 + 4 * v3);
      if ( v10 )
      {
        if ( a3 )
          ItemInstance::ItemInstance((ItemInstance *)v15, a3);
        else
          ItemInstance::ItemInstance((ItemInstance *)v15);
        v11 = v15[1];
        v12 = v15[2];
        *(_DWORD *)v10 = v15[0];
        *(_DWORD *)(v10 + 4) = v11;
        *(_DWORD *)(v10 + 8) = v12;
        *(_BYTE *)(v10 + 12) = v16;
      }
      else
      {
        v13 = (ItemInstance *)operator new(0x10u);
        v14 = v13;
        if ( a3 )
          ItemInstance::ItemInstance(v13, a3);
        else
          ItemInstance::ItemInstance(v13);
        *(_DWORD *)(*v8 + v9) = v14;
      }
      return TileEntity::setChanged(v5);
    }
  }
  return this;
}


// ===== _ZN15ChestTileEntityC1ERK7TilePos @ 0x298ac8 =====
// Alternative name is '_ZN15ChestTileEntityC2ERK7TilePos'
void __fastcall ChestTileEntity::ChestTileEntity(ChestTileEntity *this, const TilePos *a2)
{
  void *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  _BYTE v7[4]; // [sp+4h] [bp-Ch] BYREF
  int v8; // [sp+Ch] [bp-4h] BYREF

  sub_3AC20C(&v8, "Chest", v7);
  TileEntity::TileEntity((int)this, 2, (int *)a2);
  v4 = (void *)(v8 - 12);
  if ( (int *)(v8 - 12) != &dword_FAFC38 )
  {
    v5 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v4);
  }
  FillingContainer::FillingContainer((ChestTileEntity *)((char *)this + 96), 0x1Bu, 0, 0);
  *((_DWORD *)this + 32) = 0;
  *((_DWORD *)this + 33) = 0;
  *((_DWORD *)this + 34) = 0;
  *(_DWORD *)this = &off_43C088;
  *((_DWORD *)this + 24) = &off_43C0E0;
  *((_BYTE *)this + 140) = 0;
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 37) = 0;
  *((_BYTE *)this + 164) = 0;
  *((_DWORD *)this + 43) = 0;
  *((_BYTE *)this + 152) = 1;
  *((_DWORD *)this + 15) = 1;
}


// ===== _ZN15ChestTileEntity15getModelOffsetXEv @ 0x298b80 =====
float __fastcall ChestTileEntity::getModelOffsetX(ChestTileEntity *this)
{
  int v1; // r2

  if ( !*((_BYTE *)this + 152) )
    return 0.0;
  v1 = *((_DWORD *)this + 37);
  if ( *((_BYTE *)this + 165) )
  {
    if ( *(_DWORD *)(v1 + 12) >= *((_DWORD *)this + 3) )
      return 0.5;
    else
      return -0.5;
  }
  else if ( *(_DWORD *)(v1 + 4) >= *((_DWORD *)this + 1) )
  {
    return 0.5;
  }
  else
  {
    return -0.5;
  }
}


// ===== _ZN15ChestTileEntity10_getCenterERfS0_S0_ @ 0x298bc4 =====
_DWORD *__fastcall ChestTileEntity::_getCenter(_DWORD *this, float *a2, float *a3, float *a4)
{
  int v4; // r2
  int v5; // r5
  float v6; // s14
  float v7; // s15

  *a3 = (float)(int)*(this + 2);
  v4 = *(this + 37);
  if ( v4 )
  {
    v5 = *(this + 1);
    this = (_DWORD *)*(this + 3);
    v6 = (float)(v5 + *(_DWORD *)(v4 + 4)) * 0.5;
    v7 = (float)((int)this + *(_DWORD *)(v4 + 12)) * 0.5;
  }
  else
  {
    v6 = (float)(int)*(this + 1);
    v7 = (float)(int)*(this + 3);
  }
  *a2 = v6;
  *a4 = v7;
  return this;
}


// ===== _ZN15ChestTileEntity12_canOpenThisER6Player @ 0x298c28 =====
int __fastcall ChestTileEntity::_canOpenThis(ChestTileEntity *this, Player *a2)
{
  int v3; // r7
  int v4; // r6
  const TilePos *v6; // r1
  int v7; // r3
  int v8; // r2
  int result; // r0
  int v10; // r6
  int v11; // r0
  int v12; // r3
  int v13; // r4
  int v14; // r1
  _BYTE v15[4]; // [sp+0h] [bp-10h] BYREF
  int v16; // [sp+4h] [bp-Ch] BYREF
  int v17; // [sp+8h] [bp-8h]
  int v18; // [sp+Ch] [bp-4h]

  v3 = *((_DWORD *)this + 3);
  v4 = *((_DWORD *)this + 2);
  v6 = (const TilePos *)*((_DWORD *)a2 + 12);
  v16 = *((_DWORD *)this + 1);
  v18 = v3;
  v17 = v4 + 1;
  TileSource::getTile((TileSource *)v15, v6, (const TilePos *)&v16);
  v7 = Tile::tiles[v15[0]];
  if ( !v7 )
    return 1;
  v8 = *(_DWORD *)(v7 + 108);
  result = *(unsigned __int8 *)(v8 + 1);
  if ( *(_BYTE *)(v8 + 1) )
    return result;
  if ( !*(_BYTE *)(v8 + 12) )
    return 1;
  v10 = *((_DWORD *)this + 3);
  v11 = Tile::tiles[v15[0]];
  v12 = *((_DWORD *)this + 1);
  v13 = *((_DWORD *)this + 2);
  v14 = *((_DWORD *)a2 + 12);
  v18 = v10;
  v16 = v12;
  v17 = v13 + 1;
  return (unsigned __int8)Tile::isObstructingChests(v11, v14, &v16) ^ 1;
}


// ===== _ZN15ChestTileEntity7canOpenER6Player @ 0x298ca0 =====
int __fastcall ChestTileEntity::canOpen(ChestTileEntity *this, Player *a2)
{
  ChestTileEntity *v2; // r4
  Player *v3; // r5
  int result; // r0

  v2 = this;
  v3 = a2;
  if ( *((_DWORD *)this + 37) )
  {
    result = ChestTileEntity::_canOpenThis(this, a2);
    if ( !result )
      return result;
    this = (ChestTileEntity *)*((_DWORD *)v2 + 37);
    a2 = v3;
  }
  return ChestTileEntity::_canOpenThis(this, a2);
}


// ===== _ZN15ChestTileEntity12_canPairWithEP10TileEntityR10TileSource @ 0x298ccc =====
bool __fastcall ChestTileEntity::_canPairWith(ChestTileEntity *this, TileEntity *a2, TileSource *a3)
{
  int Data; // r8
  unsigned __int8 v8; // r0

  if ( !a2 || !TileEntity::isType((int)a2, 2) || *((_DWORD *)a2 + 2) != *((_DWORD *)this + 2) || *((_DWORD *)a2 + 37) )
    return 0;
  Data = TileSource::getData(a3, (ChestTileEntity *)((char *)this + 4));
  if ( Data != TileSource::getData(a3, (TileEntity *)((char *)a2 + 4)) )
    return 0;
  if ( *((_DWORD *)a2 + 1) == *((_DWORD *)this + 1) )
    v8 = Data - 2;
  else
    v8 = Data - 4;
  return v8 > 1u;
}


// ===== _ZN15ChestTileEntity8pairWithEPS_b @ 0x298d34 =====
int __fastcall ChestTileEntity::pairWith(int this, ChestTileEntity *a2, int a3)
{
  int v3; // r4
  int v4; // r3
  _DWORD *v5; // r4
  int v6; // r1
  int v7; // r2
  int v8; // r3
  int v9; // r1
  int v10; // r2
  _DWORD v11[4]; // [sp+0h] [bp-24h] BYREF
  int v12; // [sp+10h] [bp-14h]
  int v13; // [sp+14h] [bp-10h]
  int v14; // [sp+18h] [bp-Ch]

  v3 = *((_DWORD *)a2 + 1);
  v4 = *(_DWORD *)(this + 4);
  *(_DWORD *)(this + 148) = a2;
  *(_BYTE *)(this + 152) = a3;
  *(_BYTE *)(this + 165) = v3 == v4;
  if ( a3 )
  {
    v5 = (_DWORD *)(this + 16);
    AABB::merge((AABB *)v11, (const AABB *)(this + 16), (float *)a2 + 4);
    v6 = v11[1];
    v7 = v11[2];
    v8 = v11[3];
    *v5 = v11[0];
    v5[1] = v6;
    v5[2] = v7;
    v5[3] = v8;
    v5 += 4;
    this = v12;
    v9 = v13;
    v10 = v14;
    *v5 = v12;
    v5[1] = v9;
    v5[2] = v10;
  }
  return this;
}


// ===== _ZN15ChestTileEntity17onNeighborChangedER10TileSourceiii @ 0x298d74 =====
int __fastcall ChestTileEntity::onNeighborChanged(int this, TileSource *a2, int a3, int a4, int a5)
{
  ChestTileEntity *v5; // r4
  int v7; // r8
  TileEntity *TileEntity; // r5

  v5 = (ChestTileEntity *)this;
  if ( !*(_DWORD *)(this + 148) )
  {
    this = TileSource::getLevel(a2);
    v7 = *(unsigned __int8 *)(this + 12);
    if ( !*(_BYTE *)(this + 12) )
    {
      TileEntity = TileSource::getTileEntity(a2, a3, a4, a5);
      this = ChestTileEntity::_canPairWith(v5, TileEntity, a2);
      if ( this )
      {
        ChestTileEntity::pairWith((int)v5, TileEntity, v7);
        return ChestTileEntity::pairWith((int)TileEntity, v5, 1);
      }
    }
  }
  return this;
}


// ===== _ZN15ChestTileEntity7_unpairEv @ 0x298ddc =====
int __fastcall ChestTileEntity::_unpair(int this)
{
  *(_DWORD *)(this + 148) = 0;
  *(_BYTE *)(this + 152) = 1;
  return this;
}


// ===== _ZN15ChestTileEntity6unpairEv @ 0x298dec =====
int __fastcall ChestTileEntity::unpair(ChestTileEntity *this)
{
  int result; // r0

  result = *((_DWORD *)this + 37);
  if ( result )
  {
    ChestTileEntity::_unpair(result);
    ChestTileEntity::_unpair((int)this);
    return TileEntity::_resetAABB(this);
  }
  return result;
}


// ===== _ZN15ChestTileEntity6openByER6Player @ 0x298e0c =====
int __fastcall ChestTileEntity::openBy(int this, Player *a2)
{
  int *v2; // r2
  int v3; // r3
  int v4; // r3

  v2 = (int *)this;
  if ( !*(_BYTE *)(this + 152) )
  {
    do
    {
      v3 = v2[37];
      this = *(unsigned __int8 *)(v3 + 152);
      v2 = (int *)v3;
    }
    while ( !*(_BYTE *)(v3 + 152) );
  }
  if ( !v2[43] )
  {
    v4 = *v2;
    v2[43] = (int)a2;
    v2[42] = 6;
    return (*(int (__fastcall **)(int *, Player *))(v4 + 72))(v2, a2);
  }
  return this;
}


// ===== _ZN15ChestTileEntity4tickEP10TileSource @ 0x2adcd0 =====
void __fastcall ChestTileEntity::tick(ChestTileEntity *this, TileSource *a2)
{
  int Level; // r7
  int v5; // r3
  int v6; // r3
  int v7; // r3
  float v8; // s15
  bool v9; // zf
  char *LevelData; // r0
  int v11; // r3
  TileEntity *TileEntity; // r8
  float v13; // s19
  float v14; // s18
  float v15; // s17
  float v16; // s14
  void *v17; // r0
  int v18; // r3
  float v19; // s14
  float v20; // s19
  float v21; // s18
  float v22; // s17
  float v23; // s14
  unsigned int *v24; // r3
  int v25; // r2
  _BYTE v26[4]; // [sp+10h] [bp-18h] BYREF
  _BYTE v27[4]; // [sp+14h] [bp-14h] BYREF
  float v28; // [sp+18h] [bp-10h] BYREF
  float v29; // [sp+1Ch] [bp-Ch] BYREF
  float v30; // [sp+20h] [bp-8h] BYREF
  int v31; // [sp+24h] [bp-4h] BYREF

  TileEntity::tick((int)this, a2);
  Level = TileSource::getLevel(a2);
  if ( *((_BYTE *)this + 164) )
  {
    TileEntity = TileSource::getTileEntity(a2, *((_DWORD *)this + 39), *((_DWORD *)this + 2), *((_DWORD *)this + 40));
    if ( TileEntity )
    {
      ChestTileEntity::pairWith((int)this, TileEntity, 1);
      ChestTileEntity::pairWith((int)TileEntity, this, 0);
      *((_BYTE *)this + 164) = 0;
    }
  }
  v5 = *((_DWORD *)this + 36) + 1;
  *((_DWORD *)this + 36) = v5;
  if ( v5 > 79 )
  {
    TileSource::tileEvent(a2, (ChestTileEntity *)((char *)this + 4), 1, *((_DWORD *)this + 34));
    *((_DWORD *)this + 36) = 0;
  }
  if ( !*((_DWORD *)this + 43) || (v6 = *((_DWORD *)this + 42) - 1, (*((_DWORD *)this + 42) = v6) != 0) )
  {
    v7 = *((_DWORD *)this + 34);
    v8 = *((float *)this + 32);
    *((float *)this + 33) = v8;
    v9 = v7 == 0;
    if ( v7 > 0 )
      goto LABEL_7;
LABEL_13:
    if ( !v9 )
      return;
    goto LABEL_20;
  }
  LevelData = Level::getLevelData((Level *)Level);
  if ( LevelData::getGameType((LevelData *)LevelData) != 1 )
    (*(void (__fastcall **)(_DWORD, ChestTileEntity *))(**((_DWORD **)this + 43) + 740))(*((_DWORD *)this + 43), this);
  v11 = *((_DWORD *)this + 34);
  v8 = *((float *)this + 32);
  *((_DWORD *)this + 43) = 0;
  --v11;
  *((float *)this + 33) = v8;
  v9 = v11 == 0;
  *((_DWORD *)this + 34) = v11;
  if ( v11 <= 0 )
    goto LABEL_13;
LABEL_7:
  if ( v8 == 0.0 )
  {
    ChestTileEntity::_getCenter(this, &v28, &v29, &v30);
    v13 = v28;
    v14 = v29;
    v15 = v30;
    sub_3AC20C(&v31, "random.chestopen", v26);
    v16 = (double)Random::genrand_int32((Random *)(Level + 96)) * 2.32830644e-10;
    Level::playSound(
      Level,
      COERCE_INT(v13 + 0.5),
      COERCE_INT(v14 + 0.5),
      COERCE_INT(v15 + 0.5),
      (int)&v31,
      COERCE_INT(0.5),
      (float)(v16 * 0.1) + 0.9);
    v17 = (void *)(v31 - 12);
    if ( (int *)(v31 - 12) != &dword_FAFC38 )
    {
      v24 = (unsigned int *)(v31 - 4);
      __dmb(0xFu);
      do
        v25 = __ldrex(v24);
      while ( __strex(v25 - 1, v24) );
      __dmb(0xFu);
      if ( v25 <= 0 )
        operator delete(v17);
    }
    v18 = *((_DWORD *)this + 34);
    if ( v18 )
    {
      if ( v18 <= 0 )
        return;
      v8 = *((float *)this + 32);
      if ( v8 >= 1.0 )
        return;
      goto LABEL_24;
    }
    v8 = *((float *)this + 32);
LABEL_20:
    if ( v8 <= 0.0 )
      return;
    v19 = v8 - 0.1;
    *((float *)this + 32) = v8 - 0.1;
    goto LABEL_25;
  }
  if ( v8 >= 1.0 )
    return;
LABEL_24:
  v19 = v8 + 0.1;
  *((float *)this + 32) = v8 + 0.1;
LABEL_25:
  if ( v19 <= 1.0 )
  {
    if ( v19 < 0.5 && v8 >= 0.5 )
    {
      ChestTileEntity::_getCenter(this, &v28, &v29, &v30);
      v20 = v28;
      v21 = v29;
      v22 = v30;
      sub_3AC20C(&v31, "random.chestclosed", v26);
      v23 = (double)Random::genrand_int32((Random *)(Level + 96)) * 2.32830644e-10;
      Level::playSound(
        Level,
        COERCE_INT(v20 + 0.5),
        COERCE_INT(v21 + 0.5),
        COERCE_INT(v22 + 0.5),
        (int)&v31,
        COERCE_INT(0.5),
        (float)(v23 * 0.1) + 0.9);
      sub_3AA720(v31 - 12, v27);
      v19 = *((float *)this + 32);
    }
    if ( v19 < 0.0 )
      *((_DWORD *)this + 32) = 0;
  }
  else
  {
    *((float *)this + 32) = 1.0;
  }
}


// ===== _ZN15ChestTileEntity4loadEP11CompoundTag @ 0x2ae0d4 =====
void __fastcall ChestTileEntity::load(ChestTileEntity *this, CompoundTag *a2)
{
  _BOOL4 v4; // r0
  char *v5; // r2
  _BOOL4 v6; // r5
  char *v7; // r0
  _BOOL4 v8; // r5
  char *v9; // r0
  int *List; // r5
  char *v11; // r0
  int i; // r4
  const CompoundTag *v13; // r11
  unsigned int Byte; // r2
  char *v15; // r0
  ItemInstance *v16; // r0
  int Int; // r0
  char *v18; // r2
  char *v19; // r3
  bool v20; // zf
  int v21; // r0
  char *v22; // r2
  char *v23; // r3
  unsigned int *v24; // r2
  int v25; // r1
  unsigned int *v26; // r2
  int v27; // r1
  unsigned int *v28; // r2
  int v29; // r3
  unsigned int *v30; // r2
  int v31; // r1
  unsigned int *v32; // r1
  int v33; // lr
  unsigned int *v34; // r3
  int v35; // r2
  int v36; // [sp+4h] [bp-20h]
  unsigned int v37; // [sp+4h] [bp-20h]
  ItemInstance *v38; // [sp+8h] [bp-1Ch]
  char v39[4]; // [sp+14h] [bp-10h] BYREF
  const void *v40[2]; // [sp+1Ch] [bp-8h] BYREF

  TileEntity::load();
  sub_3AC20C(v40, "pairx", v39);
  v4 = CompoundTag::contains((int)a2, v40);
  v5 = (char *)v40[0];
  *((_BYTE *)this + 164) = v4;
  v6 = v4;
  v7 = v5 - 12;
  if ( v5 - 12 != (char *)&dword_FAFC38 )
  {
    v28 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v29 = __ldrex(v28);
    while ( __strex(v29 - 1, v28) );
    __dmb(0xFu);
    if ( v29 <= 0 )
      operator delete(v7);
  }
  if ( v6 )
  {
    sub_3AC20C(v40, "pairx", v39);
    Int = CompoundTag::getInt((int)a2, v40);
    v18 = (char *)v40[0];
    v19 = (char *)v40[0] - 12;
    v20 = (char *)v40[0] - 12 == (char *)&dword_FAFC38;
    *((_DWORD *)this + 39) = Int;
    if ( !v20 )
    {
      v30 = (unsigned int *)(v18 - 4);
      __dmb(0xFu);
      do
        v31 = __ldrex(v30);
      while ( __strex(v31 - 1, v30) );
      __dmb(0xFu);
      if ( v31 <= 0 )
        operator delete(v19);
    }
    sub_3AC20C(v40, "pairz", v39);
    v21 = CompoundTag::getInt((int)a2, v40);
    v22 = (char *)v40[0];
    v23 = (char *)v40[0] - 12;
    v20 = (char *)v40[0] - 12 == (char *)&dword_FAFC38;
    *((_DWORD *)this + 40) = v21;
    if ( !v20 )
    {
      v24 = (unsigned int *)(v22 - 4);
      __dmb(0xFu);
      do
        v25 = __ldrex(v24);
      while ( __strex(v25 - 1, v24) );
      __dmb(0xFu);
      if ( v25 <= 0 )
        operator delete(v23);
    }
  }
  sub_3AC20C(v40, "Items", v39);
  v8 = CompoundTag::contains((int)a2, v40);
  v9 = (char *)v40[0] - 12;
  if ( (char *)v40[0] - 12 != (char *)&dword_FAFC38 )
  {
    v26 = (unsigned int *)((char *)v40[0] - 4);
    __dmb(0xFu);
    do
      v27 = __ldrex(v26);
    while ( __strex(v27 - 1, v26) );
    __dmb(0xFu);
    if ( v27 <= 0 )
      operator delete(v9);
  }
  if ( v8 )
  {
    sub_3AC20C(v40, "Items", v39);
    List = CompoundTag::getList((int)a2, v40);
    v11 = (char *)v40[0] - 12;
    if ( (char *)v40[0] - 12 != (char *)&dword_FAFC38 )
    {
      v34 = (unsigned int *)((char *)v40[0] - 4);
      __dmb(0xFu);
      do
        v35 = __ldrex(v34);
      while ( __strex(v35 - 1, v34) );
      __dmb(0xFu);
      if ( v35 <= 0 )
        operator delete(v11);
    }
    for ( i = 0; i < ListTag::size((ListTag *)List); ++i )
    {
      v13 = (const CompoundTag *)ListTag::get((ListTag *)List, i);
      if ( (*(int (__fastcall **)(const CompoundTag *))(*(_DWORD *)v13 + 24))(v13) == 10 )
      {
        sub_3AC20C(v40, "Slot", v39);
        Byte = CompoundTag::getByte((int)v13, v40);
        v15 = (char *)v40[0] - 12;
        if ( (char *)v40[0] - 12 != (char *)&dword_FAFC38 )
        {
          v32 = (unsigned int *)((char *)v40[0] - 4);
          __dmb(0xFu);
          do
            v33 = __ldrex(v32);
          while ( __strex(v33 - 1, v32) );
          __dmb(0xFu);
          if ( v33 <= 0 )
          {
            v37 = Byte;
            operator delete(v15);
            Byte = v37;
          }
        }
        if ( Byte <= 0x1A )
        {
          v16 = *(ItemInstance **)(*((_DWORD *)this + 28) + 4 * (__int16)Byte);
          if ( !v16 )
          {
            v36 = (__int16)Byte;
            v38 = (ItemInstance *)operator new(0x10u);
            ItemInstance::ItemInstance(v38);
            *(_DWORD *)(*((_DWORD *)this + 28) + 4 * v36) = v38;
            v16 = *(ItemInstance **)(*((_DWORD *)this + 28) + 4 * v36);
          }
          ItemInstance::load(v16, v13);
        }
      }
    }
  }
}


// ===== _ZN15ChestTileEntity20_saveClientSideStateER11CompoundTag @ 0x2ae45c =====
int __fastcall ChestTileEntity::_saveClientSideState(ChestTileEntity *this, CompoundTag *a2)
{
  int result; // r0
  int v5; // r7
  char *v6; // r0
  char *v7; // r0
  unsigned int *v8; // r3
  int v9; // r2
  unsigned int *v10; // r3
  int v11; // r2
  _BYTE v12[4]; // [sp+4h] [bp-10h] BYREF
  const void *v13[2]; // [sp+Ch] [bp-8h] BYREF

  result = TileEntity::save(this, a2);
  if ( result )
  {
    if ( *((_DWORD *)this + 37) )
    {
      v5 = *((unsigned __int8 *)this + 152);
      if ( *((_BYTE *)this + 152) )
      {
        sub_3AC20C(v13, "pairx", v12);
        CompoundTag::putInt((int)a2, v13, *(_DWORD *)(*((_DWORD *)this + 37) + 4));
        v6 = (char *)v13[0] - 12;
        if ( (char *)v13[0] - 12 != (char *)&dword_FAFC38 )
        {
          v8 = (unsigned int *)((char *)v13[0] - 4);
          __dmb(0xFu);
          do
            v9 = __ldrex(v8);
          while ( __strex(v9 - 1, v8) );
          __dmb(0xFu);
          if ( v9 <= 0 )
            operator delete(v6);
        }
        sub_3AC20C(v13, "pairz", v12);
        CompoundTag::putInt((int)a2, v13, *(_DWORD *)(*((_DWORD *)this + 37) + 12));
        v7 = (char *)v13[0] - 12;
        if ( (char *)v13[0] - 12 != (char *)&dword_FAFC38 )
        {
          v10 = (unsigned int *)((char *)v13[0] - 4);
          __dmb(0xFu);
          do
            v11 = __ldrex(v10);
          while ( __strex(v11 - 1, v10) );
          __dmb(0xFu);
          if ( v11 <= 0 )
            operator delete(v7);
        }
        return v5;
      }
    }
  }
  return result;
}


// ===== _ZN15ChestTileEntity4saveEP11CompoundTag @ 0x2ae534 =====
int __fastcall ChestTileEntity::save(ChestTileEntity *this, CompoundTag *a2)
{
  int v4; // r11
  ItemInstance *v5; // r0
  int v6; // r5
  char *v7; // r0
  char *v8; // r2
  char *v9; // r0
  unsigned int *v10; // r3
  int v11; // r2
  unsigned int *v12; // r2
  int v13; // r1
  int v14; // [sp+0h] [bp-24h]
  ListTag *v15; // [sp+4h] [bp-20h]
  char v17[4]; // [sp+10h] [bp-14h] BYREF
  char v18[4]; // [sp+14h] [bp-10h] BYREF
  char *v19; // [sp+18h] [bp-Ch] BYREF
  const void *v20[2]; // [sp+1Ch] [bp-8h] BYREF

  v14 = ChestTileEntity::_saveClientSideState(this, a2);
  if ( v14 )
  {
    v4 = 0;
    v15 = (ListTag *)operator new(0x14u);
    ListTag::ListTag(v15);
    do
    {
      v5 = *(ItemInstance **)(*((_DWORD *)this + 28) + 4 * v4);
      if ( v5 && !ItemInstance::isNull(v5) )
      {
        ItemInstance::save((ItemInstance *)&v19, *(__int16 **)(*((_DWORD *)this + 28) + 4 * v4));
        v6 = (int)v19;
        sub_3AC20C(v20, "Slot", v17);
        CompoundTag::putByte(v6, v20, (unsigned __int8)v4);
        v7 = (char *)v20[0] - 12;
        if ( (char *)v20[0] - 12 != (char *)&dword_FAFC38 )
        {
          v12 = (unsigned int *)((char *)v20[0] - 4);
          __dmb(0xFu);
          do
            v13 = __ldrex(v12);
          while ( __strex(v13 - 1, v12) );
          __dmb(0xFu);
          if ( v13 <= 0 )
            operator delete(v7);
        }
        v8 = v19;
        v19 = 0;
        v20[0] = v8;
        ListTag::add((int)v15, (int *)v20);
        if ( v20[0] )
          (*(void (__fastcall **)(const void *))(*(_DWORD *)v20[0] + 4))(v20[0]);
        if ( v19 )
          (*(void (__fastcall **)(char *))(*(_DWORD *)v19 + 4))(v19);
      }
      ++v4;
    }
    while ( v4 != 27 );
    sub_3AC20C(&v19, "Items", v18);
    v20[0] = v15;
    CompoundTag::put((int)a2, (const void **)&v19, v20);
    if ( v20[0] )
      (*(void (__fastcall **)(const void *))(*(_DWORD *)v20[0] + 4))(v20[0]);
    v9 = v19 - 12;
    if ( v19 - 12 != (char *)&dword_FAFC38 )
    {
      v10 = (unsigned int *)(v19 - 4);
      __dmb(0xFu);
      do
        v11 = __ldrex(v10);
      while ( __strex(v11 - 1, v10) );
      __dmb(0xFu);
      if ( v11 <= 0 )
        operator delete(v9);
    }
  }
  return v14;
}


// ===== _ZN15ChestTileEntity15getUpdatePacketEv @ 0x2aecf4 =====
ChestTileEntity *__fastcall ChestTileEntity::getUpdatePacket(ChestTileEntity *this, ChestTileEntity *a2)
{
  Packet *v4; // r4
  int v5; // lr
  int v6; // r2
  _DWORD v8[8]; // [sp+0h] [bp-20h] BYREF
  _DWORD v9[9]; // [sp+20h] [bp+0h] BYREF

  CompoundTag::CompoundTag((CompoundTag *)v8);
  ChestTileEntity::_saveClientSideState(a2, (CompoundTag *)v8);
  CompoundTag::CompoundTag(v9, v8);
  v4 = (Packet *)operator new(0x3Cu);
  Packet::Packet(v4);
  v5 = *((_DWORD *)a2 + 2);
  v6 = *((_DWORD *)a2 + 3);
  *((_DWORD *)v4 + 4) = *((_DWORD *)a2 + 1);
  *((_DWORD *)v4 + 5) = v5;
  *(_DWORD *)v4 = &off_43A880;
  *((_DWORD *)v4 + 6) = v6;
  CompoundTag::CompoundTag((_DWORD *)v4 + 7, v9);
  CompoundTag::~CompoundTag((CompoundTag *)v9);
  *(_DWORD *)this = v4;
  CompoundTag::~CompoundTag((CompoundTag *)v8);
  return this;
}


// ===== _ZN15ChestTileEntity10setRemovedEv @ 0x2aed70 =====
int __fastcall ChestTileEntity::setRemoved(ChestTileEntity *this)
{
  (*(void (__fastcall **)(ChestTileEntity *))(*(_DWORD *)this + 40))(this);
  return TileEntity::setRemoved((int)this);
}


// ===== DATA _ZTV15ChestTileEntity @ 0x43c080 =====
// hex: 0000000000000000b9922800f1922800d5e02a0035e52a00d1dc2a00d1d01500
// ===== DATA _ZTV15ChestTileEntity_ptr @ 0x483148 =====
// hex: 80c04300c8b14300d8ca430028c0430008b5430038ca4300a8d0430050cf4300
