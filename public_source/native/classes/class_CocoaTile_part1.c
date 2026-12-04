// ===== _ZN9CocoaTile21getPlacementDataValueEP3Mobiiiafffi @ 0x1c2e48 =====
int __fastcall CocoaTile::getPlacementDataValue(
        CocoaTile *this,
        Mob *a2,
        int a3,
        int a4,
        int a5,
        unsigned __int8 a6,
        float a7,
        float a8,
        float a9,
        int a10)
{
  int v10; // r2

  v10 = (char)a6;
  if ( a6 <= 1u )
    v10 = 2;
  return Direction::DIRECTION_OPPOSITE[Direction::FACING_DIRECTION[v10]];
}


// ===== _ZN9CocoaTile10getTextureEa @ 0x1c4170 =====
int __fastcall CocoaTile::getTexture(CocoaTile *this, signed __int8 a2)
{
  return TextureAtlasTextureItem::operator[]((char *)this + 140, 2);
}


// ===== _ZN9CocoaTileD2Ev @ 0x1ccf90 =====
// Alternative name is '_ZN9CocoaTileD1Ev'
void __fastcall CocoaTile::~CocoaTile(CocoaTile *this)
{
  void *v2; // r0
  int v3; // r3
  void *v4; // r0
  int v5; // r3
  void *v6; // r0
  unsigned int *v7; // r3
  int v8; // r2
  unsigned int *v9; // r3
  int v10; // r2

  v2 = (void *)*((_DWORD *)this + 36);
  *(_DWORD *)this = &off_4326D8;
  if ( v2 )
    operator delete(v2);
  v3 = *((_DWORD *)this + 35);
  v4 = (void *)(v3 - 12);
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v4);
  }
  v5 = *((_DWORD *)this + 34);
  v6 = (void *)(v5 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v5 - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v6);
  }
}


// ===== _ZN9CocoaTileD0Ev @ 0x1cda94 =====
void __fastcall CocoaTile::~CocoaTile(CocoaTile *this)
{
  void *v2; // r0
  int v3; // r3
  void *v4; // r0
  int v5; // r3
  void *v6; // r0
  unsigned int *v7; // r3
  int v8; // r2
  unsigned int *v9; // r3
  int v10; // r2

  v2 = (void *)*((_DWORD *)this + 36);
  *(_DWORD *)this = &off_4326D8;
  if ( v2 )
    operator delete(v2);
  v3 = *((_DWORD *)this + 35);
  v4 = (void *)(v3 - 12);
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v4);
  }
  v5 = *((_DWORD *)this + 34);
  v6 = (void *)(v5 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v5 - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v6);
  }
  operator delete(this);
}


// ===== _ZN9CocoaTile10canSurviveEP10TileSourceiii @ 0x1ec018 =====
bool __fastcall CocoaTile::canSurvive(CocoaTile *this, TileSource *a2, int a3, int a4, int a5)
{
  char Data; // r0
  int v9; // r1
  char v11; // [sp+10h] [bp-8h] BYREF
  RotatedPillarTile *v12; // [sp+11h] [bp-7h]

  Data = TileSource::getData(a2, a3, a4, a5);
  TileSource::getTileAndData(
    (TileSource *)&v11,
    a2,
    Direction::STEP_X[(unsigned __int8)(DirectionalTile::DIRECTION_MASK & Data)] + a3,
    a4,
    a5 + Direction::STEP_Z[(unsigned __int8)(DirectionalTile::DIRECTION_MASK & Data)]);
  return v11 == *(_BYTE *)(Tile::log + 68)
      && RotatedPillarTile::getType((RotatedPillarTile *)(unsigned __int8)v12, v9) == 3;
}


// ===== _ZN9CocoaTile16getTextureForAgeEi @ 0x1f00f0 =====
int __fastcall CocoaTile::getTextureForAge(CocoaTile *this, int a2)
{
  int v2; // r4
  TextureAtlasTextureItem *v3; // r5

  v2 = a2;
  v3 = (CocoaTile *)((char *)this + 140);
  if ( a2 < 0 || a2 >= TextureAtlasTextureItem::uvCount((CocoaTile *)((char *)this + 140)) )
    v2 = TextureAtlasTextureItem::uvCount(v3) - 1;
  return TextureAtlasTextureItem::operator[](v3, v2);
}


