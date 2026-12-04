// ===== _ZN18RenderChunkBuilderC2ER11ChunkSourceP11TessellatorP13MemoryTracker @ 0x16a1dc =====
// Alternative name is '_ZN18RenderChunkBuilderC1ER11ChunkSourceP11TessellatorP13MemoryTracker'
void __fastcall RenderChunkBuilder::RenderChunkBuilder(
        RenderChunkBuilder *this,
        ChunkSource *a2,
        Tessellator *a3,
        MemoryTracker *a4)
{
  int v8; // r7
  int v9; // r0
  TileTessellator *v10; // r5
  int v11; // r7
  _DWORD *v12; // r5
  void *v13; // r0
  _DWORD *v14; // r6
  int v15; // r0

  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_BYTE *)this + 16) = 0;
  *((_BYTE *)this + 17) = 0;
  *((_BYTE *)this + 18) = 0;
  *((_BYTE *)this + 19) = 0;
  *((_BYTE *)this + 20) = 0;
  *((_BYTE *)this + 21) = 0;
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
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  v8 = operator new(0xA4u);
  ChunkViewSource::ChunkViewSource(v8, a2, 0);
  v9 = *(_DWORD *)this;
  *(_DWORD *)this = v8;
  if ( v9 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v9 + 4))(v9);
  if ( !a3 )
  {
    a3 = (Tessellator *)operator new(0xD4u);
    Tessellator::Tessellator(a3, a4);
    v15 = *((_DWORD *)this + 19);
    *((_DWORD *)this + 19) = a3;
    if ( v15 )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)v15 + 4))(v15);
      a3 = (Tessellator *)*((_DWORD *)this + 19);
    }
  }
  v10 = (TileTessellator *)operator new(0x11C24u);
  TileTessellator::TileTessellator(v10, a3, 0);
  v11 = *((_DWORD *)this + 1);
  *((_DWORD *)this + 1) = v10;
  if ( v11 )
  {
    v12 = *(_DWORD **)(v11 + 704);
    if ( v12 )
    {
      while ( 1 )
      {
        v14 = (_DWORD *)*v12;
        Mesh::~Mesh((Mesh *)(v12 + 2));
        operator delete(v12);
        if ( !v14 )
          break;
        v12 = v14;
      }
    }
    memset(*(void **)(v11 + 696), 0, 4 * *(_DWORD *)(v11 + 700));
    v13 = *(void **)(v11 + 696);
    *(_DWORD *)(v11 + 708) = 0;
    *(_DWORD *)(v11 + 704) = 0;
    operator delete(v13);
    MaterialPtr::~MaterialPtr((MaterialPtr *)(v11 + 652));
    operator delete((void *)v11);
  }
}


// ===== _ZN18RenderChunkBuilderD2Ev @ 0x16a2c8 =====
// Alternative name is '_ZN18RenderChunkBuilderD1Ev'
void __fastcall RenderChunkBuilder::~RenderChunkBuilder(RenderChunkBuilder *this)
{
  int v2; // r0
  int v3; // r7
  _DWORD *v4; // r4
  void *v5; // r0
  int v6; // r0
  _DWORD *v7; // r5

  v2 = *((_DWORD *)this + 19);
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  v3 = *((_DWORD *)this + 1);
  *((_DWORD *)this + 19) = 0;
  if ( v3 )
  {
    v4 = *(_DWORD **)(v3 + 704);
    if ( v4 )
    {
      while ( 1 )
      {
        v7 = (_DWORD *)*v4;
        Mesh::~Mesh((Mesh *)(v4 + 2));
        operator delete(v4);
        if ( !v7 )
          break;
        v4 = v7;
      }
    }
    memset(*(void **)(v3 + 696), 0, 4 * *(_DWORD *)(v3 + 700));
    v5 = *(void **)(v3 + 696);
    *(_DWORD *)(v3 + 708) = 0;
    *(_DWORD *)(v3 + 704) = 0;
    operator delete(v5);
    MaterialPtr::~MaterialPtr((MaterialPtr *)(v3 + 652));
    operator delete((void *)v3);
  }
  v6 = *(_DWORD *)this;
  *((_DWORD *)this + 1) = 0;
  if ( v6 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v6 + 4))(v6);
  *(_DWORD *)this = 0;
}


