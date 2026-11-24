// ===== _ZN21PackedScrollContainerD2Ev @ 0x2b26a4 =====
// Alternative name is '_ZN21PackedScrollContainerD1Ev'
void __fastcall PackedScrollContainer::~PackedScrollContainer(PackedScrollContainer *this)
{
  int v2; // r0

  v2 = *((_DWORD *)this + 32);
  *(_DWORD *)this = &off_43FB80;
  if ( v2 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
    *((_DWORD *)this + 32) = 0;
  }
  GuiElementContainer::~GuiElementContainer(this);
}


// ===== _ZN21PackedScrollContainerD0Ev @ 0x2b26d8 =====
void __fastcall PackedScrollContainer::~PackedScrollContainer(PackedScrollContainer *this)
{
  PackedScrollContainer::~PackedScrollContainer(this);
  operator delete(this);
}


// ===== _ZN21PackedScrollContainer14setTextboxTextERKSs @ 0x2b55a8 =====
int __fastcall PackedScrollContainer::setTextboxText(int result, int a2)
{
  int *v3; // r8
  int *v4; // r4
  unsigned int v5; // r1
  unsigned int v6; // r3
  int v7; // r0
  unsigned int *v8; // r6
  unsigned int *v9; // r5
  unsigned int *v10; // r3
  unsigned int v11; // r2

  v3 = *(int **)(result + 112);
  if ( *(int **)(result + 108) != v3 )
  {
    v4 = *(int **)(result + 108);
    do
    {
      while ( 1 )
      {
        v7 = *v4;
        v8 = (unsigned int *)v4[1];
        v9 = v8 + 1;
        if ( v8 )
          break;
        v4 += 2;
        result = (*(int (__fastcall **)(int, int))(*(_DWORD *)v7 + 60))(v7, a2);
        if ( v3 == v4 )
          return result;
      }
      __dmb(0xFu);
      do
        v5 = __ldrex(v9);
      while ( __strex(v5 + 1, v9) );
      __dmb(0xFu);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v7 + 60))(v7, a2);
      __dmb(0xFu);
      do
      {
        v6 = __ldrex(v9);
        result = v6 - 1;
      }
      while ( __strex(v6 - 1, v9) );
      __dmb(0xFu);
      if ( v6 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v8 + 8))(v8);
        v10 = v8 + 2;
        __dmb(0xFu);
        do
        {
          v11 = __ldrex(v10);
          result = v11 - 1;
        }
        while ( __strex(v11 - 1, v10) );
        __dmb(0xFu);
        if ( v11 == 1 )
          result = (*(int (__fastcall **)(unsigned int *))(*v8 + 12))(v8);
      }
      v4 += 2;
    }
    while ( v3 != v4 );
  }
  return result;
}


