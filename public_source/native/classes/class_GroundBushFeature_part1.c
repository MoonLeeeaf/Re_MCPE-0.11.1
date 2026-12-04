// ===== _ZN17GroundBushFeatureD2Ev @ 0x2b07f0 =====
// Alternative name is '_ZN17GroundBushFeatureD1Ev'
void __fastcall GroundBushFeature::~GroundBushFeature(GroundBushFeature *this)
{
  *(_DWORD *)this = &off_432350;
}


// ===== _ZN17GroundBushFeatureD0Ev @ 0x2b0a54 =====
void __fastcall GroundBushFeature::~GroundBushFeature(GroundBushFeature *this)
{
  *(_DWORD *)this = &off_432350;
  operator delete(this);
}


// ===== _ZN17GroundBushFeatureC1Eii @ 0x2cbc58 =====
// Alternative name is '_ZN17GroundBushFeatureC2Eii'
void __fastcall GroundBushFeature::GroundBushFeature(GroundBushFeature *this, int a2, int a3)
{
  TreeFeature::TreeFeature(this, 0, a2, a3, 3, 3, 0);
  *(_DWORD *)this = &off_43E390;
}


// ===== DATA _ZTV17GroundBushFeature @ 0x43e388 =====
// hex: 0000000000000000f1072b00550a2b00e18e2b001d2e1c000000000000000000
// ===== DATA _ZTV17GroundBushFeature_ptr @ 0x48340c =====
// hex: 88e34300c8fd43003026fa0070d64300e0fe4300700044005801440080e74300
