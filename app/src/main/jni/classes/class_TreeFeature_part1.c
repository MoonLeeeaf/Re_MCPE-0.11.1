// ===== _ZN11TreeFeatureD2Ev @ 0x2af6a0 =====
// Alternative name is '_ZN11TreeFeatureD1Ev'
void __fastcall TreeFeature::~TreeFeature(TreeFeature *this)
{
  *(_DWORD *)this = &off_432350;
}


// ===== _ZN11TreeFeatureD0Ev @ 0x2b094c =====
void __fastcall TreeFeature::~TreeFeature(TreeFeature *this)
{
  *(_DWORD *)this = &off_432350;
  operator delete(this);
}


// ===== _ZN11TreeFeatureC2Ebiiiib @ 0x2cbc20 =====
// Alternative name is '_ZN11TreeFeatureC1Ebiiiib'
void __fastcall TreeFeature::TreeFeature(TreeFeature *this, bool a2, int a3, int a4, int a5, int a6, bool a7)
{
  Feature::Feature(this, a2);
  *((_DWORD *)this + 3) = a3;
  *((_DWORD *)this + 4) = a4;
  *(_DWORD *)this = &off_43E378;
  *((_BYTE *)this + 20) = a7;
}


// ===== DATA _ZTV11TreeFeature @ 0x43e370 =====
// hex: 0000000000000000a1f62a004d092b00f1cc2c001d2e1c000000000000000000
// ===== DATA _ZTV11TreeFeature_ptr @ 0x483408 =====
// hex: 70e3430088e34300c8fd43003026fa0070d64300e0fe43007000440058014400
