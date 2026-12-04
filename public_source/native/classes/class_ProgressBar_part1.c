// ===== _ZN11ProgressBarD2Ev @ 0x163128 =====
// Alternative name is '_ZN11ProgressBarD1Ev'
void __fastcall ProgressBar::~ProgressBar(ProgressBar *this)
{
  unsigned int *v2; // r5
  unsigned int *v3; // r3
  unsigned int v4; // r2
  unsigned int *v5; // r3
  unsigned int v6; // r2

  v2 = (unsigned int *)*((_DWORD *)this + 33);
  *(_DWORD *)this = &off_428C00;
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
      v5 = v2 + 2;
      __dmb(0xFu);
      do
        v6 = __ldrex(v5);
      while ( __strex(v6 - 1, v5) );
      __dmb(0xFu);
      if ( v6 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v2 + 12))(v2);
    }
  }
  GuiElementContainer::~GuiElementContainer(this);
}


// ===== _ZN11ProgressBarD0Ev @ 0x163340 =====
void __fastcall ProgressBar::~ProgressBar(ProgressBar *this)
{
  unsigned int *v2; // r5
  unsigned int *v3; // r3
  unsigned int v4; // r2
  unsigned int *v5; // r3
  unsigned int v6; // r2

  v2 = (unsigned int *)*((_DWORD *)this + 33);
  *(_DWORD *)this = &off_428C00;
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
      v5 = v2 + 2;
      __dmb(0xFu);
      do
        v6 = __ldrex(v5);
      while ( __strex(v6 - 1, v5) );
      __dmb(0xFu);
      if ( v6 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v2 + 12))(v2);
    }
  }
  GuiElementContainer::~GuiElementContainer(this);
  operator delete(this);
}


// ===== _ZN11ProgressBar10updateTextEv @ 0x16d20c =====
void __fastcall ProgressBar::updateText(ProgressBar *this)
{
  int *v2; // r3
  int v3; // r6
  int v4; // r0
  __int64 v5; // r4
  int *v6; // r3
  int v7; // r0
  int v8; // r11
  int *v9; // r3
  int v10; // r11
  int *v11; // r3
  int *v12; // r1
  int *v13; // r0
  bool v14; // zf
  unsigned int *v15; // r1
  int v16; // r3
  int *v17; // [sp+4h] [bp-8h] BYREF

  v2 = &dword_FAFC44;
  v3 = *((_DWORD *)this + 36) & 3;
  v4 = dword_FAFC38;
  v5 = 0;
  v17 = &dword_FAFC44;
  if ( dword_FAFC38 )
    goto LABEL_10;
  while ( 1 )
  {
    if ( v5 == v3 )
    {
      sub_3AB798(&v17, 79);
    }
    else
    {
      v6 = v17;
      v7 = *(v17 - 3);
      v8 = v7 + 1;
      if ( v7 + 1 > (unsigned int)*(v17 - 2) || *(v17 - 1) > 0 )
      {
        sub_3AB2C0(&v17, v8);
        v6 = v17;
        v7 = *(v17 - 3);
      }
      *((_BYTE *)v6 + v7) = 111;
      v9 = v17;
      if ( v17 - 3 != &dword_FAFC38 )
      {
        *(v17 - 3) = v8;
        *(v9 - 1) = 0;
        *((_BYTE *)v9 + v8) = 0;
      }
    }
    if ( ++v5 == 4 )
      break;
    v2 = v17;
    v4 = *(v17 - 3);
    if ( v4 )
    {
LABEL_10:
      v10 = v4 + 1;
      if ( v4 + 1 > (unsigned int)*(v2 - 2) || *(v2 - 1) > 0 )
      {
        sub_3AB2C0(&v17, v10);
        v2 = v17;
        v4 = *(v17 - 3);
      }
      *((_BYTE *)v2 + v4) = 32;
      v11 = v17;
      if ( v17 - 3 != &dword_FAFC38 )
      {
        *(v17 - 3) = v10;
        *(v11 - 1) = 0;
        *((_BYTE *)v11 + v10) = 0;
      }
    }
  }
  (*(void (__fastcall **)(_DWORD, int **))(**((_DWORD **)this + 32) + 88))(*((_DWORD *)this + 32), &v17);
  v12 = v17;
  v13 = v17 - 3;
  v14 = v17 - 3 == &dword_FAFC38;
  ++*((_QWORD *)this + 18);
  if ( !v14 )
  {
    v15 = (unsigned int *)(v12 - 1);
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 - 1, v15) );
    __dmb(0xFu);
    if ( v16 <= 0 )
      operator delete(v13);
  }
}


