// ===== _ZN10SheepModel15prepareMobModelER3Mobfff @ 0x1c4590 =====
float __fastcall SheepModel::prepareMobModel(SheepModel *this, Mob *a2, float a3, float a4, float a5)
{
  float result; // r0

  *((float *)this + 31) = (float)(COERCE_FLOAT(Sheep::getHeadEatPositionScale(a2, a5)) * 9.0) + 6.0;
  result = Sheep::getHeadEatAngleScale(a2, a5);
  *((float *)this + 256) = result;
  return result;
}


// ===== _ZN10SheepModelD2Ev @ 0x1c62e0 =====
// Alternative name is '_ZN10SheepModelD1Ev'
void __fastcall SheepModel::~SheepModel(SheepModel *this)
{
  *(_DWORD *)this = &off_432810;
  QuadrupedModel::~QuadrupedModel(this);
}


// ===== _ZN10SheepModelD0Ev @ 0x1c6300 =====
void __fastcall SheepModel::~SheepModel(SheepModel *this)
{
  *(_DWORD *)this = &off_432810;
  QuadrupedModel::~QuadrupedModel(this);
  operator delete(this);
}


// ===== _ZN10SheepModelC2Eb @ 0x1d4a08 =====
// Alternative name is '_ZN10SheepModelC1Eb'
void __fastcall SheepModel::SheepModel(SheepModel *this, int a2)
{
  ModelPart *v4; // r0
  ModelPart *v5; // r0
  ModelPart *v6; // r0
  ModelPart *v7; // r0
  ModelPart *v8; // r0
  _BYTE v9[132]; // [sp+18h] [bp-84h] BYREF

  QuadrupedModel::QuadrupedModel(this, 12, 0.0, 64, 64);
  *(_DWORD *)this = &off_432810;
  if ( a2 )
  {
    ModelPart::ModelPart((ModelPart *)v9, this, 28, 8, 64, 64);
    ModelPart::operator=((char *)this + 376, v9);
    ModelPart::~ModelPart((ModelPart *)v9);
    ModelPart::addBox((SheepModel *)((char *)this + 376), -4.0, -10.0, -7.0, 8, 16, 6, 0.0);
    ModelPart::setPos((SheepModel *)((char *)this + 376), 0.0, 5.0, 2.0);
    ModelPart::ModelPart((ModelPart *)v9, this, 0, 0, 64, 64);
    ModelPart::operator=((char *)this + 120, v9);
    ModelPart::~ModelPart((ModelPart *)v9);
    ModelPart::addBox((SheepModel *)((char *)this + 120), -3.0, -4.0, -6.0, 6, 6, 8, 0.0);
    ModelPart::setPos((SheepModel *)((char *)this + 120), 0.0, 6.0, -8.0);
  }
  else
  {
    ModelPart::ModelPart((ModelPart *)v9, this, 28, 40, 64, 64);
    ModelPart::operator=((char *)this + 376, v9);
    ModelPart::~ModelPart((ModelPart *)v9);
    ModelPart::addBox((SheepModel *)((char *)this + 376), -4.0, -10.0, -7.0, 8, 16, 6, 1.75);
    ModelPart::setPos((SheepModel *)((char *)this + 376), 0.0, 5.0, 2.0);
    ModelPart::ModelPart((ModelPart *)v9, this, 0, 0, 64, 64);
    ModelPart::operator=((char *)this + 120, v9);
    ModelPart::~ModelPart((ModelPart *)v9);
    ModelPart::addBox((SheepModel *)((char *)this + 120), -3.0, -4.0, -6.0, 6, 6, 8, 0.0);
    ModelPart::setPos((SheepModel *)((char *)this + 120), 0.0, 6.0, -8.0);
    v4 = (ModelPart *)ModelPart::texOffs((SheepModel *)((char *)this + 120), 0, 32);
    ModelPart::addBox(v4, -3.0, -4.0, -4.0, 6, 6, 6, 0.6);
    v5 = (ModelPart *)ModelPart::texOffs((SheepModel *)((char *)this + 504), 0, 48);
    ModelPart::addBox(v5, -2.0, 0.0, -2.0, 4, 6, 4, 0.5);
    v6 = (ModelPart *)ModelPart::texOffs((SheepModel *)((char *)this + 632), 0, 48);
    ModelPart::addBox(v6, -2.0, 0.0, -2.0, 4, 6, 4, 0.5);
    v7 = (ModelPart *)ModelPart::texOffs((SheepModel *)((char *)this + 760), 0, 48);
    ModelPart::addBox(v7, -2.0, 0.0, -2.0, 4, 6, 4, 0.5);
    v8 = (ModelPart *)ModelPart::texOffs((SheepModel *)((char *)this + 888), 0, 48);
    ModelPart::addBox(v8, -2.0, 0.0, -2.0, 4, 6, 4, 0.5);
  }
  *((_DWORD *)this + 46) = (char *)this + 108;
  *((_DWORD *)this + 110) = (char *)this + 108;
  *((_DWORD *)this + 142) = (char *)this + 108;
  *((_DWORD *)this + 174) = (char *)this + 108;
  *((_DWORD *)this + 206) = (char *)this + 108;
  *((_DWORD *)this + 238) = (char *)this + 108;
}


// ===== _ZN10SheepModel9setupAnimEffffff @ 0x20bbe8 =====
float *__fastcall SheepModel::setupAnim(SheepModel *this, float a2, float a3, float a4, float a5, float a6, float a7)
{
  float *result; // r0

  result = QuadrupedModel::setupAnim((float *)this, a2, a3, a4, a5, a6, a7);
  *((_DWORD *)this + 33) = *((_DWORD *)this + 256);
  return result;
}


// ===== DATA _ZTV10SheepModel @ 0x432808 =====
// hex: 0000000000000000e1621c0001631c0089c41500b52325008dc4150091c41500
// ===== DATA _ZTV10SheepModel_ptr @ 0x482114 =====
// hex: 082843006023430008d1420028d14200c8d042005016430018fa4200d82f4300
