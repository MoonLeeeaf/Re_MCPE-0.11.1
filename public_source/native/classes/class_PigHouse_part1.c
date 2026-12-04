// ===== _ZN8PigHouse21getVillagerProfessionEi @ 0x15ccf0 =====
int __fastcall PigHouse::getVillagerProfession(PigHouse *this, int a2)
{
  if ( a2 )
    return 0;
  else
    return 4;
}


// ===== _ZN8PigHouseD2Ev @ 0x15d4e8 =====
// Alternative name is '_ZN8PigHouseD1Ev'
void __fastcall PigHouse::~PigHouse(PigHouse *this)
{
  *(_DWORD *)this = &off_43F4A8;
}


// ===== _ZN8PigHouseD0Ev @ 0x15de34 =====
void __fastcall PigHouse::~PigHouse(PigHouse *this)
{
  *(_DWORD *)this = &off_43F4A8;
  operator delete(this);
}


// ===== _ZN8PigHouse21addAdditionalSaveDataEP11CompoundTag @ 0x16374c =====
// attributes: thunk
void __fastcall PigHouse::addAdditionalSaveData(VillagePiece *this, CompoundTag *a2)
{
  VillagePiece::addAdditionalSaveData(this, a2);
}


// ===== _ZN8PigHouse22readAdditionalSaveDataEP11CompoundTag @ 0x163b2c =====
// attributes: thunk
void __fastcall PigHouse::readAdditionalSaveData(VillagePiece *this, CompoundTag *a2)
{
  VillagePiece::readAdditionalSaveData(this, a2);
}


// ===== _ZN8PigHouse17postProcessMobsAtEP10TileSourceR6RandomRK11BoundingBox @ 0x16fe80 =====
StructurePiece *__fastcall PigHouse::postProcessMobsAt(StructurePiece *a1, TileSource *a2, int a3, int *a4)
{
  return VillagePiece::spawnVillagers(a1, a2, a4, 4, 1, 2, (StructurePiece *)((char *)&dword_0 + 2));
}


