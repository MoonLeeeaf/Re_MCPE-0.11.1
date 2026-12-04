// ===== _ZN11SmallTemple21getVillagerProfessionEi @ 0x15cce8 =====
int __fastcall SmallTemple::getVillagerProfession(SmallTemple *this, int a2)
{
  return 2;
}


// ===== _ZN11SmallTempleD2Ev @ 0x15d530 =====
// Alternative name is '_ZN11SmallTempleD1Ev'
void __fastcall SmallTemple::~SmallTemple(SmallTemple *this)
{
  *(_DWORD *)this = &off_43F4A8;
}


// ===== _ZN11SmallTempleD0Ev @ 0x15de94 =====
void __fastcall SmallTemple::~SmallTemple(SmallTemple *this)
{
  *(_DWORD *)this = &off_43F4A8;
  operator delete(this);
}


// ===== _ZN11SmallTemple21addAdditionalSaveDataEP11CompoundTag @ 0x163744 =====
// attributes: thunk
void __fastcall SmallTemple::addAdditionalSaveData(VillagePiece *this, CompoundTag *a2)
{
  VillagePiece::addAdditionalSaveData(this, a2);
}


// ===== _ZN11SmallTemple22readAdditionalSaveDataEP11CompoundTag @ 0x163b24 =====
// attributes: thunk
void __fastcall SmallTemple::readAdditionalSaveData(VillagePiece *this, CompoundTag *a2)
{
  VillagePiece::readAdditionalSaveData(this, a2);
}


// ===== _ZN11SmallTemple17postProcessMobsAtEP10TileSourceR6RandomRK11BoundingBox @ 0x16fe2c =====
StructurePiece *__fastcall SmallTemple::postProcessMobsAt(StructurePiece *a1, TileSource *a2, int a3, int *a4)
{
  return VillagePiece::spawnVillagers(a1, a2, a4, 2, 1, 2, (StructurePiece *)((char *)&dword_0 + 1));
}


