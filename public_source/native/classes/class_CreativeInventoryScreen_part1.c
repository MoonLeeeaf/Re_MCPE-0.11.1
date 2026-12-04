// ===== _ZN23CreativeInventoryScreen17closeOnPlayerHurtEv @ 0x20ddc0 =====
int __fastcall CreativeInventoryScreen::closeOnPlayerHurt(CreativeInventoryScreen *this)
{
  return 1;
}


// ===== _ZN23CreativeInventoryScreen9isAllowedEi @ 0x20ddd0 =====
int __fastcall CreativeInventoryScreen::isAllowed(CreativeInventoryScreen *this, int a2)
{
  return 1;
}


// ===== _ZN23CreativeInventoryScreen16renderGameBehindEv @ 0x20f154 =====
int __fastcall CreativeInventoryScreen::renderGameBehind(MinecraftClient **this)
{
  return *(unsigned __int8 *)(MinecraftClient::getOptions(*(this + 19)) + 26);
}


// ===== _ZN23CreativeInventoryScreen4tickEv @ 0x20fffc =====
int __fastcall CreativeInventoryScreen::tick(Touch::InventoryPane **this)
{
  return Touch::InventoryPane::tick(*(this + 2 * (_DWORD)*(this + 76) + 61));
}


// ===== _ZN23CreativeInventoryScreen13mouseReleasedEiii @ 0x21000c =====
int __fastcall CreativeInventoryScreen::mouseReleased(Screen *this, int a2, int a3, int a4)
{
  int result; // r0
  int v8; // r4
  int i; // r5
  int v10; // r0

  result = Screen::mouseReleased(this, a2, a3, a4);
  v8 = *((_DWORD *)this + 69);
  for ( i = *((_DWORD *)this + 70);
        i != v8;
        result = (*(int (__fastcall **)(int, int, int))(*(_DWORD *)v10 + 88))(v10, a2, a3) )
  {
    v10 = *(_DWORD *)(v8 + 4);
    v8 += 12;
  }
  return result;
}


// ===== _ZN23CreativeInventoryScreen12mouseClickedEiii @ 0x210064 =====
Gui *__fastcall CreativeInventoryScreen::mouseClicked(CreativeInventoryScreen *this, int a2, int a3, int a4)
{
  Mouse *Gui; // r5
  Mouse *v6; // r4
  int v7; // r0

  Screen::mouseClicked((Screen *)this, a2, a3, a4);
  Gui = (Mouse *)MinecraftClient::getGui(*((MinecraftClient **)this + 19));
  v6 = (Mouse *)Mouse::getX(Gui);
  v7 = Mouse::getY(v6);
  return Gui::handleClick(Gui, 1, (int)v6, v7);
}


// ===== _ZN23CreativeInventoryScreen24updateTabButtonSelectionEv @ 0x2100bc =====
int __fastcall CreativeInventoryScreen::updateTabButtonSelection(CreativeInventoryScreen *this)
{
  int v2; // r2
  int result; // r0
  unsigned int v4; // r4
  int v5; // r3

  v2 = *((_DWORD *)this + 26);
  result = *((_DWORD *)this + 27);
  if ( (unsigned int)(result - v2) >> 2 )
  {
    v4 = 0;
    do
    {
      v5 = v2;
      if ( *((_DWORD *)this + 35) == v4 )
      {
        GuiElement::isSelected(*(GuiElement **)(v2 + 4 * v4));
        (*(void (__fastcall **)(CreativeInventoryScreen *, _DWORD))(*(_DWORD *)this + 128))(
          this,
          *(_DWORD *)(*((_DWORD *)this + 26) + 4 * v4));
        v5 = *((_DWORD *)this + 26);
        result = *((_DWORD *)this + 27);
      }
      ++v4;
      v2 = v5;
    }
    while ( v4 < (result - v5) >> 2 );
  }
  return result;
}


// ===== _ZN23CreativeInventoryScreen10keyPressedEi @ 0x210a48 =====
int __fastcall CreativeInventoryScreen::keyPressed(CreativeInventoryScreen *this, int a2)
{
  int result; // r0

  Screen::keyPressed((Screen *)this, a2);
  result = MinecraftClient::getOptions(*((MinecraftClient **)this + 19));
  if ( *(_DWORD *)(result + 168) == a2 )
    result = (*(int (__fastcall **)(CreativeInventoryScreen *, _DWORD))(*(_DWORD *)this + 40))(this, 0);
  if ( a2 == 32 )
    return Touch::InventoryPane::onSelectItem(*((Touch::InventoryPane **)this + 2 * *((_DWORD *)this + 76) + 61));
  return result;
}


// ===== _ZN23CreativeInventoryScreen26controllerDirectionChangedEiN10Controller14StickDirectionE @ 0x210a88 =====
int __fastcall CreativeInventoryScreen::controllerDirectionChanged(int result, int a2, int a3)
{
  if ( a2 == 1 )
    return Touch::InventoryPane::setControllerDirection(*(_DWORD *)(result + 8 * *(_DWORD *)(result + 304) + 244), a3);
  return result;
}


// ===== _ZN23CreativeInventoryScreen23controllerDirectionHeldEiN10Controller14StickDirectionE @ 0x210aa0 =====
int __fastcall CreativeInventoryScreen::controllerDirectionHeld(int result, int a2, int a3)
{
  if ( a2 == 1 )
    return Touch::InventoryPane::setControllerDirection(*(_DWORD *)(result + 8 * *(_DWORD *)(result + 304) + 244), a3);
  return result;
}


// ===== _ZN23CreativeInventoryScreen14setupPositionsEv @ 0x219e90 =====
_DWORD *__fastcall CreativeInventoryScreen::setupPositions(CreativeInventoryScreen *this)
{
  int v2; // r6
  int v3; // r3
  int v4; // r0
  int v5; // r3
  int v6; // s15
  int v7; // r5
  float v8; // s16
  int v9; // r3
  _DWORD *v10; // r2
  _DWORD *result; // r0
  int v12; // s16
  int v13; // r1
  _DWORD *v14; // r12
  int v15; // r6
  _DWORD *v16; // r3
  int v17; // r1
  int v18; // s15
  char *v19; // r9
  CreativeInventoryScreen *v20; // r8
  CreativeInventoryScreen *v21; // r5
  int v22; // r2
  int v23; // r3
  int *v24; // r11
  int v25; // r7
  int v26; // r0
  int v27; // r7
  _DWORD *v28; // r4
  unsigned int *v29; // r7
  unsigned int *v30; // r3
  unsigned int v31; // r2
  int v32; // r1
  int v33; // r2
  int v34; // r3
  unsigned int *v35; // r3
  unsigned int v36; // r2
  int v37; // [sp+20h] [bp-24h]
  CreativeInventoryScreen *v38; // [sp+24h] [bp-20h]
  char *v39; // [sp+28h] [bp-1Ch]
  int v40; // [sp+30h] [bp-14h] BYREF
  int v41; // [sp+34h] [bp-10h]
  int v42; // [sp+38h] [bp-Ch]
  int v43; // [sp+3Ch] [bp-8h]

  v2 = *(unsigned __int8 *)(MinecraftClient::getOptions(*((MinecraftClient **)this + 19)) + 29);
  NinePatchLayer::setSize(
    *((float **)this + 55),
    (float)((float)*((int *)this + 16) - (float)*((int *)this + 51)) - 4.0,
    (float)*((int *)this + 17) - 25.0);
  v3 = 2;
  if ( !v2 )
    v3 = *((_DWORD *)this + 51) + 2;
  *((_DWORD *)this + 73) = v3;
  *((_DWORD *)this + 74) = 2;
  *((_DWORD *)this + 75) = 0;
  v4 = MinecraftClient::useController(*((MinecraftClient **)this + 19));
  v5 = *((_DWORD *)this + 55);
  v6 = (int)*(float *)(v5 + 112);
  if ( v4 )
    v7 = *((_DWORD *)this + 74) + v6 - *((_DWORD *)this + 51) - 3;
  else
    v7 = v6 + *((_DWORD *)this + 74) - *(_DWORD *)(*((_DWORD *)this + 53) + 80) - 3;
  if ( v2 )
    v8 = (float)((float)*((int *)this + 73) + -2.0) + *(float *)(v5 + 108);
  else
    v8 = (float)(*((_DWORD *)this + 73) - *((_DWORD *)this + 51) + 3);
  if ( !MinecraftClient::useController(*((MinecraftClient **)this + 19)) )
  {
    v9 = *((_DWORD *)this + 53);
    *(_DWORD *)(v9 + 72) = *((_DWORD *)this + 74);
    *(_DWORD *)(v9 + 68) = (int)v8;
  }
  v10 = (_DWORD *)*((_DWORD *)this + 69);
  result = (_DWORD *)*((_DWORD *)this + 70);
  if ( v10 != result )
  {
    v12 = (int)v8;
    v13 = *((_DWORD *)this + 51);
    v14 = (_DWORD *)*((_DWORD *)this + 70);
    v15 = *((_DWORD *)this + 52) + v13;
    result = (_DWORD *)v12;
    do
    {
      v16 = (_DWORD *)v10[1];
      v10 += 3;
      v16[18] = v7;
      v7 -= v15;
      v16[17] = v12;
      v16[19] = v13;
      v16[20] = v13;
    }
    while ( v14 != v10 );
  }
  if ( !*((_DWORD *)this + 61) )
  {
    v17 = *((_DWORD *)this + 55);
    v18 = (int)*(float *)(v17 + 108);
    v41 = *((_DWORD *)this + 74) + 8;
    v19 = (char *)this + 248;
    v20 = this;
    v39 = (char *)this + 200;
    v38 = (CreativeInventoryScreen *)((char *)this + 32);
    v43 = (int)*(float *)(v17 + 112) - 16;
    v21 = this;
    v42 = 26 * ((v18 - 14) / 26);
    v22 = *((_DWORD *)this + 73);
    v23 = (v18 - 14) % 26 / 2;
    *((_DWORD *)this + 77) = v23;
    v40 = v23 + v22 + 7;
    v24 = &CreativeInventoryScreen::filteredItems;
    do
    {
      v37 = *((_DWORD *)v20 + 19);
      v25 = v24[1] - *v24;
      v26 = operator new(0x380u);
      v27 = v25 >> 2;
      v28 = (_DWORD *)v26;
      if ( v26 )
        Touch::InventoryPane::InventoryPane(v26, (int)v39, v37, (int)&v40, v42, 1.0, v27, 26, 1, 0, 1, 0);
      result = (_DWORD *)operator new(0x14u);
      if ( result )
      {
        result[1] = 1;
        result[2] = 1;
        result[3] = v28;
        *result = &off_434B98;
      }
      *((_DWORD *)v21 + 61) = v28;
      v29 = *(unsigned int **)&v19[v21 - v20];
      *(_DWORD *)&v19[v21 - v20] = result;
      if ( v29 )
      {
        v30 = v29 + 1;
        __dmb(0xFu);
        do
        {
          v31 = __ldrex(v30);
          result = (_DWORD *)(v31 - 1);
        }
        while ( __strex(v31 - 1, v30) );
        __dmb(0xFu);
        if ( v31 == 1 )
        {
          (*(void (__fastcall **)(unsigned int *))(*v29 + 8))(v29);
          v35 = v29 + 2;
          __dmb(0xFu);
          do
          {
            v36 = __ldrex(v35);
            result = (_DWORD *)(v36 - 1);
          }
          while ( __strex(v36 - 1, v35) );
          __dmb(0xFu);
          if ( v36 == 1 )
            result = (_DWORD *)(*(int (__fastcall **)(unsigned int *))(*v29 + 12))(v29);
        }
        v28 = (_DWORD *)*((_DWORD *)v21 + 61);
      }
      v21 = (CreativeInventoryScreen *)((char *)v21 + 8);
      v24 += 3;
      v32 = v41;
      v33 = v42;
      v28[17] = v40;
      v34 = v43;
      v28[18] = v32;
      v28[19] = v33;
      v28[20] = v34;
    }
    while ( v21 != v38 );
  }
  return result;
}


