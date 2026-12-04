// ===== _ZN9ModelPart5_initEii @ 0x2c47e8 =====
int __fastcall ModelPart::_init(ModelPart *this, int a2, int a3)
{
  *((_BYTE *)this + 25) = 1;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 1) = 0;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 20) = 0;
  *((float *)this + 14) = (float)a2;
  *((_BYTE *)this + 24) = 0;
  *((_BYTE *)this + 76) = 0;
  *((float *)this + 15) = (float)a3;
  return Mesh::reset((ModelPart *)((char *)this + 84));
}


// ===== _ZN9ModelPartC2ERKSs @ 0x2c4828 =====
// Alternative name is '_ZN9ModelPartC1ERKSs'
_DWORD *__fastcall ModelPart::ModelPart(_DWORD *a1, int a2)
{
  a1[7] = 0;
  a1[8] = 0;
  a1[9] = 0;
  a1[10] = 0;
  a1[11] = 0;
  a1[12] = 0;
  sub_3AB8DC(a1 + 13, a2);
  a1[16] = 0;
  a1[17] = 0;
  a1[18] = 0;
  Mesh::Mesh((Mesh *)(a1 + 21));
  a1[31] = 0;
  ModelPart::_init((ModelPart *)a1, 64, 32);
  return a1;
}


// ===== _ZN9ModelPartC1Eiiii @ 0x2c4860 =====
// Alternative name is '_ZN9ModelPartC2Eiiii'
void __fastcall ModelPart::ModelPart(ModelPart *this, int a2, int a3, int a4, int a5)
{
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 17) = a2;
  *((_DWORD *)this + 18) = a3;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 13) = &dword_FAFC44;
  Mesh::Mesh((ModelPart *)((char *)this + 84));
  *((_DWORD *)this + 31) = 0;
  ModelPart::_init(this, a4, a5);
}


// ===== _ZN9ModelPart6setPosEfff @ 0x2c48b0 =====
float *__fastcall ModelPart::setPos(float *this, float a2, float a3, float a4)
{
  *this = a2;
  *(this + 1) = a3;
  *(this + 2) = a4;
  return this;
}


// ===== _ZN9ModelPart11translateToER6Matrixf @ 0x2c48b8 =====
float *__fastcall ModelPart::translateTo(float *this, Matrix *a2, float a3)
{
  float *v3; // r4
  float v5; // s14
  float v6; // s13
  float v7; // s15
  float v8; // s15
  float v9; // s15
  float v10; // s13
  float v11; // s12
  float v12; // [sp+Ch] [bp-10h] BYREF
  float v13; // [sp+10h] [bp-Ch]
  float v14; // [sp+14h] [bp-8h]

  v3 = this;
  if ( *(this + 3) == 0.0 && *(this + 4) == 0.0 && *(this + 5) == 0.0 )
  {
    v10 = *(this + 1);
    v11 = *(this + 2);
    if ( *this != 0.0 || v10 != 0.0 || v11 != 0.0 )
    {
      v12 = a3 * *this;
      v13 = v10 * a3;
      v14 = v11 * a3;
      *(float *)&this = COERCE_FLOAT(Matrix::translate((float *)a2, &v12));
    }
  }
  else
  {
    v5 = *(this + 2);
    v6 = *this;
    v13 = a3 * *(this + 1);
    v14 = a3 * v5;
    v12 = a3 * v6;
    *(float *)&this = COERCE_FLOAT(Matrix::translate((float *)a2, &v12));
    v7 = v3[5];
    if ( v7 != 0.0 )
    {
      v12 = 0.0;
      v13 = 0.0;
      v14 = 1.0;
      *(float *)&this = Matrix::rotate((float *)a2, v7 * 57.296, &v12);
    }
    v8 = v3[4];
    if ( v8 != 0.0 )
    {
      v12 = 0.0;
      v14 = 0.0;
      v13 = 1.0;
      *(float *)&this = Matrix::rotate((float *)a2, v8 * 57.296, &v12);
    }
    v9 = v3[3];
    if ( v9 != 0.0 )
    {
      v13 = 0.0;
      v14 = 0.0;
      v12 = 1.0;
      *(float *)&this = Matrix::rotate((float *)a2, v9 * 57.296, &v12);
    }
  }
  return this;
}


