// ===== _ZN10ChatScreen16renderGameBehindEv @ 0x196240 =====
int __fastcall ChatScreen::renderGameBehind(ChatScreen *this)
{
  return 1;
}


// ===== _ZN10ChatScreen13isPauseScreenEv @ 0x196244 =====
int __fastcall ChatScreen::isPauseScreen(ChatScreen *this)
{
  return 0;
}


// ===== _ZN10ChatScreen13isErrorScreenEv @ 0x196248 =====
int __fastcall ChatScreen::isErrorScreen(ChatScreen *this)
{
  return 0;
}


// ===== _ZN10ChatScreen14isInGameScreenEv @ 0x19624c =====
int __fastcall ChatScreen::isInGameScreen(ChatScreen *this)
{
  return 1;
}


// ===== _ZN10ChatScreen17closeOnPlayerHurtEv @ 0x196250 =====
int __fastcall ChatScreen::closeOnPlayerHurt(ChatScreen *this)
{
  return 1;
}


// ===== _ZN10ChatScreen14setTextboxTextERKSs @ 0x1969fc =====
int __fastcall ChatScreen::setTextboxText(int a1, int a2)
{
  return sub_3BE6EC(a1 + 200, a2);
}


// ===== _ZN10ChatScreenD2Ev @ 0x19dcbc =====
// Alternative name is '_ZN10ChatScreenD1Ev'
void __fastcall ChatScreen::~ChatScreen(Screen *this)
{
  int v2; // r0
  int v3; // r0
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r3
  int v8; // r2
  int v9; // r10
  int v10; // r9
  int v11; // r8
  int v12; // r4
  int v13; // r5
  int v14; // r1
  void *v15; // r0
  int v16; // r1
  void *v17; // r0
  int v18; // r1
  void *v19; // r0
  void *v20; // r0
  int v21; // r3
  void *v22; // r0
  unsigned int *v23; // r1
  int v24; // r11
  unsigned int *v25; // r1
  int v26; // r5
  unsigned int *v27; // r1
  int v28; // r11
  unsigned int *v29; // r3
  int v30; // r2
  int v31; // [sp+10h] [bp-14h]
  int v32; // [sp+10h] [bp-14h]
  int v33; // [sp+10h] [bp-14h]
  int v34; // [sp+14h] [bp-10h]
  int v35; // [sp+14h] [bp-10h]
  int v36; // [sp+14h] [bp-10h]

  v2 = *((_DWORD *)this + 52);
  this->ext_data = (XExtData *)&off_42C528;
  if ( v2 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
    *((_DWORD *)this + 52) = 0;
  }
  v3 = *((_DWORD *)this + 53);
  if ( v3 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 4))(v3);
    *((_DWORD *)this + 53) = 0;
  }
  v4 = *((_DWORD *)this + 54);
  if ( v4 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 4))(v4);
    *((_DWORD *)this + 54) = 0;
  }
  v5 = *((_DWORD *)this + 55);
  if ( v5 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
    *((_DWORD *)this + 55) = 0;
  }
  v6 = *((_DWORD *)this + 56);
  if ( v6 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v6 + 4))(v6);
    *((_DWORD *)this + 56) = 0;
  }
  v7 = *((_DWORD *)this + 57);
  v8 = *((_DWORD *)this + 58);
  if ( v7 == v8 )
  {
    v20 = (void *)*((_DWORD *)this + 57);
  }
  else
  {
    v9 = v7 + 16;
    v10 = v7 + 12;
    v11 = v7 + 8;
    v12 = *((_DWORD *)this + 57);
    do
    {
      v13 = v12 - v7;
      v14 = *(_DWORD *)(v12 - v7 + v9);
      v15 = (void *)(v14 - 12);
      if ( (int *)(v14 - 12) != &dword_FAFC38 )
      {
        v23 = (unsigned int *)(v14 - 4);
        __dmb(0xFu);
        do
          v24 = __ldrex(v23);
        while ( __strex(v24 - 1, v23) );
        __dmb(0xFu);
        if ( v24 <= 0 )
        {
          v31 = v8;
          v34 = v7;
          operator delete(v15);
          v7 = v34;
          v8 = v31;
        }
      }
      v16 = *(_DWORD *)(v13 + v10);
      v17 = (void *)(v16 - 12);
      if ( (int *)(v16 - 12) != &dword_FAFC38 )
      {
        v27 = (unsigned int *)(v16 - 4);
        __dmb(0xFu);
        do
          v28 = __ldrex(v27);
        while ( __strex(v28 - 1, v27) );
        __dmb(0xFu);
        if ( v28 <= 0 )
        {
          v33 = v8;
          v36 = v7;
          operator delete(v17);
          v7 = v36;
          v8 = v33;
        }
      }
      v18 = *(_DWORD *)(v13 + v11);
      v19 = (void *)(v18 - 12);
      if ( (int *)(v18 - 12) != &dword_FAFC38 )
      {
        v25 = (unsigned int *)(v18 - 4);
        __dmb(0xFu);
        do
          v26 = __ldrex(v25);
        while ( __strex(v26 - 1, v25) );
        __dmb(0xFu);
        if ( v26 <= 0 )
        {
          v32 = v8;
          v35 = v7;
          operator delete(v19);
          v7 = v35;
          v8 = v32;
        }
      }
      v12 += 20;
    }
    while ( v8 != v12 );
    v20 = (void *)*((_DWORD *)this + 57);
  }
  if ( v20 )
    operator delete(v20);
  v21 = *((_DWORD *)this + 50);
  v22 = (void *)(v21 - 12);
  if ( (int *)(v21 - 12) != &dword_FAFC38 )
  {
    v29 = (unsigned int *)(v21 - 4);
    __dmb(0xFu);
    do
      v30 = __ldrex(v29);
    while ( __strex(v30 - 1, v29) );
    __dmb(0xFu);
    if ( v30 <= 0 )
      operator delete(v22);
  }
  Screen::~Screen(this);
}


// ===== _ZN10ChatScreenD0Ev @ 0x19de70 =====
void __fastcall ChatScreen::~ChatScreen(Screen *this)
{
  ChatScreen::~ChatScreen(this);
  operator delete(this);
}


