// ===== _ZN8VineTile8getColorEi @ 0x251cc4 =====
void *__fastcall VineTile::getColor(VineTile *this, int a2)
{
  return &unk_48B518;
}


// ===== _ZN8VineTile11getResourceEiP6Random @ 0x251cd0 =====
int __fastcall VineTile::getResource(VineTile *this, int a2, Random *a3)
{
  return 0;
}


// ===== _ZN8VineTile16getResourceCountEP6Random @ 0x251cd4 =====
int __fastcall VineTile::getResourceCount(VineTile *this, Random *a2)
{
  return 0;
}


// ===== _ZN8VineTile17getCarriedTextureEai @ 0x251cd8 =====
char *__fastcall VineTile::getCarriedTexture(VineTile *this, signed __int8 a2, int a3)
{
  return (char *)this + 140;
}


// ===== _ZN8VineTile21getPlacementDataValueEP3Mobiiiafffi @ 0x251cdc =====
int __fastcall VineTile::getPlacementDataValue(
        VineTile *this,
        Mob *a2,
        int a3,
        int a4,
        int a5,
        char a6,
        float a7,
        float a8,
        float a9,
        int a10)
{
  int result; // r0

  switch ( a6 )
  {
    case 2:
      result = VineTile::VINE_SOUTH;
      goto LABEL_3;
    case 3:
      result = VineTile::VINE_NORTH;
      goto LABEL_3;
    case 4:
      result = VineTile::VINE_EAST;
      goto LABEL_3;
    case 5:
      result = VineTile::VINE_WEST;
LABEL_3:
      if ( !result )
        result = a10;
      break;
    default:
      result = a10;
      break;
  }
  return result;
}


// ===== _ZN8VineTile8getColorEP10TileSourceiii @ 0x253ae8 =====
int __fastcall VineTile::getColor(VineTile *this, TileSource *a2, int a3, int a4, int a5)
{
  float v5; // s17
  float v6; // s18
  int v7; // r5
  int v10; // r6
  float v11; // s19
  int v12; // r11
  int v13; // r4
  int v14; // r4
  int Biome; // r0
  int v16; // r0
  TileSource *v18; // r0
  int v19; // r0
  int v20; // r0
  int v21; // [sp+4h] [bp+0h] BYREF
  int v22; // [sp+8h] [bp+4h]
  int v23; // [sp+Ch] [bp+8h]

  v5 = 0.0;
  v6 = 0.0;
  v7 = a3 - 4;
  v10 = -1;
  v11 = 0.0;
  do
  {
    v12 = a5 - 4;
    v13 = v10;
    if ( v10 )
    {
      v14 = 0;
      do
      {
        v21 = v7;
        v23 = a5 - 4 + v14;
        v14 += 4;
        v22 = a4;
        Biome = TileSource::getBiome(a2, (const TilePos *)&v21);
        v16 = (*(int (__fastcall **)(int))(*(_DWORD *)Biome + 48))(Biome);
        v11 = v11 + (float)((float)BYTE2(v16) * 0.0039216);
        v6 = v6 + (float)((float)BYTE1(v16) * 0.0039216);
        v5 = v5 + (float)((float)(unsigned __int8)v16 * 0.0039216);
      }
      while ( v14 != 12 );
    }
    else
    {
      v18 = a2;
      while ( 1 )
      {
        v21 = v7;
        v22 = a4;
        v23 = v12;
        v19 = TileSource::getBiome(v18, (const TilePos *)&v21);
        v20 = (*(int (__fastcall **)(int))(*(_DWORD *)v19 + 48))(v19);
        v11 = v11 + (float)((float)BYTE2(v20) * 0.0039216);
        v6 = v6 + (float)((float)BYTE1(v20) * 0.0039216);
        v5 = v5 + (float)((float)(unsigned __int8)v20 * 0.0039216);
        if ( v13 == 2 )
          break;
        do
        {
          ++v13;
          v12 += 4;
          v18 = a2;
        }
        while ( v13 == 1 );
      }
    }
    ++v10;
    v7 += 4;
  }
  while ( v10 != 2 );
  return (int)(float)(v5 * 31.875) - 0x1000000 + ((int)(float)(v11 * 31.875) << 16) + ((int)(float)(v6 * 31.875) << 8);
}


