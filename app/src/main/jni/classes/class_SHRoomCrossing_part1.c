// ===== _ZN14SHRoomCrossingD2Ev @ 0x1c30c4 =====
// Alternative name is '_ZN14SHRoomCrossingD1Ev'
void __fastcall SHRoomCrossing::~SHRoomCrossing(SHRoomCrossing *this)
{
  *(_DWORD *)this = &off_43F4A8;
}


// ===== _ZN14SHRoomCrossingD0Ev @ 0x1c37fc =====
void __fastcall SHRoomCrossing::~SHRoomCrossing(SHRoomCrossing *this)
{
  *(_DWORD *)this = &off_43F4A8;
  operator delete(this);
}


// ===== _ZN14SHRoomCrossing21addAdditionalSaveDataEP11CompoundTag @ 0x1cde2c =====
void __fastcall SHRoomCrossing::addAdditionalSaveData(SHRoomCrossing *this, CompoundTag *a2)
{
  void *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  _BYTE v7[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v8[2]; // [sp+Ch] [bp-8h] BYREF

  StrongholdPiece::addAdditionalSaveData(this, a2);
  sub_3AC20C(v8, "Type", v7);
  CompoundTag::putInt(a2, v8, *((_DWORD *)this + 10));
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


// ===== _ZN14SHRoomCrossing22readAdditionalSaveDataEP11CompoundTag @ 0x1cde98 =====
void __fastcall SHRoomCrossing::readAdditionalSaveData(SHRoomCrossing *this, CompoundTag *a2)
{
  int Int; // r0
  int v5; // r1
  int *v6; // r2
  unsigned int *v7; // r1
  int v8; // r3
  _BYTE v9[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v10[2]; // [sp+Ch] [bp-8h] BYREF

  StrongholdPiece::readAdditionalSaveData(this, a2);
  sub_3AC20C(v10, "Type", v9);
  Int = CompoundTag::getInt(a2, v10);
  v5 = v10[0];
  v6 = (int *)(v10[0] - 12);
  *((_DWORD *)this + 10) = Int;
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


// ===== _ZN14SHRoomCrossing11postProcessEP10TileSourceR6RandomRK11BoundingBox @ 0x1e32c8 =====
int __fastcall SHRoomCrossing::postProcess(int *a1, int a2, int a3, int a4)
{
  void (__fastcall *v6)(int *, int, int, int, int, int, int, int, int, char *, char *, _DWORD, _DWORD); // r5
  void (__fastcall *v7)(int *, int, int, _DWORD, int, int, _DWORD, int, int, char *, char *, _DWORD); // r12
  void (__fastcall *v8)(int *, int, int, int, int, int, int, int, int, char *, char *, _DWORD); // r12
  int v9; // r7
  void (__fastcall *v11)(int *, int, char *, int, int, int, int); // r12
  char v12; // r5
  void (__fastcall *v13)(int *, int, char *, int, int, int, int); // r12
  void (__fastcall *v14)(int *, int, char *, int, int, int, int); // r12
  char v15; // r6
  char TorchData; // r0
  void (__fastcall *v17)(int *, int, char *, int, int, int, int); // r5
  char v18; // r6
  char v19; // r0
  void (__fastcall *v20)(int *, int, char *, int, int, int, int); // r5
  char v21; // r6
  char v22; // r0
  void (__fastcall *v23)(int *, int, char *, int, int, int, int); // r5
  char v24; // r6
  char v25; // r0
  void (__fastcall *v26)(int *, int, char *, int, int, int, int); // r5
  void (__fastcall *v27)(int *, int, char *, int, int, int, int); // r12
  void (__fastcall *v28)(int *, int, char *, int, int, int, int); // r12
  void (__fastcall *v29)(int *, int, char *, int, int, int, int); // r12
  void (__fastcall *v30)(int *, int, char *, int, int, int, int); // r12
  void (__fastcall *v31)(int *, int, char *, int, int, int, int); // r12
  void (__fastcall *v32)(int *, int, char *, int, int, int, int); // r12
  void (__fastcall *v33)(int *, int, char *, int, int, int, int); // r12
  int *v34; // r0
  void (__fastcall *v35)(int *, int, char *, int, int, int, int); // r4
  int v36; // r6
  void (__fastcall *v37)(int *, int, char *, int, int, int, int); // r12
  char v38; // lr
  void (__fastcall *v39)(int *, int, char *, int, int, int, int); // r12
  int j; // r10
  char v41; // r7
  void (__fastcall *v42)(int *, int, char *, int, int, int, int); // r6
  char v43; // r7
  void (__fastcall *v44)(int *, int, char *, int, int, int, int); // r6
  int v45; // r3
  char v46; // lr
  void (__fastcall *v47)(int *, int, char *, int, int, int, int); // r6
  char v48; // lr
  void (__fastcall *v49)(int *, int, char *, int, int, int, int); // r9
  void (__fastcall *v50)(int *, int, char *, int, int, int, int); // r9
  void (__fastcall *v51)(int *, int, char *, int, int, int, int); // r6
  char v52; // lr
  void (__fastcall *v53)(int *, int, char *, int, int, int, int); // r9
  void (__fastcall *v54)(int *, int, char *, int, int, int, int); // r9
  void (__fastcall *v55)(int *, int, char *, int, int, int, int); // r6
  int v56; // r6
  void (__fastcall *v57)(int *, int, char *, int, int, int, int); // r12
  void (__fastcall *v58)(int *, int, char *, int, int, int, int); // r12
  void (__fastcall *v59)(int *, int, char *, int, int, int, int); // r12
  char v60; // lr
  void (__fastcall *v61)(int *, int, char *, int, int, int, int); // r12
  void (__fastcall *v62)(int *, int, char *, int, int, int, int); // r10
  char v63; // r5
  int v64; // r5
  char v65; // r7
  void (__fastcall *v66)(int *, int, char *, int, int, int, int); // r6
  void (__fastcall *v67)(int *, int, char *, int, int, int, int); // r6
  void (__fastcall *v68)(int *, int, char *, int, int, int, int); // r6
  char v69; // lr
  void (__fastcall *v70)(int *, int, char *, int, int, int, int); // r6
  char v71; // r9
  char OrientationData; // r0
  void (__fastcall *v73)(int *, int, char *, int, int, int, int); // r6
  char v74; // r9
  char v75; // r0
  void (__fastcall *v76)(int *, int, char *, int, int, int, int); // r6
  char v77; // r9
  char v78; // r0
  void (__fastcall *v79)(int *, int, char *, int, int, int, int); // r5
  int i; // r5
  void (__fastcall *v81)(int *, int, char *, int, int, int, int); // r6
  void (__fastcall *v82)(int *, int, char *, int, int, int, int); // r6
  char v83; // r7
  void (__fastcall *v84)(int *, int, char *, int, int, int, int); // r6
  char v85; // r7
  void (__fastcall *v86)(int *, int, char *, int, int, int, int); // r6
  int v87; // r3
  void (__fastcall *v88)(int *, int, char *, int, int, int, int); // r5
  char v89; // r12
  void (__fastcall *v90)(int *, int, char *, int, int, int, int); // r9
  void (__fastcall *v91)(int *, int, char *, int, int, int, int); // r5
  int *v92; // r0
  void (__fastcall *v93)(int *, int, char *, int, int, int, int); // r4
  char v94; // r7
  void (__fastcall *v95)(int *, int, char *, int, int, int, int); // r6
  char v96; // r7
  void (__fastcall *v97)(int *, int, char *, int, int, int, int); // r6
  char v98; // r7
  void (__fastcall *v99)(int *, int, char *, int, int, int, int); // r6
  int v100; // [sp+0h] [bp-44h]
  int v101; // [sp+4h] [bp-40h]
  int v102; // [sp+4h] [bp-40h]
  void (__fastcall *v105)(int *, int, char *, int, int, int, int); // [sp+34h] [bp-10h]
  char v106; // [sp+38h] [bp-Ch] BYREF
  char v107; // [sp+39h] [bp-Bh]
  char v108; // [sp+3Ch] [bp-8h] BYREF
  char v109; // [sp+3Dh] [bp-7h]

  StructurePiece::generateBox((int)a1, a2, a4, 0, 0, 0, 10, 6, 10, 0, a3, (int)&StrongholdPiece::smoothStoneSelector);
  StrongholdPiece::generateSmallDoor((int)a1, a2, a3, a4, a1[9], 4, 1, 0);
  v6 = *(void (__fastcall **)(int *, int, int, int, int, int, int, int, int, char *, char *, _DWORD, _DWORD))(*a1 + 28);
  v107 = 0;
  v109 = 0;
  v106 = TileID::AIR;
  v108 = TileID::AIR;
  v6(a1, a2, a4, 4, 1, 10, 6, 3, 10, &v106, &v108, 0, v6);
  v7 = *(void (__fastcall **)(int *, int, int, _DWORD, int, int, _DWORD, int, int, char *, char *, _DWORD))(*a1 + 28);
  v106 = TileID::AIR;
  v108 = TileID::AIR;
  v107 = 0;
  v109 = 0;
  v7(a1, a2, a4, 0, 1, 4, 0, 3, 6, &v106, &v108, 0);
  v8 = *(void (__fastcall **)(int *, int, int, int, int, int, int, int, int, char *, char *, _DWORD))(*a1 + 28);
  v106 = TileID::AIR;
  v108 = TileID::AIR;
  v107 = 0;
  v109 = 0;
  v8(a1, a2, a4, 10, 1, 4, 10, 3, 6, &v106, &v108, 0);
  v9 = a1[10];
  if ( v9 == 1 )
  {
    for ( i = 3; i != 8; ++i )
    {
      v81 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
      v108 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
      v109 = 0;
      v81(a1, a2, &v108, 3, 1, i, a4);
      v82 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
      v108 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
      v109 = 0;
      v82(a1, a2, &v108, 7, 1, i, a4);
      v83 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
      v84 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
      v109 = 0;
      v108 = v83;
      v84(a1, a2, &v108, i, 1, 3, a4);
      v85 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
      v86 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
      v87 = i;
      v109 = 0;
      v108 = v85;
      v86(a1, a2, &v108, v87, 1, 7, a4);
    }
    v88 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
    v89 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
    v109 = 0;
    v108 = v89;
    v88(a1, a2, &v108, 5, 1, 5, a4);
    v90 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
    v108 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
    v109 = 0;
    v90(a1, a2, &v108, 5, 2, 5, a4);
    v91 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
    v108 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
    v109 = 0;
    v91(a1, a2, &v108, 5, 3, 5, a4);
    v92 = a1;
    v93 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
    LOBYTE(v91) = *(_BYTE *)(Tile::water + 68);
    v109 = 0;
    v108 = (char)v91;
    v93(v92, a2, &v108, 5, 4, 5, a4);
    return 1;
  }
  else if ( v9 == 2 )
  {
    v36 = 1;
    do
    {
      v37 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
      v108 = *(_BYTE *)(Tile::stoneBrick + 68);
      v109 = 0;
      v37(a1, a2, &v108, 1, 3, v36, a4);
      v38 = *(_BYTE *)(Tile::stoneBrick + 68);
      v39 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
      v101 = v36++;
      v109 = 0;
      v108 = v38;
      v39(a1, a2, &v108, 9, 3, v101, a4);
    }
    while ( v36 != 10 );
    for ( j = 1; j != 10; ++j )
    {
      v41 = *(_BYTE *)(Tile::stoneBrick + 68);
      v42 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
      v109 = 0;
      v108 = v41;
      v42(a1, a2, &v108, j, 3, 1, a4);
      v43 = *(_BYTE *)(Tile::stoneBrick + 68);
      v44 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
      v45 = j;
      v109 = 0;
      v108 = v43;
      v44(a1, a2, &v108, v45, 3, 9, a4);
    }
    v46 = *(_BYTE *)(Tile::stoneBrick + 68);
    v105 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
    v109 = 0;
    v108 = v46;
    v105(a1, a2, &v108, 5, 1, 4, a4);
    v47 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
    v48 = *(_BYTE *)(Tile::stoneBrick + 68);
    v109 = 0;
    v108 = v48;
    v47(a1, a2, &v108, 5, 1, 6, a4);
    v49 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
    v108 = *(_BYTE *)(Tile::stoneBrick + 68);
    v109 = 0;
    v49(a1, a2, &v108, 5, 3, 4, a4);
    v50 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
    v108 = *(_BYTE *)(Tile::stoneBrick + 68);
    v109 = 0;
    v50(a1, a2, &v108, 5, 3, 6, a4);
    v51 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
    v52 = *(_BYTE *)(Tile::stoneBrick + 68);
    v109 = 0;
    v108 = v52;
    v51(a1, a2, &v108, 4, 1, 5, a4);
    v53 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
    v108 = *(_BYTE *)(Tile::stoneBrick + 68);
    v109 = 0;
    v53(a1, a2, &v108, 6, 1, 5, a4);
    v54 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
    v108 = *(_BYTE *)(Tile::stoneBrick + 68);
    v109 = 0;
    v54(a1, a2, &v108, 4, 3, 5, a4);
    v55 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
    v108 = *(_BYTE *)(Tile::stoneBrick + 68);
    v109 = 0;
    v55(a1, a2, &v108, 6, 3, 5, a4);
    v56 = 1;
    do
    {
      v57 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
      v108 = *(_BYTE *)(Tile::stoneBrick + 68);
      v109 = 0;
      v57(a1, a2, &v108, 4, v56, 4, a4);
      v58 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
      v108 = *(_BYTE *)(Tile::stoneBrick + 68);
      v109 = 0;
      v58(a1, a2, &v108, 6, v56, 4, a4);
      v59 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
      v108 = *(_BYTE *)(Tile::stoneBrick + 68);
      v109 = 0;
      v59(a1, a2, &v108, 4, v56, 6, a4);
      v60 = *(_BYTE *)(Tile::stoneBrick + 68);
      v61 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
      v100 = v56++;
      v109 = 0;
      v108 = v60;
      v61(a1, a2, &v108, 6, v100, 6, a4);
    }
    while ( v56 != 4 );
    v62 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
    v63 = *(_BYTE *)(Tile::torch + 68);
    v109 = 0;
    v108 = v63;
    v64 = 2;
    v62(a1, a2, &v108, 5, 3, 5, a4);
    do
    {
      v65 = *(_BYTE *)(Tile::wood + 68);
      v66 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
      v109 = 0;
      v108 = v65;
      v66(a1, a2, &v108, 2, 3, v64, a4);
      v67 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
      v108 = *(_BYTE *)(Tile::wood + 68);
      v109 = 0;
      v67(a1, a2, &v108, 3, 3, v64, a4);
      if ( (unsigned int)(v64 - 4) > 2 )
      {
        v94 = *(_BYTE *)(Tile::wood + 68);
        v95 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
        v109 = 0;
        v108 = v94;
        v95(a1, a2, &v108, 4, 3, v64, a4);
        v96 = *(_BYTE *)(Tile::wood + 68);
        v97 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
        v109 = 0;
        v108 = v96;
        v97(a1, a2, &v108, 5, 3, v64, a4);
        v98 = *(_BYTE *)(Tile::wood + 68);
        v99 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
        v109 = 0;
        v108 = v98;
        v99(a1, a2, &v108, 6, 3, v64, a4);
      }
      v68 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
      v108 = *(_BYTE *)(Tile::wood + 68);
      v109 = 0;
      v68(a1, a2, &v108, 7, 3, v64, a4);
      v69 = *(_BYTE *)(Tile::wood + 68);
      v70 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
      v102 = v64++;
      v109 = 0;
      v108 = v69;
      v70(a1, a2, &v108, 8, 3, v102, a4);
    }
    while ( v64 != 9 );
    v71 = *(_BYTE *)(Tile::ladder + 68);
    OrientationData = StructurePiece::getOrientationData((StructurePiece *)a1, (Tile *)Tile::ladder, 4u);
    v73 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
    v108 = v71;
    v109 = OrientationData;
    v73(a1, a2, &v108, 9, 1, 3, a4);
    v74 = *(_BYTE *)(Tile::ladder + 68);
    v75 = StructurePiece::getOrientationData((StructurePiece *)a1, (Tile *)Tile::ladder, 4u);
    v76 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
    v108 = v74;
    v109 = v75;
    v76(a1, a2, &v108, 9, 2, 3, a4);
    v77 = *(_BYTE *)(Tile::ladder + 68);
    v78 = StructurePiece::getOrientationData((StructurePiece *)a1, (Tile *)Tile::ladder, 4u);
    v79 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
    v108 = v77;
    v109 = v78;
    v79(a1, a2, &v108, 9, 3, 3, a4);
    return 1;
  }
  else
  {
    if ( !v9 )
    {
      v11 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
      v12 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
      v109 = 0;
      v108 = v12;
      v11(a1, a2, &v108, 5, 1, 5, a4);
      v13 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
      v108 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
      v109 = 0;
      v13(a1, a2, &v108, 5, 2, 5, a4);
      v14 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
      v108 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
      v109 = 0;
      v14(a1, a2, &v108, 5, 3, 5, a4);
      v15 = *(_BYTE *)(Tile::torch + 68);
      TorchData = StructurePiece::getTorchData((StructurePiece *)a1, 3u);
      v17 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
      v108 = v15;
      v109 = TorchData;
      v17(a1, a2, &v108, 4, 3, 5, a4);
      v18 = *(_BYTE *)(Tile::torch + 68);
      v19 = StructurePiece::getTorchData((StructurePiece *)a1, 1u);
      v20 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
      v108 = v18;
      v109 = v19;
      v20(a1, a2, &v108, 6, 3, 5, a4);
      v21 = *(_BYTE *)(Tile::torch + 68);
      v22 = StructurePiece::getTorchData((StructurePiece *)a1, 2u);
      v23 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
      v108 = v21;
      v109 = v22;
      v23(a1, a2, &v108, 5, 3, 4, a4);
      v24 = *(_BYTE *)(Tile::torch + 68);
      v25 = StructurePiece::getTorchData((StructurePiece *)a1, 0);
      v26 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
      v108 = v24;
      v109 = v25;
      v26(a1, a2, &v108, 5, 3, 6, a4);
      v27 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
      LOBYTE(v26) = *(_BYTE *)(Tile::stoneSlabHalf + 68);
      v109 = 0;
      v108 = (char)v26;
      v27(a1, a2, &v108, 4, 1, 4, a4);
      v28 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
      v108 = *(_BYTE *)(Tile::stoneSlabHalf + 68);
      v109 = 0;
      v28(a1, a2, &v108, 4, 1, 5, a4);
      v29 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
      v108 = *(_BYTE *)(Tile::stoneSlabHalf + 68);
      v109 = 0;
      v29(a1, a2, &v108, 4, 1, 6, a4);
      v30 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
      v108 = *(_BYTE *)(Tile::stoneSlabHalf + 68);
      v109 = 0;
      v30(a1, a2, &v108, 6, 1, 4, a4);
      v31 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
      v108 = *(_BYTE *)(Tile::stoneSlabHalf + 68);
      v109 = 0;
      v31(a1, a2, &v108, 6, 1, 5, a4);
      v32 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
      v108 = *(_BYTE *)(Tile::stoneSlabHalf + 68);
      v109 = 0;
      v32(a1, a2, &v108, 6, 1, 6, a4);
      v33 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
      v108 = *(_BYTE *)(Tile::stoneSlabHalf + 68);
      v109 = 0;
      v33(a1, a2, &v108, 5, 1, 4, a4);
      LOBYTE(v26) = *(_BYTE *)(Tile::stoneSlabHalf + 68);
      v34 = a1;
      v35 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
      v109 = 0;
      v108 = (char)v26;
      v35(v34, a2, &v108, 5, 1, 6, a4);
    }
    return 1;
  }
}


// ===== _ZN14SHRoomCrossingC2Ev @ 0x1e52a8 =====
// Alternative name is '_ZN14SHRoomCrossingC1Ev'
void __fastcall SHRoomCrossing::SHRoomCrossing(SHRoomCrossing *this)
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
  *(_DWORD *)this = &off_4338B8;
}


// ===== _ZN14SHRoomCrossingC2EiR6RandomRK11BoundingBoxi @ 0x1e52d8 =====
// Alternative name is '_ZN14SHRoomCrossingC1EiR6RandomRK11BoundingBoxi'
int *__fastcall SHRoomCrossing::SHRoomCrossing(int *a1, int a2, Random *a3, int *a4, int a5)
{
  int *v8; // r4
  int v9; // r0
  int v10; // r6
  int v11; // r0
  int v12; // r1
  int v13; // r2
  int v14; // r3
  int v15; // r1
  Random *v16; // r4
  int v17; // r3
  char *v18; // r5
  int v19; // r0
  int v20; // r6
  Random *v21; // r3
  int v22; // r4
  unsigned int v23; // r0
  int v24; // r1
  int v25; // r5
  int v26; // r6
  unsigned int v27; // r3
  int v28; // r0
  char *v30; // r3
  unsigned int v31; // r1
  Random *v32; // r2
  int v33; // r3

  a1[8] = a2;
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  a1[4] = 0;
  a1[5] = 0;
  a1[6] = 0;
  a1[9] = 0;
  v8 = a1 + 1;
  a1[7] = a5;
  *a1 = (int)&off_4338B8;
  v9 = StrongholdPiece::randomSmallDoor((StrongholdPiece *)a1, a3);
  v10 = *((_DWORD *)a3 + 625);
  a1[9] = v9;
  v11 = *a4;
  v12 = a4[1];
  v13 = a4[2];
  v14 = a4[3];
  a4 += 4;
  *v8 = v11;
  v8[1] = v12;
  v8[2] = v13;
  v8[3] = v14;
  v8 += 4;
  v15 = a4[1];
  *v8 = *a4;
  v8[1] = v15;
  if ( v10 < 624 )
  {
    v30 = (char *)a3 + 4 * v10;
    v26 = v10 + 1;
    v27 = *((_DWORD *)v30 + 1);
  }
  else
  {
    if ( v10 == 625 )
    {
      v31 = 5489;
      v32 = a3;
      v33 = 1;
      *((_DWORD *)a3 + 1) = 5489;
      do
      {
        v32 = (Random *)((char *)v32 + 4);
        v31 = v33 + 1812433253 * (v31 ^ (v31 >> 30));
        ++v33;
        *((_DWORD *)v32 + 1) = v31;
      }
      while ( v33 != 624 );
      *((_DWORD *)a3 + 625) = 624;
    }
    v16 = a3;
    v17 = 0;
    do
    {
      v18 = (char *)a3 + v17;
      v19 = *((_DWORD *)v16 + 398);
      v17 += 4;
      v20 = *((_DWORD *)v16 + 2) & 0x7FFFFFFF;
      v16 = (Random *)((char *)v16 + 4);
      *((_DWORD *)v18 + 1) = v19
                           ^ ((v20 | *((_DWORD *)v18 + 1) & 0x80000000) >> 1)
                           ^ Random::genrand_int32(void)::mag01[v20 & 1];
    }
    while ( v17 != 908 );
    v21 = a3;
    v22 = 227;
    do
    {
      ++v22;
      v23 = *((_DWORD *)v21 + 228) & 0x80000000;
      v24 = *((_DWORD *)v21 + 1);
      v25 = *((_DWORD *)v21 + 229) & 0x7FFFFFFF;
      v21 = (Random *)((char *)v21 + 4);
      *((_DWORD *)v21 + 227) = v24 ^ ((v25 | v23) >> 1) ^ Random::genrand_int32(void)::mag01[(v25 | v23) & 1];
    }
    while ( v22 != 623 );
    v26 = 1;
    v27 = *((_DWORD *)a3 + 1);
    *((_DWORD *)a3 + 624) = Random::genrand_int32(void)::mag01[v27 & 1]
                          ^ *((_DWORD *)a3 + 397)
                          ^ ((v27 & 0x7FFFFFFF | *((_DWORD *)a3 + 624) & 0x80000000) >> 1);
  }
  v28 = v27 ^ (v27 >> 11);
  *((_DWORD *)a3 + 625) = v26;
  a1[10] = ((((v28 << 7) & 0x9D2C5680 ^ v28) << 15)
          & 0xEFC60000
          ^ (v28 << 7)
          & 0x9D2C5680
          ^ v28
          ^ (((((v28 << 7) & 0x9D2C5680 ^ v28) << 15) & 0xEFC60000 ^ (v28 << 7) & 0x9D2C5680 ^ v28) >> 18))
         % 5;
  return a1;
}


// ===== _ZN14SHRoomCrossing11createPieceERSt6vectorISt10unique_ptrI14StructurePieceSt14default_deleteIS2_EESaIS5_EER6Randomiiiii @ 0x1e5460 =====
int *__fastcall SHRoomCrossing::createPiece(int a1, Random *a2, int a3, int a4, int a5, int a6, int a7)
{
  int v8; // r6
  int v10; // r6
  int *v11; // r6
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
      v12 = a3 - 10;
      goto LABEL_7;
    case 2:
      v8 = a4 - 1;
      v17 = a5;
      v13 = a4 - 1;
      v14 = a5 - 10;
      goto LABEL_3;
    case 3:
      v10 = a4 - 1;
      v12 = a3;
      v13 = a4 - 1;
      v15 = a3 + 10;
LABEL_7:
      v16 = a4 + 5;
      v14 = a5 - 4;
      v17 = a5 + 6;
      if ( v10 > 10 )
        goto LABEL_8;
      return 0;
    default:
      v8 = a4 - 1;
      v14 = a5;
      v13 = a4 - 1;
      v17 = a5 + 10;
LABEL_3:
      v16 = a4 + 5;
      v12 = a3 - 4;
      v15 = a3 + 6;
      if ( v8 <= 10 )
        return 0;
LABEL_8:
      if ( StructurePiece::findCollisionPiece(a1, &v12) )
        return 0;
      v11 = (int *)operator new(0x2Cu);
      SHRoomCrossing::SHRoomCrossing(v11, a7, a2, &v12, a6);
      return v11;
  }
}


// ===== _ZN14SHRoomCrossing11addChildrenEP14StructurePieceRSt6vectorISt10unique_ptrIS0_St14default_deleteIS0_EESaIS6_EER6Random @ 0x202068 =====
int *__fastcall SHRoomCrossing::addChildren(_DWORD *a1, int a2, int a3, int a4)
{
  StrongholdPiece::generateSmallDoorChildForward(a1, a2, a3, a4, 4, 1);
  StrongholdPiece::generateSmallDoorChildLeft(a1, a2, a3, a4, 1, 4);
  return StrongholdPiece::generateSmallDoorChildRight(a1, a2, a3, a4, 1, 4);
}


// ===== DATA _ZTV14SHRoomCrossing @ 0x4338b0 =====
// hex: 0000000000000000c5301c00fd371c0069202000c9321e00e1002b00e9002b00
// ===== DATA _ZTV14SHRoomCrossing_ptr @ 0x4822f8 =====
// hex: b0384300e838430020394300f81f43006ccbf900d8f9f900b027fa008ccbf900
