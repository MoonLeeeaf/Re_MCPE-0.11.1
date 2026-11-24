// ===== _ZN13ShaderUniformC2Ev @ 0x292784 =====
// Alternative name is '_ZN13ShaderUniformC1Ev'
void __fastcall ShaderUniform::ShaderUniform(ShaderUniform *this)
{
  *(_DWORD *)this = 0;
  *((_BYTE *)this + 76) = 1;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
}


// ===== _ZN13ShaderUniform8setDirtyEv @ 0x292794 =====
int __fastcall ShaderUniform::setDirty(int this)
{
  *(_BYTE *)(this + 76) = 1;
  return this;
}


// ===== _ZN13ShaderUniform5resetEij7Builtin @ 0x29279c =====
int __fastcall ShaderUniform::reset(int this, int a2, int a3, int a4)
{
  *(_DWORD *)(this + 68) = a2;
  *(_DWORD *)(this + 72) = a3;
  *(_DWORD *)this = a4;
  return ShaderUniform::setDirty(this);
}


// ===== _ZN13ShaderUniformC2Eij7Builtin @ 0x2927ac =====
// Alternative name is '_ZN13ShaderUniformC1Eij7Builtin'
int __fastcall ShaderUniform::ShaderUniform(int a1, int a2, int a3, int a4)
{
  *(_BYTE *)(a1 + 76) = 1;
  ShaderUniform::reset(a1, a2, a3, a4);
  return a1;
}


// ===== _ZN13ShaderUniformlsERK5Color @ 0x2927c0 =====
int __fastcall ShaderUniform::operator<<(ShaderUniform *this, int *a2)
{
  _DWORD *v3; // r4
  int v4; // r0
  int v5; // r1
  int v6; // r2
  int v7; // r3
  _DWORD *v8; // t0

  v3 = (_DWORD *)((char *)this + 4);
  v4 = *a2;
  v8 = a2 + 1;
  v5 = a2[1];
  v6 = *++v8;
  v7 = v8[1];
  *v3 = v4;
  v3[1] = v5;
  v3[2] = v6;
  v3[3] = v7;
  return ShaderUniform::setDirty((int)this);
}


// ===== _ZN13ShaderUniformlsERK4Vec3 @ 0x2927d4 =====
int __fastcall ShaderUniform::operator<<(ShaderUniform *this, int *a2)
{
  _DWORD *v2; // r3
  int v4; // r0
  int v5; // r1
  int v6; // r2
  _DWORD *v7; // t0

  v2 = (_DWORD *)((char *)this + 4);
  v4 = *a2;
  v7 = a2 + 1;
  v5 = a2[1];
  v6 = v7[1];
  *v2 = v4;
  v2[1] = v5;
  v2[2] = v6;
  return ShaderUniform::setDirty((int)this);
}


// ===== _ZN13ShaderUniformlsERK4Vec2 @ 0x2927ec =====
int __fastcall ShaderUniform::operator<<(ShaderUniform *this, int *a2)
{
  int v3; // r0
  int v4; // r1

  v3 = *a2;
  v4 = a2[1];
  *((_DWORD *)this + 1) = v3;
  *((_DWORD *)this + 2) = v4;
  return ShaderUniform::setDirty((int)this);
}


// ===== _ZN13ShaderUniformlsEf @ 0x2927fc =====
int __fastcall ShaderUniform::operator<<(int this, int a2)
{
  *(_DWORD *)(this + 4) = a2;
  return ShaderUniform::setDirty(this);
}


