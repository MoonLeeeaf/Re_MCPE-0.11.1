// ===== _ZN6Screen7removedEv @ 0x15cbbc =====
void __fastcall Screen::removed(Screen *this)
{
  ;
}


// ===== _ZN6Screen13confirmResultEbi @ 0x15cbc0 =====
void __fastcall Screen::confirmResult(Screen *this, bool a2, int a3)
{
  ;
}


// ===== _ZN6Screen12feedMCOEventE8MCOEvent @ 0x15cbc4 =====
void Screen::feedMCOEvent()
{
  ;
}


// ===== _ZN6Screen16onTextBoxUpdatedEi @ 0x15cbc8 =====
void __fastcall Screen::onTextBoxUpdated(Screen *this, int a2)
{
  ;
}


// ===== _ZN6Screen23onMojangConnectorStatusE22MojangConnectionStatus @ 0x15cbcc =====
void Screen::onMojangConnectorStatus()
{
  ;
}


// ===== _ZN6Screen16onInternetUpdateEv @ 0x15cbd0 =====
void __fastcall Screen::onInternetUpdate(Screen *this)
{
  ;
}


// ===== _ZN6Screen17guiElementClickedEP10GuiElement @ 0x15cbd4 =====
int __fastcall Screen::guiElementClicked(Screen *this, GuiElement *a2)
{
  return 0;
}


// ===== _ZN6Screen13buttonClickedEP6Button @ 0x20d8b4 =====
void __fastcall Screen::buttonClicked(Screen *this, Button *a2)
{
  ;
}


// ===== _ZN6Screen4initEv @ 0x2db7b8 =====
void __fastcall Screen::init(Screen *this)
{
  ;
}


// ===== _ZN6Screen15handleBackEventEb @ 0x2db7bc =====
int __fastcall Screen::handleBackEvent(Screen *this, int a2)
{
  int *v3; // r4
  int v5; // t1

  v3 = (int *)*((_DWORD *)this + 32);
  if ( v3 == *((int **)this + 33) )
    return 0;
  while ( 1 )
  {
    v5 = *v3++;
    if ( (*(int (__fastcall **)(int, int, int))(*(_DWORD *)v5 + 48))(v5, this->root_input_mask, a2) )
      break;
    if ( *((int **)this + 33) == v3 )
      return 0;
  }
  return 1;
}


// ===== _ZN6Screen22shouldSendAllKeyStatesEv @ 0x2db7f4 =====
int __fastcall Screen::shouldSendAllKeyStates(Screen *this)
{
  return 0;
}


// ===== _ZN6Screen13isPauseScreenEv @ 0x2db7f8 =====
int __fastcall Screen::isPauseScreen(Screen *this)
{
  return 1;
}


// ===== _ZN6Screen13isErrorScreenEv @ 0x2db7fc =====
int __fastcall Screen::isErrorScreen(Screen *this)
{
  return 0;
}


// ===== _ZN6Screen14isInGameScreenEv @ 0x2db800 =====
int __fastcall Screen::isInGameScreen(Screen *this)
{
  return 1;
}


// ===== _ZN6Screen17closeOnPlayerHurtEv @ 0x2db804 =====
int __fastcall Screen::closeOnPlayerHurt(Screen *this)
{
  return 0;
}


// ===== _ZN6Screen12mouseClickedEiii @ 0x2db808 =====
int __fastcall Screen::mouseClicked(Screen *this, int a2, int a3, int a4)
{
  int result; // r0
  int *v9; // r5
  int *v10; // r3
  int v11; // t1
  int v12; // t1
  int v13; // r3
  int v14; // r1
  unsigned int v15; // r9
  _BYTE *v16; // r10

  result = this->ext_data[6].free_private((struct _XExtData *)this);
  v9 = (int *)*((_DWORD *)this + 32);
  v10 = (int *)*((_DWORD *)this + 33);
  if ( result )
  {
    if ( v9 != v10 )
    {
      do
      {
        v12 = *v9++;
        result = (*(int (__fastcall **)(int))(*(_DWORD *)v12 + 56))(v12);
        if ( result )
          result = (*(int (__fastcall **)(_DWORD, int, int, int, int))(*(_DWORD *)*(v9 - 1) + 32))(
                     *(v9 - 1),
                     this->root_input_mask,
                     a2,
                     a3,
                     a4);
      }
      while ( *((int **)this + 33) != v9 );
    }
  }
  else
  {
    if ( v9 != v10 )
    {
      do
      {
        v11 = *v9++;
        result = (*(int (__fastcall **)(int, int, int, int, int))(*(_DWORD *)v11 + 24))(
                   v11,
                   this->root_input_mask,
                   a2,
                   a3,
                   a4);
      }
      while ( *((int **)this + 33) != v9 );
    }
    if ( a4 == 1 )
    {
      v13 = *((_DWORD *)this + 20);
      v14 = *((_DWORD *)this + 21);
      if ( (unsigned int)(v14 - v13) >> 2 )
      {
        v15 = 0;
        do
        {
          v16 = *(_BYTE **)(v13 + 4 * v15);
          if ( v16[64] )
          {
            result = (*(int (__fastcall **)(_BYTE *, int, int, int))(*(_DWORD *)v16 + 84))(
                       v16,
                       this->root_input_mask,
                       a2,
                       a3);
            if ( result )
            {
              (*(void (__fastcall **)(_BYTE *, int, int, int, int))(*(_DWORD *)v16 + 24))(
                v16,
                this->root_input_mask,
                a2,
                a3,
                1);
              result = (*(int (__fastcall **)(_BYTE *))(*(_DWORD *)v16 + 92))(v16);
              *((_DWORD *)this + 39) = v16;
            }
            v13 = *((_DWORD *)this + 20);
            v14 = *((_DWORD *)this + 21);
          }
          ++v15;
        }
        while ( v15 < (v14 - v13) >> 2 );
      }
    }
  }
  return result;
}


// ===== _ZN6Screen15hasClippingAreaER12IntRectangle @ 0x2db8f4 =====
int Screen::hasClippingArea()
{
  return 0;
}


