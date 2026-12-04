// ===== _ZN4WellD2Ev @ 0x15ccd0 =====
// Alternative name is '_ZN4WellD1Ev'
void __fastcall Well::~Well(Well *this)
{
  *(_DWORD *)this = &off_43F4A8;
}


// ===== _ZN4WellD0Ev @ 0x15da5c =====
void __fastcall Well::~Well(Well *this)
{
  *(_DWORD *)this = &off_43F4A8;
  operator delete(this);
}


// ===== _ZN4Well11postProcessEP10TileSourceR6RandomRK11BoundingBox @ 0x174578 =====
int __fastcall Well::postProcess(_DWORD *a1, TileSource *a2, int a3, int *a4)
{
  void (__fastcall *v7)(_DWORD *, TileSource *, int *, int, _DWORD, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r7
  unsigned __int8 v8; // r5
  void (__fastcall *v9)(_DWORD *, TileSource *, _WORD *, int, int, int, int *); // r12
  char v10; // r6
  void (__fastcall *v11)(_DWORD *, TileSource *, _WORD *, int, int, int, int *); // r12
  void (__fastcall *v12)(_DWORD *, TileSource *, _WORD *, int, int, int, int *); // r12
  void (__fastcall *v13)(_DWORD *, TileSource *, _WORD *, int, int, int, int *); // r12
  int v14; // r5
  void (__fastcall *v15)(_DWORD *, TileSource *, _WORD *, int, int, int, int *); // r12
  void (__fastcall *v16)(_DWORD *, TileSource *, _WORD *, int, int, int, int *); // r12
  void (__fastcall *v17)(_DWORD *, TileSource *, _WORD *, int, int, int, int *); // r12
  void (__fastcall *v18)(_DWORD *, TileSource *, _WORD *, int, int, int, int *); // r12
  void (__fastcall *v19)(_DWORD *, TileSource *, _WORD *, int, int, int, int *); // r12
  void (__fastcall *v20)(_DWORD *, TileSource *, _WORD *, int, int, int, int *); // r12
  void (__fastcall *v21)(_DWORD *, TileSource *, _WORD *, int, int, int, int *); // r12
  void (__fastcall *v22)(_DWORD *, TileSource *, _WORD *, int, int, int, int *); // r6
  void (__fastcall *v23)(_DWORD *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD); // r12
  unsigned __int8 v24; // lr
  bool v25; // zf
  int v26; // r6
  int i; // r6
  bool v28; // zf
  void (__fastcall *v29)(_DWORD *, TileSource *, _WORD *, int, int, int, int *); // r12
  int v31; // r2
  int AverageGroundHeight; // r0
  int v33; // r3
  void (__fastcall *v34)(_DWORD *, TileSource *, _WORD *, int, int, int, int *); // [sp+24h] [bp-18h]
  unsigned __int8 v35; // [sp+30h] [bp-Ch] BYREF
  char v36; // [sp+31h] [bp-Bh]
  _WORD v37[4]; // [sp+34h] [bp-8h] BYREF

  if ( (int)a1[9] < 0 )
  {
    AverageGroundHeight = VillagePiece::getAverageGroundHeight(a1, a2, a4);
    a1[9] = AverageGroundHeight;
    if ( AverageGroundHeight < 0 )
      return 1;
    v33 = AverageGroundHeight - a1[5] + 3 + a1[2];
    a1[5] = AverageGroundHeight + 3;
    a1[2] = v33;
  }
  v7 = *(void (__fastcall **)(_DWORD *, TileSource *, int *, int, _DWORD, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*a1 + 28);
  v8 = *(_BYTE *)(Tile::stoneBrick + 68);
  v36 = 0;
  v35 = v8;
  v37[0] = *(unsigned __int8 *)(Tile::calmWater + 68);
  v7(a1, a2, a4, 1, 0, 1, 4, 12, 4, &v35, v37, 0);
  v9 = *(void (__fastcall **)(_DWORD *, TileSource *, _WORD *, int, int, int, int *))(*a1 + 24);
  v10 = FullTile::AIR;
  LOBYTE(v7) = HIBYTE(FullTile::AIR);
  v37[0] = FullTile::AIR;
  v9(a1, a2, v37, 2, 12, 2, a4);
  v11 = *(void (__fastcall **)(_DWORD *, TileSource *, _WORD *, int, int, int, int *))(*a1 + 24);
  LOBYTE(v37[0]) = v10;
  HIBYTE(v37[0]) = (_BYTE)v7;
  v11(a1, a2, v37, 3, 12, 2, a4);
  v12 = *(void (__fastcall **)(_DWORD *, TileSource *, _WORD *, int, int, int, int *))(*a1 + 24);
  LOBYTE(v37[0]) = v10;
  HIBYTE(v37[0]) = (_BYTE)v7;
  v12(a1, a2, v37, 2, 12, 3, a4);
  v13 = *(void (__fastcall **)(_DWORD *, TileSource *, _WORD *, int, int, int, int *))(*a1 + 24);
  v14 = 0;
  LOBYTE(v37[0]) = v10;
  HIBYTE(v37[0]) = (_BYTE)v7;
  v13(a1, a2, v37, 3, 12, 3, a4);
  v15 = *(void (__fastcall **)(_DWORD *, TileSource *, _WORD *, int, int, int, int *))(*a1 + 24);
  v37[0] = *(unsigned __int8 *)(Tile::fence + 68);
  v15(a1, a2, v37, 1, 13, 1, a4);
  v16 = *(void (__fastcall **)(_DWORD *, TileSource *, _WORD *, int, int, int, int *))(*a1 + 24);
  v37[0] = *(unsigned __int8 *)(Tile::fence + 68);
  v16(a1, a2, v37, 1, 14, 1, a4);
  v17 = *(void (__fastcall **)(_DWORD *, TileSource *, _WORD *, int, int, int, int *))(*a1 + 24);
  v37[0] = *(unsigned __int8 *)(Tile::fence + 68);
  v17(a1, a2, v37, 4, 13, 1, a4);
  v18 = *(void (__fastcall **)(_DWORD *, TileSource *, _WORD *, int, int, int, int *))(*a1 + 24);
  v37[0] = *(unsigned __int8 *)(Tile::fence + 68);
  v18(a1, a2, v37, 4, 14, 1, a4);
  v19 = *(void (__fastcall **)(_DWORD *, TileSource *, _WORD *, int, int, int, int *))(*a1 + 24);
  v37[0] = *(unsigned __int8 *)(Tile::fence + 68);
  v19(a1, a2, v37, 1, 13, 4, a4);
  v20 = *(void (__fastcall **)(_DWORD *, TileSource *, _WORD *, int, int, int, int *))(*a1 + 24);
  v37[0] = *(unsigned __int8 *)(Tile::fence + 68);
  v20(a1, a2, v37, 1, 14, 4, a4);
  v21 = *(void (__fastcall **)(_DWORD *, TileSource *, _WORD *, int, int, int, int *))(*a1 + 24);
  v37[0] = *(unsigned __int8 *)(Tile::fence + 68);
  v21(a1, a2, v37, 4, 13, 4, a4);
  v22 = *(void (__fastcall **)(_DWORD *, TileSource *, _WORD *, int, int, int, int *))(*a1 + 24);
  v37[0] = *(unsigned __int8 *)(Tile::fence + 68);
  v22(a1, a2, v37, 4, 14, 4, a4);
  v23 = *(void (__fastcall **)(_DWORD *, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, _WORD *, _DWORD))(*a1 + 28);
  v24 = *(_BYTE *)(Tile::stoneBrick + 68);
  v36 = 0;
  v35 = v24;
  v37[0] = v24;
  v23(a1, a2, a4, 1, 15, 1, 4, 15, 4, &v35, v37, 0);
  do
  {
    while ( 1 )
    {
      v25 = v14 == 5;
      if ( v14 != 5 )
        v25 = v14 == 0;
      v26 = !v25;
      if ( !v25 )
        break;
      do
      {
        v34 = *(void (__fastcall **)(_DWORD *, TileSource *, _WORD *, int, int, int, int *))(*a1 + 24);
        v37[0] = *(unsigned __int8 *)(Tile::grassPathBlock + 68);
        v34(a1, a2, v37, v26, 11, v14, a4);
        v31 = v26++;
        StructurePiece::generateAirColumnUp((int)a1, (int)a2, v31, 12, v14, (int)a4);
      }
      while ( v26 != 6 );
      if ( ++v14 == 6 )
        return 1;
    }
    for ( i = 0; i != 6; ++i )
    {
      v28 = i == 5;
      if ( i != 5 )
        v28 = i == 0;
      if ( v28 )
      {
        v29 = *(void (__fastcall **)(_DWORD *, TileSource *, _WORD *, int, int, int, int *))(*a1 + 24);
        v37[0] = *(unsigned __int8 *)(Tile::grassPathBlock + 68);
        v29(a1, a2, v37, i, 11, v14, a4);
        StructurePiece::generateAirColumnUp((int)a1, (int)a2, i, 12, v14, (int)a4);
      }
    }
    ++v14;
  }
  while ( v14 != 6 );
  return 1;
}


// ===== _ZN4WellC2Ev @ 0x176de4 =====
// Alternative name is '_ZN4WellC1Ev'
void __fastcall Well::Well(Well *this)
{
  *((_DWORD *)this + 9) = -1;
  *((_DWORD *)this + 7) = 255;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_BYTE *)this + 44) = 0;
  *(_DWORD *)this = &off_429278;
}


