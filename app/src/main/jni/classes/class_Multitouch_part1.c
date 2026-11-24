// ===== _ZN10Multitouch13isPointerDownEi @ 0x1ab89c =====
int __fastcall Multitouch::isPointerDown(int this, int a2)
{
  if ( this >= 11 )
    this = 11;
  return MouseDevice::isButtonDown((MouseDevice *)((char *)&Multitouch::_pointers + 36 * this), 1);
}


// ===== _ZN10Multitouch25getFirstActivePointerIdExEv @ 0x1ab8c0 =====
int __fastcall Multitouch::getFirstActivePointerIdEx(Multitouch *this)
{
  int v1; // r5
  MouseDevice *v2; // r4
  int result; // r0

  v1 = 0;
  v2 = (MouseDevice *)&Multitouch::_pointers;
  do
  {
    result = MouseDevice::isButtonDown(v2, 1);
    if ( result )
      return v1;
    ++v1;
    v2 = (MouseDevice *)((char *)v2 + 36);
  }
  while ( v1 != 12 );
  if ( !Multitouch::_wasReleased )
  {
    if ( byte_F5BA79 )
    {
      return 1;
    }
    else if ( byte_F5BA7A )
    {
      return 2;
    }
    else if ( byte_F5BA7B )
    {
      return 3;
    }
    else if ( byte_F5BA7C )
    {
      return 4;
    }
    else if ( byte_F5BA7D )
    {
      return 5;
    }
    else if ( byte_F5BA7E )
    {
      return 6;
    }
    else if ( byte_F5BA7F )
    {
      return 7;
    }
    else if ( byte_F5BA80 )
    {
      return 8;
    }
    else if ( byte_F5BA81 )
    {
      return 9;
    }
    else if ( byte_F5BA82 )
    {
      return 10;
    }
    else if ( byte_F5BA83 )
    {
      return 11;
    }
    else
    {
      return -1;
    }
  }
  return result;
}


// ===== _ZN10Multitouch35getFirstActivePointerIdExThisUpdateEv @ 0x1ab954 =====
int __fastcall Multitouch::getFirstActivePointerIdExThisUpdate(Multitouch *this)
{
  int v1; // r5
  MouseDevice *v2; // r4
  int result; // r0

  v1 = 0;
  v2 = (MouseDevice *)&Multitouch::_pointers;
  do
  {
    result = MouseDevice::isButtonDown(v2, 1);
    if ( result )
      return v1;
    ++v1;
    v2 = (MouseDevice *)((char *)v2 + 36);
  }
  while ( v1 != 12 );
  if ( !(_BYTE)Multitouch::_wasReleasedThisUpdate )
  {
    if ( BYTE1(Multitouch::_wasReleasedThisUpdate) )
    {
      return 1;
    }
    else if ( BYTE2(Multitouch::_wasReleasedThisUpdate) )
    {
      return 2;
    }
    else if ( HIBYTE(Multitouch::_wasReleasedThisUpdate) )
    {
      return 3;
    }
    else if ( (_BYTE)dword_F5BA58 )
    {
      return 4;
    }
    else if ( BYTE1(dword_F5BA58) )
    {
      return 5;
    }
    else if ( BYTE2(dword_F5BA58) )
    {
      return 6;
    }
    else if ( HIBYTE(dword_F5BA58) )
    {
      return 7;
    }
    else if ( (_BYTE)dword_F5BA5C )
    {
      return 8;
    }
    else if ( BYTE1(dword_F5BA5C) )
    {
      return 9;
    }
    else if ( BYTE2(dword_F5BA5C) )
    {
      return 10;
    }
    else if ( HIBYTE(dword_F5BA5C) )
    {
      return 11;
    }
    else
    {
      return -1;
    }
  }
  return result;
}


// ===== _ZN10Multitouch19getActivePointerIdsEPPKi @ 0x1ab9e8 =====
int __fastcall Multitouch::getActivePointerIds(Multitouch *this, const int **a2)
{
  *(_DWORD *)this = &Multitouch::_activePointerList;
  return Multitouch::_activePointerCount;
}


// ===== _ZN10Multitouch29getActivePointerIdsThisUpdateEPPKi @ 0x1aba08 =====
int __fastcall Multitouch::getActivePointerIdsThisUpdate(Multitouch *this, const int **a2)
{
  *(_DWORD *)this = &Multitouch::_activePointerThisUpdateList;
  return Multitouch::_activePointerThisUpdateCount;
}


