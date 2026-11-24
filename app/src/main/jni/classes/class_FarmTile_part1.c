// ===== _ZN8FarmTile10getTextureEai @ 0x2b03f4 =====
char *__fastcall FarmTile::getTexture(FarmTile *this, int a2, int a3)
{
  _BOOL4 v3; // r1

  v3 = a2 == 1;
  if ( a3 > 0 && v3 )
    return (char *)this + 172;
  if ( v3 )
    return (char *)this + 204;
  return (char *)this + 140;
}


// ===== _ZN8FarmTile11getResourceEiP6Random @ 0x2b0414 =====
int __fastcall FarmTile::getResource(FarmTile *this, int a2, Random *a3)
{
  return (*(int (__fastcall **)(int, _DWORD, Random *))(*(_DWORD *)Tile::dirt + 116))(Tile::dirt, 0, a3);
}


// ===== _ZN8FarmTile7getAABBEP10TileSourceiiiR4AABBibi @ 0x2b16a0 =====
float *__fastcall FarmTile::getAABB(
        FarmTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        AABB *a6,
        int a7,
        bool a8,
        int a9)
{
  AABB::set((int)a6, 0.0, 0.0, 0.0, 1.0, 1.0, 1.0);
  return AABB::move((float *)a6, (float)a3, (float)a4, (float)a5);
}


// ===== _ZN8FarmTile15neighborChangedEP10TileSourceiiiiii @ 0x2b32d8 =====
LevelChunk *__fastcall FarmTile::neighborChanged(
        FarmTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  LevelChunk *result; // r0
  unsigned __int8 v12[4]; // [sp+14h] [bp-4h] BYREF

  Tile::neighborChanged();
  result = (LevelChunk *)TileSource::getMaterial(a2, a3, a4 + 1, a5);
  if ( *((_BYTE *)result + 13) )
  {
    v12[0] = *(_BYTE *)(Tile::dirt + 68);
    return TileSource::setTile(a2, a3, a4, a5, v12, 3);
  }
  return result;
}


// ===== _ZN8FarmTileD2Ev @ 0x2b4978 =====
// Alternative name is '_ZN8FarmTileD1Ev'
void __fastcall FarmTile::~FarmTile(FarmTile *this)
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


// ===== _ZN8FarmTileD0Ev @ 0x2b50e4 =====
void __fastcall FarmTile::~FarmTile(FarmTile *this)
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


