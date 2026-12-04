// ===== _ZN12OptionsGroup21optionalAddOptionItemEbRKN7Options6OptionER15MinecraftClient @ 0x210510 =====
int __fastcall OptionsGroup::optionalAddOptionItem(int a1, int a2, int a3, int a4)
{
  if ( a2 )
    (*(void (__fastcall **)(int, int, int))(*(_DWORD *)a1 + 96))(a1, a3, a4);
  return a1;
}


// ===== _ZN12OptionsGroupD2Ev @ 0x2166e4 =====
// Alternative name is '_ZN12OptionsGroupD1Ev'
void __fastcall OptionsGroup::~OptionsGroup(OptionsGroup *this)
{
  int v1; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v1 = *((_DWORD *)this + 32);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_4354B8;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
  GuiElementContainer::~GuiElementContainer(this);
}


// ===== _ZN12OptionsGroupD0Ev @ 0x216744 =====
void __fastcall OptionsGroup::~OptionsGroup(OptionsGroup *this)
{
  int v1; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v1 = *((_DWORD *)this + 32);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_4354B8;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
  GuiElementContainer::~GuiElementContainer(this);
  operator delete(this);
}


// ===== _ZN12OptionsGroup6renderEP15MinecraftClientii @ 0x2175cc =====
NinePatchLayer *__fastcall OptionsGroup::render(OptionsGroup *this, MinecraftClient *a2, int a3, int a4)
{
  NinePatchLayer *v6; // r1
  NinePatchLayer *result; // r0

  v6 = (NinePatchLayer *)*((_DWORD *)this + 27);
  result = (NinePatchLayer *)*((_DWORD *)this + 28);
  if ( v6 != result )
  {
    Font::drawShadow(
      *((_DWORD *)a2 + 78),
      (char *)this + 128,
      (float)*((int *)this + 17) + 2.0,
      (float)*((int *)this + 18),
      &Color::WHITE);
    return GuiElementContainer::render((int **)this, a2, a3, a4);
  }
  return result;
}


// ===== _ZN12OptionsGroup14setupPositionsEv @ 0x217898 =====
_DWORD *__fastcall OptionsGroup::setupPositions(_DWORD *this)
{
  _DWORD *v1; // r10
  int v2; // r5
  _DWORD **v3; // r4
  int v4; // r9
  unsigned int v5; // r2
  int v6; // r1
  int v7; // r3
  int v8; // r2
  int v9; // r2
  void (__fastcall *v10)(_DWORD *); // r3
  int v11; // r3
  unsigned int v12; // r3
  _DWORD *v13; // r11
  unsigned int *v14; // r7
  unsigned int *v15; // r8
  _DWORD *v16; // r0
  int v17; // r1
  int (__fastcall *v18)(_DWORD *); // r3
  int v19; // r2
  int v20; // r3
  unsigned int *v21; // r3
  unsigned int v22; // r2
  _DWORD **v23; // [sp+0h] [bp-Ch]

  v1 = this;
  v23 = (_DWORD **)*(this + 28);
  if ( (_DWORD **)*(this + 27) == v23 )
  {
    *(this + 20) = 0;
  }
  else
  {
    v2 = 10;
    v3 = (_DWORD **)*(this + 27);
    v4 = *(this + 18) + 10;
    do
    {
      while ( 1 )
      {
        v13 = *v3;
        v14 = v3[1];
        v15 = v14 + 1;
        if ( v14 )
          break;
        v16 = *v3;
        v3 += 2;
        v17 = v1[17];
        v18 = *(int (__fastcall **)(_DWORD *))(*v13 + 20);
        v19 = v1[19] - 5;
        v13[18] = v4;
        v13[19] = v19;
        v13[17] = v17 + 10;
        this = (_DWORD *)v18(v16);
        v20 = v13[20] + 3;
        v2 += v20;
        v4 += v20;
        if ( v23 == v3 )
          goto LABEL_12;
      }
      __dmb(0xFu);
      do
        v5 = __ldrex(v15);
      while ( __strex(v5 + 1, v15) );
      __dmb(0xFu);
      v6 = *v13;
      v7 = v1[17];
      v8 = v1[19];
      v13[18] = v4;
      v13[19] = v8 - 5;
      v9 = v7 + 10;
      v10 = *(void (__fastcall **)(_DWORD *))(v6 + 20);
      v13[17] = v9;
      v10(v13);
      v11 = v13[20];
      __dmb(0xFu);
      v11 += 3;
      v2 += v11;
      v4 += v11;
      do
      {
        v12 = __ldrex(v15);
        this = (_DWORD *)(v12 - 1);
      }
      while ( __strex(v12 - 1, v15) );
      __dmb(0xFu);
      if ( v12 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v14 + 8))(v14);
        v21 = v14 + 2;
        __dmb(0xFu);
        do
        {
          v22 = __ldrex(v21);
          this = (_DWORD *)(v22 - 1);
        }
        while ( __strex(v22 - 1, v21) );
        __dmb(0xFu);
        if ( v22 == 1 )
          this = (_DWORD *)(*(int (__fastcall **)(unsigned int *))(*v14 + 12))(v14);
      }
      v3 += 2;
    }
    while ( v23 != v3 );
