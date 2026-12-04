// ===== _ZN13ScrollingPane14didEndDraggingEv @ 0x15cedc =====
void __fastcall ScrollingPane::didEndDragging(ScrollingPane *this)
{
  ;
}


// ===== _ZN13ScrollingPane18didEndDeceleratingEv @ 0x15cee0 =====
void __fastcall ScrollingPane::didEndDecelerating(ScrollingPane *this)
{
  ;
}


// ===== _ZN13ScrollingPane21willBeginDeceleratingEv @ 0x15cee4 =====
void __fastcall ScrollingPane::willBeginDecelerating(ScrollingPane *this)
{
  ;
}


// ===== _ZN13ScrollingPane17willBeginDraggingEv @ 0x15cee8 =====
void __fastcall ScrollingPane::willBeginDragging(ScrollingPane *this)
{
  ;
}


// ===== _ZN13ScrollingPane12refreshItemsEv @ 0x15ceec =====
void __fastcall ScrollingPane::refreshItems(ScrollingPane *this)
{
  ;
}


// ===== _ZN13ScrollingPane11renderBatchERSt6vectorINS_8GridItemESaIS1_EEfff @ 0x2dba9c =====
int __fastcall ScrollingPane::renderBatch(int result, int *a2, int a3)
{
  int v4; // r3
  int v5; // r8
  int v7; // r4
  unsigned int v8; // r5
  int v9; // r1

  v4 = *a2;
  v5 = result;
  if ( -1431655765 * ((a2[1] - *a2) >> 3) )
  {
    v7 = 0;
    v8 = 0;
    do
    {
      v9 = v4 + v7;
      ++v8;
      v7 += 24;
      result = (*(int (__fastcall **)(int, int, int))(*(_DWORD *)v5 + 88))(v5, v9, a3);
      v4 = *a2;
    }
    while ( v8 < -1431655765 * ((a2[1] - *a2) >> 3) );
  }
  return result;
}


// ===== _ZN13ScrollingPane10renderItemERNS_8GridItemEf @ 0x2dbae8 =====
void ScrollingPane::renderItem()
{
  ;
}


// ===== _ZN13ScrollingPane8onSelectEib @ 0x2dbaec =====
int __fastcall ScrollingPane::onSelect(ScrollingPane *this, int a2, int a3)
{
  return a3;
}


// ===== _ZN13ScrollingPaneD2Ev @ 0x2dd4fc =====
// Alternative name is '_ZN13ScrollingPaneD1Ev'
void __fastcall ScrollingPane::~ScrollingPane(ScrollingPane *this)
{
  void *v2; // r0
  void *v3; // r0

  v2 = (void *)*((_DWORD *)this + 129);
  *(_DWORD *)this = &off_4422C8;
  if ( v2 )
    operator delete(v2);
  v3 = (void *)*((_DWORD *)this + 59);
  if ( v3 )
    operator delete(v3);
  *((_DWORD *)this + 54) = &off_438830;
  *((_DWORD *)this + 49) = &off_438830;
  GuiElement::~GuiElement(this);
}


// ===== _ZN13ScrollingPaneD0Ev @ 0x2e03c0 =====
void __fastcall ScrollingPane::~ScrollingPane(ScrollingPane *this)
{
  void *v2; // r0
  void *v3; // r0

  v2 = (void *)*((_DWORD *)this + 129);
  *(_DWORD *)this = &off_4422C8;
  if ( v2 )
    operator delete(v2);
  v3 = (void *)*((_DWORD *)this + 59);
  if ( v3 )
    operator delete(v3);
  *((_DWORD *)this + 54) = &off_438830;
  *((_DWORD *)this + 49) = &off_438830;
  GuiElement::~GuiElement(this);
  operator delete(this);
}


// ===== _ZN13ScrollingPane13getItemForPosEffb @ 0x3008bc =====
ScrollingPane *__fastcall ScrollingPane::getItemForPos(ScrollingPane *this, float a2, float a3, float a4, char a5)
{
  float v7; // s14
  float v8; // s15
  int v9; // r6
  int v10; // r8
  float v11; // s17
  float v12; // s16
  int v13; // r7
  bool v14; // zf
  int v15; // r6
  float v17; // s17
  float v18; // s16
  int v19; // s17

  v7 = a3;
  v8 = a4;
  if ( a5 )
  {
    v7 = a3 - (float)*(int *)(LODWORD(a2) + 148);
    v8 = a4 - (float)*(int *)(LODWORD(a2) + 152);
  }
  v9 = *(_DWORD *)(LODWORD(a2) + 108);
  v10 = *(_DWORD *)(LODWORD(a2) + 188);
  v11 = v7 + *(float *)(LODWORD(a2) + 132);
  v12 = v8 + *(float *)(LODWORD(a2) + 136);
  v13 = *(_DWORD *)(LODWORD(a2) + 112);
  if ( (v9 & 4) != 0 )
    v11 = fmod(v11, (float)(v13 * v10));
  v14 = (v9 & 8) == 0;
  v15 = *(_DWORD *)(LODWORD(a2) + 192);
  if ( !v14 )
    v12 = fmod(v12, (float)(*(_DWORD *)(LODWORD(a2) + 116) * v15));
  v17 = v11 / (float)v10;
  v18 = v12 / (float)v15;
  *((float *)this + 3) = v17;
  *((float *)this + 4) = v18;
  v19 = (int)v17;
  *((_DWORD *)this + 1) = v19;
  *((_DWORD *)this + 2) = (int)v18;
  *(_DWORD *)this = v19 + v13 * (int)v18;
  return this;
}


// ===== _ZN13ScrollingPane19getGridItemFor_slowEiRNS_8GridItemE @ 0x3009b4 =====
bool __fastcall ScrollingPane::getGridItemFor_slow(float a1, int a2, int a3)
{
  int v6; // r9
  int v7; // r10
  int v8; // r8
  float v9; // s16
  float v10; // s17
  int v11; // r0
  int v12; // r2
  int v13; // r1
  _BYTE v15[4]; // [sp+8h] [bp-30h] BYREF
  int v16; // [sp+Ch] [bp-2Ch]
  int v17; // [sp+10h] [bp-28h]
  float v18; // [sp+14h] [bp-24h]
  float v19; // [sp+18h] [bp-20h]
  _BYTE v20[4]; // [sp+20h] [bp-18h] BYREF
  int v21; // [sp+24h] [bp-14h]
  int v22; // [sp+28h] [bp-10h]

  ScrollingPane::getItemForPos((ScrollingPane *)v15, a1, 0.0, 0.0, 0);
  v6 = v16;
  v7 = v17;
  ScrollingPane::getItemForPos(
    (ScrollingPane *)v20,
    a1,
    (float)*(int *)(LODWORD(a1) + 156) - 1.0,
    (float)*(int *)(LODWORD(a1) + 160) - 1.0,
    0);
  v8 = *(_DWORD *)(LODWORD(a1) + 112);
  v9 = (float)((float)((float)*(int *)(LODWORD(a1) + 148) - *(float *)(LODWORD(a1) + 132)) + v18) - (float)v6;
  v10 = (float)((float)((float)*(int *)(LODWORD(a1) + 152) - *(float *)(LODWORD(a1) + 136)) + v19) - (float)v7;
  v11 = a2 / v8;
  v12 = *(_DWORD *)(LODWORD(a1) + 188);
  v13 = *(_DWORD *)(LODWORD(a1) + 192);
  *(_DWORD *)a3 = a2;
  *(_DWORD *)(a3 + 8) = a2 / v8;
  *(_DWORD *)(a3 + 4) = a2 % v8;
  *(float *)(a3 + 16) = v10 + (float)(v13 * (a2 / v8));
  *(float *)(a3 + 12) = v9 + (float)(v12 * (a2 % v8));
  return a2 % v8 >= v6 && a2 % v8 <= v21 && v11 >= v7 && v11 <= v22;
}


// ===== _ZN13ScrollingPane13contentOffsetEv @ 0x300ac8 =====
char *__fastcall ScrollingPane::contentOffset(ScrollingPane *this)
{
  return (char *)this + 320;
}


