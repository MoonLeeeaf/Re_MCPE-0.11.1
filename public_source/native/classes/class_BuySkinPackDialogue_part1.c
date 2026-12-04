// ===== _ZN19BuySkinPackDialogue14setupPositionsEv @ 0x1c51c8 =====
int __fastcall BuySkinPackDialogue::setupPositions(BuySkinPackDialogue *this)
{
  int *v2; // r3
  int v3; // r6
  int v4; // r1
  int v5; // r1
  int v6; // r7
  int v7; // r6
  int *v8; // r0
  int v9; // r1
  int v10; // kr00_4
  int v11; // r5
  void (__fastcall *v12)(int *); // r1
  int v13; // r1
  int v14; // r7
  int v15; // r6
  int *v16; // r0
  int v17; // r1
  int v18; // kr04_4
  int v19; // r5
  void (__fastcall *v20)(int *); // r1
  int *v21; // r3
  _DWORD *v22; // r2
  int v23; // r8
  int v24; // kr08_4
  int v25; // r5
  _DWORD *v26; // r0
  int v27; // lr
  _DWORD *v28; // r1
  int v29; // r12
  int v30; // r6
  int v31; // r9
  int v32; // r4
  int (__fastcall *v33)(int *); // r7

  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 37) + 96))(
    *((_DWORD *)this + 37),
    *((_DWORD *)this + 19) - 10);
  Label::setCentered(*((Label **)this + 37), 1);
  v2 = (int *)*((_DWORD *)this + 37);
  v3 = *v2;
  v4 = *((_DWORD *)this + 18) + 15;
  v2[17] = *((_DWORD *)this + 17) + *((_DWORD *)this + 19) / 2;
  v2[18] = v4;
  (*(void (__fastcall **)(int *))(v3 + 20))(v2);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 39) + 96))(
    *((_DWORD *)this + 39),
    *((_DWORD *)this + 19) - 10);
  Label::setCentered(*((Label **)this + 39), 1);
  v5 = *((_DWORD *)this + 37);
  v6 = *(_DWORD *)(v5 + 72);
  v7 = *(_DWORD *)(v5 + 80);
  v8 = (int *)*((_DWORD *)this + 39);
  v9 = *v8;
  v10 = *((_DWORD *)this + 19);
  v11 = *((_DWORD *)this + 17);
  v8[18] = v7 + v6 + 10;
  v12 = *(void (__fastcall **)(int *))(v9 + 20);
  v8[17] = v11 + v10 / 2;
  v12(v8);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 41) + 96))(
    *((_DWORD *)this + 41),
    *((_DWORD *)this + 19) - 10);
  Label::setCentered(*((Label **)this + 41), 1);
  v13 = *((_DWORD *)this + 39);
  v14 = *(_DWORD *)(v13 + 72);
  v15 = *(_DWORD *)(v13 + 80);
  v16 = (int *)*((_DWORD *)this + 41);
  v17 = *v16;
  v18 = *((_DWORD *)this + 19);
  v19 = *((_DWORD *)this + 17);
  v16[18] = v15 + v14 + 2;
  v20 = *(void (__fastcall **)(int *))(v17 + 20);
  v16[17] = v19 + v18 / 2;
  v20(v16);
  v21 = (int *)*((_DWORD *)this + 43);
  v22 = (_DWORD *)*((_DWORD *)this + 45);
  v23 = *((_DWORD *)this + 19) - 30;
  v24 = *((_DWORD *)this + 19);
  v25 = *((_DWORD *)this + 17);
  v26 = (_DWORD *)*((_DWORD *)this + 47);
  v27 = *((_DWORD *)this + 18) + *((_DWORD *)this + 20);
  v28 = (_DWORD *)*((_DWORD *)this + 49);
  v29 = v24 / 2 - 15;
  v30 = v24 / 2 + v25;
  v31 = *v21;
  v32 = v27 - v22[20];
  v26[19] = v29;
  v32 -= 10;
  v22[19] = v29;
  v26[17] = v25 + 10;
  v33 = *(int (__fastcall **)(int *))(v31 + 20);
  v22[17] = v30 + 5;
  v26[18] = v32;
  v28[19] = v23;
  v28[17] = v25 + 15;
  v22[18] = v32;
  v28[18] = v32;
  v21[17] = v30;
  v21[18] = v27 - 20;
  return v33(v21);
}


// ===== _ZN19BuySkinPackDialogue12mouseClickedEP15MinecraftClientiii @ 0x1c7370 =====
int __fastcall BuySkinPackDialogue::mouseClicked(int this, MinecraftClient *a2, int a3, int a4, int a5)
{
  int v6; // r7
  int *v9; // r4
  int *v10; // r8
  int v11; // t1

  v6 = this;
  if ( !*(_BYTE *)(this + 224) && a5 == 1 )
  {
    v9 = *(int **)(this + 208);
    v10 = *(int **)(this + 212);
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
          *(_DWORD *)(v6 + 204) = *(v9 - 1);
        }
      }
    }
  }
  return this;
}


// ===== _ZN19BuySkinPackDialogueD2Ev @ 0x1cfcd0 =====
// Alternative name is '_ZN19BuySkinPackDialogueD1Ev'
void __fastcall BuySkinPackDialogue::~BuySkinPackDialogue(BuySkinPackDialogue *this)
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
  unsigned int *v12; // r6
  unsigned int *v13; // r3
  unsigned int v14; // r2
  unsigned int *v15; // r6
  unsigned int *v16; // r3
  unsigned int v17; // r2
  unsigned int *v18; // r6
  unsigned int *v19; // r3
  unsigned int v20; // r2
  unsigned int *v21; // r6
  unsigned int *v22; // r3
  unsigned int v23; // r2
  void (__fastcall *v24)(char *, char *, int); // r3
  int v25; // r3
  void *v26; // r0
  unsigned int *v27; // r3
  unsigned int v28; // r2
  unsigned int *v29; // r3
  unsigned int v30; // r2
  unsigned int *v31; // r3
  unsigned int v32; // r2
  unsigned int *v33; // r3
  unsigned int v34; // r2
  unsigned int *v35; // r3
  unsigned int v36; // r2
  unsigned int *v37; // r3
  unsigned int v38; // r2
  unsigned int *v39; // r3
  unsigned int v40; // r2
  unsigned int *v41; // r3
  int v42; // r2

  v2 = (void *)*((_DWORD *)this + 52);
  *(_DWORD *)this = &off_433348;
  if ( v2 )
    operator delete(v2);
  v3 = (unsigned int *)*((_DWORD *)this + 50);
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
      v27 = v3 + 2;
      __dmb(0xFu);
      do
        v28 = __ldrex(v27);
      while ( __strex(v28 - 1, v27) );
      __dmb(0xFu);
      if ( v28 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v3 + 12))(v3);
    }
  }
  v6 = (unsigned int *)*((_DWORD *)this + 48);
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
      v29 = v6 + 2;
      __dmb(0xFu);
      do
        v30 = __ldrex(v29);
      while ( __strex(v30 - 1, v29) );
      __dmb(0xFu);
      if ( v30 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v6 + 12))(v6);
    }
  }
  v9 = (unsigned int *)*((_DWORD *)this + 46);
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
      v31 = v9 + 2;
      __dmb(0xFu);
      do
        v32 = __ldrex(v31);
      while ( __strex(v32 - 1, v31) );
      __dmb(0xFu);
      if ( v32 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v9 + 12))(v9);
    }
  }
  v12 = (unsigned int *)*((_DWORD *)this + 44);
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
      (*(void (__fastcall **)(unsigned int *))(*v12 + 8))(v12);
      v33 = v12 + 2;
      __dmb(0xFu);
      do
        v34 = __ldrex(v33);
      while ( __strex(v34 - 1, v33) );
      __dmb(0xFu);
      if ( v34 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v12 + 12))(v12);
    }
  }
  v15 = (unsigned int *)*((_DWORD *)this + 42);
  if ( v15 )
  {
    v16 = v15 + 1;
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v15 + 8))(v15);
      v35 = v15 + 2;
      __dmb(0xFu);
      do
        v36 = __ldrex(v35);
      while ( __strex(v36 - 1, v35) );
      __dmb(0xFu);
      if ( v36 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v15 + 12))(v15);
    }
  }
  v18 = (unsigned int *)*((_DWORD *)this + 40);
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
      v37 = v18 + 2;
      __dmb(0xFu);
      do
        v38 = __ldrex(v37);
      while ( __strex(v38 - 1, v37) );
      __dmb(0xFu);
      if ( v38 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v18 + 12))(v18);
    }
  }
  v21 = (unsigned int *)*((_DWORD *)this + 38);
  if ( v21 )
  {
    v22 = v21 + 1;
    __dmb(0xFu);
    do
      v23 = __ldrex(v22);
    while ( __strex(v23 - 1, v22) );
    __dmb(0xFu);
    if ( v23 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v21 + 8))(v21);
      v39 = v21 + 2;
      __dmb(0xFu);
      do
        v40 = __ldrex(v39);
      while ( __strex(v40 - 1, v39) );
      __dmb(0xFu);
      if ( v40 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v21 + 12))(v21);
    }
  }
  v24 = (void (__fastcall *)(char *, char *, int))*((_DWORD *)this + 35);
  if ( v24 )
    v24((char *)this + 132, (char *)this + 132, 3);
  v25 = *((_DWORD *)this + 32);
  v26 = (void *)(v25 - 12);
  if ( (int *)(v25 - 12) != &dword_FAFC38 )
  {
    v41 = (unsigned int *)(v25 - 4);
    __dmb(0xFu);
    do
      v42 = __ldrex(v41);
    while ( __strex(v42 - 1, v41) );
    __dmb(0xFu);
    if ( v42 <= 0 )
      operator delete(v26);
  }
  *(_DWORD *)this = &off_42FAE0;
  GuiElementContainer::~GuiElementContainer(this);
}


