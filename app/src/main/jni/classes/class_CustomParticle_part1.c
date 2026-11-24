// ===== _ZN14CustomParticleD2Ev @ 0x2db5e4 =====
// Alternative name is '_ZN14CustomParticleD1Ev'
void __fastcall CustomParticle::~CustomParticle(CustomParticle *this)
{
  *(_DWORD *)this = &off_440348;
}


// ===== _ZN14CustomParticleD0Ev @ 0x2dbe1c =====
void __fastcall CustomParticle::~CustomParticle(CustomParticle *this)
{
  *(_DWORD *)this = &off_440348;
  operator delete(this);
}


// ===== DATA _ZTV14CustomParticle @ 0x440340 =====
// hex: 0000000000000000e5b52d001dbe2d007c6a36007c6a36007c6a360000000000
// ===== DATA _ZTV14CustomParticle_ptr @ 0x48346c =====
// hex: 400344006003440078034400e0034400f0044400101144004816440098054400
