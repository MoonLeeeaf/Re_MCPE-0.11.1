// ===== _ZN11ChestScreen22shouldSendAllKeyStatesEv @ 0x2b0338 =====
int __fastcall ChestScreen::shouldSendAllKeyStates(ChestScreen *this)
{
  return 1;
}


// ===== _ZN11ChestScreen16onInternetUpdateEv @ 0x2b033c =====
int __fastcall ChestScreen::onInternetUpdate(ChestScreen *this)
{
  return (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 198) + 112))(*((_DWORD *)this + 198));
}


// ===== _ZN11ChestScreen9isAllowedEi @ 0x2b034c =====
int __fastcall ChestScreen::isAllowed(ChestScreen *this, int a2)
{
  return 1;
}


// ===== _ZN11ChestScreen16renderGameBehindEv @ 0x2b0358 =====
int __fastcall ChestScreen::renderGameBehind(ChestScreen *this)
{
  return 0;
}


// ===== _ZN11ChestScreen13buttonClickedEP6Button @ 0x2b2d6c =====
int __fastcall ChestScreen::buttonClicked(int this, Button *a2)
{
  if ( (Button *)(this + 212) == a2 )
    return (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)this + 40))(this, 0);
  return this;
}


// ===== _ZN11ChestScreen15handleBackEventEb @ 0x2b2d84 =====
int __fastcall ChestScreen::handleBackEvent(ChestScreen *this, int a2)
{
  int v3; // r0

  if ( a2 )
    return 0;
  v3 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 176))(*((_DWORD *)this + 19));
  (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 788))(v3);
  return 1;
}


// ===== _ZN11ChestScreen8getItemsEPKN5Touch13InventoryPaneE @ 0x2b5d30 =====
ChestScreen *__fastcall ChestScreen::getItems(ChestScreen *this, const Touch::InventoryPane *a2, int a3)
{
  int v3; // r6
  int v4; // r3
  int v7; // r4
  int v8; // r6
  int v9; // r0
  int v10; // r1
  int v11; // r2
  unsigned int v12; // r4
  char *v13; // r3
  const void *v14; // r1
  int v15; // r4
  int v17; // r8
  int v18; // r0
  int v19; // r1
  int v20; // r0
  int v21; // r1
  int v22; // r2
  unsigned int v23; // r4

  v4 = *((_DWORD *)a2 + 197);
  if ( v4 == a3 )
  {
    v3 = 0;
    v7 = 9;
  }
  else
  {
    v7 = 0;
  }
  if ( v4 == a3 )
  {
    while ( 1 )
    {
      v20 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)a2 + 19) + 156))(*((_DWORD *)a2 + 19));
      v9 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v20 + 3256) + 24))(*(_DWORD *)(v20 + 3256));
      if ( v7 >= v9 )
        break;
      v17 = *((_DWORD *)a2 + 203);
      v18 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)a2 + 19) + 156))(*((_DWORD *)a2 + 19));
      v19 = v7++;
      *(_DWORD *)(v17 + v3) = (*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(v18 + 3256) + 8))(
                                *(_DWORD *)(v18 + 3256),
                                v19);
      v3 += 4;
    }
    v21 = *((_DWORD *)a2 + 204);
    v22 = *((_DWORD *)a2 + 203);
    *(_DWORD *)this = 0;
    *((_DWORD *)this + 1) = 0;
    *((_DWORD *)this + 2) = 0;
    v23 = (v21 - v22) >> 2;
    if ( !v23 )
    {
      v13 = 0;
      goto LABEL_18;
    }
    if ( v23 < 0x40000000 )
    {
      v23 *= 4;
      v13 = (char *)operator new(v23);
LABEL_18:
      *(_DWORD *)this = v13;
      *((_DWORD *)this + 2) = &v13[v23];
      *((_DWORD *)this + 1) = v13;
      v14 = (const void *)*((_DWORD *)a2 + 203);
      v15 = (*((_DWORD *)a2 + 204) - (int)v14) >> 2;
      if ( v15 )
        goto LABEL_19;
LABEL_12:
      *((_DWORD *)this + 1) = &v13[v15];
      return this;
    }
LABEL_24:
    sub_3AC550(v9);
  }
  while ( 1 )
  {
    v9 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)a2 + 219) + 52))(*((_DWORD *)a2 + 219));
    if ( v7 >= v9 )
      break;
    v8 = *((_DWORD *)a2 + 206);
    *(_DWORD *)(v8 + 4 * v7) = (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)a2 + 219) + 64))(
                                 *((_DWORD *)a2 + 219),
                                 v7);
    ++v7;
  }
  v10 = *((_DWORD *)a2 + 207);
  v11 = *((_DWORD *)a2 + 206);
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  v12 = (v10 - v11) >> 2;
  if ( v12 )
  {
    if ( v12 >= 0x40000000 )
      goto LABEL_24;
    v12 *= 4;
    v13 = (char *)operator new(v12);
  }
  else
  {
    v13 = 0;
  }
  *(_DWORD *)this = v13;
  *((_DWORD *)this + 2) = &v13[v12];
  *((_DWORD *)this + 1) = v13;
  v14 = (const void *)*((_DWORD *)a2 + 206);
  v15 = (*((_DWORD *)a2 + 207) - (int)v14) >> 2;
  if ( !v15 )
    goto LABEL_12;
LABEL_19:
  *((_DWORD *)this + 1) = (char *)memmove(v13, v14, 4 * v15) + 4 * v15;
  return this;
}


// ===== _ZN11ChestScreenD2Ev @ 0x2b7324 =====
// Alternative name is '_ZN11ChestScreenD1Ev'
void __fastcall ChestScreen::~ChestScreen(Screen *this)
{
  int v2; // r0
  int v3; // r0
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r0
  _BYTE *v9; // r0
  void *v10; // r0
  void *v11; // r0
  void *v12; // r0
  int v13; // r3
  void *v14; // r0
  int v15; // r3
  void *v16; // r0
  int v17; // r3
  void *v18; // r0
  int v19; // r3
  void *v20; // r0
  int v21; // r3
  void *v22; // r0
  int v23; // r0
  unsigned int *v24; // r3
  int v25; // r2
  unsigned int *v26; // r3
  int v27; // r2
  unsigned int *v28; // r3
  int v29; // r2
  unsigned int *v30; // r3
  int v31; // r2
  unsigned int *v32; // r3
  int v33; // r2

  v2 = *((_DWORD *)this + 197);
  this->ext_data = (XExtData *)&off_43FBE8;
  *((_DWORD *)this + 51) = &off_43FCA0;
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  v3 = *((_DWORD *)this + 198);
  if ( v3 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 4))(v3);
  v4 = *((_DWORD *)this + 213);
  if ( v4 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 4))(v4);
  v5 = *((_DWORD *)this + 214);
  if ( v5 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
  v6 = *((_DWORD *)this + 215);
  if ( v6 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v6 + 4))(v6);
  v7 = *((_DWORD *)this + 216);
  if ( v7 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v7 + 4))(v7);
  v8 = *((_DWORD *)this + 217);
  if ( v8 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v8 + 4))(v8);
  v9 = (_BYTE *)*((_DWORD *)this + 219);
  if ( v9[56] )
    (*(void (__fastcall **)(_BYTE *))(*(_DWORD *)v9 + 4))(v9);
  v10 = (void *)*((_DWORD *)this + 221);
  if ( v10 )
    operator delete(v10);
  v11 = (void *)*((_DWORD *)this + 206);
  if ( v11 )
    operator delete(v11);
  v12 = (void *)*((_DWORD *)this + 203);
  if ( v12 )
    operator delete(v12);
  v13 = *((_DWORD *)this + 193);
  v14 = (void *)(v13 - 12);
  *((_DWORD *)this + 154) = &off_428730;
  if ( (int *)(v13 - 12) != &dword_FAFC38 )
  {
    v32 = (unsigned int *)(v13 - 4);
    __dmb(0xFu);
    do
      v33 = __ldrex(v32);
    while ( __strex(v33 - 1, v32) );
    __dmb(0xFu);
    if ( v33 <= 0 )
      operator delete(v14);
  }
  GuiElement::~GuiElement((GuiElement *)((char *)this + 616));
  v15 = *((_DWORD *)this + 150);
  *((_DWORD *)this + 111) = &off_428730;
  v16 = (void *)(v15 - 12);
  if ( (int *)(v15 - 12) != &dword_FAFC38 )
  {
    v30 = (unsigned int *)(v15 - 4);
    __dmb(0xFu);
    do
      v31 = __ldrex(v30);
    while ( __strex(v31 - 1, v30) );
    __dmb(0xFu);
    if ( v31 <= 0 )
      operator delete(v16);
  }
  GuiElement::~GuiElement((GuiElement *)((char *)this + 444));
  v17 = *((_DWORD *)this + 95);
  v18 = (void *)(v17 - 12);
  *((_DWORD *)this + 53) = &off_43E3A8;
  if ( (int *)(v17 - 12) != &dword_FAFC38 )
  {
    v28 = (unsigned int *)(v17 - 4);
    __dmb(0xFu);
    do
      v29 = __ldrex(v28);
    while ( __strex(v29 - 1, v28) );
    __dmb(0xFu);
    if ( v29 <= 0 )
      operator delete(v18);
  }
  v19 = *((_DWORD *)this + 92);
  *((_DWORD *)this + 53) = &off_428730;
  v20 = (void *)(v19 - 12);
  if ( (int *)(v19 - 12) != &dword_FAFC38 )
  {
    v26 = (unsigned int *)(v19 - 4);
    __dmb(0xFu);
    do
      v27 = __ldrex(v26);
    while ( __strex(v27 - 1, v26) );
    __dmb(0xFu);
    if ( v27 <= 0 )
      operator delete(v20);
  }
  GuiElement::~GuiElement((GuiElement *)((char *)this + 212));
  v21 = *((_DWORD *)this + 52);
  v22 = (void *)(v21 - 12);
  if ( (int *)(v21 - 12) != &dword_FAFC38 )
  {
    v24 = (unsigned int *)(v21 - 4);
    __dmb(0xFu);
    do
      v25 = __ldrex(v24);
    while ( __strex(v25 - 1, v24) );
    __dmb(0xFu);
    if ( v25 <= 0 )
      operator delete(v22);
  }
  v23 = *((_DWORD *)this + 50);
  *((_DWORD *)this + 51) = &off_434898;
  this->ext_data = (XExtData *)&off_43D550;
  if ( v23 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v23 + 4))(v23);
  *((_DWORD *)this + 50) = 0;
  Screen::~Screen(this);
}


