// ===== _ZN19RenderMaterialGroupC2Ev @ 0x17cc10 =====
// Alternative name is '_ZN19RenderMaterialGroupC1Ev'
void __fastcall RenderMaterialGroup::RenderMaterialGroup(RenderMaterialGroup *this)
{
  unsigned int v2; // r0
  size_t v3; // r8
  void *v4; // r9
  size_t v5; // r7
  void *v6; // r8

  AppPlatformListener::AppPlatformListener(this, 0);
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *(_DWORD *)this = &off_428EE8;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 6) = 1065353216;
  v2 = sub_3AC360((char *)this + 24, 10);
  *((_DWORD *)this + 3) = v2;
  if ( v2 >= 0x40000000 )
    goto LABEL_4;
  v3 = 4 * v2;
  v4 = (void *)operator new(4 * v2);
  memset(v4, 0, v3);
  *((_DWORD *)this + 2) = v4;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 12) = 1065353216;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 13) = 0;
  v2 = sub_3AC360((char *)this + 48, 10);
  *((_DWORD *)this + 9) = v2;
  if ( v2 >= 0x40000000 )
LABEL_4:
    sub_3AC550(v2);
  v5 = 4 * v2;
  v6 = (void *)operator new(4 * v2);
  memset(v6, 0, v5);
  *((_DWORD *)this + 8) = v6;
  *((_DWORD *)this + 14) = &dword_FAFC44;
}


// ===== _ZN19RenderMaterialGroup11getMaterialERKSs @ 0x17ce3c =====
int __fastcall RenderMaterialGroup::getMaterial(int a1, int a2, int a3)
{
  MaterialPtr::MaterialPtr(a1, a2, a3);
  return a1;
}


// ===== _ZN19RenderMaterialGroup10_removeRefER11MaterialPtr @ 0x17ce48 =====
void __fastcall RenderMaterialGroup::_removeRef(RenderMaterialGroup *this, unsigned int a2)
{
  unsigned int v3; // r4
  unsigned int v5; // r1
  unsigned int v6; // r6
  RenderMaterialGroup *v7; // r9
  RenderMaterialGroup *v8; // r11
  RenderMaterialGroup *v9; // r5
  MaterialPtr *v10; // r3
  RenderMaterialGroup *v11; // r3
  int v12; // r1
  RenderMaterialGroup *v13; // r7
  int v14; // r1
  int v15; // r1
  int v16; // r3
  RenderMaterialGroup *v17; // r1
  int v18; // [sp+4h] [bp-10h]
  int v19; // [sp+8h] [bp-Ch]
  RenderMaterialGroup **v20; // [sp+Ch] [bp-8h]

  v3 = *((_DWORD *)this + 9);
  v5 = a2 % v3;
  v18 = *((_DWORD *)this + 8);
  v6 = v5;
  v20 = (RenderMaterialGroup **)(v18 + 4 * v5);
  v19 = 4 * v5;
  v7 = *v20;
  if ( *v20 )
  {
    v8 = *(RenderMaterialGroup **)v7;
    v9 = *(RenderMaterialGroup **)(v18 + 4 * v5);
    v10 = *(MaterialPtr **)(*(_DWORD *)v7 + 4);
    while ( (MaterialPtr *)a2 != v10 )
    {
      v11 = *(RenderMaterialGroup **)v8;
      v9 = v8;
      if ( *(_DWORD *)v8 )
      {
        v8 = *(RenderMaterialGroup **)v8;
        v12 = *((_DWORD *)v11 + 1) % v3;
        v10 = (MaterialPtr *)*((_DWORD *)v11 + 1);
        if ( v6 == v12 )
          continue;
      }
      return;
    }
    if ( v7 != v9 )
    {
      v13 = *(RenderMaterialGroup **)v8;
      if ( *(_DWORD *)v8 )
      {
        v14 = *((_DWORD *)v13 + 1) % v3;
        if ( v6 != v14 )
        {
          *(_DWORD *)(v18 + 4 * v14) = v9;
          v13 = *(RenderMaterialGroup **)v8;
        }
      }
      goto LABEL_11;
    }
    v13 = *(RenderMaterialGroup **)v8;
    if ( *(_DWORD *)v8 )
    {
      v15 = *((_DWORD *)v13 + 1) % v3;
      if ( v6 == v15 )
      {
LABEL_11:
        *(_DWORD *)v9 = v13;
        operator delete(v8);
        --*((_DWORD *)this + 11);
        return;
      }
      *(_DWORD *)(v18 + 4 * v15) = v9;
      v16 = *((_DWORD *)this + 8);
      v20 = (RenderMaterialGroup **)(v19 + v16);
      v17 = *(RenderMaterialGroup **)(v16 + 4 * v6);
    }
    else
    {
      v17 = v9;
    }
    if ( v17 == (RenderMaterialGroup *)((char *)this + 40) )
      *((_DWORD *)this + 10) = v13;
    *v20 = 0;
    v13 = *(RenderMaterialGroup **)v8;
    goto LABEL_11;
  }
}