// ===== _ZN10ChatScreen15keyboardNewCharERKSsb @ 0x19df20 =====
void __fastcall ChatScreen::keyboardNewChar(int a1, int a2, char a3)
{
  int v3; // r7
  void *v7; // r0
  int v8; // r0
  void *v9; // r0
  unsigned int *v10; // r3
  int v11; // r2
  unsigned int *v12; // r3
  int v13; // r2
  int v14; // [sp+8h] [bp-8h] BYREF
  int v15; // [sp+Ch] [bp-4h] BYREF

  v3 = a1 + 200;
  sub_3AB8DC(&v14, a1 + 200);
  if ( *(_BYTE *)(a1 + 205) )
  {
    v8 = Util::utf8len(&v14);
    Util::utf8substring(&v15, &v14, 0, v8 - 1);
    sub_3A9DD0(&v14, &v15);
    v9 = (void *)(v15 - 12);
    if ( (int *)(v15 - 12) != &dword_FAFC38 )
    {
      v10 = (unsigned int *)(v15 - 4);
      __dmb(0xFu);
      do
        v11 = __ldrex(v10);
      while ( __strex(v11 - 1, v10) );
      __dmb(0xFu);
      if ( v11 <= 0 )
        operator delete(v9);
    }
  }
  sub_3AB378(&v14, a2);
  *(_BYTE *)(a1 + 205) = a3;
  if ( Util::utf8len(&v14) <= 160 )
    sub_3AB964(v3, &v14);
  v7 = (void *)(v14 - 12);
  if ( (int *)(v14 - 12) != &dword_FAFC38 )
  {
    v12 = (unsigned int *)(v14 - 4);
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
    __dmb(0xFu);
    if ( v13 <= 0 )
      operator delete(v7);
  }
}


// ===== _ZN10ChatScreenC2Eb @ 0x1a5284 =====
// Alternative name is '_ZN10ChatScreenC1Eb'
void __fastcall ChatScreen::ChatScreen(ChatScreen *this, int a2)
{
  Screen::Screen((Screen *)this);
  *(_DWORD *)this = &off_42C528;
  *((_BYTE *)this + 204) = 0;
  *((_BYTE *)this + 205) = 0;
  *((_DWORD *)this + 50) = &dword_FAFC44;
  *((_DWORD *)this + 52) = 0;
  *((_DWORD *)this + 54) = 0;
  *((_DWORD *)this + 55) = 0;
  *((_DWORD *)this + 56) = 0;
  *((_DWORD *)this + 57) = 0;
  *((_DWORD *)this + 58) = 0;
  *((_DWORD *)this + 59) = 0;
  if ( a2 )
    ((void (__fastcall *)(char *, const char *, int))loc_3AADD4)((char *)this + 200, "/", 1);
}


// ===== _ZN10ChatScreen16drawChatMessagesEi @ 0x1a52f0 =====
void *__fastcall ChatScreen::drawChatMessages(ChatScreen *this, int a2)
{
  int v3; // r4
  int v4; // r2
  void *result; // r0
  unsigned int v6; // r9
  int v7; // r4
  int v8; // r10
  int v9; // r8
  int **v10; // r0
  int v11; // r1
  int v12; // [sp+20h] [bp-1Ch] BYREF
  void *v13[2]; // [sp+24h] [bp-18h] BYREF
  void (__fastcall *v14)(void **, void **, int); // [sp+2Ch] [bp-10h]
  _DWORD ***(__fastcall *v15)(_DWORD ***); // [sp+30h] [bp-Ch]

  v3 = *((_DWORD *)this + 57);
  v4 = *((_DWORD *)this + 58);
  result = &_stack_chk_guard;
  v12 = a2;
  if ( v3 != v4 )
  {
    v6 = v3 + 36 + ((v4 - (v3 + 20)) & 0xFFFFFFFC);
    v7 = v3 + 16;
    do
    {
      v8 = *((_DWORD *)this + 38);
      v9 = *((_DWORD *)this + 16);
      v14 = 0;
      v10 = (int **)operator new(4u);
      *v10 = &v12;
      v13[0] = v10;
      v15 = sub_1964F8;
      v14 = (void (__fastcall *)(void **, void **, int))sub_199220;
      Font::splitLinesInBox(v8, v7, v9, v13);
      if ( v14 )
        v14(v13, v13, 3);
      v11 = v7;
      v7 += 20;
      result = (void *)Font::drawWordWrap(
                         *((_DWORD *)this + 38),
                         v11,
                         0x40000000,
                         COERCE_INT((float)v12),
                         (float)*((int *)this + 16),
                         (Color *)&Color::WHITE,
                         1,
                         0);
    }
    while ( v7 != v6 );
  }
  return result;
}


// ===== _ZN10ChatScreen26updateToggleKeyboardButtonEv @ 0x1a53e0 =====
void __fastcall ChatScreen::updateToggleKeyboardButton(ChatScreen *this)
{
  bool v2; // zf
  int v3; // r0
  int v4; // r4
  int v5; // r3
  int v6; // r4
  float v7; // s14
  float v8; // s15
  int v9; // r3
  int v10; // r1
  int v11; // r2
  void *v12; // r0
  unsigned int *v13; // r2
  int v14; // r3
  _DWORD v15[3]; // [sp+8h] [bp-28h] BYREF
  int v16; // [sp+14h] [bp-1Ch]
  int v17; // [sp+18h] [bp-18h]
  int v18; // [sp+1Ch] [bp-14h]
  int v19; // [sp+20h] [bp-10h]
  int v20; // [sp+24h] [bp-Ch]
  int v21; // [sp+28h] [bp-8h]
  char v22; // [sp+2Ch] [bp-4h]

  v15[1] = 0;
  v15[2] = 0;
  v15[0] = &dword_FAFC44;
  v18 = 0;
  v19 = 0;
  v16 = 1098907648;
  v17 = 1098907648;
  v22 = 0;
  v20 = 1;
  v21 = 1;
  ((void (__fastcall *)(_DWORD *, const char *, int))loc_3AADD4)(v15, "gui/spritesheet.png", 19);
  v2 = *((_BYTE *)this + 204) == 0;
  v3 = *((_DWORD *)this + 55);
  if ( *((_BYTE *)this + 204) )
    v4 = 8;
  else
    v4 = 11;
  if ( *((_BYTE *)this + 204) )
    v5 = 12;
  else
    v5 = 13;
  v21 = v4;
  if ( v2 )
    v6 = 0;
  else
    v6 = 9;
  v20 = v5;
  v22 = 1;
  v18 = 36;
  v19 = v6;
  v7 = 8.0;
  v8 = 12.0;
  if ( v2 )
    v7 = 11.0;
  v17 = LODWORD(v7);
  if ( v2 )
    v8 = 13.0;
  v16 = LODWORD(v8);
  ImageButton::setImageDef(v3, v15, 0);
  if ( !*((_BYTE *)this + 204) || MinecraftClient::useController(*((MinecraftClient **)this + 19)) )
  {
    v9 = *((_DWORD *)this + 55);
    v10 = *((_DWORD *)this + 17) - *(_DWORD *)(v9 + 80);
  }
  else
  {
    v9 = *((_DWORD *)this + 55);
    v10 = *((_DWORD *)this + 17) / 2 - *(_DWORD *)(v9 + 80);
  }
  v11 = v15[0];
  *(_DWORD *)(v9 + 72) = v10;
  v12 = (void *)(v11 - 12);
  if ( (int *)(v11 - 12) != &dword_FAFC38 )
  {
    v13 = (unsigned int *)(v11 - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v12);
  }
}


