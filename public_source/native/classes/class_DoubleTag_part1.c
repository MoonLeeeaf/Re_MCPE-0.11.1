// ===== _ZN9DoubleTag4loadER10IDataInput @ 0x2871c4 =====
__int64 __fastcall DoubleTag::load(DoubleTag *this, IDataInput *a2)
{
  __int64 result; // r0

  result = ((__int64 (__fastcall *)(IDataInput *))*(_DWORD *)(*(_DWORD *)a2 + 16))(a2);
  *((_QWORD *)this + 1) = result;
  return result;
}


// ===== _ZN9DoubleTagD2Ev @ 0x2875c0 =====
// Alternative name is '_ZN9DoubleTagD1Ev'
void __fastcall DoubleTag::~DoubleTag(DoubleTag *this)
{
  *(_DWORD *)this = &off_43D990;
}


// ===== _ZN9DoubleTagD0Ev @ 0x2879c4 =====
void __fastcall DoubleTag::~DoubleTag(DoubleTag *this)
{
  *(_DWORD *)this = &off_43D990;
  operator delete(this);
}


// ===== _ZN9DoubleTagC2ERKSs @ 0x29d0ec =====
// Alternative name is '_ZN9DoubleTagC1ERKSs'
_DWORD *__fastcall DoubleTag::DoubleTag(_DWORD *a1, int a2)
{
  Tag::Tag(a1, a2);
  *a1 = &off_43CAA0;
  return a1;
}


// ===== _ZN9DoubleTagC1ERKSsd @ 0x29d110 =====
// Alternative name is '_ZN9DoubleTagC2ERKSsd'
int __fastcall DoubleTag::DoubleTag(int a1, int a2, __int64 a3)
{
  Tag::Tag(a1, a2);
  *(_QWORD *)(a1 + 8) = a3;
  *(_DWORD *)a1 = &off_43CAA0;
  return a1;
}


// ===== DATA _ZTV9DoubleTag @ 0x43ca98 =====
// hex: 0000000000000000c1752800c5792800055a1900b5712800c571280041dd2800
// ===== DATA _ZTV9DoubleTag_ptr @ 0x483244 =====
// hex: 98ca430008bf43002421fa003021fa003c21fa004821fa001422fa005c22fa00
