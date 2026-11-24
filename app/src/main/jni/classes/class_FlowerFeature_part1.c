// ===== _ZN13FlowerFeatureD2Ev @ 0x2873b8 =====
// Alternative name is '_ZN13FlowerFeatureD1Ev'
void __fastcall FlowerFeature::~FlowerFeature(FlowerFeature *this)
{
  *(_DWORD *)this = &off_432350;
}


// ===== _ZN13FlowerFeatureD0Ev @ 0x287764 =====
void __fastcall FlowerFeature::~FlowerFeature(FlowerFeature *this)
{
  *(_DWORD *)this = &off_432350;
  operator delete(this);
}


// ===== DATA _ZTV13FlowerFeature @ 0x43a8c8 =====
// hex: 0000000000000000b973280065772800054829001d2e1c000000000000000000
// ===== DATA _ZTV13FlowerFeature_ptr @ 0x4831c8 =====
// hex: c8a84300e0a84300f8a8430010a9430028a9430040a9430058a9430070a94300
