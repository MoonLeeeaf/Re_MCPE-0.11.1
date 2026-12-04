// ===== _ZN13FurnaceScreen16renderGameBehindEv @ 0x2dbb08 =====
int __fastcall FurnaceScreen::renderGameBehind(FurnaceScreen *this)
{
  return 0;
}


// ===== _ZN13FurnaceScreen22shouldSendAllKeyStatesEv @ 0x2ddf68 =====
int __fastcall FurnaceScreen::shouldSendAllKeyStates(FurnaceScreen *this)
{
  if ( MinecraftClient::useController(*((MinecraftClient **)this + 19)) )
    return 1;
  else
    return Screen::shouldSendAllKeyStates((Screen *)this);
}


// ===== _ZN13FurnaceScreen9isAllowedEi @ 0x2ddfa8 =====
bool __fastcall FurnaceScreen::isAllowed(FurnaceScreen *this, int a2)
{
  int v2; // r3
  FurnaceTileEntity *v3; // r4
  int v4; // r3
  const ItemInstance *Instance; // r0
  _BYTE v7[16]; // [sp+0h] [bp-10h] BYREF

  v2 = *((_DWORD *)this + 302);
  if ( a2 < (*((_DWORD *)this + 303) - v2) >> 2 )
  {
    v3 = *(FurnaceTileEntity **)(v2 + 4 * a2);
    if ( !v3 )
      return 0;
    v4 = *((_DWORD *)this + 309);
    if ( v4 == *((_DWORD *)this + 201) )
      return FurnaceTileEntity::getBurnDuration(v3, (const ItemInstance *)a2) > 0;
    if ( v4 == *((_DWORD *)this + 159) )
    {
      Instance = (const ItemInstance *)FurnaceRecipes::getInstance(this);
      FurnaceRecipes::getResult((FurnaceRecipes *)v7, Instance, v3);
      return !ItemInstance::isNull((ItemInstance *)v7);
    }
  }
  return 0;
}


// ===== _ZN13FurnaceScreen23controllerDirectionHeldEiN10Controller14StickDirectionE @ 0x2df918 =====
ScrollingPane *__fastcall FurnaceScreen::controllerDirectionHeld(ScrollingPane *result, int a2, int a3)
{
  if ( a2 == 1 && !*((_BYTE *)result + 1288) )
    return Touch::InventoryPane::setControllerDirection(*((ScrollingPane **)result + 288), a3);
  return result;
}


// ===== _ZN13FurnaceScreen10keyPressedEi @ 0x301d20 =====
int __fastcall FurnaceScreen::keyPressed(MinecraftClient **this, int a2)
{
  int result; // r0
  int v5; // r0
  int v6; // r3
  int v7; // r0

  result = MinecraftClient::getOptions(*(this + 19));
  if ( !*((_BYTE *)this + 1288) || Keyboard::_states[a2] == 1 )
  {
    if ( *(_DWORD *)(result + 160) == a2 )
    {
      if ( Keyboard::_states[a2] != 1 )
      {
        result = Touch::InventoryPane::onSelectItem(*(this + 288));
        *(this + 327) = (MinecraftClient *)-1;
        if ( a2 != 4 )
          return result;
        goto LABEL_9;
      }
      result = getTimeMs();
      *(this + 327) = (MinecraftClient *)result;
    }
    if ( a2 != 4 )
      return result;
LABEL_9:
    if ( dword_FA579C != 1 )
    {
      v5 = (int)*(this + 288);
      *((_BYTE *)this + 1288) = 1;
      return ScrollingPane::setRenderSelected(v5, 0);
    }
    return result;
  }
  if ( *(_DWORD *)(result + 160) != a2 )
    goto LABEL_4;
  if ( *(this + 311) == (MinecraftClient *)((char *)&dword_0 + 1) )
    return (*((int (__fastcall **)(MinecraftClient **, char *))*this + 32))(this, (char *)this + 812);
  result = ScrollingPane::getNumItems(*(this + 288));
  if ( result )
  {
    result = ScrollingPane::setRenderSelected((int)*(this + 288), 1);
    *(this + 327) = (MinecraftClient *)-1;
    *((_BYTE *)this + 1288) = 0;
LABEL_4:
    if ( a2 == 81 )
    {
      v6 = (int)*(this + 311);
      if ( v6 != 1 )
        return (*((int (__fastcall **)(MinecraftClient **, _DWORD))*this + 32))(this, *((_DWORD *)*(this + 305) + v6));
    }
    else if ( a2 == 4 )
    {
      v7 = (*(int (__fastcall **)(_DWORD))(*(_DWORD *)*(this + 19) + 176))(*(this + 19));
      return (*(int (__fastcall **)(int))(*(_DWORD *)v7 + 788))(v7);
    }
  }
  return result;
}


