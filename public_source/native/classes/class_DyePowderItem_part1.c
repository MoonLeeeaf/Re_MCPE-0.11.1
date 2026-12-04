// ===== _ZN13DyePowderItemD2Ev @ 0x1cdbac =====
// Alternative name is '_ZN13DyePowderItemD1Ev'
void __fastcall DyePowderItem::~DyePowderItem(DyePowderItem *this)
{
  void *v2; // r0
  int v3; // r3
  void *v4; // r0
  int v5; // r3
  void *v6; // r0
  int v7; // r3
  void *v8; // r0
  unsigned int *v9; // r3
  int v10; // r2
  unsigned int *v11; // r3
  int v12; // r2
  unsigned int *v13; // r3
  int v14; // r2

  v2 = (void *)*((_DWORD *)this + 19);
  *(_DWORD *)this = &off_431F60;
  if ( v2 )
    operator delete(v2);
  v3 = *((_DWORD *)this + 18);
  v4 = (void *)(v3 - 12);
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v4);
  }
  v5 = *((_DWORD *)this + 17);
  v6 = (void *)(v5 - 12);
  *(_DWORD *)this = &off_4382E8;
  if ( (int *)(v5 - 12) != &dword_FAFC38 )
  {
    v13 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v6);
  }
  v7 = *((_DWORD *)this + 2);
  v8 = (void *)(v7 - 12);
  if ( (int *)(v7 - 12) != &dword_FAFC38 )
  {
    v11 = (unsigned int *)(v7 - 4);
    __dmb(0xFu);
    do
      v12 = __ldrex(v11);
    while ( __strex(v12 - 1, v11) );
    __dmb(0xFu);
    if ( v12 <= 0 )
      operator delete(v8);
  }
}


// ===== _ZN13DyePowderItemD0Ev @ 0x1ce398 =====
void __fastcall DyePowderItem::~DyePowderItem(DyePowderItem *this)
{
  void *v2; // r0
  int v3; // r3
  void *v4; // r0
  int v5; // r3
  void *v6; // r0
  int v7; // r3
  void *v8; // r0
  unsigned int *v9; // r3
  int v10; // r2
  unsigned int *v11; // r3
  int v12; // r2
  unsigned int *v13; // r3
  int v14; // r2

  v2 = (void *)*((_DWORD *)this + 19);
  *(_DWORD *)this = &off_431F60;
  if ( v2 )
    operator delete(v2);
  v3 = *((_DWORD *)this + 18);
  v4 = (void *)(v3 - 12);
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v4);
  }
  v5 = *((_DWORD *)this + 17);
  v6 = (void *)(v5 - 12);
  *(_DWORD *)this = &off_4382E8;
  if ( (int *)(v5 - 12) != &dword_FAFC38 )
  {
    v13 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v6);
  }
  v7 = *((_DWORD *)this + 2);
  v8 = (void *)(v7 - 12);
  if ( (int *)(v7 - 12) != &dword_FAFC38 )
  {
    v11 = (unsigned int *)(v7 - 4);
    __dmb(0xFu);
    do
      v12 = __ldrex(v11);
    while ( __strex(v12 - 1, v11) );
    __dmb(0xFu);
    if ( v12 <= 0 )
      operator delete(v8);
  }
  operator delete(this);
}


// ===== _ZN13DyePowderItem13interactEnemyEP12ItemInstanceP3MobP6Player @ 0x1d75cc =====
unsigned __int8 *__fastcall DyePowderItem::interactEnemy(DyePowderItem *this, ItemInstance *a2, Mob *a3, Player *a4)
{
  unsigned __int8 *result; // r0
  char v8; // r7
  int v9; // r7
  char AuxValue; // r7
  int v11; // r7

  if ( (*(int (__fastcall **)(Mob *))(*(_DWORD *)a3 + 308))(a3) != 5901 )
  {
    result = (unsigned __int8 *)(*(int (__fastcall **)(Mob *))(*(_DWORD *)a3 + 308))(a3);
    if ( result != (_BYTE *)&stru_5708.st_value + 2 )
      return result;
    AuxValue = ItemInstance::getAuxValue(a2);
    result = (unsigned __int8 *)(*(int (__fastcall **)(Mob *))(*(_DWORD *)a3 + 744))(a3);
    if ( !result )
      return result;
    result = (unsigned __int8 *)Wolf::getCollarColor(a3);
    v11 = ~AuxValue & 0xF;
    if ( result == (unsigned __int8 *)v11 )
      return result;
    result = Wolf::setCollarColor(a3, v11);
    if ( !a4 )
      return result;
    return (unsigned __int8 *)Player::useItem(a4, a2);
  }
  v8 = ItemInstance::getAuxValue(a2);
  result = (unsigned __int8 *)Sheep::isSheared(a3);
  if ( !result )
  {
    result = (unsigned __int8 *)Sheep::getColor(a3);
    v9 = ~v8 & 0xF;
    if ( result != (unsigned __int8 *)v9 )
    {
      result = Sheep::setColor(a3, v9);
      if ( a4 )
        return (unsigned __int8 *)Player::useItem(a4, a2);
    }
  }
  return result;
}


