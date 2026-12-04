// ===== _ZN10PathFinderC2EP10TileSourcebbbb @ 0x221598 =====
// Alternative name is '_ZN10PathFinderC1EP10TileSourcebbbb'
void __fastcall PathFinder::PathFinder(PathFinder *this, TileSource *a2, bool a3, bool a4, bool a5, bool a6)
{
  unsigned int v10; // r0
  size_t v11; // r11
  void *v12; // [sp+4h] [bp-8h]

  BinaryHeap::BinaryHeap((PathFinder *)((char *)this + 4));
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 8) = 1065353216;
  v10 = sub_3AC360((char *)this + 32, 10);
  *((_DWORD *)this + 5) = v10;
  if ( v10 >= 0x40000000 )
    sub_3AC550(v10);
  v11 = 4 * v10;
  v12 = (void *)operator new(4 * v10);
  memset(v12, 0, v11);
  *((_BYTE *)this + 168) = a3;
  *((_BYTE *)this + 169) = a4;
  *((_DWORD *)this + 4) = v12;
  *((_BYTE *)this + 170) = a5;
  *((_BYTE *)this + 171) = a6;
  *(_DWORD *)this = a2;
}


// ===== _ZN10PathFinderD2Ev @ 0x22160c =====
// Alternative name is '_ZN10PathFinderD1Ev'
void __fastcall PathFinder::~PathFinder(PathFinder *this)
{
  _DWORD *v2; // r0
  _DWORD *v3; // r4
  void *v4; // r0

  v2 = (_DWORD *)*((_DWORD *)this + 6);
  if ( v2 )
  {
    while ( 1 )
    {
      v3 = (_DWORD *)*v2;
      operator delete(v2);
      if ( !v3 )
        break;
      v2 = v3;
    }
  }
  memset(*((void **)this + 4), 0, 4 * *((_DWORD *)this + 5));
  v4 = (void *)*((_DWORD *)this + 4);
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 6) = 0;
  operator delete(v4);
  BinaryHeap::~BinaryHeap((void **)this + 1);
}


// ===== _ZN10PathFinder6isFreeEP6EntityiiiP4Node @ 0x221644 =====
int __fastcall PathFinder::isFree(const TilePos **this, Entity *a2, int a3, int a4, int a5, Node *a6)
{
  int v7; // r3
  int v8; // r9
  int v9; // r2
  int v10; // r3
  int v11; // r8
  int v12; // r4
  int v13; // r3
  _DWORD *v14; // r7
  int v16; // [sp+14h] [bp-28h]
  _BYTE v20[8]; // [sp+28h] [bp-14h] BYREF
  unsigned __int8 v21[12]; // [sp+30h] [bp-Ch] BYREF

  v7 = *(_DWORD *)a6;
  if ( a3 < a3 + *(_DWORD *)a6 )
  {
    v8 = a3;
    v16 = 0;
    v9 = *((_DWORD *)a6 + 1) + a4;
    while ( 1 )
    {
      if ( a4 >= v9 )
        goto LABEL_31;
      v10 = *((_DWORD *)a6 + 2);
      v11 = a4;
      do
      {
        if ( a5 + v10 > a5 )
        {
          v12 = a5;
          while ( 2 )
          {
            TileSource::getTile((TileSource *)v20, *this, v8, v11, v12);
            if ( v20[0] )
            {
              if ( *(unsigned __int8 *)(Tile::trapdoor + 68) == v20[0] )
              {
                v16 = 1;
              }
              else if ( *(unsigned __int8 *)(Tile::water + 68) == v20[0]
                     || *(unsigned __int8 *)(Tile::calmWater + 68) == v20[0] )
              {
                if ( *((_BYTE *)this + 170) )
                  return -1;
                v16 = 1;
              }
              else if ( !*((_BYTE *)this + 168) && *(unsigned __int8 *)(Tile::door_wood + 68) == v20[0] )
              {
                return 0;
              }
              v14 = (_DWORD *)Tile::tiles[v20[0]];
              if ( !(*(int (__fastcall **)(_DWORD *, const TilePos *, int, int, int))(*v14 + 56))(
                      v14,
                      *this,
                      v8,
                      v11,
                      v12) )
              {
                if ( *((_BYTE *)this + 169) )
                {
                  v13 = v20[0];
                  if ( *(unsigned __int8 *)(Tile::door_wood + 68) != v20[0] )
                    goto LABEL_8;
                }
                else
                {
                  v13 = v20[0];
LABEL_8:
                  if ( *(unsigned __int8 *)(Tile::fence + 68) == v13 )
                    return -3;
                  v21[0] = v13;
                  v21[1] = 0;
                  if ( Tile::isTileType(v21, 5) )
                    return -3;
                  if ( v20[0] == *(unsigned __int8 *)(Tile::trapdoor + 68) )
                    return -4;
                  if ( v14[27] != Material::lava )
                    return 0;
                  if ( !(*(int (__fastcall **)(Entity *))(*(_DWORD *)a2 + 148))(a2) )
                    return -2;
                }
              }
            }
            v10 = *((_DWORD *)a6 + 2);
            if ( v10 + a5 <= ++v12 )
            {
              v9 = *((_DWORD *)a6 + 1) + a4;
              break;
            }
            continue;
          }
        }
        ++v11;
      }
      while ( v9 > v11 );
      v7 = *(_DWORD *)a6;
LABEL_31:
      if ( a3 + v7 <= ++v8 )
      {
        if ( v16 )
          return 2;
        return 1;
      }
    }
  }
  return 1;
}