// ===== _ZN9ModelPart7compileEf @ 0x2c4a18 =====
void __fastcall ModelPart::compile(ModelPart *this, float a2)
{
  Cube **v4; // r4
  Cube **v5; // r9
  Cube *v6; // t1
  _BYTE v7[40]; // [sp+0h] [bp-28h] BYREF

  Tessellator::begin((Tessellator *)Tessellator::instance, 24 * ((*((_DWORD *)this + 8) - *((_DWORD *)this + 7)) >> 2));
  v4 = (Cube **)*((_DWORD *)this + 7);
  v5 = (Cube **)*((_DWORD *)this + 8);
  while ( v5 != v4 )
  {
    v6 = *v4++;
    Model::getAABB((Model *)v7, *((_DWORD *)this + 31));
    Cube::compile(v6, (Tessellator *)Tessellator::instance, a2, (const AABB *)v7);
  }
  Tessellator::end((Tessellator *)v7, Tessellator::instance, 0, 0);
  Mesh::operator=((ModelPart *)((char *)this + 84), (Mesh *)v7);
  Mesh::~Mesh((Mesh *)v7);
}


// ===== _ZN9ModelPart4drawEf @ 0x2c4a90 =====
void __fastcall ModelPart::draw(ModelPart *this, float a2)
{
  Mesh *v2; // r5
  const MaterialPtr *v5; // r1

  v2 = (ModelPart *)((char *)this + 84);
  if ( Mesh::isValid((ModelPart *)((char *)this + 84)) )
  {
    v5 = (const MaterialPtr *)*((_DWORD *)this + 16);
    if ( v5 )
    {
LABEL_3:
      Mesh::render(v2, v5, 0, 0);
      return;
    }
  }
  else
  {
    ModelPart::compile(this, a2);
    v5 = (const MaterialPtr *)*((_DWORD *)this + 16);
    if ( v5 )
      goto LABEL_3;
  }
  Mesh::render(v2, *(const MaterialPtr **)(*((_DWORD *)this + 31) + 32), (GLint)v5, (int)v5);
}


