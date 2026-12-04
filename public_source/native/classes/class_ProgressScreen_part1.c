// ===== _ZN14ProgressScreen16renderGameBehindEv @ 0x15cbd8 =====
int __fastcall ProgressScreen::renderGameBehind(ProgressScreen *this)
{
  return 0;
}


// ===== _ZN14ProgressScreen14setupPositionsEv @ 0x15cbdc =====
_DWORD *__fastcall ProgressScreen::setupPositions(_DWORD *this)
{
  _DWORD *v1; // r3
  int v2; // r1

  v1 = (_DWORD *)*(this + 51);
  v2 = *(this + 16) / 2 - v1[19] / 2;
  v1[18] = *(this + 17) / 2 + 42;
  v1[17] = v2;
  return this;
}


// ===== _ZN14ProgressScreen14isInGameScreenEv @ 0x15cc08 =====
int __fastcall ProgressScreen::isInGameScreen(ProgressScreen *this)
{
  return 0;
}


// ===== _ZN14ProgressScreen12feedMCOEventE8MCOEvent @ 0x15cc0c =====
void ProgressScreen::feedMCOEvent()
{
  ;
}


// ===== _ZN14ProgressScreenD2Ev @ 0x15eefc =====
// Alternative name is '_ZN14ProgressScreenD1Ev'
void __fastcall ProgressScreen::~ProgressScreen(ProgressScreen *this)
{
  BackgroundQueuePool *Instance; // r0
  void (__fastcall *v3)(char *, char *, int); // r3
  int v4; // r0

  *(_DWORD *)this = &off_428F58;
  Instance = (BackgroundQueuePool *)BackgroundQueuePool::getInstance(this);
  BackgroundQueuePool::setMainThreadHasPriority(Instance, 1);
  v3 = (void (__fastcall *)(char *, char *, int))*((_DWORD *)this + 55);
  if ( v3 )
    v3((char *)this + 212, (char *)this + 212, 3);
  v4 = *((_DWORD *)this + 51);
  if ( v4 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 4))(v4);
  *((_DWORD *)this + 51) = 0;
  Screen::~Screen((Screen *)this);
}


// ===== _ZN14ProgressScreenD0Ev @ 0x15ef4c =====
void __fastcall ProgressScreen::~ProgressScreen(ProgressScreen *this)
{
  ProgressScreen::~ProgressScreen(this);
  operator delete(this);
}


// ===== _ZN14ProgressScreenC2EbSt8functionIFvvEE @ 0x16ed50 =====
// Alternative name is '_ZN14ProgressScreenC1EbSt8functionIFvvEE'
int __fastcall ProgressScreen::ProgressScreen(int a1, char a2, int a3)
{
  int v6; // r3
  int v7; // r7
  void (__fastcall *v8)(int, int, int); // r3

  Screen::Screen((Screen *)a1);
  *(_DWORD *)(a1 + 200) = 0;
  *(_DWORD *)(a1 + 204) = 0;
  *(_DWORD *)a1 = &off_428F58;
  *(_DWORD *)(a1 + 208) = 0;
  *(_DWORD *)(a1 + 220) = 0;
  v6 = *(_DWORD *)(a3 + 8);
  if ( v6 )
  {
    v7 = *(_DWORD *)(a3 + 12);
    *(_DWORD *)(a1 + 220) = v6;
    v8 = *(void (__fastcall **)(int, int, int))(a3 + 8);
    *(_DWORD *)(a1 + 224) = v7;
    v8(a1 + 212, a3, 2);
  }
  *(_BYTE *)(a1 + 229) = a2;
  *(_BYTE *)(a1 + 228) = 0;
  return a1;
}


// ===== _ZN14ProgressScreen10exitScreenEv @ 0x16ee00 =====
int __fastcall ProgressScreen::exitScreen(ProgressScreen *this)
{
  BackgroundQueuePool *v1; // r0
  BackgroundQueuePool *Instance; // r0

  v1 = (BackgroundQueuePool *)(*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 19) + 132))(
                                *((_DWORD *)this + 19),
                                1);
  Instance = (BackgroundQueuePool *)BackgroundQueuePool::getInstance(v1);
  return BackgroundQueuePool::setMainThreadHasPriority(Instance, 1);
}


