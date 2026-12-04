// ===== _ZN19GuiElementContainer4tickEP15MinecraftClient @ 0x20d8fc =====
int __fastcall GuiElementContainer::tick(int this, MinecraftClient *a2)
{
  int v2; // r7
  int v3; // r4
  int v5; // r4
  bool v6; // zf

  v2 = this;
  v3 = *(_DWORD *)(this + 108);
  if ( v3 != *(_DWORD *)(this + 112) )
  {
    v5 = v3 + 8;
    do
    {
      this = (*(int (__fastcall **)(_DWORD, MinecraftClient *))(**(_DWORD **)(v5 - 8) + 8))(*(_DWORD *)(v5 - 8), a2);
      v6 = v5 == *(_DWORD *)(v2 + 112);
      v5 += 8;
    }
    while ( !v6 );
  }
  return this;
}


// ===== _ZN19GuiElementContainer8clearAllEv @ 0x215990 =====
int __fastcall GuiElementContainer::clearAll(int this)
{
  int v1; // r9
  int v2; // r6
  int v3; // r7
  int v4; // r4
  unsigned int *v5; // r5
  unsigned int *v6; // r3
  unsigned int v7; // r2
  unsigned int *v8; // r3
  unsigned int v9; // r2

  v1 = this;
  v2 = *(_DWORD *)(this + 108);
  v3 = *(_DWORD *)(this + 112);
  if ( v2 != v3 )
  {
    v4 = *(_DWORD *)(this + 108);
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
          {
            v7 = __ldrex(v6);
            this = v7 - 1;
          }
          while ( __strex(v7 - 1, v6) );
          __dmb(0xFu);
          if ( v7 == 1 )
          {
            (*(void (__fastcall **)(unsigned int *))(*v5 + 8))(v5);
            v8 = v5 + 2;
            __dmb(0xFu);
            do
            {
              v9 = __ldrex(v8);
              this = v9 - 1;
            }
            while ( __strex(v9 - 1, v8) );
            __dmb(0xFu);
            if ( v9 == 1 )
              break;
          }
        }
        v4 += 8;
        if ( v3 == v4 )
          goto LABEL_13;
      }
      v4 += 8;
      this = (*(int (__fastcall **)(unsigned int *))(*v5 + 12))(v5);
    }
    while ( v3 != v4 );
  }
LABEL_13:
  *(_DWORD *)(v1 + 112) = v2;
  return this;
}


// ===== _ZN19GuiElementContainerD2Ev @ 0x2165b0 =====
// Alternative name is '_ZN19GuiElementContainerD1Ev'
void __fastcall GuiElementContainer::~GuiElementContainer(GuiElementContainer *this)
{
  unsigned int **v2; // r6
  unsigned int **v3; // r8
  unsigned int **v4; // r4
  unsigned int *v5; // r5
  unsigned int *v6; // r3
  unsigned int v7; // r2
  unsigned int *v8; // r3
  unsigned int v9; // r2
  unsigned int **v10; // r8
  unsigned int **v11; // r0
  unsigned int **v12; // r4
  unsigned int *v13; // r5
  unsigned int *v14; // r3
  unsigned int v15; // r2
  unsigned int *v16; // r3
  unsigned int v17; // r2

  v2 = (unsigned int **)*((_DWORD *)this + 27);
  v3 = (unsigned int **)*((_DWORD *)this + 28);
  *(_DWORD *)this = &off_434FE8;
  if ( v2 == v3 )
  {
    *((_DWORD *)this + 28) = v2;
    v11 = v2;
  }
  else
  {
    v4 = v2;
    do
    {
      while ( 1 )
      {
        v5 = v4[1];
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
        v4 += 2;
        if ( v3 == v4 )
          goto LABEL_12;
      }
      v4 += 2;
      (*(void (__fastcall **)(unsigned int *))(*v5 + 12))(v5);
    }
    while ( v3 != v4 );
LABEL_12:
    v10 = (unsigned int **)*((_DWORD *)this + 27);
    *((_DWORD *)this + 28) = v2;
    if ( v2 == v10 )
    {
      v11 = v2;
    }
    else
    {
      v12 = v10;
      do
      {
        while ( 1 )
        {
          v13 = v12[1];
          v14 = v13 + 1;
          if ( v13 )
          {
            __dmb(0xFu);
            do
              v15 = __ldrex(v14);
            while ( __strex(v15 - 1, v14) );
            __dmb(0xFu);
            if ( v15 == 1 )
            {
              (*(void (__fastcall **)(unsigned int *))(*v13 + 8))(v13);
              v16 = v13 + 2;
              __dmb(0xFu);
              do
                v17 = __ldrex(v16);
              while ( __strex(v17 - 1, v16) );
              __dmb(0xFu);
              if ( v17 == 1 )
                break;
            }
          }
          v12 += 2;
          if ( v2 == v12 )
            goto LABEL_24;
        }
        v12 += 2;
        (*(void (__fastcall **)(unsigned int *))(*v13 + 12))(v13);
      }
      while ( v2 != v12 );
LABEL_24:
      v11 = (unsigned int **)*((_DWORD *)this + 27);
    }
  }
  if ( v11 )
    operator delete(v11);
  GuiElement::~GuiElement(this);
}


