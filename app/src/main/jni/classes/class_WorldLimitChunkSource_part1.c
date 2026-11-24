// ===== _ZN21WorldLimitChunkSource12releaseChunkER10LevelChunk @ 0x2b06e0 =====
int __fastcall WorldLimitChunkSource::releaseChunk(WorldLimitChunkSource *this, LevelChunk *a2)
{
  if ( *((LevelChunk **)this + 20) == a2 )
    return 0;
  else
    return (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 3) + 16))(*((_DWORD *)this + 3));
}


// ===== _ZN21WorldLimitChunkSource12requestChunkERK8ChunkPosN11ChunkSource8LoadModeE @ 0x2b3340 =====
int __fastcall WorldLimitChunkSource::requestChunk(int a1, _DWORD *a2)
{
  int v2; // r3

  v2 = a2[1];
  if ( *a2 < *(_DWORD *)(a1 + 20)
    || *a2 > *(_DWORD *)(a1 + 32)
    || *(int *)(a1 + 24) > 0
    || *(int *)(a1 + 36) < 0
    || v2 < *(_DWORD *)(a1 + 28)
    || v2 > *(_DWORD *)(a1 + 40) )
  {
    return *(_DWORD *)(a1 + 80);
  }
  else
  {
    return (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 12) + 12))(*(_DWORD *)(a1 + 12));
  }
}


// ===== _ZN21WorldLimitChunkSource16getExistingChunkERK8ChunkPos @ 0x2b3f30 =====
int __fastcall WorldLimitChunkSource::getExistingChunk(WorldLimitChunkSource *this, const ChunkPos *a2)
{
  int v2; // r3

  v2 = *((_DWORD *)a2 + 1);
  if ( *(_DWORD *)a2 < *((_DWORD *)this + 5)
    || *(_DWORD *)a2 > *((_DWORD *)this + 8)
    || *((int *)this + 6) > 0
    || *((int *)this + 9) < 0
    || v2 < *((_DWORD *)this + 7)
    || v2 > *((_DWORD *)this + 10) )
  {
    return *((_DWORD *)this + 20);
  }
  else
  {
    return (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 3) + 8))(*((_DWORD *)this + 3));
  }
}


// ===== _ZN21WorldLimitChunkSourceD2Ev @ 0x2b45d8 =====
// Alternative name is '_ZN21WorldLimitChunkSourceD1Ev'
void __fastcall WorldLimitChunkSource::~WorldLimitChunkSource(WorldLimitChunkSource *this)
{
  int *v1; // r4
  int *v3; // r6
  int v4; // t1
  void *v5; // r4
  void *v6; // r0

  v1 = (int *)*((_DWORD *)this + 17);
  v3 = (int *)*((_DWORD *)this + 18);
  *(_DWORD *)this = &off_440118;
  while ( v3 != v1 )
  {
    v4 = *v1++;
    (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 3) + 16))(*((_DWORD *)this + 3), v4);
  }
  v5 = (void *)*((_DWORD *)this + 20);
  if ( v5 )
  {
    LevelChunk::~LevelChunk(*((LevelChunk **)this + 20));
    LevelChunk::operator delete(v5);
  }
  v6 = (void *)*((_DWORD *)this + 17);
  *((_DWORD *)this + 20) = 0;
  if ( v6 )
    operator delete(v6);
  ChunkSource::~ChunkSource(this);
}


// ===== _ZN21WorldLimitChunkSourceD0Ev @ 0x2b4630 =====
void __fastcall WorldLimitChunkSource::~WorldLimitChunkSource(WorldLimitChunkSource *this)
{
  WorldLimitChunkSource::~WorldLimitChunkSource(this);
  operator delete(this);
}


