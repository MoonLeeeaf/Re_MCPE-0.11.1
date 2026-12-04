// ===== _ZN7TextBox16suppressOtherGUIEv @ 0x15cf08 =====
int __fastcall TextBox::suppressOtherGUI(TextBox *this)
{
  return *((unsigned __int8 *)this + 136);
}


// ===== _ZN7TextBox6renderEP15MinecraftClientii @ 0x15f774 =====
int __fastcall TextBox::render(TextBox *this, MinecraftClient *a2, int a3, int a4)
{
  int v6; // r1
  int v7; // r2
  int v8; // r3
  int v9; // r1
  int v10; // r2
  int v11; // r3
  float v13; // [sp+0h] [bp-24h]
  float v14; // [sp+0h] [bp-24h]
  float v15; // [sp+10h] [bp-14h] BYREF
  float v16; // [sp+14h] [bp-10h]
  float v17; // [sp+18h] [bp-Ch]
  float v18; // [sp+1Ch] [bp-8h]

  if ( MinecraftClient::useController(a2) && GuiElement::isSelected(this) )
    (*(void (__fastcall **)(TextBox *, int))(*(_DWORD *)this + 68))(this, 1);
  v6 = *((_DWORD *)this + 17);
  v7 = *((_DWORD *)this + 18);
  v8 = *((_DWORD *)this + 19) + v6;
  LODWORD(v13) = *((_DWORD *)this + 20) + v7;
  v15 = 0.21569;
  v16 = 0.20784;
  v17 = 0.20784;
  v18 = 1.0;
  ScreenRenderer::fill((TextBox *)((char *)this + 4), v6, v7, v8, v13, (const Color *)&v15);
  v9 = *((_DWORD *)this + 17);
  v10 = *((_DWORD *)this + 18);
  v11 = *((_DWORD *)this + 19) + v9;
  LODWORD(v14) = *((_DWORD *)this + 20) + v10;
  v18 = 1.0;
  v15 = 0.40392;
  v16 = 0.37647;
  v17 = 0.37647;
  ScreenRenderer::drawRect((TextBox *)((char *)this + 4), v9, v10, v11, v14, (const Color *)&v15, 1);
  if ( *((_BYTE *)this + 64) )
  {
    v15 = Color::WHITE;
    v16 = flt_F9FB7C;
    v17 = flt_F9FB80;
    v18 = flt_F9FB84;
  }
  else
  {
    v18 = 1.0;
    v15 = 0.50196;
    v16 = 0.50196;
    v17 = 0.50196;
  }
  return Font::draw(
           *((_DWORD *)a2 + 78),
           (char *)this + 128,
           (float)*((int *)this + 17) + 5.0,
           (float)*((int *)this + 18) + 5.0,
           &v15,
           0);
}


// ===== _ZN7TextBox4tickEP15MinecraftClient @ 0x15f890 =====
int __fastcall TextBox::tick(int this, MinecraftClient *a2)
{
  int v2; // r4
  Options *v4; // r0
  Options *Options; // r0
  int v6; // r2
  int v7; // r0

  v2 = this;
  if ( *(_BYTE *)(this + 136) )
  {
    Options = (Options *)MinecraftClient::getOptions(a2);
    this = Options::canModify(Options, *(const Options::Option **)(v2 + 124));
    if ( !this )
    {
      v6 = *(_DWORD *)a2;
      *(_BYTE *)(v2 + 136) = 0;
      v7 = (*(int (__fastcall **)(MinecraftClient *))(v6 + 32))(a2);
      this = (*(int (__fastcall **)(int))(*(_DWORD *)v7 + 32))(v7);
    }
  }
  if ( *(_DWORD *)(v2 + 124) )
  {
    v4 = (Options *)MinecraftClient::getOptions(a2);
    this = Options::canModify(v4, *(const Options::Option **)(v2 + 124));
    *(_BYTE *)(v2 + 64) = this;
  }
  return this;
}


// ===== _ZN7TextBox12mouseClickedEP15MinecraftClientiii @ 0x15ff44 =====
_BYTE *__fastcall TextBox::mouseClicked(_BYTE *result, int a2, int a3, int a4)
{
  _BYTE *v4; // r4

  v4 = result;
  if ( result[64] && result[65] )
  {
    if ( result[136] )
    {
      result[120] = 0;
    }
    else
    {
      result = (_BYTE *)(*(int (__fastcall **)(_BYTE *, int, int))(*(_DWORD *)result + 52))(result, a3, a4);
      if ( result )
        v4[120] = 1;
      else
        v4[120] = 0;
    }
  }
  return result;
}


