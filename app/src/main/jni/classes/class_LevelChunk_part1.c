// ===== _ZN10LevelChunknwEj @ 0x1d4f28 =====
int __fastcall LevelChunk::operator new(LevelChunk *this, unsigned int a2)
{
  return PoolAllocator::get((PoolAllocator *)&levelChunkPool);
}


// ===== _ZN10LevelChunkdlEPv @ 0x1d4f3c =====
void __fastcall LevelChunk::operator delete(void *a1)
{
  PoolAllocator::release((PoolAllocator *)&levelChunkPool, a1);
}


// ===== _ZN10LevelChunk14trimMemoryPoolEv @ 0x1d4f54 =====
int __fastcall LevelChunk::trimMemoryPool(LevelChunk *this)
{
  return PoolAllocator::trim((PoolAllocator *)&levelChunkPool);
}


// ===== _ZN10LevelChunkC1ER5LevelRK8ChunkPosb @ 0x1d4f88 =====
// Alternative name is '_ZN10LevelChunkC2ER5LevelRK8ChunkPosb'
void __fastcall LevelChunk::LevelChunk(LevelChunk *this, Level *a2, const ChunkPos *a3, bool a4)
{
  int v7; // r0
  int v8; // r1
  int v9; // r4
  int v10; // r6
  unsigned int TimeMs; // r0
  char *v12; // r2
  int v13; // r3
  unsigned int v14; // r1
  char *v15; // r0
  unsigned int v16; // r0
  size_t v17; // r9
  void *v18; // r10
  LevelChunk *v19; // r2
  _DWORD v20[3]; // [sp+4h] [bp-Ch] BYREF

  *(_DWORD *)this = a2;
  TilePos::TilePos((LevelChunk *)((char *)this + 4), a3, 0);
  TilePos::TilePos((TilePos *)v20, a3, 0);
  v7 = *(_DWORD *)a3;
  v8 = *((_DWORD *)a3 + 1);
  v9 = v20[2];
  v10 = v20[1] + 127;
  *((_DWORD *)this + 4) = v20[0] + 15;
  *((_DWORD *)this + 5) = v10;
  *((_DWORD *)this + 6) = v9 + 15;
  *((_DWORD *)this + 7) = v7;
  *((_DWORD *)this + 8) = v8;
  *((_BYTE *)this + 36) = a4;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_DWORD *)this + 15) = &dword_FAFC44;
  *((_BYTE *)this + 64) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_BYTE *)this + 100) = 0;
  TimeMs = getTimeMs();
  v12 = (char *)this + 104;
  v13 = 1;
  *((_BYTE *)this + 2608) = 0;
  v14 = TimeMs;
  *((_DWORD *)this + 26) = TimeMs;
  *((_DWORD *)this + 653) = 0;
  *((_DWORD *)this + 27) = TimeMs;
  do
  {
    v15 = v12 + 104;
    v12 += 4;
    v14 = v13 + 1812433253 * (v14 ^ (v14 >> 30));
    ++v13;
    *((_DWORD *)v15 - 24) = v14;
  }
  while ( v13 != 624 );
  *((_DWORD *)this + 651) = 624;
  memset((char *)this + 35384, 0, 0x4000u);
  memset((char *)this + 51768, 0, 0x4000u);
  memset((char *)this + 68152, 0, 0x4000u);
  *((_DWORD *)this + 21454) = 0;
  *((_DWORD *)this + 21455) = 0x80000000;
  *((_DWORD *)this + 21456) = 0x80000000;
  *((_DWORD *)this + 21457) = 0x80000000;
  *((_DWORD *)this + 21458) = 0x80000000;
  *((_DWORD *)this + 21587) = 0;
  *((_DWORD *)this + 21588) = 0;
  *((_DWORD *)this + 21589) = 0;
  *((_DWORD *)this + 21591) = 0;
  *((_DWORD *)this + 21592) = 0;
  *((_DWORD *)this + 21593) = 0;
  *((_DWORD *)this + 21594) = 1065353216;
  *((_DWORD *)this + 21595) = 0;
  v16 = sub_3AC360((char *)this + 86376, 10);
  *((_DWORD *)this + 21591) = v16;
  if ( v16 >= 0x40000000 )
    sub_3AC550(v16);
  v17 = 4 * v16;
  v18 = (void *)operator new(4 * v16);
  memset(v18, 0, v17);
  *((_DWORD *)this + 21590) = v18;
  memset((char *)this + 2616, 0, 0x8000u);
  memset((char *)this + 85560, 0, 0x100u);
  memset((char *)this + 84536, 0, 0x400u);
  v19 = (LevelChunk *)((char *)this + 85836);
  do
  {
    *(_DWORD *)v19 = -65405927;
    v19 = (LevelChunk *)((char *)v19 + 4);
  }
  while ( v19 != (LevelChunk *)((char *)this + 86348) );
}


// ===== _ZN10LevelChunkD1Ev @ 0x1d5154 =====
// Alternative name is '_ZN10LevelChunkD2Ev'
void __fastcall LevelChunk::~LevelChunk(LevelChunk *this)
{
  void **v1; // r6
  _DWORD *v2; // r4
  int v4; // r0
  _DWORD *v5; // r5
  void *v6; // r0
  int *v7; // r4
  int *v8; // r5
  void *v9; // r0
  int v10; // r0
  int v11; // t1
  void *v12; // r0
  int v13; // r3
  void *v14; // r0
  void *v15; // r0
  unsigned int *v16; // r3
  int v17; // r2

  v1 = (void **)((char *)this + 86016);
  v2 = (_DWORD *)*((_DWORD *)this + 21592);
  if ( v2 )
  {
    while ( 1 )
    {
      v4 = v2[2];
      v5 = (_DWORD *)*v2;
      if ( v4 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 4))(v4);
      v2[2] = 0;
      operator delete(v2);
      if ( !v5 )
        break;
      v2 = v5;
    }
  }
  memset(v1[86], 0, 4 * (_DWORD)v1[87]);
  v6 = v1[86];
  v1[89] = 0;
  v1[88] = 0;
  operator delete(v6);
  v7 = (int *)v1[83];
  v8 = (int *)v1[84];
  if ( v7 == v8 )
  {
    v9 = v1[83];
  }
  else
  {
    do
    {
      v11 = *v7++;
      v10 = v11;
      if ( v11 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v10 + 4))(v10);
      *(v7 - 1) = 0;
    }
    while ( v8 != v7 );
    v9 = v1[83];
  }
  if ( v9 )
    operator delete(v9);
  v12 = (void *)*((_DWORD *)this + 22);
  if ( v12 )
    operator delete(v12);
  v13 = *((_DWORD *)this + 15);
  v14 = (void *)(v13 - 12);
  if ( (int *)(v13 - 12) != &dword_FAFC38 )
  {
    v16 = (unsigned int *)(v13 - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v14);
  }
  v15 = (void *)*((_DWORD *)this + 12);
  if ( v15 )
    operator delete(v15);
}


// ===== _ZN10LevelChunk18_resetDirtyCounterERii @ 0x1d5234 =====
void __fastcall LevelChunk::_resetDirtyCounter(LevelChunk *this, int *a2, int a3)
{
  if ( *a2 < a3 )
    *a2 = a3;
  else
    *a2 = *a2;
}


// ===== _ZN10LevelChunk15recalcHeightmapEv @ 0x1d5274 =====
_DWORD *__fastcall LevelChunk::recalcHeightmap(_DWORD *this)
{
  int v1; // r10
  int v2; // r9
  int i; // r8
  char v4; // r3
  int v5; // r5
  int v6; // r6
  char *v7; // r2
  int v8; // t1
  char v9; // r1
  char *v10; // r2
  int v11; // r6
  int v12; // r3
  char *v13; // r7
  int v14; // t1
  int v15; // r7
  int v16; // r1
  char v17; // r11
  bool v18; // nf
  int v19; // r7
  int v20; // r12
  unsigned int v21; // r7
  char *v22; // [sp+10h] [bp-8h]

  v1 = 0;
  v2 = *this;
  do
  {
    for ( i = 0; i != 16; ++i )
    {
LABEL_4:
      v4 = 127;
      v5 = (v1 << 11) | (i << 7);
      v6 = v5 | 0x7F;
      v7 = (char *)this + (v5 | 0x7F) + 2616;
      *((_WORD *)this + 16 * i + v1 + 42918) = -999;
      do
      {
        v8 = (unsigned __int8)*--v7;
        v9 = v4 - 1;
        if ( Tile::lightBlock[v8] )
          break;
        --v4;
      }
      while ( v9 );
      *((_BYTE *)this + ((16 * i) | v1) + 85560) = v4;
      if ( !*(_BYTE *)(v2 + 2609) )
      {
        v10 = (char *)this + v6 + 2617;
        v22 = (char *)this + v6 + 2490;
        v11 = -2490 - (_DWORD)this - v6;
        v12 = (unsigned __int8)Brightness::MAX;
        while ( 1 )
        {
          v13 = &v10[v11];
          v14 = (unsigned __int8)*--v10;
          v15 = (unsigned int)v13 | v5;
          v16 = v15 >> 1;
          v12 -= (unsigned __int8)Tile::lightBlock[v14];
          if ( v12 <= 0 )
            break;
          v17 = (char)this;
          v19 = v15 << 31;
          v18 = v19 < 0;
          v20 = (int)(this + 12942);
          if ( v19 < 0 )
            v21 = *(unsigned __int8 *)(v20 + v16);
          else
            v21 = (unsigned int)(this + 12942);
          if ( v18 )
          {
            v21 &= 0xFu;
          }
          else
          {
            v17 = *(_BYTE *)(v21 + v16);
            v20 = v12 & 0xF;
          }
          if ( v18 )
            v21 |= 16 * v12;
          else
            v17 &= 0xF0u;
          if ( v18 )
            *(_BYTE *)(v20 + v16) = v21;
          else
            LOBYTE(v20) = v17 | v20;
          if ( !v18 )
            *(_BYTE *)(v21 + v16) = v20;
          if ( v10 == v22 )
          {
            if ( ++i != 16 )
              goto LABEL_4;
            goto LABEL_26;
          }
        }
      }
    }
LABEL_26:
    ++v1;
  }
  while ( v1 != 16 );
  return this;
}


// ===== _ZN10LevelChunk4isAtEii @ 0x1d53a8 =====
bool __fastcall LevelChunk::isAt(LevelChunk *this, int a2, int a3)
{
  return *((_DWORD *)this + 7) == a2 && *((_DWORD *)this + 8) == a3;
}


// ===== _ZN10LevelChunk17recalcBlockLightsEv @ 0x1d53d8 =====
void __fastcall LevelChunk::recalcBlockLights(LevelChunk *this)
{
  ;
}


