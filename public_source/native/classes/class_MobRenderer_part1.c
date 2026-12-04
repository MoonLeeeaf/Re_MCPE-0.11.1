// ===== _ZN11MobRenderer13getAttackAnimER3Mobf @ 0x196290 =====
int __fastcall MobRenderer::getAttackAnim(MobRenderer *this, Mob *a2, float a3)
{
  return (*(int (__fastcall **)(Mob *, _DWORD))(*(_DWORD *)a2 + 540))(a2, LODWORD(a3));
}


// ===== _ZN11MobRenderer6getBobER3Mobf @ 0x1962a0 =====
float __fastcall MobRenderer::getBob(MobRenderer *this, Mob *a2, float a3)
{
  return a3 + (float)*((int *)a2 + 53);
}


// ===== _ZN11MobRenderer19additionalRenderingER3Mobf @ 0x1962b8 =====
void __fastcall MobRenderer::additionalRendering(MobRenderer *this, Mob *a2, float a3)
{
  ;
}


// ===== _ZN11MobRenderer12prepareArmorER3Mobif @ 0x1962bc =====
int __fastcall MobRenderer::prepareArmor(MobRenderer *this, Mob *a2, int a3, float a4)
{
  return -1;
}


// ===== _ZN11MobRenderer14getFlipDegreesER3Mob @ 0x1962c4 =====
int __fastcall MobRenderer::getFlipDegrees(MobRenderer *this, Mob *a2)
{
  return 1119092736;
}


// ===== _ZN11MobRenderer5scaleER3MobR6Matrixf @ 0x1962cc =====
void MobRenderer::scale()
{
  ;
}


// ===== _ZN11MobRendererD2Ev @ 0x199f0c =====
// Alternative name is '_ZN11MobRendererD1Ev'
void __fastcall MobRenderer::~MobRenderer(MobRenderer *this)
{
  int v2; // r0

  v2 = *((_DWORD *)this + 18);
  *(_DWORD *)this = &off_42AB18;
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  EntityRenderer::~EntityRenderer(this);
}


// ===== _ZN11MobRendererD0Ev @ 0x199f38 =====
void __fastcall MobRenderer::~MobRenderer(MobRenderer *this)
{
  MobRenderer::~MobRenderer(this);
  operator delete(this);
}


// ===== _ZN11MobRenderer13setupPositionER6EntityRK4Vec3R6Matrix @ 0x19aca0 =====
void __fastcall MobRenderer::setupPosition(int a1, int a2, float *a3, float *a4)
{
  float v4; // s13
  float v5; // s11
  float v6; // s4
  float v7; // s15
  float v8; // s8
  float v9; // s9
  float v10; // s12
  float v11; // s10
  float v12; // s13
  float v13; // s12

  v4 = a3[1];
  v5 = v4 * a4[4];
  v6 = a4[14];
  v7 = a3[2];
  v8 = a4[10];
  v9 = a4[11];
  v10 = v4 * a4[5];
  v11 = (float)(v4 * a4[6]) + (float)(*a3 * a4[2]);
  v12 = (float)((float)(v4 * a4[7]) + (float)(*a3 * a4[3])) + a4[15];
  v13 = (float)((float)(v10 + (float)(*a3 * a4[1])) + a4[13]) + (float)(v7 * a4[9]);
  a4[12] = (float)((float)(v5 + (float)(*a3 * *a4)) + a4[12]) + (float)(v7 * a4[8]);
  a4[13] = v13;
  a4[14] = (float)(v11 + v6) + (float)(v7 * v8);
  a4[15] = v12 + (float)(v7 * v9);
}


