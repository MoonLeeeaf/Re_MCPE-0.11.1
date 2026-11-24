// ===== _ZN14DataStructures10MemoryPoolIN6RakNet6PacketEE8AllocateEPKcj @ 0x32932c =====
int __fastcall DataStructures::MemoryPool<RakNet::Packet>::Allocate(int *a1, int a2, int a3)
{
  _DWORD *v6; // r3
  int v7; // r1
  int v8; // r2
  int result; // r0
  _DWORD *v10; // r2
  int *v11; // r5
  unsigned int v12; // r0
  signed int v13; // r9
  int v14; // r0
  int v15; // r0
  int v16; // r2
  signed int i; // r3
  _DWORD *v18; // r3
  int v19; // r1
  int v20; // r2

  if ( a1[2] <= 0 )
  {
    result = rakMalloc_Ex(20, a2, a3);
    v11 = (int *)result;
    *a1 = result;
    if ( !result )
      return result;
    v12 = a1[4];
    a1[2] = 1;
    v13 = v12 >> 6;
    v14 = ((int (*)(void))rakMalloc_Ex)();
    v11[2] = v14;
    if ( v14 )
    {
      v15 = rakMalloc_Ex(4 * v13, a2, a3);
      *v11 = v15;
      if ( v15 )
      {
        v16 = v11[2];
        for ( i = 0; i < v13; ++i )
        {
          *(_DWORD *)(v16 + 56) = v11;
          *(_DWORD *)(v15 + 4 * i) = v16;
          v16 += 64;
        }
        v11[1] = v13;
        v18 = (_DWORD *)*a1;
        v11[4] = (int)v11;
        v11[3] = (int)v18;
        v19 = *(_DWORD *)*a1;
        v20 = *(_DWORD *)(*a1 + 4) - 1;
        *(_DWORD *)(*a1 + 4) = v20;
        return *(_DWORD *)(v19 + 4 * v20);
      }
      rakFree_Ex(v11[2], a2, a3);
    }
    return 0;
  }
  v6 = (_DWORD *)*a1;
  v7 = *(_DWORD *)*a1;
  v8 = *(_DWORD *)(*a1 + 4) - 1;
  *(_DWORD *)(*a1 + 4) = v8;
  result = *(_DWORD *)(v7 + 4 * v8);
  if ( !v8 )
  {
    --a1[2];
    *a1 = v6[3];
    *(_DWORD *)(v6[3] + 16) = v6[4];
    *(_DWORD *)(v6[4] + 12) = v6[3];
    v10 = (_DWORD *)a1[3];
    a1[3] = (int)v10 + 1;
    if ( v10 )
    {
      v6[3] = a1[1];
      v6[4] = *(_DWORD *)(a1[1] + 16);
      *(_DWORD *)(*(_DWORD *)(a1[1] + 16) + 12) = v6;
      *(_DWORD *)(a1[1] + 16) = v6;
    }
    else
    {
      a1[1] = (int)v6;
      v6[3] = v6;
      v6[4] = v6;
    }
  }
  return result;
}


// ===== _ZN14DataStructures4ListIPN6RakNet16PluginInterface2EED2Ev @ 0x3295b8 =====
// Alternative name is '_ZN14DataStructures4ListIPN6RakNet16PluginInterface2EED1Ev'
int __fastcall DataStructures::List<RakNet::PluginInterface2 *>::~List(int a1)
{
  void *v2; // r0

  if ( *(_DWORD *)(a1 + 8) )
  {
    v2 = *(void **)a1;
    if ( v2 )
      operator delete[](v2);
  }
  return a1;
}


// ===== _ZN14DataStructures5QueueIPN6RakNet7RakPeer25RequestedConnectionStructEED2Ev @ 0x3295cc =====
// Alternative name is '_ZN14DataStructures5QueueIPN6RakNet7RakPeer25RequestedConnectionStructEED1Ev'
int __fastcall DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *>::~Queue(int a1)
{
  void *v2; // r0

  if ( *(_DWORD *)(a1 + 12) )
  {
    v2 = *(void **)a1;
    if ( v2 )
      operator delete[](v2);
  }
  return a1;
}


// ===== _ZN14DataStructures4ListIN6RakNet14RakNetSmartPtrINS1_12RakNetSocketEEEED2Ev @ 0x32962a =====
// Alternative name is '_ZN14DataStructures4ListIN6RakNet14RakNetSmartPtrINS1_12RakNetSocketEEEED1Ev'
int *__fastcall DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket>>::~List(int *a1)
{
  if ( a1[2] )
    sub_329602(*a1);
  return a1;
}


// ===== _ZN14DataStructures4ListIN6RakNet13SystemAddressEED2Ev @ 0x3296c0 =====
// Alternative name is '_ZN14DataStructures4ListIN6RakNet13SystemAddressEED1Ev'
int __fastcall DataStructures::List<RakNet::SystemAddress>::~List(int a1)
{
  void *v2; // r0

  if ( *(_DWORD *)(a1 + 8) )
  {
    v2 = *(void **)a1;
    if ( v2 )
      operator delete[](v2);
  }
  return a1;
}


// ===== _ZN14DataStructures4ListIN6RakNet10RakNetGUIDEED2Ev @ 0x3296d4 =====
// Alternative name is '_ZN14DataStructures4ListIN6RakNet10RakNetGUIDEED1Ev'
int __fastcall DataStructures::List<RakNet::RakNetGUID>::~List(int a1)
{
  void *v2; // r0

  if ( *(_DWORD *)(a1 + 8) )
  {
    v2 = *(void **)a1;
    if ( v2 )
      operator delete[](v2);
  }
  return a1;
}


// ===== _ZN14DataStructures10MemoryPoolIN6RakNet6PacketEE5ClearEPKcj @ 0x32983c =====
_DWORD *__fastcall DataStructures::MemoryPool<RakNet::Packet>::Clear(_DWORD *result, int a2, int a3)
{
  _DWORD *v3; // r6
  _DWORD *i; // r7
  _DWORD *v7; // r10
  _DWORD *j; // r7
  _DWORD *v9; // r9

  v3 = result;
  if ( (int)result[2] > 0 )
  {
    for ( i = (_DWORD *)*result; ; i = v7 )
    {
      rakFree_Ex(*i, a2, a3);
      rakFree_Ex(i[2], a2, a3);
      v7 = (_DWORD *)i[3];
      if ( v7 == (_DWORD *)*v3 )
        break;
      rakFree_Ex(i, a2, a3);
    }
    result = (_DWORD *)rakFree_Ex(i, a2, a3);
  }
  if ( (int)v3[3] > 0 )
  {
    for ( j = (_DWORD *)v3[1]; ; j = v9 )
    {
      rakFree_Ex(*j, a2, a3);
      rakFree_Ex(j[2], a2, a3);
      v9 = (_DWORD *)j[3];
      if ( v9 == (_DWORD *)v3[1] )
        break;
      rakFree_Ex(j, a2, a3);
    }
    result = (_DWORD *)rakFree_Ex(j, a2, a3);
  }
  v3[2] = 0;
  v3[3] = 0;
  return result;
}


// ===== _ZN14DataStructures10MemoryPoolIN6RakNet6PacketEE7ReleaseEPS2_PKcj @ 0x3298e8 =====
_DWORD *__fastcall DataStructures::MemoryPool<RakNet::Packet>::Release(_DWORD *result, int a2, int a3, int a4)
{
  _DWORD *v5; // r4
  int v7; // r3
  _DWORD *v8; // r6
  int v9; // r3

  v5 = *(_DWORD **)(a2 + 56);
  v7 = v5[1];
  v8 = (_DWORD *)*v5;
  if ( v7 )
  {
    v5[1] = v7 + 1;
    v8[v7] = a2;
    if ( v5[1] == result[4] >> 6 && (int)result[2] > 3 )
    {
      if ( v5 == (_DWORD *)*result )
        *result = v5[3];
      *(_DWORD *)(v5[4] + 12) = v5[3];
      *(_DWORD *)(v5[3] + 16) = v5[4];
      --result[2];
      rakFree_Ex(*v5, a3, a4);
      rakFree_Ex(v5[2], a3, a4);
      return (_DWORD *)rakFree_Ex(v5, a3, a4);
    }
  }
  else
  {
    v5[1] = 1;
    *v8 = a2;
    --result[3];
    *(_DWORD *)(v5[3] + 16) = v5[4];
    *(_DWORD *)(v5[4] + 12) = v5[3];
    if ( (int)result[3] > 0 && v5 == (_DWORD *)result[1] )
      result[1] = v5[3];
    v9 = result[2];
    result[2] = v9 + 1;
    if ( v9 )
    {
      v5[3] = *result;
      v5[4] = *(_DWORD *)(*result + 16);
      *(_DWORD *)(*(_DWORD *)(*result + 16) + 12) = v5;
      *(_DWORD *)(*result + 16) = v5;
    }
    else
    {
      *result = v5;
      v5[3] = v5;
      v5[4] = v5;
    }
  }
  return result;
}


// ===== _ZN14DataStructures5QueueIPN6RakNet7RakPeer25RequestedConnectionStructEE13RemoveAtIndexEj @ 0x329b30 =====
_DWORD *__fastcall DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *>::RemoveAtIndex(
        _DWORD *result,
        unsigned int a2)
{
  _DWORD *v2; // r4
  int v3; // r5
  unsigned int v5; // r2
  int v6; // r1
  int v7; // r3

  v2 = result;
  v3 = result[1];
  if ( v3 != result[2] )
  {
    result = (_DWORD *)DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *>::Size(result);
    if ( a2 < (unsigned int)result )
    {
      v5 = v2[3];
      v6 = a2 + v3;
      if ( a2 + v3 >= v5 )
        v6 -= v5;
      v7 = v6 + 1;
      if ( v6 + 1 == v5 )
        v7 = 0;
      while ( v7 != v2[2] )
      {
        *(_DWORD *)(*v2 + 4 * v6) = *(_DWORD *)(*v2 + 4 * v7);
        result = (_DWORD *)v2[3];
        v6 = v7;
        if ( (_DWORD *)(v7 + 1) == result )
          v7 = 0;
        else
          ++v7;
      }
      if ( !v7 )
        v7 = v2[3];
      v2[2] = v7 - 1;
    }
  }
  return result;
}


// ===== _ZN14DataStructures4ListIPN6RakNet7RakPeer9BanStructEE13RemoveAtIndexEj @ 0x329be6 =====
_DWORD *__fastcall DataStructures::List<RakNet::RakPeer::BanStruct *>::RemoveAtIndex(_DWORD *result, unsigned int a2)
{
  int i; // r3
  unsigned int v3; // r2

  if ( a2 < result[1] )
  {
    for ( i = 4 * a2; ; i += 4 )
    {
      v3 = result[1] - 1;
      if ( a2 >= v3 )
        break;
      ++a2;
      *(_DWORD *)(*result + i) = *(_DWORD *)(*result + i + 4);
    }
    result[1] = v3;
  }
  return result;
}


// ===== _ZN14DataStructures4ListIPN6RakNet16PluginInterface2EE6InsertERKS3_PKcj @ 0x329e32 =====
unsigned int __fastcall DataStructures::List<RakNet::PluginInterface2 *>::Insert(unsigned int result, _DWORD *a2)
{
  unsigned int *v2; // r4
  int v3; // r3
  int v5; // r3
  unsigned int v6; // r0
  unsigned int v7; // r5
  unsigned int i; // r3

  v2 = (unsigned int *)result;
  v3 = *(_DWORD *)(result + 4);
  if ( v3 == *(_DWORD *)(result + 8) )
  {
    if ( v3 )
      v5 = 2 * v3;
    else
      v5 = 16;
    *(_DWORD *)(result + 8) = v5;
    result = *(_DWORD *)(result + 8);
    if ( result )
    {
      if ( result > 0x1FC00000 )
        v6 = -1;
      else
        v6 = 4 * result;
      result = operator new[](v6);
    }
    v7 = result;
    if ( *v2 )
    {
      for ( i = 0; ; ++i )
      {
        result = *v2;
        if ( i >= v2[1] )
          break;
        *(_DWORD *)(v7 + 4 * i) = *(_DWORD *)(result + 4 * i);
      }
      if ( result )
        operator delete[]((void *)result);
    }
    *v2 = v7;
  }
  *(_DWORD *)(*v2 + 4 * v2[1]++) = *a2;
  return result;
}


// ===== _ZN14DataStructures5QueueIPN6RakNet6PacketEE4PushERKS3_PKcj @ 0x329f14 =====
void __fastcall DataStructures::Queue<RakNet::Packet *>::Push(_DWORD *a1, _DWORD *a2)
{
  _DWORD *v4; // r0
  int v5; // r3
  _DWORD *v6; // r2
  int v7; // r3
  int v8; // r0
  unsigned int v9; // r0
  int v10; // r6
  unsigned int i; // r5
  unsigned int v12; // r1
  _DWORD *v13; // r7

  if ( a1[3] )
  {
    v5 = a1[2];
    v6 = (_DWORD *)*a1;
    a1[2] = v5 + 1;
    v6[v5] = *a2;
    v7 = a1[2];
    v8 = a1[3];
    if ( v7 == v8 )
      a1[2] = 0;
    if ( a1[2] == a1[1] && 2 * v8 )
    {
      if ( (unsigned int)(2 * v8) > 0x1FC00000 )
        v9 = -1;
      else
        v9 = 8 * v8;
      v10 = operator new[](v9);
      if ( v10 )
      {
        for ( i = 0; ; ++i )
        {
          v12 = a1[3];
          v13 = (_DWORD *)*a1;
          if ( i >= v12 )
            break;
          *(_DWORD *)(v10 + 4 * i) = v13[(a1[1] + i) % v12];
        }
        a1[2] = v12;
        a1[1] = 0;
        a1[3] = 2 * v12;
        if ( v13 )
          operator delete[](v13);
        *a1 = v10;
      }
    }
  }
  else
  {
    v4 = (_DWORD *)operator new[](0x40u);
    a1[2] = 1;
    *a1 = v4;
    a1[1] = 0;
    *v4 = *a2;
    a1[3] = 16;
  }
}


// ===== _ZN14DataStructures25ThreadsafeAllocatingQueueIN6RakNet7RakPeer21BufferedCommandStructEE4PushEPS3_ @ 0x32a0e0 =====
int __fastcall DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::BufferedCommandStruct>::Push(int a1, int a2)
{
  pthread_mutex_t *v2; // r8
  _DWORD *v5; // r0
  int v6; // r3
  int v7; // r2
  int v8; // r3
  unsigned int v9; // r0
  int v10; // r6
  unsigned int i; // r5
  unsigned int v12; // r1
  _DWORD *v13; // r7

  v2 = (pthread_mutex_t *)(a1 + 40);
  RakNet::SimpleMutex::Lock((pthread_mutex_t *)(a1 + 40));
  if ( *(_DWORD *)(a1 + 36) )
  {
    v6 = *(_DWORD *)(a1 + 32);
    v7 = *(_DWORD *)(a1 + 24);
    *(_DWORD *)(a1 + 32) = v6 + 1;
    *(_DWORD *)(v7 + 4 * v6) = a2;
    v8 = *(_DWORD *)(a1 + 36);
    if ( *(_DWORD *)(a1 + 32) == v8 )
      *(_DWORD *)(a1 + 32) = 0;
    if ( *(_DWORD *)(a1 + 32) == *(_DWORD *)(a1 + 28) && 2 * v8 )
    {
      v9 = (unsigned int)(2 * v8) > 0x1FC00000 ? -1 : 8 * v8;
      v10 = operator new[](v9);
      if ( v10 )
      {
        for ( i = 0; ; ++i )
        {
          v12 = *(_DWORD *)(a1 + 36);
          v13 = *(_DWORD **)(a1 + 24);
          if ( i >= v12 )
            break;
          *(_DWORD *)(v10 + 4 * i) = v13[(*(_DWORD *)(a1 + 28) + i) % v12];
        }
        *(_DWORD *)(a1 + 32) = v12;
        *(_DWORD *)(a1 + 28) = 0;
        *(_DWORD *)(a1 + 36) = 2 * v12;
        if ( v13 )
          operator delete[](v13);
        *(_DWORD *)(a1 + 24) = v10;
      }
    }
  }
  else
  {
    v5 = (_DWORD *)operator new[](0x40u);
    *(_DWORD *)(a1 + 28) = 0;
    *(_DWORD *)(a1 + 32) = 1;
    *(_DWORD *)(a1 + 24) = v5;
    *v5 = a2;
    *(_DWORD *)(a1 + 36) = 16;
  }
  return RakNet::SimpleMutex::Unlock(v2);
}


// ===== _ZN14DataStructures25ThreadsafeAllocatingQueueIN6RakNet7RakPeer17SocketQueryOutputEE3PopEv @ 0x32a180 =====
int __fastcall DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::SocketQueryOutput>::Pop(int a1)
{
  pthread_mutex_t *v1; // r5
  int v3; // r3
  int v4; // r4
  int v5; // r1
  int v6; // r3
  int v7; // r2
  int v8; // r3
  int v9; // r3

  v1 = (pthread_mutex_t *)(a1 + 40);
  RakNet::SimpleMutex::Lock((pthread_mutex_t *)(a1 + 40));
  v3 = *(_DWORD *)(a1 + 28);
  if ( v3 == *(_DWORD *)(a1 + 32) )
  {
    v4 = 0;
    RakNet::SimpleMutex::Unlock(v1);
  }
  else
  {
    v5 = *(_DWORD *)(a1 + 36);
    v6 = v3 + 1;
    *(_DWORD *)(a1 + 28) = v6;
    v7 = *(_DWORD *)(a1 + 24);
    if ( v6 == v5 )
      *(_DWORD *)(a1 + 28) = 0;
    v8 = *(_DWORD *)(a1 + 28);
    if ( v8 )
      v9 = v8 + 0x40000000;
    else
      v9 = v5 + 0x40000000;
    v4 = *(_DWORD *)(v7 + 4 * (v9 - 1));
    RakNet::SimpleMutex::Unlock(v1);
  }
  return v4;
}


// ===== _ZN14DataStructures5QueueIPN6RakNet7RakPeer25RequestedConnectionStructEE4PushERKS4_PKcj @ 0x32a1ce =====
void __fastcall DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *>::Push(_DWORD *a1, _DWORD *a2)
{
  _DWORD *v4; // r0
  int v5; // r3
  _DWORD *v6; // r2
  int v7; // r3
  int v8; // r0
  unsigned int v9; // r0
  int v10; // r6
  unsigned int i; // r5
  unsigned int v12; // r1
  _DWORD *v13; // r7

  if ( a1[3] )
  {
    v5 = a1[2];
    v6 = (_DWORD *)*a1;
    a1[2] = v5 + 1;
    v6[v5] = *a2;
    v7 = a1[2];
    v8 = a1[3];
    if ( v7 == v8 )
      a1[2] = 0;
    if ( a1[2] == a1[1] && 2 * v8 )
    {
      if ( (unsigned int)(2 * v8) > 0x1FC00000 )
        v9 = -1;
      else
        v9 = 8 * v8;
      v10 = operator new[](v9);
      if ( v10 )
      {
        for ( i = 0; ; ++i )
        {
          v12 = a1[3];
          v13 = (_DWORD *)*a1;
          if ( i >= v12 )
            break;
          *(_DWORD *)(v10 + 4 * i) = v13[(a1[1] + i) % v12];
        }
        a1[2] = v12;
        a1[1] = 0;
        a1[3] = 2 * v12;
        if ( v13 )
          operator delete[](v13);
        *a1 = v10;
      }
    }
  }
  else
  {
    v4 = (_DWORD *)operator new[](0x40u);
    a1[2] = 1;
    *a1 = v4;
    a1[1] = 0;
    *v4 = *a2;
    a1[3] = 16;
  }
}


// ===== _ZN14DataStructures4ListIN6RakNet14RakNetSmartPtrINS1_12RakNetSocketEEEEaSERKS5_ @ 0x32a4f8 =====
int *__fastcall DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket>>::operator=(int *a1, _DWORD *a2)
{
  unsigned int v4; // r0
  unsigned int v5; // r6
  unsigned int v6; // r3
  int v7; // r3

  if ( a2 != a1 )
  {
    sub_329688(a1);
    v4 = a2[1];
    if ( v4 )
    {
      v5 = 0;
      for ( *a1 = sub_3273CC(v4); ; RakNet::RakNetSmartPtr<RakNet::RakNetSocket>::operator=(
                                      *a1 + v7,
                                      (_DWORD *)(*a2 + v7)) )
      {
        v6 = a2[1];
        if ( v5 >= v6 )
          break;
        v7 = 8 * v5++;
      }
      a1[2] = v6;
      a1[1] = v6;
    }
    else
    {
      a1[1] = 0;
      a1[2] = 0;
    }
  }
  return a1;
}


