// ===== _ZN8GridAreaIP10LevelChunkE5_fillEv @ 0x184514 =====
int __fastcall GridArea<LevelChunk *>::_fill(int a1)
{
  int v2; // r7
  int v3; // r1
  int *v4; // r5
  int v5; // r2
  int v6; // r3
  int result; // r0
  int v8; // r10
  int v9; // r3
  int v10; // r5
  _DWORD *v11; // r11
  int v12; // r2
  int v13; // r1
  int v14; // r2
  int v15; // r5
  bool v16; // cc
  float v17; // s14
  float v18; // s18
  float v19; // s17
  float v20; // s16
  int v21; // r5
  int v22; // r1
  _DWORD *v23; // r11
  int v24; // r1
  int v25; // r2
  int v26; // r5
  bool v27; // cc
  int v28; // [sp+4h] [bp-18h] BYREF
  int v29; // [sp+8h] [bp-14h]
  int v30; // [sp+Ch] [bp-10h]
  int *v31; // [sp+10h] [bp-Ch]
  int v32; // [sp+14h] [bp-8h]

  v2 = *(_DWORD *)(a1 + 64);
  v3 = *(_DWORD *)(a1 + 68);
  v4 = (int *)(a1 + 64);
  v5 = *(_DWORD *)(a1 + 72);
  v6 = 0;
  result = *(unsigned __int8 *)(a1 + 136);
  v28 = v2;
  v29 = v3;
  v30 = v5;
  v31 = v4;
  v8 = *(_DWORD *)(a1 + 104);
  v32 = 0;
  if ( result )
  {
    result = v5 + *(_DWORD *)(a1 + 84);
    v17 = (float)((float)*(int *)(a1 + 88) * 0.5) - 0.45;
    v18 = (float)(v2 + *(_DWORD *)(a1 + 76)) * 0.5;
    v19 = (float)(v3 + *(_DWORD *)(a1 + 80)) * 0.5;
    v20 = (float)result * 0.5;
    while ( v8 != v6 )
    {
      while ( 1 )
      {
        v21 = *(_DWORD *)(a1 + 112);
        v22 = v28;
        v23 = (_DWORD *)(v21 + 4 * v6);
        if ( !*v23
          && (float)(v17 * v17) > (float)((float)((float)((float)(v18 - (float)v28) * (float)(v18 - (float)v28))
                                                + (float)((float)(v19 - (float)v29) * (float)(v19 - (float)v29)))
                                        + (float)((float)(v20 - (float)v30) * (float)(v20 - (float)v30))) )
        {
          if ( !*(_DWORD *)(a1 + 24) )
LABEL_31:
            sub_3ACD68();
          *(_DWORD *)(v21 + 4 * v6) = (*(int (__fastcall **)(int, int *))(a1 + 28))(a1 + 16, &v28);
          if ( *(_DWORD *)(a1 + 40) )
            (*(void (__fastcall **)(int, _DWORD *))(a1 + 44))(a1 + 32, v23);
          v22 = v28;
          v6 = v32;
        }
        result = (int)v31;
        v24 = v22 + 1;
        ++v6;
        v28 = v24;
        v32 = v6;
        if ( v24 <= v31[3] )
          break;
        v25 = v31[5];
        v26 = *v31;
        v27 = ++v30 <= v25;
        if ( v30 > v25 )
        {
          v24 = v31[2];
          v25 = v29 + 1;
        }
        v28 = v26;
        if ( !v27 )
        {
          v29 = v25;
          v30 = v24;
        }
        if ( v8 == v6 )
          return result;
      }
    }
  }
  else
  {
    v9 = 0;
    while ( v8 != v9 )
    {
      v10 = *(_DWORD *)(a1 + 112);
      v11 = (_DWORD *)(v10 + 4 * v9);
      if ( !*v11 )
      {
        if ( !*(_DWORD *)(a1 + 24) )
          goto LABEL_31;
        *(_DWORD *)(v10 + 4 * v9) = (*(int (__fastcall **)(int, int *))(a1 + 28))(a1 + 16, &v28);
        if ( *(_DWORD *)(a1 + 40) )
          (*(void (__fastcall **)(int, _DWORD *))(a1 + 44))(a1 + 32, v11);
        v9 = v32;
      }
      result = (int)v31;
      v32 = ++v9;
      v12 = v31[3];
      v13 = v28 + 1;
      v28 = v13;
      if ( v13 <= v12 )
        continue;
      v14 = v31[5];
      v15 = *v31;
      v16 = ++v30 <= v14;
      if ( v30 > v14 )
      {
        v13 = v31[2];
        v14 = v29 + 1;
      }
      v28 = v15;
      if ( !v16 )
      {
        v29 = v14;
        v30 = v13;
      }
    }
  }
  return result;
}


// ===== _ZN8GridAreaIP10LevelChunkEC2ERK7TilePosS5_iRKSt8functionIFS1_RK3PosEERKS6_IFvRS1_EEbSI_SI_ @ 0x1846bc =====
// Alternative name is '_ZN8GridAreaIP10LevelChunkEC1ERK7TilePosS5_iRKSt8functionIFS1_RK3PosEERKS6_IFvRS1_EEbSI_SI_'
int __fastcall GridArea<LevelChunk *>::GridArea(
        int a1,
        TilePos *a2,
        TilePos *a3,
        int a4,
        int a5,
        int a6,
        char a7,
        int a8,
        int a9)
{
  int v13; // r2
  int v14; // r3
  void (*v15)(void); // r12
  int v16; // r2
  int v17; // r3
  void (__fastcall *v18)(int, int, int); // r12
  int v19; // r2
  int v20; // r3
  void (__fastcall *v21)(int, int, int); // r12
  int v22; // r2
  int v23; // r3
  void (__fastcall *v24)(int, int, int); // r6
  unsigned int v25; // r3
  size_t v27; // r6
  char *v28; // r0
  const void *v29; // r1
  size_t v30; // r8
  char *v31; // r7
  char *v32; // r0
  size_t v33; // r8
  void *v34; // r0

  *(_DWORD *)(a1 + 8) = 0;
  v13 = *(_DWORD *)(a6 + 8);
  if ( v13 )
  {
    v14 = *(_DWORD *)(a6 + 12);
    *(_DWORD *)(a1 + 8) = v13;
    v15 = *(void (**)(void))(a6 + 8);
    *(_DWORD *)(a1 + 12) = v14;
    v15();
  }
  *(_DWORD *)(a1 + 24) = 0;
  v16 = *(_DWORD *)(a5 + 8);
  if ( v16 )
  {
    v17 = *(_DWORD *)(a5 + 12);
    *(_DWORD *)(a1 + 24) = v16;
    v18 = *(void (__fastcall **)(int, int, int))(a5 + 8);
    *(_DWORD *)(a1 + 28) = v17;
    v18(a1 + 16, a5, 2);
  }
  *(_DWORD *)(a1 + 40) = 0;
  v19 = *(_DWORD *)(a8 + 8);
  if ( v19 )
  {
    v20 = *(_DWORD *)(a8 + 12);
    *(_DWORD *)(a1 + 40) = v19;
    v21 = *(void (__fastcall **)(int, int, int))(a8 + 8);
    *(_DWORD *)(a1 + 44) = v20;
    v21(a1 + 32, a8, 2);
  }
  *(_DWORD *)(a1 + 56) = 0;
  v22 = *(_DWORD *)(a9 + 8);
  if ( v22 )
  {
    v23 = *(_DWORD *)(a9 + 12);
    *(_DWORD *)(a1 + 56) = v22;
    v24 = *(void (__fastcall **)(int, int, int))(a9 + 8);
    *(_DWORD *)(a1 + 60) = v23;
    v24(a1 + 48, a9, 2);
  }
  Bounds::Bounds((Bounds *)(a1 + 64), a2, a3, a4, 0);
  v25 = *(_DWORD *)(a1 + 104);
  *(_DWORD *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 116) = 0;
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 124) = 0;
  *(_DWORD *)(a1 + 128) = 0;
  *(_DWORD *)(a1 + 132) = 0;
  *(_BYTE *)(a1 + 136) = a7;
  if ( v25 )
  {
    if ( v25 >= 0x40000000 )
      sub_3AC7F0("vector::_M_default_append");
    v27 = 4 * v25;
    v28 = (char *)operator new(4 * v25);
    v29 = *(const void **)(a1 + 112);
    v30 = (*(_DWORD *)(a1 + 116) - (int)v29) >> 2;
    v31 = v28;
    if ( v30 )
    {
      v30 *= 4;
      memmove(v28, v29, v30);
    }
    v32 = &v31[v30];
    v33 = (size_t)&v31[v30 + v27];
    memset(v32, 0, v27);
    v34 = *(void **)(a1 + 112);
    if ( v34 )
      operator delete(v34);
    *(_DWORD *)(a1 + 112) = v31;
    *(_DWORD *)(a1 + 120) = &v31[v27];
    *(_DWORD *)(a1 + 116) = v33;
  }
  if ( *(_DWORD *)(a5 + 8) )
    GridArea<LevelChunk *>::_fill(a1);
  return a1;
}