// ===== _ZN10LevelChunk7setDataERK12ChunkTilePosi @ 0x1d53dc =====
int __fastcall LevelChunk::setData(int *a1, unsigned __int8 *a2, int a3)
{
  bool v3; // zf
  int v4; // r4
  unsigned int v5; // r1
  char v6; // r2

  v3 = (a2[2] & 1) == 0;
  v4 = ((a2[1] << 7) | (*a2 << 11) | a2[2]) >> 1;
  v5 = *((unsigned __int8 *)a1 + v4 + 35384);
  if ( v3 )
  {
    if ( (v5 & 0xF) != a3 )
    {
      v6 = a3 & 0xF | v5 & 0xF0;
LABEL_7:
      *((_BYTE *)a1 + v4 + 35384) = v6;
      LevelChunk::_resetDirtyCounter((LevelChunk *)a1, a1 + 21455, 0);
      return 1;
    }
  }
  else if ( a3 != v5 >> 4 )
  {
    v6 = v5 & 0xF | (16 * a3);
    goto LABEL_7;
  }
  return 0;
}


// ===== _ZN10LevelChunk13getBrightnessERK10LightLayerRK12ChunkTilePos @ 0x1d5440 =====
_BYTE *__fastcall LevelChunk::getBrightness(_BYTE *result, int a2, char *a3, unsigned __int8 *a4)
{
  int v4; // r3
  bool v5; // zf
  unsigned int v6; // r3
  int v7; // r3

  if ( a3 != &LightLayer::Sky )
  {
    if ( a3 != &LightLayer::Block )
    {
      *result = Brightness::MIN;
      return result;
    }
    v7 = (a4[1] << 7) | (*a4 << 11) | a4[2];
    v5 = (v7 & 1) == 0;
    v6 = *(unsigned __int8 *)(a2 + 68152 + (v7 >> 1));
    if ( !v5 )
      goto LABEL_8;
LABEL_6:
    *result = v6 & 0xF;
    return result;
  }
  v4 = (a4[1] << 7) | (*a4 << 11) | a4[2];
  v5 = (v4 & 1) == 0;
  v6 = *(unsigned __int8 *)(a2 + 51768 + (v4 >> 1));
  if ( v5 )
    goto LABEL_6;
LABEL_8:
  *result = v6 >> 4;
  return result;
}


// ===== _ZN10LevelChunk13setBrightnessERK10LightLayerRK12ChunkTilePos10Brightness @ 0x1d54c4 =====
void __fastcall LevelChunk::setBrightness(int *a1, char *a2, unsigned __int8 *a3, char *a4)
{
  char v4; // r1
  int v5; // r2
  bool v6; // zf
  int v7; // r3
  int *v8; // r2
  char v9; // r4
  char v10; // r4
  char v11; // r1
  char v12; // r5
  bool v13; // zf
  int v14; // r2
  int *v15; // r3
  char v16; // r1
  char v17; // r1
  char v18; // r5

  if ( a2 == &LightLayer::Sky )
  {
    v12 = *a4;
    v13 = (a3[2] & 1) == 0;
    v14 = ((a3[1] << 7) | (*a3 << 11) | a3[2]) >> 1;
    v15 = a1 + 12942;
    if ( v13 )
      v12 &= 0xFu;
    v16 = *((_BYTE *)v15 + v14);
    if ( v13 )
      v17 = v16 & 0xF0;
    else
      v17 = v16 & 0xF;
    if ( v13 )
      v18 = v12 | v17;
    else
      v18 = v17 | (16 * v12);
    *((_BYTE *)v15 + v14) = v18;
  }
  else if ( a2 == &LightLayer::Block )
  {
    v4 = *a4;
    v5 = (a3[1] << 7) | (*a3 << 11) | a3[2];
    v6 = (v5 & 1) == 0;
    v7 = v5 >> 1;
    v8 = a1 + 17038;
    if ( v6 )
      v4 &= 0xFu;
    v9 = *((_BYTE *)v8 + v7);
    if ( v6 )
      v10 = v9 & 0xF0;
    else
      v10 = v9 & 0xF;
    if ( v6 )
      v11 = v4 | v10;
    else
      v11 = v10 | (16 * v4);
    *((_BYTE *)v8 + v7) = v11;
  }
  LevelChunk::_resetDirtyCounter((LevelChunk *)a1, a1 + 21455, 0);
}


// ===== _ZN10LevelChunk16getRawBrightnessERK12ChunkTilePos10Brightness @ 0x1d5578 =====
_BYTE *__fastcall LevelChunk::getRawBrightness(_BYTE *a1, int a2, unsigned __int8 *a3, unsigned __int8 *a4)
{
  unsigned int v5; // r3
  int v6; // r2
  int v7; // r0
  int v8; // r2
  unsigned int v9; // r6
  unsigned int v10; // r6
  unsigned int v11; // r6
  unsigned int v12; // r3
  unsigned int v13; // r3

  v5 = *a4;
  v6 = (a3[1] << 7) | (*a3 << 11) | a3[2];
  v7 = v6 >> 1;
  v8 = v6 & 1;
  v9 = *(unsigned __int8 *)(a2 + 51768 + v7);
  if ( v8 )
    v10 = v9 >> 4;
  else
    v10 = v9 & 0xF;
  if ( v5 >= v10 )
  {
    v11 = (unsigned __int8)Brightness::MIN;
    v12 = *(unsigned __int8 *)(a2 + 68152 + v7);
    if ( !v8 )
      goto LABEL_6;
  }
  else
  {
    v11 = (unsigned __int8)(v10 - v5);
    v12 = *(unsigned __int8 *)(a2 + 68152 + v7);
    if ( !v8 )
    {
LABEL_6:
      v13 = v12 & 0xF;
      goto LABEL_7;
    }
  }
  v13 = v12 >> 4;
LABEL_7:
  if ( v13 < v11 )
    LOBYTE(v13) = v11;
  *a1 = v13;
  return a1;
}


// ===== _ZN10LevelChunk9hasEntityER6Entity @ 0x1d55ec =====
bool __fastcall LevelChunk::hasEntity(LevelChunk *this, Entity *a2)
{
  char *v2; // r0
  Entity **v3; // r2
  Entity **v4; // r0
  Entity **v5; // r3
  bool v6; // zf

  v2 = (char *)this + 86016;
  v3 = (Entity **)*((_DWORD *)v2 + 83);
  v4 = (Entity **)*((_DWORD *)v2 + 84);
  if ( v3 != v4 && a2 != *v3 )
  {
    v5 = v3 + 1;
    do
    {
      v6 = v5 == v4;
      v3 = v5++;
    }
    while ( !v6 && a2 != *v3 );
  }
  return v3 != v4;
}


// ===== _ZN10LevelChunk12removeEntityER6Entity @ 0x1d5624 =====
_DWORD *__fastcall LevelChunk::removeEntity(_DWORD *this, Entity *a2, int a3)
{
  char *v3; // r7
  int *v6; // r5
  _DWORD *v7; // r8
  int *v8; // r2
  int *v9; // r3
  int v10; // t1
  int v11; // r3
  int v12; // r1
  int v13; // r0
  int v14; // r4
  int v15; // r0

  v3 = (char *)a2 + 86016;
  v6 = (int *)*((_DWORD *)a2 + 21587);
  v7 = this;
  v8 = (int *)*((_DWORD *)a2 + 21588);
  if ( v6 == v8 )
  {
LABEL_12:
    *this = 0;
    return this;
  }
  if ( a3 != *v6 )
  {
    v9 = v6 + 1;
    do
    {
      v6 = v9;
      if ( v9 == v8 )
        goto LABEL_12;
      v10 = *v9++;
    }
    while ( a3 != v10 );
  }
  *v6 = 0;
  v11 = *((_DWORD *)a2 + 21588);
  v12 = *(_DWORD *)(v11 - 4);
  *(_DWORD *)(v11 - 4) = 0;
  v13 = *v6;
  *v6 = v12;
  if ( v13 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v13 + 4))(v13);
  v14 = *((_DWORD *)v3 + 84);
  *((_DWORD *)v3 + 84) = v14 - 4;
  v15 = *(_DWORD *)(v14 - 4);
  if ( v15 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v15 + 4))(v15);
  *(_DWORD *)(v14 - 4) = 0;
  LevelChunk::_resetDirtyCounter(a2, (int *)a2 + 21457, 0);
  *v7 = a3;
  return v7;
}


// ===== _ZN10LevelChunk8isSkyLitERK12ChunkTilePos @ 0x1d56b4 =====
bool __fastcall LevelChunk::isSkyLit(int a1, unsigned __int8 *a2)
{
  return a2[2] >= (unsigned int)*(unsigned __int8 *)(a1 + (*a2 | (16 * a2[1])) + 85560);
}


// ===== _ZN10LevelChunk14tryChangeStateE10ChunkStateS0_ @ 0x1d56d8 =====
int __fastcall LevelChunk::tryChangeState(int a1, int a2, unsigned __int8 a3)
{
  unsigned __int8 *v3; // r0
  int v4; // r3
  bool v5; // zf
  unsigned int v6; // r4
  int result; // r0

  v3 = (unsigned __int8 *)(a1 + 64);
  __dmb(0xFu);
  do
  {
    v4 = __ldrex(v3);
    v5 = v4 == a2;
    if ( v4 != a2 )
      break;
    v6 = __strex(a3, v3);
    v5 = v6 == 0;
  }
  while ( v6 );
  result = v5;
  __dmb(0xFu);
  return result;
}


// ===== _ZN10LevelChunk11changeStateE10ChunkStateS0_ @ 0x1d5708 =====
// attributes: thunk
int __fastcall LevelChunk::changeState(int a1, int a2, unsigned __int8 a3)
{
  return LevelChunk::tryChangeState(a1, a2, a3);
}


// ===== _ZN10LevelChunk13getTileEntityERK12ChunkTilePos @ 0x1d570c =====
TileEntity *__fastcall LevelChunk::getTileEntity(int a1, unsigned __int8 *a2)
{
  int v2; // r11
  int v3; // r10
  unsigned int v4; // r9
  int ***v5; // r3
  int **v6; // r4
  unsigned int v7; // r5
  TileEntity *v9; // r4

  v2 = a2[1];
  v3 = a2[2];
  v4 = *a2;
  v5 = *(int ****)(*(_DWORD *)(a1 + 86360) + 4 * (((v2 << 16) | (v3 << 8) | v4) % *(_DWORD *)(a1 + 86364)));
  if ( !v5 )
    return 0;
  v6 = *v5;
  v7 = (unsigned int)(*v5)[3];
  while ( ((v2 << 16) | (v3 << 8) | v4) != v7
       || *((unsigned __int8 *)v6 + 4) != v4
       || *((unsigned __int8 *)v6 + 6) != v3
       || *((unsigned __int8 *)v6 + 5) != v2 )
  {
    v6 = (int **)*v6;
    if ( v6 )
    {
      v7 = (unsigned int)v6[3];
      if ( ((v2 << 16) | (v3 << 8) | v4) % *(_DWORD *)(a1 + 86364) == v7 % *(_DWORD *)(a1 + 86364) )
        continue;
    }
    return 0;
  }
  v9 = (TileEntity *)v6[2];
  if ( TileEntity::isRemoved(v9) )
    return 0;
  else
    return v9;
}


