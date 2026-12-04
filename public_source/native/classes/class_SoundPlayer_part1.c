// ===== _ZN11SoundPlayerD2Ev @ 0x2af67c =====
// Alternative name is '_ZN11SoundPlayerD1Ev'
void __fastcall SoundPlayer::~SoundPlayer(SoundPlayer *this)
{
  *(_DWORD *)this = &off_43D180;
}


// ===== _ZN11SoundPlayerD0Ev @ 0x2b092c =====
void __fastcall SoundPlayer::~SoundPlayer(SoundPlayer *this)
{
  *(_DWORD *)this = &off_43D180;
  operator delete(this);
}


// ===== DATA _ZTV11SoundPlayer @ 0x43d178 =====
// hex: 00000000000000007df62a002d092b007c6a36007c6a36000000000000000000
// ===== DATA _ZTV11SoundPlayer_ptr @ 0x4832e8 =====
// hex: 78d1430060ef43004427fa008827fa008427fa0078d9430010e3430070d74300
