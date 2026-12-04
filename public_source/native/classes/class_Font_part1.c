// ===== _ZN4Font4initEP7Options @ 0x25f8d0 =====
void __fastcall Font::init(Font *this, Options *a2)
{
  int v2; // s14
  float v3; // s15
  int *TextureData; // r0
  int v5; // r7
  signed int v6; // r8
  int v7; // r10
  int v8; // r5
  Font *v9; // r11
  int v10; // r6
  float *v11; // r9
  int v12; // r0
  int v13; // r2
  int v14; // r3
  int v15; // r1
  bool v16; // zf
  bool v18; // zf
  int v19; // r0
  int v20; // r5
  void (__fastcall *v21)(int *, int, _DWORD *); // r6
  void *v22; // r0
  size_t v23; // r0
  Font *v24; // r5
  int v25; // r7
  unsigned int i; // r3
  int v27; // r4
  int v28; // r1
  int v29; // r0
  int v30; // r2
  void *v31; // r0
  unsigned int *v32; // r3
  int v33; // r2
  unsigned int *v34; // r3
  int v35; // r2
  int v36; // [sp+0h] [bp-24h]
  int v37; // [sp+4h] [bp-20h]
  _BYTE v39[4]; // [sp+10h] [bp-14h] BYREF
  int v40; // [sp+18h] [bp-Ch] BYREF
  _DWORD v41[2]; // [sp+1Ch] [bp-8h] BYREF

  TextureData = (int *)Textures::getTextureData(*(this + 559), (const void **)this + 558);
  v5 = *(this + 573);
  v6 = *(this + 574) * v5;
  if ( v6 > 0 )
  {
    v7 = 0;
    v8 = *TextureData;
    v9 = this + 41;
    v10 = TextureData[2];
    v11 = (float *)(this + 298);
    v36 = *(this + 571);
    v37 = *(this + 572);
    do
    {
      v12 = 7;
      do
      {
        v13 = v12 + v37 + 8 * (v7 / v5) * v8 + v36 + 8 * (v7 % v5);
        v14 = 0;
        do
        {
          v15 = *(unsigned __int8 *)(v10 + 4 * v13);
          ++v14;
          v13 += v8;
          v16 = v14 == 7;
          if ( v14 <= 7 )
            v16 = v15 == 0;
        }
        while ( v16 );
        if ( v15 )
          break;
      }
      while ( v12-- != 0 );
      v18 = v7++ == 32;
      if ( v18 )
      {
        v3 = 4.0;
        v19 = 4;
      }
      else
      {
        v19 = v12 + 2;
      }
      if ( !v18 )
        v2 = v19;
      v9[1] = v19;
      ++v9;
      if ( !v18 )
        v3 = (float)v2;
      *v11++ = v3;
    }
    while ( v7 != v6 );
  }
  v20 = AppPlatform::_singleton;
  v21 = *(void (__fastcall **)(int *, int, _DWORD *))(*(_DWORD *)AppPlatform::_singleton + 148);
  sub_3AC20C(v41, "images/font/glyph_sizes.bin", v39);
  v21(&v40, v20, v41);
  v22 = (void *)(v41[0] - 12);
  if ( (int *)(v41[0] - 12) == &dword_FAFC38 )
    goto LABEL_19;
  v32 = (unsigned int *)(v41[0] - 4);
  __dmb(0xFu);
  do
    v33 = __ldrex(v32);
  while ( __strex(v33 - 1, v32) );
  __dmb(0xFu);
  if ( v33 > 0 )
  {
LABEL_19:
    if ( *(_DWORD *)(v40 - 12) == 0x10000 )
    {
LABEL_33:
      sub_3A9DD0(this + 554, &v40);
      goto LABEL_21;
    }
  }
  else
  {
    operator delete(v22);
    if ( *(_DWORD *)(v40 - 12) == 0x10000 )
      goto LABEL_33;
  }
  v23 = strlen(0);
  ((void (__fastcall *)(Font *, _DWORD, size_t))loc_3AADD4)(this + 554, 0, v23);
LABEL_21:
  v24 = this;
  v25 = 1;
  for ( i = 0; ; ++i )
  {
    v27 = (i >> 3) & 1;
    v28 = 85 * v27 + 170 * ((i >> 2) & 1);
    v29 = 85 * v27 + 170 * ((i >> 1) & 1);
    v30 = 85 * v27 + 170 * (i & 1);
    if ( i == 6 )
    {
      v24[10] = v30 | (v29 << 8) | ((unsigned __int8)(85 * ((i & 8) != 0) - 1) << 16);
      goto LABEL_22;
    }
    if ( (int)i > 15 )
    {
      v29 >>= 2;
      v28 >>= 2;
      v30 >>= 2;
    }
    v24[10] = (unsigned __int16)((_WORD)v29 << 8) | (v28 << 16) | v30;
    if ( v25 == 32 )
      break;
LABEL_22:
    ++v25;
    ++v24;
  }
  v31 = (void *)(v40 - 12);
  if ( (int *)(v40 - 12) != &dword_FAFC38 )
  {
    v34 = (unsigned int *)(v40 - 4);
    __dmb(0xFu);
    do
      v35 = __ldrex(v34);
    while ( __strex(v35 - 1, v34) );
    __dmb(0xFu);
    if ( v35 <= 0 )
      operator delete(v31);
  }
}


// ===== _ZN4FontC1EP7OptionsRKSsP8Textures @ 0x25fadc =====
// Alternative name is '_ZN4FontC2EP7OptionsRKSsP8Textures'
int __fastcall Font::Font(int a1, Options *a2, int a3, int a4)
{
  float v8; // r1
  float v9; // r2
  float v10; // r3
  void *v11; // r0
  int v12; // r0
  int v13; // r2
  void *v14; // r3
  bool v15; // zf
  unsigned int *v17; // r3
  int v18; // r2
  unsigned int *v19; // r2
  int v20; // r1
  _BYTE v21[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v22[2]; // [sp+Ch] [bp-8h] BYREF

  AppPlatformListener::AppPlatformListener((AppPlatformListener *)a1);
  *(_DWORD *)(a1 + 12) = 10;
  *(_DWORD *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 16) = 1;
  *(_DWORD *)a1 = &off_438808;
  *(_BYTE *)(a1 + 17) = 1;
  v8 = flt_F9FB7C;
  v9 = flt_F9FB80;
  v10 = flt_F9FB84;
  *(float *)(a1 + 20) = Color::WHITE;
  *(float *)(a1 + 24) = v8;
  *(float *)(a1 + 28) = v9;
  *(float *)(a1 + 32) = v10;
  *(_BYTE *)(a1 + 36) = 0;
  *(_BYTE *)(a1 + 37) = 0;
  *(_BYTE *)(a1 + 38) = 0;
  *(_BYTE *)(a1 + 39) = 0;
  *(_DWORD *)(a1 + 2224) = 0;
  *(_DWORD *)(a1 + 2228) = 0;
  *(_DWORD *)(a1 + 2216) = &dword_FAFC44;
  sub_3AB8DC(a1 + 2232, a3);
  *(_DWORD *)(a1 + 2236) = a4;
  sub_3AC20C(v22, "ui_text", v21);
  MaterialPtr::MaterialPtr((MaterialPtr *)(a1 + 2240), (RenderMaterialGroup *)&RenderMaterialGroup::common, (int)v22);
  v11 = (void *)(v22[0] - 12);
  if ( (int *)(v22[0] - 12) != &dword_FAFC38 )
  {
    v17 = (unsigned int *)(v22[0] - 4);
    __dmb(0xFu);
    do
      v18 = __ldrex(v17);
    while ( __strex(v18 - 1, v17) );
    __dmb(0xFu);
    if ( v18 <= 0 )
      operator delete(v11);
  }
  sub_3AC20C(v22, "DARKEN", v21);
  v12 = ShaderUniform::get(v22);
  v13 = v22[0];
  v14 = (void *)(v22[0] - 12);
  v15 = v22[0] - 12 == (_DWORD)&dword_FAFC38;
  *(_DWORD *)(a1 + 2252) = v12;
  if ( !v15 )
  {
    v19 = (unsigned int *)(v13 - 4);
    __dmb(0xFu);
    do
      v20 = __ldrex(v19);
    while ( __strex(v20 - 1, v19) );
    __dmb(0xFu);
    if ( v20 <= 0 )
      operator delete(v14);
  }
  *(_DWORD *)(a1 + 2256) = a2;
  *(_DWORD *)(a1 + 2264) = 0;
  *(_DWORD *)(a1 + 2268) = 0;
  *(_DWORD *)(a1 + 2280) = 0;
  *(_DWORD *)(a1 + 2284) = 0;
  *(_DWORD *)(a1 + 2288) = 0;
  *(_BYTE *)(a1 + 2300) = 0;
  *(_DWORD *)(a1 + 2272) = a1 + 2264;
  *(_DWORD *)(a1 + 2276) = a1 + 2264;
  *(_DWORD *)(a1 + 2292) = 16;
  *(_DWORD *)(a1 + 2296) = 16;
  Font::init((Font *)a1, a2);
  return a1;
}


// ===== _ZN4Font17setDefaultTextureEv @ 0x260044 =====
int __fastcall Font::setDefaultTexture(Font *this)
{
  return Textures::bindTexture(*(this + 559), (const void **)this + 558, 0, 1);
}


// ===== _ZN4Font17setUnicodeTextureEi @ 0x260058 =====
void __fastcall Font::setUnicodeTexture(Font *this, int a2)
{
  int v3; // r7
  char *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  int v7; // [sp+0h] [bp-34h] BYREF
  char *v8; // [sp+8h] [bp-2Ch] BYREF
  char s[32]; // [sp+Ch] [bp-28h] BYREF

  sprintf(s, "font/glyph_%02X.png", a2);
  v3 = *(this + 559);
  sub_3AC20C(&v8, s, &v7);
  Textures::bindTexture(v3, (const void **)&v8, 0, 1);
  v4 = v8 - 12;
  if ( v8 - 12 != (char *)&dword_FAFC38 )
  {
    v5 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v4);
  }
}