// ===== _ZN14DataStructures10MemoryPoolIN6RakNet17RemoteSystemIndexEE8AllocateEPKcj @ 0x32a6f0 =====
int __fastcall DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Allocate(int *a1, int a2, int a3)
{
  _DWORD *v6; // r3
  int v7; // r1
  int v8; // r2
  int result; // r0
  _DWORD *v10; // r2
  int *v11; // r5
  unsigned int v12; // r11
  signed int v13; // r10
  int v14; // r0
  int v15; // r0
  int v16; // r2
  signed int i; // r3
  _DWORD *v18; // r3
  int v19; // r1
  int v20; // r2

  if ( a1[2] <= 0 )
  {
    result = rakMalloc_Ex(20, a2, a3);
    v11 = (int *)result;
    *a1 = result;
    if ( !result )
      return result;
    v12 = a1[4];
    a1[2] = 1;
    v13 = v12 / 0xC;
    v14 = rakMalloc_Ex(v12, a2, a3);
    v11[2] = v14;
    if ( v14 )
    {
      v15 = rakMalloc_Ex(4 * v13, a2, a3);
      *v11 = v15;
      if ( v15 )
      {
        v16 = v11[2];
        for ( i = 0; i < v13; ++i )
        {
          *(_DWORD *)(v16 + 8) = v11;
          *(_DWORD *)(v15 + 4 * i) = v16;
          v16 += 12;
        }
        v11[1] = v13;
        v18 = (_DWORD *)*a1;
        v11[4] = (int)v11;
        v11[3] = (int)v18;
        v19 = *(_DWORD *)*a1;
        v20 = *(_DWORD *)(*a1 + 4) - 1;
        *(_DWORD *)(*a1 + 4) = v20;
        return *(_DWORD *)(v19 + 4 * v20);
      }
      rakFree_Ex(v11[2], a2, a3);
    }
    return 0;
  }
  v6 = (_DWORD *)*a1;
  v7 = *(_DWORD *)*a1;
  v8 = *(_DWORD *)(*a1 + 4) - 1;
  *(_DWORD *)(*a1 + 4) = v8;
  result = *(_DWORD *)(v7 + 4 * v8);
  if ( !v8 )
  {
    --a1[2];
    *a1 = v6[3];
    *(_DWORD *)(v6[3] + 16) = v6[4];
    *(_DWORD *)(v6[4] + 12) = v6[3];
    v10 = (_DWORD *)a1[3];
    a1[3] = (int)v10 + 1;
    if ( v10 )
    {
      v6[3] = a1[1];
      v6[4] = *(_DWORD *)(a1[1] + 16);
      *(_DWORD *)(*(_DWORD *)(a1[1] + 16) + 12) = v6;
      *(_DWORD *)(a1[1] + 16) = v6;
    }
    else
    {
      a1[1] = (int)v6;
      v6[3] = v6;
      v6[4] = v6;
    }
  }
  return result;
}


// ===== _ZN14DataStructures10MemoryPoolIN6RakNet17RemoteSystemIndexEE7ReleaseEPS2_PKcj @ 0x32a7fc =====
unsigned int __fastcall DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Release(
        unsigned int result,
        int a2,
        int a3,
        int a4)
{
  _DWORD *v5; // r4
  _DWORD *v7; // r5
  _DWORD *v8; // r2
  int v9; // r3
  int v10; // r3

  v5 = *(_DWORD **)(a2 + 8);
  v7 = (_DWORD *)result;
  v8 = (_DWORD *)*v5;
  v9 = v5[1];
  if ( v9 )
  {
    v5[1] = v9 + 1;
    v8[v9] = a2;
    result = *(_DWORD *)(result + 16) / 0xCu;
    if ( v5[1] == result && (int)v7[2] > 3 )
    {
      if ( v5 == (_DWORD *)*v7 )
        *v7 = v5[3];
      *(_DWORD *)(v5[4] + 12) = v5[3];
      *(_DWORD *)(v5[3] + 16) = v5[4];
      --v7[2];
      rakFree_Ex(*v5, a3, a4);
      rakFree_Ex(v5[2], a3, a4);
      return rakFree_Ex(v5, a3, a4);
    }
  }
  else
  {
    v5[1] = 1;
    *v8 = a2;
    --*(_DWORD *)(result + 12);
    *(_DWORD *)(v5[3] + 16) = v5[4];
    *(_DWORD *)(v5[4] + 12) = v5[3];
    if ( *(int *)(result + 12) > 0 && v5 == *(_DWORD **)(result + 4) )
      *(_DWORD *)(result + 4) = v5[3];
    v10 = *(_DWORD *)(result + 8);
    *(_DWORD *)(result + 8) = v10 + 1;
    if ( v10 )
    {
      v5[3] = *(_DWORD *)result;
      v5[4] = *(_DWORD *)(*(_DWORD *)result + 16);
      *(_DWORD *)(*(_DWORD *)(*(_DWORD *)result + 16) + 12) = v5;
      *(_DWORD *)(*(_DWORD *)result + 16) = v5;
    }
    else
    {
      *(_DWORD *)result = v5;
      v5[3] = v5;
      v5[4] = v5;
    }
  }
  return result;
}


// ===== _ZN14DataStructures10MemoryPoolIN6RakNet17RemoteSystemIndexEE5ClearEPKcj @ 0x32bf38 =====
_DWORD *__fastcall DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Clear(_DWORD *result, int a2, int a3)
{
  _DWORD *v3; // r6
  _DWORD *i; // r7
  _DWORD *v7; // r10
  _DWORD *j; // r7
  _DWORD *v9; // r9

  v3 = result;
  if ( (int)result[2] > 0 )
  {
    for ( i = (_DWORD *)*result; ; i = v7 )
    {
      rakFree_Ex(*i, a2, a3);
      rakFree_Ex(i[2], a2, a3);
      v7 = (_DWORD *)i[3];
      if ( v7 == (_DWORD *)*v3 )
        break;
      rakFree_Ex(i, a2, a3);
    }
    result = (_DWORD *)rakFree_Ex(i, a2, a3);
  }
  if ( (int)v3[3] > 0 )
  {
    for ( j = (_DWORD *)v3[1]; ; j = v9 )
    {
      rakFree_Ex(*j, a2, a3);
      rakFree_Ex(j[2], a2, a3);
      v9 = (_DWORD *)j[3];
      if ( v9 == (_DWORD *)v3[1] )
        break;
      rakFree_Ex(j, a2, a3);
    }
    result = (_DWORD *)rakFree_Ex(j, a2, a3);
  }
  v3[2] = 0;
  v3[3] = 0;
  return result;
}


// ===== _ZN14DataStructures25ThreadsafeAllocatingQueueIN6RakNet7RakPeer17SocketQueryOutputEE4PushEPS3_ @ 0x32c010 =====
int __fastcall DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::SocketQueryOutput>::Push(int a1, int a2)
{
  pthread_mutex_t *v2; // r8
  _DWORD *v5; // r0
  int v6; // r3
  int v7; // r2
  int v8; // r3
  unsigned int v9; // r0
  int v10; // r6
  unsigned int i; // r5
  unsigned int v12; // r1
  _DWORD *v13; // r7

  v2 = (pthread_mutex_t *)(a1 + 40);
  RakNet::SimpleMutex::Lock((pthread_mutex_t *)(a1 + 40));
  if ( *(_DWORD *)(a1 + 36) )
  {
    v6 = *(_DWORD *)(a1 + 32);
    v7 = *(_DWORD *)(a1 + 24);
    *(_DWORD *)(a1 + 32) = v6 + 1;
    *(_DWORD *)(v7 + 4 * v6) = a2;
    v8 = *(_DWORD *)(a1 + 36);
    if ( *(_DWORD *)(a1 + 32) == v8 )
      *(_DWORD *)(a1 + 32) = 0;
    if ( *(_DWORD *)(a1 + 32) == *(_DWORD *)(a1 + 28) && 2 * v8 )
    {
      v9 = (unsigned int)(2 * v8) > 0x1FC00000 ? -1 : 8 * v8;
      v10 = operator new[](v9);
      if ( v10 )
      {
        for ( i = 0; ; ++i )
        {
          v12 = *(_DWORD *)(a1 + 36);
          v13 = *(_DWORD **)(a1 + 24);
          if ( i >= v12 )
            break;
          *(_DWORD *)(v10 + 4 * i) = v13[(*(_DWORD *)(a1 + 28) + i) % v12];
        }
        *(_DWORD *)(a1 + 32) = v12;
        *(_DWORD *)(a1 + 28) = 0;
        *(_DWORD *)(a1 + 36) = 2 * v12;
        if ( v13 )
          operator delete[](v13);
        *(_DWORD *)(a1 + 24) = v10;
      }
    }
  }
  else
  {
    v5 = (_DWORD *)operator new[](0x40u);
    *(_DWORD *)(a1 + 28) = 0;
    *(_DWORD *)(a1 + 32) = 1;
    *(_DWORD *)(a1 + 24) = v5;
    *v5 = a2;
    *(_DWORD *)(a1 + 36) = 16;
  }
  return RakNet::SimpleMutex::Unlock(v2);
}


// ===== _ZN14DataStructures10MemoryPoolIN6RakNet7RakPeer21BufferedCommandStructEE5ClearEPKcj @ 0x32c0b0 =====
_DWORD *__fastcall DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Clear(
        _DWORD *result,
        int a2,
        int a3)
{
  _DWORD *v3; // r6
  _DWORD *i; // r7
  _DWORD *v7; // r10
  _DWORD *j; // r7
  _DWORD *v9; // r9

  v3 = result;
  if ( (int)result[2] > 0 )
  {
    for ( i = (_DWORD *)*result; ; i = v7 )
    {
      rakFree_Ex(*i, a2, a3);
      rakFree_Ex(i[2], a2, a3);
      v7 = (_DWORD *)i[3];
      if ( v7 == (_DWORD *)*v3 )
        break;
      rakFree_Ex(i, a2, a3);
    }
    result = (_DWORD *)rakFree_Ex(i, a2, a3);
  }
  if ( (int)v3[3] > 0 )
  {
    for ( j = (_DWORD *)v3[1]; ; j = v9 )
    {
      rakFree_Ex(*j, a2, a3);
      rakFree_Ex(j[2], a2, a3);
      v9 = (_DWORD *)j[3];
      if ( v9 == (_DWORD *)v3[1] )
        break;
      rakFree_Ex(j, a2, a3);
    }
    result = (_DWORD *)rakFree_Ex(j, a2, a3);
  }
  v3[2] = 0;
  v3[3] = 0;
  return result;
}


// ===== _ZN14DataStructures10MemoryPoolIN6RakNet7RakPeer14RecvFromStructEE5ClearEPKcj @ 0x32c15c =====
_DWORD *__fastcall DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::Clear(_DWORD *result, int a2, int a3)
{
  _DWORD *v3; // r6
  _DWORD *i; // r7
  _DWORD *v7; // r10
  _DWORD *j; // r7
  _DWORD *v9; // r9

  v3 = result;
  if ( (int)result[2] > 0 )
  {
    for ( i = (_DWORD *)*result; ; i = v7 )
    {
      rakFree_Ex(*i, a2, a3);
      rakFree_Ex(i[2], a2, a3);
      v7 = (_DWORD *)i[3];
      if ( v7 == (_DWORD *)*v3 )
        break;
      rakFree_Ex(i, a2, a3);
    }
    result = (_DWORD *)rakFree_Ex(i, a2, a3);
  }
  if ( (int)v3[3] > 0 )
  {
    for ( j = (_DWORD *)v3[1]; ; j = v9 )
    {
      rakFree_Ex(*j, a2, a3);
      rakFree_Ex(j[2], a2, a3);
      v9 = (_DWORD *)j[3];
      if ( v9 == (_DWORD *)v3[1] )
        break;
      rakFree_Ex(j, a2, a3);
    }
    result = (_DWORD *)rakFree_Ex(j, a2, a3);
  }
  v3[2] = 0;
  v3[3] = 0;
  return result;
}


// ===== _ZN14DataStructures10MemoryPoolIN6RakNet7RakPeer17SocketQueryOutputEE5ClearEPKcj @ 0x32c208 =====
_DWORD *__fastcall DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::Clear(
        _DWORD *result,
        int a2,
        int a3)
{
  _DWORD *v3; // r6
  _DWORD *i; // r7
  _DWORD *v7; // r10
  _DWORD *j; // r7
  _DWORD *v9; // r9

  v3 = result;
  if ( (int)result[2] > 0 )
  {
    for ( i = (_DWORD *)*result; ; i = v7 )
    {
      rakFree_Ex(*i, a2, a3);
      rakFree_Ex(i[2], a2, a3);
      v7 = (_DWORD *)i[3];
      if ( v7 == (_DWORD *)*v3 )
        break;
      rakFree_Ex(i, a2, a3);
    }
    result = (_DWORD *)rakFree_Ex(i, a2, a3);
  }
  if ( (int)v3[3] > 0 )
  {
    for ( j = (_DWORD *)v3[1]; ; j = v9 )
    {
      rakFree_Ex(*j, a2, a3);
      rakFree_Ex(j[2], a2, a3);
      v9 = (_DWORD *)j[3];
      if ( v9 == (_DWORD *)v3[1] )
        break;
      rakFree_Ex(j, a2, a3);
    }
    result = (_DWORD *)rakFree_Ex(j, a2, a3);
  }
  v3[2] = 0;
  v3[3] = 0;
  return result;
}


// ===== _ZN14DataStructures4ListIN6RakNet14RakNetSmartPtrINS1_12RakNetSocketEEEE6InsertERKS4_PKcj @ 0x32c2b4 =====
int __fastcall DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket>>::Insert(int *a1, _DWORD *a2)
{
  int v3; // r3
  int v5; // r3
  unsigned int v6; // r6
  unsigned int i; // r5
  int v8; // r1
  int v9; // r0

  v3 = a1[1];
  if ( v3 == a1[2] )
  {
    if ( v3 )
      v5 = 2 * v3;
    else
      v5 = 16;
    a1[2] = v5;
    v6 = sub_3273CC(a1[2]);
    if ( *a1 )
    {
      for ( i = 0; i < a1[1]; ++i )
      {
        v8 = 8 * i;
        v9 = v6 + 8 * i;
        RakNet::RakNetSmartPtr<RakNet::RakNetSocket>::operator=(v9, (_DWORD *)(v8 + *a1));
      }
      sub_329602(*a1);
    }
    *a1 = v6;
  }
  return RakNet::RakNetSmartPtr<RakNet::RakNetSocket>::operator=(*a1 + 8 * a1[1]++, a2);
}


// ===== _ZN14DataStructures10MemoryPoolIN6RakNet7RakPeer21BufferedCommandStructEE8AllocateEPKcj @ 0x32c310 =====
int __fastcall DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Allocate(int *a1, int a2, int a3)
{
  _DWORD *v6; // r3
  int v7; // r1
  int v8; // r2
  int result; // r0
  _DWORD *v10; // r2
  int *v11; // r5
  unsigned int v12; // r11
  signed int v13; // r10
  int v14; // r0
  int v15; // r0
  int v16; // r2
  signed int i; // r3
  _DWORD *v18; // r3
  int v19; // r1
  int v20; // r2

  if ( a1[2] <= 0 )
  {
    result = rakMalloc_Ex(20, a2, a3);
    v11 = (int *)result;
    *a1 = result;
    if ( !result )
      return result;
    v12 = a1[4];
    a1[2] = 1;
    v13 = v12 / 0x78;
    v14 = rakMalloc_Ex(v12, a2, a3);
    v11[2] = v14;
    if ( v14 )
    {
      v15 = rakMalloc_Ex(4 * v13, a2, a3);
      *v11 = v15;
      if ( v15 )
      {
        v16 = v11[2];
        for ( i = 0; i < v13; ++i )
        {
          *(_DWORD *)(v16 + 112) = v11;
          *(_DWORD *)(v15 + 4 * i) = v16;
          v16 += 120;
        }
        v11[1] = v13;
        v18 = (_DWORD *)*a1;
        v11[4] = (int)v11;
        v11[3] = (int)v18;
        v19 = *(_DWORD *)*a1;
        v20 = *(_DWORD *)(*a1 + 4) - 1;
        *(_DWORD *)(*a1 + 4) = v20;
        return *(_DWORD *)(v19 + 4 * v20);
      }
      rakFree_Ex(v11[2], a2, a3);
    }
    return 0;
  }
  v6 = (_DWORD *)*a1;
  v7 = *(_DWORD *)*a1;
  v8 = *(_DWORD *)(*a1 + 4) - 1;
  *(_DWORD *)(*a1 + 4) = v8;
  result = *(_DWORD *)(v7 + 4 * v8);
  if ( !v8 )
  {
    --a1[2];
    *a1 = v6[3];
    *(_DWORD *)(v6[3] + 16) = v6[4];
    *(_DWORD *)(v6[4] + 12) = v6[3];
    v10 = (_DWORD *)a1[3];
    a1[3] = (int)v10 + 1;
    if ( v10 )
    {
      v6[3] = a1[1];
      v6[4] = *(_DWORD *)(a1[1] + 16);
      *(_DWORD *)(*(_DWORD *)(a1[1] + 16) + 12) = v6;
      *(_DWORD *)(a1[1] + 16) = v6;
    }
    else
    {
      a1[1] = (int)v6;
      v6[3] = v6;
      v6[4] = v6;
    }
  }
  return result;
}


// ===== _ZN14DataStructures25ThreadsafeAllocatingQueueIN6RakNet7RakPeer21BufferedCommandStructEE8AllocateEPKcj @ 0x32c41c =====
int __fastcall DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::BufferedCommandStruct>::Allocate(
        int a1,
        int a2,
        int a3)
{
  pthread_mutex_t *v3; // r5
  int v7; // r4

  v3 = (pthread_mutex_t *)(a1 + 20);
  RakNet::SimpleMutex::Lock((pthread_mutex_t *)(a1 + 20));
  v7 = DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Allocate((int *)a1, a2, a3);
  RakNet::SimpleMutex::Unlock(v3);
  if ( v7 )
  {
    RakNet::RakNetGUID::RakNetGUID(v7 + 16);
    RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)(v7 + 32));
  }
  return v7;
}


// ===== _ZN14DataStructures10MemoryPoolIN6RakNet7RakPeer17SocketQueryOutputEE7ReleaseEPS3_PKcj @ 0x32c6e4 =====
_DWORD *__fastcall DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::Release(
        _DWORD *result,
        int a2,
        int a3,
        int a4)
{
  _DWORD *v5; // r4
  int v7; // r3
  _DWORD *v8; // r6
  int v9; // r3

  v5 = *(_DWORD **)(a2 + 12);
  v7 = v5[1];
  v8 = (_DWORD *)*v5;
  if ( v7 )
  {
    v5[1] = v7 + 1;
    v8[v7] = a2;
    if ( v5[1] == result[4] >> 4 && (int)result[2] > 3 )
    {
      if ( v5 == (_DWORD *)*result )
        *result = v5[3];
      *(_DWORD *)(v5[4] + 12) = v5[3];
      *(_DWORD *)(v5[3] + 16) = v5[4];
      --result[2];
      rakFree_Ex(*v5, a3, a4);
      rakFree_Ex(v5[2], a3, a4);
      return (_DWORD *)rakFree_Ex(v5, a3, a4);
    }
  }
  else
  {
    v5[1] = 1;
    *v8 = a2;
    --result[3];
    *(_DWORD *)(v5[3] + 16) = v5[4];
    *(_DWORD *)(v5[4] + 12) = v5[3];
    if ( (int)result[3] > 0 && v5 == (_DWORD *)result[1] )
      result[1] = v5[3];
    v9 = result[2];
    result[2] = v9 + 1;
    if ( v9 )
    {
      v5[3] = *result;
      v5[4] = *(_DWORD *)(*result + 16);
      *(_DWORD *)(*(_DWORD *)(*result + 16) + 12) = v5;
      *(_DWORD *)(*result + 16) = v5;
    }
    else
    {
      *result = v5;
      v5[3] = v5;
      v5[4] = v5;
    }
  }
  return result;
}


// ===== _ZN14DataStructures25ThreadsafeAllocatingQueueIN6RakNet7RakPeer17SocketQueryOutputEE10DeallocateEPS3_PKcj @ 0x32c7b0 =====
int __fastcall DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::SocketQueryOutput>::Deallocate(
        _DWORD *a1,
        int *a2,
        int a3,
        int a4)
{
  pthread_mutex_t *v5; // r5

  v5 = (pthread_mutex_t *)(a1 + 5);
  DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket>>::~List(a2);
  RakNet::SimpleMutex::Lock(v5);
  DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::Release(a1, (int)a2, a3, a4);
  return RakNet::SimpleMutex::Unlock(v5);
}