// ===== _ZN10ChatScreen14setupPositionsEv @ 0x1a54ec =====
int __fastcall ChatScreen::setupPositions(ChatScreen *this)
{
  _DWORD *v1; // r2
  _DWORD *v3; // r3
  int v4; // r6
  int v5; // r5
  int v6; // r2
  int result; // r0

  v1 = (_DWORD *)*((_DWORD *)this + 55);
  v3 = (_DWORD *)*((_DWORD *)this + 56);
  v4 = *((_DWORD *)this + 17);
  v5 = *((_DWORD *)this + 16);
  v1[19] = 20;
  v1[20] = 20;
  v5 -= 20;
  v1[17] = v5;
  v3[17] = v5;
  v6 = v1[17];
  v3[20] = 20;
  v3[19] = 0;
  v3[17] = v6;
  v3[18] = v4 / 2 - 20;
  ChatScreen::updateToggleKeyboardButton(this);
  ImageWithBackground::setSize(
    *((ImageWithBackground **)this + 55),
    (float)*(int *)(*((_DWORD *)this + 55) + 76),
    (float)*(int *)(*((_DWORD *)this + 55) + 80));
  ImageWithBackground::setSize(
    *((ImageWithBackground **)this + 56),
    (float)*(int *)(*((_DWORD *)this + 56) + 76),
    (float)*(int *)(*((_DWORD *)this + 56) + 80));
  result = MinecraftClient::getGui(*((MinecraftClient **)this + 19));
  *(_BYTE *)(result + 572) = 1;
  return result;
}


// ===== _ZN10ChatScreen24updateKeyboardVisibilityEv @ 0x1a557c =====
int __fastcall ChatScreen::updateKeyboardVisibility(ChatScreen *this)
{
  int v2; // r0
  int result; // r0
  int v4; // r0

  if ( *((_BYTE *)this + 204) )
  {
    v4 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 32))(*((_DWORD *)this + 19));
    (*(void (__fastcall **)(int, char *, int, _DWORD))(*(_DWORD *)v4 + 28))(v4, (char *)this + 200, 160, 0);
    ChatScreen::updateToggleKeyboardButton(this);
    result = GuiElement::setActiveAndVisibility(*((_DWORD *)this + 56), 1, 1);
    *(_BYTE *)(*((_DWORD *)this + 54) + 64) = 0;
  }
  else
  {
    MinecraftClient::resetInput(this);
    v2 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 32))(*((_DWORD *)this + 19));
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 32))(v2);
    ChatScreen::updateToggleKeyboardButton(this);
    result = GuiElement::setActiveAndVisibility(*((_DWORD *)this + 56), 0, 0);
    *(_BYTE *)(*((_DWORD *)this + 54) + 64) = 1;
  }
  return result;
}


// ===== _ZN10ChatScreen7removedEv @ 0x1a55ec =====
int __fastcall ChatScreen::removed(MinecraftClient **this)
{
  *(_BYTE *)(MinecraftClient::getGui(*(this + 19)) + 572) = 0;
  *((_BYTE *)this + 204) = 0;
  return ChatScreen::updateKeyboardVisibility((ChatScreen *)this);
}


// ===== _ZN10ChatScreen11closeWindowEv @ 0x1a560c =====
int __fastcall ChatScreen::closeWindow(ChatScreen *this)
{
  int v2; // r0

  v2 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 32))(*((_DWORD *)this + 19));
  (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 32))(v2);
  return MinecraftClient::setScreen(*((MinecraftClient **)this + 19), 0);
}


// ===== _ZN10ChatScreen15handleBackEventEb @ 0x1a562c =====
char *__fastcall ChatScreen::handleBackEvent(ChatScreen *this, int a2)
{
  if ( a2 )
    return (char *)&dword_0 + 1;
  if ( !*((_BYTE *)this + 204) )
  {
    ChatScreen::closeWindow(this);
    return (char *)&dword_0 + 1;
  }
  *((_BYTE *)this + 204) = 0;
  ChatScreen::updateKeyboardVisibility(this);
  return (_BYTE *)(&dword_0 + 1);
}


// ===== _ZN10ChatScreen18guiMessagesUpdatedEv @ 0x1a564c =====
int __fastcall ChatScreen::guiMessagesUpdated(MinecraftClient **this)
{
  int Gui; // r0
  int v3; // r4
  int v4; // r6
  int v5; // r5
  _DWORD *v6; // r0
  const void *v7; // r1
  size_t v8; // r2
  const void **v9; // r5
  const void **v10; // r4
  int v11; // r7
  int result; // r0
  _DWORD *v13; // t1
  const void *v14; // t1

  Gui = MinecraftClient::getGui(*(this + 19));
  v3 = (int)*(this + 57);
  v4 = -858993459 * (((int)*(this + 58) - v3) >> 2);
  v5 = *(_DWORD *)(Gui + 84);
  if ( v4 != -858993459 * ((*(_DWORD *)(Gui + 88) - v5) >> 2) )
    return 1;
  if ( v4 )
  {
    v6 = *(_DWORD **)(v5 + 16);
    v7 = *(const void **)(v3 + 16);
    v8 = *(v6 - 3);
    if ( v8 == *((_DWORD *)v7 - 3) )
    {
      v9 = (const void **)(v5 + 36);
      v10 = (const void **)(v3 + 36);
      v11 = 0;
      do
      {
        result = memcmp(v6, v7, v8);
        if ( result )
          break;
        if ( ++v11 == v4 )
          return result;
        v13 = *v9;
        v9 += 5;
        v6 = v13;
        v14 = *v10;
        v10 += 5;
        v7 = v14;
        v8 = *(v6 - 3);
      }
      while ( v8 == *((_DWORD *)v14 - 3) );
    }
    return 1;
  }
  return 0;
}


