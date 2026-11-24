// ===== _ZN21ManageMCOServerScreen19onFriendItemRemovedERKSs @ 0x251c94 =====
void ManageMCOServerScreen::onFriendItemRemoved()
{
  ;
}


// ===== _ZN21ManageMCOServerScreen14setupPositionsEv @ 0x252dac =====
int __fastcall ManageMCOServerScreen::setupPositions(ManageMCOServerScreen *this)
{
  float v1; // s13
  int v3; // r3
  int v4; // r5
  _DWORD *v5; // r2
  float *v6; // r0
  int v7; // r8
  int v8; // r11
  int v9; // r3
  int v10; // r2
  int v11; // r7
  int v12; // r9
  int v13; // lr
  int v14; // r6
  int v15; // r5
  int v16; // r1
  _DWORD *v17; // r3
  int v18; // r5
  int v19; // r6
  float v20; // s15
  _DWORD *v21; // r0
  _DWORD *v22; // r5
  int v23; // r12
  _DWORD *v24; // r2
  int v25; // r11
  _DWORD *v26; // r3
  int v27; // r10
  int v28; // r7
  int v29; // r5
  int v30; // kr00_4
  int v31; // s15
  int v32; // lr
  int v33; // r7
  int v34; // r3
  float *v35; // r0
  int v36; // r3
  float v37; // s14
  int v38; // r1
  _DWORD *v39; // r0
  int v40; // r2
  int v41; // r4
  int (__fastcall *v42)(_DWORD *); // r3
  int v44; // [sp+4h] [bp-8h]

  v1 = (float)*((int *)this + 17);
  v3 = *((_DWORD *)this + 16);
  v4 = *(_DWORD *)(*((_DWORD *)this + 69) + 80) + 8;
  v5 = (_DWORD *)*((_DWORD *)this + 68);
  v6 = (float *)*((_DWORD *)this + 81);
  v5[20] = v4;
  v5[19] = v3;
  v5[17] = 0;
  v7 = v3 / 2;
  v5[18] = 0;
  v8 = v3 / 2 - 10;
  NinePatchLayer::setSize(v6, (float)v3 - 10.0, (float)(v1 - (float)v4) - 10.0);
  v9 = *((_DWORD *)this + 68);
  v10 = *((_DWORD *)this + 81);
  v11 = *((_DWORD *)this + 73);
  v12 = *((_DWORD *)this + 72);
  v13 = v7 - 20;
  v14 = *(_DWORD *)(v9 + 72);
  v15 = *(_DWORD *)(v9 + 80);
  v16 = v7 - 22;
  v17 = (_DWORD *)*((_DWORD *)this + 77);
  v7 += 11;
  v18 = v15 + v14;
  *(_DWORD *)(v10 + 68) = 5;
  v19 = v18 + 5;
  *(_DWORD *)(v10 + 72) = v18 + 5;
  *(_DWORD *)(v12 + 68) = 10;
  v17[17] = 10;
  *(_DWORD *)(v11 + 72) = v18 + 10;
  *(_DWORD *)(v11 + 68) = 10;
  v17[18] = v18 + 22;
  v17[19] = v13;
  v20 = *(float *)(v10 + 112);
  v21 = (_DWORD *)*((_DWORD *)this + 74);
  v22 = (_DWORD *)*((_DWORD *)this + 71);
  v23 = *((_DWORD *)this + 69);
  v24 = (_DWORD *)*((_DWORD *)this + 70);
  v25 = v8 - v22[19];
  v26 = (_DWORD *)*((_DWORD *)this + 79);
  v44 = v7 + (v16 - v21[19]) / 2;
  v27 = (int)(float)(v20 * 0.47) + v19;
  *(_DWORD *)(v12 + 72) = v27;
  v28 = *(_DWORD *)(v11 + 72);
  v22[17] = v25;
  v22[18] = v27 - 4;
  v29 = *(_DWORD *)(v23 + 68);
  v30 = (int)v20;
  v31 = (int)v20 - 10;
  v32 = *((_DWORD *)this + 16);
  v26[18] = v28;
  v33 = v24[19];
  v26[20] = v31;
  v26[17] = v7;
  v26[19] = v16;
  v21[18] = v19 + v30 / 2 - 5;
  v21[17] = v44;
  v34 = *(_DWORD *)(v23 + 72);
  v35 = (float *)*((_DWORD *)this + 80);
  v24[17] = v32 - v29 - v33;
  v24[18] = v34;
  NinePatchLayer::setSize(v35, (float)v16 + 2.0, (float)v31 + 4.0);
  v36 = *((_DWORD *)this + 81);
  v37 = *(float *)(v36 + 112);
  v38 = *((_DWORD *)this + 82);
  v39 = (_DWORD *)*((_DWORD *)this + 79);
  v40 = *(_DWORD *)(v36 + 68) + v39[17];
  v41 = *(_DWORD *)(v36 + 72);
  v42 = *(int (__fastcall **)(_DWORD *))(*v39 + 20);
  *(_DWORD *)(v38 + 68) = v40 / 2;
  *(_DWORD *)(v38 + 72) = (int)(float)(v37 * 0.8) + v41;
  return v42(v39);
}


// ===== _ZN21ManageMCOServerScreen12mouseClickedEiii @ 0x253048 =====
// attributes: thunk
int __fastcall ManageMCOServerScreen::mouseClicked(Screen *this, int a2, int a3, int a4)
{
  return Screen::mouseClicked(this, a2, a3, a4);
}


// ===== _ZN21ManageMCOServerScreen13mouseReleasedEiii @ 0x25304c =====
// attributes: thunk
int __fastcall ManageMCOServerScreen::mouseReleased(Screen *this, int a2, int a3, int a4)
{
  return Screen::mouseReleased(this, a2, a3, a4);
}


// ===== _ZN21ManageMCOServerScreen4tickEv @ 0x25a1dc =====
void __fastcall ManageMCOServerScreen::tick(OptionButton **this)
{
  int isSet; // r0
  int v3; // r6
  int v4; // r3
  void (__fastcall *v5)(int, _DWORD *); // r7
  const char *v6; // r1
  void *v7; // r0
  unsigned int *v8; // r3
  int v9; // r2
  _BYTE v10[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v11[2]; // [sp+Ch] [bp-8h] BYREF

  isSet = OptionButton::isSet(*(this + 71), 0);
  v3 = (int)*(this + 72);
  v4 = *((unsigned __int8 *)this + 212);
  v5 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v3 + 88);
  v6 = "Open to all";
  if ( v4 != isSet )
  {
    v4 ^= 1u;
    *((_BYTE *)this + 212) = v4;
  }
  if ( !v4 )
    v6 = "Closed";
  sub_3AC20C(v11, v6, v10);
  v5(v3, v11);
  v7 = (void *)(v11[0] - 12);
  if ( (int *)(v11[0] - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v11[0] - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v7);
  }
}


// ===== _ZN21ManageMCOServerScreen11closeScreenEv @ 0x260460 =====
int *__fastcall ManageMCOServerScreen::closeScreen(ManageMCOServerScreen *this)
{
  Screen **v1; // r4
  PlayScreen *v2; // r5

  v1 = (Screen **)*((_DWORD *)this + 19);
  v2 = (PlayScreen *)operator new(0x270u);
  PlayScreen::PlayScreen(v2, 0);
  return MinecraftClient::setScreen(v1, (Screen *)v2);
}


// ===== _ZN21ManageMCOServerScreen15handleBackEventEb @ 0x260480 =====
int __fastcall ManageMCOServerScreen::handleBackEvent(ManageMCOServerScreen *this, int a2)
{
  int *v4; // r4
  int v5; // r6
  int v6; // t1

  if ( !a2 )
    return 1;
  if ( (*(int (__fastcall **)(ManageMCOServerScreen *))(*(_DWORD *)this + 104))(this) )
  {
    v4 = (int *)*((_DWORD *)this + 32);
    if ( v4 != *((int **)this + 33) )
    {
      v5 = 1;
      do
      {
        v6 = *v4++;
        if ( (*(int (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v6 + 48))(v6, *((_DWORD *)this + 19), 1) )
          v5 = 0;
      }
      while ( *((int **)this + 33) != v4 );
      if ( !v5 )
        return 1;
    }
  }
  ManageMCOServerScreen::closeScreen(this);
  return 1;
}


// ===== _ZN21ManageMCOServerScreen30_queryUsernameAndUpdateElementERKSs @ 0x2604cc =====
void __fastcall ManageMCOServerScreen::_queryUsernameAndUpdateElement(int a1, int a2)
{
  unsigned int *v3; // r4
  unsigned int *v4; // r3
  unsigned int v5; // r0
  unsigned int v6; // r2
  void *v7; // r0
  unsigned int *v8; // r3
  unsigned int v9; // r2
  unsigned int *v10; // r3
  int v11; // r2
  int v12; // [sp+4h] [bp-8h] BYREF

  sub_3AB8DC(&v12, a2);
  v3 = *(unsigned int **)(*(_DWORD *)(a1 + 76) + 80);
  if ( v3 )
  {
    v4 = v3 + 1;
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 + 1, v4) );
    __dmb(0xFu);
    __dmb(0xFu);
    do
      v6 = __ldrex(v4);
    while ( __strex(v6 - 1, v4) );
    __dmb(0xFu);
    if ( v6 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v3 + 8))(v3);
      v8 = v3 + 2;
      __dmb(0xFu);
      do
        v9 = __ldrex(v8);
      while ( __strex(v9 - 1, v8) );
      __dmb(0xFu);
      if ( v9 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v3 + 12))(v3);
    }
  }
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


