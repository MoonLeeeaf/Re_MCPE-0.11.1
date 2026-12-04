// ===== _ZN9TallGrass10getTextureEai @ 0x2af514 =====
char *__fastcall TallGrass::getTexture(TallGrass *this, signed __int8 a2, int a3)
{
  switch ( a3 )
  {
    case 1:
      return (char *)this + 140;
    case 2:
      return (char *)this + 204;
    case 3:
      return (char *)this + 268;
  }
  return (char *)this + 36;
}


// ===== _ZN9TallGrass17getCarriedTextureEai @ 0x2af530 =====
char *__fastcall TallGrass::getCarriedTexture(TallGrass *this, signed __int8 a2, int a3)
{
  switch ( a3 )
  {
    case 1:
      return (char *)this + 172;
    case 2:
      return (char *)this + 236;
    case 3:
      return (char *)this + 300;
  }
  return (char *)this + 36;
}


// ===== _ZN9TallGrass8getColorEi @ 0x2af54c =====
int __fastcall TallGrass::getColor(TallGrass *this, int a2)
{
  return (*(int (__fastcall **)(int, int))(*(_DWORD *)Tile::grass + 176))(Tile::grass, a2);
}


// ===== _ZN9TallGrass8getColorEP10TileSourceiii @ 0x2af56c =====
int __fastcall TallGrass::getColor(TallGrass *this, TileSource *a2, int a3, int a4, int a5)
{
  return (*(int (__fastcall **)(int, TileSource *, int, int, int))(*(_DWORD *)Tile::grass + 180))(
           Tile::grass,
           a2,
           a3,
           a4,
           a5);
}


// ===== _ZN9TallGrass21onGraphicsModeChangedEbb @ 0x2af594 =====
int __fastcall TallGrass::onGraphicsModeChanged(int this, bool a2, int a3)
{
  bool v3; // zf
  int v4; // r2
  int v5; // r3

  v3 = a3 == 0;
  *(_BYTE *)(this + 128) = a2;
  if ( a3 )
    v4 = 65;
  else
    v4 = 1;
  if ( v3 )
    v5 = 4;
  else
    v5 = 0;
  *(_DWORD *)(this + 84) = v4;
  *(_DWORD *)(this + 76) = v5;
  return this;
}


// ===== _ZN9TallGrass13playerDestroyEP6Playeriiii @ 0x2b0f50 =====
ItemEntity *__fastcall TallGrass::playerDestroy(TallGrass *this, TileSource **a2, int a3, int a4, int a5, int a6)
{
  _BYTE v11[20]; // [sp+8h] [bp-14h] BYREF

  if ( *((_BYTE *)a2[14] + 12)
    || !Player::getSelectedItem((Player *)a2)
    || Item::shears != *(_DWORD *)(Player::getSelectedItem((Player *)a2) + 4)
    || !Item::shears )
  {
    return (ItemEntity *)Tile::playerDestroy(this, (Player *)a2, a3, a4, a5, a6);
  }
  ItemInstance::ItemInstance((ItemInstance *)v11, (const Tile *)Tile::tallgrass, 1, a6);
  return Tile::popResource(this, a2[12], a3, a4, a5, (const ItemInstance *)v11);
}


// ===== _ZN9TallGrass10canSurviveEP10TileSourceiii @ 0x2b0fd8 =====
int __fastcall TallGrass::canSurvive(TallGrass *this, TileSource *a2, int a3, int a4, int a5)
{
  int (__fastcall *v6)(TallGrass *, _DWORD); // r6
  _BYTE v8[4]; // [sp+Ch] [bp-4h] BYREF

  v6 = *(int (__fastcall **)(TallGrass *, _DWORD))(*(_DWORD *)this + 272);
  TileSource::getTile((TileSource *)v8, a2, a3, a4 - 1, a5);
  return v6(this, v8[0]);
}


// ===== _ZN9TallGrassD2Ev @ 0x2b4b6c =====
// Alternative name is '_ZN9TallGrassD1Ev'
void __fastcall TallGrass::~TallGrass(TallGrass *this)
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


// ===== _ZN9TallGrassD0Ev @ 0x2b52fc =====
void __fastcall TallGrass::~TallGrass(TallGrass *this)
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