// ===== _ZN8VineTile7getAABBEP10TileSourceiiiR4AABBibi @ 0x254a58 =====
float *__fastcall VineTile::getAABB(
        VineTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        AABB *a6,
        int a7,
        bool a8,
        int a9)
{
  if ( !a8 )
    return (float *)&AABB::EMPTY;
  (*(void (__fastcall **)(VineTile *, TileSource *))(*(_DWORD *)this + 12))(this, a2);
  return AABB::move((float *)a6, (float)a3, (float)a4, (float)a5);
}


// ===== _ZN8VineTileD2Ev @ 0x25765c =====
// Alternative name is '_ZN8VineTileD1Ev'
void __fastcall VineTile::~VineTile(VineTile *this)
{
  int v1; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v1 = *((_DWORD *)this + 34);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
}


// ===== _ZN8VineTileD0Ev @ 0x258098 =====
void __fastcall VineTile::~VineTile(VineTile *this)
{
  int v1; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v1 = *((_DWORD *)this + 34);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
  operator delete(this);
}


// ===== _ZN8VineTile13getFacingDataEi @ 0x260ad4 =====
int __fastcall VineTile::getFacingData(unsigned int this, int a2)
{
  if ( this <= 1 )
    return 0;
  else
    return 1 << Direction::FACING_DIRECTION[this];
}


// ===== _ZN8VineTileC1Ei @ 0x260af8 =====
// Alternative name is '_ZN8VineTileC2Ei'
void __fastcall VineTile::VineTile(VineTile *this, int a2)
{
  char *v4; // r0
  int v5; // r1
  int v6; // r2
  int v7; // r3
  char *v8; // r12
  char *v9; // r7
  int v10; // r1
  int v11; // r2
  int v12; // r3
  unsigned int *v13; // r3
  int v14; // r2
  unsigned int *v15; // r12
  int v16; // r3
  _DWORD v17[9]; // [sp+0h] [bp-2Ch] BYREF
  _BYTE v18[4]; // [sp+24h] [bp-8h] BYREF
  char *v19; // [sp+2Ch] [bp+0h] BYREF

  sub_3AC20C(&v19, "vine", v18);
  Tile::Tile((int)this, a2, (const void **)&v19, Material::replaceable_plant);
  v4 = v19 - 12;
  if ( v19 - 12 != (char *)&dword_FAFC38 )
  {
    v13 = (unsigned int *)(v19 - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v4);
  }
  *(_DWORD *)this = &off_439B40;
  TextureUVCoordinateSet::TextureUVCoordinateSet((VineTile *)((char *)this + 140));
  (*(void (__fastcall **)(VineTile *, int))(*(_DWORD *)this + 260))(this, 1);
  Tile::solid[*((unsigned __int8 *)this + 68)] = 0;
  Tile::lightBlock[*((unsigned __int8 *)this + 68)] = Brightness::MIN;
  *((_DWORD *)this + 19) = 4;
  *((_DWORD *)this + 21) = 20;
  sub_3AC20C(&v19, "vine", v18);
  Tile::getTextureUVCoordinateSet(v17, (int)this, (const void **)&v19, 1);
  v5 = v17[1];
  v6 = v17[2];
  v7 = v17[3];
  v8 = v19;
  v9 = v19 - 12;
  *((_DWORD *)this + 35) = v17[0];
  *((_DWORD *)this + 36) = v5;
  *((_DWORD *)this + 37) = v6;
  *((_DWORD *)this + 38) = v7;
  v10 = v17[5];
  v11 = v17[6];
  v12 = v17[7];
  *((_DWORD *)this + 39) = v17[4];
  *((_DWORD *)this + 40) = v10;
  *((_DWORD *)this + 41) = v11;
  *((_DWORD *)this + 42) = v12;
  if ( v9 != (char *)&dword_FAFC38 )
  {
    v15 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 - 1, v15) );
    __dmb(0xFu);
    if ( v16 <= 0 )
      operator delete(v9);
  }
  *((_BYTE *)this + 80) = 1;
}


