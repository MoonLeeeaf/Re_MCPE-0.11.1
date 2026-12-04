// ===== _ZN17CreateWorldScreen12feedMCOEventE8MCOEvent @ 0x251950 =====
void CreateWorldScreen::feedMCOEvent()
{
  ;
}


// ===== _ZN17CreateWorldScreen26controllerDirectionChangedEiN10Controller14StickDirectionE @ 0x253050 =====
int __fastcall CreateWorldScreen::controllerDirectionChanged(Screen *this, int a2, int a3)
{
  bool v5; // zf
  int v6; // [sp+4h] [bp-4h]

  if ( a2 == 1 )
  {
    if ( (unsigned int)(a3 - 2) <= 1 )
    {
      v6 = a3;
      Screen::tabNext(this);
      a3 = v6;
    }
    v5 = a3 == 1;
    if ( a3 != 1 )
      v5 = a3 == 4;
    if ( v5 )
      Screen::tabPrev(this);
  }
  return ((int (__fastcall *)(Screen *))this->ext_data[7].private_data)(this);
}


// ===== _ZN17CreateWorldScreen10keyPressedEi @ 0x2550a4 =====
int __fastcall CreateWorldScreen::keyPressed(Screen *this, int a2)
{
  int v5; // r0

  if ( (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 72) + 56))(*((_DWORD *)this + 72)) )
  {
    v5 = *((_DWORD *)this + 72);
  }
  else
  {
    if ( !(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 73) + 56))(*((_DWORD *)this + 73)) )
    {
      (*(void (__fastcall **)(_DWORD, int, int))(**((_DWORD **)this + 72) + 40))(
        *((_DWORD *)this + 72),
        this->root_input_mask,
        a2);
      (*(void (__fastcall **)(_DWORD, int, int))(**((_DWORD **)this + 73) + 40))(
        *((_DWORD *)this + 73),
        this->root_input_mask,
        a2);
      return Screen::keyPressed(this, a2);
    }
    v5 = *((_DWORD *)this + 73);
  }
  return (*(int (__fastcall **)(int, int, int))(*(_DWORD *)v5 + 40))(v5, this->root_input_mask, a2);
}


// ===== _ZN17CreateWorldScreen12mouseClickedEiii @ 0x255100 =====
int __fastcall CreateWorldScreen::mouseClicked(Screen *this, int a2, int a3, int a4)
{
  int v9; // r0

  if ( (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 72) + 56))(*((_DWORD *)this + 72)) )
  {
    v9 = *((_DWORD *)this + 72);
  }
  else
  {
    if ( !(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 73) + 56))(*((_DWORD *)this + 73)) )
    {
      (*(void (__fastcall **)(_DWORD, int, int, int, int))(**((_DWORD **)this + 72) + 24))(
        *((_DWORD *)this + 72),
        this->root_input_mask,
        a2,
        a3,
        a4);
      (*(void (__fastcall **)(_DWORD, int, int, int, int))(**((_DWORD **)this + 73) + 24))(
        *((_DWORD *)this + 73),
        this->root_input_mask,
        a2,
        a3,
        a4);
      return Screen::mouseClicked(this, a2, a3, a4);
    }
    v9 = *((_DWORD *)this + 73);
  }
  return (*(int (__fastcall **)(int, int, int, int, int))(*(_DWORD *)v9 + 32))(v9, this->root_input_mask, a2, a3, a4);
}


// ===== _ZN17CreateWorldScreen13mouseReleasedEiii @ 0x255180 =====
int __fastcall CreateWorldScreen::mouseReleased(Screen *this, int a2, int a3, int a4)
{
  int v9; // r0

  if ( (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 72) + 56))(*((_DWORD *)this + 72)) )
  {
    v9 = *((_DWORD *)this + 72);
  }
  else
  {
    if ( !(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 73) + 56))(*((_DWORD *)this + 73)) )
    {
      (*(void (__fastcall **)(_DWORD, int, int, int, int))(**((_DWORD **)this + 72) + 28))(
        *((_DWORD *)this + 72),
        this->root_input_mask,
        a2,
        a3,
        a4);
      (*(void (__fastcall **)(_DWORD, int, int, int, int))(**((_DWORD **)this + 73) + 28))(
        *((_DWORD *)this + 73),
        this->root_input_mask,
        a2,
        a3,
        a4);
      return Screen::mouseReleased(this, a2, a3, a4);
    }
    v9 = *((_DWORD *)this + 73);
  }
  return (*(int (__fastcall **)(int, int, int, int, int))(*(_DWORD *)v9 + 36))(v9, this->root_input_mask, a2, a3, a4);
}


// ===== _ZN17CreateWorldScreen15keyboardNewCharERKSsb @ 0x255200 =====
int __fastcall CreateWorldScreen::keyboardNewChar(int a1, int a2, int a3, int a4)
{
  int v8; // r0

  if ( (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 288) + 56))(*(_DWORD *)(a1 + 288)) )
  {
    v8 = *(_DWORD *)(a1 + 288);
  }
  else
  {
    if ( !(*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 292) + 56))(*(_DWORD *)(a1 + 292)) )
    {
      (*(void (__fastcall **)(_DWORD, _DWORD, int, int))(**(_DWORD **)(a1 + 288) + 44))(
        *(_DWORD *)(a1 + 288),
        *(_DWORD *)(a1 + 76),
        a2,
        a3);
      (*(void (__fastcall **)(_DWORD, _DWORD, int, int))(**(_DWORD **)(a1 + 292) + 44))(
        *(_DWORD *)(a1 + 292),
        *(_DWORD *)(a1 + 76),
        a2,
        a3);
      return Screen::keyboardNewChar(a1, a2, a3, a4);
    }
    v8 = *(_DWORD *)(a1 + 292);
  }
  return (*(int (__fastcall **)(int, _DWORD, int, int))(*(_DWORD *)v8 + 44))(v8, *(_DWORD *)(a1 + 76), a2, a3);
}


// ===== _ZN17CreateWorldScreen14setTextboxTextERKSs @ 0x255268 =====
int __fastcall CreateWorldScreen::setTextboxText(int a1, int a2)
{
  int result; // r0

  if ( (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 288) + 56))(*(_DWORD *)(a1 + 288)) )
    return TextBox::setText(*(_DWORD *)(a1 + 288), a2);
  result = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 292) + 56))(*(_DWORD *)(a1 + 292));
  if ( result )
    return TextBox::setText(*(_DWORD *)(a1 + 292), a2);
  return result;
}


// ===== _ZN17CreateWorldScreenC1ERK12LevelSummary @ 0x25d3cc =====
// Alternative name is '_ZN17CreateWorldScreenC2ERK12LevelSummary'
int __fastcall CreateWorldScreen::CreateWorldScreen(int a1, int a2)
{
  int v4; // r1
  int v5; // r2
  int v6; // r3
  __int64 v7; // r4
  _BYTE v9[8]; // [sp+4h] [bp-8h] BYREF

  Screen::Screen((Screen *)a1);
  *(_DWORD *)(a1 + 220) = 1;
  *(_BYTE *)(a1 + 200) = 0;
  *(_DWORD *)a1 = &off_438850;
  *(_BYTE *)(a1 + 201) = 0;
  *(_DWORD *)(a1 + 204) = 0;
  *(_DWORD *)(a1 + 208) = 0;
  *(_DWORD *)(a1 + 212) = 0;
  *(_DWORD *)(a1 + 224) = 0;
  *(_DWORD *)(a1 + 228) = 0;
  *(_DWORD *)(a1 + 232) = 0;
  *(_DWORD *)(a1 + 236) = 0;
  *(_DWORD *)(a1 + 240) = 0;
  *(_DWORD *)(a1 + 244) = 0;
  *(_DWORD *)(a1 + 248) = 0;
  *(_DWORD *)(a1 + 260) = 0;
  *(_DWORD *)(a1 + 264) = 0;
  *(_DWORD *)(a1 + 268) = 0;
  *(_DWORD *)(a1 + 272) = 0;
  *(_DWORD *)(a1 + 276) = 0;
  *(_DWORD *)(a1 + 280) = 0;
  *(_DWORD *)(a1 + 284) = 0;
  *(_DWORD *)(a1 + 288) = 0;
  *(_DWORD *)(a1 + 292) = 0;
  *(_DWORD *)(a1 + 296) = 0;
  *(_DWORD *)(a1 + 300) = 0;
  *(_DWORD *)(a1 + 304) = 0;
  *(_DWORD *)(a1 + 308) = 0;
  *(_DWORD *)(a1 + 312) = 0;
  *(_DWORD *)(a1 + 316) = 0;
  *(_DWORD *)(a1 + 320) = 0;
  *(_DWORD *)(a1 + 324) = 0;
  *(_DWORD *)(a1 + 328) = 0;
  *(_DWORD *)(a1 + 332) = 0;
  *(_BYTE *)(a1 + 336) = 0;
  sub_3AB8DC(a1 + 344, a2);
  sub_3AB8DC(a1 + 348, a2 + 4);
  v4 = *(_DWORD *)(a2 + 12);
  v5 = *(_DWORD *)(a2 + 8);
  v6 = *(_DWORD *)(a2 + 16);
  v7 = *(_QWORD *)(a2 + 24);
  *(_DWORD *)(a1 + 356) = v4;
  *(_DWORD *)(a1 + 360) = v6;
  *(_DWORD *)(a1 + 352) = v5;
  *(_QWORD *)(a1 + 368) = v7;
  *(_DWORD *)(a1 + 384) = 3;
  *(_BYTE *)(a1 + 376) = 0;
  *(_DWORD *)(a1 + 380) = 0;
  sub_3AC20C(a1 + 400, "My World", v9);
  *(_DWORD *)(a1 + 408) = &dword_FAFC44;
  sub_3AC20C(a1 + 420, "creative", v9);
  *(_DWORD *)(a1 + 424) = 0;
  *(_DWORD *)(a1 + 428) = 0;
  *(_DWORD *)(a1 + 432) = 0;
  *(_DWORD *)(a1 + 440) = 0;
  *(_DWORD *)(a1 + 444) = 0;
  *(_DWORD *)(a1 + 456) = 0;
  *(_BYTE *)(a1 + 464) = 0;
  *(_DWORD *)(a1 + 476) = 0;
  *(_DWORD *)(a1 + 448) = a1 + 440;
  *(_DWORD *)(a1 + 452) = a1 + 440;
  *(_DWORD *)(a1 + 468) = -1044381696;
  *(_DWORD *)(a1 + 472) = -1044381696;
  return a1;
}


// ===== _ZN17CreateWorldScreen13_createToggleEb @ 0x25d5bc =====
CreateWorldScreen *__fastcall CreateWorldScreen::_createToggle(CreateWorldScreen *this, bool a2, bool a3)
{
  OptionButton *v5; // r8
  void *v6; // r0
  unsigned int *v8; // r3
  int v9; // r2
  _DWORD v10[3]; // [sp+8h] [bp+0h] BYREF
  int v11; // [sp+14h] [bp+Ch]
  int v12; // [sp+18h] [bp+10h]
  int v13; // [sp+1Ch] [bp+14h]
  int v14; // [sp+20h] [bp+18h]
  int v15; // [sp+24h] [bp+1Ch]
  int v16; // [sp+28h] [bp+20h]
  char v17; // [sp+2Ch] [bp+24h]

  v11 = 1098907648;
  v12 = 1098907648;
  v10[1] = 0;
  v10[0] = &dword_FAFC44;
  v10[2] = 0;
  v15 = 38;
  v14 = 206;
  v16 = 20;
  v17 = 1;
  v13 = 160;
  ((void (__fastcall *)(_DWORD *, const char *, int))loc_3AADD4)(v10, "gui/touchgui.png", 16);
  v12 = 1101004800;
  v11 = 1108869120;
  v5 = (OptionButton *)operator new(0xFCu);
  OptionButton::OptionButton(v5, a3);
  *(_DWORD *)this = v5;
  ImageButton::setImageDef(v5, v10, 1);
  v6 = (void *)(v10[0] - 12);
  if ( (int *)(v10[0] - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v10[0] - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v6);
  }
  return this;
}


// ===== _ZN17CreateWorldScreen13_setWorldDataERK9LevelData @ 0x25d6a8 =====
int __fastcall CreateWorldScreen::_setWorldData(Minecraft **this, const LevelData *a2)
{
  int LevelSource; // r0

  LevelSource = Minecraft::getLevelSource(*(this + 19));
  return (*(int (__fastcall **)(int, char *, const LevelData *))(*(_DWORD *)LevelSource + 20))(
           LevelSource,
           (char *)this + 344,
           a2);
}


// ===== _ZN17CreateWorldScreen10isAdvancedEv @ 0x25d6c4 =====
int __fastcall CreateWorldScreen::isAdvanced(CreateWorldScreen *this)
{
  return *((unsigned __int8 *)this + 200);
}


// ===== _ZN17CreateWorldScreen6isFlatEv @ 0x25d6cc =====
int __fastcall CreateWorldScreen::isFlat(CreateWorldScreen *this)
{
  return *((unsigned __int8 *)this + 201);
}


// ===== _ZN17CreateWorldScreen13_levelStorageEv @ 0x25d6d4 =====
int __fastcall CreateWorldScreen::_levelStorage(CreateWorldScreen *this)
{
  int result; // r0
  int LevelSource; // r0
  int v4; // r3
  int v5; // r0
  int v6; // [sp+4h] [bp-8h] BYREF

  result = *((_DWORD *)this + 95);
  if ( !result )
  {
    LevelSource = Minecraft::getLevelSource(*((Minecraft **)this + 19));
    (*(void (__fastcall **)(int *, int, char *))(*(_DWORD *)LevelSource + 24))(&v6, LevelSource, (char *)this + 344);
    v4 = v6;
    v5 = *((_DWORD *)this + 95);
    v6 = 0;
    *((_DWORD *)this + 95) = v4;
    if ( v5 )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
      if ( v6 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v6 + 4))(v6);
    }
    return *((_DWORD *)this + 95);
  }
  return result;
}


// ===== _ZN17CreateWorldScreen15generateMCOGameEb @ 0x25d7a8 =====
void __fastcall CreateWorldScreen::generateMCOGame(CreateWorldScreen *this, bool a2)
{
  ;
}


// ===== _ZN17CreateWorldScreen7getSeedEv @ 0x25d7ac =====
int __fastcall CreateWorldScreen::getSeed(TextBox **this)
{
  char *Text; // r0
  int v3; // r3
  char *v4; // r0
  int v5; // r5
  void *v6; // r0
  char *v8; // r0
  unsigned int *v9; // r3
  int v10; // r1
  unsigned int *v11; // r3
  int v12; // r2
  unsigned int *v13; // r3
  int v14; // r2
  int v15; // [sp+4h] [bp-10h] BYREF
  char *s; // [sp+8h] [bp-Ch] BYREF
  int v17; // [sp+Ch] [bp-8h] BYREF

  Text = TextBox::getText(*(this + 73));
  sub_3AB8DC(&v15, Text);
  v3 = v15;
  if ( *(_DWORD *)(v15 - 12) <= 1u )
  {
LABEL_5:
    v5 = (int)*(this + 54);
    goto LABEL_6;
  }
  Util::stringTrim((int)&s, &v15);
  if ( !*((_DWORD *)s - 3) )
  {
    v4 = s - 12;
    if ( s - 12 != (char *)&dword_FAFC38 )
    {
      v13 = (unsigned int *)(s - 4);
      __dmb(0xFu);
      do
        v14 = __ldrex(v13);
      while ( __strex(v14 - 1, v13) );
      __dmb(0xFu);
      if ( v14 <= 0 )
        operator delete(v4);
    }
    v3 = v15;
    goto LABEL_5;
  }
  if ( sscanf(s, "%d", &v17) <= 0 )
    v5 = Util::hashCode((int *)&s);
  else
    v5 = v17;
  v8 = s - 12;
  if ( s - 12 != (char *)&dword_FAFC38 )
  {
    v11 = (unsigned int *)(s - 4);
    __dmb(0xFu);
    do
      v12 = __ldrex(v11);
    while ( __strex(v12 - 1, v11) );
    __dmb(0xFu);
    if ( v12 <= 0 )
      operator delete(v8);
  }
  v3 = v15;
LABEL_6:
  v6 = (void *)(v3 - 12);
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v6);
  }
  return v5;
}


// ===== _ZN17CreateWorldScreen12getLevelNameEv @ 0x25d8b4 =====
CreateWorldScreen *__fastcall CreateWorldScreen::getLevelName(CreateWorldScreen *this, int a2)
{
  char *Text; // r0
  char *v5; // r0
  _BYTE v7[8]; // [sp+4h] [bp-8h] BYREF

  Text = TextBox::getText(*(TextBox **)(a2 + 288));
  if ( sub_3AA440((int)Text, byte_3DA938) )
  {
    v5 = TextBox::getText(*(TextBox **)(a2 + 288));
    sub_3AB8DC(this, v5);
  }
  else
  {
    sub_3AC20C(this, "Level", v7);
  }
  return this;
}


// ===== _ZN17CreateWorldScreen10waitForMCOEv @ 0x25d900 =====
int __fastcall CreateWorldScreen::waitForMCO(int this)
{
  int *v1; // r2
  int v2; // r5
  int v3; // r4
  int v4; // r2

  v1 = *(int **)(this + 228);
  v2 = *v1;
  v3 = *(_DWORD *)(this + 260);
  v4 = v1[1];
  *(_BYTE *)(v2 + 65) = 0;
  *(_BYTE *)(v4 + 65) = 0;
  *(_BYTE *)(v3 + 65) = 0;
  *(_BYTE *)(this + 336) = 1;
  return this;
}


// ===== _ZN17CreateWorldScreen10isEditModeEv @ 0x25d928 =====
bool __fastcall CreateWorldScreen::isEditMode(CreateWorldScreen *this)
{
  return *((_DWORD *)this + 96) == 3;
}