// ===== _ZN4Font12getColorCodeEcf @ 0x260294 =====
float *__fastcall Font::getColorCode(float *this, int a2, float a3, int a4)
{
  int v4; // r2
  float v5; // r1
  float v6; // r2
  float v7; // r3
  int v8; // r3

  if ( (unsigned __int8)(LOBYTE(a3) - 48) > 9u )
  {
    if ( (unsigned __int8)(LOBYTE(a3) - 97) > 5u )
    {
      v5 = flt_F9FB7C;
      v6 = flt_F9FB80;
      v7 = flt_F9FB84;
      *this = Color::WHITE;
      *(this + 1) = v5;
      *(this + 2) = v6;
      *(this + 3) = v7;
      return this;
    }
    v4 = LODWORD(a3) - 77;
  }
  else
  {
    v4 = LODWORD(a3) - 38;
  }
  *((_DWORD *)this + 3) = a4;
  v8 = *(_DWORD *)(a2 + 4 * v4);
  *this = (float)(v8 >> 16) * 0.0039216;
  *(this + 1) = (float)BYTE1(v8) * 0.0039216;
  *(this + 2) = (float)(unsigned __int8)v8 * 0.0039216;
  return this;
}


// ===== _ZN4Font11resetFormatERK5Color @ 0x26031c =====
Font __fastcall Font::resetFormat(Font *this, Font *a2)
{
  Font *v3; // r6
  Font result; // r0
  Font v5; // r1
  Font v6; // r2
  Font v7; // r3
  _DWORD *v8; // t0

  v3 = this + 5;
  result = *a2;
  v8 = a2 + 1;
  v5 = a2[1];
  v6 = *++v8;
  v7 = v8[1];
  *v3 = result;
  v3[1] = v5;
  v3[2] = v6;
  v3[3] = v7;
  *((_BYTE *)this + 36) = 0;
  *((_BYTE *)this + 37) = 0;
  *((_BYTE *)this + 38) = 0;
  *((_BYTE *)this + 39) = 0;
  return result;
}


// ===== _ZN4Font18hasFormattingCodesERKSs @ 0x260340 =====
int __fastcall Font::hasFormattingCodes(int a1, int *a2)
{
  int v2; // r4
  int v3; // r5
  int v4; // r0
  int v6; // [sp+4h] [bp-4h] BYREF

  v2 = *a2;
  v3 = *(_DWORD *)(*a2 - 12);
  do
  {
    v4 = utf8proc_iterate(v2, v3, &v6);
    v2 += v4;
    v3 -= v4;
    if ( v4 <= 0 )
      return 0;
  }
  while ( v6 != 167 );
  return 1;
}


// ===== _ZN4Font12drawWordWrapERKSsfffRK5Colorbb @ 0x260374 =====
int __fastcall Font::drawWordWrap(int a1, int *a2, int a3, int a4, float a5, Color *a6, char a7, char a8)
{
  _DWORD *v10; // r0
  int v12; // [sp+0h] [bp-20h] BYREF
  int v13; // [sp+4h] [bp-1Ch] BYREF
  int v14; // [sp+8h] [bp-18h] BYREF
  void *v15[2]; // [sp+Ch] [bp-14h] BYREF
  void (__fastcall *v16)(void **, void **, int); // [sp+14h] [bp-Ch]
  int (*v17)(); // [sp+18h] [bp-8h]

  v12 = a4;
  v13 = a3;
  *(_BYTE *)(a1 + 16) = 0;
  v14 = 0;
  Font::resetFormat((Font *)a1, (Font *)a6);
  if ( Font::hasFormattingCodes(a1, a2) )
    *(_BYTE *)(a1 + 17) = 0;
  v10 = (_DWORD *)operator new(0x18u);
  *v10 = &a8;
  v10[1] = &v13;
  v10[4] = a1;
  v10[2] = &a7;
  v10[3] = &v12;
  v10[5] = &v14;
  v15[0] = v10;
  v17 = sub_27EF28;
  v16 = (void (__fastcall *)(void **, void **, int))sub_254B24;
  Font::splitLinesInBox(a1, a2, (int)a5, (int)v15);
  if ( v16 )
    v16(v15, v15, 3);
  *(_BYTE *)(a1 + 16) = 1;
  *(_BYTE *)(a1 + 17) = 1;
  return v14;
}


// ===== _ZN4Font14onAppSuspendedEv @ 0x270cb4 =====
void __fastcall Font::onAppSuspended(Font *this)
{
  int v2; // r6
  Font *v3; // r9
  Mesh *v4; // r4
  Mesh *v5; // r5
  int v6; // r7
  Mesh *v7; // r0
  void *v8; // r0
  int v9; // r3
  void *v10; // r0
  unsigned int *v11; // r3
  int v12; // r2

  v2 = *(this + 567);
  v3 = this + 565;
  if ( v2 )
  {
    while ( 1 )
    {
      std::_Rb_tree<std::string,std::pair<std::string const,Font::TextObject>,std::_Select1st<std::pair<std::string const,Font::TextObject>>,std::less<std::string>,std::allocator<std::pair<std::string const,Font::TextObject>>>::_M_erase(
        (int)v3,
        *(_DWORD **)(v2 + 12));
      v4 = *(Mesh **)(v2 + 20);
      v5 = *(Mesh **)(v2 + 24);
      v6 = *(_DWORD *)(v2 + 8);
      if ( v4 == v5 )
      {
        v8 = *(void **)(v2 + 20);
      }
      else
      {
        do
        {
          v7 = v4;
          v4 = (Mesh *)((char *)v4 + 44);
          Mesh::~Mesh(v7);
        }
        while ( v5 != v4 );
        v8 = *(void **)(v2 + 20);
      }
      if ( v8 )
        operator delete(v8);
      v9 = *(_DWORD *)(v2 + 16);
      v10 = (void *)(v9 - 12);
      if ( (int *)(v9 - 12) != &dword_FAFC38 )
      {
        v11 = (unsigned int *)(v9 - 4);
        __dmb(0xFu);
        do
          v12 = __ldrex(v11);
        while ( __strex(v12 - 1, v11) );
        __dmb(0xFu);
        if ( v12 <= 0 )
          operator delete(v10);
      }
      operator delete((void *)v2);
      if ( !v6 )
        break;
      v2 = v6;
    }
  }
  *(this + 568) = (Font)(this + 566);
  *(this + 569) = (Font)(this + 566);
  *(this + 567) = 0;
  *(this + 570) = 0;
}


