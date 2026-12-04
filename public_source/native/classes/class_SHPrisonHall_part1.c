// ===== _ZN12SHPrisonHallD2Ev @ 0x1c30dc =====
// Alternative name is '_ZN12SHPrisonHallD1Ev'
void __fastcall SHPrisonHall::~SHPrisonHall(SHPrisonHall *this)
{
  *(_DWORD *)this = &off_43F4A8;
}


// ===== _ZN12SHPrisonHallD0Ev @ 0x1c381c =====
void __fastcall SHPrisonHall::~SHPrisonHall(SHPrisonHall *this)
{
  *(_DWORD *)this = &off_43F4A8;
  operator delete(this);
}


// ===== _ZN12SHPrisonHall11postProcessEP10TileSourceR6RandomRK11BoundingBox @ 0x1e3074 =====
int __fastcall SHPrisonHall::postProcess(int *a1, int a2, int a3, int a4)
{
  void (__fastcall *v7)(int *, int, int, int, int, int, int, int, int, char *, char *, _DWORD); // r2
  void (__fastcall *v8)(int *, int, int, int, int, int, int, int, int, char *, char *, _DWORD); // r12
  void (__fastcall *v9)(int *, int, char *, int, int, int, int); // r7
  char v10; // lr
  char v11; // lr
  void (__fastcall *v12)(int *, int, char *, int, int, int, int); // r5
  void (__fastcall *v15)(int *, int, int, int, int, int, int, int, int, char *, char *, _DWORD); // [sp+3Ch] [bp-10h]
  char v16; // [sp+40h] [bp-Ch] BYREF
  char v17; // [sp+41h] [bp-Bh]
  char v18; // [sp+44h] [bp-8h] BYREF
  char v19; // [sp+45h] [bp-7h]

  StructurePiece::generateBox((int)a1, a2, a4, 0, 0, 0, 8, 4, 10, 0, a3, (int)&StrongholdPiece::smoothStoneSelector);
  StrongholdPiece::generateSmallDoor((int)a1, a2, a3, a4, a1[9], 1, 1, 0);
  v7 = *(void (__fastcall **)(int *, int, int, int, int, int, int, int, int, char *, char *, _DWORD))(*a1 + 28);
  v17 = 0;
  v16 = TileID::AIR;
  v18 = TileID::AIR;
  v19 = 0;
  v7(a1, a2, a4, 1, 1, 10, 3, 3, 10, &v16, &v18, 0);
  StructurePiece::generateBox((int)a1, a2, a4, 4, 1, 1, 4, 3, 1, 0, a3, (int)&StrongholdPiece::smoothStoneSelector);
  StructurePiece::generateBox((int)a1, a2, a4, 4, 1, 3, 4, 3, 3, 0, a3, (int)&StrongholdPiece::smoothStoneSelector);
  StructurePiece::generateBox((int)a1, a2, a4, 4, 1, 7, 4, 3, 7, 0, a3, (int)&StrongholdPiece::smoothStoneSelector);
  StructurePiece::generateBox((int)a1, a2, a4, 4, 1, 9, 4, 3, 9, 0, a3, (int)&StrongholdPiece::smoothStoneSelector);
  v15 = *(void (__fastcall **)(int *, int, int, int, int, int, int, int, int, char *, char *, _DWORD))(*a1 + 28);
  v16 = *(_BYTE *)(Tile::ironFence + 68);
  v18 = v16;
  v17 = 0;
  v19 = 0;
  v15(a1, a2, a4, 4, 1, 4, 4, 3, 6, &v16, &v18, 0);
  v8 = *(void (__fastcall **)(int *, int, int, int, int, int, int, int, int, char *, char *, _DWORD))(*a1 + 28);
  v16 = *(_BYTE *)(Tile::ironFence + 68);
  v18 = v16;
  v17 = 0;
  v19 = 0;
  v8(a1, a2, a4, 5, 1, 5, 7, 3, 5, &v16, &v18, 0);
  v9 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
  v10 = *(_BYTE *)(Tile::ironFence + 68);
  v19 = 0;
  v18 = v10;
  v9(a1, a2, &v18, 4, 3, 2, a4);
  v11 = *(_BYTE *)(Tile::ironFence + 68);
  v12 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
  v19 = 0;
  v18 = v11;
  v12(a1, a2, &v18, 4, 3, 8, a4);
  return 1;
}


// ===== _ZN12SHPrisonHallC2Ev @ 0x1e518c =====
// Alternative name is '_ZN12SHPrisonHallC1Ev'
void __fastcall SHPrisonHall::SHPrisonHall(SHPrisonHall *this)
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
  *(_DWORD *)this = &off_433880;
}


// ===== _ZN12SHPrisonHallC2EiR6RandomRK11BoundingBoxi @ 0x1e51bc =====
// Alternative name is '_ZN12SHPrisonHallC1EiR6RandomRK11BoundingBoxi'
int *__fastcall SHPrisonHall::SHPrisonHall(int *a1, int a2, Random *a3, int *a4, int a5)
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
  *a1 = (int)&off_433880;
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


// ===== _ZN12SHPrisonHall11createPieceERSt6vectorISt10unique_ptrI14StructurePieceSt14default_deleteIS2_EESaIS5_EER6Randomiiiii @ 0x1e5210 =====
int *__fastcall SHPrisonHall::createPiece(int a1, Random *a2, int a3, int a4, int a5, int a6, int a7)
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
      v16 = a4 + 3;
      v14 = a5 - 1;
      v17 = a5 + 7;
      if ( v10 > 10 )
        goto LABEL_8;
      return 0;
    default:
      v8 = a4 - 1;
      v14 = a5;
      v13 = a4 - 1;
      v17 = a5 + 10;
LABEL_3:
      v16 = a4 + 3;
      v12 = a3 - 1;
      v15 = a3 + 7;
      if ( v8 <= 10 )
        return 0;
LABEL_8:
      if ( StructurePiece::findCollisionPiece(a1, &v12) )
        return 0;
      v11 = (int *)operator new(0x28u);
      SHPrisonHall::SHPrisonHall(v11, a7, a2, &v12, a6);
      return v11;
  }
}


// ===== _ZN12SHPrisonHall11addChildrenEP14StructurePieceRSt6vectorISt10unique_ptrIS0_St14default_deleteIS0_EESaIS6_EER6Random @ 0x201e80 =====
int *__fastcall SHPrisonHall::addChildren(_DWORD *a1, int a2, int a3, int a4)
{
  return StrongholdPiece::generateSmallDoorChildForward(a1, a2, a3, a4, 1, 1);
}


// ===== DATA _ZTV12SHPrisonHall @ 0x433878 =====
// hex: 0000000000000000dd301c001d381c00811e200075301e00e1002b00e9002b00
// ===== DATA _ZTV12SHPrisonHall_ptr @ 0x4822f4 =====
// hex: 78384300b0384300e838430020394300f81f43006ccbf900d8f9f900b027fa00