// ===== _ZN9ModelPart6renderEf @ 0x2c4ad4 =====
void __fastcall ModelPart::render(ModelPart *this, float a2)
{
  float v4; // s15
  float v5; // s14
  float v6; // s15
  float v7; // s15
  float v8; // s15
  int v9; // r3
  int v10; // r2
  unsigned int v11; // r5
  ModelPart *v12; // r0
  int v13; // r3
  int v14; // r2
  unsigned int v15; // r5
  ModelPart *v16; // r0
  float v17; // s15
  float v18; // s14
  int v19; // r3
  int v20; // r2
  unsigned int v21; // r5
  ModelPart *v22; // r0
  MatrixStack *v23; // [sp+Ch] [bp-18h] BYREF
  float *v24; // [sp+10h] [bp-14h]
  float v25; // [sp+14h] [bp-10h] BYREF
  float v26; // [sp+18h] [bp-Ch]
  float v27; // [sp+1Ch] [bp-8h]

  if ( *((_BYTE *)this + 76) || !*((_BYTE *)this + 25) )
    return;
  if ( *((float *)this + 3) != 0.0 || *((float *)this + 4) != 0.0 || *((float *)this + 5) != 0.0 )
  {
    MatrixStack::push((MatrixStack *)&v23, (int)&MatrixStack::World);
    v4 = *(float *)this;
    v5 = a2 * *((float *)this + 2);
    v26 = a2 * *((float *)this + 1);
    v27 = v5;
    v25 = a2 * v4;
    Matrix::translate(v24, &v25);
    v6 = *((float *)this + 5);
    if ( v6 != 0.0 )
    {
      v25 = 0.0;
      v26 = 0.0;
      v27 = 1.0;
      Matrix::rotate(v24, v6 * 57.296, &v25);
    }
    v7 = *((float *)this + 4);
    if ( v7 != 0.0 )
    {
      v25 = 0.0;
      v27 = 0.0;
      v26 = 1.0;
      Matrix::rotate(v24, v7 * 57.296, &v25);
    }
    v8 = *((float *)this + 3);
    if ( v8 != 0.0 )
    {
      v26 = 0.0;
      v27 = 0.0;
      v25 = 1.0;
      Matrix::rotate(v24, v8 * 57.296, &v25);
    }
    ModelPart::draw(this, a2);
    v9 = *((_DWORD *)this + 10);
    v10 = *((_DWORD *)this + 11);
    if ( v9 != v10 && (unsigned int)(v10 - v9) >> 2 )
    {
      v11 = 0;
      do
      {
        v12 = *(ModelPart **)(v9 + 4 * v11++);
        ModelPart::render(v12, a2);
        v9 = *((_DWORD *)this + 10);
      }
      while ( v11 < (*((_DWORD *)this + 11) - v9) >> 2 );
    }
    goto LABEL_15;
  }
  if ( *(float *)this != 0.0 || *((float *)this + 1) != 0.0 || *((float *)this + 2) != 0.0 )
  {
    MatrixStack::push((MatrixStack *)&v23, (int)&MatrixStack::World);
    v17 = *(float *)this;
    v18 = a2 * *((float *)this + 2);
    v26 = a2 * *((float *)this + 1);
    v27 = v18;
    v25 = a2 * v17;
    Matrix::translate(v24, &v25);
    ModelPart::draw(this, a2);
    v19 = *((_DWORD *)this + 10);
    v20 = *((_DWORD *)this + 11);
    if ( v19 != v20 && (unsigned int)(v20 - v19) >> 2 )
    {
      v21 = 0;
      do
      {
        v22 = *(ModelPart **)(v19 + 4 * v21++);
        ModelPart::render(v22, a2);
        v19 = *((_DWORD *)this + 10);
      }
      while ( v21 < (*((_DWORD *)this + 11) - v19) >> 2 );
    }
LABEL_15:
    MatrixStack::Ref::~Ref(&v23);
    return;
  }
  ModelPart::draw(this, a2);
  v13 = *((_DWORD *)this + 10);
  v14 = *((_DWORD *)this + 11);
  if ( v13 != v14 && (unsigned int)(v14 - v13) >> 2 )
  {
    v15 = 0;
    do
    {
      v16 = *(ModelPart **)(v13 + 4 * v15++);
      ModelPart::render(v16, a2);
      v13 = *((_DWORD *)this + 10);
    }
    while ( v15 < (*((_DWORD *)this + 11) - v13) >> 2 );
  }
}


// ===== _ZN9ModelPart10setTexSizeEii @ 0x2c4d50 =====
int __fastcall ModelPart::setTexSize(int this, int a2, int a3)
{
  *(float *)(this + 56) = (float)a2;
  *(float *)(this + 60) = (float)a3;
  return this;
}


// ===== _ZN9ModelPart7texOffsEii @ 0x2c4d6c =====
int __fastcall ModelPart::texOffs(int this, int a2, int a3)
{
  *(_DWORD *)(this + 68) = a2;
  *(_DWORD *)(this + 72) = a3;
  return this;
}