LABEL_12:
    v1[20] = v2;
  }
  return this;
}


// ===== _ZN12OptionsGroup12createToggleERKN7Options6OptionER15MinecraftClient @ 0x2197a0 =====
void __fastcall OptionsGroup::createToggle(OptionsGroup *this, const Options::Option *a2, MinecraftClient *a3)
{
  OptionButton *v6; // r0
  OptionButton *v7; // r5
  unsigned int *v8; // r0
  unsigned int *v9; // r4
  Options *Options; // r0
  OptionButton *v11; // r0
  unsigned int *v12; // r3
  OptionButton *v13; // r8
  unsigned int v14; // r0
  unsigned int *v15; // r5
  unsigned int *v16; // r3
  unsigned int v17; // r2
  unsigned int *v18; // r5
  int v19; // r1
  unsigned int *v20; // r3
  void (__fastcall *v21)(OptionsGroup *, OptionButton **); // r2
  unsigned int v22; // r0
  unsigned int *v23; // r7
  unsigned int *v24; // r3
  unsigned int v25; // r2
  unsigned int *v26; // r3
  unsigned int v27; // r2
  unsigned int *v28; // r3
  unsigned int v29; // r2
  void *v30; // r0
  unsigned int *v31; // r3
  unsigned int v32; // r2
  unsigned int *v33; // r3
  unsigned int v34; // r2
  unsigned int *v35; // r3
  unsigned int v36; // r2
  unsigned int *v37; // r3
  unsigned int v38; // r2
  void (__fastcall *v39)(OptionsGroup *, OptionButton **); // r2
  Options *v40; // r0
  unsigned int *v41; // r3
  int v42; // r2
  OptionButton *v43; // [sp+8h] [bp-34h] BYREF
  unsigned int *v44; // [sp+Ch] [bp-30h]
  _DWORD v45[3]; // [sp+10h] [bp-2Ch] BYREF
  int v46; // [sp+1Ch] [bp-20h]
  int v47; // [sp+20h] [bp-1Ch]
  int v48; // [sp+24h] [bp-18h]
  int v49; // [sp+28h] [bp-14h]
  int v50; // [sp+2Ch] [bp-10h]
  int v51; // [sp+30h] [bp-Ch]
  char v52; // [sp+34h] [bp-8h]

  v45[1] = 0;
  v45[2] = 0;
  v45[0] = &dword_FAFC44;
  v48 = 160;
  v52 = 1;
  v49 = 206;
  v50 = 38;
  v51 = 20;
  v46 = 1098907648;
  v47 = 1098907648;
  ((void (__fastcall *)(_DWORD *, const char *, int))loc_3AADD4)(v45, "gui/touchgui.png", 16);
  v47 = 1101004800;
  v46 = 1108869120;
  v6 = (OptionButton *)operator new(0xFCu);
  v7 = v6;
  if ( v6 )
    OptionButton::OptionButton(v6, a2);
  v8 = (unsigned int *)operator new(0x14u);
  v9 = v8;
  if ( v8 )
  {
    v8[1] = 1;
    v8[2] = 1;
    v8[3] = (unsigned int)v7;
    *v8 = (unsigned int)&off_434AD8;
    Options = (Options *)MinecraftClient::getOptions(a3);
    OptionButton::updateImage(v7, Options);
    ImageButton::setImageDef(v7, v45, 1);
    v11 = (OptionButton *)operator new(0x84u);
    v43 = v7;
    v44 = v9;
    v12 = v9 + 1;
    __dmb(0xFu);
    v13 = v11;
    do
      v14 = __ldrex(v12);
    while ( __strex(v14 + 1, v12) );
    __dmb(0xFu);
  }
  else
  {
    v40 = (Options *)MinecraftClient::getOptions(a3);
    OptionButton::updateImage(v7, v40);
    ImageButton::setImageDef(v7, v45, 1);
    v43 = v7;
    v44 = 0;
    v13 = (OptionButton *)operator new(0x84u);
  }
  if ( v13 )
    OptionsItem::OptionsItem(v13, a2, &v43);
  v15 = v44;
  if ( v44 )
  {
    v16 = v44 + 1;
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v15 + 8))(v15);
      v35 = v15 + 2;
      __dmb(0xFu);
      do
        v36 = __ldrex(v35);
      while ( __strex(v36 - 1, v35) );
      __dmb(0xFu);
      if ( v36 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v15 + 12))(v15);
    }
  }
  v18 = (unsigned int *)operator new(0x14u);
  if ( v18 )
  {
    v19 = *(_DWORD *)this;
    v20 = v18 + 1;
    v18[1] = 1;
    v18[2] = 1;
    v18[3] = (unsigned int)v13;
    *v18 = (unsigned int)&off_434AF8;
    v21 = *(void (__fastcall **)(OptionsGroup *, OptionButton **))(v19 + 84);
    v43 = v13;
    v44 = v18;
    __dmb(0xFu);
    do
      v22 = __ldrex(v20);
    while ( __strex(v22 + 1, v20) );
    __dmb(0xFu);
    v21(this, &v43);
  }
  else
  {
    v39 = *(void (__fastcall **)(OptionsGroup *, OptionButton **))(*(_DWORD *)this + 84);
    v43 = v13;
    v44 = 0;
    v39(this, &v43);
  }
  v23 = v44;
  if ( v44 )
  {
    v24 = v44 + 1;
    __dmb(0xFu);
    do
      v25 = __ldrex(v24);
    while ( __strex(v25 - 1, v24) );
    __dmb(0xFu);
    if ( v25 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v23 + 8))(v23);
      v37 = v23 + 2;
      __dmb(0xFu);
      do
        v38 = __ldrex(v37);
      while ( __strex(v38 - 1, v37) );
      __dmb(0xFu);
      if ( v38 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v23 + 12))(v23);
    }
  }
  (*(void (__fastcall **)(OptionsGroup *))(*(_DWORD *)this + 20))(this);
  if ( v18 )
  {
    v26 = v18 + 1;
    __dmb(0xFu);
    do
      v27 = __ldrex(v26);
    while ( __strex(v27 - 1, v26) );
    __dmb(0xFu);
    if ( v27 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v18 + 8))(v18);
      v31 = v18 + 2;
      __dmb(0xFu);
      do
        v32 = __ldrex(v31);
      while ( __strex(v32 - 1, v31) );
      __dmb(0xFu);
      if ( v32 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v18 + 12))(v18);
    }
  }
  if ( v9 )
  {
    v28 = v9 + 1;
    __dmb(0xFu);
    do
      v29 = __ldrex(v28);
    while ( __strex(v29 - 1, v28) );
    __dmb(0xFu);
    if ( v29 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v9 + 8))(v9);
      v33 = v9 + 2;
      __dmb(0xFu);
      do
        v34 = __ldrex(v33);
      while ( __strex(v34 - 1, v33) );
      __dmb(0xFu);
      if ( v34 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v9 + 12))(v9);
    }
  }
  v30 = (void *)(v45[0] - 12);
  if ( (int *)(v45[0] - 12) != &dword_FAFC38 )
  {
    v41 = (unsigned int *)(v45[0] - 4);
    __dmb(0xFu);
    do
      v42 = __ldrex(v41);
    while ( __strex(v42 - 1, v41) );
    __dmb(0xFu);
    if ( v42 <= 0 )
      operator delete(v30);
  }
}


