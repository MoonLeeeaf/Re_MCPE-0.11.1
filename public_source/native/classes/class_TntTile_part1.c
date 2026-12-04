// ===== _ZN7TntTile10getTextureEa @ 0x20e09c =====
char *__fastcall TntTile::getTexture(TntTile *this, int a2)
{
  if ( !a2 )
    return (char *)this + 204;
  if ( a2 == 1 )
    return (char *)this + 172;
  return (char *)this + 140;
}


// ===== _ZN7TntTile15neighborChangedEP10TileSourceiiiiii @ 0x20e0ac =====
void __fastcall TntTile::neighborChanged(TntTile *this, TileSource *a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  ;
}


// ===== _ZN7TntTile16getResourceCountEP6Random @ 0x20e0b0 =====
int __fastcall TntTile::getResourceCount(TntTile *this, Random *a2)
{
  return 1;
}


// ===== _ZN7TntTile3useEP6Playeriii @ 0x20f538 =====
int __fastcall TntTile::use(TntTile *this, TileSource **a2, int a3, int a4, int a5)
{
  ItemInstance *SelectedItem; // r0
  TileSource *v11; // r6
  char v12[4]; // [sp+Ch] [bp-4h] BYREF

  SelectedItem = (ItemInstance *)Player::getSelectedItem((Player *)a2);
  if ( !SelectedItem || Item::flintAndSteel != *((_DWORD *)SelectedItem + 1) || !Item::flintAndSteel )
    return Tile::use(this, (Player *)a2, a3, a4, a5);
  v11 = a2[12];
  ItemInstance::hurtAndBreak(SelectedItem, 1, (Mob *)a2);
  (*(void (__fastcall **)(TntTile *, TileSource *, int, int, int, int))(*(_DWORD *)this + 88))(this, v11, a3, a4, a5, 1);
  v12[0] = TileID::AIR;
  TileSource::setTile(v11, a3, a4, a5, (unsigned __int8 *)v12, 11);
  return 1;
}


// ===== _ZN7TntTileD2Ev @ 0x212f14 =====
// Alternative name is '_ZN7TntTileD1Ev'
void __fastcall TntTile::~TntTile(TntTile *this)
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


// ===== _ZN7TntTileD0Ev @ 0x213b78 =====
void __fastcall TntTile::~TntTile(TntTile *this)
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


// ===== _ZN7TntTile11wasExplodedEP10TileSourceiii @ 0x23038c =====
int __fastcall TntTile::wasExploded(TntTile *this, TileSource *a2, int a3, int a4, int a5)
{
  int Level; // r5
  PrimedTnt *v7; // r4
  int v8; // r3
  int v9; // r1
  unsigned int v10; // r6
  int v11; // r1
  bool v12; // cf
  int v13; // r3
  void (__fastcall *v14)(int, PrimedTnt **); // r2
  int result; // r0
  unsigned int v16; // r1
  PrimedTnt *v19; // [sp+14h] [bp-4h] BYREF

  Level = TileSource::getLevel(a2);
  v7 = (PrimedTnt *)operator new(0x148u);
  PrimedTnt::PrimedTnt(v7, a2, (float)a3 + 0.5, (float)a4 + 0.5, (float)a5 + 0.5);
  v8 = *((_DWORD *)v7 + 81);
  v9 = (v8 + 3) & (v8 >> 31);
  if ( v8 >= 0 )
    v9 = *((_DWORD *)v7 + 81);
  v10 = v9 >> 2;
  if ( v9 >> 2 )
  {
    v16 = Random::genrand_int32((Random *)(Level + 96)) % v10;
    v8 = *((_DWORD *)v7 + 81);
    v10 = v16;
  }
  v11 = v8 + 7;
  v12 = v8 < 0;
  v13 = v8 & ~(v8 >> 31);
  if ( v12 )
    v13 = v11;
  v14 = *(void (__fastcall **)(int, PrimedTnt **))(*(_DWORD *)Level + 48);
  v19 = v7;
  *((_DWORD *)v7 + 81) = v10 + (v13 >> 3);
  v14(Level, &v19);
  result = (int)v19;
  if ( v19 )
    return (*(int (__fastcall **)(PrimedTnt *))(*(_DWORD *)v19 + 4))(v19);
  return result;
}


