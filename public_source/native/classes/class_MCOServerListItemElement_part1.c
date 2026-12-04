// ===== _ZN24MCOServerListItemElement13mouseReleasedEP15MinecraftClientiii @ 0x2b21c0 =====
int *__fastcall MCOServerListItemElement::mouseReleased(
        MCOServerListItemElement *this,
        Screen **a2,
        int a3,
        int a4,
        int a5)
{
  int *v6; // r5
  int *result; // r0
  ManageMCOServerScreen *v11; // r5
  Screen *v12; // r3
  int v13; // r0
  int v14; // r0
  int v15; // r0

  v6 = (int *)*((_DWORD *)this + 48);
  if ( v6 && *((_BYTE *)v6 + 64) )
  {
    result = (int *)*((_DWORD *)this + 29);
    if ( v6 == result )
    {
      if ( (*(int (__fastcall **)(int *))(*v6 + 84))(v6) )
      {
        v11 = (ManageMCOServerScreen *)operator new(0x168u);
        ManageMCOServerScreen::ManageMCOServerScreen(v11, (MCOServerListItemElement *)((char *)this + 120));
        return MinecraftClient::setScreen(a2, (Screen *)v11);
      }
      v15 = *((_DWORD *)this + 48);
      goto LABEL_15;
    }
  }
  else
  {
    result = (int *)*((_DWORD *)this + 29);
  }
  if ( *((int **)this + 49) != result )
    return result;
  result = (int *)(*(int (__fastcall **)(int *, Screen **, int, int))(*result + 84))(result, a2, a3, a4);
  if ( !result )
  {
    v15 = *((_DWORD *)this + 49);
LABEL_15:
    result = (int *)(*(int (__fastcall **)(int, int, int))(*(_DWORD *)v15 + 88))(v15, a3, a4);
    *((_DWORD *)this + 29) = 0;
    return result;
  }
  if ( *((_BYTE *)this + 132) && !*((_BYTE *)this + 216) )
  {
    v12 = *a2;
    *((_BYTE *)this + 216) = 1;
    v13 = ((int (__fastcall *)(Screen **))v12->depths)(a2);
    v14 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v13 + 172))(v13, 1);
    if ( !*((_DWORD *)this + 52) )
      sub_3ACD68(v14);
    return (int *)(*((int (__fastcall **)(char *, char *, int))this + 53))((char *)this + 200, (char *)this + 120, v14);
  }
  return result;
}


