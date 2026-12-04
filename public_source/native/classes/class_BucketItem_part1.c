// ===== _ZN10BucketItem15getMaxStackSizeEPK12ItemInstance @ 0x196ddc =====
int __fastcall BucketItem::getMaxStackSize(BucketItem *this, const ItemInstance *a2)
{
  if ( ItemInstance::getAuxValue(a2) )
    return 1;
  else
    return 16;
}


// ===== _ZN10BucketItem15useTimeDepletedEP12ItemInstanceP5LevelP6Player @ 0x197df4 =====
BucketItem *__fastcall BucketItem::useTimeDepleted(BucketItem *this, ItemInstance *a2, Level *a3, Player *a4, Mob *a5)
{
  int v7; // r1
  int v8; // r2
  char v9; // r3
  _DWORD v11[3]; // [sp+0h] [bp-14h] BYREF
  char v12; // [sp+Ch] [bp-8h]

  if ( !*((_BYTE *)a4 + 12) )
    Mob::removeAllEffects(a5);
  ItemInstance::remove(a3, 1);
  ItemInstance::ItemInstance((ItemInstance *)v11, (const Item *)Item::bucket);
  if ( *(_BYTE *)a3 )
  {
    (*(void (__fastcall **)(_DWORD, _DWORD *))(**((_DWORD **)a5 + 814) + 44))(*((_DWORD *)a5 + 814), v11);
  }
  else
  {
    v7 = v11[1];
    v8 = v11[2];
    v9 = v12;
    *(_DWORD *)a3 = v11[0];
    *((_DWORD *)a3 + 1) = v7;
    *((_BYTE *)a3 + 12) = v9;
    *((_DWORD *)a3 + 2) = v8;
  }
  ItemInstance::ItemInstance(this, a3);
  return this;
}


// ===== _ZN10BucketItem3useER12ItemInstanceR6Player @ 0x199528 =====
ItemInstance *__fastcall BucketItem::use(BucketItem *this, ItemInstance *a2, Player *a3)
{
  int v7; // r0
  _BYTE v8[20]; // [sp+0h] [bp-14h] BYREF

  if ( (unsigned __int8)ItemInstance::getAuxValue(a2) != 1 || *((_BYTE *)a3 + 3196) )
    return a2;
  ItemInstance::ItemInstance((ItemInstance *)v8, a2);
  v7 = (*(int (__fastcall **)(BucketItem *))(*(_DWORD *)this + 48))(this);
  Player::startUsingItem(a3, v8, v7);
  return a2;
}


// ===== _ZN10BucketItemD2Ev @ 0x19b20c =====
// Alternative name is '_ZN10BucketItemD1Ev'
void __fastcall BucketItem::~BucketItem(BucketItem *this)
{
  int v1; // r2
  void *v3; // r0
  int v4; // r3
  void *v5; // r0
  unsigned int *v6; // r2
  int v7; // r3
  unsigned int *v8; // r3
  int v9; // r2

  v1 = *((_DWORD *)this + 17);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_4382E8;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v3);
  }
  v4 = *((_DWORD *)this + 2);
  v5 = (void *)(v4 - 12);
  if ( (int *)(v4 - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v4 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v5);
  }
}


// ===== _ZN10BucketItemD0Ev @ 0x19b93c =====
void __fastcall BucketItem::~BucketItem(BucketItem *this)
{
  int v1; // r2
  void *v3; // r0
  int v4; // r3
  void *v5; // r0
  unsigned int *v6; // r2
  int v7; // r3
  unsigned int *v8; // r3
  int v9; // r2

  v1 = *((_DWORD *)this + 17);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_4382E8;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v3);
  }
  v4 = *((_DWORD *)this + 2);
  v5 = (void *)(v4 - 12);
  if ( (int *)(v4 - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v4 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v5);
  }
  operator delete(this);
}


