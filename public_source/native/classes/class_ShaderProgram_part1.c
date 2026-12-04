// ===== _ZN13ShaderProgramC2E10ShaderTypeRKSsS2_S2_ @ 0x209774 =====
// Alternative name is '_ZN13ShaderProgramC1E10ShaderTypeRKSsS2_S2_'
_DWORD *__fastcall ShaderProgram::ShaderProgram(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  _DWORD *v6; // r5
  unsigned int v8; // r0
  size_t v9; // r10
  void *v10; // r11
  void *v11; // r0
  char *v12; // r6
  _DWORD *v13; // r5
  char *v14; // r11
  const void **v15; // r4
  const void **v16; // r2
  int *v17; // r12
  int v18; // r3
  int v19; // t1
  void *v20; // r0
  void *v21; // r0
  int *v22; // r6
  int *v23; // r4
  int v24; // r3
  int v25; // t1
  void *v26; // r0
  unsigned int *v28; // r3
  int v29; // r5
  unsigned int *v30; // r3
  int v31; // r2
  _DWORD *v32; // [sp+8h] [bp-4Ch]
  int *v33; // [sp+10h] [bp-44h]
  const void **v34; // [sp+14h] [bp-40h]
  _DWORD *v35; // [sp+1Ch] [bp-38h]
  int v36; // [sp+24h] [bp-30h]
  char v37[8]; // [sp+30h] [bp-24h] BYREF
  void *v38; // [sp+38h] [bp-1Ch] BYREF
  char *v39; // [sp+3Ch] [bp-18h]
  void *v40; // [sp+44h] [bp-10h] BYREF
  const void **v41; // [sp+48h] [bp-Ch]

  v6 = a1;
  sub_3AB8DC(a1, a4);
  sub_3AB8DC(v6 + 1, a5);
  v6[2] = a2;
  v6[4] = 0;
  v6[5] = 0;
  v6[6] = 0;
  v6[8] = 0;
  v6[7] = 1065353216;
  v8 = sub_3AC360(v6 + 7, 10);
  v6[4] = v8;
  if ( v8 >= 0x40000000 )
    sub_3AC550(v8);
  v9 = 4 * v8;
  v10 = (void *)operator new(4 * v8);
  memset(v10, 0, v9);
  v6[3] = v10;
  v6[9] = glCreateShader();
  glShaderSource();
  glCompileShader();
  glGetShaderiv();
  if ( !v36 )
  {
    v38 = 0;
    glGetShaderiv();
  }
  Util::split(&v38, a3, 59);
  v11 = v38;
  v12 = v39;
  if ( v38 != v39 )
  {
    v35 = v6;
    v13 = v6 + 3;
    v14 = (char *)v38;
    do
    {
      if ( sub_3A9E38((int)v14, "uniform") != -1 )
      {
        Util::split(&v40, v14, 32);
        std::_Hashtable<std::string,std::string,std::allocator<std::string>,std::__detail::_Identity,std::equal_to<std::string>,std::hash<std::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>::_M_insert<std::string const&>(
          (int)v37,
          v13,
          v41 - 1);
        v15 = (const void **)v40;
        v16 = v41;
        if ( v40 == v41 )
        {
          v21 = v40;
        }
        else
        {
          v17 = &dword_FAFC38;
          v32 = v13;
          do
          {
            v19 = (int)*v15++;
            v18 = v19;
            v20 = (void *)(v19 - 12);
            if ( (int *)(v19 - 12) != v17 )
            {
              v28 = (unsigned int *)(v18 - 4);
              __dmb(0xFu);
              do
                v29 = __ldrex(v28);
              while ( __strex(v29 - 1, v28) );
              __dmb(0xFu);
              if ( v29 <= 0 )
              {
                v34 = v16;
                v33 = v17;
                operator delete(v20);
                v17 = v33;
                v16 = v34;
              }
            }
          }
          while ( v16 != v15 );
          v13 = v32;
          v21 = v40;
        }
        if ( v21 )
          operator delete(v21);
      }
      v14 += 4;
    }
    while ( v12 != v14 );
    v11 = v38;
    v22 = (int *)v39;
    v6 = v35;
    if ( v38 != v39 )
    {
      v23 = (int *)v38;
      do
      {
        v25 = *v23++;
        v24 = v25;
        v26 = (void *)(v25 - 12);
        if ( (int *)(v25 - 12) != &dword_FAFC38 )
        {
          v30 = (unsigned int *)(v24 - 4);
          __dmb(0xFu);
          do
            v31 = __ldrex(v30);
          while ( __strex(v31 - 1, v30) );
          __dmb(0xFu);
          if ( v31 <= 0 )
            operator delete(v26);
        }
      }
      while ( v22 != v23 );
      v11 = v38;
    }
  }
  if ( v11 )
    operator delete(v11);
  return v6;
}