// ===== _ZN19GuiElementContainerD0Ev @ 0x2166d0 =====
void __fastcall GuiElementContainer::~GuiElementContainer(GuiElementContainer *this)
{
  GuiElementContainer::~GuiElementContainer(this);
  operator delete(this);
}


// ===== _ZN19GuiElementContainer14setTextboxTextERKSs @ 0x2169b0 =====
int __fastcall GuiElementContainer::setTextboxText(int result, int a2)
{
  int *v3; // r8
  int *v4; // r4
  unsigned int v5; // r1
  unsigned int v6; // r3
  int v7; // r0
  unsigned int *v8; // r6
  unsigned int *v9; // r5
  unsigned int *v10; // r3
  unsigned int v11; // r2

  v3 = *(int **)(result + 112);
  if ( *(int **)(result + 108) != v3 )
  {
    v4 = *(int **)(result + 108);
    do
    {
      while ( 1 )
      {
        v7 = *v4;
        v8 = (unsigned int *)v4[1];
        v9 = v8 + 1;
        if ( v8 )
          break;
        v4 += 2;
        result = (*(int (__fastcall **)(int, int))(*(_DWORD *)v7 + 60))(v7, a2);
        if ( v3 == v4 )
          return result;
      }
      __dmb(0xFu);
      do
        v5 = __ldrex(v9);
      while ( __strex(v5 + 1, v9) );
      __dmb(0xFu);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v7 + 60))(v7, a2);
      __dmb(0xFu);
      do
      {
        v6 = __ldrex(v9);
        result = v6 - 1;
      }
      while ( __strex(v6 - 1, v9) );
      __dmb(0xFu);
      if ( v6 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v8 + 8))(v8);
        v10 = v8 + 2;
        __dmb(0xFu);
        do
        {
          v11 = __ldrex(v10);
          result = v11 - 1;
        }
        while ( __strex(v11 - 1, v10) );
        __dmb(0xFu);
        if ( v11 == 1 )
          result = (*(int (__fastcall **)(unsigned int *))(*v8 + 12))(v8);
      }
      v4 += 2;
    }
    while ( v3 != v4 );
  }
  return result;
}


// ===== _ZN19GuiElementContainer10keyPressedEP15MinecraftClienti @ 0x216fd4 =====
int __fastcall GuiElementContainer::keyPressed(int this, MinecraftClient *a2, int a3)
{
  int *v5; // r8
  int *v6; // r4
  unsigned int v7; // r1
  unsigned int v8; // r3
  int v9; // r0
  unsigned int *v10; // r6
  unsigned int *v11; // r5
  unsigned int *v12; // r3
  unsigned int v13; // r2

  v5 = *(int **)(this + 112);
  if ( *(int **)(this + 108) != v5 )
  {
    v6 = *(int **)(this + 108);
    do
    {
      while ( 1 )
      {
        v9 = *v6;
        v10 = (unsigned int *)v6[1];
        v11 = v10 + 1;
        if ( v10 )
          break;
        v6 += 2;
        this = (*(int (__fastcall **)(int, MinecraftClient *, int))(*(_DWORD *)v9 + 40))(v9, a2, a3);
        if ( v5 == v6 )
          return this;
      }
      __dmb(0xFu);
      do
        v7 = __ldrex(v11);
      while ( __strex(v7 + 1, v11) );
      __dmb(0xFu);
      (*(void (__fastcall **)(int, MinecraftClient *, int))(*(_DWORD *)v9 + 40))(v9, a2, a3);
      __dmb(0xFu);
      do
      {
        v8 = __ldrex(v11);
        this = v8 - 1;
      }
      while ( __strex(v8 - 1, v11) );
      __dmb(0xFu);
      if ( v8 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v10 + 8))(v10);
        v12 = v10 + 2;
        __dmb(0xFu);
        do
        {
          v13 = __ldrex(v12);
          this = v13 - 1;
        }
        while ( __strex(v13 - 1, v12) );
        __dmb(0xFu);
        if ( v13 == 1 )
          this = (*(int (__fastcall **)(unsigned int *))(*v10 + 12))(v10);
      }
      v6 += 2;
    }
    while ( v5 != v6 );
  }
  return this;
}


