// ===== _ZN15XperiaPlayInputD2Ev @ 0x2dbd0c =====
// Alternative name is '_ZN15XperiaPlayInputD1Ev'
void __fastcall XperiaPlayInput::~XperiaPlayInput(XperiaPlayInput *this)
{
  *((_DWORD *)this + 15) = &off_438830;
  *((_DWORD *)this + 10) = &off_438830;
  *(_DWORD *)this = &off_42A488;
}


// ===== _ZN15XperiaPlayInputD0Ev @ 0x2dbfb8 =====
void __fastcall XperiaPlayInput::~XperiaPlayInput(XperiaPlayInput *this)
{
  *((_DWORD *)this + 15) = &off_438830;
  *((_DWORD *)this + 10) = &off_438830;
  *(_DWORD *)this = &off_42A488;
  operator delete(this);
}


// ===== _ZN15XperiaPlayInput15onConfigChangedERK6Config @ 0x2de014 =====
void __fastcall XperiaPlayInput::onConfigChanged(int a1, int *a2)
{
  int v3; // s17
  float v4; // s16
  float v5; // s11
  float v6; // s12
  float v7; // s13
  float v8; // s14
  _BYTE v9[4]; // [sp+Ch] [bp-18h] BYREF
  float v10; // [sp+10h] [bp-14h]
  float v11; // [sp+14h] [bp-10h]
  float v12; // [sp+18h] [bp-Ch]
  float v13; // [sp+1Ch] [bp-8h]

  v3 = *a2;
  v4 = *(float *)MinecraftClient::getDpadScale(*(MinecraftClient **)(a1 + 36)) * 10.0;
  if ( v4 > (float)(Gui::GuiScale * 18.0) )
    v4 = Gui::GuiScale * 18.0;
  RectangleArea::RectangleArea(
    (RectangleArea *)v9,
    (float)v3 - (float)(v4 + 4.0),
    4.0,
    (float)((float)v3 - (float)(v4 + 4.0)) + v4,
    v4 + 4.0);
  v5 = v10;
  v6 = v12;
  v7 = v11;
  v8 = v13;
  *(float *)(a1 + 44) = v10;
  *(float *)(a1 + 52) = v6;
  *(float *)(a1 + 48) = v7;
  *(float *)(a1 + 56) = v8;
  *(float *)(a1 + 64) = v5 - (float)(v4 * 0.25);
  *(float *)(a1 + 72) = v6 - (float)(v4 * 0.25);
  *(float *)(a1 + 68) = (float)(v4 * 0.25) + v7;
  *(float *)(a1 + 76) = (float)(v4 * 0.25) + v8;
}