// ===== _ZN10ChatScreen17updateGuiMessagesEv @ 0x1ad050 =====
void **__fastcall ChatScreen::updateGuiMessages(ChatScreen *this)
{
  void **v2; // r1

  v2 = (void **)(MinecraftClient::getGui(*((MinecraftClient **)this + 19)) + 84);
  return std::vector<GuiMessage>::operator=((void **)this + 57, v2);
}


// ===== _ZN10ChatScreen4tickEv @ 0x1ad06c =====
void **__fastcall ChatScreen::tick(Screen *this)
{
  void **result; // r0

  Screen::tick(this);
  result = (void **)ChatScreen::guiMessagesUpdated((MinecraftClient **)this);
  if ( result )
    return ChatScreen::updateGuiMessages((ChatScreen *)this);
  return result;
}


// ===== _ZN10ChatScreen15sendChatMessageEv @ 0x1af180 =====
int __fastcall ChatScreen::sendChatMessage(int this)
{
  int v1; // r10
  int v2; // r5
  Minecraft *v3; // r0
  int PacketSender; // r0
  int v5; // r0
  int v6; // r1
  int v7; // r11
  int v8; // r2
  _DWORD *v9; // r3
  int v10; // lr
  int v11; // r12
  int v12; // r5
  int v13; // r6
  int *v14; // r6
  int v15; // r3
  void *v16; // r0
  int v17; // r0
  int v18; // r0
  int *v19; // r6
  int *v20; // r7
  int *v21; // r4
  int v22; // r3
  int v23; // t1
  void *v24; // r0
  void *v25; // r0
  int *v26; // r4
  int v27; // r3
  int v28; // t1
  void *v29; // r0
  unsigned int *v30; // r3
  int v31; // r2
  unsigned int *v32; // r3
  int v33; // r2
  unsigned int *v34; // r7
  int v35; // r3
  unsigned int *v36; // r3
  int v37; // r2
  char v38[4]; // [sp+8h] [bp-2Ch] BYREF
  _DWORD v39[3]; // [sp+Ch] [bp-28h] BYREF
  char v40; // [sp+19h] [bp-1Bh]
  int v41; // [sp+1Ch] [bp-18h] BYREF
  int v42; // [sp+20h] [bp-14h] BYREF
  void *v43; // [sp+24h] [bp-10h]
  int *v44; // [sp+28h] [bp-Ch]
  int v45; // [sp+2Ch] [bp-8h]

  v1 = this;
  if ( *(_DWORD *)(*(_DWORD *)(this + 200) - 12) )
  {
    v2 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(this + 76) + 156))(*(_DWORD *)(this + 76));
    Packet::Packet((Packet *)v39);
    v40 = 1;
    v39[0] = &off_42A900;
    sub_3AB8DC(&v41, v2 + 3192);
    sub_3AB8DC(&v42, v1 + 200);
    v3 = *(Minecraft **)(v1 + 76);
    v43 = 0;
    v44 = 0;
    v45 = 0;
    PacketSender = Minecraft::getPacketSender(v3);
    (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)PacketSender + 8))(PacketSender, v39);
    v5 = dword_F5BB68;
    v6 = dword_F5BB6C;
    v7 = dword_F5BB74 - dword_F5BB64;
    v8 = dword_F5BB60;
    v9 = (_DWORD *)dword_F5BB58;
    v10 = dword_F5BB68 - dword_F5BB6C;
    while ( 1 )
    {
      v11 = v6;
      v12 = (v8 - (int)v9) >> 2;
      v13 = ((v7 >> 2) - 1) << 7;
      if ( (unsigned int)(v13 + (v10 >> 2) + v12) <= 0x64 )
        break;
      if ( v9 == (_DWORD *)(v8 - 4) )
      {
        v15 = *(_DWORD *)(v8 - 4);
        v16 = (void *)(v15 - 12);
        if ( (int *)(v15 - 12) != &dword_FAFC38 )
        {
          v36 = (unsigned int *)(v15 - 4);
          __dmb(0xFu);
          do
            v37 = __ldrex(v36);
          while ( __strex(v37 - 1, v36) );
          __dmb(0xFu);
          if ( v37 <= 0 )
            operator delete(v16);
        }
        operator delete((void *)dword_F5BB5C);
        dword_F5BB64 += 4;
        v7 = dword_F5BB74 - dword_F5BB64;
        v5 = dword_F5BB68;
        v6 = dword_F5BB6C;
        v9 = *(_DWORD **)dword_F5BB64;
        dword_F5BB5C = *(_DWORD *)dword_F5BB64;
        v10 = dword_F5BB68 - dword_F5BB6C;
        v8 = dword_F5BB5C + 512;
        dword_F5BB58 = dword_F5BB5C;
        dword_F5BB60 = dword_F5BB5C + 512;
      }
      else
      {
        v14 = (int *)(*v9 - 12);
        if ( v14 != &dword_FAFC38 )
        {
          v34 = (unsigned int *)(*v9 - 4);
          __dmb(0xFu);
          do
            v35 = __ldrex(v34);
          while ( __strex(v35 - 1, v34) );
          __dmb(0xFu);
          if ( v35 <= 0 )
            operator delete(v14);
          v5 = dword_F5BB68;
          v6 = dword_F5BB6C;
          v7 = dword_F5BB74 - dword_F5BB64;
          v8 = dword_F5BB60;
          v9 = (_DWORD *)dword_F5BB58;
          v10 = dword_F5BB68 - dword_F5BB6C;
        }
        dword_F5BB58 = (int)++v9;
      }
    }
    if ( v5 == dword_F5BB70 - 4 )
    {
      std::deque<std::string>::_M_push_back_aux<std::string const&>((void **)&ChatScreen::sentMessages, v1 + 200);
      v17 = dword_F5BB68;
      v11 = dword_F5BB6C;
      v12 = (dword_F5BB60 - dword_F5BB58) >> 2;
      v13 = (((dword_F5BB74 - dword_F5BB64) >> 2) - 1) << 7;
    }
    else
    {
      if ( v5 )
      {
        sub_3AB8DC(v5, v1 + 200);
        v5 = dword_F5BB68;
        v11 = dword_F5BB6C;
        v12 = (dword_F5BB60 - dword_F5BB58) >> 2;
        v13 = (((dword_F5BB74 - dword_F5BB64) >> 2) - 1) << 7;
      }
      v17 = v5 + 4;
      dword_F5BB68 = v17;
    }
    *(_DWORD *)(v1 + 240) = v12 + v13 + ((v17 - v11) >> 2);
    ((void (__fastcall *)(int, char *, _DWORD))loc_3AADD4)(v1 + 200, byte_3DA938, 0);
    v18 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v1 + 76) + 32))(*(_DWORD *)(v1 + 76));
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v18 + 120))(v18, v1 + 200);
    v19 = (int *)v43;
    v20 = v44;
    v39[0] = &off_42A900;
    if ( v43 == v44 )
    {
      v44 = (int *)v43;
      v25 = v43;
    }
    else
    {
      v21 = (int *)v43;
      do
      {
        v23 = *v21++;
        v22 = v23;
        v24 = (void *)(v23 - 12);
        if ( (int *)(v23 - 12) != &dword_FAFC38 )
        {
          v32 = (unsigned int *)(v22 - 4);
          __dmb(0xFu);
          do
            v33 = __ldrex(v32);
          while ( __strex(v33 - 1, v32) );
          __dmb(0xFu);
          if ( v33 <= 0 )
            operator delete(v24);
        }
      }
      while ( v20 != v21 );
      v25 = v43;
      v44 = v19;
      if ( v19 != v43 )
      {
        v26 = (int *)v43;
        do
        {
          v28 = *v26++;
          v27 = v28;
          v29 = (void *)(v28 - 12);
          if ( (int *)(v28 - 12) != &dword_FAFC38 )
          {
            v30 = (unsigned int *)(v27 - 4);
            __dmb(0xFu);
            do
              v31 = __ldrex(v30);
            while ( __strex(v31 - 1, v30) );
            __dmb(0xFu);
            if ( v31 <= 0 )
              operator delete(v29);
          }
        }
        while ( v19 != v26 );
        v25 = v43;
      }
    }
    if ( v25 )
      operator delete(v25);
    sub_3AA720(v42 - 12, v38);
    return sub_3AA720(v41 - 12, v38);
  }
  return this;
}


