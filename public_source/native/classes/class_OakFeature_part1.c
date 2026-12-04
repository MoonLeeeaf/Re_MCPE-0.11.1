// ===== _ZN10OakFeatureD2Ev @ 0x1c2f84 =====
// Alternative name is '_ZN10OakFeatureD1Ev'
void __fastcall OakFeature::~OakFeature(OakFeature *this)
{
  *(_DWORD *)this = &off_432350;
}


// ===== _ZN10OakFeatureD0Ev @ 0x1c3680 =====
void __fastcall OakFeature::~OakFeature(OakFeature *this)
{
  *(_DWORD *)this = &off_432350;
  operator delete(this);
}


// ===== DATA _ZTV10OakFeature @ 0x42eba0 =====
// hex: 0000000000000000852f1c0081361c0091201d001d2e1c000000000000000000
// ===== DATA _ZTV10OakFeature_ptr @ 0x482538 =====
// hex: a0eb420088eb420008164300b41ffa00bc1ffa00b81ffa00b01ffa00a9a73d00
