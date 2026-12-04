// ===== _ZN13SkeletonModel6renderER6Entityffffff @ 0x1c5478 =====
int __fastcall SkeletonModel::render(
        SkeletonModel *this,
        Entity *a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  int result; // r0
  ItemInstance *v13; // r7

  if ( Entity::isMob(a2) )
  {
    v13 = (ItemInstance *)(*(int (__fastcall **)(Entity *))(*(_DWORD *)a2 + 552))(a2);
    if ( v13 )
    {
      if ( (*(int (__fastcall **)(Entity *))(*(_DWORD *)a2 + 556))(a2) > 0 && ItemInstance::getUseAnimation(v13) == 4 )
        *((_BYTE *)this + 1017) = 1;
    }
  }
  (*(void (__fastcall **)(SkeletonModel *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 44))(
    this,
    LODWORD(a3),
    LODWORD(a4),
    LODWORD(a5),
    LODWORD(a6),
    LODWORD(a7),
    LODWORD(a8));
  ModelPart::render((SkeletonModel *)((char *)this + 120), a8);
  ModelPart::render((SkeletonModel *)((char *)this + 376), a8);
  ModelPart::render((SkeletonModel *)((char *)this + 504), a8);
  ModelPart::render((SkeletonModel *)((char *)this + 632), a8);
  ModelPart::render((SkeletonModel *)((char *)this + 760), a8);
  result = ModelPart::render((SkeletonModel *)((char *)this + 888), a8);
  *((_BYTE *)this + 1017) = 0;
  return result;
}


// ===== _ZN13SkeletonModel9setupAnimEffffff @ 0x1c7f84 =====
float *__fastcall SkeletonModel::setupAnim(
        SkeletonModel *this,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  float *result; // r0
  float v10; // s13
  float v11; // s7
  float v12; // s12
  float v13; // s15
  float v14; // s14
  float v15; // s13

  *((_BYTE *)this + 1017) = 1;
  result = (float *)HumanoidModel::setupAnim(this, a2, a3, a4, a5, a6, a7);
  if ( *((float *)this + 255) >= 3.4028e38 && *((float *)this + 256) >= 3.4028e38 )
  {
    v10 = *((float *)this + 2);
    v11 = Mth::_sin[(unsigned __int16)(int)(float)((float)(3.1416 * v10) * 10430.0)];
    v12 = Mth::_sin[(unsigned __int16)(int)(float)((float)(10430.0 * 3.1416)
                                                 + (float)((float)((float)(v10 * (float)(1.0 - v10)) - (float)(1.0 - v10))
                                                         * (float)(10430.0 * 3.1416)))];
    *((_DWORD *)this + 131) = 0;
    *((_DWORD *)this + 163) = 0;
    v13 = (float)((float)-(float)(3.1416 * 0.5) - (float)(v11 * 1.2)) + (float)(v12 * 0.4);
    *((float *)this + 129) = v13;
    *((float *)this + 161) = v13;
    *((float *)this + 130) = (float)(v11 * 0.6) - 0.1;
    *((float *)this + 162) = 0.1 - (float)(v11 * 0.6);
    v14 = (float)(Mth::_sin[(unsigned __int16)(int)(float)((float)((float)(10430.0 * 0.09) * a4) + 16384.0)] * 0.05)
        + 0.05;
    v15 = Mth::_sin[(unsigned __int16)(int)(float)((float)(10430.0 * 0.067) * a4)];
    *((float *)this + 131) = v14;
    *((float *)this + 129) = (float)(v15 * 0.05) + v13;
    *((float *)this + 161) = v13 - (float)(v15 * 0.05);
    *((float *)this + 163) = -v14;
    return &Mth::PI;
  }
  return result;
}


// ===== _ZN13SkeletonModelD2Ev @ 0x1c912c =====
// Alternative name is '_ZN13SkeletonModelD1Ev'
void __fastcall SkeletonModel::~SkeletonModel(SkeletonModel *this)
{
  *(_DWORD *)this = &off_428EA8;
  ModelPart::~ModelPart((SkeletonModel *)((char *)this + 888));
  ModelPart::~ModelPart((SkeletonModel *)((char *)this + 760));
  ModelPart::~ModelPart((SkeletonModel *)((char *)this + 632));
  ModelPart::~ModelPart((SkeletonModel *)((char *)this + 504));
  ModelPart::~ModelPart((SkeletonModel *)((char *)this + 376));
  ModelPart::~ModelPart((SkeletonModel *)((char *)this + 248));
  ModelPart::~ModelPart((SkeletonModel *)((char *)this + 120));
  Model::~Model(this);
}


// ===== _ZN13SkeletonModelD0Ev @ 0x1c93c4 =====
void __fastcall SkeletonModel::~SkeletonModel(SkeletonModel *this)
{
  *(_DWORD *)this = &off_428EA8;
  ModelPart::~ModelPart((SkeletonModel *)((char *)this + 888));
  ModelPart::~ModelPart((SkeletonModel *)((char *)this + 760));
  ModelPart::~ModelPart((SkeletonModel *)((char *)this + 632));
  ModelPart::~ModelPart((SkeletonModel *)((char *)this + 504));
  ModelPart::~ModelPart((SkeletonModel *)((char *)this + 376));
  ModelPart::~ModelPart((SkeletonModel *)((char *)this + 248));
  ModelPart::~ModelPart((SkeletonModel *)((char *)this + 120));
  Model::~Model(this);
  operator delete(this);
}


// ===== _ZN13SkeletonModelC2Ev @ 0x1dff40 =====
// Alternative name is '_ZN13SkeletonModelC1Ev'
void __fastcall SkeletonModel::SkeletonModel(SkeletonModel *this)
{
  _BYTE v2[132]; // [sp+18h] [bp-84h] BYREF

  HumanoidModel::HumanoidModel(this, 0.0, 0.0, 64, 32);
  *(_DWORD *)this = &off_42FC18;
  ModelPart::ModelPart((ModelPart *)v2, 40, 16, 64, 32);
  ModelPart::operator=((char *)this + 504, v2);
  ModelPart::~ModelPart((ModelPart *)v2);
  ModelPart::setModel((SkeletonModel *)((char *)this + 504), this);
  ModelPart::addBox((SkeletonModel *)((char *)this + 504), -1.0, -2.0, -1.0, 2, 12, 2, 0.0);
  ModelPart::setPos((SkeletonModel *)((char *)this + 504), -5.0, 2.0, 0.0);
  ModelPart::ModelPart((ModelPart *)v2, 40, 16, 64, 32);
  ModelPart::operator=((char *)this + 632, v2);
  ModelPart::~ModelPart((ModelPart *)v2);
  ModelPart::setModel((SkeletonModel *)((char *)this + 632), this);
  *((_BYTE *)this + 656) = 1;
  ModelPart::addBox((SkeletonModel *)((char *)this + 632), -1.0, -2.0, -1.0, 2, 12, 2, 0.0);
  ModelPart::setPos((SkeletonModel *)((char *)this + 632), 5.0, 2.0, 0.0);
  ModelPart::ModelPart((ModelPart *)v2, 0, 16, 64, 32);
  ModelPart::operator=((char *)this + 760, v2);
  ModelPart::~ModelPart((ModelPart *)v2);
  ModelPart::setModel((SkeletonModel *)((char *)this + 760), this);
  ModelPart::addBox((SkeletonModel *)((char *)this + 760), -1.0, 0.0, -1.0, 2, 12, 2, 0.0);
  ModelPart::setPos((SkeletonModel *)((char *)this + 760), -2.0, 12.0, 0.0);
  ModelPart::ModelPart((ModelPart *)v2, 0, 16, 64, 32);
  ModelPart::operator=((char *)this + 888, v2);
  ModelPart::~ModelPart((ModelPart *)v2);
  ModelPart::setModel((SkeletonModel *)((char *)this + 888), this);
  *((_BYTE *)this + 912) = 1;
  ModelPart::addBox((SkeletonModel *)((char *)this + 888), -1.0, 0.0, -1.0, 2, 12, 2, 0.0);
  ModelPart::setPos((SkeletonModel *)((char *)this + 888), 2.0, 12.0, 0.0);
  *((_DWORD *)this + 110) = (char *)this + 48;
}


// ===== DATA _ZTV13SkeletonModel @ 0x42fc10 =====
// hex: 00000000000000002d911c00c5931c0089c41500b52325008dc4150091c41500
// ===== DATA _ZTV13SkeletonModel_ptr @ 0x48226c =====
// hex: 10fc4200d0fb4200f0f24300a0a44300b8254300a85bfa00a00f4300f00d4300
