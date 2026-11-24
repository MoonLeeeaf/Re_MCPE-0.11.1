// ===== _ZN14SHFiveCrossingD2Ev @ 0x1c3154 =====
// Alternative name is '_ZN14SHFiveCrossingD1Ev'
void __fastcall SHFiveCrossing::~SHFiveCrossing(SHFiveCrossing *this)
{
  *(_DWORD *)this = &off_43F4A8;
}


// ===== _ZN14SHFiveCrossingD0Ev @ 0x1c38bc =====
void __fastcall SHFiveCrossing::~SHFiveCrossing(SHFiveCrossing *this)
{
  *(_DWORD *)this = &off_43F4A8;
  operator delete(this);
}


// ===== _ZN14SHFiveCrossing21addAdditionalSaveDataEP11CompoundTag @ 0x1cf94c =====
void __fastcall SHFiveCrossing::addAdditionalSaveData(SHFiveCrossing *this, CompoundTag *a2)
{
  void *v4; // r0
  void *v5; // r0
  void *v6; // r0
  void *v7; // r0
  unsigned int *v8; // r2
  int v9; // r3
  unsigned int *v10; // r3
  int v11; // r2
  unsigned int *v12; // r3
  int v13; // r2
  unsigned int *v14; // r3
  int v15; // r2
  _BYTE v16[4]; // [sp+4h] [bp-Ch] BYREF
  int v17; // [sp+Ch] [bp-4h] BYREF

  StrongholdPiece::addAdditionalSaveData(this, a2);
  sub_3AC20C(&v17, "leftLow", v16);
  CompoundTag::putBoolean(a2, &v17, *((unsigned __int8 *)this + 41));
  v4 = (void *)(v17 - 12);
  if ( (int *)(v17 - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v17 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v4);
  }
  sub_3AC20C(&v17, "leftHigh", v16);
  CompoundTag::putBoolean(a2, &v17, *((unsigned __int8 *)this + 40));
  v5 = (void *)(v17 - 12);
  if ( (int *)(v17 - 12) != &dword_FAFC38 )
  {
    v14 = (unsigned int *)(v17 - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v5);
  }
  sub_3AC20C(&v17, "rightLow", v16);
  CompoundTag::putBoolean(a2, &v17, *((unsigned __int8 *)this + 43));
  v6 = (void *)(v17 - 12);
  if ( (int *)(v17 - 12) != &dword_FAFC38 )
  {
    v12 = (unsigned int *)(v17 - 4);
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
    __dmb(0xFu);
    if ( v13 <= 0 )
      operator delete(v6);
  }
  sub_3AC20C(&v17, "rightHigh", v16);
  CompoundTag::putBoolean(a2, &v17, *((unsigned __int8 *)this + 42));
  v7 = (void *)(v17 - 12);
  if ( (int *)(v17 - 12) != &dword_FAFC38 )
  {
    v10 = (unsigned int *)(v17 - 4);
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 <= 0 )
      operator delete(v7);
  }
}


// ===== _ZN14SHFiveCrossing22readAdditionalSaveDataEP11CompoundTag @ 0x1cfaa4 =====
void __fastcall SHFiveCrossing::readAdditionalSaveData(SHFiveCrossing *this, CompoundTag *a2)
{
  char Boolean; // r0
  int v5; // r1
  int *v6; // r2
  char v7; // r0
  int v8; // r2
  void *v9; // r3
  bool v10; // zf
  char v11; // r0
  int v12; // r2
  void *v13; // r3
  char v14; // r0
  int v15; // r2
  void *v16; // r3
  unsigned int *v17; // r1
  int v18; // r3
  unsigned int *v19; // r2
  int v20; // r1
  unsigned int *v21; // r2
  int v22; // r1
  unsigned int *v23; // r2
  int v24; // r1
  _BYTE v25[4]; // [sp+4h] [bp-Ch] BYREF
  int v26; // [sp+Ch] [bp-4h] BYREF

  StrongholdPiece::readAdditionalSaveData(this, a2);
  sub_3AC20C(&v26, "leftLow", v25);
  Boolean = CompoundTag::getBoolean(a2, &v26);
  v5 = v26;
  v6 = (int *)(v26 - 12);
  *((_BYTE *)this + 41) = Boolean;
  if ( v6 != &dword_FAFC38 )
  {
    v17 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v18 = __ldrex(v17);
    while ( __strex(v18 - 1, v17) );
    __dmb(0xFu);
    if ( v18 <= 0 )
      operator delete(v6);
  }
  sub_3AC20C(&v26, "leftHigh", v25);
  v7 = CompoundTag::getBoolean(a2, &v26);
  v8 = v26;
  v9 = (void *)(v26 - 12);
  v10 = v26 - 12 == (_DWORD)&dword_FAFC38;
  *((_BYTE *)this + 40) = v7;
  if ( !v10 )
  {
    v23 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 - 1, v23) );
    __dmb(0xFu);
    if ( v24 <= 0 )
      operator delete(v9);
  }
  sub_3AC20C(&v26, "rightLow", v25);
  v11 = CompoundTag::getBoolean(a2, &v26);
  v12 = v26;
  v13 = (void *)(v26 - 12);
  v10 = v26 - 12 == (_DWORD)&dword_FAFC38;
  *((_BYTE *)this + 43) = v11;
  if ( !v10 )
  {
    v21 = (unsigned int *)(v12 - 4);
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 <= 0 )
      operator delete(v13);
  }
  sub_3AC20C(&v26, "rightHigh", v25);
  v14 = CompoundTag::getBoolean(a2, &v26);
  v15 = v26;
  v16 = (void *)(v26 - 12);
  v10 = v26 - 12 == (_DWORD)&dword_FAFC38;
  *((_BYTE *)this + 42) = v14;
  if ( !v10 )
  {
    v19 = (unsigned int *)(v15 - 4);
    __dmb(0xFu);
    do
      v20 = __ldrex(v19);
    while ( __strex(v20 - 1, v19) );
    __dmb(0xFu);
    if ( v20 <= 0 )
      operator delete(v16);
  }
}


