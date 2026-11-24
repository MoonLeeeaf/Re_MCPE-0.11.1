// ===== _ZN10TileSourceD1Ev @ 0x1c3abc =====
// Alternative name is '_ZN10TileSourceD2Ev'
void __fastcall TileSource::~TileSource(TileSource *this)
{
  int v2; // r3
  unsigned int v3; // r1
  unsigned int v4; // r4
  int v5; // r0
  void *v6; // r0
  void *v7; // r0
  void *v8; // r0

  v2 = *((_DWORD *)this + 5);
  v3 = (unsigned int)(*((_DWORD *)this + 6) - v2) >> 2;
  *(_DWORD *)this = &off_431F50;
  if ( v3 )
  {
    v4 = 0;
    do
    {
      v5 = *(_DWORD *)(v2 + 4 * v4++);
      (*(void (__fastcall **)(int, TileSource *))(*(_DWORD *)v5 + 12))(v5, this);
      v2 = *((_DWORD *)this + 5);
    }
    while ( v4 < (*((_DWORD *)this + 6) - v2) >> 2 );
  }
  v6 = (void *)*((_DWORD *)this + 13);
  if ( v6 )
    operator delete(v6);
  v7 = (void *)*((_DWORD *)this + 10);
  if ( v7 )
    operator delete(v7);
  v8 = (void *)*((_DWORD *)this + 5);
  if ( v8 )
    operator delete(v8);
}


// ===== _ZN10TileSourceD0Ev @ 0x1c3b1c =====
void __fastcall TileSource::~TileSource(TileSource *this)
{
  TileSource::~TileSource(this);
  operator delete(this);
}


// ===== _ZN10TileSource15setTickingQueueER16TileTickingQueue @ 0x1e75e4 =====
int __fastcall TileSource::setTickingQueue(int result, int a2)
{
  *(_DWORD *)(result + 36) = a2;
  return result;
}


// ===== _ZN10TileSource8getChunkERK8ChunkPos @ 0x1e75e8 =====
int __fastcall TileSource::getChunk(TileSource *this, const ChunkPos *a2)
{
  int result; // r0

  result = *((_DWORD *)this + 8);
  if ( !result || *(_DWORD *)(result + 28) != *(_DWORD *)a2 || *(_DWORD *)(result + 32) != *((_DWORD *)a2 + 1) )
  {
    if ( *((_BYTE *)this + 8) )
      result = ChunkSource::getGeneratedChunk(*((_DWORD *)this + 4));
    else
      result = ChunkSource::getAvailableChunk(*((_DWORD *)this + 4));
    if ( result )
      *((_DWORD *)this + 8) = result;
  }
  return result;
}


// ===== _ZN10TileSource8getChunkEii @ 0x1e761c =====
int __fastcall TileSource::getChunk(TileSource *this, int a2, int a3)
{
  _DWORD v4[3]; // [sp+0h] [bp-Ch] BYREF

  v4[0] = a2;
  v4[1] = a3;
  return TileSource::getChunk(this, (const ChunkPos *)v4);
}


// ===== _ZN10TileSource12getTickQueueERK7TilePos @ 0x1e7630 =====
int __fastcall TileSource::getTickQueue(TileSource *a1, int *a2)
{
  int v3; // r4
  int Chunk; // r0
  int v6[2]; // [sp+0h] [bp-8h] BYREF

  v3 = *((_DWORD *)a1 + 9);
  if ( !v3 )
  {
    ChunkPos::ChunkPos(v6, a2);
    Chunk = TileSource::getChunk(a1, (const ChunkPos *)v6);
    if ( Chunk )
      return Chunk + 80;
  }
  return v3;
}


// ===== _ZN10TileSource16getWritableChunkERK8ChunkPos @ 0x1e7658 =====
int __fastcall TileSource::getWritableChunk(TileSource *this, const ChunkPos *a2)
{
  int result; // r0

  result = TileSource::getChunk(this, a2);
  if ( !result || *(_BYTE *)(result + 36) )
    return 0;
  return result;
}


// ===== _ZN10TileSource11hasChunksAtERK6Bounds @ 0x1e7690 =====
int __fastcall TileSource::hasChunksAt(TileSource *a1, int *a2)
{
  int v4; // r4
  int v5; // r8
  int v6; // r5
  int v7; // r11
  int result; // r0
  int v9; // r2
  int v10; // r7
  int v11; // r8
  _DWORD v12[3]; // [sp+0h] [bp-Ch] BYREF

  v4 = *a2;
  v5 = 0;
  v6 = a2[2];
  v7 = a2[10];
LABEL_6:
  v10 = v7 + v4 - v5;
  v11 = v5 - v4;
  while ( v4 != v10 )
  {
    v12[0] = v4++;
    v12[1] = v6;
    result = TileSource::getChunk(a1, (const ChunkPos *)v12);
    if ( !result )
      return result;
    v9 = v11 + v4;
    if ( v4 > a2[3] )
    {
      ++v6;
      v4 = *a2;
      v5 = v9;
      if ( v6 > a2[5] )
        v6 = a2[2];
      goto LABEL_6;
    }
  }
  return 1;
}


// ===== _ZN10TileSource11hasChunksAtERK4AABB @ 0x1e76e8 =====
int __fastcall TileSource::hasChunksAt(TileSource *this, const AABB *a2)
{
  _BYTE v5[12]; // [sp+8h] [bp+0h] BYREF
  _BYTE v6[12]; // [sp+14h] [bp+Ch] BYREF
  int v7[13]; // [sp+20h] [bp+18h] BYREF

  TilePos::TilePos((TilePos *)v5, *((float *)a2 + 1), 0.0, *((float *)a2 + 3));
  TilePos::TilePos((TilePos *)v6, *((float *)a2 + 4), 0.0, *((float *)a2 + 6));
  Bounds::Bounds((Bounds *)v7, (const TilePos *)v5, (const TilePos *)v6, *(_DWORD *)(*((_DWORD *)this + 4) + 4), 0);
  return TileSource::hasChunksAt(this, v7);
}


// ===== _ZN10TileSource11hasChunksAtEiiii @ 0x1e7b90 =====
int __fastcall TileSource::hasChunksAt(TileSource *this, int a2, int a3, int a4, int a5)
{
  int v7; // r3
  _DWORD v9[3]; // [sp+8h] [bp-4Ch] BYREF
  _DWORD v10[3]; // [sp+14h] [bp-40h] BYREF
  int v11[13]; // [sp+20h] [bp-34h] BYREF

  v7 = *(_DWORD *)(*((_DWORD *)this + 4) + 4);
  v9[1] = a3;
  v10[1] = a3;
  v9[0] = a2 - a5;
  v10[0] = a2 + a5;
  v9[2] = a4 - a5;
  v10[2] = a5 + a4;
  Bounds::Bounds((Bounds *)v11, (const TilePos *)v9, (const TilePos *)v10, v7, 0);
  return TileSource::hasChunksAt(this, v11);
}


// ===== _ZN10TileSource11hasChunksAtERK7TilePosi @ 0x1e7bd8 =====
int __fastcall TileSource::hasChunksAt(TileSource *this, const TilePos *a2, int a3)
{
  return TileSource::hasChunksAt(this, *(_DWORD *)a2, *((_DWORD *)a2 + 1), *((_DWORD *)a2 + 2), a3);
}


// ===== _ZN10TileSource11hasChunksAtERK7TilePosS2_ @ 0x1e7bec =====
int __fastcall TileSource::hasChunksAt(TileSource *this, const TilePos *a2, const TilePos *a3)
{
  int v5[12]; // [sp+8h] [bp-30h] BYREF

  Bounds::Bounds((Bounds *)v5, a2, a3, *(_DWORD *)(*((_DWORD *)this + 4) + 4), 0);
  return TileSource::hasChunksAt(this, v5);
}


// ===== _ZN10TileSource7getTileERK7TilePos @ 0x1e7c10 =====
TileSource *__fastcall TileSource::getTile(TileSource *this, const TilePos *a2, const TilePos *a3)
{
  int Chunk; // r7
  int v8[2]; // [sp+0h] [bp-8h] BYREF

  if ( *((_DWORD *)a3 + 1) <= 0x7Fu
    && (ChunkPos::ChunkPos(v8, (int *)a3), (Chunk = TileSource::getChunk(a2, (const ChunkPos *)v8)) != 0) )
  {
    ChunkTilePos::ChunkTilePos((ChunkTilePos *)v8, a3);
    *(_BYTE *)this = *(_BYTE *)(Chunk + ((BYTE1(v8[0]) << 7) | (LOBYTE(v8[0]) << 11) | BYTE2(v8[0])) + 2616);
    return this;
  }
  else
  {
    *(_BYTE *)this = TileID::AIR;
    return this;
  }
}


// ===== _ZN10TileSource10getTilePtrERK7TilePos @ 0x1e7c80 =====
int __fastcall TileSource::getTilePtr(TileSource *this, const TilePos *a2)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  TileSource::getTile((TileSource *)v3, this, a2);
  return Tile::tiles[v3[0]];
}


// ===== _ZN10TileSource7getDataERK7TilePos @ 0x1e7cac =====
int __fastcall TileSource::getData(TileSource *this, const TilePos *a2)
{
  int result; // r0
  int v5; // r6
  unsigned int v6; // r0
  int v7[2]; // [sp+0h] [bp-8h] BYREF

  if ( *((_DWORD *)a2 + 1) > 0x7Fu )
    return 0;
  ChunkPos::ChunkPos(v7, (int *)a2);
  result = TileSource::getChunk(this, (const ChunkPos *)v7);
  v5 = result;
  if ( result )
  {
    ChunkTilePos::ChunkTilePos((ChunkTilePos *)v7, a2);
    v6 = *(unsigned __int8 *)(v5 + 35384 + (((BYTE1(v7[0]) << 7) | (LOBYTE(v7[0]) << 11) | BYTE2(v7[0])) >> 1));
    if ( (v7[0] & 0x10000) != 0 )
      return v6 >> 4;
    else
      return v6 & 0xF;
  }
  return result;
}


// ===== _ZN10TileSource14getTileAndDataERK7TilePos @ 0x1e7d0c =====
TileSource *__fastcall TileSource::getTileAndData(TileSource *this, const TilePos *a2, const TilePos *a3)
{
  TileSource *result; // r0
  int Chunk; // r6
  int v8; // r3
  int v9; // r2
  bool v10; // zf
  unsigned int v11; // r3
  int v12[3]; // [sp+0h] [bp-Ch] BYREF

  if ( *((_DWORD *)a3 + 1) <= 0x7Fu
    && (ChunkPos::ChunkPos(v12, (int *)a3), (Chunk = TileSource::getChunk(a2, (const ChunkPos *)v12)) != 0) )
  {
    ChunkTilePos::ChunkTilePos((ChunkTilePos *)v12, a3);
    result = this;
    v8 = (BYTE1(v12[0]) << 7) | (LOBYTE(v12[0]) << 11) | BYTE2(v12[0]);
    v9 = Chunk + v8;
    v10 = (v12[0] & 0x10000) == 0;
    v11 = *(unsigned __int8 *)(Chunk + 35384 + (v8 >> 1));
    *(_BYTE *)this = *(_BYTE *)(v9 + 2616);
    if ( v10 )
      LOBYTE(v11) = v11 & 0xF;
    else
      v11 >>= 4;
    *((_BYTE *)this + 1) = v11;
  }
  else
  {
    *(_BYTE *)this = 0;
    *((_BYTE *)this + 1) = 0;
    return this;
  }
  return result;
}


// ===== _ZN10TileSource22getBrightnessPropagateERK10LightLayerRK7TilePos @ 0x1e83c8 =====
_BYTE *__fastcall TileSource::getBrightnessPropagate(_BYTE *a1, TileSource *this, int a3, TilePos *a4)
{
  int Chunk; // r8
  int v10[2]; // [sp+0h] [bp-8h] BYREF

  if ( *(_DWORD *)(a3 + 4) == dword_F9C940 && *(_BYTE *)(TileSource::getLevelConst(this) + 2609) )
  {
    *a1 = Brightness::MIN;
  }
  else if ( *((_DWORD *)a4 + 1) <= 0x7Fu && TileSource::hasChunksAt(this, a4, 1) )
  {
    ChunkPos::ChunkPos(v10, (int *)a4);
    Chunk = TileSource::getChunk(this, (const ChunkPos *)v10);
    ChunkTilePos::ChunkTilePos((ChunkTilePos *)v10, a4);
    LevelChunk::getBrightness(a1, Chunk, (char *)a3, (unsigned __int8 *)v10);
  }
  else
  {
    *a1 = *(_BYTE *)a3;
  }
  return a1;
}


// ===== _ZN10TileSource13getLightColorERK7TilePosi @ 0x1e8458 =====
int __fastcall TileSource::getLightColor(TileSource *this, const TilePos *a2, unsigned int a3)
{
  TilePos *v6; // r3
  int v7; // r5
  _BYTE v9[4]; // [sp+4h] [bp+0h] BYREF

  TileSource::getBrightnessPropagate(v9, this, (int)&LightLayer::Sky, a2);
  v6 = a2;
  v7 = v9[0];
  TileSource::getBrightnessPropagate(v9, this, (int)&LightLayer::Block, v6);
  if ( a3 < v9[0] )
    a3 = v9[0];
  return (v7 << 20) | (16 * a3);
}


// ===== _ZN10TileSource13getBrightnessERK10LightLayerRK7TilePos @ 0x1e8554 =====
char *__fastcall TileSource::getBrightness(char *result, TileSource *a2, char *a3, int *a4)
{
  char *v5; // r4
  int Chunk; // r9
  int v9[3]; // [sp+0h] [bp-Ch] BYREF

  v5 = result;
  if ( (unsigned int)a4[1] <= 0x7F )
  {
    ChunkPos::ChunkPos(v9, a4);
    Chunk = TileSource::getChunk(a2, (const ChunkPos *)v9);
    if ( Chunk )
    {
      ChunkTilePos::ChunkTilePos((ChunkTilePos *)v9, (const TilePos *)a4);
      LevelChunk::getBrightness(v5, Chunk, a3, (unsigned __int8 *)v9);
    }
    else
    {
      *v5 = Brightness::MIN;
    }
    return v5;
  }
  else
  {
    *result = *a3;
  }
  return result;
}


// ===== _ZN10TileSource9canSeeSkyERK7TilePos @ 0x1e85c0 =====
bool __fastcall TileSource::canSeeSky(TileSource *this, const TilePos *a2)
{
  int v2; // r3
  int Chunk; // r6
  int v7[2]; // [sp+0h] [bp-8h] BYREF

  v2 = *((_DWORD *)a2 + 1);
  if ( v2 > 127 )
    return 1;
  if ( v2 < 0 )
    return 0;
  ChunkPos::ChunkPos(v7, (int *)a2);
  Chunk = TileSource::getChunk(this, (const ChunkPos *)v7);
  if ( !Chunk )
    return 1;
  ChunkTilePos::ChunkTilePos((ChunkTilePos *)v7, a2);
  return LevelChunk::isSkyLit(Chunk, (unsigned __int8 *)v7);
}


// ===== _ZN10TileSource11getMaterialERK7TilePos @ 0x1e8604 =====
int __fastcall TileSource::getMaterial(TileSource *this, const TilePos *a2)
{
  int TilePtr; // r0

  TilePtr = TileSource::getTilePtr(this, a2);
  if ( TilePtr )
    return *(_DWORD *)(TilePtr + 108);
  else
    return Material::air;
}


// ===== _ZN10TileSource12getSkyDarkenEv @ 0x1e8718 =====
_BYTE *__fastcall TileSource::getSkyDarken(_BYTE *this, TileSource *a2)
{
  _BYTE *v2; // r4
  char v3; // r3

  v2 = this;
  if ( *((_BYTE *)a2 + 9) )
  {
    v3 = *(_BYTE *)(TileSource::getLevel(a2) + 84);
    *v2 = v3;
    return v2;
  }
  else
  {
    *this = Brightness::MIN;
  }
  return this;
}


