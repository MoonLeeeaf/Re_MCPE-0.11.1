// ===== _ZN3GuiC2ER15MinecraftClient @ 0x17de4c =====
// Alternative name is '_ZN3GuiC1ER15MinecraftClient'
void __fastcall Gui::Gui(Gui *this, MinecraftClient *a2)
{
  ControllerButtonRenderer *v4; // r4
  void *v5; // r0
  void *v6; // r0
  unsigned int *v7; // r3
  int v8; // r2
  unsigned int *v9; // r3
  int v10; // r2
  _BYTE v11[4]; // [sp+Ch] [bp-10h] BYREF
  _DWORD v12[2]; // [sp+14h] [bp-8h] BYREF

  GuiComponent::GuiComponent(this);
  *((_DWORD *)this + 16) = &off_4278D0;
  AppPlatformListener::AppPlatformListener((Gui *)((char *)this + 68));
  *(_DWORD *)this = &off_428230;
  *((_DWORD *)this + 16) = &off_428248;
  *((_DWORD *)this + 17) = &off_42825C;
  *((_DWORD *)this + 20) = 240;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 19) = &dword_FAFC44;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  MobEffectsOverlay::MobEffectsOverlay((Gui *)((char *)this + 96), a2);
  *((_BYTE *)this + 401) = 1;
  *((_DWORD *)this + 105) = 4;
  *((_DWORD *)this + 95) = 0x40000000;
  *((_DWORD *)this + 99) = 1065353216;
  *((_DWORD *)this + 101) = -1;
  *((_DWORD *)this + 96) = &dword_FAFC44;
  *((_QWORD *)this + 51) = 0xBFF0000000000000LL;
  *((_DWORD *)this + 93) = a2;
  *((_DWORD *)this + 94) = 0;
  *((_DWORD *)this + 97) = 0;
  *((_BYTE *)this + 392) = 0;
  *((_BYTE *)this + 400) = 0;
  *((_DWORD *)this + 104) = 0;
  Mesh::Mesh((Gui *)((char *)this + 424));
  Mesh::Mesh((Gui *)((char *)this + 464));
  Mesh::Mesh((Gui *)((char *)this + 504));
  *((_DWORD *)this + 139) = -1;
  *((_DWORD *)this + 136) = 0;
  *((_DWORD *)this + 137) = 0;
  *((_DWORD *)this + 141) = 0;
  *((_DWORD *)this + 138) = -1082130432;
  *((_DWORD *)this + 140) = &dword_FAFC44;
  *((_BYTE *)this + 572) = 0;
  v4 = (ControllerButtonRenderer *)operator new(0x88u);
  ControllerButtonRenderer::ControllerButtonRenderer(v4, a2);
  *((_DWORD *)this + 144) = v4;
  sub_3AC20C(v12, "ui_invert_overlay", v11);
  MaterialPtr::MaterialPtr((char *)this + 580, &RenderMaterialGroup::common, v12);
  v5 = (void *)(v12[0] - 12);
  if ( (int *)(v12[0] - 12) != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v12[0] - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v5);
  }
  sub_3AC20C(v12, "ui_crosshair", v11);
  MaterialPtr::MaterialPtr((char *)this + 592, &RenderMaterialGroup::common, v12);
  v6 = (void *)(v12[0] - 12);
  if ( (int *)(v12[0] - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v12[0] - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v6);
  }
}


// ===== _ZN3Gui11getNumSlotsEv @ 0x17e014 =====
int __fastcall Gui::getNumSlots(Gui *this)
{
  return *((_DWORD *)this + 105);
}


// ===== _ZN3Gui11getSlotIdAtEii @ 0x17e01c =====
int __fastcall Gui::getSlotIdAt(Gui *this, int a2, int a3)
{
  int v4; // r2
  int v5; // s14
  int v7; // r2
  int v8; // r3
  int v9; // s16
  int v10; // r5
  int v11; // r3
  int v12; // kr04_4

  v4 = *((_DWORD *)this + 93);
  v5 = *(_DWORD *)(v4 + 284);
  v7 = (int)(float)((float)*(int *)(v4 + 288) * Gui::InvGuiScale);
  v8 = (int)(float)((float)a3 * Gui::InvGuiScale);
  if ( v8 < v7 - 19 )
    return -1;
  if ( v7 < v8 )
    return -1;
  v10 = (int)(float)((float)v5 * Gui::InvGuiScale);
  v9 = (int)(float)((float)a2 * Gui::InvGuiScale);
  v11 = v9 - (v10 / 2 + 2 - 10 * Gui::getNumSlots(this));
  if ( v11 < 0 )
    return -1;
  v12 = v11;
  if ( v11 / 20 >= Gui::getNumSlots(this) )
    return -1;
  else
    return v12 / 20;
}


// ===== _ZN3Gui8isInsideEii @ 0x17e0e4 =====
bool __fastcall Gui::isInside(Gui *this, int a2, int a3)
{
  return Gui::getSlotIdAt(this, a2, a3) != -1;
}


// ===== _ZN3Gui9flashSlotEi @ 0x17e0f4 =====
int __fastcall Gui::flashSlot(Gui *this, int a2)
{
  __int64 v3; // r0

  *((_DWORD *)this + 101) = a2;
  LODWORD(v3) = getTimeS();
  *((_QWORD *)this + 51) = v3;
  return v3;
}


// ===== _ZN3Gui10getSlotPosEiRiS0_ @ 0x17e108 =====
int __fastcall Gui::getSlotPos(Gui *this, int a2, int *a3, int *a4)
{
  int v4; // r5
  int v7; // r4
  int v8; // kr00_4
  int v9; // r8
  int result; // r0

  v4 = *((_DWORD *)this + 93);
  v7 = 5 * a2;
  v8 = (int)(float)((float)*(int *)(v4 + 284) * Gui::InvGuiScale);
  v9 = (int)(float)((float)*(int *)(v4 + 288) * Gui::InvGuiScale);
  result = v8 / 2 - 10 * Gui::getNumSlots(this);
  *a3 = result + 4 * v7;
  *a4 = v9 - 22;
  return result;
}


// ===== _ZN3Gui16getRectangleAreaEi @ 0x17e178 =====
Gui *__fastcall Gui::getRectangleArea(Gui *this, Gui *a2, int a3)
{
  int v6; // s12
  int NumSlots; // r0
  int v8; // r3
  float v9; // s13
  float v10; // s17
  float v11; // s15

  v6 = *(_DWORD *)(*((_DWORD *)a2 + 93) + 284) / 2;
  NumSlots = Gui::getNumSlots(a2);
  v8 = *((_DWORD *)a2 + 93);
  v9 = Gui::GuiScale * 25.0;
  v10 = (float)v6 + 2.0;
  v11 = Gui::GuiScale + (float)((float)(10 * NumSlots + 3) * Gui::GuiScale);
  if ( a3 < 0 )
  {
    RectangleArea::RectangleArea(
      this,
      0.0,
      (float)*(int *)(v8 + 288) - v9,
      (float)(v10 + 2.0) + v11,
      (float)*(int *)(v8 + 288));
    return this;
  }
  if ( a3 )
  {
    RectangleArea::RectangleArea(
      this,
      v10 - v11,
      (float)*(int *)(v8 + 288) - v9,
      (float)*(int *)(v8 + 284),
      (float)*(int *)(v8 + 288));
    return this;
  }
  RectangleArea::RectangleArea(
    this,
    v10 - v11,
    (float)*(int *)(v8 + 288) - v9,
    (float)(v10 + 2.0) + v11,
    (float)*(int *)(v8 + 288));
  return this;
}


// ===== _ZN3Gui13clearMessagesEv @ 0x17e288 =====
void __fastcall Gui::clearMessages(Gui *this)
{
  _DWORD *v1; // r7
  _DWORD *v2; // r2
  _DWORD *v3; // r4
  int v4; // r3
  void *v5; // r0
  int v6; // r3
  void *v7; // r0
  int v8; // r1
  unsigned int *v9; // r3
  int v10; // r11
  unsigned int *v11; // r11
  int v12; // r0
  unsigned int *v13; // r3
  int v14; // r11
  _DWORD *v16; // [sp+14h] [bp-10h]
  _DWORD *v17; // [sp+14h] [bp-10h]
  _DWORD *v18; // [sp+14h] [bp-10h]

  v1 = (_DWORD *)*((_DWORD *)this + 21);
  v2 = (_DWORD *)*((_DWORD *)this + 22);
  if ( v1 != v2 )
  {
    v3 = (_DWORD *)*((_DWORD *)this + 21);
    do
    {
      v4 = v3[4];
      v5 = (void *)(v4 - 12);
      if ( (int *)(v4 - 12) != &dword_FAFC38 )
      {
        v9 = (unsigned int *)(v4 - 4);
        __dmb(0xFu);
        do
          v10 = __ldrex(v9);
        while ( __strex(v10 - 1, v9) );
        __dmb(0xFu);
        if ( v10 <= 0 )
        {
          v16 = v2;
          operator delete(v5);
          v2 = v16;
        }
      }
      v6 = v3[3];
      v7 = (void *)(v6 - 12);
      if ( (int *)(v6 - 12) != &dword_FAFC38 )
      {
        v13 = (unsigned int *)(v6 - 4);
        __dmb(0xFu);
        do
          v14 = __ldrex(v13);
        while ( __strex(v14 - 1, v13) );
        __dmb(0xFu);
        if ( v14 <= 0 )
        {
          v18 = v2;
          operator delete(v7);
          v2 = v18;
        }
      }
      v8 = v3[2];
      if ( (int *)(v8 - 12) != &dword_FAFC38 )
      {
        v11 = (unsigned int *)(v8 - 4);
        __dmb(0xFu);
        do
          v12 = __ldrex(v11);
        while ( __strex(v12 - 1, v11) );
        __dmb(0xFu);
        if ( v12 <= 0 )
        {
          v17 = v2;
          operator delete((void *)(v8 - 12));
          v2 = v17;
        }
      }
      v3 += 5;
    }
    while ( v2 != v3 );
  }
  *((_DWORD *)this + 22) = v1;
}


// ===== _ZN3Gui13setNowPlayingERKSs @ 0x17e37c =====
void __fastcall Gui::setNowPlaying(int a1, _DWORD *a2)
{
  int v4; // r1
  int *v5; // r0
  unsigned int *v6; // r3
  int v7; // r2
  int *v8; // [sp+4h] [bp-8h] BYREF

  v4 = *(_DWORD *)(*a2 - 12);
  v8 = &dword_FAFC44;
  sub_3AB2C0(&v8, v4 + 13);
  sub_3AB500(&v8, "Now playing: ", 13);
  sub_3AB378(&v8, a2);
  sub_3A9DD0(a1 + 384, &v8);
  v5 = v8 - 3;
  if ( v8 - 3 != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v8 - 1);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v5);
  }
  *(_DWORD *)(a1 + 388) = 60;
  *(_BYTE *)(a1 + 392) = 1;
}


// ===== _ZN3Gui14showTipMessageERKSs @ 0x17e40c =====
int __fastcall Gui::showTipMessage(int a1, int a2)
{
  int v2; // r5
  int v4; // r3
  int result; // r0

  v2 = a1 + 560;
  sub_3AB964(a1 + 560, a2);
  v4 = *(_DWORD *)(a1 + 372);
  *(_DWORD *)(a1 + 564) = 1109393408;
  result = Font::getLineLength(*(_DWORD *)(v4 + 312), v2);
  *(float *)(a1 + 568) = (float)result;
  return result;
}


// ===== _ZN3Gui14renderVignetteEfii @ 0x17e440 =====
void __fastcall Gui::renderVignette(Gui *this, float a2, int a3, int a4)
{
  float v4; // s16
  Mesh *v8; // r9
  float *v9[2]; // [sp+0h] [bp-34h] BYREF
  float v10; // [sp+8h] [bp-2Ch] BYREF
  float v11; // [sp+Ch] [bp-28h]
  int v12; // [sp+10h] [bp-24h]
  float v13; // [sp+14h] [bp-20h]

  v4 = a2 * 0.6;
  if ( (float)(a2 * 0.6) > 0.02 )
  {
    v8 = (Gui *)((char *)this + 504);
    if ( !Mesh::isValid((Gui *)((char *)this + 504)) || fabsf(*((float *)this + 136) - v4) > 0.02 )
    {
      Tessellator::begin(Tessellator::instance, 2, 12);
      v13 = v4;
      v10 = 0.0;
      v11 = 0.0;
      v12 = 0;
      Tessellator::color((Tessellator *)Tessellator::instance, (const Color *)&v10);
      Tessellator::vertex((Tessellator *)Tessellator::instance, 0.0, 0.0, 0.0);
      Tessellator::vertex((Tessellator *)Tessellator::instance, 0.0, 1.0, 0.0);
      Tessellator::vertex((Tessellator *)Tessellator::instance, 1.0, 1.0, 0.0);
      Tessellator::vertex((Tessellator *)Tessellator::instance, 1.0, 0.0, 0.0);
      Tessellator::color((Tessellator *)Tessellator::instance, (const Color *)&Color::NIL);
      Tessellator::vertex((Tessellator *)Tessellator::instance, 0.2, 0.2, 0.0);
      Tessellator::vertex((Tessellator *)Tessellator::instance, 0.1, 0.5, 0.0);
      Tessellator::vertex((Tessellator *)Tessellator::instance, 0.2, 0.8, 0.0);
      Tessellator::vertex((Tessellator *)Tessellator::instance, 0.5, 0.9, 0.0);
      Tessellator::vertex((Tessellator *)Tessellator::instance, 0.8, 0.8, 0.0);
      Tessellator::vertex((Tessellator *)Tessellator::instance, 0.9, 0.5, 0.0);
      Tessellator::vertex((Tessellator *)Tessellator::instance, 0.8, 0.2, 0.0);
      Tessellator::vertex((Tessellator *)Tessellator::instance, 0.5, 0.1, 0.0);
      Tessellator::beginIndices((Tessellator *)Tessellator::instance, 0);
      Tessellator::triangle((Tessellator *)Tessellator::instance, 0, 5u, 4u);
      Tessellator::triangle((Tessellator *)Tessellator::instance, 0, 1u, 5u);
      Tessellator::triangle((Tessellator *)Tessellator::instance, 5u, 1u, 6u);
      Tessellator::triangle((Tessellator *)Tessellator::instance, 6u, 1u, 7u);
      Tessellator::triangle((Tessellator *)Tessellator::instance, 7u, 1u, 2u);
      Tessellator::triangle((Tessellator *)Tessellator::instance, 8u, 7u, 2u);
      Tessellator::triangle((Tessellator *)Tessellator::instance, 9u, 8u, 2u);
      Tessellator::triangle((Tessellator *)Tessellator::instance, 3u, 9u, 2u);
      Tessellator::triangle((Tessellator *)Tessellator::instance, 3u, 0xAu, 9u);
      Tessellator::triangle((Tessellator *)Tessellator::instance, 3u, 0xBu, 0xAu);
      Tessellator::triangle((Tessellator *)Tessellator::instance, 0, 0xBu, 3u);
      Tessellator::triangle((Tessellator *)Tessellator::instance, 0, 4u, 0xBu);
      Tessellator::end((Tessellator *)&v10, Tessellator::instance, 0);
      Mesh::operator=(v8, &v10);
      Mesh::~Mesh((Mesh *)&v10);
      *((float *)this + 136) = v4;
    }
    MatrixStack::push((MatrixStack *)v9);
    v12 = 1065353216;
    v10 = (float)a3;
    v11 = (float)a4;
    Matrix::scale(v9[1], &v10);
    Mesh::render(v8, (Gui *)((char *)this + 28), 0, 0);
    MatrixStack::Ref::~Ref((MatrixStack::Ref *)v9);
  }
}