// ===== _ZN13ShaderUniform9_loadDataEv @ 0x2a3674 =====
int *__fastcall ShaderUniform::_loadData(ShaderUniform *this)
{
  _UNKNOWN **v3; // kr00_4
  int v4; // r2
  int v5; // r1
  float *v6; // r1
  int v7; // r2
  int v8; // r1
  float *v9; // r1
  int v10; // r2
  int v11; // r2
  float v12[16]; // [sp+0h] [bp-84h] BYREF
  float v13; // [sp+40h] [bp-44h] BYREF
  float v14; // [sp+44h] [bp-40h]
  float v15; // [sp+48h] [bp-3Ch]
  float v16; // [sp+4Ch] [bp-38h]
  float v17; // [sp+50h] [bp-34h]
  float v18; // [sp+54h] [bp-30h]
  float v19; // [sp+58h] [bp-2Ch]
  float v20; // [sp+5Ch] [bp-28h]
  float v21; // [sp+60h] [bp-24h]
  float v22; // [sp+64h] [bp-20h]
  float v23; // [sp+68h] [bp-1Ch]
  float v24; // [sp+6Ch] [bp-18h]
  float v25; // [sp+70h] [bp-14h]
  float v26; // [sp+74h] [bp-10h]
  float v27; // [sp+78h] [bp-Ch]
  float v28; // [sp+7Ch] [bp-8h]

  switch ( *(_DWORD *)this )
  {
    case 0:
      *((_BYTE *)this + 76) = 0;
      return (int *)((char *)this + 4);
    case 1:
    case 2:
      dword_FA20E4 = *(_DWORD *)this - 1;
      return &dword_FA20E4;
    case 3:
      v3 = &MatrixStack::World;
      goto LABEL_7;
    case 4:
      v3 = &MatrixStack::View;
      goto LABEL_7;
    case 5:
      v3 = &MatrixStack::Projection;
LABEL_7:
      v4 = *((_DWORD *)*v3 + 6);
      if ( v4 == *((_DWORD *)*v3 + 7) )
        v4 = *(_DWORD *)(*((_DWORD *)*v3 + 9) - 4) + 512;
      return (int *)(v4 - 64);
    case 6:
      v5 = dword_F9BD80;
      if ( dword_F9BD80 == dword_F9BD84 )
        v5 = *(_DWORD *)(dword_F9BD8C - 4) + 512;
      v6 = (float *)(v5 - 64);
      v7 = dword_F9BDA8;
      if ( dword_F9BDA8 == dword_F9BDAC )
        v7 = *(_DWORD *)(dword_F9BDB4 - 4) + 512;
      glm::detail::operator*<float>(&v13, v6, (float *)(v7 - 64));
      goto LABEL_17;
    case 7:
      v8 = dword_F9BDD0;
      if ( dword_F9BDD0 == dword_F9BDD4 )
        v8 = *(_DWORD *)(dword_F9BDDC - 4) + 512;
      v9 = (float *)(v8 - 64);
      v10 = dword_F9BD80;
      if ( dword_F9BD80 == dword_F9BD84 )
        v10 = *(_DWORD *)(dword_F9BD8C - 4) + 512;
      glm::detail::operator*<float>(&v13, v9, (float *)(v10 - 64));
      v12[4] = v17;
      v12[0] = v13;
      v12[1] = v14;
      v12[2] = v15;
      v12[3] = v16;
      v12[13] = v26;
      v12[14] = v27;
      v12[15] = v28;
      v12[5] = v18;
      v12[6] = v19;
      v12[7] = v20;
      v12[8] = v21;
      v12[9] = v22;
      v12[10] = v23;
      v12[11] = v24;
      v12[12] = v25;
      v11 = dword_F9BDA8;
      if ( dword_F9BDA8 == dword_F9BDAC )
        v11 = *(_DWORD *)(dword_F9BDB4 - 4) + 512;
      glm::detail::operator*<float>(&v13, v12, (float *)(v11 - 64));
LABEL_17:
      dword_FA20A4 = LODWORD(v13);
      dword_FA20A8 = LODWORD(v14);
      dword_FA20AC = LODWORD(v15);
      dword_FA20B0 = LODWORD(v16);
      dword_FA20B4 = LODWORD(v17);
      dword_FA20B8 = LODWORD(v18);
      dword_FA20BC = LODWORD(v19);
      dword_FA20C0 = LODWORD(v20);
      dword_FA20C4 = LODWORD(v21);
      dword_FA20C8 = LODWORD(v22);
      dword_FA20CC = LODWORD(v23);
      dword_FA20D0 = LODWORD(v24);
      dword_FA20D4 = LODWORD(v25);
      dword_FA20D8 = LODWORD(v26);
      dword_FA20DC = LODWORD(v27);
      dword_FA20E0 = LODWORD(v28);
      return &dword_FA20A4;
    case 8:
      return &glColor;
    default:
      return 0;
  }
}


