// ===== _ZN9MoveInputD2Ev @ 0x195e1c =====
// Alternative name is '_ZN9MoveInputD1Ev'
void __fastcall MoveInput::~MoveInput(MoveInput *this)
{
  *(_DWORD *)this = &off_42A488;
}


// ===== _ZN9MoveInput4tickER6Player @ 0x195e34 =====
void MoveInput::tick()
{
  ;
}


// ===== _ZN9MoveInput6renderEf @ 0x195e38 =====
void __fastcall MoveInput::render(MoveInput *this, float a2)
{
  ;
}


// ===== _ZN9MoveInput6setKeyEib @ 0x195e3c =====
void __fastcall MoveInput::setKey(MoveInput *this, int a2, bool a3)
{
  ;
}


// ===== _ZN9MoveInput14releaseAllKeysEv @ 0x195e40 =====
void __fastcall MoveInput::releaseAllKeys(MoveInput *this)
{
  ;
}


// ===== _ZN9MoveInput15onConfigChangedERK6Config @ 0x195e44 =====
void MoveInput::onConfigChanged()
{
  ;
}


// ===== _ZN9MoveInput12allowPickingEff @ 0x195e48 =====
int __fastcall MoveInput::allowPicking(MoveInput *this, float a2, float a3)
{
  return 1;
}


// ===== _ZN9MoveInput10setJumpingEb @ 0x195e4c =====
int __fastcall MoveInput::setJumping(int this, bool a2)
{
  *(_BYTE *)(this + 16) = a2;
  return this;
}


// ===== _ZN9MoveInputD0Ev @ 0x1966a0 =====
void __fastcall MoveInput::~MoveInput(MoveInput *this)
{
  *(_DWORD *)this = &off_42A488;
  operator delete(this);
}


// ===== DATA _ZTV9MoveInput @ 0x42a480 =====
// hex: 00000000000000001d5e1900a1661900355e1900395e19003d5e1900415e1900
// ===== DATA _ZTV9MoveInput_ptr @ 0x481bdc =====
// hex: 80a4420094ff3e0098ff3e00b40bfa0068b14300a4b8f500a0ab420078bbf500
