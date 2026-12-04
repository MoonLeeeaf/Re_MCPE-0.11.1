// ===== _ZN15TileBlobFeatureD2Ev @ 0x15d580 =====
// Alternative name is '_ZN15TileBlobFeatureD1Ev'
void __fastcall TileBlobFeature::~TileBlobFeature(TileBlobFeature *this)
{
  *(_DWORD *)this = &off_432350;
}


// ===== _ZN15TileBlobFeatureD0Ev @ 0x15ded4 =====
void __fastcall TileBlobFeature::~TileBlobFeature(TileBlobFeature *this)
{
  *(_DWORD *)this = &off_432350;
  operator delete(this);
}


// ===== _ZN15TileBlobFeatureC2E6TileIDi @ 0x16a180 =====
// Alternative name is '_ZN15TileBlobFeatureC1E6TileIDi'
int __fastcall TileBlobFeature::TileBlobFeature(int a1, char *a2, int a3)
{
  char v7; // r3

  Feature::Feature((Feature *)a1, 0);
  *(_DWORD *)a1 = &off_428910;
  v7 = *a2;
  *(_DWORD *)(a1 + 16) = a3;
  *(_BYTE *)(a1 + 13) = 0;
  *(_BYTE *)(a1 + 12) = v7;
  return a1;
}


// ===== DATA _ZTV15TileBlobFeature @ 0x428908 =====
// hex: 000000000000000081d51500d5de1500697016001d2e1c000000000000000000
// ===== DATA _ZTV15TileBlobFeature_ptr @ 0x4817dc =====
// hex: 088942003cc9f90034c9f9004ccdf90090caf900c4cbf9002089420010aef500
