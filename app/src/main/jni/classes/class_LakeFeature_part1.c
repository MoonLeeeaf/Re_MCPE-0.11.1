// ===== _ZN11LakeFeatureD2Ev @ 0x20e264 =====
// Alternative name is '_ZN11LakeFeatureD1Ev'
void __fastcall LakeFeature::~LakeFeature(LakeFeature *this)
{
  *(_DWORD *)this = &off_432350;
}


// ===== _ZN11LakeFeatureD0Ev @ 0x20e694 =====
void __fastcall LakeFeature::~LakeFeature(LakeFeature *this)
{
  *(_DWORD *)this = &off_432350;
  operator delete(this);
}


// ===== DATA _ZTV11LakeFeature @ 0x434440 =====
// hex: 000000000000000065e2200095e62000b1b421001d2e1c000000000000000000
// ===== DATA _ZTV11LakeFeature_ptr @ 0x482e68 =====
// hex: 40444300587743005078430018904300a081430040a6430008814300e8974300
