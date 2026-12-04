// ===== _ZN16HugeMushroomTile11getResourceEiP6Random @ 0x2526e0 =====
int __fastcall HugeMushroomTile::getResource(HugeMushroomTile *this, int a2, Random *a3)
{
  int v3; // r3

  if ( *((_DWORD *)this + 67) )
    v3 = Tile::redMushroom;
  else
    v3 = Tile::brownMushroom;
  return *(unsigned __int8 *)(v3 + 68);
}


// ===== _ZN16HugeMushroomTile10getTextureEai @ 0x2548a4 =====
char *__fastcall HugeMushroomTile::getTexture(HugeMushroomTile *this, int a2, int a3)
{
  _BOOL4 v3; // r3
  bool v4; // zf
  bool v5; // zf

  v3 = (unsigned __int8)a2 > 1u;
  if ( a3 != 10 )
    v3 = 0;
  if ( !v3 )
  {
    if ( (unsigned int)(a3 - 1) <= 8 && (a2 == 1 || (unsigned int)(a3 - 1) <= 2 && a2 == 2)
      || (unsigned int)(a3 - 7) <= 2 && a2 == 3 )
    {
      return (char *)this + 32 * *((_DWORD *)this + 67) + 140;
    }
    v4 = a3 == 4;
    if ( a3 != 4 )
      v4 = a3 == 1;
    if ( (v4 || a3 == 7) && a2 == 4 )
      return (char *)this + 32 * *((_DWORD *)this + 67) + 140;
    v5 = a3 == 6;
    if ( a3 != 6 )
      v5 = a3 == 3;
    if ( (v5 || a3 == 9) && a2 == 5 || a3 == 14 )
      return (char *)this + 32 * *((_DWORD *)this + 67) + 140;
    if ( a3 != 15 )
      return (char *)this + 204;
  }
  return (char *)this + 236;
}


// ===== _ZN16HugeMushroomTileD2Ev @ 0x2575ac =====
// Alternative name is '_ZN16HugeMushroomTileD1Ev'
void __fastcall HugeMushroomTile::~HugeMushroomTile(HugeMushroomTile *this)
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


// ===== _ZN16HugeMushroomTileD0Ev @ 0x257f08 =====
void __fastcall HugeMushroomTile::~HugeMushroomTile(HugeMushroomTile *this)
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


// ===== _ZN16HugeMushroomTile16getResourceCountEP6Random @ 0x25bff4 =====
unsigned int __fastcall HugeMushroomTile::getResourceCount(HugeMushroomTile *this, Random *a2)
{
  int v2; // r3
  Random *v3; // r2
  int v4; // r3
  char *v5; // r0
  int v6; // r7
  int v7; // r4
  Random *v8; // r3
  int v9; // r2
  unsigned int v10; // r6
  int v11; // r4
  int v12; // r0
  int v13; // r6
  unsigned int v14; // r3
  unsigned int v15; // r3
  unsigned int v17; // r0
  Random *v18; // r2
  int v19; // r3

  v2 = *((_DWORD *)a2 + 625);
  if ( v2 < 624 )
  {
    v13 = v2 + 1;
    v14 = *((_DWORD *)a2 + v2 + 1);
  }
  else
  {
    if ( v2 == 625 )
    {
      v17 = 5489;
      v18 = a2;
      v19 = 1;
      *((_DWORD *)a2 + 1) = 5489;
      do
      {
        v18 = (Random *)((char *)v18 + 4);
        v17 = v19 + 1812433253 * (v17 ^ (v17 >> 30));
        ++v19;
        *((_DWORD *)v18 + 1) = v17;
      }
      while ( v19 != 624 );
      *((_DWORD *)a2 + 625) = 624;
    }
    v3 = a2;
    v4 = 0;
    do
    {
      v5 = (char *)a2 + v4;
      v6 = *((_DWORD *)v3 + 398);
      v4 += 4;
      v7 = *((_DWORD *)v3 + 2) & 0x7FFFFFFF;
      v3 = (Random *)((char *)v3 + 4);
      *((_DWORD *)v5 + 1) = v6
                          ^ ((v7 | *((_DWORD *)v5 + 1) & 0x80000000) >> 1)
                          ^ Random::genrand_int32(void)::mag01[v7 & 1];
    }
    while ( v4 != 908 );
    v8 = a2;
    v9 = 227;
    do
    {
      ++v9;
      v10 = *((_DWORD *)v8 + 228) & 0x80000000;
      v11 = *((_DWORD *)v8 + 1);
      v12 = *((_DWORD *)v8 + 229) & 0x7FFFFFFF;
      v8 = (Random *)((char *)v8 + 4);
      *((_DWORD *)v8 + 227) = v11 ^ ((v12 | v10) >> 1) ^ Random::genrand_int32(void)::mag01[(v12 | v10) & 1];
    }
    while ( v9 != 623 );
    v13 = 1;
    v14 = *((_DWORD *)a2 + 1);
    *((_DWORD *)a2 + 624) = *((_DWORD *)a2 + 397)
                          ^ ((v14 & 0x7FFFFFFF | *((_DWORD *)a2 + 624) & 0x80000000) >> 1)
                          ^ Random::genrand_int32(void)::mag01[v14 & 1];
  }
  *((_DWORD *)a2 + 625) = v13;
  v15 = ((((v14 ^ (v14 >> 11)) << 7) & 0x9D2C5680 ^ v14 ^ (v14 >> 11)) << 15)
      & 0xEFC60000
      ^ ((v14 ^ (v14 >> 11)) << 7)
      & 0x9D2C5680
      ^ v14
      ^ (v14 >> 11);
  return ((v15 ^ (v15 >> 18)) % 0xA - 7) & ~((int)((v15 ^ (v15 >> 18)) % 0xA - 7) >> 31);
}


