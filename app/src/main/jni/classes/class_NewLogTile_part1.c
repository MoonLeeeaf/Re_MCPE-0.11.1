// ===== _ZN10NewLogTile11getResourceEiP6Random @ 0x1c1aa0 =====
int __fastcall NewLogTile::getResource(NewLogTile *this, int a2, Random *a3)
{
  return *(unsigned __int8 *)(Tile::log2 + 68);
}


// ===== _ZN10NewLogTileD2Ev @ 0x1cc648 =====
// Alternative name is '_ZN10NewLogTileD1Ev'
void __fastcall NewLogTile::~NewLogTile(NewLogTile *this)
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


// ===== _ZN10NewLogTileD0Ev @ 0x1cd628 =====
void __fastcall NewLogTile::~NewLogTile(NewLogTile *this)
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


// ===== _ZN10NewLogTileC2Ei @ 0x1f84bc =====
// Alternative name is '_ZN10NewLogTileC1Ei'
void __fastcall NewLogTile::NewLogTile(NewLogTile *this, int a2)
{
  _DWORD *TextureItem; // r8
  char *v4; // r0
  int v5; // r7
  int *v6; // r0
  int *v7; // lr
  int v8; // r12
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int v12; // r1
  int v13; // r2
  int v14; // r3
  int *v15; // r0
  int *v16; // lr
  int v17; // r1
  int v18; // r2
  int v19; // r3
  int v20; // r1
  int v21; // r2
  int v22; // r3
  int v23; // r7
  const void *v24; // r1
  const void *v25; // r2
  const void *v26; // r3
  const void *v27; // r1
  const void *v28; // r2
  const void *v29; // r3
  char *v30; // r0
  unsigned int *v31; // r3
  int v32; // r2
  unsigned int *v33; // r3
  int v34; // r2
  void **v35; // [sp+8h] [bp-34h]
  _BYTE v36[4]; // [sp+10h] [bp-2Ch] BYREF
  char *v37; // [sp+14h] [bp-28h] BYREF
  const void *v38[9]; // [sp+18h] [bp-24h] BYREF

  LogTile::LogTile(this, a2);
  *(_DWORD *)this = &off_42F490;
  sub_3AC20C(v38, "log2", v36);
  TextureItem = Tile::getTextureItem(v38);
  v4 = (char *)v38[0] - 12;
  if ( (char *)v38[0] - 12 != (char *)&dword_FAFC38 )
  {
    v33 = (unsigned int *)((char *)v38[0] - 4);
    __dmb(0xFu);
    do
      v34 = __ldrex(v33);
    while ( __strex(v34 - 1, v33) );
    __dmb(0xFu);
    if ( v34 <= 0 )
      operator delete(v4);
  }
  v5 = 0;
  v35 = (void **)((char *)this + 152);
  do
  {
    v6 = (int *)TextureAtlasTextureItem::operator[](TextureItem, v5);
    v7 = (int *)*((_DWORD *)this + 36);
    v8 = v5 + 1;
    if ( v7 == *((int **)this + 37) )
    {
      std::vector<TextureUVCoordinateSet>::_M_emplace_back_aux<TextureUVCoordinateSet const&>((void **)this + 35, v6);
      v8 = v5 + 1;
    }
    else
    {
      if ( v7 )
      {
        v9 = v6[1];
        v10 = v6[2];
        v11 = v6[3];
        *v7 = *v6;
        v7[1] = v9;
        v7[2] = v10;
        v7[3] = v11;
        v12 = v6[5];
        v13 = v6[6];
        v14 = v6[7];
        v7[4] = v6[4];
        v7[5] = v12;
        v7[6] = v13;
        v7[7] = v14;
      }
      *((_DWORD *)this + 36) = v7 + 8;
    }
    v15 = (int *)TextureAtlasTextureItem::operator[](TextureItem, v8);
    v16 = (int *)*((_DWORD *)this + 39);
    v5 += 2;
    if ( v16 == *((int **)this + 40) )
    {
      std::vector<TextureUVCoordinateSet>::_M_emplace_back_aux<TextureUVCoordinateSet const&>(v35, v15);
    }
    else
    {
      if ( v16 )
      {
        v17 = v15[1];
        v18 = v15[2];
        v19 = v15[3];
        *v16 = *v15;
        v16[1] = v17;
        v16[2] = v18;
        v16[3] = v19;
        v20 = v15[5];
        v21 = v15[6];
        v22 = v15[7];
        v16[4] = v15[4];
        v16[5] = v20;
        v16[6] = v21;
        v16[7] = v22;
      }
      *((_DWORD *)this + 39) = v16 + 8;
    }
  }
  while ( v5 != 4 );
  sub_3AC20C(&v37, "log", v36);
  Tile::getTextureUVCoordinateSet(v38, (int)this, (const void **)&v37, 7);
  v23 = *((_DWORD *)this + 39);
  if ( v23 == *((_DWORD *)this + 40) )
  {
    std::vector<TextureUVCoordinateSet>::_M_emplace_back_aux<TextureUVCoordinateSet>(v35, (int *)v38);
  }
  else
  {
    if ( v23 )
    {
      v24 = v38[1];
      v25 = v38[2];
      v26 = v38[3];
      *(const void **)v23 = v38[0];
      *(_DWORD *)(v23 + 4) = v24;
      *(_DWORD *)(v23 + 8) = v25;
      *(_DWORD *)(v23 + 12) = v26;
      v27 = v38[5];
      v28 = v38[6];
      v29 = v38[7];
      *(const void **)(v23 + 16) = v38[4];
      *(_DWORD *)(v23 + 20) = v27;
      *(_DWORD *)(v23 + 24) = v28;
      *(_DWORD *)(v23 + 28) = v29;
    }
    *((_DWORD *)this + 39) = v23 + 32;
  }
  v30 = v37 - 12;
  if ( v37 - 12 != (char *)&dword_FAFC38 )
  {
    v31 = (unsigned int *)(v37 - 4);
    __dmb(0xFu);
    do
      v32 = __ldrex(v31);
    while ( __strex(v32 - 1, v31) );
    __dmb(0xFu);
    if ( v32 <= 0 )
      operator delete(v30);
  }
}


// ===== DATA _ZTV10NewLogTile @ 0x42f488 =====
// hex: 000000000000000049c61c0029d61c009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV10NewLogTile_ptr @ 0x4823f0 =====
// hex: 88f44200a4d8f900b4d8f900f8d94200c4d8f900d4d8f90064d8f90040dd4200
