// ===== _ZN14LanguageScreen14isInGameScreenEv @ 0x2b0318 =====
int __fastcall LanguageScreen::isInGameScreen(LanguageScreen *this)
{
  return 0;
}


// ===== _ZN14LanguageScreen16renderGameBehindEv @ 0x2b031c =====
int __fastcall LanguageScreen::renderGameBehind(LanguageScreen *this)
{
  return 1;
}


// ===== _ZN14LanguageScreen4tickEv @ 0x2b0320 =====
int __fastcall LanguageScreen::tick(LanguageScreen *this)
{
  return (*(int (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 55) + 8))(
           *((_DWORD *)this + 55),
           *((_DWORD *)this + 19));
}


// ===== _ZN14LanguageScreenD2Ev @ 0x2b1ae0 =====
// Alternative name is '_ZN14LanguageScreenD1Ev'
void __fastcall LanguageScreen::~LanguageScreen(LanguageScreen *this)
{
  _DWORD *v2; // r0
  _DWORD *v3; // r4
  void *v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r0

  v2 = (_DWORD *)*((_DWORD *)this + 58);
  *(_DWORD *)this = &off_43FAD0;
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
  memset(*((void **)this + 56), 0, 4 * *((_DWORD *)this + 57));
  v4 = (void *)*((_DWORD *)this + 56);
  *((_DWORD *)this + 59) = 0;
  *((_DWORD *)this + 58) = 0;
  operator delete(v4);
  v5 = *((_DWORD *)this + 55);
  if ( v5 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
  v6 = *((_DWORD *)this + 51);
  *((_DWORD *)this + 55) = 0;
  if ( v6 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v6 + 4))(v6);
  v7 = *((_DWORD *)this + 50);
  *((_DWORD *)this + 51) = 0;
  if ( v7 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v7 + 4))(v7);
  *((_DWORD *)this + 50) = 0;
  Screen::~Screen((Screen *)this);
}


// ===== _ZN14LanguageScreenD0Ev @ 0x2b1b70 =====
void __fastcall LanguageScreen::~LanguageScreen(LanguageScreen *this)
{
  LanguageScreen::~LanguageScreen(this);
  operator delete(this);
}


// ===== _ZN14LanguageScreen12mouseClickedEiii @ 0x2b2478 =====
int __fastcall LanguageScreen::mouseClicked(Screen *this, int a2, int a3, int a4)
{
  int *v5; // r0
  int root_input_mask; // r1
  int v10; // lr

  v5 = (int *)*((_DWORD *)this + 55);
  root_input_mask = this->root_input_mask;
  v10 = *v5;
  *((_DWORD *)this + 53) = a3;
  (*(void (__fastcall **)(int *, int, int, int, int))(v10 + 24))(v5, root_input_mask, a2, a3, a4);
  return Screen::mouseClicked(this, a2, a3, a4);
}


// ===== _ZN14LanguageScreen13buttonClickedEP6Button @ 0x2b3b7c =====
int __fastcall LanguageScreen::buttonClicked(int this, Button *a2)
{
  if ( *((_DWORD *)a2 + 40) == *(_DWORD *)(*(_DWORD *)(this + 200) + 160) )
    return (*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(this + 76) + 132))(*(_DWORD *)(this + 76), 1);
  return this;
}


// ===== _ZN14LanguageScreen15handleBackEventEb @ 0x2b3ba0 =====
int __fastcall LanguageScreen::handleBackEvent(LanguageScreen *this, int a2)
{
  if ( !a2 )
    ScreenChooser::setScreen(*(Minecraft ***)(*((_DWORD *)this + 19) + 252), 1);
  return 1;
}


// ===== _ZN14LanguageScreen6renderEiif @ 0x2b6eb8 =====
void __fastcall LanguageScreen::render(Screen *this, int a2, int a3, float a4)
{
  Font *v8; // r11
  _DWORD *v9; // r9
  int v10; // r10
  int LineLength; // r0
  int v12; // r4
  int v13; // r7
  void *v14; // r0
  void *v15; // r0
  unsigned int *v16; // r3
  int v17; // r2
  unsigned int *v18; // r3
  int v19; // r2
  _BYTE v20[4]; // [sp+Ch] [bp-18h] BYREF
  _BYTE v21[4]; // [sp+10h] [bp-14h] BYREF
  int v22; // [sp+18h] [bp-Ch] BYREF
  _DWORD v23[2]; // [sp+1Ch] [bp-8h] BYREF

  ((void (__fastcall *)(Screen *, _DWORD))this->ext_data[3].private_data)(this, LODWORD(a4));
  ((void (__fastcall *)(Screen *, _DWORD))this->ext_data[3].next)(this, 0);
  Screen::render(this, a2, a3, a4);
  (*(void (__fastcall **)(_DWORD, int, int, int))(**((_DWORD **)this + 55) + 12))(
    *((_DWORD *)this + 55),
    this->root_input_mask,
    a2,
    a3);
  v8 = (Font *)*((_DWORD *)this + 38);
  v9 = (_DWORD *)*((_DWORD *)this + 37);
  v10 = this->min_maps / 2;
  sub_3AC20C(&v22, "Select", v20);
  LineLength = Font::getLineLength(v8, &v22);
  v12 = (int)((double)this->backing_store * 0.825);
  v13 = LineLength;
  sub_3AC20C(v23, "Select", v21);
  ControllerButtonRenderer::renderControllerButtons(v9, v10 - v13 + 10, v12, 0, (int)v23);
  v14 = (void *)(v23[0] - 12);
  if ( (int *)(v23[0] - 12) != &dword_FAFC38 )
  {
    v16 = (unsigned int *)(v23[0] - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v14);
  }
  v15 = (void *)(v22 - 12);
  if ( (int *)(v22 - 12) != &dword_FAFC38 )
  {
    v18 = (unsigned int *)(v22 - 4);
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 <= 0 )
      operator delete(v15);
  }
}


