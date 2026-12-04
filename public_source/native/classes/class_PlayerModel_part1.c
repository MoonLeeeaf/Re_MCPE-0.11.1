// ===== _ZN11PlayerModel9setupAnimEffffff @ 0x2ddd80 =====
int *__fastcall PlayerModel::setupAnim(PlayerModel *this, float a2, float a3, float a4, float a5, float a6, float a7)
{
  HumanoidModel::setupAnim(this, a2, a3, a4, a5, a6, a7);
  Model::copyModelPart((int *)this + 222, (_DWORD *)this + 321);
  Model::copyModelPart((int *)this + 190, (_DWORD *)this + 353);
  Model::copyModelPart((int *)this + 158, (_DWORD *)this + 289);
  Model::copyModelPart((int *)this + 126, (_DWORD *)this + 257);
  return Model::copyModelPart((int *)this + 94, (_DWORD *)this + 385);
}


// ===== _ZN11PlayerModel6renderER6Entityffffff @ 0x2dddd8 =====
void __fastcall PlayerModel::render(
        PlayerModel *this,
        Entity *a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  ModelPart *v8; // r10
  ModelPart *v9; // r9
  ModelPart *v11; // r8
  ModelPart *v12; // r7
  ModelPart *v13; // r6

  v8 = (PlayerModel *)((char *)this + 1284);
  v9 = (PlayerModel *)((char *)this + 1412);
  v11 = (PlayerModel *)((char *)this + 1156);
  v12 = (PlayerModel *)((char *)this + 1028);
  v13 = (PlayerModel *)((char *)this + 1540);
  HumanoidModel::render(this, a2, a3, a4, a5, a6, a7, a8);
  Model::copyModelPart((int *)this + 222, v8);
  Model::copyModelPart((int *)this + 190, v9);
  Model::copyModelPart((int *)this + 158, v11);
  Model::copyModelPart((int *)this + 126, v12);
  Model::copyModelPart((int *)this + 94, v13);
  ModelPart::render(v8, a8);
  ModelPart::render(v9, a8);
  ModelPart::render(v11, a8);
  ModelPart::render(v12, a8);
  ModelPart::render(v13, a8);
}


// ===== _ZN11PlayerModelD2Ev @ 0x2e07ac =====
// Alternative name is '_ZN11PlayerModelD1Ev'
void __fastcall PlayerModel::~PlayerModel(PlayerModel *this)
{
  *(_DWORD *)this = &off_4420C8;
  ModelPart::~ModelPart((PlayerModel *)((char *)this + 1668));
  ModelPart::~ModelPart((PlayerModel *)((char *)this + 1540));
  ModelPart::~ModelPart((PlayerModel *)((char *)this + 1412));
  ModelPart::~ModelPart((PlayerModel *)((char *)this + 1284));
  ModelPart::~ModelPart((PlayerModel *)((char *)this + 1156));
  ModelPart::~ModelPart((PlayerModel *)((char *)this + 1028));
  *(_DWORD *)this = &off_428EA8;
  ModelPart::~ModelPart((PlayerModel *)((char *)this + 888));
  ModelPart::~ModelPart((PlayerModel *)((char *)this + 760));
  ModelPart::~ModelPart((PlayerModel *)((char *)this + 632));
  ModelPart::~ModelPart((PlayerModel *)((char *)this + 504));
  ModelPart::~ModelPart((PlayerModel *)((char *)this + 376));
  ModelPart::~ModelPart((PlayerModel *)((char *)this + 248));
  ModelPart::~ModelPart((PlayerModel *)((char *)this + 120));
  Model::~Model(this);
}


// ===== _ZN11PlayerModelD0Ev @ 0x2e0844 =====
void __fastcall PlayerModel::~PlayerModel(PlayerModel *this)
{
  *(_DWORD *)this = &off_4420C8;
  ModelPart::~ModelPart((PlayerModel *)((char *)this + 1668));
  ModelPart::~ModelPart((PlayerModel *)((char *)this + 1540));
  ModelPart::~ModelPart((PlayerModel *)((char *)this + 1412));
  ModelPart::~ModelPart((PlayerModel *)((char *)this + 1284));
  ModelPart::~ModelPart((PlayerModel *)((char *)this + 1156));
  ModelPart::~ModelPart((PlayerModel *)((char *)this + 1028));
  *(_DWORD *)this = &off_428EA8;
  ModelPart::~ModelPart((PlayerModel *)((char *)this + 888));
  ModelPart::~ModelPart((PlayerModel *)((char *)this + 760));
  ModelPart::~ModelPart((PlayerModel *)((char *)this + 632));
  ModelPart::~ModelPart((PlayerModel *)((char *)this + 504));
  ModelPart::~ModelPart((PlayerModel *)((char *)this + 376));
  ModelPart::~ModelPart((PlayerModel *)((char *)this + 248));
  ModelPart::~ModelPart((PlayerModel *)((char *)this + 120));
  Model::~Model(this);
  operator delete(this);
}


