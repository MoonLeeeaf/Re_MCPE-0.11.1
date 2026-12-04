// ===== _ZN13WorkbenchTile10getTextureEa @ 0x1c1a50 =====
char *__fastcall WorkbenchTile::getTexture(WorkbenchTile *this, int a2)
{
  if ( a2 == 1 )
    return (char *)this + 172;
  if ( !a2 )
    return (char *)this + 140;
  if ( (unsigned __int8)(a2 - 4) > 1u )
    return (char *)this + 236;
  return (char *)this + 204;
}


// ===== _ZN13WorkbenchTile3useEP6Playeriii @ 0x1c1a6c =====
int __fastcall WorkbenchTile::use(WorkbenchTile *this, Player *a2, int a3, int a4, int a5)
{
  (*(void (__fastcall **)(Player *, int))(*(_DWORD *)a2 + 724))(a2, 1);
  return 1;
}


// ===== _ZN13WorkbenchTileD2Ev @ 0x1ca3a4 =====
// Alternative name is '_ZN13WorkbenchTileD1Ev'
void __fastcall WorkbenchTile::~WorkbenchTile(WorkbenchTile *this)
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


// ===== _ZN13WorkbenchTileD0Ev @ 0x1cb9ac =====
void __fastcall WorkbenchTile::~WorkbenchTile(WorkbenchTile *this)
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


// ===== _ZN13WorkbenchTileC2Ei @ 0x1d4430 =====
// Alternative name is '_ZN13WorkbenchTileC1Ei'
void __fastcall WorkbenchTile::WorkbenchTile(WorkbenchTile *this, int a2)
{
  WorkbenchTile *v2; // r11
  _DWORD *v4; // r9
  _DWORD *v5; // r8
  char *v6; // r7
  int v7; // r1
  int v8; // r2
  int v9; // r3
  int v10; // r1
  int v11; // r2
  int v12; // r3
  _DWORD *TextureItem; // r10
  char *v14; // r0
  _DWORD *v15; // r0
  int v16; // r1
  int v17; // r2
  int v18; // r3
  _DWORD *v19; // r9
  int v20; // r1
  int v21; // r2
  int v22; // r3
  _DWORD *v23; // r0
  int v24; // r1
  int v25; // r2
  int v26; // r3
  _DWORD *v27; // r8
  int v28; // r1
  int v29; // r2
  int v30; // r3
  _DWORD *v31; // r0
  int v32; // r1
  int v33; // r2
  int v34; // r3
  int v35; // r1
  int v36; // r2
  int v37; // r3
  unsigned int *v38; // r12
  int v39; // r3
  unsigned int *v40; // r3
  int v41; // r2
  TextureUVCoordinateSet *v42; // [sp+4h] [bp-40h]
  _DWORD v43[9]; // [sp+10h] [bp-34h] BYREF
  _BYTE v44[4]; // [sp+34h] [bp-10h] BYREF
  const void *v45[2]; // [sp+3Ch] [bp-8h] BYREF

  v2 = this;
  v42 = (WorkbenchTile *)((char *)this + 236);
  v4 = (_DWORD *)((char *)this + 172);
  v5 = (_DWORD *)((char *)this + 204);
  Tile::Tile(this, a2, (const Material *)Material::wood);
  *(_DWORD *)v2 = &off_42F138;
  v2 = (WorkbenchTile *)((char *)v2 + 140);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v2);
  TextureUVCoordinateSet::TextureUVCoordinateSet((TextureUVCoordinateSet *)v4);
  TextureUVCoordinateSet::TextureUVCoordinateSet((TextureUVCoordinateSet *)v5);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v42);
  sub_3AC20C(v45, "planks", v44);
  Tile::getTextureUVCoordinateSet(v43, (int)this, v45, 0);
  v6 = (char *)v45[0];
  v7 = v43[1];
  v8 = v43[2];
  v9 = v43[3];
  *(_DWORD *)v2 = v43[0];
  *((_DWORD *)v2 + 1) = v7;
  *((_DWORD *)v2 + 2) = v8;
  *((_DWORD *)v2 + 3) = v9;
  v2 = (WorkbenchTile *)((char *)v2 + 16);
  v10 = v43[5];
  v11 = v43[6];
  v12 = v43[7];
  *(_DWORD *)v2 = v43[4];
  *((_DWORD *)v2 + 1) = v10;
  *((_DWORD *)v2 + 2) = v11;
  *((_DWORD *)v2 + 3) = v12;
  if ( v6 - 12 != (char *)&dword_FAFC38 )
  {
    v38 = (unsigned int *)(v6 - 4);
    __dmb(0xFu);
    do
      v39 = __ldrex(v38);
    while ( __strex(v39 - 1, v38) );
    __dmb(0xFu);
    if ( v39 <= 0 )
      operator delete(v6 - 12);
  }
  sub_3AC20C(v45, "crafting_table", v44);
  TextureItem = Tile::getTextureItem(v45);
  v14 = (char *)v45[0] - 12;
  if ( (char *)v45[0] - 12 != (char *)&dword_FAFC38 )
  {
    v40 = (unsigned int *)((char *)v45[0] - 4);
    __dmb(0xFu);
    do
      v41 = __ldrex(v40);
    while ( __strex(v41 - 1, v40) );
    __dmb(0xFu);
    if ( v41 <= 0 )
      operator delete(v14);
  }
  v15 = (_DWORD *)TextureAtlasTextureItem::operator[](TextureItem, 0);
  v16 = v15[1];
  v17 = v15[2];
  v18 = v15[3];
  *v4 = *v15;
  v4[1] = v16;
  v4[2] = v17;
  v4[3] = v18;
  v19 = v4 + 4;
  v20 = v15[5];
  v21 = v15[6];
  v22 = v15[7];
  *v19 = v15[4];
  v19[1] = v20;
  v19[2] = v21;
  v19[3] = v22;
  v23 = (_DWORD *)TextureAtlasTextureItem::operator[](TextureItem, 1);
  v24 = v23[1];
  v25 = v23[2];
  v26 = v23[3];
  *v5 = *v23;
  v5[1] = v24;
  v5[2] = v25;
  v5[3] = v26;
  v27 = v5 + 4;
  v28 = v23[5];
  v29 = v23[6];
  v30 = v23[7];
  *v27 = v23[4];
  v27[1] = v28;
  v27[2] = v29;
  v27[3] = v30;
  v31 = (_DWORD *)TextureAtlasTextureItem::operator[](TextureItem, 2);
  v32 = v31[1];
  v33 = v31[2];
  v34 = v31[3];
  *(_DWORD *)v42 = *v31;
  *((_DWORD *)v42 + 1) = v32;
  *((_DWORD *)v42 + 2) = v33;
  *((_DWORD *)v42 + 3) = v34;
  v35 = v31[5];
  v36 = v31[6];
  v37 = v31[7];
  *((_DWORD *)v42 + 4) = v31[4];
  *((_DWORD *)v42 + 5) = v35;
  *((_DWORD *)v42 + 6) = v36;
  *((_DWORD *)v42 + 7) = v37;
}


// ===== DATA _ZTV13WorkbenchTile @ 0x42f130 =====
// hex: 0000000000000000a5a31c00adb91c009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV13WorkbenchTile_ptr @ 0x482200 =====
// hex: 30f142000428fa00d0ec420008e64200e8274300d0c9f9001428fa00f427fa00