// ===== _ZN14SHFiveCrossing11postProcessEP10TileSourceR6RandomRK11BoundingBox @ 0x1e2938 =====
int __fastcall SHFiveCrossing::postProcess(StructurePiece *a1, int a2, int a3, int a4)
{
  void (__fastcall *v7)(StructurePiece *, int, int, int, int, int, int, int, int, char *, char *, _DWORD); // r5
  void (__fastcall *v8)(StructurePiece *, int, int, int, int, int, int, int, int, char *, char *, _DWORD); // r12
  char v9; // r7
  char TorchData; // r0
  void (__fastcall *v11)(StructurePiece *, int, char *, int, int, int, int); // r5
  void (__fastcall *v13)(StructurePiece *, int, int, _DWORD, int, int, _DWORD, int, int, char *, char *, _DWORD); // r12
  void (__fastcall *v14)(StructurePiece *, int, int, int, int, int, int, int, int, char *, char *, _DWORD); // r5
  void (__fastcall *v15)(StructurePiece *, int, int, _DWORD, int, int, _DWORD, int, int, char *, char *, _DWORD); // r12
  char v17; // [sp+50h] [bp-Ch] BYREF
  char v18; // [sp+51h] [bp-Bh]
  char v19; // [sp+54h] [bp-8h] BYREF
  char v20; // [sp+55h] [bp-7h]

  StructurePiece::generateBox((int)a1, a2, a4, 0, 0, 0, 9, 8, 10, 0, a3, (int)&StrongholdPiece::smoothStoneSelector);
  StrongholdPiece::generateSmallDoor((int)a1, a2, a3, a4, *((_DWORD *)a1 + 9), 4, 3, 0);
  if ( *((_BYTE *)a1 + 41) )
  {
    v15 = *(void (__fastcall **)(StructurePiece *, int, int, _DWORD, int, int, _DWORD, int, int, char *, char *, _DWORD))(*(_DWORD *)a1 + 28);
    v18 = 0;
    v20 = 0;
    v17 = TileID::AIR;
    v19 = TileID::AIR;
    v15(a1, a2, a4, 0, 3, 1, 0, 5, 3, &v17, &v19, 0);
  }
  if ( *((_BYTE *)a1 + 43) )
  {
    v14 = *(void (__fastcall **)(StructurePiece *, int, int, int, int, int, int, int, int, char *, char *, _DWORD))(*(_DWORD *)a1 + 28);
    v17 = TileID::AIR;
    v19 = TileID::AIR;
    v18 = 0;
    v20 = 0;
    v14(a1, a2, a4, 9, 3, 1, 9, 5, 3, &v17, &v19, 0);
  }
  if ( *((_BYTE *)a1 + 40) )
  {
    v13 = *(void (__fastcall **)(StructurePiece *, int, int, _DWORD, int, int, _DWORD, int, int, char *, char *, _DWORD))(*(_DWORD *)a1 + 28);
    v18 = 0;
    v17 = TileID::AIR;
    v19 = TileID::AIR;
    v20 = 0;
    v13(a1, a2, a4, 0, 5, 7, 0, 7, 9, &v17, &v19, 0);
  }
  if ( *((_BYTE *)a1 + 42) )
  {
    v7 = *(void (__fastcall **)(StructurePiece *, int, int, int, int, int, int, int, int, char *, char *, _DWORD))(*(_DWORD *)a1 + 28);
    v17 = TileID::AIR;
    v19 = TileID::AIR;
    v18 = 0;
    v20 = 0;
    v7(a1, a2, a4, 9, 5, 7, 9, 7, 9, &v17, &v19, 0);
  }
  v8 = *(void (__fastcall **)(StructurePiece *, int, int, int, int, int, int, int, int, char *, char *, _DWORD))(*(_DWORD *)a1 + 28);
  v17 = TileID::AIR;
  v19 = TileID::AIR;
  v18 = 0;
  v20 = 0;
  v8(a1, a2, a4, 5, 1, 10, 7, 3, 10, &v17, &v19, 0);
  StructurePiece::generateBox((int)a1, a2, a4, 1, 2, 1, 8, 2, 6, 0, a3, (int)&StrongholdPiece::smoothStoneSelector);
  StructurePiece::generateBox((int)a1, a2, a4, 4, 1, 5, 4, 4, 9, 0, a3, (int)&StrongholdPiece::smoothStoneSelector);
  StructurePiece::generateBox((int)a1, a2, a4, 8, 1, 5, 8, 4, 9, 0, a3, (int)&StrongholdPiece::smoothStoneSelector);
  StructurePiece::generateBox((int)a1, a2, a4, 1, 4, 7, 3, 4, 9, 0, a3, (int)&StrongholdPiece::smoothStoneSelector);
  StructurePiece::generateBox((int)a1, a2, a4, 1, 3, 5, 3, 3, 6, 0, a3, (int)&StrongholdPiece::smoothStoneSelector);
  v17 = *(_BYTE *)(Tile::stoneSlabHalf + 68);
  v19 = TileID::AIR;
  StructurePiece::generateBox(
    a1,
    a2,
    a4,
    1,
    3,
    4,
    3,
    3,
    4,
    &v17,
    (unsigned __int8)StoneSlabTile::SMOOTHBRICK_SLAB,
    &v19,
    0,
    0);
  v17 = *(_BYTE *)(Tile::stoneSlabHalf + 68);
  v19 = TileID::AIR;
  StructurePiece::generateBox(
    a1,
    a2,
    a4,
    1,
    4,
    6,
    3,
    4,
    6,
    &v17,
    (unsigned __int8)StoneSlabTile::SMOOTHBRICK_SLAB,
    &v19,
    0,
    0);
  StructurePiece::generateBox((int)a1, a2, a4, 5, 1, 7, 7, 1, 8, 0, a3, (int)&StrongholdPiece::smoothStoneSelector);
  v17 = *(_BYTE *)(Tile::stoneSlabHalf + 68);
  v19 = TileID::AIR;
  StructurePiece::generateBox(
    a1,
    a2,
    a4,
    5,
    1,
    9,
    7,
    1,
    9,
    &v17,
    (unsigned __int8)StoneSlabTile::SMOOTHBRICK_SLAB,
    &v19,
    0,
    0);
  v17 = *(_BYTE *)(Tile::stoneSlabHalf + 68);
  v19 = TileID::AIR;
  StructurePiece::generateBox(
    a1,
    a2,
    a4,
    5,
    2,
    7,
    7,
    2,
    7,
    &v17,
    (unsigned __int8)StoneSlabTile::SMOOTHBRICK_SLAB,
    &v19,
    0,
    0);
  v17 = *(_BYTE *)(Tile::stoneSlabHalf + 68);
  v19 = TileID::AIR;
  StructurePiece::generateBox(
    a1,
    a2,
    a4,
    4,
    5,
    7,
    4,
    5,
    9,
    &v17,
    (unsigned __int8)StoneSlabTile::SMOOTHBRICK_SLAB,
    &v19,
    0,
    0);
  v17 = *(_BYTE *)(Tile::stoneSlabHalf + 68);
  v19 = TileID::AIR;
  StructurePiece::generateBox(
    a1,
    a2,
    a4,
    8,
    5,
    7,
    8,
    5,
    9,
    &v17,
    (unsigned __int8)StoneSlabTile::SMOOTHBRICK_SLAB,
    &v19,
    0,
    0);
  v17 = *(_BYTE *)(Tile::stoneSlab + 68);
  v19 = TileID::AIR;
  StructurePiece::generateBox(a1, a2, a4, 5, 5, 7, 7, 5, 9, &v17, 0, &v19, 0, 0);
  v9 = *(_BYTE *)(Tile::torch + 68);
  TorchData = StructurePiece::getTorchData(a1, 2u);
  v11 = *(void (__fastcall **)(StructurePiece *, int, char *, int, int, int, int))(*(_DWORD *)a1 + 24);
  v19 = v9;
  v20 = TorchData;
  v11(a1, a2, &v19, 6, 5, 6, a4);
  return 1;
}


