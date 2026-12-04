// ===== _ZN11InputHolderD2Ev @ 0x15c408 =====
// Alternative name is '_ZN11InputHolderD1Ev'
void __fastcall InputHolder::~InputHolder(InputHolder *this)
{
  *(_DWORD *)this = &off_4278D0;
}


// ===== _ZN11InputHolder6renderEf @ 0x15c420 =====
int __fastcall InputHolder::render(InputHolder *this, float a2)
{
  int v3; // r0

  v3 = (*(int (__fastcall **)(InputHolder *))(*(_DWORD *)this + 24))(this);
  return (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)v3 + 12))(v3, LODWORD(a2));
}


// ===== _ZN11InputHolder13allowInteractEv @ 0x15c434 =====
int __fastcall InputHolder::allowInteract(InputHolder *this)
{
  return 1;
}


// ===== _ZN11InputHolder15onConfigChangedERK6Config @ 0x15c438 =====
int __fastcall InputHolder::onConfigChanged(int a1, int a2)
{
  int v4; // r0
  int v5; // r0
  int v6; // r0

  v4 = (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 24))(a1);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)v4 + 24))(v4, a2);
  v5 = (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 28))(a1);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)v5 + 8))(v5, a2);
  v6 = (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 32))(a1);
  return (*(int (__fastcall **)(int, int))(*(_DWORD *)v6 + 8))(v6, a2);
}


// ===== _ZN11InputHolderD0Ev @ 0x15d91c =====
void __fastcall InputHolder::~InputHolder(InputHolder *this)
{
  *(_DWORD *)this = &off_4278D0;
  operator delete(this);
}


// ===== _ZN11InputHolder12allowPickingEv @ 0x15e4f4 =====
bool __fastcall InputHolder::allowPicking(InputHolder *this)
{
  Mouse *v2; // r0
  int v3; // r1

  v2 = (Mouse *)Mouse::getX(this);
  *((float *)this + 1) = (float)(int)v2;
  *((float *)this + 2) = (float)(int)Mouse::getY(v2);
  return Mouse::getButtonState((Mouse *)((char *)&dword_0 + 1), v3) == 1;
}


// ===== DATA _ZTV11InputHolder @ 0x427910 =====
// hex: 000000000000000009c415001dd9150039c4150021c41500f5e4150035c41500
