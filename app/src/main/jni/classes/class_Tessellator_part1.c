// ===== _ZN11TessellatorD2Ev @ 0x288764 =====
// Alternative name is '_ZN11TessellatorD1Ev'
void __fastcall Tessellator::~Tessellator(Tessellator *this)
{
  void *v2; // r0

  v2 = (void *)*((_DWORD *)this + 7);
  *(_DWORD *)this = &off_43B4F8;
  if ( v2 )
    operator delete(v2);
  MemoryTracker::~MemoryTracker(this);
}


// ===== _ZN11TessellatorD0Ev @ 0x288790 =====
void __fastcall Tessellator::~Tessellator(Tessellator *this)
{
  Tessellator::~Tessellator(this);
  operator delete(this);
}


// ===== _ZN11Tessellator21CurrentVertexPointersC2EPhRK12VertexFormat @ 0x2929cc =====
// Alternative name is '_ZN11Tessellator21CurrentVertexPointersC1EPhRK12VertexFormat'
_DWORD *__fastcall Tessellator::CurrentVertexPointers::CurrentVertexPointers(
        _DWORD *result,
        int a2,
        unsigned __int8 *a3)
{
  unsigned int v3; // r3
  int v4; // r3
  int v5; // r3

  result[5] = a3;
  *result = 0;
  result[1] = 0;
  result[2] = 0;
  *result = a3[1] + a2;
  v3 = *a3;
  if ( (v3 & 2) != 0 )
  {
    result[1] = a3[2] + a2;
    v3 = *a3;
  }
  if ( (v3 & 4) != 0 )
  {
    result[2] = a3[3] + a2;
    v3 = *a3;
  }
  v4 = (v3 >> 3) & 1;
  if ( v4 )
    v4 = a3[4] + a2;
  result[3] = v4;
  v5 = (*a3 >> 4) & 1;
  if ( v5 )
    v5 = a3[5] + a2;
  result[4] = v5;
  return result;
}


// ===== _ZN11Tessellator21CurrentVertexPointers10nextVertexEv @ 0x292a18 =====
_DWORD *__fastcall Tessellator::CurrentVertexPointers::nextVertex(_DWORD *this)
{
  int v1; // r3
  int v2; // r2
  int v3; // r1
  int v4; // r2
  int v5; // r1
  int v6; // r2
  int v7; // r1
  int v8; // r2

  v1 = *(this + 5);
  v2 = *(this + 1);
  *this += *(unsigned __int8 *)(v1 + 6);
  v3 = v2;
  if ( v2 )
    v3 = *(unsigned __int8 *)(v1 + 6) + v2;
  v4 = *(this + 2);
  *(this + 1) = v3;
  v5 = v4;
  if ( v4 )
    v5 = *(unsigned __int8 *)(v1 + 6) + v4;
  v6 = *(this + 3);
  *(this + 2) = v5;
  v7 = v6;
  if ( v6 )
    v7 = *(unsigned __int8 *)(v1 + 6) + v6;
  v8 = *(this + 4);
  *(this + 3) = v7;
  if ( v8 )
    v8 += *(unsigned __int8 *)(v1 + 6);
  *(this + 4) = v8;
  return this;
}


// ===== _ZN11Tessellator4initEv @ 0x292a58 =====
void __fastcall Tessellator::init(Tessellator *this)
{
  ;
}


// ===== _ZN11Tessellator5clearEv @ 0x292a5c =====
int __fastcall Tessellator::clear(Tessellator *this)
{
  int v2; // r4
  int result; // r0
  char v4; // r2

  v2 = *((_DWORD *)this + 7);
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 8) = v2;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 50) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 49) = 0;
  *((_BYTE *)this + 193) = 0;
  *((_BYTE *)this + 204) = 0;
  *((_BYTE *)this + 40) = 0;
  result = VertexFormat::EMPTY;
  v4 = byte_F5AA46;
  *((_WORD *)this + 28) = word_F5AA44;
  *((_DWORD *)this + 13) = result;
  *((_BYTE *)this + 58) = v4;
  return result;
}


// ===== _ZN11Tessellator6cancelEv @ 0x292aa4 =====
int __fastcall Tessellator::cancel(int this)
{
  *(_BYTE *)(this + 204) = 0;
  return this;
}


// ===== _ZN11Tessellator5beginE13PrimitiveModei @ 0x292aac =====
unsigned __int8 *__fastcall Tessellator::begin(unsigned __int8 *result, int a2, int a3)
{
  unsigned __int8 *v3; // r4
  int v6; // r5

  v3 = result;
  if ( !result[204] )
  {
    v6 = result[193];
    if ( !result[193] )
    {
      Tessellator::clear((Tessellator *)result);
      *((_DWORD *)v3 + 52) = a2;
      v3[192] = v6;
      v3[204] = 1;
      result = VertexFormat::enableField(v3 + 52, v6);
      *((_DWORD *)v3 + 11) = v6;
      *((_DWORD *)v3 + 12) = v6;
      *((_DWORD *)v3 + 15) = a3;
    }
  }
  return result;
}


// ===== _ZN11Tessellator5beginEi @ 0x292ae8 =====
unsigned __int8 *__fastcall Tessellator::begin(Tessellator *this, int a2)
{
  return Tessellator::begin((unsigned __int8 *)this, 1, a2);
}


