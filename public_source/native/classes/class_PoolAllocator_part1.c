// ===== _ZN13PoolAllocatorD1Ev @ 0x28b9bc =====
// Alternative name is '_ZN13PoolAllocatorD2Ev'
void __fastcall PoolAllocator::~PoolAllocator(PoolAllocator *this)
{
  void **v1; // r3
  int v3; // r3
  bool v4; // zf
  void **v5; // r2
  int v6; // r3
  void *v7; // r0
  void **v8; // r5
  unsigned int v9; // r6
  void *v10; // t1

  v1 = (void **)*((_DWORD *)this + 5);
  *(_DWORD *)this = &off_43CA10;
  while ( *((void ***)this + 9) != v1 )
  {
    free(*v1);
    v3 = *((_DWORD *)this + 5);
    v4 = v3 == *((_DWORD *)this + 7) - 4;
    v5 = (void **)(v3 + 4);
    v1 = (void **)(v3 + 4);
    if ( v4 )
    {
      operator delete(*((void **)this + 6));
      v6 = *((_DWORD *)this + 8);
      *((_DWORD *)this + 8) = v6 + 4;
      v5 = *(void ***)(v6 + 4);
      *((_DWORD *)this + 7) = v5 + 128;
      *((_DWORD *)this + 6) = v5;
      v1 = v5;
    }
    *((_DWORD *)this + 5) = v5;
  }
  v7 = (void *)*((_DWORD *)this + 3);
  if ( v7 )
  {
    v8 = (void **)*((_DWORD *)this + 8);
    v9 = *((_DWORD *)this + 12) + 4;
    if ( (unsigned int)v8 < v9 )
    {
      do
      {
        v10 = *v8++;
        operator delete(v10);
      }
      while ( v9 > (unsigned int)v8 );
      v7 = (void *)*((_DWORD *)this + 3);
    }
    operator delete(v7);
  }
  MemoryTracker::~MemoryTracker(this);
}


// ===== _ZN13PoolAllocatorD0Ev @ 0x28ba3c =====
void __fastcall PoolAllocator::~PoolAllocator(PoolAllocator *this)
{
  PoolAllocator::~PoolAllocator(this);
  operator delete(this);
}


// ===== _ZN13PoolAllocatorC1Ei @ 0x29c860 =====
// Alternative name is '_ZN13PoolAllocatorC2Ei'
void __fastcall PoolAllocator::PoolAllocator(PoolAllocator *this, int a2)
{
  int *v4; // r0
  int *v5; // r0
  void *v6; // r0
  int *v7; // r0
  int v8; // r0
  int v9; // r9
  int v10; // r6
  int v11; // r8
  int v12; // r11
  int v13; // r0
  unsigned int v14; // r7
  int v15; // r5
  int v16; // r0
  int *v17; // r3
  int v18; // r2
  int v19; // r3
  void *v20; // r3
  unsigned int *v21; // r3
  int v22; // r2
  unsigned int *v23; // r3
  int v24; // r2
  unsigned int *v25; // r3
  int v26; // r2
  void *v27; // [sp+4h] [bp-18h]
  int v28; // [sp+Ch] [bp-10h]
  int v29; // [sp+10h] [bp-Ch] BYREF
  int *v30; // [sp+14h] [bp-8h] BYREF

  Util::toNiceString(&v30, a2);
  v4 = (int *)sub_3AAF98(&v30, 0, "Pool ", 5);
  v29 = *v4;
  *v4 = (int)&dword_FAFC44;
  v5 = (int *)sub_3AB500(&v29, "B", 1);
  v28 = *v5;
  *v5 = (int)&dword_FAFC44;
  MemoryTracker::MemoryTracker(this);
  if ( (int *)(v28 - 12) != &dword_FAFC38 )
  {
    v21 = (unsigned int *)(v28 - 4);
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 <= 0 )
      operator delete((void *)(v28 - 12));
  }
  v6 = (void *)(v29 - 12);
  if ( (int *)(v29 - 12) != &dword_FAFC38 )
  {
    v25 = (unsigned int *)(v29 - 4);
    __dmb(0xFu);
    do
      v26 = __ldrex(v25);
    while ( __strex(v26 - 1, v25) );
    __dmb(0xFu);
    if ( v26 <= 0 )
      operator delete(v6);
  }
  v7 = v30 - 3;
  if ( v30 - 3 != &dword_FAFC38 )
  {
    v23 = (unsigned int *)(v30 - 1);
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 - 1, v23) );
    __dmb(0xFu);
    if ( v24 <= 0 )
      operator delete(v7);
  }
  *((_DWORD *)this + 1) = a2;
  *(_DWORD *)this = &off_43CA10;
  *((_DWORD *)this + 2) = pthread_self();
  v8 = operator new(0x20u);
  v9 = v8 + 12;
  v10 = v8;
  if ( v8 + 12 >= (unsigned int)(v8 + 16) )
  {
    v11 = *(_DWORD *)(v8 + 12);
  }
  else
  {
    v11 = operator new(0x200u);
    *(_DWORD *)(v10 + 12) = v11;
  }
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 5) = 0;
  v12 = v11 + 512;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 4) = 8;
  v13 = operator new(0x20u);
  v14 = (unsigned int)(*((_DWORD *)this + 4) - 1) >> 1;
  v15 = v13;
  *((_DWORD *)this + 3) = v13;
  v16 = operator new(0x200u);
  v17 = (int *)(v15 + 4 * v14);
  *v17 = v16;
  *((_DWORD *)this + 8) = v17;
  v18 = *v17;
  *((_DWORD *)this + 12) = v17;
  *((_DWORD *)this + 7) = v18 + 512;
  *((_DWORD *)this + 6) = v18;
  v19 = *v17;
  *((_DWORD *)this + 5) = v18;
  *((_DWORD *)this + 11) = v19 + 512;
  *((_DWORD *)this + 10) = v19;
  *((_DWORD *)this + 9) = v19;
  if ( v10 )
  {
    v20 = (void *)*((_DWORD *)this + 3);
    *((_DWORD *)this + 5) = v11;
    *((_DWORD *)this + 6) = v11;
    *((_DWORD *)this + 7) = v12;
    *((_DWORD *)this + 8) = v9;
    *((_DWORD *)this + 9) = v11;
    *((_DWORD *)this + 10) = v11;
    *((_DWORD *)this + 11) = v12;
    *((_DWORD *)this + 12) = v9;
    *((_DWORD *)this + 4) = 8;
    *((_DWORD *)this + 3) = v10;
    if ( v20 )
    {
      v27 = v20;
      operator delete(*(void **)(v15 + 4 * v14));
      operator delete(v27);
    }
  }
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
}


