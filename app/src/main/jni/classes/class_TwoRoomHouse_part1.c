// ===== _ZN12TwoRoomHouseD2Ev @ 0x15d488 =====
// Alternative name is '_ZN12TwoRoomHouseD1Ev'
void __fastcall TwoRoomHouse::~TwoRoomHouse(TwoRoomHouse *this)
{
  *(_DWORD *)this = &off_43F4A8;
}


// ===== _ZN12TwoRoomHouseD0Ev @ 0x15ddb4 =====
void __fastcall TwoRoomHouse::~TwoRoomHouse(TwoRoomHouse *this)
{
  *(_DWORD *)this = &off_43F4A8;
  operator delete(this);
}


// ===== _ZN12TwoRoomHouse21addAdditionalSaveDataEP11CompoundTag @ 0x163750 =====
// attributes: thunk
void __fastcall TwoRoomHouse::addAdditionalSaveData(VillagePiece *this, CompoundTag *a2)
{
  VillagePiece::addAdditionalSaveData(this, a2);
}


// ===== _ZN12TwoRoomHouse22readAdditionalSaveDataEP11CompoundTag @ 0x163b30 =====
// attributes: thunk
void __fastcall TwoRoomHouse::readAdditionalSaveData(VillagePiece *this, CompoundTag *a2)
{
  VillagePiece::readAdditionalSaveData(this, a2);
}


// ===== _ZN12TwoRoomHouse17postProcessMobsAtEP10TileSourceR6RandomRK11BoundingBox @ 0x16feb4 =====
StructurePiece *__fastcall TwoRoomHouse::postProcessMobsAt(StructurePiece *a1, TileSource *a2, int a3, int *a4)
{
  return VillagePiece::spawnVillagers(a1, a2, a4, 4, 1, 2, (StructurePiece *)((char *)&dword_0 + 2));
}


