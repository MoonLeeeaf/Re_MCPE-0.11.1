// ===== _ZN13HumanoidModelD2Ev @ 0x15f3bc =====
// Alternative name is '_ZN13HumanoidModelD1Ev'
void __fastcall HumanoidModel::~HumanoidModel(HumanoidModel *this)
{
  *(_DWORD *)this = &off_428EA8;
  ModelPart::~ModelPart((HumanoidModel *)((char *)this + 888));
  ModelPart::~ModelPart((HumanoidModel *)((char *)this + 760));
  ModelPart::~ModelPart((HumanoidModel *)((char *)this + 632));
  ModelPart::~ModelPart((HumanoidModel *)((char *)this + 504));
  ModelPart::~ModelPart((HumanoidModel *)((char *)this + 376));
  ModelPart::~ModelPart((HumanoidModel *)((char *)this + 248));
  ModelPart::~ModelPart((HumanoidModel *)((char *)this + 120));
  Model::~Model(this);
}


// ===== _ZN13HumanoidModel9setupAnimEffffff @ 0x15f9d0 =====
int __fastcall HumanoidModel::setupAnim(
        HumanoidModel *this,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  float v7; // s6
  int v9; // r6
  float v10; // s9
  float v11; // s8
  float v12; // s15
  float v13; // s13
  float v14; // s14
  float v15; // s10
  float v16; // s5
  float v17; // s15
  float v18; // s15
  float v19; // s10
  float v20; // s16
  float v21; // s14
  float v22; // s15
  float *v23; // r0
  float *v24; // r2
  float v25; // s5
  float *v26; // r2
  float v27; // s14
  float v28; // s6
  ModelPart *v29; // r2
  float v30; // s11
  float v31; // s15
  float v32; // s8

  v7 = a2 * 0.6662;
  v9 = *((unsigned __int8 *)this + 12);
  v10 = a5 * (float)(3.1416 * 0.0055556);
  v11 = a6 * (float)(3.1416 * 0.0055556);
  *((float *)this + 34) = v10;
  *((float *)this + 33) = v11;
  v12 = Mth::_sin[(unsigned __int16)(int)(float)((float)(v7 * 10430.0) + 16384.0)];
  v13 = a3 * Mth::_sin[(unsigned __int16)(int)(float)((float)((float)(v7 + 3.1416) * 10430.0) + 16384.0)];
  *((_DWORD *)this + 131) = 0;
  *((_DWORD *)this + 163) = 0;
  *((_DWORD *)this + 194) = 0;
  *((_DWORD *)this + 226) = 0;
  v14 = a3 * v12;
  *((float *)this + 129) = v13;
  *((float *)this + 161) = a3 * v12;
  *((float *)this + 193) = (float)(a3 * v12) * 1.4;
  *((float *)this + 225) = v13 * 1.4;
  if ( v9 )
  {
    v15 = (float)-3.1416 * 0.2;
    v16 = (float)-3.1416 * 0.4;
    *((float *)this + 193) = v16;
    *((float *)this + 225) = v16;
    *((float *)this + 226) = (float)-3.1416 * 0.1;
    v13 = v13 + v15;
    *((float *)this + 194) = 3.1416 * 0.1;
    v14 = v14 + v15;
    *((float *)this + 129) = v13;
    *((float *)this + 161) = v14;
  }
  v17 = *((float *)this + 255);
  if ( v17 < 3.4028e38 )
    *((float *)this + 161) = (float)(v14 * 0.5) - (float)((float)(3.1416 * v17) * 0.1);
  v18 = *((float *)this + 256);
  if ( v18 < 3.4028e38 )
  {
    v13 = (float)(v13 * 0.5) - (float)((float)(3.1416 * v18) * 0.1);
    *((float *)this + 129) = v13;
  }
  v19 = *((float *)this + 2);
  *((_DWORD *)this + 130) = 0;
  *((_DWORD *)this + 162) = 0;
  if ( v19 > -9990.0 )
  {
    v20 = *((float *)this + 161);
    v21 = sqrt(v19);
    v22 = Mth::_sin[(unsigned __int16)(int)(float)((float)((float)(10430.0 * 3.1416) + (float)(10430.0 * 3.1416)) * v21)]
        * 0.2;
    *((float *)this + 98) = v22;
    v23 = &Mth::_sin[(unsigned __int16)(int)(float)(v22 * 10430.0)];
    v24 = &Mth::_sin[(unsigned __int16)(int)(float)((float)(v22 * 10430.0) + 16384.0)];
    *((float *)this + 128) = *v23 * 5.0;
    *((float *)this + 126) = -(float)(*v24 * 5.0);
    *((float *)this + 160) = -(float)(*v23 * 5.0);
    v25 = *v24;
    *((float *)this + 130) = v22;
    *((float *)this + 162) = v22;
    *((float *)this + 158) = v25 * 5.0;
    v26 = &Mth::_sin[(unsigned __int16)(int)(float)((float)(v19 * 3.1416) * 10430.0)];
    *((float *)this + 161) = v20 + v22;
    v13 = v13
        - (float)((float)(Mth::_sin[(unsigned __int16)(int)(float)((float)(1.0
                                                                         - (float)((float)((float)(1.0 - v19)
                                                                                         * (float)(1.0 - v19))
                                                                                 * (float)((float)(1.0 - v19)
                                                                                         * (float)(1.0 - v19))))
                                                                 * (float)(10430.0 * 3.1416))]
                        * 1.2)
                + (float)((float)(*v26 * 0.75) * (float)(0.7 - v11)));
    *((float *)this + 129) = v13;
    *((float *)this + 130) = (float)(v22 + v22) + v22;
    *((float *)this + 131) = *v26 * -0.4;
  }
  if ( *((_BYTE *)this + 1016) )
  {
    v27 = *((float *)this + 161);
    v13 = v13 + 0.4;
    *((_DWORD *)this + 192) = 1082130432;
    *((_DWORD *)this + 97) = 1056964608;
    *((_DWORD *)this + 224) = 1082130432;
    *((_DWORD *)this + 191) = 1091567616;
    *((_DWORD *)this + 223) = 1091567616;
    *((_DWORD *)this + 31) = 1065353216;
    *((float *)this + 129) = v13;
    *((float *)this + 161) = v27 + 0.4;
  }
  else
  {
    *((_DWORD *)this + 97) = 0;
    *((_DWORD *)this + 192) = 0;
    *((_DWORD *)this + 224) = 0;
    *((_DWORD *)this + 31) = 0;
    *((_DWORD *)this + 191) = 1094713344;
    *((_DWORD *)this + 223) = 1094713344;
  }
  v28 = *((float *)this + 225);
  v29 = (ModelPart *)*((unsigned __int8 *)this + 1017);
  v30 = (float)(Mth::_sin[(unsigned __int16)(int)(float)((float)((float)(10430.0 * 0.09) * a4) + 16384.0)] * 0.05)
      + 0.05;
  v31 = Mth::_sin[(unsigned __int16)(int)(float)((float)(10430.0 * 0.067) * a4)] * 0.05;
  *((float *)this + 131) = *((float *)this + 131) + v30;
  *((float *)this + 129) = v13 + v31;
  *((float *)this + 225) = v28 - v31;
  *((float *)this + 163) = -v30;
  if ( v29 )
  {
    *((float *)this + 131) = v30;
    v32 = v11 - (float)(3.1416 * 0.5);
    *((float *)this + 162) = v10 + 0.5;
    *((float *)this + 129) = v32 + v31;
    *((float *)this + 161) = v32 - v31;
    *((float *)this + 130) = v10 - 0.1;
  }
  return Model::copyModelPart((HumanoidModel *)((char *)this + 120), (HumanoidModel *)((char *)this + 248), v29);
}


