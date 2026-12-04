// ===== _ZN11ChunkSourceD2Ev @ 0x15cf10 =====
// Alternative name is '_ZN11ChunkSourceD1Ev'
void __fastcall ChunkSource::~ChunkSource(ChunkSource *this)
{
  int v2; // r0

  v2 = *((_DWORD *)this + 4);
  *(_DWORD *)this = &off_428288;
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  *((_DWORD *)this + 4) = 0;
}


// ===== _ZN11ChunkSource16getExistingChunkERK8ChunkPos @ 0x15cf3c =====
int ChunkSource::getExistingChunk()
{
  return 0;
}


// ===== _ZN11ChunkSource12requestChunkERK8ChunkPosNS_8LoadModeE @ 0x15cf40 =====
int __fastcall ChunkSource::requestChunk(int a1)
{
  int result; // r0

  result = *(_DWORD *)(a1 + 12);
  if ( result )
    return (*(int (__fastcall **)(int))(*(_DWORD *)result + 12))(result);
  return result;
}


// ===== _ZN11ChunkSource12releaseChunkER10LevelChunk @ 0x15cf50 =====
int __fastcall ChunkSource::releaseChunk(int a1)
{
  int result; // r0

  result = *(_DWORD *)(a1 + 12);
  if ( result )
    return (*(int (__fastcall **)(int))(*(_DWORD *)result + 16))(result);
  return result;
}


// ===== _ZN11ChunkSource11postProcessER15ChunkViewSource @ 0x15cf60 =====
int ChunkSource::postProcess()
{
  return 1;
}


// ===== _ZN11ChunkSource9loadChunkER10LevelChunk @ 0x15cf64 =====
int __fastcall ChunkSource::loadChunk(int a1)
{
  int result; // r0

  result = *(_DWORD *)(a1 + 12);
  if ( result )
    return (*(int (__fastcall **)(int))(*(_DWORD *)result + 24))(result);
  return result;
}


// ===== _ZN11ChunkSource21hintDiscardBatchBeginEv @ 0x15cf74 =====
int __fastcall ChunkSource::hintDiscardBatchBegin(ChunkSource *this)
{
  int result; // r0

  result = *((_DWORD *)this + 3);
  if ( result )
    return (*(int (__fastcall **)(int))(*(_DWORD *)result + 36))(result);
  return result;
}


// ===== _ZN11ChunkSource19hintDiscardBatchEndEv @ 0x15cf84 =====
int __fastcall ChunkSource::hintDiscardBatchEnd(ChunkSource *this)
{
  int result; // r0

  result = *((_DWORD *)this + 3);
  if ( result )
    return (*(int (__fastcall **)(int))(*(_DWORD *)result + 40))(result);
  return result;
}


// ===== _ZN11ChunkSource16acquireDiscardedEOSt10unique_ptrI10LevelChunkSt14default_deleteIS1_EE @ 0x15cf94 =====
int __fastcall ChunkSource::acquireDiscarded(int a1)
{
  int result; // r0

  result = *(_DWORD *)(a1 + 12);
  if ( result )
    return (*(int (__fastcall **)(int))(*(_DWORD *)result + 44))(result);
  return result;
}


// ===== _ZN11ChunkSource19waitDiscardFinishedEv @ 0x15cfa4 =====
int __fastcall ChunkSource::waitDiscardFinished(ChunkSource *this)
{
  int result; // r0

  result = *((_DWORD *)this + 3);
  if ( result )
    return (*(int (__fastcall **)(int))(*(_DWORD *)result + 56))(result);
  return result;
}


// ===== _ZN11ChunkSource13saveLiveChunkER10LevelChunk @ 0x15cfc0 =====
int __fastcall ChunkSource::saveLiveChunk(int a1)
{
  int result; // r0

  result = *(_DWORD *)(a1 + 12);
  if ( result )
    return (*(int (__fastcall **)(int))(*(_DWORD *)result + 32))(result);
  return result;
}


// ===== _ZN11ChunkSource7compactEv @ 0x15cfd0 =====
int __fastcall ChunkSource::compact(ChunkSource *this)
{
  int result; // r0

  result = *((_DWORD *)this + 3);
  if ( result )
    return (*(int (__fastcall **)(int))(*(_DWORD *)result + 52))(result);
  return result;
}