// ===== _ZN7TextBox13mouseReleasedEP15MinecraftClientiii @ 0x15ff7c =====
_BYTE *__fastcall TextBox::mouseReleased(_BYTE *result, int a2, int a3, int a4)
{
  _BYTE *v4; // r4

  v4 = result;
  if ( result[64] && result[65] )
  {
    if ( result[120] )
    {
      result = (_BYTE *)(*(int (__fastcall **)(_BYTE *, int, int))(*(_DWORD *)result + 52))(result, a3, a4);
      if ( result )
        result = (_BYTE *)(*(int (__fastcall **)(_BYTE *, int))(*(_DWORD *)v4 + 84))(v4, a2);
    }
    v4[120] = 0;
  }
  return result;
}


// ===== _ZN7TextBox19focusedMouseClickedEP15MinecraftClientiii @ 0x15ffb8 =====
int __fastcall TextBox::focusedMouseClicked(int a1)
{
  int result; // r0

  result = *(unsigned __int8 *)(a1 + 136);
  if ( result )
  {
    result = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 112) + 84))(*(_DWORD *)(a1 + 112));
    if ( result )
    {
      result = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 112) + 92))(*(_DWORD *)(a1 + 112));
      *(_DWORD *)(a1 + 116) = *(_DWORD *)(a1 + 112);
    }
    else
    {
      *(_DWORD *)(a1 + 116) = 0;
    }
  }
  return result;
}


// ===== _ZN7TextBox8setFocusEP15MinecraftClient @ 0x15ffe0 =====
int __fastcall TextBox::setFocus(int result, int a2)
{
  int v2; // r4
  int v3; // r0

  v2 = result;
  if ( !*(_BYTE *)(result + 136) )
  {
    v3 = (*(int (__fastcall **)(int))(*(_DWORD *)a2 + 32))(a2);
    result = (*(int (__fastcall **)(int, int, _DWORD, bool))(*(_DWORD *)v3 + 28))(
               v3,
               v2 + 128,
               *(_DWORD *)(v2 + 140),
               *(_DWORD *)(*(_DWORD *)(v2 + 144) - 12) != 0);
    *(_BYTE *)(v2 + 136) = 1;
  }
  return result;
}


// ===== _ZN7TextBox10keyPressedEP15MinecraftClienti @ 0x1608a8 =====
GuiElement *__fastcall TextBox::keyPressed(GuiElement *this, MinecraftClient *a2, int a3)
{
  GuiElement *v3; // r4
  char *v6; // r4
  int v7; // r0
  int v8; // [sp+0h] [bp-8h] BYREF
  int v9; // [sp+4h] [bp-4h] BYREF

  v3 = this;
  if ( *((_BYTE *)this + 136) )
    goto LABEL_2;
  this = (GuiElement *)GuiElement::isSelected(this);
  if ( this && a3 == 13 )
    return (GuiElement *)(*(int (__fastcall **)(GuiElement *, MinecraftClient *))(*(_DWORD *)v3 + 84))(v3, a2);
  if ( *((_BYTE *)v3 + 136) )
  {
LABEL_2:
    if ( a3 == 8 )
    {
      if ( *(_DWORD *)(*((_DWORD *)v3 + 32) - 12) )
      {
        v6 = (char *)v3 + 128;
        v7 = Util::utf8len(v6);
        Util::utf8substring(&v9, v6, 0, v7 - 1);
        sub_3A9DD0(v6, &v9);
        return (GuiElement *)sub_3AA720(v9 - 12, &v8);
      }
    }
    else if ( a3 == 13 )
    {
      return (GuiElement *)(*(int (__fastcall **)(GuiElement *, MinecraftClient *))(*(_DWORD *)v3 + 88))(v3, a2);
    }
  }
  return this;
}


