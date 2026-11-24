// ===== _ZN17FurnaceTileEntity9startOpenER6Player @ 0x2b0368 =====
void __fastcall FurnaceTileEntity::startOpen(FurnaceTileEntity *this, Player *a2)
{
  ;
}


// ===== _ZN17FurnaceTileEntity8stopOpenER6Player @ 0x2b0374 =====
void __fastcall FurnaceTileEntity::stopOpen(FurnaceTileEntity *this, Player *a2)
{
  ;
}


// ===== _ZN17FurnaceTileEntity10isFinishedEv @ 0x2b03a8 =====
int __fastcall FurnaceTileEntity::isFinished(FurnaceTileEntity *this)
{
  if ( *((_BYTE *)this + 164) )
    return *((unsigned __int8 *)this + 165);
  else
    return *((unsigned __int8 *)this + 164);
}


// ===== _ZN17FurnaceTileEntity7setItemEiP12ItemInstance @ 0x2b2548 =====
int __fastcall FurnaceTileEntity::setItem(FurnaceTileEntity *this, int a2, ItemInstance *a3)
{
  char *v3; // r5
  int v5; // r1
  int v6; // r7
  int v7; // r6

  v3 = (char *)this + 16 * a2 + 112;
  v5 = *((_DWORD *)a3 + 2);
  v6 = *(_DWORD *)a3;
  *((_DWORD *)v3 + 2) = *((_DWORD *)a3 + 1);
  *((_DWORD *)v3 + 3) = v5;
  *((_DWORD *)v3 + 1) = v6;
  v3[16] = *((_BYTE *)a3 + 12);
  v7 = *(unsigned __int8 *)a3;
  if ( v7 > (*(int (__fastcall **)(FurnaceTileEntity *))(*(_DWORD *)this + 68))(this) )
    v3[4] = (*(int (__fastcall **)(FurnaceTileEntity *))(*(_DWORD *)this + 68))(this);
  return TileEntity::setChanged((int)this);
}


// ===== _ZN17FurnaceTileEntity10removeItemEii @ 0x2b258c =====
FurnaceTileEntity *__fastcall FurnaceTileEntity::removeItem(FurnaceTileEntity *this, int a2, int a3, int a4)
{
  int v4; // r6
  _BYTE v8[20]; // [sp+0h] [bp-14h] BYREF

  v4 = a2 + 16 * (a3 + 7);
  if ( ItemInstance::isNull((ItemInstance *)(v4 + 4)) )
  {
    ItemInstance::ItemInstance(this);
    return this;
  }
  else
  {
    if ( *(unsigned __int8 *)(v4 + 4) <= a4 )
    {
      ItemInstance::ItemInstance((ItemInstance *)v8, (const ItemInstance *)(v4 + 4));
      ItemInstance::setNull(v4 + 4);
      ItemInstance::ItemInstance(this, (const ItemInstance *)v8);
    }
    else
    {
      ItemInstance::remove((ItemInstance *)(v4 + 4), a4);
      ItemInstance::ItemInstance(this, (const ItemInstance *)(v4 + 4));
    }
    return this;
  }
}


// ===== _ZN17FurnaceTileEntityD2Ev @ 0x2b25f0 =====
// Alternative name is '_ZN17FurnaceTileEntityD1Ev'
void __fastcall FurnaceTileEntity::~FurnaceTileEntity(FurnaceTileEntity *this)
{
  *(_DWORD *)this = &off_43FCC0;
  *((_DWORD *)this + 24) = &off_42D098;
  TileEntity::~TileEntity(this);
}


// ===== _ZN17FurnaceTileEntityD0Ev @ 0x2b2624 =====
void __fastcall FurnaceTileEntity::~FurnaceTileEntity(FurnaceTileEntity *this)
{
  FurnaceTileEntity::~FurnaceTileEntity(this);
  operator delete(this);
}


// ===== _ZN17FurnaceTileEntity10setRemovedEv @ 0x2b2640 =====
int __fastcall FurnaceTileEntity::setRemoved(int this)
{
  if ( !*(_BYTE *)(this + 100) )
    return TileEntity::setRemoved(this);
  return this;
}