// ===== _ZN11MobRenderer14setupRotationsER6EntityffR6Matrixf @ 0x19e144 =====
float __fastcall MobRenderer::setupRotations(int a1, int a2, int a3, float a4, float *a5, float a6)
{
  float v8; // s16
  float result; // r0
  int v10; // r3
  double v11; // d7
  float v12; // s17
  float v13; // r0
  int v14; // [sp+4h] [bp-Ch] BYREF
  float v15; // [sp+8h] [bp-8h]
  float v16; // [sp+Ch] [bp-4h]

  v14 = 0;
  v16 = 0.0;
  v8 = 1.0;
  v15 = 1.0;
  result = Matrix::rotate(a5, 180.0 - a4, (float *)&v14);
  v10 = *(_DWORD *)(a2 + 384);
  if ( v10 > 0 )
  {
    v11 = sqrt((float)((float)((float)((float)v10 + a6) * 0.08) - 0.08));
    v12 = v11;
    v13 = COERCE_FLOAT((*(int (__fastcall **)(int, int))(*(_DWORD *)a1 + 48))(a1, a2));
    v16 = 1.0;
    v14 = 0;
    v15 = 0.0;
    if ( v12 <= 1.0 )
      v8 = v11;
    return Matrix::rotate(a5, v8 * v13, (float *)&v14);
  }
  return result;
}


// ===== _ZN11MobRenderer8setArmorEP5Model @ 0x1a62d4 =====
int __fastcall MobRenderer::setArmor(int this, Model *a2)
{
  *(_DWORD *)(this + 76) = a2;
  return this;
}


// ===== _ZN11MobRenderer8getArmorEv @ 0x1a62d8 =====
int __fastcall MobRenderer::getArmor(MobRenderer *this)
{
  return *((_DWORD *)this + 19);
}


// ===== _ZN11MobRendererC2EP5Modelf @ 0x1a6360 =====
// Alternative name is '_ZN11MobRendererC1EP5Modelf'
void __fastcall MobRenderer::MobRenderer(MobRenderer *this, Model *a2, float a3)
{
  EntityRenderer::EntityRenderer(this, 0);
  *((_DWORD *)this + 18) = a2;
  *((_BYTE *)this + 68) = 0;
  *(_DWORD *)this = &off_42AB18;
  *((_DWORD *)this + 19) = 0;
}


// ===== _ZN11MobRenderer14bindMobTextureER3Mob @ 0x1a646c =====
int __fastcall MobRenderer::bindMobTexture(MobRenderer *this, Mob *a2)
{
  const void **v3; // r1

  v3 = (const void **)(*(int (__fastcall **)(Mob *))(*(_DWORD *)a2 + 428))(a2);
  return EntityRenderer::bindTexture((int)this, v3, 0);
}


