// ===== _ZN11HatchetItem15getDestroySpeedEP12ItemInstanceP4Tile @ 0x15d140 =====
int __fastcall HatchetItem::getDestroySpeed(int a1, int a2, int a3)
{
  if ( a3 && (*(_DWORD *)(a3 + 108) == Material::wood || *(_BYTE *)(*(unsigned __int8 *)(a3 + 68) + a1 + 96)) )
    return *(_DWORD *)(a1 + 72);
  else
    return 1065353216;
}


// ===== _ZN11HatchetItemD2Ev @ 0x162634 =====
// Alternative name is '_ZN11HatchetItemD1Ev'
void __fastcall HatchetItem::~HatchetItem(HatchetItem *this)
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


// ===== _ZN11HatchetItemD0Ev @ 0x162890 =====
void __fastcall HatchetItem::~HatchetItem(HatchetItem *this)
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


// ===== _ZN11HatchetItemC2EiRKN4Item4TierE @ 0x185548 =====
// Alternative name is '_ZN11HatchetItemC1EiRKN4Item4TierE'
int __fastcall HatchetItem::HatchetItem(int a1, int a2, int *a3)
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
  char *v18; // r5
  char *v19; // r1
  int v20; // r5
  int v21; // r3
  int v22; // r2
  void *v24; // [sp+4h] [bp-Ch] BYREF
  char *v25; // [sp+8h] [bp-8h]
  char *v26; // [sp+Ch] [bp-4h]

  v5 = (void *)(a1 + 96);
  v24 = 0;
  v25 = 0;
  v26 = 0;
  Item::Item((Item *)a1, a2);
  *(_DWORD *)(a1 + 72) = a3[2];
  *(_DWORD *)(a1 + 76) = a3;
  *(_DWORD *)a1 = &off_427D50;
  *(_DWORD *)(a1 + 84) = 0;
  *(_DWORD *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 92) = 0;
  memset(v5, 0, 0x100u);
  v6 = (char *)v24;
  if ( (v25 - (_BYTE *)v24) >> 2 )
  {
    v7 = 4 * ((v25 - (_BYTE *)v24) >> 2);
    v8 = 0;
    do
    {
      v9 = *(_DWORD *)&v6[v8];
      v8 += 4;
      *(_BYTE *)(*(unsigned __int8 *)(v9 + 68) + a1 + 96) = 1;
    }
    while ( v8 != v7 );
  }
  std::vector<Tile *>::operator=(a1 + 84, (char **)&v24);
  *(_BYTE *)(a1 + 4) = 1;
  Item::setMaxDamage((Item *)a1, a3[1]);
  v10 = v24;
  *(_DWORD *)(a1 + 80) = a3[3] + 3;
  if ( v10 )
    operator delete(v10);
  v24 = 0;
  v25 = 0;
  *(_DWORD *)a1 = &off_42A298;
  v26 = 0;
  std::vector<Tile *>::_M_emplace_back_aux<Tile * const&>(&v24, &Tile::wood);
  v11 = v25;
  v12 = v26;
  if ( v25 == v26 )
  {
    std::vector<Tile *>::_M_emplace_back_aux<Tile * const&>(&v24, &Tile::bookshelf);
    v13 = v25;
    v12 = v26;
  }
  else
  {
    if ( v25 )
    {
      *(_DWORD *)v25 = Tile::bookshelf;
      v11 = v25;
      v12 = v26;
    }
    v13 = v11 + 4;
    v25 = v13;
  }
  if ( v13 == v12 )
  {
    std::vector<Tile *>::_M_emplace_back_aux<Tile * const&>(&v24, &Tile::log);
    v14 = v25;
    v12 = v26;
  }
  else
  {
    if ( v13 )
    {
      *(_DWORD *)v13 = Tile::log;
      v13 = v25;
      v12 = v26;
    }
    v14 = v13 + 4;
    v25 = v14;
  }
  if ( v14 == v12 )
  {
    std::vector<Tile *>::_M_emplace_back_aux<Tile * const&>(&v24, &Tile::log2);
    v15 = v25;
    v12 = v26;
  }
  else
  {
    if ( v14 )
    {
      *(_DWORD *)v14 = Tile::log2;
      v14 = v25;
      v12 = v26;
    }
    v15 = v14 + 4;
    v25 = v15;
  }
  if ( v15 == v12 )
  {
    std::vector<Tile *>::_M_emplace_back_aux<Tile * const&>(&v24, &Tile::chest);
    v16 = v25;
    v12 = v26;
  }
  else
  {
    if ( v15 )
    {
      *(_DWORD *)v15 = Tile::chest;
      v15 = v25;
      v12 = v26;
    }
    v16 = v15 + 4;
    v25 = v16;
  }
  if ( v16 == v12 )
  {
    std::vector<Tile *>::_M_emplace_back_aux<Tile * const&>(&v24, &Tile::woodSlab);
    v17 = v25;
    v12 = v26;
  }
  else
  {
    if ( v16 )
    {
      *(_DWORD *)v16 = Tile::woodSlab;
      v16 = v25;
      v12 = v26;
    }
    v17 = v16 + 4;
    v25 = v17;
  }
  if ( v17 == v12 )
  {
    std::vector<Tile *>::_M_emplace_back_aux<Tile * const&>(&v24, &Tile::woodSlabHalf);
    v18 = v25;
  }
  else
  {
    if ( v17 )
    {
      *(_DWORD *)v17 = Tile::woodSlabHalf;
      v17 = v25;
    }
    v25 = v17 + 4;
    v18 = v17 + 4;
  }
  memset(v5, 0, 0x100u);
  v19 = (char *)v24;
  if ( (v18 - (_BYTE *)v24) >> 2 )
  {
    v20 = 4 * ((v18 - (_BYTE *)v24) >> 2);
    v21 = 0;
    do
    {
      v22 = *(_DWORD *)&v19[v21];
      v21 += 4;
      *(_BYTE *)(*(unsigned __int8 *)(v22 + 68) + a1 + 96) = 1;
    }
    while ( v21 != v20 );
  }
  std::vector<Tile *>::operator=(a1 + 84, (char **)&v24);
  if ( v24 )
    operator delete(v24);
  return a1;
}


// ===== DATA _ZTV11HatchetItem @ 0x42a290 =====
// hex: 0000000000000000352616009128160035212500392125003d21250051212500
// ===== DATA _ZTV11HatchetItem_ptr @ 0x4819cc =====
// hex: 90a2420048cbf900eccbf900e8cbf9005563180098adf50050adf50068adf500