// ===== _ZN14DataStructures25ThreadsafeAllocatingQueueIN6RakNet7RakPeer17SocketQueryOutputEE5ClearEPKcj @ 0x32c930 =====
int __fastcall DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::SocketQueryOutput>::Clear(
        int a1,
        int a2,
        int a3)
{
  pthread_mutex_t *v3; // r6
  unsigned int i; // r5
  unsigned int v8; // r7
  unsigned int v9; // r0
  unsigned int v10; // r2
  unsigned int v11; // r0
  unsigned int v12; // r2
  unsigned int v13; // r0
  unsigned int v14; // r3
  void *v15; // r0

  v3 = (pthread_mutex_t *)(a1 + 20);
  RakNet::SimpleMutex::Lock((pthread_mutex_t *)(a1 + 20));
  for ( i = 0; ; ++i )
  {
    v8 = *(_DWORD *)(a1 + 32);
    v9 = *(_DWORD *)(a1 + 28);
    if ( v9 > v8 )
      v8 += *(_DWORD *)(a1 + 36);
    if ( i >= v8 - v9 )
      break;
    v10 = *(_DWORD *)(a1 + 36);
    v11 = v9 + i;
    if ( v11 >= v10 )
      v11 -= v10;
    DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket>>::~List(*(int **)(*(_DWORD *)(a1 + 24) + 4 * v11));
    v12 = *(_DWORD *)(a1 + 36);
    v13 = *(_DWORD *)(a1 + 28) + i;
    if ( v13 >= v12 )
      v13 -= v12;
    DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::Release(
      (_DWORD *)a1,
      *(_DWORD *)(*(_DWORD *)(a1 + 24) + 4 * v13),
      a2,
      a3);
  }
  v14 = *(_DWORD *)(a1 + 36);
  if ( v14 )
  {
    if ( v14 > 0x20 )
    {
      v15 = *(void **)(a1 + 24);
      if ( v15 )
        operator delete[](v15);
      *(_DWORD *)(a1 + 36) = 0;
    }
    *(_DWORD *)(a1 + 28) = 0;
    *(_DWORD *)(a1 + 32) = 0;
  }
  RakNet::SimpleMutex::Unlock(v3);
  RakNet::SimpleMutex::Lock(v3);
  DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::Clear((_DWORD *)a1, a2, a3);
  return RakNet::SimpleMutex::Unlock(v3);
}


// ===== _ZN14DataStructures10MemoryPoolIN6RakNet7RakPeer21BufferedCommandStructEE7ReleaseEPS3_PKcj @ 0x32c9e4 =====
unsigned int __fastcall DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Release(
        unsigned int result,
        int a2,
        int a3,
        int a4)
{
  _DWORD *v5; // r4
  _DWORD *v7; // r5
  _DWORD *v8; // r2
  int v9; // r3
  int v10; // r3

  v5 = *(_DWORD **)(a2 + 112);
  v7 = (_DWORD *)result;
  v8 = (_DWORD *)*v5;
  v9 = v5[1];
  if ( v9 )
  {
    v5[1] = v9 + 1;
    v8[v9] = a2;
    result = *(_DWORD *)(result + 16) / 0x78u;
    if ( v5[1] == result && (int)v7[2] > 3 )
    {
      if ( v5 == (_DWORD *)*v7 )
        *v7 = v5[3];
      *(_DWORD *)(v5[4] + 12) = v5[3];
      *(_DWORD *)(v5[3] + 16) = v5[4];
      --v7[2];
      rakFree_Ex(*v5, a3, a4);
      rakFree_Ex(v5[2], a3, a4);
      return rakFree_Ex(v5, a3, a4);
    }
  }
  else
  {
    v5[1] = 1;
    *v8 = a2;
    --*(_DWORD *)(result + 12);
    *(_DWORD *)(v5[3] + 16) = v5[4];
    *(_DWORD *)(v5[4] + 12) = v5[3];
    if ( *(int *)(result + 12) > 0 && v5 == *(_DWORD **)(result + 4) )
      *(_DWORD *)(result + 4) = v5[3];
    v10 = *(_DWORD *)(result + 8);
    *(_DWORD *)(result + 8) = v10 + 1;
    if ( v10 )
    {
      v5[3] = *(_DWORD *)result;
      v5[4] = *(_DWORD *)(*(_DWORD *)result + 16);
      *(_DWORD *)(*(_DWORD *)(*(_DWORD *)result + 16) + 12) = v5;
      *(_DWORD *)(*(_DWORD *)result + 16) = v5;
    }
    else
    {
      *(_DWORD *)result = v5;
      v5[3] = v5;
      v5[4] = v5;
    }
  }
  return result;
}


// ===== _ZN14DataStructures25ThreadsafeAllocatingQueueIN6RakNet7RakPeer21BufferedCommandStructEE10DeallocateEPS3_PKcj @ 0x32cac0 =====
int __fastcall DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::BufferedCommandStruct>::Deallocate(
        unsigned int a1,
        int a2,
        int a3,
        int a4)
{
  pthread_mutex_t *v4; // r4

  v4 = (pthread_mutex_t *)(a1 + 20);
  RakNet::SimpleMutex::Lock((pthread_mutex_t *)(a1 + 20));
  DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Release(a1, a2, a3, a4);
  return RakNet::SimpleMutex::Unlock(v4);
}


// ===== _ZN14DataStructures25ThreadsafeAllocatingQueueIN6RakNet7RakPeer21BufferedCommandStructEE5ClearEPKcj @ 0x32d1ac =====
int __fastcall DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::BufferedCommandStruct>::Clear(
        unsigned int a1,
        int a2,
        int a3)
{
  pthread_mutex_t *v3; // r5
  unsigned int i; // r6
  unsigned int v8; // r7
  unsigned int v9; // r0
  unsigned int v10; // r2
  unsigned int v11; // r0
  unsigned int v12; // r3
  void *v13; // r0

  v3 = (pthread_mutex_t *)(a1 + 20);
  RakNet::SimpleMutex::Lock((pthread_mutex_t *)(a1 + 20));
  for ( i = 0; ; ++i )
  {
    v8 = *(_DWORD *)(a1 + 32);
    v9 = *(_DWORD *)(a1 + 28);
    if ( v9 > v8 )
      v8 += *(_DWORD *)(a1 + 36);
    if ( i >= v8 - v9 )
      break;
    v10 = *(_DWORD *)(a1 + 36);
    v11 = v9 + i;
    if ( v11 >= v10 )
      v11 -= v10;
    DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Release(
      a1,
      *(_DWORD *)(*(_DWORD *)(a1 + 24) + 4 * v11),
      a2,
      a3);
  }
  v12 = *(_DWORD *)(a1 + 36);
  if ( v12 )
  {
    if ( v12 > 0x20 )
    {
      v13 = *(void **)(a1 + 24);
      if ( v13 )
        operator delete[](v13);
      *(_DWORD *)(a1 + 36) = 0;
    }
    *(_DWORD *)(a1 + 28) = 0;
    *(_DWORD *)(a1 + 32) = 0;
  }
  RakNet::SimpleMutex::Unlock(v3);
  RakNet::SimpleMutex::Lock(v3);
  DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Clear((_DWORD *)a1, a2, a3);
  return RakNet::SimpleMutex::Unlock(v3);
}


// ===== _ZN14DataStructures5QueueIPN6RakNet7RakPeer21BufferedCommandStructEE3PopEv @ 0x32d230 =====
int __fastcall DataStructures::Queue<RakNet::RakPeer::BufferedCommandStruct *>::Pop(_DWORD *a1)
{
  int v1; // r1
  int v2; // r3
  int v3; // r3
  int v4; // r3

  v1 = a1[3];
  v2 = a1[1] + 1;
  a1[1] = v2;
  if ( v2 == v1 )
    a1[1] = 0;
  v3 = a1[1];
  if ( v3 )
    v4 = v3 + 0x40000000;
  else
    v4 = v1 + 0x40000000;
  return *(_DWORD *)(*a1 + 4 * (v4 - 1));
}


// ===== _ZN14DataStructures5QueueIPN6RakNet7RakPeer14RecvFromStructEE3PopEv @ 0x32d2f0 =====
int __fastcall DataStructures::Queue<RakNet::RakPeer::RecvFromStruct *>::Pop(_DWORD *a1)
{
  int v1; // r1
  int v2; // r3
  int v3; // r3
  int v4; // r3

  v1 = a1[3];
  v2 = a1[1] + 1;
  a1[1] = v2;
  if ( v2 == v1 )
    a1[1] = 0;
  v3 = a1[1];
  if ( v3 )
    v4 = v3 + 0x40000000;
  else
    v4 = v1 + 0x40000000;
  return *(_DWORD *)(*a1 + 4 * (v4 - 1));
}


// ===== _ZN14DataStructures10MemoryPoolIN6RakNet7RakPeer14RecvFromStructEE7ReleaseEPS3_PKcj @ 0x32d318 =====
unsigned int __fastcall DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::Release(
        unsigned int result,
        int a2,
        int a3,
        int a4)
{
  _DWORD *v5; // r4
  _DWORD *v7; // r5
  _DWORD *v8; // r2
  int v9; // r3
  int v10; // r3

  v5 = *(_DWORD **)(a2 + 1520);
  v7 = (_DWORD *)result;
  v8 = (_DWORD *)*v5;
  v9 = v5[1];
  if ( v9 )
  {
    v5[1] = v9 + 1;
    v8[v9] = a2;
    result = *(_DWORD *)(result + 16) / 0x5F8u;
    if ( v5[1] == result && (int)v7[2] > 3 )
    {
      if ( v5 == (_DWORD *)*v7 )
        *v7 = v5[3];
      *(_DWORD *)(v5[4] + 12) = v5[3];
      *(_DWORD *)(v5[3] + 16) = v5[4];
      --v7[2];
      rakFree_Ex(*v5, a3, a4);
      rakFree_Ex(v5[2], a3, a4);
      return rakFree_Ex(v5, a3, a4);
    }
  }
  else
  {
    v5[1] = 1;
    *v8 = a2;
    --*(_DWORD *)(result + 12);
    *(_DWORD *)(v5[3] + 16) = v5[4];
    *(_DWORD *)(v5[4] + 12) = v5[3];
    if ( *(int *)(result + 12) > 0 && v5 == *(_DWORD **)(result + 4) )
      *(_DWORD *)(result + 4) = v5[3];
    v10 = *(_DWORD *)(result + 8);
    *(_DWORD *)(result + 8) = v10 + 1;
    if ( v10 )
    {
      v5[3] = *(_DWORD *)result;
      v5[4] = *(_DWORD *)(*(_DWORD *)result + 16);
      *(_DWORD *)(*(_DWORD *)(*(_DWORD *)result + 16) + 12) = v5;
      *(_DWORD *)(*(_DWORD *)result + 16) = v5;
    }
    else
    {
      *(_DWORD *)result = v5;
      v5[3] = v5;
      v5[4] = v5;
    }
  }
  return result;
}


// ===== _ZN14DataStructures25ThreadsafeAllocatingQueueIN6RakNet7RakPeer14RecvFromStructEE10DeallocateEPS3_PKcj @ 0x32d3f8 =====
int __fastcall DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::RecvFromStruct>::Deallocate(
        unsigned int a1,
        int a2,
        int a3,
        int a4)
{
  pthread_mutex_t *v4; // r4

  v4 = (pthread_mutex_t *)(a1 + 20);
  RakNet::SimpleMutex::Lock((pthread_mutex_t *)(a1 + 20));
  DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::Release(a1, a2, a3, a4);
  return RakNet::SimpleMutex::Unlock(v4);
}


// ===== _ZN14DataStructures25ThreadsafeAllocatingQueueIN6RakNet7RakPeer14RecvFromStructEE5ClearEPKcj @ 0x32d424 =====
int __fastcall DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::RecvFromStruct>::Clear(
        unsigned int a1,
        int a2,
        int a3)
{
  pthread_mutex_t *v3; // r5
  unsigned int i; // r6
  unsigned int v8; // r7
  unsigned int v9; // r0
  unsigned int v10; // r2
  unsigned int v11; // r0
  unsigned int v12; // r3
  void *v13; // r0

  v3 = (pthread_mutex_t *)(a1 + 20);
  RakNet::SimpleMutex::Lock((pthread_mutex_t *)(a1 + 20));
  for ( i = 0; ; ++i )
  {
    v8 = *(_DWORD *)(a1 + 32);
    v9 = *(_DWORD *)(a1 + 28);
    if ( v9 > v8 )
      v8 += *(_DWORD *)(a1 + 36);
    if ( i >= v8 - v9 )
      break;
    v10 = *(_DWORD *)(a1 + 36);
    v11 = v9 + i;
    if ( v11 >= v10 )
      v11 -= v10;
    DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::Release(
      a1,
      *(_DWORD *)(*(_DWORD *)(a1 + 24) + 4 * v11),
      a2,
      a3);
  }
  v12 = *(_DWORD *)(a1 + 36);
  if ( v12 )
  {
    if ( v12 > 0x20 )
    {
      v13 = *(void **)(a1 + 24);
      if ( v13 )
        operator delete[](v13);
      *(_DWORD *)(a1 + 36) = 0;
    }
    *(_DWORD *)(a1 + 28) = 0;
    *(_DWORD *)(a1 + 32) = 0;
  }
  RakNet::SimpleMutex::Unlock(v3);
  RakNet::SimpleMutex::Lock(v3);
  DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::Clear((_DWORD *)a1, a2, a3);
  return RakNet::SimpleMutex::Unlock(v3);
}


// ===== _ZN14DataStructures10MemoryPoolIN6RakNet7RakPeer17SocketQueryOutputEE8AllocateEPKcj @ 0x32dea0 =====
int __fastcall DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::Allocate(int *a1, int a2, int a3)
{
  _DWORD *v6; // r3
  int v7; // r1
  int v8; // r2
  int result; // r0
  _DWORD *v10; // r2
  int *v11; // r5
  unsigned int v12; // r0
  signed int v13; // r9
  int v14; // r0
  int v15; // r0
  int v16; // r2
  signed int i; // r3
  _DWORD *v18; // r3
  int v19; // r1
  int v20; // r2

  if ( a1[2] <= 0 )
  {
    result = rakMalloc_Ex(20, a2, a3);
    v11 = (int *)result;
    *a1 = result;
    if ( !result )
      return result;
    v12 = a1[4];
    a1[2] = 1;
    v13 = v12 >> 4;
    v14 = ((int (*)(void))rakMalloc_Ex)();
    v11[2] = v14;
    if ( v14 )
    {
      v15 = rakMalloc_Ex(4 * v13, a2, a3);
      *v11 = v15;
      if ( v15 )
      {
        v16 = v11[2];
        for ( i = 0; i < v13; ++i )
        {
          *(_DWORD *)(v16 + 12) = v11;
          *(_DWORD *)(v15 + 4 * i) = v16;
          v16 += 16;
        }
        v11[1] = v13;
        v18 = (_DWORD *)*a1;
        v11[4] = (int)v11;
        v11[3] = (int)v18;
        v19 = *(_DWORD *)*a1;
        v20 = *(_DWORD *)(*a1 + 4) - 1;
        *(_DWORD *)(*a1 + 4) = v20;
        return *(_DWORD *)(v19 + 4 * v20);
      }
      rakFree_Ex(v11[2], a2, a3);
    }
    return 0;
  }
  v6 = (_DWORD *)*a1;
  v7 = *(_DWORD *)*a1;
  v8 = *(_DWORD *)(*a1 + 4) - 1;
  *(_DWORD *)(*a1 + 4) = v8;
  result = *(_DWORD *)(v7 + 4 * v8);
  if ( !v8 )
  {
    --a1[2];
    *a1 = v6[3];
    *(_DWORD *)(v6[3] + 16) = v6[4];
    *(_DWORD *)(v6[4] + 12) = v6[3];
    v10 = (_DWORD *)a1[3];
    a1[3] = (int)v10 + 1;
    if ( v10 )
    {
      v6[3] = a1[1];
      v6[4] = *(_DWORD *)(a1[1] + 16);
      *(_DWORD *)(*(_DWORD *)(a1[1] + 16) + 12) = v6;
      *(_DWORD *)(a1[1] + 16) = v6;
    }
    else
    {
      a1[1] = (int)v6;
      v6[3] = v6;
      v6[4] = v6;
    }
  }
  return result;
}


// ===== _ZN14DataStructures25ThreadsafeAllocatingQueueIN6RakNet7RakPeer17SocketQueryOutputEE8AllocateEPKcj @ 0x32dfa0 =====
_DWORD *__fastcall DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::SocketQueryOutput>::Allocate(
        int a1,
        int a2,
        int a3)
{
  pthread_mutex_t *v3; // r5
  _DWORD *v7; // r4

  v3 = (pthread_mutex_t *)(a1 + 20);
  RakNet::SimpleMutex::Lock((pthread_mutex_t *)(a1 + 20));
  v7 = (_DWORD *)DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::Allocate((int *)a1, a2, a3);
  RakNet::SimpleMutex::Unlock(v3);
  if ( v7 )
  {
    v7[2] = 0;
    *v7 = 0;
    v7[1] = 0;
  }
  return v7;
}


// ===== _ZN14DataStructures10MemoryPoolIN6RakNet7RakPeer14RecvFromStructEE8AllocateEPKcj @ 0x32f1d0 =====
int __fastcall DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::Allocate(int *a1, int a2, int a3)
{
  _DWORD *v6; // r3
  int v7; // r1
  int v8; // r2
  int result; // r0
  _DWORD *v10; // r2
  int *v11; // r5
  unsigned int v12; // r11
  signed int v13; // r10
  int v14; // r0
  int v15; // r0
  int v16; // r2
  signed int i; // r3
  _DWORD *v18; // r3
  int v19; // r1
  int v20; // r2

  if ( a1[2] <= 0 )
  {
    result = rakMalloc_Ex(20, a2, a3);
    v11 = (int *)result;
    *a1 = result;
    if ( !result )
      return result;
    v12 = a1[4];
    a1[2] = 1;
    v13 = v12 / 0x5F8;
    v14 = rakMalloc_Ex(v12, a2, a3);
    v11[2] = v14;
    if ( v14 )
    {
      v15 = rakMalloc_Ex(4 * v13, a2, a3);
      *v11 = v15;
      if ( v15 )
      {
        v16 = v11[2];
        for ( i = 0; i < v13; ++i )
        {
          *(_DWORD *)(v16 + 1520) = v11;
          *(_DWORD *)(v15 + 4 * i) = v16;
          v16 += 1528;
        }
        v11[1] = v13;
        v18 = (_DWORD *)*a1;
        v11[4] = (int)v11;
        v11[3] = (int)v18;
        v19 = *(_DWORD *)*a1;
        v20 = *(_DWORD *)(*a1 + 4) - 1;
        *(_DWORD *)(*a1 + 4) = v20;
        return *(_DWORD *)(v19 + 4 * v20);
      }
      rakFree_Ex(v11[2], a2, a3);
    }
    return 0;
  }
  v6 = (_DWORD *)*a1;
  v7 = *(_DWORD *)*a1;
  v8 = *(_DWORD *)(*a1 + 4) - 1;
  *(_DWORD *)(*a1 + 4) = v8;
  result = *(_DWORD *)(v7 + 4 * v8);
  if ( !v8 )
  {
    --a1[2];
    *a1 = v6[3];
    *(_DWORD *)(v6[3] + 16) = v6[4];
    *(_DWORD *)(v6[4] + 12) = v6[3];
    v10 = (_DWORD *)a1[3];
    a1[3] = (int)v10 + 1;
    if ( v10 )
    {
      v6[3] = a1[1];
      v6[4] = *(_DWORD *)(a1[1] + 16);
      *(_DWORD *)(*(_DWORD *)(a1[1] + 16) + 12) = v6;
      *(_DWORD *)(a1[1] + 16) = v6;
    }
    else
    {
      a1[1] = (int)v6;
      v6[3] = v6;
      v6[4] = v6;
    }
  }
  return result;
}


// ===== _ZN14DataStructures4ListIPN6RakNet9RakString12SharedStringEED2Ev @ 0x32f500 =====
// Alternative name is '_ZN14DataStructures4ListIPN6RakNet9RakString12SharedStringEED1Ev'
int __fastcall DataStructures::List<RakNet::RakString::SharedString *>::~List(int a1)
{
  void *v2; // r0

  if ( *(_DWORD *)(a1 + 8) )
  {
    v2 = *(void **)a1;
    if ( v2 )
      operator delete[](v2);
  }
  return a1;
}