// ===== _ZN21PackedScrollContainer12mouseClickedEP15MinecraftClientiii @ 0x2b56b8 =====
int __fastcall PackedScrollContainer::mouseClicked(int **this, MinecraftClient *a2, int a3, int a4, int a5)
{
  int result; // r0
  int *v10; // r10
  int *v11; // r4
  unsigned int v12; // r2
  unsigned int v13; // r3
  int v14; // r0
  unsigned int *v15; // r6
  unsigned int *v16; // r5
  unsigned int *v17; // r3
  unsigned int v18; // r2

  result = ((int (__fastcall *)(int **, int, int))(*this)[13])(this, a3, a4);
  if ( result )
  {
    v10 = *(this + 28);
    if ( *(this + 27) != v10 )
    {
      v11 = *(this + 27);
      do
      {
        while ( 1 )
        {
          v14 = *v11;
          v15 = (unsigned int *)v11[1];
          v16 = v15 + 1;
          if ( v15 )
            break;
          v11 += 2;
          result = (*(int (__fastcall **)(int, MinecraftClient *, int, int, int))(*(_DWORD *)v14 + 24))(
                     v14,
                     a2,
                     a3,
                     a4,
                     a5);
          if ( v10 == v11 )
            return result;
        }
        __dmb(0xFu);
        do
          v12 = __ldrex(v16);
        while ( __strex(v12 + 1, v16) );
        __dmb(0xFu);
        (*(void (__fastcall **)(int, MinecraftClient *, int, int, int))(*(_DWORD *)v14 + 24))(v14, a2, a3, a4, a5);
        __dmb(0xFu);
        do
        {
          v13 = __ldrex(v16);
          result = __strex(v13 - 1, v16);
        }
        while ( result );
        __dmb(0xFu);
        if ( v13 == 1 )
        {
          (*(void (__fastcall **)(unsigned int *))(*v15 + 8))(v15);
          v17 = v15 + 2;
          __dmb(0xFu);
          do
          {
            v18 = __ldrex(v17);
            result = __strex(v18 - 1, v17);
          }
          while ( result );
          __dmb(0xFu);
          if ( v18 == 1 )
            result = (*(int (__fastcall **)(unsigned int *))(*v15 + 12))(v15);
        }
        v11 += 2;
      }
      while ( v10 != v11 );
    }
  }
  return result;
}


// ===== _ZN21PackedScrollContainer6renderEP15MinecraftClientii @ 0x2b5b18 =====
void __fastcall PackedScrollContainer::render(ScrollingPane **this, MinecraftClient *a2, int a3, int a4)
{
  int v5; // s10
  int v6; // r3
  int v7; // r7
  int v8; // r11
  ScrollingPane *v9; // r8
  unsigned int **v10; // r4
  unsigned int *v11; // r0
  unsigned int *v12; // r5
  unsigned int *v13; // r3
  unsigned int v14; // r1
  int v15; // r3
  int v16; // r3
  unsigned int *v17; // r3
  unsigned int v18; // r2
  float *VerticleScrollBar; // r0
  float v20; // s15
  float v21; // r1
  float v22; // s14
  float v23; // s13
  float v24; // s12
  unsigned int *v25; // r3
  unsigned int v26; // r2
  int v27; // [sp+8h] [bp-34h]
  char v31[4]; // [sp+24h] [bp-18h] BYREF
  _DWORD v32[5]; // [sp+28h] [bp-14h] BYREF

  GuiElement::render((GuiElement *)this, a2, a3, a4);
  (*((void (__fastcall **)(ScrollingPane **))*this + 5))(this);
  v5 = (int)*(this + 20);
  v6 = (int)*(this + 19);
  v27 = (int)*(this + 18);
  v7 = (int)*(this + 17);
  v8 = v7 + v6 + 1;
  EnableScissorTest::EnableScissorTest(
    (EnableScissorTest *)v31,
    (int)(float)((float)v7 * Gui::GuiScale),
    *((_DWORD *)a2 + 72) - (int)(float)((float)(v27 + v5) * Gui::GuiScale),
    (int)(float)((float)(v6 + 1) * Gui::GuiScale),
    (int)(float)((float)v5 * Gui::GuiScale));
  v9 = *(this + 28);
  if ( *(this + 27) != v9 )
  {
    v10 = (unsigned int **)*(this + 27);
    do
    {
      v11 = *v10;
      v12 = v10[1];
      if ( v12 )
      {
        v13 = v12 + 1;
        __dmb(0xFu);
        do
          v14 = __ldrex(v13);
        while ( __strex(v14 + 1, v13) );
        __dmb(0xFu);
      }
      v15 = v11[17];
      if ( v7 <= (int)(v11[19] + v15) && v8 >= v15 )
      {
        v16 = v11[18];
        if ( v27 <= (int)(v11[20] + v16) && v27 + v5 > v16 )
          (*(void (__fastcall **)(unsigned int *, MinecraftClient *, int, int))(*v11 + 12))(v11, a2, a3, a4);
      }
      if ( v12 )
      {
        v17 = v12 + 1;
        __dmb(0xFu);
        do
          v18 = __ldrex(v17);
        while ( __strex(v18 - 1, v17) );
        __dmb(0xFu);
        if ( v18 == 1 )
        {
          (*(void (__fastcall **)(unsigned int *))(*v12 + 8))(v12);
          v25 = v12 + 2;
          __dmb(0xFu);
          do
            v26 = __ldrex(v25);
          while ( __strex(v26 - 1, v25) );
          __dmb(0xFu);
          if ( v26 == 1 )
            (*(void (__fastcall **)(unsigned int *))(*v12 + 12))(v12);
        }
      }
      v10 += 2;
    }
    while ( v9 != (ScrollingPane *)v10 );
  }
  ScrollingPane::render(*(this + 32), a3, a4, 1.0, a2);
  VerticleScrollBar = (float *)ScrollingPane::getVerticleScrollBar(*(this + 32));
  v20 = VerticleScrollBar[4];
  v21 = *VerticleScrollBar;
  v22 = VerticleScrollBar[1];
  v23 = VerticleScrollBar[2];
  v24 = VerticleScrollBar[3];
  if ( v20 > 0.0 )
  {
    v32[0] = 1065353216;
    v32[1] = 1065353216;
    v32[2] = 1065353216;
    *(float *)&v32[3] = (float)(unsigned __int8)(int)(float)(v20 * 255.0) * 0.0039216;
    ScreenRenderer::fill(
      (ScreenRenderer *)(this + 1),
      v21,
      v22 + 2.0,
      v23 + v21,
      (float)(v24 + v22) + 2.0,
      (const Color *)v32);
  }
  EnableScissorTest::~EnableScissorTest((EnableScissorTest *)v31);
}