// ===== _ZN11ChestScreenD0Ev @ 0x2b7558 =====
void __fastcall ChestScreen::~ChestScreen(Screen *this)
{
  ChestScreen::~ChestScreen(this);
  operator delete(this);
}


// ===== _ZN11ChestScreen10keyPressedEi @ 0x2bcc4c =====
int __fastcall ChestScreen::keyPressed(MinecraftClient **this, int a2)
{
  int v4; // r2
  int result; // r0

  v4 = *(_DWORD *)(MinecraftClient::getOptions(*(this + 19)) + 160);
  if ( v4 != a2 )
    return Screen::keyPressed((Screen *)this, a2);
  if ( Keyboard::_states[v4] == 1 )
  {
    result = getTimeMs();
    dword_F5A280 = result;
  }
  else
  {
    if ( *((_BYTE *)this + 848) )
      result = Touch::InventoryPane::onSelectItem(*(this + 197));
    else
      result = Touch::InventoryPane::onSelectItem(*(this + 198));
    dword_F5A280 = -1;
  }
  return result;
}


// ===== _ZN11ChestScreenC1EP6PlayerP15ChestTileEntity @ 0x2c89c8 =====
// Alternative name is '_ZN11ChestScreenC2EP6PlayerP15ChestTileEntity'
void __fastcall ChestScreen::ChestScreen(ChestScreen *this, Player *a2, ChestTileEntity *a3)
{
  ContainerMenu *v6; // r0
  Container *v7; // r2
  ContainerMenu *v8; // r7
  int v9; // r3
  void *v10; // r0
  void *v11; // r0
  const char *v12; // r1
  void *v13; // r0
  unsigned int *v14; // r3
  int v15; // r2
  unsigned int *v16; // r3
  int v17; // r2
  unsigned int *v18; // r3
  int v19; // r2
  _BYTE v20[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v21[2]; // [sp+Ch] [bp-8h] BYREF

  v6 = (ContainerMenu *)operator new(0x30u);
  v7 = (ChestTileEntity *)((char *)a3 + 96);
  v8 = v6;
  if ( !a3 )
    v7 = 0;
  ContainerMenu::ContainerMenu(v6, a2, v7, *((_DWORD *)a3 + 13));
  v9 = *((_DWORD *)a3 + 37);
  *((_DWORD *)v8 + 10) = a3;
  *((_DWORD *)v8 + 11) = -1;
  *(_DWORD *)v8 = &off_4378D0;
  if ( v9 )
    *((_DWORD *)v8 + 11) = *(_DWORD *)(v9 + 52);
  Screen::Screen((Screen *)this);
  *((_DWORD *)this + 50) = v8;
  *(_DWORD *)this = &off_43FBE8;
  *((_DWORD *)this + 51) = &off_43FCA0;
  *((_DWORD *)this + 52) = &dword_FAFC44;
  sub_3AC20C(v21, byte_3DA938, v20);
  ImageButton::ImageButton((int)this + 212, 4, v21);
  v10 = (void *)(v21[0] - 12);
  if ( (int *)(v21[0] - 12) != &dword_FAFC38 )
  {
    v14 = (unsigned int *)(v21[0] - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v10);
  }
  sub_3AC20C(v21, "chestScreen.header.player", v20);
  Touch::THeader::THeader((int)this + 444, 5, v21);
  v11 = (void *)(v21[0] - 12);
  if ( (int *)(v21[0] - 12) != &dword_FAFC38 )
  {
    v18 = (unsigned int *)(v21[0] - 4);
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 <= 0 )
      operator delete(v11);
  }
  if ( *((_DWORD *)a3 + 37) )
    v12 = "chestScreen.header.large";
  else
    v12 = "chestScreen.header.small";
  sub_3AC20C(v21, v12, v20);
  Touch::THeader::THeader((int)this + 616, 6, v21);
  v13 = (void *)(v21[0] - 12);
  if ( (int *)(v21[0] - 12) != &dword_FAFC38 )
  {
    v16 = (unsigned int *)(v21[0] - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v13);
  }
  *((_DWORD *)this + 218) = a2;
  *((_DWORD *)this + 219) = a3;
  *((_DWORD *)this + 197) = 0;
  *((_DWORD *)this + 198) = 0;
  *((_DWORD *)this + 199) = 0;
  *((_DWORD *)this + 200) = 0;
  *((_DWORD *)this + 203) = 0;
  *((_DWORD *)this + 204) = 0;
  *((_DWORD *)this + 205) = 0;
  *((_DWORD *)this + 227) = 1064366322;
  *((_DWORD *)this + 228) = 1064366322;
  *((_DWORD *)this + 229) = 1064366322;
  *((_DWORD *)this + 206) = 0;
  *((_DWORD *)this + 230) = 1065353216;
  *((_DWORD *)this + 207) = 0;
  *((_DWORD *)this + 208) = 0;
  *((_BYTE *)this + 836) = 0;
  *((_DWORD *)this + 210) = 0;
  *((_DWORD *)this + 211) = 0;
  *((_DWORD *)this + 213) = 0;
  *((_DWORD *)this + 214) = 0;
  *((_DWORD *)this + 215) = 0;
  *((_DWORD *)this + 216) = 0;
  *((_BYTE *)this + 880) = 0;
  *((_DWORD *)this + 221) = 0;
  *((_DWORD *)this + 222) = 0;
  *((_DWORD *)this + 223) = 0;
  *((_DWORD *)this + 201) = 1;
  *((_DWORD *)this + 202) = 1;
  *((_BYTE *)this + 848) = 1;
  *((_DWORD *)this + 224) = 10;
  *((_DWORD *)this + 225) = 6;
  *((_DWORD *)this + 226) = 100;
  *((_DWORD *)this + 231) = 1053214408;
  *((_DWORD *)this + 239) = 1065353216;
  *((float *)this + 240) = 24.0;
  *((_DWORD *)this + 232) = 1051372203;
  *((_DWORD *)this + 233) = 1051766961;
  *((_DWORD *)this + 234) = 1061208258;
  *((_DWORD *)this + 238) = 1061208258;
  *((_DWORD *)this + 235) = 1059760811;
  *((_DWORD *)this + 236) = 1059760811;
  *((_DWORD *)this + 237) = 1059760811;
  *((_DWORD *)this + 241) = 26;
}