// ===== _ZN18RenderChunkBuilder4trimEv @ 0x16a344 =====
Tessellator *__fastcall RenderChunkBuilder::trim(RenderChunkBuilder *this)
{
  Tessellator *result; // r0

  result = (Tessellator *)*((_DWORD *)this + 19);
  if ( result )
    return (Tessellator *)Tessellator::trim(result);
  return result;
}


// ===== _ZN18RenderChunkBuilder13_checkAllDarkER10TileSourceRK7TilePos @ 0x16a350 =====
int __fastcall RenderChunkBuilder::_checkAllDark(int this, TileSource *a2, const TilePos *a3)
{
  int v3; // r8
  int v6; // r7
  int v7; // r2
  int v8; // r6
  int v9; // r2
  int v10; // r6
  int v11; // r4
  int v12; // r4
  _BYTE v13[4]; // [sp+0h] [bp-24h] BYREF
  _BYTE v14[4]; // [sp+4h] [bp-20h] BYREF
  _DWORD v15[3]; // [sp+8h] [bp-1Ch] BYREF
  _DWORD v16[4]; // [sp+14h] [bp-10h] BYREF

  v3 = this;
  if ( *(_BYTE *)(this + 9) )
  {
    v6 = *((_DWORD *)a3 + 2);
    v7 = *(_DWORD *)a3;
    v8 = *((_DWORD *)a3 + 1);
    v15[2] = v6;
    v15[0] = v7;
    v15[1] = v8 + 1;
    TileSource::getBrightness(v13, a2, &LightLayer::Sky, v15);
    v9 = *(_DWORD *)a3;
    v10 = *((_DWORD *)a3 + 2);
    v11 = *((_DWORD *)a3 + 1);
    v16[2] = v10;
    v16[0] = v9;
    v16[1] = v11 + 1;
    v12 = v13[0];
    this = TileSource::getBrightness(v14, a2, &LightLayer::Block, v16);
    if ( v12 + v14[0] > 2 )
      *(_BYTE *)(v3 + 9) = 0;
  }
  return this;
}


// ===== _ZN18RenderChunkBuilder26_checkPropagatedBrightnessER10TileSourceRK7TilePos @ 0x16a3c4 =====
int __fastcall RenderChunkBuilder::_checkPropagatedBrightness(
        RenderChunkBuilder *this,
        TileSource *a2,
        const TilePos *a3)
{
  int result; // r0
  _BYTE v7[4]; // [sp+0h] [bp-Ch] BYREF
  _BYTE v8[8]; // [sp+4h] [bp-8h] BYREF

  result = *((unsigned __int8 *)this + 10);
  if ( !result || *((_BYTE *)this + 9) )
  {
    result = TileSource::getBrightness(v7, a2, &LightLayer::Sky, a3);
    if ( v7[0] )
    {
      *((_BYTE *)this + 10) = 1;
      if ( !*((_BYTE *)this + 9) )
        return result;
    }
    else if ( !*((_BYTE *)this + 9) )
    {
      return result;
    }
    result = TileSource::getBrightness(v8, a2, &LightLayer::Block, a3);
    if ( (unsigned __int8)(v7[0] + v8[0]) > 2u )
      *((_BYTE *)this + 9) = 0;
  }
  return result;
}


// ===== _ZN18RenderChunkBuilder16_seesSkyDirectlyER11RenderChunkR10TileSource @ 0x16a434 =====
int __fastcall RenderChunkBuilder::_seesSkyDirectly(RenderChunkBuilder *this, RenderChunk *a2, TileSource *a3)
{
  int v4; // r8
  int v5; // r11
  int v7; // [sp+4h] [bp-4h]
  char v8[4]; // [sp+8h] [bp+0h] BYREF
  int v9; // [sp+Ch] [bp+4h] BYREF
  int i; // [sp+10h] [bp+8h]
  int v11; // [sp+14h] [bp+Ch]

  v4 = *((_DWORD *)a2 + 2);
  v5 = *((_DWORD *)a2 + 3);
  v9 = *((_DWORD *)a2 + 1);
  v7 = v9 + 16;
  i = v4;
  while ( 2 )
  {
    v11 = v5;
    do
    {
      for ( i = TileSource::getHeightmap(a3, (const TilePos *)&v9); ; --i )
      {
        TileSource::getTile((TileSource *)v8, a3);
        if ( Tile::translucency[(unsigned __int8)v8[0]] <= 0.0 || i <= 0 )
          break;
      }
      if ( i >= v4 && i <= v4 + 16 )
        return 1;
      ++v11;
    }
    while ( v11 < v5 + 16 );
    if ( ++v9 < v7 )
      continue;
    break;
  }
  return 0;
}


