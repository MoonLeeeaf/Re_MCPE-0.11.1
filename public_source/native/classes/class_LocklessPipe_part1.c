// ===== _ZN12LocklessPipeISt8functionIFvvEELj512EE11try_dequeueIS2_EEbRT_ @ 0x1811ec =====
int __fastcall LocklessPipe<std::function<void ()(void)>,512u>::try_dequeue<std::function<void ()(void)>>(
        int **a1,
        int *a2)
{
  int *v2; // r4
  int v3; // r3
  int v4; // r5
  int *v5; // r6
  void (__fastcall *v6)(int *, int *, int); // r3
  int v7; // r3
  int v9; // r2
  int v10; // r3
  int *v11; // r4
  int v12; // r6
  int *v13; // r5
  void (__fastcall *v14)(int *, int *, int); // r3
  int v15; // r3

  v2 = *a1;
  v3 = (*a1)[1];
  v4 = **a1;
  if ( v3 != v4 || (v9 = v2[16], v2[1] = v9, v3 != v9) )
  {
    __dmb(0xFu);
LABEL_3:
    v5 = (int *)(v2[33] + 16 * v4);
    std::function<void ()(void)>::operator=(a2, v5);
    v6 = (void (__fastcall *)(int *, int *, int))v5[2];
    if ( v6 )
      v6(v5, v5, 3);
    v7 = v2[34];
    __dmb(0xFu);
    *v2 = (v4 + 1) & v7;
    return 1;
  }
  if ( v2 == a1[16] )
    return 0;
  __dmb(0xFu);
  v2 = *a1;
  v10 = (*a1)[16];
  v2[1] = v10;
  v4 = *v2;
  __dmb(0xFu);
  if ( v10 != v4 )
    goto LABEL_3;
  v11 = (int *)v2[32];
  v12 = *v11;
  v11[1] = v11[16];
  __dmb(0xFu);
  __dmb(0xFu);
  *a1 = v11;
  v13 = (int *)(v11[33] + 16 * v12);
  std::function<void ()(void)>::operator=(a2, v13);
  v14 = (void (__fastcall *)(int *, int *, int))v13[2];
  if ( v14 )
    v14(v13, v13, 3);
  v15 = v11[34];
  __dmb(0xFu);
  *v11 = (v12 + 1) & v15;
  return 1;
}


// ===== _ZN12LocklessPipeIN15BackgroundQueue3JobELj512EE11try_dequeueIS1_EEbRT_ @ 0x181328 =====
int __fastcall LocklessPipe<BackgroundQueue::Job,512u>::try_dequeue<BackgroundQueue::Job>(int **a1, int *a2)
{
  int *v2; // r4
  int v3; // r3
  int v4; // r6
  int *v5; // r5
  void (__fastcall *v6)(int *, int *, int); // r3
  void (__fastcall *v7)(int *, int *, int); // r3
  int v8; // r3
  int v10; // r2
  int v11; // r3

  v2 = *a1;
  v3 = (*a1)[1];
  v4 = **a1;
  if ( v3 == v4 && (v10 = v2[16], v2[1] = v10, v3 == v10) )
  {
    if ( v2 == a1[16] )
      return 0;
    __dmb(0xFu);
    v2 = *a1;
    v11 = (*a1)[16];
    v2[1] = v11;
    v4 = *v2;
    __dmb(0xFu);
    if ( v11 == v4 )
    {
      v2 = (int *)v2[32];
      v4 = *v2;
      v2[1] = v2[16];
      __dmb(0xFu);
      __dmb(0xFu);
      *a1 = v2;
    }
  }
  else
  {
    __dmb(0xFu);
  }
  v5 = (int *)(v2[33] + 36 * v4);
  BackgroundQueue::Job::operator=(a2, v5);
  BackgroundQueue::Job::clear((int)v5);
  v6 = (void (__fastcall *)(int *, int *, int))v5[6];
  if ( v6 )
    v6(v5 + 4, v5 + 4, 3);
  v7 = (void (__fastcall *)(int *, int *, int))v5[2];
  if ( v7 )
    v7(v5, v5, 3);
  v8 = v2[34];
  __dmb(0xFu);
  *v2 = (v4 + 1) & v8;
  return 1;
}


