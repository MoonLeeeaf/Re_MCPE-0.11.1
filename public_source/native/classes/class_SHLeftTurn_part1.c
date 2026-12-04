// ===== _ZN10SHLeftTurnD2Ev @ 0x1c313c =====
// Alternative name is '_ZN10SHLeftTurnD1Ev'
void __fastcall SHLeftTurn::~SHLeftTurn(SHLeftTurn *this)
{
  *(_DWORD *)this = &off_43F4A8;
}


// ===== _ZN10SHLeftTurnD0Ev @ 0x1c389c =====
void __fastcall SHLeftTurn::~SHLeftTurn(SHLeftTurn *this)
{
  *(_DWORD *)this = &off_43F4A8;
  operator delete(this);
}


// ===== _ZN10SHLeftTurn11postProcessEP10TileSourceR6RandomRK11BoundingBox @ 0x1e2e88 =====
int __fastcall SHLeftTurn::postProcess(_DWORD *a1, int a2, int a3, int a4)
{
  void (__fastcall *v7)(_DWORD *, int, int, int, int, int, int, int, int, char *, char *, _DWORD); // r12
  void (__fastcall *v9)(_DWORD *, int, int, _DWORD, int, int, _DWORD, int, int, char *, char *, _DWORD); // r7
  char v11; // [sp+28h] [bp-Ch] BYREF
  char v12; // [sp+29h] [bp-Bh]
  char v13; // [sp+2Ch] [bp-8h] BYREF
  char v14; // [sp+2Dh] [bp-7h]

  StructurePiece::generateBox((int)a1, a2, a4, 0, 0, 0, 4, 4, 4, 0, a3, (int)&StrongholdPiece::smoothStoneSelector);
  StrongholdPiece::generateSmallDoor((int)a1, a2, a3, a4, a1[9], 1, 1, 0);
  if ( (unsigned int)(a1[7] - 2) <= 1 )
  {
    v9 = *(void (__fastcall **)(_DWORD *, int, int, _DWORD, int, int, _DWORD, int, int, char *, char *, _DWORD))(*a1 + 28);
    v12 = 0;
    v14 = 0;
    v11 = TileID::AIR;
    v13 = TileID::AIR;
    v9(a1, a2, a4, 0, 1, 1, 0, 3, 3, &v11, &v13, 0);
  }
  else
  {
    v7 = *(void (__fastcall **)(_DWORD *, int, int, int, int, int, int, int, int, char *, char *, _DWORD))(*a1 + 28);
    v12 = 0;
    v14 = 0;
    v11 = TileID::AIR;
    v13 = TileID::AIR;
    v7(a1, a2, a4, 4, 1, 1, 4, 3, 3, &v11, &v13, 0);
  }
  return 1;
}


// ===== _ZN10SHLeftTurnC2Ev @ 0x1e4c60 =====
// Alternative name is '_ZN10SHLeftTurnC1Ev'
void __fastcall SHLeftTurn::SHLeftTurn(SHLeftTurn *this)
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
  *(_DWORD *)this = &off_4337A0;
}


// ===== _ZN10SHLeftTurnC2EiR6RandomRK11BoundingBoxi @ 0x1e4c90 =====
// Alternative name is '_ZN10SHLeftTurnC1EiR6RandomRK11BoundingBoxi'
int *__fastcall SHLeftTurn::SHLeftTurn(int *a1, int a2, Random *a3, int *a4, int a5)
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
  *a1 = (int)&off_4337A0;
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


// ===== _ZN10SHLeftTurn11createPieceERSt6vectorISt10unique_ptrI14StructurePieceSt14default_deleteIS2_EESaIS5_EER6Randomiiiii @ 0x1e4ce4 =====
int *__fastcall SHLeftTurn::createPiece(int a1, Random *a2, int a3, int a4, int a5, int a6, int a7)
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
      v12 = a3 - 4;
      goto LABEL_7;
    case 2:
      v8 = a4 - 1;
      v17 = a5;
      v13 = a4 - 1;
      v14 = a5 - 4;
      goto LABEL_3;
    case 3:
      v10 = a4 - 1;
      v12 = a3;
      v13 = a4 - 1;
      v15 = a3 + 4;
LABEL_7:
      v16 = a4 + 3;
      v14 = a5 - 1;
      v17 = a5 + 3;
      if ( v10 > 10 )
        goto LABEL_8;
      return 0;
    default:
      v8 = a4 - 1;
      v14 = a5;
      v13 = a4 - 1;
      v17 = a5 + 4;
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
      SHLeftTurn::SHLeftTurn(v11, a7, a2, &v12, a6);
      return v11;
  }
}


// ===== _ZN10SHLeftTurn11addChildrenEP14StructurePieceRSt6vectorISt10unique_ptrIS0_St14default_deleteIS0_EESaIS6_EER6Random @ 0x202020 =====
int *__fastcall SHLeftTurn::addChildren(_DWORD *a1, int a2, int a3, int a4)
{
  if ( (unsigned int)(a1[7] - 2) > 1 )
    return StrongholdPiece::generateSmallDoorChildRight(a1, a2, a3, a4, 1, 1);
  else
    return StrongholdPiece::generateSmallDoorChildLeft(a1, a2, a3, a4, 1, 1);
}


// ===== DATA _ZTV10SHLeftTurn @ 0x433798 =====
// hex: 00000000000000003d311c009d381c0021202000892e1e00e1002b00e9002b00
// ===== DATA _ZTV10SHLeftTurn_ptr @ 0x4822e4 =====
// hex: 98374300d0374300083843004038430078384300b0384300e838430020394300
