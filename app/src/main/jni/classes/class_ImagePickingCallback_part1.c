// ===== _ZN20ImagePickingCallbackD2Ev @ 0x286f2c =====
// Alternative name is '_ZN20ImagePickingCallbackD1Ev'
void __fastcall ImagePickingCallback::~ImagePickingCallback(ImagePickingCallback *this)
{
  *(_DWORD *)this = &off_43AA38;
}


// ===== _ZN20ImagePickingCallbackD0Ev @ 0x2876b0 =====
void __fastcall ImagePickingCallback::~ImagePickingCallback(ImagePickingCallback *this)
{
  *(_DWORD *)this = &off_43AA38;
  operator delete(this);
}


// ===== DATA _ZTV20ImagePickingCallback @ 0x43aa30 =====
// hex: 00000000000000002d6f2800b17628007c6a36007c6a36000000000000000000
// ===== DATA _ZTV20ImagePickingCallback_ptr @ 0x48312c =====
// hex: 30aa430068b5430030c7430020c1430008b24300f0b44300e8bb430080c04300
