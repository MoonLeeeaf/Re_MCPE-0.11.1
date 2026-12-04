// ===== _ZN14ServerInstanceC2ER18LevelStorageSource @ 0x2bc058 =====
// Alternative name is '_ZN14ServerInstanceC1ER18LevelStorageSource'
void __fastcall ServerInstance::ServerInstance(ServerInstance *this, LevelStorageSource *a2)
{
  RakNetInstance *v3; // r5
  RakNetPacketSender *v4; // r6

  *(_DWORD *)this = a2;
  v3 = (RakNetInstance *)operator new(0x48u);
  RakNetInstance::RakNetInstance(v3);
  *((_DWORD *)this + 1) = v3;
  v4 = (RakNetPacketSender *)operator new(0x18u);
  RakNetPacketSender::RakNetPacketSender(v4, v3);
  *((_DWORD *)this + 2) = v4;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
}


// ===== _ZN14ServerInstanceD1Ev @ 0x2bc088 =====
// Alternative name is '_ZN14ServerInstanceD2Ev'
void __fastcall ServerInstance::~ServerInstance(ServerInstance *this)
{
  int v2; // r0
  int v3; // r0
  int v4; // r0
  int v5; // r0
  int v6; // r0

  v2 = *((_DWORD *)this + 5);
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 8))(v2);
  v3 = *((_DWORD *)this + 4);
  *((_DWORD *)this + 5) = 0;
  if ( v3 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 4))(v3);
  v4 = *((_DWORD *)this + 3);
  *((_DWORD *)this + 4) = 0;
  if ( v4 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 4))(v4);
  v5 = *((_DWORD *)this + 2);
  *((_DWORD *)this + 3) = 0;
  if ( v5 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
  v6 = *((_DWORD *)this + 1);
  *((_DWORD *)this + 2) = 0;
  if ( v6 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v6 + 4))(v6);
  *((_DWORD *)this + 1) = 0;
}


// ===== _ZN14ServerInstance11startServerESsii @ 0x2bc0d8 =====
void __fastcall ServerInstance::startServer(int a1, int a2, int a3, int a4)
{
  Level *v8; // r8
  int v9; // r10
  int v10; // r9
  int v11; // r7
  int v12; // r0
  void *v13; // r0
  unsigned int *v14; // r3
  int v15; // r2
  int v16; // [sp+14h] [bp-4h] BYREF

  (*(void (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 4) + 44))(*(_DWORD *)(a1 + 4));
  (*(void (__fastcall **)(_DWORD, int, int, int))(**(_DWORD **)(a1 + 4) + 8))(*(_DWORD *)(a1 + 4), a2, a3, a4);
  v8 = *(Level **)(a1 + 16);
  v9 = *(_DWORD *)(a1 + 4);
  v10 = *(_DWORD *)(a1 + 8);
  v11 = operator new(0x50u);
  ServerNetworkHandler::ServerNetworkHandler(v11, 0, v8, a1 + 12, v9, v10, 0);
  v12 = *(_DWORD *)(a1 + 20);
  *(_DWORD *)(a1 + 20) = v11;
  if ( v12 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v12 + 8))(v12);
    v11 = *(_DWORD *)(a1 + 20);
  }
  sub_3AB8DC(&v16, a2);
  ServerNetworkHandler::allowIncomingConnections(v11);
  v13 = (void *)(v16 - 12);
  if ( (int *)(v16 - 12) != &dword_FAFC38 )
  {
    v14 = (unsigned int *)(v16 - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v13);
  }
  *(_DWORD *)(*(_DWORD *)(a1 + 16) + 92) = *(_DWORD *)(a1 + 20);
}


// ===== _ZN14ServerInstance4tickEv @ 0x2bc190 =====
Semaphore *__fastcall ServerInstance::tick(ServerInstance *this)
{
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 5) + 236))(*((_DWORD *)this + 5));
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 1) + 60))(*((_DWORD *)this + 1), *((_DWORD *)this + 5));
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 3) + 24))(*((_DWORD *)this + 3));
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 4) + 60))(*((_DWORD *)this + 4));
  return Level::updateLights(*((Semaphore **)this + 4));
}


// ===== _ZN14ServerInstance14getSoundPlayerEv @ 0x2bc1c4 =====
_UNKNOWN ***__fastcall ServerInstance::getSoundPlayer(ServerInstance *this)
{
  if ( (dword_FA23E8 & 1) == 0 && _cxa_guard_acquire(&dword_FA23E8) )
  {
    _cxa_guard_release(&dword_FA23E8);
    sub_368904(off_F5A28C, (void (*)(void *))NullSoundPlayer::~NullSoundPlayer);
  }
  return off_F5A28C;
}


