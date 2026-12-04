// ===== _ZN11PickaxeItem15getDestroySpeedEP12ItemInstanceP4Tile @ 0x2871e4 =====
int __fastcall PickaxeItem::getDestroySpeed(PickaxeItem *this, ItemInstance *a2, Tile *a3)
{
  int v3; // r1

  if ( a3
    && ((v3 = *((_DWORD *)a3 + 27), v3 == Material::metal)
     || v3 == Material::stone
     || *((_BYTE *)this + *((unsigned __int8 *)a3 + 68) + 96)) )
  {
    return *((_DWORD *)this + 18);
  }
  else
  {
    return 1065353216;
  }
}


// ===== _ZN11PickaxeItemD2Ev @ 0x28d044 =====
// Alternative name is '_ZN11PickaxeItemD1Ev'
void __fastcall PickaxeItem::~PickaxeItem(PickaxeItem *this)
{
  void *v2; // r0
  int v3; // r3
  void *v4; // r0
  int v5; // r3
  void *v6; // r0
  unsigned int *v7; // r3
  int v8; // r2
  unsigned int *v9; // r3
  int v10; // r2

  v2 = (void *)*((_DWORD *)this + 21);
  *(_DWORD *)this = &off_427D50;
  if ( v2 )
    operator delete(v2);
  v3 = *((_DWORD *)this + 17);
  v4 = (void *)(v3 - 12);
  *(_DWORD *)this = &off_4382E8;
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v4);
  }
  v5 = *((_DWORD *)this + 2);
  v6 = (void *)(v5 - 12);
  if ( (int *)(v5 - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v6);
  }
}


// ===== _ZN11PickaxeItemD0Ev @ 0x28d2ec =====
void __fastcall PickaxeItem::~PickaxeItem(PickaxeItem *this)
{
  void *v2; // r0
  int v3; // r3
  void *v4; // r0
  int v5; // r3
  void *v6; // r0
  unsigned int *v7; // r3
  int v8; // r2
  unsigned int *v9; // r3
  int v10; // r2

  v2 = (void *)*((_DWORD *)this + 21);
  *(_DWORD *)this = &off_427D50;
  if ( v2 )
    operator delete(v2);
  v3 = *((_DWORD *)this + 17);
  v4 = (void *)(v3 - 12);
  *(_DWORD *)this = &off_4382E8;
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v4);
  }
  v5 = *((_DWORD *)this + 2);
  v6 = (void *)(v5 - 12);
  if ( (int *)(v5 - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v6);
  }
  operator delete(this);
}


