// ===== _ZN18TouchBoatInputMove15onConfigChangedERK6Config @ 0x2b0cb4 =====
void __fastcall TouchBoatInputMove::onConfigChanged(int a1, int *a2)
{
  float *DpadScale; // r0
  int v5; // r3
  float v6; // s21
  float v7; // s22
  float v8; // s16
  float v9; // s19
  int v10; // r3
  int v11; // r3
  int v12; // r3
  int v13; // r3
  int v14; // r3
  MinecraftClient *v15; // r0
  int v16; // r3
  float v17; // s15
  float v18; // s14
  float v19; // s13
  int v20; // s15
  int v21; // s12
  int v22; // r3
  int v23; // r2
  int v24; // r3
  int v25; // r3
  int v26; // r3
  _BYTE v27[4]; // [sp+Ch] [bp-18h] BYREF
  int v28; // [sp+10h] [bp-14h]
  int v29; // [sp+14h] [bp-10h]
  int v30; // [sp+18h] [bp-Ch]
  int v31; // [sp+1Ch] [bp-8h]

  DpadScale = (float *)MinecraftClient::getDpadScale(*(MinecraftClient **)(a1 + 100));
  v5 = *(_DWORD *)(a1 + 100);
  v6 = (float)*(int *)(v5 + 284);
  v7 = (float)(v6 * 0.5) * 0.8;
  v8 = *DpadScale * 32.0;
  v9 = (float)((float)*(int *)(v5 + 288) - v8) - 40.0;
  RectangleArea::RectangleArea(
    (RectangleArea *)v27,
    (float)((float)(v6 * 0.5) - v7) - (float)(v8 * 0.5),
    v9,
    (float)((float)((float)(v6 * 0.5) - v7) - (float)(v8 * 0.5)) + v8,
    v9 + v8);
  v10 = v29;
  *(_DWORD *)(a1 + 132) = v28;
  *(_DWORD *)(a1 + 136) = v10;
  v11 = v31;
  *(_DWORD *)(a1 + 140) = v30;
  *(_DWORD *)(a1 + 144) = v11;
  RectangleArea::grow((int)v27, COERCE_FLOAT(a1 + 128), v8 * 0.5);
  *(_DWORD *)(a1 + 152) = v28;
  *(_DWORD *)(a1 + 156) = v29;
  *(_DWORD *)(a1 + 160) = v30;
  *(_DWORD *)(a1 + 164) = v31;
  RectangleArea::RectangleArea(
    (RectangleArea *)v27,
    (float)(v7 + (float)(v6 * 0.5)) - (float)(v8 * 0.5),
    v9,
    (float)((float)(v7 + (float)(v6 * 0.5)) - (float)(v8 * 0.5)) + v8,
    v9 + v8);
  v12 = v29;
  *(_DWORD *)(a1 + 172) = v28;
  *(_DWORD *)(a1 + 176) = v12;
  v13 = v31;
  *(_DWORD *)(a1 + 180) = v30;
  *(_DWORD *)(a1 + 184) = v13;
  RectangleArea::grow((int)v27, COERCE_FLOAT(a1 + 168), v8 * 0.5);
  v14 = v29;
  v15 = (MinecraftClient *)a2[8];
  *(_DWORD *)(a1 + 192) = v28;
  *(_DWORD *)(a1 + 196) = v14;
  v16 = v31;
  *(_DWORD *)(a1 + 200) = v30;
  *(_DWORD *)(a1 + 204) = v16;
  v17 = *(float *)MinecraftClient::getDpadScale(v15) * 10.0;
  if ( v17 > (float)(Gui::GuiScale * 18.0) )
    v17 = Gui::GuiScale * 18.0;
  RectangleArea::RectangleArea(
    (RectangleArea *)v27,
    v6 - (float)(v17 + 4.0),
    4.0,
    (float)(v6 - (float)(v17 + 4.0)) + v17,
    v17 + 4.0);
  v18 = Gui::GuiScale;
  v19 = Gui::GuiScale * 86.0;
  v20 = a2[1];
  v21 = *a2;
  v22 = v29;
  *(_DWORD *)(a1 + 232) = v28;
  v23 = v30;
  *(_DWORD *)(a1 + 236) = v22;
  v24 = v31;
  *(_DWORD *)(a1 + 240) = v23;
  *(_DWORD *)(a1 + 244) = v24;
  RectangleArea::RectangleArea(
    (RectangleArea *)v27,
    (float)((float)v21 - v19) * 0.5,
    (float)v20 - (float)(v18 * 44.0),
    (float)((float)((float)v21 - v19) * 0.5) + v19,
    (float)((float)v20 - (float)(v18 * 44.0)) + (float)(v18 * 20.0));
  v25 = v29;
  *(_DWORD *)(a1 + 252) = v28;
  *(_DWORD *)(a1 + 256) = v25;
  v26 = v31;
  *(_DWORD *)(a1 + 260) = v30;
  *(_DWORD *)(a1 + 264) = v26;
}


