// ===== _ZN14TouchInputMove6setKeyEib @ 0x195e8c =====
void __fastcall TouchInputMove::setKey(TouchInputMove *this, int a2, bool a3)
{
  ;
}


// ===== _ZN14TouchInputMove14releaseAllKeysEv @ 0x195e90 =====
int __fastcall TouchInputMove::releaseAllKeys(int this)
{
  *(_BYTE *)(this + 448) = 0;
  *(_DWORD *)(this + 4) = 0;
  *(_DWORD *)(this + 8) = 0;
  *(_BYTE *)(this + 449) = 0;
  *(_BYTE *)(this + 450) = 0;
  *(_BYTE *)(this + 451) = 0;
  *(_BYTE *)(this + 452) = 0;
  *(_BYTE *)(this + 453) = 0;
  *(_BYTE *)(this + 454) = 0;
  *(_BYTE *)(this + 455) = 0;
  *(_BYTE *)(this + 116) = 0;
  *(_BYTE *)(this + 440) = 0;
  return this;
}


// ===== _ZN14TouchInputMove12allowPickingEff @ 0x199090 =====
int __fastcall TouchInputMove::allowPicking(TouchInputMove *this, float a2, float a3)
{
  if ( RectangleArea::isInside((TouchInputMove *)((char *)this + 240), a2, a3) )
    return 0;
  else
    return (unsigned __int8)RectangleArea::isInside((TouchInputMove *)((char *)this + 280), a2, a3) ^ 1;
}


// ===== _ZN14TouchInputMove5clearEv @ 0x1a115c =====
int __fastcall TouchInputMove::clear(TouchInputMove *this)
{
  return TouchAreaModel::clear((TouchInputMove *)((char *)this + 120));
}


