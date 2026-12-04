// ===== _ZN8NamedTag7setNameERKSs @ 0x20ecc8 =====
int __fastcall NamedTag::setName(int a1, int a2)
{
  sub_3AB964(a1 + 4, a2);
  return a1;
}


// ===== _ZN8NamedTagD2Ev @ 0x213188 =====
// Alternative name is '_ZN8NamedTagD1Ev'
void __fastcall NamedTag::~NamedTag(NamedTag *this)
{
  int v2; // r3
  void *v3; // r0
  unsigned int *v4; // r3
  int v5; // r2

  v2 = *((_DWORD *)this + 1);
  v3 = (void *)(v2 - 12);
  *(_DWORD *)this = &off_4343F0;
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


// ===== _ZN8NamedTagD0Ev @ 0x213ab0 =====
void __fastcall NamedTag::~NamedTag(NamedTag *this)
{
  int v2; // r3
  void *v3; // r0
  unsigned int *v4; // r3
  int v5; // r2

  v2 = *((_DWORD *)this + 1);
  v3 = (void *)(v2 - 12);
  *(_DWORD *)this = &off_4343F0;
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


// ===== DATA _ZTV8NamedTag @ 0x4343e8 =====
// hex: 000000000000000089312100b13a2100055a19007c6a36007c6a36007c6a3600
// ===== DATA _ZTV8NamedTag_ptr @ 0x48265c =====
// hex: e8434300884d4300385d430010524300e04f4300b05443007046430030534300
