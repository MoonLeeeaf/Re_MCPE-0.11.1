// ===== _ZN23SurvivalInventoryScreen17closeOnPlayerHurtEv @ 0x20e030 =====
int __fastcall SurvivalInventoryScreen::closeOnPlayerHurt(SurvivalInventoryScreen *this)
{
  return 1;
}


// ===== _ZN23SurvivalInventoryScreen9isAllowedEi @ 0x20e034 =====
int __fastcall SurvivalInventoryScreen::isAllowed(SurvivalInventoryScreen *this, int a2)
{
  return 1;
}


// ===== _ZN23SurvivalInventoryScreen16renderGameBehindEv @ 0x20f160 =====
int __fastcall SurvivalInventoryScreen::renderGameBehind(MinecraftClient **this)
{
  return *(unsigned __int8 *)(MinecraftClient::getOptions(*(this + 19)) + 26);
}


// ===== _ZN23SurvivalInventoryScreen13mouseReleasedEiii @ 0x210038 =====
int __fastcall SurvivalInventoryScreen::mouseReleased(Screen *this, int a2, int a3, int a4)
{
  int result; // r0
  int v8; // r4
  int i; // r5
  int v10; // r0

  result = Screen::mouseReleased(this, a2, a3, a4);
  v8 = *((_DWORD *)this + 101);
  for ( i = *((_DWORD *)this + 102);
        i != v8;
        result = (*(int (__fastcall **)(int, int, int))(*(_DWORD *)v10 + 88))(v10, a2, a3) )
  {
    v10 = *(_DWORD *)(v8 + 4);
    v8 += 12;
  }
  return result;
}


// ===== _ZN23SurvivalInventoryScreen12mouseClickedEiii @ 0x210090 =====
Gui *__fastcall SurvivalInventoryScreen::mouseClicked(SurvivalInventoryScreen *this, int a2, int a3, int a4)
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


// ===== _ZN23SurvivalInventoryScreen24updateTabButtonSelectionEv @ 0x210104 =====
int __fastcall SurvivalInventoryScreen::updateTabButtonSelection(SurvivalInventoryScreen *this)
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
        (*(void (__fastcall **)(SurvivalInventoryScreen *, _DWORD))(*(_DWORD *)this + 128))(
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


// ===== _ZN23SurvivalInventoryScreen23controllerDirectionHeldEiN10Controller14StickDirectionE @ 0x210ab8 =====
int __fastcall SurvivalInventoryScreen::controllerDirectionHeld(int result, int a2, int a3)
{
  int v3; // r3

  if ( a2 == 1 )
  {
    v3 = *(_DWORD *)(result + 504);
    if ( v3 )
    {
      if ( v3 == 2 )
      {
        if ( *(_BYTE *)(result + 704) )
          return Touch::InventoryPane::setControllerDirection(*(_DWORD *)(result + 284), a3);
      }
      else if ( v3 == 1 )
      {
        return Touch::InventoryPane::setControllerDirection(*(_DWORD *)(result + 292), a3);
      }
    }
    else
    {
      return Touch::InventoryPane::setControllerDirection(*(_DWORD *)(result + 276), a3);
    }
  }
  return result;
}


// ===== _ZN23SurvivalInventoryScreenC1ENS_12CraftingTypeE @ 0x234650 =====
// Alternative name is '_ZN23SurvivalInventoryScreenC2ENS_12CraftingTypeE'
int __fastcall SurvivalInventoryScreen::SurvivalInventoryScreen(int a1, int a2)
{
  Screen::Screen((Screen *)a1);
  *(_DWORD *)(a1 + 208) = 2;
  *(_DWORD *)(a1 + 204) = 24;
  *(_DWORD *)a1 = &off_4371C0;
  *(_DWORD *)(a1 + 200) = &off_437278;
  *(_DWORD *)(a1 + 212) = 0;
  *(_DWORD *)(a1 + 216) = 0;
  *(_DWORD *)(a1 + 220) = 0;
  *(_DWORD *)(a1 + 224) = 0;
  *(_DWORD *)(a1 + 228) = 0;
  *(_DWORD *)(a1 + 232) = 0;
  *(_DWORD *)(a1 + 236) = 0;
  *(_DWORD *)(a1 + 240) = 0;
  *(_DWORD *)(a1 + 244) = 0;
  *(_DWORD *)(a1 + 248) = 0;
  *(_DWORD *)(a1 + 252) = 0;
  *(_DWORD *)(a1 + 256) = 0;
  *(_DWORD *)(a1 + 260) = 0;
  *(_DWORD *)(a1 + 264) = 0;
  *(_DWORD *)(a1 + 268) = 0;
  *(_DWORD *)(a1 + 272) = 0;
  *(_DWORD *)(a1 + 276) = 0;
  *(_DWORD *)(a1 + 280) = 0;
  *(_DWORD *)(a1 + 284) = 0;
  *(_DWORD *)(a1 + 288) = 0;
  *(_DWORD *)(a1 + 292) = 0;
  *(_DWORD *)(a1 + 296) = 0;
  *(_DWORD *)(a1 + 300) = 0;
  *(_DWORD *)(a1 + 304) = 0;
  *(_DWORD *)(a1 + 308) = 0;
  *(_DWORD *)(a1 + 312) = 0;
  *(_DWORD *)(a1 + 316) = 0;
  *(_DWORD *)(a1 + 320) = 0;
  *(_DWORD *)(a1 + 324) = 0;
  *(_DWORD *)(a1 + 328) = 0;
  *(_DWORD *)(a1 + 332) = 0;
  *(_DWORD *)(a1 + 336) = 0;
  *(_DWORD *)(a1 + 340) = 0;
  *(_DWORD *)(a1 + 344) = 0;
  *(_DWORD *)(a1 + 372) = 0;
  *(_DWORD *)(a1 + 376) = 0;
  *(_DWORD *)(a1 + 388) = 0;
  *(_DWORD *)(a1 + 392) = 0;
  *(_DWORD *)(a1 + 404) = 0;
  *(_DWORD *)(a1 + 408) = 0;
  *(_DWORD *)(a1 + 412) = 0;
  *(_DWORD *)(a1 + 348) = 1;
  *(_DWORD *)(a1 + 352) = 1;
  *(_DWORD *)(a1 + 380) = 1;
  *(_DWORD *)(a1 + 384) = 1;
  *(_DWORD *)(a1 + 396) = 1;
  *(_DWORD *)(a1 + 400) = 1;
  memset((void *)(a1 + 416), 0, 0x48u);
  *(_DWORD *)(a1 + 568) = a2;
  *(_DWORD *)(a1 + 492) = 0;
  *(_DWORD *)(a1 + 496) = 0;
  *(_DWORD *)(a1 + 500) = 0;
  *(_DWORD *)(a1 + 504) = 0;
  *(_DWORD *)(a1 + 508) = 0;
  *(_BYTE *)(a1 + 512) = 0;
  *(_BYTE *)(a1 + 513) = 0;
  *(_DWORD *)(a1 + 516) = 0;
  *(_DWORD *)(a1 + 520) = 0;
  *(_DWORD *)(a1 + 524) = 0;
  *(_DWORD *)(a1 + 528) = 0;
  *(_DWORD *)(a1 + 532) = 0;
  *(_DWORD *)(a1 + 536) = 0;
  *(_DWORD *)(a1 + 540) = 0;
  *(_DWORD *)(a1 + 544) = 0;
  *(_DWORD *)(a1 + 548) = 0;
  *(_DWORD *)(a1 + 552) = 0;
  *(_DWORD *)(a1 + 556) = 0;
  *(_DWORD *)(a1 + 560) = 0;
  *(_DWORD *)(a1 + 564) = 0;
  *(_DWORD *)(a1 + 572) = 1;
  *(_DWORD *)(a1 + 576) = 0;
  *(_DWORD *)(a1 + 580) = 0;
  *(_DWORD *)(a1 + 584) = 1;
  *(_DWORD *)(a1 + 588) = 0;
  *(_DWORD *)(a1 + 592) = 0;
  *(_DWORD *)(a1 + 596) = 1;
  *(_DWORD *)(a1 + 600) = 0;
  *(_DWORD *)(a1 + 604) = 0;
  *(_DWORD *)(a1 + 608) = 1;
  *(_DWORD *)(a1 + 612) = 0;
  *(_DWORD *)(a1 + 616) = 0;
  *(_DWORD *)(a1 + 620) = 1;
  *(_DWORD *)(a1 + 696) = 26;
  *(_DWORD *)(a1 + 688) = 1065353216;
  *(_DWORD *)(a1 + 624) = 0;
  *(_DWORD *)(a1 + 692) = 1103101952;
  *(_DWORD *)(a1 + 628) = 0;
  *(_DWORD *)(a1 + 632) = 1;
  *(_DWORD *)(a1 + 636) = 0;
  *(_DWORD *)(a1 + 640) = 0;
  *(_DWORD *)(a1 + 644) = 1;
  *(_DWORD *)(a1 + 648) = 0;
  *(_DWORD *)(a1 + 652) = 0;
  *(_DWORD *)(a1 + 656) = 1;
  *(_DWORD *)(a1 + 660) = 0;
  *(_DWORD *)(a1 + 664) = 0;
  *(_DWORD *)(a1 + 668) = 1;
  *(_DWORD *)(a1 + 672) = 0;
  *(_DWORD *)(a1 + 676) = 0;
  *(_DWORD *)(a1 + 680) = 0;
  *(_DWORD *)(a1 + 684) = 0;
  *(_BYTE *)(a1 + 704) = 1;
  *(_DWORD *)(a1 + 700) = &dword_FAFC44;
  *(_DWORD *)(a1 + 708) = 0;
  *(_DWORD *)(a1 + 712) = 0;
  ((void (__fastcall *)(int, const char *, int))loc_3AADD4)(a1 + 700, "crafting.cannotCreate", 21);
  return a1;
}


// ===== _ZN23SurvivalInventoryScreen24createInventoryTabButtonEi @ 0x234868 =====
SurvivalInventoryScreen *__fastcall SurvivalInventoryScreen::createInventoryTabButton(
        SurvivalInventoryScreen *this,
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

  v6 = *(_DWORD *)(a2 + 228);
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
    v7[58] = a2 + 488;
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


// ===== _ZN23SurvivalInventoryScreen15getItemFromTypeENS_17InventoryPaneTypeE @ 0x2349bc =====
ItemInstance *__fastcall SurvivalInventoryScreen::getItemFromType(ItemInstance *a1, int a2, int a3)
{
  if ( a3 == 1 )
  {
    if ( *(_DWORD *)(a2 + 568) <= 1u )
      ItemInstance::ItemInstance(a1, (const Tile *)Tile::workBench);
    else
      ItemInstance::ItemInstance(a1, (const Tile *)Tile::stonecutterBench);
    return a1;
  }
  else if ( a3 == 2 )
  {
    ItemInstance::ItemInstance(a1, (const Item *)Item::chestplate_iron);
    return a1;
  }
  else
  {
    if ( a3 )
      ItemInstance::ItemInstance(a1, (const Tile *)Tile::redBrick);
    else
      ItemInstance::ItemInstance(a1, (const Tile *)Tile::chest);
    return a1;
  }
}


// ===== _ZN23SurvivalInventoryScreen8drawIconENS_17InventoryPaneTypeESt10shared_ptrI11ImageButtonEbb @ 0x234a34 =====
int __fastcall SurvivalInventoryScreen::drawIcon(int a1, int a2, int *a3, int a4, char a5)
{
  float v5; // s16
  ItemInstance *ItemFromType; // r0
  int v10; // s12
  ItemRenderer *v11; // r0
  int v12; // r1
  int v13; // s14
  signed int v14; // r5
  float v15; // s15
  float v16; // s14
  _BYTE v18[16]; // [sp+18h] [bp-10h] BYREF

  v5 = 0.0;
  ItemFromType = SurvivalInventoryScreen::getItemFromType((ItemInstance *)v18, a1, a2);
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


// ===== _ZN23SurvivalInventoryScreen17_putItemInToolbarEPK12ItemInstance @ 0x234b08 =====
void SurvivalInventoryScreen::_putItemInToolbar()
{
  ;
}


// ===== _ZN23SurvivalInventoryScreen11closeWindowEv @ 0x234b0c =====
int *__fastcall SurvivalInventoryScreen::closeWindow(Screen ***this)
{
  return MinecraftClient::setScreen(*(this + 19), 0);
}


// ===== _ZN23SurvivalInventoryScreen15handleBackEventEb @ 0x234b14 =====
int __fastcall SurvivalInventoryScreen::handleBackEvent(Screen ***this, int a2)
{
  if ( !a2 )
    SurvivalInventoryScreen::closeWindow(this);
  return 1;
}


// ===== _ZN23SurvivalInventoryScreen12renderPlayerEfff @ 0x234b20 =====
void __fastcall SurvivalInventoryScreen::renderPlayer(
        SurvivalInventoryScreen *this,
        EntityRenderDispatcher *a2,
        float a3,
        float a4)
{
  float *v7; // r4
  int v8; // s22
  int v9; // s21
  int v10; // s20
  int v11; // r11
  double v12; // r0
  float v13; // s17
  double v14; // r0
  unsigned __int16 v15; // r3
  float v16; // s17
  float v17; // s17
  double v18; // r0
  float v19; // s19
  float v20; // s19
  float v21; // r3
  float *v22; // r0
  int v23; // s19
  int v24; // s17
  int v25; // s16
  double v26; // r0
  float v27; // s15
  int Renderer; // r10
  EntityRenderDispatcher *v29; // r0
  MatrixStack *v30; // [sp+Ch] [bp-8h] BYREF
  float *v31; // [sp+10h] [bp-4h]
  EntityRenderDispatcher *v32; // [sp+14h] [bp+0h] BYREF
  float v33; // [sp+18h] [bp+4h]
  int v34; // [sp+1Ch] [bp+8h]

  MatrixStack::push((MatrixStack *)&v30, (int)&MatrixStack::World);
  v32 = a2;
  v33 = a3;
  v34 = -1018691584;
  Matrix::translate(v31, (float *)&v32);
  v32 = (EntityRenderDispatcher *)-1036779520;
  v33 = 45.0;
  v34 = 1110704128;
  Matrix::scale(v31, (float *)&v32);
  v32 = 0;
  v34 = 1065353216;
  v33 = 0.0;
  Matrix::rotate(v31, 180.0, (float *)&v32);
  v7 = (float *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 156))(*((_DWORD *)this + 19));
  v8 = *((_DWORD *)v7 + 85);
  v9 = *((_DWORD *)v7 + 21);
  v10 = *((_DWORD *)v7 + 22);
  v11 = *((_DWORD *)v7 + 87);
  LODWORD(v12) = getTimeS();
  v13 = v12;
  v14 = atan((float)(Mth::_sin[(unsigned __int16)(int)(float)(v13 * 10430.0)] * 0.25));
  v15 = (int)(float)((float)((float)(10430.0 * 0.05) * v13) + 16384.0);
  v16 = v14;
  v17 = v16 * 20.0;
  v18 = atan((float)(Mth::_sin[v15] * 0.25));
  v32 = (EntityRenderDispatcher *)1065353216;
  v33 = 0.0;
  v34 = 0;
  v19 = v18;
  v20 = v19 * -20.0;
  Matrix::rotate(v31, v20, (float *)&v32);
  v21 = v7[42];
  v7[22] = v20;
  v7[85] = v17;
  v22 = v31;
  v7[21] = v17 + v17;
  v7[87] = v17 + v17;
  v33 = v21;
  v32 = 0;
  v34 = 0;
  Matrix::translate(v22, (float *)&v32);
  v23 = *((_DWORD *)v7 + 103);
  v24 = *((_DWORD *)v7 + 102);
  v7[103] = 0.25;
  v7[102] = 0.25;
  v25 = *((_DWORD *)v7 + 104);
  LODWORD(v26) = getTimeS();
  v27 = v26;
  v7[104] = (float)(v7[103] * 20.0) * v27;
  Renderer = EntityRenderDispatcher::getRenderer(
               (EntityRenderDispatcher *)EntityRenderDispatcher::instance,
               (Entity *)v7);
  v29 = (EntityRenderDispatcher *)EntityRenderDispatcher::instance;
  *(_BYTE *)(Renderer + 68) = 1;
  EntityRenderDispatcher::render(v29, (Entity *)v7, (int)&Vec3::ZERO, 0, 1065353216);
  *(_BYTE *)(Renderer + 68) = 0;
  *((_DWORD *)v7 + 104) = v25;
  *((_DWORD *)v7 + 103) = v23;
  *((_DWORD *)v7 + 102) = v24;
  *((_DWORD *)v7 + 85) = v8;
  *((_DWORD *)v7 + 21) = v9;
  *((_DWORD *)v7 + 22) = v10;
  *((_DWORD *)v7 + 87) = v11;
  MatrixStack::Ref::~Ref(&v30);
}


// ===== _ZN23SurvivalInventoryScreen14renderGridItemEP12ItemInstanceNS_20IngredientSlotStatusEii @ 0x234d2c =====
int __fastcall SurvivalInventoryScreen::renderGridItem(int a1, const ItemInstance *a2, int a3, int a4, int a5)
{
  int v6; // r7
  int v10; // r8
  char *v11; // r0
  ItemRenderer *v12; // r0
  float v13; // s15
  int v15; // r7
  unsigned int *v16; // r3
  int v17; // r2
  int v18; // r8
  unsigned int *v19; // r3
  unsigned int *v20; // r3
  _BYTE v21[4]; // [sp+1Ch] [bp-10h] BYREF
  const void *v22[2]; // [sp+24h] [bp-8h] BYREF

  v6 = *((_DWORD *)a2 + 2);
  if ( v6 )
  {
    if ( TileTessellator::canRender(*(TileTessellator **)(v6 + 84), (int)a2) )
    {
      v15 = *(_DWORD *)(*(_DWORD *)(a1 + 76) + 308);
      sub_3AC20C(v22, "terrain-atlas.tga", v21);
      Textures::bindTexture(v15, v22, 0, 1);
      v11 = (char *)v22[0] - 12;
      if ( (char *)v22[0] - 12 == (char *)&dword_FAFC38 )
        goto LABEL_4;
      v16 = (unsigned int *)((char *)v22[0] - 4);
      __dmb(0xFu);
      do
        v17 = __ldrex(v16);
      while ( __strex(v17 - 1, v16) );
    }
    else
    {
      v10 = *(_DWORD *)(*(_DWORD *)(a1 + 76) + 308);
      sub_3AC20C(v22, "terrain-atlas.tga", v21);
      Textures::bindTexture(v10, v22, 0, 1);
      v11 = (char *)v22[0] - 12;
      if ( (char *)v22[0] - 12 == (char *)&dword_FAFC38 )
        goto LABEL_4;
      v20 = (unsigned int *)((char *)v22[0] - 4);
      __dmb(0xFu);
      do
        v17 = __ldrex(v20);
      while ( __strex(v17 - 1, v20) );
    }
  }
  else
  {
    v18 = *(_DWORD *)(*(_DWORD *)(a1 + 76) + 308);
    sub_3AC20C(v22, "items-opaque.png", v21);
    Textures::bindTexture(v18, v22, 0, 1);
    v11 = (char *)v22[0] - 12;
    if ( (char *)v22[0] - 12 == (char *)&dword_FAFC38 )
      goto LABEL_4;
    v19 = (unsigned int *)((char *)v22[0] - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v19);
    while ( __strex(v17 - 1, v19) );
  }
  __dmb(0xFu);
  if ( v17 <= 0 )
    operator delete(v11);
LABEL_4:
  v12 = (ItemRenderer *)ItemRenderer::singleton((ItemRenderer *)v11);
  v13 = 1.0;
  if ( a3 != 2 )
    v13 = 0.5;
  return ItemRenderer::renderGuiItemNew(
           v12,
           *(Textures **)(*(_DWORD *)(a1 + 76) + 308),
           a2,
           0,
           (float)(a4 + 2),
           (float)(a5 + 1),
           1.0,
           v13,
           1.0);
}


// ===== _ZN23SurvivalInventoryScreen20renderCraftingScreenER11Tessellatoriif @ 0x234e9c =====
int __fastcall SurvivalInventoryScreen::renderCraftingScreen(
        SurvivalInventoryScreen *this,
        Tessellator *a2,
        int a3,
        int a4,
        float a5)
{
  _DWORD *v5; // r1
  int v6; // r8
  int v8; // r12
  int v10; // r10
  int v11; // r3
  int v13; // r2
  int v14; // r1
  _DWORD *v15; // r3
  int v16; // r2
  int v17; // r1
  int v18; // r4
  int v19; // r3
  int v20; // r4
  int v21; // r2
  int v22; // r3
  int v23; // r6
  int v24; // r10
  int v25; // r3
  int v26; // s18
  int v27; // r11
  int v28; // r8
  float v29; // s16
  int v30; // r4
  int v31; // r5
  float v32; // s15
  int result; // r0
  int v34; // r8
  SurvivalInventoryScreen *v35; // r11
  int v36; // r9
  int v37; // r10
  int v38; // r6
  SurvivalInventoryScreen *v39; // r4
  int v40; // r5
  int v41; // r2
  int v42; // r3
  const ItemInstance **v43; // r0
  int *v44; // r0
  int LineLength; // r0
  int v46; // r3
  int v47; // r11
  int v48; // r10
  int v49; // r8
  int v50; // r2
  int v51; // r9
  ScreenRenderer *v52; // [sp+Ch] [bp-40h]
  ScreenRenderer *v53; // [sp+Ch] [bp-40h]
  _BYTE v54[4]; // [sp+1Ch] [bp-30h] BYREF
  int v55; // [sp+20h] [bp-2Ch] BYREF
  int v56; // [sp+24h] [bp-28h] BYREF
  unsigned __int8 v57[16]; // [sp+28h] [bp-24h] BYREF
  float v58; // [sp+38h] [bp-14h] BYREF
  float v59; // [sp+3Ch] [bp-10h]
  float v60; // [sp+40h] [bp-Ch]
  float v61; // [sp+44h] [bp-8h]

  v5 = (_DWORD *)*((_DWORD *)this + 73);
  v6 = v5[168];
  v8 = v5[167];
  v52 = (SurvivalInventoryScreen *)((char *)this + 4);
  v10 = v6 + v5[170];
  v11 = v5[174];
  v13 = v5[175];
  v14 = v8 - *((_DWORD *)this + 127) - v11;
  v61 = 1.0;
  v58 = 0.2;
  v59 = 0.2;
  v60 = 0.2;
  ScreenRenderer::fill(
    (SurvivalInventoryScreen *)((char *)this + 4),
    v14,
    v6 - v13,
    v8 - v11,
    v10 + v13,
    (const Color *)&v58);
  v15 = (_DWORD *)*((_DWORD *)this + 73);
  v16 = v15[168];
  v17 = v15[174] + v15[167] + v15[169];
  v18 = v15[170];
  v19 = v15[175];
  v20 = v18 + v16 + v19;
  v21 = v16 - v19;
  v22 = v17 + *((_DWORD *)this + 127);
  v61 = 1.0;
  v58 = 0.2;
  v59 = 0.2;
  v60 = 0.2;
  ScreenRenderer::fill(v52, v17, v21, v22, v20, (const Color *)&v58);
  ScrollingPane::render(*((ScrollingPane **)this + 73), a3, a4, a5, *((MinecraftClient **)this + 19));
  (*(void (__fastcall **)(_DWORD, _DWORD, int, int))(**((_DWORD **)this + 138) + 12))(
    *((_DWORD *)this + 138),
    *((_DWORD *)this + 19),
    a3,
    a4);
  if ( *((_DWORD *)this + 142) )
  {
    v23 = 3;
    v24 = 0;
    v25 = *((_DWORD *)this + 86);
    v26 = *((_DWORD *)this + 85) + *((_DWORD *)this + 87) / 2 - 30;
  }
  else
  {
    v23 = 2;
    v24 = 10;
    v25 = *((_DWORD *)this + 86);
    v26 = *((_DWORD *)this + 85) + *((_DWORD *)this + 87) / 2 - 20;
  }
  v53 = (ScreenRenderer *)(v25 + v24);
  v27 = 0;
  v28 = 0;
  v29 = (float)(v25 + v24);
  do
  {
    v30 = 0;
    v31 = 0;
    do
    {
      ++v31;
      v32 = (float)v30;
      v30 += 20;
      result = NinePatchLayer::draw(
                 *((NinePatchLayer **)this + 63),
                 (Tessellator *)Tessellator::instance,
                 (float)v27 + (float)v26,
                 v32 + v29);
    }
    while ( v31 != v23 );
    ++v28;
    v27 += 20;
  }
  while ( v28 != v23 );
  if ( *((_DWORD *)this + 170) )
  {
    v34 = v26;
    v35 = this;
    v36 = 0;
    v37 = v23;
    do
    {
      v38 = (int)v53;
      v39 = v35;
      v40 = 0;
      do
      {
        while ( 1 )
        {
          v41 = *((_DWORD *)v39 + 143);
          ++v40;
          if ( v41 )
            break;
          v39 = (SurvivalInventoryScreen *)((char *)v39 + 36);
          v38 += 20;
          if ( v40 == v37 )
            goto LABEL_13;
        }
        result = SurvivalInventoryScreen::renderGridItem((int)this, *((const ItemInstance **)v39 + 144), v41, v34, v38);
        v39 = (SurvivalInventoryScreen *)((char *)v39 + 36);
        v38 += 20;
      }
      while ( v40 != v37 );
LABEL_13:
      ++v36;
      v35 = (SurvivalInventoryScreen *)((char *)v35 + 12);
      v34 += 20;
    }
    while ( v36 != v40 );
    v42 = *((_DWORD *)this + 170);
    if ( v42 && *(_BYTE *)(*((_DWORD *)this + 83) + 65) )
    {
      v43 = (const ItemInstance **)(*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v42 + 16) + 28))(*(_DWORD *)(v42 + 16));
      ItemInstance::ItemInstance((ItemInstance *)v57, *v43);
      Util::toString((int **)&v58, v57[0]);
      v44 = (int *)sub_3AB500(&v58, " x ", 3);
      v55 = *v44;
      *v44 = (int)&dword_FAFC44;
      sub_3AA720(LODWORD(v58) - 12, &v56);
      LineLength = Font::getLineLength(*(_DWORD *)(*((_DWORD *)this + 19) + 312), &v55);
      v46 = *((_DWORD *)this + 83);
      v47 = *(_DWORD *)(v46 + 72) + *(_DWORD *)(v46 + 80) / 2 - 10;
      v48 = *(_DWORD *)(v46 + 68) + *(_DWORD *)(v46 + 76) / 2 - 10 - LineLength / 2;
      v49 = v48 + LineLength;
      if ( *(_DWORD *)(v55 - 12) )
      {
        v51 = *(_DWORD *)(*((_DWORD *)this + 19) + 312);
        sub_3AC20C(&v56, v55, v54);
        if ( *(int *)(*((_DWORD *)this + 170) + 28) <= 0 )
        {
          v61 = 1.0;
          v58 = 0.6;
          v59 = 0.6;
          v60 = 0.6;
        }
        else
        {
          v58 = Color::WHITE;
          v59 = flt_F9FB7C;
          v60 = flt_F9FB80;
          v61 = flt_F9FB84;
        }
        Font::drawShadow(v51, &v56, (float)v48, (float)v47 + 6.0, &v58);
        sub_3AA720(v56 - 12, &v58);
        v46 = *((_DWORD *)this + 83);
      }
      if ( *(int *)(*((_DWORD *)this + 170) + 28) > 0 )
        v50 = 2;
      else
        v50 = 1;
      SurvivalInventoryScreen::renderGridItem(
        (int)this,
        (const ItemInstance *)v57,
        v50,
        v49,
        v47 + *(unsigned __int8 *)(v46 + 165));
      return sub_3AA720(v55 - 12, &v58);
    }
  }
  return result;
}


