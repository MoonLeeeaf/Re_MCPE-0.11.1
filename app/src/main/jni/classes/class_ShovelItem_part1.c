// ===== _ZN10ShovelItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x20ef18 =====
int __fastcall ShovelItem::useOn(
        ShovelItem *this,
        ItemInstance *a2,
        Player *a3,
        int a4,
        int a5,
        int a6,
        char a7,
        float a8,
        float a9,
        float a10)
{
  TileSource *v10; // r4
  int Level; // r10
  int result; // r0
  int v16; // r8
  _BYTE v17[8]; // [sp+10h] [bp-14h] BYREF
  unsigned __int8 v18[4]; // [sp+18h] [bp-Ch] BYREF
  _BYTE v19[4]; // [sp+1Ch] [bp-8h] BYREF

  v10 = (TileSource *)*((_DWORD *)a3 + 12);
  Level = TileSource::getLevel(v10);
  TileSource::getTile((TileSource *)v19, v10, a4, a5, a6);
  TileSource::getTile((TileSource *)v17, v10, a4, a5 + 1, a6);
  if ( !a7 )
    return 0;
  result = v17[0];
  if ( v17[0] )
    return 0;
  if ( v19[0] == *(unsigned __int8 *)(Tile::grass + 68) )
  {
    v16 = Tile::grassPathBlock;
    Level::playSound(
      Level,
      COERCE_INT((float)a4 + 0.5),
      COERCE_INT((float)a5 + 0.5),
      COERCE_INT((float)a6 + 0.5),
      *(_DWORD *)(v16 + 72) + 12,
      COERCE_INT((float)(**(float **)(v16 + 72) * 0.5) + 0.5),
      *(float *)(*(_DWORD *)(v16 + 72) + 4) * 0.8);
    ItemInstance::hurtAndBreak(a2, 1, a3);
    result = *(unsigned __int8 *)(Level + 12);
    if ( !*(_BYTE *)(Level + 12) )
    {
      v18[0] = *(_BYTE *)(v16 + 68);
      TileSource::setTile(v10, a4, a5, a6, v18, 11);
      return 1;
    }
  }
  return result;
}


// ===== _ZN10ShovelItemD2Ev @ 0x2148a0 =====
// Alternative name is '_ZN10ShovelItemD1Ev'
void __fastcall ShovelItem::~ShovelItem(ShovelItem *this)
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


// ===== _ZN10ShovelItemD0Ev @ 0x214c88 =====
void __fastcall ShovelItem::~ShovelItem(ShovelItem *this)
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