// ===== _ZN14LanguageScreenC1Ev @ 0x2c87c0 =====
// Alternative name is '_ZN14LanguageScreenC2Ev'
void __fastcall LanguageScreen::LanguageScreen(LanguageScreen *this)
{
  unsigned int v2; // r0
  size_t v3; // r6
  void *v4; // r7

  Screen::Screen((Screen *)this);
  *((_DWORD *)this + 53) = 0x7FFFFFFF;
  *((_DWORD *)this + 50) = 0;
  *(_DWORD *)this = &off_43FAD0;
  *((_DWORD *)this + 51) = 0;
  *((_DWORD *)this + 52) = 0;
  *((_DWORD *)this + 60) = 1065353216;
  *((_DWORD *)this + 54) = 0;
  *((_DWORD *)this + 55) = 0;
  *((_DWORD *)this + 57) = 0;
  *((_DWORD *)this + 58) = 0;
  *((_DWORD *)this + 59) = 0;
  *((_DWORD *)this + 61) = 0;
  v2 = sub_3AC360((char *)this + 240, 10);
  *((_DWORD *)this + 57) = v2;
  if ( v2 >= 0x40000000 )
    sub_3AC550(v2);
  v3 = 4 * v2;
  v4 = (void *)operator new(4 * v2);
  memset(v4, 0, v3);
  *((_DWORD *)this + 56) = v4;
}


// ===== _ZN14LanguageScreen19_getClickedLanguageEii @ 0x2c8844 =====
int __fastcall LanguageScreen::_getClickedLanguage(GuiElementContainer **this, int a2, int a3)
{
  char *Children; // r0
  _DWORD *v6; // r4
  _DWORD *v7; // r5

  Children = GuiElementContainer::getChildren(*(this + 55));
  v6 = *(_DWORD **)Children;
  v7 = (_DWORD *)*((_DWORD *)Children + 1);
  if ( *(_DWORD **)Children == v7 )
    return 0;
  while ( !(*(int (__fastcall **)(_DWORD, int, int))(*(_DWORD *)*v6 + 52))(*v6, a2, a3) )
  {
    v6 += 2;
    if ( v7 == v6 )
      return 0;
  }
  return *v6;
}


// ===== _ZN14LanguageScreen12_refreshTextEv @ 0x2c887c =====
void __fastcall LanguageScreen::_refreshText(LanguageScreen *this)
{
  int v1; // r8
  void (__fastcall *v3)(int, _DWORD *); // r9
  void *v4; // r0
  int v5; // r6
  void (__fastcall *v6)(int, _DWORD *); // r7
  void *v7; // r0
  unsigned int *v8; // r3
  int v9; // r2
  unsigned int *v10; // r3
  int v11; // r2
  int v12; // [sp+4h] [bp+0h] BYREF
  _DWORD v13[2]; // [sp+Ch] [bp+8h] BYREF

  v1 = *((_DWORD *)this + 50);
  v3 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v1 + 96);
  sub_3AC20C(v13, "gui.back", &v12);
  v3(v1, v13);
  v4 = (void *)(v13[0] - 12);
  if ( (int *)(v13[0] - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v13[0] - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v4);
  }
  v5 = *((_DWORD *)this + 51);
  v6 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v5 + 96);
  sub_3AC20C(v13, "options.language", &v12);
  v6(v5, v13);
  v7 = (void *)(v13[0] - 12);
  if ( (int *)(v13[0] - 12) != &dword_FAFC38 )
  {
    v10 = (unsigned int *)(v13[0] - 4);
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 <= 0 )
      operator delete(v7);
  }
}


