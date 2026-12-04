// ===== _ZN16StructureFeature14getStructureAtEiii @ 0x286fcc =====
_DWORD *__fastcall StructureFeature::getStructureAt(StructureFeature *this, int a2, int a3, int a4)
{
  _DWORD *v5; // r6
  _DWORD *result; // r0
  _DWORD *v9; // r4
  _DWORD *v10; // r3
  _DWORD *v11; // r5
  _DWORD *v12; // t1

  v5 = (_DWORD *)*((_DWORD *)this + 4);
  if ( !v5 )
    return 0;
  while ( 1 )
  {
    if ( (*(int (__fastcall **)(_DWORD))(*(_DWORD *)v5[3] + 8))(v5[3]) )
    {
      result = (_DWORD *)v5[3];
      if ( a2 <= result[4] && a2 >= result[1] && a4 <= result[6] && a4 >= result[3] )
      {
        v9 = (_DWORD *)result[9];
        v10 = (_DWORD *)result[10];
        if ( v9 != v10 )
          break;
      }
    }
LABEL_15:
    v5 = (_DWORD *)*v5;
    if ( !v5 )
      return 0;
  }
  while ( 1 )
  {
    v12 = (_DWORD *)*v9++;
    v11 = v12;
    if ( a2 >= v12[1] && a2 <= v11[4] && a4 >= v11[3] && a4 <= v11[6] && a3 >= v11[2] && a3 <= v11[5] )
      return result;
    if ( v10 == v9 )
      goto LABEL_15;
  }
}


// ===== _ZN16StructureFeatureD2Ev @ 0x28b064 =====
// Alternative name is '_ZN16StructureFeatureD1Ev'
void __fastcall StructureFeature::~StructureFeature(StructureFeature *this)
{
  _DWORD *v2; // r4
  int v3; // r0
  _DWORD *v4; // r5
  void *v5; // r0

  v2 = (_DWORD *)*((_DWORD *)this + 4);
  *(_DWORD *)this = &off_43C818;
  if ( v2 )
  {
    while ( 1 )
    {
      v3 = v2[3];
      v4 = (_DWORD *)*v2;
      if ( v3 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 4))(v3);
      v2[3] = 0;
      operator delete(v2);
      if ( !v4 )
        break;
      v2 = v4;
    }
  }
  memset(*((void **)this + 2), 0, 4 * *((_DWORD *)this + 3));
  v5 = (void *)*((_DWORD *)this + 2);
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 4) = 0;
  operator delete(v5);
  LargeFeature::~LargeFeature(this);
}


// ===== _ZN16StructureFeatureD0Ev @ 0x28b0c0 =====
void __fastcall StructureFeature::~StructureFeature(StructureFeature *this)
{
  _DWORD *v2; // r4
  int v3; // r0
  _DWORD *v4; // r5
  void *v5; // r0

  v2 = (_DWORD *)*((_DWORD *)this + 4);
  *(_DWORD *)this = &off_43C818;
  if ( v2 )
  {
    while ( 1 )
    {
      v3 = v2[3];
      v4 = (_DWORD *)*v2;
      if ( v3 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 4))(v3);
      v2[3] = 0;
      operator delete(v2);
      if ( !v4 )
        break;
      v2 = v4;
    }
  }
  memset(*((void **)this + 2), 0, 4 * *((_DWORD *)this + 3));
  v5 = (void *)*((_DWORD *)this + 2);
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 4) = 0;
  operator delete(v5);
  LargeFeature::~LargeFeature(this);
  operator delete(this);
}


// ===== _ZN16StructureFeature17postProcessMobsAtEP10TileSourceiiR6Random @ 0x29b674 =====
int __fastcall StructureFeature::postProcessMobsAt(StructureFeature *this, TileSource *a2, int a3, int a4, Random *a5)
{
  pthread_mutex_t *v5; // r5
  int v10; // r0
  int v11; // r1
  int v12; // r2
  int v13; // r3
  _DWORD *v14; // r4
  _DWORD *v15; // r0
  int v17; // [sp+0h] [bp-18h] BYREF
  int v18; // [sp+4h] [bp-14h]
  int v19; // [sp+8h] [bp-10h]
  int v20; // [sp+Ch] [bp-Ch]
  int i; // [sp+10h] [bp-8h]
  int v22; // [sp+14h] [bp-4h]

  v5 = (pthread_mutex_t *)((char *)this + 32);
  v10 = pthread_mutex_lock((pthread_mutex_t *)((char *)this + 32));
  if ( v10 )
    sub_3ACBE8(v10, v11, v12, v13);
  v14 = (_DWORD *)*((_DWORD *)this + 4);
  v20 = a3 + 16;
  v17 = a3;
  v19 = a4;
  v22 = a4 + 16;
  v18 = 1;
  for ( i = 512; v14; v14 = (_DWORD *)*v14 )
  {
    if ( (*(int (__fastcall **)(_DWORD))(*(_DWORD *)v14[3] + 8))(v14[3]) )
    {
      v15 = (_DWORD *)v14[3];
      if ( v15[4] >= v17 && v15[1] <= v20 && v15[6] >= v19 && v15[3] <= v22 && v15[5] >= v18 && v15[2] <= i )
        StructureStart::postProcessMobsAt(v15, (int)a2, (int)a5, &v17);
    }
  }
  return pthread_mutex_unlock(v5);
}


