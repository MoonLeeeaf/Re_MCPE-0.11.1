// ===== _ZN14QuadrupedModel9setupAnimEffffff @ 0x15ce28 =====
float *__fastcall QuadrupedModel::setupAnim(float *this, float a2, float a3, float a4, float a5, float a6, float a7)
{
  float v7; // s15

  *(this + 97) = 3.1416 * 0.5;
  *(this + 33) = a6 * (float)(3.1416 * 0.0055556);
  *(this + 34) = a5 * (float)(3.1416 * 0.0055556);
  v7 = (float)(a3 * 1.4) * Mth::_sin[(unsigned __int16)(int)(float)((float)((float)(10430.0 * 0.6662) * a2) + 16384.0)];
  *(this + 129) = v7;
  *(this + 225) = v7;
  *(this + 161) = -v7;
  *(this + 193) = -v7;
  return this;
}


// ===== _ZN14QuadrupedModelD2Ev @ 0x15f2d0 =====
// Alternative name is '_ZN14QuadrupedModelD1Ev'
void __fastcall QuadrupedModel::~QuadrupedModel(QuadrupedModel *this)
{
  *(_DWORD *)this = &off_429A18;
  ModelPart::~ModelPart((QuadrupedModel *)((char *)this + 888));
  ModelPart::~ModelPart((QuadrupedModel *)((char *)this + 760));
  ModelPart::~ModelPart((QuadrupedModel *)((char *)this + 632));
  ModelPart::~ModelPart((QuadrupedModel *)((char *)this + 504));
  ModelPart::~ModelPart((QuadrupedModel *)((char *)this + 376));
  ModelPart::~ModelPart((QuadrupedModel *)((char *)this + 248));
  ModelPart::~ModelPart((QuadrupedModel *)((char *)this + 120));
  Model::~Model(this);
}


// ===== _ZN14QuadrupedModelD0Ev @ 0x15f32c =====
void __fastcall QuadrupedModel::~QuadrupedModel(QuadrupedModel *this)
{
  QuadrupedModel::~QuadrupedModel(this);
  operator delete(this);
}


