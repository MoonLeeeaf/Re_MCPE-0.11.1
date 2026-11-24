// ===== _ZN12TileOccluder12_setOccludedEab @ 0x269e40 =====
int *__fastcall TileOccluder::_setOccluded(int *this, signed __int8 a2, int a3)
{
  char v3; // r1
  int v4; // r1

  v3 = a2 & 0x1F;
  if ( a3 )
    v4 = (1 << v3) | *this;
  else
    v4 = *this & ~(1 << v3);
  *this = v4;
  return this;
}


// ===== _ZN12TileOccluder14_istransparentERK7TilePos @ 0x269e64 =====
bool __fastcall TileOccluder::_istransparent(TileTessallatorCache **this, const TilePos *a2)
{
  int Tile; // r0

  Tile = TileTessallatorCache::getTile(*(this + 2), a2);
  return !Tile || *(_DWORD *)(Tile + 88) != 6 && Tile::translucency[*(unsigned __int8 *)(Tile + 68)] > 0.0;
}


// ===== _ZN12TileOccluder14isDeepLeafTileERK7TilePos @ 0x269ea4 =====
bool __fastcall TileOccluder::isDeepLeafTile(TileTessallatorCache **this, const TilePos *a2)
{
  int v3; // r3
  int v4; // r2
  int v7; // r3
  int v8; // r2
  int v9; // r3
  int v10; // r2
  int v11; // r7
  int v12; // r3
  int v13; // r7
  int v14; // r3
  int v15; // r3
  int v16; // r4
  TileTessallatorCache *v17; // r0
  int Tile; // r0
  int v19; // [sp+4h] [bp-Ch] BYREF
  int v20; // [sp+8h] [bp-8h]
  int v21; // [sp+Ch] [bp-4h]

  v3 = *(_DWORD *)a2;
  v4 = *((_DWORD *)a2 + 1);
  v21 = *((_DWORD *)a2 + 2);
  v19 = v3;
  v20 = v4 - 1;
  if ( TileOccluder::_istransparent(this, (const TilePos *)&v19) )
    return 0;
  v7 = *(_DWORD *)a2;
  v8 = *((_DWORD *)a2 + 2);
  v20 = *((_DWORD *)a2 + 1);
  v19 = v7;
  v21 = v8 - 1;
  if ( TileOccluder::_istransparent(this, (const TilePos *)&v19) )
    return 0;
  v9 = *(_DWORD *)a2;
  v10 = *((_DWORD *)a2 + 2);
  v20 = *((_DWORD *)a2 + 1);
  v19 = v9;
  v21 = v10 + 1;
  if ( TileOccluder::_istransparent(this, (const TilePos *)&v19) )
    return 0;
  v11 = *((_DWORD *)a2 + 2);
  v12 = *(_DWORD *)a2;
  v20 = *((_DWORD *)a2 + 1);
  v21 = v11;
  v19 = v12 - 1;
  if ( TileOccluder::_istransparent(this, (const TilePos *)&v19) )
    return 0;
  v13 = *((_DWORD *)a2 + 2);
  v14 = *(_DWORD *)a2;
  v20 = *((_DWORD *)a2 + 1);
  v21 = v13;
  v19 = v14 + 1;
  if ( TileOccluder::_istransparent(this, (const TilePos *)&v19) )
    return 0;
  v15 = *(_DWORD *)a2;
  v16 = *((_DWORD *)a2 + 1);
  v17 = *(this + 2);
  v21 = *((_DWORD *)a2 + 2);
  v19 = v15;
  v20 = v16 + 1;
  Tile = TileTessallatorCache::getTile(v17, (const TilePos *)&v19);
  return Tile
      && ((*(_DWORD *)(Tile + 88) & 0xFFFFFFFD) == 4 || Tile::translucency[*(unsigned __int8 *)(Tile + 68)] <= 0.0);
}


