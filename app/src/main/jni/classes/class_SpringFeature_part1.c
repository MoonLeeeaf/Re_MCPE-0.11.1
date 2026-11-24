// ===== _ZN13SpringFeatureD2Ev @ 0x287460 =====
// Alternative name is '_ZN13SpringFeatureD1Ev'
void __fastcall SpringFeature::~SpringFeature(SpringFeature *this)
{
  *(_DWORD *)this = &off_432350;
}


// ===== _ZN13SpringFeatureD0Ev @ 0x287844 =====
void __fastcall SpringFeature::~SpringFeature(SpringFeature *this)
{
  *(_DWORD *)this = &off_432350;
  operator delete(this);
}


// ===== DATA _ZTV13SpringFeature @ 0x43a940 =====
// hex: 0000000000000000617428004578280039a428001d2e1c000000000000000000
// ===== DATA _ZTV13SpringFeature_ptr @ 0x4831dc =====
// hex: 40a9430058a9430070a9430088a94300a0a94300b8a94300d0a94300e8a94300
