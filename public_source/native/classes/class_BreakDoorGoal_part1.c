// ===== _ZN13BreakDoorGoalD2Ev @ 0x2b07d8 =====
// Alternative name is '_ZN13BreakDoorGoalD1Ev'
void __fastcall BreakDoorGoal::~BreakDoorGoal(BreakDoorGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
}


// ===== _ZN13BreakDoorGoalD0Ev @ 0x2b0a34 =====
void __fastcall BreakDoorGoal::~BreakDoorGoal(BreakDoorGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
  operator delete(this);
}


// ===== _ZN13BreakDoorGoal5startEv @ 0x2b1d98 =====
int __fastcall BreakDoorGoal::start(BreakDoorGoal *this)
{
  int result; // r0

  result = DoorInteractGoal::start((int)this);
  *((_DWORD *)this + 10) = 240;
  return result;
}


// ===== _ZN13BreakDoorGoal6canUseEv @ 0x2b32b8 =====
int __fastcall BreakDoorGoal::canUse(BreakDoorGoal *this)
{
  int result; // r0
  int savedregs; // [sp+0h] [bp+0h]

  result = DoorInteractGoal::canUse(this);
  if ( result )
    return (unsigned __int8)DoorTile::isOpen(
                              *(DoorTile **)(*((_DWORD *)this + 2) + 48),
                              *((TileSource **)this + 3),
                              *((const TilePos **)this + 4),
                              *((_DWORD *)this + 5),
                              savedregs)
         ^ 1;
  return result;
}


// ===== _ZN13BreakDoorGoal4tickEv @ 0x2b8868 =====
_DWORD *__fastcall BreakDoorGoal::tick(BreakDoorGoal *this)
{
  _DWORD *result; // r0
  int v2; // r3
  int v3; // r3
  bool v4; // zf
  _DWORD *v5; // r3
  int v6; // r1
  unsigned int *v7; // r4
  int v8; // r10
  int v9; // r2
  char *v10; // r5
  int v11; // r5
  unsigned int v12; // r9
  int v13; // r8
  _DWORD *v14; // r1
  _DWORD *v15; // r4
  int v16; // r7
  unsigned int v17; // r5
  int v18; // r4
  int v19; // r1
  TileSource *v20; // r0
  int v21; // r2
  int v22; // r3
  int v23; // r3
  int v24; // r0
  float v25; // s13
  int v26; // s14
  _DWORD *v27; // r4
  unsigned int v28; // r1
  int v29; // r2
  _DWORD *v30; // r5
  int v32[3]; // [sp+14h] [bp-10h] BYREF

  DoorInteractGoal::tick((int)this);
  result = *(_DWORD **)(*((_DWORD *)this + 2) + 56);
  v2 = result[649];
  if ( v2 >= 624 )
  {
    v4 = v2 == 625;
    v5 = result + 24;
    if ( v4 )
    {
      v27 = result + 24;
      v28 = 5489;
      v29 = 1;
      result[25] = 5489;
      do
      {
        v30 = v27 + 24;
        ++v27;
        v28 = v29 + 1812433253 * (v28 ^ (v28 >> 30));
        ++v29;
        *(v30 - 22) = v28;
      }
      while ( v29 != 624 );
      result[649] = 624;
    }
    v6 = 96;
    v7 = result + 24;
    v8 = result[25];
    v9 = 227;
    do
    {
      v10 = (char *)v5 + v6;
      v6 = (char *)++v7 - (char *)result;
      v11 = *((_DWORD *)v10 - 22);
      --v9;
      v12 = v11 & 0x7FFFFFFF | v8 & 0x80000000;
      v8 = v11;
      *v7 = v7[397] ^ (v12 >> 1) ^ Random::genrand_int32(void)::mag01[v12 & 1];
    }
    while ( v9 );
    v13 = result[252];
    v14 = result + 24;
    do
    {
      v15 = v14 + 24;
      v16 = *(_DWORD *)((char *)v5 + v9 + 4);
      v9 += 4;
      ++v14;
      v17 = v15[205] & 0x7FFFFFFF | v13 & 0x80000000;
      v13 = v15[205];
      v15[204] = v16 ^ (v17 >> 1) ^ Random::genrand_int32(void)::mag01[v17 & 1];
    }
    while ( v9 != 1584 );
    v3 = 1;
    result[648] = result[421]
                ^ ((result[25] & 0x7FFFFFFF | result[648] & 0x80000000) >> 1)
                ^ Random::genrand_int32(void)::mag01[result[25] & 1];
  }
  else
  {
    v3 = v2 + 1;
  }
  v18 = *((_DWORD *)this + 10);
  result[649] = v3;
  *((_DWORD *)this + 10) = --v18;
  if ( !v18 )
  {
    result = (_DWORD *)Level::getDifficulty((Level *)result);
    if ( result == (int *)((char *)&dword_0 + 3) )
    {
      v19 = *((_DWORD *)this + 3);
      v20 = *(TileSource **)(*((_DWORD *)this + 2) + 48);
      v21 = *((_DWORD *)this + 4);
      v22 = *((_DWORD *)this + 5);
      LOBYTE(v32[0]) = TileID::AIR;
      TileSource::setTile(v20, v19, v21, v22, (unsigned __int8 *)v32, 4);
      v23 = *((_DWORD *)this + 6);
      v24 = *(_DWORD *)(*((_DWORD *)this + 2) + 56);
      v25 = (float)*((int *)this + 3);
      *(float *)&v26 = (float)*((int *)this + 5) + 0.5;
      *(float *)&v32[1] = (float)*((int *)this + 4) + 0.5;
      v32[2] = v26;
      *(float *)v32 = v25 + 0.5;
      return (_DWORD *)Level::broadcastLevelEvent(v24, 2001, v32, *(unsigned __int8 *)(v23 + 68), 0);
    }
  }
  return result;
}


// ===== _ZN13BreakDoorGoal16canContinueToUseEv @ 0x2be7b0 =====
bool __fastcall BreakDoorGoal::canContinueToUse(BreakDoorGoal *this)
{
  float v2; // s16
  int savedregs; // [sp+0h] [bp+0h]

  v2 = Entity::distanceToSqr(
         *((Entity **)this + 2),
         (float)*((int *)this + 3),
         (float)*((int *)this + 4),
         (float)*((int *)this + 5));
  return *((int *)this + 10) >= 0
      && !DoorTile::isOpen(
            *(DoorTile **)(*((_DWORD *)this + 2) + 48),
            *((TileSource **)this + 3),
            *((const TilePos **)this + 4),
            *((_DWORD *)this + 5),
            savedregs)
      && v2 < 4.0;
}


// ===== _ZN13BreakDoorGoalC1EP3Mob @ 0x2c47c4 =====
// Alternative name is '_ZN13BreakDoorGoalC2EP3Mob'
void __fastcall BreakDoorGoal::BreakDoorGoal(BreakDoorGoal *this, Mob *a2)
{
  DoorInteractGoal::DoorInteractGoal(this, a2);
  *(_DWORD *)this = &off_43EFE0;
}


// ===== DATA _ZTV13BreakDoorGoal @ 0x43efd8 =====
// hex: 0000000000000000d9072b00350a2b00b9322b00b1e72b0071cd1500991d2b00
// ===== DATA _ZTV13BreakDoorGoal_ptr @ 0x4833cc =====
// hex: d8ef4300e0e2430038f3430050d6430058f34300d8f4430018f44300b8f74300