// ===== _ZN12TileOccluder20_shouldOccludeLeavesEaRK4AABBRK7TilePos @ 0x269fa0 =====
int __fastcall TileOccluder::_shouldOccludeLeaves(
        TileTessallatorCache **this,
        int a2,
        const AABB *a3,
        const TilePos *a4)
{
  signed __int8 v5; // r5
  _BOOL4 isDeepLeafTile; // r9
  int result; // r0
  int v9; // r10
  TileTessallatorCache *v10; // r8
  bool v11; // zf
  _BYTE v12[12]; // [sp+4h] [bp-Ch] BYREF

  v5 = (char)a4;
  isDeepLeafTile = TileOccluder::isDeepLeafTile(this, a4);
  TilePos::relative((TilePos *)v12, v5, a2);
  result = TileOccluder::isDeepLeafTile(this, (const TilePos *)v12);
  v9 = result;
  if ( isDeepLeafTile )
    return result;
  v10 = *(this + 2);
  TilePos::relative((TilePos *)v12, v5, a2);
  result = TileTessallatorCache::getTile(v10, (const TilePos *)v12);
  if ( !result )
    return result;
  if ( result == Tile::invisible_bedrock )
    return 1;
  if ( result == Tile::leaves || result == Tile::leaves2 )
  {
    if ( !v9 )
    {
      v11 = a2 == 2;
      if ( a2 != 2 )
        v11 = a2 == 4;
      return v11 || a2 == 1;
    }
    return 1;
  }
  if ( a2 != 1 )
    return Tile::solid[*(unsigned __int8 *)(result + 68)];
  if ( result != Tile::topSnow && result != Tile::stoneSlabHalf && result != Tile::woolCarpet )
  {
    if ( result != Tile::woodSlabHalf )
      return Tile::solid[*(unsigned __int8 *)(result + 68)];
    return 1;
  }
  return 1;
}


// ===== _ZN12TileOccluder17_shouldRenderFaceERK7TilePosaRK4AABB @ 0x26a09c =====
bool __fastcall TileOccluder::_shouldRenderFace(TileTessallatorCache **this, const TilePos *a2, int a3, const AABB *a4)
{
  int Tile; // r0

  if ( a3 )
  {
    switch ( a3 )
    {
      case 1:
        if ( *((float *)a4 + 5) < 1.0 )
          return 1;
        break;
      case 2:
        if ( *((float *)a4 + 3) > 0.0 )
          return 1;
        break;
      case 3:
        if ( *((float *)a4 + 6) < 1.0 )
          return 1;
        break;
      case 4:
        if ( *((float *)a4 + 1) > 0.0 )
          return 1;
        break;
      default:
        if ( a3 == 5 && *((float *)a4 + 4) < 1.0 )
          return 1;
        break;
    }
  }
  else if ( *((float *)a4 + 2) > 0.0 )
  {
    return 1;
  }
  Tile = TileTessallatorCache::getTile(*(this + 2), a2);
  if ( !Tile )
    return 1;
  if ( Tile == Tile::invisible_bedrock )
    return 0;
  if ( *(_DWORD *)(Tile + 88) != 6 )
    return (a3 != 1 || Tile != Tile::topSnow && Tile != Tile::woolCarpet)
        && !Tile::solid[*(unsigned __int8 *)(Tile + 68)];
  return !TileOccluder::isDeepLeafTile(this, a2);
}


// ===== _ZN12TileOccluder18_shouldOccludeSlabEaRK4AABBRK7TilePos @ 0x26a19c =====
int __fastcall TileOccluder::_shouldOccludeSlab(TileTessallatorCache **this, int a2, const AABB *a3, const TilePos *a4)
{
  unsigned int Data; // r0
  int v10; // r1
  unsigned __int8 v11; // r6
  int Tile; // r0
  unsigned int v13; // r0
  int v14; // r1
  _BYTE v15[12]; // [sp+4h] [bp-Ch] BYREF

  TilePos::relative((TilePos *)v15, (signed __int8)a4, a2);
  if ( (unsigned __int8)a2 > 1u && !TileOccluder::_shouldRenderFace(this, (const TilePos *)v15, a2, a3) )
    return 1;
  Data = TileTessallatorCache::getData(*(this + 2), a4);
  v11 = SlabTile::isBottomSlab(Data, v10) ^ 1;
  if ( v11 )
  {
    if ( !a2 || a2 == 1 && TileOccluder::_shouldRenderFace(this, (const TilePos *)v15, 1, a3) )
      return 0;
  }
  else if ( a2 == 1 || !a2 && TileOccluder::_shouldRenderFace(this, (const TilePos *)v15, 0, a3) )
  {
    return 0;
  }
  Tile = TileTessallatorCache::getTile(*(this + 2), (const TilePos *)v15);
  if ( !Tile || *(_DWORD *)(Tile + 88) != 2 )
    return 0;
  v13 = TileTessallatorCache::getData(*(this + 2), (const TilePos *)v15);
  return (unsigned __int8)SlabTile::isBottomSlab(v13, v14) ^ v11;
}


