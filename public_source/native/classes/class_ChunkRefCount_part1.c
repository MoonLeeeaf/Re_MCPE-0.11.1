// ===== _ZN13ChunkRefCountC2Ev @ 0x1edf28 =====
// Alternative name is '_ZN13ChunkRefCountC1Ev'
void __fastcall ChunkRefCount::ChunkRefCount(ChunkRefCount *this)
{
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
}


// ===== _ZN13ChunkRefCountC2ER10LevelChunki @ 0x1edf30 =====
// Alternative name is '_ZN13ChunkRefCountC1ER10LevelChunki'
void __fastcall ChunkRefCount::ChunkRefCount(ChunkRefCount *this, LevelChunk *a2, int a3)
{
  *(_DWORD *)this = a3;
  *((_DWORD *)this + 1) = a2;
}


// ===== _ZN13ChunkRefCountC2EOSt10unique_ptrI10LevelChunkSt14default_deleteIS1_EEi @ 0x1edf38 =====
// Alternative name is '_ZN13ChunkRefCountC1EOSt10unique_ptrI10LevelChunkSt14default_deleteIS1_EEi'
_DWORD *__fastcall ChunkRefCount::ChunkRefCount(_DWORD *result, int *a2, int a3)
{
  int v3; // r4

  v3 = *a2;
  *result = a3;
  *a2 = 0;
  result[1] = v3;
  return result;
}


// ===== _ZN13ChunkRefCountC2EOS_ @ 0x1edf48 =====
// Alternative name is '_ZN13ChunkRefCountC1EOS_'
_DWORD *__fastcall ChunkRefCount::ChunkRefCount(_DWORD *a1, _DWORD *a2)
{
  int v3; // r2
  LevelChunk *v5; // r6

  a1[1] = 0;
  v3 = a2[1];
  a2[1] = 0;
  v5 = (LevelChunk *)a1[1];
  a1[1] = v3;
  if ( v5 )
  {
    LevelChunk::~LevelChunk(v5);
    LevelChunk::operator delete(v5);
  }
  *a1 = *a2;
  *a2 = 0;
  return a1;
}


// ===== _ZN13ChunkRefCountD2Ev @ 0x1edf74 =====
// Alternative name is '_ZN13ChunkRefCountD1Ev'
void __fastcall ChunkRefCount::~ChunkRefCount(ChunkRefCount *this)
{
  void *v2; // r5

  v2 = (void *)*((_DWORD *)this + 1);
  if ( v2 )
  {
    LevelChunk::~LevelChunk(*((LevelChunk **)this + 1));
    LevelChunk::operator delete(v2);
  }
  *((_DWORD *)this + 1) = 0;
}


// ===== _ZN13ChunkRefCountaSEOS_ @ 0x1edffc =====
_DWORD *__fastcall ChunkRefCount::operator=(_DWORD *a1, _DWORD *a2)
{
  int v2; // r3
  LevelChunk *v5; // r6

  v2 = a2[1];
  a2[1] = 0;
  v5 = (LevelChunk *)a1[1];
  a1[1] = v2;
  if ( v5 )
  {
    LevelChunk::~LevelChunk(v5);
    LevelChunk::operator delete(v5);
  }
  *a1 = *a2;
  *a2 = 0;
  return a1;
}


// ===== _ZN13ChunkRefCount4grabEv @ 0x1ee094 =====
int __fastcall ChunkRefCount::grab(ChunkRefCount *this)
{
  ++*(_DWORD *)this;
  return ChunkRefCount::get(this);
}


// ===== _ZN13ChunkRefCount7releaseEv @ 0x1ee0a0 =====
int __fastcall ChunkRefCount::release(ChunkRefCount *this)
{
  int result; // r0

  result = *(_DWORD *)this - 1;
  *(_DWORD *)this = result;
  return result;
}