// ===== _ZN11PlayerModel9renderGuiEfb @ 0x2e6448 =====
void __fastcall PlayerModel::renderGui(PlayerModel *this, float a2, bool a3)
{
  ShaderUniform *v4; // r0
  char *v5; // r0
  ShaderUniform *v6; // r0
  char *v7; // r0
  ShaderUniform *v8; // r0
  char *v9; // r0
  ShaderUniform *v10; // r0
  char *v11; // r0
  ShaderUniform *v12; // r0
  char *v13; // r0
  int *v14; // r7
  int *v15; // r8
  int *v16; // r9
  ModelPart *v17; // r6
  ModelPart *v18; // r5
  ModelPart *v19; // r11
  ModelPart *v20; // r4
  unsigned int *v21; // r3
  int v22; // r2
  unsigned int *v23; // r3
  int v24; // r2
  unsigned int *v25; // r3
  int v26; // r2
  unsigned int *v27; // r3
  int v28; // r2
  unsigned int *v29; // r3
  int v30; // r2
  ModelPart *v31; // [sp+14h] [bp-18h]
  _BYTE v32[4]; // [sp+18h] [bp-14h] BYREF
  char *v33; // [sp+1Ch] [bp-10h] BYREF
  const void *v34[3]; // [sp+20h] [bp-Ch] BYREF

  (*(void (__fastcall **)(PlayerModel *, _DWORD, int, _DWORD, _DWORD, _DWORD, int))(*(_DWORD *)this + 44))(
    this,
    LODWORD(a2),
    1008981770,
    0,
    0,
    0,
    1065353216);
  sub_3AC20C(v34, "TILE_LIGHT_COLOR", v32);
  v4 = ShaderUniform::get(v34);
  ShaderUniform::operator<<(v4, (int *)&Color::WHITE);
  v5 = (char *)v34[0] - 12;
  if ( (char *)v34[0] - 12 != (char *)&dword_FAFC38 )
  {
    v21 = (unsigned int *)((char *)v34[0] - 4);
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 <= 0 )
      operator delete(v5);
  }
  sub_3AC20C(v34, "OVERLAY_COLOR", v32);
  v6 = ShaderUniform::get(v34);
  ShaderUniform::operator<<(v6, &Color::NIL);
  v7 = (char *)v34[0] - 12;
  if ( (char *)v34[0] - 12 != (char *)&dword_FAFC38 )
  {
    v29 = (unsigned int *)((char *)v34[0] - 4);
    __dmb(0xFu);
    do
      v30 = __ldrex(v29);
    while ( __strex(v30 - 1, v29) );
    __dmb(0xFu);
    if ( v30 <= 0 )
      operator delete(v7);
  }
  sub_3AC20C(v34, "FOG_COLOR", v32);
  v8 = ShaderUniform::get(v34);
  ShaderUniform::operator<<(v8, &Color::NIL);
  v9 = (char *)v34[0] - 12;
  if ( (char *)v34[0] - 12 != (char *)&dword_FAFC38 )
  {
    v27 = (unsigned int *)((char *)v34[0] - 4);
    __dmb(0xFu);
    do
      v28 = __ldrex(v27);
    while ( __strex(v28 - 1, v27) );
    __dmb(0xFu);
    if ( v28 <= 0 )
      operator delete(v9);
  }
  sub_3AC20C(&v33, "FOG_CONTROL", v32);
  v10 = ShaderUniform::get((const void **)&v33);
  v34[0] = 0;
  v34[1] = (const void *)1148829696;
  ShaderUniform::operator<<(v10, (int *)v34);
  v11 = v33 - 12;
  if ( v33 - 12 != (char *)&dword_FAFC38 )
  {
    v25 = (unsigned int *)(v33 - 4);
    __dmb(0xFu);
    do
      v26 = __ldrex(v25);
    while ( __strex(v26 - 1, v25) );
    __dmb(0xFu);
    if ( v26 <= 0 )
      operator delete(v11);
  }
  sub_3AC20C(v34, "RENDER_DISTANCE", v32);
  v12 = ShaderUniform::get(v34);
  ShaderUniform::operator<<((int)v12, 1120403456);
  v13 = (char *)v34[0] - 12;
  if ( (char *)v34[0] - 12 != (char *)&dword_FAFC38 )
  {
    v23 = (unsigned int *)((char *)v34[0] - 4);
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 - 1, v23) );
    __dmb(0xFu);
    if ( v24 <= 0 )
      operator delete(v13);
  }
  v14 = (int *)((char *)this + 376);
  v15 = (int *)((char *)this + 504);
  ModelPart::render((PlayerModel *)((char *)this + 120), 1.0);
  v16 = (int *)((char *)this + 632);
  ModelPart::render((PlayerModel *)((char *)this + 376), 1.0);
  ModelPart::render((PlayerModel *)((char *)this + 504), 1.0);
  ModelPart::render((PlayerModel *)((char *)this + 632), 1.0);
  v17 = (PlayerModel *)((char *)this + 1284);
  ModelPart::render((PlayerModel *)((char *)this + 760), 1.0);
  v18 = (PlayerModel *)((char *)this + 1412);
  ModelPart::render((PlayerModel *)((char *)this + 888), 1.0);
  v31 = (PlayerModel *)((char *)this + 1156);
  ModelPart::render((PlayerModel *)((char *)this + 248), 1.0);
  v19 = (PlayerModel *)((char *)this + 1028);
  Model::copyModelPart((int *)this + 222, (_DWORD *)this + 321);
  Model::copyModelPart((int *)this + 190, (_DWORD *)this + 353);
  v20 = (PlayerModel *)((char *)this + 1540);
  Model::copyModelPart(v16, v31);
  Model::copyModelPart(v15, v19);
  Model::copyModelPart(v14, v20);
  ModelPart::render(v17, 1.0);
  ModelPart::render(v18, 1.0);
  ModelPart::render(v31, 1.0);
  ModelPart::render(v19, 1.0);
  ModelPart::render(v20, 1.0);
}


