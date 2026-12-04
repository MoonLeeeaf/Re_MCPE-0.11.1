// ===== _ZN10ChunkCache16acquireDiscardedEOSt10unique_ptrI10LevelChunkSt14default_deleteIS1_EE @ 0x2db61c =====
void ChunkCache::acquireDiscarded()
{
  ;
}


// ===== _ZN10ChunkCache14onAppSuspendedEv @ 0x2db620 =====
void __fastcall ChunkCache::onAppSuspended(ChunkCache *this)
{
  ;
}


// ===== _ZN10ChunkCache11onLowMemoryEv @ 0x2db62c =====
void __fastcall ChunkCache::onLowMemory(ChunkCache *this)
{
  ;
}


// ===== _ZN10ChunkCacheD2Ev @ 0x2e0480 =====
// Alternative name is '_ZN10ChunkCacheD1Ev'
void __fastcall ChunkCache::~ChunkCache(ChunkCache *this)
{
  void (__fastcall *v1)(char *, char *, int); // r4
  ChunkCache **v2; // r8
  ChunkCache *v3; // r7
  ChunkCache *v4; // r9
  void *v5; // r4
  void *v6; // r11
  void *v7; // r5
  void *v8; // r0

  v1 = (void (__fastcall *)(char *, char *, int))*((_DWORD *)this + 14);
  *(_DWORD *)this = &off_4417F0;
  *((_DWORD *)this + 5) = &off_441840;
  if ( v1 )
    v1((char *)this + 48, (char *)this + 48, 3);
  v2 = (ChunkCache **)*((_DWORD *)this + 8);
  if ( v2 != (ChunkCache **)((char *)this + 32) )
  {
    while ( 1 )
    {
      v3 = v2[2];
      v4 = *v2;
      if ( v3 )
      {
        v5 = (void *)*((_DWORD *)v3 + 2);
        if ( v5 )
        {
          while ( 1 )
          {
            v6 = (void *)*((_DWORD *)v5 + 3);
            v7 = *(void **)v5;
            if ( v6 )
            {
              LevelChunk::~LevelChunk(*((LevelChunk **)v5 + 3));
              LevelChunk::operator delete(v6);
            }
            *((_DWORD *)v5 + 3) = 0;
            operator delete(v5);
            if ( !v7 )
              break;
            v5 = v7;
          }
        }
        memset(*(void **)v3, 0, 4 * *((_DWORD *)v3 + 1));
        v8 = *(void **)v3;
        *((_DWORD *)v3 + 3) = 0;
        *((_DWORD *)v3 + 2) = 0;
        operator delete(v8);
        operator delete(v3);
      }
      v2[2] = 0;
      operator delete(v2);
      if ( v4 == (ChunkCache *)((char *)this + 32) )
        break;
      v2 = (ChunkCache **)v4;
    }
  }
  AppPlatformListener::~AppPlatformListener((ChunkCache *)((char *)this + 20));
  ChunkSource::~ChunkSource(this);
}


// ===== _ZN10ChunkCacheD0Ev @ 0x2e0540 =====
void __fastcall ChunkCache::~ChunkCache(ChunkCache *this)
{
  ChunkCache::~ChunkCache(this);
  operator delete(this);
}


