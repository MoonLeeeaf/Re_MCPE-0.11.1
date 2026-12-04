// ===== _ZN10GuiElement4tickEP15MinecraftClient @ 0x15c870 =====
void GuiElement::tick()
{
  ;
}


// ===== _ZN10GuiElement9topRenderEP15MinecraftClientii @ 0x15c874 =====
void GuiElement::topRender()
{
  ;
}


// ===== _ZN10GuiElement14setupPositionsEv @ 0x15c878 =====
void __fastcall GuiElement::setupPositions(GuiElement *this)
{
  ;
}


// ===== _ZN10GuiElement12mouseClickedEP15MinecraftClientiii @ 0x15c87c =====
void GuiElement::mouseClicked()
{
  ;
}


// ===== _ZN10GuiElement13mouseReleasedEP15MinecraftClientiii @ 0x15c880 =====
void GuiElement::mouseReleased()
{
  ;
}


// ===== _ZN10GuiElement19focusedMouseClickedEP15MinecraftClientiii @ 0x15c884 =====
void GuiElement::focusedMouseClicked()
{
  ;
}


// ===== _ZN10GuiElement20focusedMouseReleasedEP15MinecraftClientiii @ 0x15c888 =====
void GuiElement::focusedMouseReleased()
{
  ;
}


// ===== _ZN10GuiElement10keyPressedEP15MinecraftClienti @ 0x15c88c =====
void GuiElement::keyPressed()
{
  ;
}


// ===== _ZN10GuiElement15keyboardNewCharEP15MinecraftClientRKSsb @ 0x15c890 =====
void GuiElement::keyboardNewChar()
{
  ;
}


// ===== _ZN10GuiElement11backPressedEP15MinecraftClientb @ 0x15c894 =====
int GuiElement::backPressed()
{
  return 0;
}


// ===== _ZN10GuiElement16suppressOtherGUIEv @ 0x15c898 =====
int __fastcall GuiElement::suppressOtherGUI(GuiElement *this)
{
  return 0;
}


// ===== _ZN10GuiElement14setTextboxTextERKSs @ 0x15c89c =====
void GuiElement::setTextboxText()
{
  ;
}


// ===== _ZN10GuiElement29handleControllerDirectionHeldEiN10Controller14StickDirectionE @ 0x15c8a0 =====
int GuiElement::handleControllerDirectionHeld()
{
  return 0;
}


// ===== _ZN10GuiElement11pointInsideEii @ 0x1961bc =====
bool __fastcall GuiElement::pointInside(GuiElement *this, int a2, int a3)
{
  int v3; // r3
  int v5; // r3

  v3 = *((_DWORD *)this + 17);
  if ( v3 > a2 )
    return 0;
  if ( a2 >= v3 + *((_DWORD *)this + 19) )
    return 0;
  v5 = *((_DWORD *)this + 18);
  return v5 <= a3 && a3 < *((_DWORD *)this + 20) + v5;
}


// ===== _ZN10GuiElement17onSelectedChangedEv @ 0x1961ec =====
void __fastcall GuiElement::onSelectedChanged(GuiElement *this)
{
  ;
}


// ===== _ZN10GuiElementD2Ev @ 0x19773c =====
// Alternative name is '_ZN10GuiElementD1Ev'
void __fastcall GuiElement::~GuiElement(GuiElement *this)
{
  int v2; // r0

  v2 = *((_DWORD *)this + 25);
  *(_DWORD *)this = &off_42BF50;
  if ( v2 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
    *((_DWORD *)this + 25) = 0;
  }
  GuiComponent::~GuiComponent(this);
}


// ===== _ZN10GuiElementD0Ev @ 0x19776c =====
void __fastcall GuiElement::~GuiElement(GuiElement *this)
{
  GuiElement::~GuiElement(this);
  operator delete(this);
}


// ===== _ZN10GuiElement12drawSelectedEi @ 0x197f20 =====
int __fastcall GuiElement::drawSelected(GuiElement *this, int a2)
{
  return ScreenRenderer::drawRect(
           (GuiElement *)((char *)this + 4),
           *((_DWORD *)this + 17) - a2,
           *((_DWORD *)this + 18) - a2,
           *((_DWORD *)this + 17) + *((_DWORD *)this + 19) + a2,
           COERCE_FLOAT(*((_DWORD *)this + 20) + *((_DWORD *)this + 18) + a2),
           (const Color *)&Color::WHITE,
           1);
}


