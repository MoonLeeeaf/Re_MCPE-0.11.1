// ===== _ZN12BeetrootTile11getBaseSeedEv @ 0x195df0 =====
int __fastcall BeetrootTile::getBaseSeed(BeetrootTile *this)
{
  return Item::seeds_beetroot;
}


// ===== _ZN12BeetrootTile14getBasePlantIdEv @ 0x195e04 =====
int __fastcall BeetrootTile::getBasePlantId(BeetrootTile *this)
{
  return *(__int16 *)(Item::beetroot + 18);
}


// ===== _ZN12BeetrootTile10getTextureEai @ 0x199078 =====
int __fastcall BeetrootTile::getTexture(BeetrootTile *this, signed __int8 a2, int a3)
{
  int v3; // r1

  if ( a3 > 6 )
    return TextureAtlasTextureItem::operator[]((char *)this + 160, 3);
  if ( a3 == 6 )
    v3 = 2;
  else
    v3 = a3 >> 1;
  return TextureAtlasTextureItem::operator[]((char *)this + 160, v3);
}


// ===== _ZN12BeetrootTileD2Ev @ 0x19c664 =====
// Alternative name is '_ZN12BeetrootTileD1Ev'
void __fastcall BeetrootTile::~BeetrootTile(BeetrootTile *this)
{
  void *v2; // r0
  int v3; // r3
  void *v4; // r0
  void *v5; // r0
  int v6; // r3
  void *v7; // r0
  int v8; // r3
  void *v9; // r0
  unsigned int *v10; // r3
  int v11; // r2
  unsigned int *v12; // r3
  int v13; // r2
  unsigned int *v14; // r3
  int v15; // r2

  v2 = (void *)*((_DWORD *)this + 41);
  *(_DWORD *)this = &off_42B6C8;
  if ( v2 )
    operator delete(v2);
  v3 = *((_DWORD *)this + 40);
  v4 = (void *)(v3 - 12);
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v10 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 <= 0 )
      operator delete(v4);
  }
  v5 = (void *)*((_DWORD *)this + 36);
  *(_DWORD *)this = &off_42B580;
  if ( v5 )
    operator delete(v5);
  v6 = *((_DWORD *)this + 35);
  v7 = (void *)(v6 - 12);
  if ( (int *)(v6 - 12) != &dword_FAFC38 )
  {
    v14 = (unsigned int *)(v6 - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v7);
  }
  v8 = *((_DWORD *)this + 34);
  v9 = (void *)(v8 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v8 - 12) != &dword_FAFC38 )
  {
    v12 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
    __dmb(0xFu);
    if ( v13 <= 0 )
      operator delete(v9);
  }
}


// ===== _ZN12BeetrootTileD0Ev @ 0x19c84c =====
void __fastcall BeetrootTile::~BeetrootTile(BeetrootTile *this)
{
  void *v2; // r0
  int v3; // r3
  void *v4; // r0
  void *v5; // r0
  int v6; // r3
  void *v7; // r0
  int v8; // r3
  void *v9; // r0
  unsigned int *v10; // r3
  int v11; // r2
  unsigned int *v12; // r3
  int v13; // r2
  unsigned int *v14; // r3
  int v15; // r2

  v2 = (void *)*((_DWORD *)this + 41);
  *(_DWORD *)this = &off_42B6C8;
  if ( v2 )
    operator delete(v2);
  v3 = *((_DWORD *)this + 40);
  v4 = (void *)(v3 - 12);
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v10 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 <= 0 )
      operator delete(v4);
  }
  v5 = (void *)*((_DWORD *)this + 36);
  *(_DWORD *)this = &off_42B580;
  if ( v5 )
    operator delete(v5);
  v6 = *((_DWORD *)this + 35);
  v7 = (void *)(v6 - 12);
  if ( (int *)(v6 - 12) != &dword_FAFC38 )
  {
    v14 = (unsigned int *)(v6 - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v7);
  }
  v8 = *((_DWORD *)this + 34);
  v9 = (void *)(v8 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v8 - 12) != &dword_FAFC38 )
  {
    v12 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
    __dmb(0xFu);
    if ( v13 <= 0 )
      operator delete(v9);
  }
  operator delete(this);
}


