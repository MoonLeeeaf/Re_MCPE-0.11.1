// ===== _ZN14MonsterEggTile10getTextureEai @ 0x2afc88 =====
int __fastcall MonsterEggTile::getTexture(MonsterEggTile *this, signed __int8 a2, int a3)
{
  int **v3; // kr00_4
  int v4; // r2

  switch ( a3 )
  {
    case 1:
      v3 = Tile::stoneBrick;
      goto LABEL_5;
    case 2:
      v3 = Tile::stoneBrickSmooth;
      goto LABEL_5;
    case 3:
      v3 = Tile::stoneBrickSmooth;
      v4 = 1;
      return (*(int (__fastcall **)(int, signed __int8, int))(*(_DWORD *)**v3 + 32))(**v3, a2, v4);
    case 4:
      v3 = Tile::stoneBrickSmooth;
      v4 = 2;
      return (*(int (__fastcall **)(int, signed __int8, int))(*(_DWORD *)**v3 + 32))(**v3, a2, v4);
    case 5:
      v3 = Tile::stoneBrickSmooth;
      v4 = 3;
      return (*(int (__fastcall **)(int, signed __int8, int))(*(_DWORD *)**v3 + 32))(**v3, a2, v4);
    default:
      v3 = Tile::rock;
LABEL_5:
      v4 = 0;
      return (*(int (__fastcall **)(int, signed __int8, int))(*(_DWORD *)**v3 + 32))(**v3, a2, v4);
  }
}


// ===== _ZN14MonsterEggTile16getResourceCountEP6Random @ 0x2afcd8 =====
int __fastcall MonsterEggTile::getResourceCount(MonsterEggTile *this, Random *a2)
{
  return 0;
}


// ===== _ZN14MonsterEggTile11getResourceEiP6Random @ 0x2afcdc =====
int __fastcall MonsterEggTile::getResource(MonsterEggTile *this, int a2, Random *a3)
{
  return *(unsigned __int8 *)(Tile::stoneBrick + 68);
}


// ===== _ZN14MonsterEggTile7destroyEP10TileSourceiiii @ 0x2afcf4 =====
int __fastcall MonsterEggTile::destroy(MonsterEggTile *this, TileSource *a2, int a3, int a4, int a5, int a6)
{
  return (*(int (__fastcall **)(MonsterEggTile *, TileSource *, int, int, int, int, int))(*(_DWORD *)this + 128))(
           this,
           a2,
           a3,
           a4,
           a5,
           a6,
           1065353216);
}


// ===== _ZN14MonsterEggTileD2Ev @ 0x2b49d0 =====
// Alternative name is '_ZN14MonsterEggTileD1Ev'
void __fastcall MonsterEggTile::~MonsterEggTile(MonsterEggTile *this)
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


// ===== _ZN14MonsterEggTileD0Ev @ 0x2b5024 =====
void __fastcall MonsterEggTile::~MonsterEggTile(MonsterEggTile *this)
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


// ===== _ZN14MonsterEggTileC1Ei @ 0x2c3380 =====
// Alternative name is '_ZN14MonsterEggTileC2Ei'
void __fastcall MonsterEggTile::MonsterEggTile(MonsterEggTile *this, int a2)
{
  char *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  _BYTE v7[4]; // [sp+4h] [bp-10h] BYREF
  const void *v8[2]; // [sp+Ch] [bp-8h] BYREF

  sub_3AC20C(v8, "stone", v7);
  Tile::Tile((int)this, a2, v8, Material::clay);
  v4 = (char *)v8[0] - 12;
  if ( (char *)v8[0] - 12 != (char *)&dword_FAFC38 )
  {
    v5 = (unsigned int *)((char *)v8[0] - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v4);
  }
  *(_DWORD *)this = &off_43ED58;
}


