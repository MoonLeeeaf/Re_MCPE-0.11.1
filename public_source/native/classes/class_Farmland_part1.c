// ===== _ZN8FarmlandD2Ev @ 0x15d4b8 =====
// Alternative name is '_ZN8FarmlandD1Ev'
void __fastcall Farmland::~Farmland(Farmland *this)
{
  *(_DWORD *)this = &off_43F4A8;
}


// ===== _ZN8FarmlandD0Ev @ 0x15ddf4 =====
void __fastcall Farmland::~Farmland(Farmland *this)
{
  *(_DWORD *)this = &off_43F4A8;
  operator delete(this);
}


// ===== _ZN8Farmland21addAdditionalSaveDataEP11CompoundTag @ 0x163880 =====
void __fastcall Farmland::addAdditionalSaveData(Farmland *this, CompoundTag *a2)
{
  void *v4; // r0
  void *v5; // r0
  unsigned int *v6; // r2
  int v7; // r3
  unsigned int *v8; // r3
  int v9; // r2
  _BYTE v10[4]; // [sp+4h] [bp-Ch] BYREF
  int v11; // [sp+Ch] [bp-4h] BYREF

  VillagePiece::addAdditionalSaveData(this, a2);
  sub_3AC20C(&v11, "CA", v10);
  CompoundTag::putInt(a2, &v11, *((unsigned __int8 *)this + 45));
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
  sub_3AC20C(&v11, "CB", v10);
  CompoundTag::putInt(a2, &v11, *((unsigned __int8 *)this + 45));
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


// ===== _ZN8Farmland22readAdditionalSaveDataEP11CompoundTag @ 0x163c68 =====
void __fastcall Farmland::readAdditionalSaveData(Farmland *this, CompoundTag *a2)
{
  char Int; // r0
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

  VillagePiece::readAdditionalSaveData(this, a2);
  sub_3AC20C(&v16, "CA", v15);
  Int = CompoundTag::getInt(a2, &v16);
  v5 = v16;
  v6 = (int *)(v16 - 12);
  *((_BYTE *)this + 45) = Int;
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
  sub_3AC20C(&v16, "CB", v15);
  v7 = CompoundTag::getInt(a2, &v16);
  v8 = v16;
  v9 = (void *)(v16 - 12);
  v10 = v16 - 12 == (_DWORD)&dword_FAFC38;
  *((_BYTE *)this + 46) = v7;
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


// ===== _ZN8Farmland11postProcessEP10TileSourceR6RandomRK11BoundingBox @ 0x173f50 =====
int __fastcall Farmland::postProcess(int a1, TileSource *a2, Mth *a3, int *a4)
{
  void (__fastcall *v8)(int, TileSource *, int *, _DWORD, int, _DWORD, int, int, int, char *, char *, _DWORD); // r4
  void (__fastcall *v9)(int, TileSource *, int *, int, _DWORD, int, int, _DWORD, int, char *, char *, _DWORD); // r12
  void (__fastcall *v10)(int, TileSource *, int *, int, _DWORD, int, int, _DWORD, int, char *, char *, _DWORD); // r7
  void (__fastcall *v11)(int, TileSource *, int *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, int, char *, char *, _DWORD); // r12
  void (__fastcall *v12)(int, TileSource *, int *, int, _DWORD, _DWORD, int, _DWORD, int, char *, char *, _DWORD); // r12
  void (__fastcall *v13)(int, TileSource *, int *, int, _DWORD, _DWORD, int, _DWORD, _DWORD, char *, char *, _DWORD); // r12
  void (__fastcall *v14)(int, TileSource *, int *, int, _DWORD, int, int, _DWORD, int, char *, char *, _DWORD); // r7
  void (__fastcall *v15)(int, TileSource *, int *, int, _DWORD, int, int, _DWORD, int, char *, char *, _DWORD); // r12
  int i; // r7
  char v17; // r9
  void (__fastcall *v18)(int, TileSource *, char *, int, int, int, int *); // r4
  char Int; // r0
  char v20; // r9
  void (__fastcall *v21)(int, TileSource *, char *, int, int, int, int *); // r4
  char v22; // r0
  char v23; // r9
  void (__fastcall *v24)(int, TileSource *, char *, int, int, int, int *); // r4
  char v25; // r0
  char v26; // r9
  void (__fastcall *v27)(int, TileSource *, char *, int, int, int, int *); // r4
  char v28; // r0
  int j; // r7
  int v30; // r4
  char v31; // lr
  int v32; // r3
  void (__fastcall *v33)(int, TileSource *, char *, int, int, int, int *); // r12
  int AverageGroundHeight; // r0
  int v36; // r3
  int v37; // [sp+4h] [bp-38h]
  char v38; // [sp+30h] [bp-Ch] BYREF
  char v39; // [sp+31h] [bp-Bh]
  char v40; // [sp+34h] [bp-8h] BYREF
  char v41; // [sp+35h] [bp-7h]

  if ( *(int *)(a1 + 36) < 0 )
  {
    AverageGroundHeight = VillagePiece::getAverageGroundHeight((_DWORD *)a1, a2, a4);
    *(_DWORD *)(a1 + 36) = AverageGroundHeight;
    if ( AverageGroundHeight < 0 )
      return 1;
    v36 = AverageGroundHeight - *(_DWORD *)(a1 + 20) + 3 + *(_DWORD *)(a1 + 8);
    *(_DWORD *)(a1 + 20) = AverageGroundHeight + 3;
    *(_DWORD *)(a1 + 8) = v36;
  }
  v8 = *(void (__fastcall **)(int, TileSource *, int *, _DWORD, int, _DWORD, int, int, int, char *, char *, _DWORD))(*(_DWORD *)a1 + 28);
  v39 = 0;
  v41 = 0;
  v38 = TileID::AIR;
  v40 = TileID::AIR;
  v8(a1, a2, a4, 0, 1, 0, 6, 4, 8, &v38, &v40, 0);
  v9 = *(void (__fastcall **)(int, TileSource *, int *, int, _DWORD, int, int, _DWORD, int, char *, char *, _DWORD))(*(_DWORD *)a1 + 28);
  v38 = *(_BYTE *)(Tile::farmland + 68);
  v40 = v38;
  v39 = 0;
  v41 = 0;
  v9(a1, a2, a4, 1, 0, 1, 2, 0, 7, &v38, &v40, 0);
  v10 = *(void (__fastcall **)(int, TileSource *, int *, int, _DWORD, int, int, _DWORD, int, char *, char *, _DWORD))(*(_DWORD *)a1 + 28);
  v38 = *(_BYTE *)(Tile::farmland + 68);
  v40 = v38;
  v39 = 0;
  v41 = 0;
  v10(a1, a2, a4, 4, 0, 1, 5, 0, 7, &v38, &v40, 0);
  v11 = *(void (__fastcall **)(int, TileSource *, int *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, int, char *, char *, _DWORD))(*(_DWORD *)a1 + 28);
  LOBYTE(v8) = *(_BYTE *)(Tile::log + 68);
  v39 = 0;
  v41 = 0;
  v38 = (char)v8;
  v40 = (char)v8;
  v11(a1, a2, a4, 0, 0, 0, 0, 0, 8, &v38, &v40, 0);
  v12 = *(void (__fastcall **)(int, TileSource *, int *, int, _DWORD, _DWORD, int, _DWORD, int, char *, char *, _DWORD))(*(_DWORD *)a1 + 28);
  v38 = *(_BYTE *)(Tile::log + 68);
  v40 = v38;
  v39 = 0;
  v41 = 0;
  v12(a1, a2, a4, 6, 0, 0, 6, 0, 8, &v38, &v40, 0);
  v13 = *(void (__fastcall **)(int, TileSource *, int *, int, _DWORD, _DWORD, int, _DWORD, _DWORD, char *, char *, _DWORD))(*(_DWORD *)a1 + 28);
  v38 = *(_BYTE *)(Tile::log + 68);
  v40 = v38;
  v39 = 0;
  v41 = 0;
  v13(a1, a2, a4, 1, 0, 0, 5, 0, 0, &v38, &v40, 0);
  v14 = *(void (__fastcall **)(int, TileSource *, int *, int, _DWORD, int, int, _DWORD, int, char *, char *, _DWORD))(*(_DWORD *)a1 + 28);
  v38 = *(_BYTE *)(Tile::log + 68);
  v40 = v38;
  v39 = 0;
  v41 = 0;
  v14(a1, a2, a4, 1, 0, 8, 5, 0, 8, &v38, &v40, 0);
  v15 = *(void (__fastcall **)(int, TileSource *, int *, int, _DWORD, int, int, _DWORD, int, char *, char *, _DWORD))(*(_DWORD *)a1 + 28);
  v38 = *(_BYTE *)(Tile::calmWater + 68);
  v40 = v38;
  v39 = 0;
  v41 = 0;
  v15(a1, a2, a4, 3, 0, 1, 3, 0, 7, &v38, &v40, 0);
  for ( i = 1; i != 8; ++i )
  {
    v17 = *(_BYTE *)(a1 + 45);
    v18 = *(void (__fastcall **)(int, TileSource *, char *, int, int, int, int *))(*(_DWORD *)a1 + 24);
    Int = Mth::nextInt(a3, (Random *)((char *)&dword_0 + 2), 7, *(_DWORD *)a1);
    v40 = v17;
    v41 = Int;
    v18(a1, a2, &v40, 1, 1, i, a4);
    v20 = *(_BYTE *)(a1 + 45);
    v21 = *(void (__fastcall **)(int, TileSource *, char *, int, int, int, int *))(*(_DWORD *)a1 + 24);
    v22 = Mth::nextInt(a3, (Random *)((char *)&dword_0 + 2), 7, *(_DWORD *)a1);
    v40 = v20;
    v41 = v22;
    v21(a1, a2, &v40, 2, 1, i, a4);
    v23 = *(_BYTE *)(a1 + 46);
    v24 = *(void (__fastcall **)(int, TileSource *, char *, int, int, int, int *))(*(_DWORD *)a1 + 24);
    v25 = Mth::nextInt(a3, (Random *)((char *)&dword_0 + 2), 7, *(_DWORD *)a1);
    v40 = v23;
    v41 = v25;
    v24(a1, a2, &v40, 4, 1, i, a4);
    v26 = *(_BYTE *)(a1 + 46);
    v27 = *(void (__fastcall **)(int, TileSource *, char *, int, int, int, int *))(*(_DWORD *)a1 + 24);
    v28 = Mth::nextInt(a3, (Random *)((char *)&dword_0 + 2), 7, *(_DWORD *)a1);
    v37 = i;
    v40 = v26;
    v41 = v28;
    v27(a1, a2, &v40, 5, 1, v37, a4);
  }
  for ( j = 0; j != 9; ++j )
  {
    v30 = 0;
    do
    {
      StructurePiece::generateAirColumnUp(a1, (int)a2, v30, 4, j, (int)a4);
      v31 = *(_BYTE *)(Tile::dirt + 68);
      v32 = v30;
      v33 = *(void (__fastcall **)(int, TileSource *, char *, int, int, int, int *))(*(_DWORD *)a1 + 32);
      ++v30;
      v41 = 0;
      v40 = v31;
      v33(a1, a2, &v40, v32, -1, j, a4);
    }
    while ( v30 != 7 );
  }
  return 1;
}


// ===== _ZN8FarmlandC2Ev @ 0x1760f4 =====
// Alternative name is '_ZN8FarmlandC1Ev'
void __fastcall Farmland::Farmland(Farmland *this)
{
  char v1; // r2

  *((_DWORD *)this + 7) = 255;
  *((_DWORD *)this + 9) = -1;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_BYTE *)this + 44) = 0;
  *(_DWORD *)this = &off_429438;
  v1 = TileID::AIR;
  *((_BYTE *)this + 45) = TileID::AIR;
  *((_BYTE *)this + 46) = v1;
}


