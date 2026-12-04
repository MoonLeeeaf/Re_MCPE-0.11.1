// ===== _ZN7SitGoal4stopEv @ 0x1c1d34 =====
int __fastcall SitGoal::stop(SitGoal *this)
{
  return (*(int (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 3) + 752))(*((_DWORD *)this + 3), 0);
}


// ===== _ZN7SitGoalD2Ev @ 0x1c2eb0 =====
// Alternative name is '_ZN7SitGoalD1Ev'
void __fastcall SitGoal::~SitGoal(SitGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
}


// ===== _ZN7SitGoalD0Ev @ 0x1c3578 =====
void __fastcall SitGoal::~SitGoal(SitGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
  operator delete(this);
}


// ===== _ZN7SitGoal5startEv @ 0x1c471c =====
int __fastcall SitGoal::start(Mob **this)
{
  int Navigation; // r0

  Navigation = Mob::getNavigation(*(this + 3));
  (*(void (__fastcall **)(int))(*(_DWORD *)Navigation + 36))(Navigation);
  return (*(int (__fastcall **)(_DWORD, int))(*(_DWORD *)*(this + 3) + 752))(*(this + 3), 1);
}


// ===== _ZN7SitGoal6canUseEv @ 0x1c63ec =====
int __fastcall SitGoal::canUse(SitGoal *this)
{
  int v2; // r5
  unsigned __int8 *v4; // r0

  if ( !(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 3) + 744))(*((_DWORD *)this + 3))
    || (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 3) + 140))(*((_DWORD *)this + 3)) )
  {
    return 0;
  }
  v4 = (unsigned __int8 *)*((_DWORD *)this + 3);
  v2 = v4[269];
  if ( v4[269] && (*(int (__fastcall **)(unsigned __int8 *))(*(_DWORD *)v4 + 736))(v4) )
    return *((unsigned __int8 *)this + 16);
  return v2;
}


// ===== DATA _ZTV7SitGoal @ 0x42faa8 =====
// hex: 0000000000000000b12e1c0079351c00ed631c0065cd150071cd15001d471c00
// ===== DATA _ZTV7SitGoal_ptr @ 0x4823c8 =====
// hex: a8fa420068ea420064f83e00e81a430058d2420048fb4200881643005c0dfa00