// ===== _ZN14MonsterEggTile16_spawnSilverFishER10TileSourceRK7TilePos @ 0x2c3400 =====
MonsterEggTile *__fastcall MonsterEggTile::_spawnSilverFish(
        MonsterEggTile *this,
        TileSource *a2,
        const TilePos *a3,
        int *a4)
{
  Silverfish *v7; // r5
  int v8; // s13
  int v9; // s14
  int v10; // r2
  int v11; // r1

  v7 = (Silverfish *)operator new(0xCA0u);
  Silverfish::Silverfish(v7, a3);
  v8 = *a4;
  v9 = a4[2];
  v10 = a4[1];
  v11 = *(_DWORD *)v7;
  *(_DWORD *)this = v7;
  (*(void (__fastcall **)(Silverfish *, _DWORD, float, _DWORD, _DWORD, _DWORD))(v11 + 48))(
    v7,
    (float)v8 + 0.5,
    (float)v10,
    (float)v9 + 0.5,
    0,
    0);
  (*(void (__fastcall **)(_DWORD))(**(_DWORD **)this + 424))(*(_DWORD *)this);
  return this;
}


// ===== _ZN14MonsterEggTile14spawnResourcesEP10TileSourceiiiif @ 0x2c346c =====
int __fastcall MonsterEggTile::spawnResources(
        MonsterEggTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        float a7)
{
  int result; // r0
  int v12; // r5
  _DWORD *Level; // r0
  const TilePos *v14; // r2
  int v15; // lr
  _DWORD *v16; // r9
  void (__fastcall *v17)(_DWORD *, int *); // r4
  int v18; // r3
  int v19; // [sp+4h] [bp-18h] BYREF
  int v20; // [sp+8h] [bp-14h] BYREF
  int v21[3]; // [sp+Ch] [bp-10h] BYREF

  result = TileSource::getLevel(a2);
  v12 = *(unsigned __int8 *)(result + 12);
  if ( !*(_BYTE *)(result + 12) )
  {
    Level = (_DWORD *)TileSource::getLevel(a2);
    v14 = a2;
    v15 = *Level;
    v16 = Level;
    v21[1] = a4;
    v17 = *(void (__fastcall **)(_DWORD *, int *))(v15 + 48);
    v21[0] = a3;
    v21[2] = a5;
    MonsterEggTile::_spawnSilverFish((MonsterEggTile *)&v20, this, v14, v21);
    v18 = v20;
    v20 = v12;
    v19 = v18;
    v17(v16, &v19);
    if ( v19 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v19 + 4))(v19);
    result = v20;
    if ( v20 )
      return (*(int (__fastcall **)(int))(*(_DWORD *)v20 + 4))(v20);
  }
  return result;
}


// ===== _ZN14MonsterEggTile21isCompatibleHostBlockEii @ 0x2c34d8 =====
bool __fastcall MonsterEggTile::isCompatibleHostBlock(MonsterEggTile *this, int a2, int a3)
{
  if ( (MonsterEggTile *)*(unsigned __int8 *)(Tile::rock + 68) == this
    || (MonsterEggTile *)*(unsigned __int8 *)(Tile::stoneBrick + 68) == this )
  {
    return a2 == 0;
  }
  else
  {
    return *(unsigned __int8 *)(Tile::stoneBrickSmooth + 68) == (_DWORD)this;
  }
}


// ===== _ZN14MonsterEggTile19getDataForHostBlockEii @ 0x2c3524 =====
int __fastcall MonsterEggTile::getDataForHostBlock(MonsterEggTile *this, int a2, int a3)
{
  if ( a2 )
  {
    if ( this != (MonsterEggTile *)*(unsigned __int8 *)(Tile::stoneBrickSmooth + 68) )
      return 0;
    switch ( a2 )
    {
      case 2:
        return 4;
      case 3:
        return 5;
      case 1:
        return 3;
      default:
        return 0;
    }
  }
  else if ( (MonsterEggTile *)*(unsigned __int8 *)(Tile::stoneBrick + 68) == this )
  {
    return 1;
  }
  else
  {
    if ( this != (MonsterEggTile *)*(unsigned __int8 *)(Tile::stoneBrickSmooth + 68) )
      return 0;
    return 2;
  }
}


// ===== DATA _ZTV14MonsterEggTile @ 0x43ed50 =====
// hex: 0000000000000000d1492b0025502b009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV14MonsterEggTile_ptr @ 0x4833b4 =====
// hex: 50ed4300e8d043006427fa006027fa004827fa0078ef4300d8ef4300e0e24300
