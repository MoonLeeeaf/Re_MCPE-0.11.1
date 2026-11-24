// ===== _ZN11OptionsItemD2Ev @ 0x2545a8 =====
// Alternative name is '_ZN11OptionsItemD1Ev'
void __fastcall OptionsItem::~OptionsItem(OptionsItem *this)
{
  *(_DWORD *)this = &off_439890;
  GuiElementContainer::~GuiElementContainer(this);
}


// ===== _ZN11OptionsItemD0Ev @ 0x2545c8 =====
void __fastcall OptionsItem::~OptionsItem(OptionsItem *this)
{
  *(_DWORD *)this = &off_439890;
  GuiElementContainer::~GuiElementContainer(this);
  operator delete(this);
}


// ===== _ZN11OptionsItem14setupPositionsEv @ 0x257b70 =====
unsigned int *__fastcall OptionsItem::setupPositions(unsigned int *this)
{
  unsigned int *v1; // r6
  _DWORD *v2; // r9
  _DWORD *v3; // r4
  unsigned int v4; // r7
  unsigned int v5; // r1
  int v6; // r2
  int v7; // r12
  unsigned int v8; // r3
  _DWORD *v9; // r3
  unsigned int *v10; // r5
  unsigned int v11; // r1
  unsigned int *v12; // r3
  unsigned int v13; // r2

  v1 = this;
  v2 = (_DWORD *)*(this + 28);
  if ( (_DWORD *)*(this + 27) == v2 )
  {
    v4 = 0;
  }
  else
  {
    v3 = (_DWORD *)*(this + 27);
    v4 = 0;
    do
    {
      while ( 1 )
      {
        v9 = (_DWORD *)*v3;
        v10 = (unsigned int *)v3[1];
        this = v10 + 1;
        if ( v10 )
          break;
        v3 += 2;
        v11 = v1[18] + v4;
        this = (unsigned int *)(v1[17] + v1[19] - v9[19] - 15);
        v4 += v9[20];
        v9[17] = this;
        v9[18] = v11;
        if ( v2 == v3 )
          goto LABEL_11;
      }
      __dmb(0xFu);
      do
        v5 = __ldrex(this);
      while ( __strex(v5 + 1, this) );
      __dmb(0xFu);
      v6 = v9[20];
      v7 = v1[19] + v1[17] - v9[19] - 15;
      v9[18] = v1[18] + v4;
      v4 += v6;
      v9[17] = v7;
      __dmb(0xFu);
      do
        v8 = __ldrex(this);
      while ( __strex(v8 - 1, this) );
      __dmb(0xFu);
      if ( v8 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v10 + 8))(v10);
        v12 = v10 + 2;
        __dmb(0xFu);
        do
        {
          v13 = __ldrex(v12);
          this = (unsigned int *)(v13 - 1);
        }
        while ( __strex(v13 - 1, v12) );
        __dmb(0xFu);
        if ( v13 == 1 )
          this = (unsigned int *)(*(int (__fastcall **)(unsigned int *))(*v10 + 12))(v10);
      }
      v3 += 2;
    }
    while ( v2 != v3 );
  }
LABEL_11:
  v1[20] = v4;
  return this;
}