// ===== _ZN3Gui10renderSlotEiiif @ 0x17e6e0 =====
const ItemInstance *__fastcall Gui::renderSlot(Gui *this, int a2, int a3, int a4, float a5)
{
  int v9; // r0
  const ItemInstance *result; // r0
  const ItemInstance *v11; // r5
  unsigned __int8 *v12; // r6
  int v13; // r9
  ItemRenderer *v14; // r0
  int (__fastcall *v15)(unsigned __int8 *, int); // r9
  int v16; // r0

  if ( *(_BYTE *)((*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 93) + 176))(*((_DWORD *)this + 93)) + 3199) )
    a2 += 9;
  v9 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 93) + 176))(*((_DWORD *)this + 93));
  result = (const ItemInstance *)(*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(v9 + 3256) + 8))(
                                   *(_DWORD *)(v9 + 3256),
                                   a2);
  v11 = result;
  if ( result )
  {
    v12 = (unsigned __int8 *)*((_DWORD *)result + 1);
    v13 = v12[16];
    if ( v12[16] )
    {
      v15 = *(int (__fastcall **)(unsigned __int8 *, int))(*(_DWORD *)v12 + 148);
      v16 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 93) + 176))(*((_DWORD *)this + 93));
      result = (const ItemInstance *)v15(v12, v16);
      v13 = (int)result;
    }
    v14 = (ItemRenderer *)ItemRenderer::singleton(result);
    return (const ItemInstance *)ItemRenderer::renderGuiItemNew(
                                   v14,
                                   *(Textures **)(*((_DWORD *)this + 93) + 308),
                                   v11,
                                   v13,
                                   (float)a3,
                                   (float)a4,
                                   1.0,
                                   1.0,
                                   1.0);
  }
  return result;
}


// ===== _ZN3Gui16inventoryUpdatedEv @ 0x17e780 =====
int __fastcall Gui::inventoryUpdated(int this)
{
  *(_BYTE *)(this + 401) = 1;
  return this;
}


// ===== _ZN3Gui14onAppSuspendedEv @ 0x17e788 =====
int __fastcall Gui::onAppSuspended(Gui *this)
{
  Mesh::reset((Gui *)((char *)this + 464));
  Mesh::reset((Gui *)((char *)this + 424));
  Mesh::reset((Gui *)((char *)this + 504));
  return Gui::inventoryUpdated((int)this);
}


// ===== _ZN3Gui25_buildOuterFeedbackCircleEiff @ 0x17e7b8 =====
void __fastcall Gui::_buildOuterFeedbackCircle(Gui *this, int a2, float a3, float a4)
{
  float v8; // s18
  int v9; // r6
  int v10; // s14
  float v11; // s15
  float v12; // s14
  float v13; // s15
  float v14; // s12
  float v15; // s13
  float v16; // s14
  float v17; // s15
  _BYTE v18[44]; // [sp+8h] [bp-2Ch] BYREF

  v8 = 6.2832 / (float)a2;
  Tessellator::begin((Tessellator *)Tessellator::instance, 4 * a2);
  if ( a2 > 0 )
  {
    v9 = 0;
    do
    {
      v10 = v9++;
      v11 = (float)v10 * v8;
      v12 = (float)(v11 + v8) * 10430.0;
      v13 = v11 * 10430.0;
      v14 = Mth::_sin[(unsigned __int16)(int)(float)(v12 + 16384.0)];
      v15 = Mth::_sin[(unsigned __int16)(int)v12];
      v16 = Mth::_sin[(unsigned __int16)(int)(float)(v13 + 16384.0)];
      v17 = Mth::_sin[(unsigned __int16)(int)v13];
      Tessellator::vertexUV((Tessellator *)Tessellator::instance, v16 * a4, v17 * a4, 0.0, 0.0, 1.0);
      Tessellator::vertexUV((Tessellator *)Tessellator::instance, v14 * a4, v15 * a4, 0.0, 1.0, 1.0);
      Tessellator::vertexUV((Tessellator *)Tessellator::instance, v14 * a3, v15 * a3, 0.0, 1.0, 0.0);
      Tessellator::vertexUV((Tessellator *)Tessellator::instance, v16 * a3, v17 * a3, 0.0, 0.0, 0.0);
    }
    while ( v9 != a2 );
  }
  Tessellator::end((Tessellator *)v18, Tessellator::instance, 0);
  Mesh::operator=((char *)this + 424, v18);
  Mesh::~Mesh((Mesh *)v18);
}


// ===== _ZN3Gui25_buildInnerFeedbackCircleEif @ 0x17e944 =====
void __fastcall Gui::_buildInnerFeedbackCircle(Gui *this, int a2, float a3)
{
  float v6; // s17
  int v7; // r5
  int v8; // r4
  float v9; // s17
  int v10; // r3
  signed int v11; // r4
  _BYTE v12[40]; // [sp+0h] [bp-28h] BYREF

  v6 = 6.2832 / (float)a2;
  Tessellator::begin(Tessellator::instance, 2, a2 + 2);
  Tessellator::vertex((Tessellator *)Tessellator::instance, 0.0, 0.0, 0.0);
  if ( a2 < 0 )
  {
    Tessellator::beginIndices((Tessellator *)Tessellator::instance, 0);
  }
  else
  {
    v7 = a2 + 1;
    v8 = 0;
    v9 = v6 * 10430.0;
    do
    {
      v10 = -v8++;
      Tessellator::vertex(
        (Tessellator *)Tessellator::instance,
        a3 * Mth::_sin[(unsigned __int16)(int)(float)((float)((float)v10 * v9) + 16384.0)],
        a3 * Mth::_sin[(unsigned __int16)(int)(float)((float)v10 * v9)],
        0.0);
    }
    while ( v8 != v7 );
    Tessellator::beginIndices((Tessellator *)Tessellator::instance, 0);
    v11 = 0;
    do
    {
      ++v11;
      Tessellator::triangle((Tessellator *)Tessellator::instance, 0, v11, v11 % v7 + 1);
    }
    while ( v11 != v7 );
  }
  Tessellator::end((Tessellator *)v12, Tessellator::instance, 0);
  Mesh::operator=((char *)this + 464, v12);
  Mesh::~Mesh((Mesh *)v12);
}


// ===== _ZN3Gui20_buildFeedbackCircleEv @ 0x17ea64 =====
void __fastcall Gui::_buildFeedbackCircle(Gui *this)
{
  int v2; // r0
  float v3; // s15

  v2 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 93) + 32))(*((_DWORD *)this + 93));
  v3 = COERCE_FLOAT((*(int (__fastcall **)(int))(*(_DWORD *)v2 + 112))(v2)) * 3.9996;
  if ( v3 > 40.0 )
    v3 = 40.0;
  Gui::_buildOuterFeedbackCircle(this, 24, v3, v3 * 0.95);
  Gui::_buildInnerFeedbackCircle(this, 24, v3 * 0.95);
}


// ===== _ZN3Gui15onConfigChangedERK6Config @ 0x17ead4 =====
int __fastcall Gui::onConfigChanged(int a1, int a2)
{
  int i; // r6
  int v6; // [sp+4h] [bp-10h] BYREF
  int v7; // [sp+8h] [bp-Ch] BYREF
  int v8[2]; // [sp+Ch] [bp-8h] BYREF

  Gui::_buildFeedbackCircle((Gui *)a1);
  if ( (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 372) + 64))(*(_DWORD *)(a1 + 372)) )
  {
    if ( *(_BYTE *)(MinecraftClient::getOptions(*(MinecraftClient **)(a1 + 372)) + 273) || *(int *)a2 <= 480 )
    {
      i = 6;
    }
    else
    {
      for ( i = 6; i != 8; ++i )
      {
        Gui::getSlotPos((Gui *)a1, 0, &v6, v8);
        Gui::getSlotPos((Gui *)a1, i, &v7, v8);
        if ( (float)((float)((float)*(int *)a2 - (float)((float)(v7 - v6) * *(float *)(a2 + 8))) * *(float *)(a2 + 28)) < 80.0 )
          break;
      }
    }
    *(_DWORD *)(a1 + 420) = i;
  }
  else
  {
    *(_DWORD *)(a1 + 420) = 9;
  }
  *(_DWORD *)(a1 + 80) = *(_DWORD *)(a2 + 16);
  return MobEffectsOverlay::onConfigChanged(a1 + 96, a2);
}


// ===== _ZN3Gui23floorAlignToScreenPixelEf @ 0x17eb9c =====
float __fastcall Gui::floorAlignToScreenPixel(Gui *this, float a2)
{
  return (float)(int)(float)(*(float *)&this * Gui::GuiScale) * Gui::InvGuiScale;
}


// ===== _ZN3Gui13itemCountItoaEPci @ 0x17ebd8 =====
int __fastcall Gui::itemCountItoa(Gui *this, int a2, int a3)
{
  if ( a2 < 0 )
    return 0;
  if ( a2 <= 9 )
  {
    *(_BYTE *)this = a2 + 48;
    *((_BYTE *)this + 1) = 0;
    return 1;
  }
  else if ( a2 > 99 )
  {
    *((_BYTE *)this + 1) = 57;
    *(_BYTE *)this = 57;
    *((_BYTE *)this + 2) = 43;
    *((_BYTE *)this + 3) = 0;
    return 3;
  }
  else
  {
    *((_BYTE *)this + 2) = 0;
    *(_BYTE *)this = a2 / 10 + 48;
    *((_BYTE *)this + 1) = a2 + 48 - 10 * (a2 / 10);
    return 2;
  }
}


// ===== _ZN3Gui14renderSlotTextEPK12ItemInstanceffbbb @ 0x17ec44 =====
void __fastcall Gui::renderSlotText(Gui *this, const ItemInstance *a2, int a3, float a4, bool a5, bool a6, bool a7)
{
  unsigned int v11; // r1
  float v12; // s15
  int v13; // r3
  int v14; // r6
  void *v15; // r0
  unsigned int *v16; // r3
  int v17; // r2
  unsigned int *v18; // r3
  _BYTE v19[4]; // [sp+8h] [bp-24h] BYREF
  int v20; // [sp+10h] [bp-1Ch] BYREF
  int v21; // [sp+14h] [bp-18h] BYREF
  _DWORD v22[4]; // [sp+18h] [bp-14h] BYREF

  v11 = *(unsigned __int8 *)a2;
  if ( a7 || v11 > 1 )
  {
    v20 = 0;
    if ( a5 )
    {
      Gui::itemCountItoa((Gui *)&v20, v11, a3);
      v11 = *(unsigned __int8 *)a2;
    }
    else
    {
      LOBYTE(v20) = -99;
    }
    v12 = 1.0;
    v13 = *((_DWORD *)this + 93);
    v22[0] = 1061997774;
    v22[1] = 1061997774;
    v22[2] = 1061997774;
    v14 = *(_DWORD *)(v13 + 312);
    if ( !v11 )
      v12 = 0.37647;
    *(float *)&v22[3] = v12;
    if ( a6 )
    {
      sub_3AC20C(&v21, &v20, v19);
      Font::drawShadow(v14, &v21, a3, LODWORD(a4), v22);
      v15 = (void *)(v21 - 12);
      if ( (int *)(v21 - 12) == &dword_FAFC38 )
        return;
      v18 = (unsigned int *)(v21 - 4);
      __dmb(0xFu);
      do
        v17 = __ldrex(v18);
      while ( __strex(v17 - 1, v18) );
    }
    else
    {
      sub_3AC20C(&v21, &v20, v19);
      Font::draw(v14, &v21, a3, LODWORD(a4), v22);
      v15 = (void *)(v21 - 12);
      if ( (int *)(v21 - 12) == &dword_FAFC38 )
        return;
      v16 = (unsigned int *)(v21 - 4);
      __dmb(0xFu);
      do
        v17 = __ldrex(v16);
      while ( __strex(v17 - 1, v16) );
    }
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v15);
  }
}


