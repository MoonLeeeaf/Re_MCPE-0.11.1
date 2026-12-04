// ===== _ZN11LoginOption14setupPositionsEv @ 0x1c2d2c =====
_DWORD *__fastcall LoginOption::setupPositions(_DWORD *this)
{
  _DWORD *v1; // r3
  int v2; // r5
  _DWORD *v3; // r2
  int v4; // r4

  v1 = (_DWORD *)*(this + 34);
  v2 = *(this + 17);
  v3 = (_DWORD *)*(this + 32);
  v4 = *(this + 18);
  v1[17] = v2;
  v4 += 3;
  v3[17] = v2;
  v1[18] = v4;
  v3[18] = v4;
  v1[20] = 18;
  v3[20] = 18;
  *(this + 20) = v1[20] + 6;
  return this;
}


// ===== _ZN11LoginOption13mouseReleasedEP15MinecraftClientiii @ 0x1c2d54 =====
int __fastcall LoginOption::mouseReleased(LoginOption *this, MinecraftClient *a2, int a3, int a4, int a5)
{
  int v6; // r7
  int v8; // r0
  int v11; // r0
  int v13; // r0

  v6 = *((_DWORD *)this + 32);
  v8 = *((_DWORD *)this + 36);
  if ( v8 == v6 )
  {
    if ( (*(int (__fastcall **)(int))(*(_DWORD *)v8 + 84))(v8) )
    {
      v13 = (*(int (__fastcall **)(MinecraftClient *))(*(_DWORD *)a2 + 32))(a2);
      (*(void (__fastcall **)(int))(*(_DWORD *)v13 + 116))(v13);
      goto LABEL_4;
    }
    v8 = *((_DWORD *)this + 36);
  }
  if ( v8 == *((_DWORD *)this + 34) )
    (*(void (__fastcall **)(int, MinecraftClient *, int, int))(*(_DWORD *)v8 + 84))(v8, a2, a3, a4);
LABEL_4:
  v11 = *((_DWORD *)this + 32);
  *((_DWORD *)this + 36) = 0;
  (*(void (__fastcall **)(int, int, int))(*(_DWORD *)v11 + 88))(v11, a3, a4);
  return (*(int (__fastcall **)(_DWORD, int, int))(**((_DWORD **)this + 34) + 88))(*((_DWORD *)this + 34), a3, a4);
}


// ===== _ZN11LoginOption4tickEP15MinecraftClient @ 0x1c61b4 =====
int __fastcall LoginOption::tick(LoginOption *this, MojangConnector **a2)
{
  int result; // r0
  bool v4; // r1
  int v5; // r0
  bool v6; // r1
  int v7; // r3

  result = MojangConnector::getConnectionStatus(a2[13]);
  if ( result == 2 )
  {
    result = *((_DWORD *)this + 32);
    if ( *(_BYTE *)(result + 65) || !*(_BYTE *)(*((_DWORD *)this + 34) + 65) )
    {
      GuiElement::setActiveAndVisibility(result, 0);
      v5 = *((_DWORD *)this + 34);
      v6 = 1;
      goto LABEL_6;
    }
  }
  else if ( result )
  {
    if ( result == 1 )
    {
      result = *((_DWORD *)this + 32);
      v4 = 0;
      goto LABEL_5;
    }
  }
  else
  {
    result = *((_DWORD *)this + 32);
    if ( *(_BYTE *)(*((_DWORD *)this + 34) + 65) || !*(_BYTE *)(result + 65) )
    {
      v4 = 1;
LABEL_5:
      GuiElement::setActiveAndVisibility(result, v4);
      v5 = *((_DWORD *)this + 34);
      v6 = 0;
LABEL_6:
      GuiElement::setActiveAndVisibility(v5, v6);
      v7 = *(_DWORD *)this;
      *((_DWORD *)this + 36) = 0;
      return (*(int (__fastcall **)(LoginOption *))(v7 + 20))(this);
    }
  }
  return result;
}


