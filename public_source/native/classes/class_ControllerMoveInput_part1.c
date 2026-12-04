// ===== _ZN19ControllerMoveInputD2Ev @ 0x2b03dc =====
// Alternative name is '_ZN19ControllerMoveInputD1Ev'
void __fastcall ControllerMoveInput::~ControllerMoveInput(ControllerMoveInput *this)
{
  *(_DWORD *)this = &off_42A488;
}


// ===== _ZN19ControllerMoveInputD0Ev @ 0x2b09c0 =====
void __fastcall ControllerMoveInput::~ControllerMoveInput(ControllerMoveInput *this)
{
  ControllerMoveInput::~ControllerMoveInput(this);
  operator delete(this);
}


// ===== _ZN19ControllerMoveInput14releaseAllKeysEv @ 0x2b268c =====
int __fastcall ControllerMoveInput::releaseAllKeys(ControllerMoveInput *this)
{
  int result; // r0

  result = KeyboardInput::releaseAllKeys(this);
  *((_BYTE *)this + 37) = 0;
  *((_BYTE *)this + 36) = 0;
  *((_BYTE *)this + 15) = 0;
  return result;
}


// ===== _ZN19ControllerMoveInput6setKeyEib @ 0x2b3bb4 =====
ChatScreen *__fastcall ControllerMoveInput::setKey(ControllerMoveInput *this, int a2, _BOOL4 a3)
{
  ChatScreen *result; // r0
  _DWORD *v7; // r3
  int v8; // r1
  int v9; // r2
  int v10; // r3
  bool v11; // r1
  bool v12; // r2

  result = (ChatScreen *)KeyboardInput::setKey((int)this, a2, a3);
  v7 = (_DWORD *)*((_DWORD *)this + 7);
  v8 = v7[38];
  v9 = v7[36];
  v10 = v7[16];
  v11 = v8 == a2 && a3;
  v12 = v9 == a2 && a3;
  *((_BYTE *)this + 36) = v11;
  *((_BYTE *)this + 37) = v12;
  if ( v10 == a2 )
  {
    if ( *((_BYTE *)this + 38) )
    {
      if ( !a3 )
        result = ScreenChooser::setScreen(*(Minecraft ***)(*((_DWORD *)this + 8) + 252), 7);
    }
    *((_BYTE *)this + 38) = a3;
  }
  return result;
}


// ===== _ZN19ControllerMoveInput4tickER6Player @ 0x2bf5bc =====
int __fastcall ControllerMoveInput::tick(ControllerMoveInput *this, Player *a2)
{
  int v4; // r1
  int v5; // r1
  int result; // r0
  char v7; // r3
  int v8; // r1
  float v9; // r0
  int v10; // r3
  char v11; // r3
  int v12; // r1
  int v13; // r2

  KeyboardInput::tick((int)this, a2);
  if ( Controller::isTouched((Controller *)((char *)&dword_0 + 1), v4) )
  {
    *((_DWORD *)this + 1) = Controller::getX((Controller *)((char *)&dword_0 + 1), v5) ^ 0x80000000;
    v9 = COERCE_FLOAT(Controller::getY((Controller *)((char *)&dword_0 + 1), v8));
    v10 = *((unsigned __int8 *)a2 + 3197);
    *((float *)this + 2) = v9;
    if ( v10 && *((_BYTE *)this + 22) )
    {
      *((_BYTE *)this + 13) = v9 > 0.0;
      *((_BYTE *)this + 14) = v9 < 0.0;
LABEL_3:
      result = Entity::isRiding(a2);
      if ( result )
        goto LABEL_4;
      goto LABEL_9;
    }
  }
  else if ( !*((_BYTE *)a2 + 3197) )
  {
    goto LABEL_3;
  }
  v11 = *((_BYTE *)this + 37);
  *((_BYTE *)this + 13) = *((_BYTE *)this + 36);
  *((_BYTE *)this + 14) = v11;
  result = Entity::isRiding(a2);
  if ( result )
    goto LABEL_4;
LABEL_9:
  result = (*(int (__fastcall **)(Player *))(*(_DWORD *)a2 + 140))(a2);
  if ( result )
  {
    result = Controller::isTouched((Controller *)((char *)&dword_0 + 1), v12);
    if ( result )
      result = (*(int (__fastcall **)(ControllerMoveInput *, int))(*(_DWORD *)this + 32))(this, 1);
  }
LABEL_4:
  v7 = *((_BYTE *)this + 13);
  if ( v7 || (v7 = *((_BYTE *)this + 14)) != 0 )
  {
    *((_BYTE *)this + 15) = v7;
    *((_DWORD *)this + 2) = 0;
  }
  else
  {
    v13 = *((_DWORD *)this + 2);
    *((_BYTE *)this + 15) = 0;
    *((_DWORD *)this + 2) = v13;
  }
  return result;
}


// ===== _ZN19ControllerMoveInputC1EP15MinecraftClientP7Options @ 0x2cbbe8 =====
// Alternative name is '_ZN19ControllerMoveInputC2EP15MinecraftClientP7Options'
void __fastcall ControllerMoveInput::ControllerMoveInput(ControllerMoveInput *this, MinecraftClient *a2, Options *a3)
{
  KeyboardInput::KeyboardInput((int)this, (int)a3);
  *((_DWORD *)this + 8) = a2;
  *((_BYTE *)this + 36) = 0;
  *(_DWORD *)this = &off_43FD70;
  *((_BYTE *)this + 37) = 0;
  *((_BYTE *)this + 38) = 0;
}


// ===== DATA _ZTV19ControllerMoveInput @ 0x43fd68 =====
// hex: 0000000000000000dd032b00c1092b00bdf52b00395e1900b53b2b008d262b00
// ===== DATA _ZTV19ControllerMoveInput_ptr @ 0x483404 =====
// hex: 68fd430070e3430088e34300c8fd43003026fa0070d64300e0fe430070004400
