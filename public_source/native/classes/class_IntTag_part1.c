// ===== _ZN6IntTag4loadER10IDataInput @ 0x286fb8 =====
int __fastcall IntTag::load(IntTag *this, IDataInput *a2)
{
  int result; // r0

  result = (*(int (__fastcall **)(IDataInput *))(*(_DWORD *)a2 + 28))(a2);
  *((_DWORD *)this + 1) = result;
  return result;
}


// ===== _ZN6IntTagD2Ev @ 0x2875a8 =====
// Alternative name is '_ZN6IntTagD1Ev'
void __fastcall IntTag::~IntTag(IntTag *this)
{
  *(_DWORD *)this = &off_43D990;
}


// ===== _ZN6IntTagD0Ev @ 0x2879a4 =====
void __fastcall IntTag::~IntTag(IntTag *this)
{
  *(_DWORD *)this = &off_43D990;
  operator delete(this);
}


// ===== _ZN6IntTagC2ERKSs @ 0x29b088 =====
// Alternative name is '_ZN6IntTagC1ERKSs'
_DWORD *__fastcall IntTag::IntTag(_DWORD *a1, int a2)
{
  Tag::Tag(a1, a2);
  *a1 = &off_43C868;
  return a1;
}


// ===== _ZN6IntTagC1ERKSsi @ 0x29b0ac =====
// Alternative name is '_ZN6IntTagC2ERKSsi'
_DWORD *__fastcall IntTag::IntTag(_DWORD *a1, int a2, int a3)
{
  Tag::Tag(a1, a2);
  a1[1] = a3;
  *a1 = &off_43C868;
  return a1;
}


// ===== DATA _ZTV6IntTag @ 0x43c860 =====
// hex: 0000000000000000a9752800a5792800055a1900a96f2800b96f28005ddb2800
// ===== DATA _ZTV6IntTag_ptr @ 0x483234 =====
// hex: 60c84300a0c84300a8b74300a0aa430098ca430008bf43002421fa003021fa00
