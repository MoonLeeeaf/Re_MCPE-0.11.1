// ===== _ZN15SHChestCorridorD2Ev @ 0x1c3184 =====
// Alternative name is '_ZN15SHChestCorridorD1Ev'
void __fastcall SHChestCorridor::~SHChestCorridor(SHChestCorridor *this)
{
  *(_DWORD *)this = &off_43F4A8;
}


// ===== _ZN15SHChestCorridorD0Ev @ 0x1c38fc =====
void __fastcall SHChestCorridor::~SHChestCorridor(SHChestCorridor *this)
{
  *(_DWORD *)this = &off_43F4A8;
  operator delete(this);
}


// ===== _ZN15SHChestCorridor21addAdditionalSaveDataEP11CompoundTag @ 0x1cdfe4 =====
void __fastcall SHChestCorridor::addAdditionalSaveData(SHChestCorridor *this, CompoundTag *a2)
{
  void *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  _BYTE v7[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v8[2]; // [sp+Ch] [bp-8h] BYREF

  StrongholdPiece::addAdditionalSaveData(this, a2);
  sub_3AC20C(v8, "Chest", v7);
  CompoundTag::putBoolean(a2, v8, *((unsigned __int8 *)this + 40));
  v4 = (void *)(v8[0] - 12);
  if ( (int *)(v8[0] - 12) != &dword_FAFC38 )
  {
    v5 = (unsigned int *)(v8[0] - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v4);
  }
}


// ===== _ZN15SHChestCorridor22readAdditionalSaveDataEP11CompoundTag @ 0x1ce050 =====
void __fastcall SHChestCorridor::readAdditionalSaveData(SHChestCorridor *this, CompoundTag *a2)
{
  char Boolean; // r0
  int v5; // r1
  int *v6; // r2
  unsigned int *v7; // r1
  int v8; // r3
  _BYTE v9[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v10[2]; // [sp+Ch] [bp-8h] BYREF

  StrongholdPiece::readAdditionalSaveData(this, a2);
  sub_3AC20C(v10, "Chest", v9);
  Boolean = CompoundTag::getBoolean(a2, v10);
  v5 = v10[0];
  v6 = (int *)(v10[0] - 12);
  *((_BYTE *)this + 40) = Boolean;
  if ( v6 != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v6);
  }
}


// ===== _ZN15SHChestCorridorC2Ev @ 0x1e4634 =====
// Alternative name is '_ZN15SHChestCorridorC1Ev'
void __fastcall SHChestCorridor::SHChestCorridor(SHChestCorridor *this)
{
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 7) = 255;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *(_DWORD *)this = &off_4336F8;
}


// ===== _ZN15SHChestCorridorC2EiR6RandomRK11BoundingBoxi @ 0x1e4664 =====
// Alternative name is '_ZN15SHChestCorridorC1EiR6RandomRK11BoundingBoxi'
int __fastcall SHChestCorridor::SHChestCorridor(int a1, int a2, Random *a3, int *a4, int a5)
{
  int *v7; // r6
  int v8; // r0
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int v12; // r1

  *(_DWORD *)(a1 + 32) = a2;
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 36) = 0;
  *(_DWORD *)(a1 + 28) = a5;
  v7 = (int *)(a1 + 4);
  *(_DWORD *)a1 = &off_4336F8;
  *(_DWORD *)(a1 + 36) = StrongholdPiece::randomSmallDoor((StrongholdPiece *)a1, a3);
  v8 = *a4;
  v9 = a4[1];
  v10 = a4[2];
  v11 = a4[3];
  a4 += 4;
  *v7 = v8;
  v7[1] = v9;
  v7[2] = v10;
  v7[3] = v11;
  v7 += 4;
  v12 = a4[1];
  *v7 = *a4;
  v7[1] = v12;
  *(_BYTE *)(a1 + 40) = 0;
  return a1;
}