// ===== _ZN12OptionsGroupC1ESsb @ 0x21e214 =====
// Alternative name is '_ZN12OptionsGroupC2ESsb'
GuiElementContainer *__fastcall OptionsGroup::OptionsGroup(GuiElementContainer *a1, int a2)
{
  void *v5; // r0
  int *v6; // r4
  int *v7; // r6
  int v8; // r2
  int v9; // t1
  void *v10; // r0
  void *v11; // r0
  unsigned int *v13; // r2
  int v14; // r1
  unsigned int *v15; // r3
  int v16; // r2
  int v17; // [sp+18h] [bp-14h] BYREF
  void *v18; // [sp+1Ch] [bp-10h] BYREF
  int *v19; // [sp+20h] [bp-Ch]
  int v20; // [sp+24h] [bp-8h]

  GuiElementContainer::GuiElementContainer(a1, 0, 1, 0, 0, 24, 24);
  *(_DWORD *)a1 = &off_4354B8;
  v18 = 0;
  *((_DWORD *)a1 + 32) = &dword_FAFC44;
  v19 = 0;
  v20 = 0;
  I18n::get(&v17, a2, &v18);
  sub_3A9DD0((char *)a1 + 128, &v17);
  v5 = (void *)(v17 - 12);
  if ( (int *)(v17 - 12) != &dword_FAFC38 )
  {
    v15 = (unsigned int *)(v17 - 4);
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 - 1, v15) );
    __dmb(0xFu);
    if ( v16 <= 0 )
      operator delete(v5);
  }
  v6 = (int *)v18;
  v7 = v19;
  if ( v18 == v19 )
  {
    v11 = v18;
  }
  else
  {
    do
    {
      v9 = *v6++;
      v8 = v9;
      v10 = (void *)(v9 - 12);
      if ( (int *)(v9 - 12) != &dword_FAFC38 )
      {
        v13 = (unsigned int *)(v8 - 4);
        __dmb(0xFu);
        do
          v14 = __ldrex(v13);
        while ( __strex(v14 - 1, v13) );
        __dmb(0xFu);
        if ( v14 <= 0 )
          operator delete(v10);
      }
    }
    while ( v7 != v6 );
    v11 = v18;
  }
  if ( v11 )
    operator delete(v11);
  return a1;
}