// ===== _ZN14TouchInputMove15onConfigChangedERK6Config @ 0x1a1164 =====
int __fastcall TouchInputMove::onConfigChanged(int a1, int *a2)
{
  int v4; // s24
  float v5; // s25
  float v6; // s19
  float v7; // s16
  float v8; // s15
  float v9; // s24
  float v10; // s18
  int v11; // r2
  int v12; // r2
  int v13; // r2
  int v14; // r3
  float v15; // s22
  int v16; // r2
  int v17; // r3
  int v18; // r2
  int v19; // r3
  int v20; // r2
  int v21; // r3
  int v22; // r2
  int v23; // r3
  float v24; // s15
  float v25; // s16
  int v26; // r2
  int v27; // r3
  int v28; // r2
  int v29; // r3
  float v30; // s13
  float v31; // s15
  float v32; // s14
  float v33; // s13
  int v34; // r1
  int v35; // r3
  _BYTE v37[4]; // [sp+Ch] [bp-18h] BYREF
  int v38; // [sp+10h] [bp-14h]
  int v39; // [sp+14h] [bp-10h]
  int v40; // [sp+18h] [bp-Ch]
  int v41; // [sp+1Ch] [bp-8h]

  TouchInputMove::clear((TouchInputMove *)a1);
  v4 = *a2;
  v5 = (float)a2[1];
  v6 = 8.0;
  v7 = *(float *)MinecraftClient::getDpadScale(*(MinecraftClient **)(a1 + 136)) * 16.0;
  v8 = v7 * 3.0;
  v9 = (float)v4;
  v10 = (float)(v5 - (float)(v7 * 3.0)) - 8.0;
  if ( *(_BYTE *)(*(_DWORD *)(a1 + 112) + 29) )
    v6 = (float)(v9 - v8) - 8.0;
  RectangleArea::RectangleArea((RectangleArea *)v37, v6, (float)(v5 - (float)(v7 * 3.0)) - 8.0, v6 + v8, v10 + v8);
  v11 = v39;
  *(_DWORD *)(a1 + 88) = v38;
  *(_DWORD *)(a1 + 92) = v11;
  v12 = v41;
  *(_DWORD *)(a1 + 96) = v40;
  *(_DWORD *)(a1 + 100) = v12;
  RectangleArea::RectangleArea(
    (RectangleArea *)v37,
    v6 + v7,
    (float)(v5 - (float)(v7 * 3.0)) - 8.0,
    (float)(v6 + v7) + v7,
    v10 + v7);
  v13 = v39;
  *(_DWORD *)(a1 + 184) = v38;
  v14 = v40;
  *(_DWORD *)(a1 + 188) = v13;
  *(_DWORD *)(a1 + 192) = v14;
  *(_DWORD *)(a1 + 196) = v41;
  TouchAreaModel::addArea((TouchAreaModel *)(a1 + 120), 100, (RectangleArea *)(a1 + 180));
  RectangleArea::RectangleArea((RectangleArea *)v37, v6, (float)(v5 - (float)(v7 * 3.0)) - 8.0, v6 + v7, v10 + v7);
  *(_DWORD *)(a1 + 324) = v38;
  *(_DWORD *)(a1 + 328) = v39;
  *(_DWORD *)(a1 + 332) = v40;
  v15 = (float)(v10 + v7) + v7;
  *(_DWORD *)(a1 + 336) = v41;
  RectangleArea::RectangleArea(
    (RectangleArea *)v37,
    v6 + (float)(v7 + v7),
    (float)(v5 - (float)(v7 * 3.0)) - 8.0,
    (float)(v6 + (float)(v7 + v7)) + v7,
    v10 + v7);
  *(_DWORD *)(a1 + 344) = v38;
  *(_DWORD *)(a1 + 348) = v39;
  *(_DWORD *)(a1 + 352) = v40;
  *(_DWORD *)(a1 + 356) = v41;
  RectangleArea::RectangleArea((RectangleArea *)v37, v6 + v7, v10 + v7, (float)(v6 + v7) + v7, v15);
  v16 = v39;
  *(_DWORD *)(a1 + 304) = v38;
  v17 = v40;
  *(_DWORD *)(a1 + 308) = v16;
  *(_DWORD *)(a1 + 312) = v17;
  *(_DWORD *)(a1 + 316) = v41;
  TouchAreaModel::addArea((TouchAreaModel *)(a1 + 120), 104, (RectangleArea *)(a1 + 300));
  RectangleArea::RectangleArea(
    (RectangleArea *)v37,
    v6 + v7,
    v10 + (float)(v7 + v7),
    (float)(v6 + v7) + v7,
    (float)(v10 + (float)(v7 + v7)) + v7);
  v18 = v39;
  *(_DWORD *)(a1 + 204) = v38;
  v19 = v40;
  *(_DWORD *)(a1 + 208) = v18;
  *(_DWORD *)(a1 + 212) = v19;
  *(_DWORD *)(a1 + 216) = v41;
  TouchAreaModel::addArea((TouchAreaModel *)(a1 + 120), 101, (RectangleArea *)(a1 + 200));
  RectangleArea::RectangleArea((RectangleArea *)v37, v6, v10 + v7, v6 + v7, v15);
  v20 = v39;
  *(_DWORD *)(a1 + 144) = v38;
  v21 = v40;
  *(_DWORD *)(a1 + 148) = v20;
  *(_DWORD *)(a1 + 152) = v21;
  *(_DWORD *)(a1 + 156) = v41;
  TouchAreaModel::addArea((TouchAreaModel *)(a1 + 120), 102, (RectangleArea *)(a1 + 140));
  RectangleArea::RectangleArea(
    (RectangleArea *)v37,
    v6 + (float)(v7 + v7),
    v10 + v7,
    (float)(v6 + (float)(v7 + v7)) + v7,
    v15);
  v22 = v39;
  *(_DWORD *)(a1 + 164) = v38;
  v23 = v40;
  *(_DWORD *)(a1 + 168) = v22;
  *(_DWORD *)(a1 + 172) = v23;
  *(_DWORD *)(a1 + 176) = v41;
  TouchAreaModel::addArea((TouchAreaModel *)(a1 + 120), 103, (RectangleArea *)(a1 + 160));
  v24 = *(float *)MinecraftClient::getDpadScale(*(MinecraftClient **)(a1 + 136)) * 10.0;
  if ( v24 > (float)(Gui::GuiScale * 18.0) )
    v24 = Gui::GuiScale * 18.0;
  v25 = Gui::GuiScale * 86.0;
  RectangleArea::RectangleArea(
    (RectangleArea *)v37,
    v9 - (float)(v24 + 4.0),
    4.0,
    (float)(v9 - (float)(v24 + 4.0)) + v24,
    v24 + 4.0);
  v26 = v39;
  *(_DWORD *)(a1 + 244) = v38;
  v27 = v40;
  *(_DWORD *)(a1 + 248) = v26;
  *(_DWORD *)(a1 + 252) = v27;
  *(_DWORD *)(a1 + 256) = v41;
  TouchAreaModel::addArea((TouchAreaModel *)(a1 + 120), 106, (RectangleArea *)(a1 + 240));
  RectangleArea::RectangleArea(
    (RectangleArea *)v37,
    (float)(v9 - v25) * 0.5,
    v5 - (float)(Gui::GuiScale * 44.0),
    (float)((float)(v9 - v25) * 0.5) + v25,
    (float)(v5 - (float)(Gui::GuiScale * 44.0)) + (float)(Gui::GuiScale * 20.0));
  v28 = v39;
  *(_DWORD *)(a1 + 284) = v38;
  v29 = v40;
  *(_DWORD *)(a1 + 288) = v28;
  *(_DWORD *)(a1 + 292) = v29;
  *(_DWORD *)(a1 + 296) = v41;
  TouchAreaModel::addArea((TouchAreaModel *)(a1 + 120), 108, (RectangleArea *)(a1 + 280));
  v30 = *(float *)(a1 + 256);
  v31 = v30 - *(float *)(a1 + 252);
  v32 = *(float *)(a1 + 244) - 2.0;
  v33 = v31 + v30;
  if ( *(_BYTE *)(*(_DWORD *)(a1 + 112) + 29) )
    v32 = 8.0;
  RectangleArea::RectangleArea((RectangleArea *)v37, v32, v33 - 2.0, (float)(v31 + 2.0) + v32, v33 + (float)(v31 * 5.0));
  v34 = v39;
  *(_DWORD *)(a1 + 384) = v38;
  v35 = v40;
  *(_DWORD *)(a1 + 388) = v34;
  *(_DWORD *)(a1 + 392) = v35;
  *(_DWORD *)(a1 + 396) = v41;
  return TouchAreaModel::addArea((TouchAreaModel *)(a1 + 120), 109, (RectangleArea *)(a1 + 380));
}


// ===== _ZN14TouchInputMove12isButtonDownEi @ 0x1a1520 =====
int __fastcall TouchInputMove::isButtonDown(TouchInputMove *this, int a2)
{
  return *((unsigned __int8 *)this + a2 + 348);
}


// ===== _ZN14TouchInputMove16getRectangleAreaEv @ 0x1a1528 =====
char *__fastcall TouchInputMove::getRectangleArea(TouchInputMove *this)
{
  return (char *)this + 84;
}


// ===== _ZN14TouchInputMove21getPauseRectangleAreaEv @ 0x1a152c =====
char *__fastcall TouchInputMove::getPauseRectangleArea(TouchInputMove *this)
{
  return (char *)this + 220;
}


