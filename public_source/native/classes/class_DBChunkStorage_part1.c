// ===== _ZN14DBChunkStorage21hintDiscardBatchBeginEv @ 0x2b0150 =====
int __fastcall DBChunkStorage::hintDiscardBatchBegin(int this)
{
  *(_BYTE *)(this + 108) = 1;
  return this;
}


// ===== _ZN14DBChunkStorage11onLowMemoryEv @ 0x2b4774 =====
int __fastcall DBChunkStorage::onLowMemory(int this)
{
  int v1; // r9
  int v2; // r6
  int v3; // r7
  int v4; // r4
  unsigned int *v5; // r5
  unsigned int *v6; // r3
  unsigned int v7; // r2
  unsigned int *v8; // r3
  unsigned int v9; // r2

  v1 = this;
  v2 = *(_DWORD *)(this + 36);
  v3 = *(_DWORD *)(this + 40);
  if ( v2 != v3 )
  {
    v4 = *(_DWORD *)(this + 36);
    do
    {
      while ( 1 )
      {
        v5 = *(unsigned int **)(v4 + 4);
        v6 = v5 + 1;
        if ( v5 )
        {
          __dmb(0xFu);
          do
          {
            v7 = __ldrex(v6);
            this = v7 - 1;
          }
          while ( __strex(v7 - 1, v6) );
          __dmb(0xFu);
          if ( v7 == 1 )
          {
            (*(void (__fastcall **)(unsigned int *))(*v5 + 8))(v5);
            v8 = v5 + 2;
            __dmb(0xFu);
            do
            {
              v9 = __ldrex(v8);
              this = v9 - 1;
            }
            while ( __strex(v9 - 1, v8) );
            __dmb(0xFu);
            if ( v9 == 1 )
              break;
          }
        }
        v4 += 8;
        if ( v3 == v4 )
          goto LABEL_13;
      }
      v4 += 8;
      this = (*(int (__fastcall **)(unsigned int *))(*v5 + 12))(v5);
    }
    while ( v3 != v4 );
  }
LABEL_13:
  *(_DWORD *)(v1 + 40) = v2;
  return this;
}


// ===== _ZN14DBChunkStorage8ChunkKeyC2ERK8ChunkPos @ 0x2c8080 =====
// Alternative name is '_ZN14DBChunkStorage8ChunkKeyC1ERK8ChunkPos'
DBChunkStorage::ChunkKey *__fastcall DBChunkStorage::ChunkKey::ChunkKey(
        DBChunkStorage::ChunkKey *this,
        const ChunkPos *a2)
{
  int v3; // r0
  int v4; // r1

  v3 = *(_DWORD *)a2;
  v4 = *((_DWORD *)a2 + 1);
  *(_DWORD *)this = v3;
  *((_DWORD *)this + 1) = v4;
  return this;
}


// ===== _ZN14DBChunkStorage8ChunkKeyC2ERK10LevelChunk @ 0x2c808c =====
// Alternative name is '_ZN14DBChunkStorage8ChunkKeyC1ERK10LevelChunk'
DBChunkStorage::ChunkKey *__fastcall DBChunkStorage::ChunkKey::ChunkKey(
        DBChunkStorage::ChunkKey *this,
        const LevelChunk *a2)
{
  DBChunkStorage::ChunkKey::ChunkKey(this, (const LevelChunk *)((char *)a2 + 28));
  return this;
}


// ===== _ZN14DBChunkStorage9loadChunkER10LevelChunk @ 0x2c80a4 =====
void __fastcall DBChunkStorage::loadChunk(DBChunkStorage *this, LevelChunk *a2)
{
  int v4; // r4
  int v5; // r3
  const void **v6; // r4
  const void **v7; // r10
  const void *v8; // r9
  size_t v9; // r11
  _DWORD *v10; // r0
  unsigned __int8 v11; // r2
  int *v12; // r0
  const void **v13; // r4
  const void **v14; // r6
  int *v15; // r0
  void *v16; // r0
  int v17; // r4
  int *v18; // r0
  const void **v19; // r6
  int *v20; // r0
  unsigned int *v21; // r3
  int v22; // r2
  unsigned int *v23; // r3
  int v24; // r2
  unsigned int *v25; // r3
  int v26; // r2
  unsigned int *v27; // r3
  int v28; // r2
  _BYTE v29[8]; // [sp+8h] [bp-24h] BYREF
  void *v30[2]; // [sp+10h] [bp-1Ch] BYREF
  void *v31; // [sp+18h] [bp-14h] BYREF
  const void **v32; // [sp+1Ch] [bp-10h]
  int v33; // [sp+20h] [bp-Ch]
  int *v34; // [sp+24h] [bp-8h]

  v31 = 0;
  v32 = 0;
  v33 = 0;
  v34 = &dword_FAFC44;
  DBChunkStorage::ChunkKey::ChunkKey((DBChunkStorage::ChunkKey *)v29, a2);
  v4 = *((_DWORD *)this + 8);
  DBChunkStorage::ChunkKey::asSlice(v30, (int)v29);
  if ( DBStorage::_read(v4, v30, &v31, v5, v29, &v31) )
  {
    v6 = (const void **)v31;
    v7 = v32;
    if ( v31 != v32 )
    {
      v8 = (const void *)LevelChunk::TERRAIN_TAG;
      v9 = *(_DWORD *)(LevelChunk::TERRAIN_TAG - 12);
      while ( 1 )
      {
        v10 = *v6;
        v6 += 3;
        if ( *(v10 - 3) == v9 && !memcmp(v10, v8, v9) )
          break;
        if ( v7 == v6 )
          goto LABEL_18;
      }
      LevelChunk::deserialize((int)a2, (int *)&v31);
      LevelChunk::setFinalized((int)a2, 1);
      LevelChunk::setSaved(a2);
      *((_DWORD *)a2 + 10) = this;
      if ( LevelChunk::needsUpgradeFix(a2) )
        v11 = 2;
      else
        v11 = 4;
      LevelChunk::changeState((int)a2, 1, v11);
      v12 = v34 - 3;
      if ( v34 - 3 != &dword_FAFC38 )
      {
        v25 = (unsigned int *)(v34 - 1);
        __dmb(0xFu);
        do
          v26 = __ldrex(v25);
        while ( __strex(v26 - 1, v25) );
        __dmb(0xFu);
        if ( v26 <= 0 )
          operator delete(v12);
      }
      v13 = (const void **)v31;
      v14 = v32;
      if ( v31 != v32 )
      {
        do
        {
          v15 = (int *)((char *)*v13 - 12);
          if ( v15 != &dword_FAFC38 )
          {
            v23 = (unsigned int *)((char *)*v13 - 4);
            __dmb(0xFu);
            do
              v24 = __ldrex(v23);
            while ( __strex(v24 - 1, v23) );
            __dmb(0xFu);
            if ( v24 <= 0 )
              operator delete(v15);
          }
          v13 += 3;
        }
        while ( v14 != v13 );
        v16 = v31;
        goto LABEL_15;
      }
LABEL_24:
      v16 = v13;
      goto LABEL_15;
    }
LABEL_18:
    v17 = *((_DWORD *)this + 8);
    DBChunkStorage::ChunkKey::asSlice(v30, (int)v29);
    DBStorage::deleteAllWithPrefix(v17, v30);
  }
  ChunkSource::loadChunk((int)this);
  v18 = v34 - 3;
  if ( v34 - 3 != &dword_FAFC38 )
  {
    v27 = (unsigned int *)(v34 - 1);
    __dmb(0xFu);
    do
      v28 = __ldrex(v27);
    while ( __strex(v28 - 1, v27) );
    __dmb(0xFu);
    if ( v28 <= 0 )
      operator delete(v18);
  }
  v13 = (const void **)v31;
  v19 = v32;
  if ( v31 == v32 )
    goto LABEL_24;
  do
  {
    v20 = (int *)((char *)*v13 - 12);
    if ( v20 != &dword_FAFC38 )
    {
      v21 = (unsigned int *)((char *)*v13 - 4);
      __dmb(0xFu);
      do
        v22 = __ldrex(v21);
      while ( __strex(v22 - 1, v21) );
      __dmb(0xFu);
      if ( v22 <= 0 )
        operator delete(v20);
    }
    v13 += 3;
  }
  while ( v19 != v13 );
  v16 = v31;
LABEL_15:
  if ( v16 )
    operator delete(v16);
}