// ===== _ZN8Farmland11selectCropsER6Random @ 0x176140 =====
Farmland *__fastcall Farmland::selectCrops(Farmland *this, Random *a2)
{
  int v2; // r3
  Random *v4; // r2
  int v5; // r3
  char *v6; // r4
  int v7; // r0
  int v8; // r5
  Random *v9; // r3
  int v10; // r2
  unsigned int v11; // r7
  int v12; // r5
  int v13; // r4
  int v14; // r7
  unsigned int v15; // r3
  unsigned int v16; // r3
  unsigned int v17; // r3
  unsigned int v19; // r4
  Random *v20; // r2
  int v21; // r3

  v2 = *((_DWORD *)a2 + 625);
  if ( v2 < 624 )
  {
    v14 = v2 + 1;
    v15 = *((_DWORD *)a2 + v2 + 1);
  }
  else
  {
    if ( v2 == 625 )
    {
      v19 = 5489;
      v20 = a2;
      v21 = 1;
      *((_DWORD *)a2 + 1) = 5489;
      do
      {
        v20 = (Random *)((char *)v20 + 4);
        v19 = v21 + 1812433253 * (v19 ^ (v19 >> 30));
        ++v21;
        *((_DWORD *)v20 + 1) = v19;
      }
      while ( v21 != 624 );
      *((_DWORD *)a2 + 625) = 624;
    }
    v4 = a2;
    v5 = 0;
    do
    {
      v6 = (char *)a2 + v5;
      v7 = *((_DWORD *)v4 + 398);
      v5 += 4;
      v8 = *((_DWORD *)v4 + 2) & 0x7FFFFFFF;
      v4 = (Random *)((char *)v4 + 4);
      *((_DWORD *)v6 + 1) = v7
                          ^ ((v8 | *((_DWORD *)v6 + 1) & 0x80000000) >> 1)
                          ^ Random::genrand_int32(void)::mag01[v8 & 1];
    }
    while ( v5 != 908 );
    v9 = a2;
    v10 = 227;
    do
    {
      ++v10;
      v11 = *((_DWORD *)v9 + 228) & 0x80000000;
      v12 = *((_DWORD *)v9 + 1);
      v13 = *((_DWORD *)v9 + 229) & 0x7FFFFFFF;
      v9 = (Random *)((char *)v9 + 4);
      *((_DWORD *)v9 + 227) = v12 ^ ((v13 | v11) >> 1) ^ Random::genrand_int32(void)::mag01[(v13 | v11) & 1];
    }
    while ( v10 != 623 );
    v14 = 1;
    v15 = *((_DWORD *)a2 + 1);
    *((_DWORD *)a2 + 624) = *((_DWORD *)a2 + 397)
                          ^ ((v15 & 0x7FFFFFFF | *((_DWORD *)a2 + 624) & 0x80000000) >> 1)
                          ^ Random::genrand_int32(void)::mag01[v15 & 1];
  }
  *((_DWORD *)a2 + 625) = v14;
  v16 = ((((v15 ^ (v15 >> 11)) << 7) & 0x9D2C5680 ^ v15 ^ (v15 >> 11)) << 15)
      & 0xEFC60000
      ^ ((v15 ^ (v15 >> 11)) << 7)
      & 0x9D2C5680
      ^ v15
      ^ (v15 >> 11);
  v17 = (v16 ^ (v16 >> 18)) % 5;
  if ( v17 )
  {
    if ( v17 == 1 )
      *(_BYTE *)this = *(_BYTE *)(Tile::potatoes + 68);
    else
      *(_BYTE *)this = *(_BYTE *)(Tile::crops + 68);
    return this;
  }
  else
  {
    *(_BYTE *)this = *(_BYTE *)(Tile::carrots + 68);
    return this;
  }
}