// ===== _ZN12BeetrootTile14spawnResourcesEP10TileSourceiiiif @ 0x19eab8 =====
int __fastcall BeetrootTile::spawnResources(
        BeetrootTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        float a7)
{
  int result; // r0
  int v11; // r6
  Random *v12; // r4
  int v13; // r9
  float v14; // s20
  float v15; // s21
  unsigned int v16; // r8
  float v17; // s19
  unsigned int v18; // s22
  unsigned int v19; // r10
  unsigned int v20; // s9
  float v21; // s10
  float v22; // s12
  float v23; // s14
  ItemEntity *v24; // r10
  int v25; // r3
  void (__fastcall *v26)(int, _DWORD *); // r3
  unsigned int v27; // r9
  unsigned int v28; // r5
  float v29; // s14
  float v30; // s10
  float v31; // s12
  const Item *v32; // r0
  ItemEntity *v33; // r5
  int v34; // r3
  void (__fastcall *v35)(int, _DWORD *); // r3
  unsigned int v36; // s23
  unsigned int v37; // s22
  unsigned int v38; // s5
  float v39; // s10
  float v40; // s12
  float v41; // s14
  const Item *v42; // r0
  void (__fastcall *v43)(int, _DWORD *); // r3
  ItemEntity *v45; // [sp+8h] [bp-1Ch]
  _DWORD v46[5]; // [sp+10h] [bp-14h] BYREF

  result = TileSource::getLevel(a2);
  v11 = result;
  if ( !*(_BYTE *)(result + 12) )
  {
    v12 = (Random *)(result + 96);
    if ( a6 <= 6 )
    {
      v27 = Random::genrand_int32((Random *)(result + 96));
      v28 = Random::genrand_int32(v12);
      v29 = (double)Random::genrand_int32(v12) * 2.32830644e-10;
      v30 = (double)v27 * 2.32830644e-10;
      v32 = (const Item *)(*(int (__fastcall **)(BeetrootTile *))(*(_DWORD *)this + 280))(this);
      ItemInstance::ItemInstance((ItemInstance *)v46, v32);
      v31 = (double)v28 * 2.32830644e-10;
      v33 = (ItemEntity *)operator new(0x168u);
      ItemEntity::ItemEntity(
        v33,
        a2,
        (float)((float)a3 + 0.15) + (float)(v30 * 0.7),
        (float)((float)a4 + 0.15) + (float)(v31 * 0.7),
        (float)((float)a5 + 0.15) + (float)(v29 * 0.7),
        (const ItemInstance *)v46);
      v34 = *(_DWORD *)v11;
      *((_DWORD *)v33 + 86) = 10;
      v35 = *(void (__fastcall **)(int, _DWORD *))(v34 + 48);
      v46[0] = v33;
      v35(v11, v46);
      result = v46[0];
      if ( v46[0] )
        return (*(int (__fastcall **)(_DWORD))(*(_DWORD *)v46[0] + 4))(v46[0]);
    }
    else
    {
      v13 = 3;
      v14 = (float)a3 + 0.15;
      v15 = (float)a4 + 0.15;
      v16 = (Random::genrand_int32((Random *)(result + 96)) & 1) + 1;
      v17 = (float)a5 + 0.15;
      do
      {
        if ( a6 >= (int)(Random::genrand_int32(v12) % 0xF) )
        {
          v36 = Random::genrand_int32(v12);
          v37 = Random::genrand_int32(v12);
          v38 = Random::genrand_int32(v12);
          v42 = (const Item *)(*(int (__fastcall **)(BeetrootTile *))(*(_DWORD *)this + 280))(this);
          ItemInstance::ItemInstance((ItemInstance *)v46, v42);
          v39 = (double)v36 * 2.32830644e-10;
          v41 = (double)v37 * 2.32830644e-10;
          v40 = (double)v38 * 2.32830644e-10;
          v45 = (ItemEntity *)operator new(0x168u);
          ItemEntity::ItemEntity(
            v45,
            a2,
            v14 + (float)(v39 * 0.7),
            v15 + (float)(v41 * 0.7),
            v17 + (float)(v40 * 0.7),
            (const ItemInstance *)v46);
          v43 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v11 + 48);
          *((_DWORD *)v45 + 86) = 10;
          v46[0] = v45;
          v43(v11, v46);
          if ( v46[0] )
            (*(void (__fastcall **)(_DWORD))(*(_DWORD *)v46[0] + 4))(v46[0]);
        }
        --v13;
      }
      while ( v13 );
      do
      {
        ++v13;
        v18 = Random::genrand_int32(v12);
        v19 = Random::genrand_int32(v12);
        v20 = Random::genrand_int32(v12);
        ItemInstance::ItemInstance((ItemInstance *)v46, (const Item *)Item::beetroot);
        v21 = (double)v18 * 2.32830644e-10;
        v22 = (double)v20 * 2.32830644e-10;
        v23 = (double)v19 * 2.32830644e-10;
        v24 = (ItemEntity *)operator new(0x168u);
        ItemEntity::ItemEntity(
          v24,
          a2,
          v14 + (float)(v21 * 0.7),
          v15 + (float)(v23 * 0.7),
          v17 + (float)(v22 * 0.7),
          (const ItemInstance *)v46);
        v25 = *(_DWORD *)v11;
        *((_DWORD *)v24 + 86) = 10;
        v26 = *(void (__fastcall **)(int, _DWORD *))(v25 + 48);
        v46[0] = v24;
        v26(v11, v46);
        result = v46[0];
        if ( v46[0] )
          result = (*(int (__fastcall **)(_DWORD))(*(_DWORD *)v46[0] + 4))(v46[0]);
      }
      while ( v16 != v13 );
    }
  }
  return result;
}


