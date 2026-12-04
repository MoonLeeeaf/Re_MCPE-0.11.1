// ===== _ZN26LocalServerListItemElement12mouseClickedEP15MinecraftClientiii @ 0x1c3f28 =====
int __fastcall LocalServerListItemElement::mouseClicked(int **this, MinecraftClient *a2, int a3, int a4, int a5)
{
  Mouse *v9; // r0
  float v10; // s17
  int v11; // r0
  int v12; // r5
  float v13; // s16
  int *v14; // r3
  int v15; // r2
  int result; // r0

  v9 = (Mouse *)Mouse::getX((Mouse *)this);
  v10 = (float)(int)v9 * Gui::InvGuiScale;
  v11 = Mouse::getY(v9);
  v12 = (int)*(this + 31);
  v13 = (float)v11 * Gui::InvGuiScale;
  if ( v12
    && (*(int (__fastcall **)(_DWORD, MinecraftClient *, int, int))(*(_DWORD *)v12 + 84))(*(this + 31), a2, a3, a4) )
  {
    v14 = *(this + 31);
LABEL_4:
    v15 = *v14;
    *(this + 30) = v14;
    *((float *)this + 27) = v10;
    *((float *)this + 28) = v13;
    return (*(int (__fastcall **)(int *))(v15 + 92))(v14);
  }
  result = (*(int (__fastcall **)(_DWORD, MinecraftClient *, int, int))(**(this + 29) + 84))(*(this + 29), a2, a3, a4);
  if ( result )
  {
    v14 = *(this + 29);
    goto LABEL_4;
  }
  return result;
}


// ===== _ZN26LocalServerListItemElement4tickEP15MinecraftClient @ 0x1c3fb8 =====
int __fastcall LocalServerListItemElement::tick(LocalServerListItemElement *this, MinecraftClient *a2)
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
    result = *((_DWORD *)this + 29);
    v7 = *((_DWORD *)this + 30);
    if ( result == v7 )
    {
      result = (*(int (__fastcall **)(int, int, int))(*(_DWORD *)result + 88))(result, (int)v4, (int)v6);
    }
    else
    {
      v8 = *((_DWORD *)this + 31);
      if ( v8 && v7 == v8 )
        result = (*(int (__fastcall **)(_DWORD, int, int))(*(_DWORD *)v7 + 88))(
                   *((_DWORD *)this + 30),
                   (int)v4,
                   (int)v6);
    }
    *((_DWORD *)this + 30) = 0;
  }
  ++*((_DWORD *)this + 36);
  return result;
}


// ===== _ZN26LocalServerListItemElement17onSelectedChangedEv @ 0x1c6798 =====
GuiElement *__fastcall LocalServerListItemElement::onSelectedChanged(GuiElement **this)
{
  GuiElement *result; // r0

  result = (GuiElement *)GuiElement::isSelected((GuiElement *)this);
  if ( !result )
  {
    result = *(this + 31);
    if ( result )
      return (GuiElement *)GuiElement::setSelected(result, 0);
  }
  return result;
}


// ===== _ZN26LocalServerListItemElementD2Ev @ 0x1d0294 =====
// Alternative name is '_ZN26LocalServerListItemElementD1Ev'
void __fastcall LocalServerListItemElement::~LocalServerListItemElement(LocalServerListItemElement *this)
{
  _DWORD *v2; // r6
  int v3; // r2
  void *v4; // r0
  int v5; // r3
  void *v6; // r0
  int v7; // r3
  void *v8; // r0
  int v9; // r3
  void *v10; // r0
  int v11; // r3
  void *v12; // r0
  _DWORD *v13; // r6
  int v14; // r3
  void *v15; // r0
  int *v16; // r0
  _DWORD *v17; // r6
  int v18; // r3
  void *v19; // r0
  int *v20; // r0
  int v21; // r0
  int v22; // r0
  int v23; // r3
  void *v24; // r0
  unsigned int *v25; // r3
  int v26; // r2
  unsigned int *v27; // r3
  int v28; // r2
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
  unsigned int *v39; // r3
  int v40; // r2
  unsigned int *v41; // r2
  int v42; // r3
  unsigned int *v43; // r3
  int v44; // r2

  v2 = (_DWORD *)*((_DWORD *)this + 32);
  *(_DWORD *)this = &off_433010;
  if ( v2 )
  {
    v3 = v2[8];
    v4 = (void *)(v3 - 12);
    if ( (int *)(v3 - 12) != &dword_FAFC38 )
    {
      v41 = (unsigned int *)(v3 - 4);
      __dmb(0xFu);
      do
        v42 = __ldrex(v41);
      while ( __strex(v42 - 1, v41) );
      __dmb(0xFu);
      if ( v42 <= 0 )
        operator delete(v4);
    }
    v5 = v2[7];
    v6 = (void *)(v5 - 12);
    if ( (int *)(v5 - 12) != &dword_FAFC38 )
    {
      v39 = (unsigned int *)(v5 - 4);
      __dmb(0xFu);
      do
        v40 = __ldrex(v39);
      while ( __strex(v40 - 1, v39) );
      __dmb(0xFu);
      if ( v40 <= 0 )
        operator delete(v6);
    }
    v7 = v2[4];
    v8 = (void *)(v7 - 12);
    if ( (int *)(v7 - 12) != &dword_FAFC38 )
    {
      v33 = (unsigned int *)(v7 - 4);
      __dmb(0xFu);
      do
        v34 = __ldrex(v33);
      while ( __strex(v34 - 1, v33) );
      __dmb(0xFu);
      if ( v34 <= 0 )
        operator delete(v8);
    }
    v9 = v2[2];
    v10 = (void *)(v9 - 12);
    if ( (int *)(v9 - 12) != &dword_FAFC38 )
    {
      v31 = (unsigned int *)(v9 - 4);
      __dmb(0xFu);
      do
        v32 = __ldrex(v31);
      while ( __strex(v32 - 1, v31) );
      __dmb(0xFu);
      if ( v32 <= 0 )
        operator delete(v10);
    }
    v11 = v2[1];
    v12 = (void *)(v11 - 12);
    if ( (int *)(v11 - 12) != &dword_FAFC38 )
    {
      v29 = (unsigned int *)(v11 - 4);
      __dmb(0xFu);
      do
        v30 = __ldrex(v29);
      while ( __strex(v30 - 1, v29) );
      __dmb(0xFu);
      if ( v30 <= 0 )
        operator delete(v12);
    }
    operator delete(v2);
    *((_DWORD *)this + 32) = 0;
  }
  v13 = (_DWORD *)*((_DWORD *)this + 33);
  if ( v13 )
  {
    v14 = v13[2];
    v15 = (void *)(v14 - 12);
    if ( (int *)(v14 - 12) != &dword_FAFC38 )
    {
      v27 = (unsigned int *)(v14 - 4);
      __dmb(0xFu);
      do
        v28 = __ldrex(v27);
      while ( __strex(v28 - 1, v27) );
      __dmb(0xFu);
      if ( v28 <= 0 )
        operator delete(v15);
    }
    v16 = (int *)(*v13 - 12);
    if ( v16 != &dword_FAFC38 )
    {
      v37 = (unsigned int *)(*v13 - 4);
      __dmb(0xFu);
      do
        v38 = __ldrex(v37);
      while ( __strex(v38 - 1, v37) );
      __dmb(0xFu);
      if ( v38 <= 0 )
        operator delete(v16);
    }
    operator delete(v13);
    *((_DWORD *)this + 33) = 0;
  }
  v17 = (_DWORD *)*((_DWORD *)this + 34);
  if ( v17 )
  {
    v18 = v17[1];
    v19 = (void *)(v18 - 12);
    if ( (int *)(v18 - 12) != &dword_FAFC38 )
    {
      v35 = (unsigned int *)(v18 - 4);
      __dmb(0xFu);
      do
        v36 = __ldrex(v35);
      while ( __strex(v36 - 1, v35) );
      __dmb(0xFu);
      if ( v36 <= 0 )
        operator delete(v19);
    }
    v20 = (int *)(*v17 - 12);
    if ( v20 != &dword_FAFC38 )
    {
      v43 = (unsigned int *)(*v17 - 4);
      __dmb(0xFu);
      do
        v44 = __ldrex(v43);
      while ( __strex(v44 - 1, v43) );
      __dmb(0xFu);
      if ( v44 <= 0 )
        operator delete(v20);
    }
    operator delete(v17);
    *((_DWORD *)this + 34) = 0;
  }
  v21 = *((_DWORD *)this + 31);
  if ( v21 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v21 + 4))(v21);
    *((_DWORD *)this + 31) = 0;
  }
  v22 = *((_DWORD *)this + 29);
  if ( v22 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v22 + 4))(v22);
    *((_DWORD *)this + 29) = 0;
  }
  v23 = *((_DWORD *)this + 35);
  v24 = (void *)(v23 - 12);
  if ( (int *)(v23 - 12) != &dword_FAFC38 )
  {
    v25 = (unsigned int *)(v23 - 4);
    __dmb(0xFu);
    do
      v26 = __ldrex(v25);
    while ( __strex(v26 - 1, v25) );
    __dmb(0xFu);
    if ( v26 <= 0 )
      operator delete(v24);
  }
  GuiElement::~GuiElement(this);
}


// ===== _ZN26LocalServerListItemElementD0Ev @ 0x1d0508 =====
void __fastcall LocalServerListItemElement::~LocalServerListItemElement(LocalServerListItemElement *this)
{
  LocalServerListItemElement::~LocalServerListItemElement(this);
  operator delete(this);
}


