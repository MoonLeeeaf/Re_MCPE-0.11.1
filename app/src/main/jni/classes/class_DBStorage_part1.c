// ===== _ZN9DBStorage13loadLevelDataER9LevelData @ 0x2ddf58 =====
FILE *__fastcall DBStorage::loadLevelData(DBStorage *this, LevelData *a2)
{
  return ExternalFileLevelStorage::readLevelData((int)this + 1108, a2);
}


// ===== _ZN9DBStorage13saveLevelDataER9LevelData @ 0x2ddf60 =====
FILE *__fastcall DBStorage::saveLevelData(DBStorage *this, LevelData *a2)
{
  return ExternalFileLevelStorage::writeLevelData((int)this + 1108, a2);
}


// ===== _ZN9DBStorage18createChunkStorageESt10unique_ptrI11ChunkSourceSt14default_deleteIS1_EE14StorageVersion @ 0x2e0410 =====
ChunkSource **__fastcall DBStorage::createChunkStorage(ChunkSource **a1, int a2, ChunkSource **a3, int a4)
{
  ChunkSource *v4; // r6
  ChunkSource *v8; // r8
  ChunkSource *v10; // [sp+4h] [bp-4h] BYREF

  v4 = *a3;
  *a3 = 0;
  v10 = v4;
  v8 = (ChunkSource *)operator new(0x74u);
  DBChunkStorage::DBChunkStorage((int)v8, &v10, a2);
  if ( v10 )
    (*(void (__fastcall **)(ChunkSource *))(*(_DWORD *)v10 + 4))(v10);
  if ( a4 <= 3
    && (v10 = v8,
        v8 = (ChunkSource *)operator new(0x78u),
        LegacyChunkStorage::LegacyChunkStorage((int)v8, &v10, a2, a4),
        v10) )
  {
    (*(void (__fastcall **)(ChunkSource *))(*(_DWORD *)v10 + 4))(v10);
    *a1 = v8;
    return a1;
  }
  else
  {
    *a1 = v8;
    return a1;
  }
}


// ===== _ZN9DBStorageD2Ev @ 0x2ff3a8 =====
// Alternative name is '_ZN9DBStorageD1Ev'
void __fastcall DBStorage::~DBStorage(DBStorage *this)
{
  int v2; // r0
  int v3; // r3
  void *v4; // r0
  int v5; // r3
  void *v6; // r0
  int v7; // r3
  void *v8; // r0
  int v9; // r3
  void *v10; // r0
  int v11; // r0
  int v12; // r0
  int v13; // r0
  int v14; // r0
  void *v15; // r0
  unsigned int *v16; // r3
  int v17; // r2
  unsigned int *v18; // r3
  int v19; // r2
  unsigned int *v20; // r3
  int v21; // r2
  unsigned int *v22; // r3
  int v23; // r2
  unsigned int *v24; // r3
  int v25; // r2
  int v26; // [sp+4h] [bp-4h] BYREF

  v2 = *((_DWORD *)this + 1);
  *((_DWORD *)this + 1) = 0;
  *(_DWORD *)this = &off_442288;
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  if ( DBStorage::isCorrupted(this) )
  {
    sub_3AB8DC(&v26, (char *)this + 1108);
    sub_3AB500(&v26, "/db", 3);
    DBStorage::tryRepair((int)this, (int)&v26);
    v15 = (void *)(v26 - 12);
    if ( (int *)(v26 - 12) != &dword_FAFC38 )
    {
      v16 = (unsigned int *)(v26 - 4);
      __dmb(0xFu);
      do
        v17 = __ldrex(v16);
      while ( __strex(v17 - 1, v16) );
      __dmb(0xFu);
      if ( v17 <= 0 )
        operator delete(v15);
    }
  }
  v3 = *((_DWORD *)this + 278);
  v4 = (void *)(v3 - 12);
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v24 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v25 = __ldrex(v24);
    while ( __strex(v25 - 1, v24) );
    __dmb(0xFu);
    if ( v25 <= 0 )
      operator delete(v4);
  }
  v5 = *((_DWORD *)this + 277);
  v6 = (void *)(v5 - 12);
  if ( (int *)(v5 - 12) != &dword_FAFC38 )
  {
    v22 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v23 = __ldrex(v22);
    while ( __strex(v23 - 1, v22) );
    __dmb(0xFu);
    if ( v23 <= 0 )
      operator delete(v6);
  }
  v7 = *((_DWORD *)this + 276);
  v8 = (void *)(v7 - 12);
  if ( (int *)(v7 - 12) != &dword_FAFC38 )
  {
    v20 = (unsigned int *)(v7 - 4);
    __dmb(0xFu);
    do
      v21 = __ldrex(v20);
    while ( __strex(v21 - 1, v20) );
    __dmb(0xFu);
    if ( v21 <= 0 )
      operator delete(v8);
  }
  v9 = *((_DWORD *)this + 275);
  v10 = (void *)(v9 - 12);
  if ( (int *)(v9 - 12) != &dword_FAFC38 )
  {
    v18 = (unsigned int *)(v9 - 4);
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 <= 0 )
      operator delete(v10);
  }
  v11 = *((_DWORD *)this + 273);
  if ( v11 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v11 + 4))(v11);
  v12 = *((_DWORD *)this + 272);
  *((_DWORD *)this + 273) = 0;
  if ( v12 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v12 + 4))(v12);
  v13 = *((_DWORD *)this + 271);
  *((_DWORD *)this + 272) = 0;
  if ( v13 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v13 + 4))(v13);
  v14 = *((_DWORD *)this + 1);
  *((_DWORD *)this + 271) = 0;
  if ( v14 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v14 + 4))(v14);
  *((_DWORD *)this + 1) = 0;
  LevelStorage::~LevelStorage(this);
}


