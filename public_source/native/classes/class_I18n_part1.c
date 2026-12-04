// ===== _ZN4I18n14chooseLanguageERK12Localization @ 0x3006ec =====
int __fastcall I18n::chooseLanguage(int result)
{
  I18n::currentLanguage = result;
  return result;
}


// ===== _ZN4I18n12getLocaleForERKSs @ 0x300700 =====
int __fastcall I18n::getLocaleFor(const void **a1)
{
  const void ***v2; // r4
  int v3; // r11
  const void *v4; // r6
  size_t v5; // r10
  int v6; // r5
  const void **v7; // t1
  const void *v8; // r0
  int *v10; // r4
  int v11; // r9
  char *v12; // r5
  int *v13; // r6
  _BOOL4 v14; // r3
  size_t v15; // r2
  char *v16; // r0
  char *v17; // r0
  unsigned int *v18; // r3
  int v19; // r2
  unsigned int *v20; // r5
  int v21; // r2
  _BOOL4 v22; // [sp+4h] [bp-18h]
  void *s2; // [sp+10h] [bp-Ch] BYREF
  void *s1; // [sp+14h] [bp-8h] BYREF

  v2 = (const void ***)I18n::languages;
  v3 = dword_FA5744;
  if ( I18n::languages == dword_FA5744 )
  {
LABEL_7:
    Localization::getLanguageCode((int)&s2, (int)a1);
    v10 = (int *)I18n::languages;
    v11 = dword_FA5744;
    if ( I18n::languages == dword_FA5744 )
    {
LABEL_14:
      v6 = *v10;
    }
    else
    {
      while ( 1 )
      {
        Localization::getLanguageCode((int)&s1, *v10);
        v12 = (char *)s1;
        v13 = v10;
        v14 = 0;
        ++v10;
        v15 = *((_DWORD *)s1 - 3);
        if ( v15 == *((_DWORD *)s2 - 3) )
          v14 = memcmp(s1, s2, v15) == 0;
        v16 = v12 - 12;
        if ( v12 - 12 != (char *)&dword_FAFC38 )
        {
          v20 = (unsigned int *)(v12 - 4);
          __dmb(0xFu);
          do
            v21 = __ldrex(v20);
          while ( __strex(v21 - 1, v20) );
          __dmb(0xFu);
          if ( v21 <= 0 )
          {
            v22 = v14;
            operator delete(v16);
            v14 = v22;
          }
        }
        if ( v14 )
          break;
        if ( (int *)v11 == v10 )
        {
          v10 = (int *)I18n::languages;
          goto LABEL_14;
        }
      }
      v6 = *v13;
    }
    v17 = (char *)s2 - 12;
    if ( (char *)s2 - 12 != (char *)&dword_FAFC38 )
    {
      v18 = (unsigned int *)((char *)s2 - 4);
      __dmb(0xFu);
      do
        v19 = __ldrex(v18);
      while ( __strex(v19 - 1, v18) );
      __dmb(0xFu);
      if ( v19 <= 0 )
        operator delete(v17);
    }
  }
  else
  {
    v4 = *a1;
    v5 = *((_DWORD *)*a1 - 3);
    while ( 1 )
    {
      v7 = *v2++;
      v6 = (int)v7;
      v8 = *v7;
      if ( *((_DWORD *)*v7 - 3) == v5 && !memcmp(v8, v4, v5) )
        break;
      if ( (const void ***)v3 == v2 )
        goto LABEL_7;
    }
  }
  return v6;
}


// ===== _ZN4I18n14chooseLanguageERKSs @ 0x300818 =====
int __fastcall I18n::chooseLanguage(const void **a1)
{
  int LocaleFor; // r0

  LocaleFor = I18n::getLocaleFor(a1);
  return I18n::chooseLanguage(LocaleFor);
}


// ===== _ZN4I18n3getERKSsRKSt6vectorISsSaISsEE @ 0x300828 =====
int __fastcall I18n::get(int a1, int **a2, char **a3)
{
  int **v5; // r1
  int *v6; // r0
  unsigned int *v8; // r3
  int v9; // r2
  int *v10; // [sp+4h] [bp-4h] BYREF

  v10 = &dword_FAFC44;
  if ( Localization::get(I18n::currentLanguage, a2, (int)&v10, a3) )
    v5 = &v10;
  else
    v5 = a2;
  sub_3AB8DC(a1, v5);
  v6 = v10 - 3;
  if ( v10 - 3 != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v10 - 1);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v6);
  }
  return a1;
}


