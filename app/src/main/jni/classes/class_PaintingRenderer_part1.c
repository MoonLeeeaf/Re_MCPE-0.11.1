// ===== _ZN16PaintingRendererD0Ev @ 0x2560d0 =====
void __fastcall PaintingRenderer::~PaintingRenderer(PaintingRenderer *this)
{
  _DWORD *v2; // r4
  _DWORD *v3; // r5
  void *v4; // r0

  v2 = (_DWORD *)*((_DWORD *)this + 21);
  *(_DWORD *)this = &off_43A4A8;
  *((_DWORD *)this + 17) = &off_43A4D0;
  if ( v2 )
  {
    while ( 1 )
    {
      v3 = (_DWORD *)*v2;
      Mesh::~Mesh((Mesh *)(v2 + 2));
      operator delete(v2);
      if ( !v3 )
        break;
      v2 = v3;
    }
  }
  memset(*((void **)this + 19), 0, 4 * *((_DWORD *)this + 20));
  v4 = (void *)*((_DWORD *)this + 19);
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 21) = 0;
  operator delete(v4);
  AppPlatformListener::~AppPlatformListener((PaintingRenderer *)((char *)this + 68));
  EntityRenderer::~EntityRenderer(this);
  operator delete(this);
}


// ===== _ZN16PaintingRenderer14onAppSuspendedEv @ 0x2564f4 =====
void *__fastcall PaintingRenderer::onAppSuspended(PaintingRenderer *this)
{
  _DWORD *v2; // r4
  _DWORD *v3; // r5
  void *result; // r0

  v2 = (_DWORD *)*((_DWORD *)this + 21);
  if ( v2 )
  {
    while ( 1 )
    {
      v3 = (_DWORD *)*v2;
      Mesh::~Mesh((Mesh *)(v2 + 2));
      operator delete(v2);
      if ( !v3 )
        break;
      v2 = v3;
    }
  }
  result = memset(*((void **)this + 19), 0, 4 * *((_DWORD *)this + 20));
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 21) = 0;
  return result;
}


// ===== _ZN16PaintingRendererD2Ev @ 0x256534 =====
// Alternative name is '_ZN16PaintingRendererD1Ev'
void __fastcall PaintingRenderer::~PaintingRenderer(PaintingRenderer *this)
{
  _DWORD *v2; // r4
  _DWORD *v3; // r5
  void *v4; // r0

  v2 = (_DWORD *)*((_DWORD *)this + 21);
  *(_DWORD *)this = &off_43A4A8;
  *((_DWORD *)this + 17) = &off_43A4D0;
  if ( v2 )
  {
    while ( 1 )
    {
      v3 = (_DWORD *)*v2;
      Mesh::~Mesh((Mesh *)(v2 + 2));
      operator delete(v2);
      if ( !v3 )
        break;
      v2 = v3;
    }
  }
  memset(*((void **)this + 19), 0, 4 * *((_DWORD *)this + 20));
  v4 = (void *)*((_DWORD *)this + 19);
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 21) = 0;
  operator delete(v4);
  AppPlatformListener::~AppPlatformListener((PaintingRenderer *)((char *)this + 68));
  EntityRenderer::~EntityRenderer(this);
}


