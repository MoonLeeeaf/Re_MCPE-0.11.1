// ===== _ZN8BatModel6renderER6Entityffffff @ 0x2dc5bc =====
void __fastcall BatModel::render(
        BatModel *this,
        Entity *a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  ModelPart *v9; // r8
  float v10; // s15
  float v11; // s15
  float v12; // s13
  float v13; // s14
  float v14; // s15

  v9 = (BatModel *)((char *)this + 120);
  if ( Bat::isResting(a2) )
  {
    *((_DWORD *)this + 35) = 1078530011;
    *((float *)this + 33) = a7 / (float)(180.0 / 3.1416);
    *((float *)this + 34) = 3.1416 - (float)(a6 / (float)(180.0 / 3.1416));
    ModelPart::setPos((float *)this + 30, 0.0, -2.0, 0.0);
    ModelPart::setPos((float *)this + 94, -3.0, 0.0, 3.0);
    ModelPart::setPos((float *)this + 126, 3.0, 0.0, 3.0);
    *((_DWORD *)this + 65) = 1078530011;
    v12 = (float)-3.1416 * 0.4;
    v13 = (float)-3.1416 * 0.55;
    *((float *)this + 98) = v12;
    v14 = (float)-3.1416 * 0.05;
    *((float *)this + 162) = v13;
    *((float *)this + 97) = v14;
    *((float *)this + 129) = v14;
    *((float *)this + 130) = -v12;
    *((float *)this + 194) = -v13;
  }
  else
  {
    *((_DWORD *)this + 35) = 0;
    *((float *)this + 33) = a7 / (float)(180.0 / 3.1416);
    *((float *)this + 34) = a6 / (float)(180.0 / 3.1416);
    ModelPart::setPos((float *)this + 30, 0.0, 0.0, 0.0);
    ModelPart::setPos((float *)this + 94, 0.0, 0.0, 0.0);
    ModelPart::setPos((float *)this + 126, 0.0, 0.0, 0.0);
    v10 = Mth::_sin[(unsigned __int16)(int)(float)((float)((float)(10430.0 * 0.1) * a5) + 16384.0)];
    *((_DWORD *)this + 66) = 0;
    *((float *)this + 65) = (float)(3.1416 * 0.25) + (float)(v10 * 0.15);
    v11 = (float)(3.1416 * 0.25)
        * Mth::_sin[(unsigned __int16)(int)(float)((float)((float)(10430.0 * 1.3) * a5) + 16384.0)];
    *((float *)this + 98) = v11;
    *((float *)this + 130) = -v11;
    *((float *)this + 162) = v11 * 0.5;
    *((float *)this + 194) = (float)-v11 * 0.5;
  }
  ModelPart::render(v9, a8);
  ModelPart::render((BatModel *)((char *)this + 248), a8);
}


// ===== _ZN8BatModelD2Ev @ 0x2ddd1c =====
// Alternative name is '_ZN8BatModelD1Ev'
void __fastcall BatModel::~BatModel(BatModel *this)
{
  *(_DWORD *)this = &off_440638;
  ModelPart::~ModelPart((BatModel *)((char *)this + 1016));
  ModelPart::~ModelPart((BatModel *)((char *)this + 888));
  ModelPart::~ModelPart((BatModel *)((char *)this + 760));
  ModelPart::~ModelPart((BatModel *)((char *)this + 632));
  ModelPart::~ModelPart((BatModel *)((char *)this + 504));
  ModelPart::~ModelPart((BatModel *)((char *)this + 376));
  ModelPart::~ModelPart((BatModel *)((char *)this + 248));
  ModelPart::~ModelPart((BatModel *)((char *)this + 120));
  Model::~Model(this);
}


// ===== _ZN8BatModelD0Ev @ 0x2e06ac =====
void __fastcall BatModel::~BatModel(BatModel *this)
{
  *(_DWORD *)this = &off_440638;
  ModelPart::~ModelPart((BatModel *)((char *)this + 1016));
  ModelPart::~ModelPart((BatModel *)((char *)this + 888));
  ModelPart::~ModelPart((BatModel *)((char *)this + 760));
  ModelPart::~ModelPart((BatModel *)((char *)this + 632));
  ModelPart::~ModelPart((BatModel *)((char *)this + 504));
  ModelPart::~ModelPart((BatModel *)((char *)this + 376));
  ModelPart::~ModelPart((BatModel *)((char *)this + 248));
  ModelPart::~ModelPart((BatModel *)((char *)this + 120));
  Model::~Model(this);
  operator delete(this);
}


