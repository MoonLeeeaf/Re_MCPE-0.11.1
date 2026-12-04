// ===== _ZN13EnderManModel9setupAnimEffffff @ 0x1977e4 =====
int __fastcall EnderManModel::setupAnim(
        EnderManModel *this,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  float v8; // s12
  float v9; // s13
  float v10; // s14
  float v11; // s10
  int v12; // r3
  float v13; // s12
  float v14; // s13
  float v15; // s14
  float v16; // s15
  int v17; // r11
  int v18; // r10
  int result; // r0
  int v20; // s14
  int v21; // s15

  HumanoidModel::setupAnim(this, a2, a3, a4, a5, a6, a7);
  v8 = *((float *)this + 129);
  v9 = *((float *)this + 193);
  v10 = *((float *)this + 225);
  v11 = *((float *)this + 161);
  *((_BYTE *)this + 145) = 1;
  *((_DWORD *)this + 96) = 0x80000000;
  *((_DWORD *)this + 95) = -1050673152;
  v12 = *((unsigned __int8 *)this + 1028);
  *((_DWORD *)this + 97) = 0;
  v13 = v8 * 0.5;
  v14 = v9 * 0.5;
  *((float *)this + 129) = v13;
  v15 = v10 * 0.5;
  *((float *)this + 193) = v14;
  v16 = v11 * 0.5;
  *((float *)this + 225) = v15;
  *((float *)this + 161) = v11 * 0.5;
  if ( v13 > 0.4 )
  {
    v13 = 0.4;
    *((_DWORD *)this + 129) = 1053609165;
  }
  if ( v16 > 0.4 )
  {
    v16 = 0.4;
    *((_DWORD *)this + 161) = 1053609165;
  }
  if ( v13 < -0.4 )
    *((_DWORD *)this + 129) = -1093874483;
  if ( v16 < -0.4 )
    *((_DWORD *)this + 161) = -1093874483;
  if ( v14 > 0.4 )
  {
    v14 = 0.4;
    *((_DWORD *)this + 193) = 1053609165;
  }
  if ( v15 > 0.4 )
  {
    v15 = 0.4;
    *((_DWORD *)this + 225) = 1053609165;
  }
  if ( v14 < -0.4 )
    *((_DWORD *)this + 193) = -1093874483;
  if ( v15 < -0.4 )
    *((_DWORD *)this + 225) = -1093874483;
  if ( v12 )
  {
    *((_DWORD *)this + 131) = 1028443341;
    *((_DWORD *)this + 163) = -1119040307;
    *((_DWORD *)this + 129) = -1090519040;
    *((_DWORD *)this + 161) = -1090519040;
  }
  v17 = *((_DWORD *)this + 34);
  v18 = *((_DWORD *)this + 35);
  result = *((unsigned __int8 *)this + 1029);
  v20 = *((_DWORD *)this + 30);
  v21 = *((_DWORD *)this + 33);
  *((_DWORD *)this + 128) = 0;
  *((_DWORD *)this + 160) = 0;
  *((_DWORD *)this + 192) = 0;
  *((_DWORD *)this + 224) = 0;
  *((_DWORD *)this + 32) = 0x80000000;
  *((_DWORD *)this + 191) = -1063256064;
  *((_DWORD *)this + 223) = -1063256064;
  *((_DWORD *)this + 31) = -1051721728;
  *((_DWORD *)this + 258) = v20;
  *((_DWORD *)this + 259) = -1051721728;
  *((_DWORD *)this + 260) = 0x80000000;
  *((_DWORD *)this + 261) = v21;
  *((_DWORD *)this + 262) = v17;
  *((_DWORD *)this + 263) = v18;
  if ( result )
    *((_DWORD *)this + 31) = -1047527424;
  return result;
}


// ===== _ZN13EnderManModel6renderER6Entityffffff @ 0x1979a4 =====
int __fastcall EnderManModel::render(
        EnderManModel *this,
        Entity *a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  HumanoidModel::render(this, a2, a3, a4, a5, a6, a7, a8);
  return ModelPart::render((EnderManModel *)((char *)this + 1032), a8);
}


// ===== _ZN13EnderManModelD2Ev @ 0x19a430 =====
// Alternative name is '_ZN13EnderManModelD1Ev'
void __fastcall EnderManModel::~EnderManModel(EnderManModel *this)
{
  *(_DWORD *)this = &off_42A528;
  ModelPart::~ModelPart((EnderManModel *)((char *)this + 1032));
  *(_DWORD *)this = &off_428EA8;
  ModelPart::~ModelPart((EnderManModel *)((char *)this + 888));
  ModelPart::~ModelPart((EnderManModel *)((char *)this + 760));
  ModelPart::~ModelPart((EnderManModel *)((char *)this + 632));
  ModelPart::~ModelPart((EnderManModel *)((char *)this + 504));
  ModelPart::~ModelPart((EnderManModel *)((char *)this + 376));
  ModelPart::~ModelPart((EnderManModel *)((char *)this + 248));
  ModelPart::~ModelPart((EnderManModel *)((char *)this + 120));
  Model::~Model(this);
}