// ===== _ZN18TouchBoatInputMoveC1ER4BoatR7Options @ 0x2ba4d0 =====
// Alternative name is '_ZN18TouchBoatInputMoveC2ER4BoatR7Options'
void __fastcall TouchBoatInputMove::TouchBoatInputMove(TouchBoatInputMove *this, Boat *a2, Options *a3)
{
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_BYTE *)this + 12) = 0;
  *(_DWORD *)this = &off_42A488;
  *((_BYTE *)this + 13) = 0;
  *((_BYTE *)this + 14) = 0;
  *((_BYTE *)this + 15) = 0;
  *((_BYTE *)this + 16) = 0;
  *((_BYTE *)this + 17) = 0;
  GuiComponent::GuiComponent((TouchBoatInputMove *)((char *)this + 20));
  *((_DWORD *)this + 25) = *((_DWORD *)a3 + 59);
  *((_BYTE *)this + 84) = 0;
  *(_DWORD *)this = &off_43D6B8;
  *((_DWORD *)this + 5) = &off_43D6E4;
  *((_BYTE *)this + 85) = 0;
  *((_BYTE *)this + 86) = 0;
  *((_BYTE *)this + 87) = 0;
  *((_BYTE *)this + 88) = 0;
  *((_BYTE *)this + 89) = 0;
  *((_DWORD *)this + 23) = a3;
  *((_DWORD *)this + 24) = a2;
  *((_DWORD *)this + 26) = 0;
  *((_BYTE *)this + 108) = 0;
  TouchAreaModel::TouchAreaModel((TouchBoatInputMove *)((char *)this + 112));
  RectangleArea::RectangleArea((TouchBoatInputMove *)((char *)this + 128));
  RectangleArea::RectangleArea((TouchBoatInputMove *)((char *)this + 148));
  RectangleArea::RectangleArea((TouchBoatInputMove *)((char *)this + 168));
  RectangleArea::RectangleArea((TouchBoatInputMove *)((char *)this + 188));
  RectangleArea::RectangleArea((TouchBoatInputMove *)((char *)this + 208));
  RectangleArea::RectangleArea((TouchBoatInputMove *)((char *)this + 228));
  RectangleArea::RectangleArea((TouchBoatInputMove *)((char *)this + 248));
}


// ===== _ZN18TouchBoatInputMove12allowPickingEff @ 0x2ba5e8 =====
bool __fastcall TouchBoatInputMove::allowPicking(TouchBoatInputMove *this, float a2, float a3)
{
  if ( RectangleArea::isInside((TouchBoatInputMove *)((char *)this + 148), a2, a3)
    || RectangleArea::isInside((TouchBoatInputMove *)((char *)this + 188), a2, a3) )
  {
    return 0;
  }
  if ( TouchBoatInputMove::showExit(this) )
    return !RectangleArea::isInside((TouchBoatInputMove *)((char *)this + 248), a2, a3);
  return 1;
}


// ===== _ZN18TouchBoatInputMove6setKeyEib @ 0x2bfb60 =====
int __fastcall TouchBoatInputMove::setKey(Entity **this, int a2, int a3)
{
  int result; // r0
  _DWORD *v7; // r3

  result = Entity::isControlledByLocalInstance(*(this + 24));
  v7 = *(this + 23);
  if ( result )
  {
    if ( v7[12] == a2 )
    {
      *((_BYTE *)this + 84) = a3;
    }
    else if ( v7[16] == a2 )
    {
      *((_BYTE *)this + 85) = a3;
    }
  }
  if ( v7[18] == a2 )
    return (*((int (__fastcall **)(Entity **, int))*this + 8))(this, a3);
  return result;
}


