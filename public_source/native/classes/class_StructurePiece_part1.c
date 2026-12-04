// ===== _ZN14StructurePieceD2Ev @ 0x2b00c8 =====
// Alternative name is '_ZN14StructurePieceD1Ev'
void __fastcall StructurePiece::~StructurePiece(StructurePiece *this)
{
  *(_DWORD *)this = &off_43F4A8;
}


// ===== _ZN14StructurePiece17postProcessMobsAtEP10TileSourceR6RandomRK11BoundingBox @ 0x2b00e0 =====
void StructurePiece::postProcessMobsAt()
{
  ;
}


// ===== _ZN14StructurePiece11addChildrenEPS_RSt6vectorISt10unique_ptrIS_St14default_deleteIS_EESaIS5_EER6Random @ 0x2b00e4 =====
void StructurePiece::addChildren()
{
  ;
}


// ===== _ZN14StructurePiece9createTagEv @ 0x2b00e8 =====
_DWORD *__fastcall StructurePiece::createTag(_DWORD *this)
{
  *this = 0;
  return this;
}


// ===== _ZN14StructurePieceD0Ev @ 0x2b098c =====
void __fastcall StructurePiece::~StructurePiece(StructurePiece *this)
{
  *(_DWORD *)this = &off_43F4A8;
  operator delete(this);
}


// ===== _ZN14StructurePiece18findCollisionPieceERKSt6vectorISt10unique_ptrIS_St14default_deleteIS_EESaIS4_EERK11BoundingBox @ 0x2c56b0 =====
_DWORD *__fastcall StructurePiece::findCollisionPiece(_DWORD *a1, _DWORD *a2)
{
  int v2; // r6
  int v3; // r2
  int v4; // r3
  _DWORD *result; // r0
  _DWORD *v6; // t1

  v2 = (a1[1] - *a1) >> 2;
  if ( !v2 )
    return 0;
  v3 = *a1 - 4;
  v4 = 0;
  while ( 1 )
  {
    v6 = *(_DWORD **)(v3 + 4);
    v3 += 4;
    result = v6;
    ++v4;
    if ( *a2 <= v6[4]
      && result[1] <= a2[3]
      && result[6] >= a2[2]
      && result[3] <= a2[5]
      && result[5] >= a2[1]
      && result[2] <= a2[4] )
    {
      break;
    }
    if ( v4 == v2 )
      return 0;
  }
  return result;
}


// ===== _ZN14StructurePiece11edgesLiquidEP10TileSourceRK11BoundingBox @ 0x2c5740 =====
int __fastcall StructurePiece::edgesLiquid(_DWORD *a1, TileSource *this, int *a3)
{
  int v4; // r1
  int v5; // r11
  int v6; // r7
  int v7; // r10
  int v8; // r9
  int v9; // r7
  int v10; // r8
  int v11; // r6
  int v12; // r4
  int v13; // r0
  int v14; // r3
  int v16; // r6
  int v17; // r4
  TileSource *v18; // r11
  int Material; // r0
  int v20; // r2
  int v21; // r5
  int v22; // r0
  int v23; // r4
  int v24; // r0
  int v25; // r2
  int v26; // [sp+0h] [bp-Ch]
  int v27; // [sp+4h] [bp-8h]

  v4 = a1[4];
  if ( a1[1] - 1 < *a3 )
    v5 = *a3;
  else
    v5 = a1[1] - 1;
  v6 = v4 + 1;
  v7 = a1[3] - 1;
  if ( v4 + 1 >= a3[3] )
    v6 = a3[3];
  v26 = v6;
  if ( a1[2] - 1 < a3[1] )
    v8 = a3[1];
  else
    v8 = a1[2] - 1;
  v9 = a1[6] + 1;
  v10 = a1[5] + 1;
  if ( v9 >= a3[5] )
    v9 = a3[5];
  if ( v10 >= a3[4] )
    v10 = a3[4];
  if ( v7 < a3[2] )
    v7 = a3[2];
  if ( v5 <= v26 )
  {
    v11 = v5;
    while ( v9 < v7 )
    {
LABEL_24:
      if ( ++v11 > v26 )
      {
        v16 = v5;
        v27 = v5;
        while ( v8 > v10 )
        {
LABEL_35:
          if ( ++v16 > v26 )
          {
            v5 = v27;
            goto LABEL_37;
          }
        }
        v17 = v8;
        v18 = this;
        while ( 1 )
        {
          Material = TileSource::getMaterial(v18, v16, v17, v7);
          v20 = v17++;
          v21 = Material;
          v22 = TileSource::getMaterial(v18, v16, v20, v9);
          if ( v21 )
          {
            if ( *(_BYTE *)(v21 + 4) )
              return 1;
          }
          if ( v22 && *(_BYTE *)(v22 + 4) )
            return 1;
          if ( v17 > v10 )
          {
            this = v18;
            goto LABEL_35;
          }
        }
      }
    }
    v12 = v7;
    while ( 1 )
    {
      v13 = TileSource::getMaterial(this, v11, v8, v12);
      v14 = v12++;
      if ( *(_BYTE *)(v13 + 4) || *(_BYTE *)(TileSource::getMaterial(this, v11, v10, v14) + 4) )
        return 1;
      if ( v12 > v9 )
        goto LABEL_24;
    }
  }
LABEL_37:
  if ( v9 >= v7 )
  {
    while ( v8 > v10 )
    {
LABEL_44:
      if ( ++v7 > v9 )
        return 0;
    }
    v23 = v8;
    while ( 1 )
    {
      v24 = TileSource::getMaterial(this, v5, v23, v7);
      v25 = v23++;
      if ( *(_BYTE *)(v24 + 4) || *(_BYTE *)(TileSource::getMaterial(this, v26, v25, v7) + 4) )
        return 1;
      if ( v23 > v10 )
        goto LABEL_44;
    }
  }
  return 0;
}


// ===== _ZN14StructurePiece9getWorldXEii @ 0x2c587c =====
int __fastcall StructurePiece::getWorldX(StructurePiece *this, int a2, int a3)
{
  int result; // r0

  switch ( *((_DWORD *)this + 7) )
  {
    case 0:
    case 2:
      result = *((_DWORD *)this + 1) + a2;
      break;
    case 1:
      result = *((_DWORD *)this + 4) - a3;
      break;
    case 3:
      result = *((_DWORD *)this + 1) + a3;
      break;
    default:
      result = a2;
      break;
  }
  return result;
}


// ===== _ZN14StructurePiece9getWorldYEi @ 0x2c58a8 =====
int __fastcall StructurePiece::getWorldY(StructurePiece *this, int a2)
{
  if ( *((_DWORD *)this + 7) == 255 )
    return a2;
  else
    return *((_DWORD *)this + 2) + a2;
}


// ===== _ZN14StructurePiece9getWorldZEii @ 0x2c58b8 =====
int __fastcall StructurePiece::getWorldZ(StructurePiece *this, int a2, int a3)
{
  int result; // r0

  switch ( *((_DWORD *)this + 7) )
  {
    case 0:
      result = *((_DWORD *)this + 3) + a3;
      break;
    case 1:
    case 3:
      result = *((_DWORD *)this + 3) + a2;
      break;
    case 2:
      result = *((_DWORD *)this + 6) - a3;
      break;
    default:
      result = a3;
      break;
  }
  return result;
}


