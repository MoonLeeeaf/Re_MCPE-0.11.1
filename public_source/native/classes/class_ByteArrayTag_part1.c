// ===== _ZN12ByteArrayTag4loadER10IDataInput @ 0x1c3d80 =====
int __fastcall ByteArrayTag::load(ByteArrayTag *this, IDataInput *a2)
{
  int v4; // r0

  v4 = (*(int (__fastcall **)(IDataInput *))(*(_DWORD *)a2 + 28))(a2);
  *((_DWORD *)this + 1) = v4;
  ((void (__fastcall *)(char *, int, _DWORD))loc_3AB744)((char *)this + 8, v4, 0);
  return (*(int (__fastcall **)(IDataInput *, _DWORD, _DWORD))(*(_DWORD *)a2 + 36))(
           a2,
           *((_DWORD *)this + 2),
           *((_DWORD *)this + 1));
}


// ===== _ZN12ByteArrayTagD2Ev @ 0x1caa2c =====
// Alternative name is '_ZN12ByteArrayTagD1Ev'
void __fastcall ByteArrayTag::~ByteArrayTag(ByteArrayTag *this)
{
  int v2; // r3
  void *v3; // r0
  unsigned int *v4; // r3
  int v5; // r2

  v2 = *((_DWORD *)this + 2);
  v3 = (void *)(v2 - 12);
  *(_DWORD *)this = &off_431F10;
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


// ===== _ZN12ByteArrayTagD0Ev @ 0x1cb5e4 =====
void __fastcall ByteArrayTag::~ByteArrayTag(ByteArrayTag *this)
{
  int v2; // r3
  void *v3; // r0
  unsigned int *v4; // r3
  int v5; // r2

  v2 = *((_DWORD *)this + 2);
  v3 = (void *)(v2 - 12);
  *(_DWORD *)this = &off_431F10;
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


// ===== _ZN12ByteArrayTagC2ERKSs @ 0x1d39bc =====
// Alternative name is '_ZN12ByteArrayTagC1ERKSs'
_DWORD *__fastcall ByteArrayTag::ByteArrayTag(_DWORD *a1)
{
  Tag::Tag();
  a1[1] = 0;
  *a1 = &off_431F10;
  a1[2] = &dword_FAFC44;
  return a1;
}


// ===== _ZN12ByteArrayTagC2ERKSs14TagMemoryChunk @ 0x1d39f0 =====
// Alternative name is '_ZN12ByteArrayTagC1ERKSs14TagMemoryChunk'
_DWORD *__fastcall ByteArrayTag::ByteArrayTag(_DWORD *a1, int a2, int *a3)
{
  int v5; // r2

  Tag::Tag();
  v5 = *a3;
  *a1 = &off_431F10;
  a1[1] = v5;
  sub_3AB8DC(a1 + 2, a3 + 1);
  return a1;
}


// ===== DATA _ZTV12ByteArrayTag @ 0x431f08 =====
// hex: 00000000000000002daa1c00e5b51c00055a19009d161c00813d1c0099001d00
// ===== DATA _ZTV12ByteArrayTag_ptr @ 0x48215c =====
// hex: 081f430010c9f900781a4300a0f94200c0b843003022430090e04200a0e34300
