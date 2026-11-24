// ===== _ZN7leveldb10CompressorD2Ev @ 0x251954 =====
// Alternative name is '_ZN7leveldb10CompressorD1Ev'
void __fastcall leveldb::Compressor::~Compressor(leveldb::Compressor *this)
{
  *(_DWORD *)this = &off_437858;
}


// ===== _ZN7leveldb10CompressorD0Ev @ 0x252988 =====
void __fastcall leveldb::Compressor::~Compressor(leveldb::Compressor *this)
{
  *(_DWORD *)this = &off_437858;
  operator delete(this);
}


// ===== _ZN7leveldb2DBD2Ev @ 0x33c130 =====
// Alternative name is '_ZN7leveldb2DBD1Ev'
void __fastcall leveldb::DB::~DB(leveldb::DB *this)
{
  *(_DWORD *)this = off_47F100;
}


// ===== _ZN7leveldb8SnapshotD2Ev @ 0x33c154 =====
// Alternative name is '_ZN7leveldb8SnapshotD1Ev'
void __fastcall leveldb::Snapshot::~Snapshot(leveldb::Snapshot *this)
{
  *(_DWORD *)this = off_47F0F0;
}


// ===== _ZN7leveldb12SnapshotImplD2Ev @ 0x33c178 =====
// Alternative name is '_ZN7leveldb12SnapshotImplD1Ev'
void __fastcall leveldb::SnapshotImpl::~SnapshotImpl(leveldb::SnapshotImpl *this)
{
  *(_DWORD *)this = off_47F0E0;
  leveldb::Snapshot::~Snapshot(this);
}


// ===== _ZN7leveldb6DBImpl11GetSnapshotEv @ 0x33c1ac =====
int __fastcall leveldb::DBImpl::GetSnapshot(leveldb::DBImpl *this)
{
  leveldb::port::Mutex *v1; // r10
  char *v3; // r8
  __int64 v4; // r4
  int v5; // r0
  int v6; // r3
  int v7; // r6

  v1 = (leveldb::DBImpl *)((char *)this + 1104);
  v3 = (char *)this + 1200;
  leveldb::port::Mutex::Lock((leveldb::DBImpl *)((char *)this + 1104));
  v4 = *(_QWORD *)(*((_DWORD *)this + 316) + 40);
  v5 = operator new(0x20u);
  v6 = *((_DWORD *)this + 304);
  v7 = v5;
  *(_DWORD *)(v5 + 16) = v6;
  *(_DWORD *)(v5 + 20) = v3;
  *(_QWORD *)(v5 + 8) = v4;
  *(_DWORD *)v5 = off_47F0E0;
  *(_DWORD *)(v5 + 24) = v3;
  *(_DWORD *)(v6 + 20) = v5;
  *(_DWORD *)(*(_DWORD *)(v5 + 20) + 16) = v5;
  leveldb::port::Mutex::Unlock(v1);
  return v7;
}


// ===== _ZN7leveldb2DBD0Ev @ 0x33c228 =====
void __fastcall leveldb::DB::~DB(leveldb::DB *this)
{
  leveldb::DB::~DB(this);
  operator delete(this);
}


// ===== _ZN7leveldb8SnapshotD0Ev @ 0x33c244 =====
void __fastcall leveldb::Snapshot::~Snapshot(leveldb::Snapshot *this)
{
  leveldb::Snapshot::~Snapshot(this);
  operator delete(this);
}


// ===== _ZN7leveldb12SnapshotImplD0Ev @ 0x33c260 =====
void __fastcall leveldb::SnapshotImpl::~SnapshotImpl(leveldb::SnapshotImpl *this)
{
  *(_DWORD *)this = off_47F0E0;
  leveldb::Snapshot::~Snapshot(this);
  operator delete(this);
}


// ===== _ZN7leveldb6DBImpl15ReleaseSnapshotEPKNS_8SnapshotE @ 0x33c29c =====
int __fastcall leveldb::DBImpl::ReleaseSnapshot(leveldb::DBImpl *this, char **a2)
{
  leveldb::port::Mutex *v2; // r5
  char *v4; // r6
  char *v5; // r3
  char *v6; // r2

  v2 = (leveldb::DBImpl *)((char *)this + 1104);
  v4 = (char *)this + 1200;
  leveldb::port::Mutex::Lock((leveldb::DBImpl *)((char *)this + 1104));
  if ( a2[6] != v4 )
    _assert2();
  v5 = a2[4];
  v6 = *a2;
  *((_DWORD *)v5 + 5) = a2[5];
  *((_DWORD *)a2[5] + 4) = v5;
  (*((void (__fastcall **)(char **))v6 + 1))(a2);
  return leveldb::port::Mutex::Unlock(v2);
}


// ===== _ZN7leveldb6DBImpl19GetApproximateSizesEPKNS_5RangeEiPy @ 0x33c484 =====
int __fastcall leveldb::DBImpl::GetApproximateSizes(int a1, int *a2, int a3, int a4)
{
  leveldb::Version *v7; // r10
  int v8; // r12
  int v9; // r9
  int v10; // r1
  int v11; // r0
  int v12; // r1
  int v13; // r1
  unsigned __int64 v14; // r4
  unsigned __int64 v15; // r0
  unsigned __int64 v16; // r2
  int *v17; // r0
  int *v18; // r0
  unsigned int *v20; // r3
  int v21; // r2
  unsigned int *v22; // r3
  int v23; // r2
  int v24; // [sp+0h] [bp-3Ch]
  int v25; // [sp+0h] [bp-3Ch]
  leveldb::port::Mutex *v27; // [sp+14h] [bp-28h]
  int *v28; // [sp+18h] [bp-24h] BYREF
  int *v29; // [sp+1Ch] [bp-20h] BYREF
  int v30; // [sp+20h] [bp-1Ch] BYREF
  int v31; // [sp+24h] [bp-18h]
  int v32; // [sp+28h] [bp-14h]
  int v33; // [sp+2Ch] [bp-10h]
  int v34; // [sp+30h] [bp-Ch]

  v27 = (leveldb::port::Mutex *)(a1 + 1104);
  leveldb::port::Mutex::Lock((leveldb::port::Mutex *)(a1 + 1104));
  leveldb::Version::Ref(*(leveldb::Version **)(*(_DWORD *)(a1 + 1264) + 200));
  v7 = *(leveldb::Version **)(*(_DWORD *)(a1 + 1264) + 200);
  leveldb::port::Mutex::Unlock(v27);
  if ( a3 > 0 )
  {
    v8 = a4 - 8;
    v9 = 0;
    do
    {
      v10 = a2[1];
      v30 = *a2;
      v31 = v10;
      v24 = v8;
      v28 = &dword_FAFC44;
      v32 = -1;
      v33 = 0xFFFFFF;
      v34 = 1;
      leveldb::AppendInternalKey(&v28, &v30);
      v11 = a2[2];
      v12 = a2[3];
      v29 = &dword_FAFC44;
      v32 = -1;
      v33 = 0xFFFFFF;
      v30 = v11;
      v31 = v12;
      v34 = 1;
      leveldb::AppendInternalKey(&v29, &v30);
      LODWORD(v14) = leveldb::VersionSet::ApproximateOffsetOf(
                       *(leveldb::VersionSet **)(a1 + 1264),
                       v7,
                       (const leveldb::InternalKey *)&v28);
      HIDWORD(v14) = v13;
      LODWORD(v15) = leveldb::VersionSet::ApproximateOffsetOf(
                       *(leveldb::VersionSet **)(a1 + 1264),
                       v7,
                       (const leveldb::InternalKey *)&v29);
      v16 = 0;
      if ( v14 <= v15 )
        v16 = v15 - v14;
      *(_QWORD *)(v24 + 8) = v16;
      v8 = v24 + 8;
      v17 = v29 - 3;
      if ( v29 - 3 != &dword_FAFC38 )
      {
        v20 = (unsigned int *)(v29 - 1);
        __dmb(0xFu);
        do
          v21 = __ldrex(v20);
        while ( __strex(v21 - 1, v20) );
        __dmb(0xFu);
        if ( v21 <= 0 )
        {
          operator delete(v17);
          v8 = v24 + 8;
        }
      }
      v18 = v28 - 3;
      if ( v28 - 3 != &dword_FAFC38 )
      {
        v22 = (unsigned int *)(v28 - 1);
        __dmb(0xFu);
        do
          v23 = __ldrex(v22);
        while ( __strex(v23 - 1, v22) );
        __dmb(0xFu);
        if ( v23 <= 0 )
        {
          v25 = v8;
          operator delete(v18);
          v8 = v25;
        }
      }
      ++v9;
      a2 += 4;
    }
    while ( v9 != a3 );
  }
  leveldb::port::Mutex::Lock(v27);
  leveldb::Version::Unref(v7);
  return leveldb::port::Mutex::Unlock(v27);
}


// ===== _ZN7leveldb6DBImpl11GetPropertyERKNS_5SliceEPSs @ 0x33c7a0 =====
int __fastcall leveldb::DBImpl::GetProperty(int a1, int a2, _DWORD *a3)
{
  leveldb::port::Mutex *v5; // r8
  unsigned int v7; // r1
  unsigned int v8; // r10
  char *v9; // r9
  int v10; // r5
  char *v12; // r12
  void *v13; // r0
  unsigned int *v14; // r3
  int v15; // r2
  int v16; // r0
  int v17; // r0
  size_t v18; // r0
  int v19; // r5
  __int64 *v20; // r6
  int v21; // r0
  int v22; // r9
  __int64 v23; // r0
  size_t v24; // r0
  unsigned __int64 v25; // [sp+38h] [bp-E4h] BYREF
  void *s1; // [sp+44h] [bp-D8h] BYREF
  unsigned int v27; // [sp+48h] [bp-D4h]
  char s[200]; // [sp+4Ch] [bp-D0h] BYREF

  v5 = (leveldb::port::Mutex *)(a1 + 1104);
  sub_3AA778(a3, 0, *(_DWORD *)(*a3 - 12), 0);
  leveldb::port::Mutex::Lock(v5);
  v7 = *(_DWORD *)(a2 + 4);
  s1 = *(void **)a2;
  v27 = v7;
  v8 = v7;
  if ( v7 <= 7 )
    goto LABEL_3;
  v9 = (char *)s1;
  if ( memcmp(s1, "leveldb.", 8u) )
    goto LABEL_3;
  v12 = (char *)s1 + 8;
  v27 = v8 - 8;
  s1 = (char *)s1 + 8;
  if ( v8 - 8 > 0x11 )
  {
    v16 = memcmp(v9 + 8, "num-files-at-level", 0x12u);
    v12 = v9 + 8;
    if ( !v16 )
    {
      s1 = v9 + 26;
      v27 = v8 - 26;
      v10 = leveldb::ConsumeDecimalNumber(&s1, &v25);
      if ( !v10 )
        goto LABEL_4;
      if ( !v27 && v25 <= 6 )
      {
        v17 = leveldb::VersionSet::NumLevelFiles(*(leveldb::VersionSet **)(a1 + 1264), v25);
        snprintf(s, 0x64u, "%d", v17);
        v18 = strlen(s);
        ((void (__fastcall *)(_DWORD *, char *, size_t))loc_3AADD4)(a3, s, v18);
        goto LABEL_4;
      }
      goto LABEL_3;
    }
LABEL_7:
    if ( v8 == 16 && !memcmp(v12, "sstables", 8u) )
    {
      leveldb::Version::DebugString((leveldb::Version *)&v25);
      sub_3A9DD0(a3, &v25);
      v13 = (void *)(v25 - 12);
      if ( (int *)(v25 - 12) != &dword_FAFC38 )
      {
        v14 = (unsigned int *)(v25 - 4);
        __dmb(0xFu);
        do
          v15 = __ldrex(v14);
        while ( __strex(v15 - 1, v14) );
        __dmb(0xFu);
        if ( v15 <= 0 )
          operator delete(v13);
      }
LABEL_14:
      v10 = 1;
      goto LABEL_4;
    }
    goto LABEL_3;
  }
  if ( v8 != 13 )
    goto LABEL_7;
  if ( !memcmp(v9 + 8, "stats", 5u) )
  {
    v19 = 0;
    strcpy(
      s,
      "                               Compactions\n"
      "Level  Files Size(MB) Time(sec) Read(MB) Write(MB)\n"
      "--------------------------------------------------\n");
    sub_3AB500(a3, s, 145);
    v20 = (__int64 *)(a1 + 1280);
    do
    {
      v21 = leveldb::VersionSet::NumLevelFiles(*(leveldb::VersionSet **)(a1 + 1264), v19);
      v22 = v21;
      if ( *(v20 - 1) >= 1 || v21 > 0 )
      {
        LODWORD(v23) = leveldb::VersionSet::NumLevelBytes(*(leveldb::VersionSet **)(a1 + 1264), v19);
        snprintf(
          s,
          0xC8u,
          "%3d %8d %8.0f %9.0f %8.0f %9.0f\n",
          v19,
          v22,
          (double)v23 * 0.000000953674316,
          (double)*(v20 - 1) * 0.000001,
          (double)*v20 * 0.000000953674316,
          (double)v20[1] * 0.000000953674316);
        v24 = strlen(s);
        sub_3AB500(a3, s, v24);
      }
      ++v19;
      v20 += 3;
    }
    while ( v19 != 7 );
    goto LABEL_14;
  }
LABEL_3:
  v10 = 0;
LABEL_4:
  leveldb::port::Mutex::Unlock(v5);
  return v10;
}


// ===== _ZN7leveldb6StatusaSERKS0_ @ 0x33cb20 =====
leveldb::Status *__fastcall leveldb::Status::operator=(void **a1, const char *a2)
{
  void *v3; // r3
  leveldb::Status *result; // r0

  v3 = *a1;
  result = *(leveldb::Status **)a2;
  if ( v3 != *(void **)a2 )
  {
    if ( v3 )
    {
      operator delete[](v3);
      result = *(leveldb::Status **)a2;
    }
    if ( result )
      result = (leveldb::Status *)leveldb::Status::CopyState(result, a2);
    *a1 = result;
  }
  return result;
}


// ===== _ZN7leveldb15SanitizeOptionsERKSsPKNS_21InternalKeyComparatorEPKNS_20InternalFilterPolicyERKNS_7OptionsE @ 0x33cb64 =====
_DWORD *__fastcall leveldb::SanitizeOptions(_DWORD *a1, int a2, int a3, int a4, void *src)
{
  unsigned int v9; // r1
  int v10; // r3
  int v11; // r0
  int v12; // r3
  int v13; // r3
  int v15; // r11
  char *v16; // r0
  void *v17; // r0
  int v18; // r5
  int v19; // r1
  void (__fastcall *v20)(void **, int, void **, _DWORD *); // r7
  char *v21; // r0
  void *v22; // r0
  unsigned int *v23; // r3
  int v24; // r2
  unsigned int *v25; // r3
  int v26; // r2
  unsigned int *v27; // r3
  int v28; // r2
  void (__fastcall *v29)(void **, int, int *, void **); // [sp+4h] [bp-18h]
  int v30; // [sp+Ch] [bp-10h] BYREF
  void *v31; // [sp+10h] [bp-Ch] BYREF
  void *v32[2]; // [sp+14h] [bp-8h] BYREF

  memcpy(a1, src, 0x428u);
  v10 = *((_DWORD *)src + 265);
  v11 = a1[5];
  *a1 = a3;
  if ( !v10 )
    a4 = 0;
  a1[265] = a4;
  if ( v11 <= 50000 )
  {
    if ( v11 <= 73 )
      a1[5] = 74;
  }
  else
  {
    a1[5] = 50000;
  }
  v12 = a1[4];
  if ( v12 <= 0x40000000 )
  {
    if ( v12 < 0x10000 )
      a1[4] = 0x10000;
  }
  else
  {
    a1[4] = 0x40000000;
  }
  v13 = a1[7];
  if ( v13 <= 0x400000 )
  {
    if ( v13 < 1024 )
      a1[7] = 1024;
  }
  else
  {
    a1[7] = 0x400000;
  }
  if ( !a1[3] )
  {
    (*(void (__fastcall **)(void **))(**((_DWORD **)src + 2) + 32))(v32);
    if ( v32[0] )
      operator delete[](v32[0]);
    v15 = *((_DWORD *)src + 2);
    v29 = *(void (__fastcall **)(void **, int, int *, void **))(*(_DWORD *)v15 + 44);
    leveldb::InfoLogFileName(&v30, a2);
    leveldb::OldInfoLogFileName(&v31, a2);
    v29(v32, v15, &v30, &v31);
    if ( v32[0] )
      operator delete[](v32[0]);
    v16 = (char *)v31 - 12;
    if ( (char *)v31 - 12 != (char *)&dword_FAFC38 )
    {
      v27 = (unsigned int *)((char *)v31 - 4);
      __dmb(0xFu);
      do
        v28 = __ldrex(v27);
      while ( __strex(v28 - 1, v27) );
      __dmb(0xFu);
      if ( v28 <= 0 )
        operator delete(v16);
    }
    v17 = (void *)(v30 - 12);
    if ( (int *)(v30 - 12) != &dword_FAFC38 )
    {
      v25 = (unsigned int *)(v30 - 4);
      __dmb(0xFu);
      do
        v26 = __ldrex(v25);
      while ( __strex(v26 - 1, v25) );
      __dmb(0xFu);
      if ( v26 <= 0 )
        operator delete(v17);
    }
    v18 = *((_DWORD *)src + 2);
    v19 = a2;
    v20 = *(void (__fastcall **)(void **, int, void **, _DWORD *))(*(_DWORD *)v18 + 68);
    leveldb::InfoLogFileName(v32, v19);
    v20(&v31, v18, v32, a1 + 3);
    v21 = (char *)v32[0] - 12;
    if ( (char *)v32[0] - 12 != (char *)&dword_FAFC38 )
    {
      v23 = (unsigned int *)((char *)v32[0] - 4);
      __dmb(0xFu);
      do
      {
        v24 = __ldrex(v23);
        v9 = v24 - 1;
      }
      while ( __strex(v24 - 1, v23) );
      __dmb(0xFu);
      if ( v24 <= 0 )
        operator delete(v21);
    }
    v22 = v31;
    if ( v31 )
    {
      a1[3] = 0;
      operator delete[](v22);
    }
  }
  if ( !a1[6] )
    a1[6] = leveldb::NewLRUCache((leveldb *)&unk_800000, v9);
  return a1;
}


// ===== _ZN7leveldb6DBImplC2ERKNS_7OptionsERKSs @ 0x33cdec =====
// Alternative name is '_ZN7leveldb6DBImplC1ERKNS_7OptionsERKSs'
int __fastcall leveldb::DBImpl::DBImpl(int a1, int *src, int a3)
{
  int v5; // r9
  int v7; // r8
  int v8; // lr
  int v9; // lr
  int v10; // r3
  leveldb::MemTable *v11; // r11
  int v12; // r0
  unsigned int v13; // r3
  int v14; // r11
  int v15; // r0
  int *v16; // r1
  int v17; // r2
  int v18; // r3
  leveldb::WriteBatch *v19; // r11
  int v20; // r5
  int v21; // r4
  int v22; // r4
  unsigned int v24; // [sp+8h] [bp-Ch]
  leveldb::InternalKeyComparator *v25; // [sp+Ch] [bp-8h]

  v5 = a1 + 24;
  v25 = (leveldb::InternalKeyComparator *)(a1 + 8);
  v7 = *src;
  *(_DWORD *)(a1 + 4) = src[2];
  *(_DWORD *)a1 = off_47F138;
  v8 = src[265];
  *(_DWORD *)(a1 + 12) = v7;
  *(_DWORD *)(a1 + 8) = off_47F170;
  *(_DWORD *)(a1 + 20) = v8;
  *(_DWORD *)(a1 + 16) = off_47F190;
  leveldb::SanitizeOptions((_DWORD *)(a1 + 24), a3, a1 + 8, a1 + 16, src);
  v9 = *(_DWORD *)(a1 + 48);
  v10 = src[6];
  *(_BYTE *)(a1 + 1088) = *(_DWORD *)(a1 + 36) != src[3];
  *(_BYTE *)(a1 + 1089) = v9 != v10;
  sub_3AB8DC(a1 + 1092, a3);
  *(_DWORD *)(a1 + 1100) = 0;
  leveldb::port::Mutex::Mutex((leveldb::port::Mutex *)(a1 + 1104));
  *(_DWORD *)(a1 + 1108) = 0;
  leveldb::port::CondVar::CondVar((leveldb::port::CondVar *)(a1 + 1112), (leveldb::port::Mutex *)(a1 + 1104));
  v11 = (leveldb::MemTable *)operator new(0x3Cu);
  leveldb::MemTable::MemTable(v11, v25);
  *(_DWORD *)(a1 + 1120) = v11;
  *(_DWORD *)(a1 + 1124) = 0;
  *(_DWORD *)(a1 + 1132) = 0;
  *(_DWORD *)(a1 + 1144) = 0;
  *(_DWORD *)(a1 + 1148) = 0;
  *(_DWORD *)(a1 + 1152) = 0;
  *(_DWORD *)(a1 + 1160) = 0;
  *(_DWORD *)(a1 + 1164) = 0;
  *(_DWORD *)(a1 + 1168) = 0;
  *(_DWORD *)(a1 + 1172) = 0;
  *(_DWORD *)(a1 + 1176) = 0;
  *(_DWORD *)(a1 + 1180) = 0;
  *(_DWORD *)(a1 + 1184) = 0;
  *(_DWORD *)(a1 + 1188) = 0;
  *(_QWORD *)(a1 + 1136) = 0;
  *(_DWORD *)(a1 + 1156) = 8;
  v12 = operator new(0x20u);
  v13 = (unsigned int)(*(_DWORD *)(a1 + 1156) - 1) >> 1;
  v14 = v12;
  *(_DWORD *)(a1 + 1152) = v12;
  v24 = v13;
  v15 = operator new(0x200u);
  v16 = (int *)(v14 + 4 * v24);
  *v16 = v15;
  *(_DWORD *)(a1 + 1172) = v16;
  v17 = *v16;
  *(_DWORD *)(a1 + 1188) = v16;
  *(_DWORD *)(a1 + 1168) = v17 + 512;
  *(_DWORD *)(a1 + 1164) = v17;
  v18 = *v16;
  *(_DWORD *)(a1 + 1160) = v17;
  *(_DWORD *)(a1 + 1184) = v18 + 512;
  *(_DWORD *)(a1 + 1180) = v18;
  *(_DWORD *)(a1 + 1176) = v18;
  v19 = (leveldb::WriteBatch *)operator new(4u);
  leveldb::WriteBatch::WriteBatch(v19);
  *(_DWORD *)(a1 + 1192) = v19;
  *(_DWORD *)(a1 + 1200) = off_47F0E0;
  *(_DWORD *)(a1 + 1236) = 0;
  *(_DWORD *)(a1 + 1216) = a1 + 1200;
  *(_DWORD *)(a1 + 1220) = a1 + 1200;
  *(_DWORD *)(a1 + 1240) = 0;
  *(_DWORD *)(a1 + 1252) = 0;
  *(_BYTE *)(a1 + 1256) = 0;
  *(_DWORD *)(a1 + 1260) = 0;
  *(_DWORD *)(a1 + 1268) = 0;
  *(_QWORD *)(a1 + 1272) = 0;
  *(_QWORD *)(a1 + 1280) = 0;
  *(_QWORD *)(a1 + 1288) = 0;
  *(_QWORD *)(a1 + 1296) = 0;
  *(_QWORD *)(a1 + 1304) = 0;
  *(_QWORD *)(a1 + 1312) = 0;
  *(_QWORD *)(a1 + 1320) = 0;
  *(_QWORD *)(a1 + 1328) = 0;
  *(_QWORD *)(a1 + 1336) = 0;
  *(_QWORD *)(a1 + 1344) = 0;
  *(_QWORD *)(a1 + 1352) = 0;
  *(_QWORD *)(a1 + 1360) = 0;
  *(_QWORD *)(a1 + 1368) = 0;
  *(_QWORD *)(a1 + 1376) = 0;
  *(_QWORD *)(a1 + 1384) = 0;
  *(_QWORD *)(a1 + 1392) = 0;
  *(_QWORD *)(a1 + 1400) = 0;
  *(_QWORD *)(a1 + 1408) = 0;
  *(_QWORD *)(a1 + 1416) = 0;
  *(_QWORD *)(a1 + 1424) = 0;
  *(_DWORD *)(a1 + 1244) = a1 + 1236;
  *(_DWORD *)(a1 + 1248) = a1 + 1236;
  *(_QWORD *)(a1 + 1432) = 0;
  ++*(_DWORD *)(*(_DWORD *)(a1 + 1120) + 8);
  MEMORY[0xFFFF0FA0]();
  *(_DWORD *)(a1 + 1128) = 0;
  v20 = *(_DWORD *)(a1 + 44);
  v21 = operator new(0x10u);
  leveldb::TableCache::TableCache(v21, a1 + 1092, v5, v20 - 10);
  *(_DWORD *)(a1 + 1096) = v21;
  v22 = operator new(0xE8u);
  leveldb::VersionSet::VersionSet(v22, a1 + 1092, v5, *(_DWORD *)(a1 + 1096), v25);
  *(_DWORD *)(a1 + 1264) = v22;
  return a1;
}


// ===== _ZN7leveldb6DBImpl20TEST_CompactMemTableEv @ 0x33d1f0 =====
void **__fastcall leveldb::DBImpl::TEST_CompactMemTable(void **this, _DWORD *a2)
{
  const char *v5; // r1
  leveldb::Status *v6; // r3
  leveldb::Status *v7; // r0

  (*(void (__fastcall **)(void **))(*a2 + 16))(this);
  if ( *this )
    return this;
  leveldb::port::Mutex::Lock((leveldb::port::Mutex *)(a2 + 276));
  if ( a2[281] )
  {
    v6 = (leveldb::Status *)a2[317];
    if ( v6 )
    {
LABEL_5:
      v7 = v6;
      if ( *this != v6 )
      {
        if ( !*this || (operator delete[](*this), (v7 = (leveldb::Status *)a2[317]) != 0) )
          v7 = (leveldb::Status *)leveldb::Status::CopyState(v7, v5);
        *this = v7;
      }
    }
    else
    {
      while ( 1 )
      {
        leveldb::port::CondVar::Wait((leveldb::port::CondVar *)(a2 + 278));
        if ( !a2[281] )
          break;
        v6 = (leveldb::Status *)a2[317];
        if ( v6 )
          goto LABEL_5;
      }
    }
  }
  leveldb::port::Mutex::Unlock((leveldb::port::Mutex *)(a2 + 276));
  return this;
}


// ===== _ZN7leveldb6DBImpl21RecordBackgroundErrorERKNS_6StatusE @ 0x33d2c8 =====
int __fastcall leveldb::DBImpl::RecordBackgroundError(int this, leveldb::Status **a2)
{
  int v2; // r4

  v2 = this;
  if ( !*(_DWORD *)(this + 1268) )
  {
    if ( *a2 )
      *(_DWORD *)(this + 1268) = leveldb::Status::CopyState(*a2, (const char *)a2);
    return leveldb::port::CondVar::SignalAll((leveldb::port::CondVar *)(v2 + 1112));
  }
  return this;
}


// ===== _ZN7leveldb6DBImpl23MaybeScheduleCompactionEv @ 0x33d300 =====
int __fastcall leveldb::DBImpl::MaybeScheduleCompaction(int this)
{
  int v1; // r4
  int v2; // r6
  int v3; // r0
  int v4; // r3

  v1 = this;
  if ( !*(_BYTE *)(this + 1256) )
  {
    v2 = *(_DWORD *)(this + 1108);
    this = MEMORY[0xFFFF0FA0]();
    if ( !v2 && !*(_DWORD *)(v1 + 1268) )
    {
      if ( *(_DWORD *)(v1 + 1124)
        || *(_DWORD *)(v1 + 1260)
        || (v4 = *(_DWORD *)(*(_DWORD *)(v1 + 1264) + 200), *(double *)(v4 + 112) >= 1.0)
        || *(_DWORD *)(v4 + 100) )
      {
        v3 = *(_DWORD *)(v1 + 4);
        *(_BYTE *)(v1 + 1256) = 1;
        return (*(int (__fastcall **)(int, _DWORD (*)(leveldb::DBImpl *__hidden, void *), int))(*(_DWORD *)v3 + 56))(
                 v3,
                 leveldb::DBImpl::BGWork,
                 v1);
      }
    }
  }
  return this;
}


// ===== _ZN7leveldb6DBImpl3GetERKNS_11ReadOptionsERKNS_5SliceEPSs @ 0x33d3b4 =====
leveldb::Status **__fastcall leveldb::DBImpl::Get(leveldb::Status **a1, _DWORD *a2, int a3, int a4, int a5)
{
  leveldb::port::Mutex *v6; // r7
  int v8; // r3
  leveldb::MemTable *v9; // r5
  leveldb::MemTable *v10; // r4
  int v11; // r3
  int v12; // r1
  __int64 v13; // r2
  leveldb::Version *v14; // r9
  __int64 v15; // kr00_8
  int v16; // r10
  int v17; // r3
  int v18; // r3
  leveldb::MemTable *v20; // r0
  const char *v21; // r1
  leveldb::Status *v22; // r0
  leveldb::Status *v23; // r3
  leveldb::Status *v24; // r0
  __int64 v25; // kr08_8
  leveldb::Status *v28; // [sp+24h] [bp-E8h] BYREF
  _BYTE v29[8]; // [sp+28h] [bp-E4h] BYREF
  void *v30[3]; // [sp+30h] [bp-DCh] BYREF
  char v31; // [sp+3Ch] [bp-D0h] BYREF
  int v32; // [sp+104h] [bp-8h]

  v6 = (leveldb::port::Mutex *)(a2 + 276);
  v8 = _stack_chk_guard;
  *a1 = 0;
  v32 = v8;
  leveldb::port::Mutex::Lock((leveldb::port::Mutex *)(a2 + 276));
  v9 = (leveldb::MemTable *)a2[280];
  v10 = (leveldb::MemTable *)a2[281];
  v11 = *(_DWORD *)(a3 + 4);
  v12 = a2[316];
  if ( v11 )
    v13 = *(_QWORD *)(v11 + 8);
  else
    v13 = *(_QWORD *)(v12 + 40);
  v14 = *(leveldb::Version **)(v12 + 200);
  ++*((_DWORD *)v9 + 2);
  if ( v10 )
  {
    ++*((_DWORD *)v10 + 2);
    v15 = v13;
    leveldb::Version::Ref(v14);
    leveldb::port::Mutex::Unlock(v6);
    leveldb::LookupKey::LookupKey(v30, a4, v15, HIDWORD(v15));
    if ( leveldb::MemTable::Get(v9, v30, a5, a1) )
    {
LABEL_6:
      v16 = 0;
      goto LABEL_7;
    }
    v20 = v10;
  }
  else
  {
    v25 = v13;
    leveldb::Version::Ref(v14);
    leveldb::port::Mutex::Unlock(v6);
    leveldb::LookupKey::LookupKey(v30, a4, v25, HIDWORD(v25));
    v20 = v9;
  }
  if ( leveldb::MemTable::Get(v20, v30, a5, a1) )
    goto LABEL_6;
  leveldb::Version::Get(&v28, v14, a3, v30, a5, v29);
  v22 = *a1;
  v23 = v28;
  if ( *a1 != v28 )
  {
    if ( v22 )
      operator delete[](v22);
    v24 = v28;
    if ( v28 )
    {
      v24 = (leveldb::Status *)leveldb::Status::CopyState(v28, v21);
      v23 = v28;
    }
    else
    {
      v23 = 0;
    }
    *a1 = v24;
  }
  if ( v23 )
    operator delete[](v23);
  v16 = 1;
LABEL_7:
  leveldb::port::Mutex::Lock(v6);
  if ( v30[0] != &v31 && v30[0] )
    operator delete[](v30[0]);
  if ( v16 && leveldb::Version::UpdateStats(v14, v29) )
    leveldb::DBImpl::MaybeScheduleCompaction((int)a2);
  v17 = *((_DWORD *)v9 + 2) - 1;
  *((_DWORD *)v9 + 2) = v17;
  if ( v17 < 0 )
  {
    _assert2();
    v17 = *((_DWORD *)v9 + 2);
  }
  if ( v17 <= 0 )
  {
    leveldb::MemTable::~MemTable(v9);
    operator delete(v9);
  }
  if ( v10 )
  {
    v18 = *((_DWORD *)v10 + 2) - 1;
    *((_DWORD *)v10 + 2) = v18;
    if ( v18 < 0 )
    {
      _assert2();
      v18 = *((_DWORD *)v10 + 2);
    }
    if ( v18 <= 0 )
    {
      leveldb::MemTable::~MemTable(v10);
      operator delete(v10);
    }
  }
  leveldb::Version::Unref(v14);
  leveldb::port::Mutex::Unlock(v6);
  return a1;
}


