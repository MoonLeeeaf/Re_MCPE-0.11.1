// ===== _ZN8SmallHutD2Ev @ 0x15d500 =====
// Alternative name is '_ZN8SmallHutD1Ev'
void __fastcall SmallHut::~SmallHut(SmallHut *this)
{
  *(_DWORD *)this = &off_43F4A8;
}


// ===== _ZN8SmallHutD0Ev @ 0x15de54 =====
void __fastcall SmallHut::~SmallHut(SmallHut *this)
{
  *(_DWORD *)this = &off_43F4A8;
  operator delete(this);
}


// ===== _ZN8SmallHut21addAdditionalSaveDataEP11CompoundTag @ 0x1637c0 =====
void __fastcall SmallHut::addAdditionalSaveData(SmallHut *this, CompoundTag *a2)
{
  void *v4; // r0
  void *v5; // r0
  unsigned int *v6; // r2
  int v7; // r3
  unsigned int *v8; // r3
  int v9; // r2
  _BYTE v10[4]; // [sp+4h] [bp-Ch] BYREF
  int v11; // [sp+Ch] [bp-4h] BYREF

  VillagePiece::addAdditionalSaveData(this, a2);
  sub_3AC20C(&v11, "T", v10);
  CompoundTag::putInt(a2, &v11, *((_DWORD *)this + 12));
  v4 = (void *)(v11 - 12);
  if ( (int *)(v11 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v11 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v4);
  }
  sub_3AC20C(&v11, "C", v10);
  CompoundTag::putBoolean(a2, &v11, *((unsigned __int8 *)this + 45));
  v5 = (void *)(v11 - 12);
  if ( (int *)(v11 - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v11 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v5);
  }
}


// ===== _ZN8SmallHut22readAdditionalSaveDataEP11CompoundTag @ 0x163ba4 =====
void __fastcall SmallHut::readAdditionalSaveData(SmallHut *this, CompoundTag *a2)
{
  int Int; // r0
  int v5; // r1
  int *v6; // r2
  char Boolean; // r0
  int v8; // r2
  void *v9; // r3
  bool v10; // zf
  unsigned int *v11; // r1
  int v12; // r3
  unsigned int *v13; // r2
  int v14; // r1
  _BYTE v15[4]; // [sp+4h] [bp-Ch] BYREF
  int v16; // [sp+Ch] [bp-4h] BYREF

  VillagePiece::readAdditionalSaveData(this, a2);
  sub_3AC20C(&v16, "T", v15);
  Int = CompoundTag::getInt(a2, &v16);
  v5 = v16;
  v6 = (int *)(v16 - 12);
  *((_DWORD *)this + 12) = Int;
  if ( v6 != &dword_FAFC38 )
  {
    v11 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v12 = __ldrex(v11);
    while ( __strex(v12 - 1, v11) );
    __dmb(0xFu);
    if ( v12 <= 0 )
      operator delete(v6);
  }
  sub_3AC20C(&v16, "C", v15);
  Boolean = CompoundTag::getBoolean(a2, &v16);
  v8 = v16;
  v9 = (void *)(v16 - 12);
  v10 = v16 - 12 == (_DWORD)&dword_FAFC38;
  *((_BYTE *)this + 45) = Boolean;
  if ( !v10 )
  {
    v13 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v9);
  }
}


// ===== _ZN8SmallHut17postProcessMobsAtEP10TileSourceR6RandomRK11BoundingBox @ 0x16fe64 =====
StructurePiece *__fastcall SmallHut::postProcessMobsAt(StructurePiece *a1, TileSource *a2, int a3, int *a4)
{
  return VillagePiece::spawnVillagers(a1, a2, a4, 1, 1, 2, (StructurePiece *)((char *)&dword_0 + 1));
}