// ===== _ZN11PickaxeItemC1EiRKN4Item4TierE @ 0x2a691c =====
// Alternative name is '_ZN11PickaxeItemC2EiRKN4Item4TierE'
int __fastcall PickaxeItem::PickaxeItem(int a1, __int16 a2, _DWORD *a3)
{
  void *v5; // r8
  char *v6; // r0
  int v7; // r7
  int v8; // r3
  int v9; // r2
  void *v10; // r0
  char *v11; // r2
  char *v12; // r3
  char *v13; // r2
  char *v14; // r2
  char *v15; // r2
  char *v16; // r2
  char *v17; // r2
  char *v18; // r2
  char *v19; // r2
  char *v20; // r2
  char *v21; // r2
  char *v22; // r2
  char *v23; // r2
  char *v24; // r2
  char *v25; // r2
  char *v26; // r2
  char *v27; // r2
  char *v28; // r2
  char *v29; // r5
  char *v30; // r1
  int v31; // r5
  int v32; // r3
  int v33; // r2
  void *v35; // [sp+4h] [bp-Ch] BYREF
  char *v36; // [sp+8h] [bp-8h]
  char *v37; // [sp+Ch] [bp-4h]

  v5 = (void *)(a1 + 96);
  v35 = 0;
  v36 = 0;
  v37 = 0;
  Item::Item((Item *)a1, a2);
  *(_DWORD *)(a1 + 72) = a3[2];
  *(_DWORD *)(a1 + 76) = a3;
  *(_DWORD *)a1 = &off_427D50;
  *(_DWORD *)(a1 + 84) = 0;
  *(_DWORD *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 92) = 0;
  memset(v5, 0, 0x100u);
  v6 = (char *)v35;
  if ( (v36 - (_BYTE *)v35) >> 2 )
  {
    v7 = 4 * ((v36 - (_BYTE *)v35) >> 2);
    v8 = 0;
    do
    {
      v9 = *(_DWORD *)&v6[v8];
      v8 += 4;
      *(_BYTE *)(*(unsigned __int8 *)(v9 + 68) + a1 + 96) = 1;
    }
    while ( v8 != v7 );
  }
  std::vector<Tile *>::operator=(a1 + 84, (char **)&v35);
  *(_BYTE *)(a1 + 4) = 1;
  Item::setMaxDamage(a1, a3[1]);
  v10 = v35;
  *(_DWORD *)(a1 + 80) = a3[3] + 2;
  if ( v10 )
    operator delete(v10);
  v35 = 0;
  v36 = 0;
  *(_DWORD *)a1 = &off_43CB70;
  v37 = 0;
  std::vector<Tile *>::_M_emplace_back_aux<Tile * const&>(&v35, &Tile::stoneBrick);
  v11 = v36;
  v12 = v37;
  if ( v36 == v37 )
  {
    std::vector<Tile *>::_M_emplace_back_aux<Tile * const&>(&v35, &Tile::stoneSlab);
    v13 = v36;
    v12 = v37;
  }
  else
  {
    if ( v36 )
    {
      *(_DWORD *)v36 = Tile::stoneSlab;
      v11 = v36;
      v12 = v37;
    }
    v13 = v11 + 4;
    v36 = v13;
  }
  if ( v13 == v12 )
  {
    std::vector<Tile *>::_M_emplace_back_aux<Tile * const&>(&v35, &Tile::stoneSlabHalf);
    v14 = v36;
    v12 = v37;
  }
  else
  {
    if ( v13 )
    {
      *(_DWORD *)v13 = Tile::stoneSlabHalf;
      v13 = v36;
      v12 = v37;
    }
    v14 = v13 + 4;
    v36 = v14;
  }
  if ( v14 == v12 )
  {
    std::vector<Tile *>::_M_emplace_back_aux<Tile * const&>(&v35, &Tile::rock);
    v15 = v36;
    v12 = v37;
  }
  else
  {
    if ( v14 )
    {
      *(_DWORD *)v14 = Tile::rock;
      v14 = v36;
      v12 = v37;
    }
    v15 = v14 + 4;
    v36 = v15;
  }
  if ( v15 == v12 )
  {
    std::vector<Tile *>::_M_emplace_back_aux<Tile * const&>(&v35, &Tile::sandStone);
    v16 = v36;
    v12 = v37;
  }
  else
  {
    if ( v15 )
    {
      *(_DWORD *)v15 = Tile::sandStone;
      v15 = v36;
      v12 = v37;
    }
    v16 = v15 + 4;
    v36 = v16;
  }
  if ( v16 == v12 )
  {
    std::vector<Tile *>::_M_emplace_back_aux<Tile * const&>(&v35, &Tile::mossStone);
    v17 = v36;
    v12 = v37;
  }
  else
  {
    if ( v16 )
    {
      *(_DWORD *)v16 = Tile::mossStone;
      v16 = v36;
      v12 = v37;
    }
    v17 = v16 + 4;
    v36 = v17;
  }
  if ( v17 == v12 )
  {
    std::vector<Tile *>::_M_emplace_back_aux<Tile * const&>(&v35, &Tile::ironOre);
    v18 = v36;
    v12 = v37;
  }
  else
  {
    if ( v17 )
    {
      *(_DWORD *)v17 = Tile::ironOre;
      v17 = v36;
      v12 = v37;
    }
    v18 = v17 + 4;
    v36 = v18;
  }
  if ( v18 == v12 )
  {
    std::vector<Tile *>::_M_emplace_back_aux<Tile * const&>(&v35, &Tile::ironBlock);
    v19 = v36;
    v12 = v37;
  }
  else
  {
    if ( v18 )
    {
      *(_DWORD *)v18 = Tile::ironBlock;
      v18 = v36;
      v12 = v37;
    }
    v19 = v18 + 4;
    v36 = v19;
  }
  if ( v19 == v12 )
  {
    std::vector<Tile *>::_M_emplace_back_aux<Tile * const&>(&v35, &Tile::coalOre);
    v20 = v36;
    v12 = v37;
  }
  else
  {
    if ( v19 )
    {
      *(_DWORD *)v19 = Tile::coalOre;
      v19 = v36;
      v12 = v37;
    }
    v20 = v19 + 4;
    v36 = v20;
  }
  if ( v20 == v12 )
  {
    std::vector<Tile *>::_M_emplace_back_aux<Tile * const&>(&v35, &Tile::goldBlock);
    v21 = v36;
    v12 = v37;
  }
  else
  {
    if ( v20 )
    {
      *(_DWORD *)v20 = Tile::goldBlock;
      v20 = v36;
      v12 = v37;
    }
    v21 = v20 + 4;
    v36 = v21;
  }
  if ( v21 == v12 )
  {
    std::vector<Tile *>::_M_emplace_back_aux<Tile * const&>(&v35, &Tile::goldOre);
    v22 = v36;
    v12 = v37;
  }
  else
  {
    if ( v21 )
    {
      *(_DWORD *)v21 = Tile::goldOre;
      v21 = v36;
      v12 = v37;
    }
    v22 = v21 + 4;
    v36 = v22;
  }
  if ( v22 == v12 )
  {
    std::vector<Tile *>::_M_emplace_back_aux<Tile * const&>(&v35, &Tile::diamondOre);
    v23 = v36;
    v12 = v37;
  }
  else
  {
    if ( v22 )
    {
      *(_DWORD *)v22 = Tile::diamondOre;
      v22 = v36;
      v12 = v37;
    }
    v23 = v22 + 4;
    v36 = v23;
  }
  if ( v23 == v12 )
  {
    std::vector<Tile *>::_M_emplace_back_aux<Tile * const&>(&v35, &Tile::diamondBlock);
    v24 = v36;
    v12 = v37;
  }
  else
  {
    if ( v23 )
    {
      *(_DWORD *)v23 = Tile::diamondBlock;
      v23 = v36;
      v12 = v37;
    }
    v24 = v23 + 4;
    v36 = v24;
  }
  if ( v24 == v12 )
  {
    std::vector<Tile *>::_M_emplace_back_aux<Tile * const&>(&v35, &Tile::ice);
    v25 = v36;
    v12 = v37;
  }
  else
  {
    if ( v24 )
    {
      *(_DWORD *)v24 = Tile::ice;
      v24 = v36;
      v12 = v37;
    }
    v25 = v24 + 4;
    v36 = v25;
  }
  if ( v25 == v12 )
  {
    std::vector<Tile *>::_M_emplace_back_aux<Tile * const&>(&v35, &Tile::lapisOre);
    v26 = v36;
    v12 = v37;
  }
  else
  {
    if ( v25 )
    {
      *(_DWORD *)v25 = Tile::lapisOre;
      v25 = v36;
      v12 = v37;
    }
    v26 = v25 + 4;
    v36 = v26;
  }
  if ( v26 == v12 )
  {
    std::vector<Tile *>::_M_emplace_back_aux<Tile * const&>(&v35, &Tile::lapisBlock);
    v27 = v36;
    v12 = v37;
  }
  else
  {
    if ( v26 )
    {
      *(_DWORD *)v26 = Tile::lapisBlock;
      v26 = v36;
      v12 = v37;
    }
    v27 = v26 + 4;
    v36 = v27;
  }
  if ( v27 == v12 )
  {
    std::vector<Tile *>::_M_emplace_back_aux<Tile * const&>(&v35, &Tile::redStoneOre);
    v28 = v36;
    v12 = v37;
  }
  else
  {
    if ( v27 )
    {
      *(_DWORD *)v27 = Tile::redStoneOre;
      v27 = v36;
      v12 = v37;
    }
    v28 = v27 + 4;
    v36 = v28;
  }
  if ( v28 == v12 )
  {
    std::vector<Tile *>::_M_emplace_back_aux<Tile * const&>(&v35, &Tile::redStoneOre_lit);
    v29 = v36;
  }
  else
  {
    if ( v28 )
    {
      *(_DWORD *)v28 = Tile::redStoneOre_lit;
      v28 = v36;
    }
    v36 = v28 + 4;
    v29 = v28 + 4;
  }
  memset(v5, 0, 0x100u);
  v30 = (char *)v35;
  if ( (v29 - (_BYTE *)v35) >> 2 )
  {
    v31 = 4 * ((v29 - (_BYTE *)v35) >> 2);
    v32 = 0;
    do
    {
      v33 = *(_DWORD *)&v30[v32];
      v32 += 4;
      *(_BYTE *)(*(unsigned __int8 *)(v33 + 68) + a1 + 96) = 1;
    }
    while ( v32 != v31 );
  }
  std::vector<Tile *>::operator=(a1 + 84, (char **)&v35);
  if ( v35 )
    operator delete(v35);
  return a1;
}


// ===== DATA _ZTV11PickaxeItem @ 0x43cb68 =====
// hex: 000000000000000045d02800edd2280035212500392125003d21250051212500
// ===== DATA _ZTV11PickaxeItem_ptr @ 0x4832a0 =====
// hex: 68cb430080aa4300c823fa00c0aa4300f021fa0004fe3e00fcfd3e0000fe3e00