// ===== _ZN14LanguageScreen14setupPositionsEv @ 0x2cd798 =====
ScrollingPane *__fastcall LanguageScreen::setupPositions(LanguageScreen *this)
{
  int *v2; // r3
  int v3; // r7
  int v4; // r5
  _DWORD *v5; // r2
  int v6; // r12
  int v7; // r8
  int v8; // r1
  void (__fastcall *v9)(int *); // r2

  v2 = (int *)*((_DWORD *)this + 55);
  v3 = *((_DWORD *)this + 16);
  v4 = *((_DWORD *)this + 52) + 10;
  v5 = (_DWORD *)*((_DWORD *)this + 51);
  v6 = *v2;
  v7 = *((_DWORD *)this + 17);
  v8 = *(_DWORD *)(*((_DWORD *)this + 50) + 80) + 8;
  v5[19] = v3;
  v5[20] = v8;
  v5[17] = 0;
  v5[18] = 0;
  v9 = *(void (__fastcall **)(int *))(v6 + 20);
  v2[19] = v4;
  v2[17] = (v3 - v4) / 2;
  v2[20] = v7 - v8;
  v2[18] = v8;
  v9(v2);
  return PackedScrollContainer::scrollViewTo(*((PackedScrollContainer **)this + 55), *((const GuiElement **)this + 54));
}


// ===== _ZN14LanguageScreen13mouseReleasedEiii @ 0x2d5258 =====
int __fastcall LanguageScreen::mouseReleased(LanguageScreen *this, int a2, int a3, int a4)
{
  int v7; // r4
  int ClickedLanguage; // r0
  int *v11; // r11
  char *Children; // r0
  GuiElement **v13; // r4
  GuiElement **v14; // r2
  GuiElement *v15; // r5
  int v16; // r3
  int v17; // r4
  int Options; // r0
  Options *v19; // r0
  GuiElement **v20; // [sp+Ch] [bp-8h]

  v7 = a3 - *((_DWORD *)this + 53);
  if ( v7 < 0 )
    v7 = *((_DWORD *)this + 53) - a3;
  if ( v7 <= 2 )
  {
    ClickedLanguage = LanguageScreen::_getClickedLanguage((GuiElementContainer **)this, a2, a3);
    v11 = (int *)ClickedLanguage;
    if ( ClickedLanguage )
    {
      if ( *((_DWORD *)this + 54) != ClickedLanguage )
      {
        Children = GuiElementContainer::getChildren(*((GuiElementContainer **)this + 55));
        v13 = *(GuiElement ***)Children;
        v14 = (GuiElement **)*((_DWORD *)Children + 1);
        if ( *(GuiElement ***)Children != v14 )
        {
          do
          {
            while ( 1 )
            {
              v15 = *v13;
              v13 += 2;
              if ( *((_BYTE *)v15 + 165) )
                break;
              if ( v14 == v13 )
                goto LABEL_12;
            }
            v20 = v14;
            (*(void (__fastcall **)(GuiElement *))(*(_DWORD *)v15 + 92))(v15);
            GuiElement::setSelected(v15, 0);
            v14 = v20;
          }
          while ( v20 != v13 );
        }
LABEL_12:
        v16 = *v11;
        *((_DWORD *)this + 54) = v11;
        (*(void (__fastcall **)(int *))(v16 + 92))(v11);
        GuiElement::setSelected(*((GuiElement **)this + 54), 1);
        v17 = *std::__detail::_Map_base<Button *,std::pair<Button * const,Localization *>,std::allocator<std::pair<Button * const,Localization *>>,std::__detail::_Select1st,std::equal_to<Button *>,std::hash<Button *>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>::operator[](
                 (_DWORD *)this + 56,
                 (unsigned int *)this + 54);
        I18n::chooseLanguage(v17);
        Options = MinecraftClient::getOptions(*((MinecraftClient **)this + 19));
        sub_3AB964(Options + 32, v17);
        v19 = (Options *)MinecraftClient::getOptions(*((MinecraftClient **)this + 19));
        Options::save(v19);
        LanguageScreen::_refreshText(this);
      }
    }
  }
  (*(void (__fastcall **)(_DWORD, _DWORD, int, int, int))(**((_DWORD **)this + 55) + 28))(
    *((_DWORD *)this + 55),
    *((_DWORD *)this + 19),
    a2,
    a3,
    a4);
  return Screen::mouseReleased((Screen *)this, a2, a3, a4);
}


