// ===== _ZN13OptionsScreen7removedEv @ 0x1c1ed8 =====
void __fastcall OptionsScreen::removed(OptionsScreen *this)
{
  ;
}


// ===== _ZN13OptionsScreen15keyboardNewCharERKSsb @ 0x1c1edc =====
int __fastcall OptionsScreen::keyboardNewChar(int result, int a2, int a3)
{
  int v3; // r4

  v3 = *(_DWORD *)(result + 264);
  if ( v3 )
    return (*(int (__fastcall **)(_DWORD, _DWORD, int, int))(*(_DWORD *)v3 + 44))(
             *(_DWORD *)(result + 264),
             *(_DWORD *)(result + 76),
             a2,
             a3);
  return result;
}


// ===== _ZN13OptionsScreen16renderGameBehindEv @ 0x1c1ef4 =====
int __fastcall OptionsScreen::renderGameBehind(OptionsScreen *this)
{
  return 1;
}


// ===== _ZN13OptionsScreen14setTextboxTextERKSs @ 0x1c1ef8 =====
int __fastcall OptionsScreen::setTextboxText(int a1)
{
  int result; // r0

  result = *(_DWORD *)(a1 + 264);
  if ( result )
    return (*(int (__fastcall **)(int))(*(_DWORD *)result + 60))(result);
  return result;
}


// ===== _ZN13OptionsScreen26controllerDirectionChangedEiN10Controller14StickDirectionE @ 0x1c1f08 =====
int __fastcall OptionsScreen::controllerDirectionChanged(int a1)
{
  return (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 148))(a1);
}


// ===== _ZN13OptionsScreen12mouseClickedEiii @ 0x1c67b4 =====
int __fastcall OptionsScreen::mouseClicked(Screen *this, int a2, int a3, int a4)
{
  int v8; // r0
  int result; // r0

  if ( (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 66) + 56))(*((_DWORD *)this + 66)) )
  {
    result = *((_DWORD *)this + 66);
    if ( result )
      return (*(int (__fastcall **)(int, int, int, int, int))(*(_DWORD *)result + 32))(
               result,
               this->root_input_mask,
               a2,
               a3,
               a4);
  }
  else
  {
    v8 = *((_DWORD *)this + 66);
    if ( v8 )
      (*(void (__fastcall **)(int, int, int, int, int))(*(_DWORD *)v8 + 24))(v8, this->root_input_mask, a2, a3, a4);
    return Screen::mouseClicked(this, a2, a3, a4);
  }
  return result;
}


// ===== _ZN13OptionsScreen13mouseReleasedEiii @ 0x1c6810 =====
int __fastcall OptionsScreen::mouseReleased(Screen *this, int a2, int a3, int a4)
{
  int v8; // r0
  int result; // r0

  if ( (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 66) + 56))(*((_DWORD *)this + 66)) )
  {
    result = *((_DWORD *)this + 66);
    if ( result )
      return (*(int (__fastcall **)(int, int, int, int, int))(*(_DWORD *)result + 36))(
               result,
               this->root_input_mask,
               a2,
               a3,
               a4);
  }
  else
  {
    v8 = *((_DWORD *)this + 66);
    if ( v8 )
      (*(void (__fastcall **)(int, int, int, int, int))(*(_DWORD *)v8 + 28))(v8, this->root_input_mask, a2, a3, a4);
    return Screen::mouseReleased(this, a2, a3, a4);
  }
  return result;
}


// ===== _ZN13OptionsScreen6renderEiif @ 0x1d09c8 =====
void __fastcall OptionsScreen::render(Screen *this, int a2, int a3, float a4)
{
  int v5; // r0
  int v9; // r0
  int min_maps; // r9
  int backing_store; // r7
  int v12; // r10
  void *v13; // r0
  double v14; // d6
  int v15; // r11
  int LineLength; // r0
  double v17; // d7
  int v18; // r11
  void *v19; // r0
  void *v20; // r0
  double v21; // d6
  int v22; // r11
  int v23; // r0
  int v24; // r8
  int v25; // r0
  double v26; // d7
  int v27; // r7
  void *v28; // r0
  void *v29; // r0
  void *v30; // r0
  int v31; // r11
  unsigned int *v32; // r3
  int v33; // r2
  unsigned int *v34; // r3
  int v35; // r2
  unsigned int *v36; // r3
  int v37; // r2
  unsigned int *v38; // r3
  int v39; // r2
  unsigned int *v40; // r3
  int v41; // r2
  unsigned int *v42; // r3
  int v43; // r2
  int v44; // [sp+Ch] [bp-28h]
  int v45; // [sp+Ch] [bp-28h]
  int v46; // [sp+Ch] [bp-28h]
  _BYTE v47[4]; // [sp+14h] [bp-20h] BYREF
  _BYTE v48[4]; // [sp+18h] [bp-1Ch] BYREF
  _BYTE v49[4]; // [sp+1Ch] [bp-18h] BYREF
  _BYTE v50[4]; // [sp+20h] [bp-14h] BYREF
  int v51; // [sp+24h] [bp-10h] BYREF
  int v52; // [sp+28h] [bp-Ch] BYREF
  _DWORD v53[2]; // [sp+2Ch] [bp-8h] BYREF

  v5 = *((_DWORD *)this + 66);
  if ( v5 && (*(int (__fastcall **)(int))(*(_DWORD *)v5 + 56))(v5) )
  {
    v9 = *((_DWORD *)this + 66);
    if ( v9 )
      (*(void (__fastcall **)(int, int, int, int))(*(_DWORD *)v9 + 16))(v9, this->root_input_mask, a2, a3);
    min_maps = this->min_maps;
    backing_store = this->backing_store;
  }
  else
  {
    if ( !*((_BYTE *)this + 200) && ((int (__fastcall *)(Screen *))this->ext_data[4].number)(this) )
      ((void (__fastcall *)(Screen *, _DWORD))this->ext_data[3].private_data)(this, LODWORD(a4));
    ((void (__fastcall *)(Screen *, _DWORD))this->ext_data[3].next)(this, 0);
    ((void (__fastcall *)(Screen *))this->ext_data[10].private_data)(this);
    Screen::render(this, a2, a3, a4);
    v31 = *((_DWORD *)this + 66);
    min_maps = this->min_maps;
    backing_store = this->backing_store;
    if ( v31 )
    {
      (*(void (__fastcall **)(int, int, int, int))(*(_DWORD *)v31 + 12))(
        v31,
        this->root_input_mask,
        a2 * min_maps / *(_DWORD *)(this->root_input_mask + 284),
        a3 * backing_store / *(_DWORD *)(this->root_input_mask + 288) - 1);
      min_maps = this->min_maps;
      backing_store = this->backing_store;
    }
  }
  v12 = *((_DWORD *)this + 37);
  sub_3AC20C(v53, "Select", &v51);
  ControllerButtonRenderer::renderControllerButtons(
    v12,
    (int)((double)min_maps * 0.01),
    (int)((double)backing_store * 0.92),
    0,
    v53);
  v13 = (void *)(v53[0] - 12);
  if ( (int *)(v53[0] - 12) != &dword_FAFC38 )
  {
    v36 = (unsigned int *)(v53[0] - 4);
    __dmb(0xFu);
    do
      v37 = __ldrex(v36);
    while ( __strex(v37 - 1, v36) );
    __dmb(0xFu);
    if ( v37 <= 0 )
      operator delete(v13);
  }
  v14 = (double)this->min_maps;
  v15 = *((_DWORD *)this + 38);
  v44 = *((_DWORD *)this + 37);
  sub_3AC20C(&v52, "Select", v49);
  LineLength = Font::getLineLength(v15, &v52);
  v17 = (double)this->backing_store * 0.92;
  v18 = (int)(v14 * 0.06) + LineLength;
  sub_3AC20C(v53, "Back", v50);
  ControllerButtonRenderer::renderControllerButtons(v44, v18, (int)v17, 1, v53);
  v19 = (void *)(v53[0] - 12);
  if ( (int *)(v53[0] - 12) != &dword_FAFC38 )
  {
    v34 = (unsigned int *)(v53[0] - 4);
    __dmb(0xFu);
    do
      v35 = __ldrex(v34);
    while ( __strex(v35 - 1, v34) );
    __dmb(0xFu);
    if ( v35 <= 0 )
      operator delete(v19);
  }
  v20 = (void *)(v52 - 12);
  if ( (int *)(v52 - 12) != &dword_FAFC38 )
  {
    v32 = (unsigned int *)(v52 - 4);
    __dmb(0xFu);
    do
      v33 = __ldrex(v32);
    while ( __strex(v33 - 1, v32) );
    __dmb(0xFu);
    if ( v33 <= 0 )
      operator delete(v20);
  }
  v21 = (double)this->min_maps;
  v22 = *((_DWORD *)this + 37);
  v45 = *((_DWORD *)this + 38);
  sub_3AC20C(&v51, "Select", v47);
  v23 = Font::getLineLength(v45, &v51);
  v46 = *((_DWORD *)this + 38);
  v24 = (int)(v21 * 0.075) + v23;
  sub_3AC20C(&v52, "Back", v48);
  v25 = Font::getLineLength(v46, &v52);
  v26 = (double)this->backing_store * 0.92;
  v27 = v25;
  sub_3AC20C(v53, "Left/Right Adjust slider", v49);
  ControllerButtonRenderer::renderJoystick(v22, v24 + v27 + 10, (int)v26, v53);
  v28 = (void *)(v53[0] - 12);
  if ( (int *)(v53[0] - 12) != &dword_FAFC38 )
  {
    v42 = (unsigned int *)(v53[0] - 4);
    __dmb(0xFu);
    do
      v43 = __ldrex(v42);
    while ( __strex(v43 - 1, v42) );
    __dmb(0xFu);
    if ( v43 <= 0 )
      operator delete(v28);
  }
  v29 = (void *)(v52 - 12);
  if ( (int *)(v52 - 12) != &dword_FAFC38 )
  {
    v40 = (unsigned int *)(v52 - 4);
    __dmb(0xFu);
    do
      v41 = __ldrex(v40);
    while ( __strex(v41 - 1, v40) );
    __dmb(0xFu);
    if ( v41 <= 0 )
      operator delete(v29);
  }
  v30 = (void *)(v51 - 12);
  if ( (int *)(v51 - 12) != &dword_FAFC38 )
  {
    v38 = (unsigned int *)(v51 - 4);
    __dmb(0xFu);
    do
      v39 = __ldrex(v38);
    while ( __strex(v39 - 1, v38) );
    __dmb(0xFu);
    if ( v39 <= 0 )
      operator delete(v30);
  }
}


