// ===== _ZN24MCOInviteListItemElement14setupPositionsEv @ 0x2db5b8 =====
int __fastcall MCOInviteListItemElement::setupPositions(MCOInviteListItemElement *this)
{
  _DWORD *v1; // r3
  int v2; // r5
  int v3; // r4
  int v4; // r2
  int result; // r0

  v1 = (_DWORD *)*((_DWORD *)this + 34);
  v2 = *((_DWORD *)this + 17);
  v3 = *((_DWORD *)this + 19);
  v4 = *((_DWORD *)this + 20) - v1[20];
  result = *((_DWORD *)this + 18);
  v1[17] = v3 + v2 - v1[19] - 5;
  v1[18] = result + v4 / 2;
  return result;
}


// ===== _ZN24MCOInviteListItemElement12mouseClickedEP15MinecraftClientiii @ 0x2de46c =====
int __fastcall MCOInviteListItemElement::mouseClicked(int this, MinecraftClient *a2, int a3, int a4, int a5)
{
  int v5; // r4
  int v8; // r0
  int *v9; // r3
  int v10; // r2

  v5 = this;
  if ( a5 == 1 )
  {
    v8 = *(_DWORD *)(this + 136);
    if ( v8 )
    {
      if ( (*(int (__fastcall **)(int, MinecraftClient *))(*(_DWORD *)v8 + 84))(v8, a2) )
      {
        v9 = *(int **)(v5 + 136);
        v10 = *v9;
        *(_DWORD *)(v5 + 140) = v9;
        return (*(int (__fastcall **)(int *))(v10 + 92))(v9);
      }
      v8 = *(_DWORD *)(v5 + 136);
    }
    this = (*(int (__fastcall **)(int, int, int))(*(_DWORD *)v8 + 88))(v8, a3, a4);
    *(_DWORD *)(v5 + 140) = 0;
  }
  return this;
}


// ===== _ZN24MCOInviteListItemElement13mouseReleasedEP15MinecraftClientiii @ 0x2de4b4 =====
_DWORD *__fastcall MCOInviteListItemElement::mouseReleased(_DWORD *this, MinecraftClient *a2, int a3, int a4, int a5)
{
  _DWORD *v5; // r5

  v5 = this;
  if ( a5 == 1 )
  {
    this = (_DWORD *)*(this + 34);
    if ( this )
    {
      if ( this == (_DWORD *)v5[35] )
      {
        if ( (*(int (__fastcall **)(_DWORD *, MinecraftClient *))(*this + 84))(this, a2) )
        {
          return (_DWORD *)(*(int (__fastcall **)(_DWORD, _DWORD *))(*(_DWORD *)v5[36] + 164))(v5[36], v5 + 33);
        }
        else
        {
          this = (_DWORD *)(*(int (__fastcall **)(_DWORD, int, int))(*(_DWORD *)v5[34] + 88))(v5[34], a3, a4);
          v5[35] = 0;
        }
      }
    }
  }
  return this;
}


// ===== _ZN24MCOInviteListItemElementD2Ev @ 0x2e3040 =====
// Alternative name is '_ZN24MCOInviteListItemElementD1Ev'
void __fastcall MCOInviteListItemElement::~MCOInviteListItemElement(MCOInviteListItemElement *this)
{
  int v2; // r0
  int v3; // r3
  void *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2

  v2 = *((_DWORD *)this + 34);
  *(_DWORD *)this = &off_441738;
  if ( v2 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
    *((_DWORD *)this + 34) = 0;
  }
  v3 = *((_DWORD *)this + 33);
  v4 = (void *)(v3 - 12);
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v5 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v4);
  }
  GuiElementContainer::~GuiElementContainer(this);
}


// ===== _ZN24MCOInviteListItemElementD0Ev @ 0x2e30b0 =====
void __fastcall MCOInviteListItemElement::~MCOInviteListItemElement(MCOInviteListItemElement *this)
{
  MCOInviteListItemElement::~MCOInviteListItemElement(this);
  operator delete(this);
}


