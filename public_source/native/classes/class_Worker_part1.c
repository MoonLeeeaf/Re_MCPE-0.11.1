// ===== _ZN6WorkerC1ER16ThreadCollection @ 0x26bfd8 =====
// Alternative name is '_ZN6WorkerC2ER16ThreadCollection'
_DWORD *__fastcall Worker::Worker(_DWORD *result, int a2)
{
  *result = a2;
  return result;
}


// ===== _ZN6WorkerclEv @ 0x26fb4c =====
pthread_mutex_t *__fastcall Worker::operator()(pthread_mutex_t **a1)
{
  unsigned int p_nusers; // r1
  pthread_mutex_t *count; // r2
  int v4; // r3
  char *v5; // r0
  pthread_mutex_t *v6; // r0
  pthread_mutex_t *v7; // r0
  int v8; // r0
  int v9; // r1
  int v10; // r2
  int v11; // r3
  pthread_mutex_t *v12; // r4
  pthread_mutex_t *result; // r0
  unsigned int *v14; // r4
  unsigned int *v15; // r3
  unsigned int v16; // r2
  int spins; // r3
  unsigned int *v18; // r7
  unsigned int *v19; // r2
  unsigned int *v20; // r3
  unsigned int v21; // r0
  unsigned int *v22; // r3
  unsigned int v23; // r1
  unsigned int *v24; // r7
  unsigned int *v25; // r3
  unsigned int *v26; // r4
  unsigned int *v27; // r3
  unsigned int *v28; // r2
  unsigned int *v29; // r3
  unsigned int v30; // r1
  unsigned int *v31; // r7
  unsigned int *v32; // r2
  unsigned int v33; // r1
  int owner; // r3
  int v35; // r3
  unsigned int *v36; // r2
  unsigned int v37; // r1
  unsigned int *v38; // r3
  unsigned int v39; // r2
  pthread_mutex_t *v40; // r4
  unsigned int *v41; // [sp+4h] [bp-1Ch]
  char v42[4]; // [sp+8h] [bp-18h] BYREF
  pthread_mutex_t *mutex; // [sp+10h] [bp-10h] BYREF
  unsigned __int8 v44; // [sp+14h] [bp-Ch]
  Job *v45; // [sp+18h] [bp-8h] BYREF
  unsigned int *v46; // [sp+1Ch] [bp-4h]

  v45 = 0;
  v46 = 0;
  sub_3AC20C(&mutex, "MCO Worker", v42);
  SET_THREAD_NAME((int)&mutex);
  p_nusers = -9208;
  count = mutex;
  v4 = (int)&dword_FAFC38;
  v5 = &mutex[-1].__size[12];
  if ( &mutex[-1].__align + 3 != &dword_FAFC38 )
  {
    count = (pthread_mutex_t *)((char *)mutex - 4);
    __dmb(0xFu);
    do
    {
      v4 = __ldrex((unsigned int *)count);
      p_nusers = v4 - 1;
    }
    while ( __strex(v4 - 1, (unsigned int *)count) );
    __dmb(0xFu);
    if ( v4 <= 0 )
      operator delete(v5);
  }
LABEL_2:
  v6 = *a1;
  v44 = 0;
  v7 = (pthread_mutex_t *)((char *)v6 + 92);
  mutex = v7;
  if ( !v7 )
LABEL_70:
    sub_3ACBE8(1, p_nusers, count, v4);
  v8 = pthread_mutex_lock(v7);
  if ( v8 )
    goto LABEL_75;
  v12 = *a1;
  v44 = 1;
  if ( v12[4].__size[8] )
  {
LABEL_5:
    result = mutex;
    if ( mutex )
      result = (pthread_mutex_t *)pthread_mutex_unlock(mutex);
    goto LABEL_7;
  }
  do
  {
    spins = v12->__spins;
    if ( v12[1].__kind != spins )
    {
      v18 = *(unsigned int **)(spins + 4);
      v19 = v46;
      v45 = *(Job **)spins;
      if ( v18 != v46 )
      {
        if ( v18 )
        {
          v20 = v18 + 1;
          __dmb(0xFu);
          do
            v21 = __ldrex(v20);
          while ( __strex(v21 + 1, v20) );
          __dmb(0xFu);
          v19 = v46;
        }
        if ( v19 )
        {
          v22 = v19 + 1;
          __dmb(0xFu);
          do
            v23 = __ldrex(v22);
          while ( __strex(v23 - 1, v22) );
          __dmb(0xFu);
          if ( v23 == 1 )
          {
            v41 = v19;
            (*(void (__fastcall **)(unsigned int *))(*v19 + 8))(v19);
            v28 = v41;
            __dmb(0xFu);
            v29 = v28 + 2;
            do
              v30 = __ldrex(v29);
            while ( __strex(v30 - 1, v29) );
            __dmb(0xFu);
            if ( v30 == 1 )
              (*(void (__fastcall **)(unsigned int *))(*v41 + 12))(v41);
          }
        }
        v12 = *a1;
        v46 = v18;
        spins = v12->__spins;
      }
      count = (pthread_mutex_t *)v12[1].__count;
      p_nusers = (unsigned int)&count[-1].__nusers;
      if ( (int *)spins == &count[-1].__align + 4 )
      {
        v31 = (unsigned int *)count[-1].__spins;
        if ( v31 )
        {
          v32 = v31 + 1;
          __dmb(0xFu);
          do
            v33 = __ldrex(v32);
          while ( __strex(v33 - 1, v32) );
          __dmb(0xFu);
          if ( v33 == 1 )
          {
            (*(void (__fastcall **)(unsigned int *))(*v31 + 8))(v31);
            v36 = v31 + 2;
            __dmb(0xFu);
            do
              v37 = __ldrex(v36);
            while ( __strex(v37 - 1, v36) );
            __dmb(0xFu);
            if ( v37 == 1 )
              (*(void (__fastcall **)(unsigned int *))(*v31 + 12))(v31);
          }
        }
        operator delete((void *)v12[1].__lock);
        owner = v12[1].__owner;
        v12[1].__owner = owner + 4;
        v35 = *(_DWORD *)(owner + 4);
        count = (pthread_mutex_t *)(v35 + 512);
        v12[1].__count = v35 + 512;
        v12[1].__lock = v35;
        v12->__spins = v35;
      }
      else
      {
        v24 = *(unsigned int **)(spins + 4);
        if ( v24 )
        {
          v25 = v24 + 1;
          __dmb(0xFu);
          do
          {
            p_nusers = __ldrex(v25);
            count = (pthread_mutex_t *)(p_nusers - 1);
          }
          while ( __strex(p_nusers - 1, v25) );
          __dmb(0xFu);
          if ( p_nusers == 1 )
          {
            (*(void (__fastcall **)(unsigned int *))(*v24 + 8))(v24);
            v27 = v24 + 2;
            __dmb(0xFu);
            do
            {
              p_nusers = __ldrex(v27);
              count = (pthread_mutex_t *)(p_nusers - 1);
            }
            while ( __strex(p_nusers - 1, v27) );
            __dmb(0xFu);
            if ( p_nusers == 1 )
              (*(void (__fastcall **)(unsigned int *))(*v24 + 12))(v24);
          }
          spins = v12->__spins;
        }
        v12->__spins = spins + 8;
      }
      v4 = v44;
      if ( v44 && mutex )
        pthread_mutex_unlock(mutex);
      if ( v45 )
      {
        (*(void (__fastcall **)(Job *))(*(_DWORD *)v45 + 12))(v45);
        if ( Job::getStatus(v45) == 3 )
        {
          v40 = *a1 + 4;
          if ( *a1 == (pthread_mutex_t *)-96 )
            goto LABEL_70;
          v8 = pthread_mutex_lock(*a1 + 4);
          if ( v8 )
LABEL_75:
            sub_3ACBE8(v8, v9, v10, v11);
          std::deque<std::shared_ptr<Job>>::push_back((void **)&(*a1)[2].__count, &v45);
          pthread_mutex_unlock(v40);
        }
        v26 = v46;
        v45 = 0;
        v46 = 0;
        if ( v26 )
        {
          v4 = (int)(v26 + 1);
          __dmb(0xFu);
          do
          {
            count = (pthread_mutex_t *)__ldrex((unsigned int *)v4);
            p_nusers = (unsigned int)&count[-1].__align + 23;
          }
          while ( __strex((unsigned int)&count[-1].__align + 23, (unsigned int *)v4) );
          __dmb(0xFu);
          if ( count == (pthread_mutex_t *)((char *)&dword_0 + 1) )
          {
            (*(void (__fastcall **)(unsigned int *))(*v26 + 8))(v26);
            v4 = (int)(v26 + 2);
            __dmb(0xFu);
            do
            {
              count = (pthread_mutex_t *)__ldrex((unsigned int *)v4);
              p_nusers = (unsigned int)&count[-1].__align + 23;
            }
            while ( __strex((unsigned int)&count[-1].__align + 23, (unsigned int *)v4) );
            __dmb(0xFu);
            if ( count == (pthread_mutex_t *)((char *)&dword_0 + 1) )
              (*(void (__fastcall **)(unsigned int *))(*v26 + 12))(v26);
          }
        }
      }
      goto LABEL_2;
    }
    result = (pthread_mutex_t *)sub_3AFBF0(&v12[4].__align + 1, &mutex);
    v12 = *a1;
  }
  while ( !(*a1)[4].__size[8] );
  if ( v44 )
    goto LABEL_5;
LABEL_7:
  v14 = v46;
  if ( v46 )
  {
    v15 = v46 + 1;
    __dmb(0xFu);
    do
    {
      v16 = __ldrex(v15);
      result = (pthread_mutex_t *)__strex(v16 - 1, v15);
    }
    while ( result );
    __dmb(0xFu);
    if ( v16 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v14 + 8))(v14);
      v38 = v14 + 2;
      __dmb(0xFu);
      do
      {
        v39 = __ldrex(v38);
        result = (pthread_mutex_t *)__strex(v39 - 1, v38);
      }
      while ( result );
      __dmb(0xFu);
      if ( v39 == 1 )
        return (pthread_mutex_t *)(*(int (__fastcall **)(unsigned int *))(*v14 + 12))(v14);
    }
  }
  return result;
}


