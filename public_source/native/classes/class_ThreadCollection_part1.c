// ===== _ZN16ThreadCollection7enqueueESt10shared_ptrI3JobE @ 0x22ddd0 =====
int __fastcall ThreadCollection::enqueue(int a1, _DWORD *a2, int a3, int a4)
{
  pthread_mutex_t *v4; // r5
  int v7; // r0
  int v8; // r1
  int v9; // r2
  int v10; // r3
  _DWORD *v11; // r3
  int v12; // r2
  unsigned int *v13; // r2
  unsigned int v14; // r1
  int v16; // r3
  int v17; // r0
  unsigned int v18; // r2
  _DWORD *v19; // r8
  _DWORD *v20; // r3
  int v21; // r2
  unsigned int *v22; // r2
  unsigned int v23; // r1
  int v24; // r3
  int v25; // r3
  _DWORD *v26; // r1
  int v27; // r8
  int v28; // r7
  unsigned int v29; // r9
  int v30; // r0
  const void *v31; // r1
  int v32; // r2
  int v33; // r10
  _DWORD *v34; // r7
  int v35; // r2
  int v36; // r0
  int v37; // r3
  int v38; // r3
  int v39; // r3

  v4 = (pthread_mutex_t *)(a1 + 92);
  if ( a1 == -92 )
    sub_3ACBE8(1, a2, a3, a4);
  v7 = pthread_mutex_lock((pthread_mutex_t *)(a1 + 92));
  if ( v7 )
    sub_3ACBE8(v7, v8, v9, v10);
  v11 = *(_DWORD **)(a1 + 36);
  if ( v11 == (_DWORD *)(*(_DWORD *)(a1 + 44) - 8) )
  {
    v16 = *(_DWORD *)(a1 + 48);
    v17 = *(_DWORD *)(a1 + 12);
    v18 = *(_DWORD *)(a1 + 16);
    if ( v18 - ((v16 - v17) >> 2) <= 1 )
    {
      v26 = *(_DWORD **)(a1 + 32);
      v27 = ((v16 - (int)v26) >> 2) + 1;
      v28 = ((v16 - (int)v26) >> 2) + 2;
      if ( v18 > 2 * v28 )
      {
        v38 = v16 + 4 - (_DWORD)v26;
        v34 = (_DWORD *)(v17 + 4 * ((v18 - v28) >> 1));
        if ( v26 <= v34 )
        {
          v39 = v38 >> 2;
          if ( v39 )
            memmove(&v34[v27 - v39], v26, 4 * v39);
        }
        else if ( v38 >> 2 )
        {
          memmove(v34, v26, 4 * (v38 >> 2));
        }
      }
      else
      {
        if ( v18 )
        {
          v29 = 2 * v18 + 2;
          if ( v29 >= 0x40000000 )
            sub_3AC550(v17);
        }
        else
        {
          v29 = 3;
        }
        v30 = operator new(4 * v29);
        v31 = *(const void **)(a1 + 32);
        v32 = (*(_DWORD *)(a1 + 48) + 4 - (int)v31) >> 2;
        v33 = v30;
        v34 = (_DWORD *)(v30 + 4 * ((v29 - v28) >> 1));
        if ( v32 )
          memmove(v34, v31, 4 * v32);
        operator delete(*(void **)(a1 + 12));
        *(_DWORD *)(a1 + 12) = v33;
        *(_DWORD *)(a1 + 16) = v29;
      }
      *(_DWORD *)(a1 + 32) = v34;
      v35 = v27 + 0x3FFFFFFF;
      v36 = *v34 + 512;
      *(_DWORD *)(a1 + 24) = *v34;
      *(_DWORD *)(a1 + 48) = &v34[v27 - 1];
      v19 = &v34[v27 - 1];
      *(_DWORD *)(a1 + 28) = v36;
      v37 = v34[v35];
      *(_DWORD *)(a1 + 44) = v37 + 512;
      *(_DWORD *)(a1 + 40) = v37;
    }
    else
    {
      v19 = *(_DWORD **)(a1 + 48);
    }
    v19[1] = operator new(0x200u);
    v20 = *(_DWORD **)(a1 + 36);
    if ( v20 )
    {
      v21 = a2[1];
      *v20 = *a2;
      v20[1] = v21;
      if ( v21 )
      {
        v22 = (unsigned int *)(v21 + 4);
        __dmb(0xFu);
        do
          v23 = __ldrex(v22);
        while ( __strex(v23 + 1, v22) );
        __dmb(0xFu);
      }
    }
    v24 = *(_DWORD *)(a1 + 48);
    *(_DWORD *)(a1 + 48) = v24 + 4;
    v25 = *(_DWORD *)(v24 + 4);
    *(_DWORD *)(a1 + 44) = v25 + 512;
    *(_DWORD *)(a1 + 40) = v25;
    *(_DWORD *)(a1 + 36) = v25;
  }
  else
  {
    if ( v11 )
    {
      v12 = a2[1];
      *v11 = *a2;
      v11[1] = v12;
      if ( v12 )
      {
        v13 = (unsigned int *)(v12 + 4);
        __dmb(0xFu);
        do
          v14 = __ldrex(v13);
        while ( __strex(v14 + 1, v13) );
        __dmb(0xFu);
        v11 = *(_DWORD **)(a1 + 36);
      }
    }
    *(_DWORD *)(a1 + 36) = v11 + 2;
  }
  pthread_mutex_unlock(v4);
  return sub_3BE77C(a1 + 100);
}