// ===== _ZN14ProgressScreen15handleBackEventEb @ 0x16ee1c =====
char *__fastcall ProgressScreen::handleBackEvent(ProgressScreen *this, int a2)
{
  if ( a2 || !ProgressScreen::_isInCancellableState(this) )
    return (char *)&dword_0 + 1;
  ProgressScreen::exitScreen(this);
  return (_BYTE *)(&dword_0 + 1);
}


// ===== _ZN14ProgressScreen13buttonClickedEP6Button @ 0x16ee38 =====
int __fastcall ProgressScreen::buttonClicked(int this, Button *a2)
{
  ProgressScreen *v2; // r4

  v2 = (ProgressScreen *)this;
  if ( *(Button **)(this + 204) == a2 )
  {
    this = ProgressScreen::_isInCancellableState((ProgressScreen *)this);
    if ( this )
      return ProgressScreen::exitScreen(v2);
  }
  return this;
}


// ===== _ZN14ProgressScreen18getProgressMessageEv @ 0x16ee58 =====
int *__fastcall ProgressScreen::getProgressMessage(ProgressScreen *this)
{
  int *v3; // r5
  int *v4; // r2
  int v5; // r3
  int v6; // t1
  void *v7; // r0
  void *v8; // r0
  void *v9; // r0
  int *v10; // r5
  int *v11; // r2
  int v12; // r3
  int v13; // t1
  void *v14; // r0
  void *v15; // r0
  void *v16; // r0
  int *v17; // r5
  int *v18; // r2
  int v19; // r3
  int v20; // t1
  void *v21; // r0
  void *v22; // r0
  void *v23; // r0
  int *v24; // r5
  int *v25; // r2
  int v26; // r3
  int v27; // t1
  void *v28; // r0
  void *v29; // r0
  void *v30; // r0
  int *v31; // r5
  int *v32; // r7
  int v33; // r3
  int v34; // t1
  void *v35; // r0
  void *v36; // r0
  void *v37; // r0
  unsigned int *v38; // r3
  int v39; // r1
  unsigned int *v40; // r3
  int v41; // r1
  unsigned int *v42; // r3
  int v43; // r1
  unsigned int *v44; // r3
  int v45; // r1
  unsigned int *v46; // r3
  int v47; // r2
  unsigned int *v48; // r3
  int v49; // r2
  unsigned int *v50; // r3
  int v51; // r2
  unsigned int *v52; // r3
  int v53; // r2
  unsigned int *v54; // r3
  int v55; // r2
  unsigned int *v56; // r3
  int v57; // r2
  int *v58; // [sp+4h] [bp-20h]
  int *v59; // [sp+4h] [bp-20h]
  int *v60; // [sp+4h] [bp-20h]
  int *v61; // [sp+4h] [bp-20h]
  char v62[4]; // [sp+8h] [bp-1Ch] BYREF
  int v63; // [sp+10h] [bp-14h] BYREF
  void *v64; // [sp+14h] [bp-10h] BYREF
  int *v65; // [sp+18h] [bp-Ch]
  int v66; // [sp+1Ch] [bp-8h]

  if ( (dword_F5A858 & 1) == 0 && _cxa_guard_acquire(&dword_F5A858) )
  {
    sub_3AC20C(&v63, "progressScreen.message.locating", v62);
    v64 = 0;
    v65 = 0;
    v66 = 0;
    I18n::get(dword_F5A844, &v63, &v64);
    v3 = (int *)v64;
    v4 = v65;
    if ( v64 == v65 )
    {
      v8 = v64;
    }
    else
    {
      do
      {
        v6 = *v3++;
        v5 = v6;
        v7 = (void *)(v6 - 12);
        if ( (int *)(v6 - 12) != &dword_FAFC38 )
        {
          v42 = (unsigned int *)(v5 - 4);
          __dmb(0xFu);
          do
            v43 = __ldrex(v42);
          while ( __strex(v43 - 1, v42) );
          __dmb(0xFu);
          if ( v43 <= 0 )
          {
            v60 = v4;
            operator delete(v7);
            v4 = v60;
          }
        }
      }
      while ( v4 != v3 );
      v8 = v64;
    }
    if ( v8 )
      operator delete(v8);
    v9 = (void *)(v63 - 12);
    if ( (int *)(v63 - 12) != &dword_FAFC38 )
    {
      v54 = (unsigned int *)(v63 - 4);
      __dmb(0xFu);
      do
        v55 = __ldrex(v54);
      while ( __strex(v55 - 1, v54) );
      __dmb(0xFu);
      if ( v55 <= 0 )
        operator delete(v9);
    }
    sub_3AC20C(&v63, "progressScreen.message.building", v62);
    v64 = 0;
    v65 = 0;
    v66 = 0;
    I18n::get(&dword_F5A848, &v63, &v64);
    v10 = (int *)v64;
    v11 = v65;
    if ( v64 == v65 )
    {
      v15 = v64;
    }
    else
    {
      do
      {
        v13 = *v10++;
        v12 = v13;
        v14 = (void *)(v13 - 12);
        if ( (int *)(v13 - 12) != &dword_FAFC38 )
        {
          v40 = (unsigned int *)(v12 - 4);
          __dmb(0xFu);
          do
            v41 = __ldrex(v40);
          while ( __strex(v41 - 1, v40) );
          __dmb(0xFu);
          if ( v41 <= 0 )
          {
            v59 = v11;
            operator delete(v14);
            v11 = v59;
          }
        }
      }
      while ( v11 != v10 );
      v15 = v64;
    }
    if ( v15 )
      operator delete(v15);
    v16 = (void *)(v63 - 12);
    if ( (int *)(v63 - 12) != &dword_FAFC38 )
    {
      v52 = (unsigned int *)(v63 - 4);
      __dmb(0xFu);
      do
        v53 = __ldrex(v52);
      while ( __strex(v53 - 1, v52) );
      __dmb(0xFu);
      if ( v53 <= 0 )
        operator delete(v16);
    }
    sub_3AC20C(&v63, "progressScreen.message.waitingForRealms", v62);
    v64 = 0;
    v65 = 0;
    v66 = 0;
    I18n::get(&dword_F5A84C, &v63, &v64);
    v17 = (int *)v64;
    v18 = v65;
    if ( v64 == v65 )
    {
      v22 = v64;
    }
    else
    {
      do
      {
        v20 = *v17++;
        v19 = v20;
        v21 = (void *)(v20 - 12);
        if ( (int *)(v20 - 12) != &dword_FAFC38 )
        {
          v38 = (unsigned int *)(v19 - 4);
          __dmb(0xFu);
          do
            v39 = __ldrex(v38);
          while ( __strex(v39 - 1, v38) );
          __dmb(0xFu);
          if ( v39 <= 0 )
          {
            v58 = v18;
            operator delete(v21);
            v18 = v58;
          }
        }
      }
      while ( v18 != v17 );
      v22 = v64;
    }
    if ( v22 )
      operator delete(v22);
    v23 = (void *)(v63 - 12);
    if ( (int *)(v63 - 12) != &dword_FAFC38 )
    {
      v50 = (unsigned int *)(v63 - 4);
      __dmb(0xFu);
      do
        v51 = __ldrex(v50);
      while ( __strex(v51 - 1, v50) );
      __dmb(0xFu);
      if ( v51 <= 0 )
        operator delete(v23);
    }
    sub_3AC20C(&v63, "progressScreen.message.done", v62);
    v64 = 0;
    v65 = 0;
    v66 = 0;
    I18n::get(&dword_F5A850, &v63, &v64);
    v24 = (int *)v64;
    v25 = v65;
    if ( v64 == v65 )
    {
      v29 = v64;
    }
    else
    {
      do
      {
        v27 = *v24++;
        v26 = v27;
        v28 = (void *)(v27 - 12);
        if ( (int *)(v27 - 12) != &dword_FAFC38 )
        {
          v44 = (unsigned int *)(v26 - 4);
          __dmb(0xFu);
          do
            v45 = __ldrex(v44);
          while ( __strex(v45 - 1, v44) );
          __dmb(0xFu);
          if ( v45 <= 0 )
          {
            v61 = v25;
            operator delete(v28);
            v25 = v61;
          }
        }
      }
      while ( v25 != v24 );
      v29 = v64;
    }
    if ( v29 )
      operator delete(v29);
    v30 = (void *)(v63 - 12);
    if ( (int *)(v63 - 12) != &dword_FAFC38 )
    {
      v56 = (unsigned int *)(v63 - 4);
      __dmb(0xFu);
      do
        v57 = __ldrex(v56);
      while ( __strex(v57 - 1, v56) );
      __dmb(0xFu);
      if ( v57 <= 0 )
        operator delete(v30);
    }
    sub_3AC20C(&v63, "disconnectionScreen.disconnected", v62);
    v64 = 0;
    v65 = 0;
    v66 = 0;
    I18n::get(&dword_F5A854, &v63, &v64);
    v31 = (int *)v64;
    v32 = v65;
    if ( v64 == v65 )
    {
      v36 = v64;
    }
    else
    {
      do
      {
        v34 = *v31++;
        v33 = v34;
        v35 = (void *)(v34 - 12);
        if ( (int *)(v34 - 12) != &dword_FAFC38 )
        {
          v46 = (unsigned int *)(v33 - 4);
          __dmb(0xFu);
          do
            v47 = __ldrex(v46);
          while ( __strex(v47 - 1, v46) );
          __dmb(0xFu);
          if ( v47 <= 0 )
            operator delete(v35);
        }
      }
      while ( v32 != v31 );
      v36 = v64;
    }
    if ( v36 )
      operator delete(v36);
    v37 = (void *)(v63 - 12);
    if ( (int *)(v63 - 12) != &dword_FAFC38 )
    {
      v48 = (unsigned int *)(v63 - 4);
      __dmb(0xFu);
      do
        v49 = __ldrex(v48);
      while ( __strex(v49 - 1, v48) );
      __dmb(0xFu);
      if ( v49 <= 0 )
        operator delete(v37);
    }
    _cxa_guard_release(&dword_F5A858);
    sub_368904(0, (void (*)(void *))sub_161AB4);
  }
  return &dword_F5A844[ProgressScreen::_loadingState(this)];
}