// ===== _ZN23SurvivalInventoryScreen17renderArmorScreenER11Tessellatoriif @ 0x2351ec =====
int __fastcall SurvivalInventoryScreen::renderArmorScreen(
        ScrollingPane **this,
        Tessellator *a2,
        int a3,
        int a4,
        MinecraftClient *a5)
{
  return ScrollingPane::render(*(this + 71), a3, a4, *(float *)&a5, *(this + 19));
}


// ===== _ZN23SurvivalInventoryScreen14drawSlotItemAtER11TessellatoriPK12ItemInstanceiib @ 0x235208 =====
int __fastcall SurvivalInventoryScreen::drawSlotItemAt(
        NinePatchLayer **this,
        Tessellator *a2,
        int a3,
        const ItemInstance *a4,
        int a5,
        int a6,
        bool a7)
{
  float v7; // s16
  float v12; // s17
  int v13; // r7
  char *v14; // r0
  ItemRenderer *v16; // r0
  ItemRenderer *v17; // r0
  ItemRenderer *v18; // r0
  unsigned int *v19; // r3
  int v20; // r2
  _BYTE v21[4]; // [sp+1Ch] [bp-10h] BYREF
  const void *v22[2]; // [sp+24h] [bp-8h] BYREF

  v7 = (float)a5;
  v12 = (float)a6;
  NinePatchLayer::draw(*(this + 63), a2, (float)a5, (float)a6);
  if ( a7 && !*((_BYTE *)this + 704) && MinecraftClient::useController(*(this + 19)) )
    NinePatchLayer::draw(*(this + 65), a2, v7 - 2.0, v12 - 2.0);
  if ( a4 && !ItemInstance::isNull(a4) )
  {
    v16 = (ItemRenderer *)ItemRenderer::singleton(0);
    v17 = (ItemRenderer *)ItemRenderer::renderGuiItemNew(
                            v16,
                            *((Textures **)*(this + 19) + 77),
                            a4,
                            0,
                            v7 + 3.0,
                            v12,
                            1.0,
                            1.0,
                            1.0);
    v18 = (ItemRenderer *)ItemRenderer::singleton(v17);
    return ItemRenderer::renderGuiItemDecorations(v18, a4, v7 + 2.0, v12 + 3.0);
  }
  else
  {
    v13 = *((_DWORD *)*(this + 19) + 77);
    sub_3AC20C(v22, "gui/icons.png", v21);
    Textures::bindTexture(v13, v22, 0, 1);
    v14 = (char *)v22[0] - 12;
    if ( (char *)v22[0] - 12 != (char *)&dword_FAFC38 )
    {
      v19 = (unsigned int *)((char *)v22[0] - 4);
      __dmb(0xFu);
      do
        v20 = __ldrex(v19);
      while ( __strex(v20 - 1, v19) );
      __dmb(0xFu);
      if ( v20 <= 0 )
        operator delete(v14);
    }
    return ScreenRenderer::blit((ScreenRenderer *)(this + 1), a5 + 2, a6 + 1, 240, 16 * a3, 16, 16, 16, 16, 0);
  }
}


// ===== _ZN23SurvivalInventoryScreen23addItemForInventoryPaneERi @ 0x235364 =====
int __fastcall SurvivalInventoryScreen::addItemForInventoryPane(SurvivalInventoryScreen *this, int *a2)
{
  int v4; // r0
  int v5; // r1
  int *v6; // r4
  int result; // r0
  int LinkedSlotForItem; // r8
  Gui *Gui; // r0
  int NumSlots; // r9
  int LinkedSlot; // r2
  int v12; // r8
  void (__fastcall *v13)(int, _DWORD *, int, int); // r9
  void *v14; // r0
  Player *v15; // r0
  int v16; // r9
  void *v17; // r0
  Gui *v18; // r0
  unsigned int *v19; // r3
  int v20; // r2
  unsigned int *v21; // r3
  int v22; // r2
  _BYTE v23[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v24[2]; // [sp+Ch] [bp-8h] BYREF

  v4 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 156))(*((_DWORD *)this + 19));
  v5 = *a2 + 9;
  v6 = *(int **)(v4 + 3256);
  *a2 = v5;
  result = (*(int (__fastcall **)(int *, int))(*v6 + 8))(v6, v5);
  if ( result )
  {
    LinkedSlotForItem = Inventory::getLinkedSlotForItem((Inventory *)v6, *a2);
    if ( LinkedSlotForItem >= 0 )
    {
      Gui = (Gui *)MinecraftClient::getGui(*((MinecraftClient **)this + 19));
      NumSlots = Gui::getNumSlots(Gui);
      if ( LinkedSlotForItem < NumSlots
                             - ((unsigned __int8)MinecraftClient::useController(*((MinecraftClient **)this + 19)) ^ 1) )
      {
        LinkedSlot = FillingContainer::getLinkedSlot((FillingContainer *)v6, v6[8]);
        if ( LinkedSlot < 0 )
          FillingContainer::unlinkSlot((FillingContainer *)v6, LinkedSlotForItem);
        else
          Inventory::moveToSelectionSlot((Inventory *)v6, LinkedSlotForItem, LinkedSlot);
      }
    }
    Inventory::moveToSelectionSlot((Inventory *)v6, v6[8], *a2);
    v12 = *((_DWORD *)this + 19);
    v13 = *(void (__fastcall **)(int, _DWORD *, int, int))(*(_DWORD *)v12 + 140);
    sub_3AC20C(v24, "random.pop2", v23);
    v13(v12, v24, 1065353216, 1050253722);
    v14 = (void *)(v24[0] - 12);
    if ( (int *)(v24[0] - 12) != &dword_FAFC38 )
    {
      v19 = (unsigned int *)(v24[0] - 4);
      __dmb(0xFu);
      do
        v20 = __ldrex(v19);
      while ( __strex(v20 - 1, v19) );
      __dmb(0xFu);
      if ( v20 <= 0 )
        operator delete(v14);
    }
    v15 = (Player *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 156))(*((_DWORD *)this + 19));
    if ( Player::getSelectedItem(v15) )
    {
      v16 = MinecraftClient::getGui(*((MinecraftClient **)this + 19));
      ItemInstance::getName((ItemInstance *)v24);
      Gui::showPopupNotice(v16, (int)v24);
      v17 = (void *)(v24[0] - 12);
      if ( (int *)(v24[0] - 12) != &dword_FAFC38 )
      {
        v21 = (unsigned int *)(v24[0] - 4);
        __dmb(0xFu);
        do
          v22 = __ldrex(v21);
        while ( __strex(v22 - 1, v21) );
        __dmb(0xFu);
        if ( v22 <= 0 )
          operator delete(v17);
      }
    }
    v18 = (Gui *)MinecraftClient::getGui(*((MinecraftClient **)this + 19));
    Gui::flashSlot(v18, v6[8]);
    return 1;
  }
  return result;
}


// ===== _ZN23SurvivalInventoryScreen18addItemArmorScreenEi @ 0x2354c4 =====
int __fastcall SurvivalInventoryScreen::addItemArmorScreen(SurvivalInventoryScreen *this, const ItemInstance *a2)
{
  ItemInstance *v3; // r4
  int isArmorItem; // r6
  Player *v7; // r0
  int v8; // r11
  Inventory **v9; // r10
  int Armor; // r8
  const ItemInstance *v11; // r1
  int v12; // r2
  int v13; // r1
  _DWORD v14[3]; // [sp+0h] [bp-14h] BYREF
  char v15; // [sp+Ch] [bp-8h]

  v3 = *(ItemInstance **)(*((_DWORD *)this + 129) + 4 * (_DWORD)a2);
  isArmorItem = ItemInstance::isArmorItem(v3, a2);
  if ( !isArmorItem )
    return 0;
  v7 = (Player *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 176))(*((_DWORD *)this + 19));
  v8 = *((_DWORD *)v3 + 1);
  v9 = (Inventory **)v7;
  Armor = Player::getArmor(v7, *(_DWORD *)(v8 + 72));
  ItemInstance::ItemInstance((ItemInstance *)v14);
  if ( ItemInstance::isArmorItem((ItemInstance *)Armor, v11) )
  {
    v12 = *(_DWORD *)(Armor + 8);
    v13 = *(_DWORD *)(Armor + 4);
    v14[0] = *(_DWORD *)Armor;
    v14[1] = v13;
    v14[2] = v12;
    v15 = *(_BYTE *)(Armor + 12);
  }
  Player::setArmor((Player *)v9, *(_DWORD *)(v8 + 72), v3);
  Inventory::removeItemInstance(v9[814], v3);
  *(_DWORD *)(*((_DWORD *)this + 129) + 4 * (_DWORD)a2) = 0;
  if ( !ItemInstance::isNull((ItemInstance *)v14)
    && !(*(int (__fastcall **)(Inventory *, _DWORD *))(*(_DWORD *)v9[814] + 44))(v9[814], v14) )
  {
    (*((void (__fastcall **)(Inventory **, _DWORD *, _DWORD))*v9 + 180))(v9, v14, 0);
  }
  *((_BYTE *)this + 513) = 1;
  return isArmorItem;
}


// ===== _ZN23SurvivalInventoryScreen23getNumberOfIngreedientsER12ItemInstanceR8ItemPack @ 0x235580 =====
int __fastcall SurvivalInventoryScreen::getNumberOfIngreedients(
        SurvivalInventoryScreen *this,
        ItemInstance *a2,
        ItemPack *a3)
{
  Recipe *Id; // r0
  int v6; // r1
  const ItemInstance *v7; // r1
  int isAnyAuxValue; // r4
  int IdForItemInstance; // r0
  const ItemInstance *v11; // r1
  int v12; // r5
  const ItemInstance *v13; // r1
  int v14; // r0
  _BYTE v15[20]; // [sp+0h] [bp-14h] BYREF

  Id = (Recipe *)ItemInstance::getId(a2);
  isAnyAuxValue = Recipe::isAnyAuxValue(Id, v6);
  if ( isAnyAuxValue || ItemInstance::getAuxValue(a2) != -1 )
  {
    IdForItemInstance = ItemPack::getIdForItemInstance(a2, v7);
    return ItemPack::getCount(a3, IdForItemInstance);
  }
  else
  {
    v11 = a2;
    v12 = 0;
    ItemInstance::ItemInstance((ItemInstance *)v15, v11);
    do
    {
      ItemInstance::setAuxValue((ItemInstance *)v15, isAnyAuxValue);
      v14 = ItemPack::getIdForItemInstance((ItemPack *)v15, v13);
      ++isAnyAuxValue;
      v12 += ItemPack::getCount(a3, v14);
    }
    while ( isAnyAuxValue != 16 );
    return v12;
  }
}


// ===== _ZN23SurvivalInventoryScreen26getPlayerInventoryItemPackEv @ 0x2355e4 =====
SurvivalInventoryScreen *__fastcall SurvivalInventoryScreen::getPlayerInventoryItemPack(
        SurvivalInventoryScreen *this,
        int a2)
{
  int *v3; // r0
  int v5; // r1
  int v6; // r6
  int v7; // r8
  int v8; // r4
  int v9; // r1
  ItemPack *v10; // r0
  const ItemInstance *v11; // r1
  ItemPack *v12; // r7
  int IdForItemInstance; // r0

  v3 = *(int **)(a2 + 76);
  *((_DWORD *)this + 2) = 0;
  v5 = *v3;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 3) = (char *)this + 4;
  *((_DWORD *)this + 4) = (char *)this + 4;
  if ( (*(int (__fastcall **)(int *))(v5 + 156))(v3) )
  {
    if ( *(_DWORD *)((*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a2 + 76) + 156))(*(_DWORD *)(a2 + 76)) + 3256) )
    {
      v6 = *(_DWORD *)((*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a2 + 76) + 156))(*(_DWORD *)(a2 + 76)) + 3256);
      v7 = (*(int (__fastcall **)(int))(*(_DWORD *)v6 + 24))(v6);
      if ( v7 != 9 )
      {
        v8 = 9;
        do
        {
          v9 = v8++;
          v10 = (ItemPack *)(*(int (__fastcall **)(int, int))(*(_DWORD *)v6 + 8))(v6, v9);
          v12 = v10;
          if ( v10 )
          {
            IdForItemInstance = ItemPack::getIdForItemInstance(v10, v11);
            ItemPack::add(this, IdForItemInstance, *(unsigned __int8 *)v12);
          }
        }
        while ( v7 != v8 );
      }
    }
  }
  return this;
}


// ===== _ZN23SurvivalInventoryScreen30handleArmorInventoryNavigationEN10Controller14StickDirectionE @ 0x23565c =====
int __fastcall SurvivalInventoryScreen::handleArmorInventoryNavigation(int a1, int a2)
{
  int v4; // r6
  int result; // r0
  int v6; // r1
  int v7; // r5
  int v8; // r5
  _BOOL4 v9; // r1
  ScrollingPane *v10; // r0
  int v11; // r5
  ScrollingPane *v12; // r0
  int v13; // r1

  v4 = *(_DWORD *)(a1 + 708);
  result = ScrollingPane::getNumItems(*(ScrollingPane **)(a1 + 284));
  if ( v4 >= result )
  {
    result = ScrollingPane::getSelectedItemId(*(ScrollingPane **)(a1 + 284));
    *(_DWORD *)(a1 + 708) = result;
  }
  switch ( a2 )
  {
    case 1:
      v11 = *(_DWORD *)(a1 + 708);
      result = ScrollingPane::getColumns(*(ScrollingPane **)(a1 + 284));
      v6 = v11 - result;
      if ( v11 - result >= 0 )
        goto LABEL_5;
      break;
    case 2:
      v8 = *(_DWORD *)(a1 + 708) + 1;
      if ( v8 % ScrollingPane::getColumns(*(ScrollingPane **)(a1 + 284)) )
        v9 = v8 == (*(_DWORD *)(a1 + 520) - *(_DWORD *)(a1 + 516)) >> 2;
      else
        v9 = 1;
      if ( v9 )
      {
        v10 = *(ScrollingPane **)(a1 + 284);
        *(_BYTE *)(a1 + 704) = 0;
        result = ScrollingPane::setRenderSelected(v10, 0);
      }
      else
      {
        *(_DWORD *)(a1 + 708) = v8;
        result = ScrollingPane::onNavigate(*(ScrollingPane **)(a1 + 284), v8);
      }
      break;
    case 3:
      v7 = *(_DWORD *)(a1 + 708);
      result = ScrollingPane::getColumns(*(ScrollingPane **)(a1 + 284));
      v6 = v7 + result;
      if ( v7 + result < (unsigned int)((*(_DWORD *)(a1 + 520) - *(_DWORD *)(a1 + 516)) >> 2) )
        goto LABEL_5;
      break;
    case 4:
      v6 = *(_DWORD *)(a1 + 708) - 1;
      if ( v6 < 0 )
      {
        v12 = *(ScrollingPane **)(a1 + 284);
        v13 = ((*(_DWORD *)(a1 + 520) - *(_DWORD *)(a1 + 516)) >> 2) - 1;
        *(_DWORD *)(a1 + 708) = v13;
        result = ScrollingPane::onNavigate(v12, v13);
      }
      else
      {
LABEL_5:
        *(_DWORD *)(a1 + 708) = v6;
        result = ScrollingPane::onNavigate(*(ScrollingPane **)(a1 + 284), v6);
      }
      break;
    default:
      return result;
  }
  return result;
}


// ===== _ZN23SurvivalInventoryScreen25handleArmorSlotNavigationEN10Controller14StickDirectionE @ 0x235760 =====
_DWORD *__fastcall SurvivalInventoryScreen::handleArmorSlotNavigation(_DWORD *result, int a2)
{
  _DWORD *v2; // r3
  int v3; // r2
  ScrollingPane *v4; // r0

  v2 = result;
  switch ( a2 )
  {
    case 1:
      v3 = result[178] - 1;
      if ( v3 >= 0 )
        goto LABEL_3;
      result[178] = 3;
      break;
    case 2:
    case 4:
      if ( (unsigned int)(result[130] - result[129]) >> 2 )
      {
        v4 = (ScrollingPane *)result[71];
        *((_BYTE *)v2 + 704) = 1;
        result = (_DWORD *)ScrollingPane::setRenderSelected(v4, 1);
      }
      break;
    case 3:
      v3 = result[178] + 1;
      if ( v3 <= 3 )
LABEL_3:
        result[178] = v3;
      else
        result[178] = 0;
      break;
    default:
      return result;
  }
  return result;
}


// ===== _ZN23SurvivalInventoryScreen29handleArmorJoyStickNavigationEN10Controller14StickDirectionE @ 0x2357b4 =====
_DWORD *__fastcall SurvivalInventoryScreen::handleArmorJoyStickNavigation(_DWORD *result, int a2)
{
  if ( a2 )
  {
    if ( *((_BYTE *)result + 704) )
      return (_DWORD *)SurvivalInventoryScreen::handleArmorInventoryNavigation((int)result, a2);
    else
      return SurvivalInventoryScreen::handleArmorSlotNavigation(result, a2);
  }
  return result;
}


// ===== _ZN23SurvivalInventoryScreen29updateCraftingButtonVisiblityEv @ 0x2357c8 =====
int __fastcall SurvivalInventoryScreen::updateCraftingButtonVisiblity(SurvivalInventoryScreen *this)
{
  char *v1; // r3
  char *v2; // r6
  int v3; // r4
  int v4; // r2
  int v5; // r2
  char *v6; // r1
  int v7; // r2
  int v8; // r1
  int v10; // r2

  v1 = (char *)*((_DWORD *)this + 135);
  v2 = (char *)*((_DWORD *)this + 136);
  v3 = (v2 - v1) >> 5;
  v4 = (v2 - v1) >> 3;
  if ( v3 <= 0 )
  {
LABEL_19:
    switch ( v4 )
    {
      case 2:
        v10 = *(_DWORD *)(*((_DWORD *)this + 170) + 16);
        break;
      case 3:
        v10 = *(_DWORD *)(*((_DWORD *)this + 170) + 16);
        if ( *(_DWORD *)(*(_DWORD *)v1 + 16) == v10 )
          goto LABEL_14;
        v1 += 8;
        break;
      case 1:
        v10 = *(_DWORD *)(*((_DWORD *)this + 170) + 16);
LABEL_26:
        if ( v10 == *(_DWORD *)(*(_DWORD *)v1 + 16) )
          goto LABEL_14;
LABEL_22:
        v7 = *((_DWORD *)this + 83);
LABEL_16:
        LOBYTE(v8) = 0;
        return GuiElement::setActiveAndVisibility(v7, v8);
      default:
        goto LABEL_22;
    }
    if ( v10 == *(_DWORD *)(*(_DWORD *)v1 + 16) )
      goto LABEL_14;
    v1 += 8;
    goto LABEL_26;
  }
  v5 = *(_DWORD *)(*((_DWORD *)this + 170) + 16);
  if ( *(_DWORD *)(*(_DWORD *)v1 + 16) != v5 )
  {
    if ( v5 == *(_DWORD *)(*((_DWORD *)v1 + 2) + 16) )
    {
      v1 += 8;
    }
    else if ( v5 == *(_DWORD *)(*((_DWORD *)v1 + 4) + 16) )
    {
      v1 += 16;
    }
    else
    {
      do
      {
        v6 = v1;
        if ( *(_DWORD *)(*((_DWORD *)v1 + 6) + 16) == v5 )
        {
          v1 += 24;
          goto LABEL_14;
        }
        --v3;
        v1 += 32;
        if ( !v3 )
        {
          v4 = (v2 - v1) >> 3;
          goto LABEL_19;
        }
        if ( *(_DWORD *)(*((_DWORD *)v6 + 8) + 16) == v5 )
          goto LABEL_14;
        if ( *(_DWORD *)(*((_DWORD *)v6 + 10) + 16) == v5 )
        {
          v1 = v6 + 40;
          goto LABEL_14;
        }
      }
      while ( *(_DWORD *)(*((_DWORD *)v6 + 12) + 16) != v5 );
      v1 = v6 + 48;
    }
  }
LABEL_14:
  v7 = *((_DWORD *)this + 83);
  if ( v2 == v1 )
    goto LABEL_16;
  v8 = *((_DWORD *)this + 126);
  if ( v8 != 1 )
    goto LABEL_16;
  return GuiElement::setActiveAndVisibility(v7, v8);
}


