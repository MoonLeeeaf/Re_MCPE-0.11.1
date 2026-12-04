// ===== _ZN9BoatModel9setupAnimEffffff @ 0x2b00bc =====
void __fastcall BoatModel::setupAnim(BoatModel *this, float a2, float a3, float a4, float a5, float a6, float a7)
{
  ;
}


// ===== _ZN9BoatModel14_animatePaddleERK4Boat4Sideff @ 0x2c5044 =====
void __fastcall BoatModel::_animatePaddle(int a1, int a2, int a3, float a4, float a5)
{
  float *v7; // r5
  float v8; // s21
  float v9; // s16

  v7 = (float *)(a1 + (a3 << 7) + 760);
  v8 = Boat::getRowingTime(a2, a3, a5) * 40.0;
  v7[3] = (float)((float)((float)((float)((float)-3.1416 * 0.083333) - (float)((float)-3.1416 * 0.33333)) * 0.5)
                + (float)(sinf(-v8)
                        * (float)((float)((float)((float)-3.1416 * 0.083333) - (float)((float)-3.1416 * 0.33333)) * 0.5)))
        + (float)((float)-3.1416 * 0.33333);
  v9 = (float)((float)-3.1416 * 0.25)
     + (float)((float)((float)((float)(3.1416 * 0.25) - (float)((float)-3.1416 * 0.25)) * 0.5)
             * (float)(sinf(1.0 - v8) + 1.0));
  if ( a3 == 1 )
    v9 = 3.1416 - v9;
  v7[4] = v9;
  ModelPart::render((ModelPart *)v7, a4);
}