// ===== _ZN3Gui12tickItemDropEv @ 0x17ed50 =====
void __fastcall Gui::tickItemDrop(Gui *this, int a2)
{
  MinecraftClient *v3; // r0
  Mouse *isButtonDown; // r0
  Mouse *v5; // r5
  int v6; // r0
  int SlotIdAt; // r5
  _DWORD *v8; // r0
  int v9; // r0
  float v10; // s15
  float v11; // s15
  int v12; // r0
  _DWORD *v13; // r3
  int v14; // r7
  int v15; // r8
  void *v16; // r0
  unsigned int *v17; // r3
  int v18; // r2
  _BYTE v19[4]; // [sp+Ch] [bp-Ch] BYREF
  int v20; // [sp+14h] [bp-4h] BYREF

  v3 = (MinecraftClient *)*((_DWORD *)this + 93);
  byte_F5A85C = 0;
  if ( !*((_DWORD *)v3 + 19) && MinecraftClient::useController(v3) && dword_FA579C == 1 )
  {
    SlotIdAt = *(_DWORD *)(*(_DWORD *)((*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 93) + 176))(*((_DWORD *)this + 93))
                                     + 3256)
                         + 32);
  }
  else
  {
    isButtonDown = (Mouse *)Mouse::isButtonDown((Mouse *)((char *)&dword_0 + 1), a2);
    if ( !isButtonDown )
    {
      if ( !(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 93) + 176))(*((_DWORD *)this + 93)) )
      {
        if ( byte_F5A85C )
          return;
        goto LABEL_5;
      }
LABEL_4:
      if ( byte_F5A85C )
        return;
      goto LABEL_5;
    }
    v5 = (Mouse *)Mouse::getX(isButtonDown);
    v6 = Mouse::getY(v5);
    SlotIdAt = Gui::getSlotIdAt(this, (int)v5, v6);
  }
  if ( !(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 93) + 176))(*((_DWORD *)this + 93))
    || SlotIdAt < 0
    || SlotIdAt >= Gui::getNumSlots(this) )
  {
    goto LABEL_4;
  }
  v8 = (_DWORD *)*((_DWORD *)this + 93);
  if ( SlotIdAt != *((_DWORD *)this + 139) || v8[19] )
  {
    *((_DWORD *)this + 139) = SlotIdAt;
    *((_DWORD *)this + 138) = 0;
  }
  v9 = (*(int (__fastcall **)(_DWORD *))(*v8 + 176))(v8);
  if ( (*(int (__fastcall **)(_DWORD, _DWORD))(**(_DWORD **)(v9 + 3256) + 8))(
         *(_DWORD *)(v9 + 3256),
         *((_DWORD *)this + 139)) )
  {
    v10 = *((float *)this + 138);
    byte_F5A85C = 1;
    v11 = v10 + 1.0;
    *((float *)this + 138) = v11;
    if ( v11 >= 40.0 )
    {
      v12 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 93) + 176))(*((_DWORD *)this + 93));
      FillingContainer::dropSlot(*(FillingContainer **)(v12 + 3256), SlotIdAt, 0, 0);
      v13 = (_DWORD *)*((_DWORD *)this + 93);
      v14 = v13[61];
      v15 = (*(int (__fastcall **)(_DWORD *))(*v13 + 176))(v13);
      sub_3AC20C(&v20, "random.pop", v19);
      ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))Level::playSound)(v14, v15, &v20, 1050253722, 1.0);
      v16 = (void *)(v20 - 12);
      if ( (int *)(v20 - 12) != &dword_FAFC38 )
      {
        v17 = (unsigned int *)(v20 - 4);
        __dmb(0xFu);
        do
          v18 = __ldrex(v17);
        while ( __strex(v18 - 1, v17) );
        __dmb(0xFu);
        if ( v18 <= 0 )
          operator delete(v16);
      }
      byte_F5A85C = 0;
      goto LABEL_5;
    }
  }
  else if ( !byte_F5A85C )
  {
LABEL_5:
    *((_DWORD *)this + 139) = -1;
    *((_DWORD *)this + 138) = -1082130432;
  }
}


// ===== _ZN3Gui4tickEv @ 0x17ef50 =====
int __fastcall Gui::tick(Gui *this)
{
  float v1; // s14
  float v2; // s15
  bool v3; // fzf
  bool v4; // fnf
  int v5; // r3
  int v7; // r2
  float v8; // s15
  int v9; // r0
  int v10; // r3
  int v11; // r0
  int v12; // r1

  v2 = *((float *)this + 141);
  v3 = v2 == 0.0;
  v4 = v2 < 0.0;
  v5 = *((_DWORD *)this + 97);
  if ( v5 > 0 )
    *((_DWORD *)this + 97) = v5 - 1;
  if ( !v4 && !v3 )
    v1 = 1.0;
  v7 = *((_DWORD *)this + 21);
  ++*((_DWORD *)this + 94);
  if ( !v4 && !v3 )
    *((float *)this + 141) = v2 - v1;
  v8 = *((float *)this + 95);
  if ( v8 < 2.0 )
    *((float *)this + 95) = v8 + 0.05;
  v9 = -858993459 * ((*((_DWORD *)this + 22) - v7) >> 2);
  if ( v9 )
  {
    v10 = 0;
    v11 = 20 * v9;
    do
    {
      ++*(_DWORD *)(v7 + v10);
      v10 += 20;
    }
    while ( v10 != v11 );
  }
  if ( !Minecraft::isCreativeMode(*((Minecraft **)this + 93)) )
    Gui::tickItemDrop(this, v12);
  return MobEffectsOverlay::tick((Gui *)((char *)this + 96));
}


// ===== _ZN3Gui14cubeSmoothStepEfff @ 0x17eff8 =====
float __fastcall Gui::cubeSmoothStep(Gui *this, float a2, float a3, float a4)
{
  return (float)(a2 * a2) * (float)(3.0 - (float)(a2 + a2));
}


// ===== _ZN3Gui12renderHeartsEv @ 0x17f018 =====
int __fastcall Gui::renderHearts(Gui *this)
{
  Mob *v2; // r0
  int v3; // r3
  Mob *v4; // r7
  unsigned int v5; // r2
  _BYTE *v6; // r1
  int v7; // r3
  int v8; // r0
  int v9; // r0
  int v10; // r6
  int result; // r0
  int v12; // r5
  int v13; // r7
  int v14; // r10
  int v15; // r8
  _BOOL4 v16; // r2
  int v17; // r9
  int v18; // r1
  int v19; // r9
  unsigned int *v20; // r3
  unsigned int v21; // r12
  unsigned int v22; // r1
  unsigned int v23; // r2
  int v24; // r12
  _BYTE *v25; // r0
  int v26; // r3
  int v27; // r1
  _BYTE *v28; // r10
  unsigned int v29; // r2
  unsigned int v30; // r3
  unsigned int v31; // r3
  _BYTE *v32; // r3
  int v33; // r3
  int v34; // r1
  int v35; // r2
  int v36; // r3
  int v37; // [sp+1Ch] [bp-A10h]
  ScreenRenderer *v38; // [sp+20h] [bp-A0Ch]
  int v39; // [sp+24h] [bp-A08h]
  int v40; // [sp+28h] [bp-A04h]
  int v41; // [sp+38h] [bp-9F4h]
  int v42; // [sp+3Ch] [bp-9F0h]
  int v43; // [sp+40h] [bp-9ECh]
  int v44; // [sp+48h] [bp-9E4h]
  int v45; // [sp+4Ch] [bp-9E0h]
  int v46; // [sp+50h] [bp-9DCh]
  int v47; // [sp+54h] [bp-9D8h]
  _BYTE v48[4]; // [sp+58h] [bp-9D4h] BYREF
  unsigned int v49; // [sp+5Ch] [bp-9D0h]
  _DWORD v50[397]; // [sp+3E4h] [bp-648h] BYREF
  unsigned int v51; // [sp+A18h] [bp-14h]

  v2 = (Mob *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 93) + 176))(*((_DWORD *)this + 93));
  v3 = *((_DWORD *)v2 + 54);
  v4 = v2;
  if ( v3 > 9 )
    v39 = ((char)v3 / 3) & 1;
  else
    v39 = 0;
  v5 = 312871 * *((_DWORD *)this + 94);
  v37 = *((_DWORD *)v2 + 91);
  v6 = v48;
  v43 = *((_DWORD *)v2 + 92);
  v7 = 1;
  v49 = v5;
  do
  {
    v6 += 4;
    v5 = v7 + 1812433253 * (v5 ^ (v5 >> 30));
    ++v7;
    *((_DWORD *)v6 + 1) = v5;
  }
  while ( v7 != 624 );
  v8 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 93) + 176))(*((_DWORD *)this + 93));
  v42 = (*(int (__fastcall **)(int))(*(_DWORD *)v8 + 488))(v8);
  v9 = (*(int (__fastcall **)(Mob *))(*(_DWORD *)v4 + 480))(v4);
  v10 = v37;
  if ( v9 >= v37 )
    v10 = v9;
  if ( Mob::hasEffect(v4, (MobEffect *)MobEffect::regeneration) )
    v41 = *((_DWORD *)this + 94) % (v10 + 5);
  else
    v41 = -1;
  result = Mob::hasEffect(v4, (MobEffect *)MobEffect::poison);
  if ( result )
  {
    v47 = 97;
    v44 = 88;
    v46 = 115;
    v45 = 106;
  }
  else
  {
    result = Mob::hasEffect(v4, (MobEffect *)MobEffect::wither);
    if ( result )
      v33 = 133;
    else
      v33 = 61;
    if ( result )
      v34 = 124;
    else
      v34 = 52;
    v47 = v33;
    if ( result )
      v35 = 151;
    else
      v35 = 79;
    if ( result )
      v36 = 142;
    else
      v36 = 70;
    v44 = v34;
    v46 = v35;
    v45 = v36;
  }
  if ( v10 % 2 == 1 )
    ++v10;
  v40 = v10 / 2;
  if ( v10 / 2 )
  {
    v38 = (Gui *)((char *)this + 4);
    v12 = 0;
    v13 = 1;
    v14 = 624;
    do
    {
      while ( 1 )
      {
        v16 = v12 <= 9 && v42 > 0;
        v17 = 2 * v12 / 20;
        v15 = 9 * v17 + 2;
        if ( v16 )
        {
          v18 = 8 * v12 + 86;
          if ( v42 > v13 )
          {
            ScreenRenderer::blit(v38, v18, 9 * v17 + 2, 34, COERCE_FLOAT(9), 9, 9, 0, 0, 0);
          }
          else if ( v42 == v13 )
          {
            ScreenRenderer::blit(v38, v18, 9 * v17 + 2, 25, COERCE_FLOAT(9), 9, 9, 0, 0, 0);
          }
          else if ( v42 < v13 )
          {
            ScreenRenderer::blit(v38, v18, 9 * v17 + 2, 16, COERCE_FLOAT(9), 9, 9, 0, 0, 0);
          }
        }
        v19 = 8 * (v12 - 10 * v17) + 2;
        if ( v37 <= 4 )
        {
          if ( v14 == 624 )
          {
            v20 = (unsigned int *)v48;
            v21 = v49;
            do
            {
              v22 = v20[2];
              ++v20;
              v23 = v22 & 0x7FFFFFFF | v21 & 0x80000000;
              v21 = v22;
              *v20 = v20[397] ^ (v23 >> 1) ^ Random::genrand_int32(void)::mag01[v22 & 1];
            }
            while ( v20 != v50 );
            v24 = v50[1];
            v25 = v48;
            v26 = 0;
            do
            {
              v27 = *((_DWORD *)v25 + 229);
              v28 = &v48[v26];
              v26 += 4;
              v29 = v27 & 0x7FFFFFFF | v24 & 0x80000000;
              v24 = v27;
              v25 += 4;
              *((_DWORD *)v25 + 227) = *((_DWORD *)v28 + 1) ^ (v29 >> 1) ^ Random::genrand_int32(void)::mag01[v27 & 1];
            }
            while ( v26 != 1584 );
            v14 = 1;
            v30 = v49;
            v51 = v50[170] ^ ((v49 & 0x7FFFFFFF | v51 & 0x80000000) >> 1) ^ Random::genrand_int32(void)::mag01[v49 & 1];
          }
          else
          {
            v32 = &v48[4 * v14++];
            v30 = *((_DWORD *)v32 + 1);
          }
          v31 = ((((v30 ^ (v30 >> 11)) << 7) & 0x9D2C5680 ^ v30 ^ (v30 >> 11)) << 15)
              & 0xEFC60000
              ^ ((v30 ^ (v30 >> 11)) << 7)
              & 0x9D2C5680
              ^ v30
              ^ (v30 >> 11);
          v15 = v15 + (((unsigned __int8)v31 ^ (unsigned __int8)(v31 >> 18)) & 1) - 1;
        }
        if ( v41 == v12 )
          v15 += 2;
        result = ScreenRenderer::blit(v38, v19, v15, 9 * v39 + 16, 0.0, 9, 9, 0, 0, 0);
        if ( v39 )
        {
          if ( v43 > v13 )
          {
            result = ScreenRenderer::blit(v38, v19, v15, v45, 0.0, 9, 9, 0, 0, 0);
          }
          else if ( v43 == v13 )
          {
            result = ScreenRenderer::blit(v38, v19, v15, v46, 0.0, 9, 9, 0, 0, 0);
          }
        }
        if ( v37 <= v13 )
          break;
        ++v12;
        v13 += 2;
        result = ScreenRenderer::blit(v38, v19, v15, v44, 0.0, 9, 9, 0, 0, 0);
        if ( v40 == v12 )
          return result;
      }
      if ( v37 == v13 )
        result = ScreenRenderer::blit(v38, v19, v15, v47, 0.0, 9, 9, 0, 0, 0);
      ++v12;
      v13 += 2;
    }
    while ( v40 != v12 );
  }
  return result;
}


