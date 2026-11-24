// ===== _ZN13SpruceFeatureD2Ev @ 0x1c2f9c =====
// Alternative name is '_ZN13SpruceFeatureD1Ev'
void __fastcall SpruceFeature::~SpruceFeature(SpruceFeature *this)
{
  *(_DWORD *)this = &off_432350;
}


// ===== _ZN13SpruceFeatureD0Ev @ 0x1c36a0 =====
void __fastcall SpruceFeature::~SpruceFeature(SpruceFeature *this)
{
  *(_DWORD *)this = &off_432350;
  operator delete(this);
}


// ===== DATA _ZTV13SpruceFeature @ 0x42eb88 =====
// hex: 00000000000000009d2f1c00a1361c00f5231d001d2e1c000000000000000000
// ===== DATA _ZTV13SpruceFeature_ptr @ 0x48253c =====
// hex: 88eb420008164300b41ffa00bc1ffa00b81ffa00b01ffa00a9a73d005022fa00