// ===== _ZN12OptionsGroup13createTextBoxERKN7Options6OptionER15MinecraftClientRKSs @ 0x21e2f8 =====
int __fastcall OptionsGroup::createTextBox(int *a1, int a2, MinecraftClient *a3, int a4)
{
  int v8; // r0
  int v9; // r5
  unsigned int *v10; // r0
  unsigned int *v11; // r4
  void *v12; // r0
  unsigned int v13; // r0
  unsigned int v14; // r8
  unsigned int *v15; // r3
  unsigned int v16; // r0
  unsigned int *v17; // r5
  unsigned int *v18; // r3
  unsigned int v19; // r2
  unsigned int *v20; // r5
  int v21; // r1
  unsigned int *v22; // r3
  void (__fastcall *v23)(int *, int *); // r2
  unsigned int v24; // r0
  unsigned int *v25; // r7
  unsigned int *v26; // r3
  unsigned int v27; // r2
  int result; // r0
  unsigned int *v29; // r3
  unsigned int v30; // r2
  unsigned int *v31; // r3
  unsigned int v32; // r2
  unsigned int *v33; // r3
  unsigned int v34; // r2
  unsigned int *v35; // r3
  unsigned int v36; // r2
  unsigned int *v37; // r3
  unsigned int v38; // r2
  unsigned int *v39; // r3
  unsigned int v40; // r2
  void (__fastcall *v41)(int *, int *); // r2
  unsigned int *v42; // r3
  int v43; // r2
  int v44; // [sp+10h] [bp-8h] BYREF
  unsigned int *v45; // [sp+14h] [bp-4h]

  sub_3AB8DC(&v44, a2 + 4);
  v8 = operator new(0xA4u);
  v9 = v8;
  if ( v8 )
    TextBox::TextBox(v8, a3, a2, (int)&v44, a4);
  v10 = (unsigned int *)operator new(0x14u);
  v11 = v10;
  if ( v10 )
  {
    v10[1] = 1;
    v10[2] = 1;
    v10[3] = v9;
    *v10 = (unsigned int)&off_434B38;
  }
  v12 = (void *)(v44 - 12);
  if ( (int *)(v44 - 12) != &dword_FAFC38 )
  {
    v42 = (unsigned int *)(v44 - 4);
    __dmb(0xFu);
    do
      v43 = __ldrex(v42);
    while ( __strex(v43 - 1, v42) );
    __dmb(0xFu);
    if ( v43 <= 0 )
      operator delete(v12);
  }
  *(_DWORD *)(v9 + 76) = 100;
  *(_DWORD *)(v9 + 80) = 18;
  v13 = operator new(0x84u);
  v44 = v9;
  v45 = v11;
  v14 = v13;
  if ( v11 )
  {
    v15 = v11 + 1;
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 + 1, v15) );
    __dmb(0xFu);
  }
  if ( v14 )
    OptionsItem::OptionsItem(v14, a2, &v44);
  v17 = v45;
  if ( v45 )
  {
    v18 = v45 + 1;
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v17 + 8))(v17);
      v37 = v17 + 2;
      __dmb(0xFu);
      do
        v38 = __ldrex(v37);
      while ( __strex(v38 - 1, v37) );
      __dmb(0xFu);
      if ( v38 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v17 + 12))(v17);
    }
  }
  v20 = (unsigned int *)operator new(0x14u);
  if ( v20 )
  {
    v21 = *a1;
    v22 = v20 + 1;
    v20[1] = 1;
    v20[2] = 1;
    v20[3] = v14;
    *v20 = (unsigned int)&off_434AF8;
    v23 = *(void (__fastcall **)(int *, int *))(v21 + 84);
    v44 = v14;
    v45 = v20;
    __dmb(0xFu);
    do
      v24 = __ldrex(v22);
    while ( __strex(v24 + 1, v22) );
    __dmb(0xFu);
    v23(a1, &v44);
  }
  else
  {
    v41 = *(void (__fastcall **)(int *, int *))(*a1 + 84);
    v44 = v14;
    v45 = 0;
    v41(a1, &v44);
  }
  v25 = v45;
  if ( v45 )
  {
    v26 = v45 + 1;
    __dmb(0xFu);
    do
      v27 = __ldrex(v26);
    while ( __strex(v27 - 1, v26) );
    __dmb(0xFu);
    if ( v27 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v25 + 8))(v25);
      v39 = v25 + 2;
      __dmb(0xFu);
      do
        v40 = __ldrex(v39);
      while ( __strex(v40 - 1, v39) );
      __dmb(0xFu);
      if ( v40 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v25 + 12))(v25);
    }
  }
  result = (*(int (__fastcall **)(int *))(*a1 + 20))(a1);
  if ( v20 )
  {
    v29 = v20 + 1;
    __dmb(0xFu);
    do
    {
      v30 = __ldrex(v29);
      result = v30 - 1;
    }
    while ( __strex(v30 - 1, v29) );
    __dmb(0xFu);
    if ( v30 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v20 + 8))(v20);
      v33 = v20 + 2;
      __dmb(0xFu);
      do
      {
        v34 = __ldrex(v33);
        result = v34 - 1;
      }
      while ( __strex(v34 - 1, v33) );
      __dmb(0xFu);
      if ( v34 == 1 )
        result = (*(int (__fastcall **)(unsigned int *))(*v20 + 12))(v20);
    }
  }
  if ( v11 )
  {
    v31 = v11 + 1;
    __dmb(0xFu);
    do
    {
      v32 = __ldrex(v31);
      result = v32 - 1;
    }
    while ( __strex(v32 - 1, v31) );
    __dmb(0xFu);
    if ( v32 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v11 + 8))(v11);
      v35 = v11 + 2;
      __dmb(0xFu);
      do
      {
        v36 = __ldrex(v35);
        result = v36 - 1;
      }
      while ( __strex(v36 - 1, v35) );
      __dmb(0xFu);
      if ( v36 == 1 )
        return (*(int (__fastcall **)(unsigned int *))(*v11 + 12))(v11);
    }
  }
  return result;
}


