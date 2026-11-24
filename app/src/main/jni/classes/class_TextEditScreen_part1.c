// ===== _ZN14TextEditScreen14setupPositionsEv @ 0x1c2e7c =====
_DWORD *__fastcall TextEditScreen::setupPositions(_DWORD *this)
{
  int v1; // r2

  v1 = *(this + 16);
  *(this + 77) = 19;
  *(this + 75) = 0;
  *(this + 74) = v1 - 19;
  *(this + 76) = 19;
  return this;
}


// ===== _ZN14TextEditScreen10keyPressedEi @ 0x1c6230 =====
int __fastcall TextEditScreen::keyPressed(Screen *this, int a2)
{
  int v4; // r3
  _DWORD *v5; // r0
  int root_input_mask; // r0
  int v7; // r3
  int v8; // r0
  int v9; // r2
  int v10; // r0
  int (__fastcall *v11)(int); // r1
  int v12; // r0
  int v13; // r5
  int v14; // [sp+0h] [bp-Ch] BYREF
  _DWORD v15[2]; // [sp+4h] [bp-8h] BYREF

  if ( a2 == 8 )
  {
    v4 = *((_DWORD *)this + 56);
    v5 = (_DWORD *)(*((_DWORD *)this + 115) + 4 * (v4 + 24));
    if ( *(_DWORD *)(*v5 - 12) )
    {
      v12 = Util::utf8len(v5);
      v13 = *((_DWORD *)this + 115) + 4 * (*((_DWORD *)this + 56) + 24);
      Util::utf8substring(v15, v13, 0, v12 - 1);
      sub_3A9DD0(v13, v15);
      return sub_3AA720(v15[0] - 12, &v14);
    }
    root_input_mask = this->root_input_mask;
    v7 = v4 - 1;
    if ( v7 < 0 )
      v7 = 3;
    *((_DWORD *)this + 56) = v7;
    v8 = (*(int (__fastcall **)(int))(*(_DWORD *)root_input_mask + 32))(root_input_mask);
    return (*(int (__fastcall **)(int, int))(*(_DWORD *)v8 + 120))(
             v8,
             *((_DWORD *)this + 115) + 4 * (*((_DWORD *)this + 56) + 24));
  }
  if ( a2 == 13 )
  {
    v9 = *((_DWORD *)this + 56);
    v10 = this->root_input_mask;
    v11 = *(int (__fastcall **)(int))(*(_DWORD *)v10 + 32);
    *((_DWORD *)this + 56) = (v9 + 1) % 4;
    v8 = v11(v10);
    return (*(int (__fastcall **)(int, int))(*(_DWORD *)v8 + 120))(
             v8,
             *((_DWORD *)this + 115) + 4 * (*((_DWORD *)this + 56) + 24));
  }
  return Screen::keyPressed(this, a2);
}


// ===== _ZN14TextEditScreen13buttonClickedEP6Button @ 0x1c654c =====
int __fastcall TextEditScreen::buttonClicked(int this, Button *a2)
{
  if ( (Button *)(this + 228) == a2 )
    return (*(int (__fastcall **)(int, int))(*(_DWORD *)this + 40))(this, 1);
  return this;
}


// ===== _ZN14TextEditScreen15keyboardNewCharERKSsb @ 0x1ce278 =====
void __fastcall TextEditScreen::keyboardNewChar(int a1, int a2)
{
  void *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  _DWORD v7[2]; // [sp+4h] [bp-8h] BYREF

  sub_3AB8DC(v7, *(_DWORD *)(a1 + 460) + 4 * (*(_DWORD *)(a1 + 224) + 24));
  sub_3AB378(v7, a2);
  if ( Util::utf8len(v7) <= 15 )
    sub_3AB964(*(_DWORD *)(a1 + 460) + 4 * (*(_DWORD *)(a1 + 224) + 24), v7);
  v4 = (void *)(v7[0] - 12);
  if ( (int *)(v7[0] - 12) != &dword_FAFC38 )
  {
    v5 = (unsigned int *)(v7[0] - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v4);
  }
}


