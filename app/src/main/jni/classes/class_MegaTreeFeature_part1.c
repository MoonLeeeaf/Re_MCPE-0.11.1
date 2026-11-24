// ===== _ZN15MegaTreeFeatureD2Ev @ 0x1c2dc8 =====
// Alternative name is '_ZN15MegaTreeFeatureD1Ev'
void __fastcall MegaTreeFeature::~MegaTreeFeature(MegaTreeFeature *this)
{
  *(_DWORD *)this = &off_432350;
}


// ===== _ZN15MegaTreeFeatureD0Ev @ 0x1c3558 =====
void __fastcall MegaTreeFeature::~MegaTreeFeature(MegaTreeFeature *this)
{
  *(_DWORD *)this = &off_432350;
  operator delete(this);
}


// ===== DATA _ZTV15MegaTreeFeature @ 0x4315d8 =====
// hex: 0000000000000000c92d1c0059351c008d111d001d2e1c000000000000000000
