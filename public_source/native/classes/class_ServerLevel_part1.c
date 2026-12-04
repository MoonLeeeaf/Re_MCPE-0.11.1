// ===== _ZN11ServerLevelD2Ev @ 0x289d30 =====
// Alternative name is '_ZN11ServerLevelD1Ev'
void __fastcall ServerLevel::~ServerLevel(ServerLevel *this)
{
  *(_DWORD *)this = &off_43CF58;
  *((_DWORD *)this + 1) = &off_43CFC4;
  Level::~Level(this);
}


// ===== _ZN11ServerLevelD0Ev @ 0x289d60 =====
void __fastcall ServerLevel::~ServerLevel(ServerLevel *this)
{
  *(_DWORD *)this = &off_43CF58;
  *((_DWORD *)this + 1) = &off_43CFC4;
  Level::~Level(this);
  operator delete(this);
}


// ===== _ZN11ServerLevel24updateSleepingPlayerListEv @ 0x28a7dc =====
int __fastcall ServerLevel::updateSleepingPlayerList(int this)
{
  int **v1; // r4
  int v2; // r6
  int v3; // r5
  int **i; // r4
  int v5[3]; // [sp+Ch] [bp-Ch] BYREF

  v1 = *(int ***)(this + 68);
  v2 = *(unsigned __int8 *)(this + 2985);
  v3 = this;
  *(_BYTE *)(this + 2985) = *(_DWORD *)(this + 72) != 0;
  if ( v1 )
  {
    while ( 1 )
    {
      this = (*(int (__fastcall **)(int *))(*v1[1] + 432))(v1[1]);
      if ( !this )
        break;
      v1 = (int **)*v1;
      if ( !v1 )
        goto LABEL_6;
    }
    *(_BYTE *)(v3 + 2985) = 0;
  }
LABEL_6:
  if ( !v2 )
  {
    if ( *(_BYTE *)(v3 + 2985) )
    {
      memset(v5, 0, sizeof(v5));
      this = Level::broadcastLevelEvent(v3, 9800, v5, 0, 0);
      for ( i = *(int ***)(v3 + 68); i; i = (int **)*i )
        this = Player::setAllPlayersSleeping((Player *)i[1]);
    }
  }
  return this;
}


// ===== _ZN11ServerLevel13setDifficultyEi @ 0x293928 =====
Entity *__fastcall ServerLevel::setDifficulty(Entity *this, int a2)
{
  Entity *v2; // r5
  bool *v4; // r3
  int *v5; // r0
  int v6; // r2
  int (__fastcall *v7)(int *, _DWORD *); // r2
  int **v8; // r4
  _DWORD v9[6]; // [sp+4h] [bp-18h] BYREF

  v2 = this;
  if ( *((_DWORD *)this + 680) != a2 )
  {
    v4 = (bool *)*((_DWORD *)this + 725);
    *((_DWORD *)this + 680) = a2;
    *v4 = a2 > 0;
    Packet::Packet((Packet *)v9);
    v5 = (int *)*((_DWORD *)v2 + 22);
    v6 = *v5;
    v9[4] = a2;
    v7 = *(int (__fastcall **)(int *, _DWORD *))(v6 + 8);
    v9[0] = &off_4347F8;
    this = (Entity *)v7(v5, v9);
    if ( !**((_BYTE **)v2 + 725) )
    {
      this = (Entity *)LevelData::getGameType((Entity *)((char *)v2 + 2760));
      if ( this != (Entity *)((char *)&dword_0 + 1) )
      {
        v8 = (int **)*((_DWORD *)v2 + 7);
        while ( v8 )
        {
          this = (Entity *)Entity::isInstanceOf((Entity *)v8[4], 2816);
          if ( this )
          {
            this = Level::forceRemoveEntity(v2, (TileSource **)v8[4]);
            v8 = (int **)*((_DWORD *)v2 + 7);
          }
          else
          {
            v8 = (int **)*v8;
          }
        }
      }
    }
  }
  return this;
}