// ===== _ZN11ChestScreen16handleRenderPaneEPN5Touch13InventoryPaneER11Tessellatoriif @ 0x2c8c60 =====
int __fastcall ChestScreen::handleRenderPane(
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
             *(this + 217),
             a3,
             (float)(*((_DWORD *)a2 + 167) - 1),
             (float)(*((_DWORD *)a2 + 168) - 1));
  }
  return result;
}


// ===== _ZN11ChestScreen14drawSlotItemAtER11TessellatorPK12ItemInstanceiib @ 0x2c8cb8 =====
void __fastcall ChestScreen::drawSlotItemAt(
        NinePatchLayer **this,
        Tessellator *a2,
        const ItemInstance *a3,
        int a4,
        int a5,
        bool a6)
{
  float v6; // s17
  float v10; // s16
  ItemRenderer *v11; // r0
  Gui *Gui; // r0

  v6 = (float)a4;
  v10 = (float)a5;
  NinePatchLayer::draw(*(this + 214), a2, (float)a4, (float)a5);
  if ( a6 )
    NinePatchLayer::draw(*(this + 216), a2, v6 - 2.0, v10 - 2.0);
  if ( a3 )
  {
    if ( !ItemInstance::isNull(a3) )
    {
      v11 = (ItemRenderer *)ItemRenderer::singleton(0);
      ItemRenderer::renderGuiItemNew(v11, *((Textures **)*(this + 19) + 77), a3, 0, v6 + 7.0, v10 + 8.0, 1.0, 1.0, 1.0);
      Gui = (Gui *)MinecraftClient::getGui(*(this + 19));
      Gui::renderSlotText(Gui, a3, COERCE_INT(v6 + 3.0), v10 + 3.0, 1, 1, 0);
    }
  }
}


// ===== _ZN11ChestScreen21updateSelectedIndexesEN10Controller14StickDirectionE @ 0x2c8d80 =====
int __fastcall ChestScreen::updateSelectedIndexes(int result, int a2)
{
  int v2; // r4
  int v4; // r6
  int Columns; // r7
  int v6; // r8
  int v7; // r5
  unsigned __int8 v8; // r1
  int v9; // r6
  int v10; // r1
  ScrollingPane *v11; // r0
  int v12; // r5
  int v13; // r1
  ScrollingPane *v14; // r0
  signed int v15; // r6
  int v16; // r0
  unsigned int v17; // r6
  int v18; // r3

  v2 = result;
  if ( a2 )
  {
    v4 = *(_DWORD *)(result + 840);
    if ( *(_BYTE *)(result + 848) )
    {
      Columns = ScrollingPane::getColumns(*(ScrollingPane **)(result + 788));
    }
    else
    {
      v4 = *(_DWORD *)(result + 844);
      Columns = ScrollingPane::getColumns(*(ScrollingPane **)(result + 792));
    }
    v6 = (v4 / Columns) & ~((v4 / Columns) >> 31);
    switch ( a2 )
    {
      case 1:
        v7 = -Columns;
        goto LABEL_8;
      case 2:
        v15 = v4 + 1;
        v7 = 1;
        v16 = (v15 / Columns) & ~((v15 / Columns) >> 31);
        goto LABEL_16;
      case 3:
        v7 = Columns;
LABEL_8:
        if ( abs32(v7) != 1 )
          goto LABEL_9;
        v17 = (unsigned int)(v4 + v7) >> 31;
        if ( !v6 && !v17 )
          goto LABEL_9;
        v16 = 0;
        goto LABEL_30;
      case 4:
        v15 = v4 - 1;
        v7 = -1;
        v16 = (v15 / Columns) & ~((v15 / Columns) >> 31);
LABEL_16:
        v17 = (unsigned int)v15 >> 31;
        if ( v6 == v16 )
          v18 = v17;
        else
          v18 = v17 | 1;
        if ( v18 )
        {
          if ( v6 >= v16 )
          {
LABEL_30:
            if ( v6 > v16 )
              v17 |= 1u;
            v8 = *(_BYTE *)(v2 + 848);
            if ( v17 )
            {
              v7 = 0;
              if ( !*(_BYTE *)(v2 + 848) )
              {
                v8 = v17;
                *(_BYTE *)(v2 + 848) = 1;
                v7 = 0;
                *(_DWORD *)(v2 + 840) = Columns + v6 * Columns - 1;
              }
            }
          }
          else
          {
            v8 = *(_BYTE *)(v2 + 848);
            v7 = v8;
            if ( v8 )
            {
              if ( ScrollingPane::getRows(*(ScrollingPane **)(v2 + 792)) <= v6 )
              {
LABEL_26:
                v8 = *(_BYTE *)(v2 + 848);
                v7 = 0;
              }
              else
              {
                v7 = 0;
                *(_BYTE *)(v2 + 848) = 0;
                v8 = 0;
                *(_DWORD *)(v2 + 844) = v6 * Columns;
              }
            }
          }
        }
        else
        {
LABEL_9:
          v8 = *(_BYTE *)(v2 + 848);
        }
        ScrollingPane::setRenderSelected(*(ScrollingPane **)(v2 + 788), v8);
        ScrollingPane::setRenderSelected(*(ScrollingPane **)(v2 + 792), *(_BYTE *)(v2 + 848) != 1);
        v9 = *(_DWORD *)(v2 + 840) + v7;
        v10 = ScrollingPane::getNumItems(*(ScrollingPane **)(v2 + 788)) - 1;
        v11 = *(ScrollingPane **)(v2 + 788);
        if ( v9 <= v10 )
          v10 = v9 & ~(v9 >> 31);
        *(_DWORD *)(v2 + 840) = v10;
        ScrollingPane::onNavigate(v11, v10);
        v12 = v7 + *(_DWORD *)(v2 + 844);
        v13 = ScrollingPane::getNumItems(*(ScrollingPane **)(v2 + 792)) - 1;
        v14 = *(ScrollingPane **)(v2 + 792);
        if ( v12 <= v13 )
          v13 = v12 & ~(v12 >> 31);
        *(_DWORD *)(v2 + 844) = v13;
        result = ScrollingPane::onNavigate(v14, v13);
        break;
      default:
        goto LABEL_26;
    }
  }
  return result;
}


// ===== _ZN11ChestScreen26controllerDirectionChangedEiN10Controller14StickDirectionE @ 0x2c8ef0 =====
int __fastcall ChestScreen::controllerDirectionChanged(int result, int a2, int a3)
{
  if ( *(_DWORD *)(result + 788) )
  {
    if ( *(_DWORD *)(result + 792) )
      return ChestScreen::updateSelectedIndexes(result, a3);
  }
  return result;
}


// ===== _ZN11ChestScreen23controllerDirectionHeldEiN10Controller14StickDirectionE @ 0x2c8f10 =====
int __fastcall ChestScreen::controllerDirectionHeld(int result, int a2, int a3)
{
  if ( *(_DWORD *)(result + 788) )
  {
    if ( *(_DWORD *)(result + 792) )
      return ChestScreen::updateSelectedIndexes(result, a3);
  }
  return result;
}