// ===== _ZN8GridAreaI5BoxedI11RenderChunkEE5clearEv @ 0x1ad088 =====
_DWORD *__fastcall GridArea<Boxed<RenderChunk>>::clear(_DWORD *result)
{
  _DWORD *v1; // r4
  _DWORD *v2; // r5
  _DWORD *v3; // r6
  _DWORD *v4; // r1
  int *v5; // r8
  int *v6; // r9
  int *v7; // r6
  int v8; // r3
  int v9; // t1
  unsigned int *v10; // r3
  unsigned int v11; // r2
  void *v12; // r5

  v1 = result;
  if ( result[2] )
  {
    v2 = (_DWORD *)result[28];
    v3 = (_DWORD *)result[29];
    if ( v2 == v3 )
    {
      v5 = (int *)result[28];
      goto LABEL_17;
    }
    do
    {
      v4 = v2++;
      if ( *v4 )
      {
        if ( !v1[2] )
          sub_3ACD68();
        result = (_DWORD *)((int (__fastcall *)(_DWORD *))v1[3])(v1);
      }
    }
    while ( v3 != v2 );
  }
  v5 = (int *)v1[28];
  v6 = (int *)v1[29];
  if ( v6 != v5 )
  {
    v7 = (int *)v1[28];
    do
    {
      while ( 1 )
      {
        v9 = *v7++;
        v8 = v9;
        if ( v9 )
        {
          v10 = (unsigned int *)(v8 + 320);
          __dmb(0xFu);
          do
          {
            v11 = __ldrex(v10);
            result = (_DWORD *)(v11 - 1);
          }
          while ( __strex(v11 - 1, v10) );
          __dmb(0xFu);
          if ( v11 == 1 )
          {
            v12 = (void *)*(v7 - 1);
            if ( v12 )
              break;
          }
        }
        if ( v6 == v7 )
          goto LABEL_17;
      }
      RenderChunk::~RenderChunk((RenderChunk *)*(v7 - 1));
      result = (_DWORD *)PoolAllocator::release((PoolAllocator *)&Boxed<RenderChunk>::Base::allocator, v12);
    }
    while ( v6 != v7 );
  }
LABEL_17:
  v1[29] = v5;
  v1[16] = 0;
  v1[17] = 0;
  v1[18] = 0;
  v1[19] = 0;
  v1[20] = 0;
  v1[21] = 0;
  v1[22] = 0;
  v1[23] = 0;
  v1[24] = 0;
  v1[25] = 0;
  v1[26] = 0;
  v1[27] = 0;
  return result;
}


// ===== _ZN8GridAreaI5BoxedI11RenderChunkEED2Ev @ 0x1ad140 =====
// Alternative name is '_ZN8GridAreaI5BoxedI11RenderChunkEED1Ev'
_DWORD *__fastcall GridArea<Boxed<RenderChunk>>::~GridArea(_DWORD *a1)
{
  int *v2; // r4
  int *v3; // r8
  int v4; // t1
  unsigned int *v5; // r3
  unsigned int v6; // r2
  void *v7; // r7
  int *v8; // r4
  int *v9; // r8
  int v10; // t1
  unsigned int *v11; // r3
  unsigned int v12; // r2
  void *v13; // r7
  void (__fastcall *v14)(_DWORD *, _DWORD *, int); // r3
  void (__fastcall *v15)(_DWORD *, _DWORD *, int); // r3
  void (__fastcall *v16)(_DWORD *, _DWORD *, int); // r3
  void (__fastcall *v17)(_DWORD *, _DWORD *, int); // r3
  void *v19; // r0
  void *v20; // r0

  GridArea<Boxed<RenderChunk>>::clear(a1);
  v2 = (int *)a1[31];
  v3 = (int *)a1[32];
  if ( v2 == v3 )
  {
    v19 = (void *)a1[31];
  }
  else
  {
    do
    {
      while ( 1 )
      {
        v4 = *v2++;
        v5 = (unsigned int *)(v4 + 320);
        if ( v4 )
        {
          __dmb(0xFu);
          do
            v6 = __ldrex(v5);
          while ( __strex(v6 - 1, v5) );
          __dmb(0xFu);
          if ( v6 == 1 )
          {
            v7 = (void *)*(v2 - 1);
            if ( v7 )
              break;
          }
        }
        if ( v3 == v2 )
          goto LABEL_10;
      }
      RenderChunk::~RenderChunk((RenderChunk *)*(v2 - 1));
      PoolAllocator::release((PoolAllocator *)&Boxed<RenderChunk>::Base::allocator, v7);
    }
    while ( v3 != v2 );
LABEL_10:
    v19 = (void *)a1[31];
  }
  if ( v19 )
    operator delete(v19);
  v8 = (int *)a1[28];
  v9 = (int *)a1[29];
  if ( v8 == v9 )
  {
    v20 = (void *)a1[28];
  }
  else
  {
    do
    {
      while ( 1 )
      {
        v10 = *v8++;
        v11 = (unsigned int *)(v10 + 320);
        if ( v10 )
        {
          __dmb(0xFu);
          do
            v12 = __ldrex(v11);
          while ( __strex(v12 - 1, v11) );
          __dmb(0xFu);
          if ( v12 == 1 )
          {
            v13 = (void *)*(v8 - 1);
            if ( v13 )
              break;
          }
        }
        if ( v9 == v8 )
          goto LABEL_22;
      }
      RenderChunk::~RenderChunk((RenderChunk *)*(v8 - 1));
      PoolAllocator::release((PoolAllocator *)&Boxed<RenderChunk>::Base::allocator, v13);
    }
    while ( v9 != v8 );
LABEL_22:
    v20 = (void *)a1[28];
  }
  if ( v20 )
    operator delete(v20);
  v14 = (void (__fastcall *)(_DWORD *, _DWORD *, int))a1[14];
  if ( v14 )
    v14(a1 + 12, a1 + 12, 3);
  v15 = (void (__fastcall *)(_DWORD *, _DWORD *, int))a1[10];
  if ( v15 )
    v15(a1 + 8, a1 + 8, 3);
  v16 = (void (__fastcall *)(_DWORD *, _DWORD *, int))a1[6];
  if ( v16 )
    v16(a1 + 4, a1 + 4, 3);
  v17 = (void (__fastcall *)(_DWORD *, _DWORD *, int))a1[2];
  if ( v17 )
    v17(a1, a1, 3);
  return a1;
}


