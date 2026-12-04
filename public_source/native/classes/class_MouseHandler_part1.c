// ===== _ZN12MouseHandlerC2EP9TurnInput @ 0x230fac =====
// Alternative name is '_ZN12MouseHandlerC1EP9TurnInput'
void __fastcall MouseHandler::MouseHandler(MouseHandler *this, TurnInput *a2)
{
  *((_DWORD *)this + 3) = a2;
}


// ===== _ZN12MouseHandlerC1Ev @ 0x230fb0 =====
// Alternative name is '_ZN12MouseHandlerC2Ev'
void __fastcall MouseHandler::MouseHandler(MouseHandler *this)
{
  *((_DWORD *)this + 3) = 0;
}


// ===== _ZN12MouseHandlerD1Ev @ 0x230fb8 =====
// Alternative name is '_ZN12MouseHandlerD2Ev'
void __fastcall MouseHandler::~MouseHandler(MouseHandler *this)
{
  ;
}


// ===== _ZN12MouseHandler12setTurnInputEP9TurnInput @ 0x230fbc =====
int __fastcall MouseHandler::setTurnInput(int this, TurnInput *a2)
{
  *(_DWORD *)(this + 12) = a2;
  return this;
}


// ===== _ZN12MouseHandler4grabEv @ 0x230fc0 =====
_DWORD *__fastcall MouseHandler::grab(_DWORD *this)
{
  *this = 0;
  *(this + 1) = 0;
  return this;
}


// ===== _ZN12MouseHandler7releaseEv @ 0x230fc8 =====
void __fastcall MouseHandler::release(MouseHandler *this)
{
  ;
}


// ===== _ZN12MouseHandler4pollEv @ 0x230fcc =====
int __fastcall MouseHandler::poll(int this)
{
  int v1; // r1
  _DWORD *v2; // r4
  int v3; // r3
  _DWORD v4[2]; // [sp+0h] [bp-8h] BYREF

  v1 = *(_DWORD *)(this + 12);
  v2 = (_DWORD *)this;
  if ( v1 )
  {
    this = (*(int (__fastcall **)(_DWORD *))(*(_DWORD *)v1 + 12))(v4);
    v3 = v4[1];
    *v2 = v4[0];
    v2[1] = v3;
  }
  return this;
}