// ===== _ZN23CreativeInventoryScreenD2Ev @ 0x21a3e4 =====
// Alternative name is '_ZN23CreativeInventoryScreenD1Ev'
void __fastcall CreativeInventoryScreen::~CreativeInventoryScreen(Screen *this)
{
  char *v2; // r8
  char *v3; // r9
  char *v4; // r10
  char *v5; // r4
  unsigned int *v6; // r5
  unsigned int *v7; // r3
  unsigned int v8; // r2
  unsigned int *v9; // r3
  unsigned int v10; // r2
  char *v11; // r0
  char *v12; // r10
  char *v13; // r4
  unsigned int *v14; // r5
  unsigned int *v15; // r3
  unsigned int v16; // r2
  unsigned int *v17; // r3
  unsigned int v18; // r2
  unsigned int *v19; // r4
  unsigned int *v20; // r3
  unsigned int v21; // r2
  unsigned int *v22; // r4
  unsigned int *v23; // r3
  unsigned int v24; // r2
  unsigned int *v25; // r4
  unsigned int *v26; // r3
  unsigned int v27; // r2
  unsigned int *v28; // r4
  unsigned int *v29; // r3
  unsigned int v30; // r2
  unsigned int *v31; // r3
  unsigned int v32; // r2
  unsigned int *v33; // r3
  unsigned int v34; // r2
  unsigned int *v35; // r3
  unsigned int v36; // r2
  unsigned int *v37; // r3
  unsigned int v38; // r2

  v2 = (char *)this + 276;
  v3 = (char *)*((_DWORD *)this + 69);
  v4 = (char *)*((_DWORD *)this + 70);
  this->ext_data = (XExtData *)&off_436790;
  *((_DWORD *)this + 50) = &off_436848;
  if ( v3 == v4 )
  {
    v11 = v3;
  }
  else
  {
    v5 = v3;
    do
    {
      while ( 1 )
      {
        v6 = (unsigned int *)*((_DWORD *)v5 + 2);
        v7 = v6 + 1;
        if ( v6 )
        {
          __dmb(0xFu);
          do
            v8 = __ldrex(v7);
          while ( __strex(v8 - 1, v7) );
          __dmb(0xFu);
          if ( v8 == 1 )
          {
            (*(void (__fastcall **)(unsigned int *))(*v6 + 8))(v6);
            v9 = v6 + 2;
            __dmb(0xFu);
            do
              v10 = __ldrex(v9);
            while ( __strex(v10 - 1, v9) );
            __dmb(0xFu);
            if ( v10 == 1 )
              break;
          }
        }
        v5 += 12;
        if ( v4 == v5 )
          goto LABEL_12;
      }
      v5 += 12;
      (*(void (__fastcall **)(unsigned int *))(*v6 + 12))(v6);
    }
    while ( v4 != v5 );
LABEL_12:
    v11 = (char *)*((_DWORD *)this + 69);
  }
  if ( v11 )
    operator delete(v11);
  v12 = (char *)this + 244;
  v13 = v2;
  do
  {
    while ( 1 )
    {
      v14 = (unsigned int *)*((_DWORD *)v13 - 1);
      v15 = v14 + 1;
      if ( v14 )
      {
        __dmb(0xFu);
        do
          v16 = __ldrex(v15);
        while ( __strex(v16 - 1, v15) );
        __dmb(0xFu);
        if ( v16 == 1 )
        {
          (*(void (__fastcall **)(unsigned int *))(*v14 + 8))(v14);
          v17 = v14 + 2;
          __dmb(0xFu);
          do
            v18 = __ldrex(v17);
          while ( __strex(v18 - 1, v17) );
          __dmb(0xFu);
          if ( v18 == 1 )
            break;
        }
      }
      v13 -= 8;
      if ( v12 == v13 )
        goto LABEL_25;
    }
    v13 -= 8;
    (*(void (__fastcall **)(unsigned int *))(*v14 + 12))(v14);
  }
  while ( v12 != v13 );
LABEL_25:
  v19 = (unsigned int *)*((_DWORD *)this + 60);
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
      v37 = v19 + 2;
      __dmb(0xFu);
      do
        v38 = __ldrex(v37);
      while ( __strex(v38 - 1, v37) );
      __dmb(0xFu);
      if ( v38 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v19 + 12))(v19);
    }
  }
  v22 = (unsigned int *)*((_DWORD *)this + 58);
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
      v33 = v22 + 2;
      __dmb(0xFu);
      do
        v34 = __ldrex(v33);
      while ( __strex(v34 - 1, v33) );
      __dmb(0xFu);
      if ( v34 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v22 + 12))(v22);
    }
  }
  v25 = (unsigned int *)*((_DWORD *)this + 56);
  if ( v25 )
  {
    v26 = v25 + 1;
    __dmb(0xFu);
    do
      v27 = __ldrex(v26);
    while ( __strex(v27 - 1, v26) );
    __dmb(0xFu);
    if ( v27 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v25 + 8))(v25);
      v35 = v25 + 2;
      __dmb(0xFu);
      do
        v36 = __ldrex(v35);
      while ( __strex(v36 - 1, v35) );
      __dmb(0xFu);
      if ( v36 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v25 + 12))(v25);
    }
  }
  v28 = (unsigned int *)*((_DWORD *)this + 54);
  if ( v28 )
  {
    v29 = v28 + 1;
    __dmb(0xFu);
    do
      v30 = __ldrex(v29);
    while ( __strex(v30 - 1, v29) );
    __dmb(0xFu);
    if ( v30 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v28 + 8))(v28);
      v31 = v28 + 2;
      __dmb(0xFu);
      do
        v32 = __ldrex(v31);
      while ( __strex(v32 - 1, v31) );
      __dmb(0xFu);
      if ( v32 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v28 + 12))(v28);
    }
  }
  *((_DWORD *)this + 50) = &off_434898;
  Screen::~Screen(this);
}