// ===== _ZN12OptionsGroup13addOptionItemERKN7Options6OptionER15MinecraftClient @ 0x21e57c =====
OptionsGroup *__fastcall OptionsGroup::addOptionItem(
        OptionsGroup *this,
        const Options::Option *a2,
        MinecraftClient *a3)
{
  Options *Options; // r0
  int v7; // r3

  Options = (Options *)MinecraftClient::getOptions(a3);
  if ( Options::hideOption(Options, a2) )
    return this;
  v7 = *(_DWORD *)a2;
  if ( *(_DWORD *)a2 )
  {
    switch ( v7 )
    {
      case 1:
        (*(void (__fastcall **)(OptionsGroup *, const Options::Option *, MinecraftClient *))(*(_DWORD *)this + 112))(
          this,
          a2,
          a3);
        break;
      case 3:
        (*(void (__fastcall **)(OptionsGroup *, const Options::Option *, MinecraftClient *))(*(_DWORD *)this + 116))(
          this,
          a2,
          a3);
        break;
      case 2:
        OptionsGroup::createTextBox((int *)this, (int)a2, a3, (int)&TextBox::extendedASCII);
        break;
    }
    return this;
  }
  (*(void (__fastcall **)(OptionsGroup *, const Options::Option *, MinecraftClient *))(*(_DWORD *)this + 108))(
    this,
    a2,
    a3);
  return this;
}


// ===== _ZN12OptionsGroup27addLimitedTextBoxOptionItemERKN7Options6OptionER15MinecraftClientRKSs @ 0x21e5f0 =====
int *__fastcall OptionsGroup::addLimitedTextBoxOptionItem(
        int *a1,
        const Options::Option *a2,
        MinecraftClient *this,
        int a4)
{
  Options *Options; // r0

  Options = (Options *)MinecraftClient::getOptions(this);
  if ( !Options::hideOption(Options, a2) )
    OptionsGroup::createTextBox(a1, (int)a2, this, a4);
  return a1;
}