// ===== _ZN14DBChunkStorageC2ESt10unique_ptrI11ChunkSourceSt14default_deleteIS1_EEP9DBStorage @ 0x2c8268 =====
// Alternative name is '_ZN14DBChunkStorageC1ESt10unique_ptrI11ChunkSourceSt14default_deleteIS1_EEP9DBStorage'
int __fastcall DBChunkStorage::DBChunkStorage(int a1, ChunkSource **a2, int a3)
{
  ChunkSource *v3; // r3
  char *v6; // r0
  unsigned int v7; // r0
  size_t v8; // r6
  void *v9; // r8
  size_t v10; // r6
  void *v11; // r7
  unsigned int *v13; // r3
  int v14; // r2
  _BYTE v15[4]; // [sp+4h] [bp-Ch] BYREF
  ChunkSource *v16; // [sp+Ch] [bp-4h] BYREF

  v3 = *a2;
  *a2 = 0;
  v16 = v3;
  ChunkSource::ChunkSource((ChunkSource *)a1, &v16);
  if ( v16 )
    (*(void (__fastcall **)(ChunkSource *))(*(_DWORD *)v16 + 4))(v16);
  AppPlatformListener::AppPlatformListener((AppPlatformListener *)(a1 + 20));
  sub_3AC20C(&v16, "DBChunkStorage", v15);
  MemoryTracker::MemoryTracker((_DWORD *)(a1 + 28));
  v6 = (char *)v16 - 12;
  if ( (int *)((char *)v16 - 12) != &dword_FAFC38 )
  {
    v13 = (unsigned int *)((char *)v16 - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v6);
  }
  *(_DWORD *)(a1 + 32) = a3;
  *(_DWORD *)(a1 + 20) = &off_43F930;
  *(_DWORD *)a1 = &off_43F8E0;
  *(_DWORD *)(a1 + 28) = &off_43F958;
  *(_DWORD *)(a1 + 36) = 0;
  *(_DWORD *)(a1 + 76) = 1065353216;
  *(_DWORD *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 52) = 0;
  *(_DWORD *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 64) = 0;
  *(_DWORD *)(a1 + 68) = 0;
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 80) = 0;
  v7 = sub_3AC360(a1 + 76, 10);
  *(_DWORD *)(a1 + 64) = v7;
  if ( v7 >= 0x40000000 )
    goto LABEL_7;
  v8 = 4 * v7;
  v9 = (void *)operator new(4 * v7);
  memset(v9, 0, v8);
  *(_DWORD *)(a1 + 60) = v9;
  *(_DWORD *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 100) = 1065353216;
  *(_DWORD *)(a1 + 92) = 0;
  *(_DWORD *)(a1 + 96) = 0;
  *(_DWORD *)(a1 + 104) = 0;
  v7 = sub_3AC360(a1 + 100, 10);
  *(_DWORD *)(a1 + 88) = v7;
  if ( v7 >= 0x40000000 )
LABEL_7:
    sub_3AC550(v7);
  v10 = 4 * v7;
  v11 = (void *)operator new(4 * v7);
  memset(v11, 0, v10);
  *(_DWORD *)(a1 + 84) = v11;
  *(_BYTE *)(a1 + 108) = 0;
  *(_DWORD *)(a1 + 112) = 0;
  return a1;
}


// ===== _ZN14DBChunkStorage10_getBufferEv @ 0x2c8394 =====
DBChunkStorage *__fastcall DBChunkStorage::_getBuffer(DBChunkStorage *this, int a2)
{
  int v3; // r3
  int v4; // r7
  leveldb::WriteBatch *v5; // r6
  unsigned int *v6; // r5
  unsigned int *v7; // r3
  unsigned int v8; // r2
  unsigned int *v10; // r3
  unsigned int v11; // r2
  leveldb::WriteBatch *v12; // r0
  leveldb::WriteBatch *v13; // r6
  _DWORD *v14; // r0
  unsigned int *v15; // r5
  unsigned int *v16; // r3
  unsigned int v17; // r2
  unsigned int *v18; // r3
  unsigned int v19; // r2

  v3 = *(_DWORD *)(a2 + 40);
  if ( *(_DWORD *)(a2 + 36) == v3 )
  {
    *(_DWORD *)this = 0;
    *((_DWORD *)this + 1) = 0;
    v12 = (leveldb::WriteBatch *)operator new(4u);
    *(_DWORD *)this = v12;
    v13 = v12;
    if ( v12 )
    {
      leveldb::WriteBatch::WriteBatch(v12);
      v13 = *(leveldb::WriteBatch **)this;
    }
    v14 = (_DWORD *)operator new(0x14u);
    if ( v14 )
    {
      v14[1] = 1;
      v14[2] = 1;
      v14[3] = v13;
      *v14 = &off_43D698;
    }
    v15 = (unsigned int *)*((_DWORD *)this + 1);
    *((_DWORD *)this + 1) = v14;
    if ( v15 )
    {
      v16 = v15 + 1;
      __dmb(0xFu);
      do
        v17 = __ldrex(v16);
      while ( __strex(v17 - 1, v16) );
      __dmb(0xFu);
      if ( v17 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v15 + 8))(v15);
        v18 = v15 + 2;
        __dmb(0xFu);
        do
          v19 = __ldrex(v18);
        while ( __strex(v19 - 1, v18) );
        __dmb(0xFu);
        if ( v19 == 1 )
          (*(void (__fastcall **)(unsigned int *))(*v15 + 12))(v15);
      }
    }
  }
  else
  {
    v4 = *(_DWORD *)(v3 - 4);
    v5 = *(leveldb::WriteBatch **)(v3 - 8);
    *(_DWORD *)(v3 - 4) = 0;
    *(_DWORD *)(v3 - 8) = 0;
    *(_DWORD *)(a2 + 40) = v3 - 8;
    v6 = *(unsigned int **)(v3 - 4);
    if ( v6 )
    {
      v7 = v6 + 1;
      __dmb(0xFu);
      do
        v8 = __ldrex(v7);
      while ( __strex(v8 - 1, v7) );
      __dmb(0xFu);
      if ( v8 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v6 + 8))(v6);
        v10 = v6 + 2;
        __dmb(0xFu);
        do
          v11 = __ldrex(v10);
        while ( __strex(v11 - 1, v10) );
        __dmb(0xFu);
        if ( v11 == 1 )
          (*(void (__fastcall **)(unsigned int *))(*v6 + 12))(v6);
      }
    }
    leveldb::WriteBatch::Clear(v5);
    *(_DWORD *)this = v5;
    *((_DWORD *)this + 1) = v4;
  }
  return this;
}