// ===== _ZN17CreateWorldScreen18onLevelNameChangedERKSs @ 0x25d934 =====
int __fastcall CreateWorldScreen::onLevelNameChanged(int a1, _DWORD *a2)
{
  int result; // r0
  int v5; // r0
  int LevelSource; // r0

  result = *(_DWORD *)(*a2 - 12);
  if ( result )
  {
    v5 = *(_DWORD *)(a1 + 380);
    *(_DWORD *)(a1 + 380) = 0;
    if ( v5 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
    LevelSource = Minecraft::getLevelSource(*(Minecraft **)(a1 + 76));
    if ( (*(int (__fastcall **)(int, int, _DWORD *))(*(_DWORD *)LevelSource + 40))(LevelSource, a1 + 344, a2) )
    {
      sub_3AB964(a1 + 348, a2);
      return 1;
    }
    else
    {
      return 1;
    }
  }
  return result;
}


// ===== _ZN17CreateWorldScreen12_renameLevelEv @ 0x25d97c =====
void __fastcall CreateWorldScreen::_renameLevel(CreateWorldScreen *this)
{
  const void *v2; // r1
  char *v3; // r5
  size_t v4; // r2
  char *v5; // r0
  unsigned int *v6; // r5
  int v7; // r3
  void *s1[2]; // [sp+4h] [bp-8h] BYREF

  Util::stringTrim((int)s1, (int *)(*((_DWORD *)this + 72) + 128));
  v2 = (const void *)*((_DWORD *)this + 87);
  v3 = (char *)s1[0];
  v4 = *((_DWORD *)s1[0] - 3);
  if ( v4 == *((_DWORD *)v2 - 3) )
  {
    if ( !memcmp(s1[0], v2, v4) )
      goto LABEL_4;
    if ( !CreateWorldScreen::onLevelNameChanged((int)this, s1) )
      goto LABEL_3;
  }
  else if ( !CreateWorldScreen::onLevelNameChanged((int)this, s1) )
  {
LABEL_3:
    sub_3AB964(*((_DWORD *)this + 72) + 128, (char *)this + 348);
    v3 = (char *)s1[0];
    goto LABEL_4;
  }
  sub_3AB964(*((_DWORD *)this + 72) + 128, s1);
  v3 = (char *)s1[0];
LABEL_4:
  v5 = v3 - 12;
  if ( v3 - 12 != (char *)&dword_FAFC38 )
  {
    v6 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v5);
  }
}


// ===== _ZN17CreateWorldScreenD2Ev @ 0x270194 =====
// Alternative name is '_ZN17CreateWorldScreenD1Ev'
void __fastcall CreateWorldScreen::~CreateWorldScreen(Screen *this)
{
  _DWORD *v2; // r1
  int *v3; // r5
  int *v4; // r7
  int v5; // r3
  int v6; // t1
  void *v7; // r0
  void *v8; // r0
  int v9; // r3
  void *v10; // r0
  int v11; // r3
  void *v12; // r0
  int v13; // r3
  void *v14; // r0
  int v15; // r0
  int v16; // r3
  void *v17; // r0
  int v18; // r3
  void *v19; // r0
  int v20; // r0
  int v21; // r0
  int v22; // r0
  int v23; // r0
  int v24; // r0
  int v25; // r0
  int v26; // r0
  int v27; // r0
  int v28; // r0
  int v29; // r0
  int v30; // r0
  int v31; // r0
  int v32; // r0
  int v33; // r0
  int v34; // r0
  int v35; // r0
  int v36; // r0
  int v37; // r0
  int v38; // r0
  int *v39; // r5
  int *v40; // r7
  int v41; // r0
  int v42; // t1
  int *v43; // r0
  int *v44; // r5
  int *v45; // r7
  int v46; // r0
  int v47; // t1
  void *v48; // r0
  _DWORD *v49; // r2
  _DWORD *v50; // r5
  int v51; // r3
  void *v52; // r0
  int *v53; // r0
  void *v54; // r0
  unsigned int *v55; // r3
  int v56; // r1
  unsigned int *v57; // r3
  int v58; // r1
  unsigned int *v59; // r3
  int v60; // r2
  unsigned int *v61; // r3
  int v62; // r2
  unsigned int *v63; // r3
  int v64; // r2
  unsigned int *v65; // r3
  int v66; // r2
  unsigned int *v67; // r3
  int v68; // r2
  unsigned int *v69; // r3
  int v70; // r2
  _DWORD *v71; // [sp+4h] [bp-10h]
  _DWORD *v72; // [sp+4h] [bp-10h]

  v2 = (_DWORD *)*((_DWORD *)this + 111);
  this->ext_data = (XExtData *)&off_438850;
  std::_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>::_M_erase(
    (int)this + 436,
    v2);
  v3 = (int *)*((_DWORD *)this + 106);
  v4 = (int *)*((_DWORD *)this + 107);
  if ( v3 == v4 )
  {
    v8 = (void *)*((_DWORD *)this + 106);
  }
  else
  {
    do
    {
      v6 = *v3++;
      v5 = v6;
      v7 = (void *)(v6 - 12);
      if ( (int *)(v6 - 12) != &dword_FAFC38 )
      {
        v59 = (unsigned int *)(v5 - 4);
        __dmb(0xFu);
        do
          v60 = __ldrex(v59);
        while ( __strex(v60 - 1, v59) );
        __dmb(0xFu);
        if ( v60 <= 0 )
          operator delete(v7);
      }
    }
    while ( v4 != v3 );
    v8 = (void *)*((_DWORD *)this + 106);
  }
  if ( v8 )
    operator delete(v8);
  v9 = *((_DWORD *)this + 105);
  v10 = (void *)(v9 - 12);
  if ( (int *)(v9 - 12) != &dword_FAFC38 )
  {
    v61 = (unsigned int *)(v9 - 4);
    __dmb(0xFu);
    do
      v62 = __ldrex(v61);
    while ( __strex(v62 - 1, v61) );
    __dmb(0xFu);
    if ( v62 <= 0 )
      operator delete(v10);
  }
  v11 = *((_DWORD *)this + 102);
  v12 = (void *)(v11 - 12);
  if ( (int *)(v11 - 12) != &dword_FAFC38 )
  {
    v69 = (unsigned int *)(v11 - 4);
    __dmb(0xFu);
    do
      v70 = __ldrex(v69);
    while ( __strex(v70 - 1, v69) );
    __dmb(0xFu);
    if ( v70 <= 0 )
      operator delete(v12);
  }
  v13 = *((_DWORD *)this + 100);
  v14 = (void *)(v13 - 12);
  if ( (int *)(v13 - 12) != &dword_FAFC38 )
  {
    v67 = (unsigned int *)(v13 - 4);
    __dmb(0xFu);
    do
      v68 = __ldrex(v67);
    while ( __strex(v68 - 1, v67) );
    __dmb(0xFu);
    if ( v68 <= 0 )
      operator delete(v14);
  }
  v15 = *((_DWORD *)this + 95);
  if ( v15 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v15 + 4))(v15);
  v16 = *((_DWORD *)this + 87);
  *((_DWORD *)this + 95) = 0;
  v17 = (void *)(v16 - 12);
  if ( (int *)(v16 - 12) != &dword_FAFC38 )
  {
    v65 = (unsigned int *)(v16 - 4);
    __dmb(0xFu);
    do
      v66 = __ldrex(v65);
    while ( __strex(v66 - 1, v65) );
    __dmb(0xFu);
    if ( v66 <= 0 )
      operator delete(v17);
  }
  v18 = *((_DWORD *)this + 86);
  v19 = (void *)(v18 - 12);
  if ( (int *)(v18 - 12) != &dword_FAFC38 )
  {
    v63 = (unsigned int *)(v18 - 4);
    __dmb(0xFu);
    do
      v64 = __ldrex(v63);
    while ( __strex(v64 - 1, v63) );
    __dmb(0xFu);
    if ( v64 <= 0 )
      operator delete(v19);
  }
  v20 = *((_DWORD *)this + 83);
  if ( v20 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v20 + 4))(v20);
  v21 = *((_DWORD *)this + 82);
  *((_DWORD *)this + 83) = 0;
  if ( v21 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v21 + 4))(v21);
  v22 = *((_DWORD *)this + 81);
  *((_DWORD *)this + 82) = 0;
  if ( v22 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v22 + 4))(v22);
  v23 = *((_DWORD *)this + 80);
  *((_DWORD *)this + 81) = 0;
  if ( v23 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v23 + 4))(v23);
  v24 = *((_DWORD *)this + 79);
  *((_DWORD *)this + 80) = 0;
  if ( v24 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v24 + 4))(v24);
  v25 = *((_DWORD *)this + 78);
  *((_DWORD *)this + 79) = 0;
  if ( v25 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v25 + 4))(v25);
  v26 = *((_DWORD *)this + 77);
  *((_DWORD *)this + 78) = 0;
  if ( v26 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v26 + 4))(v26);
  v27 = *((_DWORD *)this + 76);
  *((_DWORD *)this + 77) = 0;
  if ( v27 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v27 + 4))(v27);
  v28 = *((_DWORD *)this + 75);
  *((_DWORD *)this + 76) = 0;
  if ( v28 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v28 + 4))(v28);
  v29 = *((_DWORD *)this + 74);
  *((_DWORD *)this + 75) = 0;
  if ( v29 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v29 + 4))(v29);
  v30 = *((_DWORD *)this + 73);
  *((_DWORD *)this + 74) = 0;
  if ( v30 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v30 + 4))(v30);
  v31 = *((_DWORD *)this + 72);
  *((_DWORD *)this + 73) = 0;
  if ( v31 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v31 + 4))(v31);
  v32 = *((_DWORD *)this + 71);
  *((_DWORD *)this + 72) = 0;
  if ( v32 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v32 + 4))(v32);
  v33 = *((_DWORD *)this + 70);
  *((_DWORD *)this + 71) = 0;
  if ( v33 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v33 + 4))(v33);
  v34 = *((_DWORD *)this + 69);
  *((_DWORD *)this + 70) = 0;
  if ( v34 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v34 + 4))(v34);
  v35 = *((_DWORD *)this + 68);
  *((_DWORD *)this + 69) = 0;
  if ( v35 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v35 + 4))(v35);
  v36 = *((_DWORD *)this + 67);
  *((_DWORD *)this + 68) = 0;
  if ( v36 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v36 + 4))(v36);
  v37 = *((_DWORD *)this + 66);
  *((_DWORD *)this + 67) = 0;
  if ( v37 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v37 + 4))(v37);
  v38 = *((_DWORD *)this + 65);
  *((_DWORD *)this + 66) = 0;
  if ( v38 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v38 + 4))(v38);
  v39 = (int *)*((_DWORD *)this + 60);
  v40 = (int *)*((_DWORD *)this + 61);
  *((_DWORD *)this + 65) = 0;
  if ( v39 == v40 )
  {
    v43 = v39;
  }
  else
  {
    do
    {
      v42 = *v39++;
      v41 = v42;
      if ( v42 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v41 + 4))(v41);
      *(v39 - 1) = 0;
    }
    while ( v40 != v39 );
    v43 = (int *)*((_DWORD *)this + 60);
  }
  if ( v43 )
    operator delete(v43);
  v44 = (int *)*((_DWORD *)this + 57);
  v45 = (int *)*((_DWORD *)this + 58);
  if ( v44 == v45 )
  {
    v48 = (void *)*((_DWORD *)this + 57);
  }
  else
  {
    do
    {
      v47 = *v44++;
      v46 = v47;
      if ( v47 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v46 + 4))(v46);
      *(v44 - 1) = 0;
    }
    while ( v45 != v44 );
    v48 = (void *)*((_DWORD *)this + 57);
  }
  if ( v48 )
    operator delete(v48);
  v49 = (_DWORD *)*((_DWORD *)this + 52);
  if ( *((_DWORD **)this + 51) == v49 )
  {
    v54 = (void *)*((_DWORD *)this + 51);
  }
  else
  {
    v50 = (_DWORD *)*((_DWORD *)this + 51);
    do
    {
      v51 = v50[1];
      v52 = (void *)(v51 - 12);
      if ( (int *)(v51 - 12) != &dword_FAFC38 )
      {
        v57 = (unsigned int *)(v51 - 4);
        __dmb(0xFu);
        do
          v58 = __ldrex(v57);
        while ( __strex(v58 - 1, v57) );
        __dmb(0xFu);
        if ( v58 <= 0 )
        {
          v72 = v49;
          operator delete(v52);
          v49 = v72;
        }
      }
      v53 = (int *)(*v50 - 12);
      if ( v53 != &dword_FAFC38 )
      {
        v55 = (unsigned int *)(*v50 - 4);
        __dmb(0xFu);
        do
          v56 = __ldrex(v55);
        while ( __strex(v56 - 1, v55) );
        __dmb(0xFu);
        if ( v56 <= 0 )
        {
          v71 = v49;
          operator delete(v53);
          v49 = v71;
        }
      }
      v50 += 8;
    }
    while ( v49 != v50 );
    v54 = (void *)*((_DWORD *)this + 51);
  }
  if ( v54 )
    operator delete(v54);
  Screen::~Screen(this);
}


// ===== _ZN17CreateWorldScreenD0Ev @ 0x2705a0 =====
void __fastcall CreateWorldScreen::~CreateWorldScreen(Screen *this)
{
  CreateWorldScreen::~CreateWorldScreen(this);
  operator delete(this);
}


// ===== _ZN17CreateWorldScreen11closeScreenEv @ 0x273fb4 =====
int *__fastcall CreateWorldScreen::closeScreen(CreateWorldScreen *this)
{
  int v1; // r3
  _BOOL4 isEditMode; // r6
  Screen **v4; // r4
  PlayScreen *v5; // r5
  Screen **v6; // r5
  ManageMCOServerScreen *v7; // r6

  v1 = *((_DWORD *)this + 96);
  if ( v1 == 2 )
  {
    v6 = (Screen **)*((_DWORD *)this + 19);
    v7 = (ManageMCOServerScreen *)operator new(0x168u);
    ManageMCOServerScreen::ManageMCOServerScreen(v7, (CreateWorldScreen *)((char *)this + 392));
    return MinecraftClient::setScreen(v6, (Screen *)v7);
  }
  else
  {
    isEditMode = 1;
    if ( v1 )
      isEditMode = CreateWorldScreen::isEditMode(this);
    v4 = (Screen **)*((_DWORD *)this + 19);
    v5 = (PlayScreen *)operator new(0x270u);
    PlayScreen::PlayScreen(v5, isEditMode);
    return MinecraftClient::setScreen(v4, (Screen *)v5);
  }
}


// ===== _ZN17CreateWorldScreen15handleBackEventEb @ 0x27400c =====
int __fastcall CreateWorldScreen::handleBackEvent(CreateWorldScreen *this, int a2)
{
  if ( !a2
    && (!(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 73) + 56))(*((_DWORD *)this + 73))
     && !(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 72) + 56))(*((_DWORD *)this + 72))
     || !(*(int (__fastcall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 73) + 48))(
           *((_DWORD *)this + 73),
           *((_DWORD *)this + 19),
           0)
     && !(*(int (__fastcall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 72) + 48))(
           *((_DWORD *)this + 72),
           *((_DWORD *)this + 19),
           0)) )
  {
    CreateWorldScreen::closeScreen(this);
  }
  return 1;
}


// ===== _ZN17CreateWorldScreenC1E21CreateWorldScreenTypeRK17MCOServerListItem @ 0x274060 =====
// Alternative name is '_ZN17CreateWorldScreenC2E21CreateWorldScreenTypeRK17MCOServerListItem'
int __fastcall CreateWorldScreen::CreateWorldScreen(int a1, int a2, __int64 *a3)
{
  __int64 v6; // r4
  int v7; // r3
  int v8; // r0
  int v9; // r2
  int v10; // r3
  unsigned int v11; // r4
  int v12; // r9
  int v13; // r10
  int v14; // r7
  int v15; // r5
  int v16; // r4
  int *v17; // r1
  _DWORD *v18; // r0
  _DWORD *v19; // r2
  int v20; // r3

  Screen::Screen((Screen *)a1);
  *(_BYTE *)(a1 + 200) = 0;
  *(_DWORD *)(a1 + 220) = 1;
  *(_BYTE *)(a1 + 201) = 0;
  *(_DWORD *)a1 = &off_438850;
  *(_DWORD *)(a1 + 204) = 0;
  *(_DWORD *)(a1 + 208) = 0;
  *(_DWORD *)(a1 + 212) = 0;
  *(_DWORD *)(a1 + 224) = 0;
  *(_DWORD *)(a1 + 228) = 0;
  *(_DWORD *)(a1 + 232) = 0;
  *(_DWORD *)(a1 + 236) = 0;
  *(_DWORD *)(a1 + 240) = 0;
  *(_DWORD *)(a1 + 244) = 0;
  *(_DWORD *)(a1 + 248) = 0;
  *(_DWORD *)(a1 + 260) = 0;
  *(_DWORD *)(a1 + 264) = 0;
  *(_DWORD *)(a1 + 268) = 0;
  *(_DWORD *)(a1 + 272) = 0;
  *(_DWORD *)(a1 + 276) = 0;
  *(_DWORD *)(a1 + 280) = 0;
  *(_DWORD *)(a1 + 284) = 0;
  *(_DWORD *)(a1 + 288) = 0;
  *(_DWORD *)(a1 + 292) = 0;
  *(_DWORD *)(a1 + 296) = 0;
  *(_DWORD *)(a1 + 300) = 0;
  *(_DWORD *)(a1 + 304) = 0;
  *(_DWORD *)(a1 + 308) = 0;
  *(_DWORD *)(a1 + 312) = 0;
  *(_DWORD *)(a1 + 316) = 0;
  *(_DWORD *)(a1 + 320) = 0;
  *(_DWORD *)(a1 + 324) = 0;
  *(_DWORD *)(a1 + 328) = 0;
  *(_DWORD *)(a1 + 332) = 0;
  v6 = *a3;
  *(_BYTE *)(a1 + 336) = 0;
  *(_DWORD *)(a1 + 384) = a2;
  *(_BYTE *)(a1 + 376) = 0;
  *(_DWORD *)(a1 + 344) = &dword_FAFC44;
  *(_DWORD *)(a1 + 348) = &dword_FAFC44;
  *(_DWORD *)(a1 + 380) = 0;
  *(_QWORD *)(a1 + 392) = v6;
  sub_3AB8DC(a1 + 400, a3 + 1);
  *(_BYTE *)(a1 + 404) = *((_BYTE *)a3 + 12);
  sub_3AB8DC(a1 + 408, a3 + 2);
  v7 = *((_DWORD *)a3 + 6);
  *(_BYTE *)(a1 + 412) = *((_BYTE *)a3 + 20);
  *(_DWORD *)(a1 + 416) = v7;
  v8 = sub_3AB8DC(a1 + 420, (char *)a3 + 28);
  v9 = *((_DWORD *)a3 + 9);
  v10 = *((_DWORD *)a3 + 8);
  *(_DWORD *)(a1 + 424) = 0;
  *(_DWORD *)(a1 + 428) = 0;
  *(_DWORD *)(a1 + 432) = 0;
  v11 = (v9 - v10) >> 2;
  if ( v11 )
  {
    if ( v11 >= 0x40000000 )
      sub_3AC550(v8);
    v11 *= 4;
    v12 = operator new(v11);
  }
  else
  {
    v12 = 0;
  }
  *(_DWORD *)(a1 + 424) = v12;
  *(_DWORD *)(a1 + 428) = v12;
  *(_DWORD *)(a1 + 432) = v11 + v12;
  v13 = *((_DWORD *)a3 + 8);
  v14 = *((_DWORD *)a3 + 9);
  if ( v13 != v14 )
  {
    v15 = *((_DWORD *)a3 + 8);
    v16 = v12;
    do
    {
      if ( v16 )
        sub_3AB8DC(v16, v15);
      v15 += 4;
      v16 += 4;
    }
    while ( v14 != v15 );
    v12 += ((v14 - (v13 + 4)) & 0xFFFFFFFC) + 4;
  }
  *(_DWORD *)(a1 + 440) = 0;
  *(_DWORD *)(a1 + 444) = 0;
  *(_DWORD *)(a1 + 456) = 0;
  *(_DWORD *)(a1 + 448) = a1 + 440;
  *(_DWORD *)(a1 + 452) = a1 + 440;
  v17 = (int *)*((_DWORD *)a3 + 13);
  *(_DWORD *)(a1 + 428) = v12;
  if ( v17 )
  {
    v18 = std::_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>::_M_copy(
            a1 + 436,
            v17,
            a1 + 440);
    v19 = v18;
    *(_DWORD *)(a1 + 444) = v18;
    while ( v19[2] )
      v19 = (_DWORD *)v19[2];
    *(_DWORD *)(a1 + 448) = v19;
    while ( v18[3] )
      v18 = (_DWORD *)v18[3];
    v20 = *((_DWORD *)a3 + 16);
    *(_DWORD *)(a1 + 452) = v18;
    *(_DWORD *)(a1 + 456) = v20;
  }
  *(_BYTE *)(a1 + 464) = 0;
  *(_DWORD *)(a1 + 476) = 0;
  *(_DWORD *)(a1 + 468) = -1044381696;
  *(_DWORD *)(a1 + 472) = -1044381696;
  return a1;
}