// ===== _ZN10BucketItemC2Ei @ 0x1a34e8 =====
// Alternative name is '_ZN10BucketItemC1Ei'
void __fastcall BucketItem::BucketItem(BucketItem *this, int a2)
{
  int TextureItem; // r9
  void *v4; // r0
  _DWORD *v5; // r0
  int v6; // r1
  int v7; // r2
  int v8; // r3
  int v9; // r1
  int v10; // r2
  int v11; // r3
  _DWORD *v12; // r0
  int v13; // r1
  int v14; // r2
  int v15; // r3
  int v16; // r1
  int v17; // r2
  int v18; // r3
  _DWORD *v19; // r0
  int v20; // r1
  int v21; // r2
  int v22; // r3
  int v23; // r1
  int v24; // r2
  int v25; // r3
  _DWORD *v26; // r0
  int v27; // r1
  int v28; // r2
  int v29; // r3
  int v30; // r1
  int v31; // r2
  int v32; // r3
  unsigned int *v33; // r3
  int v34; // r2
  _BYTE v35[4]; // [sp+4h] [bp-Ch] BYREF
  int v36; // [sp+Ch] [bp-4h] BYREF

  Item::Item(this, a2);
  *(_DWORD *)this = &off_42BC18;
  TextureUVCoordinateSet::TextureUVCoordinateSet((BucketItem *)((char *)this + 72));
  TextureUVCoordinateSet::TextureUVCoordinateSet((BucketItem *)((char *)this + 104));
  TextureUVCoordinateSet::TextureUVCoordinateSet((BucketItem *)((char *)this + 136));
  TextureUVCoordinateSet::TextureUVCoordinateSet((BucketItem *)((char *)this + 168));
  sub_3AC20C(&v36, "bucket", v35);
  TextureItem = Item::getTextureItem(&v36);
  v4 = (void *)(v36 - 12);
  if ( (int *)(v36 - 12) != &dword_FAFC38 )
  {
    v33 = (unsigned int *)(v36 - 4);
    __dmb(0xFu);
    do
      v34 = __ldrex(v33);
    while ( __strex(v34 - 1, v33) );
    __dmb(0xFu);
    if ( v34 <= 0 )
      operator delete(v4);
  }
  v5 = (_DWORD *)TextureAtlasTextureItem::operator[](TextureItem, 0);
  v6 = v5[1];
  v7 = v5[2];
  v8 = v5[3];
  *((_DWORD *)this + 18) = *v5;
  *((_DWORD *)this + 19) = v6;
  *((_DWORD *)this + 20) = v7;
  *((_DWORD *)this + 21) = v8;
  v9 = v5[5];
  v10 = v5[6];
  v11 = v5[7];
  *((_DWORD *)this + 22) = v5[4];
  *((_DWORD *)this + 23) = v9;
  *((_DWORD *)this + 24) = v10;
  *((_DWORD *)this + 25) = v11;
  v12 = (_DWORD *)TextureAtlasTextureItem::operator[](TextureItem, 1);
  v13 = v12[1];
  v14 = v12[2];
  v15 = v12[3];
  *((_DWORD *)this + 34) = *v12;
  *((_DWORD *)this + 35) = v13;
  *((_DWORD *)this + 36) = v14;
  *((_DWORD *)this + 37) = v15;
  v16 = v12[5];
  v17 = v12[6];
  v18 = v12[7];
  *((_DWORD *)this + 38) = v12[4];
  *((_DWORD *)this + 39) = v16;
  *((_DWORD *)this + 40) = v17;
  *((_DWORD *)this + 41) = v18;
  v19 = (_DWORD *)TextureAtlasTextureItem::operator[](TextureItem, 2);
  v20 = v19[1];
  v21 = v19[2];
  v22 = v19[3];
  *((_DWORD *)this + 42) = *v19;
  *((_DWORD *)this + 43) = v20;
  *((_DWORD *)this + 44) = v21;
  *((_DWORD *)this + 45) = v22;
  v23 = v19[5];
  v24 = v19[6];
  v25 = v19[7];
  *((_DWORD *)this + 46) = v19[4];
  *((_DWORD *)this + 47) = v23;
  *((_DWORD *)this + 48) = v24;
  *((_DWORD *)this + 49) = v25;
  v26 = (_DWORD *)TextureAtlasTextureItem::operator[](TextureItem, 3);
  v27 = v26[1];
  v28 = v26[2];
  v29 = v26[3];
  *((_DWORD *)this + 26) = *v26;
  *((_DWORD *)this + 27) = v27;
  *((_DWORD *)this + 28) = v28;
  *((_DWORD *)this + 29) = v29;
  v30 = v26[5];
  v31 = v26[6];
  v32 = v26[7];
  *((_DWORD *)this + 30) = v26[4];
  *((_DWORD *)this + 31) = v30;
  *((_DWORD *)this + 32) = v31;
  *((_DWORD *)this + 33) = v32;
  Item::setStackedByData(this, 1);
  Item::setMaxDamage(this, 0);
}


// ===== _ZN10BucketItem11emptyBucketEP10TileSource8FullTileiii @ 0x1a3600 =====
int __fastcall BucketItem::emptyBucket(int a1, TileSource *a2, unsigned __int8 *a3, int a4, int a5, int a6)
{
  int result; // r0
  unsigned __int8 v10; // lr
  int v11; // r2
  int Level; // r5
  float v13; // s8
  float v14; // s14
  _BYTE v15[4]; // [sp+14h] [bp-14h] BYREF
  _BYTE v16[4]; // [sp+18h] [bp-10h] BYREF
  _BYTE v17[4]; // [sp+1Ch] [bp-Ch] BYREF
  _DWORD v18[2]; // [sp+20h] [bp-8h] BYREF

  result = *a3;
  if ( *a3 )
  {
    TileSource::getTile((TileSource *)v15, (int)a2, a4, a5);
    if ( !v15[0] || (result = *(unsigned __int8 *)(TileSource::getMaterial(a2, a4, a5, a6) + 3)) != 0 )
    {
      v10 = a3[1];
      LOBYTE(v18[0]) = *a3;
      BYTE1(v18[0]) = v10;
      TileSource::setTileAndData(a2, a4, a5, a6, v18, 11);
      v11 = *(__int16 *)a3;
      LOWORD(v18[0]) = *(unsigned __int8 *)(Tile::water + 68);
      if ( v11 == SLOWORD(v18[0])
        && (*(unsigned __int8 *)(Tile::fire + 68) == v15[0]
         || *(unsigned __int8 *)(Tile::lava + 68) == v15[0]
         || *(unsigned __int8 *)(Tile::calmLava + 68) == v15[0]) )
      {
        Level = TileSource::getLevel(a2);
        sub_3AC20C(v18, "random.fizz", v16);
        v13 = (double)Random::genrand_int32((Random *)(Level + 96)) * 2.32830644e-10;
        v14 = (double)Random::genrand_int32((Random *)(Level + 96)) * 2.32830644e-10;
        Level::playSound(
          Level,
          COERCE_INT((float)a4 + 0.5),
          COERCE_INT((float)a5 + 0.5),
          COERCE_INT((float)a6 + 0.5),
          (int)v18,
          COERCE_INT(0.5),
          (float)((float)(v13 - v14) * 0.8) + 2.6);
        sub_3AA720(v18[0] - 12, v17);
      }
      return 1;
    }
  }
  return result;
}