// ===== _ZN19GuiElementContainer15keyboardNewCharEP15MinecraftClientRKSsb @ 0x217084 =====
int __fastcall GuiElementContainer::keyboardNewChar(int result, int a2, int a3, int a4)
{
  int *v5; // r8
  int *v8; // r4
  unsigned int v9; // r2
  unsigned int v10; // r3
  int v11; // r0
  unsigned int *v12; // r6
  unsigned int *v13; // r5
  unsigned int *v14; // r3
  unsigned int v15; // r2

  v5 = *(int **)(result + 112);
  if ( *(int **)(result + 108) != v5 )
  {
    v8 = *(int **)(result + 108);
    do
    {
      while ( 1 )
      {
        v11 = *v8;
        v12 = (unsigned int *)v8[1];
        v13 = v12 + 1;
        if ( v12 )
          break;
        v8 += 2;
        result = (*(int (__fastcall **)(int, int, int, int))(*(_DWORD *)v11 + 44))(v11, a2, a3, a4);
        if ( v5 == v8 )
          return result;
      }
      __dmb(0xFu);
      do
        v9 = __ldrex(v13);
      while ( __strex(v9 + 1, v13) );
      __dmb(0xFu);
      (*(void (__fastcall **)(int, int, int, int))(*(_DWORD *)v11 + 44))(v11, a2, a3, a4);
      __dmb(0xFu);
      do
      {
        v10 = __ldrex(v13);
        result = v10 - 1;
      }
      while ( __strex(v10 - 1, v13) );
      __dmb(0xFu);
      if ( v10 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v12 + 8))(v12);
        v14 = v12 + 2;
        __dmb(0xFu);
        do
        {
          v15 = __ldrex(v14);
          result = v15 - 1;
        }
        while ( __strex(v15 - 1, v14) );
        __dmb(0xFu);
        if ( v15 == 1 )
          result = (*(int (__fastcall **)(unsigned int *))(*v12 + 12))(v12);
      }
      v8 += 2;
    }
    while ( v5 != v8 );
  }
  return result;
}


// ===== _ZN19GuiElementContainer9topRenderEP15MinecraftClientii @ 0x217140 =====
int __fastcall GuiElementContainer::topRender(int this, MinecraftClient *a2, int a3, int a4)
{
  int *v5; // r8
  int *v8; // r4
  unsigned int v9; // r2
  unsigned int v10; // r3
  int v11; // r0
  unsigned int *v12; // r6
  unsigned int *v13; // r5
  unsigned int *v14; // r3
  unsigned int v15; // r2

  v5 = *(int **)(this + 112);
  if ( *(int **)(this + 108) != v5 )
  {
    v8 = *(int **)(this + 108);
    do
    {
      while ( 1 )
      {
        v11 = *v8;
        v12 = (unsigned int *)v8[1];
        v13 = v12 + 1;
        if ( v12 )
          break;
        v8 += 2;
        this = (*(int (__fastcall **)(int, MinecraftClient *, int, int))(*(_DWORD *)v11 + 16))(v11, a2, a3, a4);
        if ( v5 == v8 )
          return this;
      }
      __dmb(0xFu);
      do
        v9 = __ldrex(v13);
      while ( __strex(v9 + 1, v13) );
      __dmb(0xFu);
      (*(void (__fastcall **)(int, MinecraftClient *, int, int))(*(_DWORD *)v11 + 16))(v11, a2, a3, a4);
      __dmb(0xFu);
      do
      {
        v10 = __ldrex(v13);
        this = v10 - 1;
      }
      while ( __strex(v10 - 1, v13) );
      __dmb(0xFu);
      if ( v10 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v12 + 8))(v12);
        v14 = v12 + 2;
        __dmb(0xFu);
        do
        {
          v15 = __ldrex(v14);
          this = v15 - 1;
        }
        while ( __strex(v15 - 1, v14) );
        __dmb(0xFu);
        if ( v15 == 1 )
          this = (*(int (__fastcall **)(unsigned int *))(*v12 + 12))(v12);
      }
      v8 += 2;
    }
    while ( v5 != v8 );
  }
  return this;
}


// ===== _ZN19GuiElementContainer12mouseClickedEP15MinecraftClientiii @ 0x2171fc =====
int __fastcall GuiElementContainer::mouseClicked(int this, MinecraftClient *a2, int a3, int a4, int a5)
{
  int *v6; // r8
  int *v9; // r4
  unsigned int v10; // r2
  unsigned int v11; // r3
  int v12; // r0
  unsigned int *v13; // r6
  unsigned int *v14; // r5
  unsigned int *v15; // r3
  unsigned int v16; // r2

  v6 = *(int **)(this + 112);
  if ( *(int **)(this + 108) != v6 )
  {
    v9 = *(int **)(this + 108);
    do
    {
      while ( 1 )
      {
        v12 = *v9;
        v13 = (unsigned int *)v9[1];
        v14 = v13 + 1;
        if ( v13 )
          break;
        v9 += 2;
        this = (*(int (__fastcall **)(int, MinecraftClient *, int, int, int))(*(_DWORD *)v12 + 24))(v12, a2, a3, a4, a5);
        if ( v6 == v9 )
          return this;
      }
      __dmb(0xFu);
      do
        v10 = __ldrex(v14);
      while ( __strex(v10 + 1, v14) );
      __dmb(0xFu);
      (*(void (__fastcall **)(int, MinecraftClient *, int, int, int))(*(_DWORD *)v12 + 24))(v12, a2, a3, a4, a5);
      __dmb(0xFu);
      do
      {
        v11 = __ldrex(v14);
        this = __strex(v11 - 1, v14);
      }
      while ( this );
      __dmb(0xFu);
      if ( v11 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v13 + 8))(v13);
        v15 = v13 + 2;
        __dmb(0xFu);
        do
        {
          v16 = __ldrex(v15);
          this = __strex(v16 - 1, v15);
        }
        while ( this );
        __dmb(0xFu);
        if ( v16 == 1 )
          this = (*(int (__fastcall **)(unsigned int *))(*v13 + 12))(v13);
      }
      v9 += 2;
    }
    while ( v6 != v9 );
  }
  return this;
}


