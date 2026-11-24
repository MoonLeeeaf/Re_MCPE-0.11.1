// ===== _ZN9StringTagD2Ev @ 0x257548 =====
// Alternative name is '_ZN9StringTagD1Ev'
void __fastcall StringTag::~StringTag(StringTag *this)
{
  int v2; // r3
  void *v3; // r0
  unsigned int *v4; // r3
  int v5; // r2

  v2 = *((_DWORD *)this + 1);
  v3 = (void *)(v2 - 12);
  *(_DWORD *)this = &off_43A2F8;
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
  *(_DWORD *)this = &off_43D990;
}


// ===== _ZN9StringTagD0Ev @ 0x257fc8 =====
void __fastcall StringTag::~StringTag(StringTag *this)
{
  int v2; // r3
  void *v3; // r0
  unsigned int *v4; // r3
  int v5; // r2

  v2 = *((_DWORD *)this + 1);
  v3 = (void *)(v2 - 12);
  *(_DWORD *)this = &off_43A2F8;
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
  *(_DWORD *)this = &off_43D990;
  operator delete(this);
}


// ===== _ZN9StringTag4loadER10IDataInput @ 0x2597f0 =====
void __fastcall StringTag::load(StringTag *this, IDataInput *a2)
{
  void *v3; // r0
  unsigned int *v4; // r3
  int v5; // r2
  int v6; // [sp+4h] [bp-4h] BYREF

  (*(void (__fastcall **)(int *))(*(_DWORD *)a2 + 8))(&v6);
  sub_3A9DD0((char *)this + 4, &v6);
  v3 = (void *)(v6 - 12);
  if ( (int *)(v6 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v6 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
}


// ===== _ZN9StringTagC2ERKSs @ 0x269748 =====
// Alternative name is '_ZN9StringTagC1ERKSs'
_DWORD *__fastcall StringTag::StringTag(_DWORD *a1, _DWORD *a2)
{
  Tag::Tag(a1, a2);
  *a1 = &off_43A2F8;
  a1[1] = &dword_FAFC44;
  a1[2] = *(_DWORD *)(*a2 - 12);
  return a1;
}


// ===== _ZN9StringTagC1ERKSsS1_ @ 0x269780 =====
// Alternative name is '_ZN9StringTagC2ERKSsS1_'
_DWORD *__fastcall StringTag::StringTag(_DWORD *a1, _DWORD *a2, int a3)
{
  Tag::Tag(a1, a2);
  *a1 = &off_43A2F8;
  sub_3AB8DC(a1 + 1, a3);
  a1[2] = *(_DWORD *)(*a2 - 12);
  return a1;
}


// ===== DATA _ZTV9StringTag @ 0x43a2f0 =====
// hex: 000000000000000049752500c97f2500055a190065232500f19725000dab2500
// ===== DATA _ZTV9StringTag_ptr @ 0x482ed4 =====
// hex: f0a24300e08b4300c41ffa0050a44300308b430078a64300d8a14300d8864300