// ===== _ZN14DataStructures4ListIPN6RakNet9RakString12SharedStringEE6InsertERKS4_PKcj @ 0x32fb8c =====
unsigned int __fastcall DataStructures::List<RakNet::RakString::SharedString *>::Insert(
        unsigned int result,
        _DWORD *a2)
{
  unsigned int *v2; // r4
  int v3; // r3
  int v5; // r3
  unsigned int v6; // r0
  unsigned int v7; // r5
  unsigned int i; // r3

  v2 = (unsigned int *)result;
  v3 = *(_DWORD *)(result + 4);
  if ( v3 == *(_DWORD *)(result + 8) )
  {
    if ( v3 )
      v5 = 2 * v3;
    else
      v5 = 16;
    *(_DWORD *)(result + 8) = v5;
    result = *(_DWORD *)(result + 8);
    if ( result )
    {
      if ( result > 0x1FC00000 )
        v6 = -1;
      else
        v6 = 4 * result;
      result = operator new[](v6);
    }
    v7 = result;
    if ( *v2 )
    {
      for ( i = 0; ; ++i )
      {
        result = *v2;
        if ( i >= v2[1] )
          break;
        *(_DWORD *)(v7 + 4 * i) = *(_DWORD *)(result + 4 * i);
      }
      if ( result )
        operator delete[]((void *)result);
    }
    *v2 = v7;
  }
  *(_DWORD *)(*v2 + 4 * v2[1]++) = *a2;
  return result;
}


// ===== _ZN14DataStructures4ListIPN6RakNet9RakString12SharedStringEE13RemoveAtIndexEj @ 0x32fcc8 =====
_DWORD *__fastcall DataStructures::List<RakNet::RakString::SharedString *>::RemoveAtIndex(
        _DWORD *result,
        unsigned int a2)
{
  int i; // r3
  unsigned int v3; // r2

  if ( a2 < result[1] )
  {
    for ( i = 4 * a2; ; i += 4 )
    {
      v3 = result[1] - 1;
      if ( a2 >= v3 )
        break;
      ++a2;
      *(_DWORD *)(*result + i) = *(_DWORD *)(*result + i + 4);
    }
    result[1] = v3;
  }
  return result;
}


// ===== _ZN14DataStructures13RangeNodeCompIN6RakNet8uint24_tEEEiRKT_RKNS_9RangeNodeIS3_EE @ 0x330c1a =====
int __fastcall DataStructures::RangeNodeComp<RakNet::uint24_t>(_DWORD *a1, _DWORD *a2)
{
  if ( *a1 < *a2 )
    return -1;
  else
    return *a1 != *a2;
}


// ===== _ZN14DataStructures9RangeListIN6RakNet8uint24_tEED2Ev @ 0x331b6a =====
// Alternative name is '_ZN14DataStructures9RangeListIN6RakNet8uint24_tEED1Ev'
int *__fastcall DataStructures::RangeList<RakNet::uint24_t>::~RangeList(int *a1)
{
  sub_330CEC(a1, 1);
  sub_330CEC(a1, 0);
  if ( a1[2] )
    sub_330CE2(*a1);
  return a1;
}


// ===== _ZN14DataStructures5QueueIPN6RakNet14InternalPacketEE3PopEv @ 0x331b9a =====
int __fastcall DataStructures::Queue<RakNet::InternalPacket *>::Pop(_DWORD *a1)
{
  int v1; // r1
  int v2; // r3
  int v3; // r3
  int v4; // r3

  v1 = a1[3];
  v2 = a1[1] + 1;
  a1[1] = v2;
  if ( v2 == v1 )
    a1[1] = 0;
  v3 = a1[1];
  if ( v3 )
    v4 = v3 + 0x40000000;
  else
    v4 = v1 + 0x40000000;
  return *(_DWORD *)(*a1 + 4 * (v4 - 1));
}


// ===== _ZN14DataStructures4ListIPN6RakNet14InternalPacketEE11PreallocateEjPKcj @ 0x331bc2 =====
void __fastcall DataStructures::List<RakNet::InternalPacket *>::Preallocate(int a1, unsigned int a2)
{
  unsigned int v3; // r3
  unsigned int v4; // r0
  unsigned int v5; // r0
  unsigned int v6; // r5
  unsigned int i; // r3

  v3 = *(_DWORD *)(a1 + 8);
  if ( v3 )
    v4 = *(_DWORD *)(a1 + 8);
  else
    v4 = 16;
  while ( v4 < a2 )
    v4 *= 2;
  if ( v3 < v4 )
  {
    *(_DWORD *)(a1 + 8) = v4;
    v5 = sub_330CC6(v4);
    v6 = v5;
    if ( *(_DWORD *)a1 )
    {
      for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
        *(_DWORD *)(v5 + 4 * i) = *(_DWORD *)(*(_DWORD *)a1 + 4 * i);
      sub_330C6A(*(void **)a1);
    }
    *(_DWORD *)a1 = v6;
  }
}


// ===== _ZN14DataStructures4ListIjE11PreallocateEjPKcj @ 0x331c08 =====
void __fastcall DataStructures::List<unsigned int>::Preallocate(int a1, unsigned int a2)
{
  unsigned int v3; // r2
  unsigned int v4; // r3
  unsigned int v5; // r0
  int v6; // r5
  unsigned int i; // r2

  v3 = *(_DWORD *)(a1 + 8);
  if ( v3 )
    v4 = *(_DWORD *)(a1 + 8);
  else
    v4 = 16;
  while ( v4 < a2 )
    v4 *= 2;
  if ( v3 < v4 )
  {
    *(_DWORD *)(a1 + 8) = v4;
    if ( v4 )
    {
      if ( v4 > 0x1FC00000 )
        v5 = -1;
      else
        v5 = 4 * v4;
      v6 = operator new[](v5);
    }
    else
    {
      v6 = 0;
    }
    if ( *(_DWORD *)a1 )
    {
      for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
        *(_DWORD *)(v6 + 4 * i) = *(_DWORD *)(*(_DWORD *)a1 + 4 * i);
      sub_330C9C(*(void **)a1);
    }
    *(_DWORD *)a1 = v6;
  }
}


// ===== _ZN14DataStructures10MemoryPoolIN6RakNet14InternalPacketEE5ClearEPKcj @ 0x331c60 =====
_DWORD *__fastcall DataStructures::MemoryPool<RakNet::InternalPacket>::Clear(_DWORD *result, int a2, int a3)
{
  _DWORD *v3; // r6
  _DWORD *i; // r7
  _DWORD *v7; // r10
  _DWORD *j; // r7
  _DWORD *v9; // r9

  v3 = result;
  if ( (int)result[2] > 0 )
  {
    for ( i = (_DWORD *)*result; ; i = v7 )
    {
      rakFree_Ex(*i, a2, a3);
      rakFree_Ex(i[2], a2, a3);
      v7 = (_DWORD *)i[3];
      if ( v7 == (_DWORD *)*v3 )
        break;
      rakFree_Ex(i, a2, a3);
    }
    result = (_DWORD *)rakFree_Ex(i, a2, a3);
  }
  if ( (int)v3[3] > 0 )
  {
    for ( j = (_DWORD *)v3[1]; ; j = v9 )
    {
      rakFree_Ex(*j, a2, a3);
      rakFree_Ex(j[2], a2, a3);
      v9 = (_DWORD *)j[3];
      if ( v9 == (_DWORD *)v3[1] )
        break;
      rakFree_Ex(j, a2, a3);
    }
    result = (_DWORD *)rakFree_Ex(j, a2, a3);
  }
  v3[2] = 0;
  v3[3] = 0;
  return result;
}


// ===== _ZN14DataStructures10MemoryPoolIN6RakNet28InternalPacketRefCountedDataEE5ClearEPKcj @ 0x331d0c =====
_DWORD *__fastcall DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Clear(
        _DWORD *result,
        int a2,
        int a3)
{
  _DWORD *v3; // r6
  _DWORD *i; // r7
  _DWORD *v7; // r10
  _DWORD *j; // r7
  _DWORD *v9; // r9

  v3 = result;
  if ( (int)result[2] > 0 )
  {
    for ( i = (_DWORD *)*result; ; i = v7 )
    {
      rakFree_Ex(*i, a2, a3);
      rakFree_Ex(i[2], a2, a3);
      v7 = (_DWORD *)i[3];
      if ( v7 == (_DWORD *)*v3 )
        break;
      rakFree_Ex(i, a2, a3);
    }
    result = (_DWORD *)rakFree_Ex(i, a2, a3);
  }
  if ( (int)v3[3] > 0 )
  {
    for ( j = (_DWORD *)v3[1]; ; j = v9 )
    {
      rakFree_Ex(*j, a2, a3);
      rakFree_Ex(j[2], a2, a3);
      v9 = (_DWORD *)j[3];
      if ( v9 == (_DWORD *)v3[1] )
        break;
      rakFree_Ex(j, a2, a3);
    }
    result = (_DWORD *)rakFree_Ex(j, a2, a3);
  }
  v3[2] = 0;
  v3[3] = 0;
  return result;
}


// ===== _ZN14DataStructures5QueueIN6RakNet16ReliabilityLayer19DatagramHistoryNodeEE3PopEv @ 0x331dc8 =====
_DWORD *__fastcall DataStructures::Queue<RakNet::ReliabilityLayer::DatagramHistoryNode>::Pop(_DWORD *a1, _DWORD *a2)
{
  int v3; // r0
  int v4; // r3
  int v5; // r2
  int v6; // r2
  int *v7; // r3
  int v8; // r0
  int v9; // r1
  int v10; // r2
  int v11; // r3

  v3 = a2[3];
  v4 = a2[1] + 1;
  a2[1] = v4;
  if ( v4 == v3 )
    a2[1] = 0;
  v5 = a2[1];
  if ( v5 )
    v6 = v5 + 0x10000000;
  else
    v6 = v3 + 0x10000000;
  v7 = (int *)(*a2 + 16 * (v6 - 1));
  v8 = *v7;
  v9 = v7[1];
  v10 = v7[2];
  v11 = v7[3];
  *a1 = v8;
  a1[1] = v9;
  a1[2] = v10;
  a1[3] = v11;
  return a1;
}


// ===== _ZN14DataStructures10MemoryPoolIN6RakNet16ReliabilityLayer17MessageNumberNodeEE5ClearEPKcj @ 0x331dfc =====
_DWORD *__fastcall DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Clear(
        _DWORD *result,
        int a2,
        int a3)
{
  _DWORD *v3; // r6
  _DWORD *i; // r7
  _DWORD *v7; // r10
  _DWORD *j; // r7
  _DWORD *v9; // r9

  v3 = result;
  if ( (int)result[2] > 0 )
  {
    for ( i = (_DWORD *)*result; ; i = v7 )
    {
      rakFree_Ex(*i, a2, a3);
      rakFree_Ex(i[2], a2, a3);
      v7 = (_DWORD *)i[3];
      if ( v7 == (_DWORD *)*v3 )
        break;
      rakFree_Ex(i, a2, a3);
    }
    result = (_DWORD *)rakFree_Ex(i, a2, a3);
  }
  if ( (int)v3[3] > 0 )
  {
    for ( j = (_DWORD *)v3[1]; ; j = v9 )
    {
      rakFree_Ex(*j, a2, a3);
      rakFree_Ex(j[2], a2, a3);
      v9 = (_DWORD *)j[3];
      if ( v9 == (_DWORD *)v3[1] )
        break;
      rakFree_Ex(j, a2, a3);
    }
    result = (_DWORD *)rakFree_Ex(j, a2, a3);
  }
  v3[2] = 0;
  v3[3] = 0;
  return result;
}


// ===== _ZN14DataStructures5QueueIPN6RakNet14InternalPacketEE4PushERKS3_PKcj @ 0x331ea8 =====
void __fastcall DataStructures::Queue<RakNet::InternalPacket *>::Push(unsigned int *a1, _DWORD *a2)
{
  _DWORD *v4; // r0
  unsigned int v5; // r3
  _DWORD *v6; // r2
  unsigned int v7; // r3
  unsigned int v8; // r0
  unsigned int v9; // r6
  unsigned int i; // r5
  unsigned int v11; // r1
  void *v12; // r0

  if ( a1[3] )
  {
    v5 = a1[2];
    v6 = (_DWORD *)*a1;
    a1[2] = v5 + 1;
    v6[v5] = *a2;
    v7 = a1[2];
    v8 = a1[3];
    if ( v7 == v8 )
      a1[2] = 0;
    if ( a1[2] == a1[1] )
    {
      v9 = sub_330CC6(2 * v8);
      if ( v9 )
      {
        for ( i = 0; ; ++i )
        {
          v11 = a1[3];
          if ( i >= v11 )
            break;
          *(_DWORD *)(v9 + 4 * i) = *(_DWORD *)(*a1 + 4 * ((a1[1] + i) % v11));
        }
        a1[2] = v11;
        a1[1] = 0;
        v12 = (void *)*a1;
        a1[3] = 2 * v11;
        sub_330C6A(v12);
        *a1 = v9;
      }
    }
  }
  else
  {
    v4 = (_DWORD *)operator new[](0x40u);
    a1[2] = 1;
    *a1 = (unsigned int)v4;
    a1[1] = 0;
    *v4 = *a2;
    a1[3] = 16;
  }
}


// ===== _ZN14DataStructures4ListIN6RakNet16ReliabilityLayer28UnreliableWithAckReceiptNodeEE13RemoveAtIndexEj @ 0x331f28 =====
_DWORD *__fastcall DataStructures::List<RakNet::ReliabilityLayer::UnreliableWithAckReceiptNode>::RemoveAtIndex(
        _DWORD *result,
        unsigned int a2)
{
  int i; // r3
  unsigned int v3; // r2
  int v4; // r6
  int v5; // r5

  if ( a2 < result[1] )
  {
    for ( i = 16 * a2; ; i += 16 )
    {
      v3 = result[1] - 1;
      if ( a2 >= v3 )
        break;
      ++a2;
      v4 = *result + i + 16;
      v5 = *result + i;
      *(_DWORD *)v5 = *(_DWORD *)v4;
      *(_DWORD *)(v5 + 4) = *(_DWORD *)(v4 + 4);
      *(_QWORD *)(v5 + 8) = *(_QWORD *)(v4 + 8);
    }
    result[1] = v3;
  }
  return result;
}


// ===== _ZN14DataStructures5QueueIbE3PopEv @ 0x331f6e =====
int __fastcall DataStructures::Queue<bool>::Pop(int *a1)
{
  int v1; // r1
  int v2; // r3
  int v3; // r2
  int v4; // r3

  v1 = a1[3];
  v2 = a1[1] + 1;
  a1[1] = v2;
  if ( v2 == v1 )
    a1[1] = 0;
  v3 = *a1;
  v4 = a1[1];
  if ( v4 )
    return *(unsigned __int8 *)(v4 + v3 - 1);
  else
    return *(unsigned __int8 *)(v3 + v1 - 1);
}


// ===== _ZN14DataStructures5QueueIbE4PushERKbPKcj @ 0x331f94 =====
void __fastcall DataStructures::Queue<bool>::Push(_DWORD *a1, _BYTE *a2)
{
  _BYTE *v4; // r0
  int v5; // r3
  _BYTE *v6; // r2
  int v7; // r3
  int v8; // r0
  unsigned int v9; // r0
  int v10; // r6
  unsigned int i; // r5
  unsigned int v12; // r1
  _BYTE *v13; // r0

  if ( a1[3] )
  {
    v5 = a1[2];
    v6 = (_BYTE *)*a1;
    a1[2] = v5 + 1;
    v6[v5] = *a2;
    v7 = a1[2];
    v8 = a1[3];
    if ( v7 == v8 )
      a1[2] = 0;
    if ( a1[2] == a1[1] )
    {
      v9 = 2 * v8;
      if ( v9 )
      {
        v10 = operator new[](v9);
        if ( v10 )
        {
          for ( i = 0; ; ++i )
          {
            v12 = a1[3];
            if ( i >= v12 )
              break;
            *(_BYTE *)(v10 + i) = *(_BYTE *)(*a1 + (a1[1] + i) % v12);
          }
          a1[2] = v12;
          a1[1] = 0;
          v13 = (_BYTE *)*a1;
          a1[3] = 2 * v12;
          sub_330C72(v13);
          *a1 = v10;
        }
      }
    }
  }
  else
  {
    v4 = (_BYTE *)operator new[](0x10u);
    a1[2] = 1;
    *a1 = v4;
    a1[1] = 0;
    *v4 = *a2;
    a1[3] = 16;
  }
}


// ===== _ZN14DataStructures9RangeListIN6RakNet8uint24_tEE9SerializeEPNS1_9BitStreamEjb @ 0x332010 =====
int __fastcall DataStructures::RangeList<RakNet::uint24_t>::Serialize(
        _DWORD *a1,
        RakNet::BitStream *a2,
        unsigned int a3,
        int a4)
{
  unsigned int v6; // r5
  int v8; // r8
  int v9; // r10
  _DWORD *v10; // r1
  int v11; // r3
  bool v12; // zf
  int v13; // r1
  RakNet::BitStream *v14; // r0
  int v15; // r9
  unsigned int v16; // r3
  RakNet::BitStream *v17; // r0
  unsigned __int8 *v18; // r1
  int v19; // r8
  int v20; // r0
  unsigned int i; // r3
  _DWORD *v22; // lr
  _DWORD *v23; // r7
  unsigned __int8 v26[2]; // [sp+Ch] [bp-120h] BYREF
  unsigned __int16 v27; // [sp+Eh] [bp-11Eh] BYREF
  unsigned int v28[69]; // [sp+10h] [bp-11Ch] BYREF

  v6 = 0;
  v8 = 0;
  RakNet::BitStream::BitStream((int)v28);
  v27 = 0;
  while ( v6 < a1[1] && v8 + 81 <= a3 )
  {
    v9 = 8 * v6;
    v10 = (_DWORD *)(*a1 + 8 * v6);
    v11 = v10[1];
    v12 = *v10 == v11;
    if ( *v10 == v11 )
      LOBYTE(v11) = 1;
    else
      LOBYTE(v10) = 0;
    if ( v12 )
      v26[0] = v11;
    else
      v26[0] = (unsigned __int8)v10;
    RakNet::BitStream::WriteBits((RakNet::BitStream *)v28, v26, 8u, 1);
    RakNet::BitStream::Write<RakNet::uint24_t>(v28, (_BYTE *)(*a1 + v9));
    v13 = *a1 + v9;
    if ( *(_DWORD *)v13 == *(_DWORD *)(v13 + 4) )
    {
      v8 += 40;
    }
    else
    {
      RakNet::BitStream::Write<RakNet::uint24_t>(v28, (_BYTE *)(v13 + 4));
      v8 += 72;
    }
    ++v6;
    ++v27;
  }
  v14 = (RakNet::BitStream *)sub_330C44(a2);
  v15 = *(_DWORD *)a2;
  if ( RakNet::BitStream::IsNetworkOrder(v14) )
  {
    v17 = a2;
    v18 = (unsigned __int8 *)&v27;
  }
  else
  {
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)&v27, v26, (unsigned __int8 *)&dword_0 + 2, v16);
    v17 = a2;
    v18 = v26;
  }
  RakNet::BitStream::WriteBits(v17, v18, 0x10u, 1);
  v19 = v8 + *(_DWORD *)a2 - v15;
  RakNet::BitStream::Write(a2, (RakNet::BitStream *)v28, v28[0]);
  if ( a4 && v27 )
  {
    v20 = a1[1];
    for ( i = 0; i < v20 - (unsigned int)v27; ++i )
    {
      v22 = (_DWORD *)(*a1 + 8 * (v27 + i));
      v23 = (_DWORD *)(*a1 + 8 * i);
      *v23 = *v22;
      v23[1] = v22[1];
    }
    a1[1] -= v27;
  }
  RakNet::BitStream::~BitStream((RakNet::BitStream *)v28);
  return v19;
}


// ===== _ZN14DataStructures4ListIPN6RakNet14InternalPacketEE6InsertERKS3_PKcj @ 0x332280 =====
unsigned int __fastcall DataStructures::List<RakNet::InternalPacket *>::Insert(unsigned int result, _DWORD *a2)
{
  unsigned int v2; // r4
  int v3; // r3
  int v5; // r3
  unsigned int v6; // r5
  unsigned int i; // r3

  v2 = result;
  v3 = *(_DWORD *)(result + 4);
  if ( v3 == *(_DWORD *)(result + 8) )
  {
    if ( v3 )
      v5 = 2 * v3;
    else
      v5 = 16;
    *(_DWORD *)(result + 8) = v5;
    result = sub_330CC6(*(_DWORD *)(result + 8));
    v6 = result;
    if ( *(_DWORD *)v2 )
    {
      for ( i = 0; i < *(_DWORD *)(v2 + 4); ++i )
        *(_DWORD *)(result + 4 * i) = *(_DWORD *)(*(_DWORD *)v2 + 4 * i);
      sub_330C6A(*(void **)v2);
    }
    *(_DWORD *)v2 = v6;
  }
  *(_DWORD *)(*(_DWORD *)v2 + 4 * (*(_DWORD *)(v2 + 4))++) = *a2;
  return result;
}