// ===== _ZN11PlayerModel19_resetLeftPlaterArmEf @ 0x2fe7a8 =====
float *__fastcall PlayerModel::_resetLeftPlaterArm(PlayerModel *this, float a2)
{
  ModelPart *v2; // r4
  int v5; // r1
  float v6; // r2

  v2 = (PlayerModel *)((char *)this + 632);
  *((_BYTE *)this + 656) = 0;
  ModelPart::reset((PlayerModel *)((char *)this + 632));
  ModelPart::setModel(v2, this);
  ModelPart::texOffs((int)v2, 32, 48);
  if ( *((_BYTE *)this + 1796) )
    v5 = 3;
  else
    v5 = 4;
  ModelPart::addBox(v2, -1.0, -2.0, -2.0, v5, 12, 4, a2);
  if ( *((_BYTE *)this + 1796) )
    v6 = 2.5;
  else
    v6 = 2.0;
  return ModelPart::setPos((float *)v2, 5.0, v6, 0.0);
}


// ===== _ZN11PlayerModel24_resetSlimRightPlayerArmEf @ 0x2fe82c =====
float *__fastcall PlayerModel::_resetSlimRightPlayerArm(PlayerModel *this, float a2)
{
  ModelPart *v2; // r4

  v2 = (PlayerModel *)((char *)this + 504);
  ModelPart::reset((PlayerModel *)((char *)this + 504));
  ModelPart::setModel(v2, this);
  ModelPart::texOffs((int)v2, 40, 16);
  ModelPart::addBox(v2, -2.0, -2.0, -2.0, 3, 12, 4, a2);
  return ModelPart::setPos((float *)v2, -5.0, 2.5, 0.0);
}


// ===== _ZN11PlayerModel12_initSleevesEf @ 0x2fe888 =====
float *__fastcall PlayerModel::_initSleeves(PlayerModel *this, float a2)
{
  ModelPart *v3; // r8
  int v4; // r3
  float v5; // s18
  float v6; // r2
  float v7; // r1
  int v8; // r3
  float v9; // r2

  v3 = (PlayerModel *)((char *)this + 1156);
  if ( *((_BYTE *)this + 1796) )
    v4 = 3;
  else
    v4 = 4;
  v5 = a2 + 0.25;
  ModelPart::addBox(v3, -1.0, -2.0, -2.0, v4, 12, 4, a2 + 0.25);
  if ( *((_BYTE *)this + 1796) )
    v6 = 2.5;
  else
    v6 = 2.0;
  ModelPart::setPos((float *)v3, 5.0, v6, 0.0);
  v7 = -2.0;
  if ( *((_BYTE *)this + 1796) )
    v8 = 3;
  else
    v8 = 4;
  if ( !*((_BYTE *)this + 1796) )
    v7 = -3.0;
  ModelPart::addBox((PlayerModel *)((char *)this + 1028), v7, -2.0, -2.0, v8, 12, 4, v5);
  if ( *((_BYTE *)this + 1796) )
    v9 = 2.5;
  else
    v9 = 2.0;
  return ModelPart::setPos((float *)this + 257, -5.0, v9, 10.0);
}


