// ===== _ZN14PacketObserverD2Ev @ 0x252588 =====
// Alternative name is '_ZN14PacketObserverD1Ev'
void __fastcall PacketObserver::~PacketObserver(PacketObserver *this)
{
  *(_DWORD *)this = &off_4381A8;
}


// ===== _ZN14PacketObserverD0Ev @ 0x2529e8 =====
void __fastcall PacketObserver::~PacketObserver(PacketObserver *this)
{
  *(_DWORD *)this = &off_4381A8;
  operator delete(this);
}


// ===== DATA _ZTV14PacketObserver @ 0x4381a0 =====
// hex: 000000000000000089252500e92925007c6a36007c6a36000000000000000000
// ===== DATA _ZTV14PacketObserver_ptr @ 0x482e78 =====
// hex: a081430040a6430008814300e8974300bdd32500d15b250051472800095c2500