// ===== _ZN8BatModelC1Ev @ 0x2ecf94 =====
// Alternative name is '_ZN8BatModelC2Ev'
void __fastcall BatModel::BatModel(BatModel *this)
{
  ModelPart *v2; // r0

  Model::Model(this);
  *(_DWORD *)this = &off_440638;
  ModelPart::ModelPart((BatModel *)((char *)this + 120), this, 0, 0, 64, 64);
  ModelPart::ModelPart((BatModel *)((char *)this + 248), this, 0, 16, 64, 64);
  ModelPart::ModelPart((BatModel *)((char *)this + 376), this, 42, 0, 64, 64);
  ModelPart::ModelPart((BatModel *)((char *)this + 504), this, 42, 0, 64, 64);
  ModelPart::ModelPart((BatModel *)((char *)this + 632), this, 24, 16, 64, 64);
  ModelPart::ModelPart((BatModel *)((char *)this + 760), this, 24, 16, 64, 64);
  ModelPart::ModelPart((BatModel *)((char *)this + 888), this, 24, 0, 64, 64);
  ModelPart::ModelPart((BatModel *)((char *)this + 1016), this, 24, 0, 64, 64);
  ModelPart::addBox((BatModel *)((char *)this + 120), -3.0, -3.0, -3.0, 6, 6, 6);
  ModelPart::addBox((BatModel *)((char *)this + 888), -4.0, -6.0, -2.0, 3, 4, 1);
  ModelPart::addChild((BatModel *)((char *)this + 120), (BatModel *)((char *)this + 888));
  *((_BYTE *)this + 1040) = 1;
  ModelPart::addBox((BatModel *)((char *)this + 1016), 1.0, -6.0, -2.0, 3, 4, 1);
  ModelPart::addChild((BatModel *)((char *)this + 120), (BatModel *)((char *)this + 1016));
  ModelPart::addBox((BatModel *)((char *)this + 248), -3.0, 4.0, -3.0, 6, 12, 6);
  v2 = (ModelPart *)ModelPart::texOffs((int)this + 248, 0, 34);
  ModelPart::addBox(v2, -5.0, 16.0, 0.0, 10, 6, 1);
  ModelPart::addBox((BatModel *)((char *)this + 376), -12.0, 1.0, 1.5, 10, 16, 1);
  ModelPart::setPos((float *)this + 158, -12.0, 1.0, 1.5);
  ModelPart::addBox((BatModel *)((char *)this + 632), -8.0, 1.0, 0.0, 8, 12, 1);
  *((_BYTE *)this + 528) = 1;
  ModelPart::addBox((BatModel *)((char *)this + 504), 2.0, 1.0, 1.5, 10, 16, 1);
  *((_BYTE *)this + 784) = 1;
  ModelPart::setPos((float *)this + 190, 12.0, 1.0, 1.5);
  ModelPart::addBox((BatModel *)((char *)this + 760), 0.0, 1.0, 0.0, 8, 12, 1);
  ModelPart::addChild((BatModel *)((char *)this + 248), (BatModel *)((char *)this + 376));
  ModelPart::addChild((BatModel *)((char *)this + 248), (BatModel *)((char *)this + 504));
  ModelPart::addChild((BatModel *)((char *)this + 376), (BatModel *)((char *)this + 632));
  ModelPart::addChild((BatModel *)((char *)this + 504), (BatModel *)((char *)this + 760));
  *((_DWORD *)this + 78) = (char *)this + 48;
  *((_DWORD *)this + 110) = (char *)this + 48;
  *((_DWORD *)this + 142) = (char *)this + 48;
  *((_DWORD *)this + 174) = (char *)this + 48;
  *((_DWORD *)this + 206) = (char *)this + 48;
  *((_DWORD *)this + 238) = (char *)this + 48;
  *((_DWORD *)this + 270) = (char *)this + 48;
}


// ===== DATA _ZTV8BatModel @ 0x440630 =====
// hex: 00000000000000001ddd2d00ad062e0089c41500b52325008dc4150091c41500
// ===== DATA _ZTV8BatModel_ptr @ 0x4834b0 =====
// hex: 3006440070064400c45bfa000457fa00fc56fa0040234400c8034400b0034400
