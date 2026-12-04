// ===== _ZN8Int64Tag4loadER10IDataInput @ 0x251b74 =====
__int64 __fastcall Int64Tag::load(Int64Tag *this, IDataInput *a2)
{
  __int64 result; // r0

  result = ((__int64 (__fastcall *)(IDataInput *))*(_DWORD *)(*(_DWORD *)a2 + 32))(a2);
  *((_QWORD *)this + 1) = result;
  return result;
}


// ===== _ZN8Int64TagD2Ev @ 0x252804 =====
// Alternative name is '_ZN8Int64TagD1Ev'
void __fastcall Int64Tag::~Int64Tag(Int64Tag *this)
{
  *(_DWORD *)this = &off_43D990;
}


// ===== _ZN8Int64TagD0Ev @ 0x252a1c =====
void __fastcall Int64Tag::~Int64Tag(Int64Tag *this)
{
  *(_DWORD *)this = &off_43D990;
  operator delete(this);
}


// ===== _ZN8Int64TagC2ERKSs @ 0x25e5c0 =====
// Alternative name is '_ZN8Int64TagC1ERKSs'
_DWORD *__fastcall Int64Tag::Int64Tag(_DWORD *a1, int a2)
{
  Tag::Tag(a1, a2);
  *a1 = &off_4391F0;
  return a1;
}


// ===== _ZN8Int64TagC1ERKSsx @ 0x25e5e4 =====
// Alternative name is '_ZN8Int64TagC2ERKSsx'
int __fastcall Int64Tag::Int64Tag(int a1, int a2, __int64 a3)
{
  Tag::Tag(a1, a2);
  *(_QWORD *)(a1 + 8) = a3;
  *(_DWORD *)a1 = &off_4391F0;
  return a1;
}


// ===== DATA _ZTV8Int64Tag @ 0x4391e8 =====
// hex: 0000000000000000052825001d2a2500055a1900651b2500751b2500e9ac2500
// ===== DATA _ZTV8Int64Tag_ptr @ 0x482f10 =====
// hex: e89143002892430070954300889643002420fa00d81ffa003c20fa003420fa00
