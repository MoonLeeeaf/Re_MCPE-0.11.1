// ===== _ZN16MultiTextureTile25getSpawnResourcesAuxValueEi @ 0x1c17ec =====
int __fastcall MultiTextureTile::getSpawnResourcesAuxValue(MultiTextureTile *this, int a2)
{
  return a2;
}


// ===== _ZN16MultiTextureTile10getTextureEai @ 0x1c4158 =====
char *__fastcall MultiTextureTile::getTexture(MultiTextureTile *this, signed __int8 a2, int a3)
{
  if ( a3 >= 0 && a3 < *((_DWORD *)this + 40) )
    return (char *)TextureAtlasTextureItem::operator[]((char *)this + 140, a3);
  else
    return (char *)this + 36;
}


// ===== _ZN16MultiTextureTileD2Ev @ 0x1cccfc =====
// Alternative name is '_ZN16MultiTextureTileD1Ev'
void __fastcall MultiTextureTile::~MultiTextureTile(MultiTextureTile *this)
{
  void *v2; // r0
  int v3; // r3
  void *v4; // r0
  int v5; // r3
  void *v6; // r0
  unsigned int *v7; // r3
  int v8; // r2
  unsigned int *v9; // r3
  int v10; // r2

  v2 = (void *)*((_DWORD *)this + 36);
  *(_DWORD *)this = &off_42E098;
  if ( v2 )
    operator delete(v2);
  v3 = *((_DWORD *)this + 35);
  v4 = (void *)(v3 - 12);
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v4);
  }
  v5 = *((_DWORD *)this + 34);
  v6 = (void *)(v5 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v5 - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v6);
  }
}


// ===== _ZN16MultiTextureTileD0Ev @ 0x1cd7f8 =====
void __fastcall MultiTextureTile::~MultiTextureTile(MultiTextureTile *this)
{
  void *v2; // r0
  int v3; // r3
  void *v4; // r0
  int v5; // r3
  void *v6; // r0
  unsigned int *v7; // r3
  int v8; // r2
  unsigned int *v9; // r3
  int v10; // r2

  v2 = (void *)*((_DWORD *)this + 36);
  *(_DWORD *)this = &off_42E098;
  if ( v2 )
    operator delete(v2);
  v3 = *((_DWORD *)this + 35);
  v4 = (void *)(v3 - 12);
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v4);
  }
  v5 = *((_DWORD *)this + 34);
  v6 = (void *)(v5 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v5 - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v6);
  }
  operator delete(this);
}


// ===== DATA _ZTV16MultiTextureTile @ 0x42e090 =====
// hex: 0000000000000000fdcc1c00f9d71c009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV16MultiTextureTile_ptr @ 0x482174 =====
// hex: 90e04200a0e34300a8e14200c8f6420018d34200983c4300d0264300581f4300
