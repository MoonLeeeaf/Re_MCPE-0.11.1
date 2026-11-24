// ===== _ZN23RestorePurchaseDialogue14setupPositionsEv @ 0x2536a8 =====
int __fastcall RestorePurchaseDialogue::setupPositions(RestorePurchaseDialogue *this)
{
  int *v2; // r3
  int v3; // r6
  int v4; // r5
  int *v5; // r0
  int v6; // r1
  int v7; // kr00_4
  int v8; // r7
  void (__fastcall *v9)(int *); // r1
  _DWORD *v10; // r3
  int result; // r0
  int v12; // r5
  int v13; // r2
  int v14; // r4

  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 36) + 96))(
    *((_DWORD *)this + 36),
    *((_DWORD *)this + 19) - 10);
  Label::setCentered(*((Label **)this + 36), 1);
  v2 = (int *)*((_DWORD *)this + 36);
  v3 = *v2;
  v4 = *((_DWORD *)this + 17) + *((_DWORD *)this + 19) / 2;
  v2[18] = *((_DWORD *)this + 18) + 15;
  v2[17] = v4;
  (*(void (__fastcall **)(int *))(v3 + 20))(v2);
  v5 = (int *)*((_DWORD *)this + 38);
  v6 = *v5;
  v7 = *((_DWORD *)this + 19);
  v8 = *((_DWORD *)this + 17);
  v5[18] = *((_DWORD *)this + 20) + *((_DWORD *)this + 18) - 20;
  v9 = *(void (__fastcall **)(int *))(v6 + 20);
  v5[17] = v8 + v7 / 2;
  v9(v5);
  v10 = (_DWORD *)*((_DWORD *)this + 41);
  result = *((_DWORD *)this + 18);
  v12 = *((_DWORD *)this + 19);
  v13 = *((_DWORD *)this + 20) + result - v10[20] - 5;
  v14 = *((_DWORD *)this + 17) + 15;
  v10[19] = v12 - 30;
  v10[18] = v13;
  v10[17] = v14;
  return result;
}


// ===== _ZN23RestorePurchaseDialogue12mouseClickedEP15MinecraftClientiii @ 0x2558e0 =====
int __fastcall RestorePurchaseDialogue::mouseClicked(int this, MinecraftClient *a2, int a3, int a4, int a5)
{
  int v6; // r7
  int *v9; // r4
  int *v10; // r8
  int v11; // t1

  v6 = this;
  if ( !*(_BYTE *)(this + 172) && a5 == 1 )
  {
    v9 = *(int **)(this + 176);
    v10 = *(int **)(this + 180);
    while ( v10 != v9 )
    {
      v11 = *v9++;
      this = v11;
      if ( *(_BYTE *)(v11 + 64) )
      {
        this = (*(int (__fastcall **)(int, MinecraftClient *, int, int))(*(_DWORD *)this + 84))(this, a2, a3, a4);
        if ( this )
        {
          (*(void (__fastcall **)(_DWORD, MinecraftClient *, int, int, int))(*(_DWORD *)*(v9 - 1) + 24))(
            *(v9 - 1),
            a2,
            a3,
            a4,
            1);
          this = (*(int (__fastcall **)(_DWORD))(*(_DWORD *)*(v9 - 1) + 92))(*(v9 - 1));
          *(_DWORD *)(v6 + 160) = *(v9 - 1);
        }
      }
    }
  }
  return this;
}


