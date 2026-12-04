// ===== _ZN11ShaderGroupD0Ev @ 0x2185f0 =====
void __fastcall ShaderGroup::~ShaderGroup(ShaderGroup *this)
{
  _DWORD *v2; // r0
  int *v3; // r4
  int *v4; // r7
  int v5; // r5
  int v6; // t1
  void *v7; // r0
  void *v8; // r0

  v2 = (_DWORD *)*((_DWORD *)this + 7);
  *(_DWORD *)this = &off_434CB8;
  sub_2184B4(v2);
  memset(*((void **)this + 5), 0, 4 * *((_DWORD *)this + 6));
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 7) = 0;
  operator delete(*((void **)this + 5));
  v3 = (int *)*((_DWORD *)this + 2);
  v4 = (int *)*((_DWORD *)this + 3);
  if ( v3 == v4 )
  {
    v8 = (void *)*((_DWORD *)this + 2);
  }
  else
  {
    do
    {
      v6 = *v3++;
      v5 = v6;
      if ( v6 )
      {
        v7 = *(void **)(v5 + 12);
        if ( v7 )
          operator delete(v7);
        if ( *(_DWORD *)v5 )
          operator delete(*(void **)v5);
        operator delete((void *)v5);
      }
      *(v3 - 1) = 0;
    }
    while ( v3 != v4 );
    v8 = (void *)*((_DWORD *)this + 2);
  }
  if ( v8 )
    operator delete(v8);
  AppPlatformListener::~AppPlatformListener(this);
  operator delete(this);
}


// ===== _ZN11ShaderGroup14onAppSuspendedEv @ 0x218674 =====
int __fastcall ShaderGroup::onAppSuspended(ShaderGroup *this)
{
  int *v2; // r9
  int *v3; // r6
  int *v4; // r4
  int v5; // r5
  int v6; // t1
  void *v7; // r0
  _DWORD *v8; // r0
  Shader *v9; // r0

  v2 = (int *)*((_DWORD *)this + 2);
  v3 = (int *)*((_DWORD *)this + 3);
  if ( v2 != v3 )
  {
    v4 = (int *)*((_DWORD *)this + 2);
    do
    {
      v6 = *v4++;
      v5 = v6;
      if ( v6 )
      {
        v7 = *(void **)(v5 + 12);
        if ( v7 )
          operator delete(v7);
        if ( *(_DWORD *)v5 )
          operator delete(*(void **)v5);
        operator delete((void *)v5);
      }
      *(v4 - 1) = 0;
    }
    while ( v3 != v4 );
  }
  v8 = (_DWORD *)*((_DWORD *)this + 7);
  *((_DWORD *)this + 3) = v2;
  sub_2184B4(v8);
  v9 = (Shader *)memset(*((void **)this + 5), 0, 4 * *((_DWORD *)this + 6));
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 7) = 0;
  return Shader::resetLastProgram(v9);
}


// ===== _ZN11ShaderGroupD2Ev @ 0x2186dc =====
// Alternative name is '_ZN11ShaderGroupD1Ev'
void __fastcall ShaderGroup::~ShaderGroup(ShaderGroup *this)
{
  _DWORD *v2; // r0
  int *v3; // r4
  int *v4; // r7
  int v5; // r5
  int v6; // t1
  void *v7; // r0
  void *v8; // r0

  v2 = (_DWORD *)*((_DWORD *)this + 7);
  *(_DWORD *)this = &off_434CB8;
  sub_2184B4(v2);
  memset(*((void **)this + 5), 0, 4 * *((_DWORD *)this + 6));
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 7) = 0;
  operator delete(*((void **)this + 5));
  v3 = (int *)*((_DWORD *)this + 2);
  v4 = (int *)*((_DWORD *)this + 3);
  if ( v3 == v4 )
  {
    v8 = (void *)*((_DWORD *)this + 2);
  }
  else
  {
    do
    {
      v6 = *v3++;
      v5 = v6;
      if ( v6 )
      {
        v7 = *(void **)(v5 + 12);
        if ( v7 )
          operator delete(v7);
        if ( *(_DWORD *)v5 )
          operator delete(*(void **)v5);
        operator delete((void *)v5);
      }
      *(v3 - 1) = 0;
    }
    while ( v3 != v4 );
    v8 = (void *)*((_DWORD *)this + 2);
  }
  if ( v8 )
    operator delete(v8);
  AppPlatformListener::~AppPlatformListener(this);
}