// ===== _ZN24MCOInviteListItemElement6renderEP15MinecraftClientii @ 0x2e61c8 =====
int __fastcall MCOInviteListItemElement::render(MCOInviteListItemElement *this, MinecraftClient *a2, int a3, int a4)
{
  int v4; // r12
  int v6; // lr
  ScreenRenderer *v8; // r7
  int v10; // s14
  int v12; // r3
  int v13; // r1
  int v14; // r2
  int v15; // lr
  int v16; // r3
  int v17; // r1
  int v18; // r3
  int v19; // r2
  int v20; // r3
  int v22; // s13
  int v23; // s14
  int v24; // kr00_4
  void *v25; // r0
  unsigned int *v26; // r3
  int v27; // r2
  int v28; // [sp+Ch] [bp-20h]
  _BYTE v29[4]; // [sp+10h] [bp-1Ch] BYREF
  int v30; // [sp+14h] [bp-18h] BYREF
  int v31; // [sp+18h] [bp-14h] BYREF
  int v32; // [sp+1Ch] [bp-10h]
  int v33; // [sp+20h] [bp-Ch]
  int v34; // [sp+24h] [bp-8h]

  v4 = *((_DWORD *)this + 18);
  v6 = *((_DWORD *)this + 17);
  v8 = (MCOInviteListItemElement *)((char *)this + 4);
  v10 = v6 + *((_DWORD *)this + 19);
  v31 = 1062195153;
  v32 = 1061603016;
  v33 = 1061076671;
  v34 = 1065353216;
  ScreenRenderer::fill(
    (MCOInviteListItemElement *)((char *)this + 4),
    (float)v6,
    (float)v4,
    (float)v10,
    (float)(v4 + 1),
    (const Color *)&v31);
  v12 = *((_DWORD *)this + 18);
  v13 = *((_DWORD *)this + 17);
  v14 = v12 + 1;
  v15 = *((_DWORD *)this + 20) + v12;
  v16 = *((_DWORD *)this + 19) + v13;
  v34 = 1065353216;
  v31 = 1058313365;
  v32 = 1057392263;
  v33 = 1057063298;
  ScreenRenderer::fill(v8, (float)v13, (float)v14, (float)v16, (float)(v15 - 1), (const Color *)&v31);
  v17 = *((_DWORD *)this + 17);
  v18 = *((_DWORD *)this + 20) + *((_DWORD *)this + 18);
  v19 = *((_DWORD *)this + 19);
  v32 = 1043641525;
  v34 = 1065353216;
  v31 = 1044694214;
  v33 = 1044694214;
  ScreenRenderer::fill(v8, (float)v17, (float)(v18 - 1), (float)(v17 + v19), (float)v18, (const Color *)&v31);
  v20 = *((_DWORD *)this + 32);
  if ( v20 == 1 )
  {
    Font::drawShadow(
      *((_DWORD *)a2 + 78),
      (MCOInviteListItemElement *)((char *)this + 132),
      COERCE_MESH_((float)*((int *)this + 17) + 5.0),
      (float)((*((_DWORD *)this + 20) - 10) / 2) + (float)*((int *)this + 18),
      (int)&Color::WHITE);
  }
  else if ( !v20 )
  {
    v28 = *((_DWORD *)a2 + 78);
    sub_3AC20C(&v30, "searching...", v29);
    v22 = *((_DWORD *)this + 18);
    v23 = *((_DWORD *)this + 17);
    v24 = *((_DWORD *)this + 20) - 10;
    v34 = 1065353216;
    v31 = 1062524118;
    v33 = 1040483461;
    v32 = 1061537223;
    Font::draw(v28, (Mesh *)&v30, COERCE_MESH_((float)v23 + 5.0), (float)(v24 / 2) + (float)v22, (int)&v31);
    v25 = (void *)(v30 - 12);
    if ( (int *)(v30 - 12) != &dword_FAFC38 )
    {
      v26 = (unsigned int *)(v30 - 4);
      __dmb(0xFu);
      do
        v27 = __ldrex(v26);
      while ( __strex(v27 - 1, v26) );
      __dmb(0xFu);
      if ( v27 <= 0 )
        operator delete(v25);
    }
  }
  return (*(int (__fastcall **)(_DWORD, MinecraftClient *, int, int))(**((_DWORD **)this + 34) + 12))(
           *((_DWORD *)this + 34),
           a2,
           a3,
           a4);
}


