// ===== _ZN14LavaSlimeModel15prepareMobModelER3Mobfff @ 0x1c2ca0 =====
int __fastcall LavaSlimeModel::prepareMobModel(int this, Mob *a2, float a3, float a4, float a5)
{
  float v5; // s13
  float v6; // s15
  float v7; // s13
  float v8; // s15
  float v9; // s15

  v5 = *((float *)a2 + 807);
  v6 = *((float *)a2 + 806) - v5;
  *(_DWORD *)(this + 636) = 0;
  v7 = v5 + (float)(a5 * v6);
  if ( v7 >= 0.0 )
    v8 = v7;
  else
    v8 = 0.0;
  v9 = v8 * 1.7;
  *(float *)(this + 764) = v9;
  *(float *)(this + 380) = v9 * -2.0;
  *(float *)(this + 124) = v9 * -4.0;
  *(float *)(this + 252) = v9 * -3.0;
  *(float *)(this + 1020) = v9 * 3.0;
  *(float *)(this + 892) = v9 + v9;
  *(float *)(this + 508) = -v9;
  return this;
}


// ===== _ZN14LavaSlimeModelD2Ev @ 0x1c52f8 =====
// Alternative name is '_ZN14LavaSlimeModelD1Ev'
void __fastcall LavaSlimeModel::~LavaSlimeModel(LavaSlimeModel *this)
{
  ModelPart *v1; // r4
  ModelPart *v3; // r5

  v1 = (LavaSlimeModel *)((char *)this + 1144);
  v3 = (LavaSlimeModel *)((char *)this + 120);
  *(_DWORD *)this = &off_433C60;
  ModelPart::~ModelPart((LavaSlimeModel *)((char *)this + 1144));
  do
  {
    v1 = (ModelPart *)((char *)v1 - 128);
    ModelPart::~ModelPart(v1);
  }
  while ( v3 != v1 );
  Model::~Model(this);
}


// ===== _ZN14LavaSlimeModel6renderER6Entityffffff @ 0x1c5670 =====
int __fastcall LavaSlimeModel::render(
        LavaSlimeModel *this,
        Entity *a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  char *v9; // r6
  int v10; // r4
  ModelPart *v11; // r0
  int result; // r0

  v9 = (char *)this + 120;
  v10 = 0;
  (*(void (__fastcall **)(LavaSlimeModel *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 44))(
    this,
    LODWORD(a3),
    LODWORD(a4),
    LODWORD(a5),
    LODWORD(a6),
    LODWORD(a7),
    LODWORD(a8));
  ModelPart::render((LavaSlimeModel *)((char *)this + 1144), a8);
  do
  {
    v11 = (ModelPart *)&v9[v10];
    v10 += 128;
    result = ModelPart::render(v11, a8);
  }
  while ( v10 != 1024 );
  return result;
}


// ===== _ZN14LavaSlimeModelD0Ev @ 0x1c7cec =====
void __fastcall LavaSlimeModel::~LavaSlimeModel(LavaSlimeModel *this)
{
  ModelPart *v1; // r4
  ModelPart *v3; // r5

  v1 = (LavaSlimeModel *)((char *)this + 1144);
  v3 = (LavaSlimeModel *)((char *)this + 120);
  *(_DWORD *)this = &off_433C60;
  ModelPart::~ModelPart((LavaSlimeModel *)((char *)this + 1144));
  do
  {
    v1 = (ModelPart *)((char *)v1 - 128);
    ModelPart::~ModelPart(v1);
  }
  while ( v3 != v1 );
  Model::~Model(this);
  operator delete(this);
}


// ===== _ZN14LavaSlimeModelC2Ev @ 0x1e6e50 =====
// Alternative name is '_ZN14LavaSlimeModelC1Ev'
void __fastcall LavaSlimeModel::LavaSlimeModel(LavaSlimeModel *this)
{
  ModelPart *v2; // r5
  LavaSlimeModel *v3; // r4
  ModelPart *v4; // r0
  int v5; // r10
  int i; // r4
  int v7; // r3
  _BYTE v8[132]; // [sp+10h] [bp-84h] BYREF

  Model::Model(this);
  *(_DWORD *)this = &off_433C60;
  v2 = (LavaSlimeModel *)((char *)this + 120);
  v3 = (LavaSlimeModel *)((char *)this + 120);
  do
  {
    v4 = v3;
    v3 = (LavaSlimeModel *)((char *)v3 + 128);
    ModelPart::ModelPart(v4, 0, 0, 64, 32);
  }
  while ( v3 != (LavaSlimeModel *)((char *)this + 1144) );
  v5 = 1;
  ModelPart::ModelPart((LavaSlimeModel *)((char *)this + 1144), 0, 0, 64, 32);
  for ( i = 0; i == 2; ++i )
  {
    v7 = 10;
LABEL_10:
    ModelPart::ModelPart((ModelPart *)v8, this, 24, v7, 64, 32);
    ModelPart::operator=(v2, v8);
    ModelPart::~ModelPart((ModelPart *)v8);
    ModelPart::addBox(v2, -4.0, (float)i + 16.0, -4.0, 8, COERCE_FLOAT(1), 8);
LABEL_4:
    ++v5;
    v2 = (ModelPart *)((char *)v2 + 128);
  }
  if ( i == 3 )
  {
    v7 = 19;
    goto LABEL_10;
  }
  ModelPart::ModelPart((ModelPart *)v8, this, 0, i, 64, 32);
  ModelPart::operator=(v2, v8);
  ModelPart::~ModelPart((ModelPart *)v8);
  ModelPart::addBox(v2, -4.0, (float)i + 16.0, -4.0, 8, COERCE_FLOAT(1), 8);
  if ( v5 != 8 )
    goto LABEL_4;
  ModelPart::ModelPart((ModelPart *)v8, this, 0, 16, 64, 32);
  ModelPart::operator=((char *)this + 1144, v8);
  ModelPart::~ModelPart((ModelPart *)v8);
  ModelPart::addBox((LavaSlimeModel *)((char *)this + 1144), -2.0, 18.0, -2.0, 4, COERCE_FLOAT(4), 4);
}


// ===== DATA _ZTV14LavaSlimeModel @ 0x433c58 =====
// hex: 0000000000000000f9521c00ed7c1c0089c41500b52325008dc4150091c41500
// ===== DATA _ZTV14LavaSlimeModel_ptr @ 0x4820dc =====
// hex: 583c430038fe420020fd420098fc420050fc4200f0fd420060354300d8fc4200