// ===== _ZN16ThreadCollection15processUIThreadEv @ 0x23cb28 =====
void __fastcall ThreadCollection::processUIThread(ThreadCollection *this)
{
  Job **i; // r3
  int v3; // r3
  unsigned int *v4; // r5
  unsigned int *v5; // r3
  unsigned int v6; // r2
  unsigned int *v7; // r3
  unsigned int v8; // r2
  unsigned int *v9; // r0
  Job ***v10; // r2
  Job **v11; // r2

  for ( i = (Job **)*((_DWORD *)this + 15); *((Job ***)this + 19) != i; *((_DWORD *)this + 15) = i )
  {
    while ( Job::getStatus(*i) != 3 )
    {
      v3 = *((_DWORD *)this + 15);
      if ( v3 != *((_DWORD *)this + 17) - 8 )
        goto LABEL_7;
LABEL_16:
      v9 = *(unsigned int **)(v3 + 4);
      if ( v9 )
        sub_1814C0(v9);
      operator delete(*((void **)this + 16));
      v10 = (Job ***)(*((_DWORD *)this + 18) + 4);
      *((_DWORD *)this + 18) = v10;
      v11 = *v10;
      *((_DWORD *)this + 17) = v11 + 128;
      *((_DWORD *)this + 16) = v11;
      i = v11;
      *((_DWORD *)this + 15) = v11;
      if ( *((Job ***)this + 19) == v11 )
        return;
    }
    (*(void (__fastcall **)(_DWORD))(***((_DWORD ***)this + 15) + 16))(**((_DWORD **)this + 15));
    v3 = *((_DWORD *)this + 15);
    if ( v3 == *((_DWORD *)this + 17) - 8 )
      goto LABEL_16;
LABEL_7:
    v4 = *(unsigned int **)(v3 + 4);
    if ( v4 )
    {
      v5 = v4 + 1;
      __dmb(0xFu);
      do
        v6 = __ldrex(v5);
      while ( __strex(v6 - 1, v5) );
      __dmb(0xFu);
      if ( v6 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v4 + 8))(v4);
        v7 = v4 + 2;
        __dmb(0xFu);
        do
          v8 = __ldrex(v7);
        while ( __strex(v8 - 1, v7) );
        __dmb(0xFu);
        if ( v8 == 1 )
          (*(void (__fastcall **)(unsigned int *))(*v4 + 12))(v4);
      }
      v3 = *((_DWORD *)this + 15);
    }
    i = (Job **)(v3 + 8);
  }
}


// ===== _ZN16ThreadCollectionD1Ev @ 0x244790 =====
// Alternative name is '_ZN16ThreadCollectionD2Ev'
void __fastcall ThreadCollection::~ThreadCollection(ThreadCollection *this, int a2, int a3, int a4)
{
  pthread_mutex_t *v4; // r4
  int v6; // r0
  int v7; // r4
  int v8; // r5
  int v9; // r0
  pthread_t *v10; // r7
  pthread_t *v11; // r5
  pthread_t v12; // t1
  pthread_t *v13; // r4
  pthread_t *v14; // r5
  void *v15; // r0
  pthread_t v16; // t1

  v4 = (pthread_mutex_t *)((char *)this + 92);
  if ( this == (ThreadCollection *)-92 )
    goto LABEL_22;
  v6 = pthread_mutex_lock((pthread_mutex_t *)((char *)this + 92));
  if ( v6 )
    goto LABEL_21;
  if ( this == (ThreadCollection *)-96 )
LABEL_22:
    sub_3ACBE8(1, a2, a3, a4);
  v6 = pthread_mutex_lock((pthread_mutex_t *)this + 4);
  if ( v6 )
LABEL_21:
    sub_3ACBE8(v6, a2, a3, a4);
  *((_BYTE *)this + 104) = 1;
  pthread_mutex_unlock((pthread_mutex_t *)this + 4);
  pthread_mutex_unlock(v4);
  sub_3AFC1C((char *)this + 100);
  v7 = *(_DWORD *)this;
  v8 = *((_DWORD *)this + 1);
  if ( *(_DWORD *)this != v8 )
  {
    do
    {
      v9 = v7;
      v7 += 4;
      sub_3A2724(v9);
    }
    while ( v8 != v7 );
    v7 = *(_DWORD *)this;
    v10 = (pthread_t *)*((_DWORD *)this + 1);
    if ( v10 != *(pthread_t **)this )
    {
      v11 = *(pthread_t **)this;
      do
      {
        v12 = *v11++;
        if ( !pthread_equal(v12, 0) )
LABEL_20:
          std::terminate();
      }
      while ( v10 != v11 );
    }
  }
  *((_DWORD *)this + 1) = v7;
  sub_3AFBDC((char *)this + 100);
  std::deque<std::shared_ptr<Job>>::~deque((void **)this + 13);
  std::deque<std::shared_ptr<Job>>::~deque((void **)this + 3);
  v13 = *(pthread_t **)this;
  v14 = (pthread_t *)*((_DWORD *)this + 1);
  if ( *(pthread_t **)this == v14 )
  {
    v15 = *(void **)this;
  }
  else
  {
    do
    {
      v16 = *v13++;
      if ( !pthread_equal(v16, 0) )
        goto LABEL_20;
    }
    while ( v14 != v13 );
    v15 = *(void **)this;
  }
  if ( v15 )
    operator delete(v15);
}