// ===== _ZN9ModelPart5mimicEPKS_ @ 0x2c4d74 =====
_DWORD *__fastcall ModelPart::mimic(_DWORD *this, const ModelPart *a2)
{
  int v2; // r3
  int v3; // r3
  int v4; // r3

  v2 = *((_DWORD *)a2 + 1);
  *this = *(_DWORD *)a2;
  *(this + 1) = v2;
  v3 = *((_DWORD *)a2 + 3);
  *(this + 2) = *((_DWORD *)a2 + 2);
  *(this + 3) = v3;
  v4 = *((_DWORD *)a2 + 5);
  *(this + 4) = *((_DWORD *)a2 + 4);
  *(this + 5) = v4;
  return this;
}


// ===== _ZN9ModelPart14setNeverRenderEb @ 0x2c4d90 =====
int __fastcall ModelPart::setNeverRender(int this, bool a2)
{
  *(_BYTE *)(this + 76) = a2;
  return this;
}


// ===== _ZN9ModelPart8setModelEP5Model @ 0x2d2444 =====
void __fastcall ModelPart::setModel(ModelPart *this, Model *a2)
{
  int v3; // r7
  ModelPart **v5; // r0
  ModelPart **v6; // r1
  int v7; // r2
  int v8; // r3
  ModelPart **v9; // r3
  _DWORD *v10; // r3
  _DWORD *v11; // r2
  ModelPart **v12; // r3
  ModelPart *v13; // [sp+4h] [bp-8h] BYREF

  v3 = *((_DWORD *)this + 31);
  if ( !v3 )
    goto LABEL_20;
  v5 = *(ModelPart ***)(v3 + 16);
  v6 = *(ModelPart ***)(v3 + 20);
  v7 = ((char *)v6 - (char *)v5) >> 4;
  v8 = v6 - v5;
  if ( v7 > 0 )
  {
    if ( this != *v5 )
    {
      if ( this == v5[1] )
      {
        ++v5;
      }
      else if ( this == v5[2] )
      {
        v5 += 2;
      }
      else if ( this == v5[3] )
      {
        v5 += 3;
      }
      else
      {
        do
        {
          --v7;
          v9 = v5;
          v5 += 4;
          if ( !v7 )
          {
            v8 = v6 - v5;
            goto LABEL_17;
          }
          if ( this == v9[4] )
            goto LABEL_27;
          if ( this == v9[5] )
          {
            v5 = v9 + 5;
            goto LABEL_27;
          }
          if ( this == v9[6] )
          {
            v5 = v9 + 6;
            goto LABEL_27;
          }
        }
        while ( this != v5[3] );
        v5 = v9 + 7;
      }
    }
    goto LABEL_27;
  }
LABEL_17:
  if ( v8 == 2 )
  {
LABEL_34:
    if ( this != *v5 )
    {
      ++v5;
      goto LABEL_36;
    }
    goto LABEL_27;
  }
  if ( v8 != 3 )
  {
    if ( v8 != 1 )
      goto LABEL_20;
LABEL_36:
    if ( this != *v5 )
      goto LABEL_20;
    goto LABEL_27;
  }
  if ( this != *v5 )
  {
    ++v5;
    goto LABEL_34;
  }
LABEL_27:
  if ( v6 != v5 )
  {
    v12 = v5 + 1;
    if ( v6 != v5 + 1 && v6 - v12 )
    {
      memmove(v5, v5 + 1, 4 * (v6 - v12));
      *(_DWORD *)(v3 + 20) -= 4;
    }
    else
    {
      *(_DWORD *)(v3 + 20) = v6 - 1;
    }
  }
LABEL_20:
  if ( a2 )
  {
    v10 = (_DWORD *)*((_DWORD *)a2 + 5);
    v11 = (_DWORD *)*((_DWORD *)a2 + 6);
    v13 = this;
    if ( v10 == v11 )
    {
      std::vector<ModelPart *>::_M_emplace_back_aux<ModelPart * const&>((void **)a2 + 4, (int *)&v13);
    }
    else
    {
      if ( v10 )
      {
        *v10 = this;
        v10 = (_DWORD *)*((_DWORD *)a2 + 5);
      }
      *((_DWORD *)a2 + 5) = v10 + 1;
    }
  }
  *((_DWORD *)this + 31) = a2;
}