// ===== _ZN17FurnaceTileEntityC1ERK7TilePos @ 0x2c9a50 =====
// Alternative name is '_ZN17FurnaceTileEntityC2ERK7TilePos'
void __fastcall FurnaceTileEntity::FurnaceTileEntity(FurnaceTileEntity *this, const TilePos *a2)
{
  void *v4; // r0
  FurnaceTileEntity *v5; // r5
  ItemInstance *v6; // r0
  unsigned int *v7; // r3
  int v8; // r2
  _BYTE v9[4]; // [sp+4h] [bp-10h] BYREF
  int v10; // [sp+Ch] [bp-8h] BYREF

  sub_3AC20C(&v10, "Furnace", v9);
  TileEntity::TileEntity((int)this, 1, (int *)a2);
  v4 = (void *)(v10 - 12);
  if ( (int *)(v10 - 12) != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v10 - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v4);
  }
  v5 = (FurnaceTileEntity *)((char *)this + 116);
  *((_BYTE *)this + 100) = 0;
  *((_DWORD *)this + 26) = 0;
  *(_DWORD *)this = &off_43FCC0;
  *((_DWORD *)this + 24) = &off_43FD1C;
  *((_DWORD *)this + 27) = 0;
  *((_DWORD *)this + 28) = 0;
  do
  {
    v6 = v5;
    v5 = (FurnaceTileEntity *)((char *)v5 + 16);
    ItemInstance::ItemInstance(v6);
  }
  while ( v5 != (FurnaceTileEntity *)((char *)this + 164) );
  *((_BYTE *)this + 164) = 0;
  *((_BYTE *)this + 165) = 0;
}


// ===== _ZN17FurnaceTileEntity15getBurnProgressEi @ 0x2c9af8 =====
int __fastcall FurnaceTileEntity::getBurnProgress(FurnaceTileEntity *this, int a2)
{
  return *((_DWORD *)this + 28) * a2 / 200;
}


// ===== _ZN17FurnaceTileEntity14getLitProgressEi @ 0x2c9b14 =====
int __fastcall FurnaceTileEntity::getLitProgress(FurnaceTileEntity *this, int a2)
{
  int v3; // r1
  int result; // r0

  v3 = *((_DWORD *)this + 27);
  if ( !v3 )
  {
    v3 = 200;
    *((_DWORD *)this + 27) = 200;
  }
  result = *((_DWORD *)this + 26) * a2 / v3;
  if ( result >= a2 )
    return a2;
  return result;
}


// ===== _ZN17FurnaceTileEntity5isLitEv @ 0x2c9b34 =====
bool __fastcall FurnaceTileEntity::isLit(FurnaceTileEntity *this)
{
  return *((_DWORD *)this + 26) > 0;
}


// ===== _ZN17FurnaceTileEntity7canBurnEv @ 0x2c9b40 =====
bool __fastcall FurnaceTileEntity::canBurn(FurnaceTileEntity *this)
{
  ItemInstance *v1; // r4
  const ItemInstance *Instance; // r0
  int v5; // r7
  unsigned int v6; // r4
  unsigned int v7; // r4
  _BYTE v8[20]; // [sp+0h] [bp-14h] BYREF

  v1 = (FurnaceTileEntity *)((char *)this + 116);
  if ( ItemInstance::isNull((FurnaceTileEntity *)((char *)this + 116)) )
    return 0;
  Instance = (const ItemInstance *)FurnaceRecipes::getInstance(0);
  FurnaceRecipes::getResult((FurnaceRecipes *)v8, Instance, v1);
  if ( ItemInstance::isNull((ItemInstance *)v8) )
    return 0;
  if ( ItemInstance::isNull((FurnaceTileEntity *)((char *)this + 148)) )
    return 1;
  if ( !ItemInstance::sameItemAndAux((FurnaceTileEntity *)((char *)this + 148), (ItemInstance *)v8) )
    return 0;
  v5 = *((unsigned __int8 *)this + 148);
  if ( v5 < (*(int (__fastcall **)(FurnaceTileEntity *))(*(_DWORD *)this + 68))(this) )
  {
    v7 = *((unsigned __int8 *)this + 148);
    if ( v7 < ItemInstance::getMaxStackSize((FurnaceTileEntity *)((char *)this + 148)) )
      return 1;
  }
  v6 = *((unsigned __int8 *)this + 148);
  return v6 < ItemInstance::getMaxStackSize((ItemInstance *)v8);
}