// ===== _ZN14LanguageScreen26controllerDirectionChangedEiN10Controller14StickDirectionE @ 0x2d5334 =====
void __fastcall LanguageScreen::controllerDirectionChanged(int a1, int a2, int a3)
{
  char *Children; // r0
  char *v6; // r4
  char *v7; // r5
  char *v8; // r0
  unsigned int v9; // r10
  char *v10; // r8
  char *v11; // r1
  char *v12; // r3
  int v13; // r2
  unsigned int *v14; // r2
  unsigned int v15; // r5
  char *v16; // r5
  int v17; // r10
  _DWORD *v18; // r1
  char *v19; // r4
  char *v20; // r11
  unsigned int v21; // r9
  char *v22; // r0
  char *v23; // r3
  int v24; // r2
  unsigned int *v25; // r2
  unsigned int v26; // r12
  unsigned int v27; // r11
  int v28; // r4
  unsigned int v29; // r3
  int v30; // t1
  unsigned int v31; // r4
  unsigned int *v32; // r6
  unsigned int *v33; // r3
  unsigned int v34; // r2
  unsigned int *v35; // r3
  unsigned int v36; // r2
  char *v37; // r4
  unsigned int *v38; // r6
  unsigned int *v39; // r3
  unsigned int v40; // r2
  unsigned int *v41; // r3
  unsigned int v42; // r2
  int v43; // r7
  int *v44; // r3
  int v45; // r2
  int v46; // r4
  int Options; // r0
  Options *v48; // r0
  char *v49; // r0

  Children = GuiElementContainer::getChildren(*(GuiElementContainer **)(a1 + 220));
  v6 = *(char **)Children;
  v7 = Children;
  v8 = (char *)*((_DWORD *)Children + 1);
  v9 = (v8 - v6) >> 3;
  if ( v9 )
  {
    if ( v9 >= 0x20000000 )
      goto LABEL_78;
    v49 = (char *)operator new(8 * v9);
    v6 = *(char **)v7;
    v10 = v49;
    v9 = (unsigned int)v49;
    v8 = (char *)*((_DWORD *)v7 + 1);
  }
  else
  {
    v10 = 0;
  }
  if ( v6 == v8 )
  {
    v16 = v10;
    v17 = 0;
  }
  else
  {
    v11 = v6;
    v12 = v10;
    do
    {
      if ( v12 )
      {
        *(_DWORD *)v12 = *(_DWORD *)v11;
        v13 = *((_DWORD *)v11 + 1);
        *((_DWORD *)v12 + 1) = v13;
        if ( v13 )
        {
          v14 = (unsigned int *)(v13 + 4);
          __dmb(0xFu);
          do
            v15 = __ldrex(v14);
          while ( __strex(v15 + 1, v14) );
          __dmb(0xFu);
        }
      }
      v11 += 8;
      v12 += 8;
    }
    while ( v8 != v11 );
    v16 = &v10[((v8 - (v6 + 8)) & 0xFFFFFFF8) + 8];
    v17 = (int)&v16[-v9] >> 3;
  }
  v8 = GuiElementContainer::getChildren(*(GuiElementContainer **)(a1 + 220));
  v19 = (char *)*((_DWORD *)v8 + 1);
  v20 = v8;
  v21 = (int)&v19[-*(_DWORD *)v8] >> 3;
  if ( !v21 )
  {
    v22 = *(char **)v8;
    goto LABEL_16;
  }
  if ( v21 >= 0x20000000 )
LABEL_78:
    sub_3AC550(v8);
  v21 = operator new(8 * v21);
  v22 = *(char **)v20;
  v19 = (char *)*((_DWORD *)v20 + 1);
LABEL_16:
  if ( v22 == v19 )
  {
    v27 = v21;
  }
  else
  {
    v18 = (_DWORD *)v21;
    v23 = v22;
    do
    {
      if ( v18 )
      {
        *v18 = *(_DWORD *)v23;
        v24 = *((_DWORD *)v23 + 1);
        v18[1] = v24;
        if ( v24 )
        {
          v25 = (unsigned int *)(v24 + 4);
          __dmb(0xFu);
          do
            v26 = __ldrex(v25);
          while ( __strex(v26 + 1, v25) );
          __dmb(0xFu);
        }
      }
      v23 += 8;
      v18 += 2;
    }
    while ( v19 != v23 );
    v27 = ((v19 - (v22 + 8)) & 0xFFFFFFF8) + 8 + v21;
  }
  if ( v17 <= 0 )
  {
LABEL_30:
    v28 = -1;
    goto LABEL_31;
  }
  v28 = *(unsigned __int8 *)(*(_DWORD *)v21 + 165);
  if ( !*(_BYTE *)(*(_DWORD *)v21 + 165) )
  {
    v29 = v21;
    while ( ++v28 != v17 )
    {
      v30 = *(_DWORD *)(v29 + 8);
      v29 += 8;
      if ( *(_BYTE *)(v30 + 165) )
        goto LABEL_31;
    }
    goto LABEL_30;
  }
  v28 = 0;
LABEL_31:
  if ( a3 == 1 )
  {
    v43 = v28 - 1;
    if ( v28 - 1 < 0 )
      v43 = v17 - 1;
  }
  else
  {
    if ( a3 != 3 )
      goto LABEL_33;
    v43 = v28 + 1;
    if ( v28 + 1 >= v17 )
      v43 = 0;
  }
  if ( v28 != v43 )
  {
    if ( v28 >= 0 )
    {
      (*(void (__fastcall **)(_DWORD, _DWORD *))(**(_DWORD **)(v21 + 8 * v28) + 92))(*(_DWORD *)(v21 + 8 * v28), v18);
      GuiElement::setSelected(*(GuiElement **)(v21 + 8 * v28), 0);
    }
    v44 = *(int **)(v21 + 8 * v43);
    v45 = *v44;
    *(_DWORD *)(a1 + 216) = v44;
    (*(void (__fastcall **)(int *))(v45 + 92))(v44);
    GuiElement::setSelected(*(GuiElement **)(a1 + 216), 1);
    v46 = *std::__detail::_Map_base<Button *,std::pair<Button * const,Localization *>,std::allocator<std::pair<Button * const,Localization *>>,std::__detail::_Select1st,std::equal_to<Button *>,std::hash<Button *>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>::operator[](
             (_DWORD *)(a1 + 224),
             (unsigned int *)(a1 + 216));
    I18n::chooseLanguage(v46);
    Options = MinecraftClient::getOptions(*(MinecraftClient **)(a1 + 76));
    sub_3AB964(Options + 32, v46);
    v48 = (Options *)MinecraftClient::getOptions(*(MinecraftClient **)(a1 + 76));
    Options::save(v48);
    LanguageScreen::_refreshText((LanguageScreen *)a1);
    PackedScrollContainer::scrollViewToSelected(*(ScrollingPane **)(a1 + 220));
  }
LABEL_33:
  if ( v27 != v21 )
  {
    v31 = v21;
    do
    {
      while ( 1 )
      {
        v32 = *(unsigned int **)(v31 + 4);
        if ( v32 )
        {
          v33 = v32 + 1;
          __dmb(0xFu);
          do
            v34 = __ldrex(v33);
          while ( __strex(v34 - 1, v33) );
          __dmb(0xFu);
          if ( v34 == 1 )
          {
            (*(void (__fastcall **)(unsigned int *))(*v32 + 8))(v32);
            v35 = v32 + 2;
            __dmb(0xFu);
            do
              v36 = __ldrex(v35);
            while ( __strex(v36 - 1, v35) );
            __dmb(0xFu);
            if ( v36 == 1 )
              break;
          }
        }
        v31 += 8;
        if ( v27 == v31 )
          goto LABEL_45;
      }
      v31 += 8;
      (*(void (__fastcall **)(unsigned int *))(*v32 + 12))(v32);
    }
    while ( v27 != v31 );
  }
LABEL_45:
  if ( v21 )
    operator delete((void *)v21);
  if ( v16 != v10 )
  {
    v37 = v10;
    do
    {
      while ( 1 )
      {
        v38 = (unsigned int *)*((_DWORD *)v37 + 1);
        if ( v38 )
        {
          v39 = v38 + 1;
          __dmb(0xFu);
          do
            v40 = __ldrex(v39);
          while ( __strex(v40 - 1, v39) );
          __dmb(0xFu);
          if ( v40 == 1 )
          {
            (*(void (__fastcall **)(unsigned int *))(*v38 + 8))(v38);
            v41 = v38 + 2;
            __dmb(0xFu);
            do
              v42 = __ldrex(v41);
            while ( __strex(v42 - 1, v41) );
            __dmb(0xFu);
            if ( v42 == 1 )
              break;
          }
        }
        v37 += 8;
        if ( v16 == v37 )
          goto LABEL_59;
      }
      v37 += 8;
      (*(void (__fastcall **)(unsigned int *))(*v38 + 12))(v38);
    }
    while ( v16 != v37 );
  }
LABEL_59:
  if ( v10 )
    operator delete(v10);
}