// ===== _ZN21ManageMCOServerScreenD2Ev @ 0x26fe78 =====
// Alternative name is '_ZN21ManageMCOServerScreenD1Ev'
void __fastcall ManageMCOServerScreen::~ManageMCOServerScreen(ManageMCOServerScreen *this)
{
  int v2; // r0
  int v3; // r0
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r0
  int v11; // r0
  int v12; // r0
  _DWORD *v13; // r4
  int v14; // r3
  void *v15; // r0
  unsigned int *v16; // r6
  _DWORD *v17; // r7
  unsigned int *v18; // r3
  unsigned int v19; // r2
  unsigned int *v20; // r3
  unsigned int v21; // r2
  void *v22; // r0
  unsigned int *v23; // r4
  unsigned int *v24; // r3
  unsigned int v25; // r2
  int *v26; // r4
  int *v27; // r6
  int v28; // r3
  int v29; // t1
  void *v30; // r0
  void *v31; // r0
  int v32; // r3
  void *v33; // r0
  int v34; // r3
  void *v35; // r0
  int v36; // r3
  void *v37; // r0
  unsigned int *v38; // r3
  unsigned int v39; // r2
  unsigned int *v40; // r3
  int v41; // r2
  unsigned int *v42; // r3
  int v43; // r2
  unsigned int *v44; // r3
  int v45; // r2
  unsigned int *v46; // r3
  int v47; // r2
  unsigned int *v48; // r3
  int v49; // r2

  v2 = *((_DWORD *)this + 68);
  *(_DWORD *)this = &off_438988;
  if ( v2 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
    *((_DWORD *)this + 68) = 0;
  }
  v3 = *((_DWORD *)this + 69);
  if ( v3 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 4))(v3);
    *((_DWORD *)this + 69) = 0;
  }
  v4 = *((_DWORD *)this + 71);
  if ( v4 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 4))(v4);
    *((_DWORD *)this + 71) = 0;
  }
  v5 = *((_DWORD *)this + 72);
  if ( v5 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
    *((_DWORD *)this + 72) = 0;
  }
  v6 = *((_DWORD *)this + 73);
  if ( v6 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v6 + 4))(v6);
    *((_DWORD *)this + 73) = 0;
  }
  v7 = *((_DWORD *)this + 77);
  if ( v7 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v7 + 4))(v7);
    *((_DWORD *)this + 77) = 0;
  }
  v8 = *((_DWORD *)this + 74);
  if ( v8 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v8 + 4))(v8);
    *((_DWORD *)this + 74) = 0;
  }
  v9 = *((_DWORD *)this + 79);
  if ( v9 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v9 + 4))(v9);
    *((_DWORD *)this + 79) = 0;
  }
  v10 = *((_DWORD *)this + 80);
  if ( v10 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v10 + 4))(v10);
    *((_DWORD *)this + 80) = 0;
  }
  v11 = *((_DWORD *)this + 78);
  if ( v11 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v11 + 4))(v11);
    *((_DWORD *)this + 78) = 0;
  }
  v12 = *((_DWORD *)this + 70);
  if ( v12 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v12 + 4))(v12);
    *((_DWORD *)this + 70) = 0;
  }
  v13 = (_DWORD *)*((_DWORD *)this + 85);
  if ( v13 )
  {
    while ( 1 )
    {
      v16 = (unsigned int *)v13[3];
      v17 = (_DWORD *)*v13;
      v18 = v16 + 1;
      if ( v16 )
      {
        __dmb(0xFu);
        do
          v19 = __ldrex(v18);
        while ( __strex(v19 - 1, v18) );
        __dmb(0xFu);
        if ( v19 == 1 )
        {
          (*(void (__fastcall **)(unsigned int *))(*v16 + 8))(v16);
          v20 = v16 + 2;
          __dmb(0xFu);
          do
            v21 = __ldrex(v20);
          while ( __strex(v21 - 1, v20) );
          __dmb(0xFu);
          if ( v21 == 1 )
            (*(void (__fastcall **)(unsigned int *))(*v16 + 12))(v16);
        }
      }
      v14 = v13[1];
      v15 = (void *)(v14 - 12);
      if ( (int *)(v14 - 12) != &dword_FAFC38 )
      {
        v40 = (unsigned int *)(v14 - 4);
        __dmb(0xFu);
        do
          v41 = __ldrex(v40);
        while ( __strex(v41 - 1, v40) );
        __dmb(0xFu);
        if ( v41 <= 0 )
          operator delete(v15);
      }
      operator delete(v13);
      if ( !v17 )
        break;
      v13 = v17;
    }
  }
  memset(*((void **)this + 83), 0, 4 * *((_DWORD *)this + 84));
  v22 = (void *)*((_DWORD *)this + 83);
  *((_DWORD *)this + 86) = 0;
  *((_DWORD *)this + 85) = 0;
  operator delete(v22);
  v23 = (unsigned int *)*((_DWORD *)this + 76);
  if ( v23 )
  {
    v24 = v23 + 1;
    __dmb(0xFu);
    do
      v25 = __ldrex(v24);
    while ( __strex(v25 - 1, v24) );
    __dmb(0xFu);
    if ( v25 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v23 + 8))(v23);
      v38 = v23 + 2;
      __dmb(0xFu);
      do
        v39 = __ldrex(v38);
      while ( __strex(v39 - 1, v38) );
      __dmb(0xFu);
      if ( v39 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v23 + 12))(v23);
    }
  }
  std::_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>::_M_erase(
    (int)this + 244,
    *((_DWORD **)this + 63));
  v26 = (int *)*((_DWORD *)this + 58);
  v27 = (int *)*((_DWORD *)this + 59);
  if ( v26 == v27 )
  {
    v31 = (void *)*((_DWORD *)this + 58);
  }
  else
  {
    do
    {
      v29 = *v26++;
      v28 = v29;
      v30 = (void *)(v29 - 12);
      if ( (int *)(v29 - 12) != &dword_FAFC38 )
      {
        v42 = (unsigned int *)(v28 - 4);
        __dmb(0xFu);
        do
          v43 = __ldrex(v42);
        while ( __strex(v43 - 1, v42) );
        __dmb(0xFu);
        if ( v43 <= 0 )
          operator delete(v30);
      }
    }
    while ( v27 != v26 );
    v31 = (void *)*((_DWORD *)this + 58);
  }
  if ( v31 )
    operator delete(v31);
  v32 = *((_DWORD *)this + 57);
  v33 = (void *)(v32 - 12);
  if ( (int *)(v32 - 12) != &dword_FAFC38 )
  {
    v44 = (unsigned int *)(v32 - 4);
    __dmb(0xFu);
    do
      v45 = __ldrex(v44);
    while ( __strex(v45 - 1, v44) );
    __dmb(0xFu);
    if ( v45 <= 0 )
      operator delete(v33);
  }
  v34 = *((_DWORD *)this + 54);
  v35 = (void *)(v34 - 12);
  if ( (int *)(v34 - 12) != &dword_FAFC38 )
  {
    v48 = (unsigned int *)(v34 - 4);
    __dmb(0xFu);
    do
      v49 = __ldrex(v48);
    while ( __strex(v49 - 1, v48) );
    __dmb(0xFu);
    if ( v49 <= 0 )
      operator delete(v35);
  }
  v36 = *((_DWORD *)this + 52);
  v37 = (void *)(v36 - 12);
  if ( (int *)(v36 - 12) != &dword_FAFC38 )
  {
    v46 = (unsigned int *)(v36 - 4);
    __dmb(0xFu);
    do
      v47 = __ldrex(v46);
    while ( __strex(v47 - 1, v46) );
    __dmb(0xFu);
    if ( v47 <= 0 )
      operator delete(v37);
  }
  Screen::~Screen((Screen *)this);
}


// ===== _ZN21ManageMCOServerScreenD0Ev @ 0x270180 =====
void __fastcall ManageMCOServerScreen::~ManageMCOServerScreen(ManageMCOServerScreen *this)
{
  ManageMCOServerScreen::~ManageMCOServerScreen(this);
  operator delete(this);
}