// ===== _ZN10PathFinder16reconstruct_pathEP4NodeS1_ @ 0x221828 =====
PathFinder *__fastcall PathFinder::reconstruct_path(PathFinder *this, Node *a2, Node *a3, int a4)
{
  int v4; // r2
  unsigned int v7; // r1
  size_t v8; // r8
  int v9; // r5
  unsigned int v10; // r10
  int v11; // r9
  unsigned int v12; // r0
  char *v13; // r4
  char *v14; // r2
  int i; // r3
  int v16; // r5
  unsigned int v18; // [sp+4h] [bp-4h]

  v4 = *(_DWORD *)(a4 + 28);
  if ( v4 )
  {
    v7 = 1;
    do
    {
      v4 = *(_DWORD *)(v4 + 28);
      ++v7;
    }
    while ( v4 );
    v8 = 4 * v7;
    v9 = v7;
    v10 = v7 - 1;
    v11 = 4 * v7 - 4;
    if ( v7 > 0x1FC00000 )
    {
      v12 = -1;
      goto LABEL_7;
    }
  }
  else
  {
    v11 = 0;
    v8 = 4;
    v10 = 0;
    v9 = 1;
  }
  v12 = v8;
LABEL_7:
  v13 = (char *)operator new[](v12);
  memset(v13, 0, v8);
  *(_DWORD *)&v13[v11] = a4;
  v14 = &v13[4 * v10];
  for ( i = *(_DWORD *)(a4 + 28); i; i = *(_DWORD *)(i + 28) )
  {
    *((_DWORD *)v14 - 1) = i;
    v14 -= 4;
  }
  v18 = v9;
  v16 = operator new(0x10u);
  Path::Path(v16, (int **)v13, v18);
  *(_DWORD *)this = v16;
  if ( v13 )
    operator delete[](v13);
  return this;
}


