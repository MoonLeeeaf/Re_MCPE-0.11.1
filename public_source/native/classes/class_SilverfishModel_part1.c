// ===== _ZN15SilverfishModel9setupAnimEffffff @ 0x1c2320 =====
_DWORD *__fastcall SilverfishModel::setupAnim(
        SilverfishModel *this,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  float *v7; // r7
  int v8; // r4
  float *v9; // r2
  float *v10; // r1
  float *v11; // r6
  float *v12; // r5
  float v13; // s3
  float v14; // s7
  float v15; // s2
  float v16; // s6
  float v17; // s4
  float v18; // s6
  float v19; // s14
  float *v20; // r6
  int v21; // r7
  _DWORD *v22; // r5
  _DWORD *result; // r0
  int v24; // r8
  int v25; // r3
  int v26; // r3

  v7 = (float *)*((_DWORD *)this + 30);
  v8 = *((_DWORD *)this + 32);
  v9 = (float *)*((_DWORD *)this + 34);
  v10 = (float *)*((_DWORD *)this + 31);
  v11 = (float *)*((_DWORD *)this + 33);
  v12 = (float *)*((_DWORD *)this + 35);
  v13 = (float)(3.1416 * 0.05) * 3.0;
  v14 = (float)((float)(a4 * 0.9) + (float)(3.1416 * 0.15)) * 10430.0;
  v7[4] = v13 * Mth::_sin[(unsigned __int16)(int)(float)((float)((float)(a4 * 0.9) * 10430.0) + 16384.0)];
  *v7 = (float)((float)(3.1416 * 0.2) + (float)(3.1416 * 0.2))
      * Mth::_sin[(unsigned __int16)(int)(float)((float)(a4 * 0.9) * 10430.0)];
  v15 = (float)((float)(a4 * 0.9) + (float)((float)(3.1416 * 0.15) * 3.0)) * 10430.0;
  v10[4] = (float)((float)(3.1416 * 0.05) + (float)(3.1416 * 0.05))
         * Mth::_sin[(unsigned __int16)(int)(float)(v14 + 16384.0)];
  *v10 = (float)(3.1416 * 0.2) * Mth::_sin[(unsigned __int16)(int)v14];
  v16 = Mth::_sin[(unsigned __int16)(int)(float)((float)((float)((float)((float)(3.1416 * 0.15) + (float)(3.1416 * 0.15))
                                                               + (float)(a4 * 0.9))
                                                       * 10430.0)
                                               + 16384.0)];
  *(_DWORD *)v8 = 0;
  v17 = (float)((float)(a4 * 0.9) + (float)((float)(3.1416 * 0.15) * 4.0)) * 10430.0;
  *(float *)(v8 + 16) = (float)(3.1416 * 0.05) * v16;
  v11[4] = (float)((float)(3.1416 * 0.05) + (float)(3.1416 * 0.05))
         * Mth::_sin[(unsigned __int16)(int)(float)(v15 + 16384.0)];
  v18 = (float)((float)(a4 * 0.9) + (float)((float)(3.1416 * 0.15) * 5.0)) * 10430.0;
  *v11 = (float)(3.1416 * 0.2) * Mth::_sin[(unsigned __int16)(int)v15];
  v9[4] = v13 * Mth::_sin[(unsigned __int16)(int)(float)(v17 + 16384.0)];
  v19 = (float)((float)(a4 * 0.9) + (float)((float)(3.1416 * 0.15) * 6.0)) * 10430.0;
  *v9 = (float)((float)(3.1416 * 0.2) + (float)(3.1416 * 0.2)) * Mth::_sin[(unsigned __int16)(int)v17];
  v12[4] = (float)((float)(3.1416 * 0.05) * 4.0) * Mth::_sin[(unsigned __int16)(int)(float)(v18 + 16384.0)];
  *v12 = (float)((float)(3.1416 * 0.2) * 3.0) * Mth::_sin[(unsigned __int16)(int)v18];
  v20 = (float *)*((_DWORD *)this + 36);
  v21 = *((_DWORD *)this + 37);
  v22 = (_DWORD *)*((_DWORD *)this + 38);
  result = (_DWORD *)*((_DWORD *)this + 39);
  v20[4] = (float)((float)(3.1416 * 0.05) * 5.0) * Mth::_sin[(unsigned __int16)(int)(float)(v19 + 16384.0)];
  v24 = *(_DWORD *)(v8 + 16);
  *v20 = (float)((float)(3.1416 * 0.2) * 4.0) * Mth::_sin[(unsigned __int16)(int)v19];
  *(_DWORD *)(v21 + 16) = v24;
  v25 = *((_DWORD *)v9 + 4);
  *v22 = *(_DWORD *)v9;
  v22[4] = v25;
  v26 = *((_DWORD *)v10 + 4);
  *result = *(_DWORD *)v10;
  result[4] = v26;
  return result;
}