// ===== _ZN9TallGrass11getResourceEiP6Random @ 0x2b8250 =====
int __fastcall TallGrass::getResource(TallGrass *this, int a2, Random *a3)
{
  int v3; // r3
  Random *v4; // r1
  int v5; // r3
  char *v6; // r0
  int v7; // r7
  int v8; // r4
  Random *v9; // r3
  int v10; // r1
  unsigned int v11; // r6
  int v12; // r4
  int v13; // r0
  int v14; // r4
  unsigned int v15; // r3
  int v16; // r0
  unsigned int v18; // r0
  Random *v19; // r1
  int v20; // r3

  v3 = *((_DWORD *)a3 + 625);
  if ( v3 < 624 )
  {
    v14 = v3 + 1;
    v15 = *((_DWORD *)a3 + v3 + 1);
  }
  else
  {
    if ( v3 == 625 )
    {
      v18 = 5489;
      v19 = a3;
      v20 = 1;
      *((_DWORD *)a3 + 1) = 5489;
      do
      {
        v19 = (Random *)((char *)v19 + 4);
        v18 = v20 + 1812433253 * (v18 ^ (v18 >> 30));
        ++v20;
        *((_DWORD *)v19 + 1) = v18;
      }
      while ( v20 != 624 );
      *((_DWORD *)a3 + 625) = 624;
    }
    v4 = a3;
    v5 = 0;
    do
    {
      v6 = (char *)a3 + v5;
      v7 = *((_DWORD *)v4 + 398);
      v5 += 4;
      v8 = *((_DWORD *)v4 + 2) & 0x7FFFFFFF;
      v4 = (Random *)((char *)v4 + 4);
      *((_DWORD *)v6 + 1) = v7
                          ^ ((v8 | *((_DWORD *)v6 + 1) & 0x80000000) >> 1)
                          ^ Random::genrand_int32(void)::mag01[v8 & 1];
    }
    while ( v5 != 908 );
    v9 = a3;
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
    v15 = *((_DWORD *)a3 + 1);
    *((_DWORD *)a3 + 624) = *((_DWORD *)a3 + 397)
                          ^ ((v15 & 0x7FFFFFFF | *((_DWORD *)a3 + 624) & 0x80000000) >> 1)
                          ^ Random::genrand_int32(void)::mag01[v15 & 1];
  }
  v16 = v15 ^ (v15 >> 11);
  *((_DWORD *)a3 + 625) = v14;
  if ( ((((v16 << 7) & 0x9D2C5680 ^ v16) << 15)
      & 0xEFC60000
      ^ (v16 << 7)
      & 0x9D2C5680
      ^ v16
      ^ (((((v16 << 7) & 0x9D2C5680 ^ v16) << 15) & 0xEFC60000 ^ (v16 << 7) & 0x9D2C5680 ^ v16) >> 18)) << 29 )
    return -1;
  else
    return *(__int16 *)(Item::seeds_wheat + 18);
}