// ===== _ZN24MCOServerListItemElement6renderEP15MinecraftClientii @ 0x2b7748 =====
int __fastcall MCOServerListItemElement::render(MCOServerListItemElement *this, MinecraftClient *a2, int a3, int a4)
{
  int v6; // r1
  int v7; // r7
  int v8; // r6
  int v9; // r0
  int v10; // r3
  int v11; // r2
  int *v12; // r4
  int v13; // lr
  int v14; // r10
  char *v15; // r0
  int v16; // r8
  int v17; // r3
  int v18; // s15
  void *v19; // r0
  Font *v20; // r11
  int LineLength; // r11
  char *v22; // r0
  int v23; // r8
  char *v24; // r0
  int v25; // r8
  int v26; // r6
  char *v27; // r0
  int result; // r0
  unsigned int *v29; // r3
  int v30; // r2
  unsigned int *v31; // r3
  int v32; // r2
  unsigned int *v33; // r3
  int v34; // r2
  unsigned int *v35; // r3
  int v36; // r2
  unsigned int *v37; // r3
  int v38; // r2
  _BYTE v41[4]; // [sp+34h] [bp-50h] BYREF
  int v42; // [sp+38h] [bp-4Ch] BYREF
  float v43; // [sp+3Ch] [bp-48h] BYREF
  float v44; // [sp+40h] [bp-44h]
  float v45; // [sp+44h] [bp-40h]
  float v46; // [sp+48h] [bp-3Ch]
  const void *v47[4]; // [sp+4Ch] [bp-38h] BYREF
  char s[32]; // [sp+5Ch] [bp-28h] BYREF

  v6 = *((_DWORD *)this + 48);
  v7 = *((_DWORD *)this + 19);
  v8 = *((_DWORD *)this + 18);
  v9 = *((_DWORD *)this + 17);
  if ( v6 )
  {
    v10 = *(_DWORD *)(v6 + 76);
    v11 = *(unsigned __int8 *)(v6 + 65);
    *(_DWORD *)(v6 + 72) = v8;
    *(_DWORD *)(v6 + 68) = v7 + v9 - v10;
    if ( v11 )
      v7 -= v10;
  }
  v12 = (int *)*((_DWORD *)this + 49);
  v13 = *v12;
  v12[17] = v9;
  v12[18] = v8;
  v12[19] = v7;
  (*(void (__fastcall **)(int *, MinecraftClient *, int, int))(v13 + 12))(v12, a2, a3, a4);
  if ( Button::isPressed(*((Button **)this + 49), a3, a4) )
  {
    v43 = 1.0;
    v44 = 1.0;
    v45 = 0.62745;
    v46 = 1.0;
  }
  else
  {
    v43 = Color::WHITE;
    v44 = flt_F9FB7C;
    v45 = flt_F9FB80;
    v46 = flt_F9FB84;
  }
  v14 = *((_DWORD *)a2 + 78);
  sub_3AC20C(v47, *((_DWORD *)this + 32), v41);
  Font::drawShadow(
    v14,
    (Mesh *)v47,
    COERCE_MESH_((float)(*((_DWORD *)this + 17) + 5)),
    (float)(*((_DWORD *)this + 18) + 6),
    (int)&v43);
  v15 = (char *)v47[0] - 12;
  if ( (char *)v47[0] - 12 != (char *)&dword_FAFC38 )
  {
    v37 = (unsigned int *)((char *)v47[0] - 4);
    __dmb(0xFu);
    do
      v38 = __ldrex(v37);
    while ( __strex(v38 - 1, v37) );
    __dmb(0xFu);
    if ( v38 <= 0 )
      operator delete(v15);
  }
  v16 = *((_DWORD *)a2 + 78);
  sub_3AC20C(&v42, *((_DWORD *)this + 34), v41);
  v17 = *((_DWORD *)this + 18) + 18;
  v18 = *((_DWORD *)this + 17) + 5;
  v47[3] = (const void *)1065353216;
  v47[0] = (const void *)1060879292;
  v47[1] = (const void *)1060879292;
  v47[2] = (const void *)1060879292;
  Font::drawShadow(v16, (Mesh *)&v42, COERCE_MESH_((float)v18), (float)v17, (int)v47);
  v19 = (void *)(v42 - 12);
  if ( (int *)(v42 - 12) != &dword_FAFC38 )
  {
    v35 = (unsigned int *)(v42 - 4);
    __dmb(0xFu);
    do
      v36 = __ldrex(v35);
    while ( __strex(v36 - 1, v35) );
    __dmb(0xFu);
    if ( v36 <= 0 )
      operator delete(v19);
  }
  Font::getLineLength(*((Font **)a2 + 78), (int *)this + 37);
  sprintf(s, "%d/%d", (*((_DWORD *)this + 39) - *((_DWORD *)this + 38)) >> 2, *((_DWORD *)this + 36));
  v20 = (Font *)*((_DWORD *)a2 + 78);
  sub_3AC20C(v47, s, v41);
  LineLength = Font::getLineLength(v20, (int *)v47);
  v22 = (char *)v47[0] - 12;
  if ( (char *)v47[0] - 12 != (char *)&dword_FAFC38 )
  {
    v33 = (unsigned int *)((char *)v47[0] - 4);
    __dmb(0xFu);
    do
      v34 = __ldrex(v33);
    while ( __strex(v34 - 1, v33) );
    __dmb(0xFu);
    if ( v34 <= 0 )
      operator delete(v22);
  }
  v23 = *((_DWORD *)a2 + 78);
  sub_3AC20C(v47, s, v41);
  Font::drawShadow(
    v23,
    (Mesh *)v47,
    COERCE_MESH_((float)(*((_DWORD *)this + 17) + v7 - 10 - LineLength)),
    (float)(*((_DWORD *)this + 18) + 12),
    (int)&Color::WHITE);
  v24 = (char *)v47[0] - 12;
  if ( (char *)v47[0] - 12 != (char *)&dword_FAFC38 )
  {
    v31 = (unsigned int *)((char *)v47[0] - 4);
    __dmb(0xFu);
    do
      v32 = __ldrex(v31);
    while ( __strex(v32 - 1, v31) );
    __dmb(0xFu);
    if ( v32 <= 0 )
      operator delete(v24);
  }
  v25 = *((_DWORD *)a2 + 77);
  if ( *((_BYTE *)this + 132) )
    v26 = 200;
  else
    v26 = 182;
  sub_3AC20C(v47, "gui/gui.png", v41);
  Textures::bindTexture(v25, v47, 0, 1);
  v27 = (char *)v47[0] - 12;
  if ( (char *)v47[0] - 12 != (char *)&dword_FAFC38 )
  {
    v29 = (unsigned int *)((char *)v47[0] - 4);
    __dmb(0xFu);
    do
      v30 = __ldrex(v29);
    while ( __strex(v30 - 1, v29) );
    __dmb(0xFu);
    if ( v30 <= 0 )
      operator delete(v27);
  }
  ScreenRenderer::blit(
    (MCOServerListItemElement *)((char *)this + 4),
    *((_DWORD *)this + 17) + v7 - 50,
    *((_DWORD *)this + 18) + 11,
    v26,
    0,
    9,
    10,
    9,
    10,
    0);
  result = *((_DWORD *)this + 48);
  if ( result )
    return (*(int (__fastcall **)(int, MinecraftClient *, int, int))(*(_DWORD *)result + 12))(result, a2, a3, a4);
  return result;
}