// ===== _ZN14TouchInputMove17drawRectangleAreaER11TessellatorR13RectangleAreaiif @ 0x1a1530 =====
int __fastcall TouchInputMove::drawRectangleArea(
        TouchInputMove *this,
        Tessellator *a2,
        RectangleArea *a3,
        int a4,
        float a5,
        float a6)
{
  float v7; // s16
  float v8; // s17
  float v9; // s19
  float v10; // s22
  float v11; // s20
  float v12; // s18
  float v13; // s21

  v7 = (float)a4 * 0.0039062;
  v8 = (float)(int)a3 * 0.0039062;
  v9 = Gui::InvGuiScale * *((float *)a2 + 1);
  v10 = Gui::InvGuiScale * *((float *)a2 + 4);
  v11 = Gui::InvGuiScale * *((float *)a2 + 2);
  v12 = Gui::InvGuiScale * *((float *)a2 + 3);
  v13 = v8 + (float)(a5 * 0.0039062);
  Tessellator::vertexUV(this, v9, v10, 0.0, v8, (float)(a5 * 0.0039062) + v7);
  Tessellator::vertexUV(this, v11, v10, 0.0, v13, (float)(a5 * 0.0039062) + v7);
  Tessellator::vertexUV(this, v11, v12, 0.0, v13, v7);
  return Tessellator::vertexUV(this, v9, v12, 0.0, v8, v7);
}


// ===== _ZN14TouchInputMove17drawRectangleAreaER11TessellatorR13RectangleAreaiiff @ 0x1a1608 =====
int __fastcall TouchInputMove::drawRectangleArea(
        TouchInputMove *this,
        Tessellator *a2,
        RectangleArea *a3,
        int a4,
        float a5,
        float a6,
        float a7)
{
  float v8; // s16
  float v9; // s17
  float v10; // s21
  float v11; // s19
  float v12; // s22
  float v13; // s20
  float v14; // s18

  v8 = (float)a4 * 0.0039062;
  v9 = (float)(int)a3 * 0.0039062;
  v10 = v9 + (float)(a5 * 0.0039062);
  v11 = Gui::InvGuiScale * *((float *)a2 + 1);
  v12 = Gui::InvGuiScale * *((float *)a2 + 4);
  v13 = Gui::InvGuiScale * *((float *)a2 + 2);
  v14 = Gui::InvGuiScale * *((float *)a2 + 3);
  Tessellator::vertexUV(this, v11, v12, 0.0, v9, v8 + (float)(a6 * 0.0039062));
  Tessellator::vertexUV(this, v13, v12, 0.0, v10, v8 + (float)(a6 * 0.0039062));
  Tessellator::vertexUV(this, v13, v14, 0.0, v10, v8);
  return Tessellator::vertexUV(this, v11, v14, 0.0, v9, v8);
}


// ===== _ZN14TouchInputMove18interactWithEntityEv @ 0x1a16ec =====
int __fastcall TouchInputMove::interactWithEntity(TouchInputMove *this)
{
  _DWORD *v1; // r0
  int v2; // r3
  int v3; // r4
  int (__fastcall *v4)(int, int); // r5
  int v5; // r0

  v1 = (_DWORD *)*((_DWORD *)this + 34);
  v2 = v1[61];
  if ( *(_DWORD *)(v2 + 2680) == 1
    && (v3 = *(_DWORD *)(v2 + 2712)) != 0
    && (v4 = *(int (__fastcall **)(int, int))(*(_DWORD *)v3 + 188),
        v5 = (*(int (__fastcall **)(_DWORD *))(*v1 + 176))(v1),
        v4(v3, v5)) )
  {
    return v3;
  }
  else
  {
    return 0;
  }
}


// ===== _ZN14TouchInputMove16interactWithItemEv @ 0x1a1724 =====
int __fastcall TouchInputMove::interactWithItem(TouchInputMove *this)
{
  Player *v1; // r0
  int SelectedItem; // r0
  int v3; // r4

  v1 = (Player *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 34) + 176))(*((_DWORD *)this + 34));
  SelectedItem = Player::getSelectedItem(v1);
  v3 = SelectedItem;
  if ( SelectedItem
    && (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(SelectedItem + 4) + 128))(*(_DWORD *)(SelectedItem + 4)) )
  {
    return v3;
  }
  else
  {
    return 0;
  }
}


// ===== _ZN14TouchInputMove11canInteractEv @ 0x1a1750 =====
bool __fastcall TouchInputMove::canInteract(TouchInputMove *this)
{
  return TouchInputMove::interactWithItem(this) || TouchInputMove::interactWithEntity(this) != 0;
}


