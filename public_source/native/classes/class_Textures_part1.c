// ===== _ZN8TexturesC2EP7OptionsP11AppPlatform @ 0x16f258 =====
// Alternative name is '_ZN8TexturesC1EP7OptionsP11AppPlatform'
void __fastcall Textures::Textures(Textures *this, Options *a2, AppPlatform *a3)
{
  *((_DWORD *)this + 7) = a2;
  *((_DWORD *)this + 8) = a3;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 4) = (char *)this + 8;
  *((_DWORD *)this + 5) = (char *)this + 8;
  TextureData::TextureData((Textures *)((char *)this + 48));
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = 0;
}


// ===== _ZN8Textures9unloadAllEv @ 0x16f288 =====
int __fastcall Textures::unloadAll(Textures *this)
{
  char *v1; // r5
  int v2; // r4
  TextureData **v4; // r4
  TextureData **v5; // r5
  TextureData *v6; // t1
  int result; // r0

  v1 = (char *)this + 8;
  v2 = *((_DWORD *)this + 4);
  if ( (Textures *)v2 != (Textures *)((char *)this + 8) )
  {
    do
    {
      TextureData::unload((TextureData *)(v2 + 20));
      v2 = sub_37F2F8(v2);
    }
    while ( v1 != (char *)v2 );
  }
  v4 = (TextureData **)*((_DWORD *)this + 22);
  v5 = (TextureData **)*((_DWORD *)this + 23);
  while ( v5 != v4 )
  {
    v6 = *v4++;
    TextureData::unload(v6);
  }
  result = TextureData::unload((Textures *)((char *)this + 48));
  TextureData::lastBoundTexture = 0;
  dword_FA22A4 = 0;
  dword_FA22A8 = 0;
  dword_FA22AC = 0;
  dword_FA22B0 = 0;
  dword_FA22B4 = 0;
  dword_FA22B8 = 0;
  dword_FA22BC = 0;
  return result;
}


// ===== _ZN8Textures9reloadAllEv @ 0x16f2fc =====
int __fastcall Textures::reloadAll(Textures *this)
{
  char *v1; // r5
  int v2; // r4
  int result; // r0
  TextureData **v5; // r4
  TextureData **i; // r5
  TextureData *v7; // t1

  v1 = (char *)this + 8;
  v2 = *((_DWORD *)this + 4);
  if ( (Textures *)v2 != (Textures *)((char *)this + 8) )
  {
    do
    {
      TextureData::load((TextureData *)(v2 + 20));
      v2 = sub_37F2F8(v2);
    }
    while ( v1 != (char *)v2 );
  }
  result = TextureData::load((Textures *)((char *)this + 48));
  v5 = (TextureData **)*((_DWORD *)this + 22);
  for ( i = (TextureData **)*((_DWORD *)this + 23); i != v5; result = TextureData::load(v7) )
    v7 = *v5++;
  return result;
}


// ===== _ZN8Textures18bindDynamicTextureE14DynamicTexturei @ 0x16f340 =====
int __fastcall Textures::bindDynamicTexture(int a1, int a2, int a3)
{
  return TextureData::bind((TextureData *)(a1 + 48 + 40 * a2), a3);
}


// ===== _ZN8Textures4tickEb @ 0x16f43c =====
_DWORD *__fastcall Textures::tick(_DWORD *this, int a2)
{
  int v2; // r3
  int v3; // r5
  unsigned int v5; // r4
  int v6; // r0

  v2 = *(this + 9);
  v3 = (int)this;
  if ( (unsigned int)(*(this + 10) - v2) >> 2 )
  {
    v5 = 0;
    do
    {
      v6 = *(_DWORD *)(v2 + 4 * v5++);
      this = (_DWORD *)(*(int (__fastcall **)(int))(*(_DWORD *)v6 + 8))(v6);
      v2 = *(_DWORD *)(v3 + 36);
    }
    while ( v5 < (*(_DWORD *)(v3 + 40) - v2) >> 2 );
  }
  if ( a2 )
    return sub_160678(v3);
  return this;
}


// ===== _ZN8Textures19loadDynamicTexturesEv @ 0x16f478 =====
void __fastcall Textures::loadDynamicTextures(Textures *this)
{
  _BYTE v2[44]; // [sp+0h] [bp-2Ch] BYREF

  TextureData::TextureData((TextureData *)v2, 16, 16, 1);
  TextureData::operator=((char *)this + 48, v2);
  TextureData::~TextureData((TextureData *)v2);
}


// ===== _ZN8Textures27getDynamicTextureDataModifyE14DynamicTexture @ 0x16f4ac =====
int __fastcall Textures::getDynamicTextureDataModify(int a1, int a2)
{
  return a1 + 48 + 40 * a2;
}