// ===== _ZN13ShaderUniform4bindEjb @ 0x2a3864 =====
int *__fastcall ShaderUniform::bind(ShaderUniform *this, unsigned int a2, int a3)
{
  int *result; // r0
  unsigned int v5; // r4

  if ( !a3 )
  {
    result = (int *)ShaderUniform::isDirty(this);
    if ( !result )
      return result;
  }
  result = ShaderUniform::_loadData(this);
  v5 = *((_DWORD *)this + 18);
  if ( v5 == 35670 )
    return (int *)j_glUniform1iv();
  if ( v5 <= 0x8B56 )
  {
    if ( v5 == 35665 )
      return (int *)j_glUniform3fv();
    if ( v5 > 0x8B51 )
    {
      if ( v5 != 35667 )
      {
        if ( v5 < 0x8B53 )
          return (int *)j_glUniform4fv();
        if ( v5 != 35668 )
          return (int *)j_glUniform4iv();
        return (int *)j_glUniform3iv();
      }
      return (int *)j_glUniform2iv();
    }
    if ( v5 == 5126 )
      return (int *)j_glUniform1fv();
    if ( v5 == 35664 )
      return (int *)j_glUniform2fv();
    if ( v5 != 5124 )
      return result;
    return (int *)j_glUniform1iv();
  }
  if ( v5 == 35674 )
    return (int *)j_glUniformMatrix2fv();
  if ( v5 <= 0x8B5A )
  {
    if ( v5 == 35672 )
      return (int *)j_glUniform3iv();
    if ( v5 > 0x8B58 )
      return (int *)j_glUniform4iv();
    return (int *)j_glUniform2iv();
  }
  if ( v5 == 35676 )
    return (int *)j_glUniformMatrix4fv();
  if ( v5 < 0x8B5C )
    return (int *)j_glUniformMatrix3fv();
  if ( v5 == 35678 || v5 == 35680 )
    return (int *)j_glUniform1iv();
  return result;
}


// ===== _ZN13ShaderUniform3getERKSsii @ 0x2a707c =====
ShaderUniform *__fastcall ShaderUniform::get(const void **a1, int a2, int a3)
{
  _DWORD *v4; // r0
  bool v7; // zf
  int v8; // r3
  unsigned int v9; // r0
  unsigned int v10; // r4
  unsigned int v11; // r5
  int v12; // r3
  unsigned int v13; // r6
  _DWORD *v14; // r11
  unsigned int v15; // r2
  ShaderUniform *v16; // r4
  void **v17; // r3
  void *v18; // r0
  _DWORD *v20; // r1
  size_t v21; // r2
  int BuiltinForName; // r0
  int v23; // r5
  int v24; // [sp+4h] [bp-8h]

  v4 = *a1;
  v7 = a2 == 0;
  if ( a2 )
    v7 = a3 == 0;
  v8 = !v7;
  v24 = v8;
  v9 = sub_366E40(v4, *(v4 - 3), -955291385);
  v10 = dword_FA23CC;
  v11 = v9;
  v12 = *(_DWORD *)(ShaderUniform::uniforms + 4 * (v9 % dword_FA23CC));
  v13 = v9 % dword_FA23CC;
  if ( v12 )
  {
    v14 = *(_DWORD **)v12;
    v15 = *(_DWORD *)(*(_DWORD *)v12 + 12);
    while ( 1 )
    {
      if ( v15 == v11 )
      {
        v20 = (_DWORD *)v14[1];
        v21 = *((_DWORD *)*a1 - 3);
        if ( v21 == *(v20 - 3) && !memcmp(*a1, v20, v21) )
          break;
      }
      v14 = (_DWORD *)*v14;
      if ( v14 )
      {
        v15 = v14[3];
        if ( v13 == v15 % v10 )
          continue;
      }
      goto LABEL_11;
    }
    v16 = (ShaderUniform *)v14[2];
    if ( v24 && (a2 != *((_DWORD *)v16 + 17) || *((_DWORD *)v16 + 18) != a3) )
    {
      BuiltinForName = _getBuiltinForName(a1);
      ShaderUniform::reset((int)v16, a2, a3, BuiltinForName);
    }
  }
  else
  {
LABEL_11:
    if ( v24 )
    {
      v23 = _getBuiltinForName(a1);
      v16 = (ShaderUniform *)operator new(0x50u);
      ShaderUniform::ShaderUniform((int)v16, a2, a3, v23);
    }
    else
    {
      v16 = (ShaderUniform *)operator new(0x50u);
      ShaderUniform::ShaderUniform(v16);
    }
    v17 = (void **)std::__detail::_Map_base<std::string,std::pair<std::string const,std::unique_ptr<ShaderUniform>>,std::allocator<std::pair<std::string const,std::unique_ptr<ShaderUniform>>>,std::__detail::_Select1st,std::equal_to<std::string>,std::hash<std::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>::operator[](
                     &ShaderUniform::uniforms,
                     a1);
    v18 = *v17;
    *v17 = v16;
    if ( v18 )
    {
      operator delete(v18);
      return v16;
    }
  }
  return v16;
}


// ===== _ZN13ShaderUniform3getERKSs @ 0x2a7190 =====
ShaderUniform *__fastcall ShaderUniform::get(const void **a1)
{
  return ShaderUniform::get(a1, 0, 0);
}


// ===== DATA _ZN13ShaderUniform8uniformsE_ptr @ 0x4832a8 =====
// hex: c823fa00c0aa4300f021fa0004fe3e00fcfd3e0000fe3e00e5cd280049c82800
// ===== DATA _ZN13ShaderUniform8uniformsE @ 0xfa23c8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