// ===== _ZN23CreativeInventoryScreenD0Ev @ 0x21a670 =====
void __fastcall CreativeInventoryScreen::~CreativeInventoryScreen(Screen *this)
{
  CreativeInventoryScreen::~CreativeInventoryScreen(this);
  operator delete(this);
}


// ===== _ZN23CreativeInventoryScreen24createInventoryTabButtonEii @ 0x23062c =====
CreativeInventoryScreen *__fastcall CreativeInventoryScreen::createInventoryTabButton(
        CreativeInventoryScreen *this,
        int a2,
        int a3)
{
  int v6; // r5
  _DWORD *v7; // r4
  void *v8; // r0
  unsigned int *v9; // r0
  unsigned int *v10; // r5
  int v11; // r2
  unsigned int *v12; // r3
  unsigned int v13; // r0
  unsigned int v14; // r2
  unsigned int *v16; // r3
  unsigned int v17; // r2
  int v18; // r3
  unsigned int *v19; // r3
  int v20; // r2
  char v21[4]; // [sp+8h] [bp-8h] BYREF
  int v22; // [sp+Ch] [bp-4h] BYREF

  v6 = *(_DWORD *)(a2 + 236);
  v7 = (_DWORD *)operator new(0xF4u);
  if ( v7 )
  {
    sub_3AC20C(&v22, byte_3DA938, v21);
    ImageButton::ImageButton(v7, a3, &v22);
    v8 = (void *)(v22 - 12);
    if ( (int *)(v22 - 12) != &dword_FAFC38 )
    {
      v19 = (unsigned int *)(v22 - 4);
      __dmb(0xFu);
      do
        v20 = __ldrex(v19);
      while ( __strex(v20 - 1, v19) );
      __dmb(0xFu);
      if ( v20 <= 0 )
        operator delete(v8);
    }
    v7[59] = v6;
    v7[60] = v6;
    *v7 = &off_42FB50;
    v7[58] = a2 + 288;
  }
  v9 = (unsigned int *)operator new(0x14u);
  v10 = v9;
  if ( v9 )
  {
    v11 = *(_DWORD *)(a2 + 204);
    v9[1] = 1;
    v9[2] = 1;
    v9[3] = (unsigned int)v7;
    *v9 = (unsigned int)&off_434BB8;
    v7[20] = v11;
    v7[19] = v11;
    Button::setOverrideScreenRendering((int)v7, 1);
    *(_DWORD *)this = v7;
    *((_DWORD *)this + 1) = v10;
    v12 = v10 + 1;
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 + 1, v12) );
    __dmb(0xFu);
    __dmb(0xFu);
    do
      v14 = __ldrex(v12);
    while ( __strex(v14 - 1, v12) );
    __dmb(0xFu);
    if ( v14 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v10 + 8))(v10);
      v16 = v10 + 2;
      __dmb(0xFu);
      do
        v17 = __ldrex(v16);
      while ( __strex(v17 - 1, v16) );
      __dmb(0xFu);
      if ( v17 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v10 + 12))(v10);
    }
    return this;
  }
  else
  {
    v18 = *(_DWORD *)(a2 + 204);
    v7[20] = v18;
    v7[19] = v18;
    Button::setOverrideScreenRendering((int)v7, 1);
    *(_DWORD *)this = v7;
    *((_DWORD *)this + 1) = 0;
    return this;
  }
}


// ===== _ZN23CreativeInventoryScreen15getItemFromTypeEi @ 0x230780 =====
CreativeInventoryScreen *__fastcall CreativeInventoryScreen::getItemFromType(
        CreativeInventoryScreen *this,
        int a2,
        int a3)
{
  CreativeInventoryScreen *result; // r0

  switch ( a3 )
  {
    case 2:
      ItemInstance::ItemInstance(this, (const Tile *)Tile::bookshelf);
      result = this;
      break;
    case 3:
      ItemInstance::ItemInstance(this, (const Item *)Item::sword_iron);
      result = this;
      break;
    case 4:
      ItemInstance::ItemInstance(this, (const Item *)Item::seeds_wheat);
      result = this;
      break;
    default:
      ItemInstance::ItemInstance(this, (const Tile *)Tile::redBrick);
      result = this;
      break;
  }
  return result;
}


// ===== _ZN23CreativeInventoryScreen8drawIconEiSt10shared_ptrI11ImageButtonEbb @ 0x2307ec =====
int __fastcall CreativeInventoryScreen::drawIcon(int a1, int a2, int *a3, int a4, char a5)
{
  float v5; // s16
  CreativeInventoryScreen *ItemFromType; // r0
  int v10; // s12
  ItemRenderer *v11; // r0
  int v12; // r1
  int v13; // s14
  signed int v14; // r5
  float v15; // s15
  float v16; // s14
  _BYTE v18[16]; // [sp+18h] [bp-10h] BYREF

  v5 = 0.0;
  ItemFromType = CreativeInventoryScreen::getItemFromType((CreativeInventoryScreen *)v18, a1, a2);
  v10 = *(_DWORD *)(a1 + 204);
  if ( a5 )
    v5 = 2.0;
  v11 = (ItemRenderer *)ItemRenderer::singleton(ItemFromType);
  v12 = *a3;
  v13 = *(_DWORD *)(*a3 + 72);
  v14 = *(_DWORD *)(a1 + 204);
  v15 = 1.0;
  v16 = (float)((float)v13 + -8.0) + vcvts_n_f32_s32(v14, 1u);
  if ( a4 )
    v15 = 0.7;
  return ItemRenderer::renderGuiItemNew(
           v11,
           *(Textures **)(*(_DWORD *)(a1 + 76) + 308),
           (const ItemInstance *)v18,
           0,
           (float)(*(_DWORD *)(v12 + 68) + v14 / 2 - 8) + 1.0,
           v16,
           1.0,
           v15,
           (float)((float)v10 - v5) * 0.04);
}


// ===== _ZN23CreativeInventoryScreen17_putItemInToolbarEPK12ItemInstance @ 0x2308c0 =====
void CreativeInventoryScreen::_putItemInToolbar()
{
  ;
}


// ===== _ZN23CreativeInventoryScreen20getCategoryFromPanelEPKN5Touch13InventoryPaneE @ 0x2308c4 =====
int __fastcall CreativeInventoryScreen::getCategoryFromPanel(_DWORD *a1, int a2)
{
  if ( a1[61] == a2 )
    return 0;
  if ( a1[63] == a2 )
    return 1;
  if ( a1[65] == a2 )
    return 2;
  if ( a1[67] == a2 )
    return 3;
  return 0;
}