// ===== _ZN8Textures23removeManualTextureDataER11TextureData @ 0x16f4b8 =====
char *__fastcall Textures::removeManualTextureData(char *result, int a2)
{
  char *v2; // r7
  char *v3; // r3
  char *v4; // r6
  int v5; // r4
  int v6; // r2
  char *v7; // r2
  const void *v8; // r1

  v2 = result;
  v3 = (char *)*((_DWORD *)result + 22);
  v4 = (char *)*((_DWORD *)result + 23);
  v5 = (v4 - v3) >> 4;
  v6 = (v4 - v3) >> 2;
  if ( v5 <= 0 )
  {
LABEL_16:
    if ( v6 != 2 )
    {
      if ( v6 != 3 )
      {
        if ( v6 != 1 )
          return result;
        goto LABEL_31;
      }
      if ( a2 == *(_DWORD *)v3 )
        goto LABEL_32;
      v3 += 4;
    }
    if ( a2 == *(_DWORD *)v3 )
      goto LABEL_32;
    v3 += 4;
LABEL_31:
    if ( a2 != *(_DWORD *)v3 )
      return result;
    goto LABEL_32;
  }
  if ( a2 != *(_DWORD *)v3 )
  {
    if ( a2 == *((_DWORD *)v3 + 1) )
    {
      result = v3 + 4;
    }
    else if ( a2 == *((_DWORD *)v3 + 2) )
    {
      result = v3 + 8;
    }
    else if ( a2 == *((_DWORD *)v3 + 3) )
    {
      result = v3 + 12;
    }
    else
    {
      do
      {
        --v5;
        v7 = v3;
        v3 += 16;
        if ( !v5 )
        {
          v6 = (v4 - v3) >> 2;
          goto LABEL_16;
        }
        if ( a2 == *((_DWORD *)v7 + 4) )
          goto LABEL_32;
        if ( a2 == *((_DWORD *)v7 + 5) )
        {
          result = v7 + 20;
          goto LABEL_21;
        }
        if ( a2 == *((_DWORD *)v7 + 6) )
        {
          result = v7 + 24;
          goto LABEL_21;
        }
      }
      while ( a2 != *((_DWORD *)v3 + 3) );
      result = v7 + 28;
    }
    goto LABEL_21;
  }
LABEL_32:
  result = v3;
LABEL_21:
  if ( v4 != result )
  {
    v8 = result + 4;
    if ( v4 != result + 4 )
    {
      if ( (v4 - (_BYTE *)v8) >> 2 )
      {
        result = (char *)memmove(result, v8, 4 * ((v4 - (_BYTE *)v8) >> 2));
        v4 = (char *)*((_DWORD *)v2 + 23);
      }
    }
    *((_DWORD *)v2 + 23) = v4 - 4;
  }
  return result;
}


// ===== _ZN8Textures5clearEv @ 0x1830a4 =====
void __fastcall Textures::clear(Textures *this)
{
  char *v2; // r6
  int v3; // r4
  int v4; // r5
  int v5; // r2
  void *v6; // r0
  void *v7; // r0
  char *v8; // r6
  unsigned int *v9; // r2
  int v10; // r1

  v2 = (char *)this + 4;
  Textures::unloadAll(this);
  v3 = *((_DWORD *)this + 3);
  if ( v3 )
  {
    do
    {
      std::_Rb_tree<std::string,std::pair<std::string const,TextureData>,std::_Select1st<std::pair<std::string const,TextureData>>,std::less<std::string>,std::allocator<std::pair<std::string const,TextureData>>>::_M_erase(
        (int)v2,
        *(_DWORD **)(v3 + 12));
      v4 = *(_DWORD *)(v3 + 8);
      TextureData::~TextureData((TextureData *)(v3 + 20));
      v5 = *(_DWORD *)(v3 + 16);
      v6 = (void *)(v5 - 12);
      if ( (int *)(v5 - 12) != &dword_FAFC38 )
      {
        v9 = (unsigned int *)(v5 - 4);
        __dmb(0xFu);
        do
          v10 = __ldrex(v9);
        while ( __strex(v10 - 1, v9) );
        __dmb(0xFu);
        if ( v10 <= 0 )
          operator delete(v6);
      }
      v7 = (void *)v3;
      v3 = v4;
      operator delete(v7);
    }
    while ( v4 );
  }
  v8 = v2 + 4;
  *((_DWORD *)this + 4) = v8;
  *((_DWORD *)this + 5) = v8;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 6) = 0;
}