// ===== _ZN13ScrollingPane26startDecelerationAnimationEb @ 0x300ad0 =====
float __fastcall ScrollingPane::startDecelerationAnimation(ScrollingPane *this, int a2)
{
  float v4; // s17
  float v5; // s18
  int TimeMs; // r0
  float v7; // s15
  int v8; // r6
  float v9; // s15
  float v10; // s17
  float v11; // s18
  float result; // r0
  int v13; // r1
  int v14; // r2
  float v15; // s20
  float v16; // s22
  float v17; // r0
  float v18; // s19
  float v19; // s15
  float v20; // s21
  float v21; // r0
  float v22; // s15
  float v23; // s20
  float v24; // s14
  float v25; // s19
  int v26; // r0
  int (__fastcall *v27)(ScrollingPane *); // r3

  v4 = *((float *)this + 80) - *((float *)this + 107);
  v5 = *((float *)this + 81) - *((float *)this + 108);
  TimeMs = getTimeMs();
  v7 = *((float *)this + 111);
  *((_DWORD *)this + 89) = 0;
  v8 = *((unsigned __int8 *)this + 319);
  v9 = (float)((float)TimeMs - v7) * 0.066667;
  v10 = v4 / v9;
  v11 = v5 / v9;
  *((float *)this + 87) = v10;
  *((float *)this + 88) = v11;
  result = *((float *)this + 98);
  v13 = *((_DWORD *)this + 99);
  v14 = *((_DWORD *)this + 100);
  *((float *)this + 90) = result;
  *((_DWORD *)this + 91) = v13;
  *((_DWORD *)this + 92) = v14;
  *((_DWORD *)this + 93) = 0;
  *((_DWORD *)this + 94) = 0;
  *((_DWORD *)this + 95) = 0;
  if ( v8 )
  {
    v15 = (float)*((int *)this + 114);
    v16 = *((float *)this + 83) / v15;
    v17 = floorf(v16);
    v18 = (float)*((int *)this + 115);
    v19 = *((float *)this + 98);
    v20 = *((float *)this + 84) / v18;
    if ( (float)(v17 * v15) >= v19 )
      v19 = v17 * v15;
    *((float *)this + 90) = v19;
    v21 = floorf(v20);
    v22 = *((float *)this + 99);
    if ( (float)(v21 * v18) >= v22 )
      v22 = v21 * v18;
    *((float *)this + 91) = v22;
    v23 = ceilf(v16) * v15;
    if ( v23 > 0.0 )
      v23 = 0.0;
    *((float *)this + 93) = v23;
    result = ceilf(v20);
    *((_DWORD *)this + 97) = 1034147594;
    *((_DWORD *)this + 96) = 1041865113;
    v24 = 1.3333;
    v25 = result * v18;
    if ( v25 > 0.0 )
      v25 = 0.0;
    *((float *)this + 94) = v25;
  }
  else
  {
    *((_DWORD *)this + 96) = 1022739087;
    v24 = 0.33333;
    *((_DWORD *)this + 97) = 1034147594;
  }
  if ( a2 || v24 < fabsf(v10) || v24 < fabsf(v11) )
  {
    *((_BYTE *)this + 317) = 1;
    *((_BYTE *)this + 644) = 1;
    v26 = getTimeMs();
    v27 = *(int (__fastcall **)(ScrollingPane *))(*(_DWORD *)this + 100);
    *((_DWORD *)this + 116) = v26;
    return COERCE_FLOAT(v27(this));
  }
  return result;
}


// ===== _ZN13ScrollingPane20hideScrollIndicatorsEv @ 0x300c88 =====
int __fastcall ScrollingPane::hideScrollIndicators(int this)
{
  *(_DWORD *)(this + 564) = 0;
  *(_DWORD *)(this + 588) = 0;
  return this;
}


// ===== _ZN13ScrollingPane25stopDecelerationAnimationEv @ 0x300c94 =====
int __fastcall ScrollingPane::stopDecelerationAnimation(int this)
{
  *(_BYTE *)(this + 317) = 0;
  *(_BYTE *)(this + 644) = 0;
  return this;
}


// ===== _ZN13ScrollingPane17adjustContentSizeEv @ 0x300ca0 =====
int __fastcall ScrollingPane::adjustContentSize(int this)
{
  int v1; // r1
  int v2; // r2
  int v3; // r2
  int v4; // r3
  int v5; // r4
  int v6; // r1

  v1 = *(_DWORD *)(this + 112);
  v2 = *(_DWORD *)(this + 188);
  *(_DWORD *)(this + 400) = 0;
  v3 = v1 * v2;
  v4 = *(_DWORD *)(this + 116) * *(_DWORD *)(this + 192);
  if ( v3 < *(_DWORD *)(this + 156) )
    v3 = *(_DWORD *)(this + 156);
  v5 = *(_DWORD *)(this + 456) - v3;
  v6 = *(_DWORD *)(this + 460);
  if ( v4 < *(_DWORD *)(this + 160) )
    v4 = *(_DWORD *)(this + 160);
  *(_DWORD *)(this + 600) = v3;
  *(_DWORD *)(this + 604) = v4;
  *(float *)(this + 392) = (float)v5;
  *(float *)(this + 396) = (float)(v6 - v4);
  return this;
}


// ===== _ZN13ScrollingPane31updateHorizontalScrollIndicatorEv @ 0x300d00 =====
float __fastcall ScrollingPane::updateHorizontalScrollIndicator(ScrollingPane *this)
{
  int v1; // r3
  float v3; // s19
  int v4; // r5
  int v5; // r6
  float v6; // s18
  float result; // r0
  float v8; // s15
  float v9; // s16
  float v10; // s16
  float v11; // s19
  float v12; // s14
  float v13; // s16

  v1 = *((_DWORD *)this + 27);
  v3 = 1.0;
  if ( (v1 & 1) == 0 && (v1 & 0x200) != 0 )
    v3 = 6.0;
  v4 = *((_DWORD *)this + 114);
  v5 = *((_DWORD *)this + 150);
  v6 = (float)v4 - v3;
  result = floorf((float)(v6 * (float)(v4 / v5)) + 0.5);
  v8 = *((float *)this + 80);
  v9 = result;
  if ( result < 11.333 )
    v9 = 11.333;
  if ( v8 <= 0.0 )
  {
    if ( v8 < (float)(v4 - v5) )
    {
      v13 = (float)((float)((float)v5 + *(float *)ScrollingPane::contentOffset(this)) - (float)v4) + v9;
      if ( v13 < 2.3333 )
        v13 = 2.3333;
      result = floorf(v13 + 0.5);
      v9 = result;
      v11 = (float)((float)*((int *)this + 114) - result) - v3;
    }
    else
    {
      v11 = (float)(v6 - v9) * (float)((float)-v8 / (float)(v5 - v4));
    }
  }
  else
  {
    v10 = v9 - v8;
    if ( v10 < 2.3333 )
      v10 = 2.3333;
    result = floorf(v10 + 0.5);
    v11 = 1.0;
    v9 = result;
  }
  v12 = (float)*((int *)this + 37);
  *((float *)this + 144) = v9;
  *((float *)this + 142) = v11 + v12;
  return result;
}


// ===== _ZN13ScrollingPane29updateVerticalScrollIndicatorEv @ 0x300e4c =====
float __fastcall ScrollingPane::updateVerticalScrollIndicator(ScrollingPane *this)
{
  int v1; // r3
  float v3; // s19
  int v4; // r5
  int v5; // r6
  float v6; // s18
  float result; // r0
  float v8; // s15
  float v9; // s16
  float v10; // s16
  float v11; // s19
  float v12; // s14
  float v13; // s16

  v1 = *((_DWORD *)this + 27);
  v3 = 1.0;
  if ( (v1 & 2) == 0 && (v1 & 0x200) != 0 )
    v3 = 6.0;
  v4 = *((_DWORD *)this + 115);
  v5 = *((_DWORD *)this + 151);
  v6 = (float)v4 - v3;
  result = floorf((float)(v6 * (float)(v4 / v5)) + 0.5);
  v8 = *((float *)this + 81);
  v9 = result;
  if ( result < 11.333 )
    v9 = 11.333;
  if ( v8 <= 0.0 )
  {
    if ( v8 < (float)(v4 - v5) )
    {
      v13 = (float)((float)((float)v5 + *((float *)ScrollingPane::contentOffset(this) + 1)) - (float)v4) + v9;
      if ( v13 < 2.3333 )
        v13 = 2.3333;
      result = floorf(v13 + 0.5);
      v9 = result;
      v11 = (float)((float)*((int *)this + 115) - result) - v3;
    }
    else
    {
      v11 = (float)(v6 - v9) * (float)((float)-v8 / (float)(v5 - v4));
    }
  }
  else
  {
    v10 = v9 - v8;
    if ( v10 < 2.3333 )
      v10 = 2.3333;
    result = floorf(v10 + 0.5);
    v11 = 1.0;
    v9 = result;
  }
  v12 = (float)*((int *)this + 38);
  *((float *)this + 139) = v9;
  *((float *)this + 137) = v11 + v12;
  return result;
}


// ===== _ZN13ScrollingPane29setContentOffsetWithAnimationE4Vec3b @ 0x300f98 =====
int __fastcall ScrollingPane::setContentOffsetWithAnimation(ScrollingPane *this, int a2, int a3, int a4, char a5)
{
  _DWORD *v6; // r6
  int result; // r0
  float v8; // s15
  int v9; // r3

  v6 = (_DWORD *)((char *)this + 320);
  result = a2;
  *v6 = a2;
  v6[1] = a3;
  v6[2] = a4;
  v8 = -*((float *)this + 81);
  *((float *)this + 33) = -*((float *)this + 80);
  *((float *)this + 34) = v8;
  if ( !a5 )
  {
    v9 = *((_DWORD *)this + 27);
    if ( (v9 & 0x200) != 0 )
    {
      if ( (v9 & 1) == 0 )
      {
        ScrollingPane::updateHorizontalScrollIndicator(this);
        v9 = *((_DWORD *)this + 27);
      }
      result = v9 << 30;
      if ( (v9 & 2) == 0 )
        *(float *)&result = ScrollingPane::updateVerticalScrollIndicator(this);
    }
  }
  return result;
}


// ===== _ZN13ScrollingPane16setContentOffsetEff @ 0x300ff8 =====
int __fastcall ScrollingPane::setContentOffset(ScrollingPane *this, int a2, int a3)
{
  return ScrollingPane::setContentOffsetWithAnimation(this, a2, a3, 0, 0);
}


