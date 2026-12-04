// ===== _ZN12Localization15getLanguageCodeERKSs @ 0x2c3588 =====
int __fastcall Localization::getLanguageCode(int a1, int a2)
{
  sub_3AA030(a2, "_");
  sub_3ABC84(a1, a2, 0);
  return a1;
}


// ===== _ZN12Localization17isFormattedStringERKSs @ 0x2c367c =====
bool __fastcall Localization::isFormattedString(int a1)
{
  return sub_3A9F10(a1, 37, 0) != -1;
}


// ===== _ZN12Localization19_appendTranslationsERKSs @ 0x2d80ec =====
void __fastcall Localization::_appendTranslations(int a1)
{
  unsigned int v1; // r4
  int v2; // r6
  int v3; // r2
  bool v4; // zf
  int v5; // r5
  bool v6; // zf
  _BYTE *v7; // r3
  int v8; // r2
  int v9; // r10
  _DWORD *v10; // r3
  int *v11; // r0
  char *v12; // r0
  void *v13; // r0
  int *v14; // r3
  int v15; // r2
  int v16; // r10
  int *v17; // r3
  _DWORD *v18; // r5
  void *v19; // r10
  int v20; // r11
  size_t v21; // r6
  _DWORD *v22; // r0
  size_t v23; // r7
  size_t v24; // r2
  int v25; // r0
  _DWORD *v26; // r1
  size_t v27; // r5
  size_t v28; // r2
  int v29; // r0
  unsigned int *v30; // r3
  int v31; // r2
  unsigned int *v32; // r3
  unsigned int *v33; // r3
  int v34; // r2
  unsigned int *v35; // r3
  int v36; // r2
  int v38; // [sp+20h] [bp-14h] BYREF
  void *s2; // [sp+24h] [bp-10h] BYREF
  int *v40; // [sp+28h] [bp-Ch] BYREF
  void **p_s2; // [sp+2Ch] [bp-8h] BYREF

  (*(void (__fastcall **)(int *))(*(_DWORD *)AppPlatform::_singleton + 148))(&v38);
  if ( !*(_DWORD *)(v38 - 12) )
  {
    v13 = (void *)(v38 - 12);
    if ( (int *)(v38 - 12) == &dword_FAFC38 )
      return;
    v30 = (unsigned int *)(v38 - 4);
    __dmb(0xFu);
    do
      v31 = __ldrex(v30);
    while ( __strex(v31 - 1, v30) );
    goto LABEL_63;
  }
  v1 = 0;
  v2 = 0;
  s2 = &dword_FAFC44;
  v40 = &dword_FAFC44;
  v3 = v38;
  do
  {
    while ( 1 )
    {
      if ( *(int *)(v3 - 4) >= 0 )
      {
        sub_3AA8DC(&v38);
        v3 = v38;
      }
      v5 = *(unsigned __int8 *)(v3 + v1);
      if ( v2 )
        break;
      if ( v5 == 61 )
      {
        v2 = 1;
        goto LABEL_9;
      }
      v6 = v5 == 10;
      if ( v5 != 10 )
        v6 = v5 == 0;
      if ( v6 )
      {
        sub_3AA778(&s2, 0, *((_DWORD *)s2 - 3), 0);
        v3 = v38;
        goto LABEL_9;
      }
      if ( v5 != 13 )
      {
        v7 = s2;
        v8 = *((_DWORD *)s2 - 3);
        v9 = v8 + 1;
        if ( (unsigned int)(v8 + 1) > *((_DWORD *)s2 - 2) || *((int *)s2 - 1) > 0 )
        {
          sub_3AB2C0(&s2, v8 + 1);
          v7 = s2;
          v8 = *((_DWORD *)s2 - 3);
        }
        v7[v8] = v5;
        v10 = s2;
        if ( (char *)s2 - 12 != (char *)&dword_FAFC38 )
        {
          *((_DWORD *)s2 - 3) = v9;
          *(v10 - 1) = 0;
          *((_BYTE *)v10 + v9) = 0;
        }
        goto LABEL_23;
      }
LABEL_9:
      if ( ++v1 > *(_DWORD *)(v3 - 12) )
        goto LABEL_24;
    }
    v4 = v5 == 10;
    if ( v5 != 10 )
      v4 = v5 == 0;
    if ( v4 )
    {
      if ( !*(v40 - 3) )
      {
LABEL_8:
        v2 = 0;
        sub_3AA778(&s2, 0, *((_DWORD *)s2 - 3), 0);
        v3 = v38;
        goto LABEL_9;
      }
      v18 = *(_DWORD **)(a1 + 12);
      if ( v18 )
      {
        v19 = s2;
        v20 = a1 + 8;
        v21 = *((_DWORD *)s2 - 3);
        do
        {
          v22 = (_DWORD *)v18[4];
          v23 = *(v22 - 3);
          if ( v21 >= v23 )
            v24 = *(v22 - 3);
          else
            v24 = v21;
          v25 = memcmp(v22, v19, v24);
          if ( !v25 )
            v25 = v23 - v21;
          if ( v25 < 0 )
            v18 = (_DWORD *)v18[3];
          else
            v20 = (int)v18;
          if ( v25 >= 0 )
            v18 = (_DWORD *)v18[2];
        }
        while ( v18 );
        if ( a1 + 8 != v20 )
        {
          v26 = *(_DWORD **)(v20 + 16);
          v27 = *(v26 - 3);
          if ( v21 >= v27 )
            v28 = *(v26 - 3);
          else
            v28 = v21;
          v29 = memcmp(v19, v26, v28);
          if ( !v29 )
            v29 = v21 - v27;
          if ( v29 >= 0 )
            goto LABEL_55;
        }
      }
      else
      {
        v20 = a1 + 8;
      }
      p_s2 = &s2;
      v20 = std::_Rb_tree<std::string,std::pair<std::string const,std::string>,std::_Select1st<std::pair<std::string const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
              (_DWORD *)(a1 + 4),
              v20,
              (int)&unk_3EFF38,
              (int *)&p_s2);
LABEL_55:
      sub_3A9DD0(v20 + 20, &v40);
      sub_3AA778(&v40, 0, *(v40 - 3), 0);
      goto LABEL_8;
    }
    if ( v5 == 13 )
      goto LABEL_9;
    v14 = v40;
    v15 = *(v40 - 3);
    v16 = v15 + 1;
    if ( v15 + 1 > (unsigned int)*(v40 - 2) || *(v40 - 1) > 0 )
    {
      sub_3AB2C0(&v40, v15 + 1);
      v14 = v40;
      v15 = *(v40 - 3);
    }
    *((_BYTE *)v14 + v15) = v5;
    v17 = v40;
    if ( v40 - 3 != &dword_FAFC38 )
    {
      *(v40 - 3) = v16;
      *(v17 - 1) = 0;
      *((_BYTE *)v17 + v16) = 0;
    }
LABEL_23:
    v3 = v38;
    ++v1;
  }
  while ( v1 <= *(_DWORD *)(v38 - 12) );