// ===== _ZN14DBChunkStorage7compactEv @ 0x2cdc98 =====
Semaphore *__fastcall DBChunkStorage::compact(DBChunkStorage *this, int a2)
{
  int v3; // r9
  _DWORD *v4; // r0
  Semaphore *result; // r0
  void *v6[2]; // [sp+4h] [bp-18h] BYREF
  int (__fastcall *v7)(void **, void **, int); // [sp+Ch] [bp-10h]
  int (__fastcall *v8)(ChunkSource ***); // [sp+10h] [bp-Ch]

  v3 = BackgroundQueuePool::getFor((BackgroundQueuePool *)((char *)&dword_0 + 1), a2);
  v4 = (_DWORD *)operator new(4u);
  *v4 = this;
  v6[0] = v4;
  v8 = sub_2B23A0;
  v7 = sub_2B3048;
  result = BackgroundQueue::queue(v3, (int)v6, (int)&BackgroundQueue::NOP, 10);
  if ( v7 )
    return (Semaphore *)v7(v6, v6, 3);
  return result;
}


// ===== _ZN14DBChunkStorage11_writeBatchEv @ 0x2cdd20 =====
Semaphore *__fastcall DBChunkStorage::_writeBatch(DBChunkStorage *this)
{
  _DWORD *v2; // r0
  _DWORD *v3; // r4
  int v4; // r2
  int v5; // r2
  unsigned int *v6; // r0
  int v7; // r1
  unsigned int *v8; // r5
  int v9; // r0
  unsigned int *v10; // r3
  int v11; // r9
  unsigned int v12; // r0
  _DWORD *v13; // r0
  Semaphore *result; // r0
  unsigned int *v15; // r3
  unsigned int v16; // r2
  unsigned int *v17; // r3
  unsigned int v18; // r2
  _DWORD *v19[2]; // [sp+4h] [bp-14h] BYREF
  int (__fastcall *v20)(_DWORD *, _DWORD **, int); // [sp+Ch] [bp-Ch]
  void *v21; // [sp+10h] [bp-8h]

  v2 = (_DWORD *)operator new(0xCu);
  v3 = v2;
  if ( v2 )
  {
    v2[1] = 0;
    v2[2] = 0;
    *v2 = 0;
    *v2 = *((_DWORD *)this + 12);
    *((_DWORD *)this + 12) = 0;
    v4 = v2[1];
    v2[1] = *((_DWORD *)this + 13);
    *((_DWORD *)this + 13) = v4;
    v5 = v2[2];
    v2[2] = *((_DWORD *)this + 14);
    *((_DWORD *)this + 14) = v5;
  }
  v6 = (unsigned int *)operator new(0x14u);
  v8 = v6;
  if ( v6 )
  {
    v6[1] = 1;
    v6[2] = 1;
    v6[3] = (unsigned int)v3;
    *v6 = (unsigned int)&off_43D678;
    v9 = BackgroundQueuePool::getFor((BackgroundQueuePool *)((char *)&dword_0 + 1), v7);
    v10 = v8 + 1;
    __dmb(0xFu);
    v11 = v9;
    do
      v12 = __ldrex(v10);
    while ( __strex(v12 + 1, v10) );
    __dmb(0xFu);
  }
  else
  {
    v11 = BackgroundQueuePool::getFor((BackgroundQueuePool *)((char *)&dword_0 + 1), v7);
  }
  v13 = (_DWORD *)operator new(0xCu);
  *v13 = this;
  v13[1] = v3;
  v13[2] = v8;
  v19[0] = v13;
  v21 = &loc_2D9910;
  v20 = sub_2B6608;
  result = BackgroundQueue::queue(v11, (int)v19, (int)&BackgroundQueue::NOP, 70);
  if ( v20 )
    result = (Semaphore *)v20(v19, v19, 3);
  if ( v8 )
  {
    v15 = v8 + 1;
    __dmb(0xFu);
    do
    {
      v16 = __ldrex(v15);
      result = (Semaphore *)(v16 - 1);
    }
    while ( __strex(v16 - 1, v15) );
    __dmb(0xFu);
    if ( v16 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v8 + 8))(v8);
      v17 = v8 + 2;
      __dmb(0xFu);
      do
      {
        v18 = __ldrex(v17);
        result = (Semaphore *)(v18 - 1);
      }
      while ( __strex(v18 - 1, v17) );
      __dmb(0xFu);
      if ( v18 == 1 )
        return (Semaphore *)(*(int (__fastcall **)(unsigned int *))(*v8 + 12))(v8);
    }
  }
  return result;
}


// ===== _ZN14DBChunkStorage19hintDiscardBatchEndEv @ 0x2cde6c =====
Semaphore *__fastcall DBChunkStorage::hintDiscardBatchEnd(Semaphore *this)
{
  int v1; // r1
  int v2; // r2

  v1 = *((_DWORD *)this + 12);
  v2 = *((_DWORD *)this + 13);
  *((_BYTE *)this + 108) = 0;
  if ( v1 != v2 )
    return DBChunkStorage::_writeBatch(this);
  return this;
}


