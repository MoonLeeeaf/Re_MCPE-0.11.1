// ===== _ZN16UnifiedTurnBuild15onConfigChangedERK6Config @ 0x198538 =====
int __fastcall UnifiedTurnBuild::onConfigChanged(int a1, int *a2)
{
  float v3; // s12
  float v4; // s10
  float v5; // s15
  float v6; // s13
  int v7; // r3
  int v8; // r3
  float v9; // s14
  float v10; // s7
  _BYTE v12[4]; // [sp+Ch] [bp-14h] BYREF
  int v13; // [sp+10h] [bp-10h]
  int v14; // [sp+14h] [bp-Ch]
  int v15; // [sp+18h] [bp-8h]
  int v16; // [sp+1Ch] [bp-4h]

  RectangleArea::RectangleArea((RectangleArea *)v12, 0.0, 0.0, (float)*a2, (float)a2[1]);
  v3 = *(float *)(a1 + 136);
  v4 = *(float *)(a1 + 132);
  v5 = *(float *)(a1 + 144);
  v6 = *(float *)(a1 + 140);
  v7 = v14;
  *(_DWORD *)(a1 + 172) = v13;
  *(_DWORD *)(a1 + 176) = v7;
  v8 = v16;
  *(_DWORD *)(a1 + 180) = v15;
  *(_DWORD *)(a1 + 184) = v8;
  v9 = (float)((float)(v5 - v6) * 0.05) + 10.0;
  v10 = (float)((float)(v3 - v4) * 0.05) + 10.0;
  *(float *)(a1 + 140) = v6 - v9;
  *(float *)(a1 + 132) = v4 - v10;
  *(float *)(a1 + 136) = v10 + v3;
  *(float *)(a1 + 144) = v9 + v5;
  IncludeExcludeArea::clear((IncludeExcludeArea *)(a1 + 224));
  IncludeExcludeArea::include((IncludeExcludeArea *)(a1 + 224), (RectangleArea *)(a1 + 168));
  IncludeExcludeArea::exclude((IncludeExcludeArea *)(a1 + 224), (RectangleArea *)(a1 + 128));
  IncludeExcludeArea::exclude((IncludeExcludeArea *)(a1 + 224), (RectangleArea *)(a1 + 148));
  TouchAreaModel::clear((TouchAreaModel *)(a1 + 208));
  return TouchAreaModel::addArea((TouchAreaModel *)(a1 + 208), 100, (RectangleArea *)(a1 + 224));
}


// ===== _ZN16UnifiedTurnBuildC2EiiiffP11InputHolderP15MinecraftClient @ 0x1a68e4 =====
// Alternative name is '_ZN16UnifiedTurnBuildC1EiiiffP11InputHolderP15MinecraftClient'
void __fastcall UnifiedTurnBuild::UnifiedTurnBuild(
        UnifiedTurnBuild *this,
        int a2,
        int a3,
        int a4,
        float a5,
        float a6,
        InputHolder *a7,
        MinecraftClient *a8)
{
  int Options; // r0
  int v11[10]; // [sp+8h] [bp-28h] BYREF

  GuiComponent::GuiComponent(this);
  *((_QWORD *)this + 9) = 0xBFF0000000000000LL;
  *((_DWORD *)this + 21) = a2;
  *((_DWORD *)this + 24) = 0;
  *((_BYTE *)this + 88) = 0;
  *(_DWORD *)this = &off_42C6C0;
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 16) = &off_42C6DC;
  *((_DWORD *)this + 20) = &off_42C6F4;
  *((_DWORD *)this + 26) = 0;
  RectangleArea::RectangleArea((UnifiedTurnBuild *)((char *)this + 108), -1.0, -1.0, 0.0, 0.0);
  RectangleArea::RectangleArea((UnifiedTurnBuild *)((char *)this + 128), -1.0, -1.0, 0.0, 0.0);
  RectangleArea::RectangleArea((UnifiedTurnBuild *)((char *)this + 148), -1.0, -1.0, 0.0, 0.0);
  RectangleArea::RectangleArea((UnifiedTurnBuild *)((char *)this + 168));
  *((_DWORD *)this + 49) = 0;
  *((_DWORD *)this + 50) = 0;
  *((_DWORD *)this + 47) = a7;
  *((_BYTE *)this + 204) = 0;
  TouchAreaModel::TouchAreaModel((UnifiedTurnBuild *)((char *)this + 208));
  IncludeExcludeArea::IncludeExcludeArea((UnifiedTurnBuild *)((char *)this + 224));
  *((float *)this + 71) = a5;
  *((_DWORD *)this + 70) = 0;
  *((_DWORD *)this + 76) = 0;
  *((_BYTE *)this + 308) = 0;
  *((_BYTE *)this + 309) = 0;
  *((_BYTE *)this + 310) = 0;
  *((_DWORD *)this + 78) = 0;
  Options = MinecraftClient::getOptions(a8);
  *((_DWORD *)this + 80) = a8;
  *((float *)this + 72) = a6;
  *((_DWORD *)this + 79) = Options;
  createConfig((MinecraftClient *)v11);
  UnifiedTurnBuild::onConfigChanged((int)this, v11);
  *((_QWORD *)this + 34) = 0xFFEFFFFFFFFFFFFFLL;
  *((_QWORD *)this + 37) = 0xFFEFFFFFFFFFFFFFLL;
}