// ===== _ZN18RenderChunkBuilder10_sortTilesER10TileSourceR11RenderChunkP19VisibilityExtimator @ 0x16a4dc =====
int __fastcall RenderChunkBuilder::_sortTiles(
        RenderChunkBuilder *this,
        TileSource *a2,
        RenderChunk *a3,
        VisibilityExtimator *a4)
{
  const TilePos *v6; // r4
  int v10; // r2
  int v11; // r0
  int v12; // r9
  const TilePos *v13; // r11
  int v14; // r3
  int v15; // r0
  int v16; // r3
  int v17; // r4
  int v18; // r2
  int v19; // r3
  int TilePtr; // r4
  int v21; // r2
  int v22; // r4
  const TilePos *v23; // r2
  int v24; // r0
  int isDeepLeafTile; // r0
  int v28; // [sp+4h] [bp-30h]
  int v29; // [sp+10h] [bp-24h]
  int v30; // [sp+14h] [bp-20h]
  int v31; // [sp+18h] [bp-1Ch] BYREF
  int v32; // [sp+1Ch] [bp-18h]
  int v33; // [sp+20h] [bp-14h]
  _DWORD v34[4]; // [sp+24h] [bp-10h] BYREF

  v6 = (const TilePos *)&v31;
  v10 = *((_DWORD *)a3 + 1);
  v11 = *((_DWORD *)a3 + 2);
  v29 = *((_DWORD *)a3 + 3);
  v12 = v11 + 16;
  v30 = v10 + 16;
  v28 = v11;
  v31 = v10;
  v32 = v11;
LABEL_2:
  v33 = v29;
LABEL_3:
  if ( !RenderChunk::isRebuildState(a3, 2) )
  {
    v34[1] = v32 + 1;
    v13 = v6;
    v34[2] = v33;
    v34[0] = v31;
    RenderChunkBuilder::_checkPropagatedBrightness(this, a2, (const TilePos *)v34);
    v32 = v28;
    while ( 1 )
    {
      TilePtr = TileSource::getTilePtr(a2, v13);
      if ( !TilePtr )
        goto LABEL_8;
      if ( a4 )
        VisibilityExtimator::setTile(a4, v13, (Tile *)TilePtr);
      v21 = *(unsigned __int8 *)(TilePtr + 68);
      v22 = *(_DWORD *)(TilePtr + 76);
      if ( *(unsigned __int8 *)(Tile::leaves + 68) != v21 && *(unsigned __int8 *)(Tile::leaves2 + 68) != v21 )
        goto LABEL_6;
      if ( (TileSource::getData(a2, v13) & 3) == 3 )
      {
        isDeepLeafTile = LeafTile::isDeepLeafTile(a2, v13, v23);
        v14 = 98320;
        if ( isDeepLeafTile )
          goto LABEL_9;
        goto LABEL_7;
      }
      v24 = LeafTile::isDeepLeafTile(a2, v13, v23);
      v14 = 0;
      if ( !v24 )
LABEL_6:
        v14 = 49160 * v22;
LABEL_7:
      v15 = v33;
      v16 = v14 + *((_DWORD *)this + 18);
      v17 = v32;
      v18 = *(_DWORD *)(v16 + 49152);
      *(_DWORD *)(v16 + 49152) = v18 + 1;
      v18 *= 3;
      *(_DWORD *)(v16 + 4 * v18) = v31;
      v19 = v16 + 4 * v18;
      *(_DWORD *)(v19 + 4) = v17;
      *(_DWORD *)(v19 + 8) = v15;
LABEL_8:
      RenderChunkBuilder::_checkPropagatedBrightness(this, a2, v13);
LABEL_9:
      if ( ++v32 >= v12 )
      {
        v6 = v13;
        RenderChunkBuilder::_checkAllDark((int)this, a2, v13);
        if ( ++v33 >= v29 + 16 )
        {
          if ( ++v31 >= v30 )
            return 1;
          goto LABEL_2;
        }
        goto LABEL_3;
      }
    }
  }
  return 0;
}


