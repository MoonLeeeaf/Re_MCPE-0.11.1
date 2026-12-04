// ===== _ZN10GhastModel9setupAnimEffffff @ 0x2b0164 =====
float *__fastcall GhastModel::setupAnim(float *this, float a2, float a3, float a4, float a5, float a6, float a7)
{
  float v7; // s10

  v7 = (float)((float)(a4 * 0.3) * 10430.0) + 10430.0;
  *(this + 65) = (float)(Mth::_sin[(unsigned __int16)(int)(float)((float)(a4 * 0.3) * 10430.0)] * 0.2) + 0.4;
  *(this + 97) = (float)(Mth::_sin[(unsigned __int16)(int)v7] * 0.2) + 0.4;
  *(this + 129) = (float)(Mth::_sin[(unsigned __int16)(int)(float)(v7 + 10430.0)] * 0.2) + 0.4;
  *(this + 161) = (float)(Mth::_sin[(unsigned __int16)(int)(float)((float)((float)(a4 * 0.3) + 3.0) * 10430.0)] * 0.2)
                + 0.4;
  *(this + 193) = (float)(Mth::_sin[(unsigned __int16)(int)(float)((float)((float)(a4 * 0.3) + 4.0) * 10430.0)] * 0.2)
                + 0.4;
  *(this + 225) = (float)(Mth::_sin[(unsigned __int16)(int)(float)((float)((float)(a4 * 0.3) + 5.0) * 10430.0)] * 0.2)
                + 0.4;
  *(this + 257) = (float)(Mth::_sin[(unsigned __int16)(int)(float)((float)((float)(a4 * 0.3) + 6.0) * 10430.0)] * 0.2)
                + 0.4;
  *(this + 289) = (float)(Mth::_sin[(unsigned __int16)(int)(float)((float)((float)(a4 * 0.3) + 7.0) * 10430.0)] * 0.2)
                + 0.4;
  *(this + 321) = (float)(Mth::_sin[(unsigned __int16)(int)(float)((float)((float)(a4 * 0.3) + 8.0) * 10430.0)] * 0.2)
                + 0.4;
  return this;
}