// ===== _ZN14DataStructures10MemoryPoolIN6RakNet14InternalPacketEE8AllocateEPKcj @ 0x3322d4 =====
int __fastcall DataStructures::MemoryPool<RakNet::InternalPacket>::Allocate(int *a1, int a2, int a3)
{
  _DWORD *v6; // r3
  int v7; // r1
  int v8; // r2
  int result; // r0
  _DWORD *v10; // r2
  int *v11; // r5
  unsigned int v12; // r11
  signed int v13; // r10
  int v14; // r0
  int v15; // r0
  int v16; // r2
  signed int i; // r3
  _DWORD *v18; // r3
  int v19; // r1
  int v20; // r2

  if ( a1[2] <= 0 )
  {
    result = rakMalloc_Ex(20, a2, a3);
    v11 = (int *)result;
    *a1 = result;
    if ( !result )
      return result;
    v12 = a1[4];
    a1[2] = 1;
    v13 = v12 / 0xE8;
    v14 = rakMalloc_Ex(v12, a2, a3);
    v11[2] = v14;
    if ( v14 )
    {
      v15 = rakMalloc_Ex(4 * v13, a2, a3);
      *v11 = v15;
      if ( v15 )
      {
        v16 = v11[2];
        for ( i = 0; i < v13; ++i )
        {
          *(_DWORD *)(v16 + 224) = v11;
          *(_DWORD *)(v15 + 4 * i) = v16;
          v16 += 232;
        }
        v11[1] = v13;
        v18 = (_DWORD *)*a1;
        v11[4] = (int)v11;
        v11[3] = (int)v18;
        v19 = *(_DWORD *)*a1;
        v20 = *(_DWORD *)(*a1 + 4) - 1;
        *(_DWORD *)(*a1 + 4) = v20;
        return *(_DWORD *)(v19 + 4 * v20);
      }
      rakFree_Ex(v11[2], a2, a3);
    }
    return 0;
  }
  v6 = (_DWORD *)*a1;
  v7 = *(_DWORD *)*a1;
  v8 = *(_DWORD *)(*a1 + 4) - 1;
  *(_DWORD *)(*a1 + 4) = v8;
  result = *(_DWORD *)(v7 + 4 * v8);
  if ( !v8 )
  {
    --a1[2];
    *a1 = v6[3];
    *(_DWORD *)(v6[3] + 16) = v6[4];
    *(_DWORD *)(v6[4] + 12) = v6[3];
    v10 = (_DWORD *)a1[3];
    a1[3] = (int)v10 + 1;
    if ( v10 )
    {
      v6[3] = a1[1];
      v6[4] = *(_DWORD *)(a1[1] + 16);
      *(_DWORD *)(*(_DWORD *)(a1[1] + 16) + 12) = v6;
      *(_DWORD *)(a1[1] + 16) = v6;
    }
    else
    {
      a1[1] = (int)v6;
      v6[3] = v6;
      v6[4] = v6;
    }
  }
  return result;
}


// ===== _ZN14DataStructures10MemoryPoolIN6RakNet14InternalPacketEE7ReleaseEPS2_PKcj @ 0x332724 =====
unsigned int __fastcall DataStructures::MemoryPool<RakNet::InternalPacket>::Release(
        unsigned int result,
        int a2,
        int a3,
        int a4)
{
  _DWORD *v5; // r4
  _DWORD *v7; // r5
  _DWORD *v8; // r2
  int v9; // r3
  int v10; // r3

  v5 = *(_DWORD **)(a2 + 224);
  v7 = (_DWORD *)result;
  v8 = (_DWORD *)*v5;
  v9 = v5[1];
  if ( v9 )
  {
    v5[1] = v9 + 1;
    v8[v9] = a2;
    result = *(_DWORD *)(result + 16) / 0xE8u;
    if ( v5[1] == result && (int)v7[2] > 3 )
    {
      if ( v5 == (_DWORD *)*v7 )
        *v7 = v5[3];
      *(_DWORD *)(v5[4] + 12) = v5[3];
      *(_DWORD *)(v5[3] + 16) = v5[4];
      --v7[2];
      rakFree_Ex(*v5, a3, a4);
      rakFree_Ex(v5[2], a3, a4);
      return rakFree_Ex(v5, a3, a4);
    }
  }
  else
  {
    v5[1] = 1;
    *v8 = a2;
    --*(_DWORD *)(result + 12);
    *(_DWORD *)(v5[3] + 16) = v5[4];
    *(_DWORD *)(v5[4] + 12) = v5[3];
    if ( *(int *)(result + 12) > 0 && v5 == *(_DWORD **)(result + 4) )
      *(_DWORD *)(result + 4) = v5[3];
    v10 = *(_DWORD *)(result + 8);
    *(_DWORD *)(result + 8) = v10 + 1;
    if ( v10 )
    {
      v5[3] = *(_DWORD *)result;
      v5[4] = *(_DWORD *)(*(_DWORD *)result + 16);
      *(_DWORD *)(*(_DWORD *)(*(_DWORD *)result + 16) + 12) = v5;
      *(_DWORD *)(*(_DWORD *)result + 16) = v5;
    }
    else
    {
      *(_DWORD *)result = v5;
      v5[3] = v5;
      v5[4] = v5;
    }
  }
  return result;
}


// ===== _ZN14DataStructures10MemoryPoolIN6RakNet16ReliabilityLayer17MessageNumberNodeEE7ReleaseEPS3_PKcj @ 0x3328b4 =====
unsigned int __fastcall DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Release(
        unsigned int result,
        int a2,
        int a3,
        int a4)
{
  _DWORD *v5; // r4
  _DWORD *v7; // r5
  _DWORD *v8; // r2
  int v9; // r3
  int v10; // r3

  v5 = *(_DWORD **)(a2 + 8);
  v7 = (_DWORD *)result;
  v8 = (_DWORD *)*v5;
  v9 = v5[1];
  if ( v9 )
  {
    v5[1] = v9 + 1;
    v8[v9] = a2;
    result = *(_DWORD *)(result + 16) / 0xCu;
    if ( v5[1] == result && (int)v7[2] > 3 )
    {
      if ( v5 == (_DWORD *)*v7 )
        *v7 = v5[3];
      *(_DWORD *)(v5[4] + 12) = v5[3];
      *(_DWORD *)(v5[3] + 16) = v5[4];
      --v7[2];
      rakFree_Ex(*v5, a3, a4);
      rakFree_Ex(v5[2], a3, a4);
      return rakFree_Ex(v5, a3, a4);
    }
  }
  else
  {
    v5[1] = 1;
    *v8 = a2;
    --*(_DWORD *)(result + 12);
    *(_DWORD *)(v5[3] + 16) = v5[4];
    *(_DWORD *)(v5[4] + 12) = v5[3];
    if ( *(int *)(result + 12) > 0 && v5 == *(_DWORD **)(result + 4) )
      *(_DWORD *)(result + 4) = v5[3];
    v10 = *(_DWORD *)(result + 8);
    *(_DWORD *)(result + 8) = v10 + 1;
    if ( v10 )
    {
      v5[3] = *(_DWORD *)result;
      v5[4] = *(_DWORD *)(*(_DWORD *)result + 16);
      *(_DWORD *)(*(_DWORD *)(*(_DWORD *)result + 16) + 12) = v5;
      *(_DWORD *)(*(_DWORD *)result + 16) = v5;
    }
    else
    {
      *(_DWORD *)result = v5;
      v5[3] = v5;
      v5[4] = v5;
    }
  }
  return result;
}


// ===== _ZN14DataStructures5QueueIN6RakNet16ReliabilityLayer19DatagramHistoryNodeEE4PushERKS3_PKcj @ 0x3329e0 =====
void __fastcall DataStructures::Queue<RakNet::ReliabilityLayer::DatagramHistoryNode>::Push(char **a1, int *a2)
{
  char *v4; // r0
  int v5; // r1
  int v6; // r2
  int v7; // r3
  char *v8; // r3
  char *v9; // r6
  char *v10; // r6
  int v11; // r0
  int v12; // r1
  int v13; // r2
  int v14; // r3
  _DWORD *v15; // t0
  char *v16; // r0
  unsigned int v17; // r0
  char *v18; // r7
  unsigned int v19; // r5
  unsigned int v20; // r1
  char *v21; // r6
  int v22; // r8
  unsigned int v23; // r0
  char *v24; // r1
  char *v25; // r6
  int v26; // r0
  int v27; // r1
  int v28; // r2
  int v29; // r3
  _DWORD *v30; // t0

  if ( a1[3] )
  {
    v8 = a1[2];
    v9 = *a1;
    a1[2] = v8 + 1;
    v10 = &v9[16 * (_DWORD)v8];
    v11 = *a2;
    v15 = a2 + 1;
    v12 = a2[1];
    v13 = *++v15;
    v14 = v15[1];
    *(_DWORD *)v10 = v11;
    *((_DWORD *)v10 + 1) = v12;
    *((_DWORD *)v10 + 2) = v13;
    *((_DWORD *)v10 + 3) = v14;
    v16 = a1[3];
    if ( a1[2] == v16 )
      a1[2] = 0;
    if ( a1[2] == a1[1] && 2 * (_DWORD)v16 )
    {
      if ( (unsigned int)(2 * (_DWORD)v16) > 0x7F00000 )
        v17 = -1;
      else
        v17 = 32 * (_DWORD)v16;
      v18 = (char *)operator new[](v17);
      if ( v18 )
      {
        v19 = 0;
        while ( 1 )
        {
          v20 = (unsigned int)a1[3];
          v21 = *a1;
          if ( v19 >= v20 )
            break;
          v22 = 16 * v19;
          v23 = (unsigned int)&a1[1][v19++];
          v24 = &v21[16 * (v23 % v20)];
          v25 = &v18[v22];
          v26 = *(_DWORD *)v24;
          v30 = v24 + 4;
          v27 = *((_DWORD *)v24 + 1);
          v28 = *++v30;
          v29 = v30[1];
          *(_DWORD *)v25 = v26;
          *((_DWORD *)v25 + 1) = v27;
          *((_DWORD *)v25 + 2) = v28;
          *((_DWORD *)v25 + 3) = v29;
        }
        a1[2] = (char *)v20;
        a1[1] = 0;
        a1[3] = (char *)(2 * v20);
        if ( v21 )
          operator delete[](v21);
        *a1 = v18;
      }
    }
  }
  else
  {
    v4 = (char *)operator new[](0x100u);
    a1[2] = (_BYTE *)(&dword_0 + 1);
    *a1 = v4;
    a1[1] = 0;
    v5 = a2[1];
    v6 = a2[2];
    v7 = a2[3];
    *(_DWORD *)v4 = *a2;
    *((_DWORD *)v4 + 1) = v5;
    *((_DWORD *)v4 + 2) = v6;
    *((_DWORD *)v4 + 3) = v7;
    a1[3] = (char *)&word_10;
  }
}


// ===== _ZN14DataStructures10MemoryPoolIN6RakNet16ReliabilityLayer17MessageNumberNodeEE8AllocateEPKcj @ 0x332aec =====
int __fastcall DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Allocate(
        int *a1,
        int a2,
        int a3)
{
  _DWORD *v6; // r3
  int v7; // r1
  int v8; // r2
  int result; // r0
  _DWORD *v10; // r2
  int *v11; // r5
  unsigned int v12; // r11
  signed int v13; // r10
  int v14; // r0
  int v15; // r0
  int v16; // r2
  signed int i; // r3
  _DWORD *v18; // r3
  int v19; // r1
  int v20; // r2

  if ( a1[2] <= 0 )
  {
    result = rakMalloc_Ex(20, a2, a3);
    v11 = (int *)result;
    *a1 = result;
    if ( !result )
      return result;
    v12 = a1[4];
    a1[2] = 1;
    v13 = v12 / 0xC;
    v14 = rakMalloc_Ex(v12, a2, a3);
    v11[2] = v14;
    if ( v14 )
    {
      v15 = rakMalloc_Ex(4 * v13, a2, a3);
      *v11 = v15;
      if ( v15 )
      {
        v16 = v11[2];
        for ( i = 0; i < v13; ++i )
        {
          *(_DWORD *)(v16 + 8) = v11;
          *(_DWORD *)(v15 + 4 * i) = v16;
          v16 += 12;
        }
        v11[1] = v13;
        v18 = (_DWORD *)*a1;
        v11[4] = (int)v11;
        v11[3] = (int)v18;
        v19 = *(_DWORD *)*a1;
        v20 = *(_DWORD *)(*a1 + 4) - 1;
        *(_DWORD *)(*a1 + 4) = v20;
        return *(_DWORD *)(v19 + 4 * v20);
      }
      rakFree_Ex(v11[2], a2, a3);
    }
    return 0;
  }
  v6 = (_DWORD *)*a1;
  v7 = *(_DWORD *)*a1;
  v8 = *(_DWORD *)(*a1 + 4) - 1;
  *(_DWORD *)(*a1 + 4) = v8;
  result = *(_DWORD *)(v7 + 4 * v8);
  if ( !v8 )
  {
    --a1[2];
    *a1 = v6[3];
    *(_DWORD *)(v6[3] + 16) = v6[4];
    *(_DWORD *)(v6[4] + 12) = v6[3];
    v10 = (_DWORD *)a1[3];
    a1[3] = (int)v10 + 1;
    if ( v10 )
    {
      v6[3] = a1[1];
      v6[4] = *(_DWORD *)(a1[1] + 16);
      *(_DWORD *)(*(_DWORD *)(a1[1] + 16) + 12) = v6;
      *(_DWORD *)(a1[1] + 16) = v6;
    }
    else
    {
      a1[1] = (int)v6;
      v6[3] = v6;
      v6[4] = v6;
    }
  }
  return result;
}


// ===== _ZN14DataStructures10MemoryPoolIN6RakNet28InternalPacketRefCountedDataEE8AllocateEPKcj @ 0x332c9c =====
int __fastcall DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Allocate(int *a1, int a2, int a3)
{
  _DWORD *v6; // r3
  int v7; // r1
  int v8; // r2
  int result; // r0
  _DWORD *v10; // r2
  int *v11; // r5
  unsigned int v12; // r11
  signed int v13; // r10
  int v14; // r0
  int v15; // r0
  int v16; // r2
  signed int i; // r3
  _DWORD *v18; // r3
  int v19; // r1
  int v20; // r2

  if ( a1[2] <= 0 )
  {
    result = rakMalloc_Ex(20, a2, a3);
    v11 = (int *)result;
    *a1 = result;
    if ( !result )
      return result;
    v12 = a1[4];
    a1[2] = 1;
    v13 = v12 / 0xC;
    v14 = rakMalloc_Ex(v12, a2, a3);
    v11[2] = v14;
    if ( v14 )
    {
      v15 = rakMalloc_Ex(4 * v13, a2, a3);
      *v11 = v15;
      if ( v15 )
      {
        v16 = v11[2];
        for ( i = 0; i < v13; ++i )
        {
          *(_DWORD *)(v16 + 8) = v11;
          *(_DWORD *)(v15 + 4 * i) = v16;
          v16 += 12;
        }
        v11[1] = v13;
        v18 = (_DWORD *)*a1;
        v11[4] = (int)v11;
        v11[3] = (int)v18;
        v19 = *(_DWORD *)*a1;
        v20 = *(_DWORD *)(*a1 + 4) - 1;
        *(_DWORD *)(*a1 + 4) = v20;
        return *(_DWORD *)(v19 + 4 * v20);
      }
      rakFree_Ex(v11[2], a2, a3);
    }
    return 0;
  }
  v6 = (_DWORD *)*a1;
  v7 = *(_DWORD *)*a1;
  v8 = *(_DWORD *)(*a1 + 4) - 1;
  *(_DWORD *)(*a1 + 4) = v8;
  result = *(_DWORD *)(v7 + 4 * v8);
  if ( !v8 )
  {
    --a1[2];
    *a1 = v6[3];
    *(_DWORD *)(v6[3] + 16) = v6[4];
    *(_DWORD *)(v6[4] + 12) = v6[3];
    v10 = (_DWORD *)a1[3];
    a1[3] = (int)v10 + 1;
    if ( v10 )
    {
      v6[3] = a1[1];
      v6[4] = *(_DWORD *)(a1[1] + 16);
      *(_DWORD *)(*(_DWORD *)(a1[1] + 16) + 12) = v6;
      *(_DWORD *)(a1[1] + 16) = v6;
    }
    else
    {
      a1[1] = (int)v6;
      v6[3] = v6;
      v6[4] = v6;
    }
  }
  return result;
}


// ===== _ZN14DataStructures10MemoryPoolIN6RakNet28InternalPacketRefCountedDataEE7ReleaseEPS2_PKcj @ 0x332de8 =====
unsigned int __fastcall DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Release(
        unsigned int result,
        int a2,
        int a3,
        int a4)
{
  _DWORD *v5; // r4
  _DWORD *v7; // r5
  _DWORD *v8; // r2
  int v9; // r3
  int v10; // r3

  v5 = *(_DWORD **)(a2 + 8);
  v7 = (_DWORD *)result;
  v8 = (_DWORD *)*v5;
  v9 = v5[1];
  if ( v9 )
  {
    v5[1] = v9 + 1;
    v8[v9] = a2;
    result = *(_DWORD *)(result + 16) / 0xCu;
    if ( v5[1] == result && (int)v7[2] > 3 )
    {
      if ( v5 == (_DWORD *)*v7 )
        *v7 = v5[3];
      *(_DWORD *)(v5[4] + 12) = v5[3];
      *(_DWORD *)(v5[3] + 16) = v5[4];
      --v7[2];
      rakFree_Ex(*v5, a3, a4);
      rakFree_Ex(v5[2], a3, a4);
      return rakFree_Ex(v5, a3, a4);
    }
  }
  else
  {
    v5[1] = 1;
    *v8 = a2;
    --*(_DWORD *)(result + 12);
    *(_DWORD *)(v5[3] + 16) = v5[4];
    *(_DWORD *)(v5[4] + 12) = v5[3];
    if ( *(int *)(result + 12) > 0 && v5 == *(_DWORD **)(result + 4) )
      *(_DWORD *)(result + 4) = v5[3];
    v10 = *(_DWORD *)(result + 8);
    *(_DWORD *)(result + 8) = v10 + 1;
    if ( v10 )
    {
      v5[3] = *(_DWORD *)result;
      v5[4] = *(_DWORD *)(*(_DWORD *)result + 16);
      *(_DWORD *)(*(_DWORD *)(*(_DWORD *)result + 16) + 12) = v5;
      *(_DWORD *)(*(_DWORD *)result + 16) = v5;
    }
    else
    {
      *(_DWORD *)result = v5;
      v5[3] = v5;
      v5[4] = v5;
    }
  }
  return result;
}


// ===== _ZN14DataStructures4ListINS_4HeapIyPN6RakNet14InternalPacketELb0EE8HeapNodeEED2Ev @ 0x3338de =====
// Alternative name is '_ZN14DataStructures4ListINS_4HeapIyPN6RakNet14InternalPacketELb0EE8HeapNodeEED1Ev'
int __fastcall DataStructures::List<DataStructures::Heap<unsigned long long,RakNet::InternalPacket *,false>::HeapNode>::~List(
        int a1)
{
  void *v2; // r0

  if ( *(_DWORD *)(a1 + 8) )
  {
    v2 = *(void **)a1;
    if ( v2 )
      operator delete[](v2);
  }
  return a1;
}


// ===== _ZN14DataStructures4HeapIyPN6RakNet14InternalPacketELb0EE4SwapEjj @ 0x333a8a =====
int __fastcall DataStructures::Heap<unsigned long long,RakNet::InternalPacket *,false>::Swap(
        _DWORD *a1,
        int a2,
        int a3)
{
  int v3; // r2
  int *v4; // r3
  int *v5; // r6
  _DWORD *v6; // r4
  int v8; // [sp+0h] [bp-14h]
  int v9; // [sp+4h] [bp-10h]
  int v10; // [sp+8h] [bp-Ch]

  v3 = 16 * a3;
  v4 = (int *)(*a1 + 16 * a2);
  v5 = (int *)(*a1 + v3);
  v8 = *v4;
  v9 = v4[1];
  v10 = v4[2];
  *v4 = *v5;
  v4[1] = v5[1];
  v4[2] = v5[2];
  v6 = (_DWORD *)(*a1 + v3);
  *v6 = v8;
  v6[1] = v9;
  v6[2] = v10;
  return v10;
}