// ===== _ZN14ProgressScreen4tickEv @ 0x1808d8 =====
void __fastcall ProgressScreen::tick(ProgressScreen *this)
{
  int *v2; // r7
  int v3; // r0
  MinecraftClient *v4; // r7
  Screen *v5; // r8
  void *v6; // r0
  unsigned int *v7; // r3
  int v8; // r2
  int v9; // [sp+0h] [bp-20h] BYREF
  int v10; // [sp+8h] [bp-18h] BYREF
  int v11[2]; // [sp+Ch] [bp-14h] BYREF
  void (__fastcall *v12)(int *, int *, int); // [sp+14h] [bp-Ch]

  if ( *((_BYTE *)this + 228) )
  {
    if ( *((_DWORD *)this + 55) )
    {
      v2 = (int *)((char *)this + 212);
      (*((void (__fastcall **)(char *))this + 56))((char *)this + 212);
      v12 = 0;
      std::function<void ()(void)>::operator=(v2, v11);
      if ( v12 )
        v12(v11, v11, 3);
    }
  }
  v3 = ProgressScreen::_loadingState(this);
  switch ( v3 )
  {
    case 3:
      MinecraftClient::setScreen(*((MinecraftClient **)this + 19), 0);
      break;
    case 4:
      v4 = (MinecraftClient *)*((_DWORD *)this + 19);
      sub_3AC20C(&v10, "progressScreen.cantConnect", &v9);
      v5 = (Screen *)operator new(0xD0u);
      DisconnectionScreen::DisconnectionScreen(v5, &v10);
      MinecraftClient::setScreen(v4, v5);
      v6 = (void *)(v10 - 12);
      if ( (int *)(v10 - 12) != &dword_FAFC38 )
      {
        v7 = (unsigned int *)(v10 - 4);
        __dmb(0xFu);
        do
          v8 = __ldrex(v7);
        while ( __strex(v8 - 1, v7) );
        __dmb(0xFu);
        if ( v8 <= 0 )
          operator delete(v6);
      }
      break;
    case 0:
      ++*((_DWORD *)this + 52);
      break;
  }
}


