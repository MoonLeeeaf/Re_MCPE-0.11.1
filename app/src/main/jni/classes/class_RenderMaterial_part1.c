// ===== _ZN14RenderMaterial11initContextEv @ 0x25f4d0 =====
void __fastcall RenderMaterial::initContext(RenderMaterial *this)
{
  RenderMaterial::lastBoundProgram = 0;
  lastPolygonOffsetLevel = -1073741824;
  glEnable(0xBE2u);
  glEnable(0xB71u);
  glEnable(0xB44u);
  glDisable(0xB90u);
  glDisable(0x8037u);
  glDisable(0xC11u);
  glDepthFunc(0x203u);
  glDepthRangef();
  glCullFace(0x405u);
  glBlendFunc(0x302u, 0x303u);
  glDepthMask(1u);
  glStencilMask(0);
  glClearStencil(0);
  j_glPolygonOffset(*(GLfloat *)&lastPolygonOffsetLevel, *(GLfloat *)&lastPolygonOffsetLevel);
}


// ===== _ZN14RenderMaterial17isStencilWritableEv @ 0x25f568 =====
int __fastcall RenderMaterial::isStencilWritable(RenderMaterial *this)
{
  int result; // r0

  result = RenderMaterial::lastBoundProgram;
  if ( RenderMaterial::lastBoundProgram )
    return (*(_DWORD *)(RenderMaterial::lastBoundProgram + 24) >> 7) & 1;
  return result;
}


// ===== _ZN14RenderMaterialC1Ev @ 0x25f704 =====
// Alternative name is '_ZN14RenderMaterialC2Ev'
void __fastcall RenderMaterial::RenderMaterial(RenderMaterial *this)
{
  *((_DWORD *)this + 8) = 6;
  *((_DWORD *)this + 7) = 2;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 9) = 8;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 3) = (char *)this + 4;
  *((_DWORD *)this + 4) = (char *)this + 4;
  *((_DWORD *)this + 12) = -1073741824;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 10) = &dword_FAFC44;
  *((_DWORD *)this + 11) = &dword_FAFC44;
}


// ===== _ZN14RenderMaterial15_parseStateNameERKSs @ 0x25f748 =====
int __fastcall RenderMaterial::_parseStateName(int a1, const void **a2)
{
  unsigned int v3; // r0
  unsigned int v4; // r6
  unsigned int v5; // r7
  _DWORD *v6; // r4
  unsigned int v7; // r8
  unsigned int v8; // r5
  _DWORD *v9; // r1
  size_t v10; // r2

  v3 = sub_366E40(*a2, *((_DWORD *)*a2 - 3), -955291385);
  v4 = dword_FA1FE0;
  v5 = v3;
  v6 = *(_DWORD **)(featuresMap + 4 * (v3 % dword_FA1FE0));
  v7 = v3 % dword_FA1FE0;
  if ( v6 )
  {
    v6 = (_DWORD *)*v6;
    v8 = v6[3];
    while ( 1 )
    {
      if ( v5 == v8 )
      {
        v9 = (_DWORD *)v6[1];
        v10 = *((_DWORD *)*a2 - 3);
        if ( v10 == *(v9 - 3) && !memcmp(*a2, v9, v10) )
          break;
      }
      v6 = (_DWORD *)*v6;
      if ( !v6 )
        break;
      v8 = v6[3];
      if ( v7 != v8 % v4 )
      {
        v6 = 0;
        return v6[2];
      }
    }
  }
  return v6[2];
}


// ===== _ZN14RenderMaterial8addStateE2RS @ 0x25f7c8 =====
int __fastcall RenderMaterial::addState(int result, char a2)
{
  *(_DWORD *)(result + 24) |= 1 << (a2 & 0x1F);
  return result;
}