// ===== _ZN14DBChunkStorage19waitDiscardFinishedEv @ 0x2cdeb0 =====
BackgroundQueue ***__fastcall DBChunkStorage::waitDiscardFinished(DBChunkStorage *this)
{
  BackgroundQueue ***result; // r0
  BackgroundQueue **v2; // r4
  BackgroundQueue **v3; // r5
  BackgroundQueue *v4; // t1

  if ( (unsigned int)(*((_DWORD *)this + 13) - *((_DWORD *)this + 12)) >> 2 )
    DBChunkStorage::_writeBatch(this);
  result = (BackgroundQueue ***)BackgroundQueuePool::getQueuesFor(1);
  v2 = *result;
  v3 = result[1];
  if ( *result != v3 )
  {
    do
    {
      v4 = *v2++;
      result = (BackgroundQueue ***)BackgroundQueue::sync(v4);
    }
    while ( v3 != v2 );
  }
  return result;
}


// ===== _ZN14DBChunkStorageD2Ev @ 0x2cdee0 =====
// Alternative name is '_ZN14DBChunkStorageD1Ev'
void __fastcall DBChunkStorage::~DBChunkStorage(DBChunkStorage *this)
{
  void *v2; // r4
  void *v3; // r5
  void *v4; // r7
  void *v5; // r0
  _DWORD *v6; // r0
  _DWORD *v7; // r4
  void *v8; // r0
  LevelChunk **v9; // r4
  LevelChunk **v10; // r7
  void *v11; // r0
  LevelChunk *v12; // r5
  LevelChunk *v13; // t1
  int v14; // r8
  int v15; // r4
  unsigned int *v16; // r5
  unsigned int *v17; // r3
  unsigned int v18; // r2
  unsigned int *v19; // r3
  unsigned int v20; // r2
  void *v21; // r0

  *(_DWORD *)this = &off_43F8E0;
  *((_DWORD *)this + 5) = &off_43F930;
  *((_DWORD *)this + 7) = &off_43F958;
  DBChunkStorage::waitDiscardFinished(this);
  v2 = (void *)*((_DWORD *)this + 23);
  if ( v2 )
  {
    while ( 1 )
    {
      v3 = (void *)*((_DWORD *)v2 + 3);
      v4 = *(void **)v2;
      if ( v3 )
      {
        LevelChunk::~LevelChunk(*((LevelChunk **)v2 + 3));
        LevelChunk::operator delete(v3);
      }
      *((_DWORD *)v2 + 3) = 0;
      operator delete(v2);
      if ( !v4 )
        break;
      v2 = v4;
    }
  }
  memset(*((void **)this + 21), 0, 4 * *((_DWORD *)this + 22));
  v5 = (void *)*((_DWORD *)this + 21);
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 23) = 0;
  operator delete(v5);
  v6 = (_DWORD *)*((_DWORD *)this + 17);
  if ( v6 )
  {
    while ( 1 )
    {
      v7 = (_DWORD *)*v6;
      operator delete(v6);
      if ( !v7 )
        break;
      v6 = v7;
    }
  }
  memset(*((void **)this + 15), 0, 4 * *((_DWORD *)this + 16));
  v8 = (void *)*((_DWORD *)this + 15);
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 17) = 0;
  operator delete(v8);
  v9 = (LevelChunk **)*((_DWORD *)this + 12);
  v10 = (LevelChunk **)*((_DWORD *)this + 13);
  if ( v9 == v10 )
  {
    v11 = (void *)*((_DWORD *)this + 12);
  }
  else
  {
    do
    {
      v13 = *v9++;
      v12 = v13;
      if ( v13 )
      {
        LevelChunk::~LevelChunk(v12);
        LevelChunk::operator delete(v12);
      }
      *(v9 - 1) = 0;
    }
    while ( v10 != v9 );
    v11 = (void *)*((_DWORD *)this + 12);
  }
  if ( v11 )
    operator delete(v11);
  v14 = *((_DWORD *)this + 10);
  if ( *((_DWORD *)this + 9) == v14 )
  {
    v21 = (void *)*((_DWORD *)this + 9);
  }
  else
  {
    v15 = *((_DWORD *)this + 9);
    do
    {
      while ( 1 )
      {
        v16 = *(unsigned int **)(v15 + 4);
        v17 = v16 + 1;
        if ( v16 )
        {
          __dmb(0xFu);
          do
            v18 = __ldrex(v17);
          while ( __strex(v18 - 1, v17) );
          __dmb(0xFu);
          if ( v18 == 1 )
          {
            (*(void (__fastcall **)(unsigned int *))(*v16 + 8))(v16);
            v19 = v16 + 2;
            __dmb(0xFu);
            do
              v20 = __ldrex(v19);
            while ( __strex(v20 - 1, v19) );
            __dmb(0xFu);
            if ( v20 == 1 )
              break;
          }
        }
        v15 += 8;
        if ( v14 == v15 )
          goto LABEL_30;
      }
      v15 += 8;
      (*(void (__fastcall **)(unsigned int *))(*v16 + 12))(v16);
    }
    while ( v14 != v15 );
LABEL_30:
    v21 = (void *)*((_DWORD *)this + 9);
  }
  if ( v21 )
    operator delete(v21);
  MemoryTracker::~MemoryTracker((DBChunkStorage *)((char *)this + 28));
  AppPlatformListener::~AppPlatformListener((DBChunkStorage *)((char *)this + 20));
  ChunkSource::~ChunkSource(this);
}


// ===== _ZN14DBChunkStorageD0Ev @ 0x2ce054 =====
void __fastcall DBChunkStorage::~DBChunkStorage(DBChunkStorage *this)
{
  DBChunkStorage::~DBChunkStorage(this);
  operator delete(this);
}


