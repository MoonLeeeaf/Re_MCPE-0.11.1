// ===== _ZN13GrassPathTile10getTextureEai @ 0x2db358 =====
char *__fastcall GrassPathTile::getTexture(GrassPathTile *this, int a2, int a3)
{
  if ( a2 == 1 )
    return (char *)this + 204;
  if ( a2 )
    return (char *)this + 172;
  return (char *)this + 140;
}


// ===== _ZN13GrassPathTile11getResourceEiP6Random @ 0x2db36c =====
int __fastcall GrassPathTile::getResource(GrassPathTile *this, int a2, Random *a3)
{
  return (*(int (__fastcall **)(int, _DWORD, Random *))(*(_DWORD *)Tile::dirt + 116))(Tile::dirt, 0, a3);
}


// ===== _ZN13GrassPathTile7getAABBEP10TileSourceiiiR4AABBibi @ 0x2dd1a8 =====
float *__fastcall GrassPathTile::getAABB(
        GrassPathTile *this,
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


// ===== _ZN13GrassPathTile15neighborChangedEP10TileSourceiiiiii @ 0x2dfcb0 =====
LevelChunk *__fastcall GrassPathTile::neighborChanged(
        GrassPathTile *this,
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


// ===== _ZN13GrassPathTileD2Ev @ 0x2e170c =====
// Alternative name is '_ZN13GrassPathTileD1Ev'
void __fastcall GrassPathTile::~GrassPathTile(GrassPathTile *this)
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


// ===== _ZN13GrassPathTileD0Ev @ 0x2e1a20 =====
void __fastcall GrassPathTile::~GrassPathTile(GrassPathTile *this)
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


// ===== _ZN13GrassPathTileC1Ei @ 0x2f2c50 =====
// Alternative name is '_ZN13GrassPathTileC2Ei'
void __fastcall GrassPathTile::GrassPathTile(GrassPathTile *this, int a2)
{
  GrassPathTile *v2; // r5
  _DWORD *v4; // r10
  TextureUVCoordinateSet *v5; // r9
  int v6; // r1
  int v7; // r2
  int v8; // r3
  int v9; // r1
  int v10; // r2
  int v11; // r3
  _DWORD *TextureItem; // r11
  char *v13; // r0
  _DWORD *v14; // r0
  int v15; // r1
  int v16; // r2
  int v17; // r3
  int v18; // r1
  int v19; // r2
  int v20; // r3
  _DWORD *v21; // r0
  int v22; // r11
  int v23; // r1
  int v24; // r2
  int v25; // r3
  _DWORD *v26; // r10
  int v27; // r1
  int v28; // r2
  int v29; // r3
  int v30; // r1
  int v31; // r2
  int v32; // r3
  int v33; // r1
  int v34; // r2
  int v35; // r3
  void (__fastcall *v36)(GrassPathTile *, const void **); // r2
  char *v37; // r0
  unsigned int *v38; // r3
  int v39; // r2
  unsigned int *v40; // r3
  int v41; // r2
  char *v42; // [sp+14h] [bp-28h]
  _DWORD v43[9]; // [sp+18h] [bp-24h] BYREF
  int v44; // [sp+3Ch] [bp+0h] BYREF
  const void *v45[2]; // [sp+44h] [bp+8h] BYREF

  v2 = this;
  v4 = (_DWORD *)((char *)this + 172);
  v5 = (GrassPathTile *)((char *)this + 204);
  Tile::Tile(this, a2, (const Material *)Material::dirt);
  *(_DWORD *)v2 = &off_440FC0;
  v2 = (GrassPathTile *)((char *)v2 + 140);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v2);
  TextureUVCoordinateSet::TextureUVCoordinateSet((TextureUVCoordinateSet *)v4);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v5);
  sub_3AC20C(v45, "dirt", &v44);
  Tile::getTextureUVCoordinateSet(v43, (int)this, v45, 0);
  v6 = v43[1];
  v7 = v43[2];
  v8 = v43[3];
  v42 = (char *)v45[0];
  *(_DWORD *)v2 = v43[0];
  *((_DWORD *)v2 + 1) = v6;
  *((_DWORD *)v2 + 2) = v7;
  *((_DWORD *)v2 + 3) = v8;
  v9 = v43[5];
  v10 = v43[6];
  v11 = v43[7];
  v2 = (GrassPathTile *)((char *)v2 + 16);
  *(_DWORD *)v2 = v43[4];
  *((_DWORD *)v2 + 1) = v9;
  *((_DWORD *)v2 + 2) = v10;
  *((_DWORD *)v2 + 3) = v11;
  if ( v42 - 12 != (char *)&dword_FAFC38 )
  {
    v37 = v42;
    __dmb(0xFu);
    v38 = (unsigned int *)(v37 - 4);
    do
      v39 = __ldrex(v38);
    while ( __strex(v39 - 1, v38) );
    __dmb(0xFu);
    if ( v39 <= 0 )
      operator delete(v42 - 12);
  }
  sub_3AC20C(v45, "grass_path", &v44);
  TextureItem = Tile::getTextureItem(v45);
  v13 = (char *)v45[0] - 12;
  if ( (char *)v45[0] - 12 != (char *)&dword_FAFC38 )
  {
    v40 = (unsigned int *)((char *)v45[0] - 4);
    __dmb(0xFu);
    do
      v41 = __ldrex(v40);
    while ( __strex(v41 - 1, v40) );
    __dmb(0xFu);
    if ( v41 <= 0 )
      operator delete(v13);
  }
  v14 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)TextureItem, 0);
  v15 = v14[1];
  v16 = v14[2];
  v17 = v14[3];
  *(_DWORD *)v5 = *v14;
  *((_DWORD *)v5 + 1) = v15;
  *((_DWORD *)v5 + 2) = v16;
  *((_DWORD *)v5 + 3) = v17;
  v18 = v14[5];
  v19 = v14[6];
  v20 = v14[7];
  *((_DWORD *)v5 + 4) = v14[4];
  *((_DWORD *)v5 + 5) = v18;
  *((_DWORD *)v5 + 6) = v19;
  *((_DWORD *)v5 + 7) = v20;
  v21 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)TextureItem, 1);
  v22 = *(_DWORD *)this;
  v23 = v21[1];
  v24 = v21[2];
  v25 = v21[3];
  *v4 = *v21;
  v4[1] = v23;
  v4[2] = v24;
  v4[3] = v25;
  v26 = v4 + 4;
  v27 = v21[5];
  v28 = v21[6];
  v29 = v21[7];
  *v26 = v21[4];
  v26[1] = v27;
  v26[2] = v28;
  v26[3] = v29;
  v30 = *((_DWORD *)v5 + 1);
  v31 = *((_DWORD *)v5 + 2);
  v32 = *((_DWORD *)v5 + 3);
  *((_DWORD *)this + 9) = *(_DWORD *)v5;
  *((_DWORD *)this + 10) = v30;
  *((_DWORD *)this + 11) = v31;
  *((_DWORD *)this + 12) = v32;
  v33 = *((_DWORD *)v5 + 5);
  v34 = *((_DWORD *)v5 + 6);
  v35 = *((_DWORD *)v5 + 7);
  *((_DWORD *)this + 13) = *((_DWORD *)v5 + 4);
  *((_DWORD *)this + 14) = v33;
  *((_DWORD *)this + 15) = v34;
  *((_DWORD *)this + 16) = v35;
  (*(void (__fastcall **)(GrassPathTile *, _DWORD, _DWORD, _DWORD, int, float, int))(v22 + 236))(
    this,
    0,
    0,
    0,
    1065353216,
    0.9375,
    1065353216);
  v36 = *(void (__fastcall **)(GrassPathTile *, const void **))(*(_DWORD *)this + 244);
  LOBYTE(v45[0]) = Brightness::MAX;
  v36(this, v45);
  Tile::solid[*((unsigned __int8 *)this + 68)] = 0;
  Tile::lightBlock[*((unsigned __int8 *)this + 68)] = Brightness::MIN;
  *((_DWORD *)this + 33) = 3;
}


// ===== DATA _ZTV13GrassPathTile @ 0x440fb8 =====
// hex: 00000000000000000d172e00211a2e009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV13GrassPathTile_ptr @ 0x4834fc =====
// hex: b80f4400d010440080144400b01444009811440068164400e014440038054400