// ===== _ZN26LocalServerListItemElementC1EP15MinecraftClient14ExternalServerP10PlayScreen @ 0x1d7a1c =====
// Alternative name is '_ZN26LocalServerListItemElementC2EP15MinecraftClient14ExternalServerP10PlayScreen'
GuiElement *__fastcall LocalServerListItemElement::LocalServerListItemElement(
        GuiElement *a1,
        int a2,
        _DWORD *a3,
        int a4)
{
  _DWORD *v8; // r9
  int v9; // r3
  ImageWithBackground *v10; // r9
  int v11; // r11
  void *v12; // r0
  int v13; // r0
  int *v14; // r3
  int v15; // r1
  int *v16; // r0
  unsigned int *v18; // r3
  int v19; // r2
  unsigned int *v20; // r3
  int v21; // r2
  _BYTE v22[4]; // [sp+3Ch] [bp-48h] BYREF
  int v23; // [sp+44h] [bp-40h] BYREF
  int v24; // [sp+48h] [bp-3Ch]
  int v25; // [sp+4Ch] [bp-38h]
  int v26; // [sp+50h] [bp-34h]
  int v27; // [sp+54h] [bp-30h]
  int *v28; // [sp+58h] [bp-2Ch] BYREF
  int v29; // [sp+5Ch] [bp-28h]
  int v30; // [sp+60h] [bp-24h]
  int v31; // [sp+64h] [bp-20h]
  int v32; // [sp+68h] [bp-1Ch]
  int v33; // [sp+6Ch] [bp-18h]
  int v34; // [sp+70h] [bp-14h]
  int v35; // [sp+74h] [bp-10h]
  int v36; // [sp+78h] [bp-Ch]
  char v37; // [sp+7Ch] [bp-8h]

  GuiElement::GuiElement(a1, 1, 1, 0, 0, 24, 24);
  *((_DWORD *)a1 + 29) = 0;
  *((_DWORD *)a1 + 30) = 0;
  *(_DWORD *)a1 = &off_433010;
  *((_DWORD *)a1 + 31) = 0;
  *((_DWORD *)a1 + 33) = 0;
  *((_DWORD *)a1 + 34) = 0;
  *((_DWORD *)a1 + 37) = a4;
  *((_DWORD *)a1 + 36) = 0;
  *((_DWORD *)a1 + 35) = &dword_FAFC44;
  *((_DWORD *)a1 + 20) = 32;
  v8 = (_DWORD *)operator new(0x28u);
  *v8 = *a3;
  sub_3AB8DC(v8 + 1, a3 + 1);
  sub_3AB8DC(v8 + 2, a3 + 2);
  v8[3] = a3[3];
  sub_3AB8DC(v8 + 4, a3 + 4);
  v9 = a3[6];
  v8[5] = a3[5];
  v8[6] = v9;
  sub_3AB8DC(v8 + 7, a3 + 7);
  sub_3AB8DC(v8 + 8, a3 + 8);
  v8[9] = a3[9];
  *((_DWORD *)a1 + 32) = v8;
  v10 = (ImageWithBackground *)operator new(0xF4u);
  ImageWithBackground::ImageWithBackground(v10, -1);
  *((_DWORD *)a1 + 31) = v10;
  v11 = *(_DWORD *)(a2 + 308);
  v25 = 0;
  v29 = 0;
  v24 = 112;
  v26 = 8;
  v30 = 8;
  v27 = 67;
  v31 = 67;
  v28 = &dword_78;
  sub_3AC20C(&v23, "gui/spritesheet.png", v22);
  ImageWithBackground::init(v10, v11, 32, 32, v24, v25, v26, v27, v28, v29, v30, v31, 2, 2, &v23);
  v12 = (void *)(v23 - 12);
  if ( (int *)(v23 - 12) != &dword_FAFC38 )
  {
    v18 = (unsigned int *)(v23 - 4);
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 <= 0 )
      operator delete(v12);
  }
  v28 = &dword_FAFC44;
  v29 = 0;
  v30 = 0;
  v33 = 0;
  v34 = 0;
  v37 = 0;
  v31 = 1098907648;
  v32 = 1098907648;
  v35 = 1;
  v36 = 1;
  ((void (__fastcall *)(int **, const char *, int))loc_3AADD4)(&v28, "gui/gui.png", 11);
  v13 = *((_DWORD *)a1 + 31);
  v34 = 10;
  v31 = 1093664768;
  v35 = 11;
  v36 = 11;
  v32 = 1093664768;
  v37 = 1;
  v33 = 182;
  ImageButton::setImageDef(v13, &v28, 0);
  v14 = (int *)*((_DWORD *)a1 + 31);
  v15 = *v14;
  v14[19] = 32;
  v14[20] = 32;
  (*(void (__fastcall **)(int *))(v15 + 20))(v14);
  v16 = v28 - 3;
  if ( v28 - 3 != &dword_FAFC38 )
  {
    v20 = (unsigned int *)(v28 - 1);
    __dmb(0xFu);
    do
      v21 = __ldrex(v20);
    while ( __strex(v21 - 1, v20) );
    __dmb(0xFu);
    if ( v21 <= 0 )
      operator delete(v16);
  }
  return a1;
}


// ===== _ZN26LocalServerListItemElementC1EP15MinecraftClientRK12LevelSummary @ 0x1d7c44 =====
// Alternative name is '_ZN26LocalServerListItemElementC2EP15MinecraftClientRK12LevelSummary'
GuiElement *__fastcall LocalServerListItemElement::LocalServerListItemElement(GuiElement *a1, int a2, int a3)
{
  int v5; // r10
  int v6; // r1
  int v7; // r2
  __int64 v8; // r0
  unsigned __int64 v9; // r0
  float v10; // s16
  char *v11; // r1
  int v12; // r0
  int *v13; // r0
  ImageWithBackground *v14; // r9
  int v15; // r6
  void *v16; // r0
  int v17; // r0
  int *v18; // r3
  int v19; // r1
  int *v20; // r0
  int *v21; // r0
  int v23; // r0
  int v24; // r0
  unsigned int *v25; // r3
  int v26; // r2
  unsigned int *v27; // r3
  int v28; // r2
  unsigned int *v29; // r3
  int v30; // r2
  unsigned int *v31; // r3
  int v32; // r2
  _BYTE v34[4]; // [sp+68h] [bp-104h] BYREF
  int v35; // [sp+70h] [bp-FCh] BYREF
  int v36; // [sp+74h] [bp-F8h]
  int v37; // [sp+78h] [bp-F4h]
  int v38; // [sp+7Ch] [bp-F0h]
  int v39; // [sp+80h] [bp-ECh]
  int *v40; // [sp+84h] [bp-E8h] BYREF
  int v41; // [sp+88h] [bp-E4h]
  int v42; // [sp+8Ch] [bp-E0h]
  int v43; // [sp+90h] [bp-DCh]
  int v44; // [sp+94h] [bp-D8h]
  int v45; // [sp+98h] [bp-D4h]
  int v46; // [sp+9Ch] [bp-D0h]
  int v47; // [sp+A0h] [bp-CCh]
  int v48; // [sp+A4h] [bp-C8h]
  char v49; // [sp+A8h] [bp-C4h]
  int (**v50)(); // [sp+ACh] [bp-C0h] BYREF
  int v51; // [sp+B0h] [bp-BCh]
  int (**v52)(); // [sp+B4h] [bp-B8h] BYREF
  _DWORD v53[7]; // [sp+B8h] [bp-B4h] BYREF
  _BYTE v54[4]; // [sp+D4h] [bp-98h] BYREF
  int v55; // [sp+D8h] [bp-94h]
  int *v56; // [sp+DCh] [bp-90h]
  _DWORD v57[29]; // [sp+E0h] [bp-8Ch] BYREF
  char v58; // [sp+154h] [bp-18h]
  char v59; // [sp+155h] [bp-17h]
  int v60; // [sp+158h] [bp-14h]
  int v61; // [sp+15Ch] [bp-10h]
  int v62; // [sp+160h] [bp-Ch]
  int v63; // [sp+164h] [bp-8h]

  GuiElement::GuiElement(a1, 1, 1, 0, 0, 24, 24);
  *(_DWORD *)a1 = &off_433010;
  *((_DWORD *)a1 + 29) = 0;
  *((_DWORD *)a1 + 30) = 0;
  *((_DWORD *)a1 + 31) = 0;
  *((_DWORD *)a1 + 32) = 0;
  *((_DWORD *)a1 + 20) = 32;
  *((_DWORD *)a1 + 36) = 0;
  *((_DWORD *)a1 + 35) = &dword_FAFC44;
  *((_DWORD *)a1 + 37) = 0;
  *((_DWORD *)a1 + 33) = 0;
  v5 = operator new(0x20u);
  sub_3AB8DC(v5, a3);
  sub_3AB8DC(v5 + 4, a3 + 4);
  v6 = *(_DWORD *)(a3 + 16);
  v7 = *(_DWORD *)(a3 + 8);
  *(_DWORD *)(v5 + 12) = *(_DWORD *)(a3 + 12);
  *(_DWORD *)(v5 + 16) = v6;
  v8 = *(_QWORD *)(a3 + 24);
  *(_DWORD *)(v5 + 8) = v7;
  *(_QWORD *)(v5 + 24) = v8;
  v9 = *(_QWORD *)(a3 + 24);
  *((_DWORD *)a1 + 34) = v5;
  v10 = (float)v9 * 0.00000095367;
  sub_39B3B8(v57);
  v58 = 0;
  v57[28] = 0;
  v59 = 0;
  v60 = 0;
  v61 = 0;
  v62 = 0;
  v63 = 0;
  v50 = off_48071C;
  v57[0] = off_480730;
  v51 = 0;
  sub_37E8AC((char *)&dword_34 + (_DWORD)&v50, 0);
  v52 = off_4806F4;
  v57[0] = off_480708;
  sub_37E8AC(v57, 0);
  v50 = off_4807AC;
  v57[0] = off_4807D4;
  v52 = off_4807C0;
  memset(&v53[1], 0, 24);
  v53[0] = off_47F718;
  sub_39CE7C(v54);
  v55 = 24;
  v56 = &dword_FAFC44;
  v53[0] = off_4805F0;
  sub_37E8AC(v57, v53);
  v11 = (char *)&v53[-1] + *(_DWORD *)((char *)v52 + 0xFFFFFFF4);
  *((_DWORD *)v11 + 3) = *((_DWORD *)v11 + 3) & 0xFFFFFAFB | 0x404;
  if ( v10 < 1.0 )
  {
    *((_DWORD *)v11 + 1) = 2;
    v24 = sub_38181C(&v52, v11, COERCE_UNSIGNED_INT64(v10), HIDWORD(COERCE_UNSIGNED_INT64(v10)));
    sub_380824(v24, " MB", 3);
  }
  else if ( v10 < 1024.0 )
  {
    *((_DWORD *)v11 + 1) = 1;
    v23 = sub_38181C(&v52, v11, COERCE_UNSIGNED_INT64(v10), HIDWORD(COERCE_UNSIGNED_INT64(v10)));
    sub_380824(v23, " MB", 3);
  }
  else
  {
    *((_DWORD *)v11 + 1) = 3;
    v12 = sub_38181C(
            &v52,
            v11,
            COERCE_UNSIGNED_INT64((float)(v10 * 0.00097656)),
            HIDWORD(COERCE_UNSIGNED_INT64((float)(v10 * 0.00097656))));
    sub_380824(v12, " GB", 3);
  }
  sub_39E324(&v40, v53);
  sub_3A9DD0((char *)a1 + 140, &v40);
  v13 = v40 - 3;
  if ( v40 - 3 != &dword_FAFC38 )
  {
    v25 = (unsigned int *)(v40 - 1);
    __dmb(0xFu);
    do
      v26 = __ldrex(v25);
    while ( __strex(v26 - 1, v25) );
    __dmb(0xFu);
    if ( v26 <= 0 )
      operator delete(v13);
  }
  v14 = (ImageWithBackground *)operator new(0xF4u);
  ImageWithBackground::ImageWithBackground(v14, -1);
  *((_DWORD *)a1 + 31) = v14;
  v15 = *(_DWORD *)(a2 + 308);
  v37 = 0;
  v36 = 112;
  v41 = 0;
  v38 = 8;
  v42 = 8;
  v39 = 67;
  v43 = 67;
  v40 = &dword_78;
  sub_3AC20C(&v35, "gui/spritesheet.png", v34);
  ImageWithBackground::init(v14, v15, 32, 32, v36, v37, v38, v39, v40, v41, v42, v43, 2, 2, &v35);
  v16 = (void *)(v35 - 12);
  if ( (int *)(v35 - 12) != &dword_FAFC38 )
  {
    v31 = (unsigned int *)(v35 - 4);
    __dmb(0xFu);
    do
      v32 = __ldrex(v31);
    while ( __strex(v32 - 1, v31) );
    __dmb(0xFu);
    if ( v32 <= 0 )
      operator delete(v16);
  }
  v40 = &dword_FAFC44;
  v43 = 1098907648;
  v44 = 1098907648;
  v41 = 0;
  v42 = 0;
  v45 = 0;
  v46 = 0;
  v49 = 0;
  v47 = 1;
  v48 = 1;
  ((void (__fastcall *)(int **, const char *, int))loc_3AADD4)(&v40, "gui/gui.png", 11);
  v17 = *((_DWORD *)a1 + 31);
  v45 = 182;
  v43 = 1094713344;
  v46 = 21;
  v49 = 1;
  v47 = 12;
  v48 = 11;
  v44 = 1093664768;
  ImageButton::setImageDef(v17, &v40, 0);
  v18 = (int *)*((_DWORD *)a1 + 31);
  v19 = *v18;
  v18[19] = 32;
  v18[20] = 32;
  (*(void (__fastcall **)(int *))(v19 + 20))(v18);
  v20 = v40 - 3;
  if ( v40 - 3 != &dword_FAFC38 )
  {
    v29 = (unsigned int *)(v40 - 1);
    __dmb(0xFu);
    do
      v30 = __ldrex(v29);
    while ( __strex(v30 - 1, v29) );
    __dmb(0xFu);
    if ( v30 <= 0 )
      operator delete(v20);
  }
  v21 = v56 - 3;
  v50 = off_4807AC;
  v53[0] = off_4805F0;
  v57[0] = off_4807D4;
  v52 = off_4807C0;
  if ( v56 - 3 != &dword_FAFC38 )
  {
    v27 = (unsigned int *)(v56 - 1);
    __dmb(0xFu);
    do
      v28 = __ldrex(v27);
    while ( __strex(v28 - 1, v27) );
    __dmb(0xFu);
    if ( v28 <= 0 )
      operator delete(v21);
  }
  v53[0] = off_47F718;
  sub_37DD28(v54);
  v52 = off_4806F4;
  v50 = off_48071C;
  v57[0] = off_47FDD0;
  v51 = 0;
  sub_39B6CC(v57);
  return a1;
}


