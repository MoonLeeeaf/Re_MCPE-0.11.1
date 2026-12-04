// ===== _ZN10SlimeModelD2Ev @ 0x15f340 =====
// Alternative name is '_ZN10SlimeModelD1Ev'
void __fastcall SlimeModel::~SlimeModel(SlimeModel *this)
{
  *(_DWORD *)this = &off_427B40;
  ModelPart::~ModelPart((SlimeModel *)((char *)this + 508));
  ModelPart::~ModelPart((SlimeModel *)((char *)this + 380));
  ModelPart::~ModelPart((SlimeModel *)((char *)this + 252));
  ModelPart::~ModelPart((SlimeModel *)((char *)this + 120));
  Model::~Model(this);
}


// ===== _ZN10SlimeModel6renderER6Entityffffff @ 0x160108 =====
int __fastcall SlimeModel::render(
        SlimeModel *this,
        Entity *a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  ModelPart *v8; // r6
  int result; // r0

  v8 = (SlimeModel *)((char *)this + 120);
  (*(void (__fastcall **)(SlimeModel *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 44))(
    this,
    LODWORD(a3),
    LODWORD(a4),
    LODWORD(a5),
    LODWORD(a6),
    LODWORD(a7),
    LODWORD(a8));
  result = ModelPart::render(v8, a8);
  if ( *((_BYTE *)this + 248) )
  {
    ModelPart::render((SlimeModel *)((char *)this + 252), a8);
    ModelPart::render((SlimeModel *)((char *)this + 380), a8);
    return ModelPart::render((SlimeModel *)((char *)this + 508), a8);
  }
  return result;
}


// ===== _ZN10SlimeModelD0Ev @ 0x161038 =====
void __fastcall SlimeModel::~SlimeModel(SlimeModel *this)
{
  *(_DWORD *)this = &off_427B40;
  ModelPart::~ModelPart((SlimeModel *)((char *)this + 508));
  ModelPart::~ModelPart((SlimeModel *)((char *)this + 380));
  ModelPart::~ModelPart((SlimeModel *)((char *)this + 252));
  ModelPart::~ModelPart((SlimeModel *)((char *)this + 120));
  Model::~Model(this);
  operator delete(this);
}


// ===== _ZN10SlimeModelC2Ei @ 0x16eb58 =====
// Alternative name is '_ZN10SlimeModelC1Ei'
void __fastcall SlimeModel::SlimeModel(SlimeModel *this, int a2)
{
  float v4; // r1
  ModelPart *v5; // r0
  int v6; // r5
  float v7; // r2

  Model::Model(this);
  *(_DWORD *)this = &off_427B40;
  ModelPart::ModelPart((SlimeModel *)((char *)this + 120), 0, a2, 64, 32);
  ModelPart::ModelPart((SlimeModel *)((char *)this + 252), 32, 0, 64, 32);
  ModelPart::ModelPart((SlimeModel *)((char *)this + 380), 32, 4, 64, 32);
  ModelPart::ModelPart((SlimeModel *)((char *)this + 508), 32, 8, 64, 32);
  *((_BYTE *)this + 248) = a2 > 0;
  ModelPart::setModel((SlimeModel *)((char *)this + 120), this);
  ModelPart::setModel((SlimeModel *)((char *)this + 252), this);
  ModelPart::setModel((SlimeModel *)((char *)this + 380), this);
  ModelPart::setModel((SlimeModel *)((char *)this + 508), this);
  LOWORD(v4) = 0;
  if ( *((_BYTE *)this + 248) )
  {
    v7 = 17.0;
    HIWORD(v4) = -16320;
    v5 = (SlimeModel *)((char *)this + 120);
    v6 = 6;
  }
  else
  {
    HIWORD(v4) = -16256;
    v5 = (SlimeModel *)((char *)this + 120);
    v6 = 8;
    v7 = 16.0;
  }
  ModelPart::addBox(v5, v4, v7, v4, v6, *(float *)&v6, v6);
  ModelPart::addBox((SlimeModel *)((char *)this + 252), -3.25, 18.0, -3.5, 2, COERCE_FLOAT(2), 2);
  ModelPart::addBox((SlimeModel *)((char *)this + 380), 1.25, 18.0, -3.5, 2, COERCE_FLOAT(2), 2);
  ModelPart::addBox((SlimeModel *)((char *)this + 508), 0.0, 21.0, -3.5, 1, COERCE_FLOAT(1), 1);
}


// ===== DATA _ZTV10SlimeModel @ 0x427b38 =====
// hex: 000000000000000041f315003910160089c41500b52325008dc4150091c41500
// ===== DATA _ZTV10SlimeModel_ptr @ 0x481698 =====
// hex: 387b420090954200a08e4200fcf8f90078fbf900e40bfa00dc0bfa00d80bfa00
