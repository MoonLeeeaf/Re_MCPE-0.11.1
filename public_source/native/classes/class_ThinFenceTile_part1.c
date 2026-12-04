// ===== _ZN13ThinFenceTile11getResourceEiP6Random @ 0x1c1bd4 =====
int __fastcall ThinFenceTile::getResource(ThinFenceTile *this, int a2, Random *a3)
{
  if ( *((_BYTE *)this + 172) )
    return Tile::getResource(this, a2, a3);
  else
    return *((unsigned __int8 *)this + 172);
}


// ===== _ZN13ThinFenceTileD2Ev @ 0x1ca4ac =====
// Alternative name is '_ZN13ThinFenceTileD1Ev'
void __fastcall ThinFenceTile::~ThinFenceTile(ThinFenceTile *this)
{
  int v1; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v1 = *((_DWORD *)this + 34);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
}


// ===== _ZN13ThinFenceTileD0Ev @ 0x1cbb8c =====
void __fastcall ThinFenceTile::~ThinFenceTile(ThinFenceTile *this)
{
  int v1; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v1 = *((_DWORD *)this + 34);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
  operator delete(this);
}


// ===== _ZN13ThinFenceTile8getShapeEP10TileSourceiiiR4AABBb @ 0x1e9e0c =====
AABB *__fastcall ThinFenceTile::getShape(
        ThinFenceTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        AABB *a6,
        bool a7)
{
  int v11; // r11
  int v12; // r10
  int v13; // r2
  int v14; // r3
  unsigned __int8 v15; // r3
  int v16; // r12
  int v17; // r3
  int v18; // r1
  int v19; // r3
  bool v20; // zf
  int v21; // r2
  int v22; // r1
  int v23; // r3
  float v24; // s14
  float v25; // r1
  int v26; // r3
  float v27; // s15
  float v28; // r3
  int v30; // [sp+14h] [bp-18h]
  char v31; // [sp+1Ch] [bp-10h]
  _BYTE v32[8]; // [sp+24h] [bp-8h] BYREF

  TileSource::getTile((TileSource *)v32, a2, a3, a4, a5 - 1);
  if ( Tile::solid[v32[0]]
    || v32[0] == *((unsigned __int8 *)this + 68)
    || v32[0] == *(unsigned __int8 *)(Tile::glass + 68) )
  {
    v11 = 1;
  }
  else
  {
    v11 = Tile::solid[v32[0]];
    if ( v32[0] )
      v11 = *(_DWORD *)(Tile::tiles[v32[0]] + 88) == *((_DWORD *)this + 22);
  }
  TileSource::getTile((TileSource *)v32, a2, a3, a4, a5 + 1);
  v12 = Tile::solid[v32[0]];
  if ( Tile::solid[v32[0]] )
  {
    v12 = v11;
    v15 = 1;
  }
  else
  {
    if ( v32[0] == *((unsigned __int8 *)this + 68) )
    {
      v12 = v11;
      v31 = 1;
      goto LABEL_16;
    }
    if ( v32[0] == *(unsigned __int8 *)(Tile::glass + 68) )
    {
      v12 = v11;
      v31 = 1;
      goto LABEL_16;
    }
    if ( v32[0] )
    {
      v13 = *((_DWORD *)this + 22);
      v14 = *(_DWORD *)(Tile::tiles[v32[0]] + 88);
      if ( v14 == v13 )
        v12 = v11;
      else
        v12 = 0;
      v15 = v14 == v13;
    }
    else
    {
      v15 = Tile::solid[0];
    }
  }
  v31 = v15;
LABEL_16:
  TileSource::getTile((TileSource *)v32, a2, a3 - 1, a4, a5);
  if ( Tile::solid[v32[0]]
    || v32[0] == *((unsigned __int8 *)this + 68)
    || v32[0] == *(unsigned __int8 *)(Tile::glass + 68) )
  {
    v16 = 1;
  }
  else
  {
    v16 = Tile::solid[v32[0]];
    if ( v32[0] )
      v16 = *(_DWORD *)(Tile::tiles[v32[0]] + 88) == *((_DWORD *)this + 22);
  }
  v30 = v16;
  TileSource::getTile((TileSource *)v32, a2, a3 + 1, a4, a5);
  v17 = Tile::solid[v32[0]];
  if ( Tile::solid[v32[0]]
    || v32[0] == *((unsigned __int8 *)this + 68)
    || v32[0] == *(unsigned __int8 *)(Tile::glass + 68) )
  {
    v17 = v30;
    v21 = 1;
  }
  else if ( v32[0] )
  {
    v18 = *((_DWORD *)this + 22);
    v19 = *(_DWORD *)(Tile::tiles[v32[0]] + 88);
    v20 = v19 == v18;
    if ( v19 == v18 )
      v17 = v30;
    else
      v17 = 0;
    v21 = v20;
  }
  else
  {
    v21 = Tile::solid[0];
  }
  if ( v17
    || (v22 = (unsigned __int8)v30 ^ 1, v23 = (unsigned __int8)v21 ^ 1, (v22 & v23) != 0)
    && (((unsigned __int8)v11 ^ 1) & ((unsigned __int8)v31 ^ 1)) != 0 )
  {
    v24 = 1.0;
    v25 = 0.0;
  }
  else
  {
    v24 = 0.5625;
    if ( (v23 & v30) == 0 )
    {
      v20 = (v21 & v22) == 0;
      v25 = 0.4375;
      if ( !v20 )
        v24 = 1.0;
      if ( !v12 )
        goto LABEL_36;
LABEL_48:
      v28 = 0.0;
      v27 = 1.0;
      goto LABEL_42;
    }
    v25 = 0.0;
  }
  if ( v12 )
    goto LABEL_48;
LABEL_36:
  if ( (((unsigned __int8)v21 ^ 1) & ((unsigned __int8)v30 ^ 1)) != 0 )
  {
    v26 = (unsigned __int8)v31 ^ 1;
    if ( (v26 & (v11 ^ 1)) != 0 )
    {
      v27 = 1.0;
      v28 = 0.0;
      goto LABEL_42;
    }
  }
  else
  {
    v26 = (unsigned __int8)v31 ^ 1;
  }
  if ( (v26 & v11) != 0 )
  {
    v27 = 0.5625;
    v28 = 0.0;
  }
  else
  {
    v28 = 0.4375;
    v27 = 1.0;
    if ( ((unsigned __int8)v31 & ((unsigned __int8)v11 ^ 1)) == 0 )
      v27 = 0.5625;
  }
LABEL_42:
  AABB::set((int)a6, v25, 0.0, v28, v24, 1.0, v27);
  return a6;
}


