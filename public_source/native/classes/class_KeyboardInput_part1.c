// ===== _ZN13KeyboardInput6setKeyEib @ 0x252474 =====
int __fastcall KeyboardInput::setKey(int this, int a2, bool a3)
{
  _DWORD *v3; // r3
  int v4; // r3

  v3 = *(_DWORD **)(this + 28);
  if ( v3[10] == a2 )
  {
    v4 = 0;
  }
  else if ( v3[14] == a2 )
  {
    v4 = 1;
  }
  else if ( v3[12] == a2 )
  {
    v4 = 2;
  }
  else if ( v3[16] == a2 )
  {
    v4 = 3;
  }
  else if ( v3[18] == a2 )
  {
    v4 = 4;
  }
  else if ( v3[28] == a2 )
  {
    v4 = 5;
  }
  else
  {
    if ( v3[30] != a2 )
      return this;
    v4 = 6;
  }
  this += v4;
  *(_BYTE *)(this + 18) = a3;
  return this;
}


// ===== _ZN13KeyboardInput14releaseAllKeysEv @ 0x2524c8 =====
int __fastcall KeyboardInput::releaseAllKeys(KeyboardInput *this)
{
  int v1; // r5
  int (__fastcall *v2)(KeyboardInput *, _DWORD); // r4

  v1 = *(_DWORD *)this;
  *((_BYTE *)this + 18) = 0;
  *((_BYTE *)this + 19) = 0;
  *((_DWORD *)this + 1) = 0;
  *((_BYTE *)this + 20) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_BYTE *)this + 21) = 0;
  *((_BYTE *)this + 22) = 0;
  *((_BYTE *)this + 23) = 0;
  *((_BYTE *)this + 24) = 0;
  *((_BYTE *)this + 25) = 0;
  *((_BYTE *)this + 26) = 0;
  *((_BYTE *)this + 27) = 0;
  *((_BYTE *)this + 14) = 0;
  v2 = *(int (__fastcall **)(KeyboardInput *, _DWORD))(v1 + 32);
  *((_BYTE *)this + 13) = 0;
  return v2(this, 0);
}


// ===== _ZN13KeyboardInput4tickER6Player @ 0x2524f4 =====
int __fastcall KeyboardInput::tick(int this, Player *a2)
{
  int v2; // r3
  int v3; // r4
  float v4; // s15
  float v5; // s14
  int v6; // r3
  float v7; // s14

  v2 = 0;
  v3 = *(unsigned __int8 *)(this + 18);
  *(_DWORD *)(this + 4) = 0;
  *(_DWORD *)(this + 8) = 0;
  if ( v3 )
    *(_DWORD *)(this + 8) = 1065353216;
  else
    v2 = -1082130432;
  if ( *(_BYTE *)(this + 19) )
    *(_DWORD *)(this + 8) = v2;
  if ( *(_BYTE *)(this + 20) )
  {
    v4 = 1.0;
    v5 = 0.0;
    *(float *)(this + 4) = 1.0;
  }
  else
  {
    v5 = -1.0;
    v4 = 0.0;
  }
  if ( *(_BYTE *)(this + 21) )
  {
    v4 = v5;
    *(float *)(this + 4) = v5;
  }
  v6 = *(unsigned __int8 *)(this + 23);
  *(_BYTE *)(this + 16) = *(_BYTE *)(this + 22);
  *(_BYTE *)(this + 12) = v6;
  if ( v6 )
  {
    v7 = *(float *)(this + 8) * 0.3;
    *(float *)(this + 4) = v4 * 0.3;
    *(float *)(this + 8) = v7;
  }
  if ( *(_BYTE *)(this + 24) )
    return (*(int (__fastcall **)(Player *, _DWORD))(*(_DWORD *)a2 + 724))(a2, 0);
  return this;
}


// ===== _ZN13KeyboardInputD2Ev @ 0x252834 =====
// Alternative name is '_ZN13KeyboardInputD1Ev'
void __fastcall KeyboardInput::~KeyboardInput(KeyboardInput *this)
{
  *(_DWORD *)this = &off_42A488;
}


// ===== _ZN13KeyboardInputD0Ev @ 0x252a5c =====
void __fastcall KeyboardInput::~KeyboardInput(KeyboardInput *this)
{
  *(_DWORD *)this = &off_42A488;
  operator delete(this);
}


// ===== _ZN13KeyboardInputC2EP7Options @ 0x26b428 =====
// Alternative name is '_ZN13KeyboardInputC1EP7Options'
int __fastcall KeyboardInput::KeyboardInput(int result, int a2)
{
  *(_DWORD *)(result + 4) = 0;
  *(_DWORD *)(result + 8) = 0;
  *(_BYTE *)(result + 12) = 0;
  *(_BYTE *)(result + 13) = 0;
  *(_BYTE *)(result + 14) = 0;
  *(_BYTE *)(result + 15) = 0;
  *(_BYTE *)(result + 16) = 0;
  *(_BYTE *)(result + 17) = 0;
  *(_BYTE *)(result + 18) = 0;
  *(_BYTE *)(result + 19) = 0;
  *(_DWORD *)result = &off_43A618;
  *(_BYTE *)(result + 20) = 0;
  *(_BYTE *)(result + 21) = 0;
  *(_BYTE *)(result + 22) = 0;
  *(_BYTE *)(result + 23) = 0;
  *(_BYTE *)(result + 24) = 0;
  *(_BYTE *)(result + 25) = 0;
  *(_BYTE *)(result + 26) = 0;
  *(_BYTE *)(result + 27) = 0;
  *(_DWORD *)(result + 28) = a2;
  return result;
}


// ===== DATA _ZTV13KeyboardInput @ 0x43a610 =====
// hex: 0000000000000000352825005d2a2500f5242500395e190075242500c9242500
// ===== DATA _ZTV13KeyboardInput_ptr @ 0x482fc8 =====
// hex: 10a6430058a64300b809fa00a009fa00e8a643005172250000a74300a0774300