// ===== _ZN3Gui13renderBubblesEv @ 0x17f404 =====
float __fastcall Gui::renderBubbles(Gui *this)
{
  int v2; // r0
  float result; // r0
  int v4; // r0
  int v5; // r10
  int v6; // r0
  int v7; // r9
  int v8; // r4
  ScreenRenderer *v9; // r8
  int v10; // r5
  int v11; // r1
  int v12; // r3

  v2 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 93) + 176))(*((_DWORD *)this + 93));
  result = COERCE_FLOAT((*(int (__fastcall **)(int, int))(*(_DWORD *)v2 + 152))(v2, Material::water));
  if ( result != 0.0 )
  {
    v4 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 93) + 176))(*((_DWORD *)this + 93));
    v5 = (int)ceilf((float)(*(_DWORD *)(v4 + 220) - 2) * 0.033333);
    v6 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 93) + 176))(*((_DWORD *)this + 93));
    result = ceilf((float)*(int *)(v6 + 220) * 0.033333);
    v7 = (int)result;
    if ( (int)result > 0 )
    {
      v8 = 0;
      v9 = (Gui *)((char *)this + 4);
      v10 = 2;
      do
      {
        v11 = v10;
        v12 = 25;
        if ( v5 > v8 )
          v12 = 16;
        ++v8;
        v10 += 8;
        result = COERCE_FLOAT(ScreenRenderer::blit(v9, v11, 12, v12, COERCE_FLOAT(18), 9, 9, 0, 0, 0));
      }
      while ( v8 != v7 );
    }
  }
  return result;
}


// ===== _ZN3Gui16onLevelGeneratedEv @ 0x17f4f4 =====
Level *__fastcall Gui::onLevelGenerated(Gui *this)
{
  Level *result; // r0
  int v2; // s15
  float v3; // s14

  result = *(Level **)(*((_DWORD *)this + 93) + 244);
  if ( result )
  {
    result = (Level *)Level::getSharedSpawnPos(result);
    v2 = -*((_DWORD *)result + 2);
    v3 = (float)-*(_DWORD *)result;
    flt_F5A868 = (float)-*((_DWORD *)result + 1);
    flt_F5A864 = v3;
    flt_F5A86C = (float)v2;
  }
  return result;
}


// ===== _ZN3Gui20renderSleepAnimationEii @ 0x17f540 =====
int __fastcall Gui::renderSleepAnimation(Gui *this, int a2, float a3)
{
  int v6; // r0
  int v7; // r0
  float v8; // s15
  _DWORD v10[5]; // [sp+8h] [bp-14h] BYREF

  v6 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 93) + 176))(*((_DWORD *)this + 93));
  v7 = (*(int (__fastcall **)(int))(*(_DWORD *)v6 + 772))(v6);
  v8 = (float)v7 * 0.01;
  if ( v8 > 1.0 )
    v8 = 1.0 - (float)((float)(v7 - 100) * 0.1);
  v10[0] = 1031831681;
  v10[1] = 1031831681;
  v10[2] = 1040220289;
  *(float *)&v10[3] = (float)(unsigned __int8)(int)(float)(v8 * 220.0) * 0.0039216;
  return ScreenRenderer::fill((Gui *)((char *)this + 4), 0, 0, a2, a3, (const Color *)v10);
}


// ===== _ZN3Gui26renderOnSelectItemNameTextEiP4Fonti @ 0x17f5f4 =====
float __fastcall Gui::renderOnSelectItemNameText(float this, int a2, Font *a3, int a4)
{
  float v4; // s16
  float *v5; // r4
  int v9; // r8
  int LineLength; // r0
  float v11; // s15
  int v12; // r9
  int v13; // r3
  _DWORD v14[5]; // [sp+8h] [bp-14h] BYREF

  v4 = 1.0;
  v5 = (float *)LODWORD(this);
  if ( *(float *)(LODWORD(this) + 380) < 1.0 )
  {
    v9 = LODWORD(this) + 76;
    LineLength = Font::getLineLength(a3, LODWORD(this) + 76);
    v11 = v5[95];
    v12 = LineLength;
    if ( v11 > 0.75 )
    {
      this = Gui::cubeSmoothStep((Gui *)v5, (float)(1.0 - v11) * 4.0, 0.0, 1.0);
      v13 = (int)(float)(this * 255.0);
      if ( !v13 )
        return this;
      v4 = (float)(unsigned __int8)v13 * 0.0039216;
    }
    *(float *)&v14[3] = v4;
    v14[0] = 1065353216;
    v14[1] = 1065353216;
    v14[2] = 1065353216;
    return COERCE_FLOAT(Font::drawShadow(a3, v9, (float)(a2 / 2 - v12 / 2), (float)(a4 - 22), v14));
  }
  return this;
}


// ===== _ZN3Gui18renderChatMessagesEiijbP4Font @ 0x17f6dc =====
int __fastcall Gui::renderChatMessages(int this, int a2, int a3, unsigned int a4, bool a5, Font *a6)
{
  int v6; // r5
  int v7; // r2
  int v8; // r6
  int v9; // r0
  int v10; // r9
  int v11; // r4
  int v12; // r3
  int v13; // r1
  int v14; // r2
  int v15; // r3
  int v16; // r11
  int v17; // r9
  int v18; // r4
  int v19; // r8
  Font *v20; // r0
  Font *v21; // r3
  int v22; // r2
  _DWORD *v23; // r0
  Font *v24; // r3
  int v25; // r8
  int v26; // r2
  int v27; // r3
  float v28; // s15
  Font *v29; // [sp+0h] [bp-54h]
  int v30; // [sp+4h] [bp-50h]
  Font *v31; // [sp+14h] [bp-40h] BYREF
  int v32; // [sp+1Ch] [bp-38h] BYREF
  int v33; // [sp+20h] [bp-34h] BYREF
  int v34; // [sp+24h] [bp-30h] BYREF
  int v35; // [sp+28h] [bp-2Ch] BYREF
  float v36[4]; // [sp+2Ch] [bp-28h] BYREF
  void *v37[2]; // [sp+3Ch] [bp-18h] BYREF
  int (__fastcall *v38)(void **, void **, int); // [sp+44h] [bp-10h]
  int (__fastcall *v39)(int ***, int, int); // [sp+48h] [bp-Ch]

  v6 = this;
  v31 = a6;
  if ( !a5 )
  {
    v7 = *(unsigned __int8 *)(this + 400);
    if ( !*(_BYTE *)(this + 400) )
    {
      v8 = *(_DWORD *)(this + 84);
      v9 = *(_DWORD *)(this + 88);
      v32 = v7;
      this = -858993459 * ((v9 - v8) >> 2);
      if ( this )
      {
        v10 = v7;
        v11 = v7;
        v12 = v8 + 20 * this;
        do
        {
          v13 = *(_DWORD *)(v12 - 20);
          ++v10;
          v14 = *(_DWORD *)(v12 - 16);
          v12 -= 20;
          if ( v13 < v14 )
            ++v11;
        }
        while ( v10 != this );
        v15 = v8;
        v34 = 0;
        v33 = 18;
        v16 = 0;
        v32 = v11;
        v17 = v10 - 1;
        v18 = 20 * this - 20;
        while ( 1 )
        {
          v25 = v15 + v18;
          v26 = *(_DWORD *)(v15 + v18);
          v27 = *(_DWORD *)(v15 + v18 + 4);
          if ( v26 >= v27 )
            goto LABEL_15;
          v28 = (float)(1.0 - (float)((float)v26 / (float)v27)) * 10.0;
          if ( v28 < 0.0 )
            v28 = 0.0;
          if ( v28 <= 1.0 )
          {
            v35 = (int)(float)((float)(v28 * v28) * 255.0);
            if ( v35 <= 0 )
              goto LABEL_15;
          }
          else
          {
            v35 = 255;
          }
          v19 = v25 + 16;
          v36[0] = Color::WHITE;
          v36[1] = flt_F9FB7C;
          v36[2] = flt_F9FB80;
          v36[3] = flt_F9FB84;
          v20 = v31;
          *((_BYTE *)v31 + 16) = 0;
          Font::resetFormat(v20, (const Color *)v36);
          if ( Font::hasFormattingCodes(v31, v19) )
          {
            v21 = v31;
            *((_BYTE *)v31 + 17) = 0;
          }
          else
          {
            v21 = v31;
          }
          v22 = *(_DWORD *)(v6 + 80);
          v29 = v21;
          v38 = 0;
          v30 = v22;
          v23 = (_DWORD *)operator new(0x1Cu);
          v23[5] = v36;
          *v23 = &v32;
          v23[1] = &v34;
          v23[2] = &v33;
          v38 = sub_160490;
          v23[3] = &v35;
          v23[4] = v6;
          v23[6] = &v31;
          v37[0] = v23;
          v39 = sub_15F418;
          this = Font::splitLinesInBox(v29, v19, v30, v37);
          if ( v38 )
            this = v38(v37, v37, 3);
          v24 = v31;
          *((_BYTE *)v31 + 16) = 1;
          *((_BYTE *)v24 + 17) = 1;
LABEL_15:
          v18 -= 20;
          if ( v16 == v17 )
            return this;
          v15 = *(_DWORD *)(v6 + 84);
          ++v16;
        }
      }
    }
  }
  return this;
}


// ===== _ZN3Gui15showPopupNoticeERKSs @ 0x17f8d0 =====
void __fastcall Gui::showPopupNotice(int a1, int a2)
{
  void *v3; // r0
  int *v4; // r4
  int *v5; // r5
  int v6; // r2
  int v7; // t1
  void *v8; // r0
  void *v9; // r0
  unsigned int *v10; // r2
  int v11; // r1
  unsigned int *v12; // r2
  int v13; // r3
  int v14; // [sp+8h] [bp+0h] BYREF
  void *v15; // [sp+Ch] [bp+4h] BYREF
  int *v16; // [sp+10h] [bp+8h]
  int v17; // [sp+14h] [bp+Ch]

  v15 = 0;
  v16 = 0;
  v17 = 0;
  I18n::get(&v14, a2, &v15);
  sub_3A9DD0(a1 + 76, &v14);
  v3 = (void *)(v14 - 12);
  if ( (int *)(v14 - 12) != &dword_FAFC38 )
  {
    v12 = (unsigned int *)(v14 - 4);
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
    __dmb(0xFu);
    if ( v13 <= 0 )
      operator delete(v3);
  }
  v4 = (int *)v15;
  v5 = v16;
  if ( v15 == v16 )
  {
    v9 = v15;
  }
  else
  {
    do
    {
      v7 = *v4++;
      v6 = v7;
      v8 = (void *)(v7 - 12);
      if ( (int *)(v7 - 12) != &dword_FAFC38 )
      {
        v10 = (unsigned int *)(v6 - 4);
        __dmb(0xFu);
        do
          v11 = __ldrex(v10);
        while ( __strex(v11 - 1, v10) );
        __dmb(0xFu);
        if ( v11 <= 0 )
          operator delete(v8);
      }
    }
    while ( v5 != v4 );
    v9 = v15;
  }
  if ( v9 )
    operator delete(v9);
  *(_DWORD *)(a1 + 380) = 0;
}


// ===== _ZN3Gui11handleClickEiii @ 0x17f988 =====
Gui *__fastcall Gui::handleClick(Gui *this, int a2, int a3, int a4)
{
  Gui *v4; // r4
  int SlotIdAt; // r5
  int v6; // r3
  int v7; // r1
  int v8; // r0
  Player *v9; // r0
  int v10; // [sp+0h] [bp-Ch] BYREF
  _DWORD v11[2]; // [sp+4h] [bp-8h] BYREF

  v4 = this;
  if ( a2 == 1 )
  {
    SlotIdAt = Gui::getSlotIdAt(this, a3, a4);
    this = (Gui *)(SlotIdAt + 1);
    if ( SlotIdAt != -1 )
    {
      if ( SlotIdAt == Gui::getNumSlots(v4) - 1 )
      {
        v6 = *((_DWORD *)v4 + 93);
        if ( *(_DWORD *)(v6 + 76) )
          v7 = 0;
        else
          v7 = 4;
        return (Gui *)ScreenChooser::setScreen(*(_DWORD *)(v6 + 252), v7);
      }
      else
      {
        v8 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v4 + 93) + 176))(*((_DWORD *)v4 + 93));
        Inventory::selectSlot(*(Inventory **)(v8 + 3256), SlotIdAt);
        v9 = (Player *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)v4 + 93) + 176))(*((_DWORD *)v4 + 93));
        this = (Gui *)Player::getSelectedItem(v9);
        if ( this )
        {
          ItemInstance::getName((ItemInstance *)v11);
          Gui::showPopupNotice((int)v4, (int)v11);
          return (Gui *)sub_3AA720(v11[0] - 12, &v10);
        }
      }
    }
  }
  return this;
}


// ===== _ZN3Gui19processLeftShoulderEi @ 0x17fa10 =====
void __fastcall Gui::processLeftShoulder(Gui *this, int a2)
{
  int v3; // r6
  int (*v4)(void); // r3
  int v5; // r0
  Player *v6; // r0
  void *v7; // r0
  Inventory *v8; // r6
  int NumSlots; // r0
  unsigned int *v10; // r3
  int v11; // r2
  int v12; // [sp+4h] [bp-4h] BYREF

  v3 = *(_DWORD *)(*(_DWORD *)((*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 93) + 176))(
                                 *((_DWORD *)this + 93),
                                 a2)
                             + 3256)
                 + 32)
     - 1;
  v4 = *(int (**)(void))(**((_DWORD **)this + 93) + 176);
  if ( v3 < 0 )
  {
    v8 = *(Inventory **)(v4() + 3256);
    NumSlots = Gui::getNumSlots(this);
    Inventory::selectSlot(v8, NumSlots - 1);
  }
  else
  {
    v5 = v4();
    Inventory::selectSlot(*(Inventory **)(v5 + 3256), v3);
  }
  v6 = (Player *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 93) + 176))(*((_DWORD *)this + 93));
  if ( Player::getSelectedItem(v6) )
  {
    ItemInstance::getName((ItemInstance *)&v12);
    Gui::showPopupNotice((int)this, (int)&v12);
    v7 = (void *)(v12 - 12);
    if ( (int *)(v12 - 12) != &dword_FAFC38 )
    {
      v10 = (unsigned int *)(v12 - 4);
      __dmb(0xFu);
      do
        v11 = __ldrex(v10);
      while ( __strex(v11 - 1, v10) );
      __dmb(0xFu);
      if ( v11 <= 0 )
        operator delete(v7);
    }
  }
}