// ===== _ZN11ChunkSource17postProcessMobsAtEP10TileSourceiiR6Random @ 0x15cfe0 =====
int __fastcall ChunkSource::postProcessMobsAt(int a1)
{
  int result; // r0

  result = *(_DWORD *)(a1 + 12);
  if ( result )
    return (*(int (__fastcall **)(int))(*(_DWORD *)result + 28))(result);
  return result;
}


// ===== _ZN11ChunkSourceD0Ev @ 0x15def8 =====
void __fastcall ChunkSource::~ChunkSource(ChunkSource *this)
{
  ChunkSource::~ChunkSource(this);
  operator delete(this);
}


// ===== _ZN11ChunkSource7getViewERK7TilePosiNS_8LoadModeEbRKSt8functionIFvRP10LevelChunkEESB_ @ 0x17ba98 =====
int __fastcall ChunkSource::getView(int a1, int *a2, _DWORD *a3, int a4, int a5, unsigned __int8 a6, int a7)
{
  int v7; // r5
  int v8; // r11
  int v9; // lr
  int v10; // r6
  int v11; // r10
  int v12; // lr
  int v13; // r4
  void (__fastcall *v14)(int, int *, _DWORD *, _DWORD *, int, _DWORD, int, _BYTE *); // r6
  _DWORD v17[3]; // [sp+14h] [bp-18h] BYREF
  _DWORD v18[3]; // [sp+20h] [bp-Ch] BYREF
  _BYTE v19[8]; // [sp+2Ch] [bp+0h] BYREF
  void (__fastcall *v20)(_BYTE *, _BYTE *, int); // [sp+34h] [bp+8h]

  v7 = *a2;
  v8 = *a3 - a4;
  v18[0] = *a3 + a4;
  v9 = a3[1];
  v10 = a3[2];
  v11 = v9 - a4;
  v18[1] = v9 + a4;
  v12 = v10 - a4;
  v13 = a4 + v10;
  v14 = *(void (__fastcall **)(int, int *, _DWORD *, _DWORD *, int, _DWORD, int, _BYTE *))(v7 + 60);
  v18[2] = v13;
  v17[0] = v8;
  v17[1] = v11;
  v17[2] = v12;
  v20 = 0;
  v14(a1, a2, v17, v18, a5, a6, a7, v19);
  if ( v20 )
    v20(v19, v19, 3);
  return a1;
}


// ===== _ZN11ChunkSource21_getMinPlayerDistanceERK10LevelChunk @ 0x17bb38 =====
int __fastcall ChunkSource::_getMinPlayerDistance(int a1, int a2)
{
  _DWORD *v3; // r3
  float v4; // s14
  float *v5; // r2
  float v6; // s12
  float v7; // s13
  float v8; // s14
  float v10[3]; // [sp+4h] [bp-Ch] BYREF

  if ( !*(_DWORD *)(a1 + 8) )
    return 0;
  Vec3::Vec3(v10, (int *)(a2 + 4));
  v3 = *(_DWORD **)(*(_DWORD *)(a1 + 8) + 68);
  if ( v3 )
  {
    v4 = 3.4028e38;
    do
    {
      v5 = (float *)v3[1];
      v3 = (_DWORD *)*v3;
      v6 = v5[7] - v10[1];
      v7 = v5[8] - v10[2];
      if ( v4 > (float)((float)((float)((float)(v5[6] - v10[0]) * (float)(v5[6] - v10[0])) + (float)(v6 * v6))
                      + (float)(v7 * v7)) )
        v4 = (float)((float)((float)(v5[6] - v10[0]) * (float)(v5[6] - v10[0])) + (float)(v6 * v6)) + (float)(v7 * v7);
    }
    while ( v3 );
    v8 = sqrtf(v4);
  }
  else
  {
    v8 = 1.8447e19;
  }
  return LODWORD(v8);
}


// ===== _ZN11ChunkSource16_fireChunkLoadedER10LevelChunk @ 0x17bbc4 =====
_BYTE *__fastcall ChunkSource::_fireChunkLoaded(int a1)
{
  _BYTE *result; // r0

  result = *(_BYTE **)(a1 + 8);
  if ( result )
  {
    if ( !result[12] )
      return (_BYTE *)(*(int (__fastcall **)(_BYTE *))(*(_DWORD *)result + 84))(result);
  }
  return result;
}


// ===== _ZN11ChunkSourceC2Ev @ 0x17bc0c =====
// Alternative name is '_ZN11ChunkSourceC1Ev'
void __fastcall ChunkSource::ChunkSource(ChunkSource *this)
{
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *(_DWORD *)this = &off_428288;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
}


