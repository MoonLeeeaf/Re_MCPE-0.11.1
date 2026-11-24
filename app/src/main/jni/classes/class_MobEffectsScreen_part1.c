// ===== _ZN16MobEffectsScreen16renderGameBehindEv @ 0x15f1f4 =====
int __fastcall MobEffectsScreen::renderGameBehind(MinecraftClient **this)
{
  return *(unsigned __int8 *)(MinecraftClient::getOptions(*(this + 19)) + 26);
}


// ===== _ZN16MobEffectsScreen13mouseReleasedEiii @ 0x15f69c =====
// attributes: thunk
int __fastcall MobEffectsScreen::mouseReleased(Screen *this, int a2, int a3, int a4)
{
  return Screen::mouseReleased(this, a2, a3, a4);
}


// ===== _ZN16MobEffectsScreen10keyPressedEi @ 0x1601f0 =====
int __fastcall MobEffectsScreen::keyPressed(MobEffectsScreen *this, int a2)
{
  int result; // r0

  Screen::keyPressed((Screen *)this, a2);
  result = MinecraftClient::getOptions(*((MinecraftClient **)this + 19));
  if ( *(_DWORD *)(result + 168) == a2 )
    return (*(int (__fastcall **)(MobEffectsScreen *, _DWORD))(*(_DWORD *)this + 40))(this, 0);
  return result;
}


// ===== _ZN16MobEffectsScreen26controllerDirectionChangedEiN10Controller14StickDirectionE @ 0x16023c =====
int __fastcall MobEffectsScreen::controllerDirectionChanged(int result, int a2, int a3)
{
  if ( a3 == 1 )
    return ScrollingPane::scrollUpBy(*(ScrollingPane **)(result + 244), 25.6);
  if ( a3 == 3 )
    return ScrollingPane::scrollDownBy(*(ScrollingPane **)(result + 244), 25.6);
  return result;
}


// ===== _ZN16MobEffectsScreenD2Ev @ 0x16483c =====
// Alternative name is '_ZN16MobEffectsScreenD1Ev'
void __fastcall MobEffectsScreen::~MobEffectsScreen(Screen *this)
{
  int v2; // r0
  unsigned int *v3; // r5
  unsigned int *v4; // r3
  unsigned int v5; // r2
  unsigned int *v6; // r5
  unsigned int *v7; // r3
  unsigned int v8; // r2
  unsigned int *v9; // r5
  unsigned int *v10; // r3
  unsigned int v11; // r2
  unsigned int *v12; // r3
  unsigned int v13; // r2
  unsigned int *v14; // r3
  unsigned int v15; // r2
  unsigned int *v16; // r3
  unsigned int v17; // r2

  v2 = *((_DWORD *)this + 61);
  this->ext_data = (XExtData *)&off_429AD8;
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  v3 = (unsigned int *)*((_DWORD *)this + 57);
  if ( v3 )
  {
    v4 = v3 + 1;
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v3 + 8))(v3);
      v14 = v3 + 2;
      __dmb(0xFu);
      do
        v15 = __ldrex(v14);
      while ( __strex(v15 - 1, v14) );
      __dmb(0xFu);
      if ( v15 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v3 + 12))(v3);
    }
  }
  v6 = (unsigned int *)*((_DWORD *)this + 55);
  if ( v6 )
  {
    v7 = v6 + 1;
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v6 + 8))(v6);
      v16 = v6 + 2;
      __dmb(0xFu);
      do
        v17 = __ldrex(v16);
      while ( __strex(v17 - 1, v16) );
      __dmb(0xFu);
      if ( v17 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v6 + 12))(v6);
    }
  }
  v9 = (unsigned int *)*((_DWORD *)this + 53);
  if ( v9 )
  {
    v10 = v9 + 1;
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v9 + 8))(v9);
      v12 = v9 + 2;
      __dmb(0xFu);
      do
        v13 = __ldrex(v12);
      while ( __strex(v13 - 1, v12) );
      __dmb(0xFu);
      if ( v13 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v9 + 12))(v9);
    }
  }
  Screen::~Screen(this);
}


// ===== _ZN16MobEffectsScreenD0Ev @ 0x164960 =====
void __fastcall MobEffectsScreen::~MobEffectsScreen(Screen *this)
{
  MobEffectsScreen::~MobEffectsScreen(this);
  operator delete(this);
}


