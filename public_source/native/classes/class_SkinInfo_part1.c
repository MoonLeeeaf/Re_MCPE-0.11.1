// ===== _ZN8SkinInfoC2Eb @ 0x1efaf4 =====
// Alternative name is '_ZN8SkinInfoC1Eb'
void __fastcall SkinInfo::SkinInfo(SkinInfo *this, bool a2)
{
  ClientSkinInfoData *v4; // r5
  int v5; // r0

  *(_DWORD *)this = 0;
  v4 = (ClientSkinInfoData *)operator new(0x10u);
  ClientSkinInfoData::ClientSkinInfoData(v4, a2);
  v5 = *(_DWORD *)this;
  *(_DWORD *)this = v4;
  if ( v5 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
}


// ===== _ZN8SkinInfoD2Ev @ 0x1efb1c =====
// Alternative name is '_ZN8SkinInfoD1Ev'
void __fastcall SkinInfo::~SkinInfo(SkinInfo *this)
{
  int v2; // r0

  v2 = *(_DWORD *)this;
  *(_DWORD *)this = 0;
  if ( v2 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
    if ( *(_DWORD *)this )
      (*(void (__fastcall **)(_DWORD))(**(_DWORD **)this + 4))(*(_DWORD *)this);
  }
  *(_DWORD *)this = 0;
}


// ===== _ZN8SkinInfo14getTextureDataEv @ 0x1efbd4 =====
int __fastcall SkinInfo::getTextureData(SkinInfo *this)
{
  return (*(int (__fastcall **)(_DWORD))(**(_DWORD **)this + 12))(*(_DWORD *)this);
}


// ===== _ZN8SkinInfo10updateSkinEbRKSs @ 0x1efe04 =====
int __fastcall SkinInfo::updateSkin(_DWORD *a1)
{
  return (*(int (__fastcall **)(_DWORD))(*(_DWORD *)*a1 + 8))(*a1);
}


// ===== _ZN8SkinInfo15hasValidTextureEv @ 0x1efe28 =====
int __fastcall SkinInfo::hasValidTexture(SkinInfo *this)
{
  return (*(int (__fastcall **)(_DWORD))(**(_DWORD **)this + 24))(*(_DWORD *)this);
}


// ===== _ZN8SkinInfo6isSlimEv @ 0x1efe34 =====
int __fastcall SkinInfo::isSlim(SkinInfoData **this)
{
  return SkinInfoData::isSlim(*this);
}