// ===== _ZN14StructurePiece12getTorchDataEh @ 0x2c58e4 =====
int __fastcall StructurePiece::getTorchData(StructurePiece *this, int a2)
{
  int v2; // r3
  int result; // r0

  if ( a2 == 255 )
    return 5;
  v2 = *((_DWORD *)this + 7);
  if ( v2 != 2 )
  {
    switch ( v2 )
    {
      case 0:
        switch ( a2 )
        {
          case 0:
            goto LABEL_10;
          case 1:
            goto LABEL_13;
          case 2:
            goto LABEL_11;
          case 3:
            goto LABEL_12;
          default:
            return 5;
        }
      case 1:
        switch ( a2 )
        {
          case 0:
            goto LABEL_12;
          case 1:
            goto LABEL_10;
          case 2:
            goto LABEL_13;
          case 3:
            goto LABEL_11;
          default:
            return 5;
        }
      case 3:
        switch ( a2 )
        {
          case 0:
            goto LABEL_13;
          case 1:
            goto LABEL_10;
          case 2:
            goto LABEL_12;
          case 3:
            goto LABEL_11;
          default:
            return 5;
        }
    }
    return 5;
  }
  switch ( a2 )
  {
    case 0:
LABEL_11:
      result = 4;
      break;
    case 1:
LABEL_13:
      result = 1;
      break;
    case 2:
LABEL_10:
      result = 3;
      break;
    case 3:
LABEL_12:
      result = 2;
      break;
    default:
      return 5;
  }
  return result;
}


// ===== _ZN14StructurePiece18getOrientationDataEP4Tileh @ 0x2c5950 =====
int __fastcall StructurePiece::getOrientationData(StructurePiece *this, Tile *a2, int a3)
{
  int result; // r0
  int v4; // r3
  int v5; // r3
  int v6; // r1

  if ( a2 == (Tile *)Tile::rail )
  {
    if ( (*((_DWORD *)this + 7) & 0xFFFFFFFD) != 1 )
      return a3;
    result = (unsigned __int8)BaseRailTile::DIR_FLAT_X;
    if ( a3 == (unsigned __int8)BaseRailTile::DIR_FLAT_X )
      return (unsigned __int8)BaseRailTile::DIR_FLAT_Z;
    return result;
  }
  if ( a2 == (Tile *)Tile::door_wood || a2 == (Tile *)Tile::door_iron )
  {
    v4 = *((_DWORD *)this + 7);
    if ( v4 )
    {
      if ( v4 == 1 )
        return (a3 + 1) & 3;
      if ( v4 == 3 )
        return (a3 + 3) & 3;
      return a3;
    }
    if ( a3 == 2 )
      result = 0;
    else
      result = a3;
    if ( a3 )
      return result;
    return 2;
  }
  if ( *((_DWORD *)a2 + 21) != 10 )
  {
    if ( a2 != (Tile *)Tile::ladder )
    {
      if ( a2 != (Tile *)Tile::chest )
      {
        if ( a2 == (Tile *)Tile::torch )
          return StructurePiece::getTorchData(this, a3);
        return a3;
      }
      v6 = *((_DWORD *)this + 7);
      switch ( v6 )
      {
        case 2:
          return (unsigned __int8)Direction::DIRECTION_FACING[a3];
        case 0:
          if ( (a3 & 0xFD) == 0 )
            return (unsigned __int8)Direction::DIRECTION_FACING[Direction::DIRECTION_OPPOSITE[a3]];
          return (unsigned __int8)Direction::DIRECTION_FACING[a3];
        case 1:
          if ( a3 == 2 )
            return (int)byte_4;
          if ( a3 )
          {
LABEL_72:
            if ( a3 == 1 )
              return 2;
            else
              return a3;
          }
          return 5;
        case 3:
          if ( a3 != 2 )
          {
            if ( !a3 )
              return (int)byte_4;
            goto LABEL_72;
          }
          return 5;
      }
      return a3;
    }
    v5 = *((_DWORD *)this + 7);
    switch ( v5 )
    {
      case 0:
LABEL_35:
        if ( a3 == 3 )
          result = 2;
        else
          result = a3;
        if ( a3 == 2 )
          return 3;
        return result;
      case 1:
        if ( a3 == 2 )
          return (int)byte_4;
        if ( a3 == 3 )
          return 5;
        break;
      case 3:
        if ( a3 == 2 )
          return 5;
        if ( a3 == 3 )
          return (int)byte_4;
        break;
      default:
        return a3;
    }
    if ( a3 == 5 )
      result = 3;
    else
      result = a3;
    if ( a3 != 4 )
      return result;
    return 2;
  }
  result = *((_DWORD *)this + 7);
  if ( !result )
    goto LABEL_35;
  if ( result != 1 )
  {
    if ( result != 3 )
      return a3;
    if ( a3 )
    {
      if ( a3 != 1 )
      {
        if ( a3 == 2 )
        {
          return 1;
        }
        else if ( a3 == 3 )
        {
          return 0;
        }
        else
        {
          return a3;
        }
      }
      return result;
    }
    return 2;
  }
  switch ( a3 )
  {
    case 0:
      return 2;
    case 1:
      return 3;
    case 2:
      return 0;
    case 3:
      return 1;
  }
  return a3;
}


// ===== _ZN14StructurePiece14generateAirBoxEP10TileSourceRK11BoundingBoxiiiiii @ 0x2c5ae8 =====
int __fastcall StructurePiece::generateAirBox(
        int result,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  int *i; // r5
  int j; // r6
  int v12; // r4
  char v13; // r9
  char v14; // r8
  int v15; // r3
  int (__fastcall *v16)(int *, int, _BYTE *, int, int, int, int); // r12
  int v17; // [sp+4h] [bp-28h]
  _BYTE v20[8]; // [sp+24h] [bp-8h] BYREF

  for ( i = (int *)result; a8 >= a5; ++a5 )
  {
    for ( j = a4; a7 >= j; ++j )
    {
      v12 = a6;
      if ( a6 <= a9 )
      {
        v13 = FullTile::AIR;
        v14 = HIBYTE(FullTile::AIR);
        do
        {
          v15 = *i;
          v20[0] = v13;
          v16 = *(int (__fastcall **)(int *, int, _BYTE *, int, int, int, int))(v15 + 24);
          v17 = v12++;
          v20[1] = v14;
          result = v16(i, a2, v20, j, a5, v17, a3);
        }
        while ( a9 >= v12 );
      }
    }
  }
  return result;
}


// ===== _ZN14StructurePiece11generateBoxEP10TileSourceRK11BoundingBoxiiiiii6TileIDhS5_hb @ 0x2c5b74 =====
int __fastcall StructurePiece::generateBox(int a1)
{
  return (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 28))(a1);
}


// ===== _ZN14StructurePiece11generateBoxEP10TileSourceRK11BoundingBoxS4_6TileIDS5_b @ 0x2c5bcc =====
int __fastcall StructurePiece::generateBox(int a1, int a2, int a3, int *a4, int a5, char *a6, unsigned __int8 a7)
{
  int v7; // r9
  int v8; // r8
  int v9; // r12
  char v10; // r6
  int v11; // r10
  int v12; // r11
  int v13; // r3
  int (__fastcall *v14)(int, int, int, int, int, int, int, int, int, _BYTE *, _BYTE *, _DWORD); // r5
  _BYTE v16[4]; // [sp+20h] [bp-4h] BYREF
  _BYTE v17[8]; // [sp+24h] [bp+0h] BYREF

  v7 = a4[1];
  v8 = a4[2];
  v9 = a4[3];
  v10 = *a6;
  v11 = a4[4];
  v12 = a4[5];
  v13 = *a4;
  v14 = *(int (__fastcall **)(int, int, int, int, int, int, int, int, int, _BYTE *, _BYTE *, _DWORD))(*(_DWORD *)a1 + 28);
  v16[0] = v17[0];
  v17[0] = v10;
  v16[1] = 0;
  v17[1] = 0;
  return v14(a1, a2, a3, v13, v7, v8, v9, v11, v12, v16, v17, a7);
}


