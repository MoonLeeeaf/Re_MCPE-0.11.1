// ===== _ZN11MouseDeviceD2Ev @ 0x2b0ab4 =====
// Alternative name is '_ZN11MouseDeviceD1Ev'
void __fastcall MouseDevice::~MouseDevice(MouseDevice *this)
{
  void *v1; // r0

  v1 = (void *)*((_DWORD *)this + 5);
  if ( v1 )
    operator delete(v1);
}


// ===== _ZN11MouseDeviceC1Ev @ 0x2baf58 =====
// Alternative name is '_ZN11MouseDeviceC2Ev'
void __fastcall MouseDevice::MouseDevice(MouseDevice *this)
{
  *((_WORD *)this + 2) = 0;
  *(_DWORD *)this = -1;
  *((_WORD *)this + 3) = 0;
  *((_WORD *)this + 6) = 0;
  *((_WORD *)this + 7) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_BYTE *)this + 16) = 0;
  *((_BYTE *)this + 17) = 0;
  *((_BYTE *)this + 18) = 0;
  *((_BYTE *)this + 19) = 0;
  *((_WORD *)this + 4) = -9999;
  *((_WORD *)this + 5) = -9999;
}


// ===== _ZN11MouseDevice5resetEv @ 0x2baf84 =====
int __fastcall MouseDevice::reset(int this)
{
  int v1; // r3

  v1 = *(_DWORD *)(this + 20);
  *(_DWORD *)this = -1;
  *(_BYTE *)(this + 19) = 0;
  *(_DWORD *)(this + 24) = v1;
  return this;
}


// ===== _ZN11MouseDevice14getButtonStateEi @ 0x2baf94 =====
int __fastcall MouseDevice::getButtonState(MouseDevice *this, int a2)
{
  if ( (unsigned int)(a2 - 1) > 2 )
    return 0;
  else
    return *((unsigned __int8 *)this + a2 + 16);
}


// ===== _ZN11MouseDevice12isButtonDownEi @ 0x2bafa4 =====
bool __fastcall MouseDevice::isButtonDown(MouseDevice *this, int a2)
{
  return MouseDevice::getButtonState(this, a2) != 0;
}


// ===== _ZN11MouseDevice16wasFirstMovementEv @ 0x2bafb4 =====
bool __fastcall MouseDevice::wasFirstMovement(MouseDevice *this)
{
  return *((_DWORD *)this + 8) == 1;
}


// ===== _ZN11MouseDevice4getXEv @ 0x2bafc0 =====
int __fastcall MouseDevice::getX(MouseDevice *this)
{
  return *((__int16 *)this + 2);
}


// ===== _ZN11MouseDevice4getYEv @ 0x2bafc8 =====
int __fastcall MouseDevice::getY(MouseDevice *this)
{
  return *((__int16 *)this + 3);
}


// ===== _ZN11MouseDevice5getDXEv @ 0x2bafd0 =====
_WORD *__fastcall MouseDevice::getDX(_WORD *this)
{
  __int16 v1; // r2
  bool v2; // zf

  v1 = *(this + 4);
  v2 = v1 == -9999;
  if ( v1 == -9999 )
    v1 = *(this + 2);
  else
    this = (_WORD *)(unsigned __int16)*(this + 4);
  if ( v2 )
    LOWORD(this) = v1 - *(this + 6);
  return (_WORD *)(__int16)this;
}


// ===== _ZN11MouseDevice5getDYEv @ 0x2baff4 =====
_WORD *__fastcall MouseDevice::getDY(_WORD *this)
{
  __int16 v1; // r2
  bool v2; // zf

  v1 = *(this + 5);
  v2 = v1 == -9999;
  if ( v1 == -9999 )
    v1 = *(this + 3);
  else
    this = (_WORD *)(unsigned __int16)*(this + 5);
  if ( v2 )
    LOWORD(this) = v1 - *(this + 7);
  return (_WORD *)(__int16)this;
}


// ===== _ZN11MouseDevice6reset2Ev @ 0x2bb018 =====
_WORD *__fastcall MouseDevice::reset2(_WORD *this)
{
  __int16 v1; // r1
  __int16 v2; // r2

  v1 = *(this + 2);
  v2 = *(this + 3);
  *(this + 5) = -9999;
  *(this + 6) = v1;
  *(this + 7) = v2;
  *(this + 4) = -9999;
  return this;
}


