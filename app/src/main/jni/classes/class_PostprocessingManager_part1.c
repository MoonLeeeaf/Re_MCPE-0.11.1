// ===== _ZN21PostprocessingManagerD2Ev @ 0x15e618 =====
// Alternative name is '_ZN21PostprocessingManagerD1Ev'
void __fastcall PostprocessingManager::~PostprocessingManager(PostprocessingManager *this)
{
  _DWORD *v2; // r0
  _DWORD *v3; // r4
  void *v4; // r0

  v2 = (_DWORD *)*((_DWORD *)this + 4);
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
  memset(*((void **)this + 2), 0, 4 * *((_DWORD *)this + 3));
  v4 = (void *)*((_DWORD *)this + 2);
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 4) = 0;
  operator delete(v4);
}


// ===== _ZN21PostprocessingManagerC2Ev @ 0x17ab90 =====
// Alternative name is '_ZN21PostprocessingManagerC1Ev'
void __fastcall PostprocessingManager::PostprocessingManager(PostprocessingManager *this)
{
  unsigned int v2; // r0
  unsigned int v3; // r0
  size_t v4; // r6
  void *v5; // r7

  v2 = sub_3A279C();
  *((_DWORD *)this + 6) = 1065353216;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 7) = 0;
  *(_BYTE *)this = v2 > 2;
  v3 = sub_3AC360((char *)this + 24, 10);
  *((_DWORD *)this + 3) = v3;
  if ( v3 >= 0x40000000 )
    sub_3AC550(v3);
  v4 = 4 * v3;
  v5 = (void *)operator new(4 * v3);
  memset(v5, 0, v4);
  *((_DWORD *)this + 2) = v5;
}