// ===== _ZN6Screen9lostFocusEv @ 0x2db8f8 =====
Screen *__fastcall Screen::lostFocus(Screen *this)
{
  Screen *v1; // r5
  int *v2; // r4
  int v3; // t1

  v1 = this;
  v2 = (int *)*((_DWORD *)this + 23);
  if ( v2 != *((int **)this + 24) )
  {
    do
    {
      v3 = *v2++;
      this = (Screen *)(*(int (__fastcall **)(int, int))(*(_DWORD *)v3 + 88))(v3, v1->root_input_mask);
    }
    while ( (int *)v1[1].height != v2 );
  }
  return this;
}


// ===== _ZN6Screen15toGUICoordinateERiS0_ @ 0x2db918 =====
int __fastcall Screen::toGUICoordinate(Screen *this, int *a2, int *a3)
{
  int root_input_mask; // r5
  int result; // r0

  root_input_mask = this->root_input_mask;
  *a2 = this->min_maps * *a2 / *(_DWORD *)(root_input_mask + 284);
  result = this->backing_store * *a3 / *(_DWORD *)(root_input_mask + 288) - 1;
  *a3 = result;
  return result;
}


// ===== _ZN6Screen15keyboardNewCharERKSsb @ 0x2db94c =====
int __fastcall Screen::keyboardNewChar(int result, int a2, int a3)
{
  int v3; // r6
  int *v4; // r4
  int v7; // t1

  v3 = result;
  v4 = *(int **)(result + 128);
  if ( v4 != *(int **)(result + 132) )
  {
    do
    {
      while ( 1 )
      {
        v7 = *v4++;
        result = (*(int (__fastcall **)(int))(*(_DWORD *)v7 + 56))(v7);
        if ( result )
          break;
        if ( *(int **)(v3 + 132) == v4 )
          return result;
      }
      result = (*(int (__fastcall **)(_DWORD, _DWORD, int, int))(*(_DWORD *)*(v4 - 1) + 44))(
                 *(v4 - 1),
                 *(_DWORD *)(v3 + 76),
                 a2,
                 a3);
    }
    while ( *(int **)(v3 + 132) != v4 );
  }
  return result;
}


// ===== _ZN6Screen4tickEv @ 0x2db998 =====
Screen *__fastcall Screen::tick(Screen *this)
{
  Screen *v1; // r5
  int *v2; // r4
  int v3; // t1

  v1 = this;
  v2 = (int *)*((_DWORD *)this + 32);
  if ( v2 != *((int **)this + 33) )
  {
    do
    {
      v3 = *v2++;
      this = (Screen *)(*(int (__fastcall **)(int, int))(*(_DWORD *)v3 + 8))(v3, v1->root_input_mask);
    }
    while ( (int *)v1[1].white_pixel != v2 );
  }
  return this;
}


// ===== _ZN6Screen14setupPositionsEv @ 0x2db9c0 =====
Screen *__fastcall Screen::setupPositions(Screen *this)
{
  Screen *v1; // r5
  int *v2; // r4
  int v3; // t1

  v1 = this;
  v2 = (int *)*((_DWORD *)this + 32);
  if ( v2 != *((int **)this + 33) )
  {
    do
    {
      v3 = *v2++;
      this = (Screen *)(*(int (__fastcall **)(int))(*(_DWORD *)v3 + 20))(v3);
    }
    while ( (int *)v1[1].white_pixel != v2 );
  }
  return this;
}


// ===== _ZN6Screen22supppressedBySubWindowEv @ 0x2db9e4 =====
int __fastcall Screen::supppressedBySubWindow(Screen *this)
{
  int *v2; // r4
  int v3; // r5
  int v4; // t1

  v2 = (int *)*((_DWORD *)this + 32);
  v3 = 0;
  while ( *((int **)this + 33) != v2 )
  {
    v4 = *v2++;
    if ( (*(int (__fastcall **)(int))(*(_DWORD *)v4 + 56))(v4) )
      v3 = 1;
  }
  return v3;
}


// ===== _ZN6Screen14setTextboxTextERKSs @ 0x2dba14 =====
int __fastcall Screen::setTextboxText(int result, int a2)
{
  int *v3; // r5
  int *i; // r6
  int v5; // r4
  int v6; // t1

  v3 = *(int **)(result + 128);
  for ( i = *(int **)(result + 132); i != v3; result = (*(int (__fastcall **)(int, int))(*(_DWORD *)v5 + 60))(v5, a2) )
  {
    while ( 1 )
    {
      v6 = *v3++;
      v5 = v6;
      result = (*(int (__fastcall **)(int))(*(_DWORD *)v6 + 56))(v6);
      if ( result )
        break;
      if ( i == v3 )
        return result;
    }
  }
  return result;
}


