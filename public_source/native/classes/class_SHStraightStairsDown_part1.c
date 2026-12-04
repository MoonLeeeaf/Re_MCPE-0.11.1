// ===== _ZN20SHStraightStairsDownD2Ev @ 0x1c3094 =====
// Alternative name is '_ZN20SHStraightStairsDownD1Ev'
void __fastcall SHStraightStairsDown::~SHStraightStairsDown(SHStraightStairsDown *this)
{
  *(_DWORD *)this = &off_43F4A8;
}


// ===== _ZN20SHStraightStairsDownD0Ev @ 0x1c37bc =====
void __fastcall SHStraightStairsDown::~SHStraightStairsDown(SHStraightStairsDown *this)
{
  *(_DWORD *)this = &off_43F4A8;
  operator delete(this);
}


// ===== _ZN20SHStraightStairsDown11postProcessEP10TileSourceR6RandomRK11BoundingBox @ 0x1e3ff0 =====
int __fastcall SHStraightStairsDown::postProcess(int *a1, int a2, int a3, int a4)
{
  int v7; // r5
  char OrientationData; // r0
  int v9; // r4
  int v10; // r3
  int *v11; // r8
  int v12; // r10
  void (__fastcall *v13)(int *, int, char *, int, int, int, int); // r6
  void (__fastcall *v14)(int *, int, char *, int, int, int, int); // r6
  void (__fastcall *v15)(int *, int, char *, int, int, int, int); // r6
  void (__fastcall *v16)(int *, int, char *, int, int, int, int); // r7
  char v17; // r6
  void (__fastcall *v18)(int *, int, char *, int, int, int, int); // r6
  void (__fastcall *v19)(int *, int, char *, int, int, int, int); // r6
  int v21; // [sp+0h] [bp-34h]
  char v23; // [sp+24h] [bp-10h]
  char v24; // [sp+34h] [bp+0h] BYREF
  char v25; // [sp+35h] [bp+1h]

  StructurePiece::generateBox((int)a1, a2, a4, 0, 0, 0, 4, 10, 7, 0, a3, (int)&StrongholdPiece::smoothStoneSelector);
  StrongholdPiece::generateSmallDoor((int)a1, a2, a3, a4, a1[9], 1, 7, 0);
  v7 = 6;
  StrongholdPiece::generateSmallDoor((int)a1, a2, a3, a4, 0, 1, 1, 7);
  OrientationData = StructurePiece::getOrientationData((StructurePiece *)a1, (Tile *)Tile::stairs_stone, 2u);
  v9 = 0;
  v10 = a2;
  v11 = a1;
  v12 = v10;
  v23 = OrientationData;
  while ( 1 )
  {
    ++v9;
    v13 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*v11 + 24);
    v24 = *(_BYTE *)(Tile::stairs_stone + 68);
    v25 = v23;
    v13(v11, v12, &v24, 1, v7, v9, a4);
    v14 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*v11 + 24);
    v24 = *(_BYTE *)(Tile::stairs_stone + 68);
    v25 = v23;
    v14(v11, v12, &v24, 2, v7, v9, a4);
    v15 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*v11 + 24);
    v21 = v7;
    v7 = 6 - v9;
    v24 = *(_BYTE *)(Tile::stairs_stone + 68);
    v25 = v23;
    v15(v11, v12, &v24, 3, v21, v9, a4);
    if ( v9 == 6 )
      break;
    v16 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*v11 + 24);
    v17 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
    v25 = 0;
    v24 = v17;
    v16(v11, v12, &v24, 1, 6 - v9, v9, a4);
    v18 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*v11 + 24);
    LOBYTE(v16) = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
    v25 = 0;
    v24 = (char)v16;
    v18(v11, v12, &v24, 2, 6 - v9, v9, a4);
    LOBYTE(v16) = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
    v19 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*v11 + 24);
    v25 = 0;
    v24 = (char)v16;
    v19(v11, v12, &v24, 3, 6 - v9, v9, a4);
  }
  return 1;
}


// ===== _ZN20SHStraightStairsDownC2Ev @ 0x1e5750 =====
// Alternative name is '_ZN20SHStraightStairsDownC1Ev'
void __fastcall SHStraightStairsDown::SHStraightStairsDown(SHStraightStairsDown *this)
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
  *(_DWORD *)this = &off_433928;
}


// ===== _ZN20SHStraightStairsDownC2EiR6RandomRK11BoundingBoxi @ 0x1e5780 =====
// Alternative name is '_ZN20SHStraightStairsDownC1EiR6RandomRK11BoundingBoxi'
int *__fastcall SHStraightStairsDown::SHStraightStairsDown(int *a1, int a2, Random *a3, int *a4, int a5)
{
  int *v7; // r5
  int v8; // r0
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int v12; // r1

  a1[8] = a2;
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  a1[4] = 0;
  a1[5] = 0;
  a1[6] = 0;
  a1[9] = 0;
  v7 = a1 + 1;
  a1[7] = a5;
  *a1 = (int)&off_433928;
  a1[9] = StrongholdPiece::randomSmallDoor((StrongholdPiece *)a1, a3);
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
  return a1;
}


// ===== _ZN20SHStraightStairsDown11createPieceERSt6vectorISt10unique_ptrI14StructurePieceSt14default_deleteIS2_EESaIS5_EER6Randomiiiii @ 0x1e57d4 =====
int *__fastcall SHStraightStairsDown::createPiece(int a1, Random *a2, int a3, int a4, int a5, int a6, int a7)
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
      v10 = a4 - 7;
      v15 = a3;
      v13 = a4 - 7;
      v12 = a3 - 7;
      goto LABEL_7;
    case 2:
      v8 = a4 - 7;
      v17 = a5;
      v13 = a4 - 7;
      v14 = a5 - 7;
      goto LABEL_3;
    case 3:
      v10 = a4 - 7;
      v12 = a3;
      v13 = a4 - 7;
      v15 = a3 + 7;
LABEL_7:
      v16 = a4 + 3;
      v14 = a5 - 1;
      v17 = a5 + 3;
      if ( v10 > 10 )
        goto LABEL_8;
      return 0;
    default:
      v8 = a4 - 7;
      v14 = a5;
      v13 = a4 - 7;
      v17 = a5 + 7;
LABEL_3:
      v16 = a4 + 3;
      v12 = a3 - 1;
      v15 = a3 + 3;
      if ( v8 <= 10 )
        return 0;
LABEL_8:
      if ( StructurePiece::findCollisionPiece(a1, &v12) )
        return 0;
      v11 = (int *)operator new(0x28u);
      SHStraightStairsDown::SHStraightStairsDown(v11, a7, a2, &v12, a6);
      return v11;
  }
}


// ===== _ZN20SHStraightStairsDown11addChildrenEP14StructurePieceRSt6vectorISt10unique_ptrIS0_St14default_deleteIS0_EESaIS6_EER6Random @ 0x201e94 =====
int *__fastcall SHStraightStairsDown::addChildren(_DWORD *a1, int a2, int a3, int a4)
{
  return StrongholdPiece::generateSmallDoorChildForward(a1, a2, a3, a4, 1, 1);
}


// ===== DATA _ZTV20SHStraightStairsDown @ 0x433920 =====
// hex: 000000000000000095301c00bd371c00951e2000f13f1e00e1002b00e9002b00
// ===== DATA _ZTV20SHStraightStairsDown_ptr @ 0x482300 =====
// hex: 20394300f81f43006ccbf900d8f9f900b027fa008ccbf90088cbf90028ccf900
