// ===== _ZN11SpiderModel9setupAnimEffffff @ 0x1c2034 =====
float *__fastcall SpiderModel::setupAnim(float *this, float a2, float a3, float a4, float a5, float a6, float a7)
{
  float v8; // s4
  float v9; // s6
  float v10; // s9
  float v11; // s8
  float v12; // s3
  float v13; // s16
  float v14; // s12
  float v15; // s0
  float v16; // s1
  float v17; // s2
  float v18; // s4
  float v19; // s5
  float v20; // s6
  float v21; // s11
  float v22; // s12
  float v23; // s14

  *(this + 163) = 3.1416 * 0.25;
  v8 = (float)(a2 + a2) * 1.3324;
  v9 = (float)(a2 + a2) * 0.6662;
  v10 = -(float)(3.1416 * 0.25);
  *(this + 131) = v10;
  *(this + 33) = a6 * (float)(3.1416 * 0.0055556);
  *(this + 34) = a5 * (float)(3.1416 * 0.0055556);
  v11 = (float)(3.1416 * 0.25) * 0.74;
  *(this + 195) = v10 * 0.74;
  *(this + 227) = v11;
  *(this + 259) = v10 * 0.74;
  *(this + 291) = v11;
  *(this + 323) = v10;
  *(this + 355) = 3.1416 * 0.25;
  *(this + 162) = v10;
  *(this + 130) = 3.1416 * 0.25;
  *(this + 194) = 3.1416 * 0.125;
  v12 = -(float)(3.1416 * 0.125);
  *(this + 226) = v12;
  *(this + 258) = v12;
  *(this + 290) = 3.1416 * 0.125;
  *(this + 322) = v10;
  *(this + 354) = 3.1416 * 0.25;
  v13 = (float)(v9 + (float)(3.1416 * 0.5)) * 10430.0;
  v14 = (float)(v9 + (float)(3.1416 * 1.5)) * 10430.0;
  v15 = Mth::_sin[(unsigned __int16)(int)(float)((float)((float)(v8 + (float)(3.1416 * 1.5)) * 10430.0) + 16384.0)];
  v16 = (float)-(float)(0.4 * Mth::_sin[(unsigned __int16)(int)(float)((float)(v8 * 10430.0) + 16384.0)]) * a3;
  v17 = (float)-(float)(0.4
                      * Mth::_sin[(unsigned __int16)(int)(float)((float)((float)(v8 + 3.1416) * 10430.0) + 16384.0)])
      * a3;
  v18 = (float)-(float)(0.4
                      * Mth::_sin[(unsigned __int16)(int)(float)((float)((float)(v8 + (float)(3.1416 * 0.5)) * 10430.0)
                                                               + 16384.0)])
      * a3;
  v19 = fabsf(Mth::_sin[(unsigned __int16)(int)(float)(v9 * 10430.0)] * 0.4) * a3;
  v20 = fabsf(Mth::_sin[(unsigned __int16)(int)(float)((float)(v9 + 3.1416) * 10430.0)] * 0.4) * a3;
  v21 = fabsf(Mth::_sin[(unsigned __int16)(int)v13] * 0.4) * a3;
  v22 = fabsf(Mth::_sin[(unsigned __int16)(int)v14] * 0.4) * a3;
  v23 = (float)-(float)(0.4 * v15) * a3;
  *(this + 130) = v16 + (float)(3.1416 * 0.25);
  *(this + 162) = v10 - v16;
  *(this + 226) = v12 - v17;
  *(this + 194) = v17 + (float)(3.1416 * 0.125);
  *(this + 258) = v18 - (float)(3.1416 * 0.125);
  *(this + 290) = (float)(3.1416 * 0.125) - v18;
  *(this + 322) = v23 - (float)(3.1416 * 0.25);
  *(this + 354) = (float)(3.1416 * 0.25) - v23;
  *(this + 195) = v20 + (float)(v10 * 0.74);
  *(this + 131) = v19 - (float)(3.1416 * 0.25);
  *(this + 163) = (float)(3.1416 * 0.25) - v19;
  *(this + 227) = v11 - v20;
  *(this + 259) = v21 + (float)(v10 * 0.74);
  *(this + 291) = v11 - v21;
  *(this + 323) = v22 - (float)(3.1416 * 0.25);
  *(this + 355) = (float)(3.1416 * 0.25) - v22;
  return this;
}