// ===== _ZN9TallGrass12onFertilizedEP10TileSourceiii @ 0x2b84bc =====
bool __fastcall TallGrass::onFertilized(TallGrass *this, TileSource *a2, int a3, int a4, int a5)
{
  unsigned __int8 v8; // r9
  _DWORD *Level; // r0
  int v10; // r3
  bool v11; // zf
  _DWORD *v12; // r3
  int v13; // r1
  int v14; // r8
  unsigned int *v15; // r4
  int v16; // r10
  char *v17; // r5
  unsigned int v18; // r12
  int v19; // r6
  int v20; // r2
  _DWORD *v21; // r1
  unsigned int v22; // r5
  _DWORD *v23; // r4
  _DWORD *v24; // r12
  int v25; // r5
  unsigned int v26; // r3
  unsigned int v27; // r3
  _DWORD *v29; // r4
  unsigned int v30; // r1
  int v31; // r2
  _DWORD *v32; // r6
  _DWORD v33[3]; // [sp+8h] [bp-18h] BYREF
  _DWORD v34[3]; // [sp+14h] [bp-Ch] BYREF

  if ( (TileSource::getData(a2, a3, a4, a5) & 1) != 0 )
    v8 = DoublePlantTile::TYPE_GRASS;
  else
    v8 = DoublePlantTile::TYPE_FERN;
  v33[0] = a3;
  v34[1] = a4 + 1;
  v33[1] = a4;
  v33[2] = a5;
  v34[0] = a3;
  v34[2] = a5;
  if ( Material::air == TileSource::getMaterial(a2, (const TilePos *)v34) )
    DoublePlantTile::placeAt((DoublePlantTile *)Tile::doublePlant, a2, (const TilePos *)v33, v8, 11);
  Level = (_DWORD *)TileSource::getLevel(a2);
  v10 = Level[649];
  if ( v10 < 624 )
  {
    v25 = v10 + 1;
    v26 = Level[v10 + 25];
  }
  else
  {
    v11 = v10 == 625;
    v12 = Level + 24;
    if ( v11 )
    {
      v29 = Level + 24;
      v30 = 5489;
      v31 = 1;
      Level[25] = 5489;
      do
      {
        v32 = v29 + 24;
        ++v29;
        v30 = v31 + 1812433253 * (v30 ^ (v30 >> 30));
        ++v31;
        *(v32 - 22) = v30;
      }
      while ( v31 != 624 );
      Level[649] = 624;
    }
    v13 = 96;
    v14 = Level[25];
    v15 = Level + 24;
    v16 = 227;
    do
    {
      v17 = (char *)v12 + v13;
      v13 = (char *)++v15 - (char *)Level;
      --v16;
      v18 = *((_DWORD *)v17 - 22) & 0x7FFFFFFF | v14 & 0x80000000;
      v14 = *((_DWORD *)v17 - 22);
      *v15 = v15[397] ^ (v18 >> 1) ^ Random::genrand_int32(void)::mag01[v18 & 1];
    }
    while ( v16 );
    v19 = Level[252];
    v20 = 0;
    v21 = Level + 24;
    do
    {
      v22 = v19 & 0x80000000;
      v23 = v21 + 24;
      v24 = &v12[v20++];
      ++v21;
      v19 = v23[205];
      v23[204] = v24[1] ^ ((v19 & 0x7FFFFFFF | v22) >> 1) ^ Random::genrand_int32(void)::mag01[v19 & 1 | v22 & 1];
    }
    while ( v20 != 396 );
    v25 = 1;
    v26 = Level[25];
    Level[648] = Level[421]
               ^ ((v26 & 0x7FFFFFFF | Level[648] & 0x80000000) >> 1)
               ^ Random::genrand_int32(void)::mag01[v26 & 1];
  }
  Level[649] = v25;
  v27 = ((((v26 ^ (v26 >> 11)) << 7) & 0x9D2C5680 ^ v26 ^ (v26 >> 11)) << 15)
      & 0xEFC60000
      ^ ((v26 ^ (v26 >> 11)) << 7)
      & 0x9D2C5680
      ^ v26
      ^ (v26 >> 11);
  return (v27 ^ (v27 >> 18)) == 10 * ((v27 ^ (v27 >> 18)) / 0xA);
}