// ===== _ZN4FontD2Ev @ 0x270d5c =====
// Alternative name is '_ZN4FontD1Ev'
void __fastcall Font::~Font(Font *this)
{
  int v2; // r6
  Font *v3; // r9
  Mesh *v4; // r4
  Mesh *v5; // r5
  int v6; // r7
  Mesh *v7; // r0
  void *v8; // r0
  int v9; // r3
  void *v10; // r0
  int v11; // r3
  void *v12; // r0
  int v13; // r3
  void *v14; // r0
  unsigned int *v15; // r3
  int v16; // r2
  unsigned int *v17; // r3
  int v18; // r2
  unsigned int *v19; // r3
  int v20; // r2

  v2 = *(this + 567);
  v3 = this + 565;
  *this = (Font)&off_438808;
  if ( v2 )
  {
    while ( 1 )
    {
      std::_Rb_tree<std::string,std::pair<std::string const,Font::TextObject>,std::_Select1st<std::pair<std::string const,Font::TextObject>>,std::less<std::string>,std::allocator<std::pair<std::string const,Font::TextObject>>>::_M_erase(
        (int)v3,
        *(_DWORD **)(v2 + 12));
      v4 = *(Mesh **)(v2 + 20);
      v5 = *(Mesh **)(v2 + 24);
      v6 = *(_DWORD *)(v2 + 8);
      if ( v4 == v5 )
      {
        v8 = *(void **)(v2 + 20);
      }
      else
      {
        do
        {
          v7 = v4;
          v4 = (Mesh *)((char *)v4 + 44);
          Mesh::~Mesh(v7);
        }
        while ( v5 != v4 );
        v8 = *(void **)(v2 + 20);
      }
      if ( v8 )
        operator delete(v8);
      v9 = *(_DWORD *)(v2 + 16);
      v10 = (void *)(v9 - 12);
      if ( (int *)(v9 - 12) != &dword_FAFC38 )
      {
        v15 = (unsigned int *)(v9 - 4);
        __dmb(0xFu);
        do
          v16 = __ldrex(v15);
        while ( __strex(v16 - 1, v15) );
        __dmb(0xFu);
        if ( v16 <= 0 )
          operator delete(v10);
      }
      operator delete((void *)v2);
      if ( !v6 )
        break;
      v2 = v6;
    }
  }
  MaterialPtr::~MaterialPtr((RenderMaterialGroup **)this + 560);
  v11 = *(this + 558);
  v12 = (void *)(v11 - 12);
  if ( (int *)(v11 - 12) != &dword_FAFC38 )
  {
    v19 = (unsigned int *)(v11 - 4);
    __dmb(0xFu);
    do
      v20 = __ldrex(v19);
    while ( __strex(v20 - 1, v19) );
    __dmb(0xFu);
    if ( v20 <= 0 )
      operator delete(v12);
  }
  v13 = *(this + 554);
  v14 = (void *)(v13 - 12);
  if ( (int *)(v13 - 12) != &dword_FAFC38 )
  {
    v17 = (unsigned int *)(v13 - 4);
    __dmb(0xFu);
    do
      v18 = __ldrex(v17);
    while ( __strex(v18 - 1, v17) );
    __dmb(0xFu);
    if ( v18 <= 0 )
      operator delete(v14);
  }
  AppPlatformListener::~AppPlatformListener((AppPlatformListener *)this);
}


// ===== _ZN4FontD0Ev @ 0x270e70 =====
void __fastcall Font::~Font(Font *this)
{
  Font::~Font(this);
  operator delete(this);
}


// ===== _ZN4Font10_buildCharERSt6vectorINS_9GlyphQuadESaIS1_EEiRK5Colorbffb @ 0x2712a8 =====
float __fastcall Font::_buildChar(
        int a1,
        int a2,
        int a3,
        float *a4,
        unsigned __int8 a5,
        float a6,
        float a7,
        unsigned __int8 a8)
{
  int v12; // r3
  float result; // r0
  float v14; // s15
  float v15; // s16
  int v16; // r6
  float v17; // r0
  float v18; // r1
  float v19; // r2
  float v20; // r3
  int v21; // r5
  float v22; // r1
  int v23; // r2
  int v24; // r3
  float v25; // r1
  int v26; // r2
  float v27; // r3
  float v28; // r1
  float v29; // r2
  int v30; // r3
  int v31; // r2
  int v32; // r3
  float v33; // s17
  float v34; // [sp+4h] [bp-30h] BYREF
  float v35; // [sp+8h] [bp-2Ch]
  int v36; // [sp+Ch] [bp-28h]
  int v37; // [sp+10h] [bp-24h]
  float v38; // [sp+14h] [bp-20h]
  float v39; // [sp+18h] [bp-1Ch]
  int v40; // [sp+1Ch] [bp-18h]
  float v41; // [sp+20h] [bp-14h]
  float v42; // [sp+24h] [bp-10h]
  float v43; // [sp+28h] [bp-Ch]
  float v44; // [sp+2Ch] [bp-8h]

  v12 = a8;
  if ( a3 == 32 )
    return 4.0;
  if ( a3 > 255 )
    v12 = a8 | 1;
  v14 = 0.0;
  v41 = 0.0;
  v42 = 0.0;
  v43 = 0.0;
  v44 = 0.0;
  if ( v12 )
  {
    v30 = *(_DWORD *)(a1 + 2216);
    if ( *(int *)(v30 - 4) < 0 )
    {
      v32 = *(unsigned __int8 *)(v30 + a3);
      v33 = (float)(v32 >> 4);
    }
    else
    {
      sub_3AA8DC(a1 + 2216);
      v31 = *(_DWORD *)(a1 + 2216);
      v32 = *(unsigned __int8 *)(v31 + a3);
      v33 = (float)(v32 >> 4);
      if ( *(int *)(v31 - 4) >= 0 )
      {
        sub_3AA8DC(a1 + 2216);
        LOBYTE(v32) = *(_BYTE *)(*(_DWORD *)(a1 + 2216) + a3);
      }
    }
    v14 = v33 * 0.5;
    v15 = (float)((float)((float)((v32 & 0xF) + 1) - v33) * 0.5) + 1.0;
  }
  else
  {
    v15 = *(float *)(a1 + 4 * (a3 + 298));
  }
  v35 = a7;
  v16 = *(_DWORD *)(a2 + 4);
  v40 = a5;
  v17 = *a4;
  v18 = a4[1];
  v19 = a4[2];
  v20 = a4[3];
  v37 = 1098897162;
  v34 = a6 - v14;
  v41 = v17;
  v42 = v18;
  v43 = v19;
  v44 = v20;
  v21 = *(_DWORD *)(a2 + 8);
  v36 = 1090519040;
  v38 = (float)(16 * (a3 & 0xF));
  v39 = (float)(a3 & 0xF0);
  if ( v16 == v21 )
  {
    std::vector<Font::GlyphQuad>::_M_emplace_back_aux<Font::GlyphQuad const&>((void **)a2, (int *)&v34);
    return v15;
  }
  else
  {
    if ( v16 )
    {
      v22 = v35;
      v23 = v36;
      v24 = v37;
      *(float *)v16 = v34;
      *(float *)(v16 + 4) = v22;
      *(_DWORD *)(v16 + 8) = v23;
      *(_DWORD *)(v16 + 12) = v24;
      v25 = v39;
      v26 = v40;
      v27 = v41;
      *(float *)(v16 + 16) = v38;
      *(float *)(v16 + 20) = v25;
      *(_DWORD *)(v16 + 24) = v26;
      *(float *)(v16 + 28) = v27;
      v28 = v43;
      v29 = v44;
      *(float *)(v16 + 32) = v42;
      *(float *)(v16 + 36) = v28;
      *(float *)(v16 + 40) = v29;
    }
    result = v15;
    *(_DWORD *)(a2 + 4) = v16 + 44;
  }
  return result;
}


