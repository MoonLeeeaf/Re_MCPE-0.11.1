// ===== _ZN18ClientSkinInfoData7getDataEv @ 0x19648c =====
int __fastcall ClientSkinInfoData::getData(ClientSkinInfoData *this)
{
  return *(_DWORD *)(*((_DWORD *)this + 2) + 8);
}


// ===== _ZN18ClientSkinInfoData13getDataLengthEv @ 0x196494 =====
int __fastcall ClientSkinInfoData::getDataLength(ClientSkinInfoData *this)
{
  return *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 2) + 8) - 12);
}


// ===== _ZN18ClientSkinInfoData14getTextureDataEv @ 0x1964a0 =====
int __fastcall ClientSkinInfoData::getTextureData(ClientSkinInfoData *this)
{
  return *((_DWORD *)this + 2);
}


// ===== _ZN18ClientSkinInfoData15hasValidTextureEv @ 0x1964a4 =====
int __fastcall ClientSkinInfoData::hasValidTexture(ClientSkinInfoData *this)
{
  return *((unsigned __int8 *)this + 12);
}


// ===== _ZN18ClientSkinInfoDataD2Ev @ 0x199df4 =====
// Alternative name is '_ZN18ClientSkinInfoDataD1Ev'
void __fastcall ClientSkinInfoData::~ClientSkinInfoData(ClientSkinInfoData *this)
{
  int v2; // r1
  void *v3; // r6

  v2 = *((_DWORD *)this + 2);
  *(_DWORD *)this = &off_42CEA0;
  Textures::removeManualTextureData((char *)ClientSkinInfoData::textures, v2);
  v3 = (void *)*((_DWORD *)this + 2);
  if ( v3 )
  {
    TextureData::~TextureData(*((TextureData **)this + 2));
    operator delete(v3);
  }
  *((_DWORD *)this + 2) = 0;
  *(_DWORD *)this = &off_441710;
}


// ===== _ZN18ClientSkinInfoDataD0Ev @ 0x199e40 =====
void __fastcall ClientSkinInfoData::~ClientSkinInfoData(ClientSkinInfoData *this)
{
  ClientSkinInfoData::~ClientSkinInfoData(this);
  operator delete(this);
}


// ===== _ZN18ClientSkinInfoData10updateSkinEbRKSs @ 0x19de84 =====
void __fastcall ClientSkinInfoData::updateSkin(int a1, char a2, int a3)
{
  void *v5; // r0
  int v6; // r3
  unsigned int *v7; // r3
  int v8; // r2
  unsigned int *v9; // r3
  _DWORD v10[2]; // [sp+4h] [bp-8h] BYREF

  sub_3AB8DC(v10, a3);
  (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a1 + 28))(a1, v10);
  if ( *(_DWORD *)(v10[0] - 12) == 0x4000 )
  {
    TextureData::setData(*(_DWORD *)(a1 + 8), v10);
    v6 = v10[0];
    *(_BYTE *)(a1 + 4) = a2;
    *(_BYTE *)(a1 + 12) = 1;
    v5 = (void *)(v6 - 12);
    if ( (int *)(v6 - 12) == &dword_FAFC38 )
      return;
    v7 = (unsigned int *)(v6 - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
  }
  else
  {
    v5 = (void *)(v10[0] - 12);
    if ( (int *)(v10[0] - 12) == &dword_FAFC38 )
      return;
    v9 = (unsigned int *)(v10[0] - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v9);
    while ( __strex(v8 - 1, v9) );
  }
  __dmb(0xFu);
  if ( v8 <= 0 )
    operator delete(v5);
}


// ===== _ZN18ClientSkinInfoDataC2Eb @ 0x1aa084 =====
// Alternative name is '_ZN18ClientSkinInfoDataC1Eb'
void __fastcall ClientSkinInfoData::ClientSkinInfoData(ClientSkinInfoData *this, bool a2)
{
  TextureData *v3; // r7
  TextureData *v4; // r6
  TextureData *v5; // r1

  SkinInfoData::SkinInfoData(this, a2);
  *((_DWORD *)this + 2) = 0;
  *((_BYTE *)this + 12) = 0;
  *(_DWORD *)this = &off_42CEA0;
  v3 = (TextureData *)operator new(0x28u);
  TextureData::TextureData(v3, 64, 64, 0);
  v4 = (TextureData *)*((_DWORD *)this + 2);
  v5 = v3;
  *((_DWORD *)this + 2) = v3;
  if ( v4 )
  {
    TextureData::~TextureData(v4);
    operator delete(v4);
    v5 = (TextureData *)*((_DWORD *)this + 2);
  }
  Textures::addManualTexture((Textures *)ClientSkinInfoData::textures, v5);
  TextureData::load(*((TextureData **)this + 2));
}


// ===== DATA _ZTV18ClientSkinInfoData @ 0x42ce98 =====
// hex: 0000000000000000f59d1900419e190085de1900a16419008d64190095641900
// ===== DATA _ZTV18ClientSkinInfoData_ptr @ 0x481cb8 =====
// hex: 98ce4200d4baf50008174400b8ab4200e8aa420010ab420058b8420058ab4200
// ===== DATA _ZN18ClientSkinInfoData8texturesE_ptr @ 0x481cbc =====
// hex: d4baf50008174400b8ab4200e8aa420010ab420058b8420058ab420068a44200
// ===== DATA _ZN18ClientSkinInfoData8texturesE @ 0xf5bad4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