// ===== _ZN17CreateWorldScreen14isWorldLimitedEv @ 0x281e34 =====
bool __fastcall CreateWorldScreen::isWorldLimited(CreateWorldScreen *this)
{
  _BOOL4 v1; // r5
  void *v2; // r0
  unsigned int *v4; // r2
  int v5; // r1
  _DWORD v6[13]; // [sp+8h] [bp-74h] BYREF
  _BYTE v7[64]; // [sp+3Ch] [bp-40h] BYREF

  CreateWorldScreen::_getWorldData((CreateWorldScreen *)v6, (int)this);
  v1 = LevelData::getGenerator((LevelData *)v6) == 0;
  CompoundTag::~CompoundTag((CompoundTag *)v7);
  v2 = (void *)(v6[0] - 12);
  if ( (int *)(v6[0] - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v6[0] - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v2);
  }
  return v1;
}


// ===== _ZN17CreateWorldScreen4initEv @ 0x281f0c =====
void __fastcall CreateWorldScreen::init(CreateWorldScreen *this)
{
  int LevelSource; // r0
  int v3; // r6
  int v4; // r7
  int *v5; // r6
  int *v6; // r0
  unsigned int v7; // r0
  bool v8; // cf
  unsigned int v9; // r3
  MinecraftClient *v10; // r0
  int DefaultGenerator; // r0
  int *v12; // r1
  int v13; // r7
  int v14; // r0
  Touch::TButton *v15; // r7
  int v16; // r0
  int v17; // r6
  int v18; // r9
  int v19; // r7
  void *v20; // r0
  int v21; // r9
  bool v22; // r1
  int v23; // r12
  int *v24; // r0
  int v25; // r0
  int v26; // r3
  int v27; // r10
  _BOOL4 isEditMode; // r0
  char *v29; // r1
  int *v30; // r7
  const char *v31; // r10
  bool v32; // r11
  int v33; // r10
  int *v34; // r0
  int v35; // r0
  MinecraftClient *v36; // r11
  int v37; // r12
  int *v38; // r0
  int v39; // r0
  int v40; // r0
  int v41; // r10
  int *v42; // r0
  int v43; // r0
  int v44; // r10
  int *v45; // r0
  int v46; // r0
  int v47; // r10
  int *v48; // r0
  int v49; // r0
  int *Description; // r0
  int v51; // r10
  int v52; // r0
  const char *v53; // r1
  int v54; // r10
  int v55; // r0
  int v56; // r11
  int v57; // r10
  int *v58; // r0
  int v59; // r0
  int v60; // r11
  int v61; // r10
  int *v62; // r0
  int v63; // r0
  int v64; // r8
  int *v65; // r0
  int v66; // r0
  int v67; // r3
  BlankButton *v68; // r8
  int v69; // r0
  int v70; // r0
  int v71; // r3
  int v72; // r0
  int v73; // r3
  int v74; // r8
  int *v75; // r10
  int *v76; // r0
  int **v77; // r3
  int **v78; // r2
  int *v79; // r0
  int v80; // r8
  int *v81; // r10
  int *v82; // r0
  int **v83; // r3
  int **v84; // r2
  int *v85; // r0
  int v86; // r10
  char *v87; // r7
  int *v88; // r8
  int *v89; // r0
  int **v90; // r3
  int **v91; // r2
  int *v92; // r0
  int v93; // r8
  int *v94; // r10
  int *v95; // r0
  int **v96; // r3
  int **v97; // r2
  int *v98; // r0
  int v99; // r9
  int v100; // r8
  int *v101; // r10
  int *v102; // r0
  int **v103; // r2
  int **v104; // r1
  int *v105; // r0
  int **v106; // r3
  int **v107; // r1
  int *v108; // r2
  int **v109; // r3
  int *v110; // r2
  void *v111; // r0
  char *v112; // r0
  void *v113; // r0
  void *v114; // r0
  int v115; // r8
  int *v116; // r0
  int v117; // r3
  int v118; // r1
  int v119; // lr
  int v120; // r1
  int v121; // r2
  float v122; // r3
  bool isAlwaysDay; // r0
  int *v124; // r3
  int v125; // r0
  int v126; // r8
  int v127; // r9
  int *v128; // r0
  int v129; // r0
  ImageWithBackground *v130; // r9
  int v131; // r0
  int v132; // r8
  char *v133; // r0
  int v134; // r0
  _DWORD *v135; // r3
  int v136; // r2
  void (__fastcall *v137)(_DWORD *); // r1
  int *v138; // r0
  unsigned int *v139; // r3
  int v140; // r2
  unsigned int *v141; // r2
  int v142; // r1
  unsigned int *v143; // r3
  int v144; // r2
  unsigned int *v145; // r3
  int v146; // r2
  unsigned int *v147; // r3
  int v148; // r2
  unsigned int *v149; // r3
  int v150; // r2
  unsigned int *v151; // r3
  int v152; // r2
  unsigned int *v153; // r3
  int v154; // r2
  unsigned int *v155; // r3
  int v156; // r2
  unsigned int *v157; // r3
  int v158; // r2
  unsigned int *v159; // r3
  int v160; // r2
  unsigned int *v161; // r3
  int v162; // r2
  unsigned int *v163; // r3
  int v164; // r2
  unsigned int *v165; // r3
  int v166; // r2
  unsigned int *v167; // r3
  int v168; // r2
  unsigned int *v169; // r3
  int v170; // r2
  unsigned int *v171; // r3
  int v172; // r2
  unsigned int *v173; // r3
  int v174; // r2
  unsigned int *v175; // r3
  int v176; // r2
  unsigned int *v177; // r3
  int v178; // r2
  unsigned int *v179; // r3
  int v180; // r2
  unsigned int *v181; // r3
  int v182; // r2
  unsigned int *v183; // r3
  int v184; // r2
  int *v185; // [sp+34h] [bp-80h]
  int v186; // [sp+34h] [bp-80h]
  int v187; // [sp+34h] [bp-80h]
  int v188; // [sp+34h] [bp-80h]
  int v189; // [sp+34h] [bp-80h]
  int v190; // [sp+34h] [bp-80h]
  int v191; // [sp+34h] [bp-80h]
  int v192; // [sp+38h] [bp-7Ch]
  int v193; // [sp+38h] [bp-7Ch]
  int v194; // [sp+3Ch] [bp-78h]
  int v195; // [sp+3Ch] [bp-78h]
  int *v196; // [sp+3Ch] [bp-78h]
  MinecraftClient *v197; // [sp+40h] [bp-74h]
  int v198; // [sp+48h] [bp-6Ch]
  char **v199; // [sp+4Ch] [bp-68h]
  char v200[4]; // [sp+54h] [bp-60h] BYREF
  char v201[4]; // [sp+58h] [bp-5Ch] BYREF
  int v202; // [sp+5Ch] [bp-58h] BYREF
  int v203; // [sp+60h] [bp-54h] BYREF
  char *v204; // [sp+64h] [bp-50h] BYREF
  int v205; // [sp+68h] [bp-4Ch] BYREF
  int v206; // [sp+6Ch] [bp-48h]
  int v207; // [sp+70h] [bp-44h] BYREF
  int v208; // [sp+74h] [bp-40h]
  int v209; // [sp+78h] [bp-3Ch] BYREF
  int v210; // [sp+7Ch] [bp-38h]
  int v211; // [sp+80h] [bp-34h]
  int v212; // [sp+84h] [bp-30h]
  int *v213; // [sp+88h] [bp-2Ch] BYREF
  int v214; // [sp+8Ch] [bp-28h]
  int v215; // [sp+90h] [bp-24h]
  int v216; // [sp+94h] [bp-20h]
  int v217; // [sp+98h] [bp-1Ch]
  int v218; // [sp+9Ch] [bp-18h]
  int v219; // [sp+A0h] [bp-14h]
  int v220; // [sp+A4h] [bp-10h]
  int v221; // [sp+A8h] [bp-Ch]
  char v222; // [sp+ACh] [bp-8h]

  if ( (dword_FA0990 & 1) == 0 && _cxa_guard_acquire(&dword_FA0990) )
  {
    sub_3AC20C(dword_FA08D0, "createWorldScreen.header.local", &v213);
    sub_3AC20C(&dword_FA08D4, "createWorldScreen.header.realms", &v213);
    sub_3AC20C(&dword_FA08D8, "createWorldScreen.header.realmsReset", &v213);
    sub_3AC20C(&dword_FA08DC, "createWorldScreen.header.editLocal", &v213);
    _cxa_guard_release(&dword_FA0990);
    sub_368904(0, (void (*)(void *))sub_2573A4);
  }
  if ( (dword_FA0994 & 1) == 0 && _cxa_guard_acquire(&dword_FA0994) )
  {
    sub_3AC20C(dword_FA08C0, "createWorldScreen.action.local", &v213);
    sub_3AC20C(&dword_FA08C4, "createWorldScreen.action.realms", &v213);
    sub_3AC20C(&dword_FA08C8, "createWorldScreen.action.realmsReset", &v213);
    sub_3AC20C(&dword_FA08CC, "createWorldScreen.action.editLocal", &v213);
    _cxa_guard_release(&dword_FA0994);
    sub_368904(0, (void (*)(void *))sub_2572AC);
  }
  LevelSource = Minecraft::getLevelSource(*((Minecraft **)this + 19));
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)LevelSource + 12))(LevelSource, (char *)this + 204);
  v3 = *((_DWORD *)this + 51);
  v4 = *((_DWORD *)this + 52);
  if ( v3 != v4 )
  {
    std::__introsort_loop<__gnu_cxx::__normal_iterator<LevelSummary *,std::vector<LevelSummary>>,int>(
      *((int **)this + 51),
      *((_DWORD *)this + 52),
      2 * (31 - __clz((v4 - v3) >> 5)));
    if ( v4 - v3 < 544 )
    {
      std::__insertion_sort<__gnu_cxx::__normal_iterator<LevelSummary *,std::vector<LevelSummary>>>(v3, v4);
    }
    else
    {
      std::__insertion_sort<__gnu_cxx::__normal_iterator<LevelSummary *,std::vector<LevelSummary>>>(v3, v3 + 512);
      if ( v4 != v3 + 512 )
      {
        v5 = (int *)(v3 + 512);
        do
        {
          v6 = v5;
          v5 += 8;
          std::__unguarded_linear_insert<__gnu_cxx::__normal_iterator<LevelSummary *,std::vector<LevelSummary>>>(v6);
        }
        while ( (int *)v4 != v5 );
      }
    }
  }
  *((_DWORD *)this + 54) = getEpochTimeS();
  v7 = sub_3AA440((int)this + 420, "creative");
  v8 = v7 <= 1;
  v9 = 1 - v7;
  v10 = (MinecraftClient *)*((_DWORD *)this + 19);
  if ( !v8 )
    v9 = 0;
  *((_DWORD *)this + 55) = v9;
  *((_BYTE *)this + 464) = *(_BYTE *)(MinecraftClient::getOptions(v10) + 307);
  DefaultGenerator = CreateWorldScreen::_getDefaultGenerator(this);
  v12 = &dword_FA08D0[*((_DWORD *)this + 96)];
  *((_DWORD *)this + 56) = DefaultGenerator;
  sub_3AB8DC(&v202, v12);
  v13 = operator new(0xACu);
  Touch::THeader::THeader(v13, 0, &v202);
  v14 = *((_DWORD *)this + 67);
  *((_DWORD *)this + 67) = v13;
  if ( v14 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v14 + 4))(v14);
  sub_3AB8DC(&v203, &dword_FA08C0[*((_DWORD *)this + 96)]);
  v15 = (Touch::TButton *)operator new(0xB0u);
  Touch::TButton::TButton(v15, 2, &v203, 0, 0, 0x7FFFFFFF);
  v16 = *((_DWORD *)this + 65);
  v17 = (int)v15;
  *((_DWORD *)this + 65) = v15;
  if ( v16 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v16 + 4))(v16);
    v17 = *((_DWORD *)this + 65);
  }
  v18 = *((_DWORD *)this + 19);
  sub_3AC20C(&v207, "gui/spritesheet.png", &v205);
  v19 = *((_DWORD *)this + 65);
  v209 = 8;
  v211 = 8;
  v212 = 8;
  v215 = 8;
  v216 = 8;
  v210 = 32;
  v214 = 32;
  v213 = 0;
  Touch::TButton::init(v17, v18, (int)&v207, (int)&v209, (int)&v213, 2, 2, *(_DWORD *)(v19 + 76), *(_DWORD *)(v19 + 80));
  v20 = (void *)(v207 - 12);
  if ( (int *)(v207 - 12) != &dword_FAFC38 )
  {
    v161 = (unsigned int *)(v207 - 4);
    __dmb(0xFu);
    do
      v162 = __ldrex(v161);
    while ( __strex(v162 - 1, v161) );
    __dmb(0xFu);
    if ( v162 <= 0 )
      operator delete(v20);
  }
  v21 = *((_DWORD *)this + 65);
  v22 = CreateWorldScreen::isEditMode(this) && CreateWorldScreen::isWorldLimited(this)
     || !CreateWorldScreen::isEditMode(this);
  GuiElement::setActiveAndVisibility(v21, v22);
  v197 = (MinecraftClient *)*((_DWORD *)this + 19);
  sub_3AC20C(&v213, "createWorldScreen.levelName", &v209);
  v205 = 0;
  v206 = 0;
  v194 = operator new(0xA4u);
  TextBox::TextBox(v194, v197, (int)&v213, 16, (int)&Util::EMPTY_STRING, 0, v205, v206, 0);
  v23 = v194;
  v24 = v213 - 3;
  if ( v213 - 3 != &dword_FAFC38 )
  {
    v167 = (unsigned int *)(v213 - 1);
    __dmb(0xFu);
    do
      v168 = __ldrex(v167);
    while ( __strex(v168 - 1, v167) );
    __dmb(0xFu);
    if ( v168 <= 0 )
    {
      operator delete(v24);
      v23 = v194;
    }
  }
  v25 = *((_DWORD *)this + 72);
  v26 = v23;
  *((_DWORD *)this + 72) = v23;
  if ( v25 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v25 + 4))(v25);
    v26 = *((_DWORD *)this + 72);
  }
  v27 = v26 + 128;
  isEditMode = CreateWorldScreen::isEditMode(this);
  v29 = (char *)this + 348;
  if ( !isEditMode )
    v29 = (char *)this + 400;
  sub_3AB964(v27, v29);
  v30 = (int *)*((_DWORD *)this + 19);
  v31 = "createWorldScreen.delete";
  if ( !CreateWorldScreen::isEditMode(this) )
    v31 = "createWorldScreen.advanced";
  v32 = CreateWorldScreen::isEditMode(this);
  sub_3AC20C(&v213, v31, &v209);
  v33 = operator new(0xBCu);
  Touch::HeaderButton::HeaderButton(v33, 3, v30, &v213, 1, !v32);
  v34 = v213 - 3;
  if ( v213 - 3 != &dword_FAFC38 )
  {
    v165 = (unsigned int *)(v213 - 1);
    __dmb(0xFu);
    do
      v166 = __ldrex(v165);
    while ( __strex(v166 - 1, v165) );
    __dmb(0xFu);
    if ( v166 <= 0 )
      operator delete(v34);
  }
  v35 = *((_DWORD *)this + 68);
  *((_DWORD *)this + 68) = v33;
  if ( v35 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v35 + 4))(v35);
  v36 = (MinecraftClient *)*((_DWORD *)this + 19);
  sub_3AC20C(&v213, "createWorldScreen.levelSeed", &v209);
  v207 = 0;
  v208 = 0;
  v195 = operator new(0xA4u);
  TextBox::TextBox(v195, v36, (int)&v213, 32, (int)&TextBox::extendedASCII, 0, v207, v208, 0);
  v37 = v195;
  v38 = v213 - 3;
  if ( v213 - 3 != &dword_FAFC38 )
  {
    v163 = (unsigned int *)(v213 - 1);
    __dmb(0xFu);
    do
      v164 = __ldrex(v163);
    while ( __strex(v164 - 1, v163) );
    __dmb(0xFu);
    if ( v164 <= 0 )
    {
      operator delete(v38);
      v37 = v195;
    }
  }
  v39 = *((_DWORD *)this + 73);
  *((_DWORD *)this + 73) = v37;
  if ( v39 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v39 + 4))(v39);
    v40 = *((_DWORD *)this + 73);
  }
  else
  {
    v40 = v37;
  }
  GuiElement::setActiveAndVisibility(v40, 0);
  if ( CreateWorldScreen::isEditMode(this) )
  {
    v115 = *((_DWORD *)this + 73) + 128;
    Util::toString(&v213, *((_DWORD *)this + 90));
    sub_3A9DD0(v115, &v213);
    v116 = v213 - 3;
    if ( v213 - 3 != &dword_FAFC38 )
    {
      v181 = (unsigned int *)(v213 - 1);
      __dmb(0xFu);
      do
        v182 = __ldrex(v181);
      while ( __strex(v182 - 1, v181) );
      __dmb(0xFu);
      if ( v182 <= 0 )
        operator delete(v116);
    }
    v117 = *((_DWORD *)this + 73);
    v118 = *((_DWORD *)this + 68);
    *(_BYTE *)(v117 + 65) = 1;
    *(_BYTE *)(v117 + 64) = 0;
    v119 = v118 + 108;
    v120 = dword_F9FB4C;
    v121 = dword_F9FB50;
    v122 = flt_F9FB54;
    *(float *)v119 = Color::RED;
    *(_DWORD *)(v119 + 4) = v120;
    *(_DWORD *)(v119 + 8) = v121;
    *(float *)(v119 + 12) = v122;
    isAlwaysDay = CreateWorldScreen::isAlwaysDay((Minecraft **)this);
    CreateWorldScreen::_createToggle((CreateWorldScreen *)&v213, (bool)this, isAlwaysDay);
    v124 = v213;
    v125 = *((_DWORD *)this + 71);
    v213 = 0;
    *((_DWORD *)this + 71) = v124;
    if ( v125 )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)v125 + 4))(v125);
      if ( v213 )
        (*(void (__fastcall **)(int *))(*v213 + 4))(v213);
    }
    v126 = *((_DWORD *)this + 19);
    sub_3AC20C(&v213, "createWorldScreen.alwaysDay", &v209);
    v127 = operator new(0x90u);
    Label::Label(v127, v126, &v213, &Color::WHITE, 0, 0, 0, 1);
    v128 = v213 - 3;
    if ( v213 - 3 != &dword_FAFC38 )
    {
      v177 = (unsigned int *)(v213 - 1);
      __dmb(0xFu);
      do
        v178 = __ldrex(v177);
      while ( __strex(v178 - 1, v177) );
      __dmb(0xFu);
      if ( v178 <= 0 )
        operator delete(v128);
    }
    v129 = *((_DWORD *)this + 80);
    *((_DWORD *)this + 80) = v127;
    if ( v129 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v129 + 4))(v129);
  }
  else if ( !*((_DWORD *)this + 96) )
  {
    v130 = (ImageWithBackground *)operator new(0xF4u);
    ImageWithBackground::ImageWithBackground(v130, 2626);
    v131 = *((_DWORD *)this + 70);
    *((_DWORD *)this + 70) = v130;
    if ( v131 )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)v131 + 4))(v131);
      v130 = (ImageWithBackground *)*((_DWORD *)this + 70);
    }
    v132 = *(_DWORD *)(*((_DWORD *)this + 19) + 308);
    v209 = 112;
    v210 = 0;
    v214 = 0;
    v211 = 8;
    v215 = 8;
    v212 = 67;
    v216 = 67;
    v213 = &dword_78;
    sub_3AC20C(&v204, "gui/spritesheet.png", v200);
    ImageWithBackground::init(
      (int)v130,
      v132,
      32,
      32,
      v209,
      v210,
      v211,
      v212,
      (int)v213,
      v214,
      v215,
      v216,
      2,
      2,
      (const void **)&v204);
    v133 = v204 - 12;
    if ( v204 - 12 != (char *)&dword_FAFC38 )
    {
      v179 = (unsigned int *)(v204 - 4);
      __dmb(0xFu);
      do
        v180 = __ldrex(v179);
      while ( __strex(v180 - 1, v179) );
      __dmb(0xFu);
      if ( v180 <= 0 )
        operator delete(v133);
    }
    v213 = &dword_FAFC44;
    v216 = 1098907648;
    v217 = 1098907648;
    v214 = 0;
    v215 = 0;
    v218 = 0;
    v219 = 0;
    v222 = 0;
    v220 = 1;
    v221 = 1;
    ((void (__fastcall *)(int **, const char *, int))loc_3AADD4)(&v213, "gui/gui.png", 11);
    v134 = *((_DWORD *)this + 70);
    v218 = 194;
    v216 = 1093664768;
    v219 = 21;
    v217 = 1093664768;
    v220 = 11;
    v221 = 11;
    v222 = 1;
    ImageButton::setImageDef(v134, &v213, 0);
    v135 = (_DWORD *)*((_DWORD *)this + 70);
    v136 = *(_DWORD *)(*((_DWORD *)this + 68) + 80);
    v137 = *(void (__fastcall **)(_DWORD *))(*v135 + 20);
    v135[19] = v136;
    v135[20] = v136;
    v137(v135);
    v138 = v213 - 3;
    if ( v213 - 3 != &dword_FAFC38 )
    {
      v183 = (unsigned int *)(v213 - 1);
      __dmb(0xFu);
      do
        v184 = __ldrex(v183);
      while ( __strex(v184 - 1, v183) );
      __dmb(0xFu);
      if ( v184 <= 0 )
        operator delete(v138);
    }
  }
  v185 = (int *)*((_DWORD *)this + 19);
  sub_3AC20C(&v213, "gui.back", &v209);
  v41 = operator new(0xBCu);
  Touch::HeaderButton::HeaderButton(v41, 3, v185, &v213, 0, 0);
  v42 = v213 - 3;
  if ( v213 - 3 != &dword_FAFC38 )
  {
    v151 = (unsigned int *)(v213 - 1);
    __dmb(0xFu);
    do
      v152 = __ldrex(v151);
    while ( __strex(v152 - 1, v151) );
    __dmb(0xFu);
    if ( v152 <= 0 )
      operator delete(v42);
  }
  v43 = *((_DWORD *)this + 66);
  *((_DWORD *)this + 66) = v41;
  if ( v43 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v43 + 4))(v43);
  v186 = *((_DWORD *)this + 19);
  sub_3AC20C(&v213, "createWorldScreen.levelName", &v209);
  v44 = operator new(0x90u);
  Label::Label(v44, v186, &v213, &Color::WHITE, 0, 0, 0, 1);
  v45 = v213 - 3;
  if ( v213 - 3 != &dword_FAFC38 )
  {
    v149 = (unsigned int *)(v213 - 1);
    __dmb(0xFu);
    do
      v150 = __ldrex(v149);
    while ( __strex(v150 - 1, v149) );
    __dmb(0xFu);
    if ( v150 <= 0 )
      operator delete(v45);
  }
  v46 = *((_DWORD *)this + 74);
  *((_DWORD *)this + 74) = v44;
  if ( v46 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v46 + 4))(v46);
  v187 = *((_DWORD *)this + 19);
  sub_3AC20C(&v213, "createWorldScreen.levelSeed", &v209);
  v47 = operator new(0x90u);
  Label::Label(v47, v187, &v213, &Color::WHITE, 0, 0, 0, 1);
  v48 = v213 - 3;
  if ( v213 - 3 != &dword_FAFC38 )
  {
    v147 = (unsigned int *)(v213 - 1);
    __dmb(0xFu);
    do
      v148 = __ldrex(v147);
    while ( __strex(v148 - 1, v147) );
    __dmb(0xFu);
    if ( v148 <= 0 )
      operator delete(v48);
  }
  v49 = *((_DWORD *)this + 75);
  *((_DWORD *)this + 75) = v47;
  if ( v49 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v49 + 4))(v49);
  v192 = *((_DWORD *)this + 19);
  Description = CreateWorldScreen::_getDescription(this);
  v188 = *((_DWORD *)this + 16) / 2;
  v196 = Description;
  v51 = operator new(0x90u);
  Label::Label(v51, v192, v196, &Color::WHITE, 0, 0, v188, 1);
  v52 = *((_DWORD *)this + 76);
  *((_DWORD *)this + 76) = v51;
  if ( v52 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v52 + 4))(v52);
  v53 = "createWorldScreen.progress.local";
  if ( *((_DWORD *)this + 96) != 1 )
    v53 = "createWorldScreen.progress.realms";
  sub_3AC20C(&v204, v53, &v213);
  v193 = *((_DWORD *)this + 19);
  v54 = operator new(0x90u);
  Label::Label(v54, v193, &v204, &Color::WHITE, 0, 0, 0, 1);
  v55 = *((_DWORD *)this + 77);
  *((_DWORD *)this + 77) = v54;
  if ( v55 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v55 + 4))(v55);
  v56 = *((_DWORD *)this + 19);
  sub_3AC20C(&v213, "createWorldScreen.gameMode", &v209);
  v57 = operator new(0x90u);
  Label::Label(v57, v56, &v213, &Color::WHITE, 0, 0, 0, 1);
  v58 = v213 - 3;
  if ( v213 - 3 != &dword_FAFC38 )
  {
    v145 = (unsigned int *)(v213 - 1);
    __dmb(0xFu);
    do
      v146 = __ldrex(v145);
    while ( __strex(v146 - 1, v145) );
    __dmb(0xFu);
    if ( v146 <= 0 )
      operator delete(v58);
  }
  v59 = *((_DWORD *)this + 78);
  *((_DWORD *)this + 78) = v57;
  if ( v59 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v59 + 4))(v59);
  v60 = *((_DWORD *)this + 19);
  sub_3AC20C(&v213, "createWorldScreen.worldType", &v209);
  v61 = operator new(0x90u);
  Label::Label(v61, v60, &v213, &Color::WHITE, 0, 0, 0, 1);
  v62 = v213 - 3;
  if ( v213 - 3 != &dword_FAFC38 )
  {
    v159 = (unsigned int *)(v213 - 1);
    __dmb(0xFu);
    do
      v160 = __ldrex(v159);
    while ( __strex(v160 - 1, v159) );
    __dmb(0xFu);
    if ( v160 <= 0 )
      operator delete(v62);
  }
  v63 = *((_DWORD *)this + 79);
  *((_DWORD *)this + 79) = v61;
  if ( v63 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v63 + 4))(v63);
  v64 = *(_DWORD *)(*((_DWORD *)this + 19) + 308);
  sub_3AC20C(&v213, "gui/spritesheet.png", v200);
  NinePatchFactory::NinePatchFactory(&v209, v64, (const void **)&v213);
  v65 = v213 - 3;
  if ( v213 - 3 != &dword_FAFC38 )
  {
    v157 = (unsigned int *)(v213 - 1);
    __dmb(0xFu);
    do
      v158 = __ldrex(v157);
    while ( __strex(v158 - 1, v157) );
    __dmb(0xFu);
    if ( v158 <= 0 )
      operator delete(v65);
  }
  v213 = &dword_20 + 2;
  v214 = 43;
  v215 = 14;
  v216 = 14;
  v66 = NinePatchFactory::createSymmetrical(&v209, (int *)&v213, 3, 3, 1107296256, 1107296256);
  v67 = *((_DWORD *)this + 81);
  *((_DWORD *)this + 81) = v66;
  if ( v67 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v67 + 4))(v67);
  v68 = (BlankButton *)operator new(0xA8u);
  BlankButton::BlankButton(v68, 9);
  v69 = *((_DWORD *)this + 69);
  *((_DWORD *)this + 69) = v68;
  if ( v69 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v69 + 4))(v69);
  v213 = (_DWORD *)byte_8;
  v215 = 8;
  v216 = 8;
  v214 = 32;
  v70 = NinePatchFactory::createSymmetrical(&v209, (int *)&v213, 2, 2, 1108869120, 1104150528);
  v71 = *((_DWORD *)this + 82);
  *((_DWORD *)this + 82) = v70;
  if ( v71 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v71 + 4))(v71);
  v213 = 0;
  v214 = 32;
  v215 = 8;
  v216 = 7;
  v72 = NinePatchFactory::createSymmetrical(&v209, (int *)&v213, 2, 2, 1108869120, 1104150528);
  v73 = *((_DWORD *)this + 83);
  *((_DWORD *)this + 83) = v72;
  if ( v73 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v73 + 4))(v73);
    v198 = *((_DWORD *)this + 83);
  }
  else
  {
    v198 = v72;
  }
  v74 = *((_DWORD *)this + 82);
  sub_3AC20C(&v213, "createWorldScreen.gameMode.survival", v201);
  v75 = (int *)operator new(0xF4u);
  ImageButton::ImageButton(v75, 5, &v213);
  v199 = (char **)((char *)this + 228);
  v75[59] = v74;
  v75[60] = v198;
  v75[58] = (int)this + 252;
  *v75 = (int)&off_42FB50;
  v76 = v213 - 3;
  if ( v213 - 3 != &dword_FAFC38 )
  {
    v139 = (unsigned int *)(v213 - 1);
    __dmb(0xFu);
    do
      v140 = __ldrex(v139);
    while ( __strex(v140 - 1, v139) );
    __dmb(0xFu);
    if ( v140 <= 0 )
      operator delete(v76);
  }
  v77 = (int **)*((_DWORD *)this + 58);
  v78 = (int **)*((_DWORD *)this + 59);
  v213 = v75;
  if ( v77 == v78 )
  {
    std::vector<std::unique_ptr<ImageButton>>::_M_emplace_back_aux<std::unique_ptr<ImageButton>>(v199, (int *)&v213);
    v79 = v213;
  }
  else
  {
    if ( v77 )
    {
      v213 = 0;
      *v77 = v75;
      v79 = v213;
    }
    else
    {
      v79 = v75;
    }
    *((_DWORD *)this + 58) = v77 + 1;
  }
  if ( v79 )
    (*(void (__fastcall **)(int *))(*v79 + 4))(v79);
  v80 = *((_DWORD *)this + 83);
  v189 = *((_DWORD *)this + 82);
  sub_3AC20C(&v213, "createWorldScreen.gameMode.creative", v201);
  v81 = (int *)operator new(0xF4u);
  ImageButton::ImageButton(v81, 4, &v213);
  v81[58] = (int)this + 252;
  v81[60] = v80;
  v81[59] = v189;
  *v81 = (int)&off_42FB50;
  v82 = v213 - 3;
  if ( v213 - 3 != &dword_FAFC38 )
  {
    v153 = (unsigned int *)(v213 - 1);
    __dmb(0xFu);
    do
      v154 = __ldrex(v153);
    while ( __strex(v154 - 1, v153) );
    __dmb(0xFu);
    if ( v154 <= 0 )
      operator delete(v82);
  }
  v83 = (int **)*((_DWORD *)this + 58);
  v84 = (int **)*((_DWORD *)this + 59);
  v213 = v81;
  if ( v83 == v84 )
  {
    std::vector<std::unique_ptr<ImageButton>>::_M_emplace_back_aux<std::unique_ptr<ImageButton>>(v199, (int *)&v213);
    v85 = v213;
  }
  else
  {
    if ( v83 )
    {
      v213 = 0;
      *v83 = v81;
      v85 = v213;
    }
    else
    {
      v85 = v81;
    }
    *((_DWORD *)this + 58) = v83 + 1;
  }
  if ( v85 )
    (*(void (__fastcall **)(int *))(*v85 + 4))(v85);
  v86 = *((_DWORD *)this + 83);
  v87 = (char *)this + 256;
  v190 = *((_DWORD *)this + 82);
  sub_3AC20C(&v213, "generator.old", v201);
  v88 = (int *)operator new(0xF4u);
  ImageButton::ImageButton(v88, 4, &v213);
  v88[60] = v86;
  v88[58] = (int)this + 256;
  v88[59] = v190;
  *v88 = (int)&off_42FB50;
  v89 = v213 - 3;
  if ( v213 - 3 != &dword_FAFC38 )
  {
    v143 = (unsigned int *)(v213 - 1);
    __dmb(0xFu);
    do
      v144 = __ldrex(v143);
    while ( __strex(v144 - 1, v143) );
    __dmb(0xFu);
    if ( v144 <= 0 )
      operator delete(v89);
  }
  v90 = (int **)*((_DWORD *)this + 61);
  v91 = (int **)*((_DWORD *)this + 62);
  v213 = v88;
  if ( v90 == v91 )
  {
    std::vector<std::unique_ptr<ImageButton>>::_M_emplace_back_aux<std::unique_ptr<ImageButton>>(
      (char **)this + 60,
      (int *)&v213);
    v92 = v213;
  }
  else
  {
    if ( v90 )
    {
      v213 = 0;
      *v90 = v88;
      v92 = v213;
    }
    else
    {
      v92 = v88;
    }
    *((_DWORD *)this + 61) = v90 + 1;
  }
  if ( v92 )
    (*(void (__fastcall **)(int *))(*v92 + 4))(v92);
  v93 = *((_DWORD *)this + 83);
  v191 = *((_DWORD *)this + 82);
  sub_3AC20C(&v213, "generator.infinite", v201);
  v94 = (int *)operator new(0xF4u);
  ImageButton::ImageButton(v94, 4, &v213);
  v94[58] = (int)v87;
  v94[60] = v93;
  v94[59] = v191;
  *v94 = (int)&off_42FB50;
  v95 = v213 - 3;
  if ( v213 - 3 != &dword_FAFC38 )
  {
    v155 = (unsigned int *)(v213 - 1);
    __dmb(0xFu);
    do
      v156 = __ldrex(v155);
    while ( __strex(v156 - 1, v155) );
    __dmb(0xFu);
    if ( v156 <= 0 )
      operator delete(v95);
  }
  v96 = (int **)*((_DWORD *)this + 61);
  v97 = (int **)*((_DWORD *)this + 62);
  v213 = v94;
  if ( v96 == v97 )
  {
    std::vector<std::unique_ptr<ImageButton>>::_M_emplace_back_aux<std::unique_ptr<ImageButton>>(
      (char **)this + 60,
      (int *)&v213);
    v98 = v213;
  }
  else
  {
    if ( v96 )
    {
      v213 = 0;
      *v96 = v94;
      v98 = v213;
    }
    else
    {
      v98 = v94;
    }
    *((_DWORD *)this + 61) = v96 + 1;
  }
  if ( v98 )
    (*(void (__fastcall **)(int *))(*v98 + 4))(v98);
  v99 = *((_DWORD *)this + 82);
  v100 = *((_DWORD *)this + 83);
  sub_3AC20C(&v213, "generator.flat", v201);
  v101 = (int *)operator new(0xF4u);
  ImageButton::ImageButton(v101, 4, &v213);
  v101[59] = v99;
  v101[58] = (int)v87;
  v101[60] = v100;
  *v101 = (int)&off_42FB50;
  v102 = v213 - 3;
  if ( v213 - 3 != &dword_FAFC38 )
  {
    v141 = (unsigned int *)(v213 - 1);
    __dmb(0xFu);
    do
      v142 = __ldrex(v141);
    while ( __strex(v142 - 1, v141) );
    __dmb(0xFu);
    if ( v142 <= 0 )
      operator delete(v102);
  }
  v103 = (int **)*((_DWORD *)this + 61);
  v104 = (int **)*((_DWORD *)this + 62);
  v213 = v101;
  if ( v103 == v104 )
  {
    std::vector<std::unique_ptr<ImageButton>>::_M_emplace_back_aux<std::unique_ptr<ImageButton>>(
      (char **)this + 60,
      (int *)&v213);
    v105 = v213;
  }
  else
  {
    if ( v103 )
    {
      v213 = 0;
      *v103 = v101;
      v105 = v213;
    }
    else
    {
      v105 = v101;
    }
    *((_DWORD *)this + 61) = v103 + 1;
  }
  if ( v105 )
    (*(void (__fastcall **)(int *))(*v105 + 4))(v105);
  v106 = (int **)*((_DWORD *)this + 24);
  v107 = (int **)*((_DWORD *)this + 25);
  v108 = (int *)*((_DWORD *)this + 72);
  v213 = v108;
  if ( v106 == v107 )
  {
    std::vector<TextBox *>::_M_emplace_back_aux<TextBox *>((void **)this + 23, (int *)&v213);
    v109 = (int **)*((_DWORD *)this + 24);
    v107 = (int **)*((_DWORD *)this + 25);
  }
  else
  {
    if ( v106 )
    {
      *v106 = v108;
      v106 = (int **)*((_DWORD *)this + 24);
      v107 = (int **)*((_DWORD *)this + 25);
    }
    v109 = v106 + 1;
    *((_DWORD *)this + 24) = v109;
  }
  v110 = (int *)*((_DWORD *)this + 73);
  v213 = v110;
  if ( v107 == v109 )
  {
    std::vector<TextBox *>::_M_emplace_back_aux<TextBox *>((void **)this + 23, (int *)&v213);
  }
  else
  {
    if ( v109 )
    {
      *v109 = v110;
      v109 = (int **)*((_DWORD *)this + 24);
    }
    *((_DWORD *)this + 24) = v109 + 1;
  }
  if ( MinecraftClient::useController(*((MinecraftClient **)this + 19)) )
    *((_DWORD *)this + 36) = -1;
  v111 = (void *)(v210 - 12);
  if ( (int *)(v210 - 12) != &dword_FAFC38 )
  {
    v175 = (unsigned int *)(v210 - 4);
    __dmb(0xFu);
    do
      v176 = __ldrex(v175);
    while ( __strex(v176 - 1, v175) );
    __dmb(0xFu);
    if ( v176 <= 0 )
      operator delete(v111);
  }
  v112 = v204 - 12;
  if ( v204 - 12 != (char *)&dword_FAFC38 )
  {
    v173 = (unsigned int *)(v204 - 4);
    __dmb(0xFu);
    do
      v174 = __ldrex(v173);
    while ( __strex(v174 - 1, v173) );
    __dmb(0xFu);
    if ( v174 <= 0 )
      operator delete(v112);
  }
  v113 = (void *)(v203 - 12);
  if ( (int *)(v203 - 12) != &dword_FAFC38 )
  {
    v171 = (unsigned int *)(v203 - 4);
    __dmb(0xFu);
    do
      v172 = __ldrex(v171);
    while ( __strex(v172 - 1, v171) );
    __dmb(0xFu);
    if ( v172 <= 0 )
      operator delete(v113);
  }
  v114 = (void *)(v202 - 12);
  if ( (int *)(v202 - 12) != &dword_FAFC38 )
  {
    v169 = (unsigned int *)(v202 - 4);
    __dmb(0xFu);
    do
      v170 = __ldrex(v169);
    while ( __strex(v170 - 1, v169) );
    __dmb(0xFu);
    if ( v170 <= 0 )
      operator delete(v114);
  }
}


