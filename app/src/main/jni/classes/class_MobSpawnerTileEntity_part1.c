// ===== _ZN20MobSpawnerTileEntityD2Ev @ 0x198f64 =====
// Alternative name is '_ZN20MobSpawnerTileEntityD1Ev'
void __fastcall MobSpawnerTileEntity::~MobSpawnerTileEntity(MobSpawnerTileEntity *this)
{
  int v2; // r0

  v2 = *((_DWORD *)this + 24);
  *(_DWORD *)this = &off_42BDD0;
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  *((_DWORD *)this + 24) = 0;
  TileEntity::~TileEntity(this);
}


// ===== _ZN20MobSpawnerTileEntityD0Ev @ 0x19a118 =====
void __fastcall MobSpawnerTileEntity::~MobSpawnerTileEntity(MobSpawnerTileEntity *this)
{
  int v2; // r0

  v2 = *((_DWORD *)this + 24);
  *(_DWORD *)this = &off_42BDD0;
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  *((_DWORD *)this + 24) = 0;
  TileEntity::~TileEntity(this);
  operator delete(this);
}


// ===== _ZN20MobSpawnerTileEntityC1ERK7TilePos @ 0x1a3ae4 =====
// Alternative name is '_ZN20MobSpawnerTileEntityC2ERK7TilePos'
void __fastcall MobSpawnerTileEntity::MobSpawnerTileEntity(MobSpawnerTileEntity *this, const TilePos *a2)
{
  void *v4; // r0
  DefaultMobSpawner *v5; // r5
  int v6; // r0
  unsigned int *v7; // r3
  int v8; // r2
  _BYTE v9[4]; // [sp+4h] [bp-Ch] BYREF
  int v10; // [sp+Ch] [bp-4h] BYREF

  sub_3AC20C(&v10, "MobSpawner", v9);
  TileEntity::TileEntity((int)this, 5, (int *)a2);
  v4 = (void *)(v10 - 12);
  if ( (int *)(v10 - 12) != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v10 - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v4);
  }
  *((_DWORD *)this + 24) = 0;
  *(_DWORD *)this = &off_42BDD0;
  v5 = (DefaultMobSpawner *)operator new(0x44u);
  DefaultMobSpawner::DefaultMobSpawner(v5, this);
  v6 = *((_DWORD *)this + 24);
  *((_DWORD *)this + 24) = v5;
  if ( v6 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v6 + 4))(v6);
  *((_DWORD *)this + 15) = 3;
}


// ===== _ZN20MobSpawnerTileEntity4loadEP11CompoundTag @ 0x1c0d24 =====
int __fastcall MobSpawnerTileEntity::load(int a1, int a2)
{
  TileEntity::load();
  return (*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(a1 + 96) + 12))(*(_DWORD *)(a1 + 96), a2);
}


// ===== _ZN20MobSpawnerTileEntity4saveEP11CompoundTag @ 0x1c0d3c =====
int __fastcall MobSpawnerTileEntity::save(MobSpawnerTileEntity *this, CompoundTag *a2)
{
  int result; // r0

  result = TileEntity::save(this, a2);
  if ( result )
  {
    (*(void (__fastcall **)(_DWORD, CompoundTag *))(**((_DWORD **)this + 24) + 16))(*((_DWORD *)this + 24), a2);
    return 1;
  }
  return result;
}


// ===== _ZN20MobSpawnerTileEntity4tickEP10TileSource @ 0x1c0d58 =====
int __fastcall MobSpawnerTileEntity::tick(MobSpawnerTileEntity *this, TileSource *a2)
{
  TileEntity::tick((int)this, a2);
  return (*(int (__fastcall **)(_DWORD, TileSource *))(**((_DWORD **)this + 24) + 8))(*((_DWORD *)this + 24), a2);
}


// ===== DATA _ZTV20MobSpawnerTileEntity @ 0x42bdc8 =====
// hex: 0000000000000000658f190019a11900250d1c003d0d1c00590d1c00d1d01500
// ===== DATA _ZTV20MobSpawnerTileEntity_ptr @ 0x481ca4 =====
// hex: c8bd4200780dfa008cfaf9005cfaf900ac23fa0098ce4200d4baf50008174400