// ===== _ZN16PaintingRenderer14_buildPaintingEiiii @ 0x26afb8 =====
PaintingRenderer *__fastcall PaintingRenderer::_buildPainting(
        PaintingRenderer *this,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6)
{
  float v8; // s26
  float v9; // s25
  int v10; // r3
  int v11; // r5
  int v12; // r2
  int v13; // r3
  int v14; // r10
  int v15; // r3
  int v16; // r8
  int v17; // r11
  float v18; // r7
  float v19; // r6
  float v20; // s23
  float v21; // s24
  int v22; // s13
  int v23; // s18
  int v24; // s19
  float v25; // s18
  float v26; // s19
  int v28; // [sp+Ch] [bp-38h]
  int v29; // [sp+30h] [bp-14h]
  int v30; // [sp+34h] [bp-10h]
  int v31; // [sp+38h] [bp-Ch]

  v8 = (float)-a3 * 0.5;
  v9 = (float)-a4 * 0.5;
  Tessellator::begin((Tessellator *)Tessellator::instance, 0);
  v10 = (a3 + 15) & (a3 >> 31);
  if ( a3 >= 0 )
    v10 = a3;
  v31 = v10 >> 4;
  if ( v10 >> 4 > 0 )
  {
    v11 = a5 + a3;
    v12 = (a4 + 15) & (a4 >> 31);
    if ( a4 >= 0 )
      v12 = a4;
    v13 = 0;
    v14 = v12 >> 4;
    v28 = a4 + a6;
    do
    {
      v15 = v13 + 1;
      if ( v14 <= 0 )
        v11 -= 16;
      v29 = v15;
      if ( v14 > 0 )
      {
        v30 = v11 - 16;
        v16 = 0;
        v17 = 0;
        v18 = (float)(16 * v15 - 16) + v8;
        v19 = (float)(16 * v15) + v8;
        v20 = (float)v11 * 0.0039062;
        v21 = (float)(v11 - 16) * 0.0039062;
        do
        {
          ++v17;
          v22 = v16;
          v23 = v28 - v16;
          v24 = v28 - 16 - v16;
          v16 += 16;
          Tessellator::normal(Tessellator::instance, &Vec3::NEG_UNIT_Z);
          v25 = (float)v23 * 0.0039062;
          v26 = (float)v24 * 0.0039062;
          Tessellator::vertexUV((Tessellator *)Tessellator::instance, v19, (float)v22 + v9, -0.5, v21, v25);
          Tessellator::vertexUV((Tessellator *)Tessellator::instance, v18, (float)v22 + v9, -0.5, v20, v25);
          Tessellator::vertexUV((Tessellator *)Tessellator::instance, v18, v9 + (float)(16 * v17), -0.5, v20, v26);
          Tessellator::vertexUV((Tessellator *)Tessellator::instance, v19, v9 + (float)(16 * v17), -0.5, v21, v26);
          Tessellator::normal(Tessellator::instance, &Vec3::UNIT_Z);
          Tessellator::vertexUV((Tessellator *)Tessellator::instance, v19, v9 + (float)(16 * v17), 0.5, 0.75, 0.0);
          Tessellator::vertexUV((Tessellator *)Tessellator::instance, v18, v9 + (float)(16 * v17), 0.5, 0.8125, 0.0);
          Tessellator::vertexUV((Tessellator *)Tessellator::instance, v18, (float)v22 + v9, 0.5, 0.8125, 0.0625);
          Tessellator::vertexUV((Tessellator *)Tessellator::instance, v19, (float)v22 + v9, 0.5, 0.75, 0.0625);
          Tessellator::normal(Tessellator::instance, &Vec3::UNIT_Y);
          Tessellator::vertexUV(
            (Tessellator *)Tessellator::instance,
            v19,
            v9 + (float)(16 * v17),
            -0.5,
            0.75,
            0.0019531);
          Tessellator::vertexUV(
            (Tessellator *)Tessellator::instance,
            v18,
            v9 + (float)(16 * v17),
            -0.5,
            0.8125,
            0.0019531);
          Tessellator::vertexUV(
            (Tessellator *)Tessellator::instance,
            v18,
            v9 + (float)(16 * v17),
            0.5,
            0.8125,
            0.0019531);
          Tessellator::vertexUV((Tessellator *)Tessellator::instance, v19, v9 + (float)(16 * v17), 0.5, 0.75, 0.0019531);
          Tessellator::normal(Tessellator::instance, &Vec3::NEG_UNIT_Y);
          Tessellator::vertexUV((Tessellator *)Tessellator::instance, v19, (float)v22 + v9, 0.5, 0.75, 0.0019531);
          Tessellator::vertexUV((Tessellator *)Tessellator::instance, v18, (float)v22 + v9, 0.5, 0.8125, 0.0019531);
          Tessellator::vertexUV((Tessellator *)Tessellator::instance, v18, (float)v22 + v9, -0.5, 0.8125, 0.0019531);
          Tessellator::vertexUV((Tessellator *)Tessellator::instance, v19, (float)v22 + v9, -0.5, 0.75, 0.0019531);
          Tessellator::normal(Tessellator::instance, &Vec3::UNIT_X);
          Tessellator::vertexUV((Tessellator *)Tessellator::instance, v19, v9 + (float)(16 * v17), 0.5, 0.75195, 0.0);
          Tessellator::vertexUV((Tessellator *)Tessellator::instance, v19, (float)v22 + v9, 0.5, 0.75195, 0.0625);
          Tessellator::vertexUV((Tessellator *)Tessellator::instance, v19, (float)v22 + v9, -0.5, 0.75195, 0.0625);
          Tessellator::vertexUV((Tessellator *)Tessellator::instance, v19, v9 + (float)(16 * v17), -0.5, 0.75195, 0.0);
          Tessellator::normal(Tessellator::instance, &Vec3::NEG_UNIT_X);
          Tessellator::vertexUV((Tessellator *)Tessellator::instance, v18, v9 + (float)(16 * v17), -0.5, 0.75195, 0.0);
          Tessellator::vertexUV((Tessellator *)Tessellator::instance, v18, (float)v22 + v9, -0.5, 0.75195, 0.0625);
          Tessellator::vertexUV((Tessellator *)Tessellator::instance, v18, (float)v22 + v9, 0.5, 0.75195, 0.0625);
          Tessellator::vertexUV((Tessellator *)Tessellator::instance, v18, v9 + (float)(16 * v17), 0.5, 0.75195, 0.0);
        }
        while ( v17 != v14 );
      }
      else
      {
        v30 = v11;
      }
      v13 = v29;
      v11 = v30;
    }
    while ( v31 > v29 );
  }
  Tessellator::end(this, Tessellator::instance, 0);
  return this;
}


