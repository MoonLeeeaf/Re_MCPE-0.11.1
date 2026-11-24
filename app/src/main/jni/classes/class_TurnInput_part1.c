// ===== _ZN9TurnInputD2Ev @ 0x15c3c4 =====
// Alternative name is '_ZN9TurnInputD1Ev'
void __fastcall TurnInput::~TurnInput(TurnInput *this)
{
  *(_DWORD *)this = &off_4278D0;
}


// ===== _ZN9TurnInput15onConfigChangedERK6Config @ 0x15c3dc =====
void TurnInput::onConfigChanged()
{
  ;
}


// ===== _ZN9TurnInput12getTurnDeltaEv @ 0x15c3e0 =====
_DWORD *__fastcall TurnInput::getTurnDelta(_DWORD *this)
{
  *this = 0;
  *(this + 1) = 0;
  return this;
}


// ===== _ZN9TurnInputD0Ev @ 0x15d8dc =====
void __fastcall TurnInput::~TurnInput(TurnInput *this)
{
  *(_DWORD *)this = &off_4278D0;
  operator delete(this);
}


// ===== DATA _ZTV9TurnInput @ 0x4278e0 =====
// hex: 0000000000000000c5c31500ddd81500ddc31500e1c315000000000000000000
