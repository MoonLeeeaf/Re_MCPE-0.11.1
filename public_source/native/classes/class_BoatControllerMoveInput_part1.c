// ===== _ZN23BoatControllerMoveInputD2Ev @ 0x195edc =====
// Alternative name is '_ZN23BoatControllerMoveInputD1Ev'
void __fastcall BoatControllerMoveInput::~BoatControllerMoveInput(BoatControllerMoveInput *this)
{
  *(_DWORD *)this = &off_42A488;
}


// ===== _ZN23BoatControllerMoveInputD0Ev @ 0x1966e0 =====
void __fastcall BoatControllerMoveInput::~BoatControllerMoveInput(BoatControllerMoveInput *this)
{
  BoatControllerMoveInput::~BoatControllerMoveInput(this);
  operator delete(this);
}


// ===== _ZN23BoatControllerMoveInput14releaseAllKeysEv @ 0x1979d0 =====
int __fastcall BoatControllerMoveInput::releaseAllKeys(BoatControllerMoveInput *this)
{
  int result; // r0

  result = KeyboardInput::releaseAllKeys(this);
  *((_BYTE *)this + 15) = 0;
  return result;
}


// ===== _ZN23BoatControllerMoveInput4tickER6Player @ 0x1979e0 =====
int __fastcall BoatControllerMoveInput::tick(BoatControllerMoveInput *this, Player *a2)
{
  int v3; // r1
  int v4; // r1
  int v5; // r2
  char v6; // r0
  int v7; // r2
  int v8; // r3
  int result; // r0
  char v10; // r1
  char v11; // r2
  int v12; // r1
  bool v13; // r3
  int v14; // r1
  _BOOL4 v15; // r3

  KeyboardInput::tick(this, a2);
  if ( Controller::isTouched((Controller *)((char *)&dword_0 + 1), v3) )
  {
    v13 = COERCE_FLOAT(Controller::getX((Controller *)((char *)&dword_0 + 1), v4)) < -0.5
       || COERCE_FLOAT(Controller::getY((Controller *)((char *)&dword_0 + 1), v12)) > 0.5;
    *((_BYTE *)this + 42) = v13;
    v15 = COERCE_FLOAT(Controller::getX((Controller *)((char *)&dword_0 + 1), v12)) > 0.5
       || COERCE_FLOAT(Controller::getY((Controller *)((char *)&dword_0 + 1), v14)) > 0.5;
    v5 = v15;
    *((_BYTE *)this + 41) = v15;
  }
  else
  {
    v5 = *((unsigned __int8 *)this + 41);
  }
  v6 = Boat::setPaddleState(*((_DWORD *)this + 9), 0, v5, *((unsigned __int8 *)this + 44));
  v7 = *((unsigned __int8 *)this + 42);
  v8 = *((unsigned __int8 *)this + 45);
  *((_BYTE *)this + 43) = v6;
  result = Boat::setPaddleState(*((_DWORD *)this + 9), 1, v7, v8);
  v10 = *((_BYTE *)this + 42);
  v11 = *((_BYTE *)this + 41);
  *((_BYTE *)this + 42) = 0;
  *((_BYTE *)this + 45) = v10;
  *((_BYTE *)this + 44) = v11;
  *((_BYTE *)this + 41) = 0;
  *((_BYTE *)this + 15) = 0;
  *((_BYTE *)this + 46) = result;
  return result;
}


// ===== _ZN23BoatControllerMoveInput6setKeyEib @ 0x199728 =====
int __fastcall BoatControllerMoveInput::setKey(BoatControllerMoveInput *this, int a2, _BOOL4 a3)
{
  int result; // r0

  result = KeyboardInput::setKey(this, a2, a3);
  if ( *(_DWORD *)(*((_DWORD *)this + 7) + 64) == a2 )
  {
    if ( *((_BYTE *)this + 40) )
    {
      if ( !a3 )
        result = ScreenChooser::setScreen(*(_DWORD *)(*((_DWORD *)this + 8) + 252), 7);
    }
    *((_BYTE *)this + 40) = a3;
  }
  return result;
}


// ===== _ZN23BoatControllerMoveInputC2ER15MinecraftClientR7OptionsR4Boat @ 0x1a1ed8 =====
// Alternative name is '_ZN23BoatControllerMoveInputC1ER15MinecraftClientR7OptionsR4Boat'
void __fastcall BoatControllerMoveInput::BoatControllerMoveInput(
        BoatControllerMoveInput *this,
        MinecraftClient *a2,
        Options *a3,
        Boat *a4)
{
  KeyboardInput::KeyboardInput(this, a3);
  *((_DWORD *)this + 8) = a2;
  *((_DWORD *)this + 9) = a4;
  *(_DWORD *)this = &off_42B8A8;
  *((_BYTE *)this + 40) = 0;
  *((_BYTE *)this + 41) = 0;
  *((_BYTE *)this + 42) = 0;
  *((_BYTE *)this + 43) = 0;
  *((_BYTE *)this + 44) = 0;
  *((_BYTE *)this + 45) = 0;
  *((_BYTE *)this + 46) = 0;
}


// ===== DATA _ZTV23BoatControllerMoveInput @ 0x42b8a0 =====
// hex: 0000000000000000dd5e1900e1661900e1791900395e190029971900d1791900
// ===== DATA _ZTV23BoatControllerMoveInput_ptr @ 0x481d58 =====
// hex: a0b84200d0b8420034faf900a0bcf50060b9420010bb4200c8cbf90010bc4200