// ===== _ZN11MobRenderer6renderER6EntityRK4Vec3ff @ 0x1b261c =====
void __fastcall MobRenderer::render(int *a1, float a2, int a3, int a4, float a5)
{
  int v8; // r7
  int v9; // r0
  int v10; // r10
  char isRiding; // r0
  int v12; // r7
  int (__fastcall *v13)(_DWORD); // r3
  char v14; // r0
  float v15; // s18
  float v16; // s15
  float v17; // r0
  float v18; // s15
  float v19; // s17
  float v20; // s14
  float v21; // s15
  float v22; // s15
  int v23; // lr
  int v24; // r1
  float v25; // r3
  void (__fastcall *v26)(int, _DWORD, int *, float *); // r6
  int v27; // r0
  float v28; // r6
  float *v29; // r1
  float *v30; // r0
  float v31; // s13
  float v32; // s15
  int (__fastcall *v33)(_DWORD); // r3
  float v34; // s14
  float v35; // s15
  int v36; // r3
  int i; // r6
  int v38; // r2
  int v39; // r0
  int v40; // r3
  int v41; // r7
  char v42; // r2
  int v43; // r3
  float v44; // s19
  float v45; // r0
  float v46; // s15
  float v47; // s17
  float v48; // r0
  float v49; // s15
  float v50; // s17
  MatrixStack *v51; // [sp+14h] [bp-14h] BYREF
  float *v52; // [sp+18h] [bp-10h]
  int v53; // [sp+1Ch] [bp-Ch] BYREF
  float v54; // [sp+20h] [bp-8h]
  int v55; // [sp+24h] [bp-4h]

  MatrixStack::push((MatrixStack *)&v51, (int)&MatrixStack::World);
  v8 = a1[18];
  v9 = (*(int (__fastcall **)(int *, float, _DWORD))(*a1 + 40))(a1, COERCE_FLOAT(LODWORD(a2)), LODWORD(a5));
  v10 = a1[18];
  *(_DWORD *)(v8 + 8) = v9;
  isRiding = Entity::isRiding((Entity *)LODWORD(a2));
  v12 = a1[18];
  v13 = *(int (__fastcall **)(_DWORD))(*(_DWORD *)LODWORD(a2) + 544);
  *(_BYTE *)(v10 + 12) = isRiding;
  v14 = v13(LODWORD(a2));
  v15 = *(float *)(LODWORD(a2) + 344);
  v16 = *(float *)(LODWORD(a2) + 340) - v15;
  *(_BYTE *)(v12 + 28) = v14;
  v17 = fmodf(v16, 360.0);
  v18 = v17;
  if ( v17 >= 180.0 )
    v18 = v17 - 360.0;
  v19 = *(float *)(LODWORD(a2) + 352);
  if ( v18 < -180.0 )
    v18 = v18 + 360.0;
  v20 = *(float *)(LODWORD(a2) + 348) - v19;
  *((float *)a1 + 24) = v15 + (float)(v18 * a5);
  v21 = fmodf(v20, 360.0);
  if ( v21 >= 180.0 )
    v21 = v21 - 360.0;
  if ( v21 < -180.0 )
    v21 = v21 + 360.0;
  *((float *)a1 + 23) = v19 + (float)(v21 * a5);
  if ( Entity::isRiding((Entity *)LODWORD(a2)) && Entity::isMob(*(Entity **)(LODWORD(a2) + 252)) )
  {
    v43 = *(_DWORD *)(LODWORD(a2) + 252);
    v44 = *(float *)(v43 + 344);
    v45 = fmodf(*(float *)(v43 + 340) - v44, 360.0);
    v46 = v45;
    if ( v45 >= 180.0 )
      v46 = v45 - 360.0;
    v47 = *((float *)a1 + 23);
    if ( v46 < -180.0 )
      v46 = v46 + 360.0;
    v48 = fmodf((float)(v47 - v44) - (float)(v46 * a5), 360.0);
    v49 = v48;
    if ( v48 >= 180.0 )
      v49 = v48 - 360.0;
    if ( v49 < -180.0 )
      v49 = v49 + 360.0;
    if ( v49 < -85.0 )
      v49 = -85.0;
    if ( v49 > 85.0 )
      v49 = 85.0;
    v50 = v47 - v49;
    if ( (float)(v49 * v49) > 2500.0 )
      v50 = v50 + (float)(v49 * 0.2);
    *((float *)a1 + 24) = v50;
  }
  Entity::getInterpolatedRotation((Entity *)&v53, a2);
  v22 = *(float *)(a3 + 4) - *(float *)(LODWORD(a2) + 168);
  v23 = *(_DWORD *)a3;
  v24 = *(_DWORD *)(a3 + 8);
  v25 = *(float *)a1;
  a1[25] = v53;
  v26 = *(void (__fastcall **)(int, _DWORD, int *, float *))(LODWORD(v25) + 32);
  v53 = v23;
  v55 = v24;
  v54 = v22;
  v26((int)a1, LODWORD(a2), &v53, v52);
  v27 = (*(int (__fastcall **)(int *, float, _DWORD))(*a1 + 44))(a1, COERCE_FLOAT(LODWORD(a2)), LODWORD(a5));
  v28 = *(float *)a1;
  v29 = v52;
  a1[22] = v27;
  (*(void (__fastcall **)(int *, float, int, int, float *, _DWORD))(LODWORD(v28) + 36))(
    a1,
    COERCE_FLOAT(LODWORD(a2)),
    v27,
    a1[24],
    v29,
    LODWORD(a5));
  v30 = v52;
  a1[26] = 1031798784;
  v55 = 1065353216;
  v53 = -1082130432;
  v54 = -1.0;
  Matrix::scale(v30, (float *)&v53);
  (*(void (__fastcall **)(int *, float, float *, _DWORD))(*a1 + 52))(a1, COERCE_FLOAT(LODWORD(a2)), v52, LODWORD(a5));
  v31 = *((float *)a1 + 26);
  v53 = 0;
  v55 = 0;
  v54 = (float)(v31 * -24.0) - 0.0078125;
  Matrix::translate(v52, (float *)&v53);
  v32 = *(float *)(LODWORD(a2) + 412);
  v33 = *(int (__fastcall **)(_DWORD))(*(_DWORD *)LODWORD(a2) + 544);
  v34 = *(float *)(LODWORD(a2) + 408) + (float)(a5 * (float)(v32 - *(float *)(LODWORD(a2) + 408)));
  v35 = (float)((float)(a5 * v32) - v32) + *(float *)(LODWORD(a2) + 416);
  *((float *)a1 + 21) = v34;
  *((float *)a1 + 20) = v35;
  if ( v33(LODWORD(a2)) )
    *((float *)a1 + 20) = *((float *)a1 + 20) * 1.5;
  v36 = *((unsigned __int8 *)a1 + 68);
  if ( *((float *)a1 + 21) > 1.0 )
    *((float *)a1 + 21) = 1.0;
  if ( v36 )
    EntityShaderManager::_setupShaderParameters((EntityShaderManager *)a1, 1.0, (const Color *)&Color::NIL);
  else
    EntityShaderManager::_setupShaderParameters((EntityShaderManager *)a1, (Entity *)LODWORD(a2), a5);
  if ( !(*(int (__fastcall **)(float))(*(_DWORD *)LODWORD(a2) + 128))(COERCE_FLOAT(LODWORD(a2))) )
  {
    (*(void (__fastcall **)(int *, float))(*a1 + 60))(a1, COERCE_FLOAT(LODWORD(a2)));
    (*(void (__fastcall **)(int, float, int, int, _DWORD))(*(_DWORD *)a1[18] + 48))(
      a1[18],
      COERCE_FLOAT(LODWORD(a2)),
      a1[20],
      a1[21],
      LODWORD(a5));
    (*(void (__fastcall **)(int, float, int, int, int, _DWORD, int, int))(*(_DWORD *)a1[18] + 40))(
      a1[18],
      COERCE_FLOAT(LODWORD(a2)),
      a1[20],
      a1[21],
      a1[22],
      *((float *)a1 + 23) - *((float *)a1 + 24),
      a1[25],
      a1[26]);
  }
  for ( i = 0; i != 4; ++i )
  {
    v38 = i;
    if ( (*(int (__fastcall **)(int *, float, int, _DWORD))(*a1 + 28))(a1, COERCE_FLOAT(LODWORD(a2)), v38, LODWORD(a5)) >= 0 )
    {
      v39 = a1[19];
      if ( v39 )
      {
        v40 = a1[18];
        v41 = *(_DWORD *)(v40 + 8);
        v42 = *(_BYTE *)(v40 + 12);
        LOBYTE(v40) = *(_BYTE *)(v40 + 28);
        *(_DWORD *)(v39 + 8) = v41;
        *(_BYTE *)(v39 + 12) = v42;
        *(_BYTE *)(v39 + 28) = v40;
      }
      (*(void (__fastcall **)(int, float, int, int, _DWORD))(*(_DWORD *)v39 + 48))(
        v39,
        COERCE_FLOAT(LODWORD(a2)),
        a1[20],
        a1[21],
        LODWORD(a5));
      (*(void (__fastcall **)(int, float, int, int, int, _DWORD, int, int))(*(_DWORD *)a1[19] + 40))(
        a1[19],
        COERCE_FLOAT(LODWORD(a2)),
        a1[20],
        a1[21],
        a1[22],
        *((float *)a1 + 23) - *((float *)a1 + 24),
        a1[25],
        a1[26]);
    }
  }
  (*(void (__fastcall **)(int *, float, _DWORD))(*a1 + 56))(a1, COERCE_FLOAT(LODWORD(a2)), LODWORD(a5));
  MatrixStack::Ref::~Ref(&v51);
}


// ===== DATA _ZTV11MobRenderer @ 0x42ab10 =====
// hex: 00000000000000000d9f1900399f190095042c001d261b00f5651a00512c1b00
// ===== DATA _ZTV11MobRenderer_ptr @ 0x481ccc =====
// hex: 10ab420058b8420058ab420068a44200b8b1420020a54200ac1ffa00acbcf500