// ===== _ZN4Font15_makeTextObjectERKSsRK5Color @ 0x2713fc =====
int __fastcall Font::_makeTextObject(int a1, Font *this, int *a3, Font *a4)
{
  char *v7; // r6
  int v8; // r5
  float v9; // s18
  Font v10; // r0
  Font v11; // r1
  Font v12; // r2
  Font v13; // r3
  int v14; // r10
  float v15; // s16
  int v16; // r4
  int v17; // r0
  int v18; // r3
  float v19; // r11
  int v20; // r1
  int v21; // lr
  int v22; // r2
  int v23; // t1
  int v24; // r11
  bool v25; // cf
  int v26; // r3
  int v27; // r12
  char *v28; // r8
  float v29; // s17
  float *v30; // r11
  bool v31; // zf
  int v32; // r11
  Font::GlyphQuad **v33; // r6
  int v34; // r8
  Font::GlyphQuad *v35; // r3
  Font::GlyphQuad *v36; // r2
  int v37; // r7
  int v38; // r7
  Font::GlyphQuad *v39; // r5
  Font::GlyphQuad *v40; // r11
  Font::GlyphQuad *v41; // r0
  int v42; // r2
  int v44; // r4
  char *v45; // r0
  unsigned int *v46; // r3
  int v47; // r2
  Font v48; // r1
  Font v49; // r2
  Font v50; // r3
  float *v51; // r3
  int v52; // r1
  int v53; // r3
  int v54; // r11
  Font *v55; // [sp+10h] [bp-8Ch]
  char v57; // [sp+24h] [bp-78h]
  Font v58[4]; // [sp+30h] [bp-6Ch] BYREF
  char v59[4]; // [sp+40h] [bp-5Ch] BYREF
  int v60; // [sp+48h] [bp-54h] BYREF
  const void *v61[10]; // [sp+4Ch] [bp-50h] BYREF
  char s[32]; // [sp+74h] [bp-28h] BYREF

  if ( (dword_FA0954 & 1) == 0 && _cxa_guard_acquire(&dword_FA0954) )
  {
    v51 = (float *)&unk_F9FBA4;
    do
    {
      *(v51 - 3) = 0.0;
      v51 += 3;
      *(v51 - 5) = 0.0;
      *(v51 - 4) = 0.0;
    }
    while ( v51 != &flt_FA07A4 );
    _cxa_guard_release(&dword_FA0954);
    sub_368904(0, (void (*)(void *))sub_252BA0);
  }
  v7 = (char *)*a3;
  v8 = *(_DWORD *)(*a3 - 12);
  if ( *((_BYTE *)this + 16) )
    Font::resetFormat(this, a4);
  v9 = 0.0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  v10 = *a4;
  v11 = a4[1];
  v12 = a4[2];
  v13 = a4[3];
  v14 = 0;
  *(_DWORD *)a1 = 0;
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = v10;
  *(_DWORD *)(a1 + 16) = v11;
  *(_DWORD *)(a1 + 20) = v12;
  *(_DWORD *)(a1 + 24) = v13;
  v15 = 0.0;
  v16 = Font::containsWideChar((int)this, a3);
  while ( 1 )
  {
    v17 = utf8proc_iterate(v7, v8, &v60);
    if ( v17 <= 0 )
      break;
    v18 = v60;
    v7 += v17;
    v8 -= v17;
    if ( v60 > 65534 )
    {
      v18 = 65533;
      v60 = 65533;
      goto LABEL_22;
    }
    if ( v60 == 167 && v8 > 0 )
    {
      LODWORD(v19) = (unsigned __int8)*v7;
      if ( isColorCode(*v7) )
      {
        ++v7;
        --v8;
        Font::getColorCode((float *)v58, (int)this, v19, a4[3]);
        v48 = v58[1];
        v49 = v58[2];
        v50 = v58[3];
        *(this + 5) = v58[0];
        *(this + 6) = v48;
        *(this + 7) = v49;
        *(this + 8) = v50;
      }
      else
      {
        switch ( LODWORD(v19) )
        {
          case 'o':
            *((_BYTE *)this + 36) = 1;
            break;
          case 'l':
            *((_BYTE *)this + 37) = 1;
            break;
          case 'm':
            *((_BYTE *)this + 38) = 1;
            break;
          case 'n':
            *((_BYTE *)this + 39) = 1;
            break;
          case 'r':
            Font::resetFormat(this, a4);
            break;
        }
        ++v7;
        --v8;
      }
    }
    else
    {
LABEL_22:
      if ( v16 )
      {
        v31 = v18 == 160;
        if ( v18 != 160 )
          v31 = v18 == 0;
        if ( v31 )
        {
          v22 = 32;
          v14 &= ~(v14 >> 31);
          v60 = 32;
          v54 = 0;
          v28 = (char *)&unk_F9FB98;
LABEL_37:
          v29 = Font::_buildChar((int)this, (int)v28, v22, (float *)this + 5, *((_BYTE *)this + 36), v15, v9, 1u);
          goto LABEL_38;
        }
        goto LABEL_29;
      }
      v20 = dword_FA08EC;
      v21 = (dword_FA08F0 - dword_FA08EC) >> 2;
      if ( v21 )
      {
        if ( v18 != *(_DWORD *)dword_FA08EC )
        {
          v22 = 0;
          while ( ++v22 != v21 )
          {
            v23 = *(_DWORD *)(v20 + 4);
            v20 += 4;
            if ( v18 == v23 )
            {
              v32 = (v22 + 255) & (v22 >> 31);
              if ( v22 >= 0 )
                v32 = v22;
              v54 = v32 >> 8;
              goto LABEL_52;
            }
          }
LABEL_29:
          v24 = v18 + 255;
          v22 = v18;
          v25 = v18 < 0;
          v26 = v18 & ~(v18 >> 31);
          if ( v25 )
            v26 = v24;
          v54 = v26 >> 8;
          goto LABEL_32;
        }
        v54 = 0;
        v22 = 0;
LABEL_52:
        v60 = v22;
      }
      else
      {
        v52 = v18 + 255;
        v22 = v18;
        v25 = v18 < 0;
        v53 = v18 & ~(v18 >> 31);
        if ( v25 )
          v53 = v52;
        v54 = v53 >> 8;
      }
LABEL_32:
      if ( v14 < v54 )
        v14 = v54;
      v27 = 3 * v54;
      v28 = (char *)&unk_F9FB98 + 12 * v54;
      if ( v22 != 10 )
      {
        if ( !v54 && !v16 )
        {
          v30 = (float *)(this + 5);
          v29 = Font::_buildChar(
                  (int)this,
                  (int)&unk_F9FB98 + 4 * v27,
                  v22,
                  (float *)this + 5,
                  *((_BYTE *)this + 36),
                  v15,
                  v9,
                  0);
          if ( !*((_BYTE *)this + 37) )
            goto LABEL_42;
          goto LABEL_54;
        }
        goto LABEL_37;
      }
      v15 = 0.0;
      v9 = v9 + (float)(int)*(this + 3);
      v29 = 0.0;
LABEL_38:
      if ( !*((_BYTE *)this + 37) )
        goto LABEL_42;
      if ( v54 || (v30 = (float *)(this + 5), v16) )
      {
        v29 = v29 + 0.5;
        Font::_buildChar((int)this, (int)v28, v60, (float *)this + 5, *((_BYTE *)this + 36), v15 + 0.5, v9, 1u);
        goto LABEL_42;
      }
LABEL_54:
      v29 = v29 + 1.0;
      Font::_buildChar((int)this, (int)v28, v60, v30, *((_BYTE *)this + 36), v15 + 1.0, v9, 0);
LABEL_42:
      v15 = v15 + (float)(int)(float)(v29 + 0.5);
    }
  }
  if ( v14 >= 0 )
  {
    v33 = (Font::GlyphQuad **)&unk_F9FB9C;
    v57 = v16 ^ 1;
    v34 = 0;
    v55 = this;
    do
    {
      v35 = *(v33 - 1);
      v36 = *v33;
      if ( v35 != *v33 )
      {
        v37 = *(_DWORD *)(a1 + 4);
        if ( v37 == *(_DWORD *)(a1 + 8) )
        {
          std::vector<Font::TextObject::Page>::_M_emplace_back_aux<>((void **)a1);
          v38 = *(_DWORD *)(a1 + 4);
          v35 = *(v33 - 1);
          v36 = *v33;
        }
        else
        {
          if ( v37 )
          {
            Mesh::Mesh(*(Mesh **)(a1 + 4));
            *(_DWORD *)(v37 + 40) = 0;
            v37 = *(_DWORD *)(a1 + 4);
            v35 = *(v33 - 1);
            v36 = *v33;
          }
          v38 = v37 + 44;
          *(_DWORD *)(a1 + 4) = v38;
        }
        Tessellator::begin((Tessellator *)Tessellator::instance, -390451572 * ((v36 - v35) >> 2));
        v39 = *v33;
        if ( *(v33 - 1) != *v33 )
        {
          v40 = *(v33 - 1);
          do
          {
            v41 = v40;
            v40 = (Font::GlyphQuad *)((char *)v40 + 44);
            Font::GlyphQuad::append(v41, (Tessellator *)Tessellator::instance);
          }
          while ( v39 != v40 );
        }
        Tessellator::end((Tessellator *)v61, Tessellator::instance, 0);
        Mesh::operator=((Mesh *)(v38 - 44), (Mesh *)v61);
        Mesh::~Mesh((Mesh *)v61);
        if ( v34 )
          v42 = 0;
        else
          v42 = v57 & 1;
        *v33 = *(v33 - 1);
        if ( v42 )
        {
          *(_DWORD *)(v38 - 4) = Textures::getTextureData(v55[559], (const void **)v55 + 558);
        }
        else
        {
          sprintf(s, "font/glyph_%02X.png", v34);
          v44 = v55[559];
          sub_3AC20C(v61, s, v59);
          *(_DWORD *)(v38 - 4) = Textures::getTextureData(v44, v61);
          v45 = (char *)v61[0] - 12;
          if ( (char *)v61[0] - 12 != (char *)&dword_FAFC38 )
          {
            v46 = (unsigned int *)((char *)v61[0] - 4);
            __dmb(0xFu);
            do
              v47 = __ldrex(v46);
            while ( __strex(v47 - 1, v46) );
            __dmb(0xFu);
            if ( v47 <= 0 )
              operator delete(v45);
          }
        }
      }
      ++v34;
      v33 += 3;
    }
    while ( v34 != v14 + 1 );
  }
  return a1;
}