// ===== _ZN13ScrollingPane12touchesMovedEffi @ 0x301018 =====
int __fastcall ScrollingPane::touchesMoved(int this, float a2, float a3, int a4)
{
  float v5; // s14
  int v7; // r2
  float v8; // s15
  int v9; // r4
  float v11; // s18
  float v12; // s19
  int v13; // r2
  int v14; // r5
  float v15; // s14
  float v16; // s15
  float v17; // s13
  float v18; // s12
  float v19; // s12
  float v20; // s13
  float v21; // s14
  float v22; // s13
  int v23; // r1
  int v24; // r2
  int v25; // r1
  float v26; // s13

  v5 = *(float *)(this + 416);
  v7 = *(unsigned __int8 *)(this + 316);
  v8 = *(float *)(this + 420);
  v9 = this;
  *(_BYTE *)(this + 469) = 1;
  v11 = a2 - v5;
  v12 = a3 - v8;
  if ( v7 )
  {
    v13 = *(_DWORD *)(this + 108);
    this = *(unsigned __int8 *)(this + 441);
    v14 = v13 & 2;
    if ( (v13 & 1) == 0 )
      goto LABEL_3;
    goto LABEL_20;
  }
  if ( fabsf(v11) >= 5.0 && (*(_DWORD *)(this + 108) & 1) == 0
    || fabsf(v12) >= 5.0 && (*(_DWORD *)(this + 108) & 2) == 0 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)this + 104))(this);
    v13 = *(_DWORD *)(v9 + 108);
    *(_BYTE *)(v9 + 316) = 1;
    *(_BYTE *)(v9 + 441) = 1;
    if ( (v13 & 0x200) != 0 )
    {
      v25 = v13 & 1;
      if ( (v13 & 1) == 0 && *(_DWORD *)(v9 + 600) > *(_DWORD *)(v9 + 456) )
        *(_DWORD *)(v9 + 588) = 1;
      v14 = v13 & 2;
      if ( (v13 & 2) == 0 && *(_DWORD *)(v9 + 604) > *(_DWORD *)(v9 + 460) )
        *(_DWORD *)(v9 + 564) = 1;
    }
    else
    {
      v25 = v13 & 1;
      v14 = v13 & 2;
    }
    this = 1;
    if ( !v25 )
    {
LABEL_3:
      v15 = v11 + *(float *)(v9 + 404);
      if ( !v14 )
        goto LABEL_4;
      goto LABEL_21;
    }
LABEL_20:
    v15 = *(float *)(v9 + 320);
    if ( !v14 )
    {
LABEL_4:
      v16 = v12 + *(float *)(v9 + 408);
      if ( (v13 & 0x10) == 0 )
        goto LABEL_5;
      goto LABEL_22;
    }
LABEL_21:
    v16 = *(float *)(v9 + 324);
    if ( (v13 & 0x10) == 0 )
    {
LABEL_5:
      v17 = *(float *)(v9 + 392);
      if ( v15 < v17 )
      {
        v19 = (float)(v15 - v17) * 0.5;
      }
      else
      {
        v18 = 0.0;
        if ( v15 >= 0.0 )
          v18 = v15;
        v19 = v18 * 0.5;
      }
      v20 = *(float *)(v9 + 396);
      v21 = v15 - v19;
      if ( v16 >= v20 )
      {
        v26 = 0.0;
        if ( v16 >= 0.0 )
          v26 = v16;
        v22 = v26 * 0.5;
      }
      else
      {
        v22 = (float)(v16 - v20) * 0.5;
      }
      v23 = LODWORD(v21);
      *(float *)&v24 = v16 - v22;
      if ( this )
      {
LABEL_12:
        *(float *)(v9 + 416) = a2;
        *(float *)(v9 + 420) = a3;
        *(_BYTE *)(v9 + 441) = 0;
        *(_DWORD *)(v9 + 424) = 0;
        return this;
      }
LABEL_31:
      this = ScrollingPane::setContentOffset((ScrollingPane *)v9, v23, v24);
      *(_DWORD *)(v9 + 344) = a4;
      return this;
    }
LABEL_22:
    if ( v15 < *(float *)(v9 + 392) )
      v15 = *(float *)(v9 + 392);
    if ( v15 > 0.0 )
      v15 = 0.0;
    if ( v16 < *(float *)(v9 + 396) )
      v16 = *(float *)(v9 + 396);
    v23 = LODWORD(v15);
    if ( v16 > 0.0 )
      v16 = 0.0;
    *(float *)&v24 = v16;
    if ( this )
      goto LABEL_12;
    goto LABEL_31;
  }
  return this;
}


// ===== _ZN13ScrollingPane32stepThroughDecelerationAnimationEb @ 0x301224 =====
char *__fastcall ScrollingPane::stepThroughDecelerationAnimation(char *this, int a2)
{
  int v2; // r4
  int TimeMs; // r0
  int v5; // r8
  int v6; // r6
  int i; // r5
  float v8; // s16
  float v9; // s15
  float v10; // s17
  float v11; // s14
  float v12; // s15
  float v13; // s14
  float v14; // s18
  int v15; // r3
  float v16; // s19
  float v17; // s15
  float v18; // s16
  float v19; // s15
  float v20; // s17
  float v21; // s15
  bool v22; // cc
  float v23; // s15
  float v24; // s15
  bool v25; // cc
  float v26; // s15
  int v27; // r3
  _BOOL4 v28; // r3
  int v29; // r3

  v2 = (int)this;
  if ( !*(this + 317) )
    return this;
  TimeMs = getTimeMs();
  v5 = TimeMs;
  if ( !a2 )
  {
    v6 = (int)floorf((float)((float)(TimeMs - *(_DWORD *)(v2 + 464)) * 0.06) - 0.5);
    if ( v6 > 0 )
    {
      for ( i = 0; i != v6; ++i )
        ScrollingPane::stepThroughDecelerationAnimation((ScrollingPane *)v2, 1);
    }
  }
  v8 = *(float *)(v2 + 348) + *(float *)ScrollingPane::contentOffset((ScrollingPane *)v2);
  v9 = *(float *)(v2 + 352) + *((float *)ScrollingPane::contentOffset((ScrollingPane *)v2) + 1);
  if ( (*(_DWORD *)(v2 + 108) & 0x10) != 0 )
  {
    v11 = *(float *)(v2 + 392);
    v10 = *(float *)(v2 + 396);
    if ( v11 < v8 )
      v11 = v8;
    if ( v11 > 0.0 )
      v11 = 0.0;
    if ( v8 != v11 )
      *(_DWORD *)(v2 + 348) = 0;
    if ( v10 < v9 )
      v10 = v9;
    v8 = v11;
    if ( v10 > 0.0 )
      v10 = 0.0;
    if ( v9 != v10 )
      *(_DWORD *)(v2 + 352) = 0;
  }
  else
  {
    v10 = v9;
  }
  if ( a2 )
  {
    *(float *)ScrollingPane::contentOffset((ScrollingPane *)v2) = v8;
    this = ScrollingPane::contentOffset((ScrollingPane *)v2);
    v27 = *(unsigned __int8 *)(v2 + 319);
    v12 = *(float *)(v2 + 348);
    *((float *)this + 1) = v10;
    if ( v27 )
      goto LABEL_23;
  }
  else
  {
    this = (char *)ScrollingPane::setContentOffset((ScrollingPane *)v2, SLODWORD(v8), SLODWORD(v10));
    v12 = *(float *)(v2 + 348);
    if ( *(_BYTE *)(v2 + 319) )
    {
LABEL_23:
      v13 = *(float *)(v2 + 352);
      goto LABEL_24;
    }
  }
  v12 = v12 * 0.95;
  v13 = *(float *)(v2 + 352) * 0.95;
  *(float *)(v2 + 348) = v12;
  *(float *)(v2 + 352) = v13;
LABEL_24:
  v14 = fabsf(v12);
  if ( v14 <= 0.05 )
    v15 = ((unsigned __int8)a2 ^ 1) & 1;
  else
    v15 = 0;
  if ( v15
    && (v16 = fabsf(v13), v16 <= 0.05)
    && ((this = (char *)ScrollingPane::hideScrollIndicators(v2), v14 <= 0.01) ? (v28 = v16 <= 0.01) : (v28 = 0), v28) )
  {
    v29 = *(_DWORD *)v2;
    *(_BYTE *)(v2 + 317) = 0;
    return (char *)(*(int (__fastcall **)(int))(v29 + 96))(v2);
  }
  else
  {
    if ( (*(_DWORD *)(v2 + 108) & 0x10) == 0 )
    {
      v17 = *(float *)(v2 + 360);
      if ( v17 <= v8 && (v17 = *(float *)(v2 + 372), v17 >= v8) )
        v18 = 0.0;
      else
        v18 = v17 - v8;
      v19 = *(float *)(v2 + 364);
      if ( v19 <= v10 && (v19 = *(float *)(v2 + 376), v19 >= v10) )
        v20 = 0.0;
      else
        v20 = v19 - v10;
      if ( v18 != 0.0 )
      {
        v21 = *(float *)(v2 + 348);
        v22 = (float)(v18 * v21) > 0.0;
        if ( (float)(v18 * v21) > 0.0 )
        {
          v23 = *(float *)(v2 + 388);
          v18 = v18 * v23;
        }
        else
        {
          v23 = v21 + (float)(v18 * *(float *)(v2 + 384));
        }
        if ( v22 )
          *(float *)(v2 + 348) = v18;
        else
          *(float *)(v2 + 348) = v23;
      }
      if ( v20 != 0.0 )
      {
        v24 = *(float *)(v2 + 352);
        v25 = (float)(v20 * v24) > 0.0;
        if ( (float)(v20 * v24) > 0.0 )
        {
          v26 = *(float *)(v2 + 388);
          v20 = v20 * v26;
        }
        else
        {
          v26 = v24 + (float)(v20 * *(float *)(v2 + 384));
        }
        if ( v25 )
          *(float *)(v2 + 352) = v20;
        else
          *(float *)(v2 + 352) = v26;
      }
    }
    if ( !a2 )
      *(_DWORD *)(v2 + 464) = v5;
  }
  return this;
}