// ===== _ZN11LoginOption12mouseClickedEP15MinecraftClientiii @ 0x1c7308 =====
int __fastcall LoginOption::mouseClicked(LoginOption *this, MinecraftClient *a2, int a3, int a4, int a5)
{
  int result; // r0
  int *v10; // r3
  int v11; // r2

  if ( (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 32) + 84))(*((_DWORD *)this + 32)) )
  {
    v10 = (int *)*((_DWORD *)this + 32);
  }
  else
  {
    result = (*(int (__fastcall **)(_DWORD, MinecraftClient *, int, int))(**((_DWORD **)this + 34) + 84))(
               *((_DWORD *)this + 34),
               a2,
               a3,
               a4);
    if ( !result )
      return result;
    v10 = (int *)*((_DWORD *)this + 34);
  }
  v11 = *v10;
  *((_DWORD *)this + 36) = v10;
  return (*(int (__fastcall **)(int *))(v11 + 92))(v10);
}


// ===== _ZN11LoginOptionD2Ev @ 0x1ccec8 =====
// Alternative name is '_ZN11LoginOptionD1Ev'
void __fastcall LoginOption::~LoginOption(LoginOption *this)
{
  unsigned int *v2; // r5
  unsigned int *v3; // r3
  unsigned int v4; // r2
  unsigned int *v5; // r5
  unsigned int *v6; // r3
  unsigned int v7; // r2
  unsigned int *v8; // r3
  unsigned int v9; // r2
  unsigned int *v10; // r3
  unsigned int v11; // r2

  v2 = (unsigned int *)*((_DWORD *)this + 35);
  *(_DWORD *)this = &off_433CA0;
  if ( v2 )
  {
    v3 = v2 + 1;
    __dmb(0xFu);
    do
      v4 = __ldrex(v3);
    while ( __strex(v4 - 1, v3) );
    __dmb(0xFu);
    if ( v4 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v2 + 8))(v2);
      v10 = v2 + 2;
      __dmb(0xFu);
      do
        v11 = __ldrex(v10);
      while ( __strex(v11 - 1, v10) );
      __dmb(0xFu);
      if ( v11 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v2 + 12))(v2);
    }
  }
  v5 = (unsigned int *)*((_DWORD *)this + 33);
  if ( v5 )
  {
    v6 = v5 + 1;
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v5 + 8))(v5);
      v8 = v5 + 2;
      __dmb(0xFu);
      do
        v9 = __ldrex(v8);
      while ( __strex(v9 - 1, v8) );
      __dmb(0xFu);
      if ( v9 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v5 + 12))(v5);
    }
  }
  GuiElementContainer::~GuiElementContainer(this);
}


// ===== _ZN11LoginOptionD0Ev @ 0x1cd4dc =====
void __fastcall LoginOption::~LoginOption(LoginOption *this)
{
  unsigned int *v2; // r5
  unsigned int *v3; // r3
  unsigned int v4; // r2
  unsigned int *v5; // r5
  unsigned int *v6; // r3
  unsigned int v7; // r2
  unsigned int *v8; // r3
  unsigned int v9; // r2
  unsigned int *v10; // r3
  unsigned int v11; // r2

  v2 = (unsigned int *)*((_DWORD *)this + 35);
  *(_DWORD *)this = &off_433CA0;
  if ( v2 )
  {
    v3 = v2 + 1;
    __dmb(0xFu);
    do
      v4 = __ldrex(v3);
    while ( __strex(v4 - 1, v3) );
    __dmb(0xFu);
    if ( v4 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v2 + 8))(v2);
      v10 = v2 + 2;
      __dmb(0xFu);
      do
        v11 = __ldrex(v10);
      while ( __strex(v11 - 1, v10) );
      __dmb(0xFu);
      if ( v11 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v2 + 12))(v2);
    }
  }
  v5 = (unsigned int *)*((_DWORD *)this + 33);
  if ( v5 )
  {
    v6 = v5 + 1;
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v5 + 8))(v5);
      v8 = v5 + 2;
      __dmb(0xFu);
      do
        v9 = __ldrex(v8);
      while ( __strex(v9 - 1, v8) );
      __dmb(0xFu);
      if ( v9 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v5 + 12))(v5);
    }
  }
  GuiElementContainer::~GuiElementContainer(this);
  operator delete(this);
}