// ===== _ZN8GridAreaI5BoxedI11RenderChunkEE5_fillEv @ 0x1b5b64 =====
int *__fastcall GridArea<Boxed<RenderChunk>>::_fill(int a1)
{
  int v1; // r12
  int v2; // r3
  int v3; // r1
  int v4; // r2
  int *v6; // r5
  int v7; // r0
  int v8; // r6
  int v9; // r3
  int *result; // r0
  int v11; // r5
  int v12; // r9
  _DWORD *v13; // r11
  int v14; // r2
  int v15; // r1
  int v16; // r2
  int v17; // r5
  bool v18; // cc
  float v19; // s19
  float v20; // s18
  float v21; // s17
  float v22; // s16
  int v23; // r5
  int v24; // r11
  int v25; // r1
  int v26; // r2
  int v27; // r3
  int v28; // r12
  unsigned int *v29; // r3
  unsigned int v30; // r2
  int v31; // r3
  unsigned int *v32; // r3
  unsigned int v33; // r2
  int v34; // [sp+4h] [bp-30h]
  RenderChunk *v35; // [sp+8h] [bp-2Ch]
  RenderChunk *v36; // [sp+8h] [bp-2Ch]
  int v37; // [sp+18h] [bp-1Ch] BYREF
  int v38; // [sp+1Ch] [bp-18h] BYREF
  int v39; // [sp+20h] [bp-14h]
  int v40; // [sp+24h] [bp-10h]
  int *v41; // [sp+28h] [bp-Ch]
  int v42; // [sp+2Ch] [bp-8h]

  v1 = *(_DWORD *)(a1 + 64);
  v2 = 0;
  v3 = *(_DWORD *)(a1 + 68);
  v4 = *(_DWORD *)(a1 + 72);
  v6 = (int *)(a1 + 64);
  v7 = *(unsigned __int8 *)(a1 + 136);
  v38 = v1;
  v39 = v3;
  v40 = v4;
  v41 = v6;
  v8 = *(_DWORD *)(a1 + 104);
  v42 = 0;
  if ( v7 )
  {
    result = (int *)(a1 + 32);
    v19 = (float)(*(_DWORD *)(a1 + 76) + v1) * 0.5;
    v20 = (float)((float)((float)*(int *)(a1 + 88) * 0.5) - 0.45)
        * (float)((float)((float)*(int *)(a1 + 88) * 0.5) - 0.45);
    v21 = (float)(v3 + *(_DWORD *)(a1 + 80)) * 0.5;
    v22 = (float)(v4 + *(_DWORD *)(a1 + 84)) * 0.5;
    while ( v8 != v2 )
    {
      while ( 1 )
      {
        v23 = *(_DWORD *)(a1 + 112);
        v24 = 4 * v2;
        v25 = v38;
        if ( !*(_DWORD *)(v23 + 4 * v2)
          && v20 > (float)((float)((float)((float)(v19 - (float)v38) * (float)(v19 - (float)v38))
                                 + (float)((float)(v21 - (float)v39) * (float)(v21 - (float)v39)))
                         + (float)((float)(v22 - (float)v40) * (float)(v22 - (float)v40))) )
        {
          if ( !*(_DWORD *)(a1 + 24) )
LABEL_41:
            sub_3ACD68();
          v34 = v23 + 4 * v2;
          (*(void (__fastcall **)(int *, int, int *))(a1 + 28))(&v37, a1 + 16, &v38);
          v27 = *(_DWORD *)(v23 + v24);
          v28 = v34;
          if ( v27 )
          {
            v29 = (unsigned int *)(v27 + 320);
            __dmb(0xFu);
            do
              v30 = __ldrex(v29);
            while ( __strex(v30 - 1, v29) );
            __dmb(0xFu);
            if ( v30 == 1 )
            {
              if ( *(_DWORD *)(v23 + v24) )
              {
                v36 = *(RenderChunk **)(v23 + v24);
                RenderChunk::~RenderChunk(v36);
                PoolAllocator::release((PoolAllocator *)&Boxed<RenderChunk>::Base::allocator, v36);
                v28 = v34;
              }
            }
          }
          *(_DWORD *)(v23 + v24) = 0;
          *(_DWORD *)(v23 + v24) = v37;
          if ( *(_DWORD *)(a1 + 40) )
            (*(void (__fastcall **)(int, int))(a1 + 44))(a1 + 32, v28);
          v25 = v38;
          v2 = v42;
        }
        result = v41;
        ++v2;
        v38 = v25 + 1;
        v42 = v2;
        if ( v25 + 1 <= v41[3] )
          break;
        v26 = *v41;
        v18 = ++v40 <= v41[5];
        v38 = v26;
        if ( !v18 )
        {
          v40 = v41[2];
          ++v39;
        }
        if ( v8 == v2 )
          return result;
      }
    }
  }
  else
  {
    v9 = 0;
    result = (int *)(a1 + 32);
    while ( v8 != v9 )
    {
      v11 = *(_DWORD *)(a1 + 112);
      v12 = 4 * v9;
      v13 = (_DWORD *)(v11 + 4 * v9);
      if ( !*v13 )
      {
        if ( !*(_DWORD *)(a1 + 24) )
          goto LABEL_41;
        (*(void (__fastcall **)(int *, int, int *))(a1 + 28))(&v37, a1 + 16, &v38);
        v31 = *(_DWORD *)(v11 + v12);
        if ( v31 )
        {
          v32 = (unsigned int *)(v31 + 320);
          __dmb(0xFu);
          do
            v33 = __ldrex(v32);
          while ( __strex(v33 - 1, v32) );
          __dmb(0xFu);
          if ( v33 == 1 )
          {
            if ( *(_DWORD *)(v11 + v12) )
            {
              v35 = *(RenderChunk **)(v11 + v12);
              RenderChunk::~RenderChunk(v35);
              PoolAllocator::release((PoolAllocator *)&Boxed<RenderChunk>::Base::allocator, v35);
            }
          }
        }
        *(_DWORD *)(v11 + v12) = 0;
        *(_DWORD *)(v11 + v12) = v37;
        if ( *(_DWORD *)(a1 + 40) )
          (*(void (__fastcall **)(int, _DWORD *))(a1 + 44))(a1 + 32, v13);
        v9 = v42;
      }
      result = v41;
      v42 = ++v9;
      v14 = v41[3];
      if ( ++v38 <= v14 )
        continue;
      v15 = v41[5];
      v16 = v40 + 1;
      v17 = *v41;
      v18 = ++v40 <= v15;
      if ( v40 > v15 )
      {
        v15 = v41[2];
        v16 = v39;
      }
      v38 = v17;
      if ( !v18 )
      {
        v40 = v15;
        v39 = v16 + 1;
      }
    }
  }
  return result;
}


// ===== _ZN8GridAreaI5BoxedI11RenderChunkEEC2ERK7TilePosS6_iRKSt8functionIFS2_RK3PosEERKS7_IFvRS2_EEbSJ_SJ_ @ 0x1b5ddc =====
// Alternative name is '_ZN8GridAreaI5BoxedI11RenderChunkEEC1ERK7TilePosS6_iRKSt8functionIFS2_RK3PosEERKS7_IFvRS2_EEbSJ_SJ_'
int __fastcall GridArea<Boxed<RenderChunk>>::GridArea(
        int a1,
        TilePos *a2,
        TilePos *a3,
        int a4,
        int a5,
        int a6,
        char a7,
        int a8,
        int a9)
{
  int v13; // r2
  int v14; // r3
  void (*v15)(void); // r12
  int v16; // r2
  int v17; // r3
  void (__fastcall *v18)(int, int, int); // r12
  int v19; // r2
  int v20; // r3
  void (__fastcall *v21)(int, int, int); // r12
  int v22; // r2
  int v23; // r3
  void (__fastcall *v24)(int, int, int); // r6

  *(_DWORD *)(a1 + 8) = 0;
  v13 = *(_DWORD *)(a6 + 8);
  if ( v13 )
  {
    v14 = *(_DWORD *)(a6 + 12);
    *(_DWORD *)(a1 + 8) = v13;
    v15 = *(void (**)(void))(a6 + 8);
    *(_DWORD *)(a1 + 12) = v14;
    v15();
  }
  *(_DWORD *)(a1 + 24) = 0;
  v16 = *(_DWORD *)(a5 + 8);
  if ( v16 )
  {
    v17 = *(_DWORD *)(a5 + 12);
    *(_DWORD *)(a1 + 24) = v16;
    v18 = *(void (__fastcall **)(int, int, int))(a5 + 8);
    *(_DWORD *)(a1 + 28) = v17;
    v18(a1 + 16, a5, 2);
  }
  *(_DWORD *)(a1 + 40) = 0;
  v19 = *(_DWORD *)(a8 + 8);
  if ( v19 )
  {
    v20 = *(_DWORD *)(a8 + 12);
    *(_DWORD *)(a1 + 40) = v19;
    v21 = *(void (__fastcall **)(int, int, int))(a8 + 8);
    *(_DWORD *)(a1 + 44) = v20;
    v21(a1 + 32, a8, 2);
  }
  *(_DWORD *)(a1 + 56) = 0;
  v22 = *(_DWORD *)(a9 + 8);
  if ( v22 )
  {
    v23 = *(_DWORD *)(a9 + 12);
    *(_DWORD *)(a1 + 56) = v22;
    v24 = *(void (__fastcall **)(int, int, int))(a9 + 8);
    *(_DWORD *)(a1 + 60) = v23;
    v24(a1 + 48, a9, 2);
  }
  Bounds::Bounds((Bounds *)(a1 + 64), a2, a3, a4, 0);
  *(_DWORD *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 116) = 0;
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 124) = 0;
  *(_DWORD *)(a1 + 128) = 0;
  *(_DWORD *)(a1 + 132) = 0;
  *(_BYTE *)(a1 + 136) = a7;
  std::vector<Boxed<RenderChunk>>::resize((int **)(a1 + 112), *(_DWORD *)(a1 + 104));
  if ( *(_DWORD *)(a5 + 8) )
    GridArea<Boxed<RenderChunk>>::_fill(a1);
  return a1;
}


