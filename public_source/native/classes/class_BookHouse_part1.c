// ===== _ZN9BookHouse21getVillagerProfessionEi @ 0x15ccec =====
int __fastcall BookHouse::getVillagerProfession(BookHouse *this, int a2)
{
  return 1;
}


// ===== _ZN9BookHouseD2Ev @ 0x15d518 =====
// Alternative name is '_ZN9BookHouseD1Ev'
void __fastcall BookHouse::~BookHouse(BookHouse *this)
{
  *(_DWORD *)this = &off_43F4A8;
}


// ===== _ZN9BookHouseD0Ev @ 0x15de74 =====
void __fastcall BookHouse::~BookHouse(BookHouse *this)
{
  *(_DWORD *)this = &off_43F4A8;
  operator delete(this);
}


// ===== _ZN9BookHouse21addAdditionalSaveDataEP11CompoundTag @ 0x163748 =====
// attributes: thunk
void __fastcall BookHouse::addAdditionalSaveData(VillagePiece *this, CompoundTag *a2)
{
  VillagePiece::addAdditionalSaveData(this, a2);
}


// ===== _ZN9BookHouse22readAdditionalSaveDataEP11CompoundTag @ 0x163b28 =====
// attributes: thunk
void __fastcall BookHouse::readAdditionalSaveData(VillagePiece *this, CompoundTag *a2)
{
  VillagePiece::readAdditionalSaveData(this, a2);
}


// ===== _ZN9BookHouse17postProcessMobsAtEP10TileSourceR6RandomRK11BoundingBox @ 0x16fe48 =====
StructurePiece *__fastcall BookHouse::postProcessMobsAt(StructurePiece *a1, TileSource *a2, int a3, int *a4)
{
  return VillagePiece::spawnVillagers(a1, a2, a4, 2, 1, 2, (StructurePiece *)((char *)&dword_0 + 1));
}