// ===== _ZN23RestorePurchaseDialogueD2Ev @ 0x2593b0 =====
// Alternative name is '_ZN23RestorePurchaseDialogueD1Ev'
void __fastcall RestorePurchaseDialogue::~RestorePurchaseDialogue(RestorePurchaseDialogue *this)
{
  void *v2; // r0
  unsigned int *v3; // r6
  unsigned int *v4; // r3
  unsigned int v5; // r2
  unsigned int *v6; // r6
  unsigned int *v7; // r3
  unsigned int v8; // r2
  unsigned int *v9; // r6
  unsigned int *v10; // r3
  unsigned int v11; // r2
  void (__fastcall *v12)(char *, char *, int); // r3
  unsigned int *v13; // r3
  unsigned int v14; // r2
  unsigned int *v15; // r3
  unsigned int v16; // r2
  unsigned int *v17; // r3
  unsigned int v18; // r2

  v2 = (void *)*((_DWORD *)this + 44);
  *(_DWORD *)this = &off_43A680;
  if ( v2 )
    operator delete(v2);
  v3 = (unsigned int *)*((_DWORD *)this + 42);
  if ( v3 )
  {
    v4 = v3 + 1;
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v3 + 8))(v3);
      v13 = v3 + 2;
      __dmb(0xFu);
      do
        v14 = __ldrex(v13);
      while ( __strex(v14 - 1, v13) );
      __dmb(0xFu);
      if ( v14 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v3 + 12))(v3);
    }
  }
  v6 = (unsigned int *)*((_DWORD *)this + 39);
  if ( v6 )
  {
    v7 = v6 + 1;
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v6 + 8))(v6);
      v15 = v6 + 2;
      __dmb(0xFu);
      do
        v16 = __ldrex(v15);
      while ( __strex(v16 - 1, v15) );
      __dmb(0xFu);
      if ( v16 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v6 + 12))(v6);
    }
  }
  v9 = (unsigned int *)*((_DWORD *)this + 37);
  if ( v9 )
  {
    v10 = v9 + 1;
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v9 + 8))(v9);
      v17 = v9 + 2;
      __dmb(0xFu);
      do
        v18 = __ldrex(v17);
      while ( __strex(v18 - 1, v17) );
      __dmb(0xFu);
      if ( v18 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v9 + 12))(v9);
    }
  }
  v12 = (void (__fastcall *)(char *, char *, int))*((_DWORD *)this + 34);
  if ( v12 )
    v12((char *)this + 128, (char *)this + 128, 3);
  *(_DWORD *)this = &off_42FAE0;
  GuiElementContainer::~GuiElementContainer(this);
}


// ===== _ZN23RestorePurchaseDialogueD0Ev @ 0x2594f0 =====
void __fastcall RestorePurchaseDialogue::~RestorePurchaseDialogue(RestorePurchaseDialogue *this)
{
  RestorePurchaseDialogue::~RestorePurchaseDialogue(this);
  operator delete(this);
}


// ===== _ZN23RestorePurchaseDialogue13buttonClickedEPK6ButtonP15MinecraftClient @ 0x26bc2c =====
int __fastcall RestorePurchaseDialogue::buttonClicked(int this, const Button *a2, MinecraftClient *a3)
{
  if ( *(const Button **)(this + 164) == a2 )
  {
    if ( !*(_DWORD *)(this + 136) )
      sub_3ACD68(this);
    return (*(int (__fastcall **)(int))(this + 140))(this + 128);
  }
  return this;
}


// ===== _ZN23RestorePurchaseDialogue10keyPressedEP15MinecraftClienti @ 0x26bc4c =====
int __fastcall RestorePurchaseDialogue::keyPressed(int this, MinecraftClient *a2, int a3)
{
  int v3; // r4

  v3 = this;
  if ( !*(_BYTE *)(this + 172) )
  {
    this = MinecraftClient::getOptions(a2);
    if ( *(_DWORD *)(this + 160) == a3 )
      return RestorePurchaseDialogue::buttonClicked(v3, *(const Button **)(v3 + 164), a2);
  }
  return this;
}


