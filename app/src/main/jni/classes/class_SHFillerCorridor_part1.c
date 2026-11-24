// ===== _ZN16SHFillerCorridor11postProcessEP10TileSourceR6RandomRK11BoundingBox @ 0x1c296c =====
int __fastcall SHFillerCorridor::postProcess(_DWORD *a1, int a2, int a3, int a4)
{
  char v6; // r7
  void (__fastcall *v7)(_DWORD *, int, char *, _DWORD, _DWORD, int, int); // r6
  int v8; // r5
  char v9; // r7
  void (__fastcall *v10)(_DWORD *, int, char *, int, _DWORD, int, int); // r6
  char v11; // r7
  void (__fastcall *v12)(_DWORD *, int, char *, int, _DWORD, int, int); // r6
  char v13; // r7
  void (__fastcall *v14)(_DWORD *, int, char *, int, _DWORD, int, int); // r6
  char v15; // r7
  void (__fastcall *v16)(_DWORD *, int, char *, int, _DWORD, int, int); // r6
  void (__fastcall *v17)(_DWORD *, int, char *, _DWORD, int, int, int); // r12
  void (__fastcall *v18)(_DWORD *, int, char *, int, int, int, int); // r12
  void (__fastcall *v19)(_DWORD *, int, char *, int, int, int, int); // r12
  void (__fastcall *v20)(_DWORD *, int, char *, int, int, int, int); // r12
  char v21; // lr
  void (__fastcall *v22)(_DWORD *, int, char *, int, int, int, int); // r12
  char v23; // r7
  void (__fastcall *v24)(_DWORD *, int, char *, _DWORD, int, int, int); // r6
  char v25; // r7
  void (__fastcall *v26)(_DWORD *, int, char *, int, int, int, int); // r6
  char v27; // r7
  void (__fastcall *v28)(_DWORD *, int, char *, int, int, int, int); // r6
  char v29; // r7
  void (__fastcall *v30)(_DWORD *, int, char *, int, int, int, int); // r6
  char v31; // r7
  void (__fastcall *v32)(_DWORD *, int, char *, int, int, int, int); // r6
  int v34; // [sp+0h] [bp-2Ch]
  int v35; // [sp+4h] [bp-28h]
  int v36; // [sp+14h] [bp-18h]
  char v38; // [sp+24h] [bp-8h] BYREF
  char v39; // [sp+25h] [bp-7h]

  if ( (int)a1[10] > 0 )
  {
    v36 = 0;
    do
    {
      v6 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
      v7 = *(void (__fastcall **)(_DWORD *, int, char *, _DWORD, _DWORD, int, int))(*a1 + 24);
      v8 = 1;
      v39 = 0;
      v38 = v6;
      v7(a1, a2, &v38, 0, 0, v36, a4);
      v9 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
      v10 = *(void (__fastcall **)(_DWORD *, int, char *, int, _DWORD, int, int))(*a1 + 24);
      v39 = 0;
      v38 = v9;
      v10(a1, a2, &v38, 1, 0, v36, a4);
      v11 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
      v12 = *(void (__fastcall **)(_DWORD *, int, char *, int, _DWORD, int, int))(*a1 + 24);
      v39 = 0;
      v38 = v11;
      v12(a1, a2, &v38, 2, 0, v36, a4);
      v13 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
      v14 = *(void (__fastcall **)(_DWORD *, int, char *, int, _DWORD, int, int))(*a1 + 24);
      v39 = 0;
      v38 = v13;
      v14(a1, a2, &v38, 3, 0, v36, a4);
      v15 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
      v16 = *(void (__fastcall **)(_DWORD *, int, char *, int, _DWORD, int, int))(*a1 + 24);
      v39 = 0;
      v38 = v15;
      v16(a1, a2, &v38, 4, 0, v36, a4);
      do
      {
        v17 = *(void (__fastcall **)(_DWORD *, int, char *, _DWORD, int, int, int))(*a1 + 24);
        v38 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
        v39 = 0;
        v17(a1, a2, &v38, 0, v8, v36, a4);
        v18 = *(void (__fastcall **)(_DWORD *, int, char *, int, int, int, int))(*a1 + 24);
        v38 = TileID::AIR;
        v39 = 0;
        v18(a1, a2, &v38, 1, v8, v36, a4);
        v19 = *(void (__fastcall **)(_DWORD *, int, char *, int, int, int, int))(*a1 + 24);
        v38 = TileID::AIR;
        v39 = 0;
        v19(a1, a2, &v38, 2, v8, v36, a4);
        v20 = *(void (__fastcall **)(_DWORD *, int, char *, int, int, int, int))(*a1 + 24);
        v38 = TileID::AIR;
        v39 = 0;
        v20(a1, a2, &v38, 3, v8, v36, a4);
        v21 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
        v22 = *(void (__fastcall **)(_DWORD *, int, char *, int, int, int, int))(*a1 + 24);
        v34 = v8++;
        v39 = 0;
        v38 = v21;
        v22(a1, a2, &v38, 4, v34, v36, a4);
      }
      while ( v8 != 4 );
      v23 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
      v24 = *(void (__fastcall **)(_DWORD *, int, char *, _DWORD, int, int, int))(*a1 + 24);
      v39 = 0;
      v38 = v23;
      v24(a1, a2, &v38, 0, 4, v36, a4);
      v25 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
      v26 = *(void (__fastcall **)(_DWORD *, int, char *, int, int, int, int))(*a1 + 24);
      v39 = 0;
      v38 = v25;
      v26(a1, a2, &v38, 1, 4, v36, a4);
      v27 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
      v28 = *(void (__fastcall **)(_DWORD *, int, char *, int, int, int, int))(*a1 + 24);
      v39 = 0;
      v38 = v27;
      v28(a1, a2, &v38, 2, 4, v36, a4);
      v29 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
      v30 = *(void (__fastcall **)(_DWORD *, int, char *, int, int, int, int))(*a1 + 24);
      v39 = 0;
      v38 = v29;
      v30(a1, a2, &v38, 3, 4, v36, a4);
      v31 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
      v32 = *(void (__fastcall **)(_DWORD *, int, char *, int, int, int, int))(*a1 + 24);
      v39 = 0;
      v38 = v31;
      v35 = v36++;
      v32(a1, a2, &v38, 4, 4, v35, a4);
    }
    while ( a1[10] > v36 );
  }
  return 1;
}