// ===== _ZN10TileSource16getRawBrightnessERK7TilePosb @ 0x1e8748 =====
TileSource *__fastcall TileSource::getRawBrightness(TileSource *this, const TilePos *a2, const TilePos *a3, int a4)
{
  char v8; // r7
  int v9; // r3
  unsigned int v10; // r7
  TileSource *result; // r0
  int Chunk; // r7
  int v13; // r5
  int v14; // r7
  int v15; // r5
  int v16; // r6
  int v17; // r5
  unsigned __int8 v18; // lr
  int v19; // r6
  int v20; // r5
  unsigned __int8 v21; // lr
  int v22; // r6
  int v23; // r5
  unsigned __int8 v24; // lr
  int v25; // r7
  unsigned __int8 v26; // r3
  unsigned __int8 v27[4]; // [sp+0h] [bp-1Ch] BYREF
  char v28[4]; // [sp+4h] [bp-18h] BYREF
  unsigned __int8 v29[4]; // [sp+8h] [bp-14h] BYREF
  int v30; // [sp+Ch] [bp-10h] BYREF
  int v31; // [sp+10h] [bp-Ch]
  int v32; // [sp+14h] [bp-8h]

  TileSource::getTile((TileSource *)v28, a2, a3);
  v8 = Brightness::MAX;
  if ( Tile::lightBlock[(unsigned __int8)v28[0]] == Brightness::MAX )
    goto LABEL_23;
  if ( a4
    && (*(unsigned __int8 *)(Tile::stoneSlabHalf + 68) == (unsigned __int8)v28[0]
     || *(unsigned __int8 *)(Tile::farmland + 68) == (unsigned __int8)v28[0]
     || *(unsigned __int8 *)(Tile::woodSlabHalf + 68) == (unsigned __int8)v28[0]) )
  {
    v13 = *(_DWORD *)a3;
    v14 = *((_DWORD *)a3 + 1);
    v32 = *((_DWORD *)a3 + 2);
    v30 = v13;
    v31 = v14 + 1;
    TileSource::getRawBrightness((TileSource *)v27, a2, (bool)&v30);
    v15 = *((_DWORD *)a3 + 2);
    v16 = *(_DWORD *)a3;
    v31 = *((_DWORD *)a3 + 1);
    v32 = v15;
    v30 = v16 - 1;
    TileSource::getRawBrightness((TileSource *)v29, a2, (bool)&v30);
    v17 = *((_DWORD *)a3 + 2);
    v18 = v29[0];
    v19 = *(_DWORD *)a3;
    if ( v27[0] >= (unsigned int)v29[0] )
      v18 = v27[0];
    v31 = *((_DWORD *)a3 + 1);
    v27[0] = v18;
    v32 = v17;
    v30 = v19 + 1;
    TileSource::getRawBrightness((TileSource *)v29, a2, (bool)&v30);
    v20 = *(_DWORD *)a3;
    v21 = v29[0];
    v22 = *((_DWORD *)a3 + 2);
    if ( v27[0] >= (unsigned int)v29[0] )
      v21 = v27[0];
    v31 = *((_DWORD *)a3 + 1);
    v27[0] = v21;
    v30 = v20;
    v32 = v22 + 1;
    TileSource::getRawBrightness((TileSource *)v29, a2, (bool)&v30);
    v23 = *(_DWORD *)a3;
    v24 = v29[0];
    v25 = *((_DWORD *)a3 + 2);
    if ( v27[0] >= (unsigned int)v29[0] )
      v24 = v27[0];
    v31 = *((_DWORD *)a3 + 1);
    v27[0] = v24;
    v30 = v23;
    v32 = v25 - 1;
    TileSource::getRawBrightness((TileSource *)v29, a2, (bool)&v30);
    result = this;
    v26 = v29[0];
    if ( v27[0] >= (unsigned int)v29[0] )
      v26 = v27[0];
    *(_BYTE *)this = v26;
    return result;
  }
  v9 = *((_DWORD *)a3 + 1);
  if ( v9 < 0 )
  {
LABEL_23:
    *(_BYTE *)this = Brightness::MIN;
    return this;
  }
  if ( v9 > 127 )
  {
    TileSource::getSkyDarken(&v30, a2);
    v10 = (unsigned __int8)(v8 - v30);
    if ( (unsigned __int8)Brightness::MAX < v10 )
      LOBYTE(v10) = Brightness::MIN;
    *(_BYTE *)this = v10;
    return this;
  }
  ChunkPos::ChunkPos(&v30, (int *)a3);
  Chunk = TileSource::getChunk(a2, (const ChunkPos *)&v30);
  if ( !Chunk )
  {
    *(_BYTE *)this = Brightness::MAX;
    return this;
  }
  ChunkTilePos::ChunkTilePos((ChunkTilePos *)&v30, a3);
  TileSource::getSkyDarken(v29, a2);
  LevelChunk::getRawBrightness(this, Chunk, (unsigned __int8 *)&v30, v29);
  return this;
}


// ===== _ZN10TileSource13getBrightnessERK7TilePos @ 0x1e8944 =====
int __fastcall TileSource::getBrightness(TileSource *this, const TilePos *a2)
{
  int Level; // r4
  _BYTE v6[4]; // [sp+4h] [bp-4h] BYREF

  Level = TileSource::getLevel(this);
  TileSource::getRawBrightness((TileSource *)v6, this, a2, 1);
  return *(_DWORD *)(Level + 4 * (v6[0] + 652) + 4);
}