// ===== _ZN7leveldb6DBImpl17TEST_CompactRangeEiPKNS_5SliceES3_ @ 0x33d6c8 =====
void __fastcall leveldb::DBImpl::TEST_CompactRange(_DWORD *a1, unsigned int a2, int **a3, int **a4)
{
  int *v8; // r0
  int *v9; // r1
  int *v10; // r0
  int *v11; // r0
  int *v12; // r1
  int *v13; // r0
  int v14; // r0
  int v15; // r6
  int *v16; // r0
  int *v17; // r0
  int *v18; // r0
  unsigned int *v19; // r3
  int v20; // r2
  unsigned int *v21; // r3
  int v22; // r2
  unsigned int *v23; // r3
  int v24; // r2
  unsigned int *v25; // r3
  int v26; // r2
  unsigned int *v27; // r3
  int v28; // r2
  int *v29; // [sp+4h] [bp-3Ch] BYREF
  int *v30; // [sp+8h] [bp-38h] BYREF
  int *v31; // [sp+Ch] [bp-34h] BYREF
  unsigned int v32; // [sp+10h] [bp-30h] BYREF
  char v33; // [sp+14h] [bp-2Ch]
  int **v34; // [sp+18h] [bp-28h]
  int **v35; // [sp+1Ch] [bp-24h]
  int *v36; // [sp+20h] [bp-20h]
  int *v37; // [sp+28h] [bp-18h] BYREF
  int *v38; // [sp+2Ch] [bp-14h]
  int v39; // [sp+30h] [bp-10h]
  int v40; // [sp+34h] [bp-Ch]
  int v41; // [sp+38h] [bp-8h]

  if ( a2 >= 6 )
    _assert2();
  v32 = a2;
  v33 = 0;
  v29 = &dword_FAFC44;
  v30 = &dword_FAFC44;
  v36 = &dword_FAFC44;
  if ( a3 )
  {
    v8 = *a3;
    v9 = a3[1];
    v31 = &dword_FAFC44;
    v37 = v8;
    v38 = v9;
    v39 = -1;
    v40 = 0xFFFFFF;
    v41 = 1;
    leveldb::AppendInternalKey(&v31, &v37);
    sub_3A9DD0(&v29, &v31);
    v10 = v31 - 3;
    if ( v31 - 3 != &dword_FAFC38 )
    {
      v21 = (unsigned int *)(v31 - 1);
      __dmb(0xFu);
      do
        v22 = __ldrex(v21);
      while ( __strex(v22 - 1, v21) );
      __dmb(0xFu);
      if ( v22 <= 0 )
        operator delete(v10);
    }
    v34 = &v29;
  }
  else
  {
    v34 = 0;
  }
  if ( a4 )
  {
    v11 = *a4;
    v12 = a4[1];
    a4 = &v30;
    v37 = v11;
    v38 = v12;
    v31 = &dword_FAFC44;
    v39 = 0;
    v40 = 0;
    v41 = 0;
    leveldb::AppendInternalKey(&v31, &v37);
    sub_3A9DD0(&v30, &v31);
    v13 = v31 - 3;
    if ( v31 - 3 != &dword_FAFC38 )
    {
      v19 = (unsigned int *)(v31 - 1);
      __dmb(0xFu);
      do
        v20 = __ldrex(v19);
      while ( __strex(v20 - 1, v19) );
      __dmb(0xFu);
      if ( v20 <= 0 )
        operator delete(v13);
    }
  }
  v35 = a4;
  v14 = leveldb::port::Mutex::Lock((leveldb::port::Mutex *)(a1 + 276));
  while ( !v33 )
  {
    v15 = a1[277];
    MEMORY[0xFFFF0FA0](v14);
    if ( v15 || a1[317] )
      break;
    if ( a1[315] )
    {
      v14 = leveldb::port::CondVar::Wait((leveldb::port::CondVar *)(a1 + 278));
    }
    else
    {
      a1[315] = &v32;
      v14 = leveldb::DBImpl::MaybeScheduleCompaction((int)a1);
    }
  }
  if ( (unsigned int *)a1[315] == &v32 )
    a1[315] = 0;
  leveldb::port::Mutex::Unlock((leveldb::port::Mutex *)(a1 + 276));
  v16 = v36 - 3;
  if ( v36 - 3 != &dword_FAFC38 )
  {
    v25 = (unsigned int *)(v36 - 1);
    __dmb(0xFu);
    do
      v26 = __ldrex(v25);
    while ( __strex(v26 - 1, v25) );
    __dmb(0xFu);
    if ( v26 <= 0 )
      operator delete(v16);
  }
  v17 = v30 - 3;
  if ( v30 - 3 != &dword_FAFC38 )
  {
    v23 = (unsigned int *)(v30 - 1);
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 - 1, v23) );
    __dmb(0xFu);
    if ( v24 <= 0 )
      operator delete(v17);
  }
  v18 = v29 - 3;
  if ( v29 - 3 != &dword_FAFC38 )
  {
    v27 = (unsigned int *)(v29 - 1);
    __dmb(0xFu);
    do
      v28 = __ldrex(v27);
    while ( __strex(v28 - 1, v27) );
    __dmb(0xFu);
    if ( v28 <= 0 )
      operator delete(v18);
  }
}


// ===== _ZN7leveldb6DBImpl12CompactRangeEPKNS_5SliceES3_ @ 0x33da14 =====
void __fastcall leveldb::DBImpl::CompactRange(_DWORD *a1, int **a2, int **a3)
{
  leveldb::port::Mutex *v3; // r10
  int v7; // r4
  int v8; // r5
  int v9; // r9
  int v10; // r4
  unsigned int v11; // r1
  void *v12; // [sp+4h] [bp-4h] BYREF

  v3 = (leveldb::port::Mutex *)(a1 + 276);
  leveldb::port::Mutex::Lock((leveldb::port::Mutex *)(a1 + 276));
  v7 = 1;
  v8 = 1;
  v9 = *(_DWORD *)(a1[316] + 200);
  do
  {
    if ( leveldb::Version::OverlapInLevel(v9, v7, a2, a3) )
      v8 = v7;
    ++v7;
  }
  while ( v7 != 7 );
  leveldb::port::Mutex::Unlock(v3);
  leveldb::DBImpl::TEST_CompactMemTable(&v12, a1);
  if ( v12 )
    operator delete[](v12);
  v10 = 0;
  do
  {
    v11 = v10++;
    leveldb::DBImpl::TEST_CompactRange(a1, v11, a2, a3);
  }
  while ( v10 < v8 );
}


// ===== _ZN7leveldb6DBImpl26FinishCompactionOutputFileEPNS0_15CompactionStateEPNS_8IteratorE @ 0x33dabc =====
leveldb::Status **__fastcall leveldb::DBImpl::FinishCompactionOutputFile(leveldb::Status **a1, int a2, int a3, int a4)
{
  __int64 v7; // r6
  __int64 v8; // r0
  leveldb::Status *v9; // r4
  __int64 v10; // r0
  leveldb::TableBuilder *v11; // r2
  __int64 v12; // r4
  __int64 v13; // r8
  leveldb::Status *v14; // r9
  int v15; // r0
  leveldb::Status *v16; // r8
  int v18; // r0
  int v19; // r9
  const char *v20; // r1
  leveldb::Status *v21; // r0
  leveldb::Status *v22; // r0
  const char *v23; // r1
  leveldb::Status *v24; // r0
  leveldb::Status *v25; // r0
  const char *v26; // r1
  leveldb::Status *v27; // r0
  leveldb::Status *v28; // r3
  leveldb::Status *v29; // r0
  const char *v30; // r1
  leveldb::Status *v31; // r0
  leveldb::Status *v32; // r0
  leveldb::TableBuilder *v33; // [sp+14h] [bp-20h]
  __int64 v34; // [sp+18h] [bp-1Ch]
  leveldb::Status *v36[3]; // [sp+28h] [bp-Ch] BYREF

  if ( !a3 )
    _assert2();
  if ( !*(_DWORD *)(a3 + 28) )
    _assert2();
  if ( !*(_DWORD *)(a3 + 32) )
    _assert2();
  v7 = *(_QWORD *)(*(_DWORD *)(a3 + 16) + 24 * (-1431655765 * ((*(_DWORD *)(a3 + 20) - *(_DWORD *)(a3 + 16)) >> 3) - 1));
  if ( !v7 )
    _assert2();
  (*(void (__fastcall **)(leveldb::Status **, int))(*(_DWORD *)a4 + 40))(a1, a4);
  LODWORD(v8) = leveldb::TableBuilder::NumEntries(*(leveldb::TableBuilder **)(a3 + 32));
  v9 = *a1;
  v34 = v8;
  if ( *a1 )
  {
    leveldb::TableBuilder::Abandon(*(leveldb::TableBuilder **)(a3 + 32));
  }
  else
  {
    leveldb::TableBuilder::Finish((leveldb::TableBuilder *)v36);
    v24 = *a1;
    if ( *a1 == v36[0] )
    {
      v9 = *a1;
    }
    else
    {
      if ( v24 )
        operator delete[](v24);
      v25 = v36[0];
      if ( v36[0] )
      {
        v25 = (leveldb::Status *)leveldb::Status::CopyState(v36[0], v23);
        v9 = v36[0];
      }
      *a1 = v25;
    }
    if ( v9 )
      operator delete[](v9);
  }
  LODWORD(v10) = leveldb::TableBuilder::FileSize(*(leveldb::TableBuilder **)(a3 + 32));
  v11 = *(leveldb::TableBuilder **)(a3 + 32);
  v12 = v10;
  v13 = *(_QWORD *)(a3 + 40) + v10;
  *(_QWORD *)(*(_DWORD *)(a3 + 16) + 24 * (-1431655765 * ((*(_DWORD *)(a3 + 20) - *(_DWORD *)(a3 + 16)) >> 3) - 1) + 8) = v10;
  *(_QWORD *)(a3 + 40) = v13;
  if ( v11 )
  {
    v33 = v11;
    leveldb::TableBuilder::~TableBuilder(v11);
    operator delete(v33);
  }
  v14 = *a1;
  *(_DWORD *)(a3 + 32) = 0;
  if ( !v14 )
  {
    (*(void (__fastcall **)(leveldb::Status **))(**(_DWORD **)(a3 + 28) + 20))(v36);
    v27 = *a1;
    v28 = v36[0];
    if ( *a1 == v36[0] )
    {
      v29 = v36[0];
    }
    else
    {
      if ( v27 )
        operator delete[](v27);
      v29 = v36[0];
      if ( v36[0] )
      {
        v29 = (leveldb::Status *)leveldb::Status::CopyState(v36[0], v26);
        v28 = v36[0];
      }
      else
      {
        v28 = 0;
      }
      *a1 = v29;
    }
    if ( v28 )
    {
      operator delete[](v28);
      v29 = *a1;
    }
    if ( !v29 )
    {
      (*(void (__fastcall **)(leveldb::Status **))(**(_DWORD **)(a3 + 28) + 12))(v36);
      v31 = *a1;
      if ( *a1 == v36[0] )
      {
        v14 = *a1;
      }
      else
      {
        if ( v31 )
          operator delete[](v31);
        v32 = v36[0];
        if ( v36[0] )
        {
          v32 = (leveldb::Status *)leveldb::Status::CopyState(v36[0], v30);
          v14 = v36[0];
        }
        *a1 = v32;
      }
      if ( v14 )
        operator delete[](v14);
    }
  }
  v15 = *(_DWORD *)(a3 + 28);
  if ( v15 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v15 + 4))(v15);
  v16 = *a1;
  *(_DWORD *)(a3 + 28) = 0;
  if ( !v16 && v34 )
  {
    LOWORD(v36[0]) = 256;
    v18 = *(_DWORD *)(a2 + 1096);
    v36[1] = 0;
    v19 = leveldb::TableCache::NewIterator(v18, v36, v7, HIDWORD(v7), v12, HIDWORD(v12), 0);
    (*(void (__fastcall **)(leveldb::Status **, int))(*(_DWORD *)v19 + 40))(v36, v19);
    v21 = *a1;
    if ( *a1 == v36[0] )
    {
      v16 = *a1;
    }
    else
    {
      if ( v21 )
        operator delete[](v21);
      v22 = v36[0];
      if ( v36[0] )
      {
        v22 = (leveldb::Status *)leveldb::Status::CopyState(v36[0], v20);
        v16 = v36[0];
      }
      *a1 = v22;
    }
    if ( v16 )
      operator delete[](v16);
    (*(void (__fastcall **)(int))(*(_DWORD *)v19 + 4))(v19);
    if ( !*a1 )
      leveldb::Log(
        *(leveldb **)(a2 + 36),
        (leveldb::Logger *)"Generated table #%llu: %lld keys, %lld bytes",
        (const char *)v7,
        HIDWORD(v7),
        v34,
        v12);
  }
  return a1;
}


// ===== _ZN7leveldb6DBImpl33TEST_MaxNextLevelOverlappingBytesEv @ 0x33df30 =====
__int64 __fastcall leveldb::DBImpl::TEST_MaxNextLevelOverlappingBytes(leveldb::VersionSet **this)
{
  leveldb::port::Mutex *v1; // r6
  __int64 v3; // r4
  int v4; // r1

  v1 = (leveldb::port::Mutex *)(this + 276);
  leveldb::port::Mutex::Lock((leveldb::port::Mutex *)(this + 276));
  LODWORD(v3) = leveldb::VersionSet::MaxNextLevelOverlappingBytes(*(this + 316));
  HIDWORD(v3) = v4;
  leveldb::port::Mutex::Unlock(v1);
  return v3;
}


// ===== _ZN7leveldb6DBImpl16RecordReadSampleENS_5SliceE @ 0x33df68 =====
int __fastcall leveldb::DBImpl::RecordReadSample(int a1, int a2, int a3)
{
  leveldb::port::Mutex *v3; // r6

  v3 = (leveldb::port::Mutex *)(a1 + 1104);
  leveldb::port::Mutex::Lock((leveldb::port::Mutex *)(a1 + 1104));
  if ( leveldb::Version::RecordReadSample(*(_DWORD *)(*(_DWORD *)(a1 + 1264) + 200), a2, a3) )
    leveldb::DBImpl::MaybeScheduleCompaction(a1);
  return leveldb::port::Mutex::Unlock(v3);
}


// ===== _ZN7leveldb6DBImpl15BuildBatchGroupEPPNS0_6WriterE @ 0x33dfb4 =====
leveldb::WriteBatchInternal *__fastcall leveldb::DBImpl::BuildBatchGroup(_DWORD *a1, _DWORD *a2)
{
  leveldb::WriteBatch *v2; // r3
  leveldb::WriteBatch *v3; // r2
  int v6; // r8
  leveldb::WriteBatchInternal *v7; // r7
  int **v8; // r3
  int v9; // r3
  unsigned int v10; // r6
  int v11; // r9
  int v12; // r4
  int v13; // r2
  int v14; // r5
  const leveldb::WriteBatch *v15; // r1
  const leveldb::WriteBatch *v16; // r2
  const leveldb::WriteBatch *v17; // r2
  leveldb::WriteBatch *v19; // [sp+4h] [bp-18h]
  int v20; // [sp+8h] [bp-14h]

  v2 = (leveldb::WriteBatch *)a1[290];
  v3 = (leveldb::WriteBatch *)a1[294];
  if ( v3 == v2 )
  {
    _assert2();
    v2 = (leveldb::WriteBatch *)a1[290];
  }
  v6 = *(_DWORD *)v2;
  v7 = *(leveldb::WriteBatchInternal **)(*(_DWORD *)v2 + 4);
  if ( v7 )
  {
    v8 = *(int ***)(*(_DWORD *)v2 + 4);
  }
  else
  {
    _assert2();
    v8 = *(int ***)(v6 + 4);
  }
  v9 = **v8;
  v10 = *(_DWORD *)(v9 - 12);
  *a2 = v6;
  v11 = a1[292];
  if ( v10 > 0x20000 )
    v9 = 0x100000;
  else
    v3 = (leveldb::WriteBatch *)(v10 + 0x20000);
  v12 = a1[290] + 4;
  if ( v10 > 0x20000 )
    v19 = (leveldb::WriteBatch *)v9;
  else
    v19 = v3;
  v13 = a1[293];
  v20 = v13;
  if ( v11 == v12 )
  {
    v12 = *(_DWORD *)(v13 + 4);
    v20 = v13 + 4;
    v11 = v12 + 512;
  }
  while ( a1[294] != v12 )
  {
    v14 = *(_DWORD *)v12;
    if ( *(_BYTE *)(*(_DWORD *)v12 + 8) )
    {
      if ( !*(_BYTE *)(v6 + 8) )
        break;
    }
    v15 = *(const leveldb::WriteBatch **)(v14 + 4);
    if ( v15 )
    {
      v16 = v19;
      v10 += *(_DWORD *)(**(_DWORD **)v15 - 12);
      if ( (unsigned int)v19 < v10 )
        return v7;
      if ( *(leveldb::WriteBatchInternal **)(v6 + 4) == v7 )
      {
        v7 = (leveldb::WriteBatchInternal *)a1[298];
        if ( leveldb::WriteBatchInternal::Count(v7, v15) )
          _assert2();
        leveldb::WriteBatchInternal::Append(v7, *(leveldb::WriteBatch **)(v6 + 4), v17);
        v15 = *(const leveldb::WriteBatch **)(v14 + 4);
      }
      leveldb::WriteBatchInternal::Append(v7, v15, v16);
    }
    v12 += 4;
    *a2 = v14;
    if ( v12 == v11 )
    {
      v12 = *(_DWORD *)(v20 + 4);
      v20 += 4;
      v11 = v12 + 512;
    }
  }
  return v7;
}


// ===== _ZN7leveldb6DBImpl16MakeRoomForWriteEb @ 0x33e1ac =====
leveldb::Status **__fastcall leveldb::DBImpl::MakeRoomForWrite(leveldb::Status **this, int a2, int a3)
{
  int v6; // r6
  const char *v7; // r2
  leveldb::Status *v8; // r5
  leveldb::Status **v9; // r8
  leveldb::Status *v10; // r0
  leveldb::Status *v11; // r0
  const char *v13; // r2
  int v14; // r12
  int *v15; // r11
  __int64 v16; // r8
  int v17; // lr
  const char *v18; // r1
  leveldb::Status *v19; // r0
  leveldb::Status *v20; // r0
  void *v21; // r0
  void *v22; // r5
  int v23; // r0
  leveldb::WritableFile *v24; // r3
  leveldb::log::Writer *v25; // r10
  int v26; // r0
  int v27; // r5
  leveldb::MemTable *v28; // r5
  int v29; // r3
  int v30; // r1
  unsigned int *v31; // r3
  int v32; // r2
  leveldb::Status **v33; // [sp+0h] [bp-44h]
  void (__fastcall *v34)(leveldb::Status **, int *, int *, leveldb::WritableFile **); // [sp+4h] [bp-40h]
  __int64 v35; // [sp+8h] [bp-3Ch]
  __int64 v36; // [sp+18h] [bp-2Ch]
  leveldb::WritableFile *v37; // [sp+34h] [bp-10h] BYREF
  int v38; // [sp+38h] [bp-Ch] BYREF
  leveldb::Status *v39; // [sp+3Ch] [bp-8h] BYREF

  if ( *(_DWORD *)(a2 + 1176) == *(_DWORD *)(a2 + 1160) )
    _assert2();
  v6 = a3 ^ 1;
  v7 = "leveldb::Status leveldb::DBImpl::MakeRoomForWrite(bool)";
  *this = 0;
  v33 = this;
  while ( 1 )
  {
    while ( 1 )
    {
LABEL_4:
      v8 = *(leveldb::Status **)(a2 + 1268);
      if ( v8 )
      {
LABEL_9:
        v9 = v33;
        v10 = *v33;
        if ( v8 == *v33 )
          return v9;
        if ( v10 )
        {
          operator delete[](v10);
          v11 = *(leveldb::Status **)(a2 + 1268);
          if ( !v11 )
          {
LABEL_13:
            *v33 = v11;
            return v9;
          }
        }
        else
        {
          v11 = v8;
        }
        v11 = (leveldb::Status *)leveldb::Status::CopyState(v11, (const char *)a2);
        goto LABEL_13;
      }
      while ( 1 )
      {
        if ( v6 && (int)leveldb::VersionSet::NumLevelFiles(*(leveldb::VersionSet **)(a2 + 1264), (int)v8) > 7 )
        {
          v6 = (int)v8;
          leveldb::port::Mutex::Unlock((leveldb::port::Mutex *)(a2 + 1104));
          (*(void (__fastcall **)(_DWORD, int))(**(_DWORD **)(a2 + 4) + 76))(*(_DWORD *)(a2 + 4), 1000);
          leveldb::port::Mutex::Lock((leveldb::port::Mutex *)(a2 + 1104));
          goto LABEL_4;
        }
        if ( !a3
          && leveldb::MemTable::ApproximateMemoryUsage(*(leveldb::MemTable **)(a2 + 1120)) <= *(_DWORD *)(a2 + 40) )
        {
          return v33;
        }
        if ( !*(_DWORD *)(a2 + 1124) )
          break;
        leveldb::Log(*(leveldb **)(a2 + 36), (leveldb::Logger *)"Current memtable full; waiting...\n", v7);
        leveldb::port::CondVar::Wait((leveldb::port::CondVar *)(a2 + 1112));
        v8 = *(leveldb::Status **)(a2 + 1268);
        if ( v8 )
          goto LABEL_9;
      }
      if ( (int)leveldb::VersionSet::NumLevelFiles(*(leveldb::VersionSet **)(a2 + 1264), 0) <= 11 )
        break;
      leveldb::Log(*(leveldb **)(a2 + 36), (leveldb::Logger *)"Too many L0 files; waiting...\n", v13);
      leveldb::port::CondVar::Wait((leveldb::port::CondVar *)(a2 + 1112));
    }
    v14 = *(_DWORD *)(a2 + 1264);
    if ( *(_QWORD *)(v14 + 56) )
    {
      _assert2();
      v14 = *(_DWORD *)(a2 + 1264);
    }
    v15 = *(int **)(a2 + 4);
    v16 = *(_QWORD *)(v14 + 24);
    v37 = 0;
    v17 = *v15;
    v35 = v16++;
    *(_QWORD *)(v14 + 24) = v16;
    v36 = v16;
    v34 = *(void (__fastcall **)(leveldb::Status **, int *, int *, leveldb::WritableFile **))(v17 + 16);
    leveldb::LogFileName(&v38, a2 + 1092, v35, HIDWORD(v35));
    v34(&v39, v15, &v38, &v37);
    v19 = *v33;
    if ( *v33 == v39 )
    {
      v8 = *v33;
    }
    else
    {
      if ( v19 )
        operator delete[](v19);
      v20 = v39;
      if ( v39 )
      {
        v20 = (leveldb::Status *)leveldb::Status::CopyState(v39, v18);
        v8 = v39;
      }
      *v33 = v20;
    }
    if ( v8 )
      operator delete[](v8);
    v21 = (void *)(v38 - 12);
    if ( (int *)(v38 - 12) != &dword_FAFC38 )
    {
      v31 = (unsigned int *)(v38 - 4);
      __dmb(0xFu);
      do
        v32 = __ldrex(v31);
      while ( __strex(v32 - 1, v31) );
      __dmb(0xFu);
      if ( v32 <= 0 )
        operator delete(v21);
    }
    if ( *v33 )
      break;
    v22 = *(void **)(a2 + 1144);
    if ( v22 )
    {
      leveldb::log::Writer::~Writer(*(leveldb::log::Writer **)(a2 + 1144));
      operator delete(v22);
    }
    v23 = *(_DWORD *)(a2 + 1132);
    if ( v23 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v23 + 4))(v23);
    v24 = v37;
    *(_QWORD *)(a2 + 1136) = v35;
    a3 = 0;
    *(_DWORD *)(a2 + 1132) = v24;
    v25 = (leveldb::log::Writer *)operator new(0x1Cu);
    v26 = leveldb::log::Writer::Writer(v25, v37);
    v27 = *(_DWORD *)(a2 + 1120);
    *(_DWORD *)(a2 + 1144) = v25;
    *(_DWORD *)(a2 + 1124) = v27;
    MEMORY[0xFFFF0FA0](v26);
    *(_DWORD *)(a2 + 1128) = v27;
    v28 = (leveldb::MemTable *)operator new(0x3Cu);
    leveldb::MemTable::MemTable(v28, (const leveldb::InternalKeyComparator *)(a2 + 8));
    v29 = *((_DWORD *)v28 + 2);
    *(_DWORD *)(a2 + 1120) = v28;
    *((_DWORD *)v28 + 2) = v29 + 1;
    leveldb::DBImpl::MaybeScheduleCompaction(a2);
  }
  v30 = *(_DWORD *)(a2 + 1264);
  v9 = v33;
  if ( v36 == *(_QWORD *)(v30 + 24) )
    *(_QWORD *)(v30 + 24) = v35;
  return v9;
}


// ===== _ZN7leveldb6DBImpl5WriteERKNS_12WriteOptionsEPNS_10WriteBatchE @ 0x33e5b8 =====
leveldb::Status **__fastcall leveldb::DBImpl::Write(leveldb::Status **a1, int a2, char *a3, leveldb::Status *a4)
{
  leveldb::port::Mutex *v4; // r8
  char v9; // r3
  const char *v10; // r1
  leveldb::Status ***v11; // r3
  leveldb::Status *v12; // r0
  int v14; // r3
  __int64 v15; // r0
  int *v16; // r3
  leveldb::Status *v17; // r0
  leveldb::Status *v18; // r0
  int v19; // r4
  int **v20; // r2
  int *v21; // r2
  leveldb::Status *v22; // r0
  leveldb::Status *v23; // r3
  bool v24; // zf
  char *v25; // r4
  int v26; // r3
  unsigned int v27; // r0
  leveldb::Status ***v28; // r3
  int *v29; // r2
  int v30; // r3
  _BYTE *v31; // r1
  int v32; // r2
  _DWORD *v33; // r3
  int v34; // r2
  int v35; // r2
  int v36; // r1
  int v37; // r3
  leveldb::WriteBatchInternal *v38; // r10
  const leveldb::WriteBatch *v39; // r1
  int v40; // r1
  leveldb::Status *v41; // lr
  const char *v42; // r1
  leveldb::Status *v43; // r3
  leveldb::Status *v44; // r12
  leveldb::Status *v45; // r2
  leveldb::Status *v46; // r0
  int v47; // r4
  int v48; // r0
  int v49; // r4
  int v50; // r0
  const void *v51; // r1
  _DWORD *v52; // r3
  int v53; // r2
  int v54; // r5
  const char *v55; // r1
  leveldb::Status *v56; // r12
  leveldb::Status *v57; // r0
  const char *v58; // r1
  leveldb::Status *v59; // r3
  leveldb::Status *v60; // r2
  leveldb::Status *v61; // r0
  int v62; // r2
  leveldb::Status *v63; // [sp+4h] [bp-38h]
  leveldb::Status *v64; // [sp+4h] [bp-38h]
  leveldb::Status *v65; // [sp+4h] [bp-38h]
  void *v66; // [sp+4h] [bp-38h]
  _DWORD *v67; // [sp+4h] [bp-38h]
  leveldb::Status *v68; // [sp+4h] [bp-38h]
  leveldb::Status *v69; // [sp+4h] [bp-38h]
  leveldb::Status *v70; // [sp+4h] [bp-38h]
  leveldb::Status *v71; // [sp+4h] [bp-38h]
  _DWORD *v72; // [sp+4h] [bp-38h]
  __int64 v73; // [sp+8h] [bp-34h]
  int v74; // [sp+8h] [bp-34h]
  unsigned __int64 v75; // [sp+8h] [bp-34h]
  int v76; // [sp+14h] [bp-28h]
  leveldb::Status *v77; // [sp+1Ch] [bp-20h] BYREF
  leveldb::Status **v78; // [sp+20h] [bp-1Ch] BYREF
  leveldb::Status *v79; // [sp+24h] [bp-18h] BYREF
  leveldb::Status *v80[2]; // [sp+28h] [bp-14h] BYREF
  leveldb::Status *v81[2]; // [sp+30h] [bp-Ch] BYREF
  char v82; // [sp+38h] [bp-4h]
  char v83; // [sp+39h] [bp-3h]
  _BYTE v84[12]; // [sp+3Ch] [bp+0h] BYREF

  v4 = (leveldb::port::Mutex *)(a2 + 1104);
  v81[0] = 0;
  leveldb::port::CondVar::CondVar((leveldb::port::CondVar *)v84, (leveldb::port::Mutex *)(a2 + 1104));
  v9 = *a3;
  v81[1] = a4;
  v83 = 0;
  v82 = v9;
  leveldb::port::Mutex::Lock(v4);
  v11 = *(leveldb::Status ****)(a2 + 1176);
  if ( v11 == (leveldb::Status ***)(*(_DWORD *)(a2 + 1184) - 4) )
  {
    v25 = *(char **)(a2 + 1188);
    v26 = *(_DWORD *)(a2 + 1152);
    v27 = *(_DWORD *)(a2 + 1156);
    if ( v27 - ((int)&v25[-v26] >> 2) <= 1 )
    {
      v31 = *(_BYTE **)(a2 + 1172);
      v74 = ((v25 - v31) >> 2) + 1;
      v32 = ((v25 - v31) >> 2) + 2;
      if ( v27 <= 2 * v32 )
      {
        if ( v27 )
        {
          v48 = 2 * v27;
          v49 = v48 + 2;
          if ( (unsigned int)(v48 + 2) > 0x3FFFFFFF )
            sub_3AC550(v48);
        }
        else
        {
          v49 = 3;
        }
        v66 = (void *)v32;
        v50 = operator new(4 * v49);
        v51 = *(const void **)(a2 + 1172);
        v76 = v50;
        v52 = (_DWORD *)(v50 + 4 * ((unsigned int)(v49 - (_DWORD)v66) >> 1));
        v53 = (*(_DWORD *)(a2 + 1188) + 4 - (int)v51) >> 2;
        if ( v53 )
          v52 = memmove((void *)(v50 + 4 * ((unsigned int)(v49 - (_DWORD)v66) >> 1)), v51, 4 * v53);
        v67 = v52;
        operator delete(*(void **)(a2 + 1152));
        *(_DWORD *)(a2 + 1156) = v49;
        v33 = v67;
        *(_DWORD *)(a2 + 1152) = v76;
      }
      else
      {
        v33 = (_DWORD *)(v26 + 4 * ((v27 - v32) >> 1));
        v34 = v25 + 4 - v31;
        if ( v31 <= (_BYTE *)v33 )
        {
          v62 = v34 >> 2;
          if ( v62 )
          {
            v72 = v33;
            memmove(&v33[v74 - v62], v31, 4 * v62);
            v33 = v72;
          }
        }
        else
        {
          v35 = v34 >> 2;
          if ( v35 )
            v33 = memmove(v33, v31, 4 * v35);
        }
      }
      *(_DWORD *)(a2 + 1172) = v33;
      v36 = *v33 + 512;
      v25 = (char *)&v33[v74 - 1];
      *(_DWORD *)(a2 + 1164) = *v33;
      *(_DWORD *)(a2 + 1188) = v25;
      *(_DWORD *)(a2 + 1168) = v36;
      v37 = *(_DWORD *)v25;
      *(_DWORD *)(a2 + 1184) = *(_DWORD *)v25 + 512;
      *(_DWORD *)(a2 + 1180) = v37;
    }
    *((_DWORD *)v25 + 1) = operator new(0x200u);
    v28 = *(leveldb::Status ****)(a2 + 1176);
    if ( v28 )
      *v28 = v81;
    v29 = (int *)(*(_DWORD *)(a2 + 1188) + 4);
    *(_DWORD *)(a2 + 1188) = v29;
    v30 = *v29;
    *(_DWORD *)(a2 + 1184) = *v29 + 512;
    *(_DWORD *)(a2 + 1180) = v30;
    *(_DWORD *)(a2 + 1176) = v30;
  }
  else
  {
    if ( v11 )
    {
      *v11 = v81;
      v11 = *(leveldb::Status ****)(a2 + 1176);
    }
    *(_DWORD *)(a2 + 1176) = v11 + 1;
  }
  if ( v83 )
  {
LABEL_6:
    v12 = v81[0];
    if ( v81[0] )
      v12 = (leveldb::Status *)leveldb::Status::CopyState(v81[0], v10);
LABEL_8:
    *a1 = v12;
    goto LABEL_9;
  }
  while ( **(leveldb::Status ****)(a2 + 1160) != v81 )
  {
    leveldb::port::CondVar::Wait((leveldb::port::CondVar *)v84);
    if ( v83 )
      goto LABEL_6;
  }
  leveldb::DBImpl::MakeRoomForWrite(&v77, a2, a4 == 0);
  v14 = *(_DWORD *)(a2 + 1264);
  v78 = v81;
  v15 = *(_QWORD *)(v14 + 40);
  v73 = v15;
  if ( !v77 && a4 )
  {
    v63 = v77;
    v38 = leveldb::DBImpl::BuildBatchGroup((_DWORD *)a2, &v78);
    leveldb::WriteBatchInternal::SetSequence(v38, (leveldb::WriteBatch *)v80, v73 + 1);
    v75 = v73 + (int)leveldb::WriteBatchInternal::Count(v38, v39);
    leveldb::port::Mutex::Unlock(v4);
    v40 = *(_DWORD *)(a2 + 1144);
    v41 = *(leveldb::Status **)(**(_DWORD **)v38 - 12);
    v80[0] = **(leveldb::Status ***)v38;
    v80[1] = v41;
    leveldb::log::Writer::AddRecord((int)&v79, v40);
    v43 = v79;
    v44 = v63;
    if ( v77 == v79 )
    {
      v45 = v79;
    }
    else
    {
      if ( v77 )
      {
        operator delete[](v77);
        v46 = v79;
        v44 = v63;
      }
      else
      {
        v46 = v79;
      }
      if ( v46 )
      {
        v64 = v44;
        v46 = (leveldb::Status *)leveldb::Status::CopyState(v46, v42);
        v43 = v79;
        v44 = v64;
      }
      else
      {
        v43 = 0;
      }
      v45 = v46;
      v77 = v46;
    }
    if ( v43 )
    {
      v65 = v44;
      operator delete[](v43);
      v45 = v77;
      v44 = v65;
    }
    if ( v45 )
    {
      leveldb::port::Mutex::Lock(v4);
LABEL_56:
      if ( *(leveldb::WriteBatchInternal **)(a2 + 1192) == v38 )
        leveldb::WriteBatch::Clear(v38);
      v47 = *(_DWORD *)(a2 + 1264);
      HIDWORD(v15) = HIDWORD(v75);
      if ( v75 < *(_QWORD *)(v47 + 40) )
        _assert2();
      *(_QWORD *)(v47 + 40) = v75;
      goto LABEL_16;
    }
    if ( *a3 )
    {
      v69 = v44;
      (*(void (__fastcall **)(leveldb::Status **))(**(_DWORD **)(a2 + 1132) + 20))(v80);
      v59 = v80[0];
      v44 = v69;
      if ( v77 == v80[0] )
      {
        v60 = v80[0];
      }
      else
      {
        if ( v77 )
        {
          operator delete[](v77);
          v61 = v80[0];
          v44 = v69;
        }
        else
        {
          v61 = v80[0];
        }
        if ( v61 )
        {
          v70 = v44;
          v61 = (leveldb::Status *)leveldb::Status::CopyState(v61, v58);
          v59 = v80[0];
          v44 = v70;
        }
        else
        {
          v59 = 0;
        }
        v60 = v61;
        v77 = v61;
      }
      if ( v59 )
      {
        v71 = v44;
        operator delete[](v59);
        v60 = v77;
        v44 = v71;
      }
      if ( v60 )
      {
        v54 = 1;
LABEL_79:
        leveldb::port::Mutex::Lock(v4);
        if ( v54 )
          leveldb::DBImpl::RecordBackgroundError(a2, &v77);
        goto LABEL_56;
      }
      v54 = 0;
    }
    else
    {
      v54 = 0;
    }
    v68 = v44;
    leveldb::WriteBatchInternal::InsertInto((leveldb::WriteBatchInternal *)v80, v38, *(leveldb::MemTable **)(a2 + 1120));
    v56 = v68;
    if ( v77 == v80[0] )
    {
      v56 = v77;
    }
    else
    {
      if ( v77 )
      {
        operator delete[](v77);
        v57 = v80[0];
        v56 = v68;
      }
      else
      {
        v57 = v80[0];
      }
      if ( v57 )
      {
        v57 = (leveldb::Status *)leveldb::Status::CopyState(v57, v55);
        v56 = v80[0];
      }
      v77 = v57;
    }
    if ( v56 )
      operator delete[](v56);
    goto LABEL_79;
  }
LABEL_16:
  v16 = *(int **)(a2 + 1160);
  do
  {
    v19 = *v16;
    if ( v16 == (int *)(*(_DWORD *)(a2 + 1168) - 4) )
    {
      operator delete(*(void **)(a2 + 1164));
      v20 = (int **)(*(_DWORD *)(a2 + 1172) + 4);
      *(_DWORD *)(a2 + 1172) = v20;
      v21 = *v20;
      *(_DWORD *)(a2 + 1168) = v21 + 128;
      *(_DWORD *)(a2 + 1164) = v21;
      v16 = v21;
      *(_DWORD *)(a2 + 1160) = v21;
    }
    else
    {
      *(_DWORD *)(a2 + 1160) = ++v16;
    }
    if ( (leveldb::Status **)v19 != v81 )
    {
      v17 = *(leveldb::Status **)v19;
      if ( *(leveldb::Status **)v19 != v77 )
      {
        if ( v17 )
          operator delete[](v17);
        v18 = v77;
        if ( v77 )
          v18 = (leveldb::Status *)leveldb::Status::CopyState(v77, (const char *)HIDWORD(v15));
        *(_DWORD *)v19 = v18;
      }
      *(_BYTE *)(v19 + 9) = 1;
      leveldb::port::CondVar::Signal((leveldb::port::CondVar *)(v19 + 12));
      v16 = *(int **)(a2 + 1160);
    }
  }
  while ( (leveldb::Status **)v19 != v78 );
  if ( *(int **)(a2 + 1176) != v16 )
    leveldb::port::CondVar::Signal((leveldb::port::CondVar *)(*v16 + 12));
  v12 = v77;
  if ( !v77 )
    goto LABEL_8;
  v22 = (leveldb::Status *)leveldb::Status::CopyState(v77, (const char *)HIDWORD(v15));
  v23 = v77;
  v24 = v77 == 0;
  *a1 = v22;
  if ( !v24 )
    operator delete[](v23);
LABEL_9:
  leveldb::port::Mutex::Unlock(v4);
  leveldb::port::CondVar::~CondVar((leveldb::port::CondVar *)v84);
  if ( v81[0] )
    operator delete[](v81[0]);
  return a1;
}