// ===== _ZN21WorldLimitChunkSourceC1ESt10unique_ptrI11ChunkSourceSt14default_deleteIS1_EERK7TilePos @ 0x2d6208 =====
// Alternative name is '_ZN21WorldLimitChunkSourceC2ESt10unique_ptrI11ChunkSourceSt14default_deleteIS1_EERK7TilePos'
int __fastcall WorldLimitChunkSource::WorldLimitChunkSource(int a1, ChunkSource **a2, int *a3)
{
  ChunkSource *v3; // r3
  Level *v6; // r7
  unsigned int v7; // r1
  LevelChunk *v8; // r10
  LevelChunk *v9; // r7
  LevelChunk *v10; // r0
  ChunkSource *v11; // r8
  ChunkSource *v12; // r6
  ChunkSource *v13; // r10
  int v14; // r11
  int v15; // r0
  int (__fastcall *v16)(int, ChunkSource **, int); // r3
  int v17; // r0
  int *v18; // r3
  int *v19; // r2
  ChunkSource *v20; // r2
  ChunkSource *v21; // r7
  int v22; // r8
  _DWORD v24[2]; // [sp+10h] [bp-3Ch] BYREF
  int v25[2]; // [sp+18h] [bp-34h] BYREF
  _DWORD v26[2]; // [sp+20h] [bp-2Ch] BYREF
  int v27[2]; // [sp+28h] [bp-24h] BYREF
  int v28[3]; // [sp+30h] [bp-1Ch] BYREF
  ChunkSource *v29[3]; // [sp+3Ch] [bp-10h] BYREF

  v3 = *a2;
  *a2 = 0;
  v29[0] = v3;
  ChunkSource::ChunkSource((ChunkSource *)a1, v29);
  if ( v29[0] )
    (*(void (__fastcall **)(ChunkSource *))(*(_DWORD *)v29[0] + 4))(v29[0]);
  *(_DWORD *)a1 = &off_440118;
  ChunkPos::ChunkPos(v25, a3);
  v24[1] = v25[1] - 8;
  v24[0] = v25[0] - 8;
  ChunkPos::ChunkPos(v27, a3);
  v26[1] = v27[1] + 7;
  v26[0] = v27[0] + 7;
  TilePos::TilePos((TilePos *)v29, (const ChunkPos *)v24, 0);
  TilePos::TilePos((TilePos *)v28, (const ChunkPos *)v26, 0);
  Bounds::Bounds((Bounds *)(a1 + 20), (const TilePos *)v29, (const TilePos *)v28, 16, 1);
  *(_DWORD *)(a1 + 68) = 0;
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 76) = 0;
  *(_DWORD *)(a1 + 80) = 0;
  v6 = *(Level **)(a1 + 8);
  v8 = (LevelChunk *)LevelChunk::operator new((LevelChunk *)&stru_15168.st_size, v7);
  LevelChunk::LevelChunk(v8, v6, (const ChunkPos *)&ChunkPos::INVALID, 1);
  v9 = *(LevelChunk **)(a1 + 80);
  v10 = v8;
  *(_DWORD *)(a1 + 80) = v8;
  if ( v9 )
  {
    LevelChunk::~LevelChunk(v9);
    LevelChunk::operator delete(v9);
    v10 = *(LevelChunk **)(a1 + 80);
  }
  v11 = 0;
  memset((char *)v10 + 2616, *(unsigned __int8 *)(Tile::invisible_bedrock + 68), 0x8000u);
  LevelChunk::changeState(*(_DWORD *)(a1 + 80), 0, 4u);
  v12 = *(ChunkSource **)(a1 + 20);
  v13 = *(ChunkSource **)(a1 + 28);
  v14 = *(_DWORD *)(a1 + 60);
LABEL_13:
  v21 = (ChunkSource *)((ChunkSource *)((char *)v12 + v14) - v11);
  v22 = v11 - v12;
  while ( v12 != v21 )
  {
    v15 = *(_DWORD *)(a1 + 12);
    v16 = *(int (__fastcall **)(int, ChunkSource **, int))(*(_DWORD *)v15 + 12);
    v29[0] = v12;
    v29[1] = v13;
    v17 = v16(v15, v29, 1);
    v18 = *(int **)(a1 + 72);
    v19 = *(int **)(a1 + 76);
    v28[0] = v17;
    if ( v18 == v19 )
    {
      std::vector<LevelChunk *>::_M_emplace_back_aux<LevelChunk *>((void **)(a1 + 68), v28);
    }
    else
    {
      if ( v18 )
      {
        *v18 = v17;
        v18 = *(int **)(a1 + 72);
      }
      *(_DWORD *)(a1 + 72) = v18 + 1;
    }
    v12 = (ChunkSource *)((char *)v12 + 1);
    v20 = (ChunkSource *)((char *)v12 + v22);
    if ( (int)v12 > *(_DWORD *)(a1 + 32) )
    {
      v13 = (ChunkSource *)((char *)v13 + 1);
      v12 = *(ChunkSource **)(a1 + 20);
      v11 = v20;
      if ( (int)v13 > *(_DWORD *)(a1 + 40) )
        v13 = *(ChunkSource **)(a1 + 28);
      goto LABEL_13;
    }
  }
  return a1;
}


// ===== DATA _ZTV21WorldLimitChunkSource @ 0x440110 =====
// hex: 0000000000000000d9452b0031462b00313f2b0041332b00e1062b0061cf1500
// ===== DATA _ZTV21WorldLimitChunkSource_ptr @ 0x483354 =====
// hex: 1001440058d9430040e74300e8da430068ee43001000440090e64300e0fb4300
