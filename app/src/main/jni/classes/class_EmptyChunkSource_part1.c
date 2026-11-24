// ===== _ZN16EmptyChunkSource11postProcessER15ChunkViewSource @ 0x15caa4 =====
int EmptyChunkSource::postProcess()
{
  return 1;
}


// ===== _ZN16EmptyChunkSourceD2Ev @ 0x15d560 =====
// Alternative name is '_ZN16EmptyChunkSourceD1Ev'
void __fastcall EmptyChunkSource::~EmptyChunkSource(EmptyChunkSource *this)
{
  *(_DWORD *)this = &off_428C68;
  ChunkSource::~ChunkSource(this);
}


// ===== _ZN16EmptyChunkSourceD0Ev @ 0x15df0c =====
void __fastcall EmptyChunkSource::~EmptyChunkSource(EmptyChunkSource *this)
{
  *(_DWORD *)this = &off_428C68;
  ChunkSource::~ChunkSource(this);
  operator delete(this);
}


// ===== _ZN16EmptyChunkSource12requestChunkERK8ChunkPosN11ChunkSource8LoadModeE @ 0x15edf0 =====
LevelChunk *__fastcall EmptyChunkSource::requestChunk(int a1, const ChunkPos *a2, int a3)
{
  LevelChunk *v5; // r6

  if ( !a3 )
    return 0;
  v5 = (LevelChunk *)LevelChunk::operator new((LevelChunk *)&stru_15168.st_size, (unsigned int)a2);
  LevelChunk::LevelChunk(v5, *(Level **)(a1 + 8), a2, 0);
  return v5;
}


// ===== _ZN16EmptyChunkSource9loadChunkER10LevelChunk @ 0x15ee40 =====
int __fastcall EmptyChunkSource::loadChunk(EmptyChunkSource *this, LevelChunk *a2)
{
  memset((char *)a2 + 2616, 0, 0x8000u);
  LevelChunk::setFinalized(a2, 2);
  LevelChunk::setSaved(a2);
  return LevelChunk::changeState(a2, 1, 4);
}


// ===== _ZN16EmptyChunkSourceC2EP5Level @ 0x17bc58 =====
// Alternative name is '_ZN16EmptyChunkSourceC1EP5Level'
_DWORD *__fastcall EmptyChunkSource::EmptyChunkSource(_DWORD *a1, int a2)
{
  ChunkSource::ChunkSource(a1, a2, 16);
  *a1 = &off_428C68;
  return a1;
}


// ===== DATA _ZTV16EmptyChunkSource @ 0x428c60 =====
// hex: 000000000000000061d515000ddf15003dcf1500f1ed150051cf1500a5ca1500
// ===== DATA _ZTV16EmptyChunkSource_ptr @ 0x481638 =====
// hex: 608c42004823430090fbf900e8ad4300006f4300988b4200b889420004ccf900