// ===== _ZN3Gui20processRightShoulderEi @ 0x17fac0 =====
void __fastcall Gui::processRightShoulder(Gui *this, int a2)
{
  int v3; // r6
  int NumSlots; // r0
  int v5; // r6
  int (*v6)(void); // r3
  int v7; // r0
  Player *v8; // r0
  void *v9; // r0
  int v10; // r0
  unsigned int *v11; // r3
  int v12; // r2
  int v13; // [sp+4h] [bp-4h] BYREF

  v3 = *(_DWORD *)(*(_DWORD *)((*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 93) + 176))(
                                 *((_DWORD *)this + 93),
                                 a2)
                             + 3256)
                 + 32);
  NumSlots = Gui::getNumSlots(this);
  v5 = v3 + 1;
  v6 = *(int (**)(void))(**((_DWORD **)this + 93) + 176);
  if ( v5 < NumSlots )
  {
    v7 = v6();
    Inventory::selectSlot(*(Inventory **)(v7 + 3256), v5);
  }
  else
  {
    v10 = v6();
    Inventory::selectSlot(*(Inventory **)(v10 + 3256), 0);
  }
  v8 = (Player *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 93) + 176))(*((_DWORD *)this + 93));
  if ( Player::getSelectedItem(v8) )
  {
    ItemInstance::getName((ItemInstance *)&v13);
    Gui::showPopupNotice((int)this, (int)&v13);
    v9 = (void *)(v13 - 12);
    if ( (int *)(v13 - 12) != &dword_FAFC38 )
    {
      v11 = (unsigned int *)(v13 - 4);
      __dmb(0xFu);
      do
        v12 = __ldrex(v11);
      while ( __strex(v12 - 1, v11) );
      __dmb(0xFu);
      if ( v12 <= 0 )
        operator delete(v9);
    }
  }
}


// ===== _ZN3Gui16handleKeyPressedEi @ 0x17fb70 =====
void __fastcall Gui::handleKeyPressed(MinecraftClient **this, int a2)
{
  int v4; // r0
  int v5; // r4
  int v6; // r0

  if ( (*(int (__fastcall **)(_DWORD))(*(_DWORD *)*(this + 93) + 176))(*(this + 93)) )
  {
    if ( MinecraftClient::useController(*(this + 93)) )
    {
      if ( a2 == 102 )
      {
        Gui::processLeftShoulder((Gui *)this, 102);
        return;
      }
      if ( a2 == 103 )
      {
        Gui::processRightShoulder((Gui *)this, 103);
        return;
      }
      goto LABEL_5;
    }
    if ( a2 == 99 )
    {
      if ( *(int *)(*(_DWORD *)((*(int (__fastcall **)(_DWORD))(*(_DWORD *)*(this + 93) + 176))(*(this + 93)) + 3256)
                  + 32) > 0 )
      {
        v4 = (*(int (__fastcall **)(_DWORD))(*(_DWORD *)*(this + 93) + 176))(*(this + 93));
        --*(_DWORD *)(*(_DWORD *)(v4 + 3256) + 32);
      }
    }
    else
    {
      if ( a2 != 4 )
      {
LABEL_5:
        if ( a2 == 100 )
          ScreenChooser::setScreen(*((_DWORD *)*(this + 93) + 63), 4);
        return;
      }
      v5 = *(_DWORD *)(*(_DWORD *)((*(int (__fastcall **)(_DWORD))(*(_DWORD *)*(this + 93) + 176))(*(this + 93)) + 3256)
                     + 32);
      if ( v5 < Gui::getNumSlots((Gui *)this) - 2 )
      {
        v6 = (*(int (__fastcall **)(_DWORD))(*(_DWORD *)*(this + 93) + 176))(*(this + 93));
        ++*(_DWORD *)(*(_DWORD *)(v6 + 3256) + 32);
      }
    }
  }
}


// ===== _ZN3Gui17drawRectangleAreaER11TessellatorP13RectangleAreaiif @ 0x17fc34 =====
Tessellator *__fastcall Gui::drawRectangleArea(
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
    Tessellator::vertexUV(this, v9, v10, 0.0, v8, (float)(a5 * 0.0039062) + v7);
    Tessellator::vertexUV(v6, v11, v10, 0.0, v13, (float)(a5 * 0.0039062) + v7);
    Tessellator::vertexUV(v6, v11, v12, 0.0, v13, v7);
    return (Tessellator *)Tessellator::vertexUV(v6, v9, v12, 0.0, v8, v7);
  }
  return this;
}


// ===== _ZN3Gui17drawRectangleAreaER11TessellatorP13RectangleAreaiiff @ 0x17fd0c =====
Tessellator *__fastcall Gui::drawRectangleArea(
        Tessellator *this,
        Tessellator *a2,
        RectangleArea *a3,
        int a4,
        float a5,
        float a6,
        float a7)
{
  Tessellator *v7; // r4
  float v8; // s16
  float v9; // s17
  float v10; // s21
  float v11; // s19
  float v12; // s22
  float v13; // s20
  float v14; // s18

  v7 = this;
  if ( a2 )
  {
    v8 = (float)a4 * 0.0039062;
    v9 = (float)(int)a3 * 0.0039062;
    v10 = v9 + (float)(a5 * 0.0039062);
    v11 = Gui::InvGuiScale * *((float *)a2 + 1);
    v12 = Gui::InvGuiScale * *((float *)a2 + 4);
    v13 = Gui::InvGuiScale * *((float *)a2 + 2);
    v14 = Gui::InvGuiScale * *((float *)a2 + 3);
    Tessellator::vertexUV(this, v11, v12, 0.0, v9, v8 + (float)(a6 * 0.0039062));
    Tessellator::vertexUV(v7, v13, v12, 0.0, v10, v8 + (float)(a6 * 0.0039062));
    Tessellator::vertexUV(v7, v13, v14, 0.0, v10, v8);
    return (Tessellator *)Tessellator::vertexUV(v7, v11, v14, 0.0, v9, v8);
  }
  return this;
}


// ===== _ZN3Gui14toggleMuteChatEv @ 0x17fdf8 =====
int __fastcall Gui::toggleMuteChat(int this)
{
  *(_BYTE *)(this + 400) ^= 1u;
  return this;
}


// ===== _ZN3Gui10addMessageERKSsS1_i @ 0x186af8 =====
void __fastcall Gui::addMessage(int a1, _DWORD *a2, int a3, int a4)
{
  int i; // r4
  int v6; // r3
  void *v7; // r0
  int v8; // r3
  void *v9; // r0
  int v10; // r3
  void *v11; // r0
  void *v12; // r0
  void *v13; // r0
  _BYTE *v14; // r0
  int v15; // r7
  _DWORD *CommandParser; // r9
  _DWORD *v17; // r0
  int v18; // r3
  int *v19; // r1
  int *v20; // r0
  int *v21; // r0
  int *v22; // r0
  void *v23; // r0
  void *v24; // r0
  unsigned int *v25; // r2
  int v26; // r1
  int v27; // r2
  int v28; // r3
  int *v29; // r1
  unsigned int *v30; // r3
  int v31; // r2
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
  unsigned int *v44; // r3
  int v45; // r2
  unsigned int *v46; // r3
  int v47; // r2
  unsigned int *v48; // r1
  int v49; // r3
  int v50; // [sp+0h] [bp-3Ch] BYREF
  int v51; // [sp+8h] [bp-34h] BYREF
  int v52; // [sp+Ch] [bp-30h] BYREF
  int v53[2]; // [sp+10h] [bp-2Ch] BYREF
  _BYTE *v54; // [sp+18h] [bp-24h] BYREF
  int v55; // [sp+1Ch] [bp-20h] BYREF
  int v56; // [sp+20h] [bp-1Ch]
  int v57[2]; // [sp+24h] [bp-18h] BYREF
  int *v58; // [sp+2Ch] [bp-10h]
  int *v59; // [sp+30h] [bp-Ch]
  int *v60; // [sp+34h] [bp-8h]

  if ( *(_DWORD *)(*(_DWORD *)(a1 + 372) + 312) )
  {
    GuiMessage::GuiMessage(v53, a2, a3, a4);
    if ( Minecraft::isOnlineClient(*(Minecraft **)(a1 + 372)) || *v54 != 47 )
    {
      std::vector<GuiMessage>::insert(a1 + 84, *(char **)(a1 + 84), v53);
    }
    else
    {
      v15 = *(_DWORD *)(a1 + 84);
      sub_3AC20C(&v51, &byte_3DA938, &v50);
      CommandParser = (_DWORD *)Minecraft::getCommandParser(*(Minecraft **)(a1 + 372));
      sub_3AB8DC(&v52, &v55);
      v17 = ServerCommandParser::executeCommand(CommandParser, (int)&v54, (int)&v52);
      GuiMessage::GuiMessage(v57, &v51, (int)v17, 200);
      v18 = *(_DWORD *)(a1 + 88);
      if ( v18 != *(_DWORD *)(a1 + 92) && v15 == v18 )
      {
        if ( v15 )
        {
          v27 = v57[0];
          v28 = v57[1];
          *(_DWORD *)(v15 + 8) = v58;
          v29 = v59;
          *(_DWORD *)v15 = v27;
          *(_DWORD *)(v15 + 4) = v28;
          v58 = &dword_FAFC44;
          *(_DWORD *)(v15 + 12) = v29;
          v19 = &dword_FAFC44;
          v59 = &dword_FAFC44;
          *(_DWORD *)(v15 + 16) = v60;
          v60 = &dword_FAFC44;
        }
        else
        {
          v19 = v60;
        }
        *(_DWORD *)(a1 + 88) = v15 + 20;
      }
      else
      {
        std::vector<GuiMessage>::_M_insert_aux<GuiMessage>((char **)(a1 + 84), (char *)v15, v57);
        v19 = v60;
      }
      v20 = v19 - 3;
      if ( v19 - 3 != &dword_FAFC38 )
      {
        v48 = (unsigned int *)(v19 - 1);
        __dmb(0xFu);
        do
          v49 = __ldrex(v48);
        while ( __strex(v49 - 1, v48) );
        __dmb(0xFu);
        if ( v49 <= 0 )
          operator delete(v20);
      }
      v21 = v59 - 3;
      if ( v59 - 3 != &dword_FAFC38 )
      {
        v46 = (unsigned int *)(v59 - 1);
        __dmb(0xFu);
        do
          v47 = __ldrex(v46);
        while ( __strex(v47 - 1, v46) );
        __dmb(0xFu);
        if ( v47 <= 0 )
          operator delete(v21);
      }
      v22 = v58 - 3;
      if ( v58 - 3 != &dword_FAFC38 )
      {
        v44 = (unsigned int *)(v58 - 1);
        __dmb(0xFu);
        do
          v45 = __ldrex(v44);
        while ( __strex(v45 - 1, v44) );
        __dmb(0xFu);
        if ( v45 <= 0 )
          operator delete(v22);
      }
      v23 = (void *)(v52 - 12);
      if ( (int *)(v52 - 12) != &dword_FAFC38 )
      {
        v42 = (unsigned int *)(v52 - 4);
        __dmb(0xFu);
        do
          v43 = __ldrex(v42);
        while ( __strex(v43 - 1, v42) );
        __dmb(0xFu);
        if ( v43 <= 0 )
          operator delete(v23);
      }
      v24 = (void *)(v51 - 12);
      if ( (int *)(v51 - 12) != &dword_FAFC38 )
      {
        v25 = (unsigned int *)(v51 - 4);
        __dmb(0xFu);
        do
          v26 = __ldrex(v25);
        while ( __strex(v26 - 1, v25) );
        __dmb(0xFu);
        if ( v26 <= 0 )
          operator delete(v24);
      }
    }
    for ( i = *(_DWORD *)(a1 + 88);
          (unsigned int)(-858993459 * ((i - *(_DWORD *)(a1 + 84)) >> 2)) > 0x1E;
          i = *(_DWORD *)(a1 + 88) )
    {
      *(_DWORD *)(a1 + 88) = i - 20;
      v6 = *(_DWORD *)(i - 4);
      v7 = (void *)(v6 - 12);
      if ( (int *)(v6 - 12) != &dword_FAFC38 )
      {
        v34 = (unsigned int *)(v6 - 4);
        __dmb(0xFu);
        do
          v35 = __ldrex(v34);
        while ( __strex(v35 - 1, v34) );
        __dmb(0xFu);
        if ( v35 <= 0 )
          operator delete(v7);
      }
      v8 = *(_DWORD *)(i - 8);
      v9 = (void *)(v8 - 12);
      if ( (int *)(v8 - 12) != &dword_FAFC38 )
      {
        v32 = (unsigned int *)(v8 - 4);
        __dmb(0xFu);
        do
          v33 = __ldrex(v32);
        while ( __strex(v33 - 1, v32) );
        __dmb(0xFu);
        if ( v33 <= 0 )
          operator delete(v9);
      }
      v10 = *(_DWORD *)(i - 12);
      v11 = (void *)(v10 - 12);
      if ( (int *)(v10 - 12) != &dword_FAFC38 )
      {
        v30 = (unsigned int *)(v10 - 4);
        __dmb(0xFu);
        do
          v31 = __ldrex(v30);
        while ( __strex(v31 - 1, v30) );
        __dmb(0xFu);
        if ( v31 <= 0 )
          operator delete(v11);
      }
    }
    v12 = (void *)(v56 - 12);
    if ( (int *)(v56 - 12) != &dword_FAFC38 )
    {
      v40 = (unsigned int *)(v56 - 4);
      __dmb(0xFu);
      do
        v41 = __ldrex(v40);
      while ( __strex(v41 - 1, v40) );
      __dmb(0xFu);
      if ( v41 <= 0 )
        operator delete(v12);
    }
    v13 = (void *)(v55 - 12);
    if ( (int *)(v55 - 12) != &dword_FAFC38 )
    {
      v38 = (unsigned int *)(v55 - 4);
      __dmb(0xFu);
      do
        v39 = __ldrex(v38);
      while ( __strex(v39 - 1, v38) );
      __dmb(0xFu);
      if ( v39 <= 0 )
        operator delete(v13);
    }
    v14 = v54 - 12;
    if ( v54 - 12 != (_BYTE *)&dword_FAFC38 )
    {
      v36 = (unsigned int *)(v54 - 4);
      __dmb(0xFu);
      do
        v37 = __ldrex(v36);
      while ( __strex(v37 - 1, v36) );
      __dmb(0xFu);
      if ( v37 <= 0 )
        operator delete(v14);
    }
  }
}


