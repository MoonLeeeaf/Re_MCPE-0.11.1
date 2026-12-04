// ===== _ZN19BackgroundQueuePool8RolePool3getEv @ 0x2cdc50 =====
int __fastcall BackgroundQueuePool::RolePool::get(BackgroundQueuePool::RolePool *this)
{
  int v2; // r1
  int v3; // r4
  unsigned int v4; // r0

  v2 = *((_DWORD *)this + 2);
  v3 = *((_DWORD *)this + 1);
  v4 = *(_DWORD *)this + 1;
  *(_DWORD *)this = v4;
  return *(_DWORD *)(v3 + 4 * (v4 % ((v2 - v3) >> 2)));
}


// ===== _ZN19BackgroundQueuePool6getForEi @ 0x2cdc78 =====
int __fastcall BackgroundQueuePool::getFor(BackgroundQueuePool *this, int a2)
{
  return BackgroundQueuePool::RolePool::get((BackgroundQueuePool::RolePool *)(BackgroundQueuePool::instance
                                                                            + 16 * (_DWORD)this));
}


// ===== _ZN19BackgroundQueuePool6getForE9QueueRole @ 0x2cdc94 =====
// attributes: thunk
int __fastcall BackgroundQueuePool::getFor(BackgroundQueuePool *this, int a2)
{
  return _ZN19BackgroundQueuePool6getForEi(this, a2);
}


// ===== _ZN19BackgroundQueuePool7getMainEv @ 0x2cde8c =====
int __fastcall BackgroundQueuePool::getMain(BackgroundQueuePool *this, int a2)
{
  return BackgroundQueuePool::getFor((BackgroundQueuePool *)((char *)&dword_0 + 2), a2);
}


// ===== _ZN19BackgroundQueuePool12getQueuesForE9QueueRole @ 0x2cde94 =====
int __fastcall BackgroundQueuePool::getQueuesFor(int a1)
{
  return BackgroundQueuePool::instance + 16 * a1 + 4;
}


// ===== _ZN19BackgroundQueuePool4stopEv @ 0x2ce078 =====
void __fastcall BackgroundQueuePool::stop(BackgroundQueuePool *this)
{
  int v1; // r0
  int *v2; // r4
  int *v3; // r5
  int v4; // t1

  v1 = BackgroundQueuePool::instance;
  v2 = *(int **)(BackgroundQueuePool::instance + 160);
  v3 = *(int **)(BackgroundQueuePool::instance + 164);
  if ( v2 == v3 )
  {
    BackgroundQueuePool::instance = 0;
LABEL_4:
    sub_2B40E0(v1);
    return;
  }
  do
  {
    v4 = *v2++;
    BackgroundQueue::stop(v4);
  }
  while ( v3 != v2 );
  v1 = BackgroundQueuePool::instance;
  BackgroundQueuePool::instance = 0;
  if ( v1 )
    goto LABEL_4;
}


// ===== _ZN19BackgroundQueuePool9_setStateENS_5StateE @ 0x2ce0bc =====
_DWORD *__fastcall BackgroundQueuePool::_setState(_DWORD *result, int a2)
{
  if ( a2 )
  {
    result[39] = a2;
    if ( a2 == 1 )
      result[17] = 0;
  }
  else
  {
    result[16] = 0;
    result[39] = 0;
  }
  return result;
}


// ===== _ZN19BackgroundQueuePool11_getTimeCapEd @ 0x2ce0d8 =====
double __fastcall BackgroundQueuePool::_getTimeCap(BackgroundQueuePool *this, double a2)
{
  int v3; // r1
  int v4; // r4
  double v5; // d6
  int v6; // r1

  v3 = *((_DWORD *)this + 24);
  v4 = *((_DWORD *)this + 28);
  v5 = 1.0 / a2;
  if ( v4 == v3 )
    return v5 - 0.0;
  v6 = ((v4 - *((_DWORD *)this + 29)) >> 3)
     + ((((*((_DWORD *)this + 31) - *((_DWORD *)this + 27)) >> 2) - 1) << 6)
     + ((*((_DWORD *)this + 26) - v3) >> 3);
  return v5 - (*((double *)this + 10) / (double)(unsigned int)v6 + *((double *)this + 10) / (double)(unsigned int)v6);
}


