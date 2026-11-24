// ===== _ZN11TopSnowTile11getResourceEiP6Random @ 0x1c1a0c =====
int __fastcall TopSnowTile::getResource(TopSnowTile *this, int a2, Random *a3)
{
  return *(__int16 *)(Item::snowBall + 18);
}


// ===== _ZN11TopSnowTile16getResourceCountEP6Random @ 0x1c1a24 =====
int __fastcall TopSnowTile::getResourceCount(TopSnowTile *this, Random *a2)
{
  return 0;
}


// ===== _ZN11TopSnowTile7getAABBEP10TileSourceiiiR4AABBibi @ 0x1c6a74 =====
float *__fastcall TopSnowTile::getAABB(int a1, int a2, int a3, int a4, int a5, int a6, int a7, char a8)
{
  float v11; // r2
  float *v12; // r0
  float v13[4]; // [sp+4h] [bp-10h] BYREF

  if ( !a8 )
    return (float *)&AABB::EMPTY;
  v11 = *(float *)(a1 + 96);
  v13[0] = 1.0;
  v13[1] = v11;
  v13[2] = 1.0;
  v12 = (float *)AABB::set(a6, &Vec3::ZERO, v13);
  return AABB::move(v12, (float)a3, (float)a4, (float)a5);
}


// ===== _ZN11TopSnowTileD2Ev @ 0x1ca454 =====
// Alternative name is '_ZN11TopSnowTileD1Ev'
void __fastcall TopSnowTile::~TopSnowTile(TopSnowTile *this)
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


// ===== _ZN11TopSnowTileD0Ev @ 0x1cbb2c =====
void __fastcall TopSnowTile::~TopSnowTile(TopSnowTile *this)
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


// ===== _ZN11TopSnowTile8mayPlaceEP10TileSourceiii @ 0x1ec918 =====
int __fastcall TopSnowTile::mayPlace(TopSnowTile *this, TileSource *a2, int a3, int a4, int a5)
{
  int v5; // r6
  int v8; // r1
  Tile *v10; // [sp+Ch] [bp-4h] BYREF

  v5 = a4 - 1;
  TileSource::getTile((TileSource *)&v10, a2, a3, a4 - 1, a5);
  if ( (_BYTE)v10 && Tile::solid[*(unsigned __int8 *)(Tile::tiles[(unsigned __int8)v10] + 68)]
    || Material::leaves == Tile::getTileMaterial((Tile *)(unsigned __int8)v10, v8) )
  {
    return *(unsigned __int8 *)(TileSource::getMaterial(a2, a3, v5, a5) + 12);
  }
  else
  {
    return 0;
  }
}


// ===== _ZN11TopSnowTile15neighborChangedEP10TileSourceiiiiii @ 0x203230 =====
LevelChunk *__fastcall TopSnowTile::neighborChanged(
        TopSnowTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  int v8; // r6
  int (__fastcall *v13)(TopSnowTile *); // r12
  LevelChunk *result; // r0
  void (__fastcall *v15)(TopSnowTile *, TileSource *, int, int, int, int, int); // r11
  int Data; // r0
  __int16 v17; // [sp+10h] [bp-14h] BYREF
  int v18[4]; // [sp+14h] [bp-10h] BYREF

  v8 = *(_DWORD *)this;
  v18[0] = a3;
  v18[1] = a4;
  v13 = *(int (__fastcall **)(TopSnowTile *))(v8 + 72);
  v18[2] = a5;
  result = (LevelChunk *)v13(this);
  if ( !result )
  {
    Tile::destroyEffect((int)this, a2, v18, (int)&Vec3::ZERO);
    v15 = *(void (__fastcall **)(TopSnowTile *, TileSource *, int, int, int, int, int))(*(_DWORD *)this + 128);
    Data = TileSource::getData(a2, (const TilePos *)v18);
    v15(this, a2, a3, a4, a5, Data, 1065353216);
    v17 = FullTile::AIR;
    return TileSource::setTileAndData(a2, v18, (unsigned __int8 *)&v17, 3);
  }
  return result;
}


