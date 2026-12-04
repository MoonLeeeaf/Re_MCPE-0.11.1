// ===== _ZN18NetworkChunkSource11onLowMemoryEv @ 0x286f18 =====
void __fastcall NetworkChunkSource::onLowMemory(NetworkChunkSource *this)
{
  ;
}


// ===== _ZN18NetworkChunkSource12releaseChunkER10LevelChunk @ 0x28a898 =====
int __fastcall NetworkChunkSource::releaseChunk(NetworkChunkSource *this, LevelChunk *a2)
{
  int v2; // r10
  unsigned int v4; // r11
  _DWORD *v5; // r4
  unsigned int v6; // r5
  ChunkRefCount *v7; // r7
  int v8; // r0
  unsigned int v9; // r11
  int v10; // r10
  int v11; // r8
  NetworkChunkSource **v12; // r1
  NetworkChunkSource *i; // r5
  _DWORD *v14; // r6
  int v15; // r1
  int v17; // r1
  NetworkChunkSource *v18; // r3

  v2 = *((_DWORD *)a2 + 7);
  v4 = *((_DWORD *)a2 + 8);
  v5 = *(_DWORD **)(*((_DWORD *)this + 13) + 4 * (((522133279 * v2) ^ v4) % *((_DWORD *)this + 14)));
  if ( v5 )
  {
    v5 = (_DWORD *)*v5;
    v6 = v5[5];
    while ( ((522133279 * v2) ^ v4) != v6 || v2 != v5[1] || v4 != v5[2] )
    {
      v5 = (_DWORD *)*v5;
      if ( !v5 )
        goto LABEL_7;
      v6 = v5[5];
      if ( ((522133279 * v2) ^ v4) % *((_DWORD *)this + 14) != v6 % *((_DWORD *)this + 14) )
      {
        v5 = 0;
        goto LABEL_7;
      }
    }
    v7 = (ChunkRefCount *)(v5 + 3);
    if ( ChunkRefCount::release((ChunkRefCount *)(v5 + 3)) )
      return 0;
LABEL_8:
    v8 = *((_DWORD *)this + 3);
    if ( v8 )
      (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v8 + 44))(v8, v5 + 4);
    v9 = *((_DWORD *)this + 14);
    v10 = *((_DWORD *)this + 13);
    v11 = v5[5] % v9;
    v12 = (NetworkChunkSource **)(v10 + 4 * v11);
    for ( i = *v12; *(_DWORD **)i != v5; i = *(NetworkChunkSource **)i )
      ;
    v14 = (_DWORD *)*v5;
    if ( *(NetworkChunkSource **)(v10 + 4 * v11) != i )
    {
      if ( v14 )
      {
        v15 = v14[5] % v9;
        if ( v11 != v15 )
        {
          *(_DWORD *)(v10 + 4 * v15) = i;
          v14 = (_DWORD *)*v5;
        }
      }
      goto LABEL_17;
    }
    if ( v14 )
    {
      v17 = v14[5] % v9;
      if ( v11 == v17 )
      {
LABEL_17:
        *(_DWORD *)i = v14;
        ChunkRefCount::~ChunkRefCount(v7);
        operator delete(v5);
        --*((_DWORD *)this + 16);
        return 1;
      }
      *(_DWORD *)(v10 + 4 * v17) = i;
      v12 = (NetworkChunkSource **)(*((_DWORD *)this + 13) + 4 * v11);
      v18 = *v12;
    }
    else
    {
      v18 = i;
    }
    if ( v18 == (NetworkChunkSource *)((char *)this + 60) )
      *((_DWORD *)this + 15) = v14;
    *v12 = 0;
    v14 = (_DWORD *)*v5;
    goto LABEL_17;
  }
LABEL_7:
  v7 = (ChunkRefCount *)(v5 + 3);
  if ( !ChunkRefCount::release((ChunkRefCount *)(v5 + 3)) )
    goto LABEL_8;
  return 0;
}