// ===== _ZN8VineTile20isAcceptableNeighborEP4Tile @ 0x260c40 =====
int __fastcall VineTile::isAcceptableNeighbor(VineTile *this, Tile *a2)
{
  int result; // r0
  int v3; // r2

  if ( !a2 )
    return 0;
  result = Tile::solid[*((unsigned __int8 *)a2 + 68)];
  if ( Tile::solid[*((unsigned __int8 *)a2 + 68)] )
  {
    v3 = *((_DWORD *)a2 + 27);
    result = *(unsigned __int8 *)(v3 + 12);
    if ( *(_BYTE *)(v3 + 12) )
      return a2 != (Tile *)Tile::invisible_bedrock;
  }
  return result;
}


// ===== _ZN8VineTile8getShapeEP10TileSourceiiiR4AABBb @ 0x260c78 =====
AABB *__fastcall VineTile::getShape(VineTile *this, TileSource *a2, int a3, int a4, int a5, AABB *a6, bool a7)
{
  int Data; // r0
  float v11; // s17
  float v12; // s16
  float v13; // r5
  int v14; // r1
  _BOOL4 v15; // r2
  float v16; // r6
  float v17; // r8
  float v18; // r3
  _BYTE v21[8]; // [sp+1Ch] [bp-8h] BYREF

  Data = TileSource::getData(a2, a3, a4, a5);
  if ( (Data & VineTile::VINE_WEST) != 0 )
  {
    v14 = 1065353216;
    v13 = 0.0;
    v16 = 0.0;
    v15 = 1;
    v11 = 0.0625;
    v12 = 1.0;
  }
  else
  {
    v11 = 0.0;
    v12 = 0.0;
    v13 = 0.9375;
    v14 = 1031798784;
    v15 = Data > 0;
    v16 = 1.0;
  }
  if ( (Data & VineTile::VINE_EAST) != 0 )
  {
    v14 = 1065353216;
    v17 = v13;
    v11 = 1.0;
    v13 = 0.0;
    v15 = 1;
    v16 = 0.0;
    v12 = 1.0;
  }
  else
  {
    v17 = v16;
  }
  if ( (Data & VineTile::VINE_NORTH) != 0 )
  {
    if ( (Data & VineTile::VINE_SOUTH) == 0 )
    {
      v11 = 1.0;
      v16 = 0.0;
      v12 = *(float *)&v14;
      v13 = 0.0;
      v17 = 0.0;
      v18 = 1.0;
      goto LABEL_10;
    }
    v13 = 0.0;
    goto LABEL_9;
  }
  if ( (Data & VineTile::VINE_SOUTH) != 0 )
  {
LABEL_9:
    v12 = 1.0;
    v16 = v13;
    v13 = 0.0;
    v17 = 0.0;
    v18 = 1.0;
    v11 = 1.0;
    goto LABEL_10;
  }
  if ( v15
    || (TileSource::getTile((TileSource *)v21, a2, a3, a4 + 1, a5),
        !VineTile::isAcceptableNeighbor(this, (Tile *)Tile::tiles[v21[0]])) )
  {
    v13 = v16;
    v18 = v12;
  }
  else
  {
    v12 = 1.0;
    v16 = 0.0;
    v17 = 0.0;
    v11 = 1.0;
    v18 = 1.0;
  }
LABEL_10:
  AABB::set((int)a6, v17, v13, v16, v11, v18, v12);
  return a6;
}


// ===== _ZN8VineTile8mayPlaceEP10TileSourceiiia @ 0x260dc4 =====
int __fastcall VineTile::mayPlace(VineTile *this, TileSource *a2, int a3, int a4, int a5, char a6)
{
  TileSource *v7; // r0
  int v8; // r1
  int v9; // r2
  int v10; // r3
  Tile *TilePtr; // r1
  int result; // r0

  switch ( a6 )
  {
    case 1:
      v7 = a2;
      v8 = a3;
      v9 = a4 + 1;
      goto LABEL_4;
    case 2:
      v7 = a2;
      v8 = a3;
      v9 = a4;
      v10 = a5 + 1;
      goto LABEL_5;
    case 3:
      v7 = a2;
      v8 = a3;
      v9 = a4;
      v10 = a5 - 1;
      goto LABEL_5;
    case 4:
      v7 = a2;
      v8 = a3 + 1;
      goto LABEL_3;
    case 5:
      v7 = a2;
      v8 = a3 - 1;
LABEL_3:
      v9 = a4;
LABEL_4:
      v10 = a5;
LABEL_5:
      TilePtr = (Tile *)TileSource::getTilePtr(v7, v8, v9, v10);
      result = VineTile::isAcceptableNeighbor(this, TilePtr);
      break;
    default:
      result = 0;
      break;
  }
  return result;
}