// ===== _ZN19BuySkinPackDialogueD0Ev @ 0x1cffb4 =====
void __fastcall BuySkinPackDialogue::~BuySkinPackDialogue(BuySkinPackDialogue *this)
{
  BuySkinPackDialogue::~BuySkinPackDialogue(this);
  operator delete(this);
}


// ===== _ZN19BuySkinPackDialogue18updateTabSelectionEv @ 0x1df5b8 =====
_DWORD *__fastcall BuySkinPackDialogue::updateTabSelection(_DWORD *this)
{
  _DWORD *v1; // r5
  int v2; // r3
  int v3; // r1
  int v4; // r6
  int v5; // r4
  int v6; // r12
  GuiElement *v7; // r0
  bool v8; // cf
  int v9; // r1

  v1 = this;
  v2 = *(this + 52);
  v3 = *(this + 57);
  v4 = (*(this + 53) - v2) >> 2;
  if ( v3 < 0 )
  {
    v3 = v4 - 1;
    *(this + 57) = v4 - 1;
    goto LABEL_9;
  }
  if ( v3 >= v4 )
  {
    *(this + 57) = 0;
    v3 = 0;
LABEL_9:
    if ( !v4 )
      return this;
  }
  v5 = 0;
  while ( 1 )
  {
    v6 = v3 - v5;
    v7 = *(GuiElement **)(v2 + 4 * v5);
    v8 = v3 == v5;
    v9 = v5 - v3;
    ++v5;
    this = (_DWORD *)GuiElement::setSelected(v7, v6 + v8 + v9);
    if ( v5 == v4 )
      break;
    v2 = v1[52];
    v3 = v1[57];
  }
  return this;
}


// ===== _ZN19BuySkinPackDialogue29handleControllerDirectionHeldEiN10Controller14StickDirectionE @ 0x1df618 =====
char *__fastcall BuySkinPackDialogue::handleControllerDirectionHeld(_DWORD *a1, int a2, int a3)
{
  if ( a2 != 1 )
    return (char *)&dword_0 + 1;
  if ( a3 == 4 )
  {
    --a1[57];
  }
  else if ( a3 == 2 )
  {
    ++a1[57];
  }
  BuySkinPackDialogue::updateTabSelection(a1);
  return (_BYTE *)(&dword_0 + 1);
}


// ===== _ZN19BuySkinPackDialogue21addControlsForWaitingEv @ 0x1df648 =====
_DWORD *__fastcall BuySkinPackDialogue::addControlsForWaiting(BuySkinPackDialogue *this)
{
  int v1; // r7
  int v2; // r9
  int v4; // r4
  unsigned int *v5; // r5
  unsigned int *v6; // r3
  unsigned int v7; // r2
  unsigned int *v8; // r3
  unsigned int v9; // r2
  int v10; // r0
  int v11; // r1
  int v12; // r2
  unsigned int *v13; // r3
  void (__fastcall *v14)(BuySkinPackDialogue *, int *); // r5
  unsigned int *v15; // r3
  unsigned int v16; // r2
  unsigned int *v17; // r5
  unsigned int *v18; // r3
  unsigned int v19; // r2
  int v20; // r5
  void (__fastcall *v21)(int, int *); // r7
  void *v22; // r0
  unsigned int *v23; // r3
  void (__fastcall *v24)(BuySkinPackDialogue *, int *); // r5
  unsigned int *v25; // r3
  unsigned int v26; // r0
  unsigned int *v27; // r4
  unsigned int *v28; // r3
  unsigned int v29; // r2
  unsigned int *v31; // r3
  unsigned int v32; // r2
  unsigned int *v33; // r3
  unsigned int v34; // r2
  unsigned int *v35; // r3
  int v36; // r2
  int v37; // [sp+0h] [bp-10h] BYREF
  int v38; // [sp+8h] [bp-8h] BYREF
  unsigned int *v39; // [sp+Ch] [bp-4h]

  v1 = *((_DWORD *)this + 27);
  v2 = *((_DWORD *)this + 28);
  *((_DWORD *)this + 57) = 0;
  if ( v1 != v2 )
  {
    v4 = v1;
    do
    {
      while ( 1 )
      {
        v5 = *(unsigned int **)(v4 + 4);
        v6 = v5 + 1;
        if ( v5 )
        {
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
              break;
          }
        }
        v4 += 8;
        if ( v2 == v4 )
          goto LABEL_13;
      }
      v4 += 8;
      (*(void (__fastcall **)(unsigned int *))(*v5 + 12))(v5);
    }
    while ( v2 != v4 );
  }
LABEL_13:
  v10 = *((_DWORD *)this + 52);
  v11 = *(_DWORD *)this;
  v12 = *((_DWORD *)this + 37);
  v13 = (unsigned int *)*((_DWORD *)this + 38);
  *((_DWORD *)this + 28) = v1;
  *((_DWORD *)this + 53) = v10;
  v14 = *(void (__fastcall **)(BuySkinPackDialogue *, int *))(v11 + 84);
  v38 = v12;
  v39 = v13;
  if ( v13 )
  {
    v15 = v13 + 1;
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 + 1, v15) );
    __dmb(0xFu);
  }
  v14(this, &v38);
  v17 = v39;
  if ( v39 )
  {
    v18 = v39 + 1;
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v17 + 8))(v17);
      v33 = v17 + 2;
      __dmb(0xFu);
      do
        v34 = __ldrex(v33);
      while ( __strex(v34 - 1, v33) );
      __dmb(0xFu);
      if ( v34 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v17 + 12))(v17);
    }
  }
  v20 = *((_DWORD *)this + 37);
  v21 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v20 + 88);
  sub_3AC20C(&v38, "skins.buy.waitingForPurchase", &v37);
  v21(v20, &v38);
  v22 = (void *)(v38 - 12);
  if ( (int *)(v38 - 12) != &dword_FAFC38 )
  {
    v35 = (unsigned int *)(v38 - 4);
    __dmb(0xFu);
    do
      v36 = __ldrex(v35);
    while ( __strex(v36 - 1, v35) );
    __dmb(0xFu);
    if ( v36 <= 0 )
      operator delete(v22);
  }
  v23 = (unsigned int *)*((_DWORD *)this + 44);
  v24 = *(void (__fastcall **)(BuySkinPackDialogue *, int *))(*(_DWORD *)this + 84);
  v38 = *((_DWORD *)this + 43);
  v39 = v23;
  if ( v23 )
  {
    v25 = v23 + 1;
    __dmb(0xFu);
    do
      v26 = __ldrex(v25);
    while ( __strex(v26 + 1, v25) );
    __dmb(0xFu);
  }
  v24(this, &v38);
  v27 = v39;
  if ( v39 )
  {
    v28 = v39 + 1;
    __dmb(0xFu);
    do
      v29 = __ldrex(v28);
    while ( __strex(v29 - 1, v28) );
    __dmb(0xFu);
    if ( v29 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v27 + 8))(v27);
      v31 = v27 + 2;
      __dmb(0xFu);
      do
        v32 = __ldrex(v31);
      while ( __strex(v32 - 1, v31) );
      __dmb(0xFu);
      if ( v32 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v27 + 12))(v27);
    }
  }
  (*(void (__fastcall **)(BuySkinPackDialogue *))(*(_DWORD *)this + 20))(this);
  return BuySkinPackDialogue::updateTabSelection(this);
}


