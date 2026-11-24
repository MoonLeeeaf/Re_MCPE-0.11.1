// ===== _ZN13StoreListenerD2Ev @ 0x15cda8 =====
// Alternative name is '_ZN13StoreListenerD1Ev'
void __fastcall StoreListener::~StoreListener(StoreListener *this)
{
  *(_DWORD *)this = &off_427B98;
}


// ===== _ZN13StoreListenerD0Ev @ 0x15da7c =====
void __fastcall StoreListener::~StoreListener(StoreListener *this)
{
  *(_DWORD *)this = &off_427B98;
  operator delete(this);
}


// ===== DATA _ZTV13StoreListener @ 0x427b90 =====
// hex: 0000000000000000a9cd15007dda15007c6a36007c6a36007c6a36007c6a3600
// ===== DATA _ZTV13StoreListener_ptr @ 0x481604 =====
// hex: 907b420014f73e00bcbcf50004f73e0080824200780cfa00740cfa0040894200