// ===== _ZN10ChatScreen13buttonClickedEP6Button @ 0x1af434 =====
int __fastcall ChatScreen::buttonClicked(int this, Button *a2)
{
  int Gui; // r0

  if ( *(Button **)(this + 208) == a2 )
    return ChatScreen::closeWindow((ChatScreen *)this);
  if ( *(Button **)(this + 216) == a2 || *(Button **)(this + 220) == a2 )
  {
    *(_BYTE *)(this + 204) ^= 1u;
    return ChatScreen::updateKeyboardVisibility((ChatScreen *)this);
  }
  else if ( *(Button **)(this + 224) == a2 )
  {
    return ChatScreen::sendChatMessage(this);
  }
  else if ( *(Button **)(this + 212) == a2 )
  {
    Gui = MinecraftClient::getGui(*(MinecraftClient **)(this + 76));
    return Gui::toggleMuteChat(Gui);
  }
  return this;
}


// ===== _ZN10ChatScreen4initEv @ 0x1b51b8 =====
int __fastcall ChatScreen::init(ChatScreen *this)
{
  int v2; // r0
  int v3; // r7
  BlankButton *v4; // r7
  ImageWithBackground *v5; // r9
  int v6; // r3
  ImageWithBackground *v7; // r3
  int **v8; // lr
  int *v9; // r1
  int v10; // r2
  int v11; // r3
  int v12; // r3
  const char *v13; // r1
  char *v14; // r3
  char *v15; // r2
  int **v16; // lr
  int *v17; // r1
  int v18; // r2
  int v19; // r3
  int v20; // r0
  int v21; // r10
  int v22; // r0
  int v23; // r8
  int v24; // r0
  MinecraftClient *v25; // r0
  int *v26; // r2
  void **v27; // r6
  int *v28; // r1
  int *v29; // r2
  int v30; // r3
  int *v31; // r2
  int *v32; // r1
  int *v33; // r0
  int *v35; // r2
  int *v36; // r2
  int v37; // [sp+0h] [bp-94h]
  int v38; // [sp+0h] [bp-94h]
  int v39; // [sp+4h] [bp-90h]
  int v40; // [sp+4h] [bp-90h]
  int v41; // [sp+8h] [bp-8Ch]
  int v42; // [sp+8h] [bp-8Ch]
  int v43; // [sp+Ch] [bp-88h]
  int v44; // [sp+Ch] [bp-88h]
  int v45; // [sp+10h] [bp-84h] BYREF
  int v46; // [sp+14h] [bp-80h]
  int v47; // [sp+18h] [bp-7Ch]
  int v48; // [sp+1Ch] [bp-78h]
  int **v49; // [sp+38h] [bp-5Ch]
  char *v50; // [sp+3Ch] [bp-58h]
  ImageWithBackground *v51; // [sp+40h] [bp-54h]
  const char *v52; // [sp+44h] [bp-50h]
  char v53[4]; // [sp+4Ch] [bp-48h] BYREF
  char v54[4]; // [sp+50h] [bp-44h] BYREF
  int v55; // [sp+54h] [bp-40h] BYREF
  int v56; // [sp+58h] [bp-3Ch] BYREF
  int v57; // [sp+5Ch] [bp-38h]
  int v58; // [sp+60h] [bp-34h]
  int v59; // [sp+64h] [bp-30h]
  int *v60; // [sp+68h] [bp-2Ch] BYREF
  int *v61; // [sp+6Ch] [bp-28h]
  int v62; // [sp+70h] [bp-24h]
  int v63; // [sp+74h] [bp-20h]
  int v64; // [sp+78h] [bp-1Ch]
  int v65; // [sp+7Ch] [bp-18h]
  int v66; // [sp+80h] [bp-14h]
  int v67; // [sp+84h] [bp-10h]
  int v68; // [sp+88h] [bp-Ch]
  char v69; // [sp+8Ch] [bp-8h]

  v2 = *((_DWORD *)this + 19);
  v49 = (int **)&v45;
  v3 = (*(int (__fastcall **)(int))(*(_DWORD *)v2 + 32))(v2);
  (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 84))(v3);
  (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 88))(v3);
  v4 = (BlankButton *)operator new(0xA8u);
  BlankButton::BlankButton(v4, 1);
  *((_DWORD *)this + 54) = v4;
  v5 = (ImageWithBackground *)operator new(0xF4u);
  ImageWithBackground::ImageWithBackground(v5, 10);
  v6 = *((_DWORD *)this + 19);
  *((_DWORD *)this + 55) = v5;
  v52 = "gui/spritesheet.png";
  v7 = *(ImageWithBackground **)(v6 + 308);
  v50 = v53;
  v57 = 0;
  v51 = v7;
  v61 = 0;
  v56 = 112;
  v58 = 8;
  v62 = 8;
  v59 = 67;
  v63 = 67;
  v60 = &dword_78;
  sub_3AC20C(&v55, "gui/spritesheet.png", v53);
  v8 = v49;
  v37 = v56;
  v39 = v57;
  v41 = v58;
  v43 = v59;
  v9 = v61;
  v10 = v62;
  v11 = v63;
  *v49 = v60;
  v8[1] = v9;
  v8[2] = (int *)v10;
  v8[3] = (int *)v11;
  ImageWithBackground::init(v5, v51, 32, 32, v37, v39, v41, v43, v45, v46, v47, v48, 2, 2, &v55);
  sub_3AA720(v55 - 12, v54);
  v51 = (ImageWithBackground *)operator new(0xF4u);
  ImageWithBackground::ImageWithBackground(v51, 2);
  v12 = *((_DWORD *)this + 19);
  v13 = v52;
  *((_DWORD *)this + 56) = v51;
  v14 = *(char **)(v12 + 308);
  v15 = v50;
  v57 = 0;
  v50 = v14;
  v61 = 0;
  v56 = 112;
  v58 = 8;
  v59 = 67;
  v60 = &dword_78;
  v62 = 8;
  v63 = 67;
  sub_3AC20C(&v55, v13, v15);
  v16 = v49;
  v38 = v56;
  v40 = v57;
  v42 = v58;
  v44 = v59;
  v17 = v61;
  v18 = v62;
  v19 = v63;
  *v49 = v60;
  v16[1] = v17;
  v16[2] = (int *)v18;
  v16[3] = (int *)v19;
  ImageWithBackground::init(v51, v50, 32, 32, v38, v40, v42, v44, v45, v46, v47, v48, 2, 2, &v55);
  sub_3AA720(v55 - 12, v54);
  v63 = 1098907648;
  v64 = 1098907648;
  v60 = &dword_FAFC44;
  v61 = 0;
  v62 = 0;
  v65 = 0;
  v66 = 0;
  v69 = 0;
  v67 = 1;
  v68 = 1;
  ((void (__fastcall *)(int **, const char *, int))loc_3AADD4)(&v60, v52, 19);
  v20 = *((_DWORD *)this + 56);
  v65 = 48;
  v66 = 4;
  v67 = 12;
  v63 = 1094713344;
  v64 = 1094713344;
  v68 = 12;
  v69 = 1;
  ImageButton::setImageDef(v20, &v60, 0);
  sub_3AC20C(&v56, "gui.back", v54);
  v21 = operator new(0xBCu);
  Touch::HeaderButton::HeaderButton(v21, 2, *((int **)this + 19), &v56, 1, 0);
  v22 = v56;
  *((_DWORD *)this + 52) = v21;
  sub_3AA720(v22 - 12, &v55);
  sub_3AC20C(&v56, "chatScreen.hide", v54);
  v23 = operator new(0xBCu);
  Touch::HeaderButton::HeaderButton(v23, 3, *((int **)this + 19), &v56, 1, 1);
  v24 = v56;
  *((_DWORD *)this + 53) = v23;
  sub_3AA720(v24 - 12, &v55);
  v25 = (MinecraftClient *)*((_DWORD *)this + 19);
  *(_DWORD *)(*((_DWORD *)this + 53) + 72) = *(_DWORD *)(*((_DWORD *)this + 52) + 80) + 10;
  if ( *(_BYTE *)(MinecraftClient::getGui(v25) + 400) )
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 53) + 92))(*((_DWORD *)this + 53));
  if ( MinecraftClient::useController(*((MinecraftClient **)this + 19)) )
  {
    v26 = (int *)*((_DWORD *)this + 21);
    v27 = (void **)((char *)this + 80);
    v28 = (int *)*((_DWORD *)this + 22);
  }
  else
  {
    v35 = (int *)*((_DWORD *)this + 21);
    v27 = (void **)((char *)this + 80);
    v28 = (int *)*((_DWORD *)this + 22);
    if ( v35 == v28 )
    {
      std::vector<Button *>::_M_emplace_back_aux<Button * const&>((void **)this + 20, (int *)this + 52);
      v36 = (int *)*((_DWORD *)this + 21);
      v28 = (int *)*((_DWORD *)this + 22);
    }
    else
    {
      if ( v35 )
      {
        *v35 = *((_DWORD *)this + 52);
        v35 = (int *)*((_DWORD *)this + 21);
        v28 = (int *)*((_DWORD *)this + 22);
      }
      v36 = v35 + 1;
      *((_DWORD *)this + 21) = v36;
    }
    if ( v36 == v28 )
    {
      std::vector<Button *>::_M_emplace_back_aux<Button * const&>((void **)this + 20, (int *)this + 53);
      v26 = (int *)*((_DWORD *)this + 21);
      v28 = (int *)*((_DWORD *)this + 22);
    }
    else
    {
      if ( v36 )
      {
        *v36 = *((_DWORD *)this + 53);
        v36 = (int *)*((_DWORD *)this + 21);
        v28 = (int *)*((_DWORD *)this + 22);
      }
      v26 = v36 + 1;
      *((_DWORD *)this + 21) = v26;
    }
  }
  if ( v26 == v28 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button * const&>(v27, (int *)this + 54);
    v29 = (int *)*((_DWORD *)this + 21);
    v28 = (int *)*((_DWORD *)this + 22);
  }
  else
  {
    if ( v26 )
    {
      *v26 = *((_DWORD *)this + 54);
      v26 = (int *)*((_DWORD *)this + 21);
      v28 = (int *)*((_DWORD *)this + 22);
    }
    v29 = v26 + 1;
    *((_DWORD *)this + 21) = v29;
  }
  v30 = *((_DWORD *)this + 55);
  v56 = v30;
  if ( v29 == v28 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>(v27, &v56);
    v30 = *((_DWORD *)this + 55);
  }
  else
  {
    if ( v29 )
    {
      *v29 = v30;
      v29 = (int *)*((_DWORD *)this + 21);
      v30 = *((_DWORD *)this + 55);
    }
    *((_DWORD *)this + 21) = v29 + 1;
  }
  v31 = (int *)*((_DWORD *)this + 27);
  v32 = (int *)*((_DWORD *)this + 28);
  v56 = v30;
  if ( v31 == v32 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)this + 26, &v56);
  }
  else
  {
    if ( v31 )
    {
      *v31 = v30;
      v31 = (int *)*((_DWORD *)this + 27);
    }
    *((_DWORD *)this + 27) = v31 + 1;
  }
  ChatScreen::updateKeyboardVisibility(this);
  v33 = v60 - 3;
  *((_DWORD *)this + 60) = 0;
  return sub_3AA720(v33, &v56);
}


