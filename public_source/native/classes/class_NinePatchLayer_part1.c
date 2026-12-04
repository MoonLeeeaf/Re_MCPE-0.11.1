// ===== _ZN14NinePatchLayerD2Ev @ 0x1cb414 =====
// Alternative name is '_ZN14NinePatchLayerD1Ev'
void __fastcall NinePatchLayer::~NinePatchLayer(NinePatchLayer *this)
{
  int v1; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v1 = *((_DWORD *)this + 43);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_42F9A8;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
  GuiElement::~GuiElement(this);
}


// ===== _ZN14NinePatchLayerD0Ev @ 0x1cc50c =====
void __fastcall NinePatchLayer::~NinePatchLayer(NinePatchLayer *this)
{
  int v1; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v1 = *((_DWORD *)this + 43);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_42F9A8;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
  GuiElement::~GuiElement(this);
  operator delete(this);
}


// ===== _ZN14NinePatchLayer11setExcludedEi @ 0x1d5f44 =====
int __fastcall NinePatchLayer::setExcluded(int this, int a2)
{
  *(_DWORD *)(this + 180) = a2;
  return this;
}


// ===== _ZN14NinePatchLayer7excludeEi @ 0x1d5f4c =====
int __fastcall NinePatchLayer::exclude(NinePatchLayer *this, char a2)
{
  return NinePatchLayer::setExcluded((int)this, (1 << a2) | *((_DWORD *)this + 45));
}


// ===== _ZN14NinePatchLayer12getPatchInfoEiiRfS0_S0_S0_ @ 0x1d5f5c =====
float *__fastcall NinePatchLayer::getPatchInfo(float *this, int a2, int a3, float *a4, float *a5, float *a6, float *a7)
{
  if ( !a2 )
  {
    *a4 = 0.0;
    *a5 = *(this + 37);
    goto LABEL_3;
  }
  if ( a2 == 1 )
  {
    *a4 = *(this + 37);
    *a5 = *(this + 27) - *(this + 38);
LABEL_3:
    if ( a3 )
      goto LABEL_4;
LABEL_11:
    *a6 = 0.0;
    *a7 = *(this + 39);
    return this;
  }
  if ( a2 != 2 )
    goto LABEL_3;
  *a4 = *(this + 27) - *(this + 38);
  *a5 = *(this + 27);
  if ( !a3 )
    goto LABEL_11;
LABEL_4:
  if ( a3 == 1 )
  {
    *a6 = *(this + 39);
    *a7 = *(this + 28) - *(this + 40);
  }
  else if ( a3 == 2 )
  {
    *a6 = *(this + 28) - *(this + 40);
    *a7 = *(this + 28);
  }
  return this;
}


// ===== _ZN14NinePatchLayer9buildQuadEi @ 0x1d6004 =====
float *__fastcall NinePatchLayer::buildQuad(NinePatchLayer *this, int a2)
{
  char *v2; // r4
  int v3; // r2
  _DWORD *v4; // r6
  int v5; // r1
  _DWORD *v6; // r7
  int v7; // r5

  v2 = (char *)this + 36 * a2;
  v3 = a2 / 3;
  v4 = (_DWORD *)((char *)this + 4 * (a2 / 3) + 132);
  v5 = a2 % 3;
  v6 = (_DWORD *)((char *)this + 4 * v5 + 116);
  *((_DWORD *)v2 + 51) = *v6;
  *((_DWORD *)v2 + 52) = v6[1];
  *((_DWORD *)v2 + 53) = *v4;
  v7 = v4[1];
  *((_DWORD *)v2 + 50) = 0;
  *((_DWORD *)v2 + 54) = v7;
  return NinePatchLayer::getPatchInfo(
           (float *)this,
           v5,
           v3,
           (float *)v2 + 46,
           (float *)v2 + 47,
           (float *)v2 + 48,
           (float *)v2 + 49);
}


// ===== _ZN14NinePatchLayer7setSizeEff @ 0x1d6070 =====
float *__fastcall NinePatchLayer::setSize(float *this, float a2, float a3)
{
  NinePatchLayer *v3; // r5
  int v4; // r4
  int v5; // r1

  v3 = (NinePatchLayer *)this;
  if ( *(this + 27) != a2 || *(this + 28) != a3 )
  {
    v4 = 0;
    *(this + 27) = a2;
    *(this + 28) = a3;
    do
    {
      v5 = v4++;
      this = NinePatchLayer::buildQuad(v3, v5);
    }
    while ( v4 != 9 );
  }
  return this;
}


// ===== _ZN14NinePatchLayerC2ERK20NinePatchDescriptionRKSsP8Texturesff @ 0x1d60b4 =====
// Alternative name is '_ZN14NinePatchLayerC1ERK20NinePatchDescriptionRKSsP8Texturesff'
int __fastcall NinePatchLayer::NinePatchLayer(int a1, int *a2, int a3, int a4, int a5, float a6)
{
  int v10; // r0
  int v11; // r1
  int v12; // r2
  int v13; // r3
  int v14; // r0
  int v15; // r1
  int v16; // r2
  int v17; // r3
  int v18; // r0
  int v19; // r1
  int v20; // r2
  int v21; // r3
  int v22; // r1

  GuiElement::GuiElement((GuiElement *)a1, 1, 1, 0, 0, 24, 24);
  v10 = *a2;
  v11 = a2[1];
  v12 = a2[2];
  v13 = a2[3];
  a2 += 4;
  *(_DWORD *)a1 = &off_42F9A8;
  *(float *)(a1 + 108) = -1.0;
  *(float *)(a1 + 112) = -1.0;
  *(_DWORD *)(a1 + 116) = v10;
  *(_DWORD *)(a1 + 120) = v11;
  *(_DWORD *)(a1 + 124) = v12;
  *(_DWORD *)(a1 + 128) = v13;
  v14 = *a2;
  v15 = a2[1];
  v16 = a2[2];
  v17 = a2[3];
  a2 += 4;
  *(_DWORD *)(a1 + 132) = v14;
  *(_DWORD *)(a1 + 136) = v15;
  *(_DWORD *)(a1 + 140) = v16;
  *(_DWORD *)(a1 + 144) = v17;
  v18 = *a2;
  v19 = a2[1];
  v20 = a2[2];
  v21 = a2[3];
  a2 += 4;
  *(_DWORD *)(a1 + 148) = v18;
  *(_DWORD *)(a1 + 152) = v19;
  *(_DWORD *)(a1 + 156) = v20;
  *(_DWORD *)(a1 + 160) = v21;
  v22 = a2[1];
  *(_DWORD *)(a1 + 164) = *a2;
  *(_DWORD *)(a1 + 168) = v22;
  sub_3AB8DC(a1 + 172, a3);
  *(_DWORD *)(a1 + 176) = a4;
  *(_DWORD *)(a1 + 180) = 0;
  NinePatchLayer::setSize((float *)a1, *(float *)&a5, a6);
  return a1;
}