// ===== _ZN26LocalServerListItemElementC1ERK22PingedCompatibleServer @ 0x1d8114 =====
// Alternative name is '_ZN26LocalServerListItemElementC2ERK22PingedCompatibleServer'
GuiElement *__fastcall LocalServerListItemElement::LocalServerListItemElement(GuiElement *a1, _DWORD *a2)
{
  int *v3; // r9
  _DWORD *v5; // r6
  int v6; // r0
  int v7; // r1
  int v8; // r2
  int v9; // r3
  int v10; // r8

  v3 = a2 + 5;
  GuiElement::GuiElement(a1, 1, 1, 0, 0, 24, 24);
  *((_DWORD *)a1 + 29) = 0;
  *((_DWORD *)a1 + 30) = 0;
  *(_DWORD *)a1 = &off_433010;
  *((_DWORD *)a1 + 31) = 0;
  *((_DWORD *)a1 + 32) = 0;
  *((_DWORD *)a1 + 20) = 32;
  *((_DWORD *)a1 + 36) = 0;
  *((_DWORD *)a1 + 35) = &dword_FAFC44;
  *((_DWORD *)a1 + 37) = 0;
  v5 = (_DWORD *)operator new(0x2Cu);
  sub_3AB8DC(v5, a2);
  v5[1] = a2[1];
  sub_3AB8DC(v5 + 2, a2 + 2);
  v6 = *v3;
  v7 = a2[6];
  v8 = a2[7];
  v9 = a2[8];
  v5[4] = a2[4];
  v10 = a2[10];
  v5[3] = a2[3];
  v5[5] = v6;
  v5[6] = v7;
  v5[7] = v8;
  v5[8] = v9;
  v5[9] = a2[9];
  v5[10] = v10;
  *((_DWORD *)a1 + 34) = 0;
  *((_DWORD *)a1 + 33) = v5;
  return a1;
}


// ===== _ZN26LocalServerListItemElement4initEP15MinecraftClient @ 0x1d81c8 =====
void __fastcall LocalServerListItemElement::init(LocalServerListItemElement *this, MinecraftClient *a2)
{
  Touch::TButton *v4; // r7
  void *v5; // r0
  void *v6; // r0
  unsigned int *v7; // r2
  int v8; // r3
  unsigned int *v9; // r3
  int v10; // r2
  _BYTE v11[4]; // [sp+18h] [bp-28h] BYREF
  int v12; // [sp+1Ch] [bp-24h] BYREF
  _DWORD v13[4]; // [sp+20h] [bp-20h] BYREF
  _DWORD v14[4]; // [sp+30h] [bp-10h] BYREF

  sub_3AC20C(v14, byte_3DA938, &v12);
  v4 = (Touch::TButton *)operator new(0xB0u);
  Touch::TButton::TButton(v4, 1, v14, 0, 0, 0x7FFFFFFF);
  v5 = (void *)(v14[0] - 12);
  if ( (int *)(v14[0] - 12) != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v14[0] - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v5);
  }
  sub_3AC20C(&v12, "gui/spritesheet.png", v11);
  v13[1] = 32;
  v14[1] = 32;
  v13[0] = 8;
  v13[2] = 8;
  v13[3] = 8;
  v14[2] = 8;
  v14[3] = 8;
  v14[0] = 0;
  Touch::TButton::init((int)v4, (int)a2, (int)&v12, (int)v13, (int)v14, 2, 2, 120, 32);
  v6 = (void *)(v12 - 12);
  if ( (int *)(v12 - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v12 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v6);
  }
  *((_DWORD *)this + 29) = v4;
}


// ===== _ZN26LocalServerListItemElement26controllerDirectionChangedEiN10Controller14StickDirectionE @ 0x1d82cc =====
GuiElement *__fastcall LocalServerListItemElement::controllerDirectionChanged(GuiElement *a1, int a2, int a3)
{
  GuiElement *result; // r0
  int v6; // r1

  result = (GuiElement *)GuiElement::isSelected(a1);
  if ( result )
  {
    result = (GuiElement *)*((_DWORD *)a1 + 31);
    if ( result )
    {
      if ( a3 == 2 )
      {
        v6 = 1;
        return (GuiElement *)GuiElement::setSelected(result, v6);
      }
      if ( a3 == 4 )
      {
        v6 = 0;
        return (GuiElement *)GuiElement::setSelected(result, v6);
      }
    }
  }
  return result;
}