// ===== _ZN3Gui20displayClientMessageERKSs @ 0x186e50 =====
void __fastcall Gui::displayClientMessage(int a1, int a2)
{
  void *v4; // r0
  unsigned int *v5; // r2
  int v6; // r3
  _BYTE v7[4]; // [sp+4h] [bp-Ch] BYREF
  int v8; // [sp+Ch] [bp-4h] BYREF

  sub_3AC20C(&v8, &byte_3DA938, v7);
  Gui::addMessage(a1, &v8, a2, 200);
  v4 = (void *)(v8 - 12);
  if ( (int *)(v8 - 12) != &dword_FAFC38 )
  {
    v5 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v4);
  }
  if ( *(_BYTE *)(a1 + 400) )
    *(_DWORD *)(a1 + 548) = 1065353216;
}


// ===== _ZN3Gui18displayChatMessageERKSsS1_ @ 0x186ec8 =====
void __fastcall Gui::displayChatMessage(int a1, _DWORD *a2, int a3)
{
  Gui::addMessage(a1, a2, a3, 200);
  if ( *(_BYTE *)(a1 + 400) )
    *(_DWORD *)(a1 + 548) = 1065353216;
}


// ===== _ZN3Gui25displayLocalizableMessageERKSsRKSt6vectorISsSaISsEE @ 0x186ee4 =====
void __fastcall Gui::displayLocalizableMessage(int a1, int a2, int a3)
{
  void *v6; // r0
  void *v7; // r0
  unsigned int *v8; // r2
  int v9; // r3
  unsigned int *v10; // r3
  int v11; // r2
  int v12; // [sp+0h] [bp-10h] BYREF
  int v13; // [sp+8h] [bp-8h] BYREF
  int v14; // [sp+Ch] [bp-4h] BYREF

  sub_3AC20C(&v14, &byte_3DA938, &v12);
  I18n::get(&v13, a2, a3);
  Gui::addMessage(a1, &v14, (int)&v13, 200);
  v6 = (void *)(v13 - 12);
  if ( (int *)(v13 - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v13 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v6);
  }
  v7 = (void *)(v14 - 12);
  if ( (int *)(v14 - 12) != &dword_FAFC38 )
  {
    v10 = (unsigned int *)(v14 - 4);
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 <= 0 )
      operator delete(v7);
  }
  if ( *(_BYTE *)(a1 + 400) )
    *(_DWORD *)(a1 + 548) = 1065353216;
}


// ===== _ZN3Gui9postErrorEi @ 0x186f9c =====
int *__fastcall Gui::postError(Gui *this, int a2)
{
  int *v3; // r3
  int *result; // r0
  int v5; // r2
  int v6; // r0
  int *v7; // r0
  unsigned int *v8; // r3
  int v9; // r2
  int v10; // [sp+34h] [bp-D8h] BYREF
  _BYTE v11[4]; // [sp+3Ch] [bp-D0h] BYREF
  _BYTE v12[4]; // [sp+40h] [bp-CCh] BYREF
  int v13; // [sp+44h] [bp-C8h] BYREF
  int v14; // [sp+48h] [bp-C4h] BYREF
  int (**v15)(); // [sp+4Ch] [bp-C0h] BYREF
  int v16; // [sp+50h] [bp-BCh]
  int (**v17)(); // [sp+54h] [bp-B8h] BYREF
  _DWORD v18[7]; // [sp+58h] [bp-B4h] BYREF
  _BYTE v19[4]; // [sp+74h] [bp-98h] BYREF
  int v20; // [sp+78h] [bp-94h]
  int *v21; // [sp+7Ch] [bp-90h]
  _DWORD v22[29]; // [sp+80h] [bp-8Ch] BYREF
  char v23; // [sp+F4h] [bp-18h]
  char v24; // [sp+F5h] [bp-17h]
  int v25; // [sp+F8h] [bp-14h]
  int v26; // [sp+FCh] [bp-10h]
  int v27; // [sp+100h] [bp-Ch]
  int v28; // [sp+104h] [bp-8h]

  v10 = a2;
  if ( (dword_F5A8C0 & 1) == 0 && _cxa_guard_acquire(&dword_F5A8C0) )
  {
    dword_F5A8B4 = (int)&dword_F5A8AC;
    dword_F5A8B8 = (int)&dword_F5A8AC;
    dword_F5A8AC = 0;
    dword_F5A8B0 = 0;
    dword_F5A8BC = 0;
    _cxa_guard_release(&dword_F5A8C0);
    sub_368904(&dword_F5A8A8, (void (*)(void *))std::set<int>::~set);
  }
  v3 = (int *)dword_F5A8B0;
  if ( !dword_F5A8B0 )
    goto LABEL_15;
  result = &dword_F5A8AC;
  do
  {
    v5 = v3[4];
    if ( v5 < v10 )
      v3 = (int *)v3[3];
    else
      result = v3;
    if ( v5 >= v10 )
      v3 = (int *)v3[2];
  }
  while ( v3 );
  if ( result == &dword_F5A8AC || result[4] > v10 )
  {
LABEL_15:
    std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_M_insert_unique<int const&>(
      (int)&v15,
      &dword_F5A8A8,
      &v10);
    sub_39B3B8(v22);
    v23 = 0;
    v22[28] = 0;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    v27 = 0;
    v28 = 0;
    v15 = off_48071C;
    v22[0] = off_480730;
    v16 = 0;
    sub_37E8AC((char *)&dword_34 + (_DWORD)&v15, 0);
    v17 = off_4806F4;
    v22[0] = off_480708;
    sub_37E8AC(v22, 0);
    v15 = off_4807AC;
    v22[0] = off_4807D4;
    v17 = off_4807C0;
    memset(&v18[1], 0, 24);
    v18[0] = off_47F718;
    sub_39CE7C(v19);
    v20 = 24;
    v18[0] = off_4805F0;
    v21 = &dword_FAFC44;
    sub_37E8AC(v22, v18);
    sub_380824(&v17, "Something went wrong! (errcode ", 31);
    v6 = sub_380FB0(&v17, v10);
    sub_380824(v6, ")\n", 2);
    sub_3AC20C(&v14, "error", v11);
    sub_39E324(&v13, v18);
    Gui::addMessage((int)this, &v14, (int)&v13, 200);
    sub_3AA720(v13 - 12, v12);
    sub_3AA720(v14 - 12, &v13);
    v7 = v21 - 3;
    v17 = off_4807C0;
    v15 = off_4807AC;
    v22[0] = off_4807D4;
    v18[0] = off_4805F0;
    if ( v21 - 3 != &dword_FAFC38 )
    {
      v8 = (unsigned int *)(v21 - 1);
      __dmb(0xFu);
      do
        v9 = __ldrex(v8);
      while ( __strex(v9 - 1, v8) );
      __dmb(0xFu);
      if ( v9 <= 0 )
        operator delete(v7);
    }
    v18[0] = off_47F718;
    sub_37DD28(v19);
    v17 = off_4806F4;
    v15 = off_48071C;
    v22[0] = off_47FDD0;
    v16 = 0;
    return (int *)sub_39B6CC(v22);
  }
  return result;
}


// ===== _ZN3Gui23renderProgressIndicatorEbiif @ 0x1918c0 =====
void __fastcall Gui::renderProgressIndicator(Gui *this, int a2, int a3, int a4, float a5)
{
  Player *v9; // r0
  int SelectedItem; // r0
  int v11; // r6
  _BOOL4 v12; // r10
  Player *v13; // r0
  bool v14; // r6
  int v15; // r7
  char *v16; // r0
  float v17; // s16
  int v18; // r3
  float v19; // s13
  float v20; // s14
  float v21; // s17
  int v22; // r3
  int v23; // r2
  float v24; // s17
  float v25; // s18
  int v26; // r3
  float v27; // s16
  unsigned int *v28; // r3
  int v29; // r2
  _BYTE v30[4]; // [sp+18h] [bp-18h] BYREF
  _BYTE v31[4]; // [sp+1Ch] [bp-14h] BYREF
  float *v32; // [sp+20h] [bp-10h]
  float v33; // [sp+24h] [bp-Ch] BYREF
  float v34; // [sp+28h] [bp-8h]
  float v35; // [sp+2Ch] [bp-4h]

  v9 = (Player *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 93) + 176))(*((_DWORD *)this + 93));
  SelectedItem = Player::getSelectedItem(v9);
  if ( SelectedItem )
  {
    v11 = *(_DWORD *)(SelectedItem + 4);
    v12 = v11 == Item::bow;
    v13 = (Player *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 93) + 176))(*((_DWORD *)this + 93));
    v14 = v11 == *(_DWORD *)(Player::getItemInUse(v13) + 4);
  }
  else
  {
    v12 = 0;
    v14 = 0;
  }
  if ( !a2 || *(_BYTE *)(MinecraftClient::getOptions(*((MinecraftClient **)this + 93)) + 273) || v12 && v14 )
  {
    v15 = *(_DWORD *)(*((_DWORD *)this + 93) + 308);
    sub_3AC20C(&v33, "gui/icons.png", v30);
    Textures::bindTexture(v15, (const void **)&v33, 0, 1);
    v16 = (char *)(LODWORD(v33) - 12);
    if ( (int *)(LODWORD(v33) - 12) != &dword_FAFC38 )
    {
      v28 = (unsigned int *)(LODWORD(v33) - 4);
      __dmb(0xFu);
      do
        v29 = __ldrex(v28);
      while ( __strex(v29 - 1, v28) );
      __dmb(0xFu);
      if ( v29 <= 0 )
        operator delete(v16);
    }
    ScreenRenderer::blit(
      (Gui *)((char *)this + 4),
      a3 / 2 - 8,
      a4 / 2 - 8,
      0,
      0.0,
      16,
      16,
      0,
      0,
      (Gui *)((char *)this + 592));
  }
  else if ( !v12 )
  {
    v17 = 0.0;
    MatrixStack::push((MatrixStack *)v31);
    v18 = *(_DWORD *)(*((_DWORD *)this + 93) + 320);
    v19 = *(float *)(v18 + 8);
    v20 = *(float *)(v18 + 4);
    v35 = 0.0;
    v33 = Gui::InvGuiScale * v20;
    v21 = Gui::InvGuiScale * 3.5;
    v34 = Gui::InvGuiScale * v19;
    Matrix::translate(v32, &v33);
    v33 = v21;
    v34 = v21;
    v35 = v21;
    Matrix::scale(v32, &v33);
    v22 = *((_DWORD *)this + 93);
    v23 = *(_DWORD *)(v22 + 320);
    v24 = *(float *)(*(_DWORD *)(v22 + 224) + 8);
    if ( *(float *)(v23 + 12) >= 0.0 )
      v17 = *(float *)(v23 + 12);
    if ( v17 > 1.0 )
      v17 = 1.0;
    if ( !Mesh::isValid((Gui *)((char *)this + 424)) )
      Gui::_buildFeedbackCircle(this);
    if ( v24 <= 0.0 )
    {
      v26 = *((_DWORD *)this + 93);
      if ( *(float *)(*(_DWORD *)(v26 + 320) + 12) > 0.0 )
      {
        if ( *(_DWORD *)(*(_DWORD *)(v26 + 244) + 2680) == 2 )
        {
          v27 = v17 * 0.4;
          glColor = 1065353216;
          dword_F9FA9C = 1065353216;
          dword_F9FAA0 = 1065353216;
          if ( v27 > 0.4 )
            v27 = 0.4;
          flt_F9FAA4 = v27;
        }
        else
        {
          glColor = 1065353216;
          dword_F9FA9C = 1065353216;
          dword_F9FAA0 = 1065353216;
          flt_F9FAA4 = v17 * 0.8;
        }
        Mesh::render((Gui *)((char *)this + 424), (Gui *)((char *)this + 580), 0, 0);
      }
    }
    else
    {
      v25 = *(float *)(*(_DWORD *)(*((_DWORD *)this + 93) + 224) + 4);
      glColor = 1065353216;
      dword_F9FA9C = 1065353216;
      dword_F9FAA0 = 1065353216;
      flt_F9FAA4 = v17 * 0.8;
      Mesh::render((Gui *)((char *)this + 424), (Gui *)((char *)this + 580), 0, 0);
      v35 = 1.0;
      v33 = (float)((float)(v25 + (float)(a5 * (float)(v24 - v25))) * 0.5) + 0.5;
      v34 = v33;
      Matrix::scale(v32, &v33);
      Mesh::render((Gui *)((char *)this + 464), (Gui *)((char *)this + 580), 0, 0);
    }
    MatrixStack::Ref::~Ref((MatrixStack::Ref *)v31);
  }
}