// ===== _ZN14DBChunkStorage16acquireDiscardedEOSt10unique_ptrI10LevelChunkSt14default_deleteIS1_EE @ 0x2d4f94 =====
void __fastcall DBChunkStorage::acquireDiscarded(int a1, int *a2)
{
  int v4; // r10
  unsigned int v5; // r4
  int v6; // r3
  int v7; // r6
  _DWORD *v8; // r7
  unsigned int v9; // r2
  _DWORD *v10; // r3
  int v11; // r0
  int v12; // r1
  _DWORD *inserted; // r0
  LevelChunk *v14; // r7
  LevelChunk **v15; // r0
  int v16; // r3
  LevelChunk *v17; // r4
  int *v18; // r3
  int v19; // r1
  int v20; // r2
  int v21; // [sp+4h] [bp-10h]
  int *v22; // [sp+8h] [bp-Ch]
  int v23; // [sp+Ch] [bp-8h]

  v21 = *a2;
  v22 = (int *)(*a2 + 28);
  if ( std::_Hashtable<ChunkPos,ChunkPos,std::allocator<ChunkPos>,std::__detail::_Identity,std::equal_to<ChunkPos>,std::hash<ChunkPos>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>::count(
         (_DWORD *)(a1 + 60),
         v22) )
  {
    v4 = *(_DWORD *)(v21 + 28);
    v23 = *(_DWORD *)(v21 + 32);
    v5 = (522133279 * v4) ^ v23;
    v6 = *(_DWORD *)(*(_DWORD *)(a1 + 84) + 4 * (v5 % *(_DWORD *)(a1 + 88)));
    v7 = v5 % *(_DWORD *)(a1 + 88);
    if ( v6 )
    {
      v8 = *(_DWORD **)v6;
      v9 = *(_DWORD *)(*(_DWORD *)v6 + 16);
      while ( v5 != v9 || v4 != v8[1] || v23 != v8[2] )
      {
        v8 = (_DWORD *)*v8;
        if ( v8 )
        {
          v9 = v8[4];
          if ( v7 == v9 % *(_DWORD *)(a1 + 88) )
            continue;
        }
        goto LABEL_7;
      }
      v15 = (LevelChunk **)(v8 + 3);
      v14 = (LevelChunk *)v21;
    }
    else
    {
LABEL_7:
      v10 = (_DWORD *)operator new(0x14u);
      if ( v10 )
      {
        v11 = *v22;
        v12 = v22[1];
        *v10 = 0;
        v10[1] = v11;
        v10[2] = v12;
        v10[3] = 0;
        v10[4] = 0;
      }
      inserted = std::_Hashtable<ChunkPos,std::pair<ChunkPos const,std::unique_ptr<LevelChunk>>,std::allocator<std::pair<ChunkPos const,std::unique_ptr<LevelChunk>>>,std::__detail::_Select1st,std::equal_to<ChunkPos>,std::hash<ChunkPos>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_insert_unique_node(
                   a1 + 84,
                   v7,
                   v5,
                   v10);
      v14 = (LevelChunk *)*a2;
      v15 = (LevelChunk **)(inserted + 3);
    }
    *a2 = 0;
    v17 = *v15;
    *v15 = v14;
    if ( v17 )
      goto LABEL_16;
  }
  else
  {
    __dmb(0xFu);
    v16 = *(unsigned __int8 *)(v21 + 64);
    __dmb(0xFu);
    if ( v16 == 4 )
    {
      if ( LevelChunk::needsSaving((LevelChunk *)*a2, 0) )
      {
        v18 = *(int **)(a1 + 52);
        if ( v18 == *(int **)(a1 + 56) )
        {
          std::vector<std::unique_ptr<LevelChunk>>::_M_emplace_back_aux<std::unique_ptr<LevelChunk>>(
            (char **)(a1 + 48),
            a2);
        }
        else
        {
          if ( v18 )
          {
            v19 = *a2;
            *a2 = 0;
            v20 = *(_DWORD *)(a1 + 52);
            *v18 = v19;
          }
          else
          {
            v20 = 0;
          }
          *(_DWORD *)(a1 + 52) = v20 + 4;
        }
        if ( !*(_BYTE *)(a1 + 108) || (unsigned int)(*(_DWORD *)(a1 + 52) - *(_DWORD *)(a1 + 48)) > 0x53 )
          DBChunkStorage::_writeBatch((DBChunkStorage *)a1);
      }
      else
      {
        v17 = (LevelChunk *)*a2;
        *a2 = 0;
        if ( v17 )
        {
LABEL_16:
          LevelChunk::~LevelChunk(v17);
          LevelChunk::operator delete(v17);
        }
      }
    }
  }
}