// ===== _ZN17CreateWorldScreen12_getGameModeEv @ 0x283378 =====
int __fastcall CreateWorldScreen::_getGameMode(CreateWorldScreen *this)
{
  int GameType; // r4
  void *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  _DWORD v7[13]; // [sp+8h] [bp-74h] BYREF
  _BYTE v8[64]; // [sp+3Ch] [bp-40h] BYREF

  if ( CreateWorldScreen::isEditMode(this) )
  {
    CreateWorldScreen::_getWorldData((CreateWorldScreen *)v7, (int)this);
    GameType = LevelData::getGameType((LevelData *)v7);
    CompoundTag::~CompoundTag((CompoundTag *)v8);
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
  else if ( CreateWorldScreen::isAdvanced(this) && *((_DWORD *)this + 56) == 2 )
  {
    return 1;
  }
  else
  {
    return *((_DWORD *)this + 55);
  }
  return GameType;
}


// ===== _ZN17CreateWorldScreen14setupPositionsEv @ 0x2833fc =====
void __fastcall CreateWorldScreen::setupPositions(CreateWorldScreen *this)
{
  int v1; // r3
  int v2; // r7
  int v4; // r6
  int v5; // kr00_4
  _DWORD *v6; // r2
  _DWORD *v7; // r0
  _DWORD *v8; // r1
  int v9; // r0
  int v10; // r3
  _DWORD *v11; // r3
  int v12; // r0
  int v13; // r1
  int v14; // r5
  int v15; // lr
  int v16; // r12
  int *v17; // r1
  int v18; // r8
  int v19; // r6
  int v20; // r7
  int v21; // r2
  int v22; // r1
  int v23; // kr04_4
  int v24; // r9
  int isAdvanced; // r0
  int *v26; // r2
  int v27; // r5
  int v28; // r8
  int v29; // r2
  int v30; // r3
  int v31; // r3
  int v32; // r0
  _DWORD *v33; // r3
  void (__fastcall *v34)(_DWORD *, int); // r2
  int v35; // r0
  int *v36; // r5
  int *v37; // r7
  int v38; // r6
  int v39; // t1
  int v40; // r0
  bool v41; // r3
  _DWORD *v42; // r5
  int v43; // lr
  int v44; // r2
  _DWORD *v45; // r6
  _DWORD *v46; // r3
  int v47; // r7
  _DWORD *v48; // r0
  int v49; // r12
  _DWORD *v50; // r1
  int v51; // r2
  int v52; // r8
  int v53; // lr
  int v54; // r2
  _DWORD *v55; // r6
  _DWORD *v56; // t1
  int *v57; // r3
  int v58; // r2
  int v59; // r7
  int v60; // r5
  int v61; // r1
  void (__fastcall *v62)(int *, int); // r5
  _DWORD *v63; // r3
  int v64; // r12
  int v65; // r5
  int v66; // r8
  int v67; // r1
  int v68; // r2
  int v69; // r7
  int v70; // r0
  int v71; // r6
  int v72; // r10
  int v73; // s11
  int v74; // lr
  int v75; // r0
  int v76; // r5
  int v77; // r7
  int v78; // r2
  int v79; // r1
  int v80; // lr
  int v81; // r10
  _DWORD *v82; // r6
  float v83; // s13
  int v84; // r8
  int v85; // r7
  int v86; // s11
  int *v87; // r3
  int *v88; // r1
  int v89; // r2
  int *v90; // r3
  int v91; // r2
  int v92; // r3
  void **v93; // r5
  int *v94; // r2
  int *v95; // r1
  int *v96; // r2
  int *v97; // r1
  int *v98; // r3
  int *v99; // r1
  int v100; // r2
  int *v101; // r3
  int *v102; // r1
  int *v103; // r1
  int *v104; // r3
  int *v105; // r0
  int v106; // r2
  int *v107; // r3
  int v108; // r2
  int *v109; // r1
  int *v110; // r3
  int v111; // r2
  int *v112; // r0
  int *v113; // r3
  int *v114; // r1
  int v115; // r2
  int *v116; // r3
  int v117; // r2
  int v118; // r3
  int *v119; // r2
  int *v120; // r1
  int *v121; // r2
  int *v122; // r1
  int *v123; // r1
  int *v124; // r3
  int *v125; // r0
  int v126; // r2
  int *v127; // r3
  int *v128; // r1
  int v129; // r2
  int v130; // r5
  char v131; // r0
  int *v132; // r3
  int v133; // r2
  int *v134; // r1
  int *v135; // r3
  int *v136; // r2
  int v137; // r0
  int *v138; // r3
  int v139; // r0
  int *v140; // r3
  int v141; // r1
  int *v142; // r1
  int *v143; // r3
  int *v144; // r2
  int v145; // r0
  int *v146; // r3
  int v147; // r0
  int *v148; // r3
  int v149; // r1
  int v150; // r2
  int *v151; // r3
  int *v152; // r1
  int *v153; // r3
  int *v154; // r1
  int v155; // r2
  void **v156; // [sp+4h] [bp-10h]
  int v157[2]; // [sp+Ch] [bp-8h] BYREF

  v1 = *((_DWORD *)this + 16);
  v2 = *((_DWORD *)this + 20);
  v4 = *((_DWORD *)this + 29);
  v5 = *((_DWORD *)this + 17);
  v6 = (_DWORD *)*((_DWORD *)this + 67);
  v7 = (_DWORD *)*((_DWORD *)this + 65);
  v8 = (_DWORD *)*((_DWORD *)this + 70);
  *((_DWORD *)this + 21) = v2;
  *((_DWORD *)this + 30) = v4;
  v6[19] = v1;
  v6[20] = 26;
  v6[17] = 0;
  v6[18] = 0;
  v7[18] = v5 / 2 + 46;
  v7[17] = v1 / 2;
  v7[19] = (int)(float)((float)v1 * 0.43478);
  if ( v8 )
  {
    v9 = *(_DWORD *)(*((_DWORD *)this + 68) + 76);
    v10 = v1 - v8[19] - 8;
    v8[18] = 4;
    v8[17] = v10 - v9;
  }
  v11 = (_DWORD *)*((_DWORD *)this + 72);
  v12 = *((_DWORD *)this + 73);
  v13 = *((_DWORD *)this + 74);
  v14 = *((_DWORD *)this + 78);
  *(_DWORD *)(v13 + 68) = 11;
  *(_DWORD *)(v12 + 76) = 100;
  v11[19] = 100;
  v11[17] = 10;
  *(_DWORD *)(v13 + 72) = 41;
  v11[18] = 51;
  *(_DWORD *)(v14 + 68) = 11;
  if ( CreateWorldScreen::isAdvanced(this) )
    v15 = *((_DWORD *)this + 17) / 2 + 34;
  else
    v15 = *((_DWORD *)this + 17) / 2 - 2;
  v16 = *((_DWORD *)this + 17) / 2 - 2;
  v17 = (int *)*((_DWORD *)this + 57);
  v18 = *(_DWORD *)(*((_DWORD *)this + 74) + 68);
  v19 = *v17;
  v20 = v17[1];
  v21 = *((_DWORD *)this + 79);
  v22 = *((_DWORD *)this + 78);
  v23 = *(_DWORD *)(*((_DWORD *)this + 65) + 68) - 20;
  *(_DWORD *)(v14 + 72) = v15;
  *(_DWORD *)(v21 + 72) = v16;
  *(_DWORD *)(v21 + 68) = v18;
  *(_DWORD *)(v20 + 76) = v23 / 2;
  *(_DWORD *)(v19 + 76) = v23 / 2;
  v24 = *(_DWORD *)(v22 + 72);
  isAdvanced = CreateWorldScreen::isAdvanced(this);
  v26 = (int *)*((_DWORD *)this + 57);
  v27 = *v26;
  v28 = v26[1];
  v29 = *(_DWORD *)(*((_DWORD *)this + 78) + 68) - 1;
  if ( isAdvanced )
    v30 = 16;
  else
    v30 = 12;
  v31 = v30 + v24;
  *(_DWORD *)(v20 + 72) = v31;
  *(_DWORD *)(v19 + 72) = v31;
  *(_DWORD *)(v27 + 68) = v29;
  v32 = CreateWorldScreen::isAdvanced(this);
  v33 = (_DWORD *)**((_DWORD **)this + 57);
  v34 = *(void (__fastcall **)(_DWORD *, int))(*v33 + 112);
  if ( v32 )
    v35 = 20;
  else
    v35 = 26;
  *(_DWORD *)(v28 + 80) = v35;
  *(_DWORD *)(v27 + 80) = v35;
  v34(v33, (v33[20] - 8) / 2);
  (*(void (__fastcall **)(_DWORD, int))(**(_DWORD **)(*((_DWORD *)this + 57) + 4) + 112))(
    *(_DWORD *)(*((_DWORD *)this + 57) + 4),
    (*(_DWORD *)(**((_DWORD **)this + 57) + 80) - 8) / 2);
  v36 = (int *)*((_DWORD *)this + 57);
  v37 = (int *)*((_DWORD *)this + 58);
  for ( *(_DWORD *)(v36[1] + 68) = *(_DWORD *)(*v36 + 76) + *(_DWORD *)(*v36 + 68) + 2;
        v36 != v37;
        *(_BYTE *)(v38 + 64) = v41 )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)*v36 + 112))(*v36, (*(_DWORD *)(*v36 + 80) - 8) / 2);
    v39 = *v36++;
    v38 = v39;
    v40 = CreateWorldScreen::isAdvanced(this);
    v41 = 1;
    if ( v40 )
      v41 = *((_DWORD *)this + 56) != 2;
  }
  *((_DWORD *)this + 63) = *(_DWORD *)(*((_DWORD *)this + 57) + 4 * CreateWorldScreen::_getGameMode(this));
  if ( CreateWorldScreen::isAdvanced(this) )
  {
    v42 = (_DWORD *)*((_DWORD *)this + 60);
    v43 = *((_DWORD *)this + 79);
    v44 = **((_DWORD **)this + 57);
    v45 = (_DWORD *)*v42;
    v46 = (_DWORD *)v42[1];
    v47 = *(_DWORD *)(v44 + 80);
    v48 = (_DWORD *)v42[2];
    v49 = *(_DWORD *)(v43 + 68) + 1;
    v50 = (_DWORD *)*((_DWORD *)this + 69);
    v51 = *(_DWORD *)(v44 + 76) + 5;
    v52 = *(_DWORD *)(v43 + 72);
    v53 = v51 + v49 + 5;
    v50[20] = v47;
    v48[20] = v47;
    v46[20] = v47;
    v45[20] = v47;
    v50[19] = v51;
    v48[19] = v51;
    v46[19] = v51;
    v45[19] = v51;
    v54 = v46[19];
    v50[18] = v52 + 12;
    v48[18] = v52 + 12;
    v46[18] = v52 + 12;
    v45[17] = v49;
    v45[18] = v52 + 12;
    v55 = (_DWORD *)*((_DWORD *)this + 61);
    v46[17] = v53;
    v48[17] = v54 + v53 + 5;
    v50[17] = v46[17];
    if ( v42 != v55 )
    {
      do
      {
        v56 = (_DWORD *)*v42++;
        (*(void (__fastcall **)(_DWORD *, int))(*v56 + 112))(v56, (v56[20] - 8) / 2);
      }
      while ( v55 != v42 );
      v42 = (_DWORD *)*((_DWORD *)this + 60);
    }
    *((_DWORD *)this + 64) = v42[*((_DWORD *)this + 56)];
  }
  v57 = (int *)*((_DWORD *)this + 76);
  v58 = *((_DWORD *)this + 16);
  v59 = *v57;
  v60 = v57[19] / 2;
  v57[18] = *((_DWORD *)this + 17) / 2 - 2;
  v61 = v58 / 2 + v58 / 2 / 2 - v60;
  v62 = *(void (__fastcall **)(int *, int))(v59 + 96);
  v61 -= 3;
  v57[17] = v61;
  v62(v57, v58 - v61 - 4);
  NinePatchLayer::setSize(
    *((float **)this + 82),
    (float)*(int *)(**((_DWORD **)this + 57) + 76),
    (float)*(int *)(**((_DWORD **)this + 57) + 80));
  NinePatchLayer::setSize(
    *((float **)this + 83),
    (float)*(int *)(**((_DWORD **)this + 57) + 76),
    (float)*(int *)(**((_DWORD **)this + 57) + 80));
  if ( CreateWorldScreen::isEditMode(this) )
  {
    v63 = (_DWORD *)*((_DWORD *)this + 71);
    v64 = *((_DWORD *)this + 74);
    v65 = *(_DWORD *)(v64 + 68);
    v66 = *((_DWORD *)this + 65);
    v67 = *(_DWORD *)(v66 + 72);
    v68 = *((_DWORD *)this + 80);
    v69 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 57) + 4) + 68)
        + *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 57) + 4) + 76);
    v70 = v63[19];
    v63[18] = v67;
    v63[17] = v69 - v70;
    *(_DWORD *)(v68 + 72) = v67 + 6;
    *(_DWORD *)(v68 + 68) = v65;
  }
  else
  {
    v130 = *((_DWORD *)this + 73);
    v131 = CreateWorldScreen::isAdvanced(this);
    GuiElement::setActiveAndVisibility(v130, v131);
    v64 = *((_DWORD *)this + 74);
    v66 = *((_DWORD *)this + 65);
  }
  v71 = *(_DWORD *)(v64 + 72);
  v72 = *((_DWORD *)this + 76);
  v73 = *((_DWORD *)this + 16);
  v74 = *((_DWORD *)this + 75);
  v75 = *((_DWORD *)this + 81);
  v76 = *((_DWORD *)this + 73);
  v156 = (void **)((char *)this + 80);
  v77 = *(_DWORD *)(v75 + 80);
  v78 = v73 / 2;
  v79 = *(_DWORD *)(v66 + 72);
  *(_DWORD *)(v74 + 68) = v73 / 2 + 5;
  *(_DWORD *)(v76 + 68) = v73 / 2 + 4;
  *(_DWORD *)(v74 + 72) = v71;
  v80 = *(_DWORD *)(v72 + 72);
  v81 = v71 + 10;
  v82 = (_DWORD *)*((_DWORD *)this + 77);
  v83 = (float)v73;
  v84 = *(_DWORD *)(v66 + 80);
  *(_DWORD *)(v76 + 72) = v81;
  v82[18] = v80 - 5 + v77 / 2;
  v85 = *(_DWORD *)(v64 + 72) - 5;
  v86 = *(_DWORD *)(v64 + 72);
  v82[17] = v78 - v82[19] / 2;
  *(_DWORD *)(v75 + 68) = 5;
  *(_DWORD *)(v75 + 72) = v85;
  NinePatchLayer::setSize((float *)v75, v83 - 10.0, (float)((float)(v84 + v79) - (float)v86) + 10.0);
  v87 = (int *)*((_DWORD *)this + 21);
  v88 = (int *)*((_DWORD *)this + 22);
  v89 = *((_DWORD *)this + 67);
  v157[0] = v89;
  if ( v87 == v88 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>(v156, v157);
    v90 = (int *)*((_DWORD *)this + 21);
    v88 = (int *)*((_DWORD *)this + 22);
  }
  else
  {
    if ( v87 )
    {
      *v87 = v89;
      v87 = (int *)*((_DWORD *)this + 21);
      v88 = (int *)*((_DWORD *)this + 22);
    }
    v90 = v87 + 1;
    *((_DWORD *)this + 21) = v90;
  }
  v91 = *((_DWORD *)this + 65);
  v157[0] = v91;
  if ( v90 == v88 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>(v156, v157);
  }
  else
  {
    if ( v90 )
    {
      *v90 = v91;
      v90 = (int *)*((_DWORD *)this + 21);
    }
    *((_DWORD *)this + 21) = v90 + 1;
  }
  v92 = *((_DWORD *)this + 71);
  v93 = (void **)((char *)this + 116);
  if ( v92 )
  {
    v94 = (int *)*((_DWORD *)this + 21);
    v95 = (int *)*((_DWORD *)this + 22);
    v157[0] = *((_DWORD *)this + 71);
    if ( v94 == v95 )
    {
      std::vector<Button *>::_M_emplace_back_aux<Button *>(v156, v157);
      v92 = *((_DWORD *)this + 71);
    }
    else
    {
      if ( v94 )
      {
        *v94 = v92;
        v94 = (int *)*((_DWORD *)this + 21);
        v92 = *((_DWORD *)this + 71);
      }
      *((_DWORD *)this + 21) = v94 + 1;
    }
    v96 = (int *)*((_DWORD *)this + 30);
    v93 = (void **)((char *)this + 116);
    v97 = (int *)*((_DWORD *)this + 31);
    v157[0] = v92;
    if ( v96 == v97 )
    {
      std::vector<GuiElement *>::_M_emplace_back_aux<GuiElement *>((void **)this + 29, v157);
    }
    else
    {
      if ( v96 )
      {
        *v96 = v92;
        v96 = (int *)*((_DWORD *)this + 30);
      }
      *((_DWORD *)this + 30) = v96 + 1;
    }
  }
  if ( MinecraftClient::useController(*((MinecraftClient **)this + 19)) )
    goto LABEL_40;
  v132 = (int *)*((_DWORD *)this + 21);
  v99 = (int *)*((_DWORD *)this + 22);
  v133 = *((_DWORD *)this + 66);
  v157[0] = v133;
  if ( v132 == v99 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>(v156, v157);
LABEL_40:
    v98 = (int *)*((_DWORD *)this + 21);
    v99 = (int *)*((_DWORD *)this + 22);
    goto LABEL_41;
  }
  if ( v132 )
  {
    *v132 = v133;
    v132 = (int *)*((_DWORD *)this + 21);
    v99 = (int *)*((_DWORD *)this + 22);
  }
  v98 = v132 + 1;
  *((_DWORD *)this + 21) = v98;