// ===== _ZN13FurnaceScreenC1EP6PlayerP17FurnaceTileEntity @ 0x303458 =====
// Alternative name is '_ZN13FurnaceScreenC2EP6PlayerP17FurnaceTileEntity'
void __fastcall FurnaceScreen::FurnaceScreen(FurnaceScreen *this, Player *a2, FurnaceTileEntity *a3)
{
  FurnaceMenu *v6; // r8
  void *v7; // r0
  void *v8; // r0
  unsigned int *v9; // r3
  int v10; // r2
  unsigned int *v11; // r3
  int v12; // r2
  _BYTE v13[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v14[2]; // [sp+Ch] [bp-8h] BYREF

  v6 = (FurnaceMenu *)operator new(0x30u);
  FurnaceMenu::FurnaceMenu(v6, a3);
  Screen::Screen((Screen *)this);
  *((_DWORD *)this + 50) = v6;
  *((_DWORD *)this + 52) = 0;
  *((_DWORD *)this + 53) = 0;
  *(_DWORD *)this = &off_4423E0;
  *((_DWORD *)this + 54) = 0;
  *((_DWORD *)this + 51) = &off_442498;
  *((_DWORD *)this + 55) = &dword_FAFC44;
  ItemInstance::ItemInstance((FurnaceScreen *)((char *)this + 224));
  *((_DWORD *)this + 60) = 1119092736;
  sub_3AC20C(v14, byte_3DA938, v13);
  ImageButton::ImageButton((int)this + 244, 4, v14);
  v7 = (void *)(v14[0] - 12);
  if ( (int *)(v14[0] - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v14[0] - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v7);
  }
  BlankButton::BlankButton((FurnaceScreen *)((char *)this + 476), 0);
  BlankButton::BlankButton((FurnaceScreen *)((char *)this + 644), 1);
  BlankButton::BlankButton((FurnaceScreen *)((char *)this + 812), 2);
  sub_3AC20C(v14, "furnaceScreen.header", v13);
  Touch::THeader::THeader((int)this + 980, 5, v14);
  v8 = (void *)(v14[0] - 12);
  if ( (int *)(v14[0] - 12) != &dword_FAFC38 )
  {
    v11 = (unsigned int *)(v14[0] - 4);
    __dmb(0xFu);
    do
      v12 = __ldrex(v11);
    while ( __strex(v12 - 1, v11) );
    __dmb(0xFu);
    if ( v12 <= 0 )
      operator delete(v8);
  }
  *((_DWORD *)this + 318) = a3;
  *((_DWORD *)this + 291) = 1;
  *((_DWORD *)this + 292) = 1;
  *((_BYTE *)this + 1288) = 1;
  *((_DWORD *)this + 317) = a2;
  *((_DWORD *)this + 288) = 0;
  *((_DWORD *)this + 289) = 0;
  *((_DWORD *)this + 290) = 0;
  *((_DWORD *)this + 293) = 0;
  *((_DWORD *)this + 294) = 0;
  *((_DWORD *)this + 295) = 0;
  *((_DWORD *)this + 296) = 0;
  *((_DWORD *)this + 297) = 0;
  *((_DWORD *)this + 298) = 0;
  *((_DWORD *)this + 299) = 0;
  *((_DWORD *)this + 300) = 0;
  *((_DWORD *)this + 301) = 0;
  *((_DWORD *)this + 302) = 0;
  *((_DWORD *)this + 303) = 0;
  *((_DWORD *)this + 304) = 0;
  *((_DWORD *)this + 305) = 0;
  *((_DWORD *)this + 306) = 0;
  *((_DWORD *)this + 307) = 0;
  *((_BYTE *)this + 1232) = 0;
  *((_DWORD *)this + 309) = 0;
  *((_DWORD *)this + 310) = 0;
  *((_DWORD *)this + 311) = 0;
  *((_DWORD *)this + 312) = 0;
  *((_DWORD *)this + 313) = 0;
  *((_DWORD *)this + 314) = 0;
  *((_DWORD *)this + 315) = 0;
  *((_DWORD *)this + 316) = 0;
  *((_BYTE *)this + 1276) = 0;
  *((_DWORD *)this + 323) = 10;
  *((_DWORD *)this + 325) = -1;
  *((_DWORD *)this + 326) = -1;
  *((_DWORD *)this + 327) = -1;
  *((_DWORD *)this + 324) = 6;
  *((_DWORD *)this + 328) = 1140457472;
  *((_DWORD *)this + 329) = 200;
  *((_DWORD *)this + 330) = 100;
  *((_DWORD *)this + 331) = 1064366322;
  *((_DWORD *)this + 332) = 1064366322;
  *((_DWORD *)this + 333) = 1064366322;
  *((_DWORD *)this + 334) = 1065353216;
  *((_DWORD *)this + 335) = 1053214408;
  *((_DWORD *)this + 336) = 1051372203;
  *((_DWORD *)this + 337) = 1051766961;
  *((_DWORD *)this + 338) = 1061208258;
  *((_DWORD *)this + 339) = 1059760811;
  *((_DWORD *)this + 340) = 1059760811;
  *((_DWORD *)this + 341) = 1059760811;
  *((_DWORD *)this + 342) = 1061208258;
  *((_DWORD *)this + 343) = 1065353216;
  *((float *)this + 344) = 24.0;
  *((_DWORD *)this + 345) = 26;
}


// ===== _ZN13FurnaceScreen29setFuelIngredientSelectedTileEN10Controller14StickDirectionE @ 0x3036f4 =====
_DWORD *__fastcall FurnaceScreen::setFuelIngredientSelectedTile(_DWORD *result, int a2)
{
  int v2; // r1
  unsigned int v3; // r3
  int v4; // r1
  int v5; // r4
  int (*v6)(void); // r5
  int v7; // r3
  int v8; // r2
  bool v9; // cc
  int v10; // r1
  int (*v11)(void); // r4
  int v12; // r1
  int v13; // r1
  int v14; // r4
  unsigned int v15; // r3
  unsigned int v16; // r3
  int v17; // r4
  unsigned int v18; // r2
  int v19; // r5

  if ( a2 )
  {
    v2 = a2 - 1;
    switch ( v2 )
    {
      case 0:
        v7 = result[311];
        v8 = result[305];
        v9 = v7 <= 0;
        if ( v7 <= 0 )
          v2 = result[306];
        else
          --v7;
        if ( v9 )
          v10 = v2 - v8;
        else
          v10 = result[306];
        v11 = *(int (**)(void))(*result + 128);
        if ( v9 )
        {
          v12 = v10 >> 2;
          v7 = v12 - 1;
        }
        else
        {
          v12 = v10 - v8;
        }
        if ( !v9 )
          v12 >>= 2;
        result[311] = v7;
        if ( v7 >= (unsigned int)v12 )
          goto LABEL_20;
        result = (_DWORD *)v11();
        break;
      case 1:
        v13 = *result;
        v14 = result[306] - result[305];
        v15 = result[311] != 1;
        result[311] = v15;
        v6 = *(int (**)(void))(v13 + 128);
        if ( v15 >= v14 >> 2 )
          goto LABEL_20;
        goto LABEL_4;
      case 2:
        v16 = result[311] + 1;
        v17 = *result;
        v18 = v16;
        v19 = result[306] - result[305];
        if ( v16 >= ((result[21] - result[20]) >> 2) - 1 )
        {
          v18 = 0;
          v16 = 0;
        }
        result[311] = v16;
        if ( v18 >= v19 >> 2 )
          goto LABEL_20;
        result = (_DWORD *)(*(int (**)(void))(v17 + 128))();
        break;
      case 3:
        v3 = (result[311] & 0xFFFFFFFD) == 0;
        v4 = *result;
        v5 = result[306] - result[305];
        result[311] = v3;
        v6 = *(int (**)(void))(v4 + 128);
        if ( v3 >= v5 >> 2 )
LABEL_20:
          sub_3AC884("vector::_M_range_check");
LABEL_4:
        result = (_DWORD *)v6();
        break;
      default:
        return result;
    }
  }
  return result;
}


// ===== _ZN13FurnaceScreen26controllerDirectionChangedEiN10Controller14StickDirectionE @ 0x3037e8 =====
ScrollingPane *__fastcall FurnaceScreen::controllerDirectionChanged(ScrollingPane *result, int a2, int a3)
{
  if ( a2 == 1 )
  {
    if ( *((_BYTE *)result + 1288) )
      return (ScrollingPane *)FurnaceScreen::setFuelIngredientSelectedTile(result, a3);
    else
      return Touch::InventoryPane::setControllerDirection(*((ScrollingPane **)result + 288), a3);
  }
  return result;
}


// ===== _ZN13FurnaceScreen10clearItemsEv @ 0x303804 =====
void __fastcall FurnaceScreen::clearItems(FurnaceScreen *this)
{
  _DWORD *v1; // r10
  _DWORD *v2; // r6
  _DWORD *v3; // r5
  void *v4; // r0
  int v5; // r3
  void *v6; // r0
  int v7; // r3
  void *v8; // r0
  _DWORD *v9; // r9
  _DWORD *v10; // r5
  _DWORD *v11; // r10
  void *v12; // r0
  int v13; // r3
  void *v14; // r0
  int v15; // r3
  void *v16; // r0
  unsigned int *v17; // r3
  int v18; // r2
  unsigned int *v19; // r3
  int v20; // r2
  unsigned int *v21; // r3
  int v22; // r2
  unsigned int *v23; // r3
  int v24; // r2

  v1 = (_DWORD *)*((_DWORD *)this + 293);
  v2 = (_DWORD *)*((_DWORD *)this + 294);
  if ( v1 != v2 )
  {
    v3 = (_DWORD *)*((_DWORD *)this + 293);
    do
    {
      v4 = (void *)v3[9];
      if ( v4 )
        operator delete(v4);
      v5 = v3[6];
      v6 = (void *)(v5 - 12);
      if ( (int *)(v5 - 12) != &dword_FAFC38 )
      {
        v17 = (unsigned int *)(v5 - 4);
        __dmb(0xFu);
        do
          v18 = __ldrex(v17);
        while ( __strex(v18 - 1, v17) );
        __dmb(0xFu);
        if ( v18 <= 0 )
          operator delete(v6);
      }
      v7 = v3[5];
      v8 = (void *)(v7 - 12);
      if ( (int *)(v7 - 12) != &dword_FAFC38 )
      {
        v23 = (unsigned int *)(v7 - 4);
        __dmb(0xFu);
        do
          v24 = __ldrex(v23);
        while ( __strex(v24 - 1, v23) );
        __dmb(0xFu);
        if ( v24 <= 0 )
          operator delete(v8);
      }
      v3 += 13;
    }
    while ( v2 != v3 );
  }
  v9 = (_DWORD *)*((_DWORD *)this + 296);
  v10 = (_DWORD *)*((_DWORD *)this + 297);
  *((_DWORD *)this + 294) = v1;
  if ( v9 != v10 )
  {
    v11 = v9;
    do
    {
      v12 = (void *)v11[9];
      if ( v12 )
        operator delete(v12);
      v13 = v11[6];
      v14 = (void *)(v13 - 12);
      if ( (int *)(v13 - 12) != &dword_FAFC38 )
      {
        v21 = (unsigned int *)(v13 - 4);
        __dmb(0xFu);
        do
          v22 = __ldrex(v21);
        while ( __strex(v22 - 1, v21) );
        __dmb(0xFu);
        if ( v22 <= 0 )
          operator delete(v14);
      }
      v15 = v11[5];
      v16 = (void *)(v15 - 12);
      if ( (int *)(v15 - 12) != &dword_FAFC38 )
      {
        v19 = (unsigned int *)(v15 - 4);
        __dmb(0xFu);
        do
          v20 = __ldrex(v19);
        while ( __strex(v20 - 1, v19) );
        __dmb(0xFu);
        if ( v20 <= 0 )
          operator delete(v16);
      }
      v11 += 13;
    }
    while ( v10 != v11 );
  }
  *((_DWORD *)this + 297) = v9;
}


// ===== _ZN13FurnaceScreenD2Ev @ 0x30396c =====
// Alternative name is '_ZN13FurnaceScreenD1Ev'
void __fastcall FurnaceScreen::~FurnaceScreen(Screen *this)
{
  int v2; // r0
  int v3; // r0
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r0
  _BYTE *v8; // r0
  void *v9; // r0
  void *v10; // r0
  void *v11; // r0
  _DWORD *v12; // r6
  _DWORD *v13; // r9
  void *v14; // r0
  int v15; // r1
  void *v16; // r0
  int v17; // r1
  void *v18; // r0
  void *v19; // r0
  _DWORD *v20; // r6
  _DWORD *v21; // r9
  void *v22; // r0
  int v23; // r1
  void *v24; // r0
  int v25; // r1
  void *v26; // r0
  void *v27; // r0
  int v28; // r0
  int v29; // r0
  int v30; // r0
  int v31; // r0
  int v32; // r0
  int v33; // r0
  _DWORD *v34; // r6
  _DWORD *v35; // r9
  void *v36; // r0
  int v37; // r1
  void *v38; // r0
  int v39; // r1
  void *v40; // r0
  void *v41; // r0
  int v42; // r0
  unsigned int *v43; // r1
  int v44; // lr
  unsigned int *v45; // r1
  int v46; // lr
  unsigned int *v47; // r1
  int v48; // lr
  unsigned int *v49; // r1
  int v50; // lr
  unsigned int *v51; // r1
  int v52; // lr
  unsigned int *v53; // r1
  int v54; // lr
  _BYTE v55[8]; // [sp+14h] [bp-8h] BYREF

  this->ext_data = (XExtData *)&off_4423E0;
  *((_DWORD *)this + 51) = &off_442498;
  FurnaceScreen::clearItems((FurnaceScreen *)this);
  v2 = *((_DWORD *)this + 288);
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  v3 = *((_DWORD *)this + 312);
  if ( v3 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 4))(v3);
  v4 = *((_DWORD *)this + 313);
  if ( v4 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 4))(v4);
  v5 = *((_DWORD *)this + 314);
  if ( v5 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
  v6 = *((_DWORD *)this + 315);
  if ( v6 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v6 + 4))(v6);
  v7 = *((_DWORD *)this + 316);
  if ( v7 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v7 + 4))(v7);
  v8 = (_BYTE *)*((_DWORD *)this + 318);
  if ( v8[56] )
    (*(void (__fastcall **)(_BYTE *))(*(_DWORD *)v8 + 4))(v8);
  v9 = (void *)*((_DWORD *)this + 305);
  if ( v9 )
    operator delete(v9);
  v10 = (void *)*((_DWORD *)this + 302);
  if ( v10 )
    operator delete(v10);
  v11 = (void *)*((_DWORD *)this + 299);
  if ( v11 )
    operator delete(v11);
  v12 = (_DWORD *)*((_DWORD *)this + 297);
  if ( *((_DWORD **)this + 296) == v12 )
  {
    v19 = (void *)*((_DWORD *)this + 296);
  }
  else
  {
    v13 = (_DWORD *)*((_DWORD *)this + 296);
    do
    {
      v14 = (void *)v13[9];
      if ( v14 )
        operator delete(v14);
      v15 = v13[6];
      v16 = (void *)(v15 - 12);
      if ( (int *)(v15 - 12) != &dword_FAFC38 )
      {
        v43 = (unsigned int *)(v15 - 4);
        __dmb(0xFu);
        do
          v44 = __ldrex(v43);
        while ( __strex(v44 - 1, v43) );
        __dmb(0xFu);
        if ( v44 <= 0 )
          operator delete(v16);
      }
      v17 = v13[5];
      v18 = (void *)(v17 - 12);
      if ( (int *)(v17 - 12) != &dword_FAFC38 )
      {
        v53 = (unsigned int *)(v17 - 4);
        __dmb(0xFu);
        do
          v54 = __ldrex(v53);
        while ( __strex(v54 - 1, v53) );
        __dmb(0xFu);
        if ( v54 <= 0 )
          operator delete(v18);
      }
      v13 += 13;
    }
    while ( v12 != v13 );
    v19 = (void *)*((_DWORD *)this + 296);
  }
  if ( v19 )
    operator delete(v19);
  v20 = (_DWORD *)*((_DWORD *)this + 294);
  if ( *((_DWORD **)this + 293) == v20 )
  {
    v27 = (void *)*((_DWORD *)this + 293);
  }
  else
  {
    v21 = (_DWORD *)*((_DWORD *)this + 293);
    do
    {
      v22 = (void *)v21[9];
      if ( v22 )
        operator delete(v22);
      v23 = v21[6];
      v24 = (void *)(v23 - 12);
      if ( (int *)(v23 - 12) != &dword_FAFC38 )
      {
        v51 = (unsigned int *)(v23 - 4);
        __dmb(0xFu);
        do
          v52 = __ldrex(v51);
        while ( __strex(v52 - 1, v51) );
        __dmb(0xFu);
        if ( v52 <= 0 )
          operator delete(v24);
      }
      v25 = v21[5];
      v26 = (void *)(v25 - 12);
      if ( (int *)(v25 - 12) != &dword_FAFC38 )
      {
        v49 = (unsigned int *)(v25 - 4);
        __dmb(0xFu);
        do
          v50 = __ldrex(v49);
        while ( __strex(v50 - 1, v49) );
        __dmb(0xFu);
        if ( v50 <= 0 )
          operator delete(v26);
      }
      v21 += 13;
    }
    while ( v20 != v21 );
    v27 = (void *)*((_DWORD *)this + 293);
  }
  if ( v27 )
    operator delete(v27);
  v28 = *((_DWORD *)this + 284) - 12;
  *((_DWORD *)this + 245) = &off_428730;
  sub_3AA720(v28, v55);
  GuiElement::~GuiElement((GuiElement *)((char *)this + 980));
  v29 = *((_DWORD *)this + 242);
  *((_DWORD *)this + 203) = &off_428730;
  sub_3AA720(v29 - 12, v55);
  GuiElement::~GuiElement((GuiElement *)((char *)this + 812));
  v30 = *((_DWORD *)this + 200);
  *((_DWORD *)this + 161) = &off_428730;
  sub_3AA720(v30 - 12, v55);
  GuiElement::~GuiElement((GuiElement *)((char *)this + 644));
  v31 = *((_DWORD *)this + 158);
  *((_DWORD *)this + 119) = &off_428730;
  sub_3AA720(v31 - 12, v55);
  GuiElement::~GuiElement((GuiElement *)((char *)this + 476));
  v32 = *((_DWORD *)this + 103) - 12;
  *((_DWORD *)this + 61) = &off_43E3A8;
  sub_3AA720(v32, v55);
  v33 = *((_DWORD *)this + 100);
  *((_DWORD *)this + 61) = &off_428730;
  sub_3AA720(v33 - 12, v55);
  GuiElement::~GuiElement((GuiElement *)((char *)this + 244));
  sub_3AA720(*((_DWORD *)this + 55) - 12, v55);
  v34 = (_DWORD *)*((_DWORD *)this + 53);
  if ( *((_DWORD **)this + 52) == v34 )
  {
    v41 = (void *)*((_DWORD *)this + 52);
  }
  else
  {
    v35 = (_DWORD *)*((_DWORD *)this + 52);
    do
    {
      v36 = (void *)v35[9];
      if ( v36 )
        operator delete(v36);
      v37 = v35[6];
      v38 = (void *)(v37 - 12);
      if ( (int *)(v37 - 12) != &dword_FAFC38 )
      {
        v47 = (unsigned int *)(v37 - 4);
        __dmb(0xFu);
        do
          v48 = __ldrex(v47);
        while ( __strex(v48 - 1, v47) );
        __dmb(0xFu);
        if ( v48 <= 0 )
          operator delete(v38);
      }
      v39 = v35[5];
      v40 = (void *)(v39 - 12);
      if ( (int *)(v39 - 12) != &dword_FAFC38 )
      {
        v45 = (unsigned int *)(v39 - 4);
        __dmb(0xFu);
        do
          v46 = __ldrex(v45);
        while ( __strex(v46 - 1, v45) );
        __dmb(0xFu);
        if ( v46 <= 0 )
          operator delete(v40);
      }
      v35 += 13;
    }
    while ( v34 != v35 );
    v41 = (void *)*((_DWORD *)this + 52);
  }
  if ( v41 )
    operator delete(v41);
  v42 = *((_DWORD *)this + 50);
  *((_DWORD *)this + 51) = &off_434898;
  this->ext_data = (XExtData *)&off_43D550;
  if ( v42 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v42 + 4))(v42);
  *((_DWORD *)this + 50) = 0;
  Screen::~Screen(this);
}


// ===== _ZN13FurnaceScreenD0Ev @ 0x303d38 =====
void __fastcall FurnaceScreen::~FurnaceScreen(Screen *this)
{
  FurnaceScreen::~FurnaceScreen(this);
  operator delete(this);
}


// ===== _ZN13FurnaceScreen16canMoveToFurnaceEiPK12ItemInstance @ 0x303d54 =====
int __fastcall FurnaceScreen::canMoveToFurnace(FurnaceScreen *this, int a2, const ItemInstance *a3)
{
  int isStackable; // r4
  ItemInstance *v7; // r0
  const ItemInstance *v8; // r5
  const ItemInstance *v9; // r2
  ItemInstance *v10; // r0
  unsigned int v11; // r5

  isStackable = (*(int (__fastcall **)(FurnaceScreen *, int))(*(_DWORD *)this + 168))(this, a2);
  if ( isStackable
    && (v7 = (ItemInstance *)(*(int (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 318) + 52))(
                               *((_DWORD *)this + 318),
                               *((_DWORD *)this + 309)),
        (v8 = v7) != 0)
    && !ItemInstance::isNull(v7)
    && ((isStackable = ItemInstance::isStackable(a3, v8, v9)) == 0
     || (v10 = v8, v11 = *(unsigned __int8 *)v8, v11 >= ItemInstance::getMaxStackSize(v10))) )
  {
    return 0;
  }
  else
  {
    return isStackable;
  }
}