// ===== _ZN19BackgroundQueuePool24setMainThreadHasPriorityEb @ 0x2ce148 =====
_DWORD *__fastcall BackgroundQueuePool::setMainThreadHasPriority(_DWORD *this, int a2)
{
  int v2; // r1

  if ( a2 )
    v2 = 0;
  else
    v2 = 2;
  *(this + 17) = 0;
  *(this + 39) = v2;
  *(this + 16) = 0;
  return this;
}


// ===== _ZN19BackgroundQueuePool9isStarvedEv @ 0x2ce15c =====
bool __fastcall BackgroundQueuePool::isStarved(BackgroundQueuePool *this)
{
  return *(_DWORD *)(BackgroundQueuePool::instance + 156) == 1;
}


// ===== _ZN19BackgroundQueuePool5countE9QueueRole @ 0x2ce17c =====
int __fastcall BackgroundQueuePool::count(int a1)
{
  return BackgroundQueuePool::RolePool::size((BackgroundQueuePool::RolePool *)(BackgroundQueuePool::instance + 16 * a1));
}


// ===== _ZN19BackgroundQueuePool11getInstanceEv @ 0x2ce198 =====
int __fastcall BackgroundQueuePool::getInstance(BackgroundQueuePool *this)
{
  return BackgroundQueuePool::instance;
}


// ===== _ZN19BackgroundQueuePool10_addWorkerERKSsb @ 0x2d36ac =====
int __fastcall BackgroundQueuePool::_addWorker(int a1, int a2, char a3)
{
  int v6; // r5
  int *v7; // r3
  int *v8; // r2
  _DWORD *v9; // r3
  int v11; // [sp+4h] [bp-8h] BYREF

  v6 = operator new(0x90u);
  BackgroundQueue::BackgroundQueue(v6, a2, a3);
  v7 = *(int **)(a1 + 164);
  v8 = *(int **)(a1 + 168);
  v11 = v6;
  if ( v7 == v8 )
  {
    std::vector<std::unique_ptr<BackgroundQueue>>::_M_emplace_back_aux<BackgroundQueue*>((char **)(a1 + 160), &v11);
    v9 = *(_DWORD **)(a1 + 164);
  }
  else
  {
    if ( v7 )
      *v7 = v6;
    v9 = v7 + 1;
    *(_DWORD *)(a1 + 164) = v9;
  }
  return *(v9 - 1);
}


// ===== _ZN19BackgroundQueuePool8RolePool3addER15BackgroundQueue @ 0x2d598c =====
void __fastcall BackgroundQueuePool::RolePool::add(BackgroundQueuePool::RolePool *this, BackgroundQueue *a2)
{
  _DWORD *v2; // r3
  _DWORD *v3; // r2
  BackgroundQueue *v4; // [sp+4h] [bp-8h] BYREF

  v2 = (_DWORD *)*((_DWORD *)this + 2);
  v3 = (_DWORD *)*((_DWORD *)this + 3);
  v4 = a2;
  if ( v2 == v3 )
  {
    std::vector<BackgroundQueue *>::_M_emplace_back_aux<BackgroundQueue *>((void **)this + 1, (int *)&v4);
  }
  else
  {
    if ( v2 )
    {
      *v2 = a2;
      v2 = (_DWORD *)*((_DWORD *)this + 2);
    }
    *((_DWORD *)this + 2) = v2 + 1;
  }
}


// ===== _ZN19BackgroundQueuePool6assignE9QueueRoleR15BackgroundQueue @ 0x2d59b4 =====
void __fastcall BackgroundQueuePool::assign(int a1, BackgroundQueue *a2)
{
  BackgroundQueuePool::RolePool::add((BackgroundQueuePool::RolePool *)(BackgroundQueuePool::instance + 16 * a1), a2);
}