// ===== _ZN9DBStorageD0Ev @ 0x2ff550 =====
void __fastcall DBStorage::~DBStorage(DBStorage *this)
{
  DBStorage::~DBStorage(this);
  operator delete(this);
}


// ===== _ZN9DBStorageC1ERKSsS1_ @ 0x2ff564 =====
// Alternative name is '_ZN9DBStorageC2ERKSsS1_'
int __fastcall DBStorage::DBStorage(int a1, int a2, int a3)
{
  char *v6; // r0
  __int64 v7; // r4
  __int64 v8; // r0
  int v9; // r3
  char *v10; // r3
  int v11; // r0
  int v12; // r2
  int v13; // r3
  int v14; // r0
  int v15; // r3
  char *v16; // r0
  char *v17; // r0
  void *v18; // r0
  int v20; // r0
  unsigned int *v21; // r3
  int v22; // r2
  unsigned int *v23; // r3
  int v24; // r2
  unsigned int *v25; // r3
  int v26; // r2
  unsigned int *v27; // r3
  int v28; // r2
  leveldb::Options *v29; // [sp+0h] [bp-24h]
  int v30; // [sp+4h] [bp-20h]
  int v31; // [sp+10h] [bp-14h] BYREF
  int v32; // [sp+14h] [bp-10h] BYREF
  void *v33; // [sp+18h] [bp-Ch] BYREF
  char *filename; // [sp+1Ch] [bp-8h] BYREF

  v29 = (leveldb::Options *)(a1 + 8);
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)a1 = &off_442288;
  v30 = a1 + 1100;
  leveldb::Options::Options((leveldb::Options *)(a1 + 8));
  *(_BYTE *)(a1 + 1072) = 0;
  *(_BYTE *)(a1 + 1073) = 1;
  *(_DWORD *)(a1 + 1076) = 0;
  *(_BYTE *)(a1 + 1080) = 0;
  *(_DWORD *)(a1 + 1084) = 0;
  *(_DWORD *)(a1 + 1088) = 0;
  *(_DWORD *)(a1 + 1092) = 0;
  *(_DWORD *)(a1 + 1096) = 0;
  sub_3AB8DC(v30, &Util::EMPTY_STRING);
  sub_3AB8DC(a1 + 1104, a2);
  sub_3AB8DC(a1 + 1108, a3);
  *(_DWORD *)(a1 + 1112) = &dword_FAFC44;
  sub_3AB8DC(&v31, a3);
  sub_3AB500(&v31, "/db", 3);
  File::createFolder(&v31);
  sub_3AB8DC(&filename, &v31);
  sub_3AB500(&filename, "/LOCK", 5);
  remove(filename);
  v6 = filename - 12;
  if ( filename - 12 != (char *)&dword_FAFC38 )
  {
    v21 = (unsigned int *)(filename - 4);
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 <= 0 )
      operator delete(v6);
  }
  v7 = ((__int64 (__fastcall *)(int))*(_DWORD *)(*(_DWORD *)AppPlatform::_singleton + 204))(AppPlatform::_singleton);
  LODWORD(v8) = leveldb::NewBloomFilterPolicy((leveldb *)&byte_9[1], SHIDWORD(v7));
  v9 = *(_DWORD *)(a1 + 1088);
  *(_DWORD *)(a1 + 1088) = v8;
  if ( v9 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v9 + 4))(v9);
  LODWORD(v8) = &filename;
  _createCache(v8, v7);
  v10 = filename;
  v11 = *(_DWORD *)(a1 + 1084);
  filename = 0;
  *(_DWORD *)(a1 + 1084) = v10;
  if ( v11 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v11 + 4))(v11);
    if ( filename )
      (*(void (__fastcall **)(char *))(*(_DWORD *)filename + 4))(filename);
  }
  v12 = *(_DWORD *)(a1 + 1084);
  v13 = *(_DWORD *)(a1 + 1088);
  *(_DWORD *)(a1 + 36) = 163840;
  *(_DWORD *)(a1 + 32) = v12;
  *(_DWORD *)(a1 + 1068) = v13;
  *(_BYTE *)(a1 + 12) = 1;
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 24) = _writeBufferSize(v7);
  v14 = operator new(0x20u);
  *(_BYTE *)(v14 + 24) = 2;
  *(_QWORD *)(v14 + 8) = 0;
  *(_QWORD *)(v14 + 16) = 0;
  *(_DWORD *)(v14 + 28) = -1;
  *(_DWORD *)v14 = off_47F250;
  v15 = *(_DWORD *)(a1 + 1092);
  *(_DWORD *)(a1 + 1092) = v14;
  if ( v15 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v15 + 4))(v15);
    v14 = *(_DWORD *)(a1 + 1092);
  }
  *(_DWORD *)(a1 + 44) = v14;
  v32 = 0;
  leveldb::DB::Open(&v33, v29, &v31, &v32);
  if ( !v33 || DBStorage::tryRepair(a1, (int)&v31) )
  {
    v20 = *(_DWORD *)(a1 + 4);
    *(_DWORD *)(a1 + 4) = v32;
    if ( v20 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v20 + 4))(v20);
  }
  leveldb::Status::ToString((leveldb::Status *)&filename);
  v16 = filename - 12;
  if ( filename - 12 != (char *)&dword_FAFC38 )
  {
    v27 = (unsigned int *)(filename - 4);
    __dmb(0xFu);
    do
      v28 = __ldrex(v27);
    while ( __strex(v28 - 1, v27) );
    __dmb(0xFu);
    if ( v28 <= 0 )
      operator delete(v16);
  }
  *(_DWORD *)(a1 + 1096) = _convertError((unsigned int *)&v33);
  leveldb::Status::ToString((leveldb::Status *)&filename);
  sub_3A9DD0(v30, &filename);
  v17 = filename - 12;
  if ( filename - 12 != (char *)&dword_FAFC38 )
  {
    v25 = (unsigned int *)(filename - 4);
    __dmb(0xFu);
    do
      v26 = __ldrex(v25);
    while ( __strex(v26 - 1, v25) );
    __dmb(0xFu);
    if ( v26 <= 0 )
      operator delete(v17);
  }
  if ( v33 )
    operator delete[](v33);
  v18 = (void *)(v31 - 12);
  if ( (int *)(v31 - 12) != &dword_FAFC38 )
  {
    v23 = (unsigned int *)(v31 - 4);
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 - 1, v23) );
    __dmb(0xFu);
    if ( v24 <= 0 )
      operator delete(v18);
  }
  return a1;
}