// ===== _ZN19RenderMaterialGroup18_fireGroupReloadedEv @ 0x17cf24 =====
int __fastcall RenderMaterialGroup::_fireGroupReloaded(int this)
{
  int **i; // r4

  for ( i = *(int ***)(this + 40); i; i = (int **)*i )
    this = MaterialPtr::onGroupReloaded((MaterialPtr *)i[1]);
  return this;
}


// ===== _ZN19RenderMaterialGroup19_fireGroupDestroyedEv @ 0x17cf38 =====
int __fastcall RenderMaterialGroup::_fireGroupDestroyed(int this)
{
  _DWORD *i; // r3
  _DWORD *v2; // r2

  for ( i = *(_DWORD **)(this + 40); i; i = (_DWORD *)*i )
  {
    v2 = (_DWORD *)i[1];
    *v2 = 0;
    v2[1] = 0;
  }
  return this;
}


// ===== _ZN19RenderMaterialGroupD2Ev @ 0x18542c =====
// Alternative name is '_ZN19RenderMaterialGroupD1Ev'
void __fastcall RenderMaterialGroup::~RenderMaterialGroup(RenderMaterialGroup *this)
{
  int v2; // r3
  void *v3; // r0
  _DWORD *v4; // r0
  _DWORD *v5; // r4
  void *v6; // r0
  unsigned int *v7; // r3
  int v8; // r2

  *(_DWORD *)this = &off_428EE8;
  RenderMaterialGroup::_fireGroupDestroyed((int)this);
  v2 = *((_DWORD *)this + 14);
  v3 = (void *)(v2 - 12);
  if ( (int *)(v2 - 12) != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v2 - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v3);
  }
  v4 = (_DWORD *)*((_DWORD *)this + 10);
  if ( v4 )
  {
    while ( 1 )
    {
      v5 = (_DWORD *)*v4;
      operator delete(v4);
      if ( !v5 )
        break;
      v4 = v5;
    }
  }
  memset(*((void **)this + 8), 0, 4 * *((_DWORD *)this + 9));
  v6 = (void *)*((_DWORD *)this + 8);
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 10) = 0;
  operator delete(v6);
  std::_Hashtable<std::string,std::pair<std::string const,std::unique_ptr<RenderMaterial>>,std::allocator<std::pair<std::string const,std::unique_ptr<RenderMaterial>>>,std::__detail::_Select1st,std::equal_to<std::string>,std::hash<std::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::clear((int)this + 8);
  operator delete(*((void **)this + 2));
  AppPlatformListener::~AppPlatformListener(this);
}


// ===== _ZN19RenderMaterialGroupD0Ev @ 0x1854c4 =====
void __fastcall RenderMaterialGroup::~RenderMaterialGroup(RenderMaterialGroup *this)
{
  RenderMaterialGroup::~RenderMaterialGroup(this);
  operator delete(this);
}


// ===== _ZN19RenderMaterialGroup9_materialERKSsS1_ @ 0x18d08c =====
_DWORD *__fastcall RenderMaterialGroup::_material(int a1, int a2, int a3)
{
  unsigned int v5; // r0
  unsigned int v6; // r5
  unsigned int v7; // r6
  int v8; // r3
  int v9; // r7
  _DWORD *v10; // r4
  _DWORD *v11; // r8
  unsigned int v12; // r3
  _DWORD *v13; // r0
  _DWORD *v14; // r4
  _DWORD *inserted; // r0
  _DWORD *v16; // r4
  _DWORD *v17; // r1
  size_t v18; // r2
  char *v19; // r0
  unsigned int *v21; // r8
  int v22; // r3
  void *s1[2]; // [sp+Ch] [bp-8h] BYREF

  sub_3AB8DC(s1, a2);
  sub_3AB378(s1, a3);
  v5 = sub_366E40(s1[0], *((_DWORD *)s1[0] - 3), -955291385);
  v6 = *(_DWORD *)(a1 + 12);
  v7 = v5;
  v8 = *(_DWORD *)(*(_DWORD *)(a1 + 8) + 4 * (v5 % v6));
  v9 = v5 % v6;
  if ( v8 )
  {
    v10 = *(_DWORD **)v8;
    v11 = s1[0];
    v12 = *(_DWORD *)(*(_DWORD *)v8 + 12);
    while ( 1 )
    {
      if ( v7 == v12 )
      {
        v17 = (_DWORD *)v10[1];
        v18 = *(v11 - 3);
        if ( v18 == *(v17 - 3) && !memcmp(v11, v17, v18) )
          break;
      }
      v10 = (_DWORD *)*v10;
      if ( v10 )
      {
        v12 = v10[3];
        if ( v9 == v12 % v6 )
          continue;
      }
      goto LABEL_6;
    }
    v16 = v10 + 2;
  }
  else
  {
LABEL_6:
    v13 = (_DWORD *)operator new(0x10u);
    v14 = v13;
    if ( v13 )
    {
      *v13 = 0;
      sub_3AB8DC(v13 + 1, s1);
      v14[2] = 0;
      v14[3] = 0;
    }
    inserted = std::_Hashtable<std::string,std::pair<std::string const,std::unique_ptr<RenderMaterial>>,std::allocator<std::pair<std::string const,std::unique_ptr<RenderMaterial>>>,std::__detail::_Select1st,std::equal_to<std::string>,std::hash<std::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_insert_unique_node(
                 a1 + 8,
                 v9,
                 v7,
                 v14);
    v11 = s1[0];
    v16 = inserted + 2;
  }
  v19 = (char *)(v11 - 3);
  if ( v11 - 3 != &dword_FAFC38 )
  {
    v21 = v11 - 1;
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 <= 0 )
      operator delete(v19);
  }
  return v16;
}