// ===== _ZN14LanguageScreen4initEv @ 0x2d8984 =====
void __fastcall LanguageScreen::init(LanguageScreen *this)
{
  int *v2; // r5
  int v3; // r4
  void *v4; // r0
  int v5; // r0
  int v6; // r4
  void *v7; // r0
  int v8; // r0
  int v9; // r2
  int *v10; // r3
  int *v11; // r1
  PackedScrollContainer *v12; // r4
  I18n *v13; // r0
  int v14; // r2
  int *v15; // r3
  int *v16; // r1
  int CurrentLanguage; // r0
  _DWORD *v18; // r3
  int v19; // r5
  _DWORD *v20; // r0
  int v21; // r3
  _DWORD *i; // r1
  unsigned int v23; // r4
  void *v24; // r0
  unsigned int *v25; // r8
  int v26; // r3
  int LineLength; // r0
  int v28; // r3
  unsigned int v29; // r5
  int v30; // r1
  int v31; // r3
  int v32; // r6
  _DWORD *v33; // r7
  unsigned int v34; // r10
  unsigned int v35; // r5
  _DWORD *v36; // r0
  _DWORD *v37; // r0
  _DWORD *v38; // r7
  int *v39; // r6
  unsigned int v40; // r10
  int *v41; // r4
  size_t v42; // r5
  _DWORD *v43; // r0
  size_t v44; // r11
  size_t v45; // r2
  int v46; // r0
  _DWORD *v47; // r1
  const void *v48; // r0
  size_t v49; // r7
  size_t v50; // r2
  int v51; // r0
  unsigned int *v52; // r5
  unsigned int *v53; // r3
  unsigned int v54; // r1
  unsigned int *v55; // r3
  unsigned int v56; // r2
  unsigned int *v57; // r3
  unsigned int v58; // r2
  unsigned int *v59; // r3
  unsigned int v60; // r2
  int *j; // r4
  int v62; // r0
  void (__fastcall *v63)(int); // r5
  unsigned int *v64; // r3
  unsigned int *v65; // r2
  unsigned int v66; // r1
  unsigned int *v67; // r5
  unsigned int *v68; // r3
  unsigned int v69; // r2
  unsigned int *v70; // r3
  unsigned int v71; // r2
  unsigned int *v72; // r3
  unsigned int v73; // r2
  int v74; // r3
  int *v75; // r3
  int *v76; // r1
  int v77; // r2
  int *v78; // r3
  int *v79; // r1
  unsigned int *v80; // r3
  int v81; // r2
  unsigned int *v82; // r3
  int v83; // r2
  unsigned int *v84; // r3
  int v85; // r2
  _DWORD *v86; // [sp+8h] [bp-64h]
  int v87; // [sp+10h] [bp-5Ch]
  int v88; // [sp+18h] [bp-54h]
  int v89; // [sp+28h] [bp-44h]
  int v90; // [sp+2Ch] [bp-40h]
  char v91[4]; // [sp+44h] [bp-28h] BYREF
  int v92; // [sp+48h] [bp-24h] BYREF
  unsigned int *v93; // [sp+4Ch] [bp-20h]
  int v94; // [sp+50h] [bp-1Ch] BYREF
  int v95; // [sp+54h] [bp-18h] BYREF
  int *v96; // [sp+58h] [bp-14h]
  int *v97; // [sp+5Ch] [bp-10h]
  int *v98; // [sp+60h] [bp-Ch]
  int v99; // [sp+64h] [bp-8h]

  v2 = (int *)*((_DWORD *)this + 19);
  sub_3AC20C(&v94, "gui.back", &v92);
  v3 = operator new(0xBCu);
  Touch::HeaderButton::HeaderButton(v3, 0, v2, &v94, 0, 0);
  v4 = (void *)(v94 - 12);
  if ( (int *)(v94 - 12) != &dword_FAFC38 )
  {
    v84 = (unsigned int *)(v94 - 4);
    __dmb(0xFu);
    do
      v85 = __ldrex(v84);
    while ( __strex(v85 - 1, v84) );
    __dmb(0xFu);
    if ( v85 <= 0 )
      operator delete(v4);
  }
  v5 = *((_DWORD *)this + 50);
  *((_DWORD *)this + 50) = v3;
  if ( v5 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
  sub_3AC20C(&v94, "options.language", &v92);
  v6 = operator new(0xACu);
  Touch::THeader::THeader(v6, 0, &v94);
  v7 = (void *)(v94 - 12);
  if ( (int *)(v94 - 12) != &dword_FAFC38 )
  {
    v82 = (unsigned int *)(v94 - 4);
    __dmb(0xFu);
    do
      v83 = __ldrex(v82);
    while ( __strex(v83 - 1, v82) );
    __dmb(0xFu);
    if ( v83 <= 0 )
      operator delete(v7);
  }
  v8 = *((_DWORD *)this + 51);
  v9 = v6;
  *((_DWORD *)this + 51) = v6;
  if ( v8 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v8 + 4))(v8);
    v9 = *((_DWORD *)this + 51);
  }
  v10 = (int *)*((_DWORD *)this + 21);
  v11 = (int *)*((_DWORD *)this + 22);
  v94 = v9;
  if ( v10 == v11 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)this + 20, &v94);
  }
  else
  {
    if ( v10 )
    {
      *v10 = v9;
      v10 = (int *)*((_DWORD *)this + 21);
    }
    *((_DWORD *)this + 21) = v10 + 1;
  }
  if ( !MinecraftClient::useController(*((MinecraftClient **)this + 19)) )
  {
    v75 = (int *)*((_DWORD *)this + 21);
    v76 = (int *)*((_DWORD *)this + 22);
    v77 = *((_DWORD *)this + 50);
    v94 = v77;
    if ( v75 == v76 )
    {
      std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)this + 20, &v94);
      v77 = *((_DWORD *)this + 50);
    }
    else
    {
      if ( v75 )
      {
        *v75 = v77;
        v75 = (int *)*((_DWORD *)this + 21);
        v77 = *((_DWORD *)this + 50);
      }
      *((_DWORD *)this + 21) = v75 + 1;
    }
    v78 = (int *)*((_DWORD *)this + 27);
    v79 = (int *)*((_DWORD *)this + 28);
    v94 = v77;
    if ( v78 == v79 )
    {
      std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)this + 26, &v94);
    }
    else
    {
      if ( v78 )
      {
        *v78 = v77;
        v78 = (int *)*((_DWORD *)this + 27);
      }
      *((_DWORD *)this + 27) = v78 + 1;
    }
  }
  v12 = (PackedScrollContainer *)operator new(0x8Cu);
  PackedScrollContainer::PackedScrollContainer(v12, 1, 1);
  v13 = (I18n *)*((_DWORD *)this + 55);
  v14 = (int)v12;
  *((_DWORD *)this + 55) = v12;
  if ( v13 )
  {
    v13 = (I18n *)(*(int (__fastcall **)(I18n *))(*(_DWORD *)v13 + 4))(v13);
    v14 = *((_DWORD *)this + 55);
  }
  v15 = (int *)*((_DWORD *)this + 33);
  v16 = (int *)*((_DWORD *)this + 34);
  v94 = v14;
  if ( v15 == v16 )
  {
    std::vector<GuiElement *>::_M_emplace_back_aux<GuiElement *>((void **)this + 32, &v94);
  }
  else
  {
    if ( v15 )
    {
      *v15 = v14;
      v15 = (int *)*((_DWORD *)this + 33);
    }
    *((_DWORD *)this + 33) = v15 + 1;
  }
  CurrentLanguage = I18n::getCurrentLanguage(v13);
  v18 = (_DWORD *)*((_DWORD *)this + 19);
  v19 = 0;
  v96 = 0;
  v89 = CurrentLanguage;
  v97 = &v95;
  v98 = &v95;
  v20 = v18;
  v21 = *v18;
  v95 = 0;
  v99 = 0;
  (*(void (__fastcall **)(_DWORD *))(v21 + 32))(v20);
  v90 = dword_FA5744;
  if ( I18n::languages != dword_FA5744 )
  {
    for ( i = (_DWORD *)I18n::languages; ; i = v86 )
    {
      v88 = v19 + 1;
      v86 = i + 1;
      I18n::chooseLanguage(*i);
      v23 = operator new(0xB0u);
      sub_3AC20C(&v92, "%language.name (%language.region)", v91);
      if ( v23 )
        Touch::TButton::TButton((Touch::TButton *)v23, v19, &v92, *((MinecraftClient **)this + 19), 1, 0x7FFFFFFF);
      v24 = (void *)(v92 - 12);
      if ( (int *)(v92 - 12) != &dword_FAFC38 )
      {
        v80 = (unsigned int *)(v92 - 4);
        __dmb(0xFu);
        do
          v81 = __ldrex(v80);
        while ( __strex(v81 - 1, v80) );
        __dmb(0xFu);
        if ( v81 <= 0 )
          operator delete(v24);
      }
      v25 = (unsigned int *)operator new(0x14u);
      if ( v25 )
      {
        v25[1] = 1;
        v25[2] = 1;
        v25[3] = v23;
        *v25 = (unsigned int)&off_4316D0;
      }
      v26 = *(v86 - 1);
      *(_BYTE *)(v23 + 105) = 1;
      if ( v89 == v26 )
      {
        v74 = *(_DWORD *)v23;
        *((_DWORD *)this + 54) = v23;
        (*(void (__fastcall **)(unsigned int))(v74 + 92))(v23);
      }
      v87 = v23 + 156;
      LineLength = Font::getLineLength(*((Font **)this + 38), (int *)(v23 + 156));
      v28 = *((_DWORD *)this + 52);
      v29 = *((_DWORD *)this + 57);
      *((_DWORD *)this + 52) = v28 < LineLength ? LineLength : v28;
      v30 = v23 % v29;
      v31 = *(_DWORD *)(*((_DWORD *)this + 56) + 4 * (v23 % v29));
      v32 = v23 % v29;
      if ( v31 )
      {
        v33 = *(_DWORD **)v31;
        v34 = v29;
        v35 = *(_DWORD *)(*(_DWORD *)v31 + 4);
        while ( v23 != v35 )
        {
          v33 = (_DWORD *)*v33;
          if ( v33 )
          {
            v35 = v33[1];
            if ( v30 == v35 % v34 )
              continue;
          }
          goto LABEL_35;
        }
        v37 = v33 + 2;
      }
      else
      {
LABEL_35:
        v36 = (_DWORD *)operator new(0xCu);
        if ( v36 )
        {
          v36[1] = v23;
          *v36 = 0;
          v36[2] = 0;
        }
        v37 = std::_Hashtable<Button *,std::pair<Button * const,Localization *>,std::allocator<std::pair<Button * const,Localization *>>,std::__detail::_Select1st,std::equal_to<Button *>,std::hash<Button *>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>::_M_insert_unique_node(
                (int)this + 224,
                v32,
                v23,
                v36)
            + 2;
      }
      *v37 = *(v86 - 1);
      if ( !v96 )
        break;
      v38 = *(_DWORD **)(v23 + 156);
      v39 = &v95;
      v40 = v23;
      v41 = v96;
      v42 = *(v38 - 3);
      do
      {
        v43 = (_DWORD *)v41[4];
        v44 = *(v43 - 3);
        if ( v42 >= v44 )
          v45 = *(v43 - 3);
        else
          v45 = v42;
        v46 = memcmp(v43, v38, v45);
        if ( !v46 )
          v46 = v44 - v42;
        if ( v46 < 0 )
          v41 = (int *)v41[3];
        else
          v39 = v41;
        if ( v46 >= 0 )
          v41 = (int *)v41[2];
      }
      while ( v41 );
      v23 = v40;
      if ( v39 == &v95 )
        goto LABEL_76;
      v47 = (_DWORD *)v39[4];
      v48 = v38;
      v49 = *(v47 - 3);
      if ( v42 >= v49 )
        v50 = *(v47 - 3);
      else
        v50 = v42;
      v51 = memcmp(v48, v47, v50);
      if ( !v51 )
        v51 = v42 - v49;
      if ( v51 < 0 )
        goto LABEL_76;
LABEL_58:
      v52 = (unsigned int *)v39[6];
      v39[5] = v23;
      if ( v25 != v52 )
      {
        if ( v25 )
        {
          v53 = v25 + 1;
          __dmb(0xFu);
          do
            v54 = __ldrex(v53);
          while ( __strex(v54 + 1, v53) );
          __dmb(0xFu);
          v52 = (unsigned int *)v39[6];
        }
        if ( v52 )
        {
          v55 = v52 + 1;
          __dmb(0xFu);
          do
            v56 = __ldrex(v55);
          while ( __strex(v56 - 1, v55) );
          __dmb(0xFu);
          if ( v56 == 1 )
          {
            (*(void (__fastcall **)(unsigned int *))(*v52 + 8))(v52);
            v72 = v52 + 2;
            __dmb(0xFu);
            do
              v73 = __ldrex(v72);
            while ( __strex(v73 - 1, v72) );
            __dmb(0xFu);
            if ( v73 == 1 )
              (*(void (__fastcall **)(unsigned int *))(*v52 + 12))(v52);
          }
        }
        v39[6] = (int)v25;
      }
      if ( !v25 )
        goto LABEL_72;
      v57 = v25 + 1;
      __dmb(0xFu);
      do
        v58 = __ldrex(v57);
      while ( __strex(v58 - 1, v57) );
      __dmb(0xFu);
      if ( v58 != 1 )
        goto LABEL_72;
      (*(void (__fastcall **)(unsigned int *))(*v25 + 8))(v25);
      v59 = v25 + 2;
      __dmb(0xFu);
      do
        v60 = __ldrex(v59);
      while ( __strex(v60 - 1, v59) );
      __dmb(0xFu);
      if ( v60 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v25 + 12))(v25);
        if ( (_DWORD *)v90 == v86 )
          goto LABEL_81;
      }
      else
      {
LABEL_72:
        if ( (_DWORD *)v90 == v86 )
          goto LABEL_81;
      }
      v19 = v88;
    }
    v39 = &v95;