// ===== _ZN18RenderChunkBuilder17_tessellateQueuesER11RenderChunkR10TileSource @ 0x16a648 =====
int __fastcall RenderChunkBuilder::_tessellateQueues(RenderChunkBuilder *this, RenderChunk *a2, TileSource *a3)
{
  int v3; // r4
  int v4; // r8
  const TilePos *v5; // r11
  RenderChunk *v7; // r7
  int v9; // r5
  TileTessellator *v11; // r0
  int v12; // r3
  const TilePos *v13; // r12
  RenderChunk *v14; // r3
  int v15; // r7
  RenderChunk *v16; // r9
  const TilePos *v17; // r4
  Tile *TilePtr; // r0
  int v19; // r3
  int v20; // r2
  int v21; // [sp+4h] [bp-28h]
  int v22; // [sp+8h] [bp-24h]
  int v23; // [sp+Ch] [bp-20h]
  int v24[3]; // [sp+10h] [bp-1Ch] BYREF
  float v25[4]; // [sp+1Ch] [bp-10h] BYREF

  v3 = 0;
  v4 = *(_DWORD *)(*((_DWORD *)this + 1) + 664);
  v5 = (RenderChunk *)((char *)a2 + 4);
  v7 = a2;
  v9 = 0;
  while ( !RenderChunk::isRebuildState(v7, 2) )
  {
    if ( *(_DWORD *)(*((_DWORD *)this + 18) + v3 + 49152) )
    {
      if ( !*(_BYTE *)(v4 + 204) )
      {
        Tessellator::begin((Tessellator *)v4, 12000);
        v19 = *((_DWORD *)v7 + 1);
        v20 = -*((_DWORD *)v7 + 3);
        v24[1] = -*((_DWORD *)v7 + 2);
        v24[2] = v20;
        v24[0] = -v19;
        Vec3::Vec3(v25, v24);
        Tessellator::setOffset(v4, v25);
      }
      v11 = (TileTessellator *)*((_DWORD *)this + 1);
      v23 = *(_DWORD *)(v4 + 196);
      *(_BYTE *)v11 = v9 == 0;
      TileTessellator::resetCache(v11, v5, a3);
      v12 = *((_DWORD *)this + 18);
      v13 = (const TilePos *)(v12 + v3);
      v21 = *(_DWORD *)(v12 + v3 + 49152);
      if ( v21 )
      {
        v22 = 0;
        v14 = v7;
        v15 = v3;
        v16 = v14;
        v17 = v13;
        do
        {
          TilePtr = (Tile *)TileSource::getTilePtr(a3, v17);
          if ( TilePtr )
            TileTessellator::tessellateInWorld(*((TileTessellator **)this + 1), TilePtr, v17, 0);
          v17 = (const TilePos *)((char *)v17 + 12);
          ++v22;
        }
        while ( v21 != v22 );
        v12 = *((_DWORD *)this + 18);
        v3 = v15;
        v7 = v16;
      }
      **((_BYTE **)this + 1) = 0;
      *(_DWORD *)(v12 + v3 + 49156) = 6 * ((unsigned int)(*(_DWORD *)(v4 + 196) - v23) >> 2);
    }
    ++v9;
    v3 += 49160;
    if ( v9 == 6 )
      return 1;
  }
  return 0;
}


