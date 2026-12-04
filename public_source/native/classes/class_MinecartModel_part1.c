// ===== _ZN13MinecartModel6renderER6Entityffffff @ 0x15ee8c =====
int __fastcall MinecartModel::render(int this, Entity *a2, float a3, float a4, float a5, float a6, float a7, float a8)
{
  ModelPart *v8; // r4
  ModelPart *v9; // r5
  ModelPart *v10; // r0

  v8 = (ModelPart *)(this + 120);
  v9 = (ModelPart *)(this + 760);
  if ( this + 120 != this + 760 )
  {
    do
    {
      v10 = v8;
      v8 = (ModelPart *)((char *)v8 + 128);
      this = ModelPart::render(v10, a8);
    }
    while ( v9 != v8 );
  }
  return this;
}


// ===== _ZN13MinecartModelD2Ev @ 0x15f384 =====
// Alternative name is '_ZN13MinecartModelD1Ev'
void __fastcall MinecartModel::~MinecartModel(MinecartModel *this)
{
  ModelPart *v1; // r4
  ModelPart *v3; // r5

  v1 = (MinecartModel *)((char *)this + 760);
  *(_DWORD *)this = &off_429598;
  v3 = (MinecartModel *)((char *)this + 120);
  do
  {
    v1 = (ModelPart *)((char *)v1 - 128);
    ModelPart::~ModelPart(v1);
  }
  while ( v3 != v1 );
  Model::~Model(this);
}


// ===== _ZN13MinecartModelD0Ev @ 0x1614dc =====
void __fastcall MinecartModel::~MinecartModel(MinecartModel *this)
{
  ModelPart *v1; // r4
  ModelPart *v3; // r5

  v1 = (MinecartModel *)((char *)this + 760);
  *(_DWORD *)this = &off_429598;
  v3 = (MinecartModel *)((char *)this + 120);
  do
  {
    v1 = (ModelPart *)((char *)v1 - 128);
    ModelPart::~ModelPart(v1);
  }
  while ( v3 != v1 );
  Model::~Model(this);
  operator delete(this);
}


// ===== _ZN13MinecartModelC2Ev @ 0x17d334 =====
// Alternative name is '_ZN13MinecartModelC1Ev'
void __fastcall MinecartModel::MinecartModel(MinecartModel *this)
{
  MinecartModel *v2; // r5
  ModelPart *v3; // r0
  _BYTE v4[132]; // [sp+20h] [bp-84h] BYREF

  Model::Model(this);
  *(_DWORD *)this = &off_429598;
  v2 = (MinecartModel *)((char *)this + 120);
  do
  {
    v3 = v2;
    v2 = (MinecartModel *)((char *)v2 + 128);
    ModelPart::ModelPart(v3, 0, 0, 64, 32);
  }
  while ( v2 != (MinecartModel *)((char *)this + 760) );
  ModelPart::ModelPart((ModelPart *)v4, this, 0, 10, 64, 32);
  ModelPart::operator=((char *)this + 120, v4);
  ModelPart::~ModelPart((ModelPart *)v4);
  ModelPart::addBox((MinecartModel *)((char *)this + 120), -10.0, -8.0, -1.0, 20, 16, 2, 0.0);
  ModelPart::setPos((MinecartModel *)((char *)this + 120), 0.0, 4.0, 0.0);
  *((float *)this + 33) = 3.1416 * 0.5;
  ModelPart::ModelPart((ModelPart *)v4, this, 0, 0, 64, 32);
  ModelPart::operator=((char *)this + 248, v4);
  ModelPart::~ModelPart((ModelPart *)v4);
  ModelPart::addBox((MinecartModel *)((char *)this + 248), -8.0, -9.0, -1.0, 16, 8, 2, 0.0);
  ModelPart::setPos((MinecartModel *)((char *)this + 248), -9.0, 4.0, 0.0);
  *((float *)this + 66) = 3.1416 * 1.5;
  ModelPart::ModelPart((ModelPart *)v4, this, 0, 0, 64, 32);
  ModelPart::operator=((char *)this + 376, v4);
  ModelPart::~ModelPart((ModelPart *)v4);
  ModelPart::addBox((MinecartModel *)((char *)this + 376), -8.0, -9.0, -1.0, 16, 8, 2, 0.0);
  ModelPart::setPos((MinecartModel *)((char *)this + 376), 9.0, 4.0, 0.0);
  *((float *)this + 98) = 3.1416 * 0.5;
  ModelPart::ModelPart((ModelPart *)v4, this, 0, 0, 64, 32);
  ModelPart::operator=((char *)this + 504, v4);
  ModelPart::~ModelPart((ModelPart *)v4);
  ModelPart::addBox((MinecartModel *)((char *)this + 504), -8.0, -9.0, -1.0, 16, 8, 2, 0.0);
  ModelPart::setPos((MinecartModel *)((char *)this + 504), 0.0, 4.0, -7.0);
  *((_DWORD *)this + 130) = 1078530011;
  ModelPart::ModelPart((ModelPart *)v4, this, 0, 0, 64, 32);
  ModelPart::operator=((char *)this + 632, v4);
  ModelPart::~ModelPart((ModelPart *)v4);
  ModelPart::addBox((MinecartModel *)((char *)this + 632), -8.0, -9.0, -1.0, 16, 8, 2, 0.0);
  ModelPart::setPos((MinecartModel *)((char *)this + 632), 0.0, 4.0, 7.0);
}


// ===== DATA _ZTV13MinecartModel @ 0x429590 =====
// hex: 000000000000000085f31500dd14160089c41500b52325008dc4150091c41500
// ===== DATA _ZTV13MinecartModel_ptr @ 0x48169c =====
// hex: 90954200a08e4200fcf8f90078fbf900e40bfa00dc0bfa00d80bfa004cd4f900