// ===== _ZN11Tessellator4_texERK4Vec2i @ 0x292af0 =====
unsigned __int8 *__fastcall Tessellator::_tex(int a1, unsigned __int8 **a2, int a3)
{
  unsigned __int8 *result; // r0
  unsigned __int8 *v5; // r1
  unsigned __int8 **v6; // r4
  int v7; // r5

  result = *a2;
  v5 = a2[1];
  v6 = (unsigned __int8 **)(a1 + 8 * a3 + 100);
  v7 = *(_DWORD *)(a1 + 4);
  *v6 = result;
  v6[1] = v5;
  if ( !v7 )
    return VertexFormat::enableField((unsigned __int8 *)(a1 + 52), (unsigned __int8)(a3 + 3));
  return result;
}


// ===== _ZN11Tessellator3texERK4Vec2 @ 0x292b18 =====
unsigned __int8 *__fastcall Tessellator::tex(int a1, unsigned __int8 **a2)
{
  return Tessellator::_tex(a1, a2, 0);
}


// ===== _ZN11Tessellator4tex1ERK4Vec2 @ 0x292b20 =====
unsigned __int8 *__fastcall Tessellator::tex1(int a1, unsigned __int8 **a2)
{
  return Tessellator::_tex(a1, a2, 1);
}


// ===== _ZN11Tessellator3texEff @ 0x292b28 =====
unsigned __int8 *__fastcall Tessellator::tex(Tessellator *this, unsigned __int8 *a2, unsigned __int8 *a3)
{
  unsigned __int8 *v4[3]; // [sp+0h] [bp-Ch] BYREF

  v4[0] = a2;
  v4[1] = a3;
  return Tessellator::tex((int)this, v4);
}


// ===== _ZN11Tessellator4tex1Eff @ 0x292b3c =====
unsigned __int8 *__fastcall Tessellator::tex1(Tessellator *this, unsigned __int8 *a2, unsigned __int8 *a3)
{
  unsigned __int8 *v4[3]; // [sp+0h] [bp-Ch] BYREF

  v4[0] = a2;
  v4[1] = a3;
  return Tessellator::tex1((int)this, v4);
}


// ===== _ZN11Tessellator8getColorEv @ 0x292b50 =====
int __fastcall Tessellator::getColor(Tessellator *this)
{
  return *((_DWORD *)this + 29);
}


// ===== _ZN11Tessellator5colorEhhhh @ 0x292b54 =====
unsigned __int8 *__fastcall Tessellator::color(unsigned __int8 *this, int a2, int a3, int a4, unsigned __int8 a5)
{
  int v5; // r4

  if ( !*(this + 192) )
  {
    v5 = *((_DWORD *)this + 1);
    *((_DWORD *)this + 29) = a2 | (a3 << 8) | (a4 << 16) | (a5 << 24);
    if ( !v5 )
      return VertexFormat::enableField(this + 52, 1);
  }
  return this;
}


// ===== _ZN11Tessellator5colorERK5Color @ 0x292b80 =====
unsigned __int8 *__fastcall Tessellator::color(Tessellator *this, const Color *a2)
{
  return Tessellator::color(
           (unsigned __int8 *)this,
           (unsigned __int8)(unsigned int)(float)(*(float *)a2 * 255.0),
           (unsigned __int8)(unsigned int)(float)(*((float *)a2 + 1) * 255.0),
           (unsigned __int8)(unsigned int)(float)(*((float *)a2 + 2) * 255.0),
           (unsigned int)(float)(*((float *)a2 + 3) * 255.0));
}


// ===== _ZN11Tessellator5colorEffff @ 0x292be0 =====
unsigned __int8 *__fastcall Tessellator::color(Tessellator *this, float a2, float a3, float a4, float a5)
{
  _DWORD v6[4]; // [sp+0h] [bp-10h] BYREF

  *(float *)v6 = a2;
  *(float *)&v6[1] = a3;
  *(float *)&v6[2] = a4;
  *(float *)&v6[3] = a5;
  return Tessellator::color(this, (const Color *)v6);
}


// ===== _ZN11Tessellator5colorEiiii @ 0x292bf8 =====
unsigned __int8 *__fastcall Tessellator::color(
        Tessellator *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  return Tessellator::color(
           (unsigned __int8 *)this,
           (unsigned __int8)__usat(8u, a2),
           (unsigned __int8)__usat(8u, a3),
           (unsigned __int8)__usat(8u, a4),
           __usat(8u, a5));
}


// ===== _ZN11Tessellator5colorEi @ 0x292c20 =====
unsigned __int8 *__fastcall Tessellator::color(Tessellator *this, int a2)
{
  return Tessellator::color(this, BYTE2(a2), BYTE1(a2), (unsigned __int8)a2, 0xFFu);
}


// ===== _ZN11Tessellator9colorABGREi @ 0x292c3c =====
unsigned __int8 *__fastcall Tessellator::colorABGR(unsigned __int8 *this, int a2)
{
  int v2; // r3

  if ( !*(this + 192) )
  {
    v2 = *((_DWORD *)this + 1);
    *((_DWORD *)this + 29) = a2;
    if ( !v2 )
      return VertexFormat::enableField(this + 52, 1);
  }
  return this;
}