// ===== _ZN10LevelChunk13hasTileEntityERK12ChunkTilePos @ 0x1d5788 =====
int __fastcall LevelChunk::hasTileEntity(int a1, unsigned __int8 *a2)
{
  int v2; // r11
  int v3; // r10
  unsigned int v4; // r9
  unsigned int v5; // r7
  unsigned int v6; // r1
  int result; // r0
  int **v8; // r4
  int *v9; // r5

  v2 = a2[1];
  v3 = a2[2];
  v4 = *a2;
  v5 = *(_DWORD *)(a1 + 86364);
  v6 = ((v2 << 16) | (v3 << 8) | v4) % v5;
  result = *(_DWORD *)(*(_DWORD *)(a1 + 86360) + 4 * v6);
  if ( result )
  {
    v8 = *(int ***)result;
    v9 = *(int **)(*(_DWORD *)result + 12);
    while ( (int *)((v2 << 16) | (v3 << 8) | v4) != v9
         || *((unsigned __int8 *)v8 + 4) != v4
         || *((unsigned __int8 *)v8 + 6) != v3
         || *((unsigned __int8 *)v8 + 5) != v2 )
    {
      v8 = (int **)*v8;
      if ( v8 )
      {
        v9 = v8[3];
        if ( v6 == (unsigned int)v9 % v5 )
          continue;
      }
      return 0;
    }
    return 1;
  }
  return result;
}


// ===== _ZN10LevelChunk18_deserializeEntityER10TileSourceR10IDataInputRSt6vectorI10EntityLinkSaIS5_EE @ 0x1d587c =====
CompoundTag *__fastcall LevelChunk::_deserializeEntity(int **a1, TileSource *a2, IDataInput *a3, int a4)
{
  int v7; // r6
  int *v8; // r0
  int v9; // r3
  int (__fastcall *v10)(int *, int *); // r3
  int v11; // r7
  CompoundTag *result; // r0
  CompoundTag *v13; // r5
  const CompoundTag *Compound; // r0
  int v15; // r4
  int *v16; // r0
  int v17; // r3
  void (__fastcall *v18)(int *, int *); // r3
  CompoundTag *v19; // [sp+0h] [bp-14h] BYREF
  int v20; // [sp+4h] [bp-10h] BYREF
  int v21; // [sp+8h] [bp-Ch] BYREF
  int v22; // [sp+Ch] [bp-8h] BYREF

  NbtIo::read((NbtIo *)&v19, a3);
  EntityFactory::loadEntity(&v20, v19, a2);
  v7 = v20;
  if ( v20 )
  {
    v8 = *a1;
    v9 = **a1;
    v20 = 0;
    v10 = *(int (__fastcall **)(int *, int *))(v9 + 48);
    v22 = v7;
    v11 = v10(v8, &v22);
    if ( v22 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v22 + 4))(v22);
    if ( v11 )
    {
      (*(void (__fastcall **)(int, CompoundTag *, int))(*(_DWORD *)v7 + 304))(v7, v19, a4);
      v13 = v19;
      while ( CompoundTag::contains(v13, &Entity::RIDING_TAG) )
      {
        Compound = (const CompoundTag *)CompoundTag::getCompound(v13, &Entity::RIDING_TAG);
        EntityFactory::loadEntity(&v21, Compound, a2);
        v15 = v21;
        if ( v21 )
        {
          v16 = *a1;
          v17 = **a1;
          v21 = 0;
          v18 = *(void (__fastcall **)(int *, int *))(v17 + 48);
          v22 = v15;
          v18(v16, &v22);
          if ( v22 )
            (*(void (__fastcall **)(int))(*(_DWORD *)v22 + 4))(v22);
          (*(void (__fastcall **)(int, int))(*(_DWORD *)v7 + 100))(v7, v15);
        }
        v7 = v15;
        v13 = (CompoundTag *)CompoundTag::getCompound(v13, &Entity::RIDING_TAG);
        if ( v21 )
          (*(void (__fastcall **)(int))(*(_DWORD *)v21 + 4))(v21);
      }
    }
    if ( v20 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v20 + 4))(v20);
  }
  result = v19;
  if ( v19 )
    return (CompoundTag *)(*(int (__fastcall **)(CompoundTag *))(*(_DWORD *)v19 + 4))(v19);
  return result;
}


// ===== _ZN10LevelChunk18deserializeTerrainER10IDataInput @ 0x1d5964 =====
int __fastcall LevelChunk::deserializeTerrain(LevelChunk *this, IDataInput *a2)
{
  char *v4; // r8
  char *v5; // r4
  char *v6; // r6
  int v7; // r1
  bool v8; // zf
  int result; // r0

  (*(void (__fastcall **)(IDataInput *, char *, int))(*(_DWORD *)a2 + 36))(a2, (char *)this + 2616, 0x8000);
  v4 = (char *)this + 84480;
  (*(void (__fastcall **)(IDataInput *, char *, int))(*(_DWORD *)a2 + 36))(a2, (char *)this + 35384, 0x4000);
  v5 = (char *)this + 84540;
  (*(void (__fastcall **)(IDataInput *, char *, int))(*(_DWORD *)a2 + 36))(a2, (char *)this + 51768, 0x4000);
  (*(void (__fastcall **)(IDataInput *, char *, int))(*(_DWORD *)a2 + 36))(a2, (char *)this + 68152, 0x4000);
  v6 = (char *)this + 85560;
  (*(void (__fastcall **)(IDataInput *, char *, int))(*(_DWORD *)a2 + 36))(a2, v6, 256);
  (*(void (__fastcall **)(IDataInput *, char *, int))(*(_DWORD *)a2 + 36))(a2, v4 + 56, 1024);
  do
  {
    while ( 1 )
    {
      result = Biome::getBiome((Biome *)(unsigned __int8)*(v5 - 4), v7);
      if ( !result )
        break;
      v8 = v6 == v5;
      v5 += 4;
      if ( v8 )
        return result;
    }
    v8 = v6 == v5;
    *(v5 - 4) = *(_DWORD *)(Biome::DEFAULT + 120);
    v5 += 4;
  }
  while ( !v8 );
  return result;
}


// ===== _ZN10LevelChunk16deserializeTicksER10IDataInput @ 0x1d5a18 =====
void __fastcall LevelChunk::deserializeTicks(LevelChunk *this, IDataInput *a2)
{
  const CompoundTag *v3; // r0
  const CompoundTag *v4; // r4
  int *v5; // r0
  unsigned int *v6; // r2
  int v7; // r1
  int *v8; // [sp+8h] [bp-8h] BYREF
  const CompoundTag *v9; // [sp+Ch] [bp-4h] BYREF

  v8 = &dword_FAFC44;
  Tag::readNamedTag(&v9, a2, &v8);
  v3 = v9;
  if ( !v9 )
    goto LABEL_9;
  if ( (*(int (__fastcall **)(const CompoundTag *))(*(_DWORD *)v9 + 24))(v9) == 10 )
  {
    v4 = v9;
    goto LABEL_5;
  }
  v3 = v9;
  if ( v9 )
  {
    v4 = 0;
    (*(void (__fastcall **)(const CompoundTag *))(*(_DWORD *)v9 + 4))(v9);
  }
  else
  {
LABEL_9:
    v4 = v3;
  }
LABEL_5:
  v9 = 0;
  v5 = v8 - 3;
  if ( v8 - 3 != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v8 - 1);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v5);
  }
  if ( v4 )
  {
    TileTickingQueue::load((LevelChunk *)((char *)this + 80), v4);
    (*(void (__fastcall **)(const CompoundTag *))(*(_DWORD *)v4 + 4))(v4);
  }
}


// ===== _ZN10LevelChunk16getTopSolidBlockERK12ChunkTilePosb @ 0x1d5aa8 =====
int __fastcall LevelChunk::getTopSolidBlock(int a1, int a2, int a3)
{
  int v4; // r4
  int v5; // r5
  int TileMaterial; // r0
  int v7; // r3
  int v8; // r0

  v4 = *(unsigned __int8 *)(a2 + 2);
  v5 = (*(unsigned __int8 *)a2 << 11) | (*(unsigned __int8 *)(a2 + 1) << 7);
  if ( a3 )
  {
    while ( 1 )
    {
      TileMaterial = Tile::getTileMaterial((Tile *)*(unsigned __int8 *)((v4 | v5) + a1 + 2616), a2);
      a2 = -8552;
      v7 = (unsigned __int8)(v4 - 1);
      if ( TileMaterial )
      {
        if ( TileMaterial != Material::leaves && (*(_BYTE *)(TileMaterial + 12) || TileMaterial == Material::water) )
          break;
      }
      if ( (_BYTE)v4 == 1 )
        return v7;
      v4 = (unsigned __int8)(v4 - 1);
    }
  }
  else
  {
    while ( 1 )
    {
      v8 = Tile::getTileMaterial((Tile *)*(unsigned __int8 *)((v4 | v5) + a1 + 2616), a2);
      v7 = (unsigned __int8)(v4 - 1);
      if ( v8 )
      {
        if ( v8 != Material::leaves && *(_BYTE *)(v8 + 12) )
          break;
      }
      if ( (_BYTE)v4 == 1 )
        return v7;
      v4 = (unsigned __int8)(v4 - 1);
    }
  }
  if ( v7 )
    return (unsigned __int8)(v4 + 1);
  else
    return v7;
}


// ===== _ZN10LevelChunk8setBiomeERK5BiomeRK12ChunkTilePos @ 0x1d5bf4 =====
int __fastcall LevelChunk::setBiome(int result, int a2, unsigned __int8 *a3)
{
  *(_BYTE *)(result + 4 * ((*a3 | (16 * a3[1])) + 21134)) = *(_DWORD *)(a2 + 120);
  return result;
}


// ===== _ZN10LevelChunk13setGrassColorEiRK12ChunkTilePos @ 0x1d5c10 =====
_BYTE *__fastcall LevelChunk::setGrassColor(int a1, int a2, unsigned __int8 *a3)
{
  _BYTE *result; // r0

  result = (_BYTE *)(a1 + 4 * ((*a3 | (16 * a3[1])) + 21134));
  result[3] = a2;
  result[1] = BYTE2(a2);
  result[2] = BYTE1(a2);
  return result;
}


// ===== _ZN10LevelChunk13getGrassColorERK12ChunkTilePos @ 0x1d5c34 =====
int __fastcall LevelChunk::getGrassColor(int a1, unsigned __int8 *a2)
{
  unsigned __int8 *v2; // r3

  v2 = (unsigned __int8 *)(a1 + 4 * ((*a2 | (16 * a2[1])) + 21134));
  return (v2[2] << 8) | (v2[1] << 16) | v2[3];
}


