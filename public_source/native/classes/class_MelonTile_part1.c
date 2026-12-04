// ===== _ZN9MelonTile10getTextureEP10TileSourceiiia @ 0x20d9a0 =====
int __fastcall MelonTile::getTexture(MelonTile *this, TileSource *a2, int a3, int a4, int a5, char a6)
{
  return (*(int (__fastcall **)(MelonTile *, _DWORD, int))(*(_DWORD *)this + 28))(this, a6, a3);
}


// ===== _ZN9MelonTile10getTextureEa @ 0x20d9b0 =====
char *__fastcall MelonTile::getTexture(MelonTile *this, unsigned __int8 a2)
{
  if ( a2 > 1u )
    return (char *)this + 140;
  else
    return (char *)this + 172;
}


// ===== _ZN9MelonTile11getResourceEiP6Random @ 0x20d9bc =====
int __fastcall MelonTile::getResource(MelonTile *this, int a2, Random *a3)
{
  return *(__int16 *)(Item::melon + 18);
}


// ===== _ZN9MelonTileD2Ev @ 0x213074 =====
// Alternative name is '_ZN9MelonTileD1Ev'
void __fastcall MelonTile::~MelonTile(MelonTile *this)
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


// ===== _ZN9MelonTileD0Ev @ 0x213d58 =====
void __fastcall MelonTile::~MelonTile(MelonTile *this)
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


// ===== _ZN9MelonTile16getResourceCountEP6Random @ 0x21acb4 =====
unsigned int __fastcall MelonTile::getResourceCount(MelonTile *this, Random *a2)
{
  return Random::genrand_int32(a2) % 5 + 3;
}


// ===== _ZN9MelonTileC1Ei @ 0x221180 =====
// Alternative name is '_ZN9MelonTileC2Ei'
void __fastcall MelonTile::MelonTile(MelonTile *this, int a2)
{
  _DWORD *v3; // r9
  _DWORD *TextureItem; // r8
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
  _DWORD *v24; // r9
  int v25; // r1
  int v26; // r2
  int v27; // r3
  _DWORD *v28; // r0
  void *v29; // r7
  int v30; // r1
  int v31; // r2
  int v32; // r3
  int v33; // r1
  int v34; // r2
  int v35; // r3
  void *v36; // r0
  unsigned int *v37; // r3
  int v38; // r2
  unsigned int *v39; // r3
  int v40; // r2
  char *v41; // [sp+4h] [bp-30h]
  TextureUVCoordinateSet *v42; // [sp+Ch] [bp-28h]
  char v43[4]; // [sp+10h] [bp-24h] BYREF
  char *v44; // [sp+18h] [bp-1Ch] BYREF
  int v45; // [sp+1Ch] [bp-18h] BYREF
  void *v46; // [sp+20h] [bp-14h]
  char *v47; // [sp+24h] [bp-10h]
  char *v48; // [sp+28h] [bp-Ch]
  int v49; // [sp+2Ch] [bp-8h]

  v42 = (MelonTile *)((char *)this + 172);
  Tile::Tile(this, a2, (const Material *)Material::vegetable);
  *(_DWORD *)this = &off_435880;
  v3 = (_DWORD *)((char *)this + 140);
  TextureUVCoordinateSet::TextureUVCoordinateSet((TextureUVCoordinateSet *)v3);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v42);
  sub_3AC20C(&v44, "melon", v43);
  TextureItem = Tile::getTextureItem((const void **)&v44);
  v5 = sub_3AB8DC(&v45, TextureItem);
  v6 = TextureItem[1];
  v7 = TextureItem[2];
  v46 = 0;
  v47 = 0;
  v48 = 0;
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
  v47 = v9;
  v48 = &v9[v8];
  v46 = v9;
  v10 = (char *)TextureItem[2];
  v41 = (char *)TextureItem[1];
  if ( v41 != v10 )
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
    v9 += ((v10 - (v41 + 32)) & 0xFFFFFFE0) + 32;
  }
  v49 = TextureItem[4];
  v47 = v9;
  v19 = v44 - 12;
  if ( v44 - 12 != (char *)&dword_FAFC38 )
  {
    v39 = (unsigned int *)(v44 - 4);
    __dmb(0xFu);
    do
      v40 = __ldrex(v39);
    while ( __strex(v40 - 1, v39) );
    __dmb(0xFu);
    if ( v40 <= 0 )
      operator delete(v19);
  }
  v20 = (_DWORD *)TextureAtlasTextureItem::operator[](&v45, 0);
  v21 = v20[1];
  v22 = v20[2];
  v23 = v20[3];
  *v3 = *v20;
  v3[1] = v21;
  v3[2] = v22;
  v3[3] = v23;
  v24 = v3 + 4;
  v25 = v20[5];
  v26 = v20[6];
  v27 = v20[7];
  *v24 = v20[4];
  v24[1] = v25;
  v24[2] = v26;
  v24[3] = v27;
  v28 = (_DWORD *)TextureAtlasTextureItem::operator[](&v45, 1);
  v29 = v46;
  v30 = v28[1];
  v31 = v28[2];
  v32 = v28[3];
  *(_DWORD *)v42 = *v28;
  *((_DWORD *)v42 + 1) = v30;
  *((_DWORD *)v42 + 2) = v31;
  *((_DWORD *)v42 + 3) = v32;
  v33 = v28[5];
  v34 = v28[6];
  v35 = v28[7];
  *((_DWORD *)v42 + 4) = v28[4];
  *((_DWORD *)v42 + 5) = v33;
  *((_DWORD *)v42 + 6) = v34;
  *((_DWORD *)v42 + 7) = v35;
  if ( v29 )
    operator delete(v29);
  v36 = (void *)(v45 - 12);
  if ( (int *)(v45 - 12) != &dword_FAFC38 )
  {
    v37 = (unsigned int *)(v45 - 4);
    __dmb(0xFu);
    do
      v38 = __ldrex(v37);
    while ( __strex(v38 - 1, v37) );
    __dmb(0xFu);
    if ( v38 <= 0 )
      operator delete(v36);
  }
}


// ===== DATA _ZTV9MelonTile @ 0x435878 =====
// hex: 000000000000000075302100593d21009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV9MelonTile_ptr @ 0x4826ec =====
// hex: 7858430090594300d8faf900c8faf90034a93d00b06d4200b8faf900a8faf900