// ===== _ZN10GuiElement18drawSliderSelectedEv @ 0x197f64 =====
int __fastcall GuiElement::drawSliderSelected(GuiElement *this)
{
  return ScreenRenderer::drawRect(
           (GuiElement *)((char *)this + 4),
           *((_DWORD *)this + 17) - 3,
           *((_DWORD *)this + 18) - 2,
           *((_DWORD *)this + 17) + *((_DWORD *)this + 19) + 5,
           COERCE_FLOAT(*((_DWORD *)this + 20) + *((_DWORD *)this + 18) - 1),
           (const Color *)&Color::WHITE,
           1);
}


// ===== _ZN10GuiElement6renderEP15MinecraftClientii @ 0x1993f8 =====
NinePatchLayer *__fastcall GuiElement::render(GuiElement *this, MinecraftClient *a2, int a3, int a4)
{
  NinePatchLayer *result; // r0

  if ( *((float *)this + 21) != 0.0
    || *((float *)this + 22) != 0.0
    || *((float *)this + 23) != 0.0
    || *((float *)this + 24) != 0.0 )
  {
    return (NinePatchLayer *)ScreenRenderer::fill(
                               (GuiElement *)((char *)this + 4),
                               *((_DWORD *)this + 17),
                               *((_DWORD *)this + 18),
                               *((_DWORD *)this + 19) + *((_DWORD *)this + 17),
                               COERCE_FLOAT(*((_DWORD *)this + 18) + *((_DWORD *)this + 20)),
                               (GuiElement *)((char *)this + 84));
  }
  result = (NinePatchLayer *)*((_DWORD *)this + 25);
  if ( result )
  {
    NinePatchLayer::setSize(result, (float)*((int *)this + 19), (float)*((int *)this + 20));
    return (NinePatchLayer *)NinePatchLayer::draw(
                               *((NinePatchLayer **)this + 25),
                               (Tessellator *)Tessellator::instance,
                               (float)*((int *)this + 17),
                               (float)*((int *)this + 18));
  }
  return result;
}


// ===== _ZN10GuiElementC2Ebbiiii @ 0x1a3da8 =====
// Alternative name is '_ZN10GuiElementC1Ebbiiii'
void __fastcall GuiElement::GuiElement(GuiElement *this, bool a2, bool a3, int a4, int a5, int a6, int a7)
{
  int v11; // r1
  int v12; // r2
  int v13; // r3

  GuiComponent::GuiComponent(this);
  *((_DWORD *)this + 20) = a7;
  *((_BYTE *)this + 64) = a2;
  *(_DWORD *)this = &off_42BF50;
  *((_BYTE *)this + 65) = a3;
  *((_DWORD *)this + 17) = a4;
  *((_DWORD *)this + 19) = a6;
  *((_DWORD *)this + 18) = a5;
  v11 = dword_F9FAEC;
  v12 = dword_F9FAF0;
  v13 = dword_F9FAF4;
  *((_DWORD *)this + 21) = Color::NIL;
  *((_DWORD *)this + 22) = v11;
  *((_DWORD *)this + 23) = v12;
  *((_DWORD *)this + 24) = v13;
  *((_DWORD *)this + 25) = 0;
  *((_BYTE *)this + 104) = 0;
}


// ===== _ZN10GuiElement10setVisibleEb @ 0x1a3e08 =====
int __fastcall GuiElement::setVisible(int this, bool a2)
{
  *(_BYTE *)(this + 65) = a2;
  return this;
}


// ===== _ZN10GuiElement15clearBackgroundEv @ 0x1a3e10 =====
int __fastcall GuiElement::clearBackground(GuiElement *this)
{
  int v2; // r0
  _DWORD *v3; // r4
  int result; // r0
  int v5; // r1
  int v6; // r2
  int v7; // r3

  v2 = *((_DWORD *)this + 25);
  if ( v2 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
    *((_DWORD *)this + 25) = 0;
  }
  v3 = (_DWORD *)((char *)this + 84);
  result = Color::NIL;
  v5 = dword_F9FAEC;
  v6 = dword_F9FAF0;
  v7 = dword_F9FAF4;
  *v3 = Color::NIL;
  v3[1] = v5;
  v3[2] = v6;
  v3[3] = v7;
  return result;
}


