// ===== _ZN15IConfigListenerD2Ev @ 0x15c3ac =====
// Alternative name is '_ZN15IConfigListenerD1Ev'
void __fastcall IConfigListener::~IConfigListener(IConfigListener *this)
{
  *(_DWORD *)this = &off_4278D0;
}


// ===== _ZN15IConfigListenerD0Ev @ 0x15d8bc =====
void __fastcall IConfigListener::~IConfigListener(IConfigListener *this)
{
  *(_DWORD *)this = &off_4278D0;
  operator delete(this);
}


// ===== DATA _ZTV15IConfigListener @ 0x4278c8 =====
// hex: 0000000000000000adc31500bdd815007c6a3600000000000000000000000000
// ===== DATA _ZTV15IConfigListener_ptr @ 0x4815cc =====
// hex: c87842004cd1f9007079420090794200c8794200007a4200187a4200c8824200