// ===== _ZN10LevelChunk17getTopRainTilePosERK12ChunkTilePos @ 0x1d5c58 =====
_DWORD *__fastcall LevelChunk::getTopRainTilePos(_DWORD *a1, int a2, unsigned __int8 *a3)
{
  int v4; // r2
  int v6; // r3
  int v7; // r1
  int v9; // r9
  int v10; // r4
  int v12; // r1
  int v13; // r2
  int v14; // r7
  int TileMaterial; // r0

  v4 = a3[1];
  v6 = *a3;
  v7 = -999;
  v9 = a2 + 2 * (v6 | (16 * v4)) + 85504;
  v10 = *(__int16 *)(a2 + 2 * (v6 | (16 * v4)) + 85836);
  if ( v10 == -999 )
  {
    v10 = 127;
    v14 = (v6 << 11) | (v4 << 7);
    while ( 1 )
    {
      TileMaterial = Tile::getTileMaterial((Tile *)*(unsigned __int8 *)((v10 | v14) + a2 + 2616), v7);
      if ( *(_BYTE *)(TileMaterial + 12) || *(_BYTE *)(TileMaterial + 4) )
        break;
      v10 = (unsigned __int8)(v10 - 1);
      if ( !v10 )
      {
        LOWORD(v10) = -1;
        goto LABEL_9;
      }
    }
    LOWORD(v10) = v10 + 1;
LABEL_9:
    *(_WORD *)(v9 + 332) = v10;
    v6 = *a3;
    v4 = a3[1];
    v10 = (__int16)v10;
  }
  v12 = *(_DWORD *)(a2 + 4);
  v13 = v4 + *(_DWORD *)(a2 + 12);
  a1[1] = v10;
  a1[2] = v13;
  *a1 = v6 + v12;
  return a1;
}


// ===== _ZN10LevelChunk18setPendingEntitiesERSs @ 0x1d5cd8 =====
int __fastcall LevelChunk::setPendingEntities(int a1, int a2)
{
  return sub_3BE71C(a1 + 60, a2);
}


// ===== _ZN10LevelChunk10setUnsavedEv @ 0x1d5ce0 =====
_DWORD *__fastcall LevelChunk::setUnsaved(LevelChunk *this)
{
  _DWORD *result; // r0

  result = (_DWORD *)((char *)this + 85504);
  result[82] = 0x7FFFFFFF;
  result[81] = 0x7FFFFFFF;
  result[80] = 0x7FFFFFFF;
  result[79] = 0x7FFFFFFF;
  return result;
}


// ===== _ZN10LevelChunk8setSavedEv @ 0x1d5cfc =====
_DWORD *__fastcall LevelChunk::setSaved(LevelChunk *this)
{
  _DWORD *result; // r0

  result = (_DWORD *)((char *)this + 85504);
  result[82] = 0x80000000;
  result[81] = 0x80000000;
  result[80] = 0x80000000;
  result[79] = 0x80000000;
  return result;
}


// ===== _ZN10LevelChunk14onTilesChangedEv @ 0x1d5d18 =====
void __fastcall LevelChunk::onTilesChanged(LevelChunk *this)
{
  LevelChunk::_resetDirtyCounter(this, (int *)this + 21455, 0);
}


// ===== _ZN10LevelChunk19onTileEntityChangedEv @ 0x1d5d28 =====
void __fastcall LevelChunk::onTileEntityChanged(LevelChunk *this)
{
  LevelChunk::_resetDirtyCounter(this, (int *)this + 21456, 0);
}


// ===== _ZN10LevelChunk16tickTileEntitiesER10TileSource @ 0x1d5d48 =====
int __fastcall LevelChunk::tickTileEntities(int a1, int a2)
{
  int result; // r0
  int **i; // r4

  result = a1 + 86016;
  for ( i = *(int ***)(result + 352); i; i = (int **)*i )
    result = (*(int (__fastcall **)(int *, int))(*i[2] + 16))(i[2], a2);
  return result;
}


// ===== _ZN10LevelChunk12setFinalizedENS_12FinalizationE @ 0x1d5d68 =====
int __fastcall LevelChunk::setFinalized(int a1, int a2)
{
  int result; // r0

  result = a1 + 85504;
  *(_DWORD *)(result + 312) = a2;
  return result;
}


// ===== _ZN10LevelChunk4tickEP6PlayerRK4Tick @ 0x1e7730 =====
void __fastcall LevelChunk::tick(int a1, int a2, _QWORD *a3)
{
  int *v4; // r7
  int v5; // r11
  TileSource *v6; // r6
  float v7; // r2
  __int64 v8; // r0
  __int64 v9; // r2
  float v10; // r9
  _QWORD *v11; // r10
  __int64 v12; // r4
  __int64 v13; // r6
  int Entity; // r0
  int v15; // r4
  bool v16; // zf
  int v17; // r4
  int v18; // r10
  int v19; // r5
  unsigned __int8 **v20; // r3
  unsigned __int8 **v21; // r0
  int v22; // r2
  unsigned __int8 **v23; // r10
  unsigned __int8 **v24; // r11
  int v25; // r3
  int v26; // t1
  int v27; // r3
  int v28; // r3
  int v29; // r3
  int v30; // r3
  float v31; // s14
  float v32; // s13
  int v33; // s10
  float v34; // s12
  float v35; // s15
  int v36; // s13
  MobFactory *MobSpawner; // r0
  int ChunkSource; // r0
  unsigned __int8 **v39; // r1
  unsigned __int8 **v40; // r5
  unsigned __int8 *v41; // r6
  unsigned __int8 *v42; // t1
  Entity **v43; // r4
  Entity **v44; // r5
  Entity *v45; // t1
  int v46; // [sp+10h] [bp-6Ch]
  __int64 v47; // [sp+10h] [bp-6Ch]
  int v49; // [sp+24h] [bp-58h]
  TileSource *v50; // [sp+24h] [bp-58h]
  void *v51; // [sp+34h] [bp-48h] BYREF
  float v52; // [sp+38h] [bp-44h]
  float v53; // [sp+3Ch] [bp-40h]
  float v54; // [sp+40h] [bp-3Ch] BYREF
  float v55; // [sp+44h] [bp-38h]
  float v56; // [sp+48h] [bp-34h]
  int v57; // [sp+4Ch] [bp-30h]
  _DWORD v58[2]; // [sp+50h] [bp-2Ch] BYREF
  __int64 v59; // [sp+58h] [bp-24h]
  __int64 v60; // [sp+60h] [bp-1Ch]
  char v61[20]; // [sp+68h] [bp-14h] BYREF

  if ( !*(_BYTE *)(a1 + 36) )
  {
    v4 = (int *)(a1 + 85504);
    v5 = *(_DWORD *)(a2 + 56);
    v6 = *(TileSource **)(a2 + 48);
    if ( *(int *)(a1 + 85816) <= 1 )
    {
      v31 = (float)*(int *)(a1 + 24);
      v32 = (float)*(int *)(a1 + 16);
      v33 = *(_DWORD *)(a1 + 20);
      v34 = (float)*(int *)(a1 + 4) - 1.0;
      v53 = (float)*(int *)(a1 + 12) - 1.0;
      v51 = (void *)LODWORD(v34);
      v35 = v32 + 1.0;
      v56 = v31 + 1.0;
      v36 = *(_DWORD *)(a1 + 8);
      v54 = v35;
      v52 = (float)v36;
      v55 = (float)v33;
      AABB::AABB((int)v58, (float *)&v51, &v54);
      if ( TileSource::hasChunksAt(v6, (const AABB *)v58) && v4[78] <= 0 )
      {
        MobSpawner = (MobFactory *)Level::getMobSpawner((Level *)v5);
        MobFactory::postProcessSpawnMobs(MobSpawner, v6, *(_DWORD *)(a1 + 4), *(_DWORD *)(a1 + 12), (Random *)(v5 + 96));
        ChunkSource = Level::getChunkSource((Level *)v5);
        (*(void (__fastcall **)(int, TileSource *, _DWORD, _DWORD, int))(*(_DWORD *)ChunkSource + 28))(
          ChunkSource,
          v6,
          *(_DWORD *)(a1 + 4),
          *(_DWORD *)(a1 + 12),
          v5 + 96);
        LevelChunk::setUnsaved((LevelChunk *)a1);
      }
      while ( TileTickingQueue::tickPendingTicks(a1 + 80, v6, a3, 0x7FFFFFFF, 1) )
        ;
      v4[78] = 2;
      goto LABEL_51;
    }
    v7 = *(float *)(*(_DWORD *)(a1 + 60) - 12);
    if ( v7 != 0.0 )
    {
      v46 = a1 + 60;
      v55 = 0.0;
      v54 = COERCE_FLOAT(&off_42AA08);
      v56 = v7;
      v51 = 0;
      v52 = 0.0;
      v53 = 0.0;
      v57 = a1 + 60;
      while ( 1 )
      {
        LODWORD(v8) = IDataInput::hasBytesLeft((IDataInput *)&v54, 1);
        HIDWORD(v8) = v6;
        LODWORD(v9) = &v54;
        if ( !(_DWORD)v8 )
          break;
        LevelChunk::_deserializeEntity((int **)a1, v6, (IDataInput *)&v54, (int)&v51);
      }
      v10 = v52;
      if ( v51 != (void *)LODWORD(v52) )
      {
        v11 = v51;
        do
        {
          while ( 1 )
          {
            v12 = v11[1];
            v13 = v11[2];
            v11 += 3;
            v9 = v12;
            if ( v12 != v13 )
            {
              v59 = v12;
              Entity = Level::getEntity(v5);
              v60 = v13;
              v15 = Entity;
              v8 = Level::getEntity(v5);
              v16 = v15 == 0;
              if ( v15 )
                v16 = (_DWORD)v8 == 0;
              if ( !v16 )
                break;
            }
            if ( (_QWORD *)LODWORD(v10) == v11 )
              goto LABEL_16;
          }
          (*(void (__fastcall **)(_DWORD, int))(*(_DWORD *)v8 + 100))(v8, v15);
        }
        while ( (_QWORD *)LODWORD(v10) != v11 );
      }
LABEL_16:
      Util::freeStringMemory(v46, HIDWORD(v8), v9);
      if ( v51 )
      {
        operator delete(v51);
        *(_QWORD *)(a1 + 72) = *a3;
        return;
      }
LABEL_51:
      *(_QWORD *)(a1 + 72) = *a3;
      return;
    }
    if ( !*(_BYTE *)(v5 + 12) )
    {
      v49 = a1 + 4;
      v17 = 20;
      do
      {
        while ( 1 )
        {
          dword_48408C = 3 * dword_48408C + 1013904223;
          LOBYTE(v54) = ((unsigned int)dword_48408C >> 2) & 0xF;
          BYTE1(v54) = ((unsigned int)dword_48408C >> 10) & 0xF;
          BYTE2(v54) = ((unsigned int)dword_48408C >> 18) & 0x7F;
          v18 = *(unsigned __int8 *)((((unsigned int)dword_48408C >> 18) & 0x7F
                                    | ((((unsigned int)dword_48408C >> 2) & 0xF) << 11)
                                    | ((((unsigned int)dword_48408C >> 10) & 0xF) << 7))
                                   + a1
                                   + 2616);
          if ( Tile::shouldTick[v18] )
            break;
          if ( !--v17 )
            goto LABEL_24;
        }
        ChunkTilePos::operator+(v58, &v54, v49);
        (*(void (__fastcall **)(_DWORD, TileSource *, _DWORD, _DWORD, _DWORD, int))(*(_DWORD *)Tile::tiles[v18] + 80))(
          Tile::tiles[v18],
          v6,
          v58[0],
          v58[1],
          v59,
          v5 + 96);
        --v17;
      }
      while ( v17 );
LABEL_24:
      if ( TileTickingQueue::tickPendingTicks(a1 + 80, v6, a3, 100, v17) )
        LevelChunk::_resetDirtyCounter((LevelChunk *)a1, v4 + 82, v17);
      v19 = 0;
      v20 = *(unsigned __int8 ***)(a1 + 86348);
      v21 = *(unsigned __int8 ***)(a1 + 86352);
      while ( 1 )
      {
        v39 = v20;
        if ( v19 >= v21 - v20 )
          break;
        v22 = (int)v20[v19];
        if ( *(_BYTE *)(v22 + 321) )
        {
          LevelChunk::removeEntity(v58, (Entity *)a1, v22);
          (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v5 + 88))(v5, v58);
          if ( v58[0] )
            (*(void (__fastcall **)(_DWORD))(*(_DWORD *)v58[0] + 4))(v58[0]);
          v39 = *(unsigned __int8 ***)(a1 + 86348);
          v21 = *(unsigned __int8 ***)(a1 + 86352);
        }
        else
        {
          if ( !*(_DWORD *)(v22 + 252) )
          {
            Entity::tick((Entity *)v22, v6);
            v39 = *(unsigned __int8 ***)(a1 + 86348);
            v21 = *(unsigned __int8 ***)(a1 + 86352);
          }
          ++v19;
        }
        v20 = v39;
      }
      v23 = v21;
      if ( v20 != v21 )
      {
        if ( !*(_DWORD *)(v5 + 92) )
        {
          v24 = v20;
          do
          {
            v26 = (int)*v24++;
            v25 = v26;
            if ( v26 && *(unsigned __int8 *)(v25 + 21) >= (unsigned int)*(unsigned __int8 *)(v25 + 20) )
              LevelChunk::_resetDirtyCounter((LevelChunk *)a1, v4 + 81, 0);
          }
          while ( v23 != v24 );
          goto LABEL_43;
        }
        v40 = v20;
        v50 = v6;
        do
        {
          v42 = *v40++;
          v41 = v42;
          if ( v42 && v41[20] <= (unsigned int)v41[21] )
          {
            v47 = *(_QWORD *)Entity::getUniqueID((Entity *)v41);
            Packet::Packet((Packet *)v58);
            v60 = v47;
            v58[0] = &off_42D1F0;
            SynchedEntityData::packDirty((SynchedEntityData *)v61);
            (*(void (__fastcall **)(_DWORD, _DWORD *))(**(_DWORD **)(v5 + 88) + 8))(*(_DWORD *)(v5 + 88), v58);
            SetEntityDataPacket::~SetEntityDataPacket((SetEntityDataPacket *)v58);
            LevelChunk::_resetDirtyCounter((LevelChunk *)a1, v4 + 81, 0);
          }
        }
        while ( v23 != v40 );
        v6 = v50;
LABEL_63:
        v43 = *(Entity ***)(a1 + 86348);
        v44 = *(Entity ***)(a1 + 86352);
        while ( v44 != v43 )
        {
          v45 = *v43++;
          Entity::sendMotionPacketIfNeeded(v45);
        }
        goto LABEL_43;
      }
      if ( *(_DWORD *)(v5 + 92) )
        goto LABEL_63;
    }
LABEL_43:
    LevelChunk::tickTileEntities(a1, (int)v6);
    v27 = v4[81];
    if ( v27 != 0x7FFFFFFF )
      v4[81] = v27 + 1;
    v28 = v4[79];
    if ( v28 != 0x7FFFFFFF )
      v4[79] = v28 + 1;
    v29 = v4[80];
    if ( v29 != 0x7FFFFFFF )
      v4[80] = v29 + 1;
    v30 = v4[82];
    if ( v30 != 0x7FFFFFFF )
      v4[82] = v30 + 1;
    goto LABEL_51;
  }
}