// ===== _ZN16SHFillerCorridor11addChildrenEP14StructurePieceRSt6vectorISt10unique_ptrIS0_St14default_deleteIS0_EESaIS6_EER6Random @ 0x1c2c38 =====
void SHFillerCorridor::addChildren()
{
  ;
}


// ===== _ZN16SHFillerCorridorD2Ev @ 0x1c316c =====
// Alternative name is '_ZN16SHFillerCorridorD1Ev'
void __fastcall SHFillerCorridor::~SHFillerCorridor(SHFillerCorridor *this)
{
  *(_DWORD *)this = &off_43F4A8;
}


// ===== _ZN16SHFillerCorridorD0Ev @ 0x1c38dc =====
void __fastcall SHFillerCorridor::~SHFillerCorridor(SHFillerCorridor *this)
{
  *(_DWORD *)this = &off_43F4A8;
  operator delete(this);
}


// ===== _ZN16SHFillerCorridor21addAdditionalSaveDataEP11CompoundTag @ 0x1ce0c0 =====
void __fastcall SHFillerCorridor::addAdditionalSaveData(SHFillerCorridor *this, CompoundTag *a2)
{
  void *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  _BYTE v7[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v8[2]; // [sp+Ch] [bp-8h] BYREF

  StrongholdPiece::addAdditionalSaveData(this, a2);
  sub_3AC20C(v8, "Steps", v7);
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


// ===== _ZN16SHFillerCorridor22readAdditionalSaveDataEP11CompoundTag @ 0x1ce12c =====
void __fastcall SHFillerCorridor::readAdditionalSaveData(SHFillerCorridor *this, CompoundTag *a2)
{
  int Int; // r0
  int v5; // r1
  int *v6; // r2
  unsigned int *v7; // r1
  int v8; // r3
  _BYTE v9[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v10[2]; // [sp+Ch] [bp-8h] BYREF

  StrongholdPiece::readAdditionalSaveData(this, a2);
  sub_3AC20C(v10, "Steps", v9);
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


// ===== _ZN16SHFillerCorridorC2Ev @ 0x1e4754 =====
// Alternative name is '_ZN16SHFillerCorridorC1Ev'
void __fastcall SHFillerCorridor::SHFillerCorridor(SHFillerCorridor *this)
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
  *((_DWORD *)this + 10) = 0;
  *(_DWORD *)this = &off_433730;
}


// ===== _ZN16SHFillerCorridorC2EiR6RandomRK11BoundingBoxi @ 0x1e4788 =====
// Alternative name is '_ZN16SHFillerCorridorC1EiR6RandomRK11BoundingBoxi'
int *__fastcall SHFillerCorridor::SHFillerCorridor(int *a1, int a2, Random *a3, int *a4, int a5)
{
  int *v7; // r5
  int *v8; // r6
  int v9; // r0
  int v10; // r1
  int v11; // r2
  int v12; // r3
  int v13; // r1
  int *result; // r0
  int v15; // r2
  int v16; // r3

  a1[8] = a2;
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  a1[4] = 0;
  a1[5] = 0;
  a1[6] = 0;
  a1[9] = 0;
  v7 = a1 + 1;
  v8 = a4;
  a1[7] = a5;
  *a1 = (int)&off_433730;
  a1[9] = StrongholdPiece::randomSmallDoor((StrongholdPiece *)a1, a3);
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
  result = a1;
  if ( (a5 & 0xFFFFFFFD) != 0 )
  {
    v15 = a4[3];
    v16 = *a4;
  }
  else
  {
    v15 = a4[5];
    v16 = a4[2];
  }
  a1[10] = v15 - v16 + 1;
  return result;
}


// ===== _ZN16SHFillerCorridor12findPieceBoxERSt6vectorISt10unique_ptrI14StructurePieceSt14default_deleteIS2_EESaIS5_EER6Randomiiii @ 0x1e47f8 =====
_DWORD *__fastcall SHFillerCorridor::findPieceBox(_DWORD *a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  int v9; // r7
  int v10; // r8
  _DWORD *CollisionPiece; // r0
  int v13; // r3
  int v14; // r2
  int v15; // r1
  int v16; // r8
  int v17; // r10
  int v18; // r12
  int v19; // r11
  int v20; // r9
  int v21; // r4
  _DWORD *v22; // [sp+4h] [bp-30h]
  int v23; // [sp+8h] [bp-2Ch]
  int v24; // [sp+14h] [bp-20h]
  int v25; // [sp+18h] [bp-1Ch] BYREF
  int v26; // [sp+1Ch] [bp-18h]
  int v27; // [sp+20h] [bp-14h]
  int v28; // [sp+24h] [bp-10h]
  int v29; // [sp+28h] [bp-Ch]
  int v30; // [sp+2Ch] [bp-8h]

  switch ( a7 )
  {
    case 1:
      v9 = a5 - 1;
      v10 = a5 + 3;
      v28 = a4;
      v27 = a6 - 1;
      v26 = a5 - 1;
      v29 = a5 + 3;
      v25 = a4 - 3;
      v30 = a6 + 3;
      break;
    case 2:
      v9 = a5 - 1;
      v10 = a5 + 3;
      v30 = a6;
      v27 = a6 - 3;
      v26 = a5 - 1;
      v29 = a5 + 3;
      v25 = a4 - 1;
      v28 = a4 + 3;
      break;
    case 3:
      v9 = a5 - 1;
      v10 = a5 + 3;
      v25 = a4;
      v28 = a4 + 3;
      v26 = a5 - 1;
      v29 = a5 + 3;
      v27 = a6 - 1;
      v30 = a6 + 3;
      break;
    default:
      v9 = a5 - 1;
      v10 = a5 + 3;
      v27 = a6;
      v28 = a4 + 3;
      v26 = a5 - 1;
      v29 = a5 + 3;
      v25 = a4 - 1;
      v30 = a6 + 3;
      break;
  }
  CollisionPiece = (_DWORD *)StructurePiece::findCollisionPiece(a2, &v25);
  if ( CollisionPiece && CollisionPiece[2] == v26 )
  {
    v23 = a6 - 1;
    v13 = a6 + 1;
    v24 = a4 - a6;
    v14 = 3;
    v15 = v10;
    v16 = a6 - 1;
    v22 = a1;
    while ( 1 )
    {
      switch ( a7 )
      {
        case 1:
          v18 = a6 + 3;
          v17 = a4;
          v20 = a6 - 1;
          v19 = v24 + v16;
          break;
        case 2:
          v18 = a6;
          v17 = a4 + 3;
          v20 = v16;
          v19 = a4 - 1;
          break;
        case 3:
          v18 = a6 + 3;
          v20 = a6 - 1;
          v19 = a4;
          v17 = v24 + v13;
          break;
        default:
          v17 = a4 + 3;
          v18 = v13;
          v19 = a4 - 1;
          v20 = a6;
          break;
      }
      v29 = v15;
      v30 = v18;
      v21 = CollisionPiece[4];
      v26 = v9;
      v27 = v20;
      v28 = v17;
      if ( v19 > v21
        || CollisionPiece[1] > v17
        || CollisionPiece[6] < v20
        || CollisionPiece[3] > v18
        || CollisionPiece[5] < v9
        || CollisionPiece[2] > v15 )
      {
        break;
      }
      --v14;
      ++v16;
      --v13;
      if ( !v14 )
      {
        a1 = v22;
        goto LABEL_5;
      }
    }
    a1 = v22;
    switch ( a7 )
    {
      case 1:
        v22[5] = a6 + 3;
        *v22 = a4 - v14 + 1;
        v22[1] = v9;
        v22[2] = v23;
        v22[3] = a4;
        v22[4] = v15;
        break;
      case 2:
        v22[1] = v9;
        v22[4] = v15;
        v22[2] = a6 - v14 + 1;
        v22[5] = a6;
        *v22 = a4 - 1;
        v22[3] = a4 + 3;
        break;
      case 3:
        v22[5] = a6 + 3;
        v22[3] = a4 + v14 - 1;
        *v22 = a4;
        v22[1] = v9;
        v22[2] = v23;
        v22[4] = v15;
        break;
      default:
        v22[1] = v9;
        v22[2] = a6;
        v22[5] = a6 + v14 - 1;
        v22[4] = v15;
        *v22 = a4 - 1;
        v22[3] = a4 + 3;
        break;
    }
  }
  else
  {
LABEL_5:
    *a1 = 0x7FFFFFFF;
    a1[1] = 0x7FFFFFFF;
    a1[3] = -2147483647;
    a1[4] = -2147483647;
    a1[5] = -2147483647;
    a1[2] = 0x7FFFFFFF;
  }
  return a1;
}


// ===== DATA _ZTV16SHFillerCorridor @ 0x433728 =====
// hex: 00000000000000006d311c00dd381c00392c1c006d291c00e1002b00e9002b00
// ===== DATA _ZTV16SHFillerCorridor_ptr @ 0x4822dc =====
// hex: 283743006037430098374300d0374300083843004038430078384300b0384300
