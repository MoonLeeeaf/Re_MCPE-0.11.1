// ===== _ZN8ItemPane8onSelectEib @ 0x1c6440 =====
int __fastcall ItemPane::onSelect(ItemPane *this, int a2, int a3)
{
  if ( a3 )
    (*(void (__fastcall **)(_DWORD, ItemPane *, int))(**((_DWORD **)this + 167) + 8))(*((_DWORD *)this + 167), this, a2);
  return a3;
}


// ===== _ZN8ItemPaneD2Ev @ 0x1c7de4 =====
// Alternative name is '_ZN8ItemPaneD1Ev'
void __fastcall ItemPane::~ItemPane(ItemPane *this)
{
  int v2; // r0
  int v3; // r0
  void *v4; // r0
  void *v5; // r0

  v2 = *((_DWORD *)this + 170);
  *(_DWORD *)this = &off_4335F0;
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  v3 = *((_DWORD *)this + 171);
  if ( v3 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 4))(v3);
  v4 = (void *)*((_DWORD *)this + 129);
  *(_DWORD *)this = &off_4422C8;
  if ( v4 )
    operator delete(v4);
  v5 = (void *)*((_DWORD *)this + 59);
  if ( v5 )
    operator delete(v5);
  *((_DWORD *)this + 54) = &off_438830;
  *((_DWORD *)this + 49) = &off_438830;
  GuiElement::~GuiElement(this);
}


// ===== _ZN8ItemPaneD0Ev @ 0x1c7e50 =====
void __fastcall ItemPane::~ItemPane(ItemPane *this)
{
  ItemPane::~ItemPane(this);
  operator delete(this);
}


// ===== _ZN8ItemPaneC2EP17IItemPaneCallbackP8TexturesRK12IntRectangleiiib @ 0x1dfbe4 =====
// Alternative name is '_ZN8ItemPaneC1EP17IItemPaneCallbackP8TexturesRK12IntRectangleiiib'
int __fastcall ItemPane::ItemPane(int a1, int a2, int a3, int a4, int a5, int a6, int a7, char a8)
{
  int v11; // r0
  int v12; // r1
  int v13; // r5
  float v14; // s13
  float v15; // s14
  char *v16; // r0
  int v17; // r0
  int v18; // r0
  float v19; // r1
  void *v20; // r0
  int v22; // r3
  unsigned int *v23; // r3
  int v24; // r2
  unsigned int *v25; // r3
  int v26; // r2
  _BYTE v28[4]; // [sp+18h] [bp-2Ch] BYREF
  int v29; // [sp+20h] [bp-24h] BYREF
  int v30; // [sp+24h] [bp-20h]
  int v31; // [sp+28h] [bp-1Ch]
  int v32; // [sp+2Ch] [bp-18h]
  char *v33; // [sp+30h] [bp-14h] BYREF
  int v34; // [sp+34h] [bp-10h]
  int v35; // [sp+38h] [bp-Ch]
  int v36; // [sp+3Ch] [bp-8h]

  if ( a8 )
  {
    v11 = *(_DWORD *)(a4 + 8);
    v12 = 513;
    v13 = 1;
    v29 = 0;
    v30 = 0;
    v31 = v11;
    v32 = 22;
  }
  else
  {
    v22 = *(_DWORD *)(a4 + 12);
    v29 = 0;
    v13 = a5;
    v30 = 0;
    v12 = 514;
    v32 = v22;
    v31 = 32;
  }
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  ScrollingPane::ScrollingPane(a1, v12, a4, (int)&v29, v13, a5, Gui::GuiScale, (int)&v33);
  v14 = *(float *)(a1 + 204);
  v15 = *(float *)(a1 + 200);
  *(_DWORD *)(a1 + 680) = 0;
  *(_DWORD *)(a1 + 684) = 0;
  *(_DWORD *)(a1 + 708) = 1051372203;
  *(_DWORD *)(a1 + 668) = a2;
  *(_DWORD *)(a1 + 688) = 1064366322;
  *(_DWORD *)(a1 + 692) = 1064366322;
  *(_DWORD *)a1 = &off_4335F0;
  *(_DWORD *)(a1 + 696) = 1064366322;
  *(_DWORD *)(a1 + 664) = a3;
  *(_DWORD *)(a1 + 704) = 1053214408;
  *(_DWORD *)(a1 + 712) = 1051766961;
  *(_DWORD *)(a1 + 716) = 1061208258;
  *(float *)(a1 + 200) = v15 - 4.0;
  *(_DWORD *)(a1 + 208) = 0;
  *(_DWORD *)(a1 + 672) = a7;
  *(_BYTE *)(a1 + 676) = a8;
  *(_DWORD *)(a1 + 700) = 1065353216;
  *(float *)(a1 + 204) = v14 + 4.0;
  *(float *)(a1 + 212) = (float)a6;
  sub_3AC20C(&v33, "gui/spritesheet.png", v28);
  NinePatchFactory::NinePatchFactory(&v29, a3, (const void **)&v33);
  v16 = v33 - 12;
  if ( v33 - 12 != (char *)&dword_FAFC38 )
  {
    v23 = (unsigned int *)(v33 - 4);
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 - 1, v23) );
    __dmb(0xFu);
    if ( v24 <= 0 )
      operator delete(v16);
  }
  v33 = (char *)&dword_14;
  v34 = 32;
  v35 = 8;
  v36 = 8;
  v17 = NinePatchFactory::createSymmetrical(&v29, (int *)&v33, 2, 2, 1107296256, 1107296256);
  v34 = 32;
  v33 = (char *)&dword_1C;
  v35 = 8;
  v36 = 8;
  *(_DWORD *)(a1 + 680) = v17;
  v18 = NinePatchFactory::createSymmetrical(&v29, (int *)&v33, 2, 2, 1107296256, 1107296256);
  v19 = (float)*(int *)(a4 + 8) + 4.0;
  *(_DWORD *)(a1 + 684) = v18;
  NinePatchLayer::setSize(*(float **)(a1 + 680), v19, 22.0);
  NinePatchLayer::setSize(*(float **)(a1 + 684), (float)*(int *)(a4 + 8) + 4.0, 22.0);
  v20 = (void *)(v30 - 12);
  if ( (int *)(v30 - 12) != &dword_FAFC38 )
  {
    v25 = (unsigned int *)(v30 - 4);
    __dmb(0xFu);
    do
      v26 = __ldrex(v25);
    while ( __strex(v26 - 1, v25) );
    __dmb(0xFu);
    if ( v26 <= 0 )
      operator delete(v20);
  }
  return a1;
}