// ===== _ZN10LevelChunk13_recalcHeightERK12ChunkTilePosP10TileSource @ 0x1e8dc4 =====
int __fastcall LevelChunk::_recalcHeight(int result, unsigned __int8 *a2, TileSource *this)
{
  int v4; // r10
  int v5; // r11
  int v6; // r6
  int v7; // r5
  int v9; // r12
  int v10; // r4
  int v11; // r3
  char v12; // r3
  int v13; // r2
  int v14; // r1
  int v15; // r0
  char v16; // r3
  char v17; // r3
  int v18; // r10
  int v19; // r1
  char v20; // r11
  int v21; // r3
  int v22; // r7
  int v23; // r12
  char v24; // r4
  char v25; // r4
  char v26; // r4
  char v27; // r3
  int v28; // r3
  int v29; // r0
  int v30; // r7
  int v31; // r0
  int v32; // r2
  int v33; // r1
  int v34; // r3
  bool v35; // zf
  int v36; // r7
  char v37; // r3
  char v38; // r3
  unsigned __int8 v39; // r3
  int v40; // [sp+14h] [bp-28h]
  int v41; // [sp+18h] [bp-24h]
  int v42; // [sp+1Ch] [bp-20h]
  int v43; // [sp+20h] [bp-1Ch] BYREF
  int v44; // [sp+24h] [bp-18h]
  int v45; // [sp+28h] [bp-14h]
  int v46; // [sp+2Ch] [bp-10h] BYREF
  int v47; // [sp+30h] [bp-Ch]
  int v48; // [sp+34h] [bp-8h]

  v4 = a2[1];
  v5 = *a2;
  v6 = result;
  v7 = a2[2];
  v9 = (v5 | (16 * v4)) + result;
  v10 = *(unsigned __int8 *)(v9 + 85560);
  if ( v10 >= v7 )
    v7 = *(unsigned __int8 *)(v9 + 85560);
  if ( v7 )
  {
    result = (v4 << 7) | (v5 << 11);
    v11 = (unsigned __int8)(v7 - 1);
    if ( !Tile::lightBlock[*(unsigned __int8 *)((v11 | result) + v6 + 2616)] )
    {
      do
      {
        v7 = v11;
        LOBYTE(v11) = v11 - 1;
        if ( !v7 )
          break;
        v11 = (unsigned __int8)v11;
      }
      while ( !Tile::lightBlock[*(unsigned __int8 *)(((unsigned __int8)v11 | result) + v6 + 2616)] );
    }
  }
  if ( v7 == v10 )
    return result;
  v41 = *(_DWORD *)(v6 + 4) + v5;
  v42 = *(_DWORD *)(v6 + 12) + v4;
  if ( this )
  {
    v40 = v9;
    TileSource::fireTilesDirty(
      (int)this,
      *(_DWORD *)(v6 + 4) + v5,
      *(_DWORD *)(v6 + 12) + v4,
      v10,
      *(_DWORD *)(v6 + 4) + v5,
      v7,
      v10);
    if ( (unsigned int)v7 >= 0x7F )
      v12 = 127;
    else
      v12 = v7;
    *(_BYTE *)(v40 + 85560) = v12;
    if ( v10 <= v7 )
    {
      v44 = v10;
      v43 = v41;
      v47 = v7;
      v45 = v42;
      v46 = v41;
      v48 = v42;
      TileSource::runLightUpdates(this, (int)&LightLayer::Sky, (int)&v43, (int)&v46);
      goto LABEL_12;
    }
LABEL_43:
    v28 = a2[2];
    v29 = *a2;
    v30 = a2[1];
    if ( v10 > v28 )
    {
      v31 = (v29 << 11) | (v30 << 7);
      v32 = (unsigned __int8)(v28 + 1);
      v33 = v6 + 51768;
      do
      {
        v34 = v28 | v31;
        v35 = (v34 & 1) == 0;
        v36 = v34 >> 1;
        v37 = *(_BYTE *)(v33 + (v34 >> 1));
        if ( v35 )
          v38 = v37 & 0xF0;
        else
          v38 = v37 | 0xF0;
        if ( v35 )
          v38 |= 0xFu;
        *(_BYTE *)(v33 + v36) = v38;
        v28 = v32;
        v32 = (unsigned __int8)(v32 + 1);
      }
      while ( v10 > v28 );
    }
    goto LABEL_18;
  }
  if ( (unsigned int)v7 >= 0x7F )
    v27 = 127;
  else
    v27 = v7;
  *(_BYTE *)(v9 + 85560) = v27;
  if ( v10 > v7 )
    goto LABEL_43;
LABEL_12:
  if ( v10 < (unsigned int)v7 )
  {
    v13 = (*a2 << 11) | (a2[1] << 7);
    v14 = v6 + 51768;
    do
    {
      v35 = ((v10 | v13) & 1) == 0;
      v15 = (v10 | v13) >> 1;
      v10 = (unsigned __int8)(v10 + 1);
      v16 = *(_BYTE *)(v14 + v15);
      if ( v35 )
        v17 = v16 & 0xF0;
      else
        v17 = v16 & 0xF;
      *(_BYTE *)(v14 + v15) = v17;
    }
    while ( v10 != v7 );
  }
LABEL_18:
  if ( v7 )
  {
    v18 = (v5 << 11) | (v4 << 7);
    v19 = v6 + 51768;
    v20 = v7;
    v21 = 15;
    while ( 1 )
    {
      result = (unsigned __int8)(v20 - 1);
      v22 = (result | v18) >> 1;
      v23 = (unsigned __int8)Tile::lightBlock[*(unsigned __int8 *)(v6 + (result | v18) + 2616)];
      if ( !Tile::lightBlock[*(unsigned __int8 *)(v6 + (result | v18) + 2616)] )
        v23 = 1;
      v24 = *(_BYTE *)(v19 + v22);
      v21 = (v21 - v23) & ~((v21 - v23) >> 31);
      v25 = (((unsigned __int8)result | (unsigned __int8)v18) & 1) != 0 ? v24 & 0xF : v24 & 0xF0;
      v26 = (((unsigned __int8)result | (unsigned __int8)v18) & 1) != 0 ? v25 | (16 * v21) : v25 | v21;
      *(_BYTE *)(v19 + v22) = v26;
      if ( v20 == 1 )
        break;
      if ( !v21 )
      {
        if ( Tile::lightBlock[*(unsigned __int8 *)(((unsigned __int8)(v20 - 2) | v18) + v6 + 2616)] )
          goto LABEL_32;
        result = (unsigned __int8)(v20 - 2);
        v39 = v20 - 3;
        if ( v20 != 2 )
        {
          while ( !Tile::lightBlock[*(unsigned __int8 *)((v39 | v18) + v6 + 2616)] )
          {
            result = v39--;
            if ( !result )
              goto LABEL_33;
          }
          goto LABEL_32;
        }
        goto LABEL_33;
      }
      --v20;
    }
  }
  result = 0;
LABEL_32:
  if ( v7 != result )
  {
LABEL_33:
    if ( this )
    {
      v44 = result;
      v43 = v41 - 1;
      v46 = v41 + 1;
      v45 = v42 - 1;
      v48 = v42 + 1;
      v47 = v7;
      return TileSource::runLightUpdates(this, (int)&LightLayer::Sky, (int)&v43, (int)&v46);
    }
  }
  return result;
}


