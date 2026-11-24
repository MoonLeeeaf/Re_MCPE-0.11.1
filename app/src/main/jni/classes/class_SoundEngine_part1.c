// ===== _ZN11SoundEngineC1Ef @ 0x30935c =====
// Alternative name is '_ZN11SoundEngineC2Ef'
void __fastcall SoundEngine::SoundEngine(SoundEngine *this, float a2)
{
  char *v4; // r5
  int TimeMs; // r0
  char *v6; // r2
  int v7; // r3
  unsigned int v8; // r1
  char *v9; // r0

  v4 = (char *)this + 72;
  *(_DWORD *)this = &off_441E70;
  SoundSystemSL::SoundSystemSL((SoundEngine *)((char *)this + 4));
  *((_DWORD *)this + 17) = 0;
  TimeMs = getTimeMs();
  *((_BYTE *)this + 2576) = 0;
  v6 = v4;
  v7 = 1;
  v8 = TimeMs;
  *((_DWORD *)this + 18) = TimeMs;
  *((_DWORD *)this + 645) = 0;
  *((_DWORD *)this + 19) = TimeMs;
  do
  {
    v9 = &v4[v6 - (char *)this];
    v6 += 4;
    v8 = v7 + 1812433253 * (v8 ^ (v8 >> 30));
    ++v7;
    *((_DWORD *)v9 - 16) = v8;
  }
  while ( v7 != 624 );
  *((_DWORD *)this + 643) = 624;
  *((_DWORD *)this + 646) = 0;
  *((_DWORD *)this + 647) = 0;
  *((_DWORD *)this + 648) = 0;
  *((_DWORD *)this + 649) = 0;
  *((float *)this + 650) = 1.0 / a2;
  *((_BYTE *)this + 2604) = 0;
  *((_DWORD *)this + 653) = 0;
  *((_DWORD *)this + 654) = 0;
  *((_DWORD *)this + 657) = 0;
  *((_DWORD *)this + 658) = 0;
  *((_DWORD *)this + 655) = (char *)this + 2612;
  *((_DWORD *)this + 656) = (char *)this + 2612;
}


// ===== _ZN11SoundEngine6enableEb @ 0x309424 =====
void __fastcall SoundEngine::enable(SoundEngine *this, bool a2)
{
  ;
}


// ===== _ZN11SoundEngine13updateOptionsEv @ 0x309428 =====
void __fastcall SoundEngine::updateOptions(SoundEngine *this)
{
  ;
}


// ===== _ZN11SoundEngine4muteEv @ 0x30942c =====
int __fastcall SoundEngine::mute(int this)
{
  *(_BYTE *)(this + 2604) = 1;
  return this;
}


// ===== _ZN11SoundEngine6unMuteEv @ 0x309434 =====
int __fastcall SoundEngine::unMute(int this)
{
  *(_BYTE *)(this + 2604) = 0;
  return this;
}


// ===== _ZN11SoundEngine7destroyEv @ 0x30943c =====
void __fastcall SoundEngine::destroy(SoundEngine *this)
{
  ;
}


// ===== _ZN11SoundEngine6updateEP3Mobf @ 0x309440 =====
int __fastcall SoundEngine::update(int this, Mob *a2, float a3)
{
  float v3; // s12
  float v4; // s13
  float v5; // s14
  float v6; // s8
  float v7; // s9
  float v8; // s10
  float v9; // r1

  if ( *(float *)(*(_DWORD *)(this + 64) + 4) != 0.0 )
  {
    if ( a2 )
    {
      v3 = *((float *)a2 + 16);
      v4 = *((float *)a2 + 17);
      v5 = *((float *)a2 + 23);
      v6 = *((float *)a2 + 7);
      v7 = *((float *)a2 + 8);
      v8 = *((float *)a2 + 21);
      *(float *)(this + 2584) = *((float *)a2 + 15) + (float)((float)(*((float *)a2 + 6) - *((float *)a2 + 15)) * a3);
      *(float *)(this + 2588) = v3 + (float)((float)(v6 - v3) * a3);
      v9 = v5 + (float)((float)(v8 - v5) * a3);
      *(float *)(this + 2592) = v4 + (float)((float)(v7 - v4) * a3);
      *(float *)(this + 2596) = v9;
      return SoundSystemSL::setListenerAngle((SoundSystemSL *)(this + 4), v9);
    }
  }
  return this;
}