// ===== _ZN13FurnaceScreen12updateResultEPK12ItemInstance @ 0x303da8 =====
FurnaceRecipes *__fastcall FurnaceScreen::updateResult(FurnaceScreen *this, const ItemInstance *a2)
{
  int v4; // r7
  FurnaceRecipes *result; // r0
  const ItemInstance *v6; // r11
  const ItemInstance *Instance; // r0
  int *v8; // r0
  int *v9; // r4
  int *v10; // r2
  int v11; // r7
  int v12; // t1
  void *v13; // r0
  void *v14; // r0
  int *v15; // r0
  unsigned int *v16; // r3
  int v17; // r2
  void *v18; // r0
  int *v19; // r0
  int v20; // r1
  FurnaceRecipes *v21; // r10
  char *v22; // r0
  int *v23; // r4
  int *v24; // r11
  int v25; // r2
  int v26; // t1
  void *v27; // r0
  void *v28; // r1
  int v29; // r2
  char v30; // r4
  unsigned int *v31; // r7
  int v32; // r1
  unsigned int *v33; // r2
  int v34; // r1
  unsigned int *v35; // r3
  int v36; // r2
  unsigned int *v37; // r3
  int v38; // r2
  unsigned int *v39; // r3
  int v40; // r2
  int *v41; // [sp+4h] [bp-30h]
  int *v42; // [sp+Ch] [bp-28h] BYREF
  int *v43; // [sp+10h] [bp-24h] BYREF
  void *v44; // [sp+14h] [bp-20h] BYREF
  int *v45; // [sp+18h] [bp-1Ch]
  int v46; // [sp+1Ch] [bp-18h]
  void *v47; // [sp+20h] [bp-14h] BYREF
  void *v48; // [sp+24h] [bp-10h]
  int v49; // [sp+28h] [bp-Ch]
  char v50; // [sp+2Ch] [bp-8h]

  v4 = (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 318) + 52))(*((_DWORD *)this + 318), 2);
  result = (FurnaceRecipes *)ItemInstance::isNull((ItemInstance *)v4);
  if ( result )
  {
    v6 = a2;
    if ( a2 )
    {
      result = (FurnaceRecipes *)ItemInstance::getId(a2);
      v6 = result;
    }
    if ( v6 != *((const ItemInstance **)this + 310) )
    {
      Instance = (const ItemInstance *)FurnaceRecipes::getInstance(result);
      FurnaceRecipes::getResult((FurnaceRecipes *)&v47, Instance, a2);
      if ( ItemInstance::isNull((ItemInstance *)&v47) )
      {
        ((void (__fastcall *)(char *, char *, _DWORD))loc_3AADD4)((char *)this + 220, byte_3DA938, 0);
      }
      else
      {
        ItemInstance::getName((ItemInstance *)&v42, (int)&v47);
        v44 = 0;
        v45 = 0;
        v46 = 0;
        I18n::get((int)&v43, &v42, (char **)&v44);
        sub_3A9DD0((char *)this + 220, &v43);
        v8 = v43 - 3;
        if ( v43 - 3 != &dword_FAFC38 )
        {
          v37 = (unsigned int *)(v43 - 1);
          __dmb(0xFu);
          do
            v38 = __ldrex(v37);
          while ( __strex(v38 - 1, v37) );
          __dmb(0xFu);
          if ( v38 <= 0 )
            operator delete(v8);
        }
        v9 = (int *)v44;
        v10 = v45;
        if ( v44 == v45 )
        {
          v14 = v44;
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
                v41 = v10;
                operator delete(v13);
                v10 = v41;
              }
            }
          }
          while ( v10 != v9 );
          v14 = v44;
        }
        if ( v14 )
          operator delete(v14);
        v15 = v42 - 3;
        if ( v42 - 3 != &dword_FAFC38 )
        {
          v16 = (unsigned int *)(v42 - 1);
          __dmb(0xFu);
          do
            v17 = __ldrex(v16);
          while ( __strex(v17 - 1, v16) );
          __dmb(0xFu);
          if ( v17 <= 0 )
            operator delete(v15);
        }
      }
      result = (FurnaceRecipes *)v47;
      v28 = v48;
      v29 = v49;
      *((_DWORD *)this + 310) = v6;
      v30 = v50;
      *((_DWORD *)this + 56) = result;
      *((_DWORD *)this + 57) = v28;
      *((_BYTE *)this + 236) = v30;
      *((_DWORD *)this + 58) = v29;
    }
  }
  else
  {
    result = (FurnaceRecipes *)ItemInstance::getId((ItemInstance *)v4);
    v21 = result;
    if ( *((FurnaceRecipes **)this + 310) != result )
    {
      ItemInstance::getName((ItemInstance *)&v43, v4);
      v47 = 0;
      v48 = 0;
      v49 = 0;
      I18n::get((int)&v44, &v43, (char **)&v47);
      sub_3A9DD0((char *)this + 220, &v44);
      v22 = (char *)v44 - 12;
      if ( (char *)v44 - 12 != (char *)&dword_FAFC38 )
      {
        v39 = (unsigned int *)((char *)v44 - 4);
        __dmb(0xFu);
        do
          v40 = __ldrex(v39);
        while ( __strex(v40 - 1, v39) );
        __dmb(0xFu);
        if ( v40 <= 0 )
          operator delete(v22);
      }
      v23 = (int *)v47;
      v24 = (int *)v48;
      if ( v47 == v48 )
      {
        v18 = v47;
      }
      else
      {
        do
        {
          v26 = *v23++;
          v25 = v26;
          v27 = (void *)(v26 - 12);
          if ( (int *)(v26 - 12) != &dword_FAFC38 )
          {
            v33 = (unsigned int *)(v25 - 4);
            __dmb(0xFu);
            do
              v34 = __ldrex(v33);
            while ( __strex(v34 - 1, v33) );
            __dmb(0xFu);
            if ( v34 <= 0 )
              operator delete(v27);
          }
        }
        while ( v24 != v23 );
        v18 = v47;
      }
      if ( v18 )
        operator delete(v18);
      v19 = v43 - 3;
      if ( v43 - 3 != &dword_FAFC38 )
      {
        v35 = (unsigned int *)(v43 - 1);
        __dmb(0xFu);
        do
          v36 = __ldrex(v35);
        while ( __strex(v36 - 1, v35) );
        __dmb(0xFu);
        if ( v36 <= 0 )
          operator delete(v19);
      }
      *((_DWORD *)this + 310) = v21;
      result = *(FurnaceRecipes **)v4;
      v20 = *(_DWORD *)(v4 + 4);
      *((_DWORD *)this + 58) = *(_DWORD *)(v4 + 8);
      *((_DWORD *)this + 56) = result;
      *((_DWORD *)this + 57) = v20;
      *((_BYTE *)this + 236) = *(_BYTE *)(v4 + 12);
    }
  }
  return result;
}


// ===== _ZN13FurnaceScreen18setupInventoryPaneEv @ 0x30403c =====
int __fastcall FurnaceScreen::setupInventoryPane(FurnaceScreen *this)
{
  int v2; // r0
  int v3; // r9
  int v4; // r7
  int v5; // r3
  float *v6; // r0
  int v7; // s13

  v2 = *((_DWORD *)this + 288);
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  v3 = (*((_DWORD *)this + 303) - *((_DWORD *)this + 302)) >> 2;
  v4 = operator new(0x380u);
  Touch::InventoryPane::InventoryPane(
    v4,
    (int)this + 204,
    *((MinecraftClient **)this + 19),
    (int *)this + 289,
    *((_DWORD *)this + 291),
    *((float *)this + 343),
    v3,
    *((_DWORD *)this + 345),
    (int)*((float *)this + 343),
    1,
    1,
    0);
  v5 = *((_DWORD *)this + 292);
  v6 = (float *)*((_DWORD *)this + 316);
  v7 = *((_DWORD *)this + 291);
  *((_DWORD *)this + 288) = v4;
  *(_DWORD *)(v4 + 696) = 0;
  *(_DWORD *)(v4 + 700) = 0;
  NinePatchLayer::setSize(v6, (float)v7 + 2.0, (float)v5 + 2.0);
  return ScrollingPane::setRenderSelected(*((_DWORD *)this + 288), 1);
}


// ===== _ZN13FurnaceScreen14drawSlotItemAtER11TessellatorPK12ItemInstanceiib @ 0x3040f8 =====
void __fastcall FurnaceScreen::drawSlotItemAt(
        NinePatchLayer **this,
        Tessellator *a2,
        const ItemInstance *a3,
        int a4,
        int a5,
        bool a6)
{
  float v6; // s17
  float v10; // s16
  int v11; // r0
  Gui *Gui; // r0

  v6 = (float)a4;
  v10 = (float)a5;
  NinePatchLayer::draw(*(this + 313), a2, (float)a4, (float)a5);
  if ( a6 && *((_BYTE *)this + 1288) )
    NinePatchLayer::draw(*(this + 315), a2, v6 - 2.0, v10 - 2.0);
  if ( a3 )
  {
    if ( !ItemInstance::isNull(a3) )
    {
      v11 = ItemRenderer::singleton(0);
      ItemRenderer::renderGuiItemNew(
        v11,
        *((Textures **)*(this + 19) + 77),
        a3,
        0,
        v6 + 7.0,
        v10 + 8.0,
        1065353216,
        1.0,
        1.0);
      Gui = (Gui *)MinecraftClient::getGui(*(this + 19));
      Gui::renderSlotText(Gui, a3, COERCE_INT(v6 + 3.0), v10 + 3.0, 1, 1, 0);
    }
  }
}


// ===== _ZN13FurnaceScreen8moveOverEPK12ItemInstancei @ 0x3041c4 =====
FurnaceScreen *__fastcall FurnaceScreen::moveOver(
        FurnaceScreen *this,
        const ItemInstance *a2,
        ItemInstance *a3,
        int a4)
{
  int v7; // r2
  char v8; // r7
  const Item *v9; // r8
  __int16 AuxValue; // r0
  int v11; // r0
  int EmptySlotsCount; // r7
  int v13; // r0
  int v14; // r0
  int v15; // r0
  bool v16; // r7
  _BYTE v18[16]; // [sp+0h] [bp-10h] BYREF

  v7 = *((_DWORD *)a2 + 326) * *(unsigned __int8 *)a3 / 100;
  if ( v7 )
  {
    if ( *((_DWORD *)a2 + 325) < *((_DWORD *)a2 + 329) )
      v7 = 1;
  }
  else
  {
    v7 = 1;
  }
  if ( v7 >= a4 )
    v8 = a4;
  else
    v8 = v7;
  v9 = (const Item *)*((_DWORD *)a3 + 1);
  AuxValue = ItemInstance::getAuxValue(a3);
  ItemInstance::ItemInstance((ItemInstance *)v18, v9, v8, AuxValue);
  v11 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)a2 + 19) + 156))(*((_DWORD *)a2 + 19));
  EmptySlotsCount = FillingContainer::getEmptySlotsCount(*(FillingContainer **)(v11 + 3256));
  v13 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)a2 + 19) + 156))(*((_DWORD *)a2 + 19));
  if ( FillingContainer::removeResource(*(FillingContainer **)(v13 + 3256), (const ItemInstance *)v18) )
  {
    v14 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)a2 + 19) + 156))(*((_DWORD *)a2 + 19));
    v15 = FillingContainer::getEmptySlotsCount(*(FillingContainer **)(v14 + 3256));
    if ( *((_BYTE *)a2 + 1232) )
      v16 = 1;
    else
      v16 = EmptySlotsCount != v15;
    *((_BYTE *)a2 + 1232) = v16;
    ItemInstance::ItemInstance(this, (const ItemInstance *)v18);
    return this;
  }
  else
  {
    ItemInstance::ItemInstance(this);
    return this;
  }
}


// ===== _ZN13FurnaceScreen16takeAndClearSlotEi @ 0x304290 =====
int __fastcall FurnaceScreen::takeAndClearSlot(FurnaceScreen *this, int a2)
{
  const ItemInstance *v4; // r0
  _DWORD *v5; // r0
  int v6; // r0
  int EmptySlotsCount; // r7
  int v8; // r0
  int v9; // r6
  int v10; // r0
  int v11; // r0
  int v13; // r0
  int v14; // r10
  int PacketSender; // r0
  _BYTE v16[16]; // [sp+4h] [bp-44h] BYREF
  _BYTE v17[16]; // [sp+14h] [bp-34h] BYREF
  _DWORD v18[3]; // [sp+24h] [bp-24h] BYREF
  char v19; // [sp+31h] [bp-17h]
  char v20; // [sp+32h] [bp-16h]
  __int16 v21; // [sp+34h] [bp-14h]
  _BYTE v22[16]; // [sp+38h] [bp-10h] BYREF

  v4 = (const ItemInstance *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 318) + 52))(*((_DWORD *)this + 318));
  ItemInstance::ItemInstance((ItemInstance *)v16, v4);
  ItemInstance::ItemInstance((ItemInstance *)v17);
  (*(void (__fastcall **)(_DWORD, int, _BYTE *))(**((_DWORD **)this + 318) + 56))(*((_DWORD *)this + 318), a2, v17);
  v5 = (_DWORD *)*((_DWORD *)this + 19);
  if ( *(_BYTE *)(v5[61] + 12) )
  {
    v14 = *(_DWORD *)(*((_DWORD *)this + 50) + 4);
    Packet::Packet((Packet *)v18);
    v19 = 0;
    v20 = v14;
    v18[0] = &off_42D110;
    v21 = a2;
    ItemInstance::ItemInstance((ItemInstance *)v22, (const ItemInstance *)v17);
    PacketSender = Minecraft::getPacketSender(*((Minecraft **)this + 19));
    (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)PacketSender + 8))(PacketSender, v18);
    v5 = (_DWORD *)*((_DWORD *)this + 19);
  }
  v6 = (*(int (__fastcall **)(_DWORD *))(*v5 + 156))(v5);
  EmptySlotsCount = FillingContainer::getEmptySlotsCount(*(FillingContainer **)(v6 + 3256));
  v8 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 156))(*((_DWORD *)this + 19));
  v9 = (*(int (__fastcall **)(_DWORD, _BYTE *))(**(_DWORD **)(v8 + 3256) + 44))(*(_DWORD *)(v8 + 3256), v16);
  if ( !v9 )
  {
    v13 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 156))(*((_DWORD *)this + 19));
    (*(void (__fastcall **)(int, _BYTE *, _DWORD))(*(_DWORD *)v13 + 720))(v13, v16, 0);
  }
  v10 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 156))(*((_DWORD *)this + 19));
  v11 = FillingContainer::getEmptySlotsCount(*(FillingContainer **)(v10 + 3256));
  if ( *((_BYTE *)this + 1232) )
  {
    LOBYTE(v9) = 1;
  }
  else if ( v11 != EmptySlotsCount )
  {
    LOBYTE(v9) = v9 | 1;
  }
  *((_BYTE *)this + 1232) = v9;
  return TileEntity::setChanged(*((_DWORD *)this + 318));
}