// ===== _ZN13EnderManModelD0Ev @ 0x19a4a0 =====
void __fastcall EnderManModel::~EnderManModel(EnderManModel *this)
{
  *(_DWORD *)this = &off_42A528;
  ModelPart::~ModelPart((EnderManModel *)((char *)this + 1032));
  *(_DWORD *)this = &off_428EA8;
  ModelPart::~ModelPart((EnderManModel *)((char *)this + 888));
  ModelPart::~ModelPart((EnderManModel *)((char *)this + 760));
  ModelPart::~ModelPart((EnderManModel *)((char *)this + 632));
  ModelPart::~ModelPart((EnderManModel *)((char *)this + 504));
  ModelPart::~ModelPart((EnderManModel *)((char *)this + 376));
  ModelPart::~ModelPart((EnderManModel *)((char *)this + 248));
  ModelPart::~ModelPart((EnderManModel *)((char *)this + 120));
  Model::~Model(this);
  operator delete(this);
}


// ===== _ZN13EnderManModelC2Ev @ 0x1a1c3c =====
// Alternative name is '_ZN13EnderManModelC1Ev'
void __fastcall EnderManModel::EnderManModel(EnderManModel *this)
{
  ModelPart *v2; // r9
  _BYTE v3[132]; // [sp+18h] [bp-84h] BYREF

  v2 = (EnderManModel *)((char *)this + 1032);
  HumanoidModel::HumanoidModel(this, 0.0, -14.0, 64, 32);
  *(_DWORD *)this = &off_42A528;
  *((_BYTE *)this + 1028) = 0;
  *((_BYTE *)this + 1029) = 0;
  ModelPart::ModelPart(v2, 0, 0, 64, 32);
  ModelPart::ModelPart((ModelPart *)v3, 0, 16, 64, 32);
  ModelPart::operator=(v2, v3);
  ModelPart::~ModelPart((ModelPart *)v3);
  ModelPart::setModel(v2, this);
  ModelPart::addBox(v2, -4.0, -8.0, -4.0, (int)&byte_8, (int)&byte_8, (int)&byte_8, -0.5);
  ModelPart::setPos(v2, 0.0, -14.0, 0.0);
  *((_DWORD *)this + 274) = (char *)this + 48;
  *((_DWORD *)this + 46) = (char *)this + 96;
  ModelPart::ModelPart((ModelPart *)v3, 32, 16, 64, 32);
  ModelPart::operator=((char *)this + 376, v3);
  ModelPart::~ModelPart((ModelPart *)v3);
  ModelPart::setModel((EnderManModel *)((char *)this + 376), this);
  ModelPart::addBox((EnderManModel *)((char *)this + 376), -4.0, 0.0, -2.0, (int)&byte_8, 12, 4, 0.0);
  ModelPart::setPos((EnderManModel *)((char *)this + 376), 0.0, -14.0, 0.0);
  ModelPart::ModelPart((ModelPart *)v3, 56, 0, 64, 32);
  ModelPart::operator=((char *)this + 504, v3);
  ModelPart::~ModelPart((ModelPart *)v3);
  ModelPart::setModel((EnderManModel *)((char *)this + 504), this);
  ModelPart::addBox((EnderManModel *)((char *)this + 504), -1.0, -2.0, -1.0, 2, 30, 2, 0.0);
  ModelPart::setPos((EnderManModel *)((char *)this + 504), -3.0, -12.0, 0.0);
  ModelPart::ModelPart((ModelPart *)v3, 56, 0, 64, 32);
  ModelPart::operator=((char *)this + 632, v3);
  ModelPart::~ModelPart((ModelPart *)v3);
  ModelPart::setModel((EnderManModel *)((char *)this + 632), this);
  *((_BYTE *)this + 656) = 1;
  ModelPart::addBox((EnderManModel *)((char *)this + 632), -1.0, -2.0, -1.0, 2, 30, 2, 0.0);
  ModelPart::setPos((EnderManModel *)((char *)this + 632), 5.0, -12.0, 0.0);
  ModelPart::ModelPart((ModelPart *)v3, 56, 0, 64, 32);
  ModelPart::operator=((char *)this + 760, v3);
  ModelPart::~ModelPart((ModelPart *)v3);
  ModelPart::setModel((EnderManModel *)((char *)this + 760), this);
  ModelPart::addBox((EnderManModel *)((char *)this + 760), -1.0, 0.0, -1.0, 2, 30, 2, 0.0);
  ModelPart::setPos((EnderManModel *)((char *)this + 760), -2.0, -2.0, 0.0);
  ModelPart::ModelPart((ModelPart *)v3, 56, 0, 64, 32);
  ModelPart::operator=((char *)this + 888, v3);
  ModelPart::~ModelPart((ModelPart *)v3);
  ModelPart::setModel((EnderManModel *)((char *)this + 888), this);
  *((_BYTE *)this + 912) = 1;
  ModelPart::addBox((EnderManModel *)((char *)this + 888), -1.0, 0.0, -1.0, 2, 30, 2, 0.0);
  ModelPart::setPos((EnderManModel *)((char *)this + 888), 2.0, -2.0, 0.0);
}


// ===== DATA _ZTV13EnderManModel @ 0x42a520 =====
// hex: 000000000000000031a41900a1a4190089c41500b52325008dc4150091c41500
// ===== DATA _ZTV13EnderManModel_ptr @ 0x481ce0 =====
// hex: 20a54200ac1ffa00acbcf500a0a9420058ce420088d94300a4bcf500e0a94200
