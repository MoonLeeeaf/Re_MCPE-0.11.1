// ===== _ZN10SquidModel9setupAnimEffffff @ 0x251c98 =====
float *__fastcall SquidModel::setupAnim(SquidModel *this, float a2, float a3, float a4, float a5, float a6, float a7)
{
  float *v7; // r2
  float *result; // r0

  v7 = (float *)((char *)this + 1028);
  *((float *)this + 65) = a4;
  *((float *)this + 97) = a4;
  *((float *)this + 129) = a4;
  *((float *)this + 161) = a4;
  *((float *)this + 193) = a4;
  *((float *)this + 225) = a4;
  result = (float *)((char *)this + 1156);
  *v7 = a4;
  *result = a4;
  return result;
}


// ===== _ZN10SquidModelD2Ev @ 0x2537c0 =====
// Alternative name is '_ZN10SquidModelD1Ev'
void __fastcall SquidModel::~SquidModel(SquidModel *this)
{
  ModelPart *v1; // r4
  ModelPart *v3; // r5

  v1 = (SquidModel *)((char *)this + 1272);
  *(_DWORD *)this = &off_439850;
  v3 = (SquidModel *)((char *)this + 248);
  do
  {
    v1 = (ModelPart *)((char *)v1 - 128);
    ModelPart::~ModelPart(v1);
  }
  while ( v3 != v1 );
  ModelPart::~ModelPart((SquidModel *)((char *)this + 120));
  Model::~Model(this);
}


// ===== _ZN10SquidModelD0Ev @ 0x256144 =====
void __fastcall SquidModel::~SquidModel(SquidModel *this)
{
  ModelPart *v1; // r4
  ModelPart *v3; // r5

  v1 = (SquidModel *)((char *)this + 1272);
  *(_DWORD *)this = &off_439850;
  v3 = (SquidModel *)((char *)this + 248);
  do
  {
    v1 = (ModelPart *)((char *)v1 - 128);
    ModelPart::~ModelPart(v1);
  }
  while ( v3 != v1 );
  ModelPart::~ModelPart((SquidModel *)((char *)this + 120));
  Model::~Model(this);
  operator delete(this);
}