// ===== _ZN13FurnaceScreen13buttonClickedEP6Button @ 0x3043a0 =====
int __fastcall FurnaceScreen::buttonClicked(FurnaceScreen *this, Button *a2)
{
  int v3; // r5
  int result; // r0
  int v5; // r3
  int v6; // r6
  int v7; // r3
  int v8; // r0

  v3 = *((_DWORD *)a2 + 40);
  if ( a2 == (FurnaceScreen *)((char *)this + 244) )
  {
    v8 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 176))(*((_DWORD *)this + 19));
    (*(void (__fastcall **)(int))(*(_DWORD *)v8 + 788))(v8);
  }
  result = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 64))(*((_DWORD *)this + 19));
  if ( result )
  {
    if ( (unsigned int)v3 <= 2 )
    {
      v6 = *((_DWORD *)this + 309);
      if ( v3 == 2 )
        goto LABEL_12;
      result = *((_DWORD *)this + 288);
      v7 = v3;
      *((_DWORD *)this + 309) = v3;
      if ( result )
      {
        result = (*(int (__fastcall **)(int))(*(_DWORD *)result + 112))(result);
        v7 = *((_DWORD *)this + 309);
      }
      if ( v6 == v7 )
      {
LABEL_12:
        FurnaceScreen::takeAndClearSlot(this, v3);
        result = *((_DWORD *)this + 288);
        if ( result )
          return (*(int (__fastcall **)(int))(*(_DWORD *)result + 112))(result);
      }
    }
  }
  else if ( v3 >= 0 )
  {
    v5 = *((_DWORD *)this + 309);
    *((_DWORD *)this + 309) = v3;
    if ( v3 == v5 )
      return FurnaceScreen::takeAndClearSlot(this, v3);
  }
  return result;
}


// ===== _ZN13FurnaceScreen16handleRenderPaneEPN5Touch13InventoryPaneER11Tessellatoriif @ 0x30d6f0 =====
int __fastcall FurnaceScreen::handleRenderPane(
        MinecraftClient **this,
        Touch::InventoryPane *a2,
        Tessellator *a3,
        int a4,
        int a5,
        float a6)
{
  int result; // r0

  result = LODWORD(a6);
  if ( a2 )
  {
    ScrollingPane::render(a2, a4, a5, a6, *(this + 19));
    return NinePatchLayer::draw(
             *(this + 316),
             a3,
             (float)(*((_DWORD *)a2 + 167) - 1),
             (float)(*((_DWORD *)a2 + 168) - 1));
  }
  return result;
}


// ===== _ZN13FurnaceScreen29handleBulkItemMovementRequestEPN5Touch13InventoryPaneE @ 0x30edcc =====
void __fastcall FurnaceScreen::handleBulkItemMovementRequest(FurnaceScreen *this, Touch::InventoryPane *a2)
{
  MinecraftClient *v4; // r0
  int v5; // r3
  int v6; // r3
  const ItemInstance *v7; // r7
  __int16 v8; // r9
  int v9; // r2
  int v10; // r1
  float v11; // s14
  float v12; // s15
  bool v13; // fzf
  bool v14; // fnf
  int v15; // r4
  int v16; // r3
  ScrollingPane *v17; // r0
  int SelectedItemId; // r0
  int v19; // [sp+0h] [bp-14h] BYREF
  int v20; // [sp+4h] [bp-10h] BYREF
  int v21; // [sp+8h] [bp-Ch] BYREF
  char v22; // [sp+Ch] [bp-8h]

  if ( a2 )
  {
    v4 = (MinecraftClient *)*((_DWORD *)this + 19);
    *((_DWORD *)a2 + 177) = -1;
    v20 = -1;
    if ( MinecraftClient::useController(v4) )
    {
      if ( *((int *)this + 327) < 0 || *((_BYTE *)this + 1288) )
      {
        *((_DWORD *)this + 325) = -1;
        return;
      }
      v16 = getTimeMs() - *((_DWORD *)this + 327);
      v17 = (ScrollingPane *)*((_DWORD *)this + 288);
      *((_DWORD *)this + 325) = v16;
      SelectedItemId = ScrollingPane::getSelectedItemId(v17);
      v5 = *((_DWORD *)this + 325);
      v20 = SelectedItemId;
    }
    else
    {
      if ( !ScrollingPane::queryHoldTime(a2, &v20, &v19) )
        return;
      v5 = v19;
      *((_DWORD *)this + 325) = v19;
    }
    if ( v5 >= 0 )
    {
      v6 = *((_DWORD *)this + 302);
      if ( v20 < (*((_DWORD *)this + 303) - v6) >> 2 )
      {
        v7 = *(const ItemInstance **)(v6 + 4 * v20);
        if ( v7 )
        {
          if ( !ItemInstance::isNull(*(ItemInstance **)(v6 + 4 * v20)) )
          {
            v8 = *(unsigned __int8 *)v7;
            if ( *(unsigned __int8 *)v7 > 1u )
            {
              if ( FurnaceScreen::canMoveToFurnace(this, v20, v7) )
              {
                v9 = v20;
                v10 = *((_DWORD *)this + 325) - *((_DWORD *)this + 329);
                *((_DWORD *)a2 + 176) = 1;
                *((_DWORD *)a2 + 177) = v9;
                v11 = (float)v10 / (float)(10 * v8 + 700);
                v12 = v11 * 100.0;
                v13 = (float)(v11 * 100.0) == 100.0;
                v14 = (float)(v11 * 100.0) < 100.0;
                if ( v11 < 0.0 )
                  v11 = 0.0;
                *((float *)a2 + 178) = v11;
                if ( !v14 && !v13 )
                {
                  *((_DWORD *)this + 326) = 100;
LABEL_22:
                  (*(void (__fastcall **)(FurnaceScreen *, Touch::InventoryPane *))(*(_DWORD *)this + 164))(this, a2);
                  v15 = *(_DWORD *)(MinecraftClient::getOptions(*((MinecraftClient **)this + 19)) + 160);
                  if ( Keyboard::_states[v15] == 1 )
                  {
                    v22 = v15;
                    v21 = 0;
                    std::vector<KeyboardAction>::emplace_back<KeyboardAction>((int)&Keyboard::_inputs, &v21);
                    Keyboard::_states[(unsigned __int8)v15] = 0;
                  }
                  return;
                }
                if ( v12 <= 0.0 )
                {
                  *((_DWORD *)this + 326) = 0;
                  return;
                }
                *((_DWORD *)this + 326) = (int)v12;
                if ( (int)v12 > 99 )
                  goto LABEL_22;
              }
            }
          }
        }
      }
    }
  }
}