// ===== _ZN14TouchInputMove7rebuildEv @ 0x1a176c =====
void __fastcall TouchInputMove::rebuild(TouchInputMove *this)
{
  Entity *v2; // r0
  int isButtonDown; // r6
  Tessellator *v4; // r1
  Tessellator *v5; // r1
  Tessellator *v6; // r1
  int v7; // r5
  int v8; // r0
  int v9; // r9
  RectangleArea *v10; // r5
  int Gui; // r9
  float v12; // r4
  float v13; // r0
  void *v14; // r0
  Entity *v15; // r0
  void (__fastcall *v16)(_DWORD *, int, int); // r5
  int v17; // r0
  unsigned int *v18; // r3
  int v19; // r2
  float v20; // [sp+4h] [bp-18h]
  float v21; // [sp+4h] [bp-18h]
  float v22; // [sp+4h] [bp-18h]
  float v23; // [sp+4h] [bp-18h]
  float v24; // [sp+4h] [bp-18h]
  float v25; // [sp+4h] [bp-18h]
  float v26; // [sp+4h] [bp-18h]
  _BYTE v27[4]; // [sp+Ch] [bp-10h] BYREF
  int v28; // [sp+10h] [bp-Ch] BYREF
  _DWORD v29[2]; // [sp+14h] [bp-8h] BYREF

  Tessellator::begin((Tessellator *)Tessellator::instance, 0);
  if ( !*((_BYTE *)this + 15) && (*((_BYTE *)this + 118) || *((_BYTE *)this + 117)) )
  {
    v15 = (Entity *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 34) + 176))(*((_DWORD *)this + 34));
    if ( Entity::isRiding(v15) )
    {
      isButtonDown = 1;
      goto LABEL_11;
    }
    isButtonDown = 1;
    Tessellator::color((Tessellator *)Tessellator::instance, (const Color *)&dword_F5B858);
    TouchInputMove::drawRectangleArea(
      (TouchInputMove *)Tessellator::instance,
      (TouchInputMove *)((char *)this + 140),
      (RectangleArea *)((char *)off_18 + 2),
      107,
      26.0,
      v20);
    Tessellator::color((Tessellator *)Tessellator::instance, (const Color *)&dword_F5B858);
    TouchInputMove::drawRectangleArea(
      (TouchInputMove *)Tessellator::instance,
      (TouchInputMove *)((char *)this + 160),
      (RectangleArea *)((char *)&dword_4C + 2),
      107,
      26.0,
      v25);
    Tessellator::color((Tessellator *)Tessellator::instance, (const Color *)&dword_F5B858);
  }
  else
  {
    v2 = (Entity *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 34) + 176))(*((_DWORD *)this + 34));
    if ( Entity::isRiding(v2) )
    {
      isButtonDown = 0;
      goto LABEL_11;
    }
    if ( *((_BYTE *)this + 15) )
    {
      Tessellator::color((Tessellator *)Tessellator::instance, (const Color *)&dword_F5B858);
    }
    else if ( TouchInputMove::isButtonDown(this, 102) )
    {
      Tessellator::color((Tessellator *)Tessellator::instance, (const Color *)&dword_F5B838);
    }
    else
    {
      Tessellator::color((Tessellator *)Tessellator::instance, (const Color *)&dword_F5B848);
    }
    TouchInputMove::drawRectangleArea(
      (TouchInputMove *)Tessellator::instance,
      (TouchInputMove *)((char *)this + 140),
      (RectangleArea *)((char *)off_18 + 2),
      107,
      26.0,
      v20);
    if ( *((_BYTE *)this + 15) )
    {
      Tessellator::color((Tessellator *)Tessellator::instance, (const Color *)&dword_F5B858);
    }
    else if ( TouchInputMove::isButtonDown(this, 103) )
    {
      Tessellator::color((Tessellator *)Tessellator::instance, (const Color *)&dword_F5B838);
    }
    else
    {
      Tessellator::color((Tessellator *)Tessellator::instance, (const Color *)&dword_F5B848);
    }
    TouchInputMove::drawRectangleArea(
      (TouchInputMove *)Tessellator::instance,
      (TouchInputMove *)((char *)this + 160),
      (RectangleArea *)((char *)&dword_4C + 2),
      107,
      26.0,
      v21);
    isButtonDown = TouchInputMove::isButtonDown(this, 101);
    if ( isButtonDown )
    {
      isButtonDown = 0;
      Tessellator::color((Tessellator *)Tessellator::instance, (const Color *)&dword_F5B838);
    }
    else
    {
      Tessellator::color((Tessellator *)Tessellator::instance, (const Color *)&dword_F5B848);
    }
  }
  v4 = (TouchInputMove *)((char *)this + 200);
  if ( *((_BYTE *)this + 15) )
  {
    TouchInputMove::drawRectangleArea(
      (TouchInputMove *)Tessellator::instance,
      v4,
      (RectangleArea *)((char *)&dword_4C + 2),
      133,
      26.0,
      v22);
    if ( !isButtonDown )
      goto LABEL_11;
  }
  else
  {
    TouchInputMove::drawRectangleArea(
      (TouchInputMove *)Tessellator::instance,
      v4,
      (RectangleArea *)&dword_34,
      107,
      26.0,
      v22);
    if ( !isButtonDown )
      goto LABEL_11;
  }
  Tessellator::color((Tessellator *)Tessellator::instance, (const Color *)&dword_F5B848);
  TouchInputMove::drawRectangleArea(
    (TouchInputMove *)Tessellator::instance,
    (TouchInputMove *)((char *)this + 320),
    0,
    133,
    26.0,
    v20);
  TouchInputMove::drawRectangleArea(
    (TouchInputMove *)Tessellator::instance,
    (TouchInputMove *)((char *)this + 340),
    (RectangleArea *)((char *)off_18 + 2),
    133,
    26.0,
    v26);
LABEL_11:
  if ( TouchInputMove::isButtonDown(this, 100) )
    Tessellator::color((Tessellator *)Tessellator::instance, (const Color *)&dword_F5B838);
  else
    Tessellator::color((Tessellator *)Tessellator::instance, (const Color *)&dword_F5B848);
  v5 = (TouchInputMove *)((char *)this + 180);
  if ( *((_BYTE *)this + 15) )
    TouchInputMove::drawRectangleArea(
      (TouchInputMove *)Tessellator::instance,
      v5,
      (RectangleArea *)&dword_34,
      133,
      26.0,
      v20);
  else
    TouchInputMove::drawRectangleArea(
      (TouchInputMove *)Tessellator::instance,
      v5,
      (RectangleArea *)*((unsigned __int8 *)this + 15),
      107,
      26.0,
      v20);
  if ( *((_BYTE *)this + 119) && isButtonDown )
  {
    Tessellator::color((Tessellator *)Tessellator::instance, (const Color *)&dword_F5B858);
  }
  else if ( TouchInputMove::isButtonDown(this, 104) )
  {
    Tessellator::color((Tessellator *)Tessellator::instance, (const Color *)&dword_F5B838);
  }
  else
  {
    Tessellator::color((Tessellator *)Tessellator::instance, (const Color *)&dword_F5B848);
  }
  v6 = (TouchInputMove *)((char *)this + 300);
  if ( *((_BYTE *)this + 119) )
    TouchInputMove::drawRectangleArea(
      (TouchInputMove *)Tessellator::instance,
      v6,
      (RectangleArea *)&dword_68,
      133,
      26.0,
      v23);
  else
    TouchInputMove::drawRectangleArea(
      (TouchInputMove *)Tessellator::instance,
      v6,
      (RectangleArea *)&dword_68,
      107,
      26.0,
      v23);
  if ( !*(_DWORD *)(*((_DWORD *)this + 34) + 76) )
  {
    if ( TouchInputMove::isButtonDown(this, 106) )
      Tessellator::color((Tessellator *)Tessellator::instance, (const Color *)&dword_F5B838);
    else
      Tessellator::color((Tessellator *)Tessellator::instance, (const Color *)&dword_F5B848);
    TouchInputMove::drawRectangleArea(
      (TouchInputMove *)Tessellator::instance,
      (TouchInputMove *)((char *)this + 240),
      (RectangleArea *)&dword_C8,
      82,
      18.0,
      v24);
  }
  Tessellator::draw((Tessellator *)Tessellator::instance, (TouchInputMove *)((char *)this + 60));
  sub_3AC20C(&v28, byte_3DA938, v29);
  v7 = TouchInputMove::interactWithItem(this);
  v8 = TouchInputMove::interactWithEntity(this);
  v9 = v8;
  if ( v7 )
  {
    (*(void (__fastcall **)(_DWORD *))(**(_DWORD **)(v7 + 4) + 132))(v29);
LABEL_24:
    sub_3A9DD0(&v28, v29);
    sub_3AA720(v29[0] - 12, v27);
    goto LABEL_25;
  }
  if ( v8 )
  {
    v16 = *(void (__fastcall **)(_DWORD *, int, int))(*(_DWORD *)v8 + 192);
    v17 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 34) + 176))(*((_DWORD *)this + 34));
    v16(v29, v9, v17);
    goto LABEL_24;
  }
