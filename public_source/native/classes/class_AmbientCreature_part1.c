// ===== _ZN15AmbientCreature18interactWithPlayerEP6Player @ 0x2b00f0 =====
int __fastcall AmbientCreature::interactWithPlayer(AmbientCreature *this, Player *a2)
{
  return 0;
}


// ===== _ZN15AmbientCreatureD2Ev @ 0x2b22a4 =====
// Alternative name is '_ZN15AmbientCreatureD1Ev'
void __fastcall AmbientCreature::~AmbientCreature(GoalSelector::InternalGoal **this)
{
  *this = (GoalSelector::InternalGoal *)&off_43D290;
  Mob::~Mob(this);
}


// ===== _ZN15AmbientCreatureD0Ev @ 0x2b22c4 =====
void __fastcall AmbientCreature::~AmbientCreature(GoalSelector::InternalGoal **this)
{
  *this = (GoalSelector::InternalGoal *)&off_43D290;
  Mob::~Mob(this);
  operator delete(this);
}


// ===== DATA _ZTV15AmbientCreature @ 0x43d288 =====
// hex: 0000000000000000a5222b00c5222b00d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV15AmbientCreature_ptr @ 0x48331c =====
// hex: 88d243009426fa006426fa00b8fc430078fb43003cff3e0020d24300f8ff4300