// ===== _ZN21PackedScrollContainer14setupPositionsEv @ 0x2b66b4 =====
float *__fastcall PackedScrollContainer::setupPositions(PackedScrollContainer *this)
{
  float *result; // r0
  int v3; // r5
  int v4; // r3
  int v5; // r5
  int v6; // r9
  int v7; // r7
  int v8; // r0
  int v9; // r1
  unsigned int *v10; // r3
  unsigned int v11; // r1
  GuiElement *v12; // r10
  unsigned int *v13; // r4
  unsigned int *v14; // r1
  unsigned int v15; // r0
  unsigned int *v16; // r3
  unsigned int v17; // r1
  int v18; // r9
  int v19; // r0
  float v20; // s15
  int ContentOffset; // r3
  ScrollingPane *v22; // r0
  int v23; // r2
  int v24; // r5
  ScrollingPane *v25; // r0
  int v26; // r0
  int v27; // r3
  float v28; // s16
  int v29; // r2
  int v30; // r0
  int v31; // r6
  int v32; // r4
  int v33; // r7
  int v34; // r6
  ScrollingPane *v35; // r4
  int v36; // r0
  float v37; // s15
  int v38; // r4
  int v39; // [sp+10h] [bp-4Ch]
  int v40; // [sp+14h] [bp-48h]
  int v41; // [sp+18h] [bp-44h]
  int v42; // [sp+1Ch] [bp-40h]
  int v43; // [sp+20h] [bp-3Ch]
  _DWORD v44[4]; // [sp+28h] [bp-34h] BYREF
  _DWORD v45[4]; // [sp+38h] [bp-24h] BYREF
  _DWORD v46[5]; // [sp+48h] [bp-14h] BYREF

  result = (float *)*((_DWORD *)this + 32);
  if ( result )
  {
    result = (float *)ScrollingPane::getContentOffset((ScrollingPane *)result);
    v3 = (int)result[1];
    v43 = v3;
  }
  else
  {
    v43 = 0;
    v3 = 0;
  }
  v4 = *((_DWORD *)this + 18);
  v39 = *((_DWORD *)this + 28);
  v5 = v3 + v4;
  v42 = *((_DWORD *)this + 17) + *((_DWORD *)this + 19) / 2;
  if ( *((_DWORD *)this + 27) != v39 )
  {
    v6 = 0;
    v41 = 0;
    v7 = *((_DWORD *)this + 27);
    v40 = 0;
    do
    {
      while ( 1 )
      {
        v12 = *(GuiElement **)v7;
        v13 = *(unsigned int **)(v7 + 4);
        if ( v13 )
        {
          v14 = v13 + 1;
          __dmb(0xFu);
          do
            v15 = __ldrex(v14);
          while ( __strex(v15 + 1, v14) );
          __dmb(0xFu);
        }
        if ( *((_BYTE *)this + 137) )
          v8 = v42 - *((_DWORD *)v12 + 19) / 2;
        else
          v8 = *((_DWORD *)this + 17);
        v9 = *((_DWORD *)this + 19);
        *((_DWORD *)v12 + 17) = v8;
        *((_DWORD *)v12 + 18) = v5;
        *((_DWORD *)v12 + 19) = v9;
        if ( GuiElement::isSelected(v12) )
        {
          v6 = *((_DWORD *)v12 + 20);
          v40 = 1;
          v41 = *((_DWORD *)v12 + 18);
        }
        (*(void (__fastcall **)(GuiElement *))(*(_DWORD *)v12 + 20))(v12);
        v5 += *((_DWORD *)v12 + 20);
        if ( v13 )
        {
          v10 = v13 + 1;
          __dmb(0xFu);
          do
            v11 = __ldrex(v10);
          while ( __strex(v11 - 1, v10) );
          __dmb(0xFu);
          if ( v11 == 1 )
          {
            (*(void (__fastcall **)(unsigned int *))(*v13 + 8))(v13);
            v16 = v13 + 2;
            __dmb(0xFu);
            do
              v17 = __ldrex(v16);
            while ( __strex(v17 - 1, v16) );
            __dmb(0xFu);
            if ( v17 == 1 )
              break;
          }
        }
        v7 += 8;
        if ( v39 == v7 )
          goto LABEL_23;
      }
      v7 += 8;
      (*(void (__fastcall **)(unsigned int *))(*v13 + 12))(v13);
    }
    while ( v39 != v7 );
LABEL_23:
    result = (float *)*((_DWORD *)this + 32);
    if ( !result )
    {
      v4 = *((_DWORD *)this + 18);
      goto LABEL_28;
    }
    v4 = *((_DWORD *)this + 18);
    if ( v40 )
    {
      v18 = v6 + v41 - (*((_DWORD *)this + 20) + v4);
      if ( v18 <= 0 )
      {
        v38 = v4 - v41;
        if ( v4 - v41 <= 0 )
          goto LABEL_28;
        ContentOffset = ScrollingPane::getContentOffset((ScrollingPane *)result);
        v22 = (ScrollingPane *)*((_DWORD *)this + 32);
        v20 = *(float *)(ContentOffset + 4) + (float)v38;
      }
      else
      {
        v19 = ScrollingPane::getContentOffset((ScrollingPane *)result);
        v20 = *(float *)(v19 + 4) - (float)v18;
        ContentOffset = v19;
        v22 = (ScrollingPane *)*((_DWORD *)this + 32);
      }
      *(float *)(ContentOffset + 4) = v20;
      result = (float *)ScrollingPane::getContentOffset(v22);
      v4 = *((_DWORD *)this + 18);
      v43 = (int)result[1];
    }
  }
LABEL_28:
  v23 = *((_DWORD *)this + 33);
  v24 = v5 - v43 - v4;
  if ( !v23 || v24 != v23 )
  {
    v25 = (ScrollingPane *)*((_DWORD *)this + 32);
    if ( v25 )
    {
      v26 = ScrollingPane::getContentOffset(v25);
      v27 = *((_DWORD *)this + 32);
      v28 = *(float *)(v26 + 4);
      if ( v27 )
        (*(void (__fastcall **)(_DWORD))(*(_DWORD *)v27 + 4))(*((_DWORD *)this + 32));
      v4 = *((_DWORD *)this + 18);
    }
    else
    {
      v28 = 0.0;
    }
    v29 = *((_DWORD *)this + 20);
    v30 = *((_DWORD *)this + 19);
    if ( v24 < v29 )
      v31 = *((_DWORD *)this + 20);
    else
      v31 = v24;
    v32 = *((_DWORD *)this + 17);
    v33 = *((unsigned __int8 *)this + 136);
    v44[1] = v4;
    v44[3] = v29;
    v44[2] = v30;
    v45[3] = v31 / 2;
    v34 = 2561;
    v45[2] = v30;
    v44[0] = v32;
    v45[0] = 0;
    v45[1] = 0;
    if ( v33 )
    {
      v34 = 2577;
      if ( v24 >= v29 )
        v34 = 2561;
    }
    memset(v46, 0, 16);
    v35 = (ScrollingPane *)operator new(0x294u);
    ScrollingPane::ScrollingPane((int)v35, v34, (int)v44, (int)v45, 1, 2, Gui::GuiScale, (int)v46);
    *((_DWORD *)this + 32) = v35;
    v36 = ScrollingPane::getContentOffset(v35);
    v37 = (float)((*((_DWORD *)this + 20) - v24) & ((*((_DWORD *)this + 20) - v24) >> 31));
    if ( v28 >= v37 )
      v37 = v28;
    *(float *)(v36 + 4) = v37;
    result = (float *)ScrollingPane::tick(*((ScrollingPane **)this + 32));
    *((_DWORD *)this + 33) = v24;
    if ( v24 > 0 )
      return (float *)(*(int (__fastcall **)(PackedScrollContainer *))(*(_DWORD *)this + 20))(this);
  }
  return result;
}