// ===== _ZN12TileOccluder21_shouldOccludeTopSnowEaRK4AABBRK7TilePos @ 0x26a248 =====
bool __fastcall TileOccluder::_shouldOccludeTopSnow(TileOccluder *this, int a2, const AABB *a3, const TilePos *a4)
{
  TileTessallatorCache *v9; // r8
  int Tile; // r8
  int v11; // r0
  _BYTE v12[16]; // [sp+4h] [bp-10h] BYREF

  if ( a2 == 1 )
    return 0;
  v9 = (TileTessallatorCache *)*((_DWORD *)this + 2);
  TilePos::relative((TilePos *)v12, (signed __int8)a4, a2);
  Tile = TileTessallatorCache::getTile(v9, (const TilePos *)v12);
  v11 = TileTessallatorCache::getTile(*((TileTessallatorCache **)this + 2), a4);
  if ( Tile && *(_DWORD *)(Tile + 108) == *(_DWORD *)(v11 + 108) )
    return 1;
  TilePos::relative((TilePos *)v12, (signed __int8)a4, a2);
  return !TileOccluder::_shouldRenderFace((TileTessallatorCache **)this, (const TilePos *)v12, a2, a3);
}


// ===== _ZN12TileOccluder19_shouldOccludeGlassEaRK4AABBRK7TilePos @ 0x26a2bc =====
int __fastcall TileOccluder::_shouldOccludeGlass(TileOccluder *this, int a2, const AABB *a3, const TilePos *a4)
{
  TileTessallatorCache *v4; // r8
  int Tile; // r8
  int v10; // r0
  int v11; // r3
  int result; // r0
  _BYTE v13[16]; // [sp+4h] [bp-10h] BYREF

  v4 = (TileTessallatorCache *)*((_DWORD *)this + 2);
  TilePos::relative((TilePos *)v13, (signed __int8)a4, a2);
  Tile = TileTessallatorCache::getTile(v4, (const TilePos *)v13);
  v10 = TileTessallatorCache::getTile(*((TileTessallatorCache **)this + 2), a4);
  if ( !Tile )
    goto LABEL_5;
  v11 = *(unsigned __int8 *)(Tile + 68);
  if ( *(unsigned __int8 *)(v10 + 68) == v11 )
    return 1;
  result = Tile::solid[v11];
  if ( !Tile::solid[v11] )
  {
LABEL_5:
    TilePos::relative((TilePos *)v13, (signed __int8)a4, a2);
    return !TileOccluder::_shouldRenderFace((TileTessallatorCache **)this, (const TilePos *)v13, a2, a3);
  }
  return result;
}


// ===== _ZN12TileOccluder23_shouldOccludeThinFenceEaRK4AABBRK7TilePos @ 0x26a33c =====
bool __fastcall TileOccluder::_shouldOccludeThinFence(TileOccluder *this, int a2, const AABB *a3, const TilePos *a4)
{
  TileTessallatorCache *v4; // r8
  int Tile; // r8
  int v10; // r0
  _BYTE v12[16]; // [sp+4h] [bp-10h] BYREF

  v4 = (TileTessallatorCache *)*((_DWORD *)this + 2);
  TilePos::relative((TilePos *)v12, (signed __int8)a4, a2);
  Tile = TileTessallatorCache::getTile(v4, (const TilePos *)v12);
  v10 = TileTessallatorCache::getTile(*((TileTessallatorCache **)this + 2), a4);
  if ( Tile && *(unsigned __int8 *)(v10 + 68) == *(unsigned __int8 *)(Tile + 68) )
    return 0;
  TilePos::relative((TilePos *)v12, (signed __int8)a4, a2);
  return !TileOccluder::_shouldRenderFace((TileTessallatorCache **)this, (const TilePos *)v12, a2, a3);
}