// ===== _ZN7leveldb2DB3PutERKNS_12WriteOptionsERKNS_5SliceES6_ @ 0x33ec24 =====
int __fastcall leveldb::DB::Put(int a1, int a2, int a3, int a4, int a5)
{
  _BYTE v10[8]; // [sp+4h] [bp-8h] BYREF

  leveldb::WriteBatch::WriteBatch((leveldb::WriteBatch *)v10);
  leveldb::WriteBatch::Put(v10, a4, a5);
  (*(void (__fastcall **)(int, int, int, _BYTE *))(*(_DWORD *)a2 + 16))(a1, a2, a3, v10);
  leveldb::WriteBatch::~WriteBatch((leveldb::WriteBatch *)v10);
  return a1;
}


// ===== _ZN7leveldb6DBImpl3PutERKNS_12WriteOptionsERKNS_5SliceES6_ @ 0x33ec8c =====
int __fastcall leveldb::DBImpl::Put(int a1, int a2, int a3, int a4, int a5)
{
  leveldb::DB::Put(a1, a2, a3, a4, a5);
  return a1;
}


// ===== _ZN7leveldb2DB6DeleteERKNS_12WriteOptionsERKNS_5SliceE @ 0x33ecb0 =====
int __fastcall leveldb::DB::Delete(int a1, int a2, int a3, int a4)
{
  _BYTE v9[4]; // [sp+4h] [bp-4h] BYREF

  leveldb::WriteBatch::WriteBatch((leveldb::WriteBatch *)v9);
  leveldb::WriteBatch::Delete(v9, a4);
  (*(void (__fastcall **)(int, int, int, _BYTE *))(*(_DWORD *)a2 + 16))(a1, a2, a3, v9);
  leveldb::WriteBatch::~WriteBatch((leveldb::WriteBatch *)v9);
  return a1;
}


// ===== _ZN7leveldb6DBImpl6DeleteERKNS_12WriteOptionsERKNS_5SliceE @ 0x33ed10 =====
int __fastcall leveldb::DBImpl::Delete(int a1, int a2, int a3, int a4)
{
  leveldb::DB::Delete(a1, a2, a3, a4);
  return a1;
}


// ===== _ZN7leveldb9DestroyDBERKSsRKNS_7OptionsE @ 0x33ed24 =====
_DWORD *__fastcall leveldb::DestroyDB(_DWORD *a1, int a2, int a3)
{
  int *v3; // r5
  int v4; // r7
  int v6; // lr
  void (__fastcall *v7)(void **, int *, int, void **); // r4
  void *v8; // r0
  const char *v9; // r1
  leveldb::Status *v10; // r0
  int v11; // r0
  leveldb::Status *v12; // r3
  bool v13; // zf
  void *v14; // r0
  int *v15; // r7
  int *v16; // r5
  int v17; // r3
  int v18; // t1
  void *v19; // r0
  char *v21; // r0
  leveldb::Status *v22; // r10
  void (__fastcall *v23)(leveldb::Status **, int *, void **); // r7
  void **v24; // r0
  const char *v25; // r1
  char *v26; // r0
  void *v27; // r0
  unsigned int *v28; // r3
  int v29; // r2
  unsigned int *v30; // r3
  int v31; // r2
  unsigned int *v32; // r2
  unsigned int *v33; // r2
  int v34; // [sp+4h] [bp-58h]
  int v35; // [sp+24h] [bp-38h] BYREF
  int v36; // [sp+28h] [bp-34h] BYREF
  leveldb::Status *v37; // [sp+2Ch] [bp-30h] BYREF
  int v38; // [sp+30h] [bp-2Ch] BYREF
  leveldb::Status *v39; // [sp+34h] [bp-28h] BYREF
  int v40; // [sp+38h] [bp-24h] BYREF
  void *v41; // [sp+3Ch] [bp-20h] BYREF
  void *v42[3]; // [sp+40h] [bp-1Ch] BYREF
  void *v43; // [sp+4Ch] [bp-10h] BYREF
  int *v44; // [sp+50h] [bp-Ch]
  int v45; // [sp+54h] [bp-8h]

  v3 = *(int **)(a3 + 8);
  v4 = a2;
  v6 = *v3;
  v43 = 0;
  v7 = *(void (__fastcall **)(void **, int *, int, void **))(v6 + 24);
  v44 = 0;
  v45 = 0;
  v7(v42, v3, a2, &v43);
  if ( v42[0] )
    operator delete[](v42[0]);
  v8 = v43;
  if ( v43 == v44 )
  {
    *a1 = 0;
    goto LABEL_14;
  }
  leveldb::LockFileName(&v36, v4);
  (*(void (__fastcall **)(leveldb::Status **, int *, int *, int *))(*v3 + 48))(&v37, v3, &v36, &v35);
  v10 = v37;
  if ( v37 )
    goto LABEL_6;
  if ( (unsigned int)((char *)v44 - (_BYTE *)v43) >> 2 )
  {
    v21 = (char *)v43;
    v22 = v37;
    v34 = v4;
    while ( 1 )
    {
      if ( leveldb::ParseFileName(&v21[4 * (_DWORD)v22], v42, &v38) && v38 != 1 )
      {
        v23 = *(void (__fastcall **)(leveldb::Status **, int *, void **))(*v3 + 28);
        sub_3AB8DC(&v40, v34);
        sub_3AB500(&v40, "/", 1);
        v24 = (void **)sub_3AB378(&v40, (char *)v43 + 4 * (_DWORD)v22);
        v41 = *v24;
        *v24 = &dword_FAFC44;
        v23(&v39, v3, &v41);
        v26 = (char *)v41 - 12;
        if ( (char *)v41 - 12 != (char *)&dword_FAFC38 )
        {
          v33 = (unsigned int *)((char *)v41 - 4);
          __dmb(0xFu);
          do
            v25 = (const char *)__ldrex(v33);
          while ( __strex((unsigned int)(v25 - 1), v33) );
          __dmb(0xFu);
          if ( (int)v25 <= 0 )
            operator delete(v26);
        }
        v27 = (void *)(v40 - 12);
        if ( (int *)(v40 - 12) != &dword_FAFC38 )
        {
          v32 = (unsigned int *)(v40 - 4);
          __dmb(0xFu);
          do
            v25 = (const char *)__ldrex(v32);
          while ( __strex((unsigned int)(v25 - 1), v32) );
          __dmb(0xFu);
          if ( (int)v25 <= 0 )
            operator delete(v27);
        }
        if ( v37 )
          goto LABEL_24;
        if ( v39 )
          break;
      }
LABEL_26:
      v21 = (char *)v43;
      v22 = (leveldb::Status *)((char *)v22 + 1);
      if ( (unsigned int)v22 >= ((char *)v44 - (_BYTE *)v43) >> 2 )
      {
        v4 = v34;
        goto LABEL_28;
      }
    }
    v37 = (leveldb::Status *)leveldb::Status::CopyState(v39, v25);
LABEL_24:
    if ( v39 )
      operator delete[](v39);
    goto LABEL_26;
  }
LABEL_28:
  (*(void (__fastcall **)(void **, int *, int))(*v3 + 52))(&v41, v3, v35);
  if ( v41 )
    operator delete[](v41);
  (*(void (__fastcall **)(void **, int *, int *))(*v3 + 28))(&v41, v3, &v36);
  if ( v41 )
    operator delete[](v41);
  (*(void (__fastcall **)(void **, int *, int))(*v3 + 36))(&v41, v3, v4);
  if ( v41 )
    operator delete[](v41);
  v10 = v37;
  if ( v37 )
  {
LABEL_6:
    v11 = leveldb::Status::CopyState(v10, v9);
    v12 = v37;
    v13 = v37 == 0;
    *a1 = v11;
    if ( !v13 )
      operator delete[](v12);
    goto LABEL_8;
  }
  *a1 = 0;
LABEL_8:
  v14 = (void *)(v36 - 12);
  if ( (int *)(v36 - 12) != &dword_FAFC38 )
  {
    v30 = (unsigned int *)(v36 - 4);
    __dmb(0xFu);
    do
      v31 = __ldrex(v30);
    while ( __strex(v31 - 1, v30) );
    __dmb(0xFu);
    if ( v31 <= 0 )
      operator delete(v14);
  }
  v8 = v43;
  v15 = v44;
  if ( v43 != v44 )
  {
    v16 = (int *)v43;
    do
    {
      v18 = *v16++;
      v17 = v18;
      v19 = (void *)(v18 - 12);
      if ( (int *)(v18 - 12) != &dword_FAFC38 )
      {
        v28 = (unsigned int *)(v17 - 4);
        __dmb(0xFu);
        do
          v29 = __ldrex(v28);
        while ( __strex(v29 - 1, v28) );
        __dmb(0xFu);
        if ( v29 <= 0 )
          operator delete(v19);
      }
    }
    while ( v15 != v16 );
    v8 = v43;
  }
LABEL_14:
  if ( v8 )
    operator delete(v8);
  return a1;
}


// ===== _ZN7leveldb6DBImpl5NewDBEv @ 0x33f2b0 =====
leveldb::Status **__fastcall leveldb::DBImpl::NewDB(leveldb::Status **this, int a2)
{
  const char *v4; // r4
  size_t v5; // r0
  char *v6; // r0
  leveldb::Status *v7; // r4
  void *v8; // r0
  _BYTE *v9; // r8
  char *v10; // r10
  char *v11; // r2
  char *v12; // r4
  int v13; // r3
  void *v14; // r0
  int v15; // r3
  void *v16; // r0
  void *v17; // r0
  _DWORD *v18; // r8
  _DWORD *v19; // r4
  int v20; // r3
  void *v21; // r0
  void *v22; // r0
  void *v23; // r0
  leveldb::Status *v25; // lr
  const char *v26; // r1
  leveldb::Status *v27; // r0
  leveldb::Status *v28; // r3
  int v29; // r12
  leveldb::Status *v30; // r0
  char *v31; // r0
  int v32; // r3
  int v33; // r12
  leveldb::Status *v34; // r10
  int v35; // r1
  const char *v36; // r1
  leveldb::Status *v37; // r0
  leveldb::Status *v38; // r0
  const char *v39; // r1
  leveldb::Status *v40; // r0
  leveldb::Status *v41; // r0
  unsigned int *v42; // r3
  int v43; // r1
  unsigned int *v44; // r3
  int v45; // r1
  unsigned int *v46; // r3
  int v47; // r2
  unsigned int *v48; // r3
  int v49; // r2
  unsigned int *v50; // r3
  int v51; // r2
  unsigned int *v52; // r3
  int v53; // r2
  unsigned int *v54; // r3
  int v55; // r2
  int v56; // [sp+8h] [bp-A4h]
  int v57; // [sp+8h] [bp-A4h]
  int v58; // [sp+8h] [bp-A4h]
  int v59; // [sp+8h] [bp-A4h]
  int v60; // [sp+8h] [bp-A4h]
  int v61; // [sp+8h] [bp-A4h]
  char *v62; // [sp+8h] [bp-A4h]
  char *v63; // [sp+8h] [bp-A4h]
  int v64; // [sp+8h] [bp-A4h]
  int v65; // [sp+14h] [bp-98h] BYREF
  leveldb::WritableFile *v66; // [sp+18h] [bp-94h] BYREF
  leveldb::Status *v67; // [sp+1Ch] [bp-90h] BYREF
  leveldb::Status *v68; // [sp+20h] [bp-8Ch] BYREF
  leveldb::Status *v69[2]; // [sp+24h] [bp-88h] BYREF
  leveldb::Status *v70[7]; // [sp+2Ch] [bp-80h] BYREF
  _DWORD v71[10]; // [sp+48h] [bp-64h] BYREF
  char v72; // [sp+70h] [bp-3Ch]
  char v73; // [sp+71h] [bp-3Bh]
  char v74; // [sp+73h] [bp-39h]
  char v75; // [sp+74h] [bp-38h]
  void *v76; // [sp+78h] [bp-34h]
  _DWORD *v77; // [sp+7Ch] [bp-30h]
  int v78; // [sp+80h] [bp-2Ch]
  char v79[4]; // [sp+84h] [bp-28h] BYREF
  int v80; // [sp+88h] [bp-24h] BYREF
  _DWORD *v81; // [sp+8Ch] [bp-20h]
  int *v82; // [sp+90h] [bp-1Ch]
  int *v83; // [sp+94h] [bp-18h]
  int v84; // [sp+98h] [bp-14h]
  void *v85; // [sp+9Ch] [bp-10h]
  char *v86; // [sp+A0h] [bp-Ch]
  int v87; // [sp+A4h] [bp-8h]

  v71[0] = &dword_FAFC44;
  v76 = 0;
  v77 = 0;
  v78 = 0;
  v80 = 0;
  v81 = 0;
  v84 = 0;
  v85 = 0;
  v86 = 0;
  v87 = 0;
  v82 = &v80;
  v83 = &v80;
  leveldb::VersionEdit::Clear((leveldb::VersionEdit *)v71);
  v4 = (const char *)(*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a2 + 12) + 12))(*(_DWORD *)(a2 + 12));
  v5 = strlen(v4);
  v72 = 1;
  sub_3ABE5C(v70, v4, v5, v69);
  sub_3A9DD0(v71, v70);
  v6 = (char *)v70[0] - 12;
  if ( (int *)v70[0] - 3 != &dword_FAFC38 )
  {
    v52 = (unsigned int *)((char *)v70[0] - 4);
    __dmb(0xFu);
    do
      v53 = __ldrex(v52);
    while ( __strex(v53 - 1, v52) );
    __dmb(0xFu);
    if ( v53 <= 0 )
      operator delete(v6);
  }
  v73 = 1;
  v71[2] = 0;
  v71[3] = 0;
  v74 = 1;
  v75 = 1;
  v71[6] = 2;
  memset(&v71[7], 0, 12);
  leveldb::DescriptorFileName(&v65, a2 + 1092, 1, 0);
  (*(void (__fastcall **)(leveldb::Status **, _DWORD, int *, leveldb::WritableFile **))(**(_DWORD **)(a2 + 4) + 16))(
    this,
    *(_DWORD *)(a2 + 4),
    &v65,
    &v66);
  v7 = *this;
  if ( !*this )
  {
    leveldb::log::Writer::Writer((leveldb::log::Writer *)v70, v66);
    v67 = (leveldb::Status *)&dword_FAFC44;
    leveldb::VersionEdit::EncodeTo(v71, &v67);
    v25 = (leveldb::Status *)*((_DWORD *)v67 - 3);
    v69[0] = v67;
    v69[1] = v25;
    leveldb::log::Writer::AddRecord((int)&v68, (int)v70);
    v27 = *this;
    v28 = v68;
    v29 = a2 + 1092;
    if ( *this == v68 )
    {
      v30 = v68;
    }
    else
    {
      if ( v27 )
      {
        operator delete[](v27);
        v30 = v68;
        v29 = a2 + 1092;
      }
      else
      {
        v30 = v68;
      }
      if ( v30 )
      {
        v56 = v29;
        v30 = (leveldb::Status *)leveldb::Status::CopyState(v30, v26);
        v28 = v68;
        v29 = v56;
      }
      else
      {
        v28 = 0;
      }
      *this = v30;
    }
    if ( v28 )
    {
      v57 = v29;
      operator delete[](v28);
      v30 = *this;
      v29 = v57;
    }
    if ( !v30 )
    {
      v59 = v29;
      (*(void (__fastcall **)(leveldb::Status **))(*(_DWORD *)v66 + 12))(v69);
      v40 = *this;
      v29 = v59;
      if ( *this == v69[0] )
      {
        v7 = *this;
      }
      else
      {
        if ( v40 )
        {
          operator delete[](v40);
          v41 = v69[0];
          v29 = v59;
        }
        else
        {
          v41 = v69[0];
        }
        if ( v41 )
        {
          v60 = v29;
          v41 = (leveldb::Status *)leveldb::Status::CopyState(v41, v39);
          v7 = v69[0];
          v29 = v60;
        }
        *this = v41;
      }
      if ( v7 )
      {
        v61 = v29;
        operator delete[](v7);
        v29 = v61;
      }
    }
    v31 = (char *)v67 - 12;
    if ( (int *)((char *)v67 - 12) != &dword_FAFC38 )
    {
      v54 = (unsigned int *)((char *)v67 - 4);
      __dmb(0xFu);
      do
        v55 = __ldrex(v54);
      while ( __strex(v55 - 1, v54) );
      __dmb(0xFu);
      if ( v55 <= 0 )
      {
        v64 = v29;
        operator delete(v31);
        v29 = v64;
      }
    }
    v58 = v29;
    leveldb::log::Writer::~Writer((leveldb::log::Writer *)v70);
    v33 = v58;
    if ( v66 )
    {
      (*(void (__fastcall **)(leveldb::WritableFile *))(*(_DWORD *)v66 + 4))(v66);
      v33 = v58;
    }
    v34 = *this;
    v35 = *(_DWORD *)(a2 + 4);
    if ( *this )
    {
      (*(void (__fastcall **)(leveldb::Status **))(*(_DWORD *)v35 + 28))(v70);
      if ( v70[0] )
        operator delete[](v70[0]);
    }
    else
    {
      leveldb::SetCurrentFile(v70, v35, v33, v32, 1, 0);
      v37 = *this;
      if ( *this == v70[0] )
      {
        v34 = *this;
      }
      else
      {
        if ( v37 )
          operator delete[](v37);
        v38 = v70[0];
        if ( v70[0] )
        {
          v38 = (leveldb::Status *)leveldb::Status::CopyState(v70[0], v36);
          v34 = v70[0];
        }
        *this = v38;
      }
      if ( v34 )
        operator delete[](v34);
    }
  }
  v8 = (void *)(v65 - 12);
  if ( (int *)(v65 - 12) != &dword_FAFC38 )
  {
    v50 = (unsigned int *)(v65 - 4);
    __dmb(0xFu);
    do
      v51 = __ldrex(v50);
    while ( __strex(v51 - 1, v50) );
    __dmb(0xFu);
    if ( v51 <= 0 )
      operator delete(v8);
  }
  v9 = v85;
  v10 = v86;
  if ( v85 == v86 )
  {
    v17 = v85;
  }
  else
  {
    v11 = (char *)v85 + 36;
    v12 = (char *)v85;
    do
    {
      v13 = *(_DWORD *)&v11[v12 - v9];
      v14 = (void *)(v13 - 12);
      if ( (int *)(v13 - 12) != &dword_FAFC38 )
      {
        v44 = (unsigned int *)(v13 - 4);
        __dmb(0xFu);
        do
          v45 = __ldrex(v44);
        while ( __strex(v45 - 1, v44) );
        __dmb(0xFu);
        if ( v45 <= 0 )
        {
          v63 = v11;
          operator delete(v14);
          v11 = v63;
        }
      }
      v15 = *((_DWORD *)v12 + 8);
      v16 = (void *)(v15 - 12);
      if ( (int *)(v15 - 12) != &dword_FAFC38 )
      {
        v42 = (unsigned int *)(v15 - 4);
        __dmb(0xFu);
        do
          v43 = __ldrex(v42);
        while ( __strex(v43 - 1, v42) );
        __dmb(0xFu);
        if ( v43 <= 0 )
        {
          v62 = v11;
          operator delete(v16);
          v11 = v62;
        }
      }
      v12 += 40;
    }
    while ( v10 != v12 );
    v17 = v85;
  }
  if ( v17 )
    operator delete(v17);
  std::_Rb_tree<std::pair<int,unsigned long long>,std::pair<int,unsigned long long>,std::_Identity<std::pair<int,unsigned long long>>,std::less<std::pair<int,unsigned long long>>,std::allocator<std::pair<int,unsigned long long>>>::_M_erase(
    (int)v79,
    v81);
  v18 = v77;
  if ( v76 == v77 )
  {
    v22 = v76;
  }
  else
  {
    v19 = v76;
    do
    {
      v20 = v19[1];
      v21 = (void *)(v20 - 12);
      if ( (int *)(v20 - 12) != &dword_FAFC38 )
      {
        v46 = (unsigned int *)(v20 - 4);
        __dmb(0xFu);
        do
          v47 = __ldrex(v46);
        while ( __strex(v47 - 1, v46) );
        __dmb(0xFu);
        if ( v47 <= 0 )
          operator delete(v21);
      }
      v19 += 2;
    }
    while ( v18 != v19 );
    v22 = v76;
  }
  if ( v22 )
    operator delete(v22);
  v23 = (void *)(v71[0] - 12);
  if ( (int *)(v71[0] - 12) != &dword_FAFC38 )
  {
    v48 = (unsigned int *)(v71[0] - 4);
    __dmb(0xFu);
    do
      v49 = __ldrex(v48);
    while ( __strex(v49 - 1, v48) );
    __dmb(0xFu);
    if ( v49 <= 0 )
      operator delete(v23);
  }
  return this;
}


// ===== _ZN7leveldb6DBImplD2Ev @ 0x33fbb0 =====
// Alternative name is '_ZN7leveldb6DBImplD1Ev'
void __fastcall leveldb::DBImpl::~DBImpl(leveldb::DBImpl *this)
{
  char *v2; // r9
  int v3; // r0
  int v4; // r3
  leveldb::port::CondVar *v5; // r6
  void *v6; // r5
  leveldb::MemTable *v7; // r5
  int v8; // r3
  leveldb::MemTable *v9; // r5
  int v10; // r3
  void *v11; // r5
  void *v12; // r5
  int v13; // r0
  void *v14; // r5
  int v15; // r0
  int v16; // r0
  void *v17; // r0
  void *v18; // r0
  void **v19; // r5
  unsigned int v20; // r7
  void *v21; // t1
  int v22; // r3
  void *v23; // r0
  unsigned int *v24; // r3
  int v25; // r2
  void *v26; // [sp+4h] [bp-8h] BYREF

  *(_DWORD *)this = off_47F138;
  v2 = (char *)this + 1104;
  v3 = leveldb::port::Mutex::Lock((leveldb::DBImpl *)((char *)this + 1104));
  MEMORY[0xFFFF0FA0](v3);
  v4 = *((unsigned __int8 *)this + 1256);
  *((_DWORD *)this + 277) = this;
  if ( v4 )
  {
    v5 = (leveldb::port::CondVar *)(v2 + 8);
    do
      leveldb::port::CondVar::Wait((leveldb::port::CondVar *)(v2 + 8));
    while ( *((_BYTE *)this + 1256) );
  }
  else
  {
    v5 = (leveldb::port::CondVar *)(v2 + 8);
  }
  leveldb::port::Mutex::Unlock((leveldb::port::Mutex *)v2);
  if ( *((_DWORD *)this + 275) )
  {
    (*(void (__fastcall **)(void **))(**((_DWORD **)this + 1) + 52))(&v26);
    if ( v26 )
      operator delete[](v26);
  }
  v6 = (void *)*((_DWORD *)this + 316);
  if ( v6 )
  {
    leveldb::VersionSet::~VersionSet(*((leveldb::VersionSet **)this + 316));
    operator delete(v6);
  }
  v7 = (leveldb::MemTable *)*((_DWORD *)this + 280);
  if ( v7 )
  {
    v8 = *((_DWORD *)v7 + 2) - 1;
    *((_DWORD *)v7 + 2) = v8;
    if ( v8 < 0 )
    {
      _assert2();
      v8 = *((_DWORD *)v7 + 2);
    }
    if ( v8 <= 0 )
    {
      leveldb::MemTable::~MemTable(v7);
      operator delete(v7);
    }
  }
  v9 = (leveldb::MemTable *)*((_DWORD *)this + 281);
  if ( v9 )
  {
    v10 = *((_DWORD *)v9 + 2) - 1;
    *((_DWORD *)v9 + 2) = v10;
    if ( v10 < 0 )
    {
      _assert2();
      v10 = *((_DWORD *)v9 + 2);
    }
    if ( v10 <= 0 )
    {
      leveldb::MemTable::~MemTable(v9);
      operator delete(v9);
    }
  }
  v11 = (void *)*((_DWORD *)this + 298);
  if ( v11 )
  {
    leveldb::WriteBatch::~WriteBatch(*((leveldb::WriteBatch **)this + 298));
    operator delete(v11);
  }
  v12 = (void *)*((_DWORD *)this + 286);
  if ( v12 )
  {
    leveldb::log::Writer::~Writer(*((leveldb::log::Writer **)this + 286));
    operator delete(v12);
  }
  v13 = *((_DWORD *)this + 283);
  if ( v13 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v13 + 4))(v13);
  v14 = (void *)*((_DWORD *)this + 274);
  if ( v14 )
  {
    leveldb::TableCache::~TableCache(*((leveldb::TableCache **)this + 274));
    operator delete(v14);
  }
  if ( *((_BYTE *)this + 1088) )
  {
    v15 = *((_DWORD *)this + 9);
    if ( v15 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v15 + 4))(v15);
  }
  if ( *((_BYTE *)this + 1089) )
  {
    v16 = *((_DWORD *)this + 12);
    if ( v16 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v16 + 4))(v16);
  }
  v17 = (void *)*((_DWORD *)this + 317);
  if ( v17 )
    operator delete[](v17);
  std::_Rb_tree<unsigned long long,unsigned long long,std::_Identity<unsigned long long>,std::less<unsigned long long>,std::allocator<unsigned long long>>::_M_erase(
    (int)this + 1232,
    *((_DWORD **)this + 310));
  *((_DWORD *)this + 300) = off_47F0E0;
  leveldb::Snapshot::~Snapshot((leveldb::DBImpl *)((char *)this + 1200));
  v18 = (void *)*((_DWORD *)this + 288);
  if ( v18 )
  {
    v19 = (void **)*((_DWORD *)this + 293);
    v20 = *((_DWORD *)this + 297) + 4;
    if ( (unsigned int)v19 < v20 )
    {
      do
      {
        v21 = *v19++;
        operator delete(v21);
      }
      while ( v20 > (unsigned int)v19 );
      v18 = (void *)*((_DWORD *)this + 288);
    }
    operator delete(v18);
  }
  leveldb::port::CondVar::~CondVar(v5);
  leveldb::port::Mutex::~Mutex((leveldb::port::Mutex *)v2);
  v22 = *((_DWORD *)this + 273);
  v23 = (void *)(v22 - 12);
  if ( (int *)(v22 - 12) != &dword_FAFC38 )
  {
    v24 = (unsigned int *)(v22 - 4);
    __dmb(0xFu);
    do
      v25 = __ldrex(v24);
    while ( __strex(v25 - 1, v24) );
    __dmb(0xFu);
    if ( v25 <= 0 )
      operator delete(v23);
  }
  *((_DWORD *)this + 4) = off_47F190;
  leveldb::FilterPolicy::~FilterPolicy((leveldb::DBImpl *)((char *)this + 16));
  *((_DWORD *)this + 2) = off_47F170;
  leveldb::Comparator::~Comparator((leveldb::DBImpl *)((char *)this + 8));
  leveldb::DB::~DB(this);
}


// ===== _ZN7leveldb6DBImplD0Ev @ 0x33ff30 =====
void __fastcall leveldb::DBImpl::~DBImpl(leveldb::DBImpl *this)
{
  leveldb::DBImpl::~DBImpl(this);
  operator delete(this);
}


// ===== _ZN7leveldb6DBImpl17CleanupCompactionEPNS0_15CompactionStateE @ 0x3400a0 =====
void __fastcall leveldb::DBImpl::CleanupCompaction(int a1, int a2)
{
  leveldb::TableBuilder *v3; // r0
  void *v5; // r4
  int v6; // r0
  char *v7; // r4
  char *v8; // r7
  int v9; // r5
  _DWORD *v10; // r10
  unsigned int v11; // r6
  char *v12; // r3
  char *v13; // r5
  int v14; // r2
  void *v15; // r0
  int v16; // r2
  void *v17; // r0
  void *v18; // r0
  unsigned int *v19; // r2
  int v20; // r1
  unsigned int *v21; // r2
  int v22; // r1
  char *v23; // [sp+4h] [bp-10h]
  char *v24; // [sp+4h] [bp-10h]
  char v25; // [sp+Ch] [bp-8h] BYREF

  v3 = *(leveldb::TableBuilder **)(a2 + 32);
  if ( v3 )
  {
    leveldb::TableBuilder::Abandon(v3);
    v5 = *(void **)(a2 + 32);
    if ( v5 )
    {
      leveldb::TableBuilder::~TableBuilder(*(leveldb::TableBuilder **)(a2 + 32));
      operator delete(v5);
    }
  }
  else
  {
    if ( !*(_DWORD *)(a2 + 28) )
      goto LABEL_6;
    _assert2();
  }
  v6 = *(_DWORD *)(a2 + 28);
  if ( v6 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v6 + 4))(v6);