// ===== _ZN11SoundEngine14_getVolumeMultEfff @ 0x3094cc =====
float __fastcall SoundEngine::_getVolumeMult(SoundEngine *this, float a2, float a3, float a4)
{
  float v4; // s14
  float v5; // s13

  v4 = sqrt((float)((float)((float)((float)(a4 - *((float *)this + 648)) * (float)(a4 - *((float *)this + 648)))
                          + (float)((float)(a3 - *((float *)this + 647)) * (float)(a3 - *((float *)this + 647))))
                  + (float)((float)(a2 - *((float *)this + 646)) * (float)(a2 - *((float *)this + 646)))));
  v5 = 1.1 - (float)(v4 * *((float *)this + 650));
  if ( v5 < -1.0 )
    v5 = -1.0;
  if ( v5 <= 1.0 )
    return v5;
  else
    return 1.0;
}


// ===== _ZN11SoundEngineD2Ev @ 0x30b71c =====
// Alternative name is '_ZN11SoundEngineD1Ev'
void __fastcall SoundEngine::~SoundEngine(SoundEngine *this)
{
  _DWORD *v2; // r1

  v2 = (_DWORD *)*((_DWORD *)this + 654);
  *(_DWORD *)this = &off_441E70;
  std::_Rb_tree<std::string,std::pair<std::string const,std::vector<SoundDesc>>,std::_Select1st<std::pair<std::string const,std::vector<SoundDesc>>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::vector<SoundDesc>>>>::_M_erase(
    (int)this + 2608,
    v2);
  SoundSystemSL::~SoundSystemSL((SoundEngine *)((char *)this + 4));
  *(_DWORD *)this = &off_43D180;
}


// ===== _ZN11SoundEngineD0Ev @ 0x30b758 =====
void __fastcall SoundEngine::~SoundEngine(SoundEngine *this)
{
  SoundEngine::~SoundEngine(this);
  operator delete(this);
}


// ===== _ZN11SoundEngine4playERKSsfffff @ 0x30b7d8 =====
void __fastcall SoundEngine::play(int a1, const void **a2, float a3, float a4, float a5, float a6, float a7)
{
  int v8; // r5
  float v12; // s16
  float v13; // s16
  int v14; // r0
  int v15; // r1
  _DWORD *v16; // r11
  int v17; // r3
  int v18; // r7
  int v19; // r5
  int v20; // r2
  int v21; // r3
  int *v22; // r0
  unsigned int *v23; // r3
  int v24; // r2
  _DWORD v25[6]; // [sp+18h] [bp-20h] BYREF
  int *v26; // [sp+30h] [bp-8h] BYREF
  int v27; // [sp+34h] [bp-4h]

  v8 = *(unsigned __int8 *)(a1 + 2604);
  if ( !*(_BYTE *)(a1 + 2604) )
  {
    v12 = a6 * *(float *)(*(_DWORD *)(a1 + 64) + 4);
    if ( v12 > 0.0 )
    {
      v13 = SoundEngine::_getVolumeMult((SoundEngine *)a1, a3, a4, a5) * v12;
      if ( v13 < 0.0 )
        v13 = 0.0;
      if ( v13 > 1.0 )
        v13 = 1.0;
      if ( v13 > 0.0 )
      {
        v27 = v8;
        v26 = &dword_FAFC44;
        v14 = std::_Rb_tree<std::string,std::pair<std::string const,std::vector<SoundDesc>>,std::_Select1st<std::pair<std::string const,std::vector<SoundDesc>>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::vector<SoundDesc>>>>::find(
                a1 + 2608,
                a2);
        if ( v14 != a1 + 2612 )
        {
          v16 = (_DWORD *)(*(_DWORD *)(v14 + 20)
                         + 32 * Mth::random((*(_DWORD *)(v14 + 24) - *(_DWORD *)(v14 + 20)) >> 5, v15));
          v17 = v16[1];
          v18 = v16[2];
          v19 = v16[4];
          v25[0] = *v16;
          v25[1] = v17;
          v20 = v16[3];
          v21 = v16[5];
          v25[4] = v19;
          v25[3] = v20;
          v25[5] = v21;
          v25[2] = v18;
          sub_3AB964(&v26, v16 + 6);
          v27 = v16[7];
          SoundSystemSL::playAt((SoundSystemSL *)(a1 + 4), (const SoundDesc *)v25, a3, a4, a5, v13, a7);
        }
        v22 = v26 - 3;
        if ( v26 - 3 != &dword_FAFC38 )
        {
          v23 = (unsigned int *)(v26 - 1);
          __dmb(0xFu);
          do
            v24 = __ldrex(v23);
          while ( __strex(v24 - 1, v23) );
          __dmb(0xFu);
          if ( v24 <= 0 )
            operator delete(v22);
        }
      }
    }
  }
}