// ===== _ZN8GridAreaI5BoxedI11RenderChunkEE5_moveEOS3_ @ 0x1b5f40 =====
void __fastcall GridArea<Boxed<RenderChunk>>::_move(int *a1, int a2)
{
  _DWORD *v2; // lr
  int *v3; // r4
  int v5; // r1
  int v6; // r9
  int v7; // r12
  int v8; // lr
  int v9; // r0
  int v10; // r1
  void (__fastcall *v11)(int *, int *, int); // r6
  int v12; // r1
  int v13; // r1
  int v14; // r2
  int v15; // r3
  char v16; // r11
  int *v17; // r10
  int *v18; // r9
  int v19; // r1
  int v20; // r2
  int v21; // r3
  int *v22; // r6
  int v23; // r1
  int v24; // r2
  int v25; // r3
  int v26; // r3
  int v27; // r2
  int v28; // r2
  int v29; // r3
  int v30; // t1
  unsigned int *v31; // r3
  unsigned int v32; // r2
  void *v33; // r7
  int *v34; // r6
  int *v35; // r7
  int v36; // r2
  int v37; // r2
  int v38; // r3
  int v39; // t1
  unsigned int *v40; // r3
  unsigned int v41; // r2
  void *v42; // r5
  int v43; // [sp+Ch] [bp-20h]
  int v44; // [sp+10h] [bp-1Ch]
  int v45; // [sp+14h] [bp-18h] BYREF
  int v46; // [sp+18h] [bp-14h]
  void (__fastcall *v47)(int *, int *, int); // [sp+1Ch] [bp-10h]
  int v48; // [sp+20h] [bp-Ch]
  int v49; // [sp+24h] [bp-8h]

  v2 = (_DWORD *)(a2 + 16);
  v3 = a1;
  v43 = *(_DWORD *)(a2 + 16);
  v44 = *(_DWORD *)(a2 + 20);
  v5 = v46;
  v6 = _stack_chk_guard;
  *v2 = v45;
  v2[1] = v5;
  v7 = *(_DWORD *)(a2 + 24);
  *(_DWORD *)(a2 + 24) = 0;
  v45 = v43;
  v46 = v44;
  v8 = *(_DWORD *)(a2 + 28);
  *(_DWORD *)(a2 + 28) = v48;
  v9 = a1[4];
  v10 = v3[5];
  v49 = v6;
  v45 = v9;
  v46 = v10;
  v3[4] = v43;
  v3[5] = v44;
  v12 = v3[7];
  v47 = (void (__fastcall *)(int *, int *, int))v3[6];
  v11 = v47;
  v3[6] = v7;
  v3[7] = v8;
  v48 = v12;
  if ( v11 )
    v11(&v45, &v45, 3);
  std::function<void ()(Boxed<RenderChunk> &)>::operator=(v3, (int *)a2);
  std::function<void ()(Boxed<RenderChunk> &)>::operator=(v3 + 8, (int *)(a2 + 32));
  v13 = *(_DWORD *)(a2 + 68);
  v14 = *(_DWORD *)(a2 + 72);
  v15 = *(_DWORD *)(a2 + 76);
  v16 = *(_BYTE *)(a2 + 136);
  v17 = (int *)v3[28];
  v18 = (int *)v3[29];
  v3[16] = *(_DWORD *)(a2 + 64);
  v3[17] = v13;
  v3[18] = v14;
  v3[19] = v15;
  v19 = *(_DWORD *)(a2 + 84);
  v20 = *(_DWORD *)(a2 + 88);
  v21 = *(_DWORD *)(a2 + 92);
  v3[20] = *(_DWORD *)(a2 + 80);
  v3[21] = v19;
  v3[22] = v20;
  v3[23] = v21;
  v22 = v3 + 24;
  v23 = *(_DWORD *)(a2 + 100);
  v24 = *(_DWORD *)(a2 + 104);
  v25 = *(_DWORD *)(a2 + 108);
  v3[24] = *(_DWORD *)(a2 + 96);
  v3[25] = v23;
  v3[26] = v24;
  v3[27] = v25;
  if ( v17 != v18 )
    v22 = v17;
  v3[28] = 0;
  v3[30] = 0;
  v3[29] = 0;
  v26 = *(_DWORD *)(a2 + 112);
  *((_BYTE *)v3 + 136) = v16;
  v3[28] = v26;
  *(_DWORD *)(a2 + 112) = 0;
  v27 = v3[29];
  v3[29] = *(_DWORD *)(a2 + 116);
  *(_DWORD *)(a2 + 116) = v27;
  v28 = v3[30];
  v3[30] = *(_DWORD *)(a2 + 120);
  *(_DWORD *)(a2 + 120) = v28;
  if ( v17 != v18 )
  {
    do
    {
      while ( 1 )
      {
        v30 = *v22++;
        v29 = v30;
        if ( v30 )
        {
          v31 = (unsigned int *)(v29 + 320);
          __dmb(0xFu);
          do
            v32 = __ldrex(v31);
          while ( __strex(v32 - 1, v31) );
          __dmb(0xFu);
          if ( v32 == 1 )
          {
            v33 = (void *)*(v22 - 1);
            if ( v33 )
              break;
          }
        }
        if ( v18 == v22 )
          goto LABEL_14;
      }
      RenderChunk::~RenderChunk((RenderChunk *)*(v22 - 1));
      PoolAllocator::release((PoolAllocator *)&Boxed<RenderChunk>::Base::allocator, v33);
    }
    while ( v18 != v22 );
  }
LABEL_14:
  if ( v17 )
    operator delete(v17);
  v34 = (int *)v3[31];
  v35 = (int *)v3[32];
  v3[33] = 0;
  v3[32] = 0;
  v3[31] = 0;
  v3[31] = *(_DWORD *)(a2 + 124);
  *(_DWORD *)(a2 + 124) = 0;
  v36 = v3[32];
  v3[32] = *(_DWORD *)(a2 + 128);
  *(_DWORD *)(a2 + 128) = v36;
  v37 = v3[33];
  v3[33] = *(_DWORD *)(a2 + 132);
  if ( v34 != v35 )
    v3 = v34;
  *(_DWORD *)(a2 + 132) = v37;
  if ( v34 != v35 )
  {
    do
    {
      while ( 1 )
      {
        v39 = *v3++;
        v38 = v39;
        if ( v39 )
        {
          v40 = (unsigned int *)(v38 + 320);
          __dmb(0xFu);
          do
            v41 = __ldrex(v40);
          while ( __strex(v41 - 1, v40) );
          __dmb(0xFu);
          if ( v41 == 1 )
          {
            v42 = (void *)*(v3 - 1);
            if ( v42 )
              break;
          }
        }
        if ( v35 == v3 )
          goto LABEL_27;
      }
      RenderChunk::~RenderChunk((RenderChunk *)*(v3 - 1));
      PoolAllocator::release((PoolAllocator *)&Boxed<RenderChunk>::Base::allocator, v42);
    }
    while ( v35 != v3 );
  }
LABEL_27:
  if ( v34 )
    operator delete(v34);
}


// ===== _ZN8GridAreaI5BoxedI11RenderChunkEE14_moveOldChunksERK6Bounds @ 0x1b6324 =====
int __fastcall GridArea<Boxed<RenderChunk>>::_moveOldChunks(int result, int *a2)
{
  int v2; // r3
  _DWORD *v3; // r4
  int v5; // r5
  int v6; // r8
  int v7; // r11
  int v8; // r10
  int v9; // r2
  int v10; // r12
  int v11; // r6
  int v12; // r11
  _DWORD *v13; // r9
  int v14; // r3
  int v15; // r12
  int v16; // r5
  int v17; // r7
  float v19; // s13
  float v20; // s21
  float v21; // s19
  float v22; // s17
  float v23; // s15
  int v24; // r11
  int v25; // r6
  int v26; // r9
  _DWORD *v27; // r10
  int v28; // r1
  int v29; // r0
  int v30; // r1
  unsigned int *v31; // r1
  unsigned int v32; // r2
  int v33; // r8
  int v34; // r0
  int v35; // r1
  unsigned int *v36; // r1
  unsigned int v37; // r8
  int v38; // [sp+0h] [bp-2Ch]
  int v39; // [sp+0h] [bp-2Ch]
  int v40; // [sp+4h] [bp-28h]
  int v41; // [sp+4h] [bp-28h]
  int v42; // [sp+14h] [bp-18h]
  int v43; // [sp+14h] [bp-18h]
  int v44; // [sp+18h] [bp-14h]
  RenderChunk *v45; // [sp+1Ch] [bp-10h]
  RenderChunk *v46; // [sp+1Ch] [bp-10h]
  int v47; // [sp+20h] [bp-Ch]
  int v48; // [sp+20h] [bp-Ch]

  v2 = *(unsigned __int8 *)(result + 136);
  v3 = (_DWORD *)result;
  if ( *(_BYTE *)(result + 136) )
  {
    v14 = 0;
    result = a2[1];
    v15 = v3[17];
    v16 = v3[16];
    v47 = v3[26];
    v17 = v3[18];
    v19 = (float)(*a2 + a2[3]);
    v20 = (float)((float)((float)(int)v3[22] * 0.5) - 0.45) * (float)((float)((float)(int)v3[22] * 0.5) - 0.45);
    v21 = (float)(result + a2[4]) * 0.5;
    v22 = (float)(a2[2] + a2[5]) * 0.5;
LABEL_16:
    v23 = v21 - (float)v15;
LABEL_17:
    v24 = v14 - v16;
    v25 = 4 * v14;
    v26 = v47 + v16 - v14;
    while ( v16 != v26 )
    {
      v27 = (_DWORD *)(v3[28] + v25);
      if ( *v27 )
      {
        if ( *a2 <= v16 && a2[3] >= v16 )
        {
          v28 = a2[1];
          if ( v28 <= v15 && a2[4] >= v15 )
          {
            result = a2[2];
            if ( result <= v17
              && a2[5] >= v17
              && v20 > (float)((float)((float)(v23 * v23)
                                     + (float)((float)(v22 - (float)v17) * (float)(v22 - (float)v17)))
                             + (float)((float)((float)(v19 * 0.5) - (float)v16)
                                     * (float)((float)(v19 * 0.5) - (float)v16))) )
            {
              v39 = v3[31];
              v29 = v16 - *a2 + a2[6] * (v17 - result) + a2[9] * (v15 - v28);
              v30 = *(_DWORD *)(v39 + 4 * v29);
              v40 = v29;
              if ( v30 )
              {
                v31 = (unsigned int *)(v30 + 320);
                __dmb(0xFu);
                do
                  v32 = __ldrex(v31);
                while ( __strex(v32 - 1, v31) );
                __dmb(0xFu);
                if ( v32 == 1 )
                {
                  if ( *(_DWORD *)(v39 + 4 * v29) )
                  {
                    v43 = v15;
                    v46 = *(RenderChunk **)(v39 + 4 * v29);
                    RenderChunk::~RenderChunk(v46);
                    PoolAllocator::release((PoolAllocator *)&Boxed<RenderChunk>::Base::allocator, v46);
                    v15 = v43;
                  }
                }
              }
              result = v39;
              *(_DWORD *)(v39 + 4 * v40) = 0;
              *(_DWORD *)(v39 + 4 * v40) = *v27;
              *v27 = 0;
            }
          }
        }
      }
      ++v16;
      v25 += 4;
      v14 = v24 + v16;
      if ( v16 > v3[19] )
      {
        ++v17;
        v16 = v3[16];
        if ( v17 <= v3[21] )
          goto LABEL_17;
        v17 = v3[18];
        ++v15;
        goto LABEL_16;
      }
    }
  }
  else
  {
    v5 = *(_DWORD *)(result + 64);
    v6 = *(_DWORD *)(result + 72);
    v7 = *(_DWORD *)(result + 104);
    v8 = *(_DWORD *)(result + 68);
LABEL_3:
    v9 = v2 - v5;
    v10 = v7 + v5 - v2;
    v11 = 4 * v2;
    v38 = v7;
    v12 = v6;
    while ( v5 != v10 )
    {
      v13 = (_DWORD *)(v3[28] + v11);
      if ( *v13 )
      {
        if ( *a2 <= v5 && a2[3] >= v5 && a2[1] <= v8 && a2[4] >= v8 )
        {
          v33 = a2[2];
          if ( v33 <= v12 && a2[5] >= v12 )
          {
            v48 = v3[31];
            v34 = v5 - *a2 + a2[6] * (v12 - v33) + a2[9] * (v8 - a2[1]);
            v35 = *(_DWORD *)(v48 + 4 * v34);
            v41 = v34;
            if ( v35 )
            {
              v36 = (unsigned int *)(v35 + 320);
              __dmb(0xFu);
              do
                v37 = __ldrex(v36);
              while ( __strex(v37 - 1, v36) );
              __dmb(0xFu);
              if ( v37 == 1 )
              {
                if ( *(_DWORD *)(v48 + 4 * v34) )
                {
                  v44 = v9;
                  v42 = v10;
                  v45 = *(RenderChunk **)(v48 + 4 * v34);
                  RenderChunk::~RenderChunk(v45);
                  PoolAllocator::release((PoolAllocator *)&Boxed<RenderChunk>::Base::allocator, v45);
                  v10 = v42;
                  v9 = v44;
                }
              }
            }
            *(_DWORD *)(v48 + 4 * v41) = 0;
            *(_DWORD *)(v48 + 4 * v41) = *v13;
            *v13 = 0;
          }
        }
      }
      ++v5;
      v11 += 4;
      result = v9 + v5;
      if ( v5 > v3[19] )
      {
        v6 = v12 + 1;
        v7 = v38;
        v2 = v9 + v5;
        v5 = v3[16];
        if ( v6 > v3[21] )
        {
          ++v8;
          v6 = v3[18];
        }
        goto LABEL_3;
      }
    }
  }
  return result;
}