// ===== _ZN10PathFinder7getNodeEiii @ 0x242ec4 =====
_DWORD *__fastcall PathFinder::getNode(PathFinder *this, int a2, int a3, int a4)
{
  unsigned int v4; // r6
  unsigned int v6; // r5
  int v7; // r3
  _DWORD *v8; // r4
  unsigned int v9; // r3
  char *v10; // r9
  unsigned int v11; // r5
  unsigned int v12; // r4
  int v13; // r3
  int v14; // r6
  _DWORD *v15; // r10
  unsigned int v16; // r3
  int v17; // r3
  int v18; // r0
  int v19; // r5
  _BYTE v22[8]; // [sp+10h] [bp-3Ch] BYREF
  int v23; // [sp+18h] [bp-34h] BYREF
  int v24; // [sp+1Ch] [bp-30h]
  int v25; // [sp+20h] [bp-2Ch]
  int v26[10]; // [sp+24h] [bp-28h] BYREF

  v4 = *((_DWORD *)this + 5);
  v23 = a2;
  v6 = a4 + 981131 * a3 + (_DWORD)&unk_88F9FA * a2;
  v25 = a4;
  v24 = a3;
  v7 = *(_DWORD *)(*((_DWORD *)this + 4) + 4 * (v6 % v4));
  if ( v7 )
  {
    v8 = *(_DWORD **)v7;
    v9 = *(_DWORD *)(*(_DWORD *)v7 + 52);
    while ( v6 != v9 || a2 != v8[1] || a3 != v8[2] || a4 != v8[3] )
    {
      v8 = (_DWORD *)*v8;
      if ( v8 )
      {
        v9 = v8[13];
        if ( v6 % v4 == v9 % v4 )
          continue;
      }
      goto LABEL_6;
    }
    return v8 + 4;
  }
  else
  {
LABEL_6:
    v10 = (char *)this + 16;
    Node::Node((int)v26, &v23);
    std::_Hashtable<TilePos,std::pair<TilePos const,Node>,std::allocator<std::pair<TilePos const,Node>>,std::__detail::_Select1st,std::equal_to<TilePos>,std::hash<TilePos>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_emplace<TilePos&,Node>(
      (int)v22,
      (_DWORD *)this + 4,
      0,
      &v23,
      v26);
    v11 = *((_DWORD *)this + 5);
    v12 = v25 + ((_DWORD)&elf_hash_bucket[5151] + 3) * v24 + (_DWORD)&unk_88F9FA * v23;
    v13 = *(_DWORD *)(*((_DWORD *)this + 4) + 4 * (v12 % v11));
    v14 = v12 % v11;
    if ( v13 )
    {
      v15 = *(_DWORD **)v13;
      v16 = *(_DWORD *)(*(_DWORD *)v13 + 52);
      while ( v12 != v16 || v23 != v15[1] || v24 != v15[2] || v25 != v15[3] )
      {
        v15 = (_DWORD *)*v15;
        if ( v15 )
        {
          v16 = v15[13];
          if ( v14 == v16 % v11 )
            continue;
        }
        goto LABEL_11;
      }
      return v15 + 4;
    }
    else
    {
LABEL_11:
      v17 = operator new(0x38u);
      if ( v17 )
      {
        v18 = v24;
        v19 = v23;
        *(_DWORD *)(v17 + 12) = v25;
        *(_DWORD *)(v17 + 8) = v18;
        *(_DWORD *)(v17 + 4) = v19;
        *(_DWORD *)v17 = 0;
        *(_DWORD *)(v17 + 16) = 0;
        *(_DWORD *)(v17 + 20) = 0;
        *(_DWORD *)(v17 + 24) = 0;
        *(_DWORD *)(v17 + 44) = 0;
        *(_BYTE *)(v17 + 48) = 0;
        *(_DWORD *)(v17 + 52) = 0;
        *(_DWORD *)(v17 + 28) = -1;
      }
      return std::_Hashtable<TilePos,std::pair<TilePos const,Node>,std::allocator<std::pair<TilePos const,Node>>,std::__detail::_Select1st,std::equal_to<TilePos>,std::hash<TilePos>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_insert_unique_node(
               (int)v10,
               v14,
               v12,
               (_DWORD *)v17)
           + 4;
    }
  }
}