// ===== _ZN11SpiderModelD2Ev @ 0x1c53a8 =====
// Alternative name is '_ZN11SpiderModelD1Ev'
void __fastcall SpiderModel::~SpiderModel(SpiderModel *this)
{
  *(_DWORD *)this = &off_42FD28;
  ModelPart::~ModelPart((SpiderModel *)((char *)this + 1400));
  ModelPart::~ModelPart((SpiderModel *)((char *)this + 1272));
  ModelPart::~ModelPart((SpiderModel *)((char *)this + 1144));
  ModelPart::~ModelPart((SpiderModel *)((char *)this + 1016));
  ModelPart::~ModelPart((SpiderModel *)((char *)this + 888));
  ModelPart::~ModelPart((SpiderModel *)((char *)this + 760));
  ModelPart::~ModelPart((SpiderModel *)((char *)this + 632));
  ModelPart::~ModelPart((SpiderModel *)((char *)this + 504));
  ModelPart::~ModelPart((SpiderModel *)((char *)this + 376));
  ModelPart::~ModelPart((SpiderModel *)((char *)this + 248));
  ModelPart::~ModelPart((SpiderModel *)((char *)this + 120));
  Model::~Model(this);
}


// ===== _ZN11SpiderModel6renderER6Entityffffff @ 0x1c5590 =====
int __fastcall SpiderModel::render(
        SpiderModel *this,
        Entity *a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  ModelPart *v9; // r6

  v9 = (SpiderModel *)((char *)this + 120);
  (*(void (__fastcall **)(SpiderModel *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 44))(
    this,
    LODWORD(a3),
    LODWORD(a4),
    LODWORD(a5),
    LODWORD(a6),
    LODWORD(a7),
    LODWORD(a8));
  ModelPart::render(v9, a8);
  ModelPart::render((SpiderModel *)((char *)this + 248), a8);
  ModelPart::render((SpiderModel *)((char *)this + 376), a8);
  ModelPart::render((SpiderModel *)((char *)this + 504), a8);
  ModelPart::render((SpiderModel *)((char *)this + 632), a8);
  ModelPart::render((SpiderModel *)((char *)this + 760), a8);
  ModelPart::render((SpiderModel *)((char *)this + 888), a8);
  ModelPart::render((SpiderModel *)((char *)this + 1016), a8);
  ModelPart::render((SpiderModel *)((char *)this + 1144), a8);
  ModelPart::render((SpiderModel *)((char *)this + 1272), a8);
  return ModelPart::render((SpiderModel *)((char *)this + 1400), a8);
}


// ===== _ZN11SpiderModelD0Ev @ 0x1c8a44 =====
void __fastcall SpiderModel::~SpiderModel(SpiderModel *this)
{
  *(_DWORD *)this = &off_42FD28;
  ModelPart::~ModelPart((SpiderModel *)((char *)this + 1400));
  ModelPart::~ModelPart((SpiderModel *)((char *)this + 1272));
  ModelPart::~ModelPart((SpiderModel *)((char *)this + 1144));
  ModelPart::~ModelPart((SpiderModel *)((char *)this + 1016));
  ModelPart::~ModelPart((SpiderModel *)((char *)this + 888));
  ModelPart::~ModelPart((SpiderModel *)((char *)this + 760));
  ModelPart::~ModelPart((SpiderModel *)((char *)this + 632));
  ModelPart::~ModelPart((SpiderModel *)((char *)this + 504));
  ModelPart::~ModelPart((SpiderModel *)((char *)this + 376));
  ModelPart::~ModelPart((SpiderModel *)((char *)this + 248));
  ModelPart::~ModelPart((SpiderModel *)((char *)this + 120));
  Model::~Model(this);
  operator delete(this);
}


// ===== _ZN11SpiderModelC2Ev @ 0x1e0308 =====
// Alternative name is '_ZN11SpiderModelC1Ev'
void __fastcall SpiderModel::SpiderModel(SpiderModel *this)
{
  Model::Model(this);
  *(_DWORD *)this = &off_42FD28;
  ModelPart::ModelPart((SpiderModel *)((char *)this + 120), 32, 4, 64, 32);
  ModelPart::ModelPart((SpiderModel *)((char *)this + 248), 0, 0, 64, 32);
  ModelPart::ModelPart((SpiderModel *)((char *)this + 376), 0, 12, 64, 32);
  ModelPart::ModelPart((SpiderModel *)((char *)this + 504), 18, 0, 64, 32);
  ModelPart::ModelPart((SpiderModel *)((char *)this + 632), 18, 0, 64, 32);
  ModelPart::ModelPart((SpiderModel *)((char *)this + 760), 18, 0, 64, 32);
  ModelPart::ModelPart((SpiderModel *)((char *)this + 888), 18, 0, 64, 32);
  ModelPart::ModelPart((SpiderModel *)((char *)this + 1016), 18, 0, 64, 32);
  ModelPart::ModelPart((SpiderModel *)((char *)this + 1144), 18, 0, 64, 32);
  ModelPart::ModelPart((SpiderModel *)((char *)this + 1272), 18, 0, 64, 32);
  ModelPart::ModelPart((SpiderModel *)((char *)this + 1400), 18, 0, 64, 32);
  ModelPart::setModel((SpiderModel *)((char *)this + 120), this);
  ModelPart::setModel((SpiderModel *)((char *)this + 248), this);
  ModelPart::setModel((SpiderModel *)((char *)this + 376), this);
  ModelPart::setModel((SpiderModel *)((char *)this + 504), this);
  ModelPart::setModel((SpiderModel *)((char *)this + 632), this);
  ModelPart::setModel((SpiderModel *)((char *)this + 760), this);
  ModelPart::setModel((SpiderModel *)((char *)this + 888), this);
  ModelPart::setModel((SpiderModel *)((char *)this + 1016), this);
  ModelPart::setModel((SpiderModel *)((char *)this + 1144), this);
  ModelPart::setModel((SpiderModel *)((char *)this + 1272), this);
  ModelPart::setModel((SpiderModel *)((char *)this + 1400), this);
  ModelPart::addBox((SpiderModel *)((char *)this + 120), -4.0, -4.0, -8.0, 8, 8, 8, 0.0);
  ModelPart::setPos((SpiderModel *)((char *)this + 120), 0.0, 15.0, -3.0);
  *((_DWORD *)this + 46) = (char *)this + 84;
  ModelPart::addBox((SpiderModel *)((char *)this + 248), -3.0, -3.0, -3.0, 6, 6, 6, 0.0);
  ModelPart::setPos((SpiderModel *)((char *)this + 248), 0.0, 15.0, 0.0);
  ModelPart::addBox((SpiderModel *)((char *)this + 376), -5.0, -4.0, -6.0, 10, 8, 12, 0.0);
  ModelPart::setPos((SpiderModel *)((char *)this + 376), 0.0, 15.0, 9.0);
  ModelPart::addBox((SpiderModel *)((char *)this + 504), -15.0, -1.0, -1.0, 16, 2, 2, 0.0);
  ModelPart::setPos((SpiderModel *)((char *)this + 504), -4.0, 15.0, 2.0);
  ModelPart::addBox((SpiderModel *)((char *)this + 632), -1.0, -1.0, -1.0, 16, 2, 2, 0.0);
  ModelPart::setPos((SpiderModel *)((char *)this + 632), 4.0, 15.0, 2.0);
  ModelPart::addBox((SpiderModel *)((char *)this + 760), -15.0, -1.0, -1.0, 16, 2, 2, 0.0);
  ModelPart::setPos((SpiderModel *)((char *)this + 760), -4.0, 15.0, 1.0);
  ModelPart::addBox((SpiderModel *)((char *)this + 888), -1.0, -1.0, -1.0, 16, 2, 2, 0.0);
  ModelPart::setPos((SpiderModel *)((char *)this + 888), 4.0, 15.0, 1.0);
  ModelPart::addBox((SpiderModel *)((char *)this + 1016), -15.0, -1.0, -1.0, 16, 2, 2, 0.0);
  ModelPart::setPos((SpiderModel *)((char *)this + 1016), -4.0, 15.0, 0.0);
  ModelPart::addBox((SpiderModel *)((char *)this + 1144), -1.0, -1.0, -1.0, 16, 2, 2, 0.0);
  ModelPart::setPos((SpiderModel *)((char *)this + 1144), 4.0, 15.0, 0.0);
  ModelPart::addBox((SpiderModel *)((char *)this + 1272), -15.0, -1.0, -1.0, 16, 2, 2, 0.0);
  ModelPart::setPos((SpiderModel *)((char *)this + 1272), -4.0, 15.0, -1.0);
  ModelPart::addBox((SpiderModel *)((char *)this + 1400), -1.0, -1.0, -1.0, 16, 2, 2, 0.0);
  ModelPart::setPos((SpiderModel *)((char *)this + 1400), 4.0, 15.0, -1.0);
}


// ===== DATA _ZTV11SpiderModel @ 0x42fd20 =====
// hex: 0000000000000000a9531c00458a1c0089c41500b52325008dc4150091c41500
// ===== DATA _ZTV11SpiderModel_ptr @ 0x4820e4 =====
// hex: 20fd420098fc420050fc4200f0fd420060354300d8fc420060fd4200a8fd4200