// ===== _ZN18TouchBoatInputMove6renderEf @ 0x2bfcac =====
void __fastcall TouchBoatInputMove::render(TouchBoatInputMove *this, float a2)
{
  int v3; // r10
  char *v4; // r0
  int v5; // r0
  int v6; // r7
  int v7; // r0
  int v8; // r10
  char *v9; // r0
  RectangleArea *v10; // r7
  int Gui; // r9
  float v12; // r4
  float v13; // r0
  void *v14; // r0
  int v15; // r0
  RectangleArea *v16; // r4
  int v17; // r10
  float v18; // r7
  float v19; // r0
  void *v20; // r0
  int *v21; // r4
  int *v22; // r7
  int v23; // r2
  int v24; // t1
  void *v25; // r0
  void *v26; // r0
  unsigned int *v27; // r3
  int v28; // r2
  int *v29; // r3
  int v30; // r0
  int v31; // r1
  int v32; // r2
  float v33; // r3
  int *v34; // r3
  int v35; // r0
  int v36; // r1
  int v37; // r2
  float v38; // r3
  void (__fastcall *v39)(void **, int, int); // r7
  int v40; // r0
  unsigned int *v41; // r3
  int v42; // r2
  unsigned int *v43; // r3
  unsigned int *v44; // r2
  int v45; // r1
  unsigned int *v46; // r3
  int v47; // r2
  unsigned int *v48; // r3
  unsigned int *v49; // r3
  int v50; // r2
  float v51; // [sp+4h] [bp-44h]
  float v52; // [sp+4h] [bp-44h]
  char v53[4]; // [sp+Ch] [bp-3Ch] BYREF
  int v54; // [sp+14h] [bp-34h] BYREF
  int v55; // [sp+18h] [bp-30h] BYREF
  void *v56; // [sp+1Ch] [bp-2Ch] BYREF
  int *v57; // [sp+20h] [bp-28h]
  int v58; // [sp+24h] [bp-24h]
  _DWORD v59[5]; // [sp+28h] [bp-20h] BYREF
  int v60; // [sp+3Ch] [bp-Ch]
  int v61; // [sp+40h] [bp-8h]
  float v62; // [sp+44h] [bp-4h]

  v3 = *(_DWORD *)(*((_DWORD *)this + 25) + 308);
  BYTE1(v59[4]) = 0;
  HIWORD(v59[4]) = 16256;
  v60 = 1065353216;
  strcpy((char *)v59, "333?333?333?ff&?");
  v61 = 1065353216;
  v62 = 0.65;
  sub_3AC20C(&v56, "gui/gui.png", &v54);
  Textures::bindTexture(v3, (const void **)&v56, 0, 1);
  v4 = (char *)v56 - 12;
  if ( (char *)v56 - 12 != (char *)&dword_FAFC38 )
  {
    v46 = (unsigned int *)((char *)v56 - 4);
    __dmb(0xFu);
    do
      v47 = __ldrex(v46);
    while ( __strex(v47 - 1, v46) );
    __dmb(0xFu);
    if ( v47 <= 0 )
      operator delete(v4);
  }
  if ( !*(_DWORD *)(*((_DWORD *)this + 25) + 76) )
  {
    Tessellator::begin((Tessellator *)Tessellator::instance, 0);
    TouchInputMove::drawRectangleArea(
      (TouchInputMove *)Tessellator::instance,
      (TouchBoatInputMove *)((char *)this + 228),
      (RectangleArea *)&dword_C8,
      82,
      18.0,
      v51);
    glColor = v59[4];
    dword_F9FA9C = v60;
    dword_F9FAA0 = v61;
    flt_F9FAA4 = v62;
    Tessellator::draw((int)Tessellator::instance, (TouchBoatInputMove *)((char *)this + 72));
  }
  if ( Entity::isControlledByLocalInstance(*((Entity **)this + 24)) )
  {
    Tessellator::begin((Tessellator *)Tessellator::instance, 0);
    TouchInputMove::drawRectangleArea(
      (TouchInputMove *)Tessellator::instance,
      (TouchBoatInputMove *)((char *)this + 128),
      0,
      107,
      26.0,
      v51);
    if ( *((_BYTE *)this + 86) )
      v29 = v59;
    else
      v29 = &v59[4];
    v30 = *v29;
    v31 = v29[1];
    v32 = v29[2];
    v33 = *((float *)v29 + 3);
    glColor = v30;
    dword_F9FA9C = v31;
    dword_F9FAA0 = v32;
    flt_F9FAA4 = v33;
    Tessellator::draw((int)Tessellator::instance, (TouchBoatInputMove *)((char *)this + 72));
    Tessellator::begin((Tessellator *)Tessellator::instance, 0);
    TouchInputMove::drawRectangleArea(
      (TouchInputMove *)Tessellator::instance,
      (TouchBoatInputMove *)((char *)this + 168),
      0,
      107,
      26.0,
      v52);
    if ( *((_BYTE *)this + 89) )
      v34 = v59;
    else
      v34 = &v59[4];
    v35 = *v34;
    v36 = v34[1];
    v37 = v34[2];
    v38 = *((float *)v34 + 3);
    glColor = v35;
    dword_F9FA9C = v36;
    dword_F9FAA0 = v37;
    flt_F9FAA4 = v38;
    Tessellator::draw((int)Tessellator::instance, (TouchBoatInputMove *)((char *)this + 72));
  }
  if ( TouchBoatInputMove::showInteract(this) )
  {
    sub_3AC20C(&v55, byte_3DA938, &v56);
    v5 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 25) + 176))(*((_DWORD *)this + 25));
    v6 = (*(int (__fastcall **)(int))(*(_DWORD *)v5 + 552))(v5);
    v7 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 25) + 176))(*((_DWORD *)this + 25));
    v8 = v7;
    if ( v6 )
    {
      (*(void (__fastcall **)(void **))(**(_DWORD **)(v6 + 4) + 132))(&v56);
      sub_3A9DD0(&v55, &v56);
      v9 = (char *)v56 - 12;
      if ( (char *)v56 - 12 == (char *)&dword_FAFC38 )
      {
LABEL_8:
        if ( sub_3AA440((int)&v55, byte_3DA938) )
        {
          v10 = (TouchBoatInputMove *)((char *)this + 248);
          Gui = MinecraftClient::getGui(*((MinecraftClient **)this + 25));
          v12 = RectangleArea::centerX((TouchBoatInputMove *)((char *)this + 248));
          v13 = RectangleArea::centerY(v10);
          Gui::renderInteractButton(Gui, (int)&v55, v12, v13);
        }
        v14 = (void *)(v55 - 12);
        if ( (int *)(v55 - 12) == &dword_FAFC38 )
          return;
        v43 = (unsigned int *)(v55 - 4);
        __dmb(0xFu);
        do
          v28 = __ldrex(v43);
        while ( __strex(v28 - 1, v43) );
LABEL_38:
        __dmb(0xFu);
        if ( v28 <= 0 )
          operator delete(v14);
        return;
      }
      v48 = (unsigned int *)((char *)v56 - 4);
      __dmb(0xFu);
      do
        v42 = __ldrex(v48);
      while ( __strex(v42 - 1, v48) );
    }
    else
    {
      if ( !v7 )
        goto LABEL_8;
      v39 = *(void (__fastcall **)(void **, int, int))(*(_DWORD *)v7 + 192);
      v40 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 25) + 176))(*((_DWORD *)this + 25));
      v39(&v56, v8, v40);
      sub_3A9DD0(&v55, &v56);
      v9 = (char *)v56 - 12;
      if ( (char *)v56 - 12 == (char *)&dword_FAFC38 )
        goto LABEL_8;
      v41 = (unsigned int *)((char *)v56 - 4);
      __dmb(0xFu);
      do
        v42 = __ldrex(v41);
      while ( __strex(v42 - 1, v41) );
    }
    __dmb(0xFu);
    if ( v42 <= 0 )
      operator delete(v9);
    goto LABEL_8;
  }
  if ( TouchBoatInputMove::showExit(this) )
  {
    v15 = MinecraftClient::getGui(*((MinecraftClient **)this + 25));
    v16 = (TouchBoatInputMove *)((char *)this + 248);
    v17 = v15;
    sub_3AC20C(&v54, "action.interact.exit.boat", v53);
    v56 = 0;
    v57 = 0;
    v58 = 0;
    I18n::get(&v55, &v54, &v56);
    v18 = RectangleArea::centerX(v16);
    v19 = RectangleArea::centerY(v16);
    Gui::renderInteractButton(v17, (int)&v55, v18, v19);
    v20 = (void *)(v55 - 12);
    if ( (int *)(v55 - 12) != &dword_FAFC38 )
    {
      v49 = (unsigned int *)(v55 - 4);
      __dmb(0xFu);
      do
        v50 = __ldrex(v49);
      while ( __strex(v50 - 1, v49) );
      __dmb(0xFu);
      if ( v50 <= 0 )
        operator delete(v20);
    }
    v21 = (int *)v56;
    v22 = v57;
    if ( v56 == v57 )
    {
      v26 = v56;
    }
    else
    {
      do
      {
        v24 = *v21++;
        v23 = v24;
        v25 = (void *)(v24 - 12);
        if ( (int *)(v24 - 12) != &dword_FAFC38 )
        {
          v44 = (unsigned int *)(v23 - 4);
          __dmb(0xFu);
          do
            v45 = __ldrex(v44);
          while ( __strex(v45 - 1, v44) );
          __dmb(0xFu);
          if ( v45 <= 0 )
            operator delete(v25);
        }
      }
      while ( v22 != v21 );
      v26 = v56;
    }
    if ( v26 )
      operator delete(v26);
    v14 = (void *)(v54 - 12);
    if ( (int *)(v54 - 12) != &dword_FAFC38 )
    {
      v27 = (unsigned int *)(v54 - 4);
      __dmb(0xFu);
      do
        v28 = __ldrex(v27);
      while ( __strex(v28 - 1, v27) );
      goto LABEL_38;
    }
  }
}