// ===== _ZN16PaintingRenderer8_getMeshEPK6Motive @ 0x27d00c =====
Mesh *__fastcall PaintingRenderer::_getMesh(PaintingRenderer *this, unsigned int a2)
{
  unsigned int v3; // r7
  unsigned int v5; // r1
  int v6; // r3
  int v7; // r8
  _DWORD *v8; // r9
  unsigned int v9; // r11
  _DWORD *v10; // r4
  unsigned int v11; // r5
  _DWORD *v12; // r0
  _DWORD *v13; // r4
  Mesh *v14; // r9
  Mesh *v15; // r4
  _BYTE v17[44]; // [sp+8h] [bp-2Ch] BYREF

  v3 = *((_DWORD *)this + 20);
  v5 = a2 % v3;
  v6 = *(_DWORD *)(*((_DWORD *)this + 19) + 4 * v5);
  v7 = v5;
  if ( v6 )
  {
    v8 = *(_DWORD **)v6;
    v9 = *(_DWORD *)(*(_DWORD *)v6 + 4);
    v10 = *(_DWORD **)v6;
    v11 = v9;
    do
    {
      if ( a2 == v11 )
        return (Mesh *)(v10 + 2);
      v10 = (_DWORD *)*v10;
      if ( !v10 )
        break;
      v11 = v10[1];
    }
    while ( v5 == v11 % v3 );
    while ( a2 != v9 )
    {
      v8 = (_DWORD *)*v8;
      if ( v8 )
      {
        v9 = v8[1];
        if ( v5 == v9 % v3 )
          continue;
      }
      goto LABEL_9;
    }
    v14 = (Mesh *)(v8 + 2);
  }
  else
  {
LABEL_9:
    v12 = (_DWORD *)operator new(0x30u);
    v13 = v12;
    if ( v12 )
    {
      *v12 = 0;
      v12[1] = a2;
      Mesh::Mesh((Mesh *)(v12 + 2));
    }
    v14 = (Mesh *)(std::_Hashtable<Motive const*,std::pair<Motive const* const,Mesh>,std::allocator<std::pair<Motive const* const,Mesh>>,std::__detail::_Select1st,std::equal_to<Motive const*>,std::hash<Motive const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>::_M_insert_unique_node(
                     (int)this + 76,
                     v7,
                     a2,
                     v13)
                 + 2);
  }
  PaintingRenderer::_buildPainting(
    (PaintingRenderer *)v17,
    (int)this,
    *(_DWORD *)(a2 + 4),
    *(_DWORD *)(a2 + 8),
    *(_DWORD *)(a2 + 12),
    *(_DWORD *)(a2 + 16));
  v15 = Mesh::operator=(v14, (Mesh *)v17);
  Mesh::~Mesh((Mesh *)v17);
  return v15;
}


