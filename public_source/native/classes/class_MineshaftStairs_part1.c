// ===== _ZN15MineshaftStairs21addAdditionalSaveDataEP11CompoundTag @ 0x286f88 =====
void __fastcall MineshaftStairs::addAdditionalSaveData(MineshaftStairs *this, CompoundTag *a2)
{
  ;
}


// ===== _ZN15MineshaftStairs22readAdditionalSaveDataEP11CompoundTag @ 0x286f8c =====
void __fastcall MineshaftStairs::readAdditionalSaveData(MineshaftStairs *this, CompoundTag *a2)
{
  ;
}


// ===== _ZN15MineshaftStairsD2Ev @ 0x287608 =====
// Alternative name is '_ZN15MineshaftStairsD1Ev'
void __fastcall MineshaftStairs::~MineshaftStairs(MineshaftStairs *this)
{
  *(_DWORD *)this = &off_43F4A8;
}


// ===== _ZN15MineshaftStairsD0Ev @ 0x287a5c =====
void __fastcall MineshaftStairs::~MineshaftStairs(MineshaftStairs *this)
{
  *(_DWORD *)this = &off_43F4A8;
  operator delete(this);
}


// ===== _ZN15MineshaftStairs11postProcessEP10TileSourceR6RandomRK11BoundingBox @ 0x2893f8 =====
int __fastcall MineshaftStairs::postProcess(int a1, TileSource *a2, int a3, int a4)
{
  int v7; // r6
  int result; // r0
  void (__fastcall *v9)(int, TileSource *, int, _DWORD, int, _DWORD, int, int, int, char *, char *, _DWORD); // r12
  char v10; // r8
  void (__fastcall *v11)(int, TileSource *, int, _DWORD, _DWORD, int, int, int, int, char *, char *, _DWORD); // r12
  int v12; // r4
  int v13; // r2
  int v14; // r3
  int v15; // lr
  void (__fastcall *v16)(int, TileSource *, int, _DWORD, int, int, int, int, int, char *, char *, _DWORD); // r12
  char v17; // [sp+28h] [bp-Ch] BYREF
  char v18; // [sp+29h] [bp-Bh]
  char v19; // [sp+2Ch] [bp-8h] BYREF
  char v20; // [sp+2Dh] [bp-7h]

  v7 = StructurePiece::edgesLiquid(a1, a2);
  result = 0;
  if ( !v7 )
  {
    v9 = *(void (__fastcall **)(int, TileSource *, int, _DWORD, int, _DWORD, int, int, int, char *, char *, _DWORD))(*(_DWORD *)a1 + 28);
    v18 = 0;
    v10 = TileID::AIR;
    v20 = 0;
    v17 = TileID::AIR;
    v19 = TileID::AIR;
    v9(a1, a2, a4, 0, 5, 0, 2, 7, 1, &v17, &v19, 0);
    v11 = *(void (__fastcall **)(int, TileSource *, int, _DWORD, _DWORD, int, int, int, int, char *, char *, _DWORD))(*(_DWORD *)a1 + 28);
    v18 = 0;
    v20 = 0;
    v17 = v10;
    v19 = v10;
    v11(a1, a2, a4, 0, 0, 7, 2, 2, 8, &v17, &v19, 0);
    v12 = 0;
    do
    {
      v13 = 5 - v12;
      if ( v12 != 4 )
        v13 = 4 - v12;
      v14 = v12 + 2;
      v15 = 7 - v12;
      v16 = *(void (__fastcall **)(int, TileSource *, int, _DWORD, int, int, int, int, int, char *, char *, _DWORD))(*(_DWORD *)a1 + 28);
      ++v12;
      v17 = v10;
      v18 = 0;
      v19 = v10;
      v20 = 0;
      v16(a1, a2, a4, 0, v13, v14, 2, v15, v14, &v17, &v19, 0);
    }
    while ( v12 != 5 );
    return 1;
  }
  return result;
}


// ===== _ZN15MineshaftStairs10findStairsERSt6vectorISt10unique_ptrI14StructurePieceSt14default_deleteIS2_EESaIS5_EER6Randomiiii @ 0x29adfc =====
_DWORD *__fastcall MineshaftStairs::findStairs(_DWORD *a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  int v9; // r5
  int v10; // r0
  int v11; // r1
  int v12; // r2
  int v13; // r3
  int v14; // [sp+0h] [bp-18h] BYREF
  int v15; // [sp+4h] [bp-14h]
  int v16; // [sp+8h] [bp-10h]
  int v17; // [sp+Ch] [bp-Ch]
  int v18; // [sp+10h] [bp-8h]
  int v19; // [sp+14h] [bp-4h]

  v14 = a4;
  v17 = a4;
  v15 = a5 - 5;
  v18 = a5 + 2;
  v16 = a6;
  v19 = a6;
  switch ( a7 )
  {
    case 0:
      v17 = a4 + 2;
      v19 = a6 + 8;
      goto LABEL_3;
    case 1:
      v14 = a4 - 8;
      v19 = a6 + 2;
      goto LABEL_3;
    case 2:
      v17 = a4 + 2;
      v16 = a6 - 8;
      if ( !StructurePiece::findCollisionPiece(a2, &v14) )
        goto LABEL_6;
      goto LABEL_4;
    case 3:
      v17 = a4 + 8;
      v19 = a6 + 2;
      goto LABEL_3;
    default:
LABEL_3:
      if ( StructurePiece::findCollisionPiece(a2, &v14) )
      {
LABEL_4:
        *a1 = 0x7FFFFFFF;
        a1[1] = 0x7FFFFFFF;
        a1[3] = -2147483647;
        a1[4] = -2147483647;
        a1[5] = -2147483647;
        a1[2] = 0x7FFFFFFF;
        return a1;
      }
      else
      {
LABEL_6:
        v9 = v15;
        v10 = v16;
        v11 = v17;
        v12 = v18;
        v13 = v19;
        *a1 = v14;
        a1[1] = v9;
        a1[2] = v10;
        a1[3] = v11;
        a1[4] = v12;
        a1[5] = v13;
        return a1;
      }
  }
}