// ===== _ZN23SurvivalInventoryScreen6renderEiif @ 0x23c2a8 =====
float __fastcall SurvivalInventoryScreen::render(SurvivalInventoryScreen *this, int a2, int a3, MinecraftClient *a4)
{
  SurvivalInventoryScreen *v4; // r4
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
  float v24; // s7
  float v25; // s9
  int v26; // r3
  int v27; // r5
  int v28; // r9
  int v29; // r8
  double v30; // d6
  int v31; // r8
  int LineLength; // r0
  int v33; // s16
  int v34; // r11
  int v35; // r11
  int v36; // r7
  int v37; // s16
  int v38; // r0
  int v39; // r6
  int v40; // r10
  int v41; // r0
  double v42; // d7
  int v43; // r10
  int *v44; // r10
  int *v45; // r6
  int v46; // r8
  int v47; // r12
  unsigned int *v48; // r5
  int v49; // r7
  unsigned int *v50; // r3
  unsigned int v51; // r0
  unsigned int *v52; // r3
  unsigned int v53; // r2
  int v54; // r0
  unsigned int *v56; // r3
  unsigned int v57; // r2
  float v58; // r1
  float v59; // r2
  float v60; // r3
  int v61; // r4
  unsigned int *v62; // r3
  unsigned int v63; // r7
  unsigned int *v64; // r3
  unsigned int v65; // r2
  unsigned int *v66; // r3
  unsigned int v67; // r2
  _DWORD *v68; // r3
  int v69; // r1
  int v70; // r7
  int v71; // r9
  int v72; // r12
  int v73; // r3
  int v74; // r2
  int v75; // r1
  _DWORD *v76; // r7
  int v77; // r2
  int v78; // r5
  int v79; // r1
  int v80; // r7
  int v81; // r3
  int v82; // r5
  int v83; // r9
  int v84; // r8
  int v85; // r8
  int v86; // r7
  int v87; // r9
  int v88; // r0
  int v89; // r8
  int v90; // r5
  int v91; // r8
  SurvivalInventoryScreen *v92; // r7
  int v93; // r2
  int v94; // lr
  Player *v95; // r9
  const ItemInstance *Armor; // r0
  int v97; // r2
  int v98; // r2
  MinecraftClient *v99; // [sp+0h] [bp-64h]
  Color *v100; // [sp+4h] [bp-60h]
  bool v101; // [sp+8h] [bp-5Ch]
  int v102; // [sp+14h] [bp-50h]
  int v103; // [sp+14h] [bp-50h]
  int v106; // [sp+30h] [bp-34h]
  char v108[4]; // [sp+38h] [bp-2Ch] BYREF
  char v109[4]; // [sp+3Ch] [bp-28h] BYREF
  char v110[4]; // [sp+40h] [bp-24h] BYREF
  char v111[4]; // [sp+44h] [bp-20h] BYREF
  int v112; // [sp+48h] [bp-1Ch] BYREF
  int v113; // [sp+4Ch] [bp-18h] BYREF
  int v114; // [sp+50h] [bp-14h] BYREF
  int v115; // [sp+54h] [bp-10h]
  int v116; // [sp+58h] [bp-Ch]
  float v117; // [sp+5Ch] [bp-8h]

  v4 = this;
  (*(void (__fastcall **)(SurvivalInventoryScreen *, _DWORD))(*(_DWORD *)this + 52))(this, 0);
  Gui = (Gui *)MinecraftClient::getGui(*((MinecraftClient **)v4 + 19));
  Gui::renderToolBar(Gui, *(float *)&a4, 1.0);
  if ( (dword_F9DD0C & 1) == 0 && _cxa_guard_acquire(&dword_F9DD0C) )
  {
    dword_F9DD10 = 1061158912;
    dword_F9DD14 = 1061158912;
    dword_F9DD18 = 1061158912;
    dword_F9DD1C = 1065353216;
    _cxa_guard_release(&dword_F9DD0C);
  }
  v6 = (int *)*((_DWORD *)v4 + 102);
  if ( *((int **)v4 + 101) != v6 )
  {
    v7 = (int *)*((_DWORD *)v4 + 101);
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
      if ( *((_DWORD *)v4 + 122) != v10 )
      {
        v13 = dword_F9DD14;
        v14 = dword_F9DD18;
        v15 = dword_F9DD1C;
        v16 = *(void (__fastcall **)(int, _DWORD, int, int))(*(_DWORD *)v10 + 12);
        *(_DWORD *)(v10 + 208) = dword_F9DD10;
        *(_DWORD *)(v10 + 212) = v13;
        *(_DWORD *)(v10 + 216) = v14;
        *(_DWORD *)(v10 + 220) = v15;
        v16(v10, *((_DWORD *)v4 + 19), a2, a3);
        v114 = v10;
        v115 = (int)v9;
        if ( v9 )
        {
          v17 = v9 + 1;
          __dmb(0xFu);
          do
            v18 = __ldrex(v17);
          while ( __strex(v18 + 1, v17) );
          __dmb(0xFu);
        }
        SurvivalInventoryScreen::drawIcon((int)v4, v8, &v114, 1, *(_BYTE *)(v10 + 165));
        v19 = v115;
        if ( v115 )
        {
          v20 = (unsigned int *)(v115 + 4);
          __dmb(0xFu);
          do
            v21 = __ldrex(v20);
          while ( __strex(v21 - 1, v20) );
          __dmb(0xFu);
          if ( v21 == 1 )
          {
            (*(void (__fastcall **)(int))(*(_DWORD *)v19 + 8))(v19);
            v56 = (unsigned int *)(v19 + 8);
            __dmb(0xFu);
            do
              v57 = __ldrex(v56);
            while ( __strex(v57 - 1, v56) );
            __dmb(0xFu);
            if ( v57 == 1 )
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
          v64 = v9 + 2;
          __dmb(0xFu);
          do
            v65 = __ldrex(v64);
          while ( __strex(v65 - 1, v64) );
          __dmb(0xFu);
          if ( v65 == 1 )
            (*(void (__fastcall **)(unsigned int *))(*v9 + 12))(v9);
        }
      }
      v7 += 3;
    }
    while ( v6 != v7 );
  }
  v24 = (float)*((int *)v4 + 123);
  v25 = (float)*((int *)v4 + 124);
  glColor = LODWORD(Color::WHITE);
  dword_F9FA9C = LODWORD(flt_F9FB7C);
  dword_F9FAA0 = LODWORD(flt_F9FB80);
  flt_F9FAA4 = flt_F9FB84;
  NinePatchLayer::draw(*((NinePatchLayer **)v4 + 55), (Tessellator *)Tessellator::instance, v24, v25);
  Screen::render((Screen *)v4, a2, a3, *(float *)&a4);
  v26 = *((_DWORD *)v4 + 126);
  if ( v26 )
  {
    if ( v26 == 1 )
    {
      SurvivalInventoryScreen::renderCraftingScreen(v4, (Tessellator *)Tessellator::instance, a2, a3, *(float *)&a4);
    }
    else
    {
      if ( v26 != 2 )
      {
LABEL_25:
        v27 = *((_DWORD *)v4 + 37);
        v28 = (int)((double)*((int *)v4 + 16) * 0.01);
        v29 = (int)((double)*((int *)v4 + 17) * 0.945);
        sub_3AC20C(&v114, "Select", &v112);
        ControllerButtonRenderer::renderControllerButtons(v27, v28, v29, 0, &v114);
        sub_3AA720(v114 - 12, &v113);
        v30 = (double)*((int *)v4 + 16);
        v31 = *((_DWORD *)v4 + 38);
        v102 = *((_DWORD *)v4 + 37);
        sub_3AC20C(&v113, "Select", v110);
        LineLength = Font::getLineLength(v31, &v113);
        v33 = (int)((double)*((int *)v4 + 17) * 0.945);
        v34 = (int)(v30 * 0.0425) + LineLength;
        sub_3AC20C(&v114, "Back", v111);
        ControllerButtonRenderer::renderControllerButtons(v102, v34, v33, 1, &v114);
        sub_3AA720(v114 - 12, &v112);
        sub_3AA720(v113 - 12, &v114);
        v35 = *((_DWORD *)v4 + 38);
        v36 = *((_DWORD *)v4 + 37);
        v37 = (int)((double)*((int *)v4 + 16) * 0.0775);
        sub_3AC20C(&v112, "Select", v108);
        v38 = Font::getLineLength(v35, &v112);
        v39 = *((_DWORD *)v4 + 38);
        v40 = v37 + v38;
        sub_3AC20C(&v113, "Back", v109);
        v41 = Font::getLineLength(v39, &v113);
        v42 = (double)*((int *)v4 + 17) * 0.935;
        v43 = v40 + v41;
        sub_3AC20C(&v114, "Up/Down", v110);
        ControllerButtonRenderer::renderDPadIcon(v36, v43, (int)v42, &v114);
        sub_3AA720(v114 - 12, v111);
        sub_3AA720(v113 - 12, &v114);
        sub_3AA720(v112 - 12, &v114);
        goto LABEL_26;
      }
      v91 = 0;
      v92 = v4;
      NinePatchLayer::draw(
        *((NinePatchLayer **)v4 + 61),
        (Tessellator *)Tessellator::instance,
        (float)*((int *)v4 + 93),
        (float)*((int *)v4 + 94));
      SurvivalInventoryScreen::renderArmorScreen((ScrollingPane **)v4, (Tessellator *)Tessellator::instance, a2, a3, a4);
      Tessellator::color((Tessellator *)Tessellator::instance, (const Color *)&Color::WHITE);
      glColor = LODWORD(Color::WHITE);
      dword_F9FA9C = LODWORD(flt_F9FB7C);
      dword_F9FAA0 = LODWORD(flt_F9FB80);
      flt_F9FAA4 = flt_F9FB84;
      Tessellator::addOffset((Tessellator *)Tessellator::instance, 0.0, 0.0, -490.0);
      NinePatchLayer::draw(
        *((NinePatchLayer **)v4 + 59),
        (Tessellator *)Tessellator::instance,
        (float)*((int *)v4 + 97),
        (float)*((int *)v4 + 98));
      Tessellator::addOffset((Tessellator *)Tessellator::instance, 0.0, 0.0, 490.0);
      clearDepthStencilBuffer();
      v93 = *((_DWORD *)v4 + 100);
      v94 = v93 + 7;
      if ( v93 >= 0 )
        v94 = *((_DWORD *)v4 + 100);
      SurvivalInventoryScreen::renderPlayer(
        v4,
        COERCE_ENTITYRENDERDISPATCHER_((float)(*((_DWORD *)v4 + 97) + *((_DWORD *)v4 + 99) / 2)),
        (float)(v93 + *((_DWORD *)v4 + 98) - (v94 >> 3)),
        *(float *)&a4);
      v95 = (Player *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)v4 + 19) + 156))(*((_DWORD *)v4 + 19));
      do
      {
        Armor = (const ItemInstance *)Player::getArmor(v95, v91);
        v97 = *((_DWORD *)v92 + 89);
        v92 = (SurvivalInventoryScreen *)((char *)v92 + 4);
        v99 = *(MinecraftClient **)(v97 + 68);
        v101 = *((_DWORD *)v4 + 178) == v91;
        v100 = *(Color **)(v97 + 72);
        v98 = v91++;
        SurvivalInventoryScreen::drawSlotItemAt(
          (NinePatchLayer **)v4,
          (Tessellator *)Tessellator::instance,
          v98,
          Armor,
          (int)v99,
          (int)v100,
          v101);
      }
      while ( v91 != 4 );
    }
  }
  else
  {
    v68 = (_DWORD *)*((_DWORD *)v4 + 69);
    v69 = v68[168];
    v70 = v68[175];
    v71 = v68[167];
    v72 = v68[170] + v69 + v70;
    v73 = v68[174];
    v74 = v69 - v70;
    v75 = v71 - *((_DWORD *)v4 + 127) - v73;
    v117 = 1.0;
    v114 = 1045220558;
    v115 = 1045220558;
    v116 = 1045220558;
    ScreenRenderer::fill((SurvivalInventoryScreen *)((char *)v4 + 4), v75, v74, v71 - v73, v72, (const Color *)&v114);
    v76 = (_DWORD *)*((_DWORD *)v4 + 69);
    v77 = v76[168];
    v78 = v76[170];
    v79 = v76[174] + v76[167] + v76[169];
    v80 = v76[175];
    v81 = *((_DWORD *)v4 + 127) + v79;
    v114 = 1045220558;
    v115 = 1045220558;
    v117 = 1.0;
    v116 = 1045220558;
    ScreenRenderer::fill(
      (SurvivalInventoryScreen *)((char *)v4 + 4),
      v79,
      v77 - v80,
      v81,
      v78 + v77 + v80,
      (const Color *)&v114);
    NinePatchLayer::setSize(
      *((float **)v4 + 67),
      (float)*(int *)(*((_DWORD *)v4 + 69) + 76) + 2.0,
      (float)*(int *)(*((_DWORD *)v4 + 69) + 80) + 2.0);
    NinePatchLayer::draw(
      *((NinePatchLayer **)v4 + 67),
      (Tessellator *)Tessellator::instance,
      (float)*(int *)(*((_DWORD *)v4 + 69) + 68) - 1.0,
      (float)*(int *)(*((_DWORD *)v4 + 69) + 72) - 1.0);
    ScrollingPane::render(*((ScrollingPane **)v4 + 69), a2, a3, *(float *)&a4, *((MinecraftClient **)v4 + 19));
  }
  if ( *((_DWORD *)v4 + 126) != 1 )
    goto LABEL_25;
  v82 = *((_DWORD *)v4 + 37);
  v83 = (int)((double)*((int *)v4 + 16) * 0.01);
  v84 = (int)((double)*((int *)v4 + 17) * 0.945);
  sub_3AC20C(&v114, "Craft", &v112);
  ControllerButtonRenderer::renderControllerButtons(v82, v83, v84, 0, &v114);
  sub_3AA720(v114 - 12, &v113);
  v85 = *((_DWORD *)v4 + 38);
  v86 = *((_DWORD *)v4 + 37);
  v87 = (int)((double)*((int *)v4 + 16) * 0.0425);
  sub_3AC20C(&v113, "Craft", v110);
  v88 = Font::getLineLength(v85, &v113);
  v89 = (int)((double)*((int *)v4 + 17) * 0.935);
  v90 = v87 + v88;
  sub_3AC20C(&v114, "Up/Down", v111);
  ControllerButtonRenderer::renderDPadIcon(v86, v90, v89, &v114);
  sub_3AA720(v114 - 12, &v112);
  sub_3AA720(v113 - 12, &v114);
LABEL_26:
  v44 = (int *)*((_DWORD *)v4 + 102);
  if ( *((int **)v4 + 101) != v44 )
  {
    v45 = (int *)*((_DWORD *)v4 + 101);
    v46 = (int)v4;
    do
    {
      v47 = *v45;
      v48 = (unsigned int *)v45[2];
      v49 = v45[1];
      if ( v48 )
      {
        v50 = v48 + 1;
        __dmb(0xFu);
        do
          v51 = __ldrex(v50);
        while ( __strex(v51 + 1, v50) );
        __dmb(0xFu);
      }
      v106 = *(_DWORD *)(v46 + 488);
      if ( v106 == v49 )
      {
        v58 = flt_F9FB7C;
        v59 = flt_F9FB80;
        v60 = flt_F9FB84;
        v61 = *(_DWORD *)v49;
        *(float *)(v49 + 208) = Color::WHITE;
        *(float *)(v49 + 212) = v58;
        *(float *)(v49 + 216) = v59;
        *(float *)(v49 + 220) = v60;
        v103 = v47;
        (*(void (__fastcall **)(int, _DWORD, int, int))(v61 + 12))(v49, *(_DWORD *)(v46 + 76), a2, a3);
        v114 = v49;
        v115 = (int)v48;
        if ( v48 )
        {
          v62 = v48 + 1;
          __dmb(0xFu);
          do
            v63 = __ldrex(v62);
          while ( __strex(v63 + 1, v62) );
          __dmb(0xFu);
        }
        SurvivalInventoryScreen::drawIcon(v46, v103, &v114, 0, *(_BYTE *)(v106 + 165));
        if ( v115 )
          sub_1814C0((unsigned int *)v115);
      }
      if ( v48 )
      {
        v52 = v48 + 1;
        __dmb(0xFu);
        do
          v53 = __ldrex(v52);
        while ( __strex(v53 - 1, v52) );
        __dmb(0xFu);
        if ( v53 == 1 )
        {
          (*(void (__fastcall **)(unsigned int *))(*v48 + 8))(v48);
          v66 = v48 + 2;
          __dmb(0xFu);
          do
            v67 = __ldrex(v66);
          while ( __strex(v67 - 1, v66) );
          __dmb(0xFu);
          if ( v67 == 1 )
            (*(void (__fastcall **)(unsigned int *))(*v48 + 12))(v48);
        }
      }
      v45 += 3;
    }
    while ( v44 != v45 );
    v4 = (SurvivalInventoryScreen *)v46;
  }
  v54 = MinecraftClient::getGui(*((MinecraftClient **)v4 + 19));
  return Gui::renderOnSelectItemNameText(
           *(float *)&v54,
           *((_DWORD *)v4 + 16),
           *(Font **)(*((_DWORD *)v4 + 19) + 312),
           *((_DWORD *)v4 + 17) - 19);
}