// ===== _ZN11Tessellator5colorEii @ 0x292c54 =====
unsigned __int8 *__fastcall Tessellator::color(Tessellator *this, int a2, char a3)
{
  return Tessellator::color(this, BYTE2(a2), BYTE1(a2), (unsigned __int8)a2, a3);
}


// ===== _ZN11Tessellator7scale2dEff @ 0x292c70 =====
int __fastcall Tessellator::scale2d(int this, float a2, float a3)
{
  float v3; // s15

  v3 = *(float *)(this + 92) * a3;
  *(float *)(this + 88) = *(float *)(this + 88) * a2;
  *(float *)(this + 92) = v3;
  return this;
}


// ===== _ZN11Tessellator7scale3dEfff @ 0x292c94 =====
float *__fastcall Tessellator::scale3d(float *this, float a2, float a3, float a4)
{
  float v4; // s14
  float v5; // s15

  v4 = *(this + 20);
  v5 = *(this + 21);
  *(this + 19) = *(this + 19) * a2;
  *(this + 20) = v4 * a3;
  *(this + 21) = v5 * a4;
  return this;
}


// ===== _ZN11Tessellator10resetScaleEv @ 0x292cc8 =====
_DWORD *__fastcall Tessellator::resetScale(_DWORD *this)
{
  *(this + 23) = 1065353216;
  *(this + 22) = 1065353216;
  *(this + 19) = 1065353216;
  *(this + 20) = 1065353216;
  *(this + 21) = 1065353216;
  return this;
}


// ===== _ZN11Tessellator12beginIndicesEi @ 0x292cd8 =====
void __fastcall Tessellator::beginIndices(Tessellator *this, unsigned int a2)
{
  unsigned int v2; // r2
  int v4; // r3
  const void *v5; // r5
  size_t v6; // r6
  unsigned int v7; // r7
  char *v8; // r0
  char *v9; // r8
  void *v10; // r0

  v2 = *((_DWORD *)this + 49);
  *((_BYTE *)this + 40) = 1;
  if ( v2 >= 0x10000 )
    v4 = 4;
  else
    v4 = 2;
  *((_DWORD *)this + 11) = v4;
  if ( !a2 )
  {
    if ( *((_DWORD *)this + 52) != 1 )
      goto LABEL_6;
    a2 = v4 * 6 * (v2 >> 2);
  }
  a2 *= v4;
LABEL_6:
  v5 = (const void *)*((_DWORD *)this + 7);
  v6 = *((_DWORD *)this + 8) - (_DWORD)v5;
  v7 = a2 + v6;
  if ( a2 + v6 > *((_DWORD *)this + 9) - (int)v5 )
  {
    v8 = (char *)operator new(a2 + v6);
    v9 = v8;
    if ( v6 )
      memmove(v8, v5, v6);
    v10 = (void *)*((_DWORD *)this + 7);
    if ( v10 )
      operator delete(v10);
    *((_DWORD *)this + 8) = &v9[v6];
    *((_DWORD *)this + 9) = &v9[v7];
    *((_DWORD *)this + 7) = v9;
  }
}


// ===== _ZN11Tessellator16_allocateIndicesEi @ 0x292d50 =====
char *__fastcall Tessellator::_allocateIndices(Tessellator *this, int a2)
{
  int v3; // r6
  int v4; // r5
  char *v5; // r0
  size_t v6; // r6
  unsigned int v7; // r2
  char *v8; // r3
  int v9; // r1
  size_t v11; // r3

  v3 = *((_DWORD *)this + 11);
  v4 = *((_DWORD *)this + 7);
  v5 = (char *)*((_DWORD *)this + 8);
  v6 = v3 * a2;
  v7 = (unsigned int)&v5[v6 - v4];
  if ( v7 > (unsigned int)&v5[-v4] )
  {
    if ( v6 )
    {
      if ( v6 <= *((_DWORD *)this + 9) - (int)v5 )
      {
        memset(v5, 0, v6);
        v9 = *((_DWORD *)this + 7);
        v11 = *((_DWORD *)this + 8) + v6;
        *((_DWORD *)this + 8) = v11;
        v8 = (char *)(v11 - v9);
      }
      else
      {
        sub_28AAAC((int)this + 28, v6);
        v9 = *((_DWORD *)this + 7);
        v8 = (char *)(*((_DWORD *)this + 8) - v9);
      }
      return &v8[v9 - v6];
    }
  }
  else if ( v7 < (unsigned int)&v5[-v4] )
  {
    *((_DWORD *)this + 8) = &v5[v6];
    v8 = &v5[v6 - v4];
    v9 = v4;
    return &v8[v9 - v6];
  }
  return &v5[-v6];
}


// ===== _ZN11Tessellator8triangleEjjj @ 0x292db0 =====
char *__fastcall Tessellator::triangle(Tessellator *this, unsigned int a2, unsigned int a3, unsigned int a4)
{
  char *result; // r0
  int v9; // r5
  int v10; // r3

  result = Tessellator::_allocateIndices(this, 3);
  v9 = *((_DWORD *)this + 11);
  if ( v9 == 2 )
  {
    v10 = *((_DWORD *)this + 12);
    *(_WORD *)result = a2;
    *((_WORD *)result + 1) = a3;
    *((_WORD *)result + 2) = a4;
    *((_DWORD *)this + 12) = v10 + 3;
  }
  else if ( v9 == 4 )
  {
    *(_DWORD *)result = a2;
    *((_DWORD *)result + 1) = a3;
    *((_DWORD *)result + 2) = a4;
    *((_DWORD *)this + 12) += 3;
  }
  else
  {
    if ( v9 == 1 )
    {
      *result = a2;
      result[1] = a3;
      result[2] = a4;
    }
    *((_DWORD *)this + 12) += 3;
  }
  return result;
}


