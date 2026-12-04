// ===== _ZN9WolfModel9setupAnimEffffff @ 0x196204 =====
float *__fastcall WolfModel::setupAnim(float *this, float a2, float a3, float a4, float a5, float a6, float a7)
{
  *(this + 33) = a6 * 0.017453;
  *(this + 34) = a5 * 0.017453;
  *(this + 257) = a4;
  return this;
}


// ===== _ZN9WolfModelD2Ev @ 0x197780 =====
// Alternative name is '_ZN9WolfModelD1Ev'
void __fastcall WolfModel::~WolfModel(WolfModel *this)
{
  *(_DWORD *)this = &off_42C150;
  ModelPart::~ModelPart((WolfModel *)((char *)this + 1016));
  ModelPart::~ModelPart((WolfModel *)((char *)this + 888));
  ModelPart::~ModelPart((WolfModel *)((char *)this + 760));
  ModelPart::~ModelPart((WolfModel *)((char *)this + 632));
  ModelPart::~ModelPart((WolfModel *)((char *)this + 504));
  ModelPart::~ModelPart((WolfModel *)((char *)this + 376));
  ModelPart::~ModelPart((WolfModel *)((char *)this + 248));
  ModelPart::~ModelPart((WolfModel *)((char *)this + 120));
  Model::~Model(this);
}


// ===== _ZN9WolfModel15prepareMobModelER3Mobfff @ 0x19803c =====
int __fastcall WolfModel::prepareMobModel(WolfModel *this, Mob *a2, float a3, float a4, float a5)
{
  float v9; // s15
  int v10; // r3
  float v11; // s17
  float *v12; // r3
  float *v13; // r2
  float v14; // s16
  int result; // r0

  if ( Wolf::isAngry(a2) )
    v9 = 0.0;
  else
    v9 = (float)(a4 * 1.4) * Mth::_sin[(unsigned __int16)(int)(float)((float)(a3 * 6948.7) + 16384.0)];
  v10 = *(_DWORD *)a2;
  *((float *)this + 258) = v9;
  if ( (*(int (__fastcall **)(Mob *))(v10 + 748))(a2) )
  {
    ModelPart::setPos((WolfModel *)((char *)this + 248), -1.0, 16.0, -3.0);
    *((_DWORD *)this + 66) = 0;
    *((_DWORD *)this + 65) = 1067506044;
    ModelPart::setPos((WolfModel *)((char *)this + 376), 0.0, 18.0, 0.0);
    *((_DWORD *)this + 97) = 1061752795;
    ModelPart::setPos((WolfModel *)((char *)this + 1016), -1.0, 21.0, 6.0);
    ModelPart::setPos((WolfModel *)((char *)this + 504), -2.5, 22.0, 2.0);
    *((_DWORD *)this + 129) = 1083624420;
    ModelPart::setPos((WolfModel *)((char *)this + 632), 0.5, 22.0, 2.0);
    *((_DWORD *)this + 161) = 1083624420;
    *((_DWORD *)this + 193) = 1085930360;
    ModelPart::setPos((WolfModel *)((char *)this + 760), -2.49, 17.0, -4.0);
    *((_DWORD *)this + 225) = 1085930360;
    ModelPart::setPos((WolfModel *)((char *)this + 888), 0.51, 17.0, -4.0);
  }
  else
  {
    ModelPart::setPos((WolfModel *)((char *)this + 376), 0.0, 14.0, 2.0);
    *((_DWORD *)this + 97) = 1070141403;
    ModelPart::setPos((WolfModel *)((char *)this + 248), -1.0, 14.0, -3.0);
    *((_DWORD *)this + 65) = *((_DWORD *)this + 97);
    ModelPart::setPos((WolfModel *)((char *)this + 1016), -1.0, 12.0, 8.0);
    ModelPart::setPos((WolfModel *)((char *)this + 504), -2.5, 16.0, 7.0);
    ModelPart::setPos((WolfModel *)((char *)this + 632), 0.5, 16.0, 7.0);
    ModelPart::setPos((WolfModel *)((char *)this + 760), -2.5, 16.0, -4.0);
    ModelPart::setPos((WolfModel *)((char *)this + 888), 0.5, 16.0, -4.0);
    v11 = a3 * 0.6662;
    v12 = &Mth::_sin[(unsigned __int16)(int)(float)((float)(v11 * 10430.0) + 16384.0)];
    v13 = &Mth::_sin[(unsigned __int16)(int)(float)((float)((float)(v11 + 3.1416) * 10430.0) + 16384.0)];
    *((float *)this + 129) = *v12 * (float)(a4 * 1.4);
    *((float *)this + 161) = *v13 * (float)(a4 * 1.4);
    *((float *)this + 193) = *v13 * (float)(a4 * 1.4);
    *((float *)this + 225) = *v12 * (float)(a4 * 1.4);
  }
  v14 = COERCE_FLOAT(Wolf::getHeadRollAngle(a2, a5));
  *((float *)this + 35) = COERCE_FLOAT(Wolf::getBodyRollAngle(a2, a5, 0.0)) + v14;
  *((_DWORD *)this + 67) = Wolf::getBodyRollAngle(a2, a5, -0.08);
  *((_DWORD *)this + 99) = Wolf::getBodyRollAngle(a2, a5, -0.16);
  result = Wolf::getBodyRollAngle(a2, a5, -0.2);
  *((_DWORD *)this + 259) = result;
  return result;
}


