// ===== _ZN19BaseContainerScreen17closeOnPlayerHurtEv @ 0x2b0334 =====
int __fastcall BaseContainerScreen::closeOnPlayerHurt(BaseContainerScreen *this)
{
  return 1;
}


// ===== _ZN19BaseContainerScreenD2Ev @ 0x2b1aac =====
// Alternative name is '_ZN19BaseContainerScreenD1Ev'
void __fastcall BaseContainerScreen::~BaseContainerScreen(Screen *this)
{
  int v2; // r0

  v2 = *((_DWORD *)this + 50);
  this->ext_data = (XExtData *)&off_43D550;
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  *((_DWORD *)this + 50) = 0;
  Screen::~Screen(this);
}


// ===== _ZN19BaseContainerScreen4tickEv @ 0x2b2504 =====
int __fastcall BaseContainerScreen::tick(Screen *this)
{
  int v2; // r0
  int v3; // r0
  int result; // r0

  Screen::tick(this);
  v2 = (*(int (__fastcall **)(int))(*(_DWORD *)this->root_input_mask + 156))(this->root_input_mask);
  if ( !(*(int (__fastcall **)(int))(*(_DWORD *)v2 + 232))(v2)
    || (result = (*(int (__fastcall **)(int))(*(_DWORD *)this->root_input_mask + 156))(this->root_input_mask),
        *(_BYTE *)(result + 321)) )
  {
    v3 = (*(int (__fastcall **)(int))(*(_DWORD *)this->root_input_mask + 176))(this->root_input_mask);
    return (*(int (__fastcall **)(int))(*(_DWORD *)v3 + 788))(v3);
  }
  return result;
}


// ===== _ZN19BaseContainerScreenD0Ev @ 0x2b4310 =====
void __fastcall BaseContainerScreen::~BaseContainerScreen(Screen *this)
{
  int v2; // r0

  v2 = *((_DWORD *)this + 50);
  this->ext_data = (XExtData *)&off_43D550;
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  *((_DWORD *)this + 50) = 0;
  Screen::~Screen(this);
  operator delete(this);
}


// ===== _ZN19BaseContainerScreen4initEv @ 0x2da544 =====
int __fastcall BaseContainerScreen::init(Screen *this)
{
  int result; // r0

  Screen::init(this);
  result = (*(int (__fastcall **)(int))(*(_DWORD *)this->root_input_mask + 176))(this->root_input_mask);
  *(_DWORD *)(result + 3208) = *((_DWORD *)this + 50);
  return result;
}


// ===== DATA _ZTV19BaseContainerScreen @ 0x43d548 =====
// hex: 0000000000000000ad1a2b0011432b00b5012e0045a52d00c1b92d00b1002e00
// ===== DATA _ZTV19BaseContainerScreen_ptr @ 0x48330c =====
// hex: 48d54300c8fa430010d94300c0d1430088d243009426fa006426fa00b8fc4300
