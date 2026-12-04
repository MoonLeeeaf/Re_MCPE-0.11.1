// ===== _ZN15IcePatchFeatureD2Ev @ 0x2874f0 =====
// Alternative name is '_ZN15IcePatchFeatureD1Ev'
void __fastcall IcePatchFeature::~IcePatchFeature(IcePatchFeature *this)
{
  *(_DWORD *)this = &off_432350;
}


// ===== _ZN15IcePatchFeatureD0Ev @ 0x287904 =====
void __fastcall IcePatchFeature::~IcePatchFeature(IcePatchFeature *this)
{
  *(_DWORD *)this = &off_432350;
  operator delete(this);
}


// ===== DATA _ZTV15IcePatchFeature @ 0x43a9d0 =====
// hex: 0000000000000000f17428000579280049fa28001d2e1c000000000000000000
// ===== DATA _ZTV15IcePatchFeature_ptr @ 0x4831f4 =====
// hex: d0a94300e8a9430000aa430018aa4300e0b943009c22fa0068bd4300a8bd4300