// ===== _ZN8FarmTile6fallOnEP10TileSourceiiiP6Entityf @ 0x2b86a0 =====
LevelChunk *__fastcall FarmTile::fallOn(FarmTile *this, TileSource *a2, int a3, int a4, int a5, Entity *a6, float a7)
{
  LevelChunk *result; // r0
  int v10; // r3
  bool v11; // zf
  char *v12; // r3
  int v13; // r4
  int v14; // r1
  unsigned int *v15; // r5
  int v16; // r2
  unsigned int v17; // r7
  char *v18; // r1
  int v19; // r6
  unsigned int v20; // r5
  char *v21; // r4
  char *v22; // r7
  int v23; // r4
  unsigned int v24; // r1
  unsigned int v25; // r2
  float v26; // s14
  char *v27; // r4
  unsigned int v28; // r1
  int v29; // r2
  char *v30; // r5
  unsigned __int8 v32[4]; // [sp+14h] [bp-8h] BYREF

  result = (LevelChunk *)TileSource::getLevel(a2);
  if ( !*((_BYTE *)result + 12) )
  {
    result = (LevelChunk *)TileSource::getLevel(a2);
    v10 = *((_DWORD *)result + 649);
    if ( v10 < 624 )
    {
      v23 = v10 + 1;
      v24 = *((_DWORD *)result + v10 + 25);
    }
    else
    {
      v11 = v10 == 625;
      v12 = (char *)result + 96;
      if ( v11 )
      {
        v27 = (char *)result + 96;
        v28 = 5489;
        v29 = 1;
        *((_DWORD *)result + 25) = 5489;
        do
        {
          v30 = v27 + 96;
          v27 += 4;
          v28 = v29 + 1812433253 * (v28 ^ (v28 >> 30));
          ++v29;
          *((_DWORD *)v30 - 22) = v28;
        }
        while ( v29 != 624 );
        *((_DWORD *)result + 649) = 624;
      }
      v13 = 96;
      v14 = *((_DWORD *)result + 25);
      v15 = (unsigned int *)((char *)result + 96);
      v16 = 227;
      do
      {
        v17 = v14 & 0x80000000;
        ++v15;
        v14 = *(_DWORD *)&v12[v13 - 88];
        --v16;
        v13 = (char *)v15 - (char *)result;
        *v15 = v15[397] ^ ((v14 & 0x7FFFFFFF | v17) >> 1) ^ Random::genrand_int32(void)::mag01[v14 & 1 | v17 & 1];
      }
      while ( v16 );
      v18 = (char *)result + 96;
      v19 = *((_DWORD *)result + 252);
      do
      {
        v20 = v19 & 0x80000000;
        v21 = v18 + 96;
        v22 = &v12[v16];
        v16 += 4;
        v18 += 4;
        v19 = *((_DWORD *)v21 + 205);
        *((_DWORD *)v21 + 204) = *((_DWORD *)v22 + 1)
                               ^ ((v19 & 0x7FFFFFFF | v20) >> 1)
                               ^ Random::genrand_int32(void)::mag01[v19 & 1 | v20 & 1];
      }
      while ( v16 != 1584 );
      v23 = 1;
      v24 = *((_DWORD *)result + 25);
      *((_DWORD *)result + 648) = *((_DWORD *)result + 421)
                                ^ ((*((_DWORD *)result + 648) & 0x80000000 | v24 & 0x7FFFFFFF) >> 1)
                                ^ Random::genrand_int32(void)::mag01[v24 & 1];
    }
    v25 = ((v24 ^ (v24 >> 11)) << 7) & 0x9D2C5680 ^ v24 ^ (v24 >> 11);
    *((_DWORD *)result + 649) = v23;
    v26 = (double)((v25 << 15) & 0xEFC60000 ^ v25 ^ (((v25 << 15) & 0xEFC60000 ^ v25) >> 18)) * 2.32830644e-10;
    if ( (float)(a7 - 0.5) > v26 )
    {
      v32[0] = *(_BYTE *)(Tile::dirt + 68);
      return TileSource::setTile(a2, a3, a4, a5, v32, 3);
    }
  }
  return result;
}


