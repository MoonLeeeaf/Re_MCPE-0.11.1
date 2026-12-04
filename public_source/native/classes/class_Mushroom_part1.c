// ===== _ZN8Mushroom10mayPlaceOnEi @ 0x252380 =====
int __fastcall Mushroom::mayPlaceOn(Mushroom *this, int a2)
{
  return Tile::solid[a2];
}


// ===== _ZN8Mushroom8mayPlaceEP10TileSourceiiia @ 0x254968 =====
int __fastcall Mushroom::mayPlace(Mushroom *this, TileSource *a2, int a3, int a4, int a5, char a6)
{
  int result; // r0

  result = BushTile::mayPlace(this, a2, a3, a4, a5, a6);
  if ( result )
    return (*(int (__fastcall **)(Mushroom *, TileSource *, int, int, int))(*(_DWORD *)this + 208))(
             this,
             a2,
             a3,
             a4,
             a5);
  return result;
}


// ===== _ZN8Mushroom10canSurviveEP10TileSourceiii @ 0x2553e8 =====
int __fastcall Mushroom::canSurvive(Mushroom *this, TileSource *a2, int a3, unsigned int a4, int a5)
{
  _BYTE v10[4]; // [sp+8h] [bp-8h] BYREF
  _BYTE v11[4]; // [sp+Ch] [bp-4h] BYREF

  if ( a4 <= 0x7F )
  {
    TileSource::getTileAndData((TileSource *)v11, a2, a3, a4 - 1, a5);
    if ( *(unsigned __int8 *)(Tile::podzol + 68) == v11[0] || *(unsigned __int8 *)(Tile::mycelium + 68) == v11[0] )
      return 1;
    TileSource::getRawBrightness((TileSource *)v10, a2, a3, a4, a5, 1u);
    if ( v10[0] <= 0xCu )
      return (*(int (__fastcall **)(Mushroom *, _DWORD))(*(_DWORD *)this + 272))(this, v11[0]);
  }
  return 0;
}


// ===== _ZN8MushroomD2Ev @ 0x2578cc =====
// Alternative name is '_ZN8MushroomD1Ev'
void __fastcall Mushroom::~Mushroom(Mushroom *this)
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


// ===== _ZN8MushroomD0Ev @ 0x2583a4 =====
void __fastcall Mushroom::~Mushroom(Mushroom *this)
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


