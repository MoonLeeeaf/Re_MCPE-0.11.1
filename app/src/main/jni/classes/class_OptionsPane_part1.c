// ===== _ZN11OptionsPaneD2Ev @ 0x1c616c =====
// Alternative name is '_ZN11OptionsPaneD1Ev'
void __fastcall OptionsPane::~OptionsPane(OptionsPane *this)
{
  *(_DWORD *)this = &off_433278;
  PackedScrollContainer::~PackedScrollContainer(this);
}


// ===== _ZN11OptionsPaneD0Ev @ 0x1c618c =====
void __fastcall OptionsPane::~OptionsPane(OptionsPane *this)
{
  *(_DWORD *)this = &off_433278;
  PackedScrollContainer::~PackedScrollContainer(this);
  operator delete(this);
}


// ===== _ZN11OptionsPaneC2Ev @ 0x1f04d4 =====
// Alternative name is '_ZN11OptionsPaneC1Ev'
void __fastcall OptionsPane::OptionsPane(OptionsPane *this)
{
  PackedScrollContainer::PackedScrollContainer(this, 1, 0);
  *(_DWORD *)this = &off_433278;
}


// ===== _ZN11OptionsPane18createOptionsGroupERKSsb @ 0x20254c =====
unsigned int __fastcall OptionsPane::createOptionsGroup(int a1, int a2, int a3)
{
  unsigned int v6; // r5
  void *v7; // r0
  unsigned int *v8; // r0
  unsigned int *v9; // r4
  char **v10; // r0
  unsigned int *v11; // r3
  unsigned int v12; // r1
  unsigned int *v13; // r3
  unsigned int *v14; // r1
  unsigned int *v15; // r6
  unsigned int *v16; // r3
  unsigned int v17; // r2
  unsigned int *v18; // r3
  unsigned int v19; // r2
  unsigned int *v21; // r3
  unsigned int v22; // r2
  unsigned int *v23; // r3
  unsigned int v24; // r2
  unsigned int *v25; // r3
  int v26; // r2
  unsigned int v27; // [sp+8h] [bp-Ch] BYREF
  unsigned int *v28; // [sp+Ch] [bp-8h]

  v6 = operator new(0x84u);
  sub_3AB8DC(&v27, a2);
  if ( v6 )
    OptionsGroup::OptionsGroup(v6, &v27, a3);
  v7 = (void *)(v27 - 12);
  if ( (int *)(v27 - 12) != &dword_FAFC38 )
  {
    v25 = (unsigned int *)(v27 - 4);
    __dmb(0xFu);
    do
      v26 = __ldrex(v25);
    while ( __strex(v26 - 1, v25) );
    __dmb(0xFu);
    if ( v26 <= 0 )
      operator delete(v7);
  }
  v8 = (unsigned int *)operator new(0x14u);
  v9 = v8;
  if ( v8 )
  {
    v8[1] = 1;
    v10 = (char **)(a1 + 108);
    v9[2] = 1;
    v11 = v9 + 1;
    v9[3] = v6;
    *v9 = (unsigned int)&off_431770;
    v27 = v6;
    v28 = v9;
    __dmb(0xFu);
    do
      v12 = __ldrex(v11);
    while ( __strex(v12 + 1, v11) );
    __dmb(0xFu);
  }
  else
  {
    v27 = v6;
    v10 = (char **)(a1 + 108);
    v28 = 0;
  }
  v13 = *(unsigned int **)(a1 + 112);
  if ( v13 == *(unsigned int **)(a1 + 116) )
  {
    std::vector<std::shared_ptr<GuiElement>>::_M_emplace_back_aux<std::shared_ptr<GuiElement>>(v10, &v27);
  }
  else
  {
    if ( v13 )
    {
      *v13 = v27;
      v13[1] = 0;
      v14 = v28;
      v28 = 0;
      v13[1] = (unsigned int)v14;
      v27 = 0;
    }
    *(_DWORD *)(a1 + 112) = v13 + 2;
  }
  v15 = v28;
  if ( v28 )
  {
    v16 = v28 + 1;
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v15 + 8))(v15);
      v21 = v15 + 2;
      __dmb(0xFu);
      do
        v22 = __ldrex(v21);
      while ( __strex(v22 - 1, v21) );
      __dmb(0xFu);
      if ( v22 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v15 + 12))(v15);
    }
  }
  if ( v9 )
  {
    v18 = v9 + 1;
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 == 1 )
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
  }
  return v6;
}


// ===== _ZN11OptionsPane14setupPositionsEv @ 0x20d818 =====
// attributes: thunk
int __fastcall OptionsPane::setupPositions(OptionsPane *this)
{
  return PackedScrollContainer::setupPositions(this);
}


// ===== DATA _ZTV11OptionsPane @ 0x433270 =====
// hex: 00000000000000006d611c008d611c001da92d00195b2b004171210019d82000
// ===== DATA _ZTV11OptionsPane_ptr @ 0x482110 =====
// hex: 70324300082843006023430008d1420028d14200c8d042005016430018fa4200
