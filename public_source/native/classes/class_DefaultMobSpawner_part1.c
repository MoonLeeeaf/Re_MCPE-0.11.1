// ===== _ZN17DefaultMobSpawner6getPosEv @ 0x196164 =====
int __fastcall DefaultMobSpawner::getPos(DefaultMobSpawner *this)
{
  return *((_DWORD *)this + 16) + 4;
}


// ===== _ZN17DefaultMobSpawnerD2Ev @ 0x197e64 =====
// Alternative name is '_ZN17DefaultMobSpawnerD1Ev'
void __fastcall DefaultMobSpawner::~DefaultMobSpawner(DefaultMobSpawner *this)
{
  *(_DWORD *)this = &off_42BE10;
  BaseMobSpawner::~BaseMobSpawner(this);
}


// ===== _ZN17DefaultMobSpawnerD0Ev @ 0x197e84 =====
void __fastcall DefaultMobSpawner::~DefaultMobSpawner(DefaultMobSpawner *this)
{
  *(_DWORD *)this = &off_42BE10;
  BaseMobSpawner::~BaseMobSpawner(this);
  operator delete(this);
}


// ===== _ZN17DefaultMobSpawnerC2EP20MobSpawnerTileEntity @ 0x1a3abc =====
// Alternative name is '_ZN17DefaultMobSpawnerC1EP20MobSpawnerTileEntity'
void __fastcall DefaultMobSpawner::DefaultMobSpawner(DefaultMobSpawner *this, MobSpawnerTileEntity *a2)
{
  BaseMobSpawner::BaseMobSpawner(this, 0);
  *((_DWORD *)this + 16) = a2;
  *(_DWORD *)this = &off_42BE10;
}


// ===== DATA _ZTV17DefaultMobSpawner @ 0x42be08 =====
// hex: 0000000000000000657e1900857e190059862900298b2a009d80290065611900
// ===== DATA _ZTV17DefaultMobSpawner_ptr @ 0x481c78 =====
// hex: 08be420030d7430010d74300500cfa0018ccf90000b94200b0bb420008c74200