// ===== _ZN7TntTile7destroyEP10TileSourceiiii @ 0x23043c =====
int __fastcall TntTile::destroy(TntTile *this, TileSource *a2, int a3, int a4, int a5, char a6)
{
  int result; // r0
  int v10; // r4
  PrimedTnt *v11; // r10
  char *v12; // r0
  void (__fastcall *v13)(int, PrimedTnt **); // r3
  unsigned int *v14; // r3
  int v15; // r2
  char v16[4]; // [sp+Ch] [bp-Ch] BYREF
  PrimedTnt *v17; // [sp+14h] [bp-4h] BYREF

  result = TileSource::getLevel(a2);
  v10 = result;
  if ( !*(_BYTE *)(result + 12) && (a6 & 1) != 0 )
  {
    v11 = (PrimedTnt *)operator new(0x148u);
    PrimedTnt::PrimedTnt(v11, a2, (float)a3 + 0.5, (float)a4 + 0.5, (float)a5 + 0.5);
    sub_3AC20C(&v17, "random.fuse", v16);
    Level::playSound(v10, v11, &v17, 1065353216, 1065353216);
    v12 = (char *)v17 - 12;
    if ( (int *)((char *)v17 - 12) != &dword_FAFC38 )
    {
      v14 = (unsigned int *)((char *)v17 - 4);
      __dmb(0xFu);
      do
        v15 = __ldrex(v14);
      while ( __strex(v15 - 1, v14) );
      __dmb(0xFu);
      if ( v15 <= 0 )
        operator delete(v12);
    }
    v13 = *(void (__fastcall **)(int, PrimedTnt **))(*(_DWORD *)v10 + 48);
    v17 = v11;
    v13(v10, &v17);
    result = (int)v17;
    if ( v17 )
      return (*(int (__fastcall **)(PrimedTnt *))(*(_DWORD *)v17 + 4))(v17);
  }
  return result;
}


// ===== _ZN7TntTileC1EiRKSs @ 0x236f54 =====
// Alternative name is '_ZN7TntTileC2EiRKSs'
_DWORD *__fastcall TntTile::TntTile(_DWORD *a1, int a2)
{
  _DWORD *v3; // r5
  _DWORD *v4; // r4
  _DWORD *v6; // r6
  _DWORD *TextureItem; // r9
  char *v8; // r0
  _DWORD *v9; // r0
  int v10; // r1
  int v11; // r2
  int v12; // r3
  _DWORD *v13; // r6
  int v14; // r1
  int v15; // r2
  int v16; // r3
  _DWORD *v17; // r0
  int v18; // r1
  int v19; // r2
  int v20; // r3
  _DWORD *v21; // r5
  int v22; // r1
  int v23; // r2
  int v24; // r3
  _DWORD *v25; // r0
  int v26; // r1
  int v27; // r2
  int v28; // r3
  _DWORD *v29; // r4
  int v30; // r1
  int v31; // r2
  int v32; // r3
  unsigned int *v34; // r3
  int v35; // r2
  _BYTE v36[4]; // [sp+4h] [bp-10h] BYREF
  const void *v37[2]; // [sp+Ch] [bp-8h] BYREF

  v3 = a1 + 43;
  v4 = a1 + 51;
  Tile::Tile((Tile *)a1, a2, (const Material *)Material::explosive);
  *a1 = &off_437600;
  v6 = a1 + 35;
  TextureUVCoordinateSet::TextureUVCoordinateSet((TextureUVCoordinateSet *)v6);
  TextureUVCoordinateSet::TextureUVCoordinateSet((TextureUVCoordinateSet *)v3);
  TextureUVCoordinateSet::TextureUVCoordinateSet((TextureUVCoordinateSet *)v4);
  sub_3AC20C(v37, "tnt", v36);
  TextureItem = Tile::getTextureItem(v37);
  v8 = (char *)v37[0] - 12;
  if ( (char *)v37[0] - 12 != (char *)&dword_FAFC38 )
  {
    v34 = (unsigned int *)((char *)v37[0] - 4);
    __dmb(0xFu);
    do
      v35 = __ldrex(v34);
    while ( __strex(v35 - 1, v34) );
    __dmb(0xFu);
    if ( v35 <= 0 )
      operator delete(v8);
  }
  v9 = (_DWORD *)TextureAtlasTextureItem::operator[](TextureItem, 0);
  v10 = v9[1];
  v11 = v9[2];
  v12 = v9[3];
  *v6 = *v9;
  v6[1] = v10;
  v6[2] = v11;
  v6[3] = v12;
  v13 = v6 + 4;
  v14 = v9[5];
  v15 = v9[6];
  v16 = v9[7];
  *v13 = v9[4];
  v13[1] = v14;
  v13[2] = v15;
  v13[3] = v16;
  v17 = (_DWORD *)TextureAtlasTextureItem::operator[](TextureItem, 1);
  v18 = v17[1];
  v19 = v17[2];
  v20 = v17[3];
  *v3 = *v17;
  v3[1] = v18;
  v3[2] = v19;
  v3[3] = v20;
  v21 = v3 + 4;
  v22 = v17[5];
  v23 = v17[6];
  v24 = v17[7];
  *v21 = v17[4];
  v21[1] = v22;
  v21[2] = v23;
  v21[3] = v24;
  v25 = (_DWORD *)TextureAtlasTextureItem::operator[](TextureItem, 2);
  v26 = v25[1];
  v27 = v25[2];
  v28 = v25[3];
  *v4 = *v25;
  v4[1] = v26;
  v4[2] = v27;
  v4[3] = v28;
  v29 = v4 + 4;
  v30 = v25[5];
  v31 = v25[6];
  v32 = v25[7];
  *v29 = v25[4];
  v29[1] = v30;
  v29[2] = v31;
  v29[3] = v32;
  a1[33] = 3;
  return a1;
}


// ===== DATA _ZTV7TntTile @ 0x4375f8 =====
// hex: 0000000000000000152f2100793b21009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV7TntTile_ptr @ 0x4827a4 =====
// hex: f875430094fbf900a04a4300904c4300ec31fa00f8fd3e00b0064800c0064800