// ===== _ZN7TextBoxD2Ev @ 0x162fd0 =====
// Alternative name is '_ZN7TextBoxD1Ev'
void __fastcall TextBox::~TextBox(TextBox *this)
{
  int v2; // r0
  int v3; // r3
  void *v4; // r0
  int v5; // r3
  void *v6; // r0
  int v7; // r3
  void *v8; // r0
  unsigned int *v9; // r3
  int v10; // r2
  unsigned int *v11; // r3
  int v12; // r2
  unsigned int *v13; // r3
  int v14; // r2

  v2 = *((_DWORD *)this + 28);
  *(_DWORD *)this = &off_429BC0;
  if ( v2 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
    *((_DWORD *)this + 28) = 0;
  }
  v3 = *((_DWORD *)this + 36);
  *((_DWORD *)this + 29) = 0;
  v4 = (void *)(v3 - 12);
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v4);
  }
  v5 = *((_DWORD *)this + 33);
  v6 = (void *)(v5 - 12);
  if ( (int *)(v5 - 12) != &dword_FAFC38 )
  {
    v13 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v6);
  }
  v7 = *((_DWORD *)this + 32);
  v8 = (void *)(v7 - 12);
  if ( (int *)(v7 - 12) != &dword_FAFC38 )
  {
    v11 = (unsigned int *)(v7 - 4);
    __dmb(0xFu);
    do
      v12 = __ldrex(v11);
    while ( __strex(v12 - 1, v11) );
    __dmb(0xFu);
    if ( v12 <= 0 )
      operator delete(v8);
  }
  GuiElement::~GuiElement(this);
}


// ===== _ZN7TextBoxD0Ev @ 0x1630a0 =====
void __fastcall TextBox::~TextBox(TextBox *this)
{
  TextBox::~TextBox(this);
  operator delete(this);
}


// ===== _ZN7TextBox9topRenderEP15MinecraftClientii @ 0x16442c =====
void __fastcall TextBox::topRender(TextBox *this, MinecraftClient *a2, int a3, int a4)
{
  ScreenRenderer *v8; // r10
  int v9; // r0
  bool v10; // zf
  char *v11; // r1
  void *v12; // r0
  unsigned int *v13; // r3
  int v14; // r2
  _DWORD v15[5]; // [sp+20h] [bp-14h] BYREF

  if ( *((_BYTE *)this + 136) )
  {
    v8 = (TextBox *)((char *)this + 4);
    ScreenRenderer::fill(
      (TextBox *)((char *)this + 4),
      0,
      0,
      *(_DWORD *)(*((_DWORD *)a2 + 19) + 64),
      *(float *)(*((_DWORD *)a2 + 19) + 68),
      (const Color *)&Color::BLACK);
    v9 = *((_DWORD *)a2 + 78);
    v15[3] = 1065353216;
    v15[0] = 1061997774;
    v15[1] = 1061997774;
    v15[2] = 1061997774;
    Font::draw(v9, (char *)this + 132, 1084227584, 1084227584, v15, 0);
    ScreenRenderer::drawRect(
      v8,
      5,
      20,
      *(_DWORD *)(*((_DWORD *)a2 + 19) + 64) - *(_DWORD *)(*((_DWORD *)this + 28) + 76) - 5,
      COERCE_FLOAT(37),
      (const Color *)&Color::WHITE,
      1);
    v10 = (getEpochTimeS() & 1) == 0;
    v11 = (char *)this + 128;
    if ( v10 )
    {
      sub_3AB8DC(v15, v11);
    }
    else
    {
      sub_3AB8DC(v15, v11);
      sub_3AB684(v15, 1, 95);
    }
    Font::draw(*((_DWORD *)a2 + 78), v15, 1092616192, 1103626240, &Color::WHITE, 0);
    (*(void (__fastcall **)(_DWORD, MinecraftClient *, int, int))(**((_DWORD **)this + 28) + 12))(
      *((_DWORD *)this + 28),
      a2,
      a3,
      a4);
    v12 = (void *)(v15[0] - 12);
    if ( (int *)(v15[0] - 12) != &dword_FAFC38 )
    {
      v13 = (unsigned int *)(v15[0] - 4);
      __dmb(0xFu);
      do
        v14 = __ldrex(v13);
      while ( __strex(v14 - 1, v13) );
      __dmb(0xFu);
      if ( v14 <= 0 )
        operator delete(v12);
    }
  }
}