// ===== _ZN6ScreenD2Ev @ 0x2dda28 =====
// Alternative name is '_ZN6ScreenD1Ev'
void __fastcall Screen::~Screen(Screen *this)
{
  _DWORD *v2; // r0
  _DWORD *v3; // r4
  void *v4; // r0
  int v5; // r0
  void *v6; // r0
  void *v7; // r0
  void *v8; // r0
  void *v9; // r0
  void *v10; // r0

  this->ext_data = (XExtData *)&off_4415A0;
  MaterialPtr::~MaterialPtr((RenderMaterialGroup **)this + 47);
  v2 = (_DWORD *)*((_DWORD *)this + 43);
  if ( v2 )
  {
    while ( 1 )
    {
      v3 = (_DWORD *)*v2;
      operator delete(v2);
      if ( !v3 )
        break;
      v2 = v3;
    }
  }
  memset(*((void **)this + 41), 0, 4 * *((_DWORD *)this + 42));
  v4 = (void *)*((_DWORD *)this + 41);
  *((_DWORD *)this + 44) = 0;
  *((_DWORD *)this + 43) = 0;
  operator delete(v4);
  v5 = *((_DWORD *)this + 37);
  if ( v5 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
  v6 = (void *)*((_DWORD *)this + 32);
  *((_DWORD *)this + 37) = 0;
  if ( v6 )
    operator delete(v6);
  v7 = (void *)*((_DWORD *)this + 29);
  if ( v7 )
    operator delete(v7);
  v8 = (void *)*((_DWORD *)this + 26);
  if ( v8 )
    operator delete(v8);
  v9 = (void *)*((_DWORD *)this + 23);
  if ( v9 )
    operator delete(v9);
  v10 = (void *)*((_DWORD *)this + 20);
  if ( v10 )
    operator delete(v10);
  GuiComponent::~GuiComponent((RenderMaterialGroup **)this);
}


// ===== _ZN6ScreenD0Ev @ 0x2ddac4 =====
void __fastcall Screen::~Screen(Screen *this)
{
  Screen::~Screen(this);
  operator delete(this);
}


// ===== _ZN6Screen10mouseEventEv @ 0x2ddad8 =====
Mouse *__fastcall Screen::mouseEvent(Screen *this)
{
  __int16 *Event; // r5
  Mouse *result; // r0
  _BOOL4 EventButtonState; // r0
  int root_input_mask; // r6
  int v6; // r7
  int v7; // r0
  XPointer free_private; // r5
  int v9; // r6
  int EventButton; // r0

  Event = (__int16 *)Mouse::getEvent((Mouse *)this);
  result = (Mouse *)MouseAction::isButton((MouseAction *)Event);
  if ( result )
  {
    EventButtonState = Mouse::getEventButtonState(result);
    root_input_mask = this->root_input_mask;
    v6 = this->min_maps * *Event / *(_DWORD *)(root_input_mask + 284);
    if ( EventButtonState )
    {
      v7 = this->backing_store * Event[1] / *(_DWORD *)(root_input_mask + 288);
      free_private = (XPointer)this->ext_data[8].free_private;
    }
    else
    {
      v7 = this->backing_store * Event[1] / *(_DWORD *)(root_input_mask + 288);
      free_private = this->ext_data[8].private_data;
    }
    v9 = v7 - 1;
    EventButton = Mouse::getEventButton((Mouse *)v7);
    return (Mouse *)((int (__fastcall *)(Screen *, int, int, int))free_private)(this, v6, v9, EventButton);
  }
  return result;
}


// ===== _ZN6Screen20renderDirtBackgroundEv @ 0x2ddb60 =====
int __fastcall Screen::renderDirtBackground(Screen *this)
{
  int v1; // r6
  float backing_store; // s14
  float min_maps; // s15
  float v5; // r7
  float v6; // s17
  float v7; // r1
  _BYTE v9[4]; // [sp+Ch] [bp-10h] BYREF
  _BYTE v10[4]; // [sp+10h] [bp-Ch] BYREF
  const void *v11[2]; // [sp+14h] [bp-8h] BYREF

  v1 = *(_DWORD *)(this->root_input_mask + 308);
  sub_3AC20C(v11, "gui/background.png", v9);
  Textures::bindTexture(v1, v11, 0, 1);
  sub_3AA720((char *)v11[0] - 12, v10);
  glColor = LODWORD(Color::WHITE);
  dword_F9FA9C = LODWORD(flt_F9FB7C);
  dword_F9FAA0 = LODWORD(flt_F9FB80);
  flt_F9FAA4 = flt_F9FB84;
  Tessellator::begin((Tessellator *)Tessellator::instance, 4);
  Tessellator::color((Tessellator *)Tessellator::instance, (int)&unk_404040);
  backing_store = (float)this->backing_store;
  if ( backing_store > 0.0 )
  {
    min_maps = (float)this->min_maps;
    v5 = 0.0;
    do
    {
      if ( min_maps > 0.0 )
      {
        v6 = 0.0;
        do
        {
          Tessellator::vertexUV(
            (Tessellator *)Tessellator::instance,
            v6,
            v5 + 32.0,
            0.0,
            0,
            (unsigned __int8 *)0x3F800000);
          Tessellator::vertexUV(
            (Tessellator *)Tessellator::instance,
            v6 + 32.0,
            v5 + 32.0,
            0.0,
            (unsigned __int8 *)0x3F800000,
            (unsigned __int8 *)0x3F800000);
          Tessellator::vertexUV(
            (Tessellator *)Tessellator::instance,
            v6 + 32.0,
            v5,
            0.0,
            (unsigned __int8 *)0x3F800000,
            0);
          v7 = v6;
          v6 = v6 + 32.0;
          Tessellator::vertexUV((Tessellator *)Tessellator::instance, v7, v5, 0.0, 0, 0);
          min_maps = (float)this->min_maps;
        }
        while ( min_maps > v6 );
        backing_store = (float)this->backing_store;
        v5 = v5 + 32.0;
      }
      else
      {
        v5 = v5 + 32.0;
      }
    }
    while ( backing_store > v5 );
  }
  return Tessellator::draw((int)Tessellator::instance, (const MaterialPtr *)&this->root_visual);
}


// ===== _ZN6Screen16renderGameBehindEv @ 0x2ddcbc =====
int __fastcall Screen::renderGameBehind(Screen *this)
{
  return *(unsigned __int8 *)(MinecraftClient::getOptions((MinecraftClient *)this->root_input_mask) + 26);
}


// ===== _ZN6Screen16renderBackgroundEi @ 0x2dfab8 =====
int __fastcall Screen::renderBackground(Screen *this, int a2)
{
  int min_maps; // r3
  int backing_store; // [sp+0h] [bp-1Ch]
  _DWORD v6[5]; // [sp+8h] [bp-14h] BYREF

  if ( !((int (__fastcall *)(Screen *, int))this->ext_data[4].number)(this, a2) )
    return this->ext_data[3].free_private((struct _XExtData *)this);
  min_maps = this->min_maps;
  backing_store = this->backing_store;
  v6[3] = 1056898816;
  memset(v6, 0, 12);
  return ScreenRenderer::fill((ScreenRenderer *)&this->display, 0, 0, min_maps, backing_store, (const Color *)v6);
}


// ===== _ZN6Screen12updateEventsEv @ 0x2e00b0 =====
Screen *__fastcall Screen::updateEvents(Screen *this)
{
  Screen *v1; // r4
  XExtData *ext_data; // r2
  XExtData *v3; // r2

  v1 = this;
  if ( !LOBYTE(this->save_unders) )
  {
    while ( Mouse::next((Mouse *)this) )
      this = (Screen *)v1->ext_data[1].free_private((struct _XExtData *)v1);
    while ( Keyboard::_index + 1 < (dword_FA5784 - Keyboard::_inputs) >> 3 )
    {
      ext_data = v1->ext_data;
      ++Keyboard::_index;
      ((void (__fastcall *)(Screen *))ext_data[1].private_data)(v1);
    }
    while ( Keyboard::_textIndex + 1 < (dword_FA5778 - Keyboard::_inputText) >> 3 )
    {
      v3 = v1->ext_data;
      ++Keyboard::_textIndex;
      ((void (__fastcall *)(Screen *))v3[2].number)(v1);
    }
    return (Screen *)((int (__fastcall *)(Screen *))v1->ext_data[2].next)(v1);
  }
  return this;
}


// ===== _ZN6Screen24updateTabButtonSelectionEv @ 0x2e0138 =====
int __fastcall Screen::updateTabButtonSelection(Screen *this)
{
  int result; // r0
  int v3; // r3
  unsigned int v4; // r5
  GuiElement *v5; // r0
  unsigned int v6; // r12
  int v7; // r3
  unsigned int v8; // r5
  GuiElement *v9; // r0
  unsigned int v10; // lr

  result = (*(int (__fastcall **)(int))(*(_DWORD *)this->root_input_mask + 64))(this->root_input_mask);
  if ( !result )
  {
    v3 = *((_DWORD *)this + 29);
    if ( (unsigned int)(*((_DWORD *)this + 30) - v3) >> 2 )
    {
      v4 = 0;
      do
      {
        v5 = *(GuiElement **)(v3 + 4 * v4);
        v6 = v4 - *((_DWORD *)this + 36);
        ++v4;
        result = GuiElement::setSelected(v5, v6 == 0);
        v3 = *((_DWORD *)this + 29);
      }
      while ( v4 < (*((_DWORD *)this + 30) - v3) >> 2 );
    }
    v7 = *((_DWORD *)this + 26);
    if ( (unsigned int)(*((_DWORD *)this + 27) - v7) >> 2 )
    {
      v8 = 0;
      do
      {
        v9 = *(GuiElement **)(v7 + 4 * v8);
        v10 = v8 - *((_DWORD *)this + 35);
        ++v8;
        result = GuiElement::setSelected(v9, v10 == 0);
        v7 = *((_DWORD *)this + 26);
      }
      while ( v8 < (*((_DWORD *)this + 27) - v7) >> 2 );
    }
  }
  return result;
}


// ===== _ZN6Screen6renderEiif @ 0x2e01b4 =====
int __fastcall Screen::render(Screen *this, int a2, int a3, float a4)
{
  int result; // r0
  int *v8; // r5
  int *v9; // r3
  int v10; // t1
  unsigned int v11; // r5
  Button *v12; // r8
  int v13; // t1

  result = this->ext_data[6].free_private((struct _XExtData *)this);
  v8 = (int *)*((_DWORD *)this + 32);
  v9 = (int *)*((_DWORD *)this + 33);
  if ( result )
  {
    if ( v8 != v9 )
    {
      do
      {
        v13 = *v8++;
        result = (*(int (__fastcall **)(int, int, int, int))(*(_DWORD *)v13 + 16))(v13, this->root_input_mask, a2, a3);
      }
      while ( *((int **)this + 33) != v8 );
    }
  }
  else
  {
    if ( v8 != v9 )
    {
      do
      {
        v10 = *v8++;
        (*(void (__fastcall **)(int, int, int, int))(*(_DWORD *)v10 + 12))(v10, this->root_input_mask, a2, a3);
      }
      while ( *((int **)this + 33) != v8 );
    }
    result = *((_DWORD *)this + 20);
    if ( (unsigned int)(*((_DWORD *)this + 21) - result) >> 2 )
    {
      v11 = 0;
      do
      {
        v12 = *(Button **)(result + 4 * v11++);
        if ( !Button::isOveridingScreenRendering(v12) )
          (*(void (__fastcall **)(Button *, int, int, int))(*(_DWORD *)v12 + 12))(v12, this->root_input_mask, a2, a3);
        result = *((_DWORD *)this + 20);
      }
      while ( v11 < (*((_DWORD *)this + 21) - result) >> 2 );
    }
  }
  return result;
}


// ===== _ZN6Screen17keyboardTextEventEv @ 0x2e33a0 =====
void __fastcall Screen::keyboardTextEvent(Screen *this)
{
  int v2; // r7
  XExtData *ext_data; // r3
  void *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  int v7; // [sp+8h] [bp-Ch] BYREF
  char v8; // [sp+Ch] [bp-8h]

  v2 = Keyboard::_inputText + 8 * Keyboard::_textIndex;
  sub_3AB8DC(&v7, v2);
  ext_data = this->ext_data;
  v8 = *(_BYTE *)(v2 + 4);
  ((void (__fastcall *)(Screen *, int *))ext_data[9].private_data)(this, &v7);
  v4 = (void *)(v7 - 12);
  if ( (int *)(v7 - 12) != &dword_FAFC38 )
  {
    v5 = (unsigned int *)(v7 - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v4);
  }
}


// ===== _ZN6Screen13mouseReleasedEiii @ 0x2e991c =====
int __fastcall Screen::mouseReleased(Screen *this, int a2, int a3, int a4)
{
  int result; // r0
  int *v9; // r7
  int *v10; // r3
  int v11; // t1
  int v12; // t1
  int v13; // r1
  int v14; // r11
  int v15; // r8
  int v16; // r7
  int root_input_mask; // r11
  void (__fastcall *v18)(int, _DWORD *, int, int); // r7
  void *v19; // r0
  unsigned int *v20; // r3
  int v21; // r2
  _BYTE v22[4]; // [sp+1Ch] [bp-10h] BYREF
  _DWORD v23[2]; // [sp+24h] [bp-8h] BYREF

  result = this->ext_data[6].free_private((struct _XExtData *)this);
  v9 = (int *)*((_DWORD *)this + 32);
  v10 = (int *)*((_DWORD *)this + 33);
  if ( result )
  {
    if ( v9 != v10 )
    {
      do
      {
        v12 = *v9++;
        result = (*(int (__fastcall **)(int))(*(_DWORD *)v12 + 56))(v12);
        if ( result )
          result = (*(int (__fastcall **)(_DWORD, int, int, int, int))(*(_DWORD *)*(v9 - 1) + 36))(
                     *(v9 - 1),
                     this->root_input_mask,
                     a2,
                     a3,
                     a4);
      }
      while ( *((int **)this + 33) != v9 );
    }
  }
  else
  {
    if ( v9 != v10 )
    {
      do
      {
        v11 = *v9++;
        result = (*(int (__fastcall **)(int, int, int, int, int))(*(_DWORD *)v11 + 28))(
                   v11,
                   this->root_input_mask,
                   a2,
                   a3,
                   a4);
      }
      while ( *((int **)this + 33) != v9 );
    }
    if ( *((_DWORD *)this + 39) && a4 == 1 )
    {
      v13 = *((_DWORD *)this + 21);
      if ( (unsigned int)(v13 - *((_DWORD *)this + 20)) >> 2 )
      {
        v14 = *((_DWORD *)this + 39);
        v15 = 0;
        v16 = *((_DWORD *)this + 20);
        while ( 1 )
        {
          if ( *(_DWORD *)(v16 + 4 * v15) == v14 )
          {
            result = (*(int (__fastcall **)(int, int, int, int))(*(_DWORD *)v14 + 84))(
                       v14,
                       this->root_input_mask,
                       a2,
                       a3);
            if ( result )
            {
              ((void (__fastcall *)(Screen *, int))this->ext_data[8].number)(this, v14);
              root_input_mask = this->root_input_mask;
              v18 = *(void (__fastcall **)(int, _DWORD *, int, int))(*(_DWORD *)root_input_mask + 140);
              sub_3AC20C(v23, "random.click", v22);
              v18(root_input_mask, v23, 1065353216, 1065353216);
              v19 = (void *)(v23[0] - 12);
              if ( (int *)(v23[0] - 12) != &dword_FAFC38 )
              {
                v20 = (unsigned int *)(v23[0] - 4);
                __dmb(0xFu);
                do
                  v21 = __ldrex(v20);
                while ( __strex(v21 - 1, v20) );
                __dmb(0xFu);
                if ( v21 <= 0 )
                  operator delete(v19);
              }
              result = (*(int (__fastcall **)(_DWORD, int, int))(**((_DWORD **)this + 39) + 88))(
                         *((_DWORD *)this + 39),
                         a2,
                         a3);
            }
            v16 = *((_DWORD *)this + 20);
            v13 = *((_DWORD *)this + 21);
          }
          if ( ++v15 >= (unsigned int)((v13 - v16) >> 2) )
            break;
          v14 = *((_DWORD *)this + 39);
        }
      }
      *((_DWORD *)this + 39) = 0;
    }
  }
  return result;
}


// ===== _ZN6Screen20renderMenuBackgroundEf @ 0x2edc00 =====
int __fastcall Screen::renderMenuBackground(Screen *this, float a2)
{
  float v4; // s14
  float v5; // s17
  _DWORD *v6; // r9
  int v7; // r11
  int v8; // t1
  int v9; // r4
  char *v10; // r0
  int min_maps; // r3
  unsigned int *v13; // r3
  int v14; // r2
  int backing_store; // [sp+0h] [bp-60h]
  MaterialPtr *v16; // [sp+14h] [bp-4Ch]
  _BYTE v17[4]; // [sp+30h] [bp-30h] BYREF
  MatrixStack *v18[2]; // [sp+38h] [bp-28h] BYREF
  MatrixStack *v19[2]; // [sp+40h] [bp-20h] BYREF
  MatrixStack *v20; // [sp+48h] [bp-18h] BYREF
  float *v21; // [sp+4Ch] [bp-14h]
  int v22; // [sp+50h] [bp-10h] BYREF
  int v23; // [sp+54h] [bp-Ch]
  int v24; // [sp+58h] [bp-8h]
  int v25; // [sp+5Ch] [bp-4h]
  int v26; // [sp+60h] [bp+0h] BYREF
  int v27; // [sp+64h] [bp+4h]
  int v28; // [sp+68h] [bp+8h]
  int v29; // [sp+6Ch] [bp+Ch]
  int v30; // [sp+70h] [bp+10h]
  int v31; // [sp+74h] [bp+14h]
  int v32; // [sp+78h] [bp+18h]
  int v33; // [sp+7Ch] [bp+1Ch]
  int v34; // [sp+80h] [bp+20h]
  int v35; // [sp+84h] [bp+24h]
  int v36; // [sp+88h] [bp+28h]
  int v37; // [sp+8Ch] [bp+2Ch]
  int v38; // [sp+90h] [bp+30h]
  int v39; // [sp+94h] [bp+34h]
  int v40; // [sp+98h] [bp+38h]
  int v41; // [sp+9Ch] [bp+3Ch]

  v4 = *(double *)(this->root_input_mask + 120);
  v16 = (MaterialPtr *)((char *)this + 188);
  flt_FA38F8 = flt_FA38F8 + (float)(v4 * 30.0);
  MatrixStack::push((MatrixStack *)v18, (int)&MatrixStack::Projection);
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v32 = 0;
  v26 = 1065353216;
  v31 = 1065353216;
  v36 = 1065353216;
  v41 = 1065353216;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  v40 = 0;
  Matrix::setPerspective((Matrix *)&v26, 120.0, 1.0, 0.05, 10.0);
  MatrixStack::Ref::operator=((int)v18, &v26);
  MatrixStack::pushIdentity((MatrixStack *)v19, (int)&MatrixStack::View);
  MatrixStack::push((MatrixStack *)&v20, (int)&MatrixStack::World);
  v26 = 1065353216;
  v27 = 0;
  v28 = 0;
  Matrix::rotate(v21, 180.0, (float *)&v26);
  v5 = a2 + flt_FA38F8;
  v26 = 1065353216;
  v27 = 0;
  v28 = 0;
  v6 = &unk_426E14;
  Matrix::rotate(
    v21,
    (float)(Mth::_sin[(unsigned __int16)(int)(float)((float)(10430.0 * 0.0025) * v5)] * 25.0) + 20.0,
    (float *)&v26);
  v26 = 0;
  v27 = 1065353216;
  v28 = 0;
  Matrix::rotate(v21, -(float)(v5 * 0.1), (float *)&v26);
  v7 = 0;
  do
  {
    Tessellator::begin((Tessellator *)Tessellator::instance, 4);
    MatrixStack::push((MatrixStack *)&v22, (int)&MatrixStack::World);
    switch ( v7 )
    {
      case 1:
        v26 = 0;
        v27 = 1065353216;
        v28 = 0;
        Matrix::rotate((float *)v23, 90.0, (float *)&v26);
        break;
      case 2:
        v26 = 0;
        v27 = 1065353216;
        v28 = 0;
        Matrix::rotate((float *)v23, 180.0, (float *)&v26);
        break;
      case 3:
        v26 = 0;
        v27 = 1065353216;
        v28 = 0;
        Matrix::rotate((float *)v23, -90.0, (float *)&v26);
        break;
      case 4:
        v26 = 1065353216;
        v27 = 0;
        v28 = 0;
        Matrix::rotate((float *)v23, 90.0, (float *)&v26);
        break;
      case 5:
        v26 = 1065353216;
        v27 = 0;
        v28 = 0;
        Matrix::rotate((float *)v23, -90.0, (float *)&v26);
        break;
    }
    v8 = v6[1];
    ++v6;
    v9 = *(_DWORD *)(this->root_input_mask + 308);
    sub_3AC20C(&v26, v8, v17);
    Textures::bindTexture(v9, (const void **)&v26, 0, 1);
    v10 = (char *)(v26 - 12);
    if ( (int *)(v26 - 12) != &dword_FAFC38 )
    {
      v13 = (unsigned int *)(v26 - 4);
      __dmb(0xFu);
      do
        v14 = __ldrex(v13);
      while ( __strex(v14 - 1, v13) );
      __dmb(0xFu);
      if ( v14 <= 0 )
        operator delete(v10);
    }
    Tessellator::vertexUV((Tessellator *)Tessellator::instance, -1.0, -1.0, 1.0, 0, 0);
    Tessellator::vertexUV((Tessellator *)Tessellator::instance, -1.0, 1.0, 1.0, 0, (unsigned __int8 *)0x3F800000);
    ++v7;
    Tessellator::vertexUV(
      (Tessellator *)Tessellator::instance,
      1.0,
      1.0,
      1.0,
      (unsigned __int8 *)0x3F800000,
      (unsigned __int8 *)0x3F800000);
    Tessellator::vertexUV((Tessellator *)Tessellator::instance, 1.0, -1.0, 1.0, (unsigned __int8 *)0x3F800000, 0);
    Tessellator::draw((int)Tessellator::instance, v16);
    MatrixStack::Ref::~Ref((MatrixStack **)&v22);
  }
  while ( v7 != 6 );
  MatrixStack::Ref::~Ref(&v20);
  MatrixStack::Ref::~Ref(v19);
  MatrixStack::Ref::~Ref(v18);
  min_maps = this->min_maps;
  backing_store = this->backing_store;
  v22 = 1065353216;
  v23 = 1065353216;
  v26 = 0;
  v24 = 1065353216;
  v27 = 0;
  v28 = 0;
  v25 = 1051931443;
  v29 = 1051931443;
  return ScreenRenderer::fillGradient(
           (ScreenRenderer *)&this->display,
           0,
           0,
           min_maps,
           backing_store,
           (const Color *)&v22,
           (const Color *)&v26);
}


// ===== _ZN6ScreenC2Ev @ 0x2fae38 =====
// Alternative name is '_ZN6ScreenC1Ev'
void __fastcall Screen::Screen(Screen *this)
{
  unsigned int v2; // r0
  size_t v3; // r7
  void *v4; // r8
  void *v5; // r0
  unsigned int *v6; // r3
  int v7; // r2
  _BYTE v8[4]; // [sp+4h] [bp-Ch] BYREF
  int v9; // [sp+Ch] [bp-4h] BYREF

  GuiComponent::GuiComponent((GuiComponent *)this);
  this->min_maps = 1;
  this->backing_store = 1;
  this->ext_data = (XExtData *)&off_4415A0;
  LOBYTE(this->save_unders) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 45) = 1065353216;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 27) = 0;
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 29) = 0;
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 31) = 0;
  *((_DWORD *)this + 32) = 0;
  *((_DWORD *)this + 33) = 0;
  *((_DWORD *)this + 34) = 0;
  *((_DWORD *)this + 35) = 0;
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 37) = 0;
  *((_DWORD *)this + 38) = 0;
  *((_DWORD *)this + 39) = 0;
  *((_BYTE *)this + 160) = 0;
  *((_DWORD *)this + 42) = 0;
  *((_DWORD *)this + 43) = 0;
  *((_DWORD *)this + 44) = 0;
  *((_DWORD *)this + 46) = 0;
  v2 = sub_3AC360((char *)this + 180, 10);
  *((_DWORD *)this + 42) = v2;
  if ( v2 >= 0x40000000 )
    sub_3AC550(v2);
  v3 = 4 * v2;
  v4 = (void *)operator new(4 * v2);
  memset(v4, 0, v3);
  *((_DWORD *)this + 41) = v4;
  sub_3AC20C(&v9, "ui_cubemap", v8);
  MaterialPtr::MaterialPtr(
    (MaterialPtr *)((char *)this + 188),
    (RenderMaterialGroup *)&RenderMaterialGroup::common,
    (int)&v9);
  v5 = (void *)(v9 - 12);
  if ( (int *)(v9 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v9 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v5);
  }
}