LABEL_6:
  v7 = *(char **)(a2 + 16);
  v8 = *(char **)(a2 + 20);
  if ( -1431655765 * ((v8 - v7) >> 3) )
  {
    v9 = 0;
    v10 = (_DWORD *)(a1 + 1232);
    v11 = 0;
    do
    {
      std::_Rb_tree<unsigned long long,unsigned long long,std::_Identity<unsigned long long>,std::less<unsigned long long>,std::allocator<unsigned long long>>::erase(
        v10,
        (unsigned __int64 *)&v7[v9]);
      v7 = *(char **)(a2 + 16);
      v8 = *(char **)(a2 + 20);
      ++v11;
      v9 += 24;
    }
    while ( v11 < -1431655765 * ((v8 - v7) >> 3) );
  }
  if ( v7 == v8 )
  {
    v18 = v7;
  }
  else
  {
    v12 = &v25;
    v13 = v7;
    do
    {
      v14 = *((_DWORD *)v13 + 5);
      v15 = (void *)(v14 - 12);
      if ( (int *)(v14 - 12) != &dword_FAFC38 )
      {
        v19 = (unsigned int *)(v14 - 4);
        __dmb(0xFu);
        do
          v20 = __ldrex(v19);
        while ( __strex(v20 - 1, v19) );
        __dmb(0xFu);
        if ( v20 <= 0 )
        {
          v23 = v12;
          operator delete(v15);
          v12 = v23;
        }
      }
      v16 = *((_DWORD *)v13 + 4);
      v17 = (void *)(v16 - 12);
      if ( (int *)(v16 - 12) != &dword_FAFC38 )
      {
        v21 = (unsigned int *)(v16 - 4);
        __dmb(0xFu);
        do
          v22 = __ldrex(v21);
        while ( __strex(v22 - 1, v21) );
        __dmb(0xFu);
        if ( v22 <= 0 )
        {
          v24 = v12;
          operator delete(v17);
          v12 = v24;
        }
      }
      v13 += 24;
    }
    while ( v13 != v8 );
    v18 = *(void **)(a2 + 16);
  }
  if ( v18 )
    operator delete(v18);
  operator delete((void *)a2);
}


// ===== _ZN7leveldb6DBImpl24OpenCompactionOutputFileEPNS0_15CompactionStateE @ 0x340754 =====
_DWORD *__fastcall leveldb::DBImpl::OpenCompactionOutputFile(_DWORD *a1, int a2, int a3)
{
  int v6; // r3
  _QWORD *v7; // r5
  void *v8; // r0
  int *v9; // r0
  void *v10; // r0
  leveldb::TableBuilder *v12; // r5
  unsigned int *v13; // r3
  int v14; // r2
  unsigned int *v15; // r3
  int v16; // r2
  unsigned int *v17; // r3
  int v18; // r2
  unsigned __int64 v19; // [sp+10h] [bp-24h] BYREF
  _QWORD v20[2]; // [sp+18h] [bp-1Ch] BYREF
  int *v21; // [sp+28h] [bp-Ch] BYREF
  _DWORD v22[2]; // [sp+2Ch] [bp-8h] BYREF

  if ( !a3 )
    _assert2();
  if ( *(_DWORD *)(a3 + 32) )
    _assert2();
  leveldb::port::Mutex::Lock((leveldb::port::Mutex *)(a2 + 1104));
  v6 = *(_DWORD *)(a2 + 1264);
  v19 = *(_QWORD *)(v6 + 24);
  *(_QWORD *)(v6 + 24) = v19 + 1;
  std::_Rb_tree<unsigned long long,unsigned long long,std::_Identity<unsigned long long>,std::less<unsigned long long>,std::allocator<unsigned long long>>::_M_insert_unique<unsigned long long const&>(
    (int)v20,
    (_DWORD *)(a2 + 1232),
    &v19);
  v21 = &dword_FAFC44;
  v20[0] = v19;
  v22[0] = &dword_FAFC44;
  sub_3AA778(&v21, 0, dword_FAFC38, 0);
  sub_3AA778(v22, 0, *(_DWORD *)(v22[0] + 0xFFFFFFF4), 0);
  v7 = *(_QWORD **)(a3 + 20);
  if ( v7 == *(_QWORD **)(a3 + 24) )
  {
    std::vector<leveldb::DBImpl::CompactionState::Output>::_M_emplace_back_aux<leveldb::DBImpl::CompactionState::Output const&>(
      (void **)(a3 + 16),
      v20);
  }
  else
  {
    if ( v7 )
    {
      v7[1] = v20[1];
      *v7 = v20[0];
      sub_3AB8DC(v7 + 2, &v21);
      sub_3AB8DC((char *)v7 + 20, v22);
      v7 = *(_QWORD **)(a3 + 20);
    }
    *(_DWORD *)(a3 + 20) = v7 + 3;
  }
  leveldb::port::Mutex::Unlock((leveldb::port::Mutex *)(a2 + 1104));
  v8 = (void *)(v22[0] - 12);
  if ( (int *)(v22[0] - 12) != &dword_FAFC38 )
  {
    v13 = (unsigned int *)(v22[0] - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v8);
  }
  v9 = v21 - 3;
  if ( v21 - 3 != &dword_FAFC38 )
  {
    v17 = (unsigned int *)(v21 - 1);
    __dmb(0xFu);
    do
      v18 = __ldrex(v17);
    while ( __strex(v18 - 1, v17) );
    __dmb(0xFu);
    if ( v18 <= 0 )
      operator delete(v9);
  }
  leveldb::TableFileName(v20, a2 + 1092, v19, HIDWORD(v19));
  (*(void (__fastcall **)(_DWORD *, _DWORD, _QWORD *, int))(**(_DWORD **)(a2 + 4) + 16))(
    a1,
    *(_DWORD *)(a2 + 4),
    v20,
    a3 + 28);
  if ( !*a1 )
  {
    v12 = (leveldb::TableBuilder *)operator new(4u);
    leveldb::TableBuilder::TableBuilder(v12, (const leveldb::Options *)(a2 + 24), *(leveldb::WritableFile **)(a3 + 28));
    *(_DWORD *)(a3 + 32) = v12;
  }
  v10 = (void *)(LODWORD(v20[0]) - 12);
  if ( (int *)(LODWORD(v20[0]) - 12) != &dword_FAFC38 )
  {
    v15 = (unsigned int *)(LODWORD(v20[0]) - 4);
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 - 1, v15) );
    __dmb(0xFu);
    if ( v16 <= 0 )
      operator delete(v10);
  }
  return a1;
}


// ===== _ZN7leveldb6DBImpl16WriteLevel0TableEPNS_8MemTableEPNS_11VersionEditEPNS_7VersionE @ 0x340da4 =====
leveldb::Status **__fastcall leveldb::DBImpl::WriteLevel0Table(
        leveldb::Status **a1,
        int a2,
        leveldb::MemTable *a3,
        int a4,
        int a5)
{
  _DWORD *v8; // r9
  leveldb::port::Mutex *v9; // r10
  __int64 v10; // r0
  int v11; // r12
  unsigned __int64 v12; // r2
  int v13; // r7
  const char *v14; // r1
  leveldb::Status *v15; // r0
  leveldb::Status *v16; // r3
  leveldb::Status *v17; // r0
  __int64 v18; // r10
  char *v19; // r0
  leveldb::Status *v20; // r7
  __int64 v21; // r0
  int *v22; // r9
  _QWORD *v23; // r7
  int *v24; // r8
  __int64 v25; // r2
  bool v26; // zf
  int *v27; // r0
  int *v29; // r8
  unsigned int v30; // r9
  int *v31; // r7
  unsigned int v32; // r8
  int v33; // r3
  int *v34; // r2
  int *v35; // r1
  unsigned __int64 v36; // r10
  int v37; // r12
  int v38; // r0
  __int64 v39; // r10
  int *v40; // r1
  int *v41; // r0
  int *v42; // r0
  int *v43; // r0
  int *v44; // r0
  unsigned int *v45; // r3
  int v46; // r2
  unsigned int *v47; // r3
  int v48; // r2
  unsigned int *v49; // r3
  int v50; // r2
  unsigned int *v51; // r9
  int v52; // r3
  unsigned int *v53; // r3
  int v54; // r2
  unsigned int *v55; // r3
  int v56; // r2
  unsigned int *v57; // r2
  int v58; // r3
  unsigned __int64 v59; // [sp+10h] [bp-ACh]
  leveldb *v60; // [sp+1Ch] [bp-A0h]
  __int64 v62; // [sp+30h] [bp-8Ch]
  _DWORD v63[2]; // [sp+40h] [bp-7Ch] BYREF
  _DWORD v64[2]; // [sp+48h] [bp-74h] BYREF
  _DWORD v65[2]; // [sp+50h] [bp-6Ch] BYREF
  unsigned __int64 v66; // [sp+58h] [bp-64h] BYREF
  __int64 v67; // [sp+60h] [bp-5Ch]
  int *v68; // [sp+68h] [bp-54h] BYREF
  int *v69; // [sp+6Ch] [bp-50h] BYREF
  int v70; // [sp+70h] [bp-4Ch]
  int v71; // [sp+74h] [bp-48h]
  unsigned __int64 v72; // [sp+78h] [bp-44h]
  __int64 v73; // [sp+80h] [bp-3Ch]
  int *v74; // [sp+88h] [bp-34h] BYREF
  int *v75; // [sp+8Ch] [bp-30h] BYREF
  leveldb::Status *v76[2]; // [sp+90h] [bp-2Ch] BYREF
  int v77; // [sp+98h] [bp-24h]
  int v78; // [sp+9Ch] [bp-20h]
  unsigned __int64 v79; // [sp+A0h] [bp-1Ch]
  __int64 v80; // [sp+A8h] [bp-14h]
  int *v81; // [sp+B0h] [bp-Ch] BYREF
  int *v82; // [sp+B4h] [bp-8h] BYREF

  v8 = (_DWORD *)(a2 + 1232);
  v9 = (leveldb::port::Mutex *)(a2 + 1104);
  v10 = ((__int64 (__fastcall *)(_DWORD))*(_DWORD *)(**(_DWORD **)(a2 + 4) + 72))(*(_DWORD *)(a2 + 4));
  v11 = *(_DWORD *)(a2 + 1264);
  v67 = 0;
  v12 = *(_QWORD *)(v11 + 24);
  v65[0] = 0;
  v62 = v10;
  v65[1] = 0x40000000;
  v66 = v12;
  v68 = &dword_FAFC44;
  v69 = &dword_FAFC44;
  *(_QWORD *)(v11 + 24) = v12 + 1;
  std::_Rb_tree<unsigned long long,unsigned long long,std::_Identity<unsigned long long>,std::less<unsigned long long>,std::allocator<unsigned long long>>::_M_insert_unique<unsigned long long const&>(
    (int)v76,
    v8,
    &v66);
  v13 = leveldb::MemTable::NewIterator(a3);
  leveldb::Log(
    *(leveldb **)(a2 + 36),
    (leveldb::Logger *)"Level-0 table #%llu: started",
    (const char *)v66,
    HIDWORD(v66));
  *a1 = 0;
  leveldb::port::Mutex::Unlock(v9);
  leveldb::BuildTable(v76, a2 + 1092, *(_DWORD *)(a2 + 4), a2 + 24, *(_DWORD *)(a2 + 1096), v13, v65);
  v15 = *a1;
  v16 = v76[0];
  if ( *a1 != v76[0] )
  {
    if ( v15 )
      operator delete[](v15);
    v17 = v76[0];
    if ( v76[0] )
    {
      v17 = (leveldb::Status *)leveldb::Status::CopyState(v76[0], v14);
      v16 = v76[0];
    }
    else
    {
      v16 = 0;
    }
    *a1 = v17;
  }
  if ( v16 )
    operator delete[](v16);
  leveldb::port::Mutex::Lock(v9);
  v60 = *(leveldb **)(a2 + 36);
  v59 = v66;
  v18 = v67;
  leveldb::Status::ToString((leveldb::Status *)v76);
  leveldb::Log(
    v60,
    (leveldb::Logger *)"Level-0 table #%llu: %lld bytes %s",
    (const char *)v59,
    HIDWORD(v59),
    v18,
    v76[0]);
  v19 = (char *)v76[0] - 12;
  if ( (int *)v76[0] - 3 != &dword_FAFC38 )
  {
    v47 = (unsigned int *)((char *)v76[0] - 4);
    __dmb(0xFu);
    do
      v48 = __ldrex(v47);
    while ( __strex(v48 - 1, v47) );
    __dmb(0xFu);
    if ( v48 <= 0 )
      operator delete(v19);
  }
  if ( v13 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v13 + 4))(v13);
  std::_Rb_tree<unsigned long long,unsigned long long,std::_Identity<unsigned long long>,std::less<unsigned long long>,std::allocator<unsigned long long>>::erase(
    v8,
    &v66);
  v20 = *a1;
  if ( *a1 )
  {
    v20 = 0;
  }
  else if ( v67 )
  {
    v29 = v68;
    v30 = *(int *)((char *)v68 + 0xFFFFFFF4);
    if ( v30 <= 7 )
      _assert2();
    v31 = v69;
    v63[0] = v29;
    v63[1] = v30 - 8;
    v32 = *(int *)((char *)v69 + 0xFFFFFFF4);
    if ( v32 <= 7 )
      _assert2();
    v64[0] = v31;
    v64[1] = v32 - 8;
    if ( a5 )
      v20 = (leveldb::Status *)leveldb::Version::PickLevelForMemTableOutput(a5, v63, v64);
    else
      v20 = 0;
    v73 = v67;
    v72 = v66;
    v74 = &dword_FAFC44;
    v70 = 0;
    v75 = &dword_FAFC44;
    v71 = 0x40000000;
    sub_3AB964(&v74, &v68);
    sub_3AB964(&v75, &v69);
    v79 = v72;
    v77 = v70;
    v78 = v71;
    v80 = v73;
    v76[0] = v20;
    sub_3AB8DC(&v81, &v74);
    sub_3AB8DC(&v82, &v75);
    v33 = *(_DWORD *)(a4 + 88);
    if ( v33 == *(_DWORD *)(a4 + 92) )
    {
      std::vector<std::pair<int,leveldb::FileMetaData>>::_M_emplace_back_aux<std::pair<int,leveldb::FileMetaData>>(
        (char **)(a4 + 84),
        (int)v76);
      v34 = v82;
    }
    else
    {
      if ( v33 )
      {
        v34 = &dword_FAFC44;
        v35 = v81;
        v36 = v79;
        *(leveldb::Status **)v33 = v76[0];
        v37 = v77;
        v38 = v78;
        *(_QWORD *)(v33 + 16) = v36;
        v39 = v80;
        *(_DWORD *)(v33 + 32) = v35;
        v40 = v82;
        *(_DWORD *)(v33 + 8) = v37;
        *(_DWORD *)(v33 + 12) = v38;
        *(_QWORD *)(v33 + 24) = v39;
        v81 = &dword_FAFC44;
        *(_DWORD *)(v33 + 36) = v40;
        v82 = &dword_FAFC44;
      }
      else
      {
        v34 = v82;
      }
      *(_DWORD *)(a4 + 88) = v33 + 40;
    }
    v41 = v34 - 3;
    if ( v34 - 3 != &dword_FAFC38 )
    {
      v57 = (unsigned int *)(v34 - 1);
      __dmb(0xFu);
      do
        v58 = __ldrex(v57);
      while ( __strex(v58 - 1, v57) );
      __dmb(0xFu);
      if ( v58 <= 0 )
        operator delete(v41);
    }
    v42 = v81 - 3;
    if ( v81 - 3 != &dword_FAFC38 )
    {
      v55 = (unsigned int *)(v81 - 1);
      __dmb(0xFu);
      do
        v56 = __ldrex(v55);
      while ( __strex(v56 - 1, v55) );
      __dmb(0xFu);
      if ( v56 <= 0 )
        operator delete(v42);
    }
    v43 = v75 - 3;
    if ( v75 - 3 != &dword_FAFC38 )
    {
      v53 = (unsigned int *)(v75 - 1);
      __dmb(0xFu);
      do
        v54 = __ldrex(v53);
      while ( __strex(v54 - 1, v53) );
      __dmb(0xFu);
      if ( v54 <= 0 )
        operator delete(v43);
    }
    v44 = v74 - 3;
    if ( v74 - 3 != &dword_FAFC38 )
    {
      v45 = (unsigned int *)(v74 - 1);
      __dmb(0xFu);
      do
        v46 = __ldrex(v45);
      while ( __strex(v46 - 1, v45) );
      __dmb(0xFu);
      if ( v46 <= 0 )
        operator delete(v44);
    }
  }
  v21 = ((__int64 (__fastcall *)(_DWORD))*(_DWORD *)(**(_DWORD **)(a2 + 4) + 72))(*(_DWORD *)(a2 + 4));
  v22 = v69;
  v23 = (_QWORD *)(a2 + 24 * (_DWORD)v20 + 1272);
  v24 = v69 - 3;
  v25 = v23[2] + v67;
  v26 = v69 - 3 == &dword_FAFC38;
  *v23 += v21 - v62;
  v23[2] = v25;
  if ( !v26 )
  {
    v51 = (unsigned int *)(v22 - 1);
    __dmb(0xFu);
    do
      v52 = __ldrex(v51);
    while ( __strex(v52 - 1, v51) );
    __dmb(0xFu);
    if ( v52 <= 0 )
      operator delete(v24);
  }
  v27 = v68 - 3;
  if ( v68 - 3 != &dword_FAFC38 )
  {
    v49 = (unsigned int *)(v68 - 1);
    __dmb(0xFu);
    do
      v50 = __ldrex(v49);
    while ( __strex(v50 - 1, v49) );
    __dmb(0xFu);
    if ( v50 <= 0 )
      operator delete(v27);
  }
  return a1;
}


// ===== _ZN7leveldb6DBImpl14RecoverLogFileEyPNS_11VersionEditEPy @ 0x341390 =====
void **__fastcall leveldb::DBImpl::RecoverLogFile(
        void **a1,
        int a2,
        const char *a3,
        int a4,
        int a5,
        unsigned __int64 *a6)
{
  void *v8; // r0
  int v10; // r3
  void **v11; // lr
  bool v12; // zf
  leveldb::MemTable *v13; // r6
  int v14; // r0
  leveldb::Status *v15; // r5
  const char *v16; // r1
  void *v17; // r0
  leveldb::Status *v18; // r0
  int v19; // r3
  int *v20; // r0
  leveldb *v21; // r11
  char *v22; // r2
  int v23; // r5
  const char *v24; // r1
  void *v25; // r0
  _DWORD *v26; // r5
  const char *v27; // r1
  void *v28; // r0
  leveldb::Status *v29; // r0
  const leveldb::WriteBatch *v30; // r1
  leveldb::Status *v31; // r5
  __int64 v32; // r0
  unsigned __int64 v33; // r0
  const char *v34; // r1
  leveldb::Status *v35; // r0
  int v36; // r3
  unsigned int *v37; // r3
  int v38; // r2
  unsigned int *v39; // r3
  int v40; // r2
  unsigned int *v41; // r3
  int v42; // r2
  char *v43; // [sp+14h] [bp-B8h]
  unsigned int v46; // [sp+28h] [bp-A4h]
  int v47; // [sp+4Ch] [bp-80h] BYREF
  leveldb::SequentialFile *v48; // [sp+50h] [bp-7Ch] BYREF
  int *v49; // [sp+54h] [bp-78h] BYREF
  _BYTE v50[4]; // [sp+58h] [bp-74h] BYREF
  leveldb::Status *v51; // [sp+5Ch] [bp-70h] BYREF
  int v52; // [sp+60h] [bp-6Ch] BYREF
  char *v53; // [sp+64h] [bp-68h] BYREF
  unsigned int v54; // [sp+68h] [bp-64h]
  _DWORD v55[2]; // [sp+6Ch] [bp-60h] BYREF
  leveldb::Status *v56[2]; // [sp+74h] [bp-58h] BYREF
  _DWORD v57[2]; // [sp+7Ch] [bp-50h] BYREF
  leveldb *v58; // [sp+84h] [bp-48h]
  int v59; // [sp+88h] [bp-44h]
  _DWORD *v60; // [sp+8Ch] [bp-40h]
  _BYTE v61[60]; // [sp+90h] [bp-3Ch] BYREF

  leveldb::LogFileName(&v47, a2 + 1092, a3, a4);
  (*(void (__fastcall **)(void **, _DWORD, int *, leveldb::SequentialFile **))(**(_DWORD **)(a2 + 4) + 8))(
    a1,
    *(_DWORD *)(a2 + 4),
    &v47,
    &v48);
  if ( *a1 )
  {
    leveldb::DBImpl::MaybeIgnoreError((leveldb::DBImpl *)a2, a1);
    goto LABEL_3;
  }
  v10 = *(_DWORD *)(a2 + 4);
  v58 = *(leveldb **)(a2 + 36);
  v11 = (void **)*(unsigned __int8 *)(a2 + 30);
  v12 = v11 == 0;
  if ( *(_BYTE *)(a2 + 30) )
    v11 = a1;
  v57[1] = v10;
  if ( v12 )
    v11 = 0;
  v57[0] = off_426E48;
  v60 = v11;
  v13 = 0;
  v59 = v47;
  leveldb::log::Reader::Reader((leveldb::log::Reader *)v61, v48, (leveldb::log::Reader::Reporter *)v57, 1, 0);
  leveldb::Log(*(leveldb **)(a2 + 36), (leveldb::Logger *)"Recovering log #%llu", a3, a4);
  v54 = 0;
  v53 = byte_3DA938;
  v49 = &dword_FAFC44;
  leveldb::WriteBatch::WriteBatch((leveldb::WriteBatch *)v50);
  while ( 1 )
  {
    v14 = leveldb::log::Reader::ReadRecord(v61, &v53, &v49);
    v15 = (leveldb::Status *)*a1;
    if ( !v14 )
      break;
    if ( v15 )
      goto LABEL_23;
    v46 = v54;
    if ( v54 > 0xB )
    {
      leveldb::WriteBatchInternal::SetContents(v50, &v53);
      if ( !v13 )
      {
        v13 = (leveldb::MemTable *)operator new(0x3Cu);
        leveldb::MemTable::MemTable(v13, (const leveldb::InternalKeyComparator *)(a2 + 8));
        ++*((_DWORD *)v13 + 2);
      }
      leveldb::WriteBatchInternal::InsertInto((leveldb::WriteBatchInternal *)v56, (const leveldb::WriteBatch *)v50, v13);
      v28 = *a1;
      if ( *a1 == v56[0] )
      {
        v15 = (leveldb::Status *)*a1;
      }
      else
      {
        if ( v28 )
          operator delete[](v28);
        v29 = v56[0];
        if ( v56[0] )
        {
          v29 = (leveldb::Status *)leveldb::Status::CopyState(v56[0], v27);
          v15 = v56[0];
        }
        *a1 = v29;
      }
      if ( v15 )
        operator delete[](v15);
      leveldb::DBImpl::MaybeIgnoreError((leveldb::DBImpl *)a2, a1);
      v31 = (leveldb::Status *)*a1;
      if ( *a1 )
        goto LABEL_23;
      LODWORD(v32) = leveldb::WriteBatchInternal::Sequence((leveldb::WriteBatchInternal *)v50, v30);
      v33 = v32
          - 1
          + (int)leveldb::WriteBatchInternal::Count(
                   (leveldb::WriteBatchInternal *)v50,
                   (const leveldb::WriteBatch *)HIDWORD(v32));
      if ( v33 > *a6 )
        *a6 = v33;
      if ( leveldb::MemTable::ApproximateMemoryUsage(v13) > *(_DWORD *)(a2 + 40) )
      {
        leveldb::DBImpl::WriteLevel0Table(v56, a2, v13, a5, 0);
        v35 = (leveldb::Status *)*a1;
        if ( *a1 == v56[0] )
        {
          v31 = (leveldb::Status *)*a1;
        }
        else
        {
          if ( v35 )
            operator delete[](v35);
          v35 = v56[0];
          if ( v56[0] )
          {
            v35 = (leveldb::Status *)leveldb::Status::CopyState(v56[0], v34);
            v31 = v56[0];
          }
          *a1 = v35;
        }
        if ( v31 )
        {
          operator delete[](v31);
          v35 = (leveldb::Status *)*a1;
        }
        if ( v35 )
          goto LABEL_23;
        v36 = *((_DWORD *)v13 + 2) - 1;
        *((_DWORD *)v13 + 2) = v36;
        if ( v36 < 0 )
        {
          _assert2();
          v36 = *((_DWORD *)v13 + 2);
        }
        if ( v36 <= 0 )
        {
          leveldb::MemTable::~MemTable(v13);
          operator delete(v13);
        }
        v13 = 0;
      }
    }
    else
    {
      v55[0] = "log record too small";
      v56[1] = 0;
      v56[0] = (leveldb::Status *)byte_3DA938;
      v55[1] = 20;
      leveldb::Status::Status(&v51, 2, v55, v56);
      v21 = v58;
      if ( v60 )
        v22 = byte_3DA938;
      else
        v22 = "(ignoring error) ";
      v23 = v59;
      v43 = v22;
      leveldb::Status::ToString((leveldb::Status *)&v52);
      leveldb::Log(v21, (leveldb::Logger *)"%s%s: dropping %d bytes; %s", v43, v23, v46, v52);
      v25 = (void *)(v52 - 12);
      if ( (int *)(v52 - 12) != &dword_FAFC38 )
      {
        v37 = (unsigned int *)(v52 - 4);
        __dmb(0xFu);
        do
        {
          v38 = __ldrex(v37);
          v24 = (const char *)__strex(v38 - 1, v37);
        }
        while ( v24 );
        __dmb(0xFu);
        if ( v38 <= 0 )
          operator delete(v25);
      }
      v26 = v60;
      if ( v60 && !*v60 )
      {
        if ( v51 )
        {
          *v26 = leveldb::Status::CopyState(v51, v24);
          goto LABEL_39;
        }
      }
      else
      {
LABEL_39:
        if ( v51 )
          operator delete[](v51);
      }
    }
  }
  if ( !v15 )
  {
    if ( !v13 )
      goto LABEL_28;
    leveldb::DBImpl::WriteLevel0Table(v56, a2, v13, a5, (int)*a1);
    v17 = *a1;
    if ( *a1 == v56[0] )
    {
      v15 = (leveldb::Status *)*a1;
    }
    else
    {
      if ( v17 )
        operator delete[](v17);
      v18 = v56[0];
      if ( v56[0] )
      {
        v18 = (leveldb::Status *)leveldb::Status::CopyState(v56[0], v16);
        v15 = v56[0];
      }
      *a1 = v18;
    }
    if ( v15 )
      operator delete[](v15);
    goto LABEL_24;
  }
LABEL_23:
  if ( !v13 )
    goto LABEL_28;
LABEL_24:
  v19 = *((_DWORD *)v13 + 2) - 1;
  *((_DWORD *)v13 + 2) = v19;
  if ( v19 < 0 )
  {
    _assert2();
    v19 = *((_DWORD *)v13 + 2);
  }
  if ( v19 <= 0 )
  {
    leveldb::MemTable::~MemTable(v13);
    operator delete(v13);
  }
LABEL_28:
  if ( v48 )
    (*(void (__fastcall **)(leveldb::SequentialFile *))(*(_DWORD *)v48 + 4))(v48);
  leveldb::WriteBatch::~WriteBatch((leveldb::WriteBatch *)v50);
  v20 = v49 - 3;
  if ( v49 - 3 != &dword_FAFC38 )
  {
    v39 = (unsigned int *)(v49 - 1);
    __dmb(0xFu);
    do
      v40 = __ldrex(v39);
    while ( __strex(v40 - 1, v39) );
    __dmb(0xFu);
    if ( v40 <= 0 )
      operator delete(v20);
  }
  leveldb::log::Reader::~Reader((leveldb::log::Reader *)v61);
  v57[0] = off_426E48;
  leveldb::log::Reader::Reporter::~Reporter((leveldb::log::Reader::Reporter *)v57);
LABEL_3:
  v8 = (void *)(v47 - 12);
  if ( (int *)(v47 - 12) != &dword_FAFC38 )
  {
    v41 = (unsigned int *)(v47 - 4);
    __dmb(0xFu);
    do
      v42 = __ldrex(v41);
    while ( __strex(v42 - 1, v41) );
    __dmb(0xFu);
    if ( v42 <= 0 )
      operator delete(v8);
  }
  return a1;
}


// ===== _ZN7leveldb6DBImpl24InstallCompactionResultsEPNS0_15CompactionStateE @ 0x341a44 =====
leveldb::VersionSet *__fastcall leveldb::DBImpl::InstallCompactionResults(leveldb::VersionSet *a1, int a2, int a3)
{
  leveldb::Compaction *v4; // r1
  leveldb::Compaction *v5; // r3
  int v6; // r5
  leveldb::Compaction **v7; // r8
  unsigned int v8; // r10
  leveldb::Compaction *i; // r11
  int v10; // r7
  __int64 v11; // r2
  int v12; // r1
  int *v13; // lr
  int *v14; // r12
  __int64 v15; // r2
  int v16; // r0
  int v17; // r7
  __int64 v18; // r2
  int *v19; // r0
  int *v20; // r0
  int *v21; // r0
  int *v22; // r0
  int *v23; // r0
  leveldb::Compaction *v24; // r2
  unsigned int *v26; // lr
  int v27; // r3
  unsigned int *v28; // r3
  int v29; // r1
  unsigned int *v30; // r3
  int v31; // r1
  unsigned int *v32; // r3
  int v33; // r1
  int v34; // [sp+14h] [bp-70h]
  __int64 v37; // [sp+40h] [bp-44h]
  __int64 v38; // [sp+48h] [bp-3Ch]
  int *v39; // [sp+50h] [bp-34h] BYREF
  int *v40; // [sp+54h] [bp-30h] BYREF
  int v41; // [sp+58h] [bp-2Ch] BYREF
  int v42; // [sp+60h] [bp-24h]
  int v43; // [sp+64h] [bp-20h]
  __int64 v44; // [sp+68h] [bp-1Ch]
  __int64 v45; // [sp+70h] [bp-14h]
  int *v46; // [sp+78h] [bp-Ch] BYREF
  int *v47; // [sp+7Ch] [bp-8h] BYREF

  leveldb::Log(
    *(leveldb **)(a2 + 36),
    (leveldb::Logger *)"Compacted %d@%d + %d@%d files => %lld bytes",
    (const char *)((*(_DWORD *)(*(_DWORD *)a3 + 124) - *(_DWORD *)(*(_DWORD *)a3 + 120)) >> 2),
    **(_DWORD **)a3,
    (*(_DWORD *)(*(_DWORD *)a3 + 136) - *(_DWORD *)(*(_DWORD *)a3 + 132)) >> 2,
    **(_DWORD **)a3 + 1,
    *(_DWORD *)(a3 + 40),
    *(_DWORD *)(a3 + 44));
  leveldb::Compaction::AddInputDeletions(*(leveldb::Compaction **)a3, (leveldb::VersionEdit *)(*(_DWORD *)a3 + 24));
  v4 = *(leveldb::Compaction **)(a3 + 16);
  v5 = *(leveldb::Compaction **)a3;
  if ( -1431655765 * ((*(_DWORD *)(a3 + 20) - (int)v4) >> 3) )
  {
    v34 = **(_DWORD **)a3 + 1;
    v6 = 0;
    v7 = (leveldb::Compaction **)a3;
    v8 = 0;
    for ( i = v5; ; i = *v7 )
    {
      v10 = (int)v4 + v6;
      v37 = *(_QWORD *)((char *)v4 + v6);
      v11 = *(_QWORD *)((char *)v4 + v6 + 8);
      v39 = &dword_FAFC44;
      v40 = &dword_FAFC44;
      v38 = v11;
      sub_3AB964(&v39, (char *)v4 + v6 + 16);
      sub_3AB964(&v40, v10 + 20);
      v44 = v37;
      v41 = v34;
      v42 = 0;
      v45 = v38;
      v43 = 0x40000000;
      sub_3AB8DC(&v46, &v39);
      sub_3AB8DC(&v47, &v40);
      v12 = *((_DWORD *)i + 28);
      if ( v12 == *((_DWORD *)i + 29) )
      {
        std::vector<std::pair<int,leveldb::FileMetaData>>::_M_emplace_back_aux<std::pair<int,leveldb::FileMetaData>>(
          (char **)i + 27,
          (int)&v41);
        v13 = v47;
      }
      else
      {
        if ( v12 )
        {
          v13 = &dword_FAFC44;
          v14 = v46;
          v15 = v44;
          *(_DWORD *)v12 = v41;
          v16 = v42;
          v17 = v43;
          *(_QWORD *)(v12 + 16) = v15;
          v18 = v45;
          *(_DWORD *)(v12 + 32) = v14;
          *(_DWORD *)(v12 + 8) = v16;
          v19 = v47;
          *(_DWORD *)(v12 + 12) = v17;
          *(_QWORD *)(v12 + 24) = v18;
          v46 = &dword_FAFC44;
          *(_DWORD *)(v12 + 36) = v19;
          v47 = &dword_FAFC44;
        }
        else
        {
          v13 = v47;
        }
        *((_DWORD *)i + 28) = v12 + 40;
      }
      v20 = v13 - 3;
      if ( v13 - 3 != &dword_FAFC38 )
      {
        v26 = (unsigned int *)(v13 - 1);
        __dmb(0xFu);
        do
          v27 = __ldrex(v26);
        while ( __strex(v27 - 1, v26) );
        __dmb(0xFu);
        if ( v27 <= 0 )
          operator delete(v20);
      }
      v21 = v46 - 3;
      if ( v46 - 3 != &dword_FAFC38 )
      {
        v32 = (unsigned int *)(v46 - 1);
        __dmb(0xFu);
        do
          v33 = __ldrex(v32);
        while ( __strex(v33 - 1, v32) );
        __dmb(0xFu);
        if ( v33 <= 0 )
          operator delete(v21);
      }
      v22 = v40 - 3;
      if ( v40 - 3 != &dword_FAFC38 )
      {
        v30 = (unsigned int *)(v40 - 1);
        __dmb(0xFu);
        do
          v31 = __ldrex(v30);
        while ( __strex(v31 - 1, v30) );
        __dmb(0xFu);
        if ( v31 <= 0 )
          operator delete(v22);
      }
      v23 = v39 - 3;
      if ( v39 - 3 != &dword_FAFC38 )
      {
        v28 = (unsigned int *)(v39 - 1);
        __dmb(0xFu);
        do
          v29 = __ldrex(v28);
        while ( __strex(v29 - 1, v28) );
        __dmb(0xFu);
        if ( v29 <= 0 )
          operator delete(v23);
      }
      v4 = v7[4];
      ++v8;
      v6 += 24;
      if ( v8 >= -1431655765 * ((v7[5] - v4) >> 3) )
        break;
    }
    v24 = *v7;
  }
  else
  {
    v24 = *(leveldb::Compaction **)a3;
  }
  leveldb::VersionSet::LogAndApply(a1, *(leveldb::VersionEdit **)(a2 + 1264), (leveldb::Compaction *)((char *)v24 + 24));
  return a1;
}