// ===== _ZN16MobEffectsScreen14setupPositionsEv @ 0x17b020 =====
_DWORD *__fastcall MobEffectsScreen::setupPositions(MobEffectsScreen *this)
{
  int v2; // r5
  int v3; // r3
  float v4; // s16
  int v5; // r3
  int v6; // r1
  int v7; // s15
  int v8; // r0
  int v9; // r2
  int v10; // s15
  _DWORD *v11; // r5
  _DWORD *result; // r0
  int v13; // r2
  _DWORD v14[4]; // [sp+0h] [bp-10h] BYREF

  v2 = *(unsigned __int8 *)(MinecraftClient::getOptions(*((MinecraftClient **)this + 19)) + 29);
  NinePatchLayer::setSize(
    *((NinePatchLayer **)this + 54),
    (float)((float)*((int *)this + 16) - (float)*((int *)this + 50)) - 4.0,
    (float)*((int *)this + 17) - 25.0);
  if ( v2 )
  {
    *((_DWORD *)this + 58) = 2;
    *((_DWORD *)this + 59) = 2;
    *((_DWORD *)this + 60) = 0;
    MinecraftClient::useController(*((MinecraftClient **)this + 19));
    v4 = (float)((float)*((int *)this + 58) + -2.0) + *(float *)(*((_DWORD *)this + 54) + 108);
  }
  else
  {
    v3 = *((_DWORD *)this + 50);
    *((_DWORD *)this + 60) = 0;
    *((_DWORD *)this + 59) = 2;
    *((_DWORD *)this + 58) = v3 + 2;
    MinecraftClient::useController(*((MinecraftClient **)this + 19));
    v4 = (float)(*((_DWORD *)this + 58) - *((_DWORD *)this + 50) + 3);
  }
  if ( MinecraftClient::useController(*((MinecraftClient **)this + 19)) )
  {
    v5 = *((_DWORD *)this + 59);
  }
  else
  {
    v13 = *((_DWORD *)this + 52);
    v5 = *((_DWORD *)this + 59);
    *(_DWORD *)(v13 + 72) = v5;
    *(_DWORD *)(v13 + 68) = (int)v4;
  }
  v6 = *((_DWORD *)this + 54);
  v7 = (int)*(float *)(v6 + 108);
  v14[2] = 120;
  v8 = *((_DWORD *)this + 61);
  v14[1] = v5 + 4;
  v9 = v7;
  v10 = (int)*(float *)(v6 + 112);
  v14[0] = *((_DWORD *)this + 58) + 4 + (v9 - 128) / 2;
  v14[3] = v10 - v5 - 6;
  if ( v8 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v8 + 4))(v8);
  v11 = (_DWORD *)operator new(0x29Cu);
  result = MobEffectsPane::MobEffectsPane(v11, *((_DWORD *)this + 19), *((_DWORD *)this + 38), (int)v14);
  *((_DWORD *)this + 61) = v11;
  return result;
}


// ===== _ZN16MobEffectsScreen4tickEv @ 0x17b194 =====
Mob *__fastcall MobEffectsScreen::tick(MobEffectsScreen *this)
{
  Mob *result; // r0
  int v3; // r4
  int v4; // r5
  _DWORD *AllEffects; // r7

  result = (Mob *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 176))(*((_DWORD *)this + 19));
  if ( result )
  {
    v3 = 0;
    v4 = 0;
    AllEffects = (_DWORD *)Mob::getAllEffects(result);
    do
    {
      if ( v3 >= (AllEffects[1] - *AllEffects) >> 2 )
        break;
      if ( MobEffectsPane::isRenderable(
             *((MobEffectsPane **)this + 61),
             *(const MobEffectInstance **)(*AllEffects + 4 * v3)) )
      {
        ++v4;
      }
      ++v3;
    }
    while ( v3 != 32 );
    if ( v4 != ScrollingPane::getNumItems(*((ScrollingPane **)this + 61)) )
      ScrollingPane::setNumItems(*((ScrollingPane **)this + 61), v4);
    return (Mob *)ScrollingPane::tick(*((ScrollingPane **)this + 61));
  }
  return result;
}


// ===== _ZN16MobEffectsScreenC2Ev @ 0x17b1f4 =====
// Alternative name is '_ZN16MobEffectsScreenC1Ev'
void __fastcall MobEffectsScreen::MobEffectsScreen(MobEffectsScreen *this)
{
  Screen::Screen((Screen *)this);
  *((_DWORD *)this + 50) = 24;
  *((_DWORD *)this + 51) = 2;
  *(_DWORD *)this = &off_429AD8;
  *((_DWORD *)this + 52) = 0;
  *((_DWORD *)this + 53) = 0;
  *((_DWORD *)this + 54) = 0;
  *((_DWORD *)this + 55) = 0;
  *((_DWORD *)this + 56) = 0;
  *((_DWORD *)this + 57) = 0;
  *((_DWORD *)this + 58) = 0;
  *((_DWORD *)this + 59) = 0;
  *((_DWORD *)this + 60) = 0;
  *((_DWORD *)this + 61) = 0;
}