// ===== _ZN19BackgroundQueuePool6_startEi @ 0x2d59d0 =====
_DWORD *__fastcall BackgroundQueuePool::_start(BackgroundQueuePool *this, int a2)
{
  BackgroundQueue *v4; // r5
  void *v5; // r0
  int v6; // r11
  _DWORD *v7; // r0
  BackgroundQueue *v8; // r0
  void *v9; // r0
  int *v10; // r0
  BackgroundQueue *v11; // r0
  void *v12; // r0
  BackgroundQueue *v13; // r0
  void *v14; // r0
  unsigned int *v16; // r3
  int v17; // r2
  unsigned int *v18; // r3
  int v19; // r2
  unsigned int *v20; // r3
  int v21; // r2
  unsigned int *v22; // r2
  int v23; // r3
  unsigned int *v24; // r3
  int v25; // r2
  _BYTE v26[4]; // [sp+Ch] [bp-10h] BYREF
  int *v27; // [sp+10h] [bp-Ch] BYREF
  _DWORD v28[2]; // [sp+14h] [bp-8h] BYREF

  sub_3AC20C(v28, "Main Thread", v26);
  v4 = (BackgroundQueue *)BackgroundQueuePool::_addWorker((int)this, (int)v28, 0);
  v5 = (void *)(v28[0] - 12);
  if ( (int *)(v28[0] - 12) != &dword_FAFC38 )
  {
    v22 = (unsigned int *)(v28[0] - 4);
    __dmb(0xFu);
    do
      v23 = __ldrex(v22);
    while ( __strex(v23 - 1, v22) );
    __dmb(0xFu);
    if ( v23 <= 0 )
      operator delete(v5);
  }
  BackgroundQueuePool::assign(2, v4);
  if ( a2 == 1 )
  {
    BackgroundQueuePool::assign(0, v4);
  }
  else if ( a2 > 1 )
  {
    v6 = 1;
    do
    {
      Util::toString(&v27, v6);
      v7 = (_DWORD *)sub_3AAF98(&v27, 0, "Streaming ", 10);
      v28[0] = *v7;
      *v7 = &dword_FAFC44;
      v8 = (BackgroundQueue *)BackgroundQueuePool::_addWorker((int)this, (int)v28, 1);
      BackgroundQueuePool::assign(0, v8);
      v9 = (void *)(v28[0] - 12);
      if ( (int *)(v28[0] - 12) != &dword_FAFC38 )
      {
        v16 = (unsigned int *)(v28[0] - 4);
        __dmb(0xFu);
        do
          v17 = __ldrex(v16);
        while ( __strex(v17 - 1, v16) );
        __dmb(0xFu);
        if ( v17 <= 0 )
          operator delete(v9);
      }
      v10 = v27 - 3;
      if ( v27 - 3 != &dword_FAFC38 )
      {
        v18 = (unsigned int *)(v27 - 1);
        __dmb(0xFu);
        do
          v19 = __ldrex(v18);
        while ( __strex(v19 - 1, v18) );
        __dmb(0xFu);
        if ( v19 <= 0 )
          operator delete(v10);
      }
      ++v6;
    }
    while ( v6 != a2 );
  }
  sub_3AC20C(v28, "IO Thread", v26);
  v11 = (BackgroundQueue *)BackgroundQueuePool::_addWorker((int)this, (int)v28, 1);
  BackgroundQueuePool::assign(1, v11);
  v12 = (void *)(v28[0] - 12);
  if ( (int *)(v28[0] - 12) != &dword_FAFC38 )
  {
    v20 = (unsigned int *)(v28[0] - 4);
    __dmb(0xFu);
    do
      v21 = __ldrex(v20);
    while ( __strex(v21 - 1, v20) );
    __dmb(0xFu);
    if ( v21 <= 0 )
      operator delete(v12);
  }
  sub_3AC20C(v28, "SnoopClient", v26);
  v13 = (BackgroundQueue *)BackgroundQueuePool::_addWorker((int)this, (int)v28, 1);
  BackgroundQueuePool::assign(3, v13);
  v14 = (void *)(v28[0] - 12);
  if ( (int *)(v28[0] - 12) != &dword_FAFC38 )
  {
    v24 = (unsigned int *)(v28[0] - 4);
    __dmb(0xFu);
    do
      v25 = __ldrex(v24);
    while ( __strex(v25 - 1, v24) );
    __dmb(0xFu);
    if ( v25 <= 0 )
      operator delete(v14);
  }
  return BackgroundQueuePool::_setState(this, 0);
}