// ===== _ZN11SoundEngine6playUIERKSsff @ 0x30b918 =====
void __fastcall SoundEngine::playUI(int a1, const void **a2, float a3, float a4)
{
  float v6; // s15
  float v7; // s16
  int v8; // r0
  int v9; // r1
  _DWORD *v10; // r11
  int v11; // r3
  int v12; // r7
  int v13; // r5
  int v14; // r2
  int v15; // r3
  int *v16; // r0
  unsigned int *v17; // r3
  int v18; // r2
  _DWORD v19[6]; // [sp+18h] [bp-20h] BYREF
  int *v20; // [sp+30h] [bp-8h] BYREF
  int v21; // [sp+34h] [bp-4h]

  if ( !*(_BYTE *)(a1 + 2604) )
  {
    v6 = a3 * *(float *)(*(_DWORD *)(a1 + 64) + 4);
    if ( v6 > 0.0 )
    {
      v21 = *(unsigned __int8 *)(a1 + 2604);
      v20 = &dword_FAFC44;
      if ( v6 <= 1.0 )
        v7 = v6;
      else
        v7 = 1.0;
      v8 = std::_Rb_tree<std::string,std::pair<std::string const,std::vector<SoundDesc>>,std::_Select1st<std::pair<std::string const,std::vector<SoundDesc>>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::vector<SoundDesc>>>>::find(
             a1 + 2608,
             a2);
      if ( v8 != a1 + 2612 )
      {
        v10 = (_DWORD *)(*(_DWORD *)(v8 + 20) + 32 * Mth::random((*(_DWORD *)(v8 + 24) - *(_DWORD *)(v8 + 20)) >> 5, v9));
        v11 = v10[1];
        v12 = v10[2];
        v13 = v10[4];
        v19[0] = *v10;
        v19[1] = v11;
        v14 = v10[3];
        v15 = v10[5];
        v19[2] = v12;
        v19[3] = v14;
        v19[5] = v15;
        v19[4] = v13;
        sub_3AB964(&v20, v10 + 6);
        v21 = v10[7];
        SoundSystemSL::playAt((SoundSystemSL *)(a1 + 4), (const SoundDesc *)v19, 0.0, 0.0, 0.0, v7, a4);
      }
      v16 = v20 - 3;
      if ( v20 - 3 != &dword_FAFC38 )
      {
        v17 = (unsigned int *)(v20 - 1);
        __dmb(0xFu);
        do
          v18 = __ldrex(v17);
        while ( __strex(v18 - 1, v17) );
        __dmb(0xFu);
        if ( v18 <= 0 )
          operator delete(v16);
      }
    }
  }
}