// ===== _ZN13HumanoidModelD0Ev @ 0x161334 =====
void __fastcall HumanoidModel::~HumanoidModel(HumanoidModel *this)
{
  *(_DWORD *)this = &off_428EA8;
  ModelPart::~ModelPart((HumanoidModel *)((char *)this + 888));
  ModelPart::~ModelPart((HumanoidModel *)((char *)this + 760));
  ModelPart::~ModelPart((HumanoidModel *)((char *)this + 632));
  ModelPart::~ModelPart((HumanoidModel *)((char *)this + 504));
  ModelPart::~ModelPart((HumanoidModel *)((char *)this + 376));
  ModelPart::~ModelPart((HumanoidModel *)((char *)this + 248));
  ModelPart::~ModelPart((HumanoidModel *)((char *)this + 120));
  Model::~Model(this);
  operator delete(this);
}


// ===== _ZN13HumanoidModel6renderER6Entityffffff @ 0x1682b8 =====
void __fastcall HumanoidModel::render(
        HumanoidModel *this,
        Entity *a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  float v8; // s16
  _DWORD *v13; // r8
  int v14; // r8
  ItemInstance *v15; // r0
  _BYTE v16[4]; // [sp+14h] [bp-18h] BYREF
  float *v17; // [sp+18h] [bp-14h]
  int v18; // [sp+1Ch] [bp-10h] BYREF
  float v19; // [sp+20h] [bp-Ch]
  int v20; // [sp+24h] [bp-8h]

  v8 = a6;
  if ( Entity::isRiding(a2) )
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)a2 + 63) + 96))(*((_DWORD *)a2 + 63));
  v13 = (_DWORD *)((char *)this + 1024);
  if ( Entity::isMob(a2) )
  {
    v14 = (*(int (__fastcall **)(Entity *))(*(_DWORD *)a2 + 552))(a2);
    if ( v14 && (*(int (__fastcall **)(Entity *))(*(_DWORD *)a2 + 556))(a2) > 0 )
    {
      v15 = (ItemInstance *)v14;
      v13 = (_DWORD *)((char *)this + 1024);
      *((_DWORD *)this + 256) = 0;
      if ( ItemInstance::getUseAnimation(v15) == 4 )
        *((_BYTE *)this + 1017) = 1;
    }
    else
    {
      v13 = (_DWORD *)((char *)this + 1024);
    }
    *((_BYTE *)this + 1016) = (*(int (__fastcall **)(Entity *))(*(_DWORD *)a2 + 228))(a2);
    if ( Entity::isRiding(a2) && *(_BYTE *)(*((_DWORD *)a2 + 63) + 4) )
      v8 = a6 + (float)(*((float *)a2 + 86) + 90.0);
  }
  (*(void (__fastcall **)(HumanoidModel *, _DWORD, _DWORD, _DWORD, float, _DWORD, _DWORD))(*(_DWORD *)this + 44))(
    this,
    LODWORD(a3),
    LODWORD(a4),
    LODWORD(a5),
    COERCE_FLOAT(LODWORD(v8)),
    LODWORD(a7),
    LODWORD(a8));
  if ( *((_BYTE *)this + 28) )
  {
    MatrixStack::push((MatrixStack *)v16);
    v18 = 1061158912;
    v19 = 0.75;
    v20 = 1061158912;
    Matrix::scale(v17, (float *)&v18);
    v18 = 0;
    v20 = 0;
    v19 = a8 * 16.0;
    Matrix::translate(v17, (float *)&v18);
    ModelPart::render((HumanoidModel *)((char *)this + 120), a8);
    MatrixStack::Ref::~Ref((MatrixStack::Ref *)v16);
    MatrixStack::push((MatrixStack *)v16);
    v18 = 1056964608;
    v19 = 0.5;
    v20 = 1056964608;
    Matrix::scale(v17, (float *)&v18);
    v18 = 0;
    v20 = 0;
    v19 = a8 * 24.0;
    Matrix::translate(v17, (float *)&v18);
    ModelPart::render((HumanoidModel *)((char *)this + 376), a8);
    ModelPart::render((HumanoidModel *)((char *)this + 504), a8);
    ModelPart::render((HumanoidModel *)((char *)this + 632), a8);
    ModelPart::render((HumanoidModel *)((char *)this + 760), a8);
    ModelPart::render((HumanoidModel *)((char *)this + 888), a8);
    ModelPart::render((HumanoidModel *)((char *)this + 248), a8);
    MatrixStack::Ref::~Ref((MatrixStack::Ref *)v16);
  }
  else
  {
    ModelPart::render((HumanoidModel *)((char *)this + 120), a8);
    ModelPart::render((HumanoidModel *)((char *)this + 376), a8);
    ModelPart::render((HumanoidModel *)((char *)this + 504), a8);
    ModelPart::render((HumanoidModel *)((char *)this + 632), a8);
    ModelPart::render((HumanoidModel *)((char *)this + 760), a8);
    ModelPart::render((HumanoidModel *)((char *)this + 888), a8);
    ModelPart::render((HumanoidModel *)((char *)this + 248), a8);
  }
  *((_BYTE *)this + 1017) = 0;
  *((_BYTE *)this + 1016) = 0;
  *((_DWORD *)this + 255) = 2139095039;
  *v13 = 2139095039;
}