// ===== _ZN6Screen5_initER15MinecraftClientii @ 0x2faf48 =====
int __fastcall Screen::_init(Screen *this, MinecraftClient *a2, int a3, int a4)
{
  XExtData *ext_data; // r1
  int v7; // r6
  ControllerButtonRenderer *v8; // r6
  int result; // r0

  this->root_input_mask = (int)a2;
  ext_data = this->ext_data;
  v7 = *((_DWORD *)a2 + 78);
  this->min_maps = a3;
  this->backing_store = a4;
  *((_DWORD *)this + 38) = v7;
  ((void (*)(void))ext_data->private_data)();
  ((void (__fastcall *)(Screen *))this->ext_data[1].number)(this);
  ((void (__fastcall *)(Screen *))this->ext_data[7].private_data)(this);
  v8 = (ControllerButtonRenderer *)operator new(0x88u);
  ControllerButtonRenderer::ControllerButtonRenderer(v8, a2);
  result = *((_DWORD *)this + 37);
  *((_DWORD *)this + 37) = v8;
  if ( result )
    return (*(int (__fastcall **)(int))(*(_DWORD *)result + 4))(result);
  return result;
}


// ===== _ZN6Screen7setSizeEii @ 0x2faf94 =====
int __fastcall Screen::setSize(Screen *this, int a2, int a3)
{
  XExtData *ext_data; // r4

  ext_data = this->ext_data;
  this->min_maps = a2;
  this->backing_store = a3;
  return ((int (*)(void))ext_data[1].number)();
}