// ===== _ZN26LocalServerListItemElement19getLastPlayedStringEv @ 0x1d83d0 =====
LocalServerListItemElement *__fastcall LocalServerListItemElement::getLastPlayedString(
        LocalServerListItemElement *this,
        int a2)
{
  time_t v4; // r0
  int v5; // r3
  char *v6; // r0
  char *v7; // r6
  int *v8; // r5
  int *v9; // r2
  int v10; // r6
  int v11; // t1
  void *v12; // r0
  void *v13; // r0
  void *v14; // r0
  void *v15; // r0
  void *v16; // r0
  char *v18; // r0
  char *v19; // r6
  int *v20; // r5
  int *v21; // r6
  int v22; // r3
  int v23; // t1
  void *v24; // r0
  void *v25; // r0
  void *v26; // r0
  void *v27; // r0
  unsigned int *v28; // r3
  int v29; // r2
  int *v30; // r5
  int *v31; // r6
  int v32; // r3
  int v33; // t1
  void *v34; // r0
  void *v35; // r0
  unsigned int *v36; // r3
  int *v37; // r5
  int *v38; // r6
  int v39; // r3
  int v40; // t1
  void *v41; // r0
  void *v42; // r0
  unsigned int *v43; // r3
  int *v44; // r5
  int *v45; // r6
  int v46; // r3
  int v47; // t1
  void *v48; // r0
  void *v49; // r0
  unsigned int *v50; // r3
  unsigned int *v51; // r6
  int v52; // r1
  unsigned int *v53; // r3
  int v54; // r2
  unsigned int *v55; // r3
  int v56; // r2
  unsigned int *v57; // r3
  int v58; // r2
  unsigned int *v59; // r3
  int v60; // r2
  unsigned int *v61; // r3
  unsigned int *v62; // r3
  int v63; // r2
  unsigned int *v64; // r3
  int v65; // r2
  unsigned int *v66; // r3
  int v67; // r2
  unsigned int *v68; // r3
  int v69; // r2
  int *v70; // [sp+4h] [bp-28h]
  char v71[4]; // [sp+8h] [bp-24h] BYREF
  int v72; // [sp+10h] [bp-1Ch] BYREF
  int v73; // [sp+14h] [bp-18h] BYREF
  int v74; // [sp+18h] [bp-14h] BYREF
  void *v75; // [sp+1Ch] [bp-10h] BYREF
  int *v76; // [sp+20h] [bp-Ch]
  char *v77; // [sp+24h] [bp-8h]

  if ( *(_DWORD *)(a2 + 136) )
  {
    v4 = time(0);
    v5 = v4 - *(_DWORD *)(*(_DWORD *)(a2 + 136) + 8);
    if ( v5 <= 86399 )
    {
      sub_3AC20C(&v74, "playscreen.lastPlayed.today", &v72);
      v75 = 0;
      v76 = 0;
      v77 = 0;
      I18n::get(this, &v74, &v75);
      v30 = (int *)v75;
      v31 = v76;
      if ( v75 == v76 )
      {
        v35 = v75;
      }
      else
      {
        do
        {
          v33 = *v30++;
          v32 = v33;
          v34 = (void *)(v33 - 12);
          if ( (int *)(v33 - 12) != &dword_FAFC38 )
          {
            v53 = (unsigned int *)(v32 - 4);
            __dmb(0xFu);
            do
              v54 = __ldrex(v53);
            while ( __strex(v54 - 1, v53) );
            __dmb(0xFu);
            if ( v54 <= 0 )
              operator delete(v34);
          }
        }
        while ( v31 != v30 );
        v35 = v75;
      }
      if ( v35 )
        operator delete(v35);
      v16 = (void *)(v74 - 12);
      if ( (int *)(v74 - 12) == &dword_FAFC38 )
        return this;
      v36 = (unsigned int *)(v74 - 4);
      __dmb(0xFu);
      do
        v29 = __ldrex(v36);
      while ( __strex(v29 - 1, v36) );
      goto LABEL_30;
    }
    if ( v5 <= 172799 )
    {
      sub_3AC20C(&v74, "playscreen.lastPlayed.yesterday", &v72);
      v75 = 0;
      v76 = 0;
      v77 = 0;
      I18n::get(this, &v74, &v75);
      v44 = (int *)v75;
      v45 = v76;
      if ( v75 == v76 )
      {
        v49 = v75;
      }
      else
      {
        do
        {
          v47 = *v44++;
          v46 = v47;
          v48 = (void *)(v47 - 12);
          if ( (int *)(v47 - 12) != &dword_FAFC38 )
          {
            v55 = (unsigned int *)(v46 - 4);
            __dmb(0xFu);
            do
              v56 = __ldrex(v55);
            while ( __strex(v56 - 1, v55) );
            __dmb(0xFu);
            if ( v56 <= 0 )
              operator delete(v48);
          }
        }
        while ( v45 != v44 );
        v49 = v75;
      }
      if ( v49 )
        operator delete(v49);
      v16 = (void *)(v74 - 12);
      if ( (int *)(v74 - 12) == &dword_FAFC38 )
        return this;
      v50 = (unsigned int *)(v74 - 4);
      __dmb(0xFu);
      do
        v29 = __ldrex(v50);
      while ( __strex(v29 - 1, v50) );
      goto LABEL_30;
    }
    if ( v5 <= 604799 )
    {
      Util::toString((Util *)&v72, v5 / 86400);
      sub_3AC20C(&v73, "playscreen.lastPlayed.daysAgo", v71);
      sub_3AB8DC(&v74, &v72);
      v75 = 0;
      v76 = 0;
      v77 = 0;
      v18 = (char *)operator new(4u);
      v19 = v18 + 4;
      v75 = v18;
      v77 = v18 + 4;
      if ( v18 )
        sub_3AB8DC(v18, &v74);
      v76 = (int *)v19;
      I18n::get(this, &v73, &v75);
      v20 = (int *)v75;
      v21 = v76;
      if ( v75 == v76 )
      {
        v25 = v75;
      }
      else
      {
        do
        {
          v23 = *v20++;
          v22 = v23;
          v24 = (void *)(v23 - 12);
          if ( (int *)(v23 - 12) != &dword_FAFC38 )
          {
            v59 = (unsigned int *)(v22 - 4);
            __dmb(0xFu);
            do
              v60 = __ldrex(v59);
            while ( __strex(v60 - 1, v59) );
            __dmb(0xFu);
            if ( v60 <= 0 )
              operator delete(v24);
          }
        }
        while ( v21 != v20 );
        v25 = v75;
      }
      if ( v25 )
        operator delete(v25);
      v26 = (void *)(v74 - 12);
      if ( (int *)(v74 - 12) != &dword_FAFC38 )
      {
        v64 = (unsigned int *)(v74 - 4);
        __dmb(0xFu);
        do
          v65 = __ldrex(v64);
        while ( __strex(v65 - 1, v64) );
        __dmb(0xFu);
        if ( v65 <= 0 )
          operator delete(v26);
      }
      v27 = (void *)(v73 - 12);
      if ( (int *)(v73 - 12) != &dword_FAFC38 )
      {
        v62 = (unsigned int *)(v73 - 4);
        __dmb(0xFu);
        do
          v63 = __ldrex(v62);
        while ( __strex(v63 - 1, v62) );
        __dmb(0xFu);
        if ( v63 <= 0 )
          operator delete(v27);
      }
      v16 = (void *)(v72 - 12);
      if ( (int *)(v72 - 12) == &dword_FAFC38 )
        return this;
      v28 = (unsigned int *)(v72 - 4);
      __dmb(0xFu);
      do
        v29 = __ldrex(v28);
      while ( __strex(v29 - 1, v28) );
      goto LABEL_30;
    }
    if ( v5 > 2419199 )
    {
      sub_3AC20C(&v74, "playscreen.lastPlayed.longAgo", &v72);
      v75 = 0;
      v76 = 0;
      v77 = 0;
      I18n::get(this, &v74, &v75);
      v37 = (int *)v75;
      v38 = v76;
      if ( v75 == v76 )
      {
        v42 = v75;
      }
      else
      {
        do
        {
          v40 = *v37++;
          v39 = v40;
          v41 = (void *)(v40 - 12);
          if ( (int *)(v40 - 12) != &dword_FAFC38 )
          {
            v57 = (unsigned int *)(v39 - 4);
            __dmb(0xFu);
            do
              v58 = __ldrex(v57);
            while ( __strex(v58 - 1, v57) );
            __dmb(0xFu);
            if ( v58 <= 0 )
              operator delete(v41);
          }
        }
        while ( v38 != v37 );
        v42 = v75;
      }
      if ( v42 )
        operator delete(v42);
      v16 = (void *)(v74 - 12);
      if ( (int *)(v74 - 12) == &dword_FAFC38 )
        return this;
      v43 = (unsigned int *)(v74 - 4);
      __dmb(0xFu);
      do
        v29 = __ldrex(v43);
      while ( __strex(v29 - 1, v43) );
      goto LABEL_30;
    }
    Util::toString((Util *)&v72, (v4 - *(_DWORD *)(*(_DWORD *)(a2 + 136) + 8)) / 604800);
    sub_3AC20C(&v73, "playscreen.lastPlayed.weeksAgo", v71);
    sub_3AB8DC(&v74, &v72);
    v75 = 0;
    v76 = 0;
    v77 = 0;
    v6 = (char *)operator new(4u);
    v7 = v6 + 4;
    v75 = v6;
    v77 = v6 + 4;
    if ( v6 )
      sub_3AB8DC(v6, &v74);
    v76 = (int *)v7;
    I18n::get(this, &v73, &v75);
    v8 = (int *)v75;
    v9 = v76;
    if ( v75 == v76 )
    {
      v13 = v75;
      if ( !v75 )
      {
LABEL_13:
        v14 = (void *)(v74 - 12);
        if ( (int *)(v74 - 12) != &dword_FAFC38 )
        {
          v66 = (unsigned int *)(v74 - 4);
          __dmb(0xFu);
          do
            v67 = __ldrex(v66);
          while ( __strex(v67 - 1, v66) );
          __dmb(0xFu);
          if ( v67 <= 0 )
            operator delete(v14);
        }
        v15 = (void *)(v73 - 12);
        if ( (int *)(v73 - 12) != &dword_FAFC38 )
        {
          v68 = (unsigned int *)(v73 - 4);
          __dmb(0xFu);
          do
            v69 = __ldrex(v68);
          while ( __strex(v69 - 1, v68) );
          __dmb(0xFu);
          if ( v69 <= 0 )
            operator delete(v15);
        }
        v16 = (void *)(v72 - 12);
        if ( (int *)(v72 - 12) == &dword_FAFC38 )
          return this;
        v61 = (unsigned int *)(v72 - 4);
        __dmb(0xFu);
        do
          v29 = __ldrex(v61);
        while ( __strex(v29 - 1, v61) );
LABEL_30:
        __dmb(0xFu);
        if ( v29 <= 0 )
          operator delete(v16);
        return this;
      }
    }
    else
    {
      do
      {
        v11 = *v8++;
        v10 = v11;
        v12 = (void *)(v11 - 12);
        if ( (int *)(v11 - 12) != &dword_FAFC38 )
        {
          v51 = (unsigned int *)(v10 - 4);
          __dmb(0xFu);
          do
            v52 = __ldrex(v51);
          while ( __strex(v52 - 1, v51) );
          __dmb(0xFu);
          if ( v52 <= 0 )
          {
            v70 = v9;
            operator delete(v12);
            v9 = v70;
          }
        }
      }
      while ( v9 != v8 );
      v13 = v75;
      if ( !v75 )
        goto LABEL_13;
    }
    operator delete(v13);
    goto LABEL_13;
  }
  sub_3AC20C(this, byte_3DA938, &v75);
  return this;
}