// ===== _ZN24MCOServerListItemElement12mouseClickedEP15MinecraftClientiii @ 0x2bb108 =====
int __fastcall MCOServerListItemElement::mouseClicked(int **this, MinecraftClient *a2, int a3, int a4, int a5)
{
  Mouse *v9; // r0
  float v10; // s16
  int v11; // r0
  _BYTE *v12; // r5
  float v13; // s17
  int result; // r0
  int *v15; // r3
  int v16; // r2

  v9 = (Mouse *)Mouse::getX((Mouse *)this);
  v10 = (float)(int)v9 * Gui::InvGuiScale;
  v11 = Mouse::getY(v9);
  v12 = *(this + 48);
  v13 = (float)v11 * Gui::InvGuiScale;
  if ( v12
    && v12[64]
    && (*(int (__fastcall **)(_DWORD, MinecraftClient *, int, int))(*(_DWORD *)v12 + 84))(*(this + 48), a2, a3, a4) )
  {
    v15 = *(this + 48);
LABEL_9:
    v16 = *v15;
    *((float *)this + 27) = v10;
    *((float *)this + 28) = v13;
    *(this + 29) = v15;
    return (*(int (__fastcall **)(int *))(v16 + 92))(v15);
  }
  result = (*(int (__fastcall **)(_DWORD, MinecraftClient *, int, int))(**(this + 49) + 84))(*(this + 49), a2, a3, a4);
  if ( result && *((_BYTE *)this + 132) )
  {
    v15 = *(this + 49);
    goto LABEL_9;
  }
  return result;
}