// ===== _ZN14StructurePiece18maybeGenerateBlockEP10TileSourceRK11BoundingBoxR6Randomfiii6TileIDh @ 0x2c5c38 =====
int __fastcall StructurePiece::maybeGenerateBlock(
        int result,
        int a2,
        int a3,
        _DWORD *a4,
        float a5,
        int a6,
        int a7,
        int a8,
        char *a9,
        char a10)
{
  int v10; // r4
  _DWORD *v12; // r8
  int v13; // r4
  _DWORD *v14; // r9
  int v15; // r2
  int v16; // r6
  _DWORD *v17; // r4
  int v18; // r8
  int v19; // r10
  int v20; // r5
  unsigned int v21; // r6
  int v22; // r8
  unsigned int v23; // r6
  unsigned int v24; // r5
  float v25; // s14
  int (__fastcall *v26)(int, int, _BYTE *, int, int, int, int); // r4
  char v27; // r5
  unsigned int v28; // r6
  _DWORD *v29; // r5
  int v30; // r4
  _BYTE v31[8]; // [sp+14h] [bp-8h] BYREF

  v10 = a4[625];
  if ( v10 < 624 )
  {
    v22 = v10 + 1;
    v23 = a4[v10 + 1];
  }
  else
  {
    if ( v10 == 625 )
    {
      v28 = 5489;
      v29 = a4;
      v30 = 1;
      a4[1] = 5489;
      do
      {
        ++v29;
        v28 = v30 + 1812433253 * (v28 ^ (v28 >> 30));
        ++v30;
        v29[1] = v28;
      }
      while ( v30 != 624 );
      a4[625] = 624;
    }
    v12 = a4;
    v13 = 0;
    do
    {
      v14 = &a4[v13];
      v15 = v12[398];
      ++v13;
      v16 = v12[2] & 0x7FFFFFFF;
      ++v12;
      v14[1] = v15 ^ ((v16 | v14[1] & 0x80000000) >> 1) ^ Random::genrand_int32(void)::mag01[v16 & 1];
    }
    while ( v13 != 227 );
    v17 = a4;
    v18 = 227;
    do
    {
      ++v18;
      v19 = v17[229] & 0x7FFFFFFF;
      v20 = v17[1];
      v21 = v17[228] & 0x80000000;
      ++v17;
      v17[227] = v20 ^ ((v19 | v21) >> 1) ^ Random::genrand_int32(void)::mag01[(v19 | v21) & 1];
    }
    while ( v18 != 623 );
    v22 = 1;
    v23 = a4[1];
    a4[624] = Random::genrand_int32(void)::mag01[v23 & 1] ^ a4[397] ^ ((v23 & 0x7FFFFFFF | a4[624] & 0x80000000) >> 1);
  }
  a4[625] = v22;
  v24 = ((v23 ^ (v23 >> 11)) << 7) & 0x9D2C5680 ^ v23 ^ (v23 >> 11);
  v25 = (double)((v24 << 15) & 0xEFC60000 ^ v24 ^ (((v24 << 15) & 0xEFC60000 ^ v24) >> 18)) * 2.32830644e-10;
  if ( a5 > v25 )
  {
    v26 = *(int (__fastcall **)(int, int, _BYTE *, int, int, int, int))(*(_DWORD *)result + 24);
    v27 = *a9;
    v31[1] = a10;
    v31[0] = v27;
    return v26(result, a2, v31, a6, a7, a8, a3);
  }
  return result;
}


// ===== _ZN14StructurePiece19generateAirColumnUpEP10TileSourceiiiRK11BoundingBox @ 0x2c5dd0 =====
TileSource *__fastcall StructurePiece::generateAirColumnUp(
        StructurePiece *a1,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        int *a6)
{
  int WorldX; // r6
  int WorldY; // r4
  TileSource *result; // r0
  int v13; // r7
  bool v14; // cc
  int v15; // r2
  unsigned __int8 v16[8]; // [sp+8h] [bp-8h] BYREF

  WorldX = StructurePiece::getWorldX(a1, a3, a5);
  WorldY = StructurePiece::getWorldY(a1, a4);
  result = (TileSource *)StructurePiece::getWorldZ(a1, a3, a5);
  v13 = (int)result;
  if ( WorldX >= *a6
    && WorldX <= a6[3]
    && (int)result >= a6[2]
    && (int)result <= a6[5]
    && WorldY >= a6[1]
    && WorldY <= a6[4] )
  {
    while ( 1 )
    {
      result = (TileSource *)TileSource::isEmptyTile(a2, WorldX, WorldY, v13);
      if ( result )
        break;
      v14 = WorldY <= 126;
      v15 = WorldY;
      result = a2;
      ++WorldY;
      if ( !v14 )
        break;
      v16[0] = 0;
      v16[1] = 0;
      TileSource::setTileAndData(a2, WorldX, v15, v13, v16, 4);
    }
  }
  return result;
}


// ===== _ZN14StructurePiece11createChestEP10TileSourceRK11BoundingBoxR6RandomiiiiRKSt6vectorI19WeighedTreasureItemSaIS8_EEi @ 0x2c5e78 =====
int __fastcall StructurePiece::createChest(
        StructurePiece *a1,
        const TilePos *a2,
        int *a3,
        Random *a4,
        int a5,
        int a6,
        int a7,
        unsigned __int8 a8,
        int **a9,
        int a10)
{
  int WorldX; // r8
  int WorldY; // r7
  int WorldZ; // r5
  unsigned __int8 OrientationData; // r6
  TileEntity *TileEntity; // r2
  unsigned __int8 v20[12]; // [sp+8h] [bp-Ch] BYREF

  WorldX = StructurePiece::getWorldX(a1, a5, a7);
  WorldY = StructurePiece::getWorldY(a1, a6);
  WorldZ = StructurePiece::getWorldZ(a1, a5, a7);
  OrientationData = StructurePiece::getOrientationData(a1, (Tile *)Tile::chest, a8);
  if ( WorldX < *a3 )
    return 0;
  if ( WorldX > a3[3] )
    return 0;
  if ( WorldZ < a3[2] )
    return 0;
  if ( WorldZ > a3[5] )
    return 0;
  if ( WorldY < a3[1] )
    return 0;
  if ( WorldY > a3[4] )
    return 0;
  TileSource::getTile((TileSource *)v20, a2, WorldX, WorldY, WorldZ);
  if ( v20[0] == *(unsigned __int8 *)(Tile::chest + 68) )
    return 0;
  v20[0] = *(_BYTE *)(Tile::chest + 68);
  v20[1] = OrientationData;
  TileSource::setTileAndData(a2, WorldX, WorldY, WorldZ, v20, 4);
  TileEntity = TileSource::getTileEntity(a2, WorldX, WorldY, WorldZ);
  if ( TileEntity )
    WeighedTreasureItem::addChestItems(a4, a9, (int)TileEntity + 96, a10);
  return 1;
}