// ===== _ZN11ChunkSourceC2EP5Leveli @ 0x17bc34 =====
// Alternative name is '_ZN11ChunkSourceC1EP5Leveli'
_DWORD *__fastcall ChunkSource::ChunkSource(_DWORD *result, int a2, int a3)
{
  result[3] = 0;
  result[4] = 0;
  *result = &off_428288;
  result[1] = a3;
  result[2] = a2;
  return result;
}


// ===== _ZN11ChunkSourceC2ERS_ @ 0x17bc7c =====
// Alternative name is '_ZN11ChunkSourceC1ERS_'
void __fastcall ChunkSource::ChunkSource(ChunkSource *this, ChunkSource *a2)
{
  int v2; // r5
  int v3; // r2

  v2 = *((_DWORD *)a2 + 2);
  *(_DWORD *)this = &off_428288;
  v3 = *((_DWORD *)a2 + 1);
  *((_DWORD *)this + 2) = v2;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 3) = a2;
  *((_DWORD *)this + 1) = v3;
}


// ===== _ZN11ChunkSourceC2ESt10unique_ptrIS_St14default_deleteIS_EE @ 0x17bca4 =====
// Alternative name is '_ZN11ChunkSourceC1ESt10unique_ptrIS_St14default_deleteIS_EE'
ChunkSource *__fastcall ChunkSource::ChunkSource(ChunkSource *a1, ChunkSource **a2)
{
  ChunkSource *v4; // r3
  int v5; // r0

  ChunkSource::ChunkSource(a1, *a2);
  v4 = *a2;
  *a2 = 0;
  v5 = *((_DWORD *)a1 + 4);
  *((_DWORD *)a1 + 4) = v4;
  if ( v5 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
  return a1;
}


// ===== _ZN11ChunkSource17getAvailableChunkERK8ChunkPos @ 0x17bcc8 =====
int __fastcall ChunkSource::getAvailableChunk(int a1)
{
  int result; // r0
  unsigned int v2; // r3

  result = (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 8))(a1);
  if ( !result )
    return 0;
  __dmb(0xFu);
  v2 = *(unsigned __int8 *)(result + 64);
  __dmb(0xFu);
  if ( v2 <= 3 )
    return 0;
  return result;
}


// ===== _ZN11ChunkSource17getGeneratedChunkERK8ChunkPos @ 0x17bce8 =====
int __fastcall ChunkSource::getGeneratedChunk(int a1)
{
  int result; // r0
  unsigned int v2; // r3

  result = (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 8))(a1);
  if ( !result )
    return 0;
  __dmb(0xFu);
  v2 = *(unsigned __int8 *)(result + 64);
  __dmb(0xFu);
  if ( v2 <= 1 )
    return 0;
  return result;
}


// ===== _ZN11ChunkSource19getAvailableChunkAtERK7TilePos @ 0x17bd08 =====
int __fastcall ChunkSource::getAvailableChunkAt(ChunkSource *this, const TilePos *a2)
{
  int v4; // [sp+0h] [bp-Ch] BYREF

  ChunkPos::ChunkPos((ChunkPos *)&v4, a2);
  return ChunkSource::getAvailableChunk((int)this);
}


// ===== _ZN11ChunkSource7discardERSt10unique_ptrI10LevelChunkSt14default_deleteIS1_EE @ 0x17bd20 =====
int __fastcall ChunkSource::discard(int a1)
{
  int result; // r0

  result = *(_DWORD *)(a1 + 12);
  if ( result )
    return (*(int (__fastcall **)(int))(*(_DWORD *)result + 44))(result);
  return result;
}


// ===== _ZN11ChunkSource7discardER10LevelChunk @ 0x17bd30 =====
void __fastcall ChunkSource::discard(ChunkSource *this, LevelChunk *a2)
{
  ChunkSource::discard((int)this);
  if ( a2 )
  {
    LevelChunk::~LevelChunk(a2);
    LevelChunk::operator delete(a2);
  }
}


