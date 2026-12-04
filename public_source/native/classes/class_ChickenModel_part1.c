// ===== _ZN12ChickenModel9setupAnimEffffff @ 0x287290 =====
float *__fastcall ChickenModel::setupAnim(float *this, float a2, float a3, float a4, float a5, float a6, float a7)
{
  float v7; // s13
  float v8; // s14
  float v9; // s15

  v7 = a6 * (float)(1.0 / 57.296);
  v8 = a5 * (float)(1.0 / 57.296);
  *(this + 33) = v7;
  *(this + 34) = v8;
  *(this + 257) = v7;
  *(this + 258) = v8;
  *(this + 289) = v7;
  *(this + 290) = v8;
  *(this + 97) = (float)(1.0 / 57.296) * 90.0;
  v9 = (float)(a3 * 1.4) * Mth::_sin[(unsigned __int16)(int)(float)((float)((float)(10430.0 * 0.6662) * a2) + 16384.0)];
  *(this + 227) = -a4;
  *(this + 195) = a4;
  *(this + 129) = v9;
  *(this + 161) = -v9;
  return this;
}


// ===== _ZN12ChickenModelD2Ev @ 0x289cc4 =====
// Alternative name is '_ZN12ChickenModelD1Ev'
void __fastcall ChickenModel::~ChickenModel(ChickenModel *this)
{
  *(_DWORD *)this = &off_43D0B0;
  ModelPart::~ModelPart((ChickenModel *)((char *)this + 1144));
  ModelPart::~ModelPart((ChickenModel *)((char *)this + 1016));
  ModelPart::~ModelPart((ChickenModel *)((char *)this + 888));
  ModelPart::~ModelPart((ChickenModel *)((char *)this + 760));
  ModelPart::~ModelPart((ChickenModel *)((char *)this + 632));
  ModelPart::~ModelPart((ChickenModel *)((char *)this + 504));
  ModelPart::~ModelPart((ChickenModel *)((char *)this + 376));
  ModelPart::~ModelPart((ChickenModel *)((char *)this + 248));
  ModelPart::~ModelPart((ChickenModel *)((char *)this + 120));
  Model::~Model(this);
}


// ===== _ZN12ChickenModelD0Ev @ 0x28b28c =====
void __fastcall ChickenModel::~ChickenModel(ChickenModel *this)
{
  *(_DWORD *)this = &off_43D0B0;
  ModelPart::~ModelPart((ChickenModel *)((char *)this + 1144));
  ModelPart::~ModelPart((ChickenModel *)((char *)this + 1016));
  ModelPart::~ModelPart((ChickenModel *)((char *)this + 888));
  ModelPart::~ModelPart((ChickenModel *)((char *)this + 760));
  ModelPart::~ModelPart((ChickenModel *)((char *)this + 632));
  ModelPart::~ModelPart((ChickenModel *)((char *)this + 504));
  ModelPart::~ModelPart((ChickenModel *)((char *)this + 376));
  ModelPart::~ModelPart((ChickenModel *)((char *)this + 248));
  ModelPart::~ModelPart((ChickenModel *)((char *)this + 120));
  Model::~Model(this);
  operator delete(this);
}