// ===== _ZN14StructurePiece14getTotalWeightERKSt6vectorI11PieceWeightSaIS1_EE @ 0x2c5f68 =====
int __fastcall StructurePiece::getTotalWeight(_DWORD *a1)
{
  _DWORD *v1; // r3
  int v2; // r6
  int v3; // r2
  int result; // r0
  int v5; // r4
  int v6; // r1
  int v7; // r1

  v1 = (_DWORD *)*a1;
  v2 = -858993459 * ((a1[1] - *a1) >> 2);
  v3 = 0;
  result = 0;
  v5 = 0;
  if ( !v2 )
    return -1;
  do
  {
    v6 = v1[3];
    ++v3;
    if ( v6 > 0 && v6 > v1[2] )
      v5 = 1;
    v7 = v1[1];
    v1 += 5;
    result += v7;
  }
  while ( v3 != v2 );
  if ( !v5 )
    return -1;
  return result;
}


// ===== _ZN14StructurePiece12_getWorldPosEiii @ 0x2c5fb0 =====
StructurePiece *__fastcall StructurePiece::_getWorldPos(
        StructurePiece *this,
        StructurePiece *a2,
        int a3,
        int a4,
        int a5)
{
  int WorldX; // r9
  int WorldY; // r8
  int WorldZ; // r0

  WorldX = StructurePiece::getWorldX(a2, a3, a5);
  WorldY = StructurePiece::getWorldY(a2, a4);
  WorldZ = StructurePiece::getWorldZ(a2, a3, a5);
  *(_DWORD *)this = WorldX;
  *((_DWORD *)this + 1) = WorldY;
  *((_DWORD *)this + 2) = WorldZ;
  return this;
}


// ===== _ZN14StructurePiece13getBrightnessEiiiP10TileSource @ 0x2c5ff0 =====
StructurePiece *__fastcall StructurePiece::getBrightness(
        StructurePiece *this,
        StructurePiece *a2,
        int a3,
        int a4,
        TileSource *a5,
        TileSource *a6)
{
  _DWORD v8[3]; // [sp+8h] [bp-1Ch] BYREF
  int v9[4]; // [sp+14h] [bp-10h] BYREF

  StructurePiece::_getWorldPos((StructurePiece *)v8, a2, a3, a4 + 1, (int)a5);
  v9[2] = v8[2];
  v9[0] = v8[0];
  v9[1] = v8[1] + 1;
  TileSource::getBrightness((char *)this, a6, &LightLayer::Sky, v9);
  return this;
}


// ===== _ZN14StructurePiece10createDoorEP10TileSourceRK11BoundingBoxR6Randomiiii @ 0x2c6038 =====
LevelChunk *__fastcall StructurePiece::createDoor(
        StructurePiece *a1,
        DoorItem *a2,
        _DWORD *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  LevelChunk *result; // r0
  Tile *v11; // [sp+8h] [bp-14h]
  TileSource *v12; // [sp+Ch] [bp-10h] BYREF
  int v13; // [sp+10h] [bp-Ch]
  int v14; // [sp+14h] [bp-8h]

  result = StructurePiece::_getWorldPos((StructurePiece *)&v12, a1, a5, a6, a7);
  if ( (int)v12 >= *a3 && (int)v12 <= a3[3] && v14 >= a3[2] && v14 <= a3[5] && v13 >= a3[1] && v13 <= a3[4] )
    return DoorItem::place(a2, v12, v13, v14, a8, Tile::door_wood, v11);
  return result;
}


// ===== _ZN14StructurePiece8getBlockEP10TileSourceiiiRK11BoundingBox @ 0x2c60a0 =====
TileSource *__fastcall StructurePiece::getBlock(
        TileSource *a1,
        StructurePiece *a2,
        const TilePos *a3,
        int a4,
        int a5,
        int a6,
        _DWORD *a7)
{
  int v10; // [sp+Ch] [bp+0h] BYREF
  int v11; // [sp+10h] [bp+4h]
  int v12; // [sp+14h] [bp+8h]

  StructurePiece::_getWorldPos((StructurePiece *)&v10, a2, a4, a5, a6);
  if ( v10 < *a7 || v10 > a7[3] || v12 < a7[2] || v12 > a7[5] || v11 < a7[1] || v11 > a7[4] )
    *(_BYTE *)a1 = TileID::AIR;
  else
    TileSource::getTile(a1, a3, (const TilePos *)&v10);
  return a1;
}