// ===== _ZN11Tessellator4quadEjjjj @ 0x292e04 =====
char *__fastcall Tessellator::quad(
        Tessellator *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  Tessellator::triangle(this, a2, a3, a4);
  return Tessellator::triangle(this, a5, a2, a4);
}


// ===== _ZN11Tessellator4quadEjb @ 0x292e24 =====
char *__fastcall Tessellator::quad(Tessellator *this, unsigned int a2, int a3)
{
  if ( a3 )
    return Tessellator::quad(this, a2 + 3, a2 + 2, a2 + 1, a2);
  else
    return Tessellator::quad(this, a2, a2 + 1, a2 + 2, a2 + 3);
}


// ===== _ZN11Tessellator6vertexEfff @ 0x292e4c =====
_DWORD *__fastcall Tessellator::vertex(Tessellator *this, float a2, float a3, float a4)
{
  _DWORD *v4; // r5
  _DWORD *result; // r0
  _BYTE *v10; // r5
  int v11; // r3
  _BYTE *v12; // r1
  int v13; // r2
  _BYTE *v14; // r3
  _BYTE *v15; // r6
  unsigned int v16; // r2
  char *v17; // r1
  bool v18; // cf
  int v19; // r1
  int v20; // r2
  int v21; // r3
  int v22; // r1
  float *v23; // r3
  _WORD *v24; // r5
  float v25; // s14
  float v26; // r0
  _WORD *v27; // r5
  float v28; // s14
  float v29; // r0
  _DWORD *v30; // r3
  _DWORD *v31; // r3
  int v32; // r7
  unsigned int v33; // r7
  float v34; // s14
  float v35; // s15
  size_t v36; // r6
  _BYTE *v37; // r0
  _BYTE *v38; // r8
  void *v39; // r0
  _DWORD v40[4]; // [sp+0h] [bp-18h] BYREF
  _DWORD *v41; // [sp+10h] [bp-8h]
  int v42; // [sp+14h] [bp-4h]

  v4 = (_DWORD *)*((_DWORD *)this + 50);
  result = (_DWORD *)gl::getMaxVertexCount(this);
  if ( v4 == result )
    return result;
  v10 = (_BYTE *)*((_DWORD *)this + 7);
  v11 = *((_DWORD *)this + 15);
  v12 = v10;
  ++*((_DWORD *)this + 50);
  v13 = *((unsigned __int8 *)this + 58);
  if ( v11 )
  {
    v32 = v13 * v11;
    v15 = (_BYTE *)*((_DWORD *)this + 8);
    if ( v13 * v11 > (unsigned int)(*((_DWORD *)this + 9) - (_DWORD)v10) )
    {
      v36 = v15 - v10;
      v37 = (_BYTE *)operator new(v13 * v11);
      v38 = v37;
      if ( v36 )
        memmove(v37, v10, v36);
      v39 = (void *)*((_DWORD *)this + 7);
      if ( v39 )
        operator delete(v39);
      v15 = &v38[v36];
      v13 = *((unsigned __int8 *)this + 58);
      v12 = v38;
      *((_DWORD *)this + 8) = v15;
      v14 = v38;
      *((_DWORD *)this + 7) = v38;
      *((_DWORD *)this + 9) = &v38[v32];
    }
    else
    {
      v14 = v10;
    }
    *((_DWORD *)this + 15) = 0;
    v17 = (char *)(v15 - v12);
    v16 = v13 + *((_DWORD *)this + 49) * v13;
    v18 = v16 >= (unsigned int)v17;
    if ( v16 <= (unsigned int)v17 )
      goto LABEL_4;
LABEL_25:
    v33 = v16 - (_DWORD)v17;
    if ( (char *)v16 != v17 )
    {
      if ( v33 <= *((_DWORD *)this + 9) - (int)v15 )
      {
        memset(v15, 0, v16 - (_DWORD)v17);
        v14 = (_BYTE *)*((_DWORD *)this + 7);
        *((_DWORD *)this + 8) += v33;
      }
      else
      {
        sub_28AAAC((int)this + 28, v16 - (_DWORD)v17);
        v14 = (_BYTE *)*((_DWORD *)this + 7);
      }
    }
    goto LABEL_6;
  }
  v14 = v10;
  v15 = (_BYTE *)*((_DWORD *)this + 8);
  v16 = v13 + *((_DWORD *)this + 49) * v13;
  v17 = (char *)(v15 - v10);
  v18 = v16 >= v15 - v10;
  if ( v16 > v15 - v10 )
    goto LABEL_25;
LABEL_4:
  if ( !v18 )
    *((_DWORD *)this + 8) = &v14[v16];
LABEL_6:
  if ( *((_DWORD *)this + 1) && v10 == v14 )
  {
    result = Tessellator::CurrentVertexPointers::nextVertex((_DWORD *)this + 1);
  }
  else
  {
    Tessellator::CurrentVertexPointers::CurrentVertexPointers(
      v40,
      (int)&v14[*((_DWORD *)this + 49) * *((unsigned __int8 *)this + 58)],
      (unsigned __int8 *)this + 52);
    v19 = v40[1];
    v20 = v40[2];
    v21 = v40[3];
    *((_DWORD *)this + 1) = v40[0];
    *((_DWORD *)this + 2) = v19;
    *((_DWORD *)this + 3) = v20;
    *((_DWORD *)this + 4) = v21;
    result = v41;
    v22 = v42;
    *((_DWORD *)this + 5) = v41;
    *((_DWORD *)this + 6) = v22;
  }
  if ( *((_BYTE *)this + 124) )
  {
    v34 = (float)(a3 * *((float *)this + 37)) + (float)(a2 * *((float *)this + 33));
    v35 = (float)((float)((float)(a3 * *((float *)this + 38)) + (float)(a2 * *((float *)this + 34)))
                + *((float *)this + 46))
        + (float)(a4 * *((float *)this + 42));
    a2 = (float)((float)((float)(a3 * *((float *)this + 36)) + (float)(a2 * *((float *)this + 32)))
               + *((float *)this + 44))
       + (float)(a4 * *((float *)this + 40));
    a3 = (float)(v34 + *((float *)this + 45)) + (float)(a4 * *((float *)this + 41));
    a4 = v35;
  }
  v23 = (float *)*((_DWORD *)this + 1);
  v24 = (_WORD *)*((_DWORD *)this + 4);
  *v23 = (float)(*((float *)this + 16) + (float)(a2 * *((float *)this + 19))) * *((float *)this + 22);
  v23[1] = (float)(*((float *)this + 17) + (float)(a3 * *((float *)this + 19))) * *((float *)this + 23);
  v23[2] = *((float *)this + 18) + (float)(a4 * *((float *)this + 19));
  if ( v24 )
  {
    v25 = ceilf(*((float *)this + 25) * 65535.0);
    v26 = *((float *)this + 26) * 65535.0;
    *v24 = (unsigned int)v25;
    result = (_DWORD *)ceilf(v26);
    v24[1] = (_WORD)result;
  }
  v27 = (_WORD *)*((_DWORD *)this + 5);
  if ( v27 )
  {
    v28 = ceilf(*((float *)this + 27) * 65535.0);
    v29 = *((float *)this + 28) * 65535.0;
    *v27 = (unsigned int)v28;
    result = (_DWORD *)ceilf(v29);
    v27[1] = (_WORD)result;
  }
  v30 = (_DWORD *)*((_DWORD *)this + 2);
  if ( v30 )
    *v30 = *((_DWORD *)this + 29);
  v31 = (_DWORD *)*((_DWORD *)this + 3);
  if ( v31 )
    *v31 = *((_DWORD *)this + 30);
  ++*((_DWORD *)this + 49);
  return result;
}