// ===== _ZN8FarmTileC1Ei @ 0x2cd908 =====
// Alternative name is '_ZN8FarmTileC2Ei'
void __fastcall FarmTile::FarmTile(FarmTile *this, int a2)
{
  FarmTile *v2; // r5
  _DWORD *v4; // r10
  _DWORD *v5; // r9
  int v6; // r1
  int v7; // r2
  int v8; // r3
  int v9; // r1
  int v10; // r2
  int v11; // r3
  _DWORD *TextureItem; // r6
  char *v13; // r0
  _DWORD *v14; // r0
  int v15; // r1
  int v16; // r2
  int v17; // r3
  int v18; // r1
  int v19; // r2
  int v20; // r3
  int v21; // r1
  int v22; // r2
  int v23; // r3
  _DWORD *v24; // r10
  int v25; // r1
  int v26; // r2
  int v27; // r3
  _DWORD *v28; // r0
  void (__fastcall *v29)(FarmTile *, int); // r6
  int v30; // r1
  int v31; // r2
  int v32; // r3
  _DWORD *v33; // r9
  int v34; // r1
  int v35; // r2
  int v36; // r3
  void (__fastcall *v37)(FarmTile *, const void **); // r2
  char *v38; // r0
  unsigned int *v39; // r3
  int v40; // r2
  unsigned int *v41; // r3
  int v42; // r2
  char *v43; // [sp+14h] [bp-28h]
  _DWORD v44[9]; // [sp+18h] [bp-24h] BYREF
  int v45; // [sp+3Ch] [bp+0h] BYREF
  const void *v46[2]; // [sp+44h] [bp+8h] BYREF

  v2 = this;
  v4 = (_DWORD *)((char *)this + 172);
  v5 = (_DWORD *)((char *)this + 204);
  Tile::Tile(this, a2, (const Material *)Material::dirt);
  *(_DWORD *)v2 = &off_43FDD0;
  v2 = (FarmTile *)((char *)v2 + 140);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v2);
  TextureUVCoordinateSet::TextureUVCoordinateSet((TextureUVCoordinateSet *)v4);
  TextureUVCoordinateSet::TextureUVCoordinateSet((TextureUVCoordinateSet *)v5);
  sub_3AC20C(v46, "dirt", &v45);
  Tile::getTextureUVCoordinateSet(v44, (int)this, v46, 0);
  v6 = v44[1];
  v7 = v44[2];
  v8 = v44[3];
  v43 = (char *)v46[0];
  *(_DWORD *)v2 = v44[0];
  *((_DWORD *)v2 + 1) = v6;
  *((_DWORD *)v2 + 2) = v7;
  *((_DWORD *)v2 + 3) = v8;
  v9 = v44[5];
  v10 = v44[6];
  v11 = v44[7];
  v2 = (FarmTile *)((char *)v2 + 16);
  *(_DWORD *)v2 = v44[4];
  *((_DWORD *)v2 + 1) = v9;
  *((_DWORD *)v2 + 2) = v10;
  *((_DWORD *)v2 + 3) = v11;
  if ( v43 - 12 != (char *)&dword_FAFC38 )
  {
    v38 = v43;
    __dmb(0xFu);
    v39 = (unsigned int *)(v38 - 4);
    do
      v40 = __ldrex(v39);
    while ( __strex(v40 - 1, v39) );
    __dmb(0xFu);
    if ( v40 <= 0 )
      operator delete(v43 - 12);
  }
  sub_3AC20C(v46, "farmland", &v45);
  TextureItem = Tile::getTextureItem(v46);
  v13 = (char *)v46[0] - 12;
  if ( (char *)v46[0] - 12 != (char *)&dword_FAFC38 )
  {
    v41 = (unsigned int *)((char *)v46[0] - 4);
    __dmb(0xFu);
    do
      v42 = __ldrex(v41);
    while ( __strex(v42 - 1, v41) );
    __dmb(0xFu);
    if ( v42 <= 0 )
      operator delete(v13);
  }
  v14 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)TextureItem, 0);
  v15 = v14[1];
  v16 = v14[2];
  v17 = v14[3];
  *((_DWORD *)this + 9) = *v14;
  *((_DWORD *)this + 10) = v15;
  *((_DWORD *)this + 11) = v16;
  *((_DWORD *)this + 12) = v17;
  v18 = v14[5];
  v19 = v14[6];
  v20 = v14[7];
  *((_DWORD *)this + 13) = v14[4];
  *((_DWORD *)this + 14) = v18;
  *((_DWORD *)this + 15) = v19;
  *((_DWORD *)this + 16) = v20;
  v21 = *((_DWORD *)this + 10);
  v22 = *((_DWORD *)this + 11);
  v23 = *((_DWORD *)this + 12);
  *v4 = *((_DWORD *)this + 9);
  v4[1] = v21;
  v4[2] = v22;
  v4[3] = v23;
  v24 = v4 + 4;
  v25 = *((_DWORD *)this + 14);
  v26 = *((_DWORD *)this + 15);
  v27 = *((_DWORD *)this + 16);
  *v24 = *((_DWORD *)this + 13);
  v24[1] = v25;
  v24[2] = v26;
  v24[3] = v27;
  v28 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)TextureItem, 1);
  v29 = *(void (__fastcall **)(FarmTile *, int))(*(_DWORD *)this + 260);
  v30 = v28[1];
  v31 = v28[2];
  v32 = v28[3];
  *v5 = *v28;
  v5[1] = v30;
  v5[2] = v31;
  v5[3] = v32;
  v33 = v5 + 4;
  v34 = v28[5];
  v35 = v28[6];
  v36 = v28[7];
  *v33 = v28[4];
  v33[1] = v34;
  v33[2] = v35;
  v33[3] = v36;
  v29(this, 1);
  (*(void (__fastcall **)(FarmTile *, _DWORD, _DWORD, _DWORD, int, int, int))(*(_DWORD *)this + 236))(
    this,
    0,
    0,
    0,
    1065353216,
    1064304640,
    1065353216);
  v37 = *(void (__fastcall **)(FarmTile *, const void **))(*(_DWORD *)this + 244);
  LOBYTE(v46[0]) = Brightness::MAX;
  v37(this, v46);
  Tile::solid[*((unsigned __int8 *)this + 68)] = 0;
  Tile::lightBlock[*((unsigned __int8 *)this + 68)] = Brightness::MIN;
}