// ===== _ZN18TouchBoatInputMove4tickER6Player @ 0x2cadbc =====
int __fastcall TouchBoatInputMove::tick(TouchBoatInputMove *this, const int **a2)
{
  int ActivePointerIdsThisUpdate; // r9
  int v4; // r6
  int v5; // r5
  int v6; // r7
  int v7; // r7
  MouseDevice *v8; // r7
  int v9; // r8
  int v10; // r1
  float v11; // s16
  int isPressed; // r7
  float v13; // s17
  int v14; // r1
  int v15; // r8
  void (__fastcall *v16)(int, _DWORD *, int, int); // r5
  void *v17; // r0
  int v18; // r2
  int v19; // r3
  bool v20; // r0
  int v21; // r2
  int v22; // r3
  int result; // r0
  int v24; // r5
  char v25; // r1
  char v26; // r2
  int v27; // r0
  ItemInstance *v28; // r5
  __int64 v29; // r6
  float v30; // s14
  float v31; // s12
  float v32; // s13
  __int16 AuxValue; // r3
  int PacketSender; // r0
  unsigned int *v35; // r3
  int v36; // r2
  _BYTE v38[4]; // [sp+24h] [bp-70h] BYREF
  int v39; // [sp+28h] [bp-6Ch] BYREF
  float v40[3]; // [sp+2Ch] [bp-68h] BYREF
  _DWORD v41[4]; // [sp+38h] [bp-5Ch] BYREF
  _BYTE v42[16]; // [sp+48h] [bp-4Ch] BYREF
  int v43; // [sp+58h] [bp-3Ch]
  int v44; // [sp+5Ch] [bp-38h]
  int v45; // [sp+60h] [bp-34h]
  int v46; // [sp+64h] [bp-30h]
  int v47; // [sp+68h] [bp-2Ch]
  int v48; // [sp+6Ch] [bp-28h]
  __int64 v49; // [sp+70h] [bp-24h]
  __int16 Id; // [sp+78h] [bp-1Ch]
  __int16 v51; // [sp+7Ah] [bp-1Ah]
  _BYTE v52[24]; // [sp+7Ch] [bp-18h] BYREF

  ActivePointerIdsThisUpdate = Multitouch::getActivePointerIdsThisUpdate((Multitouch *)&v39, a2);
  if ( ActivePointerIdsThisUpdate )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = *(_DWORD *)(v39 + 4 * v4);
      if ( v5 >= 0 )
      {
        if ( v5 >= 11 )
          v7 = 11;
        else
          v7 = *(_DWORD *)(v39 + 4 * v4);
        v6 = 9 * v7;
      }
      else
      {
        v6 = 9 * v5;
      }
      v8 = (MouseDevice *)((char *)&Multitouch::_pointers + 4 * v6);
      v9 = (__int16)MouseDevice::getX(v8);
      v11 = (float)MouseDevice::getY(v8);
      isPressed = Multitouch::isPressed(v5, v10);
      v13 = (float)(__int16)v9;
      if ( Entity::isControlledByLocalInstance(*((Entity **)this + 24)) )
      {
        *((_BYTE *)this + 84) |= RectangleArea::isInside(
                                   (TouchBoatInputMove *)((char *)this + 128),
                                   (float)(__int16)v9,
                                   v11);
        *((_BYTE *)this + 85) |= RectangleArea::isInside((TouchBoatInputMove *)((char *)this + 168), (float)v9, v11);
      }
      if ( RectangleArea::isInside((TouchBoatInputMove *)((char *)this + 248), v13, v11) )
      {
        if ( isPressed && !*((_BYTE *)this + 108) )
        {
          if ( TouchBoatInputMove::showInteract(this) )
          {
            v27 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 25) + 176))(*((_DWORD *)this + 25));
            v28 = (ItemInstance *)(*(int (__fastcall **)(int))(*(_DWORD *)v27 + 552))(v27);
            v29 = *(_QWORD *)Entity::getUniqueID((Entity *)a2);
            Packet::Packet((Packet *)v41);
            v30 = *((float *)a2 + 107);
            v31 = *((float *)a2 + 106) * 32768.0;
            v32 = *((float *)a2 + 105);
            v41[0] = &off_42A508;
            v40[1] = v31;
            v40[2] = v30 * 32768.0;
            v40[0] = v32 * 32768.0;
            TilePos::TilePos((TilePos *)v42, v40);
            v49 = v29;
            v42[12] = -1;
            v43 = 0;
            v44 = 0;
            v45 = 0;
            v46 = 0;
            v47 = 0;
            v48 = 0;
            if ( v28 )
            {
              Id = ItemInstance::getId(v28);
              AuxValue = ItemInstance::getAuxValue(v28);
            }
            else
            {
              Id = 0;
              AuxValue = 0;
            }
            v51 = AuxValue;
            ItemInstance::ItemInstance((ItemInstance *)v52);
            (*(void (__fastcall **)(_DWORD, const int **, ItemInstance *))(**(_DWORD **)(*((_DWORD *)this + 25) + 224)
                                                                         + 32))(
              *(_DWORD *)(*((_DWORD *)this + 25) + 224),
              a2,
              v28);
            PacketSender = Minecraft::getPacketSender(*((Minecraft **)this + 25));
            return (*(int (__fastcall **)(int, _DWORD *))(*(_DWORD *)PacketSender + 8))(PacketSender, v41);
          }
          if ( TouchBoatInputMove::showExit(this) )
            return (*(int (__fastcall **)(TouchBoatInputMove *, int))(*(_DWORD *)this + 32))(this, 1);
        }
