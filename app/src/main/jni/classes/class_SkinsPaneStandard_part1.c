// ===== _ZN17SkinsPaneStandard6renderEP15MinecraftClientii @ 0x1dfb98 =====
int __fastcall SkinsPaneStandard::render(SkinsPaneStandard *this, MinecraftClient *a2, int a3, int a4)
{
  clearDepthStencilBuffer();
  return PackedScrollContainer::render(this, a2, a3, a4);
}


// ===== _ZN17SkinsPaneStandard21setSelectedSkinButtonER14SkinRepository @ 0x1e6554 =====
_DWORD *__fastcall SkinsPaneStandard::setSelectedSkinButton(SkinsPaneStandard *this, SkinRepository *a2)
{
  _DWORD *result; // r0
  char *v4; // r7
  char *v5; // r4
  int v6; // r2
  char *v7; // r3
  int v8; // t1
  int *v9; // r3
  int *v10; // r5
  int v11; // r2
  int *v12; // r3
  int v13; // t1

  result = (_DWORD *)SkinRepository::getSelectedSkin(a2);
  v4 = (char *)*((_DWORD *)this + 39);
  v5 = (char *)*((_DWORD *)this + 40);
  if ( v4 != v5 )
  {
    v6 = *(_DWORD *)v4;
    if ( result == *(_DWORD **)(*(_DWORD *)v4 + 120) )
    {
LABEL_16:
      *((_DWORD *)this + 36) = v6;
    }
    else
    {
      v7 = v4 + 8;
      while ( v5 != v7 )
      {
        v8 = *(_DWORD *)v7;
        v7 += 8;
        v6 = v8;
        if ( result == *(_DWORD **)(v8 + 120) )
          goto LABEL_16;
      }
    }
  }
  v9 = (int *)*((_DWORD *)this + 42);
  v10 = (int *)*((_DWORD *)this + 43);
  if ( v9 != v10 )
  {
    v11 = *v9;
    result = (_DWORD *)*result;
    if ( **(_DWORD ***)(*v9 + 120) == result )
    {
LABEL_15:
      *((_DWORD *)this + 36) = v11;
      return result;
    }
    v12 = v9 + 2;
    while ( v10 != v12 )
    {
      v13 = *v12;
      v12 += 2;
      v11 = v13;
      if ( **(_DWORD ***)(v13 + 120) == result )
        goto LABEL_15;
    }
  }
  if ( !*((_DWORD *)this + 36) )
  {
    if ( (unsigned int)(v5 - v4) >> 3 )
      *((_DWORD *)this + 36) = *(_DWORD *)v4;
  }
  return result;
}


// ===== _ZN17SkinsPaneStandard24getGridPositionForButtonEP11SkinsButtonRiS2_ @ 0x1e65d8 =====
int __fastcall SkinsPaneStandard::getGridPositionForButton(SkinsPaneStandard *this, SkinsButton *a2, int *a3, int *a4)
{
  char *v4; // r5
  int result; // r0

  v4 = (char *)this + 220;
  result = *((_DWORD *)this + 57);
  if ( (char *)result != v4 )
  {
    if ( *(SkinsButton **)(result + 20) == a2 )
    {
LABEL_7:
      *a3 = *(__int16 *)(result + 18);
      *a4 = *(unsigned __int16 *)(result + 16);
    }
    else
    {
      while ( 1 )
      {
        result = sub_37F2F8(result);
        if ( v4 == (char *)result )
          break;
        if ( *(SkinsButton **)(result + 20) == a2 )
          goto LABEL_7;
      }
    }
  }
  return result;
}


// ===== _ZN17SkinsPaneStandard16getSkinPaneWidthEv @ 0x1e6618 =====
int __fastcall SkinsPaneStandard::getSkinPaneWidth(SkinsPaneStandard *this)
{
  int v1; // r2
  int result; // r0

  v1 = *((_DWORD *)this + 19);
  for ( result = -10; result + 58 < v1; result += 58 )
    ;
  return result;
}


// ===== _ZN17SkinsPaneStandard14setSkinStoreIdERKSs @ 0x1e662c =====
int __fastcall SkinsPaneStandard::setSkinStoreId(int a1, int a2)
{
  return sub_3BE6EC(a1 + 140, a2);
}


// ===== _ZN17SkinsPaneStandard17mouseClickForTypeEiiRSt6vectorISt10shared_ptrI11SkinsButtonESaIS3_EERS3_ @ 0x1e68ac =====
int __fastcall SkinsPaneStandard::mouseClickForType(int a1, int a2, int a3, int a4, _DWORD *a5)
{
  _DWORD *v6; // r4
  _DWORD *v8; // r5
  int v9; // r3
  unsigned int *v10; // r5
  unsigned int *v11; // r4
  unsigned int *v12; // r3
  unsigned int v13; // r0
  unsigned int *v14; // r3
  unsigned int v15; // r2
  unsigned int *v17; // r3
  unsigned int v18; // r2

  v6 = *(_DWORD **)a4;
  v8 = *(_DWORD **)(a4 + 4);
  if ( *(_DWORD **)a4 == v8 )
    return 0;
  while ( !(*(int (__fastcall **)(_DWORD, int, int))(*(_DWORD *)*v6 + 52))(*v6, a2, a3) )
  {
    v6 += 2;
    if ( v8 == v6 )
      return 0;
  }
  v9 = *v6;
  v10 = (unsigned int *)v6[1];
  v11 = (unsigned int *)a5[1];
  *a5 = v9;
  if ( v10 == v11 )
    return 1;
  if ( v10 )
  {
    v12 = v10 + 1;
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 + 1, v12) );
    __dmb(0xFu);
    v11 = (unsigned int *)a5[1];
  }
  if ( v11 )
  {
    v14 = v11 + 1;
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v11 + 8))(v11);
      v17 = v11 + 2;
      __dmb(0xFu);
      do
        v18 = __ldrex(v17);
      while ( __strex(v18 - 1, v17) );
      __dmb(0xFu);
      if ( v18 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v11 + 12))(v11);
    }
  }
  a5[1] = v10;
  return 1;
}


// ===== _ZN17SkinsPaneStandard12mouseClickedEP15MinecraftClientiii @ 0x1e696c =====
unsigned int __fastcall SkinsPaneStandard::mouseClicked(
        SkinsPaneStandard *this,
        MinecraftClient *a2,
        int a3,
        int a4,
        unsigned int a5)
{
  unsigned int result; // r0
  unsigned int *v9; // r7
  unsigned int *v10; // r5
  unsigned int *v11; // r3
  unsigned int v12; // r2
  unsigned int *v13; // r4
  unsigned int *v14; // r3
  unsigned int v15; // r2
  unsigned int *v16; // r3
  unsigned int v17; // r2
  unsigned int *v18; // r6
  unsigned int *v19; // r5
  bool v20; // zf
  unsigned int *v21; // r3
  unsigned int v22; // r0
  unsigned int *v23; // r3
  unsigned int v24; // r2
  unsigned int *v25; // r6
  unsigned int *v26; // r5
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
  int v41; // [sp+8h] [bp-8h] BYREF
  unsigned int *v42; // [sp+Ch] [bp-4h]

  result = (*(int (__fastcall **)(SkinsPaneStandard *, int, int))(*(_DWORD *)this + 52))(this, a3, a4);
  if ( !result )
    return result;
  v9 = (unsigned int *)*((unsigned __int8 *)this + 204);
  if ( *((_BYTE *)this + 204) )
    return result;
  result = a5;
  if ( a5 != 1 )
    return result;
  v41 = *((unsigned __int8 *)this + 204);
  v42 = v9;
  *((float *)this + 53) = (float)a4;
  *((float *)this + 52) = (float)a3;
  result = SkinsPaneStandard::mouseClickForType((int)this, a3, a4, (int)this + 156, &v41);
  if ( result )
  {
    v18 = v42;
    v19 = (unsigned int *)*((_DWORD *)this + 38);
    v20 = v42 == v19;
    *((_DWORD *)this + 37) = v41;
    if ( v20 )
    {
      v13 = v18;
    }
    else
    {
      if ( v18 )
      {
        v21 = v18 + 1;
        __dmb(0xFu);
        do
        {
          v22 = __ldrex(v21);
          result = v22 + 1;
        }
        while ( __strex(result, v21) );
        __dmb(0xFu);
        v19 = (unsigned int *)*((_DWORD *)this + 38);
      }
      if ( v19 )
      {
        v23 = v19 + 1;
        __dmb(0xFu);
        do
        {
          v24 = __ldrex(v23);
          result = v24 - 1;
        }
        while ( __strex(v24 - 1, v23) );
        __dmb(0xFu);
        if ( v24 == 1 )
        {
          (*(void (__fastcall **)(unsigned int *))(*v19 + 8))(v19);
          v35 = v19 + 2;
          __dmb(0xFu);
          do
          {
            v36 = __ldrex(v35);
            result = v36 - 1;
          }
          while ( __strex(v36 - 1, v35) );
          __dmb(0xFu);
          if ( v36 == 1 )
            result = (*(int (__fastcall **)(unsigned int *))(*v19 + 12))(v19);
        }
      }
      *((_DWORD *)this + 38) = v18;
      v13 = v42;
    }
    goto LABEL_12;
  }
  result = SkinsPaneStandard::mouseClickForType((int)this, a3, a4, (int)this + 168, &v41);
  if ( !result )
  {
    v10 = (unsigned int *)*((_DWORD *)this + 38);
    *((_DWORD *)this + 37) = 0;
    *((_DWORD *)this + 38) = 0;
    if ( v10 )
    {
      v11 = v10 + 1;
      __dmb(0xFu);
      do
      {
        v12 = __ldrex(v11);
        result = __strex(v12 - 1, v11);
      }
      while ( result );
      __dmb(0xFu);
      if ( v12 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v10 + 8))(v10);
        v37 = v10 + 2;
        __dmb(0xFu);
        do
        {
          v38 = __ldrex(v37);
          result = __strex(v38 - 1, v37);
        }
        while ( result );
        __dmb(0xFu);
        if ( v38 == 1 )
          result = (*(int (__fastcall **)(unsigned int *))(*v10 + 12))(v10);
      }
    }
    v13 = v42;