// ===== _ZN14DataStructures4HeapIyPN6RakNet14InternalPacketELb0EE3PopEj @ 0x333acc =====
int __fastcall DataStructures::Heap<unsigned long long,RakNet::InternalPacket *,false>::Pop(int *a1, int a2)
{
  int v3; // r2
  _DWORD *v4; // r4
  _DWORD *v5; // r5
  int v6; // r11
  unsigned __int64 v7; // r4
  unsigned int v8; // r3
  unsigned int v9; // r9
  unsigned int v10; // r10
  bool v11; // cf
  int v12; // r3
  unsigned __int64 v13; // r0

  v3 = a2;
  v4 = (_DWORD *)(*a1 + 16 * a2);
  v5 = (_DWORD *)(*a1 + 16 * (a1[1] - 1));
  v6 = v4[2];
  *v4 = *v5;
  v4[1] = v5[1];
  v4[2] = v5[2];
  v7 = *(_QWORD *)(16 * a2 + *a1);
  --a1[1];
  while ( 1 )
  {
    v8 = a1[1];
    v9 = 2 * v3 + 1;
    v10 = 2 * v3 + 2;
    if ( v9 >= v8 )
      break;
    v11 = v10 >= v8;
    v12 = *a1;
    if ( v11 )
    {
      if ( *(_QWORD *)(v12 + 16 * v9) < v7 )
        DataStructures::Heap<unsigned long long,RakNet::InternalPacket *,false>::Swap(a1, 2 * v3 + 1, v3);
      return v6;
    }
    v13 = *(_QWORD *)(16 * v9 + v12);
    if ( v13 >= v7 && *(_QWORD *)(v12 + 16 * v10) >= v7 )
      return v6;
    if ( v13 >= *(_QWORD *)(v12 + 16 * v10) )
    {
      DataStructures::Heap<unsigned long long,RakNet::InternalPacket *,false>::Swap(a1, 2 * v3 + 2, v3);
      v9 = v10;
    }
    else
    {
      DataStructures::Heap<unsigned long long,RakNet::InternalPacket *,false>::Swap(a1, 2 * v3 + 1, v3);
    }
    v3 = v9;
  }
  return v6;
}


// ===== _ZN14DataStructures4ListINS_4HeapIyPN6RakNet14InternalPacketELb0EE8HeapNodeEE6InsertERKS6_PKcj @ 0x333b8e =====
char *__fastcall DataStructures::List<DataStructures::Heap<unsigned long long,RakNet::InternalPacket *,false>::HeapNode>::Insert(
        unsigned int *a1,
        _DWORD *a2)
{
  char *v3; // r3
  int v5; // r3
  unsigned int v6; // r5
  unsigned int v7; // r0
  unsigned int v8; // r2
  char *v9; // r0
  int v10; // r1
  char *v11; // r0
  unsigned int v12; // r7
  char *result; // r0
  char *v14; // r2

  v3 = (char *)a1[1];
  if ( v3 == (char *)a1[2] )
  {
    if ( v3 )
      v5 = 2 * (_DWORD)v3;
    else
      v5 = 16;
    a1[2] = v5;
    v6 = a1[2];
    if ( v6 )
    {
      if ( v6 > 0x7F00000 )
        v7 = -1;
      else
        v7 = 16 * v6;
      v6 = operator new[](v7);
    }
    if ( *a1 )
    {
      v8 = 0;
      while ( 1 )
      {
        v9 = (char *)*a1;
        if ( v8 >= a1[1] )
          break;
        v10 = 16 * v8++;
        v11 = &v9[v10];
        v12 = v6 + v10;
        *(_DWORD *)(v6 + v10) = *(_DWORD *)v11;
        *(_DWORD *)(v12 + 4) = *((_DWORD *)v11 + 1);
        *(_DWORD *)(v12 + 8) = *((_DWORD *)v11 + 2);
      }
      if ( v9 )
        operator delete[](v9);
    }
    *a1 = v6;
  }
  result = (char *)*a1;
  v14 = (char *)(*a1 + 16 * a1[1]);
  *(_DWORD *)v14 = *a2;
  *((_DWORD *)v14 + 1) = a2[1];
  *((_DWORD *)v14 + 2) = a2[2];
  ++a1[1];
  return result;
}


// ===== _ZN14DataStructures4ListIbE6InsertERKbPKcj @ 0x334198 =====
unsigned int __fastcall DataStructures::List<bool>::Insert(unsigned int result, _BYTE *a2)
{
  unsigned int v2; // r4
  int v3; // r3
  int v5; // r3
  unsigned int v6; // r5
  unsigned int i; // r3

  v2 = result;
  v3 = *(_DWORD *)(result + 4);
  if ( v3 == *(_DWORD *)(result + 8) )
  {
    if ( v3 )
      v5 = 2 * v3;
    else
      v5 = 16;
    *(_DWORD *)(result + 8) = v5;
    result = *(_DWORD *)(result + 8);
    if ( result )
      result = operator new[](result);
    v6 = result;
    if ( *(_DWORD *)v2 )
    {
      for ( i = 0; i < *(_DWORD *)(v2 + 4); ++i )
        *(_BYTE *)(result + i) = *(_BYTE *)(*(_DWORD *)v2 + i);
      sub_330C72(*(void **)v2);
    }
    *(_DWORD *)v2 = v6;
  }
  *(_BYTE *)(*(_DWORD *)v2 + (*(_DWORD *)(v2 + 4))++) = *a2;
  return result;
}


// ===== _ZN14DataStructures4ListIjE6InsertERKjPKcj @ 0x334268 =====
unsigned int __fastcall DataStructures::List<unsigned int>::Insert(unsigned int result, _DWORD *a2)
{
  unsigned int v2; // r4
  int v3; // r3
  int v5; // r3
  unsigned int v6; // r0
  unsigned int v7; // r5
  unsigned int i; // r3

  v2 = result;
  v3 = *(_DWORD *)(result + 4);
  if ( v3 == *(_DWORD *)(result + 8) )
  {
    if ( v3 )
      v5 = 2 * v3;
    else
      v5 = 16;
    *(_DWORD *)(result + 8) = v5;
    result = *(_DWORD *)(result + 8);
    if ( result )
    {
      if ( result > 0x1FC00000 )
        v6 = -1;
      else
        v6 = 4 * result;
      result = operator new[](v6);
    }
    v7 = result;
    if ( *(_DWORD *)v2 )
    {
      for ( i = 0; i < *(_DWORD *)(v2 + 4); ++i )
        *(_DWORD *)(result + 4 * i) = *(_DWORD *)(*(_DWORD *)v2 + 4 * i);
      sub_330C9C(*(void **)v2);
    }
    *(_DWORD *)v2 = v7;
  }
  *(_DWORD *)(*(_DWORD *)v2 + 4 * (*(_DWORD *)(v2 + 4))++) = *a2;
  return result;
}


// ===== _ZN14DataStructures4ListINS_9RangeNodeIN6RakNet8uint24_tEEEE6InsertERKS4_PKcj @ 0x334c14 =====
_DWORD *__fastcall DataStructures::List<DataStructures::RangeNode<RakNet::uint24_t>>::Insert(int *a1, _DWORD *a2)
{
  int v3; // r3
  int v5; // r3
  unsigned int v6; // r5
  int v7; // r3
  unsigned int v8; // r2
  _DWORD *v9; // r0
  _DWORD *result; // r0

  v3 = a1[1];
  if ( v3 == a1[2] )
  {
    if ( v3 )
      v5 = 2 * v3;
    else
      v5 = 16;
    a1[2] = v5;
    v6 = sub_330D0E(a1[2]);
    if ( *a1 )
    {
      v7 = 0;
      v8 = 0;
      while ( v8 < a1[1] )
      {
        ++v8;
        v9 = (_DWORD *)(*a1 + v7);
        *(_DWORD *)(v6 + v7) = *v9;
        *(_DWORD *)(v6 + 4 + v7) = v9[1];
        v7 += 8;
      }
      sub_330CE2(*a1);
    }
    *a1 = v6;
  }
  result = (_DWORD *)(*a1 + 8 * a1[1]);
  *result = *a2;
  result[1] = a2[1];
  ++a1[1];
  return result;
}


// ===== _ZN14DataStructures9RangeListIN6RakNet8uint24_tEE11DeserializeEPNS1_9BitStreamE @ 0x334c78 =====
int __fastcall DataStructures::RangeList<RakNet::uint24_t>::Deserialize(int *a1, RakNet::BitStream *a2)
{
  RakNet::BitStream *v4; // r0
  unsigned int v5; // r3
  unsigned int v6; // r5
  unsigned __int8 v8; // [sp+5h] [bp-17h] BYREF
  unsigned __int8 v9[2]; // [sp+6h] [bp-16h] BYREF
  unsigned int v10; // [sp+8h] [bp-14h] BYREF
  unsigned int v11; // [sp+Ch] [bp-10h] BYREF
  unsigned __int8 s[4]; // [sp+10h] [bp-Ch] BYREF
  unsigned int v13; // [sp+14h] [bp-8h]

  sub_330CEC(a1, 1);
  v4 = (RakNet::BitStream *)sub_330C52((_DWORD *)a2 + 2);
  if ( RakNet::BitStream::IsNetworkOrder(v4) )
  {
    RakNet::BitStream::ReadBits(a2, v9, 0x10u, 1);
  }
  else if ( RakNet::BitStream::ReadBits(a2, s, 0x10u, 1) )
  {
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, v9, (unsigned __int8 *)&dword_0 + 2, v5);
  }
  v6 = 0;
  v8 = 0;
  while ( *(unsigned __int16 *)v9 > v6 )
  {
    RakNet::BitStream::ReadBits(a2, &v8, 8u, 1);
    if ( !RakNet::BitStream::Read<RakNet::uint24_t>(a2, &v10) )
      return 0;
    if ( v8 )
    {
      v11 = v10;
    }
    else if ( !RakNet::BitStream::Read<RakNet::uint24_t>(a2, &v11) || v11 < v10 )
    {
      return 0;
    }
    v6 = (unsigned __int16)(v6 + 1);
    *(_DWORD *)s = v10;
    v13 = v11;
    DataStructures::List<DataStructures::RangeNode<RakNet::uint24_t>>::Insert(a1, s);
  }
  return 1;
}


// ===== _ZN14DataStructures4ListINS_9RangeNodeIN6RakNet8uint24_tEEEE6InsertERKS4_jPKcj @ 0x334d3c =====
int __fastcall DataStructures::List<DataStructures::RangeNode<RakNet::uint24_t>>::Insert(int *a1, _DWORD *a2, int a3)
{
  int v4; // r3
  int v7; // r3
  unsigned int v8; // r0
  int v9; // r3
  unsigned int v10; // r2
  unsigned int v11; // r5
  _DWORD *v12; // r0
  int result; // r0
  int i; // r5
  int v15; // r3
  int v16; // r12
  _DWORD *v17; // r2

  v4 = a1[1];
  if ( v4 == a1[2] )
  {
    if ( v4 )
      v7 = 2 * v4;
    else
      v7 = 16;
    a1[2] = v7;
    v8 = sub_330D0E(a1[2]);
    v9 = 0;
    v10 = 0;
    v11 = v8;
    while ( v10 < a1[1] )
    {
      ++v10;
      v12 = (_DWORD *)(*a1 + v9);
      *(_DWORD *)(v11 + v9) = *v12;
      *(_DWORD *)(v11 + 4 + v9) = v12[1];
      v9 += 8;
    }
    sub_330CE2(*a1);
    *a1 = v11;
  }
  result = a1[1];
  for ( i = 8 * result; ; i -= 8 )
  {
    v15 = *a1;
    if ( result == a3 )
      break;
    v16 = v15 + i;
    v17 = (_DWORD *)(v15 + i - 8);
    --result;
    *(_DWORD *)(v15 + i) = *v17;
    *(_DWORD *)(v16 + 4) = v17[1];
  }
  *(_DWORD *)(v15 + 8 * result) = *a2;
  *(_DWORD *)(v15 + 8 * result + 4) = a2[1];
  ++a1[1];
  return result;
}


// ===== _ZN14DataStructures4ListINS_9RangeNodeIN6RakNet8uint24_tEEEE13RemoveAtIndexEj @ 0x334e30 =====
_DWORD *__fastcall DataStructures::List<DataStructures::RangeNode<RakNet::uint24_t>>::RemoveAtIndex(
        _DWORD *result,
        unsigned int a2)
{
  int i; // r3
  unsigned int v3; // r2
  _DWORD *v4; // r7
  _DWORD *v5; // r6

  if ( a2 < result[1] )
  {
    for ( i = 8 * a2; ; i += 8 )
    {
      v3 = result[1] - 1;
      if ( a2 >= v3 )
        break;
      ++a2;
      v4 = (_DWORD *)(*result + i + 8);
      v5 = (_DWORD *)(*result + i);
      *v5 = *v4;
      v5[1] = v4[1];
    }
    result[1] = v3;
  }
  return result;
}


// ===== _ZN14DataStructures9RangeListIN6RakNet8uint24_tEE6InsertES2_ @ 0x334e60 =====
int *__fastcall DataStructures::RangeList<RakNet::uint24_t>::Insert(int *a1, unsigned int *a2)
{
  int *v2; // r5
  unsigned int *v3; // r6
  int *result; // r0
  int v5; // r2
  unsigned int v6; // r4
  unsigned int v7; // r3
  int v8; // r2
  unsigned int v9; // r1
  int v10; // r6
  int v11; // r1
  unsigned int v12; // r7
  int v13; // r2
  int v14; // r6
  int v15[3]; // [sp+8h] [bp-1Ch] BYREF
  char v16; // [sp+17h] [bp-Dh] BYREF
  unsigned int v17; // [sp+18h] [bp-Ch] BYREF
  unsigned int v18; // [sp+1Ch] [bp-8h]

  v2 = a1;
  v3 = a2;
  if ( !a1[1] )
  {
    v17 = *a2;
    v18 = v17;
    return (int *)sub_334DC8(a1, (int)a2, &v17);
  }
  result = (int *)DataStructures::OrderedList<RakNet::uint24_t,DataStructures::RangeNode<RakNet::uint24_t>,&int DataStructures::RangeNodeComp<RakNet::uint24_t>>::GetIndexFromKey(
                    a1,
                    (int)a2,
                    &v16,
                    (int (__fastcall *)(int, int))DataStructures::RangeNodeComp<RakNet::uint24_t>);
  v5 = *v2;
  v6 = (unsigned int)result;
  v7 = *v3;
  if ( result != (int *)v2[1] )
  {
    v10 = 8 * (_DWORD)result;
    result = *(int **)(v5 + 8 * (_DWORD)result);
    v11 = v5 + v10;
    v12 = ((unsigned int)result - 1) & 0xFFFFFF;
    if ( v7 < v12 )
    {
      v17 = v7;
      v18 = v7;
      return (int *)DataStructures::List<DataStructures::RangeNode<RakNet::uint24_t>>::Insert(v2, &v17, v6);
    }
    if ( v7 == v12 )
    {
      *(_DWORD *)(v5 + 8 * v6) = v7;
      if ( !v6 )
        return result;
      v13 = v10 - 8 + *v2;
      v14 = v10 + *v2;
      if ( ((*(_DWORD *)(v13 + 4) + 1) & 0xFFFFFF) != *(_DWORD *)(*v2 + 8 * v6) )
        return result;
      *(_DWORD *)(v13 + 4) = *(_DWORD *)(v14 + 4);
    }
    else
    {
      if ( v7 >= (unsigned int)result && v7 <= *(_DWORD *)(v11 + 4) )
        return result;
      if ( v7 != ((*(_DWORD *)(v11 + 4) + 1) & 0xFFFFFF) )
        return result;
      result = sub_330C30(v15, (int *)(v11 + 4));
      if ( v6 >= v2[1] - 1 )
        return result;
      result = (int *)((*(_DWORD *)(v10 + *v2 + 4) + 1) & 0xFFFFFF);
      if ( *(int **)(*v2 + v10 + 8) != result )
        return result;
      *(_DWORD *)(*v2 + v10 + 8) = *(_DWORD *)(*v2 + 8 * v6);
    }
    return DataStructures::List<DataStructures::RangeNode<RakNet::uint24_t>>::RemoveAtIndex(v2, v6);
  }
  v8 = v5 + 8 * ((_DWORD)result - 1);
  v9 = (*(_DWORD *)(v8 + 4) + 1) & 0xFFFFFF;
  if ( v7 == v9 )
    return sub_330C30(v15, (int *)(v8 + 4));
  if ( v7 > v9 )
  {
    v17 = *v3;
    v18 = v7;
    a1 = v2;
    a2 = v3;
    return (int *)sub_334DC8(a1, (int)a2, &v17);
  }
  return result;
}


// ===== _ZN14DataStructures3MapIiPN6RakNet19HuffmanEncodingTreeEXadL_ZNS_23defaultMapKeyComparisonIiEEiRKT_S7_EEE18NodeComparisonFuncERKiRKNS8_7MapNodeE @ 0x3377d8 =====
int __fastcall DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&int DataStructures::defaultMapKeyComparison<int>>::NodeComparisonFunc(
        _DWORD *a1,
        _DWORD *a2)
{
  if ( *a1 < *a2 )
    return -1;
  else
    return *a1 != *a2;
}


// ===== _ZN14DataStructures3MapIiPN6RakNet19HuffmanEncodingTreeEXadL_ZNS_23defaultMapKeyComparisonIiEEiRKT_S7_EEE3SetERKiRKS3_ @ 0x33792c =====
void __fastcall DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&int DataStructures::defaultMapKeyComparison<int>>::Set(
        void **a1,
        int *a2,
        _DWORD *a3)
{
  int IndexFromKey; // r0
  int v7; // r5
  int v8; // r6
  unsigned int v9; // r0
  unsigned int v10; // r7
  unsigned int v11; // r3
  void *v12; // r2
  int v13; // r3
  unsigned int v14; // r0
  unsigned int v15; // r0
  unsigned int v16; // r7
  unsigned int v17; // r2
  unsigned int k; // r3
  _DWORD *v19; // r0
  void *v20; // r2
  _DWORD *v21; // r3
  int v22; // r3
  unsigned int v23; // r0
  unsigned int v24; // r0
  unsigned int v25; // r8
  unsigned int v26; // r2
  unsigned int i; // r3
  _DWORD *v28; // r0
  int j; // r1
  char *v30; // r8
  _DWORD *v31; // r9
  __int16 v32; // [sp+6h] [bp-6h] BYREF
  _DWORD *v33; // [sp+8h] [bp-4h]

  v32 = HIWORD(a2);
  v33 = a3;
  IndexFromKey = DataStructures::OrderedList<int,DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&int DataStructures::defaultMapKeyComparison<int>>::MapNode,&DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&int DataStructures::defaultMapKeyComparison<int>>::NodeComparisonFunc>::GetIndexFromKey(
                   a1,
                   (int)a2,
                   &v32,
                   (int (__fastcall *)(int, int))DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&int DataStructures::defaultMapKeyComparison<int>>::NodeComparisonFunc);
  v7 = *a3;
  if ( (_BYTE)v32 )
  {
    *((_DWORD *)*a1 + 2 * IndexFromKey + 1) = v7;
  }
  else
  {
    v8 = *a2;
    v9 = DataStructures::OrderedList<int,DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&int DataStructures::defaultMapKeyComparison<int>>::MapNode,&DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&int DataStructures::defaultMapKeyComparison<int>>::NodeComparisonFunc>::GetIndexFromKey(
           a1,
           (int)a2,
           (_BYTE *)&v32 + 1,
           (int (__fastcall *)(int, int))DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&int DataStructures::defaultMapKeyComparison<int>>::NodeComparisonFunc);
    v10 = v9;
    if ( !HIBYTE(v32) )
    {
      v11 = (unsigned int)a1[1];
      v12 = a1[2];
      if ( v9 < v11 )
      {
        if ( (void *)v11 == v12 )
        {
          if ( v11 )
            v22 = 2 * v11;
          else
            v22 = 16;
          a1[2] = (void *)v22;
          v23 = (unsigned int)a1[2];
          if ( v23 )
          {
            if ( v23 > 0xFE00000 )
              v24 = -1;
            else
              v24 = 8 * v23;
            v23 = operator new[](v24);
          }
          v25 = v23;
          v26 = v23;
          for ( i = 0; ; ++i )
          {
            v26 += 8;
            if ( i >= (unsigned int)a1[1] )
              break;
            v28 = (char *)*a1 + 8 * i;
            *(_DWORD *)(v26 - 8) = *v28;
            *(_DWORD *)(v26 - 4) = v28[1];
          }
          sub_3377EE(*a1);
          *a1 = (void *)v25;
        }
        v20 = a1[1];
        for ( j = 2 * (_DWORD)v20; ; j -= 2 )
        {
          v21 = *a1;
          if ( v20 == (void *)v10 )
            break;
          v30 = (char *)&v21[j];
          v31 = &v21[j - 2];
          v20 = (char *)v20 - 1;
          v21[j] = *v31;
          *((_DWORD *)v30 + 1) = v31[1];
        }
      }
      else
      {
        if ( (void *)v11 == v12 )
        {
          if ( v11 )
            v13 = 2 * v11;
          else
            v13 = 16;
          a1[2] = (void *)v13;
          v14 = (unsigned int)a1[2];
          if ( v14 )
          {
            if ( v14 > 0xFE00000 )
              v15 = -1;
            else
              v15 = 8 * v14;
            v14 = operator new[](v15);
          }
          v16 = v14;
          if ( *a1 )
          {
            v17 = v14;
            for ( k = 0; ; ++k )
            {
              v17 += 8;
              if ( k >= (unsigned int)a1[1] )
                break;
              v19 = (char *)*a1 + 8 * k;
              *(_DWORD *)(v17 - 8) = *v19;
              *(_DWORD *)(v17 - 4) = v19[1];
            }
            sub_3377EE(*a1);
          }
          *a1 = (void *)v16;
        }
        v20 = a1[1];
        v21 = *a1;
      }
      v21[2 * (_DWORD)v20] = v8;
      v21[2 * (_DWORD)v20 + 1] = v7;
      a1[1] = (char *)a1[1] + 1;
    }
  }
}