// ===== _ZN16UnifiedTurnBuild11excludeAreaERK13RectangleArea @ 0x1a6a18 =====
void UnifiedTurnBuild::excludeArea()
{
  ;
}


// ===== _ZN16UnifiedTurnBuild12calcNewAlphaEff @ 0x1a6a1c =====
float __fastcall UnifiedTurnBuild::calcNewAlpha(UnifiedTurnBuild *this, float a2, float a3)
{
  if ( a3 <= a2 )
  {
    if ( a3 < a2 )
    {
      if ( (float)(a2 - 0.04) <= 1.0 )
      {
        if ( (float)(a2 - 0.04) >= a3 )
          return a2 - 0.04;
        else
          return a3;
      }
      else
      {
        return 1.0;
      }
    }
    else
    {
      return a2;
    }
  }
  else if ( a3 < (float)(a2 + 0.02) )
  {
    return a3;
  }
  else if ( (float)(a2 + 0.02) >= 0.0 )
  {
    return a2 + 0.02;
  }
  else
  {
    return 0.0;
  }
}


// ===== _ZN16UnifiedTurnBuild27updateFeedbackProgressAlphaEf @ 0x1a6aa0 =====
float __fastcall UnifiedTurnBuild::updateFeedbackProgressAlpha(float this, float a2)
{
  int v2; // r2
  int v3; // r4
  int v4; // r4

  if ( *(_BYTE *)(LODWORD(this) + 309) )
  {
    v2 = *(_DWORD *)(LODWORD(this) + 312);
    if ( v2 == 1 )
    {
      *(float *)(*(_DWORD *)(LODWORD(this) + 188) + 12) = (float)(a2 * 2.5) * (float)(a2 * 2.5);
    }
    else if ( v2 == 3 )
    {
      v4 = *(_DWORD *)(LODWORD(this) + 188);
      this = UnifiedTurnBuild::calcNewAlpha((UnifiedTurnBuild *)LODWORD(this), *(float *)(v4 + 12), 1.0);
      *(float *)(v4 + 12) = this;
    }
    else if ( (v2 & 0xFFFFFFFD) == 0 )
    {
      v3 = *(_DWORD *)(LODWORD(this) + 188);
      this = UnifiedTurnBuild::calcNewAlpha((UnifiedTurnBuild *)LODWORD(this), *(float *)(v3 + 12), 0.0);
      *(float *)(v3 + 12) = this;
    }
  }
  else
  {
    *(_DWORD *)(*(_DWORD *)(LODWORD(this) + 188) + 12) = -1119040307;
  }
  return this;
}