LABEL_24:
  v11 = v40 - 3;
  if ( v40 - 3 != &dword_FAFC38 )
  {
    v35 = (unsigned int *)(v40 - 1);
    __dmb(0xFu);
    do
      v36 = __ldrex(v35);
    while ( __strex(v36 - 1, v35) );
    __dmb(0xFu);
    if ( v36 <= 0 )
      operator delete(v11);
  }
  v12 = (char *)s2 - 12;
  if ( (char *)s2 - 12 != (char *)&dword_FAFC38 )
  {
    v33 = (unsigned int *)((char *)s2 - 4);
    __dmb(0xFu);
    do
      v34 = __ldrex(v33);
    while ( __strex(v34 - 1, v33) );
    __dmb(0xFu);
    if ( v34 <= 0 )
      operator delete(v12);
  }
  v13 = (void *)(v38 - 12);
  if ( (int *)(v38 - 12) != &dword_FAFC38 )
  {
    v32 = (unsigned int *)(v38 - 4);
    __dmb(0xFu);
    do
      v31 = __ldrex(v32);
    while ( __strex(v31 - 1, v32) );
LABEL_63:
    __dmb(0xFu);
    if ( v31 <= 0 )
      operator delete(v13);
  }
}


// ===== _ZN12Localization5_loadERKSs @ 0x2d83bc =====
void __fastcall Localization::_load(int a1, int *a2)
{
  int v4; // r1
  int *v5; // r0
  void *v6; // r0
  int *v7; // r0
  int v8; // r3
  int *v9; // r0
  void *v10; // r0
  int *v11; // r0
  unsigned int *v12; // r3
  int v13; // r2
  unsigned int *v14; // r3
  int v15; // r2
  unsigned int *v16; // r3
  int v17; // r2
  unsigned int *v18; // r3
  int v19; // r2
  int *v20; // [sp+8h] [bp-Ch] BYREF
  int v21; // [sp+Ch] [bp-8h]

  v4 = *(_DWORD *)(*a2 - 12);
  v20 = &dword_FAFC44;
  sub_3AB2C0(&v20, v4 + 13);
  sub_3AB500(&v20, "lang/pc-base/", 13);
  sub_3AB378(&v20, a2);
  v5 = (int *)sub_3AB500(&v20, ".lang", 5);
  v21 = *v5;
  *v5 = (int)&dword_FAFC44;
  Localization::_appendTranslations(a1);
  v6 = (void *)(v21 - 12);
  if ( (int *)(v21 - 12) != &dword_FAFC38 )
  {
    v12 = (unsigned int *)(v21 - 4);
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
    __dmb(0xFu);
    if ( v13 <= 0 )
      operator delete(v6);
  }
  v7 = v20 - 3;
  if ( v20 - 3 != &dword_FAFC38 )
  {
    v18 = (unsigned int *)(v20 - 1);
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 <= 0 )
      operator delete(v7);
  }
  v8 = *a2;
  v20 = &dword_FAFC44;
  sub_3AB2C0(&v20, *(_DWORD *)(v8 - 12) + 5);
  sub_3AB500(&v20, "lang/", 5);
  sub_3AB378(&v20, a2);
  v9 = (int *)sub_3AB500(&v20, "-pocket.lang", 12);
  v21 = *v9;
  *v9 = (int)&dword_FAFC44;
  Localization::_appendTranslations(a1);
  v10 = (void *)(v21 - 12);
  if ( (int *)(v21 - 12) != &dword_FAFC38 )
  {
    v16 = (unsigned int *)(v21 - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v10);
  }
  v11 = v20 - 3;
  if ( v20 - 3 != &dword_FAFC38 )
  {
    v14 = (unsigned int *)(v20 - 1);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v11);
  }
  *(_DWORD *)(a1 + 28) = 1;
}