// ===== _ZN6Screen21getCursorMoveThrottleEv @ 0x2fafa4 =====
int __fastcall Screen::getCursorMoveThrottle(Screen *this)
{
  return 65;
}


// ===== _ZN6Screen7tabNextEv @ 0x2fb0c0 =====
Screen *__fastcall Screen::tabNext(Screen *this)
{
  int v1; // r2
  int v2; // r1
  int v3; // r3
  bool v4; // zf
  int v5; // r2
  int v6; // r3

  v1 = *((_DWORD *)this + 30) - *((_DWORD *)this + 29);
  v2 = *((_DWORD *)this + 27);
  v3 = *((_DWORD *)this + 36) + 1;
  *((_DWORD *)this + 36) = v3;
  v4 = v3 == v1 >> 2;
  v5 = *((_DWORD *)this + 26);
  if ( v4 )
    *((_DWORD *)this + 36) = 0;
  v6 = *((_DWORD *)this + 35) + 1;
  *((_DWORD *)this + 35) = v6;
  if ( v6 == (v2 - v5) >> 2 )
    *((_DWORD *)this + 35) = 0;
  return this;
}


// ===== _ZN6Screen7tabPrevEv @ 0x2fb0fc =====
Screen *__fastcall Screen::tabPrev(Screen *this)
{
  int v1; // r3
  int v2; // r3

  v1 = *((_DWORD *)this + 36) - 1;
  *((_DWORD *)this + 36) = v1;
  if ( v1 == -1 )
    *((_DWORD *)this + 36) = ((*((_DWORD *)this + 30) - *((_DWORD *)this + 29)) >> 2) - 1;
  v2 = *((_DWORD *)this + 35) - 1;
  *((_DWORD *)this + 35) = v2;
  if ( v2 == -1 )
    *((_DWORD *)this + 35) = ((*((_DWORD *)this + 27) - *((_DWORD *)this + 26)) >> 2) - 1;
  return this;
}