// ===== _ZN23SurvivalInventoryScreenD2Ev @ 0x23cbe0 =====
// Alternative name is '_ZN23SurvivalInventoryScreenD1Ev'
void __fastcall SurvivalInventoryScreen::~SurvivalInventoryScreen(Screen *this)
{
  int v2; // r2
  void *v3; // r0
  unsigned int *v4; // r0
  char *v5; // r10
  char *v6; // r4
  unsigned int *v7; // r6
  unsigned int *v8; // r3
  unsigned int v9; // r2
  unsigned int *v10; // r3
  unsigned int v11; // r2
  unsigned int *v12; // r0
  unsigned int *v13; // r0
  int v14; // r9
  int v15; // r4
  unsigned int *v16; // r6
  unsigned int *v17; // r3
  unsigned int v18; // r2
  unsigned int *v19; // r3
  unsigned int v20; // r2
  void *v21; // r0
  void *v22; // r0
  void *v23; // r0
  char *v24; // r10
  char *v25; // r4
  unsigned int *v26; // r6
  unsigned int *v27; // r3
  unsigned int v28; // r2
  unsigned int *v29; // r3
  unsigned int v30; // r2
  int v31; // r9
  int v32; // r4
  unsigned int *v33; // r6
  unsigned int *v34; // r3
  unsigned int v35; // r2
  unsigned int *v36; // r3
  unsigned int v37; // r2
  void *v38; // r0
  unsigned int *v39; // r0
  unsigned int *v40; // r0
  unsigned int *v41; // r0
  unsigned int *v42; // r0
  unsigned int *v43; // r0
  unsigned int *v44; // r0
  unsigned int *v45; // r0
  unsigned int *v46; // r0
  unsigned int *v47; // r0
  unsigned int *v48; // r0
  unsigned int *v49; // r0
  unsigned int *v50; // r0
  unsigned int *v51; // r0
  unsigned int *v52; // r0
  unsigned int *v53; // r0
  unsigned int *v54; // r0
  unsigned int *v55; // r2
  int v56; // r3

  v2 = *((_DWORD *)this + 175);
  v3 = (void *)(v2 - 12);
  this->ext_data = (XExtData *)&off_4371C0;
  *((_DWORD *)this + 50) = &off_437278;
  if ( (int *)(v2 - 12) != &dword_FAFC38 )
  {
    v55 = (unsigned int *)(v2 - 4);
    __dmb(0xFu);
    do
      v56 = __ldrex(v55);
    while ( __strex(v56 - 1, v55) );
    __dmb(0xFu);
    if ( v56 <= 0 )
      operator delete(v3);
  }
  v4 = (unsigned int *)*((_DWORD *)this + 171);
  if ( v4 )
    sub_1814C0(v4);
  v5 = (char *)this + 572;
  v6 = (char *)this + 680;
  do
  {
    while ( 1 )
    {
      v7 = (unsigned int *)*((_DWORD *)v6 - 1);
      v8 = v7 + 1;
      if ( v7 )
      {
        __dmb(0xFu);
        do
          v9 = __ldrex(v8);
        while ( __strex(v9 - 1, v8) );
        __dmb(0xFu);
        if ( v9 == 1 )
        {
          (*(void (__fastcall **)(unsigned int *))(*v7 + 8))(v7);
          v10 = v7 + 2;
          __dmb(0xFu);
          do
            v11 = __ldrex(v10);
          while ( __strex(v11 - 1, v10) );
          __dmb(0xFu);
          if ( v11 == 1 )
            break;
        }
      }
      v6 -= 12;
      if ( v5 == v6 )
        goto LABEL_14;
    }
    v6 -= 12;
    (*(void (__fastcall **)(unsigned int *))(*v7 + 12))(v7);
  }
  while ( v5 != v6 );
LABEL_14:
  v12 = (unsigned int *)*((_DWORD *)this + 141);
  if ( v12 )
    sub_1814C0(v12);
  v13 = (unsigned int *)*((_DWORD *)this + 139);
  if ( v13 )
    sub_1814C0(v13);
  v14 = *((_DWORD *)this + 136);
  if ( *((_DWORD *)this + 135) == v14 )
  {
    v21 = (void *)*((_DWORD *)this + 135);
  }
  else
  {
    v15 = *((_DWORD *)this + 135);
    do
    {
      while ( 1 )
      {
        v16 = *(unsigned int **)(v15 + 4);
        v17 = v16 + 1;
        if ( v16 )
        {
          __dmb(0xFu);
          do
            v18 = __ldrex(v17);
          while ( __strex(v18 - 1, v17) );
          __dmb(0xFu);
          if ( v18 == 1 )
          {
            (*(void (__fastcall **)(unsigned int *))(*v16 + 8))(v16);
            v19 = v16 + 2;
            __dmb(0xFu);
            do
              v20 = __ldrex(v19);
            while ( __strex(v20 - 1, v19) );
            __dmb(0xFu);
            if ( v20 == 1 )
              break;
          }
        }
        v15 += 8;
        if ( v14 == v15 )
          goto LABEL_29;
      }
      v15 += 8;
      (*(void (__fastcall **)(unsigned int *))(*v16 + 12))(v16);
    }
    while ( v14 != v15 );
LABEL_29:
    v21 = (void *)*((_DWORD *)this + 135);
  }
  if ( v21 )
    operator delete(v21);
  v22 = (void *)*((_DWORD *)this + 132);
  if ( v22 )
    operator delete(v22);
  v23 = (void *)*((_DWORD *)this + 129);
  if ( v23 )
    operator delete(v23);
  v24 = (char *)this + 416;
  v25 = (char *)this + 488;
  do
  {
    while ( 1 )
    {
      v26 = (unsigned int *)*((_DWORD *)v25 - 1);
      v27 = v26 + 1;
      if ( v26 )
      {
        __dmb(0xFu);
        do
          v28 = __ldrex(v27);
        while ( __strex(v28 - 1, v27) );
        __dmb(0xFu);
        if ( v28 == 1 )
        {
          (*(void (__fastcall **)(unsigned int *))(*v26 + 8))(v26);
          v29 = v26 + 2;
          __dmb(0xFu);
          do
            v30 = __ldrex(v29);
          while ( __strex(v30 - 1, v29) );
          __dmb(0xFu);
          if ( v30 == 1 )
            break;
        }
      }
      v25 -= 8;
      if ( v24 == v25 )
        goto LABEL_46;
    }
    v25 -= 8;
    (*(void (__fastcall **)(unsigned int *))(*v26 + 12))(v26);
  }
  while ( v24 != v25 );
LABEL_46:
  v31 = *((_DWORD *)this + 102);
  if ( *((_DWORD *)this + 101) == v31 )
  {
    v38 = (void *)*((_DWORD *)this + 101);
  }
  else
  {
    v32 = *((_DWORD *)this + 101);
    do
    {
      while ( 1 )
      {
        v33 = *(unsigned int **)(v32 + 8);
        v34 = v33 + 1;
        if ( v33 )
        {
          __dmb(0xFu);
          do
            v35 = __ldrex(v34);
          while ( __strex(v35 - 1, v34) );
          __dmb(0xFu);
          if ( v35 == 1 )
          {
            (*(void (__fastcall **)(unsigned int *))(*v33 + 8))(v33);
            v36 = v33 + 2;
            __dmb(0xFu);
            do
              v37 = __ldrex(v36);
            while ( __strex(v37 - 1, v36) );
            __dmb(0xFu);
            if ( v37 == 1 )
              break;
          }
        }
        v32 += 12;
        if ( v31 == v32 )
          goto LABEL_57;
      }
      v32 += 12;
      (*(void (__fastcall **)(unsigned int *))(*v33 + 12))(v33);
    }
    while ( v31 != v32 );
LABEL_57:
    v38 = (void *)*((_DWORD *)this + 101);
  }
  if ( v38 )
    operator delete(v38);
  v39 = (unsigned int *)*((_DWORD *)this + 84);
  if ( v39 )
    sub_1814C0(v39);
  v40 = (unsigned int *)*((_DWORD *)this + 82);
  if ( v40 )
    sub_1814C0(v40);
  v41 = (unsigned int *)*((_DWORD *)this + 80);
  if ( v41 )
    sub_1814C0(v41);
  v42 = (unsigned int *)*((_DWORD *)this + 78);
  if ( v42 )
    sub_1814C0(v42);
  v43 = (unsigned int *)*((_DWORD *)this + 76);
  if ( v43 )
    sub_1814C0(v43);
  v44 = (unsigned int *)*((_DWORD *)this + 74);
  if ( v44 )
    sub_1814C0(v44);
  v45 = (unsigned int *)*((_DWORD *)this + 72);
  if ( v45 )
    sub_1814C0(v45);
  v46 = (unsigned int *)*((_DWORD *)this + 70);
  if ( v46 )
    sub_1814C0(v46);
  v47 = (unsigned int *)*((_DWORD *)this + 68);
  if ( v47 )
    sub_1814C0(v47);
  v48 = (unsigned int *)*((_DWORD *)this + 66);
  if ( v48 )
    sub_1814C0(v48);
  v49 = (unsigned int *)*((_DWORD *)this + 64);
  if ( v49 )
    sub_1814C0(v49);
  v50 = (unsigned int *)*((_DWORD *)this + 62);
  if ( v50 )
    sub_1814C0(v50);
  v51 = (unsigned int *)*((_DWORD *)this + 60);
  if ( v51 )
    sub_1814C0(v51);
  v52 = (unsigned int *)*((_DWORD *)this + 58);
  if ( v52 )
    sub_1814C0(v52);
  v53 = (unsigned int *)*((_DWORD *)this + 56);
  if ( v53 )
    sub_1814C0(v53);
  v54 = (unsigned int *)*((_DWORD *)this + 54);
  if ( v54 )
    sub_1814C0(v54);
  *((_DWORD *)this + 50) = &off_434898;
  Screen::~Screen(this);
}


// ===== _ZN23SurvivalInventoryScreenD0Ev @ 0x23cf28 =====
void __fastcall SurvivalInventoryScreen::~SurvivalInventoryScreen(Screen *this)
{
  SurvivalInventoryScreen::~SurvivalInventoryScreen(this);
  operator delete(this);
}


// ===== _ZN23SurvivalInventoryScreen31updateIngredientCountFromRecipeEP6RecipebR8ItemPack @ 0x23d154 =====
ItemInstance *__fastcall SurvivalInventoryScreen::updateIngredientCountFromRecipe(
        SurvivalInventoryScreen *this,
        Recipe *a2,
        int a3,
        ItemPack *a4)
{
  int v4; // r9
  char *v5; // r7
  ItemInstance *result; // r0
  ItemInstance *v7; // r6
  const ItemInstance *v8; // r1
  int v9; // r0
  ItemInstance *v10; // r0
  ItemInstance *v11; // r4
  char *v12; // r3
  unsigned int *v13; // r2
  Recipe *Id; // r0
  int v15; // r1
  ItemInstance *v16; // r4
  char *v17; // r8
  const ItemInstance *v18; // r1
  int IdForItemInstance; // r0
  ItemInstance *v20; // r0
  ItemInstance *v21; // r6
  unsigned int *v22; // r6
  unsigned int *v23; // r3
  unsigned int v24; // r2
  unsigned int *v25; // r3
  unsigned int v26; // r2
  int i; // [sp+4h] [bp-38h]
  int v30; // [sp+10h] [bp-2Ch]
  char *v31; // [sp+14h] [bp-28h]
  int v33; // [sp+1Ch] [bp-20h]
  _BYTE v35[20]; // [sp+28h] [bp-14h] BYREF

  v30 = 0;
  v31 = (char *)this + 580;
  for ( i = 0; i != 3; ++i )
  {
    v4 = 0;
    v5 = v31 - 572;
    v33 = v30 - (_DWORD)this;
    do
    {
      result = (ItemInstance *)(*(int (__fastcall **)(Recipe *, int, int, bool))(*(_DWORD *)a2 + 32))(
                                 a2,
                                 i,
                                 v4,
                                 *((_DWORD *)this + 142) != 0);
      v7 = result;
      if ( result && *(_BYTE *)result )
      {
        if ( a3 )
        {
          Id = (Recipe *)ItemInstance::getId(result);
          result = (ItemInstance *)Recipe::isAnyAuxValue(Id, v15);
          v16 = result;
          if ( !result )
          {
            result = (ItemInstance *)(ItemInstance::getAuxValue(v7) + 1);
            if ( !result )
            {
              ItemInstance::ItemInstance((ItemInstance *)v35, v7);
              v17 = &v5[v33 + (_DWORD)v31];
              do
              {
                while ( 1 )
                {
                  ItemInstance::setAuxValue((ItemInstance *)v35, (__int16)v16);
                  IdForItemInstance = ItemPack::getIdForItemInstance((ItemPack *)v35, v18);
                  if ( ItemPack::remove(a4, IdForItemInstance, 1) )
                    *((_DWORD *)v5 + 141) = 2;
                  v20 = (ItemInstance *)operator new(0x10u);
                  v21 = v20;
                  if ( v20 )
                    ItemInstance::ItemInstance(v20, (const ItemInstance *)v35);
                  result = (ItemInstance *)operator new(0x14u);
                  if ( result )
                  {
                    *((_DWORD *)result + 1) = 1;
                    *((_DWORD *)result + 2) = 1;
                    *((_DWORD *)result + 3) = v21;
                    *(_DWORD *)result = &off_434C78;
                  }
                  *((_DWORD *)v5 + 142) = v21;
                  v22 = (unsigned int *)*((_DWORD *)v17 - 2);
                  *((_DWORD *)v17 - 2) = result;
                  if ( v22 )
                  {
                    v23 = v22 + 1;
                    __dmb(0xFu);
                    do
                    {
                      v24 = __ldrex(v23);
                      result = (ItemInstance *)__strex(v24 - 1, v23);
                    }
                    while ( result );
                    __dmb(0xFu);
                    if ( v24 == 1 )
                    {
                      (*(void (__fastcall **)(unsigned int *))(*v22 + 8))(v22);
                      v25 = v22 + 2;
                      __dmb(0xFu);
                      do
                      {
                        v26 = __ldrex(v25);
                        result = (ItemInstance *)__strex(v26 - 1, v25);
                      }
                      while ( result );
                      __dmb(0xFu);
                      if ( v26 == 1 )
                        break;
                    }
                  }
                  v16 = (ItemInstance *)((char *)v16 + 1);
                  if ( v16 == (ItemInstance *)&word_10 )
                    goto LABEL_14;
                }
                v16 = (ItemInstance *)((char *)v16 + 1);
                result = (ItemInstance *)(*(int (__fastcall **)(unsigned int *))(*v22 + 12))(v22);
              }
              while ( v16 != (ItemInstance *)&word_10 );
            }
          }
        }
        else
        {
          ItemInstance::ItemInstance((ItemInstance *)v35, result);
          v9 = ItemPack::getIdForItemInstance((ItemPack *)v35, v8);
          if ( ItemPack::remove(a4, v9, 1) )
            *((_DWORD *)v5 + 141) = 2;
          v10 = (ItemInstance *)operator new(0x10u);
          v11 = v10;
          if ( v10 )
            ItemInstance::ItemInstance(v10, (const ItemInstance *)v35);
          result = (ItemInstance *)operator new(0x14u);
          if ( result )
          {
            *((_DWORD *)result + 1) = 1;
            *((_DWORD *)result + 2) = 1;
            *((_DWORD *)result + 3) = v11;
            *(_DWORD *)result = &off_434C78;
          }
          *((_DWORD *)v5 + 142) = v11;
          v12 = &v5[v33 + (_DWORD)v31];
          v13 = (unsigned int *)*((_DWORD *)v12 - 2);
          *((_DWORD *)v12 - 2) = result;
          if ( v13 )
            result = (ItemInstance *)sub_1814C0(v13);
        }
      }
      else
      {
        *((_DWORD *)v5 + 141) = 0;
      }
LABEL_14:
      ++v4;
      v5 += 36;
    }
    while ( v4 != 3 );
    v30 -= 12;
    v31 += 12;
  }
  return result;
}


// ===== _ZN23SurvivalInventoryScreen19refreshCraftingGridEP6Recipe @ 0x240a84 =====
void __fastcall SurvivalInventoryScreen::refreshCraftingGrid(SurvivalInventoryScreen *this, Recipe *a2)
{
  int v3; // r8
  char *v4; // r6
  int v5; // r12
  char *v6; // r1
  char *v7; // r4
  int v8; // r2
  char *v9; // r3
  unsigned int *v10; // r5
  unsigned int *v11; // r3
  unsigned int v12; // r0
  unsigned int *v13; // r3
  unsigned int v14; // r0
  int v16; // [sp+4h] [bp-28h]
  int v17; // [sp+8h] [bp-24h]
  char *v18; // [sp+Ch] [bp-20h]
  _BYTE v19[8]; // [sp+10h] [bp-1Ch] BYREF
  _DWORD *v20; // [sp+18h] [bp-14h]

  v3 = 0;
  v4 = (char *)this + 580;
  SurvivalInventoryScreen::getPlayerInventoryItemPack((SurvivalInventoryScreen *)v19, (int)this);
  v5 = 1;
  do
  {
    v6 = v4 - 536;
    v7 = v4 - 572;
    v8 = v3 - (_DWORD)this;
    do
    {
      *((_DWORD *)v7 + 141) = v5;
      v9 = &v7[v8 + (_DWORD)v4];
      *((_DWORD *)v7 + 142) = 0;
      v10 = (unsigned int *)*((_DWORD *)v9 - 2);
      *((_DWORD *)v9 - 2) = 0;
      v11 = v10 + 1;
      if ( v10 )
      {
        __dmb(0xFu);
        do
          v12 = __ldrex(v11);
        while ( __strex(v12 - 1, v11) );
        __dmb(0xFu);
        if ( v12 == 1 )
        {
          v18 = v6;
          v17 = v8;
          v16 = v5;
          (*(void (__fastcall **)(unsigned int *))(*v10 + 8))(v10);
          v13 = v10 + 2;
          __dmb(0xFu);
          do
            v14 = __ldrex(v13);
          while ( __strex(v14 - 1, v13) );
          __dmb(0xFu);
          v6 = v18;
          v8 = v17;
          v5 = v16;
          if ( v14 == 1 )
          {
            (*(void (__fastcall **)(unsigned int *, char *, int))(*v10 + 12))(v10, v18, v17);
            v5 = v16;
            v8 = v17;
            v6 = v18;
          }
        }
      }
      v7 += 12;
    }
    while ( v6 != v7 );
    v3 -= 36;
    v4 += 36;
  }
  while ( v3 != -108 );
  SurvivalInventoryScreen::updateIngredientCountFromRecipe(this, a2, 1, (ItemPack *)v19);
  SurvivalInventoryScreen::updateIngredientCountFromRecipe(this, a2, 0, (ItemPack *)v19);
  std::_Rb_tree<int,std::pair<int const,int>,std::_Select1st<std::pair<int const,int>>,std::less<int>,std::allocator<std::pair<int const,int>>>::_M_erase(
    (int)v19,
    v20);
}


// ===== _ZN23SurvivalInventoryScreen16setCurrentRecipeEP6Recipe @ 0x240b70 =====
int __fastcall SurvivalInventoryScreen::setCurrentRecipe(SurvivalInventoryScreen *this, Recipe *a2)
{
  const ItemInstance **v4; // r0
  int v5; // r8
  void (__fastcall *v6)(int, float *); // r9
  void *v7; // r0
  int v8; // lr
  void (__fastcall *v9)(int, float *); // r12
  unsigned int *v11; // r3
  int v12; // r2
  _BYTE v13[16]; // [sp+8h] [bp-24h] BYREF
  float v14; // [sp+18h] [bp-14h] BYREF
  float v15; // [sp+1Ch] [bp-10h]
  float v16; // [sp+20h] [bp-Ch]
  float v17; // [sp+24h] [bp-8h]

  v4 = (const ItemInstance **)(*(int (__fastcall **)(Recipe *))(*(_DWORD *)a2 + 28))(a2);
  ItemInstance::ItemInstance((ItemInstance *)v13, *v4);
  v5 = *((_DWORD *)this + 138);
  v6 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v5 + 88);
  ItemInstance::getName((ItemInstance *)&v14);
  v6(v5, &v14);
  v7 = (void *)(LODWORD(v14) - 12);
  if ( (int *)(LODWORD(v14) - 12) != &dword_FAFC38 )
  {
    v11 = (unsigned int *)(LODWORD(v14) - 4);
    __dmb(0xFu);
    do
      v12 = __ldrex(v11);
    while ( __strex(v12 - 1, v11) );
    __dmb(0xFu);
    if ( v12 <= 0 )
      operator delete(v7);
  }
  v8 = *((_DWORD *)this + 138);
  v9 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v8 + 100);
  if ( *(int *)(*((_DWORD *)this + 170) + 28) <= 0 )
  {
    v17 = 1.0;
    v14 = 0.6;
    v15 = 0.6;
    v16 = 0.6;
  }
  else
  {
    v14 = Color::WHITE;
    v15 = flt_F9FB7C;
    v16 = flt_F9FB80;
    v17 = flt_F9FB84;
  }
  v9(v8, &v14);
  SurvivalInventoryScreen::refreshCraftingGrid(this, a2);
  return SurvivalInventoryScreen::updateCraftingButtonVisiblity(this);
}


// ===== _ZN23SurvivalInventoryScreen21addItemCraftingScreenEi @ 0x240c40 =====
int __fastcall SurvivalInventoryScreen::addItemCraftingScreen(SurvivalInventoryScreen *this, int a2)
{
  int *v2; // r2
  unsigned int *v3; // r4
  int v5; // r6
  unsigned int *v6; // r3
  unsigned int v7; // r0
  unsigned int *v8; // r7
  unsigned int *v9; // r3
  unsigned int v10; // r2
  unsigned int *v11; // r3
  unsigned int v12; // r2
  int v13; // r6
  void (__fastcall *v14)(int, int *, int, int); // r7
  void *v15; // r0
  unsigned int *v16; // r3
  unsigned int v17; // r2
  unsigned int *v19; // r3
  unsigned int v20; // r2
  unsigned int *v21; // r3
  unsigned int v22; // r2
  unsigned int *v23; // r3
  int v24; // r2
  _BYTE v25[4]; // [sp+4h] [bp-Ch] BYREF
  int v26; // [sp+Ch] [bp-4h] BYREF

  v2 = (int *)(*((_DWORD *)this + 135) + 8 * a2);
  v3 = (unsigned int *)v2[1];
  v5 = *v2;
  if ( v3 )
  {
    v6 = v3 + 1;
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 + 1, v6) );
    __dmb(0xFu);
  }
  if ( v5 )
  {
    v8 = (unsigned int *)*((_DWORD *)this + 171);
    *((_DWORD *)this + 170) = v5;
    if ( v3 != v8 )
    {
      if ( v3 )
      {
        v9 = v3 + 1;
        __dmb(0xFu);
        do
          v10 = __ldrex(v9);
        while ( __strex(v10 + 1, v9) );
        __dmb(0xFu);
        v8 = (unsigned int *)*((_DWORD *)this + 171);
      }
      if ( v8 )
      {
        v11 = v8 + 1;
        __dmb(0xFu);
        do
          v12 = __ldrex(v11);
        while ( __strex(v12 - 1, v11) );
        __dmb(0xFu);
        if ( v12 == 1 )
        {
          (*(void (__fastcall **)(unsigned int *))(*v8 + 8))(v8);
          v19 = v8 + 2;
          __dmb(0xFu);
          do
            v20 = __ldrex(v19);
          while ( __strex(v20 - 1, v19) );
          __dmb(0xFu);
          if ( v20 == 1 )
            (*(void (__fastcall **)(unsigned int *))(*v8 + 12))(v8);
        }
      }
      *((_DWORD *)this + 171) = v3;
    }
    SurvivalInventoryScreen::setCurrentRecipe(this, *(Recipe **)(v5 + 16));
    v13 = *((_DWORD *)this + 19);
    v14 = *(void (__fastcall **)(int, int *, int, int))(*(_DWORD *)v13 + 140);
    sub_3AC20C(&v26, "random.pop2", v25);
    v14(v13, &v26, 1065353216, 1050253722);
    v15 = (void *)(v26 - 12);
    if ( (int *)(v26 - 12) != &dword_FAFC38 )
    {
      v23 = (unsigned int *)(v26 - 4);
      __dmb(0xFu);
      do
        v24 = __ldrex(v23);
      while ( __strex(v24 - 1, v23) );
      __dmb(0xFu);
      if ( v24 <= 0 )
        operator delete(v15);
    }
    v5 = 1;
  }
  if ( v3 )
  {
    v16 = v3 + 1;
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v3 + 8))(v3);
      v21 = v3 + 2;
      __dmb(0xFu);
      do
        v22 = __ldrex(v21);
      while ( __strex(v22 - 1, v21) );
      __dmb(0xFu);
      if ( v22 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v3 + 12))(v3);
    }
  }
  return v5;
}


// ===== _ZN23SurvivalInventoryScreen7addItemEPKN5Touch13InventoryPaneEi @ 0x240dc0 =====
int __fastcall SurvivalInventoryScreen::addItem(
        SurvivalInventoryScreen *this,
        const Touch::InventoryPane *a2,
        const ItemInstance *a3)
{
  const Touch::InventoryPane *v3; // r4
  int v5; // [sp+4h] [bp-4h] BYREF

  v3 = (const Touch::InventoryPane *)*((_DWORD *)this + 69);
  v5 = (int)a3;
  if ( v3 == a2 )
    return SurvivalInventoryScreen::addItemForInventoryPane(this, &v5);
  if ( a2 == *((const Touch::InventoryPane **)this + 71) )
    return SurvivalInventoryScreen::addItemArmorScreen(this, a3);
  if ( a2 == *((const Touch::InventoryPane **)this + 73) )
    return SurvivalInventoryScreen::addItemCraftingScreen(this, (int)a3);
  return 0;
}


// ===== _ZN23SurvivalInventoryScreen26controllerDirectionChangedEiN10Controller14StickDirectionE @ 0x240e08 =====
int __fastcall SurvivalInventoryScreen::controllerDirectionChanged(int result, int a2, int a3)
{
  int v3; // r4
  int v4; // r3
  int SelectedItemId; // r0
  unsigned int *v6; // r3
  _DWORD *v7; // r1
  unsigned int *v8; // r5
  unsigned int *v9; // r3
  unsigned int v10; // r1

  v3 = result;
  if ( a2 == 1 )
  {
    v4 = *(_DWORD *)(result + 504);
    if ( v4 )
    {
      if ( v4 == 2 )
      {
        return (int)SurvivalInventoryScreen::handleArmorJoyStickNavigation((_DWORD *)result, a3);
      }
      else if ( v4 == 1 && *(_DWORD *)(result + 540) != *(_DWORD *)(result + 544) )
      {
        Touch::InventoryPane::setControllerDirection(*(_DWORD *)(result + 292), a3);
        SelectedItemId = ScrollingPane::getSelectedItemId(*(ScrollingPane **)(v3 + 292));
        SurvivalInventoryScreen::setCurrentRecipe(
          (SurvivalInventoryScreen *)v3,
          *(Recipe **)(*(_DWORD *)(*(_DWORD *)(v3 + 540) + 8 * SelectedItemId) + 16));
        result = ScrollingPane::getSelectedItemId(*(ScrollingPane **)(v3 + 292));
        v6 = *(unsigned int **)(v3 + 684);
        v7 = (_DWORD *)(*(_DWORD *)(v3 + 540) + 8 * result);
        v8 = (unsigned int *)v7[1];
        *(_DWORD *)(v3 + 680) = *v7;
        if ( v8 != v6 )
        {
          if ( v8 )
          {
            v9 = v8 + 1;
            __dmb(0xFu);
            do
              v10 = __ldrex(v9);
            while ( __strex(v10 + 1, v9) );
            __dmb(0xFu);
            v6 = *(unsigned int **)(v3 + 684);
          }
          if ( v6 )
            result = sub_1814C0(v6);
          *(_DWORD *)(v3 + 684) = v8;
        }
      }
    }
    else
    {
      return Touch::InventoryPane::setControllerDirection(*(_DWORD *)(result + 276), a3);
    }
  }
  return result;
}