// ===== _ZN11ChunkSource7getViewERK7TilePosS2_NS_8LoadModeEbRKSt8functionIFvRP10LevelChunkEESB_ @ 0x1847e0 =====
int __fastcall ChunkSource::getView(int a1, int a2, int *a3, int *a4, int a5, char a6, int a7, int a8)
{
  int v9; // r12
  int v10; // r3
  int v12; // r1
  int v13; // r2
  _DWORD *v14; // r0
  _DWORD *v15; // r0
  _DWORD v17[3]; // [sp+24h] [bp-18h] BYREF
  _DWORD v18[3]; // [sp+30h] [bp-Ch] BYREF
  void *v19[2]; // [sp+3Ch] [bp+0h] BYREF
  void (__fastcall *v20)(void **, void **, int); // [sp+44h] [bp+8h]
  int (*v21)(); // [sp+48h] [bp+Ch]
  void *v22[2]; // [sp+4Ch] [bp+10h] BYREF
  void (__fastcall *v23)(void **, void **, int); // [sp+54h] [bp+18h]
  int (__fastcall *v24)(int, _DWORD *); // [sp+58h] [bp+1Ch]

  v9 = *a4;
  v10 = a4[2];
  v12 = *a3;
  v13 = a3[2];
  v17[0] = v9;
  v18[0] = v12;
  v18[2] = v13;
  v17[2] = v10;
  v18[1] = 0;
  v17[1] = 0;
  v14 = (_DWORD *)operator new(8u);
  *v14 = a5;
  v14[1] = a2;
  v19[0] = v14;
  v21 = sub_18C298;
  v20 = (void (__fastcall *)(void **, void **, int))sub_160350;
  v15 = (_DWORD *)operator new(8u);
  v15[1] = a2;
  *v15 = a5;
  v22[0] = v15;
  v24 = sub_15D334;
  v23 = (void (__fastcall *)(void **, void **, int))sub_160390;
  GridArea<LevelChunk *>::GridArea(a1, (TilePos *)v18, (TilePos *)v17, 16, (int)v19, (int)v22, a6, a7, a8);
  if ( v23 )
    v23(v22, v22, 3);
  if ( v20 )
    v20(v19, v19, 3);
  return a1;
}


// ===== _ZN11ChunkSource14getOrLoadChunkERK8ChunkPosNS_8LoadModeE @ 0x18c190 =====
int __fastcall ChunkSource::getOrLoadChunk(_DWORD *a1, int a2, int a3)
{
  int v6; // r0
  int v7; // r3
  int v8; // r5
  int v10; // r3
  int v11; // r9
  int v12; // r10
  _DWORD *v13; // r0
  _DWORD *v14; // r0
  float v15; // r0
  void *v16[2]; // [sp+4h] [bp-24h] BYREF
  void (__fastcall *v17)(void **, void **, int); // [sp+Ch] [bp-1Ch]
  int (__fastcall *v18)(int); // [sp+10h] [bp-18h]
  void *v19[2]; // [sp+14h] [bp-14h] BYREF
  void (__fastcall *v20)(void **, void **, int); // [sp+1Ch] [bp-Ch]
  int (*v21)(); // [sp+20h] [bp-8h]

  v6 = (*(int (__fastcall **)(_DWORD *))(*a1 + 12))(a1);
  v7 = a1[2];
  v8 = v6;
  if ( !v7 || !*(_BYTE *)(v7 + 12) )
  {
    if ( v6 )
    {
      __dmb(0xFu);
      v10 = *(unsigned __int8 *)(v6 + 64);
      __dmb(0xFu);
      v11 = (unsigned __int8)v10;
      if ( !v10 && a3 == 1 )
      {
        (*(void (__fastcall **)(_DWORD *, int, _DWORD))(*a1 + 12))(a1, a2, 0);
        v12 = BackgroundQueuePool::getFor(v11);
        v13 = (_DWORD *)operator new(8u);
        *v13 = a1;
        v13[1] = v8;
        v16[0] = v13;
        v18 = sub_15F8D8;
        v17 = (void (__fastcall *)(void **, void **, int))sub_1603D0;
        v14 = (_DWORD *)operator new(8u);
        *v14 = a1;
        v14[1] = v8;
        v19[0] = v14;
        v21 = sub_18C630;
        v20 = (void (__fastcall *)(void **, void **, int))sub_160410;
        v15 = COERCE_FLOAT(ChunkSource::_getMinPlayerDistance((int)a1, v8));
        BackgroundQueue::queue(v12, (int)v16, (int)v19, (int)v15 + 16);
        if ( v20 )
          v20(v19, v19, 3);
        if ( v17 )
          v17(v16, v16, 3);
      }
    }
  }
  return v8;
}


