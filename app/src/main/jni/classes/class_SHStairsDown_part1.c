// ===== _ZN12SHStairsDownD2Ev @ 0x1c2954 =====
// Alternative name is '_ZN12SHStairsDownD1Ev'
void __fastcall SHStairsDown::~SHStairsDown(SHStairsDown *this)
{
  *(_DWORD *)this = &off_43F4A8;
}


// ===== _ZN12SHStairsDownD0Ev @ 0x1c3538 =====
void __fastcall SHStairsDown::~SHStairsDown(SHStairsDown *this)
{
  *(_DWORD *)this = &off_43F4A8;
  operator delete(this);
}


// ===== _ZN12SHStairsDown21addAdditionalSaveDataEP11CompoundTag @ 0x1cdf08 =====
void __fastcall SHStairsDown::addAdditionalSaveData(SHStairsDown *this, CompoundTag *a2)
{
  void *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  _BYTE v7[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v8[2]; // [sp+Ch] [bp-8h] BYREF

  StrongholdPiece::addAdditionalSaveData(this, a2);
  sub_3AC20C(v8, "Source", v7);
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


// ===== _ZN12SHStairsDown22readAdditionalSaveDataEP11CompoundTag @ 0x1cdf74 =====
void __fastcall SHStairsDown::readAdditionalSaveData(SHStairsDown *this, CompoundTag *a2)
{
  char Boolean; // r0
  int v5; // r1
  int *v6; // r2
  unsigned int *v7; // r1
  int v8; // r3
  _BYTE v9[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v10[2]; // [sp+Ch] [bp-8h] BYREF

  StrongholdPiece::readAdditionalSaveData(this, a2);
  sub_3AC20C(v10, "Source", v9);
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


// ===== _ZN12SHStairsDown11postProcessEP10TileSourceR6RandomRK11BoundingBox @ 0x1e2564 =====
int __fastcall SHStairsDown::postProcess(int *a1, int a2, int a3, int a4)
{
  int v5; // r6
  void (__fastcall *v8)(int *, int, char *, int, int, int, int); // r12
  char v9; // r7
  void (__fastcall *v10)(int *, int, char *, int, int, int, int); // r7
  char v11; // lr
  void (__fastcall *v12)(int *, int, char *, int, int, int, int); // r12
  void (__fastcall *v13)(int *, int, char *, int, int, int, int); // r7
  char v14; // lr
  void (__fastcall *v15)(int *, int, char *, int, int, int, int); // r7
  char v16; // lr
  void (__fastcall *v17)(int *, int, char *, int, int, int, int); // r12
  char v18; // lr
  void (__fastcall *v19)(int *, int, char *, int, int, int, int); // r7
  char v20; // lr
  char v21; // lr
  void (__fastcall *v22)(int *, int, char *, int, int, int, int); // r7
  void (__fastcall *v23)(int *, int, char *, int, int, int, int); // r12
  void (__fastcall *v24)(int *, int, char *, int, int, int, int); // r7
  char v25; // lr
  void (__fastcall *v26)(int *, int, char *, int, int, int, int); // r7
  char v27; // lr
  void (__fastcall *v28)(int *, int, char *, int, int, int, int); // r12
  char v29; // lr
  char v30; // lr
  void (__fastcall *v31)(int *, int, char *, int, int, int, int); // r7
  char v32; // lr
  void (__fastcall *v33)(int *, int, char *, int, int, int, int); // r12
  char v34; // lr
  void (__fastcall *v35)(int *, int, char *, int, int, int, int); // r8
  int v36; // r1
  void (__fastcall *v37)(int *, int, char *, int, int, int, int); // r5
  void (__fastcall *v39)(int *, int, char *, int, int, int, int); // [sp+24h] [bp-10h]
  char v40; // [sp+2Ch] [bp-8h] BYREF
  char v41; // [sp+2Dh] [bp-7h]

  v5 = a3;
  StructurePiece::generateBox((int)a1, a2, a4, 0, 0, 0, 4, 10, 4, 0, a3, (int)&StrongholdPiece::smoothStoneSelector);
  StrongholdPiece::generateSmallDoor((int)a1, a2, v5, a4, a1[9], 1, 7, 0);
  StrongholdPiece::generateSmallDoor((int)a1, a2, v5, a4, 0, 1, 1, 4);
  v8 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
  v9 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
  v41 = 0;
  v40 = v9;
  v8(a1, a2, &v40, 2, 6, 1, a4);
  v10 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
  v11 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
  v41 = 0;
  v40 = v11;
  v10(a1, a2, &v40, 1, 5, 1, a4);
  v12 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
  v40 = *(_BYTE *)(Tile::stoneSlabHalf + 68);
  v41 = StoneSlabTile::SMOOTHBRICK_SLAB;
  v12(a1, a2, &v40, 1, 6, 1, a4);
  v13 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
  v14 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
  v41 = 0;
  v40 = v14;
  v13(a1, a2, &v40, 1, 5, 2, a4);
  v15 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
  v16 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
  v41 = 0;
  v40 = v16;
  v15(a1, a2, &v40, 1, 4, 3, a4);
  v17 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
  v18 = *(_BYTE *)(Tile::stoneSlabHalf + 68);
  v41 = StoneSlabTile::SMOOTHBRICK_SLAB;
  v40 = v18;
  v17(a1, a2, &v40, 1, 5, 3, a4);
  v19 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
  v20 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
  v41 = 0;
  v40 = v20;
  v19(a1, a2, &v40, 2, 4, 3, a4);
  v21 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
  v22 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
  v41 = 0;
  v40 = v21;
  v22(a1, a2, &v40, 3, 3, 3, a4);
  v23 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
  v40 = *(_BYTE *)(Tile::stoneSlabHalf + 68);
  v41 = StoneSlabTile::SMOOTHBRICK_SLAB;
  v23(a1, a2, &v40, 3, 4, 3, a4);
  v24 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
  v25 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
  v41 = 0;
  v40 = v25;
  v24(a1, a2, &v40, 3, 3, 2, a4);
  v26 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
  v27 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
  v41 = 0;
  v40 = v27;
  v26(a1, a2, &v40, 3, 2, 1, a4);
  v28 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
  v29 = *(_BYTE *)(Tile::stoneSlabHalf + 68);
  v41 = StoneSlabTile::SMOOTHBRICK_SLAB;
  v40 = v29;
  v28(a1, a2, &v40, 3, 3, 1, a4);
  v39 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
  v40 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
  v41 = 0;
  v39(a1, a2, &v40, 2, 2, 1, a4);
  v30 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
  v31 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
  v41 = 0;
  v40 = v30;
  v31(a1, a2, &v40, 1, 1, 1, a4);
  v32 = *(_BYTE *)(Tile::stoneSlabHalf + 68);
  v33 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
  v41 = StoneSlabTile::SMOOTHBRICK_SLAB;
  v40 = v32;
  v33(a1, a2, &v40, 1, 2, 1, a4);
  v34 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
  v35 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
  v41 = 0;
  v40 = v34;
  v35(a1, a2, &v40, 1, 1, 2, a4);
  v36 = a2;
  v37 = *(void (__fastcall **)(int *, int, char *, int, int, int, int))(*a1 + 24);
  LOBYTE(v5) = *(_BYTE *)(Tile::stoneSlabHalf + 68);
  v41 = StoneSlabTile::SMOOTHBRICK_SLAB;
  v40 = v5;
  v37(a1, v36, &v40, 1, 1, 3, a4);
  return 1;
}


// ===== _ZN12SHStairsDownC2Ev @ 0x1e4304 =====
// Alternative name is '_ZN12SHStairsDownC1Ev'
void __fastcall SHStairsDown::SHStairsDown(SHStairsDown *this)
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
  *((_BYTE *)this + 40) = 0;
  *(_DWORD *)this = &off_4336C0;
}


// ===== _ZN12SHStairsDownC2EiR6RandomRK11BoundingBoxi @ 0x1e4338 =====
// Alternative name is '_ZN12SHStairsDownC1EiR6RandomRK11BoundingBoxi'
int __fastcall SHStairsDown::SHStairsDown(int a1, int a2, Random *a3, int *a4, int a5)
{
  int *v7; // r5
  int v8; // r0
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int v12; // r1

  *(_DWORD *)(a1 + 32) = a2;
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 36) = 0;
  *(_BYTE *)(a1 + 40) = 0;
  v7 = (int *)(a1 + 4);
  *(_DWORD *)(a1 + 28) = a5;
  *(_DWORD *)a1 = &off_4336C0;
  *(_DWORD *)(a1 + 36) = StrongholdPiece::randomSmallDoor((StrongholdPiece *)a1, a3);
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


// ===== _ZN12SHStairsDownC2EiR6Randomii @ 0x1e4390 =====
// Alternative name is '_ZN12SHStairsDownC1EiR6Randomii'
void __fastcall SHStairsDown::SHStairsDown(SHStairsDown *this, int a2, Random *a3, int a4, int a5)
{
  int v6; // r4
  Random *v7; // r4
  int v8; // r1
  char *v9; // r8
  int v10; // r3
  int v11; // r7
  Random *v12; // r1
  int v13; // r7
  int v14; // r9
  int v15; // r4
  unsigned int v16; // r6
  int v17; // r8
  unsigned int v18; // r1
  int v19; // r5
  int v20; // r1
  Random *v21; // r4
  unsigned int v22; // r6

  *((_DWORD *)this + 7) = 255;
  v6 = *((_DWORD *)a3 + 625);
  *((_DWORD *)this + 8) = a2;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_BYTE *)this + 40) = 1;
  *(_DWORD *)this = &off_4336C0;
  if ( v6 < 624 )
  {
    v17 = v6 + 1;
    v18 = *((_DWORD *)a3 + v6 + 1);
  }
  else
  {
    if ( v6 == 625 )
    {
      v20 = 1;
      v21 = a3;
      v22 = 5489;
      *((_DWORD *)a3 + 1) = 5489;
      do
      {
        v21 = (Random *)((char *)v21 + 4);
        v22 = v20 + 1812433253 * (v22 ^ (v22 >> 30));
        ++v20;
        *((_DWORD *)v21 + 1) = v22;
      }
      while ( v20 != 624 );
      *((_DWORD *)a3 + 625) = 624;
    }
    v7 = a3;
    v8 = 0;
    do
    {
      v9 = (char *)a3 + v8;
      v10 = *((_DWORD *)v7 + 398);
      v8 += 4;
      v11 = *((_DWORD *)v7 + 2) & 0x7FFFFFFF;
      v7 = (Random *)((char *)v7 + 4);
      *((_DWORD *)v9 + 1) = v10
                          ^ ((v11 | *((_DWORD *)v9 + 1) & 0x80000000) >> 1)
                          ^ Random::genrand_int32(void)::mag01[v11 & 1];
    }
    while ( v8 != 908 );
    v12 = a3;
    v13 = 227;
    do
    {
      ++v13;
      v14 = *((_DWORD *)v12 + 229) & 0x7FFFFFFF;
      v15 = *((_DWORD *)v12 + 1);
      v16 = *((_DWORD *)v12 + 228) & 0x80000000;
      v12 = (Random *)((char *)v12 + 4);
      *((_DWORD *)v12 + 227) = v15 ^ ((v14 | v16) >> 1) ^ Random::genrand_int32(void)::mag01[(v14 | v16) & 1];
    }
    while ( v13 != 623 );
    v17 = 1;
    v18 = *((_DWORD *)a3 + 1);
    *((_DWORD *)a3 + 624) = *((_DWORD *)a3 + 397)
                          ^ ((v18 & 0x7FFFFFFF | *((_DWORD *)a3 + 624) & 0x80000000) >> 1)
                          ^ Random::genrand_int32(void)::mag01[v18 & 1];
  }
  v19 = v18 ^ (v18 >> 11);
  *((_DWORD *)a3 + 625) = v17;
  *((_DWORD *)this + 3) = a5;
  *((_DWORD *)this + 6) = a5 + 4;
  *((_DWORD *)this + 1) = a4;
  *((_DWORD *)this + 5) = 74;
  *((_DWORD *)this + 7) = ((((v19 << 7) & 0x9D2C5680 ^ v19) << 15)
                         & 0xEFC60000
                         ^ (v19 << 7)
                         & 0x9D2C5680
                         ^ v19
                         ^ (((((v19 << 7) & 0x9D2C5680 ^ v19) << 15) & 0xEFC60000 ^ (v19 << 7) & 0x9D2C5680 ^ v19) >> 18))
                        & 3;
  *((_DWORD *)this + 4) = a4 + 4;
  *((_DWORD *)this + 2) = 64;
}


// ===== _ZN12SHStairsDown11createPieceERSt6vectorISt10unique_ptrI14StructurePieceSt14default_deleteIS2_EESaIS5_EER6Randomiiiii @ 0x1e4518 =====
int __fastcall SHStairsDown::createPiece(int a1, Random *a2, int a3, int a4, int a5, int a6, int a7)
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
      v10 = a4 - 7;
      v15 = a3;
      v13 = a4 - 7;
      v12 = a3 - 4;
      goto LABEL_7;
    case 2:
      v8 = a4 - 7;
      v17 = a5;
      v13 = a4 - 7;
      v14 = a5 - 4;
      goto LABEL_3;
    case 3:
      v10 = a4 - 7;
      v12 = a3;
      v13 = a4 - 7;
      v15 = a3 + 4;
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
      v11 = operator new(0x2Cu);
      SHStairsDown::SHStairsDown(v11, a7, a2, &v12, a6);
      return v11;
  }
}


// ===== _ZN12SHStairsDown11addChildrenEP14StructurePieceRSt6vectorISt10unique_ptrIS0_St14default_deleteIS0_EESaIS6_EER6Random @ 0x201e30 =====
int *__fastcall SHStairsDown::addChildren(int a1, int a2, int a3, int a4)
{
  int v8; // [sp+Ch] [bp-4h]

  if ( *(_BYTE *)(a1 + 40) )
  {
    v8 = a4;
    ((void (__fastcall *)(int, const char *, int))loc_3AADD4)(a2 + 60, "FiveCrossing", 12);
    a4 = v8;
  }
  return StrongholdPiece::generateSmallDoorChildForward((_DWORD *)a1, a2, a3, a4, 1, 1);
}


// ===== DATA _ZTV12SHStairsDown @ 0x4336b8 =====
// hex: 000000000000000055291c0039351c00311e200065251e00e1002b00e9002b00
// ===== DATA _ZTV12SHStairsDown_ptr @ 0x4822d4 =====
// hex: b8364300f0364300283743006037430098374300d03743000838430040384300