// ===== _ZN19BackgroundQueuePool5startEi @ 0x2d5bb8 =====
_DWORD *__fastcall BackgroundQueuePool::start(BackgroundQueuePool *this, int a2)
{
  int v3; // r2
  int v4; // r0
  int v6; // [sp+4h] [bp-8h] BYREF

  make_unique<BackgroundQueuePool<>>(&v6);
  v3 = v6;
  v6 = 0;
  v4 = BackgroundQueuePool::instance;
  BackgroundQueuePool::instance = v3;
  if ( v4 )
  {
    sub_2B40E0(v4);
    if ( v6 )
      sub_2B40E0(v6);
  }
  return BackgroundQueuePool::_start((BackgroundQueuePool *)BackgroundQueuePool::instance, (int)this);
}


// ===== _ZN19BackgroundQueuePool12getForThreadENSt6thread2idE @ 0x2d5d38 =====
int __fastcall BackgroundQueuePool::getForThread(pthread_t a1)
{
  int v1; // r6
  unsigned int v2; // r8
  _DWORD *v3; // r5
  int v4; // r7
  _DWORD *i; // r4
  unsigned int v6; // r5
  _DWORD *v7; // r0
  pthread_t v8; // r1
  _DWORD *v9; // r0
  pthread_t thread1; // [sp+4h] [bp-4h] BYREF

  thread1 = a1;
  v1 = BackgroundQueuePool::instance;
  v2 = sub_366E40(&thread1, 4, -955291385);
  v3 = *(_DWORD **)(*(_DWORD *)(v1 + 132) + 4 * (v2 % *(_DWORD *)(v1 + 136)));
  v4 = v2 % *(_DWORD *)(v1 + 136);
  if ( !v3 )
    goto LABEL_6;
  for ( i = (_DWORD *)*v3; !pthread_equal(thread1, i[1]); i = (_DWORD *)*i )
  {
    if ( !*i )
      goto LABEL_6;
    v6 = *(_DWORD *)(v1 + 136);
    if ( v4 != sub_366E40(*i + 4, 4, -955291385) % v6 )
      goto LABEL_6;
    v3 = i;
  }
  if ( *v3 )
  {
    v9 = (_DWORD *)(*v3 + 8);
  }
  else
  {
LABEL_6:
    v7 = (_DWORD *)operator new(0xCu);
    if ( v7 )
    {
      v8 = thread1;
      *v7 = 0;
      v7[2] = 0;
      v7[1] = v8;
    }
    v9 = std::_Hashtable<std::thread::id,std::pair<std::thread::id const,BackgroundQueue *>,std::allocator<std::pair<std::thread::id const,BackgroundQueue *>>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>::_M_insert_unique_node(
           v1 + 132,
           v4,
           v2,
           v7)
       + 2;
  }
  return *v9;
}


// ===== _ZN19BackgroundQueuePool8getLocalEv @ 0x2d5de8 =====
int __fastcall BackgroundQueuePool::getLocal(BackgroundQueuePool *this)
{
  pthread_t v1; // r0

  v1 = pthread_self();
  return BackgroundQueuePool::getForThread(v1);
}