// ===== _ZN19GuiElementContainer20focusedMouseReleasedEP15MinecraftClientiii @ 0x2172c0 =====
int __fastcall GuiElementContainer::focusedMouseReleased(int this, MinecraftClient *a2, int a3, int a4, int a5)
{
  int *v6; // r8
  int *v9; // r4
  unsigned int v10; // r2
  unsigned int v11; // r3
  int v12; // r0
  unsigned int *v13; // r6
  unsigned int *v14; // r5
  unsigned int *v15; // r3
  unsigned int v16; // r2

  v6 = *(int **)(this + 112);
  if ( *(int **)(this + 108) != v6 )
  {
    v9 = *(int **)(this + 108);
    do
    {
      while ( 1 )
      {
        v12 = *v9;
        v13 = (unsigned int *)v9[1];
        v14 = v13 + 1;
        if ( v13 )
          break;
        v9 += 2;
        this = (*(int (__fastcall **)(int, MinecraftClient *, int, int, int))(*(_DWORD *)v12 + 36))(v12, a2, a3, a4, a5);
        if ( v6 == v9 )
          return this;
      }
      __dmb(0xFu);
      do
        v10 = __ldrex(v14);
      while ( __strex(v10 + 1, v14) );
      __dmb(0xFu);
      (*(void (__fastcall **)(int, MinecraftClient *, int, int, int))(*(_DWORD *)v12 + 36))(v12, a2, a3, a4, a5);
      __dmb(0xFu);
      do
      {
        v11 = __ldrex(v14);
        this = __strex(v11 - 1, v14);
      }
      while ( this );
      __dmb(0xFu);
      if ( v11 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v13 + 8))(v13);
        v15 = v13 + 2;
        __dmb(0xFu);
        do
        {
          v16 = __ldrex(v15);
          this = __strex(v16 - 1, v15);
        }
        while ( this );
        __dmb(0xFu);
        if ( v16 == 1 )
          this = (*(int (__fastcall **)(unsigned int *))(*v13 + 12))(v13);
      }
      v9 += 2;
    }
    while ( v6 != v9 );
  }
  return this;
}


// ===== _ZN19GuiElementContainer13mouseReleasedEP15MinecraftClientiii @ 0x217384 =====
int __fastcall GuiElementContainer::mouseReleased(int this, MinecraftClient *a2, int a3, int a4, int a5)
{
  int *v6; // r8
  int *v9; // r4
  unsigned int v10; // r2
  unsigned int v11; // r3
  int v12; // r0
  unsigned int *v13; // r6
  unsigned int *v14; // r5
  unsigned int *v15; // r3
  unsigned int v16; // r2

  v6 = *(int **)(this + 112);
  if ( *(int **)(this + 108) != v6 )
  {
    v9 = *(int **)(this + 108);
    do
    {
      while ( 1 )
      {
        v12 = *v9;
        v13 = (unsigned int *)v9[1];
        v14 = v13 + 1;
        if ( v13 )
          break;
        v9 += 2;
        this = (*(int (__fastcall **)(int, MinecraftClient *, int, int, int))(*(_DWORD *)v12 + 28))(v12, a2, a3, a4, a5);
        if ( v6 == v9 )
          return this;
      }
      __dmb(0xFu);
      do
        v10 = __ldrex(v14);
      while ( __strex(v10 + 1, v14) );
      __dmb(0xFu);
      (*(void (__fastcall **)(int, MinecraftClient *, int, int, int))(*(_DWORD *)v12 + 28))(v12, a2, a3, a4, a5);
      __dmb(0xFu);
      do
      {
        v11 = __ldrex(v14);
        this = __strex(v11 - 1, v14);
      }
      while ( this );
      __dmb(0xFu);
      if ( v11 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v13 + 8))(v13);
        v15 = v13 + 2;
        __dmb(0xFu);
        do
        {
          v16 = __ldrex(v15);
          this = __strex(v16 - 1, v15);
        }
        while ( this );
        __dmb(0xFu);
        if ( v16 == 1 )
          this = (*(int (__fastcall **)(unsigned int *))(*v13 + 12))(v13);
      }
      v9 += 2;
    }
    while ( v6 != v9 );
  }
  return this;
}