// ===== _ZN13HumanoidModelC2Effii @ 0x17cfd0 =====
// Alternative name is '_ZN13HumanoidModelC1Effii'
void __fastcall HumanoidModel::HumanoidModel(HumanoidModel *this, float a2, float a3, int a4, int a5)
{
  float v9; // s17

  Model::Model(this);
  *(_DWORD *)this = &off_428EA8;
  ModelPart::ModelPart((HumanoidModel *)((char *)this + 120), 0, 0, a4, a5);
  ModelPart::ModelPart((HumanoidModel *)((char *)this + 248), 32, 0, a4, a5);
  ModelPart::ModelPart((HumanoidModel *)((char *)this + 376), 16, 16, a4, a5);
  ModelPart::ModelPart((HumanoidModel *)((char *)this + 504), 40, 16, a4, a5);
  ModelPart::ModelPart((HumanoidModel *)((char *)this + 632), 40, 16, a4, a5);
  ModelPart::ModelPart((HumanoidModel *)((char *)this + 760), 0, 16, a4, a5);
  ModelPart::ModelPart((HumanoidModel *)((char *)this + 888), 0, 16, a4, a5);
  *((_BYTE *)this + 1016) = 0;
  *((_BYTE *)this + 1017) = 0;
  ModelPart::setModel((HumanoidModel *)((char *)this + 120), this);
  ModelPart::setModel((HumanoidModel *)((char *)this + 376), this);
  ModelPart::setModel((HumanoidModel *)((char *)this + 504), this);
  ModelPart::setModel((HumanoidModel *)((char *)this + 632), this);
  ModelPart::setModel((HumanoidModel *)((char *)this + 760), this);
  ModelPart::setModel((HumanoidModel *)((char *)this + 888), this);
  ModelPart::setModel((HumanoidModel *)((char *)this + 248), this);
  ModelPart::addBox((HumanoidModel *)((char *)this + 120), -4.0, -8.0, -4.0, 8, 8, 8, a2);
  ModelPart::setPos((HumanoidModel *)((char *)this + 120), 0.0, a3, 0.0);
  ModelPart::addBox((HumanoidModel *)((char *)this + 248), -4.0, -8.0, -4.0, 8, 8, 8, a2 + 0.5);
  ModelPart::setPos((HumanoidModel *)((char *)this + 248), 0.0, a3, 0.0);
  ModelPart::setNeverRender((HumanoidModel *)((char *)this + 248), 1);
  ModelPart::addBox((HumanoidModel *)((char *)this + 376), -4.0, 0.0, -2.0, 8, 12, 4, a2);
  ModelPart::setPos((HumanoidModel *)((char *)this + 376), 0.0, a3, 0.0);
  ModelPart::addBox((HumanoidModel *)((char *)this + 504), -3.0, -2.0, -2.0, 4, 12, 4, a2);
  ModelPart::setPos((HumanoidModel *)((char *)this + 504), -5.0, a3 + 2.0, 0.0);
  *((_BYTE *)this + 656) = 1;
  ModelPart::addBox((HumanoidModel *)((char *)this + 632), -1.0, -2.0, -2.0, 4, 12, 4, a2);
  ModelPart::setPos((HumanoidModel *)((char *)this + 632), 5.0, a3 + 2.0, 0.0);
  ModelPart::addBox((HumanoidModel *)((char *)this + 760), -2.0, 0.0, -2.0, 4, 12, 4, a2);
  v9 = a3 + 12.0;
  ModelPart::setPos((HumanoidModel *)((char *)this + 760), -1.9, v9, 0.0);
  *((_BYTE *)this + 912) = 1;
  ModelPart::addBox((HumanoidModel *)((char *)this + 888), -2.0, 0.0, -2.0, 4, 12, 4, a2);
  ModelPart::setPos((HumanoidModel *)((char *)this + 888), 1.9, v9, 0.0);
  *((_DWORD *)this + 256) = 2139095039;
  *((_DWORD *)this + 255) = 2139095039;
}


// ===== DATA _ZN13HumanoidModel17HAT_OVERLAY_SCALEE @ 0x3da7a0 =====
// hex: 0000003f0000803e040800000000000001000000ffffffff0000000000000000
// ===== DATA _ZN13HumanoidModel13OVERLAY_SCALEE @ 0x3da7a4 =====
// hex: 0000803e040800000000000001000000ffffffff0000000000000000ffffffff
// ===== DATA _ZTV13HumanoidModel @ 0x428ea0 =====
// hex: 0000000000000000bdf315003513160089c41500b52325008dc4150091c41500
// ===== DATA _ZTV13HumanoidModel_ptr @ 0x4816a0 =====
// hex: a08e4200fcf8f90078fbf900e40bfa00dc0bfa00d80bfa004cd4f90048a24200
// ===== DATA _ZN13HumanoidModel13OVERLAY_SCALEE_ptr @ 0x483548 =====
// hex: a4a73d006821440080224400180544004c57fa003c57fa006823440088234400