// ===== _ZN10SquidModel6renderER6Entityffffff @ 0x25da24 =====
void __fastcall SquidModel::render(
        SquidModel *this,
        Entity *a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  char *v10; // r6
  int i; // r4
  ModelPart *v12; // r0
  int v13; // r2
  int (__fastcall *v14)(Entity *); // r2
  int v15; // r0
  int v16; // s15
  float v17; // s29
  float v18; // s31
  float v19; // s8
  float v20; // s14
  float v21; // s23
  float v22; // s28
  float v23; // s25
  float v24; // s22
  float v25; // s21
  float v26; // s20
  float v27; // s19
  float v28; // s18
  float v29; // s17
  float v30; // s16
  float v31; // s0
  float v32; // s2
  float v33; // s3
  float v34; // s4
  MatrixStack *v35; // [sp+10h] [bp+0h] BYREF
  float *v36; // [sp+14h] [bp+4h]
  float v37; // [sp+18h] [bp+8h] BYREF
  float v38; // [sp+1Ch] [bp+Ch]
  float v39; // [sp+20h] [bp+10h]
  float v40; // [sp+24h] [bp+14h]
  float v41; // [sp+28h] [bp+18h]
  float v42; // [sp+2Ch] [bp+1Ch]
  float v43; // [sp+30h] [bp+20h]
  float v44; // [sp+34h] [bp+24h]
  float v45; // [sp+38h] [bp+28h]
  float v46; // [sp+3Ch] [bp+2Ch]
  float v47; // [sp+40h] [bp+30h]
  float v48; // [sp+44h] [bp+34h]
  float v49; // [sp+48h] [bp+38h]
  float v50; // [sp+4Ch] [bp+3Ch]
  float v51; // [sp+50h] [bp+40h]
  float v52; // [sp+54h] [bp+44h]
  float v53[16]; // [sp+58h] [bp+48h] BYREF
  float v54; // [sp+98h] [bp+88h] BYREF
  float v55; // [sp+9Ch] [bp+8Ch]
  float v56; // [sp+A0h] [bp+90h]
  float v57; // [sp+A4h] [bp+94h]
  float v58; // [sp+A8h] [bp+98h]
  float v59; // [sp+ACh] [bp+9Ch]
  float v60; // [sp+B0h] [bp+A0h]
  float v61; // [sp+B4h] [bp+A4h]
  float v62; // [sp+B8h] [bp+A8h]
  float v63; // [sp+BCh] [bp+ACh]
  float v64; // [sp+C0h] [bp+B0h]
  float v65; // [sp+C4h] [bp+B4h]
  float v66; // [sp+C8h] [bp+B8h]
  float v67; // [sp+CCh] [bp+BCh]
  float v68; // [sp+D0h] [bp+C0h]
  float v69; // [sp+D4h] [bp+C4h]

  ((void (__fastcall *)(SquidModel *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))LODWORD(v46))(
    this,
    LODWORD(a3),
    LODWORD(a4),
    LODWORD(a5),
    LODWORD(a6),
    LODWORD(a7),
    LODWORD(a8));
  MatrixStack::push((MatrixStack *)&v35, (int)&MatrixStack::World);
  if ( (*(int (__fastcall **)(Entity *))(*(_DWORD *)a2 + 544))(a2) )
  {
    v54 = 0.0;
    v56 = 0.0;
    v55 = 0.75;
    Matrix::translate(v36, &v54);
    v54 = 0.5;
    v55 = 0.5;
    v56 = 0.5;
    Matrix::scale(v36, &v54);
  }
  if ( !(*(int (__fastcall **)(Entity *))(*(_DWORD *)a2 + 140))(a2) )
  {
    v13 = *(_DWORD *)a2;
    v37 = 1.0;
    v42 = 1.0;
    v47 = 1.0;
    v52 = 1.0;
    v14 = *(int (__fastcall **)(Entity *))(v13 + 544);
    v38 = 0.0;
    v39 = 0.0;
    v40 = 0.0;
    v41 = 0.0;
    v43 = 0.0;
    v44 = 0.0;
    v45 = 0.0;
    v46 = 0.0;
    v48 = 0.0;
    v49 = 0.0;
    v50 = 0.0;
    v51 = 0.0;
    v15 = v14(a2);
    v54 = 0.0;
    v56 = 0.0;
    v16 = 1053609165;
    if ( v15 )
      v16 = 1045220557;
    v55 = *(float *)&v16;
    Matrix::translate(&v37, &v54);
    v17 = v36[1];
    v18 = v36[12];
    v19 = v36[4];
    v20 = v36[8];
    v21 = v36[13];
    v22 = v36[5];
    v23 = v36[9];
    v24 = v36[2];
    v25 = v36[6];
    v26 = v36[10];
    v27 = v36[14];
    v28 = v36[3];
    v29 = v36[7];
    v30 = v36[11];
    v31 = v36[15];
    v32 = (float)(*v36 * v38) + (float)(v17 * v42);
    v33 = (float)(*v36 * v39) + (float)(v17 * v43);
    v34 = (float)(*v36 * v40) + (float)(v17 * v44);
    v54 = (float)((float)((float)(*v36 * v37) + (float)(v17 * v41)) + (float)(v24 * v45)) + (float)(v28 * v49);
    v53[0] = v54;
    v55 = (float)(v32 + (float)(v24 * v46)) + (float)(v28 * v50);
    v53[1] = v55;
    v56 = (float)(v33 + (float)(v24 * v47)) + (float)(v28 * v51);
    v53[2] = v56;
    v57 = (float)(v34 + (float)(v24 * v48)) + (float)(v28 * v52);
    v53[3] = v57;
    v58 = (float)((float)((float)(v19 * v37) + (float)(v22 * v41)) + (float)(v25 * v45)) + (float)(v29 * v49);
    v53[4] = v58;
    v59 = (float)((float)((float)(v19 * v38) + (float)(v22 * v42)) + (float)(v25 * v46)) + (float)(v29 * v50);
    v53[5] = v59;
    v60 = (float)((float)((float)(v19 * v39) + (float)(v22 * v43)) + (float)(v25 * v47)) + (float)(v29 * v51);
    v53[6] = v60;
    v61 = (float)((float)((float)(v19 * v40) + (float)(v22 * v44)) + (float)(v25 * v48)) + (float)(v29 * v52);
    v53[7] = v61;
    v62 = (float)((float)((float)(v20 * v37) + (float)(v23 * v41)) + (float)(v26 * v45)) + (float)(v30 * v49);
    v53[8] = v62;
    v66 = (float)((float)((float)(v18 * v37) + (float)(v21 * v41)) + (float)(v27 * v45)) + (float)(v31 * v49);
    v53[12] = v66;
    v63 = (float)((float)((float)(v20 * v38) + (float)(v23 * v42)) + (float)(v26 * v46)) + (float)(v30 * v50);
    v53[9] = v63;
    v67 = (float)((float)((float)(v18 * v38) + (float)(v21 * v42)) + (float)(v27 * v46)) + (float)(v31 * v50);
    v53[13] = v67;
    v64 = (float)((float)((float)(v20 * v39) + (float)(v23 * v43)) + (float)(v26 * v47)) + (float)(v30 * v51);
    v53[10] = v64;
    v65 = (float)((float)((float)(v20 * v40) + (float)(v23 * v44)) + (float)(v26 * v48)) + (float)(v30 * v52);
    v53[11] = v65;
    v68 = (float)((float)((float)(v18 * v39) + (float)(v21 * v43)) + (float)(v27 * v47)) + (float)(v31 * v51);
    v53[14] = v68;
    v69 = (float)((float)((float)(v18 * v40) + (float)(v21 * v44)) + (float)(v27 * v48)) + (float)(v31 * v52);
    v53[15] = v69;
    MatrixStack::Ref::operator=((int)&v35, v53);
  }
  ModelPart::render((SquidModel *)((char *)this + 120), a8);
  v10 = (char *)this + 248;
  for ( i = 0; i != 1024; i += 128 )
  {
    v12 = (ModelPart *)&v10[i];
    ModelPart::render(v12, a8);
  }
  MatrixStack::Ref::~Ref(&v35);
}


