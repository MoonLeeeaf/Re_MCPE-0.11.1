// ===== _ZN19HugeMushroomFeatureD2Ev @ 0x25284c =====
// Alternative name is '_ZN19HugeMushroomFeatureD1Ev'
void __fastcall HugeMushroomFeature::~HugeMushroomFeature(HugeMushroomFeature *this)
{
  *(_DWORD *)this = &off_432350;
}


// ===== _ZN19HugeMushroomFeatureD0Ev @ 0x252a7c =====
void __fastcall HugeMushroomFeature::~HugeMushroomFeature(HugeMushroomFeature *this)
{
  *(_DWORD *)this = &off_432350;
  operator delete(this);
}


// ===== DATA _ZTV19HugeMushroomFeature @ 0x438148 =====
// hex: 00000000000000004d2825007d2a2500b5cc25001d2e1c000000000000000000
// ===== DATA _ZTV19HugeMushroomFeature_ptr @ 0x482fb4 =====
// hex: 48814300308a43002ca2f50070a44300f0a4430010a6430058a64300b809fa00