// ===== _ZN26LocalServerListItemElement12drawSelectedEv @ 0x1dd998 =====
int __fastcall LocalServerListItemElement::drawSelected(LocalServerListItemElement *this)
{
  int v2; // r2
  int v3; // r6

  v2 = *((_DWORD *)this + 31);
  if ( !v2 )
  {
    v3 = *((_DWORD *)this + 19);
    return ScreenRenderer::drawRect(
             (LocalServerListItemElement *)((char *)this + 4),
             *((_DWORD *)this + 17),
             *((_DWORD *)this + 18),
             v3 + *((_DWORD *)this + 17),
             *((_DWORD *)this + 18) + *((_DWORD *)this + 20),
             (const Color *)&Color::WHITE,
             1);
  }
  v3 = *((_DWORD *)this + 19) - *(_DWORD *)(v2 + 76);
  if ( !GuiElement::isSelected(*((GuiElement **)this + 31)) )
    return ScreenRenderer::drawRect(
             (LocalServerListItemElement *)((char *)this + 4),
             *((_DWORD *)this + 17),
             *((_DWORD *)this + 18),
             v3 + *((_DWORD *)this + 17),
             *((_DWORD *)this + 18) + *((_DWORD *)this + 20),
             (const Color *)&Color::WHITE,
             1);
  return ScreenRenderer::drawRect(
           (LocalServerListItemElement *)((char *)this + 4),
           *((_DWORD *)this + 17) + v3,
           *((_DWORD *)this + 18),
           *(_DWORD *)(*((_DWORD *)this + 31) + 76) + *((_DWORD *)this + 17) + v3,
           *((_DWORD *)this + 18) + *((_DWORD *)this + 20),
           (const Color *)&Color::WHITE,
           1);
}


// ===== _ZN26LocalServerListItemElement19serverRemovePressedEP15MinecraftClient @ 0x1eea04 =====
int *__fastcall LocalServerListItemElement::serverRemovePressed(int *this, ExternalServerFile **a2)
{
  int *v2; // r3
  int *v3; // r4
  Screen *v5; // r6

  v2 = (int *)*(this + 32);
  v3 = this;
  if ( v2 )
  {
    this = (int *)ExternalServerFile::removeServer(a2[76], *v2);
    *(_BYTE *)(v3[37] + 200) = 1;
  }
  else if ( !*(this + 33) )
  {
    v5 = (Screen *)operator new(0x108u);
    Touch::TouchDeleteWorldScreen::TouchDeleteWorldScreen(v5, v3[34]);
    return MinecraftClient::setScreen((Screen **)a2, v5);
  }
  return this;
}


// ===== _ZN26LocalServerListItemElement19detailButtonPressedEP15MinecraftClient @ 0x1eea4c =====
void __fastcall LocalServerListItemElement::detailButtonPressed(LocalServerListItemElement *this, Screen **a2)
{
  Screen *v4; // r7
  void (__fastcall *max_maps)(Screen **, _DWORD *, int, int); // r7
  void *v6; // r0
  unsigned int *v7; // r3
  int v8; // r2
  _BYTE v9[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v10[2]; // [sp+Ch] [bp-8h] BYREF

  if ( *((_DWORD *)this + 34) )
  {
    v4 = (Screen *)operator new(0x1E0u);
    CreateWorldScreen::CreateWorldScreen(v4, *((_DWORD *)this + 34));
    MinecraftClient::setScreen(a2, v4);
  }
  else
  {
    LocalServerListItemElement::serverRemovePressed((int *)this, (ExternalServerFile **)a2);
  }
  max_maps = (void (__fastcall *)(Screen **, _DWORD *, int, int))(*a2)[1].max_maps;
  sub_3AC20C(v10, "random.click", v9);
  max_maps(a2, v10, 1065353216, 1065353216);
  v6 = (void *)(v10[0] - 12);
  if ( (int *)(v10[0] - 12) != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v10[0] - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v6);
  }
}


// ===== _ZN26LocalServerListItemElement17serverMainPressedEP15MinecraftClient @ 0x1eec4c =====
void __fastcall LocalServerListItemElement::serverMainPressed(LocalServerListItemElement *this, Screen **a2)
{
  int v4; // r0
  int v5; // r8
  int v6; // r0
  size_t v7; // r0
  const char *v8; // r5
  int Port; // r0
  Screen *v10; // r5
  int *v11; // r0
  Screen **v12; // r0
  Screen *v13; // r8
  unsigned int *v14; // r3
  int v15; // r2
  void *v16; // r0
  unsigned int *v17; // r3
  int v18; // r2
  const char *v19; // r9
  int v20; // r0
  Screen *v21; // r5
  unsigned int *v22; // r3
  int v23; // r2
  unsigned int *v24; // r3
  unsigned int *v25; // r3
  int v26; // r2
  int v27; // [sp+4h] [bp-68h] BYREF
  int v28; // [sp+8h] [bp-64h] BYREF
  Screen **v29[7]; // [sp+Ch] [bp-60h] BYREF
  _BYTE v30[8]; // [sp+28h] [bp-44h] BYREF
  void (__fastcall *v31)(_BYTE *, _BYTE *, int); // [sp+30h] [bp-3Ch]
  _DWORD v32[2]; // [sp+38h] [bp-34h] BYREF
  int *v33; // [sp+40h] [bp-2Ch]
  _BYTE v34[24]; // [sp+4Ch] [bp-20h] BYREF

  v4 = *((_DWORD *)this + 33);
  v5 = *((_DWORD *)this + 32);
  if ( v4 )
  {
    if ( v5 )
    {
LABEL_3:
      v6 = ((int (__fastcall *)(Screen **))(*a2)->depths)(a2);
      if ( !(*(int (__fastcall **)(int, int))(*(_DWORD *)v6 + 172))(v6, 1) )
      {
        sub_3AC20C(v29, "disconnectionScreen.noWIFI", &v27);
        v13 = (Screen *)operator new(0xD0u);
        DisconnectionScreen::DisconnectionScreen(v13, (int)v29);
        MinecraftClient::setScreen(a2, v13);
        v12 = v29[0] - 3;
        if ( (int *)v29[0] - 3 == &dword_FAFC38 )
          return;
        v14 = (unsigned int *)(v29[0] - 1);
        __dmb(0xFu);
        do
          v15 = __ldrex(v14);
        while ( __strex(v15 - 1, v14) );
        __dmb(0xFu);
        if ( v15 > 0 )
          return;
LABEL_13:
        operator delete(v12);
        return;
      }
      v32[0] = &dword_FAFC44;
      v33 = &dword_FAFC44;
      RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)v34);
      RakNet::SystemAddress::FromStringExplicitPort(
        (RakNet::SystemAddress *)v34,
        *(const char **)(*((_DWORD *)this + 32) + 28),
        *(_WORD *)(*((_DWORD *)this + 32) + 36),
        0);
      RakNet::RakString::RakString((RakNet::RakString *)v29, *(const char **)(*((_DWORD *)this + 32) + 4));
      v7 = strlen(*((const char **)v29[0] + 4));
      ((void (__fastcall *)(_DWORD *, Screen *, size_t))loc_3AADD4)(v32, v29[0][4], v7);
      RakNet::RakString::~RakString((RakNet::RakString *)v29);
      v8 = (const char *)RakNet::SystemAddress::ToString((RakNet::SystemAddress *)v34, 0, 124);
      Port = RakNet::SystemAddress::GetPort((RakNet::SystemAddress *)v34);
      MinecraftClient::joinMultiplayer((MinecraftClient *)a2, v8, Port, 0);
      v31 = 0;
      v10 = (Screen *)operator new(0xE8u);
      ProgressScreen::ProgressScreen((int)v10, 0, (int)v30);
      MinecraftClient::setScreen(a2, v10);
      if ( v31 )
        v31(v30, v30, 3);
      v11 = v33 - 3;
      if ( v33 - 3 != &dword_FAFC38 )
      {
        v22 = (unsigned int *)(v33 - 1);
        __dmb(0xFu);
        do
          v23 = __ldrex(v22);
        while ( __strex(v23 - 1, v22) );
        __dmb(0xFu);
        if ( v23 <= 0 )
          operator delete(v11);
      }
      v12 = (Screen **)(v32[0] - 12);
      if ( (int *)(v32[0] - 12) == &dword_FAFC38 )
        return;
      v24 = (unsigned int *)(v32[0] - 4);
      __dmb(0xFu);
      do
        v18 = __ldrex(v24);
      while ( __strex(v18 - 1, v24) );
LABEL_19:
      __dmb(0xFu);
      if ( v18 > 0 )
        return;
      goto LABEL_13;
    }
    v19 = (const char *)RakNet::SystemAddress::ToString((RakNet::SystemAddress *)(v4 + 20), 0, 124);
    v20 = RakNet::SystemAddress::GetPort((RakNet::SystemAddress *)(*((_DWORD *)this + 33) + 20));
    MinecraftClient::joinMultiplayer((MinecraftClient *)a2, v19, v20, 0);
    v33 = 0;
    v21 = (Screen *)operator new(0xE8u);
    ProgressScreen::ProgressScreen((int)v21, 0, (int)v32);
    MinecraftClient::setScreen(a2, v21);
    if ( v33 )
      ((void (__fastcall *)(_DWORD *, _DWORD *, int))v33)(v32, v32, 3);
  }
  else
  {
    if ( v5 )
      goto LABEL_3;
    sub_3AB8DC(&v27, *((_DWORD *)this + 34));
    sub_3AB8DC(&v28, *((_DWORD *)this + 34) + 4);
    memset(&v29[4], 0, 12);
    v29[0] = (Screen **)-1;
    v29[1] = (Screen **)-1;
    v29[2] = (Screen **)(&dword_0 + 3);
    v29[3] = (Screen **)byte_4;
    MinecraftClient::startLocalServer(a2, (int)&v27, (int)&v28, v29);
    v16 = (void *)(v28 - 12);
    if ( (int *)(v28 - 12) != &dword_FAFC38 )
    {
      v25 = (unsigned int *)(v28 - 4);
      __dmb(0xFu);
      do
        v26 = __ldrex(v25);
      while ( __strex(v26 - 1, v25) );
      __dmb(0xFu);
      if ( v26 <= 0 )
        operator delete(v16);
    }
    v12 = (Screen **)(v27 - 12);
    if ( (int *)(v27 - 12) != &dword_FAFC38 )
    {
      v17 = (unsigned int *)(v27 - 4);
      __dmb(0xFu);
      do
        v18 = __ldrex(v17);
      while ( __strex(v18 - 1, v17) );
      goto LABEL_19;
    }
  }
}


// ===== _ZN26LocalServerListItemElement10keyPressedEP15MinecraftClienti @ 0x1eef00 =====
void __fastcall LocalServerListItemElement::keyPressed(LocalServerListItemElement *this, MinecraftClient *a2, int a3)
{
  int Options; // r8
  GuiElement *v7; // r0

  Options = MinecraftClient::getOptions(a2);
  if ( MinecraftClient::useController(a2)
    && GuiElement::isSelected(this)
    && Keyboard::_states[a3] == 1
    && *(_DWORD *)(Options + 160) == a3 )
  {
    v7 = (GuiElement *)*((_DWORD *)this + 31);
    if ( v7 && GuiElement::isSelected(v7) )
      LocalServerListItemElement::detailButtonPressed(this, (Screen **)a2);
    else
      LocalServerListItemElement::serverMainPressed(this, (Screen **)a2);
  }
}