// ===== _ZN11Tessellator8vertexUVEfffff @ 0x2930c8 =====
_DWORD *__fastcall Tessellator::vertexUV(
        Tessellator *this,
        float a2,
        float a3,
        float a4,
        unsigned __int8 *a5,
        unsigned __int8 *a6)
{
  Tessellator::tex(this, a5, a6);
  return Tessellator::vertex(this, a2, a3, a4);
}


// ===== _ZN11Tessellator6vertexERK4Vec3 @ 0x2930ec =====
_DWORD *__fastcall Tessellator::vertex(Tessellator *a1, float *a2)
{
  return Tessellator::vertex(a1, *a2, a2[1], a2[2]);
}


// ===== _ZN11Tessellator8vertexUVERK4Vec3ff @ 0x2930f8 =====
_DWORD *__fastcall Tessellator::vertexUV(Tessellator *a1, float *a2, unsigned __int8 *a3, unsigned __int8 *a4)
{
  Tessellator::tex(a1, a3, a4);
  return Tessellator::vertex(a1, a2);
}


// ===== _ZN11Tessellator7noColorEv @ 0x293114 =====
int __fastcall Tessellator::noColor(int this)
{
  *(_BYTE *)(this + 192) = 1;
  return this;
}


// ===== _ZN11Tessellator6normalEfff @ 0x29311c =====
unsigned __int8 *__fastcall Tessellator::normal(Tessellator *this, float a2, float a3, float a4)
{
  float v7; // r0
  int v8; // r3
  unsigned __int8 *result; // r0

  *((_BYTE *)this + 120) = (int)ceilf(a2 * 127.0);
  *((_BYTE *)this + 121) = (int)ceilf(a3 * 127.0);
  v7 = ceilf(a4 * 127.0);
  v8 = *((_DWORD *)this + 1);
  *((_BYTE *)this + 123) = 0;
  result = (unsigned __int8 *)(int)v7;
  *((_BYTE *)this + 122) = (_BYTE)result;
  if ( !v8 )
    return VertexFormat::enableField((unsigned __int8 *)this + 52, 2);
  return result;
}


// ===== _ZN11Tessellator6normalERK4Vec3 @ 0x2931b0 =====
unsigned __int8 *__fastcall Tessellator::normal(Tessellator *a1, float *a2)
{
  return Tessellator::normal(a1, *a2, a2[1], a2[2]);
}


