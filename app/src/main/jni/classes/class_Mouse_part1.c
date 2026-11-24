// ===== _ZN5Mouse5resetEv @ 0x2bb09c =====
int __fastcall Mouse::reset(Mouse *this)
{
  return MouseDevice::reset((int)&Mouse::_instance);
}


// ===== _ZN5Mouse14getButtonStateEi @ 0x2bb0b0 =====
int __fastcall Mouse::getButtonState(Mouse *this, int a2)
{
  return MouseDevice::getButtonState((MouseDevice *)&Mouse::_instance, (int)this);
}


// ===== _ZN5Mouse12isButtonDownEi @ 0x2bb0c8 =====
bool __fastcall Mouse::isButtonDown(Mouse *this, int a2)
{
  return MouseDevice::isButtonDown((MouseDevice *)&Mouse::_instance, (int)this);
}


// ===== _ZN5Mouse4getXEv @ 0x2bb0e0 =====
int __fastcall Mouse::getX(Mouse *this)
{
  return MouseDevice::getX((MouseDevice *)&Mouse::_instance);
}


// ===== _ZN5Mouse4getYEv @ 0x2bb0f4 =====
int __fastcall Mouse::getY(Mouse *this)
{
  return MouseDevice::getY((MouseDevice *)&Mouse::_instance);
}


// ===== _ZN5Mouse5getDXEv @ 0x2bb498 =====
_WORD *__fastcall Mouse::getDX(Mouse *this)
{
  return MouseDevice::getDX(Mouse::_instance);
}


// ===== _ZN5Mouse5getDYEv @ 0x2bb4ac =====
_WORD *__fastcall Mouse::getDY(Mouse *this)
{
  return MouseDevice::getDY(Mouse::_instance);
}


// ===== _ZN5Mouse6reset2Ev @ 0x2bb4c0 =====
_WORD *__fastcall Mouse::reset2(Mouse *this)
{
  return MouseDevice::reset2(Mouse::_instance);
}


// ===== _ZN5Mouse4nextEv @ 0x2bb4d4 =====
int *__fastcall Mouse::next(Mouse *this)
{
  return MouseDevice::next((int *)Mouse::_instance);
}


// ===== _ZN5Mouse6rewindEv @ 0x2bb4e8 =====
_DWORD *__fastcall Mouse::rewind(Mouse *this)
{
  return MouseDevice::rewind(Mouse::_instance);
}


// ===== _ZN5Mouse19getEventButtonStateEv @ 0x2bb4fc =====
bool __fastcall Mouse::getEventButtonState(Mouse *this)
{
  return MouseDevice::getEventButtonState((MouseDevice *)Mouse::_instance);
}


// ===== _ZN5Mouse14getEventButtonEv @ 0x2bb510 =====
int __fastcall Mouse::getEventButton(Mouse *this)
{
  return MouseDevice::getEventButton((MouseDevice *)Mouse::_instance);
}


// ===== _ZN5Mouse8getEventEv @ 0x2bb524 =====
int __fastcall Mouse::getEvent(Mouse *this)
{
  return MouseDevice::getEvent((MouseDevice *)Mouse::_instance);
}


// ===== _ZN5Mouse4feedEccssss @ 0x2d3f1c =====
void __fastcall Mouse::feed(Mouse *this, char a2, __int16 a3, __int16 a4, __int16 a5, __int16 a6, __int16 a7)
{
  MouseDevice::feed((MouseDevice *)Mouse::_instance, (int)this, a2, a3, a4, a5, a6);
}


// ===== _ZN5Mouse4feedEccss @ 0x2d3f54 =====
void __fastcall Mouse::feed(Mouse *this, char a2, __int16 a3, __int16 a4, __int16 a5)
{
  __int16 savedregs; // [sp+8h] [bp+0h]

  Mouse::feed(this, a2, a3, a4, 0, 0, savedregs);
}


// ===== DATA _ZN5Mouse9_instanceE_ptr @ 0x483384 =====
// hex: ac36fa00b0e2430048d1430021082b0009082b008c27fa005827fa00e827fa00
// ===== DATA _ZN5Mouse9_instanceE @ 0xfa36ac =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