LABEL_76:
    v92 = v87;
    v39 = (int *)std::_Rb_tree<std::string,std::pair<std::string const,std::shared_ptr<Button>>,std::_Select1st<std::pair<std::string const,std::shared_ptr<Button>>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::shared_ptr<Button>>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
                   &v94,
                   (int)v39,
                   (int)&unk_3EFF38,
                   &v92);
    goto LABEL_58;
  }
LABEL_81:
  for ( j = v97; j != &v95; j = (int *)sub_37F2F8(j) )
  {
    while ( 1 )
    {
      v62 = *((_DWORD *)this + 55);
      v63 = *(void (__fastcall **)(int))(*(_DWORD *)v62 + 84);
      v92 = j[5];
      v64 = (unsigned int *)j[6];
      v65 = v64 + 1;
      v93 = v64;
      if ( v64 )
      {
        __dmb(0xFu);
        do
          v66 = __ldrex(v65);
        while ( __strex(v66 + 1, v65) );
        __dmb(0xFu);
      }
      v63(v62);
      v67 = v93;
      v68 = v93 + 1;
      if ( v93 )
      {
        __dmb(0xFu);
        do
          v69 = __ldrex(v68);
        while ( __strex(v69 - 1, v68) );
        __dmb(0xFu);
        if ( v69 == 1 )
        {
          (*(void (__fastcall **)(unsigned int *))(*v67 + 8))(v67);
          v70 = v67 + 2;
          __dmb(0xFu);
          do
            v71 = __ldrex(v70);
          while ( __strex(v71 - 1, v70) );
          __dmb(0xFu);
          if ( v71 == 1 )
            break;
        }
      }
      j = (int *)sub_37F2F8(j);
      if ( j == &v95 )
        goto LABEL_96;
    }
    (*(void (__fastcall **)(unsigned int *))(*v67 + 12))(v67);
  }
LABEL_96:
  I18n::chooseLanguage(v89);
  std::_Rb_tree<std::string,std::pair<std::string const,std::shared_ptr<Button>>,std::_Select1st<std::pair<std::string const,std::shared_ptr<Button>>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::shared_ptr<Button>>>>::_M_erase(
    (int)&v94,
    v96);
}


// ===== DATA _ZTV14LanguageScreen @ 0x43fac8 =====
// hex: 0000000000000000e11a2b00711b2b00b96e2b0085892d0099d72c00b1002e00
// ===== DATA _ZTV14LanguageScreen_ptr @ 0x483310 =====
// hex: c8fa430010d94300c0d1430088d243009426fa006426fa00b8fc430078fb4300