// ===== _ZN13FurnaceScreen6renderEiif @ 0x30ef60 =====
int __fastcall FurnaceScreen::render(FurnaceScreen *this, int a2, int a3, float a4)
{
  const ItemInstance *v8; // r0
  const ItemInstance *v9; // r0
  const ItemInstance *v10; // r0
  const ItemInstance *v11; // r6
  _BOOL4 isNull; // r0
  int v13; // r0
  int v14; // r5
  char *v15; // r0
  int v16; // r7
  int LitProgress; // r0
  int v18; // r11
  int BurnProgress; // r0
  int v20; // r11
  int result; // r0
  int v22; // r5
  char *v23; // r7
  void *v24; // r0
  int *v25; // r3
  int *v26; // r2
  int v27; // r1
  int v28; // t1
  void *v29; // r0
  void *v30; // r0
  int *v31; // r0
  int v32; // r5
  void *v33; // r0
  int *v34; // r3
  int *v35; // r2
  int v36; // r1
  int v37; // t1
  void *v38; // r0
  void *v39; // r0
  int *v40; // r0
  int v41; // r5
  void *v42; // r0
  int *v43; // r7
  int *v44; // r2
  int v45; // r3
  int v46; // t1
  void *v47; // r0
  void *v48; // r0
  int *v49; // r0
  int v50; // r5
  int v51; // s9
  double v52; // d5
  Font *v53; // r7
  _DWORD *v54; // r5
  int v55; // r10
  int v56; // r0
  int v57; // s14
  const char *v58; // r1
  int v59; // r4
  _DWORD *v60; // r7
  double v61; // d6
  int v62; // s18
  Font *v63; // r7
  double v64; // d5
  int v65; // s9
  double v66; // d6
  _DWORD *v67; // r5
  int LineLength; // r0
  double v69; // d7
  Font *v70; // r10
  _DWORD *v71; // r7
  int v72; // s18
  int v73; // r0
  int v74; // s16
  int v75; // r4
  unsigned int *v76; // r1
  int v77; // r4
  unsigned int *v78; // r3
  int v79; // r1
  unsigned int *v80; // r1
  int v81; // r4
  unsigned int *v82; // r3
  int v83; // r2
  unsigned int *v84; // r3
  int v85; // r2
  unsigned int *v86; // r3
  int v87; // r2
  unsigned int *v88; // r3
  int v89; // r2
  unsigned int *v90; // r3
  int v91; // r2
  unsigned int *v92; // r3
  int v93; // r2
  unsigned int *v94; // r3
  int v95; // r2
  FurnaceScreen *v96; // [sp+18h] [bp-3Ch]
  FurnaceScreen *v97; // [sp+18h] [bp-3Ch]
  _DWORD *v98; // [sp+20h] [bp-34h]
  _DWORD *v99; // [sp+20h] [bp-34h]
  Font *v100; // [sp+20h] [bp-34h]
  int v101; // [sp+20h] [bp-34h]
  int *v102; // [sp+20h] [bp-34h]
  int *v103; // [sp+20h] [bp-34h]
  int v104; // [sp+24h] [bp-30h]
  int v105; // [sp+24h] [bp-30h]
  int v106; // [sp+24h] [bp-30h]
  int v107; // [sp+24h] [bp-30h]
  int v108; // [sp+24h] [bp-30h]
  char v109[4]; // [sp+34h] [bp-20h] BYREF
  char v110[4]; // [sp+38h] [bp-1Ch] BYREF
  int *v111; // [sp+3Ch] [bp-18h] BYREF
  int v112; // [sp+40h] [bp-14h] BYREF
  void *v113; // [sp+44h] [bp-10h] BYREF
  int *v114; // [sp+48h] [bp-Ch]
  int v115; // [sp+4Ch] [bp-8h]

  if ( (dword_FA5504 & 1) == 0 && _cxa_guard_acquire(&dword_FA5504) )
  {
    StopwatchNLast::StopwatchNLast((StopwatchNLast *)&unk_FA5508, 5);
    _cxa_guard_release(&dword_FA5504);
    sub_368904(&unk_FA5508, (void (*)(void *))StopwatchNLast::~StopwatchNLast);
  }
  v8 = (const ItemInstance *)(*(int (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 318) + 52))(
                               *((_DWORD *)this + 318),
                               0);
  FurnaceScreen::updateResult(this, v8);
  NinePatchLayer::draw(*((NinePatchLayer **)this + 312), (Tessellator *)Tessellator::instance, 0.0, 0.0);
  Screen::render((Screen *)this, a2, a3, a4);
  FurnaceScreen::handleBulkItemMovementRequest(this, *((Touch::InventoryPane **)this + 288));
  FurnaceScreen::handleRenderPane(
    (MinecraftClient **)this,
    *((Touch::InventoryPane **)this + 288),
    (Tessellator *)Tessellator::instance,
    a2,
    a3,
    a4);
  v9 = (const ItemInstance *)(*(int (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 318) + 52))(
                               *((_DWORD *)this + 318),
                               *((_DWORD *)this + 159));
  FurnaceScreen::drawSlotItemAt(
    (NinePatchLayer **)this,
    (Tessellator *)Tessellator::instance,
    v9,
    *((_DWORD *)this + 136),
    *((_DWORD *)this + 137),
    *((_DWORD *)this + 159) == *((_DWORD *)this + 309));
  v10 = (const ItemInstance *)(*(int (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 318) + 52))(
                                *((_DWORD *)this + 318),
                                *((_DWORD *)this + 201));
  FurnaceScreen::drawSlotItemAt(
    (NinePatchLayer **)this,
    (Tessellator *)Tessellator::instance,
    v10,
    *((_DWORD *)this + 178),
    *((_DWORD *)this + 179),
    *((_DWORD *)this + 201) == *((_DWORD *)this + 309));
  v11 = (const ItemInstance *)(*(int (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 318) + 52))(
                                *((_DWORD *)this + 318),
                                *((_DWORD *)this + 243));
  FurnaceScreen::drawSlotItemAt(
    (NinePatchLayer **)this,
    (Tessellator *)Tessellator::instance,
    v11,
    *((_DWORD *)this + 220),
    *((_DWORD *)this + 221),
    *((_DWORD *)this + 243) == *((_DWORD *)this + 309));
  isNull = ItemInstance::isNull((FurnaceScreen *)((char *)this + 224));
  if ( !isNull )
  {
    if ( !v11 || (isNull = ItemInstance::isNull(v11)) )
    {
      v13 = ItemRenderer::singleton((ItemRenderer *)isNull);
      ItemRenderer::renderGuiItemNew(
        v13,
        *(Textures **)(*((_DWORD *)this + 19) + 308),
        (FurnaceScreen *)((char *)this + 224),
        0,
        (float)*((int *)this + 220) + 7.0,
        (float)*((int *)this + 221) + 8.0,
        1065353216,
        0.5,
        1.0);
    }
    Font::drawWordWrap(
      *(_DWORD *)(*((_DWORD *)this + 19) + 312),
      (int *)this + 55,
      COERCE_INT((float)*((int *)this + 220) - 24.0),
      COERCE_INT((float)(*((_DWORD *)this + 223) + *((_DWORD *)this + 221) + 6)),
      *((float *)this + 60),
      (FurnaceScreen *)((char *)this + 1324),
      1,
      0);
  }
  v14 = *(_DWORD *)(*((_DWORD *)this + 19) + 308);
  sub_3AC20C(&v113, "gui/spritesheet.png", &v111);
  Textures::bindTexture(v14, (const void **)&v113, 0, 1);
  v15 = (char *)v113 - 12;
  if ( (char *)v113 - 12 != (char *)&dword_FAFC38 )
  {
    v82 = (unsigned int *)((char *)v113 - 4);
    __dmb(0xFu);
    do
      v83 = __ldrex(v82);
    while ( __strex(v83 - 1, v82) );
    __dmb(0xFu);
    if ( v83 <= 0 )
      operator delete(v15);
  }
  v16 = *((_DWORD *)this + 221);
  LitProgress = FurnaceTileEntity::getLitProgress(*((FurnaceTileEntity **)this + 318), 14);
  v104 = *((_DWORD *)this + 136) + 8;
  v18 = LitProgress + 2;
  ScreenRenderer::blit((FurnaceScreen *)((char *)this + 4), v104, v16 + 8, 80, 40, 16, 16, 32, 32, 0);
  ScreenRenderer::blit(
    (FurnaceScreen *)((char *)this + 4),
    v104,
    v16 + 24 - v18,
    112,
    72 - 2 * v18,
    16,
    v18,
    32,
    2 * v18,
    0);
  BurnProgress = FurnaceTileEntity::getBurnProgress(*((FurnaceTileEntity **)this + 318), 24);
  v105 = *((_DWORD *)this + 136) + 40;
  v20 = BurnProgress;
  ScreenRenderer::blit((FurnaceScreen *)((char *)this + 4), v105, v16 + 8, 144, 40, 24, 16, 48, 32, 0);
  ScreenRenderer::blit((FurnaceScreen *)((char *)this + 4), v105, v16 + 8, 144, 72, v20, 16, 2 * v20, 32, 0);
  result = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 64))(*((_DWORD *)this + 19));
  if ( !result )
  {
    v22 = *(_DWORD *)(*((_DWORD *)this + 19) + 312);
    sub_3AC20C(&v111, "furnaceScreen.input", v109);
    v113 = 0;
    v23 = (char *)this + 1324;
    v114 = 0;
    v115 = 0;
    I18n::get((int)&v112, &v111, (char **)&v113);
    Font::drawShadow(
      v22,
      (Mesh *)&v112,
      COERCE_MESH_((float)*((int *)this + 136) + 2.0),
      (float)(*((_DWORD *)this + 137) - 12),
      (int)this + 1324);
    v24 = (void *)(v112 - 12);
    if ( (int *)(v112 - 12) != &dword_FAFC38 )
    {
      v90 = (unsigned int *)(v112 - 4);
      __dmb(0xFu);
      do
        v91 = __ldrex(v90);
      while ( __strex(v91 - 1, v90) );
      __dmb(0xFu);
      if ( v91 <= 0 )
        operator delete(v24);
    }
    v25 = (int *)v113;
    v26 = v114;
    if ( v113 == v114 )
    {
      v30 = v113;
    }
    else
    {
      v96 = this;
      do
      {
        v28 = *v25++;
        v27 = v28;
        v29 = (void *)(v28 - 12);
        if ( (int *)(v28 - 12) != &dword_FAFC38 )
        {
          v76 = (unsigned int *)(v27 - 4);
          __dmb(0xFu);
          do
            v77 = __ldrex(v76);
          while ( __strex(v77 - 1, v76) );
          __dmb(0xFu);
          if ( v77 <= 0 )
          {
            v106 = (int)v26;
            v102 = v25;
            operator delete(v29);
            v25 = v102;
            v26 = (int *)v106;
          }
        }
      }
      while ( v26 != v25 );
      this = v96;
      v30 = v113;
    }
    if ( v30 )
      operator delete(v30);
    v31 = v111 - 3;
    if ( v111 - 3 != &dword_FAFC38 )
    {
      v92 = (unsigned int *)(v111 - 1);
      __dmb(0xFu);
      do
        v93 = __ldrex(v92);
      while ( __strex(v93 - 1, v92) );
      __dmb(0xFu);
      if ( v93 <= 0 )
        operator delete(v31);
    }
    v32 = *(_DWORD *)(*((_DWORD *)this + 19) + 312);
    sub_3AC20C(&v111, "furnaceScreen.fuel", v109);
    v113 = 0;
    v114 = 0;
    v115 = 0;
    I18n::get((int)&v112, &v111, (char **)&v113);
    Font::drawShadow(
      v32,
      (Mesh *)&v112,
      COERCE_MESH_((float)*((int *)this + 178) + 4.0),
      (float)(*((_DWORD *)this + 181) + *((_DWORD *)this + 179) + 3),
      (int)v23);
    v33 = (void *)(v112 - 12);
    if ( (int *)(v112 - 12) != &dword_FAFC38 )
    {
      v88 = (unsigned int *)(v112 - 4);
      __dmb(0xFu);
      do
        v89 = __ldrex(v88);
      while ( __strex(v89 - 1, v88) );
      __dmb(0xFu);
      if ( v89 <= 0 )
        operator delete(v33);
    }
    v34 = (int *)v113;
    v35 = v114;
    if ( v113 == v114 )
    {
      v39 = v113;
    }
    else
    {
      v97 = this;
      do
      {
        v37 = *v34++;
        v36 = v37;
        v38 = (void *)(v37 - 12);
        if ( (int *)(v37 - 12) != &dword_FAFC38 )
        {
          v80 = (unsigned int *)(v36 - 4);
          __dmb(0xFu);
          do
            v81 = __ldrex(v80);
          while ( __strex(v81 - 1, v80) );
          __dmb(0xFu);
          if ( v81 <= 0 )
          {
            v108 = (int)v35;
            v103 = v34;
            operator delete(v38);
            v34 = v103;
            v35 = (int *)v108;
          }
        }
      }
      while ( v35 != v34 );
      this = v97;
      v39 = v113;
    }
    if ( v39 )
      operator delete(v39);
    v40 = v111 - 3;
    if ( v111 - 3 != &dword_FAFC38 )
    {
      v86 = (unsigned int *)(v111 - 1);
      __dmb(0xFu);
      do
        v87 = __ldrex(v86);
      while ( __strex(v87 - 1, v86) );
      __dmb(0xFu);
      if ( v87 <= 0 )
        operator delete(v40);
    }
    v41 = *(_DWORD *)(*((_DWORD *)this + 19) + 312);
    sub_3AC20C(&v111, "furnaceScreen.result", v109);
    v113 = 0;
    v114 = 0;
    v115 = 0;
    I18n::get((int)&v112, &v111, (char **)&v113);
    Font::drawShadow(
      v41,
      (Mesh *)&v112,
      COERCE_MESH_((float)*((int *)this + 220)),
      (float)(*((_DWORD *)this + 221) - 10),
      (int)v23);
    v42 = (void *)(v112 - 12);
    if ( (int *)(v112 - 12) != &dword_FAFC38 )
    {
      v84 = (unsigned int *)(v112 - 4);
      __dmb(0xFu);
      do
        v85 = __ldrex(v84);
      while ( __strex(v85 - 1, v84) );
      __dmb(0xFu);
      if ( v85 <= 0 )
        operator delete(v42);
    }
    v43 = (int *)v113;
    v44 = v114;
    if ( v113 == v114 )
    {
      v48 = v113;
    }
    else
    {
      do
      {
        v46 = *v43++;
        v45 = v46;
        v47 = (void *)(v46 - 12);
        if ( (int *)(v46 - 12) != &dword_FAFC38 )
        {
          v78 = (unsigned int *)(v45 - 4);
          __dmb(0xFu);
          do
            v79 = __ldrex(v78);
          while ( __strex(v79 - 1, v78) );
          __dmb(0xFu);
          if ( v79 <= 0 )
          {
            v107 = (int)v44;
            operator delete(v47);
            v44 = (int *)v107;
          }
        }
      }
      while ( v44 != v43 );
      v48 = v113;
    }
    if ( v48 )
      operator delete(v48);
    v49 = v111 - 3;
    if ( v111 - 3 != &dword_FAFC38 )
    {
      v94 = (unsigned int *)(v111 - 1);
      __dmb(0xFu);
      do
        v95 = __ldrex(v94);
      while ( __strex(v95 - 1, v94) );
      __dmb(0xFu);
      if ( v95 <= 0 )
        operator delete(v49);
    }
    v50 = *((unsigned __int8 *)this + 1288);
    if ( *((_BYTE *)this + 1288) )
    {
      if ( *((_DWORD *)this + 309) != 2 )
      {
        v64 = (double)*((int *)this + 16);
        v65 = *((_DWORD *)this + 17);
        v99 = (_DWORD *)*((_DWORD *)this + 37);
        sub_3AC20C(&v113, "Select", &v111);
        ControllerButtonRenderer::renderControllerButtons(
          v99,
          (int)(v64 * 0.03),
          (int)((double)v65 * 0.915),
          0,
          (int)&v113);
        sub_3AA720((char *)v113 - 12, &v112);
        v66 = (double)*((int *)this + 16);
        v67 = (_DWORD *)*((_DWORD *)this + 37);
        v100 = (Font *)*((_DWORD *)this + 38);
        sub_3AC20C(&v112, "Select", v109);
        LineLength = Font::getLineLength(v100, &v112);
        v69 = (double)*((int *)this + 17) * 0.915;
        v101 = (int)(v66 * 0.07) + LineLength;
        sub_3AC20C(&v113, "Back", v110);
        ControllerButtonRenderer::renderControllerButtons(v67, v101, (int)v69, 1, (int)&v113);
        sub_3AA720((char *)v113 - 12, &v111);
        sub_3AA720(v112 - 12, &v113);
        v70 = (Font *)*((_DWORD *)this + 38);
        v71 = (_DWORD *)*((_DWORD *)this + 37);
        v72 = (int)((double)*((int *)this + 16) * 0.95);
        sub_3AC20C(&v112, "Remove Fuel/Input", v109);
        v73 = Font::getLineLength(v70, &v112);
        v74 = (int)((double)*((int *)this + 17) * 0.915);
        v75 = v72 - v73;
        sub_3AC20C(&v113, "Remove Fuel/Input", v110);
        ControllerButtonRenderer::renderControllerButtons(v71, v75, v74, 2, (int)&v113);
        goto LABEL_38;
      }
      v60 = (_DWORD *)*((_DWORD *)this + 37);
      v61 = (double)*((int *)this + 16) * 0.03;
      v62 = (int)((double)*((int *)this + 17) * 0.915);
      sub_3AC20C(&v113, "Take Item", &v111);
      ControllerButtonRenderer::renderControllerButtons(v60, (int)v61, v62, 0, (int)&v113);
      sub_3AA720((char *)v113 - 12, &v112);
      v63 = (Font *)*((_DWORD *)this + 38);
      v54 = (_DWORD *)*((_DWORD *)this + 37);
      v55 = (int)((double)*((int *)this + 16) * 0.07);
      sub_3AC20C(&v112, "Take Item", v109);
      v56 = Font::getLineLength(v63, &v112);
      v57 = *((_DWORD *)this + 17);
      v58 = "Back";
    }
    else
    {
      v51 = *((_DWORD *)this + 17);
      v52 = (double)*((int *)this + 16);
      v98 = (_DWORD *)*((_DWORD *)this + 37);
      sub_3AC20C(&v113, "Add Item", &v111);
      ControllerButtonRenderer::renderControllerButtons(
        v98,
        (int)(v52 * 0.03),
        (int)((double)v51 * 0.915),
        v50,
        (int)&v113);
      sub_3AA720((char *)v113 - 12, &v112);
      v53 = (Font *)*((_DWORD *)this + 38);
      v54 = (_DWORD *)*((_DWORD *)this + 37);
      v55 = (int)((double)*((int *)this + 16) * 0.07);
      sub_3AC20C(&v112, "Add Item", v109);
      v56 = Font::getLineLength(v53, &v112);
      v57 = *((_DWORD *)this + 17);
      v58 = "Back to Furnace";
    }
    v59 = v55 + v56;
    sub_3AC20C(&v113, v58, v110);
    ControllerButtonRenderer::renderControllerButtons(v54, v59, (int)((double)v57 * 0.915), 1, (int)&v113);
LABEL_38:
    sub_3AA720((char *)v113 - 12, &v111);
    return sub_3AA720(v112 - 12, &v113);
  }
  return result;
}


