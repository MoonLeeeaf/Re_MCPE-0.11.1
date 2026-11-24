// ===== _ZN12BirchFeatureD2Ev @ 0x1c2fb4 =====
// Alternative name is '_ZN12BirchFeatureD1Ev'
void __fastcall BirchFeature::~BirchFeature(BirchFeature *this)
{
  *(_DWORD *)this = &off_432350;
}


// ===== _ZN12BirchFeatureD0Ev @ 0x1c36c0 =====
void __fastcall BirchFeature::~BirchFeature(BirchFeature *this)
{
  *(_DWORD *)this = &off_432350;
  operator delete(this);
}


// ===== _ZN12BirchFeatureC2Ebb @ 0x1ecefc =====
// Alternative name is '_ZN12BirchFeatureC1Ebb'
void __fastcall BirchFeature::BirchFeature(BirchFeature *this, bool a2, bool a3)
{
  TreeFeature::TreeFeature(this, a2, 2, 2, 8, 2, 0);
  *((_BYTE *)this + 21) = a3;
  *(_DWORD *)this = &off_432488;
}


// ===== DATA _ZTV12BirchFeature @ 0x432480 =====
// hex: 0000000000000000b52f1c00c1361c0079251d001d2e1c000000000000000000
// ===== DATA _ZTV12BirchFeature_ptr @ 0x482344 =====
// hex: 80244300d82943009824430038164300f0154300201643002040430000434300
