// ===== _ZN10SHStraightD2Ev @ 0x1c30ac =====
// Alternative name is '_ZN10SHStraightD1Ev'
void __fastcall SHStraight::~SHStraight(SHStraight *this)
{
  *(_DWORD *)this = &off_43F4A8;
}


// ===== _ZN10SHStraightD0Ev @ 0x1c37dc =====
void __fastcall SHStraight::~SHStraight(SHStraight *this)
{
  *(_DWORD *)this = &off_43F4A8;
  operator delete(this);
}


// ===== _ZN10SHStraight21addAdditionalSaveDataEP11CompoundTag @ 0x1ce600 =====
void __fastcall SHStraight::addAdditionalSaveData(SHStraight *this, CompoundTag *a2)
{
  void *v4; // r0
  void *v5; // r0
  unsigned int *v6; // r2
  int v7; // r3
  unsigned int *v8; // r3
  int v9; // r2
  _BYTE v10[4]; // [sp+4h] [bp-Ch] BYREF
  int v11; // [sp+Ch] [bp-4h] BYREF

  StrongholdPiece::addAdditionalSaveData(this, a2);
  sub_3AC20C(&v11, "Left", v10);
  CompoundTag::putBoolean(a2, &v11, *((unsigned __int8 *)this + 40));
  v4 = (void *)(v11 - 12);
  if ( (int *)(v11 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v11 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v4);
  }
  sub_3AC20C(&v11, "Right", v10);
  CompoundTag::putBoolean(a2, &v11, *((unsigned __int8 *)this + 41));
  v5 = (void *)(v11 - 12);
  if ( (int *)(v11 - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v11 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v5);
  }
}


// ===== _ZN10SHStraight22readAdditionalSaveDataEP11CompoundTag @ 0x1ce6c0 =====
void __fastcall SHStraight::readAdditionalSaveData(SHStraight *this, CompoundTag *a2)
{
  char Boolean; // r0
  int v5; // r1
  int *v6; // r2
  char v7; // r0
  int v8; // r2
  void *v9; // r3
  bool v10; // zf
  unsigned int *v11; // r1
  int v12; // r3
  unsigned int *v13; // r2
  int v14; // r1
  _BYTE v15[4]; // [sp+4h] [bp-Ch] BYREF
  int v16; // [sp+Ch] [bp-4h] BYREF

  StrongholdPiece::readAdditionalSaveData(this, a2);
  sub_3AC20C(&v16, "Left", v15);
  Boolean = CompoundTag::getBoolean(a2, &v16);
  v5 = v16;
  v6 = (int *)(v16 - 12);
  *((_BYTE *)this + 40) = Boolean;
  if ( v6 != &dword_FAFC38 )
  {
    v11 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v12 = __ldrex(v11);
    while ( __strex(v12 - 1, v11) );
    __dmb(0xFu);
    if ( v12 <= 0 )
      operator delete(v6);
  }
  sub_3AC20C(&v16, "Right", v15);
  v7 = CompoundTag::getBoolean(a2, &v16);
  v8 = v16;
  v9 = (void *)(v16 - 12);
  v10 = v16 - 12 == (_DWORD)&dword_FAFC38;
  *((_BYTE *)this + 41) = v7;
  if ( !v10 )
  {
    v13 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v9);
  }
}


// ===== _ZN10SHStraight11postProcessEP10TileSourceR6RandomRK11BoundingBox @ 0x1e3dc4 =====
int __fastcall SHStraight::postProcess(int a1, int a2, int a3, int a4)
{
  char TorchData; // r0
  char v8; // r0
  char v9; // r0
  char v10; // r0
  void (__fastcall *v11)(int, int, int, int, int, int, int, int, int, char *, char *, _DWORD); // r7
  void (__fastcall *v13)(int, int, int, _DWORD, int, int, _DWORD, int, int, char *, char *, _DWORD); // r7
  char v15; // [sp+30h] [bp-Ch] BYREF
  char v16; // [sp+31h] [bp-Bh]
  char v17; // [sp+34h] [bp-8h] BYREF
  char v18; // [sp+35h] [bp-7h]

  StructurePiece::generateBox(a1, a2, a4, 0, 0, 0, 4, 4, 6, 0, a3, (int)&StrongholdPiece::smoothStoneSelector);
  StrongholdPiece::generateSmallDoor(a1, a2, a3, a4, *(_DWORD *)(a1 + 36), 1, 1, 0);
  StrongholdPiece::generateSmallDoor(a1, a2, a3, a4, 0, 1, 1, 6);
  v17 = *(_BYTE *)(Tile::torch + 68);
  TorchData = StructurePiece::getTorchData((StructurePiece *)a1, 1u);
  StructurePiece::maybeGenerateBlock(a1, a2, a4, a3, 0.1, 1, 2, 1, (int)&v17, TorchData);
  v17 = *(_BYTE *)(Tile::torch + 68);
  v8 = StructurePiece::getTorchData((StructurePiece *)a1, 3u);
  StructurePiece::maybeGenerateBlock(a1, a2, a4, a3, 0.1, 3, 2, 1, (int)&v17, v8);
  v17 = *(_BYTE *)(Tile::torch + 68);
  v9 = StructurePiece::getTorchData((StructurePiece *)a1, 1u);
  StructurePiece::maybeGenerateBlock(a1, a2, a4, a3, 0.1, 1, 2, 5, (int)&v17, v9);
  v17 = *(_BYTE *)(Tile::torch + 68);
  v10 = StructurePiece::getTorchData((StructurePiece *)a1, 3u);
  StructurePiece::maybeGenerateBlock(a1, a2, a4, a3, 0.1, 3, 2, 5, (int)&v17, v10);
  if ( *(_BYTE *)(a1 + 40) )
  {
    v13 = *(void (__fastcall **)(int, int, int, _DWORD, int, int, _DWORD, int, int, char *, char *, _DWORD))(*(_DWORD *)a1 + 28);
    v16 = 0;
    v18 = 0;
    v15 = TileID::AIR;
    v17 = TileID::AIR;
    v13(a1, a2, a4, 0, 1, 2, 0, 3, 4, &v15, &v17, 0);
  }
  if ( *(_BYTE *)(a1 + 41) )
  {
    v11 = *(void (__fastcall **)(int, int, int, int, int, int, int, int, int, char *, char *, _DWORD))(*(_DWORD *)a1 + 28);
    v16 = 0;
    v18 = 0;
    v15 = TileID::AIR;
    v17 = TileID::AIR;
    v11(a1, a2, a4, 4, 1, 2, 4, 3, 4, &v15, &v17, 0);
  }
  return 1;
}