LABEL_41:
  v100 = *((_DWORD *)this + 68);
  v157[0] = v100;
  if ( v98 == v99 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>(v156, v157);
    v100 = *((_DWORD *)this + 68);
  }
  else
  {
    if ( v98 )
    {
      *v98 = v100;
      v98 = (int *)*((_DWORD *)this + 21);
      v100 = *((_DWORD *)this + 68);
    }
    *((_DWORD *)this + 21) = v98 + 1;
  }
  v101 = (int *)*((_DWORD *)this + 30);
  v102 = (int *)*((_DWORD *)this + 31);
  v157[0] = v100;
  if ( v101 == v102 )
  {
    std::vector<GuiElement *>::_M_emplace_back_aux<GuiElement *>(v93, v157);
  }
  else
  {
    if ( v101 )
    {
      *v101 = v100;
      v101 = (int *)*((_DWORD *)this + 30);
    }
    *((_DWORD *)this + 30) = v101 + 1;
  }
  v103 = (int *)*((_DWORD *)this + 57);
  v104 = (int *)*((_DWORD *)this + 21);
  v105 = (int *)*((_DWORD *)this + 22);
  v106 = *v103;
  v157[0] = *v103;
  if ( v104 == v105 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>(v156, v157);
    v107 = (int *)*((_DWORD *)this + 21);
    v103 = (int *)*((_DWORD *)this + 57);
    v105 = (int *)*((_DWORD *)this + 22);
  }
  else
  {
    if ( v104 )
    {
      *v104 = v106;
      v104 = (int *)*((_DWORD *)this + 21);
      v103 = (int *)*((_DWORD *)this + 57);
      v105 = (int *)*((_DWORD *)this + 22);
    }
    v107 = v104 + 1;
    *((_DWORD *)this + 21) = v107;
  }
  v108 = v103[1];
  v157[0] = v108;
  if ( v107 == v105 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>(v156, v157);
  }
  else
  {
    if ( v107 )
    {
      *v107 = v108;
      v107 = (int *)*((_DWORD *)this + 21);
    }
    *((_DWORD *)this + 21) = v107 + 1;
  }
  if ( !MinecraftClient::useController(*((MinecraftClient **)this + 19)) )
  {
    v150 = *((_DWORD *)this + 66);
    goto LABEL_131;
  }
  v109 = (int *)*((_DWORD *)this + 31);
  v110 = (int *)*((_DWORD *)this + 30);
  if ( *((_DWORD *)this + 36) == -1 )
    *((_DWORD *)this + 36) = ((int)v110 - *((_DWORD *)this + 29)) >> 2;
  v111 = *((_DWORD *)this + 72);
  v157[0] = v111;
  if ( v109 == v110 )
  {
    std::vector<GuiElement *>::_M_emplace_back_aux<GuiElement *>(v93, v157);
  }
  else
  {
    if ( v110 )
    {
      *v110 = v111;
      v110 = (int *)*((_DWORD *)this + 30);
    }
    *((_DWORD *)this + 30) = v110 + 1;
  }
  if ( CreateWorldScreen::isAdvanced(this) )
  {
    v150 = *((_DWORD *)this + 73);
LABEL_131:
    v151 = (int *)*((_DWORD *)this + 30);
    v152 = (int *)*((_DWORD *)this + 31);
    v157[0] = v150;
    if ( v151 == v152 )
    {
      std::vector<GuiElement *>::_M_emplace_back_aux<GuiElement *>(v93, v157);
    }
    else
    {
      if ( v151 )
      {
        *v151 = v150;
        v151 = (int *)*((_DWORD *)this + 30);
      }
      *((_DWORD *)this + 30) = v151 + 1;
    }
  }
  if ( CreateWorldScreen::isAdvanced(this) )
  {
    v134 = (int *)*((_DWORD *)this + 60);
    v135 = (int *)*((_DWORD *)this + 21);
    v136 = (int *)*((_DWORD *)this + 22);
    v137 = *v134;
    v157[0] = *v134;
    if ( v135 == v136 )
    {
      std::vector<Button *>::_M_emplace_back_aux<Button *>(v156, v157);
      v138 = (int *)*((_DWORD *)this + 21);
      v134 = (int *)*((_DWORD *)this + 60);
      v136 = (int *)*((_DWORD *)this + 22);
    }
    else
    {
      if ( v135 )
      {
        *v135 = v137;
        v135 = (int *)*((_DWORD *)this + 21);
        v134 = (int *)*((_DWORD *)this + 60);
        v136 = (int *)*((_DWORD *)this + 22);
      }
      v138 = v135 + 1;
      *((_DWORD *)this + 21) = v138;
    }
    v139 = v134[1];
    v157[0] = v139;
    if ( v138 == v136 )
    {
      std::vector<Button *>::_M_emplace_back_aux<Button *>(v156, v157);
      v140 = (int *)*((_DWORD *)this + 21);
      v134 = (int *)*((_DWORD *)this + 60);
      v136 = (int *)*((_DWORD *)this + 22);
    }
    else
    {
      if ( v138 )
      {
        *v138 = v139;
        v138 = (int *)*((_DWORD *)this + 21);
        v134 = (int *)*((_DWORD *)this + 60);
        v136 = (int *)*((_DWORD *)this + 22);
      }
      v140 = v138 + 1;
      *((_DWORD *)this + 21) = v140;
    }
    v141 = v134[2];
    v157[0] = v141;
    if ( v140 == v136 )
    {
      std::vector<Button *>::_M_emplace_back_aux<Button *>(v156, v157);
    }
    else
    {
      if ( v140 )
      {
        *v140 = v141;
        v140 = (int *)*((_DWORD *)this + 21);
      }
      *((_DWORD *)this + 21) = v140 + 1;
    }
    if ( *((_BYTE *)this + 464) )
    {
      v153 = (int *)*((_DWORD *)this + 21);
      v154 = (int *)*((_DWORD *)this + 22);
      v155 = *((_DWORD *)this + 69);
      v157[0] = v155;
      if ( v153 == v154 )
      {
        std::vector<Button *>::_M_emplace_back_aux<Button *>(v156, v157);
      }
      else
      {
        if ( v153 )
        {
          *v153 = v155;
          v153 = (int *)*((_DWORD *)this + 21);
        }
        *((_DWORD *)this + 21) = v153 + 1;
      }
    }
    v142 = (int *)*((_DWORD *)this + 60);
    v143 = (int *)*((_DWORD *)this + 30);
    v144 = (int *)*((_DWORD *)this + 31);
    v145 = *v142;
    v157[0] = *v142;
    if ( v143 == v144 )
    {
      std::vector<GuiElement *>::_M_emplace_back_aux<GuiElement *>(v93, v157);
      v146 = (int *)*((_DWORD *)this + 30);
      v142 = (int *)*((_DWORD *)this + 60);
      v144 = (int *)*((_DWORD *)this + 31);
    }
    else
    {
      if ( v143 )
      {
        *v143 = v145;
        v143 = (int *)*((_DWORD *)this + 30);
        v142 = (int *)*((_DWORD *)this + 60);
        v144 = (int *)*((_DWORD *)this + 31);
      }
      v146 = v143 + 1;
      *((_DWORD *)this + 30) = v146;
    }
    v147 = v142[1];
    v157[0] = v147;
    if ( v146 == v144 )
    {
      std::vector<GuiElement *>::_M_emplace_back_aux<GuiElement *>(v93, v157);
      v148 = (int *)*((_DWORD *)this + 30);
      v142 = (int *)*((_DWORD *)this + 60);
      v144 = (int *)*((_DWORD *)this + 31);
    }
    else
    {
      if ( v146 )
      {
        *v146 = v147;
        v146 = (int *)*((_DWORD *)this + 30);
        v142 = (int *)*((_DWORD *)this + 60);
        v144 = (int *)*((_DWORD *)this + 31);
      }
      v148 = v146 + 1;
      *((_DWORD *)this + 30) = v148;
    }
    v149 = v142[2];
    v157[0] = v149;
    if ( v148 == v144 )
    {
      std::vector<GuiElement *>::_M_emplace_back_aux<GuiElement *>(v93, v157);
    }
    else
    {
      if ( v148 )
      {
        *v148 = v149;
        v148 = (int *)*((_DWORD *)this + 30);
      }
      *((_DWORD *)this + 30) = v148 + 1;
    }
  }
  if ( !MinecraftClient::useController(*((MinecraftClient **)this + 19)) )
  {
    v123 = (int *)*((_DWORD *)this + 57);
    v124 = (int *)*((_DWORD *)this + 30);
    v125 = (int *)*((_DWORD *)this + 31);
    v126 = *v123;
    v157[0] = *v123;
    if ( v124 == v125 )
    {
      std::vector<GuiElement *>::_M_emplace_back_aux<GuiElement *>(v93, v157);
      v116 = (int *)*((_DWORD *)this + 30);
      v123 = (int *)*((_DWORD *)this + 57);
      v125 = (int *)*((_DWORD *)this + 31);
    }
    else
    {
      if ( v124 )
      {
        *v124 = v126;
        v124 = (int *)*((_DWORD *)this + 30);
        v123 = (int *)*((_DWORD *)this + 57);
        v125 = (int *)*((_DWORD *)this + 31);
      }
      v116 = v124 + 1;
      *((_DWORD *)this + 30) = v116;
    }
    v117 = v123[1];
    v157[0] = v117;
    if ( v116 != v125 )
      goto LABEL_73;
LABEL_95:
    std::vector<GuiElement *>::_M_emplace_back_aux<GuiElement *>(v93, v157);
    goto LABEL_76;
  }
  if ( CreateWorldScreen::isAdvanced(this) && CreateWorldScreen::isFlat(this) )
    goto LABEL_76;
  v112 = (int *)*((_DWORD *)this + 57);
  v113 = (int *)*((_DWORD *)this + 30);
  v114 = (int *)*((_DWORD *)this + 31);
  v115 = *v112;
  v157[0] = *v112;
  if ( v113 == v114 )
  {
    std::vector<GuiElement *>::_M_emplace_back_aux<GuiElement *>(v93, v157);
    v116 = (int *)*((_DWORD *)this + 30);
    v112 = (int *)*((_DWORD *)this + 57);
    v114 = (int *)*((_DWORD *)this + 31);
  }
  else
  {
    if ( v113 )
    {
      *v113 = v115;
      v113 = (int *)*((_DWORD *)this + 30);
      v112 = (int *)*((_DWORD *)this + 57);
      v114 = (int *)*((_DWORD *)this + 31);
    }
    v116 = v113 + 1;
    *((_DWORD *)this + 30) = v116;
  }
  v117 = v112[1];
  v157[0] = v117;
  if ( v116 == v114 )
    goto LABEL_95;