// ===== _ZN14DataStructures5QueueIP23HuffmanEncodingTreeNodeE4PushERKS2_PKcj @ 0x338828 =====
void __fastcall DataStructures::Queue<HuffmanEncodingTreeNode *>::Push(_DWORD *a1, _DWORD *a2)
{
  _DWORD *v4; // r0
  int v5; // r3
  _DWORD *v6; // r2
  int v7; // r3
  int v8; // r0
  unsigned int v9; // r0
  int v10; // r6
  unsigned int i; // r5
  unsigned int v12; // r1
  _DWORD *v13; // r7

  if ( a1[3] )
  {
    v5 = a1[2];
    v6 = (_DWORD *)*a1;
    a1[2] = v5 + 1;
    v6[v5] = *a2;
    v7 = a1[2];
    v8 = a1[3];
    if ( v7 == v8 )
      a1[2] = 0;
    if ( a1[2] == a1[1] && 2 * v8 )
    {
      if ( (unsigned int)(2 * v8) > 0x1FC00000 )
        v9 = -1;
      else
        v9 = 8 * v8;
      v10 = operator new[](v9);
      if ( v10 )
      {
        for ( i = 0; ; ++i )
        {
          v12 = a1[3];
          v13 = (_DWORD *)*a1;
          if ( i >= v12 )
            break;
          *(_DWORD *)(v10 + 4 * i) = v13[(a1[1] + i) % v12];
        }
        a1[2] = v12;
        a1[1] = 0;
        a1[3] = 2 * v12;
        if ( v13 )
          operator delete[](v13);
        *a1 = v10;
      }
    }
  }
  else
  {
    v4 = (_DWORD *)operator new[](0x40u);
    a1[2] = 1;
    *a1 = v4;
    a1[1] = 0;
    *v4 = *a2;
    a1[3] = 16;
  }
}


// ===== _ZN14DataStructures18CircularLinkedListIP23HuffmanEncodingTreeNodeE3PopEv @ 0x3389a4 =====
int __fastcall DataStructures::CircularLinkedList<HuffmanEncodingTreeNode *>::Pop(int *a1)
{
  int *v2; // r3
  int v3; // r6
  int v4; // r3
  _DWORD *v5; // r0
  int v6; // r5
  int v7; // r3

  v2 = (int *)a1[2];
  v3 = *v2;
  if ( *a1 )
  {
    if ( *a1 == 1 )
    {
      operator delete((void *)a1[1]);
      v4 = 0;
      a1[2] = 0;
      a1[1] = 0;
    }
    else
    {
      *(_DWORD *)(v2[1] + 8) = v2[2];
      *(_DWORD *)(*(_DWORD *)(a1[2] + 8) + 4) = *(_DWORD *)(a1[2] + 4);
      v5 = (_DWORD *)a1[2];
      v6 = v5[2];
      if ( v5 == (_DWORD *)a1[1] )
        a1[1] = v6;
      operator delete(v5);
      v7 = *a1;
      a1[2] = v6;
      v4 = v7 - 1;
    }
    *a1 = v4;
  }
  return v3;
}


// ===== _ZN14DataStructures18CircularLinkedListIP23HuffmanEncodingTreeNodeE6InsertERKS2_ @ 0x3389ec =====
_DWORD *__fastcall DataStructures::CircularLinkedList<HuffmanEncodingTreeNode *>::Insert(int *a1, _DWORD *a2)
{
  _DWORD *result; // r0
  int v5; // r3
  int v6; // r3
  bool v7; // zf
  int v8; // r3

  if ( *a1 )
  {
    if ( *a1 == 1 )
    {
      result = (_DWORD *)operator new(0xCu);
      v5 = a1[1];
      a1[2] = (int)result;
      *(_DWORD *)(v5 + 8) = result;
      *(_DWORD *)(a1[1] + 4) = a1[2];
      *(_DWORD *)(a1[2] + 4) = a1[1];
      *(_DWORD *)(a1[2] + 8) = a1[1];
      *(_DWORD *)a1[2] = *a2;
      a1[1] = a1[2];
      v6 = 2;
    }
    else
    {
      result = (_DWORD *)operator new(0xCu);
      *result = *a2;
      *(_DWORD *)(*(_DWORD *)(a1[2] + 4) + 8) = result;
      result[1] = *(_DWORD *)(a1[2] + 4);
      *(_DWORD *)(a1[2] + 4) = result;
      result[2] = a1[2];
      v7 = a1[2] == a1[1];
      v8 = *a1;
      if ( a1[2] == a1[1] )
        a1[1] = (int)result;
      v6 = v8 + 1;
      if ( v7 )
        a1[2] = (int)result;
    }
    *a1 = v6;
  }
  else
  {
    result = (_DWORD *)operator new(0xCu);
    a1[1] = (int)result;
    *result = *a2;
    *(_DWORD *)(a1[1] + 8) = a1[1];
    *(_DWORD *)(a1[1] + 4) = a1[1];
    *a1 = 1;
    a1[2] = a1[1];
  }
  return result;
}


// ===== _ZN14DataStructures18CircularLinkedListIP23HuffmanEncodingTreeNodeE5ClearEv @ 0x338b0e =====
void __fastcall DataStructures::CircularLinkedList<HuffmanEncodingTreeNode *>::Clear(int *a1)
{
  int v2; // r3
  _DWORD *v3; // r0
  _DWORD *v4; // r5

  v2 = *a1;
  if ( *a1 )
  {
    v3 = (_DWORD *)a1[1];
    if ( v2 == 1 )
    {
      operator delete(v3);
    }
    else
    {
      while ( 1 )
      {
        v4 = (_DWORD *)v3[2];
        operator delete(v3);
        if ( v4 == (_DWORD *)a1[1] )
          break;
        v3 = v4;
      }
    }
    *a1 = 0;
    a1[1] = 0;
    a1[2] = 0;
  }
}


// ===== _ZN14DataStructures25ThreadsafeAllocatingQueueIN6RakNet13SystemAddressEEC2Ev @ 0x339028 =====
// Alternative name is '_ZN14DataStructures25ThreadsafeAllocatingQueueIN6RakNet13SystemAddressEEC1Ev'
int __fastcall DataStructures::ThreadsafeAllocatingQueue<RakNet::SystemAddress>::ThreadsafeAllocatingQueue(int a1)
{
  pthread_mutex_t *v2; // r0

  *(_DWORD *)(a1 + 8) = 0;
  v2 = (pthread_mutex_t *)(a1 + 20);
  v2[-1].__spins = 0x4000;
  v2[-1].__nusers = 0;
  RakNet::SimpleMutex::SimpleMutex(v2);
  *(_DWORD *)(a1 + 36) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 32) = 0;
  RakNet::SimpleMutex::SimpleMutex((pthread_mutex_t *)(a1 + 40));
  return a1;
}


// ===== _ZN14DataStructures5QueueIPN6RakNet6PacketEED2Ev @ 0x339b0a =====
// Alternative name is '_ZN14DataStructures5QueueIPN6RakNet6PacketEED1Ev'
int __fastcall DataStructures::Queue<RakNet::Packet *>::~Queue(int a1)
{
  void *v2; // r0

  if ( *(_DWORD *)(a1 + 12) )
  {
    v2 = *(void **)a1;
    if ( v2 )
      operator delete[](v2);
  }
  return a1;
}


// ===== _ZN14DataStructures5QueueIN6RakNet13SystemAddressEED2Ev @ 0x339b1e =====
// Alternative name is '_ZN14DataStructures5QueueIN6RakNet13SystemAddressEED1Ev'
int __fastcall DataStructures::Queue<RakNet::SystemAddress>::~Queue(int a1)
{
  void *v2; // r0

  if ( *(_DWORD *)(a1 + 12) )
  {
    v2 = *(void **)a1;
    if ( v2 )
      operator delete[](v2);
  }
  return a1;
}


// ===== _ZN14DataStructures5QueueIN6RakNet13SystemAddressEE4PushERKS2_PKcj @ 0x339b48 =====
void __fastcall DataStructures::Queue<RakNet::SystemAddress>::Push(int *a1, int a2)
{
  int v4; // r0
  RakNet::SystemAddress *v5; // r8
  int v6; // r5
  RakNet::SystemAddress *v7; // r6
  RakNet::SystemAddress *v8; // r0
  int v9; // r2
  int v10; // r3
  int v11; // r7
  unsigned int v12; // r7
  int v13; // r5
  unsigned int v14; // r0
  int v15; // r6
  unsigned int i; // r5
  unsigned int v17; // r1
  void *v18; // r7
  int v19; // r9
  unsigned int v20; // r1

  if ( a1[3] )
  {
    v9 = *a1;
    v10 = a1[2];
    a1[2] = v10 + 1;
    RakNet::SystemAddress::operator=(v9 + 20 * v10, a2);
    v11 = a1[3];
    if ( a1[2] == v11 )
      a1[2] = 0;
    if ( a1[2] == a1[1] )
    {
      v12 = 2 * v11;
      if ( v12 )
      {
        v13 = 0;
        if ( v12 > 0x6600000 )
          v14 = -1;
        else
          v14 = 20;
        if ( v12 <= 0x6600000 )
          v14 *= v12;
        v15 = operator new[](v14);
        while ( v13 != v12 )
          RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)(v15 + 20 * v13++));
        if ( v15 )
        {
          for ( i = 0; ; ++i )
          {
            v17 = a1[3];
            v18 = (void *)*a1;
            if ( i >= v17 )
              break;
            v19 = v15 + 20 * i;
            v20 = (a1[1] + i) % v17;
            RakNet::SystemAddress::operator=(v19, (int)v18 + 20 * v20);
          }
          a1[2] = v17;
          a1[1] = 0;
          a1[3] = 2 * v17;
          if ( v18 )
            operator delete[](v18);
          *a1 = v15;
        }
      }
    }
  }
  else
  {
    v4 = operator new[](0x140u);
    v5 = (RakNet::SystemAddress *)(v4 + 320);
    v6 = v4;
    v7 = (RakNet::SystemAddress *)v4;
    do
    {
      v8 = v7;
      v7 = (RakNet::SystemAddress *)((char *)v7 + 20);
      RakNet::SystemAddress::SystemAddress(v8);
    }
    while ( v7 != v5 );
    *a1 = v6;
    a1[1] = 0;
    a1[2] = 1;
    RakNet::SystemAddress::operator=(v6, a2);
    a1[3] = 16;
  }
}


// ===== _ZN14DataStructures5QueueIPN6RakNet6PacketEE3PopEv @ 0x339f08 =====
int __fastcall DataStructures::Queue<RakNet::Packet *>::Pop(_DWORD *a1)
{
  int v1; // r1
  int v2; // r3
  int v3; // r3
  int v4; // r3

  v1 = a1[3];
  v2 = a1[1] + 1;
  a1[1] = v2;
  if ( v2 == v1 )
    a1[1] = 0;
  v3 = a1[1];
  if ( v3 )
    v4 = v3 + 0x40000000;
  else
    v4 = v1 + 0x40000000;
  return *(_DWORD *)(*a1 + 4 * (v4 - 1));
}


// ===== _ZN14DataStructures5QueueIN6RakNet13SystemAddressEE3PopEv @ 0x339fd0 =====
_DWORD *__fastcall DataStructures::Queue<RakNet::SystemAddress>::Pop(_DWORD *a1, int *a2)
{
  int v3; // r0
  int v4; // r3
  int v5; // r2
  int v6; // r3
  int v7; // r5
  _DWORD *v8; // r5
  int v9; // r1
  int v10; // r2
  int v11; // r3

  v3 = a2[3];
  v4 = a2[1] + 1;
  a2[1] = v4;
  if ( v4 == v3 )
    a2[1] = 0;
  v5 = a2[1];
  v6 = *a2;
  if ( v5 )
    v7 = v6 + 20 * v5;
  else
    v7 = v6 + 20 * v3;
  v8 = (_DWORD *)(v7 - 20);
  v9 = v8[1];
  v10 = v8[2];
  v11 = v8[3];
  *a1 = *v8;
  a1[1] = v9;
  a1[2] = v10;
  a1[3] = v11;
  a1[4] = v8[4];
  return a1;
}


// ===== _ZN14DataStructures25ThreadsafeAllocatingQueueIN6RakNet13SystemAddressEE13PopInaccurateEv @ 0x33a100 =====
int __fastcall DataStructures::ThreadsafeAllocatingQueue<RakNet::SystemAddress>::PopInaccurate(int a1)
{
  pthread_mutex_t *v2; // r5
  int v3; // r3
  int v4; // r1
  int v5; // r3
  int v6; // r2
  int v7; // r3
  int v8; // r3
  int v9; // r4

  if ( *(_DWORD *)(a1 + 28) == *(_DWORD *)(a1 + 32) )
    return 0;
  v2 = (pthread_mutex_t *)(a1 + 40);
  RakNet::SimpleMutex::Lock((pthread_mutex_t *)(a1 + 40));
  v3 = *(_DWORD *)(a1 + 28);
  if ( v3 == *(_DWORD *)(a1 + 32) )
  {
    v9 = 0;
  }
  else
  {
    v4 = *(_DWORD *)(a1 + 36);
    v5 = v3 + 1;
    *(_DWORD *)(a1 + 28) = v5;
    v6 = *(_DWORD *)(a1 + 24);
    if ( v5 == v4 )
      *(_DWORD *)(a1 + 28) = 0;
    v7 = *(_DWORD *)(a1 + 28);
    if ( v7 )
      v8 = v7 + 0x40000000;
    else
      v8 = v4 + 0x40000000;
    v9 = *(_DWORD *)(v6 + 4 * (v8 - 1));
  }
  RakNet::SimpleMutex::Unlock(v2);
  return v9;
}


// ===== _ZN14DataStructures25ThreadsafeAllocatingQueueIN6RakNet13SystemAddressEE4PushEPS2_ @ 0x33a154 =====
int __fastcall DataStructures::ThreadsafeAllocatingQueue<RakNet::SystemAddress>::Push(int a1, int a2)
{
  pthread_mutex_t *v2; // r8
  _DWORD *v5; // r0
  int v6; // r3
  int v7; // r2
  int v8; // r3
  unsigned int v9; // r0
  int v10; // r6
  unsigned int i; // r5
  unsigned int v12; // r1
  _DWORD *v13; // r7

  v2 = (pthread_mutex_t *)(a1 + 40);
  RakNet::SimpleMutex::Lock((pthread_mutex_t *)(a1 + 40));
  if ( *(_DWORD *)(a1 + 36) )
  {
    v6 = *(_DWORD *)(a1 + 32);
    v7 = *(_DWORD *)(a1 + 24);
    *(_DWORD *)(a1 + 32) = v6 + 1;
    *(_DWORD *)(v7 + 4 * v6) = a2;
    v8 = *(_DWORD *)(a1 + 36);
    if ( *(_DWORD *)(a1 + 32) == v8 )
      *(_DWORD *)(a1 + 32) = 0;
    if ( *(_DWORD *)(a1 + 32) == *(_DWORD *)(a1 + 28) && 2 * v8 )
    {
      v9 = (unsigned int)(2 * v8) > 0x1FC00000 ? -1 : 8 * v8;
      v10 = operator new[](v9);
      if ( v10 )
      {
        for ( i = 0; ; ++i )
        {
          v12 = *(_DWORD *)(a1 + 36);
          v13 = *(_DWORD **)(a1 + 24);
          if ( i >= v12 )
            break;
          *(_DWORD *)(v10 + 4 * i) = v13[(*(_DWORD *)(a1 + 28) + i) % v12];
        }
        *(_DWORD *)(a1 + 32) = v12;
        *(_DWORD *)(a1 + 28) = 0;
        *(_DWORD *)(a1 + 36) = 2 * v12;
        if ( v13 )
          operator delete[](v13);
        *(_DWORD *)(a1 + 24) = v10;
      }
    }
  }
  else
  {
    v5 = (_DWORD *)operator new[](0x40u);
    *(_DWORD *)(a1 + 28) = 0;
    *(_DWORD *)(a1 + 32) = 1;
    *(_DWORD *)(a1 + 24) = v5;
    *v5 = a2;
    *(_DWORD *)(a1 + 36) = 16;
  }
  return RakNet::SimpleMutex::Unlock(v2);
}


// ===== _ZN14DataStructures10MemoryPoolIN6RakNet13SystemAddressEE5ClearEPKcj @ 0x33a1f4 =====
_DWORD *__fastcall DataStructures::MemoryPool<RakNet::SystemAddress>::Clear(_DWORD *result, int a2, int a3)
{
  _DWORD *v3; // r6
  _DWORD *i; // r7
  _DWORD *v7; // r10
  _DWORD *j; // r7
  _DWORD *v9; // r9

  v3 = result;
  if ( (int)result[2] > 0 )
  {
    for ( i = (_DWORD *)*result; ; i = v7 )
    {
      rakFree_Ex(*i, a2, a3);
      rakFree_Ex(i[2], a2, a3);
      v7 = (_DWORD *)i[3];
      if ( v7 == (_DWORD *)*v3 )
        break;
      rakFree_Ex(i, a2, a3);
    }
    result = (_DWORD *)rakFree_Ex(i, a2, a3);
  }
  if ( (int)v3[3] > 0 )
  {
    for ( j = (_DWORD *)v3[1]; ; j = v9 )
    {
      rakFree_Ex(*j, a2, a3);
      rakFree_Ex(j[2], a2, a3);
      v9 = (_DWORD *)j[3];
      if ( v9 == (_DWORD *)v3[1] )
        break;
      rakFree_Ex(j, a2, a3);
    }
    result = (_DWORD *)rakFree_Ex(j, a2, a3);
  }
  v3[2] = 0;
  v3[3] = 0;
  return result;
}