LABEL_12:
    if ( v13 )
    {
      v14 = v13 + 1;
      __dmb(0xFu);
      do
      {
        v15 = __ldrex(v14);
        result = __strex(v15 - 1, v14);
      }
      while ( result );
      __dmb(0xFu);
      if ( v15 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v13 + 8))(v13);
        v16 = v13 + 2;
        __dmb(0xFu);
        do
        {
          v17 = __ldrex(v16);
          result = __strex(v17 - 1, v16);
        }
        while ( result );
        __dmb(0xFu);
        if ( v17 == 1 )
          return (*(int (__fastcall **)(unsigned int *))(*v13 + 12))(v13);
      }
    }
    return result;
  }
  v25 = v42;
  v26 = (unsigned int *)*((_DWORD *)this + 38);
  v20 = v42 == v26;
  *((_DWORD *)this + 37) = v41;
  if ( !v20 )
  {
    if ( v25 )
    {
      v27 = v25 + 1;
      __dmb(0xFu);
      do
      {
        v28 = __ldrex(v27);
        result = __strex(v28 + 1, v27);
      }
      while ( result );
      __dmb(0xFu);
      v26 = (unsigned int *)*((_DWORD *)this + 38);
    }
    if ( v26 )
    {
      v29 = v26 + 1;
      __dmb(0xFu);
      do
      {
        v30 = __ldrex(v29);
        result = __strex(v30 - 1, v29);
      }
      while ( result );
      __dmb(0xFu);
      if ( v30 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v26 + 8))(v26);
        v39 = v26 + 2;
        __dmb(0xFu);
        do
        {
          v40 = __ldrex(v39);
          result = __strex(v40 - 1, v39);
        }
        while ( result );
        __dmb(0xFu);
        if ( v40 == 1 )
          result = (*(int (__fastcall **)(unsigned int *))(*v26 + 12))(v26);
      }
    }
    *((_DWORD *)this + 38) = v25;
    v25 = v42;
  }
  if ( v25 )
  {
    v31 = v25 + 1;
    __dmb(0xFu);
    do
    {
      v32 = __ldrex(v31);
      result = __strex(v32 - 1, v31);
    }
    while ( result );
    __dmb(0xFu);
    if ( v32 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v25 + 8))(v25);
      v33 = v25 + 2;
      __dmb(0xFu);
      do
      {
        v34 = __ldrex(v33);
        result = __strex(v34 - 1, v33);
      }
      while ( result );
      __dmb(0xFu);
      if ( v34 == 1 )
        return (*(int (__fastcall **)(unsigned int *))(*v25 + 12))(v25);
    }
  }
  return result;
}


// ===== _ZN17SkinsPaneStandard18selectIfCustomSkinERK4SkinP11SkinsButtonP15MinecraftClient @ 0x1e6bf4 =====
int __fastcall SkinsPaneStandard::selectIfCustomSkin(
        SkinsButton **this,
        const Skin *a2,
        SkinsButton *a3,
        MinecraftClient *a4)
{
  SkinRepository *SkinRepository; // r0
  int v7; // r0
  int v8; // r9
  MinecraftClient **v9; // r0
  int *v10; // r0
  void *v11; // r0
  unsigned int *v13; // r3
  int v14; // r2
  unsigned int *v15; // r3
  int v16; // r2
  int v17; // [sp+8h] [bp-24h] BYREF
  MinecraftClient *v18; // [sp+Ch] [bp-20h]
  int *v19; // [sp+10h] [bp-1Ch] BYREF
  _DWORD *v20[2]; // [sp+14h] [bp-18h] BYREF
  void (__fastcall *v21)(_DWORD *, _DWORD **, int); // [sp+1Ch] [bp-10h]
  int (*v22)(); // [sp+20h] [bp-Ch]

  if ( *((_DWORD *)a2 + 5) )
    return 0;
  if ( *(this + 36) != a3 )
  {
    SkinRepository = (SkinRepository *)MinecraftClient::getSkinRepository(a4);
    if ( SkinRepository::hasValidCustomSkin(SkinRepository) )
      return 0;
  }
  sub_3AB8DC(&v17, this + 35);
  v7 = MinecraftClient::getSkinRepository(a4);
  v18 = a4;
  v8 = v7;
  sub_3AB8DC(&v19, &v17);
  v21 = 0;
  v9 = (MinecraftClient **)operator new(8u);
  *v9 = v18;
  v9[1] = (MinecraftClient *)v19;
  v20[0] = v9;
  v22 = sub_1EF26C;
  v21 = (void (__fastcall *)(_DWORD *, _DWORD **, int))sub_1CED78;
  v19 = &dword_FAFC44;
  SkinRepository::pickCustomSkin(v8, v20);
  if ( v21 )
    v21(v20, v20, 3);
  v10 = v19 - 3;
  if ( v19 - 3 != &dword_FAFC38 )
  {
    v13 = (unsigned int *)(v19 - 1);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v10);
  }
  v11 = (void *)(v17 - 12);
  if ( (int *)(v17 - 12) != &dword_FAFC38 )
  {
    v15 = (unsigned int *)(v17 - 4);
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 - 1, v15) );
    __dmb(0xFu);
    if ( v16 <= 0 )
      operator delete(v11);
  }
  return 1;
}


// ===== _ZN17SkinsPaneStandard18onSelectSkinButtonEP15MinecraftClientP11SkinsButton @ 0x1ef0c0 =====
int *__fastcall SkinsPaneStandard::onSelectSkinButton(SkinsPaneStandard *this, Screen **a2, SkinsButton *a3)
{
  const Skin *v6; // r7
  int *result; // r0
  struct _XGC *v8; // r7
  Screen *v9; // r4
  const Skin *v10; // r4
  SkinRepository *SkinRepository; // r0

  if ( *((_BYTE *)a3 + 137) )
  {
    v8 = (struct _XGC *)**((_DWORD **)a3 + 30);
    v9 = (Screen *)operator new(0xE4u);
    ShowSkinPackScreen::ShowSkinPackScreen(v9, v8, (int)this + 140);
    return MinecraftClient::setScreen(a2, v9);
  }
  else
  {
    v6 = (const Skin *)*((_DWORD *)a3 + 30);
    if ( Skin::premiumLocked(v6) )
    {
      if ( !*((_DWORD *)this + 49) )
        sub_3ACD68();
      return (int *)(*((int (__fastcall **)(char *, const Skin *))this + 50))((char *)this + 188, v6);
    }
    else
    {
      result = (int *)SkinsPaneStandard::selectIfCustomSkin((SkinsButton **)this, v6, a3, (MinecraftClient *)a2);
      if ( !result )
      {
        *((_DWORD *)this + 36) = a3;
        v10 = (const Skin *)*((_DWORD *)a3 + 30);
        SkinRepository = (SkinRepository *)MinecraftClient::getSkinRepository((MinecraftClient *)a2);
        return (int *)SkinRepository::setSkin(SkinRepository, v10);
      }
    }
  }
  return result;
}


// ===== _ZN17SkinsPaneStandard13mouseReleasedEP15MinecraftClientiii @ 0x1ef138 =====
int *__fastcall SkinsPaneStandard::mouseReleased(int **this, Screen **a2, int a3, int a4, int *a5)
{
  int *result; // r0
  unsigned int *v10; // r5
  unsigned int *v11; // r3
  unsigned int v12; // r2
  unsigned int *v13; // r3
  unsigned int v14; // r2

  result = (int *)((int (__fastcall *)(int **, int, int))(*this)[13])(this, a3, a4);
  if ( result )
  {
    if ( !*((_BYTE *)this + 204) )
    {
      result = a5;
      if ( a5 == (int *)((char *)&dword_0 + 1) )
      {
        result = *(this + 37);
        if ( result )
        {
          if ( (float)((float)((float)(*((float *)this + 53) - (float)a4) * (float)(*((float *)this + 53) - (float)a4))
                     + (float)((float)(*((float *)this + 52) - (float)a3) * (float)(*((float *)this + 52) - (float)a3))) < 100.0 )
          {
            result = (int *)(*(int (__fastcall **)(int *, int, int))(*result + 52))(result, a3, a4);
            if ( result )
              result = SkinsPaneStandard::onSelectSkinButton((SkinsPaneStandard *)this, a2, (SkinsButton *)*(this + 37));
          }
          v10 = (unsigned int *)*(this + 38);
          *(this + 37) = 0;
          *(this + 38) = 0;
          if ( v10 )
          {
            v11 = v10 + 1;
            __dmb(0xFu);
            do
            {
              v12 = __ldrex(v11);
              result = (int *)__strex(v12 - 1, v11);
            }
            while ( result );
            __dmb(0xFu);
            if ( v12 == 1 )
            {
              (*(void (__fastcall **)(unsigned int *))(*v10 + 8))(v10);
              v13 = v10 + 2;
              __dmb(0xFu);
              do
              {
                v14 = __ldrex(v13);
                result = (int *)__strex(v14 - 1, v13);
              }
              while ( result );
              __dmb(0xFu);
              if ( v14 == 1 )
                return (int *)(*(int (__fastcall **)(unsigned int *))(*v10 + 12))(v10);
            }
          }
        }
      }
    }
  }
  return result;
}