// ===== _ZN9WolfModelD0Ev @ 0x19a3c8 =====
void __fastcall WolfModel::~WolfModel(WolfModel *this)
{
  *(_DWORD *)this = &off_42C150;
  ModelPart::~ModelPart((WolfModel *)((char *)this + 1016));
  ModelPart::~ModelPart((WolfModel *)((char *)this + 888));
  ModelPart::~ModelPart((WolfModel *)((char *)this + 760));
  ModelPart::~ModelPart((WolfModel *)((char *)this + 632));
  ModelPart::~ModelPart((WolfModel *)((char *)this + 504));
  ModelPart::~ModelPart((WolfModel *)((char *)this + 376));
  ModelPart::~ModelPart((WolfModel *)((char *)this + 248));
  ModelPart::~ModelPart((WolfModel *)((char *)this + 120));
  Model::~Model(this);
  operator delete(this);
}


// ===== _ZN9WolfModelC2Ev @ 0x1a456c =====
// Alternative name is '_ZN9WolfModelC1Ev'
void __fastcall WolfModel::WolfModel(WolfModel *this)
{
  ModelPart *v2; // r0
  ModelPart *v3; // r0
  ModelPart *v4; // r0

  Model::Model(this);
  *(_DWORD *)this = &off_42C150;
  ModelPart::ModelPart((WolfModel *)((char *)this + 120), 0, 0, 64, 32);
  ModelPart::ModelPart((WolfModel *)((char *)this + 248), 21, 0, 64, 32);
  ModelPart::ModelPart((WolfModel *)((char *)this + 376), 18, 14, 64, 32);
  ModelPart::ModelPart((WolfModel *)((char *)this + 504), 0, 18, 64, 32);
  ModelPart::ModelPart((WolfModel *)((char *)this + 632), 0, 18, 64, 32);
  ModelPart::ModelPart((WolfModel *)((char *)this + 760), 0, 18, 64, 32);
  ModelPart::ModelPart((WolfModel *)((char *)this + 888), 0, 18, 64, 32);
  ModelPart::ModelPart((WolfModel *)((char *)this + 1016), 9, 18, 64, 32);
  ModelPart::setModel((WolfModel *)((char *)this + 120), this);
  ModelPart::setModel((WolfModel *)((char *)this + 248), this);
  ModelPart::setModel((WolfModel *)((char *)this + 376), this);
  ModelPart::setModel((WolfModel *)((char *)this + 504), this);
  ModelPart::setModel((WolfModel *)((char *)this + 632), this);
  ModelPart::setModel((WolfModel *)((char *)this + 760), this);
  ModelPart::setModel((WolfModel *)((char *)this + 888), this);
  ModelPart::setModel((WolfModel *)((char *)this + 1016), this);
  ModelPart::addBox((WolfModel *)((char *)this + 120), -3.0, -3.0, -2.0, 6, 6, 4, 0.0);
  ModelPart::setPos((WolfModel *)((char *)this + 120), -1.0, 13.5, -7.0);
  ModelPart::addBox((WolfModel *)((char *)this + 376), -4.0, -2.0, -3.0, 6, 9, 6, 0.0);
  ModelPart::setPos((WolfModel *)((char *)this + 376), 0.0, 14.0, 2.0);
  ModelPart::addBox((WolfModel *)((char *)this + 248), -4.0, -3.0, -3.0, 8, 6, 7, 0.0);
  ModelPart::setPos((WolfModel *)((char *)this + 248), -1.0, 14.0, 2.0);
  ModelPart::addBox((WolfModel *)((char *)this + 504), -1.0, 0.0, -1.0, 2, 8, 2, 0.0);
  ModelPart::setPos((WolfModel *)((char *)this + 504), -2.5, 16.0, 7.0);
  ModelPart::addBox((WolfModel *)((char *)this + 632), -1.0, 0.0, -1.0, 2, 8, 2, 0.0);
  ModelPart::setPos((WolfModel *)((char *)this + 632), 0.5, 16.0, 7.0);
  ModelPart::addBox((WolfModel *)((char *)this + 760), -1.0, 0.0, -1.0, 2, 8, 2, 0.0);
  ModelPart::setPos((WolfModel *)((char *)this + 760), -2.5, 16.0, -4.0);
  ModelPart::addBox((WolfModel *)((char *)this + 888), -1.0, 0.0, -1.0, 2, 8, 2, 0.0);
  ModelPart::setPos((WolfModel *)((char *)this + 888), 0.5, 16.0, -4.0);
  ModelPart::addBox((WolfModel *)((char *)this + 1016), -1.0, 0.0, -1.0, 2, 8, 2, 0.0);
  ModelPart::setPos((WolfModel *)((char *)this + 1016), -1.0, 12.0, 8.0);
  v2 = (ModelPart *)ModelPart::texOffs((WolfModel *)((char *)this + 120), 16, 14);
  ModelPart::addBox(v2, -3.0, -5.0, 0.0, 2, 2, 1, 0.0);
  v3 = (ModelPart *)ModelPart::texOffs((WolfModel *)((char *)this + 120), 16, 14);
  ModelPart::addBox(v3, 1.0, -5.0, 0.0, 2, 2, 1, 0.0);
  v4 = (ModelPart *)ModelPart::texOffs((WolfModel *)((char *)this + 120), 0, 10);
  ModelPart::addBox(v4, -1.5, 0.0, -5.0, 3, 3, 4, 0.0);
  *((_DWORD *)this + 46) = (char *)this + 108;
  *((_DWORD *)this + 110) = (char *)this + 108;
  *((_DWORD *)this + 78) = (char *)this + 108;
  *((_DWORD *)this + 142) = (char *)this + 108;
  *((_DWORD *)this + 174) = (char *)this + 108;
  *((_DWORD *)this + 206) = (char *)this + 108;
  *((_DWORD *)this + 238) = (char *)this + 108;
  *((_DWORD *)this + 270) = (char *)this + 108;
}