// ===== _ZN3Gui13renderToolBarEff @ 0x191ba8 =====
void __fastcall Gui::renderToolBar(Gui *this, float a2, float a3)
{
  int *v3; // r3
  int v6; // r5
  int v7; // s21
  char *v8; // r0
  int v9; // s20
  int NumSlots; // r5
  float v11; // s17
  int v12; // r0
  float v13; // s15
  int v14; // r2
  int v15; // r7
  double v16; // r0
  float v17; // s16
  int v18; // r7
  float v19; // s16
  int v20; // r1
  int v21; // r3
  int v22; // r7
  char *v23; // r0
  ItemRenderer *v24; // r0
  float v25; // s16
  int v26; // r10
  ItemRenderer *v27; // r11
  int v28; // r0
  int v29; // r1
  const ItemInstance *v30; // r0
  float v31; // r2
  float v32; // s16
  int i; // r6
  int v34; // r0
  const ItemInstance *v35; // r2
  int v36; // r0
  int v37; // r3
  float v38; // s14
  unsigned int *v39; // r3
  int v40; // r2
  unsigned int *v41; // r3
  int v42; // r2
  int v43; // [sp+1Ch] [bp-48h]
  int v44; // [sp+20h] [bp-44h]
  _DWORD *v45; // [sp+24h] [bp-40h]
  _BYTE v47[4]; // [sp+3Ch] [bp-28h] BYREF
  int v48; // [sp+40h] [bp-24h] BYREF
  int v49; // [sp+44h] [bp-20h] BYREF
  _BYTE v50[4]; // [sp+48h] [bp-1Ch] BYREF
  float *v51; // [sp+4Ch] [bp-18h]
  float v52; // [sp+50h] [bp-14h] BYREF
  float v53; // [sp+54h] [bp-10h]
  float v54; // [sp+58h] [bp-Ch]
  float v55; // [sp+5Ch] [bp-8h]

  v3 = (int *)*((_DWORD *)this + 93);
  v6 = v3[77];
  v7 = (int)(float)((float)v3[71] * Gui::InvGuiScale);
  v44 = (int)(float)((float)v3[72] * Gui::InvGuiScale);
  sub_3AC20C(&v52, "gui/gui.png", &v49);
  Textures::bindTexture(v6, (const void **)&v52, 0, 1);
  v8 = (char *)(LODWORD(v52) - 12);
  v9 = v44 - 19;
  if ( (int *)(LODWORD(v52) - 12) != &dword_FAFC38 )
  {
    v41 = (unsigned int *)(LODWORD(v52) - 4);
    __dmb(0xFu);
    do
      v42 = __ldrex(v41);
    while ( __strex(v42 - 1, v41) );
    __dmb(0xFu);
    if ( v42 <= 0 )
      operator delete(v8);
  }
  v45 = *(_DWORD **)((*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 93) + 176))(*((_DWORD *)this + 93)) + 3256);
  if ( MinecraftClient::useController(*((MinecraftClient **)this + 93)) )
    NumSlots = Gui::getNumSlots(this);
  else
    NumSlots = Gui::getNumSlots(this) - 1;
  Gui::getSlotPos(this, 0, &v48, &v49);
  v11 = (float)v48 + 4.0;
  v12 = Gui::getNumSlots(this);
  flt_F9FAA4 = a3;
  glColor = 1.0;
  dword_F9FA9C = 1.0;
  dword_F9FAA0 = 1.0;
  v43 = 20 * v12;
  ScreenRenderer::blit((Gui *)((char *)this + 4), v48, v49, 0, 0.0, 20 * v12, 22, 0, 0, (Gui *)((char *)this + 52));
  ScreenRenderer::blit((Gui *)((char *)this + 4), v48 + v43, v49, 180, 0.0, 2, 22, 0, 0, (Gui *)((char *)this + 52));
  if ( *((int *)this + 139) >= 0 && (*(int (__fastcall **)(_DWORD *))(*v45 + 8))(v45) )
  {
    v13 = *((float *)this + 138);
    v14 = *((_DWORD *)this + 139);
    v53 = 1.0;
    v52 = 0.0;
    v54 = 0.0;
    v55 = 0.50196;
    if ( v13 >= 3.0 )
    {
      dword_F9FA9C = 1.0;
      glColor = 0;
      dword_F9FAA0 = 0;
      flt_F9FAA4 = a3;
    }
    ScreenRenderer::fill(
      (Gui *)((char *)this + 4),
      v48 + 3 + 20 * v14,
      v44 - 3 - (int)(float)((float)(a2 + v13) * 0.425),
      v48 + 3 + 20 * v14 + 16,
      COERCE_FLOAT(v44 - 3),
      (const Color *)&v52);
  }
  ScreenRenderer::blit((Gui *)((char *)this + 4), v48 - 1 + 20 * v45[8], v49 - 1, 0, COERCE_FLOAT(22), 24, 22, 0, 0, 0);
  v15 = *((_DWORD *)this + 101);
  glColor = LODWORD(Color::WHITE);
  dword_F9FA9C = LODWORD(flt_F9FB7C);
  dword_F9FAA0 = LODWORD(flt_F9FB80);
  flt_F9FAA4 = flt_F9FB84;
  if ( v15 >= 0 )
  {
    LODWORD(v16) = getTimeS();
    v17 = v16 - *((double *)this + 51);
    if ( v17 <= 0.2 )
    {
      v37 = -10 * Gui::getNumSlots(this) + v7 / 2 + 20 * *((_DWORD *)this + 101);
      v38 = Mth::_sin[(unsigned __int16)(int)(float)((float)((float)(10430.0 * 62.8) * v17) + 16384.0)];
      v52 = 1.0;
      v53 = 1.0;
      v54 = 1.0;
      v55 = (float)(unsigned __int8)(int)(float)(81.0 - (float)(v38 * 80.0)) * 0.0039216;
      ScreenRenderer::fill((Gui *)((char *)this + 4), v37 + 2, v9, v37 + 18, COERCE_FLOAT(v44 - 3), (const Color *)&v52);
    }
    else
    {
      *((_DWORD *)this + 101) = -1;
    }
  }
  glColor = LODWORD(Color::WHITE);
  dword_F9FA9C = LODWORD(flt_F9FB7C);
  dword_F9FAA0 = LODWORD(flt_F9FB80);
  flt_F9FAA4 = flt_F9FB84;
  if ( NumSlots > 0 )
  {
    v18 = 0;
    v19 = v11;
    do
    {
      v20 = v18++;
      Gui::renderSlot(this, v20, (int)v19, v44 - 20, a2);
      v19 = v19 + 20.0;
    }
    while ( v18 != NumSlots );
  }
  v21 = *((_DWORD *)this + 93);
  *((_BYTE *)this + 401) = 0;
  v22 = *(_DWORD *)(v21 + 308);
  sub_3AC20C(&v52, "gui/gui.png", v47);
  Textures::bindTexture(v22, (const void **)&v52, 0, 1);
  v23 = (char *)(LODWORD(v52) - 12);
  if ( (int *)(LODWORD(v52) - 12) != &dword_FAFC38 )
  {
    v39 = (unsigned int *)(LODWORD(v52) - 4);
    __dmb(0xFu);
    do
      v40 = __ldrex(v39);
    while ( __strex(v40 - 1, v39) );
    __dmb(0xFu);
    if ( v40 <= 0 )
      operator delete(v23);
  }
  if ( !MinecraftClient::useController(*((MinecraftClient **)this + 93)) )
  {
    v36 = Gui::getNumSlots(this);
    ScreenRenderer::blit(
      (Gui *)((char *)this + 4),
      10 * v36 + v7 / 2 - 16,
      v44 - 13,
      228,
      COERCE_FLOAT(248),
      14,
      4,
      28,
      8,
      0);
  }
  Tessellator::begin((Tessellator *)Tessellator::instance, 0);
  v24 = (ItemRenderer *)Tessellator::voidBeginAndEndCalls((Tessellator *)Tessellator::instance, 1);
  v25 = v11 - 1.0;
  if ( NumSlots > 0 )
  {
    v26 = 0;
    do
    {
      v27 = (ItemRenderer *)ItemRenderer::singleton(v24);
      v28 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 93) + 176))(*((_DWORD *)this + 93));
      v29 = v26++;
      v30 = (const ItemInstance *)(*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(v28 + 3256) + 8))(
                                    *(_DWORD *)(v28 + 3256),
                                    v29);
      v31 = v25;
      v25 = v25 + 20.0;
      v24 = (ItemRenderer *)ItemRenderer::renderGuiItemDecorations(v27, v30, v31, (float)v9);
    }
    while ( v26 != NumSlots );
  }
  Tessellator::voidBeginAndEndCalls((Tessellator *)Tessellator::instance, 0);
  Tessellator::draw((Tessellator *)Tessellator::instance, (Gui *)((char *)this + 28));
  MatrixStack::push((MatrixStack *)v50);
  v54 = 1.0;
  v52 = Gui::InvGuiScale + Gui::InvGuiScale;
  v53 = Gui::InvGuiScale + Gui::InvGuiScale;
  Matrix::scale(v51, &v52);
  v32 = Gui::GuiScale;
  if ( (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*((_DWORD *)this + 93) + 224) + 68))(*(_DWORD *)(*((_DWORD *)this + 93) + 224))
    && NumSlots > 0 )
  {
    for ( i = 0; i != NumSlots; ++i )
    {
      v34 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 93) + 176))(*((_DWORD *)this + 93));
      v35 = (const ItemInstance *)(*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(v34 + 3256) + 8))(
                                    *(_DWORD *)(v34 + 3256),
                                    i);
      if ( v35 && *(_BYTE *)v35 )
        Gui::renderSlotText(
          this,
          v35,
          COERCE_INT(v11 * (float)(v32 * 0.5)),
          (float)((float)v9 * (float)(v32 * 0.5)) + 1.0,
          1,
          1,
          0);
      v11 = v11 + 20.0;
    }
  }
  MatrixStack::Ref::~Ref((MatrixStack::Ref *)v50);
}


// ===== _ZN3Gui6renderEfbii @ 0x192178 =====
float __fastcall Gui::render(Gui *this, float a2, bool a3, int a4, int a5)
{
  float result; // r0
  _DWORD *v8; // r3
  Font *v9; // r8
  int v10; // r0
  int *v11; // r3
  int v12; // r6
  float v13; // s20
  float v14; // s21
  int v15; // r11
  int v16; // r10
  int v17; // r3
  int v18; // r6
  int (__fastcall *v19)(int); // r12
  int v20; // r0
  float v21; // s15
  int v22; // r3
  float v23; // s12
  float v24; // s14
  float v25; // s13
  float v26; // s11
  int v27; // r3
  float v28; // s15
  float v29; // s15
  int v30; // r6
  char *v31; // r0
  int v32; // r7
  int LineLength; // s23
  int v34; // r7
  unsigned int *v35; // r2
  int v36; // r3
  int v37; // [sp+Ch] [bp-30h]
  int v38; // [sp+14h] [bp-28h]
  _BYTE v39[4]; // [sp+18h] [bp-24h] BYREF
  _BYTE v40[4]; // [sp+1Ch] [bp-20h] BYREF
  _BYTE v41[4]; // [sp+20h] [bp-1Ch] BYREF
  int v42; // [sp+24h] [bp-18h] BYREF
  const void *v43[5]; // [sp+28h] [bp-14h] BYREF

  result = *((float *)this + 93);
  if ( *(_DWORD *)(LODWORD(result) + 244) )
  {
    result = COERCE_FLOAT(
               (*(int (__fastcall **)(float, _DWORD, bool))(*(_DWORD *)LODWORD(result) + 176))(
                 COERCE_FLOAT(LODWORD(result)),
                 LODWORD(a2),
                 a3));
    if ( result != 0.0 )
    {
      v8 = (_DWORD *)*((_DWORD *)this + 93);
      v9 = (Font *)v8[78];
      v10 = (*(int (__fastcall **)(_DWORD *))(*v8 + 64))(v8);
      v11 = (int *)*((_DWORD *)this + 93);
      v12 = v10;
      v13 = (float)v11[71] * Gui::InvGuiScale;
      v14 = (float)v11[72] * Gui::InvGuiScale;
      v15 = (int)v13;
      v16 = (int)v14;
      if ( *(_BYTE *)(MinecraftClient::getOptions((MinecraftClient *)v11) + 26) )
      {
        v27 = *((_DWORD *)this + 93);
        v28 = *(float *)(*(_DWORD *)(v27 + 328) + 28) * 0.016667;
        if ( v28 < 0.0 )
          v28 = 0.0;
        if ( v28 > 1.0 )
          v28 = 1.0;
        v29 = COERCE_FLOAT(LevelRenderer::getAmbientBrightness(*(LevelRenderer **)(v27 + 292))) + (float)(v28 * 0.7);
        if ( v29 > 1.0 )
          v29 = 1.0;
        flt_F5A940 = flt_F5A940 + (float)((float)(v29 - flt_F5A940) * 0.95);
        Gui::renderVignette(this, 1.0 - flt_F5A940, (int)v13, (int)v14);
      }
      v17 = *((_DWORD *)this + 93);
      if ( !*(_DWORD *)(v17 + 76) )
      {
        Gui::renderProgressIndicator(this, v12, (int)v13, (int)v14, a2);
        v17 = *((_DWORD *)this + 93);
      }
      v18 = *(_DWORD *)(v17 + 224);
      v19 = *(int (__fastcall **)(int))(*(_DWORD *)v18 + 44);
      glColor = LODWORD(Color::WHITE);
      dword_F9FA9C = LODWORD(flt_F9FB7C);
      dword_F9FAA0 = LODWORD(flt_F9FB80);
      flt_F9FAA4 = flt_F9FB84;
      if ( v19(v18) )
      {
        v30 = *(_DWORD *)(*((_DWORD *)this + 93) + 308);
        sub_3AC20C(v43, "gui/icons.png", v41);
        Textures::bindTexture(v30, v43, 0, 1);
        v31 = (char *)v43[0] - 12;
        if ( (char *)v43[0] - 12 != (char *)&dword_FAFC38 )
        {
          v35 = (unsigned int *)((char *)v43[0] - 4);
          __dmb(0xFu);
          do
            v36 = __ldrex(v35);
          while ( __strex(v36 - 1, v35) );
          __dmb(0xFu);
          if ( v36 <= 0 )
            operator delete(v31);
        }
        Tessellator::begin((Tessellator *)Tessellator::instance, 0);
        Tessellator::voidBeginAndEndCalls((Tessellator *)Tessellator::instance, 1);
        Gui::renderHearts(this);
        Gui::renderBubbles(this);
        Tessellator::voidBeginAndEndCalls((Tessellator *)Tessellator::instance, 0);
        Tessellator::draw((Tessellator *)Tessellator::instance, (Gui *)((char *)this + 4));
      }
      MobEffectsOverlay::render((Gui *)((char *)this + 96), a2);
      v20 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 93) + 176))(*((_DWORD *)this + 93));
      if ( (*(int (__fastcall **)(int))(*(_DWORD *)v20 + 772))(v20) > 0 )
        Gui::renderSleepAnimation(this, (int)v13, COERCE_FLOAT((int)v14));
      if ( !*(_DWORD *)(*((_DWORD *)this + 93) + 76) )
      {
        Gui::renderToolBar(this, a2, 0.65);
        v32 = *((_DWORD *)this + 144);
        sub_3AC20C(v43, "Place/Use", v41);
        ControllerButtonRenderer::renderTriggerButton(v32, (int)((double)v15 * 0.01), (int)((double)v16 * 0.92), 5, v43);
        sub_3AA720((char *)v43[0] - 12, &v42);
        v38 = *((_DWORD *)this + 144);
        sub_3AC20C(&v42, "Place/Use", v39);
        LineLength = Font::getLineLength(v9, &v42);
        sub_3AC20C(v43, "Mine", v40);
        ControllerButtonRenderer::renderTriggerButton(
          v38,
          (int)((double)LineLength + (double)v15 * 0.05),
          (int)((double)v16 * 0.92),
          6,
          v43);
        sub_3AA720((char *)v43[0] - 12, v41);
        sub_3AA720(v42 - 12, v43);
        v37 = *((_DWORD *)this + 144);
        sub_3AC20C(&v42, "Inventory", v39);
        v34 = (int)((double)v15 * 0.95) - Font::getLineLength(v9, &v42);
        sub_3AC20C(v43, "Inventory", v40);
        ControllerButtonRenderer::renderControllerButtons(v37, v34, (int)((double)v16 * 0.93), 3, v43);
        sub_3AA720((char *)v43[0] - 12, v41);
        sub_3AA720(v42 - 12, v43);
      }
      v21 = *((float *)this + 141);
      if ( v21 > 0.0 )
      {
        v22 = *((_DWORD *)this + 93);
        v23 = *((float *)this + 142);
        v24 = v21 * 0.05;
        v25 = (float)*(int *)(v22 + 284) / Gui::GuiScale;
        v26 = (float)(*(_DWORD *)(v22 + 288) / 2) / Gui::GuiScale;
        v43[0] = COERCE_CONST_VOID_(1.0);
        v43[1] = COERCE_CONST_VOID_(1.0);
        v43[2] = COERCE_CONST_VOID_(1.0);
        if ( (float)(v21 * 0.05) > 1.0 )
          v24 = 1.0;
        *(float *)&v43[3] = v24 * 0.85;
        Font::drawShadow(v9, (char *)this + 560, (float)(v25 - v23) * 0.5, v26 + 20.0, v43);
      }
      result = COERCE_FLOAT(Gui::renderChatMessages((int)this, (int)v13, (int)v14, 0xAu, *((_BYTE *)this + 572), v9));
      if ( !*(_DWORD *)(*((_DWORD *)this + 93) + 76) )
        return Gui::renderOnSelectItemNameText(*(float *)&this, (int)v13, v9, v16 - 19);
    }
  }
  return result;
}