// ===== _ZN21PackedScrollContainerC1Ebb @ 0x2cd6f0 =====
// Alternative name is '_ZN21PackedScrollContainerC2Ebb'
void __fastcall PackedScrollContainer::PackedScrollContainer(PackedScrollContainer *this, bool a2, bool a3)
{
  GuiElementContainer::GuiElementContainer(this, 0, 1, 0, 0, 24, 24);
  *((_BYTE *)this + 136) = a2;
  *((_DWORD *)this + 32) = 0;
  *(_DWORD *)this = &off_43FB80;
  *((_DWORD *)this + 33) = 0;
  *((_BYTE *)this + 137) = a3;
}


// ===== _ZN21PackedScrollContainer12scrollViewToERK10GuiElement @ 0x2cd73c =====
ScrollingPane *__fastcall PackedScrollContainer::scrollViewTo(PackedScrollContainer *this, const GuiElement *a2)
{
  ScrollingPane *result; // r0
  int v4; // r2
  int v5; // r3
  int v6; // r2
  int v7; // r3

  result = (ScrollingPane *)*((_DWORD *)this + 32);
  if ( result )
  {
    v4 = *((_DWORD *)this + 18);
    v5 = *((_DWORD *)a2 + 18);
    if ( v5 <= v4 + 4 )
    {
      ScrollingPane::scrollUpBy(result, (float)(v4 + 5 - v5));
    }
    else
    {
      v6 = v4 + *((_DWORD *)this + 20);
      v7 = v5 + *((_DWORD *)a2 + 20);
      if ( v6 - 4 <= v7 )
        ScrollingPane::scrollDownBy(result, (float)(v7 + 5 - v6));
    }
    return (ScrollingPane *)(*(int (__fastcall **)(PackedScrollContainer *))(*(_DWORD *)this + 20))(this);
  }
  return result;
}