// ===== _ZN9TallGrassC1EiRKSs @ 0x2ba62c =====
// Alternative name is '_ZN9TallGrassC2EiRKSs'
int __fastcall TallGrass::TallGrass(int a1, int a2, const void **a3)
{
  _DWORD *TextureItem; // r10
  int v5; // r0
  int v6; // r1
  int v7; // r2
  unsigned int v8; // r4
  char *v9; // r12
  char *v10; // lr
  char *v11; // r7
  _DWORD *v12; // r6
  int v13; // r1
  int v14; // r2
  int v15; // r3
  int v16; // r1
  int v17; // r2
  int v18; // r3
  char *v19; // r0
  _DWORD *v20; // r0
  int v21; // r1
  int v22; // r2
  int v23; // r3
  int v24; // r1
  int v25; // r2
  int v26; // r3
  _DWORD *v27; // r0
  int v28; // r1
  int v29; // r2
  int v30; // r3
  int v31; // r1
  int v32; // r2
  int v33; // r3
  _DWORD *v34; // r0
  int v35; // r1
  int v36; // r2
  int v37; // r3
  int v38; // r1
  int v39; // r2
  int v40; // r3
  _DWORD *v41; // r0
  int v42; // r1
  int v43; // r2
  int v44; // r3
  int v45; // r1
  int v46; // r2
  int v47; // r3
  _DWORD *v48; // r0
  int v49; // r1
  int v50; // r2
  int v51; // r3
  int v52; // r1
  int v53; // r2
  int v54; // r3
  _DWORD *v55; // r0
  void *v56; // r7
  int v57; // r1
  int v58; // r2
  int v59; // r3
  int v60; // r1
  int v61; // r2
  int v62; // r3
  void *v63; // r0
  unsigned int *v65; // r3
  int v66; // r2
  unsigned int *v67; // r3
  int v68; // r2
  TextureUVCoordinateSet *v70; // [sp+10h] [bp-44h]
  char *v71; // [sp+14h] [bp-40h]
  TextureUVCoordinateSet *v72; // [sp+1Ch] [bp-38h]
  TextureUVCoordinateSet *v73; // [sp+20h] [bp-34h]
  TextureUVCoordinateSet *v74; // [sp+24h] [bp-30h]
  TextureUVCoordinateSet *v75; // [sp+28h] [bp-2Ch]
  TextureUVCoordinateSet *v76; // [sp+2Ch] [bp-28h]
  char v77[4]; // [sp+30h] [bp-24h] BYREF
  char *v78; // [sp+38h] [bp-1Ch] BYREF
  int v79; // [sp+3Ch] [bp-18h] BYREF
  void *v80; // [sp+40h] [bp-14h]
  char *v81; // [sp+44h] [bp-10h]
  char *v82; // [sp+48h] [bp-Ch]
  int v83; // [sp+4Ch] [bp-8h]

  v75 = (TextureUVCoordinateSet *)(a1 + 172);
  v72 = (TextureUVCoordinateSet *)(a1 + 204);
  v74 = (TextureUVCoordinateSet *)(a1 + 236);
  v76 = (TextureUVCoordinateSet *)(a1 + 268);
  v73 = (TextureUVCoordinateSet *)(a1 + 300);
  BushTile::BushTile(a1, a2, a3, Material::replaceable_plant);
  *(_DWORD *)a1 = &off_43D9D0;
  v70 = (TextureUVCoordinateSet *)(a1 + 140);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v70);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v75);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v72);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v74);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v76);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v73);
  (*(void (__fastcall **)(int, int, _DWORD, int, int, int, int))(*(_DWORD *)a1 + 236))(
    a1,
    1036831948,
    0,
    1036831948,
    1063675494,
    1061997773,
    1063675494);
  sub_3AC20C(&v78, "tallgrass", v77);
  TextureItem = Tile::getTextureItem((const void **)&v78);
  v5 = sub_3AB8DC(&v79, TextureItem);
  v6 = TextureItem[1];
  v7 = TextureItem[2];
  v80 = 0;
  v81 = 0;
  v82 = 0;
  v8 = (v7 - v6) >> 5;
  if ( v8 )
  {
    if ( v8 >= 0x8000000 )
      sub_3AC550(v5);
    v8 *= 32;
    v9 = (char *)operator new(v8);
  }
  else
  {
    v9 = 0;
  }
  v81 = v9;
  v80 = v9;
  v82 = &v9[v8];
  v10 = (char *)TextureItem[2];
  v71 = (char *)TextureItem[1];
  if ( v71 != v10 )
  {
    v11 = (char *)TextureItem[1];
    v12 = v9;
    do
    {
      if ( v12 )
      {
        v13 = *((_DWORD *)v11 + 1);
        v14 = *((_DWORD *)v11 + 2);
        v15 = *((_DWORD *)v11 + 3);
        *v12 = *(_DWORD *)v11;
        v12[1] = v13;
        v12[2] = v14;
        v12[3] = v15;
        v16 = *((_DWORD *)v11 + 5);
        v17 = *((_DWORD *)v11 + 6);
        v18 = *((_DWORD *)v11 + 7);
        v12[4] = *((_DWORD *)v11 + 4);
        v12[5] = v16;
        v12[6] = v17;
        v12[7] = v18;
      }
      v11 += 32;
      v12 += 8;
    }
    while ( v10 != v11 );
    v9 += ((v10 - (v71 + 32)) & 0xFFFFFFE0) + 32;
  }
  v83 = TextureItem[4];
  v81 = v9;
  v19 = v78 - 12;
  if ( v78 - 12 != (char *)&dword_FAFC38 )
  {
    v67 = (unsigned int *)(v78 - 4);
    __dmb(0xFu);
    do
      v68 = __ldrex(v67);
    while ( __strex(v68 - 1, v67) );
    __dmb(0xFu);
    if ( v68 <= 0 )
      operator delete(v19);
  }
  v20 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)&v79, 0);
  v21 = v20[1];
  v22 = v20[2];
  v23 = v20[3];
  *(_DWORD *)v70 = *v20;
  *((_DWORD *)v70 + 1) = v21;
  *((_DWORD *)v70 + 2) = v22;
  *((_DWORD *)v70 + 3) = v23;
  v24 = v20[5];
  v25 = v20[6];
  v26 = v20[7];
  *((_DWORD *)v70 + 4) = v20[4];
  *((_DWORD *)v70 + 5) = v24;
  *((_DWORD *)v70 + 6) = v25;
  *((_DWORD *)v70 + 7) = v26;
  v27 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)&v79, 2);
  v28 = v27[1];
  v29 = v27[2];
  v30 = v27[3];
  *(_DWORD *)v72 = *v27;
  *((_DWORD *)v72 + 1) = v28;
  *((_DWORD *)v72 + 2) = v29;
  *((_DWORD *)v72 + 3) = v30;
  v31 = v27[5];
  v32 = v27[6];
  v33 = v27[7];
  *((_DWORD *)v72 + 4) = v27[4];
  *((_DWORD *)v72 + 5) = v31;
  *((_DWORD *)v72 + 6) = v32;
  *((_DWORD *)v72 + 7) = v33;
  v34 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)&v79, 3);
  v35 = v34[1];
  v36 = v34[2];
  v37 = v34[3];
  *(_DWORD *)v75 = *v34;
  *((_DWORD *)v75 + 1) = v35;
  *((_DWORD *)v75 + 2) = v36;
  *((_DWORD *)v75 + 3) = v37;
  v38 = v34[5];
  v39 = v34[6];
  v40 = v34[7];
  *((_DWORD *)v75 + 4) = v34[4];
  *((_DWORD *)v75 + 5) = v38;
  *((_DWORD *)v75 + 6) = v39;
  *((_DWORD *)v75 + 7) = v40;
  v41 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)&v79, 4);
  v42 = v41[1];
  v43 = v41[2];
  v44 = v41[3];
  *(_DWORD *)v74 = *v41;
  *((_DWORD *)v74 + 1) = v42;
  *((_DWORD *)v74 + 2) = v43;
  *((_DWORD *)v74 + 3) = v44;
  v45 = v41[5];
  v46 = v41[6];
  v47 = v41[7];
  *((_DWORD *)v74 + 4) = v41[4];
  *((_DWORD *)v74 + 5) = v45;
  *((_DWORD *)v74 + 6) = v46;
  *((_DWORD *)v74 + 7) = v47;
  v48 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)&v79, 2);
  v49 = v48[1];
  v50 = v48[2];
  v51 = v48[3];
  *(_DWORD *)v76 = *v48;
  *((_DWORD *)v76 + 1) = v49;
  *((_DWORD *)v76 + 2) = v50;
  *((_DWORD *)v76 + 3) = v51;
  v52 = v48[5];
  v53 = v48[6];
  v54 = v48[7];
  *((_DWORD *)v76 + 4) = v48[4];
  *((_DWORD *)v76 + 5) = v52;
  *((_DWORD *)v76 + 6) = v53;
  *((_DWORD *)v76 + 7) = v54;
  v55 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)&v79, 4);
  v56 = v80;
  v57 = v55[1];
  v58 = v55[2];
  v59 = v55[3];
  *(_DWORD *)v73 = *v55;
  *((_DWORD *)v73 + 1) = v57;
  *((_DWORD *)v73 + 2) = v58;
  *((_DWORD *)v73 + 3) = v59;
  v60 = v55[5];
  v61 = v55[6];
  v62 = v55[7];
  *((_DWORD *)v73 + 4) = v55[4];
  *((_DWORD *)v73 + 5) = v60;
  *((_DWORD *)v73 + 6) = v61;
  *((_DWORD *)v73 + 7) = v62;
  *(_BYTE *)(a1 + 80) = 1;
  *(_DWORD *)(a1 + 76) = 0;
  *(_DWORD *)(a1 + 84) = 65;
  if ( v56 )
    operator delete(v56);
  v63 = (void *)(v79 - 12);
  if ( (int *)(v79 - 12) != &dword_FAFC38 )
  {
    v65 = (unsigned int *)(v79 - 4);
    __dmb(0xFu);
    do
      v66 = __ldrex(v65);
    while ( __strex(v66 - 1, v65) );
    __dmb(0xFu);
    if ( v66 <= 0 )
      operator delete(v63);
  }
  return a1;
}