// ===== _ZN7leveldb6DBImpl19DeleteObsoleteFilesEv @ 0x341e98 =====
void __fastcall leveldb::DBImpl::DeleteObsoleteFiles(leveldb::DBImpl *this)
{
  int *v2; // r1
  int *v3; // r0
  int *v4; // r2
  int v5; // r3
  int *v6; // r1
  int v7; // lr
  void (__fastcall *v8)(_DWORD, _DWORD, _DWORD, _DWORD); // r4
  int *v9; // r0
  int *v10; // r4
  unsigned int v11; // r10
  unsigned __int64 v12; // r0
  _BOOL4 v13; // r3
  unsigned __int64 v14; // r2
  int v15; // lr
  int v16; // r4
  void (__fastcall *v17)(_DWORD, _DWORD, _DWORD); // r5
  int *v18; // r0
  void *v19; // r0
  void *v20; // r0
  int *v21; // r5
  int v22; // r3
  int v23; // t1
  void *v24; // r0
  void *v25; // r0
  int *v26; // r3
  int *v27; // r2
  bool v28; // cf
  int *v29; // r3
  bool v30; // cf
  int v31; // r3
  unsigned int *v32; // r3
  int v33; // r2
  unsigned int *v34; // r3
  int v35; // r2
  unsigned int *v36; // r3
  int v37; // r2
  char *v38; // [sp+28h] [bp-44h] BYREF
  void *v39; // [sp+2Ch] [bp-40h] BYREF
  int v40; // [sp+30h] [bp-3Ch] BYREF
  int v41; // [sp+34h] [bp-38h] BYREF
  unsigned __int64 v42; // [sp+38h] [bp-34h] BYREF
  void *v43; // [sp+44h] [bp-28h] BYREF
  int *v44; // [sp+48h] [bp-24h]
  int v45; // [sp+4Ch] [bp-20h]
  char v46[4]; // [sp+50h] [bp-1Ch] BYREF
  int v47; // [sp+54h] [bp-18h] BYREF
  int *v48; // [sp+58h] [bp-14h]
  int *v49; // [sp+5Ch] [bp-10h]
  int *v50; // [sp+60h] [bp-Ch]
  int v51; // [sp+64h] [bp-8h]

  if ( !*((_DWORD *)this + 317) )
  {
    v2 = (int *)*((_DWORD *)this + 310);
    v47 = 0;
    v48 = 0;
    v51 = 0;
    v49 = &v47;
    v50 = &v47;
    if ( v2 )
    {
      v3 = (int *)std::_Rb_tree<unsigned long long,unsigned long long,std::_Identity<unsigned long long>,std::less<unsigned long long>,std::allocator<unsigned long long>>::_M_copy(
                    (int)&v46,
                    v2,
                    (int)&v47);
      v4 = v3;
      v48 = v3;
      while ( v4[2] )
        v4 = (int *)v4[2];
      v49 = v4;
      while ( v3[3] )
        v3 = (int *)v3[3];
      v5 = *((_DWORD *)this + 313);
      v50 = v3;
      v51 = v5;
    }
    leveldb::VersionSet::AddLiveFiles(*((_DWORD *)this + 316), &v46);
    v6 = (int *)*((_DWORD *)this + 1);
    v7 = *v6;
    v43 = 0;
    v8 = *(void (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD))(v7 + 24);
    v44 = 0;
    v45 = 0;
    v8(&v42, v6, (char *)this + 1092, &v43);
    if ( (_DWORD)v42 )
      operator delete[]((void *)v42);
    v9 = (int *)v43;
    v10 = v44;
    if ( (unsigned int)((char *)v44 - (_BYTE *)v43) >> 2 )
    {
      v11 = 0;
      do
      {
        if ( leveldb::ParseFileName(&v9[v11], &v42, &v38) )
        {
          switch ( (unsigned int)v38 )
          {
            case 0u:
              v31 = *((_DWORD *)this + 316);
              if ( *(_QWORD *)(v31 + 48) > v42 && v42 != *(_QWORD *)(v31 + 56) )
              {
                HIDWORD(v14) = HIDWORD(v42);
                v15 = v42;
                goto LABEL_19;
              }
              break;
            case 2u:
              v29 = v48;
              v12 = v42;
              if ( v48 )
              {
                v27 = &v47;
                do
                {
                  v30 = *((_QWORD *)v29 + 2) >= v42;
                  if ( *((_QWORD *)v29 + 2) < v42 )
                    v29 = (int *)v29[3];
                  else
                    v27 = v29;
                  if ( v30 )
                    v29 = (int *)v29[2];
                }
                while ( v29 );
                if ( v27 != &v47 )
                  goto LABEL_44;
              }
              goto LABEL_18;
            case 3u:
              v12 = v42;
              v13 = *(_QWORD *)(*((_DWORD *)this + 316) + 32) <= v42;
              goto LABEL_17;
            case 5u:
              v26 = v48;
              v12 = v42;
              if ( !v48 )
                goto LABEL_18;
              v27 = &v47;
              do
              {
                v28 = *((_QWORD *)v26 + 2) >= v42;
                if ( *((_QWORD *)v26 + 2) < v42 )
                  v26 = (int *)v26[3];
                else
                  v27 = v26;
                if ( v28 )
                  v26 = (int *)v26[2];
              }
              while ( v26 );
              if ( v27 == &v47 )
                goto LABEL_18;
LABEL_44:
              v13 = *((_QWORD *)v27 + 2) <= v12;
LABEL_17:
              if ( !v13 )
              {
LABEL_18:
                HIDWORD(v14) = HIDWORD(v12);
                v15 = v12;
LABEL_19:
                if ( v38 == (_BYTE *)&dword_0 + 2 )
                {
                  LODWORD(v14) = v15;
                  leveldb::TableCache::Evict(*((leveldb::TableCache **)this + 274), v14);
                  leveldb::Log(
                    *((leveldb **)this + 9),
                    (leveldb::Logger *)"Delete type=%d #%lld\n",
                    v38,
                    HIDWORD(v42),
                    v42);
                }
                else
                {
                  leveldb::Log(
                    *((leveldb **)this + 9),
                    (leveldb::Logger *)"Delete type=%d #%lld\n",
                    v38,
                    HIDWORD(v14),
                    v15,
                    HIDWORD(v14));
                }
                v16 = *((_DWORD *)this + 1);
                v17 = *(void (__fastcall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)v16 + 28);
                sub_3AB8DC(&v41, (char *)this + 1092);
                sub_3AB500(&v41, "/", 1);
                v18 = (int *)sub_3AB378(&v41, (char *)v43 + 4 * v11);
                v40 = *v18;
                *v18 = (int)&dword_FAFC44;
                v17(&v39, v16, &v40);
                if ( v39 )
                  operator delete[](v39);
                v19 = (void *)(v40 - 12);
                if ( (int *)(v40 - 12) != &dword_FAFC38 )
                {
                  v36 = (unsigned int *)(v40 - 4);
                  __dmb(0xFu);
                  do
                    v37 = __ldrex(v36);
                  while ( __strex(v37 - 1, v36) );
                  __dmb(0xFu);
                  if ( v37 <= 0 )
                    operator delete(v19);
                }
                v20 = (void *)(v41 - 12);
                if ( (int *)(v41 - 12) != &dword_FAFC38 )
                {
                  v34 = (unsigned int *)(v41 - 4);
                  __dmb(0xFu);
                  do
                    v35 = __ldrex(v34);
                  while ( __strex(v35 - 1, v34) );
                  __dmb(0xFu);
                  if ( v35 <= 0 )
                    operator delete(v20);
                }
              }
              break;
            default:
              break;
          }
        }
        v9 = (int *)v43;
        ++v11;
        v10 = v44;
      }
      while ( v11 < ((char *)v44 - (_BYTE *)v43) >> 2 );
    }
    if ( v10 == v9 )
    {
      v25 = v10;
    }
    else
    {
      v21 = v9;
      do
      {
        v23 = *v21++;
        v22 = v23;
        v24 = (void *)(v23 - 12);
        if ( (int *)(v23 - 12) != &dword_FAFC38 )
        {
          v32 = (unsigned int *)(v22 - 4);
          __dmb(0xFu);
          do
            v33 = __ldrex(v32);
          while ( __strex(v33 - 1, v32) );
          __dmb(0xFu);
          if ( v33 <= 0 )
            operator delete(v24);
        }
      }
      while ( v10 != v21 );
      v25 = v43;
    }
    if ( v25 )
      operator delete(v25);
    std::_Rb_tree<unsigned long long,unsigned long long,std::_Identity<unsigned long long>,std::less<unsigned long long>,std::allocator<unsigned long long>>::_M_erase(
      (int)&v46,
      v48);
  }
}


// ===== _ZN7leveldb6DBImpl15CompactMemTableEv @ 0x342324 =====
void __fastcall leveldb::DBImpl::CompactMemTable(leveldb::DBImpl *this)
{
  leveldb::Version *v2; // r4
  int v3; // r0
  void *v4; // r4
  void *v5; // r3
  _DWORD *v6; // r7
  _DWORD *v7; // r4
  int v8; // r3
  void *v9; // r0
  int v10; // r3
  void *v11; // r0
  void *v12; // r0
  _DWORD *v13; // r6
  _DWORD *v14; // r4
  int v15; // r3
  void *v16; // r0
  void *v17; // r0
  void *v18; // r0
  leveldb::VersionEdit *v19; // r1
  const char *v20; // r1
  leveldb::Status *v21; // r3
  leveldb::Status *v22; // r0
  leveldb::MemTable *v23; // r4
  int v24; // r3
  int v25; // r6
  const char *v26; // r1
  leveldb::Status *v27; // r0
  unsigned int *v28; // r3
  int v29; // r2
  unsigned int *v30; // r3
  int v31; // r2
  unsigned int *v32; // r3
  int v33; // r2
  unsigned int *v34; // r3
  int v35; // r2
  void *v36; // [sp+8h] [bp-7Ch] BYREF
  leveldb::Status *v37; // [sp+Ch] [bp-78h] BYREF
  _DWORD v38[2]; // [sp+10h] [bp-74h] BYREF
  leveldb::Status *v39[2]; // [sp+18h] [bp-6Ch] BYREF
  _DWORD v40[2]; // [sp+20h] [bp-64h] BYREF
  __int64 v41; // [sp+28h] [bp-5Ch]
  int v42; // [sp+30h] [bp-54h]
  int v43; // [sp+34h] [bp-50h]
  char v44; // [sp+49h] [bp-3Bh]
  char v45; // [sp+4Ah] [bp-3Ah]
  void *v46; // [sp+50h] [bp-34h]
  _DWORD *v47; // [sp+54h] [bp-30h]
  int v48; // [sp+58h] [bp-2Ch]
  char v49[4]; // [sp+5Ch] [bp-28h] BYREF
  int v50; // [sp+60h] [bp-24h] BYREF
  _DWORD *v51; // [sp+64h] [bp-20h]
  int *v52; // [sp+68h] [bp-1Ch]
  int *v53; // [sp+6Ch] [bp-18h]
  int v54; // [sp+70h] [bp-14h]
  void *v55; // [sp+74h] [bp-10h]
  _DWORD *v56; // [sp+78h] [bp-Ch]
  int v57; // [sp+7Ch] [bp-8h]

  if ( !*((_DWORD *)this + 281) )
    _assert2();
  v46 = 0;
  v47 = 0;
  v48 = 0;
  v50 = 0;
  v51 = 0;
  v54 = 0;
  v55 = 0;
  v56 = 0;
  v57 = 0;
  v40[0] = &dword_FAFC44;
  v52 = &v50;
  v53 = &v50;
  leveldb::VersionEdit::Clear((leveldb::VersionEdit *)v40);
  v2 = *(leveldb::Version **)(*((_DWORD *)this + 316) + 200);
  leveldb::Version::Ref(v2);
  leveldb::DBImpl::WriteLevel0Table(
    (leveldb::Status **)&v36,
    (int)this,
    *((leveldb::MemTable **)this + 281),
    (int)v40,
    (int)v2);
  v3 = leveldb::Version::Unref(v2);
  v4 = v36;
  if ( v36 )
  {
    v5 = v36;
    goto LABEL_6;
  }
  v25 = *((_DWORD *)this + 277);
  MEMORY[0xFFFF0FA0](v3);
  if ( !v25 )
  {
LABEL_53:
    v5 = v36;
    goto LABEL_6;
  }
  v39[1] = 0;
  v39[0] = (leveldb::Status *)byte_3DA938;
  v38[0] = "Deleting DB during memtable compaction";
  v38[1] = 38;
  leveldb::Status::Status(&v37, 5, v38, v39);
  if ( v36 == v37 )
  {
    v5 = v36;
    v4 = v36;
  }
  else
  {
    if ( v36 )
      operator delete[](v36);
    v27 = v37;
    if ( v37 )
    {
      v27 = (leveldb::Status *)leveldb::Status::CopyState(v37, v26);
      v4 = v37;
    }
    v5 = v27;
    v36 = v27;
  }
  if ( v4 )
  {
    operator delete[](v4);
    goto LABEL_53;
  }
LABEL_6:
  if ( v5 )
    goto LABEL_7;
  v19 = (leveldb::VersionEdit *)*((_DWORD *)this + 316);
  v41 = *((_QWORD *)this + 142);
  v45 = 1;
  v44 = 1;
  v42 = 0;
  v43 = 0;
  leveldb::VersionSet::LogAndApply((leveldb::VersionSet *)v39, v19, (leveldb::port::Mutex *)v40);
  v21 = v39[0];
  if ( v36 == v39[0] )
  {
    v22 = v39[0];
  }
  else
  {
    if ( v36 )
      operator delete[](v36);
    v22 = v39[0];
    if ( v39[0] )
    {
      v22 = (leveldb::Status *)leveldb::Status::CopyState(v39[0], v20);
      v21 = v39[0];
    }
    else
    {
      v21 = 0;
    }
    v36 = v22;
  }
  if ( v21 )
  {
    operator delete[](v21);
    v22 = (leveldb::Status *)v36;
  }
  if ( v22 )
  {
LABEL_7:
    leveldb::DBImpl::RecordBackgroundError((int)this, (leveldb::Status **)&v36);
  }
  else
  {
    v23 = (leveldb::MemTable *)*((_DWORD *)this + 281);
    v24 = *((_DWORD *)v23 + 2) - 1;
    *((_DWORD *)v23 + 2) = v24;
    if ( v24 < 0 )
    {
      _assert2();
      v24 = *((_DWORD *)v23 + 2);
    }
    if ( v24 <= 0 )
    {
      leveldb::MemTable::~MemTable(v23);
      operator delete(v23);
    }
    *((_DWORD *)this + 281) = 0;
    MEMORY[0xFFFF0FA0]();
    *((_DWORD *)this + 282) = 0;
    leveldb::DBImpl::DeleteObsoleteFiles(this);
  }
  if ( v36 )
    operator delete[](v36);
  v6 = v56;
  if ( v55 == v56 )
  {
    v12 = v55;
  }
  else
  {
    v7 = v55;
    do
    {
      v8 = v7[9];
      v9 = (void *)(v8 - 12);
      if ( (int *)(v8 - 12) != &dword_FAFC38 )
      {
        v28 = (unsigned int *)(v8 - 4);
        __dmb(0xFu);
        do
          v29 = __ldrex(v28);
        while ( __strex(v29 - 1, v28) );
        __dmb(0xFu);
        if ( v29 <= 0 )
          operator delete(v9);
      }
      v10 = v7[8];
      v11 = (void *)(v10 - 12);
      if ( (int *)(v10 - 12) != &dword_FAFC38 )
      {
        v32 = (unsigned int *)(v10 - 4);
        __dmb(0xFu);
        do
          v33 = __ldrex(v32);
        while ( __strex(v33 - 1, v32) );
        __dmb(0xFu);
        if ( v33 <= 0 )
          operator delete(v11);
      }
      v7 += 10;
    }
    while ( v6 != v7 );
    v12 = v55;
  }
  if ( v12 )
    operator delete(v12);
  std::_Rb_tree<std::pair<int,unsigned long long>,std::pair<int,unsigned long long>,std::_Identity<std::pair<int,unsigned long long>>,std::less<std::pair<int,unsigned long long>>,std::allocator<std::pair<int,unsigned long long>>>::_M_erase(
    (int)v49,
    v51);
  v13 = v47;
  if ( v46 == v47 )
  {
    v17 = v46;
  }
  else
  {
    v14 = v46;
    do
    {
      v15 = v14[1];
      v16 = (void *)(v15 - 12);
      if ( (int *)(v15 - 12) != &dword_FAFC38 )
      {
        v30 = (unsigned int *)(v15 - 4);
        __dmb(0xFu);
        do
          v31 = __ldrex(v30);
        while ( __strex(v31 - 1, v30) );
        __dmb(0xFu);
        if ( v31 <= 0 )
          operator delete(v16);
      }
      v14 += 2;
    }
    while ( v13 != v14 );
    v17 = v46;
  }
  if ( v17 )
    operator delete(v17);
  v18 = (void *)(v40[0] - 12);
  if ( (int *)(v40[0] - 12) != &dword_FAFC38 )
  {
    v34 = (unsigned int *)(v40[0] - 4);
    __dmb(0xFu);
    do
      v35 = __ldrex(v34);
    while ( __strex(v35 - 1, v34) );
    __dmb(0xFu);
    if ( v35 <= 0 )
      operator delete(v18);
  }
}


// ===== _ZN7leveldb6DBImpl16DoCompactionWorkEPNS0_15CompactionStateE @ 0x3427c4 =====
leveldb::Status **__fastcall leveldb::DBImpl::DoCompactionWork(leveldb::Status **a1, int a2, int **a3)
{
  __int64 v6; // r2
  void (*v7)(void); // r7
  bool v8; // zf
  int InputIterator; // r6
  __int64 v10; // r0
  int v11; // r12
  _DWORD *v12; // lr
  __int64 v13; // r4
  int v14; // r6
  int v15; // r6
  int v16; // r0
  int v17; // r1
  int v18; // t1
  char *v19; // r1
  int v20; // r0
  __int64 v21; // r6
  __int64 v22; // r2
  leveldb::Status *v23; // r8
  _QWORD *v24; // r2
  __int64 v25; // r0
  leveldb *v26; // r4
  const char *v27; // r0
  int *v28; // r0
  int v30; // r4
  __int64 v31; // r4
  const char *v32; // r1
  void *v33; // r3
  leveldb::Status *v34; // r0
  int v35; // r2
  leveldb::Status *v36; // r0
  leveldb::TableBuilder *v37; // r0
  __int64 v38; // r0
  int *v39; // r4
  unsigned __int64 v40; // r0
  unsigned __int64 v41; // r0
  void *v42; // r1
  unsigned __int64 v43; // r2
  const char *v44; // r1
  leveldb::Status *v45; // r0
  void *v46; // r3
  leveldb::Status *v47; // r0
  int v48; // r2
  __int64 v49; // r0
  int v50; // r0
  int (__fastcall *v51)(int, char **, unsigned __int64 *); // r3
  const char *v52; // r1
  leveldb::Status *v53; // r0
  void *v54; // r3
  leveldb::Status *v55; // r0
  int v56; // r2
  const char *v57; // r1
  leveldb::Status *v58; // r0
  int v59; // r5
  const char *v60; // r1
  leveldb::Status *v61; // r3
  leveldb::Status *v62; // r0
  leveldb::Status *v63; // r4
  leveldb::Status *v64; // r0
  const char *v65; // r1
  void *v66; // r3
  leveldb::Status *v67; // r0
  int v68; // r2
  leveldb::Status *v69; // r0
  const char *v70; // r1
  leveldb::Status *v71; // r0
  void *v72; // r3
  leveldb::Status *v73; // r0
  unsigned int *v74; // r3
  int v75; // r2
  __int64 v76; // [sp+8h] [bp-DCh]
  unsigned __int64 v77; // [sp+10h] [bp-D4h]
  __int64 v78; // [sp+10h] [bp-D4h]
  int v79; // [sp+18h] [bp-CCh]
  leveldb::port::Mutex *v80; // [sp+24h] [bp-C0h]
  __int64 v81; // [sp+28h] [bp-BCh]
  __int64 v82; // [sp+28h] [bp-BCh]
  __int64 v83; // [sp+40h] [bp-A4h]
  int *v84; // [sp+48h] [bp-9Ch] BYREF
  leveldb::Status *v85; // [sp+4Ch] [bp-98h] BYREF
  const char *v86; // [sp+50h] [bp-94h] BYREF
  unsigned int v87; // [sp+54h] [bp-90h]
  unsigned __int64 v88; // [sp+58h] [bp-8Ch] BYREF
  char *v89; // [sp+60h] [bp-84h] BYREF
  unsigned int v90; // [sp+64h] [bp-80h]
  unsigned __int64 v91; // [sp+68h] [bp-7Ch]
  int v92; // [sp+70h] [bp-74h]
  char s[100]; // [sp+78h] [bp-6Ch] BYREF

  v83 = ((__int64 (__fastcall *)(_DWORD))*(_DWORD *)(**(_DWORD **)(a2 + 4) + 72))(*(_DWORD *)(a2 + 4));
  leveldb::Log(
    *(leveldb **)(a2 + 36),
    (leveldb::Logger *)"Compacting %d@%d + %d@%d files",
    (const char *)(((*a3)[31] - (*a3)[30]) >> 2),
    **a3,
    ((*a3)[34] - (*a3)[33]) >> 2,
    **a3 + 1);
  if ( (int)leveldb::VersionSet::NumLevelFiles(*(leveldb::VersionSet **)(a2 + 1264), **a3) <= 0 )
    _assert2();
  if ( a3[8] )
    _assert2();
  if ( a3[7] )
    _assert2();
  HIDWORD(v6) = *(_DWORD *)(a2 + 1220);
  LODWORD(v6) = a2 + 1200;
  LOWORD(v7) = 4000;
  v8 = HIDWORD(v6) == a2 + 1200;
  if ( HIDWORD(v6) == a2 + 1200 )
    HIDWORD(v6) = *(_DWORD *)(a2 + 1264);
  HIWORD(v7) = -1;
  if ( !v8 )
    v6 = *(_QWORD *)(HIDWORD(v6) + 8);
  v80 = (leveldb::port::Mutex *)(a2 + 1104);
  if ( v8 )
    v6 = *(_QWORD *)(HIDWORD(v6) + 40);
  v77 = 0xFFFFFFFFFFFFFFLL;
  *((_QWORD *)a3 + 1) = v6;
  leveldb::port::Mutex::Unlock((leveldb::port::Mutex *)(a2 + 1104));
  v81 = 0;
  InputIterator = leveldb::VersionSet::MakeInputIterator(
                    *(leveldb::VersionSet **)(a2 + 1264),
                    (leveldb::Compaction *)*a3);
  (*(void (__fastcall **)(int))(*(_DWORD *)InputIterator + 12))(InputIterator);
  *a1 = 0;
  v90 = 0;
  v89 = byte_3DA938;
  v79 = 0;
  v84 = &dword_FAFC44;
  while ( (*(int (__fastcall **)(int))(*(_DWORD *)InputIterator + 8))(InputIterator) )
  {
    v30 = *(_DWORD *)(a2 + 1108);
    v7();
    if ( v30 )
      break;
    if ( *(_DWORD *)(a2 + 1128) )
    {
      v31 = ((__int64 (__fastcall *)(_DWORD))*(_DWORD *)(**(_DWORD **)(a2 + 4) + 72))(*(_DWORD *)(a2 + 4));
      leveldb::port::Mutex::Lock(v80);
      if ( *(_DWORD *)(a2 + 1124) )
      {
        leveldb::DBImpl::CompactMemTable((leveldb::DBImpl *)a2);
        leveldb::port::CondVar::SignalAll((leveldb::port::CondVar *)(a2 + 1112));
      }
      leveldb::port::Mutex::Unlock(v80);
      v81 = v81 - v31 + ((__int64 (__fastcall *)(_DWORD))*(_DWORD *)(**(_DWORD **)(a2 + 4) + 72))(*(_DWORD *)(a2 + 4));
    }
    (*(void (__fastcall **)(const char **, int))(*(_DWORD *)InputIterator + 32))(&v86, InputIterator);
    if ( leveldb::Compaction::ShouldStopBefore(*a3, &v86) && a3[8] )
    {
      leveldb::DBImpl::FinishCompactionOutputFile((leveldb::Status **)&v88, a2, (int)a3, InputIterator);
      v33 = (void *)v88;
      v34 = *a1;
      if ( *a1 == (leveldb::Status *)v88 )
      {
        v35 = v88;
      }
      else
      {
        if ( v34 )
          operator delete[](v34);
        v36 = (leveldb::Status *)v88;
        if ( (_DWORD)v88 )
        {
          v36 = (leveldb::Status *)leveldb::Status::CopyState((leveldb::Status *)v88, v32);
          v33 = (void *)v88;
        }
        else
        {
          v33 = 0;
        }
        v35 = (int)v36;
        *a1 = v36;
      }
      if ( v33 )
      {
        operator delete[](v33);
        v35 = (int)*a1;
      }
      if ( v35 )
        goto LABEL_16;
    }
    if ( v87 <= 7
      || (v41 = *(_QWORD *)&v86[v87 - 8],
          v89 = (char *)v86,
          v90 = v87 - 8,
          v88 = v41,
          v92 = (unsigned __int8)v41,
          v91 = v41 >> 8,
          (unsigned __int8)v41 > 1u) )
    {
      v79 = 0;
      sub_3AA778(&v84, 0, *(v84 - 3), 0);
      v37 = (leveldb::TableBuilder *)a3[8];
      v77 = 0xFFFFFFFFFFFFFFLL;
      if ( !v37 )
        goto LABEL_62;
      goto LABEL_48;
    }
    if ( !v79 )
    {
      v42 = (void *)v86;
LABEL_55:
      ((void (__fastcall *)(int **, void *))loc_3AADD4)(&v84, v42);
      v77 = 0xFFFFFFFFFFFFFFLL;
      goto LABEL_56;
    }
    v50 = *(_DWORD *)(a2 + 12);
    v51 = *(int (__fastcall **)(int, char **, unsigned __int64 *))(*(_DWORD *)v50 + 8);
    v88 = __PAIR64__(*(v84 - 3), (unsigned int)v84);
    if ( v51(v50, &v89, &v88) )
    {
      v42 = v89;
      goto LABEL_55;
    }
LABEL_56:
    v43 = *((_QWORD *)a3 + 1);
    if ( v77 <= v43 )
      goto LABEL_74;
    if ( !v92 )
    {
      if ( v43 < v91 )
      {
        v77 = v91;
        goto LABEL_61;
      }
      if ( leveldb::Compaction::IsBaseLevelForKey(*a3, &v89) )
      {
LABEL_74:
        v77 = v91;
        v79 = 1;
        goto LABEL_50;
      }
    }
    v77 = v91;
LABEL_61:
    v37 = (leveldb::TableBuilder *)a3[8];
    v79 = 1;
    if ( !v37 )
    {
LABEL_62:
      leveldb::DBImpl::OpenCompactionOutputFile(&v88, a2, (int)a3);
      v45 = *a1;
      v46 = (void *)v88;
      if ( *a1 == (leveldb::Status *)v88 )
      {
        v48 = v88;
      }
      else
      {
        if ( v45 )
          operator delete[](v45);
        v47 = (leveldb::Status *)v88;
        if ( (_DWORD)v88 )
        {
          v47 = (leveldb::Status *)leveldb::Status::CopyState((leveldb::Status *)v88, v44);
          v46 = (void *)v88;
        }
        else
        {
          v46 = 0;
        }
        v48 = (int)v47;
        *a1 = v47;
      }
      if ( v46 )
      {
        operator delete[](v46);
        v48 = (int)*a1;
      }
      if ( v48 )
        goto LABEL_16;
      LODWORD(v49) = leveldb::TableBuilder::NumEntries((leveldb::TableBuilder *)a3[8]);
      if ( v49 )
        goto LABEL_49;
LABEL_72:
      ((void (__fastcall *)(int *, const char *, unsigned int))loc_3AADD4)(
        &a3[4][2 * (((char *)a3[5] - (char *)a3[4]) >> 3) - 2],
        v86,
        v87);
      goto LABEL_49;
    }
LABEL_48:
    LODWORD(v38) = leveldb::TableBuilder::NumEntries(v37);
    if ( !v38 )
      goto LABEL_72;
LABEL_49:
    ((void (__fastcall *)(int *, const char *, unsigned int))loc_3AADD4)(
      &a3[4][2 * (((char *)a3[5] - (char *)a3[4]) >> 3) - 1],
      v86,
      v87);
    v39 = a3[8];
    (*(void (__fastcall **)(unsigned __int64 *, int))(*(_DWORD *)InputIterator + 36))(&v88, InputIterator);
    leveldb::TableBuilder::Add(v39, &v86, &v88);
    LODWORD(v40) = leveldb::TableBuilder::FileSize((leveldb::TableBuilder *)a3[8]);
    if ( v40 >= *((_QWORD *)*a3 + 1) )
    {
      leveldb::DBImpl::FinishCompactionOutputFile((leveldb::Status **)&v88, a2, (int)a3, InputIterator);
      v53 = *a1;
      v54 = (void *)v88;
      if ( *a1 == (leveldb::Status *)v88 )
      {
        v56 = v88;
      }
      else
      {
        if ( v53 )
          operator delete[](v53);
        v55 = (leveldb::Status *)v88;
        if ( (_DWORD)v88 )
        {
          v55 = (leveldb::Status *)leveldb::Status::CopyState((leveldb::Status *)v88, v52);
          v54 = (void *)v88;
        }
        else
        {
          v54 = 0;
        }
        v56 = (int)v55;
        *a1 = v55;
      }
      if ( v54 )
      {
        operator delete[](v54);
        v56 = (int)*a1;
      }
      if ( v56 )
        goto LABEL_16;
    }
LABEL_50:
    (*(void (__fastcall **)(int))(*(_DWORD *)InputIterator + 24))(InputIterator);
  }
  if ( *a1 )
    goto LABEL_16;
  v59 = *(_DWORD *)(a2 + 1108);
  MEMORY[0xFFFF0FA0]();
  if ( v59 )
  {
    v86 = "Deleting DB during compaction";
    HIDWORD(v88) = 0;
    LODWORD(v88) = byte_3DA938;
    v87 = 29;
    leveldb::Status::Status(&v85, 5, &v86, &v88);
    v61 = v85;
    v62 = *a1;
    if ( *a1 == v85 )
    {
      v63 = v85;
    }
    else
    {
      if ( v62 )
        operator delete[](v62);
      v64 = v85;
      if ( v85 )
      {
        v64 = (leveldb::Status *)leveldb::Status::CopyState(v85, v60);
        v61 = v85;
      }
      else
      {
        v61 = 0;
      }
      v63 = v64;
      *a1 = v64;
    }
    if ( v61 )
    {
      operator delete[](v61);
      goto LABEL_114;
    }
  }
  else
  {
LABEL_114:
    v63 = *a1;
  }
  if ( !v63 )
  {
    if ( !a3[8] )
      goto LABEL_127;
    leveldb::DBImpl::FinishCompactionOutputFile((leveldb::Status **)&v88, a2, (int)a3, InputIterator);
    v66 = (void *)v88;
    v67 = *a1;
    if ( *a1 == (leveldb::Status *)v88 )
    {
      v68 = v88;
    }
    else
    {
      if ( v67 )
        operator delete[](v67);
      v69 = (leveldb::Status *)v88;
      if ( (_DWORD)v88 )
      {
        v69 = (leveldb::Status *)leveldb::Status::CopyState((leveldb::Status *)v88, v65);
        v66 = (void *)v88;
      }
      else
      {
        v66 = 0;
      }
      v68 = (int)v69;
      *a1 = v69;
    }
    if ( v66 )
    {
      operator delete[](v66);
      v68 = (int)*a1;
    }
    if ( !v68 )
    {
LABEL_127:
      (*(void (__fastcall **)(unsigned __int64 *, int))(*(_DWORD *)InputIterator + 40))(&v88, InputIterator);
      v71 = *a1;
      v72 = (void *)v88;
      if ( *a1 != (leveldb::Status *)v88 )
      {
        if ( v71 )
          operator delete[](v71);
        v73 = (leveldb::Status *)v88;
        if ( (_DWORD)v88 )
        {
          v73 = (leveldb::Status *)leveldb::Status::CopyState((leveldb::Status *)v88, v70);
          v72 = (void *)v88;
        }
        else
        {
          v72 = 0;
        }
        *a1 = v73;
      }
      if ( v72 )
        operator delete[](v72);
    }
  }
LABEL_16:
  (*(void (__fastcall **)(int))(*(_DWORD *)InputIterator + 4))(InputIterator);
  v10 = ((__int64 (__fastcall *)(_DWORD))*(_DWORD *)(**(_DWORD **)(a2 + 4) + 72))(*(_DWORD *)(a2 + 4));
  v11 = 2;
  v12 = *a3 + 30;
  v13 = 0;
  v78 = v10 - v83 - v81;
  do
  {
    v14 = v12[1] - *v12;
    if ( v14 > 3 )
    {
      v15 = v14 >> 2;
      v16 = *v12 - 4;
      v17 = 0;
      do
      {
        v18 = *(_DWORD *)(v16 + 4);
        v16 += 4;
        ++v17;
        v13 += *(_QWORD *)(v18 + 16);
      }
      while ( v17 < v15 );
    }
    --v11;
    v12 += 3;
  }
  while ( v11 );
  v19 = (char *)a3[4];
  v76 = v13;
  v20 = -1431655765 * (((char *)a3[5] - v19) >> 3);
  if ( v20 )
  {
    v21 = 0;
    do
    {
      v22 = *((_QWORD *)v19 + 1);
      ++v11;
      v19 += 24;
      v21 += v22;
    }
    while ( v11 != v20 );
    v76 = v13;
    v82 = v21;
  }
  else
  {
    v82 = 0;
  }
  leveldb::port::Mutex::Lock(v80);
  v23 = *a1;
  v24 = (_QWORD *)(a2 + 24 * (**a3 + 1) + 1272);
  *v24 += v78;
  v25 = v24[2];
  v24[1] += v76;
  v24[2] = v25 + v82;
  if ( v23 )
    goto LABEL_26;
  leveldb::DBImpl::InstallCompactionResults((leveldb::VersionSet *)&v88, a2, (int)a3);
  v58 = *a1;
  if ( *a1 == (leveldb::Status *)v88 )
  {
    v23 = *a1;
  }
  else
  {
    if ( v58 )
      operator delete[](v58);
    v58 = (leveldb::Status *)v88;
    if ( (_DWORD)v88 )
    {
      v58 = (leveldb::Status *)leveldb::Status::CopyState((leveldb::Status *)v88, v57);
      v23 = (leveldb::Status *)v88;
    }
    *a1 = v58;
  }
  if ( v23 )
  {
    operator delete[](v23);
    v58 = *a1;
  }
  if ( v58 )
LABEL_26:
    leveldb::DBImpl::RecordBackgroundError(a2, a1);
  v26 = *(leveldb **)(a2 + 36);
  v27 = (const char *)leveldb::VersionSet::LevelSummary(*(_DWORD *)(a2 + 1264), s);
  leveldb::Log(v26, (leveldb::Logger *)"compacted to: %s", v27);
  v28 = v84 - 3;
  if ( v84 - 3 != &dword_FAFC38 )
  {
    v74 = (unsigned int *)(v84 - 1);
    __dmb(0xFu);
    do
      v75 = __ldrex(v74);
    while ( __strex(v75 - 1, v74) );
    __dmb(0xFu);
    if ( v75 <= 0 )
      operator delete(v28);
  }
  return a1;
}