// ===== _ZN13OptionsScreenD2Ev @ 0x1dadb8 =====
// Alternative name is '_ZN13OptionsScreenD1Ev'
void __fastcall OptionsScreen::~OptionsScreen(Screen *this)
{
  MinecraftClient *root_input_mask; // r0
  Options *Options; // r0
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int *v8; // r4
  int *v9; // r3
  int v10; // r0
  int v11; // t1
  int *v12; // r4
  int *v13; // r3
  int v14; // r0
  int v15; // t1
  void *v16; // r0
  int v17; // r3
  void *v18; // r0
  void *v19; // r0
  unsigned int *v20; // r3
  int v21; // r2

  root_input_mask = (MinecraftClient *)this->root_input_mask;
  this->ext_data = (XExtData *)&off_4331C0;
  Options = (Options *)MinecraftClient::getOptions(root_input_mask);
  Options::save(Options);
  v4 = *((_DWORD *)this + 61);
  if ( v4 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 4))(v4);
    *((_DWORD *)this + 61) = 0;
  }
  v5 = *((_DWORD *)this + 58);
  if ( v5 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
    *((_DWORD *)this + 58) = 0;
  }
  v6 = *((_DWORD *)this + 54);
  if ( v6 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v6 + 4))(v6);
    *((_DWORD *)this + 54) = 0;
  }
  v7 = *((_DWORD *)this + 55);
  if ( v7 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v7 + 4))(v7);
    *((_DWORD *)this + 55) = 0;
  }
  v8 = (int *)*((_DWORD *)this + 63);
  v9 = (int *)*((_DWORD *)this + 64);
  while ( v9 != v8 )
  {
    v11 = *v8++;
    v10 = v11;
    if ( v11 )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)v10 + 4))(v10);
      *(v8 - 1) = 0;
      v9 = (int *)*((_DWORD *)this + 64);
    }
  }
  v12 = (int *)*((_DWORD *)this + 51);
  v13 = (int *)*((_DWORD *)this + 52);
  if ( v12 != v13 )
  {
    do
    {
      v15 = *v12++;
      v14 = v15;
      if ( v15 )
      {
        (*(void (__fastcall **)(int))(*(_DWORD *)v14 + 4))(v14);
        *(v12 - 1) = 0;
        v13 = (int *)*((_DWORD *)this + 52);
      }
    }
    while ( v13 != v12 );
    v12 = (int *)*((_DWORD *)this + 51);
  }
  v16 = (void *)*((_DWORD *)this + 63);
  *((_DWORD *)this + 52) = v12;
  *((_DWORD *)this + 64) = v16;
  if ( v16 )
    operator delete(v16);
  v17 = *((_DWORD *)this + 60);
  v18 = (void *)(v17 - 12);
  if ( (int *)(v17 - 12) != &dword_FAFC38 )
  {
    v20 = (unsigned int *)(v17 - 4);
    __dmb(0xFu);
    do
      v21 = __ldrex(v20);
    while ( __strex(v21 - 1, v20) );
    __dmb(0xFu);
    if ( v21 <= 0 )
      operator delete(v18);
  }
  v19 = (void *)*((_DWORD *)this + 51);
  if ( v19 )
    operator delete(v19);
  Screen::~Screen(this);
}


// ===== _ZN13OptionsScreenD0Ev @ 0x1daed8 =====
void __fastcall OptionsScreen::~OptionsScreen(Screen *this)
{
  OptionsScreen::~OptionsScreen(this);
  operator delete(this);
}


// ===== _ZN13OptionsScreen12renderBgFillEv @ 0x1dd52c =====
int __fastcall OptionsScreen::renderBgFill(OptionsScreen *this)
{
  int v1; // r3
  int v3; // [sp+0h] [bp-18h]
  _DWORD v4[4]; // [sp+8h] [bp-10h] BYREF

  v1 = *((_DWORD *)this + 57);
  v3 = *((_DWORD *)this + 17);
  v4[3] = 1065353216;
  v4[0] = 1058379158;
  v4[1] = 1057458056;
  v4[2] = 1057129091;
  return ScreenRenderer::fill((OptionsScreen *)((char *)this + 4), 0, 0, v1 + 10, v3, (const Color *)v4);
}


// ===== _ZN13OptionsScreenC2EbbRKSs @ 0x1ddb20 =====
// Alternative name is '_ZN13OptionsScreenC1EbbRKSs'
int __fastcall OptionsScreen::OptionsScreen(int a1, char a2, char a3, int a4)
{
  Screen::Screen((Screen *)a1);
  *(_BYTE *)(a1 + 200) = a2;
  *(_DWORD *)(a1 + 204) = 0;
  *(_DWORD *)a1 = &off_4331C0;
  *(_DWORD *)(a1 + 208) = 0;
  *(_DWORD *)(a1 + 212) = 0;
  *(_DWORD *)(a1 + 216) = 0;
  *(_DWORD *)(a1 + 220) = 0;
  *(_DWORD *)(a1 + 224) = 0;
  *(_DWORD *)(a1 + 232) = 0;
  *(_DWORD *)(a1 + 236) = 0;
  sub_3AB8DC(a1 + 240, a4);
  *(_DWORD *)(a1 + 244) = 0;
  *(_DWORD *)(a1 + 248) = 0;
  *(_DWORD *)(a1 + 252) = 0;
  *(_DWORD *)(a1 + 256) = 0;
  *(_DWORD *)(a1 + 260) = 0;
  *(_BYTE *)(a1 + 268) = a3;
  return a1;
}