// ===== _ZN21ManageMCOServerScreenC2ERK17MCOServerListItem @ 0x273e04 =====
// Alternative name is '_ZN21ManageMCOServerScreenC1ERK17MCOServerListItem'
void __fastcall ManageMCOServerScreen::ManageMCOServerScreen(ManageMCOServerScreen *this, const MCOServerListItem *a2)
{
  char *v4; // r7
  unsigned int v5; // r0
  void *v6; // r11
  __int64 v7; // r2
  char v8; // r2
  int *v9; // r1
  _DWORD *v10; // r0
  _DWORD *v11; // r2
  int v12; // r3
  int n; // [sp+4h] [bp-10h]
  _BYTE v14[8]; // [sp+Ch] [bp-8h] BYREF

  Screen::Screen((Screen *)this);
  *(_DWORD *)this = &off_438988;
  sub_3AC20C((char *)this + 208, "My World", v14);
  v4 = (char *)this + 248;
  *((_DWORD *)this + 54) = &dword_FAFC44;
  sub_3AC20C((char *)this + 228, "creative", v14);
  *((_DWORD *)this + 58) = 0;
  *((_DWORD *)this + 59) = 0;
  *((_DWORD *)this + 60) = 0;
  *((_DWORD *)this + 62) = 0;
  *((_DWORD *)this + 63) = 0;
  *((_DWORD *)this + 66) = 0;
  *((_DWORD *)this + 68) = 0;
  *((_DWORD *)this + 69) = 0;
  *((_DWORD *)this + 70) = 0;
  *((_DWORD *)this + 87) = 1065353216;
  *((_DWORD *)this + 71) = 0;
  *((_DWORD *)this + 72) = 0;
  *((_DWORD *)this + 73) = 0;
  *((_DWORD *)this + 74) = 0;
  *((_DWORD *)this + 75) = 0;
  *((_DWORD *)this + 76) = 0;
  *((_DWORD *)this + 77) = 0;
  *((_DWORD *)this + 78) = 0;
  *((_DWORD *)this + 79) = 0;
  *((_DWORD *)this + 80) = 0;
  *((_DWORD *)this + 84) = 0;
  *((_DWORD *)this + 85) = 0;
  *((_DWORD *)this + 86) = 0;
  *((_DWORD *)this + 88) = 0;
  *((_DWORD *)this + 64) = (char *)this + 248;
  *((_DWORD *)this + 65) = (char *)this + 248;
  v5 = sub_3AC360((char *)this + 348, 10);
  *((_DWORD *)this + 84) = v5;
  if ( v5 >= 0x40000000 )
    sub_3AC550(v5);
  n = 4 * v5;
  v6 = (void *)operator new(4 * v5);
  memset(v6, 0, n);
  v7 = *(_QWORD *)a2;
  *((_DWORD *)this + 83) = v6;
  *((_QWORD *)this + 25) = v7;
  sub_3AB964((char *)this + 208, (char *)a2 + 8);
  *((_BYTE *)this + 212) = *((_BYTE *)a2 + 12);
  sub_3AB964((char *)this + 216, (char *)a2 + 16);
  v8 = *((_BYTE *)a2 + 20);
  *((_DWORD *)this + 56) = *((_DWORD *)a2 + 6);
  *((_BYTE *)this + 220) = v8;
  sub_3AB964((char *)this + 228, (char *)a2 + 28);
  std::vector<std::string>::operator=((unsigned int *)this + 58, (unsigned int *)a2 + 8);
  if ( (char *)this + 244 != (char *)a2 + 44 )
  {
    std::_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>::_M_erase(
      (int)this + 244,
      *((_DWORD **)this + 63));
    *((_DWORD *)this + 64) = v4;
    *((_DWORD *)this + 63) = 0;
    *((_DWORD *)this + 65) = v4;
    *((_DWORD *)this + 66) = 0;
    v9 = (int *)*((_DWORD *)a2 + 13);
    if ( v9 )
    {
      v10 = std::_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>::_M_copy(
              (int)this + 244,
              v9,
              (int)this + 248);
      v11 = v10;
      *((_DWORD *)this + 63) = v10;
      while ( v11[2] )
        v11 = (_DWORD *)v11[2];
      *((_DWORD *)this + 64) = v11;
      while ( v10[3] )
        v10 = (_DWORD *)v10[3];
      v12 = *((_DWORD *)a2 + 16);
      *((_DWORD *)this + 65) = v10;
      *((_DWORD *)this + 66) = v12;
    }
  }
}


// ===== _ZN21ManageMCOServerScreen13buttonClickedEP6Button @ 0x274260 =====
int *__fastcall ManageMCOServerScreen::buttonClicked(int *this, Button *a2)
{
  int *v2; // r4
  Screen **v3; // r5
  Screen *v4; // r6
  int v5; // r6
  char v6[4]; // [sp+4h] [bp-Ch] BYREF
  char v7[4]; // [sp+8h] [bp-8h] BYREF
  int v8; // [sp+Ch] [bp-4h] BYREF

  v2 = this;
  if ( (Button *)*(this + 69) == a2 )
    return ManageMCOServerScreen::closeScreen((ManageMCOServerScreen *)this);
  if ( a2 == (Button *)*(this + 75) )
  {
    v5 = *(this + 78);
    sub_3AC20C(&v8, byte_3DA938, v6);
    TextBox::setText(v5, (int)&v8);
    sub_3AA720(v8 - 12, v7);
    return (int *)(*(int (__fastcall **)(int, int))(*(_DWORD *)v2[78] + 84))(v2[78], v2[19]);
  }
  else if ( (Button *)*(this + 70) == a2 )
  {
    v3 = (Screen **)*(this + 19);
    v4 = (Screen *)operator new(0x1E0u);
    CreateWorldScreen::CreateWorldScreen((int)v4, 2, (__int64 *)v2 + 25);
    return MinecraftClient::setScreen(v3, v4);
  }
  return this;
}