// ===== _ZN18RenderChunkBuilder12_buildRangesEv @ 0x16a758 =====
int __fastcall RenderChunkBuilder::_buildRanges(RenderChunkBuilder *this)
{
  _DWORD *v2; // r3
  int v3; // r0
  int v4; // r2
  int v5; // r6
  int v6; // r12
  int v7; // r1
  int v8; // r10
  int v9; // r5
  int result; // r0

  memset((char *)this + 24, 0, 0x30u);
  v2 = (_DWORD *)*((_DWORD *)this + 18);
  v3 = v2[24579];
  v4 = v2[12289];
  v5 = v2[49159];
  v6 = v4 + v3;
  v7 = v2[36869];
  v8 = v2[61449];
  v9 = v7 + v4 + v3;
  *((_DWORD *)this + 13) = v2[73739];
  *((_DWORD *)this + 15) = v3;
  result = v5 + v3 + v7;
  *((_DWORD *)this + 9) = v4;
  *((_DWORD *)this + 14) = v4;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 6) = v6;
  *((_DWORD *)this + 7) = v7;
  *((_DWORD *)this + 10) = v9;
  *((_DWORD *)this + 12) = v5 + v8 + v9;
  *((_DWORD *)this + 17) = result;
  *((_DWORD *)this + 11) = v5 + v8;
  *((_DWORD *)this + 16) = v4;
  return result;
}


// ===== _ZN18RenderChunkBuilder20_getVisibilityHelperEv @ 0x193dac =====
unsigned int __fastcall RenderChunkBuilder::_getVisibilityHelper(RenderChunkBuilder *this)
{
  unsigned int v1; // r4
  int v3; // r3
  unsigned int v4; // r8
  _DWORD *v5; // r5
  unsigned int v6; // r6
  _DWORD *v7; // r0

  v1 = *((unsigned __int8 *)this + 8);
  if ( *((_BYTE *)this + 8) )
  {
    v1 = (unsigned int)pthread_getspecific(dword_F9C9CC);
    if ( !v1 )
    {
      if ( pthread_mutex_lock((pthread_mutex_t *)&dword_F9C9C8) )
        sub_3ACBE8();
      if ( !dword_F9C9A8 )
        sub_3ACD68();
      v1 = ((int (__fastcall *)(void *))off_F9C9AC)(&VisibilityExtimator::pool);
      pthread_setspecific(dword_F9C9CC, (const void *)v1);
      v3 = *(_DWORD *)(dword_F9C9B0 + 4 * (v1 % dword_F9C9B4));
      v4 = v1 % dword_F9C9B4;
      if ( v3 )
      {
        v5 = *(_DWORD **)v3;
        v6 = *(_DWORD *)(*(_DWORD *)v3 + 4);
        while ( v1 != v6 )
        {
          v5 = (_DWORD *)*v5;
          if ( v5 )
          {
            v6 = v5[1];
            if ( v4 == v6 % dword_F9C9B4 )
              continue;
          }
          goto LABEL_11;
        }
      }
      else
      {
LABEL_11:
        v7 = (_DWORD *)operator new(8u);
        if ( v7 )
        {
          v7[1] = v1;
          *v7 = 0;
        }
        std::_Hashtable<VisibilityExtimator *,VisibilityExtimator *,std::allocator<VisibilityExtimator *>,std::__detail::_Identity,std::equal_to<VisibilityExtimator *>,std::hash<VisibilityExtimator *>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>::_M_insert_unique_node(
          (int)&dword_F9C9B0,
          v4,
          v1,
          v7);
      }
      pthread_mutex_unlock((pthread_mutex_t *)&dword_F9C9C8);
    }
  }
  return v1;
}