// ===== _ZN19BuySkinPackDialogue20onPurchaseSuccessfulEP15MinecraftClient @ 0x1df84c =====
void __fastcall BuySkinPackDialogue::onPurchaseSuccessful(BuySkinPackDialogue *this, MinecraftClient *a2)
{
  int v4; // r8
  char *v5; // r1
  Json::Value *v6; // r4
  int v7; // r2
  void *v8; // r0
  void *v9; // r0
  void *v10; // r0
  unsigned int *v11; // r2
  int v12; // r1
  unsigned int *v13; // r3
  int v14; // r2
  unsigned int *v15; // r3
  int v16; // r2
  int v17; // [sp+0h] [bp-64h] BYREF
  int v18; // [sp+8h] [bp-5Ch] BYREF
  int v19; // [sp+Ch] [bp-58h] BYREF
  _DWORD v20[2]; // [sp+10h] [bp-54h] BYREF
  _BYTE v21[8]; // [sp+18h] [bp-4Ch] BYREF
  _BYTE v22[16]; // [sp+20h] [bp-44h] BYREF
  _BYTE v23[8]; // [sp+30h] [bp-34h] BYREF
  _BYTE v24[16]; // [sp+38h] [bp-2Ch] BYREF
  _BYTE v25[8]; // [sp+48h] [bp-1Ch] BYREF
  _BYTE v26[20]; // [sp+50h] [bp-14h] BYREF

  sub_3AC20C(&v19, "SkinPackBuyComplete", &v17);
  v4 = *((_DWORD *)this + 55);
  sub_3AC20C(v21, "packId", v20);
  Json::Value::Value(v22, v4);
  sub_3AC20C(v23, "skinStoreId", v20);
  v5 = (char *)this + 128;
  v6 = (Json::Value *)v26;
  Json::Value::Value(v24, v5);
  GameStore::getStoreId((GameStore *)&v18, *((_DWORD *)a2 + 89));
  sub_3AC20C(v25, "storeId", v20);
  Json::Value::Value(v26, &v18);
  v20[0] = v21;
  v20[1] = 3;
  SnoopClient::postSnoopEvent(&v19, v21, 3);
  do
  {
    Json::Value::~Value(v6);
    v7 = *((_DWORD *)v6 - 2);
    v8 = (void *)(v7 - 12);
    if ( (int *)(v7 - 12) != &dword_FAFC38 )
    {
      v11 = (unsigned int *)(v7 - 4);
      __dmb(0xFu);
      do
        v12 = __ldrex(v11);
      while ( __strex(v12 - 1, v11) );
      __dmb(0xFu);
      if ( v12 <= 0 )
        operator delete(v8);
    }
    v6 = (Json::Value *)((char *)v6 - 24);
  }
  while ( v6 != (Json::Value *)&v18 );
  v9 = (void *)(v18 - 12);
  if ( (int *)(v18 - 12) != &dword_FAFC38 )
  {
    v15 = (unsigned int *)(v18 - 4);
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 - 1, v15) );
    __dmb(0xFu);
    if ( v16 <= 0 )
      operator delete(v9);
  }
  v10 = (void *)(v19 - 12);
  if ( (int *)(v19 - 12) != &dword_FAFC38 )
  {
    v13 = (unsigned int *)(v19 - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v10);
  }
}


// ===== _ZN19BuySkinPackDialogue16onPurchaseCancelEP15MinecraftClient @ 0x1df994 =====
void __fastcall BuySkinPackDialogue::onPurchaseCancel(BuySkinPackDialogue *this, MinecraftClient *a2)
{
  int v4; // r8
  char *v5; // r1
  Json::Value *v6; // r4
  int v7; // r2
  void *v8; // r0
  void *v9; // r0
  void *v10; // r0
  unsigned int *v11; // r2
  int v12; // r1
  unsigned int *v13; // r3
  int v14; // r2
  unsigned int *v15; // r3
  int v16; // r2
  int v17; // [sp+0h] [bp-64h] BYREF
  int v18; // [sp+8h] [bp-5Ch] BYREF
  int v19; // [sp+Ch] [bp-58h] BYREF
  _DWORD v20[2]; // [sp+10h] [bp-54h] BYREF
  _BYTE v21[8]; // [sp+18h] [bp-4Ch] BYREF
  _BYTE v22[16]; // [sp+20h] [bp-44h] BYREF
  _BYTE v23[8]; // [sp+30h] [bp-34h] BYREF
  _BYTE v24[16]; // [sp+38h] [bp-2Ch] BYREF
  _BYTE v25[8]; // [sp+48h] [bp-1Ch] BYREF
  _BYTE v26[20]; // [sp+50h] [bp-14h] BYREF

  sub_3AC20C(&v19, "SkinPackBuyCancel", &v17);
  v4 = *((_DWORD *)this + 55);
  sub_3AC20C(v21, "packId", v20);
  Json::Value::Value(v22, v4);
  sub_3AC20C(v23, "skinStoreId", v20);
  v5 = (char *)this + 128;
  v6 = (Json::Value *)v26;
  Json::Value::Value(v24, v5);
  GameStore::getStoreId((GameStore *)&v18, *((_DWORD *)a2 + 89));
  sub_3AC20C(v25, "storeId", v20);
  Json::Value::Value(v26, &v18);
  v20[0] = v21;
  v20[1] = 3;
  SnoopClient::postSnoopEvent(&v19, v21, 3);
  do
  {
    Json::Value::~Value(v6);
    v7 = *((_DWORD *)v6 - 2);
    v8 = (void *)(v7 - 12);
    if ( (int *)(v7 - 12) != &dword_FAFC38 )
    {
      v11 = (unsigned int *)(v7 - 4);
      __dmb(0xFu);
      do
        v12 = __ldrex(v11);
      while ( __strex(v12 - 1, v11) );
      __dmb(0xFu);
      if ( v12 <= 0 )
        operator delete(v8);
    }
    v6 = (Json::Value *)((char *)v6 - 24);
  }
  while ( v6 != (Json::Value *)&v18 );
  v9 = (void *)(v18 - 12);
  if ( (int *)(v18 - 12) != &dword_FAFC38 )
  {
    v15 = (unsigned int *)(v18 - 4);
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 - 1, v15) );
    __dmb(0xFu);
    if ( v16 <= 0 )
      operator delete(v9);
  }
  v10 = (void *)(v19 - 12);
  if ( (int *)(v19 - 12) != &dword_FAFC38 )
  {
    v13 = (unsigned int *)(v19 - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v10);
  }
}


