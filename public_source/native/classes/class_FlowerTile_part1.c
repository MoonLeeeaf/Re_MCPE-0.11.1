// ===== _ZN10FlowerTile25getSpawnResourcesAuxValueEi @ 0x1c1a90 =====
int __fastcall FlowerTile::getSpawnResourcesAuxValue(FlowerTile *this, int a2)
{
  return a2;
}


// ===== _ZN10FlowerTile10getTextureEai @ 0x1c42c8 =====
int __fastcall FlowerTile::getTexture(FlowerTile *this, signed __int8 a2, int a3)
{
  int v5; // r0
  char *v6; // r4

  v5 = TextureAtlasTextureItem::uvCount((FlowerTile *)((char *)this + 20 * *((_DWORD *)this + 35) + 144));
  v6 = (char *)this + 20 * *((_DWORD *)this + 35);
  if ( v5 <= a3 )
    a3 = 0;
  return TextureAtlasTextureItem::operator[](v6 + 144, a3);
}


// ===== _ZN10FlowerTileD2Ev @ 0x1cfc04 =====
// Alternative name is '_ZN10FlowerTileD1Ev'
void __fastcall FlowerTile::~FlowerTile(FlowerTile *this)
{
  char *v1; // r7
  char *v2; // r8
  char *v4; // r4
  char *v5; // r5
  void *v6; // r0
  int v7; // r3
  void *v8; // r0
  int v9; // r3
  void *v10; // r0
  unsigned int *v11; // r3
  int v12; // r2
  unsigned int *v13; // r3
  int v14; // r2

  v1 = (char *)this + 184;
  v2 = (char *)this + 168;
  v4 = (char *)this + 184;
  *(_DWORD *)this = &off_42F250;
  v5 = (char *)this + 144;
  do
  {
    v6 = *(void **)&v2[v4 - v1];
    if ( v6 )
      operator delete(v6);
    v7 = *((_DWORD *)v4 - 5);
    v8 = (void *)(v7 - 12);
    if ( (int *)(v7 - 12) != &dword_FAFC38 )
    {
      v11 = (unsigned int *)(v7 - 4);
      __dmb(0xFu);
      do
        v12 = __ldrex(v11);
      while ( __strex(v12 - 1, v11) );
      __dmb(0xFu);
      if ( v12 <= 0 )
        operator delete(v8);
    }
    v4 -= 20;
  }
  while ( v5 != v4 );
  v9 = *((_DWORD *)this + 34);
  v10 = (void *)(v9 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v9 - 12) != &dword_FAFC38 )
  {
    v13 = (unsigned int *)(v9 - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v10);
  }
}


// ===== _ZN10FlowerTileD0Ev @ 0x1cffc8 =====
void __fastcall FlowerTile::~FlowerTile(FlowerTile *this)
{
  char *v1; // r7
  char *v2; // r8
  char *v4; // r4
  char *v5; // r5
  void *v6; // r0
  int v7; // r3
  void *v8; // r0
  int v9; // r3
  void *v10; // r0
  unsigned int *v11; // r3
  int v12; // r2
  unsigned int *v13; // r3
  int v14; // r2

  v1 = (char *)this + 184;
  v2 = (char *)this + 168;
  v4 = (char *)this + 184;
  *(_DWORD *)this = &off_42F250;
  v5 = (char *)this + 144;
  do
  {
    v6 = *(void **)&v2[v4 - v1];
    if ( v6 )
      operator delete(v6);
    v7 = *((_DWORD *)v4 - 5);
    v8 = (void *)(v7 - 12);
    if ( (int *)(v7 - 12) != &dword_FAFC38 )
    {
      v11 = (unsigned int *)(v7 - 4);
      __dmb(0xFu);
      do
        v12 = __ldrex(v11);
      while ( __strex(v12 - 1, v11) );
      __dmb(0xFu);
      if ( v12 <= 0 )
        operator delete(v8);
    }
    v4 -= 20;
  }
  while ( v5 != v4 );
  v9 = *((_DWORD *)this + 34);
  v10 = (void *)(v9 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v9 - 12) != &dword_FAFC38 )
  {
    v13 = (unsigned int *)(v9 - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v10);
  }
  operator delete(this);
}