// ===== _ZN7TextBox14setTextboxTextERKSs @ 0x165880 =====
void __fastcall TextBox::setTextboxText(int a1, int *a2)
{
  int v3; // r4
  int v4; // r5
  int v5; // r0
  int v6; // r0
  int v7; // r6
  int v8; // r3
  char v9; // r12
  int v10; // r0
  int v11; // r2
  int v12; // r3
  int v13; // r3
  char v14; // r12
  int v15; // r0
  int v16; // r2
  int v17; // r3
  int v18; // r3
  char v19; // r12
  int v20; // r0
  int v21; // r2
  int v22; // r3
  int v23; // r3
  char v24; // r12
  int v25; // r1
  int v26; // r6
  int v27; // r3
  void *v28; // r0
  unsigned int *v29; // r3
  int v30; // r2
  char v31; // [sp+4h] [bp-28h]
  char v32; // [sp+4h] [bp-28h]
  char v33; // [sp+4h] [bp-28h]
  char v34; // [sp+4h] [bp-28h]
  int v35; // [sp+8h] [bp-24h]
  int v36; // [sp+8h] [bp-24h]
  int v37; // [sp+8h] [bp-24h]
  int v38; // [sp+Ch] [bp-20h]
  _DWORD v39[2]; // [sp+18h] [bp-14h] BYREF
  char v40; // [sp+20h] [bp-Ch] BYREF
  char v41; // [sp+21h] [bp-Bh]
  char v42; // [sp+22h] [bp-Ah]
  char v43; // [sp+23h] [bp-9h]
  int v44; // [sp+24h] [bp-8h] BYREF

  if ( !*(_BYTE *)(a1 + 136) )
    return;
  if ( !*(_DWORD *)(*(_DWORD *)(a1 + 144) - 12) )
  {
    sub_3AB964(a1 + 128, a2);
    return;
  }
  v3 = *a2;
  v4 = *(_DWORD *)(*a2 - 12);
  v38 = a1 + 144;
  v39[0] = &dword_FAFC44;
  while ( 1 )
  {
    v5 = utf8proc_iterate(v3, v4, &v44);
    if ( v5 <= 0 )
      break;
    v3 += v5;
    v4 -= v5;
    if ( v44 <= 255 )
    {
      if ( sub_3A9F10(v38, (unsigned __int8)v44, 0) != -1 )
      {
        v6 = v44;
        goto LABEL_8;
      }
    }
    else
    {
      v6 = v44;
LABEL_8:
      v7 = utf8proc_encode_char(v6, &v40);
      if ( v7 )
      {
        v8 = v39[0];
        v9 = v40;
        v10 = *(_DWORD *)(v39[0] + 0xFFFFFFF4);
        v11 = v10 + 1;
        if ( (unsigned int)(v10 + 1) > *(_DWORD *)(v39[0] + 0xFFFFFFF8) || *(int *)(v39[0] + 0xFFFFFFFC) > 0 )
        {
          v35 = v10 + 1;
          v31 = v40;
          sub_3AB2C0(v39, v11);
          v8 = v39[0];
          v11 = v35;
          v9 = v31;
          v10 = *(_DWORD *)(v39[0] + 0xFFFFFFF4);
        }
        *(_BYTE *)(v8 + v10) = v9;
        v12 = v39[0];
        if ( (int *)(v39[0] - 12) != &dword_FAFC38 )
        {
          *(_DWORD *)(v39[0] + 0xFFFFFFF4) = v11;
          *(_DWORD *)(v12 + 0xFFFFFFFC) = 0;
          *(_BYTE *)(v12 + v11) = 0;
        }
        if ( v7 != 1 )
        {
          v13 = v39[0];
          v14 = v41;
          v15 = *(_DWORD *)(v39[0] + 0xFFFFFFF4);
          v16 = v15 + 1;
          if ( (unsigned int)(v15 + 1) > *(_DWORD *)(v39[0] + 0xFFFFFFF8) || *(int *)(v39[0] + 0xFFFFFFFC) > 0 )
          {
            v36 = v15 + 1;
            v32 = v41;
            sub_3AB2C0(v39, v16);
            v13 = v39[0];
            v16 = v36;
            v14 = v32;
            v15 = *(_DWORD *)(v39[0] + 0xFFFFFFF4);
          }
          *(_BYTE *)(v13 + v15) = v14;
          v17 = v39[0];
          if ( (int *)(v39[0] - 12) != &dword_FAFC38 )
          {
            *(_DWORD *)(v39[0] + 0xFFFFFFF4) = v16;
            *(_DWORD *)(v17 + 0xFFFFFFFC) = 0;
            *(_BYTE *)(v17 + v16) = 0;
          }
          if ( v7 != 2 )
          {
            v18 = v39[0];
            v19 = v42;
            v20 = *(_DWORD *)(v39[0] + 0xFFFFFFF4);
            v21 = v20 + 1;
            if ( (unsigned int)(v20 + 1) > *(_DWORD *)(v39[0] + 0xFFFFFFF8) || *(int *)(v39[0] + 0xFFFFFFFC) > 0 )
            {
              v37 = v20 + 1;
              v33 = v42;
              sub_3AB2C0(v39, v21);
              v18 = v39[0];
              v21 = v37;
              v19 = v33;
              v20 = *(_DWORD *)(v39[0] + 0xFFFFFFF4);
            }
            *(_BYTE *)(v18 + v20) = v19;
            v22 = v39[0];
            if ( (int *)(v39[0] - 12) != &dword_FAFC38 )
            {
              *(_DWORD *)(v39[0] + 0xFFFFFFF4) = v21;
              *(_DWORD *)(v22 + 0xFFFFFFFC) = 0;
              *(_BYTE *)(v22 + v21) = 0;
            }
            if ( v7 != 3 )
            {
              v23 = v39[0];
              v24 = v43;
              v25 = *(_DWORD *)(v39[0] + 0xFFFFFFF4);
              v26 = v25 + 1;
              if ( (unsigned int)(v25 + 1) > *(_DWORD *)(v39[0] + 0xFFFFFFF8) || *(int *)(v39[0] + 0xFFFFFFFC) > 0 )
              {
                v34 = v43;
                sub_3AB2C0(v39, v25 + 1);
                v23 = v39[0];
                v24 = v34;
                v25 = *(_DWORD *)(v39[0] + 0xFFFFFFF4);
              }
              *(_BYTE *)(v23 + v25) = v24;
              v27 = v39[0];
              if ( (int *)(v39[0] - 12) != &dword_FAFC38 )
              {
                *(_DWORD *)(v39[0] + 0xFFFFFFF4) = v26;
                *(_DWORD *)(v27 + 0xFFFFFFFC) = 0;
                *(_BYTE *)(v27 + v26) = 0;
              }
            }
          }
        }
      }
    }
  }
  sub_3AB964(a1 + 128, v39);
  v28 = (void *)(v39[0] - 12);
  if ( (int *)(v39[0] - 12) != &dword_FAFC38 )
  {
    v29 = (unsigned int *)(v39[0] - 4);
    __dmb(0xFu);
    do
      v30 = __ldrex(v29);
    while ( __strex(v30 - 1, v29) );
    __dmb(0xFu);
    if ( v30 <= 0 )
      operator delete(v28);
  }
}