// ===== _ZN10Multitouch6commitEv @ 0x1aba28 =====
int __fastcall Multitouch::commit(Multitouch *this)
{
  int v1; // r4
  MouseDevice *v2; // r5
  int result; // r0
  int v4; // r3
  int v5; // r3

  v1 = 0;
  Multitouch::_activePointerCount = 0;
  Multitouch::_activePointerThisUpdateCount = 0;
  v2 = (MouseDevice *)&Multitouch::_pointers;
  do
  {
    while ( 1 )
    {
      result = MouseDevice::isButtonDown(v2, 1);
      if ( !result )
        break;
      result = Multitouch::_activePointerCount;
      v4 = Multitouch::_activePointerThisUpdateCount;
      ++Multitouch::_activePointerCount;
      ++Multitouch::_activePointerThisUpdateCount;
      Multitouch::_activePointerList[result] = v1;
      Multitouch::_activePointerThisUpdateList[v4] = v1;
LABEL_3:
      ++v1;
      v2 = (MouseDevice *)((char *)v2 + 36);
      if ( v1 == 12 )
        return result;
    }
    if ( !Multitouch::_wasReleased[v1] )
      goto LABEL_3;
    v5 = Multitouch::_activePointerThisUpdateCount;
    v2 = (MouseDevice *)((char *)v2 + 36);
    ++Multitouch::_activePointerThisUpdateCount;
    Multitouch::_activePointerThisUpdateList[v5] = v1++;
  }
  while ( v1 != 12 );
  return result;
}


// ===== _ZN10Multitouch5resetEv @ 0x1abac8 =====
int __fastcall Multitouch::reset(Multitouch *this)
{
  int v1; // r4
  MouseDevice *v2; // r5
  MouseDevice *v3; // r0
  int result; // r0

  v1 = 0;
  dword_F5B89C = Multitouch::_inputs;
  Multitouch::_index = -1;
  v2 = (MouseDevice *)&Multitouch::_pointers;
  do
  {
    v3 = v2;
    v2 = (MouseDevice *)((char *)v2 + 36);
    result = MouseDevice::reset(v3);
    Multitouch::_wasPressed[v1] = 0;
    Multitouch::_wasReleased[v1++] = 0;
  }
  while ( v1 != 12 );
  return result;
}


// ===== _ZN10Multitouch15resetThisUpdateEv @ 0x1abb30 =====
int *__fastcall Multitouch::resetThisUpdate(Multitouch *this)
{
  Multitouch::_wasPressedThisUpdate = 0;
  dword_F5BA64 = 0;
  dword_F5BA68 = 0;
  Multitouch::_wasReleasedThisUpdate = 0;
  dword_F5BA58 = 0;
  dword_F5BA5C = 0;
  return &Multitouch::_wasPressedThisUpdate;
}


// ===== _ZN10Multitouch4nextEv @ 0x1abb68 =====
int __fastcall Multitouch::next(Multitouch *this)
{
  if ( Multitouch::_index + 1 >= -1431655765 * ((dword_F5B89C - Multitouch::_inputs) >> 2) )
    return 0;
  ++Multitouch::_index;
  return 1;
}


// ===== _ZN10Multitouch9isPressedEi @ 0x1abbac =====
int __fastcall Multitouch::isPressed(int this, int a2)
{
  if ( this >= 11 )
    this = 11;
  return (unsigned __int8)Multitouch::_wasPressed[this];
}


// ===== _ZN10Multitouch10isReleasedEi @ 0x1abbc8 =====
int __fastcall Multitouch::isReleased(int this, int a2)
{
  if ( this >= 11 )
    this = 11;
  return (unsigned __int8)Multitouch::_wasReleased[this];
}


// ===== _ZN10Multitouch11isEdgeTouchEi @ 0x1abbe4 =====
int __fastcall Multitouch::isEdgeTouch(int this, int a2)
{
  if ( this >= 11 )
    this = 11;
  return Multitouch::_wasEdgeTouch[this];
}


// ===== _ZN10Multitouch19isPressedThisUpdateEi @ 0x1abc00 =====
int __fastcall Multitouch::isPressedThisUpdate(Multitouch *this, int a2)
{
  if ( (int)this >= 11 )
    this = (Multitouch *)(byte_9 + 2);
  return *((unsigned __int8 *)&Multitouch::_wasPressedThisUpdate + (_DWORD)this);
}


// ===== _ZN10Multitouch20isReleasedThisUpdateEi @ 0x1abc1c =====
int __fastcall Multitouch::isReleasedThisUpdate(Multitouch *this, int a2)
{
  if ( (int)this >= 11 )
    this = (Multitouch *)(byte_9 + 2);
  return *((unsigned __int8 *)&Multitouch::_wasReleasedThisUpdate + (_DWORD)this);
}