// ===== _ZN15XperiaPlayInput4tickER6Player @ 0x2e7948 =====
ChatScreen *__fastcall XperiaPlayInput::tick(XperiaPlayInput *this, Player *a2)
{
  char v3; // r6
  int v5; // r1
  int v6; // r3
  int v7; // r3
  int v8; // r2
  int isTouched; // r0
  int v10; // r1
  int v11; // r3
  float v12; // s15
  int v13; // r6
  ChatScreen *result; // r0
  int v15; // r7
  void (__fastcall *v16)(int, int *, int, int); // r8
  void *v17; // r0
  Mouse *v18; // r5
  int v19; // r0
  unsigned int *v20; // r3
  int v21; // r2
  _BYTE v22[4]; // [sp+4h] [bp-Ch] BYREF
  int v23; // [sp+Ch] [bp-4h] BYREF

  v3 = *((_BYTE *)this + 12);
  KeyboardInput::tick((int)this, a2);
  v6 = *((unsigned __int8 *)this + 16);
  *((_BYTE *)this + 12) = v3;
  if ( !v6 )
  {
    *((_BYTE *)this + 13) = 0;
    *((_BYTE *)this + 14) = 0;
LABEL_14:
    isTouched = Controller::isTouched((Controller *)((char *)&dword_0 + 1), v5);
    if ( !isTouched )
      goto LABEL_7;
    goto LABEL_15;
  }
  v7 = *((unsigned __int8 *)this + 18);
  if ( !*((_BYTE *)this + 18) )
  {
    v8 = *((unsigned __int8 *)this + 19);
    *((_BYTE *)this + 13) = v7;
    if ( !v8 )
      goto LABEL_4;
LABEL_20:
    *((_BYTE *)this + 14) = 1;
    goto LABEL_5;
  }
  v8 = *((unsigned __int8 *)this + 19);
  v7 = 1;
  *((_BYTE *)this + 13) = 1;
  if ( v8 )
    goto LABEL_20;
LABEL_4:
  *((_BYTE *)this + 14) = v8;
  if ( !v7 )
    goto LABEL_14;
LABEL_5:
  if ( !*((_BYTE *)a2 + 3197) )
    goto LABEL_14;
  *((_DWORD *)this + 2) = 0;
  isTouched = Controller::isTouched((Controller *)((char *)&dword_0 + 1), v5);
  if ( !isTouched )
  {
LABEL_7:
    v11 = *((unsigned __int8 *)this + 12);
    goto LABEL_8;
  }
LABEL_15:
  if ( *((_BYTE *)this + 32) )
    goto LABEL_7;
  v11 = *((unsigned __int8 *)this + 12) ^ 1;
  *((_BYTE *)this + 12) = v11;
LABEL_8:
  *((_BYTE *)this + 32) = isTouched;
  if ( v11 )
  {
    v12 = *((float *)this + 2) * 0.3;
    *((float *)this + 1) = *((float *)this + 1) * 0.3;
    *((float *)this + 2) = v12;
  }
  v13 = *((unsigned __int8 *)this + 80);
  *((_BYTE *)this + 80) = 0;
  result = (ChatScreen *)Mouse::isButtonDown((Mouse *)((char *)&dword_0 + 1), v10);
  if ( result )
  {
    v18 = (Mouse *)Mouse::getX(result);
    v19 = Mouse::getY(v18);
    result = (ChatScreen *)RectangleArea::isInside((XperiaPlayInput *)((char *)this + 60), (float)(int)v18, (float)v19);
    if ( result )
      *((_BYTE *)this + 80) = 1;
  }
  else if ( v13 )
  {
    v15 = *((_DWORD *)this + 9);
    v16 = *(void (__fastcall **)(int, int *, int, int))(*(_DWORD *)v15 + 140);
    sub_3AC20C(&v23, "random.click", v22);
    v16(v15, &v23, 1065353216, 1065353216);
    v17 = (void *)(v23 - 12);
    if ( (int *)(v23 - 12) != &dword_FAFC38 )
    {
      v20 = (unsigned int *)(v23 - 4);
      __dmb(0xFu);
      do
        v21 = __ldrex(v20);
      while ( __strex(v21 - 1, v20) );
      __dmb(0xFu);
      if ( v21 <= 0 )
        operator delete(v17);
    }
    return ScreenChooser::setScreen(*(Minecraft ***)(*((_DWORD *)this + 9) + 252), 5);
  }
  return result;
}


// ===== _ZN15XperiaPlayInput17drawRectangleAreaER11TessellatorP13RectangleAreaiif @ 0x306718 =====
Tessellator *__fastcall XperiaPlayInput::drawRectangleArea(
        Tessellator *this,
        Tessellator *a2,
        RectangleArea *a3,
        int a4,
        float a5,
        float a6)
{
  Tessellator *v6; // r4
  float v7; // s16
  float v8; // s17
  float v9; // s19
  float v10; // s22
  float v11; // s20
  float v12; // s18
  float v13; // s21

  v6 = this;
  if ( a2 )
  {
    v7 = (float)a4 * 0.0039062;
    v8 = (float)(int)a3 * 0.0039062;
    v9 = Gui::InvGuiScale * *((float *)a2 + 1);
    v10 = Gui::InvGuiScale * *((float *)a2 + 4);
    v11 = Gui::InvGuiScale * *((float *)a2 + 2);
    v12 = Gui::InvGuiScale * *((float *)a2 + 3);
    v13 = v8 + (float)(a5 * 0.0039062);
    Tessellator::vertexUV(
      this,
      v9,
      v10,
      0.0,
      (unsigned __int8 *)LODWORD(v8),
      COERCE_UNSIGNED_INT8_((float)(a5 * 0.0039062) + v7));
    Tessellator::vertexUV(
      v6,
      v11,
      v10,
      0.0,
      (unsigned __int8 *)LODWORD(v13),
      COERCE_UNSIGNED_INT8_((float)(a5 * 0.0039062) + v7));
    Tessellator::vertexUV(v6, v11, v12, 0.0, (unsigned __int8 *)LODWORD(v13), (unsigned __int8 *)LODWORD(v7));
    return (Tessellator *)Tessellator::vertexUV(
                            v6,
                            v9,
                            v12,
                            0.0,
                            (unsigned __int8 *)LODWORD(v8),
                            (unsigned __int8 *)LODWORD(v7));
  }
  return this;
}


