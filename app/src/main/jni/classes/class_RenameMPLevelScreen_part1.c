// ===== _ZN19RenameMPLevelScreen4initEv @ 0x2afd14 =====
int __fastcall RenameMPLevelScreen::init(RenameMPLevelScreen *this)
{
  int v1; // r4

  v1 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 32))(*((_DWORD *)this + 19));
  (*(void (__fastcall **)(int, int))(*(_DWORD *)v1 + 84))(v1, 4);
  return (*(int (__fastcall **)(int))(*(_DWORD *)v1 + 88))(v1);
}


// ===== _ZN19RenameMPLevelScreen6renderEiif @ 0x2afd34 =====
int __fastcall RenameMPLevelScreen::render(RenameMPLevelScreen *this, int a2, int a3, float a4)
{
  return (*(int (__fastcall **)(RenameMPLevelScreen *, _DWORD, int))(*(_DWORD *)this + 52))(this, 0, a3);
}


// ===== _ZN19RenameMPLevelScreenD2Ev @ 0x2b4e3c =====
// Alternative name is '_ZN19RenameMPLevelScreenD1Ev'
void __fastcall RenameMPLevelScreen::~RenameMPLevelScreen(Screen *this)
{
  int v1; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v1 = *((_DWORD *)this + 50);
  v3 = (void *)(v1 - 12);
  this->ext_data = (XExtData *)&off_43EE70;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
  Screen::~Screen(this);
}


// ===== _ZN19RenameMPLevelScreenD0Ev @ 0x2b5654 =====
void __fastcall RenameMPLevelScreen::~RenameMPLevelScreen(Screen *this)
{
  int v1; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v1 = *((_DWORD *)this + 50);
  v3 = (void *)(v1 - 12);
  this->ext_data = (XExtData *)&off_43EE70;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
  Screen::~Screen(this);
  operator delete(this);
}


// ===== _ZN19RenameMPLevelScreenC2ERKSs @ 0x2c3a1c =====
// Alternative name is '_ZN19RenameMPLevelScreenC1ERKSs'
Screen *__fastcall RenameMPLevelScreen::RenameMPLevelScreen(Screen *a1, int a2)
{
  Screen::Screen(a1);
  a1->ext_data = (XExtData *)&off_43EE70;
  sub_3AB8DC(&a1[2].root_visual, a2);
  return a1;
}


// ===== DATA _ZTV19RenameMPLevelScreen @ 0x43ee68 =====
// hex: 00000000000000003d4e2b0055562b0035fd2a0015fd2a00c1b92d00b1002e00
// ===== DATA _ZTV19RenameMPLevelScreen_ptr @ 0x483364 =====
// hex: 68ee43001000440090e64300e0fb4300f8014400b0d64300c8d9430008d14300