// ===== _ZN6Screen23controllerDirectionHeldEiN10Controller14StickDirectionE @ 0x2fb138 =====
Screen *__fastcall Screen::controllerDirectionHeld(Screen *result, int a2, int a3)
{
  Screen *v3; // r4

  v3 = result;
  if ( a2 == 1 )
  {
    if ( a3 == 1 )
    {
      Screen::tabPrev(result);
    }
    else if ( a3 == 3 )
    {
      Screen::tabNext(result);
    }
    return (Screen *)((int (__fastcall *)(Screen *))v3->ext_data[7].private_data)(v3);
  }
  return result;
}


// ===== _ZN6Screen26controllerDirectionChangedEiN10Controller14StickDirectionE @ 0x2fb160 =====
Screen *__fastcall Screen::controllerDirectionChanged(Screen *result, int a2, int a3)
{
  Screen *v3; // r4

  v3 = result;
  if ( a2 == 1 )
  {
    if ( a3 == 1 )
    {
      Screen::tabPrev(result);
    }
    else if ( a3 == 3 )
    {
      Screen::tabNext(result);
    }
    return (Screen *)((int (__fastcall *)(Screen *))v3->ext_data[7].private_data)(v3);
  }
  return result;
}


// ===== _ZN6Screen10keyPressedEi @ 0x2fb188 =====
int __fastcall Screen::keyPressed(Screen *this, int a2)
{
  int *i; // r4
  int v5; // t1
  int result; // r0
  int v7; // r7
  int v8; // r4
  int v9; // r8
  int v10; // r3
  int v11; // r3
  int v12; // r4
  int v13; // r7
  void (__fastcall *v14)(int, int *, int, int); // r8
  int v15; // r3
  int root_input_mask; // r5
  void (__fastcall *v17)(int, int *, int, int); // r6
  _BYTE v18[4]; // [sp+4h] [bp-Ch] BYREF
  _BYTE v19[4]; // [sp+8h] [bp-8h] BYREF
  int v20; // [sp+Ch] [bp-4h] BYREF

  for ( i = (int *)*((_DWORD *)this + 32); *((int **)this + 33) != i; ++i )
  {
    v5 = *i;
    (*(void (__fastcall **)(int, int, int))(*(_DWORD *)v5 + 40))(v5, this->root_input_mask, a2);
  }
  result = (*(int (__fastcall **)(int))(*(_DWORD *)this->root_input_mask + 64))(this->root_input_mask);
  if ( !result )
  {
    if ( a2 == 4 )
      result = (*(int (__fastcall **)(int))(*(_DWORD *)this->root_input_mask + 96))(this->root_input_mask);
    v7 = (*((_DWORD *)this + 30) - *((_DWORD *)this + 29)) >> 2;
    v8 = (*((_DWORD *)this + 27) - *((_DWORD *)this + 26)) >> 2;
    if ( v8 | v7 )
    {
      result = MinecraftClient::getOptions((MinecraftClient *)this->root_input_mask);
      v9 = result;
      if ( a2 == *(_DWORD *)(result + 144) )
      {
        Screen::tabNext(this);
        result = ((int (__fastcall *)(Screen *))this->ext_data[7].private_data)(this);
      }
      if ( a2 == *(_DWORD *)(v9 + 152) )
      {
        Screen::tabPrev(this);
        result = ((int (__fastcall *)(Screen *))this->ext_data[7].private_data)(this);
      }
      if ( a2 == *(_DWORD *)(v9 + 160) )
      {
        v10 = *((_DWORD *)this + 36);
        if ( v10 < 0 || v7 <= 0 )
        {
          v15 = *((_DWORD *)this + 35);
          if ( v15 < 0 || v8 <= 0 )
            return result;
          result = ((int (__fastcall *)(Screen *, _DWORD))this->ext_data[8].next)(
                     this,
                     *(_DWORD *)(*((_DWORD *)this + 26) + 4 * v15));
        }
        else
        {
          result = ((int (__fastcall *)(Screen *, _DWORD))this->ext_data[8].next)(
                     this,
                     *(_DWORD *)(*((_DWORD *)this + 29) + 4 * v10));
        }
        if ( result )
        {
          root_input_mask = this->root_input_mask;
          v17 = *(void (__fastcall **)(int, int *, int, int))(*(_DWORD *)root_input_mask + 140);
          sub_3AC20C(&v20, "random.click", v18);
          v17(root_input_mask, &v20, 1065353216, 1065353216);
          return sub_3AA720(v20 - 12, v19);
        }
        else
        {
          v11 = *((_DWORD *)this + 35);
          if ( v11 >= 0 && v8 > 0 )
          {
            v12 = *(_DWORD *)(*((_DWORD *)this + 26) + 4 * v11);
            if ( *(_BYTE *)(v12 + 64) )
            {
              v13 = this->root_input_mask;
              v14 = *(void (__fastcall **)(int, int *, int, int))(*(_DWORD *)v13 + 140);
              sub_3AC20C(&v20, "random.click", v18);
              v14(v13, &v20, 1065353216, 1065353216);
              sub_3AA720(v20 - 12, v19);
              return ((int (__fastcall *)(Screen *, int))this->ext_data[8].number)(this, v12);
            }
          }
        }
      }
    }
  }
  return result;
}