// ===== _ZN14DBChunkStorage15_serializeChunkER10LevelChunkRN7leveldb10WriteBatchE @ 0x2d9034 =====
void __fastcall DBChunkStorage::_serializeChunk(DBChunkStorage *this, LevelChunk *a2, leveldb::WriteBatch *a3)
{
  unsigned int v4; // r4
  int v5; // lr
  int v6; // r3
  void *v7; // r0
  int v8; // lr
  int v9; // r3
  void *v10; // r0
  int v11; // lr
  int v12; // r3
  void *v13; // r0
  int v14; // r2
  void *v15; // r0
  int v16; // r5
  int v17; // r3
  int v18; // r4
  void *v19; // r0
  void *v20; // r0
  int v21; // lr
  int v22; // r3
  unsigned int *v23; // r3
  int v24; // r2
  int v25; // r2
  unsigned int *v26; // r3
  int v27; // r2
  int hasKey; // r12
  void *v29; // r0
  int v30; // r0
  int v31; // r1
  int v32; // r2
  int v33; // r3
  int v34; // r3
  unsigned int v35; // r8
  LevelChunk *v36; // r11
  unsigned int v37; // r10
  _DWORD *v38; // r4
  unsigned int v39; // r5
  _DWORD *v40; // r0
  int v41; // r2
  unsigned int *v42; // r3
  int v43; // r2
  unsigned int *v44; // r3
  unsigned int *v45; // r3
  unsigned int *v46; // r2
  int v47; // r1
  unsigned int *v48; // r3
  int v49; // r2
  unsigned int *v50; // r3
  int v51; // r2
  unsigned int *v52; // r3
  unsigned int *v53; // r3
  int v54; // r2
  int v55; // [sp+0h] [bp-34h]
  int v56; // [sp+0h] [bp-34h]
  int v59; // [sp+10h] [bp-24h] BYREF
  int v60; // [sp+14h] [bp-20h] BYREF
  _DWORD v61[2]; // [sp+18h] [bp-1Ch] BYREF
  int v62; // [sp+20h] [bp-14h] BYREF
  int v63; // [sp+24h] [bp-10h]
  int v64; // [sp+28h] [bp-Ch] BYREF
  int v65; // [sp+2Ch] [bp-8h]

  v4 = (unsigned int)pthread_getspecific(dword_FA2690);
  if ( !v4 )
  {
    v30 = pthread_mutex_lock((pthread_mutex_t *)&dword_FA268C);
    if ( v30 )
      sub_3ACBE8(v30, v31, v32, v33);
    if ( !dword_FA266C )
      sub_3ACD68(0);
    v4 = off_FA2670(&DBChunkStorage::threadBuffer);
    pthread_setspecific(dword_FA2690, (const void *)v4);
    v34 = *(_DWORD *)(dword_FA2674 + 4 * (v4 % dword_FA2678));
    v35 = v4 % dword_FA2678;
    if ( v34 )
    {
      v36 = a2;
      v37 = v4;
      v38 = *(_DWORD **)v34;
      v39 = *(_DWORD *)(*(_DWORD *)v34 + 4);
      while ( v39 != v37 )
      {
        v38 = (_DWORD *)*v38;
        if ( v38 )
        {
          v39 = v38[1];
          if ( v35 == v39 % dword_FA2678 )
            continue;
        }
        v4 = v37;
        a2 = v36;
        goto LABEL_36;
      }
      v4 = v37;
      a2 = v36;
    }
    else
    {
LABEL_36:
      v40 = (_DWORD *)operator new(8u);
      if ( v40 )
      {
        v40[1] = v4;
        *v40 = 0;
      }
      std::_Hashtable<std::string *,std::string *,std::allocator<std::string *>,std::__detail::_Identity,std::equal_to<std::string *>,std::hash<std::string *>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>::_M_insert_unique_node(
        (int)&dword_FA2674,
        v35,
        v4,
        v40);
    }
    pthread_mutex_unlock((pthread_mutex_t *)&dword_FA268C);
  }
  v61[1] = v4;
  v61[0] = &off_427DF0;
  DBChunkStorage::ChunkKey::ChunkKey((DBChunkStorage::ChunkKey *)&v62, a2);
  DBChunkStorage::ChunkKey::asSlice(&v64, (int)&v62);
  sub_3ABE5C(&v59, v64, v65, &v60);
  sub_3AA778(v4, 0, *(_DWORD *)(*(_DWORD *)v4 - 12), 0);
  (*(void (__fastcall **)(_DWORD *, _DWORD))(v61[0] + 20))(
    v61,
    (unsigned __int8)SharedConstants::CurrentLevelChunkFormat);
  sub_3AB8DC(&v60, &v59);
  sub_3AB378(&v60, &LevelChunk::VERSION_TAG);
  v62 = v60;
  v5 = *(_DWORD *)v4;
  v63 = *(_DWORD *)(v60 - 12);
  v6 = *(_DWORD *)(v5 - 12);
  v64 = v5;
  v65 = v6;
  leveldb::WriteBatch::Put(a3, &v62, &v64);
  v7 = (void *)(v60 - 12);
  if ( (int *)(v60 - 12) != &dword_FAFC38 )
  {
    v50 = (unsigned int *)(v60 - 4);
    __dmb(0xFu);
    do
      v51 = __ldrex(v50);
    while ( __strex(v51 - 1, v50) );
    __dmb(0xFu);
    if ( v51 <= 0 )
      operator delete(v7);
  }
  if ( !LevelChunk::needsTerrainSave(a2, 0) )
  {
    v55 = *((_DWORD *)this + 8);
    sub_3AB8DC(&v64, &v59);
    sub_3AB378(&v64, &LevelChunk::TERRAIN_TAG);
    hasKey = DBStorage::hasKey(v55, &v64);
    v29 = (void *)(v64 - 12);
    if ( (int *)(v64 - 12) == &dword_FAFC38 )
      goto LABEL_26;
    v46 = (unsigned int *)(v64 - 4);
    __dmb(0xFu);
    do
      v47 = __ldrex(v46);
    while ( __strex(v47 - 1, v46) );
    __dmb(0xFu);
    if ( v47 > 0 )
    {
LABEL_26:
      if ( hasKey )
        goto LABEL_5;
    }
    else
    {
      v56 = hasKey;
      operator delete(v29);
      if ( v56 )
        goto LABEL_5;
    }
  }
  sub_3AA778(v4, 0, *(_DWORD *)(*(_DWORD *)v4 - 12), 0);
  LevelChunk::serializeTerrain(a2, (IDataOutput *)v61);
  sub_3AB8DC(&v60, &v59);
  sub_3AB378(&v60, &LevelChunk::TERRAIN_TAG);
  v62 = v60;
  v8 = *(_DWORD *)v4;
  v63 = *(_DWORD *)(v60 - 12);
  v9 = *(_DWORD *)(v8 - 12);
  v64 = v8;
  v65 = v9;
  leveldb::WriteBatch::Put(a3, &v62, &v64);
  v10 = (void *)(v60 - 12);
  if ( (int *)(v60 - 12) != &dword_FAFC38 )
  {
    v53 = (unsigned int *)(v60 - 4);
    __dmb(0xFu);
    do
      v54 = __ldrex(v53);
    while ( __strex(v54 - 1, v53) );
    __dmb(0xFu);
    if ( v54 <= 0 )
      operator delete(v10);
  }
LABEL_5:
  if ( !LevelChunk::needsEntitySave(a2, 0) )
    goto LABEL_8;
  if ( (unsigned int)(*((_DWORD *)a2 + 21588) - *((_DWORD *)a2 + 21587)) >> 2 )
  {
    sub_3AA778(v4, 0, *(_DWORD *)(*(_DWORD *)v4 - 12), 0);
    LevelChunk::serializeEntities(a2, (IDataOutput *)v61);
    sub_3AB8DC(&v60, &v59);
    sub_3AB378(&v60, &LevelChunk::ENTITY_TAG);
    v62 = v60;
    v11 = *(_DWORD *)v4;
    v63 = *(_DWORD *)(v60 - 12);
    v12 = *(_DWORD *)(v11 - 12);
    v64 = v11;
    v65 = v12;
    leveldb::WriteBatch::Put(a3, &v62, &v64);
    v13 = (void *)(v60 - 12);
    if ( (int *)(v60 - 12) == &dword_FAFC38 )
      goto LABEL_8;
    v45 = (unsigned int *)(v60 - 4);
    __dmb(0xFu);
    do
      v27 = __ldrex(v45);
    while ( __strex(v27 - 1, v45) );
  }
  else
  {
    sub_3AB8DC(&v62, &v59);
    sub_3AB378(&v62, &LevelChunk::ENTITY_TAG);
    v25 = *(_DWORD *)(v62 - 12);
    v64 = v62;
    v65 = v25;
    leveldb::WriteBatch::Delete(a3, &v64);
    v13 = (void *)(v62 - 12);
    if ( (int *)(v62 - 12) == &dword_FAFC38 )
      goto LABEL_8;
    v26 = (unsigned int *)(v62 - 4);
    __dmb(0xFu);
    do
      v27 = __ldrex(v26);
    while ( __strex(v27 - 1, v26) );
  }
  __dmb(0xFu);
  if ( v27 <= 0 )
    operator delete(v13);
LABEL_8:
  if ( !LevelChunk::needsTileEntitySave(a2, 0) )
    goto LABEL_11;
  if ( *((_DWORD *)a2 + 21593) )
  {
    sub_3AA778(v4, 0, *(_DWORD *)(*(_DWORD *)v4 - 12), 0);
    LevelChunk::serializeTileEntities(a2, (IDataOutput *)v61);
    sub_3AB8DC(&v60, &v59);
    sub_3AB378(&v60, &LevelChunk::TILEENTITY_TAG);
    v62 = v60;
    v21 = *(_DWORD *)v4;
    v63 = *(_DWORD *)(v60 - 12);
    v22 = *(_DWORD *)(v21 - 12);
    v64 = v21;
    v65 = v22;
    leveldb::WriteBatch::Put(a3, &v62, &v64);
    v15 = (void *)(v60 - 12);
    if ( (int *)(v60 - 12) == &dword_FAFC38 )
      goto LABEL_11;
    v23 = (unsigned int *)(v60 - 4);
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 - 1, v23) );
  }
  else
  {
    sub_3AB8DC(&v62, &v59);
    sub_3AB378(&v62, &LevelChunk::TILEENTITY_TAG);
    v14 = *(_DWORD *)(v62 - 12);
    v64 = v62;
    v65 = v14;
    leveldb::WriteBatch::Delete(a3, &v64);
    v15 = (void *)(v62 - 12);
    if ( (int *)(v62 - 12) == &dword_FAFC38 )
      goto LABEL_11;
    v44 = (unsigned int *)(v62 - 4);
    __dmb(0xFu);
    do
      v24 = __ldrex(v44);
    while ( __strex(v24 - 1, v44) );
  }
  __dmb(0xFu);
  if ( v24 <= 0 )
    operator delete(v15);