// ===== _ZN14NinePatchLayer1dER11TessellatorRKNS_10CachedQuadE @ 0x1d6140 =====
int __fastcall NinePatchLayer::d(int a1, Tessellator *a2, float *a3)
{
  Tessellator::vertexUV(a2, *a3, a3[3], a3[4], a3[5], a3[8]);
  Tessellator::vertexUV(a2, a3[1], a3[3], a3[4], a3[6], a3[8]);
  Tessellator::vertexUV(a2, a3[1], a3[2], a3[4], a3[6], a3[7]);
  return Tessellator::vertexUV(a2, *a3, a3[2], a3[4], a3[5], a3[7]);
}


// ===== _ZN14NinePatchLayer4drawER11Tessellatorff @ 0x1d619c =====
int __fastcall NinePatchLayer::draw(NinePatchLayer *this, Tessellator *a2, float a3, float a4)
{
  int v8; // r5

  Textures::bindTexture(*((_DWORD *)this + 44), (const void **)this + 43, 0, 1);
  Tessellator::begin(a2, 36);
  Tessellator::addOffset(a2, a3, a4, 0.0);
  v8 = *((_DWORD *)this + 45);
  if ( (v8 & 1) != 0 )
  {
    if ( (v8 & 2) != 0 )
      goto LABEL_3;
  }
  else
  {
    NinePatchLayer::d((int)this, a2, (float *)this + 46);
    v8 = *((_DWORD *)this + 45);
    if ( (v8 & 2) != 0 )
    {
LABEL_3:
      if ( (v8 & 4) != 0 )
        goto LABEL_4;
      goto LABEL_13;
    }
  }
  NinePatchLayer::d((int)this, a2, (float *)this + 55);
  v8 = *((_DWORD *)this + 45);
  if ( (v8 & 4) != 0 )
  {
LABEL_4:
    if ( (v8 & 8) != 0 )
      goto LABEL_5;
    goto LABEL_14;
  }
LABEL_13:
  NinePatchLayer::d((int)this, a2, (float *)this + 64);
  v8 = *((_DWORD *)this + 45);
  if ( (v8 & 8) != 0 )
  {
LABEL_5:
    if ( (v8 & 0x10) != 0 )
      goto LABEL_6;
    goto LABEL_15;
  }
LABEL_14:
  NinePatchLayer::d((int)this, a2, (float *)this + 73);
  v8 = *((_DWORD *)this + 45);
  if ( (v8 & 0x10) != 0 )
  {
LABEL_6:
    if ( (v8 & 0x20) != 0 )
      goto LABEL_7;
    goto LABEL_16;
  }
LABEL_15:
  NinePatchLayer::d((int)this, a2, (float *)this + 82);
  v8 = *((_DWORD *)this + 45);
  if ( (v8 & 0x20) != 0 )
  {
LABEL_7:
    if ( (v8 & 0x40) != 0 )
      goto LABEL_8;
    goto LABEL_17;
  }
LABEL_16:
  NinePatchLayer::d((int)this, a2, (float *)this + 91);
  v8 = *((_DWORD *)this + 45);
  if ( (v8 & 0x40) != 0 )
  {
LABEL_8:
    if ( (v8 & 0x80) != 0 )
      goto LABEL_9;
LABEL_18:
    NinePatchLayer::d((int)this, a2, (float *)this + 109);
    if ( (*((_DWORD *)this + 45) & 0x100) != 0 )
      goto LABEL_10;
LABEL_19:
    NinePatchLayer::d((int)this, a2, (float *)this + 118);
    goto LABEL_10;
  }
LABEL_17:
  NinePatchLayer::d((int)this, a2, (float *)this + 100);
  v8 = *((_DWORD *)this + 45);
  if ( (v8 & 0x80) == 0 )
    goto LABEL_18;
LABEL_9:
  if ( (v8 & 0x100) == 0 )
    goto LABEL_19;
LABEL_10:
  Tessellator::addOffset(a2, COERCE_FLOAT(LODWORD(a3) ^ 0x80000000), COERCE_FLOAT(LODWORD(a4) ^ 0x80000000), 0.0);
  return Tessellator::draw(a2, (NinePatchLayer *)((char *)this + 4));
}


// ===== DATA _ZTV14NinePatchLayer @ 0x42f9a0 =====
// hex: 000000000000000015b41c000dc51c0071c81500f993190075c8150079c81500
// ===== DATA _ZTV14NinePatchLayer_ptr @ 0x482168 =====
// hex: a0f94200c0b843003022430090e04200a0e34300a8e14200c8f6420018d34200