// ===== _ZN4Font13getParagraphsERKSs @ 0x2798d8 =====
_DWORD *__fastcall Font::getParagraphs(_DWORD *a1, int a2, int *a3)
{
  int v3; // r3
  int *v4; // r3
  int *v5; // r0
  const char *v6; // r1
  size_t v7; // r2
  int *v8; // r4
  int v9; // r3
  char *v10; // r0
  int *v11; // r2
  int *v12; // r0
  int **v13; // r3
  _DWORD *v14; // r9
  int v15; // r2
  int v16; // r3
  unsigned int v17; // r8
  int v18; // r3
  int v19; // r2
  int v20; // r8
  int v21; // r10
  void **v22; // r11
  int v23; // r4
  int *v24; // r0
  int v25; // r2
  _DWORD *v26; // r12
  int v27; // r3
  int *v28; // r11
  int *v29; // r9
  int v30; // r2
  int v31; // t1
  void *v32; // r0
  int *v33; // r4
  int *v34; // r7
  int v35; // r2
  int v36; // t1
  void *v37; // r0
  unsigned int *v39; // r2
  int v40; // r3
  unsigned int *v41; // r2
  int v42; // r12
  unsigned int *v43; // r2
  int v44; // r3
  int v45; // [sp+0h] [bp-105Ch]
  int *v47; // [sp+8h] [bp-1054h]
  int v48; // [sp+10h] [bp-104Ch]
  char *v49; // [sp+18h] [bp-1044h]
  char v50[8]; // [sp+30h] [bp-102Ch] BYREF
  int *v51; // [sp+38h] [bp-1024h] BYREF
  void *v52; // [sp+3Ch] [bp-1020h] BYREF
  int *v53; // [sp+40h] [bp-101Ch]
  int v54; // [sp+44h] [bp-1018h]
  char v55; // [sp+48h] [bp-1014h] BYREF
  char dest[4]; // [sp+54h] [bp-1008h] BYREF
  int v57; // [sp+1054h] [bp-8h]

  v53 = 0;
  a1[1] = 0;
  v3 = _stack_chk_guard;
  a1[2] = 0;
  *a1 = 0;
  v54 = 0;
  v57 = v3;
  v52 = 0;
  Util::splitString(a3, 10, (int)&v52);
  v4 = v53;
  v5 = (int *)v52;
  if ( v52 != v53 )
  {
    v6 = *(const char **)v52;
    v7 = *(_DWORD *)(*(_DWORD *)v52 - 12);
    if ( v7 <= 0x1000 )
    {
      v8 = (int *)&v55;
      v47 = (int *)v52;
      v49 = (char *)v52;
      do
      {
        strncpy(dest, v6, v7);
        v9 = *(_DWORD *)(*v47++ - 12);
        dest[v9] = 0;
        v10 = strtok(dest, " \t\r");
        *v8 = 0;
        v8[1] = 0;
        for ( v8[2] = 0; v10; v10 = strtok(0, " \t\r") )
        {
          sub_3AC20C(&v51, v10, v50);
          v13 = (int **)v8[1];
          if ( v13 == (int **)v8[2] )
          {
            std::vector<std::string>::_M_emplace_back_aux<std::string>(v8, &v51);
            v11 = v51;
          }
          else
          {
            if ( v13 )
            {
              v11 = &dword_FAFC44;
              *v13 = v51;
              v51 = &dword_FAFC44;
            }
            else
            {
              v11 = v51;
            }
            v8[1] = (int)(v13 + 1);
          }
          v12 = v11 - 3;
          if ( v11 - 3 != &dword_FAFC38 )
          {
            v39 = (unsigned int *)(v11 - 1);
            __dmb(0xFu);
            do
              v40 = __ldrex(v39);
            while ( __strex(v40 - 1, v39) );
            __dmb(0xFu);
            if ( v40 <= 0 )
              operator delete(v12);
          }
        }
        v14 = (_DWORD *)a1[1];
        if ( v14 == (_DWORD *)a1[2] )
        {
          std::vector<std::vector<std::string>>::_M_emplace_back_aux<std::vector<std::string> const&>(a1, v8);
          v24 = (int *)*v8;
        }
        else
        {
          if ( v14 )
          {
            v15 = v8[1];
            v16 = *v8;
            *v14 = 0;
            v14[1] = 0;
            v14[2] = 0;
            v17 = (v15 - v16) >> 2;
            if ( v17 )
            {
              if ( v17 >= 0x40000000 )
                sub_3AC550(v10);
              v17 *= 4;
              v45 = operator new(v17);
              v18 = v45;
              v19 = v45;
            }
            else
            {
              v18 = 0;
              v19 = 0;
              v45 = 0;
            }
            *v14 = v19;
            v14[2] = v18 + v17;
            v14[1] = v19;
            v20 = v8[1];
            v48 = *v8;
            if ( *v8 == v20 )
            {
              v24 = (int *)*v8;
              v25 = v45;
            }
            else
            {
              v21 = *v8;
              v22 = (void **)v8;
              v23 = v19;
              do
              {
                if ( v23 )
                  sub_3AB8DC(v23, v21);
                v21 += 4;
                v23 += 4;
              }
              while ( v20 != v21 );
              v8 = (int *)v22;
              v24 = (int *)*v22;
              v25 = v45 + ((v20 - (v48 + 4)) & 0xFFFFFFFC) + 4;
            }
            v26 = a1;
            v27 = a1[1];
            v14[1] = v25;
          }
          else
          {
            v27 = 0;
            v24 = (int *)*v8;
            v26 = a1;
          }
          v26[1] = v27 + 12;
        }
        if ( (int *)v8[1] != v24 )
        {
          v28 = v24;
          v29 = (int *)v8[1];
          do
          {
            v31 = *v28++;
            v30 = v31;
            v32 = (void *)(v31 - 12);
            if ( (int *)(v31 - 12) != &dword_FAFC38 )
            {
              v41 = (unsigned int *)(v30 - 4);
              __dmb(0xFu);
              do
                v42 = __ldrex(v41);
              while ( __strex(v42 - 1, v41) );
              __dmb(0xFu);
              if ( v42 <= 0 )
                operator delete(v32);
            }
          }
          while ( v29 != v28 );
          v24 = (int *)*v8;
        }
        if ( v24 )
          operator delete(v24);
        v4 = v53;
        if ( v53 == v47 )
          break;
        v6 = (const char *)*((_DWORD *)v49 + 1);
        v7 = *((_DWORD *)v6 - 3);
        v49 += 4;
      }
      while ( v7 <= 0x1000 );
      v5 = (int *)v52;
    }
    if ( v4 != v5 )
    {
      v33 = v5;
      v34 = v4;
      do
      {
        v36 = *v33++;
        v35 = v36;
        v37 = (void *)(v36 - 12);
        if ( (int *)(v36 - 12) != &dword_FAFC38 )
        {
          v43 = (unsigned int *)(v35 - 4);
          __dmb(0xFu);
          do
            v44 = __ldrex(v43);
          while ( __strex(v44 - 1, v43) );
          __dmb(0xFu);
          if ( v44 <= 0 )
            operator delete(v37);
        }
      }
      while ( v34 != v33 );
      v5 = (int *)v52;
    }
  }
  if ( v5 )
    operator delete(v5);
  return a1;
}