// ===== _ZN12LocklessPipeIN15BackgroundQueue3JobELj512EE13inner_enqueueILNS2_14AllocationModeE0EIS1_EEEbDpOT0_ @ 0x18382c =====
// Alternative name is '_ZN12LocklessPipeIN15BackgroundQueue3JobELj512EE13inner_enqueueILNS2_14AllocationModeE0EJS1_EEEbDpOT0_'
_DWORD *__fastcall LocklessPipe<BackgroundQueue::Job,512u>::inner_enqueue<(LocklessPipe<BackgroundQueue::Job,512u>::AllocationMode)0,BackgroundQueue::Job>(
        _DWORD *a1,
        int *a2)
{
  _DWORD *v3; // r4
  int v5; // r2
  int v6; // r3
  int v7; // r6
  int *v8; // r0
  _DWORD *result; // r0
  bool v10; // zf
  int *v11; // r4
  int v12; // r3
  int v13; // r6
  int *v14; // r0
  unsigned int v15; // r8
  _DWORD *v16; // r6
  int *v17; // r0

  v3 = (_DWORD *)a1[16];
  v5 = v3[17];
  v6 = v3[16];
  v7 = (v6 + 1) & v3[34];
  if ( v5 == v7 && (v10 = v5 == *v3, v3[17] = *v3, v10) )
  {
    __dmb(0xFu);
    if ( v3[32] == *a1 )
    {
      v15 = a1[17];
      if ( v15 < 0x200 )
        v15 *= 2;
      result = malloc(36 * v15 + 150);
      v16 = result;
      if ( result )
      {
        result[35] = result;
        *result = 0;
        result[1] = 0;
        v17 = result + 36;
        v16[16] = 0;
        v16[17] = 0;
        v16[32] = 0;
        v16[33] = v17;
        v16[34] = v15 - 1;
        a1[17] = v15;
        BackgroundQueue::Job::Job(v17, a2);
        v16[1] = 1;
        v16[16] = 1;
        v16[32] = v3[32];
        v3[32] = v16;
        __dmb(0xFu);
        a1[16] = v16;
        return &dword_0 + 1;
      }
    }
    else
    {
      __dmb(0xFu);
      v11 = (int *)v3[32];
      v12 = *v11;
      v11[17] = *v11;
      v13 = v11[16];
      __dmb(0xFu);
      v11[17] = v12;
      v14 = (int *)(v11[33] + 36 * v13);
      if ( v14 )
        BackgroundQueue::Job::Job(v14, a2);
      v11[16] = v11[34] & (v13 + 1);
      __dmb(0xFu);
      a1[16] = v11;
      return &dword_0 + 1;
    }
  }
  else
  {
    __dmb(0xFu);
    v8 = (int *)(v3[33] + 36 * v6);
    if ( v8 )
      BackgroundQueue::Job::Job(v8, a2);
    __dmb(0xFu);
    v3[16] = v7;
    return &dword_0 + 1;
  }
  return result;
}