// ===== _ZN9ModelPartC1EP5Modeliiii @ 0x2d2530 =====
// Alternative name is '_ZN9ModelPartC2EP5Modeliiii'
void __fastcall ModelPart::ModelPart(ModelPart *this, Model *a2, int a3, int a4, int a5, int a6)
{
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 18) = a4;
  *((_DWORD *)this + 17) = a3;
  *((_DWORD *)this + 13) = &dword_FAFC44;
  *((_DWORD *)this + 16) = 0;
  Mesh::Mesh((ModelPart *)((char *)this + 84));
  *((_DWORD *)this + 31) = 0;
  ModelPart::_init(this, a5, a6);
  ModelPart::setModel(this, a2);
}


// ===== _ZN9ModelPart5resetEv @ 0x2d2590 =====
int __fastcall ModelPart::reset(ModelPart *this)
{
  int v1; // r2
  int v2; // r1
  unsigned int v3; // r4
  int v5; // r2
  void *v6; // r0
  int v7; // r3
  _DWORD *v8; // r5
  unsigned int *v10; // r2
  int v11; // r3

  v1 = *((_DWORD *)this + 7);
  v2 = *((_DWORD *)this + 8);
  v3 = 0;
  *((_BYTE *)this + 24) = 0;
  if ( (unsigned int)(v2 - v1) >> 2 )
  {
    do
    {
      v8 = *(_DWORD **)(v1 + 4 * v3);
      if ( v8 )
      {
        v5 = v8[166];
        v6 = (void *)(v5 - 12);
        if ( (int *)(v5 - 12) != &dword_FAFC38 )
        {
          v10 = (unsigned int *)(v5 - 4);
          __dmb(0xFu);
          do
            v11 = __ldrex(v10);
          while ( __strex(v11 - 1, v10) );
          __dmb(0xFu);
          if ( v11 <= 0 )
            operator delete(v6);
        }
        operator delete(v8);
        v7 = *((_DWORD *)this + 7);
        v2 = *((_DWORD *)this + 8);
      }
      else
      {
        v7 = v1;
      }
      ++v3;
      v1 = v7;
    }
    while ( v3 < (v2 - v7) >> 2 );
  }
  *((_DWORD *)this + 8) = v1;
  ModelPart::setModel(this, 0);
  return Mesh::reset((ModelPart *)((char *)this + 84));
}


// ===== _ZN9ModelPartD1Ev @ 0x2d262c =====
// Alternative name is '_ZN9ModelPartD2Ev'
void __fastcall ModelPart::~ModelPart(ModelPart *this)
{
  int v2; // r2
  void *v3; // r0
  void *v4; // r0
  void *v5; // r0
  unsigned int *v6; // r2
  int v7; // r3

  ModelPart::reset(this);
  Mesh::~Mesh((ModelPart *)((char *)this + 84));
  v2 = *((_DWORD *)this + 13);
  v3 = (void *)(v2 - 12);
  if ( (int *)(v2 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v2 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v3);
  }
  v4 = (void *)*((_DWORD *)this + 10);
  if ( v4 )
    operator delete(v4);
  v5 = (void *)*((_DWORD *)this + 7);
  if ( v5 )
    operator delete(v5);
}