// ===== _ZN21PostprocessingManager8_releaseERK8ChunkPos @ 0x17abe4 =====
int __fastcall PostprocessingManager::_release(int this, const ChunkPos *a2)
{
  _DWORD *v2; // r11
  int v4; // r3
  int v5; // r8
  _DWORD *v6; // r10
  int v7; // r9
  unsigned int v8; // r7
  int v9; // r6
  unsigned int v10; // r1
  _DWORD *v11; // r2
  unsigned int v12; // r5
  _DWORD *v13; // r11
  _DWORD *v14; // r3
  int v15; // r4
  int v16; // r4
  int v17; // r1
  bool v18; // zf
  int v19; // r1
  int v20; // r2
  _DWORD *v21; // r1
  _DWORD *v22; // r2
  int v23; // [sp+8h] [bp-2Ch]
  int v24; // [sp+Ch] [bp-28h]
  int v25; // [sp+10h] [bp-24h]
  int v26; // [sp+14h] [bp-20h]
  int v27; // [sp+18h] [bp-1Ch]
  _DWORD *v28; // [sp+1Ch] [bp-18h]
  int v29; // [sp+20h] [bp-14h]
  int v30; // [sp+24h] [bp-10h]
  _DWORD *v31; // [sp+28h] [bp-Ch]
  pthread_mutex_t *mutex; // [sp+2Ch] [bp-8h]

  v2 = (_DWORD *)this;
  if ( *(_BYTE *)this )
  {
    mutex = (pthread_mutex_t *)(this + 4);
    if ( pthread_mutex_lock((pthread_mutex_t *)(this + 4)) )
      sub_3ACBE8();
    v4 = *(_DWORD *)a2;
    v29 = *((_DWORD *)a2 + 1);
    v5 = v29 - 1;
    v27 = v29 + 1;
    if ( __OFSUB__(v4 - 1, v4 + 1) && v4 - 1 != v4 + 1 )
      return j_pthread_mutex_unlock(mutex);
    v24 = *(_DWORD *)a2 - 1;
    v30 = v4 + 2;
    v6 = v2;
    v31 = v2 + 4;
    v26 = 522133279 * v24;
    while ( v27 < v5 )
    {
LABEL_22:
      v18 = ++v24 == v30;
      v26 += 522133279;
      if ( v18 )
        return j_pthread_mutex_unlock(mutex);
    }
    v7 = v5;
    while ( 1 )
    {
      v8 = v6[3];
      v9 = v7 ^ v26;
      v10 = (v7 ^ (unsigned int)v26) % v8;
      v23 = v6[2];
      v11 = *(_DWORD **)(v23 + 4 * v10);
      v12 = v10;
      v25 = 4 * v10;
      v28 = (_DWORD *)(v23 + 4 * v10);
      if ( v11 )
        break;
LABEL_20:
      if ( v27 < ++v7 )
      {
        v5 = v29 + 2;
        goto LABEL_22;
      }
    }
    v13 = (_DWORD *)*v11;
    v14 = *(_DWORD **)(v23 + 4 * v10);
    if ( v9 == *(_DWORD *)(*v11 + 12) )
      goto LABEL_13;
    do
    {
      do
      {
        v15 = *v13;
        if ( !*v13 || v10 != *(_DWORD *)(v15 + 12) % v8 )
          goto LABEL_20;
        v14 = v13;
        v13 = (_DWORD *)*v13;
      }
      while ( v9 != *(_DWORD *)(v15 + 12) );
LABEL_13:
      ;
    }
    while ( v24 != v13[1] || v7 != v13[2] );
    if ( v11 != v14 )
    {
      v16 = *v13;
      if ( *v13 )
      {
        v17 = *(_DWORD *)(v16 + 12) % v8;
        if ( v12 != v17 )
        {
          *(_DWORD *)(v23 + 4 * v17) = v14;
          v16 = *v13;
        }
      }
      goto LABEL_19;
    }
    v16 = *v13;
    if ( *v13 )
    {
      v19 = *(_DWORD *)(v16 + 12) % v8;
      if ( v12 == v19 )
      {
LABEL_19:
        *v14 = v16;
        operator delete(v13);
        --v6[5];
        goto LABEL_20;
      }
      *(_DWORD *)(v23 + 4 * v19) = v14;
      v20 = v6[2];
      v21 = (_DWORD *)(v25 + v20);
      v22 = *(_DWORD **)(v20 + 4 * v12);
      v28 = v21;
    }
    else
    {
      v22 = v14;
    }
    if ( v22 == v31 )
      v6[4] = v16;
    *v28 = 0;
    v16 = *v13;
    goto LABEL_19;
  }
  return this;
}