// ===== _ZN9BookHouse11postProcessEP10TileSourceR6RandomRK11BoundingBox @ 0x171868 =====
int __fastcall BookHouse::postProcess(StructurePiece *a1, TileSource *a2, int a3, int *a4)
{
  void (__fastcall *v7)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r12
  void (__fastcall *v8)(StructurePiece *, TileSource *, int *, _DWORD, _DWORD, _DWORD, int, _DWORD, int, unsigned __int8 *, _WORD *, _DWORD); // r12
  unsigned __int8 v9; // r5
  void (__fastcall *v10)(StructurePiece *, TileSource *, int *, _DWORD, int, _DWORD, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r5
  unsigned __int8 v11; // lr
  void (__fastcall *v12)(StructurePiece *, TileSource *, int *, _DWORD, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r12
  unsigned __int8 v13; // lr
  void (__fastcall *v14)(StructurePiece *, TileSource *, int *, _DWORD, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r5
  int v15; // r5
  int v16; // r11
  char v17; // r7
  void (__fastcall *v18)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r6
  char v19; // r7
  void (__fastcall *v20)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r6
  int v21; // r3
  void (__fastcall *v22)(StructurePiece *, TileSource *, int *, _DWORD, int, _DWORD, _DWORD, int, int, unsigned __int8 *, _WORD *, _DWORD); // r5
  unsigned __int8 v23; // r6
  void (__fastcall *v24)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r5
  void (__fastcall *v25)(StructurePiece *, TileSource *, int *, int, int, _DWORD, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r5
  void (__fastcall *v26)(StructurePiece *, TileSource *, int *, int, int, _DWORD, int, int, _DWORD, unsigned __int8 *, _WORD *, _DWORD); // r5
  void (__fastcall *v27)(StructurePiece *, TileSource *, int *, _DWORD, int, _DWORD, _DWORD, int, _DWORD, unsigned __int8 *, _WORD *, _DWORD); // r5
  void (__fastcall *v28)(StructurePiece *, TileSource *, int *, _DWORD, int, int, _DWORD, int, int, unsigned __int8 *, _WORD *, _DWORD); // r5
  void (__fastcall *v29)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r5
  void (__fastcall *v30)(StructurePiece *, TileSource *, int *, int, int, _DWORD, int, int, _DWORD, unsigned __int8 *, _WORD *, _DWORD); // r5
  void (__fastcall *v31)(StructurePiece *, TileSource *, int *, _DWORD, int, int, _DWORD, int, int, unsigned __int8 *, _WORD *, _DWORD); // r6
  void (__fastcall *v32)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r5
  void (__fastcall *v33)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r5
  void (__fastcall *v34)(StructurePiece *, TileSource *, int *, int, int, _DWORD, int, int, _DWORD, unsigned __int8 *, _WORD *, _DWORD); // r5
  void (__fastcall *v35)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *); // r12
  void (__fastcall *v36)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *); // r5
  void (__fastcall *v37)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *); // r5
  void (__fastcall *v38)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *); // r5
  void (__fastcall *v39)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *); // r5
  void (__fastcall *v40)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *); // r5
  void (__fastcall *v41)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *); // r5
  void (__fastcall *v42)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *); // r5
  void (__fastcall *v43)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *); // r5
  void (__fastcall *v44)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *); // r5
  void (__fastcall *v45)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  void (__fastcall *v46)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  void (__fastcall *v47)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  void (__fastcall *v48)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  void (__fastcall *v49)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r12
  void (__fastcall *v50)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r12
  void (__fastcall *v51)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r12
  void (__fastcall *v52)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  void (__fastcall *v53)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r5
  void (__fastcall *v54)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r5
  void (__fastcall *v55)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r6
  void (__fastcall *v56)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  void (__fastcall *v57)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  char v58; // r0
  char v59; // r0
  void (__fastcall *v60)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  char v61; // r7
  void (__fastcall *v62)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  void (__fastcall *v63)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  void (__fastcall *v64)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  void (__fastcall *v65)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r6
  void (__fastcall *v66)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  int v67; // r1
  char TileDataForItemAuxValue; // r0
  void (__fastcall *v69)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  void (__fastcall *v70)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  int v71; // r1
  char v72; // r0
  void (__fastcall *v73)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r6
  void (__fastcall *v74)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *); // r5
  char v75; // r7
  void (__fastcall *v76)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *); // r12
  int v77; // r0
  int v78; // r5
  int i; // r6
  int j; // r5
  int v81; // r3
  void (__fastcall *v82)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r12
  void (__fastcall *v84)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r6
  char v85; // r7
  char v86; // r0
  int AverageGroundHeight; // r0
  int v88; // r3
  char v89; // [sp+24h] [bp-38h]
  int v90; // [sp+28h] [bp-34h]
  char OrientationData; // [sp+38h] [bp-24h]
  char v92; // [sp+3Ch] [bp-20h]
  unsigned __int8 v94; // [sp+50h] [bp-Ch] BYREF
  char v95; // [sp+51h] [bp-Bh]
  _WORD v96[4]; // [sp+54h] [bp-8h] BYREF

  if ( *((int *)a1 + 9) < 0 )
  {
    AverageGroundHeight = VillagePiece::getAverageGroundHeight(a1, a2, a4);
    *((_DWORD *)a1 + 9) = AverageGroundHeight;
    if ( AverageGroundHeight < 0 )
      return 1;
    v88 = AverageGroundHeight - *((_DWORD *)a1 + 5) + 8 + *((_DWORD *)a1 + 2);
    *((_DWORD *)a1 + 5) = AverageGroundHeight + 8;
    *((_DWORD *)a1 + 2) = v88;
  }
  v7 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v95 = 0;
  v94 = TileID::AIR;
  v96[0] = (unsigned __int8)TileID::AIR;
  v7(a1, a2, a4, 1, 1, 1, 7, 5, 4, &v94, v96, 0);
  v8 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, _DWORD, _DWORD, _DWORD, int, _DWORD, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v9 = *(_BYTE *)(Tile::stoneBrick + 68);
  v95 = 0;
  v94 = v9;
  v96[0] = v9;
  v8(a1, a2, a4, 0, 0, 0, 8, 0, 5, &v94, v96, 0);
  v10 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, _DWORD, int, _DWORD, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v11 = *(_BYTE *)(Tile::stoneBrick + 68);
  v95 = 0;
  v94 = v11;
  v96[0] = v11;
  v10(a1, a2, a4, 0, 5, 0, 8, 5, 5, &v94, v96, 0);
  v12 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, _DWORD, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v13 = *(_BYTE *)(Tile::stoneBrick + 68);
  v95 = 0;
  v94 = v13;
  v96[0] = v13;
  v90 = -1;
  v12(a1, a2, a4, 0, 6, 1, 8, 6, 4, &v94, v96, 0);
  v14 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, _DWORD, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v94 = *(_BYTE *)(Tile::stoneBrick + 68);
  v96[0] = v94;
  v95 = 0;
  v14(a1, a2, a4, 0, 7, 2, 8, 7, 3, &v94, v96, 0);
  OrientationData = StructurePiece::getOrientationData(a1, (Tile *)Tile::stairs_wood, 3u);
  v92 = StructurePiece::getOrientationData(a1, (Tile *)Tile::stairs_wood, 2u);
  do
  {
    v15 = 0;
    v16 = v90 + 6;
    do
    {
      v17 = *(_BYTE *)(Tile::stairs_wood + 68);
      v18 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
      HIBYTE(v96[0]) = OrientationData;
      LOBYTE(v96[0]) = v17;
      v18(a1, a2, v96, v15, v16, v90, a4);
      v19 = *(_BYTE *)(Tile::stairs_wood + 68);
      v20 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
      v21 = v15;
      HIBYTE(v96[0]) = v92;
      ++v15;
      LOBYTE(v96[0]) = v19;
      v20(a1, a2, v96, v21, v16, 5 - v90, a4);
    }
    while ( v15 != 9 );
    ++v90;
  }
  while ( v90 != 3 );
  v22 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, _DWORD, int, _DWORD, _DWORD, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v23 = *(_BYTE *)(Tile::stoneBrick + 68);
  v95 = 0;
  v94 = v23;
  v96[0] = v23;
  v22(a1, a2, a4, 0, 1, 0, 0, 1, 5, &v94, v96, 0);
  v24 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v94 = *(_BYTE *)(Tile::stoneBrick + 68);
  v96[0] = v94;
  v95 = 0;
  v24(a1, a2, a4, 1, 1, 5, 8, 1, 5, &v94, v96, 0);
  v25 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, int, _DWORD, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v94 = *(_BYTE *)(Tile::stoneBrick + 68);
  v96[0] = v94;
  v95 = 0;
  v25(a1, a2, a4, 8, 1, 0, 8, 1, 4, &v94, v96, 0);
  v26 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, int, _DWORD, int, int, _DWORD, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v94 = *(_BYTE *)(Tile::stoneBrick + 68);
  v96[0] = v94;
  v95 = 0;
  v26(a1, a2, a4, 2, 1, 0, 7, 1, 0, &v94, v96, 0);
  v27 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, _DWORD, int, _DWORD, _DWORD, int, _DWORD, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v94 = *(_BYTE *)(Tile::stoneBrick + 68);
  v96[0] = v94;
  v95 = 0;
  v27(a1, a2, a4, 0, 2, 0, 0, 4, 0, &v94, v96, 0);
  v28 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, _DWORD, int, int, _DWORD, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v94 = *(_BYTE *)(Tile::stoneBrick + 68);
  v96[0] = v94;
  v95 = 0;
  v28(a1, a2, a4, 0, 2, 5, 0, 4, 5, &v94, v96, 0);
  v29 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v94 = *(_BYTE *)(Tile::stoneBrick + 68);
  v96[0] = v94;
  v95 = 0;
  v29(a1, a2, a4, 8, 2, 5, 8, 4, 5, &v94, v96, 0);
  v30 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, int, _DWORD, int, int, _DWORD, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v94 = *(_BYTE *)(Tile::stoneBrick + 68);
  v96[0] = v94;
  v95 = 0;
  v30(a1, a2, a4, 8, 2, 0, 8, 4, 0, &v94, v96, 0);
  v31 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, _DWORD, int, int, _DWORD, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  LOBYTE(v30) = *(_BYTE *)(Tile::wood + 68);
  v95 = 0;
  v94 = (unsigned __int8)v30;
  v96[0] = (unsigned __int8)v30;
  v31(a1, a2, a4, 0, 2, 1, 0, 4, 4, &v94, v96, 0);
  v32 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  LOBYTE(v31) = *(_BYTE *)(Tile::wood + 68);
  v95 = 0;
  v94 = (unsigned __int8)v31;
  v96[0] = (unsigned __int8)v31;
  v32(a1, a2, a4, 1, 2, 5, 7, 4, 5, &v94, v96, 0);
  v33 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v94 = *(_BYTE *)(Tile::wood + 68);
  v96[0] = v94;
  v95 = 0;
  v33(a1, a2, a4, 8, 2, 1, 8, 4, 4, &v94, v96, 0);
  v34 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, int, _DWORD, int, int, _DWORD, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  LOBYTE(v31) = *(_BYTE *)(Tile::wood + 68);
  v95 = 0;
  v94 = (unsigned __int8)v31;
  v96[0] = (unsigned __int8)v31;
  v34(a1, a2, a4, 1, 2, 0, 7, 4, 0, &v94, v96, 0);
  v35 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  v96[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v35(a1, a2, v96, 4, 2, 0, a4);
  v36 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  v96[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v36(a1, a2, v96, 5, 2, 0, a4);
  v37 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  v96[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v37(a1, a2, v96, 6, 2, 0, a4);
  v38 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  v96[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v38(a1, a2, v96, 4, 3, 0, a4);
  v39 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  v96[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v39(a1, a2, v96, 5, 3, 0, a4);
  v40 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  v96[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v40(a1, a2, v96, 6, 3, 0, a4);
  v41 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *))(*(_DWORD *)a1 + 24);
  v96[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v41(a1, a2, v96, 0, 2, 2, a4);
  v42 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *))(*(_DWORD *)a1 + 24);
  v96[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v42(a1, a2, v96, 0, 2, 3, a4);
  v43 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *))(*(_DWORD *)a1 + 24);
  v96[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v43(a1, a2, v96, 0, 3, 2, a4);
  v44 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *))(*(_DWORD *)a1 + 24);
  v96[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v44(a1, a2, v96, 0, 3, 3, a4);
  v45 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v96[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v45(a1, a2, v96, 8, 2, 2, a4);
  v46 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v96[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v46(a1, a2, v96, 8, 2, 3, a4);
  v47 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v96[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v47(a1, a2, v96, 8, 3, 2, a4);
  v48 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v96[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v48(a1, a2, v96, 8, 3, 3, a4);
  v49 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v96[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v49(a1, a2, v96, 2, 2, 5, a4);
  v50 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v96[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v50(a1, a2, v96, 3, 2, 5, a4);
  v51 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v96[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v51(a1, a2, v96, 5, 2, 5, a4);
  v52 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v96[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v52(a1, a2, v96, 6, 2, 5, a4);
  v53 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v94 = *(_BYTE *)(Tile::wood + 68);
  v96[0] = v94;
  v95 = 0;
  v53(a1, a2, a4, 1, 4, 1, 7, 4, 1, &v94, v96, 0);
  v54 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  LOBYTE(v31) = *(_BYTE *)(Tile::wood + 68);
  v95 = 0;
  v94 = (unsigned __int8)v31;
  v96[0] = (unsigned __int8)v31;
  v54(a1, a2, a4, 1, 4, 4, 7, 4, 4, &v94, v96, 0);
  v55 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v94 = *(_BYTE *)(Tile::bookshelf + 68);
  v96[0] = v94;
  v95 = 0;
  v55(a1, a2, a4, 1, 3, 4, 7, 3, 4, &v94, v96, 0);
  v56 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v96[0] = *(unsigned __int8 *)(Tile::wood + 68);
  v56(a1, a2, v96, 7, 1, 4, a4);
  LOBYTE(v55) = *(_BYTE *)(Tile::stairs_wood + 68);
  v57 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v58 = StructurePiece::getOrientationData(a1, (Tile *)Tile::stairs_wood, 0);
  LOBYTE(v96[0]) = (_BYTE)v55;
  HIBYTE(v96[0]) = v58;
  v57(a1, a2, v96, 7, 1, 3, a4);
  v59 = StructurePiece::getOrientationData(a1, (Tile *)Tile::stairs_wood, 3u);
  v60 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  LOBYTE(v96[0]) = *(_BYTE *)(Tile::stairs_wood + 68);
  v61 = v59;
  HIBYTE(v96[0]) = v59;
  v60(a1, a2, v96, 6, 1, 4, a4);
  LOBYTE(v55) = *(_BYTE *)(Tile::stairs_wood + 68);
  v62 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  HIBYTE(v96[0]) = v61;
  LOBYTE(v96[0]) = (_BYTE)v55;
  v62(a1, a2, v96, 5, 1, 4, a4);
  LOBYTE(v55) = *(_BYTE *)(Tile::stairs_wood + 68);
  v63 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  HIBYTE(v96[0]) = v61;
  LOBYTE(v96[0]) = (_BYTE)v55;
  v63(a1, a2, v96, 4, 1, 4, a4);
  LOBYTE(v55) = *(_BYTE *)(Tile::stairs_wood + 68);
  v64 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  HIBYTE(v96[0]) = v61;
  LOBYTE(v96[0]) = (_BYTE)v55;
  v64(a1, a2, v96, 3, 1, 4, a4);
  v65 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v96[0] = *(unsigned __int8 *)(Tile::fence + 68);
  v65(a1, a2, v96, 6, 1, 3, a4);
  v66 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v89 = *(_BYTE *)(Tile::woolCarpet + 68);
  TileDataForItemAuxValue = WoolCarpetTile::getTileDataForItemAuxValue((WoolCarpetTile *)((char *)&dword_0 + 3), v67);
  LOBYTE(v96[0]) = v89;
  HIBYTE(v96[0]) = TileDataForItemAuxValue;
  v66(a1, a2, v96, 6, 2, 3, a4);
  v69 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v96[0] = *(unsigned __int8 *)(Tile::fence + 68);
  v69(a1, a2, v96, 4, 1, 3, a4);
  v70 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  LOBYTE(v65) = *(_BYTE *)(Tile::woolCarpet + 68);
  v72 = WoolCarpetTile::getTileDataForItemAuxValue((WoolCarpetTile *)((char *)&dword_0 + 3), v71);
  LOBYTE(v96[0]) = (_BYTE)v65;
  HIBYTE(v96[0]) = v72;
  v70(a1, a2, v96, 4, 2, 3, a4);
  v73 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v96[0] = *(unsigned __int8 *)(Tile::workBench + 68);
  v73(a1, a2, v96, 7, 1, 1, a4);
  v74 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  v75 = FullTile::AIR;
  LOBYTE(v73) = HIBYTE(FullTile::AIR);
  v96[0] = FullTile::AIR;
  v74(a1, a2, v96, 1, 1, 0, a4);
  v76 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  LOBYTE(v96[0]) = v75;
  HIBYTE(v96[0]) = (_BYTE)v73;
  v76(a1, a2, v96, 1, 2, 0, a4);
  v77 = StructurePiece::getOrientationData(a1, (Tile *)Tile::door_wood, 1u);
  StructurePiece::createDoor(a1, (int)a2, (int)a4, a3, 1, 1, 0, v77);
  StructurePiece::getBlock((int)&v94, (int)a1, (int)a2, 1, 0, -1, (int)a4);
  v78 = v94;
  if ( !v94 )
  {
    StructurePiece::getBlock((int)v96, (int)a1, (int)a2, 1, -1, -1, (int)a4);
    if ( LOBYTE(v96[0]) )
    {
      v84 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
      v85 = *(_BYTE *)(Tile::stairs_stone + 68);
      v86 = StructurePiece::getOrientationData(a1, (Tile *)Tile::stairs_stone, 3u);
      LOBYTE(v96[0]) = v85;
      HIBYTE(v96[0]) = v86;
      v84(a1, a2, v96, 1, v78, -1, a4);
    }
  }
  for ( i = 0; i != 6; ++i )
  {
    for ( j = 0; j != 9; ++j )
    {
      StructurePiece::generateAirColumnUp((int)a1, (int)a2, j, 9, i, (int)a4);
      v81 = j;
      v82 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 32);
      v96[0] = *(unsigned __int8 *)(Tile::stoneBrick + 68);
      v82(a1, a2, v96, v81, -1, i, a4);
    }
  }
  return 1;
}


// ===== _ZN9BookHouseC2Ev @ 0x175bfc =====
// Alternative name is '_ZN9BookHouseC1Ev'
void __fastcall BookHouse::BookHouse(BookHouse *this)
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
  *(_DWORD *)this = &off_429358;
}


// ===== _ZN9BookHouseC2EP10StartPieceiR6RandomRK11BoundingBoxi @ 0x175c38 =====
// Alternative name is '_ZN9BookHouseC1EP10StartPieceiR6RandomRK11BoundingBoxi'
_DWORD *__fastcall BookHouse::BookHouse(_DWORD *a1, int a2, int a3, int a4, int *a5, int a6)
{
  _DWORD *v7; // r4
  int v8; // r0
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int v12; // r1

  v7 = a1 + 1;
  VillagePiece::VillagePiece((int)a1, a2, a3);
  v8 = *a5;
  v9 = a5[1];
  v10 = a5[2];
  v11 = a5[3];
  a1[7] = a6;
  *a1 = &off_429358;
  *v7 = v8;
  v7[1] = v9;
  v7[2] = v10;
  v7[3] = v11;
  v7 += 4;
  v12 = a5[5];
  *v7 = a5[4];
  v7[1] = v12;
  return a1;
}


// ===== _ZN9BookHouse11createPieceEP10StartPieceRSt6vectorISt10unique_ptrI14StructurePieceSt14default_deleteIS4_EESaIS7_EER6Randomiiiii @ 0x175c7c =====
_DWORD *__fastcall BookHouse::createPiece(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  _DWORD *v11; // r6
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
      v16 = a5 + 8;
      v15 = a4;
      v17 = a6 + 8;
      v12 = a4 - 5;
      break;
    case 2:
      v12 = a4;
      v13 = a5;
      v15 = a4 + 8;
      v16 = a5 + 8;
      v17 = a6;
      v14 = a6 - 5;
      break;
    case 3:
      v12 = a4;
      v13 = a5;
      v15 = a4 + 5;
      v16 = a5 + 8;
      v14 = a6;
      v17 = a6 + 8;
      break;
    default:
      v12 = a4;
      v13 = a5;
      v15 = a4 + 8;
      v16 = a5 + 8;
      v14 = a6;
      v17 = a6 + 5;
      break;
  }
  if ( StructurePiece::findCollisionPiece(a2, &v12) )
    return 0;
  v11 = (_DWORD *)operator new(0x30u);
  BookHouse::BookHouse(v11, a1, a8, a3, &v12, a7);
  return v11;
}


// ===== DATA _ZTV9BookHouse @ 0x429350 =====
// hex: 000000000000000019d5150075de1500e5002b006918170049fe1600e9002b00
// ===== DATA _ZTV9BookHouse_ptr @ 0x4818a0 =====
// hex: 5093420088934200c0934200f89342003094420054cbf900c4caf900c8caf900