// ===== _ZN14TextEditScreen6renderEiif @ 0x1d8d8c =====
int __fastcall TextEditScreen::render(Screen *this, int a2, int a3, float a4)
{
  int root_input_mask; // r2
  int v6; // s13
  float v7; // s15
  int v8; // r4
  char *v9; // r0
  int v10; // r3
  int v11; // s13
  int v12; // r2
  int v13; // r0
  bool v14; // cf
  int v15; // r2
  int v16; // s12
  int v17; // r4
  float *v18; // r0
  int v19; // r7
  int v20; // r7
  int v21; // r0
  void *v22; // r0
  int *v24; // r0
  char *v25; // r0
  int v26; // r9
  int LineLength; // r0
  void *v28; // r0
  unsigned int *v29; // r3
  int v30; // r2
  unsigned int *v31; // r3
  int v32; // r2
  unsigned int *v33; // r3
  int v34; // r2
  unsigned int *v35; // r3
  int v36; // r2
  int v40; // [sp+40h] [bp-8h] BYREF
  int v41; // [sp+44h] [bp-4h] BYREF
  MatrixStack *v42; // [sp+48h] [bp+0h] BYREF
  float *v43; // [sp+4Ch] [bp+4h]
  MatrixStack *v44[2]; // [sp+50h] [bp+8h] BYREF
  float v45; // [sp+58h] [bp+10h] BYREF
  float v46; // [sp+5Ch] [bp+14h]
  float v47; // [sp+60h] [bp+18h]
  int v48; // [sp+64h] [bp+1Ch]
  int v49; // [sp+68h] [bp+20h]
  float v50; // [sp+6Ch] [bp+24h]
  int v51; // [sp+70h] [bp+28h]
  int v52; // [sp+74h] [bp+2Ch]
  int v53; // [sp+78h] [bp+30h]
  int v54; // [sp+7Ch] [bp+34h]
  int v55; // [sp+80h] [bp+38h]
  int v56; // [sp+84h] [bp+3Ch]
  float v57; // [sp+88h] [bp+40h]
  int v58; // [sp+8Ch] [bp+44h]
  int v59; // [sp+90h] [bp+48h]
  int v60; // [sp+94h] [bp+4Ch]

  ((void (__fastcall *)(Screen *, _DWORD))this->ext_data[3].next)(this, 0);
  MatrixStack::pushIdentity((MatrixStack *)&v42, (int)&MatrixStack::View);
  MatrixStack::push((MatrixStack *)v44, (int)&MatrixStack::Projection);
  root_input_mask = this->root_input_mask;
  v6 = *(_DWORD *)(root_input_mask + 288);
  v7 = (float)*(int *)(root_input_mask + 284);
  v46 = 0.0;
  v47 = 0.0;
  v48 = 0;
  v49 = 0;
  v51 = 0;
  v52 = 0;
  v53 = 0;
  v54 = 0;
  v56 = 0;
  v59 = 0;
  v55 = -1082130432;
  v60 = 1065353216;
  v58 = 1065353216;
  v57 = v7 / (float)-v7;
  v50 = 2.0 / (float)-(float)v6;
  v45 = 2.0 / v7;
  MatrixStack::Ref::operator=((int)v44, &v45);
  v8 = *(_DWORD *)(this->root_input_mask + 308);
  sub_3AC20C(&v45, "item/sign.png", &v40);
  Textures::bindTexture(v8, (const void **)&v45, 0, 1);
  v9 = (char *)(LODWORD(v45) - 12);
  if ( (int *)(LODWORD(v45) - 12) != &dword_FAFC38 )
  {
    v35 = (unsigned int *)(LODWORD(v45) - 4);
    __dmb(0xFu);
    do
      v36 = __ldrex(v35);
    while ( __strex(v36 - 1, v35) );
    __dmb(0xFu);
    if ( v36 <= 0 )
      operator delete(v9);
  }
  v10 = this->root_input_mask;
  v11 = *(_DWORD *)(v10 + 284);
  v12 = *(_DWORD *)(v10 + 288);
  v13 = v12 + 63;
  v14 = v12 < 0;
  v15 = v12 & ~(v12 >> 31);
  if ( v14 )
    v15 = v13;
  v47 = 0.0;
  v16 = v15 >> 6;
  glColor = LODWORD(Color::WHITE);
  dword_F9FA9C = LODWORD(flt_F9FB7C);
  dword_F9FAA0 = LODWORD(flt_F9FB80);
  flt_F9FAA4 = flt_F9FB84;
  v46 = 5.0;
  v17 = 0;
  v45 = (float)v11 * 0.5;
  Matrix::translate(v43, &v45);
  v45 = (float)v16 * 0.9;
  v46 = v45;
  v47 = 1.0;
  Matrix::scale(v43, &v45);
  Tessellator::begin((Tessellator *)Tessellator::instance, 4);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, -32.0, 0.0, 0.0, 0.03126, 0.06249);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, -32.0, 32.0, 0.0, 0.03126, 0.4374);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, 32.0, 32.0, 0.0, 0.39063, 0.4374);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, 32.0, 0.0, 0.0, 0.39063, 0.06249);
  Tessellator::draw((Tessellator *)Tessellator::instance, (const MaterialPtr *)&this->display);
  v18 = v43;
  *(_DWORD *)(*((_DWORD *)this + 115) + 112) = *((_DWORD *)this + 56);
  v45 = 0.0;
  v47 = 0.0;
  v46 = 2.0;
  Matrix::translate(v18, &v45);
  v47 = 1.0;
  v45 = 0.72727;
  v46 = 0.72727;
  Matrix::scale(v43, &v45);
  do
  {
    sub_3AB8DC(&v40, *((_DWORD *)this + 115) + 4 * (v17 + 24));
    v19 = *(_DWORD *)(*((_DWORD *)this + 115) + 112);
    if ( v19 == v17 && Util::utf8len(&v40) <= 13 )
    {
      v45 = COERCE_FLOAT(&dword_FAFC44);
      sub_3AB2C0(&v45, *(_DWORD *)(v40 - 12) + 2);
      sub_3AB500(&v45, "> ", 2);
      sub_3AB378(&v45, &v40);
      v24 = (int *)sub_3AB500(&v45, " <", 2);
      v41 = *v24;
      *v24 = (int)&dword_FAFC44;
      v25 = (char *)(LODWORD(v45) - 12);
      if ( (int *)(LODWORD(v45) - 12) != &dword_FAFC38 )
      {
        v33 = (unsigned int *)(LODWORD(v45) - 4);
        __dmb(0xFu);
        do
          v34 = __ldrex(v33);
        while ( __strex(v34 - 1, v33) );
        __dmb(0xFu);
        if ( v34 <= 0 )
          operator delete(v25);
      }
      v26 = *((_DWORD *)this + 38);
      LineLength = Font::getLineLength(v26, &v41);
      Font::draw(v26, &v41, -(float)((float)LineLength * 0.5), (float)v19 * 10.0, &Color::BLACK, 0);
      v28 = (void *)(v41 - 12);
      if ( (int *)(v41 - 12) != &dword_FAFC38 )
      {
        v29 = (unsigned int *)(v41 - 4);
        __dmb(0xFu);
        do
          v30 = __ldrex(v29);
        while ( __strex(v30 - 1, v29) );
        __dmb(0xFu);
        if ( v30 <= 0 )
          operator delete(v28);
      }
    }
    else
    {
      v20 = *((_DWORD *)this + 38);
      v21 = Font::getLineLength(v20, &v40);
      Font::draw(v20, &v40, -(float)((float)v21 * 0.5), (float)v17 * 10.0, &Color::BLACK, 0);
    }
    v22 = (void *)(v40 - 12);
    if ( (int *)(v40 - 12) != &dword_FAFC38 )
    {
      v31 = (unsigned int *)(v40 - 4);
      __dmb(0xFu);
      do
        v32 = __ldrex(v31);
      while ( __strex(v32 - 1, v31) );
      __dmb(0xFu);
      if ( v32 <= 0 )
        operator delete(v22);
    }
    ++v17;
  }
  while ( v17 != 4 );
  *(_DWORD *)(*((_DWORD *)this + 115) + 112) = -1;
  MatrixStack::Ref::~Ref(v44);
  MatrixStack::Ref::~Ref(&v42);
  return Screen::render(this, a2, a3, a4);
}