// ===== _ZN19GuiElementContainer19focusedMouseClickedEP15MinecraftClientiii @ 0x217448 =====
int __fastcall GuiElementContainer::focusedMouseClicked(int this, MinecraftClient *a2, int a3, int a4, int a5)
{
  int *v6; // r8
  int *v9; // r4
  unsigned int v10; // r2
  unsigned int v11; // r3
  int v12; // r0
  unsigned int *v13; // r6
  unsigned int *v14; // r5
  unsigned int *v15; // r3
  unsigned int v16; // r2

  v6 = *(int **)(this + 112);
  if ( *(int **)(this + 108) != v6 )
  {
    v9 = *(int **)(this + 108);
    do
    {
      while ( 1 )
      {
        v12 = *v9;
        v13 = (unsigned int *)v9[1];
        v14 = v13 + 1;
        if ( v13 )
          break;
        v9 += 2;
        this = (*(int (__fastcall **)(int, MinecraftClient *, int, int, int))(*(_DWORD *)v12 + 32))(v12, a2, a3, a4, a5);
        if ( v6 == v9 )
          return this;
      }
      __dmb(0xFu);
      do
        v10 = __ldrex(v14);
      while ( __strex(v10 + 1, v14) );
      __dmb(0xFu);
      (*(void (__fastcall **)(int, MinecraftClient *, int, int, int))(*(_DWORD *)v12 + 32))(v12, a2, a3, a4, a5);
      __dmb(0xFu);
      do
      {
        v11 = __ldrex(v14);
        this = __strex(v11 - 1, v14);
      }
      while ( this );
      __dmb(0xFu);
      if ( v11 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v13 + 8))(v13);
        v15 = v13 + 2;
        __dmb(0xFu);
        do
        {
          v16 = __ldrex(v15);
          this = __strex(v16 - 1, v15);
        }
        while ( this );
        __dmb(0xFu);
        if ( v16 == 1 )
          this = (*(int (__fastcall **)(unsigned int *))(*v13 + 12))(v13);
      }
      v9 += 2;
    }
    while ( v6 != v9 );
  }
  return this;
}


// ===== _ZN19GuiElementContainer6renderEP15MinecraftClientii @ 0x21750c =====
NinePatchLayer *__fastcall GuiElementContainer::render(int **this, MinecraftClient *a2, int a3, int a4)
{
  NinePatchLayer *result; // r0
  int *v9; // r8
  int *v10; // r4
  unsigned int v11; // r2
  unsigned int v12; // r3
  int v13; // r0
  unsigned int *v14; // r6
  unsigned int *v15; // r5
  unsigned int *v16; // r3
  unsigned int v17; // r2

  result = GuiElement::render((GuiElement *)this, a2, a3, a4);
  v9 = *(this + 28);
  if ( *(this + 27) != v9 )
  {
    v10 = *(this + 27);
    do
    {
      while ( 1 )
      {
        v13 = *v10;
        v14 = (unsigned int *)v10[1];
        v15 = v14 + 1;
        if ( v14 )
          break;
        v10 += 2;
        result = (NinePatchLayer *)(*(int (__fastcall **)(int, MinecraftClient *, int, int))(*(_DWORD *)v13 + 12))(
                                     v13,
                                     a2,
                                     a3,
                                     a4);
        if ( v9 == v10 )
          return result;
      }
      __dmb(0xFu);
      do
        v11 = __ldrex(v15);
      while ( __strex(v11 + 1, v15) );
      __dmb(0xFu);
      (*(void (__fastcall **)(int, MinecraftClient *, int, int))(*(_DWORD *)v13 + 12))(v13, a2, a3, a4);
      __dmb(0xFu);
      do
      {
        v12 = __ldrex(v15);
        result = (NinePatchLayer *)(v12 - 1);
      }
      while ( __strex(v12 - 1, v15) );
      __dmb(0xFu);
      if ( v12 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v14 + 8))(v14);
        v16 = v14 + 2;
        __dmb(0xFu);
        do
        {
          v17 = __ldrex(v16);
          result = (NinePatchLayer *)(v17 - 1);
        }
        while ( __strex(v17 - 1, v16) );
        __dmb(0xFu);
        if ( v17 == 1 )
          result = (NinePatchLayer *)(*(int (__fastcall **)(unsigned int *))(*v14 + 12))(v14);
      }
      v10 += 2;
    }
    while ( v9 != v10 );
  }
  return result;
}