// ===== _ZN11SoundEngine4initEP9MinecraftP7Options @ 0x315030 =====
int __fastcall SoundEngine::init(SoundEngine *this, Minecraft *a2, Options *a3)
{
  char *v3; // r4
  _BYTE v5[4]; // [sp+1Ch] [bp+0h] BYREF
  _BYTE v6[4]; // [sp+20h] [bp+4h] BYREF
  const void *v7[2]; // [sp+24h] [bp+8h] BYREF

  *((_DWORD *)this + 658) = a2;
  *((_DWORD *)this + 16) = a3;
  v3 = (char *)this + 2608;
  sub_3AC20C(v7, "step.cloth", v5);
  SoundRepository::add((int)v3, v7, SA_cloth1);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "step.cloth", v5);
  SoundRepository::add((int)v3, v7, &SA_cloth2);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "step.cloth", v5);
  SoundRepository::add((int)v3, v7, &SA_cloth3);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "step.cloth", v5);
  SoundRepository::add((int)v3, v7, &SA_cloth4);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "step.grass", v5);
  SoundRepository::add((int)v3, v7, &SA_grass1);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "step.grass", v5);
  SoundRepository::add((int)v3, v7, &SA_grass2);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "step.grass", v5);
  SoundRepository::add((int)v3, v7, &SA_grass3);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "step.grass", v5);
  SoundRepository::add((int)v3, v7, &SA_grass4);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "step.gravel", v5);
  SoundRepository::add((int)v3, v7, &SA_gravel1);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "step.gravel", v5);
  SoundRepository::add((int)v3, v7, &SA_gravel2);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "step.gravel", v5);
  SoundRepository::add((int)v3, v7, &SA_gravel3);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "step.gravel", v5);
  SoundRepository::add((int)v3, v7, &SA_gravel4);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "step.sand", v5);
  SoundRepository::add((int)v3, v7, &SA_sand1);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "step.sand", v5);
  SoundRepository::add((int)v3, v7, &SA_sand2);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "step.sand", v5);
  SoundRepository::add((int)v3, v7, &SA_sand3);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "step.sand", v5);
  SoundRepository::add((int)v3, v7, &SA_sand4);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "step.stone", v5);
  SoundRepository::add((int)v3, v7, &SA_stone1);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "step.stone", v5);
  SoundRepository::add((int)v3, v7, &SA_stone2);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "step.stone", v5);
  SoundRepository::add((int)v3, v7, &SA_stone3);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "step.stone", v5);
  SoundRepository::add((int)v3, v7, &SA_stone4);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "step.wood", v5);
  SoundRepository::add((int)v3, v7, &SA_wood1);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "step.wood", v5);
  SoundRepository::add((int)v3, v7, &SA_wood2);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "step.wood", v5);
  SoundRepository::add((int)v3, v7, &SA_wood3);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "step.wood", v5);
  SoundRepository::add((int)v3, v7, &SA_wood4);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "random.splash", v5);
  SoundRepository::add((int)v3, v7, &SA_splash);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "random.explode", v5);
  SoundRepository::add((int)v3, v7, SA_explode);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "random.click", v5);
  SoundRepository::add((int)v3, v7, &SA_click);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "random.fizz", v5);
  SoundRepository::add((int)v3, v7, &SA_fizz);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "random.break", v5);
  SoundRepository::add((int)v3, v7, &SA_break);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "random.burp", v5);
  SoundRepository::add((int)v3, v7, &SA_burp);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "fire.fire", v5);
  SoundRepository::add((int)v3, v7, &SA_fire);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "fire.ignite", v5);
  SoundRepository::add((int)v3, v7, &SA_ignite);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "random.door_open", v5);
  SoundRepository::add((int)v3, v7, &SA_door_open);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "random.door_close", v5);
  SoundRepository::add((int)v3, v7, &SA_door_close);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "random.chestclosed", v5);
  SoundRepository::add((int)v3, v7, &SA_chestclosed);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "random.chestopen", v5);
  SoundRepository::add((int)v3, v7, &SA_chestopen);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "random.pop", v5);
  SoundRepository::add((int)v3, v7, &SA_pop);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "random.pop2", v5);
  SoundRepository::add((int)v3, v7, &SA_pop2);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "random.hurt", v5);
  SoundRepository::add((int)v3, v7, &SA_hurt);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "random.glass", v5);
  SoundRepository::add((int)v3, v7, &SA_glass1);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "random.glass", v5);
  SoundRepository::add((int)v3, v7, &SA_glass2);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "random.glass", v5);
  SoundRepository::add((int)v3, v7, &SA_glass3);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.sheep", v5);
  SoundRepository::add((int)v3, v7, &SA_sheep1);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.sheep", v5);
  SoundRepository::add((int)v3, v7, SA_sheep2);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.sheep", v5);
  SoundRepository::add((int)v3, v7, SA_sheep3);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.pig", v5);
  SoundRepository::add((int)v3, v7, SA_pig1);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.pig", v5);
  SoundRepository::add((int)v3, v7, SA_pig2);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.pig", v5);
  SoundRepository::add((int)v3, v7, SA_pig3);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.pigdeath", v5);
  SoundRepository::add((int)v3, v7, SA_pigdeath);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.cow", v5);
  SoundRepository::add((int)v3, v7, SA_cow1);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.cow", v5);
  SoundRepository::add((int)v3, v7, SA_cow2);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.cow", v5);
  SoundRepository::add((int)v3, v7, SA_cow3);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.cow", v5);
  SoundRepository::add((int)v3, v7, SA_cow4);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.cowhurt", v5);
  SoundRepository::add((int)v3, v7, SA_cowhurt1);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.cowhurt", v5);
  SoundRepository::add((int)v3, v7, SA_cowhurt2);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.cowhurt", v5);
  SoundRepository::add((int)v3, v7, SA_cowhurt3);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.chicken", v5);
  SoundRepository::add((int)v3, v7, SA_chicken2);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.chicken", v5);
  SoundRepository::add((int)v3, v7, SA_chicken3);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.chickenhurt", v5);
  SoundRepository::add((int)v3, v7, SA_chickenhurt1);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.chickenhurt", v5);
  SoundRepository::add((int)v3, v7, SA_chickenhurt2);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.zombie", v5);
  SoundRepository::add((int)v3, v7, SA_zombie1);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.zombie", v5);
  SoundRepository::add((int)v3, v7, SA_zombie2);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.zombie", v5);
  SoundRepository::add((int)v3, v7, SA_zombie3);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.zombiedeath", v5);
  SoundRepository::add((int)v3, v7, &SA_zombiedeath);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.zombiehurt", v5);
  SoundRepository::add((int)v3, v7, &SA_zombiehurt1);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.zombiehurt", v5);
  SoundRepository::add((int)v3, v7, &SA_zombiehurt2);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.skeleton", v5);
  SoundRepository::add((int)v3, v7, &SA_skeleton1);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.skeleton", v5);
  SoundRepository::add((int)v3, v7, &SA_skeleton2);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.skeleton", v5);
  SoundRepository::add((int)v3, v7, &SA_skeleton3);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.skeletonhurt", v5);
  SoundRepository::add((int)v3, v7, &SA_skeletonhurt1);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.skeletonhurt", v5);
  SoundRepository::add((int)v3, v7, &SA_skeletonhurt2);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.skeletonhurt", v5);
  SoundRepository::add((int)v3, v7, &SA_skeletonhurt3);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.skeletonhurt", v5);
  SoundRepository::add((int)v3, v7, &SA_skeletonhurt4);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.spider", v5);
  SoundRepository::add((int)v3, v7, &SA_spider1);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.spider", v5);
  SoundRepository::add((int)v3, v7, &SA_spider2);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.spider", v5);
  SoundRepository::add((int)v3, v7, &SA_spider3);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.spider", v5);
  SoundRepository::add((int)v3, v7, &SA_spider4);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.spiderdeath", v5);
  SoundRepository::add((int)v3, v7, &SA_spiderdeath);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.zombiepig.zpig", v5);
  SoundRepository::add((int)v3, v7, SA_zpig1);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.zombiepig.zpig", v5);
  SoundRepository::add((int)v3, v7, &SA_zpig2);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.zombiepig.zpig", v5);
  SoundRepository::add((int)v3, v7, &SA_zpig3);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.zombiepig.zpig", v5);
  SoundRepository::add((int)v3, v7, &SA_zpig4);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.zombiepig.zpigangry", v5);
  SoundRepository::add((int)v3, v7, &SA_zpigangry1);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.zombiepig.zpigangry", v5);
  SoundRepository::add((int)v3, v7, &SA_zpigangry2);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.zombiepig.zpigangry", v5);
  SoundRepository::add((int)v3, v7, &SA_zpigangry3);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.zombiepig.zpigangry", v5);
  SoundRepository::add((int)v3, v7, &SA_zpigangry4);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.zombiepig.zpigdeath", v5);
  SoundRepository::add((int)v3, v7, &SA_zpigdeath);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.zombiepig.zpighurt", v5);
  SoundRepository::add((int)v3, v7, &SA_zpighurt1);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.zombiepig.zpighurt", v5);
  SoundRepository::add((int)v3, v7, &SA_zpighurt2);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "damage.fallbig", v5);
  SoundRepository::add((int)v3, v7, &SA_fallbig1);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "damage.fallbig", v5);
  SoundRepository::add((int)v3, v7, &SA_fallbig2);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "damage.fallsmall", v5);
  SoundRepository::add((int)v3, v7, &SA_fallsmall);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "random.bow", v5);
  SoundRepository::add((int)v3, v7, &SA_bow);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "random.bowhit", v5);
  SoundRepository::add((int)v3, v7, &SA_bowhit1);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "random.bowhit", v5);
  SoundRepository::add((int)v3, v7, &SA_bowhit2);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "random.bowhit", v5);
  SoundRepository::add((int)v3, v7, &SA_bowhit3);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "random.bowhit", v5);
  SoundRepository::add((int)v3, v7, &SA_bowhit4);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.creeper", v5);
  SoundRepository::add((int)v3, v7, &SA_creeper1);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.creeper", v5);
  SoundRepository::add((int)v3, v7, SA_creeper2);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.creeper", v5);
  SoundRepository::add((int)v3, v7, &SA_creeper3);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.creeper", v5);
  SoundRepository::add((int)v3, v7, &SA_creeper4);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.creeperdeath", v5);
  SoundRepository::add((int)v3, v7, &SA_creeperdeath);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "random.eat", v5);
  SoundRepository::add((int)v3, v7, &SA_eat1);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "random.eat", v5);
  SoundRepository::add((int)v3, v7, &SA_eat2);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "random.eat", v5);
  SoundRepository::add((int)v3, v7, &SA_eat3);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "random.fuse", v5);
  SoundRepository::add((int)v3, v7, &SA_fuse);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.villager.hit", v5);
  SoundRepository::add((int)v3, v7, &SA_villager_hit3);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.villager.death", v5);
  SoundRepository::add((int)v3, v7, &SA_villager_death);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.villager.hit", v5);
  SoundRepository::add((int)v3, v7, &SA_villager_hit1);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.villager.idle", v5);
  SoundRepository::add((int)v3, v7, &SA_villager_idle2);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.villager.idle", v5);
  SoundRepository::add((int)v3, v7, &SA_villager_idle1);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.villager.idle", v5);
  SoundRepository::add((int)v3, v7, &SA_villager_idle3);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.villager.hit", v5);
  SoundRepository::add((int)v3, v7, &SA_villager_hit4);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.villager.hit", v5);
  SoundRepository::add((int)v3, v7, &SA_villager_hit2);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.bat.hit", v5);
  SoundRepository::add((int)v3, v7, &SA_bat_hit1);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.bat.hit", v5);
  SoundRepository::add((int)v3, v7, &SA_bat_hit2);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.bat.hit", v5);
  SoundRepository::add((int)v3, v7, &SA_bat_hit3);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.bat.hit", v5);
  SoundRepository::add((int)v3, v7, &SA_bat_hit4);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.bat.death", v5);
  SoundRepository::add((int)v3, v7, SA_bat_death);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.bat.idle", v5);
  SoundRepository::add((int)v3, v7, SA_bat_idle1);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.bat.idle", v5);
  SoundRepository::add((int)v3, v7, SA_bat_idle2);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.bat.idle", v5);
  SoundRepository::add((int)v3, v7, SA_bat_idle3);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.bat.idle", v5);
  SoundRepository::add((int)v3, v7, SA_bat_idle4);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.bat.takeoff", v5);
  SoundRepository::add((int)v3, v7, SA_bat_takeoff);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.enderman.idle", v5);
  SoundRepository::add((int)v3, v7, SA_enderman_idle2);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.silverfish.say", v5);
  SoundRepository::add((int)v3, v7, SA_silverfish_say1);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.enderman.scream", v5);
  SoundRepository::add((int)v3, v7, SA_enderman_scream4);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.wolf.panting", v5);
  SoundRepository::add((int)v3, v7, SA_wolf_panting);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.slime.small", v5);
  SoundRepository::add((int)v3, v7, SA_slime_small4);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.slime.small", v5);
  SoundRepository::add((int)v3, v7, SA_slime_small2);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.wolf.death", v5);
  SoundRepository::add((int)v3, v7, SA_wolf_death);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.enderman.portal", v5);
  SoundRepository::add((int)v3, v7, SA_enderman_portal2);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.enderman.hit", v5);
  SoundRepository::add((int)v3, v7, SA_enderman_hit2);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.wolf.bark", v5);
  SoundRepository::add((int)v3, v7, SA_wolf_bark3);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.enderman.idle", v5);
  SoundRepository::add((int)v3, v7, SA_enderman_idle1);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.wolf.bark", v5);
  SoundRepository::add((int)v3, v7, &SA_wolf_bark1);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.silverfish.hit", v5);
  SoundRepository::add((int)v3, v7, &SA_silverfish_hit3);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.slime.small", v5);
  SoundRepository::add((int)v3, v7, &SA_slime_small1);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.enderman.idle", v5);
  SoundRepository::add((int)v3, v7, &SA_enderman_idle4);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.wolf.growl", v5);
  SoundRepository::add((int)v3, v7, &SA_wolf_growl2);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.enderman.idle", v5);
  SoundRepository::add((int)v3, v7, &SA_enderman_idle3);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.silverfish.say", v5);
  SoundRepository::add((int)v3, v7, &SA_silverfish_say4);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.enderman.scream", v5);
  SoundRepository::add((int)v3, v7, &SA_enderman_scream1);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.slime.big", v5);
  SoundRepository::add((int)v3, v7, &SA_slime_big2);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.slime.big", v5);
  SoundRepository::add((int)v3, v7, &SA_slime_big1);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.slime.big", v5);
  SoundRepository::add((int)v3, v7, &SA_slime_big3);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.wolf.hurt", v5);
  SoundRepository::add((int)v3, v7, &SA_wolf_hurt1);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.wolf.growl", v5);
  SoundRepository::add((int)v3, v7, &SA_wolf_growl1);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.wolf.shake", v5);
  SoundRepository::add((int)v3, v7, &SA_wolf_shake);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.enderman.idle", v5);
  SoundRepository::add((int)v3, v7, &SA_enderman_idle5);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.silverfish.hit", v5);
  SoundRepository::add((int)v3, v7, &SA_silverfish_hit1);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.wolf.bark", v5);
  SoundRepository::add((int)v3, v7, &SA_wolf_bark2);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.wolf.growl", v5);
  SoundRepository::add((int)v3, v7, &SA_wolf_growl3);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.enderman.hit", v5);
  SoundRepository::add((int)v3, v7, &SA_enderman_hit3);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.enderman.scream", v5);
  SoundRepository::add((int)v3, v7, &SA_enderman_scream3);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.enderman.death", v5);
  SoundRepository::add((int)v3, v7, &SA_enderman_death);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.silverfish.hit", v5);
  SoundRepository::add((int)v3, v7, &SA_silverfish_hit2);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.slime.big", v5);
  SoundRepository::add((int)v3, v7, &SA_slime_big4);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.enderman.stare", v5);
  SoundRepository::add((int)v3, v7, &SA_enderman_stare);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.enderman.portal", v5);
  SoundRepository::add((int)v3, v7, &SA_enderman_portal);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.silverfish.kill", v5);
  SoundRepository::add((int)v3, v7, &SA_silverfish_kill);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.enderman.hit", v5);
  SoundRepository::add((int)v3, v7, &SA_enderman_hit1);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.silverfish.say", v5);
  SoundRepository::add((int)v3, v7, &SA_silverfish_say3);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.wolf.hurt", v5);
  SoundRepository::add((int)v3, v7, &SA_wolf_hurt3);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.enderman.hit", v5);
  SoundRepository::add((int)v3, v7, &SA_enderman_hit4);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.wolf.hurt", v5);
  SoundRepository::add((int)v3, v7, &SA_wolf_hurt2);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.wolf.whine", v5);
  SoundRepository::add((int)v3, v7, &SA_wolf_whine);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.slime.small", v5);
  SoundRepository::add((int)v3, v7, &SA_slime_small5);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.silverfish.say", v5);
  SoundRepository::add((int)v3, v7, &SA_silverfish_say2);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.slime.small", v5);
  SoundRepository::add((int)v3, v7, &SA_slime_small3);
  sub_3AA720((char *)v7[0] - 12, v6);
  sub_3AC20C(v7, "mob.enderman.scream", v5);
  SoundRepository::add((int)v3, v7, &SA_enderman_scream2);
  return sub_3AA720((char *)v7[0] - 12, v6);
}


// ===== DATA _ZTV11SoundEngine @ 0x441e68 =====
// hex: 00000000000000001db7300059b73000d9b7300019b930000000000000000000
// ===== DATA _ZTV11SoundEngine_ptr @ 0x4836ec =====
// hex: 681e4400f4eafa00256f3000d056fa00cc56fa005857fa005457fa0058054400