// ===== _ZN11PlayerModel19_resetLeftPlayerLegEf @ 0x2fe968 =====
float *__fastcall PlayerModel::_resetLeftPlayerLeg(PlayerModel *this, float a2)
{
  ModelPart *v2; // r4

  v2 = (PlayerModel *)((char *)this + 888);
  ModelPart::reset((PlayerModel *)((char *)this + 888));
  ModelPart::setTexSize((int)v2, 64, 64);
  ModelPart::setModel(v2, this);
  ModelPart::texOffs((int)v2, 16, 48);
  ModelPart::addBox(v2, -2.0, 0.0, -2.0, 4, 12, 4, a2);
  return ModelPart::setPos((float *)v2, 1.9, 12.0, 0.0);
}


// ===== _ZN11PlayerModel10_initPantsEf @ 0x2fe9d0 =====
float *__fastcall PlayerModel::_initPants(PlayerModel *this, float a2)
{
  float *v3; // r8
  ModelPart *v4; // r6

  v3 = (float *)((char *)this + 1284);
  v4 = (PlayerModel *)((char *)this + 1412);
  ModelPart::addBox((PlayerModel *)((char *)this + 1284), -2.0, 0.0, -2.0, 4, 12, 4, a2 + 0.25);
  ModelPart::setPos(v3, 1.9, 12.0, 0.0);
  ModelPart::addBox(v4, -2.0, 0.0, -2.0, 4, 12, 4, a2 + 0.25);
  return ModelPart::setPos((float *)v4, -1.9, 12.0, 0.0);
}


// ===== _ZN11PlayerModelC1Efbb @ 0x2fea70 =====
// Alternative name is '_ZN11PlayerModelC2Efbb'
void __fastcall PlayerModel::PlayerModel(PlayerModel *this, float a2, bool a3, bool a4)
{
  HumanoidModel::HumanoidModel(this, a2, 0.0, 64, 64);
  *(_DWORD *)this = &off_4420C8;
  ModelPart::ModelPart((PlayerModel *)((char *)this + 1028), this, 40, 32, 64, 64);
  ModelPart::ModelPart((PlayerModel *)((char *)this + 1156), this, 48, 48, 64, 64);
  ModelPart::ModelPart((PlayerModel *)((char *)this + 1284), this, 0, 48, 64, 64);
  ModelPart::ModelPart((PlayerModel *)((char *)this + 1412), this, 0, 32, 64, 64);
  ModelPart::ModelPart((PlayerModel *)((char *)this + 1540), this, 16, 32, 64, 64);
  ModelPart::ModelPart((PlayerModel *)((char *)this + 1668), this, 0, 0, 64, 64);
  *((_BYTE *)this + 1796) = a3;
  ModelPart::addBox((PlayerModel *)((char *)this + 1668), -1.0, -2.0, -2.0, 3, 12, 4, a2);
  ModelPart::setPos((float *)this + 417, 5.0, 2.5, 0.0);
  PlayerModel::_resetLeftPlaterArm(this, a2);
  if ( *((_BYTE *)this + 1796) )
    PlayerModel::_resetSlimRightPlayerArm(this, a2);
  PlayerModel::_initSleeves(this, a2);
  PlayerModel::_resetLeftPlayerLeg(this, a2);
  PlayerModel::_initPants(this, a2);
  ModelPart::addBox((PlayerModel *)((char *)this + 1540), -4.0, 0.0, -2.0, 8, 12, 4, a2 + 0.25);
  ModelPart::setPos((float *)this + 385, 0.0, 0.0, 0.0);
  ModelPart::setNeverRender((int)this + 248, 0);
  *((_DWORD *)this + 78) = (char *)this + 48;
  *((_DWORD *)this + 433) = (char *)this + 48;
  *((_DWORD *)this + 305) = (char *)this + 48;
  *((_DWORD *)this + 273) = (char *)this + 48;
  *((_DWORD *)this + 337) = (char *)this + 48;
  *((_DWORD *)this + 369) = (char *)this + 48;
  *((_DWORD *)this + 401) = (char *)this + 48;
}


// ===== _ZN11PlayerModel14getRightSleeveEv @ 0x2fec00 =====
char *__fastcall PlayerModel::getRightSleeve(PlayerModel *this)
{
  return (char *)this + 1028;
}


// ===== DATA _ZTV11PlayerModel @ 0x4420c0 =====
// hex: 0000000000000000ad072e0045082e0089c41500b52325008dc4150091c41500
// ===== DATA _ZTV11PlayerModel_ptr @ 0x4834d4 =====
// hex: c0204400002144006018440030174400a01f4400e005440010064400d8094400