// ===== _ZN19GuiElementContainer11backPressedEP15MinecraftClientb @ 0x21763c =====
int __fastcall GuiElementContainer::backPressed(GuiElementContainer *this, MinecraftClient *a2, int a3)
{
  int *v5; // r8
  int *v6; // r5
  int v7; // r6
  int v8; // r0
  unsigned int *v9; // r4
  unsigned int *v10; // r3
  unsigned int v11; // r1
  int v12; // r0
  unsigned int *v13; // r3
  unsigned int v14; // r2
  unsigned int *v15; // r3
  unsigned int v16; // r2

  v5 = (int *)*((_DWORD *)this + 28);
  if ( *((int **)this + 27) == v5 )
    return 0;
  v6 = (int *)*((_DWORD *)this + 27);
  v7 = 0;
  do
  {
    while ( 1 )
    {
      v8 = *v6;
      v9 = (unsigned int *)v6[1];
      v10 = v9 + 1;
      if ( v9 )
      {
        __dmb(0xFu);
        do
          v11 = __ldrex(v10);
        while ( __strex(v11 + 1, v10) );
        __dmb(0xFu);
      }
      v12 = (*(int (__fastcall **)(int, MinecraftClient *, int))(*(_DWORD *)v8 + 48))(v8, a2, a3);
      v13 = v9 + 1;
      if ( v12 )
        v7 = 1;
      if ( v9 )
      {
        __dmb(0xFu);
        do
          v14 = __ldrex(v13);
        while ( __strex(v14 - 1, v13) );
        __dmb(0xFu);
        if ( v14 == 1 )
        {
          (*(void (__fastcall **)(unsigned int *))(*v9 + 8))(v9);
          v15 = v9 + 2;
          __dmb(0xFu);
          do
            v16 = __ldrex(v15);
          while ( __strex(v16 - 1, v15) );
          __dmb(0xFu);
          if ( v16 == 1 )
            break;
        }
      }
      v6 += 2;
      if ( v5 == v6 )
        return v7;
    }
    v6 += 2;
    (*(void (__fastcall **)(unsigned int *))(*v9 + 12))(v9);
  }
  while ( v5 != v6 );
  return v7;
}


// ===== _ZN19GuiElementContainer14setupPositionsEv @ 0x2176f0 =====
_DWORD *__fastcall GuiElementContainer::setupPositions(_DWORD *this)
{
  _DWORD *v1; // r8
  _DWORD **v2; // r5
  int v3; // r2
  int v4; // r3
  int v5; // r6
  int v6; // r7
  _DWORD **v7; // r9
  unsigned int v8; // r3
  int (__fastcall *v9)(_DWORD *); // r2
  int v10; // r3
  unsigned int v11; // r3
  _DWORD *v12; // lr
  unsigned int *v13; // r11
  unsigned int *v14; // r10
  _DWORD *v15; // r0
  int (__fastcall *v16)(_DWORD *); // r2
  int v17; // r3
  unsigned int *v18; // r3
  unsigned int v19; // r2

  v1 = this;
  v2 = (_DWORD **)*(this + 28);
  v3 = *(this + 17);
  v4 = *(this + 18);
  v5 = v3 - *(this + 30);
  v6 = v4 - *(this + 31);
  if ( (_DWORD **)*(this + 27) != v2 )
  {
    v7 = (_DWORD **)*(this + 27);
    do
    {
      while ( 1 )
      {
        v12 = *v7;
        v13 = v7[1];
        v14 = v13 + 1;
        if ( v13 )
          break;
        v15 = *v7;
        v7 += 2;
        v16 = *(int (__fastcall **)(_DWORD *))(*v12 + 20);
        v17 = v12[18] + v6;
        v12[17] += v5;
        v12[18] = v17;
        this = (_DWORD *)v16(v15);
        if ( v2 == v7 )
          goto LABEL_11;
      }
      __dmb(0xFu);
      do
        v8 = __ldrex(v14);
      while ( __strex(v8 + 1, v14) );
      __dmb(0xFu);
      v9 = *(int (__fastcall **)(_DWORD *))(*v12 + 20);
      v10 = v12[18] + v6;
      v12[17] += v5;
      v12[18] = v10;
      this = (_DWORD *)v9(v12);
      __dmb(0xFu);
      do
        v11 = __ldrex(v14);
      while ( __strex(v11 - 1, v14) );
      __dmb(0xFu);
      if ( v11 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v13 + 8))(v13);
        v18 = v13 + 2;
        __dmb(0xFu);
        do
        {
          v19 = __ldrex(v18);
          this = (_DWORD *)(v19 - 1);
        }
        while ( __strex(v19 - 1, v18) );
        __dmb(0xFu);
        if ( v19 == 1 )
          this = (_DWORD *)(*(int (__fastcall **)(unsigned int *))(*v13 + 12))(v13);
      }
      v7 += 2;
    }
    while ( v2 != v7 );
LABEL_11:
    v3 = v1[17];
    v4 = v1[18];
  }
  v1[30] = v3;
  v1[31] = v4;
  return this;
}