LABEL_73:
  if ( v116 )
  {
    *v116 = v117;
    v116 = (int *)*((_DWORD *)this + 30);
  }
  *((_DWORD *)this + 30) = v116 + 1;
LABEL_76:
  if ( !CreateWorldScreen::isEditMode(this) )
  {
    v127 = (int *)*((_DWORD *)this + 30);
    v128 = (int *)*((_DWORD *)this + 31);
    v129 = *((_DWORD *)this + 65);
    v157[0] = v129;
    if ( v127 == v128 )
    {
      std::vector<GuiElement *>::_M_emplace_back_aux<GuiElement *>(v93, v157);
    }
    else
    {
      if ( v127 )
      {
        *v127 = v129;
        v127 = (int *)*((_DWORD *)this + 30);
      }
      *((_DWORD *)this + 30) = v127 + 1;
    }
  }
  v118 = *((_DWORD *)this + 70);
  if ( v118 )
  {
    v119 = (int *)*((_DWORD *)this + 21);
    v120 = (int *)*((_DWORD *)this + 22);
    v157[0] = *((_DWORD *)this + 70);
    if ( v119 == v120 )
    {
      std::vector<Button *>::_M_emplace_back_aux<Button *>(v156, v157);
      v118 = *((_DWORD *)this + 70);
    }
    else
    {
      if ( v119 )
      {
        *v119 = v118;
        v119 = (int *)*((_DWORD *)this + 21);
        v118 = *((_DWORD *)this + 70);
      }
      *((_DWORD *)this + 21) = v119 + 1;
    }
    v121 = (int *)*((_DWORD *)this + 30);
    v122 = (int *)*((_DWORD *)this + 31);
    v157[0] = v118;
    if ( v121 == v122 )
    {
      std::vector<GuiElement *>::_M_emplace_back_aux<GuiElement *>(v93, v157);
    }
    else
    {
      if ( v121 )
      {
        *v121 = v118;
        v121 = (int *)*((_DWORD *)this + 30);
      }
      *((_DWORD *)this + 30) = v121 + 1;
    }
  }
  if ( *((_BYTE *)this + 464) )
    *(_BYTE *)(*(_DWORD *)(*((_DWORD *)this + 60) + 4) + 64) = 0;
}


// ===== _ZN17CreateWorldScreen4tickEv @ 0x283c80 =====
int __fastcall CreateWorldScreen::tick(CreateWorldScreen *this)
{
  int v2; // r3
  int v3; // r2
  int result; // r0
  int v5; // r3
  int v6; // r5
  int GameMode; // r0
  int v8; // r3
  float v9; // s15
  float v10; // s13

  if ( !CreateWorldScreen::isEditMode(this) )
  {
    v2 = *(unsigned __int8 *)(*((_DWORD *)this + 68) + 165);
    if ( *((unsigned __int8 *)this + 200) != v2 )
    {
      v3 = *(_DWORD *)this;
      *((_BYTE *)this + 200) = v2;
      (*(void (__fastcall **)(CreateWorldScreen *))(v3 + 16))(this);
    }
  }
  result = CreateWorldScreen::isEditMode(this);
  if ( result )
  {
    v5 = *(unsigned __int8 *)(*((_DWORD *)this + 72) + 136);
    if ( *((unsigned __int8 *)this + 376) != v5 )
    {
      if ( !*(_BYTE *)(*((_DWORD *)this + 72) + 136) )
      {
        CreateWorldScreen::_renameLevel(this);
        LOBYTE(v5) = *(_BYTE *)(*((_DWORD *)this + 72) + 136);
      }
      *((_BYTE *)this + 376) = v5;
    }
    v6 = *((_DWORD *)this + 71);
    GameMode = CreateWorldScreen::_getGameMode(this);
    result = GuiElement::setVisible(v6, GameMode == 1);
  }
  v8 = *((_DWORD *)this + 119);
  v9 = *((float *)this + 118);
  *((float *)this + 117) = v9;
  if ( v8 )
  {
    *((_DWORD *)this + 119) = v8 - 1;
    if ( v8 <= 60 )
      v10 = -24.0;
    else
      v10 = 12.0;
    *((float *)this + 118) = v9 + (float)((float)(v10 - v9) * 0.4);
  }
  else
  {
    *((_DWORD *)this + 117) = -1041235968;
    *((_DWORD *)this + 118) = -1041235968;
  }
  return result;
}