LABEL_25:
  if ( sub_3AA440((int)&v28, byte_3DA938) )
  {
    v10 = (TouchInputMove *)((char *)this + 280);
    Gui = MinecraftClient::getGui(*((MinecraftClient **)this + 34));
    v12 = COERCE_FLOAT(RectangleArea::centerX((TouchInputMove *)((char *)this + 280)));
    v13 = COERCE_FLOAT(RectangleArea::centerY(v10));
    Gui::renderInteractButton(Gui, (int)&v28, v12, v13);
  }
  v14 = (void *)(v28 - 12);
  if ( (int *)(v28 - 12) != &dword_FAFC38 )
  {
    v18 = (unsigned int *)(v28 - 4);
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 <= 0 )
      operator delete(v14);
  }
}


// ===== _ZN14TouchInputMove6renderEf @ 0x1a1bc8 =====
void __fastcall TouchInputMove::render(TouchInputMove *this, float a2)
{
  int v2; // r7
  char *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  _BYTE v7[4]; // [sp+4h] [bp-10h] BYREF
  const void *v8[2]; // [sp+Ch] [bp-8h] BYREF

  v2 = *(_DWORD *)(*((_DWORD *)this + 34) + 308);
  sub_3AC20C(v8, "gui/gui.png", v7);
  Textures::bindTexture(v2, v8, 0, 1);
  v4 = (char *)v8[0] - 12;
  if ( (char *)v8[0] - 12 != (char *)&dword_FAFC38 )
  {
    v5 = (unsigned int *)((char *)v8[0] - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v4);
  }
  TouchInputMove::rebuild(this);
}


// ===== _ZN14TouchInputMoveC2EP15MinecraftClientP7Options @ 0x1a5734 =====
// Alternative name is '_ZN14TouchInputMoveC1EP15MinecraftClientP7Options'
void __fastcall TouchInputMove::TouchInputMove(TouchInputMove *this, MinecraftClient *a2, Options *a3)
{
  int v6[11]; // [sp+8h] [bp-2Ch] BYREF

  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_BYTE *)this + 12) = 0;
  *(_DWORD *)this = &off_42A488;
  *((_BYTE *)this + 13) = 0;
  *((_BYTE *)this + 14) = 0;
  *((_BYTE *)this + 15) = 0;
  *((_BYTE *)this + 16) = 0;
  *((_BYTE *)this + 17) = 0;
  GuiComponent::GuiComponent((TouchInputMove *)((char *)this + 20));
  *(_DWORD *)this = &off_42B7F0;
  *((_DWORD *)this + 5) = &off_42B81C;
  RectangleArea::RectangleArea((TouchInputMove *)((char *)this + 84), 0.0, 0.0, 1.0, 1.0);
  *((_DWORD *)this + 28) = a3;
  *((_BYTE *)this + 116) = 0;
  *((_BYTE *)this + 117) = 0;
  *((_BYTE *)this + 118) = 0;
  TouchAreaModel::TouchAreaModel((TouchInputMove *)((char *)this + 120));
  *((_DWORD *)this + 34) = a2;
  RectangleArea::RectangleArea((TouchInputMove *)((char *)this + 140));
  RectangleArea::RectangleArea((TouchInputMove *)((char *)this + 160));
  RectangleArea::RectangleArea((TouchInputMove *)((char *)this + 180));
  RectangleArea::RectangleArea((TouchInputMove *)((char *)this + 200));
  RectangleArea::RectangleArea((TouchInputMove *)((char *)this + 220));
  RectangleArea::RectangleArea((TouchInputMove *)((char *)this + 240));
  RectangleArea::RectangleArea((TouchInputMove *)((char *)this + 260));
  RectangleArea::RectangleArea((TouchInputMove *)((char *)this + 280));
  RectangleArea::RectangleArea((TouchInputMove *)((char *)this + 300));
  RectangleArea::RectangleArea((TouchInputMove *)((char *)this + 320));
  RectangleArea::RectangleArea((TouchInputMove *)((char *)this + 340));
  *((_BYTE *)this + 360) = 0;
  RectangleArea::RectangleArea((TouchInputMove *)((char *)this + 380));
  Mesh::Mesh((TouchInputMove *)((char *)this + 400));
  *((_BYTE *)this + 440) = 0;
  *((_DWORD *)this + 111) = -998653952;
  TouchInputMove::releaseAllKeys((int)this);
  createConfig((MinecraftClient *)v6);
  TouchInputMove::onConfigChanged((int)this, v6);
  *((_BYTE *)this + 369) = 0;
  *((_BYTE *)this + 370) = 0;
  *((_BYTE *)this + 371) = 0;
  *((_BYTE *)this + 372) = 0;
  *((_BYTE *)this + 373) = 0;
  *((_BYTE *)this + 374) = 0;
  *((_BYTE *)this + 375) = 0;
  *((_BYTE *)this + 376) = 0;
  *((_BYTE *)this + 361) = 0;
  *((_BYTE *)this + 362) = 0;
  *((_BYTE *)this + 363) = 0;
  *((_BYTE *)this + 364) = 0;
  *((_BYTE *)this + 365) = 0;
  *((_BYTE *)this + 366) = 0;
  *((_BYTE *)this + 367) = 0;
  *((_BYTE *)this + 368) = 0;
}