// ===== _ZN26LocalServerListItemElement13mouseReleasedEP15MinecraftClientiii @ 0x1eef6c =====
void __fastcall LocalServerListItemElement::mouseReleased(
        LocalServerListItemElement *this,
        Screen **a2,
        int a3,
        int a4,
        int a5)
{
  int v6; // r5
  int v10; // r0
  int v11; // r0
  void (__fastcall *max_maps)(Screen **, int *, int, int); // r5
  _BYTE v13[4]; // [sp+4h] [bp-Ch] BYREF
  _BYTE v14[4]; // [sp+8h] [bp-8h] BYREF
  int v15; // [sp+Ch] [bp-4h] BYREF

  v6 = *((_DWORD *)this + 31);
  v10 = *((_DWORD *)this + 30);
  if ( v6 && v6 == v10 )
  {
    if ( !(*(int (__fastcall **)(int))(*(_DWORD *)v6 + 84))(v6) )
    {
      v11 = *((_DWORD *)this + 31);
      goto LABEL_6;
    }
    LocalServerListItemElement::detailButtonPressed(this, a2);
  }
  else
  {
    if ( *((_DWORD *)this + 29) != v10 )
      return;
    if ( !(*(int (__fastcall **)(int, Screen **, int, int))(*(_DWORD *)v10 + 84))(v10, a2, a3, a4) )
    {
      v11 = *((_DWORD *)this + 29);
LABEL_6:
      (*(void (__fastcall **)(int, int, int))(*(_DWORD *)v11 + 88))(v11, a3, a4);
      *((_DWORD *)this + 30) = 0;
      return;
    }
    LocalServerListItemElement::serverMainPressed(this, a2);
    max_maps = (void (__fastcall *)(Screen **, int *, int, int))(*a2)[1].max_maps;
    sub_3AC20C(&v15, "random.click", v13);
    max_maps(a2, &v15, 1065353216, 1065353216);
    sub_3AA720(v15 - 12, v14);
  }
}