// ===== _ZN4WellC2EP10StartPieceiR6RandomRK11BoundingBoxi @ 0x176e20 =====
// Alternative name is '_ZN4WellC1EP10StartPieceiR6RandomRK11BoundingBoxi'
_DWORD *__fastcall Well::Well(_DWORD *a1, int a2, int a3, int a4, int *a5, int a6)
{
  _DWORD *v7; // r4
  int v8; // r0
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int v12; // r1

  v7 = a1 + 1;
  VillagePiece::VillagePiece((int)a1, a2, a3);
  v8 = *a5;
  v9 = a5[1];
  v10 = a5[2];
  v11 = a5[3];
  a1[7] = a6;
  *a1 = &off_429278;
  *v7 = v8;
  v7[1] = v9;
  v7[2] = v10;
  v7[3] = v11;
  v7 += 4;
  v12 = a5[5];
  *v7 = a5[4];
  v7[1] = v12;
  return a1;
}


// ===== _ZN4WellC2EP10StartPieceiR6Randomii @ 0x176e64 =====
// Alternative name is '_ZN4WellC1EP10StartPieceiR6Randomii'
int __fastcall Well::Well(int result, int a2, int a3, _DWORD *a4, int a5, int a6)
{
  int v6; // r2
  _DWORD *v7; // r1
  int v8; // r2
  _DWORD *v9; // r8
  int v10; // r7
  int v11; // r6
  _DWORD *v12; // r2
  int v13; // r6
  int v14; // r9
  int v15; // r1
  unsigned int v16; // r5
  int v17; // r6
  unsigned int v18; // r2
  int v19; // r4
  unsigned int v20; // r4
  _DWORD *v21; // r1
  int v22; // r2

  *(_DWORD *)(result + 28) = 255;
  *(_DWORD *)(result + 4) = 0;
  *(_DWORD *)(result + 8) = 0;
  *(_DWORD *)(result + 12) = 0;
  *(_DWORD *)(result + 16) = 0;
  *(_DWORD *)(result + 20) = 0;
  *(_DWORD *)(result + 24) = 0;
  *(_DWORD *)(result + 32) = 0;
  *(_DWORD *)(result + 40) = 0;
  *(_BYTE *)(result + 44) = 0;
  v6 = a4[625];
  *(_DWORD *)(result + 36) = -1;
  *(_DWORD *)result = &off_429278;
  if ( v6 < 624 )
  {
    v17 = v6 + 1;
    v18 = a4[v6 + 1];
  }
  else
  {
    if ( v6 == 625 )
    {
      v20 = 5489;
      v21 = a4;
      v22 = 1;
      a4[1] = 5489;
      do
      {
        ++v21;
        v20 = v22 + 1812433253 * (v20 ^ (v20 >> 30));
        ++v22;
        v21[1] = v20;
      }
      while ( v22 != 624 );
      a4[625] = 624;
    }
    v7 = a4;
    v8 = 0;
    do
    {
      v9 = &a4[v8];
      v10 = v7[398];
      ++v8;
      v11 = v7[2] & 0x7FFFFFFF;
      ++v7;
      v9[1] = v10 ^ ((v11 | v9[1] & 0x80000000) >> 1) ^ Random::genrand_int32(void)::mag01[v11 & 1];
    }
    while ( v8 != 227 );
    v12 = a4;
    v13 = 227;
    do
    {
      ++v13;
      v14 = v12[229] & 0x7FFFFFFF;
      v15 = v12[1];
      v16 = v12[228] & 0x80000000;
      ++v12;
      v12[227] = v15 ^ ((v14 | v16) >> 1) ^ Random::genrand_int32(void)::mag01[(v14 | v16) & 1];
    }
    while ( v13 != 623 );
    v17 = 1;
    v18 = a4[1];
    a4[624] = a4[397] ^ ((v18 & 0x7FFFFFFF | a4[624] & 0x80000000) >> 1) ^ Random::genrand_int32(void)::mag01[v18 & 1];
  }
  v19 = v18 ^ (v18 >> 11);
  a4[625] = v17;
  *(_DWORD *)(result + 12) = a6;
  *(_DWORD *)(result + 24) = a6 + 5;
  *(_DWORD *)(result + 4) = a5;
  *(_DWORD *)(result + 28) = ((unsigned __int8)(((_BYTE)v19 << 7) ^ v19)
                            ^ (unsigned __int8)(((((v19 << 7) & 0x9D2C5680 ^ v19) << 15)
                                               & 0xEFC60000
                                               ^ (v19 << 7)
                                               & 0x9D2C5680
                                               ^ v19) >> 18))
                           & 3;
  *(_DWORD *)(result + 8) = 64;
  *(_DWORD *)(result + 16) = a5 + 5;
  *(_DWORD *)(result + 20) = 78;
  return result;
}


// ===== DATA _ZTV4Well @ 0x429270 =====
// hex: 0000000000000000d1cc15005dda1500e5002b0079451700e1002b00e9002b00
// ===== DATA _ZTV4Well_ptr @ 0x4818d0 =====
// hex: 7092420048954200a0974200b8aaf500f8824200307a42003886420008864200