// ===== _ZN14QuadrupedModel6renderER6Entityffffff @ 0x168168 =====
void __fastcall QuadrupedModel::render(
        QuadrupedModel *this,
        Entity *a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  float v9; // s15
  float v10; // s14
  _BYTE v11[4]; // [sp+14h] [bp-14h] BYREF
  float *v12; // [sp+18h] [bp-10h]
  int v13; // [sp+1Ch] [bp-Ch] BYREF
  float v14; // [sp+20h] [bp-8h]
  float v15; // [sp+24h] [bp-4h]

  (*(void (__fastcall **)(QuadrupedModel *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 44))(
    this,
    LODWORD(a3),
    LODWORD(a4),
    LODWORD(a5),
    LODWORD(a6),
    LODWORD(a7),
    LODWORD(a8));
  if ( *((_BYTE *)this + 28) )
  {
    MatrixStack::push((MatrixStack *)v11);
    v9 = *((float *)this + 255);
    v10 = a8 * *((float *)this + 254);
    v13 = 0;
    v14 = v10;
    v15 = a8 * v9;
    Matrix::translate(v12, (float *)&v13);
    ModelPart::render((QuadrupedModel *)((char *)this + 120), a8);
    MatrixStack::Ref::~Ref((MatrixStack::Ref *)v11);
    MatrixStack::push((MatrixStack *)v11);
    v13 = 1056964608;
    v14 = 0.5;
    v15 = 0.5;
    Matrix::scale(v12, (float *)&v13);
    v13 = 0;
    v15 = 0.0;
    v14 = a8 * 24.0;
    Matrix::translate(v12, (float *)&v13);
    ModelPart::render((QuadrupedModel *)((char *)this + 376), a8);
    ModelPart::render((QuadrupedModel *)((char *)this + 504), a8);
    ModelPart::render((QuadrupedModel *)((char *)this + 632), a8);
    ModelPart::render((QuadrupedModel *)((char *)this + 760), a8);
    ModelPart::render((QuadrupedModel *)((char *)this + 888), a8);
    MatrixStack::Ref::~Ref((MatrixStack::Ref *)v11);
  }
  else
  {
    ModelPart::render((QuadrupedModel *)((char *)this + 120), a8);
    ModelPart::render((QuadrupedModel *)((char *)this + 376), a8);
    ModelPart::render((QuadrupedModel *)((char *)this + 504), a8);
    ModelPart::render((QuadrupedModel *)((char *)this + 632), a8);
    ModelPart::render((QuadrupedModel *)((char *)this + 760), a8);
    ModelPart::render((QuadrupedModel *)((char *)this + 888), a8);
  }
}


// ===== _ZN14QuadrupedModelC2Eifii @ 0x17ad60 =====
// Alternative name is '_ZN14QuadrupedModelC1Eifii'
void __fastcall QuadrupedModel::QuadrupedModel(QuadrupedModel *this, int a2, float a3, int a4, int a5)
{
  float v8; // s16

  Model::Model(this);
  *(_DWORD *)this = &off_429A18;
  ModelPart::ModelPart((QuadrupedModel *)((char *)this + 120), 0, 0, a4, a5);
  ModelPart::ModelPart((QuadrupedModel *)((char *)this + 248), 0, 0, 64, 32);
  ModelPart::ModelPart((QuadrupedModel *)((char *)this + 376), 28, 8, a4, a5);
  ModelPart::ModelPart((QuadrupedModel *)((char *)this + 504), 0, 16, a4, a5);
  ModelPart::ModelPart((QuadrupedModel *)((char *)this + 632), 0, 16, a4, a5);
  ModelPart::ModelPart((QuadrupedModel *)((char *)this + 760), 0, 16, a4, a5);
  ModelPart::ModelPart((QuadrupedModel *)((char *)this + 888), 0, 16, a4, a5);
  *((_DWORD *)this + 254) = 1090519040;
  *((_DWORD *)this + 255) = 1082130432;
  ModelPart::setModel((QuadrupedModel *)((char *)this + 120), this);
  ModelPart::setModel((QuadrupedModel *)((char *)this + 376), this);
  ModelPart::setModel((QuadrupedModel *)((char *)this + 504), this);
  ModelPart::setModel((QuadrupedModel *)((char *)this + 632), this);
  ModelPart::setModel((QuadrupedModel *)((char *)this + 760), this);
  ModelPart::setModel((QuadrupedModel *)((char *)this + 888), this);
  ModelPart::addBox((QuadrupedModel *)((char *)this + 120), -4.0, -4.0, -8.0, 8, 8, 8, a3);
  ModelPart::setPos((QuadrupedModel *)((char *)this + 120), 0.0, 18.0 - (float)a2, -6.0);
  ModelPart::addBox((QuadrupedModel *)((char *)this + 376), -5.0, -10.0, -7.0, 10, 16, 8, a3);
  ModelPart::setPos((QuadrupedModel *)((char *)this + 376), 0.0, 17.0 - (float)a2, 2.0);
  ModelPart::addBox((QuadrupedModel *)((char *)this + 504), -2.0, 0.0, -2.0, 4, a2, 4, a3);
  v8 = 24.0 - (float)a2;
  ModelPart::setPos((QuadrupedModel *)((char *)this + 504), -3.0, v8, 7.0);
  ModelPart::addBox((QuadrupedModel *)((char *)this + 632), -2.0, 0.0, -2.0, 4, a2, 4, a3);
  ModelPart::setPos((QuadrupedModel *)((char *)this + 632), 3.0, v8, 7.0);
  ModelPart::addBox((QuadrupedModel *)((char *)this + 760), -2.0, 0.0, -2.0, 4, a2, 4, a3);
  ModelPart::setPos((QuadrupedModel *)((char *)this + 760), -3.0, v8, -5.0);
  ModelPart::addBox((QuadrupedModel *)((char *)this + 888), -2.0, 0.0, -2.0, 4, a2, 4, a3);
  ModelPart::setPos((QuadrupedModel *)((char *)this + 888), 3.0, v8, -5.0);
}


// ===== DATA _ZTV14QuadrupedModel @ 0x429a10 =====
// hex: 0000000000000000d1f215002df3150089c41500b52325008dc4150091c41500
// ===== DATA _ZTV14QuadrupedModel_ptr @ 0x481694 =====
// hex: 109a4200387b420090954200a08e4200fcf8f90078fbf900e40bfa00dc0bfa00