LABEL_11:
  if ( !LevelChunk::needsTickSave(a2, 0) )
    goto LABEL_14;
  if ( *((_DWORD *)a2 + 22) == *((_DWORD *)a2 + 23) )
  {
    sub_3AB8DC(&v62, &v59);
    sub_3AB378(&v62, &LevelChunk::TICKS_TAG);
    v41 = *(_DWORD *)(v62 - 12);
    v64 = v62;
    v65 = v41;
    leveldb::WriteBatch::Delete(a3, &v64);
    v19 = (void *)(v62 - 12);
    if ( (int *)(v62 - 12) == &dword_FAFC38 )
      goto LABEL_14;
    v42 = (unsigned int *)(v62 - 4);
    __dmb(0xFu);
    do
      v43 = __ldrex(v42);
    while ( __strex(v43 - 1, v42) );
  }
  else
  {
    sub_3AA778(v4, 0, *(_DWORD *)(*(_DWORD *)v4 - 12), 0);
    LevelChunk::serializeTicks(a2, (IDataOutput *)v61);
    sub_3AB8DC(&v60, &v59);
    sub_3AB378(&v60, &LevelChunk::TICKS_TAG);
    v16 = *(_DWORD *)(v60 - 12);
    v62 = v60;
    v17 = *(_DWORD *)v4;
    v63 = v16;
    v18 = *(_DWORD *)(v17 - 12);
    v64 = v17;
    v65 = v18;
    leveldb::WriteBatch::Put(a3, &v62, &v64);
    v19 = (void *)(v60 - 12);
    if ( (int *)(v60 - 12) == &dword_FAFC38 )
      goto LABEL_14;
    v52 = (unsigned int *)(v60 - 4);
    __dmb(0xFu);
    do
      v43 = __ldrex(v52);
    while ( __strex(v43 - 1, v52) );
  }
  __dmb(0xFu);
  if ( v43 <= 0 )
    operator delete(v19);
LABEL_14:
  v20 = (void *)(v59 - 12);
  if ( (int *)(v59 - 12) != &dword_FAFC38 )
  {
    v48 = (unsigned int *)(v59 - 4);
    __dmb(0xFu);
    do
      v49 = __ldrex(v48);
    while ( __strex(v49 - 1, v48) );
    __dmb(0xFu);
    if ( v49 <= 0 )
      operator delete(v20);
  }
}


// ===== _ZN14DBChunkStorage13saveLiveChunkER10LevelChunk @ 0x2d95e0 =====
int __fastcall DBChunkStorage::saveLiveChunk(DBChunkStorage *this, LevelChunk *a2)
{
  _DWORD *v3; // r10
  int v5; // r5
  unsigned int *v6; // r4
  unsigned int *v7; // r3
  unsigned int v8; // r2
  unsigned int v10; // r7
  unsigned int v11; // r5
  int v12; // r3
  int v13; // r6
  _DWORD *v14; // r7
  int v15; // r1
  int v16; // r0
  leveldb::WriteBatch *v17; // r5
  leveldb::WriteBatch *v18; // r6
  int v19; // r10
  unsigned int *v20; // r3
  unsigned int v21; // r0
  leveldb::WriteBatch **v22; // r0
  unsigned int *v23; // r11
  leveldb::WriteBatch *v24; // r9
  unsigned int *v25; // r3
  unsigned int v26; // r2
  _DWORD *v27; // r0
  _DWORD *v28; // r3
  int v29; // r0
  int v30; // r1
  unsigned int *v31; // r3
  unsigned int v32; // r2
  int *v33; // [sp+Ch] [bp-40h]
  int v34; // [sp+14h] [bp-38h]
  leveldb::WriteBatch *v35; // [sp+1Ch] [bp-30h] BYREF
  unsigned int *v36; // [sp+20h] [bp-2Ch]
  _DWORD *v37[2]; // [sp+24h] [bp-28h] BYREF
  void (__fastcall *v38)(_DWORD *, _DWORD **, int); // [sp+2Ch] [bp-20h]
  int (__fastcall *v39)(leveldb::WriteBatch ***); // [sp+30h] [bp-1Ch]
  _DWORD *v40[2]; // [sp+34h] [bp-18h] BYREF
  void (__fastcall *v41)(_DWORD *, _DWORD **, int); // [sp+3Ch] [bp-10h]
  void (__fastcall *v42)(int **); // [sp+40h] [bp-Ch]

  v3 = (_DWORD *)((char *)this + 60);
  v33 = (int *)((char *)a2 + 28);
  v5 = 0;
  DBChunkStorage::_getBuffer((DBChunkStorage *)&v35, (int)this);
  if ( !std::_Hashtable<ChunkPos,ChunkPos,std::allocator<ChunkPos>,std::__detail::_Identity,std::equal_to<ChunkPos>,std::hash<ChunkPos>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>::count(
          v3,
          v33) )
  {
    v10 = *((_DWORD *)this + 16);
    v34 = *((_DWORD *)a2 + 8);
    v11 = (522133279 * *((_DWORD *)a2 + 7)) ^ v34;
    v12 = *(_DWORD *)(*((_DWORD *)this + 15) + 4 * (v11 % v10));
    v13 = v11 % v10;
    if ( v12 )
    {
      v14 = *(_DWORD **)v12;
      if ( v11 == *(_DWORD *)(*(_DWORD *)v12 + 12) )
        goto LABEL_12;
      while ( 1 )
      {
        v14 = (_DWORD *)*v14;
        if ( !v14 || v13 != v14[3] % *((_DWORD *)this + 16) )
          break;
        if ( v11 == v14[3] )
        {
LABEL_12:
          if ( *((_DWORD *)a2 + 7) == v14[1] && v34 == v14[2] )
            goto LABEL_14;
        }
      }
    }
    v28 = (_DWORD *)operator new(0x10u);
    if ( v28 )
    {
      v29 = *v33;
      v30 = v33[1];
      *v28 = 0;
      v28[1] = v29;
      v28[2] = v30;
      v28[3] = 0;
    }
    std::_Hashtable<ChunkPos,ChunkPos,std::allocator<ChunkPos>,std::__detail::_Identity,std::equal_to<ChunkPos>,std::hash<ChunkPos>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>::_M_insert_unique_node(
      (int)v3,
      v13,
      v11,
      v28);
LABEL_14:
    DBChunkStorage::_serializeChunk(this, a2, v35);
    v16 = BackgroundQueuePool::getFor((BackgroundQueuePool *)((char *)&dword_0 + 1), v15);
    v17 = (leveldb::WriteBatch *)v36;
    v18 = v35;
    v19 = v16;
    if ( v36 )
    {
      v20 = v36 + 1;
      __dmb(0xFu);
      do
        v21 = __ldrex(v20);
      while ( __strex(v21 + 1, v20) );
      __dmb(0xFu);
    }
    v38 = 0;
    v22 = (leveldb::WriteBatch **)operator new(0xCu);
    *v22 = v18;
    v22[1] = v17;
    v23 = v36;
    v22[2] = this;
    v37[0] = v22;
    v24 = v35;
    v39 = sub_2B2378;
    v38 = (void (__fastcall *)(_DWORD *, _DWORD **, int))sub_2B6A3C;
    if ( v23 )
    {
      v25 = v23 + 1;
      __dmb(0xFu);
      do
        v26 = __ldrex(v25);
      while ( __strex(v26 + 1, v25) );
      __dmb(0xFu);
    }
    v41 = 0;
    v27 = (_DWORD *)operator new(0x10u);
    *v27 = this;
    v27[1] = v24;
    v27[2] = v23;
    v27[3] = a2;
    v40[0] = v27;
    v42 = sub_2D2D40;
    v41 = (void (__fastcall *)(_DWORD *, _DWORD **, int))sub_2B698C;
    BackgroundQueue::queue(v19, (int)v37, (int)v40, 60);
    if ( v41 )
      v41(v40, v40, 3);
    if ( v38 )
      v38(v37, v37, 3);
    v5 = 1;
  }
  v6 = v36;
  if ( v36 )
  {
    v7 = v36 + 1;
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v6 + 8))(v6);
      v31 = v6 + 2;
      __dmb(0xFu);
      do
        v32 = __ldrex(v31);
      while ( __strex(v32 - 1, v31) );
      __dmb(0xFu);
      if ( v32 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v6 + 12))(v6);
    }
  }
  return v5;
}