// ===== _ZN23SurvivalInventoryScreen16filterRecipeListERKSt6vectorIP6RecipeSaIS2_EE @ 0x241100 =====
int __fastcall SurvivalInventoryScreen::filterRecipeList(int a1, int a2, int *a3)
{
  int v6; // r5
  unsigned int v7; // r3
  int v8; // r2
  int v9; // r8
  int v10; // r9
  unsigned int v11; // r4
  __int64 v12; // r0
  _DWORD *v13; // r3
  int v15; // r9
  int v16; // r5

  *(_DWORD *)a1 = 0;
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)(a1 + 8) = 0;
  v6 = *a3;
  v7 = (a3[1] - *a3) >> 2;
  if ( v7 >= 0x40000000 )
    sub_3AC7F0("vector::reserve");
  if ( v7 )
  {
    v15 = 4 * v7;
    v16 = operator new(4 * v7);
    if ( *(_DWORD *)a1 )
      operator delete(*(void **)a1);
    *(_DWORD *)a1 = v16;
    *(_DWORD *)(a1 + 8) = v16 + v15;
    *(_DWORD *)(a1 + 4) = v16;
    v6 = *a3;
    v7 = (a3[1] - *a3) >> 2;
  }
  v8 = *(_DWORD *)(a2 + 568);
  v9 = v8 != 0;
  v10 = v8 == 2;
  if ( v7 )
  {
    v11 = 0;
    do
    {
      if ( v9 >= (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v6 + 4 * v11) + 36))(*(_DWORD *)(v6 + 4 * v11)) )
      {
        v12 = ((__int64 (__fastcall *)(_DWORD))*(_DWORD *)(**(_DWORD **)(v6 + 4 * v11) + 28))(*(_DWORD *)(v6 + 4 * v11));
        if ( CraftingFilters::isStonecutterItem(*(CraftingFilters **)v12, (const ItemInstance *)HIDWORD(v12)) == v10 )
        {
          v13 = *(_DWORD **)(a1 + 4);
          if ( v13 == *(_DWORD **)(a1 + 8) )
          {
            std::vector<Recipe *>::_M_emplace_back_aux<Recipe * const&>((void **)a1, (int *)(*a3 + 4 * v11));
          }
          else
          {
            if ( v13 )
            {
              *v13 = *(_DWORD *)(*a3 + 4 * v11);
              v13 = *(_DWORD **)(a1 + 4);
            }
            *(_DWORD *)(a1 + 4) = v13 + 1;
          }
        }
      }
      v6 = *a3;
      ++v11;
    }
    while ( v11 < (a3[1] - *a3) >> 2 );
  }
  return a1;
}


// ===== _ZN23SurvivalInventoryScreen16updateArmorItemsEv @ 0x248184 =====
ScrollingPane *__fastcall SurvivalInventoryScreen::updateArmorItems(SurvivalInventoryScreen *this)
{
  int v2; // r3
  int v3; // r0
  int v4; // r0
  int v5; // r6
  int i; // r4
  int v7; // r0
  __int64 v8; // r0
  int v9; // r9
  int *v10; // r3
  int *v11; // r2
  ScrollingPane *result; // r0
  int v13; // [sp+4h] [bp-8h] BYREF

  v2 = *((_DWORD *)this + 129);
  v3 = *((_DWORD *)this + 19);
  *((_DWORD *)this + 130) = v2;
  v4 = (*(int (__fastcall **)(int))(*(_DWORD *)v3 + 156))(v3);
  v5 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v4 + 3256) + 24))(*(_DWORD *)(v4 + 3256));
  if ( v5 != 9 )
  {
    for ( i = 9; v5 != i; ++i )
    {
      while ( 1 )
      {
        v7 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 156))(*((_DWORD *)this + 19));
        v8 = ((__int64 (__fastcall *)(_DWORD, int))*(_DWORD *)(**(_DWORD **)(v7 + 3256) + 8))(*(_DWORD *)(v7 + 3256), i);
        v9 = v8;
        if ( ItemInstance::isArmorItem((ItemInstance *)v8, (const ItemInstance *)HIDWORD(v8)) )
          break;
LABEL_4:
        if ( v5 == ++i )
          goto LABEL_10;
      }
      v10 = (int *)*((_DWORD *)this + 130);
      v11 = (int *)*((_DWORD *)this + 131);
      v13 = v9;
      if ( v10 == v11 )
      {
        std::vector<ItemInstance const*>::_M_emplace_back_aux<ItemInstance const*>((void **)this + 129, &v13);
        goto LABEL_4;
      }
      if ( v10 )
      {
        *v10 = v9;
        v10 = (int *)*((_DWORD *)this + 130);
      }
      *((_DWORD *)this + 130) = v10 + 1;
    }
  }
LABEL_10:
  if ( *((_DWORD *)this + 129) == *((_DWORD *)this + 130) )
  {
    result = (ScrollingPane *)*((_DWORD *)this + 71);
    *((_BYTE *)this + 704) = 0;
    *((_DWORD *)this + 178) = 0;
    if ( !result )
      return result;
    ScrollingPane::setRenderSelected(result, 0);
  }
  result = (ScrollingPane *)*((_DWORD *)this + 71);
  if ( result )
  {
    ScrollingPane::setNumItems(result, (*((_DWORD *)this + 130) - *((_DWORD *)this + 129)) >> 2);
    return (ScrollingPane *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 71) + 112))(*((_DWORD *)this + 71));
  }
  return result;
}


// ===== _ZN23SurvivalInventoryScreen4tickEv @ 0x24825c =====
int __fastcall SurvivalInventoryScreen::tick(int this)
{
  int v1; // r4
  int v2; // r3

  v1 = this;
  if ( !*(_BYTE *)(this + 513) )
  {
    v2 = *(_DWORD *)(this + 504);
    if ( v2 )
      goto LABEL_3;
    return Touch::InventoryPane::tick(*(Touch::InventoryPane **)(v1 + 276));
  }
  SurvivalInventoryScreen::updateArmorItems((SurvivalInventoryScreen *)this);
  this = (*(int (__fastcall **)(int))(*(_DWORD *)v1 + 16))(v1);
  *(_BYTE *)(v1 + 513) = 0;
  v2 = *(_DWORD *)(v1 + 504);
  if ( !v2 )
    return Touch::InventoryPane::tick(*(Touch::InventoryPane **)(v1 + 276));
LABEL_3:
  if ( v2 == 2 )
    return Touch::InventoryPane::tick(*(Touch::InventoryPane **)(v1 + 284));
  return this;
}


// ===== _ZN23SurvivalInventoryScreen21takeAndClearArmorSlotEi @ 0x2482a4 =====
int __fastcall SurvivalInventoryScreen::takeAndClearArmorSlot(SurvivalInventoryScreen *this, int a2)
{
  Player *v4; // r0
  int result; // r0
  int v6; // r5
  int v7; // r0
  int EmptySlotsCount; // r7
  int v9; // r0
  Player *v10; // r0
  int v11; // r0
  int v12; // r0

  v4 = (Player *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 156))(*((_DWORD *)this + 19));
  result = Player::getArmor(v4, a2);
  v6 = result;
  if ( result )
  {
    v7 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 156))(*((_DWORD *)this + 19));
    EmptySlotsCount = FillingContainer::getEmptySlotsCount(*(FillingContainer **)(v7 + 3256));
    v9 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 156))(*((_DWORD *)this + 19));
    if ( !(*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(v9 + 3256) + 44))(*(_DWORD *)(v9 + 3256), v6) )
    {
      v12 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 156))(*((_DWORD *)this + 19));
      (*(void (__fastcall **)(int, int, _DWORD))(*(_DWORD *)v12 + 720))(v12, v6, 0);
    }
    v10 = (Player *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 156))(*((_DWORD *)this + 19));
    Player::setArmor(v10, a2, 0);
    v11 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 156))(*((_DWORD *)this + 19));
    if ( FillingContainer::getEmptySlotsCount(*(FillingContainer **)(v11 + 3256)) != EmptySlotsCount )
      *((_BYTE *)this + 513) = 1;
    SurvivalInventoryScreen::updateArmorItems(this);
    return (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 71) + 112))(*((_DWORD *)this + 71));
  }
  return result;
}


// ===== _ZN23SurvivalInventoryScreen10keyPressedEi @ 0x24834c =====
unsigned int **__fastcall SurvivalInventoryScreen::keyPressed(SurvivalInventoryScreen *this, int a2)
{
  _DWORD *Options; // r6
  unsigned int **result; // r0
  int v6; // r3
  int SelectedItemId; // r0
  int v8; // r1

  Options = (_DWORD *)MinecraftClient::getOptions(*((MinecraftClient **)this + 19));
  result = (unsigned int **)MinecraftClient::useController(*((MinecraftClient **)this + 19));
  if ( !result )
    goto LABEL_4;
  if ( Options[36] == a2 )
  {
    Screen::tabPrev((Screen *)this);
    return (unsigned int **)(*(int (__fastcall **)(SurvivalInventoryScreen *))(*(_DWORD *)this + 124))(this);
  }
  if ( Options[38] == a2 )
  {
    Screen::tabNext((Screen *)this);
    return (unsigned int **)(*(int (__fastcall **)(SurvivalInventoryScreen *))(*(_DWORD *)this + 124))(this);
  }
  else
  {
LABEL_4:
    if ( a2 == 4 )
    {
      return (unsigned int **)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 96))(*((_DWORD *)this + 19));
    }
    else if ( Options[42] == a2 )
    {
      return (unsigned int **)(*(int (__fastcall **)(SurvivalInventoryScreen *, _DWORD))(*(_DWORD *)this + 40))(this, 0);
    }
    else if ( Options[40] == a2 )
    {
      v6 = *((_DWORD *)this + 126);
      if ( v6 )
      {
        if ( v6 == 2 )
        {
          if ( *((_BYTE *)this + 704) )
          {
            return (unsigned int **)Touch::InventoryPane::onSelectItem(*((Touch::InventoryPane **)this + 71));
          }
          else
          {
            SurvivalInventoryScreen::takeAndClearArmorSlot(this, *((_DWORD *)this + 178));
            return (unsigned int **)ScrollingPane::refreshPane(*((ScrollingPane **)this + 71));
          }
        }
        else if ( v6 == 1 )
        {
          result = (unsigned int **)(*(int (__fastcall **)(SurvivalInventoryScreen *, _DWORD))(*(_DWORD *)this + 128))(
                                      this,
                                      *((_DWORD *)this + 83));
          if ( (unsigned int)(*((_DWORD *)this + 136) - *((_DWORD *)this + 135)) >> 3 )
          {
            SelectedItemId = ScrollingPane::getSelectedItemId(*((ScrollingPane **)this + 73));
            SurvivalInventoryScreen::setCurrentRecipe(
              this,
              *(Recipe **)(*(_DWORD *)(*((_DWORD *)this + 135) + 8 * SelectedItemId) + 16));
            v8 = *((_DWORD *)this + 135) + 8 * ScrollingPane::getSelectedItemId(*((ScrollingPane **)this + 73));
            *((_DWORD *)this + 170) = *(_DWORD *)v8;
            return std::__shared_count<(__gnu_cxx::_Lock_policy)2>::operator=(
                     (unsigned int **)this + 171,
                     (unsigned int **)(v8 + 4));
          }
        }
      }
      else
      {
        return (unsigned int **)Touch::InventoryPane::onSelectItem(*((Touch::InventoryPane **)this + 69));
      }
    }
  }
  return result;
}


// ===== _ZN23SurvivalInventoryScreen8getItemsEPKN5Touch13InventoryPaneE @ 0x248460 =====
SurvivalInventoryScreen *__fastcall SurvivalInventoryScreen::getItems(
        SurvivalInventoryScreen *this,
        const Touch::InventoryPane *a2,
        int a3)
{
  int v6; // r2
  int v7; // r0
  int v8; // r7
  int i; // r6
  int v10; // r0
  int v11; // r0
  int *v12; // r3
  int *v13; // r2
  int *v14; // r3
  int v15; // r2
  int v16; // r0
  int v17; // r7
  int j; // r6
  int v19; // r0
  ItemInstance *v20; // r0
  const ItemInstance *v21; // r1
  int v22; // r10
  int *v23; // r2
  int v24; // [sp+0h] [bp-10h] BYREF
  void *v25; // [sp+4h] [bp-Ch] BYREF
  int *v26; // [sp+8h] [bp-8h]
  int *v27; // [sp+Ch] [bp-4h]

  if ( *((_DWORD *)a2 + 69) == a3 )
  {
    v6 = *((_DWORD *)a2 + 19);
    v25 = 0;
    v26 = 0;
    v27 = 0;
    v7 = (*(int (__fastcall **)(int))(*(_DWORD *)v6 + 156))(v6);
    v8 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v7 + 3256) + 24))(*(_DWORD *)(v7 + 3256));
    if ( v8 != 9 )
    {
      for ( i = 9; i != v8; ++i )
      {
        v10 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)a2 + 19) + 156))(*((_DWORD *)a2 + 19));
        v11 = (*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(v10 + 3256) + 8))(*(_DWORD *)(v10 + 3256), i);
        v12 = v26;
        v24 = v11;
        if ( v26 == v27 )
        {
          std::vector<ItemInstance const*>::_M_emplace_back_aux<ItemInstance const*>(&v25, &v24);
        }
        else
        {
          if ( v26 )
          {
            *v26 = v11;
            v12 = v26;
          }
          v26 = v12 + 1;
        }
      }
    }
    goto LABEL_15;
  }
  if ( a3 == *((_DWORD *)a2 + 71) )
  {
    v15 = *((_DWORD *)a2 + 19);
    v25 = 0;
    v26 = 0;
    v27 = 0;
    v16 = (*(int (__fastcall **)(int))(*(_DWORD *)v15 + 156))(v15);
    v17 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v16 + 3256) + 24))(*(_DWORD *)(v16 + 3256));
    if ( v17 != 9 )
    {
      for ( j = 9; j != v17; ++j )
      {
        v19 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)a2 + 19) + 156))(*((_DWORD *)a2 + 19));
        v20 = (ItemInstance *)(*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(v19 + 3256) + 8))(
                                *(_DWORD *)(v19 + 3256),
                                j);
        v22 = (int)v20;
        if ( v20 && *((_BYTE *)v20 + 12) && ItemInstance::isArmorItem(v20, v21) )
        {
          v23 = v26;
          v24 = v22;
          if ( v26 == v27 )
          {
            std::vector<ItemInstance const*>::_M_emplace_back_aux<ItemInstance const*>(&v25, &v24);
          }
          else
          {
            if ( v26 )
            {
              *v26 = v22;
              v23 = v26;
            }
            v26 = v23 + 1;
          }
        }
      }
    }
LABEL_15:
    v13 = v26;
    v14 = v27;
    *(_DWORD *)this = v25;
    *((_DWORD *)this + 1) = v13;
    *((_DWORD *)this + 2) = v14;
    return this;
  }
  if ( a3 == *((_DWORD *)a2 + 73) )
  {
    std::vector<ItemInstance const*>::vector(this, (const void **)a2 + 132);
  }
  else
  {
    *(_DWORD *)this = 0;
    *((_DWORD *)this + 1) = 0;
    *((_DWORD *)this + 2) = 0;
  }
  return this;
}


