// ===== _ZN8GameModeD2Ev @ 0x2519e4 =====
// Alternative name is '_ZN8GameModeD1Ev'
void __fastcall GameMode::~GameMode(GameMode *this)
{
  *(_DWORD *)this = &off_439020;
}


// ===== _ZN8GameMode16stopDestroyBlockEP6Player @ 0x2519fc =====
void __fastcall GameMode::stopDestroyBlock(GameMode *this, Player *a2)
{
  ;
}


// ===== _ZN8GameMode13canHurtPlayerEv @ 0x251a00 =====
int __fastcall GameMode::canHurtPlayer(GameMode *this)
{
  return 0;
}


// ===== _ZN8GameMode14isCreativeTypeEv @ 0x251a04 =====
int __fastcall GameMode::isCreativeType(GameMode *this)
{
  return 0;
}


// ===== _ZN8GameMode14isSurvivalTypeEv @ 0x251a08 =====
int __fastcall GameMode::isSurvivalType(GameMode *this)
{
  return 0;
}


// ===== _ZN8GameMode13initAbilitiesER9Abilities @ 0x251a0c =====
void __fastcall GameMode::initAbilities(GameMode *this, Abilities *a2)
{
  ;
}


// ===== _ZN8GameMode17startDestroyBlockEP6Playeriiia @ 0x251a24 =====
int __fastcall GameMode::startDestroyBlock(GameMode *this, Player *a2, int a3, int a4, int a5, char a6)
{
  int result; // r0

  if ( !(*(int (__fastcall **)(Player *))(*(_DWORD *)a2 + 552))(a2) )
    return (*(int (__fastcall **)(GameMode *, Player *, int, int, int, _DWORD))(*(_DWORD *)this + 12))(
             this,
             a2,
             a3,
             a4,
             a5,
             a6);
  result = (*(int (__fastcall **)(Player *))(*(_DWORD *)a2 + 552))(a2);
  if ( Item::bow != *(_DWORD *)(result + 4) || !Item::bow )
    return (*(int (__fastcall **)(GameMode *, Player *, int, int, int, _DWORD))(*(_DWORD *)this + 12))(
             this,
             a2,
             a3,
             a4,
             a5,
             a6);
  return result;
}


// ===== _ZN8GameMode25handleInventoryMouseClickEiiiP6Player @ 0x251a88 =====
int __fastcall GameMode::handleInventoryMouseClick(GameMode *this, int a2, int a3, int a4, Player *a5)
{
  return 0;
}


// ===== _ZN8GameMode20handleCloseInventoryEiP6Player @ 0x251a8c =====
void __fastcall GameMode::handleCloseInventory(GameMode *this, int a2, Player *a3)
{
  ;
}


// ===== _ZN8GameMode12getPickRangeEv @ 0x251a90 =====
int __fastcall GameMode::getPickRange(GameMode *this)
{
  return 1084227584;
}


// ===== _ZN8GameMode10initPlayerEP6Player @ 0x251a98 =====
int __fastcall GameMode::initPlayer(GameMode *this, Player *a2)
{
  return (*(int (__fastcall **)(GameMode *, char *))(*(_DWORD *)this + 72))(this, (char *)a2 + 3196);
}


// ===== _ZN8GameMode4tickEv @ 0x251aa8 =====
int __fastcall GameMode::tick(int this)
{
  *(_DWORD *)(this + 4) = *(_DWORD *)(this + 8);
  return this;
}


// ===== _ZN8GameModeD0Ev @ 0x2529a8 =====
void __fastcall GameMode::~GameMode(GameMode *this)
{
  *(_DWORD *)this = &off_439020;
  operator delete(this);
}


// ===== _ZN8GameMode8interactEP6PlayerP6Entity @ 0x25343c =====
int __fastcall GameMode::interact(GameMode *this, Player *a2, Entity *a3)
{
  return Player::interact(a2, a3);
}