// ===== _ZN8GridAreaI5BoxedI11RenderChunkEE4moveERK7TilePosS6_ @ 0x1b6614 =====
int *__fastcall GridArea<Boxed<RenderChunk>>::move(int a1, const TilePos *a2, const TilePos *a3)
{
  unsigned int **v4; // r5
  unsigned int **v5; // r7
  RenderChunk *v6; // r3
  unsigned int *v7; // t1
  unsigned int *v8; // r2
  unsigned int v9; // r1
  unsigned int *v10; // r3
  unsigned int v11; // r2
  RenderChunk *v12; // r11
  unsigned int **v13; // r1
  int *v14; // r9
  int v15; // r1
  int v16; // r2
  int v17; // r3
  int v18; // r11
  int v19; // r10
  int v20; // r7
  int v21; // r1
  int v22; // r2
  int v23; // r3
  int v24; // r12
  int *v25; // r5
  int v26; // r1
  unsigned int v27; // r2
  int v28; // r3
  int *result; // r0
  int v30; // r3
  int v31; // t1
  unsigned int *v32; // r3
  unsigned int v33; // r2
  void *v34; // r6
  int v35; // r3
  int v36; // r1
  int v37; // r2
  int v38; // r3
  int v39; // r11
  int v40; // r10
  int v41; // r12
  int v42; // r1
  int v43; // r2
  int v44; // r3
  int v45; // r8
  int v46; // r1
  unsigned int v47; // r2
  int v48; // r3
  int *v49; // [sp+8h] [bp-44h]
  RenderChunk *v50; // [sp+14h] [bp-38h] BYREF
  int v51; // [sp+18h] [bp-34h] BYREF
  int v52; // [sp+1Ch] [bp-30h]
  int v53; // [sp+20h] [bp-2Ch]
  int v54; // [sp+24h] [bp-28h]
  int v55; // [sp+28h] [bp-24h]
  int v56; // [sp+2Ch] [bp-20h]
  int v57; // [sp+30h] [bp-1Ch]
  int v58; // [sp+34h] [bp-18h]
  int *v59; // [sp+38h] [bp-14h]
  int v60; // [sp+3Ch] [bp-10h]
  unsigned int v61; // [sp+40h] [bp-Ch]
  int v62; // [sp+44h] [bp-8h]

  Bounds::Bounds((Bounds *)&v51, a2, a3, *(_DWORD *)(a1 + 108), 0);
  std::vector<Boxed<RenderChunk>>::resize((int **)(a1 + 124), v61);
  GridArea<Boxed<RenderChunk>>::_moveOldChunks(a1, &v51);
  if ( *(_DWORD *)(a1 + 8) )
  {
    v4 = *(unsigned int ***)(a1 + 112);
    v5 = *(unsigned int ***)(a1 + 116);
    if ( *(_DWORD *)(a1 + 56) )
    {
      if ( v4 == v5 )
      {
        v5 = *(unsigned int ***)(a1 + 112);
      }
      else
      {
        do
        {
          while ( 1 )
          {
            v7 = *v4++;
            v6 = (RenderChunk *)v7;
            __dmb(0xFu);
            v8 = v7 + 80;
            do
              v9 = __ldrex(v8);
            while ( __strex(v9 + 1, v8) );
            __dmb(0xFu);
            v50 = v6;
            if ( v6 )
            {
              if ( !*(_DWORD *)(a1 + 56) )
LABEL_40:
                sub_3ACD68();
              (*(void (__fastcall **)(int, RenderChunk **))(a1 + 60))(a1 + 48, &v50);
              if ( v50 )
              {
                v10 = (unsigned int *)((char *)v50 + 320);
                __dmb(0xFu);
                do
                  v11 = __ldrex(v10);
                while ( __strex(v11 - 1, v10) );
                __dmb(0xFu);
                if ( v11 == 1 )
                {
                  v12 = v50;
                  if ( v50 )
                    break;
                }
              }
            }
            if ( v5 == v4 )
              goto LABEL_16;
          }
          RenderChunk::~RenderChunk(v50);
          PoolAllocator::release((PoolAllocator *)&Boxed<RenderChunk>::Base::allocator, v12);
        }
        while ( v5 != v4 );
LABEL_16:
        v4 = *(unsigned int ***)(a1 + 112);
        v5 = *(unsigned int ***)(a1 + 116);
      }
    }
    if ( v4 == v5 )
    {
      v36 = v52;
      v37 = v53;
      v38 = v54;
      v39 = *(_DWORD *)(a1 + 124);
      v14 = (int *)v4;
      v40 = *(_DWORD *)(a1 + 128);
      v41 = *(_DWORD *)(a1 + 120);
      *(_DWORD *)(a1 + 64) = v51;
      *(_DWORD *)(a1 + 68) = v36;
      *(_DWORD *)(a1 + 72) = v37;
      *(_DWORD *)(a1 + 76) = v38;
      v42 = v56;
      v43 = v57;
      v44 = v58;
      v45 = *(_DWORD *)(a1 + 132);
      *(_DWORD *)(a1 + 80) = v55;
      *(_DWORD *)(a1 + 84) = v42;
      *(_DWORD *)(a1 + 88) = v43;
      *(_DWORD *)(a1 + 92) = v44;
      result = v59;
      v46 = v60;
      v47 = v61;
      v48 = v62;
      *(_DWORD *)(a1 + 96) = v59;
      *(_DWORD *)(a1 + 100) = v46;
      *(_DWORD *)(a1 + 104) = v47;
      *(_DWORD *)(a1 + 108) = v48;
      *(_DWORD *)(a1 + 112) = v39;
      *(_DWORD *)(a1 + 124) = v4;
      *(_DWORD *)(a1 + 116) = v40;
      *(_DWORD *)(a1 + 128) = v4;
      *(_DWORD *)(a1 + 120) = v45;
      *(_DWORD *)(a1 + 132) = v41;
      goto LABEL_34;
    }
    do
    {
      v13 = v4++;
      if ( *v13 )
      {
        if ( !*(_DWORD *)(a1 + 8) )
          goto LABEL_40;
        (*(void (__fastcall **)(int))(a1 + 12))(a1);
      }
    }
    while ( v5 != v4 );
    v14 = *(int **)(a1 + 112);
    v49 = *(int **)(a1 + 116);
  }
  else
  {
    v14 = *(int **)(a1 + 112);
    v49 = *(int **)(a1 + 116);
  }
  v15 = v52;
  v16 = v53;
  v17 = v54;
  v18 = *(_DWORD *)(a1 + 124);
  v19 = *(_DWORD *)(a1 + 128);
  v20 = *(_DWORD *)(a1 + 120);
  *(_DWORD *)(a1 + 64) = v51;
  *(_DWORD *)(a1 + 68) = v15;
  *(_DWORD *)(a1 + 72) = v16;
  *(_DWORD *)(a1 + 76) = v17;
  v21 = v56;
  v22 = v57;
  v23 = v58;
  v24 = *(_DWORD *)(a1 + 132);
  *(_DWORD *)(a1 + 80) = v55;
  *(_DWORD *)(a1 + 84) = v21;
  *(_DWORD *)(a1 + 88) = v22;
  *(_DWORD *)(a1 + 92) = v23;
  v25 = (int *)(a1 + 96);
  v26 = v60;
  v27 = v61;
  v28 = v62;
  *(_DWORD *)(a1 + 96) = v59;
  *(_DWORD *)(a1 + 100) = v26;
  *(_DWORD *)(a1 + 104) = v27;
  *(_DWORD *)(a1 + 108) = v28;
  result = v49;
  *(_DWORD *)(a1 + 112) = v18;
  *(_DWORD *)(a1 + 124) = v14;
  *(_DWORD *)(a1 + 116) = v19;
  *(_DWORD *)(a1 + 128) = v49;
  if ( v49 != v14 )
    v25 = v14;
  *(_DWORD *)(a1 + 120) = v24;
  *(_DWORD *)(a1 + 132) = v20;
  if ( v49 != v14 )
  {
    do
    {
      while ( 1 )
      {
        v31 = *v25++;
        v30 = v31;
        if ( v31 )
        {
          v32 = (unsigned int *)(v30 + 320);
          __dmb(0xFu);
          do
          {
            v33 = __ldrex(v32);
            result = (int *)__strex(v33 - 1, v32);
          }
          while ( result );
          __dmb(0xFu);
          if ( v33 == 1 )
          {
            v34 = (void *)*(v25 - 1);
            if ( v34 )
              break;
          }
        }
        if ( v49 == v25 )
          goto LABEL_34;
      }
      RenderChunk::~RenderChunk((RenderChunk *)*(v25 - 1));
      result = (int *)PoolAllocator::release((PoolAllocator *)&Boxed<RenderChunk>::Base::allocator, v34);
    }
    while ( v49 != v25 );
  }
LABEL_34:
  v35 = *(_DWORD *)(a1 + 24);
  *(_DWORD *)(a1 + 128) = v14;
  if ( v35 )
    return GridArea<Boxed<RenderChunk>>::_fill(a1);
  return result;
}