// ===== _ZN19BuySkinPackDialogue20addControlsForFailedERKSs @ 0x1fea48 =====
_DWORD *__fastcall BuySkinPackDialogue::addControlsForFailed(void **a1, int a2)
{
  unsigned int **v2; // r7
  unsigned int **v3; // r9
  unsigned int **v6; // r4
  unsigned int *v7; // r5
  unsigned int *v8; // r3
  unsigned int v9; // r2
  unsigned int *v10; // r3
  unsigned int v11; // r2
  void *v12; // r0
  _DWORD *v13; // r1
  int v14; // r2
  unsigned int *v15; // r3
  void (__fastcall *v16)(void **, void **); // r4
  unsigned int *v17; // r3
  unsigned int v18; // r2
  unsigned int *v19; // r4
  unsigned int *v20; // r3
  unsigned int v21; // r2
  unsigned int *v22; // r3
  void (__fastcall *v23)(void **, void **); // r4
  unsigned int *v24; // r3
  unsigned int v25; // r1
  unsigned int *v26; // r4
  unsigned int *v27; // r3
  unsigned int v28; // r2
  int *v29; // r3
  int *v30; // r1
  int v31; // r2
  unsigned int *v33; // r3
  unsigned int v34; // r2
  unsigned int *v35; // r3
  unsigned int v36; // r2
  void *v37; // [sp+0h] [bp-8h] BYREF
  unsigned int *v38; // [sp+4h] [bp-4h]

  v2 = (unsigned int **)a1[27];
  v3 = (unsigned int **)a1[28];
  a1[57] = 0;
  if ( v2 != v3 )
  {
    v6 = v2;
    do
    {
      while ( 1 )
      {
        v7 = v6[1];
        v8 = v7 + 1;
        if ( v7 )
        {
          __dmb(0xFu);
          do
            v9 = __ldrex(v8);
          while ( __strex(v9 - 1, v8) );
          __dmb(0xFu);
          if ( v9 == 1 )
          {
            (*(void (__fastcall **)(unsigned int *))(*v7 + 8))(v7);
            v10 = v7 + 2;
            __dmb(0xFu);
            do
              v11 = __ldrex(v10);
            while ( __strex(v11 - 1, v10) );
            __dmb(0xFu);
            if ( v11 == 1 )
              break;
          }
        }
        v6 += 2;
        if ( v3 == v6 )
          goto LABEL_13;
      }
      v6 += 2;
      (*(void (__fastcall **)(unsigned int *))(*v7 + 12))(v7);
    }
    while ( v3 != v6 );
  }
LABEL_13:
  v12 = a1[52];
  v13 = *a1;
  v14 = (int)a1[37];
  v15 = (unsigned int *)a1[38];
  a1[28] = v2;
  a1[53] = v12;
  v16 = (void (__fastcall *)(void **, void **))v13[21];
  v37 = (void *)v14;
  v38 = v15;
  if ( v15 )
  {
    v17 = v15 + 1;
    __dmb(0xFu);
    do
      v18 = __ldrex(v17);
    while ( __strex(v18 + 1, v17) );
    __dmb(0xFu);
  }
  v16(a1, &v37);
  v19 = v38;
  if ( v38 )
  {
    v20 = v38 + 1;
    __dmb(0xFu);
    do
      v21 = __ldrex(v20);
    while ( __strex(v21 - 1, v20) );
    __dmb(0xFu);
    if ( v21 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v19 + 8))(v19);
      v35 = v19 + 2;
      __dmb(0xFu);
      do
        v36 = __ldrex(v35);
      while ( __strex(v36 - 1, v35) );
      __dmb(0xFu);
      if ( v36 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v19 + 12))(v19);
    }
  }
  (*(void (__fastcall **)(void *, int))(*(_DWORD *)a1[37] + 88))(a1[37], a2);
  v22 = (unsigned int *)a1[50];
  v23 = (void (__fastcall *)(void **, void **))*((_DWORD *)*a1 + 21);
  v37 = a1[49];
  v38 = v22;
  if ( v22 )
  {
    v24 = v22 + 1;
    __dmb(0xFu);
    do
      v25 = __ldrex(v24);
    while ( __strex(v25 + 1, v24) );
    __dmb(0xFu);
  }
  v23(a1, &v37);
  v26 = v38;
  if ( v38 )
  {
    v27 = v38 + 1;
    __dmb(0xFu);
    do
      v28 = __ldrex(v27);
    while ( __strex(v28 - 1, v27) );
    __dmb(0xFu);
    if ( v28 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v26 + 8))(v26);
      v33 = v26 + 2;
      __dmb(0xFu);
      do
        v34 = __ldrex(v33);
      while ( __strex(v34 - 1, v33) );
      __dmb(0xFu);
      if ( v34 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v26 + 12))(v26);
    }
  }
  v29 = (int *)a1[53];
  v30 = (int *)a1[54];
  v31 = (int)a1[49];
  v37 = (void *)v31;
  if ( v29 == v30 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>(a1 + 52, (int *)&v37);
  }
  else
  {
    if ( v29 )
    {
      *v29 = v31;
      v29 = (int *)a1[53];
    }
    a1[53] = v29 + 1;
  }
  (*((void (__fastcall **)(void **))*a1 + 5))(a1);
  return BuySkinPackDialogue::updateTabSelection(a1);
}