// ===== _ZN16UnifiedTurnBuild15getSpeedSquaredEP6Entity @ 0x1a6b08 =====
float __fastcall UnifiedTurnBuild::getSpeedSquared(UnifiedTurnBuild *this, Entity *a2)
{
  float v2; // s15
  float v3; // s13
  float v4; // s14

  v2 = *((float *)this + 6) - *((float *)this + 15);
  v3 = *((float *)this + 7) - *((float *)this + 16);
  v4 = *((float *)this + 8) - *((float *)this + 17);
  return (float)((float)(v2 * v2) + (float)(v3 * v3)) + (float)(v4 * v4);
}


// ===== _ZN16UnifiedTurnBuild6renderEf @ 0x1a6b40 =====
int __fastcall UnifiedTurnBuild::render(int this, float a2)
{
  float v2; // s12
  float v3; // s13
  float v4; // s14
  float v5; // s11
  _DWORD v6[5]; // [sp+8h] [bp-14h] BYREF

  if ( *(_BYTE *)(*(_DWORD *)(this + 316) + 273) )
  {
    v2 = *(float *)(this + 124);
    v3 = *(float *)(this + 112);
    v4 = *(float *)(this + 120);
    v5 = *(float *)(this + 116);
    v6[3] = 1048608897;
    memset(v6, 0, 12);
    return ScreenRenderer::fill(
             (ScreenRenderer *)(this + 4),
             (int)(float)(Gui::InvGuiScale * v3),
             (int)(float)(Gui::InvGuiScale * v4),
             (int)(float)(Gui::InvGuiScale * v5),
             COERCE_FLOAT((int)(float)(Gui::InvGuiScale * v2)),
             (const Color *)v6);
  }
  return this;
}