// ===== _ZN12ChickenModel6renderER6Entityffffff @ 0x2923bc =====
void __fastcall ChickenModel::render(
        ChickenModel *this,
        Entity *a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  MatrixStack *v9; // [sp+14h] [bp-14h] BYREF
  float *v10; // [sp+18h] [bp-10h]
  int v11; // [sp+1Ch] [bp-Ch] BYREF
  float v12; // [sp+20h] [bp-8h]
  float v13; // [sp+24h] [bp-4h]

  (*(void (__fastcall **)(ChickenModel *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 44))(
    this,
    LODWORD(a3),
    LODWORD(a4),
    LODWORD(a5),
    LODWORD(a6),
    LODWORD(a7),
    LODWORD(a8));
  if ( *((_BYTE *)this + 28) )
  {
    MatrixStack::push((MatrixStack *)&v9, (int)&MatrixStack::World);
    v11 = 0;
    v12 = a8 * 5.0;
    v13 = a8 + a8;
    Matrix::translate(v10, (float *)&v11);
    ModelPart::render((ChickenModel *)((char *)this + 120), a8);
    ModelPart::render((ChickenModel *)((char *)this + 1016), a8);
    ModelPart::render((ChickenModel *)((char *)this + 1144), a8);
    MatrixStack::Ref::~Ref(&v9);
    MatrixStack::push((MatrixStack *)&v9, (int)&MatrixStack::World);
    v11 = 1056964608;
    v12 = 0.5;
    v13 = 0.5;
    Matrix::scale(v10, (float *)&v11);
    v11 = 0;
    v13 = 0.0;
    v12 = a8 * 24.0;
    Matrix::translate(v10, (float *)&v11);
    ModelPart::render((ChickenModel *)((char *)this + 376), a8);
    ModelPart::render((ChickenModel *)((char *)this + 504), a8);
    ModelPart::render((ChickenModel *)((char *)this + 632), a8);
    ModelPart::render((ChickenModel *)((char *)this + 760), a8);
    ModelPart::render((ChickenModel *)((char *)this + 888), a8);
    MatrixStack::Ref::~Ref(&v9);
  }
  else
  {
    ModelPart::render((ChickenModel *)((char *)this + 120), a8);
    ModelPart::render((ChickenModel *)((char *)this + 1016), a8);
    ModelPart::render((ChickenModel *)((char *)this + 1144), a8);
    ModelPart::render((ChickenModel *)((char *)this + 376), a8);
    ModelPart::render((ChickenModel *)((char *)this + 504), a8);
    ModelPart::render((ChickenModel *)((char *)this + 632), a8);
    ModelPart::render((ChickenModel *)((char *)this + 760), a8);
    ModelPart::render((ChickenModel *)((char *)this + 888), a8);
  }
}


// ===== _ZN12ChickenModelC1Ev @ 0x2a1cb0 =====
// Alternative name is '_ZN12ChickenModelC2Ev'
void __fastcall ChickenModel::ChickenModel(ChickenModel *this)
{
  Model::Model(this);
  *(_DWORD *)this = &off_43D0B0;
  ModelPart::ModelPart((ChickenModel *)((char *)this + 120), 0, 0, 64, 32);
  ModelPart::ModelPart((ChickenModel *)((char *)this + 248), 0, 0, 64, 32);
  ModelPart::ModelPart((ChickenModel *)((char *)this + 376), 0, 9, 64, 32);
  ModelPart::ModelPart((ChickenModel *)((char *)this + 504), 26, 0, 64, 32);
  ModelPart::ModelPart((ChickenModel *)((char *)this + 632), 26, 0, 64, 32);
  ModelPart::ModelPart((ChickenModel *)((char *)this + 760), 24, 13, 64, 32);
  ModelPart::ModelPart((ChickenModel *)((char *)this + 888), 24, 13, 64, 32);
  ModelPart::ModelPart((ChickenModel *)((char *)this + 1016), 14, 0, 64, 32);
  ModelPart::ModelPart((ChickenModel *)((char *)this + 1144), 14, 4, 64, 32);
  ModelPart::setModel((ChickenModel *)((char *)this + 120), this);
  ModelPart::setModel((ChickenModel *)((char *)this + 1016), this);
  ModelPart::setModel((ChickenModel *)((char *)this + 1144), this);
  ModelPart::setModel((ChickenModel *)((char *)this + 376), this);
  ModelPart::setModel((ChickenModel *)((char *)this + 504), this);
  ModelPart::setModel((ChickenModel *)((char *)this + 632), this);
  ModelPart::setModel((ChickenModel *)((char *)this + 760), this);
  ModelPart::setModel((ChickenModel *)((char *)this + 888), this);
  ModelPart::addBox((ChickenModel *)((char *)this + 120), -2.0, -6.0, -2.0, 4, 6, 3, 0.0);
  ModelPart::setPos((ChickenModel *)((char *)this + 120), 0.0, 15.0, -4.0);
  ModelPart::addBox((ChickenModel *)((char *)this + 1016), -2.0, -4.0, -4.0, 4, 2, 2, 0.0);
  ModelPart::setPos((ChickenModel *)((char *)this + 1016), 0.0, 15.0, -4.0);
  ModelPart::addBox((ChickenModel *)((char *)this + 1144), -1.0, -2.0, -3.0, 2, 2, 2, 0.0);
  ModelPart::setPos((ChickenModel *)((char *)this + 1144), 0.0, 15.0, -4.0);
  ModelPart::addBox((ChickenModel *)((char *)this + 376), -3.0, -4.0, -3.0, 6, 8, 6, 0.0);
  ModelPart::setPos((ChickenModel *)((char *)this + 376), 0.0, 16.0, 0.0);
  ModelPart::addBox((ChickenModel *)((char *)this + 504), -1.0, 0.0, -3.0, 3, COERCE_FLOAT(5), 3);
  ModelPart::setPos((ChickenModel *)((char *)this + 504), -2.0, 19.0, 1.0);
  ModelPart::addBox((ChickenModel *)((char *)this + 632), -1.0, 0.0, -3.0, 3, COERCE_FLOAT(5), 3);
  ModelPart::setPos((ChickenModel *)((char *)this + 632), 1.0, 19.0, 1.0);
  ModelPart::addBox((ChickenModel *)((char *)this + 760), 0.0, 0.0, -3.0, 1, COERCE_FLOAT(4), 6);
  ModelPart::setPos((ChickenModel *)((char *)this + 760), -4.0, 13.0, 0.0);
  ModelPart::addBox((ChickenModel *)((char *)this + 888), -1.0, 0.0, -3.0, 1, COERCE_FLOAT(4), 6);
  ModelPart::setPos((ChickenModel *)((char *)this + 888), 4.0, 13.0, 0.0);
  *((_DWORD *)this + 142) = (char *)this + 48;
  *((_DWORD *)this + 174) = (char *)this + 48;
}


// ===== DATA _ZTV12ChickenModel @ 0x43d0a8 =====
// hex: 0000000000000000c59c28008db2280089c41500b52325008dc4150091c41500
// ===== DATA _ZTV12ChickenModel_ptr @ 0x483160 =====
// hex: a8d0430050cf430000cb430020ca4300c8b4430060c0430030b74300e8ce4300