// ===== _ZN7TextBox7setNameERKSs @ 0x17b4f8 =====
void __fastcall TextBox::setName(int a1, int a2)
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
  sub_3A9DD0(a1 + 132, &v14);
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
}


// ===== _ZN7TextBoxC2ER15MinecraftClientPKN7Options6OptionERKSsS7_ @ 0x17b5a8 =====
// Alternative name is '_ZN7TextBoxC1ER15MinecraftClientPKN7Options6OptionERKSsS7_'
int __fastcall TextBox::TextBox(int a1, MinecraftClient *a2, int a3, int a4, int a5)
{
  const Options::Option *Options; // r0
  void *v10; // r0
  Touch::TButton *v11; // r8
  int v12; // r3
  void *v13; // r0
  Touch::TButton *v14; // r3
  unsigned int *v16; // r3
  int v17; // r2
  unsigned int *v18; // r3
  int v19; // r2
  _BYTE v20[4]; // [sp+14h] [bp-10h] BYREF
  _DWORD v21[2]; // [sp+1Ch] [bp-8h] BYREF

  GuiElement::GuiElement((GuiElement *)a1, 1, 1, 0, 0, 24, 24);
  *(_BYTE *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 124) = a3;
  *(_DWORD *)a1 = &off_429BC0;
  *(_DWORD *)(a1 + 108) = -1;
  *(_BYTE *)(a1 + 136) = 0;
  *(_DWORD *)(a1 + 128) = &dword_FAFC44;
  *(_DWORD *)(a1 + 132) = &dword_FAFC44;
  sub_3AB8DC(a1 + 144, a5);
  *(_DWORD *)(a1 + 156) = 0;
  if ( a3 )
  {
    Options = (const Options::Option *)MinecraftClient::getOptions(a2);
    Options::getStringValue((Options *)v21, Options);
    sub_3A9DD0(a1 + 128, v21);
    v10 = (void *)(v21[0] - 12);
    if ( (int *)(v21[0] - 12) != &dword_FAFC38 )
    {
      v18 = (unsigned int *)(v21[0] - 4);
      __dmb(0xFu);
      do
        v19 = __ldrex(v18);
      while ( __strex(v19 - 1, v18) );
      __dmb(0xFu);
      if ( v19 <= 0 )
        operator delete(v10);
    }
  }
  sub_3AC20C(v21, "gui.done", v20);
  v11 = (Touch::TButton *)operator new(0xB0u);
  Touch::TButton::TButton(v11, 1, 0, 0, v21, a2, 0x7FFFFFFF);
  v12 = v21[0];
  *(_DWORD *)(a1 + 112) = v11;
  v13 = (void *)(v12 - 12);
  if ( (int *)(v12 - 12) == &dword_FAFC38 )
  {
    v14 = v11;
  }
  else
  {
    v16 = (unsigned int *)(v12 - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v13);
    v14 = *(Touch::TButton **)(a1 + 112);
  }
  *((_DWORD *)v14 + 17) = *(_DWORD *)(*((_DWORD *)a2 + 19) + 64) - *((_DWORD *)v14 + 19);
  *(_DWORD *)(a1 + 140) = 16;
  *(_DWORD *)(a1 + 80) = 18;
  TextBox::setName(a1, a4);
  return a1;
}


