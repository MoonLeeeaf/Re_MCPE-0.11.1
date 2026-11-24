// ===== _ZN11ZombieModel9setupAnimEffffff @ 0x1c7138 =====
int __fastcall ZombieModel::setupAnim(ZombieModel *this, float a2, float a3, float a4, float a5, float a6, float a7)
{
  int result; // r0
  float v10; // s13
  float v11; // s7
  float v12; // s12
  float v13; // s15
  float v14; // s14
  float v15; // s13

  result = HumanoidModel::setupAnim(this, a2, a3, a4, a5, a6, a7);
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
  }
  return result;
}


// ===== _ZN11ZombieModelD2Ev @ 0x1c90d0 =====
// Alternative name is '_ZN11ZombieModelD1Ev'
void __fastcall ZombieModel::~ZombieModel(ZombieModel *this)
{
  *(_DWORD *)this = &off_428EA8;
  ModelPart::~ModelPart((ZombieModel *)((char *)this + 888));
  ModelPart::~ModelPart((ZombieModel *)((char *)this + 760));
  ModelPart::~ModelPart((ZombieModel *)((char *)this + 632));
  ModelPart::~ModelPart((ZombieModel *)((char *)this + 504));
  ModelPart::~ModelPart((ZombieModel *)((char *)this + 376));
  ModelPart::~ModelPart((ZombieModel *)((char *)this + 248));
  ModelPart::~ModelPart((ZombieModel *)((char *)this + 120));
  Model::~Model(this);
}


// ===== _ZN11ZombieModelD0Ev @ 0x1c9364 =====
void __fastcall ZombieModel::~ZombieModel(ZombieModel *this)
{
  *(_DWORD *)this = &off_428EA8;
  ModelPart::~ModelPart((ZombieModel *)((char *)this + 888));
  ModelPart::~ModelPart((ZombieModel *)((char *)this + 760));
  ModelPart::~ModelPart((ZombieModel *)((char *)this + 632));
  ModelPart::~ModelPart((ZombieModel *)((char *)this + 504));
  ModelPart::~ModelPart((ZombieModel *)((char *)this + 376));
  ModelPart::~ModelPart((ZombieModel *)((char *)this + 248));
  ModelPart::~ModelPart((ZombieModel *)((char *)this + 120));
  Model::~Model(this);
  operator delete(this);
}


// ===== DATA _ZTV11ZombieModel @ 0x42fbd0 =====
// hex: 0000000000000000d1901c0065931c0089c41500b52325008dc4150091c41500
// ===== DATA _ZTV11ZombieModel_ptr @ 0x482270 =====
// hex: d0fb4200f0f24300a0a44300b8254300a85bfa00a00f4300f00d430000134300
