// ===== _ZN11TextureDataC1Ev @ 0x296e30 =====
// Alternative name is '_ZN11TextureDataC2Ev'
void __fastcall TextureData::TextureData(TextureData *this)
{
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 2) = &dword_FAFC44;
  *((_BYTE *)this + 20) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
}


// ===== _ZN11TextureData5_moveERS_ @ 0x296e60 =====
int __fastcall TextureData::_move(TextureData *this, TextureData *a2)
{
  char v3; // lr
  int v5; // r7
  int v6; // r2
  int v7; // r6
  int result; // r0
  int v9; // r3

  v3 = *((_BYTE *)a2 + 20);
  v5 = *(_DWORD *)a2;
  v6 = *((_DWORD *)a2 + 4);
  v7 = *((_DWORD *)a2 + 1);
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 6);
  *((_DWORD *)a2 + 6) = 0;
  *((_DWORD *)this + 4) = v6;
  *((_BYTE *)this + 20) = v3;
  *(_DWORD *)this = v5;
  *((_DWORD *)this + 1) = v7;
  result = sub_3A9DD0((char *)this + 8, (char *)a2 + 8);
  v9 = *((_DWORD *)a2 + 4);
  *((_DWORD *)this + 3) = *((_DWORD *)a2 + 3);
  *((_DWORD *)this + 4) = v9;
  return result;
}


// ===== _ZN11TextureDataC2EOS_ @ 0x296e98 =====
// Alternative name is '_ZN11TextureDataC1EOS_'
int __fastcall TextureData::TextureData(int a1, TextureData *a2)
{
  *(_DWORD *)a1 = 0;
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 8) = &dword_FAFC44;
  *(_BYTE *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 36) = 0;
  TextureData::_move((TextureData *)a1, a2);
  return a1;
}


// ===== _ZN11TextureDataC1Eiib @ 0x296ecc =====
// Alternative name is '_ZN11TextureDataC2Eiib'
void __fastcall TextureData::TextureData(TextureData *this, int a2, int a3, bool a4)
{
  *(_DWORD *)this = a2;
  *((_DWORD *)this + 1) = a3;
  *((_DWORD *)this + 2) = &dword_FAFC44;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_BYTE *)this + 20) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  ((void (__fastcall *)(char *, int, _DWORD))loc_3AB744)((char *)this + 8, 4 * a3 * a2, 0);
  *((_BYTE *)this + 20) = a4;
}


// ===== _ZN11TextureData6unloadEv @ 0x296fe4 =====
void __fastcall TextureData::unload(const GLuint *this)
{
  if ( *(this + 6) )
    glDeleteTextures(1, this + 6);
  *((_DWORD *)this + 6) = 0;
}


// ===== _ZN11TextureDataaSEOS_ @ 0x296ffc =====
GLuint *__fastcall TextureData::operator=(GLuint *a1, TextureData *a2)
{
  TextureData::unload(a1);
  TextureData::_move((TextureData *)a1, a2);
  return a1;
}


// ===== _ZN11TextureData5clearEv @ 0x297014 =====
int __fastcall TextureData::clear(const GLuint *this)
{
  TextureData::unload(this);
  return sub_3BE6EC(this + 2, &Util::EMPTY_STRING);
}


// ===== _ZN11TextureDataD1Ev @ 0x29703c =====
// Alternative name is '_ZN11TextureDataD2Ev'
void __fastcall TextureData::~TextureData(const GLuint *this)
{
  int v2; // r6
  int v3; // r4
  int v4; // r2
  void *v5; // r0
  void *v6; // r0
  int v7; // r3
  void *v8; // r0
  unsigned int *v9; // r2
  int v10; // r1
  unsigned int *v11; // r3
  int v12; // r2

  TextureData::unload(this);
  v2 = *(this + 8);
  if ( *(this + 7) == v2 )
  {
    v6 = (void *)*(this + 7);
  }
  else
  {
    v3 = *(this + 7);
    do
    {
      v4 = *(_DWORD *)(v3 + 8);
      v5 = (void *)(v4 - 12);
      if ( (int *)(v4 - 12) != &dword_FAFC38 )
      {
        v9 = (unsigned int *)(v4 - 4);
        __dmb(0xFu);
        do
          v10 = __ldrex(v9);
        while ( __strex(v10 - 1, v9) );
        __dmb(0xFu);
        if ( v10 <= 0 )
          operator delete(v5);
      }
      v3 += 20;
    }
    while ( v2 != v3 );
    v6 = (void *)*(this + 7);
  }
  if ( v6 )
    operator delete(v6);
  v7 = *(this + 2);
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
}


