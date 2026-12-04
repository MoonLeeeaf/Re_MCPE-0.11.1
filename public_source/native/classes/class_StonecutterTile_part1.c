// ===== _ZN15StonecutterTile10getTextureEa @ 0x1c19d8 =====
char *__fastcall StonecutterTile::getTexture(StonecutterTile *this, int a2)
{
  if ( a2 == 1 )
    return (char *)this + 204;
  if ( !a2 )
    return (char *)this + 236;
  if ( (unsigned __int8)(a2 - 2) > 1u )
    return (char *)this + 172;
  return (char *)this + 140;
}


// ===== _ZN15StonecutterTile3useEP6Playeriii @ 0x1c19f4 =====
int __fastcall StonecutterTile::use(StonecutterTile *this, Player *a2, int a3, int a4, int a5)
{
  (*(void (__fastcall **)(Player *, int, int, int))(*(_DWORD *)a2 + 728))(a2, a3, a4, a5);
  return 1;
}


// ===== _ZN15StonecutterTileD2Ev @ 0x1ca504 =====
// Alternative name is '_ZN15StonecutterTileD1Ev'
void __fastcall StonecutterTile::~StonecutterTile(StonecutterTile *this)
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


// ===== _ZN15StonecutterTileD0Ev @ 0x1cba6c =====
void __fastcall StonecutterTile::~StonecutterTile(StonecutterTile *this)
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


// ===== _ZN15StonecutterTileC2Ei @ 0x1d459c =====
// Alternative name is '_ZN15StonecutterTileC1Ei'
void __fastcall StonecutterTile::StonecutterTile(StonecutterTile *this, int a2)
{
  _DWORD *v3; // r6
  _DWORD *v4; // r5
  _DWORD *v5; // r4
  _DWORD *v6; // r7
  _DWORD *TextureItem; // r9
  char *v8; // r0
  _DWORD *v9; // r0
  int v10; // r1
  int v11; // r2
  int v12; // r3
  _DWORD *v13; // r7
  int v14; // r1
  int v15; // r2
  int v16; // r3
  _DWORD *v17; // r0
  int v18; // r1
  int v19; // r2
  int v20; // r3
  _DWORD *v21; // r6
  int v22; // r1
  int v23; // r2
  int v24; // r3
  _DWORD *v25; // r0
  int v26; // r1
  int v27; // r2
  int v28; // r3
  _DWORD *v29; // r5
  int v30; // r1
  int v31; // r2
  int v32; // r3
  _DWORD *v33; // r0
  int v34; // r1
  int v35; // r2
  int v36; // r3
  _DWORD *v37; // r4
  int v38; // r1
  int v39; // r2
  int v40; // r3
  unsigned int *v41; // r3
  int v42; // r2
  _BYTE v43[4]; // [sp+4h] [bp-Ch] BYREF
  char *v44; // [sp+Ch] [bp-4h] BYREF

  v3 = (_DWORD *)((char *)this + 172);
  v4 = (_DWORD *)((char *)this + 204);
  v5 = (_DWORD *)((char *)this + 236);
  Tile::Tile(this, a2, (const Material *)Material::stone);
  *(_DWORD *)this = &off_42ECD8;
  v6 = (_DWORD *)((char *)this + 140);
  TextureUVCoordinateSet::TextureUVCoordinateSet((TextureUVCoordinateSet *)v6);
  TextureUVCoordinateSet::TextureUVCoordinateSet((TextureUVCoordinateSet *)v3);
  TextureUVCoordinateSet::TextureUVCoordinateSet((TextureUVCoordinateSet *)v4);
  TextureUVCoordinateSet::TextureUVCoordinateSet((TextureUVCoordinateSet *)v5);
  sub_3AC20C(&v44, "stonecutter", v43);
  TextureItem = Tile::getTextureItem((const void **)&v44);
  v8 = v44 - 12;
  if ( v44 - 12 != (char *)&dword_FAFC38 )
  {
    v41 = (unsigned int *)(v44 - 4);
    __dmb(0xFu);
    do
      v42 = __ldrex(v41);
    while ( __strex(v42 - 1, v41) );
    __dmb(0xFu);
    if ( v42 <= 0 )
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
  v33 = (_DWORD *)TextureAtlasTextureItem::operator[](TextureItem, 3);
  v34 = v33[1];
  v35 = v33[2];
  v36 = v33[3];
  *v5 = *v33;
  v5[1] = v34;
  v5[2] = v35;
  v5[3] = v36;
  v37 = v5 + 4;
  v38 = v33[5];
  v39 = v33[6];
  v40 = v33[7];
  *v37 = v33[4];
  v37[1] = v38;
  v37[2] = v39;
  v37[3] = v40;
}


// ===== DATA _ZTV15StonecutterTile @ 0x42ecd0 =====
// hex: 000000000000000005a51c006dba1c009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV15StonecutterTile_ptr @ 0x482208 =====
// hex: d0ec420008e64200e8274300d0c9f9001428fa00f427fa004828430068d14200