// ===== _ZN9CocoaTile6getAgeEi @ 0x1f0118 =====
int __fastcall CocoaTile::getAge(CocoaTile *this, int a2)
{
  return (unsigned __int8)((unsigned __int8)this & DirectionalTile::DIRECTION_INV_MASK) >> 2;
}


// ===== _ZN9CocoaTile8getShapeEhR4AABBb @ 0x1f0130 =====
AABB *__fastcall CocoaTile::getShape(CocoaTile *this, CocoaTile *a2, AABB *a3, bool a4)
{
  int v5; // r4
  int v6; // r0
  int v7; // r2
  float v8; // s15
  float v9; // s14
  AABB *result; // r0

  v5 = (unsigned __int8)(DirectionalTile::DIRECTION_MASK & (unsigned __int8)a2);
  v6 = CocoaTile::getAge(a2, (int)a2) + 2;
  v7 = 2 * v6 + 1;
  v8 = (float)(2 * v6);
  v9 = v8 * 0.5;
  switch ( v5 )
  {
    case 0:
      AABB::set(
        (int)a3,
        (float)(8.0 - v9) * 0.0625,
        (float)(12.0 - (float)v7) * 0.0625,
        (float)(15.0 - v8) * 0.0625,
        (float)(v9 + 8.0) * 0.0625,
        0.75,
        0.9375);
      result = a3;
      break;
    case 1:
      AABB::set(
        (int)a3,
        0.0625,
        (float)(12.0 - (float)v7) * 0.0625,
        (float)(8.0 - v9) * 0.0625,
        (float)(v8 * 0.0625) + 0.0625,
        0.75,
        (float)(v9 + 8.0) * 0.0625);
      result = a3;
      break;
    case 2:
      AABB::set(
        (int)a3,
        (float)(8.0 - v9) * 0.0625,
        (float)(12.0 - (float)v7) * 0.0625,
        0.0625,
        (float)(v9 + 8.0) * 0.0625,
        0.75,
        (float)(v8 * 0.0625) + 0.0625);
      result = a3;
      break;
    case 3:
      AABB::set(
        (int)a3,
        (float)(15.0 - v8) * 0.0625,
        (float)(12.0 - (float)v7) * 0.0625,
        (float)(8.0 - v9) * 0.0625,
        0.9375,
        0.75,
        (float)(v9 + 8.0) * 0.0625);
      goto LABEL_3;
    default:
LABEL_3:
      result = a3;
      break;
  }
  return result;
}


// ===== _ZN9CocoaTile14spawnResourcesEP10TileSourceiiiif @ 0x1f02f8 =====
ItemEntity *__fastcall CocoaTile::spawnResources(
        CocoaTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        CocoaTile *a6,
        float a7)
{
  int v11; // r7
  int v12; // r5
  ItemEntity *result; // r0
  _BYTE v14[20]; // [sp+8h] [bp-14h] BYREF

  v11 = 0;
  if ( CocoaTile::getAge(a6, (int)a2) <= 1 )
    v12 = 1;
  else
    v12 = 3;
  do
  {
    ++v11;
    ItemInstance::ItemInstance((ItemInstance *)v14, (const Item *)Item::dye_powder, 1, 3);
    result = Tile::popResource(this, a2, a3, a4, a5, (const ItemInstance *)v14);
  }
  while ( v12 != v11 );
  return result;
}


// ===== _ZN9CocoaTileC2Ei @ 0x1f2348 =====
// Alternative name is '_ZN9CocoaTileC1Ei'
void __fastcall CocoaTile::CocoaTile(CocoaTile *this, int a2)
{
  CocoaTile *v2; // r6
  _DWORD *TextureItem; // r7
  char *v5; // r3
  char *v6; // r0
  unsigned int *v7; // r3
  int v8; // r2
  char v9[4]; // [sp+4h] [bp-8h] BYREF
  char *v10; // [sp+Ch] [bp+0h] BYREF

  v2 = this;
  Tile::Tile(this, a2, (const Material *)Material::plant);
  *(_DWORD *)v2 = &off_4326D8;
  v2 = (CocoaTile *)((char *)v2 + 140);
  TextureAtlasTextureItem::TextureAtlasTextureItem(v2);
  sub_3AC20C(&v10, "cocoa", v9);
  TextureItem = Tile::getTextureItem((const void **)&v10);
  sub_3AB964(v2, TextureItem);
  std::vector<TextureUVCoordinateSet>::operator=((_DWORD *)this + 36, TextureItem + 1);
  v5 = v10;
  *((_DWORD *)this + 39) = TextureItem[4];
  v6 = v5 - 12;
  if ( v5 - 12 != (char *)&dword_FAFC38 )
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
  Tile::solid[*((unsigned __int8 *)this + 68)] = 0;
  Tile::lightBlock[*((unsigned __int8 *)this + 68)] = Brightness::MIN;
  (*(void (__fastcall **)(CocoaTile *, int))(*(_DWORD *)this + 260))(this, 1);
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 21) = 28;
}