// ===== _ZN10LevelChunk22updateLightsAndHeightsER10TileSource @ 0x1e91a4 =====
void __fastcall LevelChunk::updateLightsAndHeights(LevelChunk *this, TileSource *a2)
{
  int *v2; // r6
  int *v3; // r11
  int *v6; // r7
  int *v7; // r2
  int v8; // lr
  int v9; // r2
  int v10; // lr
  int v11; // r3
  signed int v12; // r11
  int v13; // r7
  int Heightmap; // r0
  unsigned int v15; // r3
  int v16; // r0
  int v17; // r6
  int v18; // r7
  int v19; // r2
  int *v20; // [sp+10h] [bp-54h]
  unsigned __int8 i; // [sp+20h] [bp-44h] BYREF
  char v22; // [sp+21h] [bp-43h]
  char v23; // [sp+22h] [bp-42h]
  int v24; // [sp+28h] [bp-3Ch] BYREF
  int v25; // [sp+2Ch] [bp-38h]
  int v26; // [sp+30h] [bp-34h]
  int v27; // [sp+34h] [bp-30h] BYREF
  int v28; // [sp+38h] [bp-2Ch]
  int v29; // [sp+3Ch] [bp-28h]
  _DWORD v30[9]; // [sp+40h] [bp-24h] BYREF

  v2 = (int *)*((_DWORD *)this + 12);
  v3 = (int *)*((_DWORD *)this + 13);
  v20 = v2;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  if ( v2 != v3 )
  {
    v6 = v2 + 3;
    LightUpdate::LightUpdate(v30, (int)a2, (int)&LightLayer::Block, v2, v2);
    do
    {
      v6 += 3;
      TileSource::getTile((TileSource *)&i, a2, (const TilePos *)v2);
      v7 = v2;
      v2 += 3;
      LOBYTE(v27) = Tile::lightEmission[i];
      TileSource::setBrightness((int)a2, &LightLayer::Block, v7, (char *)&v27);
      v8 = *(v6 - 6);
      v9 = *(v6 - 5);
      v26 = *(v2 - 1) - 15;
      v24 = v8 - 15;
      v25 = v9 - 15;
      v10 = *(v6 - 6);
      v11 = *(v2 - 1) + 15;
      v28 = *(v6 - 5) + 15;
      v29 = v11;
      v27 = v10 + 15;
      LightUpdate::expandToContain(v30, &v24, &v27);
    }
    while ( v3 != v2 );
    LightUpdate::update((LightUpdate *)v30);
  }
  v12 = 0x80000000;
  v13 = 0x7FFFFFFF;
  for ( i = 0; i <= 0xFu; ++i )
  {
    v22 = 0;
    do
    {
      v23 = 127;
      LevelChunk::_recalcHeight((int)this, &i, 0);
      Heightmap = LevelChunk::getHeightmap((int)this, &i);
      v15 = (unsigned __int8)++v22;
      if ( v13 >= Heightmap )
        v13 = Heightmap;
      if ( v12 < Heightmap )
        v12 = Heightmap;
    }
    while ( v15 <= 0xF );
  }
  v16 = v13 - 4;
  v17 = *((_DWORD *)this + 1);
  v18 = *((_DWORD *)this + 6);
  v19 = *((_DWORD *)this + 3) - 15;
  v27 = *((_DWORD *)this + 4) + 15;
  v25 = v16;
  v24 = v17 - 15;
  v28 = v12;
  v26 = v19;
  v29 = v18 + 15;
  LightUpdate::LightUpdate(v30, (int)a2, (int)&LightLayer::Sky, &v24, &v27);
  LightUpdate::update((LightUpdate *)v30);
  if ( v20 )
    operator delete(v20);
}


// ===== _ZN10LevelChunk9_lightGapER10TileSourceRK7TilePos @ 0x1e945c =====
int __fastcall LevelChunk::_lightGap(LevelChunk *this, TileSource *a2, const TilePos *a3)
{
  int v5; // r5
  int Heightmap; // r0
  int v7; // lr
  int v8; // r7
  TileSource *v9; // r0
  int v10; // r6
  int v11; // r4
  int v13; // [sp+0h] [bp-1Ch] BYREF
  int v14; // [sp+4h] [bp-18h]
  int v15; // [sp+8h] [bp-14h]
  int v16; // [sp+Ch] [bp-10h] BYREF
  int v17; // [sp+10h] [bp-Ch]
  int v18; // [sp+14h] [bp-8h]

  v5 = *(_DWORD *)a3;
  Heightmap = TileSource::getHeightmap(a2, a3);
  v7 = *(_DWORD *)a3;
  if ( *(_DWORD *)a3 > v5 )
    v13 = v5;
  else
    v13 = *(_DWORD *)a3;
  if ( v7 < v5 )
    v16 = v5;
  else
    v16 = v7;
  v8 = Heightmap;
  v9 = a2;
  v10 = *((_DWORD *)a3 + 2);
  v11 = *((_DWORD *)a3 + 1);
  v15 = v10;
  v18 = v10;
  if ( v8 > v11 )
    v14 = v11;
  else
    v14 = v8;
  if ( v8 < v11 )
    v17 = v11;
  else
    v17 = v8;
  return TileSource::runLightUpdates(v9, (int)&LightLayer::Sky, (int)&v13, (int)&v16);
}


// ===== _ZN10LevelChunk10_lightGapsER10TileSourceRK12ChunkTilePos @ 0x1e94c4 =====
int __fastcall LevelChunk::_lightGaps(LevelChunk *a1, TileSource *a2, unsigned __int8 *a3)
{
  int Heightmap; // r0
  int v8; // [sp+0h] [bp-18h] BYREF
  int v9; // [sp+4h] [bp-14h]
  int v10; // [sp+8h] [bp-10h]
  int v11; // [sp+Ch] [bp-Ch] BYREF
  int v12; // [sp+10h] [bp-8h]
  int v13; // [sp+14h] [bp-4h]

  ChunkTilePos::operator+(&v8, a3, (char *)a1 + 4);
  Heightmap = LevelChunk::getHeightmap((int)a1, a3);
  v13 = v10;
  v11 = v8 - 1;
  v9 = Heightmap;
  v12 = Heightmap;
  LevelChunk::_lightGap(a1, a2, (const TilePos *)&v11);
  v12 = v9;
  v13 = v10;
  v11 = v8 + 1;
  LevelChunk::_lightGap(a1, a2, (const TilePos *)&v11);
  v12 = v9;
  v11 = v8;
  v13 = v10 - 1;
  LevelChunk::_lightGap(a1, a2, (const TilePos *)&v11);
  v12 = v9;
  v11 = v8;
  v13 = v10 + 1;
  return LevelChunk::_lightGap(a1, a2, (const TilePos *)&v11);
}


// ===== _ZN10LevelChunk17deferLightEmitterERK7TilePos @ 0x1f4d18 =====
void __fastcall LevelChunk::deferLightEmitter(LevelChunk *this, const TilePos *a2)
{
  int *v2; // r3
  int v3; // r4
  int v4; // r2
  int v5; // r1

  v2 = (int *)*((_DWORD *)this + 13);
  if ( v2 == *((int **)this + 14) )
  {
    std::vector<TilePos>::_M_emplace_back_aux<TilePos const&>((_DWORD *)this + 12, (int *)a2);
  }
  else
  {
    if ( v2 )
    {
      v3 = *(_DWORD *)a2;
      v4 = *((_DWORD *)a2 + 2);
      v5 = *((_DWORD *)a2 + 1);
      *v2 = v3;
      v2[2] = v4;
      v2[1] = v5;
    }
    *((_DWORD *)this + 13) = v2 + 3;
  }
}


// ===== _ZN10LevelChunk10moveEntityERSt10unique_ptrI6EntitySt14default_deleteIS1_EE @ 0x1fe1f8 =====
void __fastcall LevelChunk::moveEntity(LevelChunk *this, int *a2)
{
  int *v3; // r2
  int v4; // r5
  int v5; // r1

  v3 = (int *)*((_DWORD *)this + 21588);
  if ( v3 == *((int **)this + 21589) )
  {
    std::vector<std::unique_ptr<Entity>>::_M_emplace_back_aux<std::unique_ptr<Entity>>((char **)this + 21587, a2);
  }
  else
  {
    if ( v3 )
    {
      v4 = *a2;
      *a2 = 0;
      v5 = *((_DWORD *)this + 21588);
      *v3 = v4;
    }
    else
    {
      v5 = 0;
    }
    *((_DWORD *)this + 21588) = v5 + 4;
  }
  LevelChunk::_resetDirtyCounter(this, (int *)this + 21457, 0);
}


// ===== _ZN10LevelChunk9addEntityESt10unique_ptrI6EntitySt14default_deleteIS1_EE @ 0x1fe240 =====
void __fastcall LevelChunk::addEntity(LevelChunk *this, int *a2)
{
  int v3; // r3
  int v4; // r2
  char *v5; // r0
  int v6; // r7
  int *v7; // r6
  int *v8; // r3

  v3 = *((_DWORD *)this + 8);
  v4 = *a2;
  v5 = (char *)this + 86348;
  v6 = *((_DWORD *)this + 7);
  v7 = (int *)*((_DWORD *)v5 + 2);
  *(_DWORD *)(v4 + 40) = v3;
  v8 = (int *)*((_DWORD *)v5 + 1);
  *(_DWORD *)(v4 + 36) = v6;
  if ( v8 == v7 )
  {
    std::vector<std::unique_ptr<Entity>>::_M_emplace_back_aux<std::unique_ptr<Entity>>((char **)v5, a2);
  }
  else
  {
    if ( v8 )
    {
      *a2 = 0;
      *v8 = v4;
      v8 = (int *)*((_DWORD *)v5 + 1);
    }
    *((_DWORD *)v5 + 1) = v8 + 1;
  }
  LevelChunk::_resetDirtyCounter(this, (int *)this + 21457, 0);
}


// ===== _ZN10LevelChunk11getEntitiesEP6EntityRK4AABBRSt6vectorIS1_SaIS1_EE @ 0x1fe2f8 =====
void __fastcall LevelChunk::getEntities(int a1, int a2, AABB *a3, int a4)
{
  int v4; // r0
  int *v6; // r4
  int *v7; // r6
  int v10; // r0
  int v11; // t1
  int *v12; // r3
  int *v13; // r2
  int v14; // r1
  int v15; // [sp+4h] [bp-8h] BYREF

  v4 = a1 + 86016;
  v6 = *(int **)(v4 + 332);
  v7 = *(int **)(v4 + 336);
  while ( v7 != v6 )
  {
    v11 = *v6++;
    v10 = v11;
    if ( a2 != v11 && AABB::intersects((AABB *)(v10 + 140), a3) )
    {
      v12 = *(int **)(a4 + 4);
      v13 = *(int **)(a4 + 8);
      v14 = *(v6 - 1);
      v15 = v14;
      if ( v12 == v13 )
      {
        std::vector<Entity *>::_M_emplace_back_aux<Entity *>((void **)a4, &v15);
      }
      else
      {
        if ( v12 )
        {
          *v12 = v14;
          v12 = *(int **)(a4 + 4);
        }
        *(_DWORD *)(a4 + 4) = v12 + 1;
      }
    }
  }
}