// ===== _ZN16MobEffectsScreen11closeWindowEv @ 0x17b24c =====
int __fastcall MobEffectsScreen::closeWindow(MinecraftClient **this)
{
  return MinecraftClient::setScreen(*(this + 19), 0);
}


// ===== _ZN16MobEffectsScreen15handleBackEventEb @ 0x17b254 =====
int __fastcall MobEffectsScreen::handleBackEvent(MinecraftClient **this, int a2)
{
  if ( !a2 )
    MobEffectsScreen::closeWindow(this);
  return 0;
}


// ===== _ZN16MobEffectsScreen13buttonClickedEP6Button @ 0x17b260 =====
MinecraftClient **__fastcall MobEffectsScreen::buttonClicked(MinecraftClient **this, Button *a2)
{
  if ( *(this + 52) == a2 )
    return (MinecraftClient **)MobEffectsScreen::closeWindow(this);
  return this;
}


// ===== _ZN16MobEffectsScreen4initEv @ 0x188204 =====
void __fastcall MobEffectsScreen::init(MobEffectsScreen *this)
{
  int v1; // s14
  float v2; // s15
  int v3; // r5
  int *v5; // r0
  int Symmetrical; // r10
  _DWORD *v7; // r0
  unsigned int *v8; // r2
  unsigned int *v9; // r3
  unsigned int v10; // r1
  int v11; // r3
  int v12; // r2
  int v13; // r2
  int v14; // r3
  bool v15; // cc
  int v16; // r11
  _DWORD *v17; // r0
  unsigned int *v18; // r2
  unsigned int *v19; // r3
  unsigned int v20; // r1
  MinecraftClient *v21; // r0
  int *v22; // r0
  void *v23; // r0
  int *v24; // r3
  int *v25; // r1
  int v26; // r2
  ImageWithBackground *v27; // r10
  int v28; // r11
  void *v29; // r0
  int v30; // r3
  _DWORD *v31; // r0
  unsigned int *v32; // r6
  unsigned int *v33; // r3
  unsigned int v34; // r2
  unsigned int *v35; // r3
  unsigned int v36; // r2
  unsigned int *v37; // r2
  unsigned int *v38; // r3
  unsigned int v39; // r1
  unsigned int *v40; // r2
  unsigned int *v41; // r3
  unsigned int v42; // r1
  unsigned int *v43; // r3
  int v44; // r2
  unsigned int *v45; // r3
  int v46; // r2
  unsigned int *v47; // r3
  int v48; // r2
  unsigned int *v49; // r3
  int v50; // r2
  unsigned int *v51; // [sp+30h] [bp-18h]
  unsigned int *v52; // [sp+30h] [bp-18h]
  int v53; // [sp+34h] [bp-14h]
  char v54[4]; // [sp+3Ch] [bp-Ch] BYREF
  int v55; // [sp+44h] [bp-4h] BYREF
  int v56; // [sp+48h] [bp+0h] BYREF
  int v57; // [sp+4Ch] [bp+4h]
  int v58; // [sp+58h] [bp+10h] BYREF
  int v59; // [sp+5Ch] [bp+14h]
  int v60; // [sp+60h] [bp+18h]
  int v61; // [sp+64h] [bp+1Ch]
  int *v62; // [sp+68h] [bp+20h] BYREF
  int v63; // [sp+6Ch] [bp+24h]
  int v64; // [sp+70h] [bp+28h]
  int v65; // [sp+74h] [bp+2Ch]
  int v66; // [sp+78h] [bp+30h]
  int v67; // [sp+7Ch] [bp+34h]
  int v68; // [sp+80h] [bp+38h]
  int v69; // [sp+84h] [bp+3Ch]
  int v70; // [sp+88h] [bp+40h]
  char v71; // [sp+8Ch] [bp+44h]

  v3 = *(_DWORD *)(*((_DWORD *)this + 19) + 308);
  sub_3AC20C(&v62, "gui/spritesheet.png", &v55);
  NinePatchFactory::NinePatchFactory(&v56, v3, &v62);
  v5 = v62 - 3;
  if ( v62 - 3 != &dword_FAFC38 )
  {
    v45 = (unsigned int *)(v62 - 1);
    __dmb(0xFu);
    do
      v46 = __ldrex(v45);
    while ( __strex(v46 - 1, v45) );
    __dmb(0xFu);
    if ( v46 <= 0 )
      operator delete(v5);
  }
  v62 = &dword_20 + 2;
  v63 = 43;
  v64 = 14;
  v65 = 14;
  Symmetrical = NinePatchFactory::createSymmetrical((int)&v56, (int)&v62, 3, 3, 1096810496, 1096810496);
  v7 = (_DWORD *)operator new(0x10u);
  v8 = (unsigned int *)*((_DWORD *)this + 55);
  v7[1] = 1;
  v7[2] = 1;
  v7[3] = Symmetrical;
  *v7 = &off_427EB0;
  *((_DWORD *)this + 54) = Symmetrical;
  *((_DWORD *)this + 55) = v7;
  if ( v8 )
  {
    v9 = v8 + 1;
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 == 1 )
    {
      v51 = v8;
      (*(void (__fastcall **)(unsigned int *))(*v8 + 8))(v8);
      v37 = v51;
      __dmb(0xFu);
      v38 = v37 + 2;
      do
        v39 = __ldrex(v38);
      while ( __strex(v39 - 1, v38) );
      __dmb(0xFu);
      if ( v39 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v51 + 12))(v51);
    }
  }
  if ( *(_BYTE *)(MinecraftClient::getOptions(*((MinecraftClient **)this + 19)) + 29) )
  {
    v11 = 65;
    v12 = 55;
  }
  else
  {
    v11 = 49;
    v12 = 43;
  }
  v59 = v12;
  v13 = *((_DWORD *)this + 17);
  v58 = v11;
  v60 = 14;
  v61 = 14;
  v14 = (v13 - 25) / 5 - *((_DWORD *)this + 51);
  v15 = v14 <= 29;
  if ( v14 <= 29 )
  {
    v1 = (v13 - 25) / 5 - *((_DWORD *)this + 51);
  }
  else
  {
    v2 = 30.0;
    v14 = 30;
  }
  *((_DWORD *)this + 50) = v14;
  if ( v15 )
    v2 = (float)v1;
  v16 = NinePatchFactory::createSymmetrical((int)&v56, (int)&v58, 3, 3, SLODWORD(v2), SLODWORD(v2));
  v17 = (_DWORD *)operator new(0x10u);
  v18 = (unsigned int *)*((_DWORD *)this + 57);
  v17[3] = v16;
  *v17 = &off_427EB0;
  v17[1] = 1;
  v17[2] = 1;
  *((_DWORD *)this + 56) = v16;
  *((_DWORD *)this + 57) = v17;
  if ( v18 )
  {
    v19 = v18 + 1;
    __dmb(0xFu);
    do
      v20 = __ldrex(v19);
    while ( __strex(v20 - 1, v19) );
    __dmb(0xFu);
    if ( v20 == 1 )
    {
      v52 = v18;
      (*(void (__fastcall **)(unsigned int *))(*v18 + 8))(v18);
      v40 = v52;
      __dmb(0xFu);
      v41 = v40 + 2;
      do
        v42 = __ldrex(v41);
      while ( __strex(v42 - 1, v41) );
      __dmb(0xFu);
      if ( v42 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v52 + 12))(v52);
    }
  }
  v65 = 1098907648;
  v62 = &dword_FAFC44;
  v66 = 1098907648;
  v63 = 0;
  v69 = 1;
  v70 = 1;
  v64 = 0;
  v67 = 0;
  v68 = 0;
  v71 = 0;
  ((void (__fastcall *)(int **, const char *, int))loc_3AADD4)(&v62, "gui/spritesheet.png", 19);
  v21 = (MinecraftClient *)*((_DWORD *)this + 19);
  v63 = 0;
  v64 = 1;
  v71 = 1;
  v68 = 0;
  v67 = 60;
  v69 = 18;
  v70 = 18;
  v66 = 1099956224;
  v65 = 1099956224;
  if ( !MinecraftClient::useController(v21) )
  {
    v27 = (ImageWithBackground *)operator new(0xF4u);
    ImageWithBackground::ImageWithBackground(v27, 5);
    v28 = *((_DWORD *)this + 50);
    v53 = *(_DWORD *)(*((_DWORD *)this + 19) + 308);
    sub_3AC20C(&v55, "gui/spritesheet.png", v54);
    ImageWithBackground::init(v27, v53, v28, v28, v58, v59, v60, v61, v58, v59, v60, v61, 2, 2, &v55);
    v29 = (void *)(v55 - 12);
    if ( (int *)(v55 - 12) != &dword_FAFC38 )
    {
      v49 = (unsigned int *)(v55 - 4);
      __dmb(0xFu);
      do
        v50 = __ldrex(v49);
      while ( __strex(v50 - 1, v49) );
      __dmb(0xFu);
      if ( v50 <= 0 )
        operator delete(v29);
    }
    v30 = *((_DWORD *)this + 50);
    *((_DWORD *)v27 + 20) = v30 - 1;
    *((_DWORD *)v27 + 19) = v30;
    ImageButton::setImageDef(v27, &v62, 0);
    v31 = (_DWORD *)operator new(0x10u);
    v32 = (unsigned int *)*((_DWORD *)this + 53);
    v31[1] = 1;
    v31[2] = 1;
    v31[3] = v27;
    *v31 = &off_427ED0;
    *((_DWORD *)this + 52) = v27;
    *((_DWORD *)this + 53) = v31;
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
          (*(void (__fastcall **)(unsigned int *))(*v32 + 12))(v32);
      }
    }
  }
  if ( !MinecraftClient::useController(*((MinecraftClient **)this + 19)) )
  {
    v24 = (int *)*((_DWORD *)this + 21);
    v25 = (int *)*((_DWORD *)this + 22);
    v26 = *((_DWORD *)this + 52);
    v55 = v26;
    if ( v24 == v25 )
    {
      std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)this + 20, &v55);
    }
    else
    {
      if ( v24 )
      {
        *v24 = v26;
        v24 = (int *)*((_DWORD *)this + 21);
      }
      *((_DWORD *)this + 21) = v24 + 1;
    }
  }
  v22 = v62 - 3;
  if ( v62 - 3 != &dword_FAFC38 )
  {
    v43 = (unsigned int *)(v62 - 1);
    __dmb(0xFu);
    do
      v44 = __ldrex(v43);
    while ( __strex(v44 - 1, v43) );
    __dmb(0xFu);
    if ( v44 <= 0 )
      operator delete(v22);
  }
  v23 = (void *)(v57 - 12);
  if ( (int *)(v57 - 12) != &dword_FAFC38 )
  {
    v47 = (unsigned int *)(v57 - 4);
    __dmb(0xFu);
    do
      v48 = __ldrex(v47);
    while ( __strex(v48 - 1, v47) );
    __dmb(0xFu);
    if ( v48 <= 0 )
      operator delete(v23);
  }
}