// ===== _ZN13OptionsScreen15_updateSelectedEv @ 0x1ddb98 =====
void __fastcall OptionsScreen::_updateSelected(GuiElementContainer **this)
{
  _DWORD *Children; // r0
  char *v3; // r5
  char **v4; // r7
  char *v5; // r4
  unsigned int v6; // r0
  char *v7; // r10
  char *v8; // r2
  char *v9; // r3
  int v10; // r1
  unsigned int *v11; // r1
  unsigned int v12; // r0
  char *v13; // r9
  GuiElementContainer *v14; // r5
  char *v15; // r8
  const GuiElement *v16; // r11
  GuiElementContainer *v17; // r7
  int v18; // r4
  bool v19; // zf
  char *v20; // r3
  char *v21; // r4
  unsigned int *v22; // r5
  unsigned int *v23; // r3
  unsigned int v24; // r2
  unsigned int *v25; // r3
  unsigned int v26; // r2
  char *v27; // r0

  Children = (_DWORD *)GuiElementContainer::getChildren(*(this + 66));
  v3 = (char *)*Children;
  v4 = (char **)Children;
  v5 = (char *)Children[1];
  v6 = (int)&v5[-*Children] >> 3;
  if ( v6 )
  {
    if ( v6 >= 0x20000000 )
      sub_3AC550(v6);
    v27 = (char *)operator new(8 * v6);
    v3 = *v4;
    v5 = v4[1];
    v7 = v27;
  }
  else
  {
    v7 = 0;
  }
  if ( v5 == v3 )
  {
    v13 = v7;
  }
  else
  {
    v8 = v3;
    v9 = v7;
    do
    {
      if ( v9 )
      {
        *(_DWORD *)v9 = *(_DWORD *)v8;
        v10 = *((_DWORD *)v8 + 1);
        *((_DWORD *)v9 + 1) = v10;
        if ( v10 )
        {
          v11 = (unsigned int *)(v10 + 4);
          __dmb(0xFu);
          do
            v12 = __ldrex(v11);
          while ( __strex(v12 + 1, v11) );
          __dmb(0xFu);
        }
      }
      v8 += 8;
      v9 += 8;
    }
    while ( v5 != v8 );
    v13 = &v7[((v5 - (v3 + 8)) & 0xFFFFFFF8) + 8];
    if ( v13 != v7 )
    {
      v14 = 0;
      v15 = v7 + 8;
      v16 = 0;
      while ( 1 )
      {
        if ( (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v15 - 2) + 80))(*((_DWORD *)v15 - 2)) )
        {
          v17 = (GuiElementContainer *)*((_DWORD *)v15 - 2);
          v18 = *(_DWORD *)GuiElementContainer::getChildren(v17) + 8;
          while ( *(_DWORD *)(GuiElementContainer::getChildren(v17) + 4) != v18 - 8 )
          {
            v18 += 8;
            GuiElement::setSelected(*(GuiElement **)(v18 - 16), *(this + 59) == v14);
            v19 = *(this + 59) == v14;
            v14 = (GuiElementContainer *)((char *)v14 + 1);
            if ( v19 )
              v16 = *(const GuiElement **)(v18 - 16);
          }
          v20 = v15 + 8;
          if ( v13 == v15 )
            goto LABEL_24;
        }
        else
        {
          GuiElement::setSelected(*((GuiElement **)v15 - 2), *(this + 59) == v14);
          v19 = *(this + 59) == v14;
          v14 = (GuiElementContainer *)((char *)v14 + 1);
          v20 = v15 + 8;
          if ( v19 )
            v16 = (const GuiElement *)*((_DWORD *)v15 - 2);
          if ( v13 == v15 )
          {
LABEL_24:
            if ( v16 )
              PackedScrollContainer::scrollViewTo(*(this + 66), v16);
            goto LABEL_26;
          }
        }
        v15 = v20;
      }
    }
  }
  if ( v7 != v13 )
  {
LABEL_26:
    v21 = v7;
    do
    {
      while ( 1 )
      {
        v22 = (unsigned int *)*((_DWORD *)v21 + 1);
        if ( v22 )
        {
          v23 = v22 + 1;
          __dmb(0xFu);
          do
            v24 = __ldrex(v23);
          while ( __strex(v24 - 1, v23) );
          __dmb(0xFu);
          if ( v24 == 1 )
          {
            (*(void (__fastcall **)(unsigned int *))(*v22 + 8))(v22);
            v25 = v22 + 2;
            __dmb(0xFu);
            do
              v26 = __ldrex(v25);
            while ( __strex(v26 - 1, v25) );
            __dmb(0xFu);
            if ( v26 == 1 )
              break;
          }
        }
        v21 += 8;
        if ( v13 == v21 )
          goto LABEL_36;
      }
      v21 += 8;
      (*(void (__fastcall **)(unsigned int *))(*v22 + 12))(v22);
    }
    while ( v13 != v21 );
  }
LABEL_36:
  if ( v7 )
    operator delete(v7);
}


// ===== _ZN13OptionsScreen14setupPositionsEv @ 0x1ddd4c =====
void __fastcall OptionsScreen::setupPositions(OptionsScreen *this)
{
  int v2; // lr
  int v3; // r12
  int v4; // r5
  _DWORD *v5; // r6
  int v6; // r0
  int v7; // r3
  int v8; // r1
  int v9; // r0
  int v10; // t1
  int v11; // r7
  int v12; // r5
  int v13; // r1
  int v14; // r2
  int v15; // r0
  bool v16; // zf
  int v17; // r0
  int v18; // r3
  int v19; // r1
  int v20; // r12
  int *v21; // r0
  int v22; // r6
  int v23; // r2
  int v24; // lr
  int v25; // r1
  int v26; // r7
  void (__fastcall *v27)(int *); // r2
  char v28; // r0

  v2 = *((_DWORD *)this + 63);
  v3 = *((_DWORD *)this + 64);
  v4 = *((_DWORD *)this + 57);
  v5 = (_DWORD *)*((_DWORD *)this + 58);
  v6 = (v3 - v2) >> 2;
  if ( v6 )
  {
    v7 = v5[20] + 3 + (*((_DWORD *)this + 17) - v5[20] - 3 - (v4 * v6 + 2 * (v6 + 0x7FFFFFFF))) / 2;
    v8 = v2 - 4;
    v9 = 29 * v6 + v7;
    do
    {
      v10 = *(_DWORD *)(v8 + 4);
      v8 += 4;
      *(_DWORD *)(v10 + 72) = v7;
      v7 += 29;
      *(_DWORD *)(v10 + 68) = 5;
    }
    while ( v7 != v9 );
  }
  v11 = *((_DWORD *)this + 61);
  v12 = *((_DWORD *)this + 51);
  v13 = *((_DWORD *)this + 52);
  v14 = *((_DWORD *)this + 16);
  v15 = *(_DWORD *)(v11 + 80);
  v16 = v13 == v12;
  v5[17] = 0;
  if ( v13 != v12 )
    v12 += 4;
  v17 = v15 + 8;
  v5[19] = v14;
  v5[18] = 0;
  if ( !v16 )
    v14 = v3;
  v5[20] = v17;
  if ( !v16 )
  {
    v18 = v2;
    while ( 1 )
    {
      if ( (unsigned int)(v14 - v18) >> 2 && *(_DWORD *)v18 )
      {
        v19 = *(_DWORD *)(*((_DWORD *)this + 58) + 80);
        v20 = *(_DWORD *)(*(_DWORD *)v18 + 76);
        v21 = *(int **)(v12 - 4);
        v22 = *(_DWORD *)(**((_DWORD **)this + 63) + 76);
        v23 = *((_DWORD *)this + 16);
        v24 = *((_DWORD *)this + 17) - v19;
        v21[18] = v19 + 3;
        v21[20] = v24 - 3;
        v25 = *v21;
        v26 = v23 - v22 - 20;
        v21[17] = v20 + 20;
        v27 = *(void (__fastcall **)(int *))(v25 + 20);
        v21[19] = v26;
        v27(v21);
        v13 = *((_DWORD *)this + 52);
      }
      v16 = v12 == v13;
      v12 += 4;
      if ( v16 )
        break;
      v18 = *((_DWORD *)this + 63);
      v14 = *((_DWORD *)this + 64);
    }
    v11 = *((_DWORD *)this + 61);
  }
  v28 = MinecraftClient::useController(*((MinecraftClient **)this + 19));
  GuiElement::setActiveAndVisibility(v11, v28 != 1);
  if ( MinecraftClient::useController(*((MinecraftClient **)this + 19)) )
    OptionsScreen::_updateSelected((GuiElementContainer **)this);
}