// ===== _ZN15SHChestCorridor11createPieceERSt6vectorISt10unique_ptrI14StructurePieceSt14default_deleteIS2_EESaIS5_EER6Randomiiiii @ 0x1e46bc =====
int __fastcall SHChestCorridor::createPiece(int a1, Random *a2, int a3, int a4, int a5, int a6, int a7)
{
  int v8; // r6
  int v10; // r6
  int v11; // r6
  int v12; // [sp+8h] [bp-1Ch] BYREF
  int v13; // [sp+Ch] [bp-18h]
  int v14; // [sp+10h] [bp-14h]
  int v15; // [sp+14h] [bp-10h]
  int v16; // [sp+18h] [bp-Ch]
  int v17; // [sp+1Ch] [bp-8h]

  switch ( a6 )
  {
    case 1:
      v10 = a4 - 1;
      v15 = a3;
      v13 = a4 - 1;
      v12 = a3 - 6;
      goto LABEL_7;
    case 2:
      v8 = a4 - 1;
      v17 = a5;
      v13 = a4 - 1;
      v14 = a5 - 6;
      goto LABEL_3;
    case 3:
      v10 = a4 - 1;
      v12 = a3;
      v13 = a4 - 1;
      v15 = a3 + 6;
LABEL_7:
      v16 = a4 + 3;
      v14 = a5 - 1;
      v17 = a5 + 3;
      if ( v10 > 10 )
        goto LABEL_8;
      return 0;
    default:
      v8 = a4 - 1;
      v14 = a5;
      v13 = a4 - 1;
      v17 = a5 + 6;
LABEL_3:
      v16 = a4 + 3;
      v12 = a3 - 1;
      v15 = a3 + 3;
      if ( v8 <= 10 )
        return 0;
LABEL_8:
      if ( StructurePiece::findCollisionPiece(a1, &v12) )
        return 0;
      v11 = operator new(0x2Cu);
      SHChestCorridor::SHChestCorridor(v11, a7, a2, &v12, a6);
      return v11;
  }
}