// ===== _ZN10GuiElement13setBackgroundERK5Color @ 0x1a3e3c =====
int __fastcall GuiElement::setBackground(int a1, int *a2)
{
  int v3; // r0
  int result; // r0
  int v6; // r1
  int v7; // r2
  int v8; // r3
  int *v9; // r4

  v3 = *(_DWORD *)(a1 + 100);
  if ( v3 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 4))(v3);
    *(_DWORD *)(a1 + 100) = 0;
  }
  result = *a2;
  v6 = a2[1];
  v7 = a2[2];
  v8 = a2[3];
  v9 = (int *)(a1 + 84);
  *v9 = *a2;
  v9[1] = v6;
  v9[2] = v7;
  v9[3] = v8;
  return result;
}


// ===== _ZN10GuiElement13setBackgroundEP15MinecraftClientRKSsRK12IntRectangleii @ 0x1a3e5c =====
void __fastcall GuiElement::setBackground(int *a1, int a2, int a3, int a4, int a5, int a6)
{
  int v7; // r0
  int v11; // r1
  int v12; // r2
  int v13; // r3
  int Symmetrical; // r0
  int v15; // r2
  int *v16; // r3
  unsigned int *v17; // r2
  int v18; // r1
  _BYTE v19[4]; // [sp+10h] [bp-14h] BYREF
  int v20; // [sp+14h] [bp-10h]

  v7 = a1[25];
  if ( v7 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v7 + 4))(v7);
    a1[25] = 0;
  }
  v11 = dword_F9FAEC;
  v12 = dword_F9FAF0;
  v13 = dword_F9FAF4;
  a1[21] = Color::NIL;
  a1[22] = v11;
  a1[23] = v12;
  a1[24] = v13;
  NinePatchFactory::NinePatchFactory(v19, *(_DWORD *)(a2 + 308), a3);
  Symmetrical = NinePatchFactory::createSymmetrical(
                  (int)v19,
                  a4,
                  a5,
                  a6,
                  COERCE_INT((float)a1[19]),
                  COERCE_INT((float)a1[20]));
  v15 = v20;
  v16 = (int *)(v20 - 12);
  a1[25] = Symmetrical;
  if ( v16 != &dword_FAFC38 )
  {
    v17 = (unsigned int *)(v15 - 4);
    __dmb(0xFu);
    do
      v18 = __ldrex(v17);
    while ( __strex(v18 - 1, v17) );
    __dmb(0xFu);
    if ( v18 <= 0 )
      operator delete(v16);
  }
}


// ===== _ZN10GuiElement22setActiveAndVisibilityEbb @ 0x1a3f10 =====
int __fastcall GuiElement::setActiveAndVisibility(int this, bool a2, bool a3)
{
  *(_BYTE *)(this + 64) = a2;
  *(_BYTE *)(this + 65) = a3;
  return this;
}


// ===== _ZN10GuiElement22setActiveAndVisibilityEb @ 0x1a3f1c =====
int __fastcall GuiElement::setActiveAndVisibility(int this, bool a2)
{
  *(_BYTE *)(this + 64) = a2;
  *(_BYTE *)(this + 65) = a2;
  return this;
}


// ===== _ZN10GuiElement10isSelectedEv @ 0x1a3f28 =====
int __fastcall GuiElement::isSelected(GuiElement *this)
{
  return *((unsigned __int8 *)this + 104);
}


// ===== _ZN10GuiElement11setSelectedEb @ 0x1a3f30 =====
int __fastcall GuiElement::setSelected(GuiElement *this, int a2)
{
  int result; // r0

  result = GuiElement::isSelected(this);
  *((_BYTE *)this + 104) = a2;
  if ( result != a2 )
    return (*(int (__fastcall **)(GuiElement *))(*(_DWORD *)this + 76))(this);
  return result;
}


// ===== DATA _ZTV10GuiElement @ 0x42bf48 =====
// hex: 00000000000000003d7719006d77190071c81500f993190075c8150079c81500
// ===== DATA _ZTV10GuiElement_ptr @ 0x481c68 =====
// hex: 48bf420048c14200f027fa00640cfa0008be420030d7430010d74300500cfa00