// ===== _ZN4Font6heightERKSsi @ 0x279bf8 =====
Font __fastcall Font::height(Font *a1, int *a2, int a3)
{
  void *v4; // r0
  char *v5; // r3
  char *v6; // r7
  _DWORD *v7; // r9
  Font v8; // r8
  _BYTE *v9; // r4
  int v10; // r1
  int v11; // r2
  int v12; // r6
  _DWORD *v13; // r3
  Font v14; // r8
  void *v15; // r0
  int v16; // r4
  int v17; // r1
  int v18; // r4
  _DWORD *v19; // r3
  Font v20; // r9
  _DWORD *v21; // r8
  int v22; // r1
  int LineLength; // r12
  void *v24; // r0
  void *v25; // r0
  char *v26; // r10
  char *v27; // r6
  int *v28; // r4
  int *v29; // r5
  int v30; // r3
  int v31; // t1
  void *v32; // r0
  void *v33; // r0
  unsigned int *v35; // r2
  int v36; // r1
  unsigned int *v37; // r2
  int v38; // r1
  unsigned int *v39; // r1
  int v40; // r2
  unsigned int *v41; // r2
  int v42; // r1
  unsigned int *v43; // r3
  int v44; // r2
  void *v45; // [sp+0h] [bp-54h]
  int v46; // [sp+Ch] [bp-48h]
  int v47; // [sp+Ch] [bp-48h]
  char *v49; // [sp+24h] [bp-30h]
  int v50; // [sp+38h] [bp-1Ch] BYREF
  int v51; // [sp+3Ch] [bp-18h] BYREF
  int v52; // [sp+40h] [bp-14h] BYREF
  void *v53; // [sp+44h] [bp-10h] BYREF
  char *v54; // [sp+48h] [bp-Ch]

  Font::getParagraphs(&v53, (int)a1, a2);
  v4 = v53;
  v5 = v54;
  if ( v53 == v54 )
  {
    v8 = 0;
    goto LABEL_28;
  }
  v6 = (char *)v53 + 12;
  v7 = v53;
  v8 = 0;
  do
  {
    while ( 1 )
    {
      v10 = *((_DWORD *)v6 - 3);
      v49 = v6;
      v11 = (v7[1] - v10) >> 2;
      if ( v11 )
        break;
      v8 += a1[3];
LABEL_4:
      v9 = v6;
      v6 += 12;
      v7 += 3;
      if ( v49 == v5 )
        goto LABEL_18;
    }
    if ( v11 <= 0 )
      goto LABEL_4;
    v12 = 0;
    do
    {
      v16 = 4 * v12;
      v17 = v10 + 4 * v12++;
      sub_3AB8DC(&v50, v17);
      sub_3AB500(&v50, " ", 1);
      v18 = v16 + 4;
      v19 = v7;
      v20 = v8;
      v21 = v19;
      while ( 1 )
      {
        v22 = *((_DWORD *)v6 - 3);
        if ( v12 >= (v21[1] - v22) >> 2 )
          break;
        v46 = v22 + v18;
        sub_3AB8DC(&v52, &v50);
        sub_3AB378(&v52, v46);
        LineLength = Font::getLineLength(a1, &v52);
        v45 = (void *)(v52 - 12);
        if ( (int *)(v52 - 12) != &dword_FAFC38 )
        {
          v39 = (unsigned int *)(v52 - 4);
          __dmb(0xFu);
          do
            v40 = __ldrex(v39);
          while ( __strex(v40 - 1, v39) );
          __dmb(0xFu);
          if ( v40 <= 0 )
          {
            v47 = LineLength;
            operator delete(v45);
            LineLength = v47;
          }
        }
        if ( LineLength >= a3 )
          break;
        ++v12;
        sub_3AB8DC(&v51, *((_DWORD *)v6 - 3) + v18);
        sub_3AB8DC(&v52, *((_DWORD *)v6 - 3) + v18);
        sub_3AB500(&v52, " ", 1);
        sub_3AB378(&v50, &v52);
        v24 = (void *)(v52 - 12);
        if ( (int *)(v52 - 12) != &dword_FAFC38 )
        {
          v37 = (unsigned int *)(v52 - 4);
          __dmb(0xFu);
          do
            v38 = __ldrex(v37);
          while ( __strex(v38 - 1, v37) );
          __dmb(0xFu);
          if ( v38 <= 0 )
            operator delete(v24);
        }
        v25 = (void *)(v51 - 12);
        if ( (int *)(v51 - 12) != &dword_FAFC38 )
        {
          v35 = (unsigned int *)(v51 - 4);
          __dmb(0xFu);
          do
            v36 = __ldrex(v35);
          while ( __strex(v36 - 1, v35) );
          __dmb(0xFu);
          if ( v36 <= 0 )
            operator delete(v25);
        }
        v18 += 4;
      }
      v13 = v21;
      v14 = v20;
      v15 = (void *)(v50 - 12);
      v7 = v13;
      v8 = v14 + a1[3];
      if ( (int *)(v50 - 12) != &dword_FAFC38 )
      {
        v41 = (unsigned int *)(v50 - 4);
        __dmb(0xFu);
        do
          v42 = __ldrex(v41);
        while ( __strex(v42 - 1, v41) );
        __dmb(0xFu);
        if ( v42 <= 0 )
          operator delete(v15);
      }
      v10 = *((_DWORD *)v6 - 3);
    }
    while ( v12 < (v7[1] - v10) >> 2 );
    v5 = v54;
    v6 += 12;
    v9 = v49;
    v7 += 3;
  }
  while ( v49 != v54 );
LABEL_18:
  v4 = v53;
  if ( v53 != v9 )
  {
    v26 = (char *)v53 + 12;
    v27 = (char *)v53 + ((v9 - ((_BYTE *)v53 + 12)) & 0xFFFFFFFC) + 24;
    do
    {
      v28 = (int *)*((_DWORD *)v26 - 3);
      v29 = (int *)*((_DWORD *)v26 - 2);
      if ( v28 == v29 )
      {
        v33 = (void *)*((_DWORD *)v26 - 3);
      }
      else
      {
        do
        {
          v31 = *v28++;
          v30 = v31;
          v32 = (void *)(v31 - 12);
          if ( (int *)(v31 - 12) != &dword_FAFC38 )
          {
            v43 = (unsigned int *)(v30 - 4);
            __dmb(0xFu);
            do
              v44 = __ldrex(v43);
            while ( __strex(v44 - 1, v43) );
            __dmb(0xFu);
            if ( v44 <= 0 )
              operator delete(v32);
          }
        }
        while ( v29 != v28 );
        v33 = (void *)*((_DWORD *)v26 - 3);
      }
      if ( v33 )
        operator delete(v33);
      v26 += 12;
    }
    while ( v26 != v27 );
    v4 = v53;
  }
LABEL_28:
  if ( v4 )
    operator delete(v4);
  return v8;
}


