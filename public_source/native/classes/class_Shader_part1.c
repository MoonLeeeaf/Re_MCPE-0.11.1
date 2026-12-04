// ===== _ZN6Shader16resetLastProgramEv @ 0x26b7b4 =====
void __fastcall Shader::resetLastProgram(Shader *this)
{
  Shader::lastProgram = 0;
}


// ===== _ZN6Shader12BoundUniform4bindEb @ 0x26b7cc =====
int __fastcall Shader::BoundUniform::bind(Shader::BoundUniform *this, bool a2)
{
  return ShaderUniform::bind(*(ShaderUniform **)this, *((_DWORD *)this + 1), a2);
}


// ===== _ZN6Shader9AttributeC2Ev @ 0x26b7d4 =====
// Alternative name is '_ZN6Shader9AttributeC1Ev'
void __fastcall Shader::Attribute::Attribute(Shader::Attribute *this)
{
  ;
}


// ===== _ZN6Shader9AttributeC2Eji11VertexField @ 0x26b7d8 =====
// Alternative name is '_ZN6Shader9AttributeC1Eji11VertexField'
int __fastcall Shader::Attribute::Attribute(int result, int a2, int a3, char a4)
{
  *(_BYTE *)result = a4;
  *(_DWORD *)(result + 4) = a2;
  *(_DWORD *)(result + 8) = a3;
  return result;
}


// ===== _ZN6Shader17_noSharedUniformsER13ShaderProgramS1_ @ 0x26b7e8 =====
int __fastcall Shader::_noSharedUniforms(int a1, int a2)
{
  _DWORD *v2; // r7
  _DWORD *v3; // r8
  _DWORD *v4; // r6
  _DWORD *v5; // r4
  size_t v6; // r5
  const void *v7; // r1
  int result; // r0

  v2 = *(_DWORD **)(a1 + 20);
  if ( !v2 )
    return 1;
  v3 = *(_DWORD **)(a2 + 20);
  while ( !v3 )
  {
LABEL_9:
    v2 = (_DWORD *)*v2;
    if ( !v2 )
      return 1;
  }
  v4 = (_DWORD *)v2[1];
  v5 = v3;
  v6 = *(v4 - 3);
  while ( 1 )
  {
    v7 = (const void *)v5[1];
    if ( v6 == *((_DWORD *)v7 - 3) )
    {
      result = memcmp(v4, v7, v6);
      if ( !result )
        return result;
    }
    v5 = (_DWORD *)*v5;
    if ( !v5 )
      goto LABEL_9;
  }
}


// ===== _ZN6Shader20_getAttributeForNameERKSs @ 0x26b830 =====
int __fastcall Shader::_getAttributeForName(int a1, const void **a2)
{
  unsigned int v3; // r0
  unsigned int v4; // r6
  unsigned int v5; // r7
  int **v6; // r4
  unsigned int v7; // r8
  int *v8; // r5
  int *v9; // r1
  size_t v10; // r2

  v3 = sub_366E40(*a2, *((_DWORD *)*a2 - 3), -955291385);
  v4 = dword_FA09A4;
  v5 = v3;
  v6 = *(int ***)(Shader::builtinAttributeMap + 4 * (v3 % dword_FA09A4));
  v7 = v3 % dword_FA09A4;
  if ( v6 )
  {
    v6 = (int **)*v6;
    v8 = v6[3];
    while ( 1 )
    {
      if ( (int *)v5 == v8 )
      {
        v9 = v6[1];
        v10 = *((_DWORD *)*a2 - 3);
        if ( v10 == *(v9 - 3) && !memcmp(*a2, v9, v10) )
          break;
      }
      v6 = (int **)*v6;
      if ( !v6 )
        break;
      v8 = v6[3];
      if ( v7 != (unsigned int)v8 % v4 )
      {
        v6 = 0;
        return *((unsigned __int8 *)v6 + 8);
      }
    }
  }
  return *((unsigned __int8 *)v6 + 8);
}


// ===== _ZN6Shader4bindERK12VertexFormatPv @ 0x26b9f0 =====
int __fastcall Shader::bind(Shader::BoundUniform **a1)
{
  int result; // r0
  bool v3; // r5
  Shader::BoundUniform *v4; // r4
  Shader::BoundUniform *i; // r6
  Shader::BoundUniform *v6; // r0

  Shader::bindVertexPointers((int)a1);
  result = (int)a1[8];
  v3 = result != Shader::lastProgram;
  if ( result != Shader::lastProgram )
  {
    result = glUseProgram();
    Shader::lastProgram = (int)a1[8];
  }
  v4 = *a1;
  for ( i = a1[1]; i != v4; result = Shader::BoundUniform::bind(v6, v3) )
  {
    v6 = v4;
    v4 = (Shader::BoundUniform *)((char *)v4 + 8);
  }
  return result;
}


// ===== _ZN6Shader21freeCompilerResourcesEv @ 0x26bc1c =====
GLenum __fastcall Shader::freeCompilerResources(Shader *this)
{
  glReleaseShaderCompiler();
  return j_glGetError();
}


