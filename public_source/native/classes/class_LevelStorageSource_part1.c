// ===== _ZN18LevelStorageSourceD2Ev @ 0x251858 =====
// Alternative name is '_ZN18LevelStorageSourceD1Ev'
void __fastcall LevelStorageSource::~LevelStorageSource(LevelStorageSource *this)
{
  *(_DWORD *)this = &off_437760;
}


// ===== _ZN18LevelStorageSourceD0Ev @ 0x252968 =====
void __fastcall LevelStorageSource::~LevelStorageSource(LevelStorageSource *this)
{
  *(_DWORD *)this = &off_437760;
  operator delete(this);
}


// ===== DATA _ZTV18LevelStorageSource @ 0x437758 =====
// hex: 000000000000000059182500692925007c6a36007c6a36007c6a36007c6a3600
// ===== DATA _ZTV18LevelStorageSource_ptr @ 0x482e6c =====
// hex: 587743005078430018904300a081430040a6430008814300e8974300bdd32500