// ===== _ZN8Mushroom4tickEP10TileSourceiiiP6Random @ 0x25c640 =====
LevelChunk *__fastcall Mushroom::tick(Mushroom *this, TileSource *a2, int a3, int a4, int a5, Random *a6)
{
  Random *v7; // r4
  int v9; // r3
  Random *v10; // r2
  int v11; // r3
  TileSource *v12; // r12
  char *v13; // r1
  int v14; // r7
  int v15; // r0
  Random *v16; // r3
  int v17; // r0
  int v18; // r6
  int v19; // r2
  int v20; // r0
  unsigned int v21; // r3
  unsigned int v22; // r3
  unsigned int v23; // r3
  LevelChunk *result; // r0
  int v25; // r6
  int v26; // r11
  int v27; // r8
  int v28; // r5
  int v29; // r4
  int v30; // r3
  int v31; // r11
  int v32; // r8
  int v33; // r6
  int v34; // r6
  int v35; // r5
  int v36; // r5
  unsigned int v37; // r1
  Random *v38; // r2
  int v39; // r3
  int v40; // r0
  int v41; // r3
  int v42; // r1
  bool v43; // zf
  int v44; // r0
  int v47; // [sp+18h] [bp-1Ch]
  unsigned __int8 v48[8]; // [sp+28h] [bp-Ch] BYREF

  v7 = a6;
  v9 = *((_DWORD *)a6 + 625);
  if ( v9 < 624 )
  {
    v20 = v9 + 1;
    v21 = *((_DWORD *)a6 + v9 + 1);
  }
  else
  {
    if ( v9 == 625 )
    {
      v37 = 5489;
      v38 = a6;
      v39 = 1;
      *((_DWORD *)a6 + 1) = 5489;
      do
      {
        v38 = (Random *)((char *)v38 + 4);
        v37 = v39 + 1812433253 * (v37 ^ (v37 >> 30));
        ++v39;
        *((_DWORD *)v38 + 1) = v37;
      }
      while ( v39 != 624 );
      *((_DWORD *)a6 + 625) = 624;
    }
    v10 = a6;
    v11 = 0;
    v12 = a2;
    do
    {
      v13 = (char *)a6 + v11;
      v14 = *((_DWORD *)v10 + 398);
      v11 += 4;
      v15 = *((_DWORD *)v10 + 2) & 0x7FFFFFFF;
      v10 = (Random *)((char *)v10 + 4);
      *((_DWORD *)v13 + 1) = v14
                           ^ ((v15 | *((_DWORD *)v13 + 1) & 0x80000000) >> 1)
                           ^ Random::genrand_int32(void)::mag01[v15 & 1];
    }
    while ( v11 != 908 );
    a2 = v12;
    v16 = a6;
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
  *((_DWORD *)a6 + 625) = v20;
  v22 = ((((v21 ^ (v21 >> 11)) << 7) & 0x9D2C5680 ^ v21 ^ (v21 >> 11)) << 15)
      & 0xEFC60000
      ^ ((v21 ^ (v21 >> 11)) << 7)
      & 0x9D2C5680
      ^ v21
      ^ (v21 >> 11);
  v23 = v22 ^ (v22 >> 18);
  result = (LevelChunk *)(1374389535 * v23);
  if ( v23 == 25 * (v23 / 0x19) )
  {
    v25 = a3 - 4;
    if ( !__OFSUB__(a3 - 4, a3 + 4) || a3 - 4 == a3 + 4 )
    {
      v26 = 5;
      v27 = a4 + 1;
      v47 = a5 + 4;
      while ( a5 - 4 > v47 )
      {
LABEL_21:
        if ( ++v25 > a3 + 4 )
        {
          v7 = a6;
          goto LABEL_23;
        }
      }
      v28 = a5 - 4;
      while ( a4 - 1 > v27 )
      {
LABEL_20:
        if ( ++v28 > v47 )
          goto LABEL_21;
      }
      v29 = a4 - 1;
      while ( 1 )
      {
        v30 = v29++;
        result = TileSource::getTile((TileSource *)v48, a2, v25, v30, v28);
        if ( v48[0] == *((unsigned __int8 *)this + 68) && --v26 <= 0 )
          break;
        if ( v29 > v27 )
          goto LABEL_20;
      }
    }
    else
    {
LABEL_23:
      v31 = 4;
      v32 = a3 + Random::genrand_int32(v7) % 3 - 1;
      v33 = (Random::genrand_int32(v7) & 1) + a4;
      v34 = v33 - (Random::genrand_int32(v7) & 1);
      v35 = a5 + Random::genrand_int32(v7) % 3 - 1;
      do
      {
        if ( TileSource::isEmptyTile(a2, v32, v34, v35) )
        {
          v40 = (*(int (__fastcall **)(Mushroom *, TileSource *, int, int, int))(*(_DWORD *)this + 208))(
                  this,
                  a2,
                  v32,
                  v34,
                  v35);
          v41 = a5;
          v42 = a3;
          v43 = v40 == 0;
          v44 = a4;
          if ( !v43 )
          {
            v41 = v35;
            v42 = v32;
            v44 = v34;
          }
          a5 = v41;
          a4 = v44;
          a3 = v42;
        }
        v32 = a3 + Random::genrand_int32(v7) % 3 - 1;
        v36 = (Random::genrand_int32(v7) & 1) + a4;
        v34 = v36 - (Random::genrand_int32(v7) & 1);
        --v31;
        v35 = a5 + Random::genrand_int32(v7) % 3 - 1;
      }
      while ( v31 );
      result = (LevelChunk *)TileSource::isEmptyTile(a2, v32, v34, v35);
      if ( result )
      {
        result = (LevelChunk *)(*(int (__fastcall **)(Mushroom *, TileSource *, int, int, int))(*(_DWORD *)this + 208))(
                                 this,
                                 a2,
                                 v32,
                                 v34,
                                 v35);
        if ( result )
        {
          v48[0] = *((_BYTE *)this + 68);
          return TileSource::setTile(a2, v32, v34, v35, v48, 3);
        }
      }
    }
  }
  return result;
}


// ===== _ZN8MushroomC1EiRKSs @ 0x2698b8 =====
// Alternative name is '_ZN8MushroomC2EiRKSs'
Tile *__fastcall Mushroom::Mushroom(Tile *a1, int a2, const void **a3)
{
  BushTile::BushTile((int)a1, a2, a3, Material::plant);
  *(_DWORD *)a1 = &off_43A338;
  Tile::setShape(a1, 0.3, 0.0, 0.3, 0.7, 0.4, 0.7);
  (*(void (__fastcall **)(Tile *, int))(*(_DWORD *)a1 + 260))(a1, 1);
  *((_DWORD *)a1 + 19) = 0;
  *((_DWORD *)a1 + 21) = 65;
  return a1;
}


// ===== _ZN8Mushroom8growTreeEP10TileSourceRK7TilePosR6Random @ 0x269924 =====
LevelChunk *__fastcall Mushroom::growTree(Mushroom *this, TileSource *a2, const TilePos *a3, Random *a4)
{
  LevelChunk *result; // r0
  Mushroom *v9; // r8
  int v10; // lr
  int v11; // r2
  int v12; // r3
  unsigned __int8 v13[4]; // [sp+Ch] [bp-14h] BYREF
  _DWORD v14[4]; // [sp+10h] [bp-10h] BYREF

  result = TileSource::removeTile(a2, *(_DWORD *)a3, *((_DWORD *)a3 + 1), *((_DWORD *)a3 + 2));
  v9 = (Mushroom *)Tile::brownMushroom;
  if ( this == (Mushroom *)Tile::brownMushroom || this == (Mushroom *)Tile::redMushroom )
  {
    Feature::Feature((Feature *)v14, 1);
    v10 = *((_DWORD *)a3 + 2);
    v11 = *(_DWORD *)a3;
    v12 = *((_DWORD *)a3 + 1);
    v14[3] = this != v9;
    v14[0] = &off_438150;
    result = (LevelChunk *)HugeMushroomFeature::place((HugeMushroomFeature *)v14, a2, v11, v12, v10, a4);
    if ( !result )
    {
      v13[0] = *((_BYTE *)this + 68);
      v13[1] = TileSource::getData(a2, a3);
      return TileSource::setTileAndData(a2, (int *)a3, v13, 3);
    }
  }
  return result;
}


// ===== _ZN8Mushroom12onFertilizedEP10TileSourceiii @ 0x2699d0 =====
int __fastcall Mushroom::onFertilized(Mushroom *this, TileSource *a2, int a3, int a4, int a5)
{
  _DWORD *Level; // r0
  int v10; // r3
  bool v11; // zf
  _DWORD *v12; // r3
  int v13; // r4
  int v14; // r1
  unsigned int *v15; // r5
  int v16; // r2
  unsigned int v17; // r7
  _DWORD *v18; // r1
  int v19; // r6
  unsigned int v20; // r5
  _DWORD *v21; // r4
  char *v22; // r7
  int v23; // r4
  unsigned int v24; // r1
  unsigned int v25; // r2
  float v26; // s14
  int v27; // r0
  _DWORD *v28; // r4
  unsigned int v29; // r1
  int v30; // r2
  _DWORD *v31; // r5
  _DWORD v33[4]; // [sp+Ch] [bp-10h] BYREF

  if ( *(_BYTE *)(TileSource::getLevel(a2) + 12) )
    return 1;
  Level = (_DWORD *)TileSource::getLevel(a2);
  v10 = Level[649];
  if ( v10 < 624 )
  {
    v23 = v10 + 1;
    v24 = Level[v10 + 25];
  }
  else
  {
    v11 = v10 == 625;
    v12 = Level + 24;
    if ( v11 )
    {
      v28 = Level + 24;
      v29 = 5489;
      v30 = 1;
      Level[25] = 5489;
      do
      {
        v31 = v28 + 24;
        ++v28;
        v29 = v30 + 1812433253 * (v29 ^ (v29 >> 30));
        ++v30;
        *(v31 - 22) = v29;
      }
      while ( v30 != 624 );
      Level[649] = 624;
    }
    v13 = 96;
    v14 = Level[25];
    v15 = Level + 24;
    v16 = 227;
    do
    {
      v17 = v14 & 0x80000000;
      ++v15;
      v14 = *(_DWORD *)((char *)v12 + v13 - 88);
      --v16;
      v13 = (char *)v15 - (char *)Level;
      *v15 = v15[397] ^ ((v14 & 0x7FFFFFFF | v17) >> 1) ^ Random::genrand_int32(void)::mag01[v14 & 1 | v17 & 1];
    }
    while ( v16 );
    v18 = Level + 24;
    v19 = Level[252];
    do
    {
      v20 = v19 & 0x80000000;
      v21 = v18 + 24;
      v22 = (char *)v12 + v16;
      v16 += 4;
      ++v18;
      v19 = v21[205];
      v21[204] = *((_DWORD *)v22 + 1)
               ^ ((v19 & 0x7FFFFFFF | v20) >> 1)
               ^ Random::genrand_int32(void)::mag01[v19 & 1 | v20 & 1];
    }
    while ( v16 != 1584 );
    v23 = 1;
    v24 = Level[25];
    Level[648] = Level[421]
               ^ ((Level[648] & 0x80000000 | v24 & 0x7FFFFFFF) >> 1)
               ^ Random::genrand_int32(void)::mag01[v24 & 1];
  }
  v25 = ((v24 ^ (v24 >> 11)) << 7) & 0x9D2C5680 ^ v24 ^ (v24 >> 11);
  Level[649] = v23;
  v26 = (double)((v25 << 15) & 0xEFC60000 ^ v25 ^ (((v25 << 15) & 0xEFC60000 ^ v25) >> 18)) * 2.32830644e-10;
  if ( v26 >= 0.4 )
    return 1;
  v33[0] = a3;
  v33[1] = a4;
  v33[2] = a5;
  v27 = TileSource::getLevel(a2);
  Mushroom::growTree(this, a2, (const TilePos *)v33, (Random *)(v27 + 96));
  return 1;
}


// ===== _ZN8Mushroom17getTessellatedUVsEv @ 0x279ea8 =====
Mushroom *__fastcall Mushroom::getTessellatedUVs(Mushroom *this, int a2)
{
  int *v2; // r5
  int v4; // r0
  int v5; // r1
  int v6; // r2
  int v7; // r3
  int v8; // r1
  int v9; // r2
  int v10; // r3
  int v12[15]; // [sp+0h] [bp-3Ch] BYREF

  v2 = (int *)(a2 + 36);
  v4 = *(_DWORD *)(a2 + 36);
  v5 = *(_DWORD *)(a2 + 40);
  v6 = v2[2];
  v7 = v2[3];
  v2 += 4;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  v12[0] = v4;
  v12[1] = v5;
  v12[2] = v6;
  v12[3] = v7;
  v8 = v2[1];
  v9 = v2[2];
  v10 = v2[3];
  v12[4] = *v2;
  v12[5] = v8;
  v12[6] = v9;
  v12[7] = v10;
  memset(&v12[8], 0, 24);
  std::vector<std::pair<TextureUVCoordinateSet,Rect2D>>::_M_emplace_back_aux<std::pair<TextureUVCoordinateSet,Rect2D>>(
    (void **)this,
    v12);
  return this;
}


// ===== DATA _ZTV8Mushroom @ 0x43a330 =====
// hex: 0000000000000000cd782500a5832500d1992600cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV8Mushroom_ptr @ 0x482fb0 =====
// hex: 30a3430048814300308a43002ca2f50070a44300f0a4430010a6430058a64300