// ===== _ZN10ChatScreen10keyPressedEi @ 0x1b5548 =====
int __fastcall ChatScreen::keyPressed(int this, int a2)
{
  int v2; // r4
  int v3; // r5
  int v4; // r0
  int v5; // r0
  int v6; // r2
  int v7; // r6
  int v8; // r3
  int v9; // r2
  int v10; // r2
  int v11; // r3
  _BYTE v12[4]; // [sp+4h] [bp-14h] BYREF
  int v13[4]; // [sp+8h] [bp-10h] BYREF

  v2 = this;
  switch ( a2 )
  {
    case 8:
      if ( *(_DWORD *)(*(_DWORD *)(this + 200) - 12) )
      {
        v3 = this + 200;
        v4 = Util::utf8len(this + 200);
        Util::utf8substring(v13, v3, 0, v4 - 1);
        sub_3A9DD0(v3, v13);
        sub_3AA720(v13[0] - 12, v12);
LABEL_9:
        v5 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v2 + 76) + 32))(*(_DWORD *)(v2 + 76));
        return (*(int (__fastcall **)(int, int))(*(_DWORD *)v5 + 120))(v5, v3);
      }
      break;
    case 13:
      if ( *(_BYTE *)(this + 204) )
        return ChatScreen::sendChatMessage(this);
      break;
    case 38:
      v10 = *(_DWORD *)(this + 240) - 1;
      v11 = ((dword_F5BB68 - dword_F5BB6C) >> 2)
          + ((((dword_F5BB74 - dword_F5BB64) >> 2) - 1) << 7)
          + ((dword_F5BB60 - dword_F5BB58) >> 2);
      this = v11 - 1;
      if ( v11 - 1 < v10 )
        v10 = v11 - 1;
      v9 = v10 & ~(v10 >> 31);
      *(_DWORD *)(v2 + 240) = v9;
      if ( v11 )
      {
LABEL_16:
        v3 = v2 + 200;
        std::_Deque_iterator<std::string,std::string &,std::string *>::operator+(v13, &dword_F5BB58, v9);
        sub_3AB964(v2 + 200, v13[0]);
        goto LABEL_9;
      }
      break;
    case 40:
      v6 = *(_DWORD *)(this + 240) + 1;
      this = dword_F5BB58;
      v7 = ((dword_F5BB68 - dword_F5BB6C) >> 2) + ((((dword_F5BB74 - dword_F5BB64) >> 2) - 1) << 7);
      v8 = v7 + ((dword_F5BB60 - dword_F5BB58) >> 2);
      if ( v8 < v6 )
        v6 = v7 + ((dword_F5BB60 - dword_F5BB58) >> 2);
      v9 = v6 & ~(v6 >> 31);
      *(_DWORD *)(v2 + 240) = v9;
      if ( v9 == v8 )
      {
        v3 = v2 + 200;
        sub_3AAF30(v2 + 200, byte_3DA938);
        goto LABEL_9;
      }
      if ( v8 )
        goto LABEL_16;
      break;
    default:
      return Screen::keyPressed((Screen *)this, a2);
  }
  return this;
}


