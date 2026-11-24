// ===== _ZN18ServerSkinInfoData7getDataEv @ 0x2af5ac =====
int __fastcall ServerSkinInfoData::getData(ServerSkinInfoData *this)
{
  if ( *(_DWORD *)(*((_DWORD *)this + 2) - 12) == 0x4000 )
    return *((_DWORD *)this + 2);
  else
    return 0;
}


// ===== _ZN18ServerSkinInfoData13getDataLengthEv @ 0x2af5c0 =====
int __fastcall ServerSkinInfoData::getDataLength(ServerSkinInfoData *this)
{
  return *(_DWORD *)(*((_DWORD *)this + 2) - 12);
}


// ===== _ZN18ServerSkinInfoData15hasValidTextureEv @ 0x2af5c8 =====
bool __fastcall ServerSkinInfoData::hasValidTexture(ServerSkinInfoData *this)
{
  int v1; // r0

  v1 = *(_DWORD *)(*((_DWORD *)this + 2) - 12);
  return v1 == 0x4000 || v1 == 0x2000;
}


// ===== _ZN18ServerSkinInfoDataD2Ev @ 0x2b4a8c =====
// Alternative name is '_ZN18ServerSkinInfoDataD1Ev'
void __fastcall ServerSkinInfoData::~ServerSkinInfoData(ServerSkinInfoData *this)
{
  int v2; // r3
  void *v3; // r0
  unsigned int *v4; // r3
  int v5; // r2

  v2 = *((_DWORD *)this + 2);
  v3 = (void *)(v2 - 12);
  *(_DWORD *)this = &off_43DAF0;
  if ( (int *)(v2 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v2 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
  *(_DWORD *)this = &off_441710;
}


// ===== _ZN18ServerSkinInfoDataD0Ev @ 0x2b4f60 =====
void __fastcall ServerSkinInfoData::~ServerSkinInfoData(ServerSkinInfoData *this)
{
  int v2; // r3
  void *v3; // r0
  unsigned int *v4; // r3
  int v5; // r2

  v2 = *((_DWORD *)this + 2);
  v3 = (void *)(v2 - 12);
  *(_DWORD *)this = &off_43DAF0;
  if ( (int *)(v2 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v2 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
  *(_DWORD *)this = &off_441710;
  operator delete(this);
}


// ===== _ZN18ServerSkinInfoData10updateSkinEbRKSs @ 0x2b7574 =====
void __fastcall ServerSkinInfoData::updateSkin(_BYTE *a1, char a2, int a3)
{
  void *v6; // r0
  int v7; // r3
  unsigned int *v8; // r3
  int v9; // r2
  unsigned int *v10; // r3
  int v11; // [sp+4h] [bp-4h] BYREF

  sub_3AB8DC(&v11, a3);
  (*(void (__fastcall **)(_BYTE *, int *))(*(_DWORD *)a1 + 28))(a1, &v11);
  if ( *(_DWORD *)(v11 - 12) == 0x4000 )
  {
    sub_3AB964(&v11, a3);
    v7 = v11;
    a1[4] = a2;
    v6 = (void *)(v7 - 12);
    if ( (int *)(v7 - 12) == &dword_FAFC38 )
      return;
    v8 = (unsigned int *)(v7 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
  }
  else
  {
    v6 = (void *)(v11 - 12);
    if ( (int *)(v11 - 12) == &dword_FAFC38 )
      return;
    v10 = (unsigned int *)(v11 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v10);
    while ( __strex(v9 - 1, v10) );
  }
  __dmb(0xFu);
  if ( v9 <= 0 )
    operator delete(v6);
}


// ===== _ZN18ServerSkinInfoDataC2Eb @ 0x2ba8a8 =====
// Alternative name is '_ZN18ServerSkinInfoDataC1Eb'
void __fastcall ServerSkinInfoData::ServerSkinInfoData(ServerSkinInfoData *this, bool a2)
{
  SkinInfoData::SkinInfoData(this, a2);
  *(_DWORD *)this = &off_43DAF0;
  *((_DWORD *)this + 2) = &dword_FAFC44;
}


// ===== DATA _ZTV18ServerSkinInfoData @ 0x43dae8 =====
// hex: 00000000000000008d4a2b00614f2b0075752b00b5b52d00adf52a00c1f52a00
// ===== DATA _ZTV18ServerSkinInfoData_ptr @ 0x483360 =====
// hex: e8da430068ee43001000440090e64300e0fb4300f8014400b0d64300c8d94300
