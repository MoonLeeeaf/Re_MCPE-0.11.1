// ===== _ZN8PigModelD2Ev @ 0x2b29a8 =====
// Alternative name is '_ZN8PigModelD1Ev'
void __fastcall PigModel::~PigModel(PigModel *this)
{
  *(_DWORD *)this = &off_43D600;
  QuadrupedModel::~QuadrupedModel(this);
}


// ===== _ZN8PigModelD0Ev @ 0x2b29c8 =====
void __fastcall PigModel::~PigModel(PigModel *this)
{
  *(_DWORD *)this = &off_43D600;
  QuadrupedModel::~QuadrupedModel(this);
  operator delete(this);
}


// ===== _ZN8PigModelC1Ef @ 0x2d4480 =====
// Alternative name is '_ZN8PigModelC2Ef'
void __fastcall PigModel::PigModel(PigModel *this, float a2)
{
  ModelPart *v4; // r0

  QuadrupedModel::QuadrupedModel(this, 6, a2, 64, 32);
  *(_DWORD *)this = &off_43D600;
  v4 = (ModelPart *)ModelPart::texOffs((int)this + 120, 16, 16);
  ModelPart::addBox(v4, -2.0, 0.0, -9.0, 4, 3, 1, a2);
  *((_DWORD *)this + 254) = 1082130432;
}


// ===== DATA _ZTV8PigModel @ 0x43d5f8 =====
// hex: 0000000000000000a9292b00c9292b0089c41500b52325008dc4150091c41500
// ===== DATA _ZTV8PigModel_ptr @ 0x48333c =====
// hex: f8d5430018ef430038d6430098fd430080e24300b0e443001001440058d94300