// ===== _ZN14TextEditScreen14setTextboxTextERKSs @ 0x1e95ec =====
TileEntity *__fastcall TextEditScreen::setTextboxText(int a1, int a2)
{
  int v4; // r0
  TileEntity *result; // r0

  v4 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 76) + 176))(*(_DWORD *)(a1 + 76));
  result = TileSource::getTileEntity(*(TileSource **)(v4 + 48), (const TilePos *)(a1 + 208));
  if ( result )
  {
    if ( *((_DWORD *)result + 12) == 4 )
      return (TileEntity *)sub_3BE6EC((char *)result + 4 * *(_DWORD *)(a1 + 224) + 96, a2);
  }
  return result;
}


// ===== _ZN14TextEditScreen15handleBackEventEb @ 0x1ef8b0 =====
int __fastcall TextEditScreen::handleBackEvent(TextEditScreen *this, bool a2)
{
  int PacketSender; // r0
  int v4; // r0
  int v6; // [sp+4h] [bp-4h] BYREF

  MinecraftClient::resetInput(this);
  TileEntity::setChanged(*((_DWORD *)this + 115));
  (*(void (__fastcall **)(int *))(**((_DWORD **)this + 115) + 24))(&v6);
  PacketSender = Minecraft::getPacketSender(*((Minecraft **)this + 19));
  (*(void (__fastcall **)(int, int))(*(_DWORD *)PacketSender + 8))(PacketSender, v6);
  v4 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 32))(*((_DWORD *)this + 19));
  (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 32))(v4);
  MinecraftClient::setScreen(*((Screen ***)this + 19), 0);
  if ( v6 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v6 + 4))(v6);
  return 1;
}