// ===== _ZN13ScrollingPane16setContentOffsetE4Vec3 @ 0x3014e8 =====
int __fastcall ScrollingPane::setContentOffset(ScrollingPane *a1, int a2, int a3, int a4)
{
  return ScrollingPane::setContentOffsetWithAnimation(a1, a2, a3, a4, 0);
}


// ===== _ZN13ScrollingPane25snapContentOffsetToBoundsEb @ 0x301504 =====
int __fastcall ScrollingPane::snapContentOffsetToBounds(int this, char a2)
{
  int v2; // r4
  float v4; // s16
  float v5; // r0
  float v6; // s17
  float v7; // s16
  float v8; // s14
  float v9; // s13
  float v10; // s12

  v2 = this;
  if ( *(_BYTE *)(this + 319) )
  {
    v4 = (float)*(int *)(this + 456);
    v5 = floorf((float)(*(float *)(this + 320) / v4) + 0.5);
    v6 = (float)*(int *)(v2 + 460);
    v7 = v5 * v4;
    v8 = floorf((float)(*(float *)(v2 + 324) / v6) + 0.5) * v6;
    return ScrollingPane::setContentOffsetWithAnimation((ScrollingPane *)v2, SLODWORD(v7), SLODWORD(v8), 0, a2);
  }
  if ( (*(_DWORD *)(this + 108) & 0x10) == 0 )
  {
    v9 = *(float *)(this + 320);
    v7 = *(float *)(this + 392);
    v10 = *(float *)(this + 324);
    v8 = *(float *)(this + 396);
    if ( v7 < v9 )
      v7 = *(float *)(this + 320);
    if ( v7 > 0.0 )
      v7 = 0.0;
    if ( v8 < v10 )
      v8 = *(float *)(this + 324);
    if ( v8 > 0.0 )
      v8 = 0.0;
    if ( v9 != v7 )
      return ScrollingPane::setContentOffsetWithAnimation((ScrollingPane *)v2, SLODWORD(v7), SLODWORD(v8), 0, a2);
    if ( v8 != v10 )
    {
      v7 = *(float *)(this + 320);
      return ScrollingPane::setContentOffsetWithAnimation((ScrollingPane *)v2, SLODWORD(v7), SLODWORD(v8), 0, a2);
    }
  }
  return this;
}


// ===== _ZN13ScrollingPane13beginTrackingEffi @ 0x3015f4 =====
int __fastcall ScrollingPane::beginTracking(int this, float a2, float a3, int a4)
{
  int v4; // r4
  int v8; // r1
  int v9; // r2
  int v10; // r1
  int v11; // r2
  int *v12; // t0

  v4 = this;
  if ( !*(_BYTE *)(this + 318) )
  {
    ScrollingPane::stopDecelerationAnimation(this);
    ScrollingPane::adjustContentSize(v4);
    ScrollingPane::snapContentOffsetToBounds(v4, 0);
    v8 = *(_DWORD *)(v4 + 324);
    v9 = *(_DWORD *)(v4 + 328);
    *(_DWORD *)(v4 + 404) = *(_DWORD *)(v4 + 320);
    *(_DWORD *)(v4 + 408) = v8;
    *(_DWORD *)(v4 + 412) = v9;
    *(float *)(v4 + 444) = (float)a4;
    *(float *)(v4 + 420) = a3;
    *(float *)(v4 + 416) = a2;
    *(_DWORD *)(v4 + 424) = 0;
    v12 = (int *)ScrollingPane::contentOffset((ScrollingPane *)v4);
    this = *v12++;
    v10 = *v12;
    v11 = v12[1];
    *(_DWORD *)(v4 + 428) = this;
    *(_DWORD *)(v4 + 432) = v10;
    *(_DWORD *)(v4 + 436) = v11;
    *(_BYTE *)(v4 + 316) = 0;
    *(_BYTE *)(v4 + 469) = 0;
    *(_BYTE *)(v4 + 318) = 1;
  }
  return this;
}


// ===== _ZN13ScrollingPane12touchesBeganEffi @ 0x301664 =====
int __fastcall ScrollingPane::touchesBegan(int this, float a2, float a3, int a4)
{
  _DWORD *v4; // r4
  int v7; // r5
  int v8[6]; // [sp+8h] [bp-18h] BYREF

  v4 = (_DWORD *)this;
  if ( *(_BYTE *)(this + 468) )
  {
    *(_DWORD *)(this + 476) = 1;
    ScrollingPane::beginTracking(this, a2, a3, a4);
    v4[118] = 2;
    this = (int)ScrollingPane::getItemForPos((ScrollingPane *)v8, *(float *)&v4, a2, a3, 1);
    v7 = v8[0];
    if ( v8[0] >= 0 && v8[0] < v4[30] )
    {
      if ( !RectangleArea::isInside((RectangleArea *)(v4 + 54), a2, a3) )
        v7 = -1;
      v4[123] = v7;
      if ( RectangleArea::isInside((RectangleArea *)(v4 + 54), a2, a3) )
        this = getTimeMs();
      else
        this = -1;
      v4[121] = this;
      v4[122] = this;
    }
    else
    {
      v4[123] = -1;
      v4[121] = -1;
      v4[122] = -1;
    }
  }
  return this;
}


// ===== _ZN13ScrollingPane10scrollUpByEf @ 0x3016f8 =====
int __fastcall ScrollingPane::scrollUpBy(ScrollingPane *this, float a2)
{
  ScrollingPane::adjustContentSize((int)this);
  ScrollingPane::setContentOffset(this, 0, COERCE_INT(a2 + *((float *)this + 81)), 0);
  return ScrollingPane::snapContentOffsetToBounds((int)this, 1);
}


// ===== _ZN13ScrollingPane12scrollDownByEf @ 0x30173c =====
int __fastcall ScrollingPane::scrollDownBy(ScrollingPane *this, float a2)
{
  ScrollingPane::adjustContentSize((int)this);
  ScrollingPane::setContentOffset(this, 0, COERCE_INT(*((float *)this + 81) - a2), 0);
  return ScrollingPane::snapContentOffsetToBounds((int)this, 1);
}


// ===== _ZN13ScrollingPane9_onSelectEi @ 0x301780 =====
int __fastcall ScrollingPane::_onSelect(ScrollingPane *this, unsigned int a2)
{
  int result; // r0
  int v5; // r6
  unsigned int v6; // r7
  int v7; // r5
  int v8; // r3
  int v9; // r5

  if ( (*((_DWORD *)this + 27) & 0x20) != 0 )
  {
    v5 = *((_DWORD *)this + 129);
    v6 = a2 >> 5;
    v7 = 1 << (a2 & 0x1F);
    result = (*(int (__fastcall **)(ScrollingPane *, unsigned int, bool))(*(_DWORD *)this + 108))(
               this,
               a2,
               (v7 & *(_DWORD *)(v5 + 4 * (a2 >> 5))) == 0);
    v8 = *(_DWORD *)(v5 + 4 * v6);
    if ( result )
      v9 = v7 | v8;
    else
      v9 = v8 & ~v7;
    *(_DWORD *)(v5 + 4 * v6) = v9;
    *((_BYTE *)this + 656) = 1;
  }
  else
  {
    result = (*(int (__fastcall **)(ScrollingPane *, unsigned int, int))(*(_DWORD *)this + 108))(this, a2, 1);
    if ( *((_DWORD *)this + 134) != a2 && result )
    {
      result = (*(int (__fastcall **)(ScrollingPane *))(*(_DWORD *)this + 108))(this);
      *((_DWORD *)this + 134) = a2;
      *((_BYTE *)this + 656) = 1;
    }
    else
    {
      *((_BYTE *)this + 656) = 1;
    }
  }
  return result;
}