// ===== _ZN8FarmTile12isUnderCropsEP10TileSourceiii @ 0x2cdad4 =====
int __fastcall FarmTile::isUnderCrops(FarmTile *this, TileSource *a2, int a3, int a4, int a5)
{
  _BYTE v6[8]; // [sp+Ch] [bp-8h] BYREF

  TileSource::getTile((TileSource *)v6, a2, a3, a4 + 1, a5);
  return *(unsigned __int8 *)(Tile::crops + 68)
       - v6[0]
       + (*(unsigned __int8 *)(Tile::crops + 68) == v6[0])
       + v6[0]
       - *(unsigned __int8 *)(Tile::crops + 68);
}


// ===== _ZN8FarmTile11isNearWaterEP10TileSourceiii @ 0x2cdb08 =====
int __fastcall FarmTile::isNearWater(FarmTile *this, TileSource *a2, int a3, int a4, int a5)
{
  int v5; // r6
  int v8; // r7
  int v9; // r5
  int v10; // r4
  int Material; // r0
  int v13; // [sp+8h] [bp-Ch]

  v5 = a3 - 4;
  v13 = a3 + 5;
  if ( a3 - 4 != a3 + 5 )
  {
    v8 = a5 + 5;
    while ( 2 )
    {
      v9 = a4;
      do
      {
        if ( v8 != a5 - 4 )
        {
          v10 = a5 - 4;
          do
          {
            Material = TileSource::getMaterial(a2, v5, v9, v10++);
            if ( Material::water == Material )
              return 1;
          }
          while ( v10 != v8 );
        }
        ++v9;
      }
      while ( v9 != a4 + 2 );
      if ( v13 != ++v5 )
        continue;
      break;
    }
  }
  return 0;
}


// ===== _ZN8FarmTile4tickEP10TileSourceiiiP6Random @ 0x2cdb88 =====
LevelChunk *__fastcall FarmTile::tick(FarmTile *this, TileSource *a2, int a3, int a4, int a5, Random *a6)
{
  int Data; // r0
  LevelChunk *result; // r0
  unsigned __int8 v12; // [sp+8h] [bp-Ch] BYREF
  char v13; // [sp+9h] [bp-Bh]

  if ( FarmTile::isNearWater(this, a2, a3, a4, a5) )
  {
    v12 = *((_BYTE *)this + 68);
    v13 = 7;
    return TileSource::setTileAndData(a2, a3, a4, a5, &v12, 2);
  }
  else
  {
    Data = TileSource::getData(a2, a3, a4, a5);
    if ( Data )
    {
      v12 = *((_BYTE *)this + 68);
      v13 = Data - 1;
      return TileSource::setTileAndData(a2, a3, a4, a5, &v12, 2);
    }
    else
    {
      result = (LevelChunk *)FarmTile::isUnderCrops(this, a2, a3, a4, a5);
      if ( !result )
      {
        v12 = *(_BYTE *)(Tile::dirt + 68);
        return TileSource::setTile(a2, a3, a4, a5, &v12, 3);
      }
    }
  }
  return result;
}


// ===== DATA _ZTV8FarmTile @ 0x43fdc8 =====
// hex: 000000000000000079492b00e5502b009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV8FarmTile_ptr @ 0x483410 =====
// hex: c8fd43003026fa0070d64300e0fe4300700044005801440080e7430058d24300