// ===== _ZN9DBStorage5_readERKSs @ 0x2ff870 =====
bool __fastcall DBStorage::_read(int a1, int *a2)
{
  _DWORD *v2; // r5

  v2 = (_DWORD *)(a1 + 1112);
  sub_3AA778(a1 + 1112, 0, *(_DWORD *)(*(_DWORD *)(a1 + 1112) - 12), 0);
  return DBStorage::_read(a1, a2, v2);
}


// ===== _ZN9DBStorage8loadDataERKSs @ 0x2ff89c =====
int __fastcall DBStorage::loadData(int a1, int a2, int *a3)
{
  if ( DBStorage::_read(a2, a3) )
    sub_3AB8DC(a1, a2 + 1112);
  else
    sub_3AB8DC(a1, &Util::EMPTY_STRING);
  return a1;
}


// ===== _ZN9DBStorage6hasKeyERKSs @ 0x2ff8d4 =====
bool __fastcall DBStorage::hasKey(int a1, void **a2)
{
  int v3; // r0
  int v4; // r2
  int v5; // r4
  void (__fastcall *v6)(int, void **); // r7
  _BOOL4 v7; // r5
  size_t v9; // r2
  void *s1; // [sp+0h] [bp-Ch] BYREF
  int v11; // [sp+4h] [bp-8h]

  v3 = (*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(a1 + 4) + 24))(*(_DWORD *)(a1 + 4), a1 + 1072);
  v4 = *((_DWORD *)*a2 - 3);
  v5 = v3;
  v6 = *(void (__fastcall **)(int, void **))(*(_DWORD *)v3 + 20);
  s1 = *a2;
  v11 = v4;
  v6(v3, &s1);
  if ( (*(int (__fastcall **)(int))(*(_DWORD *)v5 + 8))(v5) )
  {
    (*(void (__fastcall **)(void **, int))(*(_DWORD *)v5 + 32))(&s1, v5);
    v9 = *((_DWORD *)*a2 - 3);
    v7 = v9 == v11 && memcmp(s1, *a2, v9) == 0;
  }
  else
  {
    v7 = 0;
  }
  (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
  return v7;
}


