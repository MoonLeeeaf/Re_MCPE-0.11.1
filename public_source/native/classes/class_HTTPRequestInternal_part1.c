// ===== _ZN19HTTPRequestInternalD2Ev @ 0x2dbb24 =====
// Alternative name is '_ZN19HTTPRequestInternalD1Ev'
void __fastcall HTTPRequestInternal::~HTTPRequestInternal(HTTPRequestInternal *this)
{
  *(_DWORD *)this = &off_4403E8;
}


// ===== _ZN19HTTPRequestInternalD0Ev @ 0x2dbe7c =====
void __fastcall HTTPRequestInternal::~HTTPRequestInternal(HTTPRequestInternal *this)
{
  *(_DWORD *)this = &off_4403E8;
  operator delete(this);
}


// ===== DATA _ZTV19HTTPRequestInternal @ 0x4403e0 =====
// hex: 000000000000000025bb2d007dbe2d000000000000000000ada13000c5a93000
// ===== DATA _ZTV19HTTPRequestInternal_ptr @ 0x483478 =====
// hex: e0034400f0044400101144004816440098054400b0244400b8054400980c4400