// ===== _ZN8PigHouse11postProcessEP10TileSourceR6RandomRK11BoundingBox @ 0x172d1c =====
int __fastcall PigHouse::postProcess(StructurePiece *a1, TileSource *a2, int a3, int *a4)
{
  void (__fastcall *v7)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r12
  unsigned __int8 v8; // r7
  void (__fastcall *v9)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r5
  void (__fastcall *v10)(StructurePiece *, TileSource *, int *, int, _DWORD, int, int, _DWORD, int, unsigned __int8 *, _WORD *, _DWORD); // r7
  void (__fastcall *v11)(StructurePiece *, TileSource *, _WORD *, int, _DWORD, int, int *); // r7
  void (__fastcall *v12)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r7
  void (__fastcall *v13)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r5
  void (__fastcall *v14)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r5
  void (__fastcall *v15)(StructurePiece *, TileSource *, int *, int, _DWORD, int, int, _DWORD, int, unsigned __int8 *, _WORD *, _DWORD); // r7
  void (__fastcall *v16)(StructurePiece *, TileSource *, int *, _DWORD, _DWORD, _DWORD, _DWORD, int, int, unsigned __int8 *, _WORD *, _DWORD); // r5
  void (__fastcall *v17)(StructurePiece *, TileSource *, int *, int, _DWORD, _DWORD, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r5
  void (__fastcall *v18)(StructurePiece *, TileSource *, int *, int, _DWORD, _DWORD, int, int, _DWORD, unsigned __int8 *, _WORD *, _DWORD); // r5
  void (__fastcall *v19)(StructurePiece *, TileSource *, int *, int, _DWORD, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r5
  void (__fastcall *v20)(StructurePiece *, TileSource *, int *, int, int, _DWORD, int, int, _DWORD, unsigned __int8 *, _WORD *, _DWORD); // r5
  void (__fastcall *v21)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r12
  void (__fastcall *v22)(StructurePiece *, TileSource *, int *, _DWORD, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r12
  void (__fastcall *v23)(StructurePiece *, TileSource *, int *, _DWORD, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r12
  void (__fastcall *v24)(StructurePiece *, TileSource *, int *, _DWORD, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r12
  void (__fastcall *v25)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *); // r12
  void (__fastcall *v26)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *); // r12
  void (__fastcall *v27)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r12
  void (__fastcall *v28)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  int v29; // r5
  int v30; // r11
  char v31; // r7
  void (__fastcall *v32)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r6
  char v33; // r7
  void (__fastcall *v34)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r6
  int v35; // r3
  void (__fastcall *v36)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *); // r7
  void (__fastcall *v37)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *); // r5
  void (__fastcall *v38)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  void (__fastcall *v39)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  void (__fastcall *v40)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *); // r12
  void (__fastcall *v41)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *); // r5
  void (__fastcall *v42)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  void (__fastcall *v43)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  void (__fastcall *v44)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  void (__fastcall *v45)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  void (__fastcall *v46)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *); // r5
  void (__fastcall *v47)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  void (__fastcall *v48)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  void (__fastcall *v49)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  char v50; // r6
  int v51; // r1
  char TileDataForItemAuxValue; // r0
  void (__fastcall *v53)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  char v54; // r6
  void (__fastcall *v55)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  char v56; // r0
  char v57; // r6
  void (__fastcall *v58)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  char v59; // r0
  void (__fastcall *v60)(StructurePiece *, TileSource *, int *, int, _DWORD, int, int, _DWORD, int, unsigned __int8 *, _WORD *, _DWORD); // r7
  void (__fastcall *v61)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  void (__fastcall *v62)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  void (__fastcall *v63)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *); // r5
  char v64; // r6
  void (__fastcall *v65)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *); // r5
  void (__fastcall *v66)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  char v67; // r6
  char TorchData; // r0
  int v69; // r0
  int v70; // r5
  char v71; // r6
  char v72; // r11
  void (__fastcall *v73)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r12
  void (__fastcall *v74)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r12
  int v75; // r6
  void (__fastcall *v76)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  char v77; // r0
  int v78; // r0
  int *v79; // r3
  int v80; // r10
  int v81; // r4
  int i; // r5
  int v83; // r3
  void (__fastcall *v84)(int, TileSource *, _WORD *, int, int, int, int); // r12
  void (__fastcall *v86)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r6
  char v87; // r7
  char v88; // r0
  int AverageGroundHeight; // r0
  int v90; // r3
  char v91; // [sp+24h] [bp-40h]
  int v92; // [sp+30h] [bp-34h]
  char OrientationData; // [sp+38h] [bp-2Ch]
  char v94; // [sp+3Ch] [bp-28h]
  unsigned __int8 v96; // [sp+58h] [bp-Ch] BYREF
  char v97; // [sp+59h] [bp-Bh]
  _WORD v98[4]; // [sp+5Ch] [bp-8h] BYREF

  if ( *((int *)a1 + 9) < 0 )
  {
    AverageGroundHeight = VillagePiece::getAverageGroundHeight(a1, a2, a4);
    *((_DWORD *)a1 + 9) = AverageGroundHeight;
    if ( AverageGroundHeight < 0 )
      return 1;
    v90 = AverageGroundHeight - *((_DWORD *)a1 + 5) + 6 + *((_DWORD *)a1 + 2);
    *((_DWORD *)a1 + 5) = AverageGroundHeight + 6;
    *((_DWORD *)a1 + 2) = v90;
  }
  v7 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v8 = TileID::AIR;
  v97 = 0;
  v96 = TileID::AIR;
  v98[0] = (unsigned __int8)TileID::AIR;
  v7(a1, a2, a4, 1, 1, 1, 7, 4, 4, &v96, v98, 0);
  v9 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v96 = v8;
  v98[0] = v8;
  v97 = 0;
  v9(a1, a2, a4, 2, 1, 6, 8, 4, 10, &v96, v98, 0);
  v92 = -1;
  v10 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, _DWORD, int, int, _DWORD, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  LOBYTE(v9) = *(_BYTE *)(Tile::dirt + 68);
  v97 = 0;
  v96 = (unsigned __int8)v9;
  v98[0] = (unsigned __int8)v9;
  v10(a1, a2, a4, 2, 0, 6, 8, 0, 10, &v96, v98, 0);
  v11 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, _DWORD, int, int *))(*(_DWORD *)a1 + 24);
  v98[0] = *(unsigned __int8 *)(Tile::stoneBrick + 68);
  v11(a1, a2, v98, 6, 0, 6, a4);
  v12 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  LOBYTE(v9) = *(_BYTE *)(Tile::fence + 68);
  v97 = 0;
  v96 = (unsigned __int8)v9;
  v98[0] = (unsigned __int8)v9;
  v12(a1, a2, a4, 2, 1, 6, 2, 1, 10, &v96, v98, 0);
  v13 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  LOBYTE(v12) = *(_BYTE *)(Tile::fence + 68);
  v97 = 0;
  v96 = (unsigned __int8)v12;
  v98[0] = (unsigned __int8)v12;
  v13(a1, a2, a4, 8, 1, 6, 8, 1, 10, &v96, v98, 0);
  LOBYTE(v12) = *(_BYTE *)(Tile::fence + 68);
  v14 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v97 = 0;
  v96 = (unsigned __int8)v12;
  v98[0] = (unsigned __int8)v12;
  v14(a1, a2, a4, 3, 1, 10, 7, 1, 10, &v96, v98, 0);
  v15 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, _DWORD, int, int, _DWORD, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  LOBYTE(v14) = *(_BYTE *)(Tile::wood + 68);
  v97 = 0;
  v96 = (unsigned __int8)v14;
  v98[0] = (unsigned __int8)v14;
  v15(a1, a2, a4, 1, 0, 1, 7, 0, 4, &v96, v98, 0);
  LOBYTE(v15) = *(_BYTE *)(Tile::stoneBrick + 68);
  v16 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, _DWORD, _DWORD, _DWORD, _DWORD, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v97 = 0;
  v96 = (unsigned __int8)v15;
  v98[0] = (unsigned __int8)v15;
  v16(a1, a2, a4, 0, 0, 0, 0, 3, 5, &v96, v98, 0);
  LOBYTE(v15) = *(_BYTE *)(Tile::stoneBrick + 68);
  v17 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, _DWORD, _DWORD, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v97 = 0;
  v96 = (unsigned __int8)v15;
  v98[0] = (unsigned __int8)v15;
  v17(a1, a2, a4, 8, 0, 0, 8, 3, 5, &v96, v98, 0);
  LOBYTE(v15) = *(_BYTE *)(Tile::stoneBrick + 68);
  v18 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, _DWORD, _DWORD, int, int, _DWORD, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v97 = 0;
  v96 = (unsigned __int8)v15;
  v98[0] = (unsigned __int8)v15;
  v18(a1, a2, a4, 1, 0, 0, 7, 1, 0, &v96, v98, 0);
  LOBYTE(v15) = *(_BYTE *)(Tile::stoneBrick + 68);
  v19 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, _DWORD, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v97 = 0;
  v96 = (unsigned __int8)v15;
  v98[0] = (unsigned __int8)v15;
  v19(a1, a2, a4, 1, 0, 5, 7, 1, 5, &v96, v98, 0);
  LOBYTE(v15) = *(_BYTE *)(Tile::wood + 68);
  v20 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, int, _DWORD, int, int, _DWORD, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v97 = 0;
  v96 = (unsigned __int8)v15;
  v98[0] = (unsigned __int8)v15;
  v20(a1, a2, a4, 1, 2, 0, 7, 3, 0, &v96, v98, 0);
  LOBYTE(v15) = *(_BYTE *)(Tile::wood + 68);
  v21 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v97 = 0;
  v96 = (unsigned __int8)v15;
  v98[0] = (unsigned __int8)v15;
  v21(a1, a2, a4, 1, 2, 5, 7, 3, 5, &v96, v98, 0);
  LOBYTE(v15) = *(_BYTE *)(Tile::wood + 68);
  v22 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, _DWORD, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v97 = 0;
  v96 = (unsigned __int8)v15;
  v98[0] = (unsigned __int8)v15;
  v22(a1, a2, a4, 0, 4, 1, 8, 4, 1, &v96, v98, 0);
  v23 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, _DWORD, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  LOBYTE(v15) = *(_BYTE *)(Tile::wood + 68);
  v97 = 0;
  v96 = (unsigned __int8)v15;
  v98[0] = (unsigned __int8)v15;
  v23(a1, a2, a4, 0, 4, 4, 8, 4, 4, &v96, v98, 0);
  v24 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, _DWORD, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  LOBYTE(v15) = *(_BYTE *)(Tile::wood + 68);
  v97 = 0;
  v96 = (unsigned __int8)v15;
  v98[0] = (unsigned __int8)v15;
  v24(a1, a2, a4, 0, 5, 2, 8, 5, 3, &v96, v98, 0);
  v25 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *))(*(_DWORD *)a1 + 24);
  v98[0] = *(unsigned __int8 *)(Tile::wood + 68);
  v25(a1, a2, v98, 0, 4, 2, a4);
  v26 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *))(*(_DWORD *)a1 + 24);
  v98[0] = *(unsigned __int8 *)(Tile::wood + 68);
  v26(a1, a2, v98, 0, 4, 3, a4);
  v27 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v98[0] = *(unsigned __int8 *)(Tile::wood + 68);
  v27(a1, a2, v98, 8, 4, 2, a4);
  v28 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v98[0] = *(unsigned __int8 *)(Tile::wood + 68);
  v28(a1, a2, v98, 8, 4, 3, a4);
  OrientationData = StructurePiece::getOrientationData(a1, (Tile *)Tile::stairs_wood, 3u);
  v94 = StructurePiece::getOrientationData(a1, (Tile *)Tile::stairs_wood, 2u);
  do
  {
    v29 = 0;
    v30 = v92 + 4;
    do
    {
      v31 = *(_BYTE *)(Tile::stairs_wood + 68);
      v32 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
      HIBYTE(v98[0]) = OrientationData;
      LOBYTE(v98[0]) = v31;
      v32(a1, a2, v98, v29, v30, v92, a4);
      v33 = *(_BYTE *)(Tile::stairs_wood + 68);
      v34 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
      v35 = v29;
      HIBYTE(v98[0]) = v94;
      ++v29;
      LOBYTE(v98[0]) = v33;
      v34(a1, a2, v98, v35, v30, 5 - v92, a4);
    }
    while ( v29 != 9 );
    ++v92;
  }
  while ( v92 != 3 );
  v36 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *))(*(_DWORD *)a1 + 24);
  v98[0] = *(unsigned __int8 *)(Tile::log + 68);
  v36(a1, a2, v98, 0, 2, 1, a4);
  v37 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *))(*(_DWORD *)a1 + 24);
  v98[0] = *(unsigned __int8 *)(Tile::log + 68);
  v37(a1, a2, v98, 0, 2, 4, a4);
  v38 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v98[0] = *(unsigned __int8 *)(Tile::log + 68);
  v38(a1, a2, v98, 8, 2, 1, a4);
  v39 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v98[0] = *(unsigned __int8 *)(Tile::log + 68);
  v39(a1, a2, v98, 8, 2, 4, a4);
  v40 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *))(*(_DWORD *)a1 + 24);
  v98[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v40(a1, a2, v98, 0, 2, 2, a4);
  v41 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *))(*(_DWORD *)a1 + 24);
  v98[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v41(a1, a2, v98, 0, 2, 3, a4);
  v42 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v98[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v42(a1, a2, v98, 8, 2, 2, a4);
  v43 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v98[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v43(a1, a2, v98, 8, 2, 3, a4);
  v44 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v98[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v44(a1, a2, v98, 2, 2, 5, a4);
  v45 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v98[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v45(a1, a2, v98, 3, 2, 5, a4);
  v46 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  v98[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v46(a1, a2, v98, 5, 2, 0, a4);
  v47 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v98[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v47(a1, a2, v98, 6, 2, 5, a4);
  v48 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v98[0] = *(unsigned __int8 *)(Tile::fence + 68);
  v48(a1, a2, v98, 2, 1, 3, a4);
  v49 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v50 = *(_BYTE *)(Tile::woolCarpet + 68);
  TileDataForItemAuxValue = WoolCarpetTile::getTileDataForItemAuxValue((WoolCarpetTile *)((char *)&dword_0 + 3), v51);
  LOBYTE(v98[0]) = v50;
  HIBYTE(v98[0]) = TileDataForItemAuxValue;
  v49(a1, a2, v98, 2, 2, 3, a4);
  v53 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v98[0] = *(unsigned __int8 *)(Tile::wood + 68);
  v53(a1, a2, v98, 1, 1, 4, a4);
  v54 = *(_BYTE *)(Tile::stairs_wood + 68);
  v55 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v56 = StructurePiece::getOrientationData(a1, (Tile *)Tile::stairs_wood, 3u);
  LOBYTE(v98[0]) = v54;
  HIBYTE(v98[0]) = v56;
  v55(a1, a2, v98, 2, 1, 4, a4);
  v57 = *(_BYTE *)(Tile::stairs_wood + 68);
  v58 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v59 = StructurePiece::getOrientationData(a1, (Tile *)Tile::stairs_wood, 1u);
  LOBYTE(v98[0]) = v57;
  HIBYTE(v98[0]) = v59;
  v58(a1, a2, v98, 1, 1, 3, a4);
  v60 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, _DWORD, int, int, _DWORD, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  LOBYTE(v58) = *(_BYTE *)(Tile::stoneSlab + 68);
  v97 = 0;
  v96 = (unsigned __int8)v58;
  v98[0] = (unsigned __int8)v58;
  v60(a1, a2, a4, 5, 0, 1, 7, 0, 3, &v96, v98, 0);
  v61 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v98[0] = *(unsigned __int8 *)(Tile::stoneSlab + 68);
  v61(a1, a2, v98, 6, 1, 1, a4);
  v62 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v98[0] = *(unsigned __int8 *)(Tile::stoneSlab + 68);
  v62(a1, a2, v98, 6, 1, 2, a4);
  v63 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  LOBYTE(v60) = FullTile::AIR;
  v64 = HIBYTE(FullTile::AIR);
  v98[0] = FullTile::AIR;
  v63(a1, a2, v98, 2, 1, 0, a4);
  v65 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  LOBYTE(v98[0]) = (_BYTE)v60;
  HIBYTE(v98[0]) = v64;
  v65(a1, a2, v98, 2, 2, 0, a4);
  v66 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v67 = *(_BYTE *)(Tile::torch + 68);
  TorchData = StructurePiece::getTorchData(a1, 0);
  LOBYTE(v98[0]) = v67;
  HIBYTE(v98[0]) = TorchData;
  v66(a1, a2, v98, 2, 3, 1, a4);
  v69 = StructurePiece::getOrientationData(a1, (Tile *)Tile::door_wood, 1u);
  StructurePiece::createDoor(a1, (int)a2, (int)a4, a3, 2, 1, 0, v69);
  StructurePiece::getBlock((int)&v96, (int)a1, (int)a2, 2, 0, -1, (int)a4);
  v70 = v96;
  if ( !v96 )
  {
    StructurePiece::getBlock((int)v98, (int)a1, (int)a2, 2, -1, -1, (int)a4);
    if ( LOBYTE(v98[0]) )
    {
      v86 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
      v87 = *(_BYTE *)(Tile::stairs_stone + 68);
      v88 = StructurePiece::getOrientationData(a1, (Tile *)Tile::stairs_stone, 3u);
      LOBYTE(v98[0]) = v87;
      HIBYTE(v98[0]) = v88;
      v86(a1, a2, v98, 2, v70, -1, a4);
    }
  }
  v72 = HIBYTE(FullTile::AIR);
  v73 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v98[0] = FullTile::AIR;
  v71 = FullTile::AIR;
  v73(a1, a2, v98, 6, 1, 5, a4);
  v74 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  LOBYTE(v98[0]) = v71;
  v75 = 0;
  HIBYTE(v98[0]) = v72;
  v74(a1, a2, v98, 6, 2, 5, a4);
  v76 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v91 = *(_BYTE *)(Tile::torch + 68);
  v77 = StructurePiece::getTorchData(a1, 2u);
  LOBYTE(v98[0]) = v91;
  HIBYTE(v98[0]) = v77;
  v76(a1, a2, v98, 6, 3, 4, a4);
  v78 = StructurePiece::getOrientationData(a1, (Tile *)Tile::door_wood, 1u);
  StructurePiece::createDoor(a1, (int)a2, (int)a4, a3, 6, 1, 5, v78);
  v79 = a4;
  v80 = (int)a1;
  v81 = (int)v79;
  do
  {
    for ( i = 0; i != 9; ++i )
    {
      StructurePiece::generateAirColumnUp(v80, (int)a2, i, 7, v75, v81);
      v83 = i;
      v84 = *(void (__fastcall **)(int, TileSource *, _WORD *, int, int, int, int))(*(_DWORD *)v80 + 32);
      v98[0] = *(unsigned __int8 *)(Tile::stoneBrick + 68);
      v84(v80, a2, v98, v83, -1, v75, v81);
    }
    ++v75;
  }
  while ( v75 != 5 );
  return 1;
}


// ===== _ZN8PigHouseC2Ev @ 0x175f7c =====
// Alternative name is '_ZN8PigHouseC1Ev'
void __fastcall PigHouse::PigHouse(PigHouse *this)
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
  *(_DWORD *)this = &off_4293C8;
}


// ===== _ZN8PigHouseC2EP10StartPieceiR6RandomRK11BoundingBoxi @ 0x175fb8 =====
// Alternative name is '_ZN8PigHouseC1EP10StartPieceiR6RandomRK11BoundingBoxi'
_DWORD *__fastcall PigHouse::PigHouse(_DWORD *a1, int a2, int a3, int a4, int *a5, int a6)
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
  *a1 = &off_4293C8;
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


// ===== _ZN8PigHouse11createPieceEP10StartPieceRSt6vectorISt10unique_ptrI14StructurePieceSt14default_deleteIS4_EESaIS7_EER6Randomiiiii @ 0x175ffc =====
_DWORD *__fastcall PigHouse::createPiece(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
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
      v16 = a5 + 6;
      v15 = a4;
      v17 = a6 + 8;
      v12 = a4 - 10;
      break;
    case 2:
      v12 = a4;
      v13 = a5;
      v15 = a4 + 8;
      v16 = a5 + 6;
      v17 = a6;
      v14 = a6 - 10;
      break;
    case 3:
      v12 = a4;
      v13 = a5;
      v15 = a4 + 10;
      v16 = a5 + 6;
      v14 = a6;
      v17 = a6 + 8;
      break;
    default:
      v12 = a4;
      v13 = a5;
      v15 = a4 + 8;
      v16 = a5 + 6;
      v14 = a6;
      v17 = a6 + 10;
      break;
  }
  if ( StructurePiece::findCollisionPiece(a2, &v12) )
    return 0;
  v11 = (_DWORD *)operator new(0x30u);
  PigHouse::PigHouse(v11, a1, a8, a3, &v12, a7);
  return v11;
}


// ===== DATA _ZTV8PigHouse @ 0x4293c0 =====
// hex: 0000000000000000e9d4150035de1500e5002b001d2d170081fe1600e9002b00
// ===== DATA _ZTV8PigHouse_ptr @ 0x4818a8 =====
// hex: c0934200f89342003094420054cbf900c4caf900c8caf90068944200a0944200
