// ===== _ZN19DisabledOptionsPane14setupPositionsEv @ 0x2dde68 =====
int __fastcall DisabledOptionsPane::setupPositions(DisabledOptionsPane *this)
{
  int result; // r0
  int v3; // r3
  int v4; // r2

  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 32) + 96))(
    *((_DWORD *)this + 32),
    *((_DWORD *)this + 19) - 40);
  Label::setCentered(*((_DWORD *)this + 32), 1);
  result = *((_DWORD *)this + 17);
  v3 = *((_DWORD *)this + 32);
  v4 = result + *((_DWORD *)this + 19) / 2;
  *(_DWORD *)(v3 + 72) = *((_DWORD *)this + 18) + *((_DWORD *)this + 20) / 2 - 10;
  *(_DWORD *)(v3 + 68) = v4;
  return result;
}


// ===== _ZN19DisabledOptionsPaneD2Ev @ 0x2e0c68 =====
// Alternative name is '_ZN19DisabledOptionsPaneD1Ev'
void __fastcall DisabledOptionsPane::~DisabledOptionsPane(DisabledOptionsPane *this)
{
  unsigned int *v2; // r5
  unsigned int *v3; // r3
  unsigned int v4; // r2
  unsigned int *v5; // r3
  unsigned int v6; // r2

  v2 = (unsigned int *)*((_DWORD *)this + 33);
  *(_DWORD *)this = &off_442108;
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


// ===== _ZN19DisabledOptionsPaneD0Ev @ 0x2e0e0c =====
void __fastcall DisabledOptionsPane::~DisabledOptionsPane(DisabledOptionsPane *this)
{
  unsigned int *v2; // r5
  unsigned int *v3; // r3
  unsigned int v4; // r2
  unsigned int *v5; // r3
  unsigned int v6; // r2

  v2 = (unsigned int *)*((_DWORD *)this + 33);
  *(_DWORD *)this = &off_442108;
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


// ===== _ZN19DisabledOptionsPaneC1ER15MinecraftClientRKSs @ 0x2fec08 =====
// Alternative name is '_ZN19DisabledOptionsPaneC2ER15MinecraftClientRKSs'
GuiElementContainer *__fastcall DisabledOptionsPane::DisabledOptionsPane(GuiElementContainer *a1, int a2, _DWORD *a3)
{
  int v6; // r0
  int v7; // r7
  unsigned int *v8; // r0
  unsigned int *v9; // r5
  unsigned int *v10; // r3
  unsigned int *v11; // r3
  unsigned int v12; // r2
  int v13; // r2
  void (__fastcall *v14)(GuiElementContainer *, int *); // r2
  unsigned int *v15; // r3
  unsigned int v16; // r0
  unsigned int *v17; // r5
  unsigned int *v18; // r3
  unsigned int v19; // r2
  unsigned int *v21; // r3
  unsigned int v22; // r2
  unsigned int *v23; // r3
  unsigned int v24; // r2
  int v25; // [sp+10h] [bp-Ch] BYREF
  unsigned int *v26; // [sp+14h] [bp-8h]

  GuiElementContainer::GuiElementContainer(a1, 0, 1, 0, 0, 24, 24);
  *((_DWORD *)a1 + 32) = 0;
  *((_DWORD *)a1 + 33) = 0;
  *(_DWORD *)a1 = &off_442108;
  v6 = operator new(0x90u);
  v7 = v6;
  if ( v6 )
    Label::Label(v6, a2, a3, &Color::GREY, 0, 0, 0, 1);
  v8 = (unsigned int *)operator new(0x14u);
  if ( v8 )
  {
    v8[1] = 1;
    v8[2] = 1;
    v8[3] = v7;
    *v8 = (unsigned int)&off_427EF0;
  }
  v9 = (unsigned int *)*((_DWORD *)a1 + 33);
  v10 = v8;
  *((_DWORD *)a1 + 32) = v7;
  *((_DWORD *)a1 + 33) = v8;
  if ( v9 )
  {
    v11 = v9 + 1;
    __dmb(0xFu);
    do
      v12 = __ldrex(v11);
    while ( __strex(v12 - 1, v11) );
    __dmb(0xFu);
    if ( v12 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v9 + 8))(v9);
      v23 = v9 + 2;
      __dmb(0xFu);
      do
        v24 = __ldrex(v23);
      while ( __strex(v24 - 1, v23) );
      __dmb(0xFu);
      if ( v24 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v9 + 12))(v9);
    }
    v7 = *((_DWORD *)a1 + 32);
    v10 = (unsigned int *)*((_DWORD *)a1 + 33);
  }
  v13 = *(_DWORD *)a1;
  v25 = v7;
  v26 = v10;
  v14 = *(void (__fastcall **)(GuiElementContainer *, int *))(v13 + 84);
  if ( v10 )
  {
    v15 = v10 + 1;
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 + 1, v15) );
    __dmb(0xFu);
  }
  v14(a1, &v25);
  v17 = v26;
  if ( v26 )
  {
    v18 = v26 + 1;
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v17 + 8))(v17);
      v21 = v17 + 2;
      __dmb(0xFu);
      do
        v22 = __ldrex(v21);
      while ( __strex(v22 - 1, v21) );
      __dmb(0xFu);
      if ( v22 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v17 + 12))(v17);
    }
  }
  return a1;
}


// ===== DATA _ZTV19DisabledOptionsPane @ 0x442100 =====
// hex: 0000000000000000690c2e000d0e2e00fdd820000d7521004171210069de2d00
// ===== DATA _ZTV19DisabledOptionsPane_ptr @ 0x4834d8 =====
// hex: 002144006018440030174400a01f4400e005440010064400d8094400b8064400