// ===== _ZN8GameMode16releaseUsingItemEP6Player @ 0x25349c =====
int __fastcall GameMode::releaseUsingItem(GameMode *this, Player *a2)
{
  __int64 v4; // r4
  int *v5; // r0
  int v6; // r12
  _DWORD v8[10]; // [sp+0h] [bp-34h] BYREF
  __int64 v9; // [sp+28h] [bp-Ch]

  if ( *(_BYTE *)(*((_DWORD *)this + 4) + 12) )
  {
    v4 = *(_QWORD *)Entity::getUniqueID(a2);
    Packet::Packet((Packet *)v8);
    v5 = (int *)*((_DWORD *)this + 3);
    v6 = *v5;
    v9 = v4;
    LODWORD(v4) = *(_DWORD *)(v6 + 8);
    v8[0] = &off_42D190;
    memset(&v8[4], 0, 16);
    v8[8] = 5;
    ((void (__fastcall *)(int *, _DWORD *))v4)(v5, v8);
  }
  return Player::releaseUsingItem(a2);
}


// ===== _ZN8GameMode6attackEP6PlayerP6Entity @ 0x254dc4 =====
int __fastcall GameMode::attack(GameMode *this, Player *a2, Entity *a3)
{
  int v3; // r3
  int result; // r0

  v3 = *((_DWORD *)this + 4);
  if ( *(_BYTE *)(v3 + 14) )
  {
    result = (*(int (__fastcall **)(Entity *))(*(_DWORD *)a3 + 308))(a3);
    if ( result == 319 )
      return result;
    if ( !*(_BYTE *)(*((_DWORD *)this + 4) + 15) )
      return Player::attack(a2, a3);
  }
  else if ( !*(_BYTE *)(v3 + 15) )
  {
    return Player::attack(a2, a3);
  }
  result = Entity::isMob(a3);
  if ( !result )
    return Player::attack(a2, a3);
  return result;
}


// ===== _ZN8GameModeC2ER12PacketSenderR5LevelR9Vibration @ 0x25e16c =====
// Alternative name is '_ZN8GameModeC1ER12PacketSenderR5LevelR9Vibration'
_DWORD *__fastcall GameMode::GameMode(_DWORD *result, int a2, int a3, int a4)
{
  result[1] = 0;
  result[2] = 0;
  *result = &off_439020;
  result[6] = 0;
  result[7] = 0;
  result[3] = a2;
  result[4] = a3;
  result[5] = a4;
  return result;
}


// ===== _ZN8GameMode14getHitProgressEf @ 0x25e19c =====
int __fastcall GameMode::getHitProgress(GameMode *this, float a2)
{
  float v2; // s15
  bool v3; // cc
  float v4; // s14

  v2 = *((float *)this + 2);
  v3 = v2 <= 0.0;
  if ( v2 <= 0.0 )
  {
    v4 = 0.0;
  }
  else
  {
    v4 = *((float *)this + 1);
    v2 = v2 - v4;
  }
  if ( !v3 )
    v4 = v4 + (float)(a2 * v2);
  return LODWORD(v4);
}