// ===== _ZN16UnifiedTurnBuild12getTurnDeltaEv @ 0x1bffd0 =====
UnifiedTurnBuild *__fastcall UnifiedTurnBuild::getTurnDelta(UnifiedTurnBuild *this, float a2)
{
  const int **v3; // r1
  double v4; // d8
  int ActivePointerIds; // r10
  int v6; // r5
  int v7; // r4
  int v8; // r6
  int v9; // r6
  MouseDevice *v10; // r6
  int v11; // r7
  int v12; // r6
  int v13; // r0
  float v14; // s20
  float v15; // s19
  int Movement; // r5
  int v17; // r4
  double v18; // d8
  float v19; // s21
  float v20; // s18
  float v21; // s16
  float v23; // s15
  float v24; // s14
  float v25; // s21
  int v26; // r3
  float v27; // s15
  float v28; // s14
  bool v29; // cc
  float v30; // s15
  int v31; // r0
  UnifiedTurnBuild *v32; // r0
  Entity *v33; // r1
  Player *v34; // r6
  float v35; // s14
  int v36; // r3
  __int64 v37; // r0
  double v38; // d7
  float v39; // s14
  float v40; // s21
  bool v41; // cc
  float v42; // s13
  double v43; // d7
  int v45; // [sp+Ch] [bp-8h] BYREF

  LODWORD(v4) = getTimeS();
  HIDWORD(v4) = v3;
  ActivePointerIds = Multitouch::getActivePointerIds((Multitouch *)&v45, v3);
  if ( ActivePointerIds <= 0 )
  {
LABEL_16:
    if ( *(_BYTE *)(LODWORD(a2) + 204) )
    {
      *(_BYTE *)(LODWORD(a2) + 308) = 0;
      Movement = 0;
      *(_DWORD *)(LODWORD(a2) + 312) = 0;
      v17 = 0;
      v15 = 0.0;
      v14 = 0.0;
      if ( *(_DWORD *)(LODWORD(a2) + 84) != 2 )
        goto LABEL_19;
      goto LABEL_22;
    }
    v15 = 0.0;
    v14 = 0.0;
    Movement = *(unsigned __int8 *)(LODWORD(a2) + 204);
    v17 = Movement;
  }
  else
  {
    v6 = 0;
    while ( 1 )
    {
      v7 = *(_DWORD *)(v45 + 4 * v6);
      if ( v7 >= 0 )
      {
        v9 = v7 >= 11 ? 11 : *(_DWORD *)(v45 + 4 * v6);
        v8 = 9 * v9;
      }
      else
      {
        v8 = 9 * v7;
      }
      v10 = (MouseDevice *)((char *)&Multitouch::_pointers + 4 * v8);
      ++v6;
      v11 = MouseDevice::getX(v10);
      v12 = MouseDevice::getY(v10);
      if ( TouchAreaModel::getPointerId((TouchAreaModel *)(LODWORD(a2) + 208), v11, v12, v7) == 100 )
      {
        v13 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(LODWORD(a2) + 188) + 24))(*(_DWORD *)(LODWORD(a2) + 188));
        if ( (*(int (__fastcall **)(int, float, float))(*(_DWORD *)v13 + 28))(v13, (float)(__int16)v11, (float)v12) )
          break;
      }
      if ( v6 == ActivePointerIds )
        goto LABEL_16;
    }
    if ( v7 >= 11 )
      v7 = 11;
    v14 = (float)(__int16)v11 * 0.5;
    v15 = (float)v12 * -0.5;
    Movement = MouseDevice::wasFirstMovement((MouseDevice *)((char *)&Multitouch::_pointers + 36 * v7));
    if ( *(_BYTE *)(LODWORD(a2) + 204) )
    {
      v17 = 1;
    }
    else
    {
      v31 = *(_DWORD *)(LODWORD(a2) + 320);
      *(_DWORD *)(LODWORD(a2) + 280) = 0;
      *(double *)(LODWORD(a2) + 272) = v4;
      v32 = (UnifiedTurnBuild *)(*(int (__fastcall **)(int))(*(_DWORD *)v31 + 156))(v31);
      v34 = v32;
      if ( v32 && UnifiedTurnBuild::getSpeedSquared(v32, v33) > 0.01 )
      {
        *(_BYTE *)(LODWORD(a2) + 309) = 0;
        *(_BYTE *)(LODWORD(a2) + 310) = 0;
        *(_DWORD *)(LODWORD(a2) + 312) = 1;
        if ( Player::canUseCarriedItemWhileMoving(v34) )
        {
          *(_BYTE *)(LODWORD(a2) + 310) = 1;
          *(_BYTE *)(LODWORD(a2) + 309) = 1;
        }
      }
      else
      {
        *(_DWORD *)(LODWORD(a2) + 312) = 1;
        *(_BYTE *)(LODWORD(a2) + 309) = 1;
        *(_BYTE *)(LODWORD(a2) + 310) = 0;
      }
      v17 = 1;
      *(_BYTE *)(LODWORD(a2) + 308) = 0;
    }
  }
  if ( *(_DWORD *)(LODWORD(a2) + 84) != 2 )
  {
LABEL_19:
    v18 = v4 - *(double *)(LODWORD(a2) + 272);
    v19 = -0.0;
    *(_DWORD *)(LODWORD(a2) + 312) = 0;
    v20 = 0.0;
    v21 = v18;
    goto LABEL_20;
  }
LABEL_22:
  if ( !*(_BYTE *)(LODWORD(a2) + 204) )
  {
    if ( !v17 )
      goto LABEL_19;
    v23 = 0.0;
    v20 = 0.0;
    *(float *)(LODWORD(a2) + 196) = v14;
    *(float *)(LODWORD(a2) + 200) = v15;
    goto LABEL_25;
  }
  if ( !v17 )
  {
    v19 = -0.0;
    v20 = 0.0;
    v21 = v4 - *(double *)(LODWORD(a2) + 272);
    goto LABEL_20;
  }
  v20 = v14 - *(float *)(LODWORD(a2) + 196);
  v39 = *(float *)(LODWORD(a2) + 288);
  v23 = fabsf(v20);
  v40 = v15 - *(float *)(LODWORD(a2) + 200);
  v41 = v23 > 0.0;
  if ( v23 <= 0.0 )
    v23 = 0.0;
  else
    v20 = v39 * v20;
  v42 = fabsf(v40);
  if ( v41 )
    v23 = fabsf(v20);
  else
    v20 = v23;
  if ( v42 <= 0.0 )
  {
LABEL_25:
    v24 = 0.0;
    v25 = 0.0;
    goto LABEL_26;
  }
  v25 = v40 * v39;
  v24 = fabsf(v25);