// ===== _ZN8VineTile4tickEP10TileSourceiiiP6Random @ 0x260e1c =====
unsigned int __fastcall VineTile::tick(VineTile *this, TileSource *a2, int a3, int a4, int a5, Random *a6)
{
  const TilePos *v7; // r5
  unsigned int result; // r0
  int v9; // r1
  int v10; // r3
  const TilePos *v11; // r8
  Random *v12; // r2
  char *v13; // r1
  int v14; // r5
  int v15; // r0
  Random *v16; // r3
  int v17; // r0
  int v18; // r4
  int v19; // r2
  int v20; // r1
  unsigned int v21; // r0
  int v22; // r10
  int v23; // r4
  int v24; // r12
  int v25; // r8
  int v26; // r7
  int v27; // r11
  int v28; // r3
  int v29; // r7
  unsigned int v30; // r8
  bool v31; // zf
  int v32; // r9
  int v33; // r7
  int v34; // r4
  int v35; // r2
  int v36; // r2
  char *v37; // r3
  int v38; // r10
  int v39; // r9
  int v40; // r12
  Tile *TilePtr; // r0
  int v42; // r3
  Random *v43; // r2
  unsigned int v44; // r1
  int v45; // r3
  int v46; // r12
  int v47; // r10
  int v48; // r11
  Tile *v49; // r0
  Tile *v50; // r0
  int v51; // r10
  int v52; // r11
  int v53; // r7
  Tile *v54; // r0
  unsigned __int8 v55; // r6
  int v56; // r2
  char v57; // r4
  TileSource *v58; // r0
  int v59; // r1
  int v60; // r3
  int v61; // r1
  int v62; // r12
  int v63; // r10
  Tile *v64; // r0
  Tile *v65; // r0
  int v66; // [sp+8h] [bp-3Ch]
  int v67; // [sp+8h] [bp-3Ch]
  int v68; // [sp+Ch] [bp-38h]
  int i; // [sp+10h] [bp-34h]
  int Data; // [sp+10h] [bp-34h]
  int v71; // [sp+10h] [bp-34h]
  int v72; // [sp+14h] [bp-30h]
  int v74; // [sp+1Ch] [bp-28h]
  int v76; // [sp+28h] [bp-1Ch]
  unsigned __int8 v77[8]; // [sp+30h] [bp-14h] BYREF
  unsigned __int8 v78; // [sp+38h] [bp-Ch] BYREF
  unsigned __int8 v79; // [sp+39h] [bp-Bh]

  v7 = a2;
  result = TileSource::getLevel(a2);
  if ( !*(_BYTE *)(result + 12) )
  {
    v9 = *((_DWORD *)a6 + 625);
    if ( v9 < 624 )
    {
      v37 = (char *)a6 + 4 * v9;
      v20 = v9 + 1;
      v21 = *((_DWORD *)v37 + 1);
    }
    else
    {
      if ( v9 == 625 )
      {
        v43 = a6;
        v44 = 5489;
        v45 = 1;
        *((_DWORD *)a6 + 1) = 5489;
        do
        {
          v43 = (Random *)((char *)v43 + 4);
          v44 = v45 + 1812433253 * (v44 ^ (v44 >> 30));
          ++v45;
          *((_DWORD *)v43 + 1) = v44;
        }
        while ( v45 != 624 );
        *((_DWORD *)a6 + 625) = 624;
      }
      v10 = 0;
      v11 = v7;
      v12 = a6;
      do
      {
        v13 = (char *)a6 + v10;
        v14 = *((_DWORD *)v12 + 398);
        v10 += 4;
        v15 = *((_DWORD *)v12 + 2) & 0x7FFFFFFF;
        v12 = (Random *)((char *)v12 + 4);
        *((_DWORD *)v13 + 1) = v14
                             ^ ((v15 | *((_DWORD *)v13 + 1) & 0x80000000) >> 1)
                             ^ Random::genrand_int32(void)::mag01[v15 & 1];
      }
      while ( v10 != 908 );
      v16 = a6;
      v7 = v11;
      v17 = 396;
      do
      {
        v18 = *((_DWORD *)v16 + 228);
        --v17;
        v19 = *((_DWORD *)v16 + 229);
        v16 = (Random *)((char *)v16 + 4);
        *((_DWORD *)v16 + 227) = *(_DWORD *)v16
                               ^ ((v19 & 0x7FFFFFFF | v18 & 0x80000000) >> 1)
                               ^ Random::genrand_int32(void)::mag01[v19 & 1];
      }
      while ( v17 );
      v20 = 1;
      v21 = *((_DWORD *)a6 + 1);
      *((_DWORD *)a6 + 624) = *((_DWORD *)a6 + 397)
                            ^ ((*((_DWORD *)a6 + 624) & 0x80000000 | v21 & 0x7FFFFFFF) >> 1)
                            ^ Random::genrand_int32(void)::mag01[v21 & 1];
    }
    result = v21 ^ (v21 >> 11);
    *((_DWORD *)a6 + 625) = v20;
    if ( !(((((result << 7) & 0x9D2C5680 ^ result) << 15)
          & 0xEFC60000
          ^ (result << 7)
          & 0x9D2C5680
          ^ result
          ^ (((((result << 7) & 0x9D2C5680 ^ result) << 15) & 0xEFC60000 ^ (result << 7) & 0x9D2C5680 ^ result) >> 18)) << 30) )
    {
      if ( __OFSUB__(a3 + 4, a3 - 4) )
      {
LABEL_52:
        v29 = 0;
      }
      else
      {
        v22 = 5;
        v76 = a5 + 4;
        v23 = a4 + 1;
        v24 = a3 - 3;
        for ( i = a3 - 3; ; v24 = i )
        {
          v25 = v24 - 1;
          v26 = a5 - 4;
          if ( a5 - 4 <= v76 )
            break;
LABEL_54:
          if ( a3 + 4 < i )
            goto LABEL_52;
          ++i;
        }
        while ( a4 - 1 > v23 )
        {
LABEL_53:
          if ( ++v26 > v76 )
            goto LABEL_54;
        }
        v27 = a4 - 1;
        while ( 1 )
        {
          v28 = v27++;
          TileSource::getTile((TileSource *)&v78, v7, v25, v28, v26);
          if ( v78 == *((unsigned __int8 *)this + 68) && --v22 <= 0 )
            break;
          if ( v27 > v23 )
            goto LABEL_53;
        }
        v29 = 1;
      }
      Data = TileSource::getData(v7, a3, a4, a5);
      result = Random::genrand_int32(a6);
      v30 = result % 6;
      v31 = a4 == 126;
      if ( a4 <= 126 )
        v31 = v30 == 1;
      v32 = Direction::FACING_DIRECTION[v30];
      if ( v31 )
      {
        result = TileSource::isEmptyTile(v7, a3, a4 + 1, a5);
        if ( result )
        {
          if ( !v29 )
          {
            result = Random::genrand_int32(a6) & 0xF;
            v38 = result & Data;
            if ( (result & Data) != 0 )
            {
              v39 = 0;
              v40 = a4 + 1;
              do
              {
                v66 = v40;
                TilePtr = (Tile *)TileSource::getTilePtr(
                                    v7,
                                    Direction::STEP_X[v39] + a3,
                                    v40,
                                    Direction::STEP_Z[v39] + a5);
                result = VineTile::isAcceptableNeighbor(this, TilePtr);
                v42 = 1 << v39;
                v40 = v66;
                ++v39;
                if ( !result )
                  v38 &= ~v42;
              }
              while ( v39 != 4 );
              if ( v38 )
              {
                v78 = *((_BYTE *)this + 68);
                v79 = v38;
                return (unsigned int)TileSource::setTileAndData(v7, a3, v66, a5, &v78, 2);
              }
            }
          }
          return result;
        }
      }
      if ( v30 - 2 > 3 || ((Data >> v32) & 1) != 0 )
      {
        if ( a4 <= 1 )
          return result;
        result = (unsigned int)TileSource::getTileAndData((TileSource *)&v78, v7, a3, a4 - 1, a5);
        if ( v78 )
        {
          if ( *((unsigned __int8 *)this + 68) != v78 )
            return result;
          result = Random::genrand_int32(a6) & 0xF;
          v33 = result & Data | v79;
          if ( v79 == v33 )
            return result;
        }
        else
        {
          result = Random::genrand_int32(a6) & 0xF;
          LOBYTE(v33) = result & Data;
          if ( (result & Data) == 0 )
            return result;
        }
        v77[0] = *((_BYTE *)this + 68);
        v77[1] = v33;
        return (unsigned int)TileSource::setTileAndData(v7, a3, a4 - 1, a5, v77, 2);
      }
      if ( v29 )
        return result;
      v68 = a3 + Direction::STEP_X[v32];
      v34 = Direction::STEP_Z[v32] + a5;
      result = (unsigned int)TileSource::getTile((TileSource *)v77, v7, v68, a4, v34);
      if ( v77[0] )
      {
        v35 = Tile::tiles[v77[0]];
        if ( v35 )
        {
          v36 = *(_DWORD *)(v35 + 108);
          if ( !*(_BYTE *)(v36 + 1) && *(_BYTE *)(v36 + 12) && Tile::solid[v77[0]] )
          {
            v78 = *((_BYTE *)this + 68);
            v79 = (1 << v32) | Data;
            return (unsigned int)TileSource::setTileAndData(v7, a3, a4, a5, &v78, 2);
          }
          return result;
        }
      }
      v46 = Data;
      v47 = ((_BYTE)v32 + 1) & 3;
      v48 = ((_BYTE)v32 + 3) & 3;
      if ( ((Data >> v47) & 1) != 0 )
      {
        v50 = (Tile *)TileSource::getTilePtr(v7, Direction::STEP_X[v47] + v68, a4, Direction::STEP_Z[v47] + v34);
        if ( VineTile::isAcceptableNeighbor(this, v50) )
        {
          v78 = *((_BYTE *)this + 68);
          v79 = 1 << v47;
          return (unsigned int)TileSource::setTileAndData(v7, v68, a4, v34, &v78, 2);
        }
        v46 = Data;
      }
      v74 = (v46 >> v48) & 1;
      if ( v74 )
      {
        v65 = (Tile *)TileSource::getTilePtr(v7, Direction::STEP_X[v48] + v68, a4, Direction::STEP_Z[v48] + v34);
        if ( VineTile::isAcceptableNeighbor(this, v65) )
        {
          v78 = *((_BYTE *)this + 68);
          v79 = 1 << v48;
          return (unsigned int)TileSource::setTileAndData(v7, v68, a4, v34, &v78, 2);
        }
      }
      if ( ((Data >> v47) & 1) != 0 )
      {
        v61 = Direction::STEP_Z[v47];
        v62 = Direction::STEP_X[v47];
        v63 = v61 + v34;
        v72 = v61;
        v71 = v68 + v62;
        v67 = v62;
        if ( TileSource::isEmptyTile(v7, v68 + v62, a4, v61 + v34) )
        {
          v64 = (Tile *)TileSource::getTilePtr(v7, a3 + v67, a4, a5 + v72);
          if ( VineTile::isAcceptableNeighbor(this, v64) )
          {
            v55 = *((_BYTE *)this + 68);
            v57 = (v32 + 2) & 3;
            v58 = v7;
            v59 = v71;
            v60 = v63;
            v56 = a4;
            goto LABEL_67;
          }
        }
      }
      if ( v74 )
      {
        v51 = Direction::STEP_X[v48];
        v52 = Direction::STEP_Z[v48];
        v53 = v34 + v52;
        if ( TileSource::isEmptyTile(v7, v68 + v51, a4, v34 + v52) )
        {
          v54 = (Tile *)TileSource::getTilePtr(v7, a3 + v51, a4, a5 + v52);
          if ( VineTile::isAcceptableNeighbor(this, v54) )
          {
            v55 = *((_BYTE *)this + 68);
            v56 = a4;
            v57 = (v32 + 2) & 3;
            v58 = v7;
            v59 = v68 + v51;
            v60 = v53;
LABEL_67:
            v78 = v55;
            v79 = 1 << v57;
            return (unsigned int)TileSource::setTileAndData(v58, v59, v56, v60, &v78, 2);
          }
        }
      }
      v49 = (Tile *)TileSource::getTilePtr(v7, v68, a4 + 1, v34);
      result = VineTile::isAcceptableNeighbor(this, v49);
      if ( result )
      {
        v78 = *((_BYTE *)this + 68);
        v79 = 0;
        return (unsigned int)TileSource::setTileAndData(v7, v68, a4, v34, &v78, 2);
      }
    }
  }
  return result;
}