// ===== _ZN12TileOccluder18_shouldOccludeWallEaRK4AABBRK7TilePos @ 0x26a3a8 =====
bool __fastcall TileOccluder::_shouldOccludeWall(
        TileTessallatorCache **this,
        int a2,
        const AABB *a3,
        const TilePos *a4)
{
  _BOOL4 result; // r0
  _BYTE v7[16]; // [sp+4h] [bp+0h] BYREF

  result = 0;
  if ( !a2 )
  {
    TilePos::relative((TilePos *)v7, (signed __int8)a4, 0);
    return !TileOccluder::_shouldRenderFace(this, (const TilePos *)v7, 0, a3);
  }
  return result;
}


// ===== _ZN12TileOccluder20_shouldOccludeCarpetEaRK4AABBRK7TilePos @ 0x26a3dc =====
bool __fastcall TileOccluder::_shouldOccludeCarpet(
        TileTessallatorCache **this,
        int a2,
        const AABB *a3,
        const TilePos *a4)
{
  _BYTE v8[16]; // [sp+4h] [bp-10h] BYREF

  if ( a2 == 1 )
    return 0;
  TilePos::relative((TilePos *)v8, (signed __int8)a4, a2);
  return !TileOccluder::_shouldRenderFace(this, (const TilePos *)v8, a2, a3);
}


// ===== _ZN12TileOccluder20_shouldOccludeLiquidEaRK4AABBRK7TilePos @ 0x26a414 =====
bool __fastcall TileOccluder::_shouldOccludeLiquid(TileOccluder *this, int a2, const AABB *a3, const TilePos *a4)
{
  TileTessallatorCache *v4; // r8
  int Tile; // r8
  int v10; // r0
  int v11; // r2
  _BYTE v13[16]; // [sp+4h] [bp-10h] BYREF

  v4 = (TileTessallatorCache *)*((_DWORD *)this + 2);
  TilePos::relative((TilePos *)v13, (signed __int8)a4, a2);
  Tile = TileTessallatorCache::getTile(v4, (const TilePos *)v13);
  v10 = TileTessallatorCache::getTile(*((TileTessallatorCache **)this + 2), a4);
  if ( Tile )
  {
    v11 = *(_DWORD *)(Tile + 108);
    if ( v11 == *(_DWORD *)(v10 + 108) || v11 == Material::ice )
      return 1;
  }
  if ( a2 == 1 )
    return 0;
  TilePos::relative((TilePos *)v13, (signed __int8)a4, a2);
  return !TileOccluder::_shouldRenderFace((TileTessallatorCache **)this, (const TilePos *)v13, a2, a3);
}


// ===== _ZN12TileOccluder17_updateRenderFaceEPK4TileRK7TilePosRK4AABBa @ 0x26a4a0 =====
int *__fastcall TileOccluder::_updateRenderFace(
        TileOccluder *this,
        const Tile *a2,
        const TilePos *a3,
        const AABB *a4,
        signed __int8 a5)
{
  int *result; // r0
  int shouldOccludeSlab; // r0
  _BOOL4 shouldOccludeTopSnow; // r0
  int shouldOccludeLeaves; // r0
  int shouldOccludeGlass; // r0
  _BOOL4 shouldOccludeThinFence; // r0
  _BOOL4 shouldOccludeWall; // r0
  _BOOL4 shouldOccludeCarpet; // r0
  _BOOL4 shouldOccludeLiquid; // r0
  bool shouldRenderFace; // r0
  _BYTE v17[12]; // [sp+4h] [bp-Ch] BYREF

  if ( *((int *)a3 + 1) < 0 && a5 != 1 )
    return TileOccluder::_setOccluded((int *)this, a5, 1);
  switch ( *((_DWORD *)a2 + 22) )
  {
    case 2:
      shouldOccludeSlab = TileOccluder::_shouldOccludeSlab((TileTessallatorCache **)this, a5, a4, a3);
      result = TileOccluder::_setOccluded((int *)this, a5, shouldOccludeSlab);
      break;
    case 4:
      shouldOccludeTopSnow = TileOccluder::_shouldOccludeTopSnow(this, a5, a4, a3);
      result = TileOccluder::_setOccluded((int *)this, a5, shouldOccludeTopSnow);
      break;
    case 6:
      shouldOccludeLeaves = TileOccluder::_shouldOccludeLeaves((TileTessallatorCache **)this, a5, a4, a3);
      result = TileOccluder::_setOccluded((int *)this, a5, shouldOccludeLeaves);
      break;
    case 7:
      shouldOccludeGlass = TileOccluder::_shouldOccludeGlass(this, a5, a4, a3);
      result = TileOccluder::_setOccluded((int *)this, a5, shouldOccludeGlass);
      break;
    case 8:
      shouldOccludeThinFence = TileOccluder::_shouldOccludeThinFence(this, a5, a4, a3);
      result = TileOccluder::_setOccluded((int *)this, a5, shouldOccludeThinFence);
      break;
    case 9:
      shouldOccludeWall = TileOccluder::_shouldOccludeWall((TileTessallatorCache **)this, a5, a4, a3);
      result = TileOccluder::_setOccluded((int *)this, a5, shouldOccludeWall);
      break;
    case 0xA:
      shouldOccludeCarpet = TileOccluder::_shouldOccludeCarpet((TileTessallatorCache **)this, a5, a4, a3);
      result = TileOccluder::_setOccluded((int *)this, a5, shouldOccludeCarpet);
      break;
    case 0xB:
      shouldOccludeLiquid = TileOccluder::_shouldOccludeLiquid(this, a5, a4, a3);
      result = TileOccluder::_setOccluded((int *)this, a5, shouldOccludeLiquid);
      break;
    default:
      TilePos::relative((TilePos *)v17, (signed __int8)a3, a5);
      shouldRenderFace = TileOccluder::_shouldRenderFace((TileTessallatorCache **)this, (const TilePos *)v17, a5, a4);
      result = TileOccluder::_setOccluded((int *)this, a5, !shouldRenderFace);
      break;
  }
  return result;
}