// ===== _ZN21ManageMCOServerScreen17_addInviteElementERKSs @ 0x27f0b0 =====
unsigned int __fastcall ManageMCOServerScreen::_addInviteElement(int a1, int a2)
{
  unsigned int v3; // r5
  _DWORD *v4; // r0
  char *v5; // r4
  int v6; // r9
  int v7; // r5
  _DWORD *v8; // r0
  _DWORD *v9; // r4
  unsigned int v10; // r0
  unsigned int v11; // r4
  unsigned int v12; // r5
  int v13; // r3
  int v14; // r6
  _DWORD *v15; // r11
  _DWORD *v16; // r9
  unsigned int v17; // r2
  _DWORD *v18; // r0
  _DWORD *v19; // r4
  unsigned int *v20; // r6
  _DWORD *v21; // r1
  size_t v22; // r2
  unsigned int *v23; // r4
  int v24; // r5
  unsigned int *v25; // r3
  unsigned int v26; // r0
  unsigned int *v27; // r3
  unsigned int v28; // r2
  void (*v29)(void); // r2
  unsigned int *v30; // r5
  unsigned int v31; // r3
  unsigned int *v32; // r4
  unsigned int *v33; // r3
  unsigned int v34; // r2
  unsigned int *v35; // r4
  unsigned int *v36; // r3
  unsigned int v37; // r2
  char *v38; // r0
  unsigned int *v40; // r3
  unsigned int v41; // r2
  unsigned int *v42; // r3
  unsigned int v43; // r2
  _DWORD *v44; // r1
  const void *v45; // r0
  unsigned int v46; // r4
  size_t v47; // r2
  unsigned int v48; // r0
  unsigned int *v49; // r3
  unsigned int v50; // r2
  unsigned int *v51; // r4
  int v52; // r3
  _DWORD *v53; // [sp+14h] [bp-28h]
  char v54[4]; // [sp+18h] [bp-24h] BYREF
  void *s1; // [sp+1Ch] [bp-20h] BYREF
  unsigned int v56; // [sp+20h] [bp-1Ch] BYREF
  unsigned int *v57; // [sp+24h] [bp-18h]
  unsigned int v58; // [sp+28h] [bp-14h] BYREF
  int v59; // [sp+2Ch] [bp-10h]
  int v60; // [sp+30h] [bp-Ch] BYREF
  int v61; // [sp+34h] [bp-8h]

  v53 = (_DWORD *)(a1 + 332);
  Util::toLower(&s1, a2);
  v3 = 0;
  v4 = std::_Hashtable<std::string,std::pair<std::string const,std::shared_ptr<MCOInviteListItemElement>>,std::allocator<std::pair<std::string const,std::shared_ptr<MCOInviteListItemElement>>>,std::__detail::_Select1st,std::equal_to<std::string>,std::hash<std::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::count(
         v53,
         (const void **)&s1);
  v5 = (char *)s1;
  if ( !v4 )
  {
    v3 = *((_DWORD *)s1 - 3);
    if ( v3 )
    {
      std::_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>::_M_get_insert_unique_pos(
        &v60,
        a1 + 244,
        (const void **)&s1);
      v6 = v61;
      if ( v61 )
      {
        if ( v60 || v61 == a1 + 248 )
        {
          v7 = 1;
        }
        else
        {
          v44 = *(_DWORD **)(v61 + 16);
          v45 = v5;
          v46 = *(v44 - 3);
          if ( v46 >= v3 )
            v47 = v3;
          else
            v47 = *(v44 - 3);
          v48 = memcmp(v45, v44, v47);
          if ( !v48 )
            v48 = v3 - v46;
          v7 = v48 >> 31;
        }
        v8 = (_DWORD *)operator new(0x14u);
        v9 = v8;
        if ( v8 )
        {
          *v8 = 0;
          v8[1] = 0;
          v8[2] = 0;
          v8[3] = 0;
          sub_3AB8DC(v8 + 4, &s1);
        }
        sub_37F3E0(v7, v9, v6, a1 + 248);
        ++*(_DWORD *)(a1 + 264);
      }
      v58 = 164;
      v59 = 1;
      std::__shared_ptr<MCOInviteListItemElement,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<MCOInviteListItemElement>,std::string &,ManageMCOServerScreen &,void (ManageMCOServerScreen::*)(std::string const&)>(
        (int *)&v56,
        0,
        (int)v54,
        (int)&s1,
        a1,
        (int *)&v58);
      v10 = sub_366E40(s1, *((_DWORD *)s1 - 3), -955291385);
      v11 = *(_DWORD *)(a1 + 336);
      v12 = v10;
      v13 = *(_DWORD *)(*(_DWORD *)(a1 + 332) + 4 * (v10 % v11));
      v14 = v10 % v11;
      if ( v13 )
      {
        v15 = *(_DWORD **)v13;
        v16 = s1;
        v17 = *(_DWORD *)(*(_DWORD *)v13 + 16);
        while ( 1 )
        {
          if ( v12 == v17 )
          {
            v21 = (_DWORD *)v15[1];
            v22 = *(v16 - 3);
            if ( v22 == *(v21 - 3) && !memcmp(v16, v21, v22) )
              break;
          }
          v15 = (_DWORD *)*v15;
          if ( v15 )
          {
            v17 = v15[4];
            if ( v14 == v17 % v11 )
              continue;
          }
          goto LABEL_14;
        }
        v20 = v15 + 2;
      }
      else
      {
LABEL_14:
        v18 = (_DWORD *)operator new(0x14u);
        v19 = v18;
        if ( v18 )
        {
          *v18 = 0;
          sub_3AB8DC(v18 + 1, &s1);
          v19[2] = 0;
          v19[3] = 0;
          v19[4] = 0;
        }
        v20 = std::_Hashtable<std::string,std::pair<std::string const,std::shared_ptr<MCOInviteListItemElement>>,std::allocator<std::pair<std::string const,std::shared_ptr<MCOInviteListItemElement>>>,std::__detail::_Select1st,std::equal_to<std::string>,std::hash<std::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_insert_unique_node(
                (int)v53,
                v14,
                v12,
                v19)
            + 2;
      }
      v23 = (unsigned int *)v20[1];
      *v20 = v56;
      v24 = (int)v57;
      if ( v57 != v23 )
      {
        if ( v57 )
        {
          v25 = v57 + 1;
          __dmb(0xFu);
          do
            v26 = __ldrex(v25);
          while ( __strex(v26 + 1, v25) );
          __dmb(0xFu);
          v23 = (unsigned int *)v20[1];
        }
        if ( v23 )
        {
          v27 = v23 + 1;
          __dmb(0xFu);
          do
            v28 = __ldrex(v27);
          while ( __strex(v28 - 1, v27) );
          __dmb(0xFu);
          if ( v28 == 1 )
          {
            (*(void (__fastcall **)(unsigned int *))(*v23 + 8))(v23);
            v49 = v23 + 2;
            __dmb(0xFu);
            do
              v50 = __ldrex(v49);
            while ( __strex(v50 - 1, v49) );
            __dmb(0xFu);
            if ( v50 == 1 )
              (*(void (__fastcall **)(unsigned int *))(*v23 + 12))(v23);
          }
        }
        v20[1] = v24;
        v24 = (int)v57;
      }
      v29 = *(void (**)(void))(**(_DWORD **)(a1 + 316) + 84);
      v59 = v24;
      v58 = v56;
      if ( v24 )
      {
        v30 = (unsigned int *)(v24 + 4);
        __dmb(0xFu);
        do
          v31 = __ldrex(v30);
        while ( __strex(v31 + 1, v30) );
        __dmb(0xFu);
      }
      v29();
      v32 = (unsigned int *)v59;
      if ( v59 )
      {
        v33 = (unsigned int *)(v59 + 4);
        __dmb(0xFu);
        do
          v34 = __ldrex(v33);
        while ( __strex(v34 - 1, v33) );
        __dmb(0xFu);
        if ( v34 == 1 )
        {
          (*(void (__fastcall **)(unsigned int *))(*v32 + 8))(v32);
          v42 = v32 + 2;
          __dmb(0xFu);
          do
            v43 = __ldrex(v42);
          while ( __strex(v43 - 1, v42) );
          __dmb(0xFu);
          if ( v43 == 1 )
            (*(void (__fastcall **)(unsigned int *))(*v32 + 12))(v32);
        }
      }
      (*(void (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 316) + 20))(*(_DWORD *)(a1 + 316));
      v35 = v57;
      v3 = v56;
      if ( v57 )
      {
        v36 = v57 + 1;
        __dmb(0xFu);
        do
          v37 = __ldrex(v36);
        while ( __strex(v37 - 1, v36) );
        __dmb(0xFu);
        if ( v37 == 1 )
        {
          (*(void (__fastcall **)(unsigned int *))(*v35 + 8))(v35);
          v40 = v35 + 2;
          __dmb(0xFu);
          do
            v41 = __ldrex(v40);
          while ( __strex(v41 - 1, v40) );
          __dmb(0xFu);
          if ( v41 == 1 )
            (*(void (__fastcall **)(unsigned int *))(*v35 + 12))(v35);
        }
      }
      v5 = (char *)s1;
    }
  }
  v38 = v5 - 12;
  if ( v5 - 12 != (char *)&dword_FAFC38 )
  {
    v51 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v52 = __ldrex(v51);
    while ( __strex(v52 - 1, v51) );
    __dmb(0xFu);
    if ( v52 <= 0 )
      operator delete(v38);
  }
  return v3;
}


// ===== _ZN21ManageMCOServerScreen16onTextBoxUpdatedEi @ 0x27f3c8 =====
void __fastcall ManageMCOServerScreen::onTextBoxUpdated(ManageMCOServerScreen *this, int a2)
{
  const void **Text; // r0
  size_t v5; // r2
  char *v6; // r0
  unsigned int *v7; // r4
  unsigned int *v8; // r3
  unsigned int v9; // r2
  unsigned int *v10; // r3
  unsigned int v11; // r2
  char *v12; // r0
  char *v13; // r0
  char *v14; // r0
  int v15; // [sp+0h] [bp-8h] BYREF
  unsigned int *v16; // [sp+4h] [bp-4h]

  if ( TextBox::getKey(*((TextBox **)this + 77)) == a2 )
  {
    Text = (const void **)TextBox::getText(*((TextBox **)this + 77));
    v5 = *(_DWORD *)(*((_DWORD *)this + 52) - 12);
    if ( v5 != *((_DWORD *)*Text - 3) || memcmp(*((const void **)this + 52), *Text, v5) )
    {
      if ( *(_DWORD *)(*(_DWORD *)TextBox::getText(*((TextBox **)this + 77)) - 12) )
      {
        v14 = TextBox::getText(*((TextBox **)this + 77));
        sub_3AB964((char *)this + 208, v14);
      }
      else
      {
        MojangConnector::getLoginInformation(&v15, *(_DWORD *)(*((_DWORD *)this + 19) + 52));
        v6 = (char *)this + 208;
        if ( *(_DWORD *)(*(_DWORD *)(v15 + 12) - 12) )
          sub_3AB964(v6, v15 + 12);
        else
          ((void (__fastcall *)(char *, const char *, int))loc_3AADD4)(v6, "My World", 8);
        v7 = v16;
        if ( v16 )
        {
          v8 = v16 + 1;
          __dmb(0xFu);
          do
            v9 = __ldrex(v8);
          while ( __strex(v9 - 1, v8) );
          __dmb(0xFu);
          if ( v9 == 1 )
          {
            (*(void (__fastcall **)(unsigned int *))(*v7 + 8))(v7);
            v10 = v7 + 2;
            __dmb(0xFu);
            do
              v11 = __ldrex(v10);
            while ( __strex(v11 - 1, v10) );
            __dmb(0xFu);
            if ( v11 == 1 )
              (*(void (__fastcall **)(unsigned int *))(*v7 + 12))(v7);
          }
        }
      }
    }
  }
  else if ( a2 == TextBox::getKey(*((TextBox **)this + 78)) )
  {
    v12 = TextBox::getText(*((TextBox **)this + 78));
    if ( ManageMCOServerScreen::_addInviteElement((int)this, (int)v12) )
    {
      v13 = TextBox::getText(*((TextBox **)this + 78));
      ManageMCOServerScreen::_queryUsernameAndUpdateElement((int)this, (int)v13);
    }
  }
}