// ===== _ZN18NetworkChunkSourceD2Ev @ 0x28ad2c =====
// Alternative name is '_ZN18NetworkChunkSourceD1Ev'
void __fastcall NetworkChunkSource::~NetworkChunkSource(NetworkChunkSource *this)
{
  _DWORD *v2; // r4
  _DWORD *v3; // r5
  void *v4; // r4
  void *v5; // r5
  void *v6; // r6
  void *v7; // r0

  v2 = (_DWORD *)*((_DWORD *)this + 15);
  *(_DWORD *)this = &off_43B738;
  *((_DWORD *)this + 5) = &off_43B784;
  if ( v2 )
  {
    while ( 1 )
    {
      v3 = (_DWORD *)*v2;
      ChunkRefCount::~ChunkRefCount((ChunkRefCount *)(v2 + 3));
      operator delete(v2);
      if ( !v3 )
        break;
      v2 = v3;
    }
  }
  memset(*((void **)this + 13), 0, 4 * *((_DWORD *)this + 14));
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 15) = 0;
  operator delete(*((void **)this + 13));
  v4 = (void *)*((_DWORD *)this + 9);
  if ( v4 )
  {
    while ( 1 )
    {
      v5 = (void *)*((_DWORD *)v4 + 3);
      v6 = *(void **)v4;
      if ( v5 )
      {
        LevelChunk::~LevelChunk(*((LevelChunk **)v4 + 3));
        LevelChunk::operator delete(v5);
      }
      *((_DWORD *)v4 + 3) = 0;
      operator delete(v4);
      if ( !v6 )
        break;
      v4 = v6;
    }
  }
  memset(*((void **)this + 7), 0, 4 * *((_DWORD *)this + 8));
  v7 = (void *)*((_DWORD *)this + 7);
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 9) = 0;
  operator delete(v7);
  AppPlatformListener::~AppPlatformListener((NetworkChunkSource *)((char *)this + 20));
  ChunkSource::~ChunkSource(this);
}


// ===== _ZN18NetworkChunkSourceD0Ev @ 0x28ade0 =====
void __fastcall NetworkChunkSource::~NetworkChunkSource(NetworkChunkSource *this)
{
  NetworkChunkSource::~NetworkChunkSource(this);
  operator delete(this);
}


// ===== _ZN18NetworkChunkSource16getExistingChunkERK8ChunkPos @ 0x28c474 =====
int __fastcall NetworkChunkSource::getExistingChunk(NetworkChunkSource *this, const ChunkPos *a2)
{
  int v2; // r10
  unsigned int v3; // r6
  int v4; // r3
  _DWORD *v5; // r4
  unsigned int v6; // r5

  v2 = *((_DWORD *)a2 + 1);
  v3 = (522133279 * *(_DWORD *)a2) ^ v2;
  v4 = *(_DWORD *)(*((_DWORD *)this + 13) + 4 * (v3 % *((_DWORD *)this + 14)));
  if ( !v4 )
    return 0;
  v5 = *(_DWORD **)v4;
  v6 = *(_DWORD *)(*(_DWORD *)v4 + 20);
  while ( v3 != v6 || *(_DWORD *)a2 != v5[1] || v2 != v5[2] )
  {
    v5 = (_DWORD *)*v5;
    if ( v5 )
    {
      v6 = v5[5];
      if ( v3 % *((_DWORD *)this + 14) == v6 % *((_DWORD *)this + 14) )
        continue;
    }
    return 0;
  }
  return ChunkRefCount::get((ChunkRefCount *)(v5 + 3));
}


// ===== _ZN18NetworkChunkSourceC1EP5Level @ 0x298fb8 =====
// Alternative name is '_ZN18NetworkChunkSourceC2EP5Level'
void __fastcall NetworkChunkSource::NetworkChunkSource(NetworkChunkSource *this, Level *a2)
{
  unsigned int v3; // r0
  size_t v4; // r7
  void *v5; // r8
  size_t v6; // r6
  void *v7; // r7

  ChunkSource::ChunkSource(this, (int)a2, 16);
  AppPlatformListener::AppPlatformListener((NetworkChunkSource *)((char *)this + 20));
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 11) = 1065353216;
  *(_DWORD *)this = &off_43B738;
  *((_DWORD *)this + 5) = &off_43B784;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 12) = 0;
  v3 = sub_3AC360((char *)this + 44, 10);
  *((_DWORD *)this + 8) = v3;
  if ( v3 >= 0x40000000 )
    goto LABEL_4;
  v4 = 4 * v3;
  v5 = (void *)operator new(4 * v3);
  memset(v5, 0, v4);
  *((_DWORD *)this + 7) = v5;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 17) = 1065353216;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 18) = 0;
  v3 = sub_3AC360((char *)this + 68, 10);
  *((_DWORD *)this + 14) = v3;
  if ( v3 >= 0x40000000 )
