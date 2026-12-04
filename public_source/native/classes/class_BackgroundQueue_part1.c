// ===== _ZN15BackgroundQueue3JobC2ERKSt8functionIFbvEERKS1_IFvvEEi @ 0x179ce8 =====
// Alternative name is '_ZN15BackgroundQueue3JobC1ERKSt8functionIFbvEERKS1_IFvvEEi'
_DWORD *__fastcall BackgroundQueue::Job::Job(_DWORD *a1, int a2, int a3, int a4)
{
  int v5; // r7
  int v8; // r3
  void (*v9)(void); // r6
  int v10; // r2
  int v11; // r3
  int v12; // r1
  void (__fastcall *v13)(_DWORD *, int, int); // r5

  a1[2] = 0;
  v5 = *(_DWORD *)(a2 + 8);
  if ( v5 )
  {
    v8 = *(_DWORD *)(a2 + 12);
    a1[2] = v5;
    v9 = *(void (**)(void))(a2 + 8);
    a1[3] = v8;
    v9();
  }
  a1[6] = 0;
  v10 = *(_DWORD *)(a3 + 8);
  if ( v10 )
  {
    v11 = *(_DWORD *)(a3 + 12);
    v12 = a3;
    a1[6] = v10;
    v13 = *(void (__fastcall **)(_DWORD *, int, int))(a3 + 8);
    a1[7] = v11;
    v13(a1 + 4, v12, 2);
  }
  a1[8] = a4;
  return a1;
}


// ===== _ZN15BackgroundQueue3JobC2ERKS0_ @ 0x179d2c =====
// Alternative name is '_ZN15BackgroundQueue3JobC1ERKS0_'
_DWORD *__fastcall BackgroundQueue::Job::Job(_DWORD *a1, _DWORD *a2)
{
  int v3; // r3
  int v5; // r6
  void (*v6)(void); // r3
  int v7; // r3
  int v8; // r6
  void (__fastcall *v9)(_DWORD *, _DWORD *, int); // r3

  a1[2] = 0;
  v3 = a2[2];
  if ( v3 )
  {
    v5 = a2[3];
    a1[2] = v3;
    v6 = (void (*)(void))a2[2];
    a1[3] = v5;
    v6();
  }
  a1[6] = 0;
  v7 = a2[6];
  if ( v7 )
  {
    v8 = a2[7];
    a1[6] = v7;
    v9 = (void (__fastcall *)(_DWORD *, _DWORD *, int))a2[6];
    a1[7] = v8;
    v9(a1 + 4, a2 + 4, 2);
  }
  a1[8] = a2[8];
  return a1;
}


// ===== _ZN15BackgroundQueue3JobC2EOS0_ @ 0x179d6c =====
// Alternative name is '_ZN15BackgroundQueue3JobC1EOS0_'
int *__fastcall BackgroundQueue::Job::Job(int *a1, int *a2)
{
  int *v4; // r6
  int *v5; // r2
  int v6; // r0
  int v7; // r1
  int v8; // r7
  int v9; // r0
  int v10; // r1
  int v11; // r0
  int v12; // r1
  int v13; // r1
  int v14; // r2
  int v15; // r1
  void (__fastcall *v16)(int *, int *, int); // r3
  int v18; // [sp+4h] [bp-10h]
  int v19; // [sp+8h] [bp-Ch]
  int v20; // [sp+8h] [bp-Ch]

  v4 = a2 + 4;
  a1[2] = 0;
  v5 = a1 + 4;
  v6 = *a2;
  v19 = a2[1];
  v7 = a1[1];
  *a2 = *a1;
  a2[1] = v7;
  v8 = a1[2];
  *a1 = v6;
  a1[1] = v19;
  v9 = a2[2];
  a2[2] = v8;
  v10 = a1[3];
  a1[2] = v9;
  v11 = a2[3];
  a2[3] = v10;
  a1[6] = 0;
  a1[3] = v11;
  v18 = *v4;
  v20 = v4[1];
  v12 = v5[1];
  *v4 = *v5;
  v4[1] = v12;
  *v5 = v18;
  v5[1] = v20;
  v13 = a2[6];
  v14 = a2[8];
  a2[6] = a1[6];
  a1[6] = v13;
  v15 = a2[7];
  a2[7] = a1[7];
  a1[7] = v15;
  v16 = (void (__fastcall *)(int *, int *, int))a2[2];
  a1[8] = v14;
  if ( v16 )
  {
    v16(a2, a2, 3);
    a2[2] = 0;
    a2[3] = 0;
  }
  return a1;
}


// ===== _ZN15BackgroundQueue3JobaSEOS0_ @ 0x179e20 =====
int *__fastcall BackgroundQueue::Job::operator=(int *a1, int *a2)
{
  int v4; // r3
  int v5; // r1
  int v6; // r2
  int v7; // r9
  int v8; // r12
  int v9; // r0
  int v10; // r1
  void (__fastcall *v11)(_DWORD, _DWORD, _DWORD); // r3
  int v12; // r2
  int v13; // r1
  int v14; // r9
  int v15; // r2
  int v16; // r3
  int v17; // r1
  void (__fastcall *v18)(_DWORD, _DWORD, _DWORD); // r3
  int v19; // r1
  void (__fastcall *v20)(int *, int *, int); // r3
  int v22; // [sp+4h] [bp-1Ch]
  int v23; // [sp+4h] [bp-1Ch]
  int v24; // [sp+8h] [bp-18h]
  int v25; // [sp+8h] [bp-18h]
  int v26; // [sp+Ch] [bp-14h] BYREF
  int v27; // [sp+10h] [bp-10h]
  void (__fastcall *v28)(_DWORD, _DWORD, _DWORD); // [sp+14h] [bp-Ch]
  int v29; // [sp+18h] [bp-8h]
  int v30; // [sp+1Ch] [bp-4h]

  v4 = v29;
  v22 = *a2;
  v24 = a2[1];
  v5 = v27;
  v6 = _stack_chk_guard;
  v7 = a2[2];
  *a2 = v26;
  a2[1] = v5;
  a2[2] = 0;
  v8 = a2[3];
  v26 = v22;
  v27 = v24;
  a2[3] = v4;
  v9 = *a1;
  v10 = a1[1];
  v11 = (void (__fastcall *)(_DWORD, _DWORD, _DWORD))a1[2];
  v30 = v6;
  v26 = v9;
  v27 = v10;
  v12 = a1[3];
  v28 = v11;
  a1[2] = v7;
  *a1 = v22;
  a1[1] = v24;
  a1[3] = v8;
  v29 = v12;
  if ( v11 )
    v11(&v26, &v26, 3);
  v23 = a2[4];
  v25 = a2[5];
  v13 = v27;
  a2[4] = v26;
  a2[5] = v13;
  v14 = a2[6];
  v15 = a2[7];
  v26 = v23;
  v27 = v25;
  v16 = v29;
  a2[6] = 0;
  a2[7] = v16;
  v17 = a1[5];
  v26 = a1[4];
  v27 = v17;
  a1[4] = v23;
  a1[5] = v25;
  v18 = (void (__fastcall *)(_DWORD, _DWORD, _DWORD))a1[6];
  v19 = a1[7];
  a1[6] = v14;
  v28 = v18;
  v29 = v19;
  a1[7] = v15;
  if ( v18 )
    v18(&v26, &v26, 3);
  v20 = (void (__fastcall *)(int *, int *, int))a2[2];
  a1[8] = a2[8];
  if ( v20 )
  {
    v20(a2, a2, 3);
    a2[2] = 0;
    a2[3] = 0;
  }
  return a1;
}