// ===== _ZN8TexturesD2Ev @ 0x183138 =====
// Alternative name is '_ZN8TexturesD1Ev'
void __fastcall Textures::~Textures(Textures *this)
{
  int v2; // r3
  int v3; // r1
  unsigned int v4; // r2
  unsigned int v5; // r4
  int v6; // r0
  void *v7; // r0
  TextureData *v8; // r4
  void *v9; // r0

  Textures::clear(this);
  v2 = *((_DWORD *)this + 9);
  v3 = *((_DWORD *)this + 10);
  v4 = (unsigned int)(v3 - v2) >> 2;
  if ( v4 )
  {
    v5 = 0;
    do
    {
      v6 = *(_DWORD *)(v2 + 4 * v5);
      if ( v6 )
      {
        (*(void (__fastcall **)(int, int, unsigned int))(*(_DWORD *)v6 + 4))(v6, v3, v4);
        v2 = *((_DWORD *)this + 9);
        v3 = *((_DWORD *)this + 10);
      }
      v4 = v3 - v2;
      ++v5;
    }
    while ( v5 < (v3 - v2) >> 2 );
  }
  v7 = (void *)*((_DWORD *)this + 22);
  if ( v7 )
    operator delete(v7);
  v8 = (Textures *)((char *)this + 88);
  do
  {
    v8 = (TextureData *)((char *)v8 - 40);
    TextureData::~TextureData(v8);
  }
  while ( (Textures *)((char *)this + 48) != v8 );
  v9 = (void *)*((_DWORD *)this + 9);
  if ( v9 )
    operator delete(v9);
  std::_Rb_tree<std::string,std::pair<std::string const,TextureData>,std::_Select1st<std::pair<std::string const,TextureData>>,std::less<std::string>,std::allocator<std::pair<std::string const,TextureData>>>::_M_erase(
    (int)this + 4,
    *((_DWORD **)this + 3));
}


// ===== _ZN8Textures17addTickingTextureEP14TickingTexture @ 0x183274 =====
int __fastcall Textures::addTickingTexture(int a1, int a2)
{
  int *v2; // r3
  int *v3; // r2
  int v5; // [sp+4h] [bp-8h] BYREF

  v2 = *(int **)(a1 + 40);
  v3 = *(int **)(a1 + 44);
  v5 = a2;
  if ( v2 == v3 )
  {
    std::vector<TickingTexture *>::_M_emplace_back_aux<TickingTexture * const&>((void **)(a1 + 36), &v5);
    a2 = v5;
  }
  else
  {
    if ( v2 )
    {
      *v2 = a2;
      a2 = v5;
      v2 = *(int **)(a1 + 40);
    }
    *(_DWORD *)(a1 + 40) = v2 + 1;
  }
  return (*(int (__fastcall **)(int))(*(_DWORD *)a2 + 8))(a2);
}


// ===== _ZN8Textures16addManualTextureER11TextureData @ 0x188b50 =====
void __fastcall Textures::addManualTexture(Textures *this, TextureData *a2)
{
  _DWORD *v2; // r3
  _DWORD *v3; // r2
  TextureData *v4; // [sp+4h] [bp-8h] BYREF

  v2 = (_DWORD *)*((_DWORD *)this + 23);
  v3 = (_DWORD *)*((_DWORD *)this + 24);
  v4 = a2;
  if ( v2 == v3 )
  {
    std::vector<TextureData *>::_M_emplace_back_aux<TextureData *>((void **)this + 22, (int *)&v4);
  }
  else
  {
    if ( v2 )
    {
      *v2 = a2;
      v2 = (_DWORD *)*((_DWORD *)this + 23);
    }
    *((_DWORD *)this + 23) = v2 + 1;
  }
}