// ===== _ZN7TextBoxC2ER15MinecraftClientRKSsiS3_P6ScreenMS4_FviEi @ 0x17b6f4 =====
// Alternative name is '_ZN7TextBoxC1ER15MinecraftClientRKSsiS3_P6ScreenMS4_FviEi'
int __fastcall TextBox::TextBox(int a1, MinecraftClient *a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
  Touch::TButton *v13; // r7
  int v14; // r3
  void *v15; // r0
  Touch::TButton *v16; // r3
  int v17; // r2
  int v18; // r6
  unsigned int *v20; // r3
  int v21; // r2
  _BYTE v22[4]; // [sp+14h] [bp-Ch] BYREF
  int v23; // [sp+1Ch] [bp-4h] BYREF

  GuiElement::GuiElement((GuiElement *)a1, 1, 1, 0, 0, 24, 24);
  *(_DWORD *)(a1 + 108) = a9;
  *(_DWORD *)(a1 + 116) = 0;
  *(_DWORD *)a1 = &off_429BC0;
  *(_DWORD *)(a1 + 124) = 0;
  *(_DWORD *)(a1 + 140) = a4;
  *(_BYTE *)(a1 + 136) = 0;
  *(_DWORD *)(a1 + 128) = &dword_FAFC44;
  *(_DWORD *)(a1 + 132) = &dword_FAFC44;
  sub_3AB8DC(a1 + 144, a5);
  *(_BYTE *)(a1 + 160) = 0;
  *(_DWORD *)(a1 + 156) = a6;
  *(_DWORD *)(a1 + 148) = a7;
  *(_DWORD *)(a1 + 152) = a8;
  sub_3AC20C(&v23, "gui.done", v22);
  v13 = (Touch::TButton *)operator new(0xB0u);
  Touch::TButton::TButton(v13, 1, 0, 0, &v23, a2, 0x7FFFFFFF);
  v14 = v23;
  *(_DWORD *)(a1 + 112) = v13;
  v15 = (void *)(v14 - 12);
  if ( (int *)(v14 - 12) == &dword_FAFC38 )
  {
    v16 = v13;
  }
  else
  {
    v20 = (unsigned int *)(v14 - 4);
    __dmb(0xFu);
    do
      v21 = __ldrex(v20);
    while ( __strex(v21 - 1, v20) );
    __dmb(0xFu);
    if ( v21 <= 0 )
      operator delete(v15);
    v16 = *(Touch::TButton **)(a1 + 112);
  }
  v17 = *((_DWORD *)v16 + 19);
  v18 = *(_DWORD *)(*((_DWORD *)a2 + 19) + 64);
  *((_DWORD *)v16 + 20) = 38;
  *((_DWORD *)v16 + 17) = v18 - v17;
  *(_DWORD *)(a1 + 80) = 18;
  TextBox::setName(a1, a3);
  return a1;
}


// ===== _ZN7TextBox13setValidCharsERKSs @ 0x17b804 =====
int __fastcall TextBox::setValidChars(int a1)
{
  return sub_3BE6EC(a1 + 144, a1 + 144);
}