// ===== _ZN11LoginOptionC2ER15MinecraftClient @ 0x20a928 =====
// Alternative name is '_ZN11LoginOptionC1ER15MinecraftClient'
void __fastcall LoginOption::LoginOption(LoginOption *this, MinecraftClient *a2)
{
  unsigned int *v4; // r1
  unsigned int *v5; // r3
  unsigned int *v6; // r2
  unsigned int v7; // r1
  unsigned int *v8; // r5
  unsigned int *v9; // r3
  unsigned int v10; // r2
  Touch::TButton *v11; // r5
  void *v12; // r0
  _DWORD *v13; // r0
  unsigned int *v14; // r7
  Touch::TButton *v15; // r0
  unsigned int *v16; // r3
  unsigned int v17; // r2
  unsigned int *v18; // r3
  void (__fastcall *v19)(LoginOption *, int *); // r5
  unsigned int *v20; // r3
  unsigned int v21; // r2
  unsigned int *v22; // r5
  unsigned int *v23; // r3
  unsigned int v24; // r2
  unsigned int *v25; // r3
  void (__fastcall *v26)(LoginOption *, int *); // r5
  unsigned int *v27; // r3
  unsigned int v28; // r1
  unsigned int *v29; // r5
  unsigned int *v30; // r3
  unsigned int v31; // r2
  unsigned int *v32; // r3
  unsigned int v33; // r2
  unsigned int *v34; // r3
  unsigned int *v35; // r2
  unsigned int v36; // r1
  unsigned int *v37; // r3
  unsigned int v38; // r2
  unsigned int *v39; // r3
  unsigned int v40; // r2
  unsigned int *v41; // r3
  unsigned int v42; // r2
  unsigned int *v43; // r3
  int v44; // r2
  unsigned int *v45; // [sp+14h] [bp-14h]
  char v46[4]; // [sp+18h] [bp-10h] BYREF
  int v47; // [sp+1Ch] [bp-Ch] BYREF
  int v48; // [sp+20h] [bp-8h] BYREF
  unsigned int *v49; // [sp+24h] [bp-4h]

  GuiElementContainer::GuiElementContainer(this, 0, 1, 0, 0, 24, 24);
  *((_DWORD *)this + 32) = 0;
  *((_DWORD *)this + 33) = 0;
  *(_DWORD *)this = &off_433CA0;
  *((_DWORD *)this + 34) = 0;
  *((_DWORD *)this + 35) = 0;
  v47 = 1;
  std::__shared_ptr<Button,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<Button>,int,char const(&)[10]>(
    &v48,
    0,
    (int)v46,
    &v47,
    (int)"gui.login");
  v4 = v49;
  v5 = (unsigned int *)*((_DWORD *)this + 33);
  *((_DWORD *)this + 32) = v48;
  v48 = 0;
  v49 = 0;
  *((_DWORD *)this + 33) = v4;
  if ( v5 )
  {
    v6 = v5 + 1;
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 == 1 )
    {
      v45 = v5;
      (*(void (__fastcall **)(unsigned int *))(*v5 + 8))(v5);
      v34 = v45;
      __dmb(0xFu);
      v35 = v34 + 2;
      do
        v36 = __ldrex(v35);
      while ( __strex(v36 - 1, v35) );
      __dmb(0xFu);
      if ( v36 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v45 + 12))(v45);
    }
    v8 = v49;
    if ( v49 )
    {
      v9 = v49 + 1;
      __dmb(0xFu);
      do
        v10 = __ldrex(v9);
      while ( __strex(v10 - 1, v9) );
      __dmb(0xFu);
      if ( v10 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v8 + 8))(v8);
        v37 = v8 + 2;
        __dmb(0xFu);
        do
          v38 = __ldrex(v37);
        while ( __strex(v38 - 1, v37) );
        __dmb(0xFu);
        if ( v38 == 1 )
          (*(void (__fastcall **)(unsigned int *))(*v8 + 12))(v8);
      }
    }
  }
  Touch::TButton::init(*((Touch::TButton **)this + 32), a2);
  v11 = (Touch::TButton *)operator new(0xB0u);
  sub_3AC20C(&v48, "gui.logout", &v47);
  if ( v11 )
    Touch::TButton::TButton(v11, 1, &v48, 0, 0, 0x7FFFFFFF);
  v12 = (void *)(v48 - 12);
  if ( (int *)(v48 - 12) != &dword_FAFC38 )
  {
    v43 = (unsigned int *)(v48 - 4);
    __dmb(0xFu);
    do
      v44 = __ldrex(v43);
    while ( __strex(v44 - 1, v43) );
    __dmb(0xFu);
    if ( v44 <= 0 )
      operator delete(v12);
  }
  v13 = (_DWORD *)operator new(0x14u);
  if ( v13 )
  {
    v13[1] = 1;
    v13[2] = 1;
    v13[3] = v11;
    *v13 = &off_4316D0;
  }
  v14 = (unsigned int *)*((_DWORD *)this + 35);
  *((_DWORD *)this + 34) = v11;
  *((_DWORD *)this + 35) = v13;
  v15 = v11;
  if ( v14 )
  {
    v16 = v14 + 1;
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v14 + 8))(v14);
      v39 = v14 + 2;
      __dmb(0xFu);
      do
        v40 = __ldrex(v39);
      while ( __strex(v40 - 1, v39) );
      __dmb(0xFu);
      if ( v40 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v14 + 12))(v14);
    }
    v15 = (Touch::TButton *)*((_DWORD *)this + 34);
  }
  Touch::TButton::init(v15, a2);
  v18 = (unsigned int *)*((_DWORD *)this + 33);
  v19 = *(void (__fastcall **)(LoginOption *, int *))(*(_DWORD *)this + 84);
  v48 = *((_DWORD *)this + 32);
  v49 = v18;
  if ( v18 )
  {
    v20 = v18 + 1;
    __dmb(0xFu);
    do
      v21 = __ldrex(v20);
    while ( __strex(v21 + 1, v20) );
    __dmb(0xFu);
  }
  v19(this, &v48);
  v22 = v49;
  if ( v49 )
  {
    v23 = v49 + 1;
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 - 1, v23) );
    __dmb(0xFu);
    if ( v24 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v22 + 8))(v22);
      v41 = v22 + 2;
      __dmb(0xFu);
      do
        v42 = __ldrex(v41);
      while ( __strex(v42 - 1, v41) );
      __dmb(0xFu);
      if ( v42 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v22 + 12))(v22);
    }
  }
  v25 = (unsigned int *)*((_DWORD *)this + 35);
  v26 = *(void (__fastcall **)(LoginOption *, int *))(*(_DWORD *)this + 84);
  v48 = *((_DWORD *)this + 34);
  v49 = v25;
  if ( v25 )
  {
    v27 = v25 + 1;
    __dmb(0xFu);
    do
      v28 = __ldrex(v27);
    while ( __strex(v28 + 1, v27) );
    __dmb(0xFu);
  }
  v26(this, &v48);
  v29 = v49;
  if ( v49 )
  {
    v30 = v49 + 1;
    __dmb(0xFu);
    do
      v31 = __ldrex(v30);
    while ( __strex(v31 - 1, v30) );
    __dmb(0xFu);
    if ( v31 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v29 + 8))(v29);
      v32 = v29 + 2;
      __dmb(0xFu);
      do
        v33 = __ldrex(v32);
      while ( __strex(v33 - 1, v32) );
      __dmb(0xFu);
      if ( v33 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v29 + 12))(v29);
    }
  }
}


// ===== DATA _ZTV11LoginOption @ 0x433c98 =====
// hex: 0000000000000000c9ce1c00ddd41c00b5611c000d752100417121002d2d1c00
// ===== DATA _ZTV11LoginOption_ptr @ 0x482188 =====
// hex: 983c4300d0264300581f4300dcd9f90048d9f900f99f1c00e4d9f9009cd9f900
