// ===== _ZN10OldLogTile11getResourceEiP6Random @ 0x1c19a4 =====
int __fastcall OldLogTile::getResource(OldLogTile *this, int a2, Random *a3)
{
  return *(unsigned __int8 *)(Tile::log + 68);
}


// ===== _ZN10OldLogTileD2Ev @ 0x1cc5d0 =====
// Alternative name is '_ZN10OldLogTileD1Ev'
void __fastcall OldLogTile::~OldLogTile(OldLogTile *this)
{
  void *v2; // r0
  void *v3; // r0
  int v4; // r3
  void *v5; // r0
  unsigned int *v6; // r3
  int v7; // r2

  v2 = (void *)*((_DWORD *)this + 38);
  *(_DWORD *)this = &off_43B8C8;
  if ( v2 )
    operator delete(v2);
  v3 = (void *)*((_DWORD *)this + 35);
  if ( v3 )
    operator delete(v3);
  v4 = *((_DWORD *)this + 34);
  v5 = (void *)(v4 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v4 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v4 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v5);
  }
}


// ===== _ZN10OldLogTileD0Ev @ 0x1cd5a8 =====
void __fastcall OldLogTile::~OldLogTile(OldLogTile *this)
{
  void *v2; // r0
  void *v3; // r0
  int v4; // r3
  void *v5; // r0
  unsigned int *v6; // r3
  int v7; // r2

  v2 = (void *)*((_DWORD *)this + 38);
  *(_DWORD *)this = &off_43B8C8;
  if ( v2 )
    operator delete(v2);
  v3 = (void *)*((_DWORD *)this + 35);
  if ( v3 )
    operator delete(v3);
  v4 = *((_DWORD *)this + 34);
  v5 = (void *)(v4 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v4 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v4 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v5);
  }
  operator delete(this);
}


// ===== _ZN10OldLogTileC2Ei @ 0x1f423c =====
// Alternative name is '_ZN10OldLogTileC1Ei'
void __fastcall OldLogTile::OldLogTile(OldLogTile *this, int a2)
{
  _DWORD *TextureItem; // r7
  char *v4; // r0
  int i; // r10
  int *v6; // r0
  int *v7; // lr
  int v8; // r1
  int v9; // r2
  int v10; // r3
  int v11; // r1
  int v12; // r2
  int v13; // r3
  int *v14; // r0
  int *v15; // r12
  int v16; // r1
  int v17; // r2
  int v18; // r3
  int v19; // r1
  int v20; // r2
  int v21; // r3
  unsigned int *v22; // r3
  int v23; // r2
  _BYTE v24[4]; // [sp+4h] [bp-10h] BYREF
  const void *v25[2]; // [sp+Ch] [bp-8h] BYREF

  LogTile::LogTile(this, a2);
  *(_DWORD *)this = &off_42EA70;
  sub_3AC20C(v25, "log", v24);
  TextureItem = Tile::getTextureItem(v25);
  v4 = (char *)v25[0] - 12;
  if ( (char *)v25[0] - 12 != (char *)&dword_FAFC38 )
  {
    v22 = (unsigned int *)((char *)v25[0] - 4);
    __dmb(0xFu);
    do
      v23 = __ldrex(v22);
    while ( __strex(v23 - 1, v22) );
    __dmb(0xFu);
    if ( v23 <= 0 )
      operator delete(v4);
  }
  for ( i = 0; i != 8; i += 2 )
  {
    v6 = (int *)TextureAtlasTextureItem::operator[](TextureItem, i);
    v7 = (int *)*((_DWORD *)this + 36);
    if ( v7 == *((int **)this + 37) )
    {
      std::vector<TextureUVCoordinateSet>::_M_emplace_back_aux<TextureUVCoordinateSet const&>((void **)this + 35, v6);
    }
    else
    {
      if ( v7 )
      {
        v8 = v6[1];
        v9 = v6[2];
        v10 = v6[3];
        *v7 = *v6;
        v7[1] = v8;
        v7[2] = v9;
        v7[3] = v10;
        v11 = v6[5];
        v12 = v6[6];
        v13 = v6[7];
        v7[4] = v6[4];
        v7[5] = v11;
        v7[6] = v12;
        v7[7] = v13;
      }
      *((_DWORD *)this + 36) = v7 + 8;
    }
    v14 = (int *)TextureAtlasTextureItem::operator[](TextureItem, i + 1);
    v15 = (int *)*((_DWORD *)this + 39);
    if ( v15 == *((int **)this + 40) )
    {
      std::vector<TextureUVCoordinateSet>::_M_emplace_back_aux<TextureUVCoordinateSet const&>((void **)this + 38, v14);
    }
    else
    {
      if ( v15 )
      {
        v16 = v14[1];
        v17 = v14[2];
        v18 = v14[3];
        *v15 = *v14;
        v15[1] = v16;
        v15[2] = v17;
        v15[3] = v18;
        v19 = v14[5];
        v20 = v14[6];
        v21 = v14[7];
        v15[4] = v14[4];
        v15[5] = v19;
        v15[6] = v20;
        v15[7] = v21;
      }
      *((_DWORD *)this + 39) = v15 + 8;
    }
  }
}


// ===== DATA _ZTV10OldLogTile @ 0x42ea68 =====
// hex: 0000000000000000d1c51c00a9d51c009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV10OldLogTile_ptr @ 0x4823cc =====
// hex: 68ea420064f83e00e81a430058d2420048fb4200881643005c0dfa00d8324300
