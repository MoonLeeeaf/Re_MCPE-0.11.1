// ===== _ZN15AuxDataTileItemD2Ev @ 0x28cb50 =====
// Alternative name is '_ZN15AuxDataTileItemD1Ev'
void __fastcall AuxDataTileItem::~AuxDataTileItem(AuxDataTileItem *this)
{
  int v1; // r2
  void *v3; // r0
  int v4; // r3
  void *v5; // r0
  unsigned int *v6; // r2
  int v7; // r3
  unsigned int *v8; // r3
  int v9; // r2

  v1 = *((_DWORD *)this + 17);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_4382E8;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v3);
  }
  v4 = *((_DWORD *)this + 2);
  v5 = (void *)(v4 - 12);
  if ( (int *)(v4 - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v4 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v5);
  }
}


// ===== _ZN15AuxDataTileItemD0Ev @ 0x28d1e0 =====
void __fastcall AuxDataTileItem::~AuxDataTileItem(AuxDataTileItem *this)
{
  int v1; // r2
  void *v3; // r0
  int v4; // r3
  void *v5; // r0
  unsigned int *v6; // r2
  int v7; // r3
  unsigned int *v8; // r3
  int v9; // r2

  v1 = *((_DWORD *)this + 17);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_4382E8;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v3);
  }
  v4 = *((_DWORD *)this + 2);
  v5 = (void *)(v4 - 12);
  if ( (int *)(v4 - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v4 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v5);
  }
  operator delete(this);
}


// ===== _ZN15AuxDataTileItemC1EiP4Tile @ 0x2a1358 =====
// Alternative name is '_ZN15AuxDataTileItemC2EiP4Tile'
void __fastcall AuxDataTileItem::AuxDataTileItem(AuxDataTileItem *this, int a2, Tile *a3)
{
  TileItem::TileItem(this, a2);
  *((_DWORD *)this + 19) = a3;
  *(_DWORD *)this = &off_43CFF0;
  Item::setMaxDamage((int)this, 0);
  Item::setStackedByData((int)this, 1);
}


// ===== DATA _ZTV15AuxDataTileItem @ 0x43cfe8 =====
// hex: 000000000000000051cb2800e1d1280035212500392125003d212500cd5f1900
// ===== DATA _ZTV15AuxDataTileItem_ptr @ 0x48327c =====
// hex: e8cf430088d0430000ab430008cc4300cc22fa0098f74300e0aa430088bb4300