// ===== _ZN15BackgroundQueue3Job12explicitMoveERS0_ @ 0x179f24 =====
int __fastcall BackgroundQueue::Job::explicitMove(BackgroundQueue::Job *this, BackgroundQueue::Job *a2)
{
  int v4; // r3
  int v5; // r1
  int v6; // r2
  int v7; // r9
  int v8; // r12
  int v9; // r0
  int v10; // r1
  void (__fastcall *v11)(_DWORD, _DWORD, _DWORD); // r3
  int v12; // r2
  int v13; // r1
  int v14; // r9
  int v15; // r2
  int v16; // r3
  int v17; // r1
  int result; // r0
  void (__fastcall *v19)(_DWORD, _DWORD, _DWORD); // r3
  int v20; // r1
  int v21; // [sp+4h] [bp-1Ch]
  int v22; // [sp+4h] [bp-1Ch]
  int v23; // [sp+8h] [bp-18h]
  int v24; // [sp+8h] [bp-18h]
  int v25; // [sp+Ch] [bp-14h] BYREF
  int v26; // [sp+10h] [bp-10h]
  void (__fastcall *v27)(_DWORD, _DWORD, _DWORD); // [sp+14h] [bp-Ch]
  int v28; // [sp+18h] [bp-8h]
  int v29; // [sp+1Ch] [bp-4h]

  v4 = v28;
  v21 = *(_DWORD *)a2;
  v23 = *((_DWORD *)a2 + 1);
  v5 = v26;
  v6 = _stack_chk_guard;
  v7 = *((_DWORD *)a2 + 2);
  *(_DWORD *)a2 = v25;
  *((_DWORD *)a2 + 1) = v5;
  *((_DWORD *)a2 + 2) = 0;
  v8 = *((_DWORD *)a2 + 3);
  v25 = v21;
  v26 = v23;
  *((_DWORD *)a2 + 3) = v4;
  v9 = *(_DWORD *)this;
  v10 = *((_DWORD *)this + 1);
  v11 = (void (__fastcall *)(_DWORD, _DWORD, _DWORD))*((_DWORD *)this + 2);
  v29 = v6;
  v25 = v9;
  v26 = v10;
  v12 = *((_DWORD *)this + 3);
  v27 = v11;
  *((_DWORD *)this + 2) = v7;
  *(_DWORD *)this = v21;
  *((_DWORD *)this + 1) = v23;
  *((_DWORD *)this + 3) = v8;
  v28 = v12;
  if ( v11 )
    v11(&v25, &v25, 3);
  v22 = *((_DWORD *)a2 + 4);
  v24 = *((_DWORD *)a2 + 5);
  v13 = v26;
  *((_DWORD *)a2 + 4) = v25;
  *((_DWORD *)a2 + 5) = v13;
  v14 = *((_DWORD *)a2 + 6);
  v15 = *((_DWORD *)a2 + 7);
  v25 = v22;
  v26 = v24;
  v16 = v28;
  *((_DWORD *)a2 + 6) = 0;
  *((_DWORD *)a2 + 7) = v16;
  v17 = *((_DWORD *)this + 5);
  v25 = *((_DWORD *)this + 4);
  v26 = v17;
  result = v22;
  *((_DWORD *)this + 4) = v22;
  *((_DWORD *)this + 5) = v24;
  v19 = (void (__fastcall *)(_DWORD, _DWORD, _DWORD))*((_DWORD *)this + 6);
  v20 = *((_DWORD *)this + 7);
  *((_DWORD *)this + 6) = v14;
  v27 = v19;
  v28 = v20;
  *((_DWORD *)this + 7) = v15;
  if ( v19 )
    result = ((int (__fastcall *)(int *, int *, int))v19)(&v25, &v25, 3);
  *((_DWORD *)this + 8) = *((_DWORD *)a2 + 8);
  return result;
}


// ===== _ZN15BackgroundQueue3Job5clearEv @ 0x17a014 =====
int __fastcall BackgroundQueue::Job::clear(int this)
{
  int (__fastcall *v1)(int, int, int); // r3
  _DWORD *v2; // r4
  int (__fastcall *v3)(_DWORD *, _DWORD *, int); // r3

  v1 = *(int (__fastcall **)(int, int, int))(this + 8);
  v2 = (_DWORD *)this;
  if ( v1 )
  {
    this = v1(this, this, 3);
    v2[2] = 0;
    v2[3] = 0;
  }
  v3 = (int (__fastcall *)(_DWORD *, _DWORD *, int))v2[6];
  if ( v3 )
  {
    this = v3(v2 + 4, v2 + 4, 3);
    v2[6] = 0;
    v2[7] = 0;
  }
  v2[8] = 0x7FFFFFFF;
  return this;
}


// ===== _ZN15BackgroundQueue3Job3runEv @ 0x17a044 =====
int __fastcall BackgroundQueue::Job::run(BackgroundQueue::Job *this)
{
  if ( !*((_DWORD *)this + 2) )
    sub_3ACD68();
  return (*((int (**)(void))this + 3))();
}


// ===== _ZN15BackgroundQueue13queueCallbackERKSt8functionIFvvEE @ 0x17a06c =====
_DWORD *__fastcall BackgroundQueue::queueCallback(int a1, int a2)
{
  _DWORD *v3; // r6
  int v4; // r4
  int v5; // r2
  int v6; // r3
  int v7; // r7
  _DWORD *result; // r0
  _DWORD *v9; // r3
  int v10; // r2
  int v11; // r6
  int (__fastcall *v12)(_DWORD *, int, int); // r5
  bool v13; // zf
  int *v14; // r4
  int v15; // r3
  int v16; // r7
  int v17; // r3
  int v18; // r2
  int v19; // r0
  int (__fastcall *v20)(int, int, int); // r12
  unsigned int v21; // r8
  _DWORD *v22; // r7
  int (*v23)(void); // r3
  int v24; // r2

  v3 = *(_DWORD **)(a1 + 80);
  v4 = v3[16];
  v5 = *(_DWORD *)(v4 + 68);
  v6 = *(_DWORD *)(v4 + 64);
  v7 = (v6 + 1) & *(_DWORD *)(v4 + 136);
  if ( v5 == v7 && (result = *(_DWORD **)v4, v13 = v5 == *(_DWORD *)v4, *(_DWORD *)(v4 + 68) = *(_DWORD *)v4, v13) )
  {
    __dmb(0xFu);
    if ( *(_DWORD *)(v4 + 128) == *v3 )
    {
      v21 = v3[17];
      if ( v21 < 0x200 )
        v21 *= 2;
      result = malloc(16 * v21 + 150);
      v22 = result;
      if ( result )
      {
        result[35] = result;
        *result = 0;
        result += 36;
        v22[1] = 0;
        v22[33] = result;
        v22[16] = 0;
        v22[17] = 0;
        v22[32] = 0;
        v22[34] = v21 - 1;
        v3[17] = v21;
        v22[38] = 0;
        v23 = *(int (**)(void))(a2 + 8);
        if ( v23 )
        {
          v24 = *(_DWORD *)(a2 + 12);
          v22[38] = v23;
          v22[39] = v24;
          result = (_DWORD *)v23();
        }
        v22[1] = 1;
        v22[16] = 1;
        v22[32] = *(_DWORD *)(v4 + 128);
        *(_DWORD *)(v4 + 128) = v22;
        __dmb(0xFu);
        v3[16] = v22;
      }
    }
    else
    {
      __dmb(0xFu);
      v14 = *(int **)(v4 + 128);
      v15 = *v14;
      v14[17] = *v14;
      v16 = v14[16];
      __dmb(0xFu);
      v14[17] = v15;
      v17 = v14[33] + 16 * v16;
      if ( v17 )
      {
        *(_DWORD *)(v17 + 8) = 0;
        v18 = *(_DWORD *)(a2 + 8);
        if ( v18 )
        {
          v19 = *(_DWORD *)(a2 + 12);
          *(_DWORD *)(v17 + 8) = v18;
          v20 = *(int (__fastcall **)(int, int, int))(a2 + 8);
          *(_DWORD *)(v17 + 12) = v19;
          result = (_DWORD *)v20(v17, a2, 2);
        }
      }
      v14[16] = (v16 + 1) & v14[34];
      __dmb(0xFu);
      v3[16] = v14;
    }
  }
  else
  {
    __dmb(0xFu);
    result = *(_DWORD **)(v4 + 132);
    v9 = &result[4 * v6];
    if ( v9 )
    {
      v9[2] = 0;
      v10 = *(_DWORD *)(a2 + 8);
      if ( v10 )
      {
        v11 = *(_DWORD *)(a2 + 12);
        v9[2] = v10;
        v12 = *(int (__fastcall **)(_DWORD *, int, int))(a2 + 8);
        v9[3] = v11;
        result = (_DWORD *)v12(v9, a2, 2);
      }
    }
    __dmb(0xFu);
    *(_DWORD *)(v4 + 64) = v7;
  }
  return result;
}