// ===== _ZN17SkinsPaneStandard10keyPressedEP15MinecraftClienti @ 0x1ef224 =====
int *__fastcall SkinsPaneStandard::keyPressed(int *this, MinecraftClient *a2, int a3)
{
  SkinsButton **v4; // r5

  v4 = (SkinsButton **)this;
  if ( Keyboard::_states[a3] == 1 && *(this + 36) )
  {
    this = (int *)MinecraftClient::getOptions(a2);
    if ( *(this + 40) == a3 )
      return SkinsPaneStandard::onSelectSkinButton((SkinsPaneStandard *)v4, (Screen **)a2, v4[36]);
  }
  return this;
}


// ===== _ZN17SkinsPaneStandard16createSkinButtonERK14SkinRepositoryRK4SkinPP11SkinsButtonR8Texturesbb @ 0x1effc4 =====
SkinsPaneStandard *__fastcall SkinsPaneStandard::createSkinButton(
        SkinsPaneStandard *this,
        const SkinRepository *a2,
        const Skin *a3,
        SkinsButton **a4,
        SkinsButton **a5,
        Textures *a6,
        bool a7,
        bool a8)
{
  SkinsButton *v10; // r0
  int v11; // r6
  _DWORD *v12; // r0
  unsigned int *v13; // r5
  unsigned int *v14; // r3
  unsigned int v15; // r2
  unsigned int *v17; // r3
  unsigned int v18; // r2

  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  v10 = (SkinsButton *)operator new(0x98u);
  *(_DWORD *)this = v10;
  if ( v10 )
  {
    SkinsButton::SkinsButton(v10, (const Skin *)a4, a5, a6, a7, a8);
    v11 = *(_DWORD *)this;
  }
  else
  {
    v11 = 0;
  }
  v12 = (_DWORD *)operator new(0x14u);
  if ( v12 )
  {
    v12[1] = 1;
    v12[2] = 1;
    v12[3] = v11;
    *v12 = &off_431710;
  }
  v13 = (unsigned int *)*((_DWORD *)this + 1);
  *((_DWORD *)this + 1) = v12;
  if ( v13 )
  {
    v14 = v13 + 1;
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v13 + 8))(v13);
      v17 = v13 + 2;
      __dmb(0xFu);
      do
        v18 = __ldrex(v17);
      while ( __strex(v18 - 1, v17) );
      __dmb(0xFu);
      if ( v18 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v13 + 12))(v13);
    }
  }
  return this;
}


// ===== _ZN17SkinsPaneStandardD2Ev @ 0x1f6e14 =====
// Alternative name is '_ZN17SkinsPaneStandardD1Ev'
void __fastcall SkinsPaneStandard::~SkinsPaneStandard(SkinsPaneStandard *this)
{
  void (__fastcall *v2)(char *, char *, int); // r3
  unsigned int *v3; // r4
  unsigned int *v4; // r3
  unsigned int v5; // r2
  int v6; // r9
  int v7; // r4
  unsigned int *v8; // r5
  unsigned int *v9; // r3
  unsigned int v10; // r2
  unsigned int *v11; // r3
  unsigned int v12; // r2
  void *v13; // r0
  int v14; // r9
  int v15; // r4
  unsigned int *v16; // r5
  unsigned int *v17; // r3
  unsigned int v18; // r2
  unsigned int *v19; // r3
  unsigned int v20; // r2
  void *v21; // r0
  unsigned int *v22; // r4
  unsigned int *v23; // r3
  unsigned int v24; // r2
  int v25; // r3
  void *v26; // r0
  unsigned int *v27; // r3
  unsigned int v28; // r2
  unsigned int *v29; // r3
  unsigned int v30; // r2
  unsigned int *v31; // r3
  int v32; // r2

  *(_DWORD *)this = &off_4332E0;
  std::_Rb_tree<int,std::pair<int const,SkinsButton *>,std::_Select1st<std::pair<int const,SkinsButton *>>,std::less<int>,std::allocator<std::pair<int const,SkinsButton *>>>::_M_erase(
    (int)this + 216,
    *((_DWORD **)this + 56));
  v2 = (void (__fastcall *)(char *, char *, int))*((_DWORD *)this + 49);
  if ( v2 )
    v2((char *)this + 188, (char *)this + 188, 3);
  v3 = (unsigned int *)*((_DWORD *)this + 46);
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
      v29 = v3 + 2;
      __dmb(0xFu);
      do
        v30 = __ldrex(v29);
      while ( __strex(v30 - 1, v29) );
      __dmb(0xFu);
      if ( v30 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v3 + 12))(v3);
    }
  }
  v6 = *((_DWORD *)this + 43);
  if ( *((_DWORD *)this + 42) == v6 )
  {
    v13 = (void *)*((_DWORD *)this + 42);
  }
  else
  {
    v7 = *((_DWORD *)this + 42);
    do
    {
      while ( 1 )
      {
        v8 = *(unsigned int **)(v7 + 4);
        v9 = v8 + 1;
        if ( v8 )
        {
          __dmb(0xFu);
          do
            v10 = __ldrex(v9);
          while ( __strex(v10 - 1, v9) );
          __dmb(0xFu);
          if ( v10 == 1 )
          {
            (*(void (__fastcall **)(unsigned int *))(*v8 + 8))(v8);
            v11 = v8 + 2;
            __dmb(0xFu);
            do
              v12 = __ldrex(v11);
            while ( __strex(v12 - 1, v11) );
            __dmb(0xFu);
            if ( v12 == 1 )
              break;
          }
        }
        v7 += 8;
        if ( v6 == v7 )
          goto LABEL_18;
      }
      v7 += 8;
      (*(void (__fastcall **)(unsigned int *))(*v8 + 12))(v8);
    }
    while ( v6 != v7 );
LABEL_18:
    v13 = (void *)*((_DWORD *)this + 42);
  }
  if ( v13 )
    operator delete(v13);
  v14 = *((_DWORD *)this + 40);
  if ( *((_DWORD *)this + 39) == v14 )
  {
    v21 = (void *)*((_DWORD *)this + 39);
  }
  else
  {
    v15 = *((_DWORD *)this + 39);
    do
    {
      while ( 1 )
      {
        v16 = *(unsigned int **)(v15 + 4);
        v17 = v16 + 1;
        if ( v16 )
        {
          __dmb(0xFu);
          do
            v18 = __ldrex(v17);
          while ( __strex(v18 - 1, v17) );
          __dmb(0xFu);
          if ( v18 == 1 )
          {
            (*(void (__fastcall **)(unsigned int *))(*v16 + 8))(v16);
            v19 = v16 + 2;
            __dmb(0xFu);
            do
              v20 = __ldrex(v19);
            while ( __strex(v20 - 1, v19) );
            __dmb(0xFu);
            if ( v20 == 1 )
              break;
          }
        }
        v15 += 8;
        if ( v14 == v15 )
          goto LABEL_32;
      }
      v15 += 8;
      (*(void (__fastcall **)(unsigned int *))(*v16 + 12))(v16);
    }
    while ( v14 != v15 );
LABEL_32:
    v21 = (void *)*((_DWORD *)this + 39);
  }
  if ( v21 )
    operator delete(v21);
  v22 = (unsigned int *)*((_DWORD *)this + 38);
  if ( v22 )
  {
    v23 = v22 + 1;
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 - 1, v23) );
    __dmb(0xFu);
    if ( v24 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v22 + 8))(v22);
      v27 = v22 + 2;
      __dmb(0xFu);
      do
        v28 = __ldrex(v27);
      while ( __strex(v28 - 1, v27) );
      __dmb(0xFu);
      if ( v28 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v22 + 12))(v22);
    }
  }
  v25 = *((_DWORD *)this + 35);
  v26 = (void *)(v25 - 12);
  if ( (int *)(v25 - 12) != &dword_FAFC38 )
  {
    v31 = (unsigned int *)(v25 - 4);
    __dmb(0xFu);
    do
      v32 = __ldrex(v31);
    while ( __strex(v32 - 1, v31) );
    __dmb(0xFu);
    if ( v32 <= 0 )
      operator delete(v26);
  }
  *(_DWORD *)this = &off_433278;
  PackedScrollContainer::~PackedScrollContainer(this);
}


// ===== _ZN17SkinsPaneStandardD0Ev @ 0x1f7050 =====
void __fastcall SkinsPaneStandard::~SkinsPaneStandard(SkinsPaneStandard *this)
{
  SkinsPaneStandard::~SkinsPaneStandard(this);
  operator delete(this);
}