// ===== _ZN12LocklessPipeIN15BackgroundQueue3JobELj512EE13inner_enqueueILNS2_14AllocationModeE0EIRKSt8functionIFbvEERKS5_IFvvEERiEEEbDpOT0_ @ 0x183928 =====
// Alternative name is '_ZN12LocklessPipeIN15BackgroundQueue3JobELj512EE13inner_enqueueILNS2_14AllocationModeE0EJRKSt8functionIFbvEERKS5_IFvvEERiEEEbDpOT0_'
_DWORD *__fastcall LocklessPipe<BackgroundQueue::Job,512u>::inner_enqueue<(LocklessPipe<BackgroundQueue::Job,512u>::AllocationMode)0,std::function<bool ()(void)> const&,std::function const&<void ()(void)>,int &>(
        _DWORD *a1,
        int a2,
        int a3,
        int *a4)
{
  _DWORD *v5; // r4
  int v8; // r12
  int v9; // r5
  int v10; // r7
  int v11; // r3
  _DWORD *v12; // r0
  _DWORD *result; // r0
  bool v14; // zf
  int *v15; // r4
  int v16; // r0
  int v17; // r5
  int v18; // r3
  _DWORD *v19; // r0
  unsigned int v20; // r7
  _DWORD *v21; // r5
  _DWORD *v22; // r0

  v5 = (_DWORD *)a1[16];
  v8 = v5[17];
  v9 = v5[16];
  v10 = (v9 + 1) & v5[34];
  if ( v8 == v10 && (v14 = v8 == *v5, v5[17] = *v5, v14) )
  {
    __dmb(0xFu);
    if ( v5[32] == *a1 )
    {
      v20 = a1[17];
      if ( v20 < 0x200 )
        v20 *= 2;
      result = malloc(36 * v20 + 150);
      v21 = result;
      if ( result )
      {
        result[35] = result;
        *result = 0;
        result[1] = 0;
        v22 = result + 36;
        v21[16] = 0;
        v21[17] = 0;
        v21[34] = v20 - 1;
        v21[33] = v22;
        v21[32] = 0;
        a1[17] = v20;
        BackgroundQueue::Job::Job(v22, a2, a3, *a4);
        v21[1] = 1;
        v21[16] = 1;
        v21[32] = v5[32];
        v5[32] = v21;
        __dmb(0xFu);
        a1[16] = v21;
        return &dword_0 + 1;
      }
    }
    else
    {
      __dmb(0xFu);
      v15 = (int *)v5[32];
      v16 = *v15;
      v15[17] = *v15;
      v17 = v15[16];
      __dmb(0xFu);
      v15[17] = v16;
      v18 = *a4;
      v19 = (_DWORD *)(v15[33] + 36 * v17);
      if ( v19 )
        BackgroundQueue::Job::Job(v19, a2, a3, v18);
      v15[16] = v15[34] & (v17 + 1);
      __dmb(0xFu);
      a1[16] = v15;
      return &dword_0 + 1;
    }
  }
  else
  {
    __dmb(0xFu);
    v11 = *a4;
    v12 = (_DWORD *)(v5[33] + 36 * v9);
    if ( v12 )
      BackgroundQueue::Job::Job(v12, a2, a3, v11);
    result = &dword_0 + 1;
    __dmb(0xFu);
    v5[16] = v10;
  }
  return result;
}


// ===== _ZN12LocklessPipeISt8functionIFvvEELj512EE13inner_enqueueILNS3_14AllocationModeE0EIS2_EEEbDpOT0_ @ 0x183a40 =====
// Alternative name is '_ZN12LocklessPipeISt8functionIFvvEELj512EE13inner_enqueueILNS3_14AllocationModeE0EJS2_EEEbDpOT0_'
int __fastcall LocklessPipe<std::function<void ()(void)>,512u>::inner_enqueue<(LocklessPipe<std::function<void ()(void)>,512u>::AllocationMode)0,std::function<void ()(void)>>(
        _DWORD *a1,
        int *a2)
{
  _DWORD *v4; // r5
  int v5; // r2
  int v6; // r3
  int v7; // r12
  int *v8; // r3
  int v9; // r1
  int v10; // r2
  int v11; // r1
  int v12; // r2
  int v13; // r1
  int v14; // r8
  bool v16; // zf
  int *v17; // r3
  int v18; // r2
  int v19; // r12
  int *v20; // r2
  int v21; // r1
  int v22; // r5
  int v23; // r0
  int v24; // r1
  int v25; // r0
  unsigned int v26; // r9
  _DWORD *v27; // r0
  int v28; // r1
  int v29; // r1
  int v30; // r1
  int v31; // [sp+4h] [bp-Ch]
  int v32; // [sp+4h] [bp-Ch]
  int v33; // [sp+4h] [bp-Ch]
  int v34; // [sp+8h] [bp-8h]
  int v35; // [sp+8h] [bp-8h]
  int v36; // [sp+8h] [bp-8h]

  v4 = (_DWORD *)a1[16];
  v5 = v4[17];
  v6 = v4[16];
  v7 = (v6 + 1) & v4[34];
  if ( v5 == v7 && (v16 = v5 == *v4, v4[17] = *v4, v16) )
  {
    __dmb(0xFu);
    if ( v4[32] == *a1 )
    {
      v26 = a1[17];
      if ( v26 < 0x200 )
        v26 *= 2;
      v27 = malloc(16 * v26 + 150);
      if ( v27 )
      {
        v27[35] = v27;
        v27[32] = 0;
        v27[33] = v27 + 36;
        *v27 = 0;
        v27[1] = 0;
        v14 = 1;
        v27[16] = 0;
        v27[17] = 0;
        v27[34] = v26 - 1;
        a1[17] = v26;
        v27[38] = 0;
        v33 = *a2;
        v36 = a2[1];
        v28 = v27[37];
        *a2 = v27[36];
        a2[1] = v28;
        v27[36] = v33;
        v27[37] = v36;
        v29 = a2[2];
        a2[2] = v27[38];
        v27[38] = v29;
        v30 = a2[3];
        a2[3] = v27[39];
        v27[39] = v30;
        v27[1] = 1;
        v27[16] = 1;
        v27[32] = v4[32];
        v4[32] = v27;
        __dmb(0xFu);
        a1[16] = v27;
      }
      else
      {
        return 0;
      }
    }
    else
    {
      __dmb(0xFu);
      v17 = (int *)v4[32];
      v18 = *v17;
      v17[17] = *v17;
      v19 = v17[16];
      __dmb(0xFu);
      v17[17] = v18;
      v20 = (int *)(v17[33] + 16 * v19);
      if ( v20 )
      {
        v20[2] = 0;
        v32 = *a2;
        v35 = a2[1];
        v21 = v20[1];
        *a2 = *v20;
        a2[1] = v21;
        v22 = v20[2];
        *v20 = v32;
        v20[1] = v35;
        v23 = a2[2];
        a2[2] = v22;
        v24 = v20[3];
        v20[2] = v23;
        v25 = a2[3];
        a2[3] = v24;
        v20[3] = v25;
      }
      v14 = 1;
      v17[16] = (v19 + 1) & v17[34];
      __dmb(0xFu);
      a1[16] = v17;
    }
  }
  else
  {
    __dmb(0xFu);
    v8 = (int *)(v4[33] + 16 * v6);
    if ( v8 )
    {
      v8[2] = 0;
      v31 = *a2;
      v34 = a2[1];
      v9 = v8[1];
      *a2 = *v8;
      a2[1] = v9;
      v10 = v8[2];
      *v8 = v31;
      v8[1] = v34;
      v11 = a2[2];
      a2[2] = v10;
      v12 = v8[3];
      v8[2] = v11;
      v13 = a2[3];
      a2[3] = v12;
      v8[3] = v13;
    }
    v14 = 1;
    __dmb(0xFu);
    v4[16] = v7;
  }
  return v14;
}