// ===== _ZN16ThreadCollectionC1Ej @ 0x244924 =====
// Alternative name is '_ZN16ThreadCollectionC2Ej'
void __fastcall ThreadCollection::ThreadCollection(ThreadCollection *this, unsigned int a2)
{
  int v4; // r0
  unsigned int v5; // r7
  int v6; // r6
  int v7; // r0
  int *v8; // r3
  int v9; // r2
  int v10; // r3
  int v11; // r0
  unsigned int v12; // r7
  int v13; // r6
  int v14; // r0
  int *v15; // r3
  int v16; // r2
  int v17; // r3
  int v18; // r0
  unsigned int v19; // r5
  _DWORD *v20; // r3
  pthread_t v21; // r0
  int v22; // r0
  pthread_t v23; // [sp+0h] [bp-Ch] BYREF
  int v24[2]; // [sp+4h] [bp-8h] BYREF

  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 4) = 8;
  v4 = operator new(0x20u);
  v5 = (unsigned int)(*((_DWORD *)this + 4) - 1) >> 1;
  v6 = v4;
  *((_DWORD *)this + 3) = v4;
  v7 = operator new(0x200u);
  v8 = (int *)(v6 + 4 * v5);
  *v8 = v7;
  *((_DWORD *)this + 8) = v8;
  v9 = *v8;
  *((_DWORD *)this + 12) = v8;
  *((_DWORD *)this + 7) = v9 + 512;
  *((_DWORD *)this + 6) = v9;
  v10 = *v8;
  *((_DWORD *)this + 5) = v9;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 10) = v10;
  *((_DWORD *)this + 9) = v10;
  *((_DWORD *)this + 11) = v10 + 512;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 14) = 8;
  v11 = operator new(0x20u);
  v12 = (unsigned int)(*((_DWORD *)this + 14) - 1) >> 1;
  v13 = v11;
  *((_DWORD *)this + 13) = v11;
  v14 = operator new(0x200u);
  v15 = (int *)(v13 + 4 * v12);
  *v15 = v14;
  *((_DWORD *)this + 18) = v15;
  v16 = *v15;
  *((_DWORD *)this + 22) = v15;
  *((_DWORD *)this + 17) = v16 + 512;
  *((_DWORD *)this + 16) = v16;
  v17 = *v15;
  *((_DWORD *)this + 15) = v16;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 20) = v17;
  *((_DWORD *)this + 19) = v17;
  *((_DWORD *)this + 21) = v17 + 512;
  *((_DWORD *)this + 24) = 0;
  v18 = sub_3AFBD0((char *)this + 100);
  *((_BYTE *)this + 104) = 0;
  if ( !a2 )
  {
    v22 = sub_3A279C(v18);
    if ( v22 )
      a2 = v22;
    else
      a2 = 1;
  }
  v19 = 0;
  do
  {
    Worker::Worker((Worker *)v24, this);
    std::thread::thread<Worker<>>(&v23, v24);
    v20 = (_DWORD *)*((_DWORD *)this + 1);
    if ( v20 == *((_DWORD **)this + 2) )
    {
      std::vector<std::thread>::_M_emplace_back_aux<std::thread>((pthread_t **)this, &v23);
      v21 = v23;
    }
    else
    {
      v21 = v23;
      if ( v20 )
      {
        *v20 = 0;
        v21 = 0;
        *v20 = v23;
        v23 = 0;
      }
      *((_DWORD *)this + 1) = v20 + 1;
    }
    if ( !pthread_equal(v21, 0) )
      std::terminate();
    ++v19;
  }
  while ( v19 < a2 );
}