// ===== _ZN11ChestScreen13handleAddItemEP16FillingContainerS1_i @ 0x2d31c0 =====
bool __fastcall ChestScreen::handleAddItem(ChestScreen *this, FillingContainer *a2, FillingContainer *a3, int a4)
{
  FillingContainer *v5; // r11
  ItemInstance *v7; // r0
  FillingContainer *v8; // r3
  ItemInstance *v9; // r5
  float v10; // r7
  int v11; // r8
  char v12; // r2
  int v13; // r3
  _BOOL4 v14; // r9
  int v15; // r10
  int v16; // r0
  int v18; // r2
  void (__fastcall *v19)(ItemInstance **, ChestScreen *, _DWORD); // r12
  const ItemInstance *v20; // r2
  int v21; // r8
  int v22; // r0
  void **v23; // r1
  char *v24; // r0
  unsigned int v25; // r8
  __int64 v26; // r0
  void *v27; // r2
  int v28; // r11
  int v29; // r9
  int v30; // r2
  int v31; // r3
  float v32; // r2
  int v33; // r1
  const ItemInstance *v34; // r1
  int PacketSender; // r0
  char v36; // [sp+4h] [bp-F8h]
  int v37; // [sp+4h] [bp-F8h]
  _BOOL4 v38; // [sp+8h] [bp-F4h]
  _DWORD *v39; // [sp+10h] [bp-ECh]
  int v40; // [sp+18h] [bp-E4h]
  _BOOL4 v41; // [sp+24h] [bp-D8h]
  FillingContainer *v42; // [sp+28h] [bp-D4h]
  int v43; // [sp+30h] [bp-CCh] BYREF
  void *v44; // [sp+38h] [bp-C4h]
  void *v45; // [sp+3Ch] [bp-C0h] BYREF
  void **v46; // [sp+40h] [bp-BCh]
  void **v47; // [sp+44h] [bp-B8h]
  ItemInstance *v48[3]; // [sp+48h] [bp-B4h] BYREF
  _BYTE v49[16]; // [sp+54h] [bp-A8h] BYREF
  _BYTE v50[16]; // [sp+64h] [bp-98h] BYREF
  float v51; // [sp+80h] [bp-7Ch]
  int v52; // [sp+84h] [bp-78h]
  int v53; // [sp+98h] [bp-64h]
  int v54; // [sp+9Ch] [bp-60h]
  _DWORD v55[3]; // [sp+A4h] [bp-58h] BYREF
  char v56; // [sp+B1h] [bp-4Bh]
  char v57; // [sp+B2h] [bp-4Ah]
  __int16 v58; // [sp+B4h] [bp-48h]
  char v59[16]; // [sp+B8h] [bp-44h] BYREF
  void *v60[3]; // [sp+C8h] [bp-34h] BYREF
  unsigned __int8 v61; // [sp+D4h] [bp-28h]
  char v62; // [sp+D5h] [bp-27h]
  char v63; // [sp+D6h] [bp-26h]
  __int64 v64; // [sp+D8h] [bp-24h] BYREF
  float v65; // [sp+E0h] [bp-1Ch]
  int v66; // [sp+E4h] [bp-18h]
  int v67; // [sp+E8h] [bp-14h]
  int v68; // [sp+ECh] [bp-10h]
  float v69; // [sp+F0h] [bp-Ch]

  v5 = a2;
  v40 = FillingContainer::getLinkedSlotsCount(a2) + a4;
  v7 = (ItemInstance *)(*(int (__fastcall **)(FillingContainer *, int))(*(_DWORD *)v5 + 8))(v5, v40);
  v8 = (FillingContainer *)*((_DWORD *)this + 219);
  v9 = v7;
  if ( v8 )
    v8 = (FillingContainer *)((char *)v8 + 96);
  v10 = *((float *)this + 197);
  v38 = v8 == v5;
  v39 = (_DWORD *)*((_DWORD *)this + 198);
  if ( v8 != v5 )
  {
    v10 = *((float *)this + 198);
    v39 = (_DWORD *)*((_DWORD *)this + 197);
  }
  if ( !v7 )
    goto LABEL_23;
  if ( ItemInstance::isNull(v7) )
  {
    if ( ItemInstance::isNull(v9) )
      goto LABEL_23;
    goto LABEL_9;
  }
  v11 = dword_F5A284 * *(unsigned __int8 *)v9 / 100;
  if ( !ItemInstance::isNull(v9) && (!v11 || dword_F5A288 <= 199) )
  {
LABEL_9:
    v12 = 1;
    v11 = 1;
    goto LABEL_10;
  }
  if ( v11 <= 0 )
  {
LABEL_23:
    v14 = 0;
    goto LABEL_24;
  }
  v12 = v11;
LABEL_10:
  v36 = v12;
  ItemInstance::ItemInstance((ItemInstance *)v49, v9);
  v13 = *(_DWORD *)this;
  v49[0] = v36;
  (*(void (__fastcall **)(void **, ChestScreen *, float))(v13 + 172))(v60, this, COERCE_FLOAT(LODWORD(v10)));
  ItemDiffer::ItemDiffer(&v43, (int *)v60);
  if ( v60[0] )
    operator delete(v60[0]);
  (*(void (__fastcall **)(FillingContainer *, _BYTE *))(*(_DWORD *)a3 + 44))(a3, v49);
  v14 = v49[0] != v11;
  if ( v49[0] == v11 )
    goto LABEL_13;
  ItemInstance::remove(v9, v11 - v49[0]);
  v18 = *(_DWORD *)this;
  v45 = 0;
  v19 = *(void (__fastcall **)(ItemInstance **, ChestScreen *, _DWORD))(v18 + 172);
  v46 = 0;
  v47 = 0;
  v19(v48, this, LODWORD(v10));
  v20 = v48[0];
  v21 = (v48[1] - v48[0]) >> 2;
  if ( v21 < v43 )
    v21 = v43;
  v60[0] = 0;
  if ( v21 > 0 )
  {
    v22 = 0;
    while ( 1 )
    {
      if ( ItemInstance::matchesNulls(
             (ItemInstance *)((char *)v44 + 16 * v22),
             *((const ItemInstance **)v20 + v22),
             v20) )
      {
        goto LABEL_32;
      }
      v23 = v46 + 1;
      if ( v46 == v47 )
        break;
      v24 = (char *)v60[0];
      if ( v46 )
      {
        *v46 = v60[0];
        v24 = (char *)v60[0];
      }
      v22 = (int)(v24 + 1);
      v46 = v23;
      v60[0] = (void *)v22;
      if ( v21 <= v22 )
        goto LABEL_39;
LABEL_33:
      v20 = v48[0];
    }
    std::vector<int>::_M_emplace_back_aux<int const&>(&v45, (int *)v60);
LABEL_32:
    v22 = (int)v60[0] + 1;
    v60[0] = (void *)v22;
    if ( v21 <= v22 )
      goto LABEL_39;
    goto LABEL_33;
  }
LABEL_39:
  ScrollingPane::getGridItemFor_slow(*(float *)&v39);
  if ( (unsigned int)((char *)v46 - (_BYTE *)v45) >> 2 )
  {
    v25 = 0;
    v41 = v14;
    v42 = v5;
    do
    {
      ItemInstance::ItemInstance((ItemInstance *)v60);
      LODWORD(v26) = getTimeS();
      v64 = v26;
      HIDWORD(v26) = *((_DWORD *)v9 + 1);
      v27 = (void *)*((_DWORD *)v9 + 2);
      v60[0] = *(void **)v9;
      v60[1] = (void *)HIDWORD(v26);
      v60[2] = v27;
      v61 = *((_BYTE *)v9 + 12);
      v28 = *((_DWORD *)v45 + v25);
      v65 = v51;
      v66 = v52;
      ScrollingPane::getGridItemFor_slow(v10);
      v29 = *((_DWORD *)this + 222);
      v30 = *((_DWORD *)this + 223);
      v69 = v10;
      v67 = v53;
      v68 = v54;
      if ( v29 == v30 )
      {
        std::vector<FlyingItem>::_M_emplace_back_aux<FlyingItem const&>((ItemInstance **)this + 221, (int)v60);
      }
      else
      {
        v31 = v29;
        if ( v29 )
        {
          ItemInstance::ItemInstance((ItemInstance *)v29, (const ItemInstance *)v60);
          v32 = v69;
          v31 = *((_DWORD *)this + 222);
          *(_QWORD *)(v29 + 16) = v64;
          *(float *)(v29 + 24) = v65;
          *(_DWORD *)(v29 + 28) = v66;
          *(_DWORD *)(v29 + 32) = v67;
          v33 = v68;
          *(float *)(v29 + 40) = v32;
          *(_DWORD *)(v29 + 36) = v33;
        }
        *((_DWORD *)this + 222) = v31 + 48;
      }
      if ( !v38 && *(_BYTE *)(*(_DWORD *)(*((_DWORD *)this + 19) + 244) + 12) )
      {
        v34 = (const ItemInstance *)*((_DWORD *)v48[0] + v28);
        if ( v34 )
          ItemInstance::ItemInstance((ItemInstance *)v50, v34);
        else
          ItemInstance::ItemInstance((ItemInstance *)v50);
        v37 = *(_DWORD *)(*((_DWORD *)this + 50) + 4);
        Packet::Packet((Packet *)v55);
        v57 = v37;
        v56 = 0;
        v55[0] = &off_42D110;
        v58 = v28;
        ItemInstance::ItemInstance((ItemInstance *)v59, (const ItemInstance *)v50);
        PacketSender = Minecraft::getPacketSender(*((Minecraft **)this + 19));
        (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)PacketSender + 8))(PacketSender, v55);
      }
      ++v25;
    }
    while ( v25 < ((char *)v46 - (_BYTE *)v45) >> 2 );
    v14 = v41;
    v5 = v42;
  }
  (*(void (__fastcall **)(_DWORD *))(*v39 + 112))(v39);
  TileEntity::setChanged(*((_DWORD *)this + 219));
  if ( v48[0] )
    operator delete(v48[0]);
  if ( v45 )
    operator delete(v45);