// ===== _ZN8GridAreaIP10LevelChunkED2Ev @ 0x23ba38 =====
// Alternative name is '_ZN8GridAreaIP10LevelChunkED1Ev'
int __fastcall GridArea<LevelChunk *>::~GridArea(int a1)
{
  _DWORD *v2; // r5
  _DWORD *v3; // r6
  _DWORD *v4; // r1
  void *v5; // r0
  void (__fastcall *v6)(int, int, int); // r3
  void (__fastcall *v7)(int, int, int); // r3
  void (__fastcall *v8)(int, int, int); // r3
  void (__fastcall *v9)(int, int, int); // r3

  v2 = *(_DWORD **)(a1 + 112);
  if ( *(_DWORD *)(a1 + 8) )
  {
    v3 = *(_DWORD **)(a1 + 116);
    if ( v2 != v3 )
    {
      do
      {
        v4 = v2++;
        if ( *v4 )
        {
          if ( !*(_DWORD *)(a1 + 8) )
            sub_3ACD68();
          (*(void (__fastcall **)(int))(a1 + 12))(a1);
        }
      }
      while ( v3 != v2 );
      v2 = *(_DWORD **)(a1 + 112);
    }
  }
  v5 = *(void **)(a1 + 124);
  *(_DWORD *)(a1 + 116) = v2;
  *(_DWORD *)(a1 + 64) = 0;
  *(_DWORD *)(a1 + 68) = 0;
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 76) = 0;
  *(_DWORD *)(a1 + 80) = 0;
  *(_DWORD *)(a1 + 84) = 0;
  *(_DWORD *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 92) = 0;
  *(_DWORD *)(a1 + 96) = 0;
  *(_DWORD *)(a1 + 100) = 0;
  *(_DWORD *)(a1 + 104) = 0;
  *(_DWORD *)(a1 + 108) = 0;
  if ( v5 )
  {
    operator delete(v5);
    v2 = *(_DWORD **)(a1 + 112);
  }
  if ( v2 )
    operator delete(v2);
  v6 = *(void (__fastcall **)(int, int, int))(a1 + 56);
  if ( v6 )
    v6(a1 + 48, a1 + 48, 3);
  v7 = *(void (__fastcall **)(int, int, int))(a1 + 40);
  if ( v7 )
    v7(a1 + 32, a1 + 32, 3);
  v8 = *(void (__fastcall **)(int, int, int))(a1 + 24);
  if ( v8 )
    v8(a1 + 16, a1 + 16, 3);
  v9 = *(void (__fastcall **)(int, int, int))(a1 + 8);
  if ( v9 )
    v9(a1, a1, 3);
  return a1;
}


