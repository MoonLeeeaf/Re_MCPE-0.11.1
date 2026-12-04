// ===== _ZN12CreeperModel9setupAnimEffffff @ 0x1c1f8c =====
float *__fastcall CreeperModel::setupAnim(float *this, float a2, float a3, float a4, float a5, float a6, float a7)
{
  float v7; // s15

  *(this + 34) = a5 * (float)(3.1416 * 0.0055556);
  *(this + 33) = a6 * (float)(3.1416 * 0.0055556);
  v7 = (float)(a3 * 1.4) * Mth::_sin[(unsigned __int16)(int)(float)((float)((float)(10430.0 * 0.6662) * a2) + 16384.0)];
  *(this + 97) = v7;
  *(this + 193) = v7;
  *(this + 129) = -v7;
  *(this + 161) = -v7;
  return this;
}


// ===== _ZN12CreeperModelD2Ev @ 0x1c5424 =====
// Alternative name is '_ZN12CreeperModelD1Ev'
void __fastcall CreeperModel::~CreeperModel(CreeperModel *this)
{
  *(_DWORD *)this = &off_42FCA0;
  ModelPart::~ModelPart((CreeperModel *)((char *)this + 760));
  ModelPart::~ModelPart((CreeperModel *)((char *)this + 632));
  ModelPart::~ModelPart((CreeperModel *)((char *)this + 504));
  ModelPart::~ModelPart((CreeperModel *)((char *)this + 376));
  ModelPart::~ModelPart((CreeperModel *)((char *)this + 248));
  ModelPart::~ModelPart((CreeperModel *)((char *)this + 120));
  Model::~Model(this);
}


// ===== _ZN12CreeperModel6renderER6Entityffffff @ 0x1c5528 =====
int __fastcall CreeperModel::render(
        CreeperModel *this,
        Entity *a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  ModelPart *v9; // r6

  v9 = (CreeperModel *)((char *)this + 120);
  (*(void (__fastcall **)(CreeperModel *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 44))(
    this,
    LODWORD(a3),
    LODWORD(a4),
    LODWORD(a5),
    LODWORD(a6),
    LODWORD(a7),
    LODWORD(a8));
  ModelPart::render(v9, a8);
  ModelPart::render((CreeperModel *)((char *)this + 248), a8);
  ModelPart::render((CreeperModel *)((char *)this + 376), a8);
  ModelPart::render((CreeperModel *)((char *)this + 504), a8);
  ModelPart::render((CreeperModel *)((char *)this + 632), a8);
  return ModelPart::render((CreeperModel *)((char *)this + 760), a8);
}


// ===== _ZN12CreeperModelD0Ev @ 0x1c7d8c =====
void __fastcall CreeperModel::~CreeperModel(CreeperModel *this)
{
  *(_DWORD *)this = &off_42FCA0;
  ModelPart::~ModelPart((CreeperModel *)((char *)this + 760));
  ModelPart::~ModelPart((CreeperModel *)((char *)this + 632));
  ModelPart::~ModelPart((CreeperModel *)((char *)this + 504));
  ModelPart::~ModelPart((CreeperModel *)((char *)this + 376));
  ModelPart::~ModelPart((CreeperModel *)((char *)this + 248));
  ModelPart::~ModelPart((CreeperModel *)((char *)this + 120));
  Model::~Model(this);
  operator delete(this);
}


// ===== _ZN12CreeperModelC2Ef @ 0x1e0110 =====
// Alternative name is '_ZN12CreeperModelC1Ef'
void __fastcall CreeperModel::CreeperModel(CreeperModel *this, float a2)
{
  Model::Model(this);
  *(_DWORD *)this = &off_42FCA0;
  ModelPart::ModelPart((CreeperModel *)((char *)this + 120), 0, 0, 64, 32);
  ModelPart::ModelPart((CreeperModel *)((char *)this + 248), 16, 16, 64, 32);
  ModelPart::ModelPart((CreeperModel *)((char *)this + 376), 0, 16, 64, 32);
  ModelPart::ModelPart((CreeperModel *)((char *)this + 504), 0, 16, 64, 32);
  ModelPart::ModelPart((CreeperModel *)((char *)this + 632), 0, 16, 64, 32);
  ModelPart::ModelPart((CreeperModel *)((char *)this + 760), 0, 16, 64, 32);
  ModelPart::setModel((CreeperModel *)((char *)this + 120), this);
  ModelPart::setModel((CreeperModel *)((char *)this + 248), this);
  ModelPart::setModel((CreeperModel *)((char *)this + 376), this);
  ModelPart::setModel((CreeperModel *)((char *)this + 504), this);
  ModelPart::setModel((CreeperModel *)((char *)this + 632), this);
  ModelPart::setModel((CreeperModel *)((char *)this + 760), this);
  ModelPart::addBox((CreeperModel *)((char *)this + 120), -4.0, -8.0, -4.0, 8, 8, 8, a2);
  ModelPart::setPos((CreeperModel *)((char *)this + 120), 0.0, 6.0, 0.0);
  ModelPart::addBox((CreeperModel *)((char *)this + 248), -4.0, 0.0, -2.0, 8, 12, 4, a2);
  ModelPart::setPos((CreeperModel *)((char *)this + 248), 0.0, 6.0, 0.0);
  ModelPart::addBox((CreeperModel *)((char *)this + 376), -2.0, 0.0, -2.0, 4, 6, 4, a2);
  ModelPart::setPos((CreeperModel *)((char *)this + 376), -2.0, 18.0, 4.0);
  ModelPart::addBox((CreeperModel *)((char *)this + 504), -2.0, 0.0, -2.0, 4, 6, 4, a2);
  ModelPart::setPos((CreeperModel *)((char *)this + 504), 2.0, 18.0, 4.0);
  ModelPart::addBox((CreeperModel *)((char *)this + 632), -2.0, 0.0, -2.0, 4, 6, 4, a2);
  ModelPart::setPos((CreeperModel *)((char *)this + 632), -2.0, 18.0, -4.0);
  ModelPart::addBox((CreeperModel *)((char *)this + 760), -2.0, 0.0, -2.0, 4, 6, 4, a2);
  ModelPart::setPos((CreeperModel *)((char *)this + 760), 2.0, 18.0, -4.0);
}


// ===== DATA _ZTV12CreeperModel @ 0x42fc98 =====
// hex: 000000000000000025541c008d7d1c0089c41500b52325008dc4150091c41500
// ===== DATA _ZTV12CreeperModel_ptr @ 0x4820e8 =====
// hex: 98fc420050fc4200f0fd420060354300d8fc420060fd4200a8fd420078fe4200