LABEL_13:
  if ( v38 )
  {
    if ( *(_BYTE *)v9 )
      ItemInstance::ItemInstance((ItemInstance *)v55, v9);
    else
      ItemInstance::ItemInstance((ItemInstance *)v55);
    v15 = *(_DWORD *)(*((_DWORD *)this + 50) + 4);
    Packet::Packet((Packet *)v60);
    v62 = 0;
    v60[0] = &off_42D110;
    LOWORD(v64) = v40;
    v63 = v15;
    ItemInstance::ItemInstance((ItemInstance *)((char *)&v64 + 4), (const ItemInstance *)v55);
    v16 = Minecraft::getPacketSender(*((Minecraft **)this + 19));
    (*(void (__fastcall **)(int, void **))(*(_DWORD *)v16 + 8))(v16, v60);
  }
  if ( !*(_BYTE *)v9 )
    (*(void (__fastcall **)(FillingContainer *, int))(*(_DWORD *)v5 + 52))(v5, v40);
  if ( v44 )
    operator delete[](v44);
LABEL_24:
  *(_DWORD *)(LODWORD(v10) + 708) = -1;
  v39[177] = -1;
  return v14;
}


// ===== _ZN11ChestScreen7addItemEPKN5Touch13InventoryPaneEi @ 0x2d3588 =====
bool __fastcall ChestScreen::addItem(ChestScreen *this, const Touch::InventoryPane *a2, int a3)
{
  FillingContainer *v5; // r5
  FillingContainer *v6; // r2
  int v8; // r0

  if ( *((const Touch::InventoryPane **)this + 197) == a2 )
  {
    v8 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 156))(*((_DWORD *)this + 19));
    v6 = (FillingContainer *)*((_DWORD *)this + 219);
    v5 = *(FillingContainer **)(v8 + 3256);
    if ( v6 )
      v6 = (FillingContainer *)((char *)v6 + 96);
  }
  else
  {
    v5 = (FillingContainer *)*((_DWORD *)this + 219);
    if ( v5 )
      v5 = (FillingContainer *)((char *)v5 + 96);
    v6 = *(FillingContainer **)((*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 156))(*((_DWORD *)this + 19))
                              + 3256);
  }
  return ChestScreen::handleAddItem(this, v5, v6, a3);
}


// ===== _ZN11ChestScreen29handleBulkItemMovementRequestEPN5Touch13InventoryPaneE @ 0x2d3798 =====
void __fastcall ChestScreen::handleBulkItemMovementRequest(ChestScreen *this, Touch::InventoryPane *a2)
{
  MinecraftClient *v4; // r0
  int TimeMs; // r0
  int v6; // r1
  int v7; // r3
  int v8; // r0
  FillingContainer *v9; // r6
  int LinkedSlotsCount; // r0
  ItemInstance *v11; // r0
  ItemInstance *v12; // r6
  float v13; // s13
  int v14; // r1
  float v15; // s15
  float v16; // s13
  bool v17; // fzf
  bool v18; // fnf
  int v19; // r4
  int v20; // r3
  int v21; // r1
  int v22; // [sp+0h] [bp-10h] BYREF
  int v23; // [sp+4h] [bp-Ch] BYREF
  int v24; // [sp+8h] [bp-8h] BYREF
  int v25; // [sp+Ch] [bp-4h]

  if ( a2 )
  {
    v4 = (MinecraftClient *)*((_DWORD *)this + 19);
    *((_DWORD *)a2 + 177) = -1;
    v23 = -1;
    if ( MinecraftClient::useController(v4) )
    {
      if ( dword_F5A280 < 0 )
      {
        dword_F5A288 = -1;
        return;
      }
      TimeMs = getTimeMs();
      v6 = *((_DWORD *)this + 210);
      v7 = *((_DWORD *)this + 211);
      if ( *((_BYTE *)this + 848) )
        v7 = *((_DWORD *)this + 210);
      v23 = v7;
      v8 = TimeMs - dword_F5A280;
      dword_F5A288 = v8;
    }
    else
    {
      if ( !ScrollingPane::queryHoldTime(a2, &v23, &v22) )
        return;
      v8 = v22;
      dword_F5A288 = v22;
    }
    if ( v8 >= 0 )
    {
      if ( *((Touch::InventoryPane **)this + 197) == a2 )
      {
        v9 = *(FillingContainer **)((*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 19) + 156))(
                                      *((_DWORD *)this + 19),
                                      v6)
                                  + 3256);
      }
      else
      {
        v9 = (FillingContainer *)*((_DWORD *)this + 219);
        if ( v9 )
          v9 = (FillingContainer *)((char *)v9 + 96);
      }
      LinkedSlotsCount = FillingContainer::getLinkedSlotsCount(v9);
      v11 = (ItemInstance *)(*(int (__fastcall **)(FillingContainer *, int))(*(_DWORD *)v9 + 8))(
                              v9,
                              v23 + LinkedSlotsCount);
      v12 = v11;
      if ( v11 )
      {
        if ( !ItemInstance::isNull(v11) )
        {
          v13 = (float)(10 * *(unsigned __int8 *)v12 + 700);
          if ( *(unsigned __int8 *)v12 > 1u )
          {
            *((_DWORD *)a2 + 176) = 1;
            v14 = dword_F5A288 - 200;
            *((_DWORD *)a2 + 177) = v23;
            v15 = (float)v14 / v13;
            v16 = v15 * 100.0;
            v17 = (float)(v15 * 100.0) == 100.0;
            v18 = (float)(v15 * 100.0) < 100.0;
            if ( v15 < 0.0 )
              v15 = 0.0;
            *((float *)a2 + 178) = v15;
            if ( !v18 && !v17 )
            {
              dword_F5A284 = 100;
LABEL_25:
              (*(void (__fastcall **)(ChestScreen *, Touch::InventoryPane *))(*(_DWORD *)this + 164))(this, a2);
              v19 = *(_DWORD *)(MinecraftClient::getOptions(*((MinecraftClient **)this + 19)) + 160);
              if ( Keyboard::_states[v19] == 1 )
              {
                LOBYTE(v25) = v19;
                v24 = 0;
                v20 = dword_FA5784;
                if ( dword_FA5784 == dword_FA5788 )
                {
                  std::vector<KeyboardAction>::_M_emplace_back_aux<KeyboardAction>((void **)&Keyboard::_inputs, &v24);
                }
                else
                {
                  if ( dword_FA5784 )
                  {
                    v21 = v25;
                    *(_DWORD *)dword_FA5784 = v24;
                    *(_DWORD *)(v20 + 4) = v21;
                  }
                  dword_FA5784 = v20 + 8;
                }
                Keyboard::_states[(unsigned __int8)v19] = 0;
              }
              return;
            }
            if ( v16 <= 0.0 )
            {
              dword_F5A284 = 0;
              return;
            }
            dword_F5A284 = (int)v16;
            if ( (int)v16 > 99 )
              goto LABEL_25;
          }
        }
      }
    }
  }
}