// ===== _ZN8GridAreaIP10LevelChunkE14_moveOldChunksERK6Bounds @ 0x241548 =====
int __fastcall GridArea<LevelChunk *>::_moveOldChunks(int result, int *a2)
{
  int v3; // r7
  int v4; // r10
  int v5; // r9
  int v6; // r1
  int v7; // r2
  int v8; // r3
  int v9; // r8
  int v10; // r5
  int v11; // r12
  int v12; // r5
  int v13; // r10
  bool v14; // zf
  int v15; // r8
  int v16; // r7
  int v17; // r5
  int v18; // r6
  int v19; // r4
  int v20; // r9
  int v21; // r5
  int v22; // r1
  int v23; // s11
  int v24; // s12
  int v25; // r12
  int v26; // r3
  int v27; // r6
  int v28; // r11
  float v29; // s14
  int v30; // r2
  int v31; // r1
  int v32; // r10
  float v33; // s11
  float v34; // s12
  float v35; // s13
  int v36; // r4
  int v37; // r3
  int v38; // r5
  int v39; // r10
  int v40; // r8
  int v41; // r8
  int v42; // r8
  int v43; // r5
  int v44; // r10
  int v45; // r8
  int v46; // r8
  int v47; // r10
  int v48; // r8
  int v49; // r8
  int v50; // r8
  int v51; // r8
  int v52; // r5
  int v53; // r10
  int v54; // r8
  int v55; // [sp+18h] [bp-28h]
  int v56; // [sp+18h] [bp-28h]
  _DWORD *v57; // [sp+18h] [bp-28h]
  int v58; // [sp+1Ch] [bp-24h]
  int v59; // [sp+1Ch] [bp-24h]
  int v60; // [sp+24h] [bp-1Ch]
  int v61; // [sp+28h] [bp-18h]
  int v62; // [sp+2Ch] [bp-14h]
  _DWORD *v63; // [sp+30h] [bp-10h]
  int *v64; // [sp+30h] [bp-10h]
  int v65; // [sp+34h] [bp-Ch]
  int v66; // [sp+38h] [bp-8h]

  v3 = *(unsigned __int8 *)(result + 136);
  if ( *(_BYTE *)(result + 136) )
  {
    v18 = *a2;
    v19 = a2[2];
    v61 = a2[3];
    v16 = 0;
    v20 = a2[1];
    v21 = a2[5];
    v22 = a2[4];
    v60 = v18;
    v23 = v18 + v61;
    v24 = v20 + v22;
    v25 = *(_DWORD *)(result + 64);
    v26 = *(_DWORD *)(result + 104);
    v27 = v22;
    v64 = a2;
    v62 = v25 + v26;
    v28 = v21;
    v29 = (float)((float)*(int *)(result + 88) * 0.5) - 0.45;
    v30 = *(_DWORD *)(result + 68);
    v31 = v26 + 1;
    v32 = v19;
    v59 = *(_DWORD *)(result + 72);
    v33 = (float)v23 * 0.5;
    v34 = (float)v24 * 0.5;
    v35 = (float)(v19 + v21) * 0.5;
LABEL_20:
    v36 = v32;
    v37 = v59;
    while ( 1 )
    {
      if ( v28 < v37 )
      {
        v38 = v16 + 1;
        v39 = v25 - v16;
        v56 = v37;
        if ( v20 > v30 )
        {
          while ( 1 )
          {
            v14 = v38 == v31;
            v41 = v39 + v38;
            v16 = v38++;
            if ( v14 )
              break;
            if ( v41 > *(_DWORD *)(result + 76) )
              goto LABEL_30;
          }
        }
        else if ( v27 < v30 )
        {
          while ( 1 )
          {
            v14 = v38 == v31;
            v42 = v39 + v38;
            v16 = v38++;
            if ( v14 )
              break;
            if ( *(_DWORD *)(result + 76) < v42 )
              goto LABEL_30;
          }
        }
        else if ( v36 <= v37 )
        {
          while ( 1 )
          {
            v14 = v38 == v31;
            v49 = v39 + v38;
            v16 = v38++;
            if ( v14 )
              break;
            if ( *(_DWORD *)(result + 76) < v49 )
              goto LABEL_30;
          }
        }
        else
        {
          while ( 1 )
          {
            v14 = v38 == v31;
            v40 = v39 + v38;
            v16 = v38++;
            if ( v14 )
              break;
            if ( *(_DWORD *)(result + 76) < v40 )
              goto LABEL_30;
          }
        }
        return result;
      }
      if ( v36 <= v37 )
        break;
      v12 = v16 + 1;
      v13 = v25 - v16;
      v56 = v37;
      if ( v20 <= v30 )
      {
        if ( v27 >= v30 )
        {
          while ( 1 )
          {
            v14 = v12 == v31;
            v51 = v13 + v12;
            v16 = v12++;
            if ( v14 )
              break;
            if ( *(_DWORD *)(result + 76) < v51 )
              goto LABEL_30;
          }
        }
        else
        {
          while ( 1 )
          {
            v14 = v12 == v31;
            v46 = v13 + v12;
            v16 = v12++;
            if ( v14 )
              break;
            if ( *(_DWORD *)(result + 76) < v46 )
              goto LABEL_30;
          }
        }
        return result;
      }
      v14 = v12 == v31;
      v15 = v13 + v12;
      ++v16;
      v17 = v12 + 1;
      if ( v14 )
        return result;
      while ( v15 <= *(_DWORD *)(result + 76) )
      {
        v14 = v17 == v31;
        v15 = v13 + v17;
        v16 = v17++;
        if ( v14 )
          return result;
      }
LABEL_30:
      v37 = v56;
LABEL_31:
      if ( ++v37 > *(_DWORD *)(result + 84) )
      {
        v32 = v36;
        ++v30;
        goto LABEL_20;
      }
    }
    if ( v27 >= v30 )
    {
      if ( v20 > v30 )
      {
        v52 = v16 + 1;
        v53 = v25 - v16;
        v56 = v37;
        while ( 1 )
        {
          v14 = v52 == v31;
          v54 = v53 + v52;
          v16 = v52++;
          if ( v14 )
            break;
          if ( v54 > *(_DWORD *)(result + 76) )
            goto LABEL_30;
        }
      }
      else
      {
        v47 = v25;
        v48 = 4 * v16;
        v65 = v62 - v16;
        v66 = v16 - v25;
        while ( v47 != v65 )
        {
          v57 = (_DWORD *)(*(_DWORD *)(result + 112) + v48);
          if ( *v57
            && v60 <= v47
            && v61 >= v47
            && (float)(v29 * v29) > (float)((float)((float)((float)(v34 - (float)v30) * (float)(v34 - (float)v30))
                                                  + (float)((float)(v35 - (float)v37) * (float)(v35 - (float)v37)))
                                          + (float)((float)(v33 - (float)v47) * (float)(v33 - (float)v47))) )
          {
            *(_DWORD *)(*(_DWORD *)(result + 124) + 4 * (v47 - v60 + v64[6] * (v37 - v36) + v64[9] * (v30 - v20))) = *v57;
            *v57 = 0;
          }
          ++v47;
          v48 += 4;
          v16 = v66 + v47;
          if ( v47 > *(_DWORD *)(result + 76) )
            goto LABEL_31;
        }
      }
    }
    else
    {
      v43 = v16 + 1;
      v44 = v25 - v16;
      v56 = v37;
      if ( v20 <= v30 )
      {
        while ( 1 )
        {
          v14 = v43 == v31;
          v50 = v44 + v43;
          v16 = v43++;
          if ( v14 )
            break;
          if ( *(_DWORD *)(result + 76) < v50 )
            goto LABEL_30;
        }
      }
      else
      {
        while ( 1 )
        {
          v14 = v43 == v31;
          v45 = v44 + v43;
          v16 = v43++;
          if ( v14 )
            break;
          if ( v45 > *(_DWORD *)(result + 76) )
            goto LABEL_30;
        }
      }
    }
  }
  else
  {
    v4 = *(_DWORD *)(result + 68);
    v5 = *(_DWORD *)(result + 64);
    v6 = *(_DWORD *)(result + 72);
    v58 = v6;
    v55 = *(_DWORD *)(result + 104) + v5;
LABEL_3:
    v7 = 4 * v3;
    v8 = v5;
    v9 = v55 - v3;
    v10 = v3 - v5;
    while ( v8 != v9 )
    {
      v63 = (_DWORD *)(*(_DWORD *)(result + 112) + v7);
      if ( *v63 )
      {
        if ( *a2 <= v8 && a2[3] >= v8 )
        {
          v11 = a2[1];
          if ( v11 <= v4 && a2[4] >= v4 && a2[2] <= v6 && a2[5] >= v6 )
          {
            *(_DWORD *)(*(_DWORD *)(result + 124) + 4 * (v8 - *a2 + a2[6] * (v6 - a2[2]) + a2[9] * (v4 - v11))) = *v63;
            *v63 = 0;
          }
        }
      }
      ++v8;
      v7 += 4;
      v3 = v10 + v8;
      if ( v8 > *(_DWORD *)(result + 76) )
      {
        if ( ++v6 > *(_DWORD *)(result + 84) )
        {
          ++v4;
          v6 = v58;
        }
        goto LABEL_3;
      }
    }
  }
  return result;
}