// ===== _ZN19BackgroundQueuePool9_setLocalER15BackgroundQueue @ 0x2d5df4 =====
int __fastcall BackgroundQueuePool::_setLocal(BackgroundQueuePool *this, BackgroundQueue *a2, int a3, int a4)
{
  pthread_mutex_t *v4; // r8
  int v7; // r0
  int v8; // r1
  int v9; // r2
  int v10; // r3
  unsigned int v11; // r10
  _DWORD *v12; // r5
  int v13; // r7
  _DWORD *v14; // r4
  unsigned int v15; // r5
  _DWORD *v16; // r0
  pthread_t v17; // r1
  _DWORD *v18; // r0
  pthread_t thread1; // [sp+4h] [bp-4h] BYREF

  v4 = (pthread_mutex_t *)((char *)this + 128);
  if ( this == (BackgroundQueuePool *)-128 )
    sub_3ACBE8(1, a2, a3, a4);
  v7 = pthread_mutex_lock((pthread_mutex_t *)((char *)this + 128));
  if ( v7 )
    sub_3ACBE8(v7, v8, v9, v10);
  thread1 = pthread_self();
  v11 = sub_366E40(&thread1, 4, -955291385);
  v12 = *(_DWORD **)(*((_DWORD *)this + 33) + 4 * (v11 % *((_DWORD *)this + 34)));
  v13 = v11 % *((_DWORD *)this + 34);
  if ( v12 )
  {
    v14 = (_DWORD *)*v12;
    if ( pthread_equal(thread1, *(_DWORD *)(*v12 + 4)) )
    {
LABEL_11:
      if ( *v12 )
      {
        v18 = (_DWORD *)(*v12 + 8);
        goto LABEL_13;
      }
    }
    else
    {
      while ( *v14 )
      {
        v15 = *((_DWORD *)this + 34);
        if ( v13 != sub_366E40(*v14 + 4, 4, -955291385) % v15 )
          break;
        v12 = v14;
        v14 = (_DWORD *)*v14;
        if ( pthread_equal(thread1, v14[1]) )
          goto LABEL_11;
      }
    }
  }
  v16 = (_DWORD *)operator new(0xCu);
  if ( v16 )
  {
    v17 = thread1;
    *v16 = 0;
    v16[2] = 0;
    v16[1] = v17;
  }
  v18 = std::_Hashtable<std::thread::id,std::pair<std::thread::id const,BackgroundQueue *>,std::allocator<std::pair<std::thread::id const,BackgroundQueue *>>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>::_M_insert_unique_node(
          (int)this + 132,
          v13,
          v11,
          v16)
      + 2;
LABEL_13:
  *v18 = a2;
  return pthread_mutex_unlock(v4);
}


// ===== _ZN19BackgroundQueuePool14_runCoroutinesEd @ 0x2d5fc0 =====
int __fastcall BackgroundQueuePool::_runCoroutines(BackgroundQueuePool *this, double a2)
{
  double v5; // r0
  int v6; // r7
  int v7; // r5
  double v8; // d10
  unsigned int v9; // r1
  double v10; // d9
  int v11; // r6
  double v13; // r0
  double *v14; // r3
  int v15; // r2
  double v16; // d8
  double v17; // d6
  double *v18; // r3
  int v19; // r1
  double *v20; // r2
  int v21; // r3
  int v22; // r3
  double v23; // [sp+0h] [bp-Ch] BYREF

  LODWORD(v5) = getTimeS();
  v6 = *((_DWORD *)this + 40);
  v7 = 0;
  v8 = v5;
  v9 = *((_DWORD *)this + 18);
  v10 = v8;
  while ( 1 )
  {
    while ( !BackgroundQueue::processNext(*(BackgroundQueue **)(v6 + 4 * v9)) )
    {
      v6 = *((_DWORD *)this + 40);
      ++v7;
      v11 = (*((_DWORD *)this + 41) - v6) >> 2;
      v9 = (*((_DWORD *)this + 18) + 1) % (unsigned int)v11;
      *((_DWORD *)this + 18) = v9;
      if ( v7 >= v11 )
        return 1;
    }
    LODWORD(v13) = getTimeS();
    v14 = (double *)*((_DWORD *)this + 28);
    v15 = *((_DWORD *)this + 30) - 8;
    v16 = v13;
    v17 = *((double *)this + 10) + v13 - v10;
    v23 = v13 - v10;
    *((double *)this + 10) = v17;
    if ( v14 == (double *)v15 )
    {
      std::deque<double>::_M_push_back_aux<double const&>((void **)this + 22, (__int64 *)&v23);
      v18 = (double *)*((_DWORD *)this + 28);
    }
    else
    {
      if ( v14 )
        *v14 = v13 - v10;
      v18 = v14 + 1;
      *((_DWORD *)this + 28) = v18;
    }
    v19 = *((_DWORD *)this + 26);
    v20 = (double *)*((_DWORD *)this + 24);
    if ( (((int)v18 - *((_DWORD *)this + 29)) >> 3)
       + ((((*((_DWORD *)this + 31) - *((_DWORD *)this + 27)) >> 2) - 1) << 6)
       + ((v19 - (int)v20) >> 3) == 100 )
      break;
LABEL_10:
    if ( v16 - v8 >= a2 )
      return 0;
LABEL_11:
    v10 = v16;
    v9 = *((_DWORD *)this + 18);
    v6 = *((_DWORD *)this + 40);
  }
  *((double *)this + 10) = *((double *)this + 10) - *v20;
  if ( v20 == (double *)(v19 - 8) )
  {
    operator delete(*((void **)this + 25));
    v21 = *((_DWORD *)this + 27);
    *((_DWORD *)this + 27) = v21 + 4;
    v22 = *(_DWORD *)(v21 + 4);
    *((_DWORD *)this + 26) = v22 + 512;
    *((_DWORD *)this + 25) = v22;
    *((_DWORD *)this + 24) = v22;
    goto LABEL_10;
  }
  *((_DWORD *)this + 24) = v20 + 1;
  if ( v16 - v8 < a2 )
    goto LABEL_11;
  return 0;
}