// ===== _ZN19BuySkinPackDialogue11buySkinPackEP15MinecraftClient @ 0x1fec24 =====
void __fastcall BuySkinPackDialogue::buySkinPack(BuySkinPackDialogue *this, MinecraftClient *a2)
{
  int v4; // r0
  int v5; // r4
  Json::Value *v6; // r4
  int v7; // r3
  void *v8; // r0
  void *v9; // r0
  void *v10; // r0
  int SkinRepository; // r0
  int v12; // r8
  int v13; // r7
  _DWORD *v14; // r0
  void *v15; // r0
  unsigned int *v16; // r3
  int v17; // r2
  unsigned int *v18; // r3
  int v19; // r2
  unsigned int *v20; // r3
  int v21; // r2
  unsigned int *v22; // r3
  int v23; // r2
  _BYTE v24[4]; // [sp+10h] [bp-7Ch] BYREF
  int v25; // [sp+18h] [bp-74h] BYREF
  int v26; // [sp+1Ch] [bp-70h] BYREF
  _DWORD v27[2]; // [sp+20h] [bp-6Ch] BYREF
  _DWORD v28[2]; // [sp+28h] [bp-64h] BYREF
  _BYTE v29[16]; // [sp+30h] [bp-5Ch] BYREF
  _BYTE v30[8]; // [sp+40h] [bp-4Ch] BYREF
  _BYTE v31[16]; // [sp+48h] [bp-44h] BYREF
  _BYTE v32[8]; // [sp+58h] [bp-34h] BYREF
  _BYTE v33[20]; // [sp+60h] [bp-2Ch] BYREF
  void *v34[2]; // [sp+74h] [bp-18h] BYREF
  void (__fastcall *v35)(void **, void **, int); // [sp+7Ch] [bp-10h]
  int (*v36)(); // [sp+80h] [bp-Ch]

  v4 = (*(int (__fastcall **)(MinecraftClient *))(*(_DWORD *)a2 + 32))(a2);
  if ( (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)v4 + 172))(v4, 0) )
  {
    *((_BYTE *)this + 224) = 1;
    BuySkinPackDialogue::addControlsForWaiting(this);
    sub_3AC20C(&v26, "SkinPackBuyAttempt", v24);
    v5 = *((_DWORD *)this + 55);
    sub_3AC20C(v28, "packId", v27);
    Json::Value::Value(v29, v5);
    sub_3AC20C(v30, "skinStoreId", v27);
    Json::Value::Value(v31, (char *)this + 128);
    v6 = (Json::Value *)v33;
    GameStore::getStoreId((GameStore *)&v25, *((_DWORD *)a2 + 89));
    sub_3AC20C(v32, "storeId", v27);
    Json::Value::Value(v33, &v25);
    v27[0] = v28;
    v27[1] = 3;
    SnoopClient::postSnoopEvent(&v26, v28, 3);
    do
    {
      Json::Value::~Value(v6);
      v7 = *((_DWORD *)v6 - 2);
      v8 = (void *)(v7 - 12);
      if ( (int *)(v7 - 12) != &dword_FAFC38 )
      {
        v18 = (unsigned int *)(v7 - 4);
        __dmb(0xFu);
        do
          v19 = __ldrex(v18);
        while ( __strex(v19 - 1, v18) );
        __dmb(0xFu);
        if ( v19 <= 0 )
          operator delete(v8);
      }
      v6 = (Json::Value *)((char *)v6 - 24);
    }
    while ( v6 != (Json::Value *)&v25 );
    v9 = (void *)(v25 - 12);
    if ( (int *)(v25 - 12) != &dword_FAFC38 )
    {
      v20 = (unsigned int *)(v25 - 4);
      __dmb(0xFu);
      do
        v21 = __ldrex(v20);
      while ( __strex(v21 - 1, v20) );
      __dmb(0xFu);
      if ( v21 <= 0 )
        operator delete(v9);
    }
    v10 = (void *)(v26 - 12);
    if ( (int *)(v26 - 12) != &dword_FAFC38 )
    {
      v22 = (unsigned int *)(v26 - 4);
      __dmb(0xFu);
      do
        v23 = __ldrex(v22);
      while ( __strex(v23 - 1, v22) );
      __dmb(0xFu);
      if ( v23 <= 0 )
        operator delete(v10);
    }
    SkinRepository = MinecraftClient::getSkinRepository(a2);
    v12 = *((_DWORD *)this + 55);
    v35 = 0;
    v13 = SkinRepository;
    v14 = (_DWORD *)operator new(8u);
    *v14 = this;
    v14[1] = a2;
    v34[0] = v14;
    v36 = sub_1FF158;
    v35 = (void (__fastcall *)(void **, void **, int))sub_1C6A00;
    SkinRepository::buySkinPack(v13, v12, v34);
    if ( v35 )
      v35(v34, v34, 3);
  }
  else
  {
    sub_3AC20C(v28, "skins.buy.noConnection", &v26);
    BuySkinPackDialogue::addControlsForFailed((void **)this, (int)v28);
    v15 = (void *)(v28[0] - 12);
    if ( (int *)(v28[0] - 12) != &dword_FAFC38 )
    {
      v16 = (unsigned int *)(v28[0] - 4);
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


// ===== _ZN19BuySkinPackDialogue13buttonClickedEPK6ButtonP15MinecraftClient @ 0x1fee58 =====
void __fastcall BuySkinPackDialogue::buttonClicked(BuySkinPackDialogue *this, const Button *a2, MinecraftClient *a3)
{
  if ( *((const Button **)this + 45) == a2 )
  {
    BuySkinPackDialogue::buySkinPack(this, a3);
  }
  else
  {
    if ( !*((_DWORD *)this + 35) )
      sub_3ACD68();
    (*((void (__fastcall **)(char *))this + 36))((char *)this + 132);
  }
}


// ===== _ZN19BuySkinPackDialogue10keyPressedEP15MinecraftClienti @ 0x1fee80 =====
void __fastcall BuySkinPackDialogue::keyPressed(MinecraftClient **this, MinecraftClient *a2, int a3)
{
  if ( *(_DWORD *)(MinecraftClient::getOptions(a2) + 160) == a3 )
  {
    BuySkinPackDialogue::buttonClicked(
      (BuySkinPackDialogue *)this,
      *((const Button **)*(this + 52) + (_DWORD)*(this + 57)),
      *(this + 58));
  }
  else if ( a3 == 4 )
  {
    if ( !*(this + 35) )
      sub_3ACD68();
    ((void (__fastcall *)(char *))*(this + 36))((char *)this + 132);
  }
}


// ===== _ZN19BuySkinPackDialogue13mouseReleasedEP15MinecraftClientiii @ 0x1feecc =====
void __fastcall BuySkinPackDialogue::mouseReleased(
        BuySkinPackDialogue *this,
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

  if ( !*((_BYTE *)this + 224) && a5 == 1 && *((_DWORD *)this + 51) )
  {
    if ( (*(int (__fastcall **)(BuySkinPackDialogue *, int, int))(*(_DWORD *)this + 52))(this, a3, a4) )
    {
      v9 = (const Button **)*((_DWORD *)this + 52);
      v10 = (const Button **)*((_DWORD *)this + 53);
      if ( v9 != v10 )
      {
        while ( 1 )
        {
          v11 = *v9;
          v12 = v9;
          v13 = (const Button *)*((_DWORD *)this + 51);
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
        (*(void (__fastcall **)(_DWORD, int, int))(**((_DWORD **)this + 51) + 88))(*((_DWORD *)this + 51), a3, a4);
        BuySkinPackDialogue::buttonClicked(this, *v12, a2);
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
      if ( !*((_DWORD *)this + 35) )
        sub_3ACD68();
      (*((void (__fastcall **)(char *))this + 36))((char *)this + 132);
    }
  }
}


// ===== _ZN19BuySkinPackDialogue14onPurchaseFailEP15MinecraftClient @ 0x1fefc8 =====
void __fastcall BuySkinPackDialogue::onPurchaseFail(BuySkinPackDialogue *this, MinecraftClient *a2)
{
  int v4; // r4
  int v5; // r1
  Json::Value *v6; // r4
  int v7; // r2
  void *v8; // r0
  void *v9; // r0
  void *v10; // r0
  void *v11; // r0
  unsigned int *v12; // r2
  int v13; // r1
  unsigned int *v14; // r3
  int v15; // r2
  unsigned int *v16; // r3
  int v17; // r2
  unsigned int *v18; // r3
  int v19; // r2
  int v20; // [sp+0h] [bp-64h] BYREF
  int v21; // [sp+8h] [bp-5Ch] BYREF
  int v22; // [sp+Ch] [bp-58h] BYREF
  _DWORD v23[2]; // [sp+10h] [bp-54h] BYREF
  _DWORD v24[2]; // [sp+18h] [bp-4Ch] BYREF
  _BYTE v25[16]; // [sp+20h] [bp-44h] BYREF
  _BYTE v26[8]; // [sp+30h] [bp-34h] BYREF
  _BYTE v27[16]; // [sp+38h] [bp-2Ch] BYREF
  _BYTE v28[8]; // [sp+48h] [bp-1Ch] BYREF
  _BYTE v29[20]; // [sp+50h] [bp-14h] BYREF

  sub_3AC20C(&v22, "SkinPackBuyFail", &v20);
  v4 = *((_DWORD *)this + 55);
  sub_3AC20C(v24, "packId", v23);
  v5 = v4;
  v6 = (Json::Value *)v29;
  Json::Value::Value(v25, v5);
  sub_3AC20C(v26, "skinStoreId", v23);
  Json::Value::Value(v27, (char *)this + 128);
  GameStore::getStoreId((GameStore *)&v21, *((_DWORD *)a2 + 89));
  sub_3AC20C(v28, "storeId", v23);
  Json::Value::Value(v29, &v21);
  v23[0] = v24;
  v23[1] = 3;
  SnoopClient::postSnoopEvent(&v22, v24, 3);
  do
  {
    Json::Value::~Value(v6);
    v7 = *((_DWORD *)v6 - 2);
    v8 = (void *)(v7 - 12);
    if ( (int *)(v7 - 12) != &dword_FAFC38 )
    {
      v12 = (unsigned int *)(v7 - 4);
      __dmb(0xFu);
      do
        v13 = __ldrex(v12);
      while ( __strex(v13 - 1, v12) );
      __dmb(0xFu);
      if ( v13 <= 0 )
        operator delete(v8);
    }
    v6 = (Json::Value *)((char *)v6 - 24);
  }
  while ( v6 != (Json::Value *)&v21 );
  v9 = (void *)(v21 - 12);
  if ( (int *)(v21 - 12) != &dword_FAFC38 )
  {
    v18 = (unsigned int *)(v21 - 4);
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 <= 0 )
      operator delete(v9);
  }
  v10 = (void *)(v22 - 12);
  if ( (int *)(v22 - 12) != &dword_FAFC38 )
  {
    v16 = (unsigned int *)(v22 - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v10);
  }
  sub_3AC20C(v24, "skins.buy.purchaseFailed", &v21);
  BuySkinPackDialogue::addControlsForFailed((void **)this, (int)v24);
  v11 = (void *)(v24[0] - 12);
  if ( (int *)(v24[0] - 12) != &dword_FAFC38 )
  {
    v14 = (unsigned int *)(v24[0] - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v11);
  }
}


// ===== _ZN19BuySkinPackDialogue22addControlsForPurchaseEv @ 0x1ff1a4 =====
_DWORD *__fastcall BuySkinPackDialogue::addControlsForPurchase(BuySkinPackDialogue *this)
{
  int v1; // r7
  int v2; // r9
  int v4; // r4
  unsigned int *v5; // r6
  unsigned int *v6; // r3
  unsigned int v7; // r2
  unsigned int *v8; // r3
  unsigned int v9; // r2
  int v10; // r0
  int v11; // r1
  int v12; // r2
  unsigned int *v13; // r3
  void (__fastcall *v14)(BuySkinPackDialogue *, int *); // r6
  unsigned int *v15; // r3
  unsigned int v16; // r2
  unsigned int *v17; // r6
  unsigned int *v18; // r3
  unsigned int v19; // r2
  int v20; // r6
  void (__fastcall *v21)(int, int *); // r7
  void *v22; // r0
  unsigned int *v23; // r3
  void (__fastcall *v24)(BuySkinPackDialogue *, int *); // r6
  unsigned int *v25; // r3
  unsigned int v26; // r0
  unsigned int *v27; // r6
  unsigned int *v28; // r3
  unsigned int v29; // r2
  unsigned int *v30; // r3
  void (__fastcall *v31)(BuySkinPackDialogue *, int *); // r6
  unsigned int *v32; // r3
  unsigned int v33; // r2
  unsigned int *v34; // r6
  unsigned int *v35; // r3
  unsigned int v36; // r2
  unsigned int *v37; // r3
  void (__fastcall *v38)(BuySkinPackDialogue *, int *); // r6
  unsigned int *v39; // r3
  unsigned int v40; // r1
  unsigned int *v41; // r6
  unsigned int *v42; // r3
  unsigned int v43; // r2
  unsigned int *v44; // r3
  void (__fastcall *v45)(BuySkinPackDialogue *, int *); // r6
  unsigned int *v46; // r3
  unsigned int v47; // r2
  unsigned int *v48; // r6
  unsigned int *v49; // r3
  unsigned int v50; // r2
  int *v51; // r3
  int *v52; // r1
  int v53; // r2
  int *v54; // r3
  int v55; // r2
  unsigned int *v57; // r3
  unsigned int v58; // r2
  unsigned int *v59; // r3
  unsigned int v60; // r2
  unsigned int *v61; // r3
  unsigned int v62; // r2
  unsigned int *v63; // r3
  unsigned int v64; // r2
  unsigned int *v65; // r3
  unsigned int v66; // r2
  unsigned int *v67; // r3
  int v68; // r2
  int v69; // [sp+0h] [bp-10h] BYREF
  int v70; // [sp+8h] [bp-8h] BYREF
  unsigned int *v71; // [sp+Ch] [bp-4h]

  v1 = *((_DWORD *)this + 27);
  v2 = *((_DWORD *)this + 28);
  *((_DWORD *)this + 57) = 0;
  if ( v1 != v2 )
  {
    v4 = v1;
    do
    {
      while ( 1 )
      {
        v5 = *(unsigned int **)(v4 + 4);
        v6 = v5 + 1;
        if ( v5 )
        {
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
              break;
          }
        }
        v4 += 8;
        if ( v2 == v4 )
          goto LABEL_13;
      }
      v4 += 8;
      (*(void (__fastcall **)(unsigned int *))(*v5 + 12))(v5);
    }
    while ( v2 != v4 );
  }
LABEL_13:
  v10 = *((_DWORD *)this + 52);
  v11 = *(_DWORD *)this;
  v12 = *((_DWORD *)this + 37);
  v13 = (unsigned int *)*((_DWORD *)this + 38);
  *((_DWORD *)this + 28) = v1;
  *((_DWORD *)this + 53) = v10;
  v14 = *(void (__fastcall **)(BuySkinPackDialogue *, int *))(v11 + 84);
  v70 = v12;
  v71 = v13;
  if ( v13 )
  {
    v15 = v13 + 1;
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 + 1, v15) );
    __dmb(0xFu);
  }
  v14(this, &v70);
  v17 = v71;
  if ( v71 )
  {
    v18 = v71 + 1;
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v17 + 8))(v17);
      v59 = v17 + 2;
      __dmb(0xFu);
      do
        v60 = __ldrex(v59);
      while ( __strex(v60 - 1, v59) );
      __dmb(0xFu);
      if ( v60 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v17 + 12))(v17);
    }
  }
  v20 = *((_DWORD *)this + 37);
  v21 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v20 + 88);
  sub_3AC20C(&v70, "skins.buy.description", &v69);
  v21(v20, &v70);
  v22 = (void *)(v70 - 12);
  if ( (int *)(v70 - 12) != &dword_FAFC38 )
  {
    v67 = (unsigned int *)(v70 - 4);
    __dmb(0xFu);
    do
      v68 = __ldrex(v67);
    while ( __strex(v68 - 1, v67) );
    __dmb(0xFu);
    if ( v68 <= 0 )
      operator delete(v22);
  }
  v23 = (unsigned int *)*((_DWORD *)this + 40);
  v24 = *(void (__fastcall **)(BuySkinPackDialogue *, int *))(*(_DWORD *)this + 84);
  v70 = *((_DWORD *)this + 39);
  v71 = v23;
  if ( v23 )
  {
    v25 = v23 + 1;
    __dmb(0xFu);
    do
      v26 = __ldrex(v25);
    while ( __strex(v26 + 1, v25) );
    __dmb(0xFu);
  }
  v24(this, &v70);
  v27 = v71;
  if ( v71 )
  {
    v28 = v71 + 1;
    __dmb(0xFu);
    do
      v29 = __ldrex(v28);
    while ( __strex(v29 - 1, v28) );
    __dmb(0xFu);
    if ( v29 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v27 + 8))(v27);
      v61 = v27 + 2;
      __dmb(0xFu);
      do
        v62 = __ldrex(v61);
      while ( __strex(v62 - 1, v61) );
      __dmb(0xFu);
      if ( v62 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v27 + 12))(v27);
    }
  }
  v30 = (unsigned int *)*((_DWORD *)this + 42);
  v31 = *(void (__fastcall **)(BuySkinPackDialogue *, int *))(*(_DWORD *)this + 84);
  v70 = *((_DWORD *)this + 41);
  v71 = v30;
  if ( v30 )
  {
    v32 = v30 + 1;
    __dmb(0xFu);
    do
      v33 = __ldrex(v32);
    while ( __strex(v33 + 1, v32) );
    __dmb(0xFu);
  }
  v31(this, &v70);
  v34 = v71;
  if ( v71 )
  {
    v35 = v71 + 1;
    __dmb(0xFu);
    do
      v36 = __ldrex(v35);
    while ( __strex(v36 - 1, v35) );
    __dmb(0xFu);
    if ( v36 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v34 + 8))(v34);
      v63 = v34 + 2;
      __dmb(0xFu);
      do
        v64 = __ldrex(v63);
      while ( __strex(v64 - 1, v63) );
      __dmb(0xFu);
      if ( v64 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v34 + 12))(v34);
    }
  }
  v37 = (unsigned int *)*((_DWORD *)this + 46);
  v38 = *(void (__fastcall **)(BuySkinPackDialogue *, int *))(*(_DWORD *)this + 84);
  v70 = *((_DWORD *)this + 45);
  v71 = v37;
  if ( v37 )
  {
    v39 = v37 + 1;
    __dmb(0xFu);
    do
      v40 = __ldrex(v39);
    while ( __strex(v40 + 1, v39) );
    __dmb(0xFu);
  }
  v38(this, &v70);
  v41 = v71;
  if ( v71 )
  {
    v42 = v71 + 1;
    __dmb(0xFu);
    do
      v43 = __ldrex(v42);
    while ( __strex(v43 - 1, v42) );
    __dmb(0xFu);
    if ( v43 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v41 + 8))(v41);
      v65 = v41 + 2;
      __dmb(0xFu);
      do
        v66 = __ldrex(v65);
      while ( __strex(v66 - 1, v65) );
      __dmb(0xFu);
      if ( v66 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v41 + 12))(v41);
    }
  }
  v44 = (unsigned int *)*((_DWORD *)this + 48);
  v45 = *(void (__fastcall **)(BuySkinPackDialogue *, int *))(*(_DWORD *)this + 84);
  v70 = *((_DWORD *)this + 47);
  v71 = v44;
  if ( v44 )
  {
    v46 = v44 + 1;
    __dmb(0xFu);
    do
      v47 = __ldrex(v46);
    while ( __strex(v47 + 1, v46) );
    __dmb(0xFu);
  }
  v45(this, &v70);
  v48 = v71;
  if ( v71 )
  {
    v49 = v71 + 1;
    __dmb(0xFu);
    do
      v50 = __ldrex(v49);
    while ( __strex(v50 - 1, v49) );
    __dmb(0xFu);
    if ( v50 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v48 + 8))(v48);
      v57 = v48 + 2;
      __dmb(0xFu);
      do
        v58 = __ldrex(v57);
      while ( __strex(v58 - 1, v57) );
      __dmb(0xFu);
      if ( v58 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v48 + 12))(v48);
    }
  }
  v51 = (int *)*((_DWORD *)this + 53);
  v52 = (int *)*((_DWORD *)this + 54);
  v53 = *((_DWORD *)this + 45);
  v70 = v53;
  if ( v51 == v52 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)this + 52, &v70);
    v54 = (int *)*((_DWORD *)this + 53);
    v52 = (int *)*((_DWORD *)this + 54);
  }
  else
  {
    if ( v51 )
    {
      *v51 = v53;
      v51 = (int *)*((_DWORD *)this + 53);
      v52 = (int *)*((_DWORD *)this + 54);
    }
    v54 = v51 + 1;
    *((_DWORD *)this + 53) = v54;
  }
  v55 = *((_DWORD *)this + 47);
  v70 = v55;
  if ( v54 == v52 )
  {
    std::vector<Button *>::_M_emplace_back_aux<Button *>((void **)this + 52, &v70);
  }
  else
  {
    if ( v54 )
    {
      *v54 = v55;
      v54 = (int *)*((_DWORD *)this + 53);
    }
    *((_DWORD *)this + 53) = v54 + 1;
  }
  (*(void (__fastcall **)(BuySkinPackDialogue *))(*(_DWORD *)this + 20))(this);
  return BuySkinPackDialogue::updateTabSelection(this);
}