// ===== _ZN11TextureData11_loadMipmapERK9ImageData @ 0x297148 =====
void __fastcall TextureData::_loadMipmap(TextureData *this, const ImageData *a2)
{
  TextureData::bind(this, 0);
  glTexParameteri(0xDE1u, 0x813Du, 4);
  ImageData::_loadTexData(a2);
  j_glTexParameteri(0xDE1u, 0x2801u, 9986);
}


// ===== _ZN11TextureData4loadEv @ 0x29717c =====
int __fastcall TextureData::load(GLuint *this)
{
  const ImageData *v2; // r4
  const ImageData *v3; // r6
  const ImageData *v4; // r1

  glGenTextures(1, this + 6);
  TextureData::bind((TextureData *)this, 0);
  if ( *((_BYTE *)this + 20) )
  {
    glTexParameteri(0xDE1u, 0x2802u, 33071);
    glTexParameteri(0xDE1u, 0x2803u, 33071);
    glTexParameteri(0xDE1u, 0x2801u, 9729);
    glTexParameteri(0xDE1u, 0x2800u, 9729);
  }
  else
  {
    glTexParameteri(0xDE1u, 0x2802u, 10497);
    glTexParameteri(0xDE1u, 0x2803u, 10497);
    glTexParameteri(0xDE1u, 0x2801u, 9728);
    glTexParameteri(0xDE1u, 0x2800u, 9728);
  }
  ImageData::_loadTexData((ImageData *)this);
  v2 = (const ImageData *)*(this + 7);
  v3 = (const ImageData *)*(this + 8);
  while ( v3 != v2 )
  {
    v4 = v2;
    v2 = (const ImageData *)((char *)v2 + 20);
    TextureData::_loadMipmap((TextureData *)this, v4);
  }
  return *(this + 6);
}


// ===== _ZN11TextureData4syncEv @ 0x297230 =====
void __fastcall TextureData::sync(TextureData *this)
{
  if ( *((_DWORD *)this + 6) )
  {
    TextureData::bind(this, 0);
    ImageData::_loadTexData(this);
  }
}


// ===== _ZN11TextureData7setDataERKSs @ 0x29724c =====
void __fastcall TextureData::setData(TextureData *a1, int a2)
{
  sub_3AB964((char *)a1 + 8, a2);
  TextureData::sync(a1);
}


// ===== _ZN11TextureData10loadMipmapERK9ImageData @ 0x2a4edc =====
void __fastcall TextureData::loadMipmap(void **this, const ImageData *a2)
{
  _DWORD *v4; // r4
  int v5; // r3
  int v6; // r3
  int v7; // r2

  TextureData::_loadMipmap((TextureData *)this, a2);
  v4 = *(this + 8);
  if ( v4 == *(this + 9) )
  {
    std::vector<ImageData>::_M_emplace_back_aux<ImageData const&>(this + 7, a2);
  }
  else
  {
    v5 = (int)*(this + 8);
    if ( v4 )
    {
      v6 = *((_DWORD *)a2 + 1);
      *v4 = *(_DWORD *)a2;
      v4[1] = v6;
      sub_3AB8DC(v4 + 2, (char *)a2 + 8);
      v7 = *((_DWORD *)a2 + 4);
      v5 = (int)*(this + 8);
      v4[3] = *((_DWORD *)a2 + 3);
      v4[4] = v7;
    }
    *(this + 8) = (void *)(v5 + 20);
  }
}


// ===== DATA _ZN11TextureData16lastBoundTextureE_ptr @ 0x481848 =====
// hex: a022fa0070cbf90038924200cccbf9008ccaf90040ccf90038ccf90040cbf900
// ===== DATA _ZN11TextureData20lastBoundTextureUnitE_ptr @ 0x483208 =====
// hex: 9c22fa0068bd4300a8bd4300c8bd430068be430018f83e008c22fa0048aa4300
// ===== DATA _ZN11TextureData20lastBoundTextureUnitE @ 0xfa229c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN11TextureData16lastBoundTextureE @ 0xfa22a0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