// ===== _ZN12LocklessPipeIN15BackgroundQueue3JobELj512EED2Ev @ 0x18b3f4 =====
// Alternative name is '_ZN12LocklessPipeIN15BackgroundQueue3JobELj512EED1Ev'
int *__fastcall LocklessPipe<BackgroundQueue::Job,512u>::~LocklessPipe(int *a1)
{
  int v2; // r9
  int i; // r6
  int v4; // r8
  int v5; // r5
  int v6; // r7
  int v7; // r4
  void (__fastcall *v8)(int, int, int); // r3
  void (__fastcall *v9)(int, int, int); // r3

  __dmb(0xFu);
  v2 = *a1;
  for ( i = *a1; ; i = v4 )
  {
    v4 = *(_DWORD *)(i + 128);
    v5 = *(_DWORD *)i;
    v6 = *(_DWORD *)(i + 64);
    if ( *(_DWORD *)i != v6 )
    {
      do
      {
        v7 = *(_DWORD *)(i + 132) + 36 * v5;
        BackgroundQueue::Job::clear(v7);
        v8 = *(void (__fastcall **)(int, int, int))(v7 + 24);
        if ( v8 )
          v8(v7 + 16, v7 + 16, 3);
        v9 = *(void (__fastcall **)(int, int, int))(v7 + 8);
        if ( v9 )
          v9(v7, v7, 3);
        v5 = (v5 + 1) & *(_DWORD *)(i + 136);
      }
      while ( v5 != v6 );
    }
    free(*(void **)(i + 140));
    if ( v2 == v4 )
      break;
  }
  return a1;
}


// ===== _ZN12LocklessPipeISt8functionIFvvEELj512EED2Ev @ 0x18b460 =====
// Alternative name is '_ZN12LocklessPipeISt8functionIFvvEELj512EED1Ev'
int *__fastcall LocklessPipe<std::function<void ()(void)>,512u>::~LocklessPipe(int *a1)
{
  int v2; // r8
  int i; // r5
  int v4; // r7
  int v5; // r4
  int v6; // r6
  void (*v7)(void); // r3

  __dmb(0xFu);
  v2 = *a1;
  for ( i = *a1; ; i = v4 )
  {
    v4 = *(_DWORD *)(i + 128);
    v5 = *(_DWORD *)i;
    v6 = *(_DWORD *)(i + 64);
    if ( *(_DWORD *)i != v6 )
    {
      do
      {
        v7 = *(void (**)(void))(*(_DWORD *)(i + 132) + 16 * v5 + 8);
        if ( v7 )
          v7();
        v5 = (v5 + 1) & *(_DWORD *)(i + 136);
      }
      while ( v5 != v6 );
    }
    free(*(void **)(i + 140));
    if ( v2 == v4 )
      break;
  }
  return a1;
}