// ===== _ZN4Font10drawCachedERKSsffRK5ColorbP11MaterialPtr @ 0x27dea8 =====
void __fastcall Font::drawCached(int a1, Mesh *a2, Mesh *a3, float a4, int a5, char a6, MaterialPtr *a7)
{
  Mesh *v7; // r8
  ShaderUniform *v12; // r5
  const void *v13; // r6
  TextureData ***v14; // r9
  TextureData ***v15; // r11
  size_t v16; // r8
  TextureData ***v17; // r4
  TextureData **v18; // r0
  size_t v19; // r5
  size_t v20; // r2
  int v21; // r0
  TextureData ***v22; // r5
  size_t v23; // r4
  TextureData **v24; // r1
  size_t v25; // r2
  int v26; // r0
  TextureData ***v27; // r9
  TextureData **v28; // r0
  size_t v29; // r2
  int v30; // r0
  TextureData **v31; // r1
  size_t v32; // r5
  size_t v33; // r2
  int v34; // r0
  Mesh *v35; // r5
  Mesh *v36; // r4
  TextureData ***v37; // r6
  Mesh *v38; // r0
  float *v39; // r9
  int v40; // r1
  int v41; // r2
  int v42; // r3
  Mesh *v43; // r4
  float v44; // r5
  Mesh *v45; // r0
  Mesh *v46; // r0
  Mesh *v47; // r4
  float v48; // r5
  Mesh *v49; // r0
  Mesh *v50; // r0
  int v51; // [sp+8h] [bp-44h]
  MaterialPtr *v52; // [sp+10h] [bp-3Ch]
  TextureData ***v53; // [sp+18h] [bp-34h]
  _DWORD *v54; // [sp+1Ch] [bp-30h]
  MatrixStack *v55[2]; // [sp+24h] [bp-28h] BYREF
  Mesh *v56; // [sp+2Ch] [bp-20h] BYREF
  float v57; // [sp+30h] [bp-1Ch]
  float v58; // [sp+34h] [bp-18h]
  float v59; // [sp+38h] [bp-14h]
  int v60; // [sp+3Ch] [bp-10h]
  int v61; // [sp+40h] [bp-Ch]
  int v62; // [sp+44h] [bp-8h]

  if ( *(_DWORD *)(*(_DWORD *)a2 - 12) )
  {
    if ( a7 )
      v52 = a7;
    else
      v52 = (MaterialPtr *)(a1 + 2240);
    MatrixStack::push((MatrixStack *)v55, (int)&MatrixStack::World);
    v56 = a3;
    v57 = a4;
    v58 = 0.0;
    Matrix::translate((float *)v55[1], (float *)&v56);
    v12 = *(ShaderUniform **)(a1 + 2252);
    if ( a6 )
    {
      v56 = (Mesh *)1048576000;
      v57 = 0.25;
      v58 = 0.25;
      v59 = 1.0;
    }
    else
    {
      v56 = (Mesh *)LODWORD(Color::WHITE);
      v57 = flt_F9FB7C;
      v58 = flt_F9FB80;
      v59 = flt_F9FB84;
    }
    ShaderUniform::operator<<(v12);
    if ( *(_BYTE *)(a1 + 17) )
    {
      v54 = (_DWORD *)(a1 + 2260);
      v53 = (TextureData ***)(a1 + 2264);
      if ( *(_DWORD *)(a1 + 2268) )
      {
        v13 = *(const void **)a2;
        v14 = (TextureData ***)(a1 + 2264);
        v15 = *(TextureData ****)(a1 + 2268);
        v16 = *(_DWORD *)(*(_DWORD *)a2 - 12);
        v17 = v15;
        do
        {
          v18 = v17[4];
          v19 = (size_t)*(v18 - 3);
          if ( v16 >= v19 )
            v20 = (size_t)*(v18 - 3);
          else
            v20 = v16;
          v21 = memcmp(v18, v13, v20);
          if ( !v21 )
            v21 = v19 - v16;
          if ( v21 < 0 )
            v17 = (TextureData ***)v17[3];
          else
            v14 = v17;
          if ( v21 >= 0 )
            v17 = (TextureData ***)v17[2];
        }
        while ( v17 );
        v22 = v15;
        v23 = v16;
        if ( v14 != v53 )
        {
          v24 = v14[4];
          if ( v16 >= (unsigned int)*(v24 - 3) )
            v25 = (size_t)*(v24 - 3);
          else
            v25 = v16;
          v51 = (int)*(v24 - 3);
          v26 = memcmp(v13, v24, v25);
          if ( !v26 )
            v26 = v16 - v51;
          if ( v26 >= 0
            && *(float *)a5 == *((float *)v14 + 8)
            && *(float *)(a5 + 4) == *((float *)v14 + 9)
            && *(float *)(a5 + 8) == *((float *)v14 + 10)
            && *(float *)(a5 + 12) == *((float *)v14 + 11) )
          {
            Font::TextObject::render(v14 + 5, v52);
            MatrixStack::Ref::~Ref(v55);
            return;
          }
        }
        v27 = (TextureData ***)(a1 + 2264);
        do
        {
          v28 = v22[4];
          v7 = *(v28 - 3);
          if ( (unsigned int)v7 >= v23 )
            v29 = v23;
          else
            v29 = (size_t)*(v28 - 3);
          v30 = memcmp(v28, v13, v29);
          if ( !v30 )
            v30 = (int)v7 - v23;
          if ( v30 < 0 )
            v22 = (TextureData ***)v22[3];
          else
            v27 = v22;
          if ( v30 >= 0 )
            v22 = (TextureData ***)v22[2];
        }
        while ( v22 );
        if ( v53 != v27 )
        {
          v31 = v27[4];
          v32 = (size_t)*(v31 - 3);
          if ( v32 >= v23 )
            v33 = v23;
          else
            v33 = (size_t)*(v31 - 3);
          v34 = memcmp(v13, v31, v33);
          if ( !v34 )
            v34 = v23 - v32;
          if ( v34 >= 0 )
            goto LABEL_49;
        }
      }
      else
      {
        v27 = (TextureData ***)(a1 + 2264);
      }
      v56 = a2;
      v27 = (TextureData ***)std::_Rb_tree<std::string,std::pair<std::string const,Font::TextObject>,std::_Select1st<std::pair<std::string const,Font::TextObject>>,std::less<std::string>,std::allocator<std::pair<std::string const,Font::TextObject>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
                               v54,
                               (int)v27,
                               (int)&unk_3EF960,
                               (int *)&v56);
LABEL_49:
      Font::_makeTextObject((int)&v56, (Font *)a1, (int *)a2, (Font *)a5);
      v35 = (Mesh *)v27[5];
      v36 = (Mesh *)v27[6];
      v37 = v27 + 5;
      v27[5] = (TextureData **)v56;
      v56 = 0;
      if ( v35 != v36 )
        v7 = v35;
      *((float *)v27 + 6) = v57;
      v57 = 0.0;
      *((float *)v27 + 7) = v58;
      v58 = 0.0;
      if ( v35 != v36 )
      {
        do
        {
          v38 = v7;
          v7 = (Mesh *)((char *)v7 + 44);
          Mesh::~Mesh(v38);
        }
        while ( v36 != v7 );
      }
      if ( v35 )
        operator delete(v35);
      v39 = (float *)(v27 + 8);
      v40 = v60;
      v41 = v61;
      v42 = v62;
      *v39 = v59;
      *((_DWORD *)v39 + 1) = v40;
      *((_DWORD *)v39 + 2) = v41;
      *((_DWORD *)v39 + 3) = v42;
      Font::TextObject::render(v37, v52);
      v43 = v56;
      v44 = v57;
      if ( v56 == (Mesh *)LODWORD(v57) )
      {
        v46 = v56;
      }
      else
      {
        do
        {
          v45 = v43;
          v43 = (Mesh *)((char *)v43 + 44);
          Mesh::~Mesh(v45);
        }
        while ( (Mesh *)LODWORD(v44) != v43 );
        v46 = v56;
      }
      if ( v46 )
        operator delete(v46);
      if ( *(_DWORD *)(a1 + 2280) >= 0x1F4u )
      {
        std::_Rb_tree<std::string,std::pair<std::string const,Font::TextObject>,std::_Select1st<std::pair<std::string const,Font::TextObject>>,std::less<std::string>,std::allocator<std::pair<std::string const,Font::TextObject>>>::_M_erase(
          (int)v54,
          *(_DWORD **)(a1 + 2268));
        *(_DWORD *)(a1 + 2268) = 0;
        *(_DWORD *)(a1 + 2280) = 0;
        *(_DWORD *)(a1 + 2272) = v53;
        *(_DWORD *)(a1 + 2276) = v53;
      }
      goto LABEL_62;
    }
    Font::_makeTextObject((int)&v56, (Font *)a1, (int *)a2, (Font *)a5);
    Font::TextObject::render((TextureData ***)&v56, v52);
    v47 = v56;
    v48 = v57;
    if ( v56 == (Mesh *)LODWORD(v57) )
    {
      v50 = v56;
      if ( v56 )
      {
LABEL_67:
        operator delete(v50);
        MatrixStack::Ref::~Ref(v55);
        return;
      }
    }
    else
    {
      do
      {
        v49 = v47;
        v47 = (Mesh *)((char *)v47 + 44);
        Mesh::~Mesh(v49);
      }
      while ( (Mesh *)LODWORD(v48) != v47 );
      v50 = v56;
      if ( v56 )
        goto LABEL_67;
    }
LABEL_62:
    MatrixStack::Ref::~Ref(v55);
  }
}


// ===== _ZN4Font4drawERKSsffRK5Colorb @ 0x27e75c =====
void __fastcall Font::draw(int a1, Mesh *a2, Mesh *a3, float a4, int a5, char a6)
{
  Font::drawCached(a1, a2, a3, a4, a5, a6, 0);
}


// ===== _ZN4Font4drawERKSsffRK5Color @ 0x27e774 =====
void __fastcall Font::draw(int a1, Mesh *a2, Mesh *a3, float a4, int a5)
{
  Font::draw(a1, a2, a3, a4, a5, 0);
}