// ===== _ZN23CreativeInventoryScreen7addItemEPKN5Touch13InventoryPaneEi @ 0x2308f8 =====
int __fastcall CreativeInventoryScreen::addItem(CreativeInventoryScreen *this, const Touch::InventoryPane *a2, int a3)
{
  int v5; // r5
  int v6; // r0
  int *v7; // r2
  int *v8; // r8
  ItemInstance *v10; // r5
  int Id; // r7
  int AuxValue; // r0
  int LinkedSlotForItemIdAndAux; // r7
  Gui *v14; // r0
  int NumSlots; // r0
  bool v16; // zf
  int v17; // r0
  int v18; // r0
  const ItemInstance *v19; // r1
  int *v20; // r5
  int v21; // r9
  Player *v22; // r0
  int v23; // r7
  void *v24; // r0
  Gui *v25; // r0
  Gui *Gui; // r0
  int v27; // r0
  const ItemInstance *v28; // r1
  int *v29; // r5
  const ItemInstance *Linked; // r0
  unsigned int *v31; // r3
  int v32; // r2
  _BYTE v33[16]; // [sp+0h] [bp-34h] BYREF
  _DWORD v34[3]; // [sp+10h] [bp-24h] BYREF
  char v35; // [sp+1Ch] [bp-18h]
  _DWORD v36[3]; // [sp+20h] [bp-14h] BYREF
  char v37; // [sp+2Ch] [bp-8h]

  v5 = 3 * CreativeInventoryScreen::getCategoryFromPanel(this, (int)a2);
  v6 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 156))(*((_DWORD *)this + 19));
  v7 = &CreativeInventoryScreen::filteredItems[v5];
  v8 = *(int **)(v6 + 3256);
  if ( a3 >= (v7[1] - *v7) >> 2 )
    return 0;
  v10 = *(ItemInstance **)(*v7 + 4 * a3);
  Id = ItemInstance::getId(v10);
  AuxValue = ItemInstance::getAuxValue(v10);
  LinkedSlotForItemIdAndAux = Inventory::getLinkedSlotForItemIdAndAux((Inventory *)v8, Id, AuxValue);
  if ( MinecraftClient::useController(*((MinecraftClient **)this + 19)) )
  {
    Gui = (Gui *)MinecraftClient::getGui(*((MinecraftClient **)this + 19));
    NumSlots = Gui::getNumSlots(Gui);
  }
  else
  {
    v14 = (Gui *)MinecraftClient::getGui(*((MinecraftClient **)this + 19));
    NumSlots = Gui::getNumSlots(v14) - 1;
  }
  v16 = ((NumSlots <= LinkedSlotForItemIdAndAux) | ((unsigned int)LinkedSlotForItemIdAndAux >> 31)) == 0;
  v17 = *((_DWORD *)this + 19);
  if ( v16 )
  {
    v27 = (*(int (__fastcall **)(int))(*(_DWORD *)v17 + 156))(v17);
    v28 = v10;
    v29 = *(int **)(v27 + 3256);
    ItemInstance::ItemInstance((ItemInstance *)v33, v28);
    ItemInstance::ItemInstance((ItemInstance *)v34);
    if ( FillingContainer::getLinked((FillingContainer *)v29, v29[8]) )
    {
      Linked = (const ItemInstance *)FillingContainer::getLinked((FillingContainer *)v29, v29[8]);
      ItemInstance::ItemInstance((ItemInstance *)v36, Linked);
      v34[0] = v36[0];
      v34[1] = v36[1];
      v34[2] = v36[2];
      v35 = v37;
    }
    (*(void (__fastcall **)(int *, int, _BYTE *))(*v29 + 12))(v29, v29[8] + 9, v33);
    FillingContainer::linkSlot((FillingContainer *)v29, v29[8], v29[8] + 9);
    (*(void (__fastcall **)(int *, int, _BYTE *))(*v29 + 12))(v29, v29[8], v33);
    if ( v35 && (int)ItemInstance::getId((ItemInstance *)v34) > 0 )
    {
      (*(void (__fastcall **)(int *, int, _DWORD *))(*v29 + 12))(v29, LinkedSlotForItemIdAndAux + 9, v34);
      FillingContainer::linkSlot((FillingContainer *)v29, LinkedSlotForItemIdAndAux, LinkedSlotForItemIdAndAux + 9);
    }
    else
    {
      (*(void (__fastcall **)(int *, int, _DWORD *))(*v29 + 12))(v29, LinkedSlotForItemIdAndAux + 9, v34);
      FillingContainer::unlinkSlot((FillingContainer *)v29, LinkedSlotForItemIdAndAux);
    }
    (*(void (__fastcall **)(int *, int, _DWORD *))(*v29 + 12))(v29, LinkedSlotForItemIdAndAux, v34);
  }
  else
  {
    v18 = (*(int (__fastcall **)(int))(*(_DWORD *)v17 + 156))(v17);
    v19 = v10;
    v20 = *(int **)(v18 + 3256);
    ItemInstance::ItemInstance((ItemInstance *)v36, v19);
    v21 = v20[8] + 9;
    (*(void (__fastcall **)(int *, int, _DWORD *))(*v20 + 12))(v20, v21, v36);
    FillingContainer::linkSlot((FillingContainer *)v20, v20[8], v21);
    (*(void (__fastcall **)(int *, int, _DWORD *))(*v20 + 12))(v20, v20[8], v36);
  }
  v22 = (Player *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 156))(*((_DWORD *)this + 19));
  if ( Player::getSelectedItem(v22) )
  {
    v23 = MinecraftClient::getGui(*((MinecraftClient **)this + 19));
    ItemInstance::getName((ItemInstance *)v36);
    Gui::showPopupNotice(v23, (int)v36);
    v24 = (void *)(v36[0] - 12);
    if ( (int *)(v36[0] - 12) != &dword_FAFC38 )
    {
      v31 = (unsigned int *)(v36[0] - 4);
      __dmb(0xFu);
      do
        v32 = __ldrex(v31);
      while ( __strex(v32 - 1, v31) );
      __dmb(0xFu);
      if ( v32 <= 0 )
        operator delete(v24);
    }
  }
  v25 = (Gui *)MinecraftClient::getGui(*((MinecraftClient **)this + 19));
  Gui::flashSlot(v25, v8[8]);
  return 1;
}


// ===== _ZN23CreativeInventoryScreen8getItemsEPKN5Touch13InventoryPaneE @ 0x230b14 =====
CreativeInventoryScreen *__fastcall CreativeInventoryScreen::getItems(
        CreativeInventoryScreen *this,
        const Touch::InventoryPane *a2,
        int a3)
{
  int v4; // r6
  int v5; // r2
  int v6; // r0
  int v7; // r0
  unsigned int v8; // r8
  char *v9; // r3
  const void *v10; // r1
  size_t v11; // r5

  v4 = 3 * CreativeInventoryScreen::getCategoryFromPanel(a2, a3);
  v5 = CreativeInventoryScreen::filteredItems[v4];
  v6 = CreativeInventoryScreen::filteredItems[v4 + 1];
  *(_DWORD *)this = 0;
  v7 = v6 - v5;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  v8 = v7 >> 2;
  if ( v7 >> 2 )
  {
    if ( v8 >= 0x40000000 )
      sub_3AC550(v7);
    v8 *= 4;
    v9 = (char *)operator new(v8);
  }
  else
  {
    v9 = 0;
  }
  *(_DWORD *)this = v9;
  *((_DWORD *)this + 1) = v9;
  *((_DWORD *)this + 2) = &v9[v8];
  v10 = (const void *)CreativeInventoryScreen::filteredItems[v4];
  v11 = (CreativeInventoryScreen::filteredItems[v4 + 1] - (int)v10) >> 2;
  if ( v11 )
  {
    v11 *= 4;
    v9 = (char *)memmove(v9, v10, v11);
  }
  *((_DWORD *)this + 1) = &v9[v11];
  return this;
}


// ===== _ZN23CreativeInventoryScreen11closeWindowEv @ 0x230ba0 =====
int *__fastcall CreativeInventoryScreen::closeWindow(Screen ***this)
{
  return MinecraftClient::setScreen(*(this + 19), 0);
}


// ===== _ZN23CreativeInventoryScreen15handleBackEventEb @ 0x230ba8 =====
int __fastcall CreativeInventoryScreen::handleBackEvent(Screen ***this, int a2)
{
  if ( !a2 )
    CreativeInventoryScreen::closeWindow(this);
  return 1;
}


// ===== _ZN23CreativeInventoryScreen13buttonClickedEP6Button @ 0x230bb4 =====
int *__fastcall CreativeInventoryScreen::buttonClicked(int *this, Button *a2)
{
  int v2; // r2
  Screen **v3; // r4

  if ( (Button *)*(this + 53) == a2 )
    return CreativeInventoryScreen::closeWindow((Screen ***)this);
  v2 = *((_DWORD *)a2 + 40);
  if ( v2 > 5 )
  {
    v3 = (Screen **)*this;
    *(this + 72) = (int)a2;
    *(this + 76) = v2 - 6;
    return (int *)((int (*)(void))v3[4])();
  }
  return this;
}