// ===== _ZN14DataStructures25ThreadsafeAllocatingQueueIN6RakNet13SystemAddressEED2Ev @ 0x33a2a0 =====
// Alternative name is '_ZN14DataStructures25ThreadsafeAllocatingQueueIN6RakNet13SystemAddressEED1Ev'
int __fastcall DataStructures::ThreadsafeAllocatingQueue<RakNet::SystemAddress>::~ThreadsafeAllocatingQueue(int a1)
{
  void *v2; // r0

  RakNet::SimpleMutex::~SimpleMutex((pthread_mutex_t *)(a1 + 40));
  if ( *(_DWORD *)(a1 + 36) )
  {
    v2 = *(void **)(a1 + 24);
    if ( v2 )
      operator delete[](v2);
  }
  RakNet::SimpleMutex::~SimpleMutex((pthread_mutex_t *)(a1 + 20));
  DataStructures::MemoryPool<RakNet::SystemAddress>::Clear(
    (_DWORD *)a1,
    (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/DS_MemoryPool.h",
    83);
  return a1;
}


// ===== _ZN14DataStructures10MemoryPoolIPN6RakNet12RemoteClientEE5ClearEPKcj @ 0x33a2d4 =====
_DWORD *__fastcall DataStructures::MemoryPool<RakNet::RemoteClient *>::Clear(_DWORD *result, int a2, int a3)
{
  _DWORD *v3; // r6
  _DWORD *i; // r7
  _DWORD *v7; // r10
  _DWORD *j; // r7
  _DWORD *v9; // r9

  v3 = result;
  if ( (int)result[2] > 0 )
  {
    for ( i = (_DWORD *)*result; ; i = v7 )
    {
      rakFree_Ex(*i, a2, a3);
      rakFree_Ex(i[2], a2, a3);
      v7 = (_DWORD *)i[3];
      if ( v7 == (_DWORD *)*v3 )
        break;
      rakFree_Ex(i, a2, a3);
    }
    result = (_DWORD *)rakFree_Ex(i, a2, a3);
  }
  if ( (int)v3[3] > 0 )
  {
    for ( j = (_DWORD *)v3[1]; ; j = v9 )
    {
      rakFree_Ex(*j, a2, a3);
      rakFree_Ex(j[2], a2, a3);
      v9 = (_DWORD *)j[3];
      if ( v9 == (_DWORD *)v3[1] )
        break;
      rakFree_Ex(j, a2, a3);
    }
    result = (_DWORD *)rakFree_Ex(j, a2, a3);
  }
  v3[2] = 0;
  v3[3] = 0;
  return result;
}


// ===== _ZN14DataStructures10MemoryPoolIN6RakNet13SystemAddressEE7ReleaseEPS2_PKcj @ 0x33a3f4 =====
unsigned int __fastcall DataStructures::MemoryPool<RakNet::SystemAddress>::Release(
        unsigned int result,
        int a2,
        int a3,
        int a4)
{
  _DWORD *v5; // r4
  _DWORD *v7; // r5
  _DWORD *v8; // r2
  int v9; // r3
  int v10; // r3

  v5 = *(_DWORD **)(a2 + 20);
  v7 = (_DWORD *)result;
  v8 = (_DWORD *)*v5;
  v9 = v5[1];
  if ( v9 )
  {
    v5[1] = v9 + 1;
    v8[v9] = a2;
    result = *(_DWORD *)(result + 16) / 0x18u;
    if ( v5[1] == result && (int)v7[2] > 3 )
    {
      if ( v5 == (_DWORD *)*v7 )
        *v7 = v5[3];
      *(_DWORD *)(v5[4] + 12) = v5[3];
      *(_DWORD *)(v5[3] + 16) = v5[4];
      --v7[2];
      rakFree_Ex(*v5, a3, a4);
      rakFree_Ex(v5[2], a3, a4);
      return rakFree_Ex(v5, a3, a4);
    }
  }
  else
  {
    v5[1] = 1;
    *v8 = a2;
    --*(_DWORD *)(result + 12);
    *(_DWORD *)(v5[3] + 16) = v5[4];
    *(_DWORD *)(v5[4] + 12) = v5[3];
    if ( *(int *)(result + 12) > 0 && v5 == *(_DWORD **)(result + 4) )
      *(_DWORD *)(result + 4) = v5[3];
    v10 = *(_DWORD *)(result + 8);
    *(_DWORD *)(result + 8) = v10 + 1;
    if ( v10 )
    {
      v5[3] = *(_DWORD *)result;
      v5[4] = *(_DWORD *)(*(_DWORD *)result + 16);
      *(_DWORD *)(*(_DWORD *)(*(_DWORD *)result + 16) + 12) = v5;
      *(_DWORD *)(*(_DWORD *)result + 16) = v5;
    }
    else
    {
      *(_DWORD *)result = v5;
      v5[3] = v5;
      v5[4] = v5;
    }
  }
  return result;
}


// ===== _ZN14DataStructures25ThreadsafeAllocatingQueueIN6RakNet13SystemAddressEE5ClearEPKcj @ 0x33a4d0 =====
int __fastcall DataStructures::ThreadsafeAllocatingQueue<RakNet::SystemAddress>::Clear(unsigned int a1, int a2, int a3)
{
  pthread_mutex_t *v3; // r5
  unsigned int i; // r6
  unsigned int v8; // r7
  unsigned int v9; // r0
  unsigned int v10; // r2
  unsigned int v11; // r0
  unsigned int v12; // r3
  void *v13; // r0

  v3 = (pthread_mutex_t *)(a1 + 20);
  RakNet::SimpleMutex::Lock((pthread_mutex_t *)(a1 + 20));
  for ( i = 0; ; ++i )
  {
    v8 = *(_DWORD *)(a1 + 32);
    v9 = *(_DWORD *)(a1 + 28);
    if ( v9 > v8 )
      v8 += *(_DWORD *)(a1 + 36);
    if ( i >= v8 - v9 )
      break;
    v10 = *(_DWORD *)(a1 + 36);
    v11 = v9 + i;
    if ( v11 >= v10 )
      v11 -= v10;
    DataStructures::MemoryPool<RakNet::SystemAddress>::Release(a1, *(_DWORD *)(*(_DWORD *)(a1 + 24) + 4 * v11), a2, a3);
  }
  v12 = *(_DWORD *)(a1 + 36);
  if ( v12 )
  {
    if ( v12 > 0x20 )
    {
      v13 = *(void **)(a1 + 24);
      if ( v13 )
        operator delete[](v13);
      *(_DWORD *)(a1 + 36) = 0;
    }
    *(_DWORD *)(a1 + 28) = 0;
    *(_DWORD *)(a1 + 32) = 0;
  }
  RakNet::SimpleMutex::Unlock(v3);
  RakNet::SimpleMutex::Lock(v3);
  DataStructures::MemoryPool<RakNet::SystemAddress>::Clear((_DWORD *)a1, a2, a3);
  return RakNet::SimpleMutex::Unlock(v3);
}


// ===== _ZN14DataStructures10MemoryPoolIPN6RakNet12RemoteClientEE7ReleaseEPS3_PKcj @ 0x33a66c =====
_DWORD *__fastcall DataStructures::MemoryPool<RakNet::RemoteClient *>::Release(_DWORD *result, int a2, int a3, int a4)
{
  _DWORD *v5; // r4
  int v7; // r3
  _DWORD *v8; // r6
  int v9; // r3

  v5 = *(_DWORD **)(a2 + 4);
  v7 = v5[1];
  v8 = (_DWORD *)*v5;
  if ( v7 )
  {
    v5[1] = v7 + 1;
    v8[v7] = a2;
    if ( v5[1] == result[4] >> 3 && (int)result[2] > 3 )
    {
      if ( v5 == (_DWORD *)*result )
        *result = v5[3];
      *(_DWORD *)(v5[4] + 12) = v5[3];
      *(_DWORD *)(v5[3] + 16) = v5[4];
      --result[2];
      rakFree_Ex(*v5, a3, a4);
      rakFree_Ex(v5[2], a3, a4);
      return (_DWORD *)rakFree_Ex(v5, a3, a4);
    }
  }
  else
  {
    v5[1] = 1;
    *v8 = a2;
    --result[3];
    *(_DWORD *)(v5[3] + 16) = v5[4];
    *(_DWORD *)(v5[4] + 12) = v5[3];
    if ( (int)result[3] > 0 && v5 == (_DWORD *)result[1] )
      result[1] = v5[3];
    v9 = result[2];
    result[2] = v9 + 1;
    if ( v9 )
    {
      v5[3] = *result;
      v5[4] = *(_DWORD *)(*result + 16);
      *(_DWORD *)(*(_DWORD *)(*result + 16) + 12) = v5;
      *(_DWORD *)(*result + 16) = v5;
    }
    else
    {
      *result = v5;
      v5[3] = v5;
      v5[4] = v5;
    }
  }
  return result;
}


// ===== _ZN14DataStructures25ThreadsafeAllocatingQueueIPN6RakNet12RemoteClientEE5ClearEPKcj @ 0x33a738 =====
int __fastcall DataStructures::ThreadsafeAllocatingQueue<RakNet::RemoteClient *>::Clear(int a1, int a2, int a3)
{
  pthread_mutex_t *v3; // r5
  unsigned int i; // r6
  unsigned int v8; // r7
  unsigned int v9; // r0
  unsigned int v10; // r2
  unsigned int v11; // r0
  unsigned int v12; // r3
  void *v13; // r0

  v3 = (pthread_mutex_t *)(a1 + 20);
  RakNet::SimpleMutex::Lock((pthread_mutex_t *)(a1 + 20));
  for ( i = 0; ; ++i )
  {
    v8 = *(_DWORD *)(a1 + 32);
    v9 = *(_DWORD *)(a1 + 28);
    if ( v9 > v8 )
      v8 += *(_DWORD *)(a1 + 36);
    if ( i >= v8 - v9 )
      break;
    v10 = *(_DWORD *)(a1 + 36);
    v11 = v9 + i;
    if ( v11 >= v10 )
      v11 -= v10;
    DataStructures::MemoryPool<RakNet::RemoteClient *>::Release(
      (_DWORD *)a1,
      *(_DWORD *)(*(_DWORD *)(a1 + 24) + 4 * v11),
      a2,
      a3);
  }
  v12 = *(_DWORD *)(a1 + 36);
  if ( v12 )
  {
    if ( v12 > 0x20 )
    {
      v13 = *(void **)(a1 + 24);
      if ( v13 )
        operator delete[](v13);
      *(_DWORD *)(a1 + 36) = 0;
    }
    *(_DWORD *)(a1 + 28) = 0;
    *(_DWORD *)(a1 + 32) = 0;
  }
  RakNet::SimpleMutex::Unlock(v3);
  RakNet::SimpleMutex::Lock(v3);
  DataStructures::MemoryPool<RakNet::RemoteClient *>::Clear((_DWORD *)a1, a2, a3);
  return RakNet::SimpleMutex::Unlock(v3);
}


// ===== _ZN14DataStructures10MemoryPoolIN6RakNet13SystemAddressEE8AllocateEPKcj @ 0x33aa54 =====
int __fastcall DataStructures::MemoryPool<RakNet::SystemAddress>::Allocate(int *a1, int a2, int a3)
{
  _DWORD *v6; // r3
  int v7; // r1
  int v8; // r2
  int result; // r0
  _DWORD *v10; // r2
  int *v11; // r5
  unsigned int v12; // r11
  signed int v13; // r10
  int v14; // r0
  int v15; // r0
  int v16; // r2
  signed int i; // r3
  _DWORD *v18; // r3
  int v19; // r1
  int v20; // r2

  if ( a1[2] <= 0 )
  {
    result = rakMalloc_Ex(20, a2, a3);
    v11 = (int *)result;
    *a1 = result;
    if ( !result )
      return result;
    v12 = a1[4];
    a1[2] = 1;
    v13 = v12 / 0x18;
    v14 = rakMalloc_Ex(v12, a2, a3);
    v11[2] = v14;
    if ( v14 )
    {
      v15 = rakMalloc_Ex(4 * v13, a2, a3);
      *v11 = v15;
      if ( v15 )
      {
        v16 = v11[2];
        for ( i = 0; i < v13; ++i )
        {
          *(_DWORD *)(v16 + 20) = v11;
          *(_DWORD *)(v15 + 4 * i) = v16;
          v16 += 24;
        }
        v11[1] = v13;
        v18 = (_DWORD *)*a1;
        v11[4] = (int)v11;
        v11[3] = (int)v18;
        v19 = *(_DWORD *)*a1;
        v20 = *(_DWORD *)(*a1 + 4) - 1;
        *(_DWORD *)(*a1 + 4) = v20;
        return *(_DWORD *)(v19 + 4 * v20);
      }
      rakFree_Ex(v11[2], a2, a3);
    }
    return 0;
  }
  v6 = (_DWORD *)*a1;
  v7 = *(_DWORD *)*a1;
  v8 = *(_DWORD *)(*a1 + 4) - 1;
  *(_DWORD *)(*a1 + 4) = v8;
  result = *(_DWORD *)(v7 + 4 * v8);
  if ( !v8 )
  {
    --a1[2];
    *a1 = v6[3];
    *(_DWORD *)(v6[3] + 16) = v6[4];
    *(_DWORD *)(v6[4] + 12) = v6[3];
    v10 = (_DWORD *)a1[3];
    a1[3] = (int)v10 + 1;
    if ( v10 )
    {
      v6[3] = a1[1];
      v6[4] = *(_DWORD *)(a1[1] + 16);
      *(_DWORD *)(*(_DWORD *)(a1[1] + 16) + 12) = v6;
      *(_DWORD *)(a1[1] + 16) = v6;
    }
    else
    {
      a1[1] = (int)v6;
      v6[3] = v6;
      v6[4] = v6;
    }
  }
  return result;
}


// ===== _ZN14DataStructures25ThreadsafeAllocatingQueueIN6RakNet13SystemAddressEE8AllocateEPKcj @ 0x33ab60 =====
RakNet::SystemAddress *__fastcall DataStructures::ThreadsafeAllocatingQueue<RakNet::SystemAddress>::Allocate(
        int a1,
        int a2,
        int a3)
{
  pthread_mutex_t *v3; // r5
  RakNet::SystemAddress *v7; // r4

  v3 = (pthread_mutex_t *)(a1 + 20);
  RakNet::SimpleMutex::Lock((pthread_mutex_t *)(a1 + 20));
  v7 = (RakNet::SystemAddress *)DataStructures::MemoryPool<RakNet::SystemAddress>::Allocate((int *)a1, a2, a3);
  RakNet::SimpleMutex::Unlock(v3);
  if ( v7 )
    RakNet::SystemAddress::SystemAddress(v7);
  return v7;
}


// ===== _ZN14DataStructures9ByteQueueC1Ev @ 0x33b058 =====
// Alternative name is '_ZN14DataStructures9ByteQueueC2Ev'
_DWORD *__fastcall DataStructures::ByteQueue::ByteQueue(_DWORD *this)
{
  *(this + 3) = 0;
  *(this + 2) = 0;
  *(this + 1) = 0;
  *this = 0;
  return this;
}


// ===== _ZN14DataStructures9ByteQueue5ClearEPKcj @ 0x33b078 =====
int __fastcall DataStructures::ByteQueue::Clear(DataStructures::ByteQueue *this, const char *a2, unsigned int a3)
{
  int result; // r0

  result = *((_DWORD *)this + 3);
  if ( result )
    result = rakFree_Ex(*(_DWORD *)this, a2, a3);
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 1) = 0;
  *(_DWORD *)this = 0;
  return result;
}


// ===== _ZN14DataStructures9ByteQueueD1Ev @ 0x33b0a4 =====
// Alternative name is '_ZN14DataStructures9ByteQueueD2Ev'
void __fastcall DataStructures::ByteQueue::~ByteQueue(DataStructures::ByteQueue *this)
{
  DataStructures::ByteQueue::Clear(
    this,
    "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/DS_ByteQueue.cpp",
    0x10u);
}


// ===== _ZN14DataStructures9ByteQueue10WriteBytesEPKcjS2_j @ 0x33b0cc =====
int __fastcall DataStructures::ByteQueue::WriteBytes(
        size_t *this,
        const char *a2,
        unsigned int a3,
        const char *a4,
        unsigned int a5)
{
  unsigned int BytesWritten; // r0
  int v10; // r7
  unsigned int v11; // r9
  size_t v12; // r5
  int v13; // r0
  size_t v14; // r2
  size_t v15; // r3
  const void *v16; // r1
  void *v17; // r0
  int v18; // r3
  const char *v19; // r1
  size_t v20; // r2
  void *v21; // r0
  size_t v22; // r2
  int v23; // r1
  int v24; // r3
  int v25; // r2
  unsigned int v26; // r1
  size_t v27; // r0
  int v29; // r1
  int v30; // t0

  BytesWritten = DataStructures::ByteQueue::GetBytesWritten((DataStructures::ByteQueue *)this);
  v10 = *(this + 3);
  v11 = BytesWritten;
  if ( !v10 || a3 > v10 - 1 - BytesWritten )
  {
    v12 = v10 + 1 + a3;
    if ( v12 <= 0xFF )
      v12 = 256;
    *(this + 3) = v12 + v10;
    v13 = rakRealloc_Ex(*this, v12 + v10, a4, a5);
    v14 = *(this + 2);
    v15 = *(this + 1);
    v16 = (const void *)v13;
    *this = v13;
    if ( v14 < v15 )
    {
      v17 = (void *)(v13 + v10);
      if ( v14 > v12 )
      {
        memcpy(v17, v16, v12);
        memmove((void *)*this, (const void *)(*this + v12), *(this + 2) - v12);
        *(this + 2) -= v12;
      }
      else
      {
        memcpy(v17, v16, v14);
        *(this + 2) = *(this + 1) + v11;
      }
    }
  }
  v18 = *(this + 2);
  v19 = a2;
  v20 = *(this + 3) - v18;
  v21 = (void *)(*this + v18);
  if ( a3 > v20 )
  {
    memcpy(v21, a2, v20);
    v23 = *(this + 3);
    v24 = *(this + 2);
    v21 = (void *)*this;
    v25 = v24 - v23;
    v19 = &a2[v23 - v24];
    v22 = v25 + a3;
  }
  else
  {
    v22 = a3;
  }
  memcpy(v21, v19, v22);
  v26 = *(this + 3);
  v27 = *(this + 2) + a3;
  v30 = v27 / v26;
  v29 = v27 % v26;
  *(this + 2) = v29;
  return v30;
}


// ===== _ZN14DataStructures9ByteQueue19IncrementReadOffsetEj @ 0x33b18c =====
int __fastcall DataStructures::ByteQueue::IncrementReadOffset(DataStructures::ByteQueue *this, unsigned int a2)
{
  unsigned int v3; // r0
  unsigned int v4; // r1
  int v6; // r1
  int v7; // t0

  v3 = *((_DWORD *)this + 1) + a2;
  v4 = *((_DWORD *)this + 3);
  v7 = v3 / v4;
  v6 = v3 % v4;
  *((_DWORD *)this + 1) = v6;
  return v7;
}


// ===== _ZN14DataStructures9ByteQueue9ReadBytesEPcjb @ 0x33b19e =====
int __fastcall DataStructures::ByteQueue::ReadBytes(DataStructures::ByteQueue *this, char *a2, size_t a3, int a4)
{
  unsigned int BytesWritten; // r0
  unsigned int v9; // r6
  int v10; // r1
  char *v11; // r0
  const void *v12; // r1
  int v13; // r3
  int v14; // r8
  size_t v15; // r2

  BytesWritten = DataStructures::ByteQueue::GetBytesWritten(this);
  if ( BytesWritten < a3 )
    a3 = BytesWritten;
  if ( !a3 )
    return 0;
  v9 = *((_DWORD *)this + 1);
  v10 = *(_DWORD *)this;
  if ( *((_DWORD *)this + 2) < v9 )
  {
    v13 = *((_DWORD *)this + 3);
    v11 = a2;
    v12 = (const void *)(v10 + v9);
    v14 = v13 - v9;
    if ( a3 > v13 - v9 )
    {
      memcpy(a2, v12, v13 - v9);
      v12 = *(const void **)this;
      v11 = &a2[v14];
      v15 = a3 - v14;
      goto LABEL_9;
    }
  }
  else
  {
    v11 = a2;
    v12 = (const void *)(v10 + v9);
  }
  v15 = a3;
LABEL_9:
  memcpy(v11, v12, v15);
  if ( !a4 )
    DataStructures::ByteQueue::IncrementReadOffset(this, a3);
  return 1;
}


// ===== _ZN14DataStructures9ByteQueue19DecrementReadOffsetEj @ 0x33b208 =====
int __fastcall DataStructures::ByteQueue::DecrementReadOffset(int this, unsigned int a2)
{
  unsigned int v2; // r3

  v2 = *(_DWORD *)(this + 4);
  if ( a2 > v2 )
    v2 += *(_DWORD *)(this + 12);
  *(_DWORD *)(this + 4) = v2 - a2;
  return this;
}


// ===== _ZN14DataStructures9ByteQueue5PrintEv @ 0x33b218 =====
int __fastcall DataStructures::ByteQueue::Print(DataStructures::ByteQueue *this)
{
  int i; // r4
  int v3; // r1

  for ( i = *((_DWORD *)this + 1); i != *((_DWORD *)this + 2); ++i )
  {
    v3 = *(unsigned __int8 *)(*(_DWORD *)this + i);
    printf("%i ", v3);
  }
  return j_putchar(10);
}


// ===== _ZN14DataStructures3MapIN6RakNet13SystemAddressEPNS_9ByteQueueEXadL_ZNS_23defaultMapKeyComparisonIS2_EEiRKT_S8_EEE18NodeComparisonFuncERKS2_RKNS9_7MapNodeE @ 0x33b244 =====
int __fastcall DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&int DataStructures::defaultMapKeyComparison<RakNet::SystemAddress>>::NodeComparisonFunc(
        int a1,
        int a2)
{
  if ( RakNet::SystemAddress::operator<(a1, a2) )
    return -1;
  else
    return (unsigned __int8)RakNet::SystemAddress::operator==(a1, a2) ^ 1;
}


// ===== DATA _ZN14DataStructures4ListIPN6RakNet9RakString12SharedStringEED2Ev_ptr @ 0x4837b8 =====
// hex: 01f532004df93200ff0b33001b0c330048f047005495fa005095fa00d9773300
// ===== DATA _ZN14DataStructures13RangeNodeCompIN6RakNet8uint24_tEEEiRKT_RKNS_9RangeNodeIS3_EE_ptr @ 0x4837c4 =====
// hex: 1b0c330048f047005495fa005095fa00d977330094a3f5008095fa008495fa00
// ===== DATA _ZN14DataStructures3MapIiPN6RakNet19HuffmanEncodingTreeEXadL_ZNS_23defaultMapKeyComparisonIiEEiRKT_S7_EEE18NodeComparisonFuncERKiRKNS8_7MapNodeE_ptr @ 0x4837d4 =====
// hex: d977330094a3f5008095fa008495fa00057e330058f04700a8f0470091ab3300
// ===== DATA _ZN14DataStructures3MapIN6RakNet13SystemAddressEPNS_9ByteQueueEXadL_ZNS_23defaultMapKeyComparisonIS2_EEiRKT_S8_EEE18NodeComparisonFuncERKS2_RKNS9_7MapNodeE_ptr @ 0x4837fc =====
// hex: 45b23300f8f04700e8f04700d8f0470030f1470068f1470088f14700343c3400
