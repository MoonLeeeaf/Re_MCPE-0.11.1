// ===== _ZN19OffsetPosTranslator2toERfS0_S0_ @ 0x15d1bc =====
float *__fastcall OffsetPosTranslator::to(float *this, float *a2, float *a3, float *a4)
{
  *a2 = *a2 + *(this + 1);
  *a3 = *a3 + *(this + 2);
  *a4 = *a4 + *(this + 3);
  return this;
}


// ===== _ZN19OffsetPosTranslator2toERiS0_S0_ @ 0x15d1f0 =====
int __fastcall OffsetPosTranslator::to(OffsetPosTranslator *this, int *a2, int *a3, int *a4)
{
  int v4; // s14
  int v5; // s15

  v4 = (int)*((float *)this + 2);
  v5 = (int)*((float *)this + 3);
  *a2 += (int)*((float *)this + 1);
  *a3 += v4;
  *a4 += v5;
  return v4;
}


// ===== _ZN19OffsetPosTranslator4fromERfS0_S0_ @ 0x15d230 =====
float *__fastcall OffsetPosTranslator::from(float *this, float *a2, float *a3, float *a4)
{
  *a2 = *a2 - *(this + 1);
  *a3 = *a3 - *(this + 2);
  *a4 = *a4 - *(this + 3);
  return this;
}


// ===== _ZN19OffsetPosTranslator4fromERiS0_S0_ @ 0x15d264 =====
int __fastcall OffsetPosTranslator::from(OffsetPosTranslator *this, int *a2, int *a3, int *a4)
{
  int v4; // s14
  int v5; // s15

  v4 = (int)*((float *)this + 2);
  v5 = (int)*((float *)this + 3);
  *a2 -= (int)*((float *)this + 1);
  *a3 -= v4;
  *a4 -= v5;
  return v4;
}


// ===== _ZN19OffsetPosTranslatorD2Ev @ 0x15d3f8 =====
// Alternative name is '_ZN19OffsetPosTranslatorD1Ev'
void __fastcall OffsetPosTranslator::~OffsetPosTranslator(OffsetPosTranslator *this)
{
  *(_DWORD *)this = &off_427E28;
}


// ===== _ZN19OffsetPosTranslatorD0Ev @ 0x15dcf4 =====
void __fastcall OffsetPosTranslator::~OffsetPosTranslator(OffsetPosTranslator *this)
{
  *(_DWORD *)this = &off_427E28;
  operator delete(this);
}


// ===== DATA _ZTV19OffsetPosTranslator @ 0x427e40 =====
// hex: 0000000000000000f9d31500f5dc1500f1d11500bdd1150065d2150031d21500
// ===== DATA _ZTV19OffsetPosTranslator_ptr @ 0x481bac =====
// hex: 407e4200f9d31500b8914300b8c64200d0a34200f00cfa00d4f9f900c0f9f900
// ===== DATA _ZN19OffsetPosTranslatorD2Ev_ptr @ 0x481bb0 =====
// hex: f9d31500b8914300b8c64200d0a34200f00cfa00d4f9f900c0f9f900c4f9f900