// ===== _ZN17FurnaceTileEntity4burnEv @ 0x2c9bc0 =====
int __fastcall FurnaceTileEntity::burn(FurnaceTileEntity *this)
{
  int result; // r0
  const ItemInstance *Instance; // r0
  int v4; // r3
  int v5; // r1
  int v6; // r2
  char v7; // r3
  int v8; // [sp+0h] [bp-14h] BYREF
  int v9; // [sp+4h] [bp-10h]
  int v10; // [sp+8h] [bp-Ch]
  char v11; // [sp+Ch] [bp-8h]

  result = FurnaceTileEntity::canBurn(this);
  if ( result )
  {
    Instance = (const ItemInstance *)FurnaceRecipes::getInstance((FurnaceRecipes *)result);
    FurnaceRecipes::getResult((FurnaceRecipes *)&v8, Instance, (FurnaceTileEntity *)((char *)this + 116));
    if ( ItemInstance::isNull((FurnaceTileEntity *)((char *)this + 148)) )
    {
      v5 = v9;
      v6 = v10;
      v7 = v11;
      *((_DWORD *)this + 37) = v8;
      *((_DWORD *)this + 38) = v5;
      *((_BYTE *)this + 160) = v7;
      *((_DWORD *)this + 39) = v6;
    }
    else
    {
      v4 = *((_DWORD *)this + 38);
      if ( v4 == v9 && v4 )
        ItemInstance::add((FurnaceTileEntity *)((char *)this + 148), 1);
    }
    result = (int)ItemInstance::remove((FurnaceTileEntity *)((char *)this + 116), 1);
    if ( !*((_BYTE *)this + 116) )
      return ItemInstance::setNull((int)this + 116);
  }
  return result;
}


// ===== _ZN17FurnaceTileEntity15getBurnDurationEPK12ItemInstance @ 0x2c9c34 =====
int __fastcall FurnaceTileEntity::getBurnDuration(FurnaceTileEntity *this, const ItemInstance *a2)
{
  int v3; // r5

  if ( ItemInstance::isNull(this) )
    return 0;
  v3 = *(__int16 *)(*((_DWORD *)this + 1) + 18);
  if ( v3 <= 255 && *(_DWORD *)(Tile::tiles[v3] + 108) == Material::wood )
    return 300;
  if ( v3 == *(__int16 *)(Item::stick + 18) )
    return 100;
  if ( v3 == *(__int16 *)(Item::coal + 18) )
    return 1600;
  if ( v3 == *(__int16 *)(Item::bucket + 18) && ItemInstance::getAuxValue(this) == *(unsigned __int8 *)(Tile::lava + 68) )
    return 20000;
  if ( v3 == *(unsigned __int8 *)(Tile::sapling + 68) )
    return 100;
  if ( v3 == *(unsigned __int8 *)(Tile::coalBlock + 68) )
    return 16000;
  if ( v3 == *(__int16 *)(Item::bow + 18)
    || v3 == *(__int16 *)(Item::bowl + 18)
    || v3 == *(__int16 *)(Item::shovel_wood + 18)
    || v3 == *(__int16 *)(Item::hoe_wood + 18)
    || v3 == *(__int16 *)(Item::pickAxe_wood + 18)
    || v3 == *(__int16 *)(Item::hatchet_wood + 18)
    || v3 == *(__int16 *)(Item::sword_wood + 18) )
  {
    return 200;
  }
  if ( v3 == *(__int16 *)(Item::boat + 18) )
    return 1200;
  return 0;
}