// ===== _ZN13OptionsScreen16_getPaneItemSizeEv @ 0x1dde5c =====
int __fastcall OptionsScreen::_getPaneItemSize(GuiElementContainer **this)
{
  _DWORD *Children; // r0
  char *v2; // r6
  char **v3; // r5
  char *v4; // r4
  unsigned int v5; // r0
  char *v6; // r7
  char *v7; // r2
  char *v8; // r3
  int v9; // r1
  unsigned int *v10; // r1
  unsigned int v11; // r0
  char *v12; // r9
  char *v13; // r6
  int v14; // r5
  char *v15; // r3
  GuiElementContainer *v16; // r8
  int i; // r4
  char *v18; // r4
  unsigned int *v19; // r6
  unsigned int *v20; // r3
  unsigned int v21; // r2
  unsigned int *v22; // r3
  unsigned int v23; // r2
  char *v25; // r0

  Children = (_DWORD *)GuiElementContainer::getChildren(*(this + 66));
  v2 = (char *)*Children;
  v3 = (char **)Children;
  v4 = (char *)Children[1];
  v5 = (int)&v4[-*Children] >> 3;
  if ( v5 )
  {
    if ( v5 >= 0x20000000 )
      sub_3AC550(v5);
    v25 = (char *)operator new(8 * v5);
    v2 = *v3;
    v4 = v3[1];
    v6 = v25;
  }
  else
  {
    v6 = 0;
  }
  if ( v2 == v4 )
    goto LABEL_36;
  v7 = v2;
  v8 = v6;
  do
  {
    if ( v8 )
    {
      *(_DWORD *)v8 = *(_DWORD *)v7;
      v9 = *((_DWORD *)v7 + 1);
      *((_DWORD *)v8 + 1) = v9;
      if ( v9 )
      {
        v10 = (unsigned int *)(v9 + 4);
        __dmb(0xFu);
        do
          v11 = __ldrex(v10);
        while ( __strex(v11 + 1, v10) );
        __dmb(0xFu);
      }
    }
    v7 += 8;
    v8 += 8;
  }
  while ( v4 != v7 );
  v12 = &v6[((v4 - (v2 + 8)) & 0xFFFFFFF8) + 8];
  if ( v12 == v6 )
  {
LABEL_36:
    v14 = 0;
    goto LABEL_31;
  }
  v13 = v6 + 8;
  v14 = 0;
  while ( !(*(int (__fastcall **)(_DWORD))(**((_DWORD **)v13 - 2) + 80))(*((_DWORD *)v13 - 2)) )
  {
    ++v14;
    v15 = v13 + 8;
    if ( v12 == v13 )
      goto LABEL_21;
LABEL_15:
    v13 = v15;
  }
  v16 = (GuiElementContainer *)*((_DWORD *)v13 - 2);
  for ( i = *(_DWORD *)GuiElementContainer::getChildren(v16);
        i != *(_DWORD *)(GuiElementContainer::getChildren(v16) + 4);
        i += 8 )
  {
    ++v14;
  }
  v15 = v13 + 8;
  if ( v12 != v13 )
    goto LABEL_15;
LABEL_21:
  v18 = v6;
  do
  {
    while ( 1 )
    {
      v19 = (unsigned int *)*((_DWORD *)v18 + 1);
      if ( v19 )
      {
        v20 = v19 + 1;
        __dmb(0xFu);
        do
          v21 = __ldrex(v20);
        while ( __strex(v21 - 1, v20) );
        __dmb(0xFu);
        if ( v21 == 1 )
        {
          (*(void (__fastcall **)(unsigned int *))(*v19 + 8))(v19);
          v22 = v19 + 2;
          __dmb(0xFu);
          do
            v23 = __ldrex(v22);
          while ( __strex(v23 - 1, v22) );
          __dmb(0xFu);
          if ( v23 == 1 )
            break;
        }
      }
      v18 += 8;
      if ( v12 == v18 )
        goto LABEL_31;
    }
    v18 += 8;
    (*(void (__fastcall **)(unsigned int *))(*v19 + 12))(v19);
  }
  while ( v12 != v18 );
LABEL_31:
  if ( v6 )
    operator delete(v6);
  return v14;
}


// ===== _ZN13OptionsScreen23controllerDirectionHeldEiN10Controller14StickDirectionE @ 0x1ddfa4 =====
void __fastcall OptionsScreen::controllerDirectionHeld(int a1, int a2, int a3)
{
  int PaneItemSize; // r0
  int v7; // r3
  int v8; // r3

  (*(void (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 264) + 64))(*(_DWORD *)(a1 + 264));
  if ( a2 == 1 )
  {
    PaneItemSize = OptionsScreen::_getPaneItemSize((GuiElementContainer **)a1);
    if ( a3 == 1 )
    {
      v8 = *(_DWORD *)(a1 + 236) - 1;
      *(_DWORD *)(a1 + 236) = v8;
      if ( v8 < 0 )
        *(_DWORD *)(a1 + 236) = PaneItemSize - 1;
    }
    else
    {
      if ( a3 != 3 )
        return;
      v7 = *(_DWORD *)(a1 + 236) + 1;
      *(_DWORD *)(a1 + 236) = v7;
      if ( PaneItemSize <= v7 )
        *(_DWORD *)(a1 + 236) = 0;
    }
    OptionsScreen::_updateSelected((GuiElementContainer **)a1);
  }
}