// ===== _ZN10PathFinder7getNodeEP6EntityiiiP4Nodei @ 0x24302c =====
_DWORD *__fastcall PathFinder::getNode(const TilePos **this, Entity *a2, int a3, int a4, int a5, Node *a6, int a7)
{
  int v10; // r4
  int isFree; // r0
  int v12; // r12
  bool v13; // r3
  _DWORD *v14; // r9
  int v16; // r12
  int v18; // r11
  _DWORD *Node; // r0
  int v20; // [sp+Ch] [bp-8h]

  v10 = a4;
  isFree = PathFinder::isFree(this, a2, a3, a4, a5, a6);
  v12 = isFree;
  if ( isFree == 2 )
    return PathFinder::getNode((PathFinder *)this, a3, v10, a5);
  if ( isFree == 1 )
  {
    Node = PathFinder::getNode((PathFinder *)this, a3, v10, a5);
    v12 = 1;
    v14 = Node;
    v13 = Node == 0;
  }
  else
  {
    v13 = 1;
    v14 = 0;
  }
  if ( a7 > 0 && v13 && (unsigned int)(v12 + 4) > 1 )
  {
    v18 = a7 + v10;
    if ( PathFinder::isFree(this, a2, a3, a7 + v10, a5, a6) == 1 )
    {
      v10 += a7;
      v14 = PathFinder::getNode((PathFinder *)this, a3, v18, a5);
    }
  }
  if ( !v14 )
    return 0;
  if ( v10 > 0 )
  {
    v20 = v10 - 4;
    while ( 1 )
    {
      v16 = PathFinder::isFree(this, a2, a3, --v10, a5, a6);
      if ( *((_BYTE *)this + 170) )
      {
        if ( v16 == -1 )
          break;
      }
      if ( v16 != 1 )
      {
        if ( v16 != -2 )
          return v14;
        return 0;
      }
      if ( v10 == v20 )
        return 0;
      if ( !v10 )
        return v14;
      v14 = PathFinder::getNode((PathFinder *)this, a3, v10, a5);
    }
    return 0;
  }
  return v14;
}


// ===== _ZN10PathFinder12getNeighborsEP6EntityP4NodeS3_S3_f @ 0x243140 =====
int __fastcall PathFinder::getNeighbors(const TilePos **this, Entity *a2, Node *a3, Node *a4, Node *a5, float a6)
{
  _BOOL4 v10; // r7
  const TilePos *Node; // r11
  const TilePos *v12; // r10
  const TilePos *v13; // r9
  _DWORD *v14; // r5
  int v15; // r7
  int v16; // r4
  int v18; // r3
  int v19; // r3

  v10 = PathFinder::isFree(this, a2, *(_DWORD *)a3, *((_DWORD *)a3 + 1) + 1, *((_DWORD *)a3 + 2), a4) == 1;
  Node = (const TilePos *)PathFinder::getNode(
                            this,
                            a2,
                            *(_DWORD *)a3,
                            *((_DWORD *)a3 + 1),
                            *((_DWORD *)a3 + 2) + 1,
                            a4,
                            v10);
  v12 = (const TilePos *)PathFinder::getNode(
                           this,
                           a2,
                           *(_DWORD *)a3 - 1,
                           *((_DWORD *)a3 + 1),
                           *((_DWORD *)a3 + 2),
                           a4,
                           v10);
  v13 = (const TilePos *)PathFinder::getNode(
                           this,
                           a2,
                           *(_DWORD *)a3 + 1,
                           *((_DWORD *)a3 + 1),
                           *((_DWORD *)a3 + 2),
                           a4,
                           v10);
  v14 = PathFinder::getNode(this, a2, *(_DWORD *)a3, *((_DWORD *)a3 + 1), *((_DWORD *)a3 + 2) - 1, a4, v10);
  if ( !Node || *((_BYTE *)Node + 32) || COERCE_FLOAT(Node::distanceTo((int *)Node, (int *)a5)) >= a6 )
  {
    v15 = 1;
    v16 = 0;
  }
  else
  {
    *(this + 10) = Node;
    v15 = 2;
    v16 = 1;
  }
  if ( v12 && !*((_BYTE *)v12 + 32) && a6 > COERCE_FLOAT(Node::distanceTo((int *)v12, (int *)a5)) )
  {
    v19 = v16 + 10;
    v16 = v15;
    *(this + v19) = v12;
  }
  if ( v13 && !*((_BYTE *)v13 + 32) && a6 > COERCE_FLOAT(Node::distanceTo((int *)v13, (int *)a5)) )
  {
    v18 = v16 + 10;
    ++v16;
    *(this + v18) = v13;
  }
  if ( !v14 || *((_BYTE *)v14 + 32) || a6 <= COERCE_FLOAT(Node::distanceTo(v14, (int *)a5)) )
    return v16;
  *(this + v16 + 10) = (const TilePos *)v14;
  return v16 + 1;
}