// ===== _ZN11ChunkSource20_startPostProcessingER10LevelChunk @ 0x18c2b8 =====
Semaphore *__fastcall ChunkSource::_startPostProcessing(ChunkSource *this, LevelChunk *a2)
{
  ChunkViewSource *v4; // r0
  ChunkViewSource *v5; // r4
  unsigned int *v6; // r0
  unsigned int *v7; // r10
  int v8; // r6
  int v9; // r5
  int v10; // r3
  int v11; // r7
  int v12; // r6
  int v13; // r7
  Semaphore *result; // r0
  int *v15; // r2
  int *v16; // r1
  int v17; // r3
  int *v18; // r2
  unsigned int v19; // r3
  int v20; // t1
  unsigned int *v21; // r3
  unsigned int v22; // r2
  int v23; // r5
  unsigned int *v24; // r6
  unsigned int v25; // r0
  _DWORD *v26; // r0
  unsigned int v27; // r2
  _DWORD *v28; // r0
  float v29; // r0
  unsigned int *v30; // r3
  unsigned int v31; // r2
  unsigned int *v32; // r3
  unsigned int v33; // r2
  unsigned int *v34; // r3
  _DWORD *v35; // r0
  _DWORD v36[3]; // [sp+4h] [bp-40h] BYREF
  _DWORD v37[3]; // [sp+10h] [bp-34h] BYREF
  _DWORD *v38[2]; // [sp+1Ch] [bp-28h] BYREF
  int (__fastcall *v39)(_DWORD *, _DWORD **, int); // [sp+24h] [bp-20h]
  int (__fastcall *v40)(int *); // [sp+28h] [bp-1Ch]
  _DWORD *v41[2]; // [sp+2Ch] [bp-18h] BYREF
  int (__fastcall *v42)(_DWORD *, _DWORD **, int); // [sp+34h] [bp-10h]
  int (__fastcall *v43)(int *); // [sp+38h] [bp-Ch]

  v4 = (ChunkViewSource *)operator new(0xA4u);
  v5 = v4;
  if ( v4 )
    ChunkViewSource::ChunkViewSource(v4, this, 0);
  v6 = (unsigned int *)operator new(0x14u);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 1;
    v6[2] = 1;
    v6[3] = (unsigned int)v5;
    *v6 = (unsigned int)&off_428190;
  }
  v8 = *((_DWORD *)a2 + 3);
  v36[1] = *((_DWORD *)a2 + 2) - 16;
  v9 = *((_DWORD *)a2 + 1);
  v10 = *((_DWORD *)a2 + 5) + 16;
  v11 = *((_DWORD *)a2 + 6);
  v36[2] = v8 - 16;
  v12 = v11 + 16;
  v13 = *((_DWORD *)a2 + 4);
  v36[0] = v9 - 16;
  v37[1] = v10;
  v37[2] = v12;
  v37[0] = v13 + 16;
  result = (Semaphore *)ChunkViewSource::move(v5, (const TilePos *)v36, (const TilePos *)v37);
  v15 = (int *)*((_DWORD *)v5 + 34);
  v16 = (int *)*((_DWORD *)v5 + 35);
  if ( v15 == v16 )
  {
LABEL_15:
    v23 = BackgroundQueuePool::getFor(0);
    if ( v7 )
    {
      v24 = v7 + 1;
      __dmb(0xFu);
      do
        v25 = __ldrex(v24);
      while ( __strex(v25 + 1, v24) );
      __dmb(0xFu);
      v39 = 0;
      v26 = (_DWORD *)operator new(0x10u);
      *v26 = this;
      v26[1] = a2;
      v26[2] = v5;
      v26[3] = v7;
      v38[0] = v26;
      v40 = sub_15F8F8;
      v39 = sub_164A28;
      __dmb(0xFu);
      do
        v27 = __ldrex(v24);
      while ( __strex(v27 + 1, v24) );
      __dmb(0xFu);
    }
    else
    {
      v39 = 0;
      v35 = (_DWORD *)operator new(0x10u);
      *v35 = this;
      v35[1] = a2;
      v35[2] = v5;
      v35[3] = 0;
      v38[0] = v35;
      v40 = sub_15F8F8;
      v39 = sub_164A28;
    }
    v42 = 0;
    v28 = (_DWORD *)operator new(0x10u);
    *v28 = this;
    v28[1] = a2;
    v28[2] = v5;
    v28[3] = v7;
    v41[0] = v28;
    v43 = sub_17BBD8;
    v42 = sub_164974;
    v29 = COERCE_FLOAT(ChunkSource::_getMinPlayerDistance((int)this, (int)a2));
    result = BackgroundQueue::queue(v23, (int)v38, (int)v41, (int)v29 + 32);
    if ( v42 )
      result = (Semaphore *)v42(v41, v41, 3);
    if ( v39 )
      result = (Semaphore *)v39(v38, v38, 3);
    if ( !v7 )
      return result;
    v30 = v7 + 1;
    __dmb(0xFu);
    do
    {
      v31 = __ldrex(v30);
      result = (Semaphore *)(v31 - 1);
    }
    while ( __strex(v31 - 1, v30) );
    __dmb(0xFu);
    if ( v31 != 1 )
      return result;
    (*(void (__fastcall **)(unsigned int *))(*v7 + 8))(v7);
    v32 = v7 + 2;
    __dmb(0xFu);
    do
    {
      v33 = __ldrex(v32);
      result = (Semaphore *)__strex(v33 - 1, v32);
    }
    while ( result );
LABEL_31:
    __dmb(0xFu);
    if ( v33 == 1 )
      return (Semaphore *)(*(int (__fastcall **)(unsigned int *))(*v7 + 12))(v7);
    return result;
  }
  v17 = *v15;
  v18 = v15 + 1;
  if ( v17 )
  {
    do
    {
      __dmb(0xFu);
      v19 = *(unsigned __int8 *)(v17 + 64);
      __dmb(0xFu);
      if ( v19 <= 1 )
        break;
      if ( v16 == v18 )
        goto LABEL_15;
      v20 = *v18++;
      v17 = v20;
    }
    while ( v20 );
  }
  if ( v7 )
  {
    v21 = v7 + 1;
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v7 + 8))(v7);
      v34 = v7 + 2;
      __dmb(0xFu);
      do
      {
        v33 = __ldrex(v34);
        result = (Semaphore *)(v33 - 1);
      }
      while ( __strex(v33 - 1, v34) );
      goto LABEL_31;
    }
  }
  return result;
}