// ===== _ZN10LevelChunk16_placeTileEntityER10TileEntity @ 0x202880 =====
void __fastcall LevelChunk::_placeTileEntity(LevelChunk *this, TileEntity *a2)
{
  _WORD *v3; // r7
  char v4; // r1
  __int16 v5; // r0
  int v6; // r8
  int v7; // r2
  unsigned int v8; // r5
  unsigned int v9; // r4
  int ***v10; // r3
  int v11; // r6
  unsigned int v12; // r10
  int **v13; // r5
  int *v14; // r4
  int v15; // r0
  TileEntity *v17; // [sp+4h] [bp-18h]
  int v18; // [sp+Ch] [bp-10h]
  __int16 v19; // [sp+14h] [bp-8h] BYREF
  char v20; // [sp+16h] [bp-6h]

  ChunkTilePos::ChunkTilePos((ChunkTilePos *)&v19, (TileEntity *)((char *)a2 + 4));
  v3 = (_WORD *)operator new(0x10u);
  if ( v3 )
  {
    v4 = v20;
    v5 = v19;
    *(_DWORD *)v3 = 0;
    v17 = 0;
    v3[2] = v5;
    *((_BYTE *)v3 + 6) = v4;
    *((_DWORD *)v3 + 3) = 0;
    *((_DWORD *)v3 + 2) = a2;
  }
  else
  {
    v17 = a2;
  }
  v6 = *((unsigned __int8 *)v3 + 4);
  v18 = *((unsigned __int8 *)v3 + 5);
  v7 = *((unsigned __int8 *)v3 + 6);
  v8 = *((_DWORD *)this + 21591);
  v9 = (v18 << 16) | (v7 << 8) | v6;
  v10 = *(int ****)(*((_DWORD *)this + 21590) + 4 * (v9 % v8));
  v11 = v9 % v8;
  if ( v10 )
  {
    v12 = *((_DWORD *)this + 21591);
    v13 = *v10;
    v14 = (*v10)[3];
    while ( (int *)((v18 << 16) | (v7 << 8) | v6) != v14
         || *((unsigned __int8 *)v13 + 4) != v6
         || *((unsigned __int8 *)v13 + 6) != *((unsigned __int8 *)v3 + 6)
         || *((unsigned __int8 *)v13 + 5) != v18 )
    {
      v13 = (int **)*v13;
      if ( v13 )
      {
        v14 = v13[3];
        if ( v11 == (unsigned int)v14 % v12 )
          continue;
      }
      v9 = (v18 << 16) | (v7 << 8) | v6;
      goto LABEL_9;
    }
    v15 = *((_DWORD *)v3 + 2);
    if ( v15 )
      (*(void (__fastcall **)(int, unsigned int))(*(_DWORD *)v15 + 4))(v15, v12);
    *((_DWORD *)v3 + 2) = 0;
    operator delete(v3);
  }
  else
  {
LABEL_9:
    std::_Hashtable<ChunkTilePos,std::pair<ChunkTilePos const,std::unique_ptr<TileEntity>>,std::allocator<std::pair<ChunkTilePos const,std::unique_ptr<TileEntity>>>,std::__detail::_Select1st,std::equal_to<ChunkTilePos>,std::hash<ChunkTilePos>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_insert_unique_node(
      (int)this + 86360,
      v11,
      v9,
      v3);
  }
  if ( v17 )
    (*(void (__fastcall **)(TileEntity *))(*(_DWORD *)v17 + 4))(v17);
  LevelChunk::_resetDirtyCounter(this, (int *)this + 21456, 0);
}


// ===== _ZN10LevelChunk17_createTileEntityERK7TilePosP10TileSource6TileIDS5_ @ 0x202978 =====
void __fastcall LevelChunk::_createTileEntity(
        LevelChunk *a1,
        int a2,
        TileSource *a3,
        unsigned __int8 *a4,
        unsigned __int8 *a5)
{
  int v7; // r3
  int v9; // r4
  TileEntity *v10; // r4

  v7 = *a4;
  if ( v7 )
  {
    v9 = Tile::tiles[v7];
    if ( _needsToCreateTileEntity(v9, (Tile *)Tile::tiles[*a5]) )
    {
      v10 = (TileEntity *)(*(int (__fastcall **)(int, int))(*(_DWORD *)v9 + 272))(v9, a2);
      LevelChunk::_placeTileEntity(a1, v10);
      if ( a3 )
        TileSource::fireTileEntityChanged(a3, v10);
    }
  }
}


// ===== _ZN10LevelChunk15_placeCallbacksERK12ChunkTilePos6TileIDS3_P10TileSource @ 0x2029d8 =====
void __fastcall LevelChunk::_placeCallbacks(
        unsigned __int8 *a1,
        unsigned __int8 *a2,
        unsigned __int8 *a3,
        _BYTE *a4,
        TileSource *a5)
{
  int v9; // r3
  int v10; // lr
  int Heightmap; // r0
  int v12; // r2
  int v13; // lr
  unsigned __int8 v14; // r3
  unsigned __int8 v15[8]; // [sp+10h] [bp-24h] BYREF
  unsigned __int8 v16[8]; // [sp+18h] [bp-1Ch] BYREF
  _DWORD v17[5]; // [sp+20h] [bp-14h] BYREF

  ChunkTilePos::operator+(v17, a2, a1 + 4);
  __dmb(0xFu);
  v9 = a1[64];
  __dmb(0xFu);
  if ( v9 == 4 )
  {
    if ( a5 )
    {
      Heightmap = LevelChunk::getHeightmap((int)a1, a2);
      if ( !*(_BYTE *)(*(_DWORD *)a1 + 2609) )
      {
        if ( Tile::lightBlock[(unsigned __int8)*a4] )
        {
          v13 = a2[2];
          if ( Heightmap <= v13 )
          {
            v14 = *a2;
            v16[1] = a2[1];
            v16[2] = v13 + 1;
            v16[0] = v14;
            LevelChunk::_recalcHeight((int)a1, v16, a5);
          }
        }
        else if ( a2[2] == Heightmap - 1 )
        {
          LevelChunk::_recalcHeight((int)a1, a2, a5);
        }
      }
      TileSource::runLightUpdates(a5, (int)&LightLayer::Sky, (int)v17, (int)v17);
      LevelChunk::_lightGaps((LevelChunk *)a1, a5, a2);
      v10 = (unsigned __int8)*a4;
      v12 = *a3;
      if ( Tile::lightEmission[v10] != Tile::lightEmission[v12] || Tile::lightBlock[v10] != Tile::lightBlock[v12] )
      {
        TileSource::runLightUpdates(a5, (int)&LightLayer::Block, (int)v17, (int)v17);
        v10 = (unsigned __int8)*a4;
      }
      if ( v10 && !*(_BYTE *)(*(_DWORD *)a1 + 12) )
      {
        (*(void (__fastcall **)(_DWORD, TileSource *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)Tile::tiles[v10] + 100))(
          Tile::tiles[v10],
          a5,
          v17[0],
          v17[1],
          v17[2]);
        LOBYTE(v10) = *a4;
      }
    }
    else
    {
      LOBYTE(v10) = *a4;
    }
  }
  else
  {
    v10 = (unsigned __int8)*a4;
    if ( Tile::lightEmission[v10] )
    {
      LevelChunk::deferLightEmitter((LevelChunk *)a1, (const TilePos *)v17);
      LOBYTE(v10) = *a4;
    }
  }
  v16[0] = *a3;
  v15[0] = v10;
  LevelChunk::_createTileEntity((LevelChunk *)a1, (int)v17, a5, v15, v16);
}


// ===== _ZN10LevelChunk23deserializeTileEntitiesER10IDataInput @ 0x202b60 =====
bool __fastcall LevelChunk::deserializeTileEntities(LevelChunk *this, IDataInput *a2)
{
  _BOOL4 result; // r0
  CompoundTag *v5; // r1
  TileEntity *Static; // r4
  int v7; // [sp+0h] [bp-4h] BYREF
  TileEntity *v8; // [sp+4h] [bp+0h] BYREF

  while ( 1 )
  {
    result = IDataInput::hasBytesLeft(a2, 1);
    if ( !result )
      break;
    NbtIo::read((NbtIo *)&v8, a2);
    Static = v8;
    if ( v8 )
      Static = TileEntity::loadStatic(v8, v5);
    ChunkTilePos::ChunkTilePos((ChunkTilePos *)&v7, (TileEntity *)((char *)Static + 4));
    LevelChunk::_placeTileEntity(this, Static);
    if ( v8 )
      (*(void (__fastcall **)(TileEntity *))(*(_DWORD *)v8 + 4))(v8);
  }
  return result;
}


// ===== _ZN10LevelChunk11deserializeER13KeyValueInput @ 0x202bb0 =====
void __fastcall LevelChunk::deserialize(int a1, int *a2)
{
  int v3; // r2
  int v4; // r5
  int v5; // r6
  int v6; // r2
  size_t v7; // r9
  int v8; // r1
  int v9; // r10
  const void *v10; // r7
  size_t v11; // r4
  int v12; // r0
  _DWORD *v13; // r0
  size_t v14; // r4
  int v15; // r1
  size_t v16; // r4
  const void *v17; // r1
  _DWORD *v18; // [sp+4h] [bp-40h]
  int v19; // [sp+14h] [bp-30h]
  int v21; // [sp+24h] [bp-20h]
  char dest[4]; // [sp+28h] [bp-1Ch] BYREF
  _UNKNOWN **v23; // [sp+2Ch] [bp-18h] BYREF
  size_t v24; // [sp+30h] [bp-14h]
  int v25; // [sp+34h] [bp-10h]
  _DWORD *v26; // [sp+38h] [bp-Ch]
  int v27; // [sp+3Ch] [bp-8h]

  v3 = *a2;
  if ( -1431655765 * ((a2[1] - *a2) >> 2) )
  {
    v4 = 0;
    v5 = 0;
    v18 = a2 + 3;
    v21 = a1 + 60;
    v19 = -1431655765 * ((a2[1] - *a2) >> 2);
    while ( 1 )
    {
      v6 = v3 + v4;
      v23 = &off_42AA08;
      v7 = *(_DWORD *)(v6 + 4);
      v8 = *(_DWORD *)(v6 + 8);
      v24 = v7;
      v9 = v8;
      if ( !v8 )
        v9 = *(_DWORD *)(a2[3] - 12);
      v10 = *(const void **)v6;
      v11 = *(_DWORD *)(*(_DWORD *)v6 - 12);
      v25 = v9;
      v12 = *(_DWORD *)(LevelChunk::TERRAIN_TAG - 12);
      v26 = v18;
      v27 = v6;
      if ( v11 == v12 && !memcmp(v10, (const void *)LevelChunk::TERRAIN_TAG, v11) )
      {
        LevelChunk::deserializeTerrain((LevelChunk *)a1, (IDataInput *)&v23);
      }
      else if ( v11 == *(_DWORD *)(LevelChunk::TILEENTITY_TAG - 12)
             && !memcmp(v10, (const void *)LevelChunk::TILEENTITY_TAG, v11) )
      {
        LevelChunk::deserializeTileEntities((LevelChunk *)a1, (IDataInput *)&v23);
      }
      else if ( v11 == *(_DWORD *)(LevelChunk::ENTITY_TAG - 12)
             && !memcmp(v10, (const void *)LevelChunk::ENTITY_TAG, v11) )
      {
        ((void (__fastcall *)(int, size_t, _DWORD))loc_3AB744)(v21, v9 - v7, 0);
        v13 = *(_DWORD **)(a1 + 60);
        if ( v24 != *(_DWORD *)(*v26 - 12) )
        {
          v14 = v25 - v24;
          if ( (signed int)(v25 - v24) >= *(v13 - 3) )
            v14 = *(v13 - 3);
          memcpy(v13, (const void *)(*v26 + v24), v14);
          v24 += v14;
        }
      }
      else if ( v11 == *(_DWORD *)(LevelChunk::VERSION_TAG - 12)
             && !memcmp(v10, (const void *)LevelChunk::VERSION_TAG, v11) )
      {
        v15 = a2[3];
        if ( v7 != *(_DWORD *)(v15 - 12) )
        {
          v16 = v9 - v7;
          v17 = (const void *)(v15 + v7);
          if ( (int)(v9 - v7) >= 1 )
            v16 = 1;
          memcpy(dest, v17, v16);
          v24 = v7 + v16;
        }
        *(_BYTE *)(a1 + 44) = dest[0];
      }
      else if ( v11 == *(_DWORD *)(LevelChunk::TICKS_TAG - 12) && !memcmp(v10, (const void *)LevelChunk::TICKS_TAG, v11) )
      {
        LevelChunk::deserializeTicks((LevelChunk *)a1, (IDataInput *)&v23);
      }
      ++v5;
      v4 += 12;
      v23 = &off_4279D0;
      if ( v19 == v5 )
        break;
      v3 = *a2;
    }
  }
}