// ===== _ZN9ModelPartaSEOS_ @ 0x2d27ac =====
int __fastcall ModelPart::operator=(int a1, int a2)
{
  int v4; // r3
  int v5; // r0
  char v6; // r1
  int v7; // r6
  void *v8; // r0
  int v9; // r2
  int v10; // r2

  ModelPart::reset((ModelPart *)a1);
  if ( *(_DWORD *)(*(_DWORD *)(a1 + 52) - 12) || *(_DWORD *)(*(_DWORD *)(a2 + 52) - 12) )
    sub_3AB964(a1 + 52, a2 + 52);
  v4 = *(_DWORD *)(a2 + 72);
  v5 = *(_DWORD *)(a2 + 60);
  v6 = *(_BYTE *)(a2 + 24);
  v7 = *(_DWORD *)(a2 + 56);
  *(_DWORD *)(a1 + 68) = *(_DWORD *)(a2 + 68);
  *(_DWORD *)(a1 + 60) = v5;
  *(_DWORD *)(a1 + 72) = v4;
  *(_BYTE *)(a1 + 24) = v6;
  *(_DWORD *)(a1 + 56) = v7;
  ModelPart::setModel((ModelPart *)a1, *(Model **)(a2 + 124));
  v8 = *(void **)(a1 + 28);
  *(_DWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 36) = 0;
  *(_DWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 28) = *(_DWORD *)(a2 + 28);
  *(_DWORD *)(a2 + 28) = 0;
  v9 = *(_DWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 32);
  *(_DWORD *)(a2 + 32) = v9;
  v10 = *(_DWORD *)(a1 + 36);
  *(_DWORD *)(a1 + 36) = *(_DWORD *)(a2 + 36);
  *(_DWORD *)(a2 + 36) = v10;
  if ( v8 )
    operator delete(v8);
  Mesh::operator=((Mesh *)(a1 + 84), (Mesh *)(a2 + 84));
  *(_DWORD *)(a1 + 64) = *(_DWORD *)(a2 + 64);
  ModelPart::mimic((_DWORD *)a1, (const ModelPart *)a2);
  ModelPart::reset((ModelPart *)a2);
  return a1;
}


// ===== _ZN9ModelPartC2EOS_ @ 0x2d283c =====
// Alternative name is '_ZN9ModelPartC1EOS_'
_DWORD *__fastcall ModelPart::ModelPart(_DWORD *a1, int a2)
{
  a1[7] = 0;
  a1[8] = 0;
  a1[9] = 0;
  a1[10] = 0;
  a1[11] = 0;
  a1[12] = 0;
  a1[16] = 0;
  a1[13] = &dword_FAFC44;
  Mesh::Mesh((Mesh *)(a1 + 21));
  a1[31] = 0;
  ModelPart::operator=((int)a1, a2);
  return a1;
}


// ===== _ZN9ModelPart8addChildEPS_ @ 0x2d287c =====
void __fastcall ModelPart::addChild(ModelPart *this, ModelPart *a2)
{
  _DWORD *v2; // r3
  _DWORD *v3; // r2
  ModelPart *v4; // [sp+4h] [bp-8h] BYREF

  v2 = (_DWORD *)*((_DWORD *)this + 11);
  v3 = (_DWORD *)*((_DWORD *)this + 12);
  v4 = a2;
  if ( v2 == v3 )
  {
    std::vector<ModelPart *>::_M_emplace_back_aux<ModelPart * const&>((void **)this + 10, (int *)&v4);
  }
  else
  {
    if ( v2 )
    {
      *v2 = a2;
      v2 = (_DWORD *)*((_DWORD *)this + 11);
    }
    *((_DWORD *)this + 11) = v2 + 1;
  }
}


// ===== _ZN9ModelPart6addBoxEfffiiif @ 0x2d4410 =====
void __fastcall ModelPart::addBox(ModelPart *this, float a2, float a3, float a4, int a5, int a6, int a7, float a8)
{
  int *v12; // r5
  int **v13; // r3
  int **v14; // r2
  int *v15; // [sp+24h] [bp-4h] BYREF

  v12 = (int *)operator new(0x29Cu);
  Cube::Cube(v12, (int)this, *((_DWORD *)this + 17), *((_DWORD *)this + 18), a2, a3, a4, a5, a6, a7, a8);
  v13 = (int **)*((_DWORD *)this + 8);
  v14 = (int **)*((_DWORD *)this + 9);
  v15 = v12;
  if ( v13 == v14 )
  {
    std::vector<Cube *>::_M_emplace_back_aux<Cube *>((void **)this + 7, (int *)&v15);
  }
  else
  {
    if ( v13 )
    {
      *v13 = v12;
      v13 = (int **)*((_DWORD *)this + 8);
    }
    *((_DWORD *)this + 8) = v13 + 1;
  }
}