// ===== _ZN15XperiaPlayInput6renderEf @ 0x3067f0 =====
void __fastcall XperiaPlayInput::render(XperiaPlayInput *this, float a2)
{
  int v3; // r1
  int v4; // r4
  char *v5; // r0
  void *v6; // r0
  unsigned int *v7; // r3
  int v8; // r2
  unsigned int *v9; // r3
  int v10; // r2
  float v11; // [sp+4h] [bp-20h]
  _BYTE v12[4]; // [sp+Ch] [bp-18h] BYREF
  int v13; // [sp+10h] [bp-14h] BYREF
  RenderMaterialGroup *v14[4]; // [sp+14h] [bp-10h] BYREF

  if ( !*(_BYTE *)(*((_DWORD *)this + 7) + 244) && !*(_DWORD *)(*((_DWORD *)this + 9) + 76) )
  {
    Tessellator::begin((Tessellator *)Tessellator::instance, 0);
    if ( *((_BYTE *)this + 80) )
      v3 = dword_FA4CDC;
    else
      v3 = dword_FA4CE0;
    Tessellator::colorABGR((unsigned __int8 *)Tessellator::instance, v3);
    XperiaPlayInput::drawRectangleArea(
      (Tessellator *)Tessellator::instance,
      (XperiaPlayInput *)((char *)this + 40),
      (RectangleArea *)&dword_C8,
      82,
      18.0,
      v11);
    v4 = *(_DWORD *)(*((_DWORD *)this + 9) + 308);
    sub_3AC20C(v14, "gui/gui.png", v12);
    Textures::bindTexture(v4, (const void **)v14, 0, 1);
    v5 = (char *)v14[0] - 12;
    if ( (int *)v14[0] - 3 != &dword_FAFC38 )
    {
      v9 = (unsigned int *)((char *)v14[0] - 4);
      __dmb(0xFu);
      do
        v10 = __ldrex(v9);
      while ( __strex(v10 - 1, v9) );
      __dmb(0xFu);
      if ( v10 <= 0 )
        operator delete(v5);
    }
    sub_3AC20C(&v13, "ui_texture_and_color", v12);
    RenderMaterialGroup::getMaterial((int)v14, (int)&RenderMaterialGroup::common, (int)&v13);
    Tessellator::draw((int)Tessellator::instance, (const MaterialPtr *)v14);
    MaterialPtr::~MaterialPtr(v14);
    v6 = (void *)(v13 - 12);
    if ( (int *)(v13 - 12) != &dword_FAFC38 )
    {
      v7 = (unsigned int *)(v13 - 4);
      __dmb(0xFu);
      do
        v8 = __ldrex(v7);
      while ( __strex(v8 - 1, v7) );
      __dmb(0xFu);
      if ( v8 <= 0 )
        operator delete(v6);
    }
  }
}


// ===== _ZN15XperiaPlayInputC2EP15MinecraftClientP7Options @ 0x306924 =====
// Alternative name is '_ZN15XperiaPlayInputC1EP15MinecraftClientP7Options'
void __fastcall XperiaPlayInput::XperiaPlayInput(XperiaPlayInput *this, MinecraftClient *a2, Options *a3)
{
  int v5[11]; // [sp+8h] [bp-2Ch] BYREF

  KeyboardInput::KeyboardInput((int)this, (int)a3);
  *((_DWORD *)this + 9) = a2;
  *((_BYTE *)this + 32) = 0;
  *(_DWORD *)this = &off_442668;
  RectangleArea::RectangleArea((XperiaPlayInput *)((char *)this + 40), 0.0, 0.0, 0.0, 0.0);
  RectangleArea::RectangleArea((XperiaPlayInput *)((char *)this + 60), 0.0, 0.0, 0.0, 0.0);
  *((_BYTE *)this + 80) = 0;
  Tessellator::color((Tessellator *)Tessellator::instance, (int)&unk_C0C0C0, 128);
  dword_FA4CDC = Tessellator::getColor((Tessellator *)Tessellator::instance);
  Tessellator::color((Tessellator *)Tessellator::instance, 0xFFFFFF, 128);
  dword_FA4CE0 = Tessellator::getColor((Tessellator *)Tessellator::instance);
  createConfig((MinecraftClient *)v5, a2);
  XperiaPlayInput::onConfigChanged((int)this, v5);
}


// ===== DATA _ZTV15XperiaPlayInput @ 0x442660 =====
// hex: 00000000000000000dbd2d00b9bf2d0049792e00f167300075242500c9242500
// ===== DATA _ZTV15XperiaPlayInput_ptr @ 0x483638 =====
// hex: 602644000057fa00ac56fa00b056fa00b856fa00c856fa00c456fa00c056fa00