// ===== _ZN13ScrollingPane12touchesEndedEffi @ 0x3017fc =====
float __fastcall ScrollingPane::touchesEnded(ScrollingPane *this, float a2, float a3, int a4)
{
  float result; // r0
  int v8; // r2
  float v9; // s15
  int v10; // r1
  int v11; // r2
  signed int v12; // r1
  int v13; // r1
  int v14; // r2

  LODWORD(result) = *((unsigned __int8 *)this + 316);
  *((_DWORD *)this + 119) = 0;
  *((_DWORD *)this + 122) = -1;
  *((_BYTE *)this + 318) = 0;
  if ( result != 0.0 )
  {
    v8 = *((_DWORD *)this + 86);
    *((_BYTE *)this + 316) = 0;
    if ( (float)(a4 - v8) <= 100.0 )
    {
      v13 = *((_DWORD *)this + 81);
      v14 = *((_DWORD *)this + 82);
      *((_DWORD *)this + 83) = *((_DWORD *)this + 80);
      *((_DWORD *)this + 84) = v13;
      *((_DWORD *)this + 85) = v14;
      ScrollingPane::startDecelerationAnimation(this, 0);
    }
    result = COERCE_FLOAT((*(int (__fastcall **)(ScrollingPane *))(*(_DWORD *)this + 92))(this));
  }
  if ( !*((_BYTE *)this + 317) )
  {
    v9 = *((float *)this + 34);
    if ( v9 >= 0.0 && v9 <= (float)*((int *)this + 40) )
    {
      ScrollingPane::snapContentOffsetToBounds((int)this, 1);
      result = COERCE_FLOAT(ScrollingPane::hideScrollIndicators((int)this));
    }
    else
    {
      v10 = *((_DWORD *)this + 81);
      v11 = *((_DWORD *)this + 82);
      *((_DWORD *)this + 83) = *((_DWORD *)this + 80);
      *((_DWORD *)this + 84) = v10;
      *((_DWORD *)this + 85) = v11;
      result = ScrollingPane::startDecelerationAnimation(this, 1);
    }
  }
  if ( (float)((float)((float)(*((float *)this + 106) * *((float *)this + 106))
                     + (float)((float)(*((float *)this + 105) - a3) * (float)(*((float *)this + 105) - a3)))
             + (float)((float)(*((float *)this + 104) - a2) * (float)(*((float *)this + 104) - a2))) <= 36.0 )
  {
    v12 = *((_DWORD *)this + 123);
    if ( v12 >= 0 )
      result = COERCE_FLOAT(ScrollingPane::_onSelect(this, v12));
  }
  *((_DWORD *)this + 118) = 0;
  return result;
}


// ===== _ZN13ScrollingPane16touchesCancelledEffi @ 0x301900 =====
// attributes: thunk
float __fastcall ScrollingPane::touchesCancelled(ScrollingPane *this, float a2, float a3, int a4)
{
  return ScrollingPane::touchesEnded(this, a2, a3, a4);
}


// ===== _ZN13ScrollingPane10onHoldItemEv @ 0x301904 =====
int __fastcall ScrollingPane::onHoldItem(int this)
{
  unsigned int v1; // r1
  int v2; // r4

  v1 = *(_DWORD *)(this + 492);
  v2 = this;
  if ( v1 == -1 || *(_BYTE *)(this + 316) || !*(_BYTE *)(this + 318) )
  {
    *(_DWORD *)(this + 484) = -1;
  }
  else
  {
    this = ScrollingPane::_onSelect((ScrollingPane *)this, v1);
    *(_DWORD *)(v2 + 484) = -1;
  }
  return this;
}


// ===== _ZN13ScrollingPane15handleUserInputEv @ 0x301934 =====
float __fastcall ScrollingPane::handleUserInput(ScrollingPane *this, int a2)
{
  _BOOL4 isButtonDown; // r5
  Mouse *v4; // r0
  float v5; // s16
  float v6; // s17
  int TimeMs; // r6
  float result; // r0
  _BOOL4 v9; // r1
  int v10; // r2

  isButtonDown = Mouse::isButtonDown((Mouse *)((char *)&dword_0 + 1), a2);
  v4 = (Mouse *)Mouse::getX((Mouse *)isButtonDown);
  v5 = (float)(int)v4 * *((float *)this + 36);
  v6 = (float)Mouse::getY(v4) * *((float *)this + 36);
  TimeMs = getTimeMs();
  LODWORD(result) = RectangleArea::isInside((ScrollingPane *)((char *)this + 196), v5, v6);
  v9 = *((float *)this + 162) != v5 || v6 != *((float *)this + 163);
  v10 = *((_DWORD *)this + 119);
  *((float *)this + 162) = v5;
  *((float *)this + 163) = v6;
  if ( v10 > 0 && *((_BYTE *)this + 645) )
  {
    if ( !isButtonDown )
    {
      result = ScrollingPane::touchesEnded(this, v5, v6, TimeMs);
      goto LABEL_10;
    }
  }
  else if ( isButtonDown && !*((_BYTE *)this + 645) && result != 0.0 )
  {
    result = COERCE_FLOAT(ScrollingPane::touchesBegan((int)this, v5, v6, TimeMs));
    goto LABEL_10;
  }
  if ( *((int *)this + 118) > 0 && v9 && isButtonDown )
    result = COERCE_FLOAT(ScrollingPane::touchesMoved((int)this, v5, v6, TimeMs));
LABEL_10:
  if ( *((int *)this + 121) < 0
    || (*((_DWORD *)this + 27) & 0x400) != 0
    || (LODWORD(result) = getTimeMs() - *((_DWORD *)this + 121), SLODWORD(result) <= 149) )
  {
    *((_BYTE *)this + 645) = isButtonDown;
  }
  else
  {
    result = COERCE_FLOAT(ScrollingPane::onHoldItem((int)this));
    *((_BYTE *)this + 645) = isButtonDown;
  }
  return result;
}


// ===== _ZN13ScrollingPane16updateScrollFadeER9ScrollBar @ 0x301a48 =====
void __fastcall ScrollingPane::updateScrollFade(int a1, int a2)
{
  int v2; // r3
  float v3; // s15
  float v4; // s15

  v2 = *(_DWORD *)(a2 + 20);
  if ( v2 == 1 )
  {
    v4 = *(float *)(a2 + 16) + 0.33;
    *(float *)(a2 + 16) = v4;
    if ( v4 >= 1.0 )
    {
      *(float *)(a2 + 16) = 1.0;
      *(_DWORD *)(a2 + 20) = -1;
    }
  }
  else if ( !v2 )
  {
    v3 = *(float *)(a2 + 16) - 0.1;
    *(float *)(a2 + 16) = v3;
    if ( v3 <= 0.0 )
    {
      *(_DWORD *)(a2 + 16) = 0;
      *(_DWORD *)(a2 + 20) = -1;
    }
  }
}


// ===== _ZN13ScrollingPane4tickEv @ 0x301ab0 =====
void __fastcall ScrollingPane::tick(ScrollingPane *this)
{
  if ( (*((_DWORD *)this + 27) & 0x200) != 0 )
  {
    ScrollingPane::updateScrollFade((int)this, (int)this + 544);
    ScrollingPane::updateScrollFade((int)this, (int)this + 568);
  }
}


// ===== _ZN13ScrollingPane11setSelectedEib @ 0x301ad4 =====
int __fastcall ScrollingPane::setSelected(int this, unsigned int a2, int a3)
{
  int v3; // r4
  unsigned int v4; // r1
  int v5; // r3
  int v6; // r4

  if ( (*(_DWORD *)(this + 108) & 0x20) != 0 )
  {
    v3 = 1 << (a2 & 0x1F);
    v4 = a2 >> 5;
    v5 = *(_DWORD *)(this + 516);
    if ( a3 )
      v6 = v3 | *(_DWORD *)(v5 + 4 * v4);
    else
      v6 = *(_DWORD *)(v5 + 4 * v4) & ~v3;
    *(_DWORD *)(v5 + 4 * v4) = v6;
    *(_BYTE *)(this + 656) = 1;
  }
  else if ( a3 )
  {
    *(_DWORD *)(this + 536) = a2;
    *(_BYTE *)(this + 656) = 1;
  }
  else
  {
    if ( *(_DWORD *)(this + 536) == a2 )
      *(_DWORD *)(this + 536) = -1;
    *(_BYTE *)(this + 656) = 1;
  }
  return this;
}


// ===== _ZN13ScrollingPane10onNavigateEi @ 0x301b3c =====
int __fastcall ScrollingPane::onNavigate(ScrollingPane *this, int a2)
{
  unsigned int v5; // r2
  int v6; // r3

  if ( *((_DWORD *)this + 28) > a2 )
    ScrollingPane::setContentOffset(this, 0, 0, 0);
  if ( *((_DWORD *)this + 30) - 1 == a2 )
  {
    v5 = *((_DWORD *)this + 48);
    v6 = *((_DWORD *)this + 29);
    if ( (signed int)(v6 * v5) > *((_DWORD *)this + 40) )
      ScrollingPane::setContentOffset(this, 0, COERCE_INT((float)(-6.0 - vcvts_n_f32_s32(v5, 1u)) * (float)v6), 0);
  }
  return ScrollingPane::setSelected((int)this, a2, 1);
}