// ===== _ZN14RenderMaterial12_buildHeaderERKN4Json5ValueE @ 0x27a4a8 =====
RenderMaterial *__fastcall RenderMaterial::_buildHeader(RenderMaterial *this, const Json::Value *a2, const char *a3)
{
  char *v5; // r0
  int v6; // r1
  _DWORD *v7; // r8
  _DWORD *v8; // r0
  void *v9; // r0
  void *v10; // r0
  int *v11; // r0
  int *v12; // r8
  _DWORD *v13; // r0
  void *v14; // r0
  void *v15; // r0
  _DWORD *v16; // r0
  void *v17; // r0
  void *v18; // r0
  _DWORD *v19; // r0
  int v20; // r1
  void *v21; // r0
  void *v22; // r0
  int *v23; // r0
  int *v24; // r10
  _DWORD *v25; // r0
  void *v26; // r0
  void *v27; // r0
  unsigned int *v29; // r2
  int v30; // r1
  unsigned int *v31; // r2
  int v32; // r1
  unsigned int *v33; // r2
  int v34; // r1
  unsigned int *v35; // r3
  int v36; // r2
  unsigned int *v37; // r3
  int v38; // r2
  unsigned int *v39; // r3
  int v40; // r2
  unsigned int *v41; // r3
  int v42; // r2
  unsigned int *v43; // r3
  int v44; // r2
  unsigned int *v45; // r3
  int v46; // r2
  unsigned int *v47; // r3
  int v48; // r2
  unsigned int *v49; // r3
  int v50; // r2
  char *v51; // [sp+14h] [bp-30h] BYREF
  _BYTE v52[8]; // [sp+18h] [bp-2Ch] BYREF
  _DWORD v53[2]; // [sp+20h] [bp-24h] BYREF
  _DWORD v54[2]; // [sp+28h] [bp-1Ch] BYREF
  _BYTE v55[20]; // [sp+30h] [bp-14h] BYREF

  *(_DWORD *)this = &dword_FAFC44;
  Json::Value::get((Json::Value *)v55, a3, (const Json::Value *)"defines");
  Json::Value::begin((Json::Value *)v52);
  Json::Value::end((Json::Value *)v53);
  while ( !Json::ValueIteratorBase::isEqual((Json::ValueIteratorBase *)v52, (const Json::ValueIteratorBase *)v53) )
  {
    Json::ValueIteratorBase::deref((Json::ValueIteratorBase *)v52);
    Json::Value::asString((Json::Value *)&v51);
    std::_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>::_M_insert_unique<std::string>(
      (int)v54,
      (int)a2,
      (const void **)&v51);
    v5 = v51 - 12;
    if ( v51 - 12 != (char *)&dword_FAFC38 )
    {
      v29 = (unsigned int *)(v51 - 4);
      __dmb(0xFu);
      do
        v30 = __ldrex(v29);
      while ( __strex(v30 - 1, v29) );
      __dmb(0xFu);
      if ( v30 <= 0 )
        operator delete(v5);
    }
    Json::ValueIteratorBase::increment((Json::ValueIteratorBase *)v52);
  }
  if ( *((const Json::Value **)a2 + 3) != (const Json::Value *)((char *)a2 + 4) )
  {
    v7 = (_DWORD *)*((_DWORD *)a2 + 3);
    do
    {
      v53[0] = &dword_FAFC44;
      sub_3AB2C0(v53, *(_DWORD *)(v7[4] - 12) + 8);
      sub_3AB500(v53, "#define ", 8);
      sub_3AB378(v53, v7 + 4);
      v8 = (_DWORD *)sub_3AB500(v53, "\n", 1);
      v54[0] = *v8;
      *v8 = &dword_FAFC44;
      sub_3AB378(this, v54);
      v9 = (void *)(v54[0] - 12);
      if ( (int *)(v54[0] - 12) != &dword_FAFC38 )
      {
        v33 = (unsigned int *)(v54[0] - 4);
        __dmb(0xFu);
        do
          v34 = __ldrex(v33);
        while ( __strex(v34 - 1, v33) );
        __dmb(0xFu);
        if ( v34 <= 0 )
          operator delete(v9);
      }
      v10 = (void *)(v53[0] - 12);
      if ( (int *)(v53[0] - 12) != &dword_FAFC38 )
      {
        v31 = (unsigned int *)(v53[0] - 4);
        __dmb(0xFu);
        do
          v32 = __ldrex(v31);
        while ( __strex(v32 - 1, v31) );
        __dmb(0xFu);
        if ( v32 <= 0 )
          operator delete(v10);
      }
      v7 = (_DWORD *)sub_37F364(v7);
    }
    while ( (_DWORD *)((char *)a2 + 4) != v7 );
  }
  v11 = Precision::atLeast((Precision *)((char *)&dword_14 + 3), v6);
  v53[0] = &dword_FAFC44;
  v12 = v11;
  sub_3AB2C0(v53, *(_DWORD *)(*v11 - 12) + 13);
  sub_3AB500(v53, "#define MAT4 ", 13);
  sub_3AB378(v53, v12);
  v13 = (_DWORD *)sub_3AB500(v53, " mat4\n", 6);
  v54[0] = *v13;
  *v13 = &dword_FAFC44;
  sub_3AB378(this, v54);
  v14 = (void *)(v54[0] - 12);
  if ( (int *)(v54[0] - 12) != &dword_FAFC38 )
  {
    v37 = (unsigned int *)(v54[0] - 4);
    __dmb(0xFu);
    do
      v38 = __ldrex(v37);
    while ( __strex(v38 - 1, v37) );
    __dmb(0xFu);
    if ( v38 <= 0 )
      operator delete(v14);
  }
  v15 = (void *)(v53[0] - 12);
  if ( (int *)(v53[0] - 12) != &dword_FAFC38 )
  {
    v35 = (unsigned int *)(v53[0] - 4);
    __dmb(0xFu);
    do
      v36 = __ldrex(v35);
    while ( __strex(v36 - 1, v35) );
    __dmb(0xFu);
    if ( v36 <= 0 )
      operator delete(v15);
  }
  v53[0] = &dword_FAFC44;
  sub_3AB2C0(v53, *(_DWORD *)(*v12 - 12) + 13);
  sub_3AB500(v53, "#define POS4 ", 13);
  sub_3AB378(v53, v12);
  v16 = (_DWORD *)sub_3AB500(v53, " vec4\n", 6);
  v54[0] = *v16;
  *v16 = &dword_FAFC44;
  sub_3AB378(this, v54);
  v17 = (void *)(v54[0] - 12);
  if ( (int *)(v54[0] - 12) != &dword_FAFC38 )
  {
    v41 = (unsigned int *)(v54[0] - 4);
    __dmb(0xFu);
    do
      v42 = __ldrex(v41);
    while ( __strex(v42 - 1, v41) );
    __dmb(0xFu);
    if ( v42 <= 0 )
      operator delete(v17);
  }
  v18 = (void *)(v53[0] - 12);
  if ( (int *)(v53[0] - 12) != &dword_FAFC38 )
  {
    v39 = (unsigned int *)(v53[0] - 4);
    __dmb(0xFu);
    do
      v40 = __ldrex(v39);
    while ( __strex(v40 - 1, v39) );
    __dmb(0xFu);
    if ( v40 <= 0 )
      operator delete(v18);
  }
  v53[0] = &dword_FAFC44;
  sub_3AB2C0(v53, *(_DWORD *)(*v12 - 12) + 13);
  sub_3AB500(v53, "#define POS3 ", 13);
  sub_3AB378(v53, v12);
  v19 = (_DWORD *)sub_3AB500(v53, " vec3\n", 6);
  v54[0] = *v19;
  *v19 = &dword_FAFC44;
  sub_3AB378(this, v54);
  v21 = (void *)(v54[0] - 12);
  if ( (int *)(v54[0] - 12) != &dword_FAFC38 )
  {
    v45 = (unsigned int *)(v54[0] - 4);
    __dmb(0xFu);
    do
    {
      v46 = __ldrex(v45);
      v20 = __strex(v46 - 1, v45);
    }
    while ( v20 );
    __dmb(0xFu);
    if ( v46 <= 0 )
      operator delete(v21);
  }
  v22 = (void *)(v53[0] - 12);
  if ( (int *)(v53[0] - 12) != &dword_FAFC38 )
  {
    v43 = (unsigned int *)(v53[0] - 4);
    __dmb(0xFu);
    do
    {
      v44 = __ldrex(v43);
      v20 = __strex(v44 - 1, v43);
    }
    while ( v20 );
    __dmb(0xFu);
    if ( v44 <= 0 )
      operator delete(v22);
  }
  v23 = Precision::atLeast((Precision *)byte_9, v20);
  v53[0] = &dword_FAFC44;
  v24 = v23;
  sub_3AB2C0(v53, *(_DWORD *)(*v23 - 12) + 10);
  sub_3AB500(v53, "precision ", 10);
  sub_3AB378(v53, v24);
  v25 = (_DWORD *)sub_3AB500(v53, " float;\n", 8);
  v54[0] = *v25;
  *v25 = &dword_FAFC44;
  sub_3AB378(this, v54);
  v26 = (void *)(v54[0] - 12);
  if ( (int *)(v54[0] - 12) != &dword_FAFC38 )
  {
    v49 = (unsigned int *)(v54[0] - 4);
    __dmb(0xFu);
    do
      v50 = __ldrex(v49);
    while ( __strex(v50 - 1, v49) );
    __dmb(0xFu);
    if ( v50 <= 0 )
      operator delete(v26);
  }
  v27 = (void *)(v53[0] - 12);
  if ( (int *)(v53[0] - 12) != &dword_FAFC38 )
  {
    v47 = (unsigned int *)(v53[0] - 4);
    __dmb(0xFu);
    do
      v48 = __ldrex(v47);
    while ( __strex(v48 - 1, v47) );
    __dmb(0xFu);
    if ( v48 <= 0 )
      operator delete(v27);
  }
  Json::Value::~Value((Json::Value *)v55);
  return this;
}


