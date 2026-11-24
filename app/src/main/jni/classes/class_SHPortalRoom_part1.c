// ===== _ZN12SHPortalRoom11addChildrenEP14StructurePieceRSt6vectorISt10unique_ptrIS0_St14default_deleteIS0_EESaIS6_EER6Random @ 0x1c2c40 =====
int __fastcall SHPortalRoom::addChildren(int result, int a2)
{
  if ( a2 )
    *(_DWORD *)(a2 + 56) = result;
  return result;
}


// ===== _ZN12SHPortalRoomD2Ev @ 0x1c30f4 =====
// Alternative name is '_ZN12SHPortalRoomD1Ev'
void __fastcall SHPortalRoom::~SHPortalRoom(SHPortalRoom *this)
{
  *(_DWORD *)this = &off_43F4A8;
}


// ===== _ZN12SHPortalRoomD0Ev @ 0x1c383c =====
void __fastcall SHPortalRoom::~SHPortalRoom(SHPortalRoom *this)
{
  *(_DWORD *)this = &off_43F4A8;
  operator delete(this);
}


// ===== _ZN12SHPortalRoom21addAdditionalSaveDataEP11CompoundTag @ 0x1cdd50 =====
void __fastcall SHPortalRoom::addAdditionalSaveData(SHPortalRoom *this, CompoundTag *a2)
{
  void *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  _BYTE v7[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v8[2]; // [sp+Ch] [bp-8h] BYREF

  StrongholdPiece::addAdditionalSaveData(this, a2);
  sub_3AC20C(v8, "Mob", v7);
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


// ===== _ZN12SHPortalRoom22readAdditionalSaveDataEP11CompoundTag @ 0x1cddbc =====
void __fastcall SHPortalRoom::readAdditionalSaveData(SHPortalRoom *this, CompoundTag *a2)
{
  char Boolean; // r0
  int v5; // r1
  int *v6; // r2
  unsigned int *v7; // r1
  int v8; // r3
  _BYTE v9[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v10[2]; // [sp+Ch] [bp-8h] BYREF

  StrongholdPiece::readAdditionalSaveData(this, a2);
  sub_3AC20C(v10, "Mob", v9);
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


// ===== _ZN12SHPortalRoomC2Ev @ 0x1e506c =====
// Alternative name is '_ZN12SHPortalRoomC1Ev'
void __fastcall SHPortalRoom::SHPortalRoom(SHPortalRoom *this)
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
  *(_DWORD *)this = &off_433848;
}


// ===== _ZN12SHPortalRoomC2EiR6RandomRK11BoundingBoxi @ 0x1e509c =====
// Alternative name is '_ZN12SHPortalRoomC1EiR6RandomRK11BoundingBoxi'
int __fastcall SHPortalRoom::SHPortalRoom(int a1, int a2, int a3, _DWORD *a4, int a5)
{
  _DWORD *v5; // r8
  _DWORD *v7; // r12
  int v8; // r0
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int v12; // r1

  v5 = a4;
  *(_DWORD *)(a1 + 32) = a2;
  *(_DWORD *)(a1 + 20) = 0;
  v7 = (_DWORD *)(a1 + 4);
  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  v8 = *a4;
  v9 = a4[1];
  v10 = a4[2];
  v11 = a4[3];
  v5 += 4;
  *(_DWORD *)(a1 + 36) = 0;
  *(_DWORD *)(a1 + 28) = a5;
  *(_DWORD *)a1 = &off_433848;
  *v7 = v8;
  v7[1] = v9;
  v7[2] = v10;
  v7[3] = v11;
  v7 += 4;
  v12 = v5[1];
  *v7 = *v5;
  v7[1] = v12;
  *(_BYTE *)(a1 + 40) = 0;
  return a1;
}


// ===== _ZN12SHPortalRoom11createPieceERSt6vectorISt10unique_ptrI14StructurePieceSt14default_deleteIS2_EESaIS5_EER6Randomiiiii @ 0x1e50f4 =====
int __fastcall SHPortalRoom::createPiece(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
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
      v12 = a3 - 15;
      goto LABEL_7;
    case 2:
      v8 = a4 - 1;
      v17 = a5;
      v13 = a4 - 1;
      v14 = a5 - 15;
      goto LABEL_3;
    case 3:
      v10 = a4 - 1;
      v12 = a3;
      v13 = a4 - 1;
      v15 = a3 + 15;
LABEL_7:
      v16 = a4 + 6;
      v14 = a5 - 4;
      v17 = a5 + 6;
      if ( v10 > 10 )
        goto LABEL_8;
      return 0;
    default:
      v8 = a4 - 1;
      v14 = a5;
      v13 = a4 - 1;
      v17 = a5 + 15;
LABEL_3:
      v16 = a4 + 6;
      v12 = a3 - 4;
      v15 = a3 + 6;
      if ( v8 <= 10 )
        return 0;
LABEL_8:
      if ( StructurePiece::findCollisionPiece(a1, &v12) )
        return 0;
      v11 = operator new(0x2Cu);
      SHPortalRoom::SHPortalRoom(v11, a7, a2, &v12, a6);
      return v11;
  }
}


// ===== _ZN12SHPortalRoom11postProcessEP10TileSourceR6RandomRK11BoundingBox @ 0x2053a0 =====
int __fastcall SHPortalRoom::postProcess(int a1, TileSource *a2, Random *a3, int *a4)
{
  void (__fastcall *v7)(int, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, unsigned __int8 *, _DWORD); // r12
  unsigned __int8 v8; // lr
  void (__fastcall *v9)(int, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, unsigned __int8 *, _DWORD); // r12
  unsigned __int8 v10; // r3
  unsigned __int8 v11; // lr
  int v12; // r5
  unsigned __int8 v13; // lr
  void (__fastcall *v14)(int, TileSource *, int *, _DWORD, int, int, _DWORD, int, int, unsigned __int8 *, unsigned __int8 *, _DWORD); // r12
  unsigned __int8 v15; // lr
  void (__fastcall *v16)(int, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, unsigned __int8 *, _DWORD); // r12
  int v17; // r5
  int v18; // r3
  void (__fastcall *v19)(int, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, unsigned __int8 *, _DWORD, int, int); // r6
  int v20; // r5
  char OrientationData; // r9
  unsigned __int8 v22; // r7
  void (__fastcall *v23)(int, TileSource *, unsigned __int8 *, int, int, int, int *); // r6
  unsigned __int8 v24; // r7
  void (__fastcall *v25)(int, TileSource *, unsigned __int8 *, int, int, int, int *); // r6
  unsigned __int8 v26; // r7
  void (__fastcall *v27)(int, TileSource *, unsigned __int8 *, int, int, int, int *); // r6
  int v28; // r3
  unsigned int v29; // r3
  char *v30; // r3
  char v31; // r9
  unsigned __int8 v32; // r8
  unsigned int v33; // r0
  void (__fastcall *v34)(int, TileSource *, unsigned __int8 *, int, int, int, int *); // r12
  float v35; // s14
  char v36; // lr
  unsigned __int8 v37; // r8
  unsigned int v38; // r0
  void (__fastcall *v39)(int, TileSource *, unsigned __int8 *, int, int, int, int *); // r12
  float v40; // s14
  char v41; // lr
  unsigned __int8 v42; // r8
  unsigned int v43; // r0
  void (__fastcall *v44)(int, TileSource *, unsigned __int8 *, int, int, int, int *); // r12
  float v45; // s14
  char v46; // r5
  unsigned __int8 v47; // r8
  unsigned int v48; // r0
  void (__fastcall *v49)(int, TileSource *, unsigned __int8 *, int, int, int, int *); // r12
  float v50; // s14
  char v51; // lr
  unsigned __int8 v52; // r8
  unsigned int v53; // r0
  void (__fastcall *v54)(int, TileSource *, unsigned __int8 *, int, int, int, int *); // r12
  float v55; // s14
  char v56; // lr
  unsigned __int8 v57; // r8
  unsigned int v58; // r0
  void (__fastcall *v59)(int, TileSource *, unsigned __int8 *, int, int, int, int *); // r5
  float v60; // s14
  char v61; // lr
  unsigned __int8 v62; // r8
  unsigned int v63; // r0
  void (__fastcall *v64)(int, TileSource *, unsigned __int8 *, int, int, int, int *); // r12
  float v65; // s14
  char v66; // lr
  unsigned __int8 v67; // r8
  unsigned int v68; // r0
  void (__fastcall *v69)(int, TileSource *, unsigned __int8 *, int, int, int, int *); // r12
  float v70; // s14
  char v71; // lr
  unsigned __int8 v72; // r8
  unsigned int v73; // r0
  void (__fastcall *v74)(int, TileSource *, unsigned __int8 *, int, int, int, int *); // r12
  float v75; // s14
  char v76; // lr
  unsigned __int8 v77; // r8
  unsigned int v78; // r0
  void (__fastcall *v79)(int, TileSource *, unsigned __int8 *, int, int, int, int *); // r12
  float v80; // s14
  char v81; // lr
  unsigned __int8 v82; // r8
  unsigned int v83; // r0
  void (__fastcall *v84)(int, TileSource *, unsigned __int8 *, int, int, int, int *); // r12
  float v85; // s14
  char v86; // lr
  unsigned __int8 v87; // r6
  unsigned int v88; // r0
  void (__fastcall *v89)(int, TileSource *, unsigned __int8 *, int, int, int, int *); // r5
  float v90; // s16
  char v91; // r6
  int WorldY; // r7
  int WorldX; // r6
  int WorldZ; // r0
  int v96; // r8
  unsigned __int8 v97; // r12
  TileEntity *TileEntity; // r0
  int v99; // [sp+4h] [bp-50h]
  int v100; // [sp+8h] [bp-4Ch]
  int v101; // [sp+10h] [bp-44h]
  int v102; // [sp+20h] [bp-34h]
  int v103; // [sp+24h] [bp-30h]
  char v105; // [sp+38h] [bp-1Ch]
  char v106; // [sp+3Ch] [bp-18h]
  void (__fastcall *v107)(int, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, unsigned __int8 *, _DWORD); // [sp+40h] [bp-14h]
  char v108; // [sp+40h] [bp-14h]
  unsigned __int8 v109; // [sp+48h] [bp-Ch] BYREF
  char v110; // [sp+49h] [bp-Bh]
  unsigned __int8 v111; // [sp+4Ch] [bp-8h] BYREF
  char v112; // [sp+4Dh] [bp-7h]

  v103 = 10;
  StructurePiece::generateBox(
    a1,
    (int)a2,
    (int)a4,
    0,
    0,
    0,
    10,
    7,
    15,
    0,
    (int)a3,
    (int)&StrongholdPiece::smoothStoneSelector);
  StrongholdPiece::generateSmallDoor(a1, (int)a2, (int)a3, (int)a4, 2, 4, 1, 0);
  StructurePiece::generateBox(
    a1,
    (int)a2,
    (int)a4,
    1,
    6,
    1,
    1,
    6,
    14,
    0,
    (int)a3,
    (int)&StrongholdPiece::smoothStoneSelector);
  StructurePiece::generateBox(
    a1,
    (int)a2,
    (int)a4,
    9,
    6,
    1,
    9,
    6,
    14,
    0,
    (int)a3,
    (int)&StrongholdPiece::smoothStoneSelector);
  StructurePiece::generateBox(
    a1,
    (int)a2,
    (int)a4,
    2,
    6,
    1,
    8,
    6,
    2,
    0,
    (int)a3,
    (int)&StrongholdPiece::smoothStoneSelector);
  StructurePiece::generateBox(
    a1,
    (int)a2,
    (int)a4,
    2,
    6,
    14,
    8,
    6,
    14,
    0,
    (int)a3,
    (int)&StrongholdPiece::smoothStoneSelector);
  StructurePiece::generateBox(
    a1,
    (int)a2,
    (int)a4,
    1,
    1,
    1,
    2,
    1,
    4,
    0,
    (int)a3,
    (int)&StrongholdPiece::smoothStoneSelector);
  StructurePiece::generateBox(
    a1,
    (int)a2,
    (int)a4,
    8,
    1,
    1,
    9,
    1,
    4,
    0,
    (int)a3,
    (int)&StrongholdPiece::smoothStoneSelector);
  v7 = *(void (__fastcall **)(int, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, unsigned __int8 *, _DWORD))(*(_DWORD *)a1 + 28);
  v8 = *(_BYTE *)(Tile::calmLava + 68);
  v110 = 0;
  v112 = 0;
  v109 = v8;
  v111 = v8;
  v7(a1, a2, a4, 1, 1, 1, 1, 1, 3, &v109, &v111, 0);
  v9 = *(void (__fastcall **)(int, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, unsigned __int8 *, _DWORD))(*(_DWORD *)a1 + 28);
  v10 = *(_BYTE *)(Tile::calmLava + 68);
  v110 = 0;
  v112 = 0;
  v109 = v10;
  v111 = v10;
  v9(a1, a2, a4, 9, 1, 1, 9, 1, 3, &v109, &v111, 0);
  StructurePiece::generateBox(
    a1,
    (int)a2,
    (int)a4,
    3,
    1,
    8,
    7,
    1,
    12,
    0,
    (int)a3,
    (int)&StrongholdPiece::smoothStoneSelector);
  v11 = *(_BYTE *)(Tile::calmLava + 68);
  v107 = *(void (__fastcall **)(int, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, unsigned __int8 *, _DWORD))(*(_DWORD *)a1 + 28);
  v110 = 0;
  v112 = 0;
  v109 = v11;
  v111 = v11;
  v107(a1, a2, a4, 4, 1, 9, 6, 1, 11, &v109, &v111, 0);
  v12 = 3;
  do
  {
    v13 = *(_BYTE *)(Tile::ironFence + 68);
    v14 = *(void (__fastcall **)(int, TileSource *, int *, _DWORD, int, int, _DWORD, int, int, unsigned __int8 *, unsigned __int8 *, _DWORD))(*(_DWORD *)a1 + 28);
    v110 = 0;
    v109 = v13;
    v111 = *(_BYTE *)(Tile::ironFence + 68);
    v112 = 0;
    v14(a1, a2, a4, 0, 3, v12, 0, 4, v12, &v109, &v111, 0);
    v15 = *(_BYTE *)(Tile::ironFence + 68);
    v16 = *(void (__fastcall **)(int, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, unsigned __int8 *, _DWORD))(*(_DWORD *)a1 + 28);
    v99 = v12;
    v101 = v12;
    v12 += 2;
    v110 = 0;
    v109 = v15;
    v111 = v15;
    v112 = 0;
    v16(a1, a2, a4, 10, 3, v99, 10, 4, v101, &v109, &v111, 0);
  }
  while ( v12 != 15 );
  v102 = 15;
  v17 = 2;
  do
  {
    v18 = v17;
    v19 = *(void (__fastcall **)(int, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, unsigned __int8 *, _DWORD, int, int))(*(_DWORD *)a1 + 28);
    v100 = v17;
    v17 += 2;
    v109 = *(_BYTE *)(Tile::ironFence + 68);
    v111 = v109;
    v110 = 0;
    v112 = 0;
    v19(a1, a2, a4, v18, 3, 15, v100, 4, 15, &v109, &v111, 0, v102, v103);
  }
  while ( v17 != 10 );
  v20 = 4;
  OrientationData = StructurePiece::getOrientationData((StructurePiece *)a1, (Tile *)Tile::stairs_stoneBrickSmooth, 3u);
  StructurePiece::generateBox(
    a1,
    (int)a2,
    (int)a4,
    4,
    1,
    5,
    6,
    1,
    7,
    0,
    (int)a3,
    (int)&StrongholdPiece::smoothStoneSelector);
  StructurePiece::generateBox(
    a1,
    (int)a2,
    (int)a4,
    4,
    2,
    6,
    6,
    2,
    7,
    0,
    (int)a3,
    (int)&StrongholdPiece::smoothStoneSelector);
  StructurePiece::generateBox(
    a1,
    (int)a2,
    (int)a4,
    4,
    3,
    7,
    6,
    3,
    7,
    0,
    (int)a3,
    (int)&StrongholdPiece::smoothStoneSelector);
  do
  {
    v22 = *(_BYTE *)(Tile::stairs_stoneBrickSmooth + 68);
    v23 = *(void (__fastcall **)(int, TileSource *, unsigned __int8 *, int, int, int, int *))(*(_DWORD *)a1 + 24);
    v112 = OrientationData;
    v111 = v22;
    v23(a1, a2, &v111, v20, 1, 4, a4);
    v24 = *(_BYTE *)(Tile::stairs_stoneBrickSmooth + 68);
    v25 = *(void (__fastcall **)(int, TileSource *, unsigned __int8 *, int, int, int, int *))(*(_DWORD *)a1 + 24);
    v112 = OrientationData;
    v111 = v24;
    v25(a1, a2, &v111, v20, 2, 5, a4);
    v26 = *(_BYTE *)(Tile::stairs_stoneBrickSmooth + 68);
    v27 = *(void (__fastcall **)(int, TileSource *, unsigned __int8 *, int, int, int, int *))(*(_DWORD *)a1 + 24);
    v28 = v20;
    v112 = OrientationData;
    ++v20;
    v111 = v26;
    v27(a1, a2, &v111, v28, 3, 6, a4);
  }
  while ( v20 != 7 );
  v29 = *(_DWORD *)(a1 + 28);
  if ( v29 > 3 )
  {
    v106 = 1;
    v108 = 3;
    v31 = 2;
    v105 = 0;
  }
  else
  {
    v30 = (char *)&unk_3EF718 + 4 * v29;
    v31 = v30[88];
    v105 = v30[104];
    v108 = v30[120];
    v106 = v30[136];
  }
  v32 = *(_BYTE *)(Tile::endPortalFrame + 68);
  v33 = Random::genrand_int32(a3);
  v34 = *(void (__fastcall **)(int, TileSource *, unsigned __int8 *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v111 = v32;
  v35 = (double)v33 * 2.32830644e-10;
  if ( v35 <= 0.9 )
    v36 = 0;
  else
    v36 = 4;
  v112 = v36 + v31;
  v34(a1, a2, &v111, 4, 3, 8, a4);
  v37 = *(_BYTE *)(Tile::endPortalFrame + 68);
  v38 = Random::genrand_int32(a3);
  v39 = *(void (__fastcall **)(int, TileSource *, unsigned __int8 *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v111 = v37;
  v40 = (double)v38 * 2.32830644e-10;
  if ( v40 <= 0.9 )
    v41 = 0;
  else
    v41 = 4;
  v112 = v41 + v31;
  v39(a1, a2, &v111, 5, 3, 8, a4);
  v42 = *(_BYTE *)(Tile::endPortalFrame + 68);
  v43 = Random::genrand_int32(a3);
  v44 = *(void (__fastcall **)(int, TileSource *, unsigned __int8 *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v111 = v42;
  v45 = (double)v43 * 2.32830644e-10;
  if ( v45 <= 0.9 )
    v46 = 0;
  else
    v46 = 4;
  v112 = v31 + v46;
  v44(a1, a2, &v111, 6, 3, 8, a4);
  v47 = *(_BYTE *)(Tile::endPortalFrame + 68);
  v48 = Random::genrand_int32(a3);
  v49 = *(void (__fastcall **)(int, TileSource *, unsigned __int8 *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v111 = v47;
  v50 = (double)v48 * 2.32830644e-10;
  if ( v50 <= 0.9 )
    v51 = 0;
  else
    v51 = 4;
  v112 = v51 + v105;
  v49(a1, a2, &v111, 4, 3, 12, a4);
  v52 = *(_BYTE *)(Tile::endPortalFrame + 68);
  v53 = Random::genrand_int32(a3);
  v54 = *(void (__fastcall **)(int, TileSource *, unsigned __int8 *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v111 = v52;
  v55 = (double)v53 * 2.32830644e-10;
  if ( v55 <= 0.9 )
    v56 = 0;
  else
    v56 = 4;
  v112 = v56 + v105;
  v54(a1, a2, &v111, 5, 3, 12, a4);
  v57 = *(_BYTE *)(Tile::endPortalFrame + 68);
  v58 = Random::genrand_int32(a3);
  v59 = *(void (__fastcall **)(int, TileSource *, unsigned __int8 *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v111 = v57;
  v60 = (double)v58 * 2.32830644e-10;
  if ( v60 <= 0.9 )
    v61 = 0;
  else
    v61 = 4;
  v112 = v61 + v105;
  v59(a1, a2, &v111, 6, 3, 12, a4);
  v62 = *(_BYTE *)(Tile::endPortalFrame + 68);
  v63 = Random::genrand_int32(a3);
  v64 = *(void (__fastcall **)(int, TileSource *, unsigned __int8 *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v111 = v62;
  v65 = (double)v63 * 2.32830644e-10;
  if ( v65 <= 0.9 )
    v66 = 0;
  else
    v66 = 4;
  v112 = v66 + v108;
  v64(a1, a2, &v111, 3, 3, 9, a4);
  v67 = *(_BYTE *)(Tile::endPortalFrame + 68);
  v68 = Random::genrand_int32(a3);
  v69 = *(void (__fastcall **)(int, TileSource *, unsigned __int8 *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v111 = v67;
  v70 = (double)v68 * 2.32830644e-10;
  if ( v70 <= 0.9 )
    v71 = 0;
  else
    v71 = 4;
  v112 = v71 + v108;
  v69(a1, a2, &v111, 3, 3, 10, a4);
  v72 = *(_BYTE *)(Tile::endPortalFrame + 68);
  v73 = Random::genrand_int32(a3);
  v74 = *(void (__fastcall **)(int, TileSource *, unsigned __int8 *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v111 = v72;
  v75 = (double)v73 * 2.32830644e-10;
  if ( v75 <= 0.9 )
    v76 = 0;
  else
    v76 = 4;
  v112 = v76 + v108;
  v74(a1, a2, &v111, 3, 3, 11, a4);
  v77 = *(_BYTE *)(Tile::endPortalFrame + 68);
  v78 = Random::genrand_int32(a3);
  v79 = *(void (__fastcall **)(int, TileSource *, unsigned __int8 *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v111 = v77;
  v80 = (double)v78 * 2.32830644e-10;
  if ( v80 <= 0.9 )
    v81 = 0;
  else
    v81 = 4;
  v112 = v81 + v106;
  v79(a1, a2, &v111, 7, 3, 9, a4);
  v82 = *(_BYTE *)(Tile::endPortalFrame + 68);
  v83 = Random::genrand_int32(a3);
  v84 = *(void (__fastcall **)(int, TileSource *, unsigned __int8 *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v111 = v82;
  v85 = (double)v83 * 2.32830644e-10;
  if ( v85 <= 0.9 )
    v86 = 0;
  else
    v86 = 4;
  v112 = v86 + v106;
  v84(a1, a2, &v111, 7, 3, 10, a4);
  v87 = *(_BYTE *)(Tile::endPortalFrame + 68);
  v88 = Random::genrand_int32(a3);
  v89 = *(void (__fastcall **)(int, TileSource *, unsigned __int8 *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v111 = v87;
  v90 = (double)v88 * 2.32830644e-10;
  if ( v90 <= 0.9 )
    v91 = 0;
  else
    v91 = 4;
  v112 = v91 + v106;
  v89(a1, a2, &v111, 7, 3, 11, a4);
  if ( *(_BYTE *)(a1 + 40) )
    return 1;
  WorldY = StructurePiece::getWorldY((StructurePiece *)a1, 3);
  WorldX = StructurePiece::getWorldX((StructurePiece *)a1, 5, 6);
  WorldZ = StructurePiece::getWorldZ((StructurePiece *)a1, 5, 6);
  v96 = WorldZ;
  if ( WorldX < *a4 )
    return 1;
  if ( WorldX > a4[3] )
    return 1;
  if ( WorldZ < a4[2] )
    return 1;
  if ( WorldZ > a4[5] )
    return 1;
  if ( WorldY < a4[1] )
    return 1;
  if ( WorldY > a4[4] )
    return 1;
  *(_BYTE *)(a1 + 40) = 1;
  v97 = *(_BYTE *)(Tile::mobSpawner + 68);
  v112 = 0;
  v111 = v97;
  TileSource::setTileAndData(a2, WorldX, WorldY, WorldZ, &v111, 4);
  TileEntity = TileSource::getTileEntity(a2, WorldX, WorldY, v96);
  if ( !TileEntity )
    return 1;
  BaseMobSpawner::setEntityId(*((BaseMobSpawner **)TileEntity + 24), 2855);
  return 1;
}


// ===== DATA _ZTV12SHPortalRoom @ 0x433840 =====
// hex: 0000000000000000f5301c003d381c00412c1c00a1532000e1002b00e9002b00
// ===== DATA _ZTV12SHPortalRoom_ptr @ 0x4822f0 =====
// hex: 4038430078384300b0384300e838430020394300f81f43006ccbf900d8f9f900