// ===== _ZN14ProgressScreen4initEv @ 0x18813c =====
int __fastcall ProgressScreen::init(ProgressScreen *this)
{
  Touch::TButton *v2; // r7
  void *v3; // r0
  int v4; // r0
  Touch::TButton *v5; // r0
  Touch::StartMenuScreen *v6; // r0
  int *v7; // r3
  int *v8; // r1
  int v9; // r2
  BackgroundQueuePool *v10; // r0
  BackgroundQueuePool *Instance; // r0
  unsigned int *v13; // r3
  int v14; // r2
  char v15[4]; // [sp+10h] [bp-Ch] BYREF
  int v16[2]; // [sp+14h] [bp-8h] BYREF

  sub_3AC20C(v16, "gui.cancel", v15);
  v2 = (Touch::TButton *)operator new(0xB0u);
  Touch::TButton::TButton(v2, 0, v16, 0, 0, 0x7FFFFFFF);
  v3 = (void *)(v16[0] - 12);
  if ( (int *)(v16[0] - 12) != &dword_FAFC38 )
  {
    v13 = (unsigned int *)(v16[0] - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v3);
  }
  v4 = *((_DWORD *)this + 51);
  *((_DWORD *)this + 51) = v2;
  if ( v4 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 4))(v4);
    v5 = (Touch::TButton *)*((_DWORD *)this + 51);
  }
  else
  {
    v5 = v2;
  }
  Touch::TButton::init(v5, *((MinecraftClient **)this + 19));
  v7 = (int *)*((_DWORD *)this + 21);
  v8 = (int *)*((_DWORD *)this + 22);
  v9 = *((_DWORD *)this + 51);
  v16[0] = v9;
  if ( v7 == v8 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)this + 20, v16);
  }
  else
  {
    if ( v7 )
    {
      *v7 = v9;
      v7 = (int *)*((_DWORD *)this + 21);
    }
    *((_DWORD *)this + 21) = v7 + 1;
  }
  v10 = (BackgroundQueuePool *)Touch::StartMenuScreen::chooseRandomSplash(v6);
  Instance = (BackgroundQueuePool *)BackgroundQueuePool::getInstance(v10);
  return BackgroundQueuePool::setMainThreadHasPriority(Instance, 0);
}


