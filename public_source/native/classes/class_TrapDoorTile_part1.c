// ===== _ZN12TrapDoorTile6attackEP6Playeriii @ 0x2dba6c =====
int __fastcall TrapDoorTile::attack(TrapDoorTile *this, Player *a2, int a3, int a4, int a5)
{
  return (*(int (__fastcall **)(TrapDoorTile *, Player *, int, int, int))(*(_DWORD *)this + 148))(this, a2, a3, a4, a5);
}


// ===== _ZN12TrapDoorTile3useEP6Playeriii @ 0x2ddea8 =====
int __fastcall TrapDoorTile::use(TrapDoorTile *this, Player *a2, int a3, int a4, int a5)
{
  const TilePos *v8; // r5
  int v9; // r0
  char v11; // [sp+8h] [bp-10h] BYREF
  char v12; // [sp+9h] [bp-Fh]
  int v13[3]; // [sp+Ch] [bp-Ch] BYREF

  if ( *((_DWORD *)this + 27) != Material::metal )
  {
    v8 = (const TilePos *)*((_DWORD *)a2 + 12);
    TileSource::getTileAndData((TileSource *)&v11, v8, a3, a4, a5);
    LOBYTE(v13[0]) = v11;
    v12 ^= 4u;
    BYTE1(v13[0]) = v12;
    TileSource::setTileAndData(v8, a3, a4, a5, (unsigned __int8 *)v13, 3);
    v9 = *((_DWORD *)a2 + 14);
    *(float *)v13 = (float)a3 + 0.5;
    *(float *)&v13[1] = (float)a4 + 0.5;
    *(float *)&v13[2] = (float)a5 + 0.5;
    Level::broadcastLevelEvent(v9, 1003, v13, 0, 0);
  }
  return 1;
}


// ===== _ZN12TrapDoorTile21getPlacementDataValueEP3Mobiiiafffi @ 0x2de504 =====
int __fastcall TrapDoorTile::getPlacementDataValue(
        TrapDoorTile *this,
        Mob *a2,
        int a3,
        int a4,
        int a5,
        char a6,
        float a7,
        float a8,
        float a9,
        int a10)
{
  switch ( a6 )
  {
    case 2:
      return 0;
    case 3:
      return 1;
    case 4:
      return 2;
    case 5:
      return 3;
  }
  return 0;
}


// ===== _ZN12TrapDoorTileD2Ev @ 0x2e165c =====
// Alternative name is '_ZN12TrapDoorTileD1Ev'
void __fastcall TrapDoorTile::~TrapDoorTile(TrapDoorTile *this)
{
  int v1; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v1 = *((_DWORD *)this + 34);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
}


// ===== _ZN12TrapDoorTileD0Ev @ 0x2e1ae0 =====
void __fastcall TrapDoorTile::~TrapDoorTile(TrapDoorTile *this)
{
  int v1; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v1 = *((_DWORD *)this + 34);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
  operator delete(this);
}


