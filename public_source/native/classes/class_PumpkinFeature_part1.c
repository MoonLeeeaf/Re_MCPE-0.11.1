// ===== _ZN14PumpkinFeatureD2Ev @ 0x287448 =====
// Alternative name is '_ZN14PumpkinFeatureD1Ev'
void __fastcall PumpkinFeature::~PumpkinFeature(PumpkinFeature *this)
{
  *(_DWORD *)this = &off_432350;
}


// ===== _ZN14PumpkinFeatureD0Ev @ 0x287824 =====
void __fastcall PumpkinFeature::~PumpkinFeature(PumpkinFeature *this)
{
  *(_DWORD *)this = &off_432350;
  operator delete(this);
}


// ===== DATA _ZTV14PumpkinFeature @ 0x43a928 =====
// hex: 00000000000000004974280025782800f9f228001d2e1c000000000000000000
// ===== DATA _ZTV14PumpkinFeature_ptr @ 0x4831d8 =====
// hex: 28a9430040a9430058a9430070a9430088a94300a0a94300b8a94300d0a94300