// ===== _ZN24MCOInviteListItemElementC1ESsR21ManageMCOServerScreenMS0_FvRKSsE @ 0x2f7cd4 =====
// Alternative name is '_ZN24MCOInviteListItemElementC2ESsR21ManageMCOServerScreenMS0_FvRKSsE'
GuiElementContainer *__fastcall MCOInviteListItemElement::MCOInviteListItemElement(
        GuiElementContainer *a1,
        int a2,
        int a3)
{
  int v6; // r0
  int v7; // r1
  int v8; // r7
  int v9; // r3
  void *v10; // r0
  int v11; // r0
  void *v12; // r0
  unsigned int *v14; // r3
  int v15; // r2
  unsigned int *v16; // r3
  int v17; // r2
  _BYTE v18[4]; // [sp+14h] [bp-38h] BYREF
  int v19; // [sp+1Ch] [bp-30h] BYREF
  _DWORD v20[3]; // [sp+20h] [bp-2Ch] BYREF
  float v21; // [sp+2Ch] [bp-20h]
  float v22; // [sp+30h] [bp-1Ch]
  int v23; // [sp+34h] [bp-18h]
  int v24; // [sp+38h] [bp-14h]
  int v25; // [sp+3Ch] [bp-10h]
  int v26; // [sp+40h] [bp-Ch]
  char v27; // [sp+44h] [bp-8h]
  int vars24; // [sp+70h] [bp+24h]
  int varg_r3; // [sp+74h] [bp+28h]

  GuiElementContainer::GuiElementContainer(a1, 0, 1, 0, 0, 24, 24);
  *((_DWORD *)a1 + 32) = 0;
  *(_DWORD *)a1 = &off_441738;
  sub_3AB8DC((char *)a1 + 132, a2);
  v6 = vars24;
  v7 = varg_r3;
  *((_DWORD *)a1 + 36) = a3;
  *((_DWORD *)a1 + 34) = 0;
  *((_DWORD *)a1 + 35) = 0;
  *((_DWORD *)a1 + 37) = v6;
  *((_DWORD *)a1 + 38) = v7;
  v27 = 1;
  v23 = 182;
  v21 = 16.0;
  v22 = 16.0;
  v25 = 11;
  v26 = 11;
  v24 = 10;
  v20[1] = 0;
  v20[2] = 0;
  v20[0] = &dword_FAFC44;
  ((void (__fastcall *)(_DWORD *, const char *, int))loc_3AADD4)(v20, "gui/gui.png", 11);
  v21 = 11.0;
  v22 = 11.0;
  sub_3AC20C(&v19, byte_3DA938, v18);
  v8 = operator new(0xE8u);
  ImageButton::ImageButton(v8, 0, &v19);
  v9 = v19;
  *((_DWORD *)a1 + 34) = v8;
  v10 = (void *)(v9 - 12);
  if ( (int *)(v9 - 12) == &dword_FAFC38 )
  {
    v11 = v8;
  }
  else
  {
    v14 = (unsigned int *)(v9 - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v10);
    v11 = *((_DWORD *)a1 + 34);
  }
  ImageButton::setImageDef(v11, (int)v20, 1);
  GuiElement::setActiveAndVisibility(*((_DWORD *)a1 + 34), 0, 0);
  v12 = (void *)(v20[0] - 12);
  if ( (int *)(v20[0] - 12) != &dword_FAFC38 )
  {
    v16 = (unsigned int *)(v20[0] - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v12);
  }
  return a1;
}


// ===== _ZN24MCOInviteListItemElement23onFriendSearchCompletedERKSs @ 0x2f7e40 =====
int __fastcall MCOInviteListItemElement::onFriendSearchCompleted(int result, int a2)
{
  int v2; // r4

  v2 = result;
  if ( !*(_DWORD *)(result + 128) )
  {
    sub_3AB964(result + 132, a2);
    result = GuiElement::setActiveAndVisibility(*(_DWORD *)(v2 + 136), 1, 1);
    *(_DWORD *)(v2 + 128) = 1;
  }
  return result;
}


// ===== DATA _ZTV24MCOInviteListItemElement @ 0x441730 =====
// hex: 000000000000000041302e00b1302e00fdd82000c9612e0041712100b9b52d00
// ===== DATA _ZTV24MCOInviteListItemElement_ptr @ 0x4834e0 =====
// hex: 30174400a01f4400e005440010064400d8094400b8064400980e4400b80f4400
