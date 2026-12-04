// ===== _ZN11SandFeatureD2Ev @ 0x2873e8 =====
// Alternative name is '_ZN11SandFeatureD1Ev'
void __fastcall SandFeature::~SandFeature(SandFeature *this)
{
  *(_DWORD *)this = &off_432350;
}


// ===== _ZN11SandFeatureD0Ev @ 0x2877a4 =====
void __fastcall SandFeature::~SandFeature(SandFeature *this)
{
  *(_DWORD *)this = &off_432350;
  operator delete(this);
}


// ===== DATA _ZTV11SandFeature @ 0x43a8b0 =====
// hex: 0000000000000000e9732800a5772800b1f028001d2e1c000000000000000000
// ===== DATA _ZTV11SandFeature_ptr @ 0x4831c4 =====
// hex: b0a84300c8a84300e0a84300f8a8430010a9430028a9430040a9430058a94300