LABEL_26:
  v26 = *(_DWORD *)(LODWORD(a2) + 312);
  v27 = v24 + v23;
  v28 = *(float *)(LODWORD(a2) + 284);
  v29 = v27 <= v28;
  if ( v27 > v28 )
  {
    v25 = 0.0;
    v27 = 0.0;
  }
  v30 = v27 + *(float *)(LODWORD(a2) + 280);
  if ( !v29 )
    v20 = v25;
  *(float *)(LODWORD(a2) + 280) = v30;
  if ( v26 == 1 )
  {
    if ( v30 < 20.0 )
    {
      v35 = v4 - *(double *)(LODWORD(a2) + 272);
      if ( v35 >= 0.4 )
      {
        v36 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(LODWORD(a2) + 320) + 156))(*(_DWORD *)(LODWORD(a2) + 320));
        if ( v36 )
        {
          v37 = ((__int64 (__fastcall *)(_DWORD))*(_DWORD *)(**(_DWORD **)(LODWORD(a2) + 320) + 156))(*(_DWORD *)(LODWORD(a2) + 320));
          v36 = UnifiedTurnBuild::getSpeedSquared((UnifiedTurnBuild *)v37, (Entity *)HIDWORD(v37)) > 0.01;
        }
        if ( *(_BYTE *)(LODWORD(a2) + 310) || *(float *)(LODWORD(a2) + 280) <= 20.0 && !v36 )
        {
          v43 = v4 - *(double *)(LODWORD(a2) + 272);
          *(_DWORD *)(LODWORD(a2) + 312) = 3;
          *(_BYTE *)(LODWORD(a2) + 309) = 1;
          v21 = v43;
        }
        else
        {
          v38 = v4 - *(double *)(LODWORD(a2) + 272);
          *(_DWORD *)(LODWORD(a2) + 312) = 2;
          v21 = v38;
        }
      }
      else
      {
        v21 = v4 - *(double *)(LODWORD(a2) + 272);
      }
      goto LABEL_32;
    }
    *(_DWORD *)(LODWORD(a2) + 312) = 2;
  }
  v21 = v4 - *(double *)(LODWORD(a2) + 272);
LABEL_32:
  v19 = -v25;
  if ( Movement )
  {
    v19 = -0.0;
    v20 = 0.0;
  }
  *(float *)(LODWORD(a2) + 196) = v14;
  *(float *)(LODWORD(a2) + 200) = v15;
LABEL_20:
  UnifiedTurnBuild::updateFeedbackProgressAlpha(a2, v21);
  *(_BYTE *)(LODWORD(a2) + 204) = v17;
  *(float *)this = v20;
  *((float *)this + 1) = v19;
  return this;
}