// ===== _ZN8ItemPane22setControllerDirectionEN10Controller14StickDirectionE @ 0x1dfe34 =====
_DWORD *__fastcall ItemPane::setControllerDirection(_DWORD *result, int a2)
{
  _DWORD *v3; // r5
  int v4; // r4
  int v5; // r1
  int v6; // r6

  v3 = result;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v5 = result[134];
      v6 = v5 - 1;
      if ( v5 - 1 < 0 )
      {
        ScrollingPane::onNavigate((ScrollingPane *)result, result[29] - 1);
        return (_DWORD *)(*(int (__fastcall **)(_DWORD *, int, int))(*v3 + 108))(v3, v3[29] - 1, a2);
      }
      else
      {
        ScrollingPane::onNavigate((ScrollingPane *)result, v5 - 1);
        return (_DWORD *)(*(int (__fastcall **)(_DWORD *, int, int))(*v3 + 108))(v3, v6, a2);
      }
    }
    else if ( a2 == 3 )
    {
      v4 = result[134] + 1;
      if ( v4 < result[29] )
      {
        ScrollingPane::onNavigate((ScrollingPane *)result, result[134] + 1);
        return (_DWORD *)(*(int (__fastcall **)(_DWORD *, int, int))(*v3 + 108))(v3, v4, 1);
      }
      else
      {
        ScrollingPane::onNavigate((ScrollingPane *)result, 0);
        return (_DWORD *)(*(int (__fastcall **)(_DWORD *, _DWORD, int))(*v3 + 108))(v3, 0, 1);
      }
    }
  }
  return result;
}


// ===== _ZN8ItemPane13drawScrollBarER9ScrollBar @ 0x1dfeb0 =====
int __fastcall ItemPane::drawScrollBar(int result, float *a2)
{
  float v2; // s15
  float v3; // s14
  float v4; // s12
  float v5; // s11
  float v6; // r2
  _DWORD v7[5]; // [sp+8h] [bp-14h] BYREF

  v2 = a2[4];
  if ( v2 > 0.0 )
  {
    v3 = *a2;
    v4 = a2[2];
    v5 = a2[3];
    v6 = a2[1];
    v7[0] = 1065353216;
    v7[1] = 1065353216;
    v7[2] = 1065353216;
    *(float *)&v7[3] = (float)(unsigned __int8)(int)(float)(v2 * 255.0) * 0.0039216;
    return ScreenRenderer::fill(
             (ScreenRenderer *)(result + 4),
             v3 + 2.0,
             v6,
             (float)(v3 + v4) + 2.0,
             v6 + v5,
             (const Color *)v7);
  }
  return result;
}