// ===== _ZN9BoatModel6renderER6Entityffffff @ 0x2c5118 =====
void __fastcall BoatModel::render(
        BoatModel *this,
        Entity *a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  ModelPart *v9; // r4
  ModelPart *v12; // r6
  ModelPart *v13; // r0

  v9 = (BoatModel *)((char *)this + 120);
  v12 = (BoatModel *)((char *)this + 760);
  (*(void (__fastcall **)(BoatModel *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 44))(
    this,
    LODWORD(a3),
    LODWORD(a4),
    LODWORD(a5),
    LODWORD(a6),
    LODWORD(a7),
    LODWORD(a8));
  while ( v12 != v9 )
  {
    v13 = v9;
    v9 = (ModelPart *)((char *)v9 + 128);
    ModelPart::render(v13, a8);
  }
  BoatModel::_animatePaddle((int)this, (int)a2, 0, a8, a3);
  BoatModel::_animatePaddle((int)this, (int)a2, 1, a8, a3);
}


// ===== _ZN9BoatModelD2Ev @ 0x2d26d4 =====
// Alternative name is '_ZN9BoatModelD1Ev'
void __fastcall BoatModel::~BoatModel(BoatModel *this)
{
  ModelPart *v1; // r4
  ModelPart *v2; // r5

  v1 = (BoatModel *)((char *)this + 760);
  v2 = (BoatModel *)((char *)this + 1016);
  *(_DWORD *)this = &off_43F380;
  do
  {
    v2 = (ModelPart *)((char *)v2 - 128);
    ModelPart::~ModelPart(v2);
  }
  while ( v1 != v2 );
  do
  {
    v1 = (ModelPart *)((char *)v1 - 128);
    ModelPart::~ModelPart(v1);
  }
  while ( (BoatModel *)((char *)this + 120) != v1 );
  Model::~Model(this);
}


// ===== _ZN9BoatModelD0Ev @ 0x2d2760 =====
void __fastcall BoatModel::~BoatModel(BoatModel *this)
{
  ModelPart *v1; // r4
  ModelPart *v2; // r5

  v1 = (BoatModel *)((char *)this + 760);
  v2 = (BoatModel *)((char *)this + 1016);
  *(_DWORD *)this = &off_43F380;
  do
  {
    v2 = (ModelPart *)((char *)v2 - 128);
    ModelPart::~ModelPart(v2);
  }
  while ( v1 != v2 );
  do
  {
    v1 = (ModelPart *)((char *)v1 - 128);
    ModelPart::~ModelPart(v1);
  }
  while ( (BoatModel *)((char *)this + 120) != v1 );
  Model::~Model(this);
  operator delete(this);
}


// ===== _ZN9BoatModel10makePaddleEb @ 0x2d454c =====
BoatModel *__fastcall BoatModel::makePaddle(BoatModel *this, Model *a2, int a3)
{
  float v5; // r1

  ModelPart::ModelPart(this, a2, 67, 0, 128, 32);
  ModelPart::addBox(this, -1.0, 0.0, -5.0, 2, 2, 18);
  if ( a3 )
    v5 = -0.999;
  else
    v5 = 0.001;
  ModelPart::addBox(this, v5, -3.0, 8.0, 1, 6, 7);
  return this;
}


// ===== _ZN9BoatModelC1Ev @ 0x2d45c0 =====
// Alternative name is '_ZN9BoatModelC2Ev'
void __fastcall BoatModel::BoatModel(BoatModel *this)
{
  BoatModel *v2; // r10
  ModelPart *v3; // r0
  _BYTE v4[132]; // [sp+28h] [bp-84h] BYREF

  Model::Model(this);
  *(_DWORD *)this = &off_43F380;
  v2 = (BoatModel *)((char *)this + 120);
  do
  {
    v3 = v2;
    v2 = (BoatModel *)((char *)v2 + 128);
    ModelPart::ModelPart(v3, 0, 0, 64, 32);
  }
  while ( v2 != (BoatModel *)((char *)this + 760) );
  ModelPart::ModelPart(v2, 0, 0, 64, 32);
  ModelPart::ModelPart((BoatModel *)((char *)this + 888), 0, 0, 64, 32);
  ModelPart::ModelPart((ModelPart *)v4, this, 0, 8, 128, 32);
  ModelPart::operator=((int)this + 120, (int)v4);
  ModelPart::~ModelPart((ModelPart *)v4);
  ModelPart::ModelPart((ModelPart *)v4, this, 0, 0, 128, 32);
  ModelPart::operator=((int)this + 248, (int)v4);
  ModelPart::~ModelPart((ModelPart *)v4);
  ModelPart::ModelPart((ModelPart *)v4, this, 0, 0, 128, 32);
  ModelPart::operator=((int)this + 376, (int)v4);
  ModelPart::~ModelPart((ModelPart *)v4);
  ModelPart::ModelPart((ModelPart *)v4, this, 0, 0, 128, 32);
  ModelPart::operator=((int)this + 504, (int)v4);
  ModelPart::~ModelPart((ModelPart *)v4);
  ModelPart::ModelPart((ModelPart *)v4, this, 0, 0, 128, 32);
  ModelPart::operator=((int)this + 632, (int)v4);
  ModelPart::~ModelPart((ModelPart *)v4);
  ModelPart::addBox((BoatModel *)((char *)this + 120), -14.0, -9.0, -3.0, 28, 16, 3, 0.0);
  ModelPart::setPos((float *)this + 30, 0.0, 3.0, 1.0);
  ModelPart::addBox((BoatModel *)((char *)this + 248), -13.0, -7.0, -1.0, 18, 6, 2, 0.0);
  ModelPart::setPos((float *)this + 62, -15.0, 4.0, 4.0);
  ModelPart::addBox((BoatModel *)((char *)this + 376), -8.0, -7.0, -1.0, 16, 6, 2, 0.0);
  ModelPart::setPos((float *)this + 94, 15.0, 4.0, 0.0);
  ModelPart::addBox((BoatModel *)((char *)this + 504), -14.0, -7.0, -1.0, 28, 6, 2, 0.0);
  ModelPart::setPos((float *)this + 126, 0.0, 4.0, -9.0);
  ModelPart::addBox((BoatModel *)((char *)this + 632), -14.0, -7.0, -1.0, 28, 6, 2, 0.0);
  ModelPart::setPos((float *)this + 158, 0.0, 4.0, 9.0);
  *((_DWORD *)this + 130) = 1078530011;
  *((float *)this + 33) = 3.1416 * 0.5;
  *((float *)this + 98) = 3.1416 * 0.5;
  *((float *)this + 66) = 3.1416 * 1.5;
  BoatModel::makePaddle((BoatModel *)v4, this, 1);
  ModelPart::operator=((int)v2, (int)v4);
  ModelPart::~ModelPart((ModelPart *)v4);
  ModelPart::setPos((float *)v2, 3.0, -5.0, 9.0);
  BoatModel::makePaddle((BoatModel *)v4, this, 0);
  ModelPart::operator=((int)this + 888, (int)v4);
  ModelPart::~ModelPart((ModelPart *)v4);
  ModelPart::setPos((float *)this + 222, 3.0, -5.0, -9.0);
  *((_DWORD *)this + 226) = 1078530011;
  *((float *)this + 227) = 3.1416 * 0.0625;
  *((float *)this + 195) = 3.1416 * 0.0625;
}


// ===== DATA _ZTV9BoatModel @ 0x43f378 =====
// hex: 0000000000000000d5262d0061272d0089c41500b52325008dc4150091c41500
// ===== DATA _ZTV9BoatModel_ptr @ 0x48318c =====
// hex: 78f3430008ca43006c22fa00f8bc4300c8c6430010b14300a8b34300e023fa00