// ===== _ZN13PoolAllocator3getEv @ 0x29ca54 =====
void *__fastcall PoolAllocator::get(PoolAllocator *this)
{
  pthread_mutex_t *v1; // r5
  int v3; // r0
  int v4; // r1
  int v5; // r2
  int v6; // r3
  int *v7; // r3
  int v8; // r6
  void *v10; // r0
  void *v11; // r6
  int v12; // r3
  int v13; // r3

  v1 = (pthread_mutex_t *)((char *)this + 56);
  v3 = pthread_mutex_lock((pthread_mutex_t *)((char *)this + 56));
  if ( v3 )
    sub_3ACBE8(v3, v4, v5, v6);
  v7 = (int *)*((_DWORD *)this + 5);
  if ( *((int **)this + 9) == v7 )
  {
    v10 = malloc(*((_DWORD *)this + 1));
    ++*((_DWORD *)this + 13);
    v11 = v10;
    pthread_mutex_unlock(v1);
    return v11;
  }
  else
  {
    v8 = *v7;
    if ( v7 == (int *)(*((_DWORD *)this + 7) - 4) )
    {
      operator delete(*((void **)this + 6));
      v12 = *((_DWORD *)this + 8);
      *((_DWORD *)this + 8) = v12 + 4;
      v13 = *(_DWORD *)(v12 + 4);
      *((_DWORD *)this + 7) = v13 + 512;
      *((_DWORD *)this + 6) = v13;
      *((_DWORD *)this + 5) = v13;
    }
    else
    {
      *((_DWORD *)this + 5) = v7 + 1;
    }
    pthread_mutex_unlock(v1);
    return (void *)v8;
  }
}