// ===== _ZN12TileOccluderC1ER20TileTessallatorCachePK4TileRK7TilePosRK4AABBRKSt16initializer_listIaEb @ 0x26a5c8 =====
// Alternative name is '_ZN12TileOccluderC2ER20TileTessallatorCachePK4TileRK7TilePosRK4AABBRKSt16initializer_listIaEb'
void __fastcall TileOccluder::TileOccluder(
        TileOccluder *this,
        int a2,
        Tile *a3,
        TilePos *a4,
        AABB *a5,
        int a6,
        char a7)
{
  signed __int8 *v10; // r4
  int v11; // r7
  signed __int8 *v12; // r7
  signed __int8 v13; // t1

  *((_DWORD *)this + 2) = a2;
  *(_DWORD *)this = 0;
  *((_BYTE *)this + 4) = a7;
  if ( !a7 )
  {
    v10 = *(signed __int8 **)a6;
    v11 = *(_DWORD *)(a6 + 4);
    *(_DWORD *)this = 63;
    v12 = &v10[v11];
    while ( v12 != v10 )
    {
      v13 = *v10++;
      TileOccluder::_updateRenderFace(this, a3, a4, a5, v13);
    }
  }
}


// ===== DATA _ZN12TileOccluder17ALL_EXCEPT_AXIS_YE @ 0x426db0 =====
// hex: 7cfd3e00000000007cfd3e000000000078fd3e000300000074fd3e0003000000
// ===== DATA _ZN12TileOccluder10ALL_EXCEPTE @ 0x426de0 =====
// hex: a4fd3e00050000009cfd3e000500000094fd3e00050000008cfd3e0005000000
// ===== DATA _ZN12TileOccluder9ALL_FACESE @ 0x426e10 =====
// hex: acfd3e0006000000a8bc3e00c8bc3e00e8bc3e0008bd3e0028bd3e0048bd3e00
// ===== DATA _ZN12TileOccluder17ALL_EXCEPT_AXIS_YE_ptr @ 0x482700 =====
// hex: b06d4200b8faf900a8faf900e06d4200106e4200ccf73e00c8f73e00c4f73e00
// ===== DATA _ZN12TileOccluder10ALL_EXCEPTE_ptr @ 0x48270c =====
// hex: e06d4200106e4200ccf73e00c8f73e00c4f73e00c0f73e00dc27fa00a85a4300
// ===== DATA _ZN12TileOccluder9ALL_FACESE_ptr @ 0x482710 =====
// hex: 106e4200ccf73e00c8f73e00c4f73e00c0f73e00dc27fa00a85a4300f05e4300