// ===== _ZN14TextEditScreenC2EP14SignTileEntity @ 0x1f0354 =====
// Alternative name is '_ZN14TextEditScreenC1EP14SignTileEntity'
void __fastcall TextEditScreen::TextEditScreen(TextEditScreen *this, SignTileEntity *a2)
{
  int v4; // r12
  int v5; // r8
  void *v6; // r0
  unsigned int *v7; // r3
  int v8; // r2
  _BYTE v9[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v10[2]; // [sp+Ch] [bp-8h] BYREF

  Screen::Screen((Screen *)this);
  v4 = *((_DWORD *)a2 + 3);
  v5 = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 52) = *((_DWORD *)a2 + 1);
  *((_DWORD *)this + 50) = &off_4329A8;
  *((_BYTE *)this + 204) = 0;
  *((_DWORD *)this + 55) = 0;
  *((_DWORD *)this + 56) = 0;
  *((_DWORD *)this + 54) = v4;
  *(_DWORD *)this = &off_4328F8;
  *((_DWORD *)this + 53) = v5;
  sub_3AC20C(v10, byte_3DA938, v9);
  ImageButton::ImageButton((char *)this + 228, 1, v10);
  v6 = (void *)(v10[0] - 12);
  if ( (int *)(v10[0] - 12) != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v10[0] - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v6);
  }
  *((_DWORD *)this + 115) = a2;
  *((_DWORD *)this + 116) = 0;
}


// ===== _ZN14TextEditScreen22failedToFindSignEntityEv @ 0x1f0444 =====
int *__fastcall TextEditScreen::failedToFindSignEntity(TextEditScreen *this)
{
  int v2; // r0

  v2 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 32))(*((_DWORD *)this + 19));
  (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 32))(v2);
  return MinecraftClient::setScreen(*((Screen ***)this + 19), 0);
}


// ===== _ZN14TextEditScreen4tickEv @ 0x1f0464 =====
int *__fastcall TextEditScreen::tick(int *this)
{
  int v1; // r1

  v1 = *(this + 116);
  ++*(this + 55);
  if ( v1 )
    return TextEditScreen::failedToFindSignEntity((TextEditScreen *)this);
  return this;
}