// ===== _ZN14DBChunkStorage11postProcessER15ChunkViewSource @ 0x2da408 =====
int __fastcall DBChunkStorage::postProcess(Level **this, ChunkViewSource *a2)
{
  int v3; // r4
  int v4; // r2
  int (__fastcall *v6)(ChunkViewSource *, _DWORD *); // r4
  int v7; // r0
  unsigned int v8; // r8
  _DWORD *v9; // r5
  char *LevelData; // r0
  _DWORD *v12; // r2
  int v13; // r6
  unsigned int v14; // r3
  Level *v15; // r1
  int v16; // r4
  int v17; // r6
  Random *v18; // [sp+0h] [bp-A34h]
  _DWORD v19[2]; // [sp+Ch] [bp-A28h] BYREF
  _DWORD v20[3]; // [sp+14h] [bp-A20h] BYREF
  _BYTE v21[64]; // [sp+20h] [bp-A14h] BYREF
  _DWORD v22[626]; // [sp+60h] [bp-9D4h] BYREF
  char v23; // [sp+A28h] [bp-Ch]
  int v24; // [sp+A2Ch] [bp-8h]

  v3 = *(_DWORD *)a2;
  v4 = *((_DWORD *)a2 + 22);
  v19[1] = *((_DWORD *)a2 + 24) + 1;
  v6 = *(int (__fastcall **)(ChunkViewSource *, _DWORD *))(v3 + 8);
  v19[0] = v4 + 1;
  v7 = v6(a2, v19);
  v8 = *(unsigned __int8 *)(v7 + 44);
  v9 = (_DWORD *)v7;
  if ( v8 > 1 )
    return 1;
  LevelData = Level::getLevelData(*(this + 2));
  if ( LevelData::getGenerator((LevelData *)LevelData) == 2 )
  {
    LOBYTE(v22[0]) = 0;
    BYTE2(v22[0]) = 0;
    do
    {
      BYTE1(v22[0]) = 0;
      do
      {
        LevelChunk::setBiome((int)v9, Biome::plains, (unsigned __int8 *)v22);
        ++BYTE1(v22[0]);
      }
      while ( BYTE1(v22[0]) <= 0xFu );
      ++LOBYTE(v22[0]);
    }
    while ( LOBYTE(v22[0]) <= 0xFu );
  }
  if ( v8 )
    return 1;
  v12 = v22;
  v13 = 1;
  v22[0] = ((_DWORD)&elf_hash_bucket[5151] + 3) * v9[2] + (_DWORD)&unk_88F9FA * v9[1] + v9[3];
  v22[1] = v22[0];
  v14 = v22[0];
  v23 = 0;
  v24 = 0;
  do
  {
    ++v12;
    v14 = v13 + 1812433253 * (v14 ^ (v14 >> 30));
    ++v13;
    v12[1] = v14;
  }
  while ( v13 != 624 );
  v15 = (Level *)*((_DWORD *)a2 + 2);
  v22[625] = 624;
  TileSource::TileSource((TileSource *)v21, v15, a2, 0, (bool)&dword_0 + 1);
  v16 = v9[6];
  v17 = v9[4] + 1;
  v20[1] = v9[5] + 1;
  v20[0] = v17;
  v20[2] = v16 + 1;
  FoliageColor::buildGrassColor(
    (FoliageColor *)(v9 + 1),
    (const TilePos *)v20,
    (const TilePos *)v21,
    (TileSource *)v22,
    v18);
  LevelChunk::setUnsaved((LevelChunk *)v9);
  TileSource::~TileSource((TileSource *)v21);
  return 1;
}


// ===== DATA _ZTV14DBChunkStorage @ 0x43f8d8 =====
// hex: 0000000000000000e1de2c0055e02c003dcf150041cf150051cf150009a42d00
// ===== DATA _ZN14DBChunkStorage11threadBatchE_ptr @ 0x483320 =====
// hex: 9426fa006426fa00b8fc430078fb43003cff3e0020d24300f8ff4300f8d54300
// ===== DATA _ZN14DBChunkStorage12threadBufferE_ptr @ 0x483324 =====
// hex: 6426fa00b8fc430078fb43003cff3e0020d24300f8ff4300f8d5430018ef4300
// ===== DATA _ZTV14DBChunkStorage_ptr @ 0x4833ec =====
// hex: d8f8430090d6430068f9430008f0430048fd4300f8dd430068fd430070e34300
// ===== DATA _ZN14DBChunkStorage12threadBufferE @ 0xfa2664 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN14DBChunkStorage11threadBatchE @ 0xfa2694 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
