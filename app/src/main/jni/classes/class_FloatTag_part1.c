// ===== _ZN8FloatTag4loadER10IDataInput @ 0x252058 =====
int __fastcall FloatTag::load(FloatTag *this, IDataInput *a2)
{
  int result; // r0

  result = (*(int (__fastcall **)(IDataInput *))(*(_DWORD *)a2 + 12))(a2);
  *((_DWORD *)this + 1) = result;
  return result;
}


// ===== _ZN8FloatTagD2Ev @ 0x25281c =====
// Alternative name is '_ZN8FloatTagD1Ev'
void __fastcall FloatTag::~FloatTag(FloatTag *this)
{
  *(_DWORD *)this = &off_43D990;
}


// ===== _ZN8FloatTagD0Ev @ 0x252a3c =====
void __fastcall FloatTag::~FloatTag(FloatTag *this)
{
  *(_DWORD *)this = &off_43D990;
  operator delete(this);
}


// ===== _ZN8FloatTagC2ERKSs @ 0x263fe8 =====
// Alternative name is '_ZN8FloatTagC1ERKSs'
_DWORD *__fastcall FloatTag::FloatTag(_DWORD *a1, int a2)
{
  Tag::Tag(a1, a2);
  *a1 = &off_439F90;
  return a1;
}


// ===== _ZN8FloatTagC1ERKSsf @ 0x26400c =====
// Alternative name is '_ZN8FloatTagC2ERKSsf'
_DWORD *__fastcall FloatTag::FloatTag(_DWORD *a1, int a2, int a3)
{
  Tag::Tag(a1, a2);
  a1[1] = a3;
  *a1 = &off_439F90;
  return a1;
}


// ===== DATA _ZTV8FloatTag @ 0x439f88 =====
// hex: 00000000000000001d2825003d2a2500055a1900492025005920250001a92500
// ===== DATA _ZTV8FloatTag_ptr @ 0x482f80 =====
// hex: 889f4300d415fa00207f4300a00bfa00c89f430028814300187943006c27fa00