// ===== _ZN23SurvivalInventoryScreen4initEv @ 0x24dbdc =====
int __fastcall SurvivalInventoryScreen::init(SurvivalInventoryScreen *this)
{
  int v1; // s14
  float v2; // s15
  int v3; // r5
  int Symmetrical; // r6
  _DWORD *v6; // r3
  unsigned int *v7; // r0
  int v8; // r6
  _DWORD *v9; // r3
  unsigned int *v10; // r0
  int v11; // r6
  _DWORD *v12; // r3
  unsigned int *v13; // r0
  int v14; // r6
  _DWORD *v15; // r3
  unsigned int *v16; // r0
  int v17; // r6
  _DWORD *v18; // r3
  unsigned int *v19; // r0
  int v20; // r7
  _DWORD *v21; // r3
  unsigned int *v22; // r0
  unsigned int *v23; // r2
  unsigned int *v24; // r0
  Touch::TButton **v25; // r3
  Touch::TButton **v26; // r1
  Touch::TButton *v27; // r2
  int v28; // r3
  int v29; // r9
  Touch::TButton *v30; // r0
  Touch::TButton *v31; // r6
  _DWORD *v32; // r0
  unsigned int *v33; // r3
  Touch::TButton **v34; // r3
  Touch::TButton **v35; // r2
  BlankButton *v36; // r0
  BlankButton *v37; // r6
  _DWORD *v38; // r0
  unsigned int *v39; // r3
  BlankButton *v40; // r0
  BlankButton *v41; // r6
  _DWORD *v42; // r0
  unsigned int *v43; // r3
  BlankButton *v44; // r0
  BlankButton *v45; // r6
  _DWORD *v46; // r0
  unsigned int *v47; // r3
  BlankButton *v48; // r0
  BlankButton *v49; // r6
  _DWORD *v50; // r0
  unsigned int *v51; // r3
  Touch::TButton **v52; // r2
  Touch::TButton **v53; // r3
  Touch::TButton *v54; // r7
  int v55; // r0
  int v56; // r1
  Touch::TButton **v57; // r2
  Touch::TButton *v58; // r1
  Touch::TButton **v59; // r2
  Touch::TButton *v60; // r1
  Touch::TButton **v61; // r2
  Touch::TButton *v62; // r1
  int v63; // r3
  int v64; // r2
  int v65; // r2
  int v66; // r3
  bool v67; // cc
  int v68; // r4
  _DWORD *v69; // r3
  unsigned int *v70; // r0
  unsigned int *v71; // r3
  unsigned int v72; // r1
  Touch::TButton **v73; // r3
  unsigned int *v74; // r0
  Touch::TButton *v75; // r1
  unsigned int *v76; // r0
  unsigned int *v77; // r3
  unsigned int v78; // r5
  Touch::TButton **v79; // r3
  unsigned int *v80; // r0
  Touch::TButton *v81; // r1
  unsigned int *v82; // r0
  unsigned int *v83; // r3
  unsigned int v84; // r12
  Touch::TButton **v85; // r3
  unsigned int *v86; // r0
  Touch::TButton *v87; // r1
  unsigned int *v88; // r0
  char *v89; // r6
  SurvivalInventoryScreen *v90; // r4
  int v91; // r7
  Touch::TButton *v92; // r5
  Touch::TButton **v93; // r2
  Touch::TButton **v94; // r1
  BlankButton *v95; // r0
  _DWORD *v96; // r0
  unsigned int *v97; // r2
  unsigned int *v98; // r1
  unsigned int v99; // r0
  unsigned int *v100; // r2
  unsigned int *v101; // r1
  unsigned int v102; // r0
  MinecraftClient *v103; // r0
  int v104; // r7
  int v105; // r6
  _DWORD *v106; // r0
  _DWORD *v107; // r3
  unsigned int *v108; // r0
  int v109; // r1
  int v110; // r6
  int v111; // r4
  int v112; // r5
  int v113; // r0
  int v114; // r7
  int v115; // r2
  int v116; // r7
  int v117; // r5
  unsigned int **v118; // r3
  unsigned int **v119; // r0
  unsigned int *v120; // r2
  unsigned int **v121; // r3
  unsigned int **v122; // r1
  int v123; // r3
  Touch::TButton *v124; // r0
  unsigned int **v126; // r3
  unsigned int **v127; // r1
  unsigned int *v128; // r2
  ImageWithBackground *v129; // r0
  ImageWithBackground *v130; // r6
  _DWORD *v131; // r0
  _DWORD *v132; // r7
  int v133; // r3
  unsigned int *v134; // r0
  unsigned int *v135; // [sp+34h] [bp-80h]
  int v136; // [sp+3Ch] [bp-78h]
  int v137; // [sp+44h] [bp-70h]
  void **v138; // [sp+48h] [bp-6Ch]
  char v139[4]; // [sp+54h] [bp-60h] BYREF
  char v140[4]; // [sp+58h] [bp-5Ch] BYREF
  int *v141; // [sp+5Ch] [bp-58h] BYREF
  unsigned int *v142; // [sp+60h] [bp-54h] BYREF
  unsigned int *v143; // [sp+64h] [bp-50h]
  int v144[4]; // [sp+68h] [bp-4Ch] BYREF
  int v145; // [sp+78h] [bp-3Ch] BYREF
  int v146; // [sp+7Ch] [bp-38h]
  int v147; // [sp+80h] [bp-34h]
  int v148; // [sp+84h] [bp-30h]
  Touch::TButton *v149; // [sp+88h] [bp-2Ch] BYREF
  unsigned int *v150; // [sp+8Ch] [bp-28h]
  unsigned int *v151; // [sp+90h] [bp-24h]
  int v152; // [sp+94h] [bp-20h]
  int v153; // [sp+98h] [bp-1Ch]
  int v154; // [sp+9Ch] [bp-18h]
  int v155; // [sp+A0h] [bp-14h]
  int v156; // [sp+A4h] [bp-10h]
  int v157; // [sp+A8h] [bp-Ch]
  char v158; // [sp+ACh] [bp-8h]

  v3 = *(_DWORD *)(*((_DWORD *)this + 19) + 308);
  sub_3AC20C(&v149, "gui/spritesheet.png", &v142);
  NinePatchFactory::NinePatchFactory(v144, v3, (const void **)&v149);
  sub_3AA720((char *)v149 - 12, &v145);
  v149 = (Touch::TButton *)(&dword_20 + 2);
  v150 = (_DWORD *)(&word_2A + 1);
  v151 = (_DWORD *)(byte_9 + 5);
  v152 = 14;
  Symmetrical = NinePatchFactory::createSymmetrical(v144, (int *)&v149, 3, 3, 1096810496, 1096810496);
  v6 = (_DWORD *)operator new(0x10u);
  v7 = (unsigned int *)*((_DWORD *)this + 56);
  v6[1] = 1;
  v6[2] = 1;
  v6[3] = Symmetrical;
  *v6 = &off_427EB0;
  *((_DWORD *)this + 55) = Symmetrical;
  *((_DWORD *)this + 56) = v6;
  if ( v7 )
    sub_1814C0(v7);
  v150 = (unsigned int *)&dword_14;
  v149 = 0;
  v151 = (_DWORD *)&byte_8;
  v152 = 8;
  v8 = NinePatchFactory::createSymmetrical(v144, (int *)&v149, 3, 3, 1107296256, 1107296256);
  v9 = (_DWORD *)operator new(0x10u);
  v10 = (unsigned int *)*((_DWORD *)this + 60);
  v9[3] = v8;
  *v9 = &off_427EB0;
  v9[1] = 1;
  v9[2] = 1;
  *((_DWORD *)this + 59) = v8;
  *((_DWORD *)this + 60) = v9;
  if ( v10 )
    sub_1814C0(v10);
  v150 = (unsigned int *)&dword_14;
  v149 = 0;
  v151 = (_DWORD *)&byte_8;
  v152 = 8;
  v11 = NinePatchFactory::createSymmetrical(v144, (int *)&v149, 2, 2, 1107296256, 1107296256);
  v12 = (_DWORD *)operator new(0x10u);
  v13 = (unsigned int *)*((_DWORD *)this + 62);
  v12[3] = v11;
  *v12 = &off_427EB0;
  v12[1] = 1;
  v12[2] = 1;
  *((_DWORD *)this + 61) = v11;
  *((_DWORD *)this + 62) = v12;
  if ( v13 )
    sub_1814C0(v13);
  v149 = 0;
  v150 = (unsigned int *)&dword_20;
  v151 = (_DWORD *)&byte_7;
  v152 = 7;
  v14 = NinePatchFactory::createSymmetrical(v144, (int *)&v149, 2, 2, 1088421888, 1088421888);
  v15 = (_DWORD *)operator new(0x10u);
  v16 = (unsigned int *)*((_DWORD *)this + 68);
  v15[3] = v14;
  *v15 = &off_427EB0;
  v15[1] = 1;
  v15[2] = 1;
  *((_DWORD *)this + 67) = v14;
  *((_DWORD *)this + 68) = v15;
  if ( v16 )
    sub_1814C0(v16);
  v149 = 0;
  v150 = (unsigned int *)&dword_20;
  v151 = (_DWORD *)&byte_8;
  v152 = 8;
  v17 = NinePatchFactory::createSymmetrical(v144, (int *)&v149, 3, 3, 1101004800, 1101004800);
  v18 = (_DWORD *)operator new(0x10u);
  v19 = (unsigned int *)*((_DWORD *)this + 64);
  v18[3] = v17;
  *v18 = &off_427EB0;
  v18[1] = 1;
  v18[2] = 1;
  *((_DWORD *)this + 63) = v17;
  *((_DWORD *)this + 64) = v18;
  if ( v19 )
    sub_1814C0(v19);
  v151 = (_DWORD *)&word_10;
  v149 = (Touch::TButton *)(byte_9 + 1);
  v152 = 16;
  v150 = (_DWORD *)&word_2A;
  v20 = NinePatchFactory::createSymmetrical(v144, (int *)&v149, 6, 6, 1103101952, 1103101952);
  v21 = (_DWORD *)operator new(0x10u);
  v22 = (unsigned int *)*((_DWORD *)this + 66);
  v21[3] = v20;
  *v21 = &off_427EB0;
  v21[1] = 1;
  v21[2] = 1;
  *((_DWORD *)this + 65) = v20;
  *((_DWORD *)this + 66) = v21;
  if ( v22 )
    sub_1814C0(v22);
  v145 = 20;
  std::__shared_ptr<Touch::TButton,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<Touch::TButton>,int,char const(&)[1],MinecraftClient *&>(
    &v149,
    0,
    (int)&v142,
    &v145,
    (int)byte_3DA938,
    (MinecraftClient **)this + 19);
  v23 = v150;
  v24 = (unsigned int *)*((_DWORD *)this + 84);
  *((_DWORD *)this + 83) = v149;
  *((_DWORD *)this + 84) = v23;
  v150 = 0;
  v149 = 0;
  if ( v24 )
  {
    sub_1814C0(v24);
    if ( v150 )
      sub_1814C0(v150);
  }
  v25 = (Touch::TButton **)*((_DWORD *)this + 21);
  v26 = (Touch::TButton **)*((_DWORD *)this + 22);
  v27 = (Touch::TButton *)*((_DWORD *)this + 83);
  v138 = (void **)((char *)this + 80);
  v149 = v27;
  if ( v25 == v26 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)this + 20, (int *)&v149);
  }
  else
  {
    if ( v25 )
    {
      *v25 = v27;
      v25 = (Touch::TButton **)*((_DWORD *)this + 21);
    }
    *((_DWORD *)this + 21) = v25 + 1;
  }
  v28 = *((_DWORD *)this + 142);
  v141 = &dword_FAFC44;
  if ( v28 )
  {
    if ( v28 == 1 )
      ((void (__fastcall *)(int **, const char *, int))loc_3AADD4)(&v141, "crafting.noRecipesWorkbench", 27);
    else
      ((void (__fastcall *)(int **, const char *, int))loc_3AADD4)(&v141, "crafting.noRecipesStonecutter", 29);
  }
  else
  {
    ((void (__fastcall *)(int **, const char *, int))loc_3AADD4)(&v141, "crafting.noRecipesInventory", 27);
  }
  v29 = *((_DWORD *)this + 19);
  v30 = (Touch::TButton *)operator new(0x90u);
  v31 = v30;
  if ( v30 )
    Label::Label(v30, v29, &v141, &Color::WHITE, 0, 0, 0, 1);
  v32 = (_DWORD *)operator new(0x14u);
  if ( v32 )
  {
    v32[1] = 1;
    v32[2] = 1;
    v32[3] = v31;
    *v32 = &off_427EF0;
  }
  v33 = (unsigned int *)*((_DWORD *)this + 141);
  *((_DWORD *)this + 140) = v31;
  *((_DWORD *)this + 141) = v32;
  if ( v33 )
  {
    sub_1814C0(v33);
    v31 = (Touch::TButton *)*((_DWORD *)this + 140);
  }
  v34 = (Touch::TButton **)*((_DWORD *)this + 33);
  v35 = (Touch::TButton **)*((_DWORD *)this + 34);
  v149 = v31;
  if ( v34 == v35 )
  {
    std::vector<GuiElement *>::_M_emplace_back_aux<GuiElement *>((void **)this + 32, (int *)&v149);
  }
  else
  {
    if ( v34 )
    {
      *v34 = v31;
      v34 = (Touch::TButton **)*((_DWORD *)this + 33);
    }
    *((_DWORD *)this + 33) = v34 + 1;
  }
  v36 = (BlankButton *)operator new(0xA8u);
  v37 = v36;
  if ( v36 )
    BlankButton::BlankButton(v36, 10);
  v38 = (_DWORD *)operator new(0x14u);
  if ( v38 )
  {
    v38[1] = 1;
    v38[2] = 1;
    v38[3] = v37;
    *v38 = &off_434C18;
  }
  v39 = (unsigned int *)*((_DWORD *)this + 76);
  *((_DWORD *)this + 75) = v37;
  *((_DWORD *)this + 76) = v38;
  if ( v39 )
    sub_1814C0(v39);
  v40 = (BlankButton *)operator new(0xA8u);
  v41 = v40;
  if ( v40 )
    BlankButton::BlankButton(v40, 11);
  v42 = (_DWORD *)operator new(0x14u);
  if ( v42 )
  {
    v42[1] = 1;
    v42[2] = 1;
    v42[3] = v41;
    *v42 = &off_434C18;
  }
  v43 = (unsigned int *)*((_DWORD *)this + 78);
  *((_DWORD *)this + 77) = v41;
  *((_DWORD *)this + 78) = v42;
  if ( v43 )
    sub_1814C0(v43);
  v44 = (BlankButton *)operator new(0xA8u);
  v45 = v44;
  if ( v44 )
    BlankButton::BlankButton(v44, 12);
  v46 = (_DWORD *)operator new(0x14u);
  if ( v46 )
  {
    v46[1] = 1;
    v46[2] = 1;
    v46[3] = v45;
    *v46 = &off_434C18;
  }
  v47 = (unsigned int *)*((_DWORD *)this + 80);
  *((_DWORD *)this + 79) = v45;
  *((_DWORD *)this + 80) = v46;
  if ( v47 )
    sub_1814C0(v47);
  v48 = (BlankButton *)operator new(0xA8u);
  v49 = v48;
  if ( v48 )
    BlankButton::BlankButton(v48, 13);
  v50 = (_DWORD *)operator new(0x14u);
  if ( v50 )
  {
    v50[1] = 1;
    v50[2] = 1;
    v50[3] = v49;
    *v50 = &off_434C18;
  }
  v51 = (unsigned int *)*((_DWORD *)this + 82);
  *((_DWORD *)this + 81) = v49;
  *((_DWORD *)this + 82) = v50;
  if ( v51 )
  {
    sub_1814C0(v51);
    v49 = (BlankButton *)*((_DWORD *)this + 81);
  }
  v52 = (Touch::TButton **)*((_DWORD *)this + 21);
  v53 = (Touch::TButton **)*((_DWORD *)this + 22);
  v54 = (Touch::TButton *)*((_DWORD *)this + 75);
  v55 = *((_DWORD *)this + 77);
  v56 = *((_DWORD *)this + 79);
  *((_DWORD *)this + 92) = v49;
  *((_DWORD *)this + 89) = v54;
  v149 = v54;
  *((_DWORD *)this + 90) = v55;
  *((_DWORD *)this + 91) = v56;
  if ( v52 == v53 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>(v138, (int *)&v149);
    v53 = (Touch::TButton **)*((_DWORD *)this + 22);
    v57 = (Touch::TButton **)*((_DWORD *)this + 21);
  }
  else
  {
    if ( v52 )
    {
      *v52 = v54;
      v52 = (Touch::TButton **)*((_DWORD *)this + 21);
      v53 = (Touch::TButton **)*((_DWORD *)this + 22);
    }
    v57 = v52 + 1;
    *((_DWORD *)this + 21) = v57;
  }
  v58 = (Touch::TButton *)*((_DWORD *)this + 90);
  v149 = v58;
  if ( v57 == v53 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>(v138, (int *)&v149);
    v53 = (Touch::TButton **)*((_DWORD *)this + 22);
    v59 = (Touch::TButton **)*((_DWORD *)this + 21);
  }
  else
  {
    if ( v57 )
    {
      *v57 = v58;
      v57 = (Touch::TButton **)*((_DWORD *)this + 21);
      v53 = (Touch::TButton **)*((_DWORD *)this + 22);
    }
    v59 = v57 + 1;
    *((_DWORD *)this + 21) = v59;
  }
  v60 = (Touch::TButton *)*((_DWORD *)this + 91);
  v149 = v60;
  if ( v59 == v53 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>(v138, (int *)&v149);
    v53 = (Touch::TButton **)*((_DWORD *)this + 22);
    v61 = (Touch::TButton **)*((_DWORD *)this + 21);
  }
  else
  {
    if ( v59 )
    {
      *v59 = v60;
      v59 = (Touch::TButton **)*((_DWORD *)this + 21);
      v53 = (Touch::TButton **)*((_DWORD *)this + 22);
    }
    v61 = v59 + 1;
    *((_DWORD *)this + 21) = v61;
  }
  v62 = (Touch::TButton *)*((_DWORD *)this + 92);
  v149 = v62;
  if ( v61 == v53 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>(v138, (int *)&v149);
  }
  else
  {
    if ( v61 )
    {
      *v61 = v62;
      v61 = (Touch::TButton **)*((_DWORD *)this + 21);
    }
    *((_DWORD *)this + 21) = v61 + 1;
  }
  if ( *(_BYTE *)(MinecraftClient::getOptions(*((MinecraftClient **)this + 19)) + 29) )
  {
    v63 = 65;
    v64 = 55;
  }
  else
  {
    v63 = 49;
    v64 = 43;
  }
  v146 = v64;
  v65 = *((_DWORD *)this + 17);
  v145 = v63;
  v147 = 14;
  v148 = 14;
  v66 = (v65 - 25) / 5 - *((_DWORD *)this + 52);
  v67 = v66 <= 29;
  if ( v66 <= 29 )
  {
    v1 = (v65 - 25) / 5 - *((_DWORD *)this + 52);
  }
  else
  {
    v2 = 30.0;
    v66 = 30;
  }
  *((_DWORD *)this + 51) = v66;
  if ( v67 )
    v2 = (float)v1;
  v68 = NinePatchFactory::createSymmetrical(v144, &v145, 3, 3, SLODWORD(v2), SLODWORD(v2));
  v69 = (_DWORD *)operator new(0x10u);
  v70 = (unsigned int *)*((_DWORD *)this + 58);
  v69[3] = v68;
  *v69 = &off_427EB0;
  v69[1] = 1;
  v69[2] = 1;
  *((_DWORD *)this + 57) = v68;
  *((_DWORD *)this + 58) = v69;
  if ( v70 )
    sub_1814C0(v70);
  SurvivalInventoryScreen::createInventoryTabButton((SurvivalInventoryScreen *)&v142, (int)this, 6);
  v149 = 0;
  v150 = v142;
  v151 = v143;
  if ( v143 )
  {
    v71 = v143 + 1;
    __dmb(0xFu);
    do
      v72 = __ldrex(v71);
    while ( __strex(v72 + 1, v71) );
    __dmb(0xFu);
  }
  v73 = (Touch::TButton **)*((_DWORD *)this + 102);
  if ( v73 == *((Touch::TButton ***)this + 103) )
  {
    std::vector<SurvivalInventoryScreen::TabButtonWithMeta>::_M_emplace_back_aux<SurvivalInventoryScreen::TabButtonWithMeta>(
      (char **)this + 101,
      &v149);
  }
  else
  {
    if ( v73 )
    {
      v74 = v150;
      v75 = v149;
      v73[2] = 0;
      v73[1] = (Touch::TButton *)v74;
      v76 = v151;
      *v73 = v75;
      v151 = 0;
      v73[2] = (Touch::TButton *)v76;
      v150 = 0;
    }
    *((_DWORD *)this + 102) = v73 + 3;
  }
  if ( v151 )
    sub_1814C0(v151);
  if ( v143 )
    sub_1814C0(v143);
  SurvivalInventoryScreen::createInventoryTabButton((SurvivalInventoryScreen *)&v142, (int)this, 7);
  v149 = (Touch::TButton *)(&dword_0 + 1);
  v150 = v142;
  v151 = v143;
  if ( v143 )
  {
    v77 = v143 + 1;
    __dmb(0xFu);
    do
      v78 = __ldrex(v77);
    while ( __strex(v78 + 1, v77) );
    __dmb(0xFu);
  }
  v79 = (Touch::TButton **)*((_DWORD *)this + 102);
  if ( v79 == *((Touch::TButton ***)this + 103) )
  {
    std::vector<SurvivalInventoryScreen::TabButtonWithMeta>::_M_emplace_back_aux<SurvivalInventoryScreen::TabButtonWithMeta>(
      (char **)this + 101,
      &v149);
  }
  else
  {
    if ( v79 )
    {
      v80 = v150;
      v81 = v149;
      v79[2] = 0;
      v79[1] = (Touch::TButton *)v80;
      v82 = v151;
      *v79 = v81;
      v151 = 0;
      v79[2] = (Touch::TButton *)v82;
      v150 = 0;
    }
    *((_DWORD *)this + 102) = v79 + 3;
  }
  if ( v151 )
    sub_1814C0(v151);
  if ( v143 )
    sub_1814C0(v143);
  SurvivalInventoryScreen::createInventoryTabButton((SurvivalInventoryScreen *)&v142, (int)this, 8);
  v149 = (Touch::TButton *)(&dword_0 + 2);
  v150 = v142;
  v151 = v143;
  if ( v143 )
  {
    v83 = v143 + 1;
    __dmb(0xFu);
    do
      v84 = __ldrex(v83);
    while ( __strex(v84 + 1, v83) );
    __dmb(0xFu);
  }
  v85 = (Touch::TButton **)*((_DWORD *)this + 102);
  if ( v85 == *((Touch::TButton ***)this + 103) )
  {
    std::vector<SurvivalInventoryScreen::TabButtonWithMeta>::_M_emplace_back_aux<SurvivalInventoryScreen::TabButtonWithMeta>(
      (char **)this + 101,
      &v149);
  }
  else
  {
    if ( v85 )
    {
      v86 = v150;
      v87 = v149;
      v85[2] = 0;
      v85[1] = (Touch::TButton *)v86;
      v88 = v151;
      *v85 = v87;
      v151 = 0;
      v85[2] = (Touch::TButton *)v88;
      v150 = 0;
    }
    *((_DWORD *)this + 102) = v85 + 3;
  }
  if ( v151 )
    sub_1814C0(v151);
  if ( v143 )
    sub_1814C0(v143);
  v89 = (char *)this + 4;
  v90 = this;
  v91 = 30;
  do
  {
    v95 = (BlankButton *)operator new(0xA8u);
    v92 = v95;
    if ( v95 )
      BlankButton::BlankButton(v95, v91);
    v96 = (_DWORD *)operator new(0x14u);
    if ( v96 )
    {
      v96[1] = 1;
      v96[2] = 1;
      v96[3] = v92;
      *v96 = &off_434C18;
    }
    *((_DWORD *)v90 + 104) = v92;
    v97 = (unsigned int *)*((_DWORD *)v89 + 104);
    *((_DWORD *)v89 + 104) = v96;
    if ( v97 )
    {
      v98 = v97 + 1;
      __dmb(0xFu);
      do
        v99 = __ldrex(v98);
      while ( __strex(v99 - 1, v98) );
      __dmb(0xFu);
      if ( v99 == 1 )
      {
        v135 = v97;
        (*(void (__fastcall **)(unsigned int *))(*v97 + 8))(v97);
        v100 = v135;
        __dmb(0xFu);
        v101 = v100 + 2;
        do
          v102 = __ldrex(v101);
        while ( __strex(v102 - 1, v101) );
        __dmb(0xFu);
        if ( v102 == 1 )
          (*(void (__fastcall **)(unsigned int *))(*v135 + 12))(v135);
      }
      v92 = (Touch::TButton *)*((_DWORD *)v90 + 104);
    }
    v93 = (Touch::TButton **)*((_DWORD *)this + 21);
    v94 = (Touch::TButton **)*((_DWORD *)this + 22);
    v149 = v92;
    if ( v93 == v94 )
    {
      std::vector<Button *>::_M_emplace_back_aux<Button *>(v138, (int *)&v149);
    }
    else
    {
      if ( v93 )
      {
        *v93 = v92;
        v93 = (Touch::TButton **)*((_DWORD *)this + 21);
      }
      *((_DWORD *)this + 21) = v93 + 1;
    }
    v90 = (SurvivalInventoryScreen *)((char *)v90 + 8);
    v89 += 8;
    ++v91;
  }
  while ( v90 != (SurvivalInventoryScreen *)((char *)this + 72) );
  v149 = (Touch::TButton *)&dword_FAFC44;
  v150 = 0;
  v152 = 1098907648;
  v153 = 1098907648;
  v151 = 0;
  v154 = 0;
  v155 = 0;
  v158 = 0;
  v156 = 1;
  v157 = 1;
  ((void (__fastcall *)(Touch::TButton **, const char *, int))loc_3AADD4)(&v149, "gui/spritesheet.png", 19);
  v103 = (MinecraftClient *)*((_DWORD *)this + 19);
  v150 = 0;
  v151 = (unsigned int *)(&dword_0 + 1);
  v158 = 1;
  v155 = 0;
  v154 = 60;
  v156 = 18;
  v157 = 18;
  v153 = 1099956224;
  v152 = 1099956224;
  if ( !MinecraftClient::useController(v103) )
  {
    v129 = (ImageWithBackground *)operator new(0xF4u);
    v130 = v129;
    if ( v129 )
      ImageWithBackground::ImageWithBackground(v129, 5);
    v131 = (_DWORD *)operator new(0x14u);
    v132 = v131;
    if ( v131 )
    {
      v131[1] = 1;
      v131[2] = 1;
      v131[3] = v130;
      *v131 = &off_434C38;
    }
    v136 = *((_DWORD *)this + 51);
    v137 = *(_DWORD *)(*((_DWORD *)this + 19) + 308);
    sub_3AC20C(&v142, "gui/spritesheet.png", v139);
    ImageWithBackground::init(v130, v137, v136, v136, v145, v146, v147, v148, v145, v146, v147, v148, 2, 2, &v142);
    sub_3AA720(v142 - 3, v140);
    v133 = *((_DWORD *)this + 51);
    *((_DWORD *)v130 + 19) = v133;
    *((_DWORD *)v130 + 20) = v133 - 1;
    ImageButton::setImageDef(v130, &v149, 0);
    v134 = (unsigned int *)*((_DWORD *)this + 54);
    *((_DWORD *)this + 53) = v130;
    *((_DWORD *)this + 54) = v132;
    if ( v134 )
      sub_1814C0(v134);
  }
  v104 = *((_DWORD *)this + 19);
  v105 = operator new(0x90u);
  sub_3AC20C(&v142, byte_3DA938, v140);
  if ( v105 )
    Label::Label(v105, v104, &v142, &Color::WHITE, 0, 0, 0, 1);
  sub_3AA720(v142 - 3, v139);
  v106 = (_DWORD *)operator new(0x14u);
  v107 = v106;
  if ( v106 )
  {
    v106[1] = 1;
    v106[2] = 1;
    v106[3] = v105;
    *v106 = &off_427EF0;
  }
  v108 = (unsigned int *)*((_DWORD *)this + 139);
  *((_DWORD *)this + 138) = v105;
  *((_DWORD *)this + 139) = v107;
  if ( v108 )
    sub_1814C0(v108);
  v109 = *((_DWORD *)this + 101);
  v110 = -1431655765;
  v111 = *((_DWORD *)this + 90);
  v112 = *((_DWORD *)this + 89);
  v113 = *((_DWORD *)this + 91);
  v114 = (*((_DWORD *)this + 102) - v109) >> 2;
  v115 = *((_DWORD *)this + 92);
  *(_DWORD *)(v112 + 76) = 20;
  v116 = -1431655765 * v114;
  *(_DWORD *)(v112 + 80) = 20;
  *(_DWORD *)(v111 + 76) = 20;
  *(_DWORD *)(v111 + 80) = 20;
  *(_DWORD *)(v113 + 76) = 20;
  *(_DWORD *)(v113 + 80) = 20;
  if ( v116 > 0 )
  {
    v110 = (int)this + 104;
    v111 = 0;
  }
  *(_DWORD *)(v115 + 76) = 20;
  *(_DWORD *)(v115 + 80) = 20;
  if ( v116 > 0 )
  {
    v117 = v111;
    while ( 1 )
    {
      v118 = (unsigned int **)*((_DWORD *)this + 21);
      v119 = (unsigned int **)*((_DWORD *)this + 22);
      v120 = *(unsigned int **)(v109 + v111 + 4);
      v142 = v120;
      if ( v118 == v119 )
      {
        std::vector<Button *>::_M_emplace_back_aux<Button *>(v138, (int *)&v142);
        v120 = *(unsigned int **)(*((_DWORD *)this + 101) + v111 + 4);
      }
      else
      {
        if ( v118 )
        {
          *v118 = v120;
          v118 = (unsigned int **)*((_DWORD *)this + 21);
          v120 = *(unsigned int **)(*((_DWORD *)this + 101) + v111 + 4);
        }
        *((_DWORD *)this + 21) = v118 + 1;
      }
      v121 = (unsigned int **)*((_DWORD *)this + 27);
      v122 = (unsigned int **)*((_DWORD *)this + 28);
      v142 = v120;
      if ( v121 == v122 )
      {
        std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)v110, (int *)&v142);
      }
      else
      {
        if ( v121 )
        {
          *v121 = v120;
          v121 = (unsigned int **)*((_DWORD *)this + 27);
        }
        *((_DWORD *)this + 27) = v121 + 1;
      }
      ++v117;
      v111 += 12;
      if ( v117 == v116 )
        break;
      v109 = *((_DWORD *)this + 101);
    }
  }
  if ( !MinecraftClient::useController(*((MinecraftClient **)this + 19)) )
  {
    v126 = (unsigned int **)*((_DWORD *)this + 21);
    v127 = (unsigned int **)*((_DWORD *)this + 22);
    v128 = (unsigned int *)*((_DWORD *)this + 53);
    v142 = v128;
    if ( v126 == v127 )
    {
      std::vector<Button *>::_M_emplace_back_aux<Button *>(v138, (int *)&v142);
    }
    else
    {
      if ( v126 )
      {
        *v126 = v128;
        v126 = (unsigned int **)*((_DWORD *)this + 21);
      }
      *((_DWORD *)this + 21) = v126 + 1;
    }
  }
  SurvivalInventoryScreen::updateArmorItems(this);
  if ( *((_DWORD *)this + 142) )
  {
    v123 = *(_DWORD *)(*((_DWORD *)this + 101) + 16);
    *((_DWORD *)this + 126) = 1;
    *((_DWORD *)this + 35) = 1;
  }
  else
  {
    v123 = *(_DWORD *)(*((_DWORD *)this + 101) + 4);
  }
  *((_DWORD *)this + 122) = v123;
  Screen::setPassGuiEvents((Screen *)this, 1);
  v124 = v149;
  *((_BYTE *)this + 512) = 1;
  sub_3AA720((char *)v124 - 12, &v142);
  sub_3AA720(v141 - 3, &v142);
  return sub_3AA720(v144[1] - 12, &v142);
}