// ===== _ZN24MCOServerListItemElement4tickEP15MinecraftClient @ 0x2bb1b4 =====
int __fastcall MCOServerListItemElement::tick(MCOServerListItemElement *this, MinecraftClient *a2)
{
  Mouse *v3; // r0
  float v4; // s16
  int result; // r0
  float v6; // s13
  int v7; // r3
  int v8; // r2

  v3 = (Mouse *)Mouse::getX(this);
  v4 = (float)(int)v3 * Gui::InvGuiScale;
  result = Mouse::getY(v3);
  v6 = (float)result * Gui::InvGuiScale;
  if ( fabsf(v4 - *((float *)this + 27)) > 20.0 || fabsf(v6 - *((float *)this + 28)) > 20.0 )
  {
    result = *((_DWORD *)this + 49);
    v7 = *((_DWORD *)this + 29);
    if ( result == v7 )
    {
      result = (*(int (__fastcall **)(int, int, int))(*(_DWORD *)result + 88))(result, (int)v4, (int)v6);
    }
    else
    {
      v8 = *((_DWORD *)this + 48);
      if ( v8 )
      {
        if ( v7 == v8 )
          result = (*(int (__fastcall **)(_DWORD, int, int))(*(_DWORD *)v7 + 88))(
                     *((_DWORD *)this + 29),
                     (int)v4,
                     (int)v6);
      }
    }
    *((_DWORD *)this + 29) = 0;
  }
  return result;
}


// ===== _ZN24MCOServerListItemElementD2Ev @ 0x2d28a4 =====
// Alternative name is '_ZN24MCOServerListItemElementD1Ev'
void __fastcall MCOServerListItemElement::~MCOServerListItemElement(MCOServerListItemElement *this)
{
  int v2; // r0
  int v3; // r0
  void (__fastcall *v4)(char *, char *, int); // r3
  int *v5; // r4
  int *v6; // r7
  int v7; // r2
  int v8; // t1
  void *v9; // r0
  void *v10; // r0
  int v11; // r3
  void *v12; // r0
  int v13; // r3
  void *v14; // r0
  int v15; // r3
  void *v16; // r0
  unsigned int *v17; // r2
  int v18; // r1
  unsigned int *v19; // r3
  int v20; // r2
  unsigned int *v21; // r3
  int v22; // r2
  unsigned int *v23; // r3
  int v24; // r2

  v2 = *((_DWORD *)this + 48);
  *(_DWORD *)this = &off_43F3C0;
  if ( v2 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
    *((_DWORD *)this + 48) = 0;
  }
  v3 = *((_DWORD *)this + 49);
  if ( v3 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 4))(v3);
    *((_DWORD *)this + 49) = 0;
  }
  v4 = (void (__fastcall *)(char *, char *, int))*((_DWORD *)this + 52);
  if ( v4 )
    v4((char *)this + 200, (char *)this + 200, 3);
  std::_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>::_M_erase(
    (int)this + 164,
    *((_DWORD **)this + 43));
  v5 = (int *)*((_DWORD *)this + 38);
  v6 = (int *)*((_DWORD *)this + 39);
  if ( v5 == v6 )
  {
    v10 = (void *)*((_DWORD *)this + 38);
  }
  else
  {
    do
    {
      v8 = *v5++;
      v7 = v8;
      v9 = (void *)(v8 - 12);
      if ( (int *)(v8 - 12) != &dword_FAFC38 )
      {
        v17 = (unsigned int *)(v7 - 4);
        __dmb(0xFu);
        do
          v18 = __ldrex(v17);
        while ( __strex(v18 - 1, v17) );
        __dmb(0xFu);
        if ( v18 <= 0 )
          operator delete(v9);
      }
    }
    while ( v6 != v5 );
    v10 = (void *)*((_DWORD *)this + 38);
  }
  if ( v10 )
    operator delete(v10);
  v11 = *((_DWORD *)this + 37);
  v12 = (void *)(v11 - 12);
  if ( (int *)(v11 - 12) != &dword_FAFC38 )
  {
    v23 = (unsigned int *)(v11 - 4);
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 - 1, v23) );
    __dmb(0xFu);
    if ( v24 <= 0 )
      operator delete(v12);
  }
  v13 = *((_DWORD *)this + 34);
  v14 = (void *)(v13 - 12);
  if ( (int *)(v13 - 12) != &dword_FAFC38 )
  {
    v21 = (unsigned int *)(v13 - 4);
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 <= 0 )
      operator delete(v14);
  }
  v15 = *((_DWORD *)this + 32);
  v16 = (void *)(v15 - 12);
  if ( (int *)(v15 - 12) != &dword_FAFC38 )
  {
    v19 = (unsigned int *)(v15 - 4);
    __dmb(0xFu);
    do
      v20 = __ldrex(v19);
    while ( __strex(v20 - 1, v19) );
    __dmb(0xFu);
    if ( v20 <= 0 )
      operator delete(v16);
  }
  GuiElement::~GuiElement(this);
}