// ===== _ZN10GhastModel6renderER6Entityffffff @ 0x2c4d0c =====
void __fastcall GhastModel::render(
        GhastModel *this,
        Entity *a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  ModelPart *v8; // r7
  char *v9; // r6
  int v10; // r4
  ModelPart *v11; // r0

  v8 = (GhastModel *)((char *)this + 120);
  v9 = (char *)this + 248;
  v10 = 0;
  (*(void (__fastcall **)(GhastModel *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 44))(
    this,
    LODWORD(a3),
    LODWORD(a4),
    LODWORD(a5),
    LODWORD(a6),
    LODWORD(a7),
    LODWORD(a8));
  ModelPart::render(v8, a8);
  do
  {
    v11 = (ModelPart *)&v9[v10];
    v10 += 128;
    ModelPart::render(v11, a8);
  }
  while ( v10 != 1152 );
}


// ===== _ZN10GhastModelD2Ev @ 0x2d2694 =====
// Alternative name is '_ZN10GhastModelD1Ev'
void __fastcall GhastModel::~GhastModel(GhastModel *this)
{
  ModelPart *v1; // r4
  ModelPart *v3; // r5

  v1 = (GhastModel *)((char *)this + 1400);
  *(_DWORD *)this = &off_43FA90;
  v3 = (GhastModel *)((char *)this + 248);
  do
  {
    v1 = (ModelPart *)((char *)v1 - 128);
    ModelPart::~ModelPart(v1);
  }
  while ( v3 != v1 );
  ModelPart::~ModelPart((GhastModel *)((char *)this + 120));
  Model::~Model(this);
}


// ===== _ZN10GhastModelD0Ev @ 0x2d271c =====
void __fastcall GhastModel::~GhastModel(GhastModel *this)
{
  ModelPart *v1; // r4
  ModelPart *v3; // r5

  v1 = (GhastModel *)((char *)this + 1400);
  *(_DWORD *)this = &off_43FA90;
  v3 = (GhastModel *)((char *)this + 248);
  do
  {
    v1 = (ModelPart *)((char *)v1 - 128);
    ModelPart::~ModelPart(v1);
  }
  while ( v3 != v1 );
  ModelPart::~ModelPart((GhastModel *)((char *)this + 120));
  Model::~Model(this);
  operator delete(this);
}


// ===== _ZN10GhastModelC2Ev @ 0x2d48d0 =====
// Alternative name is '_ZN10GhastModelC1Ev'
void __fastcall GhastModel::GhastModel(GhastModel *this)
{
  GhastModel *v3; // r4
  ModelPart *v4; // r7
  ModelPart *v5; // r0
  int v6; // r10
  float v7; // s14
  _BYTE *v8; // r2
  unsigned int v9; // r3
  float *v10; // r9
  int v11; // r5
  float v12; // s17
  float v13; // s16
  unsigned int *v14; // r3
  int v15; // r12
  int v16; // r1
  unsigned int v17; // r2
  int v18; // r12
  _BYTE *v19; // r2
  int v20; // r3
  int v21; // r0
  _BYTE *v22; // r7
  unsigned int v23; // r1
  unsigned int v24; // r3
  unsigned int v25; // r2
  _BYTE *v26; // r3
  ModelPart *v27; // [sp+10h] [bp-A64h]
  _BYTE v28[128]; // [sp+20h] [bp-A54h] BYREF
  _BYTE v29[4]; // [sp+A0h] [bp-9D4h] BYREF
  int v30; // [sp+A4h] [bp-9D0h]
  _DWORD v31[397]; // [sp+42Ch] [bp-648h] BYREF
  unsigned int v32; // [sp+A60h] [bp-14h]

  Model::Model(this);
  v3 = (GhastModel *)((char *)this + 248);
  *(_DWORD *)this = &off_43FA90;
  v4 = (GhastModel *)((char *)this + 120);
  ModelPart::ModelPart(v4, 0, 0, 64, 32);
  do
  {
    v5 = v3;
    v3 = (GhastModel *)((char *)v3 + 128);
    ModelPart::ModelPart(v5, 0, 0, 64, 32);
  }
  while ( v3 != (GhastModel *)((char *)this + 1400) );
  ModelPart::ModelPart((ModelPart *)v29, this, 0, 0, 64, 32);
  ModelPart::operator=((int)v4, (int)v29);
  ModelPart::~ModelPart((ModelPart *)v29);
  v6 = 1;
  ModelPart::addBox(v4, -8.0, -8.0, -8.0, 16, 16, 16);
  v7 = *((float *)this + 31);
  v8 = v29;
  v9 = 1660;
  v30 = 1660;
  *((float *)this + 31) = v7 + 8.0;
  do
  {
    v8 += 4;
    v9 = v6 + 1812433253 * (v9 ^ (v9 >> 30));
    ++v6;
    *((_DWORD *)v8 + 1) = v9;
  }
  while ( v6 != 624 );
  v10 = (float *)((char *)this + 256);
  v11 = 0;
  do
  {
    v27 = (ModelPart *)(v10 - 2);
    ModelPart::ModelPart((ModelPart *)v28, this, 0, 0, 64, 32);
    ModelPart::operator=((int)(v10 - 2), (int)v28);
    ModelPart::~ModelPart((ModelPart *)v28);
    v12 = (float)((float)((float)(v11 % 3) + -0.75) - (float)((float)((v11 / 3) & 1) * 0.5)) * 5.0;
    v13 = (float)((float)(v11 / 3) * 5.0) - 5.0;
    if ( v6 == 624 )
    {
      v14 = (unsigned int *)v29;
      v15 = v30;
      do
      {
        v16 = v14[2];
        ++v14;
        v17 = v16 & 0x7FFFFFFF | v15 & 0x80000000;
        v15 = v16;
        *v14 = v14[397] ^ (v17 >> 1) ^ Random::genrand_int32(void)::mag01[v16 & 1];
      }
      while ( v14 != v31 );
      v18 = v31[1];
      v19 = v29;
      v20 = 0;
      do
      {
        v21 = *((_DWORD *)v19 + 229);
        v22 = &v29[v20];
        v20 += 4;
        v23 = v21 & 0x7FFFFFFF | v18 & 0x80000000;
        v18 = v21;
        v19 += 4;
        *((_DWORD *)v19 + 227) = *((_DWORD *)v22 + 1) ^ (v23 >> 1) ^ Random::genrand_int32(void)::mag01[v21 & 1];
      }
      while ( v20 != 1584 );
      v24 = v30;
      v6 = 1;
      v32 = v31[170] ^ ((v30 & 0x7FFFFFFF | v32 & 0x80000000) >> 1) ^ Random::genrand_int32(void)::mag01[v30 & 1];
    }
    else
    {
      v26 = &v29[4 * v6++];
      v24 = *((_DWORD *)v26 + 1);
    }
    ++v11;
    v10 += 32;
    v25 = ((v24 ^ (v24 >> 11)) << 7)
        & 0x9D2C5680
        ^ v24
        ^ (v24 >> 11)
        ^ ((((v24 ^ (v24 >> 11)) << 7) & 0x9D2C5680 ^ v24 ^ (v24 >> 11)) << 15)
        & 0xEFC60000;
    ModelPart::addBox(v27, -1.0, 0.0, -1.0, 2, (v25 ^ (v25 >> 18)) % 7 + 8, 2);
    *(v10 - 34) = v12;
    *(v10 - 32) = v13;
    *(v10 - 33) = 15.0;
  }
  while ( v11 != 9 );
}


// ===== DATA _ZTV10GhastModel @ 0x43fa88 =====
// hex: 000000000000000095262d001d272d0089c41500b52325008dc4150091c41500
// ===== DATA _ZTV10GhastModel_ptr @ 0x483434 =====
// hex: 88fa4300b8f34300adc72d00a027fa004057fa00d8fd3e00b50a2b00c92a2b00