// ===== _ZN10LevelChunk16_removeCallbacksERK12ChunkTilePos6TileIDS3_P10TileSource @ 0x202e28 =====
void __fastcall LevelChunk::_removeCallbacks(int *a1, unsigned __int8 *a2, _BYTE *a3, unsigned __int8 *a4, int a5)
{
  Tile *v8; // r7
  _BOOL4 v9; // r0
  _BOOL4 v10; // r9
  int v11; // r3
  int v12; // r3
  int *v13; // r9
  int v14; // r7
  int v15; // r8
  unsigned int v16; // r6
  unsigned int v17; // r5
  int *v18; // r3
  int v19; // r7
  int v20; // r11
  unsigned int v21; // r1
  int v22; // r4
  int *v23; // r5
  int **v24; // r0
  int *v25; // r7
  int *v26; // r10
  int **i; // r6
  int v28; // r1
  int *j; // r2
  int v30; // [sp+8h] [bp-1Ch]
  int v31; // [sp+Ch] [bp-18h]
  _DWORD v32[4]; // [sp+14h] [bp-10h] BYREF

  v8 = (Tile *)Tile::tiles[(unsigned __int8)*a3];
  v9 = _needsToRemoveTileEntity((Tile *)Tile::tiles[*a4], v8);
  v10 = v9;
  if ( a5 )
  {
    __dmb(0xFu);
    v11 = *((unsigned __int8 *)a1 + 64);
    __dmb(0xFu);
    if ( v11 == 4 )
    {
      if ( *a3
        && (ChunkTilePos::operator+(v32, a2, a1 + 1),
            (*(void (__fastcall **)(Tile *, int, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v8 + 104))(
              v8,
              a5,
              v32[0],
              v32[1],
              v32[2]),
            v10) )
      {
        v24 = std::_Hashtable<ChunkTilePos,std::pair<ChunkTilePos const,std::unique_ptr<TileEntity>>,std::allocator<std::pair<ChunkTilePos const,std::unique_ptr<TileEntity>>>,std::__detail::_Select1st,std::equal_to<ChunkTilePos>,std::hash<ChunkTilePos>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::find(
                a1 + 21590,
                a2);
        v25 = (int *)v24;
        if ( !v24 )
          return;
        v26 = v24[2];
        (*(void (__fastcall **)(int *))(*v26 + 32))(v26);
        for ( i = *(int ***)(*a1 + 68); i; i = (int **)*i )
          Player::tileEntityDestroyed((Player *)i[1], v26[13]);
        TileSource::fireTileEntityRemoved(a5, (int)(v25 + 2));
        v28 = v25[3] % (unsigned int)a1[21591];
        for ( j = *(int **)(a1[21590] + 4 * v28); v25 != (int *)*j; j = (int *)*j )
          ;
        v23 = a1 + 21376;
        std::_Hashtable<ChunkTilePos,std::pair<ChunkTilePos const,std::unique_ptr<TileEntity>>,std::allocator<std::pair<ChunkTilePos const,std::unique_ptr<TileEntity>>>,std::__detail::_Select1st,std::equal_to<ChunkTilePos>,std::hash<ChunkTilePos>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_erase(
          a1 + 21590,
          v28,
          j,
          v25);
        LevelChunk::_resetDirtyCounter((LevelChunk *)a1, a1 + 21456, 0);
      }
      else
      {
        v23 = a1 + 21376;
      }
      LevelChunk::_resetDirtyCounter((LevelChunk *)a1, v23 + 79, 0);
      return;
    }
  }
  if ( v9 )
  {
    v12 = a2[1];
    v13 = a1 + 21504;
    v14 = a2[2];
    v15 = *a2;
    v16 = a1[21591];
    v31 = v12;
    v17 = (v12 << 16) | (v14 << 8) | v15;
    v30 = v14;
    v18 = *(int **)(a1[21590] + 4 * (v17 % v16));
    v19 = v17 % v16;
    if ( v18 )
    {
      v20 = *v18;
      v21 = a1[21591];
      if ( v17 == *(_DWORD *)(*v18 + 12) )
        goto LABEL_10;
      while ( 1 )
      {
        v22 = *(_DWORD *)v20;
        if ( !*(_DWORD *)v20 )
          break;
        v18 = (int *)v20;
        v20 = *(_DWORD *)v20;
        if ( v19 != *(_DWORD *)(v22 + 12) % v21 )
          break;
        v21 = v16;
        if ( v17 == *(_DWORD *)(v22 + 12) )
        {
LABEL_10:
          if ( *(unsigned __int8 *)(v20 + 4) == v15
            && *(unsigned __int8 *)(v20 + 6) == v30
            && *(unsigned __int8 *)(v20 + 5) == v31 )
          {
            std::_Hashtable<ChunkTilePos,std::pair<ChunkTilePos const,std::unique_ptr<TileEntity>>,std::allocator<std::pair<ChunkTilePos const,std::unique_ptr<TileEntity>>>,std::__detail::_Select1st,std::equal_to<ChunkTilePos>,std::hash<ChunkTilePos>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_erase(
              v13 + 86,
              v19,
              v18,
              (int *)v20);
            return;
          }
        }
      }
    }
  }
}


// ===== _ZN10LevelChunk14setTileAndDataERK12ChunkTilePos8FullTileP10TileSource @ 0x202fc8 =====
unsigned __int8 *__fastcall LevelChunk::setTileAndData(
        unsigned __int8 *a1,
        LevelChunk *this,
        unsigned __int8 *a3,
        unsigned __int8 *a4,
        TileSource *a5)
{
  char *v9; // r7
  int v10; // r3
  bool v11; // zf
  int v12; // r2
  unsigned int v13; // r3
  int v14; // r12
  int v15; // lr
  unsigned __int8 v16; // r1
  int v17; // r3
  char v18; // r2
  char v19; // r2
  char v20; // r2
  int v21; // r7
  unsigned __int8 v23[8]; // [sp+8h] [bp-10h] BYREF
  unsigned __int8 v24[8]; // [sp+10h] [bp-8h] BYREF

  v9 = (char *)this + 35384;
  v10 = (a3[1] << 7) | (*a3 << 11) | a3[2];
  v11 = (a3[2] & 1) == 0;
  v12 = *((unsigned __int8 *)this + v10 + 2616);
  v13 = *((unsigned __int8 *)this + (v10 >> 1) + 35384);
  *a1 = v12;
  if ( v11 )
    LOBYTE(v13) = v13 & 0xF;
  else
    v13 >>= 4;
  a1[1] = v13;
  if ( *(__int16 *)a1 != *(__int16 *)a4 )
  {
    if ( a3[2] < *((__int16 *)this + (*a3 | (16 * a3[1])) + 42918) - 1 )
    {
      v14 = v12;
    }
    else
    {
      *((_WORD *)this + (*a3 | (16 * a3[1])) + 42918) = -999;
      v14 = *a1;
    }
    v15 = *a4;
    if ( v15 != v14 )
    {
      v23[0] = v14;
      v24[0] = v15;
      LevelChunk::_removeCallbacks((int *)this, a3, v23, v24, (int)a5);
      *((_BYTE *)this + ((a3[1] << 7) | (*a3 << 11) | a3[2]) + 2616) = *a4;
    }
    v16 = a4[1];
    v17 = ((a3[1] << 7) | (*a3 << 11) | a3[2]) >> 1;
    if ( (a3[2] & 1) == 0 )
      v16 &= 0xFu;
    v18 = v9[v17];
    if ( (a3[2] & 1) != 0 )
      v19 = v18 & 0xF;
    else
      v19 = v18 & 0xF0;
    if ( (a3[2] & 1) != 0 )
      v20 = v19 | (16 * v16);
    else
      v20 = v19 | v16;
    v9[v17] = v20;
    v21 = *a4;
    if ( *a1 != v21 )
    {
      v23[0] = *a1;
      v24[0] = v21;
      LevelChunk::_placeCallbacks((unsigned __int8 *)this, a3, v23, v24, a5);
    }
    LevelChunk::_resetDirtyCounter(this, (int *)this + 21455, 0);
  }
  return a1;
}


// ===== DATA _ZN10LevelChunk11TERRAIN_TAGE_ptr @ 0x482518 =====
// hex: 1ccaf90018caf90014caf9000ccaf90010caf90048c9f9004c26fa005826fa00
// ===== DATA _ZN10LevelChunk14TILEENTITY_TAGE_ptr @ 0x48251c =====
// hex: 18caf90014caf9000ccaf90010caf90048c9f9004c26fa005826fa00a0eb4200
// ===== DATA _ZN10LevelChunk10ENTITY_TAGE_ptr @ 0x482520 =====
// hex: 14caf9000ccaf90010caf90048c9f9004c26fa005826fa00a0eb420088eb4200
// ===== DATA _ZN10LevelChunk11VERSION_TAGE_ptr @ 0x482524 =====
// hex: 0ccaf90010caf90048c9f9004c26fa005826fa00a0eb420088eb420008164300
// ===== DATA _ZN10LevelChunk9TICKS_TAGE_ptr @ 0x482528 =====
// hex: 10caf90048c9f9004c26fa005826fa00a0eb420088eb420008164300b41ffa00
// ===== DATA _ZN10LevelChunk11VERSION_TAGE @ 0xf9ca0c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN10LevelChunk9TICKS_TAGE @ 0xf9ca10 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN10LevelChunk10ENTITY_TAGE @ 0xf9ca14 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN10LevelChunk14TILEENTITY_TAGE @ 0xf9ca18 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN10LevelChunk11TERRAIN_TAGE @ 0xf9ca1c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