// ===== _ZN6Screen16getPassGuiEventsEv @ 0x2fb2f0 =====
int __fastcall Screen::getPassGuiEvents(Screen *this)
{
  return *((unsigned __int8 *)this + 160);
}


// ===== _ZN6Screen13keyboardEventEv @ 0x2fb2f8 =====
void __fastcall Screen::keyboardEvent(Screen *this)
{
  int v2; // r3
  MinecraftClient **Gui; // r0

  v2 = Keyboard::_inputs + 8 * Keyboard::_index;
  if ( !*(_DWORD *)v2 )
  {
    if ( !((int (__fastcall *)(Screen *))this->ext_data[10].number)(this) )
      return;
    v2 = Keyboard::_inputs + 8 * Keyboard::_index;
  }
  ((void (__fastcall *)(Screen *, _DWORD))this->ext_data[9].free_private)(this, *(unsigned __int8 *)(v2 + 4));
  if ( Screen::getPassGuiEvents(this) )
  {
    Gui = (MinecraftClient **)MinecraftClient::getGui((MinecraftClient *)this->root_input_mask);
    Gui::handleKeyPressed(Gui, *(unsigned __int8 *)(Keyboard::_inputs + 8 * Keyboard::_index + 4));
  }
}


// ===== _ZN6Screen16setPassGuiEventsEb @ 0x2fb368 =====
Screen *__fastcall Screen::setPassGuiEvents(Screen *this, bool a2)
{
  *((_BYTE *)this + 160) = a2;
  return this;
}