// ===== _ZN14SHFiveCrossingC2Ev @ 0x1e49d8 =====
// Alternative name is '_ZN14SHFiveCrossingC1Ev'
void __fastcall SHFiveCrossing::SHFiveCrossing(SHFiveCrossing *this)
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
  *(_DWORD *)this = &off_433768;
}


// ===== _ZN14SHFiveCrossingC2EiR6RandomRK11BoundingBoxi @ 0x1e4a08 =====
// Alternative name is '_ZN14SHFiveCrossingC1EiR6RandomRK11BoundingBoxi'
int __fastcall SHFiveCrossing::SHFiveCrossing(int a1, int a2, Random *a3, int *a4, int a5)
{
  int *v8; // r4
  int v9; // r0
  int v10; // r1
  int v11; // r2
  int v12; // r3
  int v13; // r1
  unsigned int v14; // r0
  int v15; // r3
  Random *v16; // r4
  int v17; // r3
  char *v18; // r5
  int v19; // r0
  int v20; // r6
  Random *v21; // r3
  int v22; // r4
  unsigned int v23; // r0
  int v24; // r1
  int v25; // r5
  int v26; // r0
  unsigned int v27; // r3
  unsigned int v28; // r3
  unsigned int v30; // r1
  Random *v31; // r2
  int v32; // r3

  *(_DWORD *)(a1 + 32) = a2;
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 36) = 0;
  v8 = (int *)(a1 + 4);
  *(_DWORD *)(a1 + 28) = a5;
  *(_DWORD *)a1 = &off_433768;
  *(_DWORD *)(a1 + 36) = StrongholdPiece::randomSmallDoor((StrongholdPiece *)a1, a3);
  v9 = *a4;
  v10 = a4[1];
  v11 = a4[2];
  v12 = a4[3];
  a4 += 4;
  *v8 = v9;
  v8[1] = v10;
  v8[2] = v11;
  v8[3] = v12;
  v8 += 4;
  v13 = a4[1];
  *v8 = *a4;
  v8[1] = v13;
  *(_BYTE *)(a1 + 41) = (Random::genrand_int32(a3) & 0x8000000) != 0;
  v14 = Random::genrand_int32(a3);
  v15 = *((_DWORD *)a3 + 625);
  *(_BYTE *)(a1 + 40) = (v14 & 0x8000000) != 0;
  if ( v15 < 624 )
  {
    v26 = v15 + 1;
    v27 = *((_DWORD *)a3 + v15 + 1);
  }
  else
  {
    if ( v15 == 625 )
    {
      v30 = 5489;
      v31 = a3;
      v32 = 1;
      *((_DWORD *)a3 + 1) = 5489;
      do
      {
        v31 = (Random *)((char *)v31 + 4);
        v30 = v32 + 1812433253 * (v30 ^ (v30 >> 30));
        ++v32;
        *((_DWORD *)v31 + 1) = v30;
      }
      while ( v32 != 624 );
      *((_DWORD *)a3 + 625) = 624;
    }
    v16 = a3;
    v17 = 0;
    do
    {
      v18 = (char *)a3 + v17;
      v19 = *((_DWORD *)v16 + 398);
      v17 += 4;
      v20 = *((_DWORD *)v16 + 2) & 0x7FFFFFFF;
      v16 = (Random *)((char *)v16 + 4);
      *((_DWORD *)v18 + 1) = v19
                           ^ ((v20 | *((_DWORD *)v18 + 1) & 0x80000000) >> 1)
                           ^ Random::genrand_int32(void)::mag01[v20 & 1];
    }
    while ( v17 != 908 );
    v21 = a3;
    v22 = 227;
    do
    {
      ++v22;
      v23 = *((_DWORD *)v21 + 228) & 0x80000000;
      v24 = *((_DWORD *)v21 + 1);
      v25 = *((_DWORD *)v21 + 229) & 0x7FFFFFFF;
      v21 = (Random *)((char *)v21 + 4);
      *((_DWORD *)v21 + 227) = v24 ^ ((v25 | v23) >> 1) ^ Random::genrand_int32(void)::mag01[(v25 | v23) & 1];
    }
    while ( v22 != 623 );
    v26 = 1;
    v27 = *((_DWORD *)a3 + 1);
    *((_DWORD *)a3 + 624) = Random::genrand_int32(void)::mag01[v27 & 1]
                          ^ *((_DWORD *)a3 + 397)
                          ^ ((v27 & 0x7FFFFFFF | *((_DWORD *)a3 + 624) & 0x80000000) >> 1);
  }
  *((_DWORD *)a3 + 625) = v26;
  v28 = ((((v27 ^ (v27 >> 11)) << 7) & 0x9D2C5680 ^ v27 ^ (v27 >> 11)) << 15)
      & 0xEFC60000
      ^ ((v27 ^ (v27 >> 11)) << 7)
      & 0x9D2C5680
      ^ v27
      ^ (v27 >> 11);
  *(_BYTE *)(a1 + 43) = ((v28 ^ (v28 >> 18)) & 0x8000000) != 0;
  *(_BYTE *)(a1 + 42) = Random::genrand_int32(a3) % 3 != 0;
  return a1;
}