// ===== _ZN15BackgroundQueue12_tryPopLocalERNS_3JobEb @ 0x17a194 =====
int __fastcall BackgroundQueue::_tryPopLocal(BackgroundQueue *this, BackgroundQueue::Job *a2, int a3)
{
  int *v4; // r3
  int v5; // r2
  int v7; // r6
  int v8; // r5
  void (__fastcall *v9)(int, int, int); // r3
  void (__fastcall *v10)(int, int, int); // r3
  void (__fastcall *v11)(int, int, int); // r3
  void (__fastcall *v12)(int, int, int); // r3
  int v13; // r3
  int v14; // r3

  v4 = (int *)*((_DWORD *)this + 24);
  if ( *((int **)this + 28) == v4 )
    return 0;
  if ( !a3 )
  {
    v5 = *((_DWORD *)this + 21) + 1;
    *((_DWORD *)this + 21) = v5;
    if ( v5 != 100 )
      return 0;
  }
  *((_DWORD *)this + 21) = 0;
  BackgroundQueue::Job::operator=((int *)a2, v4);
  v7 = *((_DWORD *)this + 26);
  v8 = *((_DWORD *)this + 24);
  if ( v8 == v7 - 36 )
  {
    BackgroundQueue::Job::clear(*((_DWORD *)this + 24));
    v11 = *(void (__fastcall **)(int, int, int))(v8 + 24);
    if ( v11 )
      v11(v7 - 20, v7 - 20, 3);
    v12 = *(void (__fastcall **)(int, int, int))(v8 + 8);
    if ( v12 )
      v12(v8, v8, 3);
    operator delete(*((void **)this + 25));
    v13 = *((_DWORD *)this + 27);
    *((_DWORD *)this + 27) = v13 + 4;
    v14 = *(_DWORD *)(v13 + 4);
    *((_DWORD *)this + 26) = v14 + 504;
    *((_DWORD *)this + 25) = v14;
    *((_DWORD *)this + 24) = v14;
    return 1;
  }
  else
  {
    BackgroundQueue::Job::clear(*((_DWORD *)this + 24));
    v9 = *(void (__fastcall **)(int, int, int))(v8 + 24);
    if ( v9 )
      v9(v8 + 16, v8 + 16, 3);
    v10 = *(void (__fastcall **)(int, int, int))(v8 + 8);
    if ( v10 )
      v10(v8, v8, 3);
    *((_DWORD *)this + 24) += 36;
    return 1;
  }
}


// ===== _ZN15BackgroundQueue6resumeEv @ 0x17a230 =====
int __fastcall BackgroundQueue::resume(int this)
{
  __dmb(0xFu);
  *(_DWORD *)(this + 52) = 1;
  __dmb(0xFu);
  return this;
}


// ===== _ZN15BackgroundQueue20_processNextCallbackEv @ 0x181294 =====
int __fastcall BackgroundQueue::_processNextCallback(BackgroundQueue *this)
{
  int **v1; // r0
  int v2; // r6
  int v4[2]; // [sp+4h] [bp-14h] BYREF
  void (__fastcall *v5)(int *, int *, int); // [sp+Ch] [bp-Ch]
  void (__fastcall *v6)(int *); // [sp+10h] [bp-8h]

  v1 = (int **)*((_DWORD *)this + 20);
  v5 = 0;
  v2 = LocklessPipe<std::function<void ()(void)>,512u>::try_dequeue<std::function<void ()(void)>>(v1, v4);
  if ( v2 )
  {
    if ( !v5 )
      sub_3ACD68();
    v6(v4);
    v2 = 1;
  }
  if ( v5 )
    v5(v4, v4, 3);
  return v2;
}


// ===== _ZN15BackgroundQueue17_processCallbacksEv @ 0x1812f0 =====
int __fastcall BackgroundQueue::_processCallbacks(BackgroundQueue *this)
{
  int v2; // r3
  int v3; // r3
  int v4; // r5

  __dmb(0xFu);
  v2 = *((_DWORD *)this + 13);
  __dmb(0xFu);
  if ( v2 == 3 )
    return 0;
  __dmb(0xFu);
  v3 = *((_DWORD *)this + 13);
  __dmb(0xFu);
  if ( v3 == 2 )
    return 0;
  v4 = 0;
  while ( BackgroundQueue::_processNextCallback(this) )
    v4 = 1;
  return v4;
}


// ===== _ZN15BackgroundQueue11_tryPopRealERNS_3JobE @ 0x1813bc =====
int __fastcall BackgroundQueue::_tryPopReal(int ***this, BackgroundQueue::Job *a2)
{
  int result; // r0

  if ( !*(_BYTE *)this )
    return BackgroundQueue::_tryPopLocal((BackgroundQueue *)this, a2, 1);
  result = LocklessPipe<BackgroundQueue::Job,512u>::try_dequeue<BackgroundQueue::Job>(*(this + 19), (int *)a2);
  if ( !result )
    return BackgroundQueue::_tryPopLocal((BackgroundQueue *)this, a2, 1);
  return result;
}