// ===== _ZN8VineTile14updateSurvivalEP10TileSourceiii @ 0x261470 =====
int __fastcall VineTile::updateSurvival(VineTile *this, TileSource *a2, int a3, int a4, int a5)
{
  const TilePos *v5; // r7
  int Data; // r0
  int v8; // r5
  int v9; // r1
  char *v10; // r4
  int v11; // r6
  unsigned int v12; // t1
  int FacingData; // r7
  int v14; // r3
  unsigned __int8 v15; // r4
  int result; // r0
  int v17; // [sp+4h] [bp-1Ch]
  TilePos *v18; // [sp+8h] [bp-18h]
  char v19[4]; // [sp+14h] [bp-Ch] BYREF
  _BYTE v20[8]; // [sp+18h] [bp-8h] BYREF
  int v21; // [sp+20h] [bp+0h] BYREF
  int v22; // [sp+24h] [bp+4h]
  int v23; // [sp+28h] [bp+8h]
  _DWORD v24[3]; // [sp+2Ch] [bp+Ch] BYREF
  unsigned __int8 v25[20]; // [sp+38h] [bp+18h] BYREF

  v5 = a2;
  v21 = a3;
  v22 = a4;
  v23 = a5;
  Data = TileSource::getData(a2, (const TilePos *)&v21);
  v24[2] = v23;
  v24[0] = v21;
  v24[1] = v22 + 1;
  v8 = Data;
  TileSource::getTileAndData((TileSource *)v20, v5, (const TilePos *)v24);
  if ( v8 )
  {
    v10 = (char *)Facing::Plane::HORIZONTAL;
    v11 = dword_F9DDC0;
    if ( Facing::Plane::HORIZONTAL == dword_F9DDC0 )
      return 1;
    v17 = v8;
    v18 = v5;
    do
    {
      while ( 1 )
      {
        v12 = *v10++;
        FacingData = VineTile::getFacingData(v12, v9);
        if ( (FacingData & v8) != 0 )
        {
          TilePos::relative((TilePos *)v25, (signed __int8)&v21, *(v10 - 1));
          TileSource::getTile((TileSource *)v19, v18, (const TilePos *)v25);
          if ( !VineTile::isAcceptableNeighbor(this, (Tile *)Tile::tiles[(unsigned __int8)v19[0]])
            && (v20[0] != *((unsigned __int8 *)this + 68) || ((unsigned __int8)FacingData & v20[1]) == 0) )
          {
            break;
          }
        }
        if ( (char *)v11 == v10 )
          goto LABEL_9;
      }
      v17 &= ~FacingData;
    }
    while ( (char *)v11 != v10 );
LABEL_9:
    v14 = v17;
    v5 = v18;
    if ( v17 )
    {
LABEL_10:
      if ( v14 != v8 )
      {
        v15 = *((_BYTE *)this + 68);
        v25[1] = v14;
        v25[0] = v15;
        TileSource::setTileAndData(v5, &v21, v25, 2);
        return 1;
      }
      return 1;
    }
  }
  result = VineTile::isAcceptableNeighbor(this, (Tile *)Tile::tiles[v20[0]]);
  if ( result )
  {
    v14 = 0;
    goto LABEL_10;
  }
  return result;
}