// ===== _ZN13PoolAllocator7releaseEPv @ 0x29cabc =====
int __fastcall PoolAllocator::release(PoolAllocator *this, void *a2)
{
  pthread_mutex_t *v2; // r5
  int v5; // r0
  int v6; // r1
  int v7; // r2
  int v8; // r3
  _DWORD *v9; // r3
  int v11; // r3
  int v12; // r0
  unsigned int v13; // r2
  _DWORD *v14; // r8
  _DWORD *v15; // r3
  int v16; // r3
  int v17; // r3
  _DWORD *v18; // r1
  int v19; // r8
  int v20; // r7
  int v21; // r3
  _DWORD *v22; // r7
  int v23; // r2
  int v24; // r0
  int v25; // r3
  unsigned int v26; // r9
  int v27; // r0
  const void *v28; // r1
  int v29; // r2
  int v30; // r10
  int v31; // r3

  v2 = (pthread_mutex_t *)((char *)this + 56);
  v5 = pthread_mutex_lock((pthread_mutex_t *)((char *)this + 56));
  if ( v5 )
    sub_3ACBE8(v5, v6, v7, v8);
  v9 = (_DWORD *)*((_DWORD *)this + 9);
  if ( v9 == (_DWORD *)(*((_DWORD *)this + 11) - 4) )
  {
    v11 = *((_DWORD *)this + 12);
    v12 = *((_DWORD *)this + 3);
    v13 = *((_DWORD *)this + 4);
    if ( v13 - ((v11 - v12) >> 2) <= 1 )
    {
      v18 = (_DWORD *)*((_DWORD *)this + 8);
      v19 = ((v11 - (int)v18) >> 2) + 1;
      v20 = ((v11 - (int)v18) >> 2) + 2;
      if ( v13 <= 2 * v20 )
      {
        if ( v13 )
        {
          v26 = 2 * v13 + 2;
          if ( v26 >= 0x40000000 )
            sub_3AC550(v12);
        }
        else
        {
          v26 = 3;
        }
        v27 = operator new(4 * v26);
        v28 = (const void *)*((_DWORD *)this + 8);
        v29 = (*((_DWORD *)this + 12) + 4 - (int)v28) >> 2;
        v30 = v27;
        v22 = (_DWORD *)(v27 + 4 * ((v26 - v20) >> 1));
        if ( v29 )
          memmove(v22, v28, 4 * v29);
        operator delete(*((void **)this + 3));
        *((_DWORD *)this + 3) = v30;
        *((_DWORD *)this + 4) = v26;
      }
      else
      {
        v21 = v11 + 4 - (_DWORD)v18;
        v22 = (_DWORD *)(v12 + 4 * ((v13 - v20) >> 1));
        if ( v18 <= v22 )
        {
          v31 = v21 >> 2;
          if ( v31 )
            memmove(&v22[v19 - v31], v18, 4 * v31);
        }
        else if ( v21 >> 2 )
        {
          memmove(v22, v18, 4 * (v21 >> 2));
        }
      }
      *((_DWORD *)this + 8) = v22;
      v23 = v19 + 0x3FFFFFFF;
      v24 = *v22 + 512;
      *((_DWORD *)this + 6) = *v22;
      *((_DWORD *)this + 12) = &v22[v19 - 1];
      v14 = &v22[v19 - 1];
      *((_DWORD *)this + 7) = v24;
      v25 = v22[v23];
      *((_DWORD *)this + 11) = v25 + 512;
      *((_DWORD *)this + 10) = v25;
    }
    else
    {
      v14 = (_DWORD *)*((_DWORD *)this + 12);
    }
    v14[1] = operator new(0x200u);
    v15 = (_DWORD *)*((_DWORD *)this + 9);
    if ( v15 )
      *v15 = a2;
    v16 = *((_DWORD *)this + 12);
    *((_DWORD *)this + 12) = v16 + 4;
    v17 = *(_DWORD *)(v16 + 4);
    *((_DWORD *)this + 11) = v17 + 512;
    *((_DWORD *)this + 10) = v17;
    *((_DWORD *)this + 9) = v17;
  }
  else
  {
    if ( v9 )
    {
      *v9 = a2;
      v9 = (_DWORD *)*((_DWORD *)this + 9);
    }
    *((_DWORD *)this + 9) = v9 + 1;
  }
  return j_pthread_mutex_unlock(v2);
}


// ===== _ZN13PoolAllocator4trimEv @ 0x29cbf0 =====
int __fastcall PoolAllocator::trim(PoolAllocator *this)
{
  void **v1; // r2
  void **v3; // r1
  int v4; // r0
  int v5; // r3
  bool v6; // zf
  void **v7; // r2
  void **v8; // r3
  int v9; // r3

  v1 = (void **)*((_DWORD *)this + 5);
  if ( *((void ***)this + 9) == v1 )
    return 0;
  do
  {
    free(*v1);
    v5 = *((_DWORD *)this + 5);
    v6 = v5 == *((_DWORD *)this + 7) - 4;
    v7 = (void **)(v5 + 4);
    v8 = (void **)(v5 + 4);
    if ( v6 )
    {
      operator delete(*((void **)this + 6));
      v9 = *((_DWORD *)this + 8);
      *((_DWORD *)this + 8) = v9 + 4;
      v7 = *(void ***)(v9 + 4);
      *((_DWORD *)this + 7) = v7 + 128;
      *((_DWORD *)this + 6) = v7;
      v8 = v7;
    }
    v3 = (void **)*((_DWORD *)this + 9);
    v4 = *((_DWORD *)this + 13);
    *((_DWORD *)this + 5) = v7;
    v1 = v8;
    *((_DWORD *)this + 13) = v4 - 1;
  }
  while ( v8 != v3 );
  return 1;
}


// ===== DATA _ZTV13PoolAllocator @ 0x43ca08 =====
// hex: 0000000000000000bdb928003dba280085712800000000000000000000000000
// ===== DATA _ZN13PoolAllocatorD1Ev_ptr @ 0x482074 =====
// hex: bdb92800e0a442000ccbf90018a9420030caf90024083f0090d0420028d24200
// ===== DATA _ZTV13PoolAllocator_ptr @ 0x483190 =====
// hex: 08ca43006c22fa00f8bc4300c8c6430010b14300a8b34300e023fa00d8b44300