// ===== _ZN11ChestScreen6renderEiif @ 0x2d3958 =====
void __fastcall ChestScreen::render(NinePatchLayer **this, int a2, int a3, float a4)
{
  MinecraftClient *v8; // r0
  Touch::InventoryPane *v9; // r1
  double v10; // r0
  int v11; // r4
  int v12; // r3
  int v13; // r6
  double v14; // d8
  unsigned int v15; // r7
  int v16; // r4
  float v17; // s14
  float v18; // s20
  float v19; // s19
  float v20; // s14
  float v21; // s26
  float v22; // s25
  ItemRenderer *v23; // r0
  ItemInstance *v24; // r11
  ItemInstance *v25; // r3
  int v26; // r2
  int v27; // r3
  int v28; // r2
  _DWORD *v29; // r6
  int v30; // r7
  int v31; // s16
  char *v32; // r0
  Font *v33; // r10
  _DWORD *v34; // r11
  int v35; // s17
  int LineLength; // r0
  int v37; // s16
  int v38; // r10
  char *v39; // r0
  void *v40; // r0
  int v41; // r5
  char *v42; // r0
  unsigned int *v43; // r3
  int v44; // r2
  unsigned int *v45; // r3
  int v46; // r2
  unsigned int *v47; // r3
  int v48; // r2
  unsigned int *v49; // r3
  int v50; // r2
  _BYTE v51[4]; // [sp+20h] [bp-24h] BYREF
  _BYTE v52[4]; // [sp+24h] [bp-20h] BYREF
  _BYTE v53[4]; // [sp+28h] [bp-1Ch] BYREF
  int v54; // [sp+2Ch] [bp-18h] BYREF
  char *v55; // [sp+30h] [bp-14h] BYREF
  void *v56; // [sp+34h] [bp-10h] BYREF
  ItemInstance *v57; // [sp+38h] [bp-Ch]
  ItemInstance *v58; // [sp+3Ch] [bp-8h]

  if ( (dword_FA2544 & 1) == 0 && _cxa_guard_acquire(&dword_FA2544) )
  {
    StopwatchNLast::StopwatchNLast((StopwatchNLast *)&unk_FA2548, 5);
    _cxa_guard_release(&dword_FA2544);
    sub_368904(&unk_FA2548, (void (*)(void *))StopwatchNLast::~StopwatchNLast);
  }
  NinePatchLayer::draw(*(this + 213), (Tessellator *)Tessellator::instance, 0.0, 0.0);
  Screen::render((Screen *)this, a2, a3, a4);
  v8 = *(this + 19);
  dword_F5A288 = -1;
  if ( MinecraftClient::useController(v8) )
  {
    if ( *((_BYTE *)this + 848) )
      v9 = *(this + 197);
    else
      v9 = *(this + 198);
    ChestScreen::handleBulkItemMovementRequest((ChestScreen *)this, v9);
  }
  if ( !MinecraftClient::useController(*(this + 19)) )
    ChestScreen::handleBulkItemMovementRequest((ChestScreen *)this, *(this + 197));
  ChestScreen::handleRenderPane(this, *(this + 197), (Tessellator *)Tessellator::instance, a2, a3, a4);
  if ( !MinecraftClient::useController(*(this + 19)) )
    ChestScreen::handleBulkItemMovementRequest((ChestScreen *)this, *(this + 198));
  ChestScreen::handleRenderPane(this, *(this + 198), (Tessellator *)Tessellator::instance, a2, a3, a4);
  LODWORD(v10) = getTimeS();
  v11 = (int)*(this + 221);
  v12 = (int)*(this + 222);
  v13 = 0;
  v56 = 0;
  v57 = 0;
  v58 = 0;
  v14 = v10;
  if ( -1431655765 * ((v12 - v11) >> 4) )
  {
    v15 = 0;
    do
    {
      v16 = v11 + v13;
      v17 = v14 - *(double *)(v16 + 16);
      if ( v17 > 0.3 )
      {
        LODWORD(v10) = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v16 + 40) + 112))(*(_DWORD *)(v16 + 40));
      }
      else
      {
        v18 = *(float *)(v16 + 24);
        v19 = *(float *)(v16 + 28);
        v20 = (float)(v17 * 3.3333) * (float)(v17 * 3.3333);
        v21 = v20 * (float)(*(float *)(v16 + 32) - v18);
        v22 = v20 * (float)(*(float *)(v16 + 36) - v19);
        v23 = (ItemRenderer *)ItemRenderer::singleton((ItemRenderer *)LODWORD(v10));
        ItemRenderer::renderGuiItemNew(
          v23,
          *((Textures **)*(this + 19) + 77),
          (const ItemInstance *)v16,
          0,
          (float)(v18 + 7.0) + v21,
          (float)(v19 + 8.0) + v22,
          1.0,
          1.0,
          1.0);
        v24 = v57;
        LODWORD(v10) = v57;
        if ( v57 == v58 )
        {
          std::vector<FlyingItem>::_M_emplace_back_aux<FlyingItem const&>((ItemInstance **)&v56, v16);
        }
        else
        {
          v25 = v57;
          if ( v57 )
          {
            ItemInstance::ItemInstance(v57, (const ItemInstance *)v16);
            HIDWORD(v10) = *(_DWORD *)(v16 + 40);
            *((_QWORD *)v24 + 2) = *(_QWORD *)(v16 + 16);
            v26 = *(_DWORD *)(v16 + 24);
            *((_DWORD *)v24 + 7) = *(_DWORD *)(v16 + 28);
            v27 = *(_DWORD *)(v16 + 36);
            *((_DWORD *)v24 + 6) = v26;
            v28 = *(_DWORD *)(v16 + 32);
            *((_DWORD *)v24 + 9) = v27;
            v25 = v57;
            *((_DWORD *)v24 + 8) = v28;
            *((_DWORD *)v24 + 10) = HIDWORD(v10);
          }
          v57 = (ItemInstance *)((char *)v25 + 48);
        }
      }
      v11 = (int)*(this + 221);
      ++v15;
      v13 += 48;
    }
    while ( v15 < -1431655765 * (((int)*(this + 222) - v11) >> 4) );
  }
  v29 = *(this + 37);
  v30 = (int)((double)(int)*(this + 17) * 0.925);
  v31 = (int)((double)(int)*(this + 16) * 0.01);
  sub_3AC20C(&v55, "Select", v53);
  ControllerButtonRenderer::renderControllerButtons(v29, v31, v30, 0, (int)&v55);
  v32 = v55 - 12;
  if ( v55 - 12 != (char *)&dword_FAFC38 )
  {
    v43 = (unsigned int *)(v55 - 4);
    __dmb(0xFu);
    do
      v44 = __ldrex(v43);
    while ( __strex(v44 - 1, v43) );
    __dmb(0xFu);
    if ( v44 <= 0 )
      operator delete(v32);
  }
  v33 = (Font *)*(this + 38);
  v34 = *(this + 37);
  v35 = (int)((double)(int)*(this + 16) * 0.045);
  sub_3AC20C(&v54, "Select", v51);
  LineLength = Font::getLineLength(v33, &v54);
  v37 = (int)((double)(int)*(this + 17) * 0.925);
  v38 = v35 + LineLength;
  sub_3AC20C(&v55, "Back", v52);
  ControllerButtonRenderer::renderControllerButtons(v34, v38, v37, 1, (int)&v55);
  v39 = v55 - 12;
  if ( v55 - 12 != (char *)&dword_FAFC38 )
  {
    v47 = (unsigned int *)(v55 - 4);
    __dmb(0xFu);
    do
      v48 = __ldrex(v47);
    while ( __strex(v48 - 1, v47) );
    __dmb(0xFu);
    if ( v48 <= 0 )
      operator delete(v39);
  }
  v40 = (void *)(v54 - 12);
  if ( (int *)(v54 - 12) != &dword_FAFC38 )
  {
    v45 = (unsigned int *)(v54 - 4);
    __dmb(0xFu);
    do
      v46 = __ldrex(v45);
    while ( __strex(v46 - 1, v45) );
    __dmb(0xFu);
    if ( v46 <= 0 )
      operator delete(v40);
  }
  std::vector<FlyingItem>::operator=((int)(this + 221), (const ItemInstance **)&v56);
  Tessellator::colorABGR((unsigned __int8 *)Tessellator::instance, -1);
  v41 = *((_DWORD *)*(this + 19) + 77);
  sub_3AC20C(&v55, "gui/spritesheet.png", v53);
  Textures::bindTexture(v41, (const void **)&v55, 0, 1);
  v42 = v55 - 12;
  if ( v55 - 12 != (char *)&dword_FAFC38 )
  {
    v49 = (unsigned int *)(v55 - 4);
    __dmb(0xFu);
    do
      v50 = __ldrex(v49);
    while ( __strex(v50 - 1, v49) );
    __dmb(0xFu);
    if ( v50 <= 0 )
      operator delete(v42);
  }
  if ( v56 )
    operator delete(v56);
}