// ===== _ZN8VineTile15neighborChangedEP10TileSourceiiiiii @ 0x261590 =====
LevelChunk *__fastcall VineTile::neighborChanged(
        VineTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  LevelChunk *result; // r0
  void (__fastcall *v13)(VineTile *, TileSource *, int, int, int, int, _DWORD); // r5
  int Data; // r0
  _DWORD v15[4]; // [sp+14h] [bp-10h] BYREF

  result = (LevelChunk *)TileSource::getLevel(a2);
  if ( !*((_BYTE *)result + 12) )
  {
    result = (LevelChunk *)VineTile::updateSurvival(this, a2, a3, a4, a5);
    if ( !result )
    {
      v15[0] = a3;
      v15[1] = a4;
      v15[2] = a5;
      Tile::destroyEffect((int)this, a2, v15, (int)&Vec3::ZERO);
      v13 = *(void (__fastcall **)(VineTile *, TileSource *, int, int, int, int, _DWORD))(*(_DWORD *)this + 128);
      Data = TileSource::getData(a2, a3, a4, a5);
      v13(this, a2, a3, a4, a5, Data, 0);
      return TileSource::removeTile(a2, a3, a4, a5);
    }
  }
  return result;
}


// ===== _ZN8VineTile13playerDestroyEP6Playeriiii @ 0x26c2ac =====
ItemEntity *__fastcall VineTile::playerDestroy(VineTile *this, Player *a2, int a3, int a4, int a5, int a6)
{
  int v7; // r1
  __int16 v11; // r6
  TileSource *v13; // r10
  _BYTE v14[16]; // [sp+8h] [bp-10h] BYREF

  v7 = *((_DWORD *)a2 + 14);
  v11 = *(unsigned __int8 *)(v7 + 12);
  if ( *(_BYTE *)(v7 + 12)
    || !Player::getSelectedItem(a2)
    || *(__int16 *)(*(_DWORD *)(Player::getSelectedItem(a2) + 4) + 18) != *(__int16 *)(Item::shears + 18) )
  {
    return (ItemEntity *)Tile::playerDestroy(this, a2, a3, a4, a5, a6);
  }
  v13 = (TileSource *)*((_DWORD *)a2 + 12);
  ItemInstance::ItemInstance((ItemInstance *)v14, (const Tile *)Tile::vine, 1, v11);
  return Tile::popResource(this, v13, a3, a4, a5, (const ItemInstance *)v14);
}