// ===== _ZN9DBStorage19deleteAllWithPrefixERKN7leveldb5SliceE @ 0x2ffa70 =====
void __fastcall DBStorage::deleteAllWithPrefix(int a1, int a2)
{
  int v3; // r4
  int v4; // r0
  int v5; // r1
  int v6; // [sp+4h] [bp+0h] BYREF
  void *s1; // [sp+8h] [bp+4h] BYREF
  unsigned int v8; // [sp+Ch] [bp+8h]

  v3 = (*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(a1 + 4) + 24))(*(_DWORD *)(a1 + 4), a1 + 1072);
  leveldb::WriteBatch::WriteBatch((leveldb::WriteBatch *)&v6);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)v3 + 20))(v3, a2);
  while ( 1 )
  {
    v4 = (*(int (__fastcall **)(int))(*(_DWORD *)v3 + 8))(v3);
    v5 = v3;
    if ( !v4 )
      break;
    (*(void (__fastcall **)(void **, int))(*(_DWORD *)v3 + 32))(&s1, v3);
    v5 = v8;
    if ( v8 < *(_DWORD *)(a2 + 4) || memcmp(s1, *(const void **)a2, *(_DWORD *)(a2 + 4)) )
      break;
    (*(void (__fastcall **)(void **, int))(*(_DWORD *)v3 + 32))(&s1, v3);
    leveldb::WriteBatch::Delete(&v6, &s1);
    (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 24))(v3);
  }
  (*(void (__fastcall **)(int, int))(*(_DWORD *)v3 + 4))(v3, v5);
  leveldb::WriteBatch::~WriteBatch((leveldb::WriteBatch *)&v6);
}


// ===== _ZN9DBStorage8saveDataERKSsS1_ @ 0x2ffcc0 =====
void __fastcall DBStorage::saveData(int a1, int a2, int a3)
{
  void *v6; // r4
  void *v7; // r4
  int *v8; // r0
  unsigned int *v9; // r2
  int v10; // r3
  void *v11; // [sp+4h] [bp-8h] BYREF

  v6 = (void *)operator new(4u);
  sub_3AB8DC(v6, a3);
  v11 = v6;
  DBStorage::_writeAsync(a1, a2, (unsigned int *)&v11);
  v7 = v11;
  if ( v11 )
  {
    v8 = (int *)(*(_DWORD *)v11 - 12);
    if ( v8 != &dword_FAFC38 )
    {
      v9 = (unsigned int *)(*(_DWORD *)v11 - 4);
      __dmb(0xFu);
      do
        v10 = __ldrex(v9);
      while ( __strex(v10 - 1, v9) );
      __dmb(0xFu);
      if ( v10 <= 0 )
        operator delete(v8);
    }
    operator delete(v7);
  }
}


// ===== _ZN9DBStorage8writeTagERKSsR11CompoundTag @ 0x2ffd34 =====
void __fastcall DBStorage::writeTag(int *a1, int *a2, int a3)
{
  int *v3; // r5
  void *v7; // r0
  unsigned int *v8; // r3
  int v9; // r2
  int v10; // [sp+4h] [bp-10h] BYREF
  _DWORD v11[3]; // [sp+8h] [bp-Ch] BYREF

  v3 = a1 + 278;
  sub_3AA778(a1 + 278, 0, *(_DWORD *)(a1[278] - 12), 0);
  v11[1] = v3;
  v11[0] = &off_427DF0;
  if ( a3 )
  {
    (*(void (__fastcall **)(int *, int))(*(_DWORD *)a3 + 44))(&v10, a3);
    Tag::writeNamedTag((int)&v10, a3, (int)v11);
    v7 = (void *)(v10 - 12);
    if ( (int *)(v10 - 12) != &dword_FAFC38 )
    {
      v8 = (unsigned int *)(v10 - 4);
      __dmb(0xFu);
      do
        v9 = __ldrex(v8);
      while ( __strex(v9 - 1, v8) );
      __dmb(0xFu);
      if ( v9 <= 0 )
        operator delete(v7);
    }
  }
  DBStorage::_write((DBStorage *)a1, a2, v3);
}