// ===== _ZN10PathFinder8findPathEP6EntityP4NodeS3_S3_f @ 0x2432ac =====
PathFinder *__fastcall PathFinder::findPath(
        PathFinder *this,
        Entity *a2,
        Node *a3,
        Node *a4,
        Node *a5,
        Node *a6,
        float a7)
{
  BinaryHeap *v7; // r9
  int v8; // r0
  int *v9; // r10
  int v10; // r5
  float v11; // s16
  float v12; // r0
  int Neighbors; // r8
  int v14; // r11
  char *v15; // r6
  int *v16; // r4
  int *v17; // t1
  float v18; // s16
  float v19; // s16

  v7 = (Entity *)((char *)a2 + 4);
  *((_DWORD *)a4 + 4) = 0;
  v8 = Node::distanceTo((int *)a4, (int *)a5);
  v9 = (int *)a4;
  *((_DWORD *)a4 + 5) = v8;
  *((_DWORD *)a4 + 6) = v8;
  BinaryHeap::clear((int)v7);
  BinaryHeap::insert(v7, a4);
  while ( !BinaryHeap::isEmpty(v7) )
  {
    v10 = BinaryHeap::pop((int **)v7);
    if ( Node::equals((_DWORD *)v10, a5) )
    {
      PathFinder::reconstruct_path(this, a2, a4, (int)a5);
      return this;
    }
    v11 = COERCE_FLOAT(Node::distanceTo((int *)v10, (int *)a5));
    v12 = COERCE_FLOAT(Node::distanceTo(v9, (int *)a5));
    *(_BYTE *)(v10 + 32) = 1;
    if ( v11 < v12 )
      v9 = (int *)v10;
    Neighbors = PathFinder::getNeighbors((const TilePos **)a2, a3, (Node *)v10, a6, a5, a7);
    if ( Neighbors > 0 )
    {
      v14 = 0;
      v15 = (char *)a2 + 36;
      do
      {
        v17 = (int *)*((_DWORD *)v15 + 1);
        v15 += 4;
        v16 = v17;
        v18 = *(float *)(v10 + 16);
        v19 = COERCE_FLOAT(Node::distanceTo((int *)v10, v17)) + v18;
        if ( !Node::inOpenSet((Node *)v17) || v19 < *((float *)v16 + 4) )
        {
          v16[7] = v10;
          *((float *)v16 + 4) = v19;
          v16[5] = Node::distanceTo(v16, (int *)a5);
          if ( Node::inOpenSet((Node *)v16) )
          {
            BinaryHeap::changeCost(v7, (Node *)v16, *((float *)v16 + 5) + *((float *)v16 + 4));
          }
          else
          {
            *((float *)v16 + 6) = *((float *)v16 + 5) + *((float *)v16 + 4);
            BinaryHeap::insert(v7, (Node *)v16);
          }
        }
        ++v14;
      }
      while ( v14 != Neighbors );
    }
  }
  if ( v9 == (int *)a4 )
  {
    *(_DWORD *)this = 0;
    return this;
  }
  else
  {
    PathFinder::reconstruct_path(this, a2, a4, (int)v9);
    return this;
  }
}