// ===== _ZN15BackgroundQueue10_resetDataEv @ 0x18b4b4 =====
int __fastcall BackgroundQueue::_resetData(BackgroundQueue *this)
{
  unsigned int v1; // r11
  int v3; // r5
  int v4; // r2
  int v5; // r3
  int v6; // r4
  int v7; // r6
  int v8; // r8
  int v9; // r5
  int v10; // r4
  int v11; // r0
  int v12; // r1
  int v13; // r4
  int v14; // r0
  int v15; // r1
  void **v16; // r7
  unsigned int v17; // r5
  int v18; // r10
  int *v19; // r8
  int v20; // r4
  int v21; // t1
  int v22; // r6
  int v23; // r5
  int v24; // r7
  void (__fastcall *v25)(int, int, int); // r3
  void (__fastcall *v26)(int, int, int); // r3
  int v27; // r0
  int v28; // r1
  int v29; // r5
  void (__fastcall *v30)(int, int, int); // r3
  void (__fastcall *v31)(int, int, int); // r3
  int v32; // r0
  int v33; // r1
  int v34; // r5
  void (__fastcall *v35)(int, int, int); // r3
  void (__fastcall *v36)(int, int, int); // r3
  int v37; // r0
  int v38; // r1
  unsigned int v39; // r4
  void *v40; // t1
  int v41; // r6
  int v42; // r0
  int v43; // r1
  int v44; // r2
  int v45; // r3
  int v46; // r4
  int v47; // r7
  int v48; // r1
  int v49; // r2
  int v50; // r3
  int v51; // r5
  int v52; // r3
  int v53; // r2
  int v54; // r1
  int v55; // r5
  int v56; // r6
  int v57; // r4
  void (__fastcall *v58)(int, int, int); // r3
  void (__fastcall *v59)(int, int, int); // r3
  int v60; // r0
  int v61; // r1
  _DWORD *v62; // r4
  _DWORD *v63; // r0
  int *v64; // r5
  _DWORD *v66; // r4
  _DWORD *v67; // r0
  int *v68; // r5
  Semaphore *v69; // r5
  char *v70; // r4
  int v71; // r5
  void (__fastcall *v72)(int, int, int); // r3
  void (__fastcall *v73)(int, int, int); // r3
  int v74; // r0
  int v75; // r1
  BackgroundQueue::Job *v76; // [sp+Ch] [bp-70h]
  int v77; // [sp+10h] [bp-6Ch]
  unsigned int v78; // [sp+14h] [bp-68h]
  int v79; // [sp+18h] [bp-64h]
  BackgroundQueue::Job *v80; // [sp+1Ch] [bp-60h]
  int v81; // [sp+20h] [bp-5Ch]
  void **v82; // [sp+24h] [bp-58h]
  int v83; // [sp+28h] [bp-54h] BYREF
  int v84; // [sp+2Ch] [bp-50h]
  int v85; // [sp+30h] [bp-4Ch]
  int v86; // [sp+34h] [bp-48h]
  int v87; // [sp+38h] [bp-44h]
  int v88; // [sp+3Ch] [bp-40h]
  int v89; // [sp+40h] [bp-3Ch]
  int v90; // [sp+44h] [bp-38h]
  int v91; // [sp+48h] [bp-34h]
  int v92; // [sp+4Ch] [bp-30h]
  int v93; // [sp+50h] [bp-2Ch] BYREF
  int v94; // [sp+54h] [bp-28h]
  int v95; // [sp+58h] [bp-24h]
  int v96; // [sp+5Ch] [bp-20h]
  int v97; // [sp+60h] [bp-1Ch]
  int v98; // [sp+64h] [bp-18h]
  int v99; // [sp+68h] [bp-14h]
  int v100; // [sp+6Ch] [bp-10h]
  int v101; // [sp+70h] [bp-Ch]
  int v102; // [sp+74h] [bp-8h]

  v85 = 0;
  v86 = 0;
  v87 = 0;
  v89 = 0;
  v90 = 0;
  v91 = 0;
  v92 = 0;
  v84 = 8;
  v3 = operator new(0x20u);
  v83 = v3;
  *(_DWORD *)(v3 + 12) = operator new(0x1F8u);
  v88 = v3 + 12;
  v4 = *(_DWORD *)(v3 + 12);
  v92 = v3 + 12;
  v87 = v4 + 504;
  v86 = v4;
  v5 = *(_DWORD *)(v3 + 12);
  v94 = 8;
  v85 = v4;
  v90 = v5;
  v89 = v5;
  v91 = v5 + 504;
  v95 = 0;
  v96 = 0;
  v97 = 0;
  v99 = 0;
  v100 = 0;
  v101 = 0;
  v102 = 0;
  v6 = operator new(0x20u);
  v93 = v6;
  v7 = v6 + 12;
  *(_DWORD *)(v6 + 12) = operator new(0x1F8u);
  v98 = v6 + 12;
  v8 = *(_DWORD *)(v6 + 12);
  v102 = v6 + 12;
  v97 = v8 + 504;
  v96 = v8;
  v9 = *(_DWORD *)(v6 + 12);
  v95 = v8;
  v100 = v9;
  v99 = v9;
  v101 = v9 + 504;
  if ( v83 )
  {
    v10 = v93;
    v93 = v83;
    v11 = v85;
    v12 = v86;
    v83 = v10;
    v85 = v8;
    v86 = v8;
    v95 = v11;
    v96 = v12;
    v97 = v87;
    v98 = v88;
    v13 = v84;
    v14 = v89;
    v15 = v90;
    v89 = v9;
    v90 = v9;
    v87 = v8 + 504;
    v88 = v7;
    v99 = v14;
    v100 = v15;
    v101 = v91;
    v102 = v92;
    v91 = v9 + 504;
    v92 = v7;
    v84 = v94;
    v94 = v13;
  }
  v78 = *((_DWORD *)this + 31);
  v16 = (void **)(*((_DWORD *)this + 27) + 4);
  v77 = *((_DWORD *)this + 27);
  v79 = *((_DWORD *)this + 26);
  v17 = v78;
  v81 = *((_DWORD *)this + 25);
  v18 = *((_DWORD *)this + 24);
  v80 = (BackgroundQueue::Job *)*((_DWORD *)this + 28);
  if ( v78 > (unsigned int)v16 )
    v1 = *((_DWORD *)this + 31);
  v76 = (BackgroundQueue::Job *)*((_DWORD *)this + 29);
  if ( v78 > (unsigned int)v16 )
  {
    v19 = (int *)(*((_DWORD *)this + 27) + 4);
    v82 = (void **)v19;
    do
    {
      v21 = *v19++;
      v20 = v21;
      v22 = v21 + 504;
      v23 = v21 + 16;
      v24 = v21;
      do
      {
        BackgroundQueue::Job::clear(v24);
        v25 = *(void (__fastcall **)(int, int, int))(v24 - v20 + v23 + 8);
        if ( v25 )
          v25(v24 + 16, v24 + 16, 3);
        v26 = *(void (__fastcall **)(int, int, int))(v24 + 8);
        v27 = v24;
        v28 = v24;
        v24 += 36;
        if ( v26 )
          v26(v27, v28, 3);
      }
      while ( v24 != v22 );
    }
    while ( v1 > (unsigned int)v19 );
    v16 = v82;
    v17 = v78;
  }
  if ( v77 == v17 )
  {
    if ( (BackgroundQueue::Job *)v18 != v80 )
    {
      v71 = v18;
      do
      {
        BackgroundQueue::Job::clear(v71);
        v72 = *(void (__fastcall **)(int, int, int))(v71 + 24);
        if ( v72 )
          v72(v71 + 16, v71 + 16, 3);
        v73 = *(void (__fastcall **)(int, int, int))(v71 + 8);
        v74 = v71;
        v75 = v71;
        v71 += 36;
        if ( v73 )
          v73(v74, v75, 3);
      }
      while ( v80 != (BackgroundQueue::Job *)v71 );
    }
  }
  else
  {
    if ( v18 != v79 )
    {
      v29 = v18;
      do
      {
        BackgroundQueue::Job::clear(v29);
        v30 = *(void (__fastcall **)(int, int, int))(v29 + 24);
        if ( v30 )
          v30(v29 + 16, v29 + 16, 3);
        v31 = *(void (__fastcall **)(int, int, int))(v29 + 8);
        v32 = v29;
        v33 = v29;
        v29 += 36;
        if ( v31 )
          v31(v32, v33, 3);
      }
      while ( v79 != v29 );
    }
    if ( v80 != v76 )
    {
      v34 = (int)v76;
      do
      {
        BackgroundQueue::Job::clear(v34);
        v35 = *(void (__fastcall **)(int, int, int))(v34 + 24);
        if ( v35 )
          v35(v34 + 16, v34 + 16, 3);
        v36 = *(void (__fastcall **)(int, int, int))(v34 + 8);
        v37 = v34;
        v38 = v34;
        v34 += 36;
        if ( v36 )
          v36(v37, v38, 3);
      }
      while ( v80 != (BackgroundQueue::Job *)v34 );
    }
  }
  v39 = *((_DWORD *)this + 31) + 4;
  while ( v39 > (unsigned int)v16 )
  {
    v40 = *v16++;
    operator delete(v40);
  }
  v41 = *((_DWORD *)this + 26);
  v42 = v95;
  v43 = v96;
  v44 = v97;
  v45 = v98;
  v46 = *((_DWORD *)this + 24);
  v96 = *((_DWORD *)this + 25);
  v47 = *((_DWORD *)this + 27);
  v95 = v46;
  *((_DWORD *)this + 24) = v42;
  *((_DWORD *)this + 25) = v43;
  *((_DWORD *)this + 26) = v44;
  *((_DWORD *)this + 27) = v45;
  v48 = v100;
  v49 = v101;
  v50 = v102;
  v100 = v81;
  v51 = v93;
  *((_DWORD *)this + 28) = v99;
  *((_DWORD *)this + 29) = v48;
  *((_DWORD *)this + 30) = v49;
  *((_DWORD *)this + 31) = v50;
  v52 = v94;
  v53 = *((_DWORD *)this + 22);
  v54 = *((_DWORD *)this + 23);
  v97 = v41;
  v98 = v47;
  v99 = v18;
  v101 = v79;
  *((_DWORD *)this + 22) = v51;
  *((_DWORD *)this + 23) = v52;
  v102 = v77;
  v93 = v53;
  v94 = v54;
  std::deque<BackgroundQueue::Job>::~deque((int)&v93);
  std::deque<BackgroundQueue::Job>::~deque((int)&v83);
  v55 = *((_DWORD *)this + 32);
  v56 = *((_DWORD *)this + 33);
  if ( v55 != v56 )
  {
    v57 = *((_DWORD *)this + 32);
    do
    {
      BackgroundQueue::Job::clear(v57);
      v58 = *(void (__fastcall **)(int, int, int))(v57 + 24);
      if ( v58 )
        v58(v57 + 16, v57 + 16, 3);
      v59 = *(void (__fastcall **)(int, int, int))(v57 + 8);
      v60 = v57;
      v61 = v57;
      v57 += 36;
      if ( v59 )
        v59(v60, v61, 3);
    }
    while ( v56 != v57 );
  }
  *((_DWORD *)this + 33) = v55;
  v62 = (_DWORD *)operator new(0x48u);
  v62[17] = 16;
  v63 = malloc(0x196u);
  if ( v63 )
  {
    v63[35] = v63;
    *v63 = 0;
    v63[1] = 0;
    v63[16] = 0;
    v63[17] = 0;
    v63[33] = v63 + 36;
    v63[34] = 15;
    v63[32] = v63;
    *v62 = v63;
    v62[16] = v63;
    __dmb(0xFu);
  }
  v64 = (int *)*((_DWORD *)this + 20);
  *((_DWORD *)this + 20) = v62;
  if ( v64 )
  {
    LocklessPipe<std::function<void ()(void)>,512u>::~LocklessPipe(v64);
    operator delete(v64);
  }
  if ( !*(_BYTE *)this )
    return BackgroundQueue::Job::clear((int)this + 16);
  v66 = (_DWORD *)operator new(0x48u);
  v66[17] = 16;
  v67 = malloc(0x2D6u);
  if ( v67 )
  {
    v67[35] = v67;
    *v67 = 0;
    v67[1] = 0;
    v67[16] = 0;
    v67[17] = 0;
    v67[33] = v67 + 36;
    v67[34] = 15;
    v67[32] = v67;
    *v66 = v67;
    v66[16] = v67;
    __dmb(0xFu);
  }
  v68 = (int *)*((_DWORD *)this + 19);
  *((_DWORD *)this + 19) = v66;
  if ( v68 )
  {
    LocklessPipe<BackgroundQueue::Job,512u>::~LocklessPipe(v68);
    operator delete(v68);
  }
  v69 = (Semaphore *)operator new(0x10u);
  Semaphore::Semaphore(v69, 0);
  v70 = (char *)*((_DWORD *)this + 14);
  *((_DWORD *)this + 14) = v69;
  if ( !v70 )
    return BackgroundQueue::Job::clear((int)this + 16);
  sub_3AFBDC(v70 + 8);
  operator delete(v70);
  return BackgroundQueue::Job::clear((int)this + 16);
}