// ===== _ZN19BackgroundQueuePool17processCoroutinesEv @ 0x2d60e8 =====
int *__fastcall BackgroundQueuePool::processCoroutines(int *this)
{
  int *v1; // r5
  int v2; // r4
  int v3; // r3
  double v4; // r2
  double TimeCap; // r0
  int v6; // r3

  v1 = this;
  v2 = *(this + 39);
  if ( v2 )
  {
    if ( v2 == 1 )
    {
      if ( 60.0 - (double)*(this + 16) >= 5.0 )
        v4 = 60.0 - (double)*(this + 16);
      else
        v4 = 5.0;
      TimeCap = BackgroundQueuePool::_getTimeCap((BackgroundQueuePool *)this, v4);
      this = (int *)BackgroundQueuePool::_runCoroutines((BackgroundQueuePool *)v1, TimeCap);
      if ( this )
      {
        v6 = v1[17] + 1;
        v1[17] = v6;
        if ( v6 > 10 )
          return BackgroundQueuePool::_setState(v1, 0);
      }
      else
      {
        v1[17] = 0;
      }
    }
    else if ( v2 == 2 )
    {
      return (int *)BackgroundQueuePool::_runCoroutines((BackgroundQueuePool *)this, 0.200000003);
    }
  }
  else
  {
    this = (int *)BackgroundQueuePool::_runCoroutines((BackgroundQueuePool *)this, 1.79769313e308);
    if ( this )
    {
      v1[16] = 0;
    }
    else
    {
      v3 = v1[16] + 1;
      v1[16] = v3;
      if ( v3 > 120 )
        return BackgroundQueuePool::_setState(v1, 1);
    }
  }
  return this;
}


// ===== DATA _ZN19BackgroundQueuePool22AVERAGE_TASK_TOLERANCEE @ 0x3eff7c =====
// hex: 000000400a000000780000000100000010000000000000400100000000000000
// ===== DATA _ZN19BackgroundQueuePool24MAX_FRAMES_BEFORE_NORMALE @ 0x3eff80 =====
// hex: 0a00000078000000010000001000000000000040010000000000000001000302
// ===== DATA _ZN19BackgroundQueuePool26MAX_FRAMES_BEFORE_STARVINGE @ 0x3eff84 =====
// hex: 7800000001000000100000000000004001000000000000000100030201000000
// ===== DATA _ZN19BackgroundQueuePool8instanceE_ptr @ 0x483414 =====
// hex: 3026fa0070d64300e0fe4300700044005801440080e7430058d2430068ea4300
// ===== DATA _ZN19BackgroundQueuePool8instanceE @ 0xfa2630 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