// ===== _ZN21PackedScrollContainer20scrollViewToSelectedEv @ 0x2cd7f8 =====
ScrollingPane *__fastcall PackedScrollContainer::scrollViewToSelected(ScrollingPane *this)
{
  PackedScrollContainer *v1; // r10
  int v2; // r8
  int v3; // r4
  unsigned int v4; // r0
  unsigned int v5; // r3
  const GuiElement *v6; // r11
  unsigned int *v7; // r6
  unsigned int *v8; // r5
  unsigned int *v9; // r3
  unsigned int v10; // r2
  unsigned int v11; // r3
  unsigned int *v12; // r3
  unsigned int v13; // r2

  v1 = this;
  v2 = *((_DWORD *)this + 28);
  if ( *((_DWORD *)this + 27) == v2 )
    return this;
  v3 = *((_DWORD *)this + 27);
  while ( 1 )
  {
    while ( 1 )
    {
      v6 = *(const GuiElement **)v3;
      v7 = *(unsigned int **)(v3 + 4);
      v8 = v7 + 1;
      if ( v7 )
        break;
      this = (ScrollingPane *)GuiElement::isSelected(*(GuiElement **)v3);
      if ( this )
        return PackedScrollContainer::scrollViewTo(v1, v6);
LABEL_9:
      v3 += 8;
      if ( v2 == v3 )
        return this;
    }
    __dmb(0xFu);
    do
      v4 = __ldrex(v8);
    while ( __strex(v4 + 1, v8) );
    __dmb(0xFu);
    if ( GuiElement::isSelected(v6) )
      break;
    __dmb(0xFu);
    do
    {
      v5 = __ldrex(v8);
      this = (ScrollingPane *)__strex(v5 - 1, v8);
    }
    while ( this );
    __dmb(0xFu);
    if ( v5 != 1 )
      goto LABEL_9;
    (*(void (__fastcall **)(unsigned int *))(*v7 + 8))(v7);
    v9 = v7 + 2;
    __dmb(0xFu);
    do
    {
      v10 = __ldrex(v9);
      this = (ScrollingPane *)__strex(v10 - 1, v9);
    }
    while ( this );
    __dmb(0xFu);
    if ( v10 != 1 )
      goto LABEL_9;
    v3 += 8;
    this = (ScrollingPane *)(*(int (__fastcall **)(unsigned int *))(*v7 + 12))(v7);
    if ( v2 == v3 )
      return this;
  }
  this = PackedScrollContainer::scrollViewTo(v1, v6);
  __dmb(0xFu);
  do
    v11 = __ldrex(v8);
  while ( __strex(v11 - 1, v8) );
  __dmb(0xFu);
  if ( v11 == 1 )
  {
    (*(void (__fastcall **)(unsigned int *))(*v7 + 8))(v7);
    v12 = v7 + 2;
    __dmb(0xFu);
    do
    {
      v13 = __ldrex(v12);
      this = (ScrollingPane *)(v13 - 1);
    }
    while ( __strex(v13 - 1, v12) );
    __dmb(0xFu);
    if ( v13 == 1 )
      return (ScrollingPane *)(*(int (__fastcall **)(unsigned int *))(*v7 + 12))(v7);
  }
  return this;
}


// ===== _ZN21PackedScrollContainer4tickEP15MinecraftClient @ 0x2da91c =====
int __fastcall PackedScrollContainer::tick(ScrollingPane **this, MinecraftClient *a2)
{
  if ( *(this + 32) )
    ScrollingPane::tick(*(this + 32));
  else
    (*((void (__fastcall **)(ScrollingPane **))*this + 5))(this);
  return GuiElementContainer::tick((int)this, a2);
}


// ===== DATA _ZTV21PackedScrollContainer @ 0x43fb78 =====
// hex: 0000000000000000a5262b00d9262b001da92d00195b2b0041712100b5662b00
// ===== DATA _ZTV21PackedScrollContainer_ptr @ 0x48332c =====
// hex: 78fb43003cff3e0020d24300f8ff4300f8d5430018ef430038d6430098fd4300