// ===== _ZN11SmallTemple11postProcessEP10TileSourceR6RandomRK11BoundingBox @ 0x170d0c =====
int __fastcall SmallTemple::postProcess(StructurePiece *a1, TileSource *a2, int a3, int *a4)
{
  void (__fastcall *v7)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r12
  unsigned __int8 v8; // r7
  void (__fastcall *v9)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r6
  void (__fastcall *v10)(StructurePiece *, TileSource *, int *, int, _DWORD, _DWORD, int, _DWORD, int, unsigned __int8 *, _WORD *, _DWORD); // r7
  void (__fastcall *v11)(StructurePiece *, TileSource *, int *, int, int, _DWORD, int, int, _DWORD, unsigned __int8 *, _WORD *, _DWORD); // r6
  void (__fastcall *v12)(StructurePiece *, TileSource *, int *, _DWORD, int, int, _DWORD, int, int, unsigned __int8 *, _WORD *, _DWORD); // r6
  void (__fastcall *v13)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r6
  void (__fastcall *v14)(StructurePiece *, TileSource *, int *, _DWORD, _DWORD, int, _DWORD, int, int, unsigned __int8 *, _WORD *, _DWORD); // r6
  void (__fastcall *v15)(StructurePiece *, TileSource *, int *, int, _DWORD, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r6
  void (__fastcall *v16)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r6
  void (__fastcall *v17)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r6
  void (__fastcall *v18)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r6
  void (__fastcall *v19)(StructurePiece *, TileSource *, int *, _DWORD, int, _DWORD, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r6
  void (__fastcall *v20)(StructurePiece *, TileSource *, int *, _DWORD, int, _DWORD, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r6
  void (__fastcall *v21)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *); // r6
  void (__fastcall *v22)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r6
  void (__fastcall *v23)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *); // r6
  void (__fastcall *v24)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r6
  void (__fastcall *v25)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r6
  void (__fastcall *v26)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r6
  void (__fastcall *v27)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r6
  void (__fastcall *v28)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r6
  void (__fastcall *v29)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r6
  char OrientationData; // r0
  void (__fastcall *v31)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r6
  char v32; // r0
  void (__fastcall *v33)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r6
  char v34; // r0
  void (__fastcall *v35)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r6
  char v36; // r0
  void (__fastcall *v37)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r6
  char v38; // r0
  void (__fastcall *v39)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *); // r6
  void (__fastcall *v40)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r6
  void (__fastcall *v41)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r7
  char TorchData; // r0
  void (__fastcall *v43)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r7
  char v44; // r0
  void (__fastcall *v45)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r7
  char v46; // r0
  void (__fastcall *v47)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r6
  char v48; // r0
  int v49; // r6
  char v50; // r9
  char v51; // lr
  void (__fastcall *v52)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r7
  void (__fastcall *v53)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *); // r12
  void (__fastcall *v54)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *); // r12
  int v55; // r0
  int v56; // r10
  int i; // r7
  int j; // r6
  int v59; // r3
  void (__fastcall *v60)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // r12
  char v62; // r0
  int AverageGroundHeight; // r0
  int v64; // r3
  int v65; // [sp+0h] [bp-4Ch]
  char v66; // [sp+24h] [bp-28h]
  void (__fastcall *v67)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // [sp+28h] [bp-24h]
  void (__fastcall *v68)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *); // [sp+28h] [bp-24h]
  void (__fastcall *v69)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *); // [sp+28h] [bp-24h]
  void (__fastcall *v70)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // [sp+28h] [bp-24h]
  void (__fastcall *v71)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // [sp+28h] [bp-24h]
  void (__fastcall *v72)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *); // [sp+28h] [bp-24h]
  void (__fastcall *v73)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *); // [sp+28h] [bp-24h]
  void (__fastcall *v74)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // [sp+28h] [bp-24h]
  void (__fastcall *v75)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // [sp+28h] [bp-24h]
  void (__fastcall *v76)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *); // [sp+28h] [bp-24h]
  void (__fastcall *v77)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // [sp+28h] [bp-24h]
  void (__fastcall *v78)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // [sp+28h] [bp-24h]
  void (__fastcall *v79)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *); // [sp+28h] [bp-24h]
  void (__fastcall *v80)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // [sp+28h] [bp-24h]
  char v81; // [sp+28h] [bp-24h]
  void (__fastcall *v82)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *); // [sp+28h] [bp-24h]
  char v83; // [sp+38h] [bp-14h]
  unsigned __int8 v85; // [sp+40h] [bp-Ch] BYREF
  char v86; // [sp+41h] [bp-Bh]
  _WORD v87[4]; // [sp+44h] [bp-8h] BYREF

  if ( *((int *)a1 + 9) < 0 )
  {
    AverageGroundHeight = VillagePiece::getAverageGroundHeight(a1, a2, a4);
    *((_DWORD *)a1 + 9) = AverageGroundHeight;
    if ( AverageGroundHeight < 0 )
      return 1;
    v64 = AverageGroundHeight - *((_DWORD *)a1 + 5) + 11 + *((_DWORD *)a1 + 2);
    *((_DWORD *)a1 + 5) = AverageGroundHeight + 11;
    *((_DWORD *)a1 + 2) = v64;
  }
  v7 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v8 = TileID::AIR;
  v86 = 0;
  v85 = TileID::AIR;
  v87[0] = (unsigned __int8)TileID::AIR;
  v7(a1, a2, a4, 1, 1, 1, 3, 3, 7, &v85, v87, 0);
  v9 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v85 = v8;
  v87[0] = v8;
  v86 = 0;
  v9(a1, a2, a4, 1, 5, 1, 3, 9, 3, &v85, v87, 0);
  v10 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, _DWORD, _DWORD, int, _DWORD, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  LOBYTE(v9) = *(_BYTE *)(Tile::stoneBrick + 68);
  v86 = 0;
  v85 = (unsigned __int8)v9;
  v87[0] = (unsigned __int8)v9;
  v10(a1, a2, a4, 1, 0, 0, 3, 0, 8, &v85, v87, 0);
  LOBYTE(v10) = *(_BYTE *)(Tile::stoneBrick + 68);
  v11 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, int, _DWORD, int, int, _DWORD, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v86 = 0;
  v85 = (unsigned __int8)v10;
  v87[0] = (unsigned __int8)v10;
  v11(a1, a2, a4, 1, 1, 0, 3, 10, 0, &v85, v87, 0);
  LOBYTE(v10) = *(_BYTE *)(Tile::stoneBrick + 68);
  v12 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, _DWORD, int, int, _DWORD, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v86 = 0;
  v85 = (unsigned __int8)v10;
  v87[0] = (unsigned __int8)v10;
  v12(a1, a2, a4, 0, 1, 1, 0, 10, 3, &v85, v87, 0);
  LOBYTE(v10) = *(_BYTE *)(Tile::stoneBrick + 68);
  v13 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v86 = 0;
  v85 = (unsigned __int8)v10;
  v87[0] = (unsigned __int8)v10;
  v13(a1, a2, a4, 4, 1, 1, 4, 10, 3, &v85, v87, 0);
  LOBYTE(v10) = *(_BYTE *)(Tile::stoneBrick + 68);
  v14 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, _DWORD, _DWORD, int, _DWORD, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v86 = 0;
  v85 = (unsigned __int8)v10;
  v87[0] = (unsigned __int8)v10;
  v14(a1, a2, a4, 0, 0, 4, 0, 4, 7, &v85, v87, 0);
  LOBYTE(v10) = *(_BYTE *)(Tile::stoneBrick + 68);
  v15 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, _DWORD, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v86 = 0;
  v85 = (unsigned __int8)v10;
  v87[0] = (unsigned __int8)v10;
  v15(a1, a2, a4, 4, 0, 4, 4, 4, 7, &v85, v87, 0);
  LOBYTE(v10) = *(_BYTE *)(Tile::stoneBrick + 68);
  v16 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v86 = 0;
  v85 = (unsigned __int8)v10;
  v87[0] = (unsigned __int8)v10;
  v16(a1, a2, a4, 1, 1, 8, 3, 4, 8, &v85, v87, 0);
  LOBYTE(v10) = *(_BYTE *)(Tile::stoneBrick + 68);
  v17 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v86 = 0;
  v85 = (unsigned __int8)v10;
  v87[0] = (unsigned __int8)v10;
  v17(a1, a2, a4, 1, 5, 4, 3, 10, 4, &v85, v87, 0);
  LOBYTE(v10) = *(_BYTE *)(Tile::stoneBrick + 68);
  v18 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v86 = 0;
  v85 = (unsigned __int8)v10;
  v87[0] = (unsigned __int8)v10;
  v18(a1, a2, a4, 1, 5, 5, 3, 5, 7, &v85, v87, 0);
  LOBYTE(v10) = *(_BYTE *)(Tile::stoneBrick + 68);
  v19 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, _DWORD, int, _DWORD, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v86 = 0;
  v85 = (unsigned __int8)v10;
  v87[0] = (unsigned __int8)v10;
  v19(a1, a2, a4, 0, 9, 0, 4, 9, 4, &v85, v87, 0);
  LOBYTE(v10) = *(_BYTE *)(Tile::stoneBrick + 68);
  v20 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, _DWORD, int, _DWORD, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
  v86 = 0;
  v85 = (unsigned __int8)v10;
  v87[0] = (unsigned __int8)v10;
  v20(a1, a2, a4, 0, 4, 0, 4, 4, 4, &v85, v87, 0);
  v21 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *))(*(_DWORD *)a1 + 24);
  v87[0] = *(unsigned __int8 *)(Tile::stoneBrick + 68);
  v21(a1, a2, v87, 0, 11, 2, a4);
  v22 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v87[0] = *(unsigned __int8 *)(Tile::stoneBrick + 68);
  v22(a1, a2, v87, 4, 11, 2, a4);
  v23 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  v87[0] = *(unsigned __int8 *)(Tile::stoneBrick + 68);
  v23(a1, a2, v87, 2, 11, 0, a4);
  v67 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v87[0] = *(unsigned __int8 *)(Tile::stoneBrick + 68);
  v67(a1, a2, v87, 2, 11, 4, a4);
  v24 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v87[0] = *(unsigned __int8 *)(Tile::stoneBrick + 68);
  v24(a1, a2, v87, 1, 1, 6, a4);
  v25 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v87[0] = *(unsigned __int8 *)(Tile::stoneBrick + 68);
  v25(a1, a2, v87, 1, 1, 7, a4);
  v26 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v87[0] = *(unsigned __int8 *)(Tile::stoneBrick + 68);
  v26(a1, a2, v87, 2, 1, 7, a4);
  v27 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v87[0] = *(unsigned __int8 *)(Tile::stoneBrick + 68);
  v27(a1, a2, v87, 3, 1, 6, a4);
  v28 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v87[0] = *(unsigned __int8 *)(Tile::stoneBrick + 68);
  v28(a1, a2, v87, 3, 1, 7, a4);
  v29 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  LOBYTE(v10) = *(_BYTE *)(Tile::stairs_stone + 68);
  OrientationData = StructurePiece::getOrientationData(a1, (Tile *)Tile::stairs_stone, 3u);
  LOBYTE(v87[0]) = (_BYTE)v10;
  HIBYTE(v87[0]) = OrientationData;
  v29(a1, a2, v87, 1, 1, 5, a4);
  LOBYTE(v10) = *(_BYTE *)(Tile::stairs_stone + 68);
  v31 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v32 = StructurePiece::getOrientationData(a1, (Tile *)Tile::stairs_stone, 3u);
  LOBYTE(v87[0]) = (_BYTE)v10;
  HIBYTE(v87[0]) = v32;
  v31(a1, a2, v87, 2, 1, 6, a4);
  LOBYTE(v10) = *(_BYTE *)(Tile::stairs_stone + 68);
  v33 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v34 = StructurePiece::getOrientationData(a1, (Tile *)Tile::stairs_stone, 3u);
  LOBYTE(v87[0]) = (_BYTE)v10;
  HIBYTE(v87[0]) = v34;
  v33(a1, a2, v87, 3, 1, 5, a4);
  LOBYTE(v10) = *(_BYTE *)(Tile::stairs_stone + 68);
  v35 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v36 = StructurePiece::getOrientationData(a1, (Tile *)Tile::stairs_stone, 1u);
  LOBYTE(v87[0]) = (_BYTE)v10;
  HIBYTE(v87[0]) = v36;
  v35(a1, a2, v87, 1, 2, 7, a4);
  LOBYTE(v10) = *(_BYTE *)(Tile::stairs_stone + 68);
  v37 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v38 = StructurePiece::getOrientationData(a1, (Tile *)Tile::stairs_stone, 0);
  LOBYTE(v87[0]) = (_BYTE)v10;
  HIBYTE(v87[0]) = v38;
  v37(a1, a2, v87, 3, 2, 7, a4);
  v68 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *))(*(_DWORD *)a1 + 24);
  v87[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v68(a1, a2, v87, 0, 2, 2, a4);
  v69 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *))(*(_DWORD *)a1 + 24);
  v87[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v69(a1, a2, v87, 0, 3, 2, a4);
  v70 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v87[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v70(a1, a2, v87, 4, 2, 2, a4);
  v71 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v87[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v71(a1, a2, v87, 4, 3, 2, a4);
  v72 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *))(*(_DWORD *)a1 + 24);
  v87[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v72(a1, a2, v87, 0, 6, 2, a4);
  v73 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *))(*(_DWORD *)a1 + 24);
  v87[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v73(a1, a2, v87, 0, 7, 2, a4);
  v74 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v87[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v74(a1, a2, v87, 4, 6, 2, a4);
  v75 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v87[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v75(a1, a2, v87, 4, 7, 2, a4);
  v39 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  v87[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v39(a1, a2, v87, 2, 6, 0, a4);
  v76 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  v87[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v76(a1, a2, v87, 2, 7, 0, a4);
  v77 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v87[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v77(a1, a2, v87, 2, 6, 4, a4);
  v78 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v87[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v78(a1, a2, v87, 2, 7, 4, a4);
  v79 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, _DWORD, int, int, int *))(*(_DWORD *)a1 + 24);
  v87[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v79(a1, a2, v87, 0, 3, 6, a4);
  v80 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v87[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v80(a1, a2, v87, 4, 3, 6, a4);
  v40 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v87[0] = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v40(a1, a2, v87, 2, 3, 8, a4);
  v41 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  LOBYTE(v80) = *(_BYTE *)(Tile::torch + 68);
  TorchData = StructurePiece::getTorchData(a1, 2u);
  LOBYTE(v87[0]) = (_BYTE)v80;
  HIBYTE(v87[0]) = TorchData;
  v41(a1, a2, v87, 2, 4, 7, a4);
  v43 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  LOBYTE(v80) = *(_BYTE *)(Tile::torch + 68);
  v44 = StructurePiece::getTorchData(a1, 1u);
  LOBYTE(v87[0]) = (_BYTE)v80;
  HIBYTE(v87[0]) = v44;
  v43(a1, a2, v87, 1, 4, 6, a4);
  v45 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  LOBYTE(v80) = *(_BYTE *)(Tile::torch + 68);
  v46 = StructurePiece::getTorchData(a1, 3u);
  LOBYTE(v87[0]) = (_BYTE)v80;
  HIBYTE(v87[0]) = v46;
  v45(a1, a2, v87, 3, 4, 6, a4);
  LOBYTE(v45) = *(_BYTE *)(Tile::torch + 68);
  v47 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v48 = StructurePiece::getTorchData(a1, 0);
  LOBYTE(v87[0]) = (_BYTE)v45;
  HIBYTE(v87[0]) = v48;
  v47(a1, a2, v87, 2, 4, 5, a4);
  v49 = 1;
  v50 = StructurePiece::getOrientationData(a1, (Tile *)Tile::ladder, 4u);
  do
  {
    v51 = *(_BYTE *)(Tile::ladder + 68);
    v52 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
    v65 = v49++;
    HIBYTE(v87[0]) = v50;
    LOBYTE(v87[0]) = v51;
    v52(a1, a2, v87, 3, v65, 3, a4);
  }
  while ( v49 != 10 );
  v53 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  v83 = FullTile::AIR;
  v81 = HIBYTE(FullTile::AIR);
  v87[0] = FullTile::AIR;
  v53(a1, a2, v87, 2, 1, 0, a4);
  v54 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  HIBYTE(v87[0]) = v81;
  LOBYTE(v87[0]) = v83;
  v54(a1, a2, v87, 2, 2, 0, a4);
  v55 = StructurePiece::getOrientationData(a1, (Tile *)Tile::door_wood, 1u);
  StructurePiece::createDoor(a1, (int)a2, (int)a4, a3, 2, 1, 0, v55);
  StructurePiece::getBlock((int)&v85, (int)a1, (int)a2, 2, 0, -1, (int)a4);
  v56 = v85;
  if ( !v85 )
  {
    StructurePiece::getBlock((int)v87, (int)a1, (int)a2, 2, -1, -1, (int)a4);
    if ( LOBYTE(v87[0]) )
    {
      v66 = *(_BYTE *)(Tile::stairs_stone + 68);
      v82 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 24);
      v62 = StructurePiece::getOrientationData(a1, (Tile *)Tile::stairs_stone, 3u);
      LOBYTE(v87[0]) = v66;
      HIBYTE(v87[0]) = v62;
      v82(a1, a2, v87, 2, v56, -1, a4);
    }
  }
  for ( i = 0; i != 9; ++i )
  {
    for ( j = 0; j != 5; ++j )
    {
      StructurePiece::generateAirColumnUp((int)a1, (int)a2, j, 12, i, (int)a4);
      v59 = j;
      v60 = *(void (__fastcall **)(StructurePiece *, TileSource *, _WORD *, int, int, int, int *))(*(_DWORD *)a1 + 32);
      v87[0] = *(unsigned __int8 *)(Tile::stoneBrick + 68);
      v60(a1, a2, v87, v59, -1, i, a4);
    }
  }
  return 1;
}


// ===== _ZN11SmallTempleC2Ev @ 0x175ad8 =====
// Alternative name is '_ZN11SmallTempleC1Ev'
void __fastcall SmallTemple::SmallTemple(SmallTemple *this)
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
  *(_DWORD *)this = &off_429320;
}


// ===== _ZN11SmallTempleC2EP10StartPieceiR6RandomRK11BoundingBoxi @ 0x175b14 =====
// Alternative name is '_ZN11SmallTempleC1EP10StartPieceiR6RandomRK11BoundingBoxi'
_DWORD *__fastcall SmallTemple::SmallTemple(_DWORD *a1, int a2, int a3, int a4, int *a5, int a6)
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
  *a1 = &off_429320;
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


// ===== _ZN11SmallTemple11createPieceEP10StartPieceRSt6vectorISt10unique_ptrI14StructurePieceSt14default_deleteIS4_EESaIS7_EER6Randomiiiii @ 0x175b58 =====
_DWORD *__fastcall SmallTemple::createPiece(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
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
      v16 = a5 + 11;
      v15 = a4;
      v17 = a6 + 4;
      v12 = a4 - 8;
      break;
    case 2:
      v12 = a4;
      v13 = a5;
      v15 = a4 + 4;
      v16 = a5 + 11;
      v17 = a6;
      v14 = a6 - 8;
      break;
    case 3:
      v12 = a4;
      v13 = a5;
      v15 = a4 + 8;
      v16 = a5 + 11;
      v14 = a6;
      v17 = a6 + 4;
      break;
    default:
      v12 = a4;
      v13 = a5;
      v15 = a4 + 4;
      v16 = a5 + 11;
      v14 = a6;
      v17 = a6 + 8;
      break;
  }
  if ( StructurePiece::findCollisionPiece(a2, &v12) )
    return 0;
  v11 = (_DWORD *)operator new(0x30u);
  SmallTemple::SmallTemple(v11, a1, a8, a3, &v12, a7);
  return v11;
}


// ===== DATA _ZTV11SmallTemple @ 0x429318 =====
// hex: 000000000000000031d5150095de1500e5002b000d0d17002dfe1600e9002b00
// ===== DATA _ZTV11SmallTemple_ptr @ 0x48189c =====
// hex: 189342005093420088934200c0934200f89342003094420054cbf900c4caf900