// ===== _ZN18RenderChunkBuilder22_initializeRebuildDataER10TileSourceR11RenderChunk @ 0x193f58 =====
unsigned int __fastcall RenderChunkBuilder::_initializeRebuildData(
        RenderChunkBuilder *this,
        TileSource *a2,
        RenderChunk *a3)
{
  char v4; // r0
  unsigned int v5; // r4
  int v7; // r3
  unsigned int v8; // r8
  _DWORD *v9; // r6
  unsigned int v10; // r7
  _DWORD *v11; // r0

  *(_DWORD *)(*((_DWORD *)this + 1) + 4) = a2;
  v4 = RenderChunkBuilder::_seesSkyDirectly(this, a3, a2);
  *((_BYTE *)this + 9) = 1;
  *((_BYTE *)this + 10) = v4;
  v5 = (unsigned int)pthread_getspecific(dword_F5A970);
  if ( !v5 )
  {
    if ( pthread_mutex_lock((pthread_mutex_t *)&dword_F5A96C) )
      sub_3ACBE8();
    if ( !dword_F5A94C )
      sub_3ACD68();
    v5 = ((int (__fastcall *)(void *))off_F5A950)(&unk_F5A944);
    pthread_setspecific(dword_F5A970, (const void *)v5);
    v7 = *(_DWORD *)(dword_F5A954 + 4 * (v5 % dword_F5A958));
    v8 = v5 % dword_F5A958;
    if ( v7 )
    {
      v9 = *(_DWORD **)v7;
      v10 = *(_DWORD *)(*(_DWORD *)v7 + 4);
      while ( v5 != v10 )
      {
        v9 = (_DWORD *)*v9;
        if ( v9 )
        {
          v10 = v9[1];
          if ( v8 == v10 % dword_F5A958 )
            continue;
        }
        goto LABEL_10;
      }
    }
    else
    {
LABEL_10:
      v11 = (_DWORD *)operator new(8u);
      if ( v11 )
      {
        v11[1] = v5;
        *v11 = 0;
      }
      std::_Hashtable<TileQueue *,TileQueue *,std::allocator<TileQueue *>,std::__detail::_Identity,std::equal_to<TileQueue *>,std::hash<TileQueue *>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>::_M_insert_unique_node(
        (int)&dword_F5A954,
        v8,
        v5,
        v11);
    }
    pthread_mutex_unlock((pthread_mutex_t *)&dword_F5A96C);
  }
  *((_DWORD *)this + 18) = v5;
  *(_DWORD *)(v5 + 49156) = 0;
  *(_DWORD *)(v5 + 49152) = 0;
  *(_DWORD *)(v5 + 98316) = 0;
  *(_DWORD *)(v5 + 98312) = 0;
  *(_DWORD *)(v5 + 147476) = 0;
  *(_DWORD *)(v5 + 147472) = 0;
  *(_DWORD *)(v5 + 196636) = 0;
  *(_DWORD *)(v5 + 196632) = 0;
  *(_DWORD *)(v5 + 245796) = 0;
  *(_DWORD *)(v5 + 245792) = 0;
  *(_DWORD *)(v5 + 294956) = 0;
  *(_DWORD *)(v5 + 294952) = 0;
  return v5 + 196608;
}


// ===== _ZN18RenderChunkBuilder5buildER11RenderChunk @ 0x194ee4 =====
void __fastcall RenderChunkBuilder::build(ChunkSource **this, RenderChunk *a2)
{
  VisibilityExtimator *VisibilityHelper; // r0
  VisibilityExtimator *v5; // r6
  float v6; // s15
  __int16 v7; // r3
  ChunkSource *v8; // [sp+8h] [bp-4Ch] BYREF
  __int16 v9; // [sp+Ch] [bp-48h]
  _BYTE v10[68]; // [sp+10h] [bp-44h] BYREF

  if ( !RenderChunk::isRebuildState(a2, 2) )
  {
    TileSource::TileSource((TileSource *)v10, *((Level **)*this + 2), *this, 0, 0);
    VisibilityHelper = (VisibilityExtimator *)RenderChunkBuilder::_getVisibilityHelper((RenderChunkBuilder *)this);
    v5 = VisibilityHelper;
    if ( VisibilityHelper )
      VisibilityExtimator::start(VisibilityHelper, a2);
    RenderChunkBuilder::_initializeRebuildData((RenderChunkBuilder *)this, (TileSource *)v10, a2);
    if ( RenderChunkBuilder::_sortTiles((RenderChunkBuilder *)this, (TileSource *)v10, a2, v5) )
    {
      v6 = 15.0;
      if ( !*((_BYTE *)this + 10) )
        v6 = 0.0;
      *((float *)this + 3) = v6;
      if ( RenderChunkBuilder::_tessellateQueues((RenderChunkBuilder *)this, a2, (TileSource *)v10) )
      {
        RenderChunkBuilder::_buildRanges((RenderChunkBuilder *)this);
        if ( v5 )
        {
          VisibilityExtimator::finish((VisibilityExtimator *)&v8);
          v7 = v9;
          *(this + 4) = v8;
          *((_WORD *)this + 10) = v7;
        }
      }
    }
    TileSource::~TileSource((TileSource *)v10);
  }
}