// ===== _ZN8FarmlandC2EP10StartPieceiR6RandomRK11BoundingBoxi @ 0x1763dc =====
// Alternative name is '_ZN8FarmlandC1EP10StartPieceiR6RandomRK11BoundingBoxi'
_DWORD *__fastcall Farmland::Farmland(_DWORD *a1, int a2, int a3, Random *a4, int *a5, int a6)
{
  int v8; // r0
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int v12; // r1

  VillagePiece::VillagePiece((int)a1, a2, a3);
  *a1 = &off_429438;
  Farmland::selectCrops((Farmland *)((char *)a1 + 45), a4);
  Farmland::selectCrops((Farmland *)((char *)a1 + 46), a4);
  v8 = *a5;
  v9 = a5[1];
  v10 = a5[2];
  v11 = a5[3];
  a1[7] = a6;
  a1[1] = v8;
  a1[2] = v9;
  a1[3] = v10;
  a1[4] = v11;
  v12 = a5[5];
  a1[5] = a5[4];
  a1[6] = v12;
  return a1;
}


// ===== _ZN8Farmland11createPieceEP10StartPieceRSt6vectorISt10unique_ptrI14StructurePieceSt14default_deleteIS4_EESaIS7_EER6Randomiiiii @ 0x176428 =====
_DWORD *__fastcall Farmland::createPiece(int a1, int a2, Random *a3, int a4, int a5, int a6, int a7, int a8)
{
  _DWORD *v11; // r6
  int v12; // [sp+8h] [bp-18h] BYREF
  int v13; // [sp+Ch] [bp-14h]
  int v14; // [sp+10h] [bp-10h]
  int v15; // [sp+14h] [bp-Ch]
  int v16; // [sp+18h] [bp-8h]
  int v17; // [sp+1Ch] [bp-4h]

  switch ( a7 )
  {
    case 1:
      v13 = a5;
      v14 = a6;
      v16 = a5 + 3;
      v15 = a4;
      v17 = a6 + 6;
      v12 = a4 - 8;
      break;
    case 2:
      v12 = a4;
      v13 = a5;
      v15 = a4 + 6;
      v16 = a5 + 3;
      v17 = a6;
      v14 = a6 - 8;
      break;
    case 3:
      v12 = a4;
      v13 = a5;
      v15 = a4 + 8;
      v16 = a5 + 3;
      v14 = a6;
      v17 = a6 + 6;
      break;
    default:
      v12 = a4;
      v13 = a5;
      v15 = a4 + 6;
      v16 = a5 + 3;
      v14 = a6;
      v17 = a6 + 8;
      break;
  }
  if ( StructurePiece::findCollisionPiece(a2, &v12) )
    return 0;
  v11 = (_DWORD *)operator new(0x30u);
  Farmland::Farmland(v11, a1, a8, a3, &v12, a7);
  return v11;
}


// ===== DATA _ZTV8Farmland @ 0x429430 =====
// hex: 0000000000000000b9d41500f5dd1500e5002b00513f1700e1002b00e9002b00
// ===== DATA _ZTV8Farmland_ptr @ 0x4818b0 =====
// hex: 3094420054cbf900c4caf900c8caf90068944200a0944200d894420010954200