// ===== _ZN26LocalServerListItemElement6renderEP15MinecraftClientii @ 0x1f04fc =====
void __fastcall LocalServerListItemElement::render(
        LocalServerListItemElement *this,
        MinecraftClient *a2,
        int a3,
        int a4)
{
  int v7; // r1
  int *v9; // r12
  int v10; // r0
  int v11; // lr
  int v12; // r3
  int v13; // r5
  char *v14; // r0
  int LineLength; // s17
  int v16; // r9
  char *v17; // r0
  int *v18; // lr
  int v19; // r0
  int v20; // r9
  int v21; // r12
  int v22; // r7
  int v23; // r12
  void (__fastcall *v24)(int, MinecraftClient *, int, int); // r7
  int v25; // r6
  int v26; // r9
  int v27; // r0
  int v28; // s14
  char *v29; // r0
  void *v30; // r0
  int v31; // r9
  int v32; // r5
  int v33; // s13
  float v34; // s17
  int *v35; // r0
  char *v36; // r0
  void *v37; // r0
  int *v38; // r3
  int *v39; // r10
  int v40; // r2
  int v41; // t1
  void *v42; // r0
  void *v43; // r0
  size_t v44; // r0
  int v45; // r10
  void *v46; // r1
  char **v47; // r0
  int v48; // r2
  int v49; // r1
  char *v50; // r0
  char *v51; // r0
  void *v52; // r0
  int v53; // r10
  int v54; // r0
  int v55; // r10
  int v56; // r0
  int v57; // r6
  char *v58; // r0
  int v59; // r3
  int v60; // s12
  int v61; // s14
  int v62; // r9
  int v63; // r12
  void *v64; // r0
  void *v65; // r0
  unsigned int *v66; // r3
  int v67; // r2
  int v68; // r3
  const char *v69; // r2
  int v70; // r1
  int v71; // r2
  size_t v72; // r0
  char **v73; // r0
  char *v74; // r0
  int v75; // r8
  int v76; // r8
  int *v77; // r0
  int v78; // lr
  int v79; // r1
  void (__fastcall *v80)(int *, MinecraftClient *, int, int); // r12
  int v81; // r8
  void *v82; // r1
  int *v83; // r0
  int v84; // r2
  int v85; // r1
  void *v86; // r0
  int v87; // r7
  int v88; // r8
  int v89; // r0
  int v90; // r7
  int v91; // r8
  int v92; // r0
  void *v93; // r0
  void *v94; // r0
  int v95; // r6
  char *v96; // r0
  int *v97; // r0
  int *v98; // r0
  void *v99; // r0
  void *v100; // r0
  void *v101; // r0
  char *v102; // r0
  int v103; // lr
  void **v104; // r8
  size_t v105; // r0
  char **v106; // r0
  unsigned int *v107; // r2
  int v108; // r1
  unsigned int *v109; // r3
  int v110; // r2
  unsigned int *v111; // r3
  int v112; // r2
  unsigned int *v113; // r3
  int v114; // r2
  unsigned int *v115; // r3
  unsigned int *v116; // r3
  int v117; // r2
  unsigned int *v118; // r3
  int v119; // r2
  unsigned int *v120; // r3
  int v121; // r2
  unsigned int *v122; // r3
  int v123; // r2
  unsigned int *v124; // r3
  int v125; // r2
  unsigned int *v126; // r3
  int v127; // r2
  unsigned int *v128; // r3
  int v129; // r2
  unsigned int *v130; // r3
  int v131; // r2
  unsigned int *v132; // r3
  int v133; // r2
  unsigned int *v134; // r3
  int v135; // r2
  unsigned int *v136; // r3
  int v137; // r2
  unsigned int *v138; // r3
  int v139; // r2
  unsigned int *v140; // r3
  int v141; // r2
  unsigned int *v142; // r3
  int v143; // r2
  unsigned int *v144; // r3
  int v145; // r2
  unsigned int *v146; // r3
  int v147; // r2
  unsigned int *v148; // r3
  int v149; // r2
  unsigned int *v150; // r3
  int v151; // r2
  unsigned int *v152; // r3
  int v153; // r2
  int v154; // [sp+18h] [bp-FCh]
  int v155; // [sp+18h] [bp-FCh]
  int *v156; // [sp+18h] [bp-FCh]
  int v157; // [sp+20h] [bp-F4h]
  int v158; // [sp+28h] [bp-ECh]
  char v159[4]; // [sp+38h] [bp-DCh] BYREF
  int v160; // [sp+3Ch] [bp-D8h] BYREF
  int *v161; // [sp+40h] [bp-D4h] BYREF
  int *v162; // [sp+44h] [bp-D0h] BYREF
  int v163; // [sp+48h] [bp-CCh] BYREF
  int v164; // [sp+4Ch] [bp-C8h] BYREF
  int v165; // [sp+50h] [bp-C4h] BYREF
  int v166; // [sp+54h] [bp-C0h] BYREF
  char *v167; // [sp+58h] [bp-BCh] BYREF
  float v168[4]; // [sp+5Ch] [bp-B8h] BYREF
  _DWORD v169[4]; // [sp+6Ch] [bp-A8h] BYREF
  void *v170; // [sp+7Ch] [bp-98h] BYREF
  int v171; // [sp+80h] [bp-94h] BYREF
  int v172; // [sp+84h] [bp-90h] BYREF
  int v173; // [sp+88h] [bp-8Ch] BYREF
  char v174[128]; // [sp+8Ch] [bp-88h] BYREF

  v7 = *((_DWORD *)this + 31);
  if ( v7 )
    v158 = *((_DWORD *)this + 19) - *(_DWORD *)(v7 + 76);
  else
    v158 = *((_DWORD *)this + 19);
  v9 = (int *)*((_DWORD *)this + 29);
  v10 = *((_DWORD *)this + 17);
  v11 = *v9;
  v9[18] = *((_DWORD *)this + 18);
  v9[17] = v10;
  v9[19] = v158;
  (*(void (__fastcall **)(int *, MinecraftClient *, int, int))(v11 + 12))(v9, a2, a3, a4);
  v169[0] = 1060879292;
  v169[1] = 1060879292;
  v169[2] = 1060879292;
  v169[3] = 1065353216;
  v168[0] = Color::WHITE;
  v168[1] = flt_F9FB7C;
  v168[2] = flt_F9FB80;
  v168[3] = flt_F9FB84;
  if ( MinecraftClient::useController(a2) && GuiElement::isSelected(this) )
    LocalServerListItemElement::drawSelected(this);
  v12 = *((_DWORD *)this + 34);
  if ( v12 )
  {
    v13 = *((_DWORD *)a2 + 78);
    sub_3AC20C(&v170, *(_DWORD *)(v12 + 4), &v166);
    Font::drawShadow(v13, &v170, (float)*((int *)this + 17) + 5.0, (float)*((int *)this + 18) + 5.0, v168);
    v14 = (char *)v170 - 12;
    if ( (char *)v170 - 12 != (char *)&dword_FAFC38 )
    {
      v109 = (unsigned int *)((char *)v170 - 4);
      __dmb(0xFu);
      do
        v110 = __ldrex(v109);
      while ( __strex(v110 - 1, v109) );
      __dmb(0xFu);
      if ( v110 <= 0 )
        operator delete(v14);
    }
    _modeName((int)&v166, *(_DWORD *)(*((_DWORD *)this + 34) + 12));
    LineLength = Font::getLineLength(*((_DWORD *)a2 + 78), &v166);
    Font::drawShadow(
      *((_DWORD *)a2 + 78),
      &v166,
      (float)*((int *)this + 17) + 5.0,
      (float)*((int *)this + 18) + 16.0,
      v169);
    LocalServerListItemElement::getLastPlayedString((LocalServerListItemElement *)&v167, (int)this);
    v16 = *((_DWORD *)a2 + 78);
    sub_3AC20C(&v170, v167, &v164);
    Font::drawShadow(
      v16,
      &v170,
      (float)((float)*((int *)this + 17) + 15.0) + (float)LineLength,
      (float)*((int *)this + 18) + 16.0,
      v169);
    v17 = (char *)v170 - 12;
    if ( (char *)v170 - 12 != (char *)&dword_FAFC38 )
    {
      v113 = (unsigned int *)((char *)v170 - 4);
      __dmb(0xFu);
      do
        v114 = __ldrex(v113);
      while ( __strex(v114 - 1, v113) );
      __dmb(0xFu);
      if ( v114 <= 0 )
        operator delete(v17);
    }
    v18 = (int *)*((_DWORD *)this + 31);
    if ( v18 )
    {
      v19 = *((_DWORD *)this + 31);
      v20 = *v18;
      v21 = *((_DWORD *)this + 19) + *((_DWORD *)this + 17);
      v22 = v18[19];
      v18[18] = *((_DWORD *)this + 18);
      v23 = v21 - v22;
      v24 = *(void (__fastcall **)(int, MinecraftClient *, int, int))(v20 + 12);
      v18[17] = v23;
      v24(v19, a2, a3, a4);
    }
    v25 = *((_DWORD *)a2 + 78);
    v26 = v158 + *((_DWORD *)this + 17);
    v27 = Font::getLineLength(v25, (char *)this + 140);
    v28 = *((_DWORD *)this + 18);
    v170 = (void *)1060879292;
    v171 = 1060879292;
    v172 = 1060879292;
    v173 = 1065353216;
    Font::drawShadow(v25, (char *)this + 140, (float)(v26 - v27) - 5.0, (float)v28 + 5.0, &v170);
    v29 = v167 - 12;
    if ( v167 - 12 != (char *)&dword_FAFC38 )
    {
      v111 = (unsigned int *)(v167 - 4);
      __dmb(0xFu);
      do
        v112 = __ldrex(v111);
      while ( __strex(v112 - 1, v111) );
      __dmb(0xFu);
      if ( v112 <= 0 )
        operator delete(v29);
    }
    v30 = (void *)(v166 - 12);
    if ( (int *)(v166 - 12) == &dword_FAFC38 )
      return;
    v115 = (unsigned int *)(v166 - 4);
    __dmb(0xFu);
    do
      v67 = __ldrex(v115);
    while ( __strex(v67 - 1, v115) );
LABEL_84:
    __dmb(0xFu);
    if ( v67 <= 0 )
      operator delete(v30);
    return;
  }
  v31 = *((_DWORD *)this + 33);
  if ( v31 )
  {
    v32 = *((_DWORD *)a2 + 78);
    v33 = *((_DWORD *)this + 18);
    v34 = (float)*((int *)this + 17) + 5.0;
    if ( GuiElement::isSelected(this) )
    {
      v170 = (void *)1065353216;
      v171 = 1065353216;
      v172 = 1059102881;
      v173 = 1065353216;
    }
    else
    {
      v172 = 1065353216;
      v173 = 1065353216;
      v170 = (void *)1060879292;
      v171 = 1060879292;
    }
    Font::drawShadow(v32, v31, LODWORD(v34), (float)v33 + 6.0, &v170);
    RakNet::SystemAddress::ToString((RakNet::SystemAddress *)(*((_DWORD *)this + 33) + 20), 0, v174, 124);
    sub_3AC20C(&v166, "playscreen.remoteWorld", &v164);
    v170 = 0;
    v171 = 0;
    v172 = 0;
    I18n::get(&v167, &v166, &v170);
    v35 = (int *)sub_3AB500(&v167, " ", 1);
    v163 = *v35;
    *v35 = (int)&dword_FAFC44;
    v36 = v167 - 12;
    if ( v167 - 12 != (char *)&dword_FAFC38 )
    {
      v118 = (unsigned int *)(v167 - 4);
      __dmb(0xFu);
      do
        v119 = __ldrex(v118);
      while ( __strex(v119 - 1, v118) );
      __dmb(0xFu);
      if ( v119 <= 0 )
        operator delete(v36);
    }
    v37 = v170;
    v38 = (int *)v171;
    if ( v170 != (void *)v171 )
    {
      v39 = (int *)v170;
      do
      {
        v41 = *v39++;
        v40 = v41;
        v42 = (void *)(v41 - 12);
        if ( (int *)(v41 - 12) != &dword_FAFC38 )
        {
          v107 = (unsigned int *)(v40 - 4);
          __dmb(0xFu);
          do
            v108 = __ldrex(v107);
          while ( __strex(v108 - 1, v107) );
          __dmb(0xFu);
          if ( v108 <= 0 )
          {
            v156 = v38;
            operator delete(v42);
            v38 = v156;
          }
        }
      }
      while ( v38 != v39 );
      v37 = v170;
    }
    if ( v37 )
      operator delete(v37);
    v43 = (void *)(v166 - 12);
    if ( (int *)(v166 - 12) != &dword_FAFC38 )
    {
      v116 = (unsigned int *)(v166 - 4);
      __dmb(0xFu);
      do
        v117 = __ldrex(v116);
      while ( __strex(v117 - 1, v116) );
      __dmb(0xFu);
      if ( v117 <= 0 )
        operator delete(v43);
    }
    v44 = strlen(v174);
    sub_3AB500(&v163, v174, v44);
    Font::drawShadow(
      *((_DWORD *)a2 + 78),
      &v163,
      (float)*((int *)this + 17) + 5.0,
      (float)*((int *)this + 18) + 18.0,
      v169);
    v45 = *((_DWORD *)this + 33);
    v46 = &unk_F9C84C;
    if ( *(_DWORD *)(v45 + 4) != 27 )
      v46 = &unk_F9C850;
    sub_3AB8DC(&v164, v46);
    sub_3AB378(&v164, v45 + 8);
    Util::toString((Util *)&v166, *(_DWORD *)(*((_DWORD *)this + 33) + 12));
    v47 = (char **)sub_3AB500(&v166, "/", 1);
    v48 = *((_DWORD *)this + 33);
    v167 = *v47;
    v49 = *(_DWORD *)(v48 + 16);
    *v47 = (char *)&dword_FAFC44;
    Util::toString((Util *)&v170, v49);
    std::operator+<char>(&v165, &v167, &v170);
    v50 = (char *)v170 - 12;
    if ( (char *)v170 - 12 != (char *)&dword_FAFC38 )
    {
      v138 = (unsigned int *)((char *)v170 - 4);
      __dmb(0xFu);
      do
        v139 = __ldrex(v138);
      while ( __strex(v139 - 1, v138) );
      __dmb(0xFu);
      if ( v139 <= 0 )
        operator delete(v50);
    }
    v51 = v167 - 12;
    if ( v167 - 12 != (char *)&dword_FAFC38 )
    {
      v136 = (unsigned int *)(v167 - 4);
      __dmb(0xFu);
      do
        v137 = __ldrex(v136);
      while ( __strex(v137 - 1, v136) );
      __dmb(0xFu);
      if ( v137 <= 0 )
        operator delete(v51);
    }
    v52 = (void *)(v166 - 12);
    if ( (int *)(v166 - 12) != &dword_FAFC38 )
    {
      v134 = (unsigned int *)(v166 - 4);
      __dmb(0xFu);
      do
        v135 = __ldrex(v134);
      while ( __strex(v135 - 1, v134) );
      __dmb(0xFu);
      if ( v135 <= 0 )
        operator delete(v52);
    }
    v53 = *((_DWORD *)a2 + 78);
    v154 = v158 + *((_DWORD *)this + 17);
    v54 = Font::getLineLength(v53, &v165);
    Font::drawShadow(v53, &v165, (float)(v154 - v54) - 32.0, (float)*((int *)this + 18) + 6.0, v168);
    v55 = *((_DWORD *)a2 + 78);
    v155 = v158 + *((_DWORD *)this + 17);
    v56 = Font::getLineLength(v55, &v164);
    Font::drawShadow(v55, &v164, (float)(v155 - v56) - 32.0, (float)*((int *)this + 18) + 18.0, v169);
    v57 = *((_DWORD *)a2 + 77);
    sub_3AC20C(&v170, "gui/spritesheet.png", &v166);
    Textures::bindTexture(v57, (const void **)&v170, 0, 1);
    v58 = (char *)v170 - 12;
    if ( (char *)v170 - 12 != (char *)&dword_FAFC38 )
    {
      v132 = (unsigned int *)((char *)v170 - 4);
      __dmb(0xFu);
      do
        v133 = __ldrex(v132);
      while ( __strex(v133 - 1, v132) );
      __dmb(0xFu);
      if ( v133 <= 0 )
        operator delete(v58);
    }
    v59 = *((_DWORD *)this + 36);
    v60 = *((_DWORD *)this + 19);
    v61 = *((_DWORD *)this + 18);
    LOWORD(v62) = 21846;
    v63 = (v59 + 3) & (v59 >> 31);
    if ( v59 >= 0 )
      v63 = *((_DWORD *)this + 36);
    HIWORD(v62) = 21845;
    glColor = LODWORD(Color::WHITE);
    dword_F9FA9C = LODWORD(flt_F9FB7C);
    dword_F9FAA0 = LODWORD(flt_F9FB80);
    flt_F9FAA4 = flt_F9FB84;
    ScreenRenderer::blit(
      (LocalServerListItemElement *)((char *)this + 4),
      (float)v60 - 14.0,
      (float)v61 + 9.0,
      192,
      24 * (2 - ((v63 >> 2) - 3 * (((unsigned __int64)(v62 * (__int64)(v63 >> 2)) >> 32) - (v63 >> 31)))),
      12.0,
      12.0,
      24,
      24);
    v64 = (void *)(v165 - 12);
    if ( (int *)(v165 - 12) != &dword_FAFC38 )
    {
      v122 = (unsigned int *)(v165 - 4);
      __dmb(0xFu);
      do
        v123 = __ldrex(v122);
      while ( __strex(v123 - 1, v122) );
      __dmb(0xFu);
      if ( v123 <= 0 )
        operator delete(v64);
    }
    v65 = (void *)(v164 - 12);
    if ( (int *)(v164 - 12) != &dword_FAFC38 )
    {
      v120 = (unsigned int *)(v164 - 4);
      __dmb(0xFu);
      do
        v121 = __ldrex(v120);
      while ( __strex(v121 - 1, v120) );
      __dmb(0xFu);
      if ( v121 <= 0 )
        operator delete(v65);
    }
    v30 = (void *)(v163 - 12);
    if ( (int *)(v163 - 12) != &dword_FAFC38 )
    {
      v66 = (unsigned int *)(v163 - 4);
      __dmb(0xFu);
      do
        v67 = __ldrex(v66);
      while ( __strex(v67 - 1, v66) );
      goto LABEL_84;
    }
  }
  else if ( *((_DWORD *)this + 32) )
  {
    _modeName((int)&v160, *((_DWORD *)this + 33));
    sub_3AC20C(&v170, "O o o", &v167);
    sub_3AC20C(&v171, "o O o", &v167);
    sub_3AC20C(&v172, "o o O", &v167);
    sub_3AC20C(&v173, "o O o", &v167);
    v68 = *((_DWORD *)this + 32);
    v69 = *(const char **)(v68 + 28);
    if ( *((_DWORD *)v69 - 3) > 0x80u )
      sprintf(v174, "...:%d", *(_DWORD *)(v68 + 36));
    else
      sprintf(v174, "%s:%d", v69, *(_DWORD *)(v68 + 36));
    v70 = *((_DWORD *)this + 32);
    v162 = &dword_FAFC44;
    v71 = *(_DWORD *)(v70 + 8);
    v161 = &dword_FAFC44;
    if ( *(_DWORD *)(v71 - 12) )
    {
      sub_3AB964(&v161, v70 + 8);
      sub_3AB8DC(&v166, *((_DWORD *)this + 32) + 4);
      sub_3AB500(&v166, ": ", 2);
      v72 = strlen(v174);
      v73 = (char **)sub_3AB500(&v166, v174, v72);
      v167 = *v73;
      *v73 = (char *)&dword_FAFC44;
      sub_3A9DD0(&v162, &v167);
      v74 = v167 - 12;
      if ( v167 - 12 != (char *)&dword_FAFC38 )
      {
        v126 = (unsigned int *)(v167 - 4);
        __dmb(0xFu);
        do
          v127 = __ldrex(v126);
        while ( __strex(v127 - 1, v126) );
        __dmb(0xFu);
        if ( v127 <= 0 )
          operator delete(v74);
      }
      v157 = 200;
      sub_3AA720(v166 - 12, &v167);
    }
    else
    {
      v103 = *((_DWORD *)this + 36) + (*((_DWORD *)this + 36) >> 31);
      v104 = &v170
           + ((((unsigned int)(v103 >> 31) >> 30) + (unsigned __int8)(*((_DWORD *)this + 36) / 2)) & 3)
           - ((unsigned int)(v103 >> 31) >> 30);
      sub_3AB8DC(&v167, &unk_F9C854);
      sub_3AB378(&v167, v104);
      sub_3A9DD0(&v161, &v167);
      sub_3AA720(v167 - 12, &v166);
      sub_3AB8DC(&v166, *((_DWORD *)this + 32) + 4);
      sub_3AB500(&v166, ": ", 2);
      v105 = strlen(v174);
      v106 = (char **)sub_3AB500(&v166, v174, v105);
      v157 = 182;
      v167 = *v106;
      *v106 = (char *)&dword_FAFC44;
      sub_3A9DD0(&v162, &v167);
      sub_3AA720(v167 - 12, &v165);
      sub_3AA720(v166 - 12, &v167);
    }
    v75 = *((_DWORD *)a2 + 78);
    sub_3AC20C(&v167, v161, &v165);
    Font::drawShadow(v75, &v167, (float)*((int *)this + 17) + 5.0, (float)*((int *)this + 18) + 6.0, v168);
    sub_3AA720(v167 - 12, &v166);
    v76 = *((_DWORD *)a2 + 78);
    sub_3AC20C(&v167, v162, &v165);
    Font::drawShadow(v76, &v167, (float)*((int *)this + 17) + 5.0, (float)*((int *)this + 18) + 18.0, v169);
    sub_3AA720(v167 - 12, &v166);
    v77 = (int *)*((_DWORD *)this + 31);
    if ( v77 )
    {
      v78 = *v77;
      v79 = *((_DWORD *)this + 18);
      v77[17] = *((_DWORD *)this + 19) + *((_DWORD *)this + 17) - v77[19];
      v80 = *(void (__fastcall **)(int *, MinecraftClient *, int, int))(v78 + 12);
      v77[18] = v79;
      v80(v77, a2, a3, a4);
    }
    v81 = *((_DWORD *)this + 32);
    if ( *(_DWORD *)(*(_DWORD *)(v81 + 8) - 12) )
    {
      v82 = &unk_F9C84C;
      if ( *(_DWORD *)(v81 + 12) != 27 )
        v82 = &unk_F9C850;
      sub_3AB8DC(&v163, v82);
      sub_3AB378(&v163, v81 + 16);
      Util::toString((Util *)&v165, *(_DWORD *)(*((_DWORD *)this + 32) + 20));
      v83 = (int *)sub_3AB500(&v165, "/", 1);
      v84 = *((_DWORD *)this + 32);
      v166 = *v83;
      v85 = *(_DWORD *)(v84 + 24);
      *v83 = (int)&dword_FAFC44;
      Util::toString((Util *)&v167, v85);
      std::operator+<char>(&v164, &v166, &v167);
      sub_3AA720(v167 - 12, v159);
      sub_3AA720(v166 - 12, &v167);
      v86 = (void *)(v165 - 12);
      if ( (int *)(v165 - 12) != &dword_FAFC38 )
      {
        v130 = (unsigned int *)(v165 - 4);
        __dmb(0xFu);
        do
          v131 = __ldrex(v130);
        while ( __strex(v131 - 1, v130) );
        __dmb(0xFu);
        if ( v131 <= 0 )
          operator delete(v86);
      }
      v87 = *((_DWORD *)a2 + 78);
      v88 = v158 + *((_DWORD *)this + 17);
      v89 = Font::getLineLength(v87, &v164);
      Font::drawShadow(v87, &v164, (float)(v88 - v89) - 17.0, (float)*((int *)this + 18) + 6.0, v168);
      v90 = *((_DWORD *)a2 + 78);
      v91 = v158 + *((_DWORD *)this + 17);
      v92 = Font::getLineLength(v90, &v163);
      Font::drawShadow(v90, &v163, (float)(v91 - v92) - 17.0, (float)*((int *)this + 18) + 18.0, v169);
      v93 = (void *)(v164 - 12);
      if ( (int *)(v164 - 12) != &dword_FAFC38 )
      {
        v128 = (unsigned int *)(v164 - 4);
        __dmb(0xFu);
        do
          v129 = __ldrex(v128);
        while ( __strex(v129 - 1, v128) );
        __dmb(0xFu);
        if ( v129 <= 0 )
          operator delete(v93);
      }
      v94 = (void *)(v163 - 12);
      if ( (int *)(v163 - 12) != &dword_FAFC38 )
      {
        v124 = (unsigned int *)(v163 - 4);
        __dmb(0xFu);
        do
          v125 = __ldrex(v124);
        while ( __strex(v125 - 1, v124) );
        __dmb(0xFu);
        if ( v125 <= 0 )
          operator delete(v94);
      }
    }
    v95 = *((_DWORD *)a2 + 77);
    sub_3AC20C(&v167, "gui/gui.png", &v165);
    Textures::bindTexture(v95, (const void **)&v167, 0, 1);
    v96 = v167 - 12;
    if ( v167 - 12 != (char *)&dword_FAFC38 )
    {
      v152 = (unsigned int *)(v167 - 4);
      __dmb(0xFu);
      do
        v153 = __ldrex(v152);
      while ( __strex(v153 - 1, v152) );
      __dmb(0xFu);
      if ( v153 <= 0 )
        operator delete(v96);
    }
    ScreenRenderer::blit(
      (LocalServerListItemElement *)((char *)this + 4),
      *((_DWORD *)this + 17) + v158 - 14,
      *((_DWORD *)this + 18) + 11,
      v157,
      0,
      9,
      10,
      9,
      10,
      0);
    v97 = v162 - 3;
    if ( v162 - 3 != &dword_FAFC38 )
    {
      v150 = (unsigned int *)(v162 - 1);
      __dmb(0xFu);
      do
        v151 = __ldrex(v150);
      while ( __strex(v151 - 1, v150) );
      __dmb(0xFu);
      if ( v151 <= 0 )
        operator delete(v97);
    }
    v98 = v161 - 3;
    if ( v161 - 3 != &dword_FAFC38 )
    {
      v148 = (unsigned int *)(v161 - 1);
      __dmb(0xFu);
      do
        v149 = __ldrex(v148);
      while ( __strex(v149 - 1, v148) );
      __dmb(0xFu);
      if ( v149 <= 0 )
        operator delete(v98);
    }
    v99 = (void *)(v173 - 12);
    if ( (int *)(v173 - 12) != &dword_FAFC38 )
    {
      v146 = (unsigned int *)(v173 - 4);
      __dmb(0xFu);
      do
        v147 = __ldrex(v146);
      while ( __strex(v147 - 1, v146) );
      __dmb(0xFu);
      if ( v147 <= 0 )
        operator delete(v99);
    }
    v100 = (void *)(v172 - 12);
    if ( (int *)(v172 - 12) != &dword_FAFC38 )
    {
      v144 = (unsigned int *)(v172 - 4);
      __dmb(0xFu);
      do
        v145 = __ldrex(v144);
      while ( __strex(v145 - 1, v144) );
      __dmb(0xFu);
      if ( v145 <= 0 )
        operator delete(v100);
    }
    v101 = (void *)(v171 - 12);
    if ( (int *)(v171 - 12) != &dword_FAFC38 )
    {
      v142 = (unsigned int *)(v171 - 4);
      __dmb(0xFu);
      do
        v143 = __ldrex(v142);
      while ( __strex(v143 - 1, v142) );
      __dmb(0xFu);
      if ( v143 <= 0 )
        operator delete(v101);
    }
    v102 = (char *)v170 - 12;
    if ( (char *)v170 - 12 != (char *)&dword_FAFC38 )
    {
      v140 = (unsigned int *)((char *)v170 - 4);
      __dmb(0xFu);
      do
        v141 = __ldrex(v140);
      while ( __strex(v141 - 1, v140) );
      __dmb(0xFu);
      if ( v141 <= 0 )
        operator delete(v102);
    }
    sub_3AA720(v160 - 12, &v167);
  }
}


// ===== DATA _ZTV26LocalServerListItemElement @ 0x433008 =====
// hex: 000000000000000095021d0009051d00b93f1c00fd041f0075c8150079c81500
// ===== DATA _ZTV26LocalServerListItemElement_ptr @ 0x4821c8 =====
// hex: 08304300c8d142005819430005d9f9004cd8f900d4caf900d8caf900e4d8f900