// ===== _ZN10FlowerTile11_randomWalkEP10TileSourceRiS2_S2_i @ 0x1ea87c =====
bool __fastcall FlowerTile::_randomWalk(FlowerTile *this, TileSource *a2, int *a3, int *a4, int *a5, int a6)
{
  int Level; // r0
  int v9; // r3
  Random *v10; // r10
  Random *v11; // r4
  unsigned int v12; // r0
  int v13; // r1
  Random *v14; // r1
  int v15; // r3
  int v16; // r2
  int v17; // r7
  unsigned int v18; // r6
  Random *v19; // r2
  int v20; // r6
  char *v21; // r1
  unsigned int v22; // r0
  int v23; // r5
  int v24; // r1
  unsigned int v25; // r3
  unsigned int v26; // r3
  int v27; // r6
  _DWORD *v29; // r3
  Random *v30; // r1
  int v31; // r3
  unsigned int v32; // r2
  char *v33; // r0
  int *v34; // [sp+8h] [bp-34h]
  unsigned int v35; // [sp+Ch] [bp-30h]
  int v37; // [sp+24h] [bp-18h]
  int v38; // [sp+2Ch] [bp-10h]
  char v39[8]; // [sp+34h] [bp-8h] BYREF

  Level = TileSource::getLevel(a2);
  v9 = (a6 + 15) & (a6 >> 31);
  if ( a6 >= 0 )
    v9 = a6;
  v38 = v9 >> 4;
  v10 = (Random *)Level;
  v11 = (Random *)(Level + 96);
  if ( v9 >> 4 <= 0 )
    return a6 > 15;
  v37 = 0;
  while ( 1 )
  {
    *a3 += Random::genrand_int32(v11) % 3 - 1;
    v12 = Random::genrand_int32(v11);
    v13 = *((_DWORD *)v10 + 649);
    v35 = v12 % 3 - 1;
    if ( v13 < 624 )
    {
      v29 = (_DWORD *)((char *)v10 + 4 * v13);
      v24 = v13 + 1;
      v25 = v29[25];
    }
    else
    {
      if ( v13 == 625 )
      {
        v30 = v11;
        v31 = 1;
        v32 = 5489;
        *((_DWORD *)v10 + 25) = 5489;
        do
        {
          v33 = (char *)v11 + v30 - v10;
          v30 = (Random *)((char *)v30 + 4);
          v32 = v31 + 1812433253 * (v32 ^ (v32 >> 30));
          ++v31;
          *((_DWORD *)v33 - 22) = v32;
        }
        while ( v31 != 624 );
        *((_DWORD *)v10 + 649) = 624;
      }
      v14 = v11;
      v15 = 227;
      v16 = 96;
      v17 = *((_DWORD *)v10 + 25);
      v34 = a3;
      do
      {
        v18 = v17 & 0x80000000;
        v14 = (Random *)((char *)v14 + 4);
        --v15;
        v17 = *(_DWORD *)((char *)v11 + v16 - 88);
        v16 = v14 - v10;
        *(_DWORD *)((char *)v11 + v14 - v10 - 96) = *(_DWORD *)((char *)v11 + v14 - v10 + 1492)
                                                  ^ ((v17 & 0x7FFFFFFF | v18) >> 1)
                                                  ^ Random::genrand_int32(void)::mag01[v17 & 1 | v18 & 1];
      }
      while ( v15 );
      v19 = v11;
      v20 = *((_DWORD *)v10 + 252);
      do
      {
        v21 = (char *)v11 + v19 - v10;
        v22 = v20 & 0x80000000;
        v23 = *(_DWORD *)((char *)v11 + v15 + 4);
        v15 += 4;
        v20 = *((_DWORD *)v21 + 205);
        v19 = (Random *)((char *)v19 + 4);
        *((_DWORD *)v21 + 204) = v23
                               ^ ((v20 & 0x7FFFFFFF | v22) >> 1)
                               ^ Random::genrand_int32(void)::mag01[v20 & 1 | v22 & 1];
      }
      while ( v15 != 1584 );
      v24 = 1;
      v25 = *((_DWORD *)v10 + 25);
      a3 = v34;
      *((_DWORD *)v10 + 648) = Random::genrand_int32(void)::mag01[v25 & 1]
                             ^ *((_DWORD *)v10 + 421)
                             ^ ((v25 & 0x7FFFFFFF | *((_DWORD *)v10 + 648) & 0x80000000) >> 1);
    }
    *((_DWORD *)v10 + 649) = v24;
    v26 = v25 ^ (v25 >> 11) ^ ((v25 ^ (v25 >> 11)) << 7) & 0x9D2C5680;
    *a4 += (int)(((v26 << 15) & 0xEFC60000 ^ v26 ^ (((v26 << 15) & 0xEFC60000 ^ v26) >> 18)) % 3 * v35) / 2;
    v27 = Random::genrand_int32(v11) % 3 - 1 + *a5;
    *a5 = v27;
    TileSource::getTile((TileSource *)v39, a2, *a3, *a4 - 1, v27);
    if ( (unsigned __int8)v39[0] != *(unsigned __int8 *)(Tile::grass + 68)
      || TileSource::isSolidBlockingTile(a2, *a3, *a4, *a5) )
    {
      break;
    }
    if ( ++v37 == v38 )
      return a6 > 15;
  }
  return 0;
}