// ===== _ZN12LocklessPipeISsLj512EED2Ev @ 0x309558 =====
// Alternative name is '_ZN12LocklessPipeISsLj512EED1Ev'
int *__fastcall LocklessPipe<std::string,512u>::~LocklessPipe(int *a1)
{
  int v2; // r6
  int i; // r5
  int v4; // r9
  int v5; // r4
  int v6; // r10
  int v7; // r2
  void *v8; // r0
  unsigned int *v10; // r2
  int v11; // r1

  __dmb(0xFu);
  v2 = *a1;
  for ( i = *a1; ; i = v4 )
  {
    v4 = *(_DWORD *)(i + 128);
    v5 = *(_DWORD *)i;
    v6 = *(_DWORD *)(i + 64);
    if ( *(_DWORD *)i != v6 )
    {
      do
      {
        v7 = *(_DWORD *)(*(_DWORD *)(i + 132) + 4 * v5);
        v8 = (void *)(v7 - 12);
        if ( (int *)(v7 - 12) != &dword_FAFC38 )
        {
          v10 = (unsigned int *)(v7 - 4);
          __dmb(0xFu);
          do
            v11 = __ldrex(v10);
          while ( __strex(v11 - 1, v10) );
          __dmb(0xFu);
          if ( v11 <= 0 )
            operator delete(v8);
        }
        v5 = (v5 + 1) & *(_DWORD *)(i + 136);
      }
      while ( v5 != v6 );
    }
    free(*(void **)(i + 140));
    if ( v2 == v4 )
      break;
  }
  return a1;
}


// ===== _ZN12LocklessPipeISsLj512EE11try_dequeueISsEEbRT_ @ 0x3098c4 =====
int __fastcall LocklessPipe<std::string,512u>::try_dequeue<std::string>(int **a1, int a2)
{
  int *v2; // r4
  int v3; // r3
  int v4; // r5
  int v5; // r7
  int v6; // r3
  void *v7; // r0
  int v8; // r3
  int result; // r0
  int v10; // r2
  int v11; // r3
  int *v12; // r4
  int v13; // r5
  int v14; // r6
  int v15; // r3
  unsigned int *v16; // r3
  int v17; // r2
  char v18[8]; // [sp+4h] [bp-8h] BYREF

  v2 = *a1;
  v3 = (*a1)[1];
  v4 = **a1;
  if ( v3 == v4 && (v10 = v2[16], v2[1] = v10, v3 == v10) )
  {
    if ( v2 == a1[16] )
      return 0;
    __dmb(0xFu);
    v2 = *a1;
    v11 = (*a1)[16];
    v2[1] = v11;
    v4 = *v2;
    __dmb(0xFu);
    if ( v11 == v4 )
    {
      v12 = (int *)v2[32];
      v13 = *v12;
      v12[1] = v12[16];
      __dmb(0xFu);
      __dmb(0xFu);
      *a1 = v12;
      v14 = v12[33];
      sub_3A9DD0(a2, v14 + 4 * v13);
      sub_3AA720(*(_DWORD *)(v14 + 4 * v13) - 12, v18);
      v15 = v12[34];
      __dmb(0xFu);
      *v12 = (v13 + 1) & v15;
      return 1;
    }
  }
  else
  {
    __dmb(0xFu);
  }
  v5 = v2[33];
  sub_3A9DD0(a2, v5 + 4 * v4);
  v6 = *(_DWORD *)(v5 + 4 * v4);
  v7 = (void *)(v6 - 12);
  if ( (int *)(v6 - 12) != &dword_FAFC38 )
  {
    v16 = (unsigned int *)(v6 - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v7);
  }
  v8 = v2[34];
  result = 1;
  __dmb(0xFu);
  *v2 = (v4 + 1) & v8;
  return result;
}