// ===== _ZN11ChunkSource24_startPostProcessingAreaER10LevelChunk @ 0x18c538 =====
Semaphore *__fastcall ChunkSource::_startPostProcessingArea(ChunkSource *this, LevelChunk *a2)
{
  int v2; // r3
  int v4; // r5
  int *v5; // r4
  Semaphore *result; // r0
  int v7; // r3

  __dmb(0xFu);
  v2 = *((unsigned __int8 *)a2 + 64);
  __dmb(0xFu);
  if ( v2 == 4 )
    ChunkSource::_fireChunkLoaded((int)this);
  if ( (dword_F5A8F4 & 1) == 0 && _cxa_guard_acquire(&dword_F5A8F4) )
  {
    dword_F5A8F8 = 0;
    dword_F5A8FC = 0;
    dword_F5A908 = 0;
    dword_F5A91C = 0;
    dword_F5A924 = 0;
    dword_F5A930 = 0;
    dword_F5A900 = -1;
    dword_F5A904 = -1;
    dword_F5A90C = -1;
    dword_F5A914 = -1;
    dword_F5A918 = -1;
    dword_F5A928 = -1;
    dword_F5A910 = 1;
    dword_F5A920 = 1;
    dword_F5A92C = 1;
    dword_F5A934 = 1;
    dword_F5A938 = 1;
    dword_F5A93C = 1;
    _cxa_guard_release(&dword_F5A8F4);
  }
  v4 = 0;
  v5 = &dword_F5A900;
  do
  {
    while ( 1 )
    {
      result = (Semaphore *)ChunkSource::getGeneratedChunk((int)this);
      if ( result )
      {
        __dmb(0xFu);
        v7 = *((unsigned __int8 *)result + 64);
        __dmb(0xFu);
        if ( v7 == 2 )
          break;
      }
      ++v4;
      v5 += 2;
      if ( v4 == 9 )
        return result;
    }
    ++v4;
    v5 += 2;
    result = ChunkSource::_startPostProcessing(this, result);
  }
  while ( v4 != 9 );
  return result;
}


// ===== DATA _ZTV11ChunkSource @ 0x428280 =====
// hex: 000000000000000011cf1500f9de15003dcf150041cf150051cf150061cf1500
// ===== DATA _ZTV11ChunkSource_ptr @ 0x481614 =====
// hex: 80824200780cfa00740cfa00408942000828fa00d0994200207e420068304300