// ===== _ZN23CreativeInventoryScreen6renderEiif @ 0x23bc40 =====
float __fastcall CreativeInventoryScreen::render(CreativeInventoryScreen *this, int a2, int a3, float a4)
{
  CreativeInventoryScreen *v4; // r4
  Gui *Gui; // r0
  int *v6; // r10
  int *v7; // r8
  int v8; // r11
  unsigned int *v9; // r5
  int v10; // r6
  unsigned int *v11; // r3
  unsigned int v12; // r0
  int v13; // r1
  int v14; // r2
  int v15; // r3
  void (__fastcall *v16)(int, _DWORD, int, int); // r7
  unsigned int *v17; // r3
  unsigned int v18; // r0
  int v19; // r6
  unsigned int *v20; // r3
  unsigned int v21; // r2
  unsigned int *v22; // r3
  unsigned int v23; // r2
  float v24; // s9
  float v25; // s11
  char *v26; // r3
  unsigned int *v27; // r7
  int *v28; // r5
  unsigned int *v29; // r3
  unsigned int v30; // r0
  int v31; // r1
  int v32; // r10
  int v33; // r2
  int v34; // r3
  int v35; // r12
  int v36; // r2
  int v37; // r1
  int v38; // r6
  int v39; // lr
  int v40; // r2
  int v41; // r1
  int v42; // r3
  int *v43; // r10
  int *v44; // r6
  int v45; // r8
  int v46; // r12
  unsigned int *v47; // r5
  int v48; // r7
  unsigned int *v49; // r3
  unsigned int v50; // r0
  unsigned int *v51; // r3
  unsigned int v52; // r2
  int v53; // r5
  int v54; // r9
  int v55; // r8
  double v56; // d6
  int v57; // r8
  int LineLength; // r0
  int v59; // s16
  int v60; // r11
  int v61; // r11
  int v62; // r7
  int v63; // s16
  int v64; // r0
  int v65; // r6
  int v66; // r10
  int v67; // r0
  double v68; // d7
  int v69; // r5
  int v70; // r0
  float result; // r0
  unsigned int *v72; // r3
  unsigned int v73; // r2
  float v74; // r1
  float v75; // r2
  float v76; // r3
  int v77; // r4
  unsigned int *v78; // r3
  unsigned int v79; // r7
  unsigned int *v80; // r3
  unsigned int v81; // r2
  unsigned int *v82; // r3
  unsigned int v83; // r2
  int v84; // [sp+Ch] [bp-50h]
  int v85; // [sp+Ch] [bp-50h]
  unsigned int *v87; // [sp+20h] [bp-3Ch]
  int v90; // [sp+2Ch] [bp-30h]
  char v91[4]; // [sp+30h] [bp-2Ch] BYREF
  char v92[4]; // [sp+34h] [bp-28h] BYREF
  char v93[4]; // [sp+38h] [bp-24h] BYREF
  char v94[4]; // [sp+3Ch] [bp-20h] BYREF
  int v95; // [sp+40h] [bp-1Ch] BYREF
  int v96; // [sp+44h] [bp-18h] BYREF
  int v97; // [sp+48h] [bp-14h] BYREF
  int v98; // [sp+4Ch] [bp-10h]
  int v99; // [sp+50h] [bp-Ch]
  float v100; // [sp+54h] [bp-8h]

  v4 = this;
  (*(void (__fastcall **)(CreativeInventoryScreen *, _DWORD))(*(_DWORD *)this + 52))(this, 0);
  Gui = (Gui *)MinecraftClient::getGui(*((MinecraftClient **)v4 + 19));
  Gui::renderToolBar(Gui, a4, 1.0);
  if ( (dword_F9DCF8 & 1) == 0 && _cxa_guard_acquire(&dword_F9DCF8) )
  {
    dword_F9DCFC = 1061158912;
    dword_F9DD00 = 1061158912;
    dword_F9DD04 = 1061158912;
    dword_F9DD08 = 1065353216;
    _cxa_guard_release(&dword_F9DCF8);
  }
  v6 = (int *)*((_DWORD *)v4 + 70);
  if ( *((int **)v4 + 69) != v6 )
  {
    v7 = (int *)*((_DWORD *)v4 + 69);
    do
    {
      v8 = *v7;
      v9 = (unsigned int *)v7[2];
      v10 = v7[1];
      if ( v9 )
      {
        v11 = v9 + 1;
        __dmb(0xFu);
        do
          v12 = __ldrex(v11);
        while ( __strex(v12 + 1, v11) );
        __dmb(0xFu);
      }
      if ( *((_DWORD *)v4 + 72) != v10 )
      {
        v13 = dword_F9DD00;
        v14 = dword_F9DD04;
        v15 = dword_F9DD08;
        v16 = *(void (__fastcall **)(int, _DWORD, int, int))(*(_DWORD *)v10 + 12);
        *(_DWORD *)(v10 + 208) = dword_F9DCFC;
        *(_DWORD *)(v10 + 212) = v13;
        *(_DWORD *)(v10 + 216) = v14;
        *(_DWORD *)(v10 + 220) = v15;
        v16(v10, *((_DWORD *)v4 + 19), a2, a3);
        v97 = v10;
        v98 = (int)v9;
        if ( v9 )
        {
          v17 = v9 + 1;
          __dmb(0xFu);
          do
            v18 = __ldrex(v17);
          while ( __strex(v18 + 1, v17) );
          __dmb(0xFu);
        }
        CreativeInventoryScreen::drawIcon((int)v4, v8, &v97, 1, *(_BYTE *)(v10 + 165));
        v19 = v98;
        if ( v98 )
        {
          v20 = (unsigned int *)(v98 + 4);
          __dmb(0xFu);
          do
            v21 = __ldrex(v20);
          while ( __strex(v21 - 1, v20) );
          __dmb(0xFu);
          if ( v21 == 1 )
          {
            (*(void (__fastcall **)(int))(*(_DWORD *)v19 + 8))(v19);
            v72 = (unsigned int *)(v19 + 8);
            __dmb(0xFu);
            do
              v73 = __ldrex(v72);
            while ( __strex(v73 - 1, v72) );
            __dmb(0xFu);
            if ( v73 == 1 )
              (*(void (__fastcall **)(int))(*(_DWORD *)v19 + 12))(v19);
          }
        }
      }
      if ( v9 )
      {
        v22 = v9 + 1;
        __dmb(0xFu);
        do
          v23 = __ldrex(v22);
        while ( __strex(v23 - 1, v22) );
        __dmb(0xFu);
        if ( v23 == 1 )
        {
          (*(void (__fastcall **)(unsigned int *))(*v9 + 8))(v9);
          v80 = v9 + 2;
          __dmb(0xFu);
          do
            v81 = __ldrex(v80);
          while ( __strex(v81 - 1, v80) );
          __dmb(0xFu);
          if ( v81 == 1 )
            (*(void (__fastcall **)(unsigned int *))(*v9 + 12))(v9);
        }
      }
      v7 += 3;
    }
    while ( v6 != v7 );
  }
  v24 = (float)*((int *)v4 + 73);
  v25 = (float)*((int *)v4 + 74);
  glColor = LODWORD(Color::WHITE);
  dword_F9FA9C = LODWORD(flt_F9FB7C);
  dword_F9FAA0 = LODWORD(flt_F9FB80);
  flt_F9FAA4 = flt_F9FB84;
  NinePatchLayer::draw(*((NinePatchLayer **)v4 + 55), (Tessellator *)Tessellator::instance, v24, v25);
  v26 = (char *)v4 + 8 * *((_DWORD *)v4 + 76) + 240;
  v27 = (unsigned int *)*((_DWORD *)v26 + 2);
  v28 = (int *)*((_DWORD *)v26 + 1);
  v87 = v27;
  if ( v27 )
  {
    v29 = v27 + 1;
    __dmb(0xFu);
    do
      v30 = __ldrex(v29);
    while ( __strex(v30 + 1, v29) );
    __dmb(0xFu);
  }
  v31 = v28[168];
  v32 = v28[167];
  v33 = v28[175];
  v34 = v28[174];
  v35 = v31 + v28[170] + v33;
  v36 = v31 - v33;
  v37 = v32 - *((_DWORD *)v4 + 77) - v34;
  v97 = 1045220558;
  v100 = 1.0;
  v98 = 1045220558;
  v99 = 1045220558;
  ScreenRenderer::fill((CreativeInventoryScreen *)((char *)v4 + 4), v37, v36, v32 - v34, v35, (const Color *)&v97);
  v38 = v28[168];
  v39 = v28[170] + v38;
  v40 = v28[175];
  v41 = v28[167] + v28[169] + v28[174];
  v42 = *((_DWORD *)v4 + 77);
  v100 = 1.0;
  v97 = 1045220558;
  v98 = 1045220558;
  v99 = 1045220558;
  ScreenRenderer::fill(
    (CreativeInventoryScreen *)((char *)v4 + 4),
    v41,
    v38 - v40,
    v42 + v41,
    v39 + v40,
    (const Color *)&v97);
  if ( !MinecraftClient::useController(*((MinecraftClient **)v4 + 19)) )
  {
    NinePatchLayer::setSize(*((float **)v4 + 57), (float)v28[19] + 2.0, (float)v28[20] + 2.0);
    NinePatchLayer::draw(
      *((NinePatchLayer **)v4 + 57),
      (Tessellator *)Tessellator::instance,
      (float)v28[17] - 1.0,
      (float)v28[18] - 1.0);
  }
  ScrollingPane::render((ScrollingPane *)v28, a2, a3, a4, *((MinecraftClient **)v4 + 19));
  Screen::render((Screen *)v4, a2, a3, a4);
  v43 = (int *)*((_DWORD *)v4 + 70);
  if ( *((int **)v4 + 69) != v43 )
  {
    v44 = (int *)*((_DWORD *)v4 + 69);
    v45 = (int)v4;
    do
    {
      v46 = *v44;
      v47 = (unsigned int *)v44[2];
      v48 = v44[1];
      if ( v47 )
      {
        v49 = v47 + 1;
        __dmb(0xFu);
        do
          v50 = __ldrex(v49);
        while ( __strex(v50 + 1, v49) );
        __dmb(0xFu);
      }
      v90 = *(_DWORD *)(v45 + 288);
      if ( v90 == v48 )
      {
        v74 = flt_F9FB7C;
        v75 = flt_F9FB80;
        v76 = flt_F9FB84;
        v77 = *(_DWORD *)v48;
        *(float *)(v48 + 208) = Color::WHITE;
        *(float *)(v48 + 212) = v74;
        *(float *)(v48 + 216) = v75;
        *(float *)(v48 + 220) = v76;
        v85 = v46;
        (*(void (__fastcall **)(int, _DWORD, int, int))(v77 + 12))(v48, *(_DWORD *)(v45 + 76), a2, a3);
        v97 = v48;
        v98 = (int)v47;
        if ( v47 )
        {
          v78 = v47 + 1;
          __dmb(0xFu);
          do
            v79 = __ldrex(v78);
          while ( __strex(v79 + 1, v78) );
          __dmb(0xFu);
        }
        CreativeInventoryScreen::drawIcon(v45, v85, &v97, 0, *(_BYTE *)(v90 + 165));
        if ( v98 )
          sub_1814C0((unsigned int *)v98);
      }
      if ( v47 )
      {
        v51 = v47 + 1;
        __dmb(0xFu);
        do
          v52 = __ldrex(v51);
        while ( __strex(v52 - 1, v51) );
        __dmb(0xFu);
        if ( v52 == 1 )
        {
          (*(void (__fastcall **)(unsigned int *))(*v47 + 8))(v47);
          v82 = v47 + 2;
          __dmb(0xFu);
          do
            v83 = __ldrex(v82);
          while ( __strex(v83 - 1, v82) );
          __dmb(0xFu);
          if ( v83 == 1 )
            (*(void (__fastcall **)(unsigned int *))(*v47 + 12))(v47);
        }
      }
      v44 += 3;
    }
    while ( v43 != v44 );
    v4 = (CreativeInventoryScreen *)v45;
  }
  v53 = *((_DWORD *)v4 + 37);
  v54 = (int)((double)*((int *)v4 + 16) * 0.01);
  v55 = (int)((double)*((int *)v4 + 17) * 0.945);
  sub_3AC20C(&v97, "Select", &v95);
  ControllerButtonRenderer::renderControllerButtons(v53, v54, v55, 0, &v97);
  sub_3AA720(v97 - 12, &v96);
  v56 = (double)*((int *)v4 + 16);
  v57 = *((_DWORD *)v4 + 38);
  v84 = *((_DWORD *)v4 + 37);
  sub_3AC20C(&v96, "Select", v93);
  LineLength = Font::getLineLength(v57, &v96);
  v59 = (int)((double)*((int *)v4 + 17) * 0.945);
  v60 = (int)(v56 * 0.0425) + LineLength;
  sub_3AC20C(&v97, "Back", v94);
  ControllerButtonRenderer::renderControllerButtons(v84, v60, v59, 1, &v97);
  sub_3AA720(v97 - 12, &v95);
  sub_3AA720(v96 - 12, &v97);
  v61 = *((_DWORD *)v4 + 38);
  v62 = *((_DWORD *)v4 + 37);
  v63 = (int)((double)*((int *)v4 + 16) * 0.0775);
  sub_3AC20C(&v95, "Select", v91);
  v64 = Font::getLineLength(v61, &v95);
  v65 = *((_DWORD *)v4 + 38);
  v66 = v63 + v64;
  sub_3AC20C(&v96, "Back", v92);
  v67 = Font::getLineLength(v65, &v96);
  v68 = (double)*((int *)v4 + 17) * 0.935;
  v69 = v66 + v67;
  sub_3AC20C(&v97, "Up/Down", v93);
  ControllerButtonRenderer::renderDPadIcon(v62, v69, (int)v68, &v97);
  sub_3AA720(v97 - 12, v94);
  sub_3AA720(v96 - 12, &v97);
  sub_3AA720(v95 - 12, &v97);
  v70 = MinecraftClient::getGui(*((MinecraftClient **)v4 + 19));
  result = Gui::renderOnSelectItemNameText(
             *(float *)&v70,
             *((_DWORD *)v4 + 16),
             *(Font **)(*((_DWORD *)v4 + 19) + 312),
             *((_DWORD *)v4 + 17) - 19);
  if ( v87 )
    return COERCE_FLOAT(sub_1814C0(v87));
  return result;
}