// ===== _ZN14ServerInstance12getVibrationEv @ 0x2bc214 =====
_UNKNOWN ***__fastcall ServerInstance::getVibration(ServerInstance *this)
{
  if ( (dword_FA23EC & 1) == 0 && _cxa_guard_acquire(&dword_FA23EC) )
  {
    _cxa_guard_release(&dword_FA23EC);
    sub_368904(&off_F5A290, (void (*)(void *))NullVibration::~NullVibration);
  }
  return &off_F5A290;
}


// ===== _ZN14ServerInstance9loadLevelESsSsRK13LevelSettings @ 0x2bc2cc =====
int __fastcall ServerInstance::loadLevel(int a1, int a2, int a3, Biome **a4)
{
  int result; // r0
  unsigned int v8; // r1
  int v9; // r9
  void *v10; // r0
  ServerInstance *refreshed; // r0
  _UNKNOWN ***SoundPlayer; // r0
  int v13; // r3
  int v14; // r10
  int v15; // r5
  int v16; // r0
  int v17; // r2
  char *LevelData; // r0
  int GameType; // r0
  int v20; // r3
  int v21; // r0
  unsigned int *v22; // r3
  int v23; // r2
  int v24; // [sp+Ch] [bp-Ch] BYREF
  int v25; // [sp+10h] [bp-8h] BYREF
  int v26; // [sp+14h] [bp-4h]

  result = (*(int (__fastcall **)(int *))(**(_DWORD **)a1 + 24))(&v24);
  if ( v24 )
  {
    (*(void (__fastcall **)(int *))(*(_DWORD *)v24 + 40))(&v25);
    v9 = v25;
    v10 = (void *)(v26 - 12);
    if ( (int *)(v26 - 12) == &dword_FAFC38 )
      goto LABEL_3;
    v22 = (unsigned int *)(v26 - 4);
    __dmb(0xFu);
    do
    {
      v23 = __ldrex(v22);
      v8 = v23 - 1;
    }
    while ( __strex(v23 - 1, v22) );
    __dmb(0xFu);
    if ( v23 > 0 )
    {
LABEL_3:
      if ( !v9 )
      {
LABEL_7:
        refreshed = (ServerInstance *)Biome::refreshBiomes(*a4, v8);
        SoundPlayer = ServerInstance::getSoundPlayer(refreshed);
        v13 = v24;
        v24 = v9;
        v25 = v13;
        v14 = (int)SoundPlayer;
        v15 = operator new(0xBB0u);
        ServerLevel::ServerLevel(v15, v14, &v25, a3, (int *)a4);
        if ( v25 )
          (*(void (__fastcall **)(int))(*(_DWORD *)v25 + 4))(v25);
        v16 = *(_DWORD *)(a1 + 16);
        v17 = v15;
        *(_DWORD *)(a1 + 16) = v15;
        if ( v16 )
        {
          (*(void (__fastcall **)(int))(*(_DWORD *)v16 + 4))(v16);
          v17 = *(_DWORD *)(a1 + 16);
        }
        *(_DWORD *)(v17 + 88) = *(_DWORD *)(a1 + 8);
        *(_DWORD *)(*(_DWORD *)(a1 + 16) + 92) = 0;
        LevelData = Level::getLevelData(*(Level **)(a1 + 16));
        GameType = LevelData::getGameType((LevelData *)LevelData);
        ServerInstance::createGameMode((ServerInstance *)&v25, a1, (Level *)(GameType == 1), *(_DWORD *)(a1 + 16));
        v20 = v25;
        v21 = *(_DWORD *)(a1 + 12);
        v25 = 0;
        *(_DWORD *)(a1 + 12) = v20;
        if ( v21 )
        {
          (*(void (__fastcall **)(int))(*(_DWORD *)v21 + 4))(v21);
          if ( v25 )
            (*(void (__fastcall **)(int))(*(_DWORD *)v25 + 4))(v25);
        }
        Level::saveGameData(*(Level **)(a1 + 16));
      }
    }
    else
    {
      operator delete(v10);
      if ( !v9 )
        goto LABEL_7;
    }
    result = v24;
    if ( v24 )
      return (*(int (__fastcall **)(int))(*(_DWORD *)v24 + 4))(v24);
  }
  return result;
}