// ===== _ZN17FurnaceTileEntity4tickEP10TileSource @ 0x2c9d9c =====
int __fastcall FurnaceTileEntity::tick(FurnaceTileEntity *this, TileSource *a2)
{
  int v4; // r3
  int v5; // r5
  int result; // r0
  int v7; // r7
  const ItemInstance *v8; // r1
  int BurnDuration; // r0
  int v10; // r3
  int v11; // [sp+4h] [bp-4h]

  TileEntity::tick((int)this, a2);
  v4 = *((_DWORD *)this + 26);
  v5 = v4 > 0;
  if ( v4 > 0 )
    *((_DWORD *)this + 26) = v4 - 1;
  result = TileSource::getLevel(a2);
  if ( !*(_BYTE *)(result + 12) )
  {
    v7 = *((_DWORD *)this + 26);
    if ( v7 || !FurnaceTileEntity::canBurn(this) )
    {
      v7 = 0;
    }
    else
    {
      BurnDuration = FurnaceTileEntity::getBurnDuration((FurnaceTileEntity *)((char *)this + 132), v8);
      *((_DWORD *)this + 26) = BurnDuration;
      *((_DWORD *)this + 27) = BurnDuration;
      if ( BurnDuration > 0 )
      {
        v7 = 1;
        if ( !ItemInstance::isNull((FurnaceTileEntity *)((char *)this + 132)) )
        {
          v7 = 1;
          ItemInstance::useAsFuel((const Item **)this + 33);
        }
      }
    }
    if ( FurnaceTileEntity::isLit(this) && FurnaceTileEntity::canBurn(this) )
    {
      v10 = *((_DWORD *)this + 28) + 1;
      *((_DWORD *)this + 28) = v10;
      if ( v10 == 200 )
      {
        *((_DWORD *)this + 28) = 0;
        FurnaceTileEntity::burn(this);
        result = *((_DWORD *)this + 26) > 0;
        if ( v5 == result )
          return TileEntity::setChanged((int)this);
        goto LABEL_12;
      }
    }
    else
    {
      *((_DWORD *)this + 28) = 0;
    }
    if ( *((int *)this + 26) > 0 )
      result = (int)&dword_0 + 1;
    else
      result = 0;
    if ( v5 != result )
    {
LABEL_12:
      FurnaceTile::setLit(
        (FurnaceTile *)result,
        a2,
        *((TileSource **)this + 1),
        *((_DWORD *)this + 2),
        *((_DWORD *)this + 3),
        v11);
      return TileEntity::setChanged((int)this);
    }
    if ( v7 )
      return TileEntity::setChanged((int)this);
  }
  if ( !v5 )
    *((_BYTE *)this + 165) = 1;
  return result;
}


// ===== _ZN17FurnaceTileEntity6isFuelEPK12ItemInstance @ 0x2c9e74 =====
bool __fastcall FurnaceTileEntity::isFuel(FurnaceTileEntity *this, const ItemInstance *a2)
{
  return FurnaceTileEntity::getBurnDuration(this, a2) > 0;
}


// ===== _ZN17FurnaceTileEntity11isSlotEmptyEi @ 0x2c9e84 =====
bool __fastcall FurnaceTileEntity::isSlotEmpty(FurnaceTileEntity *this, int a2)
{
  return ItemInstance::isNull((FurnaceTileEntity *)((char *)this + 16 * a2 + 116));
}