// ===== _ZN13ScrollingPane9translateEff @ 0x301bbc =====
int __fastcall ScrollingPane::translate(int this, float a2, float a3)
{
  float v3; // s6
  float v4; // s7
  float v5; // s10
  float v6; // s11
  float v8; // s4
  float v9; // s5
  float v10; // s8
  float v11; // s9
  float v12; // s12
  float v13; // s13
  int v14; // r2
  int v15; // r3
  float v16; // s3

  v3 = *(float *)(this + 220);
  v4 = *(float *)(this + 224);
  v5 = *(float *)(this + 568);
  v6 = *(float *)(this + 544);
  v8 = *(float *)(this + 208);
  v9 = *(float *)(this + 212);
  v10 = *(float *)(this + 228);
  v11 = *(float *)(this + 232);
  v12 = *(float *)(this + 572);
  v13 = *(float *)(this + 548);
  v14 = *(_DWORD *)(this + 148);
  v15 = *(_DWORD *)(this + 152);
  v16 = *(float *)(this + 204) + a2;
  *(float *)(this + 200) = *(float *)(this + 200) + a2;
  *(float *)(this + 204) = v16;
  *(float *)(this + 220) = v3 + a2;
  *(float *)(this + 224) = v4 + a2;
  *(float *)(this + 568) = v5 + a2;
  *(float *)(this + 544) = v6 + a2;
  *(float *)(this + 208) = v8 + a3;
  *(_DWORD *)(this + 148) = v14 + (int)a2;
  *(float *)(this + 212) = v9 + a3;
  *(float *)(this + 228) = v10 + a3;
  *(float *)(this + 232) = v11 + a3;
  *(float *)(this + 572) = v12 + a3;
  *(float *)(this + 548) = v13 + a3;
  *(_DWORD *)(this + 152) = v15 + (int)a3;
  return this;
}


// ===== _ZN13ScrollingPane13queryHoldTimeEPiS0_ @ 0x301c7c =====
int __fastcall ScrollingPane::queryHoldTime(ScrollingPane *this, int *a2, int *a3)
{
  int v3; // r5
  int v8[7]; // [sp+8h] [bp-1Ch] BYREF

  v3 = *((unsigned __int8 *)this + 316);
  *a2 = -1;
  *a3 = -1;
  if ( v3 )
    return 0;
  if ( *((int *)this + 122) >= 0 )
  {
    ScrollingPane::getItemForPos(
      (ScrollingPane *)v8,
      *(float *)&this,
      *((float *)this + 162),
      *((float *)this + 163),
      1);
    if ( v8[0] == *((_DWORD *)this + 123) )
    {
      *a2 = v8[0];
      v3 = 1;
      *a3 = getTimeMs() - *((_DWORD *)this + 122);
    }
    else
    {
      *((_DWORD *)this + 122) = -1;
    }
  }
  return v3;
}


// ===== _ZN13ScrollingPane16getContentOffsetEv @ 0x301cec =====
char *__fastcall ScrollingPane::getContentOffset(ScrollingPane *this)
{
  return (char *)this + 320;
}


// ===== _ZN13ScrollingPane20getVerticleScrollBarEv @ 0x301cf4 =====
char *__fastcall ScrollingPane::getVerticleScrollBar(ScrollingPane *this)
{
  return (char *)this + 544;
}


// ===== _ZN13ScrollingPane11refreshPaneEv @ 0x301cfc =====
int __fastcall ScrollingPane::refreshPane(int this)
{
  *(_BYTE *)(this + 656) = 1;
  return this;
}


// ===== _ZN13ScrollingPane10getColumnsEv @ 0x301d04 =====
int __fastcall ScrollingPane::getColumns(ScrollingPane *this)
{
  return *((_DWORD *)this + 28);
}


// ===== _ZN13ScrollingPane7getRowsEv @ 0x301d08 =====
int __fastcall ScrollingPane::getRows(ScrollingPane *this)
{
  return *((_DWORD *)this + 29);
}


// ===== _ZN13ScrollingPane11getNumItemsEv @ 0x301d0c =====
int __fastcall ScrollingPane::getNumItems(ScrollingPane *this)
{
  return *((_DWORD *)this + 30);
}


// ===== _ZN13ScrollingPane20shouldRenderSelectedEv @ 0x301d10 =====
int __fastcall ScrollingPane::shouldRenderSelected(ScrollingPane *this)
{
  return *((unsigned __int8 *)this + 657);
}


// ===== _ZN13ScrollingPane17setRenderSelectedEb @ 0x301d18 =====
int __fastcall ScrollingPane::setRenderSelected(int this, bool a2)
{
  *(_BYTE *)(this + 657) = a2;
  return this;
}


// ===== _ZN13ScrollingPane17getSelectedItemIdEv @ 0x301e24 =====
int __fastcall ScrollingPane::getSelectedItemId(ScrollingPane *this)
{
  return *((_DWORD *)this + 134);
}


// ===== _ZN13ScrollingPane6renderEiifP15MinecraftClient @ 0x30d384 =====
void __fastcall ScrollingPane::render(ScrollingPane *this, int a2, int a3, float a4, MinecraftClient *a5)
{
  int v6; // r4
  int v7; // r4
  int v8; // r9
  int v9; // r6
  int v10; // r7
  int v11; // r8
  int v12; // r3
  void **v13; // r1
  float v14; // s15
  float v15; // s14
  float v16; // s16
  float v17; // s17
  int v18; // r4
  int v19; // r2
  unsigned int v20; // r3
  int v21; // r1
  int v22; // r0
  int v23; // r2
  bool v24; // r3
  int v25; // r2
  float v26; // s13
  float v27; // s15
  int v28; // r11
  int v29; // r1
  int v30; // r2
  float v31; // r3
  int v32; // r1
  int v33; // r3
  int TimeMs; // r0
  int v35; // r3
  int v36; // r3
  int v37; // [sp+8h] [bp-6Ch]
  void *v39; // [sp+1Ch] [bp-58h] BYREF
  int v40; // [sp+20h] [bp-54h]
  int v41; // [sp+24h] [bp-50h]
  unsigned int v42; // [sp+28h] [bp-4Ch] BYREF
  int v43; // [sp+2Ch] [bp-48h]
  int v44; // [sp+30h] [bp-44h]
  float v45; // [sp+34h] [bp-40h]
  float v46; // [sp+38h] [bp-3Ch]
  int v47; // [sp+3Ch] [bp-38h]
  _DWORD v48[6]; // [sp+40h] [bp-34h] BYREF
  _DWORD v49[7]; // [sp+58h] [bp-1Ch] BYREF

  ScrollingPane::handleUserInput(this, a2);
  Timer::advanceTime((ScrollingPane *)((char *)this + 608));
  if ( !*((_BYTE *)this + 644) || (v6 = *((_DWORD *)this + 118)) != 0 )
  {
    if ( !*((_BYTE *)this + 656) )
      goto LABEL_4;
LABEL_46:
    v36 = *(_DWORD *)this;
    *((_BYTE *)this + 656) = 0;
    (*(void (__fastcall **)(ScrollingPane *))(v36 + 112))(this);
    goto LABEL_4;
  }
  if ( *((int *)this + 153) > 0 )
  {
    do
    {
      ScrollingPane::stepThroughDecelerationAnimation((char *)this, 0);
      ++v6;
    }
    while ( *((_DWORD *)this + 153) > v6 );
  }
  TimeMs = getTimeMs();
  v35 = *((unsigned __int8 *)this + 656);
  *((_DWORD *)this + 116) = TimeMs;
  if ( v35 )
    goto LABEL_46;
LABEL_4:
  v39 = 0;
  v40 = 0;
  v41 = 0;
  ScrollingPane::getItemForPos((ScrollingPane *)v48, *(float *)&this, 0.0, 0.0, 0);
  v7 = v48[0];
  v8 = v48[1];
  v9 = v48[2];
  ScrollingPane::getItemForPos(
    (ScrollingPane *)v49,
    *(float *)&this,
    (float)*((int *)this + 39) - 1.0,
    (float)*((int *)this + 40) - 1.0,
    0);
  v10 = v49[1];
  v11 = v49[0];
  v37 = v49[2];
  if ( !MinecraftClient::useController(a5)
    || (v12 = *((_DWORD *)this + 134), v12 >= v7)
    || (*((_DWORD *)this + 27) & 0x800) != 0 )
  {
    if ( MinecraftClient::useController(a5) )
    {
      v33 = *((_DWORD *)this + 134);
      if ( v33 > v11 && (*((_DWORD *)this + 27) & 0x800) == 0 )
        ScrollingPane::scrollDownBy(this, (float)((float)v33 - (float)v11) * (float)*((int *)this + 48));
    }
  }
  else
  {
    ScrollingPane::scrollUpBy(this, (float)((float)v7 - (float)v12) * (float)*((int *)this + 48));
  }
  v14 = *((float *)this + 33);
  v15 = *((float *)this + 34);
  if ( v9 > v37 )
    v13 = &v39;
  v16 = (float)((float)((float)*((int *)this + 37) - v14) + *(float *)&v48[3]) - (float)v8;
  v17 = (float)((float)((float)*((int *)this + 38) - v15) + *(float *)&v48[4]) - (float)v9;
  if ( v9 <= v37 )
  {
    while ( v8 > v10 )
    {
LABEL_31:
      if ( ++v9 > v37 )
      {
        v13 = &v39;
        v14 = *((float *)this + 33);
        v15 = *((float *)this + 34);
        goto LABEL_33;
      }
    }
    v18 = v8;
    while ( 1 )
    {
      v19 = *((_DWORD *)this + 28);
      v20 = v18 + v9 * v19;
      if ( !(((unsigned int)v9 >> 31) | (v20 >> 31)) && (signed int)v20 < *((_DWORD *)this + 30) )
      {
        v21 = *((_DWORD *)this + 27);
        if ( (v21 & 4) != 0 || v18 >= 0 && v18 < v19 )
        {
          v22 = *((_DWORD *)this + 47);
          v23 = *((_DWORD *)this + 48);
          v42 = v20;
          v45 = (float)(v22 * v18) + v16;
          v46 = (float)(v23 * v9) + v17;
          v43 = (int)v45;
          v44 = (int)v46;
          if ( (v21 & 0x20) != 0 )
            v24 = ((1 << (v20 & 0x1F)) & *(_DWORD *)(*((_DWORD *)this + 129) + 4 * (v20 >> 5))) != 0;
          else
            v24 = *((_DWORD *)this + 134) == v20;
          LOBYTE(v47) = v24;
          if ( !MinecraftClient::useController(a5) || !(_BYTE)v47 || (*((_DWORD *)this + 27) & 0x800) != 0 )
            goto LABEL_26;
          v25 = *((_DWORD *)this + 38);
          v26 = v46;
          if ( v46 < (float)v25 )
          {
            ScrollingPane::scrollUpBy(this, (float)*((int *)this + 48) + 6.0);
            v25 = *((_DWORD *)this + 38);
            v26 = v46;
          }
          v27 = (float)*((int *)this + 48);
          if ( (float)(v26 + v27) > (float)(*((_DWORD *)this + 40) + v25) )
          {
            ScrollingPane::scrollDownBy(this, v27 + 6.0);
            v28 = v40;
            if ( v40 != v41 )
            {
LABEL_27:
              if ( v28 )
              {
                v29 = v43;
                v30 = v44;
                v31 = v45;
                *(_DWORD *)v28 = v42;
                *(_DWORD *)(v28 + 4) = v29;
                *(_DWORD *)(v28 + 8) = v30;
                *(float *)(v28 + 12) = v31;
                v32 = v47;
                *(float *)(v28 + 16) = v46;
                *(_DWORD *)(v28 + 20) = v32;
              }
              v40 = v28 + 24;
              goto LABEL_30;
            }
          }
          else
          {
LABEL_26:
            v28 = v40;
            if ( v40 != v41 )
              goto LABEL_27;
          }
          std::vector<ScrollingPane::GridItem>::_M_emplace_back_aux<ScrollingPane::GridItem const&>(&v39, (int *)&v42);
        }
      }
LABEL_30:
      if ( ++v18 > v10 )
        goto LABEL_31;
    }
  }
LABEL_33:
  (*(void (__fastcall **)(ScrollingPane *, void **, _DWORD, float, float))(*(_DWORD *)this + 84))(
    this,
    v13,
    LODWORD(a4),
    COERCE_FLOAT(LODWORD(v14)),
    COERCE_FLOAT(LODWORD(v15)));
  if ( v39 )
    operator delete(v39);
}