// ===== _ZN4Font15drawTransformedERKSsffRK5Colorffbf @ 0x27e8b0 =====
void __fastcall Font::drawTransformed(
        Font *a1,
        int *a2,
        float a3,
        int a4,
        int a5,
        float a6,
        float a7,
        unsigned __int8 a8,
        float a9)
{
  int v13; // r2
  float v14; // s17
  float LineLength; // s19
  float *v16; // r4
  float v17; // s17
  float v18; // r0
  float v19; // s15
  float v20; // s10
  float v21; // s12
  float v22; // s13
  float v23; // s5
  float v24; // s6
  float v25; // s4
  float v26; // s7
  float v27; // r3
  float v28; // r12
  float v29; // r0
  float v30; // lr
  float v31; // r1
  float v32; // r2
  float v33; // s11
  float v34; // s8
  float v35; // s12
  float v36; // s9
  float v37; // s13
  float v38; // s15
  float v39; // s3
  float v40; // r3
  float v41; // r2
  float v42; // r3
  float v43; // r3
  float v44; // r3
  float v45; // r3
  float v46; // r3
  float v47; // r3
  MatrixStack *v48; // [sp+8h] [bp-8Ch] BYREF
  float *v49; // [sp+Ch] [bp-88h]
  float v50; // [sp+10h] [bp-84h]
  float v51; // [sp+14h] [bp-80h]
  float v52; // [sp+18h] [bp-7Ch]
  float v53; // [sp+1Ch] [bp-78h]
  float v54; // [sp+20h] [bp-74h]
  float v55; // [sp+24h] [bp-70h]
  float v56; // [sp+28h] [bp-6Ch]
  float v57; // [sp+2Ch] [bp-68h]
  float v58; // [sp+30h] [bp-64h]
  float v59; // [sp+34h] [bp-60h]
  float v60; // [sp+38h] [bp-5Ch]
  float v61; // [sp+3Ch] [bp-58h]
  float v62; // [sp+40h] [bp-54h]
  float v63; // [sp+44h] [bp-50h]
  float v64; // [sp+48h] [bp-4Ch]
  float v65; // [sp+4Ch] [bp-48h]
  float v66; // [sp+50h] [bp-44h] BYREF
  int v67; // [sp+54h] [bp-40h]
  float v68; // [sp+58h] [bp-3Ch]
  float v69; // [sp+5Ch] [bp-38h]
  float v70; // [sp+60h] [bp-34h]
  float v71; // [sp+64h] [bp-30h]
  float v72; // [sp+68h] [bp-2Ch]
  float v73; // [sp+6Ch] [bp-28h]
  float v74; // [sp+70h] [bp-24h]
  float v75; // [sp+74h] [bp-20h]
  int v76; // [sp+78h] [bp-1Ch]
  float v77; // [sp+7Ch] [bp-18h]
  float v78; // [sp+80h] [bp-14h]
  float v79; // [sp+84h] [bp-10h]
  float v80; // [sp+88h] [bp-Ch]
  float v81; // [sp+8Ch] [bp-8h]

  if ( a9 < 3.4028e38 )
    v13 = a8 | 1;
  else
    v13 = a8;
  v14 = a7;
  if ( v13 )
    LineLength = (float)Font::getLineLength(a1, a2);
  else
    LineLength = 0.0;
  if ( LineLength > a9 )
    v14 = a7 * (float)(a9 / LineLength);
  MatrixStack::push((MatrixStack *)&v48, (int)&MatrixStack::World);
  v67 = a4;
  v66 = a3;
  v68 = 0.0;
  Matrix::translate(v49, &v66);
  v66 = v14;
  v67 = LODWORD(v14);
  v68 = v14;
  Matrix::scale(v49, &v66);
  v16 = v49;
  v17 = cosf(a6 * 0.017453);
  v18 = sinf(a6 * 0.017453);
  v69 = 0.0;
  v76 = 1065353216;
  v73 = 0.0;
  v77 = 0.0;
  v78 = 0.0;
  v79 = 0.0;
  v80 = 0.0;
  v81 = 0.0;
  v66 = v17;
  v68 = 0.0;
  v71 = v17;
  v72 = 0.0;
  v74 = 0.0;
  v75 = 0.0;
  v50 = 0.0;
  v51 = 0.0;
  v52 = 0.0;
  v53 = 0.0;
  v54 = 0.0;
  v55 = 0.0;
  v56 = 0.0;
  v57 = 0.0;
  v58 = 0.0;
  v59 = 0.0;
  v60 = 0.0;
  v61 = 0.0;
  v62 = 0.0;
  v63 = 0.0;
  v19 = v18;
  v67 = LODWORD(v18);
  v70 = -v18;
  v64 = 0.0;
  v20 = *v16;
  v21 = v16[1];
  v22 = v16[2];
  v65 = 0.0;
  v23 = v16[4];
  v24 = v16[5];
  v25 = v16[7];
  v26 = v16[6];
  v27 = v16[9];
  v28 = v16[8];
  v29 = v16[10];
  v30 = v16[11];
  v31 = v16[12];
  v32 = v16[13];
  v53 = (float)(v17 * v16[3]) + (float)(v25 * v19);
  v33 = v53;
  v34 = v16[3];
  v35 = (float)(v17 * v21) + (float)(v24 * v19);
  v50 = (float)(v17 * v20) + (float)(v23 * v19);
  v36 = *v16;
  v37 = (float)(v17 * v22) + (float)(v26 * v19);
  v51 = v35;
  v38 = v16[1];
  v52 = v37;
  v39 = v16[2];
  v59 = v27;
  v40 = v16[14];
  v63 = v32;
  v58 = v28;
  v61 = v30;
  v60 = v29;
  v62 = v31;
  v57 = (float)(v70 * v34) + (float)(v17 * v25);
  v54 = (float)(v70 * v36) + (float)(v17 * v23);
  v55 = (float)(v70 * v38) + (float)(v17 * v24);
  v56 = (float)(v70 * v39) + (float)(v17 * v26);
  v64 = v40;
  v65 = v16[15];
  *v16 = v50;
  v16[1] = v35;
  v41 = v54;
  v42 = v55;
  v16[3] = v33;
  v16[2] = v37;
  v16[4] = v41;
  v16[5] = v42;
  v43 = v57;
  v16[6] = v56;
  v16[7] = v43;
  v44 = v59;
  v16[8] = v58;
  v16[9] = v44;
  v45 = v61;
  v16[10] = v60;
  v16[11] = v45;
  v46 = v63;
  v16[12] = v62;
  v16[13] = v46;
  v47 = v65;
  v16[14] = v64;
  v16[15] = v47;
  if ( a8 )
  {
    v67 = 0;
    v68 = 0.0;
    v66 = -(float)(LineLength * 0.5);
    Matrix::translate(v16, &v66);
  }
  Font::draw((int)a1, (Mesh *)a2, (Mesh *)0x3F800000, 1.0, a5, 1);
  Font::draw((int)a1, (Mesh *)a2, 0, 0.0, a5);
  MatrixStack::Ref::~Ref(&v48);
}


// ===== _ZN4Font10drawShadowERKSsffRK5Color @ 0x27eb5c =====
void __fastcall Font::drawShadow(int a1, Mesh *a2, Mesh *a3, float a4, int a5)
{
  _DWORD *v7; // r5
  char v10; // r11
  char v11; // r10
  char v12; // r9
  char v13; // [sp+Ch] [bp-18h]
  int v14; // [sp+10h] [bp-14h]
  int v15; // [sp+14h] [bp-10h]
  int v16; // [sp+18h] [bp-Ch]
  int v17; // [sp+1Ch] [bp-8h]

  v7 = (_DWORD *)(a1 + 20);
  v14 = *(_DWORD *)(a1 + 20);
  v15 = *(_DWORD *)(a1 + 24);
  v16 = *(_DWORD *)(a1 + 28);
  v17 = *(_DWORD *)(a1 + 32);
  v10 = *(_BYTE *)(a1 + 36);
  v11 = *(_BYTE *)(a1 + 37);
  v13 = *(_BYTE *)(a1 + 39);
  v12 = *(_BYTE *)(a1 + 38);
  Font::draw(a1, a2, COERCE_MESH_(*(float *)&a3 + 1.0), a4 + 1.0, a5, 1);
  if ( !*(_BYTE *)(a1 + 16) )
  {
    *v7 = v14;
    v7[1] = v15;
    v7[2] = v16;
    v7[3] = v17;
    *(_BYTE *)(a1 + 36) = v10;
    *(_BYTE *)(a1 + 37) = v11;
    *(_BYTE *)(a1 + 38) = v12;
    *(_BYTE *)(a1 + 39) = v13;
  }
  Font::draw(a1, a2, a3, a4, a5);
}


// ===== DATA _ZTV4Font @ 0x438800 =====
// hex: 00000000000000005d0d2700710e270089c41500b50c27008dc4150091c41500
// ===== DATA _ZTV4Font_ptr @ 0x482f40 =====
// hex: 00884300f0984300ec27fa00389b430080834300909243007027fa006827fa00