// ===== _ZN14TouchInputMoveD1Ev @ 0x1bf8fc =====
// Alternative name is '_ZN14TouchInputMoveD2Ev'
void __fastcall TouchInputMove::~TouchInputMove(TouchInputMove *this)
{
  *(_DWORD *)this = &off_42B7F0;
  *((_DWORD *)this + 5) = &off_42B81C;
  TouchInputMove::clear(this);
  Mesh::~Mesh((TouchInputMove *)((char *)this + 400));
  *((_DWORD *)this + 95) = &off_438830;
  *((_DWORD *)this + 85) = &off_438830;
  *((_DWORD *)this + 80) = &off_438830;
  *((_DWORD *)this + 75) = &off_438830;
  *((_DWORD *)this + 70) = &off_438830;
  *((_DWORD *)this + 65) = &off_438830;
  *((_DWORD *)this + 60) = &off_438830;
  *((_DWORD *)this + 55) = &off_438830;
  *((_DWORD *)this + 50) = &off_438830;
  *((_DWORD *)this + 45) = &off_438830;
  *((_DWORD *)this + 40) = &off_438830;
  *((_DWORD *)this + 35) = &off_438830;
  TouchAreaModel::~TouchAreaModel((TouchInputMove *)((char *)this + 120));
  *((_DWORD *)this + 21) = &off_438830;
  GuiComponent::~GuiComponent((TouchInputMove *)((char *)this + 20));
  *(_DWORD *)this = &off_42A488;
}


// ===== _ZN14TouchInputMoveD0Ev @ 0x1bf98c =====
void __fastcall TouchInputMove::~TouchInputMove(TouchInputMove *this)
{
  TouchInputMove::~TouchInputMove(this);
  operator delete(this);
}