// ===== _ZN10FlowerTileC2Eii @ 0x1f20d0 =====
// Alternative name is '_ZN10FlowerTileC1Eii'
void __fastcall FlowerTile::FlowerTile(FlowerTile *this, int a2, int a3)
{
  char *v6; // r0
  const char *v7; // r1
  _DWORD *TextureItem; // r5
  char *v9; // r3
  char *v10; // r0
  bool v11; // zf
  unsigned int *v12; // r3
  int v13; // r2
  unsigned int *v14; // r3
  int v15; // r2
  _BYTE v16[4]; // [sp+4h] [bp-10h] BYREF
  const void *v17[2]; // [sp+Ch] [bp-8h] BYREF

  sub_3AC20C(v17, "stone", v16);
  BushTile::BushTile(this, a2, v17, Material::plant);
  v6 = (char *)v17[0] - 12;
  if ( (char *)v17[0] - 12 != (char *)&dword_FAFC38 )
  {
    v12 = (unsigned int *)((char *)v17[0] - 4);
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
    __dmb(0xFu);
    if ( v13 <= 0 )
      operator delete(v6);
  }
  *((_DWORD *)this + 35) = a3;
  *(_DWORD *)this = &off_42F250;
  TextureAtlasTextureItem::TextureAtlasTextureItem((FlowerTile *)((char *)this + 144));
  TextureAtlasTextureItem::TextureAtlasTextureItem((FlowerTile *)((char *)this + 164));
  v7 = "flower1";
  if ( a3 )
    v7 = "flower2";
  sub_3AC20C(v17, v7, v16);
  TextureItem = Tile::getTextureItem(v17);
  sub_3AB964((char *)this + 20 * a3 + 144, TextureItem);
  std::vector<TextureUVCoordinateSet>::operator=((_DWORD *)this + 5 * a3 + 37, TextureItem + 1);
  v9 = (char *)v17[0];
  v10 = (char *)v17[0] - 12;
  v11 = (char *)v17[0] - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 5 * a3 + 40) = TextureItem[4];
  if ( !v11 )
  {
    v14 = (unsigned int *)(v9 - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v10);
  }
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 21) = 65;
}


