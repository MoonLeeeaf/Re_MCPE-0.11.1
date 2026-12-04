// ===== _ZN7ByteTag4loadER10IDataInput @ 0x286e1c =====
int __fastcall ByteTag::load(ByteTag *this, IDataInput *a2)
{
  int result; // r0

  result = (*(int (__fastcall **)(IDataInput *))(*(_DWORD *)a2 + 20))(a2);
  *((_BYTE *)this + 4) = result;
  return result;
}


// ===== _ZN7ByteTagD2Ev @ 0x287550 =====
// Alternative name is '_ZN7ByteTagD1Ev'
void __fastcall ByteTag::~ByteTag(ByteTag *this)
{
  *(_DWORD *)this = &off_43D990;
}


// ===== _ZN7ByteTagD0Ev @ 0x287984 =====
void __fastcall ByteTag::~ByteTag(ByteTag *this)
{
  *(_DWORD *)this = &off_43D990;
  operator delete(this);
}


// ===== _ZN7ByteTagC2ERKSs @ 0x297260 =====
// Alternative name is '_ZN7ByteTagC1ERKSs'
_DWORD *__fastcall ByteTag::ByteTag(_DWORD *a1, int a2)
{
  Tag::Tag(a1, a2);
  *a1 = &off_43BD70;
  return a1;
}


// ===== _ZN7ByteTagC1ERKSsc @ 0x297284 =====
// Alternative name is '_ZN7ByteTagC2ERKSsc'
int __fastcall ByteTag::ByteTag(int a1, int a2, char a3)
{
  Tag::Tag(a1, a2);
  *(_BYTE *)(a1 + 4) = a3;
  *(_DWORD *)a1 = &off_43BD70;
  return a1;
}


// ===== DATA _ZTV7ByteTag @ 0x43bd68 =====
// hex: 00000000000000005175280085792800055a19000d6e28001d6e28001d8e2800
// ===== DATA _ZTV7ByteTag_ptr @ 0x48320c =====
// hex: 68bd4300a8bd4300c8bd430068be430018f83e008c22fa0048aa430068c74300
