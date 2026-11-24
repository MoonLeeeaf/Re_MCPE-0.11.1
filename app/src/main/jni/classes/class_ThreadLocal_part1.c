// ===== _ZN11ThreadLocalI9TileQueueED2Ev @ 0x15fee0 =====
// Alternative name is '_ZN11ThreadLocalI9TileQueueED1Ev'
int __fastcall ThreadLocal<TileQueue>::~ThreadLocal(int a1)
{
  _DWORD *v2; // r0
  _DWORD *v3; // r4
  void *v4; // r0
  void (__fastcall *v5)(int, int, int); // r3

  pthread_key_delete(*(_DWORD *)(a1 + 44));
  v2 = *(_DWORD **)(a1 + 24);
  if ( v2 )
  {
    while ( 1 )
    {
      v3 = (_DWORD *)*v2;
      operator delete(v2);
      if ( !v3 )
        break;
      v2 = v3;
    }
  }
  memset(*(void **)(a1 + 16), 0, 4 * *(_DWORD *)(a1 + 20));
  v4 = *(void **)(a1 + 16);
  *(_DWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  operator delete(v4);
  v5 = *(void (__fastcall **)(int, int, int))(a1 + 8);
  if ( v5 )
    v5(a1, a1, 3);
  return a1;
}


// ===== _ZN11ThreadLocalI9PerfTimerED2Ev @ 0x198f94 =====
// Alternative name is '_ZN11ThreadLocalI9PerfTimerED1Ev'
int __fastcall ThreadLocal<PerfTimer>::~ThreadLocal(int a1)
{
  _DWORD *v2; // r0
  _DWORD *v3; // r4
  void *v4; // r0
  void (__fastcall *v5)(int, int, int); // r3

  pthread_key_delete(*(_DWORD *)(a1 + 44));
  v2 = *(_DWORD **)(a1 + 24);
  if ( v2 )
  {
    while ( 1 )
    {
      v3 = (_DWORD *)*v2;
      operator delete(v2);
      if ( !v3 )
        break;
      v2 = v3;
    }
  }
  memset(*(void **)(a1 + 16), 0, 4 * *(_DWORD *)(a1 + 20));
  v4 = *(void **)(a1 + 16);
  *(_DWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  operator delete(v4);
  v5 = *(void (__fastcall **)(int, int, int))(a1 + 8);
  if ( v5 )
    v5(a1, a1, 3);
  return a1;
}


// ===== _ZN11ThreadLocalI19VisibilityExtimatorED2Ev @ 0x1c6370 =====
// Alternative name is '_ZN11ThreadLocalI19VisibilityExtimatorED1Ev'
int __fastcall ThreadLocal<VisibilityExtimator>::~ThreadLocal(int a1)
{
  _DWORD *v2; // r0
  _DWORD *v3; // r4
  void *v4; // r0
  void (__fastcall *v5)(int, int, int); // r3

  pthread_key_delete(*(_DWORD *)(a1 + 44));
  v2 = *(_DWORD **)(a1 + 24);
  if ( v2 )
  {
    while ( 1 )
    {
      v3 = (_DWORD *)*v2;
      operator delete(v2);
      if ( !v3 )
        break;
      v2 = v3;
    }
  }
  memset(*(void **)(a1 + 16), 0, 4 * *(_DWORD *)(a1 + 20));
  v4 = *(void **)(a1 + 16);
  *(_DWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  operator delete(v4);
  v5 = *(void (__fastcall **)(int, int, int))(a1 + 8);
  if ( v5 )
    v5(a1, a1, 3);
  return a1;
}


// ===== _ZN11ThreadLocalIN17RandomLevelSource10ThreadDataEE8getLocalEv @ 0x24e834 =====
void *__fastcall ThreadLocal<RandomLevelSource::ThreadData>::getLocal(int a1)
{
  void *result; // r0
  int v3; // r0
  int v4; // r1
  int v5; // r2
  int v6; // r3
  unsigned int v7; // r4
  int v8; // r3
  int v9; // r8
  _DWORD *v10; // r5
  unsigned int v11; // r6
  _DWORD *v12; // r0

  result = pthread_getspecific(*(_DWORD *)(a1 + 44));
  if ( !result )
  {
    v3 = pthread_mutex_lock((pthread_mutex_t *)(a1 + 40));
    if ( v3 )
      sub_3ACBE8(v3, v4, v5, v6);
    if ( !*(_DWORD *)(a1 + 8) )
      sub_3ACD68(0);
    v7 = (*(int (__fastcall **)(int))(a1 + 12))(a1);
    pthread_setspecific(*(_DWORD *)(a1 + 44), (const void *)v7);
    v8 = *(_DWORD *)(*(_DWORD *)(a1 + 16) + 4 * (v7 % *(_DWORD *)(a1 + 20)));
    v9 = v7 % *(_DWORD *)(a1 + 20);
    if ( v8 )
    {
      v10 = *(_DWORD **)v8;
      v11 = *(_DWORD *)(*(_DWORD *)v8 + 4);
      while ( v7 != v11 )
      {
        v10 = (_DWORD *)*v10;
        if ( v10 )
        {
          v11 = v10[1];
          if ( v9 == v11 % *(_DWORD *)(a1 + 20) )
            continue;
        }
        goto LABEL_9;
      }
    }
    else
    {
LABEL_9:
      v12 = (_DWORD *)operator new(8u);
      if ( v12 )
      {
        v12[1] = v7;
        *v12 = 0;
      }
      std::_Hashtable<RandomLevelSource::ThreadData *,RandomLevelSource::ThreadData *,std::allocator<RandomLevelSource::ThreadData *>,std::__detail::_Identity,std::equal_to<RandomLevelSource::ThreadData *>,std::hash<RandomLevelSource::ThreadData *>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>::_M_insert_unique_node(
        a1 + 16,
        v9,
        v7,
        v12);
    }
    pthread_mutex_unlock((pthread_mutex_t *)(a1 + 40));
    return (void *)v7;
  }
  return result;
}


// ===== _ZN11ThreadLocalIN7leveldb10WriteBatchEED2Ev @ 0x2b2af4 =====
// Alternative name is '_ZN11ThreadLocalIN7leveldb10WriteBatchEED1Ev'
int __fastcall ThreadLocal<leveldb::WriteBatch>::~ThreadLocal(int a1)
{
  _DWORD *v2; // r0
  _DWORD *v3; // r4
  void *v4; // r0
  void (__fastcall *v5)(int, int, int); // r3

  pthread_key_delete(*(_DWORD *)(a1 + 44));
  v2 = *(_DWORD **)(a1 + 24);
  if ( v2 )
  {
    while ( 1 )
    {
      v3 = (_DWORD *)*v2;
      operator delete(v2);
      if ( !v3 )
        break;
      v2 = v3;
    }
  }
  memset(*(void **)(a1 + 16), 0, 4 * *(_DWORD *)(a1 + 20));
  v4 = *(void **)(a1 + 16);
  *(_DWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  operator delete(v4);
  v5 = *(void (__fastcall **)(int, int, int))(a1 + 8);
  if ( v5 )
    v5(a1, a1, 3);
  return a1;
}


// ===== _ZN11ThreadLocalISsED2Ev @ 0x2b2b38 =====
// Alternative name is '_ZN11ThreadLocalISsED1Ev'
int __fastcall ThreadLocal<std::string>::~ThreadLocal(int a1)
{
  _DWORD *v2; // r0
  _DWORD *v3; // r4
  void *v4; // r0
  void (__fastcall *v5)(int, int, int); // r3

  pthread_key_delete(*(_DWORD *)(a1 + 44));
  v2 = *(_DWORD **)(a1 + 24);
  if ( v2 )
  {
    while ( 1 )
    {
      v3 = (_DWORD *)*v2;
      operator delete(v2);
      if ( !v3 )
        break;
      v2 = v3;
    }
  }
  memset(*(void **)(a1 + 16), 0, 4 * *(_DWORD *)(a1 + 20));
  v4 = *(void **)(a1 + 16);
  *(_DWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  operator delete(v4);
  v5 = *(void (__fastcall **)(int, int, int))(a1 + 8);
  if ( v5 )
    v5(a1, a1, 3);
  return a1;
}


// ===== _ZN11ThreadLocalI11BiomeSourceE8getLocalEv @ 0x318894 =====
void *__fastcall ThreadLocal<BiomeSource>::getLocal(int a1)
{
  void *result; // r0
  int v3; // r0
  int v4; // r1
  int v5; // r2
  int v6; // r3
  unsigned int v7; // r4
  int v8; // r3
  int v9; // r8
  _DWORD *v10; // r5
  unsigned int v11; // r6
  _DWORD *v12; // r0

  result = pthread_getspecific(*(_DWORD *)(a1 + 44));
  if ( !result )
  {
    v3 = pthread_mutex_lock((pthread_mutex_t *)(a1 + 40));
    if ( v3 )
      sub_3ACBE8(v3, v4, v5, v6);
    if ( !*(_DWORD *)(a1 + 8) )
      sub_3ACD68(0);
    v7 = (*(int (__fastcall **)(int))(a1 + 12))(a1);
    pthread_setspecific(*(_DWORD *)(a1 + 44), (const void *)v7);
    v8 = *(_DWORD *)(*(_DWORD *)(a1 + 16) + 4 * (v7 % *(_DWORD *)(a1 + 20)));
    v9 = v7 % *(_DWORD *)(a1 + 20);
    if ( v8 )
    {
      v10 = *(_DWORD **)v8;
      v11 = *(_DWORD *)(*(_DWORD *)v8 + 4);
      while ( v7 != v11 )
      {
        v10 = (_DWORD *)*v10;
        if ( v10 )
        {
          v11 = v10[1];
          if ( v9 == v11 % *(_DWORD *)(a1 + 20) )
            continue;
        }
        goto LABEL_9;
      }
    }
    else
    {
LABEL_9:
      v12 = (_DWORD *)operator new(8u);
      if ( v12 )
      {
        v12[1] = v7;
        *v12 = 0;
      }
      std::_Hashtable<BiomeSource *,BiomeSource *,std::allocator<BiomeSource *>,std::__detail::_Identity,std::equal_to<BiomeSource *>,std::hash<BiomeSource *>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>::_M_insert_unique_node(
        a1 + 16,
        v9,
        v7,
        v12);
    }
    pthread_mutex_unlock((pthread_mutex_t *)(a1 + 40));
    return (void *)v7;
  }
  return result;
}


// ===== DATA _ZN11ThreadLocalI9TileQueueED2Ev_ptr @ 0x481b78 =====
// hex: e1fe1500c0aaf50005ca150088aaf50019e6150084aaf50080aaf5007caaf500
// ===== DATA _ZN11ThreadLocalI9PerfTimerED2Ev_ptr @ 0x482068 =====
// hex: 958f19001d691900e8bdf900bdb92800e0a442000ccbf90018a9420030caf900
// ===== DATA _ZN11ThreadLocalI19VisibilityExtimatorED2Ev_ptr @ 0x4825ac =====
// hex: 71631c006def1d00313b1c00992e1c00683643009d311c00c4c8f900f9371f00
// ===== DATA _ZN11ThreadLocalIN7leveldb10WriteBatchEED2Ev_ptr @ 0x483454 =====
// hex: f52a2b0045512b00392b2b004026fa00a1412b00a80244004003440060034400
// ===== DATA _ZN11ThreadLocalISsED2Ev_ptr @ 0x48345c =====
// hex: 392b2b004026fa00a1412b00a8024400400344006003440078034400e0034400