// ===== _ZN11Tessellator9setOffsetEfff @ 0x2931bc =====
float *__fastcall Tessellator::setOffset(float *this, float a2, float a3, float a4)
{
  *(this + 16) = a2;
  *(this + 17) = a3;
  *(this + 18) = a4;
  return this;
}


// ===== _ZN11Tessellator9addOffsetEfff @ 0x2931c4 =====
float *__fastcall Tessellator::addOffset(float *this, float a2, float a3, float a4)
{
  float v4; // s14
  float v5; // s15

  v4 = *(this + 17);
  v5 = *(this + 18);
  *(this + 16) = *(this + 16) + a2;
  *(this + 17) = v4 + a3;
  *(this + 18) = v5 + a4;
  return this;
}


// ===== _ZN11Tessellator9setOffsetERK4Vec3 @ 0x2931f8 =====
int __fastcall Tessellator::setOffset(int a1, int *a2)
{
  _DWORD *v2; // r3
  int result; // r0
  int v4; // r1
  int v5; // r2
  _DWORD *v6; // t0

  v2 = (_DWORD *)(a1 + 64);
  result = *a2;
  v6 = a2 + 1;
  v4 = a2[1];
  v5 = v6[1];
  *v2 = result;
  v2[1] = v4;
  v2[2] = v5;
  return result;
}


// ===== _ZN11Tessellator9addOffsetERK4Vec3 @ 0x293204 =====
float *__fastcall Tessellator::addOffset(float *result, float *a2)
{
  float v2; // s13
  float v3; // s15
  float v4; // s14

  v2 = result[18];
  v3 = a2[2];
  v4 = result[17] + a2[1];
  result[16] = result[16] + *a2;
  result[17] = v4;
  result[18] = v2 + v3;
  return result;
}


// ===== _ZN11Tessellator14rotationOffsetEfRK4Vec3 @ 0x293238 =====
float __fastcall Tessellator::rotationOffset(int a1, float a2, float *a3)
{
  float v3; // s20
  float v5; // s19
  float v6; // s18
  float v7; // s17
  float v8; // s16
  float result; // r0
  float v10; // s15
  float v11; // s13
  float v12; // s10
  float v13; // s14
  float v14; // s15
  float v15; // s11
  float v16; // s12

  v3 = a2 * 0.017453;
  v5 = *a3;
  v6 = a3[1];
  v7 = a3[2];
  v8 = cosf(a2 * 0.017453);
  result = sinf(v3);
  *(_DWORD *)(a1 + 140) = 0;
  *(_DWORD *)(a1 + 156) = 0;
  *(_DWORD *)(a1 + 172) = 0;
  *(_DWORD *)(a1 + 176) = 0;
  *(_DWORD *)(a1 + 180) = 0;
  *(_DWORD *)(a1 + 184) = 0;
  v10 = 1.0 / sqrtf((float)((float)(v5 * v5) + (float)(v6 * v6)) + (float)(v7 * v7));
  *(float *)(a1 + 188) = 1.0;
  v11 = v10 * v5;
  v12 = (float)(v10 * v5) * (float)(1.0 - v8);
  v13 = v10 * v6;
  v14 = v10 * v7;
  *(float *)(a1 + 128) = v8 + (float)(v12 * v11);
  v15 = v13 * (float)(1.0 - v8);
  v16 = v14 * (float)(1.0 - v8);
  *(float *)(a1 + 132) = (float)(v14 * result) + (float)(v12 * v13);
  *(float *)(a1 + 136) = (float)(v12 * v14) - (float)(v13 * result);
  *(float *)(a1 + 144) = (float)(v15 * v11) - (float)(v14 * result);
  *(float *)(a1 + 160) = (float)(v13 * result) + (float)(v16 * v11);
  *(float *)(a1 + 148) = v8 + (float)(v15 * v13);
  *(float *)(a1 + 152) = (float)(v11 * result) + (float)(v15 * v14);
  *(float *)(a1 + 164) = (float)(v16 * v13) - (float)(v11 * result);
  *(float *)(a1 + 168) = v8 + (float)(v16 * v14);
  return result;
}


// ===== _ZN11Tessellator3endEPKcb @ 0x293338 =====
Tessellator *__fastcall Tessellator::end(Tessellator *this, char *a2, bool a3, int a4)
{
  int v7; // r2
  _BYTE v9[44]; // [sp+18h] [bp-2Ch] BYREF

  if ( !a2[204] || a2[193] )
  {
    Mesh::Mesh(this);
    return this;
  }
  else
  {
    v7 = *((_DWORD *)a2 + 49);
    if ( v7 && *((_DWORD *)a2 + 1) )
    {
      Mesh::Mesh(
        (Mesh *)v9,
        (int)(a2 + 52),
        v7,
        *((_DWORD *)a2 + 12),
        *((_DWORD *)a2 + 11),
        *((_DWORD *)a2 + 52),
        *((unsigned __int8 **)a2 + 7),
        a4);
      if ( !a4 )
        Tessellator::clear((Tessellator *)a2);
      Mesh::Mesh(this, (Mesh *)v9);
      Mesh::~Mesh((Mesh *)v9);
      return this;
    }
    else
    {
      a2[204] = 0;
      Mesh::Mesh(this);
      return this;
    }
  }
}