// ===== _ZN13ThinFenceTile8addAABBsEP10TileSourceiiiPK4AABBRSt6vectorIS2_SaIS2_EE @ 0x1f4470 =====
void __fastcall ThinFenceTile::addAABBs(int a1, const TilePos *a2, int a3, int a4, int a5, AABB *a6, int a7)
{
  int v10; // r2
  int v11; // r10
  int v12; // r2
  int v13; // r3
  bool v14; // zf
  int v15; // r3
  char v16; // r3
  int v17; // r11
  int v18; // r9
  int v19; // r2
  int v20; // r3
  int v21; // r8
  float v22; // s18
  float v23; // s17
  float v24; // s16
  int v25; // r2
  int v26; // r3
  float v27; // r1
  float *v28; // r0
  float v29; // r3
  float *v30; // r0
  int v32; // [sp+18h] [bp-2Ch]
  char v33; // [sp+1Ch] [bp-28h]
  float v34[8]; // [sp+24h] [bp-20h] BYREF

  TileSource::getTile((TileSource *)v34, a2, a3, a4, a5 - 1);
  v10 = Tile::solid[LOBYTE(v34[0])];
  if ( Tile::solid[LOBYTE(v34[0])]
    || LOBYTE(v34[0]) == *(unsigned __int8 *)(a1 + 68)
    || LOBYTE(v34[0]) == *(unsigned __int8 *)(Tile::glass + 68) )
  {
    v11 = 1;
  }
  else
  {
    if ( LOBYTE(v34[0]) )
      v10 = *(_DWORD *)(Tile::tiles[LOBYTE(v34[0])] + 88) == *(_DWORD *)(a1 + 88);
    v11 = v10;
  }
  TileSource::getTile((TileSource *)v34, a2, a3, a4, a5 + 1);
  v32 = Tile::solid[LOBYTE(v34[0])];
  if ( Tile::solid[LOBYTE(v34[0])] )
  {
    v32 = v11;
    v33 = 1;
  }
  else if ( LOBYTE(v34[0]) == *(unsigned __int8 *)(a1 + 68) )
  {
    v32 = v11;
    v33 = 1;
  }
  else if ( LOBYTE(v34[0]) == *(unsigned __int8 *)(Tile::glass + 68) )
  {
    v32 = v11;
    v33 = 1;
  }
  else
  {
    if ( LOBYTE(v34[0]) )
    {
      v12 = *(_DWORD *)(a1 + 88);
      v13 = *(_DWORD *)(Tile::tiles[LOBYTE(v34[0])] + 88);
      v14 = v13 == v12;
      if ( v13 == v12 )
        v15 = v11;
      else
        v15 = 0;
      v32 = v15;
      v16 = v14;
    }
    else
    {
      v16 = 0;
    }
    v33 = v16;
  }
  TileSource::getTile((TileSource *)v34, a2, a3 - 1, a4, a5);
  if ( Tile::solid[LOBYTE(v34[0])]
    || LOBYTE(v34[0]) == *(unsigned __int8 *)(a1 + 68)
    || LOBYTE(v34[0]) == *(unsigned __int8 *)(Tile::glass + 68) )
  {
    v17 = 1;
  }
  else
  {
    v17 = Tile::solid[LOBYTE(v34[0])];
    if ( LOBYTE(v34[0]) )
      v17 = *(_DWORD *)(Tile::tiles[LOBYTE(v34[0])] + 88) == *(_DWORD *)(a1 + 88);
  }
  TileSource::getTile((TileSource *)v34, a2, a3 + 1, a4, a5);
  v18 = Tile::solid[LOBYTE(v34[0])];
  if ( Tile::solid[LOBYTE(v34[0])]
    || LOBYTE(v34[0]) == *(unsigned __int8 *)(a1 + 68)
    || LOBYTE(v34[0]) == *(unsigned __int8 *)(Tile::glass + 68) )
  {
    v18 = v17;
    v21 = 1;
  }
  else if ( LOBYTE(v34[0]) )
  {
    v19 = *(_DWORD *)(a1 + 88);
    v20 = *(_DWORD *)(Tile::tiles[LOBYTE(v34[0])] + 88);
    if ( v20 == v19 )
      v18 = v17;
    else
      v18 = 0;
    v21 = v20 == v19;
  }
  else
  {
    v21 = Tile::solid[0];
  }
  v22 = (float)a3;
  AABB::AABB((AABB *)v34);
  v23 = (float)a4;
  v24 = (float)a5;
  if ( v18
    || (v25 = (unsigned __int8)v17 ^ 1, v26 = (unsigned __int8)v21 ^ 1, (v25 & v26) != 0)
    && (((unsigned __int8)v11 ^ 1) & ((unsigned __int8)v33 ^ 1)) != 0 )
  {
    v27 = 0.0;
LABEL_44:
    AABB::set((int)v34, v27, 0.0, 0.4375, 1.0, 1.0, 0.5625);
    goto LABEL_45;
  }
  if ( (v26 & v17) != 0 )
  {
    AABB::set((int)v34, 0.0, 0.0, 0.4375, 0.5, 1.0, 0.5625);
LABEL_45:
    v28 = AABB::move(v34, v22, v23, v24);
    Tile::addAABB(a1, (AABB *)v28, a6, a7);
    if ( v32 )
      goto LABEL_46;
    goto LABEL_38;
  }
  if ( (v21 & v25) != 0 )
  {
    v27 = 0.5;
    goto LABEL_44;
  }
  if ( v32 )
    goto LABEL_46;
LABEL_38:
  if ( (((unsigned __int8)v21 ^ 1) & ((unsigned __int8)v17 ^ 1)) != 0 )
  {
    if ( (((unsigned __int8)v33 ^ 1) & (v11 ^ 1)) == 0 )
    {
      if ( (((unsigned __int8)v33 ^ 1) & (unsigned __int8)v11) == 0 )
        goto LABEL_41;
LABEL_52:
      AABB::set((int)v34, 0.4375, 0.0, 0.0, 0.5625, 1.0, 0.5);
      goto LABEL_48;
    }
LABEL_46:
    v29 = 0.0;
LABEL_47:
    AABB::set((int)v34, 0.4375, 0.0, v29, 0.5625, 1.0, 1.0);
LABEL_48:
    v30 = AABB::move(v34, v22, v23, v24);
    Tile::addAABB(a1, (AABB *)v30, a6, a7);
    return;
  }
  if ( (((unsigned __int8)v33 ^ 1) & (unsigned __int8)v11) != 0 )
    goto LABEL_52;
LABEL_41:
  if ( (((unsigned __int8)v11 ^ 1) & (unsigned __int8)v33) != 0 )
  {
    v29 = 0.5;
    goto LABEL_47;
  }
}


// ===== DATA _ZTV13ThinFenceTile @ 0x42ede8 =====
// hex: 0000000000000000ada41c008dbb1c009dc415000d9e1e00ed1c1c00a1c41500
// ===== DATA _ZTV13ThinFenceTile_ptr @ 0x4824b4 =====
// hex: e8ed420018cbf90014cbf90060caf90050caf90054caf90038caf90058caf900
