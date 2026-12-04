// ===== _ZN11PineFeatureD2Ev @ 0x2874a8 =====
// Alternative name is '_ZN11PineFeatureD1Ev'
void __fastcall PineFeature::~PineFeature(PineFeature *this)
{
  *(_DWORD *)this = &off_432350;
}


// ===== _ZN11PineFeatureD0Ev @ 0x2878a4 =====
void __fastcall PineFeature::~PineFeature(PineFeature *this)
{
  *(_DWORD *)this = &off_432350;
  operator delete(this);
}


// ===== DATA _ZTV11PineFeature @ 0x43a988 =====
// hex: 0000000000000000a9742800a578280091ff28001d2e1c000000000000000000
// ===== DATA _ZTV11PineFeature_ptr @ 0x4831e8 =====
// hex: 88a94300a0a94300b8a94300d0a94300e8a9430000aa430018aa4300e0b94300