// ===== _ZN9CocoaTile17getTessellatedUVsEv @ 0x1f8128 =====
CocoaTile *__fastcall CocoaTile::getTessellatedUVs(CocoaTile *this, int a2)
{
  int i; // r8
  int v4; // r0
  int v5; // r7
  int v6; // r3
  float v7; // r1
  float v8; // r2
  float v9; // r3
  float v10; // r1
  int v11; // r2
  int v12; // r3
  int v13; // r1
  int v14; // r2
  int v15; // r3
  int v16; // r1
  int v18; // [sp+18h] [bp-64h]
  int v19; // [sp+1Ch] [bp-60h]
  float v20; // [sp+20h] [bp-5Ch] BYREF
  float v21; // [sp+24h] [bp-58h]
  float v22; // [sp+28h] [bp-54h]
  float v23; // [sp+2Ch] [bp-50h]
  float v24; // [sp+30h] [bp-4Ch]
  float v25; // [sp+34h] [bp-48h]
  int v26; // [sp+38h] [bp-44h]
  int v27; // [sp+3Ch] [bp-40h]
  float v28; // [sp+40h] [bp-3Ch] BYREF
  float v29; // [sp+44h] [bp-38h]
  float v30; // [sp+48h] [bp-34h]
  float v31; // [sp+4Ch] [bp-30h]
  float v32; // [sp+50h] [bp-2Ch]
  float v33; // [sp+54h] [bp-28h]
  int v34; // [sp+58h] [bp-24h]
  int v35; // [sp+5Ch] [bp-20h]
  int v36; // [sp+60h] [bp-1Ch]
  int v37; // [sp+64h] [bp-18h]
  int v38; // [sp+68h] [bp-14h]
  int v39; // [sp+6Ch] [bp-10h]
  int v40; // [sp+70h] [bp-Ch]
  int v41; // [sp+74h] [bp-8h]

  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  v18 = a2 + 140;
  v19 = TextureAtlasTextureItem::uvCount((TextureAtlasTextureItem *)(a2 + 140));
  if ( v19 )
  {
    for ( i = 0; i != v19; ++i )
    {
      v4 = TextureAtlasTextureItem::operator[](v18, i);
      TextureUVCoordinateSet::TextureUVCoordinateSet(
        &v20,
        *(float *)v4 + (float)((float)(1.0 / *(float *)(v4 + 16)) * 12.0),
        *(_DWORD *)(v4 + 4),
        (float)(*(float *)v4 + (float)((float)(1.0 / *(float *)(v4 + 16)) * 12.0))
      + (float)((float)(1.0 / *(float *)(v4 + 16)) * 4.0),
        (float)(4.0 / *(float *)(v4 + 20)) + *(float *)(v4 + 4),
        *(_DWORD *)(v4 + 16),
        *(_DWORD *)(v4 + 20),
        *(_DWORD *)(v4 + 24),
        *(_DWORD *)(v4 + 28));
      v5 = *((_DWORD *)this + 1);
      v28 = v20;
      v29 = v21;
      v30 = v22;
      v31 = v23;
      v32 = v24;
      v33 = v25;
      v34 = v26;
      v35 = v27;
      v6 = *((_DWORD *)this + 2);
      v40 = 12;
      v41 = 0;
      v38 = (int)fabsf((float)(v22 - v20) * v24);
      v39 = (int)fabsf((float)(v23 - v21) * v25);
      v36 = (int)(float)(v20 * v24);
      v37 = (int)(float)(v21 * v25);
      if ( v5 == v6 )
      {
        std::vector<std::pair<TextureUVCoordinateSet,Rect2D>>::_M_emplace_back_aux<std::pair<TextureUVCoordinateSet,Rect2D>>(
          (void **)this,
          (int *)&v28);
      }
      else
      {
        if ( v5 )
        {
          v7 = v29;
          v8 = v30;
          v9 = v31;
          *(float *)v5 = v28;
          *(float *)(v5 + 4) = v7;
          *(float *)(v5 + 8) = v8;
          *(float *)(v5 + 12) = v9;
          v10 = v33;
          v11 = v34;
          v12 = v35;
          *(float *)(v5 + 16) = v32;
          *(float *)(v5 + 20) = v10;
          *(_DWORD *)(v5 + 24) = v11;
          *(_DWORD *)(v5 + 28) = v12;
          v13 = v37;
          v14 = v38;
          v15 = v39;
          *(_DWORD *)(v5 + 32) = v36;
          *(_DWORD *)(v5 + 36) = v13;
          *(_DWORD *)(v5 + 40) = v14;
          *(_DWORD *)(v5 + 44) = v15;
          v16 = v41;
          *(_DWORD *)(v5 + 48) = v40;
          *(_DWORD *)(v5 + 52) = v16;
        }
        *((_DWORD *)this + 1) = v5 + 56;
      }
    }
  }
  return this;
}