// ===== _ZN19GuiElementContainer11removeChildESt10shared_ptrI10GuiElementE @ 0x2195c8 =====
int __fastcall GuiElementContainer::removeChild(int a1, int *a2)
{
  _DWORD *v3; // r3
  int result; // r0
  int v5; // r5
  int v6; // r2
  int v7; // r2
  int v8; // r4
  _DWORD *v9; // r4
  _DWORD *v10; // r5
  int v11; // r8
  int v12; // r10
  _DWORD *v13; // r11
  _DWORD *v14; // r9
  int v15; // r2
  int v16; // r6
  int v17; // r1
  unsigned int *v18; // r6
  unsigned int *v19; // r3
  unsigned int v20; // r1
  unsigned int *v21; // r3
  unsigned int v22; // r1
  int v23; // r3
  unsigned int *v24; // r4
  unsigned int *v25; // r3
  unsigned int v26; // r2
  unsigned int *v27; // r3
  unsigned int v28; // r2
  int v29; // r2
  int v30; // [sp+4h] [bp-8h]

  v3 = *(_DWORD **)(a1 + 108);
  result = *(_DWORD *)(a1 + 112);
  v5 = (result - (int)v3) >> 5;
  v6 = (result - (int)v3) >> 3;
  if ( v5 <= 0 )
  {
LABEL_16:
    switch ( v6 )
    {
      case 2:
        v29 = *a2;
        break;
      case 3:
        v29 = *a2;
        if ( *v3 == *a2 )
          goto LABEL_48;
        v3 += 2;
        break;
      case 1:
        v29 = *a2;
        goto LABEL_47;
      default:
        return result;
    }
    if ( *v3 == v29 )
      goto LABEL_48;
    v3 += 2;
LABEL_47:
    if ( *v3 != v29 )
      return result;
    goto LABEL_48;
  }
  v7 = *a2;
  if ( *v3 != *a2 )
  {
    if ( v7 == v3[2] )
    {
      v8 = (int)(v3 + 2);
    }
    else if ( v7 == v3[4] )
    {
      v8 = (int)(v3 + 4);
    }
    else if ( v7 == v3[6] )
    {
      v8 = (int)(v3 + 6);
    }
    else
    {
      do
      {
        --v5;
        v9 = v3;
        v3 += 8;
        if ( !v5 )
        {
          v6 = (result - (int)v3) >> 3;
          goto LABEL_16;
        }
        if ( v7 == v9[8] )
          goto LABEL_48;
        if ( v7 == v9[10] )
        {
          v8 = (int)(v9 + 10);
          goto LABEL_21;
        }
        if ( v7 == v9[12] )
        {
          v8 = (int)(v9 + 12);
          goto LABEL_21;
        }
      }
      while ( v7 != v3[6] );
      v8 = (int)(v9 + 14);
    }
    goto LABEL_21;
  }
LABEL_48:
  v8 = (int)v3;
LABEL_21:
  if ( result != v8 )
  {
    v10 = (_DWORD *)(v8 + 8);
    if ( result == v8 + 8 || (v11 = (result - (int)v10) >> 3, v11 <= 0) )
    {
      v23 = result;
    }
    else
    {
      v12 = -v8;
      v13 = (_DWORD *)(v8 + 12);
      v14 = (_DWORD *)(v8 + 4);
      v15 = 0;
      do
      {
        while ( 1 )
        {
          v16 = *(_DWORD *)(v8 + 8);
          v17 = (int)v13 + (_DWORD)v10 + v12;
          result = *(_DWORD *)(v17 - 8);
          *(_DWORD *)(v17 - 8) = v15;
          *(_DWORD *)(v8 + 8) = v15;
          *(v10 - 2) = v16;
          v18 = *(unsigned int **)((char *)v14 + v8 + v12);
          *(_DWORD *)((char *)v14 + v8 + v12) = result;
          v19 = v18 + 1;
          if ( v18 )
          {
            __dmb(0xFu);
            do
            {
              v20 = __ldrex(v19);
              result = v20 - 1;
            }
            while ( __strex(v20 - 1, v19) );
            __dmb(0xFu);
            if ( v20 == 1 )
            {
              v30 = v15;
              (*(void (__fastcall **)(unsigned int *))(*v18 + 8))(v18);
              v21 = v18 + 2;
              __dmb(0xFu);
              do
              {
                v22 = __ldrex(v21);
                result = v22 - 1;
              }
              while ( __strex(v22 - 1, v21) );
              __dmb(0xFu);
              v15 = v30;
              if ( v22 == 1 )
                break;
            }
          }
          --v11;
          v10 += 2;
          v8 += 8;
          if ( !v11 )
            goto LABEL_34;
        }
        v10 += 2;
        v8 += 8;
        result = (*(int (__fastcall **)(unsigned int *, int, int))(*v18 + 12))(v18, 1, v30);
        --v11;
        v15 = v30;
      }
      while ( v11 );
LABEL_34:
      v23 = *(_DWORD *)(a1 + 112);
    }
    v24 = *(unsigned int **)(v23 - 4);
    *(_DWORD *)(a1 + 112) = v23 - 8;
    if ( v24 )
    {
      v25 = v24 + 1;
      __dmb(0xFu);
      do
      {
        v26 = __ldrex(v25);
        result = v26 - 1;
      }
      while ( __strex(v26 - 1, v25) );
      __dmb(0xFu);
      if ( v26 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v24 + 8))(v24);
        v27 = v24 + 2;
        __dmb(0xFu);
        do
        {
          v28 = __ldrex(v27);
          result = __strex(v28 - 1, v27);
        }
        while ( result );
        __dmb(0xFu);
        if ( v28 == 1 )
          return (*(int (__fastcall **)(unsigned int *))(*v24 + 12))(v24);
      }
    }
  }
  return result;
}


