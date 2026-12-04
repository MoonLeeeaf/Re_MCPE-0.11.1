// ===== _ZN16FancyTreeFeatureD2Ev @ 0x2dbd50 =====
// Alternative name is '_ZN16FancyTreeFeatureD1Ev'
void __fastcall FancyTreeFeature::~FancyTreeFeature(FancyTreeFeature *this)
{
  *(_DWORD *)this = &off_432350;
}


// ===== _ZN16FancyTreeFeatureD0Ev @ 0x2dc008 =====
void __fastcall FancyTreeFeature::~FancyTreeFeature(FancyTreeFeature *this)
{
  *(_DWORD *)this = &off_432350;
  operator delete(this);
}


// ===== _ZN16FancyTreeFeature13FoliageCoordsC2E7TilePosi @ 0x302c90 =====
// Alternative name is '_ZN16FancyTreeFeature13FoliageCoordsC1E7TilePosi'
_DWORD *__fastcall FancyTreeFeature::FoliageCoords::FoliageCoords(_DWORD *result, int *a2, int a3)
{
  int v3; // r5
  int v4; // r4
  int v5; // r1

  v3 = *a2;
  v4 = a2[1];
  v5 = a2[2];
  *result = v3;
  result[1] = v4;
  result[2] = v5;
  result[3] = a3;
  return result;
}


// ===== _ZN16FancyTreeFeatureC1Eb @ 0x302ca4 =====
// Alternative name is '_ZN16FancyTreeFeatureC2Eb'
void __fastcall FancyTreeFeature::FancyTreeFeature(FancyTreeFeature *this, bool a2)
{
  TreeFeature::TreeFeature(this, 0, 0, 0, 17, 4, 0);
  *((_DWORD *)this + 7) = 1058944319;
  *((_DWORD *)this + 12) = 4;
  *((_DWORD *)this + 8) = 1052971631;
  *((_DWORD *)this + 6) = 12;
  *(_DWORD *)this = &off_442390;
  *((_DWORD *)this + 11) = 1;
  *((_DWORD *)this + 9) = 1065353216;
  *((_DWORD *)this + 10) = 1065353216;
}


// ===== DATA _ZTV16FancyTreeFeature @ 0x442388 =====
// hex: 000000000000000051bd2d0009c02d00812b31001d2e1c000000000000000000
// ===== DATA _ZTV16FancyTreeFeature_ptr @ 0x483564 =====
// hex: 88234400a0234400d82344003857fa003457fa003057fa002c57fa002857fa00