// ===== _ZN17CreateWorldScreen17generateLocalGameEv @ 0x283d34 =====
void __fastcall CreateWorldScreen::generateLocalGame(Minecraft **this)
{
  int LevelSource; // r0
  char *Text; // r0
  int GameMode; // r0
  const char *v5; // r11
  char *v6; // r11
  char *v7; // r1
  Json::Value *v8; // r11
  int v9; // r3
  void *v10; // r0
  void *v11; // r0
  void *v12; // r0
  Screen **v13; // r4
  void *v14; // r0
  void *v15; // r0
  void *v16; // r0
  void *v17; // r0
  int DefaultGenerator; // r0
  unsigned int *v19; // r3
  int v20; // r2
  unsigned int *v21; // r3
  int v22; // r2
  unsigned int *v23; // r3
  int v24; // r2
  unsigned int *v25; // r3
  int v26; // r2
  unsigned int *v27; // r3
  int v28; // r2
  unsigned int *v29; // r3
  int v30; // r2
  unsigned int *v31; // r3
  int v32; // r2
  Screen **v33; // [sp+8h] [bp-8Ch]
  int v34; // [sp+10h] [bp-84h]
  Screen **Seed; // [sp+14h] [bp-80h]
  int v36; // [sp+18h] [bp-7Ch]
  int v37; // [sp+1Ch] [bp-78h]
  int v38; // [sp+20h] [bp-74h]
  _BOOL4 v39; // [sp+24h] [bp-70h]
  _BYTE v40[4]; // [sp+28h] [bp-6Ch] BYREF
  int v41; // [sp+30h] [bp-64h] BYREF
  int v42; // [sp+34h] [bp-60h] BYREF
  int v43; // [sp+38h] [bp-5Ch] BYREF
  int v44; // [sp+3Ch] [bp-58h] BYREF
  _DWORD v45[2]; // [sp+40h] [bp-54h] BYREF
  Screen **v46[2]; // [sp+48h] [bp-4Ch] BYREF
  _DWORD v47[4]; // [sp+50h] [bp-44h] BYREF
  int v48; // [sp+60h] [bp-34h] BYREF
  _BYTE v49[16]; // [sp+68h] [bp-2Ch] BYREF
  _BYTE v50[8]; // [sp+78h] [bp-1Ch] BYREF
  _BYTE v51[20]; // [sp+80h] [bp-14h] BYREF

  LevelSource = Minecraft::getLevelSource(*(this + 19));
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)LevelSource + 12))(LevelSource, (char *)this + 204);
  Text = TextBox::getText(*(this + 72));
  sub_3AB8DC(&v41, Text);
  if ( !sub_3AA440((int)&v41, byte_3DA938) )
    ((void (__fastcall *)(int *, const char *, int))loc_3AADD4)(&v41, "Level", 5);
  CreateWorldScreen::createUniqueLevelID((Util *)&v42);
  if ( CreateWorldScreen::isAdvanced((CreateWorldScreen *)this) )
  {
    Seed = (Screen **)CreateWorldScreen::getSeed(this);
    GameMode = CreateWorldScreen::_getGameMode((CreateWorldScreen *)this);
    v34 = (int)*(this + 56);
    v33 = (Screen **)GameMode;
    v39 = v34 == 2;
    v36 = TilePos::MIN;
    v37 = dword_FA265C;
    v38 = dword_FA2660;
  }
  else
  {
    Seed = (Screen **)*(this + 54);
    v33 = (Screen **)*(this + 55);
    DefaultGenerator = CreateWorldScreen::_getDefaultGenerator((CreateWorldScreen *)this);
    v39 = 0;
    v36 = TilePos::MIN;
    v37 = dword_FA265C;
    v38 = dword_FA2660;
    v34 = DefaultGenerator;
  }
  sub_3AC20C(&v44, "CreateWorld", v40);
  SnoopClient::getGameID((SnoopClient *)&v43);
  sub_3AC20C(v46, "gameSession", v45);
  v5 = "survival";
  Json::Value::Value(v47, &v43);
  if ( v33 == (Screen **)((char *)&dword_0 + 1) )
  {
    v5 = "flat";
    if ( *(this + 56) != (Minecraft *)((char *)&dword_0 + 2) )
      v5 = "creative";
  }
  sub_3AC20C(&v48, "gameMode", v45);
  Json::Value::Value((Json::Value *)v49, v5);
  v6 = TextBox::getText(*(this + 73));
  sub_3AC20C(v50, "seed", v45);
  v7 = v6;
  v8 = (Json::Value *)v51;
  Json::Value::Value(v51, v7);
  v45[0] = v46;
  v45[1] = 3;
  SnoopClient::postSnoopEvent((int)&v44, (int)v46, 3);
  do
  {
    Json::Value::~Value(v8);
    v9 = *((_DWORD *)v8 - 2);
    v10 = (void *)(v9 - 12);
    if ( (int *)(v9 - 12) != &dword_FAFC38 )
    {
      v19 = (unsigned int *)(v9 - 4);
      __dmb(0xFu);
      do
        v20 = __ldrex(v19);
      while ( __strex(v20 - 1, v19) );
      __dmb(0xFu);
      if ( v20 <= 0 )
        operator delete(v10);
    }
    v8 = (Json::Value *)((char *)v8 - 24);
  }
  while ( v8 != (Json::Value *)&v43 );
  v11 = (void *)(v43 - 12);
  if ( (int *)(v43 - 12) != &dword_FAFC38 )
  {
    v23 = (unsigned int *)(v43 - 4);
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 - 1, v23) );
    __dmb(0xFu);
    if ( v24 <= 0 )
      operator delete(v11);
  }
  v12 = (void *)(v44 - 12);
  if ( (int *)(v44 - 12) != &dword_FAFC38 )
  {
    v21 = (unsigned int *)(v44 - 4);
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 <= 0 )
      operator delete(v12);
  }
  v13 = (Screen **)*(this + 19);
  sub_3AB8DC(&v43, &v42);
  sub_3AB8DC(&v44, &v41);
  v46[0] = Seed;
  v46[1] = v33;
  v47[0] = v39;
  v47[1] = v34;
  v47[2] = v36;
  v47[3] = v37;
  v48 = v38;
  MinecraftClient::startLocalServer(v13, (int)&v43, (int)&v44, v46);
  v14 = (void *)(v44 - 12);
  if ( (int *)(v44 - 12) != &dword_FAFC38 )
  {
    v31 = (unsigned int *)(v44 - 4);
    __dmb(0xFu);
    do
      v32 = __ldrex(v31);
    while ( __strex(v32 - 1, v31) );
    __dmb(0xFu);
    if ( v32 <= 0 )
      operator delete(v14);
  }
  v15 = (void *)(v43 - 12);
  if ( (int *)(v43 - 12) != &dword_FAFC38 )
  {
    v29 = (unsigned int *)(v43 - 4);
    __dmb(0xFu);
    do
      v30 = __ldrex(v29);
    while ( __strex(v30 - 1, v29) );
    __dmb(0xFu);
    if ( v30 <= 0 )
      operator delete(v15);
  }
  v16 = (void *)(v42 - 12);
  if ( (int *)(v42 - 12) != &dword_FAFC38 )
  {
    v27 = (unsigned int *)(v42 - 4);
    __dmb(0xFu);
    do
      v28 = __ldrex(v27);
    while ( __strex(v28 - 1, v27) );
    __dmb(0xFu);
    if ( v28 <= 0 )
      operator delete(v16);
  }
  v17 = (void *)(v41 - 12);
  if ( (int *)(v41 - 12) != &dword_FAFC38 )
  {
    v25 = (unsigned int *)(v41 - 4);
    __dmb(0xFu);
    do
      v26 = __ldrex(v25);
    while ( __strex(v26 - 1, v25) );
    __dmb(0xFu);
    if ( v26 <= 0 )
      operator delete(v17);
  }
}


// ===== _ZN17CreateWorldScreen19_createWorldClickedEv @ 0x284204 =====
void __fastcall CreateWorldScreen::_createWorldClicked(Minecraft **this)
{
  Screen **v2; // r11
  int v3; // r6
  int v4; // r4
  __int64 v5; // r8
  int v6; // r2
  int v7; // r5
  unsigned int v8; // r0
  size_t v9; // r5
  void *v10; // r6
  void *v11; // r0
  unsigned int *v12; // r3
  int v13; // r2
  _DWORD v14[13]; // [sp+8h] [bp-74h] BYREF
  _BYTE v15[64]; // [sp+3Ch] [bp-40h] BYREF

  switch ( (unsigned int)*(this + 96) )
  {
    case 0u:
      CreateWorldScreen::generateLocalGame(this);
      break;
    case 1u:
      CreateWorldScreen::generateMCOGame((CreateWorldScreen *)this, 0);
      break;
    case 2u:
      CreateWorldScreen::generateMCOGame((CreateWorldScreen *)this, 1);
      break;
    case 3u:
      v2 = (Screen **)*(this + 19);
      CreateWorldScreen::_getWorldData((CreateWorldScreen *)v14, (int)this);
      v3 = v14[1];
      v4 = operator new(0x1A0u);
      Screen::Screen((Screen *)v4);
      *(_DWORD *)(v4 + 200) = 0;
      *(_DWORD *)v4 = &off_4377A8;
      sub_3AB8DC(v4 + 208, this + 86);
      sub_3AB8DC(v4 + 212, this + 87);
      v5 = *((_QWORD *)this + 46);
      *(_DWORD *)(v4 + 216) = *(this + 88);
      v6 = (int)*(this + 89);
      v7 = (int)*(this + 90);
      *(_QWORD *)(v4 + 232) = v5;
      *(_DWORD *)(v4 + 220) = v6;
      *(_DWORD *)(v4 + 240) = v3;
      *(_DWORD *)(v4 + 224) = v7;
      *(_DWORD *)(v4 + 248) = 0;
      *(_DWORD *)(v4 + 260) = 1065353216;
      *(_DWORD *)(v4 + 252) = 0;
      *(_DWORD *)(v4 + 256) = 0;
      *(_DWORD *)(v4 + 264) = 0;
      v8 = sub_3AC360(v4 + 260, 10);
      *(_DWORD *)(v4 + 248) = v8;
      if ( v8 >= 0x40000000 )
        sub_3AC550(v8);
      v9 = 4 * v8;
      v10 = (void *)operator new(4 * v8);
      memset(v10, 0, v9);
      *(_DWORD *)(v4 + 244) = v10;
      *(_DWORD *)(v4 + 276) = 0;
      *(_DWORD *)(v4 + 292) = 0;
      *(_DWORD *)(v4 + 308) = 0;
      *(_DWORD *)(v4 + 324) = 0;
      *(_DWORD *)(v4 + 332) = 0;
      *(_DWORD *)(v4 + 336) = 0;
      *(_DWORD *)(v4 + 340) = 0;
      *(_DWORD *)(v4 + 344) = 0;
      *(_DWORD *)(v4 + 348) = 0;
      *(_DWORD *)(v4 + 352) = 0;
      *(_DWORD *)(v4 + 356) = 0;
      *(_DWORD *)(v4 + 360) = 0;
      *(_DWORD *)(v4 + 364) = 0;
      *(_DWORD *)(v4 + 368) = 0;
      *(_DWORD *)(v4 + 372) = 0;
      *(_DWORD *)(v4 + 376) = 0;
      *(_DWORD *)(v4 + 380) = 0;
      *(_DWORD *)(v4 + 384) = 0;
      *(_DWORD *)(v4 + 388) = 0;
      *(_DWORD *)(v4 + 392) = 0;
      *(_DWORD *)(v4 + 396) = 0;
      *(_DWORD *)(v4 + 400) = 0;
      *(_DWORD *)(v4 + 408) = 0;
      *(_DWORD *)(v4 + 412) = 0;
      MinecraftClient::setScreen(v2, (Screen *)v4);
      CompoundTag::~CompoundTag((CompoundTag *)v15);
      v11 = (void *)(v14[0] - 12);
      if ( (int *)(v14[0] - 12) != &dword_FAFC38 )
      {
        v12 = (unsigned int *)(v14[0] - 4);
        __dmb(0xFu);
        do
          v13 = __ldrex(v12);
        while ( __strex(v13 - 1, v12) );
        __dmb(0xFu);
        if ( v13 <= 0 )
          operator delete(v11);
      }
      break;
    default:
      return;
  }
}


// ===== _ZN17CreateWorldScreen13_editGameModeEi @ 0x284c84 =====
void __fastcall CreateWorldScreen::_editGameMode(MinecraftClient **this, int a2)
{
  _BOOL4 v3; // r9
  char v4; // r1
  void *v5; // r0
  char *v6; // r8
  int v7; // r0
  CompoundTag *v8; // r6
  char *v9; // r0
  char *v10; // r0
  char *v11; // r0
  char *v12; // r0
  int v13; // r11
  char *v14; // r0
  int *v15; // r6
  int *v16; // r8
  int v17; // r3
  int v18; // t1
  void *v19; // r0
  BackgroundQueue *v20; // r0
  void *v21; // r0
  CompoundTag *v22; // r6
  char *v23; // r0
  unsigned int *v24; // r3
  int v25; // r2
  OptionButton *v26; // r6
  Options *Options; // r0
  unsigned int *v28; // r3
  int v29; // r2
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
  int v42; // [sp+4h] [bp-C0h]
  int v44; // [sp+Ch] [bp-B8h]
  char *v45; // [sp+10h] [bp-B4h]
  char v46[4]; // [sp+34h] [bp-90h] BYREF
  int v47; // [sp+38h] [bp-8Ch] BYREF
  CompoundTag *v48; // [sp+3Ch] [bp-88h] BYREF
  CompoundTag *v49; // [sp+40h] [bp-84h] BYREF
  void *v50; // [sp+44h] [bp-80h] BYREF
  char *v51; // [sp+48h] [bp-7Ch]
  _DWORD v52[13]; // [sp+50h] [bp-74h] BYREF
  char v53[64]; // [sp+84h] [bp-40h] BYREF

  v3 = a2 == 1;
  v44 = CreateWorldScreen::_levelStorage((CreateWorldScreen *)this);
  CreateWorldScreen::_getWorldData((CreateWorldScreen *)v52, (int)this);
  LevelData::setGameType((int)v52, a2);
  v4 = a2 - 1;
  if ( a2 != 1 )
    v4 = 1;
  LevelData::setSpawnMobs((int)v52, v4);
  if ( !v3 )
  {
    LevelData::setStopTime((int)v52, -1);
    v26 = *(this + 71);
    Options = (Options *)MinecraftClient::getOptions(*(this + 19));
    OptionButton::setValue(v26, 1, Options);
  }
  CreateWorldScreen::_setWorldData(this, (const LevelData *)v52);
  (*(void (__fastcall **)(void **, int))(*(_DWORD *)v44 + 48))(&v50, v44);
  v5 = v50;
  v45 = v51;
  if ( v50 != v51 )
  {
    v6 = (char *)v50;
    do
    {
      v7 = CreateWorldScreen::_levelStorage((CreateWorldScreen *)this);
      (*(void (__fastcall **)(int *, int, char *))(*(_DWORD *)v7 + 44))(&v47, v7, v6);
      v8 = (CompoundTag *)operator new(0x20u);
      CompoundTag::CompoundTag(v8);
      sub_3AC20C(&v49, "invulnerable", v46);
      CompoundTag::putBoolean((int)v8, (const void **)&v49, v3);
      v9 = (char *)v49 - 12;
      if ( (int *)((char *)v49 - 12) != &dword_FAFC38 )
      {
        v30 = (unsigned int *)((char *)v49 - 4);
        __dmb(0xFu);
        do
          v31 = __ldrex(v30);
        while ( __strex(v31 - 1, v30) );
        __dmb(0xFu);
        if ( v31 <= 0 )
          operator delete(v9);
      }
      sub_3AC20C(&v49, "flying", v46);
      CompoundTag::putBoolean((int)v8, (const void **)&v49, 0);
      v10 = (char *)v49 - 12;
      if ( (int *)((char *)v49 - 12) != &dword_FAFC38 )
      {
        v36 = (unsigned int *)((char *)v49 - 4);
        __dmb(0xFu);
        do
          v37 = __ldrex(v36);
        while ( __strex(v37 - 1, v36) );
        __dmb(0xFu);
        if ( v37 <= 0 )
          operator delete(v10);
      }
      sub_3AC20C(&v49, "mayfly", v46);
      CompoundTag::putBoolean((int)v8, (const void **)&v49, v3);
      v11 = (char *)v49 - 12;
      if ( (int *)((char *)v49 - 12) != &dword_FAFC38 )
      {
        v32 = (unsigned int *)((char *)v49 - 4);
        __dmb(0xFu);
        do
          v33 = __ldrex(v32);
        while ( __strex(v33 - 1, v32) );
        __dmb(0xFu);
        if ( v33 <= 0 )
          operator delete(v11);
      }
      sub_3AC20C(&v49, "instabuild", v46);
      CompoundTag::putBoolean((int)v8, (const void **)&v49, v3);
      v12 = (char *)v49 - 12;
      if ( (int *)((char *)v49 - 12) != &dword_FAFC38 )
      {
        v34 = (unsigned int *)((char *)v49 - 4);
        __dmb(0xFu);
        do
          v35 = __ldrex(v34);
        while ( __strex(v35 - 1, v34) );
        __dmb(0xFu);
        if ( v35 <= 0 )
          operator delete(v12);
      }
      v13 = v47;
      sub_3AC20C(&v48, "abilities", v46);
      v49 = v8;
      CompoundTag::put(v13, (const void **)&v48, &v49);
      if ( v49 )
        (*(void (__fastcall **)(CompoundTag *))(*(_DWORD *)v49 + 4))(v49);
      v14 = (char *)v48 - 12;
      if ( (int *)((char *)v48 - 12) != &dword_FAFC38 )
      {
        v28 = (unsigned int *)((char *)v48 - 4);
        __dmb(0xFu);
        do
          v29 = __ldrex(v28);
        while ( __strex(v29 - 1, v28) );
        __dmb(0xFu);
        if ( v29 <= 0 )
          operator delete(v14);
      }
      if ( !v3 )
      {
        v42 = v47;
        sub_3AC20C(&v49, "Inventory", v46);
        v22 = (CompoundTag *)operator new(0x20u);
        CompoundTag::CompoundTag(v22);
        v48 = v22;
        CompoundTag::putCompound(v42, (const void **)&v49, &v48);
        if ( v48 )
          (*(void (__fastcall **)(CompoundTag *))(*(_DWORD *)v48 + 4))(v48);
        v23 = (char *)v49 - 12;
        if ( (int *)((char *)v49 - 12) != &dword_FAFC38 )
        {
          v24 = (unsigned int *)((char *)v49 - 4);
          __dmb(0xFu);
          do
            v25 = __ldrex(v24);
          while ( __strex(v25 - 1, v24) );
          __dmb(0xFu);
          if ( v25 <= 0 )
            operator delete(v23);
        }
      }
      LevelStorage::savePlayerData(v44, (int)v6, v47);
      if ( v47 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v47 + 4))(v47);
      v6 += 4;
    }
    while ( v45 != v6 );
    v5 = v50;
    v15 = (int *)v51;
    if ( v51 != v50 )
    {
      v16 = (int *)v50;
      do
      {
        v18 = *v16++;
        v17 = v18;
        v19 = (void *)(v18 - 12);
        if ( (int *)(v18 - 12) != &dword_FAFC38 )
        {
          v38 = (unsigned int *)(v17 - 4);
          __dmb(0xFu);
          do
            v39 = __ldrex(v38);
          while ( __strex(v39 - 1, v38) );
          __dmb(0xFu);
          if ( v39 <= 0 )
            operator delete(v19);
        }
      }
      while ( v15 != v16 );
      v5 = v50;
    }
  }
  if ( v5 )
    operator delete(v5);
  v20 = (BackgroundQueue *)BackgroundQueuePool::getFor(1);
  BackgroundQueue::sync(v20);
  CompoundTag::~CompoundTag((CompoundTag *)v53);
  v21 = (void *)(v52[0] - 12);
  if ( (int *)(v52[0] - 12) != &dword_FAFC38 )
  {
    v40 = (unsigned int *)(v52[0] - 4);
    __dmb(0xFu);
    do
      v41 = __ldrex(v40);
    while ( __strex(v41 - 1, v40) );
    __dmb(0xFu);
    if ( v41 <= 0 )
      operator delete(v21);
  }
}