// ===== _ZN15SilverfishModelD2Ev @ 0x1c5334 =====
// Alternative name is '_ZN15SilverfishModelD1Ev'
void __fastcall SilverfishModel::~SilverfishModel(SilverfishModel *this)
{
  *(_DWORD *)this = &off_42FE40;
  ModelPart::~ModelPart((SilverfishModel *)((char *)this + 1312));
  ModelPart::~ModelPart((SilverfishModel *)((char *)this + 1184));
  ModelPart::~ModelPart((SilverfishModel *)((char *)this + 1056));
  ModelPart::~ModelPart((SilverfishModel *)((char *)this + 928));
  ModelPart::~ModelPart((SilverfishModel *)((char *)this + 800));
  ModelPart::~ModelPart((SilverfishModel *)((char *)this + 672));
  ModelPart::~ModelPart((SilverfishModel *)((char *)this + 544));
  ModelPart::~ModelPart((SilverfishModel *)((char *)this + 416));
  ModelPart::~ModelPart((SilverfishModel *)((char *)this + 288));
  ModelPart::~ModelPart((SilverfishModel *)((char *)this + 160));
  Model::~Model(this);
}


// ===== _ZN15SilverfishModel6renderER6Entityffffff @ 0x1c5628 =====
int __fastcall SilverfishModel::render(
        SilverfishModel *this,
        Entity *a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  int v9; // r4
  ModelPart **v10; // r3
  int i; // r4
  ModelPart **v12; // r3
  int result; // r0

  v9 = 0;
  (*(void (__fastcall **)(SilverfishModel *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 44))(
    this,
    LODWORD(a3),
    LODWORD(a4),
    LODWORD(a5),
    LODWORD(a6),
    LODWORD(a7),
    LODWORD(a8));
  do
  {
    v10 = (ModelPart **)((char *)this + v9);
    v9 += 4;
    ModelPart::render(v10[30], a8);
  }
  while ( v9 != 28 );
  for ( i = 0; i != 12; i += 4 )
  {
    v12 = (ModelPart **)((char *)this + i);
    result = ModelPart::render(v12[37], a8);
  }
  return result;
}


// ===== _ZN15SilverfishModelD0Ev @ 0x1c89cc =====
void __fastcall SilverfishModel::~SilverfishModel(SilverfishModel *this)
{
  *(_DWORD *)this = &off_42FE40;
  ModelPart::~ModelPart((SilverfishModel *)((char *)this + 1312));
  ModelPart::~ModelPart((SilverfishModel *)((char *)this + 1184));
  ModelPart::~ModelPart((SilverfishModel *)((char *)this + 1056));
  ModelPart::~ModelPart((SilverfishModel *)((char *)this + 928));
  ModelPart::~ModelPart((SilverfishModel *)((char *)this + 800));
  ModelPart::~ModelPart((SilverfishModel *)((char *)this + 672));
  ModelPart::~ModelPart((SilverfishModel *)((char *)this + 544));
  ModelPart::~ModelPart((SilverfishModel *)((char *)this + 416));
  ModelPart::~ModelPart((SilverfishModel *)((char *)this + 288));
  ModelPart::~ModelPart((SilverfishModel *)((char *)this + 160));
  Model::~Model(this);
  operator delete(this);
}


// ===== _ZN15SilverfishModelC2Ev @ 0x1e0690 =====
// Alternative name is '_ZN15SilverfishModelC1Ev'
void __fastcall SilverfishModel::SilverfishModel(SilverfishModel *this)
{
  float v2; // s16
  SilverfishModel *v3; // r5
  int *v4; // r6
  SilverfishModel *v5; // r9
  int v6; // r8
  int v7; // r3
  int v8; // r7
  float v9; // r4
  bool v10; // zf

  Model::Model(this);
  *(_DWORD *)this = &off_42FE40;
  ModelPart::ModelPart((SilverfishModel *)((char *)this + 160), 0, 0, 64, 32);
  ModelPart::ModelPart((SilverfishModel *)((char *)this + 288), 0, 4, 64, 32);
  ModelPart::ModelPart((SilverfishModel *)((char *)this + 416), 0, 9, 64, 32);
  ModelPart::ModelPart((SilverfishModel *)((char *)this + 544), 0, 16, 64, 32);
  ModelPart::ModelPart((SilverfishModel *)((char *)this + 672), 0, 22, 64, 32);
  ModelPart::ModelPart((SilverfishModel *)((char *)this + 800), 11, 0, 64, 32);
  ModelPart::ModelPart((SilverfishModel *)((char *)this + 928), 13, 4, 64, 32);
  ModelPart::ModelPart((SilverfishModel *)((char *)this + 1056), 20, 0, 64, 32);
  ModelPart::ModelPart((SilverfishModel *)((char *)this + 1184), 20, 11, 64, 32);
  ModelPart::ModelPart((SilverfishModel *)((char *)this + 1312), 20, 18, 64, 32);
  v2 = -3.5;
  *((_DWORD *)this + 32) = (char *)this + 416;
  v3 = this;
  v4 = (int *)&unk_3EF718;
  *((_DWORD *)this + 38) = (char *)this + 1184;
  v5 = this;
  *((_DWORD *)this + 39) = (char *)this + 1312;
  v6 = 7;
  *((_DWORD *)this + 33) = (char *)this + 544;
  *((_DWORD *)this + 30) = (char *)this + 160;
  *((_DWORD *)this + 31) = (char *)this + 288;
  *((_DWORD *)this + 34) = (char *)this + 672;
  *((_DWORD *)this + 37) = (char *)this + 1056;
  *((_DWORD *)this + 35) = (char *)this + 800;
  *((_DWORD *)this + 36) = (char *)this + 928;
  while ( 1 )
  {
    ModelPart::setModel(*((ModelPart **)v3 + 30), v5);
    v8 = v4[2];
    v9 = *((float *)v4 + 1);
    ModelPart::addBox(*((ModelPart **)v3 + 30), (float)*v4 * -0.5, 0.0, (float)v8 * -0.5, *v4, v9, v8);
    ModelPart::setPos(*((ModelPart **)v3 + 30), 0.0, (float)(24 - LODWORD(v9)), v2);
    v10 = v6-- == 1;
    *((float *)v3 + 360) = v2;
    v3 = (SilverfishModel *)((char *)v3 + 4);
    if ( v10 )
      break;
    v7 = v4[5];
    v4 += 3;
    v2 = v2 + (float)((float)(v8 + v7) * 0.5);
  }
  ModelPart::setModel(*((ModelPart **)v5 + 37), v5);
  ModelPart::addBox(*((ModelPart **)v5 + 37), -5.0, 0.0, -1.5, 10, COERCE_FLOAT(8), 3);
  ModelPart::setPos(*((ModelPart **)v5 + 37), 0.0, 16.0, *((float *)v5 + 362));
  ModelPart::setModel(*((ModelPart **)v5 + 38), v5);
  ModelPart::addBox(*((ModelPart **)v5 + 38), -3.0, 0.0, -1.5, 6, COERCE_FLOAT(4), 3);
  ModelPart::setPos(*((ModelPart **)v5 + 38), 0.0, 20.0, *((float *)v5 + 364));
  ModelPart::setModel(*((ModelPart **)v5 + 39), v5);
  ModelPart::addBox(*((ModelPart **)v5 + 39), -3.0, 0.0, -1.5, 6, COERCE_FLOAT(5), 2);
  ModelPart::setPos(*((ModelPart **)v5 + 39), 0.0, 19.0, *((float *)v5 + 361));
  *(_DWORD *)(*((_DWORD *)v5 + 37) + 64) = (char *)v5 + 48;
  *(_DWORD *)(*((_DWORD *)v5 + 38) + 64) = (char *)v5 + 48;
  *(_DWORD *)(*((_DWORD *)v5 + 39) + 64) = (char *)v5 + 48;
}


// ===== DATA _ZTV15SilverfishModel @ 0x42fe38 =====
// hex: 000000000000000035531c00cd891c0089c41500b52325008dc4150091c41500
// ===== DATA _ZTV15SilverfishModel_ptr @ 0x4820e0 =====
// hex: 38fe420020fd420098fc420050fc4200f0fd420060354300d8fc420060fd4200
