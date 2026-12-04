// ===== _ZN10OreFeatureD2Ev @ 0x196504 =====
// Alternative name is '_ZN10OreFeatureD1Ev'
void __fastcall OreFeature::~OreFeature(OreFeature *this)
{
  *(_DWORD *)this = &off_432350;
}


// ===== _ZN10OreFeatureD0Ev @ 0x196714 =====
void __fastcall OreFeature::~OreFeature(OreFeature *this)
{
  *(_DWORD *)this = &off_432350;
  operator delete(this);
}


// ===== DATA _ZTV10OreFeature @ 0x42a930 =====
// hex: 0000000000000000056519001567190019e519001d2e1c000000000000000000
// ===== DATA _ZTV10OreFeature_ptr @ 0x481dc0 =====
// hex: 30a9420018c9f900795d1a0058c84200c0a9420048ccf9003cbbf500b8ca4200