// ===== _ZN11TopSnowTile13playerDestroyEP6Playeriiii @ 0x204038 =====
void __fastcall TopSnowTile::playerDestroy(TopSnowTile *this, Player *a2, int a3, int a4, int a5, int a6)
{
  char *v6; // r7
  Random *v9; // r4
  int v10; // r3
  int v11; // r3
  unsigned int *v12; // r6
  int v13; // r5
  int v14; // r0
  char *v15; // r2
  unsigned int v16; // r1
  int *v17; // r2
  int v18; // r3
  int v19; // r5
  int *v20; // r1
  unsigned int v21; // r0
  int v22; // lr
  int v23; // r0
  unsigned int v24; // r1
  unsigned int v25; // r2
  unsigned int v26; // r6
  unsigned int v27; // r11
  unsigned int v28; // r0
  TileSource *v29; // r4
  float v30; // s10
  float v31; // s12
  float v32; // s14
  ItemEntity *v33; // r6
  int v34; // r3
  void (__fastcall *v35)(char *, unsigned __int8 *); // r3
  TileSource *v36; // r0
  unsigned int v37; // r1
  int *v38; // r2
  int v39; // r3
  int *v40; // r0
  int v42; // [sp+14h] [bp-18h]
  unsigned __int8 v43[20]; // [sp+18h] [bp-14h] BYREF

  v6 = (char *)*((_DWORD *)a2 + 14);
  if ( !v6[12] )
  {
    v9 = (Random *)(v6 + 96);
    v10 = *((_DWORD *)v6 + 649);
    v42 = *(__int16 *)(Item::snowBall + 18);
    if ( v10 < 624 )
    {
      v23 = v10 + 1;
      v24 = *(_DWORD *)&v6[4 * v10 + 100];
    }
    else
    {
      if ( v10 == 625 )
      {
        v37 = 5489;
        v38 = (int *)(v6 + 96);
        v39 = 1;
        *((_DWORD *)v6 + 25) = 5489;
        do
        {
          v40 = v38 + 24;
          ++v38;
          v37 = v39 + 1812433253 * (v37 ^ (v37 >> 30));
          ++v39;
          *(v40 - 22) = v37;
        }
        while ( v39 != 624 );
        *((_DWORD *)v6 + 649) = 624;
      }
      v11 = 96;
      v12 = (unsigned int *)(v6 + 96);
      v13 = 0;
      v14 = *((_DWORD *)v6 + 25);
      do
      {
        v15 = (char *)v9 + v11;
        v16 = v14 & 0x80000000;
        ++v12;
        ++v13;
        v11 = (char *)v12 - v6;
        v14 = *((_DWORD *)v15 - 22);
        *v12 = v12[397] ^ ((v14 & 0x7FFFFFFF | v16) >> 1) ^ Random::genrand_int32(void)::mag01[v14 & 1 | v16 & 1];
      }
      while ( v13 != 227 );
      v17 = (int *)(v6 + 96);
      v18 = 0;
      v19 = *((_DWORD *)v6 + 252);
      do
      {
        v20 = v17 + 24;
        v21 = v19 & 0x80000000;
        v22 = *(_DWORD *)((char *)v9 + v18 + 4);
        v18 += 4;
        v19 = v17[229];
        ++v17;
        v20[204] = v22 ^ ((v19 & 0x7FFFFFFF | v21) >> 1) ^ Random::genrand_int32(void)::mag01[v19 & 1 | v21 & 1];
      }
      while ( v18 != 1584 );
      v23 = 1;
      v24 = *((_DWORD *)v6 + 25);
      *((_DWORD *)v6 + 648) = *((_DWORD *)v6 + 421)
                            ^ ((*((_DWORD *)v6 + 648) & 0x80000000 | v24 & 0x7FFFFFFF) >> 1)
                            ^ Random::genrand_int32(void)::mag01[v24 & 1];
    }
    *((_DWORD *)v6 + 649) = v23;
    v25 = ((v24 ^ (v24 >> 11)) << 7) & 0x9D2C5680 ^ v24 ^ (v24 >> 11);
    v26 = (v25 << 15) & 0xEFC60000 ^ v25;
    v27 = Random::genrand_int32(v9);
    v28 = Random::genrand_int32(v9);
    v29 = (TileSource *)*((_DWORD *)a2 + 12);
    v31 = (double)v27 * 2.32830644e-10;
    v32 = (double)v28 * 2.32830644e-10;
    ItemInstance::ItemInstance((ItemInstance *)v43, v42, 1, 0);
    v30 = (double)((v26 >> 18) ^ v26) * 2.32830644e-10;
    v33 = (ItemEntity *)operator new(0x168u);
    ItemEntity::ItemEntity(
      v33,
      v29,
      (float)((float)a3 + 0.15) + (float)(v30 * 0.7),
      (float)((float)a4 + 0.15) + (float)(v31 * 0.7),
      (float)((float)a5 + 0.15) + (float)(v32 * 0.7),
      (const ItemInstance *)v43);
    v34 = *(_DWORD *)v6;
    *((_DWORD *)v33 + 86) = 10;
    v35 = *(void (__fastcall **)(char *, unsigned __int8 *))(v34 + 48);
    *(_DWORD *)v43 = v33;
    v35(v6, v43);
    if ( *(_DWORD *)v43 )
      (*(void (__fastcall **)(_DWORD))(**(_DWORD **)v43 + 4))(*(_DWORD *)v43);
    v36 = (TileSource *)*((_DWORD *)a2 + 12);
    v43[0] = TileID::AIR;
    TileSource::setTile(v36, a3, a4, a5, v43, 3);
  }
}


// ===== _ZN11TopSnowTile4tickEP10TileSourceiiiP6Random @ 0x2042b8 =====
char *__fastcall TopSnowTile::tick(TopSnowTile *this, TileSource *a2, int a3, int a4, int a5, Random *a6)
{
  char *result; // r0
  void (__fastcall *v11)(TopSnowTile *, TileSource *, int, int, int, int, int); // r7
  int Data; // r0
  unsigned __int8 v13[8]; // [sp+14h] [bp-8h] BYREF

  result = TileSource::getBrightness((char *)v13, a2, &LightLayer::Block, a3, a4, a5);
  if ( v13[0] > 0xBu )
  {
    v11 = *(void (__fastcall **)(TopSnowTile *, TileSource *, int, int, int, int, int))(*(_DWORD *)this + 128);
    Data = TileSource::getData(a2, a3, a4, a5);
    v11(this, a2, a3, a4, a5, Data, 1065353216);
    v13[0] = TileID::AIR;
    return (char *)TileSource::setTile(a2, a3, a4, a5, v13, 3);
  }
  return result;
}


// ===== DATA _ZTV11TopSnowTile @ 0x42ef00 =====
// hex: 000000000000000055a41c002dbb1c009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV11TopSnowTile_ptr @ 0x482478 =====
// hex: 00ef4200c427fa0060de420000ccf900b8eb42002ccbf900b427fa00e0d84200