// ===== _ZN9DBStorage7readTagERKSs @ 0x2ffdcc =====
NbtIo *__fastcall DBStorage::readTag(NbtIo *a1, int a2, int *a3)
{
  _DWORD v6[2]; // [sp+0h] [bp-120h] BYREF
  _BYTE v7[276]; // [sp+8h] [bp-118h] BYREF

  if ( DBStorage::_read(a2, a3) )
  {
    RakNet::BitStream::BitStream(
      (RakNet::BitStream *)v7,
      *(unsigned __int8 **)(a2 + 1112),
      *(_DWORD *)(*(_DWORD *)(a2 + 1112) - 12),
      0);
    v6[1] = v7;
    v6[0] = &off_427C00;
    NbtIo::read(a1, (IDataInput *)v6);
    v6[0] = &off_4279D0;
    RakNet::BitStream::~BitStream((RakNet::BitStream *)v7);
  }
  else
  {
    *(_DWORD *)a1 = 0;
  }
  return a1;
}


// ===== _ZN9DBStorage13asyncWriteTagERKSsR11CompoundTag @ 0x2ffe4c =====
void __fastcall DBStorage::asyncWriteTag(int a1, int a2, int a3)
{
  _DWORD *v6; // r0
  void *v7; // r5
  char *v8; // r0
  void *v9; // r4
  int *v10; // r0
  unsigned int *v11; // r3
  int v12; // r2
  unsigned int *v13; // r3
  int v14; // r2
  void *v15; // [sp+4h] [bp-10h] BYREF
  _DWORD v16[3]; // [sp+8h] [bp-Ch] BYREF

  v6 = (_DWORD *)operator new(4u);
  *v6 = &dword_FAFC44;
  v7 = v6;
  v16[1] = v6;
  v16[0] = &off_427DF0;
  if ( a3 )
  {
    (*(void (__fastcall **)(void **, int))(*(_DWORD *)a3 + 44))(&v15, a3);
    Tag::writeNamedTag((int)&v15, a3, (int)v16);
    v8 = (char *)v15 - 12;
    if ( (char *)v15 - 12 != (char *)&dword_FAFC38 )
    {
      v11 = (unsigned int *)((char *)v15 - 4);
      __dmb(0xFu);
      do
        v12 = __ldrex(v11);
      while ( __strex(v12 - 1, v11) );
      __dmb(0xFu);
      if ( v12 <= 0 )
        operator delete(v8);
    }
  }
  v15 = v7;
  DBStorage::_writeAsync(a1, a2, (unsigned int *)&v15);
  v9 = v15;
  if ( v15 )
  {
    v10 = (int *)(*(_DWORD *)v15 - 12);
    if ( v10 != &dword_FAFC38 )
    {
      v13 = (unsigned int *)(*(_DWORD *)v15 - 4);
      __dmb(0xFu);
      do
        v14 = __ldrex(v13);
      while ( __strex(v14 - 1, v13) );
      __dmb(0xFu);
      if ( v14 <= 0 )
        operator delete(v10);
    }
    operator delete(v9);
  }
}