// ===== _ZN13DyePowderItemC2Ei @ 0x1f22a4 =====
// Alternative name is '_ZN13DyePowderItemC1Ei'
void __fastcall DyePowderItem::DyePowderItem(DyePowderItem *this, int a2)
{
  int TextureItem; // r7
  int v4; // r3
  void *v5; // r0
  unsigned int *v6; // r3
  int v7; // r2
  _BYTE v8[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v9[2]; // [sp+Ch] [bp-8h] BYREF

  Item::Item(this, a2);
  *(_DWORD *)this = &off_431F60;
  TextureAtlasTextureItem::TextureAtlasTextureItem((DyePowderItem *)((char *)this + 72));
  Item::setStackedByData(this, 1);
  Item::setMaxDamage(this, 0);
  sub_3AC20C(v9, "dye_powder", v8);
  TextureItem = Item::getTextureItem(v9);
  sub_3AB964((char *)this + 72, TextureItem);
  std::vector<TextureUVCoordinateSet>::operator=((_DWORD *)this + 19, (_DWORD *)(TextureItem + 4));
  v4 = v9[0];
  *((_DWORD *)this + 22) = *(_DWORD *)(TextureItem + 16);
  v5 = (void *)(v4 - 12);
  if ( (int *)(v4 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v4 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v5);
  }
}


// ===== _ZN13DyePowderItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x204904 =====
int __fastcall DyePowderItem::useOn(
        DyePowderItem *this,
        ItemInstance *a2,
        Player *a3,
        int a4,
        int a5,
        int a6,
        unsigned __int8 a7,
        float a8,
        float a9,
        float a10)
{
  const TilePos *v10; // r9
  int v12; // r7
  int v14; // r6
  int v15; // r1
  int v16; // r4
  int v18; // r0
  int v19; // r4
  unsigned __int8 v20; // r0
  unsigned __int8 v21; // [sp+20h] [bp-1Ch] BYREF
  RotatedPillarTile *v22; // [sp+21h] [bp-1Bh]
  unsigned __int8 v23[4]; // [sp+28h] [bp-14h] BYREF
  _DWORD v24[4]; // [sp+2Ch] [bp-10h] BYREF

  v10 = (const TilePos *)*((_DWORD *)a3 + 12);
  v12 = a6;
  v14 = a4;
  v24[0] = a4;
  v24[1] = a5;
  v24[2] = a6;
  TileSource::getTileAndData((TileSource *)&v21, v10, (const TilePos *)v24);
  if ( ItemInstance::getAuxValue(a2) != 15 )
  {
    if ( ItemInstance::getAuxValue(a2) == 3
      && v21 == *(unsigned __int8 *)(Tile::log + 68)
      && RotatedPillarTile::getType((RotatedPillarTile *)(unsigned __int8)v22, v15) == 3
      && a7 > 1u )
    {
      switch ( a7 )
      {
        case 2u:
          v12 = a6 - 1;
          break;
        case 3u:
          v12 = a6 + 1;
          break;
        case 4u:
          --v14;
          break;
        case 5u:
          ++v14;
          break;
      }
      v16 = 1;
      if ( TileSource::isEmptyTile(v10, v14, a5, v12) )
      {
        v20 = (*(int (__fastcall **)(int, Player *, int, int, int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)Tile::cocoa + 160))(
                Tile::cocoa,
                a3,
                v14,
                a5,
                v12,
                (char)a7,
                LODWORD(a8),
                LODWORD(a9),
                LODWORD(a10),
                0);
        v23[0] = *(_BYTE *)(Tile::cocoa + 68);
        v23[1] = v20;
        TileSource::setTileAndData(v10, v14, a5, v12, v23, 11);
        Player::useItem(a3, a2);
      }
      return v16;
    }
    return 0;
  }
  v18 = Tile::tiles[v21];
  if ( !v18 )
    return 0;
  v19 = (*(int (__fastcall **)(int, const TilePos *, int, int, int))(*(_DWORD *)v18 + 8))(v18, v10, v14, a5, a6);
  if ( !v19 )
    return 0;
  Player::useItem(a3, a2);
  return v19;
}


// ===== DATA _ZN13DyePowderItem9COLOR_RGBE @ 0x3ef7d0 =====
// hex: 1b1b1e002c31b3001a513b001a30510092312500be2f7b009776280097762800
// ===== DATA _ZTV13DyePowderItem @ 0x431f58 =====
// hex: 0000000000000000addb1c0099e31c0035212500392125003d21250079411c00
// ===== DATA _ZN13DyePowderItem11COLOR_DESCSE_ptr @ 0x482150 =====
// hex: 5cc9f90008d9f900bcd9f900081f430010c9f900781a4300a0f94200c0b84300
// ===== DATA _ZTV13DyePowderItem_ptr @ 0x482190 =====
// hex: 581f4300dcd9f90048d9f900f99f1c00e4d9f9009cd9f90055a01c0008314300
// ===== DATA _ZN13DyePowderItem11COLOR_DESCSE @ 0xf9c95c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