// ===== _ZN11ShaderGroup9singletonEv @ 0x237af0 =====
int __fastcall ShaderGroup::singleton(ShaderGroup *this)
{
  int result; // r0
  int v2; // r3
  int v3; // r0
  int v4; // [sp+4h] [bp-8h] BYREF

  result = ShaderGroup::singletonPtr;
  if ( !ShaderGroup::singletonPtr )
  {
    make_unique<ShaderGroup<>>(&v4);
    v2 = v4;
    v3 = ShaderGroup::singletonPtr;
    v4 = 0;
    ShaderGroup::singletonPtr = v2;
    if ( v3 )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 4))(v3);
      if ( v4 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 4))(v4);
    }
    return ShaderGroup::singletonPtr;
  }
  return result;
}


// ===== _ZN11ShaderGroup16getShaderProgramE10ShaderTypeRKSsS2_ @ 0x241c28 =====
_DWORD *__fastcall ShaderGroup::getShaderProgram(int a1, int a2, unsigned __int8 **a3, const char **a4)
{
  unsigned int v5; // r5
  int v6; // r3
  int v7; // r6
  _DWORD *v8; // r7
  unsigned int v9; // r10
  _DWORD *v10; // r11
  unsigned int v11; // r4
  int v12; // r0
  _DWORD *v13; // r7
  void **v14; // r0
  void *v15; // r8
  _DWORD *v16; // r5
  int v17; // r3
  _DWORD *v18; // r6
  void *v19; // r0
  void *v20; // r0
  void *v21; // r0
  _DWORD *v22; // r5
  _DWORD *v23; // r1
  size_t v24; // r2
  unsigned int *v26; // r7
  int v27; // r3
  unsigned int *v28; // r3
  int v29; // r2
  char v33[4]; // [sp+1Ch] [bp-18h] BYREF
  void *s1; // [sp+20h] [bp-14h] BYREF
  int *v35; // [sp+24h] [bp-10h] BYREF
  int *v36; // [sp+28h] [bp-Ch] BYREF
  _DWORD v37[2]; // [sp+2Ch] [bp-8h] BYREF

  sub_3AB8DC(&s1, a3);
  sub_3AB378(&s1, a4);
  v5 = sub_366E40(s1, *((_DWORD *)s1 - 3), -955291385);
  v6 = *(_DWORD *)(*(_DWORD *)(a1 + 20) + 4 * (v5 % *(_DWORD *)(a1 + 24)));
  v7 = v5 % *(_DWORD *)(a1 + 24);
  if ( v6 )
  {
    v8 = *(_DWORD **)v6;
    v9 = *(_DWORD *)(a1 + 24);
    v10 = s1;
    v11 = *(_DWORD *)(*(_DWORD *)v6 + 12);
    while ( 1 )
    {
      if ( v5 == v11 )
      {
        v23 = (_DWORD *)v8[1];
        v24 = *(v10 - 3);
        if ( v24 == *(v23 - 3) && !memcmp(v10, v23, v24) )
          break;
      }
      v8 = (_DWORD *)*v8;
      if ( v8 )
      {
        v11 = v8[3];
        if ( v7 == v11 % v9 )
          continue;
      }
      goto LABEL_6;
    }
    v22 = (_DWORD *)v8[2];
  }
  else
  {
LABEL_6:
    v35 = &dword_FAFC44;
    v36 = &dword_FAFC44;
    if ( Util::isValidPath(a3) )
    {
      (*(void (__fastcall **)(_DWORD *))(*(_DWORD *)AppPlatform::_singleton + 148))(v37);
      sub_3A9DD0(&v35, v37);
      sub_3AA720(v37[0] - 12, v33);
      sub_3AB964(&v36, a3);
    }
    else
    {
      sub_3AB964(&v35, a3);
      ((void (__fastcall *)(int **, char *, _DWORD))loc_3AADD4)(&v36, byte_3DA938, 0);
    }
    v12 = sub_3A9F10(&v35, 10, 0);
    sub_3AAF98(&v35, v12 + 1, *a4, *((_DWORD *)*a4 - 3));
    v13 = (_DWORD *)operator new(0x28u);
    ShaderProgram::ShaderProgram(v13, a2, (int)&v35, (int)&s1, (int)&v36);
    v14 = (void **)std::__detail::_Map_base<std::string,std::pair<std::string const,std::unique_ptr<ShaderProgram>>,std::allocator<std::pair<std::string const,std::unique_ptr<ShaderProgram>>>,std::__detail::_Select1st,std::equal_to<std::string>,std::hash<std::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>::operator[](
                     (_DWORD *)(a1 + 20),
                     (const void **)&s1);
    v15 = *v14;
    *v14 = v13;
    if ( v15 )
    {
      v16 = (_DWORD *)*((_DWORD *)v15 + 5);
      if ( v16 )
      {
        do
        {
          v17 = v16[1];
          v18 = (_DWORD *)*v16;
          v19 = (void *)(v17 - 12);
          if ( (int *)(v17 - 12) != &dword_FAFC38 )
          {
            v28 = (unsigned int *)(v17 - 4);
            __dmb(0xFu);
            do
              v29 = __ldrex(v28);
            while ( __strex(v29 - 1, v28) );
            __dmb(0xFu);
            if ( v29 <= 0 )
              operator delete(v19);
          }
          v20 = v16;
          v16 = v18;
          operator delete(v20);
        }
        while ( v18 );
      }
      memset(*((void **)v15 + 3), 0, 4 * *((_DWORD *)v15 + 4));
      v21 = (void *)*((_DWORD *)v15 + 3);
      *((_DWORD *)v15 + 6) = 0;
      *((_DWORD *)v15 + 5) = 0;
      operator delete(v21);
      sub_3AA720(*((_DWORD *)v15 + 1) - 12, v37);
      sub_3AA720(*(_DWORD *)v15 - 12, v37);
      operator delete(v15);
    }
    v22 = v13;
    sub_3AA720(v36 - 3, v37);
    sub_3AA720(v35 - 3, v37);
    v10 = s1;
  }
  if ( v10 - 3 != &dword_FAFC38 )
  {
    v26 = v10 - 1;
    __dmb(0xFu);
    do
      v27 = __ldrex(v26);
    while ( __strex(v27 - 1, v26) );
    __dmb(0xFu);
    if ( v27 <= 0 )
      operator delete(v10 - 3);
  }
  return v22;
}