// ===== _ZN10Multitouch4feedEccssc @ 0x1b78e0 =====
int __fastcall Multitouch::feed(Multitouch *this, int a2, int a3, int a4, unsigned __int8 a5, char a6)
{
  int v7; // r7
  int v11; // r4
  int v12; // r1
  int v13; // r2
  int result; // r0
  int v15; // r4
  int v16; // r2
  int v17; // r5
  int v18; // r0
  _DWORD v19[4]; // [sp+Ch] [bp-10h] BYREF

  v7 = a5;
  if ( a5 >= 0xBu )
    v7 = 11;
  MouseAction::MouseAction((MouseAction *)v19, (char)this, a2, a3, a4, v7);
  v11 = dword_F5B89C;
  if ( dword_F5B89C == dword_F5B8A0 )
  {
    std::vector<MouseAction>::_M_emplace_back_aux<MouseAction>((char **)&Multitouch::_inputs, v19);
  }
  else
  {
    if ( dword_F5B89C )
    {
      v12 = v19[1];
      v13 = v19[2];
      *(_DWORD *)dword_F5B89C = v19[0];
      *(_DWORD *)(v11 + 4) = v12;
      *(_DWORD *)(v11 + 8) = v13;
    }
    dword_F5B89C = v11 + 12;
  }
  result = MouseDevice::feed((MouseDevice *)((char *)&Multitouch::_pointers + 36 * v7), (char)this, a2, a3, a4);
  if ( this )
  {
    if ( a2 == 1 )
    {
      v15 = AppPlatform::_singleton;
      Multitouch::_wasPressed[v7] = 1;
      v16 = *(_DWORD *)v15;
      *((_BYTE *)&Multitouch::_wasPressedThisUpdate + v7) = 1;
      v17 = (*(int (__fastcall **)(int))(v16 + 104))(v15);
      v18 = (*(int (__fastcall **)(int))(*(_DWORD *)v15 + 108))(v15);
      result = _isEdgeTouch(a3, a4, v17, v18, 3);
      Multitouch::_wasEdgeTouch[v7] = result;
    }
    else if ( !a2 )
    {
      Multitouch::_wasReleased[v7] = 1;
      *((_BYTE *)&Multitouch::_wasReleasedThisUpdate + v7) = 1;
    }
  }
  return result;
}


// ===== DATA _ZN10Multitouch9_pointersE_ptr @ 0x481bf0 =====
// hex: a4b8f500a0ab420078bbf500c0bbf50010db4300680dfa007c27fa00e89d4300
// ===== DATA _ZN10Multitouch12_wasReleasedE_ptr @ 0x481e08 =====
// hex: 78baf50054baf5004440480094baf5001440480090baf50098b8f50074404800
// ===== DATA _ZN10Multitouch22_wasReleasedThisUpdateE_ptr @ 0x481e0c =====
// hex: 54baf5004440480094baf5001440480090baf50098b8f5007440480084baf500
// ===== DATA _ZN10Multitouch18_activePointerListE_ptr @ 0x481e10 =====
// hex: 4440480094baf5001440480090baf50098b8f5007440480084baf50060baf500
// ===== DATA _ZN10Multitouch19_activePointerCountE_ptr @ 0x481e14 =====
// hex: 94baf5001440480090baf50098b8f5007440480084baf50060baf5006cbaf500
// ===== DATA _ZN10Multitouch28_activePointerThisUpdateListE_ptr @ 0x481e18 =====
// hex: 1440480090baf50098b8f5007440480084baf50060baf5006cbaf50048a94200
// ===== DATA _ZN10Multitouch29_activePointerThisUpdateCountE_ptr @ 0x481e1c =====
// hex: 90baf50098b8f5007440480084baf50060baf5006cbaf50048a94200c8c74200
// ===== DATA _ZN10Multitouch7_inputsE_ptr @ 0x481e20 =====
// hex: 98b8f5007440480084baf50060baf5006cbaf50048a94200c8c74200e8ab4200
// ===== DATA _ZN10Multitouch6_indexE_ptr @ 0x481e24 =====
// hex: 7440480084baf50060baf5006cbaf50048a94200c8c74200e8ab420038a44200
// ===== DATA _ZN10Multitouch11_wasPressedE_ptr @ 0x481e28 =====
// hex: 84baf50060baf5006cbaf50048a94200c8c74200e8ab420038a44200d0ae4200
// ===== DATA _ZN10Multitouch21_wasPressedThisUpdateE_ptr @ 0x481e2c =====
// hex: 60baf5006cbaf50048a94200c8c74200e8ab420038a44200d0ae420088c14200
// ===== DATA _ZN10Multitouch13_wasEdgeTouchE_ptr @ 0x481e30 =====
// hex: 6cbaf50048a94200c8c74200e8ab420038a44200d0ae420088c14200b0a44200
// ===== DATA _ZN10Multitouch28_activePointerThisUpdateListE @ 0x484014 =====
// hex: ffffffff00000000000000000000000000000000000000000000000000000000
// ===== DATA _ZN10Multitouch18_activePointerListE @ 0x484044 =====
// hex: ffffffff00000000000000000000000000000000000000000000000000000000
// ===== DATA _ZN10Multitouch6_indexE @ 0x484074 =====
// hex: ffffffff33134905b53b121fe5559a1515cd5b07ffffffff83ae83025cf83e00
// ===== DATA _ZN10Multitouch7_inputsE @ 0xf5b898 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN10Multitouch9_pointersE @ 0xf5b8a4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN10Multitouch22_wasReleasedThisUpdateE @ 0xf5ba54 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN10Multitouch21_wasPressedThisUpdateE @ 0xf5ba60 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN10Multitouch13_wasEdgeTouchE @ 0xf5ba6c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN10Multitouch12_wasReleasedE @ 0xf5ba78 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN10Multitouch11_wasPressedE @ 0xf5ba84 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN10Multitouch29_activePointerThisUpdateCountE @ 0xf5ba90 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN10Multitouch19_activePointerCountE @ 0xf5ba94 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