// ===== _ZN10ChatScreen6renderEiif @ 0x1c0ed8 =====
void __fastcall ChatScreen::render(ChatScreen *this, int a2, int a3, float a4)
{
  int v8; // r2
  int v9; // r3
  int v10; // r1
  int v11; // r5
  float v12; // r9
  _DWORD *v13; // r3
  double v14; // d6
  int v15; // r7
  int LineLength; // r0
  int v17; // r11
  int v18; // r10
  int v19; // r0
  int v20; // r10
  int v21; // r11
  double v22; // d7
  int v23; // r0
  int v24; // r5
  int v25; // r9
  void *v26; // r0
  int v27; // r3
  int v28; // r2
  int v29; // r7
  int v30; // r3
  unsigned int *v31; // r3
  int v32; // r2
  int v33; // [sp+14h] [bp-40h]
  int v34; // [sp+18h] [bp-3Ch]
  int v35; // [sp+18h] [bp-3Ch]
  int v36; // [sp+18h] [bp-3Ch]
  int v37; // [sp+1Ch] [bp-38h]
  int v38; // [sp+20h] [bp-34h]
  int v39; // [sp+2Ch] [bp-28h]
  char v40[4]; // [sp+30h] [bp-24h] BYREF
  char v41[4]; // [sp+34h] [bp-20h] BYREF
  char v42[4]; // [sp+38h] [bp-1Ch] BYREF
  char v43[4]; // [sp+3Ch] [bp-18h] BYREF
  int v44; // [sp+40h] [bp-14h] BYREF
  int v45; // [sp+44h] [bp-10h] BYREF
  int v46; // [sp+48h] [bp-Ch] BYREF
  _DWORD v47[2]; // [sp+4Ch] [bp-8h] BYREF

  (*(void (__fastcall **)(ChatScreen *, _DWORD))(*(_DWORD *)this + 52))(this, 0);
  v8 = *((unsigned __int8 *)this + 204);
  if ( !*((_BYTE *)this + 204) )
    goto LABEL_2;
  if ( MinecraftClient::useController(*((MinecraftClient **)this + 19)) )
  {
    v8 = *((unsigned __int8 *)this + 204);
LABEL_2:
    v9 = *((_DWORD *)this + 17);
    goto LABEL_3;
  }
  v8 = *((unsigned __int8 *)this + 204);
  v9 = *((_DWORD *)this + 17) / 2;
LABEL_3:
  if ( v8 )
    v10 = *((_DWORD *)this + 16) - *(_DWORD *)(*((_DWORD *)this + 55) + 76) - *(_DWORD *)(*((_DWORD *)this + 56) + 76);
  else
    v10 = *((_DWORD *)this + 16) - *(_DWORD *)(*((_DWORD *)this + 55) + 76);
  v37 = v10;
  v34 = v9;
  v11 = Font::height(*((_DWORD *)this + 38), (char *)this + 200, v10 - 4) + 4;
  if ( v11 < *(_DWORD *)(*((_DWORD *)this + 55) + 80) )
    v11 = *(_DWORD *)(*((_DWORD *)this + 55) + 80);
  v38 = v34 - v11;
  ChatScreen::drawChatMessages(this, v34 - v11);
  Screen::render((Screen *)this, a2, a3, a4);
  v12 = *((float *)this + 17);
  v13 = (_DWORD *)*((_DWORD *)this + 54);
  v13[17] = 0;
  v13[18] = LODWORD(v12) - v11;
  v13[20] = v11;
  v13[19] = v37;
  ScreenRenderer::fill((ChatScreen *)((char *)this + 4), 0, v34 - v11, v37, v12, (const Color *)&Color::BLACK);
  sub_3AB8DC(&v44, (char *)this + 200);
  if ( *((_BYTE *)this + 204) )
  {
    v27 = v44;
    v28 = *(_DWORD *)(v44 - 12);
    v29 = v28 + 1;
    if ( (unsigned int)(v28 + 1) > *(_DWORD *)(v44 - 8) || *(int *)(v44 - 4) > 0 )
    {
      sub_3AB2C0(&v44, v28 + 1);
      v27 = v44;
      v28 = *(_DWORD *)(v44 - 12);
    }
    *(_BYTE *)(v27 + v28) = 95;
    v30 = v44;
    if ( (int *)(v44 - 12) != &dword_FAFC38 )
    {
      *(_DWORD *)(v44 - 12) = v29;
      *(_DWORD *)(v30 - 4) = 0;
      *(_BYTE *)(v30 + v29) = 0;
    }
  }
  else
  {
    v14 = (double)*((int *)this + 16);
    v15 = *((_DWORD *)this + 38);
    v33 = *((unsigned __int8 *)this + 204);
    v39 = *((_DWORD *)this + 37);
    sub_3AC20C(&v45, "Exit", v40);
    LineLength = Font::getLineLength(v15, &v45);
    v17 = *((_DWORD *)this + 38);
    v18 = (int)(v14 * 0.92) - LineLength;
    sub_3AC20C(&v46, "Enter Message", v41);
    v19 = Font::getLineLength(v17, &v46);
    v35 = *((_DWORD *)this + 17) - v11 - 16;
    v20 = v18 - v19;
    sub_3AC20C(v47, "Enter Message", v42);
    ControllerButtonRenderer::renderControllerButtons(v39, v20, v35, v33, v47);
    sub_3AA720(v47[0] - 12, v43);
    sub_3AA720(v46 - 12, v47);
    sub_3AA720(v45 - 12, v47);
    v21 = *((_DWORD *)this + 37);
    v36 = *((_DWORD *)this + 38);
    v22 = (double)*((int *)this + 16) * 0.96;
    sub_3AC20C(&v46, "Exit", v42);
    v23 = Font::getLineLength(v36, &v46);
    v24 = *((_DWORD *)this + 17) - v11 - 16;
    v25 = (int)v22 - v23;
    sub_3AC20C(v47, "Exit", v43);
    ControllerButtonRenderer::renderControllerButtons(v21, v25, v24, 1, v47);
    sub_3AA720(v47[0] - 12, &v45);
    sub_3AA720(v46 - 12, v47);
  }
  Font::drawWordWrap(
    *((_DWORD *)this + 38),
    (int)&v44,
    0x40000000,
    COERCE_INT((float)v38 + 2.0),
    (float)v37 - 4.0,
    (Color *)&Color::WHITE,
    1,
    0);
  v26 = (void *)(v44 - 12);
  if ( (int *)(v44 - 12) != &dword_FAFC38 )
  {
    v31 = (unsigned int *)(v44 - 4);
    __dmb(0xFu);
    do
      v32 = __ldrex(v31);
    while ( __strex(v32 - 1, v31) );
    __dmb(0xFu);
    if ( v32 <= 0 )
      operator delete(v26);
  }
}


// ===== DATA _ZTV10ChatScreen @ 0x42c520 =====
// hex: 0000000000000000bddc190071de1900d90e1c00b9511b00ed541a00b1002e00
// ===== DATA _ZTV10ChatScreen_ptr @ 0x481d28 =====
// hex: 20c54200d8aa4200f40cfa00c00bfa00bc0bfa00240cfa0014bdf90000bdf900
// ===== DATA _ZN10ChatScreen12sentMessagesE_ptr @ 0x481e54 =====
// hex: 50bbf5007805440040bbf500b4f83e00d809fa004cc9f9001cc9f900b8bdf900
// ===== DATA _ZN10ChatScreen12sentMessagesE @ 0xf5bb50 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