LABEL_4:
    sub_3AC550(v3);
  v6 = 4 * v3;
  v7 = (void *)operator new(4 * v3);
  memset(v7, 0, v6);
  *((_DWORD *)this + 13) = v7;
}


// ===== _ZN18NetworkChunkSource12requestChunkERK8ChunkPosN11ChunkSource8LoadModeE @ 0x2a8fd0 =====
int __fastcall NetworkChunkSource::requestChunk(_DWORD *a1, const ChunkPos *a2, int a3)
{
  void *v3; // r5
  unsigned int v4; // r8
  unsigned int v6; // r9
  unsigned int v7; // r4
  int v8; // r3
  int v9; // r10
  _DWORD *v10; // r7
  unsigned int v11; // r4
  unsigned int v12; // r1
  int v13; // r3
  unsigned int v14; // r10
  unsigned int v15; // r9
  _DWORD *v16; // r7
  unsigned int v17; // r4
  int v18; // r11
  Level *v19; // r7
  LevelChunk *v20; // r5
  _DWORD *v21; // r5
  ChunkRefCount *v22; // r0
  LevelChunk *v23; // r4
  LevelChunk *v25; // r2
  unsigned int v26; // r10
  unsigned int v27; // r4
  int v28; // r11
  void **v29; // r2
  void **v30; // r7
  void **v31; // r9
  unsigned int v32; // r1
  _DWORD *v33; // r3
  void *v34; // r4
  _DWORD *v35; // r5
  int v36; // r1
  void *v37; // r5
  int v38; // r1
  int v39; // r3
  _DWORD *v40; // r2
  void **v41; // r3
  int v43; // [sp+Ch] [bp-20h]
  int v44; // [sp+10h] [bp-1Ch]
  _DWORD *v45; // [sp+14h] [bp-18h]
  LevelChunk *v46; // [sp+1Ch] [bp-10h] BYREF
  _DWORD v47[3]; // [sp+20h] [bp-Ch] BYREF

  v3 = *(void **)a2;
  v4 = *((_DWORD *)a2 + 1);
  v6 = a1[14];
  v7 = (522133279 * *(_DWORD *)a2) ^ v4;
  v8 = *(_DWORD *)(a1[13] + 4 * (v7 % v6));
  v9 = v7 % v6;
  if ( !v8 )
  {
LABEL_7:
    v12 = v7 % a1[8];
    v13 = *(_DWORD *)(a1[7] + 4 * v12);
    v14 = v12;
    if ( v13 )
    {
      v15 = v7;
      v16 = *(_DWORD **)v13;
      v17 = *(_DWORD *)(*(_DWORD *)v13 + 16);
      while ( 1 )
      {
        v12 = a1[8];
        if ( v15 == v17 && v3 == (void *)v16[1] && v4 == v16[2] )
          break;
        v16 = (_DWORD *)*v16;
        if ( v16 )
        {
          v17 = v16[4];
          v12 = v17 % a1[8];
          if ( v14 == v12 )
            continue;
        }
        goto LABEL_12;
      }
      v25 = (LevelChunk *)v16[3];
      v16[3] = 0;
      v26 = a1[8];
      v27 = v15;
      v46 = v25;
      v43 = a1[7];
      v28 = v15 % v26;
      v45 = (_DWORD *)(v43 + 4 * (v15 % v26));
      v44 = 4 * (v15 % v26);
      v29 = *(void ***)(v43 + v44);
      if ( v29 )
      {
        v30 = (void **)*v29;
        v31 = *(void ***)(v43 + v44);
        v32 = v26;
        if ( v27 == *((_DWORD *)*v29 + 4) )
          goto LABEL_27;
        do
        {
          do
          {
            v33 = *v30;
            v31 = v30;
            if ( !*v30 )
              goto LABEL_14;
            v30 = (void **)*v30;
            if ( v28 != v33[4] % v32 )
              goto LABEL_14;
            v32 = v26;
          }
          while ( v27 != v33[4] );
LABEL_27:
          ;
        }
        while ( v3 != v30[1] || (void *)v4 != v30[2] );
        v34 = *v31;
        if ( v29 != v31 )
        {
          v35 = *(_DWORD **)v34;
          if ( *(_DWORD *)v34 )
          {
            v36 = v35[4] % v26;
            if ( v28 != v36 )
            {
              *(_DWORD *)(v43 + 4 * v36) = v31;
              v35 = *(_DWORD **)v34;
            }
          }
          goto LABEL_33;
        }
        v35 = *(_DWORD **)v34;
        if ( *(_DWORD *)v34 )
        {
          v38 = v35[4] % v26;
          if ( v28 == v38 )
          {
LABEL_33:
            *v31 = v35;
            v37 = (void *)*((_DWORD *)v34 + 3);
            if ( v37 )
            {
              LevelChunk::~LevelChunk(*((LevelChunk **)v34 + 3));
              LevelChunk::operator delete(v37);
            }
            *((_DWORD *)v34 + 3) = 0;
            operator delete(v34);
            --a1[10];
            goto LABEL_14;
          }
          *(_DWORD *)(v43 + 4 * v38) = v31;
          v39 = a1[7];
          v40 = (_DWORD *)(v44 + v39);
          v41 = *(void ***)(v39 + 4 * v28);
          v45 = v40;
        }
        else
        {
          v41 = v31;
        }
        if ( v41 == a1 + 9 )
          a1[9] = v35;
        *v45 = 0;
        v35 = *(_DWORD **)v34;
        goto LABEL_33;
      }
    }
    else
    {
LABEL_12:
      v46 = 0;
      v18 = a3;
      if ( !a3 )
        return v18;
      v19 = (Level *)a1[2];
      v20 = (LevelChunk *)LevelChunk::operator new((LevelChunk *)&stru_15168.st_size, v12);
      LevelChunk::LevelChunk(v20, v19, a2, 0);
      v46 = v20;
    }
LABEL_14:
    v21 = std::__detail::_Map_base<ChunkPos,std::pair<ChunkPos const,ChunkRefCount>,std::allocator<std::pair<ChunkPos const,ChunkRefCount>>,std::__detail::_Select1st,std::equal_to<ChunkPos>,std::hash<ChunkPos>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>::operator[](
            a1 + 13,
            (int *)a2);
    ChunkRefCount::ChunkRefCount(v47, (int *)&v46, 1);
    v22 = (ChunkRefCount *)ChunkRefCount::operator=(v21, v47);
    v18 = ChunkRefCount::get(v22);
    ChunkRefCount::~ChunkRefCount((ChunkRefCount *)v47);
    v23 = v46;
    if ( v46 )
    {
      LevelChunk::~LevelChunk(v46);
      LevelChunk::operator delete(v23);
    }
    return v18;
  }
  v10 = *(_DWORD **)v8;
  v11 = *(_DWORD *)(*(_DWORD *)v8 + 20);
  while ( ((522133279 * *(_DWORD *)a2) ^ v4) != v11 || v3 != (void *)v10[1] || v4 != v10[2] )
  {
    v10 = (_DWORD *)*v10;
    if ( v10 )
    {
      v11 = v10[5];
      if ( v9 == v11 % v6 )
        continue;
    }
    v7 = (522133279 * *(_DWORD *)a2) ^ v4;
    goto LABEL_7;
  }
  return ChunkRefCount::grab((ChunkRefCount *)(v10 + 3));
}