// ===== _ZN3Gui20renderInteractButtonERKSsff @ 0x192640 =====
int __fastcall Gui::renderInteractButton(int a1, int a2, float a3, float a4)
{
  int v7; // r6
  char *v9; // r0
  int LineLength; // r0
  float v11; // s17
  float v12; // s19
  float v13; // s20
  float v14; // s19
  int v15; // r7
  int v16; // r5
  float v17; // r0
  float v18; // s12
  unsigned int *v20; // r3
  int v21; // r2
  float v22; // [sp+8h] [bp-28h] BYREF
  _DWORD v23[4]; // [sp+Ch] [bp-24h] BYREF
  int v24; // [sp+1Ch] [bp-14h] BYREF
  float v25; // [sp+20h] [bp-10h]
  float v26; // [sp+24h] [bp-Ch]
  float v27; // [sp+28h] [bp-8h]
  float v28; // [sp+2Ch] [bp-4h]

  v7 = *(_DWORD *)(*(_DWORD *)(a1 + 372) + 308);
  sub_3AC20C(&v24, "gui/gui.png", &v22);
  Textures::bindTexture(v7, (const void **)&v24, 0, 1);
  v9 = (char *)(v24 - 12);
  if ( (int *)(v24 - 12) != &dword_FAFC38 )
  {
    v20 = (unsigned int *)(v24 - 4);
    __dmb(0xFu);
    do
      v21 = __ldrex(v20);
    while ( __strex(v21 - 1, v20) );
    __dmb(0xFu);
    if ( v21 <= 0 )
      operator delete(v9);
  }
  Tessellator::begin((Tessellator *)Tessellator::instance, 0);
  v24 = 1065353216;
  v25 = 1.0;
  v27 = 0.7;
  v26 = 1.0;
  Tessellator::color((Tessellator *)Tessellator::instance, (const Color *)&v24);
  LineLength = Font::getLineLength(*(_DWORD *)(*(_DWORD *)(a1 + 372) + 312), a2);
  v11 = Gui::GuiScale;
  if ( LineLength > 39 )
    v12 = 10.0;
  else
    v12 = 50.0;
  v13 = (float)LineLength;
  if ( LineLength > 39 )
    v12 = v13 + v12;
  RectangleArea::RectangleArea((RectangleArea *)&v24);
  v14 = v12 * v11;
  v25 = a3 - (float)(v14 * 0.5);
  v27 = a4 - (float)(Gui::GuiScale * 10.0);
  v26 = v25 + v14;
  v28 = a4 + (float)(Gui::GuiScale * 10.0);
  Gui::drawRectangleArea((Tessellator *)Tessellator::instance, (Tessellator *)&v24, 0, 164, 118.0, 20.0, v22);
  Tessellator::draw((Tessellator *)Tessellator::instance, (const MaterialPtr *)(a1 + 40));
  v15 = Font::height(*(_DWORD *)(*(_DWORD *)(a1 + 372) + 312), a2, 1000);
  v16 = *(_DWORD *)(*(_DWORD *)(a1 + 372) + 312);
  v17 = COERCE_FLOAT(RectangleArea::centerX((RectangleArea *)&v24));
  v18 = (float)*(int *)(*(_DWORD *)(a1 + 372) + 288);
  v23[0] = 1065353216;
  v23[1] = 1065353216;
  v23[2] = 1065353216;
  v23[3] = 1061997774;
  return Font::draw(
           v16,
           a2,
           (float)(v17 - (float)((float)(v11 * 0.5) * v13)) * Gui::InvGuiScale,
           (float)((float)(v18 * Gui::InvGuiScale) - (float)((float)v15 * 0.5)) - 32.0,
           v23);
}


// ===== _ZN3GuiD2Ev @ 0x195604 =====
// Alternative name is '_ZN3GuiD1Ev'
void __fastcall Gui::~Gui(Gui *this)
{
  int v2; // r0
  int v3; // r0
  int v4; // r3
  void *v5; // r0
  int v6; // r3
  void *v7; // r0
  int v8; // r3
  int v9; // r2
  int v10; // r11
  int v11; // r10
  int v12; // r8
  int v13; // r4
  int v14; // r5
  int v15; // r1
  void *v16; // r0
  int v17; // r1
  void *v18; // r0
  int v19; // r1
  void *v20; // r0
  int v21; // r3
  void *v22; // r0
  unsigned int *v23; // r1
  int v24; // r9
  unsigned int *v25; // r9
  int v26; // r5
  unsigned int *v27; // r1
  int v28; // r9
  unsigned int *v29; // r3
  int v30; // r2
  unsigned int *v31; // r3
  int v32; // r2
  unsigned int *v33; // r3
  int v34; // r2
  int v35; // [sp+18h] [bp-14h]
  int v36; // [sp+18h] [bp-14h]
  int v37; // [sp+18h] [bp-14h]
  int v38; // [sp+1Ch] [bp-10h]
  int v39; // [sp+1Ch] [bp-10h]
  int v40; // [sp+1Ch] [bp-10h]

  v2 = *((_DWORD *)this + 104);
  *(_DWORD *)this = &off_428230;
  *((_DWORD *)this + 16) = &off_428248;
  *((_DWORD *)this + 17) = &off_42825C;
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  MaterialPtr::~MaterialPtr((Gui *)((char *)this + 592));
  MaterialPtr::~MaterialPtr((Gui *)((char *)this + 580));
  v3 = *((_DWORD *)this + 144);
  if ( v3 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 4))(v3);
  v4 = *((_DWORD *)this + 140);
  *((_DWORD *)this + 144) = 0;
  v5 = (void *)(v4 - 12);
  if ( (int *)(v4 - 12) != &dword_FAFC38 )
  {
    v31 = (unsigned int *)(v4 - 4);
    __dmb(0xFu);
    do
      v32 = __ldrex(v31);
    while ( __strex(v32 - 1, v31) );
    __dmb(0xFu);
    if ( v32 <= 0 )
      operator delete(v5);
  }
  Mesh::~Mesh((Gui *)((char *)this + 504));
  Mesh::~Mesh((Gui *)((char *)this + 464));
  Mesh::~Mesh((Gui *)((char *)this + 424));
  v6 = *((_DWORD *)this + 96);
  v7 = (void *)(v6 - 12);
  if ( (int *)(v6 - 12) != &dword_FAFC38 )
  {
    v29 = (unsigned int *)(v6 - 4);
    __dmb(0xFu);
    do
      v30 = __ldrex(v29);
    while ( __strex(v30 - 1, v29) );
    __dmb(0xFu);
    if ( v30 <= 0 )
      operator delete(v7);
  }
  MobEffectsOverlay::~MobEffectsOverlay((Gui *)((char *)this + 96));
  v8 = *((_DWORD *)this + 21);
  v9 = *((_DWORD *)this + 22);
  if ( v8 == v9 )
  {
    v20 = (void *)*((_DWORD *)this + 21);
  }
  else
  {
    v10 = v8 + 16;
    v11 = v8 + 12;
    v12 = v8 + 8;
    v13 = *((_DWORD *)this + 21);
    do
    {
      v14 = v13 - v8;
      v15 = *(_DWORD *)(v13 - v8 + v10);
      v16 = (void *)(v15 - 12);
      if ( (int *)(v15 - 12) != &dword_FAFC38 )
      {
        v23 = (unsigned int *)(v15 - 4);
        __dmb(0xFu);
        do
          v24 = __ldrex(v23);
        while ( __strex(v24 - 1, v23) );
        __dmb(0xFu);
        if ( v24 <= 0 )
        {
          v35 = v9;
          v38 = v8;
          operator delete(v16);
          v8 = v38;
          v9 = v35;
        }
      }
      v17 = *(_DWORD *)(v14 + v11);
      v18 = (void *)(v17 - 12);
      if ( (int *)(v17 - 12) != &dword_FAFC38 )
      {
        v27 = (unsigned int *)(v17 - 4);
        __dmb(0xFu);
        do
          v28 = __ldrex(v27);
        while ( __strex(v28 - 1, v27) );
        __dmb(0xFu);
        if ( v28 <= 0 )
        {
          v37 = v9;
          v40 = v8;
          operator delete(v18);
          v8 = v40;
          v9 = v37;
        }
      }
      v19 = *(_DWORD *)(v14 + v12);
      if ( (int *)(v19 - 12) != &dword_FAFC38 )
      {
        v25 = (unsigned int *)(v19 - 4);
        __dmb(0xFu);
        do
          v26 = __ldrex(v25);
        while ( __strex(v26 - 1, v25) );
        __dmb(0xFu);
        if ( v26 <= 0 )
        {
          v36 = v9;
          v39 = v8;
          operator delete((void *)(v19 - 12));
          v8 = v39;
          v9 = v36;
        }
      }
      v13 += 20;
    }
    while ( v9 != v13 );
    v20 = (void *)*((_DWORD *)this + 21);
  }
  if ( v20 )
    operator delete(v20);
  v21 = *((_DWORD *)this + 19);
  v22 = (void *)(v21 - 12);
  if ( (int *)(v21 - 12) != &dword_FAFC38 )
  {
    v33 = (unsigned int *)(v21 - 4);
    __dmb(0xFu);
    do
      v34 = __ldrex(v33);
    while ( __strex(v34 - 1, v33) );
    __dmb(0xFu);
    if ( v34 <= 0 )
      operator delete(v22);
  }
  AppPlatformListener::~AppPlatformListener((Gui *)((char *)this + 68));
  *((_DWORD *)this + 16) = &off_4278D0;
  GuiComponent::~GuiComponent(this);
}


// ===== _ZN3GuiD0Ev @ 0x19584c =====
void __fastcall Gui::~Gui(Gui *this)
{
  Gui::~Gui(this);
  operator delete(this);
}


// ===== DATA _ZN3Gui9DropTicksE @ 0x3da79c =====
// hex: 000020420000003f0000803e040800000000000001000000ffffffff00000000
// ===== DATA _ZTV3Gui @ 0x428228 =====
// hex: 0000000000000000055619004d58190089e71700d5ea1700c0ffffff00000000
// ===== DATA _ZN3Gui8GuiScaleE_ptr @ 0x4817d8 =====
// hex: c0a9f500088942003cc9f90034c9f9004ccdf90090caf900c4cbf90020894200
// ===== DATA _ZTV3Gui_ptr @ 0x481988 =====
// hex: 2882420000aaf500044048008c57fa007827fa005427fa005027fa00fc27fa00
// ===== DATA _ZN3Gui11InvGuiScaleE_ptr @ 0x481990 =====
// hex: 044048008c57fa007827fa005427fa005027fa00fc27fa00c08d4200e8f9f900
// ===== DATA _ZN3Gui11InvGuiScaleE @ 0x484004 =====
// hex: abaaaa3e00000000dfb0089998adf500ffffffff000000000000000000000000
// ===== DATA _ZN3Gui8GuiScaleE @ 0xf5a9c0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