// ===== _ZN17SkinsPaneStandard19addCustomSkinButtonERK7OptionsRK14SkinRepositoryR8Textures @ 0x1f71e0 =====
void __fastcall SkinsPaneStandard::addCustomSkinButton(
        SkinsPaneStandard *this,
        const Options *a2,
        const SkinRepository *a3,
        Textures *a4)
{
  SkinsButton **LastCustomSkinId; // r7
  char hasValidCustomSkin; // r0
  _DWORD *v9; // r3
  unsigned int *v10; // r2
  unsigned int *v11; // r2
  unsigned int v12; // r0
  unsigned int *v13; // r4
  unsigned int *v14; // r3
  unsigned int v15; // r2
  unsigned int *v16; // r3
  unsigned int v17; // r2
  int v18; // [sp+10h] [bp-8h] BYREF
  unsigned int *v19; // [sp+14h] [bp-4h]

  LastCustomSkinId = (SkinsButton **)SkinRepository::getLastCustomSkinId(a3);
  hasValidCustomSkin = SkinRepository::hasValidCustomSkin(a3);
  SkinsPaneStandard::createSkinButton(
    (SkinsPaneStandard *)&v18,
    this,
    a3,
    LastCustomSkinId,
    (SkinsButton **)this + 36,
    a4,
    hasValidCustomSkin,
    0);
  v9 = (_DWORD *)*((_DWORD *)this + 40);
  if ( v9 == *((_DWORD **)this + 41) )
  {
    std::vector<std::shared_ptr<SkinsButton>>::_M_emplace_back_aux<std::shared_ptr<SkinsButton> const&>(
      (void **)this + 39,
      &v18);
  }
  else
  {
    if ( v9 )
    {
      *v9 = v18;
      v10 = v19;
      v9[1] = v19;
      if ( v10 )
      {
        v11 = v10 + 1;
        __dmb(0xFu);
        do
          v12 = __ldrex(v11);
        while ( __strex(v12 + 1, v11) );
        __dmb(0xFu);
        v9 = (_DWORD *)*((_DWORD *)this + 40);
      }
    }
    *((_DWORD *)this + 40) = v9 + 2;
  }
  v13 = v19;
  if ( v19 )
  {
    v14 = v19 + 1;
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
        (*(void (__fastcall **)(unsigned int *))(*v13 + 12))(v13);
    }
  }
}


// ===== _ZN17SkinsPaneStandard21addSkinPackSkinButtonERK14SkinRepositoryR8TexturesRK4Skin @ 0x1f72b4 =====
void __fastcall SkinsPaneStandard::addSkinPackSkinButton(
        SkinsPaneStandard *this,
        const SkinRepository *a2,
        Textures *a3,
        SkinsButton **a4)
{
  _DWORD *v5; // r3
  unsigned int *v6; // r2
  unsigned int *v7; // r2
  unsigned int v8; // r0
  unsigned int *v9; // r4
  unsigned int *v10; // r3
  unsigned int v11; // r2
  unsigned int *v12; // r3
  unsigned int v13; // r2
  int v14; // [sp+10h] [bp-Ch] BYREF
  unsigned int *v15; // [sp+14h] [bp-8h]

  SkinsPaneStandard::createSkinButton((SkinsPaneStandard *)&v14, this, a2, a4, (SkinsButton **)this + 36, a3, 1, 0);
  v5 = (_DWORD *)*((_DWORD *)this + 40);
  if ( v5 == *((_DWORD **)this + 41) )
  {
    std::vector<std::shared_ptr<SkinsButton>>::_M_emplace_back_aux<std::shared_ptr<SkinsButton> const&>(
      (void **)this + 39,
      &v14);
  }
  else
  {
    if ( v5 )
    {
      *v5 = v14;
      v6 = v15;
      v5[1] = v15;
      if ( v6 )
      {
        v7 = v6 + 1;
        __dmb(0xFu);
        do
          v8 = __ldrex(v7);
        while ( __strex(v8 + 1, v7) );
        __dmb(0xFu);
        v5 = (_DWORD *)*((_DWORD *)this + 40);
      }
    }
    *((_DWORD *)this + 40) = v5 + 2;
  }
  v9 = v15;
  if ( v15 )
  {
    v10 = v15 + 1;
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v9 + 8))(v9);
      v12 = v9 + 2;
      __dmb(0xFu);
      do
        v13 = __ldrex(v12);
      while ( __strex(v13 - 1, v12) );
      __dmb(0xFu);
      if ( v13 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v9 + 12))(v9);
    }
  }
}


// ===== _ZN17SkinsPaneStandardC2ER15MinecraftClientRK8SkinPackR14SkinRepositoryR8TexturesSt8functionIFvRK4SkinEERKSs @ 0x1f7370 =====
// Alternative name is '_ZN17SkinsPaneStandardC1ER15MinecraftClientRK8SkinPackR14SkinRepositoryR8TexturesSt8functionIFvRK4SkinEERKSs'
int __fastcall SkinsPaneStandard::SkinsPaneStandard(
        int a1,
        int a2,
        int a3,
        const SkinRepository *a4,
        Textures *a5,
        int a6,
        int a7)
{
  int v11; // r2
  int v12; // r3
  void (__fastcall *v13)(int, int, int); // r5
  SkinsButton ***v14; // r5
  SkinsButton ***v15; // r7
  SkinsButton **v16; // t1

  OptionsPane::OptionsPane((OptionsPane *)a1);
  *(_DWORD *)a1 = &off_4332E0;
  sub_3AB8DC(a1 + 140, a7);
  *(_DWORD *)(a1 + 144) = 0;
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
  *(_DWORD *)(a1 + 196) = 0;
  v11 = *(_DWORD *)(a6 + 8);
  if ( v11 )
  {
    v12 = *(_DWORD *)(a6 + 12);
    *(_DWORD *)(a1 + 196) = v11;
    v13 = *(void (__fastcall **)(int, int, int))(a6 + 8);
    *(_DWORD *)(a1 + 200) = v12;
    v13(a1 + 188, a6, 2);
  }
  *(_DWORD *)(a1 + 240) = a2;
  v14 = *(SkinsButton ****)(a3 + 16);
  v15 = *(SkinsButton ****)(a3 + 20);
  *(_DWORD *)(a1 + 208) = 0;
  *(_DWORD *)(a1 + 212) = 0;
  *(_BYTE *)(a1 + 204) = 0;
  *(_DWORD *)(a1 + 220) = 0;
  *(_DWORD *)(a1 + 224) = 0;
  *(_DWORD *)(a1 + 236) = 0;
  *(_DWORD *)(a1 + 244) = 0;
  *(_DWORD *)(a1 + 248) = 0;
  *(_DWORD *)(a1 + 252) = 0;
  *(_DWORD *)(a1 + 256) = 0;
  *(_DWORD *)(a1 + 260) = 0;
  *(_DWORD *)(a1 + 264) = 0;
  *(_DWORD *)(a1 + 228) = a1 + 220;
  *(_DWORD *)(a1 + 232) = a1 + 220;
  *(_BYTE *)(a1 + 268) = 1;
  while ( v15 != v14 )
  {
    v16 = *v14++;
    SkinsPaneStandard::addSkinPackSkinButton((SkinsPaneStandard *)a1, a4, a5, v16);
  }
  SkinsPaneStandard::setSelectedSkinButton((SkinsPaneStandard *)a1, a4);
  return a1;
}


// ===== _ZN17SkinsPaneStandard21addStandardSkinButtonERK14SkinRepositoryR8TexturesRK4Skin @ 0x1f7464 =====
void __fastcall SkinsPaneStandard::addStandardSkinButton(
        SkinsPaneStandard *this,
        const SkinRepository *a2,
        Textures *a3,
        SkinsButton **a4)
{
  _DWORD *v5; // r3
  unsigned int *v6; // r2
  unsigned int *v7; // r2
  unsigned int v8; // r0
  unsigned int *v9; // r4
  unsigned int *v10; // r3
  unsigned int v11; // r2
  unsigned int *v12; // r3
  unsigned int v13; // r2
  int v14; // [sp+10h] [bp-Ch] BYREF
  unsigned int *v15; // [sp+14h] [bp-8h]

  SkinsPaneStandard::createSkinButton((SkinsPaneStandard *)&v14, this, a2, a4, (SkinsButton **)this + 36, a3, 1, 0);
  v5 = (_DWORD *)*((_DWORD *)this + 40);
  if ( v5 == *((_DWORD **)this + 41) )
  {
    std::vector<std::shared_ptr<SkinsButton>>::_M_emplace_back_aux<std::shared_ptr<SkinsButton> const&>(
      (void **)this + 39,
      &v14);
  }
  else
  {
    if ( v5 )
    {
      *v5 = v14;
      v6 = v15;
      v5[1] = v15;
      if ( v6 )
      {
        v7 = v6 + 1;
        __dmb(0xFu);
        do
          v8 = __ldrex(v7);
        while ( __strex(v8 + 1, v7) );
        __dmb(0xFu);
        v5 = (_DWORD *)*((_DWORD *)this + 40);
      }
    }
    *((_DWORD *)this + 40) = v5 + 2;
  }
  v9 = v15;
  if ( v15 )
  {
    v10 = v15 + 1;
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v9 + 8))(v9);
      v12 = v9 + 2;
      __dmb(0xFu);
      do
        v13 = __ldrex(v12);
      while ( __strex(v13 - 1, v12) );
      __dmb(0xFu);
      if ( v13 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v9 + 12))(v9);
    }
  }
}