// ===== _ZN15BackgroundQueue6_startEv @ 0x18b8b0 =====
int __fastcall BackgroundQueue::_start(pthread_t *this)
{
  BackgroundQueuePool *v2; // r0
  BackgroundQueuePool *Instance; // r0
  int result; // r0
  _DWORD *v5; // r0
  pthread_t v6; // r5
  unsigned int *v7; // r0
  unsigned int *v8; // r5
  unsigned int *v9; // r3
  unsigned int v10; // r2
  pthread_t v11; // r2
  pthread_t v12; // r0
  unsigned int *v13; // r3
  unsigned int v14; // r2
  pthread_t newthread[2]; // [sp+4h] [bp-Ch] BYREF
  unsigned int *v16; // [sp+Ch] [bp-4h]

  BackgroundQueue::_resetData((BackgroundQueue *)this);
  __dmb(0xFu);
  *(this + 13) = 1;
  __dmb(0xFu);
  if ( *(_BYTE *)this )
  {
    newthread[0] = 0;
    v5 = (_DWORD *)operator new(0x10u);
    v6 = (pthread_t)v5;
    if ( v5 )
    {
      v5[1] = 0;
      v5[2] = 0;
      v5[3] = this;
      *v5 = &off_426D80;
    }
    v7 = (unsigned int *)operator new(0x14u);
    if ( v7 )
    {
      v7[3] = v6;
      v7[2] = 1;
      *v7 = (unsigned int)&off_426D60;
      v7[1] = 1;
    }
    newthread[1] = v6;
    v16 = v7;
    sub_3A28A8(newthread);
    v8 = v16;
    if ( v16 )
    {
      v9 = v16 + 1;
      __dmb(0xFu);
      do
        v10 = __ldrex(v9);
      while ( __strex(v10 - 1, v9) );
      __dmb(0xFu);
      if ( v10 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v8 + 8))(v8);
        v13 = v8 + 2;
        __dmb(0xFu);
        do
          v14 = __ldrex(v13);
        while ( __strex(v14 - 1, v13) );
        __dmb(0xFu);
        if ( v14 == 1 )
          (*(void (__fastcall **)(unsigned int *))(*v8 + 12))(v8);
      }
    }
    if ( !pthread_equal(*(this + 2), 0)
      || (v11 = newthread[0],
          newthread[0] = *(this + 2),
          v12 = newthread[0],
          *(this + 2) = v11,
          (result = pthread_equal(v12, 0)) == 0) )
    {
      std::terminate();
    }
  }
  else
  {
    SET_THREAD_NAME(this + 1);
    v2 = (BackgroundQueuePool *)pthread_self();
    *(this + 3) = (pthread_t)v2;
    Instance = (BackgroundQueuePool *)BackgroundQueuePool::getInstance(v2);
    return BackgroundQueuePool::_setLocal(Instance, (BackgroundQueue *)this);
  }
  return result;
}


