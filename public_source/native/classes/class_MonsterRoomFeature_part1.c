// ===== _ZN18MonsterRoomFeatureD2Ev @ 0x1c1f1c =====
// Alternative name is '_ZN18MonsterRoomFeatureD1Ev'
void __fastcall MonsterRoomFeature::~MonsterRoomFeature(MonsterRoomFeature *this)
{
  *(_DWORD *)this = &off_432350;
}


// ===== _ZN18MonsterRoomFeatureD0Ev @ 0x1c34c4 =====
void __fastcall MonsterRoomFeature::~MonsterRoomFeature(MonsterRoomFeature *this)
{
  *(_DWORD *)this = &off_432350;
  operator delete(this);
}


// ===== DATA _ZTV18MonsterRoomFeature @ 0x4335a8 =====
// hex: 00000000000000001d1f1c00c5341c003d6b20001d2e1c000000000000000000
// ===== DATA _ZTV18MonsterRoomFeature_ptr @ 0x4827ec =====
// hex: a835430060684300486b430059152100c1002400b83c4200004f4300bc09fa00