// ===== _ZN9ModelPart6addBoxEfffiii @ 0x2d44e4 =====
ModelPart *__fastcall ModelPart::addBox(ModelPart *this, float a2, float a3, float a4, int a5, int a6, int a7)
{
  int *v11; // r6
  int **v12; // r3
  int **v13; // r2
  int *v15; // [sp+24h] [bp-4h] BYREF

  v11 = (int *)operator new(0x29Cu);
  Cube::Cube(v11, (int)this, *((_DWORD *)this + 17), *((_DWORD *)this + 18), a2, a3, a4, a5, a6, a7, 0.0);
  v12 = (int **)*((_DWORD *)this + 8);
  v13 = (int **)*((_DWORD *)this + 9);
  v15 = v11;
  if ( v12 == v13 )
  {
    std::vector<Cube *>::_M_emplace_back_aux<Cube *>((void **)this + 7, (int *)&v15);
  }
  else
  {
    if ( v12 )
    {
      *v12 = v11;
      v12 = (int **)*((_DWORD *)this + 8);
    }
    *((_DWORD *)this + 8) = v12 + 1;
  }
  return this;
}


// ===== _ZN9ModelPart6addBoxERKSsfffiii @ 0x2d4b84 =====
int __fastcall ModelPart::addBox(int a1, int a2, float a3, float a4, float a5, int a6, int a7, int a8)
{
  int *v12; // r0
  void *v13; // r0
  int *v14; // r7
  int v15; // r0
  int *v16; // r3
  int *v17; // r2
  void *v18; // r0
  unsigned int *v20; // r3
  int v21; // r2
  unsigned int *v22; // r3
  int v23; // r2
  int v24; // [sp+28h] [bp-Ch] BYREF
  int v25[2]; // [sp+2Ch] [bp-8h] BYREF

  sub_3AB8DC(v25, a1 + 52);
  sub_3AB500(v25, ".", 1);
  v12 = (int *)sub_3AB378(v25, a2);
  v24 = *v12;
  *v12 = (int)&dword_FAFC44;
  v13 = (void *)(v25[0] - 12);
  if ( (int *)(v25[0] - 12) != &dword_FAFC38 )
  {
    v22 = (unsigned int *)(v25[0] - 4);
    __dmb(0xFu);
    do
      v23 = __ldrex(v22);
    while ( __strex(v23 - 1, v22) );
    __dmb(0xFu);
    if ( v23 <= 0 )
      operator delete(v13);
  }
  v14 = (int *)operator new(0x29Cu);
  Cube::Cube(v14, a1, *(_DWORD *)(a1 + 68), *(_DWORD *)(a1 + 72), a3, a4, a5, a6, a7, a8, 0.0);
  v15 = Cube::setId((int)v14, (int)&v24);
  v16 = *(int **)(a1 + 32);
  v17 = *(int **)(a1 + 36);
  v25[0] = v15;
  if ( v16 == v17 )
  {
    std::vector<Cube *>::_M_emplace_back_aux<Cube *>((void **)(a1 + 28), v25);
  }
  else
  {
    if ( v16 )
    {
      *v16 = v15;
      v16 = *(int **)(a1 + 32);
    }
    *(_DWORD *)(a1 + 32) = v16 + 1;
  }
  v18 = (void *)(v24 - 12);
  if ( (int *)(v24 - 12) != &dword_FAFC38 )
  {
    v20 = (unsigned int *)(v24 - 4);
    __dmb(0xFu);
    do
      v21 = __ldrex(v20);
    while ( __strex(v21 - 1, v20) );
    __dmb(0xFu);
    if ( v21 <= 0 )
      operator delete(v18);
  }
  return a1;
}