// ===== _ZN10TileSource16_neighborChangedERK7TilePosS2_6TileID @ 0x1e8970 =====
int __fastcall TileSource::_neighborChanged(TileSource *a1, const TilePos *a2, _DWORD *a3)
{
  int result; // r0
  _BYTE *v7; // r7

  result = TileSource::getLevelConst(a1);
  if ( !*(_BYTE *)(result + 12) )
  {
    result = TileSource::getTilePtr(a1, a2);
    v7 = (_BYTE *)result;
    if ( result )
    {
      result = TileSource::getTickQueue(a1, (int *)a2);
      if ( result )
      {
        if ( !*(_BYTE *)(result + 20) || v7[101] )
          return (*(int (__fastcall **)(_BYTE *, TileSource *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v7 + 96))(
                   v7,
                   a1,
                   *(_DWORD *)a2,
                   *((_DWORD *)a2 + 1),
                   *((_DWORD *)a2 + 2),
                   *a3,
                   a3[1],
                   a3[2]);
      }
    }
  }
  return result;
}


// ===== _ZN10TileSource17updateNeighborsAtERK7TilePos6TileID @ 0x1e89e0 =====
int __fastcall TileSource::updateNeighborsAt(TileSource *a1, int *a2)
{
  int v2; // r5
  int v4; // r6
  int v6; // r5
  int v7; // r6
  int v8; // r5
  int v9; // r6
  int v10; // r5
  int v11; // r6
  int v12; // r5
  int v13; // r6
  int v14; // r6
  int v15; // r4
  int v17; // [sp+4h] [bp-10h] BYREF
  int v18; // [sp+8h] [bp-Ch]
  int v19; // [sp+Ch] [bp-8h]

  v2 = a2[2];
  v4 = *a2;
  v18 = a2[1];
  v19 = v2;
  v17 = v4 - 1;
  TileSource::_neighborChanged(a1, (const TilePos *)&v17, a2);
  v6 = a2[2];
  v7 = *a2;
  v18 = a2[1];
  v19 = v6;
  v17 = v7 + 1;
  TileSource::_neighborChanged(a1, (const TilePos *)&v17, a2);
  v8 = *a2;
  v9 = a2[2];
  v18 = a2[1];
  v17 = v8;
  v19 = v9 + 1;
  TileSource::_neighborChanged(a1, (const TilePos *)&v17, a2);
  v10 = *a2;
  v11 = a2[2];
  v18 = a2[1];
  v17 = v10;
  v19 = v11 - 1;
  TileSource::_neighborChanged(a1, (const TilePos *)&v17, a2);
  v12 = *a2;
  v13 = a2[1];
  v19 = a2[2];
  v17 = v12;
  v18 = v13 + 1;
  TileSource::_neighborChanged(a1, (const TilePos *)&v17, a2);
  v14 = *a2;
  v15 = a2[1];
  v19 = a2[2];
  v18 = v15 - 1;
  v17 = v14;
  return TileSource::_neighborChanged(a1, (const TilePos *)&v17, a2);
}


// ===== _ZN10TileSource17hasNeighborSignalEiii @ 0x1e8ae0 =====
int __fastcall TileSource::hasNeighborSignal(TileSource *this, int a2, int a3, int a4)
{
  return 0;
}


// ===== _ZN10TileSource11containsAnyERK7TilePosS2_ @ 0x1e8ae4 =====
int __fastcall TileSource::containsAny(TileSource *this, const TilePos *a2, const TilePos *a3)
{
  int v5; // r2
  int v6; // r1
  bool v8; // cc
  int v9; // r3
  int v10; // r0
  int v11; // r2
  _BYTE v13[4]; // [sp+0h] [bp-10h] BYREF
  int v14; // [sp+4h] [bp-Ch] BYREF
  int v15; // [sp+8h] [bp-8h]
  int v16; // [sp+Ch] [bp-4h]

  v5 = *(_DWORD *)a2;
  v6 = *(_DWORD *)a3;
  v8 = v5 < *(_DWORD *)a3;
  v9 = *((_DWORD *)a2 + 2);
  v14 = v5;
  if ( v8 )
  {
    v10 = *((_DWORD *)a3 + 2);
    while ( 1 )
    {
      v16 = v9;
      if ( v9 < v10 )
      {
        v11 = *((_DWORD *)a3 + 1);
        do
        {
          v15 = *((_DWORD *)a2 + 1);
          if ( v15 < v11 )
          {
            do
            {
              TileSource::getTile((TileSource *)v13, this, (const TilePos *)&v14);
              if ( v13[0] != (unsigned __int8)TileID::AIR )
                return 1;
              v11 = *((_DWORD *)a3 + 1);
              ++v15;
            }
            while ( v11 > v15 );
            v10 = *((_DWORD *)a3 + 2);
            v9 = v16;
          }
          v16 = ++v9;
        }
        while ( v9 < v10 );
        v6 = *(_DWORD *)a3;
        v5 = v14;
      }
      v14 = ++v5;
      if ( v5 >= v6 )
        break;
      v9 = *((_DWORD *)a2 + 2);
    }
  }
  return 0;
}


// ===== _ZN10TileSource15runLightUpdatesERK10LightLayerRK7TilePosS5_ @ 0x1e8b74 =====
int __fastcall TileSource::runLightUpdates(TileSource *a1, int a2, int a3, int a4)
{
  int Level; // r0

  Level = TileSource::getLevel(a1);
  return (*(int (__fastcall **)(int, TileSource *, int, int, int))(*(_DWORD *)Level + 76))(Level, a1, a2, a3, a4);
}


// ===== _ZN10TileSource22updateLightIfOtherThanERK10LightLayerRK7TilePos10Brightness @ 0x1e8b98 =====
char *__fastcall TileSource::updateLightIfOtherThan(TileSource *a1, char *a2, int *a3, _BYTE *a4)
{
  char *result; // r0
  LevelChunk *v9; // r9
  unsigned int v10; // r3
  int v11[2]; // [sp+0h] [bp-8h] BYREF

  result = (char *)TileSource::getLevelConst(a1);
  if ( result[2609] )
  {
    if ( a2 == &LightLayer::Sky )
      return result;
    ChunkPos::ChunkPos(v11, a3);
    result = (char *)TileSource::getWritableChunk(a1, (const ChunkPos *)v11);
    v9 = (LevelChunk *)result;
    if ( !result )
      return result;
  }
  else
  {
    ChunkPos::ChunkPos(v11, a3);
    result = (char *)TileSource::getWritableChunk(a1, (const ChunkPos *)v11);
    v9 = (LevelChunk *)result;
    if ( !result )
      return result;
    if ( a2 == &LightLayer::Sky )
    {
      if ( TileSource::canSeeSky(a1, (const TilePos *)a3) )
        *a4 = Brightness::MAX;
      goto LABEL_5;
    }
  }
  if ( a2 == &LightLayer::Block )
  {
    TileSource::getTile((TileSource *)v11, a1, (const TilePos *)a3);
    v10 = Tile::lightEmission[LOBYTE(v11[0])];
    if ( (unsigned __int8)*a4 < v10 )
      *a4 = v10;
  }
LABEL_5:
  result = (char *)TileSource::shouldFireEvents(a1, v9);
  if ( result )
  {
    result = TileSource::getBrightness((char *)v11, a1, a2, a3);
    if ( LOBYTE(v11[0]) != (unsigned __int8)*a4 )
      return (char *)TileSource::runLightUpdates(a1, (int)a2, (int)a3, (int)a3);
  }
  return result;
}


// ===== _ZN10TileSource18isTopSolidBlockingEP4Tileh @ 0x1e8c80 =====
int __fastcall TileSource::isTopSolidBlocking(TileSource *this, Tile *a2, unsigned int a3)
{
  int v3; // r4
  int v4; // r3
  int result; // r0

  if ( !a2 )
    return 0;
  v3 = *((_DWORD *)a2 + 27);
  if ( *(_BYTE *)(v3 + 1) || !*(_BYTE *)(v3 + 12) || (result = Tile::solid[*((unsigned __int8 *)a2 + 68)]) == 0 )
  {
    v4 = *((_DWORD *)a2 + 22);
    switch ( v4 )
    {
      case 1:
        return (a3 >> 2) & 1;
      case 2:
        return (a3 >> 3) & 1;
      case 3:
        return 1;
      case 4:
        return (a3 & 7) == 7;
      default:
        return 0;
    }
  }
  return result;
}


// ===== _ZN10TileSource18isTopSolidBlockingERK7TilePos @ 0x1e8cf0 =====
int __fastcall TileSource::isTopSolidBlocking(TileSource *this, const TilePos *a2)
{
  Tile *v3; // r1
  int result; // r0
  _BYTE v5[12]; // [sp+0h] [bp-Ch] BYREF

  TileSource::getTileAndData((TileSource *)v5, this, a2);
  v3 = (Tile *)Tile::tiles[v5[0]];
  result = (int)v3;
  if ( v3 )
    return TileSource::isTopSolidBlocking(this, v3, v5[1]);
  return result;
}


// ===== _ZN10TileSource16onChunkDiscardedER10LevelChunk @ 0x1e8d2c =====
int __fastcall TileSource::onChunkDiscarded(int this, LevelChunk *a2)
{
  if ( *(LevelChunk **)(this + 32) == a2 )
    *(_DWORD *)(this + 32) = 0;
  return this;
}


// ===== _ZN10TileSource15fireAreaChangedERK7TilePosS2_ @ 0x1e8d38 =====
int __fastcall TileSource::fireAreaChanged(int a1, int a2, int a3)
{
  int v4; // r3
  int result; // r0
  unsigned int v8; // r4
  int v9; // r0

  v4 = *(_DWORD *)(a1 + 24);
  result = *(_DWORD *)(a1 + 20);
  if ( (unsigned int)(v4 - result) >> 2 )
  {
    v8 = 0;
    do
    {
      v9 = *(_DWORD *)(result + 4 * v8++);
      (*(void (__fastcall **)(int, int, int, int))(*(_DWORD *)v9 + 20))(v9, a1, a2, a3);
      result = *(_DWORD *)(a1 + 20);
    }
    while ( v8 < (*(_DWORD *)(a1 + 24) - result) >> 2 );
  }
  return result;
}


// ===== _ZN10TileSource14fireTilesDirtyEiiiiii @ 0x1e8d70 =====
int __fastcall TileSource::fireTilesDirty(int this, int a2, int a3, int a4, int a5, int a6, int a7)
{
  int v9; // r1
  int v10; // r5
  unsigned int v12; // r4
  int v13; // r0

  v9 = *(_DWORD *)(this + 20);
  v10 = this;
  if ( (unsigned int)(*(_DWORD *)(this + 24) - v9) >> 2 )
  {
    v12 = 0;
    do
    {
      v13 = *(_DWORD *)(v9 + 4 * v12++);
      this = (*(int (__fastcall **)(int, int, int, int, int, int, int, int))(*(_DWORD *)v13 + 16))(
               v13,
               v10,
               a2,
               a3,
               a4,
               a5,
               a6,
               a7);
      v9 = *(_DWORD *)(v10 + 20);
    }
    while ( v12 < (*(_DWORD *)(v10 + 24) - v9) >> 2 );
  }
  return this;
}


// ===== _ZN10TileSource15fireTileChangedERK7TilePos8FullTileS3_i @ 0x1e9028 =====
int __fastcall TileSource::fireTileChanged(int result, int a2, _BYTE *a3, char *a4, int a5)
{
  int v7; // r1
  int v8; // r5
  unsigned int v10; // r4
  int v11; // r0
  char v12; // r11
  int (__fastcall *v13)(int, int, int, _BYTE *, _BYTE *, int); // r12
  char v14; // lr
  char v15; // [sp+Ch] [bp-10h]
  _BYTE v16[4]; // [sp+10h] [bp-Ch] BYREF
  _BYTE v17[8]; // [sp+14h] [bp-8h] BYREF

  v7 = *(_DWORD *)(result + 20);
  v8 = result;
  if ( (unsigned int)(*(_DWORD *)(result + 24) - v7) >> 2 )
  {
    v10 = 0;
    do
    {
      v11 = *(_DWORD *)(v7 + 4 * v10++);
      v15 = *a4;
      v12 = a3[1];
      v13 = *(int (__fastcall **)(int, int, int, _BYTE *, _BYTE *, int))(*(_DWORD *)v11 + 24);
      v16[0] = *a3;
      v14 = a4[1];
      v16[1] = v12;
      v17[0] = v15;
      v17[1] = v14;
      result = v13(v11, v8, a2, v16, v17, a5);
      v7 = *(_DWORD *)(v8 + 20);
    }
    while ( v10 < (*(_DWORD *)(v8 + 24) - v7) >> 2 );
  }
  return result;
}


// ===== _ZN10TileSource12_tileChangedERK7TilePos8FullTileS3_i @ 0x1e909c =====
int __fastcall TileSource::_tileChanged(TileSource *this, int *a2, char *a3, char *a4, int a5)
{
  int result; // r0
  char v10; // r12
  TileSource *v11; // r0
  char v12; // lr
  char v13; // r6
  char v14; // r5
  _BYTE v15[8]; // [sp+8h] [bp-10h] BYREF
  char v16[8]; // [sp+10h] [bp-8h] BYREF

  if ( (a5 & 1) != 0 )
  {
    v16[0] = *a3;
    TileSource::updateNeighborsAt(this, a2);
    result = a5 << 30;
    if ( (a5 & 2) == 0 )
      return result;
  }
  else
  {
    result = a5 << 30;
    if ( (a5 & 2) == 0 )
      return result;
  }
  result = TileSource::getLevelConst(this);
  if ( !*(_BYTE *)(result + 12) || (a5 & 4) == 0 )
  {
    v10 = *a3;
    v11 = this;
    v12 = a3[1];
    v13 = *a4;
    v14 = a4[1];
    v15[0] = v10;
    v15[1] = v12;
    v16[0] = v13;
    v16[1] = v14;
    return TileSource::fireTileChanged((int)v11, (int)a2, v15, v16, a5);
  }
  return result;
}


// ===== _ZN10TileSource21fireBrightnessChangedERK7TilePos @ 0x1e910c =====
int __fastcall TileSource::fireBrightnessChanged(int result, int a2)
{
  int v2; // r3
  int v3; // r5
  unsigned int v5; // r4
  int v6; // r0

  v2 = *(_DWORD *)(result + 20);
  v3 = result;
  if ( (unsigned int)(*(_DWORD *)(result + 24) - v2) >> 2 )
  {
    v5 = 0;
    do
    {
      v6 = *(_DWORD *)(v2 + 4 * v5++);
      (*(void (__fastcall **)(int, int, int))(*(_DWORD *)v6 + 28))(v6, v3, a2);
      v2 = *(_DWORD *)(v3 + 20);
      result = *(_DWORD *)(v3 + 24) - v2;
    }
    while ( v5 < result >> 2 );
  }
  return result;
}


// ===== _ZN10TileSource13setBrightnessERK10LightLayerRK7TilePos10Brightness @ 0x1e913c =====
int __fastcall TileSource::setBrightness(int result, char *a2, int *a3, char *a4)
{
  TileSource *v5; // r5
  int *v8; // r7
  char v9[4]; // [sp+4h] [bp-10h] BYREF
  int v10[2]; // [sp+8h] [bp-Ch] BYREF

  v5 = (TileSource *)result;
  if ( (unsigned int)a3[1] <= 0x7F )
  {
    ChunkPos::ChunkPos(v10, a3);
    result = TileSource::getWritableChunk(v5, (const ChunkPos *)v10);
    v8 = (int *)result;
    if ( result )
    {
      ChunkTilePos::ChunkTilePos((ChunkTilePos *)v10, (const TilePos *)a3);
      v9[0] = *a4;
      LevelChunk::setBrightness(v8, a2, (unsigned __int8 *)v10, v9);
      result = TileSource::shouldFireEvents(v5, (LevelChunk *)v8);
      if ( result )
        return TileSource::fireBrightnessChanged((int)v5, (int)a3);
    }
  }
  return result;
}


// ===== _ZN10TileSource21fireTileEntityRemovedERSt10unique_ptrI10TileEntitySt14default_deleteIS1_EE @ 0x1e933c =====
int __fastcall TileSource::fireTileEntityRemoved(int result, int a2)
{
  int v2; // r3
  int v3; // r5
  unsigned int v5; // r4
  int v6; // r0

  v2 = *(_DWORD *)(result + 20);
  v3 = result;
  if ( (unsigned int)(*(_DWORD *)(result + 24) - v2) >> 2 )
  {
    v5 = 0;
    do
    {
      v6 = *(_DWORD *)(v2 + 4 * v5++);
      (*(void (__fastcall **)(int, int, int))(*(_DWORD *)v6 + 36))(v6, v3, a2);
      v2 = *(_DWORD *)(v3 + 20);
      result = *(_DWORD *)(v3 + 24) - v2;
    }
    while ( v5 < result >> 2 );
  }
  return result;
}


// ===== _ZN10TileSource13fireTileEventEiiiii @ 0x1e936c =====
int __fastcall TileSource::fireTileEvent(TileSource *this, int a2, int a3, int a4, int a5, int a6)
{
  int result; // r0
  unsigned int v11; // r4
  int v12; // r0

  result = *((_DWORD *)this + 5);
  if ( (unsigned int)(*((_DWORD *)this + 6) - result) >> 2 )
  {
    v11 = 0;
    do
    {
      v12 = *(_DWORD *)(result + 4 * v11++);
      (*(void (__fastcall **)(int, TileSource *, int, int, int, int, int))(*(_DWORD *)v12 + 40))(
        v12,
        this,
        a2,
        a3,
        a4,
        a5,
        a6);
      result = *((_DWORD *)this + 5);
    }
    while ( v11 < (*((_DWORD *)this + 6) - result) >> 2 );
  }
  return result;
}


// ===== _ZN10TileSource11isEmptyTileERK7TilePos @ 0x1e93bc =====
bool __fastcall TileSource::isEmptyTile(TileSource *this, const TilePos *a2)
{
  _BYTE v3[8]; // [sp+4h] [bp-8h] BYREF

  TileSource::getTile((TileSource *)v3, this, a2);
  return v3[0] == 0;
}


// ===== _ZN10TileSource11isEmptyTileEiii @ 0x1e93dc =====
bool __fastcall TileSource::isEmptyTile(TileSource *this, int a2, int a3, int a4)
{
  _DWORD v5[4]; // [sp+4h] [bp-10h] BYREF

  v5[0] = a2;
  v5[1] = a3;
  v5[2] = a4;
  return TileSource::isEmptyTile(this, (const TilePos *)v5);
}


// ===== _ZN10TileSource10getChunkAtERK7TilePos @ 0x1e93f4 =====
int __fastcall TileSource::getChunkAt(TileSource *a1, int *a2)
{
  int v4[3]; // [sp+0h] [bp-Ch] BYREF

  ChunkPos::ChunkPos(v4, a2);
  return TileSource::getChunk(a1, (const ChunkPos *)v4);
}


// ===== _ZN10TileSource7hasTileERK7TilePos @ 0x1e940c =====
bool __fastcall TileSource::hasTile(TileSource *a1, int *a2)
{
  return TileSource::getChunkAt(a1, a2) != 0;
}


// ===== _ZN10TileSource12getHeightmapERK7TilePos @ 0x1e941c =====
int __fastcall TileSource::getHeightmap(TileSource *this, const TilePos *a2)
{
  int result; // r0
  int v4; // r4
  unsigned __int8 v5[8]; // [sp+4h] [bp-8h] BYREF

  result = TileSource::getChunkAt(this, (int *)a2);
  v4 = result;
  if ( result )
  {
    ChunkTilePos::ChunkTilePos((ChunkTilePos *)v5, a2);
    return LevelChunk::getHeightmap(v4, v5);
  }
  return result;
}


// ===== _ZN10TileSource15getHeightmapPosERK7TilePos @ 0x1e9440 =====
TileSource *__fastcall TileSource::getHeightmapPos(TileSource *this, const TilePos *a2, const TilePos *a3)
{
  int v5; // r6
  int Heightmap; // r0
  int v7; // r3

  v5 = *(_DWORD *)a3;
  Heightmap = TileSource::getHeightmap(a2, a3);
  v7 = *((_DWORD *)a3 + 2);
  *(_DWORD *)this = v5;
  *((_DWORD *)this + 2) = v7;
  *((_DWORD *)this + 1) = Heightmap;
  return this;
}


// ===== _ZN10TileSource16getTopSolidBlockERK7TilePosb @ 0x1e954c =====
int __fastcall TileSource::getTopSolidBlock(TileSource *this, const TilePos *a2, int a3)
{
  int ChunkAt; // r4
  int result; // r0
  _BYTE v7[4]; // [sp+4h] [bp-4h] BYREF

  ChunkAt = TileSource::getChunkAt(this, (int *)a2);
  result = 255;
  if ( ChunkAt )
  {
    ChunkTilePos::ChunkTilePos((ChunkTilePos *)v7, a2);
    return LevelChunk::getTopSolidBlock(ChunkAt, (int)v7, a3);
  }
  return result;
}


// ===== _ZN10TileSource21fireTileEntityChangedER10TileEntity @ 0x1e9578 =====
void __fastcall TileSource::fireTileEntityChanged(TileSource *this, TileEntity *a2)
{
  LevelChunk *ChunkAt; // r4
  int v5; // r3
  unsigned int v6; // r4
  int v7; // r0

  ChunkAt = (LevelChunk *)TileSource::getChunkAt(this, (int *)a2 + 1);
  if ( ChunkAt )
  {
    if ( TileSource::shouldFireEvents(this, ChunkAt) )
    {
      LevelChunk::onTileEntityChanged(ChunkAt);
      v5 = *((_DWORD *)this + 5);
      if ( (unsigned int)(*((_DWORD *)this + 6) - v5) >> 2 )
      {
        v6 = 0;
        do
        {
          v7 = *(_DWORD *)(v5 + 4 * v6++);
          (*(void (__fastcall **)(int, TileSource *, TileEntity *))(*(_DWORD *)v7 + 32))(v7, this, a2);
          v5 = *((_DWORD *)this + 5);
        }
        while ( v6 < (*((_DWORD *)this + 6) - v5) >> 2 );
      }
    }
  }
}


// ===== _ZN10TileSource13getTileEntityERK7TilePos @ 0x1e95c8 =====
TileEntity *__fastcall TileSource::getTileEntity(TileSource *this, const TilePos *a2)
{
  TileEntity *result; // r0
  int v4; // r4
  unsigned __int8 v5[8]; // [sp+4h] [bp-8h] BYREF

  result = (TileEntity *)TileSource::getChunkAt(this, (int *)a2);
  v4 = (int)result;
  if ( result )
  {
    ChunkTilePos::ChunkTilePos((ChunkTilePos *)v5, a2);
    return LevelChunk::getTileEntity(v4, v5);
  }
  return result;
}


// ===== _ZN10TileSource10getChunkAtEiii @ 0x1e9624 =====
int __fastcall TileSource::getChunkAt(TileSource *this, int a2, int a3, int a4)
{
  int v6[2]; // [sp+4h] [bp-18h] BYREF
  int v7[4]; // [sp+Ch] [bp-10h] BYREF

  v7[0] = a2;
  v7[1] = a3;
  v7[2] = a4;
  ChunkPos::ChunkPos(v6, v7);
  return TileSource::getChunk(this, (const ChunkPos *)v6);
}


// ===== _ZN10TileSource8getBiomeERK7TilePos @ 0x1e9648 =====
int __fastcall TileSource::getBiome(TileSource *this, const TilePos *a2)
{
  int ChunkAt; // r5
  unsigned __int8 v5[4]; // [sp+4h] [bp-4h] BYREF

  ChunkAt = TileSource::getChunkAt(this, (int *)a2);
  if ( !ChunkAt || *((_DWORD *)a2 + 1) > 0x7Fu )
    return Biome::ocean;
  ChunkTilePos::ChunkTilePos((ChunkTilePos *)v5, a2);
  return LevelChunk::getBiome(ChunkAt, v5);
}


// ===== _ZN10TileSource13setGrassColorEiRK7TilePosi @ 0x1e9a80 =====
int __fastcall TileSource::setGrassColor(TileSource *this, int a2, const TilePos *a3, int a4)
{
  int result; // r0
  LevelChunk *v9; // r5
  __int16 v10; // [sp+8h] [bp-14h] BYREF
  char v11[4]; // [sp+Ch] [bp-10h] BYREF
  int v12[3]; // [sp+10h] [bp-Ch] BYREF

  ChunkPos::ChunkPos(v12, (int *)a3);
  result = TileSource::getWritableChunk(this, (const ChunkPos *)v12);
  v9 = (LevelChunk *)result;
  if ( result )
  {
    ChunkTilePos::ChunkTilePos((ChunkTilePos *)v12, a3);
    LevelChunk::setGrassColor((int)v9, a2, (unsigned __int8 *)v12);
    result = TileSource::shouldFireEvents(this, v9);
    if ( result )
    {
      TileSource::getTileAndData((TileSource *)&v10, this, a3);
      *(_WORD *)v11 = v10;
      LOWORD(v12[0]) = (unsigned __int8)v10;
      return TileSource::_tileChanged(this, (int *)a3, v11, (char *)v12, a4);
    }
  }
  return result;
}


// ===== _ZN10TileSource13getGrassColorERK7TilePos @ 0x1e9b00 =====
int __fastcall TileSource::getGrassColor(TileSource *this, const TilePos *a2)
{
  int result; // r0
  int v4; // r4
  unsigned __int8 v5[8]; // [sp+4h] [bp-8h] BYREF

  result = TileSource::getChunkAt(this, (int *)a2);
  v4 = result;
  if ( result )
  {
    ChunkTilePos::ChunkTilePos((ChunkTilePos *)v5, a2);
    return LevelChunk::getGrassColor(v4, v5);
  }
  return result;
}


// ===== _ZN10TileSource25findNextTopSolidTileUnderER7TilePos @ 0x1e9b54 =====
int __fastcall TileSource::findNextTopSolidTileUnder(TileSource *this, TilePos *a2)
{
  int result; // r0
  int v5; // r2
  int v6; // r3
  int v7; // r3
  int v8; // r1
  int TileMaterial; // r0
  _BYTE v10[4]; // [sp+0h] [bp-8h] BYREF
  Tile *v11; // [sp+4h] [bp-4h] BYREF

  result = TileSource::hasTile(this, (int *)a2);
  if ( result )
  {
    while ( 1 )
    {
      TileSource::getTile((TileSource *)v10, this, a2);
      v5 = v10[0];
      v6 = *((_DWORD *)a2 + 1) - 1;
      *((_DWORD *)a2 + 1) = v6;
      if ( !v5 )
        break;
      if ( v6 < 0 )
        return 0;
    }
    while ( 1 )
    {
      TileSource::getTile((TileSource *)&v11, this, a2);
      TileMaterial = Tile::getTileMaterial((Tile *)(unsigned __int8)v11, v8);
      if ( TileMaterial )
      {
        if ( !*(_BYTE *)(TileMaterial + 1) )
        {
          result = *(unsigned __int8 *)(TileMaterial + 12);
          if ( result )
            break;
        }
      }
      v7 = *((_DWORD *)a2 + 1) - 1;
      *((_DWORD *)a2 + 1) = v7;
      if ( v7 < 0 )
        return 0;
    }
  }
  return result;
}


// ===== _ZN10TileSource17getTopRainTilePosERK7TilePos @ 0x1e9bbc =====
TileSource *__fastcall TileSource::getTopRainTilePos(TileSource *this, const TilePos *a2, int *a3)
{
  int ChunkAt; // r5
  unsigned __int8 v7[4]; // [sp+4h] [bp-4h] BYREF

  ChunkAt = TileSource::getChunkAt(a2, a3);
  if ( ChunkAt )
  {
    ChunkTilePos::ChunkTilePos((ChunkTilePos *)v7, (const TilePos *)a3);
    LevelChunk::getTopRainTilePos(this, ChunkAt, v7);
  }
  else
  {
    *(_DWORD *)this = -1;
    *((_DWORD *)this + 1) = -1;
    *((_DWORD *)this + 2) = -1;
  }
  return this;
}


// ===== _ZN10TileSource9isWaterAtERK7TilePos @ 0x1e9bfc =====
bool __fastcall TileSource::isWaterAt(TileSource *this, const TilePos *a2)
{
  return Material::water == TileSource::getMaterial(this, a2);
}


// ===== _ZN10TileSource12shouldFreezeERK7TilePosb @ 0x1e9c1c =====
bool __fastcall TileSource::shouldFreeze(TileSource *this, const TilePos *a2, int a3)
{
  int Biome; // r0
  int v8; // r3
  int v9; // r2
  int v10; // r3
  int v11; // r2
  int v12; // r3
  int v13; // r2
  int v14; // r3
  int v15; // r4
  _BYTE v16[4]; // [sp+4h] [bp-34h] BYREF
  _DWORD v17[3]; // [sp+8h] [bp-30h] BYREF
  _DWORD v18[3]; // [sp+14h] [bp-24h] BYREF
  _DWORD v19[3]; // [sp+20h] [bp-18h] BYREF
  _DWORD v20[3]; // [sp+2Ch] [bp-Ch] BYREF

  Biome = TileSource::getBiome(this, a2);
  if ( (*(float (__fastcall **)(int))(*(_DWORD *)Biome + 24))(Biome) > 0.15 )
    return 0;
  if ( *((_DWORD *)a2 + 1) > 0x7Fu )
    return 0;
  TileSource::getBrightness((char *)v20, this, &LightLayer::Block, (int *)a2);
  if ( LOBYTE(v20[0]) > 9u )
    return 0;
  TileSource::getTile((TileSource *)v16, this, a2);
  if ( *(unsigned __int8 *)(Tile::calmWater + 68) != v16[0] && *(unsigned __int8 *)(Tile::water + 68) != v16[0] )
    return 0;
  if ( TileSource::getData(this, a2) )
    return 0;
  if ( !a3 )
    return 1;
  v8 = *((_DWORD *)a2 + 2);
  v9 = *(_DWORD *)a2;
  v17[1] = *((_DWORD *)a2 + 1);
  v17[2] = v8;
  v17[0] = v9 - 1;
  if ( !TileSource::isWaterAt(this, (const TilePos *)v17) )
    return 1;
  v10 = *((_DWORD *)a2 + 2);
  v11 = *(_DWORD *)a2;
  v18[1] = *((_DWORD *)a2 + 1);
  v18[2] = v10;
  v18[0] = v11 + 1;
  if ( !TileSource::isWaterAt(this, (const TilePos *)v18) )
    return 1;
  v12 = *(_DWORD *)a2;
  v13 = *((_DWORD *)a2 + 2);
  v19[1] = *((_DWORD *)a2 + 1);
  v19[0] = v12;
  v19[2] = v13 - 1;
  if ( !TileSource::isWaterAt(this, (const TilePos *)v19) )
    return 1;
  v14 = *(_DWORD *)a2;
  v15 = *((_DWORD *)a2 + 2);
  v20[1] = *((_DWORD *)a2 + 1);
  v20[0] = v14;
  v20[2] = v15 + 1;
  return !TileSource::isWaterAt(this, (const TilePos *)v20);
}


// ===== _ZN10TileSource27shouldFreezeIgnoreNeighborsERK7TilePos @ 0x1e9d2c =====
bool __fastcall TileSource::shouldFreezeIgnoreNeighbors(TileSource *this, const TilePos *a2)
{
  return TileSource::shouldFreeze(this, a2, 0);
}


// ===== _ZN10TileSource10shouldSnowERK7TilePosb @ 0x1e9d34 =====
int __fastcall TileSource::shouldSnow(TileSource *this, const TilePos *a2, int a3)
{
  int Biome; // r0
  int result; // r0
  char v8[4]; // [sp+Ch] [bp-4h] BYREF

  Biome = TileSource::getBiome(this, a2);
  if ( (*(float (__fastcall **)(int))(*(_DWORD *)Biome + 24))(Biome) > 0.15 )
    return 0;
  result = 1;
  if ( a3 )
  {
    if ( *((_DWORD *)a2 + 1) > 0x7Fu )
      return 0;
    TileSource::getBrightness(v8, this, &LightLayer::Block, (int *)a2);
    if ( (unsigned __int8)v8[0] > 9u )
      return 0;
    TileSource::getTile((TileSource *)v8, this, a2);
    if ( v8[0] )
      return 0;
    result = (*(int (__fastcall **)(int, TileSource *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)Tile::topSnow + 72))(
               Tile::topSnow,
               this,
               *(_DWORD *)a2,
               *((_DWORD *)a2 + 1),
               *((_DWORD *)a2 + 2));
    if ( !result )
      return 0;
  }
  return result;
}


// ===== _ZN10TileSource9isHumidAtERK7TilePos @ 0x1e9dc8 =====
int __fastcall TileSource::isHumidAt(TileSource *this, const TilePos *a2)
{
  int Biome; // r0

  Biome = TileSource::getBiome(this, a2);
  return (*(int (__fastcall **)(int))(*(_DWORD *)Biome + 80))(Biome);
}


// ===== _ZN10TileSource7hasTileEiii @ 0x1e9dd8 =====
bool __fastcall TileSource::hasTile(TileSource *this, int a2, int a3, int a4)
{
  int v5[4]; // [sp+4h] [bp-10h] BYREF

  v5[0] = a2;
  v5[1] = a3;
  v5[2] = a4;
  return TileSource::hasTile(this, v5);
}


// ===== _ZN10TileSource7getTileEiii @ 0x1e9df0 =====
TileSource *__fastcall TileSource::getTile(TileSource *this, const TilePos *a2, int a3, int a4, int a5)
{
  _DWORD v7[4]; // [sp+4h] [bp-10h] BYREF

  v7[0] = a3;
  v7[1] = a4;
  v7[2] = a5;
  TileSource::getTile(this, a2, (const TilePos *)v7);
  return this;
}


// ===== _ZN10TileSource19isSolidBlockingTileEiii @ 0x1ea10c =====
int __fastcall TileSource::isSolidBlockingTile(TileSource *this, int a2, int a3, int a4)
{
  int result; // r0
  int v5; // r2
  _BYTE v6[8]; // [sp+Ch] [bp-8h] BYREF

  TileSource::getTile((TileSource *)v6, this, a2, a3, a4);
  result = Tile::tiles[v6[0]];
  if ( result )
  {
    v5 = *(_DWORD *)(result + 108);
    if ( *(_BYTE *)(v5 + 1) )
    {
      return 0;
    }
    else if ( *(_BYTE *)(v5 + 12) )
    {
      return Tile::solid[*(unsigned __int8 *)(result + 68)];
    }
    else
    {
      return 0;
    }
  }
  return result;
}


// ===== _ZN10TileSource19isSolidBlockingTileERK7TilePos @ 0x1ea874 =====
int __fastcall TileSource::isSolidBlockingTile(TileSource *this, const TilePos *a2)
{
  return TileSource::isSolidBlockingTile(this, *(_DWORD *)a2, *((_DWORD *)a2 + 1), *((_DWORD *)a2 + 2));
}


// ===== _ZN10TileSource17isSolidRenderTileEiii @ 0x1ead64 =====
int __fastcall TileSource::isSolidRenderTile(TileSource *this, int a2, int a3, int a4)
{
  int result; // r0
  _BYTE v5[8]; // [sp+Ch] [bp-8h] BYREF

  TileSource::getTile((TileSource *)v5, this, a2, a3, a4);
  result = Tile::tiles[v5[0]];
  if ( result )
    return Tile::solid[*(unsigned __int8 *)(result + 68)];
  return result;
}


// ===== _ZN10TileSource17isSolidRenderTileERK7TilePos @ 0x1eae10 =====
int __fastcall TileSource::isSolidRenderTile(TileSource *this, const TilePos *a2)
{
  return TileSource::isSolidRenderTile(this, *(_DWORD *)a2, *((_DWORD *)a2 + 1), *((_DWORD *)a2 + 2));
}


// ===== _ZN10TileSource16containsMaterialERK4AABBPK8Material @ 0x1eae18 =====
int __fastcall TileSource::containsMaterial(TileSource *this, const AABB *a2, const Material *a3, int a4)
{
  int v4; // r6
  float v5; // s15
  int *v8; // r2
  int v9; // r5
  float v10; // s14
  float v11; // s13
  bool v12; // nf
  float v13; // s15
  int v14; // s16
  float v15; // s14
  bool v16; // fnf
  float v17; // s14
  int v18; // s15
  bool v19; // nf
  float v20; // s15
  float v21; // s14
  bool v22; // fnf
  float v23; // s14
  int v24; // s15
  int v25; // r4
  int v26; // r7
  int v27; // r3
  int v29; // [sp+0h] [bp-24h]
  int v30; // [sp+8h] [bp-1Ch]
  int v31; // [sp+10h] [bp-14h]
  int v32; // [sp+14h] [bp-10h]
  _BYTE v33[8]; // [sp+1Ch] [bp-8h] BYREF

  v5 = *((float *)a2 + 1);
  v8 = &GLOBAL_OFFSET_TABLE_;
  v9 = (int)v5;
  v10 = *((float *)a2 + 4) + 1.0;
  if ( v5 < (float)(int)v5 )
    --v9;
  v11 = (float)(int)v10;
  v12 = v10 < v11;
  if ( v10 >= v11 )
    v32 = (int)v10;
  else
    a4 = (int)v10;
  v13 = *((float *)a2 + 2);
  v14 = (int)v13;
  v15 = (float)(int)v13;
  v16 = v13 < v15;
  if ( v12 )
    v32 = --a4;
  if ( v13 < v15 )
    v8 = (int *)(int)v13;
  v17 = *((float *)a2 + 5) + 1.0;
  v18 = (int)v17;
  if ( v16 )
  {
    v8 = (int *)((char *)v8 - 1);
    v14 = (int)v8;
  }
  v19 = v17 < (float)v18;
  if ( v17 >= (float)v18 )
    v31 = (int)v17;
  else
    a4 = (int)v17;
  v20 = *((float *)a2 + 3);
  v21 = (float)(int)v20;
  v30 = (int)v20;
  v22 = v20 < v21;
  if ( v19 )
    v31 = --a4;
  if ( v20 < v21 )
    v8 = (int *)(int)v20;
  v23 = *((float *)a2 + 6) + 1.0;
  v24 = (int)v23;
  if ( v22 )
    v30 = (int)v8 - 1;
  if ( v23 >= (float)v24 )
    v4 = (int)v23;
  else
    a4 = (int)v23;
  if ( v23 < (float)v24 )
    v4 = a4 - 1;
  if ( v9 >= v32 )
    return 0;
  while ( v14 >= v31 )
  {
LABEL_35:
    if ( ++v9 == v32 )
      return 0;
  }
  v25 = v14;
  while ( v30 >= v4 )
  {
LABEL_34:
    if ( ++v25 == v31 )
      goto LABEL_35;
  }
  v26 = v30;
  while ( 1 )
  {
    v29 = v26++;
    TileSource::getTile((TileSource *)v33, this, v9, v25, v29);
    v27 = Tile::tiles[v33[0]];
    if ( v27 )
    {
      if ( *(const Material **)(v27 + 108) == a3 )
        return 1;
    }
    if ( v26 == v4 )
      goto LABEL_34;
  }
}


// ===== _ZN10TileSource9tileEventEiiiii @ 0x1eb1dc =====
int __fastcall TileSource::tileEvent(TileSource *this, int a2, int a3, int a4, int a5, int a6)
{
  _BYTE v11[8]; // [sp+14h] [bp-8h] BYREF

  TileSource::getTile((TileSource *)v11, this, a2, a3, a4);
  if ( v11[0] )
    (*(void (__fastcall **)(_DWORD, TileSource *, int, int, int, int, int))(*(_DWORD *)Tile::tiles[v11[0]] + 220))(
      Tile::tiles[v11[0]],
      this,
      a2,
      a3,
      a4,
      a5,
      a6);
  return TileSource::fireTileEvent(this, a2, a3, a4, a5, a6);
}


// ===== _ZN10TileSource9tileEventERK7TilePosii @ 0x1eb24c =====
int __fastcall TileSource::tileEvent(TileSource *this, const TilePos *a2, int a3, int a4)
{
  return TileSource::tileEvent(this, *(_DWORD *)a2, *((_DWORD *)a2 + 1), *((_DWORD *)a2 + 2), a3, a4);
}


// ===== _ZN10TileSource17containsAnyLiquidERK4AABB @ 0x1eb5bc =====
int __fastcall TileSource::containsAnyLiquid(TileSource *this, const AABB *a2)
{
  int v3; // s16
  int v4; // r7
  int v5; // r4
  int v6; // r10
  int v7; // r6
  int v8; // r11
  int v9; // r3
  int v10; // r3
  int v11; // r3
  int result; // r0
  int v13; // [sp+10h] [bp-2Ch]
  int v14; // [sp+14h] [bp-28h]
  _BYTE v15[4]; // [sp+18h] [bp-24h] BYREF
  _BYTE v16[4]; // [sp+1Ch] [bp-20h] BYREF
  int v17; // [sp+20h] [bp-1Ch]
  float v18; // [sp+24h] [bp-18h]
  float v19; // [sp+28h] [bp-14h]
  int v20; // [sp+2Ch] [bp-10h]
  float v21; // [sp+30h] [bp-Ch]
  float v22; // [sp+34h] [bp-8h]

  AABB::flooredCeiledCopy((AABB *)v16, (float *)a2);
  v3 = (int)*(float *)&v20;
  v4 = (int)*(float *)&v17;
  if ( v17 == v20 )
    return 0;
  v13 = (int)v19;
  v14 = (int)v22;
  while ( v14 == v13 )
  {
LABEL_12:
    if ( v3 == ++v4 )
      return 0;
  }
  v5 = v13;
  v6 = (int)v18;
  v7 = (int)v21;
  while ( v6 == v7 )
  {
LABEL_11:
    if ( v14 == ++v5 )
      goto LABEL_12;
  }
  v8 = v6;
  while ( 1 )
  {
    v9 = v8++;
    TileSource::getTile((TileSource *)v15, this, v4, v9, v5);
    v10 = Tile::tiles[v15[0]];
    if ( v10 )
    {
      v11 = *(_DWORD *)(v10 + 108);
      result = *(unsigned __int8 *)(v11 + 4);
      if ( *(_BYTE *)(v11 + 4) )
        return result;
    }
    if ( v8 == v7 )
      goto LABEL_11;
  }
}


// ===== _ZN10TileSource16containsFireTileERK4AABB @ 0x1eb690 =====
int __fastcall TileSource::containsFireTile(TileSource *this, const AABB *a2)
{
  int v3; // s17
  int v4; // r8
  int v5; // s16
  int v6; // r6
  int v7; // r4
  int v8; // r10
  int v9; // r3
  _BYTE v11[4]; // [sp+8h] [bp-24h] BYREF
  _BYTE v12[4]; // [sp+Ch] [bp-20h] BYREF
  int v13; // [sp+10h] [bp-1Ch]
  int v14; // [sp+14h] [bp-18h]
  int v15; // [sp+18h] [bp-14h]
  int v16; // [sp+1Ch] [bp-10h]
  int v17; // [sp+20h] [bp-Ch]
  int v18; // [sp+24h] [bp-8h]

  AABB::flooredCeiledCopy((AABB *)v12, (float *)a2);
  if ( !TileSource::hasChunksAt(this, (const AABB *)v12) )
    return 0;
  v3 = (int)*(float *)&v16;
  v4 = (int)*(float *)&v13;
  if ( v13 == v16 )
    return 0;
  while ( 1 )
  {
    v5 = (int)*(float *)&v18;
    v6 = (int)*(float *)&v15;
    if ( v15 != v18 )
      break;
LABEL_10:
    if ( v3 == ++v4 )
      return 0;
  }
  while ( 1 )
  {
    v7 = (int)*(float *)&v14;
    v8 = (int)*(float *)&v17;
    if ( v14 != v17 )
      break;
LABEL_9:
    if ( v5 == ++v6 )
      goto LABEL_10;
  }
  while ( 1 )
  {
    v9 = v7++;
    TileSource::getTile((TileSource *)v11, this, v4, v9, v6);
    if ( *(unsigned __int8 *)(Tile::fire + 68) == v11[0]
      || *(unsigned __int8 *)(Tile::lava + 68) == v11[0]
      || *(unsigned __int8 *)(Tile::calmLava + 68) == v11[0] )
    {
      return 1;
    }
    if ( v8 == v7 )
      goto LABEL_9;
  }
}


// ===== _ZN10TileSource7getDataEiii @ 0x1eba90 =====
int __fastcall TileSource::getData(TileSource *this, int a2, int a3, int a4)
{
  _DWORD v5[4]; // [sp+4h] [bp-10h] BYREF

  v5[0] = a2;
  v5[1] = a3;
  v5[2] = a4;
  return TileSource::getData(this, (const TilePos *)v5);
}


// ===== _ZN10TileSource14containsLiquidERK4AABBPK8Material @ 0x1ebc98 =====
int __fastcall TileSource::containsLiquid(TileSource *this, const AABB *a2, const Material *a3)
{
  int v3; // r7
  float v4; // s15
  int *v7; // r2
  int v8; // r5
  const AABB *v9; // r3
  float v10; // s14
  float v11; // s13
  bool v12; // nf
  float v13; // s15
  float v14; // s14
  bool v15; // fnf
  float v16; // s14
  const AABB *v17; // r3
  float v18; // s14
  int v19; // s15
  bool v20; // nf
  float v21; // s15
  float v22; // s14
  bool v23; // fnf
  float v24; // s14
  int v25; // s15
  int v26; // r2
  int v27; // r4
  int v28; // r10
  int v29; // r3
  int Data; // r0
  float v31; // s15
  int v33; // [sp+8h] [bp-2Ch]
  int v34; // [sp+Ch] [bp-28h]
  int v36; // [sp+18h] [bp-1Ch]
  int v37; // [sp+20h] [bp-14h]
  int v38; // [sp+24h] [bp-10h]
  _BYTE v39[8]; // [sp+2Ch] [bp-8h] BYREF

  v4 = *((float *)a2 + 1);
  v7 = &GLOBAL_OFFSET_TABLE_;
  v8 = (int)v4;
  v9 = a2;
  v10 = *((float *)a2 + 4) + 1.0;
  if ( v4 < (float)(int)v4 )
    --v8;
  v11 = (float)(int)v10;
  v12 = v10 < v11;
  if ( v10 >= v11 )
    v38 = (int)v10;
  else
    v7 = (int *)(int)v10;
  v13 = *((float *)a2 + 2);
  v14 = (float)(int)v13;
  v37 = (int)v13;
  v15 = v13 < v14;
  if ( v12 )
  {
    v7 = (int *)((char *)v7 - 1);
    v38 = (int)v7;
  }
  if ( v13 < v14 )
    v9 = a2;
  v16 = *((float *)v9 + 5);
  if ( v15 )
    v7 = (int *)(int)v13;
  v17 = a2;
  v18 = v16 + 1.0;
  v19 = (int)v18;
  if ( v15 )
  {
    v7 = (int *)((char *)v7 - 1);
    v37 = (int)v7;
  }
  v20 = v18 < (float)v19;
  if ( v18 >= (float)v19 )
    v36 = (int)v18;
  else
    v7 = (int *)(int)v18;
  v21 = *((float *)a2 + 3);
  v22 = (float)(int)v21;
  v34 = (int)v21;
  v23 = v21 < v22;
  if ( v20 )
  {
    v7 = (int *)((char *)v7 - 1);
    v36 = (int)v7;
  }
  if ( v21 < v22 )
  {
    v17 = a2;
    v7 = (int *)(int)v21;
  }
  v24 = *((float *)v17 + 6) + 1.0;
  v25 = (int)v24;
  if ( v23 )
  {
    v7 = (int *)((char *)v7 - 1);
    v34 = (int)v7;
  }
  if ( v24 >= (float)v25 )
    v3 = (int)v24;
  else
    v7 = (int *)(int)v24;
  if ( v24 < (float)v25 )
    v3 = (int)v7 - 1;
  if ( v8 < v38 )
  {
    do
    {
      if ( v37 < v36 )
      {
        v33 = v37 + 1;
        do
        {
          v26 = v33;
          v27 = v33 - 1;
          if ( v34 < v3 )
          {
            v28 = v34;
            do
            {
              TileSource::getTile((TileSource *)v39, this, v8, v27, v28);
              v29 = Tile::tiles[v39[0]];
              if ( v29 && *(const Material **)(v29 + 108) == a3 )
              {
                Data = TileSource::getData(this, v8, v27, v28);
                v31 = (float)v33;
                if ( Data <= 7 )
                  v31 = (float)((float)v27 + 1.0) - (float)((float)Data * 0.125);
                if ( v31 >= *((float *)a2 + 2) )
                  return 1;
              }
              ++v28;
            }
            while ( v28 != v3 );
            v26 = v33;
          }
          ++v33;
        }
        while ( v26 < v36 );
      }
      ++v8;
    }
    while ( v8 != v38 );
  }
  return 0;
}


// ===== _ZN10TileSource14getTileAndDataEiii @ 0x1ebffc =====
TileSource *__fastcall TileSource::getTileAndData(TileSource *this, const TilePos *a2, int a3, int a4, int a5)
{
  _DWORD v7[4]; // [sp+4h] [bp-10h] BYREF

  v7[0] = a3;
  v7[1] = a4;
  v7[2] = a5;
  TileSource::getTileAndData(this, a2, (const TilePos *)v7);
  return this;
}


// ===== _ZN10TileSource4clipER9HitResultRK4Vec3S4_bb @ 0x1ec0b0 =====
void __fastcall TileSource::clip(
        const TilePos *a1,
        int a2,
        float *a3,
        float *a4,
        unsigned __int8 a5,
        unsigned __int8 a6)
{
  int v6; // r8
  int v7; // r9
  float v8; // s11
  int v11; // lr
  int v12; // r5
  int v13; // r12
  int v14; // r0
  int v15; // r1
  int v16; // r2
  int v17; // r3
  float v18; // s15
  int v19; // s14
  float v20; // r0
  float v21; // r1
  float v22; // r2
  int v23; // r4
  bool v24; // fnf
  float v25; // s15
  bool v26; // nf
  int v27; // s14
  bool v28; // fnf
  float v29; // s15
  int v30; // s13
  int v31; // r11
  int v32; // r4
  float v33; // s15
  int v34; // r10
  int v35; // r5
  int v36; // r3
  float v37; // s14
  bool v38; // cc
  int v39; // r5
  bool v40; // cc
  float v41; // s9
  float v42; // s4
  float v43; // s15
  float v44; // s7
  float v45; // s6
  float v46; // s8
  float v47; // s5
  float v49; // s12
  char v50; // r3
  float v51; // s13
  float v52; // s16
  bool v53; // cc
  float v54; // s14
  int v55; // s16
  float v56; // s17
  int v57; // s17
  int v58; // r5
  bool v59; // zf
  AABB *v60; // r0
  int v61; // r0
  int v62; // r1
  int v63; // r2
  int v64; // r5
  int v65; // r7
  int v66; // r7
  int v67; // r7
  AABB *v68; // r0
  int v69; // r7
  int v70; // r0
  int v71; // r1
  int v72; // r2
  int v73; // r4
  int v74; // r6
  unsigned __int8 v75; // r12
  int v76; // r7
  int v77; // [sp+1Ch] [bp-90h]
  int v78; // [sp+20h] [bp-8Ch]
  _DWORD *v81; // [sp+44h] [bp-68h]
  unsigned __int8 v82; // [sp+54h] [bp-58h] BYREF
  unsigned __int8 v83; // [sp+55h] [bp-57h]
  float v84; // [sp+58h] [bp-54h] BYREF
  float v85; // [sp+5Ch] [bp-50h]
  float v86; // [sp+60h] [bp-4Ch]
  _BYTE v87[28]; // [sp+64h] [bp-48h] BYREF
  int v88; // [sp+80h] [bp-2Ch] BYREF
  int v89; // [sp+84h] [bp-28h]
  int v90; // [sp+88h] [bp-24h]
  int v91; // [sp+8Ch] [bp-20h]
  int v92; // [sp+90h] [bp-1Ch]
  int v93; // [sp+94h] [bp-18h]
  int v94; // [sp+98h] [bp-14h]
  int v95; // [sp+9Ch] [bp-10h]
  int v96; // [sp+A0h] [bp-Ch]
  unsigned __int8 v97; // [sp+A4h] [bp-8h]

  HitResult::HitResult((HitResult *)&v88);
  v12 = v89;
  v81 = (_DWORD *)(a2 + 20);
  v13 = a2;
  *(_DWORD *)a2 = v88;
  *(_DWORD *)(a2 + 4) = v12;
  v14 = v93;
  v15 = v94;
  v16 = v95;
  *(_DWORD *)(a2 + 16) = v92;
  v17 = v91;
  *(_DWORD *)(a2 + 8) = v90;
  *(_DWORD *)(a2 + 12) = v17;
  *(_DWORD *)(a2 + 20) = v14;
  *(_DWORD *)(a2 + 24) = v15;
  *(_DWORD *)(a2 + 28) = v16;
  v18 = *a4;
  v19 = (int)*a4;
  v20 = *a3;
  v21 = a3[1];
  v22 = a3[2];
  v23 = v97;
  *(_DWORD *)(a2 + 32) = v96;
  *(_BYTE *)(a2 + 36) = v23;
  v84 = v20;
  v85 = v21;
  v86 = v22;
  v24 = v18 < (float)v19;
  v25 = a4[1];
  v26 = v24;
  if ( v24 )
    v13 = v19;
  else
    v7 = v19;
  v27 = (int)v25;
  v28 = v25 < (float)(int)v25;
  v29 = a4[2];
  if ( v26 )
    v7 = v13 - 1;
  if ( v28 )
    v11 = v27;
  else
    v6 = v27;
  v30 = (int)v84;
  if ( v28 )
    v6 = v11 - 1;
  if ( v29 >= (float)(int)v29 )
    v78 = (int)v29;
  else
    v23 = (int)v29;
  v31 = (int)v84;
  if ( v29 < (float)(int)v29 )
    v78 = v23 - 1;
  v32 = (int)v85;
  if ( v84 < (float)v30 )
    v31 = v30 - 1;
  v33 = v86;
  v34 = (int)v86;
  if ( v85 < (float)(int)v85 )
    --v32;
  if ( v86 < (float)(int)v86 )
    --v34;
  TileSource::getTileAndData((TileSource *)&v82, a1, v31, v32, v34);
  v35 = Tile::tiles[v82];
  AABB::AABB((AABB *)v87);
  v36 = v35;
  if ( v35 )
    v36 = 1;
  if ( ((unsigned __int8)v36 & a6) != 0 )
  {
    v68 = (AABB *)(*(int (__fastcall **)(int, const TilePos *, int, int, int, _BYTE *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v35 + 48))(
                    v35,
                    a1,
                    v31,
                    v32,
                    v34,
                    v87,
                    0,
                    0,
                    0);
    if ( !AABB::isEmpty(v68) )
      goto LABEL_26;
LABEL_27:
    v77 = 200;
    while ( 1 )
    {
      v59 = v32 == v6;
      if ( v32 == v6 )
        v59 = v31 == v7;
      if ( v59 )
        break;
      if ( v7 <= v31 )
      {
        if ( v7 < v31 )
        {
          v33 = *(float *)&v31;
          v37 = (float)v31;
LABEL_30:
          v38 = v6 < v32;
          if ( v6 > v32 )
            goto LABEL_31;
          goto LABEL_79;
        }
LABEL_29:
        v37 = 999.0;
        goto LABEL_30;
      }
      v38 = v6 < v32;
      v37 = (float)v31 + 1.0;
      if ( v6 > v32 )
      {
LABEL_31:
        v39 = v78;
        v40 = v78 < v34;
        v41 = (float)v32 + 1.0;
        if ( v78 > v34 )
          goto LABEL_32;
        goto LABEL_85;
      }
LABEL_79:
      if ( v38 )
        v33 = *(float *)&v32;
      v39 = v78;
      if ( v38 )
        v41 = (float)SLODWORD(v33);
      else
        v41 = 999.0;
      v40 = v78 < v34;
      if ( v78 > v34 )
      {
LABEL_32:
        v8 = (float)v34 + 1.0;
        goto LABEL_33;
      }
LABEL_85:
      if ( v40 )
        v33 = *(float *)&v34;
      else
        v8 = 999.0;
      if ( v40 )
        v8 = (float)SLODWORD(v33);
LABEL_33:
      v42 = *a4 - v84;
      if ( v37 == 999.0 )
        v43 = 999.0;
      else
        v43 = v37 - v84;
      if ( v37 != 999.0 )
        v43 = v43 / v42;
      if ( v41 == 999.0 )
        v44 = 999.0;
      else
        v44 = v41 - v85;
      v45 = a4[1] - v85;
      if ( v41 != 999.0 )
        v44 = v44 / v45;
      if ( v8 == 999.0 )
        v46 = 999.0;
      else
        v46 = v8 - v86;
      v47 = a4[2] - v86;
      if ( v8 != 999.0 )
        v46 = v46 / v47;
      if ( v43 < v44 && v43 < v46 )
      {
        v49 = v86 + (float)(v43 * v47);
        if ( v7 > v31 )
          v50 = 4;
        else
          v50 = 5;
        v84 = v37;
        v51 = v85 + (float)(v43 * v45);
        v86 = v86 + (float)(v43 * v47);
        v33 = v49;
        v85 = v51;
      }
      else if ( v44 >= v46 )
      {
        v37 = v84 + (float)(v46 * v42);
        v86 = v8;
        if ( v78 > v34 )
          v50 = 2;
        else
          v50 = 3;
        v51 = v85 + (float)(v46 * v45);
        v84 = v84 + (float)(v46 * v42);
        v33 = v8;
        v85 = v51;
      }
      else
      {
        v85 = v41;
        v50 = v6 <= v32;
        v37 = v84 + (float)(v44 * v42);
        v33 = v86 + (float)(v44 * v47);
        v84 = v37;
        v51 = v41;
        v86 = v33;
      }
      v52 = (float)(int)v37;
      v53 = v52 <= v37;
      if ( v52 > v37 )
        v39 = (int)v37;
      v54 = (float)(int)v51;
      if ( !v53 )
        v52 = (float)(v39 - 1);
      v55 = (int)v52;
      v31 = v55;
      if ( v50 == 5 )
        v31 = v55 - 1;
      if ( v54 > v51 )
        v54 = (float)((int)v51 - 1);
      v32 = (int)v54;
      v56 = (float)(int)v33;
      if ( v50 == 1 )
        --v32;
      if ( v56 > v33 )
        v56 = (float)((int)v33 - 1);
      v57 = (int)v56;
      v34 = v57;
      if ( v50 == 3 )
        v34 = v57 - 1;
      TileSource::getTileAndData((TileSource *)&v82, a1, v31, v32, v34);
      v58 = Tile::tiles[v82];
      if ( !v58 )
        goto LABEL_73;
      AABB::AABB((AABB *)v87);
      if ( a6
        && (v60 = (AABB *)(*(int (__fastcall **)(int, const TilePos *, int, int, int, _BYTE *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v58 + 48))(
                            v58,
                            a1,
                            v31,
                            v32,
                            v34,
                            v87,
                            0,
                            0,
                            0),
            AABB::isEmpty(v60)) )
      {
        if ( !--v77 )
          return;
      }
      else
      {
        if ( (*(int (__fastcall **)(int, _DWORD, _DWORD))(*(_DWORD *)v58 + 64))(v58, v83, a5) )
        {
          (*(void (__fastcall **)(int *, int, const TilePos *, int, int, int, float *, float *, _DWORD, _DWORD))(*(_DWORD *)v58 + 140))(
            &v88,
            v58,
            a1,
            v31,
            v32,
            v34,
            &v84,
            a4,
            0,
            0);
          v61 = v93;
          v62 = v94;
          v63 = v95;
          v59 = v88 == 2;
          v64 = v89;
          v65 = v91;
          *(_DWORD *)a2 = v88;
          *(_DWORD *)(a2 + 4) = v64;
          *(_DWORD *)(a2 + 12) = v65;
          v66 = v92;
          *(_DWORD *)(a2 + 8) = v90;
          *(_DWORD *)(a2 + 16) = v66;
          LOBYTE(v64) = v97;
          v67 = v96;
          *v81 = v61;
          *(_DWORD *)(a2 + 24) = v62;
          *(_DWORD *)(a2 + 28) = v63;
          *(_DWORD *)(a2 + 32) = v67;
          *(_BYTE *)(a2 + 36) = v64;
          if ( !v59 )
            return;
        }
LABEL_73:
        if ( !--v77 )
          return;
      }
    }
    if ( v34 == v78 )
      return;
    goto LABEL_29;
  }
  if ( !v36 )
    goto LABEL_27;
LABEL_26:
  if ( !(*(int (__fastcall **)(int, _DWORD, _DWORD))(*(_DWORD *)v35 + 64))(v35, v83, a5) )
    goto LABEL_27;
  (*(void (__fastcall **)(int *, int, const TilePos *, int, int, int, float *, float *, _DWORD, _DWORD))(*(_DWORD *)v35 + 140))(
    &v88,
    v35,
    a1,
    v31,
    v32,
    v34,
    &v84,
    a4,
    0,
    0);
  if ( v88 == 2 )
    goto LABEL_27;
  v69 = v92;
  v70 = v93;
  v71 = v94;
  v72 = v95;
  v73 = v89;
  *(_DWORD *)a2 = v88;
  *(_DWORD *)(a2 + 16) = v69;
  *(_DWORD *)(a2 + 4) = v73;
  v74 = v91;
  v75 = v97;
  v76 = v96;
  *(_DWORD *)(a2 + 8) = v90;
  *(_DWORD *)(a2 + 12) = v74;
  *v81 = v70;
  *(_DWORD *)(a2 + 24) = v71;
  *(_DWORD *)(a2 + 28) = v72;
  *(_DWORD *)(a2 + 32) = v76;
  *(_BYTE *)(a2 + 36) = v75;
}


// ===== _ZN10TileSource14getSeenPercentERK4Vec3RK4AABB @ 0x1ec60c =====
float __fastcall TileSource::getSeenPercent(const TilePos *a1, float *a2, float *a3)
{
  float v6; // s6
  float v7; // s8
  float v8; // s10
  float v9; // s13
  float v10; // s14
  int v11; // r5
  float v12; // s18
  float v13; // s15
  float v14; // s22
  float v15; // s21
  float v16; // s11
  float v17; // s12
  float v18; // s17
  float v19; // s16
  int v21; // [sp+Ch] [bp-18h]
  float v22[4]; // [sp+14h] [bp-10h] BYREF

  if ( (dword_F9C820 & 1) == 0 && _cxa_guard_acquire(&dword_F9C820) )
  {
    HitResult::HitResult((HitResult *)dword_F9C824);
    _cxa_guard_release(&dword_F9C820);
  }
  v6 = a3[6];
  v7 = a3[3];
  v8 = a3[4];
  v9 = a3[1];
  v10 = a3[2];
  v11 = 0;
  v21 = 0;
  v12 = 0.0;
  v13 = v7;
  v14 = 1.0 / (float)((float)((float)(v8 - v9) + (float)(v8 - v9)) + 1.0);
  v15 = 1.0 / (float)((float)((float)(a3[5] - v10) + (float)(a3[5] - v10)) + 1.0);
  v16 = a3[5];
  v17 = v6;
  while ( 1 )
  {
    v18 = 0.0;
    while ( 1 )
    {
      v19 = 0.0;
      while ( 1 )
      {
        ++v11;
        v22[0] = v9 + (float)((float)(v8 - v9) * v12);
        v22[2] = v13 + (float)((float)(v17 - v13) * v19);
        v19 = v19 + (float)(1.0 / (float)((float)((float)(v6 - v7) + (float)(v6 - v7)) + 1.0));
        v22[1] = v10 + (float)((float)(v16 - v10) * v18);
        TileSource::clip(a1, (int)dword_F9C824, v22, a2, 0, 0);
        if ( dword_F9C824[0] == 2 )
          ++v21;
        if ( v19 > 1.0 )
          break;
        v8 = a3[4];
        v9 = a3[1];
        v16 = a3[5];
        v10 = a3[2];
        v17 = a3[6];
        v13 = a3[3];
      }
      v18 = v18 + v15;
      if ( v18 > 1.0 )
        break;
      v8 = a3[4];
      v9 = a3[1];
      v16 = a3[5];
      v10 = a3[2];
      v17 = a3[6];
      v13 = a3[3];
    }
    v12 = v12 + v14;
    if ( v12 > 1.0 )
      break;
    v8 = a3[4];
    v9 = a3[1];
    v16 = a3[5];
    v10 = a3[2];
    v17 = a3[6];
    v13 = a3[3];
  }
  return (float)v21 / (float)v11;
}


// ===== _ZN10TileSource13getBrightnessERK10LightLayeriii @ 0x1ec7b8 =====
char *__fastcall TileSource::getBrightness(char *a1, TileSource *a2, char *a3, int a4, int a5, int a6)
{
  int v8[3]; // [sp+4h] [bp-Ch] BYREF

  v8[0] = a4;
  v8[1] = a5;
  v8[2] = a6;
  TileSource::getBrightness(a1, a2, a3, v8);
  return a1;
}


// ===== _ZN10TileSource13getBrightnessEiii @ 0x1ec7d4 =====
int __fastcall TileSource::getBrightness(TileSource *this, int a2, int a3, int a4)
{
  _DWORD v5[4]; // [sp+4h] [bp-10h] BYREF

  v5[0] = a2;
  v5[1] = a3;
  v5[2] = a4;
  return TileSource::getBrightness(this, (const TilePos *)v5);
}


// ===== _ZN10TileSource16getRawBrightnessEiiib @ 0x1ec7ec =====
TileSource *__fastcall TileSource::getRawBrightness(
        TileSource *this,
        const TilePos *a2,
        int a3,
        int a4,
        int a5,
        unsigned __int8 a6)
{
  _DWORD v8[3]; // [sp+4h] [bp-Ch] BYREF

  v8[0] = a3;
  v8[1] = a4;
  v8[2] = a5;
  TileSource::getRawBrightness(this, a2, (const TilePos *)v8, a6);
  return this;
}


// ===== _ZN10TileSource16getTopSolidBlockEiib @ 0x1ec80c =====
int __fastcall TileSource::getTopSolidBlock(TileSource *this, int a2, int a3, bool a4)
{
  _DWORD v5[4]; // [sp+4h] [bp-10h] BYREF

  v5[0] = a2;
  v5[2] = a3;
  v5[1] = 127;
  return TileSource::getTopSolidBlock(this, (const TilePos *)v5, a4);
}


// ===== _ZN10TileSource9canSeeSkyEiii @ 0x1ec828 =====
bool __fastcall TileSource::canSeeSky(TileSource *this, int a2, int a3, int a4)
{
  _DWORD v5[4]; // [sp+4h] [bp-10h] BYREF

  v5[0] = a2;
  v5[1] = a3;
  v5[2] = a4;
  return TileSource::canSeeSky(this, (const TilePos *)v5);
}


// ===== _ZN10TileSource12getHeightmapEii @ 0x1ec840 =====
int __fastcall TileSource::getHeightmap(TileSource *this, int a2, int a3)
{
  _DWORD v4[4]; // [sp+4h] [bp-10h] BYREF

  v4[0] = a2;
  v4[2] = a3;
  v4[1] = 0;
  return TileSource::getHeightmap(this, (const TilePos *)v4);
}


// ===== _ZN10TileSource13setBrightnessERK10LightLayeriii10Brightness @ 0x1ec858 =====
int __fastcall TileSource::setBrightness(int a1, char *a2, int a3, int a4, int a5, char *a6)
{
  char v6; // r5
  char v8[4]; // [sp+0h] [bp-14h] BYREF
  int v9[4]; // [sp+4h] [bp-10h] BYREF

  v9[0] = a3;
  v6 = *a6;
  v9[1] = a4;
  v9[2] = a5;
  v8[0] = v6;
  return TileSource::setBrightness(a1, a2, v9, v8);
}


// ===== _ZN10TileSource13getTileEntityEiii @ 0x1ec878 =====
TileEntity *__fastcall TileSource::getTileEntity(TileSource *this, int a2, int a3, int a4)
{
  _DWORD v5[4]; // [sp+4h] [bp-10h] BYREF

  v5[0] = a2;
  v5[1] = a3;
  v5[2] = a4;
  return TileSource::getTileEntity(this, (const TilePos *)v5);
}


// ===== _ZN10TileSource10getTilePtrEiii @ 0x1ec8d4 =====
int __fastcall TileSource::getTilePtr(TileSource *this, int a2, int a3, int a4)
{
  _DWORD v5[4]; // [sp+4h] [bp-10h] BYREF

  v5[0] = a2;
  v5[1] = a3;
  v5[2] = a4;
  return TileSource::getTilePtr(this, (const TilePos *)v5);
}


// ===== _ZN10TileSource11getMaterialEiii @ 0x1ec8ec =====
int __fastcall TileSource::getMaterial(TileSource *this, int a2, int a3, int a4)
{
  _DWORD v5[4]; // [sp+4h] [bp-10h] BYREF

  v5[0] = a2;
  v5[1] = a3;
  v5[2] = a4;
  return TileSource::getMaterial(this, (const TilePos *)v5);
}


// ===== _ZN10TileSource18isTopSolidBlockingEiii @ 0x1ecc44 =====
int __fastcall TileSource::isTopSolidBlocking(TileSource *this, int a2, int a3, int a4)
{
  _DWORD v5[4]; // [sp+4h] [bp-10h] BYREF

  v5[0] = a2;
  v5[1] = a3;
  v5[2] = a4;
  return TileSource::isTopSolidBlocking(this, (const TilePos *)v5);
}


// ===== _ZN10TileSourceC1ER5LevelR11ChunkSourcebb @ 0x1f3bb4 =====
// Alternative name is '_ZN10TileSourceC2ER5LevelR11ChunkSourcebb'
void __fastcall TileSource::TileSource(TileSource *this, Level *a2, ChunkSource *a3, int a4, bool a5)
{
  pthread_t v9; // r0
  _DWORD *v10; // r0
  int v11; // r2
  int v12; // r3
  unsigned int v13; // r5
  int v14; // r0
  int v15; // r2
  Level *v16; // [sp+4h] [bp-4h] BYREF

  *(_DWORD *)this = &off_431F50;
  v9 = pthread_self();
  *((_BYTE *)this + 8) = a5;
  *((_BYTE *)this + 9) = a4;
  *((_DWORD *)this + 3) = a2;
  *((_DWORD *)this + 4) = a3;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 1) = v9;
  if ( a4 )
  {
    v16 = a2;
    v10 = std::__find<__gnu_cxx::__normal_iterator<TileSourceListener **,std::vector<TileSourceListener *>>,TileSourceListener *>(
            0,
            0,
            (int *)&v16);
    if ( v10 == *((_DWORD **)this + 6) )
    {
      if ( v10 == *((_DWORD **)this + 7) )
      {
        std::vector<TileSourceListener *>::_M_emplace_back_aux<TileSourceListener * const&>(
          (void **)this + 5,
          (int *)&v16);
        v11 = *((_DWORD *)this + 6);
      }
      else
      {
        if ( v10 )
        {
          *v10 = v16;
          v15 = *((_DWORD *)this + 6);
        }
        else
        {
          v15 = 0;
        }
        v11 = v15 + 4;
        *((_DWORD *)this + 6) = v11;
      }
    }
    else
    {
      v11 = *((_DWORD *)this + 6);
    }
    v12 = *((_DWORD *)this + 5);
    if ( (unsigned int)(v11 - v12) >> 2 )
    {
      v13 = 0;
      do
      {
        v14 = *(_DWORD *)(v12 + 4 * v13++);
        (*(void (__fastcall **)(int, TileSource *))(*(_DWORD *)v14 + 8))(v14, this);
        v12 = *((_DWORD *)this + 5);
      }
      while ( v13 < (*((_DWORD *)this + 6) - v12) >> 2 );
    }
  }
}


// ===== _ZN10TileSource8getCubesERK4AABBPfb @ 0x1f481c =====
void **__fastcall TileSource::getCubes(TileSource *this, const AABB *a2, float *a3, int a4)
{
  int v4; // r8
  const AABB *v5; // r6
  int v8; // r0
  float v9; // r1
  float v10; // r2
  float v11; // r3
  int v12; // r4
  float v13; // r0
  float v14; // r1
  float v15; // r2
  float v16; // s15
  int v17; // r6
  bool v18; // fnf
  float v19; // s15
  int v20; // r3
  int v21; // r3
  int v22; // r10
  int v23; // r7
  float v24; // s14
  int v25; // s15
  int v26; // r4
  float v27; // s14
  int v28; // s15
  float *v29; // r5
  float v30; // s15
  int v32; // r5
  int v33; // r8
  int v34; // r6
  int v35; // r4
  int v36; // r5
  float *v37; // r5
  float *v38; // r3
  int v39; // r1
  int v40; // r2
  float v41; // r3
  int v42; // r1
  int v43; // r6
  float v44; // s15
  int v45; // r3
  int v46; // r5
  int v47; // r3
  int v48; // r2
  int v49; // r4
  float v50; // s14
  int v51; // s15
  int v52; // r7
  int v53; // r3
  int v54; // r0
  int v55; // r3
  int v56; // r2
  int v57; // r10
  int v58; // r1
  int v59; // r2
  float v60; // r3
  int v61; // r1
  float v62; // r2
  int i; // [sp+14h] [bp-E8h]
  void **v64; // [sp+18h] [bp-E4h]
  int v66; // [sp+20h] [bp-DCh]
  int v67; // [sp+24h] [bp-D8h]
  int v68; // [sp+2Ch] [bp-D0h]
  int v69; // [sp+30h] [bp-CCh]
  _DWORD v70[2]; // [sp+40h] [bp-BCh] BYREF
  _DWORD v71[3]; // [sp+48h] [bp-B4h] BYREF
  int v72[3]; // [sp+54h] [bp-A8h] BYREF
  _DWORD v73[3]; // [sp+60h] [bp-9Ch] BYREF
  int v74; // [sp+6Ch] [bp-90h] BYREF
  int v75; // [sp+70h] [bp-8Ch]
  int v76; // [sp+74h] [bp-88h]
  float v77[3]; // [sp+78h] [bp-84h] BYREF
  float v78[3]; // [sp+84h] [bp-78h] BYREF
  int v79; // [sp+90h] [bp-6Ch] BYREF
  float v80; // [sp+94h] [bp-68h] BYREF
  int v81; // [sp+98h] [bp-64h]
  float v82; // [sp+9Ch] [bp-60h]
  float v83; // [sp+A0h] [bp-5Ch] BYREF
  float v84; // [sp+A4h] [bp-58h]
  float v85; // [sp+A8h] [bp-54h]
  int v86; // [sp+ACh] [bp-50h] BYREF
  int v87; // [sp+B0h] [bp-4Ch]
  int v88; // [sp+B4h] [bp-48h]
  float v89; // [sp+B8h] [bp-44h]
  float v90; // [sp+BCh] [bp-40h]
  int v91; // [sp+C0h] [bp-3Ch]
  float v92; // [sp+C4h] [bp-38h]
  unsigned __int8 v93[8]; // [sp+C8h] [bp-34h] BYREF
  int v94; // [sp+D0h] [bp-2Ch]
  int v95; // [sp+D4h] [bp-28h]
  int v96; // [sp+DCh] [bp-20h]
  int v97; // [sp+F0h] [bp-Ch]

  v5 = a2;
  v8 = *(_DWORD *)a2;
  v9 = *((float *)a2 + 1);
  v10 = *((float *)v5 + 2);
  v11 = *((float *)v5 + 3);
  v5 = (const AABB *)((char *)v5 + 16);
  v12 = *((_DWORD *)this + 13);
  v79 = v8;
  v80 = v9;
  *(float *)&v81 = v10;
  v82 = v11;
  v13 = *(float *)v5;
  v14 = *((float *)v5 + 1);
  v15 = *((float *)v5 + 2);
  *((_DWORD *)this + 14) = v12;
  v83 = v13;
  v84 = v14;
  v85 = v15;
  if ( a4 )
  {
    TilePos::TilePos(&v74, &v80);
    LODWORD(v77[2]) = v76 - 16;
    LODWORD(v77[1]) = v75 - 16;
    LODWORD(v77[0]) = v74 - 16;
    v64 = (void **)((char *)this + 52);
    TilePos::TilePos(v78, &v83);
    v87 = LODWORD(v78[1]) + 32;
    v88 = LODWORD(v78[2]) + 32;
    v86 = LODWORD(v78[0]) + 32;
    Bounds::Bounds((Bounds *)v93, (const TilePos *)v77, (const TilePos *)&v86, 16, 1);
    v32 = 0;
    a4 = *(_DWORD *)v93;
    v69 = v97;
    v33 = v97;
    v34 = v94;
LABEL_41:
    v35 = a4;
    v4 = v33 + a4 - v32;
    v36 = v32 - a4;
    while ( v35 != v4 )
    {
      v70[0] = v35;
      v70[1] = v34;
      if ( !TileSource::getChunk(this, (const ChunkPos *)v70) )
      {
        TilePos::TilePos((TilePos *)v71, (const ChunkPos *)v70, 0);
        v72[1] = v71[1] - 16;
        v72[0] = v71[0] - 16;
        v72[2] = v71[2] - 16;
        Vec3::Vec3(v77, v72);
        TilePos::TilePos((TilePos *)v73, (const ChunkPos *)v70, 0);
        v75 = v73[1] + 32;
        v74 = v73[0] + 32;
        v76 = v73[2] + 32;
        Vec3::Vec3(v78, &v74);
        AABB::AABB((int)&v86, v77, v78);
        v55 = *((_DWORD *)this + 14);
        v56 = *((_DWORD *)this + 15);
        v91 = 1124073472;
        v57 = v55 + 28;
        a4 = v55;
        v88 = 0;
        if ( v55 == v56 )
        {
          std::vector<AABB>::_M_emplace_back_aux<AABB const&>(v64, &v86);
        }
        else
        {
          if ( v55 )
          {
            v58 = v87;
            v59 = v88;
            v60 = v89;
            *(_DWORD *)a4 = v86;
            *(_DWORD *)(a4 + 4) = v58;
            *(_DWORD *)(a4 + 8) = v59;
            *(float *)(a4 + 12) = v60;
            a4 += 16;
            v61 = v91;
            v62 = v92;
            *(float *)a4 = v90;
            *(_DWORD *)(a4 + 4) = v61;
            *(float *)(a4 + 8) = v62;
          }
          *((_DWORD *)this + 14) = v57;
        }
      }
      ++v35;
      LODWORD(v15) = v36 + v35;
      if ( v35 > v95 )
      {
        ++v34;
        a4 = *(_DWORD *)v93;
        v32 = v36 + v35;
        v33 = v69;
        if ( v34 > v96 )
          v34 = v94;
        goto LABEL_41;
      }
    }
    if ( v84 < 0.0 )
    {
      v37 = (float *)*((_DWORD *)this + 14);
      a4 = -1038090240;
      v86 = v79;
      v87 = LODWORD(v80);
      v88 = v81;
      v89 = v82;
      v15 = v85;
      v38 = (float *)*((_DWORD *)this + 15);
      v88 = -8388609;
      v90 = v83;
      v92 = v85;
      v91 = -1038090240;
      if ( v37 == v38 )
      {
        std::vector<AABB>::_M_emplace_back_aux<AABB const&>(v64, &v86);
      }
      else
      {
        if ( v37 )
        {
          v39 = v87;
          v40 = v88;
          v41 = v89;
          *(_DWORD *)v37 = v86;
          *((_DWORD *)v37 + 1) = v39;
          *((_DWORD *)v37 + 2) = v40;
          v37[3] = v41;
          v42 = v91;
          v15 = v92;
          v37[4] = v90;
          *((_DWORD *)v37 + 5) = v42;
          v37[6] = v15;
        }
        *((_DWORD *)this + 14) = v37 + 7;
      }
    }
  }
  else
  {
    v64 = (void **)((char *)this + 52);
  }
  v16 = v80;
  if ( a3 )
  {
    *a3 = 0.0;
    v17 = (int)v16;
    v18 = v16 < (float)(int)v16;
    v19 = v83 + 1.0;
    if ( v18 )
      --v17;
    v20 = (int)v19;
    if ( v19 < (float)(int)v19 )
      --v20;
    v21 = v20 + 1;
    v68 = v21;
    if ( v17 != v21 )
    {
      v22 = 0x7FFFFFFF;
      do
      {
        v23 = (int)v82;
        v24 = v85 + 1.0;
        v25 = (int)(float)(v85 + 1.0);
        if ( v82 < (float)(int)v82 )
          --v23;
        if ( v24 >= (float)v25 )
          v21 = (int)(float)(v85 + 1.0);
        else
          LODWORD(v15) = (int)(float)(v85 + 1.0);
        if ( v24 < (float)v25 )
          v21 = LODWORD(v15) - 1;
        v67 = ++v21;
        if ( v23 != v21 )
        {
          do
          {
            v26 = (int)(float)(*(float *)&v81 - 1.0);
            v27 = v84 + 1.0;
            v28 = (int)(float)(v84 + 1.0);
            if ( (float)(*(float *)&v81 - 1.0) < (float)v26 )
              --v26;
            if ( v27 >= (float)v28 )
              v4 = (int)(float)(v84 + 1.0);
            else
              LODWORD(v15) = (int)(float)(v84 + 1.0);
            if ( v27 < (float)v28 )
              v4 = LODWORD(v15) - 1;
            if ( v26 != ++v4 )
            {
              do
              {
                TileSource::getTile((TileSource *)v93, this, v17, v26, v23);
                v21 = v26;
                v15 = *(float *)&v17;
                v29 = (float *)Tile::tiles[v93[0]];
                if ( v29 )
                {
                  (*(void (__fastcall **)(_DWORD, TileSource *, int, int, int, int *, void **))(*(_DWORD *)v29 + 52))(
                    Tile::tiles[v93[0]],
                    this,
                    v17,
                    v26,
                    v23,
                    &v79,
                    v64);
                  v30 = v29[24];
                  v21 = v22 > v26 && v30 != 0.0;
                  if ( v21 )
                  {
                    v22 = v26;
                    *a3 = v30;
                  }
                }
                ++v26;
              }
              while ( v4 != v26 );
            }
            ++v23;
          }
          while ( v67 != v23 );
        }
        ++v17;
      }
      while ( v68 != v17 );
    }
    return v64;
  }
  v43 = (int)v80;
  v44 = v83 + 1.0;
  if ( v80 < (float)(int)v80 )
    --v43;
  v45 = (int)v44;
  if ( v44 < (float)(int)v44 )
    --v45;
  v66 = v45 + 1;
  if ( v43 == v45 + 1 )
    return v64;
  do
  {
    v46 = (int)v82;
    if ( v82 < (float)(int)v82 )
      --v46;
    v47 = (int)(float)(v85 + 1.0);
    if ( (float)(v85 + 1.0) < (float)v47 )
      --v47;
    for ( i = v47 + 1; i != v46; ++v46 )
    {
      if ( TileSource::hasTile(this, v43, 64, v46) )
      {
        v49 = (int)(float)(*(float *)&v81 - 1.0);
        v50 = v84 + 1.0;
        v51 = (int)(float)(v84 + 1.0);
        if ( (float)(*(float *)&v81 - 1.0) < (float)v49 )
          --v49;
        if ( v50 >= (float)v51 )
          a4 = (int)(float)(v84 + 1.0);
        else
          v48 = (int)(float)(v84 + 1.0);
        if ( v50 < (float)v51 )
          a4 = v48 - 1;
        v52 = a4 + 1;
        while ( v52 != v49 )
        {
          TileSource::getTile((TileSource *)v93, this, v43, v49, v46);
          v53 = v49++;
          v54 = Tile::tiles[v93[0]];
          if ( v54 )
            (*(void (__fastcall **)(int, TileSource *, int, int, int, int *, void **))(*(_DWORD *)v54 + 52))(
              v54,
              this,
              v43,
              v53,
              v46,
              &v79,
              v64);
        }
      }
      a4 = i;
    }
    ++v43;
  }
  while ( v66 != v43 );
  return v64;
}


// ===== _ZN10TileSource11getEntitiesEiRK4AABBP6Entity @ 0x1fe358 =====
char *__fastcall TileSource::getEntities(TileSource *this, int a2, const AABB *a3, Entity *a4)
{
  int Level; // r0
  int v8; // r11
  int v9; // r7
  int v10; // r9
  int v11; // r10
  int v12; // r10
  int Chunk; // r0
  int v14; // r0
  Entity **v15; // r4
  Entity **v16; // r11
  Entity *v17; // r0
  Entity *v18; // t1
  int *v19; // r2
  int *v20; // r0
  int v21; // r1
  int v22; // r2
  Level *v24; // r0
  _DWORD *v25; // r4
  Entity *v26; // r0
  _DWORD *v27; // r3
  int v29; // [sp+10h] [bp-18h]
  int v30; // [sp+18h] [bp-10h]
  int v31[2]; // [sp+20h] [bp-8h] BYREF
  _BYTE v32[12]; // [sp+28h] [bp+0h] BYREF
  _BYTE v33[12]; // [sp+34h] [bp+Ch] BYREF
  int v34; // [sp+40h] [bp+18h] BYREF
  int v35; // [sp+48h] [bp+20h]
  int v36; // [sp+4Ch] [bp+24h]
  int v37; // [sp+54h] [bp+2Ch]
  int v38; // [sp+68h] [bp+40h]

  *((_DWORD *)this + 11) = *((_DWORD *)this + 10);
  TilePos::TilePos(v32, (char *)a3 + 4);
  TilePos::TilePos(v33, (char *)a3 + 16);
  Bounds::Bounds((Bounds *)&v34, (const TilePos *)v32, (const TilePos *)v33, 16, 1);
  Level = TileSource::getLevel(this);
  if ( *(_BYTE *)(Level + 12) )
  {
    v24 = (Level *)TileSource::getLevel(this);
    v25 = *(_DWORD **)(Level::getEntityIdMap(v24) + 8);
    if ( !v25 )
      return (char *)this + 40;
    while ( 1 )
    {
      v26 = (Entity *)v25[4];
      if ( v26 == a4 || !Entity::isInstanceOf(v26, a2) || !AABB::intersects((AABB *)(v25[4] + 140), a3) )
        goto LABEL_24;
      v27 = (_DWORD *)*((_DWORD *)this + 11);
      if ( v27 == *((_DWORD **)this + 12) )
      {
        std::vector<Entity *>::_M_emplace_back_aux<Entity * const&>((void **)this + 10, v25 + 4);
LABEL_24:
        v25 = (_DWORD *)*v25;
        if ( !v25 )
          return (char *)this + 40;
      }
      else
      {
        if ( v27 )
        {
          *v27 = v25[4];
          v27 = (_DWORD *)*((_DWORD *)this + 11);
        }
        v25 = (_DWORD *)*v25;
        *((_DWORD *)this + 11) = v27 + 1;
        if ( !v25 )
          return (char *)this + 40;
      }
    }
  }
  v8 = *(unsigned __int8 *)(Level + 12);
  v9 = v34;
  v10 = v35;
  v11 = v38;
  v30 = v38;
LABEL_3:
  v12 = v11 + v9 - v8;
  v29 = v8 - v9;
  while ( v9 != v12 )
  {
    v31[0] = v9;
    v31[1] = v10;
    Chunk = TileSource::getChunk(this, (const ChunkPos *)v31);
    if ( Chunk )
    {
      v14 = Chunk + 86016;
      v15 = *(Entity ***)(v14 + 336);
      if ( *(Entity ***)(v14 + 332) != v15 )
      {
        v16 = *(Entity ***)(v14 + 332);
        while ( 1 )
        {
          v18 = *v16++;
          v17 = v18;
          if ( a4 == v18
            || !Entity::isInstanceOf(v17, a2)
            || !AABB::intersects((Entity *)((char *)*(v16 - 1) + 140), a3) )
          {
            goto LABEL_8;
          }
          v19 = (int *)*((_DWORD *)this + 11);
          v20 = (int *)*((_DWORD *)this + 12);
          v21 = (int)*(v16 - 1);
          v31[0] = v21;
          if ( v19 == v20 )
          {
            std::vector<Entity *>::_M_emplace_back_aux<Entity *>((void **)this + 10, v31);
LABEL_8:
            if ( v15 == v16 )
              break;
          }
          else
          {
            if ( v19 )
            {
              *v19 = v21;
              v19 = (int *)*((_DWORD *)this + 11);
            }
            *((_DWORD *)this + 11) = v19 + 1;
            if ( v15 == v16 )
              break;
          }
        }
      }
    }
    ++v9;
    v22 = v29 + v9;
    if ( v9 > v36 )
    {
      ++v10;
      v9 = v34;
      v8 = v22;
      v11 = v30;
      if ( v10 > v37 )
        v10 = v35;
      goto LABEL_3;
    }
  }
  return (char *)this + 40;
}


// ===== _ZN10TileSource22getNearestEntityOfTypeEP6Entityffffi @ 0x1fe4d0 =====
int __fastcall TileSource::getNearestEntityOfType(
        TileSource *this,
        Entity *a2,
        float a3,
        float a4,
        float a5,
        float a6,
        int a7)
{
  char *Entities; // r0
  int v12; // r4
  int result; // r0
  float v14; // s14
  int v15; // r2
  int v16; // r5
  float *v17; // r3
  _BOOL4 v18; // r1
  float v19; // [sp+4h] [bp-44h] BYREF
  float v20; // [sp+8h] [bp-40h]
  float v21; // [sp+Ch] [bp-3Ch]
  float v22[7]; // [sp+10h] [bp-38h] BYREF
  float v23[7]; // [sp+2Ch] [bp-1Ch] BYREF

  v20 = a4;
  v21 = a5;
  v23[1] = a4;
  v23[2] = a5;
  v19 = a3;
  v23[0] = a3;
  AABB::AABB((int)v22, &v19, v23);
  v19 = a6;
  v20 = a6;
  v21 = a6;
  AABB::grow((int)v23, v22, &v19);
  Entities = TileSource::getEntities(this, a7, (const AABB *)v23, a2);
  v12 = *(_DWORD *)Entities;
  result = (*((_DWORD *)Entities + 1) - *(_DWORD *)Entities) >> 2;
  if ( result )
  {
    v14 = -1.0;
    v15 = 0;
    v16 = 4 * result;
    result = 0;
    do
    {
      v17 = *(float **)(v12 + v15);
      v15 += 4;
      v18 = (float)((float)((float)((float)(v17[8] - a5) * (float)(v17[8] - a5))
                          + (float)((float)(v17[7] - a4) * (float)(v17[7] - a4)))
                  + (float)((float)(v17[6] - a3) * (float)(v17[6] - a3))) < v14;
      if ( v14 < 0.0 )
        v18 = 1;
      if ( v18 )
      {
        v14 = (float)((float)((float)(v17[8] - a5) * (float)(v17[8] - a5))
                    + (float)((float)(v17[7] - a4) * (float)(v17[7] - a4)))
            + (float)((float)(v17[6] - a3) * (float)(v17[6] - a3));
        result = (int)v17;
      }
    }
    while ( v15 != v16 );
  }
  return result;
}


// ===== _ZN10TileSource11getEntitiesEP6EntityRK4AABB @ 0x1fe5a4 =====
void **__fastcall TileSource::getEntities(TileSource *this, Entity *a2, const AABB *a3)
{
  int v3; // r8
  int v4; // r11
  int Level; // r0
  int v9; // r3
  float v10; // s15
  int v11; // r5
  float v12; // s14
  float v13; // s15
  int v14; // r11
  int v15; // r10
  float v16; // s14
  float v17; // s13
  void **v18; // r9
  int v19; // r8
  int v20; // r11
  int v21; // r2
  int Chunk; // r0
  _DWORD *j; // r5
  Entity *v24; // r0
  int *v25; // r3
  int *v26; // r1
  int v27; // r2
  Level *v29; // r0
  _DWORD *i; // r5
  int v31; // r0
  _DWORD *v32; // r3
  int v33; // [sp+14h] [bp-10h]
  int v34; // [sp+1Ch] [bp-8h] BYREF

  *((_DWORD *)this + 11) = *((_DWORD *)this + 10);
  Level = TileSource::getLevel(this);
  v9 = *(unsigned __int8 *)(Level + 12);
  if ( *(_BYTE *)(Level + 12) )
  {
    v18 = (void **)((char *)this + 40);
    v29 = (Level *)TileSource::getLevel(this);
    for ( i = *(_DWORD **)(Level::getEntityIdMap(v29) + 8); i; i = (_DWORD *)*i )
    {
      v31 = i[4];
      if ( (Entity *)v31 != a2 && AABB::intersects((AABB *)(v31 + 140), a3) )
      {
        v32 = (_DWORD *)*((_DWORD *)this + 11);
        if ( v32 == *((_DWORD **)this + 12) )
        {
          std::vector<Entity *>::_M_emplace_back_aux<Entity * const&>((void **)this + 10, i + 4);
        }
        else
        {
          if ( v32 )
          {
            *v32 = i[4];
            v32 = (_DWORD *)*((_DWORD *)this + 11);
          }
          *((_DWORD *)this + 11) = v32 + 1;
        }
      }
    }
  }
  else
  {
    v10 = (float)(*((float *)a3 + 1) + -2.0) * 0.0625;
    v11 = (int)v10;
    if ( v10 < (float)(int)v10 )
      --v11;
    v12 = (float)(*((float *)a3 + 4) + 2.0) * 0.0625;
    if ( v12 >= (float)(int)v12 )
      v4 = (int)v12;
    else
      v9 = (int)v12;
    v13 = (float)(*((float *)a3 + 3) + -2.0) * 0.0625;
    if ( v12 < (float)(int)v12 )
      v4 = v9 - 1;
    v14 = v4 + 1;
    v33 = v14;
    v15 = (int)v13;
    if ( v13 < (float)(int)v13 )
      --v15;
    v16 = (float)(*((float *)a3 + 6) + 2.0) * 0.0625;
    v17 = (float)(int)v16;
    if ( v16 >= v17 )
      v3 = (int)v16;
    else
      v9 = (int)v16;
    if ( v16 < v17 )
      v3 = v9 - 1;
    if ( v11 == v14 )
    {
      v18 = (void **)((char *)this + 40);
    }
    else
    {
      v19 = v3 + 1;
      v18 = (void **)((char *)this + 40);
      do
      {
        if ( v15 != v19 )
        {
          v20 = v15;
          do
          {
            v21 = v20++;
            Chunk = TileSource::getChunk(this, v11, v21);
            if ( Chunk )
              LevelChunk::getEntities(Chunk, (int)a2, a3, (int)this + 40);
          }
          while ( v20 != v19 );
        }
        ++v11;
      }
      while ( v33 != v11 );
    }
  }
  for ( j = *(_DWORD **)(TileSource::getLevel(this) + 68); j; j = (_DWORD *)*j )
  {
    v24 = (Entity *)j[1];
    if ( v24 != a2
      && (*(int (__fastcall **)(Entity *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v24 + 112))(
           v24,
           *((_DWORD *)a3 + 1),
           *((_DWORD *)a3 + 2),
           *((_DWORD *)a3 + 3),
           *((_DWORD *)a3 + 4),
           *((_DWORD *)a3 + 5),
           *((_DWORD *)a3 + 6)) )
    {
      v25 = (int *)*((_DWORD *)this + 11);
      v26 = (int *)*((_DWORD *)this + 12);
      v27 = j[1];
      v34 = v27;
      if ( v25 == v26 )
      {
        std::vector<Entity *>::_M_emplace_back_aux<Entity *>(v18, &v34);
      }
      else
      {
        if ( v25 )
        {
          *v25 = v27;
          v25 = (int *)*((_DWORD *)this + 11);
        }
        *((_DWORD *)this + 11) = v25 + 1;
      }
    }
  }
  return v18;
}


// ===== _ZN10TileSource24isUnobstructedByEntitiesERK4AABBP6Entity @ 0x1fe778 =====
int __fastcall TileSource::isUnobstructedByEntities(TileSource *this, const AABB *a2, Entity *a3)
{
  void **Entities; // r0
  int v4; // r4
  int v5; // r1
  int v6; // r3
  int v7; // r2
  int v8; // t1
  int result; // r0

  Entities = TileSource::getEntities(this, a3, a2);
  v4 = ((_BYTE *)Entities[1] - (_BYTE *)*Entities) >> 2;
  if ( !v4 )
    return 1;
  v5 = (int)*Entities - 4;
  v6 = 0;
  while ( 1 )
  {
    v8 = *(_DWORD *)(v5 + 4);
    v5 += 4;
    v7 = v8;
    ++v6;
    result = *(unsigned __int8 *)(v8 + 321);
    if ( !*(_BYTE *)(v8 + 321) )
    {
      if ( *(_BYTE *)(v7 + 268) )
        break;
    }
    if ( v6 == v4 )
      return 1;
  }
  return result;
}


// ===== _ZN10TileSource8mayPlaceE6TileIDRK7TilePosaP3MobbP6Entity @ 0x1fe7b4 =====
int __fastcall TileSource::mayPlace(TileSource *a1, _BYTE *a2, TilePos *a3, int a4, int a5, char a6, Entity *a7)
{
  int v10; // r6
  int v11; // r5
  AABB *v12; // r6
  int TilePtr; // [sp+18h] [bp-2Ch]
  _BYTE v16[32]; // [sp+24h] [bp-20h] BYREF

  v10 = a5;
  TilePtr = TileSource::getTilePtr(a1, a3);
  v11 = Tile::tiles[(unsigned __int8)*a2];
  AABB::AABB((AABB *)v16);
  if ( a5 )
    v10 = (*(int (__fastcall **)(int, int, _DWORD, _DWORD, _DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v11 + 160))(
            v11,
            a5,
            *(_DWORD *)a3,
            *((_DWORD *)a3 + 1),
            *((_DWORD *)a3 + 2),
            a4,
            0,
            0,
            0,
            0);
  if ( a6 )
    v12 = (AABB *)&AABB::EMPTY;
  else
    v12 = (AABB *)(*(int (__fastcall **)(int, TileSource *, _DWORD, _DWORD, _DWORD, _BYTE *, int, _DWORD, _DWORD))(*(_DWORD *)v11 + 48))(
                    v11,
                    a1,
                    *(_DWORD *)a3,
                    *((_DWORD *)a3 + 1),
                    *((_DWORD *)a3 + 2),
                    v16,
                    v10,
                    0,
                    0);
  if ( *((_DWORD *)a3 + 1) <= 0x7Fu
    && (AABB::isEmpty(v12) || TileSource::isUnobstructedByEntities(a1, v12, a7))
    && (!TilePtr || *(_BYTE *)(TilePtr + 80))
    && *a2 )
  {
    return (*(int (__fastcall **)(int, TileSource *, _DWORD, _DWORD, _DWORD, int))(*(_DWORD *)v11 + 68))(
             v11,
             a1,
             *(_DWORD *)a3,
             *((_DWORD *)a3 + 1),
             *((_DWORD *)a3 + 2),
             a4);
  }
  else
  {
    return 0;
  }
}


// ===== _ZN10TileSource14setTileAndDataERK7TilePos8FullTilei @ 0x2030e8 =====
LevelChunk *__fastcall TileSource::setTileAndData(TileSource *a1, int *a2, unsigned __int8 *a3, int a4)
{
  LevelChunk *result; // r0
  LevelChunk *v9; // r11
  _BOOL4 shouldFireEvents; // r10
  unsigned __int8 v11; // lr
  TileSource *v12; // r1
  int v13; // r0
  int v14; // r6
  unsigned __int8 v15; // lr
  int v16; // r3
  int v17; // r1
  int v18; // r2
  int v19; // r3
  __int16 v20[4]; // [sp+10h] [bp-1Ch] BYREF
  unsigned __int8 v21; // [sp+18h] [bp-14h] BYREF
  unsigned __int8 v22; // [sp+19h] [bp-13h]
  int v23[3]; // [sp+20h] [bp-Ch] BYREF

  if ( (unsigned int)a2[1] > 0x7F )
    return 0;
  ChunkPos::ChunkPos(v23, a2);
  result = (LevelChunk *)TileSource::getWritableChunk(a1, (const ChunkPos *)v23);
  v9 = result;
  if ( result )
  {
    shouldFireEvents = TileSource::shouldFireEvents(a1, result);
    ChunkTilePos::ChunkTilePos((ChunkTilePos *)v23, (const TilePos *)a2);
    v11 = a3[1];
    if ( shouldFireEvents )
      v12 = a1;
    else
      v12 = 0;
    v21 = *a3;
    v22 = v11;
    LevelChunk::setTileAndData((unsigned __int8 *)v20, v9, (unsigned __int8 *)v23, &v21, v12);
    v13 = *a3;
    if ( *(unsigned __int8 *)(Tile::rail + 68) == v13 || *(unsigned __int8 *)(Tile::goldenRail + 68) == v13 )
    {
      ChunkTilePos::ChunkTilePos((ChunkTilePos *)v23, (const TilePos *)a2);
      v16 = (BYTE1(v23[0]) << 7) | (LOBYTE(v23[0]) << 11) | BYTE2(v23[0]);
      v17 = v16 >> 1;
      v18 = *((unsigned __int8 *)v9 + v16 + 2616);
      if ( (v23[0] & 0x10000) != 0 )
        v19 = *((unsigned __int8 *)v9 + v17 + 35384) >> 4;
      else
        LOBYTE(v19) = *((_BYTE *)v9 + v17 + 35384) & 0xF;
      v14 = v18;
      *a3 = v18;
      a3[1] = v19;
    }
    else
    {
      v14 = *a3;
    }
    if ( v20[0] != *(__int16 *)a3 && shouldFireEvents )
    {
      v15 = a3[1];
      v21 = v14;
      v22 = v15;
      LOWORD(v23[0]) = v20[0];
      TileSource::_tileChanged(a1, a2, (char *)&v21, (char *)v23, a4);
      v14 = *a3;
    }
    return (LevelChunk *)(LOBYTE(v20[0]) != v14);
  }
  return result;
}


// ===== _ZN10TileSource7setTileEiii6TileIDi @ 0x203d48 =====
LevelChunk *__fastcall TileSource::setTile(TileSource *a1, int a2, int a3, int a4, unsigned __int8 *a5, int a6)
{
  unsigned __int8 v6; // r4
  unsigned __int8 v8[4]; // [sp+0h] [bp-14h] BYREF
  int v9[4]; // [sp+4h] [bp-10h] BYREF

  v9[0] = a2;
  v9[1] = a3;
  v6 = *a5;
  v9[2] = a4;
  v8[0] = v6;
  v8[1] = 0;
  return TileSource::setTileAndData(a1, v9, v8, a6);
}


// ===== _ZN10TileSource15setTileNoUpdateEiii6TileID @ 0x20441c =====
LevelChunk *__fastcall TileSource::setTileNoUpdate(TileSource *a1, int a2, int a3, int a4, unsigned __int8 *a5)
{
  unsigned __int8 v5; // r4
  unsigned __int8 v7[4]; // [sp+0h] [bp-14h] BYREF
  int v8[4]; // [sp+4h] [bp-10h] BYREF

  v8[0] = a2;
  v8[1] = a3;
  v5 = *a5;
  v8[2] = a4;
  v7[1] = 0;
  v7[0] = v5;
  return TileSource::setTileAndData(a1, v8, v7, 4);
}


// ===== _ZN10TileSource22setTileAndDataNoUpdateEiii8FullTile @ 0x204444 =====
LevelChunk *__fastcall TileSource::setTileAndDataNoUpdate(TileSource *a1, int a2, int a3, int a4, unsigned __int8 *a5)
{
  unsigned __int8 v5; // r5
  unsigned __int8 v6; // r4
  unsigned __int8 v8[4]; // [sp+0h] [bp-14h] BYREF
  int v9[4]; // [sp+4h] [bp-10h] BYREF

  v9[0] = a2;
  v9[1] = a3;
  v5 = *a5;
  v6 = a5[1];
  v9[2] = a4;
  v8[0] = v5;
  v8[1] = v6;
  return TileSource::setTileAndData(a1, v9, v8, 4);
}


// ===== _ZN10TileSource10removeTileEiii @ 0x204864 =====
LevelChunk *__fastcall TileSource::removeTile(TileSource *this, int a2, int a3, int a4)
{
  unsigned __int8 v5[4]; // [sp+0h] [bp-10h] BYREF
  int v6[3]; // [sp+4h] [bp-Ch] BYREF

  v6[0] = a2;
  v6[1] = a3;
  v6[2] = a4;
  v5[0] = 0;
  v5[1] = 0;
  return TileSource::setTileAndData(this, v6, v5, 3);
}


// ===== _ZN10TileSource14setTileAndDataEiii8FullTilei @ 0x2048dc =====
LevelChunk *__fastcall TileSource::setTileAndData(TileSource *a1, int a2, int a3, int a4, unsigned __int8 *a5, int a6)
{
  unsigned __int8 v6; // r5
  unsigned __int8 v7; // r4
  unsigned __int8 v9[4]; // [sp+0h] [bp-14h] BYREF
  int v10[4]; // [sp+4h] [bp-10h] BYREF

  v10[0] = a2;
  v10[1] = a3;
  v6 = *a5;
  v7 = a5[1];
  v10[2] = a4;
  v9[0] = v6;
  v9[1] = v7;
  return TileSource::setTileAndData(a1, v10, v9, a6);
}


// ===== DATA _ZTV10TileSource @ 0x431f48 =====
// hex: 0000000000000000bd3a1c001d3b1c000000000000000000addb1c0099e31c00
// ===== DATA _ZTV10TileSource_ptr @ 0x4820c0 =====
// hex: 481f430010ccf900e8d9f900acd9f900003d4300f0d64300d8fa4200583c4300