// ===== _ZN19RenderMaterialGroup14onAppSuspendedEv @ 0x18d268 =====
void __fastcall RenderMaterialGroup::onAppSuspended(RenderMaterialGroup *this)
{
  _DWORD *i; // r4
  int v2; // r11
  int *v3; // r1
  _DWORD *v4; // r0
  _DWORD *v5; // r2
  int v6; // r3
  int v7; // r2
  int v8; // r3
  int v9; // r3
  int v10; // r1
  void *v11; // r0
  bool v12; // zf
  void *v13; // r0
  unsigned int *v14; // r3
  int v15; // r2
  unsigned int *v16; // r3
  int v17; // r2
  _BYTE v18[8]; // [sp+8h] [bp-3Ch] BYREF
  int *v19; // [sp+10h] [bp-34h]
  int v20; // [sp+1Ch] [bp-28h]
  int v21; // [sp+20h] [bp-24h]
  int v22; // [sp+24h] [bp-20h]
  int v23; // [sp+28h] [bp-1Ch]
  int v24; // [sp+2Ch] [bp-18h]
  int v25; // [sp+30h] [bp-14h] BYREF
  _DWORD v26[4]; // [sp+34h] [bp-10h] BYREF

  for ( i = (_DWORD *)*((_DWORD *)this + 4); i; i = (_DWORD *)*i )
  {
    v2 = i[2];
    RenderMaterial::RenderMaterial((RenderMaterial *)v18);
    if ( (_BYTE *)v2 != v18 )
    {
      std::_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>::_M_erase(
        v2,
        *(_DWORD **)(v2 + 8));
      *(_DWORD *)(v2 + 8) = 0;
      v3 = v19;
      *(_DWORD *)(v2 + 20) = 0;
      *(_DWORD *)(v2 + 12) = v2 + 4;
      *(_DWORD *)(v2 + 16) = v2 + 4;
      if ( v3 )
      {
        v4 = std::_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>::_M_copy(
               v2,
               v3,
               v2 + 4);
        v5 = v4;
        *(_DWORD *)(v2 + 8) = v4;
        while ( v5[2] )
          v5 = (_DWORD *)v5[2];
        *(_DWORD *)(v2 + 12) = v5;
        while ( v4[3] )
          v4 = (_DWORD *)v4[3];
        v6 = v20;
        *(_DWORD *)(v2 + 16) = v4;
        *(_DWORD *)(v2 + 20) = v6;
      }
    }
    v7 = v21;
    *(_DWORD *)(v2 + 28) = v22;
    *(_DWORD *)(v2 + 32) = v23;
    v8 = v24;
    *(_DWORD *)(v2 + 24) = v7;
    *(_DWORD *)(v2 + 36) = v8;
    sub_3AB964(v2 + 40, &v25);
    sub_3AB964(v2 + 44, v26);
    v9 = v26[0];
    v10 = v26[1];
    v11 = (void *)(v26[0] - 12);
    v12 = v26[0] - 12 == (_DWORD)&dword_FAFC38;
    *(_DWORD *)(v2 + 52) = v26[2];
    *(_DWORD *)(v2 + 48) = v10;
    if ( !v12 )
    {
      v14 = (unsigned int *)(v9 - 4);
      __dmb(0xFu);
      do
        v15 = __ldrex(v14);
      while ( __strex(v15 - 1, v14) );
      __dmb(0xFu);
      if ( v15 <= 0 )
        operator delete(v11);
    }
    v13 = (void *)(v25 - 12);
    if ( (int *)(v25 - 12) != &dword_FAFC38 )
    {
      v16 = (unsigned int *)(v25 - 4);
      __dmb(0xFu);
      do
        v17 = __ldrex(v16);
      while ( __strex(v17 - 1, v16) );
      __dmb(0xFu);
      if ( v17 <= 0 )
        operator delete(v13);
    }
    std::_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>::_M_erase(
      (int)v18,
      v19);
  }
}


