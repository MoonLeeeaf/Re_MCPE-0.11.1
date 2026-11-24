// ===== _ZN15DeadBushFeatureD2Ev @ 0x287478 =====
// Alternative name is '_ZN15DeadBushFeatureD1Ev'
void __fastcall DeadBushFeature::~DeadBushFeature(DeadBushFeature *this)
{
  *(_DWORD *)this = &off_432350;
}


// ===== _ZN15DeadBushFeatureD0Ev @ 0x287864 =====
void __fastcall DeadBushFeature::~DeadBushFeature(DeadBushFeature *this)
{
  *(_DWORD *)this = &off_432350;
  operator delete(this);
}


// ===== DATA _ZTV15DeadBushFeature @ 0x43a958 =====
// hex: 000000000000000079742800657828001df428001d2e1c000000000000000000
// ===== DATA _ZTV15DeadBushFeature_ptr @ 0x4831e0 =====
// hex: 58a9430070a9430088a94300a0a94300b8a94300d0a94300e8a9430000aa4300
