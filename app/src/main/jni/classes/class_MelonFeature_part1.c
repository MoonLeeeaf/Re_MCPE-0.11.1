// ===== _ZN12MelonFeatureD2Ev @ 0x287520 =====
// Alternative name is '_ZN12MelonFeatureD1Ev'
void __fastcall MelonFeature::~MelonFeature(MelonFeature *this)
{
  *(_DWORD *)this = &off_432350;
}


// ===== _ZN12MelonFeatureD0Ev @ 0x287944 =====
void __fastcall MelonFeature::~MelonFeature(MelonFeature *this)
{
  *(_DWORD *)this = &off_432350;
  operator delete(this);
}


// ===== DATA _ZTV12MelonFeature @ 0x43aa00 =====
// hex: 0000000000000000217528004579280005fc28001d2e1c000000000000000000
// ===== DATA _ZTV12MelonFeature_ptr @ 0x4831fc =====
// hex: 00aa430018aa4300e0b943009c22fa0068bd4300a8bd4300c8bd430068be4300