// ===== _ZN7leveldb6DBImpl20BackgroundCompactionEv @ 0x3432c8 =====
void __fastcall leveldb::DBImpl::BackgroundCompaction(leveldb::VersionEdit **this)
{
  int v2; // r10
  int v3; // r11
  leveldb::VersionSet *v4; // r0
  leveldb::Compaction *v5; // r0
  leveldb::Compaction *v6; // r5
  _BOOL4 v7; // r7
  leveldb *v8; // r9
  const char *v9; // r8
  int v10; // r11
  const char *v11; // r3
  const char *v12; // r2
  int v13; // r7
  const char *v14; // r1
  leveldb::Status *v15; // r3
  leveldb::Status *v16; // r2
  leveldb::Status *v17; // r0
  void *v18; // r0
  int v19; // r5
  int v20; // r5
  int *v21; // r0
  unsigned int *v22; // r3
  int v23; // r2
  leveldb::Compaction *v24; // r0
  int *v25; // r3
  int v26; // r7
  __int64 v27; // r10
  __int64 v28; // r2
  leveldb::Status *v29; // r12
  int v30; // r3
  int *v31; // r2
  int *v32; // r12
  __int64 v33; // kr00_8
  __int64 v34; // r0
  int *v35; // r12
  int *v36; // r0
  int *v37; // r0
  int *v38; // r0
  int *v39; // r0
  const char *v40; // r1
  leveldb::Status *v41; // r3
  leveldb::Status *v42; // r0
  leveldb::Status *v43; // r10
  leveldb *v44; // r9
  leveldb::Status *v45; // r7
  int v46; // r0
  char *v47; // r0
  unsigned int *v48; // r3
  int v49; // r2
  char *v50; // r0
  unsigned int *v51; // r3
  int v52; // r2
  char *v53; // r0
  unsigned int *v54; // r3
  int v55; // r2
  void *v56; // r0
  unsigned int *v57; // r3
  int v58; // r2
  leveldb *v59; // r5
  char *v60; // r0
  unsigned int *v61; // r3
  int v62; // r2
  unsigned int *v63; // r3
  int v64; // r2
  unsigned int *v65; // r2
  int v66; // r3
  unsigned int *v67; // r3
  int v68; // r2
  unsigned int *v69; // r3
  int v70; // r2
  int v71; // [sp+4h] [bp-100h]
  __int64 v72; // [sp+18h] [bp-ECh]
  const char *v73; // [sp+24h] [bp-E0h]
  const char *v74; // [sp+24h] [bp-E0h]
  const char *v75; // [sp+28h] [bp-DCh]
  leveldb::Status *v76; // [sp+30h] [bp-D4h]
  __int64 v77; // [sp+30h] [bp-D4h]
  int v78; // [sp+38h] [bp-CCh]
  int v79; // [sp+3Ch] [bp-C8h]
  int *v80; // [sp+44h] [bp-C0h] BYREF
  void *v81; // [sp+48h] [bp-BCh] BYREF
  const char *v82; // [sp+4Ch] [bp-B8h] BYREF
  __int64 v83; // [sp+50h] [bp-B4h] BYREF
  __int64 v84; // [sp+58h] [bp-ACh]
  __int64 v85; // [sp+60h] [bp-A4h]
  int *v86; // [sp+68h] [bp-9Ch] BYREF
  int *v87; // [sp+6Ch] [bp-98h] BYREF
  leveldb::Status *v88[2]; // [sp+70h] [bp-94h] BYREF
  __int64 v89; // [sp+78h] [bp-8Ch]
  __int64 v90; // [sp+80h] [bp-84h]
  __int64 v91; // [sp+88h] [bp-7Ch]
  int *v92; // [sp+90h] [bp-74h] BYREF
  int *v93; // [sp+94h] [bp-70h] BYREF
  char s[100]; // [sp+98h] [bp-6Ch] BYREF

  if ( *(this + 281) )
  {
    leveldb::DBImpl::CompactMemTable((leveldb::DBImpl *)this);
    return;
  }
  v2 = (int)*(this + 315);
  v3 = v2;
  v4 = *(this + 316);
  if ( v2 )
    v3 = 1;
  v78 = v3;
  v80 = &dword_FAFC44;
  if ( v3 )
  {
    v5 = (leveldb::Compaction *)leveldb::VersionSet::CompactRange(
                                  v4,
                                  *(_DWORD *)v2,
                                  *(const leveldb::InternalKey **)(v2 + 8),
                                  *(const leveldb::InternalKey **)(v2 + 12));
    v6 = v5;
    v7 = v5 == 0;
    *(_BYTE *)(v2 + 4) = v7;
    if ( v5 )
      sub_3AB964(
        &v80,
        *(_DWORD *)(*((_DWORD *)v5 + 30) + 4 * (((*((_DWORD *)v5 + 31) - *((_DWORD *)v5 + 30)) >> 2) - 1)) + 28);
    v8 = *(this + 9);
    v9 = *(const char **)v2;
    if ( *(_DWORD *)(v2 + 8) )
    {
      v10 = 1;
      leveldb::InternalKey::DebugString((leveldb::InternalKey *)&v82);
      v11 = v82;
    }
    else
    {
      v10 = 0;
      v11 = "(begin)";
    }
    if ( *(_DWORD *)(v2 + 12) )
    {
      v73 = v11;
      leveldb::InternalKey::DebugString((leveldb::InternalKey *)&v83);
      v12 = (const char *)v83;
      v11 = v73;
      v79 = 1;
    }
    else
    {
      v79 = 0;
      v12 = "(end)";
    }
    if ( *(_BYTE *)(v2 + 4) )
    {
      leveldb::Log(
        v8,
        (leveldb::Logger *)"Manual compaction at level-%d from %s .. %s; will stop at %s\n",
        v9,
        v11,
        v12,
        "(end)");
    }
    else
    {
      v75 = v12;
      v74 = v11;
      leveldb::InternalKey::DebugString((leveldb::InternalKey *)v88);
      leveldb::Log(
        v8,
        (leveldb::Logger *)"Manual compaction at level-%d from %s .. %s; will stop at %s\n",
        v9,
        v74,
        v75,
        v88[0]);
      v50 = (char *)v88[0] - 12;
      if ( (int *)v88[0] - 3 != &dword_FAFC38 )
      {
        v51 = (unsigned int *)((char *)v88[0] - 4);
        __dmb(0xFu);
        do
          v52 = __ldrex(v51);
        while ( __strex(v52 - 1, v51) );
        __dmb(0xFu);
        if ( v52 <= 0 )
          operator delete(v50);
      }
    }
    if ( v79 )
    {
      v56 = (void *)(v83 - 12);
      if ( (int *)(v83 - 12) != &dword_FAFC38 )
      {
        v57 = (unsigned int *)(v83 - 4);
        __dmb(0xFu);
        do
          v58 = __ldrex(v57);
        while ( __strex(v58 - 1, v57) );
        __dmb(0xFu);
        if ( v58 <= 0 )
          operator delete(v56);
      }
    }
    if ( v10 )
    {
      v53 = (char *)(v82 - 12);
      if ( v82 - 12 != (const char *)&dword_FAFC38 )
      {
        v54 = (unsigned int *)(v82 - 4);
        __dmb(0xFu);
        do
          v55 = __ldrex(v54);
        while ( __strex(v55 - 1, v54) );
        __dmb(0xFu);
        if ( v55 <= 0 )
          operator delete(v53);
      }
    }
    v81 = 0;
    if ( !v7 )
      goto LABEL_18;
  }
  else
  {
    v24 = (leveldb::Compaction *)leveldb::VersionSet::PickCompaction(v4);
    v81 = 0;
    v6 = v24;
    if ( v24 )
    {
      if ( leveldb::Compaction::IsTrivialMove(v24) )
      {
        v25 = (int *)*((_DWORD *)v6 + 30);
        if ( (*((_DWORD *)v6 + 31) - (int)v25) >> 2 != 1 )
        {
          _assert2();
          v25 = (int *)*((_DWORD *)v6 + 30);
        }
        v26 = *v25;
        v27 = *(_QWORD *)(*v25 + 8);
        v88[0] = *(leveldb::Status **)v6;
        v89 = v27;
        std::_Rb_tree<std::pair<int,unsigned long long>,std::pair<int,unsigned long long>,std::_Identity<std::pair<int,unsigned long long>>,std::less<std::pair<int,unsigned long long>>,std::allocator<std::pair<int,unsigned long long>>>::_M_insert_unique<std::pair<int,unsigned long long>>(
          (int)&v83,
          (_DWORD *)v6 + 21,
          (int *)v88);
        v28 = *(_QWORD *)(v26 + 16);
        v29 = *(leveldb::Status **)v6;
        v84 = *(_QWORD *)(v26 + 8);
        v85 = v28;
        v76 = (leveldb::Status *)((char *)v29 + 1);
        v83 = 0x4000000000000000LL;
        v86 = &dword_FAFC44;
        v87 = &dword_FAFC44;
        sub_3AB964(&v86, v26 + 24);
        sub_3AB964(&v87, v26 + 28);
        v88[0] = v76;
        v89 = v83;
        v90 = v84;
        v91 = v85;
        sub_3AB8DC(&v92, &v86);
        sub_3AB8DC(&v93, &v87);
        v30 = *((_DWORD *)v6 + 28);
        if ( v30 == *((_DWORD *)v6 + 29) )
        {
          std::vector<std::pair<int,leveldb::FileMetaData>>::_M_emplace_back_aux<std::pair<int,leveldb::FileMetaData>>(
            (char **)v6 + 27,
            (int)v88);
          v31 = v93;
        }
        else
        {
          if ( v30 )
          {
            v31 = &dword_FAFC44;
            v32 = v92;
            *(leveldb::Status **)v30 = v88[0];
            v33 = v89;
            *(_QWORD *)(v30 + 16) = v90;
            v34 = v91;
            *(_DWORD *)(v30 + 32) = v32;
            v35 = v93;
            *(_QWORD *)(v30 + 8) = v33;
            *(_QWORD *)(v30 + 24) = v34;
            v92 = &dword_FAFC44;
            *(_DWORD *)(v30 + 36) = v35;
            v93 = &dword_FAFC44;
          }
          else
          {
            v31 = v93;
          }
          *((_DWORD *)v6 + 28) = v30 + 40;
        }
        v36 = v31 - 3;
        if ( v31 - 3 != &dword_FAFC38 )
        {
          v65 = (unsigned int *)(v31 - 1);
          __dmb(0xFu);
          do
            v66 = __ldrex(v65);
          while ( __strex(v66 - 1, v65) );
          __dmb(0xFu);
          if ( v66 <= 0 )
            operator delete(v36);
        }
        v37 = v92 - 3;
        if ( v92 - 3 != &dword_FAFC38 )
        {
          v63 = (unsigned int *)(v92 - 1);
          __dmb(0xFu);
          do
            v64 = __ldrex(v63);
          while ( __strex(v64 - 1, v63) );
          __dmb(0xFu);
          if ( v64 <= 0 )
            operator delete(v37);
        }
        v38 = v87 - 3;
        if ( v87 - 3 != &dword_FAFC38 )
        {
          v69 = (unsigned int *)(v87 - 1);
          __dmb(0xFu);
          do
            v70 = __ldrex(v69);
          while ( __strex(v70 - 1, v69) );
          __dmb(0xFu);
          if ( v70 <= 0 )
            operator delete(v38);
        }
        v39 = v86 - 3;
        if ( v86 - 3 != &dword_FAFC38 )
        {
          v67 = (unsigned int *)(v86 - 1);
          __dmb(0xFu);
          do
            v68 = __ldrex(v67);
          while ( __strex(v68 - 1, v67) );
          __dmb(0xFu);
          if ( v68 <= 0 )
            operator delete(v39);
        }
        leveldb::VersionSet::LogAndApply(
          (leveldb::VersionSet *)v88,
          *(this + 316),
          (leveldb::Compaction *)((char *)v6 + 24));
        v41 = v88[0];
        if ( v81 == v88[0] )
        {
          v42 = v88[0];
        }
        else
        {
          if ( v81 )
            operator delete[](v81);
          v42 = v88[0];
          if ( v88[0] )
          {
            v42 = (leveldb::Status *)leveldb::Status::CopyState(v88[0], v40);
            v41 = v88[0];
          }
          else
          {
            v41 = 0;
          }
          v81 = v42;
        }
        if ( v41 )
        {
          operator delete[](v41);
          v42 = (leveldb::Status *)v81;
        }
        if ( v42 )
          leveldb::DBImpl::RecordBackgroundError((int)this, (leveldb::Status **)&v81);
        v43 = *(leveldb::Status **)v6;
        v44 = *(this + 9);
        v72 = *(_QWORD *)(v26 + 8);
        v77 = *(_QWORD *)(v26 + 16);
        leveldb::Status::ToString((leveldb::Status *)v88);
        v45 = v88[0];
        v46 = leveldb::VersionSet::LevelSummary((int)*(this + 316), s);
        leveldb::Log(
          v44,
          (leveldb::Logger *)"Moved #%lld to level-%d %lld bytes %s: %s\n",
          (const char *)v72,
          HIDWORD(v72),
          (char *)v43 + 1,
          v71,
          v77,
          v45,
          v46);
        v47 = (char *)v88[0] - 12;
        if ( (int *)v88[0] - 3 != &dword_FAFC38 )
        {
          v48 = (unsigned int *)((char *)v88[0] - 4);
          __dmb(0xFu);
          do
            v49 = __ldrex(v48);
          while ( __strex(v49 - 1, v48) );
          __dmb(0xFu);
          if ( v49 <= 0 )
            operator delete(v47);
        }
        goto LABEL_30;
      }
LABEL_18:
      v13 = operator new(0x30u);
      *(_DWORD *)(v13 + 16) = 0;
      *(_DWORD *)(v13 + 20) = 0;
      *(_DWORD *)v13 = v6;
      *(_QWORD *)(v13 + 40) = 0;
      *(_DWORD *)(v13 + 24) = 0;
      *(_DWORD *)(v13 + 28) = 0;
      *(_DWORD *)(v13 + 32) = 0;
      leveldb::DBImpl::DoCompactionWork(v88, (int)this, (int **)v13);
      v15 = v88[0];
      if ( v81 == v88[0] )
      {
        v16 = v88[0];
      }
      else
      {
        if ( v81 )
          operator delete[](v81);
        v17 = v88[0];
        if ( v88[0] )
        {
          v17 = (leveldb::Status *)leveldb::Status::CopyState(v88[0], v14);
          v15 = v88[0];
        }
        else
        {
          v15 = 0;
        }
        v16 = v17;
        v81 = v17;
      }
      if ( v15 )
      {
        operator delete[](v15);
        v16 = (leveldb::Status *)v81;
      }
      if ( v16 )
        leveldb::DBImpl::RecordBackgroundError((int)this, (leveldb::Status **)&v81);
      leveldb::DBImpl::CleanupCompaction((int)this, v13);
      leveldb::Compaction::ReleaseInputs(v6);
      leveldb::DBImpl::DeleteObsoleteFiles((leveldb::DBImpl *)this);
LABEL_30:
      leveldb::Compaction::~Compaction(v6);
      operator delete(v6);
      v18 = v81;
      if ( v81 )
      {
        v19 = (int)*(this + 277);
        MEMORY[0xFFFF0FA0]();
        if ( !v19 )
        {
          v59 = *(this + 9);
          leveldb::Status::ToString((leveldb::Status *)v88);
          leveldb::Log(v59, (leveldb::Logger *)"Compaction error: %s", (const char *)v88[0]);
          v60 = (char *)v88[0] - 12;
          if ( (int *)v88[0] - 3 != &dword_FAFC38 )
          {
            v61 = (unsigned int *)((char *)v88[0] - 4);
            __dmb(0xFu);
            do
              v62 = __ldrex(v61);
            while ( __strex(v62 - 1, v61) );
            __dmb(0xFu);
            if ( v62 <= 0 )
              operator delete(v60);
          }
        }
        v18 = v81;
      }
      goto LABEL_33;
    }
  }
  v18 = 0;
LABEL_33:
  if ( v78 )
  {
    v20 = (int)*(this + 315);
    if ( v18 )
    {
      *(_BYTE *)(v20 + 4) = 1;
    }
    else if ( !*(_BYTE *)(v20 + 4) )
    {
      sub_3AB964(v20 + 16, &v80);
      *(_DWORD *)(v20 + 8) = v20 + 16;
      v18 = v81;
    }
    *(this + 315) = 0;
  }
  if ( v18 )
    operator delete[](v18);
  v21 = v80 - 3;
  if ( v80 - 3 != &dword_FAFC38 )
  {
    v22 = (unsigned int *)(v80 - 1);
    __dmb(0xFu);
    do
      v23 = __ldrex(v22);
    while ( __strex(v23 - 1, v22) );
    __dmb(0xFu);
    if ( v23 <= 0 )
      operator delete(v21);
  }
}


// ===== _ZN7leveldb6DBImpl14BackgroundCallEv @ 0x343b8c =====
int __fastcall leveldb::DBImpl::BackgroundCall(leveldb::DBImpl *this)
{
  char *v1; // r5
  int v3; // r6

  v1 = (char *)this + 1104;
  leveldb::port::Mutex::Lock((leveldb::DBImpl *)((char *)this + 1104));
  if ( !*((_BYTE *)this + 1256) )
    _assert2();
  v3 = *((_DWORD *)this + 277);
  MEMORY[0xFFFF0FA0]();
  if ( !v3 && !*((_DWORD *)this + 317) )
    leveldb::DBImpl::BackgroundCompaction((leveldb::VersionEdit **)this);
  *((_BYTE *)this + 1256) = 0;
  leveldb::DBImpl::MaybeScheduleCompaction((int)this);
  leveldb::port::CondVar::SignalAll((leveldb::port::CondVar *)(v1 + 8));
  return leveldb::port::Mutex::Unlock((leveldb::port::Mutex *)v1);
}


// ===== _ZN7leveldb6DBImpl6BGWorkEPv @ 0x343c34 =====
// attributes: thunk
int __fastcall leveldb::DBImpl::BGWork(leveldb::DBImpl *this, void *a2)
{
  return leveldb::DBImpl::BackgroundCall(this);
}


// ===== _ZN7leveldb6DBImpl19NewInternalIteratorERKNS_11ReadOptionsEPyPj @ 0x343cfc =====
leveldb::Iterator *__fastcall leveldb::DBImpl::NewInternalIterator(_DWORD *a1, int a2, _QWORD *a3, int *a4)
{
  leveldb::port::Mutex *v5; // r8
  leveldb::port::Mutex **v9; // r7
  int v10; // r3
  leveldb::MemTable *v11; // r0
  __int64 v12; // r4
  int v13; // r0
  int *v14; // r3
  leveldb::MemTable *v15; // r0
  int v16; // r0
  int *v17; // r3
  int v18; // r3
  leveldb::Iterator *v19; // r4
  leveldb::port::Mutex *v20; // lr
  leveldb::port::Mutex *v21; // r12
  int v22; // r3
  int v24; // [sp+0h] [bp-14h] BYREF
  void *v25; // [sp+4h] [bp-10h] BYREF
  int *v26; // [sp+8h] [bp-Ch]
  int *v27; // [sp+Ch] [bp-8h]

  v5 = (leveldb::port::Mutex *)(a1 + 276);
  v9 = (leveldb::port::Mutex **)operator new(0x10u);
  leveldb::port::Mutex::Lock(v5);
  v10 = a1[316];
  v11 = (leveldb::MemTable *)a1[280];
  v25 = 0;
  v12 = *(_QWORD *)(v10 + 40);
  v26 = 0;
  v27 = 0;
  *a3 = v12;
  v13 = leveldb::MemTable::NewIterator(v11);
  v14 = v26;
  v24 = v13;
  if ( v26 == v27 )
  {
    std::vector<leveldb::Iterator *>::_M_emplace_back_aux<leveldb::Iterator *>(&v25, &v24);
  }
  else
  {
    if ( v26 )
    {
      *v26 = v13;
      v14 = v26;
    }
    v26 = v14 + 1;
  }
  v15 = (leveldb::MemTable *)a1[281];
  ++*(_DWORD *)(a1[280] + 8);
  if ( v15 )
  {
    v16 = leveldb::MemTable::NewIterator(v15);
    v17 = v26;
    v24 = v16;
    if ( v26 == v27 )
    {
      std::vector<leveldb::Iterator *>::_M_emplace_back_aux<leveldb::Iterator *>(&v25, &v24);
    }
    else
    {
      if ( v26 )
      {
        *v26 = v16;
        v17 = v26;
      }
      v26 = v17 + 1;
    }
    ++*(_DWORD *)(a1[281] + 8);
  }
  leveldb::Version::AddIterators(*(_DWORD *)(a1[316] + 200), a2, &v25);
  v19 = (leveldb::Iterator *)leveldb::NewMergingIterator(
                               (leveldb *)(a1 + 2),
                               (const leveldb::Comparator *)v25,
                               (leveldb::Iterator **)(((char *)v26 - (_BYTE *)v25) >> 2),
                               v18);
  leveldb::Version::Ref(*(leveldb::Version **)(a1[316] + 200));
  v20 = (leveldb::port::Mutex *)a1[280];
  v21 = *(leveldb::port::Mutex **)(a1[316] + 200);
  v9[3] = (leveldb::port::Mutex *)a1[281];
  *v9 = v5;
  v9[1] = v21;
  v9[2] = v20;
  leveldb::Iterator::RegisterCleanup(v19, (void (*)(void *, void *))sub_33C378, v9, 0);
  v22 = a1[287] + 1;
  a1[287] = v22;
  *a4 = v22;
  leveldb::port::Mutex::Unlock(v5);
  if ( v25 )
    operator delete(v25);
  return v19;
}


// ===== _ZN7leveldb6DBImpl24TEST_NewInternalIteratorEv @ 0x343e98 =====
leveldb::Iterator *__fastcall leveldb::DBImpl::TEST_NewInternalIterator(leveldb::DBImpl *this)
{
  int v2; // [sp+4h] [bp-18h] BYREF
  __int64 v3; // [sp+8h] [bp-14h] BYREF
  _BYTE v4[4]; // [sp+10h] [bp-Ch] BYREF
  int v5; // [sp+14h] [bp-8h]

  v4[0] = 0;
  v5 = 0;
  v4[1] = 1;
  return leveldb::DBImpl::NewInternalIterator(this, (int)v4, &v3, &v2);
}


// ===== _ZN7leveldb6DBImpl11NewIteratorERKNS_11ReadOptionsE @ 0x343ecc =====
int __fastcall leveldb::DBImpl::NewIterator(int a1, int a2)
{
  leveldb::Iterator *v4; // r0
  int v5; // r3
  unsigned __int64 v6; // r4
  leveldb::Iterator *v8; // [sp+14h] [bp-Ch] BYREF
  unsigned __int64 v9; // [sp+18h] [bp-8h] BYREF

  v4 = leveldb::DBImpl::NewInternalIterator((_DWORD *)a1, a2, &v9, (int *)&v8);
  v5 = *(_DWORD *)(a2 + 4);
  if ( v5 )
    v6 = *(_QWORD *)(v5 + 8);
  else
    v6 = v9;
  return leveldb::NewDBIterator((leveldb *)a1, *(leveldb::DBImpl **)(a1 + 12), v4, v8, v6, (unsigned int)v8);
}


// ===== _ZN7leveldb6DBImpl7RecoverEPNS_11VersionEditE @ 0x344484 =====
leveldb::Status **__fastcall leveldb::DBImpl::Recover(leveldb::Status **a1, int a2, int a3)
{
  int v3; // r10
  int v5; // r9
  const char *v7; // r1
  char *v8; // r0
  leveldb::Status *v9; // r10
  leveldb::Status *v10; // r0
  leveldb::Status *v11; // r3
  int (__fastcall *v13)(int, leveldb::Status **); // r7
  int v14; // r0
  char *v15; // r3
  int v16; // r2
  const char *v17; // r1
  leveldb::Status *v18; // r0
  leveldb::Status *v19; // r2
  leveldb::Status *v20; // r0
  leveldb::Status *v21; // r3
  unsigned int v22; // r12
  leveldb::Status **v23; // r0
  unsigned int v24; // r4
  char *v25; // r5
  int v26; // lr
  int v27; // lr
  int *v28; // r1
  int v29; // r12
  unsigned __int64 v30; // r6
  const char *v31; // r1
  leveldb::Status *v32; // r7
  unsigned int *v33; // r3
  int v34; // r2
  int v35; // r0
  int *v36; // r0
  int v37; // r1
  size_t v38; // r0
  __int64 v39; // r2
  void *v40; // lr
  unsigned int v41; // r7
  int v42; // r9
  unsigned int *v43; // r1
  int v44; // r0
  int v45; // r12
  int v46; // [sp+10h] [bp-C4h]
  int v47; // [sp+10h] [bp-C4h]
  void (__fastcall *v48)(leveldb::Status **, int, leveldb::Status **, int); // [sp+14h] [bp-C0h]
  int v49; // [sp+14h] [bp-C0h]
  unsigned __int64 v51; // [sp+20h] [bp-B4h]
  __int64 v52; // [sp+28h] [bp-ACh]
  leveldb::Status *v53; // [sp+3Ch] [bp-98h] BYREF
  int v54; // [sp+40h] [bp-94h] BYREF
  _DWORD *v55; // [sp+44h] [bp-90h] BYREF
  unsigned __int64 v56; // [sp+48h] [bp-8Ch] BYREF
  unsigned __int64 v57; // [sp+50h] [bp-84h] BYREF
  _DWORD v58[2]; // [sp+58h] [bp-7Ch] BYREF
  void *v59[2]; // [sp+60h] [bp-74h] BYREF
  int *v60; // [sp+68h] [bp-6Ch] BYREF
  int v61; // [sp+6Ch] [bp-68h]
  int v62; // [sp+70h] [bp-64h]
  unsigned __int64 v63; // [sp+74h] [bp-60h] BYREF
  int v64; // [sp+7Ch] [bp-58h]
  leveldb::Status *v65; // [sp+80h] [bp-54h] BYREF
  int v66; // [sp+84h] [bp-50h] BYREF
  _DWORD *v67; // [sp+88h] [bp-4Ch]
  int *v68; // [sp+8Ch] [bp-48h]
  int *v69; // [sp+90h] [bp-44h]
  int v70; // [sp+94h] [bp-40h]
  char s[52]; // [sp+98h] [bp-3Ch] BYREF

  v3 = a2 + 1088;
  v5 = a2 + 1092;
  (*(void (__fastcall **)(leveldb::Status **))(**(_DWORD **)(a2 + 4) + 32))(&v65);
  if ( v65 )
    operator delete[](v65);
  if ( *(_DWORD *)(a2 + 1100) )
    _assert2();
  v46 = *(_DWORD *)(a2 + 4);
  v48 = *(void (__fastcall **)(leveldb::Status **, int, leveldb::Status **, int))(*(_DWORD *)v46 + 48);
  leveldb::LockFileName(&v65, v3 + 4);
  v48(&v53, v46, &v65, v3 + 12);
  v8 = (char *)v65 - 12;
  if ( (int *)((char *)v65 - 12) != &dword_FAFC38 )
  {
    v33 = (unsigned int *)((char *)v65 - 4);
    __dmb(0xFu);
    do
      v34 = __ldrex(v33);
    while ( __strex(v34 - 1, v33) );
    __dmb(0xFu);
    if ( v34 <= 0 )
      operator delete(v8);
  }
  v9 = v53;
  if ( v53 )
  {
    v10 = (leveldb::Status *)leveldb::Status::CopyState(v53, v7);
    v11 = v53;
    *a1 = v10;
    goto LABEL_8;
  }
  v13 = *(int (__fastcall **)(int, leveldb::Status **))(**(_DWORD **)(a2 + 4) + 20);
  v47 = *(_DWORD *)(a2 + 4);
  leveldb::CurrentFileName(&v65, v5);
  v14 = v13(v47, &v65);
  v15 = (char *)v65 - 12;
  v16 = v14;
  if ( (int *)((char *)v65 - 12) != &dword_FAFC38 )
  {
    v43 = (unsigned int *)((char *)v65 - 4);
    __dmb(0xFu);
    do
      v44 = __ldrex(v43);
    while ( __strex(v44 - 1, v43) );
    __dmb(0xFu);
    if ( v44 <= 0 )
    {
      v49 = v16;
      operator delete(v15);
      v16 = v49;
    }
  }
  if ( !v16 )
  {
    if ( *(_BYTE *)(a2 + 28) )
    {
      leveldb::DBImpl::NewDB(&v65, a2);
      v21 = v65;
      if ( v53 == v65 )
      {
        v20 = v65;
      }
      else
      {
        if ( v53 )
          operator delete[](v53);
        v20 = v65;
        if ( v65 )
        {
          v20 = (leveldb::Status *)leveldb::Status::CopyState(v65, v17);
          v21 = v65;
        }
        else
        {
          v21 = 0;
        }
        v53 = v20;
      }
      if ( v21 )
      {
        operator delete[](v21);
        v20 = v53;
      }
      if ( v20 )
        goto LABEL_25;
      goto LABEL_14;
    }
    v22 = *(_DWORD *)(a2 + 1092);
    v23 = a1;
    v24 = *(_DWORD *)(v22 - 12);
    v25 = "does not exist (create_if_missing is false)";
    v26 = 43;
LABEL_39:
    v63 = __PAIR64__(v24, v22);
    v65 = (leveldb::Status *)v25;
    v66 = v26;
    leveldb::Status::Status(v23, 4, &v63, &v65);
    v11 = v53;
    goto LABEL_8;
  }
  if ( *(_BYTE *)(a2 + 29) )
  {
    v22 = *(_DWORD *)(a2 + 1092);
    v23 = a1;
    v25 = "exists (error_if_exists is true)";
    v24 = *(_DWORD *)(v22 - 12);
    v26 = 32;
    goto LABEL_39;
  }
LABEL_14:
  leveldb::VersionSet::Recover((leveldb::VersionSet *)&v65);
  if ( v53 == v65 )
  {
    v9 = v53;
    v19 = v53;
  }
  else
  {
    if ( v53 )
      operator delete[](v53);
    v18 = v65;
    if ( v65 )
    {
      v18 = (leveldb::Status *)leveldb::Status::CopyState(v65, v17);
      v9 = v65;
    }
    v19 = v18;
    v53 = v18;
  }
  if ( v9 )
  {
    operator delete[](v9);
    v19 = v53;
  }
  if ( v19 )
  {
    v20 = v19;
LABEL_25:
    v20 = (leveldb::Status *)leveldb::Status::CopyState(v20, v17);
    v11 = v53;
LABEL_26:
    *a1 = v20;
    goto LABEL_8;
  }
  v27 = *(_DWORD *)(a2 + 1264);
  v28 = *(int **)(a2 + 4);
  v60 = 0;
  v29 = *v28;
  v56 = 0;
  v30 = *(_QWORD *)(v27 + 48);
  v61 = 0;
  v62 = 0;
  v51 = v30;
  v52 = *(_QWORD *)(v27 + 56);
  (*(void (__fastcall **)(leveldb::Status **, int *, int, int **))(v29 + 24))(&v65, v28, v5, &v60);
  leveldb::Status::operator=((void **)&v53, (const char *)&v65);
  if ( v65 )
    operator delete[](v65);
  v32 = v53;
  if ( v53 )
  {
    *a1 = (leveldb::Status *)leveldb::Status::CopyState(v53, v31);
  }
  else
  {
    v35 = *(_DWORD *)(a2 + 1264);
    v66 = 0;
    v68 = &v66;
    v69 = &v66;
    v67 = 0;
    v70 = 0;
    leveldb::VersionSet::AddLiveFiles(v35, &v65);
    v36 = v60;
    v63 = 0;
    v64 = 0;
    if ( (unsigned int)(v61 - (_DWORD)v60) >> 2 )
    {
      do
      {
        if ( leveldb::ParseFileName(&v36[(_DWORD)v32], &v57, &v54) )
        {
          std::_Rb_tree<unsigned long long,unsigned long long,std::_Identity<unsigned long long>,std::less<unsigned long long>,std::allocator<unsigned long long>>::erase(
            &v65,
            &v57);
          if ( !v54 && (v51 <= v57 || v52 == v57) )
          {
            if ( HIDWORD(v63) == v64 )
            {
              std::vector<unsigned long long>::_M_emplace_back_aux<unsigned long long const&>(
                (const void **)&v63,
                (__int64 *)&v57);
            }
            else
            {
              v37 = HIDWORD(v63) + 8;
              if ( HIDWORD(v63) )
                *(_QWORD *)HIDWORD(v63) = v57;
              HIDWORD(v63) = v37;
            }
          }
        }
        v36 = v60;
        v32 = (leveldb::Status *)((char *)v32 + 1);
      }
      while ( (unsigned int)v32 < (v61 - (int)v60) >> 2 );
    }
    if ( !v70 )
    {
      v41 = 0;
      std::sort<__gnu_cxx::__normal_iterator<unsigned long long *,std::vector<unsigned long long>>>(v63);
      while ( v41 < (HIDWORD(v63) - (int)v63) >> 3 )
      {
        v42 = 8 * v41;
        leveldb::DBImpl::RecoverLogFile(
          v59,
          a2,
          *(const char **)(v63 + 8 * v41),
          *(_DWORD *)(v63 + 8 * v41 + 4),
          a3,
          &v56);
        leveldb::Status::operator=((void **)&v53, (const char *)v59);
        if ( v59[0] )
          operator delete[](v59[0]);
        ++v41;
        leveldb::VersionSet::MarkFileNumberUsed(*(leveldb::VersionSet **)(a2 + 1264), *(_QWORD *)(v63 + v42));
      }
      if ( !v53 )
      {
        v45 = *(_DWORD *)(a2 + 1264);
        if ( *(_QWORD *)(v45 + 40) < v56 )
          *(_QWORD *)(v45 + 40) = v56;
      }
      if ( (_DWORD)v63 )
        operator delete((void *)v63);
      std::_Rb_tree<unsigned long long,unsigned long long,std::_Identity<unsigned long long>,std::less<unsigned long long>,std::allocator<unsigned long long>>::_M_erase(
        (int)&v65,
        v67);
      std::vector<std::string>::~vector(&v60);
      v11 = v53;
      v20 = v53;
      if ( !v53 )
        goto LABEL_26;
      goto LABEL_25;
    }
    snprintf(s, 0x32u, "%d missing files; e.g.", v70);
    v58[0] = s;
    v38 = strlen(s);
    v39 = *((_QWORD *)v68 + 2);
    v58[1] = v38;
    leveldb::TableFileName(&v55, v5, v39, HIDWORD(v39));
    v40 = (void *)*(v55 - 3);
    v59[0] = v55;
    v59[1] = v40;
    leveldb::Status::Status(a1, 2, v58, v59);
    sub_3AA720(v55 - 3, v59);
    if ( (_DWORD)v63 )
      operator delete((void *)v63);
    std::_Rb_tree<unsigned long long,unsigned long long,std::_Identity<unsigned long long>,std::less<unsigned long long>,std::allocator<unsigned long long>>::_M_erase(
      (int)&v65,
      v67);
  }
  std::vector<std::string>::~vector(&v60);
  v11 = v53;
LABEL_8:
  if ( v11 )
    operator delete[](v11);
  return a1;
}