// ===== _ZN6Screen26processControllerDirectionEi @ 0x310868 =====
_DWORD *__fastcall Screen::processControllerDirection(Screen *this, Controller *a2)
{
  int TimeMs; // r9
  int v4; // r1
  int Direction; // r4
  _DWORD *v6; // r0
  int v7; // r10
  int v8; // r11
  _BOOL4 v9; // r7
  int v10; // s15
  int v11; // r3
  _DWORD *result; // r0
  Controller *v13; // [sp+Ch] [bp-8h] BYREF

  v13 = a2;
  TimeMs = getTimeMs();
  Direction = Controller::getDirection(v13, v4);
  v6 = std::__detail::_Map_base<int,std::pair<int const,Controller::StickDirection>,std::allocator<std::pair<int const,Controller::StickDirection>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>::operator[](
         (_DWORD *)this + 41,
         (unsigned int *)&v13);
  v7 = cLastTimeMoved;
  v8 = cursorTick;
  v9 = Direction != *v6;
  switch ( Direction )
  {
    case 1:
    case 3:
      v10 = Controller::getY(v13, (int)&cLastTimeMoved);
      break;
    case 2:
    case 4:
      v10 = Controller::getX(v13, (int)&cLastTimeMoved);
      break;
    default:
      v10 = 0;
      break;
  }
  if ( Direction )
    v11 = !v9;
  else
    v11 = 0;
  if ( v11 )
  {
    if ( fabsf(*(float *)&v10) >= 0.8 && TimeMs - v7 > 249 && TimeMs - v8 > Screen::getCursorMoveThrottle(this) )
    {
      ((void (__fastcall *)(Screen *, Controller *, int))this->ext_data[9].next)(this, v13, Direction);
      cursorTick = TimeMs;
    }
  }
  else if ( v9 )
  {
    ((void (__fastcall *)(Screen *, Controller *, int))this->ext_data[9].number)(this, v13, Direction);
    cLastTimeMoved = TimeMs;
  }
  result = std::__detail::_Map_base<int,std::pair<int const,Controller::StickDirection>,std::allocator<std::pair<int const,Controller::StickDirection>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>::operator[](
             (_DWORD *)this + 41,
             (unsigned int *)&v13);
  *result = Direction;
  return result;
}


// ===== _ZN6Screen15controllerEventEv @ 0x31096c =====
_DWORD *__fastcall Screen::controllerEvent(Screen *this)
{
  Screen::processControllerDirection(this, (Controller *)((char *)&dword_0 + 1));
  return Screen::processControllerDirection(this, (Controller *)((char *)&dword_0 + 2));
}


// ===== DATA _ZTV6Screen @ 0x441598 =====
// hex: 000000000000000029da2d00c5da2d00b5012e00b9b72d00c1b92d00b1002e00
// ===== DATA _ZTV6Screen_ptr @ 0x4834a8 =====
// hex: 98154400581144003006440070064400c45bfa000457fa00fc56fa0040234400
