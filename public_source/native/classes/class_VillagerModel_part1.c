// ===== _ZN13VillagerModel9setupAnimEffffff @ 0x2db3d0 =====
int __fastcall VillagerModel::setupAnim(int this, float a2, float a3, float a4, float a5, float a6, float a7)
{
  float v7; // s15

  *(_DWORD *)(this + 380) = 1077936128;
  *(_DWORD *)(this + 384) = -1082130432;
  *(_DWORD *)(this + 388) = -1086324736;
  *(float *)(this + 136) = a5 * (float)(3.1416 * 0.0055556);
  *(float *)(this + 132) = a6 * (float)(3.1416 * 0.0055556);
  *(float *)(this + 516) = Mth::_sin[(unsigned __int16)(int)(float)((float)((float)(a2 * 0.6662) * 10430.0) + 16384.0)]
                         * (float)(a3 * 0.7);
  v7 = Mth::_sin[(unsigned __int16)(int)(float)((float)((float)((float)(a2 * 0.6662) + 3.1416) * 10430.0) + 16384.0)]
     * (float)(a3 * 0.7);
  *(_DWORD *)(this + 520) = 0;
  *(_DWORD *)(this + 648) = 0;
  *(float *)(this + 644) = v7;
  return this;
}


// ===== _ZN13VillagerModel6renderER6Entityffffff @ 0x2dc560 =====
void __fastcall VillagerModel::render(
        VillagerModel *this,
        Entity *a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  ModelPart *v9; // r6

  v9 = (VillagerModel *)((char *)this + 120);
  (*(void (__fastcall **)(VillagerModel *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 44))(
    this,
    LODWORD(a3),
    LODWORD(a4),
    LODWORD(a5),
    LODWORD(a6),
    LODWORD(a7),
    LODWORD(a8));
  ModelPart::render(v9, a8);
  ModelPart::render((VillagerModel *)((char *)this + 248), a8);
  ModelPart::render((VillagerModel *)((char *)this + 504), a8);
  ModelPart::render((VillagerModel *)((char *)this + 632), a8);
  ModelPart::render((VillagerModel *)((char *)this + 376), a8);
}


// ===== _ZN13VillagerModelD2Ev @ 0x2ddcc8 =====
// Alternative name is '_ZN13VillagerModelD1Ev'
void __fastcall VillagerModel::~VillagerModel(VillagerModel *this)
{
  *(_DWORD *)this = &off_441160;
  ModelPart::~ModelPart((VillagerModel *)((char *)this + 760));
  ModelPart::~ModelPart((VillagerModel *)((char *)this + 632));
  ModelPart::~ModelPart((VillagerModel *)((char *)this + 504));
  ModelPart::~ModelPart((VillagerModel *)((char *)this + 376));
  ModelPart::~ModelPart((VillagerModel *)((char *)this + 248));
  ModelPart::~ModelPart((VillagerModel *)((char *)this + 120));
  Model::~Model(this);
}


// ===== _ZN13VillagerModelD0Ev @ 0x2e055c =====
void __fastcall VillagerModel::~VillagerModel(VillagerModel *this)
{
  *(_DWORD *)this = &off_441160;
  ModelPart::~ModelPart((VillagerModel *)((char *)this + 760));
  ModelPart::~ModelPart((VillagerModel *)((char *)this + 632));
  ModelPart::~ModelPart((VillagerModel *)((char *)this + 504));
  ModelPart::~ModelPart((VillagerModel *)((char *)this + 376));
  ModelPart::~ModelPart((VillagerModel *)((char *)this + 248));
  ModelPart::~ModelPart((VillagerModel *)((char *)this + 120));
  Model::~Model(this);
  operator delete(this);
}


// ===== _ZN13VillagerModelC1Ev @ 0x2f37a4 =====
// Alternative name is '_ZN13VillagerModelC2Ev'
void __fastcall VillagerModel::VillagerModel(VillagerModel *this)
{
  ModelPart *v2; // r0
  ModelPart *v3; // r0
  ModelPart *v4; // r0

  Model::Model(this);
  *(_DWORD *)this = &off_441160;
  ModelPart::ModelPart((VillagerModel *)((char *)this + 120), 0, 0, 64, 64);
  ModelPart::ModelPart((VillagerModel *)((char *)this + 248), 16, 20, 64, 64);
  ModelPart::ModelPart((VillagerModel *)((char *)this + 376), 40, 38, 64, 64);
  ModelPart::ModelPart((VillagerModel *)((char *)this + 504), 0, 22, 64, 64);
  ModelPart::ModelPart((VillagerModel *)((char *)this + 632), 0, 22, 64, 64);
  ModelPart::ModelPart((VillagerModel *)((char *)this + 760), 24, 0, 64, 64);
  ModelPart::setModel((VillagerModel *)((char *)this + 120), this);
  ModelPart::setModel((VillagerModel *)((char *)this + 248), this);
  ModelPart::setModel((VillagerModel *)((char *)this + 504), this);
  ModelPart::setModel((VillagerModel *)((char *)this + 632), this);
  ModelPart::setModel((VillagerModel *)((char *)this + 376), this);
  ModelPart::setModel((VillagerModel *)((char *)this + 760), this);
  ModelPart::setPos((float *)this + 30, 0.0, 0.0, 0.0);
  ModelPart::addBox((VillagerModel *)((char *)this + 120), -4.0, -10.0, -4.0, 8, 10, 8, 0.0);
  ModelPart::setPos((float *)this + 190, 0.0, -2.0, 0.0);
  ModelPart::addBox((VillagerModel *)((char *)this + 760), -1.0, -1.0, -6.0, 2, 4, 2, 0.0);
  ModelPart::addChild((VillagerModel *)((char *)this + 120), (VillagerModel *)((char *)this + 760));
  ModelPart::setPos((float *)this + 62, 0.0, 0.0, 0.0);
  ModelPart::addBox((VillagerModel *)((char *)this + 248), -4.0, 0.0, -3.0, 8, 12, 6, 0.0);
  v2 = (ModelPart *)ModelPart::texOffs((int)this + 248, 0, 38);
  ModelPart::addBox(v2, -4.0, 0.0, -3.0, 8, 18, 6, 0.5);
  ModelPart::setPos((float *)this + 94, 0.0, 2.0, 0.0);
  ModelPart::addBox((VillagerModel *)((char *)this + 376), -4.0, 2.0, -2.0, 8, 4, 4, 0.0);
  v3 = (ModelPart *)ModelPart::texOffs((int)this + 376, 44, 22);
  ModelPart::addBox(v3, -8.0, -2.0, -2.0, 4, 8, 4, 0.0);
  v4 = (ModelPart *)ModelPart::texOffs((int)this + 376, 44, 22);
  ModelPart::addBox(v4, 4.0, -2.0, -2.0, 4, 8, 4, 0.0);
  ModelPart::setPos((float *)this + 126, -2.0, 12.0, 0.0);
  ModelPart::addBox((VillagerModel *)((char *)this + 504), -2.0, 0.0, -2.0, 4, 12, 4, 0.0);
  *((_BYTE *)this + 656) = 1;
  ModelPart::setPos((float *)this + 158, 2.0, 12.0, 0.0);
  ModelPart::addBox((VillagerModel *)((char *)this + 632), -2.0, 0.0, -2.0, 4, 12, 4, 0.0);
  *((_DWORD *)this + 78) = (char *)this + 48;
}


// ===== DATA _ZTV13VillagerModel @ 0x441158 =====
// hex: 0000000000000000c9dc2d005d052e0089c41500b52325008dc4150091c41500
// ===== DATA _ZTV13VillagerModel_ptr @ 0x4834ac =====
// hex: 581144003006440070064400c45bfa000457fa00fc56fa0040234400c8034400