// ===== _ZN15MineshaftStairsC2ER13MineshaftData @ 0x29ae94 =====
// Alternative name is '_ZN15MineshaftStairsC1ER13MineshaftData'
int __fastcall MineshaftStairs::MineshaftStairs(int result, int a2)
{
  *(_DWORD *)(result + 28) = 255;
  *(_DWORD *)(result + 4) = 0;
  *(_DWORD *)(result + 8) = 0;
  *(_DWORD *)(result + 12) = 0;
  *(_DWORD *)(result + 16) = 0;
  *(_DWORD *)(result + 20) = 0;
  *(_DWORD *)(result + 24) = 0;
  *(_DWORD *)(result + 32) = 0;
  *(_DWORD *)result = &off_43AA50;
  *(_BYTE *)(result + 36) = *(_BYTE *)a2;
  *(_BYTE *)(result + 37) = *(_BYTE *)(a2 + 1);
  *(_BYTE *)(result + 38) = *(_BYTE *)(a2 + 2);
  *(_BYTE *)(result + 39) = *(_BYTE *)(a2 + 3);
  *(_DWORD *)(result + 40) = *(_DWORD *)(a2 + 4);
  *(_DWORD *)result = &off_43C7E0;
  return result;
}


// ===== _ZN15MineshaftStairsC2ER13MineshaftDataiR6RandomRK11BoundingBoxi @ 0x29aeec =====
// Alternative name is '_ZN15MineshaftStairsC1ER13MineshaftDataiR6RandomRK11BoundingBoxi'
int __fastcall MineshaftStairs::MineshaftStairs(int a1, int a2, int a3, int a4, int *a5, int a6)
{
  int v7; // r9
  int v8; // r0
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int v12; // r1

  *(_DWORD *)(a1 + 28) = 255;
  *(_DWORD *)(a1 + 32) = a3;
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)a1 = &off_43AA50;
  *(_BYTE *)(a1 + 36) = *(_BYTE *)a2;
  *(_BYTE *)(a1 + 37) = *(_BYTE *)(a2 + 1);
  *(_BYTE *)(a1 + 38) = *(_BYTE *)(a2 + 2);
  *(_BYTE *)(a1 + 39) = *(_BYTE *)(a2 + 3);
  v7 = *(_DWORD *)(a2 + 4);
  v8 = *a5;
  v9 = a5[1];
  v10 = a5[2];
  v11 = a5[3];
  *(_DWORD *)(a1 + 40) = v7;
  *(_DWORD *)(a1 + 28) = a6;
  *(_DWORD *)a1 = &off_43C7E0;
  *(_DWORD *)(a1 + 4) = v8;
  *(_DWORD *)(a1 + 8) = v9;
  *(_DWORD *)(a1 + 12) = v10;
  *(_DWORD *)(a1 + 16) = v11;
  v12 = a5[5];
  *(_DWORD *)(a1 + 20) = a5[4];
  *(_DWORD *)(a1 + 24) = v12;
  return a1;
}


// ===== _ZN15MineshaftStairs11addChildrenEP14StructurePieceRSt6vectorISt10unique_ptrIS0_St14default_deleteIS0_EESaIS6_EER6Random @ 0x2a61f0 =====
int *__fastcall MineshaftStairs::addChildren(int *result, int a2, int a3, Random *a4)
{
  switch ( result[7] )
  {
    case 0:
      result = (int *)MineshaftPiece::generateAndAddPiece(
                        (int)result,
                        a2,
                        a3,
                        a4,
                        result[1],
                        result[2],
                        result[6] + 1,
                        0,
                        result[8]);
      break;
    case 1:
      result = (int *)MineshaftPiece::generateAndAddPiece(
                        (int)result,
                        a2,
                        a3,
                        a4,
                        result[1] - 1,
                        result[2],
                        result[3],
                        1,
                        result[8]);
      break;
    case 2:
      result = (int *)MineshaftPiece::generateAndAddPiece(
                        (int)result,
                        a2,
                        a3,
                        a4,
                        result[1],
                        result[2],
                        result[3] - 1,
                        2,
                        result[8]);
      break;
    case 3:
      result = (int *)MineshaftPiece::generateAndAddPiece(
                        (int)result,
                        a2,
                        a3,
                        a4,
                        result[4] + 1,
                        result[2],
                        result[3],
                        3,
                        result[8]);
      break;
    default:
      return result;
  }
  return result;
}


// ===== DATA _ZTV15MineshaftStairs @ 0x43c7d8 =====
// hex: 0000000000000000097628005d7a2800f1612a00f9932800e1002b00e9002b00
// ===== DATA _ZTV15MineshaftStairs_ptr @ 0x483230 =====
// hex: d8c7430060c84300a0c84300a8b74300a0aa430098ca430008bf43002421fa00
