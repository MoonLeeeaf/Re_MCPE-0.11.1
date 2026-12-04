// ===== _ZN15InheritanceTreeI14MaterialParentE4NodeC2ERKSs @ 0x18d18c =====
// Alternative name is '_ZN15InheritanceTreeI14MaterialParentE4NodeC1ERKSs'
_DWORD *__fastcall InheritanceTree<MaterialParent>::Node::Node(_DWORD *a1, int a2)
{
  sub_3AB8DC(a1, a2);
  a1[2] = &dword_FAFC44;
  Json::Value::Value(a1 + 4, 0);
  a1[8] = 0;
  a1[9] = 0;
  a1[10] = 0;
  return a1;
}


// ===== _ZN15InheritanceTreeI14MaterialParentE5_nodeERKSs @ 0x193a24 =====
_DWORD *__fastcall InheritanceTree<MaterialParent>::_node(_DWORD *a1, const void **a2)
{
  unsigned int v4; // r0
  unsigned int v5; // r6
  unsigned int v6; // r7
  int v7; // r3
  int v8; // r8
  _DWORD *v9; // r4
  unsigned int v10; // r5
  _DWORD *v11; // r4
  void *v12; // r0
  void *v13; // r2
  void *v14; // r0
  _DWORD *v16; // r1
  size_t v17; // r2
  unsigned int *v18; // r3
  int v19; // r2
  _BYTE v20[4]; // [sp+4h] [bp-38h] BYREF
  _DWORD v21[2]; // [sp+8h] [bp-34h] BYREF
  int v22; // [sp+10h] [bp-2Ch] BYREF
  _BYTE v23[16]; // [sp+18h] [bp-24h] BYREF
  void *v24; // [sp+28h] [bp-14h]
  int v25; // [sp+2Ch] [bp-10h]
  int v26; // [sp+30h] [bp-Ch]

  v4 = sub_366E40(*a2, *((_DWORD *)*a2 - 3), -955291385);
  v5 = a1[1];
  v6 = v4;
  v7 = *(_DWORD *)(*a1 + 4 * (v4 % v5));
  v8 = v4 % v5;
  if ( v7 )
  {
    v9 = *(_DWORD **)v7;
    v10 = *(_DWORD *)(*(_DWORD *)v7 + 64);
    while ( 1 )
    {
      if ( v6 == v10 )
      {
        v16 = (_DWORD *)v9[2];
        v17 = *((_DWORD *)*a2 - 3);
        if ( v17 == *(v16 - 3) && !memcmp(*a2, v16, v17) )
          return v9 + 4;
      }
      v9 = (_DWORD *)*v9;
      if ( v9 )
      {
        v10 = v9[16];
        if ( v8 == v10 % v5 )
          continue;
      }
      goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    v11 = std::__detail::_Map_base<std::string,std::pair<std::string const,InheritanceTree<MaterialParent>::Node>,std::allocator<std::pair<std::string const,InheritanceTree<MaterialParent>::Node>>,std::__detail::_Select1st,std::equal_to<std::string>,std::hash<std::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>::operator[](
            a1,
            a2);
    InheritanceTree<MaterialParent>::Node::Node(v21, (int)a2);
    sub_3A9DD0(v11, v21);
    sub_3A9DD0(v11 + 2, &v22);
    Json::Value::operator=(v11 + 4, v23);
    v12 = (void *)v11[8];
    v11[8] = 0;
    v13 = v24;
    v11[9] = 0;
    v11[10] = 0;
    v11[8] = v13;
    v24 = 0;
    v11[9] = v25;
    v25 = 0;
    v11[10] = v26;
    v26 = 0;
    if ( v12 )
    {
      operator delete(v12);
      if ( v24 )
        operator delete(v24);
    }
    Json::Value::~Value((Json::Value *)v23);
    sub_3AA720(v22 - 12, v20);
    v14 = (void *)(v21[0] - 12);
    if ( (int *)(v21[0] - 12) != &dword_FAFC38 )
    {
      v18 = (unsigned int *)(v21[0] - 4);
      __dmb(0xFu);
      do
        v19 = __ldrex(v18);
      while ( __strex(v19 - 1, v18) );
      __dmb(0xFu);
      if ( v19 <= 0 )
        operator delete(v14);
    }
    return v11;
  }
}


// ===== _ZN15InheritanceTreeI14MaterialParentE8visitBFSESt8functionIFvRKSsRKS0_EE @ 0x19446c =====
void __fastcall InheritanceTree<MaterialParent>::visitBFS(_DWORD *a1, int a2)
{
  _DWORD *v4; // r0
  void **v5; // r11
  _DWORD *v6; // r6
  _DWORD **v7; // r7
  void **v8; // r4
  void *v9; // r0
  _DWORD *v10; // r3
  void *v11; // r3
  _DWORD *v12; // r0
  _DWORD *v13; // r3
  _DWORD *v14; // r4
  _DWORD *v15; // r3
  char *v16; // r0
  _DWORD *v17; // r7
  int v18; // r4
  int v19; // r7
  int i; // r4
  char *v21; // r8
  _DWORD *v22; // r2
  void *v23; // r3
  void *v24; // r0
  void **v25; // r4
  void **v26; // r5
  void *v27; // t1
  char *v28; // r6
  _DWORD *v29; // r2
  unsigned int *v30; // r2
  int v31; // r3
  void *v32; // [sp+4h] [bp-40h]
  char v33[4]; // [sp+Ch] [bp-38h] BYREF
  char *v34; // [sp+14h] [bp-30h] BYREF
  void *v35; // [sp+18h] [bp-2Ch] BYREF
  int v36; // [sp+1Ch] [bp-28h]
  _DWORD **v37; // [sp+20h] [bp-24h]
  void *v38; // [sp+24h] [bp-20h]
  int v39; // [sp+28h] [bp-1Ch]
  void **v40; // [sp+2Ch] [bp-18h]
  _DWORD *v41; // [sp+30h] [bp-14h]
  _DWORD **v42; // [sp+34h] [bp-10h]
  int v43; // [sp+38h] [bp-Ch]
  char *v44; // [sp+3Ch] [bp-8h]

  v4 = (_DWORD *)operator new(0x20u);
  v5 = (void **)(v4 + 3);
  v6 = v4;
  if ( v4 + 3 >= v4 + 4 )
  {
    v7 = (_DWORD **)v4[3];
  }
  else
  {
    v7 = (_DWORD **)operator new(0x200u);
    v6[3] = v7;
  }
  v36 = 8;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  v41 = 0;
  v42 = 0;
  v43 = 0;
  v44 = 0;
  v8 = (void **)operator new(0x20u);
  v35 = v8;
  v8[3] = (void *)operator new(0x200u);
  v40 = v8 + 3;
  v9 = v8[3];
  v44 = (char *)(v8 + 3);
  v39 = (int)v9 + 512;
  v38 = v9;
  v10 = v8[3];
  v37 = (_DWORD **)v9;
  v43 = (int)(v10 + 128);
  v42 = (_DWORD **)v10;
  v41 = v10;
  if ( v6 )
  {
    v11 = v35;
    v37 = v7;
    v38 = v7;
    v39 = (int)(v7 + 128);
    v40 = v5;
    v41 = v7;
    v42 = v7;
    v43 = (int)(v7 + 128);
    v44 = (char *)v5;
    v36 = 8;
    v35 = v6;
    if ( v11 )
    {
      v32 = v11;
      operator delete(v8[3]);
      operator delete(v32);
    }
  }
  sub_3AC20C(&v34, &byte_3DA938, v33);
  v12 = std::__detail::_Map_base<std::string,std::pair<std::string const,InheritanceTree<MaterialParent>::Node>,std::allocator<std::pair<std::string const,InheritanceTree<MaterialParent>::Node>>,std::__detail::_Select1st,std::equal_to<std::string>,std::hash<std::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>::operator[](
          a1,
          (const void **)&v34);
  v13 = v41;
  v14 = v12;
  if ( v41 == (_DWORD *)(v43 - 4) )
  {
    v28 = v44;
    if ( (unsigned int)(v36 - ((v44 - (_BYTE *)v35) >> 2)) <= 1 )
    {
      std::deque<InheritanceTree<MaterialParent>::Node *,std::allocator<InheritanceTree<MaterialParent>::Node *>>::_M_reallocate_map(
        (int)&v35,
        1u,
        0);
      v28 = v44;
    }
    *((_DWORD *)v28 + 1) = operator new(0x200u);
    if ( v41 )
      *v41 = v14;
    v44 += 4;
    v29 = *(_DWORD **)v44;
    v43 = *(_DWORD *)v44 + 512;
    v42 = (_DWORD **)v29;
    v15 = v29;
    v41 = v29;
  }
  else
  {
    if ( v41 )
    {
      *v41 = v12;
      v13 = v41;
    }
    v15 = v13 + 1;
    v41 = v15;
  }
  v16 = v34 - 12;
  if ( v34 - 12 != (char *)&dword_FAFC38 )
  {
    v30 = (unsigned int *)(v34 - 4);
    __dmb(0xFu);
    do
      v31 = __ldrex(v30);
    while ( __strex(v31 - 1, v30) );
    __dmb(0xFu);
    if ( v31 <= 0 )
      operator delete(v16);
    v15 = v41;
  }
  while ( v37 != v15 )
  {
    v17 = *v37;
    if ( v37 == (_DWORD **)(v39 - 4) )
    {
      operator delete(v38);
      v23 = *++v40;
      v39 = (int)*v40 + 512;
      v38 = v23;
      v37 = (_DWORD **)v23;
    }
    else
    {
      ++v37;
    }
    if ( *(_DWORD *)(*v17 - 12) )
    {
      if ( !*(_DWORD *)(a2 + 8) )
        sub_3ACD68();
      (*(void (__fastcall **)(int, _DWORD *, _DWORD *))(a2 + 12))(a2, v17, v17 + 2);
    }
    v18 = v17[8];
    v19 = v17[9];
    v15 = v41;
    if ( v18 != v19 )
    {
      for ( i = v18 + 4; ; i += 4 )
      {
        if ( v15 == (_DWORD *)(v43 - 4) )
        {
          if ( (unsigned int)(v36 - ((v44 - (_BYTE *)v35) >> 2)) <= 1 )
            std::deque<InheritanceTree<MaterialParent>::Node *,std::allocator<InheritanceTree<MaterialParent>::Node *>>::_M_reallocate_map(
              (int)&v35,
              1u,
              0);
          v21 = v44;
          *((_DWORD *)v21 + 1) = operator new(0x200u);
          if ( v41 )
            *v41 = *(_DWORD *)(i - 4);
          v44 += 4;
          v22 = *(_DWORD **)v44;
          v43 = *(_DWORD *)v44 + 512;
          v42 = (_DWORD **)v22;
          v15 = v22;
          v41 = v22;
        }
        else
        {
          if ( v15 )
          {
            *v15 = *(_DWORD *)(i - 4);
            v15 = v41;
          }
          v41 = ++v15;
        }
        if ( v19 == i )
          break;
      }
    }
  }
  v24 = v35;
  if ( v35 )
  {
    v25 = v40;
    v26 = (void **)(v44 + 4);
    if ( v40 < (void **)v44 + 1 )
    {
      do
      {
        v27 = *v25++;
        operator delete(v27);
      }
      while ( v26 > v25 );
      v24 = v35;
    }
    operator delete(v24);
  }
}