// ===== _ZN9CocoaTile12onFertilizedEP10TileSourceiii @ 0x204ebc =====
int __fastcall CocoaTile::onFertilized(CocoaTile *this, TileSource *a2, int a3, int a4, int a5)
{
  CocoaTile *Data; // r0
  char v10; // r9
  int v11; // r1
  int Age; // r0
  char v13; // r6
  int result; // r0
  unsigned __int8 v15[12]; // [sp+8h] [bp-Ch] BYREF

  Data = (CocoaTile *)TileSource::getData(a2, a3, a4, a5);
  v10 = (char)Data;
  Age = CocoaTile::getAge(Data, v11);
  v13 = Age;
  if ( Age > 1 )
    return 0;
  result = *(unsigned __int8 *)(TileSource::getLevel(a2) + 12);
  if ( !result )
  {
    v15[0] = *((_BYTE *)this + 68);
    v15[1] = v10 & DirectionalTile::DIRECTION_MASK | (4 * (v13 + 1));
    TileSource::setTileAndData(a2, a3, a4, a5, v15, 2);
    return 1;
  }
  return result;
}


// ===== _ZN9CocoaTile4tickEP10TileSourceiiiP6Random @ 0x205d94 =====
int __fastcall CocoaTile::tick(CocoaTile *this, TileSource *a2, int a3, int a4, int a5, Random *a6)
{
  int Level; // r0
  int v9; // r1
  _DWORD *v10; // r12
  int v11; // r3
  int v12; // r4
  int v13; // r5
  int v14; // r0
  int v15; // r2
  unsigned int v16; // r6
  int v17; // r5
  int v18; // r1
  int v19; // r0
  unsigned int v20; // r4
  int v21; // r7
  int v22; // r1
  unsigned int v23; // r0
  int result; // r0
  unsigned int v25; // r3
  int v26; // r3
  void (__fastcall *v27)(CocoaTile *, TileSource *, int, int, int, int, _DWORD); // r4
  int v28; // r0
  CocoaTile *Data; // r0
  char v30; // r4
  int v31; // r1
  int v32; // r0
  unsigned int v33; // r1
  int v34; // r2
  int v35; // r5
  unsigned __int8 v38; // [sp+20h] [bp-Ch] BYREF
  char v39; // [sp+21h] [bp-Bh]

  if ( (*(int (__fastcall **)(CocoaTile *))(*(_DWORD *)this + 208))(this) )
  {
    Level = TileSource::getLevel(a2);
    v9 = *(_DWORD *)(Level + 2596);
    v10 = (_DWORD *)Level;
    if ( v9 < 624 )
    {
      v26 = Level + 4 * v9;
      v22 = v9 + 1;
      v23 = *(_DWORD *)(v26 + 100);
    }
    else
    {
      v11 = Level + 96;
      if ( v9 == 625 )
      {
        v32 = Level + 96;
        v33 = 5489;
        v34 = 1;
        v10[25] = 5489;
        do
        {
          v35 = v32 - (_DWORD)v10 + v11;
          v32 += 4;
          v33 = v34 + 1812433253 * (v33 ^ (v33 >> 30));
          ++v34;
          *(_DWORD *)(v35 - 88) = v33;
        }
        while ( v34 != 624 );
        v10[649] = 624;
      }
      v12 = v11 - (_DWORD)v10;
      v13 = v11;
      v14 = v10[25];
      v15 = 227;
      do
      {
        v16 = v14 & 0x80000000;
        v13 += 4;
        --v15;
        v14 = *(_DWORD *)(v11 + v12 - 88);
        v12 = v13 - (_DWORD)v10;
        *(_DWORD *)(v11 + v13 - (_DWORD)v10 - 96) = *(_DWORD *)(v11 + v13 - (_DWORD)v10 + 1492)
                                                  ^ ((v14 & 0x7FFFFFFF | v16) >> 1)
                                                  ^ Random::genrand_int32(void)::mag01[v14 & 1 | v16 & 1];
      }
      while ( v15 );
      v17 = v10[252];
      v18 = v11;
      do
      {
        v19 = v18 - (_DWORD)v10 + v11;
        v20 = v17 & 0x80000000;
        v21 = *(_DWORD *)(v11 + v15 + 4);
        v15 += 4;
        v17 = *(_DWORD *)(v19 + 820);
        v18 += 4;
        *(_DWORD *)(v19 + 816) = v21
                               ^ ((v17 & 0x7FFFFFFF | v20) >> 1)
                               ^ Random::genrand_int32(void)::mag01[v17 & 1 | v20 & 1];
      }
      while ( v15 != 1584 );
      v22 = 1;
      v23 = v10[25];
      v10[648] = v10[421]
               ^ ((v10[648] & 0x80000000 | v23 & 0x7FFFFFFF) >> 1)
               ^ Random::genrand_int32(void)::mag01[v23 & 1];
    }
    result = v23 ^ (v23 >> 11);
    v10[649] = v22;
    v25 = (((result << 7) & 0x9D2C5680 ^ result) << 15)
        & 0xEFC60000
        ^ (result << 7)
        & 0x9D2C5680
        ^ result
        ^ (((((result << 7) & 0x9D2C5680 ^ result) << 15) & 0xEFC60000 ^ (result << 7) & 0x9D2C5680 ^ result) >> 18);
    if ( v25 == 5 * (v25 / 5) )
    {
      Data = (CocoaTile *)TileSource::getData(a2, a3, a4, a5);
      v30 = (char)Data;
      result = CocoaTile::getAge(Data, v31);
      if ( result <= 1 )
      {
        v38 = *((_BYTE *)this + 68);
        v39 = v30 & DirectionalTile::DIRECTION_MASK | (4 * (result + 1));
        return (int)TileSource::setTileAndData(a2, a3, a4, a5, &v38, 3);
      }
    }
  }
  else
  {
    v27 = *(void (__fastcall **)(CocoaTile *, TileSource *, int, int, int, int, _DWORD))(*(_DWORD *)this + 128);
    v28 = TileSource::getData(a2, a3, a4, a5);
    v27(this, a2, a3, a4, a5, v28, 0);
    v38 = 0;
    v39 = 0;
    return (int)TileSource::setTileAndData(a2, a3, a4, a5, &v38, 3);
  }
  return result;
}