// ===== _ZN10PathFinder8findPathEP6Entityffff @ 0x243428 =====
PathFinder *__fastcall PathFinder::findPath(
        PathFinder *this,
        Entity *a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  int *v7; // r8
  _DWORD *v11; // r0
  _DWORD *v12; // r6
  char v13; // r0
  int v14; // r2
  float v15; // s15
  int v16; // r7
  double v17; // d8
  double v18; // r0
  Node *Node; // r0
  float v20; // s15
  float v21; // s14
  float v22; // s15
  int v23; // r9
  int v24; // r7
  int v25; // r1
  int v26; // r3
  int v27; // r4
  float v28; // s15
  float v29; // s19
  float v30; // s13
  float v31; // s21
  int v32; // s15
  int v33; // r11
  int v34; // r3
  int v35; // r4
  int v36; // r10
  int v37; // r3
  int v38; // r10
  float v39; // s15
  int v41; // r0
  int v42; // r3
  float v43; // s15
  int v44; // r2
  bool v45; // fnf
  float v46; // s15
  int v47; // s14
  int v48; // r2
  float v49; // s14
  int v50; // s15
  bool v51; // fnf
  float v52; // s14
  int v53; // r2
  int v54; // r3
  char v55; // r0
  int v56; // r8
  int v57; // [sp+10h] [bp-64h]
  Node *v58; // [sp+14h] [bp-60h]
  int v59; // [sp+18h] [bp-5Ch]
  char v61; // [sp+24h] [bp-50h]
  Node *v62; // [sp+28h] [bp-4Ch]
  float v63; // [sp+2Ch] [bp-48h]
  float v64[3]; // [sp+34h] [bp-40h] BYREF
  int v65[3]; // [sp+40h] [bp-34h] BYREF
  _BYTE v66[40]; // [sp+4Ch] [bp-28h] BYREF

  BinaryHeap::clear((int)a2 + 4);
  v11 = (_DWORD *)*((_DWORD *)a2 + 6);
  if ( v11 )
  {
    while ( 1 )
    {
      v12 = (_DWORD *)*v11;
      operator delete(v11);
      if ( !v12 )
        break;
      v11 = v12;
    }
  }
  memset(*((void **)a2 + 4), 0, 4 * *((_DWORD *)a2 + 5));
  v13 = *((_BYTE *)a2 + 170);
  v14 = *((unsigned __int8 *)a2 + 171);
  *((_DWORD *)a2 + 7) = 0;
  v61 = v13;
  *((_DWORD *)a2 + 6) = 0;
  if ( v14 && (v41 = (*(int (__fastcall **)(float))(*(_DWORD *)LODWORD(a3) + 140))(COERCE_FLOAT(LODWORD(a3)))) != 0 )
  {
    v43 = *(float *)(LODWORD(a3) + 24);
    v44 = (int)v43;
    v45 = v43 < (float)(int)v43;
    v46 = *(float *)(LODWORD(a3) + 32);
    v47 = (int)v46;
    v16 = (int)*(float *)(LODWORD(a3) + 148);
    if ( v45 )
      --v44;
    if ( v46 >= (float)v47 )
      v42 = (int)v46;
    else
      v41 = (int)v46;
    if ( v46 < (float)v47 )
      v42 = v41 - 1;
    TileSource::getTile((TileSource *)v65, *(const TilePos **)a2, v44, v16, v42);
    v48 = LOBYTE(v65[0]);
    v7 = &Tile::water;
    while ( *(unsigned __int8 *)(Tile::water + 68) == v48 || *(unsigned __int8 *)(Tile::calmWater + 68) == v48 )
    {
      v49 = *(float *)(LODWORD(a3) + 24);
      v50 = (int)v49;
      ++v16;
      v51 = v49 < (float)(int)v49;
      v52 = *(float *)(LODWORD(a3) + 32);
      v53 = v50 - 1;
      if ( !v51 )
        v53 = v50;
      v54 = (int)v52 - 1;
      if ( v52 >= (float)(int)v52 )
        v54 = (int)v52;
      TileSource::getTile((TileSource *)v66, *(const TilePos **)a2, v53, v16, v54);
      v48 = v66[0];
      LOBYTE(v65[0]) = v66[0];
    }
    v55 = *((_BYTE *)a2 + 170);
    *((_BYTE *)a2 + 170) = 0;
    v61 = v55;
  }
  else
  {
    v15 = *(float *)(LODWORD(a3) + 148) + 0.5;
    v16 = (int)v15;
    if ( v15 < (float)(int)v15 )
      --v16;
  }
  v17 = floor(*(float *)(LODWORD(a3) + 144));
  v18 = floor(*(float *)(LODWORD(a3) + 152));
  Node = (Node *)PathFinder::getNode(a2, (int)v17, v16, (int)v18);
  v20 = *(float *)(LODWORD(a3) + 172) * 0.5;
  v62 = Node;
  v59 = (int)(float)(a4 - v20);
  v57 = (int)a5;
  v21 = (float)(int)a5;
  if ( (float)(a4 - v20) < (float)v59 )
    Node = (Node *)--v59;
  v22 = a6 - v20;
  if ( a5 < v21 )
    Node = (Node *)(int)a5;
  v23 = (int)v22;
  if ( a5 < v21 )
    v57 = (int)Node - 1;
  v24 = v57 - 1;
  if ( v22 < (float)(int)v22 )
    --v23;
  TileSource::getTile((TileSource *)v66, *(const TilePos **)a2, v59, v57 - 1, v23);
  v26 = v66[0];
  if ( v66[0] )
  {
    v58 = (Node *)PathFinder::getNode(a2, v59, v57, v23);
    goto LABEL_36;
  }
  v27 = v59;
  v28 = *(float *)(LODWORD(a3) + 172) * 0.5;
  v29 = a4 + v28;
  v30 = (float)(int)v29;
  v31 = a6 + v28;
  if ( v29 < v30 )
    v25 = (int)v29;
  v32 = (int)v31;
  if ( v29 < v30 )
    v33 = v25 - 1;
  else
    v33 = (int)v29;
  if ( v31 >= (float)v32 )
    v7 = (int *)(int)v31;
  else
    v26 = (int)v31;
  if ( v31 < (float)v32 )
    v7 = (int *)(v26 - 1);
  if ( v59 > v33 )
  {
    v56 = v57;
LABEL_57:
    while ( 1 )
    {
      TileSource::getTile((TileSource *)v66, *(const TilePos **)a2, v27, v24, v23);
      if ( v66[0] || v56 <= 0 )
        break;
      v56 = v24--;
    }
    v58 = (Node *)PathFinder::getNode(a2, v59, v56, v23);
    goto LABEL_36;
  }
  v63 = a3;
  v58 = 0;
  do
  {
    if ( v23 <= (int)v7 )
    {
      v34 = v27;
      v35 = v23;
      v36 = v34;
      do
      {
        TileSource::getTile((TileSource *)v66, *(const TilePos **)a2, v36, v24, v35);
        if ( v66[0] )
        {
          v37 = v36;
          v38 = v35;
          v27 = v37;
          v58 = (Node *)PathFinder::getNode(a2, v37, v57, v38);
          goto LABEL_34;
        }
        ++v35;
      }
      while ( v35 <= (int)v7 );
      v27 = v36;
    }
LABEL_34:
    ++v27;
  }
  while ( v27 <= v33 );
  a3 = v63;
  if ( !v58 )
  {
    v56 = v57;
    v27 = v59;
    goto LABEL_57;
  }
LABEL_36:
  v39 = *(float *)(LODWORD(a3) + 172) + 1.0;
  v64[1] = *(float *)(LODWORD(a3) + 176) + 1.0;
  v64[0] = v39;
  v64[2] = v39;
  TilePos::TilePos(v65, v64);
  Node::Node((int)v66, v65);
  PathFinder::findPath(this, a2, (Node *)LODWORD(a3), v62, v58, (Node *)v66, a7);
  *((_BYTE *)a2 + 170) = v61;
  return this;
}


// ===== _ZN10PathFinder8findPathEP6EntityS1_f @ 0x2437f8 =====
PathFinder *__fastcall PathFinder::findPath(PathFinder *this, Entity *a2, Entity *a3, float a4, float a5)
{
  PathFinder::findPath(
    this,
    a2,
    *(float *)&a3,
    *(float *)(LODWORD(a4) + 24),
    *(float *)(LODWORD(a4) + 148),
    *(float *)(LODWORD(a4) + 32),
    a5);
  return this;
}


// ===== _ZN10PathFinder8findPathEP6Entityiiif @ 0x24381c =====
PathFinder *__fastcall PathFinder::findPath(PathFinder *this, Entity *a2, float a3, int a4, int a5, int a6, float a7)
{
  PathFinder::findPath(this, a2, a3, (float)a4 + 0.5, (float)a5 + 0.5, (float)a6 + 0.5, a7);
  return this;
}


