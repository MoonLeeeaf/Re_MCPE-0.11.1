// ===== _ZN10ChestModel6renderEv @ 0x210274 =====
int __fastcall ChestModel::render(ChestModel *this)
{
  *((_DWORD *)this + 97) = *((_DWORD *)this + 33);
  ModelPart::render((ChestModel *)((char *)this + 120), 0.0625);
  ModelPart::render((ChestModel *)((char *)this + 376), 0.0625);
  return ModelPart::render((ChestModel *)((char *)this + 248), 0.0625);
}


// ===== _ZN10ChestModelD2Ev @ 0x2104bc =====
// Alternative name is '_ZN10ChestModelD1Ev'
void __fastcall ChestModel::~ChestModel(ChestModel *this)
{
  *(_DWORD *)this = &off_4348B8;
  ModelPart::~ModelPart((ChestModel *)((char *)this + 376));
  ModelPart::~ModelPart((ChestModel *)((char *)this + 248));
  ModelPart::~ModelPart((ChestModel *)((char *)this + 120));
  Model::~Model(this);
}


// ===== _ZN10ChestModelD0Ev @ 0x211098 =====
void __fastcall ChestModel::~ChestModel(ChestModel *this)
{
  *(_DWORD *)this = &off_4348B8;
  ModelPart::~ModelPart((ChestModel *)((char *)this + 376));
  ModelPart::~ModelPart((ChestModel *)((char *)this + 248));
  ModelPart::~ModelPart((ChestModel *)((char *)this + 120));
  Model::~Model(this);
  operator delete(this);
}


// ===== _ZN10ChestModelC2Eb @ 0x294414 =====
// Alternative name is '_ZN10ChestModelC1Eb'
void __fastcall ChestModel::ChestModel(ChestModel *this, int a2)
{
  float v4; // s17
  bool v5; // zf
  int v6; // r10
  int v7; // r6
  _BYTE v8[132]; // [sp+18h] [bp-84h] BYREF

  Model::Model(this);
  *(_DWORD *)this = &off_4348B8;
  ModelPart::ModelPart((ChestModel *)((char *)this + 120), 0, 0, 64, 32);
  v4 = -7.0;
  ModelPart::ModelPart((ChestModel *)((char *)this + 248), 0, 0, 64, 32);
  ModelPart::ModelPart((ChestModel *)((char *)this + 376), 0, 0, 64, 32);
  v5 = a2 == 0;
  if ( a2 )
    v6 = 128;
  else
    v6 = 64;
  *((_BYTE *)this + 504) = a2;
  *((_DWORD *)this + 8) = (char *)this + 72;
  if ( a2 )
    v7 = 30;
  else
    v7 = 14;
  if ( v5 )
    v4 = 1.0;
  ModelPart::ModelPart((ModelPart *)v8, this, 0, 0, v6, 64);
  ModelPart::operator=((char *)this + 120, v8);
  ModelPart::~ModelPart((ModelPart *)v8);
  ModelPart::addBox((ChestModel *)((char *)this + 120), 0.0, -5.0, -14.0, v7, 5, 14, 0.0);
  *((float *)this + 30) = v4;
  *((float *)this + 31) = 7.0;
  *((float *)this + 32) = 15.0;
  ModelPart::ModelPart((ModelPart *)v8, this, 0, 0, v6, 64);
  ModelPart::operator=((char *)this + 376, v8);
  ModelPart::~ModelPart((ModelPart *)v8);
  ModelPart::addBox((ChestModel *)((char *)this + 376), -1.0, -2.0, -15.0, 2, 4, 1, 0.0);
  *((float *)this + 95) = 7.0;
  *((float *)this + 96) = 15.0;
  *((_DWORD *)this + 94) = 1090519040;
  ModelPart::ModelPart((ModelPart *)v8, this, 0, 19, v6, 64);
  ModelPart::operator=((char *)this + 248, v8);
  ModelPart::~ModelPart((ModelPart *)v8);
  ModelPart::addBox((ChestModel *)((char *)this + 248), 0.0, 0.0, 0.0, v7, 10, 14, 0.0);
  *((float *)this + 62) = v4;
  *((float *)this + 64) = 1.0;
  *((_DWORD *)this + 63) = 1086324736;
}


// ===== DATA _ZTV10ChestModel @ 0x4348b0 =====
// hex: 0000000000000000bd0421009910210089c41500b52325008dc4150091c41500
// ===== DATA _ZTV10ChestModel_ptr @ 0x48260c =====
// hex: b0484300f0f8f900b84a430048634300d85c4300704a4300105f430008c44300