// ===== _ZN12TrapDoorTileC1EiPK8Material @ 0x2fed6c =====
// Alternative name is '_ZN12TrapDoorTileC2EiPK8Material'
void __fastcall TrapDoorTile::TrapDoorTile(TrapDoorTile *this, int a2, const Material *a3)
{
  _DWORD *v4; // r9
  int v5; // r1
  int v6; // r2
  int v7; // r3
  char *v8; // r12
  int v9; // r1
  int v10; // r2
  int v11; // r3
  char *v12; // lr
  int v13; // r1
  int v14; // r2
  int v15; // r3
  char *v16; // r12
  int *v17; // lr
  int v18; // r1
  int v19; // r2
  int v20; // r3
  int v21; // r1
  int v22; // r2
  int v23; // r3
  char *v24; // r12
  int v25; // r1
  int v26; // r2
  int v27; // r3
  unsigned int *v28; // r12
  int v29; // r3
  unsigned int *v30; // r12
  unsigned int *v31; // r12
  int v32; // r3
  int v35; // [sp+18h] [bp-34h] BYREF
  int v36; // [sp+1Ch] [bp-30h]
  int v37; // [sp+20h] [bp-2Ch]
  int v38; // [sp+24h] [bp-28h]
  int v39; // [sp+28h] [bp-24h]
  int v40; // [sp+2Ch] [bp-20h]
  int v41; // [sp+30h] [bp-1Ch]
  int v42; // [sp+34h] [bp-18h]
  char v43[4]; // [sp+3Ch] [bp-10h] BYREF
  const void *v44[2]; // [sp+44h] [bp-8h] BYREF

  Tile::Tile(this, a2, a3);
  v4 = (_DWORD *)((char *)this + 36);
  *(_DWORD *)this = &off_442170;
  sub_3AC20C(v44, "trapdoor", v43);
  Tile::getTextureUVCoordinateSet(&v35, (int)this, v44, 0);
  v5 = v36;
  v6 = v37;
  v7 = v38;
  v8 = (char *)v44[0];
  *((_DWORD *)this + 9) = v35;
  *((_DWORD *)this + 10) = v5;
  *((_DWORD *)this + 11) = v6;
  *((_DWORD *)this + 12) = v7;
  v9 = v40;
  v10 = v41;
  v11 = v42;
  v12 = v8 - 12;
  *((_DWORD *)this + 13) = v39;
  *((_DWORD *)this + 14) = v9;
  *((_DWORD *)this + 15) = v10;
  *((_DWORD *)this + 16) = v11;
  if ( v8 - 12 != (char *)&dword_FAFC38 )
  {
    v31 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v32 = __ldrex(v31);
    while ( __strex(v32 - 1, v31) );
    __dmb(0xFu);
    if ( v32 <= 0 )
      operator delete(v12);
  }
  if ( a3 == (const Material *)Material::wood )
  {
    sub_3AC20C(v44, "trapdoor", v43);
    Tile::getTextureUVCoordinateSet(&v35, (int)this, v44, 0);
    v21 = v36;
    v22 = v37;
    v23 = v38;
    v24 = (char *)v44[0];
    v17 = (int *)((char *)v44[0] - 12);
    *v4 = v35;
    *((_DWORD *)this + 10) = v21;
    *((_DWORD *)this + 11) = v22;
    *((_DWORD *)this + 12) = v23;
    v25 = v40;
    v26 = v41;
    v27 = v42;
    *((_DWORD *)this + 13) = v39;
    *((_DWORD *)this + 14) = v25;
    *((_DWORD *)this + 15) = v26;
    *((_DWORD *)this + 16) = v27;
    if ( v17 == &dword_FAFC38 )
      goto LABEL_4;
    v28 = (unsigned int *)(v24 - 4);
    __dmb(0xFu);
    do
      v29 = __ldrex(v28);
    while ( __strex(v29 - 1, v28) );
  }
  else
  {
    sub_3AC20C(v44, "iron_bars", v43);
    Tile::getTextureUVCoordinateSet(&v35, (int)this, v44, 0);
    v13 = v36;
    v14 = v37;
    v15 = v38;
    v16 = (char *)v44[0];
    v17 = (int *)((char *)v44[0] - 12);
    *v4 = v35;
    *((_DWORD *)this + 10) = v13;
    *((_DWORD *)this + 11) = v14;
    *((_DWORD *)this + 12) = v15;
    v18 = v40;
    v19 = v41;
    v20 = v42;
    *((_DWORD *)this + 13) = v39;
    *((_DWORD *)this + 14) = v18;
    *((_DWORD *)this + 15) = v19;
    *((_DWORD *)this + 16) = v20;
    if ( v17 == &dword_FAFC38 )
      goto LABEL_4;
    v30 = (unsigned int *)(v16 - 4);
    __dmb(0xFu);
    do
      v29 = __ldrex(v30);
    while ( __strex(v29 - 1, v30) );
  }
  __dmb(0xFu);
  if ( v29 <= 0 )
    operator delete(v17);
LABEL_4:
  Tile::solid[*((unsigned __int8 *)this + 68)] = 0;
  Tile::lightBlock[*((unsigned __int8 *)this + 68)] = Brightness::MIN;
  *((_DWORD *)this + 19) = 4;
  Tile::translucency[a2] = 0.8;
  Tile::setShape(this, 0.0, 0.0, 0.0, 1.0, 1.0, 1.0);
}