// ===== _ZN7TextBox16isValidCharacterERKSs @ 0x17b80c =====
int __fastcall TextBox::isValidCharacter(int a1, unsigned __int8 **a2)
{
  unsigned __int8 *v2; // r2
  int v5; // r0
  bool v6; // zf
  int v7; // r0

  v2 = *a2;
  if ( *((_DWORD *)*a2 - 3) != 1 )
    return 1;
  if ( *(_DWORD *)(*(_DWORD *)(a1 + 144) - 12) )
  {
    if ( sub_3A9E38(a1 + 144, v2) == -1 )
      return 0;
    v2 = *a2;
    if ( !*((_DWORD *)*a2 - 3) )
      sub_3AC884("basic_string::at");
  }
  v5 = *v2;
  v6 = v5 == 167;
  if ( v5 != 167 )
    v6 = v5 == 127;
  v7 = v6;
  return v7 ^ 1;
}


// ===== _ZN7TextBox15keyboardNewCharEP15MinecraftClientRKSsb @ 0x17b864 =====
void __fastcall TextBox::keyboardNewChar(int a1, int a2, unsigned __int8 **a3, char a4)
{
  void *v7; // r0
  unsigned int *v8; // r3
  int v9; // r2
  int v10; // r0
  void *v11; // r0
  unsigned int *v12; // r3
  int v13; // r2
  int v14; // [sp+8h] [bp-8h] BYREF
  int v15; // [sp+Ch] [bp-4h] BYREF

  if ( *(_BYTE *)(a1 + 136) && TextBox::isValidCharacter(a1, a3) )
  {
    sub_3AB8DC(&v14, a1 + 128);
    if ( *(_BYTE *)(a1 + 160) )
    {
      v10 = Util::utf8len(&v14);
      Util::utf8substring(&v15, &v14, 0, v10 - 1);
      sub_3A9DD0(&v14, &v15);
      v11 = (void *)(v15 - 12);
      if ( (int *)(v15 - 12) != &dword_FAFC38 )
      {
        v12 = (unsigned int *)(v15 - 4);
        __dmb(0xFu);
        do
          v13 = __ldrex(v12);
        while ( __strex(v13 - 1, v12) );
        __dmb(0xFu);
        if ( v13 <= 0 )
          operator delete(v11);
      }
    }
    sub_3AB378(&v14, a3);
    *(_BYTE *)(a1 + 160) = a4;
    if ( Util::utf8len(&v14) <= *(_DWORD *)(a1 + 140) )
      sub_3AB964(a1 + 128, &v14);
    v7 = (void *)(v14 - 12);
    if ( (int *)(v14 - 12) != &dword_FAFC38 )
    {
      v8 = (unsigned int *)(v14 - 4);
      __dmb(0xFu);
      do
        v9 = __ldrex(v8);
      while ( __strex(v9 - 1, v8) );
      __dmb(0xFu);
      if ( v9 <= 0 )
        operator delete(v7);
    }
  }
}


// ===== _ZN7TextBox10updateTextEP15MinecraftClient @ 0x17b94c =====
void __fastcall TextBox::updateText(TextBox *this, MinecraftClient *a2)
{
  char *v4; // r7
  int Options; // r0
  const Options::Option *v6; // r0
  void *v7; // r0
  unsigned int *v8; // r3
  int v9; // r2
  _DWORD v10[2]; // [sp+4h] [bp-8h] BYREF

  if ( *((_DWORD *)this + 31) )
  {
    v4 = (char *)this + 128;
    Options = MinecraftClient::getOptions(a2);
    Options::set(Options, *((_DWORD *)this + 31), v4);
    v6 = (const Options::Option *)MinecraftClient::getOptions(a2);
    Options::getStringValue((Options *)v10, v6);
    sub_3A9DD0(v4, v10);
    v7 = (void *)(v10[0] - 12);
    if ( (int *)(v10[0] - 12) != &dword_FAFC38 )
    {
      v8 = (unsigned int *)(v10[0] - 4);
      __dmb(0xFu);
      do
        v9 = __ldrex(v8);
      while ( __strex(v9 - 1, v8) );
      __dmb(0xFu);
      if ( v9 <= 0 )
        operator delete(v7);
    }
  }
}