// ===== _ZN8Textures13uploadTextureERKSsR11TextureData @ 0x19115c =====
void __fastcall Textures::uploadTexture(int a1, _DWORD *a2, TextureData *a3)
{
  const void **v6; // r4
  const void *v7; // r6
  const void **v8; // r7
  size_t v9; // r5
  _DWORD *v10; // r0
  size_t v11; // r11
  size_t v12; // r2
  int v13; // r0
  _DWORD *v14; // r1
  size_t v15; // r4
  size_t v16; // r2
  int v17; // r0
  _BOOL4 isMipmap; // r0
  int v19; // r7
  int *v20; // r0
  _DWORD *v21; // r0
  void *v22; // r0
  void *v23; // r0
  int v24; // r0
  char *v25; // r0
  unsigned int *v26; // r3
  int v27; // r2
  unsigned int *v28; // r3
  int v29; // r2
  unsigned int *v30; // r3
  int v31; // r2
  unsigned int *v32; // r3
  int v33; // r2
  _DWORD *v34; // [sp+Ch] [bp-20h]
  char *v35; // [sp+18h] [bp-14h] BYREF
  int v36; // [sp+1Ch] [bp-10h] BYREF
  int v37; // [sp+20h] [bp-Ch] BYREF
  _DWORD *v38; // [sp+24h] [bp-8h] BYREF

  if ( !sub_3A9E38((int)a2, "_mip") || !(isMipmap = _isMipmap(a2)) )
  {
    v34 = (_DWORD *)(a1 + 4);
    TextureData::load(a3);
    v6 = *(const void ***)(a1 + 12);
    if ( v6 )
    {
      v7 = (const void *)*a2;
      v8 = (const void **)(v34 + 1);
      v9 = *(_DWORD *)(*a2 - 12);
      do
      {
        v10 = v6[4];
        v11 = *(v10 - 3);
        if ( v9 >= v11 )
          v12 = *(v10 - 3);
        else
          v12 = v9;
        v13 = memcmp(v10, v7, v12);
        if ( !v13 )
          v13 = v11 - v9;
        if ( v13 < 0 )
          v6 = (const void **)v6[3];
        else
          v8 = v6;
        if ( v13 >= 0 )
          v6 = (const void **)v6[2];
      }
      while ( v6 );
      if ( v34 + 1 != v8 )
      {
        v14 = v8[4];
        v15 = *(v14 - 3);
        v16 = v9 >= v15 ? *(v14 - 3) : v9;
        v17 = memcmp(v7, v14, v16);
        if ( !v17 )
          v17 = v9 - v15;
        if ( v17 >= 0 )
          goto LABEL_22;
      }
    }
    else
    {
      v8 = (const void **)(v34 + 1);
    }
    v38 = a2;
    v8 = std::_Rb_tree<std::string,std::pair<std::string const,TextureData>,std::_Select1st<std::pair<std::string const,TextureData>>,std::less<std::string>,std::allocator<std::pair<std::string const,TextureData>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
           v34,
           (int)v8,
           (int)&unk_3DA798,
           (int *)&v38);
LABEL_22:
    TextureData::operator=(v8 + 5, a3);
    return;
  }
  if ( gl::supportsMipmaps((gl *)isMipmap) )
  {
    v19 = _mipTagStart(a2);
    sub_3ABC84(&v37, a2, 0);
    v20 = (int *)sub_3AB500(&v37, ".", 1);
    v36 = *v20;
    *v20 = (int)&dword_FAFC44;
    Util::getExtension(&v38);
    std::operator+<char>(&v35, &v36, &v38);
    v21 = v38 - 3;
    if ( v38 - 3 != &dword_FAFC38 )
    {
      v28 = v38 - 1;
      __dmb(0xFu);
      do
        v29 = __ldrex(v28);
      while ( __strex(v29 - 1, v28) );
      __dmb(0xFu);
      if ( v29 <= 0 )
        operator delete(v21);
    }
    v22 = (void *)(v36 - 12);
    if ( (int *)(v36 - 12) != &dword_FAFC38 )
    {
      v32 = (unsigned int *)(v36 - 4);
      __dmb(0xFu);
      do
        v33 = __ldrex(v32);
      while ( __strex(v33 - 1, v32) );
      __dmb(0xFu);
      if ( v33 <= 0 )
        operator delete(v22);
    }
    v23 = (void *)(v37 - 12);
    if ( (int *)(v37 - 12) != &dword_FAFC38 )
    {
      v30 = (unsigned int *)(v37 - 4);
      __dmb(0xFu);
      do
        v31 = __ldrex(v30);
      while ( __strex(v31 - 1, v30) );
      __dmb(0xFu);
      if ( v31 <= 0 )
        operator delete(v23);
    }
    v24 = std::_Rb_tree<std::string,std::pair<std::string const,TextureData>,std::_Select1st<std::pair<std::string const,TextureData>>,std::less<std::string>,std::allocator<std::pair<std::string const,TextureData>>>::find(
            a1 + 4,
            (const void **)&v35);
    *((_DWORD *)a3 + 4) = *(unsigned __int8 *)(v19 + *a2 + 4) - 47;
    TextureData::loadMipmap((TextureData *)(v24 + 20), a3);
    v25 = v35 - 12;
    if ( v35 - 12 != (char *)&dword_FAFC38 )
    {
      v26 = (unsigned int *)(v35 - 4);
      __dmb(0xFu);
      do
        v27 = __ldrex(v26);
      while ( __strex(v27 - 1, v26) );
      __dmb(0xFu);
      if ( v27 <= 0 )
        operator delete(v25);
    }
  }
}


// ===== _ZN8Textures11loadTextureERKSsbbb @ 0x191364 =====
int __fastcall Textures::loadTexture(int a1, const void **a2, int a3, char a4)
{
  int v8; // r4
  _DWORD v10[5]; // [sp+0h] [bp-28h] BYREF
  char v11; // [sp+14h] [bp-14h]
  int v12; // [sp+18h] [bp-10h]

  std::_Rb_tree<std::string,std::pair<std::string const,TextureData>,std::_Select1st<std::pair<std::string const,TextureData>>,std::less<std::string>,std::allocator<std::pair<std::string const,TextureData>>>::find(
    a1 + 4,
    a2);
  AppPlatform::loadTexture(v10, *(_DWORD *)(a1 + 32), a2, a3);
  v11 = a4;
  if ( v10[2] )
    Textures::uploadTexture(a1, a2, (TextureData *)v10);
  v8 = v12;
  TextureData::~TextureData((TextureData *)v10);
  return v8;
}


