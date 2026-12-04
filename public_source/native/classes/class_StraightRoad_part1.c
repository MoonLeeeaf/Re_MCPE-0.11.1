// ===== _ZN12StraightRoadD2Ev @ 0x15d458 =====
// Alternative name is '_ZN12StraightRoadD1Ev'
void __fastcall StraightRoad::~StraightRoad(StraightRoad *this)
{
  *(_DWORD *)this = &off_43F4A8;
}


// ===== _ZN12StraightRoadD0Ev @ 0x15dd74 =====
void __fastcall StraightRoad::~StraightRoad(StraightRoad *this)
{
  *(_DWORD *)this = &off_43F4A8;
  operator delete(this);
}


// ===== _ZN12StraightRoad21addAdditionalSaveDataEP11CompoundTag @ 0x1639ac =====
void __fastcall StraightRoad::addAdditionalSaveData(StraightRoad *this, CompoundTag *a2)
{
  void *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  _BYTE v7[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v8[2]; // [sp+Ch] [bp-8h] BYREF

  VillagePiece::addAdditionalSaveData(this, a2);
  sub_3AC20C(v8, "Length", v7);
  CompoundTag::putInt(a2, v8, *((_DWORD *)this + 12));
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


// ===== _ZN12StraightRoad22readAdditionalSaveDataEP11CompoundTag @ 0x163d9c =====
void __fastcall StraightRoad::readAdditionalSaveData(StraightRoad *this, CompoundTag *a2)
{
  int Int; // r0
  int v5; // r1
  int *v6; // r2
  unsigned int *v7; // r1
  int v8; // r3
  _BYTE v9[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v10[2]; // [sp+Ch] [bp-8h] BYREF

  VillagePiece::readAdditionalSaveData(this, a2);
  sub_3AC20C(v10, "Length", v9);
  Int = CompoundTag::getInt(a2, v10);
  v5 = v10[0];
  v6 = (int *)(v10[0] - 12);
  *((_DWORD *)this + 12) = Int;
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


// ===== _ZN12StraightRoad11postProcessEP10TileSourceR6RandomRK11BoundingBox @ 0x1700c4 =====
int __fastcall StraightRoad::postProcess(_DWORD *a1, TileSource *a2, int a3, int *a4)
{
  unsigned __int8 v7; // r3
  unsigned __int8 v8; // r3
  int v9; // r5
  int v10; // r2
  int v11; // r3
  int v12; // r4
  int v13; // r6
  int v14; // r2
  unsigned __int8 v15; // lr
  char v16; // r6
  int v18; // [sp+8h] [bp-1Ch] BYREF
  _BYTE v19[8]; // [sp+10h] [bp-14h] BYREF
  unsigned __int8 v20; // [sp+18h] [bp-Ch] BYREF
  char v21; // [sp+19h] [bp-Bh]

  v7 = *(_BYTE *)(Tile::grassPathBlock + 68);
  v21 = 0;
  v20 = v7;
  VillagePiece::biomeBlock(&v18, (int)a1, &v20);
  v8 = *(_BYTE *)(Tile::wood + 68);
  v21 = 0;
  v20 = v8;
  VillagePiece::biomeBlock(v19, (int)a1, &v20);
  v9 = a1[1];
  v10 = a1[4];
  if ( v9 <= v10 )
  {
    v11 = a1[6];
    do
    {
      v12 = a1[3];
      if ( v12 <= v11 )
      {
        do
        {
          if ( *a4 <= v9 && a4[3] >= v9 && a4[2] <= v12 && a4[5] >= v12 && a4[1] <= 64 && a4[4] > 63 )
          {
            v13 = TileSource::getTopSolidBlock(a2, v9, v12, 1) - 1;
            if ( *(_BYTE *)(TileSource::getMaterial(a2, v9, v13, v12) + 4) )
            {
              v14 = v13;
              v15 = v19[0];
              v16 = v19[1];
            }
            else
            {
              v14 = v13;
              v15 = v18;
              v16 = BYTE1(v18);
            }
            v20 = v15;
            v21 = v16;
            TileSource::setTileAndData(a2, v9, v14, v12, &v20, 4, v18);
            v11 = a1[6];
          }
          ++v12;
        }
        while ( v12 <= v11 );
        v10 = a1[4];
      }
      ++v9;
    }
    while ( v9 <= v10 );
  }
  return 1;
}


// ===== _ZN12StraightRoadC2Ev @ 0x176c2c =====
// Alternative name is '_ZN12StraightRoadC1Ev'
void __fastcall StraightRoad::StraightRoad(StraightRoad *this)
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
  *(_DWORD *)this = &off_429518;
}


// ===== _ZN12StraightRoadC2EP10StartPieceiR6RandomRK11BoundingBoxi @ 0x176c68 =====
// Alternative name is '_ZN12StraightRoadC1EP10StartPieceiR6RandomRK11BoundingBoxi'
_DWORD *__fastcall StraightRoad::StraightRoad(_DWORD *a1, int a2, int a3, int a4, int *a5, int a6)
{
  int v8; // r0
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int v12; // r1
  _DWORD *result; // r0
  int v14; // r2
  int v15; // r3

  VillagePiece::VillagePiece((int)a1, a2, a3);
  v8 = *a5;
  v9 = a5[1];
  v10 = a5[2];
  v11 = a5[3];
  a1[7] = a6;
  *a1 = &off_429518;
  a1[1] = v8;
  a1[2] = v9;
  a1[3] = v10;
  a1[4] = v11;
  v12 = a5[5];
  a1[5] = a5[4];
  a1[6] = v12;
  result = a1;
  v14 = a5[5] - a5[2] + 1;
  v15 = a5[3] - *a5 + 1;
  if ( v14 < v15 )
    a1[12] = v15;
  else
    a1[12] = v14;
  return result;
}


// ===== _ZN12StraightRoad12findPieceBoxEP10StartPieceRSt6vectorISt10unique_ptrI14StructurePieceSt14default_deleteIS4_EESaIS7_EER6Randomiiii @ 0x176cd4 =====
int *__fastcall StraightRoad::findPieceBox(int *a1, int a2, int a3, Mth *this, int a5, int a6, int a7, int a8)
{
  int Int; // r0
  int v10; // r10
  int v11; // r5
  int v12; // r4
  int v13; // r11
  int v15; // r0
  int v16; // r1
  int v17; // r2
  int v18; // r3
  int v19; // r4
  int v21; // [sp+10h] [bp-24h]
  int v22; // [sp+18h] [bp-1Ch] BYREF
  int v23; // [sp+1Ch] [bp-18h]
  int v24; // [sp+20h] [bp-14h]
  int v25; // [sp+24h] [bp-10h]
  int v26; // [sp+28h] [bp-Ch]
  int v27; // [sp+2Ch] [bp-8h]

  Int = Mth::nextInt(this, (Random *)((char *)&dword_0 + 3), 5, (int)this);
  v10 = 7 * Int;
  if ( 7 * Int <= 6 )
  {
LABEL_7:
    *a1 = 0x7FFFFFFF;
    a1[3] = -2147483647;
    a1[4] = -2147483647;
    a1[5] = -2147483647;
    a1[1] = 0x7FFFFFFF;
    a1[2] = 0x7FFFFFFF;
    return a1;
  }
  else
  {
    v11 = v10 + a7 - 1;
    v12 = a7 - v10 + 1;
    v13 = 7 * Int;
    v21 = a5 - a7;
    while ( 1 )
    {
      switch ( a8 )
      {
        case 1:
          v24 = a7;
          v23 = a6;
          v25 = a5;
          v26 = a6 + 2;
          v27 = a7 + 2;
          v22 = v21 + v12;
          break;
        case 2:
          v22 = a5;
          v25 = a5 + 2;
          v23 = a6;
          v24 = v12;
          v26 = a6 + 2;
          v27 = a7;
          break;
        case 3:
          v24 = a7;
          v22 = a5;
          v23 = a6;
          v26 = a6 + 2;
          v27 = a7 + 2;
          v25 = v21 + v11;
          break;
        default:
          v22 = a5;
          v24 = a7;
          v23 = a6;
          v25 = a5 + 2;
          v26 = a6 + 2;
          v27 = v11;
          break;
      }
      v13 -= 7;
      v12 += 7;
      v11 -= 7;
      if ( !StructurePiece::findCollisionPiece(a3, &v22) )
        break;
      if ( v13 <= 6 )
        goto LABEL_7;
    }
    v15 = v24;
    v16 = v25;
    v17 = v26;
    v18 = v27;
    v19 = v23;
    *a1 = v22;
    a1[2] = v15;
    a1[1] = v19;
    a1[3] = v16;
    a1[4] = v17;
    a1[5] = v18;
    return a1;
  }
}


// ===== _ZN12StraightRoad11addChildrenEP14StructurePieceRSt6vectorISt10unique_ptrIS0_St14default_deleteIS0_EESaIS6_EER6Random @ 0x188fd8 =====
unsigned int __fastcall StraightRoad::addChildren(_DWORD *a1, int a2, int a3, Random *this)
{
  unsigned int v8; // r0
  int v9; // r10
  signed int v10; // r7
  _DWORD *v11; // r12
  _DWORD *HouseNorthernLeft; // r0
  int v13; // r2
  int v14; // r3
  int v15; // r3
  Random *v16; // r3
  int v17; // r4
  signed int v18; // lr
  char *v19; // r2
  int v20; // r7
  int v21; // r1
  Random *v22; // r4
  int v23; // r3
  unsigned int v24; // r6
  int v25; // r1
  int v26; // r2
  int v27; // r4
  unsigned int v28; // r3
  int v29; // r1
  unsigned int result; // r0
  signed int i; // r4
  _DWORD *HouseNorthernRight; // r3
  int v33; // r2
  int v34; // r3
  Random *v35; // r1
  int v36; // r3
  unsigned int v37; // r2
  unsigned int v38; // r0
  _DWORD *v39; // [sp+18h] [bp-Ch]

  v8 = Random::genrand_int32(this);
  v9 = 0;
  if ( (int)(v8 % 5) < a1[12] - 8 )
  {
    v10 = v8 % 5;
    v11 = a1;
    do
    {
      v39 = v11;
      HouseNorthernLeft = (_DWORD *)VillagePiece::generateHouseNorthernLeft(v11, a2, a3, this, 0, v10);
      v11 = v39;
      if ( HouseNorthernLeft )
      {
        v9 = 1;
        v13 = HouseNorthernLeft[6] - HouseNorthernLeft[3] + 1;
        v14 = HouseNorthernLeft[4] - HouseNorthernLeft[1] + 1;
        if ( v13 < v14 )
          v10 += v14;
        else
          v10 += v13;
      }
      v15 = *((_DWORD *)this + 625);
      if ( v15 < 624 )
      {
        v27 = v15 + 1;
        v28 = *((_DWORD *)this + v15 + 1);
      }
      else
      {
        if ( v15 == 625 )
        {
          v35 = this;
          v36 = 1;
          v37 = 5489;
          *((_DWORD *)this + 1) = 5489;
          do
          {
            v35 = (Random *)((char *)v35 + 4);
            v37 = v36 + 1812433253 * (v37 ^ (v37 >> 30));
            ++v36;
            *((_DWORD *)v35 + 1) = v37;
          }
          while ( v36 != 624 );
          *((_DWORD *)this + 625) = 624;
        }
        v16 = this;
        v17 = 0;
        v18 = v10;
        do
        {
          v19 = (char *)this + v17;
          v20 = *((_DWORD *)v16 + 398);
          v17 += 4;
          v21 = *((_DWORD *)v16 + 2) & 0x7FFFFFFF;
          v16 = (Random *)((char *)v16 + 4);
          *((_DWORD *)v19 + 1) = v20
                               ^ ((v21 | *((_DWORD *)v19 + 1) & 0x80000000) >> 1)
                               ^ Random::genrand_int32(void)::mag01[v21 & 1];
        }
        while ( v17 != 908 );
        v10 = v18;
        v22 = this;
        v23 = 227;
        do
        {
          ++v23;
          v24 = *((_DWORD *)v22 + 228) & 0x80000000;
          v25 = *((_DWORD *)v22 + 1);
          v26 = *((_DWORD *)v22 + 229) & 0x7FFFFFFF;
          v22 = (Random *)((char *)v22 + 4);
          *((_DWORD *)v22 + 227) = v25 ^ ((v26 | v24) >> 1) ^ Random::genrand_int32(void)::mag01[(v26 | v24) & 1];
        }
        while ( v23 != 623 );
        v27 = 1;
        v28 = *((_DWORD *)this + 1);
        *((_DWORD *)this + 624) = *((_DWORD *)this + 397)
                                ^ ((v28 & 0x7FFFFFFF | *((_DWORD *)this + 624) & 0x80000000) >> 1)
                                ^ Random::genrand_int32(void)::mag01[v28 & 1];
      }
      v29 = v28 ^ (v28 >> 11);
      *((_DWORD *)this + 625) = v27;
      v10 += ((((v29 << 7) & 0x9D2C5680 ^ v29) << 15)
            & 0xEFC60000
            ^ (v29 << 7)
            & 0x9D2C5680
            ^ v29
            ^ (((((v29 << 7) & 0x9D2C5680 ^ v29) << 15) & 0xEFC60000 ^ (v29 << 7) & 0x9D2C5680 ^ v29) >> 18))
           % 5
           + 2;
    }
    while ( v39[12] - 8 > v10 );
    a1 = v39;
  }
  result = Random::genrand_int32(this);
  for ( i = result % 5; a1[12] - 8 > i; i += result )
  {
    HouseNorthernRight = (_DWORD *)VillagePiece::generateHouseNorthernRight(a1, a2, a3, this, 0, i);
    if ( HouseNorthernRight )
    {
      v9 = 1;
      v33 = HouseNorthernRight[6] - HouseNorthernRight[3] + 1;
      v34 = HouseNorthernRight[4] - HouseNorthernRight[1] + 1;
      if ( v33 < v34 )
        i += v34;
      else
        i += v33;
    }
    result = Random::genrand_int32(this) % 5 + 2;
  }
  if ( v9 )
  {
    v38 = Random::genrand_int32(this);
    if ( v38 != 3 * (v38 / 3) )
    {
      switch ( a1[7] )
      {
        case 0:
          VillagePiece::generateAndAddRoadPiece((int)a1, a2, a3, this, a1[1] - 1, a1[2], a1[6] - 2, 1, a1[8]);
          break;
        case 1:
          VillagePiece::generateAndAddRoadPiece((int)a1, a2, a3, this, a1[1], a1[2], a1[3] - 1, 2, a1[8]);
          break;
        case 2:
          VillagePiece::generateAndAddRoadPiece((int)a1, a2, a3, this, a1[1] - 1, a1[2], a1[3], 1, a1[8]);
          break;
        case 3:
          VillagePiece::generateAndAddRoadPiece((int)a1, a2, a3, this, a1[4] - 2, a1[2], a1[3] - 1, 2, a1[8]);
          break;
        default:
          break;
      }
    }
    result = Random::genrand_int32(this);
    if ( result != 3 * (result / 3) )
    {
      switch ( a1[7] )
      {
        case 0:
          result = (unsigned int)VillagePiece::generateAndAddRoadPiece(
                                   (int)a1,
                                   a2,
                                   a3,
                                   this,
                                   a1[4] + 1,
                                   a1[2],
                                   a1[6] - 2,
                                   3,
                                   a1[8]);
          break;
        case 1:
          result = (unsigned int)VillagePiece::generateAndAddRoadPiece(
                                   (int)a1,
                                   a2,
                                   a3,
                                   this,
                                   a1[1],
                                   a1[2],
                                   a1[6] + 1,
                                   0,
                                   a1[8]);
          break;
        case 2:
          result = (unsigned int)VillagePiece::generateAndAddRoadPiece(
                                   (int)a1,
                                   a2,
                                   a3,
                                   this,
                                   a1[4] + 1,
                                   a1[2],
                                   a1[3],
                                   3,
                                   a1[8]);
          break;
        case 3:
          result = (unsigned int)VillagePiece::generateAndAddRoadPiece(
                                   (int)a1,
                                   a2,
                                   a3,
                                   this,
                                   a1[4] - 2,
                                   a1[2],
                                   a1[6] + 1,
                                   0,
                                   a1[8]);
          break;
        default:
          return result;
      }
    }
  }
  return result;
}


// ===== DATA _ZTV12StraightRoad @ 0x429510 =====
// hex: 000000000000000059d4150075dd1500d98f1800c5001700e1002b00e9002b00
// ===== DATA _ZTV12StraightRoad_ptr @ 0x4818cc =====
// hex: 109542007092420048954200a0974200b8aaf500f8824200307a420038864200