// ===== _ZN4I18n18getCurrentLanguageEv @ 0x3008a8 =====
int __fastcall I18n::getCurrentLanguage(I18n *this)
{
  return I18n::currentLanguage;
}


// ===== _ZN4I18n13loadLanguagesEv @ 0x312004 =====
void __fastcall I18n::loadLanguages(I18n *this)
{
  int v1; // r5
  void (__fastcall *v2)(int *, int, _DWORD *); // r7
  void *v3; // r0
  void *v4; // r0
  void *v5; // r0
  int *v6; // r11
  int v7; // r3
  unsigned int *v8; // r3
  int v9; // r2
  unsigned int *v10; // r3
  int v11; // r2
  unsigned int *v12; // r3
  int v13; // r2
  int v14; // [sp+Ch] [bp-A0h] BYREF
  int v15; // [sp+10h] [bp-9Ch] BYREF
  int *v16; // [sp+14h] [bp-98h] BYREF
  _BYTE v17[8]; // [sp+18h] [bp-94h] BYREF
  _BYTE v18[8]; // [sp+20h] [bp-8Ch] BYREF
  _BYTE v19[16]; // [sp+28h] [bp-84h] BYREF
  _DWORD v20[29]; // [sp+38h] [bp-74h] BYREF

  v1 = AppPlatform::_singleton;
  v2 = *(void (__fastcall **)(int *, int, _DWORD *))(*(_DWORD *)AppPlatform::_singleton + 148);
  sub_3AC20C(v20, "lang/languages.json", v18);
  v2(&v14, v1, v20);
  v3 = (void *)(v20[0] - 12);
  if ( (int *)(v20[0] - 12) != &dword_FAFC38 )
  {
    v10 = (unsigned int *)(v20[0] - 4);
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 <= 0 )
      operator delete(v3);
  }
  Json::Value::Value(v19, 0);
  Json::Reader::Reader((Json::Reader *)v20);
  if ( Json::Reader::parse(v20, &v14, v19, 1) )
  {
    Json::Value::begin((Json::Value *)v17);
    Json::Value::end((Json::Value *)v18);
    while ( !Json::ValueIteratorBase::isEqual((Json::ValueIteratorBase *)v17, (const Json::ValueIteratorBase *)v18) )
    {
      Json::ValueIteratorBase::deref((Json::ValueIteratorBase *)v17);
      Json::Value::asString((Json::Value *)&v15);
      v6 = (int *)operator new(0x20u);
      Localization::Localization(v6, (int)&v15);
      v16 = v6;
      v7 = dword_FA5744;
      if ( dword_FA5744 == dword_FA5748 )
      {
        std::vector<std::unique_ptr<Localization>>::_M_emplace_back_aux<Localization*>((char **)&I18n::languages, &v16);
      }
      else
      {
        if ( dword_FA5744 )
          *(_DWORD *)dword_FA5744 = v6;
        dword_FA5744 = v7 + 4;
      }
      v5 = (void *)(v15 - 12);
      if ( (int *)(v15 - 12) != &dword_FAFC38 )
      {
        v8 = (unsigned int *)(v15 - 4);
        __dmb(0xFu);
        do
          v9 = __ldrex(v8);
        while ( __strex(v9 - 1, v8) );
        __dmb(0xFu);
        if ( v9 <= 0 )
          operator delete(v5);
      }
      Json::ValueIteratorBase::increment((Json::ValueIteratorBase *)v17);
    }
  }
  Json::Reader::~Reader((Json::Reader *)v20);
  Json::Value::~Value((Json::Value *)v19);
  v4 = (void *)(v14 - 12);
  if ( (int *)(v14 - 12) != &dword_FAFC38 )
  {
    v12 = (unsigned int *)(v14 - 4);
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
    __dmb(0xFu);
    if ( v13 <= 0 )
      operator delete(v4);
  }
}


// ===== DATA _ZN4I18n9languagesE_ptr @ 0x483444 =====
// hex: 4057fa00d8fd3e00b50a2b00c92a2b00f52a2b0045512b00392b2b004026fa00
// ===== DATA _ZN4I18n15currentLanguageE_ptr @ 0x483558 =====
// hex: 4c57fa003c57fa006823440088234400a0234400d82344003857fa003457fa00
// ===== DATA _ZN4I18n9languagesE @ 0xfa5740 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4I18n15currentLanguageE @ 0xfa574c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
