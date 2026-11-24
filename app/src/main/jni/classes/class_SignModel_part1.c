// ===== _ZN9SignModel6renderEv @ 0x253204 =====
int __fastcall SignModel::render(SignModel *this)
{
  ModelPart::render((SignModel *)((char *)this + 120), 0.060606);
  return ModelPart::render((SignModel *)((char *)this + 248), 0.0625);
}


// ===== _ZN9SignModelD2Ev @ 0x253800 =====
// Alternative name is '_ZN9SignModelD1Ev'
void __fastcall SignModel::~SignModel(SignModel *this)
{
  *(_DWORD *)this = &off_437940;
  ModelPart::~ModelPart((SignModel *)((char *)this + 248));
  ModelPart::~ModelPart((SignModel *)((char *)this + 120));
  Model::~Model(this);
}


// ===== _ZN9SignModelD0Ev @ 0x255de0 =====
void __fastcall SignModel::~SignModel(SignModel *this)
{
  *(_DWORD *)this = &off_437940;
  ModelPart::~ModelPart((SignModel *)((char *)this + 248));
  ModelPart::~ModelPart((SignModel *)((char *)this + 120));
  Model::~Model(this);
  operator delete(this);
}


// ===== _ZN9SignModelC2Ev @ 0x26aa70 =====
// Alternative name is '_ZN9SignModelC1Ev'
void __fastcall SignModel::SignModel(SignModel *this)
{
  Model::Model(this);
  *(_DWORD *)this = &off_437940;
  ModelPart::ModelPart((SignModel *)((char *)this + 120), 0, 0, 64, 32);
  ModelPart::ModelPart((SignModel *)((char *)this + 248), 0, 14, 64, 32);
  *((_DWORD *)this + 8) = (char *)this + 72;
  ModelPart::addBox((SignModel *)((char *)this + 120), -12.0, -14.0, -1.0, 24, 12, 2, 0.0);
  ModelPart::addBox((SignModel *)((char *)this + 248), -1.0, -2.0, -1.0, 2, 14, 2, 0.0);
  ModelPart::setModel((SignModel *)((char *)this + 120), this);
  ModelPart::setModel((SignModel *)((char *)this + 248), this);
}


// ===== DATA _ZTV9SignModel @ 0x437938 =====
// hex: 000000000000000001382500e15d250089c41500b52325008dc4150091c41500
// ===== DATA _ZTV9SignModel_ptr @ 0x482eb4 =====
// hex: 38794300889843004011440060814300c8784300580cfa0070904300cc1ffa00