// ===== _ZN14SHFiveCrossing11createPieceERSt6vectorISt10unique_ptrI14StructurePieceSt14default_deleteIS2_EESaIS5_EER6Randomiiiii @ 0x1e4bc8 =====
int __fastcall SHFiveCrossing::createPiece(int a1, Random *a2, int a3, int a4, int a5, int a6, int a7)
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
      v10 = a4 - 3;
      v15 = a3;
      v13 = a4 - 3;
      v12 = a3 - 10;
      goto LABEL_7;
    case 2:
      v8 = a4 - 3;
      v17 = a5;
      v13 = a4 - 3;
      v14 = a5 - 10;
      goto LABEL_3;
    case 3:
      v10 = a4 - 3;
      v12 = a3;
      v13 = a4 - 3;
      v15 = a3 + 10;
LABEL_7:
      v16 = a4 + 5;
      v14 = a5 - 4;
      v17 = a5 + 5;
      if ( v10 > 10 )
        goto LABEL_8;
      return 0;
    default:
      v8 = a4 - 3;
      v14 = a5;
      v13 = a4 - 3;
      v17 = a5 + 10;
LABEL_3:
      v16 = a4 + 5;
      v12 = a3 - 4;
      v15 = a3 + 5;
      if ( v8 <= 10 )
        return 0;