// ===== _ZN14TextEditScreenD2Ev @ 0x1f3984 =====
// Alternative name is '_ZN14TextEditScreenD1Ev'
void __fastcall TextEditScreen::~TextEditScreen(Screen *this)
{
  int *root_input_mask; // r0
  int v3; // r2
  int v4; // r0
  int v5; // r6
  char *v6; // r0
  char *v7; // r3
  const void *v8; // r1
  int v9; // r0
  int v10; // r3
  void *v11; // r0
  int v12; // r3
  void *v13; // r0
  unsigned int *v14; // r3
  int v15; // r2
  unsigned int *v16; // r3
  int v17; // r2
  int v18; // [sp+4h] [bp-8h] BYREF

  root_input_mask = (int *)this->root_input_mask;
  v3 = *root_input_mask;
  this->ext_data = (XExtData *)&off_4328F8;
  *((_DWORD *)this + 50) = &off_4329A8;
  v4 = (*(int (__fastcall **)(int *))(v3 + 156))(root_input_mask);
  v18 = (int)this + 200;
  v5 = *(_DWORD *)(v4 + 48);
  v6 = (char *)std::__find<__gnu_cxx::__normal_iterator<TileSourceListener **,std::vector<TileSourceListener *>>,TileSourceListener *>(
                 *(_DWORD **)(v5 + 20),
                 *(_DWORD *)(v5 + 24),
                 &v18);
  v7 = *(char **)(v5 + 24);
  if ( v6 != v7 )
  {
    v8 = v6 + 4;
    if ( v7 != v6 + 4 && (v7 - (_BYTE *)v8) >> 2 )
    {
      memmove(v6, v8, 4 * ((v7 - (_BYTE *)v8) >> 2));
      v7 = *(char **)(v5 + 24);
    }
    *(_DWORD *)(v5 + 24) = v7 - 4;
  }
  v9 = *((_DWORD *)this + 116);
  if ( v9 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v9 + 4))(v9);
  *((_DWORD *)this + 116) = 0;
  v10 = *((_DWORD *)this + 99);
  *((_DWORD *)this + 57) = &off_43E3A8;
  v11 = (void *)(v10 - 12);
  if ( (int *)(v10 - 12) != &dword_FAFC38 )
  {
    v16 = (unsigned int *)(v10 - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v11);
  }
  v12 = *((_DWORD *)this + 96);
  v13 = (void *)(v12 - 12);
  *((_DWORD *)this + 57) = &off_428730;
  if ( (int *)(v12 - 12) != &dword_FAFC38 )
  {
    v14 = (unsigned int *)(v12 - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v13);
  }
  GuiElement::~GuiElement((GuiElement *)((char *)this + 228));
  *((_DWORD *)this + 50) = &off_42A3D8;
  Screen::~Screen(this);
}


// ===== _ZN14TextEditScreenD0Ev @ 0x1f3aac =====
void __fastcall TextEditScreen::~TextEditScreen(Screen *this)
{
  TextEditScreen::~TextEditScreen(this);
  operator delete(this);
}


// ===== _ZN14TextEditScreen19onTileEntityRemovedER10TileSourceRSt10unique_ptrI10TileEntitySt14default_deleteIS3_EE @ 0x1f3ac8 =====
TileEntity *__fastcall TextEditScreen::onTileEntityRemoved(int a1, int a2, TileEntity **a3)
{
  TileEntity *result; // r0
  _DWORD *v7; // r0
  char *v8; // r0
  char *v9; // r3
  const void *v10; // r1
  TileEntity *v11; // r3
  int v12; // [sp+4h] [bp-4h] BYREF

  result = *(TileEntity **)(a1 + 460);
  if ( result == *a3 )
  {
    result = (TileEntity *)TileEntity::isRemoved(result);
    if ( result )
    {
      v7 = *(_DWORD **)(a2 + 20);
      v12 = a1 + 200;
      v8 = (char *)std::__find<__gnu_cxx::__normal_iterator<TileSourceListener **,std::vector<TileSourceListener *>>,TileSourceListener *>(
                     v7,
                     *(_DWORD *)(a2 + 24),
                     &v12);
      v9 = *(char **)(a2 + 24);
      if ( v8 != v9 )
      {
        v10 = v8 + 4;
        if ( v9 != v8 + 4 && (v9 - (_BYTE *)v10) >> 2 )
        {
          memmove(v8, v10, 4 * ((v9 - (_BYTE *)v10) >> 2));
          v9 = *(char **)(a2 + 24);
        }
        *(_DWORD *)(a2 + 24) = v9 - 4;
      }
      v11 = *a3;
      *a3 = 0;
      result = *(TileEntity **)(a1 + 464);
      *(_DWORD *)(a1 + 464) = v11;
      if ( result )
        return (TileEntity *)(*(int (__fastcall **)(TileEntity *))(*(_DWORD *)result + 4))(result);
    }
  }
  return result;
}