// ===== _ZN17SkinsPaneStandard17addSkinPackButtonERK14SkinRepositoryR8TexturesRK4Skin @ 0x1f7520 =====
void __fastcall SkinsPaneStandard::addSkinPackButton(
        SkinsPaneStandard *this,
        const SkinRepository *a2,
        Textures *a3,
        SkinsButton **a4)
{
  _DWORD *v5; // r3
  unsigned int *v6; // r2
  unsigned int *v7; // r2
  unsigned int v8; // r0
  unsigned int *v9; // r4
  unsigned int *v10; // r3
  unsigned int v11; // r2
  unsigned int *v12; // r3
  unsigned int v13; // r2
  int v14; // [sp+10h] [bp-8h] BYREF
  unsigned int *v15; // [sp+14h] [bp-4h]

  SkinsPaneStandard::createSkinButton((SkinsPaneStandard *)&v14, this, a2, a4, (SkinsButton **)this + 36, a3, 1, 1);
  v5 = (_DWORD *)*((_DWORD *)this + 43);
  if ( v5 == *((_DWORD **)this + 44) )
  {
    std::vector<std::shared_ptr<SkinsButton>>::_M_emplace_back_aux<std::shared_ptr<SkinsButton> const&>(
      (void **)this + 42,
      &v14);
  }
  else
  {
    if ( v5 )
    {
      *v5 = v14;
      v6 = v15;
      v5[1] = v15;
      if ( v6 )
      {
        v7 = v6 + 1;
        __dmb(0xFu);
        do
          v8 = __ldrex(v7);
        while ( __strex(v8 + 1, v7) );
        __dmb(0xFu);
        v5 = (_DWORD *)*((_DWORD *)this + 43);
      }
    }
    *((_DWORD *)this + 43) = v5 + 2;
  }
  v9 = v15;
  if ( v15 )
  {
    v10 = v15 + 1;
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v9 + 8))(v9);
      v12 = v9 + 2;
      __dmb(0xFu);
      do
        v13 = __ldrex(v12);
      while ( __strex(v13 - 1, v12) );
      __dmb(0xFu);
      if ( v13 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v9 + 12))(v9);
    }
  }
}


// ===== _ZN17SkinsPaneStandard24getButtonForGridPositionEii @ 0x1f7758 =====
int __fastcall SkinsPaneStandard::getButtonForGridPosition(SkinsPaneStandard *this, int a2, int a3)
{
  char *v3; // r4
  int v4; // r2
  char *v5; // r6
  char *v6; // r5
  char *v7; // r3
  int v8; // r1
  char *v9; // r1
  int v10; // r3
  int v12; // [sp+10h] [bp-8h] BYREF
  int *v13; // [sp+14h] [bp-4h] BYREF

  v3 = (char *)*((_DWORD *)this + 56);
  v4 = a3 | (a2 << 16);
  v5 = (char *)this + 220;
  v12 = v4;
  if ( !v3 )
    return 0;
  v6 = (char *)this + 220;
  v7 = v3;
  do
  {
    v8 = *((_DWORD *)v7 + 4);
    if ( v4 > v8 )
      v7 = (char *)*((_DWORD *)v7 + 3);
    else
      v6 = v7;
    if ( v4 <= v8 )
      v7 = (char *)*((_DWORD *)v7 + 2);
  }
  while ( v7 );
  if ( v5 == v6 || v4 < *((_DWORD *)v6 + 4) )
    return 0;
  v9 = (char *)this + 220;
  do
  {
    v10 = *((_DWORD *)v3 + 4);
    if ( v4 > v10 )
      v3 = (char *)*((_DWORD *)v3 + 3);
    else
      v9 = v3;
    if ( v4 <= v10 )
      v3 = (char *)*((_DWORD *)v3 + 2);
  }
  while ( v3 );
  if ( v5 == v9 || v4 < *((_DWORD *)v9 + 4) )
  {
    v13 = &v12;
    v9 = (char *)std::_Rb_tree<int,std::pair<int const,SkinsButton *>,std::_Select1st<std::pair<int const,SkinsButton *>>,std::less<int>,std::allocator<std::pair<int const,SkinsButton *>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<int const&>,std::tuple<>>(
                   (_DWORD *)this + 54,
                   v9,
                   (int)&unk_3EF76C,
                   &v13);
  }
  return *((_DWORD *)v9 + 5);
}


// ===== _ZN17SkinsPaneStandard29handleControllerDirectionHeldEiN10Controller14StickDirectionE @ 0x1f77dc =====
char *__fastcall SkinsPaneStandard::handleControllerDirectionHeld(SkinsPaneStandard *a1, int a2, int a3)
{
  int v3; // r7
  int v5; // r5
  int v6; // r6
  const GuiElement *ButtonForGridPosition; // r0
  char *result; // r0
  int v9; // r2
  int v10; // r1
  int v11; // r1
  int v12; // r2
  const GuiElement *v13; // r0
  int i; // r2
  int v15; // r0
  int v16; // r2
  int v17; // r0

  v3 = a3 - 1;
  v5 = *((_DWORD *)a1 + 61);
  v6 = *((_DWORD *)a1 + 62);
  switch ( a3 )
  {
    case 1:
      ButtonForGridPosition = (const GuiElement *)SkinsPaneStandard::getButtonForGridPosition(
                                                    a1,
                                                    --v5,
                                                    *((_DWORD *)a1 + 62));
      if ( ButtonForGridPosition )
        goto LABEL_3;
LABEL_19:
      v11 = *((_DWORD *)a1 + 63);
      v16 = *((_DWORD *)a1 + 62);
      *((_DWORD *)a1 + 61) = v11;
      while ( 1 )
      {
        v17 = SkinsPaneStandard::getButtonForGridPosition(a1, v11, v16);
        v11 = *((_DWORD *)a1 + 61);
        v12 = *((_DWORD *)a1 + 62);
        if ( v17 )
          break;
        v16 = v12 - 1;
        *((_DWORD *)a1 + 62) = v16;
      }
      goto LABEL_9;
    case 2:
      ButtonForGridPosition = (const GuiElement *)SkinsPaneStandard::getButtonForGridPosition(
                                                    a1,
                                                    *((_DWORD *)a1 + 61),
                                                    ++v6);
      if ( ButtonForGridPosition )
        goto LABEL_3;
LABEL_17:
      v12 = 0;
      v11 = *((_DWORD *)a1 + 61);
      *((_DWORD *)a1 + 62) = 0;
      goto LABEL_9;
    case 3:
      ButtonForGridPosition = (const GuiElement *)SkinsPaneStandard::getButtonForGridPosition(
                                                    a1,
                                                    ++v5,
                                                    *((_DWORD *)a1 + 62));
      if ( ButtonForGridPosition )
        goto LABEL_3;
LABEL_11:
      if ( *((_DWORD *)a1 + 61) == *((_DWORD *)a1 + 63) )
      {
        v11 = 0;
        v12 = *((_DWORD *)a1 + 62);
        *((_DWORD *)a1 + 61) = 0;
      }
      else
      {
        *((_DWORD *)a1 + 61) = v5;
        v11 = v5;
        for ( i = *((_DWORD *)a1 + 62); ; *((_DWORD *)a1 + 62) = i )
        {
          v15 = SkinsPaneStandard::getButtonForGridPosition(a1, v11, i);
          v11 = *((_DWORD *)a1 + 61);
          v12 = *((_DWORD *)a1 + 62);
          if ( v15 )
            break;
          i = v12 - 1;
        }
      }
      goto LABEL_9;
    case 4:
      ButtonForGridPosition = (const GuiElement *)SkinsPaneStandard::getButtonForGridPosition(
                                                    a1,
                                                    *((_DWORD *)a1 + 61),
                                                    --v6);
      if ( ButtonForGridPosition )
        goto LABEL_3;
LABEL_5:
      v9 = *((_DWORD *)a1 + 64);
      v10 = *((_DWORD *)a1 + 61);
      *((_DWORD *)a1 + 62) = v9;
      while ( !SkinsPaneStandard::getButtonForGridPosition(a1, v10, v9) )
      {
        v9 = *((_DWORD *)a1 + 62);
        v10 = *((_DWORD *)a1 + 61) - 1;
        *((_DWORD *)a1 + 61) = v10;
      }
LABEL_8:
      v11 = *((_DWORD *)a1 + 61);
      v12 = *((_DWORD *)a1 + 62);
LABEL_9:
      v13 = (const GuiElement *)SkinsPaneStandard::getButtonForGridPosition(a1, v11, v12);
      *((_DWORD *)a1 + 36) = v13;
      PackedScrollContainer::scrollViewTo(a1, v13);
      result = (char *)&dword_0 + 1;
      break;
    default:
      ButtonForGridPosition = (const GuiElement *)SkinsPaneStandard::getButtonForGridPosition(
                                                    a1,
                                                    *((_DWORD *)a1 + 61),
                                                    *((_DWORD *)a1 + 62));
      if ( !ButtonForGridPosition )
      {
        switch ( v3 )
        {
          case 0:
            goto LABEL_19;
          case 1:
            goto LABEL_17;
          case 2:
            goto LABEL_11;
          case 3:
            goto LABEL_5;
          default:
            goto LABEL_8;
        }
      }
LABEL_3:
      *((_DWORD *)a1 + 36) = ButtonForGridPosition;
      *((_DWORD *)a1 + 61) = v5;
      *((_DWORD *)a1 + 62) = v6;
      PackedScrollContainer::scrollViewTo(a1, ButtonForGridPosition);
      result = (char *)&dword_0 + 1;
      break;
  }
  return result;
}