LABEL_6:
        ++v4;
        *((_BYTE *)this + 108) = isPressed;
        if ( ActivePointerIdsThisUpdate == v4 )
          break;
      }
      else
      {
        if ( !RectangleArea::isInside((TouchBoatInputMove *)((char *)this + 228), v13, v11)
          || !Multitouch::isReleased(v5, v14) )
        {
          goto LABEL_6;
        }
        v15 = *((_DWORD *)this + 25);
        v16 = *(void (__fastcall **)(int, _DWORD *, int, int))(*(_DWORD *)v15 + 140);
        sub_3AC20C(v41, "random.click", v38);
        v16(v15, v41, 1065353216, 1065353216);
        v17 = (void *)(v41[0] - 12);
        if ( (int *)(v41[0] - 12) != &dword_FAFC38 )
        {
          v35 = (unsigned int *)(v41[0] - 4);
          __dmb(0xFu);
          do
            v36 = __ldrex(v35);
          while ( __strex(v36 - 1, v35) );
          __dmb(0xFu);
          if ( v36 <= 0 )
            operator delete(v17);
        }
        ++v4;
        ScreenChooser::setScreen(*(Minecraft ***)(*((_DWORD *)this + 25) + 252), 5);
        *((_BYTE *)this + 108) = isPressed;
        if ( ActivePointerIdsThisUpdate == v4 )
          break;
      }
    }
  }
  v18 = *((unsigned __int8 *)this + 84);
  if ( *((_BYTE *)this + 84) || *((_BYTE *)this + 85) )
    v19 = 30;
  else
    v19 = *((_DWORD *)this + 26) - 1;
  *((_DWORD *)this + 26) = v19;
  v20 = Boat::setPaddleState(*((unsigned __int8 **)this + 24), 0, v18, *((unsigned __int8 *)this + 87));
  v21 = *((unsigned __int8 *)this + 85);
  v22 = *((unsigned __int8 *)this + 88);
  *((_BYTE *)this + 86) = v20;
  result = Boat::setPaddleState(*((unsigned __int8 **)this + 24), 1, v21, v22);
  v24 = *((unsigned __int8 *)this + 86);
  v25 = *((_BYTE *)this + 85);
  v26 = *((_BYTE *)this + 84);
  *((_BYTE *)this + 89) = result;
  if ( v24 )
    result = 1;
  *((_BYTE *)a2 + 3178) = result;
  *((_BYTE *)this + 88) = v25;
  *((_BYTE *)this + 87) = v26;
  *((_BYTE *)this + 85) = 0;
  *((_BYTE *)this + 84) = 0;
  return result;
}