// ===== _ZN23CreativeInventoryScreen4initEv @ 0x2478d8 =====
void __fastcall CreativeInventoryScreen::init(CreativeInventoryScreen *this)
{
  int v1; // s14
  float v2; // s15
  int v3; // r7
  int *v5; // r0
  int v6; // r8
  _DWORD *v7; // r3
  unsigned int *v8; // r0
  int v9; // r8
  _DWORD *v10; // r3
  unsigned int *v11; // r0
  int v12; // r3
  int v13; // r2
  int v14; // r2
  int v15; // r3
  bool v16; // cc
  int v17; // r11
  _DWORD *v18; // r3
  unsigned int *v19; // r0
  unsigned int *v20; // r3
  unsigned int v21; // r0
  int **v22; // r3
  int v23; // r0
  int *v24; // r1
  unsigned int *v25; // r0
  unsigned int *v26; // r3
  unsigned int v27; // r2
  int **v28; // r3
  int v29; // r0
  int *v30; // r1
  unsigned int *v31; // r0
  unsigned int *v32; // r3
  unsigned int v33; // r0
  int **v34; // r3
  int v35; // r0
  int *v36; // r1
  unsigned int *v37; // r0
  unsigned int *v38; // r3
  unsigned int v39; // r2
  int **v40; // r3
  int v41; // r0
  int *v42; // r1
  unsigned int *v43; // r0
  MinecraftClient *v44; // r0
  int v45; // r9
  int v46; // r11
  int v47; // r7
  unsigned int *v48; // r6
  int v49; // r1
  unsigned int *v50; // r3
  unsigned int v51; // lr
  int *v52; // r3
  int *v53; // r2
  unsigned int *v54; // r3
  unsigned int v55; // r2
  int v56; // r2
  int v57; // r7
  int v58; // r3
  int v59; // r9
  int v60; // r6
  int *v61; // r3
  int *v62; // r1
  int v63; // r2
  bool v64; // zf
  int *v65; // r3
  int *v66; // r0
  void *v67; // r0
  unsigned int *v68; // r3
  unsigned int v69; // r2
  int *v70; // r3
  int *v71; // r1
  int v72; // r2
  ImageWithBackground *v73; // r8
  int v74; // r3
  _DWORD *v75; // r0
  unsigned int *v76; // r3
  unsigned int *v77; // r3
  int v78; // r2
  unsigned int *v79; // r3
  int v80; // r2
  unsigned int *v81; // r3
  int v82; // r2
  int v83; // [sp+38h] [bp-18h]
  int v84; // [sp+3Ch] [bp-14h]
  char v85[4]; // [sp+40h] [bp-10h] BYREF
  char v86[4]; // [sp+44h] [bp-Ch] BYREF
  int v87; // [sp+48h] [bp-8h] BYREF
  unsigned int *v88; // [sp+4Ch] [bp-4h]
  int v89; // [sp+50h] [bp+0h] BYREF
  int v90; // [sp+54h] [bp+4h]
  int v91; // [sp+60h] [bp+10h] BYREF
  int v92; // [sp+64h] [bp+14h]
  int v93; // [sp+68h] [bp+18h]
  int v94; // [sp+6Ch] [bp+1Ch]
  int *v95; // [sp+70h] [bp+20h] BYREF
  int v96; // [sp+74h] [bp+24h]
  unsigned int *v97; // [sp+78h] [bp+28h]
  int v98; // [sp+7Ch] [bp+2Ch]
  int v99; // [sp+80h] [bp+30h]
  int v100; // [sp+84h] [bp+34h]
  int v101; // [sp+88h] [bp+38h]
  int v102; // [sp+8Ch] [bp+3Ch]
  int v103; // [sp+90h] [bp+40h]
  char v104; // [sp+94h] [bp+44h]

  v3 = *(_DWORD *)(*((_DWORD *)this + 19) + 308);
  sub_3AC20C(&v95, "gui/spritesheet.png", &v87);
  NinePatchFactory::NinePatchFactory(&v89, v3, (const void **)&v95);
  v5 = v95 - 3;
  if ( v95 - 3 != &dword_FAFC38 )
  {
    v81 = (unsigned int *)(v95 - 1);
    __dmb(0xFu);
    do
      v82 = __ldrex(v81);
    while ( __strex(v82 - 1, v81) );
    __dmb(0xFu);
    if ( v82 <= 0 )
      operator delete(v5);
  }
  v95 = &dword_20 + 2;
  v96 = 43;
  v97 = (_DWORD *)(byte_9 + 5);
  v98 = 14;
  v6 = NinePatchFactory::createSymmetrical(&v89, (int *)&v95, 3, 3, 1096810496, 1096810496);
  v7 = (_DWORD *)operator new(0x10u);
  v8 = (unsigned int *)*((_DWORD *)this + 56);
  v7[1] = 1;
  v7[2] = 1;
  v7[3] = v6;
  *v7 = &off_427EB0;
  *((_DWORD *)this + 55) = v6;
  *((_DWORD *)this + 56) = v7;
  if ( v8 )
    sub_1814C0(v8);
  v95 = 0;
  v96 = 32;
  v97 = (_DWORD *)&byte_7;
  v98 = 7;
  v9 = NinePatchFactory::createSymmetrical(&v89, (int *)&v95, 2, 2, 1088421888, 1088421888);
  v10 = (_DWORD *)operator new(0x10u);
  v11 = (unsigned int *)*((_DWORD *)this + 58);
  v10[3] = v9;
  *v10 = &off_427EB0;
  v10[1] = 1;
  v10[2] = 1;
  *((_DWORD *)this + 57) = v9;
  *((_DWORD *)this + 58) = v10;
  if ( v11 )
    sub_1814C0(v11);
  if ( *(_BYTE *)(MinecraftClient::getOptions(*((MinecraftClient **)this + 19)) + 29) )
  {
    v12 = 65;
    v13 = 55;
  }
  else
  {
    v12 = 49;
    v13 = 43;
  }
  v92 = v13;
  v14 = *((_DWORD *)this + 17);
  v91 = v12;
  v93 = 14;
  v94 = 14;
  v15 = (v14 - 25) / 5 - *((_DWORD *)this + 52);
  v16 = v15 <= 29;
  if ( v15 <= 29 )
  {
    v1 = (v14 - 25) / 5 - *((_DWORD *)this + 52);
  }
  else
  {
    v2 = 30.0;
    v15 = 30;
  }
  *((_DWORD *)this + 51) = v15;
  if ( v16 )
    v2 = (float)v1;
  v17 = NinePatchFactory::createSymmetrical(&v89, &v91, 3, 3, SLODWORD(v2), SLODWORD(v2));
  v18 = (_DWORD *)operator new(0x10u);
  v19 = (unsigned int *)*((_DWORD *)this + 60);
  v18[3] = v17;
  *v18 = &off_427EB0;
  v18[1] = 1;
  v18[2] = 1;
  *((_DWORD *)this + 59) = v17;
  *((_DWORD *)this + 60) = v18;
  if ( v19 )
    sub_1814C0(v19);
  CreativeInventoryScreen::createInventoryTabButton((CreativeInventoryScreen *)&v87, (int)this, 6);
  v95 = &dword_0 + 1;
  v96 = v87;
  v97 = v88;
  if ( v88 )
  {
    v20 = v88 + 1;
    __dmb(0xFu);
    do
      v21 = __ldrex(v20);
    while ( __strex(v21 + 1, v20) );
    __dmb(0xFu);
  }
  v22 = (int **)*((_DWORD *)this + 70);
  if ( v22 == *((int ***)this + 71) )
  {
    std::vector<CreativeInventoryScreen::TabButtonWithMeta>::_M_emplace_back_aux<CreativeInventoryScreen::TabButtonWithMeta>(
      (char **)this + 69,
      &v95);
  }
  else
  {
    if ( v22 )
    {
      v23 = v96;
      v24 = v95;
      v22[2] = 0;
      v22[1] = (int *)v23;
      v25 = v97;
      *v22 = v24;
      v97 = 0;
      v22[2] = (int *)v25;
      v96 = 0;
    }
    *((_DWORD *)this + 70) = v22 + 3;
  }
  if ( v97 )
    sub_1814C0(v97);
  if ( v88 )
    sub_1814C0(v88);
  CreativeInventoryScreen::createInventoryTabButton((CreativeInventoryScreen *)&v87, (int)this, 7);
  v95 = &dword_0 + 2;
  v96 = v87;
  v97 = v88;
  if ( v88 )
  {
    v26 = v88 + 1;
    __dmb(0xFu);
    do
      v27 = __ldrex(v26);
    while ( __strex(v27 + 1, v26) );
    __dmb(0xFu);
  }
  v28 = (int **)*((_DWORD *)this + 70);
  if ( v28 == *((int ***)this + 71) )
  {
    std::vector<CreativeInventoryScreen::TabButtonWithMeta>::_M_emplace_back_aux<CreativeInventoryScreen::TabButtonWithMeta>(
      (char **)this + 69,
      &v95);
  }
  else
  {
    if ( v28 )
    {
      v29 = v96;
      v30 = v95;
      v28[2] = 0;
      v28[1] = (int *)v29;
      v31 = v97;
      *v28 = v30;
      v97 = 0;
      v28[2] = (int *)v31;
      v96 = 0;
    }
    *((_DWORD *)this + 70) = v28 + 3;
  }
  if ( v97 )
    sub_1814C0(v97);
  if ( v88 )
    sub_1814C0(v88);
  CreativeInventoryScreen::createInventoryTabButton((CreativeInventoryScreen *)&v87, (int)this, 8);
  v95 = &dword_0 + 3;
  v96 = v87;
  v97 = v88;
  if ( v88 )
  {
    v32 = v88 + 1;
    __dmb(0xFu);
    do
      v33 = __ldrex(v32);
    while ( __strex(v33 + 1, v32) );
    __dmb(0xFu);
  }
  v34 = (int **)*((_DWORD *)this + 70);
  if ( v34 == *((int ***)this + 71) )
  {
    std::vector<CreativeInventoryScreen::TabButtonWithMeta>::_M_emplace_back_aux<CreativeInventoryScreen::TabButtonWithMeta>(
      (char **)this + 69,
      &v95);
  }
  else
  {
    if ( v34 )
    {
      v35 = v96;
      v36 = v95;
      v34[2] = 0;
      v34[1] = (int *)v35;
      v37 = v97;
      *v34 = v36;
      v97 = 0;
      v34[2] = (int *)v37;
      v96 = 0;
    }
    *((_DWORD *)this + 70) = v34 + 3;
  }
  if ( v97 )
    sub_1814C0(v97);
  if ( v88 )
    sub_1814C0(v88);
  CreativeInventoryScreen::createInventoryTabButton((CreativeInventoryScreen *)&v87, (int)this, 9);
  v95 = (_DWORD *)byte_4;
  v96 = v87;
  v97 = v88;
  if ( v88 )
  {
    v38 = v88 + 1;
    __dmb(0xFu);
    do
      v39 = __ldrex(v38);
    while ( __strex(v39 + 1, v38) );
    __dmb(0xFu);
  }
  v40 = (int **)*((_DWORD *)this + 70);
  if ( v40 == *((int ***)this + 71) )
  {
    std::vector<CreativeInventoryScreen::TabButtonWithMeta>::_M_emplace_back_aux<CreativeInventoryScreen::TabButtonWithMeta>(
      (char **)this + 69,
      &v95);
  }
  else
  {
    if ( v40 )
    {
      v41 = v96;
      v42 = v95;
      v40[2] = 0;
      v40[1] = (int *)v41;
      v43 = v97;
      *v40 = v42;
      v97 = 0;
      v40[2] = (int *)v43;
      v96 = 0;
    }
    *((_DWORD *)this + 70) = v40 + 3;
  }
  if ( v97 )
    sub_1814C0(v97);
  if ( v88 )
    sub_1814C0(v88);
  v95 = &dword_FAFC44;
  v98 = 1098907648;
  v99 = 1098907648;
  v96 = 0;
  v97 = 0;
  v100 = 0;
  v101 = 0;
  v104 = 0;
  v102 = 1;
  v103 = 1;
  ((void (__fastcall *)(int **, const char *, int))loc_3AADD4)(&v95, "gui/spritesheet.png", 19);
  v44 = (MinecraftClient *)*((_DWORD *)this + 19);
  v96 = 0;
  v97 = (unsigned int *)(&dword_0 + 1);
  v104 = 1;
  v101 = 0;
  v100 = 60;
  v102 = 18;
  v103 = 18;
  v99 = 1099956224;
  v98 = 1099956224;
  if ( !MinecraftClient::useController(v44) )
  {
    v73 = (ImageWithBackground *)operator new(0xF4u);
    ImageWithBackground::ImageWithBackground(v73, 5);
    v83 = *((_DWORD *)this + 51);
    v84 = *(_DWORD *)(*((_DWORD *)this + 19) + 308);
    sub_3AC20C(&v87, "gui/spritesheet.png", v85);
    ImageWithBackground::init(v73, v84, v83, v83, v91, v92, v93, v94, v91, v92, v93, v94, 2, 2, &v87);
    sub_3AA720(v87 - 12, v86);
    v74 = *((_DWORD *)this + 51);
    *((_DWORD *)v73 + 19) = v74;
    *((_DWORD *)v73 + 20) = v74 - 1;
    ImageButton::setImageDef(v73, &v95, 0);
    v75 = (_DWORD *)operator new(0x10u);
    v76 = (unsigned int *)*((_DWORD *)this + 54);
    v75[1] = 1;
    v75[2] = 1;
    v75[3] = v73;
    *v75 = &off_427ED0;
    *((_DWORD *)this + 53) = v73;
    *((_DWORD *)this + 54) = v75;
    if ( v76 )
      sub_1814C0(v76);
  }
  v45 = *((_DWORD *)this + 69);
  v46 = *((_DWORD *)this + 70);
  *((_DWORD *)this + 72) = *(_DWORD *)(v45 + 4);
  if ( v45 != v46 )
  {
    v47 = v45;
    do
    {
      v48 = *(unsigned int **)(v47 + 8);
      v49 = *(_DWORD *)(v47 + 4);
      if ( v48 )
      {
        v50 = v48 + 1;
        __dmb(0xFu);
        do
          v51 = __ldrex(v50);
        while ( __strex(v51 + 1, v50) );
        __dmb(0xFu);
      }
      v52 = (int *)*((_DWORD *)this + 21);
      v53 = (int *)*((_DWORD *)this + 22);
      v87 = v49;
      if ( v52 == v53 )
      {
        std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)this + 20, &v87);
      }
      else
      {
        if ( v52 )
        {
          *v52 = v49;
          v52 = (int *)*((_DWORD *)this + 21);
        }
        *((_DWORD *)this + 21) = v52 + 1;
      }
      if ( v48 )
      {
        v54 = v48 + 1;
        __dmb(0xFu);
        do
          v55 = __ldrex(v54);
        while ( __strex(v55 - 1, v54) );
        __dmb(0xFu);
        if ( v55 == 1 )
        {
          (*(void (__fastcall **)(unsigned int *))(*v48 + 8))(v48);
          v68 = v48 + 2;
          __dmb(0xFu);
          do
            v69 = __ldrex(v68);
          while ( __strex(v69 - 1, v68) );
          __dmb(0xFu);
          if ( v69 == 1 )
            (*(void (__fastcall **)(unsigned int *))(*v48 + 12))(v48);
        }
      }
      v47 += 12;
    }
    while ( v46 != v47 );
  }
  if ( !MinecraftClient::useController(*((MinecraftClient **)this + 19)) )
  {
    v70 = (int *)*((_DWORD *)this + 21);
    v71 = (int *)*((_DWORD *)this + 22);
    v72 = *((_DWORD *)this + 53);
    v87 = v72;
    if ( v70 == v71 )
    {
      std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)this + 20, &v87);
    }
    else
    {
      if ( v70 )
      {
        *v70 = v72;
        v70 = (int *)*((_DWORD *)this + 21);
      }
      *((_DWORD *)this + 21) = v70 + 1;
    }
  }
  v56 = *((_DWORD *)this + 69);
  v57 = 0;
  v58 = -1431655765 * ((*((_DWORD *)this + 70) - v56) >> 2);
  v59 = v58 - 1;
  v60 = 12 * (v58 - 1);
  if ( v58 )
  {
    while ( 1 )
    {
      v61 = (int *)*((_DWORD *)this + 27);
      v62 = (int *)*((_DWORD *)this + 28);
      v63 = *(_DWORD *)(v56 + v60 + 4);
      v87 = v63;
      if ( v61 == v62 )
      {
        std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)this + 26, &v87);
      }
      else
      {
        if ( v61 )
        {
          *v61 = v63;
          v61 = (int *)*((_DWORD *)this + 27);
        }
        *((_DWORD *)this + 27) = v61 + 1;
      }
      v64 = v57 == v59;
      v60 -= 12;
      ++v57;
      if ( v64 )
        break;
      v56 = *((_DWORD *)this + 69);
    }
  }
  Screen::setPassGuiEvents((Screen *)this, 1);
  v65 = v95;
  *((_BYTE *)this + 312) = 1;
  v66 = v65 - 3;
  *((_DWORD *)this + 35) = 3;
  if ( v65 - 3 != &dword_FAFC38 )
  {
    v79 = (unsigned int *)(v65 - 1);
    __dmb(0xFu);
    do
      v80 = __ldrex(v79);
    while ( __strex(v80 - 1, v79) );
    __dmb(0xFu);
    if ( v80 <= 0 )
      operator delete(v66);
  }
  v67 = (void *)(v90 - 12);
  if ( (int *)(v90 - 12) != &dword_FAFC38 )
  {
    v77 = (unsigned int *)(v90 - 4);
    __dmb(0xFu);
    do
      v78 = __ldrex(v77);
    while ( __strex(v78 - 1, v77) );
    __dmb(0xFu);
    if ( v78 <= 0 )
      operator delete(v67);
  }
}