// ===== _ZN16StructureFeature15isInsideFeatureEiii @ 0x29b70c =====
bool __fastcall StructureFeature::isInsideFeature(StructureFeature *this, int a2, int a3, int a4)
{
  return (*(int (__fastcall **)(StructureFeature *, int, int, int))(*(_DWORD *)this + 28))(this, a2, a3, a4) != 0;
}


// ===== _ZN16StructureFeature23isInsideBoundingFeatureEiii @ 0x29b71c =====
bool __fastcall StructureFeature::isInsideBoundingFeature(StructureFeature *this, int a2, int a3, int a4)
{
  int **v5; // r4
  int *v7; // r2

  v5 = (int **)*((_DWORD *)this + 4);
  if ( !v5 )
    return 0;
  while ( !(*(int (__fastcall **)(int *))(*v5[3] + 8))(v5[3]) )
  {
    v5 = (int **)*v5;
    if ( !v5 )
      return 0;
  }
  v7 = v5[3];
  return a2 <= v7[4] && a2 >= v7[1] && a4 <= v7[6] && a4 >= v7[3];
}


// ===== _ZN16StructureFeature11postProcessEP10TileSourceR6Randomii @ 0x2a4224 =====
int __fastcall StructureFeature::postProcess(StructureFeature *this, TileSource *a2, Random *a3, int a4, int a5)
{
  pthread_mutex_t *v5; // r8
  int v9; // r0
  int v10; // r1
  int v11; // r2
  int v12; // r3
  int **v13; // r7
  int v14; // r5
  int v15; // r4
  int v16; // r9
  int *v17; // r0
  _DWORD *v18; // r2
  int v19; // lr
  int v20; // r3
  int v21; // t1
  int v22; // r6
  int *v24; // r0
  _DWORD *v25; // r3
  int v26; // [sp+4h] [bp-38h]
  int v28; // [sp+1Ch] [bp-20h] BYREF
  _DWORD v29[7]; // [sp+20h] [bp-1Ch] BYREF

  v5 = (pthread_mutex_t *)((char *)this + 32);
  v9 = pthread_mutex_lock((pthread_mutex_t *)((char *)this + 32));
  if ( v9 )
    sub_3ACBE8(v9, v10, v11, v12);
  v13 = (int **)*((_DWORD *)this + 4);
  v14 = 16 * a5;
  v15 = 16 * a4;
  if ( !v13 )
  {
    v22 = 0;
    goto LABEL_16;
  }
  v16 = 0;
  v26 = (522133279 * a4) ^ a5;
  do
  {
    while ( 1 )
    {
      if ( !(*(int (__fastcall **)(int *))(*v13[3] + 8))(v13[3]) )
        goto LABEL_14;
      v17 = v13[3];
      if ( v15 > v17[4] || v15 + 16 < v17[1] || v14 > v17[6] || v14 + 16 < v17[3] )
        goto LABEL_14;
      v18 = (_DWORD *)v17[12];
      v19 = (v17[13] - (int)v18) >> 2;
      v28 = (522133279 * a4) ^ a5;
      if ( !v19 )
        break;
      if ( *v18 != v26 )
      {
        v20 = 0;
        while ( ++v20 != v19 )
        {
          v21 = v18[1];
          ++v18;
          if ( v21 == v26 )
            goto LABEL_14;
        }
        break;
      }
LABEL_14:
      v13 = (int **)*v13;
      if ( !v13 )
        goto LABEL_15;
    }
    v29[0] = 16 * a4;
    v29[3] = v15 + 15;
    v29[2] = 16 * a5;
    v29[5] = v14 + 15;
    v29[1] = 1;
    v29[4] = 512;
    StructureStart::postProcess(v17, (int)a2, (int)a3, v29);
    v24 = v13[3];
    v25 = (_DWORD *)v24[13];
    if ( v25 == (_DWORD *)v24[14] )
    {
      std::vector<int>::_M_emplace_back_aux<int const&>((void **)v24 + 12, &v28);
      v16 = 1;
      goto LABEL_14;
    }
    if ( v25 )
      *v25 = v28;
    v13 = (int **)*v13;
    v16 = 1;
    v24[13] = (int)(v25 + 1);
  }
  while ( v13 );
LABEL_15:
  v22 = v16;
LABEL_16:
  pthread_mutex_unlock(v5);
  return v22;
}


