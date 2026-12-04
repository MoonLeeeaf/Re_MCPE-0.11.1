// ===== _ZN11JumpControlD2Ev @ 0x2afd40 =====
// Alternative name is '_ZN11JumpControlD1Ev'
void __fastcall JumpControl::~JumpControl(JumpControl *this)
{
  *(_DWORD *)this = &off_43EF68;
}


// ===== _ZN11JumpControlD0Ev @ 0x2b096c =====
void __fastcall JumpControl::~JumpControl(JumpControl *this)
{
  *(_DWORD *)this = &off_43EF68;
  operator delete(this);
}


// ===== _ZN11JumpControl4tickEv @ 0x2b28dc =====
int __fastcall JumpControl::tick(JumpControl *this)
{
  int result; // r0

  result = Mob::setJumping(*((_DWORD *)this + 1), *((_BYTE *)this + 8));
  *((_BYTE *)this + 8) = 0;
  return result;
}


// ===== _ZN11JumpControlC1EP3Mob @ 0x2cff60 =====
// Alternative name is '_ZN11JumpControlC2EP3Mob'
void __fastcall JumpControl::JumpControl(JumpControl *this, Mob *a2)
{
  *((_BYTE *)this + 8) = 0;
  *((_DWORD *)this + 1) = a2;
  *(_DWORD *)this = &off_43EF68;
}


// ===== _ZN11JumpControl4jumpEv @ 0x2cff80 =====
int __fastcall JumpControl::jump(int this)
{
  *(_BYTE *)(this + 8) = 1;
  return this;
}


// ===== DATA _ZTV11JumpControl @ 0x43ef60 =====
// hex: 0000000000000000dd282b0041fd2a006d092b00000000000000000000000000
// ===== DATA _ZTV11JumpControl_ptr @ 0x4832ec =====
// hex: 60ef43004427fa008827fa008427fa0078d9430010e3430070d74300e0e04300