// ===== _ZN23CreativeInventoryScreen21populateFilteredItemsEv @ 0x248008 =====
void __fastcall CreativeInventoryScreen::populateFilteredItems(CreativeInventoryScreen *this)
{
  int v1; // r4
  int i; // r5
  int v3; // r0
  int *v4; // r0
  int *v5; // r3
  int v6; // r3
  int v7; // [sp+4h] [bp-8h] BYREF

  v1 = CreativeInventoryScreen::items;
  for ( i = dword_F9FA90; i != v1; v1 += 16 )
  {
    v6 = *(_DWORD *)(v1 + 8);
    if ( v6 )
      v3 = *(_DWORD *)(v6 + 124);
    else
      v3 = *(_DWORD *)(*(_DWORD *)(v1 + 4) + 56);
    v7 = v1;
    v4 = &CreativeInventoryScreen::filteredItems[3 * v3 - 3];
    v5 = (int *)v4[1];
    if ( v5 == (int *)v4[2] )
    {
      std::vector<ItemInstance const*>::_M_emplace_back_aux<ItemInstance const*>((void **)v4, &v7);
    }
    else
    {
      if ( v5 )
      {
        *v5 = v1;
        v5 = (int *)v4[1];
      }
      v4[1] = (int)(v5 + 1);
    }
  }
}