// ===== _ZN17FurnaceTileEntity4saveEP11CompoundTag @ 0x2d9c10 =====
int __fastcall FurnaceTileEntity::save(FurnaceTileEntity *this, CompoundTag *a2)
{
  int v4; // r7
  char *v6; // r0
  char *v7; // r0
  __int16 *v8; // r5
  int v9; // r4
  ListTag *v10; // r11
  char *v11; // r0
  unsigned int *v12; // r3
  int v13; // r2
  char *v14; // r0
  char *v15; // r3
  unsigned int *v16; // r3
  int v17; // r2
  unsigned int *v18; // r3
  int v19; // r2
  unsigned int *v20; // r3
  int v21; // r2
  int v22; // [sp+0h] [bp-24h]
  char v23[4]; // [sp+10h] [bp-14h] BYREF
  char v24[4]; // [sp+14h] [bp-10h] BYREF
  char *v25; // [sp+18h] [bp-Ch] BYREF
  const void *v26[2]; // [sp+1Ch] [bp-8h] BYREF

  v4 = TileEntity::save(this, a2);
  if ( v4 )
  {
    sub_3AC20C(v26, "BurnTime", v24);
    CompoundTag::putShort((int)a2, v26, *((__int16 *)this + 52));
    v6 = (char *)v26[0] - 12;
    if ( (char *)v26[0] - 12 != (char *)&dword_FAFC38 )
    {
      v18 = (unsigned int *)((char *)v26[0] - 4);
      __dmb(0xFu);
      do
        v19 = __ldrex(v18);
      while ( __strex(v19 - 1, v18) );
      __dmb(0xFu);
      if ( v19 <= 0 )
        operator delete(v6);
    }
    sub_3AC20C(v26, "CookTime", v24);
    CompoundTag::putShort((int)a2, v26, *((__int16 *)this + 56));
    v7 = (char *)v26[0] - 12;
    if ( (char *)v26[0] - 12 != (char *)&dword_FAFC38 )
    {
      v20 = (unsigned int *)((char *)v26[0] - 4);
      __dmb(0xFu);
      do
        v21 = __ldrex(v20);
      while ( __strex(v21 - 1, v20) );
      __dmb(0xFu);
      if ( v21 <= 0 )
        operator delete(v7);
    }
    v8 = (__int16 *)((char *)this + 116);
    v9 = 0;
    v10 = (ListTag *)operator new(0x14u);
    ListTag::ListTag(v10);
    do
    {
      if ( !ItemInstance::isNull((ItemInstance *)v8) )
      {
        ItemInstance::save((ItemInstance *)&v25, v8);
        v22 = (int)v25;
        sub_3AC20C(v26, "Slot", v23);
        CompoundTag::putByte(v22, v26, (unsigned __int8)v9);
        v14 = (char *)v26[0] - 12;
        if ( (char *)v26[0] - 12 != (char *)&dword_FAFC38 )
        {
          v16 = (unsigned int *)((char *)v26[0] - 4);
          __dmb(0xFu);
          do
            v17 = __ldrex(v16);
          while ( __strex(v17 - 1, v16) );
          __dmb(0xFu);
          if ( v17 <= 0 )
            operator delete(v14);
        }
        v15 = v25;
        v25 = 0;
        v26[0] = v15;
        ListTag::add((int)v10, (int *)v26);
        if ( v26[0] )
          (*(void (__fastcall **)(const void *))(*(_DWORD *)v26[0] + 4))(v26[0]);
        if ( v25 )
          (*(void (__fastcall **)(char *))(*(_DWORD *)v25 + 4))(v25);
      }
      ++v9;
      v8 += 8;
    }
    while ( v9 != 3 );
    sub_3AC20C(&v25, "Items", v24);
    v26[0] = v10;
    CompoundTag::put((int)a2, (const void **)&v25, v26);
    if ( v26[0] )
      (*(void (__fastcall **)(const void *))(*(_DWORD *)v26[0] + 4))(v26[0]);
    v11 = v25 - 12;
    if ( v25 - 12 != (char *)&dword_FAFC38 )
    {
      v12 = (unsigned int *)(v25 - 4);
      __dmb(0xFu);
      do
        v13 = __ldrex(v12);
      while ( __strex(v13 - 1, v12) );
      __dmb(0xFu);
      if ( v13 <= 0 )
        operator delete(v11);
    }
  }
  return v4;
}