// ===== DATA _ZTV8VineTile @ 0x439b38 =====
// hex: 00000000000000005d762500998025009dc41500790c2600ed1c1c00a1c41500
// ===== DATA _ZN8VineTile9VINE_EASTE_ptr @ 0x482544 =====
// hex: b41ffa00bc1ffa00b81ffa00b01ffa00a9a73d005022fa000822fa00e421fa00
// ===== DATA _ZN8VineTile10VINE_SOUTHE_ptr @ 0x482548 =====
// hex: bc1ffa00b81ffa00b01ffa00a9a73d005022fa000822fa00e421fa003822fa00
// ===== DATA _ZN8VineTile10VINE_NORTHE_ptr @ 0x48254c =====
// hex: b81ffa00b01ffa00a9a73d005022fa000822fa00e421fa003822fa004422fa00
// ===== DATA _ZN8VineTile9VINE_WESTE_ptr @ 0x482550 =====
// hex: b01ffa00a9a73d005022fa000822fa00e421fa003822fa004422fa005421fa00
// ===== DATA _ZTV8VineTile_ptr @ 0x482f4c =====
// hex: 389b430080834300909243007027fa006827fa009c27fa009827fa008027fa00
// ===== DATA _ZN8VineTile9VINE_WESTE @ 0xfa1fb0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN8VineTile9VINE_EASTE @ 0xfa1fb4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN8VineTile10VINE_NORTHE @ 0xfa1fb8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN8VineTile10VINE_SOUTHE @ 0xfa1fbc =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