// ===== _ZN21PostprocessingManager7tryLockERK8ChunkPos @ 0x193570 =====
PostprocessingManager *__fastcall PostprocessingManager::tryLock(
        PostprocessingManager *this,
        const ChunkPos *a2,
        int *a3)
{
  int v3; // r1
  int v5; // r2
  int v6; // r9
  int v7; // r8
  unsigned int v8; // r7
  int v9; // r3
  int v10; // r5
  _DWORD *v11; // r4
  unsigned int v12; // r6
  int v13; // r9
  int v14; // r8
  int v15; // r7
  unsigned int v16; // r4
  int v17; // r3
  unsigned int v18; // r5
  _DWORD *v19; // r7
  unsigned int v20; // r6
  _DWORD *v21; // r0
  int v22; // r1
  int v23; // [sp+0h] [bp-3Ch]
  int v24; // [sp+0h] [bp-3Ch]
  int v25; // [sp+4h] [bp-38h]
  int v29; // [sp+20h] [bp-1Ch]
  pthread_mutex_t *mutex; // [sp+24h] [bp-18h]
  int v31; // [sp+28h] [bp-14h]

  if ( !*(_BYTE *)a2 )
    goto LABEL_2;
  mutex = (pthread_mutex_t *)((char *)a2 + 4);
  if ( pthread_mutex_lock((pthread_mutex_t *)((char *)a2 + 4)) )
    sub_3ACBE8();
  v29 = a3[1];
  v31 = *a3;
  v25 = v29 + 1;
  v5 = *a3 - 1;
  if ( v5 > *a3 + 1 )
  {
LABEL_32:
    pthread_mutex_unlock(mutex);
LABEL_2:
    v3 = a3[1];
    *(_DWORD *)this = *a3;
    *((_DWORD *)this + 1) = v3;
    return this;
  }
  v6 = *a3 - 1;
  v7 = v29 - 1;
  v23 = 522133279 * v5;
  while ( v25 < v7 )
  {
LABEL_17:
    ++v6;
    v23 += 522133279;
    if ( *a3 + 1 < v6 )
    {
      v13 = 522133279 * v5;
      v14 = *a3 - 1;
      v15 = v29 - 1;
      do
      {
        if ( v25 >= v15 )
        {
          v24 = v15;
          do
          {
            v16 = v24 ^ v13;
            v17 = *(_DWORD *)(*((_DWORD *)a2 + 2) + 4 * ((v24 ^ (unsigned int)v13) % *((_DWORD *)a2 + 3)));
            v18 = (v24 ^ (unsigned int)v13) % *((_DWORD *)a2 + 3);
            if ( v17 )
            {
              v19 = *(_DWORD **)v17;
              v20 = *(_DWORD *)(*(_DWORD *)v17 + 12);
              while ( v16 != v20 || v14 != v19[1] || v24 != v19[2] )
              {
                v19 = (_DWORD *)*v19;
                if ( v19 )
                {
                  v20 = v19[3];
                  if ( v18 == v20 % *((_DWORD *)a2 + 3) )
                    continue;
                }
                goto LABEL_26;
              }
            }
            else
            {
LABEL_26:
              v21 = (_DWORD *)operator new(0x10u);
              if ( v21 )
              {
                *v21 = 0;
                v21[1] = v14;
                v21[3] = 0;
                v21[2] = v24;
              }
              std::_Hashtable<ChunkPos,ChunkPos,std::allocator<ChunkPos>,std::__detail::_Identity,std::equal_to<ChunkPos>,std::hash<ChunkPos>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>::_M_insert_unique_node(
                (int)a2 + 8,
                v18,
                v16,
                v21);
            }
            ++v24;
          }
          while ( v25 >= v24 );
          v15 = v29 + 2;
        }
        ++v14;
        v13 += 522133279;
      }
      while ( v14 != v31 + 2 );
      goto LABEL_32;
    }
  }
  v8 = *((_DWORD *)a2 + 3);
  while ( 1 )
  {
    v9 = *(_DWORD *)(*((_DWORD *)a2 + 2) + 4 * ((v7 ^ (unsigned int)v23) % v8));
    if ( v9 )
    {
      if ( *(_DWORD *)v9 )
        break;
    }
LABEL_16:
    if ( v25 < ++v7 )
      goto LABEL_17;
  }
  v10 = 0;
  v11 = *(_DWORD **)v9;
  v12 = *(_DWORD *)(*(_DWORD *)v9 + 12);
  do
  {
    if ( (v7 ^ v23) == v12 && v6 == v11[1] && v7 == v11[2] )
    {
      ++v10;
    }
    else if ( v10 )
    {
      goto LABEL_36;
    }
    v11 = (_DWORD *)*v11;
    if ( !v11 )
      break;
    v12 = v11[3];
  }
  while ( (v7 ^ (unsigned int)v23) % v8 == v12 % v8 );
  if ( !v10 )
    goto LABEL_16;
LABEL_36:
  v22 = dword_F9C904;
  *(_DWORD *)this = ChunkPos::INVALID;
  *((_DWORD *)this + 1) = v22;
  pthread_mutex_unlock(mutex);
  return this;
}


// ===== DATA _ZN21PostprocessingManager8instanceE_ptr @ 0x481b84 =====
// hex: 88aaf50019e6150084aaf50080aaf5007caaf50061ca1800c5cd180040aaf500
// ===== DATA _ZN21PostprocessingManagerD2Ev_ptr @ 0x481b88 =====
// hex: 19e6150084aaf50080aaf5007caaf50061ca1800c5cd180040aaf5003caaf500
// ===== DATA _ZN21PostprocessingManager8instanceE @ 0xf5aa88 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