// ===== _ZN7leveldb2DB4OpenERKNS_7OptionsERKSsPPS0_ @ 0x344b44 =====
leveldb::Status **__fastcall leveldb::DB::Open(leveldb::Status **a1, int *a2, int a3, int *a4)
{
  int v8; // r0
  leveldb::port::Mutex *v9; // r7
  int v10; // r6
  _DWORD *v11; // r9
  leveldb::Status **v12; // r2
  _DWORD *v13; // r6
  int v14; // r3
  void *v15; // r0
  int v16; // r3
  void *v17; // r0
  void *v18; // r0
  _DWORD *v19; // r8
  _DWORD *v20; // r6
  int v21; // r3
  void *v22; // r0
  void *v23; // r0
  void *v24; // r0
  int *v26; // r11
  const char *v27; // r1
  leveldb::Status *v28; // r0
  leveldb::Status *v29; // r12
  leveldb::Status *v30; // r0
  void *v31; // r0
  leveldb::Status *v32; // r10
  leveldb::WritableFile *v33; // r12
  leveldb::log::Writer *v34; // r11
  const char *v35; // r1
  leveldb::Status *v36; // r0
  leveldb::Status *v37; // r0
  leveldb::Status *v38; // r3
  unsigned int *v39; // r3
  int v40; // r2
  unsigned int *v41; // r3
  int v42; // r1
  unsigned int *v43; // r3
  int v44; // r1
  unsigned int *v45; // r3
  int v46; // r2
  unsigned int *v47; // r3
  int v48; // r2
  leveldb::Status **v49; // [sp+4h] [bp-88h]
  leveldb::Status **v50; // [sp+4h] [bp-88h]
  __int64 v51; // [sp+8h] [bp-84h]
  int v52; // [sp+10h] [bp-7Ch]
  void (__fastcall *v53)(leveldb::Status **, int *, int *, leveldb::WritableFile **); // [sp+10h] [bp-7Ch]
  leveldb::WritableFile *v54; // [sp+18h] [bp-74h] BYREF
  int v55; // [sp+20h] [bp-6Ch] BYREF
  leveldb::Status *v56; // [sp+24h] [bp-68h] BYREF
  _DWORD v57[2]; // [sp+28h] [bp-64h] BYREF
  __int64 v58; // [sp+30h] [bp-5Ch]
  char v59; // [sp+51h] [bp-3Bh]
  void *v60; // [sp+58h] [bp-34h]
  _DWORD *v61; // [sp+5Ch] [bp-30h]
  int v62; // [sp+60h] [bp-2Ch]
  char v63[4]; // [sp+64h] [bp-28h] BYREF
  int v64; // [sp+68h] [bp-24h] BYREF
  _DWORD *v65; // [sp+6Ch] [bp-20h]
  int *v66; // [sp+70h] [bp-1Ch]
  int *v67; // [sp+74h] [bp-18h]
  int v68; // [sp+78h] [bp-14h]
  void *v69; // [sp+7Ch] [bp-10h]
  _DWORD *v70; // [sp+80h] [bp-Ch]
  int v71; // [sp+84h] [bp-8h]

  *a4 = 0;
  v8 = operator new(0x5A0u);
  v9 = (leveldb::port::Mutex *)(v8 + 1104);
  v10 = v8;
  leveldb::DBImpl::DBImpl(v8, a2, a3);
  leveldb::port::Mutex::Lock(v9);
  v60 = 0;
  v61 = 0;
  v62 = 0;
  v64 = 0;
  v65 = 0;
  v68 = 0;
  v69 = 0;
  v70 = 0;
  v71 = 0;
  v57[0] = &dword_FAFC44;
  v66 = &v64;
  v67 = &v64;
  leveldb::VersionEdit::Clear((leveldb::VersionEdit *)v57);
  leveldb::DBImpl::Recover(a1, v10, (int)v57);
  if ( !*a1 )
  {
    v26 = (int *)a2[2];
    v52 = *v26;
    v51 = *(_QWORD *)(*(_DWORD *)(v10 + 1264) + 24);
    *(_QWORD *)(*(_DWORD *)(v10 + 1264) + 24) = v51 + 1;
    v53 = *(void (__fastcall **)(leveldb::Status **, int *, int *, leveldb::WritableFile **))(v52 + 16);
    leveldb::LogFileName(&v55, a3, v51, HIDWORD(v51));
    v53(&v56, v26, &v55, &v54);
    v28 = *a1;
    v29 = 0;
    if ( *a1 == v56 )
    {
      v29 = *a1;
    }
    else
    {
      if ( v28 )
      {
        operator delete[](v28);
        v30 = v56;
        v29 = 0;
      }
      else
      {
        v30 = v56;
      }
      if ( v30 )
      {
        v30 = (leveldb::Status *)leveldb::Status::CopyState(v30, v27);
        v29 = v56;
      }
      *a1 = v30;
    }
    if ( v29 )
      operator delete[](v29);
    v31 = (void *)(v55 - 12);
    if ( (int *)(v55 - 12) != &dword_FAFC38 )
    {
      v47 = (unsigned int *)(v55 - 4);
      __dmb(0xFu);
      do
        v48 = __ldrex(v47);
      while ( __strex(v48 - 1, v47) );
      __dmb(0xFu);
      if ( v48 <= 0 )
        operator delete(v31);
    }
    v32 = *a1;
    if ( !*a1 )
    {
      v33 = v54;
      *(_QWORD *)(v10 + 1136) = v51;
      *(_DWORD *)(v10 + 1132) = v33;
      v58 = v51;
      v59 = 1;
      v34 = (leveldb::log::Writer *)operator new(0x1Cu);
      leveldb::log::Writer::Writer(v34, v54);
      *(_DWORD *)(v10 + 1144) = v34;
      leveldb::VersionSet::LogAndApply(
        (leveldb::VersionSet *)&v56,
        *(leveldb::VersionEdit **)(v10 + 1264),
        (leveldb::port::Mutex *)v57);
      v36 = *a1;
      if ( *a1 == v56 )
      {
        v38 = *a1;
        v32 = *a1;
      }
      else
      {
        if ( v36 )
          operator delete[](v36);
        v37 = v56;
        if ( v56 )
        {
          v37 = (leveldb::Status *)leveldb::Status::CopyState(v56, v35);
          v32 = v56;
        }
        v38 = v37;
        *a1 = v37;
      }
      if ( v32 )
      {
        operator delete[](v32);
        v38 = *a1;
      }
      if ( !v38 )
      {
        leveldb::DBImpl::DeleteObsoleteFiles((leveldb::DBImpl *)v10);
        leveldb::DBImpl::MaybeScheduleCompaction(v10);
      }
    }
  }
  leveldb::port::Mutex::Unlock(v9);
  if ( *a1 )
  {
    if ( v10 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v10 + 4))(v10);
  }
  else
  {
    *a4 = v10;
  }
  v11 = v70;
  if ( v69 == v70 )
  {
    v18 = v69;
  }
  else
  {
    v12 = &v56;
    v13 = v69;
    do
    {
      v14 = v13[9];
      v15 = (void *)(v14 - 12);
      if ( (int *)(v14 - 12) != &dword_FAFC38 )
      {
        v43 = (unsigned int *)(v14 - 4);
        __dmb(0xFu);
        do
          v44 = __ldrex(v43);
        while ( __strex(v44 - 1, v43) );
        __dmb(0xFu);
        if ( v44 <= 0 )
        {
          v50 = v12;
          operator delete(v15);
          v12 = v50;
        }
      }
      v16 = v13[8];
      v17 = (void *)(v16 - 12);
      if ( (int *)(v16 - 12) != &dword_FAFC38 )
      {
        v41 = (unsigned int *)(v16 - 4);
        __dmb(0xFu);
        do
          v42 = __ldrex(v41);
        while ( __strex(v42 - 1, v41) );
        __dmb(0xFu);
        if ( v42 <= 0 )
        {
          v49 = v12;
          operator delete(v17);
          v12 = v49;
        }
      }
      v13 += 10;
    }
    while ( v11 != v13 );
    v18 = v69;
  }
  if ( v18 )
    operator delete(v18);
  std::_Rb_tree<std::pair<int,unsigned long long>,std::pair<int,unsigned long long>,std::_Identity<std::pair<int,unsigned long long>>,std::less<std::pair<int,unsigned long long>>,std::allocator<std::pair<int,unsigned long long>>>::_M_erase(
    (int)v63,
    v65);
  v19 = v61;
  if ( v60 == v61 )
  {
    v23 = v60;
  }
  else
  {
    v20 = v60;
    do
    {
      v21 = v20[1];
      v22 = (void *)(v21 - 12);
      if ( (int *)(v21 - 12) != &dword_FAFC38 )
      {
        v39 = (unsigned int *)(v21 - 4);
        __dmb(0xFu);
        do
          v40 = __ldrex(v39);
        while ( __strex(v40 - 1, v39) );
        __dmb(0xFu);
        if ( v40 <= 0 )
          operator delete(v22);
      }
      v20 += 2;
    }
    while ( v19 != v20 );
    v23 = v60;
  }
  if ( v23 )
    operator delete(v23);
  v24 = (void *)(v57[0] - 12);
  if ( (int *)(v57[0] - 12) != &dword_FAFC38 )
  {
    v45 = (unsigned int *)(v57[0] - 4);
    __dmb(0xFu);
    do
      v46 = __ldrex(v45);
    while ( __strex(v46 - 1, v45) );
    __dmb(0xFu);
    if ( v46 <= 0 )
      operator delete(v24);
  }
  return a1;
}


// ===== _ZN7leveldb13NewDBIteratorEPNS_6DBImplEPKNS_10ComparatorEPNS_8IteratorEyj @ 0x346360 =====
int __fastcall leveldb::NewDBIterator(
        leveldb *this,
        leveldb::DBImpl *a2,
        const leveldb::Comparator *a3,
        leveldb::Iterator *a4,
        unsigned __int64 a5,
        unsigned int a6)
{
  int v9; // r6
  unsigned int v10; // r3
  bool v11; // zf
  int v12; // r2
  int v13; // r2

  v9 = operator new(0x48u);
  leveldb::Iterator::Iterator((leveldb::Iterator *)v9);
  v10 = a6 & 0x7FFFFFFF;
  *(_DWORD *)(v9 + 20) = this;
  v11 = (a6 & 0x7FFFFFFF) == 0x7FFFFFFF;
  if ( (a6 & 0x7FFFFFFF) != 0x7FFFFFFF )
    v11 = v10 == 0;
  *(_DWORD *)(v9 + 24) = a2;
  *(_DWORD *)(v9 + 28) = a3;
  *(_QWORD *)(v9 + 32) = a5;
  *(_DWORD *)v9 = off_426E60;
  *(_DWORD *)(v9 + 40) = 0;
  *(_DWORD *)(v9 + 60) = v10;
  *(_DWORD *)(v9 + 52) = 0;
  *(_DWORD *)(v9 + 44) = &dword_FAFC44;
  *(_DWORD *)(v9 + 48) = &dword_FAFC44;
  v12 = 16807;
  *(_BYTE *)(v9 + 56) = 0;
  if ( v11 )
    goto LABEL_7;
  v13 = ((16807 * v10) & 0x7FFFFFFF) + ((16807LL * v10) >> 31);
  if ( v13 < 0 )
  {
    v12 = v13 - 0x7FFFFFFF;
LABEL_7:
    *(_DWORD *)(v9 + 60) = v12;
    goto LABEL_8;
  }
  *(_DWORD *)(v9 + 60) = v13;
  v12 = v13 & 0x1FFFFF;
LABEL_8:
  *(_DWORD *)(v9 + 64) = v12;
  return v9;
}


// ===== _ZN7leveldb20InternalFilterPolicyD2Ev @ 0x346454 =====
// Alternative name is '_ZN7leveldb20InternalFilterPolicyD1Ev'
void __fastcall leveldb::InternalFilterPolicy::~InternalFilterPolicy(leveldb::InternalFilterPolicy *this)
{
  *(_DWORD *)this = off_47F190;
  leveldb::FilterPolicy::~FilterPolicy(this);
}


// ===== _ZN7leveldb20InternalFilterPolicyD0Ev @ 0x346488 =====
void __fastcall leveldb::InternalFilterPolicy::~InternalFilterPolicy(leveldb::InternalFilterPolicy *this)
{
  *(_DWORD *)this = off_47F190;
  leveldb::FilterPolicy::~FilterPolicy(this);
  operator delete(this);
}


// ===== _ZN7leveldb21InternalKeyComparatorD2Ev @ 0x3464c4 =====
// Alternative name is '_ZN7leveldb21InternalKeyComparatorD1Ev'
void __fastcall leveldb::InternalKeyComparator::~InternalKeyComparator(leveldb::InternalKeyComparator *this)
{
  *(_DWORD *)this = off_47F170;
  leveldb::Comparator::~Comparator(this);
}


// ===== _ZN7leveldb21InternalKeyComparatorD0Ev @ 0x3464f8 =====
void __fastcall leveldb::InternalKeyComparator::~InternalKeyComparator(leveldb::InternalKeyComparator *this)
{
  *(_DWORD *)this = off_47F170;
  leveldb::Comparator::~Comparator(this);
  operator delete(this);
}


// ===== _ZN7leveldb17AppendInternalKeyEPSsRKNS_17ParsedInternalKeyE @ 0x346bcc =====
int __fastcall leveldb::AppendInternalKey(int a1, int a2)
{
  int v4; // r1
  __int64 v5; // r4
  bool v6; // cc
  int v7; // r8

  sub_3AB500(a1, *(const char **)a2, *(_DWORD *)(a2 + 4));
  v5 = *(_QWORD *)(a2 + 8);
  v6 = HIDWORD(v5) > 0xFFFFFF;
  if ( HIDWORD(v5) == 0xFFFFFF )
    v6 = 0;
  v7 = *(_DWORD *)(a2 + 16);
  if ( v6 )
    _assert2();
  if ( v7 > 1 )
    _assert2();
  return leveldb::PutFixed64(a1, v4, ((_DWORD)v5 << 8) | v7, ((v5 << 8) | (unsigned __int64)v7) >> 32);
}


// ===== _ZN7leveldb9LookupKeyC1ERKNS_5SliceEy @ 0x346fa0 =====
// Alternative name is '_ZN7leveldb9LookupKeyC2ERKNS_5SliceEy'
leveldb **__fastcall leveldb::LookupKey::LookupKey(leveldb **a1, int a2, __int64 a3)
{
  size_t v4; // r4
  leveldb *v7; // r0
  leveldb *v8; // r0
  leveldb *v9; // r9
  char *v10; // r1
  bool v11; // cc

  v4 = *(_DWORD *)(a2 + 4);
  if ( v4 + 13 > 0xC8 )
    v7 = (leveldb *)operator new[](v4 + 13);
  else
    v7 = (leveldb *)(a1 + 3);
  *a1 = v7;
  v8 = (leveldb *)leveldb::EncodeVarint32(v7, (char *)(v4 + 8), a3);
  a1[1] = v8;
  v9 = (leveldb *)((char *)v8 + v4);
  memcpy(v8, *(const void **)a2, v4);
  v11 = HIDWORD(a3) > 0xFFFFFF;
  if ( HIDWORD(a3) == 0xFFFFFF )
    v11 = 0;
  if ( v11 )
    _assert2();
  leveldb::EncodeFixed64(v9, v10, (a3 << 8) | 1);
  a1[2] = (leveldb *)((char *)v9 + 8);
  return a1;
}


// ===== _ZN7leveldb11LogFileNameERKSsy @ 0x347068 =====
int __fastcall leveldb::LogFileName(int a1, int a2, __int64 a3)
{
  size_t v6; // r0
  char s[100]; // [sp+10h] [bp-68h] BYREF

  if ( !a3 )
    _assert2();
  snprintf(s, 0x64u, "/%06llu.%s", a3, "log");
  sub_3AB8DC(a1, a2);
  v6 = strlen(s);
  sub_3AB500(a1, s, v6);
  return a1;
}


// ===== _ZN7leveldb13TableFileNameERKSsy @ 0x34714c =====
int __fastcall leveldb::TableFileName(int a1, int a2, __int64 a3)
{
  size_t v6; // r0
  char s[100]; // [sp+10h] [bp-68h] BYREF

  if ( !a3 )
    _assert2();
  snprintf(s, 0x64u, "/%06llu.%s", a3, "ldb");
  sub_3AB8DC(a1, a2);
  v6 = strlen(s);
  sub_3AB500(a1, s, v6);
  return a1;
}


// ===== _ZN7leveldb16SSTTableFileNameERKSsy @ 0x347234 =====
int __fastcall leveldb::SSTTableFileName(int a1, int a2, __int64 a3)
{
  size_t v6; // r0
  char s[100]; // [sp+10h] [bp-68h] BYREF

  if ( !a3 )
    _assert2();
  snprintf(s, 0x64u, "/%06llu.%s", a3, "sst");
  sub_3AB8DC(a1, a2);
  v6 = strlen(s);
  sub_3AB500(a1, s, v6);
  return a1;
}


// ===== _ZN7leveldb18DescriptorFileNameERKSsy @ 0x34731c =====
int __fastcall leveldb::DescriptorFileName(int a1, int a2, __int64 a3)
{
  size_t v6; // r0
  char s[100]; // [sp+8h] [bp-68h] BYREF

  if ( !a3 )
    _assert2();
  snprintf(s, 0x64u, "/MANIFEST-%06llu", a3);
  sub_3AB8DC(a1, a2);
  v6 = strlen(s);
  sub_3AB500(a1, s, v6);
  return a1;
}


// ===== _ZN7leveldb15CurrentFileNameERKSs @ 0x3473f4 =====
int __fastcall leveldb::CurrentFileName(int a1, int a2)
{
  sub_3AB8DC(a1, a2);
  sub_3AB500(a1, "/CURRENT", 8);
  return a1;
}


// ===== _ZN7leveldb12LockFileNameERKSs @ 0x347420 =====
int __fastcall leveldb::LockFileName(int a1, int a2)
{
  sub_3AB8DC(a1, a2);
  sub_3AB500(a1, "/LOCK", 5);
  return a1;
}


// ===== _ZN7leveldb12TempFileNameERKSsy @ 0x34744c =====
int __fastcall leveldb::TempFileName(int a1, int a2, __int64 a3)
{
  size_t v6; // r0
  char s[100]; // [sp+10h] [bp-68h] BYREF

  if ( !a3 )
    _assert2();
  snprintf(s, 0x64u, "/%06llu.%s", a3, "dbtmp");
  sub_3AB8DC(a1, a2);
  v6 = strlen(s);
  sub_3AB500(a1, s, v6);
  return a1;
}


// ===== _ZN7leveldb15InfoLogFileNameERKSs @ 0x347534 =====
int __fastcall leveldb::InfoLogFileName(int a1, int a2)
{
  sub_3AB8DC(a1, a2);
  sub_3AB500(a1, "/LOG", 4);
  return a1;
}


// ===== _ZN7leveldb18OldInfoLogFileNameERKSs @ 0x347560 =====
int __fastcall leveldb::OldInfoLogFileName(int a1, int a2)
{
  sub_3AB8DC(a1, a2);
  sub_3AB500(a1, "/LOG.old", 8);
  return a1;
}


// ===== _ZN7leveldb13ParseFileNameERKSsPyPNS_8FileTypeE @ 0x34758c =====
int __fastcall leveldb::ParseFileName(void **a1, _QWORD *a2, _DWORD *a3)
{
  char *v3; // r5
  size_t v6; // r4
  int v7; // r8
  __int64 v8; // r2
  void *v10; // r5
  __int64 v11; // [sp+0h] [bp-10h] BYREF
  void *s1; // [sp+8h] [bp-8h] BYREF
  size_t n; // [sp+Ch] [bp-4h]

  v3 = (char *)*a1;
  v6 = *((_DWORD *)*a1 - 3);
  s1 = *a1;
  n = v6;
  switch ( v6 )
  {
    case 7u:
      if ( !memcmp(v3, "CURRENT", 7u) )
      {
        *a2 = 0;
        *a3 = 4;
        return 1;
      }
      if ( !memcmp(v3, "LOG.old", 7u) )
      {
LABEL_13:
        v7 = 1;
        *a2 = 0;
        *a3 = 6;
        return v7;
      }
      goto LABEL_16;
    case 4u:
      if ( !memcmp(v3, "LOCK", 4u) )
      {
        v7 = 1;
        *a2 = 0;
        *a3 = 1;
        return v7;
      }
      goto LABEL_16;
    case 3u:
      if ( !memcmp(v3, "LOG", 3u) )
        goto LABEL_13;
LABEL_16:
      v7 = leveldb::ConsumeDecimalNumber(&s1, &v11);
      if ( v7 )
      {
        v10 = s1;
        if ( n == 4 )
        {
          if ( !memcmp(s1, ".log", 4u) )
          {
            *a3 = 0;
            goto LABEL_21;
          }
          if ( !memcmp(v10, ".sst", 4u) || !memcmp(v10, ".ldb", 4u) )
          {
            *a3 = 2;
            goto LABEL_21;
          }
        }
        else if ( n == 6 && !memcmp(s1, ".dbtmp", 6u) )
        {
          *a3 = 5;
LABEL_21:
          *a2 = v11;
          return v7;
        }
      }
      return 0;
  }
  if ( v6 <= 8 || memcmp(v3, "MANIFEST-", 9u) )
    goto LABEL_16;
  s1 = v3 + 9;
  n = v6 - 9;
  v7 = leveldb::ConsumeDecimalNumber(&s1, &v11);
  if ( v7 && !n )
  {
    v8 = v11;
    *a3 = 3;
    *a2 = v8;
    return v7;
  }
  return 0;
}


// ===== _ZN7leveldb14SetCurrentFileEPNS_3EnvERKSsy @ 0x3477fc =====
void **__fastcall leveldb::SetCurrentFile(void **a1, int a2, _DWORD *a3, int a4, __int64 a5)
{
  char *v8; // r11
  size_t v9; // r8
  char *v10; // r9
  size_t v11; // r2
  char *v12; // r0
  unsigned int v13; // r12
  char *v14; // r11
  size_t v15; // r8
  void **v16; // r0
  char *v17; // r11
  char *v18; // r8
  void *v19; // r0
  void *v20; // r8
  void *v21; // r0
  char *v22; // r0
  int v24; // r1
  void (__fastcall *v25)(void **, int, int *, int *); // r7
  const char *v26; // r1
  void *v27; // r0
  void *v28; // r0
  void *v29; // r0
  unsigned int *v30; // r3
  int v31; // r2
  unsigned int *v32; // r11
  int v33; // r3
  unsigned int *v34; // r9
  int v35; // r3
  unsigned int *v36; // r3
  int v37; // r2
  unsigned int *v38; // r3
  int v39; // r2
  unsigned int *v40; // r3
  int v41; // r2
  int v42; // [sp+0h] [bp-24h]
  char *v43; // [sp+Ch] [bp-18h] BYREF
  int v44; // [sp+10h] [bp-14h] BYREF
  int v45; // [sp+14h] [bp-10h] BYREF
  void *s2[3]; // [sp+18h] [bp-Ch] BYREF

  leveldb::DescriptorFileName((int)&v43, (int)a3, a5);
  v8 = v43;
  v9 = *((_DWORD *)v43 - 3);
  sub_3AB8DC(s2, a3);
  sub_3AB500(s2, "/", 1);
  v10 = (char *)s2[0];
  v11 = *((_DWORD *)s2[0] - 3);
  if ( v9 < v11 || memcmp(v8, s2[0], v11) )
  {
    _assert2();
    v10 = (char *)s2[0];
  }
  v12 = v10 - 12;
  if ( v10 - 12 != (char *)&dword_FAFC38 )
  {
    v34 = (unsigned int *)(v10 - 4);
    __dmb(0xFu);
    do
      v35 = __ldrex(v34);
    while ( __strex(v35 - 1, v34) );
    __dmb(0xFu);
    if ( v35 <= 0 )
      operator delete(v12);
  }
  v13 = *(_DWORD *)(*a3 - 12) + 1;
  if ( v13 > v9 )
  {
    v42 = *(_DWORD *)(*a3 - 12) + 1;
    _assert2();
    v13 = v42;
  }
  v14 = &v8[v13];
  v15 = v9 - v13;
  leveldb::TempFileName((int)&v44, (int)a3, a5);
  sub_3ABE5C(&v45, v14, v15, s2);
  v16 = (void **)sub_3AB500(&v45, "\n", 1);
  v17 = (char *)*v16;
  *v16 = &dword_FAFC44;
  s2[0] = v17;
  v18 = v17 - 12;
  s2[1] = *((void **)v17 - 3);
  leveldb::WriteStringToFileSync(a1, a2, s2, &v44);
  if ( v17 - 12 != (char *)&dword_FAFC38 )
  {
    v32 = (unsigned int *)(v17 - 4);
    __dmb(0xFu);
    do
      v33 = __ldrex(v32);
    while ( __strex(v33 - 1, v32) );
    __dmb(0xFu);
    if ( v33 <= 0 )
      operator delete(v18);
  }
  v19 = (void *)(v45 - 12);
  if ( (int *)(v45 - 12) != &dword_FAFC38 )
  {
    v30 = (unsigned int *)(v45 - 4);
    __dmb(0xFu);
    do
      v31 = __ldrex(v30);
    while ( __strex(v31 - 1, v30) );
    __dmb(0xFu);
    if ( v31 <= 0 )
      operator delete(v19);
  }
  v20 = *a1;
  if ( *a1 )
    goto LABEL_10;
  v24 = (int)a3;
  v25 = *(void (__fastcall **)(void **, int, int *, int *))(*(_DWORD *)a2 + 44);
  leveldb::CurrentFileName((int)&v45, v24);
  v25(s2, a2, &v44, &v45);
  v27 = *a1;
  if ( *a1 == s2[0] )
  {
    v20 = *a1;
  }
  else
  {
    if ( v27 )
      operator delete[](v27);
    v28 = s2[0];
    if ( s2[0] )
    {
      v28 = (void *)leveldb::Status::CopyState((leveldb::Status *)s2[0], v26);
      v20 = s2[0];
    }
    *a1 = v28;
  }
  if ( v20 )
    operator delete[](v20);
  v29 = (void *)(v45 - 12);
  if ( (int *)(v45 - 12) != &dword_FAFC38 )
  {
    v40 = (unsigned int *)(v45 - 4);
    __dmb(0xFu);
    do
      v41 = __ldrex(v40);
    while ( __strex(v41 - 1, v40) );
    __dmb(0xFu);
    if ( v41 <= 0 )
      operator delete(v29);
  }
  if ( *a1 )
  {
LABEL_10:
    (*(void (__fastcall **)(void **, int, int *))(*(_DWORD *)a2 + 28))(s2, a2, &v44);
    if ( s2[0] )
      operator delete[](s2[0]);
  }
  v21 = (void *)(v44 - 12);
  if ( (int *)(v44 - 12) != &dword_FAFC38 )
  {
    v38 = (unsigned int *)(v44 - 4);
    __dmb(0xFu);
    do
      v39 = __ldrex(v38);
    while ( __strex(v39 - 1, v38) );
    __dmb(0xFu);
    if ( v39 <= 0 )
      operator delete(v21);
  }
  v22 = v43 - 12;
  if ( v43 - 12 != (char *)&dword_FAFC38 )
  {
    v36 = (unsigned int *)(v43 - 4);
    __dmb(0xFu);
    do
      v37 = __ldrex(v36);
    while ( __strex(v37 - 1, v36) );
    __dmb(0xFu);
    if ( v37 <= 0 )
      operator delete(v22);
  }
  return a1;
}


// ===== _ZN7leveldb3log6Reader8ReporterD2Ev @ 0x347bec =====
// Alternative name is '_ZN7leveldb3log6Reader8ReporterD1Ev'
void __fastcall leveldb::log::Reader::Reporter::~Reporter(leveldb::log::Reader::Reporter *this)
{
  *(_DWORD *)this = off_47F1B0;
}


// ===== _ZN7leveldb3log6Reader8ReporterD0Ev @ 0x347c10 =====
void __fastcall leveldb::log::Reader::Reporter::~Reporter(leveldb::log::Reader::Reporter *this)
{
  leveldb::log::Reader::Reporter::~Reporter(this);
  operator delete(this);
}


