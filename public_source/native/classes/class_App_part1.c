// ===== _ZN3App13audioEngineOnEv @ 0x1c1580 =====
void __fastcall App::audioEngineOn(App *this)
{
  ;
}


// ===== _ZN3App14audioEngineOffEv @ 0x1c1584 =====
void __fastcall App::audioEngineOff(App *this)
{
  ;
}


// ===== _ZN3App9muteAudioEv @ 0x1c1588 =====
void __fastcall App::muteAudio(App *this)
{
  ;
}


// ===== _ZN3App11unMuteAudioEv @ 0x1c158c =====
void __fastcall App::unMuteAudio(App *this)
{
  ;
}


// ===== _ZN3App7destroyEv @ 0x1c1590 =====
void __fastcall App::destroy(App *this)
{
  ;
}


// ===== _ZN3App9loadStateEPvi @ 0x1c1594 =====
void __fastcall App::loadState(App *this, void *a2, int a3)
{
  ;
}


// ===== _ZN3App9saveStateEPPvPi @ 0x1c1598 =====
int __fastcall App::saveState(App *this, void **a2, int *a3)
{
  return 0;
}


// ===== _ZN3App14useTouchscreenEv @ 0x1c159c =====
int __fastcall App::useTouchscreen(App *this)
{
  return 1;
}


// ===== _ZN3App14setTextboxTextERKSs @ 0x1c15a0 =====
void App::setTextboxText()
{
  ;
}


// ===== _ZN3App4drawEv @ 0x1c15a4 =====
void __fastcall App::draw(App *this)
{
  ;
}


// ===== _ZN3App6updateEv @ 0x1c15a8 =====
void __fastcall App::update(App *this)
{
  ;
}


// ===== _ZN3App7setSizeEiif @ 0x1c15ac =====
void __fastcall App::setSize(App *this, int a2, int a3, float a4)
{
  ;
}


// ===== _ZN3App4quitEv @ 0x1c15b0 =====
int __fastcall App::quit(int this)
{
  *(_BYTE *)(this + 9) = 1;
  return this;
}


// ===== _ZN3App10wantToQuitEv @ 0x1c15b8 =====
int __fastcall App::wantToQuit(App *this)
{
  return *((unsigned __int8 *)this + 9);
}


// ===== _ZN3App10handleBackEb @ 0x1c15bc =====
int __fastcall App::handleBack(App *this, bool a2)
{
  return 0;
}


// ===== _ZN3App10handleBackEv @ 0x1c15c0 =====
void __fastcall App::handleBack(App *this)
{
  ;
}


// ===== _ZN3App4initEv @ 0x1c15c4 =====
void __fastcall App::init(App *this)
{
  ;
}


// ===== _ZN3App8platformEv @ 0x1c1de8 =====
int __fastcall App::platform(App *this)
{
  int result; // r0

  result = *((_DWORD *)this + 3);
  if ( result )
    return *(_DWORD *)(result + 16);
  return result;
}


// ===== _ZN3AppD2Ev @ 0x1cac14 =====
// Alternative name is '_ZN3AppD1Ev'
void __fastcall App::~App(App *this)
{
  _DWORD *v1; // r4
  _DWORD *v2; // r5
  int *v4; // r0
  void *v5; // r0
  unsigned int *v6; // r2
  int v7; // r1

  v1 = (_DWORD *)*((_DWORD *)this + 4);
  v2 = (_DWORD *)*((_DWORD *)this + 5);
  *(_DWORD *)this = &off_431A80;
  if ( v1 == v2 )
  {
    v5 = v1;
  }
  else
  {
    do
    {
      v4 = (int *)(*v1 - 12);
      if ( v4 != &dword_FAFC38 )
      {
        v6 = (unsigned int *)(*v1 - 4);
        __dmb(0xFu);
        do
          v7 = __ldrex(v6);
        while ( __strex(v7 - 1, v6) );
        __dmb(0xFu);
        if ( v7 <= 0 )
          operator delete(v4);
      }
      v1 += 4;
    }
    while ( v2 != v1 );
    v5 = (void *)*((_DWORD *)this + 4);
  }
  if ( v5 )
    operator delete(v5);
  AppPlatformListener::~AppPlatformListener(this);
}


// ===== _ZN3AppD0Ev @ 0x1caea8 =====
void __fastcall App::~App(App *this)
{
  _DWORD *v1; // r4
  _DWORD *v2; // r5
  int *v4; // r0
  void *v5; // r0
  unsigned int *v6; // r2
  int v7; // r1

  v1 = (_DWORD *)*((_DWORD *)this + 4);
  v2 = (_DWORD *)*((_DWORD *)this + 5);
  *(_DWORD *)this = &off_431A80;
  if ( v1 == v2 )
  {
    v5 = v1;
  }
  else
  {
    do
    {
      v4 = (int *)(*v1 - 12);
      if ( v4 != &dword_FAFC38 )
      {
        v6 = (unsigned int *)(*v1 - 4);
        __dmb(0xFu);
        do
          v7 = __ldrex(v6);
        while ( __strex(v7 - 1, v6) );
        __dmb(0xFu);
        if ( v7 <= 0 )
          operator delete(v4);
      }
      v1 += 4;
    }
    while ( v2 != v1 );
    v5 = (void *)*((_DWORD *)this + 4);
  }
  if ( v5 )
    operator delete(v5);
  AppPlatformListener::~AppPlatformListener(this);
  operator delete(this);
}