// ===== _ZN9DBStorage23_legacyLoadClientPlayerERKSs @ 0x300084 =====
NbtIo *__fastcall DBStorage::_legacyLoadClientPlayer(NbtIo *a1, int a2, int a3)
{
  int v3; // r4
  FILE *v6; // r0
  FILE *v7; // r4
  FILE *RemainingSize; // r0
  char *v9; // r0
  char *v10; // r0
  int v12; // r3
  char *v13; // r0
  unsigned int *v14; // r3
  int v15; // r2
  unsigned int *v16; // r3
  int v17; // r2
  unsigned int *v18; // r3
  int v19; // r2
  const char *v20; // [sp+4h] [bp+0h] BYREF
  char *filename; // [sp+8h] [bp+4h] BYREF
  _BYTE v22[4]; // [sp+Ch] [bp+8h] BYREF
  size_t n; // [sp+10h] [bp+Ch] BYREF
  char *v24; // [sp+14h] [bp+10h] BYREF
  _BYTE ptr[8]; // [sp+18h] [bp+14h] BYREF
  _DWORD v26[4]; // [sp+20h] [bp+1Ch] BYREF

  v3 = a2 + 1108;
  sub_3AB8DC(&v20, a2 + 1108);
  sub_3AB500(&v20, "/players/", 9);
  getPlayerFilename(&filename, v3, a3);
  v6 = fopen(filename, "rb");
  v7 = v6;
  if ( v6 )
  {
    fread(ptr, 1u, 4u, v6);
    fread(v22, 4u, 1u, v7);
    fread(&n, 4u, 1u, v7);
    RemainingSize = File::getRemainingSize(v7);
    if ( (int)RemainingSize >= (int)n && (int)n > 0 )
    {
      v24 = (char *)sub_3AA64C(n, 0, v26);
      fread(v24, 1u, n, v7);
      fclose(v7);
      remove(filename);
      File::deleteEmptyDirectory(&v20);
      v26[1] = 0;
      v12 = *((_DWORD *)v24 - 3);
      v26[3] = &v24;
      v26[0] = &off_42AA08;
      v26[2] = v12;
      NbtIo::read(a1, (IDataInput *)v26);
      v13 = v24 - 12;
      v26[0] = &off_4279D0;
      if ( v24 - 12 != (char *)&dword_FAFC38 )
      {
        v14 = (unsigned int *)(v24 - 4);
        __dmb(0xFu);
        do
          v15 = __ldrex(v14);
        while ( __strex(v15 - 1, v14) );
        __dmb(0xFu);
        if ( v15 <= 0 )
          operator delete(v13);
      }
    }
    else
    {
      fclose(v7);
      *(_DWORD *)a1 = 0;
    }
  }
  else
  {
    *(_DWORD *)a1 = 0;
  }
  v9 = filename - 12;
  if ( filename - 12 != (char *)&dword_FAFC38 )
  {
    v18 = (unsigned int *)(filename - 4);
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 <= 0 )
      operator delete(v9);
  }
  v10 = (char *)(v20 - 12);
  if ( v20 - 12 != (const char *)&dword_FAFC38 )
  {
    v16 = (unsigned int *)(v20 - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v10);
  }
  return a1;
}


// ===== _ZN9DBStorage10_playerKeyERKSs @ 0x300214 =====
_DWORD *__fastcall DBStorage::_playerKey(_DWORD *a1, int a2, const void **a3)
{
  const void *v4; // r0
  size_t v6; // r2

  v4 = *a3;
  v6 = *((_DWORD *)*a3 - 3);
  if ( !v6 || v6 == *(_DWORD *)(dword_FA4CD4 - 12) && !memcmp(v4, (const void *)dword_FA4CD4, v6) )
  {
    sub_3AB8DC(a1, &dword_FA4CD4);
    return a1;
  }
  else
  {
    *a1 = &dword_FAFC44;
    sub_3AB2C0(a1, *((_DWORD *)*a3 - 3) + 7);
    sub_3AB500(a1, "player_", 7);
    sub_3AB378(a1, a3);
    return a1;
  }
}


// ===== _ZN9DBStorage14savePlayerDataERKSsS1_ @ 0x300294 =====
void __fastcall DBStorage::savePlayerData(int a1, const void **a2, int a3)
{
  void *v5; // r8
  void *v6; // r5
  int *v7; // r0
  void *v8; // r0
  unsigned int *v9; // r3
  int v10; // r2
  unsigned int *v11; // r3
  int v12; // r2
  int v13; // [sp+8h] [bp-8h] BYREF
  void *v14; // [sp+Ch] [bp-4h] BYREF

  DBStorage::_playerKey(&v13, a1, a2);
  v5 = (void *)operator new(4u);
  sub_3AB8DC(v5, a3);
  v14 = v5;
  DBStorage::_writeAsync(a1, (int)&v13, (unsigned int *)&v14);
  v6 = v14;
  if ( v14 )
  {
    v7 = (int *)(*(_DWORD *)v14 - 12);
    if ( v7 != &dword_FAFC38 )
    {
      v11 = (unsigned int *)(*(_DWORD *)v14 - 4);
      __dmb(0xFu);
      do
        v12 = __ldrex(v11);
      while ( __strex(v12 - 1, v11) );
      __dmb(0xFu);
      if ( v12 <= 0 )
        operator delete(v7);
    }
    operator delete(v6);
  }
  v8 = (void *)(v13 - 12);
  if ( (int *)(v13 - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v13 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v8);
  }
}


// ===== _ZN9DBStorage10_playerKeyER6Player @ 0x30034c =====
DBStorage *__fastcall DBStorage::_playerKey(DBStorage *this, Player *a2, const void **a3)
{
  int v6; // r0
  const void **v7; // r2

  v6 = (*((int (__fastcall **)(const void **))*a3 + 195))(a3);
  v7 = a3 + 808;
  if ( v6 )
    v7 = (const void **)&dword_FA4CD4;
  DBStorage::_playerKey(this, (int)a2, v7);
  return this;
}


