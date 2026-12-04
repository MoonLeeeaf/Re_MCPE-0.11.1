// ===== _ZN7FeatureD2Ev @ 0x1c1958 =====
// Alternative name is '_ZN7FeatureD1Ev'
void __fastcall Feature::~Feature(Feature *this)
{
  *(_DWORD *)this = &off_432350;
}


// ===== _ZN7Feature5placeEP10TileSourceRK7TilePosR6Random @ 0x1c2e1c =====
int __fastcall Feature::place(int a1, int a2, _DWORD *a3, int a4)
{
  return (*(int (__fastcall **)(int, int, _DWORD, _DWORD, _DWORD, int))(*(_DWORD *)a1 + 8))(
           a1,
           a2,
           *a3,
           a3[1],
           a3[2],
           a4);
}


// ===== _ZN7FeatureD0Ev @ 0x1c3484 =====
void __fastcall Feature::~Feature(Feature *this)
{
  *(_DWORD *)this = &off_432350;
  operator delete(this);
}


// ===== _ZN7FeatureC2Eb @ 0x1edd80 =====
// Alternative name is '_ZN7FeatureC1Eb'
void __fastcall Feature::Feature(Feature *this, int a2)
{
  int v2; // r5

  if ( a2 )
    v2 = 11;
  else
    v2 = 4;
  *((_DWORD *)this + 2) = v2;
  *((_BYTE *)this + 4) = a2;
  *(_DWORD *)this = &off_432350;
}


// ===== DATA _ZTV7Feature @ 0x432348 =====
// hex: 000000000000000059191c0085341c007c6a36001d2e1c000000000000000000
// ===== DATA _ZTV7Feature_ptr @ 0x48163c =====
// hex: 4823430090fbf900e8ad4300006f4300988b4200b889420004ccf9000cccf900