// ===== _ZN12BeetrootTileC2Ei @ 0x1ac7b8 =====
// Alternative name is '_ZN12BeetrootTileC1Ei'
void __fastcall BeetrootTile::BeetrootTile(BeetrootTile *this, int a2)
{
  void *v3; // r0
  int TextureItem; // r5
  int v5; // r3
  void *v6; // r0
  bool v7; // zf
  unsigned int *v8; // r3
  int v9; // r2
  unsigned int *v10; // r3
  int v11; // r2
  _BYTE v12[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v13[2]; // [sp+Ch] [bp-8h] BYREF

  sub_3AC20C(v13, "wheat", v12);
  CropTile::CropTile(this);
  v3 = (void *)(v13[0] - 12);
  if ( (int *)(v13[0] - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v13[0] - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v3);
  }
  *(_DWORD *)this = &off_42B6C8;
  TextureAtlasTextureItem::TextureAtlasTextureItem((BeetrootTile *)((char *)this + 160));
  sub_3AC20C(v13, "beetroot", v12);
  TextureItem = Tile::getTextureItem(v13);
  sub_3AB964((char *)this + 160, TextureItem);
  std::vector<TextureUVCoordinateSet>::operator=((_DWORD *)this + 41, (_DWORD *)(TextureItem + 4));
  v5 = v13[0];
  v6 = (void *)(v13[0] - 12);
  v7 = v13[0] - 12 == (_DWORD)&dword_FAFC38;
  *((_DWORD *)this + 44) = *(_DWORD *)(TextureItem + 16);
  if ( !v7 )
  {
    v10 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 <= 0 )
      operator delete(v6);
  }
}


// ===== DATA _ZTV12BeetrootTile @ 0x42b6c0 =====
// hex: 000000000000000065c619004dc81900cd701900cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV12BeetrootTile_ptr @ 0x481d18 =====
// hex: c0b6420058b542006dab1900f8a8420020c54200d8aa4200f40cfa00c00bfa00