// ===== _ZN11ProgressBar4tickEP15MinecraftClient @ 0x16d34c =====
void __fastcall ProgressBar::tick(ProgressBar *this, MinecraftClient *a2)
{
  __int64 v2; // r4

  v2 = *((_QWORD *)this + 17);
  *((_QWORD *)this + 17) = v2 + 1;
  if ( !((v2 + 1) % 6uLL) )
    ProgressBar::updateText(this);
}


// ===== _ZN11ProgressBarC2ER15MinecraftClientRK5Color @ 0x18db78 =====
// Alternative name is '_ZN11ProgressBarC1ER15MinecraftClientRK5Color'
void __fastcall ProgressBar::ProgressBar(ProgressBar *this, MinecraftClient *a2, const Color *a3)
{
  unsigned int *v6; // r2
  unsigned int *v7; // r4
  unsigned int *v8; // r3
  unsigned int v9; // r2
  unsigned int *v10; // r4
  unsigned int *v11; // r3
  unsigned int v12; // r2
  unsigned int *v13; // r3
  void (__fastcall *v14)(ProgressBar *, int *); // r4
  unsigned int *v15; // r3
  unsigned int v16; // r2
  unsigned int *v17; // r4
  unsigned int *v18; // r3
  unsigned int v19; // r2
  unsigned int *v20; // r3
  unsigned int v21; // r2
  unsigned int *v22; // r3
  unsigned int v23; // r2
  unsigned int *v24; // r3
  unsigned int v25; // r2
  char v26[4]; // [sp+1Ch] [bp-10h] BYREF
  int v27; // [sp+20h] [bp-Ch] BYREF
  unsigned int *v28; // [sp+24h] [bp-8h]

  GuiElementContainer::GuiElementContainer(this, 0, 1, 0, 0, 24, 24);
  *((_QWORD *)this + 17) = 0;
  *((_QWORD *)this + 18) = 0;
  *((_DWORD *)this + 32) = 0;
  *(_DWORD *)this = &off_428C00;
  *((_DWORD *)this + 33) = 0;
  std::__shared_ptr<Label,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<Label>,MinecraftClient &,char const(&)[1],Color const&>(
    &v27,
    0,
    (int)v26,
    (int)a2,
    (int)&byte_3DA938,
    (int)a3);
  v6 = v28;
  v7 = (unsigned int *)*((_DWORD *)this + 33);
  *((_DWORD *)this + 32) = v27;
  v27 = 0;
  v28 = 0;
  *((_DWORD *)this + 33) = v6;
  if ( v7 )
  {
    v8 = v7 + 1;
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v7 + 8))(v7);
      v22 = v7 + 2;
      __dmb(0xFu);
      do
        v23 = __ldrex(v22);
      while ( __strex(v23 - 1, v22) );
      __dmb(0xFu);
      if ( v23 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v7 + 12))(v7);
    }
    v10 = v28;
    if ( v28 )
    {
      v11 = v28 + 1;
      __dmb(0xFu);
      do
        v12 = __ldrex(v11);
      while ( __strex(v12 - 1, v11) );
      __dmb(0xFu);
      if ( v12 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v10 + 8))(v10);
        v24 = v10 + 2;
        __dmb(0xFu);
        do
          v25 = __ldrex(v24);
        while ( __strex(v25 - 1, v24) );
        __dmb(0xFu);
        if ( v25 == 1 )
          (*(void (__fastcall **)(unsigned int *))(*v10 + 12))(v10);
      }
    }
  }
  v13 = (unsigned int *)*((_DWORD *)this + 33);
  v14 = *(void (__fastcall **)(ProgressBar *, int *))(*(_DWORD *)this + 84);
  v27 = *((_DWORD *)this + 32);
  v28 = v13;
  if ( v13 )
  {
    v15 = v13 + 1;
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 + 1, v15) );
    __dmb(0xFu);
  }
  v14(this, &v27);
  v17 = v28;
  if ( v28 )
  {
    v18 = v28 + 1;
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v17 + 8))(v17);
      v20 = v17 + 2;
      __dmb(0xFu);
      do
        v21 = __ldrex(v20);
      while ( __strex(v21 - 1, v20) );
      __dmb(0xFu);
      if ( v21 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v17 + 12))(v17);
    }
  }
  ProgressBar::updateText(this);
  Label::setCentered(*((Label **)this + 32), 1);
}


// ===== DATA _ZTV11ProgressBar @ 0x428bf8 =====
// hex: 000000000000000029311600413316004dd316000d75210041712100f1762100
// ===== DATA _ZTV11ProgressBar_ptr @ 0x481744 =====
// hex: f88b420098894200a8924200989b420058fbf900d09a4200a09942004caaf500