// ===== _ZN10SquidModelC1Ev @ 0x26abb0 =====
// Alternative name is '_ZN10SquidModelC2Ev'
void __fastcall SquidModel::SquidModel(SquidModel *this)
{
  SquidModel *v2; // r4
  ModelPart *v3; // r0
  float *v4; // r4
  int v5; // r5
  double v6; // d8
  float v7; // s20
  double v8; // d9
  float i; // s23
  float v10; // s18
  float v11; // s16
  _BYTE v12[128]; // [sp+10h] [bp-80h] BYREF

  Model::Model(this);
  *(_DWORD *)this = &off_439850;
  v2 = (SquidModel *)((char *)this + 248);
  ModelPart::ModelPart((SquidModel *)((char *)this + 120), 0, 0, 64, 32);
  do
  {
    v3 = v2;
    v2 = (SquidModel *)((char *)v2 + 128);
    ModelPart::ModelPart(v3, 0, 0, 64, 32);
  }
  while ( v2 != (SquidModel *)((char *)this + 1272) );
  ModelPart::ModelPart((ModelPart *)v12, this, 0, 0, 64, 32);
  ModelPart::operator=((char *)this + 120, v12);
  ModelPart::~ModelPart((ModelPart *)v12);
  ModelPart::addBox((SquidModel *)((char *)this + 120), -6.0, -8.0, -6.0, 12, COERCE_FLOAT(16), 12);
  v4 = (float *)((char *)this + 264);
  v5 = 0;
  v6 = 0.0;
  v7 = 0.0;
  *((float *)this + 31) = *((float *)this + 31) + 24.0;
  v8 = 1.0;
  for ( i = 3.1416 * 0.25; ; v6 = sin((float)(i * (float)v5)) )
  {
    ModelPart::ModelPart((ModelPart *)v12, this, 48, 0, 64, 32);
    ++v5;
    ModelPart::operator=(v4 - 4, v12);
    ModelPart::~ModelPart((ModelPart *)v12);
    v11 = v6;
    ModelPart::addBox((ModelPart *)(v4 - 4), -1.0, 0.0, -1.0, 2, COERCE_FLOAT(18), 2);
    *(v4 - 3) = 31.0;
    v10 = v8;
    *(v4 - 4) = v10 * 5.0;
    *(v4 - 2) = v11 * 5.0;
    *v4 = (float)(3.1416 * 0.5) + (float)((float)(3.1416 * -0.25) * v7);
    v4 += 32;
    if ( v5 == 8 )
      break;
    v7 = (float)v5;
    v8 = cos((float)(i * (float)v5));
  }
}


// ===== DATA _ZTV10SquidModel @ 0x439848 =====
// hex: 0000000000000000c13725004561250089c41500b52325008dc4150091c41500
// ===== DATA _ZTV10SquidModel_ptr @ 0x482eb0 =====
// hex: 4898430038794300889843004011440060814300c8784300580cfa0070904300