// ===== _ZN11OptionsItem17onSelectedChangedEv @ 0x259ef8 =====
void __fastcall OptionsItem::onSelectedChanged(OptionsItem *this)
{
  char *Children; // r0
  char *v3; // r7
  char *v4; // r8
  char *v5; // r4
  unsigned int v6; // r0
  GuiElement **v7; // r6
  GuiElement **v8; // r2
  char *v9; // r3
  unsigned int *v10; // r1
  unsigned int *v11; // r1
  unsigned int v12; // r0
  GuiElement **v13; // r7
  int isSelected; // r5
  GuiElement **v15; // r4
  GuiElement *v16; // t1
  GuiElement **v17; // r4
  unsigned int *v18; // r5
  unsigned int *v19; // r3
  unsigned int v20; // r2
  unsigned int *v21; // r3
  unsigned int v22; // r2
  GuiElement **v23; // r0

  Children = GuiElementContainer::getChildren(this);
  v3 = *(char **)Children;
  v4 = Children;
  v5 = (char *)*((_DWORD *)Children + 1);
  v6 = (int)&v5[-*(_DWORD *)Children] >> 3;
  if ( v6 )
  {
    if ( v6 >= 0x20000000 )
      sub_3AC550(v6);
    v23 = (GuiElement **)operator new(8 * v6);
    v3 = *(char **)v4;
    v5 = (char *)*((_DWORD *)v4 + 1);
    v7 = v23;
  }
  else
  {
    v7 = 0;
  }
  if ( v5 == v3 )
  {
    GuiElement::isSelected(this);
  }
  else
  {
    v8 = v7;
    v9 = v3;
    do
    {
      if ( v8 )
      {
        *v8 = *(GuiElement **)v9;
        v10 = (unsigned int *)*((_DWORD *)v9 + 1);
        v8[1] = (GuiElement *)v10;
        if ( v10 )
        {
          v11 = v10 + 1;
          __dmb(0xFu);
          do
            v12 = __ldrex(v11);
          while ( __strex(v12 + 1, v11) );
          __dmb(0xFu);
        }
      }
      v9 += 8;
      v8 += 2;
    }
    while ( v5 != v9 );
    v13 = (GuiElement **)((char *)v7 + ((v5 - (v3 + 8)) & 0xFFFFFFF8) + 8);
    isSelected = GuiElement::isSelected(this);
    if ( v13 != v7 )
    {
      v15 = v7;
      do
      {
        v16 = *v15;
        v15 += 2;
        GuiElement::setSelected(v16, isSelected);
      }
      while ( v15 != v13 );
      v17 = v7;
      do
      {
        while ( 1 )
        {
          v18 = (unsigned int *)v17[1];
          if ( v18 )
          {
            v19 = v18 + 1;
            __dmb(0xFu);
            do
              v20 = __ldrex(v19);
            while ( __strex(v20 - 1, v19) );
            __dmb(0xFu);
            if ( v20 == 1 )
            {
              (*(void (__fastcall **)(unsigned int *))(*v18 + 8))(v18);
              v21 = v18 + 2;
              __dmb(0xFu);
              do
                v22 = __ldrex(v21);
              while ( __strex(v22 - 1, v21) );
              __dmb(0xFu);
              if ( v22 == 1 )
                break;
            }
          }
          v17 += 2;
          if ( v13 == v17 )
            goto LABEL_25;
        }
        v17 += 2;
        (*(void (__fastcall **)(unsigned int *))(*v18 + 12))(v18);
      }
      while ( v13 != v17 );
    }
  }
LABEL_25:
  if ( v7 )
    operator delete(v7);
}


// ===== _ZN11OptionsItemC1ERKN7Options6OptionESt10shared_ptrI10GuiElementE @ 0x260844 =====
// Alternative name is '_ZN11OptionsItemC2ERKN7Options6OptionESt10shared_ptrI10GuiElementE'
GuiElementContainer *__fastcall OptionsItem::OptionsItem(GuiElementContainer *a1, int a2, int *a3)
{
  int v6; // r1
  unsigned int *v7; // r3
  unsigned int *v8; // r3
  unsigned int v9; // r0
  unsigned int *v10; // r5
  unsigned int *v11; // r3
  unsigned int v12; // r2
  unsigned int *v14; // r3
  unsigned int v15; // r2
  int v16; // [sp+10h] [bp-Ch] BYREF
  unsigned int *v17; // [sp+14h] [bp-8h]

  GuiElementContainer::GuiElementContainer(a1, 0, 1, 0, 0, 24, 12);
  v6 = *a3;
  v7 = (unsigned int *)a3[1];
  *((_DWORD *)a1 + 32) = a2;
  v16 = v6;
  *(_DWORD *)a1 = &off_439890;
  v17 = v7;
  if ( v7 )
  {
    v8 = v7 + 1;
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 + 1, v8) );
    __dmb(0xFu);
  }
  GuiElementContainer::addChild((int)a1, &v16);
  v10 = v17;
  if ( v17 )
  {
    v11 = v17 + 1;
    __dmb(0xFu);
    do
      v12 = __ldrex(v11);
    while ( __strex(v12 - 1, v11) );
    __dmb(0xFu);
    if ( v12 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v10 + 8))(v10);
      v14 = v10 + 2;
      __dmb(0xFu);
      do
        v15 = __ldrex(v14);
      while ( __strex(v15 - 1, v14) );
      __dmb(0xFu);
      if ( v15 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v10 + 12))(v10);
    }
  }
  return a1;
}


