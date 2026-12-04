// ===== _ZN11ClayFeatureD2Ev @ 0x2873d0 =====
// Alternative name is '_ZN11ClayFeatureD1Ev'
void __fastcall ClayFeature::~ClayFeature(ClayFeature *this)
{
  *(_DWORD *)this = &off_432350;
}


// ===== _ZN11ClayFeatureD0Ev @ 0x287784 =====
void __fastcall ClayFeature::~ClayFeature(ClayFeature *this)
{
  *(_DWORD *)this = &off_432350;
  operator delete(this);
}


// ===== DATA _ZTV11ClayFeature @ 0x43a898 =====
// hex: 0000000000000000d17328008577280049ef28001d2e1c000000000000000000
// ===== DATA _ZTV11ClayFeature_ptr @ 0x4831c0 =====
// hex: 98a84300b0a84300c8a84300e0a84300f8a8430010a9430028a9430040a94300