// ===== _ZN16MobEffectsScreen6renderEiif @ 0x195520 =====
int __fastcall MobEffectsScreen::render(MobEffectsScreen *this, int a2, int a3, float a4)
{
  float v8; // s15
  int v9; // r3
  int v10; // s14
  float v11; // s15
  int v12; // lr
  int v13; // r3
  _DWORD v15[5]; // [sp+10h] [bp-14h] BYREF

  (*(void (__fastcall **)(MobEffectsScreen *, _DWORD))(*(_DWORD *)this + 52))(this, 0);
  v8 = (float)*((int *)this + 58);
  glColor = LODWORD(Color::WHITE);
  dword_F9FA9C = LODWORD(flt_F9FB7C);
  dword_F9FAA0 = LODWORD(flt_F9FB80);
  flt_F9FAA4 = flt_F9FB84;
  NinePatchLayer::draw(
    *((NinePatchLayer **)this + 54),
    (Tessellator *)Tessellator::instance,
    v8,
    (float)*((int *)this + 59));
  v9 = *((_DWORD *)this + 54);
  v10 = (int)*(float *)(v9 + 112);
  v15[0] = 1045220558;
  v11 = *(float *)(v9 + 108);
  v15[1] = 1045220558;
  v15[2] = 1045220558;
  v12 = *((_DWORD *)this + 59);
  v13 = *((_DWORD *)this + 58);
  v15[3] = 1065353216;
  ScreenRenderer::fill(
    (MobEffectsScreen *)((char *)this + 4),
    v13 + 4,
    v12 + 4,
    v13 + (int)v11 - 5,
    COERCE_FLOAT(v12 + v10 - 4),
    (const Color *)v15);
  ScrollingPane::render(*((ScrollingPane **)this + 61), a2, a3, a4, *((MinecraftClient **)this + 19));
  return Screen::render((Screen *)this, a2, a3, a4);
}


// ===== DATA _ZTV16MobEffectsScreen @ 0x429ad0 =====
// hex: 00000000000000003d48160061491600215519000582180021b01700b1002e00
// ===== DATA _ZTV16MobEffectsScreen_ptr @ 0x481758 =====
// hex: d09a4200a09942004caaf500c8fd470078074800a007480010f74700e8054800