// ===== _ZN14ProgressScreen6renderEiif @ 0x194f8c =====
void __fastcall ProgressScreen::render(ProgressScreen *this, int a2, int a3, float a4)
{
  int v6; // r4
  bool v7; // r0
  void (__fastcall *v8)(ProgressScreen *, _DWORD); // r3
  int *v9; // r4
  int *v10; // r3
  int v11; // r1
  int v12; // t1
  void *v13; // r0
  void *v14; // r0
  void *v15; // r0
  int v16; // r4
  int LineLength; // r0
  int *ProgressMessage; // r7
  int v19; // r0
  int v20; // s16
  int v21; // r4
  int v22; // s17
  void *v23; // r0
  double v24; // r0
  int v25; // r7
  char *v26; // r0
  unsigned int *v27; // r3
  int v28; // r2
  LocalPlayer *v29; // r0
  float v30; // r0
  unsigned int *v31; // r1
  int v32; // r2
  unsigned int *v33; // r3
  int v34; // r2
  unsigned int *v35; // r3
  int v36; // r2
  int v37; // [sp+1Ch] [bp-30h]
  int *v38; // [sp+1Ch] [bp-30h]
  char v41[4]; // [sp+2Ch] [bp-20h] BYREF
  char v42[4]; // [sp+30h] [bp-1Ch] BYREF
  int v43; // [sp+34h] [bp-18h] BYREF
  int v44; // [sp+38h] [bp-14h] BYREF
  void *v45; // [sp+3Ch] [bp-10h] BYREF
  int *v46; // [sp+40h] [bp-Ch]
  int v47; // [sp+44h] [bp-8h]

  *((_BYTE *)this + 228) = 1;
  v6 = *((_DWORD *)this + 51);
  v7 = ProgressScreen::_isInCancellableState(this);
  v8 = *(void (__fastcall **)(ProgressScreen *, _DWORD))(*(_DWORD *)this + 52);
  *(_BYTE *)(v6 + 65) = v7;
  v8(this, 0);
  if ( ProgressScreen::_loadingState(this) == 1
    && (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 176))(*((_DWORD *)this + 19)) )
  {
    v29 = (LocalPlayer *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 176))(*((_DWORD *)this + 19));
    v30 = COERCE_FLOAT(LocalPlayer::getPreloadingProgress(v29));
    Screen::renderProgressBar((Screen *)this, v30 * 100.0);
  }
  sub_3AC20C(&v44, "progressScreen.generating", v41);
  v45 = 0;
  v46 = 0;
  v47 = 0;
  I18n::get(&v43, &v44, &v45);
  v9 = (int *)v45;
  v10 = v46;
  if ( v45 == v46 )
  {
    v14 = v45;
  }
  else
  {
    do
    {
      v12 = *v9++;
      v11 = v12;
      v13 = (void *)(v12 - 12);
      if ( (int *)(v12 - 12) != &dword_FAFC38 )
      {
        v31 = (unsigned int *)(v11 - 4);
        __dmb(0xFu);
        do
          v32 = __ldrex(v31);
        while ( __strex(v32 - 1, v31) );
        __dmb(0xFu);
        if ( v32 <= 0 )
        {
          v38 = v10;
          operator delete(v13);
          v10 = v38;
        }
      }
    }
    while ( v10 != v9 );
    v14 = v45;
  }
  if ( v14 )
    operator delete(v14);
  v15 = (void *)(v44 - 12);
  if ( (int *)(v44 - 12) != &dword_FAFC38 )
  {
    v33 = (unsigned int *)(v44 - 4);
    __dmb(0xFu);
    do
      v34 = __ldrex(v33);
    while ( __strex(v34 - 1, v33) );
    __dmb(0xFu);
    if ( v34 <= 0 )
      operator delete(v15);
  }
  v16 = *((_DWORD *)this + 16);
  v37 = *(_DWORD *)(*((_DWORD *)this + 19) + 312);
  LineLength = Font::getLineLength(v37, &v43);
  Font::drawShadow(v37, &v43, (float)((v16 - LineLength) / 2), (float)(*((_DWORD *)this + 17) / 2 - 20), &Color::WHITE);
  ProgressMessage = ProgressScreen::getProgressMessage(this);
  v19 = Font::getLineLength(*(_DWORD *)(*((_DWORD *)this + 19) + 312), ProgressMessage);
  v20 = *((_DWORD *)this + 17) / 2 + 4;
  v21 = v19;
  v22 = (*((_DWORD *)this + 16) - v19) / 2;
  Font::drawShadow(*(_DWORD *)(*((_DWORD *)this + 19) + 312), ProgressMessage, (float)v22, (float)v20, &Color::WHITE);
  if ( ProgressScreen::_isInCancellableState(this) )
  {
    LODWORD(v24) = getTimeS();
    v25 = *(_DWORD *)(*((_DWORD *)this + 19) + 312);
    sub_3AC20C(&v45, *((_DWORD *)&unk_426D58 + (int)(v24 * 5.5) % 4 + 13), v42);
    ScreenRenderer::drawCenteredString((int)this + 4, v25, (int)&v45, v22 + v21 + 6, *(float *)&v20, (int)&Color::WHITE);
    v26 = (char *)v45 - 12;
    if ( (char *)v45 - 12 != (char *)&dword_FAFC38 )
    {
      v27 = (unsigned int *)((char *)v45 - 4);
      __dmb(0xFu);
      do
        v28 = __ldrex(v27);
      while ( __strex(v28 - 1, v27) );
      __dmb(0xFu);
      if ( v28 <= 0 )
        operator delete(v26);
    }
  }
  Screen::render((Screen *)this, a2, a3, a4);
  v23 = (void *)(v43 - 12);
  if ( (int *)(v43 - 12) != &dword_FAFC38 )
  {
    v35 = (unsigned int *)(v43 - 4);
    __dmb(0xFu);
    do
      v36 = __ldrex(v35);
    while ( __strex(v36 - 1, v35) );
    __dmb(0xFu);
    if ( v36 <= 0 )
      operator delete(v23);
  }
}


// ===== DATA _ZTV14ProgressScreen @ 0x428f50 =====
// hex: 0000000000000000fdee15004def15008d4f19003d811800ddcb1500b1002e00
// ===== DATA _ZTV14ProgressScreen_ptr @ 0x48167c =====
// hex: 508f4200d409fa0000904200e80c440080b54300e8914200109a4200387b4200
