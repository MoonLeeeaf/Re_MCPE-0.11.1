// ===== _ZN14TickingTextureD2Ev @ 0x196a04 =====
// Alternative name is '_ZN14TickingTextureD1Ev'
void __fastcall TickingTexture::~TickingTexture(TickingTexture *this)
{
  void *v2; // r0

  v2 = (void *)*((_DWORD *)this + 10);
  *(_DWORD *)this = &off_42ABA8;
  if ( v2 )
    operator delete[](v2);
}


// ===== _ZN14TickingTextureD0Ev @ 0x196a28 =====
void __fastcall TickingTexture::~TickingTexture(TickingTexture *this)
{
  TickingTexture::~TickingTexture(this);
  operator delete(this);
}


// ===== _ZN14TickingTexture11bindTextureEP8Textures @ 0x19bc20 =====
void __fastcall TickingTexture::bindTexture(TickingTexture *this, Textures *a2)
{
  char *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3
  _BYTE v6[4]; // [sp+4h] [bp-Ch] BYREF
  char *v7; // [sp+Ch] [bp-4h] BYREF

  sub_3AC20C(&v7, "terrain-atlas.tga", v6);
  Textures::bindTexture((int)a2, (const void **)&v7, 0, 1);
  v3 = v7 - 12;
  if ( v7 - 12 != (char *)&dword_FAFC38 )
  {
    v4 = (unsigned int *)(v7 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
}


// ===== _ZN14TickingTextureC2ERK22TextureUVCoordinateSeti @ 0x19f678 =====
// Alternative name is '_ZN14TickingTextureC1ERK22TextureUVCoordinateSeti'
void __fastcall TickingTexture::TickingTexture(TickingTexture *this, const TextureUVCoordinateSet *a2, int a3)
{
  const TextureUVCoordinateSet *v3; // r5
  TickingTexture *v6; // r4
  int v7; // r0
  int v8; // r1
  int v9; // r2
  int v10; // r3
  int v11; // r1
  int v12; // r2
  int v13; // r3
  unsigned int v14; // r0
  void *v15; // r0
  size_t v16; // r2

  v3 = a2;
  v6 = this;
  v7 = *(_DWORD *)a2;
  v8 = *((_DWORD *)a2 + 1);
  v9 = *((_DWORD *)v3 + 2);
  v10 = *((_DWORD *)v3 + 3);
  v3 = (const TextureUVCoordinateSet *)((char *)v3 + 16);
  *(_DWORD *)v6 = &off_42ABA8;
  v6 = (TickingTexture *)((char *)v6 + 4);
  *(_DWORD *)v6 = v7;
  *((_DWORD *)v6 + 1) = v8;
  *((_DWORD *)v6 + 2) = v9;
  *((_DWORD *)v6 + 3) = v10;
  v6 = (TickingTexture *)((char *)v6 + 16);
  v11 = *((_DWORD *)v3 + 1);
  v12 = *((_DWORD *)v3 + 2);
  v13 = *((_DWORD *)v3 + 3);
  *(_DWORD *)v6 = *(_DWORD *)v3;
  *((_DWORD *)v6 + 1) = v11;
  *((_DWORD *)v6 + 2) = v12;
  *((_DWORD *)v6 + 3) = v13;
  v14 = (a3 * a3) << 10;
  *((_DWORD *)this + 9) = a3;
  *((_DWORD *)this + 11) = v14;
  v15 = (void *)operator new[](v14);
  v16 = *((_DWORD *)this + 11);
  *((_DWORD *)this + 10) = v15;
  memset(v15, 0, v16);
}


// ===== DATA _ZTV14TickingTexture @ 0x42aba0 =====
// hex: 0000000000000000056a1900296a19007c6a360021bc19000000000000000000
// ===== DATA _ZTV14TickingTexture_ptr @ 0x481bf4 =====
// hex: a0ab420078bbf500c0bbf50010db4300680dfa007c27fa00e89d4300b0334300