// ===== _ZN12OptionsGroup15addDisabledPaneER15MinecraftClientRKSs @ 0x21e618 =====
int __fastcall OptionsGroup::addDisabledPane(int *a1, int a2, int a3)
{
  unsigned int v6; // r0
  unsigned int v7; // r7
  unsigned int *v8; // r4
  int v9; // r1
  unsigned int *v10; // r3
  void (__fastcall *v11)(int *, unsigned int *); // r2
  unsigned int v12; // r0
  unsigned int *v13; // r6
  unsigned int *v14; // r3
  unsigned int v15; // r2
  int result; // r0
  unsigned int *v17; // r3
  unsigned int v18; // r2
  unsigned int *v19; // r3
  unsigned int v20; // r2
  unsigned int *v21; // r3
  unsigned int v22; // r2
  int v23; // r3
  unsigned int v24; // [sp+0h] [bp-8h] BYREF
  unsigned int *v25; // [sp+4h] [bp-4h]

  v6 = operator new(0x88u);
  v7 = v6;
  if ( v6 )
    DisabledOptionsPane::DisabledOptionsPane(v6, a2, a3);
  v8 = (unsigned int *)operator new(0x14u);
  if ( v8 )
  {
    v9 = *a1;
    v10 = v8 + 1;
    v8[1] = 1;
    v8[2] = 1;
    v8[3] = v7;
    *v8 = (unsigned int)&off_434B58;
    v24 = v7;
    v11 = *(void (__fastcall **)(int *, unsigned int *))(v9 + 84);
    v25 = v8;
    __dmb(0xFu);
    do
      v12 = __ldrex(v10);
    while ( __strex(v12 + 1, v10) );
    __dmb(0xFu);
    v11(a1, &v24);
  }
  else
  {
    v23 = *a1;
    v24 = v7;
    v25 = 0;
    (*(void (__fastcall **)(int *, unsigned int *))(v23 + 84))(a1, &v24);
  }
  v13 = v25;
  if ( v25 )
  {
    v14 = v25 + 1;
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v13 + 8))(v13);
      v21 = v13 + 2;
      __dmb(0xFu);
      do
        v22 = __ldrex(v21);
      while ( __strex(v22 - 1, v21) );
      __dmb(0xFu);
      if ( v22 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v13 + 12))(v13);
    }
  }
  result = (*(int (__fastcall **)(int *))(*a1 + 20))(a1);
  if ( v8 )
  {
    v17 = v8 + 1;
    __dmb(0xFu);
    do
    {
      v18 = __ldrex(v17);
      result = v18 - 1;
    }
    while ( __strex(v18 - 1, v17) );
    __dmb(0xFu);
    if ( v18 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v8 + 8))(v8);
      v19 = v8 + 2;
      __dmb(0xFu);
      do
      {
        v20 = __ldrex(v19);
        result = v20 - 1;
      }
      while ( __strex(v20 - 1, v19) );
      __dmb(0xFu);
      if ( v20 == 1 )
        return (*(int (__fastcall **)(unsigned int *))(*v8 + 12))(v8);
    }
  }
  return result;
}