// ===== _ZN13OptionsScreen14selectCategoryEib @ 0x1e6634 =====
void __fastcall OptionsScreen::selectCategory(OptionsScreen *this, int a2, bool a3)
{
  int v4; // r4
  int v5; // r5
  int v6; // r1
  OptionsScreen *v7; // r9
  _BOOL4 v8; // r8
  int v9; // r4
  char *v10; // r11
  bool v12; // zf
  int v13; // r0
  void *v14; // r0
  void *v15; // r0
  void *v16; // r0
  unsigned int *v17; // r2
  int v18; // r1
  int v19; // r2
  unsigned int *v20; // r2
  int v21; // r1
  unsigned int *v22; // r2
  int v23; // r1
  _BYTE v24[4]; // [sp+1Ch] [bp-30h] BYREF
  _BYTE v25[4]; // [sp+20h] [bp-2Ch] BYREF
  _DWORD v26[3]; // [sp+24h] [bp-28h] BYREF
  _DWORD v27[2]; // [sp+30h] [bp-1Ch] BYREF
  _BYTE v28[20]; // [sp+38h] [bp-14h] BYREF

  v4 = *((_DWORD *)this + 63);
  v5 = 0;
  v6 = *((_DWORD *)this + 64);
  v7 = this;
  *((_DWORD *)this + 59) = 0;
  if ( v4 != v6 )
  {
    v8 = a2 == 1 && a3;
    v9 = v4 + 4;
    v10 = (char *)this + 240;
    do
    {
      if ( a2 == v5 )
      {
        *((_DWORD *)this + 62) = *(_DWORD *)(v9 - 4);
        GuiElement::setSelected(*(GuiElement **)(v9 - 4), 1);
        if ( v8 )
        {
          v13 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 32))(*((_DWORD *)this + 19));
          (*(void (__fastcall **)(_DWORD *, int))(*(_DWORD *)v13 + 220))(v27, v13);
          sub_3A9DD0(v10, v27);
          v14 = (void *)(v27[0] - 12);
          if ( (int *)(v27[0] - 12) != &dword_FAFC38 )
          {
            v22 = (unsigned int *)(v27[0] - 4);
            __dmb(0xFu);
            do
              v23 = __ldrex(v22);
            while ( __strex(v23 - 1, v22) );
            __dmb(0xFu);
            if ( v23 <= 0 )
              operator delete(v14);
          }
          SkinsPaneStandard::setSkinStoreId(*(_DWORD *)(*((_DWORD *)this + 51) + 4), (int)v10);
          sub_3AC20C(v26, "OpenSkinPane", v24);
          sub_3AC20C(v27, "skinStoreId", v25);
          Json::Value::Value(v28, v10);
          v26[1] = v27;
          v26[2] = 1;
          SnoopClient::postSnoopEvent(v26, v27, 1);
          Json::Value::~Value((Json::Value *)v28);
          v15 = (void *)(v27[0] - 12);
          if ( (int *)(v27[0] - 12) != &dword_FAFC38 )
          {
            v20 = (unsigned int *)(v27[0] - 4);
            __dmb(0xFu);
            do
              v21 = __ldrex(v20);
            while ( __strex(v21 - 1, v20) );
            __dmb(0xFu);
            if ( v21 <= 0 )
              operator delete(v15);
          }
          v16 = (void *)(v26[0] - 12);
          if ( (int *)(v26[0] - 12) != &dword_FAFC38 )
          {
            v17 = (unsigned int *)(v26[0] - 4);
            __dmb(0xFu);
            do
              v18 = __ldrex(v17);
            while ( __strex(v18 - 1, v17) );
            __dmb(0xFu);
            if ( v18 <= 0 )
              operator delete(v16);
          }
        }
      }
      else
      {
        GuiElement::setSelected(*(GuiElement **)(v9 - 4), 0);
      }
      ++v5;
      v12 = v9 == *((_DWORD *)this + 64);
      v9 += 4;
    }
    while ( !v12 );
    v7 = this;
  }
  v19 = *((_DWORD *)v7 + 51);
  if ( a2 < (*((_DWORD *)v7 + 52) - v19) >> 2 )
    *((_DWORD *)v7 + 66) = *(_DWORD *)(v19 + 4 * a2);
  if ( MinecraftClient::useController(*((MinecraftClient **)v7 + 19)) )
    OptionsScreen::_updateSelected((GuiElementContainer **)v7);
}


// ===== _ZN13OptionsScreen10keyPressedEi @ 0x1e6808 =====
void __fastcall OptionsScreen::keyPressed(OptionsScreen *this, int a2)
{
  int v3; // r0
  int Options; // r6
  int v6; // r1
  int v7; // r1

  v3 = *((_DWORD *)this + 66);
  if ( v3 )
    (*(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v3 + 40))(v3, *((_DWORD *)this + 19), a2);
  Options = MinecraftClient::getOptions(*((MinecraftClient **)this + 19));
  if ( MinecraftClient::useController(*((MinecraftClient **)this + 19)) )
  {
    if ( a2 == 4 )
    {
      (*(void (__fastcall **)(OptionsScreen *, _DWORD))(*(_DWORD *)this + 40))(this, 0);
    }
    else if ( *(_DWORD *)(Options + 144) == a2 )
    {
      OptionsScreen::selectCategory(
        this,
        (*(_DWORD *)(*((_DWORD *)this + 62) + 160) - *(_DWORD *)(**((_DWORD **)this + 63) + 160) + 1) % 4,
        1);
    }
    else if ( *(_DWORD *)(Options + 152) == a2 )
    {
      v6 = *(_DWORD *)(*((_DWORD *)this + 62) + 160) - *(_DWORD *)(**((_DWORD **)this + 63) + 160);
      if ( v6 <= 0 )
        v7 = 3;
      else
        v7 = ((_BYTE)v6 - 1) & 3;
      OptionsScreen::selectCategory(this, v7, 1);
    }
  }
}


// ===== _ZN13OptionsScreen11closeScreenEv @ 0x1ef028 =====
int *__fastcall OptionsScreen::closeScreen(OptionsScreen *this)
{
  Screen **v2; // r4
  PauseScreen *v3; // r5

  if ( !*((_BYTE *)this + 200) )
    return (int *)ScreenChooser::setScreen(*(_DWORD *)(*((_DWORD *)this + 19) + 252), 1);
  v2 = (Screen **)*((_DWORD *)this + 19);
  v3 = (PauseScreen *)operator new(0xECu);
  PauseScreen::PauseScreen(v3, 0);
  return MinecraftClient::setScreen(v2, (Screen *)v3);
}


// ===== _ZN13OptionsScreen15handleBackEventEb @ 0x1ef060 =====
int __fastcall OptionsScreen::handleBackEvent(OptionsScreen *this, int a2)
{
  int v3; // r0

  if ( !a2 )
  {
    v3 = *((_DWORD *)this + 66);
    if ( !v3
      || !(*(int (__fastcall **)(int))(*(_DWORD *)v3 + 56))(v3)
      || !(*(int (__fastcall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 66) + 48))(
            *((_DWORD *)this + 66),
            *((_DWORD *)this + 19),
            0) )
    {
      OptionsScreen::closeScreen(this);
    }
  }
  return 1;
}


// ===== _ZN13OptionsScreen13buttonClickedEP6Button @ 0x1ef094 =====
void __fastcall OptionsScreen::buttonClicked(OptionsScreen *this, Button *a2)
{
  int v2; // r1

  if ( *((Button **)this + 61) == a2 )
  {
    OptionsScreen::closeScreen(this);
  }
  else
  {
    v2 = *((_DWORD *)a2 + 40);
    if ( (unsigned int)(v2 - 2) <= 4 )
      OptionsScreen::selectCategory(this, v2 - *(_DWORD *)(**((_DWORD **)this + 63) + 160), 1);
  }
}


// ===== _ZN13OptionsScreen20createCategoryButtonEiiR8ImageDefiiii @ 0x1f5ab8 =====
int __fastcall OptionsScreen::createCategoryButton(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  _DWORD *v12; // r0
  int v13; // r10
  _DWORD *v14; // r4
  void *v15; // r0
  int *v16; // r3
  int *v17; // r1
  int v18; // r2
  unsigned int *v20; // r2
  int v21; // r1
  int v22; // [sp+4h] [bp-18h]
  char v23[4]; // [sp+10h] [bp-Ch] BYREF
  int v24[2]; // [sp+14h] [bp-8h] BYREF

  v12 = (_DWORD *)operator new(0xF4u);
  v13 = *(_DWORD *)(a1 + 216);
  v22 = *(_DWORD *)(a1 + 220);
  v14 = v12;
  sub_3AC20C(v24, byte_3DA938, v23);
  ImageButton::ImageButton(v14, a2, v24);
  v15 = (void *)(v24[0] - 12);
  if ( (int *)(v24[0] - 12) != &dword_FAFC38 )
  {
    v20 = (unsigned int *)(v24[0] - 4);
    __dmb(0xFu);
    do
      v21 = __ldrex(v20);
    while ( __strex(v21 - 1, v20) );
    __dmb(0xFu);
    if ( v21 <= 0 )
      operator delete(v15);
  }
  v14[60] = v22;
  v14[58] = a1 + 248;
  *v14 = &off_42FB50;
  v14[59] = v13;
  *(_DWORD *)(a4 + 20) = a5;
  v24[0] = (int)v14;
  *(_BYTE *)(a4 + 36) = 1;
  *(_DWORD *)(a4 + 24) = a6;
  *(_DWORD *)(a4 + 28) = 28;
  *(_DWORD *)(a4 + 32) = 28;
  v14[17] = a7;
  v14[18] = a8;
  ImageButton::setImageDef(v14, a4, 1);
  v16 = *(int **)(a1 + 256);
  v17 = *(int **)(a1 + 260);
  v18 = v24[0];
  *(_DWORD *)(v24[0] + 80) = a3;
  *(_DWORD *)(v18 + 76) = a3;
  if ( v16 == v17 )
  {
    std::vector<ImageButton *>::_M_emplace_back_aux<ImageButton * const&>((void **)(a1 + 252), v24);
  }
  else
  {
    if ( v16 )
    {
      *v16 = v18;
      v16 = *(int **)(a1 + 256);
    }
    *(_DWORD *)(a1 + 256) = v16 + 1;
  }
  return a2 + 1;
}


