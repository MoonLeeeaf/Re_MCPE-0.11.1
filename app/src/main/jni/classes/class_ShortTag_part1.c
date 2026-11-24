// ===== _ZN8ShortTag4loadER10IDataInput @ 0x2db3a0 =====
int __fastcall ShortTag::load(ShortTag *this, IDataInput *a2)
{
  int result; // r0

  result = (*(int (__fastcall **)(IDataInput *))(*(_DWORD *)a2 + 24))(a2);
  *((_WORD *)this + 2) = result;
  return result;
}


// ===== _ZN8ShortTagD2Ev @ 0x2dbbbc =====
// Alternative name is '_ZN8ShortTagD1Ev'
void __fastcall ShortTag::~ShortTag(ShortTag *this)
{
  *(_DWORD *)this = &off_43D990;
}


// ===== _ZN8ShortTagD0Ev @ 0x2dbebc =====
void __fastcall ShortTag::~ShortTag(ShortTag *this)
{
  *(_DWORD *)this = &off_43D990;
  operator delete(this);
}


// ===== _ZN8ShortTagC1ERKSs @ 0x2f2e18 =====
// Alternative name is '_ZN8ShortTagC2ERKSs'
_DWORD *__fastcall ShortTag::ShortTag(_DWORD *a1)
{
  Tag::Tag(a1);
  *a1 = &off_4410D8;
  return a1;
}


// ===== _ZN8ShortTagC1ERKSss @ 0x2f2e3c =====
// Alternative name is '_ZN8ShortTagC2ERKSss'
int __fastcall ShortTag::ShortTag(int a1, int a2, __int16 a3)
{
  Tag::Tag((_DWORD *)a1);
  *(_WORD *)(a1 + 4) = a3;
  *(_DWORD *)a1 = &off_4410D8;
  return a1;
}


// ===== DATA _ZTV8ShortTag @ 0x4410d0 =====
// hex: 0000000000000000bdbb2d00bdbe2d00055a19008db32d00a1b32d00ad492e00
// ===== DATA _ZTV8ShortTag_ptr @ 0x483500 =====
// hex: d010440080144400b01444009811440068164400e014440038054400c8024400
