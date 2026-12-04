// ===== _ZN11IntArrayTag4loadER10IDataInput @ 0x198858 =====
int __fastcall IntArrayTag::load(IntArrayTag *this, IDataInput *a2)
{
  int v4; // r0
  int result; // r0
  int v6; // r6
  unsigned int v7; // r4

  v4 = (*(int (__fastcall **)(IDataInput *))(*(_DWORD *)a2 + 28))(a2);
  *((_DWORD *)this + 1) = v4;
  result = ((int (__fastcall *)(char *, int, _DWORD))loc_3AB744)((char *)this + 8, 4 * v4, 0);
  if ( *((_DWORD *)this + 1) )
  {
    v6 = *((_DWORD *)this + 2) - 4;
    v7 = 0;
    do
    {
      ++v7;
      result = (*(int (__fastcall **)(IDataInput *))(*(_DWORD *)a2 + 28))(a2);
      *(_DWORD *)(v6 + 4) = result;
      v6 += 4;
    }
    while ( v7 < *((_DWORD *)this + 1) );
  }
  return result;
}


// ===== _ZN11IntArrayTagD2Ev @ 0x19adac =====
// Alternative name is '_ZN11IntArrayTagD1Ev'
void __fastcall IntArrayTag::~IntArrayTag(IntArrayTag *this)
{
  int v2; // r3
  void *v3; // r0
  unsigned int *v4; // r3
  int v5; // r2

  v2 = *((_DWORD *)this + 2);
  v3 = (void *)(v2 - 12);
  *(_DWORD *)this = &off_42CE60;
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


// ===== _ZN11IntArrayTagD0Ev @ 0x19af68 =====
void __fastcall IntArrayTag::~IntArrayTag(IntArrayTag *this)
{
  int v2; // r3
  void *v3; // r0
  unsigned int *v4; // r3
  int v5; // r2

  v2 = *((_DWORD *)this + 2);
  v3 = (void *)(v2 - 12);
  *(_DWORD *)this = &off_42CE60;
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


// ===== _ZN11IntArrayTagC2ERKSs @ 0x1a9ee0 =====
// Alternative name is '_ZN11IntArrayTagC1ERKSs'
_DWORD *__fastcall IntArrayTag::IntArrayTag(_DWORD *a1)
{
  Tag::Tag();
  a1[1] = 0;
  *a1 = &off_42CE60;
  a1[2] = &dword_FAFC44;
  return a1;
}


// ===== _ZN11IntArrayTagC2ERKSs14TagMemoryChunk @ 0x1a9f14 =====
// Alternative name is '_ZN11IntArrayTagC1ERKSs14TagMemoryChunk'
_DWORD *__fastcall IntArrayTag::IntArrayTag(_DWORD *a1, int a2, int *a3)
{
  int v5; // r2

  Tag::Tag();
  v5 = *a3;
  *a1 = &off_42CE60;
  a1[1] = v5;
  sub_3AB8DC(a1 + 2, a3 + 1);
  return a1;
}


// ===== DATA _ZTV11IntArrayTag @ 0x42ce58 =====
// hex: 0000000000000000adad190069af1900055a1900596419005988190055d91900
// ===== DATA _ZTV11IntArrayTag_ptr @ 0x481cf0 =====
// hex: 58ce420088d94300a4bcf500e0a9420078e54300b0bc420078b5420070c44200