// ===== _ZN10ShovelItemC2EiRKN4Item4TierE @ 0x2424c8 =====
// Alternative name is '_ZN10ShovelItemC1EiRKN4Item4TierE'
int __fastcall ShovelItem::ShovelItem(int a1, int a2, int *a3)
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
  char *v20; // r5
  char *v21; // r1
  int v22; // r5
  int v23; // r3
  int v24; // r2
  int v26; // [sp+0h] [bp-10h] BYREF
  void *v27; // [sp+4h] [bp-Ch] BYREF
  char *v28; // [sp+8h] [bp-8h]
  char *v29; // [sp+Ch] [bp-4h]

  v5 = (void *)(a1 + 96);
  v27 = 0;
  v28 = 0;
  v29 = 0;
  Item::Item((Item *)a1, a2);
  *(_DWORD *)(a1 + 72) = a3[2];
  *(_DWORD *)(a1 + 76) = a3;
  *(_DWORD *)a1 = &off_427D50;
  *(_DWORD *)(a1 + 84) = 0;
  *(_DWORD *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 92) = 0;
  memset(v5, 0, 0x100u);
  v6 = (char *)v27;
  if ( (v28 - (_BYTE *)v27) >> 2 )
  {
    v7 = 4 * ((v28 - (_BYTE *)v27) >> 2);
    v8 = 0;
    do
    {
      v9 = *(_DWORD *)&v6[v8];
      v8 += 4;
      *(_BYTE *)(*(unsigned __int8 *)(v9 + 68) + a1 + 96) = 1;
    }
    while ( v8 != v7 );
  }
  std::vector<Tile *>::operator=(a1 + 84, (char **)&v27);
  *(_BYTE *)(a1 + 4) = 1;
  Item::setMaxDamage((Item *)a1, a3[1]);
  v10 = v27;
  *(_DWORD *)(a1 + 80) = a3[3] + 1;
  if ( v10 )
    operator delete(v10);
  v27 = 0;
  v28 = 0;
  v29 = 0;
  *(_DWORD *)a1 = &off_434F08;
  v26 = Tile::grass;
  std::vector<Tile *>::_M_emplace_back_aux<Tile *>(&v27, &v26);
  v11 = v28;
  v12 = v29;
  if ( v28 == v29 )
  {
    std::vector<Tile *>::_M_emplace_back_aux<Tile * const&>(&v27, &Tile::dirt);
    v13 = v28;
    v12 = v29;
  }
  else
  {
    if ( v28 )
    {
      *(_DWORD *)v28 = Tile::dirt;
      v11 = v28;
      v12 = v29;
    }
    v13 = v11 + 4;
    v28 = v13;
  }
  if ( v13 == v12 )
  {
    std::vector<Tile *>::_M_emplace_back_aux<Tile * const&>(&v27, &Tile::sand);
    v14 = v28;
    v12 = v29;
  }
  else
  {
    if ( v13 )
    {
      *(_DWORD *)v13 = Tile::sand;
      v13 = v28;
      v12 = v29;
    }
    v14 = v13 + 4;
    v28 = v14;
  }
  if ( v14 == v12 )
  {
    std::vector<Tile *>::_M_emplace_back_aux<Tile * const&>(&v27, &Tile::gravel);
    v15 = v28;
    v12 = v29;
  }
  else
  {
    if ( v14 )
    {
      *(_DWORD *)v14 = Tile::gravel;
      v14 = v28;
      v12 = v29;
    }
    v15 = v14 + 4;
    v28 = v15;
  }
  if ( v15 == v12 )
  {
    std::vector<Tile *>::_M_emplace_back_aux<Tile * const&>(&v27, &Tile::topSnow);
    v16 = v28;
    v12 = v29;
  }
  else
  {
    if ( v15 )
    {
      *(_DWORD *)v15 = Tile::topSnow;
      v15 = v28;
      v12 = v29;
    }
    v16 = v15 + 4;
    v28 = v16;
  }
  if ( v16 == v12 )
  {
    std::vector<Tile *>::_M_emplace_back_aux<Tile * const&>(&v27, &Tile::snow);
    v17 = v28;
    v12 = v29;
  }
  else
  {
    if ( v16 )
    {
      *(_DWORD *)v16 = Tile::snow;
      v16 = v28;
      v12 = v29;
    }
    v17 = v16 + 4;
    v28 = v17;
  }
  if ( v17 == v12 )
  {
    std::vector<Tile *>::_M_emplace_back_aux<Tile * const&>(&v27, &Tile::clay);
    v18 = v28;
    v12 = v29;
  }
  else
  {
    if ( v17 )
    {
      *(_DWORD *)v17 = Tile::clay;
      v17 = v28;
      v12 = v29;
    }
    v18 = v17 + 4;
    v28 = v18;
  }
  if ( v18 == v12 )
  {
    std::vector<Tile *>::_M_emplace_back_aux<Tile * const&>(&v27, &Tile::farmland);
    v19 = v28;
    v12 = v29;
  }
  else
  {
    if ( v18 )
    {
      *(_DWORD *)v18 = Tile::farmland;
      v18 = v28;
      v12 = v29;
    }
    v19 = v18 + 4;
    v28 = v19;
  }
  if ( v19 == v12 )
  {
    std::vector<Tile *>::_M_emplace_back_aux<Tile * const&>(&v27, &Tile::mycelium);
    v20 = v28;
  }
  else
  {
    if ( v19 )
    {
      *(_DWORD *)v19 = Tile::mycelium;
      v19 = v28;
    }
    v28 = v19 + 4;
    v20 = v19 + 4;
  }
  memset(v5, 0, 0x100u);
  v21 = (char *)v27;
  if ( (v20 - (_BYTE *)v27) >> 2 )
  {
    v22 = 4 * ((v20 - (_BYTE *)v27) >> 2);
    v23 = 0;
    do
    {
      v24 = *(_DWORD *)&v21[v23];
      v23 += 4;
      *(_BYTE *)(*(unsigned __int8 *)(v24 + 68) + a1 + 96) = 1;
    }
    while ( v23 != v22 );
  }
  std::vector<Tile *>::operator=(a1 + 84, (char **)&v27);
  if ( v27 )
    operator delete(v27);
  return a1;
}


// ===== DATA _ZTV10ShovelItem @ 0x434f00 =====
// hex: 0000000000000000a1482100894c210035212500392125003d21250051212500
// ===== DATA _ZTV10ShovelItem_ptr @ 0x482804 =====
// hex: 004f4300bc09fa0054faf900ecf8f900e8f8f90044faf90014faf900f4f9f900
