// ===== _ZN9SHLibrary11addChildrenEP14StructurePieceRSt6vectorISt10unique_ptrIS0_St14default_deleteIS0_EESaIS6_EER6Random @ 0x1c2c3c =====
void SHLibrary::addChildren()
{
  ;
}


// ===== _ZN9SHLibraryD2Ev @ 0x1c310c =====
// Alternative name is '_ZN9SHLibraryD1Ev'
void __fastcall SHLibrary::~SHLibrary(SHLibrary *this)
{
  *(_DWORD *)this = &off_43F4A8;
}


// ===== _ZN9SHLibraryD0Ev @ 0x1c385c =====
void __fastcall SHLibrary::~SHLibrary(SHLibrary *this)
{
  *(_DWORD *)this = &off_43F4A8;
  operator delete(this);
}


// ===== _ZN9SHLibrary21addAdditionalSaveDataEP11CompoundTag @ 0x1cdc74 =====
void __fastcall SHLibrary::addAdditionalSaveData(SHLibrary *this, CompoundTag *a2)
{
  void *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  _BYTE v7[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v8[2]; // [sp+Ch] [bp-8h] BYREF

  StrongholdPiece::addAdditionalSaveData(this, a2);
  sub_3AC20C(v8, "Tall", v7);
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


// ===== _ZN9SHLibrary22readAdditionalSaveDataEP11CompoundTag @ 0x1cdce0 =====
void __fastcall SHLibrary::readAdditionalSaveData(SHLibrary *this, CompoundTag *a2)
{
  char Boolean; // r0
  int v5; // r1
  int *v6; // r2
  unsigned int *v7; // r1
  int v8; // r3
  _BYTE v9[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v10[2]; // [sp+Ch] [bp-8h] BYREF

  StrongholdPiece::readAdditionalSaveData(this, a2);
  sub_3AC20C(v10, "Tall", v9);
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


// ===== _ZN9SHLibraryC2Ev @ 0x1e4e98 =====
// Alternative name is '_ZN9SHLibraryC1Ev'
void __fastcall SHLibrary::SHLibrary(SHLibrary *this)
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
  *(_DWORD *)this = &off_433810;
}


// ===== _ZN9SHLibraryC2EiR6RandomRK11BoundingBoxi @ 0x1e4ec8 =====
// Alternative name is '_ZN9SHLibraryC1EiR6RandomRK11BoundingBoxi'
int __fastcall SHLibrary::SHLibrary(int a1, int a2, Random *a3, int *a4, int a5)
{
  int *v7; // r5
  int *v8; // r6
  int v9; // r0
  int v10; // r1
  int v11; // r2
  int v12; // r3
  int v13; // r1

  *(_DWORD *)(a1 + 32) = a2;
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 36) = 0;
  v7 = (int *)(a1 + 4);
  *(_DWORD *)(a1 + 28) = a5;
  v8 = a4;
  *(_DWORD *)a1 = &off_433810;
  *(_DWORD *)(a1 + 36) = StrongholdPiece::randomSmallDoor((StrongholdPiece *)a1, a3);
  v9 = *v8;
  v10 = v8[1];
  v11 = v8[2];
  v12 = v8[3];
  v8 += 4;
  *v7 = v9;
  v7[1] = v10;
  v7[2] = v11;
  v7[3] = v12;
  v7 += 4;
  v13 = v8[1];
  *v7 = *v8;
  v7[1] = v13;
  *(_BYTE *)(a1 + 40) = a4[4] - a4[1] > 5;
  return a1;
}


// ===== _ZN9SHLibrary11createPieceERSt6vectorISt10unique_ptrI14StructurePieceSt14default_deleteIS2_EESaIS5_EER6Randomiiiii @ 0x1e4f30 =====
int __fastcall SHLibrary::createPiece(int a1, Random *a2, int a3, int a4, int a5, int a6, int a7)
{
  int v9; // r5
  int v11; // r6
  int v12; // r8
  int v13; // r5
  int v15; // r0
  int v16; // r7
  int v17; // r3
  int v18; // [sp+8h] [bp-1Ch] BYREF
  int v19; // [sp+Ch] [bp-18h]
  int v20; // [sp+10h] [bp-14h]
  int v21; // [sp+14h] [bp-10h]
  int v22; // [sp+18h] [bp-Ch]
  int v23; // [sp+1Ch] [bp-8h]

  v9 = a3;
  v11 = a5;
  v12 = a4 - 1;
  switch ( a6 )
  {
    case 1:
      v18 = a3 - 14;
      v21 = a3;
      v20 = a5 - 4;
      v19 = a4 - 1;
      v22 = a4 + 9;
      v23 = a5 + 9;
      goto LABEL_3;
    case 2:
      v18 = a3 - 4;
      v23 = a5;
      v20 = a5 - 14;
      v19 = a4 - 1;
      v21 = a3 + 9;
      v22 = a4 + 9;
      goto LABEL_3;
    case 3:
      v20 = a5 - 4;
      v18 = a3;
      v19 = a4 - 1;
      v21 = a3 + 14;
      v22 = a4 + 9;
      v23 = a5 + 9;
      if ( v12 > 10 )
        goto LABEL_6;
      goto LABEL_4;
    default:
      v18 = a3 - 4;
      v20 = a5;
      v21 = a3 + 9;
      v19 = a4 - 1;
      v22 = a4 + 9;
      v23 = a5 + 14;
LABEL_3:
      if ( v12 <= 10 )
        goto LABEL_4;
LABEL_6:
      if ( !StructurePiece::findCollisionPiece(a1, &v18) )
        goto LABEL_7;
LABEL_4:
      switch ( a6 )
      {
        case 1:
          v15 = v9;
          v17 = a5 + 9;
          v16 = a4 + 4;
          v9 -= 14;
          v11 = a5 - 4;
          break;
        case 2:
          v17 = a5;
          v15 = v9 + 9;
          v16 = a4 + 4;
          v11 = a5 - 14;
          v9 -= 4;
          break;
        case 3:
          v17 = a5 + 9;
          v16 = a4 + 4;
          v11 = a5 - 4;
          v15 = v9 + 14;
          break;
        default:
          v15 = v9 + 9;
          v16 = a4 + 4;
          v17 = a5 + 14;
          v9 -= 4;
          break;
      }
      v18 = v9;
      v19 = v12;
      v20 = v11;
      v21 = v15;
      v22 = v16;
      v23 = v17;
      if ( v12 <= 10 || StructurePiece::findCollisionPiece(a1, &v18) )
        return 0;
LABEL_7:
      v13 = operator new(0x2Cu);
      SHLibrary::SHLibrary(v13, a7, a2, &v18, a6);
      return v13;
  }
}


// ===== _ZN9SHLibrary11postProcessEP10TileSourceR6RandomRK11BoundingBox @ 0x20085c =====
int __fastcall SHLibrary::postProcess(_BYTE *a1, int a2, Random *a3, _DWORD *a4)
{
  int v6; // r2
  int v8; // r5
  void (__fastcall *v9)(_BYTE *, int, _DWORD *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD); // r12
  unsigned __int8 v10; // lr
  void (__fastcall *v11)(_BYTE *, int, _DWORD *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD); // r12
  char TorchData; // r0
  void (__fastcall *v13)(_BYTE *, int, int *, int, int, int, _DWORD *); // r7
  char v14; // r0
  void (__fastcall *v15)(_BYTE *, int, int *, int, int, int, _DWORD *); // r7
  void (__fastcall *v16)(_BYTE *, int, _DWORD *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD); // r12
  unsigned __int8 v17; // lr
  void (__fastcall *v18)(_BYTE *, int, _DWORD *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD); // r6
  unsigned __int8 v19; // r7
  void (__fastcall *v20)(_BYTE *, int, _DWORD *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD); // r6
  unsigned __int8 v21; // r7
  void (__fastcall *v22)(_BYTE *, int, _DWORD *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD); // r6
  int v23; // r5
  void (__fastcall *v24)(_BYTE *, int, _DWORD *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD); // r12
  void (__fastcall *v25)(_BYTE *, int, _DWORD *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD); // r12
  unsigned __int8 v26; // lr
  void (__fastcall *v27)(_BYTE *, int, _DWORD *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD); // r12
  int WorldX; // r6
  int WorldY; // r5
  int WorldZ; // r0
  void (__fastcall *v32)(_BYTE *, int, _DWORD *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD); // r6
  unsigned __int8 v33; // r7
  void (__fastcall *v34)(_BYTE *, int, _DWORD *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD); // r6
  unsigned __int8 v35; // r7
  int *v36; // r6
  int *v37; // r3
  int *v38; // r2
  int *v39; // r6
  int *v40; // r3
  int v41; // r2
  char v42; // r0
  int v43; // r6
  int v44; // r5
  int v45; // r0
  int *v46; // r6
  int *v47; // r3
  int *v48; // r2
  int *v49; // r6
  int *v50; // r3
  int v51; // r2
  char v52; // r0
  void (__fastcall *v53)(_BYTE *, int, _DWORD *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD); // r9
  unsigned __int8 v54; // r6
  void (__fastcall *v55)(_BYTE *, int, _DWORD *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD); // r9
  void (__fastcall *v56)(_BYTE *, int, _DWORD *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD); // r9
  void (__fastcall *v57)(_BYTE *, int, _DWORD *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD); // r9
  void (__fastcall *v58)(_BYTE *, int, int *, int, int, int, _DWORD *); // r9
  void (__fastcall *v59)(_BYTE *, int, int *, int, int, int, _DWORD *); // r9
  void (__fastcall *v60)(_BYTE *, int, int *, int, int, int, _DWORD *); // r9
  unsigned __int8 v61; // r6
  unsigned __int8 v62; // r7
  void (__fastcall *v63)(_BYTE *, int, _DWORD *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD); // r6
  unsigned __int8 v64; // r7
  void (__fastcall *v65)(_BYTE *, int, _DWORD *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD); // r6
  unsigned __int8 v66; // r7
  void (__fastcall *v67)(_BYTE *, int, _DWORD *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD); // r6
  void (__fastcall *v68)(_BYTE *, int, int *, int, int, int, _DWORD *); // r6
  void (__fastcall *v69)(_BYTE *, int, int *, int, int, int, _DWORD *); // r6
  char OrientationData; // r0
  void (__fastcall *v71)(_BYTE *, int, int *, int, int, int, _DWORD *); // r12
  void (__fastcall *v72)(_BYTE *, int, int *, int, int, int, _DWORD *); // r6
  char v73; // lr
  void (__fastcall *v74)(_BYTE *, int, int *, int, int, int, _DWORD *); // r6
  char v75; // lr
  void (__fastcall *v76)(_BYTE *, int, int *, int, int, int, _DWORD *); // r6
  char v77; // lr
  char v78; // lr
  void (__fastcall *v79)(_BYTE *, int, int *, int, int, int, _DWORD *); // r6
  char v80; // r7
  void (__fastcall *v81)(_BYTE *, int, int *, int, int, int, _DWORD *); // r6
  void (__fastcall *v82)(_BYTE *, int, int *, int, int, int, _DWORD *); // r5
  void (__fastcall *v83)(_BYTE *, int, int *, int, int, int, _DWORD *); // r5
  void (__fastcall *v84)(_BYTE *, int, int *, int, int, int, _DWORD *); // r5
  void (__fastcall *v85)(_BYTE *, int, int *, int, int, int, _DWORD *); // r5
  void (__fastcall *v86)(_BYTE *, int, int *, int, int, int, _DWORD *); // r5
  void (__fastcall *v87)(_BYTE *, int, int *, int, int, int, _DWORD *); // r5
  void (__fastcall *v88)(_BYTE *, int, int *, int, int, int, _DWORD *); // r5
  void (__fastcall *v89)(_BYTE *, int, int *, int, int, int, _DWORD *); // r5
  void (__fastcall *v90)(_BYTE *, int, int *, int, int, int, _DWORD *); // r5
  void (__fastcall *v91)(_BYTE *, int, int *, int, int, int, _DWORD *); // r5
  void (__fastcall *v92)(_BYTE *, int, int *, int, int, int, _DWORD *); // r5
  void (__fastcall *v93)(_BYTE *, int, int *, int, int, int, _DWORD *); // r5
  char v94; // r7
  char v95; // r0
  void (__fastcall *v96)(_BYTE *, int, int *, int, int, int, _DWORD *); // r5
  char v97; // r7
  char v98; // r0
  void (__fastcall *v99)(_BYTE *, int, int *, int, int, int, _DWORD *); // r5
  char v100; // r7
  char v101; // r0
  void (__fastcall *v102)(_BYTE *, int, int *, int, int, int, _DWORD *); // r5
  char v103; // r7
  char v104; // r0
  void (__fastcall *v105)(_BYTE *, int, int *, int, int, int, _DWORD *); // r5
  char v106; // r7
  char v107; // r0
  void (__fastcall *v108)(_BYTE *, int, int *, int, int, int, _DWORD *); // r5
  char v109; // r0
  void (__fastcall *v110)(_BYTE *, int, int *, int, int, int, _DWORD *); // r5
  int v111; // [sp+4h] [bp-90h]
  int v112; // [sp+4h] [bp-90h]
  int v113; // [sp+10h] [bp-84h]
  int v114; // [sp+10h] [bp-84h]
  char v116; // [sp+34h] [bp-60h]
  char v117; // [sp+34h] [bp-60h]
  void (__fastcall *v118)(_BYTE *, int, _DWORD *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD); // [sp+40h] [bp-54h]
  void (__fastcall *v119)(_BYTE *, int, int *, int, int, int, _DWORD *); // [sp+40h] [bp-54h]
  void (__fastcall *v120)(_BYTE *, int, int *, int, int, int, _DWORD *); // [sp+48h] [bp-4Ch]
  void *v122; // [sp+58h] [bp-3Ch] BYREF
  int *v123; // [sp+5Ch] [bp-38h]
  int *v124; // [sp+60h] [bp-34h]
  unsigned __int8 v125; // [sp+64h] [bp-30h] BYREF
  unsigned __int8 v126; // [sp+65h] [bp-2Fh]
  int v127; // [sp+74h] [bp-20h] BYREF
  _BYTE v128[16]; // [sp+78h] [bp-1Ch] BYREF
  int v129; // [sp+88h] [bp-Ch]
  int v130; // [sp+8Ch] [bp-8h]

  if ( a1[40] )
    v6 = 10;
  else
    v6 = 5;
  v8 = 1;
  StructurePiece::generateBox(
    (int)a1,
    a2,
    (int)a4,
    0,
    0,
    0,
    13,
    v6,
    14,
    0,
    (int)a3,
    (int)&StrongholdPiece::smoothStoneSelector);
  StrongholdPiece::generateSmallDoor((int)a1, a2, (int)a3, (int)a4, *((_DWORD *)a1 + 9), 4, 1, 0);
  LOBYTE(v122) = *(_BYTE *)(Tile::web + 68);
  v125 = (unsigned __int8)v122;
  LOBYTE(v127) = Brightness::MIN;
  StructurePiece::generateMaybeBox(
    (int)a1,
    a2,
    (int)a4,
    (int)a3,
    0.07,
    2,
    1,
    (TileSource *)((char *)&dword_0 + 1),
    11,
    4,
    13,
    (int)&v122,
    (int)&v125,
    0,
    (int)&v127);
  do
  {
    while ( 1 )
    {
      if ( (((_BYTE)v8 - 1) & 3) == 0 )
      {
        v9 = *(void (__fastcall **)(_BYTE *, int, _DWORD *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD))(*(_DWORD *)a1 + 28);
        v10 = *(_BYTE *)(Tile::wood + 68);
        v126 = (v8 - 1) & 3;
        v125 = v10;
        LOBYTE(v127) = *(_BYTE *)(Tile::wood + 68);
        BYTE1(v127) = v126;
        v9(a1, a2, a4, 1, 1, v8, 1, 4, v8, &v125, &v127, v126);
        v11 = *(void (__fastcall **)(_BYTE *, int, _DWORD *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD))(*(_DWORD *)a1 + 28);
        v125 = *(_BYTE *)(Tile::wood + 68);
        LOBYTE(v127) = v125;
        v126 = (v8 - 1) & 3;
        BYTE1(v127) = v126;
        v11(a1, a2, a4, 12, 1, v8, 12, 4, v8, &v125, &v127, v126);
        v116 = *(_BYTE *)(Tile::torch + 68);
        TorchData = StructurePiece::getTorchData((StructurePiece *)a1, 1u);
        v13 = *(void (__fastcall **)(_BYTE *, int, int *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
        LOBYTE(v127) = v116;
        BYTE1(v127) = TorchData;
        v13(a1, a2, &v127, 2, 3, v8, a4);
        v117 = *(_BYTE *)(Tile::torch + 68);
        v14 = StructurePiece::getTorchData((StructurePiece *)a1, 3u);
        v15 = *(void (__fastcall **)(_BYTE *, int, int *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
        LOBYTE(v127) = v117;
        BYTE1(v127) = v14;
        v15(a1, a2, &v127, 11, 3, v8, a4);
        if ( a1[40] )
        {
          v32 = *(void (__fastcall **)(_BYTE *, int, _DWORD *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD))(*(_DWORD *)a1 + 28);
          v33 = *(_BYTE *)(Tile::wood + 68);
          v126 = (v8 - 1) & 3;
          v125 = v33;
          LOWORD(v127) = __PAIR16__(v126, v33);
          v32(a1, a2, a4, 1, 6, v8, 1, 9, v8, &v125, &v127, v126);
          v34 = *(void (__fastcall **)(_BYTE *, int, _DWORD *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD))(*(_DWORD *)a1 + 28);
          v35 = *(_BYTE *)(Tile::wood + 68);
          v126 = (v8 - 1) & 3;
          BYTE1(v127) = v126;
          v125 = v35;
          LOBYTE(v127) = v35;
          v34(a1, a2, a4, 12, 6, v8, 12, 9, v8, &v125, &v127, v126);
        }
        goto LABEL_7;
      }
      v16 = *(void (__fastcall **)(_BYTE *, int, _DWORD *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD))(*(_DWORD *)a1 + 28);
      v17 = *(_BYTE *)(Tile::bookshelf + 68);
      v126 = 0;
      v125 = v17;
      LOWORD(v127) = *(unsigned __int8 *)(Tile::bookshelf + 68);
      v16(a1, a2, a4, 1, 1, v8, 1, 4, v8, &v125, &v127, 0);
      v18 = *(void (__fastcall **)(_BYTE *, int, _DWORD *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD))(*(_DWORD *)a1 + 28);
      v19 = *(_BYTE *)(Tile::bookshelf + 68);
      v126 = 0;
      v125 = v19;
      LOWORD(v127) = v19;
      v18(a1, a2, a4, 12, 1, v8, 12, 4, v8, &v125, &v127, 0);
      if ( a1[40] )
        break;
LABEL_7:
      if ( ++v8 == 14 )
        goto LABEL_11;
    }
    v20 = *(void (__fastcall **)(_BYTE *, int, _DWORD *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD))(*(_DWORD *)a1 + 28);
    v21 = *(_BYTE *)(Tile::bookshelf + 68);
    v126 = 0;
    v125 = v21;
    LOWORD(v127) = v21;
    v20(a1, a2, a4, 1, 6, v8, 1, 9, v8, &v125, &v127, 0);
    v22 = *(void (__fastcall **)(_BYTE *, int, _DWORD *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD))(*(_DWORD *)a1 + 28);
    v111 = v8;
    v113 = v8++;
    v125 = *(_BYTE *)(Tile::bookshelf + 68);
    LOWORD(v127) = v125;
    v126 = 0;
    v22(a1, a2, a4, 12, 6, v111, 12, 9, v113, &v125, &v127, 0);
  }
  while ( v8 != 14 );
LABEL_11:
  v23 = 3;
  do
  {
    v24 = *(void (__fastcall **)(_BYTE *, int, _DWORD *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD))(*(_DWORD *)a1 + 28);
    v125 = *(_BYTE *)(Tile::bookshelf + 68);
    LOWORD(v127) = v125;
    v126 = 0;
    v24(a1, a2, a4, 3, 1, v23, 4, 3, v23, &v125, &v127, 0);
    v25 = *(void (__fastcall **)(_BYTE *, int, _DWORD *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD))(*(_DWORD *)a1 + 28);
    v125 = *(_BYTE *)(Tile::bookshelf + 68);
    LOWORD(v127) = v125;
    v126 = 0;
    v25(a1, a2, a4, 6, 1, v23, 7, 3, v23, &v125, &v127, 0);
    v26 = *(_BYTE *)(Tile::bookshelf + 68);
    v27 = *(void (__fastcall **)(_BYTE *, int, _DWORD *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD))(*(_DWORD *)a1 + 28);
    v112 = v23;
    v114 = v23;
    v23 += 2;
    v126 = 0;
    v125 = v26;
    LOWORD(v127) = v26;
    v27(a1, a2, a4, 9, 1, v112, 10, 3, v114, &v125, &v127, 0);
  }
  while ( v23 != 13 );
  if ( a1[40] )
  {
    v53 = *(void (__fastcall **)(_BYTE *, int, _DWORD *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD))(*(_DWORD *)a1 + 28);
    v54 = *(_BYTE *)(Tile::wood + 68);
    v126 = 0;
    v125 = v54;
    LOWORD(v127) = v54;
    v53(a1, a2, a4, 1, 5, 1, 3, 5, 13, &v125, &v127, 0);
    v55 = *(void (__fastcall **)(_BYTE *, int, _DWORD *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD))(*(_DWORD *)a1 + 28);
    v125 = *(_BYTE *)(Tile::wood + 68);
    LOWORD(v127) = v125;
    v126 = 0;
    v55(a1, a2, a4, 10, 5, 1, 12, 5, 13, &v125, &v127, 0);
    v56 = *(void (__fastcall **)(_BYTE *, int, _DWORD *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD))(*(_DWORD *)a1 + 28);
    v125 = *(_BYTE *)(Tile::wood + 68);
    LOWORD(v127) = v125;
    v126 = 0;
    v56(a1, a2, a4, 4, 5, 1, 9, 5, 2, &v125, &v127, 0);
    v57 = *(void (__fastcall **)(_BYTE *, int, _DWORD *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD))(*(_DWORD *)a1 + 28);
    v125 = *(_BYTE *)(Tile::wood + 68);
    LOWORD(v127) = v125;
    v126 = 0;
    v57(a1, a2, a4, 4, 5, 12, 9, 5, 13, &v125, &v127, 0);
    v58 = *(void (__fastcall **)(_BYTE *, int, int *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
    LOWORD(v127) = *(unsigned __int8 *)(Tile::wood + 68);
    v58(a1, a2, &v127, 9, 5, 11, a4);
    v59 = *(void (__fastcall **)(_BYTE *, int, int *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
    LOWORD(v127) = *(unsigned __int8 *)(Tile::wood + 68);
    v59(a1, a2, &v127, 8, 5, 11, a4);
    v60 = *(void (__fastcall **)(_BYTE *, int, int *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
    LOWORD(v127) = *(unsigned __int8 *)(Tile::wood + 68);
    v60(a1, a2, &v127, 9, 5, 10, a4);
    v118 = *(void (__fastcall **)(_BYTE *, int, _DWORD *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD))(*(_DWORD *)a1 + 28);
    v61 = *(_BYTE *)(Tile::fence + 68);
    v126 = 0;
    v125 = v61;
    LOWORD(v127) = v61;
    v118(a1, a2, a4, 3, 6, 2, 3, 6, 12, &v125, &v127, 0);
    v62 = *(_BYTE *)(Tile::fence + 68);
    v63 = *(void (__fastcall **)(_BYTE *, int, _DWORD *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD))(*(_DWORD *)a1 + 28);
    v126 = 0;
    v125 = v62;
    LOWORD(v127) = v62;
    v63(a1, a2, a4, 10, 6, 2, 10, 6, 10, &v125, &v127, 0);
    v64 = *(_BYTE *)(Tile::fence + 68);
    v65 = *(void (__fastcall **)(_BYTE *, int, _DWORD *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD))(*(_DWORD *)a1 + 28);
    v126 = 0;
    v125 = v64;
    LOWORD(v127) = v64;
    v65(a1, a2, a4, 4, 6, 2, 9, 6, 2, &v125, &v127, 0);
    v66 = *(_BYTE *)(Tile::fence + 68);
    v67 = *(void (__fastcall **)(_BYTE *, int, _DWORD *, int, int, int, int, int, int, unsigned __int8 *, int *, _DWORD))(*(_DWORD *)a1 + 28);
    v126 = 0;
    v125 = v66;
    LOWORD(v127) = v66;
    v67(a1, a2, a4, 4, 6, 12, 8, 6, 12, &v125, &v127, 0);
    v68 = *(void (__fastcall **)(_BYTE *, int, int *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
    LOWORD(v127) = *(unsigned __int8 *)(Tile::fence + 68);
    v68(a1, a2, &v127, 9, 6, 11, a4);
    v119 = *(void (__fastcall **)(_BYTE *, int, int *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
    LOWORD(v127) = *(unsigned __int8 *)(Tile::fence + 68);
    v119(a1, a2, &v127, 8, 6, 11, a4);
    v69 = *(void (__fastcall **)(_BYTE *, int, int *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
    LOWORD(v127) = *(unsigned __int8 *)(Tile::fence + 68);
    v69(a1, a2, &v127, 9, 6, 10, a4);
    OrientationData = StructurePiece::getOrientationData((StructurePiece *)a1, (Tile *)Tile::ladder, 3u);
    v120 = *(void (__fastcall **)(_BYTE *, int, int *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
    LOBYTE(v127) = *(_BYTE *)(Tile::ladder + 68);
    LOBYTE(v119) = OrientationData;
    BYTE1(v127) = OrientationData;
    v120(a1, a2, &v127, 10, 1, 13, a4);
    v71 = *(void (__fastcall **)(_BYTE *, int, int *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
    LOBYTE(v127) = *(_BYTE *)(Tile::ladder + 68);
    BYTE1(v127) = (_BYTE)v119;
    v71(a1, a2, &v127, 10, 2, 13, a4);
    v72 = *(void (__fastcall **)(_BYTE *, int, int *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
    v73 = *(_BYTE *)(Tile::ladder + 68);
    BYTE1(v127) = (_BYTE)v119;
    LOBYTE(v127) = v73;
    v72(a1, a2, &v127, 10, 3, 13, a4);
    v74 = *(void (__fastcall **)(_BYTE *, int, int *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
    v75 = *(_BYTE *)(Tile::ladder + 68);
    BYTE1(v127) = (_BYTE)v119;
    LOBYTE(v127) = v75;
    v74(a1, a2, &v127, 10, 4, 13, a4);
    v76 = *(void (__fastcall **)(_BYTE *, int, int *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
    v77 = *(_BYTE *)(Tile::ladder + 68);
    BYTE1(v127) = (_BYTE)v119;
    LOBYTE(v127) = v77;
    v76(a1, a2, &v127, 10, 5, 13, a4);
    v78 = *(_BYTE *)(Tile::ladder + 68);
    v79 = *(void (__fastcall **)(_BYTE *, int, int *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
    BYTE1(v127) = (_BYTE)v119;
    LOBYTE(v127) = v78;
    v79(a1, a2, &v127, 10, 6, 13, a4);
    v80 = *(_BYTE *)(Tile::ladder + 68);
    v81 = *(void (__fastcall **)(_BYTE *, int, int *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
    BYTE1(v127) = (_BYTE)v119;
    LOBYTE(v127) = v80;
    v81(a1, a2, &v127, 10, 7, 13, a4);
    v82 = *(void (__fastcall **)(_BYTE *, int, int *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
    LOWORD(v127) = *(unsigned __int8 *)(Tile::fence + 68);
    v82(a1, a2, &v127, 6, 9, 7, a4);
    v83 = *(void (__fastcall **)(_BYTE *, int, int *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
    LOWORD(v127) = *(unsigned __int8 *)(Tile::fence + 68);
    v83(a1, a2, &v127, 7, 9, 7, a4);
    v84 = *(void (__fastcall **)(_BYTE *, int, int *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
    LOWORD(v127) = *(unsigned __int8 *)(Tile::fence + 68);
    v84(a1, a2, &v127, 6, 8, 7, a4);
    v85 = *(void (__fastcall **)(_BYTE *, int, int *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
    LOWORD(v127) = *(unsigned __int8 *)(Tile::fence + 68);
    v85(a1, a2, &v127, 7, 8, 7, a4);
    v86 = *(void (__fastcall **)(_BYTE *, int, int *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
    LOWORD(v127) = *(unsigned __int8 *)(Tile::fence + 68);
    v86(a1, a2, &v127, 6, 7, 7, a4);
    v87 = *(void (__fastcall **)(_BYTE *, int, int *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
    LOWORD(v127) = *(unsigned __int8 *)(Tile::fence + 68);
    v87(a1, a2, &v127, 7, 7, 7, a4);
    v88 = *(void (__fastcall **)(_BYTE *, int, int *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
    LOWORD(v127) = *(unsigned __int8 *)(Tile::fence + 68);
    v88(a1, a2, &v127, 5, 7, 7, a4);
    v89 = *(void (__fastcall **)(_BYTE *, int, int *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
    LOWORD(v127) = *(unsigned __int8 *)(Tile::fence + 68);
    v89(a1, a2, &v127, 8, 7, 7, a4);
    v90 = *(void (__fastcall **)(_BYTE *, int, int *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
    LOWORD(v127) = *(unsigned __int8 *)(Tile::fence + 68);
    v90(a1, a2, &v127, 6, 7, 6, a4);
    v91 = *(void (__fastcall **)(_BYTE *, int, int *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
    LOWORD(v127) = *(unsigned __int8 *)(Tile::fence + 68);
    v91(a1, a2, &v127, 6, 7, 8, a4);
    v92 = *(void (__fastcall **)(_BYTE *, int, int *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
    LOWORD(v127) = *(unsigned __int8 *)(Tile::fence + 68);
    v92(a1, a2, &v127, 7, 7, 6, a4);
    v93 = *(void (__fastcall **)(_BYTE *, int, int *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
    LOWORD(v127) = *(unsigned __int8 *)(Tile::fence + 68);
    v93(a1, a2, &v127, 7, 7, 8, a4);
    v94 = *(_BYTE *)(Tile::torch + 68);
    v95 = StructurePiece::getTorchData((StructurePiece *)a1, 0xFFu);
    v96 = *(void (__fastcall **)(_BYTE *, int, int *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
    LOBYTE(v127) = v94;
    BYTE1(v127) = v95;
    v96(a1, a2, &v127, 5, 8, 7, a4);
    v97 = *(_BYTE *)(Tile::torch + 68);
    v98 = StructurePiece::getTorchData((StructurePiece *)a1, 0xFFu);
    v99 = *(void (__fastcall **)(_BYTE *, int, int *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
    LOBYTE(v127) = v97;
    BYTE1(v127) = v98;
    v99(a1, a2, &v127, 8, 8, 7, a4);
    v100 = *(_BYTE *)(Tile::torch + 68);
    v101 = StructurePiece::getTorchData((StructurePiece *)a1, 0xFFu);
    v102 = *(void (__fastcall **)(_BYTE *, int, int *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
    LOBYTE(v127) = v100;
    BYTE1(v127) = v101;
    v102(a1, a2, &v127, 6, 8, 6, a4);
    v103 = *(_BYTE *)(Tile::torch + 68);
    v104 = StructurePiece::getTorchData((StructurePiece *)a1, 0xFFu);
    v105 = *(void (__fastcall **)(_BYTE *, int, int *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
    LOBYTE(v127) = v103;
    BYTE1(v127) = v104;
    v105(a1, a2, &v127, 6, 8, 8, a4);
    v106 = *(_BYTE *)(Tile::torch + 68);
    v107 = StructurePiece::getTorchData((StructurePiece *)a1, 0xFFu);
    v108 = *(void (__fastcall **)(_BYTE *, int, int *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
    LOBYTE(v127) = v106;
    BYTE1(v127) = v107;
    v108(a1, a2, &v127, 7, 8, 6, a4);
    LOBYTE(v81) = *(_BYTE *)(Tile::torch + 68);
    v109 = StructurePiece::getTorchData((StructurePiece *)a1, 0xFFu);
    v110 = *(void (__fastcall **)(_BYTE *, int, int *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
    LOBYTE(v127) = (_BYTE)v81;
    BYTE1(v127) = v109;
    v110(a1, a2, &v127, 7, 8, 8, a4);
  }
  WorldX = StructurePiece::getWorldX((StructurePiece *)a1, 3, 5);
  WorldY = StructurePiece::getWorldY((StructurePiece *)a1, 3);
  WorldZ = StructurePiece::getWorldZ((StructurePiece *)a1, 3, 5);
  if ( WorldX < *a4 || WorldX > a4[3] || WorldZ < a4[2] || WorldZ > a4[5] || WorldY < a4[1] || WorldY > a4[4] )
    goto LABEL_55;
  v122 = 0;
  v123 = 0;
  v124 = 0;
  ItemInstance::ItemInstance((ItemInstance *)&v125, (const Item *)Item::book);
  v127 = 20;
  ItemInstance::ItemInstance((ItemInstance *)v128, (const ItemInstance *)&v125);
  v36 = v123;
  v129 = 1;
  v130 = 3;
  if ( v123 == v124 )
  {
    std::vector<WeighedTreasureItem>::_M_emplace_back_aux<WeighedTreasureItem>(&v122, &v127);
  }
  else
  {
    v37 = v123;
    if ( v123 )
    {
      *v123 = v127;
      ItemInstance::ItemInstance((ItemInstance *)&byte_4[(_DWORD)v36], (const ItemInstance *)v128);
      v38 = (int *)v130;
      v37 = v123;
      *(int *)((char *)&dword_14 + (_DWORD)v36) = v129;
      *(int **)((char *)off_18 + (_DWORD)v36) = v38;
    }
    v123 = v37 + 7;
  }
  ItemInstance::ItemInstance((ItemInstance *)&v125, (const Item *)Item::paper);
  v127 = 20;
  ItemInstance::ItemInstance((ItemInstance *)v128, (const ItemInstance *)&v125);
  v39 = v123;
  v129 = 2;
  v130 = 7;
  if ( v123 == v124 )
  {
    std::vector<WeighedTreasureItem>::_M_emplace_back_aux<WeighedTreasureItem>(&v122, &v127);
  }
  else
  {
    v40 = v123;
    if ( v123 )
    {
      *v123 = v127;
      ItemInstance::ItemInstance((ItemInstance *)(v39 + 1), (const ItemInstance *)v128);
      v41 = v130;
      v40 = v123;
      v39[5] = v129;
      v39[6] = v41;
    }
    v123 = v40 + 7;
  }
  v42 = Random::genrand_int32(a3);
  StructurePiece::createChest(a1, a2, a4, a3, 3, 3, 5, 1, &v122, (v42 & 3) + 1);
  if ( !v122 )
  {
LABEL_55:
    if ( a1[40] )
      goto LABEL_33;
    return 1;
  }
  operator delete(v122);
  if ( !a1[40] )
    return 1;
LABEL_33:
  v43 = StructurePiece::getWorldX((StructurePiece *)a1, 12, 1);
  v44 = StructurePiece::getWorldY((StructurePiece *)a1, 8);
  v45 = StructurePiece::getWorldZ((StructurePiece *)a1, 12, 1);
  if ( v43 < *a4 || v43 > a4[3] || v45 < a4[2] || v45 > a4[5] || v44 < a4[1] || v44 > a4[4] )
    return 1;
  v122 = 0;
  v123 = 0;
  v124 = 0;
  ItemInstance::ItemInstance((ItemInstance *)&v125, (const Item *)Item::book);
  v127 = 20;
  ItemInstance::ItemInstance((ItemInstance *)v128, (const ItemInstance *)&v125);
  v46 = v123;
  v129 = 1;
  v130 = 3;
  if ( v123 == v124 )
  {
    std::vector<WeighedTreasureItem>::_M_emplace_back_aux<WeighedTreasureItem>(&v122, &v127);
  }
  else
  {
    v47 = v123;
    if ( v123 )
    {
      *v123 = v127;
      ItemInstance::ItemInstance((ItemInstance *)&byte_4[(_DWORD)v46], (const ItemInstance *)v128);
      v48 = (int *)v130;
      v47 = v123;
      *(int *)((char *)&dword_14 + (_DWORD)v46) = v129;
      *(int **)((char *)off_18 + (_DWORD)v46) = v48;
    }
    v123 = v47 + 7;
  }
  ItemInstance::ItemInstance((ItemInstance *)&v125, (const Item *)Item::paper);
  v127 = 20;
  ItemInstance::ItemInstance((ItemInstance *)v128, (const ItemInstance *)&v125);
  v49 = v123;
  v129 = 2;
  v130 = 7;
  if ( v123 == v124 )
  {
    std::vector<WeighedTreasureItem>::_M_emplace_back_aux<WeighedTreasureItem>(&v122, &v127);
  }
  else
  {
    v50 = v123;
    if ( v123 )
    {
      *v123 = v127;
      ItemInstance::ItemInstance((ItemInstance *)(v49 + 1), (const ItemInstance *)v128);
      v51 = v130;
      v50 = v123;
      v49[5] = v129;
      v49[6] = v51;
    }
    v123 = v50 + 7;
  }
  v52 = Random::genrand_int32(a3);
  StructurePiece::createChest(a1, a2, a4, a3, 12, 8, 1, 3, &v122, (v52 & 3) + 1);
  if ( !v122 )
    return 1;
  operator delete(v122);
  return 1;
}


// ===== DATA _ZTV9SHLibrary @ 0x433808 =====
// hex: 00000000000000000d311c005d381c003d2c1c005d082000e1002b00e9002b00
// ===== DATA _ZTV9SHLibrary_ptr @ 0x4822ec =====
// hex: 083843004038430078384300b0384300e838430020394300f81f43006ccbf900