// ===== _ZN13OptionsScreen21createCategoryButtonsEv @ 0x1f5bcc =====
void __fastcall OptionsScreen::createCategoryButtons(OptionsScreen *this)
{
  int v1; // r7
  int *v3; // r0
  int v4; // s15
  int v5; // r0
  int v6; // s15
  int v7; // r0
  int v8; // s14
  int CategoryButton; // r0
  int v10; // r0
  int v11; // r0
  int *v12; // r0
  void *v13; // r0
  unsigned int *v14; // r3
  int v15; // r2
  unsigned int *v16; // r3
  int v17; // r2
  unsigned int *v18; // r3
  int v19; // r2
  _BYTE v20[4]; // [sp+18h] [bp-44h] BYREF
  int v21; // [sp+20h] [bp-3Ch] BYREF
  int v22; // [sp+24h] [bp-38h]
  int *v23; // [sp+30h] [bp-2Ch] BYREF
  int v24; // [sp+34h] [bp-28h]
  int v25; // [sp+38h] [bp-24h]
  float v26; // [sp+3Ch] [bp-20h]
  float v27; // [sp+40h] [bp-1Ch]
  int v28; // [sp+44h] [bp-18h]
  int v29; // [sp+48h] [bp-14h]
  int v30; // [sp+4Ch] [bp-10h]
  int v31; // [sp+50h] [bp-Ch]
  char v32; // [sp+54h] [bp-8h]

  v1 = *(_DWORD *)(*((_DWORD *)this + 19) + 308);
  sub_3AC20C(&v23, "gui/spritesheet.png", v20);
  NinePatchFactory::NinePatchFactory(&v21, v1, (const void **)&v23);
  v3 = v23 - 3;
  if ( v23 - 3 != &dword_FAFC38 )
  {
    v14 = (unsigned int *)(v23 - 1);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v3);
  }
  *(float *)&v4 = (float)*((int *)this + 57);
  v23 = (_DWORD *)&byte_8;
  v25 = 8;
  LODWORD(v26) = 8;
  v24 = 32;
  v5 = NinePatchFactory::createSymmetrical(&v21, (int *)&v23, 2, 2, v4, v4);
  *(float *)&v6 = (float)*((int *)this + 57);
  v25 = 8;
  v24 = 32;
  LODWORD(v26) = 8;
  v23 = 0;
  *((_DWORD *)this + 54) = v5;
  v7 = NinePatchFactory::createSymmetrical(&v21, (int *)&v23, 2, 2, v6, v6);
  v23 = &dword_FAFC44;
  v24 = 0;
  v25 = 0;
  v28 = 0;
  v29 = 0;
  v32 = 0;
  v30 = 1;
  v31 = 1;
  v26 = 16.0;
  v27 = 16.0;
  *((_DWORD *)this + 55) = v7;
  ((void (__fastcall *)(int **, const char *, int))loc_3AADD4)(&v23, "gui/touchgui2.png", 17);
  v8 = *((_DWORD *)this + 57);
  v26 = (float)v8;
  v27 = (float)v8;
  CategoryButton = OptionsScreen::createCategoryButton((int)this, 2, v8, (int)&v23, 134, 0, 0, 0);
  v10 = OptionsScreen::createCategoryButton((int)this, CategoryButton, *((_DWORD *)this + 57), (int)&v23, 106, 56, 0, 0);
  v11 = OptionsScreen::createCategoryButton((int)this, v10, *((_DWORD *)this + 57), (int)&v23, 106, 0, 0, 0);
  OptionsScreen::createCategoryButton((int)this, v11, *((_DWORD *)this + 57), (int)&v23, 134, 28, 0, 0);
  v12 = v23 - 3;
  if ( v23 - 3 != &dword_FAFC38 )
  {
    v18 = (unsigned int *)(v23 - 1);
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 <= 0 )
      operator delete(v12);
  }
  v13 = (void *)(v22 - 12);
  if ( (int *)(v22 - 12) != &dword_FAFC38 )
  {
    v16 = (unsigned int *)(v22 - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v13);
  }
}


// ===== _ZN13OptionsScreen4initEv @ 0x1fe8b8 =====
void __fastcall OptionsScreen::init(OptionsScreen *this)
{
  int v2; // r5
  int v3; // r2
  void *v4; // r0
  int v5; // r6
  int v6; // r3
  void *v7; // r0
  int *v8; // r3
  int *v9; // r1
  int v10; // r2
  int *v11; // r3
  int *v12; // r6
  int *v13; // r1
  int *v14; // r5
  int *v15; // r3
  int v16; // r7
  int v17; // t1
  unsigned int *v18; // r2
  int v19; // r3
  unsigned int *v20; // r3
  int v21; // r2
  char v22[4]; // [sp+Ch] [bp-10h] BYREF
  int v23[2]; // [sp+14h] [bp-8h] BYREF

  *((_DWORD *)this + 57) = 28;
  sub_3AC20C(v23, "options.title", v22);
  v2 = operator new(0xACu);
  Touch::THeader::THeader(v2, 0, v23);
  v3 = v23[0];
  *((_DWORD *)this + 58) = v2;
  v4 = (void *)(v3 - 12);
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v18 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 <= 0 )
      operator delete(v4);
  }
  sub_3AC20C(v23, "gui.back", v22);
  v5 = operator new(0xBCu);
  Touch::HeaderButton::HeaderButton(v5, 1, *((int **)this + 19), v23, 0, 0);
  v6 = v23[0];
  *((_DWORD *)this + 61) = v5;
  v7 = (void *)(v6 - 12);
  if ( (int *)(v6 - 12) != &dword_FAFC38 )
  {
    v20 = (unsigned int *)(v6 - 4);
    __dmb(0xFu);
    do
      v21 = __ldrex(v20);
    while ( __strex(v21 - 1, v20) );
    __dmb(0xFu);
    if ( v21 <= 0 )
      operator delete(v7);
  }
  v8 = (int *)*((_DWORD *)this + 21);
  v9 = (int *)*((_DWORD *)this + 22);
  v10 = *((_DWORD *)this + 58);
  v23[0] = v10;
  if ( v8 == v9 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)this + 20, v23);
    v11 = (int *)*((_DWORD *)this + 21);
    v9 = (int *)*((_DWORD *)this + 22);
  }
  else
  {
    if ( v8 )
    {
      *v8 = v10;
      v8 = (int *)*((_DWORD *)this + 21);
      v9 = (int *)*((_DWORD *)this + 22);
    }
    v11 = v8 + 1;
    *((_DWORD *)this + 21) = v11;
  }
  if ( v11 == v9 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button * const&>((void **)this + 20, (int *)this + 61);
  }
  else
  {
    if ( v11 )
    {
      *v11 = *((_DWORD *)this + 61);
      v11 = (int *)*((_DWORD *)this + 21);
    }
    *((_DWORD *)this + 21) = v11 + 1;
  }
  (*(void (__fastcall **)(OptionsScreen *))(*(_DWORD *)this + 168))(this);
  v12 = (int *)*((_DWORD *)this + 63);
  v13 = (int *)*((_DWORD *)this + 64);
  while ( v13 != v12 )
  {
    v14 = (int *)*((_DWORD *)this + 21);
    v15 = (int *)*((_DWORD *)this + 22);
    v17 = *v12++;
    v16 = v17;
    v23[0] = v17;
    if ( v14 == v15 )
    {
      std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)this + 20, v23);
      v13 = (int *)*((_DWORD *)this + 64);
    }
    else
    {
      if ( v14 )
      {
        *v14 = v16;
        v14 = (int *)*((_DWORD *)this + 21);
        v13 = (int *)*((_DWORD *)this + 64);
      }
      *((_DWORD *)this + 21) = v14 + 1;
    }
  }
  (*(void (__fastcall **)(OptionsScreen *))(*(_DWORD *)this + 164))(this);
  if ( *((_BYTE *)this + 268) )
    OptionsScreen::selectCategory(this, 1, 0);
  else
    OptionsScreen::selectCategory(this, *((unsigned __int8 *)this + 268), 1);
}