// ===== _ZN16PaintingRenderer6renderER6EntityRK4Vec3ff @ 0x27d0d0 =====
void __fastcall PaintingRenderer::render(int a1, unsigned int *a2, float *a3, float a4, float a5)
{
  float v8; // s17
  Mesh *Mesh; // r10
  float v10; // r0
  float *v11; // r4
  float v12; // s16
  float v13; // r0
  float v14; // s9
  float v15; // s8
  float v16; // s7
  float v17; // s10
  float v18; // s3
  float v19; // s4
  float v20; // s5
  float v21; // s6
  int v22; // r1
  int v23; // r5
  int v24; // r3
  float v25; // s13
  float v26; // s4
  float v27; // s11
  float v28; // s3
  float v29; // s14
  float v30; // s5
  float v31; // s6
  int v32; // r5
  int v33; // r3
  int v34; // r3
  int v35; // r5
  int v36; // r3
  int v37; // r3
  float v38; // r3
  float v39; // r3
  int v40; // r3
  int v41; // r3
  char *v42; // r0
  unsigned int *v43; // r3
  int v44; // r2
  _BYTE v45[4]; // [sp+4h] [bp-90h] BYREF
  MatrixStack *v46; // [sp+8h] [bp-8Ch] BYREF
  float *v47; // [sp+Ch] [bp-88h]
  float v48; // [sp+10h] [bp-84h]
  float v49; // [sp+14h] [bp-80h]
  float v50; // [sp+18h] [bp-7Ch]
  float v51; // [sp+1Ch] [bp-78h]
  int v52; // [sp+20h] [bp-74h]
  int v53; // [sp+24h] [bp-70h]
  int v54; // [sp+28h] [bp-6Ch]
  int v55; // [sp+2Ch] [bp-68h]
  float v56; // [sp+30h] [bp-64h]
  float v57; // [sp+34h] [bp-60h]
  float v58; // [sp+38h] [bp-5Ch]
  float v59; // [sp+3Ch] [bp-58h]
  int v60; // [sp+40h] [bp-54h]
  int v61; // [sp+44h] [bp-50h]
  int v62; // [sp+48h] [bp-4Ch]
  int v63; // [sp+4Ch] [bp-48h]
  int v64; // [sp+50h] [bp-44h] BYREF
  int v65; // [sp+54h] [bp-40h]
  float v66; // [sp+58h] [bp-3Ch]
  int v67; // [sp+5Ch] [bp-38h]
  int v68; // [sp+60h] [bp-34h]
  int v69; // [sp+64h] [bp-30h]
  int v70; // [sp+68h] [bp-2Ch]
  int v71; // [sp+6Ch] [bp-28h]
  float v72; // [sp+70h] [bp-24h]
  int v73; // [sp+74h] [bp-20h]
  float v74; // [sp+78h] [bp-1Ch]
  int v75; // [sp+7Ch] [bp-18h]
  int v76; // [sp+80h] [bp-14h]
  int v77; // [sp+84h] [bp-10h]
  int v78; // [sp+88h] [bp-Ch]
  int v79; // [sp+8Ch] [bp-8h]

  v8 = a4 * 0.017453;
  Mesh = PaintingRenderer::_getMesh((PaintingRenderer *)a1, a2[86]);
  MatrixStack::push((MatrixStack *)&v46, (int)&MatrixStack::World);
  Matrix::translate(v47, a3);
  v10 = cosf(v8);
  v11 = v47;
  v12 = v10;
  v13 = sinf(v8);
  v64 = LODWORD(v12);
  v74 = v12;
  v67 = 0;
  v71 = 0;
  v75 = 0;
  v76 = 0;
  v77 = 0;
  v78 = 0;
  v79 = 0;
  v69 = 1065353216;
  v65 = 0;
  v68 = 0;
  v70 = 0;
  v73 = 0;
  v48 = 0.0;
  v49 = 0.0;
  v50 = 0.0;
  v51 = 0.0;
  v52 = 0;
  v53 = 0;
  v54 = 0;
  v55 = 0;
  v56 = 0.0;
  v57 = 0.0;
  v58 = 0.0;
  v59 = 0.0;
  v60 = 0;
  v61 = 0;
  v72 = v13;
  v66 = -v13;
  v62 = 0;
  v14 = v11[8];
  v15 = v11[9];
  v16 = v11[10];
  v63 = 0;
  v17 = v11[11];
  v18 = *v11;
  v19 = v11[1];
  v20 = v11[3];
  v21 = v11[2];
  v22 = *((_DWORD *)v11 + 4);
  v23 = *((_DWORD *)v11 + 7);
  v24 = *((_DWORD *)v11 + 6);
  v53 = *((_DWORD *)v11 + 5);
  v52 = v22;
  v54 = v24;
  v55 = v23;
  v25 = (float)(v15 * (float)-v13) + (float)(v12 * v19);
  v48 = (float)(v14 * (float)-v13) + (float)(v12 * v18);
  v26 = *v11;
  v27 = (float)(v17 * (float)-v13) + (float)(v12 * v20);
  v49 = v25;
  v28 = v11[1];
  v29 = (float)(v16 * (float)-v13) + (float)(v12 * v21);
  v51 = v27;
  v30 = v11[3];
  v50 = v29;
  v31 = v11[2];
  v57 = (float)(v12 * v15) + (float)(v13 * v28);
  v32 = *((_DWORD *)v11 + 13);
  v56 = (float)(v12 * v14) + (float)(v13 * v26);
  v33 = *((_DWORD *)v11 + 12);
  v61 = v32;
  v60 = v33;
  v58 = (float)(v12 * v16) + (float)(v13 * v31);
  v34 = *((_DWORD *)v11 + 14);
  v59 = (float)(v12 * v17) + (float)(v13 * v30);
  v62 = v34;
  v63 = *((_DWORD *)v11 + 15);
  *v11 = v48;
  v11[1] = v25;
  v35 = v52;
  v36 = v53;
  v11[3] = v27;
  v11[2] = v29;
  *((_DWORD *)v11 + 4) = v35;
  *((_DWORD *)v11 + 5) = v36;
  v37 = v55;
  *((_DWORD *)v11 + 6) = v54;
  *((_DWORD *)v11 + 7) = v37;
  v38 = v57;
  v11[8] = v56;
  v11[9] = v38;
  v39 = v59;
  v11[10] = v58;
  v11[11] = v39;
  v40 = v61;
  *((_DWORD *)v11 + 12) = v60;
  *((_DWORD *)v11 + 13) = v40;
  v41 = v63;
  *((_DWORD *)v11 + 14) = v62;
  *((_DWORD *)v11 + 15) = v41;
  sub_3AC20C(&v64, "art/kz.png", v45);
  EntityRenderer::bindTexture(a1, (const void **)&v64, 0);
  v42 = (char *)(v64 - 12);
  if ( (int *)(v64 - 12) != &dword_FAFC38 )
  {
    v43 = (unsigned int *)(v64 - 4);
    __dmb(0xFu);
    do
      v44 = __ldrex(v43);
    while ( __strex(v44 - 1, v43) );
    __dmb(0xFu);
    if ( v44 <= 0 )
      operator delete(v42);
  }
  EntityShaderManager::_setupShaderParameters((EntityShaderManager *)a1, (Entity *)a2, (const Color *)&Color::NIL, a5);
  v64 = 1031798784;
  v65 = 1031798784;
  v66 = 0.0625;
  Matrix::scale(v47, (float *)&v64);
  Mesh::render(Mesh, (const MaterialPtr *)(a1 + 4), 0, 0);
  MatrixStack::Ref::~Ref(&v46);
}


// ===== DATA _ZTV16PaintingRenderer @ 0x43a4a0 =====
// hex: 000000000000000035652500d160250095042c00d1d02700f5651a00512c1b00
// ===== DATA _ZTV16PaintingRenderer_ptr @ 0x482278 =====
// hex: a0a44300b8254300a85bfa00a00f4300f00d4300001343008056430018904200