// ===== _ZN18NetworkChunkSource16acquireDiscardedEOSt10unique_ptrI10LevelChunkSt14default_deleteIS1_EE @ 0x2a91e8 =====
void __fastcall NetworkChunkSource::acquireDiscarded(int a1, int *a2)
{
  unsigned int v2; // r5
  int v3; // r11
  int v4; // r3
  _DWORD *v5; // r7
  unsigned int v6; // r2
  _DWORD *v7; // r5
  unsigned int v8; // [sp+0h] [bp-14h]
  _DWORD v10[3]; // [sp+8h] [bp-Ch] BYREF

  v2 = *(_DWORD *)(a1 + 56);
  v3 = *(_DWORD *)(*a2 + 28);
  v8 = *(_DWORD *)(*a2 + 32);
  v4 = *(_DWORD *)(*(_DWORD *)(a1 + 52) + 4 * (((522133279 * v3) ^ v8) % v2));
  if ( v4 )
  {
    v5 = *(_DWORD **)v4;
    v6 = *(_DWORD *)(*(_DWORD *)v4 + 20);
    while ( ((522133279 * v3) ^ v8) != v6 || v3 != v5[1] || v8 != v5[2] )
    {
      v5 = (_DWORD *)*v5;
      if ( v5 )
      {
        v6 = v5[5];
        if ( ((522133279 * v3) ^ v8) % v2 == v6 % v2 )
          continue;
      }
      goto LABEL_6;
    }
    ChunkRefCount::grab((ChunkRefCount *)(v5 + 3));
    *a2 = 0;
  }
  else
  {
LABEL_6:
    v7 = std::__detail::_Map_base<ChunkPos,std::pair<ChunkPos const,ChunkRefCount>,std::allocator<std::pair<ChunkPos const,ChunkRefCount>>,std::__detail::_Select1st,std::equal_to<ChunkPos>,std::hash<ChunkPos>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>::operator[](
           (_DWORD *)(a1 + 52),
           (int *)(*a2 + 28));
    ChunkRefCount::ChunkRefCount(v10, a2, 1);
    ChunkRefCount::operator=(v7, v10);
    ChunkRefCount::~ChunkRefCount((ChunkRefCount *)v10);
  }
}


