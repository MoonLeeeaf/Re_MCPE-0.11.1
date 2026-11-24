// ===== _ZN8DeadBush11getResourceEiP6Random @ 0x25246c =====
int __fastcall DeadBush::getResource(DeadBush *this, int a2, Random *a3)
{
  return -1;
}


// ===== _ZN8DeadBush10mayPlaceOnEi @ 0x25505c =====
bool __fastcall DeadBush::mayPlaceOn(DeadBush *this, int a2)
{
  return *(unsigned __int8 *)(Tile::sand + 68) == a2
      || *(unsigned __int8 *)(Tile::hardenedClay + 68) == a2
      || a2 == *(unsigned __int8 *)(Tile::stainedClay + 68);
}


// ===== _ZN8DeadBushD2Ev @ 0x257924 =====
// Alternative name is '_ZN8DeadBushD1Ev'
void __fastcall DeadBush::~DeadBush(DeadBush *this)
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


// ===== _ZN8DeadBushD0Ev @ 0x25823c =====
void __fastcall DeadBush::~DeadBush(DeadBush *this)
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


// ===== _ZN8DeadBushC1EiRKSs @ 0x26b3cc =====
// Alternative name is '_ZN8DeadBushC2EiRKSs'
_DWORD *__fastcall DeadBush::DeadBush(_DWORD *a1, int a2, const void **a3)
{
  int v5; // r1
  int v6; // r2
  int v7; // r3
  int v8; // r1
  int v9; // r2
  int v10; // r3
  _DWORD v12[9]; // [sp+0h] [bp-24h] BYREF

  BushTile::BushTile((int)a1, a2, a3, Material::replaceable_plant);
  *a1 = &off_43A4F8;
  Tile::getTextureUVCoordinateSet(v12, (int)a1, a3, 1);
  v5 = v12[1];
  v6 = v12[2];
  v7 = v12[3];
  a1[9] = v12[0];
  a1[10] = v5;
  a1[11] = v6;
  a1[12] = v7;
  v8 = v12[5];
  v9 = v12[6];
  v10 = v12[7];
  a1[13] = v12[4];
  a1[14] = v8;
  a1[15] = v9;
  a1[16] = v10;
  a1[19] = 0;
  a1[21] = 65;
  return a1;
}


// ===== _ZN8DeadBush13playerDestroyEP6Playeriiii @ 0x26d480 =====
ItemEntity *__fastcall DeadBush::playerDestroy(DeadBush *this, TileSource **a2, int a3, int a4, int a5, int a6)
{
  ItemInstance *SelectedItem; // r0
  TileSource *v12; // r9
  _BYTE v13[20]; // [sp+8h] [bp-14h] BYREF

  if ( *((_BYTE *)a2[14] + 12) )
    return (ItemEntity *)Tile::playerDestroy(this, (Player *)a2, a3, a4, a5, a6);
  if ( !Player::getSelectedItem((Player *)a2) )
    return (ItemEntity *)Tile::playerDestroy(this, (Player *)a2, a3, a4, a5, a6);
  SelectedItem = (ItemInstance *)Player::getSelectedItem((Player *)a2);
  if ( ItemInstance::getId(SelectedItem) != *(__int16 *)(Item::shears + 18) )
    return (ItemEntity *)Tile::playerDestroy(this, (Player *)a2, a3, a4, a5, a6);
  v12 = a2[12];
  ItemInstance::ItemInstance((ItemInstance *)v13, (const Tile *)Tile::deadBush, 1, a6);
  return Tile::popResource(this, v12, a3, a4, a5, (const ItemInstance *)v13);
}


// ===== _ZN8DeadBush17getTessellatedUVsEv @ 0x279ee4 =====
DeadBush *__fastcall DeadBush::getTessellatedUVs(DeadBush *this, int a2)
{
  int *v2; // r5
  int v4; // r0
  int v5; // r1
  int v6; // r2
  int v7; // r3
  int v8; // r1
  int v9; // r2
  int v10; // r3
  int v12[15]; // [sp+0h] [bp-3Ch] BYREF

  v2 = (int *)(a2 + 36);
  v4 = *(_DWORD *)(a2 + 36);
  v5 = *(_DWORD *)(a2 + 40);
  v6 = v2[2];
  v7 = v2[3];
  v2 += 4;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  v12[0] = v4;
  v12[1] = v5;
  v12[2] = v6;
  v12[3] = v7;
  v8 = v2[1];
  v9 = v2[2];
  v10 = v2[3];
  v12[4] = *v2;
  v12[5] = v8;
  v12[6] = v9;
  v12[7] = v10;
  memset(&v12[8], 0, 24);
  std::vector<std::pair<TextureUVCoordinateSet,Rect2D>>::_M_emplace_back_aux<std::pair<TextureUVCoordinateSet,Rect2D>>(
    (void **)this,
    v12);
  return this;
}


// ===== DATA _ZTV8DeadBush @ 0x43a4f0 =====
// hex: 0000000000000000257925003d8225009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV8DeadBush_ptr @ 0x482fc4 =====
// hex: f0a4430010a6430058a64300b809fa00a009fa00e8a643005172250000a74300
