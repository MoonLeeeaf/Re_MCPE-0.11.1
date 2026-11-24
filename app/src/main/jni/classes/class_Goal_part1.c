// ===== _ZN4GoalD2Ev @ 0x15c75c =====
// Alternative name is '_ZN4GoalD1Ev'
void __fastcall Goal::~Goal(Goal *this)
{
  *(_DWORD *)this = &off_4282D0;
}


// ===== _ZN4Goal16canContinueToUseEv @ 0x15cd64 =====
int __fastcall Goal::canContinueToUse(Goal *this)
{
  return (*(int (__fastcall **)(Goal *))(*(_DWORD *)this + 8))(this);
}


// ===== _ZN4Goal12canInterruptEv @ 0x15cd70 =====
int __fastcall Goal::canInterrupt(Goal *this)
{
  return 1;
}


// ===== _ZN4Goal5startEv @ 0x15cd74 =====
void __fastcall Goal::start(Goal *this)
{
  ;
}


// ===== _ZN4Goal4stopEv @ 0x15cd78 =====
void __fastcall Goal::stop(Goal *this)
{
  ;
}


// ===== _ZN4Goal4tickEv @ 0x15cd7c =====
void __fastcall Goal::tick(Goal *this)
{
  ;
}


// ===== _ZN4Goal23setRequiredControlFlagsEi @ 0x15cd80 =====
int __fastcall Goal::setRequiredControlFlags(int this, int a2)
{
  *(_DWORD *)(this + 4) = a2;
  return this;
}


// ===== _ZN4Goal23getRequiredControlFlagsEv @ 0x15cd84 =====
int __fastcall Goal::getRequiredControlFlags(Goal *this)
{
  return *((_DWORD *)this + 1);
}


// ===== _ZN4GoalD0Ev @ 0x15d9dc =====
void __fastcall Goal::~Goal(Goal *this)
{
  *(_DWORD *)this = &off_4282D0;
  operator delete(this);
}


// ===== _ZN4GoalC2EP3Mob @ 0x177460 =====
// Alternative name is '_ZN4GoalC1EP3Mob'
void __fastcall Goal::Goal(Goal *this, Mob *a2)
{
  *((_DWORD *)this + 2) = a2;
  *(_DWORD *)this = &off_4282D0;
  *((_DWORD *)this + 1) = 0;
}


// ===== _ZN4Goal9getRegionEv @ 0x177810 =====
int __fastcall Goal::getRegion(Goal *this)
{
  return *(_DWORD *)(*((_DWORD *)this + 2) + 48);
}


// ===== _ZN4Goal8getLevelEv @ 0x177818 =====
int __fastcall Goal::getLevel(Goal *this)
{
  return *(_DWORD *)(*((_DWORD *)this + 2) + 56);
}


// ===== DATA _ZTV4Goal @ 0x4282c8 =====
// hex: 00000000000000005dc71500ddd915007c6a360065cd150071cd150075cd1500
// ===== DATA _ZTV4Goal_ptr @ 0x4815e8 =====
// hex: c8824200fc0bfa00dccbf900c07a4200287b4200a0f443006c0cfa00907b4200