// ===== _ZN11Tessellator4drawERK11MaterialPtr @ 0x2933c8 =====
int __fastcall Tessellator::draw(int this, const MaterialPtr *a2)
{
  Tessellator *v2; // r4
  GLint v4; // r5
  _BYTE v5[44]; // [sp+0h] [bp-2Ch] BYREF

  v2 = (Tessellator *)this;
  if ( *(_BYTE *)(this + 204) )
  {
    v4 = *(unsigned __int8 *)(this + 193);
    if ( !*(_BYTE *)(this + 193) )
    {
      if ( *(_DWORD *)(this + 196) )
      {
        Tessellator::end((Tessellator *)v5, (char *)this, (bool)"draw", 1);
        Mesh::render((Mesh *)v5, a2, v4, v4);
        Mesh::~Mesh((Mesh *)v5);
      }
      return Tessellator::clear(v2);
    }
  }
  return this;
}


// ===== _ZN11Tessellator20voidBeginAndEndCallsEb @ 0x293414 =====
int __fastcall Tessellator::voidBeginAndEndCalls(int this, bool a2)
{
  *(_BYTE *)(this + 193) = a2;
  return this;
}


// ===== _ZN11Tessellator11enableColorEv @ 0x29341c =====
int __fastcall Tessellator::enableColor(int this)
{
  *(_BYTE *)(this + 192) = 0;
  return this;
}


// ===== _ZN11Tessellator4tiltEv @ 0x293424 =====
int __fastcall Tessellator::tilt(int this)
{
  *(_BYTE *)(this + 124) = 1;
  return this;
}


// ===== _ZN11Tessellator9resetTiltEv @ 0x29342c =====
int __fastcall Tessellator::resetTilt(int this)
{
  *(_BYTE *)(this + 124) = 0;
  return this;
}


// ===== _ZN11Tessellator4trimEv @ 0x293434 =====
void __fastcall Tessellator::trim(Tessellator *this)
{
  void *v1; // r2

  v1 = (void *)*((_DWORD *)this + 7);
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 9) = 0;
  if ( v1 )
    operator delete(v1);
}