// ===== _ZN18TouchBoatInputMoveD1Ev @ 0x2d9a14 =====
// Alternative name is '_ZN18TouchBoatInputMoveD2Ev'
void __fastcall TouchBoatInputMove::~TouchBoatInputMove(TouchBoatInputMove *this)
{
  int *v2; // r0
  int v3; // r2

  v2 = (int *)*((_DWORD *)this + 25);
  v3 = *v2;
  *(_DWORD *)this = &off_43D6B8;
  *((_DWORD *)this + 5) = &off_43D6E4;
  *(_BYTE *)((*(int (__fastcall **)(int *))(v3 + 176))(v2) + 3178) = 0;
  *((_DWORD *)this + 62) = &off_438830;
  *((_DWORD *)this + 57) = &off_438830;
  *((_DWORD *)this + 52) = &off_438830;
  *((_DWORD *)this + 47) = &off_438830;
  *((_DWORD *)this + 42) = &off_438830;
  *((_DWORD *)this + 37) = &off_438830;
  *((_DWORD *)this + 32) = &off_438830;
  TouchAreaModel::~TouchAreaModel((TouchBoatInputMove *)((char *)this + 112));
  GuiComponent::~GuiComponent((RenderMaterialGroup **)this + 5);
  *(_DWORD *)this = &off_42A488;
}


// ===== _ZN18TouchBoatInputMoveD0Ev @ 0x2d9a90 =====
void __fastcall TouchBoatInputMove::~TouchBoatInputMove(TouchBoatInputMove *this)
{
  TouchBoatInputMove::~TouchBoatInputMove(this);
  operator delete(this);
}


// ===== DATA _ZTV18TouchBoatInputMove @ 0x43d6b0 =====
// hex: 0000000000000000159a2d00919a2d00bdad2c00adfc2b0061fb2b00415e1900
// ===== DATA _ZTV18TouchBoatInputMove_ptr @ 0x483378 =====
// hex: b0d64300c8d9430008d14300ac36fa00b0e2430048d1430021082b0009082b00
