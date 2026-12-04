// ===== _ZN15MainChunkSourceD2Ev @ 0x1edf90 =====
// Alternative name is '_ZN15MainChunkSourceD1Ev'
void __fastcall MainChunkSource::~MainChunkSource(MainChunkSource *this)
{
  _DWORD *v2; // r4
  _DWORD *v3; // r5
  void *v4; // r0

  v2 = (_DWORD *)*((_DWORD *)this + 7);
  *(_DWORD *)this = &off_434308;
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
  memset(*((void **)this + 5), 0, 4 * *((_DWORD *)this + 6));
  v4 = (void *)*((_DWORD *)this + 5);
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 7) = 0;
  operator delete(v4);
  ChunkSource::~ChunkSource(this);
}


// ===== _ZN15MainChunkSourceD0Ev @ 0x1edfe8 =====
void __fastcall MainChunkSource::~MainChunkSource(MainChunkSource *this)
{
  MainChunkSource::~MainChunkSource(this);
  operator delete(this);
}


// ===== _ZN15MainChunkSource16getExistingChunkERK8ChunkPos @ 0x1ee02c =====
int __fastcall MainChunkSource::getExistingChunk(MainChunkSource *this, const ChunkPos *a2)
{
  int v2; // r10
  unsigned int v3; // r6
  int v4; // r3
  _DWORD *v5; // r4
  unsigned int v6; // r5

  v2 = *((_DWORD *)a2 + 1);
  v3 = (522133279 * *(_DWORD *)a2) ^ v2;
  v4 = *(_DWORD *)(*((_DWORD *)this + 5) + 4 * (v3 % *((_DWORD *)this + 6)));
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
      if ( v3 % *((_DWORD *)this + 6) == v6 % *((_DWORD *)this + 6) )
        continue;
    }
    return 0;
  }
  return ChunkRefCount::get((ChunkRefCount *)(v5 + 3));
}


// ===== _ZN15MainChunkSource12releaseChunkER10LevelChunk @ 0x1ee0ac =====
int __fastcall MainChunkSource::releaseChunk(MainChunkSource *this, LevelChunk *a2)
{
  int v2; // r10
  unsigned int v4; // r11
  char **v5; // r3
  char *v6; // r4
  unsigned int v7; // r5
  unsigned int v9; // r11
  int v10; // r10
  int v11; // r7
  MainChunkSource **v12; // r1
  MainChunkSource *i; // r5
  char *v14; // r6
  int v15; // r1
  int v16; // r1
  MainChunkSource *v17; // r3

  v2 = *((_DWORD *)a2 + 7);
  v4 = *((_DWORD *)a2 + 8);
  v5 = *(char ***)(*((_DWORD *)this + 5) + 4 * (((522133279 * v2) ^ v4) % *((_DWORD *)this + 6)));
  if ( !v5 )
    return 0;
  v6 = *v5;
  v7 = *((_DWORD *)*v5 + 5);
  while ( ((522133279 * v2) ^ v4) != v7 || v2 != *((_DWORD *)v6 + 1) || v4 != *((_DWORD *)v6 + 2) )
  {
    v6 = *(char **)v6;
    if ( v6 )
    {
      v7 = *((_DWORD *)v6 + 5);
      if ( ((522133279 * v2) ^ v4) % *((_DWORD *)this + 6) == v7 % *((_DWORD *)this + 6) )
        continue;
    }
    return 0;
  }
  if ( ChunkRefCount::release((ChunkRefCount *)(v6 + 12)) )
    return 0;
  Level::onChunkDiscarded(*((Level **)this + 2), *((LevelChunk **)v6 + 4));
  (*(void (__fastcall **)(_DWORD, char *))(**((_DWORD **)this + 3) + 44))(*((_DWORD *)this + 3), v6 + 16);
  v9 = *((_DWORD *)this + 6);
  v10 = *((_DWORD *)this + 5);
  v11 = *((_DWORD *)v6 + 5) % v9;
  v12 = (MainChunkSource **)(v10 + 4 * v11);
  for ( i = *v12; *(char **)i != v6; i = *(MainChunkSource **)i )
    ;
  v14 = *(char **)v6;
  if ( *(MainChunkSource **)(v10 + 4 * v11) != i )
  {
    if ( v14 )
    {
      v15 = *((_DWORD *)v14 + 5) % v9;
      if ( v11 != v15 )
      {
        *(_DWORD *)(v10 + 4 * v15) = i;
        v14 = *(char **)v6;
      }
    }
    goto LABEL_17;
  }
  if ( !v14 )
  {
    v17 = i;
    goto LABEL_21;
  }
  v16 = *((_DWORD *)v14 + 5) % v9;
  if ( v11 != v16 )
  {
    *(_DWORD *)(v10 + 4 * v16) = i;
    v12 = (MainChunkSource **)(*((_DWORD *)this + 5) + 4 * v11);
    v17 = *v12;
LABEL_21:
    if ( v17 == (MainChunkSource *)((char *)this + 28) )
      *((_DWORD *)this + 7) = v14;
    *v12 = 0;
    v14 = *(char **)v6;
  }
LABEL_17:
  *(_DWORD *)i = v14;
  ChunkRefCount::~ChunkRefCount((ChunkRefCount *)(v6 + 12));
  operator delete(v6);
  --*((_DWORD *)this + 8);
  return 1;
}