// ===== _ZN8Textures11bindTextureERKSsib @ 0x1913a8 =====
int __fastcall Textures::bindTexture(int a1, const void **a2, int a3, int a4)
{
  int v4; // r5
  int v9; // r4

  v4 = a1 + 4;
  v9 = std::_Rb_tree<std::string,std::pair<std::string const,TextureData>,std::_Select1st<std::pair<std::string const,TextureData>>,std::less<std::string>,std::allocator<std::pair<std::string const,TextureData>>>::find(
         a1 + 4,
         a2);
  if ( v9 == a1 + 8 )
  {
    Textures::loadTexture(a1, a2, a4, 0);
    v9 = std::_Rb_tree<std::string,std::pair<std::string const,TextureData>,std::_Select1st<std::pair<std::string const,TextureData>>,std::less<std::string>,std::allocator<std::pair<std::string const,TextureData>>>::find(
           v4,
           a2);
  }
  TextureData::bind((TextureData *)(v9 + 20), a3);
  return *(_DWORD *)(v9 + 44);
}


// ===== _ZN8Textures14getTextureDataERKSs @ 0x192830 =====
int __fastcall Textures::getTextureData(int a1, const void **a2)
{
  int v2; // r6
  int v4; // r8
  int v6; // r5

  v2 = a1 + 4;
  v4 = a1 + 8;
  while ( 1 )
  {
    v6 = std::_Rb_tree<std::string,std::pair<std::string const,TextureData>,std::_Select1st<std::pair<std::string const,TextureData>>,std::less<std::string>,std::allocator<std::pair<std::string const,TextureData>>>::find(
           v2,
           a2);
    if ( v4 != v6 )
      break;
    Textures::loadTexture(a1, a2, 1, 0);
  }
  return v6 + 20;
}