// ===== _ZN17SkinsPaneStandard22setSkinForGridPositionERiS0_P11SkinsButton @ 0x1f7928 =====
char *__fastcall SkinsPaneStandard::setSkinForGridPosition(SkinsPaneStandard *this, int *a2, int *a3, SkinsButton *a4)
{
  int v5; // r1
  int v6; // r6
  char *v8; // r4
  char *v9; // r2
  int v11; // r6
  char *result; // r0
  int v14; // r3
  int v15; // r2
  int v16; // r3
  int v17; // [sp+10h] [bp-Ch] BYREF
  int *v18; // [sp+14h] [bp-8h] BYREF

  v5 = *a2;
  v6 = *a3;
  v8 = (char *)*((_DWORD *)this + 56);
  v9 = (char *)this + 220;
  v11 = v6 | (v5 << 16);
  v17 = v11;
  result = (char *)this + 220;
  if ( !v8 )
    goto LABEL_10;
  do
  {
    v14 = *((_DWORD *)v8 + 4);
    if ( v11 > v14 )
      v8 = (char *)*((_DWORD *)v8 + 3);
    else
      result = v8;
    if ( v11 <= v14 )
      v8 = (char *)*((_DWORD *)v8 + 2);
  }
  while ( v8 );
  if ( v9 == result || v11 < *((_DWORD *)result + 4) )
  {
LABEL_10:
    v18 = &v17;
    result = (char *)std::_Rb_tree<int,std::pair<int const,SkinsButton *>,std::_Select1st<std::pair<int const,SkinsButton *>>,std::less<int>,std::allocator<std::pair<int const,SkinsButton *>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<int const&>,std::tuple<>>(
                       (_DWORD *)this + 54,
                       result,
                       (int)&unk_3EF76C,
                       &v18);
    v5 = *a2;
  }
  v15 = *((_DWORD *)this + 63);
  v16 = *((_DWORD *)this + 64);
  *((_DWORD *)result + 5) = a4;
  if ( v15 < v5 )
    *((_DWORD *)this + 63) = v5;
  else
    *((_DWORD *)this + 63) = v15;
  if ( v16 < *a3 )
    *((_DWORD *)this + 64) = *a3;
  else
    *((_DWORD *)this + 64) = v16;
  return result;
}


// ===== _ZN17SkinsPaneStandard11addSkinPaneERKSt6vectorISt10shared_ptrI11SkinsButtonESaIS3_EERiS8_i @ 0x1f79b8 =====
int __fastcall SkinsPaneStandard::addSkinPane(int result, _DWORD *a2, int *a3, int *a4, int a5)
{
  SkinsPaneStandard *v7; // r6
  GuiElementContainer *v9; // r0
  GuiElementContainer *v10; // r4
  unsigned int *v11; // r0
  unsigned int *v12; // r7
  int i; // r9
  void (__fastcall *v14)(GuiElementContainer *, GuiElementContainer **); // r2
  unsigned int *v15; // r3
  unsigned int *v16; // r3
  unsigned int v17; // r1
  unsigned int *v18; // r3
  unsigned int *v19; // r2
  unsigned int v20; // r1
  int *Children; // r0
  GuiElementContainer *v22; // r3
  int v23; // r1
  int v24; // r2
  int v25; // r2
  int v26; // r0
  void (__fastcall *v27)(GuiElementContainer *, GuiElementContainer **); // r2
  unsigned int *v28; // r3
  unsigned int *v29; // r3
  unsigned int v30; // r0
  unsigned int *v31; // r3
  unsigned int *v32; // r2
  unsigned int v33; // r1
  unsigned int *v34; // r3
  unsigned int *v35; // r2
  unsigned int v36; // r1
  void (__fastcall *v37)(SkinsPaneStandard *, GuiElementContainer **); // r2
  unsigned int *v38; // r3
  unsigned int v39; // lr
  unsigned int *v40; // r4
  unsigned int *v41; // r3
  unsigned int v42; // r2
  GuiElementContainer *v43; // r0
  _DWORD *v44; // r3
  unsigned int *v45; // r2
  unsigned int v46; // r1
  void (__fastcall *v47)(GuiElementContainer *, GuiElementContainer **); // r2
  unsigned int *v48; // r1
  unsigned int *v49; // r1
  unsigned int v50; // lr
  unsigned int *v51; // r7
  unsigned int *v52; // r3
  unsigned int *v53; // r2
  unsigned int v54; // r1
  int (__fastcall *v55)(SkinsPaneStandard *, GuiElementContainer **); // r2
  unsigned int *v56; // r3
  unsigned int v57; // lr
  unsigned int *v58; // r4
  unsigned int *v59; // r3
  unsigned int v60; // r2
  unsigned int *v61; // r3
  unsigned int v62; // r2
  unsigned int *v63; // r3
  unsigned int v64; // r2
  unsigned int *v65; // r2
  unsigned int *v66; // r2
  unsigned int v67; // r1
  unsigned int *v68; // r2
  unsigned int v69; // r1
  unsigned int *v70; // r3
  unsigned int v71; // r2
  unsigned int *v72; // r3
  unsigned int v73; // r2
  unsigned int *v74; // [sp+10h] [bp-1Ch]
  unsigned int *v75; // [sp+10h] [bp-1Ch]
  unsigned int *v76; // [sp+10h] [bp-1Ch]
  _DWORD *v77; // [sp+10h] [bp-1Ch]
  int v78; // [sp+14h] [bp-18h]
  GuiElementContainer *v79; // [sp+20h] [bp-Ch] BYREF
  unsigned int *v80; // [sp+24h] [bp-8h]

  v7 = (SkinsPaneStandard *)result;
  if ( !((unsigned int)(a2[1] - *a2) >> 3) )
    return result;
  v9 = (GuiElementContainer *)operator new(0x80u);
  v10 = v9;
  if ( v9 )
    GuiElementContainer::GuiElementContainer(v9, 0, 1, 0, 0, 24, 24);
  v11 = (unsigned int *)operator new(0x14u);
  v12 = v11;
  if ( v11 )
  {
    v11[1] = 1;
    v11[2] = 1;
    v11[3] = (unsigned int)v10;
    *v11 = (unsigned int)&off_431730;
  }
  v78 = a2[1];
  if ( *a2 != v78 )
  {
    for ( i = *a2 + 8; ; i += 8 )
    {
      *((_DWORD *)v10 + 20) = *(_DWORD *)(*(_DWORD *)(i - 8) + 80) + 10;
      Children = (int *)GuiElementContainer::getChildren(v10);
      v22 = *(GuiElementContainer **)(i - 8);
      v23 = *Children;
      v24 = Children[1];
      *((_DWORD *)v22 + 18) = 0;
      if ( (unsigned int)(v24 - v23) >> 3 )
      {
        v25 = *(_DWORD *)(*(_DWORD *)(v24 - 8) + 76) + *(_DWORD *)(*(_DWORD *)(v24 - 8) + 68) + 10;
        if ( *((_DWORD *)v22 + 19) + v25 >= *((_DWORD *)v7 + 19) )
        {
          v37 = *(void (__fastcall **)(SkinsPaneStandard *, GuiElementContainer **))(*(_DWORD *)v7 + 84);
          *((_DWORD *)v22 + 17) = a5;
          v79 = v10;
          v80 = v12;
          if ( v12 )
          {
            v38 = v12 + 1;
            __dmb(0xFu);
            do
              v39 = __ldrex(v38);
            while ( __strex(v39 + 1, v38) );
            __dmb(0xFu);
          }
          v37(v7, &v79);
          v40 = v80;
          if ( v80 )
          {
            v41 = v80 + 1;
            __dmb(0xFu);
            do
              v42 = __ldrex(v41);
            while ( __strex(v42 - 1, v41) );
            __dmb(0xFu);
            if ( v42 == 1 )
            {
              (*(void (__fastcall **)(unsigned int *))(*v40 + 8))(v40);
              v70 = v40 + 2;
              __dmb(0xFu);
              do
                v71 = __ldrex(v70);
              while ( __strex(v71 - 1, v70) );
              __dmb(0xFu);
              if ( v71 == 1 )
                (*(void (__fastcall **)(unsigned int *))(*v40 + 12))(v40);
            }
          }
          v43 = (GuiElementContainer *)operator new(0x80u);
          v10 = v43;
          if ( v43 )
            GuiElementContainer::GuiElementContainer(v43, 0, 1, 0, 0, 24, 24);
          v44 = (_DWORD *)operator new(0x14u);
          if ( v44 )
          {
            v44[1] = 1;
            v44[2] = 1;
            v44[3] = v10;
            *v44 = &off_431730;
          }
          if ( v12 )
          {
            v45 = v12 + 1;
            __dmb(0xFu);
            do
              v46 = __ldrex(v45);
            while ( __strex(v46 - 1, v45) );
            __dmb(0xFu);
            if ( v46 == 1 )
            {
              v77 = v44;
              (*(void (__fastcall **)(unsigned int *))(*v12 + 8))(v12);
              v68 = v12 + 2;
              __dmb(0xFu);
              do
                v69 = __ldrex(v68);
              while ( __strex(v69 - 1, v68) );
              __dmb(0xFu);
              v44 = v77;
              if ( v69 == 1 )
              {
                (*(void (__fastcall **)(unsigned int *))(*v12 + 12))(v12);
                v44 = v77;
              }
            }
          }
          v47 = *(void (__fastcall **)(GuiElementContainer *, GuiElementContainer **))(*(_DWORD *)v10 + 84);
          v79 = *(GuiElementContainer **)(i - 8);
          v48 = *(unsigned int **)(i - 4);
          v80 = v48;
          if ( v48 )
          {
            v49 = v48 + 1;
            __dmb(0xFu);
            do
              v50 = __ldrex(v49);
            while ( __strex(v50 + 1, v49) );
            __dmb(0xFu);
          }
          v75 = v44;
          v47(v10, &v79);
          v51 = v80;
          v52 = v75;
          if ( v80 )
          {
            v53 = v80 + 1;
            __dmb(0xFu);
            do
              v54 = __ldrex(v53);
            while ( __strex(v54 - 1, v53) );
            __dmb(0xFu);
            if ( v54 == 1 )
            {
              (*(void (__fastcall **)(unsigned int *))(*v51 + 8))(v51);
              v66 = v51 + 2;
              __dmb(0xFu);
              do
                v67 = __ldrex(v66);
              while ( __strex(v67 - 1, v66) );
              __dmb(0xFu);
              v52 = v75;
              if ( v67 == 1 )
              {
                (*(void (__fastcall **)(unsigned int *))(*v51 + 12))(v51);
                v52 = v75;
              }
            }
          }
          v12 = v52;
          *a4 = 0;
          ++*a3;
        }
        else
        {
          v26 = *(_DWORD *)v10;
          *((_DWORD *)v22 + 17) = v25;
          v27 = *(void (__fastcall **)(GuiElementContainer *, GuiElementContainer **))(v26 + 84);
          v79 = v22;
          v28 = *(unsigned int **)(i - 4);
          v80 = v28;
          if ( v28 )
          {
            v29 = v28 + 1;
            __dmb(0xFu);
            do
              v30 = __ldrex(v29);
            while ( __strex(v30 + 1, v29) );
            __dmb(0xFu);
          }
          v27(v10, &v79);
          v31 = v80;
          if ( v80 )
          {
            v32 = v80 + 1;
            __dmb(0xFu);
            do
              v33 = __ldrex(v32);
            while ( __strex(v33 - 1, v32) );
            __dmb(0xFu);
            if ( v33 == 1 )
            {
              v74 = v31;
              (*(void (__fastcall **)(unsigned int *))(*v31 + 8))(v31);
              v34 = v74;
              __dmb(0xFu);
              v35 = v34 + 2;
              do
                v36 = __ldrex(v35);
              while ( __strex(v36 - 1, v35) );
              goto LABEL_75;
            }
          }
        }
      }
      else
      {
        v14 = *(void (__fastcall **)(GuiElementContainer *, GuiElementContainer **))(*(_DWORD *)v10 + 84);
        *((_DWORD *)v22 + 17) = a5;
        v79 = v22;
        v15 = *(unsigned int **)(i - 4);
        v80 = v15;
        if ( v15 )
        {
          v16 = v15 + 1;
          __dmb(0xFu);
          do
            v17 = __ldrex(v16);
          while ( __strex(v17 + 1, v16) );
          __dmb(0xFu);
        }
        v14(v10, &v79);
        v18 = v80;
        if ( v80 )
        {
          v19 = v80 + 1;
          __dmb(0xFu);
          do
            v20 = __ldrex(v19);
          while ( __strex(v20 - 1, v19) );
          __dmb(0xFu);
          if ( v20 == 1 )
          {
            v76 = v18;
            (*(void (__fastcall **)(unsigned int *))(*v18 + 8))(v18);
            v34 = v76;
            __dmb(0xFu);
            v65 = v34 + 2;
            do
              v36 = __ldrex(v65);
            while ( __strex(v36 - 1, v65) );
LABEL_75:
            __dmb(0xFu);
            if ( v36 == 1 )
              (*(void (__fastcall **)(unsigned int *))(*v34 + 12))(v34);
          }
        }
      }
      SkinsPaneStandard::setSkinForGridPosition(v7, a3, a4, *(SkinsButton **)(i - 8));
      ++*a4;
      if ( v78 == i )
        break;
    }
  }
  v55 = *(int (__fastcall **)(SkinsPaneStandard *, GuiElementContainer **))(*(_DWORD *)v7 + 84);
  v79 = v10;
  v80 = v12;
  if ( v12 )
  {
    v56 = v12 + 1;
    __dmb(0xFu);
    do
      v57 = __ldrex(v56);
    while ( __strex(v57 + 1, v56) );
    __dmb(0xFu);
  }
  result = v55(v7, &v79);
  v58 = v80;
  if ( v80 )
  {
    v59 = v80 + 1;
    __dmb(0xFu);
    do
    {
      v60 = __ldrex(v59);
      result = __strex(v60 - 1, v59);
    }
    while ( result );
    __dmb(0xFu);
    if ( v60 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v58 + 8))(v58);
      v72 = v58 + 2;
      __dmb(0xFu);
      do
      {
        v73 = __ldrex(v72);
        result = __strex(v73 - 1, v72);
      }
      while ( result );
      __dmb(0xFu);
      if ( v73 == 1 )
        result = (*(int (__fastcall **)(unsigned int *))(*v58 + 12))(v58);
    }
  }
  if ( v12 )
  {
    v61 = v12 + 1;
    __dmb(0xFu);
    do
    {
      v62 = __ldrex(v61);
      result = __strex(v62 - 1, v61);
    }
    while ( result );
    __dmb(0xFu);
    if ( v62 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v12 + 8))(v12);
      v63 = v12 + 2;
      __dmb(0xFu);
      do
      {
        v64 = __ldrex(v63);
        result = __strex(v64 - 1, v63);
      }
      while ( result );
      __dmb(0xFu);
      if ( v64 == 1 )
        return (*(int (__fastcall **)(unsigned int *))(*v12 + 12))(v12);
    }
  }
  return result;
}