// ===== _ZN13ScrollingPane11addDeltaPosEfffi @ 0x30d7ac =====
void __fastcall ScrollingPane::addDeltaPos(ScrollingPane *this, float a2, float a3, float a4, int a5)
{
  float v9; // s12
  float *v10; // r3
  void **v11; // r5
  float *v12; // r2
  float v13; // s14
  float v14; // s13
  float *v15; // r3
  float v16; // s15
  float v17; // [sp+4h] [bp-10h] BYREF
  int v18[3]; // [sp+8h] [bp-Ch] BYREF

  if ( a4 > 0.0 )
  {
    v9 = *((float *)this + 73);
    v10 = (float *)*((_DWORD *)this + 60);
    v11 = (void **)((char *)this + 236);
    v12 = (float *)*((_DWORD *)this + 61);
    v13 = (float)(1.0 / a4) * (float)(*((float *)this + 71) - a2);
    v14 = (float)(1.0 / a4) * (float)(*((float *)this + 72) - a3);
    v17 = v13;
    *(float *)v18 = v14;
    *(float *)&v18[1] = (float)(1.0 / a4) * v9;
    if ( v10 == v12 )
    {
      std::vector<float>::_M_emplace_back_aux<float const&>((void **)this + 59, (int *)&v17);
      v15 = (float *)*((_DWORD *)this + 60);
      v12 = (float *)*((_DWORD *)this + 61);
    }
    else
    {
      if ( v10 )
        *v10 = v13;
      v15 = v10 + 1;
      *((_DWORD *)this + 60) = v15;
    }
    if ( v15 == v12 )
    {
      std::vector<float>::_M_emplace_back_aux<float const&>(v11, v18);
    }
    else
    {
      if ( v15 )
        *v15 = *(float *)v18;
      *((_DWORD *)this + 60) = v15 + 1;
    }
    v16 = *((float *)this + 70);
    *((float *)this + 71) = a2;
    *((float *)this + 72) = a3;
    *((_DWORD *)this + 73) = 0;
    *((float *)this + 70) = v16 + a4;
  }
}


// ===== _ZN13ScrollingPane15recalculateRowsEi @ 0x312480 =====
void __fastcall ScrollingPane::recalculateRows(ScrollingPane *this, unsigned int a2)
{
  int v4; // r0
  _DWORD *v5; // r7
  int v6; // r1
  int v7; // r2
  int v8; // r3
  unsigned int v9; // r5
  int v10; // r3
  int v11; // r0
  int v12; // r1
  int v13; // r3
  int v14; // r0
  unsigned int v15; // r3
  unsigned int v16; // r2
  char v17; // r5
  int v18; // [sp+4h] [bp-10h]

  v4 = (int)(a2 - 1) / *((_DWORD *)this + 28);
  v5 = (_DWORD *)*((_DWORD *)this + 131);
  v6 = *((_DWORD *)this + 129);
  v7 = *((_DWORD *)this + 132);
  v8 = *((_DWORD *)this + 130);
  v9 = v7 - v8 + 8 * ((_DWORD)v5 - v6);
  *((_DWORD *)this + 29) = v4 + 1;
  if ( a2 >= v9 )
  {
    std::vector<bool>::_M_fill_insert((int)this + 516, v5, v7, a2 - v9, 0, v18, v5, v7);
  }
  else
  {
    v10 = v8 + a2;
    v11 = (v10 + 31) & (v10 >> 31);
    if ( v10 >= 0 )
      v11 = v10;
    v12 = v6 + 4 * (v11 >> 5);
    v13 = v10 % 32;
    if ( v13 < 0 )
    {
      v13 += 32;
      v12 -= 4;
    }
    *((_DWORD *)this + 132) = v13;
    *((_DWORD *)this + 131) = v12;
  }
  if ( a2 )
  {
    v14 = *((_DWORD *)this + 129);
    v15 = 0;
    do
    {
      v16 = v15 >> 5;
      v17 = v15++ & 0x1F;
      *(_DWORD *)(v14 + 4 * v16) &= ~(1 << v17);
    }
    while ( a2 != v15 );
  }
}


// ===== _ZN13ScrollingPane11setNumItemsEi @ 0x312528 =====
void __fastcall ScrollingPane::setNumItems(ScrollingPane *this, unsigned int a2)
{
  *((_DWORD *)this + 30) = a2;
  ScrollingPane::recalculateRows(this, a2);
}