// ===== _ZN9TallGrass17getTessellatedUVsEv @ 0x2d3db0 =====
TallGrass *__fastcall TallGrass::getTessellatedUVs(TallGrass *this, int *a2)
{
  int *v2; // lr
  int *v4; // r7
  int v5; // r0
  int v6; // r1
  int v7; // r2
  int v8; // r3
  int v9; // r0
  int v10; // r1
  int v11; // r2
  int v12; // r3
  int v13; // r0
  int v14; // r1
  int v15; // r2
  int v16; // r3
  _DWORD *v17; // r9
  _DWORD *v18; // r5
  int v19; // r1
  int v20; // r2
  int v21; // r3
  int v22; // r1
  int v23; // r2
  int v24; // r3
  int v25; // r1
  int v26; // r2
  int v27; // r3
  int v28; // r1
  int v29; // r2
  int v30; // r3
  int v31; // r1
  int v33; // [sp+0h] [bp-38h] BYREF
  int v34; // [sp+4h] [bp-34h]
  int v35; // [sp+8h] [bp-30h]
  int v36; // [sp+Ch] [bp-2Ch]
  int v37; // [sp+10h] [bp-28h]
  int v38; // [sp+14h] [bp-24h]
  int v39; // [sp+18h] [bp-20h]
  int v40; // [sp+1Ch] [bp-1Ch]
  int v41; // [sp+20h] [bp-18h]
  int v42; // [sp+24h] [bp-14h]
  int v43; // [sp+28h] [bp-10h]
  int v44; // [sp+2Ch] [bp-Ch]
  int v45; // [sp+30h] [bp-8h]
  int v46; // [sp+34h] [bp-4h]

  v2 = a2 + 35;
  v4 = a2;
  v5 = a2[35];
  v6 = a2[36];
  v7 = v2[2];
  v8 = v2[3];
  v2 += 4;
  v4 += 51;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  v33 = v5;
  v34 = v6;
  v35 = v7;
  v36 = v8;
  v9 = *v2;
  v10 = v2[1];
  v11 = v2[2];
  v12 = v2[3];
  *((_DWORD *)this + 2) = 0;
  v37 = v9;
  v38 = v10;
  v39 = v11;
  v40 = v12;
  v41 = 0;
  v42 = 0;
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v46 = 0;
  std::vector<std::pair<TextureUVCoordinateSet,Rect2D>>::_M_emplace_back_aux<std::pair<TextureUVCoordinateSet,Rect2D>>(
    (void **)this,
    &v33);
  v13 = *v4;
  v14 = v4[1];
  v15 = v4[2];
  v16 = v4[3];
  v4 += 4;
  v17 = (_DWORD *)*((_DWORD *)this + 1);
  v18 = (_DWORD *)*((_DWORD *)this + 2);
  v33 = v13;
  v34 = v14;
  v35 = v15;
  v36 = v16;
  v19 = v4[1];
  v20 = v4[2];
  v21 = v4[3];
  v37 = *v4;
  v38 = v19;
  v39 = v20;
  v40 = v21;
  v41 = 0;
  v42 = 0;
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v46 = 0;
  if ( v17 == v18 )
  {
    std::vector<std::pair<TextureUVCoordinateSet,Rect2D>>::_M_emplace_back_aux<std::pair<TextureUVCoordinateSet,Rect2D>>(
      (void **)this,
      &v33);
  }
  else
  {
    if ( v17 )
    {
      v22 = v34;
      v23 = v35;
      v24 = v36;
      *v17 = v33;
      v17[1] = v22;
      v17[2] = v23;
      v17[3] = v24;
      v25 = v38;
      v26 = v39;
      v27 = v40;
      v17[4] = v37;
      v17[5] = v25;
      v17[6] = v26;
      v17[7] = v27;
      v28 = v42;
      v29 = v43;
      v30 = v44;
      v17[8] = v41;
      v17[9] = v28;
      v17[10] = v29;
      v17[11] = v30;
      v31 = v46;
      v17[12] = v45;
      v17[13] = v31;
    }
    *((_DWORD *)this + 1) = v17 + 14;
  }
  return this;
}


// ===== DATA _ZTV9TallGrass @ 0x43d9c8 =====
// hex: 00000000000000006d4b2b00fd522b00bd842b00cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV9TallGrass_ptr @ 0x48337c =====
// hex: c8d9430008d14300ac36fa00b0e2430048d1430021082b0009082b008c27fa00