// ===== _ZN16StructureFeature10addFeatureER10LevelChunkP11BiomeSourceR6Randomii @ 0x2abaf8 =====
int __fastcall StructureFeature::addFeature(
        StructureFeature *this,
        LevelChunk *a2,
        BiomeSource *a3,
        Random *a4,
        int a5,
        int a6)
{
  int v8; // r3
  int (__fastcall *v9)(StructureFeature *, BiomeSource *, Random *, int *); // r4
  int result; // r0
  int v11; // r0
  int v12; // r1
  int v13; // r2
  int v14; // r3
  int v15; // r5
  unsigned int v16; // r7
  unsigned int v17; // r4
  _DWORD *v18; // r3
  _DWORD *v19; // r10
  StructureFeature *v20; // r3
  _DWORD *v21; // r6
  int v22; // r4
  int *v23; // r2
  int v24; // r0
  pthread_mutex_t *mutex; // [sp+14h] [bp-10h]
  int v27; // [sp+18h] [bp-Ch] BYREF
  int v28; // [sp+1Ch] [bp-8h]

  Random::genrand_int32(a4);
  v8 = *(_DWORD *)this;
  v27 = a5;
  v9 = *(int (__fastcall **)(StructureFeature *, BiomeSource *, Random *, int *))(v8 + 20);
  v28 = a6;
  result = v9(this, a3, a4, &v27);
  if ( result )
  {
    mutex = (pthread_mutex_t *)((char *)this + 32);
    v11 = pthread_mutex_lock((pthread_mutex_t *)((char *)this + 32));
    v15 = v11;
    if ( v11 )
      sub_3ACBE8(v11, v12, v13, v14);
    v16 = *((_DWORD *)this + 3);
    v17 = (522133279 * v27) ^ v28;
    v18 = *(_DWORD **)(*((_DWORD *)this + 2) + 4 * (v17 % v16));
    if ( !v18 )
      goto LABEL_15;
    v19 = (_DWORD *)*v18;
    if ( !*v18 )
      goto LABEL_15;
    v20 = this;
    v21 = v19;
    if ( v17 == v19[4] )
      goto LABEL_10;
LABEL_6:
    if ( !v15 )
    {
      while ( 1 )
      {
        v21 = (_DWORD *)*v21;
        if ( !v21 || ((522133279 * v27) ^ (unsigned int)v28) % v16 != v21[4] % v16 )
          break;
        if ( v17 != v21[4] )
          goto LABEL_6;
LABEL_10:
        if ( v27 != v21[1] || v28 != v21[2] )
          goto LABEL_6;
        ++v15;
      }
      this = v20;
      if ( !v15 )
      {
LABEL_15:
        v22 = (*(int (__fastcall **)(StructureFeature *, BiomeSource *, Random *, int *))(*(_DWORD *)this + 24))(
                this,
                a3,
                a4,
                &v27);
        v23 = std::__detail::_Map_base<ChunkPos,std::pair<ChunkPos const,std::unique_ptr<StructureStart>>,std::allocator<std::pair<ChunkPos const,std::unique_ptr<StructureStart>>>,std::__detail::_Select1st,std::equal_to<ChunkPos>,std::hash<ChunkPos>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>::operator[](
                (_DWORD *)this + 2,
                &v27);
        v24 = *v23;
        *v23 = v22;
        if ( v24 )
          (*(void (__fastcall **)(int))(*(_DWORD *)v24 + 4))(v24);
      }
    }
    return pthread_mutex_unlock(mutex);
  }
  return result;
}


// ===== DATA _ZTV16StructureFeature @ 0x43c810 =====
// hex: 000000000000000065b02800c1b0280071b32100f9ba2a007c6a36007c6a3600
// ===== DATA _ZTV16StructureFeature_ptr @ 0x4816f0 =====
// hex: 10c84300c022440028884300787b420070994200c8914200d09542000cf73e00