// ===== _ZN8SmallHut11postProcessEP10TileSourceR6RandomRK11BoundingBox @ 0x172514 =====
int __fastcall SmallHut::postProcess(int a1, TileSource *a2, int a3, int *a4)
{
  void (__fastcall *v7)(int, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r12
  void (__fastcall *v8)(int, TileSource *, int *, _DWORD, _DWORD, _DWORD, int, _DWORD, int, unsigned __int8 *, _WORD *, _DWORD); // r12
  unsigned __int8 v9; // r7
  void (__fastcall *v10)(int, TileSource *, int *, int, _DWORD, int, int, _DWORD, int, unsigned __int8 *, _WORD *, _DWORD); // r12
  unsigned __int8 v11; // r7
  int v12; // lr
  void (__fastcall *v13)(int, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, int); // r12
  unsigned __int8 v14; // r2
  void (__fastcall *v15)(int, TileSource *, _WORD *, int, int, _DWORD, int *); // r7
  void (__fastcall *v16)(int, TileSource *, _WORD *, int, int, _DWORD, int *); // r7
  void (__fastcall *v17)(int, TileSource *, _WORD *, int, int, int, int *); // r7
  void (__fastcall *v18)(int, TileSource *, _WORD *, int, int, int, int *); // r7
  void (__fastcall *v19)(int, TileSource *, _WORD *, _DWORD, int, int, int *); // r12
  void (__fastcall *v20)(int, TileSource *, _WORD *, _DWORD, int, int, int *); // r12
  void (__fastcall *v21)(int, TileSource *, _WORD *, _DWORD, int, int, int *); // r7
  void (__fastcall *v22)(int, TileSource *, _WORD *, int, int, int, int *); // r12
  void (__fastcall *v23)(int, TileSource *, _WORD *, int, int, int, int *); // r12
  void (__fastcall *v24)(int, TileSource *, _WORD *, int, int, int, int *); // r7
  unsigned __int8 v25; // lr
  void (__fastcall *v26)(int, TileSource *, int *, _DWORD, int, _DWORD, _DWORD, int, _DWORD, unsigned __int8 *, _WORD *, _DWORD); // r12
  unsigned __int8 v27; // lr
  void (__fastcall *v28)(int, TileSource *, int *, int, int, _DWORD, int, int, _DWORD, unsigned __int8 *, _WORD *, _DWORD); // r12
  unsigned __int8 v29; // lr
  void (__fastcall *v30)(int, TileSource *, int *, _DWORD, int, int, _DWORD, int, int, unsigned __int8 *, _WORD *, _DWORD); // r12
  unsigned __int8 v31; // lr
  void (__fastcall *v32)(int, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r12
  void (__fastcall *v33)(int, TileSource *, int *, _DWORD, int, int, _DWORD, int, int, unsigned __int8 *, _WORD *, _DWORD); // r12
  unsigned __int8 v34; // lr
  void (__fastcall *v35)(int, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r12
  void (__fastcall *v36)(int, TileSource *, int *, int, int, _DWORD, int, int, _DWORD, unsigned __int8 *, _WORD *, _DWORD); // r12
  void (__fastcall *v37)(int, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r12
  void (__fastcall *v38)(int, TileSource *, _WORD *, _DWORD, int, int, int *); // r12
  void (__fastcall *v39)(int, TileSource *, _WORD *, int, int, int, int *); // r12
  int v40; // r3
  void (__fastcall *v41)(int, TileSource *, _WORD *, int, int, int, int *); // r12
  void (__fastcall *v42)(int, TileSource *, _WORD *, int, int, int, int *); // r7
  char v43; // r8
  int v44; // r1
  char TileDataForItemAuxValue; // r0
  int v46; // r3
  void (__fastcall *v47)(int, TileSource *, _WORD *, int, int, _DWORD, int *); // r12
  char v48; // r10
  char v49; // r9
  void (__fastcall *v50)(int, TileSource *, _WORD *, int, int, _DWORD, int *); // r12
  int OrientationData; // r0
  int v52; // r8
  int v53; // r11
  int i; // r4
  int j; // r7
  int v56; // r3
  void (__fastcall *v57)(int, TileSource *, _WORD *, int, int, int, int *); // r12
  void (__fastcall *v59)(int, TileSource *, _WORD *, int, int, int, int *); // r9
  char v60; // r10
  char v61; // r0
  int AverageGroundHeight; // r0
  int v63; // r3
  unsigned __int8 v65; // [sp+38h] [bp-Ch] BYREF
  char v66; // [sp+39h] [bp-Bh]
  _WORD v67[4]; // [sp+3Ch] [bp-8h] BYREF

  if ( *(int *)(a1 + 36) < 0 )
  {
    AverageGroundHeight = VillagePiece::getAverageGroundHeight((_DWORD *)a1, a2, a4);
    *(_DWORD *)(a1 + 36) = AverageGroundHeight;
    if ( AverageGroundHeight < 0 )
      return 1;
    v63 = AverageGroundHeight - *(_DWORD *)(a1 + 20) + 5 + *(_DWORD *)(a1 + 8);
    *(_DWORD *)(a1 + 20) = AverageGroundHeight + 5;
    *(_DWORD *)(a1 + 8) = v63;
  }
  v7 = *(void (__fastcall **)(int, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v65 = TileID::AIR;
  v67[0] = (unsigned __int8)TileID::AIR;
  v66 = 0;
  v7(a1, a2, a4, 1, 1, 1, 3, 5, 4, &v65, v67, 0);
  v8 = *(void (__fastcall **)(int, TileSource *, int *, _DWORD, _DWORD, _DWORD, int, _DWORD, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v9 = *(_BYTE *)(Tile::stoneBrick + 68);
  v66 = 0;
  v65 = v9;
  v67[0] = v9;
  v8(a1, a2, a4, 0, 0, 0, 3, 0, 4, &v65, v67, 0);
  v10 = *(void (__fastcall **)(int, TileSource *, int *, int, _DWORD, int, int, _DWORD, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v11 = *(_BYTE *)(Tile::dirt + 68);
  v66 = 0;
  v65 = v11;
  v67[0] = v11;
  v10(a1, a2, a4, 1, 0, 1, 2, 0, 3, &v65, v67, 0);
  v12 = *(unsigned __int8 *)(a1 + 45);
  v13 = *(void (__fastcall **)(int, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, int))(*(_DWORD *)a1 + 28);
  v14 = *(_BYTE *)(Tile::log + 68);
  if ( *(_BYTE *)(a1 + 45) )
  {
    v65 = *(_BYTE *)(Tile::log + 68);
    v67[0] = v14;
    v66 = 0;
    v13(a1, a2, a4, 1, 4, 1, 2, 4, 3, &v65, v67, 0);
  }
  else
  {
    v65 = *(_BYTE *)(Tile::log + 68);
    LOBYTE(v67[0]) = v14;
    v66 = v12;
    HIBYTE(v67[0]) = v12;
    v13(a1, a2, a4, 1, 5, 1, 2, 5, 3, &v65, v67, v12);
  }
  v15 = *(void (__fastcall **)(int, TileSource *, _WORD *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  v67[0] = *(unsigned __int8 *)(Tile::log + 68);
  v15(a1, a2, v67, 1, 4, 0, a4);
  v16 = *(void (__fastcall **)(int, TileSource *, _WORD *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  v67[0] = *(unsigned __int8 *)(Tile::log + 68);
  v16(a1, a2, v67, 2, 4, 0, a4);
  v17 = *(void (__fastcall **)(int, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v67[0] = *(unsigned __int8 *)(Tile::log + 68);
  v17(a1, a2, v67, 1, 4, 4, a4);
  v18 = *(void (__fastcall **)(int, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v67[0] = *(unsigned __int8 *)(Tile::log + 68);
  v18(a1, a2, v67, 2, 4, 4, a4);
  v19 = *(void (__fastcall **)(int, TileSource *, _WORD *, _DWORD, int, int, int *))(*(_DWORD *)a1 + 24);
  v67[0] = *(unsigned __int8 *)(Tile::log + 68);
  v19(a1, a2, v67, 0, 4, 1, a4);
  v20 = *(void (__fastcall **)(int, TileSource *, _WORD *, _DWORD, int, int, int *))(*(_DWORD *)a1 + 24);
  v67[0] = *(unsigned __int8 *)(Tile::log + 68);
  v20(a1, a2, v67, 0, 4, 2, a4);
  v21 = *(void (__fastcall **)(int, TileSource *, _WORD *, _DWORD, int, int, int *))(*(_DWORD *)a1 + 24);
  v67[0] = *(unsigned __int8 *)(Tile::log + 68);
  v21(a1, a2, v67, 0, 4, 3, a4);
  v22 = *(void (__fastcall **)(int, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v67[0] = *(unsigned __int8 *)(Tile::log + 68);
  v22(a1, a2, v67, 3, 4, 1, a4);
  v23 = *(void (__fastcall **)(int, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v67[0] = *(unsigned __int8 *)(Tile::log + 68);
  v23(a1, a2, v67, 3, 4, 2, a4);
  v24 = *(void (__fastcall **)(int, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v67[0] = *(unsigned __int8 *)(Tile::log + 68);
  v24(a1, a2, v67, 3, 4, 3, a4);
  v25 = *(_BYTE *)(Tile::log + 68);
  v26 = *(void (__fastcall **)(int, TileSource *, int *, _DWORD, int, _DWORD, _DWORD, int, _DWORD, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v66 = 0;
  v65 = v25;
  v67[0] = v25;
  v26(a1, a2, a4, 0, 1, 0, 0, 3, 0, &v65, v67, 0);
  v27 = *(_BYTE *)(Tile::log + 68);
  v28 = *(void (__fastcall **)(int, TileSource *, int *, int, int, _DWORD, int, int, _DWORD, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v66 = 0;
  v65 = v27;
  v67[0] = v27;
  v28(a1, a2, a4, 3, 1, 0, 3, 3, 0, &v65, v67, 0);
  v29 = *(_BYTE *)(Tile::log + 68);
  v30 = *(void (__fastcall **)(int, TileSource *, int *, _DWORD, int, int, _DWORD, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v66 = 0;
  v65 = v29;
  v67[0] = v29;
  v30(a1, a2, a4, 0, 1, 4, 0, 3, 4, &v65, v67, 0);
  v31 = *(_BYTE *)(Tile::log + 68);
  v32 = *(void (__fastcall **)(int, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v66 = 0;
  v65 = v31;
  v67[0] = v31;
  v32(a1, a2, a4, 3, 1, 4, 3, 3, 4, &v65, v67, 0);
  v33 = *(void (__fastcall **)(int, TileSource *, int *, _DWORD, int, int, _DWORD, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  LOBYTE(v24) = *(_BYTE *)(Tile::wood + 68);
  v66 = 0;
  v65 = (unsigned __int8)v24;
  v67[0] = (unsigned __int8)v24;
  v33(a1, a2, a4, 0, 1, 1, 0, 3, 3, &v65, v67, 0);
  v34 = *(_BYTE *)(Tile::wood + 68);
  v35 = *(void (__fastcall **)(int, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v66 = 0;
  v65 = v34;
  v67[0] = v34;
  v35(a1, a2, a4, 3, 1, 1, 3, 3, 3, &v65, v67, 0);
  v36 = *(void (__fastcall **)(int, TileSource *, int *, int, int, _DWORD, int, int, _DWORD, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v65 = *(_BYTE *)(Tile::wood + 68);
  v67[0] = v65;
  v66 = 0;
  v36(a1, a2, a4, 1, 1, 0, 2, 3, 0, &v65, v67, 0);
  v37 = *(void (__fastcall **)(int, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v65 = *(_BYTE *)(Tile::wood + 68);
  v67[0] = v65;
  v66 = 0;
  v37(a1, a2, a4, 1, 1, 4, 2, 3, 4, &v65, v67, 0);
  v38 = *(void (__fastcall **)(int, TileSource *, _WORD *, _DWORD, int, int, int *))(*(_DWORD *)a1 + 24);
  v67[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v38(a1, a2, v67, 0, 2, 2, a4);
  v39 = *(void (__fastcall **)(int, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v67[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v39(a1, a2, v67, 3, 2, 2, a4);
  v40 = *(_DWORD *)(a1 + 48);
  if ( v40 > 0 )
  {
    v41 = *(void (__fastcall **)(int, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
    v67[0] = *(unsigned __int8 *)(Tile::fence + 68);
    v41(a1, a2, v67, v40, 1, 3, a4);
    v42 = *(void (__fastcall **)(int, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
    v43 = *(_BYTE *)(Tile::woolCarpet + 68);
    TileDataForItemAuxValue = WoolCarpetTile::getTileDataForItemAuxValue((WoolCarpetTile *)((char *)&dword_0 + 3), v44);
    v46 = *(_DWORD *)(a1 + 48);
    LOBYTE(v67[0]) = v43;
    HIBYTE(v67[0]) = TileDataForItemAuxValue;
    v42(a1, a2, v67, v46, 2, 3, a4);
  }
  v47 = *(void (__fastcall **)(int, TileSource *, _WORD *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  v48 = FullTile::AIR;
  v49 = HIBYTE(FullTile::AIR);
  v67[0] = FullTile::AIR;
  v47(a1, a2, v67, 1, 1, 0, a4);
  v50 = *(void (__fastcall **)(int, TileSource *, _WORD *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  LOBYTE(v67[0]) = v48;
  HIBYTE(v67[0]) = v49;
  v50(a1, a2, v67, 1, 2, 0, a4);
  OrientationData = StructurePiece::getOrientationData((StructurePiece *)a1, (Tile *)Tile::door_wood, 1u);
  StructurePiece::createDoor((StructurePiece *)a1, (int)a2, (int)a4, a3, 1, 1, 0, OrientationData);
  StructurePiece::getBlock((int)&v65, a1, (int)a2, 1, 0, -1, (int)a4);
  v52 = v65;
  if ( !v65 )
  {
    StructurePiece::getBlock((int)v67, a1, (int)a2, 1, -1, -1, (int)a4);
    if ( LOBYTE(v67[0]) )
    {
      v59 = *(void (__fastcall **)(int, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
      v60 = *(_BYTE *)(Tile::stairs_stone + 68);
      v61 = StructurePiece::getOrientationData((StructurePiece *)a1, (Tile *)Tile::stairs_stone, 3u);
      LOBYTE(v67[0]) = v60;
      HIBYTE(v67[0]) = v61;
      v59(a1, a2, v67, 1, v52, -1, a4);
    }
  }
  v53 = a1;
  for ( i = 0; i != 5; ++i )
  {
    for ( j = 0; j != 4; ++j )
    {
      StructurePiece::generateAirColumnUp(v53, (int)a2, j, 6, i, (int)a4);
      v56 = j;
      v57 = *(void (__fastcall **)(int, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)v53 + 32);
      v67[0] = *(unsigned __int8 *)(Tile::stoneBrick + 68);
      v57(v53, a2, v67, v56, -1, i, a4);
    }
  }
  return 1;
}


// ===== _ZN8SmallHutC2Ev @ 0x175d1c =====
// Alternative name is '_ZN8SmallHutC1Ev'
void __fastcall SmallHut::SmallHut(SmallHut *this)
{
  *((_DWORD *)this + 9) = -1;
  *((_DWORD *)this + 7) = 255;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_BYTE *)this + 44) = 0;
  *(_DWORD *)this = &off_429390;
}


// ===== _ZN8SmallHutC2EP10StartPieceiR6RandomRK11BoundingBoxi @ 0x175d58 =====
// Alternative name is '_ZN8SmallHutC1EP10StartPieceiR6RandomRK11BoundingBoxi'
int __fastcall SmallHut::SmallHut(int a1, int a2, int a3, Random *a4, int *a5, int a6)
{
  int v8; // r0
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int v12; // r1
  unsigned int v13; // r0
  int v14; // r3
  Random *v15; // r1
  int v16; // r2
  _DWORD *v17; // r4
  int v18; // r7
  int v19; // r5
  Random *v20; // r2
  int v21; // r1
  unsigned int v22; // r5
  int v23; // r0
  int v24; // r4
  int v25; // r4
  unsigned int v26; // r2
  unsigned int v27; // r2
  unsigned int v29; // r1
  Random *v30; // r2
  int v31; // r3

  VillagePiece::VillagePiece(a1, a2, a3);
  v8 = *a5;
  v9 = a5[1];
  v10 = a5[2];
  v11 = a5[3];
  *(_DWORD *)(a1 + 28) = a6;
  *(_DWORD *)a1 = &off_429390;
  *(_DWORD *)(a1 + 4) = v8;
  *(_DWORD *)(a1 + 8) = v9;
  *(_DWORD *)(a1 + 12) = v10;
  *(_DWORD *)(a1 + 16) = v11;
  v12 = a5[5];
  *(_DWORD *)(a1 + 20) = a5[4];
  *(_DWORD *)(a1 + 24) = v12;
  v13 = Random::genrand_int32(a4);
  v14 = *((_DWORD *)a4 + 625);
  *(_BYTE *)(a1 + 45) = (v13 & 0x8000000) != 0;
  if ( v14 < 624 )
  {
    v25 = v14 + 1;
    v26 = *((_DWORD *)a4 + v14 + 1);
  }
  else
  {
    if ( v14 == 625 )
    {
      v29 = 5489;
      v30 = a4;
      v31 = 1;
      *((_DWORD *)a4 + 1) = 5489;
      do
      {
        v30 = (Random *)((char *)v30 + 4);
        v29 = v31 + 1812433253 * (v29 ^ (v29 >> 30));
        ++v31;
        *((_DWORD *)v30 + 1) = v29;
      }
      while ( v31 != 624 );
      *((_DWORD *)a4 + 625) = 624;
    }
    v15 = a4;
    v16 = 0;
    do
    {
      v17 = (_DWORD *)((char *)a4 + v16);
      v18 = *((_DWORD *)v15 + 398);
      v16 += 4;
      v19 = *((_DWORD *)v15 + 2) & 0x7FFFFFFF;
      v15 = (Random *)((char *)v15 + 4);
      v17[1] = v18 ^ ((v19 | v17[1] & 0x80000000) >> 1) ^ Random::genrand_int32(void)::mag01[v19 & 1];
    }
    while ( v16 != 908 );
    v20 = a4;
    v21 = 227;
    do
    {
      ++v21;
      v22 = *((_DWORD *)v20 + 228) & 0x80000000;
      v23 = *((_DWORD *)v20 + 1);
      v24 = *((_DWORD *)v20 + 229) & 0x7FFFFFFF;
      v20 = (Random *)((char *)v20 + 4);
      *((_DWORD *)v20 + 227) = v23 ^ ((v24 | v22) >> 1) ^ Random::genrand_int32(void)::mag01[(v24 | v22) & 1];
    }
    while ( v21 != 623 );
    v25 = 1;
    v26 = *((_DWORD *)a4 + 1);
    *((_DWORD *)a4 + 624) = Random::genrand_int32(void)::mag01[v26 & 1]
                          ^ *((_DWORD *)a4 + 397)
                          ^ ((v26 & 0x7FFFFFFF | *((_DWORD *)a4 + 624) & 0x80000000) >> 1);
  }
  *((_DWORD *)a4 + 625) = v25;
  v27 = ((v26 ^ (v26 >> 11)) << 7) & 0x9D2C5680 ^ v26 ^ (v26 >> 11);
  *(_DWORD *)(a1 + 48) = ((v27 << 15) & 0xEFC60000 ^ v27 ^ (((v27 << 15) & 0xEFC60000 ^ v27) >> 18)) % 3;
  return a1;
}


// ===== _ZN8SmallHut11createPieceEP10StartPieceRSt6vectorISt10unique_ptrI14StructurePieceSt14default_deleteIS4_EESaIS7_EER6Randomiiiii @ 0x175ee0 =====
int __fastcall SmallHut::createPiece(int a1, int a2, Random *a3, int a4, int a5, int a6, int a7, int a8)
{
  int v11; // r6
  int v12; // [sp+8h] [bp-18h] BYREF
  int v13; // [sp+Ch] [bp-14h]
  int v14; // [sp+10h] [bp-10h]
  int v15; // [sp+14h] [bp-Ch]
  int v16; // [sp+18h] [bp-8h]
  int v17; // [sp+1Ch] [bp-4h]

  switch ( a7 )
  {
    case 1:
      v13 = a5;
      v14 = a6;
      v16 = a5 + 5;
      v15 = a4;
      v17 = a6 + 3;
      v12 = a4 - 4;
      break;
    case 2:
      v12 = a4;
      v13 = a5;
      v15 = a4 + 3;
      v16 = a5 + 5;
      v17 = a6;
      v14 = a6 - 4;
      break;
    case 3:
      v12 = a4;
      v13 = a5;
      v15 = a4 + 4;
      v16 = a5 + 5;
      v14 = a6;
      v17 = a6 + 3;
      break;
    default:
      v12 = a4;
      v13 = a5;
      v15 = a4 + 3;
      v16 = a5 + 5;
      v14 = a6;
      v17 = a6 + 4;
      break;
  }
  if ( StructurePiece::findCollisionPiece(a2, &v12) )
    return 0;
  v11 = operator new(0x34u);
  SmallHut::SmallHut(v11, a1, a8, a3, &v12, a7);
  return v11;
}


// ===== DATA _ZTV8SmallHut @ 0x429388 =====
// hex: 000000000000000001d5150055de1500e5002b001525170065fe1600e9002b00
// ===== DATA _ZTV8SmallHut_ptr @ 0x4818a4 =====
// hex: 88934200c0934200f89342003094420054cbf900c4caf900c8caf90068944200