// ===== _ZN8Textures8loadListERKSsSt8functionIFvvEE @ 0x1928bc =====
void __fastcall Textures::loadList(unsigned int *a1, _DWORD *a2, int a3)
{
  int v5; // r1
  Json::Value *v6; // r0
  const Json::Value *v7; // r0
  TextureData *v8; // r0
  TextureData *v9; // r5
  unsigned int *v10; // r0
  unsigned int *v11; // r4
  unsigned int *v12; // r3
  unsigned int v13; // r0
  unsigned int v14; // r2
  int v15; // r0
  unsigned int *v16; // r3
  unsigned int v17; // r1
  TextureData **v18; // r0
  unsigned int *v19; // r3
  unsigned int *v20; // r3
  unsigned int v21; // r0
  void (__fastcall *v22)(_DWORD, _DWORD, _DWORD); // r5
  int v23; // r3
  int v24; // r0
  unsigned int *v25; // r3
  char v26; // r2
  int v27; // r5
  TextureData *v28; // r3
  unsigned int *v29; // r2
  int *v30; // r3
  int v31; // r1
  int v32; // r1
  void (__fastcall *v33)(_DWORD, _DWORD, _DWORD); // r1
  int v34; // r0
  int *v35; // r0
  unsigned int *v36; // r5
  unsigned int *v37; // r3
  unsigned int v38; // r2
  int *v39; // r0
  unsigned int *v40; // r5
  unsigned int *v41; // r3
  unsigned int v42; // r2
  void *v43; // r0
  unsigned int *v44; // r5
  unsigned int *v45; // r3
  unsigned int v46; // r2
  void *v47; // r0
  unsigned int *v48; // r3
  unsigned int v49; // r2
  void *v50; // r0
  int *v51; // r0
  unsigned int *v52; // r3
  unsigned int v53; // r2
  unsigned int *v54; // r3
  unsigned int v55; // r2
  unsigned int *v56; // r3
  unsigned int v57; // r2
  unsigned int *v58; // r3
  unsigned int v59; // r2
  void *v60; // r0
  unsigned int *v61; // r3
  int v62; // r2
  unsigned int *v63; // r3
  int v64; // r2
  unsigned int *v65; // r3
  int v66; // r2
  unsigned int *v67; // r3
  int v68; // r2
  unsigned int *v69; // r3
  int v70; // r2
  unsigned int *v71; // r3
  int v72; // r2
  unsigned int *v73; // r3
  unsigned int *v74; // r3
  int v75; // r2
  int v76; // [sp+4h] [bp-4Ch]
  int v77; // [sp+4h] [bp-4Ch]
  char v79; // [sp+14h] [bp-3Ch]
  int *v80; // [sp+4Ch] [bp-4h] BYREF
  int v81; // [sp+50h] [bp+0h] BYREF
  int v82; // [sp+54h] [bp+4h] BYREF
  _BYTE v83[8]; // [sp+58h] [bp+8h] BYREF
  _BYTE v84[8]; // [sp+60h] [bp+10h] BYREF
  TextureData *v85; // [sp+68h] [bp+18h]
  unsigned int *v86; // [sp+6Ch] [bp+1Ch]
  int v87; // [sp+70h] [bp+20h] BYREF
  TextureData *v88; // [sp+74h] [bp+24h]
  unsigned int *v89; // [sp+78h] [bp+28h]
  int *v90; // [sp+7Ch] [bp+2Ch] BYREF
  _BYTE v91[16]; // [sp+80h] [bp+30h] BYREF
  _BYTE v92[16]; // [sp+90h] [bp+40h] BYREF
  _BYTE v93[112]; // [sp+A0h] [bp+50h] BYREF
  int v94; // [sp+110h] [bp+C0h]
  int v95; // [sp+114h] [bp+C4h]
  _DWORD *v96[2]; // [sp+118h] [bp+C8h] BYREF
  void (__fastcall *v97)(_DWORD *, _DWORD **, int); // [sp+120h] [bp+D0h]
  int (__fastcall *v98)(_DWORD **); // [sp+124h] [bp+D4h]
  int v99[2]; // [sp+128h] [bp+D8h] BYREF
  void (__fastcall *v100)(int *, int *, int); // [sp+130h] [bp+E0h]
  void (__fastcall *v101)(int **); // [sp+134h] [bp+E4h]
  unsigned int *v102; // [sp+138h] [bp+E8h]
  TextureData *v103; // [sp+13Ch] [bp+ECh]
  unsigned int *v104; // [sp+140h] [bp+F0h]
  int *v105; // [sp+144h] [bp+F4h] BYREF
  char v106; // [sp+148h] [bp+F8h]
  int v107; // [sp+14Ch] [bp+FCh] BYREF
  int v108; // [sp+150h] [bp+100h]
  void (__fastcall *v109)(_DWORD, _DWORD, _DWORD); // [sp+154h] [bp+104h]
  int v110; // [sp+158h] [bp+108h]

  v5 = *(_DWORD *)(*a2 - 12) + 7;
  v80 = &dword_FAFC44;
  sub_3AB2C0(&v80, v5);
  sub_3AB500(&v80, "images/", 7);
  sub_3AB378(&v80, a2);
  (*(void (__fastcall **)(int *))(*(_DWORD *)AppPlatform::_singleton + 148))(&v81);
  Json::Value::Value(v91, 0);
  Json::Reader::Reader((Json::Reader *)v93);
  if ( Json::Reader::parse(v93, &v81, v91, 1) )
  {
    v6 = (Json::Value *)Json::Value::operator[](v91, "bilinear");
    v79 = Json::Value::asBool(v6);
    Json::Value::operator[](v91, "textures");
    Json::Value::begin((Json::Value *)v83);
    Json::Value::end((Json::Value *)v84);
    while ( !Json::ValueIteratorBase::isEqual((Json::ValueIteratorBase *)v83, (const Json::ValueIteratorBase *)v84) )
    {
      v7 = (const Json::Value *)Json::ValueIteratorBase::deref((Json::ValueIteratorBase *)v83);
      Json::Value::Value((Json::Value *)v92, v7);
      v8 = (TextureData *)operator new(0x28u);
      v9 = v8;
      if ( v8 )
        TextureData::TextureData(v8);
      v10 = (unsigned int *)operator new(0x14u);
      v11 = v10;
      if ( v10 )
      {
        v10[1] = 1;
        v10[2] = 1;
        v10[3] = (unsigned int)v9;
        *v10 = (unsigned int)&off_428170;
        *((_BYTE *)v9 + 20) = v79;
        Json::Value::asString((Json::Value *)&v82);
        v85 = v9;
        v86 = v11;
        v12 = v11 + 1;
        __dmb(0xFu);
        do
          v13 = __ldrex(v12);
        while ( __strex(v13 + 1, v12) );
        __dmb(0xFu);
      }
      else
      {
        *((_BYTE *)v9 + 20) = v79;
        Json::Value::asString((Json::Value *)&v82);
        v85 = v9;
        v86 = 0;
      }
      sub_3AB8DC(&v87, &v82);
      if ( *(_DWORD *)(a3 + 8) )
      {
        __dmb(0xFu);
        do
          v14 = __ldrex(a1);
        while ( __strex(v14 + 1, a1) );
        __dmb(0xFu);
        v15 = BackgroundQueuePool::getFor(1);
        v88 = v85;
        v89 = v86;
        v76 = v15;
        if ( v86 )
        {
          v16 = v86 + 1;
          __dmb(0xFu);
          do
            v17 = __ldrex(v16);
          while ( __strex(v17 + 1, v16) );
          __dmb(0xFu);
        }
        sub_3AB8DC(&v90, &v87);
        v97 = 0;
        v18 = (TextureData **)operator new(0xCu);
        *v18 = v88;
        v18[1] = 0;
        v19 = v89;
        v89 = 0;
        v96[0] = v18;
        v18[1] = (TextureData *)v19;
        v88 = 0;
        v103 = v9;
        v18[2] = (TextureData *)v90;
        v102 = a1;
        v98 = sub_15EF74;
        v97 = (void (__fastcall *)(_DWORD *, _DWORD **, int))sub_164ADC;
        v104 = v11;
        v90 = &dword_FAFC44;
        if ( v11 )
        {
          v20 = v11 + 1;
          __dmb(0xFu);
          do
            v21 = __ldrex(v20);
          while ( __strex(v21 + 1, v20) );
          __dmb(0xFu);
        }
        sub_3AB8DC(&v105, &v82);
        v22 = *(void (__fastcall **)(_DWORD, _DWORD, _DWORD))(a3 + 8);
        v109 = 0;
        v106 = v79;
        if ( v22 )
        {
          v23 = *(_DWORD *)(a3 + 12);
          v109 = v22;
          v110 = v23;
          v22(&v107, a3, 2);
        }
        v100 = 0;
        v24 = operator new(0x24u);
        v25 = v102;
        v26 = v106;
        v27 = v24;
        *(_DWORD *)(v24 + 8) = 0;
        *(_DWORD *)v24 = v25;
        v28 = v103;
        *(_BYTE *)(v24 + 16) = v26;
        *(_DWORD *)(v24 + 28) = 0;
        *(_DWORD *)(v24 + 4) = v28;
        v29 = v104;
        v30 = v105;
        v104 = 0;
        *(_DWORD *)(v24 + 8) = v29;
        *(_DWORD *)(v24 + 12) = v30;
        v103 = 0;
        v94 = v107;
        v95 = v108;
        v31 = *(_DWORD *)(v24 + 24);
        v107 = *(_DWORD *)(v24 + 20);
        v108 = v31;
        v32 = v95;
        *(_DWORD *)(v24 + 20) = v94;
        *(_DWORD *)(v24 + 24) = v32;
        v33 = v109;
        v109 = 0;
        v34 = v76;
        *(_DWORD *)(v27 + 28) = v33;
        v77 = v110;
        v110 = *(_DWORD *)(v27 + 32);
        v99[0] = v27;
        v105 = &dword_FAFC44;
        *(_DWORD *)(v27 + 32) = v77;
        v101 = sub_192870;
        v100 = (void (__fastcall *)(int *, int *, int))sub_165298;
        BackgroundQueue::queue(v34, (int)v96, (int)v99, 1);
        if ( v100 )
          v100(v99, v99, 3);
        if ( v109 )
          v109(&v107, &v107, 3);
        v35 = v105 - 3;
        if ( v105 - 3 != &dword_FAFC38 )
        {
          v69 = (unsigned int *)(v105 - 1);
          __dmb(0xFu);
          do
            v70 = __ldrex(v69);
          while ( __strex(v70 - 1, v69) );
          __dmb(0xFu);
          if ( v70 <= 0 )
            operator delete(v35);
        }
        v36 = v104;
        if ( v104 )
        {
          v37 = v104 + 1;
          __dmb(0xFu);
          do
            v38 = __ldrex(v37);
          while ( __strex(v38 - 1, v37) );
          __dmb(0xFu);
          if ( v38 == 1 )
          {
            (*(void (__fastcall **)(unsigned int *))(*v36 + 8))(v36);
            v56 = v36 + 2;
            __dmb(0xFu);
            do
              v57 = __ldrex(v56);
            while ( __strex(v57 - 1, v56) );
            __dmb(0xFu);
            if ( v57 == 1 )
              (*(void (__fastcall **)(unsigned int *))(*v36 + 12))(v36);
          }
        }
        if ( v97 )
          v97(v96, v96, 3);
        v39 = v90 - 3;
        if ( v90 - 3 != &dword_FAFC38 )
        {
          v67 = (unsigned int *)(v90 - 1);
          __dmb(0xFu);
          do
            v68 = __ldrex(v67);
          while ( __strex(v68 - 1, v67) );
          __dmb(0xFu);
          if ( v68 <= 0 )
            operator delete(v39);
        }
        v40 = v89;
        if ( v89 )
        {
          v41 = v89 + 1;
          __dmb(0xFu);
          do
            v42 = __ldrex(v41);
          while ( __strex(v42 - 1, v41) );
          __dmb(0xFu);
          if ( v42 == 1 )
          {
            (*(void (__fastcall **)(unsigned int *))(*v40 + 8))(v40);
            v58 = v40 + 2;
            __dmb(0xFu);
            do
              v59 = __ldrex(v58);
            while ( __strex(v59 - 1, v58) );
            __dmb(0xFu);
            if ( v59 == 1 )
              (*(void (__fastcall **)(unsigned int *))(*v40 + 12))(v40);
          }
        }
      }
      else
      {
        AppPlatform::loadImage(AppPlatform::_singleton, v85, &v87, 1);
        Textures::uploadTexture((int)a1, &v82, v9);
      }
      v43 = (void *)(v87 - 12);
      if ( (int *)(v87 - 12) != &dword_FAFC38 )
      {
        v65 = (unsigned int *)(v87 - 4);
        __dmb(0xFu);
        do
          v66 = __ldrex(v65);
        while ( __strex(v66 - 1, v65) );
        __dmb(0xFu);
        if ( v66 <= 0 )
          operator delete(v43);
      }
      v44 = v86;
      if ( v86 )
      {
        v45 = v86 + 1;
        __dmb(0xFu);
        do
          v46 = __ldrex(v45);
        while ( __strex(v46 - 1, v45) );
        __dmb(0xFu);
        if ( v46 == 1 )
        {
          (*(void (__fastcall **)(unsigned int *))(*v44 + 8))(v44);
          v52 = v44 + 2;
          __dmb(0xFu);
          do
            v53 = __ldrex(v52);
          while ( __strex(v53 - 1, v52) );
          __dmb(0xFu);
          if ( v53 == 1 )
            (*(void (__fastcall **)(unsigned int *))(*v44 + 12))(v44);
        }
      }
      v47 = (void *)(v82 - 12);
      if ( (int *)(v82 - 12) != &dword_FAFC38 )
      {
        v63 = (unsigned int *)(v82 - 4);
        __dmb(0xFu);
        do
          v64 = __ldrex(v63);
        while ( __strex(v64 - 1, v63) );
        __dmb(0xFu);
        if ( v64 <= 0 )
          operator delete(v47);
      }
      if ( v11 )
      {
        v48 = v11 + 1;
        __dmb(0xFu);
        do
          v49 = __ldrex(v48);
        while ( __strex(v49 - 1, v48) );
        __dmb(0xFu);
        if ( v49 == 1 )
        {
          (*(void (__fastcall **)(unsigned int *))(*v11 + 8))(v11);
          v54 = v11 + 2;
          __dmb(0xFu);
          do
            v55 = __ldrex(v54);
          while ( __strex(v55 - 1, v54) );
          __dmb(0xFu);
          if ( v55 == 1 )
            (*(void (__fastcall **)(unsigned int *))(*v11 + 12))(v11);
        }
      }
      Json::Value::~Value((Json::Value *)v92);
      Json::ValueIteratorBase::increment((Json::ValueIteratorBase *)v83);
    }
    Json::Reader::~Reader((Json::Reader *)v93);
    Json::Value::~Value((Json::Value *)v91);
    v50 = (void *)(v81 - 12);
    if ( (int *)(v81 - 12) != &dword_FAFC38 )
    {
      v71 = (unsigned int *)(v81 - 4);
      __dmb(0xFu);
      do
        v72 = __ldrex(v71);
      while ( __strex(v72 - 1, v71) );
      __dmb(0xFu);
      if ( v72 <= 0 )
        operator delete(v50);
    }
    v51 = v80 - 3;
    if ( v80 - 3 == &dword_FAFC38 )
      return;
    v73 = (unsigned int *)(v80 - 1);
    __dmb(0xFu);
    do
      v62 = __ldrex(v73);
    while ( __strex(v62 - 1, v73) );
LABEL_97:
    __dmb(0xFu);
    if ( v62 <= 0 )
      operator delete(v51);
    return;
  }
  Json::Reader::~Reader((Json::Reader *)v93);
  Json::Value::~Value((Json::Value *)v91);
  v60 = (void *)(v81 - 12);
  if ( (int *)(v81 - 12) != &dword_FAFC38 )
  {
    v74 = (unsigned int *)(v81 - 4);
    __dmb(0xFu);
    do
      v75 = __ldrex(v74);
    while ( __strex(v75 - 1, v74) );
    __dmb(0xFu);
    if ( v75 <= 0 )
      operator delete(v60);
  }
  v51 = v80 - 3;
  if ( v80 - 3 != &dword_FAFC38 )
  {
    v61 = (unsigned int *)(v80 - 1);
    __dmb(0xFu);
    do
      v62 = __ldrex(v61);
    while ( __strex(v62 - 1, v61) );
    goto LABEL_97;
  }
}