// ===== _ZN17CreateWorldScreen17guiElementClickedEP10GuiElement @ 0x285014 =====
int __fastcall CreateWorldScreen::guiElementClicked(CreateWorldScreen *this, GuiElement *a2)
{
  int v4; // r5
  int v5; // r6
  void (__fastcall *v6)(int, int *); // r7
  int *Description; // r0
  Screen **v9; // r5
  Screen *v10; // r4
  int v11; // r3
  char v12; // r7
  MinecraftClient *v13; // r0
  bool v14; // cf
  char v15; // r2
  int v16; // r3
  int *v17; // r5
  int *v18; // r1
  int v19; // r6
  int *v20; // r3
  int v21; // t1
  int v22; // r3
  Screen **v23; // r5
  Screen *v24; // r6

  if ( a2 == *((GuiElement **)this + 66) )
  {
    CreateWorldScreen::closeScreen(this);
    return 0;
  }
  else if ( CreateWorldScreen::_isOneOfGuiElements((int)this, (int)a2, (int)this + 228, (_DWORD *)this + 55) )
  {
    v4 = *(_DWORD *)(*((_DWORD *)this + 57) + 4 * *((_DWORD *)this + 55));
    if ( *((_DWORD *)this + 56) == 2 )
      return 0;
    if ( *((_DWORD *)this + 63) == v4 )
      return 0;
    v5 = *((_DWORD *)this + 76);
    v6 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v5 + 88);
    Description = CreateWorldScreen::_getDescription(this);
    v6(v5, Description);
    *((_DWORD *)this + 63) = v4;
    if ( !CreateWorldScreen::isEditMode(this) )
      return 0;
    CreateWorldScreen::_editGameMode((MinecraftClient **)this, *((_DWORD *)this + 55));
    return 0;
  }
  else if ( CreateWorldScreen::_isOneOfGuiElements((int)this, (int)a2, (int)this + 240, (_DWORD *)this + 56) )
  {
    v11 = *((_DWORD *)this + 56);
    v12 = v11 - 2;
    v13 = (MinecraftClient *)*((_DWORD *)this + 19);
    v14 = v11 == 2;
    v15 = 2 - v11;
    v16 = *(_DWORD *)(*((_DWORD *)this + 60) + 4 * v11);
    *((_BYTE *)this + 201) = v12 + v14 + v15;
    *((_DWORD *)this + 64) = v16;
    if ( MinecraftClient::useController(v13) )
      (*(void (__fastcall **)(CreateWorldScreen *))(*(_DWORD *)this + 16))(this);
    v17 = (int *)*((_DWORD *)this + 57);
    v18 = (int *)*((_DWORD *)this + 58);
    v19 = *((unsigned __int8 *)this + 201);
    if ( v17 != v18 )
    {
      v20 = (int *)*((_DWORD *)this + 57);
      do
      {
        v21 = *v20++;
        *(_BYTE *)(v21 + 64) = v19 ^ 1;
      }
      while ( v18 != v20 );
    }
    v22 = 1;
    if ( !v19 )
      v22 = *((_DWORD *)this + 55);
    *((_DWORD *)this + 63) = v17[v22];
    return 0;
  }
  else if ( a2 == *((GuiElement **)this + 65) )
  {
    CreateWorldScreen::_createWorldClicked((Minecraft **)this);
    return 1;
  }
  else if ( a2 == *((GuiElement **)this + 68) )
  {
    if ( CreateWorldScreen::isEditMode(this) )
    {
      v23 = (Screen **)*((_DWORD *)this + 19);
      v24 = (Screen *)operator new(0x108u);
      Touch::TouchDeleteWorldScreen::TouchDeleteWorldScreen((int)v24, (int)this + 344);
      MinecraftClient::setScreen(v23, v24);
    }
    else
    {
      (*(void (__fastcall **)(GuiElement *))(*(_DWORD *)a2 + 92))(a2);
    }
    return 1;
  }
  else
  {
    if ( a2 != *((GuiElement **)this + 70) )
      return 0;
    v9 = (Screen **)*((_DWORD *)this + 19);
    v10 = (Screen *)operator new(0x120u);
    memset(v10, 0, 0x120u);
    Screen::Screen(v10);
    v10[2].root_visual = 0;
    v10[2].default_gc = 0;
    v10->ext_data = (XExtData *)&off_436E38;
    v10[2].cmap = 0;
    v10[2].white_pixel = 0;
    v10[2].black_pixel = 0;
    v10[2].max_maps = 0;
    v10[2].min_maps = 0;
    v10[2].backing_store = 0;
    v10[2].save_unders = 0;
    v10[2].root_input_mask = 0;
    v10[3].ext_data = 0;
    v10[3].display = 0;
    v10[3].root = 0;
    v10[3].width = 0;
    v10[3].height = 0;
    v10[3].mwidth = 0;
    v10[3].mheight = 0;
    v10[3].ndepths = 0;
    v10[3].depths = 0;
    v10[3].root_depth = 0;
    v10[3].root_visual = 0;
    v10[3].default_gc = 0;
    MinecraftClient::setScreen(v9, v10);
    return 0;
  }
}


// ===== _ZN17CreateWorldScreen13buttonClickedEP6Button @ 0x2851f4 =====
void __fastcall CreateWorldScreen::buttonClicked(CreateWorldScreen *this, Button *a2)
{
  int v4; // r7
  void (__fastcall *v5)(int, int *); // r8
  int *Description; // r0
  int isOneOf; // r0
  int v8; // r3
  int v9; // r8
  int *v10; // r7
  int *v11; // r1
  bool v12; // cf
  int v13; // r12
  int v14; // r3
  int v15; // r12
  int *v16; // r3
  int v17; // t1
  int v18; // r3
  Screen **v19; // r5
  Screen *v20; // r6
  Screen **v21; // r5
  Screen *v22; // r4
  int v23; // r8
  int LevelSource; // r0
  int v25; // r0
  void *v26; // r0
  unsigned int *v27; // r3
  int v28; // r2
  _DWORD v29[13]; // [sp+8h] [bp-70h] BYREF
  _BYTE v30[60]; // [sp+3Ch] [bp-3Ch] BYREF

  if ( a2 == *((Button **)this + 66) )
  {
    CreateWorldScreen::closeScreen(this);
  }
  else if ( CreateWorldScreen::_isOneOf((int)this, (int)a2, (int)this + 228, (_DWORD *)this + 55) )
  {
    if ( *((_DWORD *)this + 63) != *(_DWORD *)(*((_DWORD *)this + 57) + 4 * *((_DWORD *)this + 55)) )
    {
      v4 = *((_DWORD *)this + 76);
      v5 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v4 + 88);
      Description = CreateWorldScreen::_getDescription(this);
      v5(v4, Description);
      *((_DWORD *)this + 63) = *(_DWORD *)(*((_DWORD *)this + 57) + 4 * *((_DWORD *)this + 55));
      if ( CreateWorldScreen::isEditMode(this) )
        CreateWorldScreen::_editGameMode((MinecraftClient **)this, *((_DWORD *)this + 55));
    }
  }
  else
  {
    isOneOf = CreateWorldScreen::_isOneOf((int)this, (int)a2, (int)this + 240, (_DWORD *)this + 56);
    if ( isOneOf )
    {
      v8 = *((_DWORD *)this + 56);
      v9 = v8 - 2;
      v10 = (int *)*((_DWORD *)this + 57);
      v11 = (int *)*((_DWORD *)this + 58);
      v12 = v8 == 2;
      v13 = 2 - v8;
      v14 = *(_DWORD *)(*((_DWORD *)this + 60) + 4 * v8);
      v15 = v9 + v12 + v13;
      *((_BYTE *)this + 201) = v15;
      if ( v10 != v11 )
        LOBYTE(isOneOf) = v15 ^ 1;
      *((_DWORD *)this + 64) = v14;
      if ( v10 != v11 )
      {
        v16 = v10;
        do
        {
          v17 = *v16++;
          *(_BYTE *)(v17 + 64) = isOneOf;
        }
        while ( v11 != v16 );
      }
      v18 = 1;
      if ( !v15 )
        v18 = *((_DWORD *)this + 55);
      *((_DWORD *)this + 63) = v10[v18];
    }
    else if ( a2 == *((Button **)this + 65) )
    {
      CreateWorldScreen::_createWorldClicked((Minecraft **)this);
    }
  }
  if ( a2 == *((Button **)this + 69) )
  {
    *((_DWORD *)this + 119) = 120;
  }
  else if ( a2 == *((Button **)this + 70) )
  {
    v21 = (Screen **)*((_DWORD *)this + 19);
    v22 = (Screen *)operator new(0x120u);
    memset(v22, 0, 0x120u);
    Screen::Screen(v22);
    v22[2].root_visual = 0;
    v22[2].default_gc = 0;
    v22->ext_data = (XExtData *)&off_436E38;
    v22[2].cmap = 0;
    v22[2].white_pixel = 0;
    v22[2].black_pixel = 0;
    v22[2].max_maps = 0;
    v22[2].min_maps = 0;
    v22[2].backing_store = 0;
    v22[2].save_unders = 0;
    v22[2].root_input_mask = 0;
    v22[3].ext_data = 0;
    v22[3].display = 0;
    v22[3].root = 0;
    v22[3].width = 0;
    v22[3].height = 0;
    v22[3].mwidth = 0;
    v22[3].mheight = 0;
    v22[3].ndepths = 0;
    v22[3].depths = 0;
    v22[3].root_depth = 0;
    v22[3].root_visual = 0;
    v22[3].default_gc = 0;
    MinecraftClient::setScreen(v21, v22);
  }
  else if ( CreateWorldScreen::isEditMode(this) && a2 == *((Button **)this + 68) )
  {
    v19 = (Screen **)*((_DWORD *)this + 19);
    v20 = (Screen *)operator new(0x108u);
    Touch::TouchDeleteWorldScreen::TouchDeleteWorldScreen((int)v20, (int)this + 344);
    MinecraftClient::setScreen(v19, v20);
  }
  else if ( CreateWorldScreen::isEditMode(this) && a2 == *((Button **)this + 71) )
  {
    v23 = 5000;
    if ( !OptionButton::isSet(a2, 0) )
      v23 = -1;
    LevelSource = Minecraft::getLevelSource(*((Minecraft **)this + 19));
    (*(void (__fastcall **)(_DWORD *, int, char *))(*(_DWORD *)LevelSource + 16))(v29, LevelSource, (char *)this + 344);
    LevelData::setStopTime((int)v29, v23);
    v25 = Minecraft::getLevelSource(*((Minecraft **)this + 19));
    (*(void (__fastcall **)(int, char *, _DWORD *))(*(_DWORD *)v25 + 20))(v25, (char *)this + 344, v29);
    CompoundTag::~CompoundTag((CompoundTag *)v30);
    v26 = (void *)(v29[0] - 12);
    if ( (int *)(v29[0] - 12) != &dword_FAFC38 )
    {
      v27 = (unsigned int *)(v29[0] - 4);
      __dmb(0xFu);
      do
        v28 = __ldrex(v27);
      while ( __strex(v28 - 1, v27) );
      __dmb(0xFu);
      if ( v28 <= 0 )
        operator delete(v26);
    }
  }
}


// ===== _ZN17CreateWorldScreen6renderEiif @ 0x285898 =====
void __fastcall CreateWorldScreen::render(CreateWorldScreen *this, int a2, int a3, float a4)
{
  int v8; // r6
  int v9; // r10
  int v10; // r8
  void *v11; // r0
  Font *v12; // r11
  int v13; // r10
  int v14; // s17
  int v15; // r8
  int v16; // r11
  void *v17; // r0
  void *v18; // r0
  int v19; // r9
  int LineLength; // r0
  int v21; // r8
  signed int v22; // r0
  int v23; // r6
  bool v24; // cf
  int v25; // s7
  int v26; // s18
  int v27; // r3
  int v28; // r0
  unsigned int *v29; // r3
  int v30; // r2
  unsigned int *v31; // r3
  int v32; // r2
  unsigned int *v33; // r3
  int v34; // r2
  _BYTE v35[4]; // [sp+10h] [bp-24h] BYREF
  _BYTE v36[4]; // [sp+14h] [bp-20h] BYREF
  _BYTE v37[4]; // [sp+18h] [bp-1Ch] BYREF
  int v38; // [sp+1Ch] [bp-18h] BYREF
  float v39; // [sp+20h] [bp-14h] BYREF
  int v40; // [sp+24h] [bp-10h]
  int v41; // [sp+28h] [bp-Ch]
  float v42; // [sp+2Ch] [bp-8h]

  if ( (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 72) + 56))(*((_DWORD *)this + 72))
    || (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 73) + 56))(*((_DWORD *)this + 73)) )
  {
    (*(void (__fastcall **)(CreateWorldScreen *, _DWORD))(*(_DWORD *)this + 52))(this, 0);
    (*(void (__fastcall **)(_DWORD, _DWORD, int, int))(**((_DWORD **)this + 72) + 16))(
      *((_DWORD *)this + 72),
      *((_DWORD *)this + 19),
      a2,
      a3);
    (*(void (__fastcall **)(_DWORD, _DWORD, int, int))(**((_DWORD **)this + 73) + 16))(
      *((_DWORD *)this + 73),
      *((_DWORD *)this + 19),
      a2,
      a3);
  }
  else
  {
    (*(void (__fastcall **)(CreateWorldScreen *, _DWORD))(*(_DWORD *)this + 60))(this, LODWORD(a4));
    NinePatchLayer::setSize(
      *((float **)this + 81),
      (float)*((int *)this + 16) - 10.0,
      (float)((float)(*(_DWORD *)(*((_DWORD *)this + 65) + 80) + *(_DWORD *)(*((_DWORD *)this + 65) + 72))
            - (float)*(int *)(*((_DWORD *)this + 74) + 72))
    + 10.0);
    NinePatchLayer::draw(
      *((NinePatchLayer **)this + 81),
      (Tessellator *)Tessellator::instance,
      (float)*(int *)(*((_DWORD *)this + 81) + 68),
      (float)*(int *)(*((_DWORD *)this + 81) + 72));
    if ( *((_BYTE *)this + 336) )
    {
      v28 = *((_DWORD *)this + 77);
    }
    else
    {
      (*(void (__fastcall **)(_DWORD, _DWORD, int, int))(**((_DWORD **)this + 74) + 12))(
        *((_DWORD *)this + 74),
        *((_DWORD *)this + 19),
        a2,
        a3);
      (*(void (__fastcall **)(_DWORD, _DWORD, int, int))(**((_DWORD **)this + 72) + 12))(
        *((_DWORD *)this + 72),
        *((_DWORD *)this + 19),
        a2,
        a3);
      (*(void (__fastcall **)(_DWORD, _DWORD, int, int))(**((_DWORD **)this + 78) + 12))(
        *((_DWORD *)this + 78),
        *((_DWORD *)this + 19),
        a2,
        a3);
      if ( *(_BYTE *)(*((_DWORD *)this + 73) + 65) )
      {
        (*(void (__fastcall **)(_DWORD, _DWORD, int, int))(**((_DWORD **)this + 75) + 12))(
          *((_DWORD *)this + 75),
          *((_DWORD *)this + 19),
          a2,
          a3);
        (*(void (__fastcall **)(_DWORD, _DWORD, int, int))(**((_DWORD **)this + 73) + 12))(
          *((_DWORD *)this + 73),
          *((_DWORD *)this + 19),
          a2,
          a3);
      }
      v27 = *((_DWORD *)this + 71);
      if ( v27 && *(_BYTE *)(v27 + 65) )
        (*(void (__fastcall **)(_DWORD, _DWORD, int, int))(**((_DWORD **)this + 80) + 12))(
          *((_DWORD *)this + 80),
          *((_DWORD *)this + 19),
          a2,
          a3);
      if ( CreateWorldScreen::isAdvanced(this) )
        v28 = *((_DWORD *)this + 79);
      else
        v28 = *((_DWORD *)this + 76);
    }
    (*(void (__fastcall **)(int, _DWORD, int, int))(*(_DWORD *)v28 + 12))(v28, *((_DWORD *)this + 19), a2, a3);
    Screen::render((Screen *)this, a2, a3, a4);
  }
  v8 = *((_DWORD *)this + 37);
  v9 = (int)((double)*((int *)this + 16) * 0.033);
  v10 = (int)((double)*((int *)this + 17) * 0.9);
  sub_3AC20C(&v39, "Select", v37);
  ControllerButtonRenderer::renderControllerButtons(v8, v9, v10, 0, &v39);
  v11 = (void *)(LODWORD(v39) - 12);
  if ( (int *)(LODWORD(v39) - 12) != &dword_FAFC38 )
  {
    v29 = (unsigned int *)(LODWORD(v39) - 4);
    __dmb(0xFu);
    do
      v30 = __ldrex(v29);
    while ( __strex(v30 - 1, v29) );
    __dmb(0xFu);
    if ( v30 <= 0 )
      operator delete(v11);
  }
  v12 = (Font *)*((_DWORD *)this + 38);
  v13 = *((_DWORD *)this + 37);
  v14 = (int)((double)*((int *)this + 16) * 0.08);
  sub_3AC20C(&v38, "Select", v35);
  v15 = v14 + Font::getLineLength(v12, &v38);
  v16 = (int)((double)*((int *)this + 17) * 0.9);
  sub_3AC20C(&v39, "Back", v36);
  ControllerButtonRenderer::renderControllerButtons(v13, v15, v16, 1, &v39);
  v17 = (void *)(LODWORD(v39) - 12);
  if ( (int *)(LODWORD(v39) - 12) != &dword_FAFC38 )
  {
    v33 = (unsigned int *)(LODWORD(v39) - 4);
    __dmb(0xFu);
    do
      v34 = __ldrex(v33);
    while ( __strex(v34 - 1, v33) );
    __dmb(0xFu);
    if ( v34 <= 0 )
      operator delete(v17);
  }
  v18 = (void *)(v38 - 12);
  if ( (int *)(v38 - 12) != &dword_FAFC38 )
  {
    v31 = (unsigned int *)(v38 - 4);
    __dmb(0xFu);
    do
      v32 = __ldrex(v31);
    while ( __strex(v32 - 1, v31) );
    __dmb(0xFu);
    if ( v32 <= 0 )
      operator delete(v18);
  }
  if ( *((_DWORD *)this + 119) )
  {
    v19 = *((_DWORD *)this + 19);
    if ( (dword_FA0998 & 1) == 0 && _cxa_guard_acquire(&dword_FA0998) )
    {
      sub_3AC20C(&dword_FA099C, "Unsupported on this device!", &v39);
      _cxa_guard_release(&dword_FA0998);
      sub_368904(&dword_FA099C, (void (*)(void *))sub_3AA738);
    }
    LineLength = Font::getLineLength(*(Font **)(v19 + 312), &dword_FA099C);
    v21 = *((_DWORD *)this + 16) / 2;
    if ( LineLength < v21 )
      v21 = LineLength;
    v22 = Font::height(*(Font **)(v19 + 312), &dword_FA099C, v21 + 4);
    v23 = *((_DWORD *)this + 119) - 110;
    v24 = *((_DWORD *)this + 119) != 110;
    v25 = *((_DWORD *)this + 16) / 2 - v21 / 2;
    *(float *)&v26 = *((float *)this + 117) + (float)((float)(*((float *)this + 118) - *((float *)this + 117)) * a4);
    v39 = Color::WHITE;
    v40 = LODWORD(flt_F9FB7C);
    v41 = LODWORD(flt_F9FB80);
    v42 = flt_F9FB84;
    if ( v23 == 1 || !v24 )
    {
      v39 = Color::RED;
      v40 = dword_F9FB4C;
      v41 = dword_F9FB50;
      v42 = flt_F9FB54;
    }
    NinePatchLayer::setSize(*((float **)this + 81), (float)v21 + 20.0, (float)v22 + 20.0);
    NinePatchLayer::draw(
      *((NinePatchLayer **)this + 81),
      (Tessellator *)Tessellator::instance,
      (float)v25 - 10.0,
      *(float *)&v26 - 10.0);
    Font::drawWordWrap(
      *(_DWORD *)(v19 + 312),
      &dword_FA099C,
      COERCE_INT((float)v25 + (float)(v21 / 2)),
      v26,
      (float)v21 + 4.0,
      (Color *)&v39,
      1,
      1);
  }
}


// ===== DATA _ZTV17CreateWorldScreen @ 0x438848 =====
// hex: 000000000000000095012700a1052700995828000d1f2800fd332800b1002e00
// ===== DATA _ZTV17CreateWorldScreen_ptr @ 0x482f04 =====
// hex: 48884300d08c430068784300e89143002892430070954300889643002420fa00