// ===== _ZN7leveldb3log6ReaderC1EPNS_14SequentialFileEPNS1_8ReporterEby @ 0x347c2c =====
// Alternative name is '_ZN7leveldb3log6ReaderC2EPNS_14SequentialFileEPNS1_8ReporterEby'
leveldb::log::Reader *__fastcall leveldb::log::Reader::Reader(
        leveldb::log::Reader *this,
        leveldb::SequentialFile *a2,
        leveldb::log::Reader::Reporter *a3,
        bool a4,
        unsigned __int64 a5)
{
  int v6; // r0

  *(_DWORD *)this = a2;
  *((_DWORD *)this + 1) = a3;
  *((_BYTE *)this + 8) = a4;
  v6 = operator new[](0x8000u);
  *((_DWORD *)this + 5) = 0;
  *((_QWORD *)this + 6) = a5;
  *((_DWORD *)this + 4) = byte_3DA938;
  *((_BYTE *)this + 24) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_DWORD *)this + 3) = v6;
  return this;
}


// ===== _ZN7leveldb3log6ReaderD1Ev @ 0x347c84 =====
// Alternative name is '_ZN7leveldb3log6ReaderD2Ev'
void __fastcall leveldb::log::Reader::~Reader(leveldb::log::Reader *this)
{
  void *v1; // r0

  v1 = (void *)*((_DWORD *)this + 3);
  if ( v1 )
    operator delete[](v1);
}


// ===== _ZN7leveldb3log6Reader16LastRecordOffsetEv @ 0x347ca4 =====
__int64 __fastcall leveldb::log::Reader::LastRecordOffset(leveldb::log::Reader *this)
{
  return *((_QWORD *)this + 4);
}


// ===== _ZN7leveldb3log6Reader10ReportDropEyRKNS_6StatusE @ 0x347cac =====
int __fastcall leveldb::log::Reader::ReportDrop(int result, __int64 a2, int a3)
{
  int v4; // r12

  v4 = *(_DWORD *)(result + 4);
  if ( v4 )
  {
    if ( *(_QWORD *)(result + 40) - (unsigned __int64)*(unsigned int *)(result + 20) - a2 >= *(_QWORD *)(result + 48) )
      return (*(int (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v4 + 8))(v4, a2, a3);
  }
  return result;
}


// ===== _ZN7leveldb3log6Reader18SkipToInitialBlockEv @ 0x347d00 =====
int __fastcall leveldb::log::Reader::SkipToInitialBlock(leveldb::log::Reader *this)
{
  __int64 v2; // r4
  void *v4[2]; // [sp+Ch] [bp-8h] BYREF

  v2 = *((_QWORD *)this + 6) - (*((_QWORD *)this + 6) & 0x7FFFLL);
  if ( ((unsigned __int16)*((_QWORD *)this + 6) & 0x7FFFu) > 0x7FFA )
    v2 += 0x8000;
  *((_QWORD *)this + 5) = v2;
  if ( !v2 )
    return 1;
  (*(void (__fastcall **)(void **, _DWORD, _DWORD, _DWORD))(**(_DWORD **)this + 12))(
    v4,
    *(_DWORD *)this,
    v2,
    HIDWORD(v2));
  if ( !v4[0] )
    return 1;
  leveldb::log::Reader::ReportDrop((int)this, (int)v2, (int)v4);
  if ( v4[0] )
    operator delete[](v4[0]);
  return 0;
}


// ===== _ZN7leveldb3log6Reader16ReportCorruptionEyPKc @ 0x347da4 =====
void __fastcall leveldb::log::Reader::ReportCorruption(leveldb::log::Reader *this, __int64 a2, char *s)
{
  void *v6; // [sp+Ch] [bp-18h] BYREF
  _DWORD v7[2]; // [sp+10h] [bp-14h] BYREF
  _DWORD v8[3]; // [sp+18h] [bp-Ch] BYREF

  v7[0] = s;
  v8[0] = byte_3DA938;
  v8[1] = 0;
  v7[1] = strlen(s);
  leveldb::Status::Status(&v6, 2, v7, v8);
  leveldb::log::Reader::ReportDrop((int)this, a2, (int)&v6);
  if ( v6 )
    operator delete[](v6);
}


// ===== _ZN7leveldb3log6Reader18ReadPhysicalRecordEPNS_5SliceE @ 0x347e28 =====
int __fastcall leveldb::log::Reader::ReadPhysicalRecord(int **this, _DWORD *a2)
{
  unsigned int v2; // r2
  int *v5; // r5
  int *v6; // r1
  int v7; // lr
  int v8; // r12
  bool v9; // zf
  int v10; // r5
  int v11; // r9
  int v12; // r6
  unsigned int v13; // r8
  int v14; // r3
  void *v16; // r0
  unsigned int v17; // r3
  unsigned int v18; // r1
  unsigned int v19; // r1
  unsigned __int64 v20; // r10
  __int64 v21; // r2
  int v22; // r0
  unsigned int v23; // r2
  void *v24[2]; // [sp+Ch] [bp-8h] BYREF

  v2 = (unsigned int)*(this + 5);
  if ( v2 <= 6 )
  {
    v5 = (int *)*((unsigned __int8 *)this + 24);
    if ( *((_BYTE *)this + 24) )
      goto LABEL_11;
    v6 = *this;
    v7 = (int)*(this + 3);
    v8 = **this;
    *(this + 5) = v5;
    *(this + 4) = (int *)byte_3DA938;
    (*(void (__fastcall **)(void **, int *, int, char *, int))(v8 + 8))(v24, v6, 0x8000, (char *)this + 16, v7);
    v2 = (unsigned int)*(this + 5);
    v9 = v24[0] == 0;
    *((_QWORD *)this + 5) += v2;
    if ( !v9 )
    {
      *(this + 4) = (int *)byte_3DA938;
      *(this + 5) = v5;
      leveldb::log::Reader::ReportDrop((int)this, 0x8000, (int)v24);
      v16 = v24[0];
      *((_BYTE *)this + 24) = 1;
      if ( v16 )
        operator delete[](v16);
      return 5;
    }
    if ( v2 < 0x8000 )
    {
      *((_BYTE *)this + 24) = 1;
      if ( v2 <= 6 )
      {
LABEL_11:
        *(this + 5) = 0;
        *(this + 4) = (int *)byte_3DA938;
        return 5;
      }
    }
  }
  v10 = (int)*(this + 4);
  v11 = *(unsigned __int8 *)(v10 + 6);
  v12 = *(unsigned __int8 *)(v10 + 4) | (*(unsigned __int8 *)(v10 + 5) << 8);
  v13 = v12 + 7;
  if ( v12 + 7 <= v2 )
  {
    if ( !(v12 | v11) )
    {
      *(this + 5) = 0;
      *(this + 4) = (int *)byte_3DA938;
      return 6;
    }
    v17 = *((unsigned __int8 *)this + 8);
    if ( *((_BYTE *)this + 8) )
    {
      v24[0] = *(void **)v10;
      if ( leveldb::crc32c::Extend(0, v10 + 6, (const char *)(v12 + 1), v17) != __ROR4__(
                                                                                  (char *)v24[0] + 1568478504,
                                                                                  17) )
      {
        v23 = (unsigned int)*(this + 5);
        *(this + 5) = 0;
        *(this + 4) = (int *)byte_3DA938;
        leveldb::log::Reader::ReportCorruption((leveldb::log::Reader *)this, v23, "checksum mismatch");
        return 6;
      }
      v18 = (unsigned int)*(this + 5);
      if ( v13 > v18 )
      {
        _assert2();
        v18 = (unsigned int)*(this + 5);
      }
    }
    else
    {
      v18 = v2;
    }
    v19 = v18 - v13;
    v20 = *((_QWORD *)this + 6);
    v22 = (int)*(this + 4);
    v21 = *((_QWORD *)this + 5) - 7LL;
    *(this + 5) = (int *)v19;
    *(this + 4) = (int *)(v22 + v13);
    if ( v21 - (unsigned int)v12 - (unsigned __int64)v19 >= v20 )
    {
      *a2 = v10 + 7;
      a2[1] = v12;
      return v11;
    }
    else
    {
      a2[1] = 0;
      *a2 = byte_3DA938;
      return 6;
    }
  }
  else
  {
    v14 = *((unsigned __int8 *)this + 24);
    *(this + 5) = 0;
    *(this + 4) = (int *)byte_3DA938;
    if ( v14 )
      return 5;
    leveldb::log::Reader::ReportCorruption((leveldb::log::Reader *)this, v2, "bad record length");
    return 6;
  }
}


// ===== _ZN7leveldb3log6Reader10ReadRecordEPNS_5SliceEPSs @ 0x3480e8 =====
int __fastcall leveldb::log::Reader::ReadRecord(int a1, _DWORD *a2, _DWORD *a3)
{
  int v6; // r7
  __int64 v7; // r4
  int v8; // r0
  int v9; // r3
  unsigned int v11; // r2
  unsigned int v12; // r2
  unsigned int v13; // r1
  int v14; // r1
  __int64 v15; // [sp+Ch] [bp-58h]
  const char *v16; // [sp+2Ch] [bp-38h] BYREF
  unsigned int v17; // [sp+30h] [bp-34h]
  char s[40]; // [sp+34h] [bp-30h] BYREF

  if ( *(_QWORD *)(a1 + 32) >= *(_QWORD *)(a1 + 48)
    || leveldb::log::Reader::SkipToInitialBlock((leveldb::log::Reader *)a1) )
  {
    v15 = 0;
    sub_3AA778(a3, 0, *(_DWORD *)(*a3 - 12), 0);
    v6 = 0;
    a2[1] = 0;
    *a2 = byte_3DA938;
    v16 = byte_3DA938;
    v17 = 0;
    while ( 1 )
    {
      v7 = *(_QWORD *)(a1 + 40) - *(unsigned int *)(a1 + 20);
      v8 = leveldb::log::Reader::ReadPhysicalRecord((int **)a1, &v16);
      switch ( v8 )
      {
        case 1:
          v12 = *(_DWORD *)(*a3 - 12);
          if ( v6 && v12 )
          {
            leveldb::log::Reader::ReportCorruption((leveldb::log::Reader *)a1, v12, "partial record without end(1)");
            v12 = *(_DWORD *)(*a3 - 12);
          }
          sub_3AA778(a3, 0, v12, 0);
          v13 = v17;
          v9 = 1;
          *a2 = v16;
          a2[1] = v13;
          *(_QWORD *)(a1 + 32) = v7;
          return v9;
        case 2:
          if ( v6 )
          {
            v11 = *(_DWORD *)(*a3 - 12);
            if ( v11 )
              leveldb::log::Reader::ReportCorruption((leveldb::log::Reader *)a1, v11, "partial record without end(2)");
          }
          v6 = 1;
          v15 = v7;
          ((void (__fastcall *)(_DWORD *, const char *, unsigned int))loc_3AADD4)(a3, v16, v17);
          continue;
        case 3:
          if ( v6 )
            sub_3AB500(a3, v16, v17);
          else
            leveldb::log::Reader::ReportCorruption(
              (leveldb::log::Reader *)a1,
              v17,
              "missing start of fragmented record(1)");
          continue;
        case 4:
          if ( v6 )
          {
            sub_3AB500(a3, v16, v17);
            v9 = 1;
            v14 = *(_DWORD *)(*a3 - 12);
            *a2 = *a3;
            a2[1] = v14;
            *(_QWORD *)(a1 + 32) = v15;
            return v9;
          }
          leveldb::log::Reader::ReportCorruption(
            (leveldb::log::Reader *)a1,
            v17,
            "missing start of fragmented record(2)");
          break;
        case 5:
          if ( !v6 )
            return 0;
          sub_3AA778(a3, 0, *(_DWORD *)(*a3 - 12), 0);
          return 0;
        case 6:
          if ( v6 )
          {
            v6 = 0;
            leveldb::log::Reader::ReportCorruption(
              (leveldb::log::Reader *)a1,
              *(unsigned int *)(*a3 - 12),
              "error in middle of record");
            sub_3AA778(a3, 0, *(_DWORD *)(*a3 - 12), 0);
          }
          continue;
        default:
          snprintf(s, 0x28u, "unknown record type %u", v8);
          if ( v6 )
            v6 = *(_DWORD *)(*a3 - 12);
          leveldb::log::Reader::ReportCorruption((leveldb::log::Reader *)a1, v6 + v17, s);
          v6 = 0;
          sub_3AA778(a3, 0, *(_DWORD *)(*a3 - 12), 0);
          continue;
      }
    }
  }
  return 0;
}


// ===== _ZN7leveldb3log6WriterC1EPNS_12WritableFileE @ 0x348454 =====
// Alternative name is '_ZN7leveldb3log6WriterC2EPNS_12WritableFileE'
leveldb::log::Writer *__fastcall leveldb::log::Writer::Writer(leveldb::log::Writer *this, leveldb::WritableFile *a2)
{
  unsigned int v2; // r3
  leveldb::log::Writer *v4; // r5
  int v5; // r4
  _BYTE v7[12]; // [sp+0h] [bp-Ch] BYREF

  v2 = 0;
  v4 = this;
  v5 = 0;
  *(_DWORD *)this = a2;
  *((_DWORD *)this + 1) = 0;
  do
  {
    v7[0] = v5++;
    v4 = (leveldb::log::Writer *)((char *)v4 + 4);
    *((_DWORD *)v4 + 1) = leveldb::crc32c::Extend(0, (unsigned int)v7, (const char *)&dword_0 + 1, v2);
  }
  while ( v5 != 5 );
  return this;
}


// ===== _ZN7leveldb3log6WriterD1Ev @ 0x3484a4 =====
// Alternative name is '_ZN7leveldb3log6WriterD2Ev'
void __fastcall leveldb::log::Writer::~Writer(leveldb::log::Writer *this)
{
  ;
}


// ===== _ZN7leveldb3log6Writer18EmitPhysicalRecordENS0_10RecordTypeEPKcj @ 0x3484a8 =====
leveldb::Status **__fastcall leveldb::log::Writer::EmitPhysicalRecord(
        leveldb::Status **a1,
        _DWORD *a2,
        int a3,
        leveldb::Status *a4,
        char *a5)
{
  leveldb::crc32c *v9; // r0
  int v10; // r0
  unsigned int v11; // r2
  void (__fastcall *v12)(leveldb::Status **); // r3
  leveldb::Status *v13; // r7
  void (__fastcall *v15)(leveldb::Status **); // r3
  const char *v16; // r1
  leveldb::Status *v17; // r0
  leveldb::Status *v18; // r3
  leveldb::Status *v19; // r0
  const char *v20; // r1
  leveldb::Status *v21; // r0
  leveldb::Status *v22; // r0
  leveldb::Status *v23; // [sp+4h] [bp-18h] BYREF
  _BYTE v24[4]; // [sp+8h] [bp-14h] BYREF
  __int16 v25; // [sp+Ch] [bp-10h]
  char v26; // [sp+Eh] [bp-Eh]
  leveldb::Status *v27; // [sp+10h] [bp-Ch] BYREF
  char *v28; // [sp+14h] [bp-8h]

  if ( (unsigned int)a5 >= 0x10000 )
    _assert2();
  if ( (unsigned int)&a5[a2[1] + 7] > 0x8000 )
    _assert2();
  v26 = a3;
  v9 = (leveldb::crc32c *)a2[a3 + 2];
  v25 = (__int16)a5;
  v10 = leveldb::crc32c::Extend(v9, (unsigned int)a4, a5, (unsigned int)a5 >> 8);
  leveldb::EncodeFixed32((leveldb *)v24, (char *)(__ROR4__(v10, 15) - 1568478504), v11);
  v12 = *(void (__fastcall **)(leveldb::Status **))(*(_DWORD *)*a2 + 8);
  v27 = (leveldb::Status *)v24;
  v28 = &byte_7;
  v12(a1);
  v13 = *a1;
  if ( !*a1 )
  {
    v15 = *(void (__fastcall **)(leveldb::Status **))(*(_DWORD *)*a2 + 8);
    v27 = a4;
    v28 = a5;
    v15(&v23);
    v17 = *a1;
    v18 = v23;
    if ( *a1 == v23 )
    {
      v19 = v23;
    }
    else
    {
      if ( v17 )
        operator delete[](v17);
      v19 = v23;
      if ( v23 )
      {
        v19 = (leveldb::Status *)leveldb::Status::CopyState(v23, v16);
        v18 = v23;
      }
      else
      {
        v18 = 0;
      }
      *a1 = v19;
    }
    if ( v18 )
    {
      operator delete[](v18);
      v19 = *a1;
    }
    if ( !v19 )
    {
      (*(void (__fastcall **)(leveldb::Status **))(*(_DWORD *)*a2 + 16))(&v27);
      v21 = *a1;
      if ( *a1 == v27 )
      {
        v13 = *a1;
      }
      else
      {
        if ( v21 )
          operator delete[](v21);
        v22 = v27;
        if ( v27 )
        {
          v22 = (leveldb::Status *)leveldb::Status::CopyState(v27, v20);
          v13 = v27;
        }
        *a1 = v22;
      }
      if ( v13 )
        operator delete[](v13);
    }
  }
  a2[1] += a5 + 7;
  return a1;
}


// ===== _ZN7leveldb3log6Writer9AddRecordERKNS_5SliceE @ 0x3486bc =====
leveldb::Status **__fastcall leveldb::log::Writer::AddRecord(leveldb::Status **a1, _DWORD *a2, int a3)
{
  int v4; // r4
  leveldb::Status *v5; // lr
  leveldb::Status *v6; // r6
  unsigned int v7; // r8
  int v9; // r11
  int v10; // r4
  int v11; // r2
  const char *v12; // r1
  leveldb::Status *v13; // r0
  leveldb::Status *v14; // r3
  leveldb::Status *v15; // r0
  leveldb::Status *v16; // r12
  void (__fastcall *v18)(void **); // r3
  void *v19; // [sp+14h] [bp-10h] BYREF
  leveldb::Status *v20[3]; // [sp+18h] [bp-Ch] BYREF

  v4 = a2[1];
  v5 = (leveldb::Status *)(0x8000 - v4);
  v6 = *(leveldb::Status **)a3;
  v7 = *(_DWORD *)(a3 + 4);
  v9 = 1;
  *a1 = 0;
  if ( 0x8000 - v4 < 0 )
    goto LABEL_31;
LABEL_2:
  if ( (int)v5 > 6 )
  {
    v10 = 32761 - v4;
    if ( v10 < 0 )
    {
      _assert2();
      v10 = 32761 - a2[1];
    }
    goto LABEL_5;
  }
  if ( (int)v5 > 0 )
  {
    v18 = *(void (__fastcall **)(void **))(*(_DWORD *)*a2 + 8);
    v20[0] = (leveldb::Status *)&unk_421200;
    v20[1] = v5;
    v18(&v19);
    if ( v19 )
      operator delete[](v19);
  }
  while ( 1 )
  {
    v10 = 32761;
    a2[1] = 0;
LABEL_5:
    if ( v10 >= v7 )
      v10 = v7;
    if ( ((v7 == v10) & (unsigned __int8)v9) != 0 )
    {
      v11 = 1;
    }
    else if ( v9 )
    {
      v11 = 2;
    }
    else
    {
      v11 = v7 == v10 ? 4 : 3;
    }
    leveldb::log::Writer::EmitPhysicalRecord(v20, a2, v11, v6, (char *)v10);
    v13 = *a1;
    v14 = v20[0];
    if ( *a1 == v20[0] )
    {
      v16 = v20[0];
    }
    else
    {
      if ( v13 )
        operator delete[](v13);
      v15 = v20[0];
      if ( v20[0] )
      {
        v15 = (leveldb::Status *)leveldb::Status::CopyState(v20[0], v12);
        v14 = v20[0];
      }
      else
      {
        v14 = 0;
      }
      v16 = v15;
      *a1 = v15;
    }
    if ( v14 )
    {
      operator delete[](v14);
      v16 = *a1;
    }
    v6 = (leveldb::Status *)((char *)v6 + v10);
    if ( v16 )
      return a1;
    v7 -= v10;
    if ( !v7 )
      return a1;
    v4 = a2[1];
    v9 = 0;
    v5 = (leveldb::Status *)(0x8000 - v4);
    if ( 0x8000 - v4 >= 0 )
      goto LABEL_2;
LABEL_31:
    _assert2();
  }
}


// ===== _ZN7leveldb16MemTableIterator11SeekToFirstEv @ 0x3488d4 =====
int __fastcall leveldb::MemTableIterator::SeekToFirst(leveldb::MemTableIterator *this)
{
  int v2; // r5
  int result; // r0

  v2 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 5) + 12) + 4);
  result = MEMORY[0xFFFF0FA0]();
  *((_DWORD *)this + 6) = v2;
  return result;
}


// ===== _ZN7leveldb16MemTableIterator4NextEv @ 0x3488fc =====
int __fastcall leveldb::MemTableIterator::Next(leveldb::MemTableIterator *this)
{
  int v2; // r3
  int v3; // r5
  int result; // r0

  v2 = *((_DWORD *)this + 6);
  if ( !v2 )
  {
    _assert2();
    v2 = *((_DWORD *)this + 6);
  }
  v3 = *(_DWORD *)(v2 + 4);
  result = MEMORY[0xFFFF0FA0]();
  *((_DWORD *)this + 6) = v3;
  return result;
}


// ===== _ZN7leveldb16MemTableIteratorD0Ev @ 0x34895c =====
void __fastcall leveldb::MemTableIterator::~MemTableIterator(leveldb::MemTableIterator *this)
{
  int v2; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v2 = *((_DWORD *)this + 7);
  v3 = (void *)(v2 - 12);
  *(_DWORD *)this = off_47F1C8;
  if ( (int *)(v2 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v2 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
  leveldb::Iterator::~Iterator(this);
  operator delete(this);
}


// ===== _ZN7leveldb16MemTableIteratorD2Ev @ 0x3489f4 =====
// Alternative name is '_ZN7leveldb16MemTableIteratorD1Ev'
void __fastcall leveldb::MemTableIterator::~MemTableIterator(leveldb::MemTableIterator *this)
{
  int v2; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v2 = *((_DWORD *)this + 7);
  v3 = (void *)(v2 - 12);
  *(_DWORD *)this = off_47F1C8;
  if ( (int *)(v2 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v2 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
  leveldb::Iterator::~Iterator(this);
}


// ===== _ZN7leveldb16MemTableIterator10SeekToLastEv @ 0x348a84 =====
int __fastcall leveldb::MemTableIterator::SeekToLast(leveldb::MemTableIterator *this)
{
  int v1; // r3
  int v2; // r5
  int v3; // r4
  int v4; // r6
  int v5; // r11
  int result; // r0
  int v7; // r3

  v1 = *((_DWORD *)this + 5);
  v2 = *(_DWORD *)(v1 + 16) - 1;
  v3 = *(_DWORD *)(v1 + 12);
  v4 = 4 * v2;
  while ( 1 )
  {
    if ( v2 < 0 )
      _assert2();
    v5 = *(_DWORD *)(v3 + v4 + 4);
    result = MEMORY[0xFFFF0FA0]();
    if ( !v5 )
      break;
LABEL_3:
    v3 = v5;
  }
  v5 = v3;
  if ( v2 )
  {
    --v2;
    v4 = 4 * v2;
    goto LABEL_3;
  }
  v7 = *((_DWORD *)this + 5);
  *((_DWORD *)this + 6) = v3;
  if ( *(_DWORD *)(v7 + 12) == v3 )
    *((_DWORD *)this + 6) = 0;
  return result;
}


// ===== _ZN7leveldb8MemTableC1ERKNS_21InternalKeyComparatorE @ 0x348c90 =====
// Alternative name is '_ZN7leveldb8MemTableC2ERKNS_21InternalKeyComparatorE'
leveldb::MemTable *__fastcall leveldb::MemTable::MemTable(
        leveldb::MemTable *this,
        const leveldb::InternalKeyComparator *a2)
{
  leveldb::Arena *v2; // r5
  int v4; // r3
  int v5; // r4
  _DWORD *Aligned; // r0
  int v7; // r1
  _DWORD *v8; // r5
  _DWORD *v9; // r5
  _DWORD v11[2]; // [sp+0h] [bp-Ch] BYREF

  v2 = (leveldb::MemTable *)((char *)this + 12);
  *((_DWORD *)this + 1) = *((_DWORD *)a2 + 1);
  *((_DWORD *)this + 2) = 0;
  *(_DWORD *)this = off_47F170;
  leveldb::Arena::Arena((leveldb::MemTable *)((char *)this + 12));
  v4 = *((_DWORD *)this + 1);
  *((_DWORD *)this + 9) = off_47F170;
  *((_DWORD *)this + 11) = v2;
  *((_DWORD *)this + 10) = v4;
  v11[0] = off_47F170;
  v5 = 0;
  v11[1] = v4;
  Aligned = (_DWORD *)leveldb::Arena::AllocateAligned(v2, 0x34u);
  if ( Aligned )
    *Aligned = 0;
  *((_DWORD *)this + 12) = Aligned;
  v8 = Aligned;
  *((_DWORD *)this + 13) = 1;
  *((_DWORD *)this + 14) = 1588444911;
  while ( 1 )
  {
    v9 = &v8[v5++];
    Aligned = (_DWORD *)MEMORY[0xFFFF0FA0](Aligned, v7);
    v9[1] = 0;
    if ( v5 == 12 )
      break;
    v8 = (_DWORD *)*((_DWORD *)this + 12);
  }
  v11[0] = off_47F170;
  leveldb::Comparator::~Comparator((leveldb::Comparator *)v11);
  return this;
}


// ===== _ZN7leveldb8MemTableD1Ev @ 0x348d70 =====
// Alternative name is '_ZN7leveldb8MemTableD2Ev'
void __fastcall leveldb::MemTable::~MemTable(leveldb::MemTable *this)
{
  if ( *((_DWORD *)this + 2) )
    _assert2();
  *((_DWORD *)this + 9) = off_47F170;
  leveldb::Comparator::~Comparator((leveldb::MemTable *)((char *)this + 36));
  leveldb::Arena::~Arena((leveldb::MemTable *)((char *)this + 12));
  *(_DWORD *)this = off_47F170;
  leveldb::Comparator::~Comparator(this);
}


// ===== _ZN7leveldb8MemTable22ApproximateMemoryUsageEv @ 0x348df8 =====
unsigned int __fastcall leveldb::MemTable::ApproximateMemoryUsage(leveldb::MemTable *this)
{
  return ((*((_DWORD *)this + 7) - *((_DWORD *)this + 5)) & 0xFFFFFFFC) + *((_DWORD *)this + 8);
}


// ===== _ZN7leveldb16MemTableIterator4SeekERKNS_5SliceE @ 0x348ea4 =====
int __fastcall leveldb::MemTableIterator::Seek(_DWORD *a1, int a2)
{
  _DWORD *v2; // r5
  int v4; // r7
  char *v5; // r9
  leveldb **v6; // r6
  int v7; // r10
  int v8; // r5
  leveldb **v9; // r4
  int result; // r0
  bool v11; // zf

  v2 = a1 + 7;
  sub_3AA778(a1 + 7, 0, *(_DWORD *)(a1[7] - 12), 0);
  leveldb::PutVarint32(v2, *(_DWORD *)(a2 + 4));
  sub_3AB500(v2, *(const char **)a2, *(_DWORD *)(a2 + 4));
  v4 = a1[5];
  v5 = (char *)a1[7];
  v6 = *(leveldb ***)(v4 + 12);
  v7 = *(_DWORD *)(v4 + 16) - 1;
  v8 = v7;
  do
  {
    while ( 1 )
    {
      if ( v7 < 0 )
        _assert2();
      v9 = (leveldb **)v6[v8 + 1];
      MEMORY[0xFFFF0FA0]();
      result = v4;
      if ( !v9 )
        break;
      result = leveldb::MemTable::KeyComparator::operator()(v4, *v9, v5);
      if ( result >= 0 )
        break;
      v6 = v9;
    }
    v11 = v7-- == 0;
    v8 = v7;
  }
  while ( !v11 );
  a1[6] = v9;
  return result;
}


// ===== _ZN7leveldb8MemTable11NewIteratorEv @ 0x348fb0 =====
leveldb::Iterator *__fastcall leveldb::MemTable::NewIterator(leveldb::MemTable *this)
{
  leveldb::Iterator *v2; // r4

  v2 = (leveldb::Iterator *)operator new(0x20u);
  leveldb::Iterator::Iterator(v2);
  *((_DWORD *)v2 + 5) = (char *)this + 36;
  *((_DWORD *)v2 + 6) = 0;
  *(_DWORD *)v2 = off_47F1C8;
  *((_DWORD *)v2 + 7) = &dword_FAFC44;
  return v2;
}


// ===== _ZN7leveldb8MemTable3GetERKNS_9LookupKeyEPSsPNS_6StatusE @ 0x349018 =====
int __fastcall leveldb::MemTable::Get(_DWORD *a1, int a2, int a3, leveldb::Status **a4)
{
  int v4; // r10
  char *v5; // r9
  leveldb **v6; // r6
  int v7; // r5
  leveldb **v9; // r4
  bool v10; // zf
  leveldb *v11; // r0
  unsigned int *v12; // r3
  char *v13; // r5
  char *Varint32PtrFallback; // r0
  int v15; // r0
  unsigned int *v16; // r7
  char *v17; // r12
  int (__fastcall *v18)(int, char **, char **); // r3
  int v19; // lr
  char **v21; // r1
  char *v22; // r0
  char *v23; // r1
  unsigned int *v24; // r3
  leveldb *v25; // r0
  char *v26; // r1
  char *v27; // r2
  char *v28; // r0
  const char *v29; // r1
  leveldb::Status *v30; // r0
  leveldb::Status *v31; // r3
  leveldb::Status *v32; // r0
  char v36[4]; // [sp+18h] [bp-1Ch] BYREF
  leveldb::Status *v37; // [sp+1Ch] [bp-18h] BYREF
  char *v38; // [sp+20h] [bp-14h] BYREF
  unsigned int *v39; // [sp+24h] [bp-10h]
  char *v40; // [sp+28h] [bp-Ch] BYREF
  int v41; // [sp+2Ch] [bp-8h]

  v4 = a1[13] - 1;
  v5 = *(char **)a2;
  v6 = (leveldb **)a1[12];
  v7 = v4;
  do
  {
    while ( 1 )
    {
      if ( v4 < 0 )
        _assert2();
      v9 = (leveldb **)v6[v7 + 1];
      MEMORY[0xFFFF0FA0]();
      if ( !v9 || leveldb::MemTable::KeyComparator::operator()((int)(a1 + 9), *v9, v5) >= 0 )
        break;
      v6 = v9;
    }
    v10 = v4-- == 0;
    v7 = v4;
  }
  while ( !v10 );
  if ( !v9 )
    return 0;
  v11 = *v9;
  v12 = (unsigned int *)*(unsigned __int8 *)*v9;
  if ( ((unsigned __int8)v12 & 0x80) != 0 )
  {
    Varint32PtrFallback = (char *)leveldb::GetVarint32PtrFallback(v11, (const char *)v11 + 5, v36, v12);
    v12 = *(unsigned int **)v36;
    v13 = Varint32PtrFallback;
  }
  else
  {
    v13 = (char *)v11 + 1;
    *(_DWORD *)v36 = *(unsigned __int8 *)*v9;
  }
  v15 = a1[1];
  v16 = v12 - 2;
  v17 = *(char **)(a2 + 4);
  v18 = *(int (__fastcall **)(int, char **, char **))(*(_DWORD *)v15 + 8);
  v19 = *(_DWORD *)(a2 + 8) - (_DWORD)v17 - 8;
  v39 = v16;
  v38 = v13;
  v41 = v19;
  v40 = v17;
  if ( v18(v15, &v38, &v40) )
    return 0;
  v21 = (char **)&v13[*(_DWORD *)v36 - 8];
  v22 = *v21;
  v23 = v21[1];
  v40 = v22;
  v41 = (int)v23;
  if ( (_BYTE)v22 )
  {
    if ( (unsigned __int8)v40 != 1 )
      return 0;
    v24 = (unsigned int *)(unsigned __int8)v13[*(_DWORD *)v36];
    v25 = (leveldb *)&v13[*(_DWORD *)v36];
    if ( ((unsigned __int8)v24 & 0x80) != 0 )
    {
      v28 = (char *)leveldb::GetVarint32PtrFallback(v25, &v13[*(_DWORD *)v36 + 5], (const char *)&v40, v24);
      v27 = v40;
      v26 = v28;
    }
    else
    {
      v26 = (char *)v25 + 1;
      v27 = (char *)(unsigned __int8)v13[*(_DWORD *)v36];
    }
    ((void (__fastcall *)(int, char *, char *))loc_3AADD4)(a3, v26, v27);
  }
  else
  {
    v39 = 0;
    v41 = 0;
    v38 = byte_3DA938;
    v40 = byte_3DA938;
    leveldb::Status::Status(&v37, 1, &v38, &v40);
    v30 = *a4;
    v31 = v37;
    if ( *a4 != v37 )
    {
      if ( v30 )
        operator delete[](v30);
      v32 = v37;
      if ( v37 )
      {
        v32 = (leveldb::Status *)leveldb::Status::CopyState(v37, v29);
        v31 = v37;
      }
      else
      {
        v31 = 0;
      }
      *a4 = v32;
    }
    if ( v31 )
      operator delete[](v31);
  }
  return 1;
}