// ===== _ZN12OptionsGroup20createProgressSliderERKN7Options6OptionER15MinecraftClient @ 0x249a74 =====
int __fastcall OptionsGroup::createProgressSlider(OptionsGroup *this, const Options::Option *a2, MinecraftClient *a3)
{
  Options *Options; // r0
  float v7; // r8
  Options *v8; // r0
  float v9; // r9
  Slider *v10; // r0
  int v11; // r4
  unsigned int *v12; // r0
  unsigned int *v13; // r7
  unsigned int *v14; // r3
  unsigned int v15; // r2
  int v16; // r1
  void (__fastcall *v17)(OptionsGroup *, int *); // r6
  unsigned int *v18; // r3
  unsigned int v19; // r2
  unsigned int *v20; // r4
  unsigned int *v21; // r3
  unsigned int v22; // r2
  int result; // r0
  unsigned int *v24; // r4
  unsigned int *v25; // r3
  unsigned int v26; // r2
  unsigned int *v27; // r4
  unsigned int *v28; // r3
  unsigned int v29; // r2
  unsigned int *v30; // r3
  unsigned int v31; // r2
  unsigned int *v32; // r3
  unsigned int v33; // r2
  unsigned int *v34; // r3
  unsigned int v35; // r2
  unsigned int *v36; // r3
  unsigned int v37; // r2
  Slider *v38; // [sp+8h] [bp-1Ch] BYREF
  unsigned int *v39; // [sp+Ch] [bp-18h]
  int v40; // [sp+10h] [bp-14h] BYREF
  unsigned int *v41; // [sp+14h] [bp-10h]
  int v42; // [sp+18h] [bp-Ch] BYREF
  unsigned int *v43; // [sp+1Ch] [bp-8h]

  Options = (Options *)MinecraftClient::getOptions(a3);
  v7 = COERCE_FLOAT(Options::getProgressMin(Options, a2));
  v8 = (Options *)MinecraftClient::getOptions(a3);
  v39 = 0;
  v9 = COERCE_FLOAT(Options::getProgressMax(v8, a2));
  v10 = (Slider *)operator new(0xA4u);
  v38 = v10;
  if ( v10 )
  {
    Slider::Slider(v10, a3, a2, v7, v9);
    v11 = (int)v38;
  }
  else
  {
    v11 = 0;
  }
  v12 = (unsigned int *)operator new(0x14u);
  if ( v12 )
  {
    v12[1] = 1;
    v12[2] = 1;
    v12[3] = v11;
    *v12 = (unsigned int)&off_434B18;
  }
  v13 = v39;
  v39 = v12;
  if ( v13 )
  {
    v14 = v13 + 1;
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v13 + 8))(v13);
      v32 = v13 + 2;
      __dmb(0xFu);
      do
        v33 = __ldrex(v32);
      while ( __strex(v33 - 1, v32) );
      __dmb(0xFu);
      if ( v33 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v13 + 12))(v13);
    }
  }
  v16 = (int)v38;
  *((_DWORD *)v38 + 19) = 100;
  *(_DWORD *)(v16 + 80) = 20;
  std::__shared_ptr<OptionsItem,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<OptionsItem>,Options::Option const&,std::shared_ptr<Slider> &>(
    &v40,
    0,
    (int)&v42,
    (int)a2,
    (int *)&v38);
  v17 = *(void (__fastcall **)(OptionsGroup *, int *))(*(_DWORD *)this + 84);
  v42 = v40;
  v43 = v41;
  if ( v41 )
  {
    v18 = v41 + 1;
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 + 1, v18) );
    __dmb(0xFu);
  }
  v17(this, &v42);
  v20 = v43;
  if ( v43 )
  {
    v21 = v43 + 1;
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v20 + 8))(v20);
      v34 = v20 + 2;
      __dmb(0xFu);
      do
        v35 = __ldrex(v34);
      while ( __strex(v35 - 1, v34) );
      __dmb(0xFu);
      if ( v35 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v20 + 12))(v20);
    }
  }
  result = (*(int (__fastcall **)(OptionsGroup *))(*(_DWORD *)this + 20))(this);
  v24 = v41;
  if ( v41 )
  {
    v25 = v41 + 1;
    __dmb(0xFu);
    do
    {
      v26 = __ldrex(v25);
      result = __strex(v26 - 1, v25);
    }
    while ( result );
    __dmb(0xFu);
    if ( v26 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v24 + 8))(v24);
      v36 = v24 + 2;
      __dmb(0xFu);
      do
      {
        v37 = __ldrex(v36);
        result = __strex(v37 - 1, v36);
      }
      while ( result );
      __dmb(0xFu);
      if ( v37 == 1 )
        result = (*(int (__fastcall **)(unsigned int *))(*v24 + 12))(v24);
    }
  }
  v27 = v39;
  if ( v39 )
  {
    v28 = v39 + 1;
    __dmb(0xFu);
    do
    {
      v29 = __ldrex(v28);
      result = __strex(v29 - 1, v28);
    }
    while ( result );
    __dmb(0xFu);
    if ( v29 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v27 + 8))(v27);
      v30 = v27 + 2;
      __dmb(0xFu);
      do
      {
        v31 = __ldrex(v30);
        result = __strex(v31 - 1, v30);
      }
      while ( result );
      __dmb(0xFu);
      if ( v31 == 1 )
        return (*(int (__fastcall **)(unsigned int *))(*v27 + 12))(v27);
    }
  }
  return result;
}


