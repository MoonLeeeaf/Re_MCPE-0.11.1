// ===== _ZN16HurtByTargetGoalD2Ev @ 0x2b07a8 =====
// Alternative name is '_ZN16HurtByTargetGoalD1Ev'
void __fastcall HurtByTargetGoal::~HurtByTargetGoal(HurtByTargetGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
}


// ===== _ZN16HurtByTargetGoalD0Ev @ 0x2b09f4 =====
void __fastcall HurtByTargetGoal::~HurtByTargetGoal(HurtByTargetGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
  operator delete(this);
}


// ===== _ZN16HurtByTargetGoalC1EP3Mobb @ 0x2c4d98 =====
// Alternative name is '_ZN16HurtByTargetGoalC2EP3Mobb'
void __fastcall HurtByTargetGoal::HurtByTargetGoal(HurtByTargetGoal *this, Mob *a2, bool a3)
{
  Goal::Goal(this, a2);
  *((_BYTE *)this + 16) = 0;
  *((_DWORD *)this + 3) = 1098907648;
  *((_BYTE *)this + 17) = a3;
  *(_DWORD *)this = &off_43E2E8;
  Goal::setRequiredControlFlags((int)this, 1);
}


// ===== _ZN16HurtByTargetGoal5startEv @ 0x2d7a74 =====
char *__fastcall HurtByTargetGoal::start(HurtByTargetGoal *this)
{
  int v2; // r4
  int (__fastcall *v3)(int, int); // r5
  int v4; // r0
  char *result; // r0
  _DWORD *v6; // r3
  TileSource *v7; // r6
  int v8; // r0
  float *v9; // r1
  int v10; // r8
  int v11; // r3
  char *v12; // r6
  unsigned int v13; // r4
  Mob *v14; // r5
  Entity *v15; // r8
  int (__fastcall *v16)(Mob *, int); // r8
  int v17; // r0
  Sensing *Sensing; // r0
  float v19[3]; // [sp+0h] [bp-28h] BYREF
  _BYTE v20[28]; // [sp+Ch] [bp-1Ch] BYREF

  v2 = *((_DWORD *)this + 2);
  v3 = *(int (__fastcall **)(int, int))(*(_DWORD *)v2 + 592);
  v4 = (*(int (__fastcall **)(int))(*(_DWORD *)v2 + 572))(v2);
  result = (char *)v3(v2, v4);
  if ( *((_BYTE *)this + 17) )
  {
    v6 = (_DWORD *)*((_DWORD *)this + 2);
    v7 = (TileSource *)v6[12];
    v8 = (*(int (__fastcall **)(_DWORD *))(*v6 + 308))(v6);
    v9 = (float *)(*((_DWORD *)this + 2) + 140);
    v19[0] = 12.0;
    v19[1] = 12.0;
    v19[2] = 12.0;
    v10 = v8;
    AABB::grow((int)v20, v9, v19);
    result = TileSource::getEntities(v7, v10, (const AABB *)v20, *((Entity **)this + 2));
    v11 = *(_DWORD *)result;
    v12 = result;
    if ( (unsigned int)(*((_DWORD *)result + 1) - *(_DWORD *)result) >> 2 )
    {
      v13 = 0;
      do
      {
        v14 = *(Mob **)(v11 + 4 * v13);
        result = (char *)(*(int (__fastcall **)(Mob *))(*(_DWORD *)v14 + 588))(v14);
        if ( !result )
        {
          result = (char *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 2) + 572))(*((_DWORD *)this + 2));
          v15 = (Entity *)result;
          if ( result )
          {
            if ( v14 != (Mob *)result )
            {
              result = (char *)(*(int (__fastcall **)(char *))(*(_DWORD *)result + 232))(result);
              if ( result )
              {
                result = (char *)(*(int (__fastcall **)(Mob *, Entity *))(*(_DWORD *)v14 + 596))(v14, v15);
                if ( !result )
                {
                  (*(void (__fastcall **)(Entity *))(*(_DWORD *)v15 + 308))(v15);
                  if ( !*((_BYTE *)this + 16)
                    || (Sensing = (Sensing *)Mob::getSensing(v14), (result = (char *)Sensing::canSee(Sensing, v15)) != 0) )
                  {
                    v16 = *(int (__fastcall **)(Mob *, int))(*(_DWORD *)v14 + 592);
                    v17 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 2) + 572))(*((_DWORD *)this + 2));
                    result = (char *)v16(v14, v17);
                  }
                }
              }
            }
          }
        }
        v11 = *(_DWORD *)v12;
        ++v13;
      }
      while ( v13 < (*((_DWORD *)v12 + 1) - *(_DWORD *)v12) >> 2 );
    }
  }
  return result;
}


// ===== _ZN16HurtByTargetGoal6canUseEv @ 0x2d7b6c =====
int __fastcall HurtByTargetGoal::canUse(HurtByTargetGoal *this)
{
  int v2; // r0
  Mob *v3; // r7
  Entity *v4; // r5
  int v5; // r4
  Sensing *Sensing; // r0

  v2 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 2) + 572))(*((_DWORD *)this + 2));
  v3 = (Mob *)*((_DWORD *)this + 2);
  v4 = (Entity *)v2;
  if ( !v2 )
    return 0;
  if ( (Mob *)v2 == v3 )
    return 0;
  v5 = (*(int (__fastcall **)(int))(*(_DWORD *)v2 + 232))(v2);
  if ( !v5 || (*(int (__fastcall **)(Mob *, Entity *))(*(_DWORD *)v3 + 596))(v3, v4) )
    return 0;
  (*(void (__fastcall **)(Entity *))(*(_DWORD *)v4 + 308))(v4);
  if ( *((_BYTE *)this + 16) )
  {
    Sensing = (Sensing *)Mob::getSensing(v3);
    if ( !Sensing::canSee(Sensing, v4) )
      return 0;
  }
  return v5;
}


// ===== DATA _ZTV16HurtByTargetGoal @ 0x43e2e0 =====
// hex: 0000000000000000a9072b00f5092b006d7b2d0091801b0071cd1500757a2d00
// ===== DATA _ZTV16HurtByTargetGoal_ptr @ 0x4833d0 =====
// hex: e0e2430038f3430050d6430058f34300d8f4430018f44300b8f74300d8f84300