// ===== _ZN12TwoRoomHouse11postProcessEP10TileSourceR6RandomRK11BoundingBox @ 0x174930 =====
int __fastcall TwoRoomHouse::postProcess(StructurePiece *a1, TileSource *a2, int a3, int *a4)
{
  unsigned __int8 v7; // r7
  void (__fastcall *v8)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r5
  void (__fastcall *v9)(StructurePiece *, TileSource *, int *, int, _DWORD, int, int, _DWORD, int, unsigned __int8 *, _WORD *, _DWORD); // r7
  void (__fastcall *v10)(StructurePiece *, TileSource *, int *, int, _DWORD, int, int, _DWORD, int, unsigned __int8 *, _WORD *, _DWORD); // r5
  void (__fastcall *v11)(StructurePiece *, TileSource *, int *, _DWORD, _DWORD, _DWORD, _DWORD, int, int, unsigned __int8 *, _WORD *, _DWORD); // r7
  void (__fastcall *v12)(StructurePiece *, TileSource *, int *, int, _DWORD, _DWORD, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r5
  void (__fastcall *v13)(StructurePiece *, TileSource *, int *, int, _DWORD, _DWORD, int, int, _DWORD, unsigned __int8 *, _WORD *, _DWORD); // r5
  void (__fastcall *v14)(StructurePiece *, TileSource *, int *, int, _DWORD, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r5
  void (__fastcall *v15)(StructurePiece *, TileSource *, int *, int, _DWORD, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r5
  void (__fastcall *v16)(StructurePiece *, TileSource *, int *, int, _DWORD, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r5
  void (__fastcall *v17)(StructurePiece *, TileSource *, int *, int, int, _DWORD, int, int, _DWORD, unsigned __int8 *, _WORD *, _DWORD); // r5
  void (__fastcall *v18)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r5
  void (__fastcall *v19)(StructurePiece *, TileSource *, int *, _DWORD, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r5
  void (__fastcall *v20)(StructurePiece *, TileSource *, int *, _DWORD, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r10
  void (__fastcall *v21)(StructurePiece *, TileSource *, int *, _DWORD, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r10
  void (__fastcall *v22)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *); // r10
  void (__fastcall *v23)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *); // r10
  void (__fastcall *v24)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r10
  void (__fastcall *v25)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r10
  void (__fastcall *v26)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  int v27; // r6
  int i; // r5
  bool v29; // zf
  _BOOL4 v30; // r2
  _BOOL4 v31; // r3
  void (__fastcall *v32)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r7
  void (__fastcall *v33)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r7
  void (__fastcall *v34)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r5
  int v35; // r7
  void (__fastcall *v36)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r6
  int v37; // r5
  char v38; // lr
  void (__fastcall *v39)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r6
  char v40; // r0
  void (__fastcall *v41)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  int v42; // r10
  void (__fastcall *v43)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  void (__fastcall *v44)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  int v45; // r5
  void (__fastcall *v46)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r6
  void (__fastcall *v47)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *); // r7
  void (__fastcall *v48)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *); // r5
  void (__fastcall *v49)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *); // r7
  void (__fastcall *v50)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *); // r5
  void (__fastcall *v51)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *); // r5
  void (__fastcall *v52)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *); // r5
  void (__fastcall *v53)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *); // r5
  void (__fastcall *v54)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  void (__fastcall *v55)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  void (__fastcall *v56)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  void (__fastcall *v57)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  void (__fastcall *v58)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  void (__fastcall *v59)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  void (__fastcall *v60)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  void (__fastcall *v61)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  void (__fastcall *v62)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  void (__fastcall *v63)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  void (__fastcall *v64)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  void (__fastcall *v65)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r12
  void (__fastcall *v66)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  void (__fastcall *v67)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  void (__fastcall *v68)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  void (__fastcall *v69)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  void (__fastcall *v70)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  void (__fastcall *v71)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *); // r5
  char v72; // r10
  void (__fastcall *v73)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *); // r5
  void (__fastcall *v74)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r5
  char TorchData; // r0
  int v76; // r0
  void (__fastcall *v77)(StructurePiece *, TileSource *, int *, int, _DWORD, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r5
  int v78; // r5
  int j; // r6
  int k; // r5
  int v81; // r3
  void (__fastcall *v82)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r12
  int m; // r5
  int v84; // r3
  void (__fastcall *v85)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r12
  void (__fastcall *v87)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r6
  char v88; // r7
  char v89; // r0
  int AverageGroundHeight; // r0
  int v91; // r3
  int v92; // [sp+4h] [bp-60h]
  int v93; // [sp+4h] [bp-60h]
  void (__fastcall *v94)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // [sp+24h] [bp-40h]
  void (__fastcall *v95)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // [sp+24h] [bp-40h]
  void (__fastcall *v96)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // [sp+24h] [bp-40h]
  void (__fastcall *v97)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // [sp+24h] [bp-40h]
  char v98; // [sp+24h] [bp-40h]
  void (__fastcall *v99)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // [sp+24h] [bp-40h]
  int v100; // [sp+2Ch] [bp-38h]
  char v101; // [sp+30h] [bp-34h]
  char OrientationData; // [sp+34h] [bp-30h]
  char v103; // [sp+4Ch] [bp-18h]
  unsigned __int8 v105; // [sp+58h] [bp-Ch] BYREF
  char v106; // [sp+59h] [bp-Bh]
  _WORD v107[4]; // [sp+5Ch] [bp-8h] BYREF

  if ( *((int *)a1 + 9) < 0 )
  {
    AverageGroundHeight = VillagePiece::getAverageGroundHeight(a1, a2, a4);
    *((_DWORD *)a1 + 9) = AverageGroundHeight;
    if ( AverageGroundHeight < 0 )
      return 1;
    v91 = AverageGroundHeight - *((_DWORD *)a1 + 5) + 6 + *((_DWORD *)a1 + 2);
    *((_DWORD *)a1 + 5) = AverageGroundHeight + 6;
    *((_DWORD *)a1 + 2) = v91;
  }
  v7 = TileID::AIR;
  v94 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v106 = 0;
  v105 = TileID::AIR;
  v107[0] = (unsigned __int8)TileID::AIR;
  v94(a1, a2, a4, 1, 1, 1, 7, 4, 4, &v105, v107, 0);
  v8 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v105 = v7;
  v107[0] = v7;
  v106 = 0;
  v8(a1, a2, a4, 2, 1, 6, 8, 4, 10, &v105, v107, 0);
  v9 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, _DWORD, int, int, _DWORD, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  LOBYTE(v8) = *(_BYTE *)(Tile::wood + 68);
  v106 = 0;
  v105 = (unsigned __int8)v8;
  v107[0] = (unsigned __int8)v8;
  v9(a1, a2, a4, 2, 0, 5, 8, 0, 10, &v105, v107, 0);
  v10 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, _DWORD, int, int, _DWORD, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  LOBYTE(v9) = *(_BYTE *)(Tile::wood + 68);
  v106 = 0;
  v105 = (unsigned __int8)v9;
  v107[0] = (unsigned __int8)v9;
  v10(a1, a2, a4, 1, 0, 1, 7, 0, 4, &v105, v107, 0);
  v11 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, _DWORD, _DWORD, _DWORD, _DWORD, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  LOBYTE(v10) = *(_BYTE *)(Tile::stoneBrick + 68);
  v106 = 0;
  v105 = (unsigned __int8)v10;
  v107[0] = (unsigned __int8)v10;
  v11(a1, a2, a4, 0, 0, 0, 0, 3, 5, &v105, v107, 0);
  LOBYTE(v11) = *(_BYTE *)(Tile::stoneBrick + 68);
  v12 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, _DWORD, _DWORD, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v106 = 0;
  v105 = (unsigned __int8)v11;
  v107[0] = (unsigned __int8)v11;
  v12(a1, a2, a4, 8, 0, 0, 8, 3, 10, &v105, v107, 0);
  LOBYTE(v11) = *(_BYTE *)(Tile::stoneBrick + 68);
  v13 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, _DWORD, _DWORD, int, int, _DWORD, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v106 = 0;
  v105 = (unsigned __int8)v11;
  v107[0] = (unsigned __int8)v11;
  v13(a1, a2, a4, 1, 0, 0, 7, 2, 0, &v105, v107, 0);
  LOBYTE(v11) = *(_BYTE *)(Tile::stoneBrick + 68);
  v14 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, _DWORD, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v106 = 0;
  v105 = (unsigned __int8)v11;
  v107[0] = (unsigned __int8)v11;
  v14(a1, a2, a4, 1, 0, 5, 2, 1, 5, &v105, v107, 0);
  LOBYTE(v11) = *(_BYTE *)(Tile::stoneBrick + 68);
  v15 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, _DWORD, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v106 = 0;
  v105 = (unsigned __int8)v11;
  v107[0] = (unsigned __int8)v11;
  v15(a1, a2, a4, 2, 0, 6, 2, 3, 10, &v105, v107, 0);
  LOBYTE(v11) = *(_BYTE *)(Tile::stoneBrick + 68);
  v16 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, _DWORD, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v106 = 0;
  v105 = (unsigned __int8)v11;
  v107[0] = (unsigned __int8)v11;
  v16(a1, a2, a4, 3, 0, 10, 7, 3, 10, &v105, v107, 0);
  LOBYTE(v11) = *(_BYTE *)(Tile::wood + 68);
  v17 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, int, _DWORD, int, int, _DWORD, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v106 = 0;
  v105 = (unsigned __int8)v11;
  v107[0] = (unsigned __int8)v11;
  v17(a1, a2, a4, 1, 2, 0, 7, 3, 0, &v105, v107, 0);
  LOBYTE(v11) = *(_BYTE *)(Tile::wood + 68);
  v18 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v106 = 0;
  v105 = (unsigned __int8)v11;
  v107[0] = (unsigned __int8)v11;
  v18(a1, a2, a4, 1, 2, 5, 2, 3, 5, &v105, v107, 0);
  LOBYTE(v11) = *(_BYTE *)(Tile::wood + 68);
  v19 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, _DWORD, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v106 = 0;
  v105 = (unsigned __int8)v11;
  v107[0] = (unsigned __int8)v11;
  v19(a1, a2, a4, 0, 4, 1, 8, 4, 1, &v105, v107, 0);
  LOBYTE(v11) = *(_BYTE *)(Tile::wood + 68);
  v20 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, _DWORD, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v106 = 0;
  v105 = (unsigned __int8)v11;
  v107[0] = (unsigned __int8)v11;
  v20(a1, a2, a4, 0, 4, 4, 3, 4, 4, &v105, v107, 0);
  v21 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, _DWORD, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v105 = *(_BYTE *)(Tile::wood + 68);
  v107[0] = v105;
  v106 = 0;
  v21(a1, a2, a4, 0, 5, 2, 8, 5, 3, &v105, v107, 0);
  v22 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *))(*(_DWORD *)a1 + 24);
  v107[0] = *(unsigned __int8 *)(Tile::wood + 68);
  v22(a1, a2, v107, 0, 4, 2, a4);
  v23 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *))(*(_DWORD *)a1 + 24);
  v107[0] = *(unsigned __int8 *)(Tile::wood + 68);
  v23(a1, a2, v107, 0, 4, 3, a4);
  v24 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v107[0] = *(unsigned __int8 *)(Tile::wood + 68);
  v24(a1, a2, v107, 8, 4, 2, a4);
  v25 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v107[0] = *(unsigned __int8 *)(Tile::wood + 68);
  v25(a1, a2, v107, 8, 4, 3, a4);
  v26 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v107[0] = *(unsigned __int8 *)(Tile::wood + 68);
  v26(a1, a2, v107, 8, 4, 4, a4);
  OrientationData = StructurePiece::getOrientationData(a1, (Tile *)Tile::stairs_wood, 3u);
  v27 = -1;
  v103 = StructurePiece::getOrientationData(a1, (Tile *)Tile::stairs_wood, 2u);
  do
  {
    v100 = v27 + 4;
    for ( i = 0; ; ++i )
    {
      v95 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
      LOBYTE(v107[0]) = *(_BYTE *)(Tile::stairs_wood + 68);
      HIBYTE(v107[0]) = OrientationData;
      v95(a1, a2, v107, i, v100, v27, a4);
      v30 = v27 > 0;
      v31 = i <= 1 || v27 >= 0;
      if ( i <= 3 )
        v30 = 1;
      if ( v31 && v30 )
        break;
      if ( i == 8 )
        goto LABEL_17;
LABEL_9:
      ;
    }
    v29 = v27 == 1;
    if ( v27 <= 1 )
      v29 = i == 5;
    if ( v29 )
      goto LABEL_9;
    v99 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
    LOBYTE(v107[0]) = *(_BYTE *)(Tile::stairs_wood + 68);
    HIBYTE(v107[0]) = v103;
    v99(a1, a2, v107, i, v100, 5 - v27, a4);
    if ( i != 8 )
      goto LABEL_9;
LABEL_17:
    ++v27;
  }
  while ( v27 != 3 );
  v96 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v105 = *(_BYTE *)(Tile::wood + 68);
  v107[0] = v105;
  v106 = 0;
  v96(a1, a2, a4, 3, 4, 5, 3, 4, 10, &v105, v107, 0);
  v97 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v105 = *(_BYTE *)(Tile::wood + 68);
  v107[0] = v105;
  v106 = 0;
  v97(a1, a2, a4, 7, 4, 2, 7, 4, 10, &v105, v107, 0);
  v32 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v105 = *(_BYTE *)(Tile::wood + 68);
  v107[0] = v105;
  v106 = 0;
  v32(a1, a2, a4, 4, 5, 4, 4, 5, 10, &v105, v107, 0);
  v33 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v105 = *(_BYTE *)(Tile::wood + 68);
  v107[0] = v105;
  v106 = 0;
  v33(a1, a2, a4, 6, 5, 4, 6, 5, 10, &v105, v107, 0);
  v34 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v105 = *(_BYTE *)(Tile::wood + 68);
  v107[0] = v105;
  v106 = 0;
  v34(a1, a2, a4, 5, 6, 3, 5, 6, 10, &v105, v107, 0);
  v35 = 4;
  v101 = StructurePiece::getOrientationData(a1, (Tile *)Tile::stairs_wood, 0);
  do
  {
    v36 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
    v107[0] = *(unsigned __int8 *)(Tile::wood + 68);
    v37 = 8 - v35;
    v36(a1, a2, v107, v35, v35 + 2, 7 - v35, a4);
    do
    {
      v38 = *(_BYTE *)(Tile::stairs_wood + 68);
      v39 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
      HIBYTE(v107[0]) = v101;
      v92 = v37++;
      LOBYTE(v107[0]) = v38;
      v39(a1, a2, v107, v35, v35 + 2, v92, a4);
    }
    while ( v37 <= 10 );
    --v35;
  }
  while ( v35 );
  v40 = StructurePiece::getOrientationData(a1, (Tile *)Tile::stairs_wood, 1u);
  v41 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v107[0] = *(unsigned __int8 *)(Tile::wood + 68);
  v98 = v40;
  v41(a1, a2, v107, 6, 6, 3, a4);
  v42 = 6;
  v43 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v107[0] = *(unsigned __int8 *)(Tile::wood + 68);
  v43(a1, a2, v107, 7, 5, 4, a4);
  v44 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  LOBYTE(v107[0]) = *(_BYTE *)(Tile::stairs_wood + 68);
  HIBYTE(v107[0]) = v98;
  v44(a1, a2, v107, 6, 6, 4, a4);
  do
  {
    v45 = 5;
    do
    {
      v46 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
      v93 = v45++;
      LOBYTE(v107[0]) = *(_BYTE *)(Tile::stairs_wood + 68);
      HIBYTE(v107[0]) = v98;
      v46(a1, a2, v107, v42, 12 - v42, v93, a4);
    }
    while ( v45 != 11 );
    ++v42;
  }
  while ( v42 != 9 );
  v47 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *))(*(_DWORD *)a1 + 24);
  v107[0] = *(unsigned __int8 *)(Tile::log + 68);
  v47(a1, a2, v107, 0, 2, 1, a4);
  v48 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *))(*(_DWORD *)a1 + 24);
  v107[0] = *(unsigned __int8 *)(Tile::log + 68);
  v48(a1, a2, v107, 0, 2, 4, a4);
  v49 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *))(*(_DWORD *)a1 + 24);
  v107[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v49(a1, a2, v107, 0, 2, 2, a4);
  v50 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *))(*(_DWORD *)a1 + 24);
  v107[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v50(a1, a2, v107, 0, 2, 3, a4);
  v51 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  v107[0] = *(unsigned __int8 *)(Tile::log + 68);
  v51(a1, a2, v107, 4, 2, 0, a4);
  v52 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  v107[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v52(a1, a2, v107, 5, 2, 0, a4);
  v53 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  v107[0] = *(unsigned __int8 *)(Tile::log + 68);
  v53(a1, a2, v107, 6, 2, 0, a4);
  v54 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v107[0] = *(unsigned __int8 *)(Tile::log + 68);
  v54(a1, a2, v107, 8, 2, 1, a4);
  v55 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v107[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v55(a1, a2, v107, 8, 2, 2, a4);
  v56 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v107[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v56(a1, a2, v107, 8, 2, 3, a4);
  v57 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v107[0] = *(unsigned __int8 *)(Tile::log + 68);
  v57(a1, a2, v107, 8, 2, 4, a4);
  v58 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v107[0] = *(unsigned __int8 *)(Tile::wood + 68);
  v58(a1, a2, v107, 8, 2, 5, a4);
  v59 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v107[0] = *(unsigned __int8 *)(Tile::log + 68);
  v59(a1, a2, v107, 8, 2, 6, a4);
  v60 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v107[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v60(a1, a2, v107, 8, 2, 7, a4);
  v61 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v107[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v61(a1, a2, v107, 8, 2, 8, a4);
  v62 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v107[0] = *(unsigned __int8 *)(Tile::log + 68);
  v62(a1, a2, v107, 8, 2, 9, a4);
  v63 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v107[0] = *(unsigned __int8 *)(Tile::log + 68);
  v63(a1, a2, v107, 2, 2, 6, a4);
  v64 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v107[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v64(a1, a2, v107, 2, 2, 7, a4);
  v65 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v107[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v65(a1, a2, v107, 2, 2, 8, a4);
  v66 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v107[0] = *(unsigned __int8 *)(Tile::log + 68);
  v66(a1, a2, v107, 2, 2, 9, a4);
  v67 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v107[0] = *(unsigned __int8 *)(Tile::log + 68);
  v67(a1, a2, v107, 4, 4, 10, a4);
  v68 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v107[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v68(a1, a2, v107, 5, 4, 10, a4);
  v69 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v107[0] = *(unsigned __int8 *)(Tile::log + 68);
  v69(a1, a2, v107, 6, 4, 10, a4);
  v70 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v107[0] = *(unsigned __int8 *)(Tile::wood + 68);
  v70(a1, a2, v107, 5, 5, 10, a4);
  v71 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  v72 = FullTile::AIR;
  LOBYTE(v49) = HIBYTE(FullTile::AIR);
  v107[0] = FullTile::AIR;
  v71(a1, a2, v107, 2, 1, 0, a4);
  v73 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  HIBYTE(v107[0]) = (_BYTE)v49;
  LOBYTE(v107[0]) = v72;
  v73(a1, a2, v107, 2, 2, 0, a4);
  v74 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  LOBYTE(v49) = *(_BYTE *)(Tile::torch + 68);
  TorchData = StructurePiece::getTorchData(a1, 0);
  LOBYTE(v107[0]) = (_BYTE)v49;
  HIBYTE(v107[0]) = TorchData;
  v74(a1, a2, v107, 2, 3, 1, a4);
  v76 = StructurePiece::getOrientationData(a1, (Tile *)Tile::door_wood, 1u);
  StructurePiece::createDoor(a1, (int)a2, (int)a4, a3, 2, 1, 0, v76);
  v77 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, _DWORD, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v106 = 0;
  v105 = TileID::AIR;
  v107[0] = (unsigned __int8)TileID::AIR;
  v77(a1, a2, a4, 1, 0, -1, 3, 2, -1, &v105, v107, 0);
  StructurePiece::getBlock((int)&v105, (int)a1, (int)a2, 2, 0, -1, (int)a4);
  v78 = v105;
  if ( !v105 )
  {
    StructurePiece::getBlock((int)v107, (int)a1, (int)a2, 2, -1, -1, (int)a4);
    if ( LOBYTE(v107[0]) )
    {
      v87 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
      v88 = *(_BYTE *)(Tile::stairs_stone + 68);
      v89 = StructurePiece::getOrientationData(a1, (Tile *)Tile::stairs_stone, 3u);
      LOBYTE(v107[0]) = v88;
      HIBYTE(v107[0]) = v89;
      v87(a1, a2, v107, 2, v78, -1, a4);
    }
  }
  for ( j = 0; j != 5; ++j )
  {
    for ( k = 0; k != 9; ++k )
    {
      StructurePiece::generateAirColumnUp((int)a1, (int)a2, k, 7, j, (int)a4);
      v81 = k;
      v82 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 32);
      v107[0] = *(unsigned __int8 *)(Tile::stoneBrick + 68);
      v82(a1, a2, v107, v81, -1, j, a4);
    }
  }
  do
  {
    for ( m = 2; m != 9; ++m )
    {
      StructurePiece::generateAirColumnUp((int)a1, (int)a2, m, 7, j, (int)a4);
      v84 = m;
      v85 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 32);
      v107[0] = *(unsigned __int8 *)(Tile::stoneBrick + 68);
      v85(a1, a2, v107, v84, -1, j, a4);
    }
    ++j;
  }
  while ( j != 11 );
  return 1;
}


// ===== _ZN12TwoRoomHouseC2Ev @ 0x1765f4 =====
// Alternative name is '_ZN12TwoRoomHouseC1Ev'
void __fastcall TwoRoomHouse::TwoRoomHouse(TwoRoomHouse *this)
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
  *(_DWORD *)this = &off_4294A8;
}


// ===== _ZN12TwoRoomHouseC2EP10StartPieceiR6RandomRK11BoundingBoxi @ 0x176630 =====
// Alternative name is '_ZN12TwoRoomHouseC1EP10StartPieceiR6RandomRK11BoundingBoxi'
_DWORD *__fastcall TwoRoomHouse::TwoRoomHouse(_DWORD *a1, int a2, int a3, int a4, int *a5, int a6)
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
  *a1 = &off_4294A8;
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


// ===== _ZN12TwoRoomHouse11createPieceEP10StartPieceRSt6vectorISt10unique_ptrI14StructurePieceSt14default_deleteIS4_EESaIS7_EER6Randomiiiii @ 0x176674 =====
_DWORD *__fastcall TwoRoomHouse::createPiece(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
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
      v12 = a4 - 11;
      break;
    case 2:
      v12 = a4;
      v13 = a5;
      v15 = a4 + 8;
      v16 = a5 + 6;
      v17 = a6;
      v14 = a6 - 11;
      break;
    case 3:
      v12 = a4;
      v13 = a5;
      v15 = a4 + 11;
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
      v17 = a6 + 11;
      break;
  }
  if ( StructurePiece::findCollisionPiece(a2, &v12) )
    return 0;
  v11 = (_DWORD *)operator new(0x30u);
  TwoRoomHouse::TwoRoomHouse(v11, a1, a8, a3, &v12, a7);
  return v11;
}


// ===== DATA _ZTV12TwoRoomHouse @ 0x4294a0 =====
// hex: 000000000000000089d41500b5dd1500e5002b0031491700b5fe1600e9002b00
// ===== DATA _ZTV12TwoRoomHouse_ptr @ 0x4818c4 =====
// hex: a0944200d8944200109542007092420048954200a0974200b8aaf500f8824200