// ===== _ZN10FlowerTile17getTessellatedUVsEv @ 0x1f806c =====
FlowerTile *__fastcall FlowerTile::getTessellatedUVs(FlowerTile *this, int a2)
{
  int v2; // r3
  int v5; // r8
  int v6; // r6
  int *v7; // r0
  _DWORD *v8; // r11
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int v12; // r1
  int v13; // r2
  int v14; // r3
  _DWORD *v15; // r3
  int v16; // r1
  int v17; // r2
  int v18; // r3
  int v19; // r1
  int v20; // r2
  int v21; // r3
  int v22; // r1
  int v23; // r2
  int v24; // r3
  int v25; // r1
  int v27; // [sp+Ch] [bp-40h]
  int v28; // [sp+10h] [bp-3Ch] BYREF
  int v29; // [sp+14h] [bp-38h]
  int v30; // [sp+18h] [bp-34h]
  int v31; // [sp+1Ch] [bp-30h]
  int v32; // [sp+20h] [bp-2Ch]
  int v33; // [sp+24h] [bp-28h]
  int v34; // [sp+28h] [bp-24h]
  int v35; // [sp+2Ch] [bp-20h]
  int v36; // [sp+30h] [bp-1Ch]
  int v37; // [sp+34h] [bp-18h]
  int v38; // [sp+38h] [bp-14h]
  int v39; // [sp+3Ch] [bp-10h]
  int v40; // [sp+40h] [bp-Ch]
  int v41; // [sp+44h] [bp-8h]

  v2 = 5 * *(_DWORD *)(a2 + 140);
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  v27 = TextureAtlasTextureItem::uvCount((TextureAtlasTextureItem *)(a2 + 4 * v2 + 144));
  if ( v27 )
  {
    v5 = 0;
    v6 = a2;
    do
    {
      v7 = (int *)TextureAtlasTextureItem::operator[](v6 + 20 * *(_DWORD *)(v6 + 140) + 144, v5);
      v8 = (_DWORD *)*((_DWORD *)this + 1);
      v9 = v7[1];
      v10 = v7[2];
      v11 = v7[3];
      v28 = *v7;
      v29 = v9;
      v30 = v10;
      v31 = v11;
      v12 = v7[5];
      v13 = v7[6];
      v14 = v7[7];
      v32 = v7[4];
      v33 = v12;
      v34 = v13;
      v35 = v14;
      v15 = (_DWORD *)*((_DWORD *)this + 2);
      v36 = 0;
      v37 = 0;
      v38 = 0;
      v39 = 0;
      v40 = 0;
      v41 = 0;
      if ( v8 == v15 )
      {
        std::vector<std::pair<TextureUVCoordinateSet,Rect2D>>::_M_emplace_back_aux<std::pair<TextureUVCoordinateSet,Rect2D>>(
          (void **)this,
          &v28);
      }
      else
      {
        if ( v8 )
        {
          v16 = v29;
          v17 = v30;
          v18 = v31;
          *v8 = v28;
          v8[1] = v16;
          v8[2] = v17;
          v8[3] = v18;
          v19 = v33;
          v20 = v34;
          v21 = v35;
          v8[4] = v32;
          v8[5] = v19;
          v8[6] = v20;
          v8[7] = v21;
          v22 = v37;
          v23 = v38;
          v24 = v39;
          v8[8] = v36;
          v8[9] = v22;
          v8[10] = v23;
          v8[11] = v24;
          v25 = v41;
          v8[12] = v40;
          v8[13] = v25;
        }
        *((_DWORD *)this + 1) = v8 + 14;
      }
      ++v5;
    }
    while ( v27 != v5 );
  }
  return this;
}