// ===== _ZN7TextBox9loseFocusEP15MinecraftClient @ 0x17b9c8 =====
int __fastcall TextBox::loseFocus(TextBox *this, MinecraftClient *a2)
{
  int v3; // r5
  MinecraftClient *v4; // r6
  int v5; // r3
  int v6; // r0
  bool v7; // nf
  int v8; // r2
  void (__fastcall *v9)(int, _DWORD); // r3
  int v10; // r0

  v3 = *((unsigned __int8 *)this + 136);
  v4 = a2;
  if ( *((_BYTE *)this + 136) )
  {
    v5 = *((_DWORD *)this + 39);
    if ( v5 )
    {
      v6 = *((_DWORD *)this + 38);
      v8 = v6 << 31;
      v7 = (v6 & 1) != 0;
      if ( (v6 & 1) != 0 )
        v8 = v6 >> 1;
      else
        v6 = v5 + (v6 >> 1);
      if ( v7 )
      {
        a2 = (MinecraftClient *)*((_DWORD *)this + 37);
        v6 = v5 + v8;
        v9 = *(void (__fastcall **)(int, _DWORD))(v5 + v8);
      }
      else
      {
        v9 = (void (__fastcall *)(int, _DWORD))*((_DWORD *)this + 37);
      }
      if ( v7 )
        v9 = *(void (__fastcall **)(int, _DWORD))((char *)a2 + (_DWORD)v9);
      v9(v6, *((_DWORD *)this + 27));
    }
    v10 = (*(int (__fastcall **)(MinecraftClient *))(*(_DWORD *)v4 + 32))(v4);
    (*(void (__fastcall **)(int))(*(_DWORD *)v10 + 32))(v10);
    *((_BYTE *)this + 136) = 0;
    TextBox::updateText(this, v4);
  }
  return v3;
}


// ===== _ZN7TextBox20focusedMouseReleasedEP15MinecraftClientiii @ 0x17ba1c =====
void __fastcall TextBox::focusedMouseReleased(TextBox *this, MinecraftClient *a2, int a3, int a4, int a5)
{
  int v9; // r0

  if ( *((_BYTE *)this + 136) )
  {
    v9 = *((_DWORD *)this + 28);
    if ( v9 == *((_DWORD *)this + 29) )
    {
      if ( (*(int (__fastcall **)(int))(*(_DWORD *)v9 + 84))(v9) )
      {
        (*(void (__fastcall **)(_DWORD, int, int))(**((_DWORD **)this + 28) + 88))(*((_DWORD *)this + 28), a3, a4);
        (*(void (__fastcall **)(TextBox *, MinecraftClient *))(*(_DWORD *)this + 88))(this, a2);
        TextBox::updateText(this, a2);
      }
    }
  }
  *((_DWORD *)this + 29) = 0;
}


// ===== _ZN7TextBox11backPressedEP15MinecraftClientb @ 0x17ba68 =====
int __fastcall TextBox::backPressed(TextBox *this, MinecraftClient *a2, bool a3)
{
  int v4; // r4

  v4 = *((unsigned __int8 *)this + 136);
  if ( *((_BYTE *)this + 136) )
  {
    (*(void (__fastcall **)(TextBox *, MinecraftClient *, bool))(*(_DWORD *)this + 88))(this, a2, a3);
    TextBox::updateText(this, a2);
  }
  return v4;
}


// ===== _ZN7TextBox6getKeyEv @ 0x17ba8c =====
int __fastcall TextBox::getKey(TextBox *this)
{
  return *((_DWORD *)this + 27);
}


// ===== _ZN7TextBox7setTextERKSs @ 0x17ba90 =====
int __fastcall TextBox::setText(int a1, int a2)
{
  return sub_3BE6EC(a1 + 128, a2);
}


// ===== DATA _ZTV7TextBox @ 0x429bb8 =====
// hex: 0000000000000000d12f1600a130160091f8150075f715002d44160079c81500
// ===== DATA _ZTV7TextBox_ptr @ 0x481740 =====
// hex: b89b4200f88b420098894200a8924200989b420058fbf900d09a4200a0994200
// ===== DATA _ZN7TextBox13extendedASCIIE_ptr @ 0x481b8c =====
// hex: 84aaf50080aaf5007caaf50061ca1800c5cd180040aaf5003caaf5002d541800
// ===== DATA _ZN7TextBox15identifierCharsE_ptr @ 0x481b90 =====
// hex: 80aaf5007caaf50061ca1800c5cd180040aaf5003caaf5002d541800407e4200
// ===== DATA _ZN7TextBox11numberCharsE_ptr @ 0x481b94 =====
// hex: 7caaf50061ca1800c5cd180040aaf5003caaf5002d541800407e4200f9d31500
// ===== DATA _ZN7TextBox11numberCharsE @ 0xf5aa7c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN7TextBox15identifierCharsE @ 0xf5aa80 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN7TextBox13extendedASCIIE @ 0xf5aa84 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