// ===== _ZN21ManageMCOServerScreen4initEv @ 0x27f4e4 =====
void __fastcall ManageMCOServerScreen::init(ManageMCOServerScreen *this)
{
  int v2; // r6
  int v3; // r3
  void *v4; // r0
  int v5; // r7
  int v6; // r3
  void *v7; // r0
  Touch::TButton *v8; // r7
  int v9; // r3
  void *v10; // r0
  Touch::TButton *v11; // r0
  MinecraftClient *v12; // r1
  Touch::TButton *v13; // r0
  int *v14; // r3
  int *v15; // r1
  int v16; // r2
  int *v17; // r3
  int v18; // r3
  int v19; // r7
  char *v20; // r0
  int v21; // r0
  int v22; // r0
  int v23; // r1
  int v24; // r7
  int v25; // r3
  void *v26; // r0
  OptionButton *v27; // r8
  int v28; // r0
  MinecraftClient *v29; // r12
  int v30; // r8
  int v31; // r7
  int v32; // r3
  void *v33; // r0
  int v34; // r3
  int v35; // r0
  _DWORD *v36; // r12
  MinecraftClient *v37; // r7
  int v38; // r9
  int v39; // r12
  int v40; // r3
  void *v41; // r0
  int v42; // r0
  int v43; // r7
  int v44; // r3
  void *v45; // r0
  int v46; // r7
  int v47; // r3
  void *v48; // r0
  Label *v49; // r7
  int v50; // r3
  void *v51; // r0
  Label *v52; // r0
  _DWORD *v53; // r3
  _DWORD *v54; // r1
  int v55; // r2
  PackedScrollContainer *v56; // r9
  int *v57; // r2
  int *v58; // r3
  int v59; // r1
  int *v60; // r2
  int v61; // r1
  int *v62; // r2
  int v63; // r1
  int *v64; // r2
  int v65; // r1
  int *v66; // r2
  int v67; // r1
  int *v68; // r2
  int v69; // r1
  int *v70; // r2
  int v71; // r1
  int *v72; // r2
  int v73; // r1
  int v74; // r0
  ImageWithBackground *v75; // r0
  ImageWithBackground *v76; // r7
  _DWORD *v77; // r0
  unsigned int *v78; // r3
  int v79; // r9
  unsigned int *v80; // r2
  unsigned int v81; // r1
  int v82; // s16
  int v83; // r10
  int v84; // s16
  char *v85; // r0
  char *v86; // r0
  int *v87; // r3
  int *v88; // r2
  int v89; // r0
  int v90; // r3
  void (*v91)(void); // r7
  unsigned int *v92; // r3
  unsigned int v93; // r1
  int v94; // r7
  unsigned int *v95; // r3
  unsigned int v96; // r2
  ManageMCOServerScreen *i; // r7
  unsigned int v98; // r0
  int *v99; // r0
  void *v100; // r0
  void (__fastcall *v101)(unsigned int *); // r2
  unsigned int *v102; // r3
  unsigned int *v103; // r2
  unsigned int v104; // r1
  unsigned int *v105; // r3
  unsigned int v106; // r2
  unsigned int *v107; // r3
  int v108; // r2
  unsigned int *v109; // r3
  int v110; // r2
  unsigned int *v111; // r3
  int v112; // r2
  unsigned int *v113; // r3
  int v114; // r2
  unsigned int *v115; // r3
  int v116; // r2
  unsigned int *v117; // r3
  int v118; // r2
  unsigned int *v119; // r3
  int v120; // r2
  unsigned int *v121; // r3
  int v122; // r2
  unsigned int *v123; // r3
  int v124; // r2
  unsigned int *v125; // r3
  int v126; // r2
  unsigned int *v127; // r3
  int v128; // r2
  unsigned int *v129; // r3
  int v130; // r2
  unsigned int *v131; // r3
  int v132; // r2
  unsigned int *v133; // r3
  int v134; // r2
  int v135; // [sp+0h] [bp-80h]
  int v136; // [sp+8h] [bp-78h] BYREF
  int v137; // [sp+Ch] [bp-74h]
  _DWORD *v138; // [sp+30h] [bp-50h]
  unsigned int *v139; // [sp+34h] [bp-4Ch]
  int *v140; // [sp+38h] [bp-48h]
  int *v141; // [sp+3Ch] [bp-44h]
  int **v142; // [sp+40h] [bp-40h]
  int *v143; // [sp+44h] [bp-3Ch]
  float *v144; // [sp+48h] [bp-38h]
  void **v145; // [sp+4Ch] [bp-34h]
  char v146[4]; // [sp+54h] [bp-2Ch] BYREF
  const void *v147[3]; // [sp+5Ch] [bp-24h] BYREF
  _BYTE v148[8]; // [sp+68h] [bp-18h] BYREF
  int v149; // [sp+70h] [bp-10h] BYREF
  int v150; // [sp+74h] [bp-Ch]
  int v151; // [sp+80h] [bp+0h] BYREF
  int v152; // [sp+84h] [bp+4h]
  int v153; // [sp+88h] [bp+8h]
  int v154; // [sp+8Ch] [bp+Ch]
  int *v155; // [sp+90h] [bp+10h] BYREF
  int v156; // [sp+94h] [bp+14h]
  int v157; // [sp+98h] [bp+18h]
  int v158; // [sp+9Ch] [bp+1Ch]
  int v159; // [sp+A0h] [bp+20h]
  int v160; // [sp+A4h] [bp+24h]
  int v161; // [sp+A8h] [bp+28h]
  int v162; // [sp+ACh] [bp+2Ch]
  int v163; // [sp+B0h] [bp+30h]
  char v164; // [sp+B4h] [bp+34h]
  int v165; // [sp+B8h] [bp+38h] BYREF
  int v166; // [sp+BCh] [bp+3Ch]
  int v167; // [sp+C0h] [bp+40h]
  int v168; // [sp+C4h] [bp+44h]
  int v169; // [sp+C8h] [bp+48h]
  int v170; // [sp+CCh] [bp+4Ch]
  int v171; // [sp+D0h] [bp+50h]
  int v172; // [sp+D4h] [bp+54h]
  int v173; // [sp+D8h] [bp+58h]
  char v174; // [sp+DCh] [bp+5Ch]

  sub_3AC20C(&v165, "Manage server", &v151);
  v2 = operator new(0xACu);
  Touch::THeader::THeader(v2, 0, &v165);
  v3 = v165;
  *((_DWORD *)this + 68) = v2;
  v4 = (void *)(v3 - 12);
  if ( (int *)(v3 - 12) == &dword_FAFC38 )
    goto LABEL_2;
  v131 = (unsigned int *)(v3 - 4);
  __dmb(0xFu);
  do
    v132 = __ldrex(v131);
  while ( __strex(v132 - 1, v131) );
  __dmb(0xFu);
  if ( v132 > 0 )
  {
LABEL_2:
    v142 = &v155;
  }
  else
  {
    v142 = &v155;
    operator delete(v4);
  }
  sub_3AC20C(&v165, "gui.back", &v151);
  v5 = operator new(0xBCu);
  Touch::HeaderButton::HeaderButton(v5, 1, *((int **)this + 19), &v165, 0, 0);
  v6 = v165;
  *((_DWORD *)this + 69) = v5;
  v7 = (void *)(v6 - 12);
  if ( (int *)(v6 - 12) != &dword_FAFC38 )
  {
    v121 = (unsigned int *)(v6 - 4);
    __dmb(0xFu);
    do
      v122 = __ldrex(v121);
    while ( __strex(v122 - 1, v121) );
    __dmb(0xFu);
    if ( v122 <= 0 )
      operator delete(v7);
  }
  sub_3AC20C(&v165, "Reset", &v151);
  v8 = (Touch::TButton *)operator new(0xB0u);
  Touch::TButton::TButton(v8, 2, &v165, 0, 0, 0x7FFFFFFF);
  v9 = v165;
  *((_DWORD *)this + 70) = v8;
  v10 = (void *)(v9 - 12);
  if ( (int *)(v9 - 12) == &dword_FAFC38 )
  {
    v11 = v8;
  }
  else
  {
    v123 = (unsigned int *)(v9 - 4);
    __dmb(0xFu);
    do
      v124 = __ldrex(v123);
    while ( __strex(v124 - 1, v123) );
    __dmb(0xFu);
    if ( v124 <= 0 )
      operator delete(v10);
    v11 = (Touch::TButton *)*((_DWORD *)this + 70);
  }
  Touch::TButton::init(v11, *((MinecraftClient **)this + 19));
  v12 = (MinecraftClient *)*((_DWORD *)this + 19);
  v13 = (Touch::TButton *)*((_DWORD *)this + 69);
  v145 = (void **)((char *)this + 80);
  Touch::TButton::init(v13, v12);
  v14 = (int *)*((_DWORD *)this + 21);
  v15 = (int *)*((_DWORD *)this + 22);
  v16 = *((_DWORD *)this + 68);
  v165 = v16;
  if ( v14 == v15 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>(v145, &v165);
    v17 = (int *)*((_DWORD *)this + 21);
    v15 = (int *)*((_DWORD *)this + 22);
  }
  else
  {
    if ( v14 )
    {
      *v14 = v16;
      v14 = (int *)*((_DWORD *)this + 21);
      v15 = (int *)*((_DWORD *)this + 22);
    }
    v17 = v14 + 1;
    *((_DWORD *)this + 21) = v17;
  }
  if ( v17 == v15 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button * const&>(v145, (int *)this + 69);
  }
  else
  {
    if ( v17 )
    {
      *v17 = *((_DWORD *)this + 69);
      v17 = (int *)*((_DWORD *)this + 21);
    }
    *((_DWORD *)this + 21) = v17 + 1;
  }
  v18 = *((_DWORD *)this + 19);
  v143 = &v149;
  v19 = *(_DWORD *)(v18 + 308);
  sub_3AC20C(&v165, "gui/spritesheet.png", &v151);
  NinePatchFactory::NinePatchFactory(&v149, v19, (const void **)&v165);
  v20 = (char *)(v165 - 12);
  if ( (int *)(v165 - 12) != &dword_FAFC38 )
  {
    v127 = (unsigned int *)(v165 - 4);
    __dmb(0xFu);
    do
      v128 = __ldrex(v127);
    while ( __strex(v128 - 1, v127) );
    __dmb(0xFu);
    if ( v128 <= 0 )
      operator delete(v20);
  }
  v165 = 34;
  v166 = 43;
  v167 = 14;
  v168 = 14;
  v21 = NinePatchFactory::createSymmetrical(&v149, &v165, 3, 3, 1107296256, 1107296256);
  v155 = &dword_FAFC44;
  v160 = 160;
  v161 = 206;
  v162 = 38;
  v163 = 20;
  v158 = 1098907648;
  v138 = v148;
  v159 = 1098907648;
  v156 = 0;
  v157 = 0;
  v164 = 1;
  *((_DWORD *)this + 81) = v21;
  ((void (__fastcall *)(int **, const char *, int))loc_3AADD4)(v142, "gui/touchgui.png", 16);
  v159 = 1101004800;
  v158 = 1108869120;
  sub_3AC20C(&v165, "Open", v148);
  v22 = operator new(0x90u);
  v23 = *((_DWORD *)this + 19);
  v144 = &Color::WHITE;
  v24 = v22;
  Label::Label(v22, v23, &v165, &Color::WHITE, 0, 0, 0, 1);
  v25 = v165;
  *((_DWORD *)this + 72) = v24;
  v26 = (void *)(v25 - 12);
  if ( (int *)(v25 - 12) != &dword_FAFC38 )
  {
    v111 = (unsigned int *)(v25 - 4);
    __dmb(0xFu);
    do
      v112 = __ldrex(v111);
    while ( __strex(v112 - 1, v111) );
    __dmb(0xFu);
    if ( v112 <= 0 )
      operator delete(v26);
  }
  v140 = &v136;
  v27 = (OptionButton *)operator new(0xFCu);
  OptionButton::OptionButton(v27, *((_BYTE *)this + 212));
  *((_DWORD *)this + 71) = v27;
  ImageButton::setImageDef(v27, v142, 1);
  sub_3AC20C(&v165, "Player Name", v148);
  v28 = operator new(0xA4u);
  v29 = (MinecraftClient *)*((_DWORD *)this + 19);
  v30 = v28;
  v147[1] = &dword_6C;
  v147[2] = &dword_0 + 1;
  v141 = &Util::EMPTY_STRING;
  v31 = (int)v140;
  *v140 = 108;
  *(_DWORD *)(v31 + 4) = 1;
  TextBox::TextBox(v28, v29, (int)&v165, 16, (int)&Util::EMPTY_STRING, (int)this, v136, v137, 2);
  v32 = v165;
  *((_DWORD *)this + 78) = v30;
  v33 = (void *)(v32 - 12);
  if ( (int *)(v32 - 12) == &dword_FAFC38 )
  {
    v34 = v30;
  }
  else
  {
    v109 = (unsigned int *)(v32 - 4);
    __dmb(0xFu);
    do
      v110 = __ldrex(v109);
    while ( __strex(v110 - 1, v109) );
    __dmb(0xFu);
    if ( v110 <= 0 )
      operator delete(v33);
    v34 = *((_DWORD *)this + 78);
  }
  *(_DWORD *)(v34 + 72) = -200;
  sub_3AC20C(&v165, "Server name", v147);
  v35 = operator new(0xA4u);
  v36 = v138;
  v135 = (int)v141;
  v37 = (MinecraftClient *)*((_DWORD *)this + 19);
  v38 = v35;
  *v138 = 108;
  v36[1] = 1;
  v39 = (int)v140;
  *v140 = 108;
  *(_DWORD *)(v39 + 4) = 1;
  TextBox::TextBox(v35, v37, (int)&v165, 16, v135, (int)this, v136, v137, 1);
  v40 = v165;
  *((_DWORD *)this + 77) = v38;
  v41 = (void *)(v40 - 12);
  if ( (int *)(v40 - 12) == &dword_FAFC38 )
  {
    v42 = v38;
  }
  else
  {
    v107 = (unsigned int *)(v40 - 4);
    __dmb(0xFu);
    do
      v108 = __ldrex(v107);
    while ( __strex(v108 - 1, v107) );
    __dmb(0xFu);
    if ( v108 <= 0 )
      operator delete(v41);
    v42 = *((_DWORD *)this + 77);
  }
  TextBox::setText(v42, (int)this + 208);
  sub_3AC20C(&v165, "Server Name", v147);
  v43 = operator new(0x90u);
  Label::Label(v43, *((_DWORD *)this + 19), &v165, v144, 0, 0, 0, 1);
  v44 = v165;
  *((_DWORD *)this + 73) = v43;
  v45 = (void *)(v44 - 12);
  if ( (int *)(v44 - 12) != &dword_FAFC38 )
  {
    v125 = (unsigned int *)(v44 - 4);
    __dmb(0xFu);
    do
      v126 = __ldrex(v125);
    while ( __strex(v126 - 1, v125) );
    __dmb(0xFu);
    if ( v126 <= 0 )
      operator delete(v45);
  }
  sub_3AC20C(&v151, "Invited People", v147);
  v168 = 1065353216;
  v165 = 1046273246;
  v166 = 1045746902;
  v167 = 1045746902;
  v46 = operator new(0x90u);
  Label::Label(v46, *((_DWORD *)this + 19), &v151, &v165, 0, 0, 0, 0);
  v47 = v151;
  *((_DWORD *)this + 74) = v46;
  v48 = (void *)(v47 - 12);
  if ( (int *)(v47 - 12) != &dword_FAFC38 )
  {
    v115 = (unsigned int *)(v47 - 4);
    __dmb(0xFu);
    do
      v116 = __ldrex(v115);
    while ( __strex(v116 - 1, v115) );
    __dmb(0xFu);
    if ( v116 <= 0 )
      operator delete(v48);
  }
  sub_3AC20C(&v151, byte_3DA938, v147);
  v168 = 1065353216;
  v165 = 1061603016;
  v166 = 1044957386;
  v167 = 1037621466;
  v49 = (Label *)operator new(0x90u);
  Label::Label(v49, *((_DWORD *)this + 19), &v151, &v165, 0, 0, 0, 0);
  v50 = v151;
  *((_DWORD *)this + 82) = v49;
  v51 = (void *)(v50 - 12);
  if ( (int *)(v50 - 12) == &dword_FAFC38 )
  {
    v52 = v49;
  }
  else
  {
    v113 = (unsigned int *)(v50 - 4);
    __dmb(0xFu);
    do
      v114 = __ldrex(v113);
    while ( __strex(v114 - 1, v113) );
    __dmb(0xFu);
    if ( v114 <= 0 )
      operator delete(v51);
    v52 = (Label *)*((_DWORD *)this + 82);
  }
  Label::setCentered(v52, 1);
  v53 = (_DWORD *)*((_DWORD *)this + 21);
  v54 = (_DWORD *)*((_DWORD *)this + 22);
  v55 = *((_DWORD *)this + 70);
  *(_DWORD *)(v55 + 76) = 38;
  *(_DWORD *)(v55 + 80) = 18;
  if ( v53 == v54 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button * const&>(v145, (int *)this + 70);
  }
  else
  {
    if ( v53 )
    {
      *v53 = v55;
      v53 = (_DWORD *)*((_DWORD *)this + 21);
    }
    *((_DWORD *)this + 21) = v53 + 1;
  }
  v56 = (PackedScrollContainer *)operator new(0x8Cu);
  PackedScrollContainer::PackedScrollContainer(v56, 0, 0);
  v57 = (int *)*((_DWORD *)this + 33);
  v58 = (int *)*((_DWORD *)this + 34);
  v59 = *((_DWORD *)this + 72);
  *((_DWORD *)this + 79) = v56;
  v165 = v59;
  if ( v57 == v58 )
  {
    std::vector<GuiElement *>::_M_emplace_back_aux<GuiElement *>((void **)this + 32, &v165);
    v60 = (int *)*((_DWORD *)this + 33);
    v58 = (int *)*((_DWORD *)this + 34);
  }
  else
  {
    if ( v57 )
    {
      *v57 = v59;
      v57 = (int *)*((_DWORD *)this + 33);
      v58 = (int *)*((_DWORD *)this + 34);
    }
    v60 = v57 + 1;
    *((_DWORD *)this + 33) = v60;
  }
  v61 = *((_DWORD *)this + 71);
  v165 = v61;
  if ( v60 == v58 )
  {
    std::vector<GuiElement *>::_M_emplace_back_aux<GuiElement *>((void **)this + 32, &v165);
    v62 = (int *)*((_DWORD *)this + 33);
    v58 = (int *)*((_DWORD *)this + 34);
  }
  else
  {
    if ( v60 )
    {
      *v60 = v61;
      v60 = (int *)*((_DWORD *)this + 33);
      v58 = (int *)*((_DWORD *)this + 34);
    }
    v62 = v60 + 1;
    *((_DWORD *)this + 33) = v62;
  }
  v63 = *((_DWORD *)this + 77);
  v165 = v63;
  if ( v62 == v58 )
  {
    std::vector<GuiElement *>::_M_emplace_back_aux<GuiElement *>((void **)this + 32, &v165);
    v64 = (int *)*((_DWORD *)this + 33);
    v58 = (int *)*((_DWORD *)this + 34);
  }
  else
  {
    if ( v62 )
    {
      *v62 = v63;
      v62 = (int *)*((_DWORD *)this + 33);
      v58 = (int *)*((_DWORD *)this + 34);
    }
    v64 = v62 + 1;
    *((_DWORD *)this + 33) = v64;
  }
  v65 = *((_DWORD *)this + 73);
  v165 = v65;
  if ( v64 == v58 )
  {
    std::vector<GuiElement *>::_M_emplace_back_aux<GuiElement *>((void **)this + 32, &v165);
    v66 = (int *)*((_DWORD *)this + 33);
    v58 = (int *)*((_DWORD *)this + 34);
  }
  else
  {
    if ( v64 )
    {
      *v64 = v65;
      v64 = (int *)*((_DWORD *)this + 33);
      v58 = (int *)*((_DWORD *)this + 34);
    }
    v66 = v64 + 1;
    *((_DWORD *)this + 33) = v66;
  }
  v67 = *((_DWORD *)this + 74);
  v165 = v67;
  if ( v66 == v58 )
  {
    std::vector<GuiElement *>::_M_emplace_back_aux<GuiElement *>((void **)this + 32, &v165);
    v68 = (int *)*((_DWORD *)this + 33);
    v58 = (int *)*((_DWORD *)this + 34);
  }
  else
  {
    if ( v66 )
    {
      *v66 = v67;
      v66 = (int *)*((_DWORD *)this + 33);
      v58 = (int *)*((_DWORD *)this + 34);
    }
    v68 = v66 + 1;
    *((_DWORD *)this + 33) = v68;
  }
  v69 = *((_DWORD *)this + 79);
  v165 = v69;
  if ( v68 == v58 )
  {
    std::vector<GuiElement *>::_M_emplace_back_aux<GuiElement *>((void **)this + 32, &v165);
    v70 = (int *)*((_DWORD *)this + 33);
    v58 = (int *)*((_DWORD *)this + 34);
  }
  else
  {
    if ( v68 )
    {
      *v68 = v69;
      v68 = (int *)*((_DWORD *)this + 33);
      v58 = (int *)*((_DWORD *)this + 34);
    }
    v70 = v68 + 1;
    *((_DWORD *)this + 33) = v70;
  }
  v71 = *((_DWORD *)this + 78);
  v165 = v71;
  if ( v70 == v58 )
  {
    std::vector<GuiElement *>::_M_emplace_back_aux<GuiElement *>((void **)this + 32, &v165);
    v72 = (int *)*((_DWORD *)this + 33);
    v58 = (int *)*((_DWORD *)this + 34);
  }
  else
  {
    if ( v70 )
    {
      *v70 = v71;
      v70 = (int *)*((_DWORD *)this + 33);
      v58 = (int *)*((_DWORD *)this + 34);
    }
    v72 = v70 + 1;
    *((_DWORD *)this + 33) = v72;
  }
  v73 = *((_DWORD *)this + 82);
  v165 = v73;
  if ( v72 == v58 )
  {
    std::vector<GuiElement *>::_M_emplace_back_aux<GuiElement *>((void **)this + 32, &v165);
  }
  else
  {
    if ( v72 )
    {
      *v72 = v73;
      v72 = (int *)*((_DWORD *)this + 33);
    }
    *((_DWORD *)this + 33) = v72 + 1;
  }
  NinePatchLayer::setSize(*((float **)this + 81), (float)*((int *)this + 16), (float)*((int *)this + 17));
  v165 = 0;
  v166 = 20;
  v167 = 8;
  v168 = 8;
  v74 = NinePatchFactory::createSymmetrical(&v149, &v165, 1, 2, 1107296256, 1107296256);
  *((_DWORD *)this + 80) = NinePatchLayer::setExcluded(v74, 16);
  v75 = (ImageWithBackground *)operator new(0xF4u);
  v76 = v75;
  if ( v75 )
    ImageWithBackground::ImageWithBackground(v75, 2);
  v77 = (_DWORD *)operator new(0x14u);
  if ( v77 )
  {
    v77[1] = 1;
    v77[2] = 1;
    v77[3] = v76;
    *v77 = &off_434C38;
  }
  v78 = (unsigned int *)*((_DWORD *)this + 76);
  v79 = (int)v76;
  *((_DWORD *)this + 75) = v76;
  *((_DWORD *)this + 76) = v77;
  if ( v78 )
  {
    v80 = v78 + 1;
    __dmb(0xFu);
    do
      v81 = __ldrex(v80);
    while ( __strex(v81 - 1, v80) );
    __dmb(0xFu);
    if ( v81 == 1 )
    {
      v101 = *(void (__fastcall **)(unsigned int *))(*v78 + 8);
      v139 = v78;
      v101(v78);
      v102 = v139;
      __dmb(0xFu);
      v103 = v102 + 2;
      do
        v104 = __ldrex(v103);
      while ( __strex(v104 - 1, v103) );
      __dmb(0xFu);
      if ( v104 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v102 + 12))(v102);
    }
    v79 = *((_DWORD *)this + 75);
  }
  v82 = *(_DWORD *)(*((_DWORD *)this + 70) + 80);
  v83 = *(_DWORD *)(v79 + 76);
  v140 = *(int **)(*((_DWORD *)this + 19) + 308);
  v84 = (int)(float)((float)v82 * 1.5);
  *(_DWORD *)(v79 + 80) = v84;
  v151 = 112;
  v152 = 0;
  v166 = 0;
  v153 = 8;
  v167 = 8;
  v154 = 67;
  v168 = 67;
  v165 = 120;
  sub_3AC20C(v147, "gui/spritesheet.png", v146);
  ImageWithBackground::init(v79, (int)v140, v83, v84, v151, v152, v153, v154, v165, v166, v167, v168, 2, 2, v147);
  v85 = (char *)v147[0] - 12;
  if ( (char *)v147[0] - 12 != (char *)&dword_FAFC38 )
  {
    v119 = (unsigned int *)((char *)v147[0] - 4);
    __dmb(0xFu);
    do
      v120 = __ldrex(v119);
    while ( __strex(v120 - 1, v119) );
    __dmb(0xFu);
    if ( v120 <= 0 )
      operator delete(v85);
  }
  v166 = 0;
  v165 = (int)&dword_FAFC44;
  v167 = 0;
  v170 = 0;
  v171 = 0;
  v174 = 0;
  v172 = 1;
  v173 = 1;
  v168 = 1098907648;
  v169 = 1098907648;
  sub_3A9DD0(v142, &v165);
  v156 = v166;
  v160 = v170;
  v161 = v171;
  v162 = v172;
  v163 = v173;
  v86 = (char *)(v165 - 12);
  v158 = v168;
  v159 = v169;
  v157 = v167;
  v164 = v174;
  if ( (int *)(v165 - 12) != &dword_FAFC38 )
  {
    v117 = (unsigned int *)(v165 - 4);
    __dmb(0xFu);
    do
      v118 = __ldrex(v117);
    while ( __strex(v118 - 1, v117) );
    __dmb(0xFu);
    if ( v118 <= 0 )
      operator delete(v86);
  }
  v160 = 221;
  v164 = 1;
  v162 = 8;
  v163 = 8;
  v159 = 1094713344;
  v158 = 1094713344;
  v161 = 0;
  ((void (__fastcall *)(int **, const char *, int))loc_3AADD4)(v142, "gui/gui.png", 11);
  ImageButton::setImageDef(*((_DWORD *)this + 75), v142, 0);
  v87 = (int *)*((_DWORD *)this + 21);
  v88 = (int *)*((_DWORD *)this + 22);
  v89 = *((_DWORD *)this + 75);
  v165 = v89;
  if ( v87 == v88 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>(v145, &v165);
    v89 = *((_DWORD *)this + 75);
  }
  else
  {
    if ( v87 )
    {
      *v87 = v89;
      v87 = (int *)*((_DWORD *)this + 21);
      v89 = *((_DWORD *)this + 75);
    }
    *((_DWORD *)this + 21) = v87 + 1;
  }
  Button::setOverrideScreenRendering(v89, 1);
  v90 = *((_DWORD *)this + 76);
  v91 = *(void (**)(void))(**((_DWORD **)this + 79) + 84);
  v165 = *((_DWORD *)this + 75);
  v166 = v90;
  if ( v90 )
  {
    v92 = (unsigned int *)(v90 + 4);
    __dmb(0xFu);
    do
      v93 = __ldrex(v92);
    while ( __strex(v93 + 1, v92) );
    __dmb(0xFu);
  }
  v91();
  v94 = v166;
  if ( v166 )
  {
    v95 = (unsigned int *)(v166 + 4);
    __dmb(0xFu);
    do
      v96 = __ldrex(v95);
    while ( __strex(v96 - 1, v95) );
    __dmb(0xFu);
    if ( v96 == 1 )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)v94 + 8))(v94);
      v105 = (unsigned int *)(v94 + 8);
      __dmb(0xFu);
      do
        v106 = __ldrex(v105);
      while ( __strex(v106 - 1, v105) );
      __dmb(0xFu);
      if ( v106 == 1 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v94 + 12))(v94);
    }
  }
  (*(void (__fastcall **)(ManageMCOServerScreen *))(*(_DWORD *)this + 16))(this);
  for ( i = (ManageMCOServerScreen *)*((_DWORD *)this + 64);
        (ManageMCOServerScreen *)((char *)this + 248) != i;
        i = (ManageMCOServerScreen *)sub_37F364(i) )
  {
    v98 = ManageMCOServerScreen::_addInviteElement((int)this, (int)i + 16);
    if ( v98 )
      MCOInviteListItemElement::onFriendSearchCompleted(v98, (char *)i + 16);
  }
  v99 = v155 - 3;
  if ( v155 - 3 != &dword_FAFC38 )
  {
    v129 = (unsigned int *)(v155 - 1);
    __dmb(0xFu);
    do
      v130 = __ldrex(v129);
    while ( __strex(v130 - 1, v129) );
    __dmb(0xFu);
    if ( v130 <= 0 )
      operator delete(v99);
  }
  v100 = (void *)(v150 - 12);
  if ( (int *)(v150 - 12) != &dword_FAFC38 )
  {
    v133 = (unsigned int *)(v150 - 4);
    __dmb(0xFu);
    do
      v134 = __ldrex(v133);
    while ( __strex(v134 - 1, v133) );
    __dmb(0xFu);
    if ( v134 <= 0 )
      operator delete(v100);
  }
}