// ===== _ZN11ServerLevelC2ER11SoundPlayerSt10unique_ptrI12LevelStorageSt14default_deleteIS3_EERKSsRK13LevelSettings @ 0x29fff8 =====
// Alternative name is '_ZN11ServerLevelC1ER11SoundPlayerSt10unique_ptrI12LevelStorageSt14default_deleteIS3_EERKSsRK13LevelSettings'
int __fastcall ServerLevel::ServerLevel(int a1, int a2, int *a3, int a4, int *a5)
{
  int v5; // r7
  int v8; // [sp+Ch] [bp-8h] BYREF

  v5 = *a3;
  *a3 = 0;
  v8 = v5;
  Level::Level(a1, a2, &v8, a4, a5, 0);
  if ( v8 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v8 + 4))(v8);
  *(_BYTE *)(a1 + 2985) = 0;
  *(_DWORD *)a1 = &off_43CF58;
  *(_DWORD *)(a1 + 4) = &off_43CFC4;
  return a1;
}


// ===== _ZN11ServerLevel16awakenAllPlayersEv @ 0x2a0048 =====
int __fastcall ServerLevel::awakenAllPlayers(int this)
{
  _DWORD *v1; // r4
  int v2; // r6
  _DWORD *v3; // r5

  v1 = *(_DWORD **)(this + 68);
  v2 = this;
  for ( *(_BYTE *)(this + 2985) = 0; v1; v3[92] = 20 )
  {
    while ( 1 )
    {
      v3 = (_DWORD *)v1[1];
      this = (*(int (__fastcall **)(_DWORD *))(*v3 + 432))(v3);
      if ( this )
      {
        this = (*(int (__fastcall **)(_DWORD *, _DWORD, _DWORD))(*v3 + 768))(v3, 0, 0);
        if ( !*(_DWORD *)(v2 + 2720) )
          break;
      }
      v1 = (_DWORD *)*v1;
      if ( !v1 )
        return this;
    }
    v1 = (_DWORD *)*v1;
    v3[91] = 20;
  }
  return this;
}


// ===== _ZN11ServerLevel18allPlayersSleepingEv @ 0x2a0094 =====
int __fastcall ServerLevel::allPlayersSleeping(ServerLevel *this)
{
  int v1; // r5
  int **v2; // r4

  v1 = *((unsigned __int8 *)this + 2985);
  if ( !*((_BYTE *)this + 2985) )
    return v1;
  if ( !*((_BYTE *)this + 12) )
  {
    v2 = (int **)*((_DWORD *)this + 17);
    if ( v2 )
    {
      while ( Player::isSleepingLongEnough((Player *)v2[1]) )
      {
        v2 = (int **)*v2;
        if ( !v2 )
          return v1;
      }
      return 0;
    }
    return v1;
  }
  return 0;
}


// ===== _ZN11ServerLevel4tickEv @ 0x2af218 =====
int __fastcall ServerLevel::tick(int **this)
{
  int result; // r0
  int Time; // r0
  int v4; // r0
  unsigned int v5; // r8
  int v6; // r7
  int *v7; // r0
  int v8; // r2
  _DWORD v9[5]; // [sp+0h] [bp-18h] BYREF
  char v10; // [sp+14h] [bp-4h]

  Level::tick(this);
  result = ServerLevel::allPlayersSleeping((ServerLevel *)this);
  if ( result )
  {
    Time = LevelData::getTime((LevelData *)(this + 690));
    LevelData::setTime((int)(this + 690), Time + 19200 - (Time + 19200) % 19200);
    v4 = LevelData::getTime((LevelData *)(this + 690));
    v5 = (unsigned int)*(this + 714) >> 31;
    v6 = v4;
    Packet::Packet((Packet *)v9);
    v7 = *(this + 22);
    v8 = *v7;
    v9[4] = v6;
    v9[0] = &off_434778;
    v10 = v5;
    (*(void (__fastcall **)(int *, _DWORD *))(v8 + 8))(v7, v9);
    return ServerLevel::awakenAllPlayers((int)this);
  }
  return result;
}


// ===== DATA _ZTV11ServerLevel @ 0x43cf50 =====
// hex: 0000000000000000319d2800619d28000d092800419d2500295a19002d5a1900
// ===== DATA _ZTV11ServerLevel_ptr @ 0x483164 =====
// hex: 50cf430000cb430020ca4300c8b4430060c0430030b74300e8ce430098b14300