// ===== _ZN19RenderMaterialGroup7_addRefER11MaterialPtr @ 0x193c50 =====
unsigned int __fastcall RenderMaterialGroup::_addRef(RenderMaterialGroup *this, unsigned int a2)
{
  unsigned int v3; // r7
  unsigned int result; // r0
  unsigned int v7; // r1
  int v8; // r3
  int v9; // r8
  _DWORD *v10; // r4
  unsigned int v11; // r5
  _DWORD *v12; // r0

  v3 = *((_DWORD *)this + 9);
  v7 = a2 % v3;
  result = a2 / v3;
  v8 = *(_DWORD *)(*((_DWORD *)this + 8) + 4 * v7);
  v9 = v7;
  if ( v8 )
  {
    v10 = *(_DWORD **)v8;
    v11 = *(_DWORD *)(*(_DWORD *)v8 + 4);
    while ( a2 != v11 )
    {
      v10 = (_DWORD *)*v10;
      if ( v10 )
      {
        v11 = v10[1];
        result = v11 / v3;
        if ( v7 == v11 % v3 )
          continue;
      }
      goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    v12 = (_DWORD *)operator new(8u);
    if ( v12 )
    {
      v12[1] = a2;
      *v12 = 0;
    }
    return (unsigned int)std::_Hashtable<MaterialPtr *,MaterialPtr *,std::allocator<MaterialPtr *>,std::__detail::_Identity,std::equal_to<MaterialPtr *>,std::hash<MaterialPtr *>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>::_M_insert_unique_node(
                           (int)this + 32,
                           v9,
                           a2,
                           v12);
  }
  return result;
}


// ===== _ZN19RenderMaterialGroup16_loadMaterialSetERKN4Json5ValueER14RenderMaterialRKSs @ 0x1946e4 =====
void __fastcall RenderMaterialGroup::_loadMaterialSet(int a1, int a2, int a3, int a4)
{
  unsigned int v4; // r0
  size_t v5; // r5
  void *v6; // r6
  _DWORD *v7; // r5
  const Json::Value *v8; // r0
  void **v9; // r11
  _DWORD *v10; // r0
  int *v11; // r2
  void *v12; // r0
  char *v13; // r0
  char *v14; // r0
  void *v15; // r0
  int *v16; // r6
  int *v17; // r5
  int v18; // r3
  int v19; // t1
  void *v20; // r0
  _DWORD *v21; // r0
  _DWORD *v22; // r5
  void *v23; // r0
  _DWORD *v24; // r6
  int v25; // r3
  void *v26; // r0
  int v27; // r3
  void *v28; // r0
  int v29; // r3
  void *v30; // r0
  unsigned int *v31; // r3
  int v32; // r2
  unsigned int *v33; // r3
  int v34; // r2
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
  int v45; // [sp+0h] [bp-8Ch]
  _DWORD *v46; // [sp+4h] [bp-88h]
  _DWORD *v47; // [sp+8h] [bp-84h]
  int v52; // [sp+28h] [bp-64h] BYREF
  char *v53; // [sp+2Ch] [bp-60h] BYREF
  char *v54; // [sp+30h] [bp-5Ch] BYREF
  void *v55; // [sp+34h] [bp-58h] BYREF
  _DWORD *v56; // [sp+38h] [bp-54h]
  _DWORD v57[2]; // [sp+40h] [bp-4Ch] BYREF
  _BYTE v58[20]; // [sp+48h] [bp-44h] BYREF
  void *s; // [sp+5Ch] [bp-30h] BYREF
  unsigned int v60; // [sp+60h] [bp-2Ch]
  _DWORD *v61; // [sp+64h] [bp-28h]
  int v62; // [sp+68h] [bp-24h]
  _DWORD v63[2]; // [sp+6Ch] [bp-20h] BYREF
  void *v64[2]; // [sp+74h] [bp-18h] BYREF
  void (__fastcall *v65)(void **, void **, int); // [sp+7Ch] [bp-10h]
  void (__fastcall *v66)(int **, const void **, const void **); // [sp+80h] [bp-Ch]

  v63[0] = 1065353216;
  v61 = 0;
  v62 = 0;
  v63[1] = 0;
  v4 = sub_3AC360(v63, 10);
  v60 = v4;
  if ( v4 >= 0x40000000 )
    sub_3AC550(v4);
  v5 = 4 * v4;
  v6 = (void *)operator new(4 * v4);
  memset(v6, 0, v5);
  s = v6;
  Json::Value::getMemberNames((Json::Value *)&v55);
  v7 = v55;
  v47 = v56;
  if ( v55 == v56 )
  {
    v15 = v55;
  }
  else
  {
    do
    {
      _getParent(&v53, v7, a4);
      sub_3AB8DC(v57, &v54);
      v8 = (const Json::Value *)Json::Value::operator[](a2, v7);
      Json::Value::Value((Json::Value *)v58, v8);
      v9 = (void **)InheritanceTree<MaterialParent>::_node(&s, (const void **)&v54);
      v10 = InheritanceTree<MaterialParent>::_node(&s, (const void **)&v53);
      v46 = v10 + 2;
      v45 = (int)v10;
      sub_3AB964(v10 + 2, v57);
      Json::Value::operator=(v46 + 2, v58);
      v52 = v45;
      v11 = (int *)v9[9];
      if ( v11 == v9[10] )
      {
        std::vector<InheritanceTree<MaterialParent>::Node *,std::allocator<InheritanceTree<MaterialParent>::Node *>>::_M_emplace_back_aux<InheritanceTree<MaterialParent>::Node *>(
          v9 + 8,
          &v52);
      }
      else
      {
        if ( v11 )
        {
          *v11 = v45;
          v11 = (int *)v9[9];
        }
        v9[9] = v11 + 1;
      }
      Json::Value::~Value((Json::Value *)v58);
      v12 = (void *)(v57[0] - 12);
      if ( (int *)(v57[0] - 12) != &dword_FAFC38 )
      {
        v31 = (unsigned int *)(v57[0] - 4);
        __dmb(0xFu);
        do
          v32 = __ldrex(v31);
        while ( __strex(v32 - 1, v31) );
        __dmb(0xFu);
        if ( v32 <= 0 )
          operator delete(v12);
      }
      v13 = v54 - 12;
      if ( v54 - 12 != (char *)&dword_FAFC38 )
      {
        v43 = (unsigned int *)(v54 - 4);
        __dmb(0xFu);
        do
          v44 = __ldrex(v43);
        while ( __strex(v44 - 1, v43) );
        __dmb(0xFu);
        if ( v44 <= 0 )
          operator delete(v13);
      }
      v14 = v53 - 12;
      if ( v53 - 12 != (char *)&dword_FAFC38 )
      {
        v41 = (unsigned int *)(v53 - 4);
        __dmb(0xFu);
        do
          v42 = __ldrex(v41);
        while ( __strex(v42 - 1, v41) );
        __dmb(0xFu);
        if ( v42 <= 0 )
          operator delete(v14);
      }
      ++v7;
    }
    while ( v47 != v7 );
    v15 = v55;
    v16 = v56;
    if ( v56 != v55 )
    {
      v17 = (int *)v55;
      do
      {
        v19 = *v17++;
        v18 = v19;
        v20 = (void *)(v19 - 12);
        if ( (int *)(v19 - 12) != &dword_FAFC38 )
        {
          v39 = (unsigned int *)(v18 - 4);
          __dmb(0xFu);
          do
            v40 = __ldrex(v39);
          while ( __strex(v40 - 1, v39) );
          __dmb(0xFu);
          if ( v40 <= 0 )
            operator delete(v20);
        }
      }
      while ( v16 != v17 );
      v15 = v55;
    }
  }
  if ( v15 )
    operator delete(v15);
  v65 = 0;
  v21 = (_DWORD *)operator new(8u);
  *v21 = a3;
  v64[0] = v21;
  v21[1] = a1;
  v66 = sub_18CFCC;
  v65 = (void (__fastcall *)(void **, void **, int))sub_160450;
  InheritanceTree<MaterialParent>::visitBFS(&s, (int)v64);
  if ( v65 )
    v65(v64, v64, 3);
  v22 = v61;
  if ( v61 )
  {
    while ( 1 )
    {
      v23 = (void *)v22[12];
      v24 = (_DWORD *)*v22;
      if ( v23 )
        operator delete(v23);
      Json::Value::~Value((Json::Value *)(v22 + 8));
      v25 = v22[6];
      v26 = (void *)(v25 - 12);
      if ( (int *)(v25 - 12) != &dword_FAFC38 )
      {
        v37 = (unsigned int *)(v25 - 4);
        __dmb(0xFu);
        do
          v38 = __ldrex(v37);
        while ( __strex(v38 - 1, v37) );
        __dmb(0xFu);
        if ( v38 <= 0 )
          operator delete(v26);
      }
      v27 = v22[4];
      v28 = (void *)(v27 - 12);
      if ( (int *)(v27 - 12) != &dword_FAFC38 )
      {
        v35 = (unsigned int *)(v27 - 4);
        __dmb(0xFu);
        do
          v36 = __ldrex(v35);
        while ( __strex(v36 - 1, v35) );
        __dmb(0xFu);
        if ( v36 <= 0 )
          operator delete(v28);
      }
      v29 = v22[2];
      v30 = (void *)(v29 - 12);
      if ( (int *)(v29 - 12) != &dword_FAFC38 )
      {
        v33 = (unsigned int *)(v29 - 4);
        __dmb(0xFu);
        do
          v34 = __ldrex(v33);
        while ( __strex(v34 - 1, v33) );
        __dmb(0xFu);
        if ( v34 <= 0 )
          operator delete(v30);
      }
      operator delete(v22);
      if ( !v24 )
        break;
      v22 = v24;
    }
  }
  memset(s, 0, 4 * v60);
  v62 = 0;
  v61 = 0;
  operator delete(s);
}


// ===== _ZN19RenderMaterialGroup9_loadListEv @ 0x194a24 =====
void __fastcall RenderMaterialGroup::_loadList(RenderMaterialGroup *this)
{
  Shader *isEqual; // r0
  char *v2; // r4
  char *v3; // r7
  size_t v4; // r6
  char *v5; // r8
  _DWORD *v6; // r5
  size_t v7; // r10
  size_t v8; // r9
  int v9; // r0
  int v10; // r1
  char *v11; // r3
  size_t v12; // r2
  int v13; // r0
  char *v14; // r0
  void *v15; // r0
  int v16; // r3
  void *v17; // r0
  int v18; // r3
  void *v19; // r0
  int v20; // r3
  void *v21; // r0
  void *v22; // r0
  char *v23; // r5
  int v24; // r0
  _DWORD *v25; // r1
  unsigned int v26; // r4
  unsigned int v27; // r6
  size_t v28; // r2
  unsigned int v29; // r0
  int v30; // r6
  _DWORD *v31; // r0
  _DWORD *v32; // r4
  unsigned int *v33; // r8
  int v34; // r3
  unsigned int *v35; // r3
  int v36; // r2
  unsigned int *v37; // r3
  int v38; // r2
  unsigned int *v39; // r3
  int v40; // r2
  int *v41; // r5
  RenderMaterial *v42; // r4
  int v43; // r0
  unsigned int *v44; // r3
  int v45; // r2
  unsigned int *v46; // r3
  int v47; // r2
  int v48; // [sp+14h] [bp-138h]
  int v50; // [sp+54h] [bp-F8h] BYREF
  int v51; // [sp+58h] [bp-F4h] BYREF
  void *s1; // [sp+5Ch] [bp-F0h] BYREF
  _BYTE v53[8]; // [sp+60h] [bp-ECh] BYREF
  _BYTE v54[8]; // [sp+68h] [bp-E4h] BYREF
  _DWORD v55[2]; // [sp+70h] [bp-DCh] BYREF
  _DWORD v56[2]; // [sp+78h] [bp-D4h] BYREF
  _BYTE v57[16]; // [sp+80h] [bp-CCh] BYREF
  _BYTE v58[16]; // [sp+90h] [bp-BCh] BYREF
  char v59[4]; // [sp+A0h] [bp-ACh] BYREF
  char v60[4]; // [sp+A4h] [bp-A8h] BYREF
  char *v61; // [sp+A8h] [bp-A4h]
  char *v62; // [sp+ACh] [bp-A0h]
  int v63; // [sp+B4h] [bp-98h]
  int v64; // [sp+C8h] [bp-84h]
  int v65; // [sp+CCh] [bp-80h]
  _BYTE v66[116]; // [sp+D8h] [bp-74h] BYREF

  Json::Value::Value(v57, 0);
  Json::Value::Value(v58, 0);
  Json::Reader::Reader((Json::Reader *)v66);
  (*(void (__fastcall **)(int *))(*(_DWORD *)AppPlatform::_singleton + 148))(&v50);
  Json::Reader::parse(v66, &v50, v57, 1);
  Json::Value::begin((Json::Value *)v53);
  Json::Value::end((Json::Value *)v54);
  isEqual = (Shader *)Json::ValueIteratorBase::isEqual(
                        (Json::ValueIteratorBase *)v53,
                        (const Json::ValueIteratorBase *)v54);
  if ( !isEqual )
  {
    while ( 1 )
    {
      v48 = Json::ValueIteratorBase::deref((Json::ValueIteratorBase *)v53);
      Json::Value::operator[](v48, "path");
      Json::Value::asString((Json::Value *)&v51);
      RenderMaterial::RenderMaterial((RenderMaterial *)v59);
      Json::Value::operator[](v48, "defines");
      Json::Value::begin((Json::Value *)v55);
      Json::Value::end((Json::Value *)v56);
      while ( !Json::ValueIteratorBase::isEqual((Json::ValueIteratorBase *)v55, (const Json::ValueIteratorBase *)v56) )
      {
        Json::ValueIteratorBase::deref((Json::ValueIteratorBase *)v55);
        Json::Value::asString((Json::Value *)&s1);
        v2 = v61;
        if ( v61 )
        {
          v3 = (char *)s1;
          v4 = *((_DWORD *)s1 - 3);
          v5 = (char *)s1;
          while ( 1 )
          {
            v6 = (_DWORD *)*((_DWORD *)v2 + 4);
            v7 = *(v6 - 3);
            if ( v4 >= v7 )
              v8 = *(v6 - 3);
            else
              v8 = v4;
            v9 = memcmp(v3, *((const void **)v2 + 4), v8);
            if ( !v9 )
              v9 = v4 - v7;
            v10 = 1;
            if ( v9 >= 0 )
            {
              v10 = 0;
              v11 = (char *)*((_DWORD *)v2 + 3);
            }
            else
            {
              v11 = (char *)*((_DWORD *)v2 + 2);
            }
            if ( !v11 )
              break;
            v2 = v11;
          }
          v12 = v8;
          if ( !v10 )
            goto LABEL_16;
        }
        else
        {
          v2 = v60;
        }
        v23 = v62;
        if ( v62 == v2 )
          goto LABEL_36;
        v24 = sub_37F3D0(v2);
        v3 = (char *)s1;
        v4 = *((_DWORD *)s1 - 3);
        v5 = (char *)s1;
        v6 = *(_DWORD **)(v24 + 16);
        v7 = *(v6 - 3);
        if ( v7 >= v4 )
          v12 = *((_DWORD *)s1 - 3);
        else
          v12 = *(v6 - 3);
LABEL_16:
        v13 = memcmp(v6, v3, v12);
        if ( !v13 )
          v13 = v7 - v4;
        if ( v13 < 0 )
        {
          v5 = v3;
          if ( v2 )
          {
            v23 = v2;
LABEL_36:
            if ( v23 == v60 )
            {
              v30 = 1;
            }
            else
            {
              v25 = (_DWORD *)*((_DWORD *)v23 + 4);
              v26 = *((_DWORD *)s1 - 3);
              v27 = *(v25 - 3);
              if ( v27 >= v26 )
                v28 = *((_DWORD *)s1 - 3);
              else
                v28 = *(v25 - 3);
              v29 = memcmp(s1, v25, v28);
              if ( !v29 )
                v29 = v26 - v27;
              v30 = v29 >> 31;
            }
            v31 = (_DWORD *)operator new(0x14u);
            v32 = v31;
            if ( v31 )
            {
              *v31 = 0;
              v31[1] = 0;
              v31[2] = 0;
              v31[3] = 0;
              sub_3AB8DC(v31 + 4, &s1);
            }
            sub_37F3E0(v30, v32, v23, v60);
            v5 = (char *)s1;
            v14 = (char *)s1 - 12;
            ++v63;
            if ( (char *)s1 - 12 == (char *)&dword_FAFC38 )
              goto LABEL_20;
LABEL_46:
            v33 = (unsigned int *)(v5 - 4);
            __dmb(0xFu);
            do
              v34 = __ldrex(v33);
            while ( __strex(v34 - 1, v33) );
            __dmb(0xFu);
            if ( v34 <= 0 )
              operator delete(v14);
            goto LABEL_20;
          }
        }
        v14 = v5 - 12;
        if ( v5 - 12 != (char *)&dword_FAFC38 )
          goto LABEL_46;
LABEL_20:
        Json::ValueIteratorBase::increment((Json::ValueIteratorBase *)v55);
      }
      Json::Value::operator[](v48, "tag");
      Json::Value::asString((Json::Value *)v55);
      (*(void (__fastcall **)(_DWORD *))(*(_DWORD *)AppPlatform::_singleton + 148))(v56);
      sub_3A9DD0(&v50, v56);
      v15 = (void *)(v56[0] - 12);
      if ( (int *)(v56[0] - 12) != &dword_FAFC38 )
      {
        v44 = (unsigned int *)(v56[0] - 4);
        __dmb(0xFu);
        do
          v45 = __ldrex(v44);
        while ( __strex(v45 - 1, v44) );
        __dmb(0xFu);
        if ( v45 <= 0 )
          operator delete(v15);
      }
      if ( !Json::Reader::parse(v66, &v50, v58, 1) )
        goto LABEL_23;
      if ( !_isMaterialGroup((const Json::Value *)v58) )
        break;
      RenderMaterialGroup::_loadMaterialSet((int)this, (int)v58, (int)v59, (int)v55);
      v16 = v55[0];
      v17 = (void *)(v55[0] - 12);
      if ( (int *)(v55[0] - 12) == &dword_FAFC38 )
        goto LABEL_24;
LABEL_52:
      v35 = (unsigned int *)(v16 - 4);
      __dmb(0xFu);
      do
        v36 = __ldrex(v35);
      while ( __strex(v36 - 1, v35) );
      __dmb(0xFu);
      if ( v36 > 0 )
      {
LABEL_24:
        v18 = v65;
        v19 = (void *)(v65 - 12);
        if ( (int *)(v65 - 12) == &dword_FAFC38 )
          goto LABEL_25;
        goto LABEL_56;
      }
      operator delete(v17);
      v18 = v65;
      v19 = (void *)(v65 - 12);
      if ( (int *)(v65 - 12) == &dword_FAFC38 )
        goto LABEL_25;
LABEL_56:
      v37 = (unsigned int *)(v18 - 4);
      __dmb(0xFu);
      do
        v38 = __ldrex(v37);
      while ( __strex(v38 - 1, v37) );
      __dmb(0xFu);
      if ( v38 > 0 )
      {
LABEL_25:
        v20 = v64;
        v21 = (void *)(v64 - 12);
        if ( (int *)(v64 - 12) != &dword_FAFC38 )
          goto LABEL_60;
        goto LABEL_26;
      }
      operator delete(v19);
      v20 = v64;
      v21 = (void *)(v64 - 12);
      if ( (int *)(v64 - 12) != &dword_FAFC38 )
      {
LABEL_60:
        v39 = (unsigned int *)(v20 - 4);
        __dmb(0xFu);
        do
          v40 = __ldrex(v39);
        while ( __strex(v40 - 1, v39) );
        __dmb(0xFu);
        if ( v40 <= 0 )
          operator delete(v21);
      }
LABEL_26:
      std::_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>::_M_erase(
        (int)v59,
        v61);
      v22 = (void *)(v51 - 12);
      if ( (int *)(v51 - 12) != &dword_FAFC38 )
      {
        v46 = (unsigned int *)(v51 - 4);
        __dmb(0xFu);
        do
          v47 = __ldrex(v46);
        while ( __strex(v47 - 1, v46) );
        __dmb(0xFu);
        if ( v47 <= 0 )
          operator delete(v22);
      }
      Json::ValueIteratorBase::increment((Json::ValueIteratorBase *)v53);
      isEqual = (Shader *)Json::ValueIteratorBase::isEqual(
                            (Json::ValueIteratorBase *)v53,
                            (const Json::ValueIteratorBase *)v54);
      if ( isEqual )
        goto LABEL_28;
    }
    Util::getFileName((int)v56, (int)&v51);
    v41 = RenderMaterialGroup::_material((int)this, (int)v56, (int)v55);
    v42 = (RenderMaterial *)operator new(0x38u);
    RenderMaterial::RenderMaterial(v42, (const Json::Value *)v58, (const RenderMaterial *)v59);
    v43 = *v41;
    *v41 = (int)v42;
    if ( v43 )
      sub_1852AC(v43);
    sub_3AA720(v56[0] - 12, &s1);
LABEL_23:
    v16 = v55[0];
    v17 = (void *)(v55[0] - 12);
    if ( (int *)(v55[0] - 12) == &dword_FAFC38 )
      goto LABEL_24;
    goto LABEL_52;
  }
LABEL_28:
  Shader::freeCompilerResources(isEqual);
  sub_3AA720(v50 - 12, v59);
  Json::Reader::~Reader((Json::Reader *)v66);
  Json::Value::~Value((Json::Value *)v58);
  Json::Value::~Value((Json::Value *)v57);
}


// ===== _ZN19RenderMaterialGroup8loadListERKSs @ 0x194e7c =====
void __fastcall RenderMaterialGroup::loadList(RenderMaterialGroup *a1, int a2)
{
  if ( *(_DWORD *)(*((_DWORD *)a1 + 14) - 12) )
  {
    std::_Hashtable<std::string,std::pair<std::string const,std::unique_ptr<RenderMaterial>>,std::allocator<std::pair<std::string const,std::unique_ptr<RenderMaterial>>>,std::__detail::_Select1st,std::equal_to<std::string>,std::hash<std::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::clear((int)a1 + 8);
    sub_3AB964((char *)a1 + 56, a2);
    RenderMaterialGroup::_loadList(a1);
    RenderMaterialGroup::_fireGroupReloaded((int)a1);
  }
  else
  {
    AppPlatformListener::initListener(a1, 1.0);
    sub_3AB964((char *)a1 + 56, a2);
    RenderMaterialGroup::_loadList(a1);
  }
}


// ===== _ZN19RenderMaterialGroup12onAppResumedEv @ 0x194ec8 =====
int __fastcall RenderMaterialGroup::onAppResumed(RenderMaterialGroup *this)
{
  std::_Hashtable<std::string,std::pair<std::string const,std::unique_ptr<RenderMaterial>>,std::allocator<std::pair<std::string const,std::unique_ptr<RenderMaterial>>>,std::__detail::_Select1st,std::equal_to<std::string>,std::hash<std::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::clear((int)this + 8);
  RenderMaterialGroup::_loadList(this);
  return RenderMaterialGroup::_fireGroupReloaded((int)this);
}


// ===== DATA _ZTV19RenderMaterialGroup @ 0x428ee0 =====
// hex: 00000000000000002d541800c554180089c4150069d21800c94e190091c41500
// ===== DATA _ZN19RenderMaterialGroup10switchableE_ptr @ 0x481844 =====
// hex: c4a9f500a022fa0070cbf90038924200cccbf9008ccaf90040ccf90038ccf900
// ===== DATA _ZTV19RenderMaterialGroup_ptr @ 0x48195c =====
// hex: e08e4200d85bfa00089f4200e08d4200e87d4200a8814200c8814200e8814200
// ===== DATA _ZN19RenderMaterialGroup6commonE_ptr @ 0x48198c =====
// hex: 00aaf500044048008c57fa007827fa005427fa005027fa00fc27fa00c08d4200
// ===== DATA _ZN19RenderMaterialGroupD2Ev_ptr @ 0x481ba8 =====
// hex: 2d541800407e4200f9d31500b8914300b8c64200d0a34200f00cfa00d4f9f900
// ===== DATA _ZN19RenderMaterialGroup10switchableE @ 0xf5a9c4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN19RenderMaterialGroup6commonE @ 0xf5aa00 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
