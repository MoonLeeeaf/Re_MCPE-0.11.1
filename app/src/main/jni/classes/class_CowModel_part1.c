// ===== _ZN8CowModelD2Ev @ 0x2547d4 =====
// Alternative name is '_ZN8CowModelD1Ev'
void __fastcall CowModel::~CowModel(CowModel *this)
{
  *(_DWORD *)this = &off_438168;
  QuadrupedModel::~QuadrupedModel(this);
}


// ===== _ZN8CowModelD0Ev @ 0x2547f4 =====
void __fastcall CowModel::~CowModel(CowModel *this)
{
  *(_DWORD *)this = &off_438168;
  QuadrupedModel::~QuadrupedModel(this);
  operator delete(this);
}


// ===== _ZN8CowModelC1Ev @ 0x26a620 =====
// Alternative name is '_ZN8CowModelC2Ev'
void __fastcall CowModel::CowModel(CowModel *this)
{
  ModelPart *v2; // r0
  ModelPart *v3; // r0
  ModelPart *v4; // r0
  float v5; // s9
  float v6; // s10
  float v7; // s12
  float v8; // s11
  float v9; // s13
  float v10; // s8
  _BYTE v11[132]; // [sp+18h] [bp-84h] BYREF

  QuadrupedModel::QuadrupedModel(this, 12, 0.0, 64, 32);
  *(_DWORD *)this = &off_438168;
  ModelPart::ModelPart((ModelPart *)v11, 0, 0, 64, 32);
  ModelPart::operator=((char *)this + 120, v11);
  ModelPart::~ModelPart((ModelPart *)v11);
  ModelPart::setModel((CowModel *)((char *)this + 120), this);
  ModelPart::addBox((CowModel *)((char *)this + 120), -4.0, -4.0, -6.0, 8, 8, 6, 0.0);
  ModelPart::setPos((CowModel *)((char *)this + 120), 0.0, 4.0, -8.0);
  v2 = (ModelPart *)ModelPart::texOffs((CowModel *)((char *)this + 120), 22, 0);
  ModelPart::addBox(v2, -5.0, -5.0, -4.0, 1, 3, 1, 0.0);
  v3 = (ModelPart *)ModelPart::texOffs((CowModel *)((char *)this + 120), 22, 0);
  ModelPart::addBox(v3, 4.0, -5.0, -4.0, 1, 3, 1, 0.0);
  ModelPart::ModelPart((ModelPart *)v11, 18, 4, 64, 32);
  ModelPart::operator=((char *)this + 376, v11);
  ModelPart::~ModelPart((ModelPart *)v11);
  ModelPart::setModel((CowModel *)((char *)this + 376), this);
  ModelPart::addBox((CowModel *)((char *)this + 376), -6.0, -10.0, -7.0, 12, 18, 10, 0.0);
  ModelPart::setPos((CowModel *)((char *)this + 376), 0.0, 5.0, 2.0);
  v4 = (ModelPart *)ModelPart::texOffs((CowModel *)((char *)this + 376), 52, 0);
  ModelPart::addBox(v4, -2.0, 2.0, -8.0, 4, COERCE_FLOAT(6), 1);
  v5 = *((float *)this + 190);
  v6 = *((float *)this + 222);
  v7 = *((float *)this + 192);
  v8 = *((float *)this + 224);
  v9 = *((float *)this + 255);
  v10 = *((float *)this + 158) + 1.0;
  *((float *)this + 126) = *((float *)this + 126) - 1.0;
  *((float *)this + 158) = v10;
  *((float *)this + 190) = v5 - 1.0;
  *((float *)this + 222) = v6 + 1.0;
  *((float *)this + 192) = v7 - 1.0;
  *((float *)this + 224) = v8 - 1.0;
  *((float *)this + 255) = v9 + 2.0;
}


// ===== DATA _ZTV8CowModel @ 0x438160 =====
// hex: 0000000000000000d5472500f547250089c41500b52325008dc4150091c41500
// ===== DATA _ZTV8CowModel_ptr @ 0x482ec0 =====
// hex: 60814300c8784300580cfa0070904300cc1ffa00f0a24300e08b4300c41ffa00