// ===== _ZN12TrapDoorTile7setOpenEP10TileSourceiiib @ 0x2fef38 =====
TileSource *__fastcall TrapDoorTile::setOpen(TrapDoorTile *this, TileSource *a2, int a3, int a4, int a5, bool a6)
{
  TileSource *result; // r0
  unsigned __int8 v10; // r5
  int Level; // r0
  char v12; // [sp+8h] [bp-18h] BYREF
  unsigned __int8 v13; // [sp+9h] [bp-17h]
  int v14[4]; // [sp+10h] [bp-10h] BYREF

  result = TileSource::getTileAndData((TileSource *)&v12, a2, a3, a4, a5);
  v10 = v13;
  if ( ((v13 >> 2) & 1) != a6 )
  {
    LOBYTE(v14[0]) = v12;
    v13 ^= 4u;
    BYTE1(v14[0]) = v10 ^ 4;
    TileSource::setTileAndData(a2, a3, a4, a5, (unsigned __int8 *)v14, 3);
    Level = TileSource::getLevel(a2);
    *(float *)v14 = (float)a3 + 0.5;
    *(float *)&v14[1] = (float)a4 + 0.5;
    *(float *)&v14[2] = (float)a5 + 0.5;
    return (TileSource *)Level::broadcastLevelEvent(Level, 1003, v14, 0, 0);
  }
  return result;
}


// ===== _ZN12TrapDoorTile6getDirEi @ 0x2fefd4 =====
int __fastcall TrapDoorTile::getDir(TrapDoorTile *this, char a2)
{
  if ( (a2 & 4) == 0 )
    --a2;
  return a2 & 3;
}


// ===== _ZN12TrapDoorTile6isOpenEi @ 0x2fefe4 =====
unsigned int __fastcall TrapDoorTile::isOpen(unsigned int this, int a2)
{
  return (this >> 2) & 1;
}


// ===== _ZN12TrapDoorTile8getShapeEhR4AABBb @ 0x2fefec =====
AABB *__fastcall TrapDoorTile::getShape(TrapDoorTile *this, unsigned int a2, AABB *a3, bool a4)
{
  int v6; // r1
  int v7; // r6
  int v9; // [sp+4h] [bp-Ch] BYREF
  int v10; // [sp+8h] [bp-8h]
  int v11; // [sp+Ch] [bp-4h]

  v9 = 1065353216;
  v11 = 1065353216;
  v10 = 1044381696;
  AABB::set((int)a3, &Vec3::ZERO, (float *)&v9);
  if ( !TrapDoorTile::isOpen(a2, v6) )
    return a3;
  v7 = a2 & 3;
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      v9 = 1065353216;
      v10 = 1065353216;
      v11 = 1044381696;
      AABB::set((int)a3, &Vec3::ZERO, (float *)&v9);
    }
    else if ( v7 == 2 )
    {
      v10 = 0;
      v11 = 0;
      v9 = 1062207488;
      AABB::set((int)a3, (float *)&v9, &Vec3::ONE);
    }
    else
    {
      v9 = 1044381696;
      v10 = 1065353216;
      v11 = 1065353216;
      AABB::set((int)a3, &Vec3::ZERO, (float *)&v9);
    }
    return a3;
  }
  v9 = 0;
  v10 = 0;
  v11 = 1062207488;
  AABB::set((int)a3, (float *)&v9, &Vec3::ONE);
  return a3;
}