// ===== _ZN15BackgroundQueueC2ERKSsb @ 0x18b9a8 =====
// Alternative name is '_ZN15BackgroundQueueC1ERKSsb'
int __fastcall BackgroundQueue::BackgroundQueue(int a1, int a2, char a3)
{
  int v4; // r6
  int v5; // r3
  int v6; // r2
  int v7; // r0
  unsigned int v8; // r7
  int v9; // r5
  int v10; // r0
  _DWORD *v11; // lr
  int v12; // r6
  int v13; // r5
  int v14; // r12
  int v15; // r10
  int v16; // r0
  int v17; // r1
  int v18; // r2
  _DWORD *v19; // r3
  int v20; // r0
  int v21; // r1
  int v22; // r2
  _DWORD *v23; // r3
  int v24; // r7
  int v25; // r3
  int v27; // [sp+0h] [bp-2Ch] BYREF
  int v28; // [sp+4h] [bp-28h]
  int v29; // [sp+8h] [bp-24h]
  int v30; // [sp+Ch] [bp-20h]
  int v31; // [sp+10h] [bp-1Ch]
  _DWORD *v32; // [sp+14h] [bp-18h]
  int v33; // [sp+18h] [bp-14h]
  int v34; // [sp+1Ch] [bp-10h]
  int v35; // [sp+20h] [bp-Ch]
  _DWORD *v36; // [sp+24h] [bp-8h]

  *(_BYTE *)a1 = a3;
  sub_3AB8DC(a1 + 4, a2);
  *(_DWORD *)(a1 + 48) = 0x7FFFFFFF;
  *(_QWORD *)(a1 + 64) = 0;
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 52) = 0;
  *(_DWORD *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 60) = 0;
  *(_DWORD *)(a1 + 76) = 0;
  *(_DWORD *)(a1 + 80) = 0;
  *(_DWORD *)(a1 + 84) = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  v28 = 8;
  v4 = operator new(0x20u);
  v27 = v4;
  *(_DWORD *)(v4 + 12) = operator new(0x1F8u);
  v32 = (_DWORD *)(v4 + 12);
  v5 = *(_DWORD *)(v4 + 12);
  v36 = (_DWORD *)(v4 + 12);
  v31 = v5 + 504;
  v30 = v5;
  v6 = *(_DWORD *)(v4 + 12);
  *(_DWORD *)(a1 + 92) = 8;
  *(_DWORD *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 96) = 0;
  *(_DWORD *)(a1 + 100) = 0;
  *(_DWORD *)(a1 + 104) = 0;
  *(_DWORD *)(a1 + 108) = 0;
  *(_DWORD *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 116) = 0;
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 124) = 0;
  v34 = v6;
  v33 = v6;
  v35 = v6 + 504;
  v29 = v5;
  v7 = operator new(0x20u);
  v8 = (unsigned int)(*(_DWORD *)(a1 + 92) - 1) >> 1;
  v9 = v7;
  *(_DWORD *)(a1 + 88) = v7;
  v10 = operator new(0x1F8u);
  v11 = (_DWORD *)(v9 + 4 * v8);
  *v11 = v10;
  *(_DWORD *)(a1 + 108) = v11;
  v12 = *v11;
  *(_DWORD *)(a1 + 124) = v11;
  *(_DWORD *)(a1 + 104) = v12 + 504;
  *(_DWORD *)(a1 + 100) = v12;
  v13 = *v11;
  v14 = v27;
  *(_DWORD *)(a1 + 96) = v12;
  *(_DWORD *)(a1 + 116) = v13;
  *(_DWORD *)(a1 + 112) = v13;
  *(_DWORD *)(a1 + 120) = v13 + 504;
  if ( v14 )
  {
    v15 = *(_DWORD *)(a1 + 92);
    v16 = v29;
    v17 = v30;
    v18 = v31;
    v19 = v32;
    v29 = v12;
    v30 = v12;
    v31 = v12 + 504;
    *(_DWORD *)(a1 + 96) = v16;
    *(_DWORD *)(a1 + 100) = v17;
    *(_DWORD *)(a1 + 104) = v18;
    *(_DWORD *)(a1 + 108) = v19;
    v20 = v33;
    v21 = v34;
    v22 = v35;
    v23 = v36;
    v24 = v28;
    v32 = v11;
    v33 = v13;
    *(_DWORD *)(a1 + 112) = v20;
    *(_DWORD *)(a1 + 116) = v21;
    *(_DWORD *)(a1 + 120) = v22;
    *(_DWORD *)(a1 + 124) = v23;
    v25 = *(_DWORD *)(a1 + 88);
    v34 = v13;
    v35 = v13 + 504;
    v36 = v11;
    v27 = v25;
    *(_DWORD *)(a1 + 88) = v14;
    v28 = v15;
    *(_DWORD *)(a1 + 92) = v24;
  }
  std::deque<BackgroundQueue::Job>::~deque((int)&v27);
  *(_DWORD *)(a1 + 128) = 0;
  *(_DWORD *)(a1 + 132) = 0;
  *(_DWORD *)(a1 + 136) = 0;
  BackgroundQueue::_start((pthread_t *)a1);
  return a1;
}


// ===== _ZN15BackgroundQueue5queueERNS_3JobE @ 0x18bc04 =====
Semaphore *__fastcall BackgroundQueue::queue(BackgroundQueue *this, BackgroundQueue::Job *a2)
{
  int *v4; // r0
  Semaphore *result; // r0

  if ( !BackgroundQueue::_workerThread(this) )
  {
    LocklessPipe<BackgroundQueue::Job,512u>::inner_enqueue<(LocklessPipe<BackgroundQueue::Job,512u>::AllocationMode)0,BackgroundQueue::Job>(
      *((_DWORD **)this + 19),
      (int *)a2);
    goto LABEL_8;
  }
  v4 = (int *)*((_DWORD *)this + 28);
  if ( v4 == (int *)(*((_DWORD *)this + 30) - 36) )
  {
    std::deque<BackgroundQueue::Job>::_M_push_back_aux<BackgroundQueue::Job>((void **)this + 22, (int *)a2);
LABEL_8:
    result = (Semaphore *)*((_DWORD *)this + 14);
    if ( !result )
      return result;
    return (Semaphore *)Semaphore::notify(result);
  }
  if ( v4 )
  {
    BackgroundQueue::Job::Job(v4, (int *)a2);
    v4 = (int *)*((_DWORD *)this + 28);
  }
  *((_DWORD *)this + 28) = v4 + 9;
  result = (Semaphore *)*((_DWORD *)this + 14);
  if ( result )
    return (Semaphore *)Semaphore::notify(result);
  return result;
}


// ===== _ZN15BackgroundQueue5queueERKSt8functionIFbvEERKS0_IFvvEEi @ 0x18bd50 =====
Semaphore *__fastcall BackgroundQueue::queue(int a1, int a2, int a3, int a4)
{
  _DWORD *v7; // r0
  Semaphore *result; // r0
  int v9; // [sp+4h] [bp-4h] BYREF

  v9 = a4;
  if ( BackgroundQueue::_workerThread((BackgroundQueue *)a1) )
  {
    v7 = *(_DWORD **)(a1 + 112);
    if ( v7 == (_DWORD *)(*(_DWORD *)(a1 + 120) - 36) )
    {
      std::deque<BackgroundQueue::Job>::_M_push_back_aux<std::function<bool ()(void)> const&,std::function const&<void ()(void)>,int &>(
        a1 + 88,
        a2,
        a3,
        &v9);
    }
    else
    {
      if ( v7 )
      {
        BackgroundQueue::Job::Job(v7, a2, a3, v9);
        v7 = *(_DWORD **)(a1 + 112);
      }
      *(_DWORD *)(a1 + 112) = v7 + 9;
    }
  }
  else
  {
    LocklessPipe<BackgroundQueue::Job,512u>::inner_enqueue<(LocklessPipe<BackgroundQueue::Job,512u>::AllocationMode)0,std::function<bool ()(void)> const&,std::function const&<void ()(void)>,int &>(
      *(_DWORD **)(a1 + 76),
      a2,
      a3,
      &v9);
  }
  result = *(Semaphore **)(a1 + 56);
  if ( result )
    return (Semaphore *)Semaphore::notify(result);
  return result;
}