// ===== _ZN8ItemPane11renderBatchERSt6vectorIN13ScrollingPane8GridItemESaIS2_EEfff @ 0x1f6434 =====
_DWORD *__fastcall ItemPane::renderBatch(int a1, int *a2)
{
  _DWORD *result; // r0
  _DWORD *v5; // r10
  float v6; // s15
  float v7; // r1
  int v8; // r3
  int v9; // r6
  unsigned int v10; // r8
  int v11; // r11
  float v12; // s15
  NinePatchLayer *v13; // r7
  float v14; // r10
  float v15; // r1
  float v16; // r0
  void *v17; // r0
  int v18; // r3
  int v19; // r6
  unsigned int v20; // r7
  int v21; // r2
  int v22; // r8
  ItemRenderer *v23; // r0
  ItemRenderer *v24; // r11
  float v25; // r9
  float v26; // r1
  float v27; // r0
  int v28; // r3
  int v29; // r6
  unsigned int v30; // r11
  float v31; // r1
  float v32; // r0
  float v33; // r1
  float v34; // r0
  char *v35; // r0
  int v36; // r8
  int v37; // r7
  float v38; // s16
  float v39; // r1
  float v40; // r0
  int v41; // r7
  float v42; // r1
  float v43; // r1
  float v44; // r3
  void *v45; // r0
  int v46; // r2
  int v47; // r3
  unsigned int *v48; // r3
  int v49; // r2
  unsigned int *v50; // r3
  int v51; // r2
  unsigned int *v52; // r3
  int v53; // r2
  Textures *v54; // [sp+18h] [bp-5Ch]
  Textures *v55; // [sp+18h] [bp-5Ch]
  Textures *v56; // [sp+18h] [bp-5Ch]
  ItemInstance *v57; // [sp+1Ch] [bp-58h]
  float v58; // [sp+1Ch] [bp-58h]
  float v59; // [sp+1Ch] [bp-58h]
  float v60; // [sp+1Ch] [bp-58h]
  float v61; // [sp+1Ch] [bp-58h]
  _DWORD *v62; // [sp+28h] [bp-4Ch]
  int v63; // [sp+2Ch] [bp-48h]
  _BYTE v64[4]; // [sp+48h] [bp-2Ch] BYREF
  _BYTE v65[4]; // [sp+4Ch] [bp-28h] BYREF
  _DWORD v66[4]; // [sp+50h] [bp-24h] BYREF
  RenderMaterialGroup *v67[5]; // [sp+60h] [bp-14h] BYREF

  result = (_DWORD *)(*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(a1 + 668) + 12))(*(_DWORD *)(a1 + 668), a1);
  v5 = result;
  if ( *result != result[1] )
  {
    v6 = *(float *)(a1 + 140);
    EnableScissorTest::EnableScissorTest(
      (EnableScissorTest *)v64,
      (int)(float)((float)*(int *)(a1 + 148) * v6),
      *(_DWORD *)(a1 + 672) - (int)(float)((float)(*(_DWORD *)(a1 + 160) + *(_DWORD *)(a1 + 152)) * v6),
      (int)(float)((float)*(int *)(a1 + 156) * v6),
      (int)(float)((float)*(int *)(a1 + 160) * v6));
    Tessellator::begin((Tessellator *)Tessellator::instance, 0);
    Tessellator::voidBeginAndEndCalls((Tessellator *)Tessellator::instance, 1);
    v8 = *a2;
    if ( -1431655765 * ((a2[1] - *a2) >> 3) )
    {
      v9 = 0;
      v10 = 0;
      v62 = v5;
      do
      {
        v11 = v8 + v9;
        v12 = *(float *)(v8 + v9 + 12);
        ++v10;
        v9 += 24;
        v13 = *(NinePatchLayer **)(a1 + 680);
        if ( *(_BYTE *)(v11 + 20) )
          v13 = *(NinePatchLayer **)(a1 + 684);
        v14 = Gui::floorAlignToScreenPixel(COERCE_GUI_(v12 - 1.0), v7);
        v16 = Gui::floorAlignToScreenPixel(*(Gui **)(v11 + 16), v15);
        NinePatchLayer::draw(v13, (Tessellator *)Tessellator::instance, v14, v16);
        v8 = *a2;
        v7 = -3.0316e-13;
      }
      while ( v10 < -1431655765 * ((a2[1] - *a2) >> 3) );
      v5 = v62;
    }
    sub_3AC20C(v66, "ui_textured", v65);
    RenderMaterialGroup::getMaterial((int)v67, (int)&RenderMaterialGroup::common, (int)v66);
    Tessellator::voidBeginAndEndCalls((Tessellator *)Tessellator::instance, 0);
    Tessellator::draw((Tessellator *)Tessellator::instance, (const MaterialPtr *)v67);
    MaterialPtr::~MaterialPtr(v67);
    v17 = (void *)(v66[0] - 12);
    if ( (int *)(v66[0] - 12) != &dword_FAFC38 )
    {
      v52 = (unsigned int *)(v66[0] - 4);
      __dmb(0xFu);
      do
        v53 = __ldrex(v52);
      while ( __strex(v53 - 1, v52) );
      __dmb(0xFu);
      if ( v53 <= 0 )
        operator delete(v17);
    }
    v18 = *a2;
    if ( -1431655765 * ((a2[1] - *a2) >> 3) )
    {
      v19 = 0;
      v20 = 0;
      do
      {
        v21 = *(_DWORD *)(v18 + v19);
        v22 = v18 + v19;
        ++v20;
        v19 += 24;
        v57 = *(ItemInstance **)(*v5 + 4 * v21);
        v23 = (ItemRenderer *)ItemRenderer::singleton((ItemRenderer *)v17);
        v54 = *(Textures **)(a1 + 664);
        v24 = v23;
        v25 = Gui::floorAlignToScreenPixel(
                COERCE_GUI_((float)(*(float *)(v22 + 12) + -16.0) + (float)*(int *)(a1 + 188)),
                *(float *)&v54);
        v27 = Gui::floorAlignToScreenPixel(COERCE_GUI_(*(float *)(v22 + 16) + 2.0), v26);
        v17 = (void *)ItemRenderer::renderGuiItemNew(v24, v54, v57, 0, v25, v27, 1.0, 1.0, 1.0);
        v18 = *a2;
      }
      while ( v20 < -1431655765 * ((a2[1] - *a2) >> 3) );
    }
    Tessellator::begin((Tessellator *)Tessellator::instance, 0);
    Tessellator::voidBeginAndEndCalls((Tessellator *)Tessellator::instance, 1);
    v28 = *a2;
    if ( -1431655765 * ((a2[1] - *a2) >> 3) )
    {
      v29 = 0;
      v63 = a1 + 704;
      v30 = 0;
      do
      {
        v36 = v28 + v29;
        v37 = *(_DWORD *)(*v5 + 4 * *(_DWORD *)(v28 + v29));
        Util::toString((Util *)v67, *(_DWORD *)(v37 + 32));
        v38 = *(float *)(v36 + 12) - 1.0;
        v56 = *(Textures **)(a1 + 660);
        if ( *(_BYTE *)(v37 + 48) )
        {
          v58 = Gui::floorAlignToScreenPixel(COERCE_GUI_(v38 + 5.0), *(float *)&v56);
          v32 = Gui::floorAlignToScreenPixel(COERCE_GUI_(*(float *)(v36 + 16) + 6.0), v31);
          Font::drawShadow(v56, v37 + 20, LODWORD(v58), LODWORD(v32), a1 + 688);
          Tessellator::scale2d((Tessellator *)Tessellator::instance, 0.6667, 0.6667);
          v55 = *(Textures **)(a1 + 660);
          v59 = Gui::floorAlignToScreenPixel(
                  COERCE_GUI_(
                    (float)((float)((float)*(int *)(a1 + 188) + v38) - (float)(unsigned int)(4 * *((_DWORD *)v67[0] - 3)))
                  * 1.5),
                  *(float *)&v55);
          v34 = Gui::floorAlignToScreenPixel(
                  COERCE_GUI_((float)((float)(*(float *)(v36 + 16) + -8.0) + (float)*(int *)(a1 + 192)) * 1.5),
                  v33);
          Font::drawShadow(v55, v67, LODWORD(v59), LODWORD(v34), a1 + 688);
        }
        else
        {
          v60 = Gui::floorAlignToScreenPixel(COERCE_GUI_(v38 + 5.0), *(float *)(a1 + 660));
          v40 = Gui::floorAlignToScreenPixel(COERCE_GUI_(*(float *)(v36 + 16) + 7.0), v39);
          Font::drawShadow(v56, v37 + 20, LODWORD(v60), LODWORD(v40), v63);
          Tessellator::scale2d((Tessellator *)Tessellator::instance, 0.6667, 0.6667);
          v41 = *(_DWORD *)(a1 + 660);
          v61 = Gui::floorAlignToScreenPixel(
                  COERCE_GUI_(
                    (float)((float)((float)*(int *)(a1 + 188) + v38) - (float)(unsigned int)(4 * *((_DWORD *)v67[0] - 3)))
                  * 1.5),
                  v42);
          v44 = Gui::floorAlignToScreenPixel(
                  COERCE_GUI_((float)((float)(*(float *)(v36 + 16) + -8.0) + (float)*(int *)(a1 + 192)) * 1.5),
                  v43);
          Font::draw(v41, v67, LODWORD(v61), LODWORD(v44), v63);
        }
        Tessellator::resetScale((Tessellator *)Tessellator::instance);
        v35 = (char *)v67[0] - 12;
        if ( (int *)v67[0] - 3 != &dword_FAFC38 )
        {
          v48 = (unsigned int *)((char *)v67[0] - 4);
          __dmb(0xFu);
          do
            v49 = __ldrex(v48);
          while ( __strex(v49 - 1, v48) );
          __dmb(0xFu);
          if ( v49 <= 0 )
            operator delete(v35);
        }
        v28 = *a2;
        ++v30;
        v29 += 24;
      }
      while ( v30 < -1431655765 * ((a2[1] - *a2) >> 3) );
    }
    sub_3AC20C(v66, "ui_texture_and_color", v65);
    RenderMaterialGroup::getMaterial((int)v67, (int)&RenderMaterialGroup::common, (int)v66);
    Tessellator::voidBeginAndEndCalls((Tessellator *)Tessellator::instance, 0);
    Tessellator::draw((Tessellator *)Tessellator::instance, (const MaterialPtr *)v67);
    MaterialPtr::~MaterialPtr(v67);
    v45 = (void *)(v66[0] - 12);
    if ( (int *)(v66[0] - 12) != &dword_FAFC38 )
    {
      v50 = (unsigned int *)(v66[0] - 4);
      __dmb(0xFu);
      do
        v51 = __ldrex(v50);
      while ( __strex(v51 - 1, v50) );
      __dmb(0xFu);
      if ( v51 <= 0 )
        operator delete(v45);
    }
    v46 = *(unsigned __int8 *)(a1 + 676);
    memset(v66, 0, 12);
    memset(v67, 0, 12);
    v66[3] = 1049135241;
    v67[3] = (RenderMaterialGroup *)1060879292;
    if ( v46 )
    {
      ScreenRenderer::fillGradient(
        (ScreenRenderer *)(a1 + 4),
        *(_DWORD *)(a1 + 148),
        *(_DWORD *)(a1 + 152),
        *(_DWORD *)(a1 + 156) + *(_DWORD *)(a1 + 148),
        *(_DWORD *)(a1 + 152) + 40,
        (const Color *)v66,
        (const Color *)&Color::NIL);
      ScreenRenderer::fillGradient(
        (ScreenRenderer *)(a1 + 4),
        *(_DWORD *)(a1 + 148),
        *(_DWORD *)(a1 + 152) + *(_DWORD *)(a1 + 160) - 40,
        *(_DWORD *)(a1 + 156) + *(_DWORD *)(a1 + 148),
        *(_DWORD *)(a1 + 152) + *(_DWORD *)(a1 + 160),
        (const Color *)&Color::NIL,
        (const Color *)v66);
    }
    else
    {
      ScreenRenderer::fillHorizontalGradient(
        (ScreenRenderer *)(a1 + 4),
        *(_DWORD *)(a1 + 148),
        *(_DWORD *)(a1 + 152),
        *(_DWORD *)(a1 + 148) + 28,
        *(_DWORD *)(a1 + 160) + *(_DWORD *)(a1 + 152),
        (const Color *)v67,
        (const Color *)&Color::NIL);
      v47 = *(_DWORD *)(a1 + 156) + *(_DWORD *)(a1 + 148);
      ScreenRenderer::fillHorizontalGradient(
        (ScreenRenderer *)(a1 + 4),
        v47 - 28,
        *(_DWORD *)(a1 + 152),
        v47,
        *(_DWORD *)(a1 + 152) + *(_DWORD *)(a1 + 160),
        (const Color *)&Color::NIL,
        (const Color *)v67);
    }
    EnableScissorTest::~EnableScissorTest((EnableScissorTest *)v64);
    ItemPane::drawScrollBar(a1, (float *)(a1 + 568));
    return (_DWORD *)ItemPane::drawScrollBar(a1, (float *)(a1 + 544));
  }
  return result;
}


// ===== DATA _ZTV8ItemPane @ 0x4335e8 =====
// hex: 0000000000000000e57d1c00517e1c0071c81500f993190075c8150079c81500
// ===== DATA _ZTV8ItemPane_ptr @ 0x482140 =====
// hex: e8354300e8d14200f4d8f90054d9f9005cc9f90008d9f900bcd9f900081f4300
