// ===== _ZN6Smithy21getVillagerProfessionEi @ 0x15ccfc =====
int __fastcall Smithy::getVillagerProfession(Smithy *this, int a2)
{
  return 3;
}


// ===== _ZN6SmithyD2Ev @ 0x15d4a0 =====
// Alternative name is '_ZN6SmithyD1Ev'
void __fastcall Smithy::~Smithy(Smithy *this)
{
  *(_DWORD *)this = &off_43F4A8;
}


// ===== _ZN6SmithyD0Ev @ 0x15ddd4 =====
void __fastcall Smithy::~Smithy(Smithy *this)
{
  *(_DWORD *)this = &off_43F4A8;
  operator delete(this);
}


// ===== _ZN6Smithy21addAdditionalSaveDataEP11CompoundTag @ 0x163940 =====
void __fastcall Smithy::addAdditionalSaveData(Smithy *this, CompoundTag *a2)
{
  void *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  _BYTE v7[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v8[2]; // [sp+Ch] [bp-8h] BYREF

  VillagePiece::addAdditionalSaveData(this, a2);
  sub_3AC20C(v8, "Chest", v7);
  CompoundTag::putBoolean(a2, v8, *((unsigned __int8 *)this + 45));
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


// ===== _ZN6Smithy22readAdditionalSaveDataEP11CompoundTag @ 0x163d2c =====
void __fastcall Smithy::readAdditionalSaveData(Smithy *this, CompoundTag *a2)
{
  char Boolean; // r0
  int v5; // r1
  int *v6; // r2
  unsigned int *v7; // r1
  int v8; // r3
  _BYTE v9[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v10[2]; // [sp+Ch] [bp-8h] BYREF

  VillagePiece::readAdditionalSaveData(this, a2);
  sub_3AC20C(v10, "Chest", v9);
  Boolean = CompoundTag::getBoolean(a2, v10);
  v5 = v10[0];
  v6 = (int *)(v10[0] - 12);
  *((_BYTE *)this + 45) = Boolean;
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


// ===== _ZN6Smithy17postProcessMobsAtEP10TileSourceR6RandomRK11BoundingBox @ 0x16fe9c =====
StructurePiece *__fastcall Smithy::postProcessMobsAt(StructurePiece *a1, TileSource *a2, int a3, int *a4)
{
  return VillagePiece::spawnVillagers(a1, a2, a4, 7, 1, 1, (StructurePiece *)((char *)&dword_0 + 1));
}


// ===== _ZN6SmithyC2Ev @ 0x1764cc =====
// Alternative name is '_ZN6SmithyC1Ev'
void __fastcall Smithy::Smithy(Smithy *this)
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
  *(_DWORD *)this = &off_429470;
}


// ===== _ZN6SmithyC2EP10StartPieceiR6RandomRK11BoundingBoxi @ 0x176508 =====
// Alternative name is '_ZN6SmithyC1EP10StartPieceiR6RandomRK11BoundingBoxi'
int __fastcall Smithy::Smithy(int a1, int a2, int a3, int a4, int *a5, int a6)
{
  _DWORD *v7; // r4
  int v8; // r0
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int v12; // r1

  v7 = (_DWORD *)(a1 + 4);
  VillagePiece::VillagePiece(a1, a2, a3);
  v8 = *a5;
  v9 = a5[1];
  v10 = a5[2];
  v11 = a5[3];
  *(_DWORD *)(a1 + 28) = a6;
  *(_DWORD *)a1 = &off_429470;
  *v7 = v8;
  v7[1] = v9;
  v7[2] = v10;
  v7[3] = v11;
  v7 += 4;
  v12 = a5[5];
  *v7 = a5[4];
  v7[1] = v12;
  *(_BYTE *)(a1 + 45) = 0;
  return a1;
}


// ===== _ZN6Smithy11createPieceEP10StartPieceRSt6vectorISt10unique_ptrI14StructurePieceSt14default_deleteIS4_EESaIS7_EER6Randomiiiii @ 0x176554 =====
int __fastcall Smithy::createPiece(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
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
      v17 = a6 + 9;
      v12 = a4 - 6;
      break;
    case 2:
      v12 = a4;
      v13 = a5;
      v15 = a4 + 9;
      v16 = a5 + 5;
      v17 = a6;
      v14 = a6 - 6;
      break;
    case 3:
      v12 = a4;
      v13 = a5;
      v15 = a4 + 6;
      v16 = a5 + 5;
      v14 = a6;
      v17 = a6 + 9;
      break;
    default:
      v12 = a4;
      v13 = a5;
      v15 = a4 + 9;
      v16 = a5 + 5;
      v14 = a6;
      v17 = a6 + 6;
      break;
  }
  if ( StructurePiece::findCollisionPiece(a2, &v12) )
    return 0;
  v11 = operator new(0x30u);
  Smithy::Smithy(v11, a1, a8, a3, &v12, a7);
  return v11;
}


// ===== _ZN6Smithy11postProcessEP10TileSourceR6RandomRK11BoundingBox @ 0x189508 =====
int __fastcall Smithy::postProcess(int a1, TileSource *a2, Random *a3, int *a4)
{
  void (__fastcall *v7)(int, TileSource *, int *, _DWORD, int, _DWORD, int, int, int, unsigned __int8 *, int *, _DWORD); // r12
  void (__fastcall *v8)(int, TileSource *, int *, _DWORD, _DWORD, _DWORD, int, _DWORD, int, unsigned __int8 *, int *, _DWORD); // r12
  unsigned __int8 v9; // r7
  unsigned __int8 v10; // lr
  void (__fastcall *v11)(int, TileSource *, int *, _DWORD, int, _DWORD, int, int, int, unsigned __int8 *, int *, _DWORD); // r12
  void (__fastcall *v12)(int, TileSource *, int *, _DWORD, int, _DWORD, int, int, int, unsigned __int8 *, int *, _DWORD); // r12
  unsigned __int8 v13; // r7
  void (__fastcall *v14)(int, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD); // r12
  void (__fastcall *v15)(int, TileSource *, int *, int, int, _DWORD, int, int, _DWORD, unsigned __int8 *, int *, _DWORD); // r12
  unsigned __int8 v16; // r7
  void (__fastcall *v17)(int, TileSource *, int *, _DWORD, int, _DWORD, _DWORD, int, _DWORD, unsigned __int8 *, int *, _DWORD); // r12
  unsigned __int8 v18; // r7
  unsigned __int8 v19; // lr
  void (__fastcall *v20)(int, TileSource *, int *, int, int, _DWORD, int, int, _DWORD, unsigned __int8 *, int *, _DWORD); // r12
  unsigned __int8 v21; // lr
  void (__fastcall *v22)(int, TileSource *, int *, _DWORD, int, int, _DWORD, int, int, unsigned __int8 *, int *, _DWORD); // r12
  void (__fastcall *v23)(int, TileSource *, int *, int, int, int, int *); // r12
  unsigned __int8 v24; // lr
  void (__fastcall *v25)(int, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD); // r12
  unsigned __int8 v26; // lr
  void (__fastcall *v27)(int, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD); // r12
  unsigned __int8 v28; // lr
  void (__fastcall *v29)(int, TileSource *, int *, _DWORD, int, int, _DWORD, int, int, unsigned __int8 *, int *, _DWORD); // r12
  unsigned __int8 v30; // lr
  void (__fastcall *v31)(int, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD); // r12
  void (__fastcall *v32)(int, TileSource *, int *, int, int, _DWORD, int, int, _DWORD, unsigned __int8 *, int *, _DWORD); // r12
  unsigned __int8 v33; // lr
  void (__fastcall *v34)(int, TileSource *, int *, int, int, _DWORD, int, int, _DWORD, unsigned __int8 *, int *, _DWORD); // r12
  void (__fastcall *v35)(int, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD); // r12
  void (__fastcall *v36)(int, TileSource *, int *, int, int, int, int *); // r12
  void (__fastcall *v37)(int, TileSource *, int *, int, int, int, int *); // r12
  void (__fastcall *v38)(int, TileSource *, int *, int, int, int, int *); // r12
  void (__fastcall *v39)(int, TileSource *, int *, int, int, int, int *); // r12
  void (__fastcall *v40)(int, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD); // r12
  void (__fastcall *v41)(int, TileSource *, int *, int, int, int, int *); // r12
  void (__fastcall *v42)(int, TileSource *, int *, int, int, int, int *); // r12
  void (__fastcall *v43)(int, TileSource *, int *, int, int, int, int *); // r12
  void (__fastcall *v44)(int, TileSource *, int *, int, int, int, int *); // r12
  void (__fastcall *v45)(int, TileSource *, int *, _DWORD, int, int, int *); // r12
  void (__fastcall *v46)(int, TileSource *, int *, _DWORD, int, int, int *); // r12
  void (__fastcall *v47)(int, TileSource *, int *, int, int, int, int *); // r12
  void (__fastcall *v48)(int, TileSource *, int *, int, int, int, int *); // r12
  void (__fastcall *v49)(int, TileSource *, int *, int, int, int, int *); // r12
  void (__fastcall *v50)(int, TileSource *, int *, int, int, int, int *); // r7
  char TileDataForItemAuxValue; // r0
  void (__fastcall *v52)(int, TileSource *, int *, int, int, int, int *); // r12
  char v53; // r9
  char OrientationData; // r0
  char v55; // r9
  void (__fastcall *v56)(int, TileSource *, int *, int, int, int, int *); // r7
  char v57; // r0
  int v58; // r7
  int v59; // r8
  int v60; // r5
  int v61; // r7
  int v62; // r3
  void (__fastcall *v63)(int, TileSource *, int *, int, int, int, int); // r12
  char v65; // r0
  int WorldY; // r7
  int WorldX; // r9
  int WorldZ; // r0
  unsigned int v69; // r0
  int AverageGroundHeight; // r0
  int v71; // r3
  int v72; // [sp+24h] [bp-58h]
  char v73; // [sp+24h] [bp-58h]
  int v74; // [sp+24h] [bp-58h]
  int v75; // [sp+28h] [bp-54h]
  unsigned __int8 v76; // [sp+2Ch] [bp-50h]
  void (__fastcall *v77)(int, TileSource *, int *, int, int, int, int *); // [sp+2Ch] [bp-50h]
  void (__fastcall *v78)(int, TileSource *, int *, int, int, int, int *); // [sp+30h] [bp-4Ch]
  int v79; // [sp+34h] [bp-48h]
  void *v81[3]; // [sp+40h] [bp-3Ch] BYREF
  unsigned __int8 v82; // [sp+4Ch] [bp-30h] BYREF
  char v83; // [sp+4Dh] [bp-2Fh]
  int v84; // [sp+5Ch] [bp-20h] BYREF
  _BYTE v85[16]; // [sp+60h] [bp-1Ch] BYREF
  int v86; // [sp+70h] [bp-Ch]
  int v87; // [sp+74h] [bp-8h]

  if ( *(int *)(a1 + 36) < 0 )
  {
    AverageGroundHeight = VillagePiece::getAverageGroundHeight((_DWORD *)a1, a2, a4);
    *(_DWORD *)(a1 + 36) = AverageGroundHeight;
    if ( AverageGroundHeight < 0 )
      return 1;
    v71 = AverageGroundHeight - *(_DWORD *)(a1 + 20) + 5 + *(_DWORD *)(a1 + 8);
    *(_DWORD *)(a1 + 20) = AverageGroundHeight + 5;
    *(_DWORD *)(a1 + 8) = v71;
  }
  v7 = *(void (__fastcall **)(int, TileSource *, int *, _DWORD, int, _DWORD, int, int, int, unsigned __int8 *, int *, _DWORD))(*(_DWORD *)a1 + 28);
  v83 = 0;
  v76 = TileID::AIR;
  v82 = TileID::AIR;
  LOWORD(v84) = (unsigned __int8)TileID::AIR;
  v7(a1, a2, a4, 0, 1, 0, 9, 4, 6, &v82, &v84, 0);
  v8 = *(void (__fastcall **)(int, TileSource *, int *, _DWORD, _DWORD, _DWORD, int, _DWORD, int, unsigned __int8 *, int *, _DWORD))(*(_DWORD *)a1 + 28);
  v9 = *(_BYTE *)(Tile::stoneBrick + 68);
  v83 = 0;
  v82 = v9;
  LOWORD(v84) = v9;
  v8(a1, a2, a4, 0, 0, 0, 9, 0, 6, &v82, &v84, 0);
  v10 = *(_BYTE *)(Tile::stoneBrick + 68);
  v11 = *(void (__fastcall **)(int, TileSource *, int *, _DWORD, int, _DWORD, int, int, int, unsigned __int8 *, int *, _DWORD))(*(_DWORD *)a1 + 28);
  v83 = 0;
  v82 = v10;
  LOWORD(v84) = v10;
  v11(a1, a2, a4, 0, 4, 0, 9, 4, 6, &v82, &v84, 0);
  v12 = *(void (__fastcall **)(int, TileSource *, int *, _DWORD, int, _DWORD, int, int, int, unsigned __int8 *, int *, _DWORD))(*(_DWORD *)a1 + 28);
  v13 = *(_BYTE *)(Tile::stoneSlabHalf + 68);
  v83 = 0;
  v82 = v13;
  LOWORD(v84) = v13;
  v12(a1, a2, a4, 0, 5, 0, 9, 5, 6, &v82, &v84, 0);
  v14 = *(void (__fastcall **)(int, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD))(*(_DWORD *)a1 + 28);
  v83 = 0;
  v82 = v76;
  LOWORD(v84) = v76;
  v14(a1, a2, a4, 1, 5, 1, 8, 5, 5, &v82, &v84, 0);
  v15 = *(void (__fastcall **)(int, TileSource *, int *, int, int, _DWORD, int, int, _DWORD, unsigned __int8 *, int *, _DWORD))(*(_DWORD *)a1 + 28);
  v16 = *(_BYTE *)(Tile::wood + 68);
  v83 = 0;
  v82 = v16;
  LOWORD(v84) = v16;
  v15(a1, a2, a4, 1, 1, 0, 2, 3, 0, &v82, &v84, 0);
  v17 = *(void (__fastcall **)(int, TileSource *, int *, _DWORD, int, _DWORD, _DWORD, int, _DWORD, unsigned __int8 *, int *, _DWORD))(*(_DWORD *)a1 + 28);
  v18 = *(_BYTE *)(Tile::log + 68);
  v83 = 0;
  v82 = v18;
  LOWORD(v84) = v18;
  v17(a1, a2, a4, 0, 1, 0, 0, 4, 0, &v82, &v84, 0);
  v19 = *(_BYTE *)(Tile::log + 68);
  v20 = *(void (__fastcall **)(int, TileSource *, int *, int, int, _DWORD, int, int, _DWORD, unsigned __int8 *, int *, _DWORD))(*(_DWORD *)a1 + 28);
  v83 = 0;
  v82 = v19;
  LOWORD(v84) = v19;
  v20(a1, a2, a4, 3, 1, 0, 3, 4, 0, &v82, &v84, 0);
  v21 = *(_BYTE *)(Tile::log + 68);
  v22 = *(void (__fastcall **)(int, TileSource *, int *, _DWORD, int, int, _DWORD, int, int, unsigned __int8 *, int *, _DWORD))(*(_DWORD *)a1 + 28);
  v83 = 0;
  v82 = v21;
  LOWORD(v84) = v21;
  v22(a1, a2, a4, 0, 1, 6, 0, 4, 6, &v82, &v84, 0);
  v23 = *(void (__fastcall **)(int, TileSource *, int *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  LOWORD(v84) = *(unsigned __int8 *)(Tile::wood + 68);
  v23(a1, a2, &v84, 3, 3, 1, a4);
  v24 = *(_BYTE *)(Tile::wood + 68);
  v25 = *(void (__fastcall **)(int, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD))(*(_DWORD *)a1 + 28);
  v83 = 0;
  v82 = v24;
  LOWORD(v84) = v24;
  v25(a1, a2, a4, 3, 1, 2, 3, 3, 2, &v82, &v84, 0);
  v26 = *(_BYTE *)(Tile::wood + 68);
  v27 = *(void (__fastcall **)(int, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD))(*(_DWORD *)a1 + 28);
  v83 = 0;
  v82 = v26;
  LOWORD(v84) = v26;
  v27(a1, a2, a4, 4, 1, 3, 5, 3, 3, &v82, &v84, 0);
  v28 = *(_BYTE *)(Tile::wood + 68);
  v29 = *(void (__fastcall **)(int, TileSource *, int *, _DWORD, int, int, _DWORD, int, int, unsigned __int8 *, int *, _DWORD))(*(_DWORD *)a1 + 28);
  v83 = 0;
  v82 = v28;
  LOWORD(v84) = v28;
  v29(a1, a2, a4, 0, 1, 1, 0, 3, 5, &v82, &v84, 0);
  v30 = *(_BYTE *)(Tile::wood + 68);
  v31 = *(void (__fastcall **)(int, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD))(*(_DWORD *)a1 + 28);
  v83 = 0;
  v82 = v30;
  LOWORD(v84) = v30;
  v31(a1, a2, a4, 1, 1, 6, 5, 3, 6, &v82, &v84, 0);
  v32 = *(void (__fastcall **)(int, TileSource *, int *, int, int, _DWORD, int, int, _DWORD, unsigned __int8 *, int *, _DWORD))(*(_DWORD *)a1 + 28);
  v82 = *(_BYTE *)(Tile::fence + 68);
  LOWORD(v84) = v82;
  v83 = 0;
  v32(a1, a2, a4, 5, 1, 0, 5, 3, 0, &v82, &v84, 0);
  v33 = *(_BYTE *)(Tile::fence + 68);
  v34 = *(void (__fastcall **)(int, TileSource *, int *, int, int, _DWORD, int, int, _DWORD, unsigned __int8 *, int *, _DWORD))(*(_DWORD *)a1 + 28);
  v83 = 0;
  v82 = v33;
  LOWORD(v84) = v33;
  v34(a1, a2, a4, 9, 1, 0, 9, 3, 0, &v82, &v84, 0);
  v35 = *(void (__fastcall **)(int, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD))(*(_DWORD *)a1 + 28);
  v82 = *(_BYTE *)(Tile::stoneBrick + 68);
  LOWORD(v84) = v82;
  v83 = 0;
  v35(a1, a2, a4, 6, 1, 4, 9, 4, 6, &v82, &v84, 0);
  v36 = *(void (__fastcall **)(int, TileSource *, int *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  LOWORD(v84) = *(unsigned __int8 *)(Tile::lava + 68);
  v36(a1, a2, &v84, 7, 1, 5, a4);
  v37 = *(void (__fastcall **)(int, TileSource *, int *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  LOWORD(v84) = *(unsigned __int8 *)(Tile::lava + 68);
  v37(a1, a2, &v84, 8, 1, 5, a4);
  v38 = *(void (__fastcall **)(int, TileSource *, int *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  LOWORD(v84) = *(unsigned __int8 *)(Tile::ironFence + 68);
  v38(a1, a2, &v84, 9, 2, 5, a4);
  v39 = *(void (__fastcall **)(int, TileSource *, int *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  LOWORD(v84) = *(unsigned __int8 *)(Tile::ironFence + 68);
  v39(a1, a2, &v84, 9, 2, 4, a4);
  v40 = *(void (__fastcall **)(int, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD))(*(_DWORD *)a1 + 28);
  v83 = 0;
  v82 = v76;
  LOWORD(v84) = v76;
  v40(a1, a2, a4, 7, 2, 4, 8, 2, 5, &v82, &v84, 0);
  v41 = *(void (__fastcall **)(int, TileSource *, int *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  LOWORD(v84) = *(unsigned __int8 *)(Tile::stoneBrick + 68);
  v41(a1, a2, &v84, 6, 1, 3, a4);
  v42 = *(void (__fastcall **)(int, TileSource *, int *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  LOWORD(v84) = *(unsigned __int8 *)(Tile::furnace + 68);
  v42(a1, a2, &v84, 6, 2, 3, a4);
  v43 = *(void (__fastcall **)(int, TileSource *, int *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  LOWORD(v84) = *(unsigned __int8 *)(Tile::furnace + 68);
  v43(a1, a2, &v84, 6, 3, 3, a4);
  v44 = *(void (__fastcall **)(int, TileSource *, int *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  LOWORD(v84) = *(unsigned __int8 *)(Tile::stoneSlab + 68);
  v44(a1, a2, &v84, 8, 1, 1, a4);
  v45 = *(void (__fastcall **)(int, TileSource *, int *, _DWORD, int, int, int *))(*(_DWORD *)a1 + 24);
  LOWORD(v84) = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v45(a1, a2, &v84, 0, 2, 2, a4);
  v46 = *(void (__fastcall **)(int, TileSource *, int *, _DWORD, int, int, int *))(*(_DWORD *)a1 + 24);
  LOWORD(v84) = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v46(a1, a2, &v84, 0, 2, 4, a4);
  v47 = *(void (__fastcall **)(int, TileSource *, int *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  LOWORD(v84) = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v47(a1, a2, &v84, 2, 2, 6, a4);
  v48 = *(void (__fastcall **)(int, TileSource *, int *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  LOWORD(v84) = *(unsigned __int8 *)(Tile::thinGlass + 68);
  v48(a1, a2, &v84, 4, 2, 6, a4);
  v49 = *(void (__fastcall **)(int, TileSource *, int *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  LOWORD(v84) = *(unsigned __int8 *)(Tile::fence + 68);
  v49(a1, a2, &v84, 2, 1, 4, a4);
  v50 = *(void (__fastcall **)(int, TileSource *, int *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v72 = *(unsigned __int8 *)(Tile::woolCarpet + 68);
  TileDataForItemAuxValue = WoolCarpetTile::getTileDataForItemAuxValue((WoolCarpetTile *)((char *)&dword_0 + 3), v72);
  LOBYTE(v84) = v72;
  BYTE1(v84) = TileDataForItemAuxValue;
  v50(a1, a2, &v84, 2, 2, 4, a4);
  v52 = *(void (__fastcall **)(int, TileSource *, int *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  LOWORD(v84) = *(unsigned __int8 *)(Tile::wood + 68);
  v52(a1, a2, &v84, 1, 1, 5, a4);
  v78 = *(void (__fastcall **)(int, TileSource *, int *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v53 = *(_BYTE *)(Tile::stairs_wood + 68);
  OrientationData = StructurePiece::getOrientationData((StructurePiece *)a1, (Tile *)Tile::stairs_wood, 3u);
  LOBYTE(v84) = v53;
  BYTE1(v84) = OrientationData;
  v78(a1, a2, &v84, 2, 1, 5, a4);
  v55 = *(_BYTE *)(Tile::stairs_wood + 68);
  v56 = *(void (__fastcall **)(int, TileSource *, int *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v57 = StructurePiece::getOrientationData((StructurePiece *)a1, (Tile *)Tile::stairs_wood, 1u);
  LOBYTE(v84) = v55;
  BYTE1(v84) = v57;
  v56(a1, a2, &v84, 1, 1, 4, a4);
  if ( !*(_BYTE *)(a1 + 45) )
  {
    v74 = *(unsigned __int8 *)(a1 + 45);
    WorldY = StructurePiece::getWorldY((StructurePiece *)a1, 1);
    WorldX = StructurePiece::getWorldX((StructurePiece *)a1, 5, 5);
    WorldZ = StructurePiece::getWorldZ((StructurePiece *)a1, 5, 5);
    if ( WorldX >= *a4 && WorldX <= a4[3] && WorldZ >= a4[2] && WorldZ <= a4[5] && WorldY >= a4[1] && WorldY <= a4[4] )
    {
      v81[0] = (void *)v74;
      v81[1] = (void *)v74;
      v81[2] = (void *)v74;
      *(_BYTE *)(a1 + 45) = 1;
      ItemInstance::ItemInstance((ItemInstance *)&v82, (const Item *)Item::emerald);
      v84 = 3;
      ItemInstance::ItemInstance((ItemInstance *)v85, (const ItemInstance *)&v82);
      v87 = 3;
      v86 = 1;
      std::vector<WeighedTreasureItem>::emplace_back<WeighedTreasureItem>(v81, &v84);
      ItemInstance::ItemInstance((ItemInstance *)&v82, (const Item *)Item::ironIngot);
      v84 = 10;
      ItemInstance::ItemInstance((ItemInstance *)v85, (const ItemInstance *)&v82);
      v87 = 5;
      v86 = 1;
      std::vector<WeighedTreasureItem>::emplace_back<WeighedTreasureItem>(v81, &v84);
      ItemInstance::ItemInstance((ItemInstance *)&v82, (const Item *)Item::goldIngot);
      v84 = 5;
      ItemInstance::ItemInstance((ItemInstance *)v85, (const ItemInstance *)&v82);
      v86 = 1;
      v87 = 3;
      std::vector<WeighedTreasureItem>::emplace_back<WeighedTreasureItem>(v81, &v84);
      ItemInstance::ItemInstance((ItemInstance *)&v82, (const Item *)Item::bread);
      v84 = 15;
      ItemInstance::ItemInstance((ItemInstance *)v85, (const ItemInstance *)&v82);
      v87 = 3;
      v86 = 1;
      std::vector<WeighedTreasureItem>::emplace_back<WeighedTreasureItem>(v81, &v84);
      ItemInstance::ItemInstance((ItemInstance *)&v82, (const Item *)Item::apple);
      v84 = 15;
      ItemInstance::ItemInstance((ItemInstance *)v85, (const ItemInstance *)&v82);
      v86 = 1;
      v87 = 3;
      std::vector<WeighedTreasureItem>::emplace_back<WeighedTreasureItem>(v81, &v84);
      ItemInstance::ItemInstance((ItemInstance *)&v82, (const Item *)Item::pickAxe_iron);
      v84 = 5;
      ItemInstance::ItemInstance((ItemInstance *)v85, (const ItemInstance *)&v82);
      v86 = 1;
      v87 = 1;
      std::vector<WeighedTreasureItem>::emplace_back<WeighedTreasureItem>(v81, &v84);
      ItemInstance::ItemInstance((ItemInstance *)&v82, (const Item *)Item::sword_iron);
      v84 = 5;
      ItemInstance::ItemInstance((ItemInstance *)v85, (const ItemInstance *)&v82);
      v86 = 1;
      v87 = 1;
      std::vector<WeighedTreasureItem>::emplace_back<WeighedTreasureItem>(v81, &v84);
      ItemInstance::ItemInstance((ItemInstance *)&v82, (const Item *)Item::chestplate_iron);
      v84 = 5;
      ItemInstance::ItemInstance((ItemInstance *)v85, (const ItemInstance *)&v82);
      v86 = 1;
      v87 = 1;
      std::vector<WeighedTreasureItem>::emplace_back<WeighedTreasureItem>(v81, &v84);
      ItemInstance::ItemInstance((ItemInstance *)&v82, (const Item *)Item::helmet_iron);
      v84 = 5;
      ItemInstance::ItemInstance((ItemInstance *)v85, (const ItemInstance *)&v82);
      v86 = 1;
      v87 = 1;
      std::vector<WeighedTreasureItem>::emplace_back<WeighedTreasureItem>(v81, &v84);
      ItemInstance::ItemInstance((ItemInstance *)&v82, (const Item *)Item::leggings_iron);
      v84 = 5;
      ItemInstance::ItemInstance((ItemInstance *)v85, (const ItemInstance *)&v82);
      v86 = 1;
      v87 = 1;
      std::vector<WeighedTreasureItem>::emplace_back<WeighedTreasureItem>(v81, &v84);
      ItemInstance::ItemInstance((ItemInstance *)&v82, (const Item *)Item::boots_iron);
      v84 = 5;
      ItemInstance::ItemInstance((ItemInstance *)v85, (const ItemInstance *)&v82);
      v86 = 1;
      v87 = 1;
      std::vector<WeighedTreasureItem>::emplace_back<WeighedTreasureItem>(v81, &v84);
      ItemInstance::ItemInstance((ItemInstance *)&v82, (const Tile *)Tile::obsidian);
      v84 = 5;
      ItemInstance::ItemInstance((ItemInstance *)v85, (const ItemInstance *)&v82);
      v87 = 7;
      v86 = 3;
      std::vector<WeighedTreasureItem>::emplace_back<WeighedTreasureItem>(v81, &v84);
      ItemInstance::ItemInstance((ItemInstance *)&v82, (const Tile *)Tile::sapling);
      v84 = 5;
      ItemInstance::ItemInstance((ItemInstance *)v85, (const ItemInstance *)&v82);
      v87 = 7;
      v86 = 3;
      std::vector<WeighedTreasureItem>::emplace_back<WeighedTreasureItem>(v81, &v84);
      ItemInstance::ItemInstance((ItemInstance *)&v82, (const Item *)Item::dye_powder, v74);
      v84 = 15;
      ItemInstance::ItemInstance((ItemInstance *)v85, (const ItemInstance *)&v82);
      v86 = 3;
      v87 = 14;
      std::vector<WeighedTreasureItem>::emplace_back<WeighedTreasureItem>(v81, &v84);
      ItemInstance::ItemInstance((ItemInstance *)&v82, (const Item *)Item::saddle);
      v84 = 3;
      ItemInstance::ItemInstance((ItemInstance *)v85, (const ItemInstance *)&v82);
      v86 = 1;
      v87 = 1;
      std::vector<WeighedTreasureItem>::emplace_back<WeighedTreasureItem>(v81, &v84);
      v69 = Random::genrand_int32(a3);
      StructurePiece::createChest(a1, a2, a4, a3, 5, 1, 5, 1, v81, v69 % 6 + 3);
      if ( v81[0] )
        operator delete(v81[0]);
    }
  }
  v58 = 6;
  v79 = (int)a4;
  do
  {
    StructurePiece::getBlock((int)&v82, a1, (int)a2, v58, 0, -1, (int)a4);
    v59 = v82;
    if ( !v82 )
    {
      StructurePiece::getBlock((int)&v84, a1, (int)a2, v58, -1, -1, (int)a4);
      if ( (_BYTE)v84 )
      {
        v77 = *(void (__fastcall **)(int, TileSource *, int *, int, int, int, int *))(*(_DWORD *)a1 + 24);
        v73 = *(_BYTE *)(Tile::stairs_stone + 68);
        v65 = StructurePiece::getOrientationData((StructurePiece *)a1, (Tile *)Tile::stairs_stone, 3u);
        LOBYTE(v84) = v73;
        BYTE1(v84) = v65;
        v77(a1, a2, &v84, v58, v59, -1, a4);
      }
    }
    ++v58;
  }
  while ( v58 != 9 );
  v60 = 0;
  do
  {
    v61 = 0;
    v75 = v60;
    do
    {
      StructurePiece::generateAirColumnUp(a1, (int)a2, v61, 6, v60, v79);
      v62 = v61;
      v63 = *(void (__fastcall **)(int, TileSource *, int *, int, int, int, int))(*(_DWORD *)a1 + 32);
      ++v61;
      LOWORD(v84) = *(unsigned __int8 *)(Tile::stoneBrick + 68);
      v63(a1, a2, &v84, v62, -1, v60, v79);
    }
    while ( v61 != 10 );
    ++v60;
  }
  while ( v75 != 6 );
  return 1;
}


// ===== DATA _ZTV6Smithy @ 0x429468 =====
// hex: 0000000000000000a1d41500d5dd1500e5002b00099518009dfe1600e9002b00
// ===== DATA _ZTV6Smithy_ptr @ 0x4818c0 =====
// hex: 68944200a0944200d8944200109542007092420048954200a0974200b8aaf500