// ===== _ZN10SHStraightC2Ev @ 0x1e54f8 =====
// Alternative name is '_ZN10SHStraightC1Ev'
void __fastcall SHStraight::SHStraight(SHStraight *this)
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
  *(_DWORD *)this = &off_4338F0;
}


// ===== _ZN10SHStraightC2EiR6RandomRK11BoundingBoxi @ 0x1e5528 =====
// Alternative name is '_ZN10SHStraightC1EiR6RandomRK11BoundingBoxi'
int __fastcall SHStraight::SHStraight(int a1, int a2, Random *a3, int *a4, int a5)
{
  int *v8; // r4
  int v9; // r0
  int v10; // r6
  int v11; // r0
  int v12; // r1
  int v13; // r2
  int v14; // r3
  int v15; // r1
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
  int v26; // r6
  unsigned int v27; // r3
  unsigned int v28; // r3
  char *v30; // r3
  unsigned int v31; // r1
  Random *v32; // r2
  int v33; // r3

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
  *(_DWORD *)a1 = &off_4338F0;
  v9 = StrongholdPiece::randomSmallDoor((StrongholdPiece *)a1, a3);
  v10 = *((_DWORD *)a3 + 625);
  *(_DWORD *)(a1 + 36) = v9;
  v11 = *a4;
  v12 = a4[1];
  v13 = a4[2];
  v14 = a4[3];
  a4 += 4;
  *v8 = v11;
  v8[1] = v12;
  v8[2] = v13;
  v8[3] = v14;
  v8 += 4;
  v15 = a4[1];
  *v8 = *a4;
  v8[1] = v15;
  if ( v10 < 624 )
  {
    v30 = (char *)a3 + 4 * v10;
    v26 = v10 + 1;
    v27 = *((_DWORD *)v30 + 1);
  }
  else
  {
    if ( v10 == 625 )
    {
      v31 = 5489;
      v32 = a3;
      v33 = 1;
      *((_DWORD *)a3 + 1) = 5489;
      do
      {
        v32 = (Random *)((char *)v32 + 4);
        v31 = v33 + 1812433253 * (v31 ^ (v31 >> 30));
        ++v33;
        *((_DWORD *)v32 + 1) = v31;
      }
      while ( v33 != 624 );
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
  *(_BYTE *)(a1 + 40) = !(((unsigned __int8)v28 ^ (unsigned __int8)(v28 >> 18)) & 1);
  *(_BYTE *)(a1 + 41) = !(Random::genrand_int32(a3) & 1);
  return a1;
}


// ===== _ZN10SHStraight11createPieceERSt6vectorISt10unique_ptrI14StructurePieceSt14default_deleteIS2_EESaIS5_EER6Randomiiiii @ 0x1e56b8 =====
int __fastcall SHStraight::createPiece(int a1, Random *a2, int a3, int a4, int a5, int a6, int a7)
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
      v12 = a3 - 6;
      goto LABEL_7;
    case 2:
      v8 = a4 - 1;
      v17 = a5;
      v13 = a4 - 1;
      v14 = a5 - 6;
      goto LABEL_3;
    case 3:
      v10 = a4 - 1;
      v12 = a3;
      v13 = a4 - 1;
      v15 = a3 + 6;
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
      v17 = a5 + 6;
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
      SHStraight::SHStraight(v11, a7, a2, &v12, a6);
      return v11;
  }
}


// ===== _ZN10SHStraight11addChildrenEP14StructurePieceRSt6vectorISt10unique_ptrIS0_St14default_deleteIS0_EESaIS6_EER6Random @ 0x2020a8 =====
int *__fastcall SHStraight::addChildren(int a1, int a2, int a3, int a4)
{
  int *result; // r0

  StrongholdPiece::generateSmallDoorChildForward((_DWORD *)a1, a2, a3, a4, 1, 1);
  if ( *(_BYTE *)(a1 + 40) )
    StrongholdPiece::generateSmallDoorChildLeft((_DWORD *)a1, a2, a3, a4, 1, 2);
  result = (int *)*(unsigned __int8 *)(a1 + 41);
  if ( *(_BYTE *)(a1 + 41) )
    return StrongholdPiece::generateSmallDoorChildRight((_DWORD *)a1, a2, a3, a4, 1, 2);
  return result;
}


// ===== DATA _ZTV10SHStraight @ 0x4338e8 =====
// hex: 0000000000000000ad301c00dd371c00a9202000c53d1e00e1002b00e9002b00
// ===== DATA _ZTV10SHStraight_ptr @ 0x4822fc =====
// hex: e838430020394300f81f43006ccbf900d8f9f900b027fa008ccbf90088cbf900