// ===== _ZN19BuySkinPackDialogueC2ER15MinecraftClientSt8functionIFvvEERK8SkinPackRK4SkinRKSs @ 0x1ff59c =====
// Alternative name is '_ZN19BuySkinPackDialogueC1ER15MinecraftClientSt8functionIFvvEERK8SkinPackRK4SkinRKSs'
int __fastcall BuySkinPackDialogue::BuySkinPackDialogue(int a1, int *a2, int a3, int a4, int a5, int a6)
{
  int v10; // r2
  int v11; // r3
  void (__fastcall *v12)(int, int, int); // r5
  void *v13; // r0
  unsigned int v14; // r11
  void *v15; // r0
  unsigned int v16; // r11
  unsigned int v17; // r11
  Touch::TButton *v18; // r11
  void *v19; // r0
  _DWORD *v20; // r0
  unsigned int *v21; // r3
  unsigned int *v22; // r2
  unsigned int v23; // r1
  Touch::TButton *v24; // r11
  void *v25; // r0
  _DWORD *v26; // r0
  unsigned int *v27; // r3
  unsigned int *v28; // r2
  unsigned int v29; // r1
  Touch::TButton *v30; // r11
  void *v31; // r0
  _DWORD *v32; // r0
  unsigned int *v33; // r3
  unsigned int *v34; // r2
  unsigned int v35; // r1
  ProgressBar *v36; // r0
  ProgressBar *v37; // r11
  _DWORD *v38; // r0
  unsigned int *v39; // r3
  unsigned int *v40; // r2
  unsigned int v41; // r1
  int v42; // r10
  int v43; // r11
  int v44; // r1
  Json::Value *v45; // r11
  int v46; // r3
  void *v47; // r0
  void *v48; // r0
  void *v49; // r0
  void *v51; // r0
  unsigned int *v52; // r3
  int v53; // r2
  unsigned int *v54; // r3
  unsigned int *v55; // r2
  unsigned int v56; // r1
  unsigned int *v57; // r3
  unsigned int *v58; // r2
  unsigned int v59; // r1
  unsigned int *v60; // r3
  unsigned int *v61; // r2
  unsigned int v62; // r1
  unsigned int *v63; // r3
  unsigned int *v64; // r2
  unsigned int v65; // r1
  unsigned int *v66; // r3
  int v67; // r2
  unsigned int *v68; // r3
  int v69; // r2
  unsigned int *v70; // r3
  int v71; // r2
  unsigned int *v72; // r3
  int v73; // r2
  unsigned int *v74; // r3
  int v75; // r2
  unsigned int *v76; // r3
  int v77; // r2
  unsigned int *v78; // r3
  int v79; // r2
  unsigned int *v80; // r3
  int v81; // r2
  unsigned int *v82; // [sp+14h] [bp-A8h]
  unsigned int *v83; // [sp+14h] [bp-A8h]
  unsigned int *v84; // [sp+14h] [bp-A8h]
  unsigned int *v85; // [sp+14h] [bp-A8h]
  int v87; // [sp+20h] [bp-9Ch]
  char v88[4]; // [sp+28h] [bp-94h] BYREF
  int v89; // [sp+30h] [bp-8Ch] BYREF
  int v90; // [sp+34h] [bp-88h] BYREF
  unsigned int v91[2]; // [sp+38h] [bp-84h] BYREF
  unsigned int v92[2]; // [sp+40h] [bp-7Ch] BYREF
  _DWORD v93[4]; // [sp+48h] [bp-74h] BYREF
  char v94[8]; // [sp+58h] [bp-64h] BYREF
  char v95[16]; // [sp+60h] [bp-5Ch] BYREF
  char v96[8]; // [sp+70h] [bp-4Ch] BYREF
  char v97[16]; // [sp+78h] [bp-44h] BYREF
  char v98[8]; // [sp+88h] [bp-34h] BYREF
  char v99[16]; // [sp+90h] [bp-2Ch] BYREF
  char v100[8]; // [sp+A0h] [bp-1Ch] BYREF
  _BYTE v101[20]; // [sp+A8h] [bp-14h] BYREF

  GuiElementContainer::GuiElementContainer((GuiElementContainer *)a1, 0, 1, 0, 0, 24, 24);
  *(_DWORD *)a1 = &off_433348;
  v87 = a1 + 128;
  sub_3AB8DC(v87, a6);
  *(_DWORD *)(a1 + 140) = 0;
  v10 = *(_DWORD *)(a3 + 8);
  if ( v10 )
  {
    v11 = *(_DWORD *)(a3 + 12);
    *(_DWORD *)(a1 + 140) = v10;
    v12 = *(void (__fastcall **)(int, int, int))(a3 + 8);
    *(_DWORD *)(a1 + 144) = v11;
    v12(a1 + 132, a3, 2);
  }
  *(_DWORD *)(a1 + 76) = 130;
  *(_DWORD *)(a1 + 80) = 130;
  *(_DWORD *)(a1 + 148) = 0;
  *(_DWORD *)(a1 + 152) = 0;
  *(_DWORD *)(a1 + 156) = 0;
  *(_DWORD *)(a1 + 160) = 0;
  *(_DWORD *)(a1 + 164) = 0;
  *(_DWORD *)(a1 + 168) = 0;
  *(_DWORD *)(a1 + 172) = 0;
  *(_DWORD *)(a1 + 176) = 0;
  *(_DWORD *)(a1 + 180) = 0;
  *(_DWORD *)(a1 + 184) = 0;
  *(_DWORD *)(a1 + 188) = 0;
  *(_DWORD *)(a1 + 192) = 0;
  *(_DWORD *)(a1 + 196) = 0;
  *(_DWORD *)(a1 + 200) = 0;
  *(_DWORD *)(a1 + 208) = 0;
  *(_DWORD *)(a1 + 212) = 0;
  *(_DWORD *)(a1 + 216) = 0;
  *(_BYTE *)(a1 + 224) = 0;
  *(_DWORD *)(a1 + 228) = 0;
  *(_DWORD *)(a1 + 220) = a4;
  *(_DWORD *)(a1 + 232) = a2;
  sub_3AC20C(v91, "gui/spritesheet.png", &v90);
  v92[0] = 8;
  v93[0] = 8;
  v93[1] = 8;
  v92[1] = 32;
  GuiElement::setBackground((int *)a1, (int)a2, (int)v91, (int)v92, 2, 2);
  v13 = (void *)(v91[0] - 12);
  if ( (int *)(v91[0] - 12) != &dword_FAFC38 )
  {
    v76 = (unsigned int *)(v91[0] - 4);
    __dmb(0xFu);
    do
      v77 = __ldrex(v76);
    while ( __strex(v77 - 1, v76) );
    __dmb(0xFu);
    if ( v77 <= 0 )
      operator delete(v13);
  }
  sub_3AC20C(v92, "skins.buy.description", &v90);
  v14 = operator new(0x90u);
  Label::Label(v14, a2, v92, &Color::WHITE, 0, 0, 0, 1);
  v91[0] = v14;
  v15 = (void *)(v92[0] - 12);
  if ( (int *)(v92[0] - 12) != &dword_FAFC38 )
  {
    v68 = (unsigned int *)(v92[0] - 4);
    __dmb(0xFu);
    do
      v69 = __ldrex(v68);
    while ( __strex(v69 - 1, v68) );
    __dmb(0xFu);
    if ( v69 <= 0 )
      operator delete(v15);
  }
  std::__shared_ptr<Label,(__gnu_cxx::_Lock_policy)2>::operator=<Label,std::default_delete<Label>>(
    (unsigned int *)(a1 + 148),
    v91);
  if ( v91[0] )
    (*(void (__fastcall **)(unsigned int))(*(_DWORD *)v91[0] + 4))(v91[0]);
  v16 = operator new(0x90u);
  Label::Label(v16, a2, a4 + 4, &Color::WHITE, 0, 0, 0, 1);
  v92[0] = v16;
  std::__shared_ptr<Label,(__gnu_cxx::_Lock_policy)2>::operator=<Label,std::default_delete<Label>>(
    (unsigned int *)(a1 + 156),
    v92);
  if ( v92[0] )
    (*(void (__fastcall **)(unsigned int))(*(_DWORD *)v92[0] + 4))(v92[0]);
  v17 = operator new(0x90u);
  Label::Label(v17, a2, a4 + 8, &Color::YELLOW, 0, 0, 0, 1);
  v92[0] = v17;
  std::__shared_ptr<Label,(__gnu_cxx::_Lock_policy)2>::operator=<Label,std::default_delete<Label>>(
    (unsigned int *)(a1 + 164),
    v92);
  if ( v92[0] )
    (*(void (__fastcall **)(unsigned int))(*(_DWORD *)v92[0] + 4))(v92[0]);
  v18 = (Touch::TButton *)operator new(0xB0u);
  sub_3AC20C(v92, "skins.buy.buyButton", v91);
  if ( v18 )
    Touch::TButton::TButton(v18, 1, v92, (MinecraftClient *)a2, 0, 0x7FFFFFFF);
  v19 = (void *)(v92[0] - 12);
  if ( (int *)(v92[0] - 12) != &dword_FAFC38 )
  {
    v72 = (unsigned int *)(v92[0] - 4);
    __dmb(0xFu);
    do
      v73 = __ldrex(v72);
    while ( __strex(v73 - 1, v72) );
    __dmb(0xFu);
    if ( v73 <= 0 )
      operator delete(v19);
  }
  v20 = (_DWORD *)operator new(0x14u);
  if ( v20 )
  {
    v20[1] = 1;
    v20[2] = 1;
    v20[3] = v18;
    *v20 = &off_4316D0;
  }
  v21 = *(unsigned int **)(a1 + 184);
  *(_DWORD *)(a1 + 180) = v18;
  *(_DWORD *)(a1 + 184) = v20;
  if ( v21 )
  {
    v22 = v21 + 1;
    __dmb(0xFu);
    do
      v23 = __ldrex(v22);
    while ( __strex(v23 - 1, v22) );
    __dmb(0xFu);
    if ( v23 == 1 )
    {
      v83 = v21;
      (*(void (__fastcall **)(unsigned int *))(*v21 + 8))(v21);
      v57 = v83;
      __dmb(0xFu);
      v58 = v57 + 2;
      do
        v59 = __ldrex(v58);
      while ( __strex(v59 - 1, v58) );
      __dmb(0xFu);
      if ( v59 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v83 + 12))(v83);
    }
  }
  v24 = (Touch::TButton *)operator new(0xB0u);
  sub_3AC20C(v92, "skins.buy.cancelButton", v91);
  if ( v24 )
    Touch::TButton::TButton(v24, 2, v92, (MinecraftClient *)a2, 0, 0x7FFFFFFF);
  v25 = (void *)(v92[0] - 12);
  if ( (int *)(v92[0] - 12) != &dword_FAFC38 )
  {
    v70 = (unsigned int *)(v92[0] - 4);
    __dmb(0xFu);
    do
      v71 = __ldrex(v70);
    while ( __strex(v71 - 1, v70) );
    __dmb(0xFu);
    if ( v71 <= 0 )
      operator delete(v25);
  }
  v26 = (_DWORD *)operator new(0x14u);
  if ( v26 )
  {
    v26[1] = 1;
    v26[2] = 1;
    v26[3] = v24;
    *v26 = &off_4316D0;
  }
  v27 = *(unsigned int **)(a1 + 192);
  *(_DWORD *)(a1 + 188) = v24;
  *(_DWORD *)(a1 + 192) = v26;
  if ( v27 )
  {
    v28 = v27 + 1;
    __dmb(0xFu);
    do
      v29 = __ldrex(v28);
    while ( __strex(v29 - 1, v28) );
    __dmb(0xFu);
    if ( v29 == 1 )
    {
      v84 = v27;
      (*(void (__fastcall **)(unsigned int *))(*v27 + 8))(v27);
      v60 = v84;
      __dmb(0xFu);
      v61 = v60 + 2;
      do
        v62 = __ldrex(v61);
      while ( __strex(v62 - 1, v61) );
      __dmb(0xFu);
      if ( v62 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v84 + 12))(v84);
    }
  }
  v30 = (Touch::TButton *)operator new(0xB0u);
  sub_3AC20C(v92, "skins.buy.closeButton", v91);
  if ( v30 )
    Touch::TButton::TButton(v30, 3, v92, (MinecraftClient *)a2, 0, 0x7FFFFFFF);
  v31 = (void *)(v92[0] - 12);
  if ( (int *)(v92[0] - 12) != &dword_FAFC38 )
  {
    v80 = (unsigned int *)(v92[0] - 4);
    __dmb(0xFu);
    do
      v81 = __ldrex(v80);
    while ( __strex(v81 - 1, v80) );
    __dmb(0xFu);
    if ( v81 <= 0 )
      operator delete(v31);
  }
  v32 = (_DWORD *)operator new(0x14u);
  if ( v32 )
  {
    v32[1] = 1;
    v32[2] = 1;
    v32[3] = v30;
    *v32 = &off_4316D0;
  }
  v33 = *(unsigned int **)(a1 + 200);
  *(_DWORD *)(a1 + 196) = v30;
  *(_DWORD *)(a1 + 200) = v32;
  if ( v33 )
  {
    v34 = v33 + 1;
    __dmb(0xFu);
    do
      v35 = __ldrex(v34);
    while ( __strex(v35 - 1, v34) );
    __dmb(0xFu);
    if ( v35 == 1 )
    {
      v85 = v33;
      (*(void (__fastcall **)(unsigned int *))(*v33 + 8))(v33);
      v63 = v85;
      __dmb(0xFu);
      v64 = v63 + 2;
      do
        v65 = __ldrex(v64);
      while ( __strex(v65 - 1, v64) );
      __dmb(0xFu);
      if ( v65 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v85 + 12))(v85);
    }
  }
  v36 = (ProgressBar *)operator new(0x98u);
  v37 = v36;
  if ( v36 )
    ProgressBar::ProgressBar(v36, (MinecraftClient *)a2, (const Color *)&Color::WHITE);
  v38 = (_DWORD *)operator new(0x14u);
  if ( v38 )
  {
    v38[1] = 1;
    v38[2] = 1;
    v38[3] = v37;
    *v38 = &off_4316F0;
  }
  v39 = *(unsigned int **)(a1 + 176);
  *(_DWORD *)(a1 + 172) = v37;
  *(_DWORD *)(a1 + 176) = v38;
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
      v82 = v39;
      (*(void (__fastcall **)(unsigned int *))(*v39 + 8))(v39);
      v54 = v82;
      __dmb(0xFu);
      v55 = v54 + 2;
      do
        v56 = __ldrex(v55);
      while ( __strex(v56 - 1, v55) );
      __dmb(0xFu);
      if ( v56 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v82 + 12))(v82);
    }
  }
  if ( *(_DWORD *)(*(_DWORD *)(a4 + 8) - 12) )
  {
    BuySkinPackDialogue::addControlsForPurchase((BuySkinPackDialogue *)a1);
    sub_3AC20C(&v89, "SkinPackBuyIntent", v88);
    v42 = *(_DWORD *)(a1 + 220);
    sub_3AC20C(v92, "packId", v91);
    Json::Value::Value(v93, v42);
    sub_3AC20C(v94, "clickedSkinId", v91);
    Json::Value::Value(v95, a5 + 4);
    v43 = *(_DWORD *)(a1 + 220) + 8;
    sub_3AC20C(v96, "price", v91);
    v44 = v43;
    v45 = (Json::Value *)v101;
    Json::Value::Value(v97, v44);
    sub_3AC20C(v98, "skinStoreId", v91);
    Json::Value::Value(v99, v87);
    GameStore::getStoreId((GameStore *)&v90, a2[89]);
    sub_3AC20C(v100, "storeId", v91);
    Json::Value::Value(v101, &v90);
    v91[0] = (unsigned int)v92;
    v91[1] = 5;
    SnoopClient::postSnoopEvent(&v89, v92, 5);
    do
    {
      Json::Value::~Value(v45);
      v46 = *((_DWORD *)v45 - 2);
      v47 = (void *)(v46 - 12);
      if ( (int *)(v46 - 12) != &dword_FAFC38 )
      {
        v66 = (unsigned int *)(v46 - 4);
        __dmb(0xFu);
        do
          v67 = __ldrex(v66);
        while ( __strex(v67 - 1, v66) );
        __dmb(0xFu);
        if ( v67 <= 0 )
          operator delete(v47);
      }
      v45 = (Json::Value *)((char *)v45 - 24);
    }
    while ( v45 != (Json::Value *)&v89 );
    v48 = (void *)(v90 - 12);
    if ( (int *)(v90 - 12) != &dword_FAFC38 )
    {
      v74 = (unsigned int *)(v90 - 4);
      __dmb(0xFu);
      do
        v75 = __ldrex(v74);
      while ( __strex(v75 - 1, v74) );
      __dmb(0xFu);
      if ( v75 <= 0 )
        operator delete(v48);
    }
    v49 = (void *)(v89 - 12);
    if ( (int *)(v89 - 12) != &dword_FAFC38 )
    {
      v78 = (unsigned int *)(v89 - 4);
      __dmb(0xFu);
      do
        v79 = __ldrex(v78);
      while ( __strex(v79 - 1, v78) );
      __dmb(0xFu);
      if ( v79 <= 0 )
        operator delete(v49);
    }
  }
  else
  {
    sub_3AC20C(v92, "skins.buy.noConnection", &v90);
    BuySkinPackDialogue::addControlsForFailed((void **)a1, (int)v92);
    v51 = (void *)(v92[0] - 12);
    if ( (int *)(v92[0] - 12) != &dword_FAFC38 )
    {
      v52 = (unsigned int *)(v92[0] - 4);
      __dmb(0xFu);
      do
        v53 = __ldrex(v52);
      while ( __strex(v53 - 1, v52) );
      __dmb(0xFu);
      if ( v53 <= 0 )
        operator delete(v51);
    }
  }
  return a1;
}


// ===== DATA _ZTV19BuySkinPackDialogue @ 0x433340 =====
// hex: 0000000000000000d1fc1c00b5ff1c00fdd820000d75210041712100c9511c00
// ===== DATA _ZTV19BuySkinPackDialogue_ptr @ 0x4821c4 =====
// hex: 4033430008304300c8d142005819430005d9f9004cd8f900d4caf900d8caf900
