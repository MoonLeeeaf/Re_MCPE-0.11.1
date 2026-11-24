// ===== _ZN15RestrictSunGoalD2Ev @ 0x196594 =====
// Alternative name is '_ZN15RestrictSunGoalD1Ev'
void __fastcall RestrictSunGoal::~RestrictSunGoal(RestrictSunGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
}


// ===== _ZN15RestrictSunGoalD0Ev @ 0x19680c =====
void __fastcall RestrictSunGoal::~RestrictSunGoal(RestrictSunGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
  operator delete(this);
}


// ===== _ZN15RestrictSunGoal6canUseEv @ 0x197ac8 =====
int __fastcall RestrictSunGoal::canUse(RestrictSunGoal *this)
{
  return Level::isDay(*(Level **)(*((_DWORD *)this + 2) + 56));
}


// ===== _ZN15RestrictSunGoal5startEv @ 0x1a1f9c =====
int __fastcall RestrictSunGoal::start(Mob **this)
{
  int Navigation; // r0

  Navigation = Mob::getNavigation(*(this + 2));
  return PathNavigation::setAvoidSun(Navigation, 1);
}


// ===== _ZN15RestrictSunGoal4stopEv @ 0x1a1fb0 =====
int __fastcall RestrictSunGoal::stop(Mob **this)
{
  int Navigation; // r0

  Navigation = Mob::getNavigation(*(this + 2));
  return PathNavigation::setAvoidSun(Navigation, 0);
}


// ===== _ZN15RestrictSunGoalC2EP13PathfinderMob @ 0x1a2a18 =====
// Alternative name is '_ZN15RestrictSunGoalC1EP13PathfinderMob'
Goal *__fastcall RestrictSunGoal::RestrictSunGoal(Goal *a1, Mob *a2)
{
  Goal::Goal(a1, a2);
  *((_DWORD *)a1 + 2) = a2;
  *(_DWORD *)a1 = &off_42B8D8;
  return a1;
}


// ===== DATA _ZTV15RestrictSunGoal @ 0x42b8d0 =====
// hex: 0000000000000000956519000d681900c97a190065cd150071cd15009d1f1a00
// ===== DATA _ZTV15RestrictSunGoal_ptr @ 0x481d5c =====
// hex: d0b8420034faf900a0bcf50060b9420010bb4200c8cbf90010bc42001cccf900