// ===== _ZN18NetworkChunkSource16getIncomingChunkERK8ChunkPos @ 0x2a938c =====
int __fastcall NetworkChunkSource::getIncomingChunk(NetworkChunkSource *this, const ChunkPos *a2)
{
  int result; // r0
  unsigned int v5; // r7
  unsigned int v6; // r6
  int v7; // r3
  int v8; // r9
  _DWORD *v9; // r4
  unsigned int v10; // r3
  unsigned int v11; // r1
  _DWORD *v12; // r3
  int v13; // r0
  int v14; // r1
  LevelChunk **v15; // r4
  Level *v16; // r5
  LevelChunk *v17; // r6
  LevelChunk *v18; // r5
  int v19; // [sp+4h] [bp-8h]

  result = (*(int (__fastcall **)(NetworkChunkSource *))(*(_DWORD *)this + 8))(this);
  if ( !result )
  {
    v5 = *((_DWORD *)this + 8);
    v19 = *((_DWORD *)a2 + 1);
    v6 = (522133279 * *(_DWORD *)a2) ^ v19;
    v7 = *(_DWORD *)(*((_DWORD *)this + 7) + 4 * (v6 % v5));
    v8 = v6 % v5;
    if ( v7 )
    {
      v9 = *(_DWORD **)v7;
      v10 = *(_DWORD *)(*(_DWORD *)v7 + 16);
      while ( 1 )
      {
        v11 = *((_DWORD *)this + 8);
        if ( v6 == v10 && *(_DWORD *)a2 == v9[1] && v19 == v9[2] )
          break;
        v9 = (_DWORD *)*v9;
        if ( v9 )
        {
          v10 = v9[4];
          if ( v8 == v10 % v5 )
            continue;
        }
        goto LABEL_8;
      }
      v15 = (LevelChunk **)(v9 + 3);
    }
    else
    {
LABEL_8:
      v12 = (_DWORD *)operator new(0x14u);
      if ( v12 )
      {
        v13 = *(_DWORD *)a2;
        v14 = *((_DWORD *)a2 + 1);
        *v12 = 0;
        v12[1] = v13;
        v12[2] = v14;
        v12[3] = 0;
        v12[4] = 0;
      }
      v15 = (LevelChunk **)(std::_Hashtable<ChunkPos,std::pair<ChunkPos const,std::unique_ptr<LevelChunk>>,std::allocator<std::pair<ChunkPos const,std::unique_ptr<LevelChunk>>>,std::__detail::_Select1st,std::equal_to<ChunkPos>,std::hash<ChunkPos>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_insert_unique_node(
                              (int)this + 28,
                              v8,
                              v6,
                              v12)
                          + 3);
    }
    v16 = (Level *)*((_DWORD *)this + 2);
    v17 = (LevelChunk *)LevelChunk::operator new((LevelChunk *)&stru_15168.st_size, v11);
    LevelChunk::LevelChunk(v17, v16, a2, 0);
    v18 = *v15;
    result = (int)v17;
    *v15 = v17;
    if ( v18 )
    {
      LevelChunk::~LevelChunk(v18);
      LevelChunk::operator delete(v18);
      return (int)*v15;
    }
  }
  return result;
}


// ===== DATA _ZTV18NetworkChunkSource @ 0x43b730 =====
// hex: 00000000000000002dad2800e1ad280075c42800d18f2a0099a8280061cf1500
// ===== DATA _ZTV18NetworkChunkSource_ptr @ 0x483178 =====
// hex: 30b74300e8ce430098b1430038cb4300b8c9430078f3430008ca43006c22fa00