// ===== _ZN11ChestScreen9setupPaneEv @ 0x2d5614 =====
int __fastcall ChestScreen::setupPane(ChestScreen *this)
{
  int v2; // r5
  void **v3; // r7
  int v4; // r0
  int v5; // r0
  int *v6; // r2
  int *v7; // r3
  int v8; // r0
  int v9; // r5
  int v10; // r0
  int *v11; // r2
  int *v12; // r3
  int v13; // r7
  int v14; // r5
  int v15; // r0
  int v16; // r2
  int v17; // r3
  int v18; // r8
  int v19; // r0
  int v20; // r10
  int v21; // r7
  int v22; // r1
  int v23; // r2
  int v24; // r3
  int v25; // r5
  int v26; // lr
  int v27; // kr04_4
  int v28; // r3
  int v29; // r11
  int v30; // r10
  MinecraftClient *v31; // r0
  int result; // r0
  int v33; // [sp+20h] [bp-14h] BYREF
  int v34; // [sp+24h] [bp-10h]
  int v35; // [sp+28h] [bp-Ch]
  int v36; // [sp+2Ch] [bp-8h]

  v2 = 9;
  v3 = (void **)((char *)this + 812);
  *((_DWORD *)this + 204) = *((_DWORD *)this + 203);
  while ( 1 )
  {
    v8 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 156))(*((_DWORD *)this + 19));
    if ( v2 >= (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v8 + 3256) + 24))(*(_DWORD *)(v8 + 3256)) )
      break;
    v4 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 156))(*((_DWORD *)this + 19));
    v5 = (*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(v4 + 3256) + 8))(*(_DWORD *)(v4 + 3256), v2);
    v6 = (int *)*((_DWORD *)this + 204);
    v7 = (int *)*((_DWORD *)this + 205);
    v33 = v5;
    if ( v6 == v7 )
    {
      std::vector<ItemInstance const*>::_M_emplace_back_aux<ItemInstance const*>(v3, &v33);
    }
    else
    {
      if ( v6 )
      {
        *v6 = v5;
        v6 = (int *)*((_DWORD *)this + 204);
      }
      *((_DWORD *)this + 204) = v6 + 1;
    }
    ++v2;
  }
  v9 = 0;
  *((_DWORD *)this + 207) = *((_DWORD *)this + 206);
  while ( v9 < (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 219) + 52))(*((_DWORD *)this + 219)) )
  {
    v10 = (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 219) + 64))(*((_DWORD *)this + 219), v9);
    v11 = (int *)*((_DWORD *)this + 207);
    v12 = (int *)*((_DWORD *)this + 208);
    v33 = v10;
    if ( v11 == v12 )
    {
      std::vector<ItemInstance const*>::_M_emplace_back_aux<ItemInstance const*>((void **)this + 206, &v33);
    }
    else
    {
      if ( v11 )
      {
        *v11 = v10;
        v11 = (int *)*((_DWORD *)this + 207);
      }
      *((_DWORD *)this + 207) = v11 + 1;
    }
    ++v9;
  }
  v13 = *((_DWORD *)this + 241);
  v14 = *((_DWORD *)this + 16) / 2;
  v15 = (v14 - *((_DWORD *)this + 224) / 2) / v13;
  v16 = *((_DWORD *)this + 225);
  v17 = *((_DWORD *)this + 197);
  v34 = v16 + 24;
  v36 = *((_DWORD *)this + 17) - 2 * v16 - 24;
  v18 = v15 * v13;
  v35 = v15 * v13;
  v33 = (v14 - v15 * v13) / 2;
  if ( v17 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v17 + 4))(v17);
  v19 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 156))(*((_DWORD *)this + 19));
  v20 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v19 + 3256) + 24))(*(_DWORD *)(v19 + 3256));
  v21 = operator new(0x380u);
  Touch::InventoryPane::InventoryPane(
    v21,
    (int)this + 204,
    *((MinecraftClient **)this + 19),
    &v33,
    v18,
    *((float *)this + 239),
    v20 - 9,
    *((_DWORD *)this + 241),
    (int)*((float *)this + 239),
    1,
    1,
    0);
  *((_DWORD *)this + 197) = v21;
  *(_DWORD *)(v21 + 696) = 0;
  *(_DWORD *)(v21 + 700) = 0;
  NinePatchLayer::setSize(*((float **)this + 217), (float)v35 + 2.0, (float)v36 + 2.0);
  v22 = v34;
  v23 = v35;
  v24 = v36;
  v25 = v33;
  v26 = *((_DWORD *)this + 198);
  v27 = *((_DWORD *)this + 16);
  *((_DWORD *)this + 199) = v33;
  *((_DWORD *)this + 200) = v22;
  *((_DWORD *)this + 201) = v23;
  *((_DWORD *)this + 202) = v24;
  v28 = *((_DWORD *)this + 201);
  v33 = v25 + v27 / 2;
  *((_DWORD *)this + 201) = v27 / 2 + v28;
  if ( v26 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v26 + 4))(v26);
  v29 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 219) + 52))(*((_DWORD *)this + 219));
  v30 = operator new(0x380u);
  Touch::InventoryPane::InventoryPane(
    v30,
    (int)this + 204,
    *((MinecraftClient **)this + 19),
    &v33,
    v18,
    *((float *)this + 239),
    v29,
    *((_DWORD *)this + 241),
    (int)*((float *)this + 239),
    1,
    1,
    0);
  *((_DWORD *)this + 198) = v30;
  v31 = (MinecraftClient *)*((_DWORD *)this + 19);
  *(_DWORD *)(v30 + 696) = 0;
  *(_DWORD *)(v30 + 700) = 0;
  result = MinecraftClient::useController(v31);
  if ( result )
  {
    ScrollingPane::onNavigate(*((ScrollingPane **)this + 197), 0);
    ScrollingPane::onNavigate(*((ScrollingPane **)this + 198), 0);
    ScrollingPane::setRenderSelected(*((ScrollingPane **)this + 197), 1);
    return ScrollingPane::setRenderSelected(*((ScrollingPane **)this + 198), 0);
  }
  return result;
}


// ===== _ZN11ChestScreen14setupPositionsEv @ 0x2d5888 =====
int __fastcall ChestScreen::setupPositions(ChestScreen *this)
{
  int v1; // r1
  float v3; // s15
  float *v4; // r0

  v1 = *((_DWORD *)this + 16);
  *((_DWORD *)this + 73) = 19;
  *((_DWORD *)this + 173) = v1 / 2;
  *((_DWORD *)this + 130) = v1 / 2;
  *((_DWORD *)this + 171) = v1 / 2;
  *((_DWORD *)this + 72) = 19;
  *((_DWORD *)this + 128) = 0;
  v3 = (float)*((int *)this + 17);
  v4 = (float *)*((_DWORD *)this + 213);
  *((_DWORD *)this + 70) = v1 - 19;
  *((_DWORD *)this + 172) = 0;
  *((_DWORD *)this + 129) = 0;
  *((_DWORD *)this + 71) = 0;
  NinePatchLayer::setSize(v4, (float)v1, v3);
  return ChestScreen::setupPane(this);
}