// ===== _ZN19GuiElementContainerC2Ebbiiii @ 0x21c2f0 =====
// Alternative name is '_ZN19GuiElementContainerC1Ebbiiii'
void __fastcall GuiElementContainer::GuiElementContainer(
        GuiElementContainer *this,
        bool a2,
        bool a3,
        int a4,
        int a5,
        int a6,
        int a7)
{
  GuiElement::GuiElement(this, a2, a3, a4, a5, a6, a7);
  *((_DWORD *)this + 30) = a4;
  *((_DWORD *)this + 31) = a5;
  *(_DWORD *)this = &off_434FE8;
  *((_DWORD *)this + 27) = 0;
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 29) = 0;
}


// ===== _ZN19GuiElementContainer11getChildrenEv @ 0x21c330 =====
char *__fastcall GuiElementContainer::getChildren(GuiElementContainer *this)
{
  return (char *)this + 108;
}


// ===== _ZN19GuiElementContainer16suppressOtherGUIEv @ 0x23bb88 =====
int __fastcall GuiElementContainer::suppressOtherGUI(GuiElementContainer *this)
{
  int *v1; // r8
  int *v2; // r4
  unsigned int v3; // r1
  unsigned int v4; // r3
  int v5; // r0
  unsigned int *v6; // r6
  unsigned int *v7; // r5
  unsigned int *v8; // r3
  unsigned int v9; // r2

  v1 = (int *)*((_DWORD *)this + 28);
  if ( *((int **)this + 27) == v1 )
    return 0;
  v2 = (int *)*((_DWORD *)this + 27);
  while ( 1 )
  {
    while ( 1 )
    {
      v5 = *v2;
      v6 = (unsigned int *)v2[1];
      v7 = v6 + 1;
      if ( v6 )
        break;
      if ( (*(int (__fastcall **)(int))(*(_DWORD *)v5 + 56))(v5) )
        return 1;
LABEL_10:
      v2 += 2;
      if ( v1 == v2 )
        return 0;
    }
    __dmb(0xFu);
    do
      v3 = __ldrex(v7);
    while ( __strex(v3 + 1, v7) );
    __dmb(0xFu);
    if ( (*(int (__fastcall **)(int))(*(_DWORD *)v5 + 56))(v5) )
      break;
    __dmb(0xFu);
    do
      v4 = __ldrex(v7);
    while ( __strex(v4 - 1, v7) );
    __dmb(0xFu);
    if ( v4 != 1 )
      goto LABEL_10;
    (*(void (__fastcall **)(unsigned int *))(*v6 + 8))(v6);
    v8 = v6 + 2;
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 != 1 )
      goto LABEL_10;
    v2 += 2;
    (*(void (__fastcall **)(unsigned int *))(*v6 + 12))(v6);
    if ( v1 == v2 )
      return 0;
  }
  sub_1814C0(v6);
  return 1;
}


// ===== _ZN19GuiElementContainer8addChildESt10shared_ptrI10GuiElementE @ 0x23d5b4 =====
void __fastcall GuiElementContainer::addChild(int a1, _DWORD *a2)
{
  int v2; // r3
  _DWORD *v3; // r2
  _DWORD *v4; // r7
  int v5; // r4
  int v6; // r5
  int v7; // r1
  unsigned int *v8; // r1
  unsigned int v9; // r2

  v2 = *a2;
  v3 = *(_DWORD **)(a1 + 112);
  v4 = *(_DWORD **)(a1 + 116);
  v5 = *(_DWORD *)(a1 + 72);
  v6 = *(_DWORD *)(*a2 + 72);
  *(_DWORD *)(v2 + 68) = *(_DWORD *)(a1 + 68) + *(_DWORD *)(*a2 + 68);
  *(_DWORD *)(v2 + 72) = v5 + v6;
  if ( v3 == v4 )
  {
    std::vector<std::shared_ptr<GuiElement>>::_M_emplace_back_aux<std::shared_ptr<GuiElement> const&>(
      (void **)(a1 + 108),
      a2);
  }
  else
  {
    if ( v3 )
    {
      v7 = a2[1];
      *v3 = v2;
      v3[1] = v7;
      if ( v7 )
      {
        v8 = (unsigned int *)(v7 + 4);
        __dmb(0xFu);
        do
          v9 = __ldrex(v8);
        while ( __strex(v9 + 1, v8) );
        __dmb(0xFu);
        v3 = *(_DWORD **)(a1 + 112);
      }
    }
    *(_DWORD *)(a1 + 112) = v3 + 2;
  }
}


// ===== DATA _ZTV19GuiElementContainer @ 0x434fe0 =====
// hex: 0000000000000000b1652100d1662100fdd820000d75210041712100f1762100
// ===== DATA _ZTV19GuiElementContainer_ptr @ 0x48266c =====
// hex: e04f4300b05443007046430030534300f048430050494300b0494300104a4300
