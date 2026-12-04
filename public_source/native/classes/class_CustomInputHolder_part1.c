// ===== _ZN17CustomInputHolderD2Ev @ 0x1c15cc =====
// Alternative name is '_ZN17CustomInputHolderD1Ev'
void __fastcall CustomInputHolder::~CustomInputHolder(CustomInputHolder *this)
{
  int v2; // r0
  int v3; // r0
  int v4; // r0

  v2 = *((_DWORD *)this + 4);
  *(_DWORD *)this = &off_42D230;
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  v3 = *((_DWORD *)this + 5);
  if ( v3 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 4))(v3);
  v4 = *((_DWORD *)this + 6);
  if ( v4 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 4))(v4);
  *(_DWORD *)this = &off_4278D0;
}


// ===== _ZN17CustomInputHolder12getMoveInputEv @ 0x1c1614 =====
int __fastcall CustomInputHolder::getMoveInput(CustomInputHolder *this)
{
  return *((_DWORD *)this + 4);
}


// ===== _ZN17CustomInputHolder12getTurnInputEv @ 0x1c1618 =====
int __fastcall CustomInputHolder::getTurnInput(CustomInputHolder *this)
{
  return *((_DWORD *)this + 5);
}


// ===== _ZN17CustomInputHolder13getBuildInputEv @ 0x1c161c =====
int __fastcall CustomInputHolder::getBuildInput(CustomInputHolder *this)
{
  return *((_DWORD *)this + 6);
}


// ===== _ZN17CustomInputHolderD0Ev @ 0x1c8910 =====
void __fastcall CustomInputHolder::~CustomInputHolder(CustomInputHolder *this)
{
  int v2; // r0
  int v3; // r0
  int v4; // r0

  v2 = *((_DWORD *)this + 4);
  *(_DWORD *)this = &off_42D230;
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  v3 = *((_DWORD *)this + 5);
  if ( v3 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 4))(v3);
  v4 = *((_DWORD *)this + 6);
  if ( v4 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 4))(v4);
  *(_DWORD *)this = &off_4278D0;
  operator delete(this);
}


// ===== DATA _ZTV17CustomInputHolder @ 0x42d228 =====
// hex: 0000000000000000cd151c0011891c0039c4150021c41500f5e4150035c41500
// ===== DATA _ZTV17CustomInputHolder_ptr @ 0x482090 =====
// hex: 28d24200e0d24200f8d24200d8814300accbf900c0cbf900a8cbf9004cccf900