// ===== _ZN15BackgroundQueue5pauseEv @ 0x18bda8 =====
Semaphore *__fastcall BackgroundQueue::pause(BackgroundQueue *this)
{
  _DWORD *v2; // r0
  Semaphore *result; // r0
  int *v4; // r5
  int v5; // r3
  _DWORD v6[2]; // [sp+4h] [bp-8h] BYREF
  void *v7[2]; // [sp+Ch] [bp+0h] BYREF
  int (__fastcall *v8)(void **, void **, int); // [sp+14h] [bp+8h]
  int (__fastcall *v9)(int **); // [sp+18h] [bp+Ch]

  v2 = (_DWORD *)operator new(4u);
  *v2 = this;
  v7[0] = v2;
  v9 = sub_15F298;
  v8 = sub_1602A0;
  result = BackgroundQueue::queue((int)this, (int)v7, (int)&BackgroundQueue::NOP, 0);
  if ( v8 )
    result = (Semaphore *)v8(v7, v7, 3);
  v4 = (int *)((char *)this + 52);
  while ( 1 )
  {
    __dmb(0xFu);
    v5 = *v4;
    __dmb(0xFu);
    if ( v5 == 3 )
      break;
    v6[0] = 0;
    v6[1] = &unk_E4E1C0;
    result = (Semaphore *)nanosleep((const struct timespec *)v6, 0);
  }
  return result;
}


// ===== _ZN15BackgroundQueue5flushEv @ 0x18be54 =====
int __fastcall BackgroundQueue::flush(BackgroundQueue *this)
{
  if ( BackgroundQueue::_workerThread(this) )
    return BackgroundQueue::_resetData(this);
  BackgroundQueue::pause(this);
  BackgroundQueue::_resetData(this);
  return BackgroundQueue::resume((int)this);
}


// ===== _ZN15BackgroundQueue4stopEv @ 0x18be80 =====
int __fastcall BackgroundQueue::stop(int this)
{
  pthread_t *v1; // r4
  int v2; // r3
  int v3; // r3
  pthread_t **v4; // r0
  void *v5[2]; // [sp+4h] [bp-14h] BYREF
  void (__fastcall *v6)(void **, void **, int); // [sp+Ch] [bp-Ch]
  int (__fastcall *v7)(int **); // [sp+10h] [bp-8h]

  v1 = (pthread_t *)this;
  if ( *(_BYTE *)this )
  {
    __dmb(0xFu);
    v2 = *(_DWORD *)(this + 52);
    __dmb(0xFu);
    if ( v2 )
    {
      __dmb(0xFu);
      v3 = *(_DWORD *)(this + 52);
      __dmb(0xFu);
      if ( v3 == 3 )
      {
        __dmb(0xFu);
        *(_DWORD *)(this + 52) = 0;
        __dmb(0xFu);
      }
      else
      {
        v4 = (pthread_t **)operator new(4u);
        *v4 = v1;
        v5[0] = v4;
        v7 = sub_15F2AC;
        v6 = (void (__fastcall *)(void **, void **, int))sub_1602D8;
        BackgroundQueue::queue((int)v1, (int)v5, (int)&BackgroundQueue::NOP, 0);
        if ( v6 )
          v6(v5, v5, 3);
      }
      if ( !pthread_equal(v1[2], 0) )
        sub_3A2724(v1 + 2);
      return BackgroundQueue::_resetData((BackgroundQueue *)v1);
    }
  }
  return this;
}


// ===== _ZN15BackgroundQueueD2Ev @ 0x18bf48 =====
// Alternative name is '_ZN15BackgroundQueueD1Ev'
void __fastcall BackgroundQueue::~BackgroundQueue(BackgroundQueue *this)
{
  int v2; // r6
  int v3; // r4
  void (__fastcall *v4)(int, int, int); // r3
  void (__fastcall *v5)(int, int, int); // r3
  void *v6; // r0
  void *v7; // r4
  int v8; // r9
  int i; // r5
  int v10; // r7
  int v11; // r10
  int v12; // r6
  int v13; // r4
  void (__fastcall *v14)(int, int, int); // r3
  void (__fastcall *v15)(int, int, int); // r3
  char *v16; // r4
  void (__fastcall *v17)(char *, char *, int); // r3
  void (__fastcall *v18)(char *, char *, int); // r3
  int v19; // r3
  void *v20; // r0
  unsigned int *v21; // r3
  int v22; // r2
  int *v23; // [sp+4h] [bp-10h]

  BackgroundQueue::stop((int)this);
  v2 = *((_DWORD *)this + 33);
  if ( *((_DWORD *)this + 32) == v2 )
  {
    v6 = (void *)*((_DWORD *)this + 32);
  }
  else
  {
    v3 = *((_DWORD *)this + 32);
    do
    {
      BackgroundQueue::Job::clear(v3);
      v4 = *(void (__fastcall **)(int, int, int))(v3 + 24);
      if ( v4 )
        v4(v3 + 16, v3 + 16, 3);
      v5 = *(void (__fastcall **)(int, int, int))(v3 + 8);
      if ( v5 )
        v5(v3, v3, 3);
      v3 += 36;
    }
    while ( v2 != v3 );
    v6 = (void *)*((_DWORD *)this + 32);
  }
  if ( v6 )
    operator delete(v6);
  std::deque<BackgroundQueue::Job>::~deque((int)this + 88);
  v7 = (void *)*((_DWORD *)this + 20);
  if ( v7 )
  {
    LocklessPipe<std::function<void ()(void)>,512u>::~LocklessPipe(*((int **)this + 20));
    operator delete(v7);
  }
  v23 = (int *)*((_DWORD *)this + 19);
  *((_DWORD *)this + 20) = 0;
  if ( v23 )
  {
    __dmb(0xFu);
    v8 = *v23;
    for ( i = *v23; ; i = v10 )
    {
      v10 = *(_DWORD *)(i + 128);
      v11 = *(_DWORD *)i;
      v12 = *(_DWORD *)(i + 64);
      if ( *(_DWORD *)i != v12 )
      {
        do
        {
          v13 = *(_DWORD *)(i + 132) + 36 * v11;
          BackgroundQueue::Job::clear(v13);
          v14 = *(void (__fastcall **)(int, int, int))(v13 + 24);
          if ( v14 )
            v14(v13 + 16, v13 + 16, 3);
          v15 = *(void (__fastcall **)(int, int, int))(v13 + 8);
          if ( v15 )
            v15(v13, v13, 3);
          v11 = (v11 + 1) & *(_DWORD *)(i + 136);
        }
        while ( v12 != v11 );
      }
      free(*(void **)(i + 140));
      if ( v8 == v10 )
        break;
    }
    operator delete(v23);
  }
  v16 = (char *)*((_DWORD *)this + 14);
  *((_DWORD *)this + 19) = 0;
  if ( v16 )
  {
    sub_3AFBDC(v16 + 8);
    operator delete(v16);
  }
  *((_DWORD *)this + 14) = 0;
  BackgroundQueue::Job::clear((int)this + 16);
  v17 = (void (__fastcall *)(char *, char *, int))*((_DWORD *)this + 10);
  if ( v17 )
    v17((char *)this + 32, (char *)this + 32, 3);
  v18 = (void (__fastcall *)(char *, char *, int))*((_DWORD *)this + 6);
  if ( v18 )
    v18((char *)this + 16, (char *)this + 16, 3);
  if ( !pthread_equal(*((_DWORD *)this + 2), 0) )
    std::terminate();
  v19 = *((_DWORD *)this + 1);
  v20 = (void *)(v19 - 12);
  if ( (int *)(v19 - 12) != &dword_FAFC38 )
  {
    v21 = (unsigned int *)(v19 - 4);
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 <= 0 )
      operator delete(v20);
  }
}


