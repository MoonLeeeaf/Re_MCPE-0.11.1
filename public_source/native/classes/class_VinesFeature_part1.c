// ===== _ZN12VinesFeatureD2Ev @ 0x287538 =====
// Alternative name is '_ZN12VinesFeatureD1Ev'
void __fastcall VinesFeature::~VinesFeature(VinesFeature *this)
{
  *(_DWORD *)this = &off_432350;
}


// ===== _ZN12VinesFeatureD0Ev @ 0x287964 =====
void __fastcall VinesFeature::~VinesFeature(VinesFeature *this)
{
  *(_DWORD *)this = &off_432350;
  operator delete(this);
}


// ===== DATA _ZTV12VinesFeature @ 0x43aa18 =====
// hex: 00000000000000003975280065792800c9ed28001d2e1c000000000000000000
// ===== DATA _ZTV12VinesFeature_ptr @ 0x483200 =====
// hex: 18aa4300e0b943009c22fa0068bd4300a8bd4300c8bd430068be430018f83e00