// ===== _ZN24MCOServerListItemElementD0Ev @ 0x2d2a00 =====
void __fastcall MCOServerListItemElement::~MCOServerListItemElement(MCOServerListItemElement *this)
{
  MCOServerListItemElement::~MCOServerListItemElement(this);
  operator delete(this);
}


// ===== _ZN24MCOServerListItemElementC1EP15MinecraftClientRK17MCOServerListItemSt8functionIFvRS2_bEE @ 0x2d4c9c =====
// Alternative name is '_ZN24MCOServerListItemElementC2EP15MinecraftClientRK17MCOServerListItemSt8functionIFvRS2_bEE'
int __fastcall MCOServerListItemElement::MCOServerListItemElement(int a1, int a2, bool *a3, int a4)
{
  int v8; // r2
  int v9; // r3
  void (__fastcall *v10)(int, int, int); // r5
  Touch::TButton *v11; // r10
  int *v12; // r0
  char *v13; // r0
  ImageWithBackground *v14; // r10
  int v15; // r11
  char *v16; // r0
  int v17; // r0
  int *v18; // r3
  int v19; // r1
  int *v20; // r0
  unsigned int *v22; // r3
  int v23; // r2
  unsigned int *v24; // r3
  int v25; // r2
  unsigned int *v26; // r3
  int v27; // r2
  unsigned int *v28; // r3
  int v29; // r2
  _BYTE v30[4]; // [sp+3Ch] [bp-48h] BYREF
  _BYTE v31[4]; // [sp+40h] [bp-44h] BYREF
  char *v32; // [sp+44h] [bp-40h] BYREF
  int v33; // [sp+48h] [bp-3Ch] BYREF
  int v34; // [sp+4Ch] [bp-38h]
  int v35; // [sp+50h] [bp-34h]
  int v36; // [sp+54h] [bp-30h]
  int *v37; // [sp+58h] [bp-2Ch] BYREF
  int v38; // [sp+5Ch] [bp-28h]
  int v39; // [sp+60h] [bp-24h]
  int v40; // [sp+64h] [bp-20h]
  int v41; // [sp+68h] [bp-1Ch]
  int v42; // [sp+6Ch] [bp-18h]
  int v43; // [sp+70h] [bp-14h]
  int v44; // [sp+74h] [bp-10h]
  int v45; // [sp+78h] [bp-Ch]
  char v46; // [sp+7Ch] [bp-8h]

  GuiElement::GuiElement((GuiElement *)a1, 1, 1, 0, 0, 24, 24);
  *(_DWORD *)(a1 + 116) = 0;
  *(_DWORD *)a1 = &off_43F3C0;
  MCOServerListItem::MCOServerListItem((MCOServerListItem *)(a1 + 120), (const MCOServerListItem *)a3);
  *(_DWORD *)(a1 + 192) = 0;
  *(_DWORD *)(a1 + 196) = 0;
  *(_DWORD *)(a1 + 208) = 0;
  v8 = *(_DWORD *)(a4 + 8);
  if ( v8 )
  {
    v9 = *(_DWORD *)(a4 + 12);
    *(_DWORD *)(a1 + 208) = v8;
    v10 = *(void (__fastcall **)(int, int, int))(a4 + 8);
    *(_DWORD *)(a1 + 212) = v9;
    v10(a1 + 200, a4, 2);
  }
  *(_DWORD *)(a1 + 80) = 32;
  *(_BYTE *)(a1 + 216) = 0;
  sub_3AC20C(&v37, byte_3DA938, &v32);
  v11 = (Touch::TButton *)operator new(0xB0u);
  Touch::TButton::TButton(v11, 1, &v37, 0, 0, 0x7FFFFFFF);
  v12 = v37 - 3;
  if ( v37 - 3 != &dword_FAFC38 )
  {
    v28 = (unsigned int *)(v37 - 1);
    __dmb(0xFu);
    do
      v29 = __ldrex(v28);
    while ( __strex(v29 - 1, v28) );
    __dmb(0xFu);
    if ( v29 <= 0 )
      operator delete(v12);
  }
  sub_3AC20C(&v32, "gui/spritesheet.png", v31);
  v34 = 32;
  v38 = 32;
  v37 = 0;
  v33 = 8;
  v35 = 8;
  v36 = 8;
  v39 = 8;
  v40 = 8;
  Touch::TButton::init((int)v11, a2, (int)&v32, (int)&v33, (int)&v37, 2, 2, 120, 32);
  v13 = v32 - 12;
  if ( v32 - 12 != (char *)&dword_FAFC38 )
  {
    v26 = (unsigned int *)(v32 - 4);
    __dmb(0xFu);
    do
      v27 = __ldrex(v26);
    while ( __strex(v27 - 1, v26) );
    __dmb(0xFu);
    if ( v27 <= 0 )
      operator delete(v13);
  }
  *(_DWORD *)(a1 + 196) = v11;
  v14 = (ImageWithBackground *)operator new(0xF4u);
  ImageWithBackground::ImageWithBackground(v14, 2);
  *(_DWORD *)(a1 + 192) = v14;
  v15 = *(_DWORD *)(a2 + 308);
  v34 = 0;
  v33 = 112;
  v38 = 0;
  v35 = 8;
  v39 = 8;
  v36 = 67;
  v40 = 67;
  v37 = &dword_78;
  sub_3AC20C(&v32, "gui/spritesheet.png", v30);
  ImageWithBackground::init(
    (int)v14,
    v15,
    32,
    32,
    v33,
    v34,
    v35,
    v36,
    (int)v37,
    v38,
    v39,
    v40,
    2,
    2,
    (const void **)&v32);
  v16 = v32 - 12;
  if ( v32 - 12 != (char *)&dword_FAFC38 )
  {
    v22 = (unsigned int *)(v32 - 4);
    __dmb(0xFu);
    do
      v23 = __ldrex(v22);
    while ( __strex(v23 - 1, v22) );
    __dmb(0xFu);
    if ( v23 <= 0 )
      operator delete(v16);
  }
  v37 = &dword_FAFC44;
  v40 = 1098907648;
  v41 = 1098907648;
  v38 = 0;
  v39 = 0;
  v42 = 0;
  v43 = 0;
  v46 = 0;
  v44 = 1;
  v45 = 1;
  ((void (__fastcall *)(int **, const char *, int))loc_3AADD4)(&v37, "gui/touchgui.png", 16);
  v17 = *(_DWORD *)(a1 + 192);
  v42 = 218;
  v40 = 1102053376;
  v45 = 21;
  v46 = 1;
  v43 = 0;
  v41 = 1101529088;
  v44 = 22;
  ImageButton::setImageDef(v17, (int)&v37, 0);
  v18 = *(int **)(a1 + 192);
  v19 = *v18;
  v18[19] = 32;
  v18[20] = 32;
  (*(void (__fastcall **)(int *))(v19 + 20))(v18);
  if ( !a3[20] )
    GuiElement::setActiveAndVisibility(*(_DWORD *)(a1 + 192), 0, a3[20]);
  v20 = v37 - 3;
  if ( v37 - 3 != &dword_FAFC38 )
  {
    v24 = (unsigned int *)(v37 - 1);
    __dmb(0xFu);
    do
      v25 = __ldrex(v24);
    while ( __strex(v25 - 1, v24) );
    __dmb(0xFu);
    if ( v25 <= 0 )
      operator delete(v20);
  }
  return a1;
}


// ===== DATA _ZTV24MCOServerListItemElement @ 0x43f3b8 =====
// hex: 0000000000000000a5282d00012a2d00b5b12b0049772b0075c8150079c81500
// ===== DATA _ZTV24MCOServerListItemElement_ptr @ 0x483438 =====
// hex: b8f34300adc72d00a027fa004057fa00d8fd3e00b50a2b00c92a2b00f52a2b00