// ===== _ZN11ChestScreen4tickEv @ 0x2d58f0 =====
Touch::InventoryPane *__fastcall ChestScreen::tick(ChestScreen *this)
{
  Touch::InventoryPane *v2; // r0
  Touch::InventoryPane *result; // r0

  v2 = (Touch::InventoryPane *)*((_DWORD *)this + 197);
  if ( v2 )
    Touch::InventoryPane::tick(v2);
  result = (Touch::InventoryPane *)*((_DWORD *)this + 198);
  if ( result )
    result = (Touch::InventoryPane *)Touch::InventoryPane::tick(result);
  if ( *((_BYTE *)this + 836) )
  {
    result = (Touch::InventoryPane *)ChestScreen::setupPane(this);
    *((_BYTE *)this + 836) = 0;
  }
  return result;
}


// ===== _ZN11ChestScreen4initEv @ 0x2da560 =====
void __fastcall ChestScreen::init(ChestScreen *this)
{
  _DWORD *v2; // r3
  _DWORD *v3; // r1
  _DWORD *v4; // r3
  int v5; // r7
  char *v6; // r0
  int Symmetrical; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r0
  NinePatchLayer *v11; // r0
  int v12; // r0
  int v13; // r2
  void *v14; // r3
  int *v15; // r0
  _DWORD *v16; // r3
  _DWORD *v17; // r2
  unsigned int *v18; // r2
  int v19; // r1
  unsigned int *v20; // r3
  int v21; // r2
  unsigned int *v22; // r3
  int v23; // r2
  _BYTE v24[4]; // [sp+10h] [bp-54h] BYREF
  int v25[4]; // [sp+18h] [bp-4Ch] BYREF
  char *v26; // [sp+28h] [bp-3Ch] BYREF
  int v27; // [sp+2Ch] [bp-38h]
  int v28; // [sp+30h] [bp-34h]
  int v29; // [sp+34h] [bp-30h]
  int *v30; // [sp+38h] [bp-2Ch] BYREF
  int v31; // [sp+3Ch] [bp-28h]
  int v32; // [sp+40h] [bp-24h]
  int v33; // [sp+44h] [bp-20h]
  int v34; // [sp+48h] [bp-1Ch]
  int v35; // [sp+4Ch] [bp-18h]
  int v36; // [sp+50h] [bp-14h]
  int v37; // [sp+54h] [bp-10h]
  int v38; // [sp+58h] [bp-Ch]
  char v39; // [sp+5Ch] [bp-8h]

  Screen::init((Screen *)this);
  *(_DWORD *)((*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 176))(*((_DWORD *)this + 19)) + 3208) = *((_DWORD *)this + 50);
  v33 = 1098907648;
  v34 = 1098907648;
  v31 = 0;
  v30 = &dword_FAFC44;
  v32 = 0;
  v35 = 0;
  v36 = 0;
  v39 = 0;
  v37 = 1;
  v38 = 1;
  ((void (__fastcall *)(int **, const char *, int))loc_3AADD4)(&v30, "gui/spritesheet.png", 19);
  v37 = 18;
  v38 = 18;
  v31 = 0;
  v32 = 1;
  v39 = 1;
  v36 = 0;
  v35 = 60;
  v34 = 1099956224;
  v33 = 1099956224;
  ImageButton::setImageDef((int)this + 212, (int)&v30, 1);
  v2 = (_DWORD *)*((_DWORD *)this + 21);
  v3 = (_DWORD *)*((_DWORD *)this + 22);
  *((_BYTE *)this + 436) = 0;
  v26 = (char *)this + 444;
  if ( v2 == v3 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)this + 20, (int *)&v26);
    v4 = (_DWORD *)*((_DWORD *)this + 21);
    v3 = (_DWORD *)*((_DWORD *)this + 22);
  }
  else
  {
    if ( v2 )
    {
      *v2 = (char *)this + 444;
      v2 = (_DWORD *)*((_DWORD *)this + 21);
      v3 = (_DWORD *)*((_DWORD *)this + 22);
    }
    v4 = v2 + 1;
    *((_DWORD *)this + 21) = v4;
  }
  v26 = (char *)this + 616;
  if ( v4 == v3 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)this + 20, (int *)&v26);
  }
  else
  {
    if ( v4 )
    {
      *v4 = (char *)this + 616;
      v4 = (_DWORD *)*((_DWORD *)this + 21);
    }
    *((_DWORD *)this + 21) = v4 + 1;
  }
  if ( !MinecraftClient::useController(*((MinecraftClient **)this + 19)) )
  {
    v16 = (_DWORD *)*((_DWORD *)this + 21);
    v17 = (_DWORD *)*((_DWORD *)this + 22);
    v26 = (char *)this + 212;
    if ( v16 == v17 )
    {
      std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)this + 20, (int *)&v26);
    }
    else
    {
      if ( v16 )
      {
        *v16 = (char *)this + 212;
        v16 = (_DWORD *)*((_DWORD *)this + 21);
      }
      *((_DWORD *)this + 21) = v16 + 1;
    }
  }
  v5 = *(_DWORD *)(*((_DWORD *)this + 19) + 308);
  sub_3AC20C(&v26, "gui/spritesheet.png", v24);
  NinePatchFactory::NinePatchFactory(v25, v5, (const void **)&v26);
  v6 = v26 - 12;
  if ( v26 - 12 != (char *)&dword_FAFC38 )
  {
    v20 = (unsigned int *)(v26 - 4);
    __dmb(0xFu);
    do
      v21 = __ldrex(v20);
    while ( __strex(v21 - 1, v20) );
    __dmb(0xFu);
    if ( v21 <= 0 )
      operator delete(v6);
  }
  v26 = 0;
  v27 = 0;
  v28 = 16;
  v29 = 16;
  Symmetrical = NinePatchFactory::createSymmetrical(v25, (int *)&v26, 4, 4, 1107296256, 1107296256);
  v26 = 0;
  v27 = 32;
  v28 = 8;
  v29 = 8;
  *((_DWORD *)this + 213) = Symmetrical;
  v8 = NinePatchFactory::createSymmetrical(v25, (int *)&v26, 3, 3, 1107296256, 1107296256);
  v26 = 0;
  v27 = 44;
  v28 = 8;
  v29 = 8;
  *((_DWORD *)this + 214) = v8;
  v9 = NinePatchFactory::createSymmetrical(v25, (int *)&v26, 3, 3, 1107296256, 1107296256);
  v28 = 16;
  v26 = byte_9 + 1;
  v29 = 16;
  v27 = 42;
  *((_DWORD *)this + 215) = v9;
  v10 = NinePatchFactory::createSymmetrical(v25, (int *)&v26, 5, 5, 1107296256, 1107296256);
  v27 = 42;
  v26 = (char *)&dword_1C;
  v28 = 4;
  v29 = 4;
  *((_DWORD *)this + 216) = v10;
  v11 = (NinePatchLayer *)NinePatchFactory::createSymmetrical(v25, (int *)&v26, 1, 1, 1107296256, 1107296256);
  v12 = NinePatchLayer::exclude(v11, 4);
  v13 = v25[1];
  *((_BYTE *)this + 880) = 1;
  v14 = (void *)(v13 - 12);
  *((_DWORD *)this + 217) = v12;
  if ( (int *)(v13 - 12) != &dword_FAFC38 )
  {
    v18 = (unsigned int *)(v13 - 4);
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 <= 0 )
      operator delete(v14);
  }
  v15 = v30 - 3;
  if ( v30 - 3 != &dword_FAFC38 )
  {
    v22 = (unsigned int *)(v30 - 1);
    __dmb(0xFu);
    do
      v23 = __ldrex(v22);
    while ( __strex(v23 - 1, v22) );
    __dmb(0xFu);
    if ( v23 <= 0 )
      operator delete(v15);
  }
}


// ===== DATA _ZTV11ChestScreen @ 0x43fbe0 =====
// hex: 000000000000000025732b0059752b0059392d0061a52d0089582d00b1002e00
// ===== DATA _ZTV11ChestScreen_ptr @ 0x483370 =====
// hex: e0fb4300f8014400b0d64300c8d9430008d14300ac36fa00b0e2430048d14300