// ===== _ZN9CocoaTile15neighborChangedEP10TileSourceiiiiii @ 0x205fc0 =====
LevelChunk *__fastcall CocoaTile::neighborChanged(
        CocoaTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  LevelChunk *result; // r0
  void (__fastcall *v13)(CocoaTile *, TileSource *, int, int, int, int, _DWORD); // r7
  int Data; // r0
  unsigned __int8 v15[4]; // [sp+14h] [bp-4h] BYREF

  result = (LevelChunk *)(*(int (__fastcall **)(CocoaTile *))(*(_DWORD *)this + 208))(this);
  if ( !result )
  {
    v13 = *(void (__fastcall **)(CocoaTile *, TileSource *, int, int, int, int, _DWORD))(*(_DWORD *)this + 128);
    Data = TileSource::getData(a2, a3, a4, a5);
    v13(this, a2, a3, a4, a5, Data, 0);
    v15[0] = 0;
    v15[1] = 0;
    return TileSource::setTileAndData(a2, a3, a4, a5, v15, 3);
  }
  return result;
}


// ===== DATA _ZTV9CocoaTile @ 0x4326d0 =====
// hex: 000000000000000091cf1c0095da1c00bd4e2000cdba1e0031011f00a1c41500
// ===== DATA _ZTV9CocoaTile_ptr @ 0x48218c =====
// hex: d0264300581f4300dcd9f90048d9f900f99f1c00e4d9f9009cd9f90055a01c00