// ===== _ZN15BackgroundQueue4syncEv @ 0x18c0dc =====
void *__fastcall BackgroundQueue::sync(BackgroundQueue *this)
{
  _DWORD *v2; // r0
  _BYTE v4[8]; // [sp+Ch] [bp-8h] BYREF
  int v5; // [sp+14h] [bp+0h] BYREF
  void *v6[2]; // [sp+1Ch] [bp+8h] BYREF
  void (__fastcall *v7)(void **, void **, int); // [sp+24h] [bp+10h]
  int (__fastcall *v8)(int); // [sp+28h] [bp+14h]

  do
  {
    Semaphore::Semaphore((Semaphore *)v4, 1);
    v7 = 0;
    v2 = (_DWORD *)operator new(8u);
    *v2 = this;
    v2[1] = v4;
    v6[0] = v2;
    v8 = sub_15F2C0;
    v7 = (void (__fastcall *)(void **, void **, int))sub_160310;
    BackgroundQueue::queue((int)this, (int)v6, (int)&BackgroundQueue::NOP, 0x7FFFFFFF);
    if ( v7 )
      v7(v6, v6, 3);
    Semaphore::wait((Semaphore *)v4);
    sub_3AFBDC(&v5);
  }
  while ( BackgroundQueue::_processCallbacks(this) );
  return &_stack_chk_guard;
}


// ===== _ZN15BackgroundQueue7_tryPopEv @ 0x193174 =====
int __fastcall BackgroundQueue::_tryPop(BackgroundQueue *this)
{
  int *v2; // r0
  int *v3; // r9
  int v4; // r11
  int v5; // r9
  int v6; // r10
  int v7; // r9
  int v8; // r0
  int v9; // lr
  int *v10; // r10
  int v11; // r3
  int result; // r0
  int *v13; // [sp+Ch] [bp-78h]
  int v14[2]; // [sp+10h] [bp-74h] BYREF
  int (__fastcall *v15)(int *, int *, int); // [sp+18h] [bp-6Ch]
  _BYTE v16[8]; // [sp+20h] [bp-64h] BYREF
  int (__fastcall *v17)(_BYTE *, _BYTE *, int); // [sp+28h] [bp-5Ch]
  int v18; // [sp+30h] [bp-54h]
  int v19[2]; // [sp+34h] [bp-50h] BYREF
  void (__fastcall *v20)(int *, int *, int); // [sp+3Ch] [bp-48h]
  _BYTE v21[8]; // [sp+44h] [bp-40h] BYREF
  void (__fastcall *v22)(_BYTE *, _BYTE *, int); // [sp+4Ch] [bp-38h]
  int v23[2]; // [sp+58h] [bp-2Ch] BYREF
  void (__fastcall *v24)(int *, int *, int); // [sp+60h] [bp-24h]
  _BYTE v25[8]; // [sp+68h] [bp-1Ch] BYREF
  void (__fastcall *v26)(_BYTE *, _BYTE *, int); // [sp+70h] [bp-14h]
  int v27; // [sp+78h] [bp-Ch]

  if ( !*(_BYTE *)this )
    return BackgroundQueue::_tryPopReal((int ***)this, (BackgroundQueue *)((char *)this + 16));
  v15 = 0;
  v17 = 0;
  v18 = 0x7FFFFFFF;
  v13 = (int *)((char *)this + 128);
LABEL_3:
  if ( BackgroundQueue::_tryPopReal((int ***)this, (BackgroundQueue::Job *)v14) )
  {
    while ( v15 )
    {
      v2 = (int *)*((_DWORD *)this + 33);
      if ( v2 == *((int **)this + 34) )
      {
        std::vector<BackgroundQueue::Job>::_M_emplace_back_aux<BackgroundQueue::Job>(v13, v14);
        v3 = (int *)*((_DWORD *)this + 33);
      }
      else
      {
        if ( v2 )
        {
          BackgroundQueue::Job::Job(v2, v14);
          v2 = (int *)*((_DWORD *)this + 33);
        }
        *((_DWORD *)this + 33) = v2 + 9;
        v3 = v2 + 9;
      }
      v4 = *((_DWORD *)this + 32);
      BackgroundQueue::Job::Job(v19, v3 - 9);
      v5 = 954437177 * (((int)v3 - v4) >> 2);
      BackgroundQueue::Job::Job(v23, v19);
      v6 = v5 - 1;
      if ( v5 - 1 <= 0 || (v7 = (v5 - 2) / 2, *(_DWORD *)(v4 + 36 * v7 + 32) <= v27) )
      {
        v10 = (int *)(v4 + 36 * v6);
      }
      else
      {
        v8 = v6;
        v9 = 8 * v7;
        while ( 1 )
        {
          v10 = (int *)(v4 + 4 * (v9 + v7));
          BackgroundQueue::Job::operator=((int *)(v4 + 36 * v8), v10);
          v11 = (v7 - 1) / 2;
          if ( v7 <= 0 )
            break;
          v9 = 8 * v11;
          if ( *(_DWORD *)(v4 + 36 * v11 + 32) <= v27 )
            break;
          v8 = v7;
          v7 = (v7 - 1) / 2;
        }
      }
      BackgroundQueue::Job::operator=(v10, v23);
      BackgroundQueue::Job::clear((int)v23);
      if ( v26 )
        v26(v25, v25, 3);
      if ( v24 )
        v24(v23, v23, 3);
      BackgroundQueue::Job::clear((int)v19);
      if ( v22 )
        v22(v21, v21, 3);
      if ( !v20 )
        goto LABEL_3;
      v20(v19, v19, 3);
      if ( !BackgroundQueue::_tryPopReal((int ***)this, (BackgroundQueue::Job *)v14) )
        break;
    }
  }
  if ( *((_DWORD *)this + 32) == *((_DWORD *)this + 33) )
  {
    __dmb(0xFu);
    *((_BYTE *)this + 72) = 1;
    __dmb(0xFu);
    Semaphore::wait(*((Semaphore **)this + 14));
    __dmb(0xFu);
    *((_BYTE *)this + 72) = 0;
    __dmb(0xFu);
  }
  else
  {
    MovePriorityQueue<BackgroundQueue::Job,std::less<BackgroundQueue::Job>>::popInto((int)this + 128, (int *)this + 4);
  }
  result = BackgroundQueue::Job::clear((int)v14);
  if ( v17 )
    result = v17(v16, v16, 3);
  if ( v15 )
    return v15(v14, v14, 3);
  return result;
}


// ===== _ZN15BackgroundQueue21_processNextCoroutineEv @ 0x193378 =====
int __fastcall BackgroundQueue::_processNextCoroutine(BackgroundQueue *this)
{
  int result; // r0

  if ( *((_DWORD *)this + 6) || (BackgroundQueue::_tryPop(this), (result = *((_DWORD *)this + 6)) != 0) )
  {
    if ( BackgroundQueue::Job::run((BackgroundQueue *)((char *)this + 16)) )
    {
      if ( *((_DWORD *)this + 10) )
        LocklessPipe<std::function<void ()(void)>,512u>::inner_enqueue<(LocklessPipe<std::function<void ()(void)>,512u>::AllocationMode)0,std::function<void ()(void)>>(
          *((_DWORD **)this + 20),
          (int *)this + 8);
    }
    else
    {
      BackgroundQueue::queue(this, (BackgroundQueue *)((char *)this + 16));
    }
    BackgroundQueue::Job::clear((int)this + 16);
    ++*((_DWORD *)this + 15);
    return 1;
  }
  return result;
}


// ===== _ZN15BackgroundQueue11processNextEv @ 0x193454 =====
int __fastcall BackgroundQueue::processNext(BackgroundQueue *this)
{
  int result; // r0

  result = BackgroundQueue::_processNextCallback(this);
  if ( result )
    return 1;
  if ( !*(_BYTE *)this )
    return BackgroundQueue::_processNextCoroutine(this);
  return result;
}


// ===== DATA _ZN15BackgroundQueue20FRAME_MISS_TOLERANCEE @ 0x3da7d8 =====
// hex: 4f1be8b4814e5b3f0000000000000000ffffffff000000000000000001000000
// ===== DATA _ZN15BackgroundQueue3NOPE_ptr @ 0x481acc =====
// hex: a8aaf50088814200e87e4200d40dfa00e0cbf900c0caf9003ccaf90014083f00
// ===== DATA _ZN15BackgroundQueue3NOPE @ 0xf5aaa8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