// ===== _ZN13FurnaceScreen8getItemsEPKN5Touch13InventoryPaneE @ 0x313068 =====
FurnaceScreen *__fastcall FurnaceScreen::getItems(FurnaceScreen *this, const Touch::InventoryPane *a2)
{
  int *v3; // r0
  int v5; // r2
  int v6; // r0
  int v7; // r10
  int i; // r8
  int v9; // r0
  unsigned int v10; // r2
  ItemInstance *v11; // r6
  int v12; // r1
  int v13; // r5
  unsigned int v14; // r11
  int v15; // r0
  ItemInstance **v16; // r3
  ItemInstance **v17; // r2
  int v19; // r1
  int v20; // r5
  unsigned int v21; // r11
  int v22; // r0
  ItemInstance **v23; // r2
  ItemInstance *v24; // [sp+Ch] [bp-8h] BYREF

  v3 = (int *)*((_DWORD *)a2 + 19);
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  v5 = *v3;
  *((_DWORD *)this + 2) = 0;
  v6 = (*(int (__fastcall **)(int *))(v5 + 156))(v3);
  v7 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v6 + 3256) + 24))(*(_DWORD *)(v6 + 3256));
  if ( v7 != 9 )
  {
    for ( i = 9; v7 != i; ++i )
    {
      v9 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)a2 + 19) + 156))(*((_DWORD *)a2 + 19));
      v11 = (ItemInstance *)(*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(v9 + 3256) + 8))(
                              *(_DWORD *)(v9 + 3256),
                              i);
      if ( v11 )
      {
        v12 = *((_DWORD *)a2 + 293);
        v13 = 0;
        v14 = 0;
        if ( -991146299 * ((*((_DWORD *)a2 + 294) - v12) >> 2) )
        {
          while ( 1 )
          {
            v15 = ItemInstance::matches(v11, (const ItemInstance *)(v12 + v13), (const ItemInstance *)v10);
            ++v14;
            v13 += 52;
            if ( v15 )
              break;
            v12 = *((_DWORD *)a2 + 293);
            v10 = -991146299 * ((*((_DWORD *)a2 + 294) - v12) >> 2);
            if ( v14 >= v10 )
              goto LABEL_14;
          }
          v16 = (ItemInstance **)*((_DWORD *)this + 1);
          v17 = (ItemInstance **)*((_DWORD *)this + 2);
          v24 = v11;
          if ( v16 != v17 )
          {
LABEL_9:
            if ( v16 )
            {
              *v16 = v11;
              v16 = (ItemInstance **)*((_DWORD *)this + 1);
            }
            *((_DWORD *)this + 1) = v16 + 1;
            continue;
          }
        }
        else
        {
LABEL_14:
          v19 = *((_DWORD *)a2 + 296);
          v20 = 0;
          v21 = 0;
          if ( !(-991146299 * ((*((_DWORD *)a2 + 297) - v19) >> 2)) )
            continue;
          while ( 1 )
          {
            v22 = ItemInstance::matches(v11, (const ItemInstance *)(v19 + v20), (const ItemInstance *)v10);
            ++v21;
            v20 += 52;
            if ( v22 )
              break;
            v19 = *((_DWORD *)a2 + 296);
            v10 = -991146299 * ((*((_DWORD *)a2 + 297) - v19) >> 2);
            if ( v21 >= v10 )
              goto LABEL_12;
          }
          v16 = (ItemInstance **)*((_DWORD *)this + 1);
          v23 = (ItemInstance **)*((_DWORD *)this + 2);
          v24 = v11;
          if ( v16 != v23 )
            goto LABEL_9;
        }
        std::vector<ItemInstance const*>::_M_emplace_back_aux<ItemInstance const*>((void **)this, (int *)&v24);
      }
LABEL_12:
      ;
    }
  }
  return this;
}


// ===== _ZN13FurnaceScreen11updateItemsEv @ 0x319728 =====
void __fastcall FurnaceScreen::updateItems(FurnaceScreen *this)
{
  int v1; // r10
  int v2; // r8
  int v4; // r1
  int v5; // r0
  unsigned int v6; // r2
  unsigned int v7; // r5
  char *v8; // r9
  int v9; // r6
  int v10; // r5
  int v11; // r2
  int v12; // r3
  int v13; // r0
  int v14; // r0
  int v15; // r0
  const ItemInstance *v16; // r2
  ItemInstance *v17; // r5
  int v18; // r1
  int v19; // r11
  unsigned int v20; // r9
  _DWORD *v21; // r3
  ItemInstance **v22; // r2
  ItemInstance **v23; // r3
  int v24; // r1
  int v25; // r11
  unsigned int v26; // r9
  ItemInstance **v27; // r2
  ScrollingPane *v28; // r0
  int v29; // r0
  int v30; // r1
  _DWORD *v31; // r6
  _DWORD *v32; // r4
  void *v33; // r0
  int v34; // r2
  void *v35; // r0
  int v36; // r2
  void *v37; // r0
  void *v38; // r0
  unsigned int *v39; // r2
  int v40; // r1
  unsigned int *v41; // r2
  int v42; // r1
  int i; // [sp+14h] [bp-18h] BYREF
  ItemInstance *v44; // [sp+18h] [bp-14h] BYREF
  void *v45; // [sp+1Ch] [bp-10h] BYREF
  _DWORD *v46; // [sp+20h] [bp-Ch]
  char *v47; // [sp+24h] [bp-8h]

  v1 = *((_DWORD *)this + 293);
  v2 = *((_DWORD *)this + 294);
  v4 = *((_DWORD *)this + 299);
  v5 = *((_DWORD *)this + 302);
  *((_DWORD *)this + 300) = v4;
  *((_DWORD *)this + 303) = v5;
  v6 = -991146299 * ((v2 - v1) >> 2);
  v45 = 0;
  v46 = 0;
  v47 = 0;
  v7 = v6;
  v8 = (char *)v6;
  if ( v6 )
  {
    if ( v6 > 0x4EC4EC4 )
      sub_3AC550(v5);
    v7 = 4 * ((v2 - v1) >> 2);
    v8 = (char *)operator new(v7);
  }
  v45 = v8;
  v47 = &v8[v7];
  if ( v1 != v2 )
  {
    v9 = (int)v8;
    v10 = v1;
    do
    {
      if ( v9 )
        CItem::CItem(v9, v10);
      v10 += 52;
      v9 += 52;
    }
    while ( v2 != v10 );
    v8 += 52 * ((82595525 * ((unsigned int)(v2 - (v1 + 52)) >> 2)) & 0x3FFFFFFF) + 52;
  }
  v11 = *((_DWORD *)this + 296);
  v12 = *((_DWORD *)this + 297);
  v46 = v8;
  std::vector<CItem>::_M_range_insert<__gnu_cxx::__normal_iterator<CItem*,std::vector<CItem>>>(
    (int *)&v45,
    (ItemInstance *)v8,
    v11,
    v12);
  for ( i = 9; ; ++i )
  {
    v13 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 156))(*((_DWORD *)this + 19));
    v14 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v13 + 3256) + 24))(*(_DWORD *)(v13 + 3256));
    if ( v14 <= i )
      break;
    v15 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 156))(*((_DWORD *)this + 19));
    v17 = (ItemInstance *)(*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(v15 + 3256) + 8))(
                            *(_DWORD *)(v15 + 3256),
                            i);
    if ( !v17 )
      continue;
    v18 = *((_DWORD *)this + 293);
    v19 = 0;
    v20 = 0;
    if ( -991146299 * ((*((_DWORD *)this + 294) - v18) >> 2) )
    {
      while ( !ItemInstance::matches(v17, (const ItemInstance *)(v18 + v19), v16) )
      {
        v18 = *((_DWORD *)this + 293);
        ++v20;
        v19 += 52;
        if ( v20 >= -991146299 * ((*((_DWORD *)this + 294) - v18) >> 2) )
          goto LABEL_23;
      }
      v21 = (_DWORD *)*((_DWORD *)this + 300);
      if ( v21 != *((_DWORD **)this + 301) )
        goto LABEL_16;
    }
    else
    {
LABEL_23:
      v24 = *((_DWORD *)this + 296);
      v25 = 0;
      v26 = 0;
      if ( !(-991146299 * ((*((_DWORD *)this + 297) - v24) >> 2)) )
        continue;
      while ( !ItemInstance::matches(v17, (const ItemInstance *)(v24 + v25), v16) )
      {
        v24 = *((_DWORD *)this + 296);
        ++v26;
        v25 += 52;
        if ( v26 >= -991146299 * ((*((_DWORD *)this + 297) - v24) >> 2) )
          goto LABEL_22;
      }
      v21 = (_DWORD *)*((_DWORD *)this + 300);
      if ( v21 != *((_DWORD **)this + 301) )
      {
LABEL_16:
        if ( v21 )
          *v21 = i;
        v22 = (ItemInstance **)*((_DWORD *)this + 304);
        *((_DWORD *)this + 300) = v21 + 1;
        v23 = (ItemInstance **)*((_DWORD *)this + 303);
        v44 = v17;
        if ( v23 == v22 )
        {
LABEL_29:
          std::vector<ItemInstance const*>::_M_emplace_back_aux<ItemInstance const*>((void **)this + 302, (int *)&v44);
          continue;
        }
        goto LABEL_19;
      }
    }
    std::vector<int>::_M_emplace_back_aux<int const&>((void **)this + 299, &i);
    v23 = (ItemInstance **)*((_DWORD *)this + 303);
    v27 = (ItemInstance **)*((_DWORD *)this + 304);
    v44 = v17;
    if ( v23 == v27 )
      goto LABEL_29;
LABEL_19:
    if ( v23 )
    {
      *v23 = v17;
      v23 = (ItemInstance **)*((_DWORD *)this + 303);
    }
    *((_DWORD *)this + 303) = v23 + 1;
LABEL_22:
    ;
  }
  v28 = (ScrollingPane *)*((_DWORD *)this + 288);
  if ( v28 )
  {
    ScrollingPane::setNumItems(v28, (*((_DWORD *)this + 303) - *((_DWORD *)this + 302)) >> 2);
    v29 = *((_DWORD *)this + 288);
    v30 = (*((_DWORD *)this + 303) - *((_DWORD *)this + 302)) >> 2;
    if ( !v30 )
      *((_BYTE *)this + 1288) = 1;
    ScrollingPane::setRenderSelected(v29, v30 != 0);
  }
  v31 = v46;
  if ( v45 == v46 )
  {
    v38 = v45;
  }
  else
  {
    v32 = v45;
    do
    {
      v33 = (void *)v32[9];
      if ( v33 )
        operator delete(v33);
      v34 = v32[6];
      v35 = (void *)(v34 - 12);
      if ( (int *)(v34 - 12) != &dword_FAFC38 )
      {
        v41 = (unsigned int *)(v34 - 4);
        __dmb(0xFu);
        do
          v42 = __ldrex(v41);
        while ( __strex(v42 - 1, v41) );
        __dmb(0xFu);
        if ( v42 <= 0 )
          operator delete(v35);
      }
      v36 = v32[5];
      v37 = (void *)(v36 - 12);
      if ( (int *)(v36 - 12) != &dword_FAFC38 )
      {
        v39 = (unsigned int *)(v36 - 4);
        __dmb(0xFu);
        do
          v40 = __ldrex(v39);
        while ( __strex(v40 - 1, v39) );
        __dmb(0xFu);
        if ( v40 <= 0 )
          operator delete(v37);
      }
      v32 += 13;
    }
    while ( v31 != v32 );
    v38 = v45;
  }
  if ( v38 )
    operator delete(v38);
}


