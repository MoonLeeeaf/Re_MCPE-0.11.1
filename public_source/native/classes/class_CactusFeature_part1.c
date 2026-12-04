// ===== _ZN13CactusFeatureD2Ev @ 0x287418 =====
// Alternative name is '_ZN13CactusFeatureD1Ev'
void __fastcall CactusFeature::~CactusFeature(CactusFeature *this)
{
  *(_DWORD *)this = &off_432350;
}


// ===== _ZN13CactusFeatureD0Ev @ 0x2877e4 =====
void __fastcall CactusFeature::~CactusFeature(CactusFeature *this)
{
  *(_DWORD *)this = &off_432350;
  operator delete(this);
}


// ===== DATA _ZTV13CactusFeature @ 0x43a8f8 =====
// hex: 000000000000000019742800e57728009dec28001d2e1c000000000000000000
// ===== DATA _ZTV13CactusFeature_ptr @ 0x4831d0 =====
// hex: f8a8430010a9430028a9430040a9430058a9430070a9430088a94300a0a94300