// ===== _ZN8GameMode12destroyBlockEP6Playeriiia @ 0x265778 =====
int __fastcall GameMode::destroyBlock(GameMode *this, Player *a2, int a3, int a4, int a5, signed __int8 a6)
{
  const TilePos *v6; // r4
  int v9; // r5
  int v11; // r2
  __int64 v12; // r4
  int *v13; // r2
  int v14; // r3
  void (__fastcall *v15)(int *, int *); // r3
  __int64 *UniqueID; // r0
  void (__fastcall *v17)(_DWORD, int *); // r3
  __int64 v18; // r8
  int v19; // [sp+8h] [bp-58h]
  int Data; // [sp+Ch] [bp-54h]
  int v21; // [sp+14h] [bp-4Ch] BYREF
  int v22; // [sp+18h] [bp-48h]
  int v23; // [sp+1Ch] [bp-44h]
  _DWORD v24[3]; // [sp+20h] [bp-40h] BYREF
  _DWORD v25[3]; // [sp+2Ch] [bp-34h] BYREF
  int v26[4]; // [sp+38h] [bp-28h] BYREF
  __int64 v27; // [sp+48h] [bp-18h]
  int v28; // [sp+50h] [bp-10h]
  int v29; // [sp+54h] [bp-Ch]
  int v30; // [sp+58h] [bp-8h]
  int v31[10]; // [sp+60h] [bp+0h] BYREF
  __int64 v32; // [sp+88h] [bp+28h]

  v6 = (const TilePos *)*((_DWORD *)a2 + 12);
  v21 = a3;
  v22 = a4;
  v23 = a5;
  TileSource::getTile((TileSource *)v31, v6, (const TilePos *)&v21);
  v9 = Tile::tiles[LOBYTE(v31[0])];
  if ( !v9
    || *(_BYTE *)(*((_DWORD *)this + 4) + 17)
    && v9 != Tile::leaves
    && v9 != Tile::leaves2
    && *(_DWORD *)(v9 + 108) != Material::plant )
  {
    return 0;
  }
  Tile::destroyEffect(v9, v6, &v21, (int)&Vec3::ZERO);
  Data = TileSource::getData(v6, (const TilePos *)&v21);
  (*(void (__fastcall **)(int, Player *, int, int, int, int))(*(_DWORD *)v9 + 92))(v9, a2, v21, v22, v23, Data);
  LOWORD(v31[0]) = FullTile::AIR;
  if ( !TileSource::setTileAndData(v6, &v21, (unsigned __int8 *)v31, 11) )
    return 0;
  v11 = *((_DWORD *)this + 4);
  v24[0] = 1056964608;
  v19 = v11;
  v24[1] = 1056964608;
  v24[2] = 1056964608;
  TilePos::TilePos(v25, v24);
  v26[1] = v25[1] + v22;
  v26[2] = v25[2] + v23;
  v26[0] = v25[0] + v21;
  Vec3::Vec3((float *)v31, v26);
  Level::broadcastLevelEvent(v19, 2001, v31, *(unsigned __int8 *)(v9 + 68) + (Data << 12), 0);
  (*(void (__fastcall **)(int, const TilePos *, int, int, int, int))(*(_DWORD *)v9 + 88))(v9, v6, v21, v22, v23, Data);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 5) + 8))(*((_DWORD *)this + 5), 24);
  v12 = *(_QWORD *)Entity::getUniqueID(a2);
  Packet::Packet((Packet *)v31);
  v13 = (int *)*((_DWORD *)this + 3);
  v32 = v12;
  v31[0] = (int)&off_42D190;
  v14 = *v13;
  memset(&v31[4], 0, 16);
  v15 = *(void (__fastcall **)(int *, int *))(v14 + 8);
  v31[8] = 2;
  v15(v13, v31);
  Packet::Packet((Packet *)v26);
  v26[0] = (int)&off_437920;
  UniqueID = (__int64 *)Entity::getUniqueID(a2);
  LODWORD(v12) = *((_DWORD *)this + 3);
  v17 = *(void (__fastcall **)(_DWORD, int *))(*(_DWORD *)v12 + 8);
  v18 = *UniqueID;
  v28 = v21;
  v29 = v22;
  v27 = v18;
  v30 = v23;
  v17(v12, v26);
  return 1;
}


// ===== _ZN8GameMode7useItemER6PlayerR12ItemInstance @ 0x26d50c =====
bool __fastcall GameMode::useItem(GameMode *this, Player *a2, ItemInstance *a3)
{
  int v6; // r10
  ItemInstance *v7; // r0
  ItemInstance *v8; // r2
  __int64 v10; // r4
  float v11; // s13
  float v12; // s14
  float v13; // s12
  ItemInstance *v14; // [sp+0h] [bp-84h]
  float v15[3]; // [sp+Ch] [bp-78h] BYREF
  _BYTE v16[16]; // [sp+18h] [bp-6Ch] BYREF
  _DWORD v17[4]; // [sp+28h] [bp-5Ch] BYREF
  _BYTE v18[16]; // [sp+38h] [bp-4Ch] BYREF
  int v19; // [sp+48h] [bp-3Ch]
  int v20; // [sp+4Ch] [bp-38h]
  int v21; // [sp+50h] [bp-34h]
  int v22; // [sp+54h] [bp-30h]
  int v23; // [sp+58h] [bp-2Ch]
  int v24; // [sp+5Ch] [bp-28h]
  __int64 v25; // [sp+60h] [bp-24h]
  __int16 Id; // [sp+68h] [bp-1Ch]
  __int16 AuxValue; // [sp+6Ah] [bp-1Ah]
  _BYTE v28[24]; // [sp+6Ch] [bp-18h] BYREF

  v6 = *(unsigned __int8 *)a3;
  ItemInstance::ItemInstance((ItemInstance *)v16, a3);
  v7 = (ItemInstance *)ItemInstance::use(a3, a2);
  v8 = v7;
  if ( *(_BYTE *)(*((_DWORD *)a2 + 14) + 12) )
  {
    v14 = v7;
    v10 = *(_QWORD *)Entity::getUniqueID(a2);
    Packet::Packet((Packet *)v17);
    v11 = *((float *)a2 + 105);
    v12 = *((float *)a2 + 107);
    v13 = *((float *)a2 + 106) * 32768.0;
    v17[0] = &off_42A508;
    v15[1] = v13;
    v15[2] = v12 * 32768.0;
    v15[0] = v11 * 32768.0;
    TilePos::TilePos(v18, v15);
    v19 = 0;
    v18[12] = -1;
    v20 = 0;
    v21 = 0;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v25 = v10;
    Id = ItemInstance::getId((ItemInstance *)v16);
    AuxValue = ItemInstance::getAuxValue((ItemInstance *)v16);
    ItemInstance::ItemInstance((ItemInstance *)v28);
    (*(void (__fastcall **)(_DWORD, _DWORD *))(**((_DWORD **)this + 3) + 8))(*((_DWORD *)this + 3), v17);
    v8 = v14;
    if ( v14 != a3 )
      return 1;
  }
  else if ( v7 != a3 )
  {
    return 1;
  }
  return *(unsigned __int8 *)v8 != v6;
}