// ===== _ZN13FurnaceScreen14recheckRecipesEv @ 0x319a20 =====
void __fastcall FurnaceScreen::recheckRecipes(FurnaceScreen *this)
{
  double v2; // r0
  int Instance; // r8
  int *v4; // r0
  int v5; // r2
  int (__fastcall *v6)(int *); // r2
  int v7; // r5
  FurnaceRecipes *v8; // r9
  int v9; // r4
  FurnaceTileEntity *v10; // r0
  const ItemInstance *v11; // r1
  const ItemInstance *v12; // r8
  int v13; // r10
  int v14; // r2
  void *v15; // r0
  int v16; // r10
  int v17; // r2
  void *v18; // r0
  void *v19; // r0
  int v20; // r0
  unsigned int *v21; // r3
  int v22; // r2
  unsigned int *v23; // r3
  int v24; // r2
  unsigned int *v25; // r3
  int v26; // r2
  _BYTE v27[4]; // [sp+2Ch] [bp-58h] BYREF
  int v28; // [sp+30h] [bp-54h] BYREF
  int v29; // [sp+34h] [bp-50h] BYREF
  _BYTE v30[4]; // [sp+38h] [bp-4Ch] BYREF
  int v31; // [sp+3Ch] [bp-48h] BYREF
  _DWORD *v32; // [sp+40h] [bp-44h]
  int *v33; // [sp+44h] [bp-40h]
  int *v34; // [sp+48h] [bp-3Ch]
  int v35; // [sp+4Ch] [bp-38h]
  int v36[13]; // [sp+50h] [bp-34h] BYREF

  FurnaceScreen::clearItems(this);
  Stopwatch::Stopwatch((Stopwatch *)v36);
  v2 = Stopwatch::start((Stopwatch *)v36);
  v31 = 0;
  v32 = 0;
  Instance = FurnaceRecipes::getInstance((FurnaceRecipes *)LODWORD(v2));
  v4 = (int *)*((_DWORD *)this + 19);
  v5 = *v4;
  v35 = 0;
  v33 = &v31;
  v6 = *(int (__fastcall **)(int *))(v5 + 156);
  v34 = &v31;
  if ( v6(v4)
    && *(_DWORD *)((*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 156))(*((_DWORD *)this + 19)) + 3256) )
  {
    v7 = 9;
    v8 = (FurnaceRecipes *)Instance;
    v9 = *(_DWORD *)((*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 156))(*((_DWORD *)this + 19)) + 3256);
    while ( v7 < (*(int (__fastcall **)(int))(*(_DWORD *)v9 + 24))(v9) )
    {
      v10 = (FurnaceTileEntity *)(*(int (__fastcall **)(int, int))(*(_DWORD *)v9 + 8))(v9, v7);
      v12 = v10;
      if ( v10 )
      {
        if ( !FurnaceTileEntity::isFuel(v10, v11) )
          goto LABEL_4;
        v13 = *((_DWORD *)this + 294);
        v14 = *((_DWORD *)this + 295);
        v29 = 0;
        if ( v13 == v14 )
        {
          std::vector<CItem>::_M_emplace_back_aux<ItemInstance &,decltype(nullptr),char const(&)[1]>(
            (int *)this + 293,
            v12,
            (int)&v29,
            (int)byte_3DA938);
LABEL_4:
          if ( !FurnaceRecipes::isFurnaceItem(v8, v12) )
            goto LABEL_5;
LABEL_14:
          v16 = *((_DWORD *)this + 297);
          v17 = *((_DWORD *)this + 298);
          v29 = 0;
          if ( v16 == v17 )
          {
            std::vector<CItem>::_M_emplace_back_aux<ItemInstance &,decltype(nullptr),char const(&)[1]>(
              (int *)this + 296,
              v12,
              (int)&v29,
              (int)byte_3DA938);
          }
          else
          {
            sub_3AC20C(&v28, byte_3DA938, v27);
            if ( v16 )
            {
              ItemInstance::ItemInstance((ItemInstance *)v16, v12);
              *(_DWORD *)(v16 + 16) = 0;
              sub_3AB8DC(v16 + 20, &v28);
              sub_3AB8DC(v16 + 24, &v28);
              *(_DWORD *)(v16 + 32) = 0;
              *(_DWORD *)(v16 + 36) = 0;
              *(_DWORD *)(v16 + 40) = 0;
              *(_DWORD *)(v16 + 44) = 0;
              *(_BYTE *)(v16 + 48) = 0;
              *(_DWORD *)(v16 + 28) = 30000;
            }
            v18 = (void *)(v28 - 12);
            if ( (int *)(v28 - 12) != &dword_FAFC38 )
            {
              v23 = (unsigned int *)(v28 - 4);
              __dmb(0xFu);
              do
                v24 = __ldrex(v23);
              while ( __strex(v24 - 1, v23) );
              __dmb(0xFu);
              if ( v24 <= 0 )
                operator delete(v18);
            }
            *((_DWORD *)this + 297) += 52;
          }
          goto LABEL_5;
        }
        sub_3AC20C(&v28, byte_3DA938, v27);
        if ( v13 )
        {
          ItemInstance::ItemInstance((ItemInstance *)v13, v12);
          *(_DWORD *)(v13 + 16) = 0;
          sub_3AB8DC(v13 + 20, &v28);
          sub_3AB8DC(v13 + 24, &v28);
          *(_DWORD *)(v13 + 32) = 0;
          *(_DWORD *)(v13 + 36) = 0;
          *(_DWORD *)(v13 + 40) = 0;
          *(_DWORD *)(v13 + 44) = 0;
          *(_BYTE *)(v13 + 48) = 0;
          *(_DWORD *)(v13 + 28) = 30000;
        }
        v15 = (void *)(v28 - 12);
        if ( (int *)(v28 - 12) != &dword_FAFC38 )
        {
          v25 = (unsigned int *)(v28 - 4);
          __dmb(0xFu);
          do
            v26 = __ldrex(v25);
          while ( __strex(v26 - 1, v25) );
          __dmb(0xFu);
          if ( v26 <= 0 )
            operator delete(v15);
        }
        *((_DWORD *)this + 294) += 52;
        if ( FurnaceRecipes::isFurnaceItem(v8, v12) )
          goto LABEL_14;
      }
LABEL_5:
      ++v7;
    }
  }
  ItemPack::print((ItemPack *)v30);
  Stopwatch::stop((Stopwatch *)v36);
  sub_3AC20C(&v29, "> craft ", v27);
  Stopwatch::printEvery(v36, 1, (int)&v29);
  v19 = (void *)(v29 - 12);
  if ( (int *)(v29 - 12) != &dword_FAFC38 )
  {
    v21 = (unsigned int *)(v29 - 4);
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 <= 0 )
      operator delete(v19);
  }
  FurnaceScreen::updateItems(this);
  v20 = *((_DWORD *)this + 288);
  if ( v20 )
    ScrollingPane::refreshPane(v20);
  std::_Rb_tree<int,std::pair<int const,int>,std::_Select1st<std::pair<int const,int>>,std::less<int>,std::allocator<std::pair<int const,int>>>::_M_erase(
    (int)v30,
    v32);
}


// ===== _ZN13FurnaceScreen4initEv @ 0x319d0c =====
void __fastcall FurnaceScreen::init(FurnaceScreen *this)
{
  MinecraftClient *v2; // r0
  _DWORD *v3; // r2
  _DWORD *v4; // r3
  _DWORD *v5; // r2
  char *v6; // r10
  _DWORD *v7; // r2
  char *v8; // r7
  _DWORD *v9; // r2
  char *v10; // r8
  _DWORD *v11; // r3
  _DWORD *v12; // r2
  _DWORD *v13; // r3
  _DWORD *v14; // r3
  int v15; // r5
  char *v16; // r0
  int Symmetrical; // r0
  int v18; // r0
  int v19; // r0
  int v20; // r0
  int v21; // r0
  int v22; // r3
  void *v23; // r0
  int *v24; // r0
  _DWORD *v25; // r3
  _DWORD *v26; // r1
  unsigned int *v27; // r3
  int v28; // r2
  unsigned int *v29; // r3
  int v30; // r2
  unsigned int *v31; // r3
  int v32; // r2
  _BYTE v33[4]; // [sp+10h] [bp-54h] BYREF
  int v34[4]; // [sp+18h] [bp-4Ch] BYREF
  char *v35; // [sp+28h] [bp-3Ch] BYREF
  int v36; // [sp+2Ch] [bp-38h]
  int v37; // [sp+30h] [bp-34h]
  int v38; // [sp+34h] [bp-30h]
  int *v39; // [sp+38h] [bp-2Ch] BYREF
  int v40; // [sp+3Ch] [bp-28h]
  int v41; // [sp+40h] [bp-24h]
  int v42; // [sp+44h] [bp-20h]
  int v43; // [sp+48h] [bp-1Ch]
  int v44; // [sp+4Ch] [bp-18h]
  int v45; // [sp+50h] [bp-14h]
  int v46; // [sp+54h] [bp-10h]
  int v47; // [sp+58h] [bp-Ch]
  char v48; // [sp+5Ch] [bp-8h]

  Screen::init((Screen *)this);
  *(_DWORD *)((*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 176))(*((_DWORD *)this + 19)) + 3208) = *((_DWORD *)this + 50);
  v42 = 1098907648;
  v43 = 1098907648;
  v39 = &dword_FAFC44;
  v40 = 0;
  v41 = 0;
  v44 = 0;
  v45 = 0;
  v48 = 0;
  v46 = 1;
  v47 = 1;
  ((void (__fastcall *)(int **, const char *, int))loc_3AADD4)(&v39, "gui/spritesheet.png", 19);
  v2 = (MinecraftClient *)*((_DWORD *)this + 19);
  v40 = 0;
  v45 = 0;
  v41 = 1;
  v48 = 1;
  v44 = 60;
  v46 = 18;
  v47 = 18;
  v43 = 1099956224;
  v42 = 1099956224;
  if ( !MinecraftClient::useController(v2) )
  {
    ImageButton::setImageDef((int)this + 244, (int)&v39, 1);
    *((_BYTE *)this + 468) = 0;
  }
  v3 = (_DWORD *)*((_DWORD *)this + 21);
  v4 = (_DWORD *)*((_DWORD *)this + 22);
  v35 = (char *)this + 980;
  if ( v3 == v4 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)this + 20, (int *)&v35);
    v5 = (_DWORD *)*((_DWORD *)this + 21);
    v4 = (_DWORD *)*((_DWORD *)this + 22);
  }
  else
  {
    if ( v3 )
    {
      *v3 = (char *)this + 980;
      v3 = (_DWORD *)*((_DWORD *)this + 21);
      v4 = (_DWORD *)*((_DWORD *)this + 22);
    }
    v5 = v3 + 1;
    *((_DWORD *)this + 21) = v5;
  }
  v6 = (char *)this + 476;
  v35 = (char *)this + 476;
  if ( v5 == v4 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)this + 20, (int *)&v35);
    v7 = (_DWORD *)*((_DWORD *)this + 21);
    v4 = (_DWORD *)*((_DWORD *)this + 22);
  }
  else
  {
    if ( v5 )
    {
      *v5 = v6;
      v5 = (_DWORD *)*((_DWORD *)this + 21);
      v4 = (_DWORD *)*((_DWORD *)this + 22);
    }
    v7 = v5 + 1;
    *((_DWORD *)this + 21) = v7;
  }
  v8 = (char *)this + 644;
  v35 = (char *)this + 644;
  if ( v7 == v4 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)this + 20, (int *)&v35);
    v9 = (_DWORD *)*((_DWORD *)this + 21);
    v4 = (_DWORD *)*((_DWORD *)this + 22);
  }
  else
  {
    if ( v7 )
    {
      *v7 = v8;
      v7 = (_DWORD *)*((_DWORD *)this + 21);
      v4 = (_DWORD *)*((_DWORD *)this + 22);
    }
    v9 = v7 + 1;
    *((_DWORD *)this + 21) = v9;
  }
  v10 = (char *)this + 812;
  v35 = (char *)this + 812;
  if ( v9 == v4 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)this + 20, (int *)&v35);
  }
  else
  {
    if ( v9 )
    {
      *v9 = v10;
      v9 = (_DWORD *)*((_DWORD *)this + 21);
    }
    *((_DWORD *)this + 21) = v9 + 1;
  }
  v11 = (_DWORD *)*((_DWORD *)this + 306);
  v12 = (_DWORD *)*((_DWORD *)this + 307);
  v35 = (char *)this + 476;
  if ( v11 == v12 )
  {
    std::vector<BlankButton *>::_M_emplace_back_aux<BlankButton *>((void **)this + 305, (int *)&v35);
    v13 = (_DWORD *)*((_DWORD *)this + 306);
    v12 = (_DWORD *)*((_DWORD *)this + 307);
  }
  else
  {
    if ( v11 )
    {
      *v11 = v6;
      v11 = (_DWORD *)*((_DWORD *)this + 306);
      v12 = (_DWORD *)*((_DWORD *)this + 307);
    }
    v13 = v11 + 1;
    *((_DWORD *)this + 306) = v13;
  }
  v35 = (char *)this + 812;
  if ( v13 == v12 )
  {
    std::vector<BlankButton *>::_M_emplace_back_aux<BlankButton *>((void **)this + 305, (int *)&v35);
    v14 = (_DWORD *)*((_DWORD *)this + 306);
    v12 = (_DWORD *)*((_DWORD *)this + 307);
  }
  else
  {
    if ( v13 )
    {
      *v13 = v10;
      v13 = (_DWORD *)*((_DWORD *)this + 306);
      v12 = (_DWORD *)*((_DWORD *)this + 307);
    }
    v14 = v13 + 1;
    *((_DWORD *)this + 306) = v14;
  }
  v35 = (char *)this + 644;
  if ( v14 == v12 )
  {
    std::vector<BlankButton *>::_M_emplace_back_aux<BlankButton *>((void **)this + 305, (int *)&v35);
  }
  else
  {
    if ( v14 )
    {
      *v14 = v8;
      v14 = (_DWORD *)*((_DWORD *)this + 306);
    }
    *((_DWORD *)this + 306) = v14 + 1;
  }
  if ( !MinecraftClient::useController(*((MinecraftClient **)this + 19)) )
  {
    v25 = (_DWORD *)*((_DWORD *)this + 21);
    v26 = (_DWORD *)*((_DWORD *)this + 22);
    v35 = (char *)this + 244;
    if ( v25 == v26 )
    {
      std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)this + 20, (int *)&v35);
    }
    else
    {
      if ( v25 )
      {
        *v25 = (char *)this + 244;
        v25 = (_DWORD *)*((_DWORD *)this + 21);
      }
      *((_DWORD *)this + 21) = v25 + 1;
    }
  }
  v15 = *(_DWORD *)(*((_DWORD *)this + 19) + 308);
  sub_3AC20C(&v35, "gui/spritesheet.png", v33);
  NinePatchFactory::NinePatchFactory(v34, v15, (const void **)&v35);
  v16 = v35 - 12;
  if ( v35 - 12 != (char *)&dword_FAFC38 )
  {
    v31 = (unsigned int *)(v35 - 4);
    __dmb(0xFu);
    do
      v32 = __ldrex(v31);
    while ( __strex(v32 - 1, v31) );
    __dmb(0xFu);
    if ( v32 <= 0 )
      operator delete(v16);
  }
  v37 = 16;
  v35 = 0;
  v36 = 0;
  v38 = 16;
  Symmetrical = NinePatchFactory::createSymmetrical(v34, (int *)&v35, 4, 4, 1107296256, 1107296256);
  v35 = 0;
  v36 = 32;
  v37 = 8;
  v38 = 8;
  *((_DWORD *)this + 312) = Symmetrical;
  v18 = NinePatchFactory::createSymmetrical(v34, (int *)&v35, 3, 3, 1107296256, 1107296256);
  v35 = 0;
  v36 = 44;
  v37 = 8;
  v38 = 8;
  *((_DWORD *)this + 313) = v18;
  v19 = NinePatchFactory::createSymmetrical(v34, (int *)&v35, 3, 3, 1107296256, 1107296256);
  v37 = 16;
  v35 = byte_9 + 1;
  v38 = 16;
  v36 = 42;
  *((_DWORD *)this + 314) = v19;
  v20 = NinePatchFactory::createSymmetrical(v34, (int *)&v35, 5, 5, 1107296256, 1107296256);
  v35 = (char *)&dword_1C;
  v36 = 42;
  v37 = 4;
  v38 = 4;
  *((_DWORD *)this + 315) = v20;
  v21 = NinePatchFactory::createSymmetrical(v34, (int *)&v35, 1, 1, 1107296256, 1107296256);
  *((_DWORD *)this + 316) = NinePatchLayer::setExcluded(v21, 16);
  FurnaceScreen::recheckRecipes(this);
  v22 = v34[1];
  *((_BYTE *)this + 1276) = 1;
  v23 = (void *)(v22 - 12);
  if ( (int *)(v22 - 12) != &dword_FAFC38 )
  {
    v29 = (unsigned int *)(v22 - 4);
    __dmb(0xFu);
    do
      v30 = __ldrex(v29);
    while ( __strex(v30 - 1, v29) );
    __dmb(0xFu);
    if ( v30 <= 0 )
      operator delete(v23);
  }
  v24 = v39 - 3;
  if ( v39 - 3 != &dword_FAFC38 )
  {
    v27 = (unsigned int *)(v39 - 1);
    __dmb(0xFu);
    do
      v28 = __ldrex(v27);
    while ( __strex(v28 - 1, v27) );
    __dmb(0xFu);
    if ( v28 <= 0 )
      operator delete(v24);
  }
}