// ===== _ZN23RestorePurchaseDialogue13mouseReleasedEP15MinecraftClientiii @ 0x26bc7c =====
void __fastcall RestorePurchaseDialogue::mouseReleased(
        RestorePurchaseDialogue *this,
        MinecraftClient *a2,
        int a3,
        int a4,
        int a5)
{
  const Button **v9; // r4
  const Button **v10; // r8
  const Button *v11; // r3
  const Button **v12; // r6
  const Button *v13; // r0
  void (__fastcall *v14)(MinecraftClient *, _DWORD *, int, int); // r5
  void *v15; // r0
  unsigned int *v16; // r3
  int v17; // r2
  char v18[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v19[2]; // [sp+Ch] [bp-8h] BYREF

  if ( !*((_BYTE *)this + 172) && a5 == 1 && *((_DWORD *)this + 40) )
  {
    if ( (*(int (__fastcall **)(RestorePurchaseDialogue *, int, int))(*(_DWORD *)this + 52))(this, a3, a4) )
    {
      v9 = (const Button **)*((_DWORD *)this + 44);
      v10 = (const Button **)*((_DWORD *)this + 45);
      if ( v9 != v10 )
      {
        while ( 1 )
        {
          v11 = *v9;
          v12 = v9;
          v13 = (const Button *)*((_DWORD *)this + 40);
          ++v9;
          if ( v13 == v11 )
          {
            if ( (*(int (__fastcall **)(const Button *, MinecraftClient *, int, int))(*(_DWORD *)v13 + 84))(
                   v13,
                   a2,
                   a3,
                   a4) )
            {
              break;
            }
          }
          if ( v10 == v9 )
            return;
        }
        (*(void (__fastcall **)(_DWORD, int, int))(**((_DWORD **)this + 40) + 88))(*((_DWORD *)this + 40), a3, a4);
        RestorePurchaseDialogue::buttonClicked((int)this, *v12, a2);
        v14 = *(void (__fastcall **)(MinecraftClient *, _DWORD *, int, int))(*(_DWORD *)a2 + 140);
        sub_3AC20C(v19, "random.click", v18);
        v14(a2, v19, 1065353216, 1065353216);
        v15 = (void *)(v19[0] - 12);
        if ( (int *)(v19[0] - 12) != &dword_FAFC38 )
        {
          v16 = (unsigned int *)(v19[0] - 4);
          __dmb(0xFu);
          do
            v17 = __ldrex(v16);
          while ( __strex(v17 - 1, v16) );
          __dmb(0xFu);
          if ( v17 <= 0 )
            operator delete(v15);
        }
      }
    }
    else
    {
      if ( !*((_DWORD *)this + 34) )
        sub_3ACD68(0);
      (*((void (__fastcall **)(char *))this + 35))((char *)this + 128);
    }
  }
}


// ===== _ZN23RestorePurchaseDialogue13onRefreshFailEv @ 0x274418 =====
int __fastcall RestorePurchaseDialogue::onRefreshFail(RestorePurchaseDialogue *this)
{
  int v1; // r3
  int v3; // r7
  void (__fastcall *v4)(int, int *); // r8
  void *v5; // r0
  unsigned int *v6; // r3
  void (__fastcall *v7)(RestorePurchaseDialogue *, int *); // r6
  unsigned int *v8; // r3
  unsigned int v9; // r0
  unsigned int *v10; // r6
  unsigned int *v11; // r3
  unsigned int v12; // r2
  int *v13; // r3
  int *v14; // r1
  int v15; // r2
  unsigned int *v16; // r3
  void (__fastcall *v17)(RestorePurchaseDialogue *, int *); // r6
  unsigned int *v18; // r3
  unsigned int v19; // r2
  unsigned int *v20; // r5
  unsigned int *v21; // r3
  unsigned int v22; // r2
  unsigned int *v24; // r3
  unsigned int v25; // r2
  unsigned int *v26; // r3
  unsigned int v27; // r2
  unsigned int *v28; // r3
  int v29; // r2
  int v30; // [sp+0h] [bp-10h] BYREF
  int v31; // [sp+8h] [bp-8h] BYREF
  unsigned int *v32; // [sp+Ch] [bp-4h]

  v1 = *(_DWORD *)this;
  *((_BYTE *)this + 172) = 0;
  (*(void (**)(void))(v1 + 92))();
  v3 = *((_DWORD *)this + 36);
  v4 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v3 + 88);
  sub_3AC20C(&v31, "skins.restore.failed", &v30);
  v4(v3, &v31);
  v5 = (void *)(v31 - 12);
  if ( (int *)(v31 - 12) != &dword_FAFC38 )
  {
    v28 = (unsigned int *)(v31 - 4);
    __dmb(0xFu);
    do
      v29 = __ldrex(v28);
    while ( __strex(v29 - 1, v28) );
    __dmb(0xFu);
    if ( v29 <= 0 )
      operator delete(v5);
  }
  v6 = (unsigned int *)*((_DWORD *)this + 37);
  v7 = *(void (__fastcall **)(RestorePurchaseDialogue *, int *))(*(_DWORD *)this + 84);
  v31 = *((_DWORD *)this + 36);
  v32 = v6;
  if ( v6 )
  {
    v8 = v6 + 1;
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 + 1, v8) );
    __dmb(0xFu);
  }
  v7(this, &v31);
  v10 = v32;
  if ( v32 )
  {
    v11 = v32 + 1;
    __dmb(0xFu);
    do
      v12 = __ldrex(v11);
    while ( __strex(v12 - 1, v11) );
    __dmb(0xFu);
    if ( v12 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v10 + 8))(v10);
      v26 = v10 + 2;
      __dmb(0xFu);
      do
        v27 = __ldrex(v26);
      while ( __strex(v27 - 1, v26) );
      __dmb(0xFu);
      if ( v27 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v10 + 12))(v10);
    }
  }
  v13 = (int *)*((_DWORD *)this + 45);
  v14 = (int *)*((_DWORD *)this + 46);
  v15 = *((_DWORD *)this + 41);
  v31 = v15;
  if ( v13 == v14 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)this + 44, &v31);
    v15 = *((_DWORD *)this + 41);
  }
  else
  {
    if ( v13 )
    {
      *v13 = v15;
      v13 = (int *)*((_DWORD *)this + 45);
      v15 = *((_DWORD *)this + 41);
    }
    *((_DWORD *)this + 45) = v13 + 1;
  }
  v16 = (unsigned int *)*((_DWORD *)this + 42);
  v17 = *(void (__fastcall **)(RestorePurchaseDialogue *, int *))(*(_DWORD *)this + 84);
  v31 = v15;
  v32 = v16;
  if ( v16 )
  {
    v18 = v16 + 1;
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 + 1, v18) );
    __dmb(0xFu);
  }
  v17(this, &v31);
  v20 = v32;
  if ( v32 )
  {
    v21 = v32 + 1;
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v20 + 8))(v20);
      v24 = v20 + 2;
      __dmb(0xFu);
      do
        v25 = __ldrex(v24);
      while ( __strex(v25 - 1, v24) );
      __dmb(0xFu);
      if ( v25 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v20 + 12))(v20);
    }
  }
  GuiElement::setSelected(*((GuiElement **)this + 41), 1);
  return (*(int (__fastcall **)(RestorePurchaseDialogue *))(*(_DWORD *)this + 20))(this);
}