// ===== _ZN13ScrollingPaneC2EiRK12IntRectangleS2_iifS2_ @ 0x312530 =====
// Alternative name is '_ZN13ScrollingPaneC1EiRK12IntRectangleS2_iifS2_'
int __fastcall ScrollingPane::ScrollingPane(
        int a1,
        int a2,
        int *a3,
        _DWORD *a4,
        int a5,
        unsigned int a6,
        float a7,
        int *a8)
{
  int v12; // r0
  int v13; // r1
  int v14; // r2
  int v15; // r3
  int v16; // r1
  int v17; // r2
  int v18; // r3
  int v19; // r2
  int v20; // r3
  int v21; // r1
  int v22; // r0
  int v23; // r1
  int v24; // r2
  int v25; // r3
  int TimeMs; // r0
  int v27; // r2
  float v28; // s14
  int v29; // r0
  int v30; // r1
  int v31; // r2
  int v32; // r3
  const void *v33; // r5
  int v34; // r0
  int v35; // r3
  int v36; // r1
  int v37; // r2
  int v39; // r7
  char *v40; // r0
  size_t v41; // r7
  char *v42; // r6
  void *v43; // r0
  int v44; // r0

  GuiElement::GuiElement((GuiElement *)a1, 1, 1, 0, 0, 24, 24);
  v12 = *a3;
  v13 = a3[1];
  v14 = a3[2];
  v15 = a3[3];
  *(float *)(a1 + 140) = a7;
  *(_DWORD *)(a1 + 124) = 0;
  *(_DWORD *)(a1 + 132) = 0;
  *(_DWORD *)(a1 + 128) = 0;
  *(_DWORD *)(a1 + 136) = 0;
  *(_DWORD *)(a1 + 108) = a2;
  *(_DWORD *)(a1 + 120) = a6;
  *(_DWORD *)a1 = &off_4422C8;
  *(float *)(a1 + 144) = 1.0 / a7;
  *(_DWORD *)(a1 + 148) = v12;
  *(_DWORD *)(a1 + 152) = v13;
  *(_DWORD *)(a1 + 156) = v14;
  *(_DWORD *)(a1 + 160) = v15;
  v16 = a4[1];
  v17 = a4[2];
  v18 = a4[3];
  *(_DWORD *)(a1 + 164) = *a4;
  *(_DWORD *)(a1 + 168) = v16;
  *(_DWORD *)(a1 + 172) = v17;
  *(_DWORD *)(a1 + 176) = v18;
  *(_DWORD *)(a1 + 184) = 0;
  v19 = a3[1];
  *(_DWORD *)(a1 + 192) = 1;
  v20 = a3[3];
  *(_DWORD *)(a1 + 180) = 0;
  v21 = *a3;
  *(_DWORD *)(a1 + 188) = 1;
  RectangleArea::RectangleArea(
    (RectangleArea *)(a1 + 196),
    (float)v21,
    (float)v19,
    (float)(a3[2] + v21),
    (float)(v19 + v20));
  RectangleArea::RectangleArea(
    (RectangleArea *)(a1 + 216),
    (float)*a3,
    (float)a3[1],
    (float)(a3[2] + *a3),
    (float)(a3[1] + a3[3]));
  *(_DWORD *)(a1 + 236) = 0;
  *(_DWORD *)(a1 + 240) = 0;
  *(_DWORD *)(a1 + 252) = 0;
  *(_DWORD *)(a1 + 244) = 0;
  *(_DWORD *)(a1 + 256) = 0;
  *(_BYTE *)(a1 + 316) = 0;
  *(_DWORD *)(a1 + 260) = 0;
  *(_BYTE *)(a1 + 317) = 0;
  *(_DWORD *)(a1 + 264) = 0;
  *(_BYTE *)(a1 + 318) = 0;
  *(_DWORD *)(a1 + 268) = 0;
  *(_BYTE *)(a1 + 319) = 0;
  *(_DWORD *)(a1 + 272) = 0;
  *(_DWORD *)(a1 + 248) = -1;
  *(_DWORD *)(a1 + 284) = 0;
  *(_DWORD *)(a1 + 288) = 0;
  *(_DWORD *)(a1 + 292) = 0;
  *(_DWORD *)(a1 + 296) = 0;
  *(_DWORD *)(a1 + 280) = -1082130432;
  *(_DWORD *)(a1 + 300) = 0;
  *(_DWORD *)(a1 + 320) = 0;
  *(_DWORD *)(a1 + 324) = 0;
  *(_DWORD *)(a1 + 328) = 0;
  *(_DWORD *)(a1 + 332) = 0;
  *(_DWORD *)(a1 + 336) = 0;
  *(_DWORD *)(a1 + 340) = 0;
  *(_DWORD *)(a1 + 348) = 0;
  *(_DWORD *)(a1 + 352) = 0;
  *(_DWORD *)(a1 + 356) = 0;
  *(_DWORD *)(a1 + 360) = 0;
  *(_DWORD *)(a1 + 364) = 0;
  *(_DWORD *)(a1 + 368) = 0;
  *(_DWORD *)(a1 + 304) = 1064514355;
  *(_DWORD *)(a1 + 372) = 0;
  v22 = *a3;
  v23 = a3[1];
  v24 = a3[2];
  v25 = a3[3];
  *(_DWORD *)(a1 + 376) = 0;
  *(_DWORD *)(a1 + 380) = 0;
  *(_DWORD *)(a1 + 392) = 0;
  *(_DWORD *)(a1 + 396) = 0;
  *(_DWORD *)(a1 + 400) = 0;
  *(_DWORD *)(a1 + 404) = 0;
  *(_DWORD *)(a1 + 408) = 0;
  *(_DWORD *)(a1 + 412) = 0;
  *(_DWORD *)(a1 + 416) = 0;
  *(_DWORD *)(a1 + 420) = 0;
  *(_DWORD *)(a1 + 424) = 0;
  *(_DWORD *)(a1 + 428) = 0;
  *(_DWORD *)(a1 + 432) = 0;
  *(_DWORD *)(a1 + 436) = 0;
  *(_DWORD *)(a1 + 448) = v22;
  *(_DWORD *)(a1 + 452) = v23;
  *(_DWORD *)(a1 + 456) = v24;
  *(_DWORD *)(a1 + 460) = v25;
  *(_DWORD *)(a1 + 560) = 0;
  *(_DWORD *)(a1 + 484) = -1;
  *(_DWORD *)(a1 + 488) = -1;
  *(_DWORD *)(a1 + 516) = 0;
  *(_DWORD *)(a1 + 520) = 0;
  *(_DWORD *)(a1 + 524) = 0;
  *(_DWORD *)(a1 + 528) = 0;
  *(_DWORD *)(a1 + 532) = 0;
  *(_DWORD *)(a1 + 536) = -1;
  *(_DWORD *)(a1 + 564) = -1;
  *(_BYTE *)(a1 + 468) = 1;
  *(_DWORD *)(a1 + 584) = 0;
  *(_DWORD *)(a1 + 588) = -1;
  *(float *)(a1 + 620) = 1.0;
  *(_DWORD *)(a1 + 592) = 0;
  *(_DWORD *)(a1 + 624) = 0;
  *(_DWORD *)(a1 + 596) = 0;
  *(float *)(a1 + 640) = 1.0;
  *(_DWORD *)(a1 + 608) = 1114636288;
  *(_DWORD *)(a1 + 600) = 1;
  *(_DWORD *)(a1 + 604) = 1;
  TimeMs = getTimeMs();
  v27 = a8[2];
  *(_DWORD *)(a1 + 648) = -971228160;
  *(_DWORD *)(a1 + 652) = -971228160;
  *(_BYTE *)(a1 + 644) = 0;
  *(_BYTE *)(a1 + 645) = 0;
  *(_BYTE *)(a1 + 656) = 1;
  *(_BYTE *)(a1 + 657) = 1;
  *(_DWORD *)(a1 + 632) = TimeMs;
  *(_DWORD *)(a1 + 636) = TimeMs;
  v28 = (float)TimeMs;
  if ( v27 <= 0 )
  {
    v29 = *a4;
    v30 = a4[1];
    v31 = a4[2];
    v32 = a4[3];
  }
  else
  {
    v29 = *a8;
    v30 = a8[1];
    v31 = a8[2];
    v32 = a8[3];
  }
  *(float *)(a1 + 628) = v28 * 0.001;
  *(_DWORD *)(a1 + 180) = v29;
  *(_DWORD *)(a1 + 184) = v30;
  *(_DWORD *)(a1 + 188) = v31;
  *(_DWORD *)(a1 + 192) = v32;
  v33 = *(const void **)(a1 + 236);
  if ( (unsigned int)(*(_DWORD *)(a1 + 244) - (_DWORD)v33) < 0x200 )
  {
    v39 = *(_DWORD *)(a1 + 240);
    v40 = (char *)operator new(0x200u);
    v41 = (v39 - (int)v33) >> 2;
    v42 = v40;
    if ( v41 )
    {
      v41 *= 4;
      memmove(v40, v33, v41);
    }
    v43 = *(void **)(a1 + 236);
    if ( v43 )
      operator delete(v43);
    *(_DWORD *)(a1 + 236) = v42;
    *(_DWORD *)(a1 + 240) = &v42[v41];
    *(_DWORD *)(a1 + 244) = v42 + 512;
    if ( a5 > 0 )
    {
      *(_DWORD *)(a1 + 112) = a5;
      goto LABEL_8;
    }
  }
  else if ( a5 > 0 )
  {
    *(_DWORD *)(a1 + 112) = a5;
    goto LABEL_8;
  }
  v44 = *(_DWORD *)(a1 + 156) / *(_DWORD *)(a1 + 188);
  if ( v44 <= 0 )
    *(_DWORD *)(a1 + 112) = 1;
  else
    *(_DWORD *)(a1 + 112) = v44;
LABEL_8:
  *(_DWORD *)(a1 + 472) = 0;
  *(_DWORD *)(a1 + 476) = 1;
  ScrollingPane::recalculateRows((ScrollingPane *)a1, a6);
  ScrollingPane::setSelected(a1, 0, 1);
  v34 = *(_DWORD *)(a1 + 148);
  v35 = *(_DWORD *)(a1 + 160);
  v36 = *(_DWORD *)(a1 + 156);
  *(_DWORD *)(a1 + 556) = 1075139925;
  v37 = *(_DWORD *)(a1 + 152);
  *(_DWORD *)(a1 + 552) = 1075139925;
  *(_DWORD *)(a1 + 580) = 1075139925;
  *(_DWORD *)(a1 + 576) = 1075139925;
  *(_DWORD *)(a1 + 548) = 0;
  *(_DWORD *)(a1 + 568) = 0;
  *(float *)(a1 + 544) = (float)(v34 + v36) - 2.3333;
  *(float *)(a1 + 572) = (float)(v37 + v35) - 2.3333;
  return a1;
}


// ===== DATA _ZTV13ScrollingPane @ 0x4422c0 =====
// hex: 0000000000000000fdd42d00c1032e0071c81500f993190075c8150079c81500
// ===== DATA _ZTV13ScrollingPane_ptr @ 0x4816f4 =====
// hex: c022440028884300787b420070994200c8914200d09542000cf73e001caef500