// ===== _ZN13FurnaceScreen14setupPositionsEv @ 0x31a0b8 =====
int __fastcall FurnaceScreen::setupPositions(FurnaceScreen *this)
{
  int v1; // r2
  int v3; // r0
  int v4; // r5
  int v5; // r6
  int v6; // r7
  int v7; // r0
  int v8; // r6
  int v9; // r1
  int v10; // r3
  int v11; // r3
  int v12; // r1
  int v13; // r0
  int v14; // r6
  int *v15; // r0
  int v16; // r3
  int v17; // s15
  int v18; // r2
  int v19; // r6
  int v20; // r7
  int v21; // r3
  int v22; // r5
  int (*v23)(void); // r3
  float v24; // s15
  int v25; // r0
  int v26; // s11
  int v27; // r1
  int v28; // r0
  int v29; // r3
  int v30; // s14
  int v31; // r3
  float *v32; // r0

  v1 = *((_DWORD *)this + 16);
  *((_DWORD *)this + 263) = 0;
  *((_DWORD *)this + 262) = 0;
  *((_DWORD *)this + 264) = v1;
  v3 = MinecraftClient::useController(*((MinecraftClient **)this + 19));
  v4 = *((_DWORD *)this + 16);
  if ( !v3 )
  {
    *((_DWORD *)this + 79) = 0;
    *((_DWORD *)this + 81) = 19;
    *((_DWORD *)this + 78) = v4 - 19;
    *((_DWORD *)this + 80) = 19;
  }
  v5 = *((_DWORD *)this + 323);
  v6 = *((_DWORD *)this + 345);
  v7 = v4 / 2 - v5 - v5;
  v8 = (2 * v5) >> 1;
  v9 = *((_DWORD *)this + 324);
  v10 = *((_DWORD *)this + 17);
  *((_DWORD *)this + 289) = v8;
  *((_DWORD *)this + 290) = v9 + 26;
  v11 = v10 - 2 * v9;
  v12 = *((_DWORD *)this + 313);
  *((_DWORD *)this + 292) = v11 - 28;
  v13 = v7 / v6 * v6;
  v14 = v8 + v13;
  *((_DWORD *)this + 291) = v13;
  v15 = (int *)*((_DWORD *)this + 19);
  v16 = (int)*(float *)(v12 + 108);
  *((_DWORD *)this + 222) = v16;
  *((_DWORD *)this + 180) = v16;
  *((_DWORD *)this + 138) = v16;
  v17 = (int)*(float *)(v12 + 112);
  *((_DWORD *)this + 223) = v17;
  *((_DWORD *)this + 181) = v17;
  *((_DWORD *)this + 139) = v17;
  v18 = (v4 - v14 + 2 * (-20 - v16)) / 2;
  v19 = v14 + v18;
  v20 = v4 - v18 - v16;
  v21 = *v15;
  *((_DWORD *)this + 178) = v19;
  v22 = v4 - v20 + 20;
  *((_DWORD *)this + 136) = v19;
  v23 = *(int (**)(void))(v21 + 64);
  if ( v22 <= 89 )
    v24 = (float)v22;
  else
    v24 = 90.0;
  *((float *)this + 60) = v24;
  v25 = v23();
  v26 = *((_DWORD *)this + 17);
  if ( v25 )
  {
    v28 = 56;
    v27 = 36;
  }
  else
  {
    v27 = (int)((double)v26 * 0.35);
    v28 = v27 + 20;
  }
  v29 = *((_DWORD *)this + 181);
  v30 = *((_DWORD *)this + 16);
  *((_DWORD *)this + 137) = v27;
  v31 = v29 + v28;
  *((_DWORD *)this + 220) = v20;
  *((_DWORD *)this + 179) = v31;
  v32 = (float *)*((_DWORD *)this + 312);
  *((_DWORD *)this + 221) = (v27 + v31) / 2;
  NinePatchLayer::setSize(v32, (float)v30, (float)v26);
  NinePatchLayer::setSize(*((float **)this + 315), (float)*((int *)this + 180) + 4.0, (float)*((int *)this + 181) + 4.0);
  FurnaceScreen::recheckRecipes(this);
  return FurnaceScreen::setupInventoryPane(this);
}


// ===== _ZN13FurnaceScreen4tickEv @ 0x31a250 =====
Touch::InventoryPane *__fastcall FurnaceScreen::tick(FurnaceScreen *this)
{
  Touch::InventoryPane *result; // r0

  if ( !*((_BYTE *)this + 1232) )
  {
    result = (Touch::InventoryPane *)*((_DWORD *)this + 288);
    if ( !result )
      return result;
    return (Touch::InventoryPane *)Touch::InventoryPane::tick(result);
  }
  FurnaceScreen::recheckRecipes(this);
  result = (Touch::InventoryPane *)*((_DWORD *)this + 288);
  *((_BYTE *)this + 1232) = 0;
  if ( result )
    return (Touch::InventoryPane *)Touch::InventoryPane::tick(result);
  return result;
}


// ===== _ZN13FurnaceScreen16onInternetUpdateEv @ 0x31a27c =====
// attributes: thunk
void __fastcall FurnaceScreen::onInternetUpdate(FurnaceScreen *this)
{
  FurnaceScreen::recheckRecipes(this);
}


// ===== _ZN13FurnaceScreen13handleAddItemEiPK12ItemInstance @ 0x31a280 =====
bool __fastcall FurnaceScreen::handleAddItem(FurnaceScreen *this, int a2, const ItemInstance *a3)
{
  ItemInstance *v6; // r5
  int v7; // r0
  int EmptySlotsCount; // r9
  int v9; // r3
  _BOOL4 result; // r0
  int v11; // r0
  int MaxStackSize; // r0
  int v13; // r6
  int PacketSender; // r0
  int v15[3]; // [sp+4h] [bp-24h] BYREF
  char v16; // [sp+11h] [bp-17h]
  char v17; // [sp+12h] [bp-16h]
  __int16 v18; // [sp+14h] [bp-14h]
  _BYTE v19[16]; // [sp+18h] [bp-10h] BYREF

  v6 = (ItemInstance *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 318) + 52))(*((_DWORD *)this + 318));
  v7 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 156))(*((_DWORD *)this + 19));
  EmptySlotsCount = FillingContainer::getEmptySlotsCount(*(FillingContainer **)(v7 + 3256));
  if ( ItemInstance::sameItemAndAux(a3, v6) )
  {
    v9 = ItemInstance::getMaxStackSize(v6) - *(unsigned __int8 *)v6;
    if ( v9 <= 0 )
      return 0;
    FurnaceScreen::moveOver((FurnaceScreen *)v15, this, a3, v9);
    ItemInstance::add(v6, v15[0]);
    if ( !*(_BYTE *)(*(_DWORD *)(*((_DWORD *)this + 19) + 244) + 12) )
      goto LABEL_5;
    goto LABEL_9;
  }
  result = FurnaceTileEntity::isSlotEmpty(*((FurnaceTileEntity **)this + 318), a2);
  if ( result )
  {
    MaxStackSize = ItemInstance::getMaxStackSize(a3);
    FurnaceScreen::moveOver((FurnaceScreen *)v15, this, a3, MaxStackSize);
    (*(void (__fastcall **)(_DWORD, int, int *))(**(_DWORD **)(*((_DWORD *)this + 317) + 3208) + 12))(
      *(_DWORD *)(*((_DWORD *)this + 317) + 3208),
      a2,
      v15);
    if ( !*(_BYTE *)(*(_DWORD *)(*((_DWORD *)this + 19) + 244) + 12) )
    {
LABEL_5:
      FurnaceScreen::recheckRecipes(this);
      TileEntity::setChanged(*((_DWORD *)this + 318));
      v11 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 156))(*((_DWORD *)this + 19));
      return FillingContainer::getEmptySlotsCount(*(FillingContainer **)(v11 + 3256)) != EmptySlotsCount;
    }
LABEL_9:
    v13 = *(_DWORD *)(*((_DWORD *)this + 50) + 4);
    Packet::Packet((Packet *)v15);
    v16 = 0;
    v17 = v13;
    v15[0] = (int)&off_42D110;
    v18 = a2;
    ItemInstance::ItemInstance((ItemInstance *)v19, v6);
    PacketSender = Minecraft::getPacketSender(*((Minecraft **)this + 19));
    (*(void (__fastcall **)(int, int *))(*(_DWORD *)PacketSender + 8))(PacketSender, v15);
    goto LABEL_5;
  }
  return result;
}


// ===== _ZN13FurnaceScreen7addItemEPKN5Touch13InventoryPaneEi @ 0x31a3a4 =====
int __fastcall FurnaceScreen::addItem(FurnaceScreen *this, const Touch::InventoryPane *a2, unsigned int a3)
{
  int v4; // r3
  int v6; // r7
  const ItemInstance *v7; // r6
  _BOOL4 v9; // r0
  int v10; // r2
  int v11; // r3
  int v12; // r3
  int v13; // r5

  v4 = *((_DWORD *)this + 302);
  v6 = 4 * a3;
  v7 = *(const ItemInstance **)(v4 + 4 * a3);
  if ( !v7 || ItemInstance::isNull(*(ItemInstance **)(v4 + 4 * a3)) )
    return 0;
  v9 = FurnaceScreen::handleAddItem(this, *((_DWORD *)this + 309), v7);
  if ( !*((_BYTE *)this + 1232) && !v9 )
    return 1;
  v10 = *((_DWORD *)this + 303);
  v11 = *((_DWORD *)this + 302);
  *((_BYTE *)this + 1232) = 1;
  if ( a3 >= (v10 - v11) >> 2 )
    return 1;
  if ( (*(int (__fastcall **)(_DWORD, _DWORD))(**(_DWORD **)(*((_DWORD *)this + 317) + 3256) + 8))(
         *(_DWORD *)(*((_DWORD *)this + 317) + 3256),
         *(_DWORD *)(*((_DWORD *)this + 299) + 4 * a3)) )
  {
    v12 = *((_DWORD *)this + 299);
    if ( (unsigned int)(*((_DWORD *)this + 300) - v12) >> 2 )
    {
      v13 = 0;
      while ( (*(int (__fastcall **)(_DWORD, _DWORD))(**(_DWORD **)(*((_DWORD *)this + 317) + 3256) + 8))(
                *(_DWORD *)(*((_DWORD *)this + 317) + 3256),
                *(_DWORD *)(v12 + 4 * v13)) )
      {
        v12 = *((_DWORD *)this + 299);
        if ( ++v13 >= (unsigned int)((*((_DWORD *)this + 300) - v12) >> 2) )
          goto LABEL_12;
      }
      v6 = 4 * v13;
    }
  }
LABEL_12:
  *(_DWORD *)(*((_DWORD *)this + 302) + v6) = 0;
  return 1;
}


// ===== DATA _ZTV13FurnaceScreen @ 0x4423d8 =====
// hex: 00000000000000006d393000393d300061ef30000d9d3100b9a03100b1002e00
// ===== DATA _ZTV13FurnaceScreen_ptr @ 0x48356c =====
// hex: d82344003857fa003457fa003057fa002c57fa002857fa002457fa002057fa00