// ===== _ZN11TessellatorC1EP13MemoryTracker @ 0x2a2d9c =====
// Alternative name is '_ZN11TessellatorC2EP13MemoryTracker'
void __fastcall Tessellator::Tessellator(Tessellator *this, MemoryTracker *a2)
{
  void *v3; // r0
  int v4; // r12
  int v5; // r7
  int v6; // r12
  int v7; // r7
  int v8; // r12
  int v9; // r7
  int v10; // r12
  int v11; // r7
  int v12; // r12
  int v13; // r7
  int v14; // r12
  int v15; // r7
  int v16; // r12
  int v17; // r7
  unsigned int *v18; // r3
  int v19; // r2
  int v20; // [sp+0h] [bp-90h] BYREF
  float v21[3]; // [sp+4h] [bp-8Ch] BYREF
  int v22; // [sp+10h] [bp-80h] BYREF
  int v23; // [sp+14h] [bp-7Ch]
  int v24; // [sp+18h] [bp-78h]
  int v25; // [sp+1Ch] [bp-74h]
  int v26; // [sp+20h] [bp-70h]
  int v27; // [sp+24h] [bp-6Ch]
  int v28; // [sp+28h] [bp-68h]
  int v29; // [sp+2Ch] [bp-64h]
  int v30; // [sp+30h] [bp-60h]
  int v31; // [sp+34h] [bp-5Ch]
  int v32; // [sp+38h] [bp-58h]
  int v33; // [sp+3Ch] [bp-54h]
  int v34; // [sp+40h] [bp-50h]
  int v35; // [sp+44h] [bp-4Ch]
  int v36; // [sp+48h] [bp-48h]
  int v37; // [sp+4Ch] [bp-44h]
  int v38; // [sp+50h] [bp-40h] BYREF
  int v39; // [sp+54h] [bp-3Ch]
  int v40; // [sp+58h] [bp-38h]
  int v41; // [sp+5Ch] [bp-34h]
  int v42; // [sp+60h] [bp-30h]
  int v43; // [sp+64h] [bp-2Ch]
  int v44; // [sp+68h] [bp-28h]
  int v45; // [sp+6Ch] [bp-24h]
  int v46; // [sp+70h] [bp-20h]
  int v47; // [sp+74h] [bp-1Ch]
  int v48; // [sp+78h] [bp-18h]
  int v49; // [sp+7Ch] [bp-14h]
  int v50; // [sp+80h] [bp-10h]
  int v51; // [sp+84h] [bp-Ch]
  int v52; // [sp+88h] [bp-8h]
  int v53; // [sp+8Ch] [bp-4h]

  sub_3AC20C(&v38, "Tessellator", v21);
  MemoryTracker::MemoryTracker(this);
  v3 = (void *)(v38 - 12);
  if ( (int *)(v38 - 12) != &dword_FAFC38 )
  {
    v18 = (unsigned int *)(v38 - 4);
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 <= 0 )
      operator delete(v3);
  }
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *(_DWORD *)this = &off_43B4F8;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_BYTE *)this + 40) = 0;
  *((_BYTE *)this + 52) = 0;
  *((_BYTE *)this + 58) = 0;
  if ( (char *)this + 58 != (char *)this + 53 )
    memset((char *)this + 53, -1, 5u);
  *((_DWORD *)this + 29) = 0;
  *((_DWORD *)this + 30) = 0;
  *((_BYTE *)this + 124) = 0;
  *((_BYTE *)this + 192) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 27) = 0;
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 33) = 0;
  *((_DWORD *)this + 34) = 0;
  *((_DWORD *)this + 35) = 0;
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 38) = 0;
  *((_DWORD *)this + 39) = 0;
  *((_DWORD *)this + 40) = 0;
  *((_DWORD *)this + 41) = 0;
  *((_DWORD *)this + 43) = 0;
  *((_DWORD *)this + 44) = 0;
  *((_DWORD *)this + 19) = 1065353216;
  *((_DWORD *)this + 20) = 1065353216;
  *((_DWORD *)this + 21) = 1065353216;
  *((_DWORD *)this + 22) = 1065353216;
  *((_DWORD *)this + 23) = 1065353216;
  *((_DWORD *)this + 24) = 1065353216;
  *((_DWORD *)this + 32) = 1065353216;
  *((_DWORD *)this + 37) = 1065353216;
  *((_DWORD *)this + 42) = 1065353216;
  *((_DWORD *)this + 47) = 1065353216;
  *((_DWORD *)this + 45) = 0;
  *((_DWORD *)this + 46) = 0;
  *((_BYTE *)this + 193) = 0;
  *((_DWORD *)this + 49) = 0;
  *((_DWORD *)this + 50) = 0;
  *((_BYTE *)this + 204) = 0;
  *((_DWORD *)this + 52) = 0;
  v20 = 1129447424;
  v38 = 1065353216;
  v39 = 0;
  v40 = 0;
  v41 = 0;
  v42 = 0;
  v43 = 1065353216;
  v44 = 0;
  v45 = 0;
  v46 = 0;
  v47 = 0;
  v48 = 1065353216;
  v49 = 0;
  v50 = 0;
  v51 = 0;
  v52 = 0;
  v53 = 1065353216;
  v21[0] = 1.0;
  v21[1] = 0.0;
  v21[2] = 0.0;
  glm::rotate<float>((float *)&v22, (int)&v38, (float *)&v20, v21);
  v4 = v23;
  *((_DWORD *)this + 32) = v22;
  v5 = v24;
  *((_DWORD *)this + 33) = v4;
  v6 = v25;
  *((_DWORD *)this + 34) = v5;
  v7 = v26;
  *((_DWORD *)this + 35) = v6;
  v8 = v27;
  *((_DWORD *)this + 36) = v7;
  v9 = v28;
  *((_DWORD *)this + 37) = v8;
  v10 = v29;
  *((_DWORD *)this + 38) = v9;
  v11 = v30;
  *((_DWORD *)this + 39) = v10;
  v12 = v31;
  *((_DWORD *)this + 40) = v11;
  v13 = v32;
  *((_DWORD *)this + 41) = v12;
  v14 = v33;
  *((_DWORD *)this + 42) = v13;
  v15 = v34;
  *((_DWORD *)this + 43) = v14;
  v16 = v35;
  *((_DWORD *)this + 44) = v15;
  v17 = v36;
  *((_DWORD *)this + 45) = v16;
  v21[0] = 45.0;
  *((_DWORD *)this + 46) = v17;
  *((_DWORD *)this + 47) = v37;
  v22 = 0;
  v23 = 1065353216;
  v24 = 0;
  glm::rotate<float>((float *)&v38, (int)this + 128, v21, (float *)&v22);
  *((_DWORD *)this + 32) = v38;
  *((_DWORD *)this + 33) = v39;
  *((_DWORD *)this + 34) = v40;
  *((_DWORD *)this + 35) = v41;
  *((_DWORD *)this + 36) = v42;
  *((_DWORD *)this + 37) = v43;
  *((_DWORD *)this + 38) = v44;
  *((_DWORD *)this + 39) = v45;
  *((_DWORD *)this + 40) = v46;
  *((_DWORD *)this + 41) = v47;
  *((_DWORD *)this + 42) = v48;
  *((_DWORD *)this + 43) = v49;
  *((_DWORD *)this + 44) = v50;
  *((_DWORD *)this + 45) = v51;
  *((_DWORD *)this + 46) = v52;
  *((_DWORD *)this + 47) = v53;
}


// ===== DATA _ZTV11Tessellator @ 0x43b4f0 =====
// hex: 00000000000000006587280091872800e56c2800000000000000000000000000
// ===== DATA _ZN11Tessellator8instanceE_ptr @ 0x4817b8 =====
// hex: d022fa0004aef500d4adf500ecadf50078cbf900c8864200487a420018884200
// ===== DATA _ZTV11Tessellator_ptr @ 0x483140 =====
// hex: f0b44300e8bb430080c04300c8b14300d8ca430028c0430008b5430038ca4300
// ===== DATA _ZN11TessellatorD2Ev_ptr @ 0x4832d0 =====
// hex: 65872800b1462a009022fa0001ac280001c0280011083f0078d1430060ef4300
// ===== DATA _ZN11Tessellator8instanceE @ 0xfa22d0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