// ===== _ZN14TouchInputMove4tickER6Player @ 0x1bf9a8 =====
int __fastcall TouchInputMove::tick(TouchInputMove *this, Player *a2)
{
  int v2; // r2
  int v4; // r7
  char v5; // r0
  const int **v6; // r1
  int ActivePointerIdsThisUpdate; // r11
  int v8; // r8
  int v9; // r5
  int v10; // r5
  MouseDevice *v11; // r5
  int v12; // r4
  int v13; // r5
  float v14; // s17
  float v15; // r0
  float v16; // s15
  float v17; // s15
  int v18; // r1
  int PointerId; // r4
  int v20; // r5
  int isPressed; // r12
  char v22; // r8
  int v23; // r4
  int isButtonDown; // r0
  int v25; // r0
  int result; // r0
  int v27; // r3
  float v28; // s15
  int v29; // r5
  int v30; // r1
  int v31; // r0
  int isFlying; // r0
  int v33; // r0
  int v34; // r2
  _BOOL4 canInteract; // r0
  char *v36; // r5
  char *v37; // r5
  Mob *v38; // r0
  int hasAnyEffects; // r0
  Entity *v40; // r5
  int v41; // r0
  _DWORD *v42; // r2
  _DWORD *v43; // r0
  int v44; // r3
  int v45; // r2
  int v46; // r0
  int PacketSender; // r0
  __int64 *UniqueID; // r0
  int v49; // r0
  char *v50; // [sp+Ch] [bp-A8h]
  int v51; // [sp+14h] [bp-A0h]
  int v52; // [sp+14h] [bp-A0h]
  int v53; // [sp+14h] [bp-A0h]
  int v54; // [sp+14h] [bp-A0h]
  ItemInstance *v55; // [sp+14h] [bp-A0h]
  int v56; // [sp+18h] [bp-9Ch]
  int v58; // [sp+28h] [bp-8Ch]
  Abilities *v59; // [sp+2Ch] [bp-88h]
  int v60; // [sp+30h] [bp-84h]
  int v61; // [sp+34h] [bp-80h]
  void (__fastcall *v62)(int, _DWORD *, int, int); // [sp+40h] [bp-74h]
  __int64 v63; // [sp+40h] [bp-74h]
  _BYTE v64[4]; // [sp+48h] [bp-6Ch] BYREF
  _BYTE v65[4]; // [sp+4Ch] [bp-68h] BYREF
  int v66; // [sp+50h] [bp-64h] BYREF
  _DWORD v67[3]; // [sp+58h] [bp-5Ch] BYREF
  char v68; // [sp+65h] [bp-4Fh]
  __int64 v69; // [sp+68h] [bp-4Ch]

  v2 = *(_DWORD *)this;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  v4 = 0;
  (*(void (**)(void))(v2 + 32))();
  v5 = (*(int (__fastcall **)(Player *))(*(_DWORD *)a2 + 228))(a2);
  *((_BYTE *)this + 448) = 0;
  *((_BYTE *)this + 449) = 0;
  *((_BYTE *)this + 450) = 0;
  *((_BYTE *)this + 451) = 0;
  *((_BYTE *)this + 452) = 0;
  *((_BYTE *)this + 453) = 0;
  *((_BYTE *)this + 12) = v5;
  ActivePointerIdsThisUpdate = Multitouch::getActivePointerIdsThisUpdate((Multitouch *)&v66, v6);
  if ( !ActivePointerIdsThisUpdate )
  {
    *((_BYTE *)this + 117) = 0;
    v60 = 0;
    v59 = (Player *)((char *)a2 + 3196);
    goto LABEL_52;
  }
  v59 = (Player *)((char *)a2 + 3196);
  v61 = 0;
  v58 = 0;
  v60 = 0;
  do
  {
    while ( 1 )
    {
      v8 = *(_DWORD *)(v66 + 4 * v4);
      if ( v8 >= 0 )
      {
        if ( v8 >= 11 )
          v10 = 11;
        else
          v10 = *(_DWORD *)(v66 + 4 * v4);
        v9 = 9 * v10;
      }
      else
      {
        v9 = 9 * v8;
      }
      v11 = (MouseDevice *)((char *)&Multitouch::_pointers + 4 * v9);
      v12 = MouseDevice::getX(v11);
      v13 = MouseDevice::getY(v11);
      if ( RectangleArea::isInside((TouchInputMove *)((char *)this + 84), (float)(__int16)v12, (float)v13)
        && *((_BYTE *)this + 117)
        && !*((_BYTE *)this + 15) )
      {
        v58 = 1;
        v14 = (float)v13 - COERCE_FLOAT(RectangleArea::centerY((TouchInputMove *)((char *)this + 84)));
        v15 = COERCE_FLOAT(RectangleArea::centerX((TouchInputMove *)((char *)this + 84)));
        v16 = atan2(v14, (float)((float)(__int16)v12 - v15));
        v17 = (float)(v16 + 3.1416) * 10430.0;
        *((float *)this + 2) = Mth::_sin[(unsigned __int16)(int)v17];
        *((float *)this + 1) = Mth::_sin[(unsigned __int16)(int)(float)(v17 + 16384.0)];
      }
      PointerId = TouchAreaModel::getPointerId((TouchInputMove *)((char *)this + 120), v12, v13, v8);
      if ( PointerId <= 99 )
        goto LABEL_3;
      v20 = PointerId - 100;
      isPressed = Multitouch::isPressed(v8, v18);
      if ( isPressed )
      {
        isPressed = 1;
        *((_BYTE *)this + 440) = PointerId == 104;
      }
      switch ( PointerId )
      {
        case 'h':
          v51 = isPressed;
          if ( (*(int (__fastcall **)(Player *))(*(_DWORD *)a2 + 140))(a2)
            || (v31 = Multitouch::isPressed(v8, v30), isPressed = v51, v31) )
          {
            (*(void (__fastcall **)(TouchInputMove *, int))(*(_DWORD *)this + 32))(this, 1);
            isPressed = v51;
LABEL_64:
            v22 = 1;
            v60 = 1;
LABEL_24:
            v23 = PointerId - 100;
            v50 = (char *)this + v20;
            break;
          }
          if ( !*((_BYTE *)this + 117) )
            goto LABEL_64;
          isFlying = Abilities::isFlying(v59);
          isPressed = v51;
          if ( isFlying )
            goto LABEL_64;
          v23 = 0;
          v61 = 1;
          v60 = 1;
          *((float *)this + 2) = *((float *)this + 2) + 1.0;
          goto LABEL_66;
        case 'd':
          v23 = 0;
LABEL_66:
          v52 = isPressed;
          v33 = (*(int (__fastcall **)(Player *))(*(_DWORD *)a2 + 140))(a2);
          isPressed = v52;
          if ( v33 )
          {
            (*(void (__fastcall **)(TouchInputMove *, int))(*(_DWORD *)this + 32))(this, 1);
            isPressed = v52;
          }
          else
          {
            v34 = v58;
            if ( !*((_BYTE *)this + 15) )
              v34 = 1;
            v58 = v34;
          }
          v22 = 1;
          v50 = (char *)this + v20;
          *((float *)this + 2) = *((float *)this + 2) + 1.0;
          break;
        case 'e':
          if ( *((_BYTE *)this + 117) )
            goto LABEL_23;
          v23 = 1;
          v22 = 1;
          v50 = (char *)this + v20;
          *((float *)this + 2) = *((float *)this + 2) - 1.0;
          break;
        case 'f':
          if ( *((_BYTE *)this + 117) )
          {
LABEL_23:
            v22 = 0;
            goto LABEL_24;
          }
          v23 = 2;
          v50 = (char *)this + v20;
          v22 = 1;
          *((float *)this + 1) = *((float *)this + 1) + 1.0;
          break;
        case 'g':
          if ( *((_BYTE *)this + 117) )
            goto LABEL_23;
          v23 = 3;
          v50 = (char *)this + v20;
          v22 = 1;
          *((float *)this + 1) = *((float *)this + 1) - 1.0;
          break;
        case 'j':
          v50 = (char *)this + v20;
          if ( *((_BYTE *)this + v20 + 369) && !isPressed )
          {
            v29 = *((_DWORD *)this + 34);
            v62 = *(void (__fastcall **)(int, _DWORD *, int, int))(*(_DWORD *)v29 + 140);
            sub_3AC20C(v67, "random.click", v64);
            v62(v29, v67, 1065353216, 1065353216);
            sub_3AA720(v67[0] - 12, v65);
            ScreenChooser::setScreen(*(_DWORD *)(*((_DWORD *)this + 34) + 252), 5);
LABEL_45:
            *((_BYTE *)this + PointerId + 348) = 0;
            goto LABEL_46;
          }
          v23 = 6;
          v22 = 0;
          if ( !v50[361] )
          {
            v22 = v50[361];
            v50[369] = 1;
            v23 = 6;
          }
          break;
        default:
          v22 = 0;
          if ( PointerId == 108 )
          {
            v53 = isPressed;
            canInteract = TouchInputMove::canInteract(this);
            v36 = (char *)this + v20;
            isPressed = v53;
            v50 = v36;
            if ( !canInteract )
              goto LABEL_86;
            if ( v36[369] && !v53 )
            {
              v40 = (Entity *)TouchInputMove::interactWithEntity(this);
              v41 = TouchInputMove::interactWithItem(this);
              if ( v40 )
              {
                v63 = *(_QWORD *)Entity::getUniqueID(v40);
                Packet::Packet((Packet *)v67);
                v42 = (_DWORD *)*((_DWORD *)this + 34);
                v69 = v63;
                v67[0] = &off_42A4E8;
                v43 = v42;
                v44 = v42[56];
                v45 = *v42;
                v68 = 1;
                v56 = v44;
                LODWORD(v63) = *(_DWORD *)(*(_DWORD *)v44 + 48);
                v46 = (*(int (__fastcall **)(_DWORD *))(v45 + 176))(v43);
                ((void (__fastcall *)(int, int, Entity *))v63)(v56, v46, v40);
                PacketSender = Minecraft::getPacketSender(*((Minecraft **)this + 34));
                (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)PacketSender + 8))(PacketSender, v67);
              }
              else if ( v41 )
              {
                v55 = (ItemInstance *)v41;
                UniqueID = (__int64 *)Entity::getUniqueID(a2);
                UseItemPacket::UseItemPacket((int)v67, v55, *UniqueID, (float *)a2 + 105);
                (*(void (__fastcall **)(_DWORD, Player *, ItemInstance *))(**(_DWORD **)(*((_DWORD *)this + 34) + 224)
                                                                         + 32))(
                  *(_DWORD *)(*((_DWORD *)this + 34) + 224),
                  a2,
                  v55);
                v49 = Minecraft::getPacketSender(*((Minecraft **)this + 34));
                (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v49 + 8))(v49, v67);
              }
              goto LABEL_45;
            }
            if ( v36[361] )
            {
LABEL_86:
              v23 = 8;
            }
            else
            {
              v23 = 8;
              v36[369] = 1;
            }
          }
          else
          {
            if ( PointerId != 109 )
              goto LABEL_24;
            v37 = (char *)this + v20;
            v54 = isPressed;
            v38 = (Mob *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 34) + 176))(*((_DWORD *)this + 34));
            hasAnyEffects = Mob::hasAnyEffects(v38);
            isPressed = v54;
            v50 = v37;
            if ( !hasAnyEffects )
              goto LABEL_89;
            if ( v37[369] && !v54 )
            {
              ScreenChooser::setScreen(*(_DWORD *)(*((_DWORD *)this + 34) + 252), 7);
              goto LABEL_45;
            }
            if ( v37[361] )
            {
LABEL_89:
              v23 = 9;
            }
            else
            {
              v23 = 9;
              v37[369] = 1;
            }
          }
          break;
      }
      *((_BYTE *)this + v23 + 448) = v22;
      if ( isPressed )
        break;