// ===== _ZN11MouseDevice4nextEv @ 0x2bb02c =====
int *__fastcall MouseDevice::next(int *this)
{
  int v1; // r2
  int v2; // r3

  v1 = *this + 1;
  v2 = -1431655765 * ((*(this + 6) - *(this + 5)) >> 2);
  if ( v1 >= v2 )
    this = 0;
  else
    *this = v1;
  if ( v1 < v2 )
    return &dword_0 + 1;
  return this;
}


// ===== _ZN11MouseDevice6rewindEv @ 0x2bb058 =====
_DWORD *__fastcall MouseDevice::rewind(_DWORD *this)
{
  *this = -1;
  return this;
}


// ===== _ZN11MouseDevice19getEventButtonStateEv @ 0x2bb060 =====
bool __fastcall MouseDevice::getEventButtonState(MouseDevice *this)
{
  return *(_BYTE *)(*((_DWORD *)this + 5) + 12 * *(_DWORD *)this + 9) == 1;
}


// ===== _ZN11MouseDevice14getEventButtonEv @ 0x2bb07c =====
int __fastcall MouseDevice::getEventButton(MouseDevice *this)
{
  return *(unsigned __int8 *)(*((_DWORD *)this + 5) + 12 * *(_DWORD *)this + 8);
}


// ===== _ZN11MouseDevice8getEventEv @ 0x2bb08c =====
int __fastcall MouseDevice::getEvent(MouseDevice *this)
{
  return *((_DWORD *)this + 5) + 12 * *(_DWORD *)this;
}


// ===== _ZN11MouseDevice4feedEccssss @ 0x2d3e54 =====
void __fastcall MouseDevice::feed(MouseDevice *this, int a2, char a3, __int16 a4, __int16 a5, __int16 a6, __int16 a7)
{
  int v9; // r7
  _DWORD *v10; // r5
  int v11; // r1
  int v12; // r2
  __int16 v13; // r2
  __int16 v14; // r3
  __int16 v15; // r2
  int v16; // r3
  _DWORD v18[4]; // [sp+1Ch] [bp-10h] BYREF

  v9 = a2;
  MouseAction::MouseAction((MouseAction *)v18, a2, a3, a4, a5, a6, a7, 0);
  v10 = (_DWORD *)*((_DWORD *)this + 6);
  if ( v10 == *((_DWORD **)this + 7) )
  {
    std::vector<MouseAction>::_M_emplace_back_aux<MouseAction>((char **)this + 5, v18);
  }
  else
  {
    if ( v10 )
    {
      v11 = v18[1];
      v12 = v18[2];
      *v10 = v18[0];
      v10[1] = v11;
      v10[2] = v12;
      v10 = (_DWORD *)*((_DWORD *)this + 6);
    }
    *((_DWORD *)this + 6) = v10 + 3;
  }
  if ( v9 )
  {
    *((_BYTE *)this + v9 + 16) = a3;
    if ( v9 == 1 )
      *((_DWORD *)this + 8) = -1;
  }
  else
  {
    v15 = *((_WORD *)this + 4);
    v16 = *((_DWORD *)this + 8);
    if ( v15 == -9999 )
      v15 = 0;
    else
      LOWORD(v9) = *((_WORD *)this + 5);
    *((_WORD *)this + 4) = v15 + a6;
    *((_WORD *)this + 5) = v9 + a7;
    *((_DWORD *)this + 8) = v16 == -1;
  }
  v13 = *((_WORD *)this + 2);
  v14 = *((_WORD *)this + 3);
  *((_WORD *)this + 2) = a4;
  *((_WORD *)this + 6) = v13;
  *((_WORD *)this + 7) = v14;
  *((_WORD *)this + 3) = a5;
}


// ===== _ZN11MouseDevice4feedEccss @ 0x2d3f04 =====
void __fastcall MouseDevice::feed(MouseDevice *this, char a2, char a3, __int16 a4, __int16 a5)
{
  MouseDevice::feed(this, a2, a3, a4, a5, 0, 0);
}


// ===== DATA _ZN11MouseDeviceD2Ev_ptr @ 0x48344c =====
// hex: b50a2b00c92a2b00f52a2b0045512b00392b2b004026fa00a1412b00a8024400