// ===== _ZN11ShaderGroup10loadShaderERKSsS1_S1_ @ 0x241e64 =====
int __fastcall ShaderGroup::loadShader(int a1, const char **a2, unsigned __int8 **a3, unsigned __int8 **a4)
{
  int *v5; // r4
  int *v6; // r9
  int v10; // r0
  int *v11; // r5
  _DWORD *ShaderProgram; // r5
  _DWORD *v14; // r6
  int v15; // r4
  _DWORD *v16; // r3
  _DWORD *v17; // r2
  _DWORD *v18; // r3
  int v19; // [sp+4h] [bp-4h] BYREF

  v5 = *(int **)(a1 + 8);
  v6 = *(int **)(a1 + 12);
  if ( v5 == v6 )
  {
LABEL_6:
    ShaderProgram = ShaderGroup::getShaderProgram(a1, 0, a3, a2);
    v14 = ShaderGroup::getShaderProgram(a1, 1, a4, a2);
    v15 = operator new(0x24u);
    Shader::Shader(v15, ShaderProgram, v14);
    v16 = *(_DWORD **)(a1 + 12);
    v17 = *(_DWORD **)(a1 + 16);
    v19 = v15;
    if ( v16 == v17 )
    {
      std::vector<std::unique_ptr<Shader>>::_M_emplace_back_aux<Shader*>((char **)(a1 + 8), &v19);
      v18 = *(_DWORD **)(a1 + 12);
    }
    else
    {
      if ( v16 )
        *v16 = v15;
      v18 = v16 + 1;
      *(_DWORD *)(a1 + 12) = v18;
    }
    return *(v18 - 1);
  }
  else
  {
    while ( 1 )
    {
      v10 = *v5;
      v11 = v5++;
      if ( Shader::isBuiltFrom(v10, a2, a3, a4) )
        return *v11;
      if ( v6 == v5 )
        goto LABEL_6;
    }
  }
}


// ===== DATA _ZTV11ShaderGroup @ 0x434cb0 =====
// hex: 0000000000000000dd862100f185210089c41500758621008dc4150091c41500
// ===== DATA _ZTV11ShaderGroup_ptr @ 0x482694 =====
// hex: b04c4300a0654300384e4300306e4300d04a4300f04a4300904b430088674300
// ===== DATA _ZN11ShaderGroup12singletonPtrE_ptr @ 0x4827a8 =====
// hex: 94fbf900a04a4300904c4300ec31fa00f8fd3e00b0064800c006480090724300
// ===== DATA _ZN11ShaderGroup12singletonPtrE @ 0xf9fb94 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