LABEL_46:
      v50[361] = 0;
      v50[369] = 0;
LABEL_3:
      if ( ActivePointerIdsThisUpdate == ++v4 )
        goto LABEL_27;
    }
    ++v4;
    v50[361] = 1;
  }
  while ( ActivePointerIdsThisUpdate != v4 );
LABEL_27:
  *((_BYTE *)this + 117) = v58;
  if ( !v61 )
  {
LABEL_52:
    *((_BYTE *)this + 118) = 0;
    goto LABEL_31;
  }
  if ( !*((_BYTE *)this + 118) )
    (*(void (__fastcall **)(TouchInputMove *, int))(*(_DWORD *)this + 32))(this, 1);
  *((_BYTE *)this + 118) = 1;
LABEL_31:
  *((_BYTE *)this + 15) = 0;
  isButtonDown = TouchInputMove::isButtonDown(this, 100);
  if ( isButtonDown )
    LOBYTE(isButtonDown) = (*((_BYTE *)this + 13) | *((_BYTE *)this + 116)) & *((_BYTE *)this + 440);
  *((_BYTE *)this + 13) = isButtonDown;
  v25 = TouchInputMove::isButtonDown(this, 101);
  if ( v25 )
    LOBYTE(v25) = (*((_BYTE *)this + 14) | *((_BYTE *)this + 116)) & *((_BYTE *)this + 440);
  *((_BYTE *)this + 14) = v25;
  if ( Abilities::isFlying(v59) && (*((_BYTE *)this + 13) || *((_BYTE *)this + 14) || v60 && !*((_BYTE *)this + 117)) )
  {
    *((_BYTE *)this + 15) = 1;
    *((_DWORD *)this + 2) = 0;
  }
  result = Abilities::isFlying(v59);
  v27 = *((unsigned __int8 *)this + 12);
  *((_BYTE *)this + 119) = result;
  if ( v27 )
  {
    v28 = *((float *)this + 2) * 0.3;
    *((float *)this + 1) = *((float *)this + 1) * 0.3;
    *((float *)this + 2) = v28;
  }
  *((_BYTE *)this + 116) = v60;
  return result;
}


// ===== DATA _ZN14TouchInputMove20BUTTONS_TRANSPARENCYE @ 0x3ef700 =====
// hex: 6666263f83f92246e02e654235fa8e3cdb0fc940db0f49400300000002000000
// ===== DATA _ZTV14TouchInputMove @ 0x42b7e8 =====
// hex: 0000000000000000fdf81b008df91b00a9f91b00c91b1a008d5e1900915e1900
// ===== DATA _ZN14TouchInputMove20BUTTONS_TRANSPARENCYE_ptr @ 0x481b4c =====
// hex: 00f73e006881420000c9f900a0c9f900dcce3700bcadf500b0adf50038a73a00
// ===== DATA _ZTV14TouchInputMove_ptr @ 0x481da4 =====
// hex: e8b74200ecbdf90028c642004cbbf50078c6420098c6420004cbf90030a94200