// ===== _ZN6ShaderC1ER13ShaderProgramS1_ @ 0x273aa4 =====
// Alternative name is '_ZN6ShaderC2ER13ShaderProgramS1_'
int __fastcall Shader::Shader(int a1, int a2, int a3)
{
  int v3; // r7
  int v5; // r3
  int v6; // r3
  int v7; // r2
  void *v8; // r3
  int *v9; // r3
  const void *v10; // r1
  int i; // r7
  char AttributeForName; // r0
  int v13; // r2
  char v14; // r3
  int v15; // r0
  char *v16; // r0
  unsigned int *v18; // r3
  int v19; // r2
  unsigned int *v20; // r1
  int v21; // r0
  int v22; // [sp+10h] [bp-44Ch]
  _BYTE v23[4]; // [sp+2Ch] [bp-430h] BYREF
  char v24[8]; // [sp+30h] [bp-42Ch] BYREF
  int v25; // [sp+38h] [bp-424h]
  int v26; // [sp+40h] [bp-41Ch] BYREF
  int v27; // [sp+44h] [bp-418h] BYREF
  const void *v28[2]; // [sp+48h] [bp-414h] BYREF
  int AttribLocation; // [sp+50h] [bp-40Ch] BYREF
  _BYTE v30[1024]; // [sp+54h] [bp-408h] BYREF
  int v31; // [sp+454h] [bp-8h]

  v3 = 0;
  *(_DWORD *)(a1 + 28) = a3;
  *(_DWORD *)(a1 + 24) = a2;
  v5 = _stack_chk_guard;
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)a1 = 0;
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 32) = 0;
  v31 = v5;
  *(_DWORD *)(a1 + 32) = glCreateProgram();
  glAttachShader();
  glAttachShader();
  glLinkProgram();
  glGetProgramiv();
  if ( v25 )
  {
    while ( 1 )
    {
      glGetActiveUniform();
      if ( glGetError() )
        break;
      v28[0] = (const void *)glGetUniformLocation();
      if ( (int)v28[0] >= 0 )
      {
        sub_3AC20C(&AttribLocation, v30, v23);
        v7 = ShaderUniform::get(&AttribLocation, v26, v27, v6, &v26, &v27, v30);
        v8 = (void *)(AttribLocation - 12);
        if ( (int *)(AttribLocation - 12) != &dword_FAFC38 )
        {
          v20 = (unsigned int *)(AttribLocation - 4);
          __dmb(0xFu);
          do
            v21 = __ldrex(v20);
          while ( __strex(v21 - 1, v20) );
          __dmb(0xFu);
          if ( v21 <= 0 )
          {
            v22 = v7;
            operator delete(v8);
            v7 = v22;
          }
        }
        v9 = *(int **)(a1 + 4);
        if ( v9 == *(int **)(a1 + 8) )
        {
          std::vector<Shader::BoundUniform>::_M_emplace_back_aux<ShaderUniform &,int &>((char **)a1, v7, (int *)v28);
        }
        else
        {
          v10 = v28[0];
          if ( v9 )
          {
            *v9 = v7;
            v9[1] = (int)v10;
          }
          *(_DWORD *)(a1 + 4) = v9 + 2;
        }
      }
      ++v3;
    }
    for ( i = 0; ; ++i )
    {
      glGetActiveAttrib();
      if ( glGetError() )
        break;
      AttribLocation = glGetAttribLocation();
      if ( AttribLocation >= 0 )
      {
        sub_3AC20C(v28, v30, v23);
        AttributeForName = Shader::_getAttributeForName(a1, v28);
        v13 = *(_DWORD *)(a1 + 20);
        v14 = AttributeForName;
        v15 = *(_DWORD *)(a1 + 16);
        v24[0] = v14;
        if ( v15 == v13 )
        {
          std::vector<Shader::Attribute>::_M_emplace_back_aux<int &,int &,VertexField>(
            (char **)(a1 + 12),
            &AttribLocation,
            &v26,
            v24);
        }
        else
        {
          if ( v15 )
          {
            Shader::Attribute::Attribute(v15, AttribLocation, v26, v14);
            v15 = *(_DWORD *)(a1 + 16);
          }
          *(_DWORD *)(a1 + 16) = v15 + 12;
        }
        v16 = (char *)v28[0] - 12;
        if ( (char *)v28[0] - 12 != (char *)&dword_FAFC38 )
        {
          v18 = (unsigned int *)((char *)v28[0] - 4);
          __dmb(0xFu);
          do
            v19 = __ldrex(v18);
          while ( __strex(v19 - 1, v18) );
          __dmb(0xFu);
          if ( v19 <= 0 )
            operator delete(v16);
        }
        glEnableVertexAttribArray();
        glVertexAttribPointer();
      }
    }
  }
  else
  {
    v28[0] = 0;
    AttribLocation = 0;
    glGetProgramiv();
    glDeleteProgram();
    *(_DWORD *)(a1 + 32) = 0;
  }
  return a1;
}


// ===== DATA _ZN6Shader11lastProgramE_ptr @ 0x482fd0 =====
// hex: b809fa00a009fa00e8a643005172250000a74300a077430080894300d036fa00
// ===== DATA _ZN6Shader19builtinAttributeMapE_ptr @ 0x482fd4 =====
// hex: a009fa00e8a643005172250000a74300a077430080894300d036fa000c0cfa00
// ===== DATA _ZN6Shader19builtinAttributeMapE @ 0xfa09a0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN6Shader11lastProgramE @ 0xfa09b8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
