// ===== _ZN27SilverfishWakeUpFriendsGoal6canUseEv @ 0x2db4e4 =====
bool __fastcall SilverfishWakeUpFriendsGoal::canUse(SilverfishWakeUpFriendsGoal *this)
{
  return *((_DWORD *)this + 4) > 0;
}


// ===== _ZN27SilverfishWakeUpFriendsGoalD2Ev @ 0x2dbbd4 =====
// Alternative name is '_ZN27SilverfishWakeUpFriendsGoalD1Ev'
void __fastcall SilverfishWakeUpFriendsGoal::~SilverfishWakeUpFriendsGoal(SilverfishWakeUpFriendsGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
}


// ===== _ZN27SilverfishWakeUpFriendsGoalD0Ev @ 0x2dbedc =====
void __fastcall SilverfishWakeUpFriendsGoal::~SilverfishWakeUpFriendsGoal(SilverfishWakeUpFriendsGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
  operator delete(this);
}


// ===== _ZN27SilverfishWakeUpFriendsGoal4tickEv @ 0x2e6f38 =====
TileSource *__fastcall SilverfishWakeUpFriendsGoal::tick(TileSource *this)
{
  int v1; // r3
  bool v2; // zf
  int v3; // r9
  float v4; // s15
  int *v5; // r7
  int v6; // r3
  int v7; // r5
  bool v8; // fnf
  float v9; // s15
  int v10; // s13
  int v11; // r3
  bool v12; // fnf
  float v13; // s15
  int v14; // r3
  char v15; // r3
  char v17; // r3
  int i; // r5
  int v20; // r6
  int v21; // r3
  int v22; // r3
  int v23; // r2
  int v24; // r5
  unsigned int *v25; // r0
  int v26; // r1
  int v27; // r10
  int v28; // r12
  unsigned int v29; // r4
  int *v30; // r6
  int v31; // r5
  int v32; // r8
  int v33; // r1
  int v34; // r2
  int *v35; // r10
  int v36; // r0
  unsigned int v37; // r4
  int v38; // r7
  int v39; // r1
  unsigned int v40; // r3
  int v41; // r2
  int v42; // r1
  unsigned int v43; // r0
  int v44; // r4
  int v45; // [sp+Ch] [bp-40h]
  TileSource *v46; // [sp+10h] [bp-3Ch]
  int v47; // [sp+14h] [bp-38h]
  int v48; // [sp+1Ch] [bp-30h]
  int v49; // [sp+20h] [bp-2Ch]
  Level *v50; // [sp+24h] [bp-28h]
  int v51; // [sp+28h] [bp-24h]
  int v52; // [sp+2Ch] [bp-20h]
  int v53; // [sp+34h] [bp-18h]
  _DWORD v54[4]; // [sp+3Ch] [bp-10h] BYREF

  v1 = *((_DWORD *)this + 4) - 1;
  v2 = *((_DWORD *)this + 4) == 1;
  *((_DWORD *)this + 4) = v1;
  if ( v1 < 0 || v2 )
  {
    v3 = *((_DWORD *)this + 3);
    v4 = *(float *)(v3 + 24);
    v5 = &GLOBAL_OFFSET_TABLE_;
    v46 = *(TileSource **)(v3 + 48);
    v6 = (int)v4;
    v50 = *(Level **)(v3 + 56);
    v52 = 0;
    v7 = 0;
    v8 = v4 < (float)(int)v4;
    v9 = *(float *)(v3 + 28);
    if ( v8 )
      --v6;
    v51 = v6;
    v10 = (int)v9;
    v11 = (int)v9;
    v12 = v9 < (float)(int)v9;
    v13 = *(float *)(v3 + 32);
    if ( v12 )
      v11 = v10 - 1;
    v53 = v11;
    v14 = (int)v13;
    if ( v13 < (float)(int)v13 )
      --v14;
    v48 = v14;
    v15 = 1;
    while ( (unsigned int)(v7 + 5) <= 0xA && v15 & 1 )
    {
      v17 = 0;
      v49 = 0;
      v47 = v7 + v53;
      for ( i = 0; ; v49 = i )
      {
        v15 = v17 ^ 1;
        if ( i > 10 || !(v15 & 1) )
          break;
        if ( i < -10 )
        {
          v15 = 1;
          break;
        }
        v20 = 0;
        v45 = i + v51;
LABEL_21:
        if ( (unsigned int)(v20 + 10) > 0x14 )
        {
LABEL_26:
          v17 = 0;
        }
        else
        {
          while ( 1 )
          {
            this = TileSource::getTile((TileSource *)v54, v46, v45, v47, v48 + v20);
            if ( LOBYTE(v54[0]) == *(unsigned __int8 *)(*(_DWORD *)*(v5 - 1876) + 68) )
            {
              v54[0] = v45;
              v54[2] = v48 + v20;
              v54[1] = v47;
              this = Level::destroyTile(v50, v46, (const TilePos *)v54, 1);
              v21 = *(_DWORD *)(v3 + 2940);
              if ( v21 < 624 )
              {
                v39 = v21 + 1;
                v40 = *(_DWORD *)(v3 + 4 * v21 + 444);
              }
              else
              {
                v2 = v21 == 625;
                v22 = v3 + 440;
                if ( v2 )
                {
                  v41 = 1;
                  v42 = v3 + 440;
                  v43 = 5489;
                  *(_DWORD *)(v3 + 444) = 5489;
                  do
                  {
                    v44 = v42 + 440;
                    v42 += 4;
                    v43 = v41 + 1812433253 * (v43 ^ (v43 >> 30));
                    ++v41;
                    *(_DWORD *)(v44 - 432) = v43;
                  }
                  while ( v41 != 624 );
                  *(_DWORD *)(v3 + 2940) = 624;
                }
                v23 = 440;
                v24 = *(_DWORD *)(v3 + 444);
                v25 = (unsigned int *)(v3 + 440);
                v26 = 0;
                v27 = v20;
                v28 = *(v5 - 2273);
                do
                {
                  v29 = v24 & 0x80000000;
                  v30 = (int *)(v23 + v22 - 432);
                  v23 = (int)++v25 - v3;
                  ++v26;
                  v24 = *v30;
                  *v25 = v25[397] ^ ((*v30 & 0x7FFFFFFF | v29) >> 1) ^ *(_DWORD *)(v28 + 4 * (*v30 & 1 | v29 & 1));
                }
                while ( v26 != 227 );
                v31 = *(_DWORD *)(v3 + 1352);
                v32 = v27;
                v33 = v3 + 440;
                v34 = 0;
                v35 = v5;
                do
                {
                  v36 = v33 + 440;
                  v37 = v31 & 0x80000000;
                  v38 = *(_DWORD *)(v22 + v34 + 4);
                  v34 += 4;
                  v31 = *(_DWORD *)(v33 + 916);
                  v33 += 4;
                  *(_DWORD *)(v36 + 472) = v38
                                         ^ ((v31 & 0x7FFFFFFF | v37) >> 1)
                                         ^ *(_DWORD *)(v28 + 4 * (v31 & 1 | v37 & 1));
                }
                while ( v34 != 1584 );
                v39 = 1;
                v40 = *(_DWORD *)(v3 + 444);
                v20 = v32;
                v5 = v35;
                this = (TileSource *)(v40 & 0x7FFFFFFF | *(_DWORD *)(v3 + 2936) & 0x80000000);
                *(_DWORD *)(v3 + 2936) = *(_DWORD *)(v3 + 2028)
                                       ^ ((unsigned int)this >> 1)
                                       ^ *(_DWORD *)(v28 + 4 * (v40 & 1));
              }
              *(_DWORD *)(v3 + 2940) = v39;
              if ( ((((v40 ^ (v40 >> 11)) << 7)
                   & 0x9D2C5680
                   ^ v40
                   ^ (v40 >> 11)
                   ^ ((((v40 ^ (v40 >> 11)) << 7) & 0x9D2C5680 ^ v40 ^ (v40 >> 11)) << 15))
                  & 0x8000000) != 0 )
                break;
            }
            if ( v20 > 0 )
            {
              v20 = -v20;
              goto LABEL_21;
            }
            v20 = 1 - v20;
            if ( (unsigned int)(v20 + 10) > 0x14 )
              goto LABEL_26;
          }
          v17 = 1;
        }
        if ( v49 > 0 )
          i = -v49;
        else
          i = 1 - v49;
      }
      if ( v52 > 0 )
        v7 = -v52;
      else
        v7 = 1 - v52;
      v52 = v7;
    }
  }
  return this;
}