LABEL_8:
      if ( StructurePiece::findCollisionPiece(a1, &v12) )
        return 0;
      v11 = operator new(0x2Cu);
      SHFiveCrossing::SHFiveCrossing(v11, a7, a2, &v12, a6);
      return v11;
  }
}


// ===== _ZN14SHFiveCrossing11addChildrenEP14StructurePieceRSt6vectorISt10unique_ptrIS0_St14default_deleteIS0_EESaIS6_EER6Random @ 0x201f78 =====
int *__fastcall SHFiveCrossing::addChildren(int a1, int a2, int a3, int a4)
{
  int v8; // r9
  int v9; // r10
  int *result; // r0

  if ( (unsigned int)(*(_DWORD *)(a1 + 28) - 1) >= 2 )
    v8 = 5;
  else
    v8 = 3;
  if ( (unsigned int)(*(_DWORD *)(a1 + 28) - 1) >= 2 )
    v9 = 3;
  else
    v9 = 5;
  result = StrongholdPiece::generateSmallDoorChildForward((_DWORD *)a1, a2, a3, a4, 5, 1);
  if ( *(_BYTE *)(a1 + 41) )
    result = StrongholdPiece::generateSmallDoorChildLeft((_DWORD *)a1, a2, a3, a4, v9, 1);
  if ( *(_BYTE *)(a1 + 40) )
    result = StrongholdPiece::generateSmallDoorChildLeft((_DWORD *)a1, a2, a3, a4, v8, 7);
  if ( *(_BYTE *)(a1 + 43) )
    result = StrongholdPiece::generateSmallDoorChildRight((_DWORD *)a1, a2, a3, a4, v9, 1);
  if ( *(_BYTE *)(a1 + 42) )
    return StrongholdPiece::generateSmallDoorChildRight((_DWORD *)a1, a2, a3, a4, v8, 7);
  return result;
}


// ===== DATA _ZTV14SHFiveCrossing @ 0x433760 =====
// hex: 000000000000000055311c00bd381c00791f200039291e00e1002b00e9002b00
// ===== DATA _ZTV14SHFiveCrossing_ptr @ 0x4822e0 =====
// hex: 6037430098374300d0374300083843004038430078384300b0384300e8384300