// ===== _ZN23SurvivalInventoryScreen23refreshCraftingItemListERKSt6vectorIP6RecipeSaIS2_EE @ 0x24ff4c =====
void __fastcall SurvivalInventoryScreen::refreshCraftingItemList(int a1, int ***a2)
{
  int v2; // r6
  int v3; // r9
  int v4; // r7
  int v6; // r4
  int v7; // r3
  unsigned int *v8; // r0
  int v9; // r3
  int v10; // r2
  unsigned int v11; // r4
  void *v12; // r0
  SurvivalInventoryScreen *v13; // r8
  const ItemInstance **v14; // r0
  int *v15; // r3
  int v16; // r2
  const ItemInstance *v17; // r4
  ItemInstance *v18; // r0
  int *v19; // r5
  int v20; // r6
  unsigned int *v21; // r0
  unsigned int *v22; // r3
  int **v23; // r3
  unsigned int *v24; // r2
  void *v25; // r0
  int v26; // r6
  int v27; // r2
  int v28; // r5
  int v29; // r3
  ItemInstance *v30; // r4
  int v31; // r7
  int v32; // r1
  int v33; // r11
  int v34; // r0
  int v35; // r1
  bool v36; // r3
  int v37; // r0
  int NumberOfIngreedients; // r5
  int v39; // r10
  int v40; // r2
  char *v41; // r4
  int *v42; // r5
  char *v43; // r8
  char *v44; // r5
  char *v45; // r4
  int v46; // r3
  unsigned int *v47; // r0
  void *v48; // r0
  int v49; // r4
  int v50; // r5
  int i; // r4
  int v52; // r0
  int v53; // r10
  int v54; // r9
  int v55; // r8
  ItemInstance *v56; // r0
  int v57; // r1
  int v58; // r2
  int v59; // r3
  int **v60; // r3
  int **v61; // r2
  ItemInstance *v62; // r0
  int Id; // r10
  int AuxValue; // r8
  int *v65; // r7
  int v66; // r3
  unsigned int *v67; // r0
  int v68; // r4
  int v69; // r3
  bool v70; // r1
  unsigned int *v71; // r3
  int v72; // r2
  ItemInstance *v73; // [sp+0h] [bp-7Ch]
  ItemInstance *v74; // [sp+4h] [bp-78h]
  int **v75; // [sp+Ch] [bp-70h]
  int **v76; // [sp+1Ch] [bp-60h]
  char **v77; // [sp+30h] [bp-4Ch]
  int v78; // [sp+38h] [bp-44h] BYREF
  ItemInstance *v79; // [sp+3Ch] [bp-40h] BYREF
  ItemInstance *v80; // [sp+40h] [bp-3Ch]
  int *v81; // [sp+48h] [bp-34h] BYREF
  unsigned int *v82; // [sp+4Ch] [bp-30h]
  void *ptr; // [sp+50h] [bp-2Ch]
  int v84; // [sp+58h] [bp-24h]
  _BYTE v85[8]; // [sp+60h] [bp-1Ch] BYREF
  _DWORD *v86; // [sp+68h] [bp-14h]

  v2 = a1;
  v3 = *(_DWORD *)(a1 + 540);
  v4 = *(_DWORD *)(a1 + 544);
  if ( v3 != v4 )
  {
    v6 = *(_DWORD *)(a1 + 540);
    do
    {
      v7 = v6 - v3;
      v6 += 8;
      v8 = *(unsigned int **)(v3 + 4 + v7);
      if ( v8 )
        sub_1814C0(v8);
    }
    while ( v4 != v6 );
  }
  v9 = *(_DWORD *)(v2 + 528);
  v10 = *(_DWORD *)(v2 + 532);
  *(_DWORD *)(v2 + 544) = v3;
  if ( (unsigned int)(v10 - v9) >> 2 )
  {
    v11 = 0;
    do
    {
      v12 = *(void **)(v9 + 4 * v11++);
      operator delete(v12);
      v9 = *(_DWORD *)(v2 + 528);
    }
    while ( v11 < (*(_DWORD *)(v2 + 532) - v9) >> 2 );
  }
  *(_DWORD *)(v2 + 532) = v9;
  SurvivalInventoryScreen::getPlayerInventoryItemPack((SurvivalInventoryScreen *)v85, v2);
  v76 = a2[1];
  if ( *a2 != v76 )
  {
    v77 = (char **)(v2 + 540);
    v13 = (SurvivalInventoryScreen *)v2;
    v75 = *a2;
    while ( 1 )
    {
      v14 = (const ItemInstance **)(*(int (__fastcall **)(int *))(**v75 + 28))(*v75);
      v15 = *v75;
      v16 = **v75++;
      v17 = *v14;
      (*(void (__fastcall **)(int *))(v16 + 12))(v15);
      ItemPack::getItemInstances((ItemPack *)&v79);
      ItemInstance::getName((ItemInstance *)&v78);
      v81 = 0;
      v82 = 0;
      v18 = (ItemInstance *)operator new(0x34u);
      v81 = (int *)v18;
      v19 = (int *)v18;
      v20 = (int)*(v75 - 1);
      if ( v18 )
      {
        ItemInstance::ItemInstance(v18, v17);
        v19[4] = v20;
        sub_3AB8DC(v19 + 5, &v78);
        sub_3AB8DC(v19 + 6, &v78);
        v19[9] = 0;
        v19[10] = 0;
        v19[11] = 0;
        v19[7] = 30000;
        v19[8] = 0;
        *((_BYTE *)v19 + 48) = 0;
        v19 = v81;
      }
      v21 = (unsigned int *)operator new(0x14u);
      if ( v21 )
      {
        v21[1] = 1;
        v21[2] = 1;
        v21[3] = (unsigned int)v19;
        *v21 = (unsigned int)&off_434C58;
      }
      v22 = v82;
      v82 = v21;
      if ( v22 )
        sub_1814C0(v22);
      v23 = (int **)*((_DWORD *)v13 + 136);
      if ( v23 == *((int ***)v13 + 137) )
      {
        std::vector<std::shared_ptr<CItem>>::_M_emplace_back_aux<std::shared_ptr<CItem>>(v77, &v81);
      }
      else
      {
        if ( v23 )
        {
          *v23 = v81;
          v23[1] = 0;
          v24 = v82;
          v82 = 0;
          v23[1] = (int *)v24;
          v81 = 0;
        }
        *((_DWORD *)v13 + 136) = v23 + 2;
      }
      if ( v82 )
        sub_1814C0(v82);
      v25 = (void *)(v78 - 12);
      if ( (int *)(v78 - 12) != &dword_FAFC38 )
      {
        v71 = (unsigned int *)(v78 - 4);
        __dmb(0xFu);
        do
          v72 = __ldrex(v71);
        while ( __strex(v72 - 1, v71) );
        __dmb(0xFu);
        if ( v72 <= 0 )
          operator delete(v25);
      }
      v26 = *((_DWORD *)v13 + 136);
      v27 = Tile::cloth;
      v28 = *(_DWORD *)(v26 - 8);
      *(_BYTE *)(v28 + 48) = 1;
      v29 = *((_DWORD *)v17 + 2);
      if ( v27 == v29 && v27 )
      {
        v81 = &dword_FAFC44;
        v68 = v28 + 20;
        sub_3AB2C0(&v81, *(_DWORD *)(*(_DWORD *)(v28 + 20) - 12) + 5);
        sub_3AB500(&v81, "Wool ", 5);
        goto LABEL_73;
      }
      if ( Item::dye_powder == *((_DWORD *)v17 + 1) && Item::dye_powder )
        break;
      if ( v29 == Tile::stainedClay && v29 )
      {
        v81 = &dword_FAFC44;
        v68 = v28 + 20;
        sub_3AB2C0(&v81, *(_DWORD *)(*(_DWORD *)(v28 + 20) - 12) + 13);
        sub_3AB500(&v81, "ZStainedClay ", 13);
        goto LABEL_73;
      }
LABEL_29:
      v30 = v79;
      v74 = v80;
      if ( v79 == v80 )
        goto LABEL_68;
      v31 = 0;
      do
      {
        NumberOfIngreedients = SurvivalInventoryScreen::getNumberOfIngreedients(v13, v30, (ItemPack *)v85);
        ItemInstance::ItemInstance((ItemInstance *)&v81, v30);
        v39 = *(_DWORD *)(v26 - 8);
        v84 = NumberOfIngreedients;
        v40 = *(_DWORD *)(v39 + 40);
        if ( v40 == *(_DWORD *)(v39 + 44) )
        {
          std::vector<CItem::ReqItem>::_M_emplace_back_aux<CItem::ReqItem const&>(
            (void **)(v39 + 36),
            (const ItemInstance *)&v81);
          v33 = *(_DWORD *)(v26 - 8);
          v34 = v84;
        }
        else
        {
          if ( v40 )
          {
            v73 = *(ItemInstance **)(v39 + 40);
            ItemInstance::ItemInstance(v73, (const ItemInstance *)&v81);
            v32 = *(_DWORD *)(v39 + 40);
            v33 = *(_DWORD *)(v26 - 8);
            *((_DWORD *)v73 + 4) = v84;
            v34 = v84;
          }
          else
          {
            v32 = 0;
            v34 = NumberOfIngreedients;
            v33 = v39;
          }
          *(_DWORD *)(v39 + 40) = v32 + 20;
        }
        v35 = (unsigned __int8)v81;
        v36 = *(_BYTE *)(v33 + 48) && (unsigned __int8)v81 <= v34;
        *(_BYTE *)(v33 + 48) = v36;
        v31 += NumberOfIngreedients;
        v37 = v34 / v35;
        v30 = (ItemInstance *)((char *)v30 + 16);
        if ( *(_DWORD *)(v33 + 28) > v37 )
          *(_DWORD *)(v33 + 28) = v37;
      }
      while ( v74 != v30 );
      if ( !v31 )
      {
LABEL_68:
        v66 = *((_DWORD *)v13 + 136);
        *((_DWORD *)v13 + 136) = v66 - 8;
        v67 = *(unsigned int **)(v66 - 4);
        if ( v67 )
          sub_1814C0(v67);
      }
      if ( v79 )
        operator delete(v79);
      if ( v76 == v75 )
      {
        v2 = (int)v13;
        goto LABEL_49;
      }
    }
    v81 = &dword_FAFC44;
    v68 = v28 + 20;
    sub_3AB2C0(&v81, *(_DWORD *)(*(_DWORD *)(v28 + 20) - 12) + 5);
    sub_3AB500(&v81, "ZDye ", 5);
LABEL_73:
    sub_3AB378(&v81, v68);
    sub_3A9DD0(v28 + 24, &v81);
    sub_3AA720(v81 - 3, &v78);
    goto LABEL_29;
  }
LABEL_49:
  v41 = *(char **)(v2 + 544);
  v42 = *(int **)(v2 + 540);
  std::_Temporary_buffer<__gnu_cxx::__normal_iterator<std::shared_ptr<CItem> *,std::vector<std::shared_ptr<CItem>>>,std::shared_ptr<CItem>>::_Temporary_buffer(
    (int *)&v81,
    v42,
    (int)v41);
  if ( ptr )
  {
    sub_24FEE8((char *)v42, v41, (char *)ptr, (int)v82);
    v43 = (char *)ptr;
    v44 = (char *)ptr + 8 * (_DWORD)v82;
    if ( ptr != v44 )
      goto LABEL_51;
LABEL_89:
    v48 = v43;
    goto LABEL_56;
  }
  sub_24F110((unsigned int)v42, (int)v41);
  v43 = (char *)ptr;
  v44 = (char *)ptr + 8 * (_DWORD)v82;
  if ( ptr == v44 )
    goto LABEL_89;
LABEL_51:
  v45 = v43;
  do
  {
    v46 = v45 - v43;
    v45 += 8;
    v47 = *(unsigned int **)&v43[v46 + 4];
    if ( v47 )
      sub_1814C0(v47);
  }
  while ( v44 != v45 );
  v48 = ptr;
LABEL_56:
  operator delete(v48);
  v49 = *(_DWORD *)(v2 + 540);
  v50 = *(_DWORD *)(v2 + 544);
  if ( v49 == v50 )
  {
    v69 = *(_DWORD *)(v2 + 540);
  }
  else
  {
    for ( i = v49 + 8; ; i += 8 )
    {
      v62 = *(ItemInstance **)(i - 8);
      if ( *((_DWORD *)v62 + 7) == 30000 )
      {
        Id = ItemInstance::getId(v62);
        AuxValue = ItemInstance::getAuxValue(*(ItemInstance **)(i - 8));
        v56 = (ItemInstance *)operator new(0x10u);
        v57 = Id;
        v59 = AuxValue;
        v58 = 0;
      }
      else
      {
        v52 = ItemInstance::getId(v62);
        v53 = *(_DWORD *)(*(_DWORD *)(i - 8) + 28);
        v54 = v52;
        v55 = ItemInstance::getAuxValue(*(ItemInstance **)(i - 8));
        v56 = (ItemInstance *)operator new(0x10u);
        v57 = v54;
        v58 = v53;
        v59 = v55;
      }
      v65 = (int *)v56;
      ItemInstance::ItemInstance(v56, v57, v58, v59);
      v60 = *(int ***)(v2 + 532);
      v61 = *(int ***)(v2 + 536);
      v81 = v65;
      if ( v60 == v61 )
      {
        std::vector<ItemInstance const*>::_M_emplace_back_aux<ItemInstance const*>((void **)(v2 + 528), (int *)&v81);
      }
      else
      {
        if ( v60 )
        {
          *v60 = v65;
          v60 = *(int ***)(v2 + 532);
        }
        *(_DWORD *)(v2 + 532) = v60 + 1;
      }
      if ( v50 == i )
        break;
    }
    v69 = *(_DWORD *)(v2 + 544);
    v49 = *(_DWORD *)(v2 + 540);
  }
  if ( !*(_DWORD *)(v2 + 680) && (unsigned int)(v69 - v49) >> 3 )
  {
    *(_DWORD *)(v2 + 680) = *(_DWORD *)v49;
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::operator=((unsigned int **)(v2 + 684), (unsigned int **)(v49 + 4));
    v49 = *(_DWORD *)(v2 + 540);
    v69 = *(_DWORD *)(v2 + 544);
  }
  v70 = v49 == v69 && *(_DWORD *)(v2 + 504) == 1;
  GuiElement::setVisible(*(_DWORD *)(v2 + 560), v70);
  SurvivalInventoryScreen::updateCraftingButtonVisiblity((SurvivalInventoryScreen *)v2);
  std::_Rb_tree<int,std::pair<int const,int>,std::_Select1st<std::pair<int const,int>>,std::less<int>,std::allocator<std::pair<int const,int>>>::_M_erase(
    (int)v85,
    v86);
}


// ===== _ZN23SurvivalInventoryScreen20updateCraftableItemsEb @ 0x250474 =====
void __fastcall SurvivalInventoryScreen::updateCraftableItems(unsigned int **this, int a2)
{
  Recipes *Instance; // r0
  int *v5; // r0
  char *v6; // r12
  char *v7; // r0
  unsigned int *v8; // r1
  int v9; // r4
  char *v10; // r3
  unsigned int v11; // r2
  unsigned int *v12; // r5
  unsigned int *v13; // r6
  unsigned int *v14; // r4
  unsigned int *v15; // r3
  unsigned int v16; // r0
  unsigned int *v17; // r3
  unsigned int v18; // r2
  unsigned int *v19; // r3
  unsigned int v20; // r2
  int v21; // r2
  unsigned int *v22; // r4
  unsigned int *v23; // r0
  unsigned int *v24; // r3
  unsigned int v25; // r2
  void *v26[3]; // [sp+4h] [bp-Ch] BYREF

  Instance = (Recipes *)Recipes::getInstance((Recipes *)this);
  Recipes::getRecipes(Instance);
  SurvivalInventoryScreen::filterRecipeList((int)v26, (int)this, v5);
  SurvivalInventoryScreen::refreshCraftingItemList((int)this, (int ***)v26);
  if ( a2 )
    (*(void (__fastcall **)(_DWORD))(**(this + 73) + 112))(*(this + 73));
  v6 = (char *)*(this + 135);
  v7 = (char *)*(this + 136);
  v8 = *(this + 170);
  v9 = (v7 - v6) >> 5;
  if ( v9 <= 0 )
  {
    v21 = (v7 - v6) >> 3;
    v10 = (char *)*(this + 135);
  }
  else
  {
    v10 = &v6[32 * v9];
    if ( v8 )
    {
      v11 = v8[4];
      v10 = (char *)*(this + 135);
      while ( 1 )
      {
        v12 = *(unsigned int **)v10;
        if ( *(_DWORD *)(*(_DWORD *)v10 + 16) == v11 )
          break;
        v12 = (unsigned int *)*((_DWORD *)v10 + 2);
        if ( v12[4] == v11 )
        {
          v10 += 8;
          break;
        }
        v12 = (unsigned int *)*((_DWORD *)v10 + 4);
        if ( v12[4] == v11 )
        {
          v10 += 16;
          break;
        }
        v12 = (unsigned int *)*((_DWORD *)v10 + 6);
        if ( v12[4] == v11 )
        {
          v10 += 24;
          break;
        }
        --v9;
        v10 += 32;
        if ( !v9 )
          goto LABEL_34;
      }
LABEL_11:
      if ( v7 != v10 )
      {
        v13 = (unsigned int *)*((_DWORD *)v10 + 1);
        v14 = *(this + 171);
        *(this + 170) = v12;
        if ( v13 != v14 )
        {
          if ( v13 )
          {
            v15 = v13 + 1;
            __dmb(0xFu);
            do
              v16 = __ldrex(v15);
            while ( __strex(v16 + 1, v15) );
            __dmb(0xFu);
            v14 = *(this + 171);
          }
          if ( v14 )
          {
            v17 = v14 + 1;
            __dmb(0xFu);
            do
              v18 = __ldrex(v17);
            while ( __strex(v18 - 1, v17) );
            __dmb(0xFu);
            if ( v18 == 1 )
            {
              (*(void (__fastcall **)(unsigned int *))(*v14 + 8))(v14);
              v19 = v14 + 2;
              __dmb(0xFu);
              do
                v20 = __ldrex(v19);
              while ( __strex(v20 - 1, v19) );
              __dmb(0xFu);
              if ( v20 == 1 )
                (*(void (__fastcall **)(unsigned int *))(*v14 + 12))(v14);
            }
          }
          v8 = *(this + 170);
          *(this + 171) = v13;
LABEL_22:
          if ( !v8 )
            goto LABEL_24;
          goto LABEL_23;
        }
        v8 = v12;
      }
LABEL_23:
      SurvivalInventoryScreen::setCurrentRecipe((SurvivalInventoryScreen *)this, (Recipe *)v8[4]);
      goto LABEL_24;
    }
LABEL_34:
    v21 = (v7 - v10) >> 3;
  }
  if ( v21 == 2 )
    goto LABEL_52;
  if ( v21 == 3 )
  {
    if ( v8 )
    {
      v12 = *(unsigned int **)v10;
      if ( *(_DWORD *)(*(_DWORD *)v10 + 16) == v8[4] )
        goto LABEL_11;
    }
    v10 += 8;
LABEL_52:
    if ( v8 )
    {
      v12 = *(unsigned int **)v10;
      if ( *(_DWORD *)(*(_DWORD *)v10 + 16) == v8[4] )
        goto LABEL_11;
    }
    v10 += 8;
    goto LABEL_55;
  }
  if ( v21 != 1 )
  {
    if ( v8 )
      goto LABEL_23;
    goto LABEL_39;
  }
LABEL_55:
  if ( v8 )
  {
    v12 = *(unsigned int **)v10;
    if ( *(_DWORD *)(*(_DWORD *)v10 + 16) != v8[4] )
      goto LABEL_23;
    goto LABEL_11;
  }
LABEL_39:
  if ( (v7 - v6) >> 3 )
  {
    v8 = *(unsigned int **)v6;
    v22 = (unsigned int *)*((_DWORD *)v6 + 1);
    v23 = *(this + 171);
    *(this + 170) = *(unsigned int **)v6;
    if ( v22 == v23 )
      goto LABEL_22;
    if ( v22 )
    {
      v24 = v22 + 1;
      __dmb(0xFu);
      do
        v25 = __ldrex(v24);
      while ( __strex(v25 + 1, v24) );
      __dmb(0xFu);
      v23 = *(this + 171);
    }
    if ( v23 )
      sub_1814C0(v23);
    v8 = *(this + 170);
    *(this + 171) = v22;
    if ( v8 )
      goto LABEL_23;
  }
LABEL_24:
  if ( v26[0] )
    operator delete(v26[0]);
}