// ===== _ZN9DBStorage16loadAllPlayerIDsEv @ 0x30cedc =====
DBStorage *__fastcall DBStorage::loadAllPlayerIDs(DBStorage *this, int a2)
{
  int v4; // r0
  int v5; // r5
  int v6; // r3
  void *v7; // r0
  char *v8; // r2
  int v9; // r5
  int v10; // r6
  int v11; // r9
  int v12; // r3
  int *v13; // r0
  _DWORD *v14; // r5
  _DWORD *v15; // r6
  int *v16; // r0
  void *v17; // r0
  unsigned int *v19; // r3
  int v20; // r2
  unsigned int *v21; // r3
  int v22; // r2
  unsigned int *v23; // r3
  int v24; // r2
  _DWORD v25[2]; // [sp+8h] [bp-1Ch] BYREF
  void *v26; // [sp+10h] [bp-14h] BYREF
  _BYTE *v27; // [sp+14h] [bp-10h]
  int v28; // [sp+18h] [bp-Ch]
  int *v29; // [sp+1Ch] [bp-8h]

  v26 = 0;
  v27 = 0;
  v28 = 0;
  v29 = &dword_FAFC44;
  sub_3AB8DC(v25, &dword_FA4CD4);
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  v4 = operator new(4u);
  v5 = v4 + 4;
  *(_DWORD *)this = v4;
  *((_DWORD *)this + 2) = v4 + 4;
  if ( v4 )
    sub_3AB8DC(v4, v25);
  v6 = v25[0];
  *((_DWORD *)this + 1) = v5;
  v7 = (void *)(v6 - 12);
  if ( (int *)(v6 - 12) != &dword_FAFC38 )
  {
    v23 = (unsigned int *)(v6 - 4);
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 - 1, v23) );
    __dmb(0xFu);
    if ( v24 <= 0 )
      operator delete(v7);
  }
  v25[0] = "player_";
  v25[1] = 7;
  DBStorage::_read(a2, (int)v25, (int)&v26);
  v8 = (char *)v26;
  v9 = 0;
  v10 = 0;
  v11 = -1431655765 * ((v27 - (_BYTE *)v26) >> 2);
  if ( v11 )
  {
    while ( 1 )
    {
      v12 = *((_DWORD *)this + 1);
      if ( v12 == *((_DWORD *)this + 2) )
      {
        std::vector<std::string>::_M_emplace_back_aux<std::string const>((char **)this, (int)&v8[v9]);
      }
      else
      {
        if ( v12 )
        {
          sub_3AB8DC(*((_DWORD *)this + 1), &v8[v9]);
          v12 = *((_DWORD *)this + 1);
        }
        *((_DWORD *)this + 1) = v12 + 4;
      }
      ++v10;
      v9 += 12;
      if ( v11 == v10 )
        break;
      v8 = (char *)v26;
    }
  }
  v13 = v29 - 3;
  if ( v29 - 3 != &dword_FAFC38 )
  {
    v21 = (unsigned int *)(v29 - 1);
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 <= 0 )
      operator delete(v13);
  }
  v14 = v26;
  v15 = v27;
  if ( v26 == v27 )
  {
    v17 = v26;
  }
  else
  {
    do
    {
      v16 = (int *)(*v14 - 12);
      if ( v16 != &dword_FAFC38 )
      {
        v19 = (unsigned int *)(*v14 - 4);
        __dmb(0xFu);
        do
          v20 = __ldrex(v19);
        while ( __strex(v20 - 1, v19) );
        __dmb(0xFu);
        if ( v20 <= 0 )
          operator delete(v16);
      }
      v14 += 3;
    }
    while ( v15 != v14 );
    v17 = v26;
  }
  if ( v17 )
    operator delete(v17);
  return this;
}


// ===== _ZN9DBStorage4saveER6Player @ 0x31abbc =====
void __fastcall DBStorage::save(DBStorage *this, const void **a2)
{
  void *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  int v7; // [sp+4h] [bp-28h] BYREF
  _BYTE v8[36]; // [sp+8h] [bp-24h] BYREF

  CompoundTag::CompoundTag((CompoundTag *)v8);
  (*((void (__fastcall **)(const void **, _BYTE *))*a2 + 73))(a2, v8);
  DBStorage::_playerKey((DBStorage *)&v7, this, a2);
  DBStorage::asyncWriteTag((int)this, (int)&v7, (int)v8);
  v4 = (void *)(v7 - 12);
  if ( (int *)(v7 - 12) != &dword_FAFC38 )
  {
    v5 = (unsigned int *)(v7 - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v4);
  }
  CompoundTag::~CompoundTag((CompoundTag *)v8);
}