// ===== _ZN17SkinsPaneStandard34setupPositionsForSkinsAndSkinPacksEv @ 0x1f7e5c =====
void __fastcall SkinsPaneStandard::setupPositionsForSkinsAndSkinPacks(SkinsPaneStandard *this)
{
  int v2; // r7
  int v3; // r8
  int v4; // r4
  unsigned int *v5; // r5
  unsigned int *v6; // r3
  unsigned int v7; // r2
  unsigned int *v8; // r3
  unsigned int v9; // r2
  _DWORD *v10; // r1
  int v11; // r1
  int v12; // r3
  int v13; // r2
  int v14; // r1
  bool v15; // zf
  int v16; // r2
  unsigned int *v17; // r3
  void (__fastcall *v18)(SkinsPaneStandard *, int *); // r4
  unsigned int *v19; // r3
  unsigned int v20; // r2
  unsigned int *v21; // r4
  unsigned int *v22; // r3
  unsigned int v23; // r2
  int v24; // r4
  unsigned int *v25; // r3
  unsigned int v26; // r2
  int v27; // [sp+8h] [bp-14h] BYREF
  int v28; // [sp+Ch] [bp-10h] BYREF
  int v29; // [sp+10h] [bp-Ch] BYREF
  unsigned int *v30; // [sp+14h] [bp-8h]

  v2 = *((_DWORD *)this + 27);
  v3 = *((_DWORD *)this + 28);
  if ( v2 != v3 )
  {
    v4 = *((_DWORD *)this + 27);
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
        if ( v3 == v4 )
          goto LABEL_13;
      }
      v4 += 8;
      (*(void (__fastcall **)(unsigned int *))(*v5 + 12))(v5);
    }
    while ( v3 != v4 );
  }
LABEL_13:
  v10 = (_DWORD *)*((_DWORD *)this + 56);
  *((_DWORD *)this + 28) = v2;
  std::_Rb_tree<int,std::pair<int const,SkinsButton *>,std::_Select1st<std::pair<int const,SkinsButton *>>,std::less<int>,std::allocator<std::pair<int const,SkinsButton *>>>::_M_erase(
    (int)this + 216,
    v10);
  v11 = *((unsigned __int8 *)this + 268);
  *((_DWORD *)this + 56) = 0;
  *((_DWORD *)this + 57) = (char *)this + 220;
  *((_DWORD *)this + 58) = (char *)this + 220;
  *((_DWORD *)this + 59) = 0;
  *((_DWORD *)this + 63) = 0;
  *((_DWORD *)this + 64) = 0;
  v27 = 0;
  v28 = 0;
  if ( v11 )
  {
    v24 = *((_DWORD *)this + 19);
    v11 = (v24 - SkinsPaneStandard::getSkinPaneWidth(this)) / 2;
  }
  if ( *((_DWORD *)this + 39) != *((_DWORD *)this + 40) )
    SkinsPaneStandard::addSkinPane((int)this, (_DWORD *)this + 39, &v27, &v28, v11);
  if ( *((_DWORD *)this + 42) != *((_DWORD *)this + 43) )
  {
    v12 = *((_DWORD *)this + 40);
    v13 = *((_DWORD *)this + 39);
    v14 = *(_DWORD *)this;
    v15 = v13 == v12;
    if ( v13 != v12 )
    {
      v28 = 0;
      v12 = v27 + 1;
    }
    v16 = *((_DWORD *)this + 45);
    if ( !v15 )
      v27 = v12;
    v17 = (unsigned int *)*((_DWORD *)this + 46);
    v18 = *(void (__fastcall **)(SkinsPaneStandard *, int *))(v14 + 84);
    v29 = v16;
    v30 = v17;
    if ( v17 )
    {
      v19 = v17 + 1;
      __dmb(0xFu);
      do
        v20 = __ldrex(v19);
      while ( __strex(v20 + 1, v19) );
      __dmb(0xFu);
    }
    v18(this, &v29);
    v21 = v30;
    if ( v30 )
    {
      v22 = v30 + 1;
      __dmb(0xFu);
      do
        v23 = __ldrex(v22);
      while ( __strex(v23 - 1, v22) );
      __dmb(0xFu);
      if ( v23 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v21 + 8))(v21);
        v25 = v21 + 2;
        __dmb(0xFu);
        do
          v26 = __ldrex(v25);
        while ( __strex(v26 - 1, v25) );
        __dmb(0xFu);
        if ( v26 == 1 )
          (*(void (__fastcall **)(unsigned int *))(*v21 + 12))(v21);
      }
    }
    SkinsPaneStandard::addSkinPane((int)this, (_DWORD *)this + 42, &v27, &v28, 0);
  }
}