// ===== _ZN13OptionsScreen21generateOptionScreensEv @ 0x20a2e4 =====
void __fastcall OptionsScreen::generateOptionScreens(OptionsScreen *this)
{
  OptionsPane *v2; // r6
  OptionsPane **v3; // r3
  OptionsPane **v4; // r2
  const Options *Options; // r6
  int SkinRepository; // r0
  Textures *v7; // r11
  const SkinRepository *v8; // r10
  int v9; // r9
  int *v10; // r3
  int *v11; // r2
  OptionsPane *v12; // r6
  OptionsPane **v13; // r3
  OptionsPane **v14; // r2
  OptionsPane *v15; // r6
  OptionsPane **v16; // r3
  OptionsPane **v17; // r2
  int v18; // r6
  int v19; // r8
  unsigned int OptionsGroup; // r10
  void *v21; // r0
  int v22; // r0
  int v23; // r0
  int v24; // r0
  int v25; // r10
  unsigned int v26; // r10
  void *v27; // r0
  int v28; // r10
  unsigned int v29; // r0
  int v30; // r0
  int v31; // r10
  int (__fastcall *v32)(int, int, int *, int); // r11
  unsigned __int8 v33; // r0
  int v34; // r0
  int v35; // r10
  int (__fastcall *v36)(int, int, int *, int); // r11
  unsigned __int8 v37; // r0
  int v38; // r10
  void (__fastcall *v39)(int, int, int *, int); // r11
  unsigned __int8 v40; // r0
  void *v41; // r0
  int v42; // r0
  int v43; // r10
  unsigned int v44; // r0
  int v45; // r0
  int v46; // r0
  int v47; // r0
  int v48; // r0
  int v49; // r0
  void *v50; // r0
  int v51; // r4
  unsigned int v52; // r0
  int v53; // r4
  void (__fastcall *v54)(int, _BOOL4, int *, int); // r7
  _BOOL4 v55; // r1
  void *v56; // r0
  int v57; // r10
  unsigned int v58; // r0
  void *v59; // r0
  unsigned int *v60; // r3
  int v61; // r2
  int v62; // r11
  void *v63; // r0
  unsigned int *v64; // r3
  int v65; // r2
  unsigned int *v66; // r3
  int v67; // r2
  unsigned int *v68; // r3
  int v69; // r2
  unsigned int *v70; // r3
  int v71; // r2
  unsigned int *v72; // r2
  int v73; // r1
  unsigned int *v74; // r3
  int v75; // r2
  char v76[4]; // [sp+14h] [bp-10h] BYREF
  int v77[2]; // [sp+1Ch] [bp-8h] BYREF

  v2 = (OptionsPane *)operator new(0x8Cu);
  OptionsPane::OptionsPane(v2);
  v3 = (OptionsPane **)*((_DWORD *)this + 52);
  v4 = (OptionsPane **)*((_DWORD *)this + 53);
  v77[0] = (int)v2;
  if ( v3 == v4 )
  {
    std::vector<OptionsPane *>::_M_emplace_back_aux<OptionsPane *>((void **)this + 51, v77);
  }
  else
  {
    if ( v3 )
    {
      *v3 = v2;
      v3 = (OptionsPane **)*((_DWORD *)this + 52);
    }
    *((_DWORD *)this + 52) = v3 + 1;
  }
  Options = (const Options *)MinecraftClient::getOptions(*((MinecraftClient **)this + 19));
  SkinRepository = MinecraftClient::getSkinRepository(*((MinecraftClient **)this + 19));
  v7 = *(Textures **)(*((_DWORD *)this + 19) + 308);
  v8 = (const SkinRepository *)SkinRepository;
  v9 = operator new(0x110u);
  SkinsPaneStandard::SkinsPaneStandard(
    v9,
    Options,
    v8,
    v7,
    *((_BYTE *)this + 200),
    *((_DWORD *)this + 19),
    (int)this + 240);
  v10 = (int *)*((_DWORD *)this + 52);
  v11 = (int *)*((_DWORD *)this + 53);
  v77[0] = v9;
  if ( v10 == v11 )
  {
    std::vector<OptionsPane *>::_M_emplace_back_aux<OptionsPane *>((void **)this + 51, v77);
  }
  else
  {
    if ( v10 )
    {
      *v10 = v9;
      v10 = (int *)*((_DWORD *)this + 52);
    }
    *((_DWORD *)this + 52) = v10 + 1;
  }
  v12 = (OptionsPane *)operator new(0x8Cu);
  OptionsPane::OptionsPane(v12);
  v13 = (OptionsPane **)*((_DWORD *)this + 52);
  v14 = (OptionsPane **)*((_DWORD *)this + 53);
  v77[0] = (int)v12;
  if ( v13 == v14 )
  {
    std::vector<OptionsPane *>::_M_emplace_back_aux<OptionsPane *>((void **)this + 51, v77);
  }
  else
  {
    if ( v13 )
    {
      *v13 = v12;
      v13 = (OptionsPane **)*((_DWORD *)this + 52);
    }
    *((_DWORD *)this + 52) = v13 + 1;
  }
  v15 = (OptionsPane *)operator new(0x8Cu);
  OptionsPane::OptionsPane(v15);
  v16 = (OptionsPane **)*((_DWORD *)this + 52);
  v17 = (OptionsPane **)*((_DWORD *)this + 53);
  v77[0] = (int)v15;
  if ( v16 == v17 )
  {
    std::vector<OptionsPane *>::_M_emplace_back_aux<OptionsPane *>((void **)this + 51, v77);
  }
  else
  {
    if ( v16 )
    {
      *v16 = v15;
      v16 = (OptionsPane **)*((_DWORD *)this + 52);
    }
    *((_DWORD *)this + 52) = v16 + 1;
  }
  v18 = *((_DWORD *)this + 19);
  v19 = **((_DWORD **)this + 51);
  sub_3AC20C(v77, "options.group.game", v76);
  OptionsGroup = OptionsPane::createOptionsGroup(v19, (int)v77, 1);
  v21 = (void *)(v77[0] - 12);
  if ( (int *)(v77[0] - 12) != &dword_FAFC38 )
  {
    v68 = (unsigned int *)(v77[0] - 4);
    __dmb(0xFu);
    do
      v69 = __ldrex(v68);
    while ( __strex(v69 - 1, v68) );
    __dmb(0xFu);
    if ( v69 <= 0 )
      operator delete(v21);
  }
  if ( !*(_DWORD *)(v18 + 244) )
    (*(void (__fastcall **)(unsigned int, int *, int, int *))(*(_DWORD *)OptionsGroup + 100))(
      OptionsGroup,
      &Options::Option::NAME,
      v18,
      &Util::EMPTY_STRING);
  v22 = (*(int (__fastcall **)(unsigned int, int *, int))(*(_DWORD *)OptionsGroup + 96))(
          OptionsGroup,
          &Options::Option::SOUND,
          v18);
  v23 = (*(int (__fastcall **)(int, int *, int))(*(_DWORD *)v22 + 96))(v22, &Options::Option::DIFFICULTY, v18);
  v24 = (*(int (__fastcall **)(int, int *, int))(*(_DWORD *)v23 + 96))(v23, &Options::Option::THIRD_PERSON, v18);
  (*(void (__fastcall **)(int, int *, int))(*(_DWORD *)v24 + 96))(v24, &Options::Option::SERVER_VISIBLE, v18);
  v25 = *(_DWORD *)(*((_DWORD *)this + 51) + 4);
  sub_3AC20C(v77, byte_3DA938, v76);
  v26 = OptionsPane::createOptionsGroup(v25, (int)v77, 0);
  v27 = (void *)(v77[0] - 12);
  if ( (int *)(v77[0] - 12) != &dword_FAFC38 )
  {
    v72 = (unsigned int *)(v77[0] - 4);
    __dmb(0xFu);
    do
      v73 = __ldrex(v72);
    while ( __strex(v73 - 1, v72) );
    __dmb(0xFu);
    if ( v73 <= 0 )
      operator delete(v27);
  }
  if ( *((_BYTE *)this + 200) )
  {
    v62 = *((_DWORD *)this + 19);
    sub_3AC20C(v77, "skins.information.ingame", v76);
    OptionsGroup::addDisabledPane(v26, v62, v77);
    v63 = (void *)(v77[0] - 12);
    if ( (int *)(v77[0] - 12) != &dword_FAFC38 )
    {
      v64 = (unsigned int *)(v77[0] - 4);
      __dmb(0xFu);
      do
        v65 = __ldrex(v64);
      while ( __strex(v65 - 1, v64) );
      __dmb(0xFu);
      if ( v65 <= 0 )
        operator delete(v63);
    }
  }
  v28 = *(_DWORD *)(*((_DWORD *)this + 51) + 8);
  sub_3AC20C(v77, "options.group.input", v76);
  v29 = OptionsPane::createOptionsGroup(v28, (int)v77, 1);
  v30 = (*(int (__fastcall **)(unsigned int, int *, int))(*(_DWORD *)v29 + 96))(v29, &Options::Option::SENSITIVITY, v18);
  v31 = (*(int (__fastcall **)(int, int *, int))(*(_DWORD *)v30 + 96))(v30, &Options::Option::INVERT_MOUSE, v18);
  v32 = *(int (__fastcall **)(int, int, int *, int))(*(_DWORD *)v31 + 104);
  v33 = MinecraftClient::useController(*((MinecraftClient **)this + 19));
  v34 = v32(v31, v33 ^ 1, &Options::Option::LEFT_HANDED, v18);
  v35 = (*(int (__fastcall **)(int, int *, int))(*(_DWORD *)v34 + 96))(v34, &Options::Option::USE_TOUCHSCREEN, v18);
  v36 = *(int (__fastcall **)(int, int, int *, int))(*(_DWORD *)v35 + 104);
  v37 = MinecraftClient::useController(*((MinecraftClient **)this + 19));
  v38 = v36(v35, v37 ^ 1, &Options::Option::USE_TOUCH_JOYPAD, v18);
  v39 = *(void (__fastcall **)(int, int, int *, int))(*(_DWORD *)v38 + 104);
  v40 = MinecraftClient::useController(*((MinecraftClient **)this + 19));
  v39(v38, v40 ^ 1, &Options::Option::DPAD_SCALE, v18);
  v41 = (void *)(v77[0] - 12);
  if ( (int *)(v77[0] - 12) != &dword_FAFC38 )
  {
    v70 = (unsigned int *)(v77[0] - 4);
    __dmb(0xFu);
    do
      v71 = __ldrex(v70);
    while ( __strex(v71 - 1, v70) );
    __dmb(0xFu);
    if ( v71 <= 0 )
      operator delete(v41);
  }
  v42 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 32))(*((_DWORD *)this + 19));
  if ( (*(int (__fastcall **)(int))(*(_DWORD *)v42 + 140))(v42) )
  {
    v57 = *(_DWORD *)(*((_DWORD *)this + 51) + 8);
    sub_3AC20C(v77, "options.group.feedback", v76);
    v58 = OptionsPane::createOptionsGroup(v57, (int)v77, 1);
    (*(void (__fastcall **)(unsigned int, int *, int))(*(_DWORD *)v58 + 96))(
      v58,
      &Options::Option::DESTROY_VIBRATION,
      v18);
    v59 = (void *)(v77[0] - 12);
    if ( (int *)(v77[0] - 12) != &dword_FAFC38 )
    {
      v60 = (unsigned int *)(v77[0] - 4);
      __dmb(0xFu);
      do
        v61 = __ldrex(v60);
      while ( __strex(v61 - 1, v60) );
      __dmb(0xFu);
      if ( v61 <= 0 )
        operator delete(v59);
    }
  }
  v43 = *(_DWORD *)(*((_DWORD *)this + 51) + 12);
  sub_3AC20C(v77, "options.group.graphics", v76);
  v44 = OptionsPane::createOptionsGroup(v43, (int)v77, 1);
  v45 = (*(int (__fastcall **)(unsigned int, int *, int))(*(_DWORD *)v44 + 96))(v44, &Options::Option::GAMMA, v18);
  v46 = (*(int (__fastcall **)(int, int *, int))(*(_DWORD *)v45 + 96))(v45, &Options::Option::VIEW_DISTANCE, v18);
  v47 = (*(int (__fastcall **)(int, int *, int))(*(_DWORD *)v46 + 96))(v46, &Options::Option::VIEW_BOBBING, v18);
  v48 = (*(int (__fastcall **)(int, int *, int))(*(_DWORD *)v47 + 96))(v47, &Options::Option::GRAPHICS, v18);
  v49 = (*(int (__fastcall **)(int, int *, int))(*(_DWORD *)v48 + 96))(v48, &Options::Option::FANCY_SKIES, v18);
  (*(void (__fastcall **)(int, int *, int))(*(_DWORD *)v49 + 96))(v49, &Options::Option::ANIMATE_TEXTURES, v18);
  v50 = (void *)(v77[0] - 12);
  if ( (int *)(v77[0] - 12) != &dword_FAFC38 )
  {
    v66 = (unsigned int *)(v77[0] - 4);
    __dmb(0xFu);
    do
      v67 = __ldrex(v66);
    while ( __strex(v67 - 1, v66) );
    __dmb(0xFu);
    if ( v67 <= 0 )
      operator delete(v50);
  }
  v51 = *(_DWORD *)(*((_DWORD *)this + 51) + 12);
  sub_3AC20C(v77, "options.group.graphics.experimental", v76);
  v52 = OptionsPane::createOptionsGroup(v51, (int)v77, 1);
  v53 = (*(int (__fastcall **)(unsigned int, int *, int))(*(_DWORD *)v52 + 96))(v52, &Options::Option::HIDE_GUI, v18);
  v54 = *(void (__fastcall **)(int, _BOOL4, int *, int))(*(_DWORD *)v53 + 104);
  v55 = (unsigned int)sub_3A279C() <= 1;
  v54(v53, v55, &Options::Option::LIMIT_WORLD_SIZE, v18);
  v56 = (void *)(v77[0] - 12);
  if ( (int *)(v77[0] - 12) != &dword_FAFC38 )
  {
    v74 = (unsigned int *)(v77[0] - 4);
    __dmb(0xFu);
    do
      v75 = __ldrex(v74);
    while ( __strex(v75 - 1, v74) );
    __dmb(0xFu);
    if ( v75 <= 0 )
      operator delete(v56);
  }
}


// ===== _ZN13OptionsScreen4tickEv @ 0x20bf44 =====
int __fastcall OptionsScreen::tick(Screen *this)
{
  int v2; // r0

  v2 = *((_DWORD *)this + 66);
  if ( v2 )
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v2 + 8))(v2, this->root_input_mask);
  return Screen::tick(this);
}


// ===== DATA _ZTV13OptionsScreen @ 0x4331b8 =====
// hex: 0000000000000000b9ad1d00d9ae1d00c9091d00b9e81f004ddd1d00b1002e00
// ===== DATA _ZTV13OptionsScreen_ptr @ 0x482258 =====
// hex: b831430010194300e030430058c9f90028c9f90010fc4200d0fb4200f0f24300