// ===== _ZN15MainChunkSourceC2ESt10unique_ptrI11ChunkSourceSt14default_deleteIS1_EE @ 0x1f0078 =====
// Alternative name is '_ZN15MainChunkSourceC1ESt10unique_ptrI11ChunkSourceSt14default_deleteIS1_EE'
ChunkSource *__fastcall MainChunkSource::MainChunkSource(ChunkSource *a1, ChunkSource **a2)
{
  ChunkSource *v2; // r2
  unsigned int v4; // r0
  size_t v5; // r6
  void *v6; // r7
  ChunkSource *v8; // [sp+4h] [bp-8h] BYREF

  v2 = *a2;
  *a2 = 0;
  v8 = v2;
  ChunkSource::ChunkSource(a1, &v8);
  if ( v8 )
    (*(void (__fastcall **)(ChunkSource *))(*(_DWORD *)v8 + 4))(v8);
  *((_DWORD *)a1 + 6) = 0;
  *((_DWORD *)a1 + 7) = 0;
  *(_DWORD *)a1 = &off_434308;
  *((_DWORD *)a1 + 8) = 0;
  *((_DWORD *)a1 + 10) = 0;
  *((_DWORD *)a1 + 9) = 1065353216;
  v4 = sub_3AC360((char *)a1 + 36, 10);
  *((_DWORD *)a1 + 6) = v4;
  if ( v4 >= 0x40000000 )
    sub_3AC550(v4);
  v5 = 4 * v4;
  v6 = (void *)operator new(4 * v4);
  memset(v6, 0, v5);
  *((_DWORD *)a1 + 5) = v6;
  return a1;
}


// ===== _ZN15MainChunkSource12requestChunkERK8ChunkPosN11ChunkSource8LoadModeE @ 0x202294 =====
int __fastcall MainChunkSource::requestChunk(int a1, int *a2, int a3)
{
  unsigned int v4; // r5
  unsigned int v6; // r4
  int v7; // r3
  _DWORD *v8; // r7
  unsigned int v9; // r2
  int result; // r0
  LevelChunk *v11; // r4
  _DWORD *v12; // r6
  int v13; // [sp+0h] [bp-14h]
  _DWORD v15[3]; // [sp+8h] [bp-Ch] BYREF

  v4 = *(_DWORD *)(a1 + 24);
  v13 = a2[1];
  v6 = (522133279 * *a2) ^ v13;
  v7 = *(_DWORD *)(*(_DWORD *)(a1 + 20) + 4 * (v6 % v4));
  if ( v7 )
  {
    v8 = *(_DWORD **)v7;
    v9 = *(_DWORD *)(*(_DWORD *)v7 + 20);
    while ( v6 != v9 || *a2 != v8[1] || v13 != v8[2] )
    {
      v8 = (_DWORD *)*v8;
      if ( v8 )
      {
        v9 = v8[5];
        if ( v6 % v4 == v9 % v4 )
          continue;
      }
      goto LABEL_6;
    }
    return ChunkRefCount::grab((ChunkRefCount *)(v8 + 3));
  }
  else
  {
LABEL_6:
    result = (*(int (__fastcall **)(_DWORD, int *, int))(**(_DWORD **)(a1 + 12) + 12))(*(_DWORD *)(a1 + 12), a2, a3);
    v11 = (LevelChunk *)result;
    if ( result )
    {
      v12 = std::__detail::_Map_base<ChunkPos,std::pair<ChunkPos const,ChunkRefCount>,std::allocator<std::pair<ChunkPos const,ChunkRefCount>>,std::__detail::_Select1st,std::equal_to<ChunkPos>,std::hash<ChunkPos>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>::operator[](
              (_DWORD *)(a1 + 20),
              a2);
      ChunkRefCount::ChunkRefCount((ChunkRefCount *)v15, v11, 1);
      ChunkRefCount::operator=(v12, v15);
      ChunkRefCount::~ChunkRefCount((ChunkRefCount *)v15);
      return (int)v11;
    }
  }
  return result;
}


// ===== _ZN15MainChunkSource16acquireDiscardedEOSt10unique_ptrI10LevelChunkSt14default_deleteIS1_EE @ 0x202344 =====
void __fastcall MainChunkSource::acquireDiscarded(int a1, int *a2)
{
  unsigned int v2; // r5
  int v3; // r11
  int v4; // r3
  _DWORD *v5; // r7
  unsigned int v6; // r2
  _DWORD *v7; // r5
  unsigned int v8; // [sp+0h] [bp-14h]
  _DWORD v10[3]; // [sp+8h] [bp-Ch] BYREF

  v2 = *(_DWORD *)(a1 + 24);
  v3 = *(_DWORD *)(*a2 + 28);
  v8 = *(_DWORD *)(*a2 + 32);
  v4 = *(_DWORD *)(*(_DWORD *)(a1 + 20) + 4 * (((522133279 * v3) ^ v8) % v2));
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
           (_DWORD *)(a1 + 20),
           (int *)(*a2 + 28));
    ChunkRefCount::ChunkRefCount(v10, a2, 1);
    ChunkRefCount::operator=(v7, v10);
    ChunkRefCount::~ChunkRefCount((ChunkRefCount *)v10);
  }
}


// ===== DATA _ZTV15MainChunkSource @ 0x434300 =====
// hex: 000000000000000091df1e00e9df1e002de01e0095222000ade01e0061cf1500
// ===== DATA _ZTV15MainChunkSource_ptr @ 0x482360 =====
// hex: 00434300e4c8f900e0c8f900ecc8f900f8c8f900f0c8f90068164300e8d04200
