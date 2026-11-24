// ===== _ZN5StoreD2Ev @ 0x2dbb54 =====
// Alternative name is '_ZN5StoreD1Ev'
void __fastcall Store::~Store(Store *this)
{
  *(_DWORD *)this = &off_4404F8;
}


// ===== _ZN5StoreD0Ev @ 0x2dbe9c =====
void __fastcall Store::~Store(Store *this)
{
  *(_DWORD *)this = &off_4404F8;
  operator delete(this);
}


// ===== DATA _ZTV5Store @ 0x4404f0 =====
// hex: 000000000000000055bb2d009dbe2d007c6a36007c6a36007c6a36007c6a3600
// ===== DATA _ZTV5Store_ptr @ 0x48347c =====
// hex: f0044400101144004816440098054400b0244400b8054400980c440050d74300