// ===== _ZN9WolfModel6renderER6Entityffffff @ 0x1b2480 =====
void __fastcall WolfModel::render(
        WolfModel *this,
        Entity *a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  MatrixStack *v10; // [sp+14h] [bp-14h] BYREF
  float *v11; // [sp+18h] [bp-10h]
  int v12; // [sp+1Ch] [bp-Ch] BYREF
  float v13; // [sp+20h] [bp-8h]
  float v14; // [sp+24h] [bp-4h]

  (*(void (__fastcall **)(WolfModel *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 44))(
    this,
    LODWORD(a3),
    LODWORD(a4),
    LODWORD(a5),
    LODWORD(a6),
    LODWORD(a7),
    LODWORD(a8));
  if ( (*(int (__fastcall **)(Entity *))(*(_DWORD *)a2 + 544))(a2) )
  {
    MatrixStack::push((MatrixStack *)&v10, (int)&MatrixStack::World);
    v12 = 0;
    v13 = a8 * 6.0;
    v14 = a8 + a8;
    Matrix::translate(v11, (float *)&v12);
    v12 = 1061997773;
    v13 = 0.8;
    v14 = 0.8;
    Matrix::scale(v11, (float *)&v12);
    ModelPart::render((WolfModel *)((char *)this + 120), a8);
    MatrixStack::Ref::~Ref(&v10);
    MatrixStack::push((MatrixStack *)&v10, (int)&MatrixStack::World);
    v12 = 1056964608;
    v13 = 0.5;
    v14 = 0.5;
    Matrix::scale(v11, (float *)&v12);
    v12 = 0;
    v14 = 0.0;
    v13 = a8 * 24.0;
    Matrix::translate(v11, (float *)&v12);
    ModelPart::render((WolfModel *)((char *)this + 376), a8);
    ModelPart::render((WolfModel *)((char *)this + 504), a8);
    ModelPart::render((WolfModel *)((char *)this + 632), a8);
    ModelPart::render((WolfModel *)((char *)this + 760), a8);
    ModelPart::render((WolfModel *)((char *)this + 888), a8);
    ModelPart::render((WolfModel *)((char *)this + 1016), a8);
    ModelPart::render((WolfModel *)((char *)this + 248), a8);
    MatrixStack::Ref::~Ref(&v10);
  }
  else
  {
    ModelPart::render((WolfModel *)((char *)this + 120), a8);
    ModelPart::render((WolfModel *)((char *)this + 376), a8);
    ModelPart::render((WolfModel *)((char *)this + 504), a8);
    ModelPart::render((WolfModel *)((char *)this + 632), a8);
    ModelPart::render((WolfModel *)((char *)this + 760), a8);
    ModelPart::render((WolfModel *)((char *)this + 888), a8);
    ModelPart::render((WolfModel *)((char *)this + 1016), a8);
    ModelPart::render((WolfModel *)((char *)this + 248), a8);
  }
}


// ===== DATA _ZTV9WolfModel @ 0x42c148 =====
// hex: 000000000000000081771900c9a3190089c41500b52325008dc4150091c41500
// ===== DATA _ZTV9WolfModel_ptr @ 0x481c6c =====
// hex: 48c14200f027fa00640cfa0008be420030d7430010d74300500cfa0018ccf900