// ===== _ZN23CreativeInventoryScreen13populateItemsEv @ 0x248070 =====
void __fastcall CreativeInventoryScreen::populateItems(CreativeInventoryScreen *this)
{
  const ItemInstance *v1; // r4
  int v2; // r7
  int v3; // r3
  _BYTE v4[20]; // [sp+0h] [bp-14h] BYREF

  dword_F9FA90 = CreativeInventoryScreen::items;
  v1 = (const ItemInstance *)Item::creativeList;
  v2 = dword_FA0D7C;
  if ( Item::creativeList != dword_FA0D7C )
  {
    do
    {
      ItemInstance::ItemInstance((ItemInstance *)v4, v1);
      v3 = dword_F9FA90;
      this = (CreativeInventoryScreen *)dword_F9FA90;
      if ( dword_F9FA90 == dword_F9FA94 )
      {
        std::vector<ItemInstance>::_M_emplace_back_aux<ItemInstance const&>(
          (ItemInstance **)&CreativeInventoryScreen::items,
          (const ItemInstance *)v4);
      }
      else
      {
        if ( dword_F9FA90 )
        {
          this = ItemInstance::ItemInstance((ItemInstance *)dword_F9FA90, (const ItemInstance *)v4);
          v3 = dword_F9FA90;
        }
        dword_F9FA90 = v3 + 16;
      }
      v1 = (const ItemInstance *)((char *)v1 + 16);
    }
    while ( (const ItemInstance *)v2 != v1 );
  }
  CreativeInventoryScreen::populateFilteredItems(this);
}


// ===== _ZN23CreativeInventoryScreenC2Ev @ 0x2480d0 =====
// Alternative name is '_ZN23CreativeInventoryScreenC1Ev'
void __fastcall CreativeInventoryScreen::CreativeInventoryScreen(CreativeInventoryScreen *this)
{
  Screen::Screen((Screen *)this);
  *((_DWORD *)this + 51) = 24;
  *((_DWORD *)this + 52) = 2;
  *(_DWORD *)this = &off_436790;
  *((_DWORD *)this + 50) = &off_436848;
  *((_DWORD *)this + 53) = 0;
  *((_DWORD *)this + 54) = 0;
  *((_DWORD *)this + 55) = 0;
  *((_DWORD *)this + 56) = 0;
  *((_DWORD *)this + 57) = 0;
  *((_DWORD *)this + 58) = 0;
  *((_DWORD *)this + 59) = 0;
  *((_DWORD *)this + 60) = 0;
  *((_DWORD *)this + 61) = 0;
  *((_DWORD *)this + 62) = 0;
  *((_DWORD *)this + 63) = 0;
  *((_DWORD *)this + 64) = 0;
  *((_DWORD *)this + 65) = 0;
  *((_DWORD *)this + 66) = 0;
  *((_DWORD *)this + 67) = 0;
  *((_DWORD *)this + 68) = 0;
  *((_DWORD *)this + 69) = 0;
  *((_DWORD *)this + 70) = 0;
  *((_DWORD *)this + 71) = 0;
  *((_DWORD *)this + 73) = 0;
  *((_DWORD *)this + 74) = 0;
  *((_DWORD *)this + 75) = 0;
  *((_DWORD *)this + 76) = 0;
  *((_DWORD *)this + 77) = 0;
  *((_BYTE *)this + 312) = 0;
  if ( !((unsigned int)(dword_F9FA90 - CreativeInventoryScreen::items) >> 4) )
    CreativeInventoryScreen::populateItems((CreativeInventoryScreen *)0xFFFFE1A0);
}


// ===== DATA _ZTV23CreativeInventoryScreen @ 0x436788 =====
// hex: 0000000000000000e5a3210071a6210041bc2300d9782400919e2100b1002e00
// ===== DATA _ZN23CreativeInventoryScreen5itemsE_ptr @ 0x481cac =====
// hex: 8cfaf9005cfaf900ac23fa0098ce4200d4baf50008174400b8ab4200e8aa4200
// ===== DATA _ZN23CreativeInventoryScreen13filteredItemsE_ptr @ 0x481cb0 =====
// hex: 5cfaf900ac23fa0098ce4200d4baf50008174400b8ab4200e8aa420010ab4200
// ===== DATA _ZTV23CreativeInventoryScreen_ptr @ 0x4826b0 =====
// hex: 88674300c80bfa00c40bfa00d84c4300089df500049df500304b4300504b4300
// ===== DATA _ZN23CreativeInventoryScreen13filteredItemsE @ 0xf9fa5c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN23CreativeInventoryScreen5itemsE @ 0xf9fa8c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