// ===== _ZN3AppC2EiPPc @ 0x1d984c =====
// Alternative name is '_ZN3AppC1EiPPc'
void __fastcall App::App(App *this, _DWORD *a2, char **a3)
{
  _DWORD *v6; // r4
  char **v7; // r8
  const char *v8; // t1
  size_t v9; // r0
  _DWORD *v10; // r8
  _DWORD *v11; // r7
  void *v12; // r2
  int v13; // r3
  int *v14; // r0
  _DWORD *v15; // r4
  _DWORD *v16; // r7
  int *v17; // r0
  void *v18; // r0
  int *v19; // r0
  unsigned int *v20; // r2
  int v21; // r1
  unsigned int *v22; // r2
  int v23; // r1
  unsigned int *v24; // r3
  int v25; // r2
  int *v26; // [sp+8h] [bp-14h] BYREF
  void *v27; // [sp+Ch] [bp-10h] BYREF
  void *v28; // [sp+10h] [bp-Ch]
  int v29; // [sp+14h] [bp-8h]

  AppPlatformListener::AppPlatformListener(this, 0);
  v6 = 0;
  *((_BYTE *)this + 8) = 0;
  *((_BYTE *)this + 9) = 0;
  *(_DWORD *)this = &off_431A80;
  v7 = a3 - 1;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  v26 = &dword_FAFC44;
  if ( (int)a2 > 0 )
  {
    do
    {
      v8 = v7[1];
      ++v7;
      v6 = (_DWORD *)((char *)v6 + 1);
      v9 = strlen(v8);
      sub_3AB500(&v26, v8, v9);
      sub_3AB500(&v26, " ", 1);
    }
    while ( v6 != a2 );
  }
  Token::tokenize(&v27);
  v10 = (_DWORD *)*((_DWORD *)this + 4);
  v11 = (_DWORD *)*((_DWORD *)this + 5);
  v12 = v28;
  v13 = v29;
  *((_DWORD *)this + 4) = v27;
  if ( v10 != v11 )
    v6 = v10;
  *((_DWORD *)this + 5) = v12;
  *((_DWORD *)this + 6) = v13;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  if ( v10 != v11 )
  {
    do
    {
      v14 = (int *)(*v6 - 12);
      if ( v14 != &dword_FAFC38 )
      {
        v20 = (unsigned int *)(*v6 - 4);
        __dmb(0xFu);
        do
          v21 = __ldrex(v20);
        while ( __strex(v21 - 1, v20) );
        __dmb(0xFu);
        if ( v21 <= 0 )
          operator delete(v14);
      }
      v6 += 4;
    }
    while ( v11 != v6 );
  }
  if ( v10 )
    operator delete(v10);
  v15 = v27;
  v16 = v28;
  if ( v27 == v28 )
  {
    v18 = v27;
  }
  else
  {
    do
    {
      v17 = (int *)(*v15 - 12);
      if ( v17 != &dword_FAFC38 )
      {
        v22 = (unsigned int *)(*v15 - 4);
        __dmb(0xFu);
        do
          v23 = __ldrex(v22);
        while ( __strex(v23 - 1, v22) );
        __dmb(0xFu);
        if ( v23 <= 0 )
          operator delete(v17);
      }
      v15 += 4;
    }
    while ( v16 != v15 );
    v18 = v27;
  }
  if ( v18 )
    operator delete(v18);
  v19 = v26 - 3;
  if ( v26 - 3 != &dword_FAFC38 )
  {
    v24 = (unsigned int *)(v26 - 1);
    __dmb(0xFu);
    do
      v25 = __ldrex(v24);
    while ( __strex(v25 - 1, v24) );
    __dmb(0xFu);
    if ( v25 <= 0 )
      operator delete(v19);
  }
}


// ===== _ZN3App23getCommandLineParameterERKSs @ 0x1d99dc =====
int __fastcall App::getCommandLineParameter(int a1, const void **a2)
{
  int v3; // r3
  int v5; // r1
  int i; // r4
  int v7; // r0
  _DWORD *v8; // r0
  size_t v9; // r2

  v3 = *(_DWORD *)(a1 + 16);
  v5 = *(_DWORD *)(a1 + 20);
  if ( v5 - v3 > 31 )
  {
    for ( i = 0; ((v5 - v3) >> 4) - 1 > i; ++i )
    {
      v7 = v3 + 16 * i;
      if ( *(_DWORD *)(v7 + 8) != 1 )
      {
        v8 = *(_DWORD **)Token::getText(v7, &Util::EMPTY_STRING);
        v9 = *(v8 - 3);
        if ( v9 == *((_DWORD *)*a2 - 3) && !memcmp(v8, *a2, v9) )
          return *(_DWORD *)(a1 + 16) + 16 * (i + 1);
        v3 = *(_DWORD *)(a1 + 16);
        v5 = *(_DWORD *)(a1 + 20);
      }
    }
  }
  return 0;
}


// ===== _ZN3App13changeContextER10AppContext @ 0x1d9a4c =====
int __fastcall App::changeContext(int a1, int a2)
{
  *(_DWORD *)(a1 + 12) = a2;
  return AppPlatform::_fireAppResumed((AppPlatform *)AppPlatform::_singleton);
}


// ===== _ZN3App4initER10AppContext @ 0x1d9a64 =====
int __fastcall App::init(int *a1, int a2)
{
  int v2; // r3

  v2 = *a1;
  a1[3] = a2;
  (*(void (**)(void))(v2 + 100))();
  *((_BYTE *)a1 + 8) = 1;
  return AppPlatformListener::initListener((AppPlatformListener *)a1, 0.0);
}


// ===== DATA _ZTV3App @ 0x431a78 =====
// hex: 000000000000000015ac1c00a9ae1c0089c4150095141c008dc4150091c41500
// ===== DATA _ZTV3App_ptr @ 0x482164 =====
// hex: 781a4300a0f94200c0b843003022430090e04200a0e34300a8e14200c8f64200