// ===== _ZN16HugeMushroomTileC1EiPK8Materiali @ 0x26e444 =====
// Alternative name is '_ZN16HugeMushroomTileC2EiPK8Materiali'
void __fastcall HugeMushroomTile::HugeMushroomTile(HugeMushroomTile *this, int a2, const Material *a3, int a4)
{
  _DWORD *TextureItem; // r9
  char *v7; // r0
  _DWORD *v8; // r0
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int v12; // r1
  int v13; // r2
  int v14; // r3
  _DWORD *v15; // r0
  int v16; // r1
  int v17; // r2
  int v18; // r3
  int v19; // r1
  int v20; // r2
  int v21; // r3
  _DWORD *v22; // r0
  int v23; // r1
  int v24; // r2
  int v25; // r3
  int v26; // r1
  int v27; // r2
  int v28; // r3
  _DWORD *v29; // r0
  int v30; // r1
  int v31; // r2
  int v32; // r3
  int v33; // r1
  int v34; // r2
  int v35; // r3
  unsigned int *v36; // r3
  int v37; // r2
  _BYTE v38[4]; // [sp+4h] [bp-Ch] BYREF
  char *v39; // [sp+Ch] [bp-4h] BYREF

  Tile::Tile(this, a2, a3);
  *(_DWORD *)this = &off_43A708;
  TextureUVCoordinateSet::TextureUVCoordinateSet((HugeMushroomTile *)((char *)this + 140));
  TextureUVCoordinateSet::TextureUVCoordinateSet((HugeMushroomTile *)((char *)this + 172));
  TextureUVCoordinateSet::TextureUVCoordinateSet((HugeMushroomTile *)((char *)this + 204));
  TextureUVCoordinateSet::TextureUVCoordinateSet((HugeMushroomTile *)((char *)this + 236));
  *((_DWORD *)this + 67) = a4;
  sub_3AC20C(&v39, "mushroom_block", v38);
  TextureItem = Tile::getTextureItem((const void **)&v39);
  v7 = v39 - 12;
  if ( v39 - 12 != (char *)&dword_FAFC38 )
  {
    v36 = (unsigned int *)(v39 - 4);
    __dmb(0xFu);
    do
      v37 = __ldrex(v36);
    while ( __strex(v37 - 1, v36) );
    __dmb(0xFu);
    if ( v37 <= 0 )
      operator delete(v7);
  }
  v8 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)TextureItem, 0);
  v9 = v8[1];
  v10 = v8[2];
  v11 = v8[3];
  *((_DWORD *)this + 35) = *v8;
  *((_DWORD *)this + 36) = v9;
  *((_DWORD *)this + 37) = v10;
  *((_DWORD *)this + 38) = v11;
  v12 = v8[5];
  v13 = v8[6];
  v14 = v8[7];
  *((_DWORD *)this + 39) = v8[4];
  *((_DWORD *)this + 40) = v12;
  *((_DWORD *)this + 41) = v13;
  *((_DWORD *)this + 42) = v14;
  v15 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)TextureItem, 1);
  v16 = v15[1];
  v17 = v15[2];
  v18 = v15[3];
  *((_DWORD *)this + 43) = *v15;
  *((_DWORD *)this + 44) = v16;
  *((_DWORD *)this + 45) = v17;
  *((_DWORD *)this + 46) = v18;
  v19 = v15[5];
  v20 = v15[6];
  v21 = v15[7];
  *((_DWORD *)this + 47) = v15[4];
  *((_DWORD *)this + 48) = v19;
  *((_DWORD *)this + 49) = v20;
  *((_DWORD *)this + 50) = v21;
  v22 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)TextureItem, 2);
  v23 = v22[1];
  v24 = v22[2];
  v25 = v22[3];
  *((_DWORD *)this + 51) = *v22;
  *((_DWORD *)this + 52) = v23;
  *((_DWORD *)this + 53) = v24;
  *((_DWORD *)this + 54) = v25;
  v26 = v22[5];
  v27 = v22[6];
  v28 = v22[7];
  *((_DWORD *)this + 55) = v22[4];
  *((_DWORD *)this + 56) = v26;
  *((_DWORD *)this + 57) = v27;
  *((_DWORD *)this + 58) = v28;
  v29 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)TextureItem, 3);
  v30 = v29[1];
  v31 = v29[2];
  v32 = v29[3];
  *((_DWORD *)this + 59) = *v29;
  *((_DWORD *)this + 60) = v30;
  *((_DWORD *)this + 61) = v31;
  *((_DWORD *)this + 62) = v32;
  v33 = v29[5];
  v34 = v29[6];
  v35 = v29[7];
  *((_DWORD *)this + 63) = v29[4];
  *((_DWORD *)this + 64) = v33;
  *((_DWORD *)this + 65) = v34;
  *((_DWORD *)this + 66) = v35;
}


// ===== DATA _ZTV16HugeMushroomTile @ 0x43a700 =====
// hex: 0000000000000000ad752500097f25009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV16HugeMushroomTile_ptr @ 0x482fe0 =====
// hex: 00a74300a077430080894300d036fa000c0cfa00480cfa00e40cfa00740dfa00