// ===== _ZN10BucketItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x1a3798 =====
int __fastcall BucketItem::useOn(
        BucketItem *this,
        ItemInstance *a2,
        Player *a3,
        int a4,
        int a5,
        int a6,
        char a7,
        float a8,
        float a9,
        float a10)
{
  unsigned __int8 AuxValue; // r0
  TileSource *v15; // r9
  int v16; // r8
  int Material; // r0
  int v18; // r8
  int result; // r0
  unsigned __int8 *v20; // r3
  int v21; // r1
  int v22; // r2
  char v23; // r3
  _DWORD v24[3]; // [sp+8h] [bp-14h] BYREF
  char v25; // [sp+14h] [bp-8h]

  AuxValue = ItemInstance::getAuxValue(a2);
  v15 = (TileSource *)*((_DWORD *)a3 + 12);
  v16 = AuxValue;
  if ( (int)FillingContainer::getEmptySlotsCount(*((FillingContainer **)a3 + 814)) > 0 || *(_BYTE *)a2 == 1 )
  {
    if ( !v16 )
      goto LABEL_3;
LABEL_11:
    if ( v16 == 1 )
      return 0;
    if ( a7 )
    {
      switch ( a7 )
      {
        case 1:
          ++a5;
          break;
        case 2:
          --a6;
          break;
        case 3:
          ++a6;
          break;
        case 4:
          --a4;
          break;
        case 5:
          ++a4;
          break;
      }
    }
    else
    {
      --a5;
    }
    LOWORD(v24[0]) = (unsigned __int8)v16;
    if ( !BucketItem::emptyBucket((int)this, v15, (unsigned __int8 *)v24, a4, a5, a6) )
      return 0;
    ItemInstance::ItemInstance((ItemInstance *)v24, (const Item *)Item::bucket, 1, 0);
    Player::useItem(a3, a2);
    if ( !*(_BYTE *)a2 )
    {
LABEL_26:
      v21 = v24[1];
      v22 = v24[2];
      v23 = v25;
      *(_DWORD *)a2 = v24[0];
      *((_DWORD *)a2 + 1) = v21;
      *((_BYTE *)a2 + 12) = v23;
      *((_DWORD *)a2 + 2) = v22;
      return 1;
    }
LABEL_28:
    (*(void (__fastcall **)(_DWORD, _DWORD *))(**((_DWORD **)a3 + 814) + 44))(*((_DWORD *)a3 + 814), v24);
    return 1;
  }
  if ( v16 )
    goto LABEL_11;
  if ( *((_BYTE *)a3 + 3199) )
  {
LABEL_3:
    Material = TileSource::getMaterial(v15, a4, a5, a6);
    v18 = Material;
    if ( Material != Material::water && Material != Material::lava || TileSource::getData(v15, a4, a5, a6) )
      return 0;
    TileSource::removeTile(v15, a4, a5, a6);
    result = *((unsigned __int8 *)a3 + 3199);
    if ( *((_BYTE *)a3 + 3199) )
      return result;
    if ( v18 == Material::water )
      v20 = (unsigned __int8 *)(Tile::water + 68);
    else
      v20 = (unsigned __int8 *)(Tile::lava + 68);
    ItemInstance::ItemInstance((ItemInstance *)v24, (const Item *)Item::bucket, 1, *v20);
    ItemInstance::remove(a2, 1);
    if ( !*(_BYTE *)a2 )
      goto LABEL_26;
    goto LABEL_28;
  }
  return 0;
}


// ===== DATA _ZTV10BucketItem @ 0x42bc10 =====
// hex: 00000000000000000db219003db91900dd6d1900392125003d21250029601900
// ===== DATA _ZTV10BucketItem_ptr @ 0x481d74 =====
// hex: 10bc42001cccf90014bcf50028be420068ed470028b84200a8bf420008bcf500
