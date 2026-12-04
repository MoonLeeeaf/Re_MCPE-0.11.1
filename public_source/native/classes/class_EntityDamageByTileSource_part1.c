// ===== _ZN24EntityDamageByTileSourceD2Ev @ 0x2af4d0 =====
// Alternative name is '_ZN24EntityDamageByTileSourceD1Ev'
void __fastcall EntityDamageByTileSource::~EntityDamageByTileSource(EntityDamageByTileSource *this)
{
  *(_DWORD *)this = &off_43D6F8;
}


// ===== _ZN24EntityDamageByTileSource12isTileSourceEv @ 0x2af4e8 =====
int __fastcall EntityDamageByTileSource::isTileSource(EntityDamageByTileSource *this)
{
  return 1;
}


// ===== _ZN24EntityDamageByTileSourceD0Ev @ 0x2b08ec =====
void __fastcall EntityDamageByTileSource::~EntityDamageByTileSource(EntityDamageByTileSource *this)
{
  *(_DWORD *)this = &off_43D6F8;
  operator delete(this);
}


// ===== _ZN24EntityDamageByTileSource15getDeathMessageESsP6Entity @ 0x2b9b70 =====
_DWORD *__fastcall EntityDamageByTileSource::getDeathMessage(_DWORD *a1, int a2, int a3, int a4)
{
  void *v7; // r0
  int v9; // r0
  int v10; // r6
  int v11; // r7
  int v12; // r3
  unsigned int *v13; // r3
  int v14; // r2
  unsigned int *v15; // r3
  int v16; // [sp+0h] [bp-8h] BYREF
  int v17; // [sp+4h] [bp-4h] BYREF

  if ( *(_DWORD *)(a2 + 4) != 1 || *(unsigned __int8 *)(a2 + 8) != *(unsigned __int8 *)(Tile::cactus + 68) )
  {
    sub_3AB8DC(&v17, a3);
    EntityDamageSource::getDeathMessage(a1, a2, (int)&v17, a4);
    v7 = (void *)(v17 - 12);
    if ( (int *)(v17 - 12) == &dword_FAFC38 )
      return a1;
    v15 = (unsigned int *)(v17 - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v15);
    while ( __strex(v14 - 1, v15) );
    goto LABEL_13;
  }
  sub_3AB8DC(&v17, a3);
  v9 = operator new(4u);
  v10 = v9;
  v11 = v9 + 4;
  if ( v9 )
    sub_3AB8DC(v9, &v17);
  sub_3AC20C(a1, "death.attack.cactus", &v16);
  v12 = v17;
  a1[1] = v10;
  a1[2] = v11;
  v7 = (void *)(v12 - 12);
  a1[3] = v11;
  if ( (int *)(v12 - 12) != &dword_FAFC38 )
  {
    v13 = (unsigned int *)(v12 - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
LABEL_13:
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v7);
  }
  return a1;
}


// ===== DATA _ZTV24EntityDamageByTileSource @ 0x43d750 =====
// hex: 0000000000000000d1f42a00ed082b0089f42a008df42a00e9f42a00719b2b00
// ===== DATA _ZTV24EntityDamageByTileSource_ptr @ 0x483498 =====
// hex: 50d74300281e44008856fa008c56fa0098154400581144003006440070064400