// ===== _ZN14TextEditScreen4initEv @ 0x20bdbc =====
void __fastcall TextEditScreen::init(Screen *this)
{
  TileEntity *TileEntity; // r0
  TileEntity *v3; // r5
  _DWORD *v4; // r3
  _DWORD *v5; // r2
  int v6; // r5
  _DWORD *v7; // r0
  int *v8; // r0
  int v9; // r0
  unsigned int *v10; // r3
  int v11; // r2
  int v12; // [sp+4h] [bp-30h] BYREF
  int *v13; // [sp+8h] [bp-2Ch] BYREF
  int v14; // [sp+Ch] [bp-28h]
  int v15; // [sp+10h] [bp-24h]
  int v16; // [sp+14h] [bp-20h]
  int v17; // [sp+18h] [bp-1Ch]
  int v18; // [sp+1Ch] [bp-18h]
  int v19; // [sp+20h] [bp-14h]
  int v20; // [sp+24h] [bp-10h]
  int v21; // [sp+28h] [bp-Ch]
  char v22; // [sp+2Ch] [bp-8h]

  Screen::init(this);
  TileEntity = TileSource::getTileEntity(
                 *(TileSource **)(*(_DWORD *)(this->root_input_mask + 328) + 48),
                 (const TilePos *)((char *)this + 208));
  v3 = TileEntity;
  if ( TileEntity && *((_DWORD *)TileEntity + 12) == 4 )
  {
    v9 = (*(int (__fastcall **)(int))(*(_DWORD *)this->root_input_mask + 32))(this->root_input_mask);
    (*(void (__fastcall **)(int, int, int, _DWORD))(*(_DWORD *)v9 + 28))(
      v9,
      (int)v3 + 4 * *((_DWORD *)this + 56) + 96,
      15,
      0);
  }
  *((_BYTE *)this + 204) = 1;
  v13 = &dword_FAFC44;
  v16 = 1098907648;
  v17 = 1098907648;
  v20 = 1;
  v21 = 1;
  v14 = 0;
  v15 = 0;
  v18 = 0;
  v19 = 0;
  v22 = 0;
  ((void (__fastcall *)(int **, const char *, int))loc_3AADD4)(&v13, "gui/spritesheet.png", 19);
  v20 = 18;
  v21 = 18;
  v14 = 0;
  v15 = 1;
  v22 = 1;
  v19 = 0;
  v18 = 60;
  v17 = 1099956224;
  v16 = 1099956224;
  ImageButton::setImageDef((char *)this + 228, &v13, 1);
  v4 = (_DWORD *)*((_DWORD *)this + 21);
  v5 = (_DWORD *)*((_DWORD *)this + 22);
  *((_BYTE *)this + 452) = 0;
  v12 = (int)this + 228;
  if ( v4 == v5 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)this + 20, &v12);
  }
  else
  {
    if ( v4 )
    {
      *v4 = (char *)this + 228;
      v4 = (_DWORD *)*((_DWORD *)this + 21);
    }
    *((_DWORD *)this + 21) = v4 + 1;
  }
  v6 = *(_DWORD *)((*(int (__fastcall **)(int))(*(_DWORD *)this->root_input_mask + 156))(this->root_input_mask) + 48);
  v12 = (int)this + 200;
  v7 = std::__find<__gnu_cxx::__normal_iterator<TileSourceListener **,std::vector<TileSourceListener *>>,TileSourceListener *>(
         *(_DWORD **)(v6 + 20),
         *(_DWORD *)(v6 + 24),
         &v12);
  if ( v7 == *(_DWORD **)(v6 + 24) )
  {
    if ( v7 == *(_DWORD **)(v6 + 28) )
    {
      std::vector<TileSourceListener *>::_M_emplace_back_aux<TileSourceListener * const&>((void **)(v6 + 20), &v12);
    }
    else
    {
      if ( v7 )
      {
        *v7 = v12;
        v7 = *(_DWORD **)(v6 + 24);
      }
      *(_DWORD *)(v6 + 24) = v7 + 1;
    }
  }
  v8 = v13 - 3;
  if ( v13 - 3 != &dword_FAFC38 )
  {
    v10 = (unsigned int *)(v13 - 1);
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 <= 0 )
      operator delete(v8);
  }
}


// ===== DATA _ZTV14TextEditScreen @ 0x4328f0 =====
// hex: 000000000000000085391f00ad3a1f008d8d1d00bdbd20007d2e1c00b1002e00
// ===== DATA _ZTV14TextEditScreen_ptr @ 0x4823a0 =====
// hex: f0284300e427fa0050e942005839430000154300a81543007815430048154300