// ===== _ZN10ChunkCacheC2ESt10unique_ptrI11ChunkSourceSt14default_deleteIS1_EE @ 0x2fe5f4 =====
// Alternative name is '_ZN10ChunkCacheC1ESt10unique_ptrI11ChunkSourceSt14default_deleteIS1_EE'
int __fastcall ChunkCache::ChunkCache(int a1, ChunkSource **a2)
{
  _DWORD *v3; // r0
  int v4; // r5
  unsigned int v5; // r0
  size_t v6; // r4
  void *v7; // r10
  _DWORD *v8; // r0
  void *v9; // r10
  void *v10; // r7
  void *v11; // r4
  void *v12; // r0
  int v14; // [sp+0h] [bp-24h]
  ChunkSource *v15; // [sp+8h] [bp-1Ch] BYREF
  void *v16[2]; // [sp+Ch] [bp-18h] BYREF
  void (__fastcall *v17)(void **, void **, int); // [sp+14h] [bp-10h]
  int (__fastcall *v18)(int **); // [sp+18h] [bp-Ch]

  v15 = *a2;
  *a2 = 0;
  ChunkSource::ChunkSource((ChunkSource *)a1, &v15);
  if ( v15 )
    (*(void (__fastcall **)(ChunkSource *))(*(_DWORD *)v15 + 4))(v15);
  AppPlatformListener::AppPlatformListener((AppPlatformListener *)(a1 + 20));
  *(_DWORD *)(a1 + 28) = 0;
  *(_DWORD *)a1 = &off_4417F0;
  *(_DWORD *)(a1 + 20) = &off_441840;
  v14 = 4;
  v17 = 0;
  v3 = (_DWORD *)operator new(4u);
  *v3 = a1;
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 60) = sub_2DD8B4;
  *(_DWORD *)(a1 + 56) = sub_2DF998;
  *(_DWORD *)(a1 + 32) = a1 + 32;
  *(_DWORD *)(a1 + 36) = a1 + 32;
  *(_DWORD *)(a1 + 40) = 100;
  v16[0] = v3;
  v18 = sub_2DD8B4;
  v17 = (void (__fastcall *)(void **, void **, int))sub_2DF998;
  sub_2DF998((void **)(a1 + 48), v16, 2);
  do
  {
    while ( 1 )
    {
      v4 = operator new(0x18u);
      *(_DWORD *)(v4 + 4) = 0;
      *(float *)(v4 + 16) = 1.0;
      *(_DWORD *)(v4 + 8) = 0;
      *(_DWORD *)(v4 + 12) = 0;
      *(_DWORD *)(v4 + 20) = 0;
      v5 = sub_3AC360(v4 + 16, 10);
      *(_DWORD *)(v4 + 4) = v5;
      if ( v5 >= 0x40000000 )
        sub_3AC550(v5);
      v6 = 4 * v5;
      v7 = (void *)operator new(4 * v5);
      memset(v7, 0, v6);
      *(_DWORD *)v4 = v7;
      v8 = (_DWORD *)operator new(0xCu);
      if ( !v8 )
        break;
      *v8 = 0;
      v8[1] = 0;
      v8[2] = v4;
      ((void (*)(void))sub_37C5B4)();
      if ( !--v14 )
        goto LABEL_14;
    }
    sub_37C5B4(0, a1 + 32);
    v9 = *(void **)(v4 + 8);
    if ( v9 )
    {
      while ( 1 )
      {
        v10 = (void *)*((_DWORD *)v9 + 3);
        v11 = *(void **)v9;
        if ( v10 )
        {
          LevelChunk::~LevelChunk(*((LevelChunk **)v9 + 3));
          LevelChunk::operator delete(v10);
        }
        *((_DWORD *)v9 + 3) = 0;
        operator delete(v9);
        if ( !v11 )
          break;
        v9 = v11;
      }
    }
    memset(*(void **)v4, 0, 4 * *(_DWORD *)(v4 + 4));
    v12 = *(void **)v4;
    *(_DWORD *)(v4 + 12) = 0;
    *(_DWORD *)(v4 + 8) = 0;
    operator delete(v12);
    operator delete((void *)v4);
    --v14;
  }
  while ( v14 );
LABEL_14:
  if ( v17 )
    v17(v16, v16, 3);
  return a1;
}


// ===== _ZN10ChunkCache7getViewERK7TilePosS2_N11ChunkSource8LoadModeEbRKSt8functionIFvRP10LevelChunkEESC_ @ 0x31ab5c =====
int __fastcall ChunkCache::getView(int a1, int a2, int *a3, int *a4, int a5, char a6, int a7)
{
  _BYTE v9[8]; // [sp+14h] [bp-14h] BYREF
  void (__fastcall *v10)(_BYTE *, _BYTE *, int); // [sp+1Ch] [bp-Ch]

  v10 = 0;
  ChunkSource::getView(a1, a2, a3, a4, a5, a6, a7, (int)v9);
  if ( v10 )
    v10(v9, v9, 3);
  return a1;
}


// ===== DATA _ZTV10ChunkCache @ 0x4417e8 =====
// hex: 000000000000000081042e0041052e003dcf150041cf150051cf150061cf1500
// ===== DATA _ZTV10ChunkCache_ptr @ 0x4834d0 =====
// hex: e8174400c0204400002144006018440030174400a01f4400e005440010064400