// ===== _ZN17FurnaceTileEntity4loadEP11CompoundTag @ 0x2d9fc8 =====
int __fastcall FurnaceTileEntity::load(FurnaceTileEntity *this, CompoundTag *a2)
{
  int *List; // r5
  char *v5; // r0
  int v6; // r4
  ItemInstance *v7; // r10
  const CompoundTag *v8; // r1
  unsigned int Byte; // r11
  char *v10; // r0
  ItemInstance *v11; // r0
  char *v12; // lr
  int v13; // r10
  int v14; // r12
  int Short; // r0
  char *v16; // r2
  char *v17; // r3
  bool v18; // zf
  int v19; // r0
  const ItemInstance *v20; // r1
  char *v21; // r2
  char *v22; // r3
  int result; // r0
  unsigned int *v24; // r2
  int v25; // r1
  unsigned int *v26; // r2
  unsigned int *v27; // r2
  int v28; // r3
  unsigned int *v29; // r2
  _BYTE v30[4]; // [sp+14h] [bp-10h] BYREF
  const void *v31[2]; // [sp+1Ch] [bp-8h] BYREF

  TileEntity::load();
  sub_3AC20C(v31, "Items", v30);
  List = CompoundTag::getList((int)a2, v31);
  v5 = (char *)v31[0] - 12;
  if ( (char *)v31[0] - 12 != (char *)&dword_FAFC38 )
  {
    v27 = (unsigned int *)((char *)v31[0] - 4);
    __dmb(0xFu);
    do
      v28 = __ldrex(v27);
    while ( __strex(v28 - 1, v27) );
    __dmb(0xFu);
    if ( v28 <= 0 )
      operator delete(v5);
  }
  ItemInstance::setNull((int)this + 116);
  v6 = 0;
  ItemInstance::setNull((int)this + 132);
  ItemInstance::setNull((int)this + 148);
  while ( v6 < ListTag::size((ListTag *)List) )
  {
    v7 = (ItemInstance *)ListTag::get((ListTag *)List, v6);
    if ( (*(int (__fastcall **)(ItemInstance *))(*(_DWORD *)v7 + 24))(v7) == 10 )
    {
      sub_3AC20C(v31, "Slot", v30);
      Byte = CompoundTag::getByte((int)v7, v31);
      v10 = (char *)v31[0] - 12;
      if ( (char *)v31[0] - 12 != (char *)&dword_FAFC38 )
      {
        v26 = (unsigned int *)((char *)v31[0] - 4);
        __dmb(0xFu);
        do
          v8 = (const CompoundTag *)__ldrex(v26);
        while ( __strex((unsigned int)v8 - 1, v26) );
        __dmb(0xFu);
        if ( (int)v8 <= 0 )
          operator delete(v10);
      }
      if ( Byte <= 2 )
      {
        v11 = ItemInstance::fromTag(v7, v8);
        v12 = (char *)this + 16 * Byte + 112;
        if ( v11 )
        {
          v13 = *(_DWORD *)v11;
          v14 = *((_DWORD *)v11 + 1);
          *((_DWORD *)v12 + 3) = *((_DWORD *)v11 + 2);
          *((_DWORD *)v12 + 1) = v13;
          *((_DWORD *)v12 + 2) = v14;
          v12[16] = *((_BYTE *)v11 + 12);
          operator delete(v11);
        }
        else
        {
          ItemInstance::setNull((int)this + 16 * Byte + 116);
        }
      }
    }
    ++v6;
  }
  sub_3AC20C(v31, "BurnTime", v30);
  Short = CompoundTag::getShort((int)a2, v31);
  v16 = (char *)v31[0];
  v17 = (char *)v31[0] - 12;
  v18 = (char *)v31[0] - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 26) = Short;
  if ( !v18 )
  {
    v24 = (unsigned int *)(v16 - 4);
    __dmb(0xFu);
    do
      v25 = __ldrex(v24);
    while ( __strex(v25 - 1, v24) );
    __dmb(0xFu);
    if ( v25 <= 0 )
      operator delete(v17);
  }
  sub_3AC20C(v31, "CookTime", v30);
  v19 = CompoundTag::getShort((int)a2, v31);
  v21 = (char *)v31[0];
  v22 = (char *)v31[0] - 12;
  v18 = (char *)v31[0] - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 28) = v19;
  if ( !v18 )
  {
    v29 = (unsigned int *)(v21 - 4);
    __dmb(0xFu);
    do
      v20 = (const ItemInstance *)__ldrex(v29);
    while ( __strex((unsigned int)v20 - 1, v29) );
    __dmb(0xFu);
    if ( (int)v20 <= 0 )
      operator delete(v22);
  }
  result = FurnaceTileEntity::getBurnDuration((FurnaceTileEntity *)((char *)this + 132), v20);
  *((_DWORD *)this + 27) = result;
  return result;
}


// ===== DATA _ZTV17FurnaceTileEntity @ 0x43fcb8 =====
// hex: 0000000000000000f1252b0025262b00c99f2d00119c2d009d9d2c00a9032b00
// ===== DATA _ZTV17FurnaceTileEntity_ptr @ 0x483328 =====
// hex: b8fc430078fb43003cff3e0020d24300f8ff4300f8d5430018ef430038d64300