// ===== _ZN21ManageMCOServerScreen20_removeInviteElementERKSs @ 0x2801bc =====
unsigned int __fastcall ManageMCOServerScreen::_removeInviteElement(int a1, int a2)
{
  unsigned int *v3; // r9
  unsigned int *v4; // r4
  char *v5; // r6
  unsigned int *v6; // r8
  unsigned int v7; // r5
  _DWORD *v8; // r0
  unsigned int v9; // r10
  size_t v10; // r2
  int v11; // r0
  _DWORD *v12; // r1
  unsigned int v13; // r4
  size_t v14; // r2
  int v15; // r0
  void *v16; // r5
  char *v17; // r6
  int v18; // r10
  int v19; // r0
  int v20; // r3
  void *v21; // r5
  void *v22; // r0
  void *v23; // r0
  unsigned int v24; // r0
  unsigned int v25; // r5
  unsigned int v26; // r6
  int **v27; // r3
  int v28; // r9
  int *v29; // r11
  _DWORD *v30; // r10
  unsigned int v31; // r2
  int *v32; // r5
  void (*v33)(void); // r2
  unsigned int *v34; // r3
  unsigned int *v35; // r3
  unsigned int v36; // r6
  unsigned int *v37; // r6
  unsigned int *v38; // r3
  unsigned int v39; // r2
  int v40; // r1
  int *i; // r2
  char *v42; // r0
  _DWORD *v44; // r1
  size_t v45; // r2
  unsigned int *v46; // r3
  unsigned int v47; // r2
  unsigned int *v48; // r3
  int v49; // r2
  unsigned int *v50; // r6
  int v51; // r3
  void *s2; // [sp+Ch] [bp+0h] BYREF
  void *v53; // [sp+10h] [bp+4h] BYREF
  unsigned int *v54; // [sp+14h] [bp+8h]

  v3 = (unsigned int *)(a1 + 248);
  Util::toLower(&s2, a2);
  v4 = *(unsigned int **)(a1 + 252);
  if ( v4 )
  {
    v5 = (char *)s2;
    v6 = v3;
    v7 = *((_DWORD *)s2 - 3);
    do
    {
      v8 = (_DWORD *)v4[4];
      v9 = *(v8 - 3);
      if ( v9 >= v7 )
        v10 = v7;
      else
        v10 = *(v8 - 3);
      v11 = memcmp(v8, v5, v10);
      if ( !v11 )
        v11 = v9 - v7;
      if ( v11 < 0 )
        v4 = (unsigned int *)v4[3];
      else
        v6 = v4;
      if ( v11 >= 0 )
        v4 = (unsigned int *)v4[2];
    }
    while ( v4 );
    if ( v3 == v6 )
    {
      v7 = 0;
    }
    else
    {
      v12 = (_DWORD *)v6[4];
      v13 = *(v12 - 3);
      if ( v13 >= v7 )
        v14 = v7;
      else
        v14 = *(v12 - 3);
      v15 = memcmp(v5, v12, v14);
      if ( !v15 )
        v15 = v7 - v13;
      if ( v15 < 0 )
      {
        v7 = 0;
      }
      else if ( v7 )
      {
        std::_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>::equal_range(
          &v53,
          a1 + 244,
          (const void **)&s2);
        v16 = v53;
        v17 = (char *)v54;
        if ( v53 == *(void **)(a1 + 256) && v3 == v54 )
        {
          std::_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>::_M_erase(
            a1 + 244,
            *(_DWORD **)(a1 + 252));
          *(_DWORD *)(a1 + 252) = 0;
          *(_DWORD *)(a1 + 264) = 0;
          *(_DWORD *)(a1 + 256) = v3;
          *(_DWORD *)(a1 + 260) = v3;
        }
        else if ( v53 != v54 )
        {
          do
          {
            v18 = sub_37F364(v16);
            v19 = sub_37F544(v16, v3);
            v20 = *(_DWORD *)(v19 + 16);
            v21 = (void *)v19;
            v22 = (void *)(v20 - 12);
            if ( (int *)(v20 - 12) != &dword_FAFC38 )
            {
              v48 = (unsigned int *)(v20 - 4);
              __dmb(0xFu);
              do
                v49 = __ldrex(v48);
              while ( __strex(v49 - 1, v48) );
              __dmb(0xFu);
              if ( v49 <= 0 )
                operator delete(v22);
            }
            v23 = v21;
            v16 = (void *)v18;
            operator delete(v23);
            --*(_DWORD *)(a1 + 264);
          }
          while ( v17 != (char *)v18 );
        }
        v24 = sub_366E40(s2, *((_DWORD *)s2 - 3), -955291385);
        v25 = *(_DWORD *)(a1 + 336);
        v26 = v24;
        v27 = *(int ***)(*(_DWORD *)(a1 + 332) + 4 * (v24 % v25));
        v28 = v24 % v25;
        if ( v27 )
        {
          v29 = *v27;
          v30 = s2;
          v31 = (*v27)[4];
          while ( 1 )
          {
            if ( v26 == v31 )
            {
              v44 = (_DWORD *)v29[1];
              v45 = *(v30 - 3);
              if ( v45 == *(v44 - 3) && !memcmp(v30, v44, v45) )
                break;
            }
            v29 = (int *)*v29;
            if ( !v29 )
              break;
            v31 = v29[4];
            if ( v28 != v31 % v25 )
            {
              v32 = 0;
              goto LABEL_32;
            }
          }
          v32 = v29;
        }
        else
        {
          v32 = 0;
        }
LABEL_32:
        v33 = *(void (**)(void))(**(_DWORD **)(a1 + 316) + 88);
        v53 = (void *)v32[2];
        v34 = (unsigned int *)v32[3];
        v54 = v34;
        if ( v34 )
        {
          v35 = v34 + 1;
          __dmb(0xFu);
          do
            v36 = __ldrex(v35);
          while ( __strex(v36 + 1, v35) );
          __dmb(0xFu);
        }
        v33();
        v37 = v54;
        if ( v54 )
        {
          v38 = v54 + 1;
          __dmb(0xFu);
          do
            v39 = __ldrex(v38);
          while ( __strex(v39 - 1, v38) );
          __dmb(0xFu);
          if ( v39 == 1 )
          {
            (*(void (__fastcall **)(unsigned int *))(*v37 + 8))(v37);
            v46 = v37 + 2;
            __dmb(0xFu);
            do
              v47 = __ldrex(v46);
            while ( __strex(v47 - 1, v46) );
            __dmb(0xFu);
            if ( v47 == 1 )
              (*(void (__fastcall **)(unsigned int *))(*v37 + 12))(v37);
          }
        }
        v40 = (unsigned int)v32[4] % *(_DWORD *)(a1 + 336);
        for ( i = *(int **)(*(_DWORD *)(a1 + 332) + 4 * v40); (int *)*i != v32; i = (int *)*i )
          ;
        std::_Hashtable<std::string,std::pair<std::string const,std::shared_ptr<MCOInviteListItemElement>>,std::allocator<std::pair<std::string const,std::shared_ptr<MCOInviteListItemElement>>>,std::__detail::_Select1st,std::equal_to<std::string>,std::hash<std::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_erase(
          (int *)(a1 + 332),
          v40,
          i,
          v32);
        v7 = 1;
        (*(void (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 316) + 20))(*(_DWORD *)(a1 + 316));
        v5 = (char *)s2;
      }
    }
  }
  else
  {
    v7 = 0;
    v5 = (char *)s2;
  }
  v42 = v5 - 12;
  if ( v5 - 12 != (char *)&dword_FAFC38 )
  {
    v50 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v51 = __ldrex(v50);
    while ( __strex(v51 - 1, v50) );
    __dmb(0xFu);
    if ( v51 <= 0 )
      operator delete(v42);
  }
  return v7;
}


// ===== _ZN21ManageMCOServerScreen6renderEiif @ 0x285d70 =====
int __fastcall ManageMCOServerScreen::render(NinePatchLayer **this, int a2, int a3, float a4)
{
  (*((void (__fastcall **)(NinePatchLayer **, _DWORD))*this + 15))(this, LODWORD(a4));
  NinePatchLayer::draw(
    *(this + 81),
    (Tessellator *)Tessellator::instance,
    (float)*((int *)*(this + 81) + 17),
    (float)*((int *)*(this + 81) + 18));
  NinePatchLayer::draw(
    *(this + 80),
    (Tessellator *)Tessellator::instance,
    (float)*((int *)*(this + 79) + 17) - 1.0,
    (float)*((int *)*(this + 79) + 18) - 2.0);
  return Screen::render((Screen *)this, a2, a3, a4);
}


// ===== DATA _ZTV21ManageMCOServerScreen @ 0x438980 =====
// hex: 000000000000000079fe260081012700715d2800e5f42700ad2d2500b1002e00
// ===== DATA _ZTV21ManageMCOServerScreen_ptr @ 0x482fe8 =====
// hex: 80894300d036fa000c0cfa00480cfa00e40cfa00740dfa006c0dfa00240dfa00