// ===== _ZN11OptionsItem6renderEP15MinecraftClientii @ 0x27ed64 =====
void __fastcall OptionsItem::render(OptionsItem *this, MinecraftClient *a2, int a3, int a4)
{
  int v7; // s16
  int Options; // r0
  int v9; // r4
  int v10; // r5
  void *v11; // r0
  int *v12; // r4
  int *v13; // r3
  int v14; // r2
  int v15; // t1
  void *v16; // r0
  void *v17; // r0
  void *v18; // r0
  int v19; // r8
  int v20; // s14
  float v21; // s16
  int v22; // lr
  int v23; // r4
  void *v24; // r0
  unsigned int *v25; // r2
  int v26; // r1
  unsigned int *v27; // r1
  int v28; // r3
  unsigned int *v29; // r3
  int v30; // r2
  unsigned int *v31; // r2
  int v32; // r3
  int *v33; // [sp+8h] [bp-18h]
  int v35; // [sp+14h] [bp-Ch] BYREF
  int v36; // [sp+18h] [bp-8h] BYREF
  int v37; // [sp+1Ch] [bp-4h] BYREF
  void *v38; // [sp+20h] [bp+0h] BYREF
  int *v39; // [sp+24h] [bp+4h]
  int v40; // [sp+28h] [bp+8h]
  float v41; // [sp+2Ch] [bp+Ch]

  v7 = (*((_DWORD *)this + 20) - 8) / 2;
  Options = MinecraftClient::getOptions(a2);
  v9 = *((_DWORD *)this + 32);
  v10 = Options;
  sub_3AB8DC(&v36, v9 + 4);
  v38 = 0;
  v39 = 0;
  v40 = 0;
  I18n::get(&v37, &v36, &v38);
  Options::getDescription(&v35, v10, v9, &v37);
  v11 = (void *)(v37 - 12);
  if ( (int *)(v37 - 12) != &dword_FAFC38 )
  {
    v27 = (unsigned int *)(v37 - 4);
    __dmb(0xFu);
    do
      v28 = __ldrex(v27);
    while ( __strex(v28 - 1, v27) );
    __dmb(0xFu);
    if ( v28 <= 0 )
      operator delete(v11);
  }
  v12 = (int *)v38;
  v13 = v39;
  if ( v38 == v39 )
  {
    v17 = v38;
  }
  else
  {
    do
    {
      v15 = *v12++;
      v14 = v15;
      v16 = (void *)(v15 - 12);
      if ( (int *)(v15 - 12) != &dword_FAFC38 )
      {
        v25 = (unsigned int *)(v14 - 4);
        __dmb(0xFu);
        do
          v26 = __ldrex(v25);
        while ( __strex(v26 - 1, v25) );
        __dmb(0xFu);
        if ( v26 <= 0 )
        {
          v33 = v13;
          operator delete(v16);
          v13 = v33;
        }
      }
    }
    while ( v13 != v12 );
    v17 = v38;
  }
  if ( v17 )
    operator delete(v17);
  v18 = (void *)(v36 - 12);
  if ( (int *)(v36 - 12) != &dword_FAFC38 )
  {
    v31 = (unsigned int *)(v36 - 4);
    __dmb(0xFu);
    do
      v32 = __ldrex(v31);
    while ( __strex(v32 - 1, v31) );
    __dmb(0xFu);
    if ( v32 <= 0 )
      operator delete(v18);
  }
  v19 = *((_DWORD *)a2 + 78);
  v20 = *((_DWORD *)this + 17);
  v21 = (float)v7 + (float)*((int *)this + 18);
  if ( GuiElement::isSelected(this) )
  {
    v22 = 1059102881;
    v23 = 1065353216;
  }
  else
  {
    v22 = 1060879292;
    v23 = 1060879292;
  }
  v40 = v22;
  v38 = (void *)v23;
  v39 = (int *)v23;
  v41 = 1.0;
  Font::drawShadow(v19, (Mesh *)&v35, COERCE_MESH_((float)v20), v21, (int)&v38);
  GuiElementContainer::render((int **)this, a2, a3, a4);
  v24 = (void *)(v35 - 12);
  if ( (int *)(v35 - 12) != &dword_FAFC38 )
  {
    v29 = (unsigned int *)(v35 - 4);
    __dmb(0xFu);
    do
      v30 = __ldrex(v29);
    while ( __strex(v30 - 1, v29) );
    __dmb(0xFu);
    if ( v30 <= 0 )
      operator delete(v24);
  }
}


// ===== DATA _ZTV11OptionsItem @ 0x439888 =====
// hex: 0000000000000000a9452500c9452500fdd8200065ed270041712100717b2500
// ===== DATA _ZTV11OptionsItem_ptr @ 0x482eb8 =====
// hex: 889843004011440060814300c8784300580cfa0070904300cc1ffa00f0a24300