// ===== _ZN8GridAreaIP10LevelChunkE4moveERK7TilePosS5_ @ 0x2418f4 =====
int __fastcall GridArea<LevelChunk *>::move(int a1, const TilePos *a2, const TilePos *a3)
{
  int v4; // r5
  void *v5; // r0
  unsigned int v6; // r2
  int v7; // r0
  int *v8; // r5
  int *v9; // r6
  int v10; // t1
  int *v11; // r1
  int v12; // r1
  int v13; // r2
  int v14; // r3
  int v15; // r10
  int v16; // r8
  int v17; // r9
  int v18; // r1
  int v19; // r2
  int v20; // r3
  int v21; // r12
  int result; // r0
  int v23; // r1
  unsigned int v24; // r2
  int v25; // r3
  unsigned int v26; // r8
  size_t v27; // r8
  unsigned int v28; // r3
  unsigned int v29; // r9
  char *v30; // r0
  const void *v31; // r1
  int v32; // r3
  int v33; // r10
  char *v34; // r6
  size_t v35; // r10
  void *v36; // r0
  int v37; // [sp+Ch] [bp-4h] BYREF
  int v38[8]; // [sp+10h] [bp+0h] BYREF
  int v39; // [sp+30h] [bp+20h]
  int v40; // [sp+34h] [bp+24h]
  unsigned int v41; // [sp+38h] [bp+28h]
  int v42; // [sp+3Ch] [bp+2Ch]

  Bounds::Bounds((Bounds *)v38, a2, a3, *(_DWORD *)(a1 + 108), 0);
  v4 = *(_DWORD *)(a1 + 124);
  v5 = *(void **)(a1 + 128);
  v6 = ((int)v5 - v4) >> 2;
  if ( v41 <= v6 )
  {
    if ( v41 < v6 )
      *(_DWORD *)(a1 + 128) = v4 + 4 * v41;
    goto LABEL_4;
  }
  v26 = v41 - v6;
  if ( v41 == v6 )
    goto LABEL_4;
  if ( v26 <= (*(_DWORD *)(a1 + 132) - (int)v5) >> 2 )
  {
    v27 = 4 * v26;
    memset(v5, 0, v27);
    *(_DWORD *)(a1 + 128) += v27;
    goto LABEL_4;
  }
  if ( v26 > 0x3FFFFFFF - v6 )
    sub_3AC7F0("vector::_M_default_append");
  if ( v26 < v6 )
    v28 = 2 * v6;
  else
    v28 = v41;
  if ( v6 > v28 || v28 >= 0x40000000 )
  {
    v29 = -4;
  }
  else
  {
    v29 = 4 * v28;
    if ( !v28 )
    {
      v29 = 0;
      v33 = ((int)v5 - v4) >> 2;
      v31 = *(const void **)(a1 + 124);
      v32 = v33;
      v34 = 0;
      goto LABEL_32;
    }
  }
  v30 = (char *)operator new(v29);
  v31 = *(const void **)(a1 + 124);
  v32 = (*(_DWORD *)(a1 + 128) - (int)v31) >> 2;
  v33 = v32;
  v34 = v30;
LABEL_32:
  v35 = 4 * v33;
  if ( v32 )
    memmove(v34, v31, v35);
  memset(&v34[v35], 0, 4 * v26);
  v36 = *(void **)(a1 + 124);
  if ( v36 )
    operator delete(v36);
  *(_DWORD *)(a1 + 124) = v34;
  *(_DWORD *)(a1 + 132) = &v34[v29];
  *(_DWORD *)(a1 + 128) = &v34[4 * v26 + v35];
LABEL_4:
  v7 = GridArea<LevelChunk *>::_moveOldChunks(a1, v38);
  if ( !*(_DWORD *)(a1 + 8) )
  {
LABEL_17:
    v8 = *(int **)(a1 + 112);
    goto LABEL_18;
  }
  v8 = *(int **)(a1 + 112);
  v9 = *(int **)(a1 + 116);
  if ( *(_DWORD *)(a1 + 56) )
  {
    if ( v8 == v9 )
    {
      v9 = *(int **)(a1 + 112);
    }
    else
    {
      do
      {
        v10 = *v8++;
        v37 = v10;
        if ( v10 )
        {
          if ( !*(_DWORD *)(a1 + 56) )
LABEL_40:
            sub_3ACD68(v7);
          v7 = (*(int (__fastcall **)(int, int *))(a1 + 60))(a1 + 48, &v37);
        }
      }
      while ( v9 != v8 );
      v8 = *(int **)(a1 + 112);
      v9 = *(int **)(a1 + 116);
    }
  }
  if ( v8 != v9 )
  {
    do
    {
      v11 = v8++;
      if ( *v11 )
      {
        if ( !*(_DWORD *)(a1 + 8) )
          goto LABEL_40;
        v7 = (*(int (__fastcall **)(int))(a1 + 12))(a1);
      }
    }
    while ( v9 != v8 );
    goto LABEL_17;
  }
LABEL_18:
  v12 = v38[1];
  v13 = v38[2];
  v14 = v38[3];
  v15 = *(_DWORD *)(a1 + 124);
  v16 = *(_DWORD *)(a1 + 120);
  v17 = *(_DWORD *)(a1 + 128);
  *(_DWORD *)(a1 + 64) = v38[0];
  *(_DWORD *)(a1 + 68) = v12;
  *(_DWORD *)(a1 + 72) = v13;
  *(_DWORD *)(a1 + 76) = v14;
  v18 = v38[5];
  v19 = v38[6];
  v20 = v38[7];
  v21 = *(_DWORD *)(a1 + 132);
  *(_DWORD *)(a1 + 80) = v38[4];
  *(_DWORD *)(a1 + 84) = v18;
  *(_DWORD *)(a1 + 88) = v19;
  *(_DWORD *)(a1 + 92) = v20;
  result = v39;
  v23 = v40;
  v24 = v41;
  v25 = v42;
  *(_DWORD *)(a1 + 96) = v39;
  *(_DWORD *)(a1 + 100) = v23;
  *(_DWORD *)(a1 + 104) = v24;
  *(_DWORD *)(a1 + 108) = v25;
  *(_DWORD *)(a1 + 112) = v15;
  *(_DWORD *)(a1 + 124) = v8;
  *(_DWORD *)(a1 + 116) = v17;
  *(_DWORD *)(a1 + 132) = v16;
  *(_DWORD *)(a1 + 120) = v21;
  *(_DWORD *)(a1 + 128) = v8;
  if ( *(_DWORD *)(a1 + 24) )
    return GridArea<LevelChunk *>::_fill(a1);
  return result;
}


// ===== _ZN8GridAreaIP10LevelChunkE5_moveEOS2_ @ 0x248870 =====
void __fastcall GridArea<LevelChunk *>::_move(int a1, int a2)
{
  _DWORD *v2; // lr
  int v5; // r6
  int v6; // r1
  int v7; // r10
  int v8; // r12
  int v9; // lr
  int v10; // r0
  int v11; // r1
  void (__fastcall *v12)(_DWORD, _DWORD, _DWORD); // r6
  int v13; // r2
  int v14; // r1
  int v15; // r2
  int v16; // r3
  char v17; // r10
  void *v18; // r9
  int v19; // r1
  int v20; // r2
  int v21; // r3
  int v22; // r1
  int v23; // r2
  int v24; // r3
  int v25; // r3
  int v26; // r2
  int v27; // r2
  void *v28; // r0
  int v29; // r2
  int v30; // r2
  int v31; // [sp+4h] [bp-1Ch]
  int v32; // [sp+8h] [bp-18h]
  int v33; // [sp+Ch] [bp-14h] BYREF
  int v34; // [sp+10h] [bp-10h]
  void (__fastcall *v35)(_DWORD, _DWORD, _DWORD); // [sp+14h] [bp-Ch]
  int v36; // [sp+18h] [bp-8h]
  int v37; // [sp+1Ch] [bp-4h]

  v2 = (_DWORD *)(a2 + 16);
  v5 = v36;
  v31 = *(_DWORD *)(a2 + 16);
  v32 = *(_DWORD *)(a2 + 20);
  v6 = v34;
  v7 = _stack_chk_guard;
  *v2 = v33;
  v2[1] = v6;
  v8 = *(_DWORD *)(a2 + 24);
  v9 = *(_DWORD *)(a2 + 28);
  *(_DWORD *)(a2 + 24) = 0;
  *(_DWORD *)(a2 + 28) = v5;
  v33 = v31;
  v34 = v32;
  v10 = *(_DWORD *)(a1 + 16);
  v11 = *(_DWORD *)(a1 + 20);
  v37 = v7;
  v33 = v10;
  v34 = v11;
  *(_DWORD *)(a1 + 16) = v31;
  *(_DWORD *)(a1 + 20) = v32;
  v12 = *(void (__fastcall **)(_DWORD, _DWORD, _DWORD))(a1 + 24);
  v13 = *(_DWORD *)(a1 + 28);
  *(_DWORD *)(a1 + 24) = v8;
  v35 = v12;
  *(_DWORD *)(a1 + 28) = v9;
  v36 = v13;
  if ( v12 )
    v12(&v33, &v33, 3);
  std::function<void ()(LevelChunk *&)>::operator=((int *)a1, (int *)a2);
  std::function<void ()(LevelChunk *&)>::operator=((int *)(a1 + 32), (int *)(a2 + 32));
  v14 = *(_DWORD *)(a2 + 68);
  v15 = *(_DWORD *)(a2 + 72);
  v16 = *(_DWORD *)(a2 + 76);
  v17 = *(_BYTE *)(a2 + 136);
  v18 = *(void **)(a1 + 112);
  *(_DWORD *)(a1 + 64) = *(_DWORD *)(a2 + 64);
  *(_DWORD *)(a1 + 68) = v14;
  *(_DWORD *)(a1 + 72) = v15;
  *(_DWORD *)(a1 + 76) = v16;
  v19 = *(_DWORD *)(a2 + 84);
  v20 = *(_DWORD *)(a2 + 88);
  v21 = *(_DWORD *)(a2 + 92);
  *(_DWORD *)(a1 + 80) = *(_DWORD *)(a2 + 80);
  *(_DWORD *)(a1 + 84) = v19;
  *(_DWORD *)(a1 + 88) = v20;
  *(_DWORD *)(a1 + 92) = v21;
  v22 = *(_DWORD *)(a2 + 100);
  v23 = *(_DWORD *)(a2 + 104);
  v24 = *(_DWORD *)(a2 + 108);
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(a2 + 96);
  *(_DWORD *)(a1 + 100) = v22;
  *(_DWORD *)(a1 + 104) = v23;
  *(_DWORD *)(a1 + 108) = v24;
  *(_DWORD *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 116) = 0;
  *(_DWORD *)(a1 + 120) = 0;
  v25 = *(_DWORD *)(a2 + 112);
  *(_BYTE *)(a1 + 136) = v17;
  *(_DWORD *)(a1 + 112) = v25;
  *(_DWORD *)(a2 + 112) = 0;
  v26 = *(_DWORD *)(a1 + 116);
  *(_DWORD *)(a1 + 116) = *(_DWORD *)(a2 + 116);
  *(_DWORD *)(a2 + 116) = v26;
  v27 = *(_DWORD *)(a1 + 120);
  *(_DWORD *)(a1 + 120) = *(_DWORD *)(a2 + 120);
  *(_DWORD *)(a2 + 120) = v27;
  if ( v18 )
    operator delete(v18);
  v28 = *(void **)(a1 + 124);
  *(_DWORD *)(a1 + 128) = 0;
  *(_DWORD *)(a1 + 132) = 0;
  *(_DWORD *)(a1 + 124) = 0;
  *(_DWORD *)(a1 + 124) = *(_DWORD *)(a2 + 124);
  *(_DWORD *)(a2 + 124) = 0;
  v29 = *(_DWORD *)(a1 + 128);
  *(_DWORD *)(a1 + 128) = *(_DWORD *)(a2 + 128);
  *(_DWORD *)(a2 + 128) = v29;
  v30 = *(_DWORD *)(a1 + 132);
  *(_DWORD *)(a1 + 132) = *(_DWORD *)(a2 + 132);
  *(_DWORD *)(a2 + 132) = v30;
  if ( v28 )
    operator delete(v28);
}