// ===== _ZN27SilverfishWakeUpFriendsGoalC2EP10Silverfish @ 0x2f3a08 =====
// Alternative name is '_ZN27SilverfishWakeUpFriendsGoalC1EP10Silverfish'
void __fastcall SilverfishWakeUpFriendsGoal::SilverfishWakeUpFriendsGoal(
        SilverfishWakeUpFriendsGoal *this,
        Silverfish *a2)
{
  Goal::Goal(this, a2);
  *((_DWORD *)this + 3) = a2;
  *((_DWORD *)this + 4) = 0;
  *(_DWORD *)this = &off_441488;
}


// ===== _ZN27SilverfishWakeUpFriendsGoal10notifyHurtEv @ 0x2f3a34 =====
int __fastcall SilverfishWakeUpFriendsGoal::notifyHurt(int this)
{
  if ( !*(_DWORD *)(this + 16) )
    *(_DWORD *)(this + 16) = 20;
  return this;
}


// ===== DATA _ZTV27SilverfishWakeUpFriendsGoal @ 0x441480 =====
// hex: 0000000000000000d5bb2d00ddbe2d00e5b42d0065cd150071cd150075cd1500
// ===== DATA _ZTV27SilverfishWakeUpFriendsGoal_ptr @ 0x483504 =====
// hex: 80144400b01444009811440068164400e014440038054400c802440098174400