// ===== _ZN10FlowerTile12onFertilizedEP10TileSourceiii @ 0x205168 =====
int __fastcall FlowerTile::onFertilized(FlowerTile *this, TileSource *a2, int a3, int a4, int a5)
{
  int v7; // r10
  _DWORD *Level; // r6
  int v9; // r2
  _DWORD *v10; // r3
  int v11; // r4
  unsigned int *v12; // r5
  int v13; // r2
  int v14; // r7
  unsigned int v15; // r0
  _DWORD *v16; // r1
  int v17; // r5
  _DWORD *v18; // r0
  unsigned int v19; // r4
  int v20; // lr
  int v21; // r2
  unsigned int v22; // r3
  unsigned int v23; // r0
  _BYTE *v24; // r4
  _DWORD *v26; // r3
  unsigned int v27; // r0
  int v28; // r2
  _DWORD *v29; // r1
  _DWORD *v30; // r4
  int v31; // [sp+Ch] [bp-40h]
  char v33[4]; // [sp+34h] [bp-18h] BYREF
  unsigned __int8 v34[4]; // [sp+38h] [bp-14h] BYREF
  int v35; // [sp+3Ch] [bp-10h] BYREF
  int v36; // [sp+40h] [bp-Ch] BYREF
  int v37; // [sp+44h] [bp-8h] BYREF

  v31 = a4 + 1;
  v7 = 16;
  Level = (_DWORD *)TileSource::getLevel(a2);
  do
  {
    while ( 1 )
    {
      v35 = a3;
      v36 = v31;
      v37 = a5;
      if ( !FlowerTile::_randomWalk(this, a2, &v35, &v36, &v37, v7) )
        goto LABEL_2;
      TileSource::getTile((TileSource *)v33, a2, v35, v36, v37);
      if ( v33[0] )
        goto LABEL_2;
      v9 = Level[649];
      if ( v9 < 624 )
      {
        v26 = &Level[v9];
        v21 = v9 + 1;
        v22 = v26[25];
      }
      else
      {
        v10 = Level + 24;
        if ( v9 == 625 )
        {
          v27 = 5489;
          v28 = 1;
          v29 = Level + 24;
          Level[25] = 5489;
          do
          {
            v30 = v29 + 24;
            ++v29;
            v27 = v28 + 1812433253 * (v27 ^ (v27 >> 30));
            ++v28;
            *(v30 - 22) = v27;
          }
          while ( v28 != 624 );
          Level[649] = 624;
        }
        v11 = 96;
        v12 = Level + 24;
        v13 = 227;
        v14 = Level[25];
        do
        {
          v15 = v14 & 0x80000000;
          ++v12;
          v14 = *(_DWORD *)((char *)v10 + v11 - 88);
          v11 = (char *)v12 - (char *)Level;
          --v13;
          *v12 = v12[397] ^ ((v14 & 0x7FFFFFFF | v15) >> 1) ^ Random::genrand_int32(void)::mag01[v14 & 1 | v15 & 1];
        }
        while ( v13 );
        v16 = Level + 24;
        v17 = Level[252];
        do
        {
          v18 = v16 + 24;
          v19 = v17 & 0x80000000;
          v20 = *(_DWORD *)((char *)v10 + v13 + 4);
          v13 += 4;
          v17 = v16[229];
          ++v16;
          v18[204] = v20 ^ ((v17 & 0x7FFFFFFF | v19) >> 1) ^ Random::genrand_int32(void)::mag01[v17 & 1 | v19 & 1];
        }
        while ( v13 != 1584 );
        v21 = 1;
        v22 = Level[25];
        Level[648] = Level[421]
                   ^ ((v22 & 0x7FFFFFFF | Level[648] & 0x80000000) >> 1)
                   ^ Random::genrand_int32(void)::mag01[v22 & 1];
      }
      v23 = ((v22 ^ (v22 >> 11)) << 7) & 0x9D2C5680 ^ v22 ^ (v22 >> 11);
      Level[649] = v21;
      v24 = (_BYTE *)Tile::redFlower;
      if ( ((v23 << 15) & 0xEFC60000 ^ v23 ^ (((v23 << 15) & 0xEFC60000 ^ v23) >> 18)) << 29 )
      {
        if ( this == (FlowerTile *)Tile::redFlower )
          goto LABEL_14;
      }
      else if ( this != (FlowerTile *)Tile::redFlower )
      {
        goto LABEL_14;
      }
      v24 = (_BYTE *)Tile::yellowFlower;
LABEL_14:
      if ( (*(int (__fastcall **)(_BYTE *, TileSource *, int, int, int))(*(_DWORD *)v24 + 208))(v24, a2, v35, v36, v37) )
        break;
LABEL_2:
      if ( ++v7 == 64 )
        return 1;
    }
    ++v7;
    v34[0] = v24[68];
    v34[1] = 0;
    TileSource::setTileAndData(a2, v35, v36, v37, v34, 3);
  }
  while ( v7 != 64 );
  return 1;
}


// ===== DATA _ZTV10FlowerTile @ 0x42f248 =====
// hex: 000000000000000005fc1c00c9ff1c0069512000cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV10FlowerTile_ptr @ 0x4821c0 =====
// hex: 48f242004033430008304300c8d142005819430005d9f9004cd8f900d4caf900