// ===== _ZN23SurvivalInventoryScreen14setupPositionsEv @ 0x250640 =====
int __fastcall SurvivalInventoryScreen::setupPositions(SurvivalInventoryScreen *this)
{
  int v2; // r6
  int v3; // r3
  int v4; // r0
  int v5; // r3
  int v6; // s15
  int v7; // r5
  float v8; // s16
  int v9; // r9
  int v10; // r2
  int v11; // r0
  int v12; // s16
  int v13; // r1
  int v14; // r6
  _DWORD *v15; // r3
  int v16; // r8
  float v17; // s16
  int v18; // r6
  int v19; // r5
  float v20; // s14
  int v21; // r3
  _DWORD *v22; // r1
  int v23; // r2
  int v24; // lr
  int v25; // r8
  _DWORD *v26; // r0
  int v27; // s14
  int v28; // r3
  char *v29; // r6
  int v30; // r1
  int v31; // r0
  int v32; // r0
  _DWORD *v33; // r3
  int v34; // r9
  int v35; // r5
  int v36; // r1
  int v37; // r2
  int v38; // r0
  float v39; // s15
  int v40; // r9
  int v41; // r10
  int v42; // r0
  _DWORD *v43; // r5
  _DWORD *v44; // r0
  _DWORD *v45; // r2
  unsigned int *v46; // r0
  _DWORD *v47; // r3
  SurvivalInventoryScreen *v48; // r6
  int v49; // r7
  int v50; // r5
  int v51; // r1
  int v52; // r12
  int v53; // r9
  int v54; // r0
  int v55; // r2
  _DWORD *v56; // r3
  int v57; // r1
  float v58; // s11
  float v59; // s13
  float v60; // s14
  int v61; // s11
  int v62; // r9
  int v63; // r3
  int v64; // r7
  int v65; // r9
  SurvivalInventoryScreen *v66; // r8
  SurvivalInventoryScreen *v67; // r6
  int v68; // r5
  int v69; // r0
  _DWORD *v70; // r3
  int v71; // r2
  _DWORD *v72; // r2
  int *v73; // r3
  int v74; // r1
  int v75; // lr
  int v76; // r12
  int v77; // r6
  int v78; // r7
  int v79; // kr08_4
  int v80; // r5
  void (__fastcall *v81)(int *, int); // r2
  int v82; // r0
  int v84; // r3
  int v85; // r11
  int v86; // s16
  int v87; // r0
  _DWORD *v88; // r10
  _DWORD *v89; // r0
  _DWORD *v90; // r3
  unsigned int *v91; // r0
  int v92; // r10
  int v93; // s16
  int v94; // r11
  int v95; // r0
  int v96; // r9
  _DWORD *v97; // r0
  _DWORD *v98; // r3
  unsigned int *v99; // r0
  int v100; // [sp+20h] [bp-34h] BYREF
  int v101; // [sp+24h] [bp-30h]
  int v102; // [sp+28h] [bp-2Ch]
  int v103; // [sp+2Ch] [bp-28h]
  int v104; // [sp+30h] [bp-24h] BYREF
  int v105; // [sp+34h] [bp-20h]
  int v106; // [sp+38h] [bp-1Ch]
  int v107; // [sp+3Ch] [bp-18h]
  _DWORD v108[2]; // [sp+40h] [bp-14h] BYREF
  int v109; // [sp+48h] [bp-Ch]
  int v110; // [sp+4Ch] [bp-8h]

  v2 = *(unsigned __int8 *)(MinecraftClient::getOptions(*((MinecraftClient **)this + 19)) + 29);
  NinePatchLayer::setSize(
    *((float **)this + 55),
    (float)((float)*((int *)this + 16) - (float)*((int *)this + 51)) - 4.0,
    (float)*((int *)this + 17) - 25.0);
  v3 = 2;
  if ( !v2 )
    v3 = *((_DWORD *)this + 51) + 2;
  *((_DWORD *)this + 123) = v3;
  *((_DWORD *)this + 124) = 2;
  *((_DWORD *)this + 125) = 0;
  v4 = MinecraftClient::useController(*((MinecraftClient **)this + 19));
  v5 = *((_DWORD *)this + 55);
  v6 = (int)*(float *)(v5 + 112);
  if ( v4 )
    v7 = *((_DWORD *)this + 124) + v6 - *((_DWORD *)this + 51) - 3;
  else
    v7 = v6 + *((_DWORD *)this + 124) - *(_DWORD *)(*((_DWORD *)this + 53) + 80) - 3;
  if ( v2 )
    v8 = (float)((float)*((int *)this + 123) + -2.0) + *(float *)(v5 + 108);
  else
    v8 = (float)(*((_DWORD *)this + 123) - *((_DWORD *)this + 51) + 3);
  if ( MinecraftClient::useController(*((MinecraftClient **)this + 19)) )
  {
    v9 = *((_DWORD *)this + 124);
  }
  else
  {
    v84 = *((_DWORD *)this + 53);
    v9 = *((_DWORD *)this + 124);
    *(_DWORD *)(v84 + 72) = v9;
    *(_DWORD *)(v84 + 68) = (int)v8;
  }
  v10 = *((_DWORD *)this + 101);
  v11 = *((_DWORD *)this + 102);
  if ( v10 != v11 )
  {
    v12 = (int)v8;
    v13 = *((_DWORD *)this + 51);
    v14 = *((_DWORD *)this + 52) + v13;
    do
    {
      v15 = *(_DWORD **)(v10 + 4);
      v10 += 12;
      v15[18] = v7;
      v7 -= v14;
      v15[17] = v12;
      v15[19] = v13;
      v15[20] = v13;
    }
    while ( v11 != v10 );
  }
  v16 = *((_DWORD *)this + 55);
  v17 = *(float *)(v16 + 108);
  v18 = *((_DWORD *)this + 174);
  v19 = (int)v17 - 14;
  v20 = *(float *)(v16 + 112);
  v21 = *((_DWORD *)this + 123);
  v22 = (_DWORD *)*((_DWORD *)this + 19);
  v23 = *(_DWORD *)(*((_DWORD *)this + 89) + 76);
  *((_DWORD *)this + 93) = v21 + 5;
  *((_DWORD *)this + 94) = v9 + 4;
  *((_DWORD *)this + 98) = v9 + 4;
  v108[1] = v9 + 6;
  v24 = (int)v17 + v21 - 10;
  v101 = v9 + 8;
  v105 = v9 + 8;
  v108[0] = v21 + 6;
  v25 = v19 / v18 * v18;
  v26 = v22;
  v102 = v25;
  v106 = v25 / 2;
  v100 = v21 + v19 % v18 / 2 + 7;
  v104 = v100;
  *((_DWORD *)this + 127) = v19 % v18 / 2;
  v27 = (int)v20;
  *((_DWORD *)this + 95) = (int)(float)((float)((float)(v17 + -10.0) * 0.5) - (float)((v23 + 10) / 2));
  v28 = (int)(float)((float)((float)(v17 + -10.0) * 0.5) - (float)((v23 + 10) / 2));
  *((_DWORD *)this + 97) = v24 - v28;
  *((_DWORD *)this + 99) = v28 + 4;
  v29 = (char *)this + 200;
  v109 = v28 - 3;
  *((_DWORD *)this + 96) = v27 - 8;
  *((_DWORD *)this + 100) = v27 - 8;
  v30 = *v22;
  v103 = v27 - 16;
  v107 = v27 - 16;
  v110 = v27 - 12;
  v31 = (*(int (__fastcall **)(_DWORD *))(v30 + 156))(v26);
  v32 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v31 + 3256) + 24))(*(_DWORD *)(v31 + 3256));
  v33 = (_DWORD *)*((_DWORD *)this + 69);
  v34 = v32;
  if ( !v33 )
  {
    v85 = *((_DWORD *)this + 19);
    v86 = (int)*((float *)this + 172);
    v87 = operator new(0x380u);
    v29 = (char *)this + 200;
    v88 = (_DWORD *)v87;
    if ( v87 )
      Touch::InventoryPane::InventoryPane(
        v87,
        (int)this + 200,
        v85,
        (int)&v100,
        v102,
        1.0,
        v34 - 9,
        *((_DWORD *)this + 174),
        v86,
        0,
        1,
        0);
    v89 = (_DWORD *)operator new(0x14u);
    v90 = v89;
    if ( v89 )
    {
      v89[1] = 1;
      v89[2] = 1;
      v89[3] = v88;
      *v89 = &off_434B98;
    }
    v91 = (unsigned int *)*((_DWORD *)this + 70);
    *((_DWORD *)this + 69) = v88;
    *((_DWORD *)this + 70) = v90;
    v33 = v88;
    if ( v91 )
    {
      sub_1814C0(v91);
      v33 = (_DWORD *)*((_DWORD *)this + 69);
    }
  }
  v35 = *((_DWORD *)this + 71);
  v36 = v100;
  v37 = v102;
  v33[18] = v101;
  v38 = v103;
  v33[17] = v36;
  v33[19] = v37;
  v33[20] = v38;
  if ( !v35 )
  {
    v92 = *((_DWORD *)this + 19);
    v93 = (int)*((float *)this + 172);
    v94 = (*((_DWORD *)this + 130) - *((_DWORD *)this + 129)) >> 2;
    v95 = operator new(0x380u);
    v96 = v95;
    if ( v95 )
      Touch::InventoryPane::InventoryPane(
        v95,
        (int)v29,
        v92,
        (int)v108,
        v109,
        *((float *)this + 172),
        v94,
        *((_DWORD *)this + 174),
        v93,
        1,
        0,
        0);
    v97 = (_DWORD *)operator new(0x14u);
    v98 = v97;
    if ( v97 )
    {
      v97[1] = 1;
      v97[2] = 1;
      v97[3] = v96;
      *v97 = &off_434B98;
    }
    v99 = (unsigned int *)*((_DWORD *)this + 72);
    *((_DWORD *)this + 71) = v96;
    *((_DWORD *)this + 72) = v98;
    if ( v99 )
      sub_1814C0(v99);
  }
  SurvivalInventoryScreen::updateCraftableItems((unsigned int **)this, 0);
  v39 = *((float *)this + 172);
  v40 = *((_DWORD *)this + 19);
  v41 = (*((_DWORD *)this + 133) - *((_DWORD *)this + 132)) >> 2;
  v42 = operator new(0x380u);
  v43 = (_DWORD *)v42;
  if ( v42 )
    Touch::InventoryPane::InventoryPane(
      v42,
      (int)v29,
      v40,
      (int)&v104,
      v106,
      *((float *)this + 172),
      v41,
      *((_DWORD *)this + 174),
      (int)v39,
      0,
      1,
      1);
  v44 = (_DWORD *)operator new(0x14u);
  v45 = v44;
  if ( v44 )
  {
    v44[1] = 1;
    v44[2] = 1;
    v44[3] = v43;
    *v44 = &off_434B98;
  }
  v46 = (unsigned int *)*((_DWORD *)this + 74);
  v47 = v43;
  *((_DWORD *)this + 73) = v43;
  *((_DWORD *)this + 74) = v45;
  if ( v46 )
  {
    sub_1814C0(v46);
    v47 = (_DWORD *)*((_DWORD *)this + 73);
  }
  v48 = this;
  v49 = v106;
  v50 = 0;
  v51 = v105;
  v52 = v107;
  v53 = v104 + 2 * v47[174] + v106;
  v54 = *((_DWORD *)this + 127);
  v55 = v47[169];
  v47[17] = v104;
  v47[19] = v49;
  v47[18] = v51;
  v47[20] = v52;
  *((_DWORD *)this + 85) = v53 + v54;
  *((_DWORD *)this + 87) = v25 - v55;
  *((_DWORD *)this + 86) = v51;
  *((_DWORD *)this + 88) = v52;
  do
  {
    v56 = (_DWORD *)*((_DWORD *)v48 + 89);
    v57 = *((_DWORD *)this + 55);
    v58 = *(float *)(v57 + 112);
    v59 = *(float *)(v57 + 108);
    v48 = (SurvivalInventoryScreen *)((char *)v48 + 4);
    LOBYTE(v57) = *((_DWORD *)this + 126) == 2;
    v60 = (float)((float)*((int *)this + 124) + -48.0) + (float)(v58 * 0.5);
    v61 = v50;
    v50 += 24;
    v56[17] = (int)(float)((float)((float)((float)*((int *)this + 123) + -2.0) - (float)(v56[19] / 2))
                         + (float)(v59 * 0.5));
    v56[18] = (int)(float)(v60 + (float)v61);
    GuiElement::setActiveAndVisibility((int)v56, v57, 0);
  }
  while ( v50 != 96 );
  if ( *((_DWORD *)this + 142) )
  {
    v62 = 0;
    v63 = *((_DWORD *)this + 86);
    v64 = *((_DWORD *)this + 85) + *((_DWORD *)this + 87) / 2 - 30;
  }
  else
  {
    v62 = 10;
    v63 = *((_DWORD *)this + 86);
    v64 = *((_DWORD *)this + 85) + *((_DWORD *)this + 87) / 2 - 20;
  }
  v65 = v62 + v63;
  v66 = this;
  do
  {
    v67 = v66;
    v68 = 0;
    do
    {
      v69 = *((_DWORD *)v67 + 104);
      v67 = (SurvivalInventoryScreen *)((char *)v67 + 24);
      GuiElement::setActiveAndVisibility(v69, *((_DWORD *)this + 126) == 1, 0);
      v70 = (_DWORD *)*((_DWORD *)v67 + 98);
      v71 = v68 + v65;
      v68 += 20;
      v70[17] = v64;
      v70[20] = 20;
      v70[19] = 20;
      v70[18] = v71;
    }
    while ( v68 != 60 );
    v66 = (SurvivalInventoryScreen *)((char *)v66 + 8);
    v64 += 20;
  }
  while ( v66 != (SurvivalInventoryScreen *)((char *)this + 24) );
  GuiElement::setActiveAndVisibility(*((_DWORD *)this + 83), *((_DWORD *)this + 126) == 1);
  NinePatchLayer::setSize(*((float **)this + 61), (float)*((int *)this + 95), (float)*((int *)this + 96));
  NinePatchLayer::setSize(*((float **)this + 59), (float)*((int *)this + 99), (float)*((int *)this + 100));
  SurvivalInventoryScreen::updateArmorItems(this);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 138) + 96))(
    *((_DWORD *)this + 138),
    *(_DWORD *)(*((_DWORD *)this + 73) + 676));
  Label::setCentered(*((Label **)this + 138), 1);
  v72 = (_DWORD *)*((_DWORD *)this + 83);
  v73 = (int *)*((_DWORD *)this + 140);
  v74 = *((_DWORD *)this + 87) - 10;
  v75 = *((_DWORD *)this + 85);
  v76 = *v73;
  v77 = *((_DWORD *)this + 138);
  v78 = v75 + *((_DWORD *)this + 87) / 2;
  v79 = v72[19];
  v80 = *((_DWORD *)this + 86);
  *(_DWORD *)(v77 + 68) = v78;
  *(_DWORD *)(v77 + 72) = v80 + 65;
  v72[17] = v78 - v79 / 2;
  v72[18] = v80 + 87;
  v81 = *(void (__fastcall **)(int *, int))(v76 + 96);
  v73[17] = v75 + 5;
  v73[18] = v80 + 79;
  v81(v73, v74);
  SurvivalInventoryScreen::updateCraftableItems((unsigned int **)this, 1);
  v82 = *((_DWORD *)this + 140);
  if ( *((_DWORD *)this + 135) == *((_DWORD *)this + 136) )
    return GuiElement::setVisible(v82, *((_DWORD *)this + 126) == 1);
  else
    return GuiElement::setVisible(v82, 0);
}


// ===== _ZN23SurvivalInventoryScreen13buttonClickedEP6Button @ 0x250ccc =====
void __fastcall SurvivalInventoryScreen::buttonClicked(SurvivalInventoryScreen *this, Button *a2)
{
  int v3; // r2
  Screen **v4; // r3
  unsigned int v5; // r2
  _DWORD *v6; // r1
  int Gui; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r3
  char *v11; // r8
  char *v12; // r6
  ItemInstance *v13; // r0
  int v14; // r3
  const ItemInstance *v15; // r6
  const ItemInstance *v16; // r8
  int v17; // r0
  int v18; // r0
  int v19; // r0
  const ItemInstance *v20; // r6
  const ItemInstance *v21; // r8
  ItemInstance *v22; // r0
  int v23; // r0
  int v24; // r0
  ItemInstance *v25; // r10
  ItemInstance *v26; // r8
  unsigned int v27; // r6
  ItemInstance *v28; // r9
  const ItemInstance *v29; // r7
  ItemInstance *v30; // r6
  int v31; // r2
  int v32; // r0
  Button *v33; // [sp+4h] [bp-3Ch]
  ItemInstance *v34; // [sp+Ch] [bp-34h] BYREF
  ItemInstance *v35; // [sp+10h] [bp-30h]
  ItemInstance *v36; // [sp+14h] [bp-2Ch]
  _DWORD v37[3]; // [sp+18h] [bp-28h] BYREF
  char v38; // [sp+25h] [bp-1Bh]
  ItemInstance *v39; // [sp+28h] [bp-18h]
  ItemInstance *v40; // [sp+2Ch] [bp-14h]
  char *v41; // [sp+30h] [bp-10h]
  int v42; // [sp+34h] [bp-Ch]
  int v43; // [sp+38h] [bp-8h]
  int v44; // [sp+3Ch] [bp-4h]

  if ( *((Button **)this + 53) == a2 )
  {
    SurvivalInventoryScreen::closeWindow((Screen ***)this);
    return;
  }
  v3 = *((_DWORD *)a2 + 40);
  if ( (unsigned int)(v3 - 6) <= 3 )
  {
    if ( v3 == 6 )
    {
      v8 = *((_DWORD *)this + 69);
      *((_DWORD *)this + 126) = 0;
      v33 = a2;
      (*(void (__fastcall **)(int))(*(_DWORD *)v8 + 112))(v8);
      a2 = v33;
    }
    else if ( v3 == 7 || v3 == 8 )
    {
      *((_DWORD *)this + 126) = v3 - 6;
    }
    v4 = *(Screen ***)this;
    *((_DWORD *)this + 122) = a2;
    ((void (__fastcall *)(SurvivalInventoryScreen *))v4[4])(this);
    return;
  }
  if ( (unsigned int)(v3 - 10) <= 3 )
  {
    SurvivalInventoryScreen::takeAndClearArmorSlot(this, v3 - 10);
    return;
  }
  if ( v3 != 20 )
  {
    v5 = v3 - 30;
    if ( v5 <= 9 )
    {
      v6 = (_DWORD *)((char *)this + 12 * v5 + 572);
      if ( *v6 )
      {
        if ( v6[1] )
        {
          ItemInstance::getName((ItemInstance *)v37);
          Gui = MinecraftClient::getGui(*((MinecraftClient **)this + 19));
          Gui::showPopupNotice(Gui, (int)v37);
          sub_3AA720(v37[0] - 12, &v34);
        }
      }
    }
    return;
  }
  if ( !*((_DWORD *)this + 170) )
    return;
  v9 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 156))(*((_DWORD *)this + 19));
  v10 = *((_DWORD *)this + 170);
  if ( !v9 )
  {
    if ( !v10 || *(_BYTE *)(v10 + 48) )
      return;
LABEL_36:
    v18 = MinecraftClient::getGui(*((MinecraftClient **)this + 19));
    Gui::showPopupNotice(v18, (int)this + 700);
    return;
  }
  if ( !*(_BYTE *)(v10 + 48) )
    goto LABEL_36;
  v11 = (char *)this + 40;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  do
  {
    v12 = v11 - 36;
    do
    {
      ItemInstance::cloneSafe((ItemInstance *)v37, *((const ItemInstance **)v12 + 143));
      v13 = v35;
      if ( v35 == v36 )
      {
        std::vector<ItemInstance>::_M_emplace_back_aux<ItemInstance>(&v34, (const ItemInstance *)v37);
      }
      else
      {
        if ( v35 )
        {
          ItemInstance::ItemInstance(v35, (const ItemInstance *)v37);
          v13 = v35;
        }
        v35 = (ItemInstance *)((char *)v13 + 16);
      }
      v12 += 12;
    }
    while ( v12 != v11 );
    v11 = v12 + 36;
  }
  while ( v12 + 36 != (char *)this + 148 );
  v14 = *((_DWORD *)this + 170);
  v15 = *(const ItemInstance **)(v14 + 36);
  v16 = *(const ItemInstance **)(v14 + 40);
  if ( v15 != v16 )
  {
    do
    {
      ItemInstance::ItemInstance((ItemInstance *)v37, v15);
      if ( *((_DWORD *)v15 + 2) == Tile::sandStone && ItemInstance::getAuxValue(v15) == -1 )
      {
        ItemInstance::setAuxValue((ItemInstance *)v37, 0);
        v32 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 156))(*((_DWORD *)this + 19));
        LOBYTE(v37[0]) = FillingContainer::removeResource(
                           *(FillingContainer **)(v32 + 3256),
                           (const ItemInstance *)v37,
                           1);
        ItemInstance::setAuxValue((ItemInstance *)v37, -1);
      }
      if ( LOBYTE(v37[0]) )
      {
        v17 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 156))(*((_DWORD *)this + 19));
        FillingContainer::removeResource(*(FillingContainer **)(v17 + 3256), (const ItemInstance *)v37);
      }
      v15 = (const ItemInstance *)((char *)v15 + 20);
    }
    while ( v16 != v15 );
    v14 = *((_DWORD *)this + 170);
  }
  v19 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v14 + 16) + 28))(*(_DWORD *)(v14 + 16));
  v20 = *(const ItemInstance **)v19;
  v21 = *(const ItemInstance **)(v19 + 4);
  if ( *(const ItemInstance **)v19 != v21 )
  {
    do
    {
      ItemInstance::ItemInstance((ItemInstance *)v37, v20);
      v22 = v35;
      if ( v35 == v36 )
      {
        std::vector<ItemInstance>::_M_emplace_back_aux<ItemInstance&>(&v34, (const ItemInstance *)v37);
      }
      else
      {
        if ( v35 )
        {
          ItemInstance::ItemInstance(v35, (const ItemInstance *)v37);
          v22 = v35;
        }
        v35 = (ItemInstance *)((char *)v22 + 16);
      }
      v23 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 156))(*((_DWORD *)this + 19));
      if ( !(*(int (__fastcall **)(_DWORD, _DWORD *))(**(_DWORD **)(v23 + 3256) + 44))(*(_DWORD *)(v23 + 3256), v37) )
      {
        v24 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 156))(*((_DWORD *)this + 19));
        (*(void (__fastcall **)(int, _DWORD *, _DWORD))(*(_DWORD *)v24 + 720))(v24, v37, 0);
      }
      v20 = (const ItemInstance *)((char *)v20 + 16);
    }
    while ( v21 != v20 );
  }
  Packet::Packet((Packet *)v37);
  v25 = v34;
  v26 = v35;
  v38 = 122;
  v39 = 0;
  v27 = (v35 - v34) >> 4;
  v37[0] = &off_4346B8;
  v40 = 0;
  v41 = 0;
  if ( v27 )
  {
    if ( v27 >= 0x10000000 )
      sub_3AC550(122);
    v27 *= 16;
    v28 = (ItemInstance *)operator new(v27);
  }
  else
  {
    v28 = 0;
  }
  v39 = v28;
  v41 = (char *)v28 + v27;
  if ( v25 != v26 )
  {
    v29 = v25;
    v30 = v28;
    do
    {
      if ( v30 )
        ItemInstance::ItemInstance(v30, v29);
      v29 = (const ItemInstance *)((char *)v29 + 16);
      v30 = (ItemInstance *)((char *)v30 + 16);
    }
    while ( v26 != v29 );
    v28 = (ItemInstance *)((char *)v28 + ((v26 - (ItemInstance *)((char *)v25 + 16)) & 0xFFFFFFF0) + 16);
  }
  v31 = *((_DWORD *)this + 19);
  v40 = v28;
  v42 = 0;
  v43 = 0;
  v44 = 0;
  (*(void (__fastcall **)(_DWORD, _DWORD *))(**(_DWORD **)(*(_DWORD *)(v31 + 244) + 88) + 8))(
    *(_DWORD *)(*(_DWORD *)(v31 + 244) + 88),
    v37);
  SurvivalInventoryScreen::updateCraftableItems((unsigned int **)this, 1);
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 73) + 112))(*((_DWORD *)this + 73));
  ContainerSetContentPacket::~ContainerSetContentPacket((ContainerSetContentPacket *)v37);
  if ( v34 )
    operator delete(v34);
}


// ===== _ZN23SurvivalInventoryScreen16onInternetUpdateEv @ 0x250fe4 =====
ScrollingPane *__fastcall SurvivalInventoryScreen::onInternetUpdate(SurvivalInventoryScreen *this)
{
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 69) + 112))(*((_DWORD *)this + 69));
  SurvivalInventoryScreen::updateCraftableItems((unsigned int **)this, 1);
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 73) + 112))(*((_DWORD *)this + 73));
  return SurvivalInventoryScreen::updateArmorItems(this);
}


// ===== DATA _ZTV23SurvivalInventoryScreen @ 0x4371b8 =====
// hex: 0000000000000000e1cb230029cf2300a9c22300dddb240041062500b1002e00
// ===== DATA _ZTV23SurvivalInventoryScreen_ptr @ 0x482794 =====
// hex: b87143005cdef900d8754300cc27fa00f875430094fbf900a04a4300904c4300