// ===== _ZN9DBStorage17_legacyLoadPlayerERKSs @ 0x31ac38 =====
int *__fastcall DBStorage::_legacyLoadPlayer(int *a1, int a2, const void **a3)
{
  void *v6; // r0
  void *v7; // r0
  int v9; // r3
  int v10; // r0
  char *LoadedPlayerTag; // r0
  char *v12; // r0
  unsigned int *v13; // r3
  int v14; // r2
  unsigned int *v15; // r3
  int v16; // r2
  int v17; // [sp+4h] [bp-78h] BYREF
  _DWORD v18[13]; // [sp+8h] [bp-74h] BYREF
  char v19[64]; // [sp+3Ch] [bp-40h] BYREF

  *a1 = 0;
  LevelData::LevelData((LevelData *)v18);
  if ( *((_DWORD *)*a3 - 3) )
  {
    DBStorage::_legacyLoadClientPlayer((NbtIo *)&v17, a2, (int)a3);
  }
  else
  {
    if ( !(*(int (__fastcall **)(int, _DWORD *))(*(_DWORD *)a2 + 8))(a2, v18)
      || (LoadedPlayerTag = LevelData::getLoadedPlayerTag((LevelData *)v18),
          CompoundTag::isEmpty((CompoundTag *)LoadedPlayerTag)) )
    {
LABEL_3:
      if ( !*a1 )
        goto LABEL_5;
      goto LABEL_4;
    }
    v12 = LevelData::getLoadedPlayerTag((LevelData *)v18);
    (*(void (__fastcall **)(int *, char *))(*(_DWORD *)v12 + 48))(&v17, v12);
  }
  v9 = v17;
  v10 = *a1;
  v17 = 0;
  *a1 = v9;
  if ( !v10 )
    goto LABEL_3;
  (*(void (__fastcall **)(int))(*(_DWORD *)v10 + 4))(v10);
  if ( !v17 )
    goto LABEL_3;
  (*(void (__fastcall **)(int))(*(_DWORD *)v17 + 4))(v17);
  if ( !*a1 )
    goto LABEL_5;
LABEL_4:
  DBStorage::_playerKey(&v17, a2, a3);
  DBStorage::asyncWriteTag(a2, (int)&v17, *a1);
  v6 = (void *)(v17 - 12);
  if ( (int *)(v17 - 12) != &dword_FAFC38 )
  {
    v15 = (unsigned int *)(v17 - 4);
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 - 1, v15) );
    __dmb(0xFu);
    if ( v16 <= 0 )
      operator delete(v6);
  }
LABEL_5:
  CompoundTag::~CompoundTag((CompoundTag *)v19);
  v7 = (void *)(v18[0] - 12);
  if ( (int *)(v18[0] - 12) != &dword_FAFC38 )
  {
    v13 = (unsigned int *)(v18[0] - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v7);
  }
  return a1;
}


// ===== _ZN9DBStorage14loadPlayerDataERKSs @ 0x31ad5c =====
NbtIo *__fastcall DBStorage::loadPlayerData(NbtIo *a1, int a2, const void **a3)
{
  void *v6; // r0
  int v8; // r3
  int v9; // r0
  unsigned int *v10; // r1
  int v11; // r3
  int v12; // [sp+4h] [bp-4h] BYREF

  DBStorage::_playerKey(&v12, a2, a3);
  DBStorage::readTag(a1, a2, &v12);
  v6 = (void *)(v12 - 12);
  if ( (int *)(v12 - 12) != &dword_FAFC38 )
  {
    v10 = (unsigned int *)(v12 - 4);
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 <= 0 )
      operator delete(v6);
  }
  if ( !*(_DWORD *)a1 )
  {
    DBStorage::_legacyLoadPlayer(&v12, a2, a3);
    v8 = v12;
    v9 = *(_DWORD *)a1;
    v12 = 0;
    *(_DWORD *)a1 = v8;
    if ( v9 )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)v9 + 4))(v9);
      if ( v12 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v12 + 4))(v12);
    }
  }
  return a1;
}


// ===== DATA _ZTV9DBStorage @ 0x442280 =====
// hex: 0000000000000000a9f32f0051f52f0059df2d0011042e0061df2d0081ba2d00
// ===== DATA _ZTV9DBStorage_ptr @ 0x483550 =====
// hex: 80224400180544004c57fa003c57fa006823440088234400a0234400d8234400
