// ===== _ZN16DummyInputHolder12getMoveInputEv @ 0x1c1620 =====
char *__fastcall DummyInputHolder::getMoveInput(DummyInputHolder *this)
{
  return (char *)this + 16;
}


// ===== _ZN16DummyInputHolder12getTurnInputEv @ 0x1c1624 =====
char *__fastcall DummyInputHolder::getTurnInput(DummyInputHolder *this)
{
  return (char *)this + 40;
}


// ===== _ZN16DummyInputHolder13getBuildInputEv @ 0x1c1628 =====
char *__fastcall DummyInputHolder::getBuildInput(DummyInputHolder *this)
{
  return (char *)this + 36;
}


// ===== _ZN16DummyInputHolderD2Ev @ 0x1c2ec8 =====
// Alternative name is '_ZN16DummyInputHolderD1Ev'
void __fastcall DummyInputHolder::~DummyInputHolder(DummyInputHolder *this)
{
  *((_DWORD *)this + 10) = &off_4278D0;
  *((_DWORD *)this + 9) = &off_4278D0;
  *(_DWORD *)this = &off_4278D0;
  *((_DWORD *)this + 4) = &off_42A488;
}


// ===== _ZN16DummyInputHolderD0Ev @ 0x1c3598 =====
void __fastcall DummyInputHolder::~DummyInputHolder(DummyInputHolder *this)
{
  *((_DWORD *)this + 10) = &off_4278D0;
  *((_DWORD *)this + 9) = &off_4278D0;
  *(_DWORD *)this = &off_4278D0;
  *((_DWORD *)this + 4) = &off_42A488;
  operator delete(this);
}


// ===== DATA _ZTV16DummyInputHolder @ 0x42d258 =====
// hex: 0000000000000000c92e1c0099351c0039c4150021c41500f5e4150035c41500
// ===== DATA _ZTV16DummyInputHolder_ptr @ 0x4823d8 =====
// hex: 58d2420048fb4200881643005c0dfa00d83243002817430088f44200a4d8f900