// ===== _ZN17SkinsPaneStandardC2ERK7OptionsR14SkinRepositoryR8TexturesbR15MinecraftClientRKSs @ 0x20a080 =====
// Alternative name is '_ZN17SkinsPaneStandardC1ERK7OptionsR14SkinRepositoryR8TexturesbR15MinecraftClientRKSs'
int __fastcall SkinsPaneStandard::SkinsPaneStandard(
        int a1,
        const Options *a2,
        const SkinRepository *a3,
        Textures *a4,
        char a5,
        int a6,
        int a7)
{
  SkinsButton **DefaultSkin; // r0
  SkinsButton **v13; // r0
  int **SkinPacks; // r0
  int *v15; // r5
  int *v16; // r10
  int v17; // t1
  SkinsButton **PreviewSkinForSkinPack; // r0
  unsigned int *v19; // r5
  unsigned int *v20; // r3
  unsigned int v21; // r2
  unsigned int *v22; // r2
  unsigned int *v23; // r5
  unsigned int *v24; // r3
  unsigned int v25; // r2
  unsigned int *v26; // r5
  unsigned int *v27; // r3
  unsigned int v28; // r2
  unsigned int *v29; // r3
  unsigned int v30; // r2
  unsigned int *v31; // r3
  unsigned int v32; // r2
  unsigned int *v33; // r3
  unsigned int v34; // r2
  char v35[4]; // [sp+Ch] [bp-Ch] BYREF
  int v36; // [sp+10h] [bp-8h] BYREF
  unsigned int *v37; // [sp+14h] [bp-4h]

  OptionsPane::OptionsPane((OptionsPane *)a1);
  *(_DWORD *)a1 = &off_4332E0;
  sub_3AB8DC(a1 + 140, a7);
  *(_BYTE *)(a1 + 204) = a5;
  *(_DWORD *)(a1 + 228) = a1 + 220;
  *(_DWORD *)(a1 + 232) = a1 + 220;
  *(_DWORD *)(a1 + 240) = a6;
  *(_DWORD *)(a1 + 144) = 0;
  *(_DWORD *)(a1 + 208) = 0;
  *(_DWORD *)(a1 + 148) = 0;
  *(_DWORD *)(a1 + 212) = 0;
  *(_DWORD *)(a1 + 152) = 0;
  *(_DWORD *)(a1 + 156) = 0;
  *(_DWORD *)(a1 + 160) = 0;
  *(_DWORD *)(a1 + 164) = 0;
  *(_DWORD *)(a1 + 168) = 0;
  *(_DWORD *)(a1 + 172) = 0;
  *(_DWORD *)(a1 + 176) = 0;
  *(_DWORD *)(a1 + 180) = 0;
  *(_DWORD *)(a1 + 184) = 0;
  *(_DWORD *)(a1 + 196) = 0;
  *(_DWORD *)(a1 + 220) = 0;
  *(_DWORD *)(a1 + 224) = 0;
  *(_DWORD *)(a1 + 236) = 0;
  *(_DWORD *)(a1 + 244) = 0;
  *(_DWORD *)(a1 + 248) = 0;
  *(_DWORD *)(a1 + 252) = 0;
  *(_DWORD *)(a1 + 256) = 0;
  *(_DWORD *)(a1 + 260) = 0;
  *(_DWORD *)(a1 + 264) = 0;
  *(_BYTE *)(a1 + 268) = 0;
  if ( a5 )
    return a1;
  DefaultSkin = (SkinsButton **)SkinRepository::getDefaultSkin(a3, 2);
  SkinsPaneStandard::addStandardSkinButton((SkinsPaneStandard *)a1, a3, a4, DefaultSkin);
  v13 = (SkinsButton **)SkinRepository::getDefaultSkin(a3, 3);
  SkinsPaneStandard::addStandardSkinButton((SkinsPaneStandard *)a1, a3, a4, v13);
  SkinsPaneStandard::addCustomSkinButton((SkinsPaneStandard *)a1, a2, a3, a4);
  SkinPacks = (int **)SkinRepository::getSkinPacks(a3);
  v15 = *SkinPacks;
  v16 = SkinPacks[1];
  if ( *SkinPacks != v16 )
  {
    do
    {
      while ( 1 )
      {
        v17 = *v15++;
        if ( *(_DWORD *)(v17 + 28) )
          break;
        if ( v16 == v15 )
          goto LABEL_8;
      }
      PreviewSkinForSkinPack = (SkinsButton **)SkinRepository::getPreviewSkinForSkinPack(a3);
      SkinsPaneStandard::addSkinPackButton((SkinsPaneStandard *)a1, a3, a4, PreviewSkinForSkinPack);
    }
    while ( v16 != v15 );
  }
LABEL_8:
  v19 = *(unsigned int **)(a1 + 152);
  *(_DWORD *)(a1 + 144) = 0;
  *(_DWORD *)(a1 + 148) = 0;
  *(_DWORD *)(a1 + 152) = 0;
  if ( v19 )
  {
    v20 = v19 + 1;
    __dmb(0xFu);
    do
      v21 = __ldrex(v20);
    while ( __strex(v21 - 1, v20) );
    __dmb(0xFu);
    if ( v21 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v19 + 8))(v19);
      v29 = v19 + 2;
      __dmb(0xFu);
      do
        v30 = __ldrex(v29);
      while ( __strex(v30 - 1, v29) );
      __dmb(0xFu);
      if ( v30 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v19 + 12))(v19);
    }
  }
  std::__shared_ptr<Label,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<Label>,MinecraftClient &,char const(&)[27]>(
    &v36,
    0,
    (int)v35,
    a6,
    (int)"skins.skinpackHeader.packs");
  v22 = v37;
  v23 = *(unsigned int **)(a1 + 184);
  *(_DWORD *)(a1 + 180) = v36;
  *(_DWORD *)(a1 + 184) = v22;
  v37 = 0;
  v36 = 0;
  if ( v23 )
  {
    v24 = v23 + 1;
    __dmb(0xFu);
    do
      v25 = __ldrex(v24);
    while ( __strex(v25 - 1, v24) );
    __dmb(0xFu);
    if ( v25 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v23 + 8))(v23);
      v33 = v23 + 2;
      __dmb(0xFu);
      do
        v34 = __ldrex(v33);
      while ( __strex(v34 - 1, v33) );
      __dmb(0xFu);
      if ( v34 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v23 + 12))(v23);
    }
    v26 = v37;
    if ( v37 )
    {
      v27 = v37 + 1;
      __dmb(0xFu);
      do
        v28 = __ldrex(v27);
      while ( __strex(v28 - 1, v27) );
      __dmb(0xFu);
      if ( v28 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v26 + 8))(v26);
        v31 = v26 + 2;
        __dmb(0xFu);
        do
          v32 = __ldrex(v31);
        while ( __strex(v32 - 1, v31) );
        __dmb(0xFu);
        if ( v32 == 1 )
          (*(void (__fastcall **)(unsigned int *))(*v26 + 12))(v26);
      }
    }
  }
  SkinsPaneStandard::setSelectedSkinButton((SkinsPaneStandard *)a1, a3);
  return a1;
}


// ===== _ZN17SkinsPaneStandard14setupPositionsEv @ 0x20d81c =====
int __fastcall SkinsPaneStandard::setupPositions(SkinsPaneStandard *this)
{
  int v2; // r1
  int v3; // r3
  int v4; // r2
  int v5; // r3
  int v6; // r5
  int v7; // r3
  int v8; // r2
  bool v9; // zf
  int v10; // r0
  int result; // r0
  SkinsButton *v12; // r1

  v2 = *((_DWORD *)this + 19);
  v3 = *((_DWORD *)this + 20);
  if ( v2 == *((_DWORD *)this + 65) && v3 == *((_DWORD *)this + 66) )
    return OptionsPane::setupPositions(this);
  v4 = *((unsigned __int8 *)this + 204);
  *((_DWORD *)this + 65) = v2;
  *((_DWORD *)this + 66) = v3;
  if ( v4 )
  {
    v5 = *((_DWORD *)this + 27);
    v6 = *((_DWORD *)this + 28);
    if ( v5 != v6 )
    {
      v7 = v5 + 8;
      while ( 1 )
      {
        v8 = *(_DWORD *)(v7 - 8);
        v9 = v6 == v7;
        v10 = *((_DWORD *)this + 17);
        v7 += 8;
        *(_DWORD *)(v8 + 76) = v2;
        *(_DWORD *)(v8 + 68) = v10 - 10;
        if ( v9 )
          break;
        v2 = *((_DWORD *)this + 19);
      }
    }
  }
  else
  {
    SkinsPaneStandard::setupPositionsForSkinsAndSkinPacks(this);
  }
  result = OptionsPane::setupPositions(this);
  v12 = (SkinsButton *)*((_DWORD *)this + 36);
  if ( v12 )
  {
    result = SkinsPaneStandard::getGridPositionForButton(this, v12, (int *)this + 61, (int *)this + 62);
    if ( *((_DWORD *)this + 36) )
    {
      result = MinecraftClient::useController(*((MinecraftClient **)this + 60));
      if ( result )
        return PackedScrollContainer::scrollViewTo(this, *((const GuiElement **)this + 36));
    }
  }
  return result;
}


// ===== DATA _ZTV17SkinsPaneStandard @ 0x4332d8 =====
// hex: 0000000000000000156e1f0051701f001da92d0099fb1d00417121001dd82000
// ===== DATA _ZTV17SkinsPaneStandard_ptr @ 0x4823e8 =====
// hex: d83243002817430088f44200a4d8f900b4d8f900f8d94200c4d8f900d4d8f900