// ===== _ZN23RestorePurchaseDialogueC1ER15MinecraftClientSt8functionIFvvEE @ 0x280c4c =====
// Alternative name is '_ZN23RestorePurchaseDialogueC2ER15MinecraftClientSt8functionIFvvEE'
int __fastcall RestorePurchaseDialogue::RestorePurchaseDialogue(int a1, MinecraftClient *a2, int a3)
{
  int v6; // r2
  int v7; // r3
  void (__fastcall *v8)(int, int, int); // r5
  char *v9; // r0
  int v10; // r1
  Touch::TButton *v11; // r2
  unsigned int *v12; // r3
  unsigned int *v13; // r2
  unsigned int v14; // r1
  int v15; // r2
  unsigned int *v16; // r3
  unsigned int v17; // r1
  int v18; // r3
  void (__fastcall *v19)(int, Touch::TButton **); // r2
  unsigned int *v20; // r3
  unsigned int v21; // r12
  int v22; // r3
  unsigned int *v23; // r2
  unsigned int v24; // r1
  ProgressBar *v25; // r0
  Touch::TButton *v26; // r9
  _DWORD *v27; // r0
  unsigned int *v28; // r4
  Touch::TButton *v29; // r2
  unsigned int *v30; // r3
  unsigned int v31; // r2
  void (__fastcall *v32)(int, Touch::TButton **); // r3
  unsigned int *v33; // r0
  unsigned int v34; // lr
  unsigned int *v35; // r4
  unsigned int *v36; // r3
  unsigned int v37; // r2
  int v38; // r2
  unsigned int *v39; // r4
  unsigned int *v40; // r3
  unsigned int v41; // r2
  unsigned int *v42; // r4
  unsigned int *v43; // r3
  unsigned int v44; // r2
  int v45; // r5
  _DWORD *v46; // r0
  unsigned int *v48; // r3
  unsigned int *v49; // r2
  unsigned int v50; // r1
  int v51; // r2
  unsigned int *v52; // r3
  unsigned int v53; // r1
  int v54; // r3
  unsigned int *v55; // r2
  unsigned int v56; // r1
  unsigned int *v57; // r3
  unsigned int v58; // r2
  unsigned int *v59; // r3
  unsigned int v60; // r2
  unsigned int *v61; // r3
  unsigned int v62; // r2
  unsigned int *v63; // r3
  unsigned int v64; // r2
  unsigned int *v65; // r3
  int v66; // r2
  unsigned int *v67; // [sp+14h] [bp-40h]
  int v68; // [sp+14h] [bp-40h]
  int v69; // [sp+14h] [bp-40h]
  char v70[4]; // [sp+20h] [bp-34h] BYREF
  int v71; // [sp+24h] [bp-30h] BYREF
  MinecraftClient *v72; // [sp+28h] [bp-2Ch] BYREF
  Touch::TButton *v73; // [sp+2Ch] [bp-28h] BYREF
  int v74; // [sp+30h] [bp-24h]
  int v75; // [sp+34h] [bp-20h]
  int v76; // [sp+38h] [bp-1Ch]
  void *v77[2]; // [sp+3Ch] [bp-18h] BYREF
  void (__fastcall *v78)(void **, void **, int); // [sp+44h] [bp-10h]
  int (__fastcall *v79)(int **, int); // [sp+48h] [bp-Ch]

  GuiElementContainer::GuiElementContainer((GuiElementContainer *)a1, 0, 1, 0, 0, 24, 24);
  *(_DWORD *)(a1 + 136) = 0;
  *(_DWORD *)a1 = &off_43A680;
  v6 = *(_DWORD *)(a3 + 8);
  if ( v6 )
  {
    v7 = *(_DWORD *)(a3 + 12);
    *(_DWORD *)(a1 + 136) = v6;
    v8 = *(void (__fastcall **)(int, int, int))(a3 + 8);
    *(_DWORD *)(a1 + 140) = v7;
    v8(a1 + 128, a3, 2);
  }
  *(_DWORD *)(a1 + 76) = 130;
  *(_DWORD *)(a1 + 80) = 130;
  *(_DWORD *)(a1 + 144) = 0;
  *(_DWORD *)(a1 + 148) = 0;
  *(_DWORD *)(a1 + 152) = 0;
  *(_DWORD *)(a1 + 156) = 0;
  *(_DWORD *)(a1 + 164) = 0;
  *(_DWORD *)(a1 + 168) = 0;
  *(_DWORD *)(a1 + 176) = 0;
  *(_DWORD *)(a1 + 180) = 0;
  *(_DWORD *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 172) = 1;
  sub_3AC20C(&v72, "gui/spritesheet.png", &v71);
  v73 = (Touch::TButton *)byte_8;
  v75 = 8;
  v76 = 8;
  v74 = 32;
  GuiElement::setBackground((int *)a1, (int)a2, (int)&v72, (int)&v73, 2, 2);
  v9 = (char *)v72 - 12;
  if ( (int *)((char *)v72 - 12) != &dword_FAFC38 )
  {
    v65 = (unsigned int *)((char *)v72 - 4);
    __dmb(0xFu);
    do
      v66 = __ldrex(v65);
    while ( __strex(v66 - 1, v65) );
    __dmb(0xFu);
    if ( v66 <= 0 )
      operator delete(v9);
  }
  v71 = 0;
  v72 = 0;
  std::__shared_ptr<Label,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<Label>,MinecraftClient &,char const(&)[26],Color const&,int,int>(
    (int *)&v73,
    0,
    (int)v70,
    (int)a2,
    (int)"skins.restore.description",
    (int)&Color::WHITE,
    &v71,
    &v72);
  v10 = v74;
  v11 = v73;
  v12 = *(unsigned int **)(a1 + 148);
  v74 = 0;
  v73 = 0;
  *(_DWORD *)(a1 + 144) = v11;
  *(_DWORD *)(a1 + 148) = v10;
  if ( v12 )
  {
    v13 = v12 + 1;
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 == 1 )
    {
      v67 = v12;
      (*(void (__fastcall **)(unsigned int *))(*v12 + 8))(v12);
      v48 = v67;
      __dmb(0xFu);
      v49 = v48 + 2;
      do
        v50 = __ldrex(v49);
      while ( __strex(v50 - 1, v49) );
      __dmb(0xFu);
      if ( v50 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v67 + 12))(v67);
    }
    v15 = v74;
    if ( v74 )
    {
      v16 = (unsigned int *)(v74 + 4);
      __dmb(0xFu);
      do
        v17 = __ldrex(v16);
      while ( __strex(v17 - 1, v16) );
      __dmb(0xFu);
      if ( v17 == 1 )
      {
        v68 = v15;
        (*(void (__fastcall **)(int))(*(_DWORD *)v15 + 8))(v15);
        v51 = v68;
        __dmb(0xFu);
        v52 = (unsigned int *)(v51 + 8);
        do
          v53 = __ldrex(v52);
        while ( __strex(v53 - 1, v52) );
        __dmb(0xFu);
        if ( v53 == 1 )
          (*(void (__fastcall **)(int))(*(_DWORD *)v68 + 12))(v68);
      }
    }
  }
  v18 = *(_DWORD *)(a1 + 148);
  v19 = *(void (__fastcall **)(int, Touch::TButton **))(*(_DWORD *)a1 + 84);
  v73 = *(Touch::TButton **)(a1 + 144);
  v74 = v18;
  if ( v18 )
  {
    v20 = (unsigned int *)(v18 + 4);
    __dmb(0xFu);
    do
      v21 = __ldrex(v20);
    while ( __strex(v21 + 1, v20) );
    __dmb(0xFu);
  }
  v19(a1, &v73);
  v22 = v74;
  if ( v74 )
  {
    v23 = (unsigned int *)(v74 + 4);
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 - 1, v23) );
    __dmb(0xFu);
    if ( v24 == 1 )
    {
      v69 = v22;
      (*(void (__fastcall **)(int))(*(_DWORD *)v22 + 8))(v22);
      v54 = v69;
      __dmb(0xFu);
      v55 = (unsigned int *)(v54 + 8);
      do
        v56 = __ldrex(v55);
      while ( __strex(v56 - 1, v55) );
      __dmb(0xFu);
      if ( v56 == 1 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v69 + 12))(v69);
    }
  }
  v25 = (ProgressBar *)operator new(0x98u);
  v26 = v25;
  if ( v25 )
    ProgressBar::ProgressBar(v25, a2, (const Color *)&Color::WHITE);
  v27 = (_DWORD *)operator new(0x14u);
  if ( v27 )
  {
    v27[1] = 1;
    v27[2] = 1;
    v27[3] = v26;
    *v27 = &off_4316F0;
  }
  v28 = *(unsigned int **)(a1 + 156);
  v29 = v26;
  *(_DWORD *)(a1 + 152) = v26;
  *(_DWORD *)(a1 + 156) = v27;
  if ( v28 )
  {
    v30 = v28 + 1;
    __dmb(0xFu);
    do
      v31 = __ldrex(v30);
    while ( __strex(v31 - 1, v30) );
    __dmb(0xFu);
    if ( v31 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v28 + 8))(v28);
      v57 = v28 + 2;
      __dmb(0xFu);
      do
        v58 = __ldrex(v57);
      while ( __strex(v58 - 1, v57) );
      __dmb(0xFu);
      if ( v58 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v28 + 12))(v28);
    }
    v29 = *(Touch::TButton **)(a1 + 152);
    v27 = *(_DWORD **)(a1 + 156);
  }
  v32 = *(void (__fastcall **)(int, Touch::TButton **))(*(_DWORD *)a1 + 84);
  v73 = v29;
  v74 = (int)v27;
  if ( v27 )
  {
    v33 = v27 + 1;
    __dmb(0xFu);
    do
      v34 = __ldrex(v33);
    while ( __strex(v34 + 1, v33) );
    __dmb(0xFu);
  }
  v32(a1, &v73);
  v35 = (unsigned int *)v74;
  if ( v74 )
  {
    v36 = (unsigned int *)(v74 + 4);
    __dmb(0xFu);
    do
      v37 = __ldrex(v36);
    while ( __strex(v37 - 1, v36) );
    __dmb(0xFu);
    if ( v37 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v35 + 8))(v35);
      v59 = v35 + 2;
      __dmb(0xFu);
      do
        v60 = __ldrex(v59);
      while ( __strex(v60 - 1, v59) );
      __dmb(0xFu);
      if ( v60 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v35 + 12))(v35);
    }
  }
  v72 = a2;
  v71 = 1;
  std::__shared_ptr<Touch::TButton,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<Touch::TButton>,int,char const(&)[22],MinecraftClient *>(
    &v73,
    0,
    (int)v70,
    &v71,
    (int)"skins.buy.closeButton",
    &v72);
  v38 = v74;
  v39 = *(unsigned int **)(a1 + 168);
  *(_DWORD *)(a1 + 164) = v73;
  *(_DWORD *)(a1 + 168) = v38;
  v74 = 0;
  v73 = 0;
  if ( v39 )
  {
    v40 = v39 + 1;
    __dmb(0xFu);
    do
      v41 = __ldrex(v40);
    while ( __strex(v41 - 1, v40) );
    __dmb(0xFu);
    if ( v41 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v39 + 8))(v39);
      v61 = v39 + 2;
      __dmb(0xFu);
      do
        v62 = __ldrex(v61);
      while ( __strex(v62 - 1, v61) );
      __dmb(0xFu);
      if ( v62 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v39 + 12))(v39);
    }
    v42 = (unsigned int *)v74;
    if ( v74 )
    {
      v43 = (unsigned int *)(v74 + 4);
      __dmb(0xFu);
      do
        v44 = __ldrex(v43);
      while ( __strex(v44 - 1, v43) );
      __dmb(0xFu);
      if ( v44 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v42 + 8))(v42);
        v63 = v42 + 2;
        __dmb(0xFu);
        do
          v64 = __ldrex(v63);
        while ( __strex(v64 - 1, v63) );
        __dmb(0xFu);
        if ( v64 == 1 )
          (*(void (__fastcall **)(unsigned int *))(*v42 + 12))(v42);
      }
    }
  }
  v45 = *((_DWORD *)a2 + 89);
  v78 = 0;
  v46 = (_DWORD *)operator new(4u);
  *v46 = a1;
  v77[0] = v46;
  v79 = sub_2745D8;
  v78 = (void (__fastcall *)(void **, void **, int))sub_254C90;
  GameStore::queryPurchases(v45, (int)v77);
  if ( v78 )
    v78(v77, v77, 3);
  return a1;
}


// ===== DATA _ZTV23RestorePurchaseDialogue @ 0x43a678 =====
// hex: 0000000000000000b1932500f1942500fdd820000d75210041712100a9362500
// ===== DATA _ZTV23RestorePurchaseDialogue_ptr @ 0x482ee8 =====
// hex: 78a64300d8a14300d886430090904300f8884300a89d43002820fa0048884300