// ===== _ZN14RenderMaterialC1ERKN4Json5ValueERKS_ @ 0x27a954 =====
// Alternative name is '_ZN14RenderMaterialC2ERKN4Json5ValueERKS_'
void __fastcall RenderMaterial::RenderMaterial(RenderMaterial *this, const Json::Value *a2, const RenderMaterial *a3)
{
  int *v6; // r1
  _DWORD *v7; // r0
  _DWORD *v8; // r2
  int v9; // r3
  int v10; // r2
  int v11; // r6
  int v12; // r7
  int v13; // r1
  char v14; // r0
  char *v15; // r0
  char *v16; // r0
  char *v17; // r0
  char *v18; // r0
  RenderMaterial *v19; // r0
  char *v20; // r0
  int v21; // r0
  void *v22; // r0
  unsigned int *v23; // r3
  int v24; // r2
  void *v25; // r0
  unsigned int *v26; // r3
  int v27; // r2
  unsigned int *v28; // r3
  int v29; // r2
  unsigned int *v30; // r3
  int v31; // r2
  unsigned int *v32; // r3
  int v33; // r2
  unsigned int *v34; // r3
  int v35; // r2
  unsigned int *v36; // r3
  int v37; // r2
  unsigned __int8 **v38; // [sp+4h] [bp-40h]
  unsigned __int8 **v39; // [sp+8h] [bp-3Ch]
  char *v40; // [sp+14h] [bp-30h] BYREF
  _BYTE v41[8]; // [sp+18h] [bp-2Ch] BYREF
  _DWORD v42[4]; // [sp+20h] [bp-24h] BYREF
  const char *v43[5]; // [sp+30h] [bp-14h] BYREF

  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 3) = (char *)this + 4;
  *((_DWORD *)this + 4) = (char *)this + 4;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 5) = 0;
  v6 = (int *)*((_DWORD *)a3 + 2);
  if ( v6 )
  {
    v7 = std::_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>::_M_copy(
           (int)this,
           v6,
           (int)this + 4);
    v8 = v7;
    *((_DWORD *)this + 2) = v7;
    while ( v8[2] )
      v8 = (_DWORD *)v8[2];
    *((_DWORD *)this + 3) = v8;
    while ( v7[3] )
      v7 = (_DWORD *)v7[3];
    v9 = *((_DWORD *)a3 + 5);
    *((_DWORD *)this + 4) = v7;
    *((_DWORD *)this + 5) = v9;
  }
  v10 = *((_DWORD *)a3 + 7);
  v11 = *((_DWORD *)a3 + 8);
  v39 = (unsigned __int8 **)((char *)this + 44);
  v12 = *((_DWORD *)a3 + 9);
  *((_DWORD *)this + 6) = *((_DWORD *)a3 + 6);
  *((_DWORD *)this + 7) = v10;
  *((_DWORD *)this + 8) = v11;
  *((_DWORD *)this + 9) = v12;
  v38 = (unsigned __int8 **)((char *)this + 40);
  sub_3AB8DC((char *)this + 40, (char *)a3 + 40);
  sub_3AB8DC((char *)this + 44, (char *)a3 + 44);
  v13 = *((_DWORD *)a3 + 12);
  *((_DWORD *)this + 13) = *((_DWORD *)a3 + 13);
  *((_DWORD *)this + 12) = v13;
  Json::Value::get((Json::Value *)v42, (const char *)a2, (const Json::Value *)"states");
  Json::Value::begin((Json::Value *)v41);
  Json::Value::end((Json::Value *)v43);
  while ( !Json::ValueIteratorBase::isEqual((Json::ValueIteratorBase *)v41, (const Json::ValueIteratorBase *)v43) )
  {
    Json::ValueIteratorBase::deref((Json::ValueIteratorBase *)v41);
    Json::Value::asString((Json::Value *)&v40);
    v14 = RenderMaterial::_parseStateName((int)this, (const void **)&v40);
    RenderMaterial::addState((int)this, v14);
    v15 = v40 - 12;
    if ( v40 - 12 != (char *)&dword_FAFC38 )
    {
      v28 = (unsigned int *)(v40 - 4);
      __dmb(0xFu);
      do
        v29 = __ldrex(v28);
      while ( __strex(v29 - 1, v28) );
      __dmb(0xFu);
      if ( v29 <= 0 )
        operator delete(v15);
    }
    Json::ValueIteratorBase::increment((Json::ValueIteratorBase *)v41);
  }
  sub_3AC20C(v43, "depthFunc", &v40);
  parse<DepthFunc>((int)a2, (int)v43, RenderMaterial::depthFunctMap, (_DWORD *)this + 7);
  v16 = (char *)(v43[0] - 12);
  if ( (int *)v43[0] - 3 != &dword_FAFC38 )
  {
    v36 = (unsigned int *)(v43[0] - 4);
    __dmb(0xFu);
    do
      v37 = __ldrex(v36);
    while ( __strex(v37 - 1, v36) );
    __dmb(0xFu);
    if ( v37 <= 0 )
      operator delete(v16);
  }
  sub_3AC20C(v43, "blendSrc", &v40);
  parse<BlendTarget>((int)a2, (int)v43, RenderMaterial::blendTargetMap, (_DWORD *)this + 8);
  v17 = (char *)(v43[0] - 12);
  if ( (int *)v43[0] - 3 != &dword_FAFC38 )
  {
    v34 = (unsigned int *)(v43[0] - 4);
    __dmb(0xFu);
    do
      v35 = __ldrex(v34);
    while ( __strex(v35 - 1, v34) );
    __dmb(0xFu);
    if ( v35 <= 0 )
      operator delete(v17);
  }
  sub_3AC20C(v43, "blendDst", &v40);
  parse<BlendTarget>((int)a2, (int)v43, RenderMaterial::blendTargetMap, (_DWORD *)this + 9);
  v18 = (char *)(v43[0] - 12);
  if ( (int *)v43[0] - 3 != &dword_FAFC38 )
  {
    v30 = (unsigned int *)(v43[0] - 4);
    __dmb(0xFu);
    do
      v31 = __ldrex(v30);
    while ( __strex(v31 - 1, v30) );
    __dmb(0xFu);
    if ( v31 <= 0 )
      operator delete(v18);
  }
  Json::Value::get((Json::Value *)v43, (const char *)a2, (const Json::Value *)"polygonOffsetLevel");
  if ( !Json::Value::isNull((Json::Value *)v43) )
    *((_DWORD *)this + 12) = Json::Value::asFloat((Json::Value *)v43) ^ 0x80000000;
  Json::Value::~Value((Json::Value *)v43);
  Json::Value::~Value((Json::Value *)v42);
  Json::Value::get((Json::Value *)v43, (const char *)a2, (const Json::Value *)"vertexShader");
  if ( !Json::Value::isNull((Json::Value *)v43) )
  {
    Json::Value::asString((Json::Value *)v42);
    sub_3A9DD0(v38, v42);
    v25 = (void *)(v42[0] - 12);
    if ( (int *)(v42[0] - 12) != &dword_FAFC38 )
    {
      v26 = (unsigned int *)(v42[0] - 4);
      __dmb(0xFu);
      do
        v27 = __ldrex(v26);
      while ( __strex(v27 - 1, v26) );
      __dmb(0xFu);
      if ( v27 <= 0 )
        operator delete(v25);
    }
  }
  Json::Value::~Value((Json::Value *)v43);
  Json::Value::get((Json::Value *)v43, (const char *)a2, (const Json::Value *)"fragmentShader");
  if ( !Json::Value::isNull((Json::Value *)v43) )
  {
    Json::Value::asString((Json::Value *)v42);
    sub_3A9DD0(v39, v42);
    v22 = (void *)(v42[0] - 12);
    if ( (int *)(v42[0] - 12) != &dword_FAFC38 )
    {
      v23 = (unsigned int *)(v42[0] - 4);
      __dmb(0xFu);
      do
        v24 = __ldrex(v23);
      while ( __strex(v24 - 1, v23) );
      __dmb(0xFu);
      if ( v24 <= 0 )
        operator delete(v22);
    }
  }
  Json::Value::~Value((Json::Value *)v43);
  v19 = RenderMaterial::_buildHeader((RenderMaterial *)v43, this, (const char *)a2);
  if ( *(_DWORD *)(*((_DWORD *)this + 10) - 12) && *(_DWORD *)(*((_DWORD *)this + 11) - 12) )
  {
    v21 = ShaderGroup::singleton(v19);
    *((_DWORD *)this + 13) = ShaderGroup::loadShader(v21, v43, v38, v39);
  }
  v20 = (char *)(v43[0] - 12);
  if ( (int *)v43[0] - 3 != &dword_FAFC38 )
  {
    v32 = (unsigned int *)(v43[0] - 4);
    __dmb(0xFu);
    do
      v33 = __ldrex(v32);
    while ( __strex(v33 - 1, v32) );
    __dmb(0xFu);
    if ( v33 <= 0 )
      operator delete(v20);
  }
}


// ===== DATA _ZN14RenderMaterial16lastBoundProgramE_ptr @ 0x482f20 =====
// hex: 2420fa00d81ffa003c20fa003420fa003820fa007d2b25003020fa00dc1ffa00
// ===== DATA _ZN14RenderMaterial13depthFunctMapE_ptr @ 0x4830e8 =====
// hex: 0c20fa00f41ffa002c083f00b8814300897d2500097e2500897e2500912b2500
// ===== DATA _ZN14RenderMaterial14blendTargetMapE_ptr @ 0x4830ec =====
// hex: f41ffa002c083f00b8814300897d2500097e2500897e2500912b2500c01ffa00
// ===== DATA _ZN14RenderMaterial14blendTargetMapE @ 0xfa1ff4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN14RenderMaterial13depthFunctMapE @ 0xfa200c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN14RenderMaterial16lastBoundProgramE @ 0xfa2024 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