// ===== _ZN14StructurePiece11generateBoxEP10TileSourceRK11BoundingBoxiiiiiibR6RandomP13BlockSelector @ 0x2c6110 =====
int __fastcall StructurePiece::generateBox(
        StructurePiece *a1,
        const TilePos *a2,
        _DWORD *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        char a10,
        int a11,
        _BYTE *a12)
{
  int result; // r0
  int v16; // r6
  int v17; // r5
  bool v18; // zf
  int v19; // r3
  bool v20; // zf
  int v21; // r3
  int v22; // r3
  int v23; // r4
  _BYTE *v24; // r8
  bool v25; // zf
  int v26; // r2
  void (__fastcall *v27)(StructurePiece *, const TilePos *, char *, int, int, int, _DWORD *); // r12
  int v28; // r3
  int v29; // r4
  void (__fastcall *v30)(StructurePiece *, const TilePos *, char *, int, int, int, _DWORD *); // r12
  int v31; // r3
  int v32; // r4
  char v33; // lr
  void (__fastcall *v34)(StructurePiece *, const TilePos *, char *, int, int, int, _DWORD *); // r12
  char v35; // lr
  void (__fastcall *v36)(StructurePiece *, const TilePos *, char *, int, int, int, _DWORD *); // r12
  int v37; // r3
  int v38; // r4
  void (__fastcall *v39)(StructurePiece *, const TilePos *, char *, int, int, int, _DWORD *); // r12
  int v40; // r3
  int v41; // r4
  bool v42; // zf
  int v43; // r2
  void (__fastcall *v44)(StructurePiece *, const TilePos *, char *, int, int, int, _DWORD *); // r12
  int v45; // r3
  int v46; // r4
  char v47; // lr
  void (__fastcall *v48)(StructurePiece *, const TilePos *, char *, int, int, int, _DWORD *); // r12
  int v49; // [sp+4h] [bp-30h]
  int v50; // [sp+4h] [bp-30h]
  int v51; // [sp+4h] [bp-30h]
  char v53; // [sp+18h] [bp-1Ch]
  char v54; // [sp+18h] [bp-1Ch]
  char v55; // [sp+18h] [bp-1Ch]
  char v56; // [sp+18h] [bp-1Ch]
  int v58; // [sp+20h] [bp-14h]
  char v59; // [sp+2Ch] [bp-8h] BYREF
  char v60; // [sp+2Dh] [bp-7h]

  result = a5;
  if ( a5 <= a8 )
  {
    v16 = a5;
    do
    {
      if ( a4 <= a7 )
      {
        v17 = a4;
        v18 = v16 == a5;
        if ( v16 != a5 )
          v18 = v16 == a8;
        v19 = v18;
        v58 = v19;
        do
        {
          if ( a6 <= a9 )
          {
            v20 = v17 == a4;
            if ( v17 != a4 )
              v20 = v17 == a7;
            v21 = v20;
            if ( a10 )
            {
              if ( v21 )
              {
                v31 = (int)a12;
                v32 = a6;
                v24 = (_BYTE *)v31;
                if ( v58 )
                {
                  do
                  {
                    StructurePiece::getBlock((TileSource *)&v59, a1, a2, v17, v16, v32, a3);
                    if ( v59 )
                    {
                      (*(void (__fastcall **)(_BYTE *, int, int, int, int, int))(*(_DWORD *)v24 + 8))(
                        v24,
                        a11,
                        v17,
                        v16,
                        v32,
                        1);
                      v35 = v24[5];
                      v36 = *(void (__fastcall **)(StructurePiece *, const TilePos *, char *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
                      v59 = v24[4];
                      v60 = v35;
                      v36(a1, a2, &v59, v17, v16, v32, a3);
                    }
                    ++v32;
                  }
                  while ( a9 >= v32 );
                }
                else
                {
                  do
                  {
                    StructurePiece::getBlock((TileSource *)&v59, a1, a2, v17, v16, v32, a3);
                    if ( v59 )
                    {
                      (*(void (__fastcall **)(_BYTE *, int, int, int, int, int))(*(_DWORD *)v24 + 8))(
                        v24,
                        a11,
                        v17,
                        v16,
                        v32,
                        1);
                      v33 = v24[5];
                      v34 = *(void (__fastcall **)(StructurePiece *, const TilePos *, char *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
                      v59 = v24[4];
                      v60 = v33;
                      v34(a1, a2, &v59, v17, v16, v32, a3);
                    }
                    ++v32;
                  }
                  while ( a9 >= v32 );
                }
              }
              else if ( v58 )
              {
                v45 = (int)a12;
                v46 = a6;
                v24 = (_BYTE *)v45;
                do
                {
                  StructurePiece::getBlock((TileSource *)&v59, a1, a2, v17, v16, v46, a3);
                  if ( v59 )
                  {
                    (*(void (__fastcall **)(_BYTE *, int, int, int, int, int))(*(_DWORD *)v24 + 8))(
                      v24,
                      a11,
                      v17,
                      v16,
                      v46,
                      1);
                    v47 = v24[5];
                    v48 = *(void (__fastcall **)(StructurePiece *, const TilePos *, char *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
                    v59 = v24[4];
                    v60 = v47;
                    v48(a1, a2, &v59, v17, v16, v46, a3);
                  }
                  ++v46;
                }
                while ( a9 >= v46 );
              }
              else
              {
                v40 = (int)a12;
                v41 = a6;
                v24 = (_BYTE *)v40;
                do
                {
                  StructurePiece::getBlock((TileSource *)&v59, a1, a2, v17, v16, v41, a3);
                  if ( v59 )
                  {
                    v42 = v41 == a6;
                    if ( v41 != a6 )
                      v42 = v41 == a9;
                    v43 = v42;
                    (*(void (__fastcall **)(_BYTE *, int, int, int, int, int))(*(_DWORD *)v24 + 8))(
                      v24,
                      a11,
                      v17,
                      v16,
                      v41,
                      v43);
                    v56 = v24[4];
                    v44 = *(void (__fastcall **)(StructurePiece *, const TilePos *, char *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
                    v60 = v24[5];
                    v59 = v56;
                    v44(a1, a2, &v59, v17, v16, v41, a3);
                  }
                  ++v41;
                }
                while ( a9 >= v41 );
              }
            }
            else if ( v58 )
            {
              v28 = (int)a12;
              v29 = a6;
              v24 = (_BYTE *)v28;
              do
              {
                (*(void (__fastcall **)(_BYTE *, int, int, int, int, int))(*(_DWORD *)v24 + 8))(
                  v24,
                  a11,
                  v17,
                  v16,
                  v29,
                  1);
                v54 = v24[4];
                v30 = *(void (__fastcall **)(StructurePiece *, const TilePos *, char *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
                v50 = v29++;
                v60 = v24[5];
                v59 = v54;
                v30(a1, a2, &v59, v17, v16, v50, a3);
              }
              while ( a9 >= v29 );
            }
            else if ( v21 )
            {
              v37 = (int)a12;
              v38 = a6;
              v24 = (_BYTE *)v37;
              do
              {
                (*(void (__fastcall **)(_BYTE *, int, int, int, int, int))(*(_DWORD *)v24 + 8))(
                  v24,
                  a11,
                  v17,
                  v16,
                  v38,
                  1);
                v55 = v24[4];
                v39 = *(void (__fastcall **)(StructurePiece *, const TilePos *, char *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
                v51 = v38++;
                v60 = v24[5];
                v59 = v55;
                v39(a1, a2, &v59, v17, v16, v51, a3);
              }
              while ( a9 >= v38 );
            }
            else
            {
              v22 = (int)a12;
              v23 = a6;
              v24 = (_BYTE *)v22;
              do
              {
                v25 = v23 == a6;
                if ( v23 != a6 )
                  v25 = v23 == a9;
                v26 = v25;
                (*(void (__fastcall **)(_BYTE *, int, int, int, int, int))(*(_DWORD *)v24 + 8))(
                  v24,
                  a11,
                  v17,
                  v16,
                  v23,
                  v26);
                v53 = v24[4];
                v27 = *(void (__fastcall **)(StructurePiece *, const TilePos *, char *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
                v49 = v23++;
                v60 = v24[5];
                v59 = v53;
                v27(a1, a2, &v59, v17, v16, v49, a3);
              }
              while ( a9 >= v23 );
            }
            a12 = v24;
          }
          ++v17;
        }
        while ( a7 >= v17 );
      }
      result = a8;
      ++v16;
    }
    while ( a8 >= v16 );
  }
  return result;
}


// ===== _ZN14StructurePiece11generateBoxEP10TileSourceRK11BoundingBoxS4_bR6RandomP13BlockSelector @ 0x2c6478 =====
int __fastcall StructurePiece::generateBox(
        StructurePiece *a1,
        const TilePos *a2,
        _DWORD *a3,
        int *a4,
        char a5,
        int a6,
        _BYTE *a7)
{
  return StructurePiece::generateBox(a1, a2, a3, *a4, a4[1], a4[2], a4[3], a4[4], a4[5], a5, a6, a7);
}


// ===== _ZN14StructurePiece16generateMaybeBoxEP10TileSourceRK11BoundingBoxR6Randomfiiiiii6TileIDS7_b10Brightness @ 0x2c64b8 =====
int __fastcall StructurePiece::generateMaybeBox(
        StructurePiece *a1,
        const TilePos *a2,
        _DWORD *a3,
        _DWORD *a4,
        float a5,
        int a6,
        int a7,
        TileSource *a8,
        int a9,
        int a10,
        TileSource *a11,
        char *a12,
        char *a13,
        char a14,
        _BYTE *a15)
{
  int result; // r0
  int v17; // r10
  bool v18; // zf
  int v19; // r6
  TileSource *v20; // r5
  bool v21; // zf
  int v22; // r6
  int v23; // r2
  _DWORD *v24; // r3
  int v25; // r1
  _DWORD *v26; // r2
  int v27; // r7
  int v28; // r0
  _DWORD *v29; // r3
  int v30; // r2
  int v31; // r6
  int v32; // r1
  int v33; // r2
  unsigned int v34; // r3
  unsigned int v35; // r3
  float v36; // s14
  bool v37; // zf
  _DWORD *v38; // r3
  _DWORD *v39; // r1
  int v40; // r3
  unsigned int v41; // r2
  StructurePiece *v42; // r0
  int v43; // r3
  const TilePos *v44; // r1
  void (__fastcall *v45)(StructurePiece *, const TilePos *, _BYTE *, int, int, TileSource *, _DWORD *); // r7
  char v46; // lr
  int v47; // [sp+14h] [bp-30h]
  int v51; // [sp+30h] [bp-14h]
  int v52; // [sp+34h] [bp-10h]
  _BYTE v53[8]; // [sp+3Ch] [bp-8h] BYREF

  result = a10;
  if ( a7 <= a10 )
  {
    v47 = a7;
    while ( a6 > a9 )
    {
LABEL_37:
      result = a10;
      if ( a10 < ++v47 )
        return result;
    }
    v17 = a6;
    v18 = v47 == a7;
    if ( v47 != a7 )
      v18 = v47 == a10;
    v19 = v18;
    v51 = v19;
    while ( (int)a8 > (int)a11 )
    {
LABEL_36:
      if ( a9 < ++v17 )
        goto LABEL_37;
    }
    v20 = a8;
    v21 = v17 == a6;
    if ( v17 != a6 )
      v21 = v17 == a9;
    v22 = v21;
    v52 = v22;
    while ( 1 )
    {
      v23 = a4[625];
      if ( v23 < 624 )
      {
        v38 = &a4[v23];
        v33 = v23 + 1;
        v34 = v38[1];
      }
      else
      {
        if ( v23 == 625 )
        {
          v39 = a4;
          v40 = 1;
          v41 = 5489;
          a4[1] = 5489;
          do
          {
            ++v39;
            v41 = v40 + 1812433253 * (v41 ^ (v41 >> 30));
            ++v40;
            v39[1] = v41;
          }
          while ( v40 != 624 );
          a4[625] = 624;
        }
        v24 = a4;
        v25 = 0;
        do
        {
          v26 = &a4[v25];
          v27 = v24[398];
          ++v25;
          v28 = v24[2] & 0x7FFFFFFF;
          ++v24;
          v26[1] = v27 ^ ((v28 | v26[1] & 0x80000000) >> 1) ^ Random::genrand_int32(void)::mag01[v28 & 1];
        }
        while ( v25 != 227 );
        v29 = a4;
        v30 = 396;
        do
        {
          v31 = v29[228];
          --v30;
          v32 = v29[229];
          ++v29;
          v29[227] = *v29 ^ ((v32 & 0x7FFFFFFF | v31 & 0x80000000) >> 1) ^ Random::genrand_int32(void)::mag01[v32 & 1];
        }
        while ( v30 );
        v33 = 1;
        v34 = a4[1];
        a4[624] = Random::genrand_int32(void)::mag01[v34 & 1]
                ^ a4[397]
                ^ ((v34 & 0x7FFFFFFF | a4[624] & 0x80000000) >> 1);
      }
      a4[625] = v33;
      v35 = v34 ^ (v34 >> 11) ^ ((v34 ^ (v34 >> 11)) << 7) & 0x9D2C5680;
      v36 = (double)((v35 << 15) & 0xEFC60000 ^ v35 ^ (((v35 << 15) & 0xEFC60000 ^ v35) >> 18)) * 2.32830644e-10;
      if ( a5 < v36 )
        goto LABEL_35;
      if ( a14 )
      {
        StructurePiece::getBlock((TileSource *)v53, a1, a2, v17, v47, (int)v20, a3);
        if ( !v53[0] )
          goto LABEL_35;
        if ( !*a15 )
          goto LABEL_27;
      }
      else if ( !*a15 )
      {
        goto LABEL_27;
      }
      StructurePiece::getBrightness((StructurePiece *)v53, a1, v17, v47, v20, a2);
      if ( v53[0] < (unsigned int)(unsigned __int8)*a15 )
      {
LABEL_27:
        if ( v51 || v52 )
          goto LABEL_33;
        v37 = v20 == a11;
        if ( v20 != a11 )
          v37 = v20 == a8;
        if ( v37 )
        {
LABEL_33:
          v42 = a1;
          v43 = v17;
          v44 = a2;
          v45 = *(void (__fastcall **)(StructurePiece *, const TilePos *, _BYTE *, int, int, TileSource *, _DWORD *))(*(_DWORD *)a1 + 24);
          v46 = *a12;
        }
        else
        {
          v42 = a1;
          v43 = v17;
          v44 = a2;
          v45 = *(void (__fastcall **)(StructurePiece *, const TilePos *, _BYTE *, int, int, TileSource *, _DWORD *))(*(_DWORD *)a1 + 24);
          v46 = *a13;
        }
        v53[1] = 0;
        v53[0] = v46;
        v45(v42, v44, v53, v43, v47, v20, a3);
      }
LABEL_35:
      v20 = (TileSource *)((char *)v20 + 1);
      if ( (int)a11 < (int)v20 )
        goto LABEL_36;
    }
  }
  return result;
}


// ===== _ZN14StructurePiece23generateUpperHalfSphereEP10TileSourceRK11BoundingBoxiiiiii6TileIDb @ 0x2c6748 =====
TileSource *__fastcall StructurePiece::generateUpperHalfSphere(
        StructurePiece *a1,
        const TilePos *a2,
        _DWORD *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        char *a10,
        char a11)
{
  TileSource *result; // r0
  float v15; // s20
  float v16; // s17
  float v17; // s21
  float v18; // s19
  int v19; // r6
  float v20; // s20
  float v21; // s17
  int v22; // r11
  int v23; // r7
  float v24; // s16
  int (__fastcall *v25)(StructurePiece *, const TilePos *, char *, int, int, int, _DWORD *); // r12
  int v26; // r3
  int v27; // r10
  _DWORD *v28; // r7
  int (__fastcall *v29)(StructurePiece *, const TilePos *, char *, int, int, int, _DWORD *); // r12
  int v30; // [sp+4h] [bp-28h]
  char v31; // [sp+14h] [bp-18h]
  char v32; // [sp+14h] [bp-18h]
  char v34; // [sp+24h] [bp-8h] BYREF
  char v35; // [sp+25h] [bp-7h]

  result = (TileSource *)(a8 - a5 + 1);
  v15 = (float)(a7 - a4 + 1) * 0.5;
  v16 = (float)(a9 - a6 + 1) * 0.5;
  v17 = (float)a4 + v15;
  v18 = v16 + (float)a6;
  if ( a8 >= a5 )
  {
    v19 = a5;
    v20 = 1.0 / v15;
    v21 = 1.0 / v16;
    while ( a7 < a4 )
    {
LABEL_13:
      if ( a8 < ++v19 )
        return result;
    }
    v22 = a4;
    while ( 1 )
    {
      while ( a9 < a6 )
      {
LABEL_12:
        if ( a7 < ++v22 )
          goto LABEL_13;
      }
      v23 = a6;
      v24 = (float)((float)((float)(v19 - a5) * (float)(1.0 / (float)(a8 - a5 + 1)))
                  * (float)((float)(v19 - a5) * (float)(1.0 / (float)(a8 - a5 + 1))))
          + (float)((float)((float)((float)v22 - v17) * v20) * (float)((float)((float)v22 - v17) * v20));
      if ( !a11 )
      {
        do
        {
          while ( (float)(v24
                        + (float)((float)((float)((float)v23 - v18) * v21) * (float)((float)((float)v23 - v18) * v21))) > 1.05 )
          {
            if ( a9 < ++v23 )
              goto LABEL_12;
          }
          v31 = *a10;
          v25 = *(int (__fastcall **)(StructurePiece *, const TilePos *, char *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
          v35 = 0;
          v30 = v23++;
          v34 = v31;
          result = (TileSource *)v25(a1, a2, &v34, v22, v19, v30, a3);
        }
        while ( a9 >= v23 );
        goto LABEL_12;
      }
      v26 = (int)a3;
      v27 = a6;
      v28 = (_DWORD *)v26;
      do
      {
        result = StructurePiece::getBlock((TileSource *)&v34, a1, a2, v22, v19, v27, v28);
        if ( v34 )
        {
          if ( (float)(v24 + (float)((float)((float)((float)v27 - v18) * v21) * (float)((float)((float)v27 - v18) * v21))) <= 1.05 )
          {
            v32 = *a10;
            v29 = *(int (__fastcall **)(StructurePiece *, const TilePos *, char *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
            v35 = 0;
            v34 = v32;
            result = (TileSource *)v29(a1, a2, &v34, v22, v19, v27, v28);
          }
        }
        ++v27;
      }
      while ( a9 >= v27 );
      ++v22;
      a3 = v28;
      if ( a7 < v22 )
        goto LABEL_13;
    }
  }
  return result;
}


// ===== _ZN14StructurePiece11generateBoxEP10TileSourceRK11BoundingBoxiiiiii8FullTileS5_b @ 0x2c6928 =====
int __fastcall StructurePiece::generateBox(
        StructurePiece *a1,
        const TilePos *a2,
        _DWORD *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        char *a10,
        char *a11,
        char a12)
{
  int result; // r0
  bool v17; // zf
  int v18; // r5
  int v19; // r5
  bool v20; // zf
  int v21; // r3
  StructurePiece *v22; // r10
  int v23; // r4
  bool v24; // zf
  char *v25; // r2
  void (__fastcall *v26)(StructurePiece *, const TilePos *, char *, int, int, int, _DWORD *); // r12
  char v27; // lr
  StructurePiece *v28; // r3
  int v29; // r4
  StructurePiece *v30; // r9
  char v31; // lr
  void (__fastcall *v32)(StructurePiece *, const TilePos *, char *, int, int, int, _DWORD *); // r12
  char v33; // lr
  void (__fastcall *v34)(StructurePiece *, const TilePos *, char *, int, int, int, _DWORD *); // r12
  int v35; // r7
  char v36; // lr
  void (__fastcall *v37)(StructurePiece *, const TilePos *, char *, int, int, int, _DWORD *); // r12
  StructurePiece *v38; // r3
  int v39; // r4
  StructurePiece *v40; // r9
  char v41; // lr
  void (__fastcall *v42)(StructurePiece *, const TilePos *, char *, int, int, int, _DWORD *); // r12
  int v43; // r6
  bool v44; // zf
  char *v45; // r2
  void (__fastcall *v46)(StructurePiece *, const TilePos *, char *, int, int, int, _DWORD *); // r12
  char v47; // lr
  int v48; // r7
  char v49; // lr
  void (__fastcall *v50)(StructurePiece *, const TilePos *, char *, int, int, int, _DWORD *); // r12
  int v51; // r7
  char v52; // lr
  void (__fastcall *v53)(StructurePiece *, const TilePos *, char *, int, int, int, _DWORD *); // r12
  int v54; // [sp+4h] [bp-38h]
  int v55; // [sp+4h] [bp-38h]
  int v56; // [sp+4h] [bp-38h]
  int v57; // [sp+4h] [bp-38h]
  int v58; // [sp+10h] [bp-2Ch]
  char *v59; // [sp+10h] [bp-2Ch]
  int v60; // [sp+10h] [bp-2Ch]
  int v61; // [sp+10h] [bp-2Ch]
  int v62; // [sp+14h] [bp-28h]
  int v65; // [sp+24h] [bp-18h]
  char v66; // [sp+30h] [bp-Ch] BYREF
  char v67; // [sp+31h] [bp-Bh]

  result = a8;
  if ( a5 <= a8 )
  {
    v62 = a5;
    do
    {
      if ( a4 <= a7 )
      {
        v17 = v62 == a5;
        if ( v62 != a5 )
          v17 = v62 == a8;
        v18 = v17;
        v65 = v18;
        v19 = a4;
        do
        {
          if ( a6 <= a9 )
          {
            v20 = v19 == a4;
            if ( v19 != a4 )
              v20 = v19 == a7;
            v21 = v20;
            if ( a12 )
            {
              if ( v21 )
              {
                if ( v65 )
                {
                  v58 = a9;
                  v35 = a6;
                  do
                  {
                    StructurePiece::getBlock((TileSource *)&v66, a1, a2, v19, v62, v35, a3);
                    if ( v66 != TileID::AIR )
                    {
                      v36 = a10[1];
                      v37 = *(void (__fastcall **)(StructurePiece *, const TilePos *, char *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
                      v66 = *a10;
                      v67 = v36;
                      v37(a1, a2, &v66, v19, v62, v35, a3);
                    }
                    ++v35;
                  }
                  while ( v58 >= v35 );
                  a9 = v58;
                }
                else
                {
                  v61 = a9;
                  v51 = a6;
                  do
                  {
                    StructurePiece::getBlock((TileSource *)&v66, a1, a2, v19, v62, v51, a3);
                    if ( v66 != TileID::AIR )
                    {
                      v52 = a10[1];
                      v53 = *(void (__fastcall **)(StructurePiece *, const TilePos *, char *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
                      v66 = *a10;
                      v67 = v52;
                      v53(a1, a2, &v66, v19, v62, v51, a3);
                    }
                    ++v51;
                  }
                  while ( v61 >= v51 );
                  a9 = v61;
                }
              }
              else if ( v65 )
              {
                v60 = a9;
                v48 = a6;
                do
                {
                  StructurePiece::getBlock((TileSource *)&v66, a1, a2, v19, v62, v48, a3);
                  if ( v66 != TileID::AIR )
                  {
                    v49 = a10[1];
                    v50 = *(void (__fastcall **)(StructurePiece *, const TilePos *, char *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
                    v66 = *a10;
                    v67 = v49;
                    v50(a1, a2, &v66, v19, v62, v48, a3);
                  }
                  ++v48;
                }
                while ( v60 >= v48 );
                a9 = v60;
              }
              else
              {
                v59 = a10;
                v43 = a6;
                do
                {
                  StructurePiece::getBlock((TileSource *)&v66, a1, a2, v19, v62, v43, a3);
                  if ( v66 != TileID::AIR )
                  {
                    v44 = v43 == a6;
                    if ( v43 != a6 )
                      v44 = v43 == a9;
                    if ( v44 )
                      v45 = v59;
                    else
                      v45 = a11;
                    v46 = *(void (__fastcall **)(StructurePiece *, const TilePos *, char *, int, int, int, _DWORD *))(*(_DWORD *)a1 + 24);
                    v47 = v45[1];
                    v66 = *v45;
                    v67 = v47;
                    v46(a1, a2, &v66, v19, v62, v43, a3);
                  }
                  ++v43;
                }
                while ( a9 >= v43 );
                a10 = v59;
              }
            }
            else if ( v21 )
            {
              v28 = a1;
              v29 = a6;
              v30 = v28;
              if ( v65 )
              {
                do
                {
                  v33 = a10[1];
                  v34 = *(void (__fastcall **)(StructurePiece *, const TilePos *, char *, int, int, int, _DWORD *))(*(_DWORD *)v30 + 24);
                  v56 = v29++;
                  v66 = *a10;
                  v67 = v33;
                  v34(v30, a2, &v66, v19, v62, v56, a3);
                }
                while ( a9 >= v29 );
              }
              else
              {
                do
                {
                  v31 = a10[1];
                  v32 = *(void (__fastcall **)(StructurePiece *, const TilePos *, char *, int, int, int, _DWORD *))(*(_DWORD *)v30 + 24);
                  v55 = v29++;
                  v66 = *a10;
                  v67 = v31;
                  v32(v30, a2, &v66, v19, v62, v55, a3);
                }
                while ( a9 >= v29 );
              }
              a1 = v30;
            }
            else if ( v65 )
            {
              v38 = a1;
              v39 = a6;
              v40 = v38;
              do
              {
                v41 = a10[1];
                v42 = *(void (__fastcall **)(StructurePiece *, const TilePos *, char *, int, int, int, _DWORD *))(*(_DWORD *)v40 + 24);
                v57 = v39++;
                v66 = *a10;
                v67 = v41;
                v42(v40, a2, &v66, v19, v62, v57, a3);
              }
              while ( a9 >= v39 );
              a1 = v40;
            }
            else
            {
              v22 = a1;
              v23 = a6;
              do
              {
                v24 = v23 == a6;
                if ( v23 != a6 )
                  v24 = v23 == a9;
                v25 = a10;
                if ( !v24 )
                  v25 = a11;
                v26 = *(void (__fastcall **)(StructurePiece *, const TilePos *, char *, int, int, int, _DWORD *))(*(_DWORD *)v22 + 24);
                v27 = v25[1];
                v54 = v23++;
                v66 = *v25;
                v67 = v27;
                v26(v22, a2, &v66, v19, v62, v54, a3);
              }
              while ( a9 >= v23 );
              a1 = v22;
            }
          }
          ++v19;
        }
        while ( a7 >= v19 );
      }
      result = a8;
      ++v62;
    }
    while ( a8 >= v62 );
  }
  return result;
}


// ===== _ZN14StructurePiece10placeBlockEP10TileSource8FullTileiiiRK11BoundingBox @ 0x2c6c98 =====
int __fastcall StructurePiece::placeBlock(
        StructurePiece *a1,
        TileSource *a2,
        unsigned __int8 *a3,
        int a4,
        int a5,
        int a6,
        _DWORD *a7)
{
  int result; // r0
  unsigned __int8 v10; // r6
  int v11; // r2
  unsigned __int8 v12; // r3
  _DWORD *v13; // r6
  int v14; // r4
  unsigned int v15; // r5
  int v16; // r0
  unsigned __int8 v17[8]; // [sp+8h] [bp-9E8h] BYREF
  __int16 v18; // [sp+10h] [bp-9E0h]
  int v19; // [sp+14h] [bp-9DCh] BYREF
  int v20; // [sp+18h] [bp-9D8h]
  int v21; // [sp+1Ch] [bp-9D4h]
  _DWORD v22[626]; // [sp+20h] [bp-9D0h] BYREF
  char v23; // [sp+9E8h] [bp-8h]
  int v24; // [sp+9ECh] [bp-4h]

  result = (int)StructurePiece::_getWorldPos((StructurePiece *)&v19, a1, a4, a5, a6);
  if ( v19 >= *a7 && v19 <= a7[3] && v21 >= a7[2] && v21 <= a7[5] && v20 >= a7[1] && v20 <= a7[4] )
  {
    v10 = a3[1];
    v17[0] = *a3;
    v17[1] = v10;
    result = (int)TileSource::setTileAndData(a2, &v19, v17, 4);
    if ( result )
    {
      v11 = *(__int16 *)a3;
      result = *(unsigned __int8 *)(Tile::water + 68);
      v18 = (unsigned __int8)result;
      if ( (unsigned __int8)result == v11 || (v12 = *(_BYTE *)(Tile::lava + 68), LOWORD(v22[0]) = v12, v12 == v11) )
      {
        v23 = 0;
        v13 = v22;
        v22[0] = ((_DWORD)&elf_hash_bucket[5151] + 3) * v20 + (_DWORD)&unk_88F9FA * v19 + v21;
        v22[1] = v22[0];
        v14 = 1;
        v15 = v22[0];
        v24 = 0;
        do
        {
          ++v13;
          v15 = v14 + 1812433253 * (v15 ^ (v15 >> 30));
          ++v14;
          v13[1] = v15;
        }
        while ( v14 != 624 );
        v22[625] = 624;
        v16 = Tile::tiles[*a3];
        return (*(int (__fastcall **)(int, TileSource *))(*(_DWORD *)v16 + 80))(v16, a2);
      }
    }
  }
  return result;
}


// ===== _ZN14StructurePiece5isAirEP10TileSourceiiiRK11BoundingBox @ 0x2c6de8 =====
bool __fastcall StructurePiece::isAir(StructurePiece *a1, const TilePos *a2, int a3, int a4, int a5, _DWORD *a6)
{
  _BYTE v8[4]; // [sp+8h] [bp-10h] BYREF
  int v9; // [sp+Ch] [bp-Ch] BYREF
  int v10; // [sp+10h] [bp-8h]
  int v11; // [sp+14h] [bp-4h]

  StructurePiece::_getWorldPos((StructurePiece *)&v9, a1, a3, a4, a5);
  if ( v9 < *a6 || v9 > a6[3] || v11 < a6[2] || v11 > a6[5] || v10 < a6[1] || v10 > a6[4] )
    return 0;
  TileSource::getTile((TileSource *)v8, a2, (const TilePos *)&v9);
  return v8[0] == 0;
}


// ===== _ZN14StructurePiece14fillColumnDownEP10TileSource8FullTileiiiRK11BoundingBox @ 0x2c6e4c =====
LevelChunk *__fastcall StructurePiece::fillColumnDown(
        StructurePiece *a1,
        TileSource *a2,
        unsigned __int8 *a3,
        int a4,
        int a5,
        int a6,
        _DWORD *a7)
{
  LevelChunk *result; // r0
  unsigned __int8 v10; // r7
  unsigned __int8 v11; // r4
  unsigned __int8 v12; // [sp+8h] [bp-14h] BYREF
  unsigned __int8 v13; // [sp+9h] [bp-13h]
  int v14; // [sp+Ch] [bp-10h] BYREF
  int v15; // [sp+10h] [bp-Ch]
  int v16; // [sp+14h] [bp-8h]

  StructurePiece::_getWorldPos((StructurePiece *)&v14, a1, a4, a5, a6);
  result = (LevelChunk *)v15;
  if ( v14 >= *a7 && v14 <= a7[3] && v16 >= a7[2] && v16 <= a7[5] && v15 >= a7[1] && v15 <= a7[4] )
  {
    while ( (TileSource::isEmptyTile(a2, (const TilePos *)&v14)
          || *(_BYTE *)(TileSource::getMaterial(a2, (const TilePos *)&v14) + 4))
         && v15 > 1 )
    {
      v10 = a3[1];
      v12 = *a3;
      v13 = v10;
      TileSource::setTileAndData(a2, &v14, &v12, 4);
      --v15;
    }
    result = TileSource::getTile((TileSource *)&v12, a2, (const TilePos *)&v14);
    if ( v12 == *(unsigned __int8 *)(Tile::grass + 68) )
    {
      v11 = *(_BYTE *)(Tile::dirt + 68);
      v13 = 0;
      v12 = v11;
      return TileSource::setTileAndData(a2, &v14, &v12, 4);
    }
  }
  return result;
}


// ===== DATA _ZTV14StructurePiece @ 0x43f4a0 =====
// hex: 0000000000000000c9002b008d092b00e5002b007c6a3600e1002b00e9002b00
// ===== DATA _ZTV14StructurePiece_ptr @ 0x4815fc =====
// hex: a0f443006c0cfa00907b420014f73e00bcbcf50004f73e0080824200780cfa00