// ===== _ZN8GameMode9useItemOnER6PlayerP12ItemInstanceRK7TilePosaRK4Vec3 @ 0x26dd10 =====
int __fastcall GameMode::useItemOn(_DWORD **a1, int a2, ItemInstance *a3, int *a4, char a5, float *a6)
{
  float v10; // s13
  int v11; // r3
  float v12; // s14
  const ItemInstance *v13; // r1
  int result; // r0
  __int16 AuxValue; // r0
  Player *v16; // r1
  int v17; // r6
  int v18; // r2
  int v19; // r3
  char v20; // r4
  __int16 v21; // r5
  int v22; // r6
  float v23; // [sp+1Ch] [bp-Ch] BYREF
  float v24; // [sp+20h] [bp-8h]
  float v25; // [sp+24h] [bp-4h]
  float v26[23]; // [sp+28h] [bp+0h] BYREF

  Vec3::Vec3(v26, a4);
  v10 = *a6;
  v11 = *(unsigned __int8 *)(*(_DWORD *)(a2 + 56) + 12);
  v12 = a6[2] - v26[2];
  v24 = a6[1] - v26[1];
  v25 = v12;
  v23 = v10 - v26[0];
  if ( v11 )
  {
    UseItemPacket::UseItemPacket((int)v26, a4, a5, a3, (Entity *)a2, (int *)&v23);
    (*(void (__fastcall **)(_DWORD *, float *))(*a1[3] + 8))(a1[3], v26);
  }
  TileSource::getTile((TileSource *)v26, *(const TilePos **)(a2 + 48), (const TilePos *)a4);
  if ( *(unsigned __int8 *)(Tile::invisible_bedrock + 68) == LOBYTE(v26[0]) )
    return 0;
  if ( !LOBYTE(v26[0])
    || (result = (*(int (__fastcall **)(_DWORD, int, int, int, int))(*(_DWORD *)Tile::tiles[LOBYTE(v26[0])] + 148))(
                   Tile::tiles[LOBYTE(v26[0])],
                   a2,
                   *a4,
                   a4[1],
                   a4[2])) == 0 )
  {
    if ( ItemInstance::isItem((_BOOL4)a3, v13) )
    {
      if ( !((int (__fastcall *)(_DWORD **))(*a1)[16])(a1) )
        return ItemInstance::useOn(a3, (Player *)a2, *a4, a4[1], a4[2], a5, v23, v24, v25);
      AuxValue = ItemInstance::getAuxValue(a3);
      v16 = (Player *)a2;
      v17 = a4[2];
      v18 = *a4;
      v19 = a4[1];
      v20 = *(_BYTE *)a3;
      v21 = AuxValue;
      v22 = ItemInstance::useOn(a3, v16, v18, v19, v17, a5, v23, v24, v25);
      ItemInstance::setAuxValue((int)a3, v21);
      *(_BYTE *)a3 = v20;
      return v22;
    }
    return 0;
  }
  return result;
}


// ===== DATA _ZTV8GameMode @ 0x439018 =====
// hex: 0000000000000000e5192500a9292500251a2500795726007c6a3600fd192500
// ===== DATA _ZTV8GameMode_ptr @ 0x482e74 =====
// hex: 18904300a081430040a6430008814300e8974300bdd32500d15b250051472800