// ===== _ZN12TrapDoorTile10attachesToEi @ 0x2ff0b4 =====
int __fastcall TrapDoorTile::attachesTo(int this, int a2)
{
  int result; // r0
  int v3; // r2

  if ( this <= 0 )
    return 0;
  result = Tile::tiles[this];
  if ( result )
  {
    v3 = *(_DWORD *)(result + 108);
    return !*(_BYTE *)(v3 + 1) && *(_BYTE *)(v3 + 12) && Tile::solid[*(unsigned __int8 *)(result + 68)]
        || result == Tile::lightGem
        || result == Tile::stoneSlabHalf
        || result == Tile::woodSlabHalf
        || *(_DWORD *)(result + 84) == 10;
  }
  return result;
}


// ===== _ZN12TrapDoorTile15neighborChangedEP10TileSourceiiiiii @ 0x2ff12c =====
TileSource *__fastcall TrapDoorTile::neighborChanged(
        TrapDoorTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  int Data; // r10
  TileSource *result; // r0
  int v14; // r0
  int v15; // r2
  int v16; // r3
  int v17; // r1
  int hasNeighborSignal; // r0
  bool v19; // r7
  unsigned __int8 v20[20]; // [sp+8h] [bp-14h] BYREF

  Data = TileSource::getData(a2, a6, a7, a8);
  result = (TileSource *)TileSource::getLevel(a2);
  if ( !*((_BYTE *)result + 12) )
  {
    v14 = TileSource::getData(a2, a3, a4, a5) & 3;
    if ( v14 )
    {
      if ( v14 == 1 )
      {
        v15 = a3;
        v16 = a5 - 1;
      }
      else
      {
        if ( v14 == 2 )
          v15 = a3 + 1;
        else
          v15 = a3 - 1;
        v16 = a5;
      }
    }
    else
    {
      v15 = a3;
      v16 = a5 + 1;
    }
    TileSource::getTile((TileSource *)v20, a2, v15, a4, v16);
    if ( !TrapDoorTile::attachesTo(v20[0], v17) )
    {
      v20[0] = TileID::AIR;
      TileSource::setTile(a2, a3, a4, a5, v20, 3);
      ItemInstance::ItemInstance((ItemInstance *)v20, (const Tile *)Tile::trapdoor);
      Tile::popResource(this, a2, a3, a4, a5, (const ItemInstance *)v20);
    }
    hasNeighborSignal = TileSource::hasNeighborSignal(a2, a3, a4, a5);
    v19 = hasNeighborSignal;
    if ( hasNeighborSignal )
      return TrapDoorTile::setOpen(this, a2, a3, a4, a5, v19);
    if ( !Data )
      return TrapDoorTile::setOpen(this, a2, a3, a4, a5, v19);
    result = (TileSource *)(*(int (__fastcall **)(_DWORD))(*(_DWORD *)Tile::tiles[Data] + 184))(Tile::tiles[Data]);
    if ( result )
      return TrapDoorTile::setOpen(this, a2, a3, a4, a5, v19);
  }
  return result;
}


// ===== _ZN12TrapDoorTile8mayPlaceEP10TileSourceiiia @ 0x2ff24c =====
int __fastcall TrapDoorTile::mayPlace(TrapDoorTile *this, TileSource *a2, int a3, int a4, int a5, unsigned __int8 a6)
{
  int v7; // r1
  TrapDoorTile *v8; // [sp+Ch] [bp-4h] BYREF

  if ( a6 <= 1u )
    return 0;
  switch ( a6 )
  {
    case 2u:
      ++a5;
      break;
    case 3u:
      --a5;
      break;
    case 4u:
      ++a3;
      break;
    case 5u:
      --a3;
      break;
  }
  TileSource::getTile((TileSource *)&v8, a2, a3, a4, a5);
  return TrapDoorTile::attachesTo((unsigned __int8)v8, v7);
}


// ===== DATA _ZTV12TrapDoorTile @ 0x442168 =====
// hex: 00000000000000005d162e00e11a2e009dc41500cdba1e00edef2f00a1c41500
// ===== DATA _ZTV12TrapDoorTile_ptr @ 0x48354c =====
// hex: 6821440080224400180544004c57fa003c57fa006823440088234400a0234400