// ===== _ZN16UnifiedTurnBuild9tickBuildEP6PlayerP20BuildActionIntention @ 0x1c0344 =====
int __fastcall UnifiedTurnBuild::tickBuild(int a1, Player *this, int *a3)
{
  TouchAreaModel *v5; // r9
  int v6; // r7
  double v7; // r0
  int v8; // r11
  int result; // r0
  float v10; // s15
  int v11; // r2
  int v12; // r3
  float v13; // s14
  double v15; // [sp+0h] [bp-Ch]

  if ( *(_DWORD *)(a1 + 312) == 3 )
  {
    if ( *(_BYTE *)(a1 + 308) && (result = Player::isUsingItem(this)) != 0 )
    {
      if ( *(_BYTE *)(a1 + 310) )
        v12 = 16;
      else
        v12 = 18;
      *a3 = v12;
    }
    else
    {
      result = 1;
      if ( *(_BYTE *)(a1 + 310) )
        v11 = 16;
      else
        v11 = 20;
      *a3 = v11;
      *(_BYTE *)(a1 + 308) = 1;
    }
  }
  else
  {
    v5 = (TouchAreaModel *)(a1 + 208);
    v6 = 0;
    Multitouch::_index = -1;
    LODWORD(v7) = getTimeS();
    *(_BYTE *)(a1 + 88) = 0;
    v15 = v7;
    while ( 1 )
    {
      LODWORD(v7) = Multitouch::next((Multitouch *)LODWORD(v7));
      if ( !LODWORD(v7) )
        break;
      v8 = Multitouch::_inputs + 12 * Multitouch::_index;
      if ( *(_BYTE *)(v8 + 8) )
      {
        LODWORD(v7) = TouchAreaModel::getPointerId(
                        v5,
                        *(__int16 *)(Multitouch::_inputs + 12 * Multitouch::_index),
                        *(__int16 *)(v8 + 2),
                        *(unsigned __int8 *)(v8 + 10));
        if ( LODWORD(v7) == 100 )
        {
          v10 = *(float *)(a1 + 280);
          *(_BYTE *)(a1 + 88) = 1;
          if ( v10 > 20.0 || *(_BYTE *)(v8 + 9) )
          {
            if ( *(_BYTE *)(v8 + 9) == 1 )
            {
              *(_DWORD *)(a1 + 304) = 0;
              *(double *)(a1 + 296) = v15;
              *(_DWORD *)(a1 + 312) = 1;
            }
          }
          else if ( !v6 )
          {
            if ( *(int *)(a1 + 312) <= 1 )
            {
              v13 = v15 - *(double *)(a1 + 296);
              if ( v13 < 0.25 && v13 >= 0.0 )
              {
                v6 = 1;
                *a3 = 9;
              }
            }
            *(_DWORD *)(a1 + 312) = 0;
          }
        }
      }
    }
    return v6;
  }
  return result;
}


// ===== _ZN16UnifiedTurnBuildD2Ev @ 0x1c1270 =====
// Alternative name is '_ZN16UnifiedTurnBuildD1Ev'
void __fastcall UnifiedTurnBuild::~UnifiedTurnBuild(UnifiedTurnBuild *this)
{
  *(_DWORD *)this = &off_42C6C0;
  *((_DWORD *)this + 16) = &off_42C6DC;
  *((_DWORD *)this + 20) = &off_42C6F4;
  IncludeExcludeArea::~IncludeExcludeArea((UnifiedTurnBuild *)((char *)this + 224));
  TouchAreaModel::~TouchAreaModel((UnifiedTurnBuild *)((char *)this + 208));
  *((_DWORD *)this + 42) = &off_438830;
  *((_DWORD *)this + 37) = &off_438830;
  *((_DWORD *)this + 32) = &off_438830;
  *((_DWORD *)this + 27) = &off_438830;
  *((_DWORD *)this + 20) = &off_4278D0;
  *((_DWORD *)this + 16) = &off_4278D0;
  GuiComponent::~GuiComponent(this);
}


// ===== _ZN16UnifiedTurnBuildD0Ev @ 0x1c12e4 =====
void __fastcall UnifiedTurnBuild::~UnifiedTurnBuild(UnifiedTurnBuild *this)
{
  *(_DWORD *)this = &off_42C6C0;
  *((_DWORD *)this + 16) = &off_42C6DC;
  *((_DWORD *)this + 20) = &off_42C6F4;
  IncludeExcludeArea::~IncludeExcludeArea((UnifiedTurnBuild *)((char *)this + 224));
  TouchAreaModel::~TouchAreaModel((UnifiedTurnBuild *)((char *)this + 208));
  *((_DWORD *)this + 42) = &off_438830;
  *((_DWORD *)this + 37) = &off_438830;
  *((_DWORD *)this + 32) = &off_438830;
  *((_DWORD *)this + 27) = &off_438830;
  *((_DWORD *)this + 20) = &off_4278D0;
  *((_DWORD *)this + 16) = &off_4278D0;
  GuiComponent::~GuiComponent(this);
  operator delete(this);
}


// ===== DATA _ZTV16UnifiedTurnBuild @ 0x42c6b8 =====
// hex: 000000000000000071121c00e5121c0039851900d1ff1b0045031c00c0ffffff
// ===== DATA _ZTV16UnifiedTurnBuild_ptr @ 0x481bb8 =====
// hex: b8c64200d0a34200f00cfa00d4f9f900c0f9f900c4f9f900b8f9f900b4f9f900