// ===== _ZN15SHChestCorridor11postProcessEP10TileSourceR6RandomRK11BoundingBox @ 0x2001a8 =====
int __fastcall SHChestCorridor::postProcess(unsigned __int8 *a1, int a2, Random *a3, _DWORD *a4)
{
  void (__fastcall *v6)(unsigned __int8 *, int, _DWORD *, int, int, int, int, int, int, _BYTE *, int *, _DWORD); // r12
  char v7; // r6
  void (__fastcall *v8)(unsigned __int8 *, int, int *, int, int, int, _DWORD *); // r12
  void (__fastcall *v9)(unsigned __int8 *, int, int *, int, int, int, _DWORD *); // r6
  void (__fastcall *v10)(unsigned __int8 *, int, int *, int, int, int, _DWORD *); // r6
  void (__fastcall *v11)(unsigned __int8 *, int, int *, int, int, int, _DWORD *); // r6
  int v12; // r5
  char v13; // lr
  void (__fastcall *v14)(unsigned __int8 *, int, int *, int, int, int, _DWORD *); // r7
  void *v15; // r7
  int WorldY; // r5
  int WorldX; // r8
  int WorldZ; // r0
  int *v20; // r7
  int *v21; // r3
  int v22; // r2
  int *v23; // r7
  int *v24; // r3
  int v25; // r2
  int *v26; // r7
  int *v27; // r3
  int v28; // r2
  int *v29; // r7
  int *v30; // r3
  int v31; // r2
  int *v32; // r7
  int *v33; // r3
  int v34; // r2
  int *v35; // r7
  int *v36; // r3
  int v37; // r2
  int *v38; // r7
  int *v39; // r3
  int v40; // r2
  int *v41; // r7
  int *v42; // r3
  int v43; // r2
  int *v44; // r7
  int *v45; // r3
  int v46; // r2
  int *v47; // r7
  int *v48; // r3
  int v49; // r2
  int *v50; // r7
  int *v51; // r3
  int v52; // r2
  char v53; // r0
  int v54; // [sp+4h] [bp-70h]
  void *v57; // [sp+38h] [bp-3Ch] BYREF
  int *v58; // [sp+3Ch] [bp-38h]
  int *v59; // [sp+40h] [bp-34h]
  _BYTE v60[16]; // [sp+44h] [bp-30h] BYREF
  int v61; // [sp+54h] [bp-20h] BYREF
  _BYTE v62[16]; // [sp+58h] [bp-1Ch] BYREF
  int v63; // [sp+68h] [bp-Ch]
  int v64; // [sp+6Ch] [bp-8h]

  StructurePiece::generateBox(
    (int)a1,
    a2,
    (int)a4,
    0,
    0,
    0,
    4,
    4,
    6,
    0,
    (int)a3,
    (int)&StrongholdPiece::smoothStoneSelector);
  StrongholdPiece::generateSmallDoor((int)a1, a2, (int)a3, (int)a4, *((_DWORD *)a1 + 9), 1, 1, 0);
  StrongholdPiece::generateSmallDoor((int)a1, a2, (int)a3, (int)a4, 0, 1, 1, 6);
  v6 = *(void (__fastcall **)(unsigned __int8 *, int, _DWORD *, int, int, int, int, int, int, _BYTE *, int *, _DWORD))(*(_DWORD *)a1 + 28);
  v7 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
  v60[1] = 0;
  v60[0] = v7;
  LOWORD(v61) = (unsigned __int8)TileID::AIR;
  v6(a1, a2, a4, 3, 1, 2, 3, 1, 4, v60, &v61, 0);
  v8 = *(void (__fastcall **)(unsigned __int8 *, int, int *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
  LOBYTE(v61) = *(_BYTE *)(Tile::stoneSlabHalf + 68);
  BYTE1(v61) = StoneSlabTile::SMOOTHBRICK_SLAB;
  v8(a1, a2, &v61, 3, 1, 1, a4);
  v9 = *(void (__fastcall **)(unsigned __int8 *, int, int *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
  LOBYTE(v61) = *(_BYTE *)(Tile::stoneSlabHalf + 68);
  BYTE1(v61) = StoneSlabTile::SMOOTHBRICK_SLAB;
  v9(a1, a2, &v61, 3, 1, 5, a4);
  v10 = *(void (__fastcall **)(unsigned __int8 *, int, int *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
  LOBYTE(v61) = *(_BYTE *)(Tile::stoneSlabHalf + 68);
  BYTE1(v61) = StoneSlabTile::SMOOTHBRICK_SLAB;
  v10(a1, a2, &v61, 3, 2, 2, a4);
  v11 = *(void (__fastcall **)(unsigned __int8 *, int, int *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
  LOBYTE(v61) = *(_BYTE *)(Tile::stoneSlabHalf + 68);
  BYTE1(v61) = StoneSlabTile::SMOOTHBRICK_SLAB;
  v11(a1, a2, &v61, 3, 2, 4, a4);
  v12 = 2;
  do
  {
    v13 = *(_BYTE *)(Tile::stoneSlabHalf + 68);
    v14 = *(void (__fastcall **)(unsigned __int8 *, int, int *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
    v54 = v12++;
    BYTE1(v61) = StoneSlabTile::SMOOTHBRICK_SLAB;
    LOBYTE(v61) = v13;
    v14(a1, a2, &v61, 2, 1, v54, a4);
  }
  while ( v12 != 5 );
  v15 = (void *)a1[40];
  if ( a1[40] )
    return 1;
  WorldY = StructurePiece::getWorldY((StructurePiece *)a1, 2);
  WorldX = StructurePiece::getWorldX((StructurePiece *)a1, 3, 3);
  WorldZ = StructurePiece::getWorldZ((StructurePiece *)a1, 3, 3);
  if ( WorldX < *a4 || WorldX > a4[3] || WorldZ < a4[2] || WorldZ > a4[5] || WorldY < a4[1] || WorldY > a4[4] )
    return 1;
  v57 = v15;
  a1[40] = 1;
  v58 = (int *)v15;
  v59 = (int *)v15;
  ItemInstance::ItemInstance((ItemInstance *)v60, (const Item *)Item::emerald);
  v61 = 3;
  ItemInstance::ItemInstance((ItemInstance *)v62, (const ItemInstance *)v60);
  v64 = 3;
  v63 = 1;
  std::vector<WeighedTreasureItem>::_M_emplace_back_aux<WeighedTreasureItem>(&v57, &v61);
  ItemInstance::ItemInstance((ItemInstance *)v60, (const Item *)Item::ironIngot);
  v61 = 10;
  ItemInstance::ItemInstance((ItemInstance *)v62, (const ItemInstance *)v60);
  v20 = v58;
  v63 = 1;
  v64 = 5;
  if ( v58 == v59 )
  {
    std::vector<WeighedTreasureItem>::_M_emplace_back_aux<WeighedTreasureItem>(&v57, &v61);
  }
  else
  {
    v21 = v58;
    if ( v58 )
    {
      *v58 = v61;
      ItemInstance::ItemInstance((ItemInstance *)(v20 + 1), (const ItemInstance *)v62);
      v22 = v64;
      v21 = v58;
      v20[5] = v63;
      v20[6] = v22;
    }
    v58 = v21 + 7;
  }
  ItemInstance::ItemInstance((ItemInstance *)v60, (const Item *)Item::goldIngot);
  v61 = 5;
  ItemInstance::ItemInstance((ItemInstance *)v62, (const ItemInstance *)v60);
  v23 = v58;
  v63 = 1;
  v64 = 3;
  if ( v58 == v59 )
  {
    std::vector<WeighedTreasureItem>::_M_emplace_back_aux<WeighedTreasureItem>(&v57, &v61);
  }
  else
  {
    v24 = v58;
    if ( v58 )
    {
      *v58 = v61;
      ItemInstance::ItemInstance((ItemInstance *)(v23 + 1), (const ItemInstance *)v62);
      v25 = v64;
      v24 = v58;
      v23[5] = v63;
      v23[6] = v25;
    }
    v58 = v24 + 7;
  }
  ItemInstance::ItemInstance((ItemInstance *)v60, (const Item *)Item::bread);
  v61 = 15;
  ItemInstance::ItemInstance((ItemInstance *)v62, (const ItemInstance *)v60);
  v26 = v58;
  v63 = 1;
  v64 = 3;
  if ( v58 == v59 )
  {
    std::vector<WeighedTreasureItem>::_M_emplace_back_aux<WeighedTreasureItem>(&v57, &v61);
  }
  else
  {
    v27 = v58;
    if ( v58 )
    {
      *v58 = v61;
      ItemInstance::ItemInstance((ItemInstance *)(v26 + 1), (const ItemInstance *)v62);
      v28 = v64;
      v27 = v58;
      v26[5] = v63;
      v26[6] = v28;
    }
    v58 = v27 + 7;
  }
  ItemInstance::ItemInstance((ItemInstance *)v60, (const Item *)Item::apple);
  v61 = 15;
  ItemInstance::ItemInstance((ItemInstance *)v62, (const ItemInstance *)v60);
  v29 = v58;
  v63 = 1;
  v64 = 3;
  if ( v58 == v59 )
  {
    std::vector<WeighedTreasureItem>::_M_emplace_back_aux<WeighedTreasureItem>(&v57, &v61);
  }
  else
  {
    v30 = v58;
    if ( v58 )
    {
      *v58 = v61;
      ItemInstance::ItemInstance((ItemInstance *)(v29 + 1), (const ItemInstance *)v62);
      v31 = v64;
      v30 = v58;
      v29[5] = v63;
      v29[6] = v31;
    }
    v58 = v30 + 7;
  }
  ItemInstance::ItemInstance((ItemInstance *)v60, (const Item *)Item::pickAxe_iron);
  v61 = 5;
  ItemInstance::ItemInstance((ItemInstance *)v62, (const ItemInstance *)v60);
  v32 = v58;
  v63 = 1;
  v64 = 1;
  if ( v58 == v59 )
  {
    std::vector<WeighedTreasureItem>::_M_emplace_back_aux<WeighedTreasureItem>(&v57, &v61);
  }
  else
  {
    v33 = v58;
    if ( v58 )
    {
      *v58 = v61;
      ItemInstance::ItemInstance((ItemInstance *)(v32 + 1), (const ItemInstance *)v62);
      v34 = v64;
      v33 = v58;
      v32[5] = v63;
      v32[6] = v34;
    }
    v58 = v33 + 7;
  }
  ItemInstance::ItemInstance((ItemInstance *)v60, (const Item *)Item::sword_iron);
  v61 = 5;
  ItemInstance::ItemInstance((ItemInstance *)v62, (const ItemInstance *)v60);
  v35 = v58;
  v63 = 1;
  v64 = 1;
  if ( v58 == v59 )
  {
    std::vector<WeighedTreasureItem>::_M_emplace_back_aux<WeighedTreasureItem>(&v57, &v61);
  }
  else
  {
    v36 = v58;
    if ( v58 )
    {
      *v58 = v61;
      ItemInstance::ItemInstance((ItemInstance *)(v35 + 1), (const ItemInstance *)v62);
      v37 = v64;
      v36 = v58;
      v35[5] = v63;
      v35[6] = v37;
    }
    v58 = v36 + 7;
  }
  ItemInstance::ItemInstance((ItemInstance *)v60, (const Item *)Item::chestplate_iron);
  v61 = 5;
  ItemInstance::ItemInstance((ItemInstance *)v62, (const ItemInstance *)v60);
  v38 = v58;
  v63 = 1;
  v64 = 1;
  if ( v58 == v59 )
  {
    std::vector<WeighedTreasureItem>::_M_emplace_back_aux<WeighedTreasureItem>(&v57, &v61);
  }
  else
  {
    v39 = v58;
    if ( v58 )
    {
      *v58 = v61;
      ItemInstance::ItemInstance((ItemInstance *)(v38 + 1), (const ItemInstance *)v62);
      v40 = v64;
      v39 = v58;
      v38[5] = v63;
      v38[6] = v40;
    }
    v58 = v39 + 7;
  }
  ItemInstance::ItemInstance((ItemInstance *)v60, (const Item *)Item::helmet_iron);
  v61 = 5;
  ItemInstance::ItemInstance((ItemInstance *)v62, (const ItemInstance *)v60);
  v41 = v58;
  v63 = 1;
  v64 = 1;
  if ( v58 == v59 )
  {
    std::vector<WeighedTreasureItem>::_M_emplace_back_aux<WeighedTreasureItem>(&v57, &v61);
  }
  else
  {
    v42 = v58;
    if ( v58 )
    {
      *v58 = v61;
      ItemInstance::ItemInstance((ItemInstance *)(v41 + 1), (const ItemInstance *)v62);
      v43 = v64;
      v42 = v58;
      v41[5] = v63;
      v41[6] = v43;
    }
    v58 = v42 + 7;
  }
  ItemInstance::ItemInstance((ItemInstance *)v60, (const Item *)Item::leggings_iron);
  v61 = 5;
  ItemInstance::ItemInstance((ItemInstance *)v62, (const ItemInstance *)v60);
  v44 = v58;
  v63 = 1;
  v64 = 1;
  if ( v58 == v59 )
  {
    std::vector<WeighedTreasureItem>::_M_emplace_back_aux<WeighedTreasureItem>(&v57, &v61);
  }
  else
  {
    v45 = v58;
    if ( v58 )
    {
      *v58 = v61;
      ItemInstance::ItemInstance((ItemInstance *)(v44 + 1), (const ItemInstance *)v62);
      v46 = v64;
      v45 = v58;
      v44[5] = v63;
      v44[6] = v46;
    }
    v58 = v45 + 7;
  }
  ItemInstance::ItemInstance((ItemInstance *)v60, (const Item *)Item::boots_iron);
  v61 = 5;
  ItemInstance::ItemInstance((ItemInstance *)v62, (const ItemInstance *)v60);
  v47 = v58;
  v63 = 1;
  v64 = 1;
  if ( v58 == v59 )
  {
    std::vector<WeighedTreasureItem>::_M_emplace_back_aux<WeighedTreasureItem>(&v57, &v61);
  }
  else
  {
    v48 = v58;
    if ( v58 )
    {
      *v58 = v61;
      ItemInstance::ItemInstance((ItemInstance *)(v47 + 1), (const ItemInstance *)v62);
      v49 = v64;
      v48 = v58;
      v47[5] = v63;
      v47[6] = v49;
    }
    v58 = v48 + 7;
  }
  ItemInstance::ItemInstance((ItemInstance *)v60, (const Item *)Item::dye_powder, 0);
  v61 = 15;
  ItemInstance::ItemInstance((ItemInstance *)v62, (const ItemInstance *)v60);
  v50 = v58;
  v63 = 3;
  v64 = 14;
  if ( v58 == v59 )
  {
    std::vector<WeighedTreasureItem>::_M_emplace_back_aux<WeighedTreasureItem>(&v57, &v61);
  }
  else
  {
    v51 = v58;
    if ( v58 )
    {
      *v58 = v61;
      ItemInstance::ItemInstance((ItemInstance *)(v50 + 1), (const ItemInstance *)v62);
      v52 = v64;
      v51 = v58;
      v50[5] = v63;
      v50[6] = v52;
    }
    v58 = v51 + 7;
  }
  v53 = Random::genrand_int32(a3);
  StructurePiece::createChest(a1, a2, a4, a3, 3, 2, 3, 1, &v57, (v53 & 1) + 2);
  if ( !v57 )
    return 1;
  operator delete(v57);
  return 1;
}


// ===== _ZN15SHChestCorridor11addChildrenEP14StructurePieceRSt6vectorISt10unique_ptrIS0_St14default_deleteIS0_EESaIS6_EER6Random @ 0x201e6c =====
int *__fastcall SHChestCorridor::addChildren(_DWORD *a1, int a2, int a3, int a4)
{
  return StrongholdPiece::generateSmallDoorChildForward(a1, a2, a3, a4, 1, 1);
}


// ===== DATA _ZTV15SHChestCorridor @ 0x4336f0 =====
// hex: 000000000000000085311c00fd381c006d1e2000a9012000e1002b00e9002b00
// ===== DATA _ZTV15SHChestCorridor_ptr @ 0x4822d8 =====
// hex: f0364300283743006037430098374300d0374300083843004038430078384300