// ===== _ZN12LocalizationC2ERKSs @ 0x2d8544 =====
// Alternative name is '_ZN12LocalizationC1ERKSs'
int *__fastcall Localization::Localization(int *a1, int a2)
{
  int v3; // r1
  int v4; // r9
  int **v5; // r0
  void *v7[2]; // [sp+4h] [bp-18h] BYREF
  void (__fastcall *v8)(void **, void **, int); // [sp+Ch] [bp-10h]
  int (*v9)(); // [sp+10h] [bp-Ch]

  sub_3AB8DC(a1, a2);
  a1[2] = 0;
  a1[4] = (int)(a1 + 2);
  a1[5] = (int)(a1 + 2);
  a1[3] = 0;
  a1[6] = 0;
  a1[7] = 0;
  if ( Localization::fallbackLocale )
  {
    v4 = BackgroundQueuePool::getFor(0, v3);
    v5 = (int **)operator new(4u);
    *v5 = a1;
    v7[0] = v5;
    v9 = sub_2D85F8;
    v8 = (void (__fastcall *)(void **, void **, int))sub_2B3010;
    BackgroundQueue::queue(v4, (int)v7, (int)&BackgroundQueue::NOP, 1);
    if ( v8 )
      v8(v7, v7, 3);
  }
  else
  {
    Localization::fallbackLocale = (int)a1;
    Localization::_load((int)a1, a1);
  }
  return a1;
}


// ===== DATA _ZN12Localization14fallbackLocaleE_ptr @ 0x483440 =====
// hex: a027fa004057fa00d8fd3e00b50a2b00c92a2b00f52a2b0045512b00392b2b00
// ===== DATA _ZN12Localization14fallbackLocaleE @ 0xfa27a0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