// ===== _ZN12OptionsGroup16createStepSliderERKN7Options6OptionER15MinecraftClient @ 0x249c84 =====
int __fastcall OptionsGroup::createStepSlider(OptionsGroup *this, const Options::Option *a2, MinecraftClient *a3)
{
  const Options::Option *Options; // r0
  int v7; // r0
  int v8; // r4
  unsigned int *v9; // r0
  unsigned int *v10; // r3
  unsigned int *v11; // r2
  unsigned int v12; // r1
  int v13; // r2
  void (__fastcall *v14)(OptionsGroup *, void **); // r4
  unsigned int *v15; // r3
  unsigned int v16; // r0
  unsigned int *v17; // r4
  unsigned int *v18; // r3
  unsigned int v19; // r2
  int result; // r0
  unsigned int *v21; // r4
  unsigned int *v22; // r3
  unsigned int v23; // r2
  unsigned int *v24; // r4
  unsigned int *v25; // r3
  unsigned int v26; // r2
  unsigned int *v27; // r3
  unsigned int v28; // r2
  unsigned int *v29; // r3
  unsigned int *v30; // r2
  unsigned int v31; // r1
  unsigned int *v32; // r3
  unsigned int v33; // r2
  unsigned int *v34; // r3
  unsigned int v35; // r2
  unsigned int *v36; // [sp+Ch] [bp-24h]
  int v37; // [sp+14h] [bp-1Ch] BYREF
  unsigned int *v38; // [sp+18h] [bp-18h]
  void *v39; // [sp+1Ch] [bp-14h] BYREF
  unsigned int *v40; // [sp+20h] [bp-10h]
  void *v41; // [sp+24h] [bp-Ch] BYREF
  unsigned int *v42; // [sp+28h] [bp-8h]

  Options = (const Options::Option *)MinecraftClient::getOptions(a3);
  Options::getValues((Options *)&v41, Options);
  v38 = 0;
  v7 = operator new(0xA4u);
  v37 = v7;
  if ( v7 )
  {
    Slider::Slider(v7, a3, a2, &v41);
    v8 = v37;
  }
  else
  {
    v8 = 0;
  }
  v9 = (unsigned int *)operator new(0x14u);
  if ( v9 )
  {
    v9[1] = 1;
    v9[2] = 1;
    v9[3] = v8;
    *v9 = (unsigned int)&off_434B18;
  }
  v10 = v38;
  v38 = v9;
  if ( v10 )
  {
    v11 = v10 + 1;
    __dmb(0xFu);
    do
      v12 = __ldrex(v11);
    while ( __strex(v12 - 1, v11) );
    __dmb(0xFu);
    if ( v12 == 1 )
    {
      v36 = v10;
      (*(void (__fastcall **)(unsigned int *))(*v10 + 8))(v10);
      v29 = v36;
      __dmb(0xFu);
      v30 = v29 + 2;
      do
        v31 = __ldrex(v30);
      while ( __strex(v31 - 1, v30) );
      __dmb(0xFu);
      if ( v31 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v36 + 12))(v36);
    }
  }
  if ( v41 )
    operator delete(v41);
  v13 = v37;
  *(_DWORD *)(v37 + 76) = 100;
  *(_DWORD *)(v13 + 80) = 20;
  std::__shared_ptr<OptionsItem,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<OptionsItem>,Options::Option const&,std::shared_ptr<Slider> &>(
    (int *)&v39,
    0,
    (int)&v41,
    (int)a2,
    &v37);
  v14 = *(void (__fastcall **)(OptionsGroup *, void **))(*(_DWORD *)this + 84);
  v41 = v39;
  v42 = v40;
  if ( v40 )
  {
    v15 = v40 + 1;
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 + 1, v15) );
    __dmb(0xFu);
  }
  v14(this, &v41);
  v17 = v42;
  if ( v42 )
  {
    v18 = v42 + 1;
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v17 + 8))(v17);
      v32 = v17 + 2;
      __dmb(0xFu);
      do
        v33 = __ldrex(v32);
      while ( __strex(v33 - 1, v32) );
      __dmb(0xFu);
      if ( v33 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v17 + 12))(v17);
    }
  }
  result = (*(int (__fastcall **)(OptionsGroup *))(*(_DWORD *)this + 20))(this);
  v21 = v40;
  if ( v40 )
  {
    v22 = v40 + 1;
    __dmb(0xFu);
    do
    {
      v23 = __ldrex(v22);
      result = v23 - 1;
    }
    while ( __strex(v23 - 1, v22) );
    __dmb(0xFu);
    if ( v23 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v21 + 8))(v21);
      v34 = v21 + 2;
      __dmb(0xFu);
      do
      {
        v35 = __ldrex(v34);
        result = v35 - 1;
      }
      while ( __strex(v35 - 1, v34) );
      __dmb(0xFu);
      if ( v35 == 1 )
        result = (*(int (__fastcall **)(unsigned int *))(*v21 + 12))(v21);
    }
  }
  v24 = v38;
  if ( v38 )
  {
    v25 = v38 + 1;
    __dmb(0xFu);
    do
    {
      v26 = __ldrex(v25);
      result = v26 - 1;
    }
    while ( __strex(v26 - 1, v25) );
    __dmb(0xFu);
    if ( v26 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v24 + 8))(v24);
      v27 = v24 + 2;
      __dmb(0xFu);
      do
      {
        v28 = __ldrex(v27);
        result = v28 - 1;
      }
      while ( __strex(v28 - 1, v27) );
      __dmb(0xFu);
      if ( v28 == 1 )
        return (*(int (__fastcall **)(unsigned int *))(*v24 + 12))(v24);
    }
  }
  return result;
}


// ===== DATA _ZTV12OptionsGroup @ 0x4354b0 =====
// hex: 0000000000000000e566210045672100fdd82000cd7521004171210099782100
// ===== DATA _ZTV12OptionsGroup_ptr @ 0x482670 =====
// hex: b05443007046430030534300f048430050494300b0494300104a430030484300
