// ===== _ZN16TouchInputHolder12getTurnInputEv @ 0x15c470 =====
char *__fastcall TouchInputHolder::getTurnInput(TouchInputHolder *this)
{
  return (char *)this + 536;
}


// ===== _ZN16TouchInputHolder13getBuildInputEv @ 0x15c478 =====
char *__fastcall TouchInputHolder::getBuildInput(TouchInputHolder *this)
{
  return (char *)this + 552;
}


// ===== _ZN16TouchInputHolder6renderEf @ 0x15e528 =====
int __fastcall TouchInputHolder::render(TouchInputHolder *this, float a2)
{
  int v4; // r0

  v4 = (*(int (__fastcall **)(TouchInputHolder *))(*(_DWORD *)this + 24))(this);
  (*(void (__fastcall **)(int, _DWORD))(*(_DWORD *)v4 + 12))(v4, LODWORD(a2));
  return UnifiedTurnBuild::render((TouchInputHolder *)((char *)this + 472), a2);
}


// ===== _ZN16TouchInputHolder12getMoveInputEv @ 0x251b60 =====
char *__fastcall TouchInputHolder::getMoveInput(TouchInputHolder *this)
{
  return (char *)this + 16;
}


// ===== _ZN16TouchInputHolder15onConfigChangedERK6Config @ 0x253504 =====
int __fastcall TouchInputHolder::onConfigChanged(int a1, int *a2)
{
  TouchInputMove *v2; // r6
  int v5; // r0
  char *RectangleArea; // r3
  MinecraftClient *v7; // r0
  int v8; // r1
  int v9; // r2
  int v10; // r3
  Gui *Gui; // r6
  int v12; // r2
  int v13; // r3
  float v14; // s15
  int v15; // r3
  bool v16; // zf
  int v17; // r2
  int v18; // r3
  _BYTE v20[4]; // [sp+4h] [bp-14h] BYREF
  int v21; // [sp+8h] [bp-10h]
  int v22; // [sp+Ch] [bp-Ch]
  int v23; // [sp+10h] [bp-8h]
  int v24; // [sp+14h] [bp-4h]

  v2 = (TouchInputMove *)(a1 + 16);
  v5 = (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 24))(a1);
  (*(void (__fastcall **)(int, int *))(*(_DWORD *)v5 + 24))(v5, a2);
  RectangleArea = TouchInputMove::getRectangleArea(v2);
  v7 = *(MinecraftClient **)(a1 + 800);
  v8 = *((_DWORD *)RectangleArea + 1);
  *(_DWORD *)(a1 + 608) = *((_DWORD *)RectangleArea + 2);
  v9 = *((_DWORD *)RectangleArea + 3);
  v10 = *((_DWORD *)RectangleArea + 4);
  *(_DWORD *)(a1 + 604) = v8;
  *(_DWORD *)(a1 + 612) = v9;
  *(_DWORD *)(a1 + 616) = v10;
  Gui = (Gui *)MinecraftClient::getGui(v7);
  if ( *(_BYTE *)(MinecraftClient::getOptions(*(MinecraftClient **)(a1 + 800)) + 29) )
    v12 = 1;
  else
    v12 = -1;
  Gui::getRectangleArea((Gui *)v20, Gui, v12);
  v13 = a2[9];
  v14 = 1.8;
  *(_DWORD *)(a1 + 624) = v21;
  v15 = *(unsigned __int8 *)(v13 + 273);
  *(_DWORD *)(a1 + 628) = v22;
  v16 = v15 == 0;
  v17 = v23;
  v18 = v24;
  if ( v16 )
    v14 = 1.0;
  *(float *)(a1 + 760) = v14;
  *(_DWORD *)(a1 + 632) = v17;
  *(_DWORD *)(a1 + 636) = v18;
  return `non-virtual thunk to'UnifiedTurnBuild::onConfigChanged(a1 + 536, a2);
}


// ===== _ZN16TouchInputHolder13allowInteractEv @ 0x2535a8 =====
int __fastcall TouchInputHolder::allowInteract(TouchInputHolder *this, const int **a2)
{
  int ActivePointerIds; // r8
  int v4; // r4
  int v5; // r3
  MouseDevice *v6; // r5
  int v7; // s15
  int v8; // r5
  int v9; // r0
  int result; // r0
  int v11; // [sp+4h] [bp-4h] BYREF

  ActivePointerIds = Multitouch::getActivePointerIds((Multitouch *)&v11, a2);
  if ( ActivePointerIds <= 0 )
    return 1;
  v4 = 0;
  while ( 1 )
  {
    v5 = *(_DWORD *)(v11 + 4 * v4);
    if ( v5 > 10 )
      v5 = 11;
    ++v4;
    v6 = (MouseDevice *)((char *)&Multitouch::_pointers + 36 * v5);
    v7 = MouseDevice::getX(v6);
    v8 = MouseDevice::getY(v6);
    v9 = (*(int (__fastcall **)(TouchInputHolder *))(*(_DWORD *)this + 24))(this);
    result = (*(int (__fastcall **)(int, float, float))(*(_DWORD *)v9 + 28))(v9, (float)v7, (float)v8);
    if ( !result )
      break;
    if ( v4 == ActivePointerIds )
      return 1;
  }
  return result;
}


// ===== _ZN16TouchInputHolderC2EP15MinecraftClientP7Options @ 0x25e554 =====
// Alternative name is '_ZN16TouchInputHolderC1EP15MinecraftClientP7Options'
void __fastcall TouchInputHolder::TouchInputHolder(TouchInputHolder *this, MinecraftClient *a2, Options *a3)
{
  int v5[10]; // [sp+10h] [bp-28h] BYREF

  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *(_DWORD *)this = &off_4391C0;
  TouchInputMove::TouchInputMove((TouchInputHolder *)((char *)this + 16), a2, a3);
  UnifiedTurnBuild::UnifiedTurnBuild(
    (TouchInputHolder *)((char *)this + 472),
    2,
    *((_DWORD *)a2 + 71),
    *((_DWORD *)a2 + 72),
    200.0,
    1.0,
    this,
    a2);
  *((_DWORD *)this + 200) = a2;
  createConfig((MinecraftClient *)v5, a2);
  TouchInputHolder::onConfigChanged((int)this, v5);
}


// ===== _ZN16TouchInputHolder12allowPickingEv @ 0x285fd8 =====
int __fastcall TouchInputHolder::allowPicking(TouchInputHolder *this, const int **a2)
{
  int ActivePointerIds; // r7
  int v4; // r4
  int v5; // r3
  MouseDevice *v6; // r5
  int v7; // s15
  int v8; // r5
  int v9; // r0
  int result; // r0
  int v11; // r4
  int v12; // r3
  MouseDevice *v13; // r5
  float v14; // s17
  int v15; // s15
  int v16; // [sp+4h] [bp-8h] BYREF

  ActivePointerIds = Multitouch::getActivePointerIds((Multitouch *)&v16, a2);
  if ( ActivePointerIds )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = *(_DWORD *)(v16 + 4 * v4);
      if ( v5 > 10 )
        v5 = 11;
      ++v4;
      v6 = (MouseDevice *)((char *)&Multitouch::_pointers + 36 * v5);
      v7 = MouseDevice::getX(v6);
      v8 = MouseDevice::getY(v6);
      v9 = (*(int (__fastcall **)(TouchInputHolder *))(*(_DWORD *)this + 24))(this);
      if ( !(*(int (__fastcall **)(int, float, float))(*(_DWORD *)v9 + 28))(v9, (float)v7, (float)v8) )
        break;
      if ( ActivePointerIds == v4 )
      {
        v11 = 0;
        while ( 1 )
        {
          v12 = *(_DWORD *)(v16 + 4 * v11);
          if ( v12 > 10 )
            v12 = 11;
          ++v11;
          v13 = (MouseDevice *)((char *)&Multitouch::_pointers + 36 * v12);
          v14 = (float)(int)MouseDevice::getX(v13);
          v15 = MouseDevice::getY(v13);
          result = IncludeExcludeArea::isInside((TouchInputHolder *)((char *)this + 696), v14, (float)v15);
          if ( result )
            break;
          if ( ActivePointerIds == v11 )
            return 0;
        }
        *((float *)this + 1) = v14;
        *((float *)this + 2) = (float)v15;
        return result;
      }
    }
  }
  return 0;
}


// ===== _ZN16TouchInputHolderD2Ev @ 0x286b20 =====
// Alternative name is '_ZN16TouchInputHolderD1Ev'
void __fastcall TouchInputHolder::~TouchInputHolder(TouchInputHolder *this)
{
  *(_DWORD *)this = &off_4391C0;
  *((_DWORD *)this + 118) = &off_42C6C0;
  *((_DWORD *)this + 134) = &off_42C6DC;
  *((_DWORD *)this + 138) = &off_42C6F4;
  IncludeExcludeArea::~IncludeExcludeArea((TouchInputHolder *)((char *)this + 696));
  TouchAreaModel::~TouchAreaModel((TouchInputHolder *)((char *)this + 680));
  *((_DWORD *)this + 160) = &off_438830;
  *((_DWORD *)this + 155) = &off_438830;
  *((_DWORD *)this + 150) = &off_438830;
  *((_DWORD *)this + 145) = &off_438830;
  *((_DWORD *)this + 138) = &off_4278D0;
  *((_DWORD *)this + 134) = &off_4278D0;
  GuiComponent::~GuiComponent((TouchInputHolder *)((char *)this + 472));
  TouchInputMove::~TouchInputMove((TouchInputHolder *)((char *)this + 16));
  *(_DWORD *)this = &off_4278D0;
}


// ===== _ZN16TouchInputHolderD0Ev @ 0x286bac =====
void __fastcall TouchInputHolder::~TouchInputHolder(TouchInputHolder *this)
{
  *(_DWORD *)this = &off_4391C0;
  *((_DWORD *)this + 118) = &off_42C6C0;
  *((_DWORD *)this + 134) = &off_42C6DC;
  *((_DWORD *)this + 138) = &off_42C6F4;
  IncludeExcludeArea::~IncludeExcludeArea((TouchInputHolder *)((char *)this + 696));
  TouchAreaModel::~TouchAreaModel((TouchInputHolder *)((char *)this + 680));
  *((_DWORD *)this + 160) = &off_438830;
  *((_DWORD *)this + 155) = &off_438830;
  *((_DWORD *)this + 150) = &off_438830;
  *((_DWORD *)this + 145) = &off_438830;
  *((_DWORD *)this + 138) = &off_4278D0;
  *((_DWORD *)this + 134) = &off_4278D0;
  GuiComponent::~GuiComponent((TouchInputHolder *)((char *)this + 472));
  TouchInputMove::~TouchInputMove((TouchInputHolder *)((char *)this + 16));
  *(_DWORD *)this = &off_4278D0;
  operator delete(this);
}


// ===== DATA _ZTV16TouchInputHolder @ 0x4391b8 =====
// hex: 0000000000000000216b2800ad6b28000535250029e51500d95f2800a9352500
// ===== DATA _ZTV16TouchInputHolder_ptr @ 0x481bb4 =====
// hex: b8914300b8c64200d0a34200f00cfa00d4f9f900c0f9f900c4f9f900b8f9f900
