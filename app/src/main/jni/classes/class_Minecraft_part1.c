// ===== _ZN9Minecraft19updateSoundLocationEP3Mobf @ 0x1c15c8 =====
void __fastcall Minecraft::updateSoundLocation(Minecraft *this, Mob *a2, float a3)
{
  ;
}


// ===== _ZN9Minecraft10startFrameEv @ 0x2db4f0 =====
void __fastcall Minecraft::startFrame(Minecraft *this)
{
  ;
}


// ===== _ZN9Minecraft14updateGraphicsERK5Timer @ 0x2db4f4 =====
void Minecraft::updateGraphics()
{
  ;
}


// ===== _ZN9Minecraft8endFrameEv @ 0x2db4f8 =====
void __fastcall Minecraft::endFrame(Minecraft *this)
{
  ;
}


// ===== _ZN9Minecraft4playERKSsfffff @ 0x2db4fc =====
void Minecraft::play()
{
  ;
}


// ===== _ZN9Minecraft6playUIERKSsff @ 0x2db500 =====
void Minecraft::playUI()
{
  ;
}


// ===== _ZN9Minecraft15isServerVisibleEv @ 0x2db504 =====
int __fastcall Minecraft::isServerVisible(Minecraft *this)
{
  return 1;
}


// ===== _ZN9Minecraft16sendLocalMessageERKSsS1_ @ 0x2db508 =====
void Minecraft::sendLocalMessage()
{
  ;
}


// ===== _ZN9Minecraft9getPlayerEv @ 0x2db50c =====
int __fastcall Minecraft::getPlayer(Minecraft *this)
{
  return 0;
}


// ===== _ZN9Minecraft16onInternetUpdateEv @ 0x2db510 =====
void __fastcall Minecraft::onInternetUpdate(Minecraft *this)
{
  ;
}


// ===== _ZN9Minecraft31createLocalClientNetworkHandlerEv @ 0x2db514 =====
_DWORD *__fastcall Minecraft::createLocalClientNetworkHandler(_DWORD *this)
{
  *this = 0;
  return this;
}


// ===== _ZN9Minecraft8setLevelESt10unique_ptrI5LevelSt14default_deleteIS1_EERKSsP6Player @ 0x2dd544 =====
Level *__fastcall Minecraft::setLevel(int a1, Level **a2)
{
  Level *result; // r0
  Level *v5; // r3
  int v6; // r3
  int v7; // r3

  result = *a2;
  if ( *a2 )
  {
    Level::getSeed(result);
    *((_DWORD *)*a2 + 22) = *(_DWORD *)(a1 + 228);
    *((_DWORD *)*a2 + 23) = *(_DWORD *)(a1 + 220);
    v5 = *a2;
    *a2 = 0;
    result = *(Level **)(a1 + 244);
    *(_DWORD *)(a1 + 244) = v5;
    if ( result )
      result = (Level *)(*(int (__fastcall **)(Level *))(*(_DWORD *)result + 4))(result);
  }
  else
  {
    v6 = *(_DWORD *)(a1 + 244);
    if ( v6 )
    {
      *(_DWORD *)(v6 + 92) = 0;
      v7 = *(_DWORD *)(a1 + 244);
      *(_DWORD *)(a1 + 244) = 0;
      if ( v7 )
        result = (Level *)(*(int (__fastcall **)(int))(*(_DWORD *)v7 + 4))(v7);
    }
    else
    {
      *(_DWORD *)(a1 + 244) = 0;
    }
  }
  *(_DWORD *)(a1 + 64) = 0;
  *(_BYTE *)(a1 + 92) = 1;
  return result;
}


// ===== _ZN9Minecraft14onAppSuspendedEv @ 0x2dd734 =====
Semaphore *__fastcall Minecraft::onAppSuspended(Minecraft *this)
{
  int v1; // r6
  _DWORD *v2; // r7
  int v3; // t1
  Semaphore *result; // r0
  BackgroundQueue **v5; // r4
  BackgroundQueue **v6; // r5
  BackgroundQueue *v7; // t1

  v1 = 0;
  v2 = &MouseAction::ACTION_LEFT;
  do
  {
    v3 = v2[1];
    ++v2;
    result = (Semaphore *)BackgroundQueuePool::getQueuesFor(v3);
    v5 = *(BackgroundQueue ***)result;
    v6 = (BackgroundQueue **)*((_DWORD *)result + 1);
    if ( *(BackgroundQueue ***)result != v6 )
    {
      do
      {
        v7 = *v5++;
        result = BackgroundQueue::pause(v7);
      }
      while ( v6 != v5 );
    }
    ++v1;
  }
  while ( v1 != 3 );
  return result;
}


// ===== _ZN9Minecraft12onAppResumedEv @ 0x2dd768 =====
int __fastcall Minecraft::onAppResumed(Minecraft *this)
{
  int v1; // r6
  _DWORD *v2; // r7
  int v3; // t1
  int result; // r0
  int *v5; // r4
  int *v6; // r5
  int v7; // t1

  v1 = 0;
  v2 = &MouseAction::ACTION_LEFT;
  do
  {
    v3 = v2[1];
    ++v2;
    result = BackgroundQueuePool::getQueuesFor(v3);
    v5 = *(int **)result;
    v6 = *(int **)(result + 4);
    if ( *(int **)result != v6 )
    {
      do
      {
        v7 = *v5++;
        result = BackgroundQueue::resume(v7);
      }
      while ( v6 != v5 );
    }
    ++v1;
  }
  while ( v1 != 3 );
  return result;
}


// ===== _ZN9Minecraft14getSoundPlayerEv @ 0x2df814 =====
_UNKNOWN ***__fastcall Minecraft::getSoundPlayer(Minecraft *this)
{
  if ( (dword_FA36FC & 1) == 0 && _cxa_guard_acquire(&dword_FA36FC) )
  {
    _cxa_guard_release(&dword_FA36FC);
    sub_368904(off_F5A2C4, (void (*)(void *))NullSoundPlayer::~NullSoundPlayer);
  }
  return off_F5A2C4;
}


// ===== _ZN9Minecraft12getVibrationEv @ 0x2df868 =====
_UNKNOWN ***__fastcall Minecraft::getVibration(Minecraft *this)
{
  if ( (dword_FA3700 & 1) == 0 && _cxa_guard_acquire(&dword_FA3700) )
  {
    _cxa_guard_release(&dword_FA3700);
    sub_368904(&off_F5A2C8, (void (*)(void *))NullVibration::~NullVibration);
  }
  return &off_F5A2C8;
}


// ===== _ZN9Minecraft4tickEii @ 0x2e84cc =====
void __fastcall Minecraft::tick(Minecraft *this, int a2, int a3)
{
  int v4; // r0
  int v5; // r3
  int v6; // r2
  int v7; // r3
  const char *v8; // r1
  int *v9; // r0
  int *v10; // r2
  int v11; // r0
  void *v12; // r0
  void *v13; // r0
  void *v14; // r0
  void *v15; // r0
  unsigned int *v16; // r3
  int v17; // r2
  unsigned int *v18; // r3
  int v19; // r2
  unsigned int *v20; // r3
  int v21; // r2
  unsigned int *v22; // r3
  int v23; // r2
  unsigned int *v24; // r2
  int v25; // r3
  int v26; // [sp+14h] [bp-118h]
  int v27; // [sp+28h] [bp-104h] BYREF
  int v28; // [sp+2Ch] [bp-100h] BYREF
  int v29; // [sp+30h] [bp-FCh] BYREF
  int (**v30)(); // [sp+34h] [bp-F8h] BYREF
  _DWORD v31[7]; // [sp+38h] [bp-F4h] BYREF
  _BYTE v32[8]; // [sp+54h] [bp-D8h] BYREF
  _BYTE v33[68]; // [sp+5Ch] [bp-D0h] BYREF
  _DWORD v34[29]; // [sp+A0h] [bp-8Ch] BYREF
  char v35; // [sp+114h] [bp-18h]
  char v36; // [sp+115h] [bp-17h]
  int v37; // [sp+118h] [bp-14h]
  int v38; // [sp+11Ch] [bp-10h]
  int v39; // [sp+120h] [bp-Ch]
  int v40; // [sp+124h] [bp-8h]

  if ( *((_BYTE *)this + 109) )
  {
    v6 = *(_DWORD *)this;
    *((_BYTE *)this + 109) = 0;
    (*(void (__fastcall **)(Minecraft *, _DWORD))(v6 + 132))(this, 0);
  }
  if ( *((_DWORD *)this + 61) )
  {
    (*(void (__fastcall **)(_DWORD, int, int))(**((_DWORD **)this + 56) + 24))(*((_DWORD *)this + 56), a2, a3);
    v4 = *((_DWORD *)this + 61);
    if ( v4 )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 60))(v4);
      Level::updateLights(*((Semaphore **)this + 61));
    }
  }
  if ( *((_DWORD *)this + 60) )
  {
    v5 = dword_FA38F4;
    if ( dword_FA38F4 <= 0 )
    {
      v7 = *((_DWORD *)this + 61);
      dword_FA38F4 = 120;
      if ( v7 && *(_BYTE *)(v7 + 12) )
        v8 = "client";
      else
        v8 = "server";
      sub_3AC20C(&v27, v8, &v30);
      sub_3AB8DC(&v28, (char *)this + 100);
      sub_3AB500(&v28, "/networkstatistics_", 19);
      v9 = (int *)sub_3AB378(&v28, &v27);
      v29 = *v9;
      *v9 = (int)&dword_FAFC44;
      v10 = (int *)sub_3AB500(&v29, ".txt", 4);
      v11 = *v10;
      *v10 = (int)&dword_FAFC44;
      v26 = v11;
      sub_39B3B8(v34);
      v35 = 0;
      v34[28] = 0;
      v36 = 0;
      v37 = 0;
      v38 = 0;
      v39 = 0;
      v40 = 0;
      v30 = off_480AE4;
      v34[0] = off_480AF8;
      sub_37E8AC(v34, 0);
      v34[0] = off_480B30;
      v30 = off_480B1C;
      sub_3A3FF4(v31);
      sub_37E8AC(v34, v31);
      if ( sub_3A466C(v31, v26, 48) )
        sub_37E4C8((char *)&v31[-1] + *(_DWORD *)((char *)v30 + 0xFFFFFFF4), 0);
      else
        sub_37E4C8(
          (char *)&v31[-1] + *(_DWORD *)((char *)v30 + 0xFFFFFFF4),
          *(_DWORD *)((char *)&v31[4] + *(_DWORD *)((char *)v30 + 0xFFFFFFF4)) | 4);
      if ( (int *)(v26 - 12) != &dword_FAFC38 )
      {
        v24 = (unsigned int *)(v26 - 4);
        __dmb(0xFu);
        do
          v25 = __ldrex(v24);
        while ( __strex(v25 - 1, v24) );
        __dmb(0xFu);
        if ( v25 <= 0 )
          operator delete((void *)(v26 - 12));
      }
      v12 = (void *)(v29 - 12);
      if ( (int *)(v29 - 12) != &dword_FAFC38 )
      {
        v22 = (unsigned int *)(v29 - 4);
        __dmb(0xFu);
        do
          v23 = __ldrex(v22);
        while ( __strex(v23 - 1, v22) );
        __dmb(0xFu);
        if ( v23 <= 0 )
          operator delete(v12);
      }
      v13 = (void *)(v28 - 12);
      if ( (int *)(v28 - 12) != &dword_FAFC38 )
      {
        v20 = (unsigned int *)(v28 - 4);
        __dmb(0xFu);
        do
          v21 = __ldrex(v20);
        while ( __strex(v21 - 1, v20) );
        __dmb(0xFu);
        if ( v21 <= 0 )
          operator delete(v13);
      }
      NetworkStatistics::getVerboseInfo((NetworkStatistics *)&v29, *((_DWORD *)this + 60));
      sub_380508(&v30, v29, *(_DWORD *)(v29 - 12));
      v14 = (void *)(v29 - 12);
      if ( (int *)(v29 - 12) != &dword_FAFC38 )
      {
        v18 = (unsigned int *)(v29 - 4);
        __dmb(0xFu);
        do
          v19 = __ldrex(v18);
        while ( __strex(v19 - 1, v18) );
        __dmb(0xFu);
        if ( v19 <= 0 )
          operator delete(v14);
      }
      v30 = off_480B1C;
      v34[0] = off_480B30;
      v31[0] = off_480A40;
      sub_3A4520(v31);
      sub_368DB4(v33);
      v31[0] = off_47F718;
      sub_37DD28(v32);
      v30 = off_480AE4;
      v34[0] = off_47FDD0;
      sub_39B6CC(v34);
      v15 = (void *)(v27 - 12);
      if ( (int *)(v27 - 12) != &dword_FAFC38 )
      {
        v16 = (unsigned int *)(v27 - 4);
        __dmb(0xFu);
        do
          v17 = __ldrex(v16);
        while ( __strex(v17 - 1, v16) );
        __dmb(0xFu);
        if ( v17 <= 0 )
          operator delete(v15);
      }
      v5 = dword_FA38F4;
    }
    dword_FA38F4 = v5 - 1;
  }
}


// ===== _ZN9Minecraft6updateEv @ 0x2f3d00 =====
Level *__fastcall Minecraft::update(Timer **this)
{
  int v2; // r0
  int v3; // r1
  int v4; // r4
  int v5; // r6
  int v6; // r1
  double TimeS; // r0
  double v8; // d6
  int (__fastcall *v9)(Timer **, _DWORD); // r3
  double v10; // d7
  BackgroundQueuePool *v11; // r0
  int *Instance; // r0
  Level *result; // r0
  int LevelStorage; // r0

  (*((void (__fastcall **)(Timer **))*this + 29))(this);
  Timer::advanceTime(*(this + 54));
  v2 = (int)*(this + 59);
  if ( v2 )
  {
    v3 = (int)*(this + 55);
    if ( v3 )
    {
      (*(void (__fastcall **)(_DWORD))(*(_DWORD *)v3 + 236))(*(this + 55));
      v2 = (int)*(this + 59);
      v3 = (int)*(this + 55);
    }
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v2 + 60))(v2, v3);
  }
  v4 = 0;
  v5 = *((_DWORD *)*(this + 54) + 1);
  if ( v5 )
  {
    do
    {
      v6 = v4++;
      (*((void (__fastcall **)(Timer **, int, int))*this + 32))(this, v6, v5 - 1);
    }
    while ( v5 != v4 );
  }
  TimeS = getTimeS();
  v8 = *((double *)this + 16);
  v9 = (int (__fastcall *)(Timer **, _DWORD))*((_DWORD *)*this + 30);
  v10 = TimeS;
  *((double *)this + 16) = TimeS;
  HIDWORD(TimeS) = *(this + 54);
  *((double *)this + 15) = v10 - v8;
  v11 = (BackgroundQueuePool *)v9(this, HIDWORD(TimeS));
  Instance = (int *)BackgroundQueuePool::getInstance(v11);
  BackgroundQueuePool::processCoroutines(Instance);
  (*((void (__fastcall **)(Timer **))*this + 31))(this);
  result = *(this + 61);
  if ( result )
  {
    result = (Level *)Level::getLevelStorage(result);
    if ( result )
    {
      LevelStorage = Level::getLevelStorage(*(this + 61));
      result = (Level *)(*(int (__fastcall **)(int))(*(_DWORD *)LevelStorage + 32))(LevelStorage);
      if ( result )
        *((_BYTE *)this + 109) = 1;
    }
  }
  return result;
}


// ===== _ZN9Minecraft16removeAllPlayersEv @ 0x2f3db0 =====
void *__fastcall Minecraft::removeAllPlayers(Level **this)
{
  return Level::removeAllPlayers(*(this + 61));
}


// ===== _ZN9Minecraft14lockForControlEv @ 0x2f3db8 =====
int __fastcall Minecraft::lockForControl(pthread_mutex_t *this)
{
  int result; // r0
  int v2; // r1
  int v3; // r2
  int v4; // r3

  result = pthread_mutex_lock(this + 4);
  if ( result )
    sub_3ACBE8(result, v2, v3, v4);
  return result;
}


// ===== _ZN9Minecraft13unlockControlEv @ 0x2f3dc8 =====
int __fastcall Minecraft::unlockControl(pthread_mutex_t *this)
{
  return j_pthread_mutex_unlock(this + 4);
}


// ===== _ZN9Minecraft14isOnlineClientEv @ 0x2f3dd0 =====
int __fastcall Minecraft::isOnlineClient(Minecraft *this)
{
  int result; // r0

  result = *((_DWORD *)this + 61);
  if ( result )
    return *(unsigned __int8 *)(result + 12);
  return result;
}


// ===== _ZN9Minecraft4initERKSs @ 0x2f3ddc =====
void __fastcall Minecraft::init(int a1, int a2)
{
  _DWORD *v4; // r0
  _DWORD *v5; // r5
  double TimeS; // r0
  int v7; // r2
  Tile *inited; // r0
  MobEffect *v9; // r0
  Item *v10; // r0
  Biome *v11; // r0
  TileEntity *v12; // r0

  v4 = (_DWORD *)operator new(4u);
  *v4 = &dword_FAFC44;
  v5 = v4;
  sub_3AB964(v4, a2);
  *(_DWORD *)(a1 + 72) = v5;
  TimeS = getTimeS();
  v7 = (unsigned __int8)byte_FA42D8;
  *(double *)(a1 + 128) = TimeS;
  if ( !v7 )
  {
    byte_FA42D8 = 1;
    inited = (Tile *)Material::initMaterials((Material *)LODWORD(TimeS));
    Tile::initTiles(inited);
    MobEffect::initEffects(v9);
    Item::initItems(v10);
    v12 = (TileEntity *)Biome::initBiomes(v11);
    TileEntity::initTileEntities(v12);
  }
}


// ===== _ZN9Minecraft4initEv @ 0x2f3e44 =====
void __fastcall Minecraft::init(Minecraft *this)
{
  char *v1; // r9
  int v3; // r0
  int v4; // r0
  _DWORD *v5; // r0
  int v6; // r8
  _DWORD *v7; // r0
  int v8; // r2
  unsigned int *v9; // r3
  unsigned int v10; // r1
  void *v11; // r0
  _DWORD *v12; // r0
  int v13; // r9
  _DWORD *v14; // r0
  int v15; // r3
  unsigned int *v16; // r2
  unsigned int v17; // r1
  void *v18; // r0
  unsigned int *v19; // r3
  unsigned int v20; // r0
  unsigned int *v21; // r7
  unsigned int *v22; // r3
  unsigned int v23; // r2
  unsigned int *v24; // r3
  unsigned int v25; // r0
  unsigned int *v26; // r6
  unsigned int *v27; // r3
  unsigned int v28; // r2
  int v29; // r0
  int v30; // r7
  _DWORD *v31; // r6
  void *v32; // r0
  unsigned int *v33; // r3
  unsigned int v34; // r2
  int v35; // r2
  unsigned int *v36; // r3
  unsigned int v37; // r1
  int v38; // r3
  unsigned int *v39; // r2
  unsigned int v40; // r1
  unsigned int *v41; // r3
  unsigned int v42; // r2
  unsigned int *v43; // r3
  int v44; // r2
  unsigned int *v45; // r3
  int v46; // r2
  unsigned int *v47; // r3
  int v48; // r2
  int v49; // [sp+4h] [bp-18h]
  int v50; // [sp+4h] [bp-18h]
  char v51[4]; // [sp+8h] [bp-14h] BYREF
  int v52; // [sp+10h] [bp-Ch] BYREF
  int v53; // [sp+14h] [bp-8h]

  v1 = (char *)this + 100;
  v3 = (*(int (__fastcall **)(Minecraft *))(*(_DWORD *)this + 32))(this);
  v4 = (*(int (__fastcall **)(int))(*(_DWORD *)v3 + 72))(v3);
  sub_3AB964(v1, v4);
  sub_3AB8DC(&v52, v1);
  sub_3AB500(&v52, "terrain.meta", 12);
  v5 = (_DWORD *)operator new(0x38u);
  v6 = (int)v5;
  if ( v5 )
    TextureAtlas::TextureAtlas(v5, (int)&v52, 0);
  v7 = (_DWORD *)operator new(0x14u);
  if ( v7 )
  {
    v7[1] = 1;
    v7[2] = 1;
    v7[3] = v6;
    *v7 = &off_4316B0;
  }
  v8 = dword_FA5B98;
  Minecraft::_terrainTextureAtlas = v6;
  dword_FA5B98 = (int)v7;
  if ( v8 )
  {
    v9 = (unsigned int *)(v8 + 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 == 1 )
    {
      v49 = v8;
      (*(void (__fastcall **)(int))(*(_DWORD *)v8 + 8))(v8);
      v35 = v49;
      __dmb(0xFu);
      v36 = (unsigned int *)(v35 + 8);
      do
        v37 = __ldrex(v36);
      while ( __strex(v37 - 1, v36) );
      __dmb(0xFu);
      if ( v37 == 1 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v49 + 12))(v49);
    }
  }
  v11 = (void *)(v52 - 12);
  if ( (int *)(v52 - 12) != &dword_FAFC38 )
  {
    v47 = (unsigned int *)(v52 - 4);
    __dmb(0xFu);
    do
      v48 = __ldrex(v47);
    while ( __strex(v48 - 1, v47) );
    __dmb(0xFu);
    if ( v48 <= 0 )
      operator delete(v11);
  }
  sub_3AB8DC(&v52, v1);
  sub_3AB500(&v52, "items.meta", 10);
  v12 = (_DWORD *)operator new(0x38u);
  v13 = (int)v12;
  if ( v12 )
    TextureAtlas::TextureAtlas(v12, (int)&v52, 1);
  v14 = (_DWORD *)operator new(0x14u);
  if ( v14 )
  {
    v14[1] = 1;
    v14[2] = 1;
    v14[3] = v13;
    *v14 = &off_4316B0;
  }
  v15 = dword_FA5B90;
  Minecraft::_itemsTextureAtlas = v13;
  dword_FA5B90 = (int)v14;
  if ( v15 )
  {
    v16 = (unsigned int *)(v15 + 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 == 1 )
    {
      v50 = v15;
      (*(void (__fastcall **)(int))(*(_DWORD *)v15 + 8))(v15);
      v38 = v50;
      __dmb(0xFu);
      v39 = (unsigned int *)(v38 + 8);
      do
        v40 = __ldrex(v39);
      while ( __strex(v40 - 1, v39) );
      __dmb(0xFu);
      if ( v40 == 1 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v50 + 12))(v50);
    }
  }
  v18 = (void *)(v52 - 12);
  if ( (int *)(v52 - 12) != &dword_FAFC38 )
  {
    v45 = (unsigned int *)(v52 - 4);
    __dmb(0xFu);
    do
      v46 = __ldrex(v45);
    while ( __strex(v46 - 1, v45) );
    __dmb(0xFu);
    if ( v46 <= 0 )
      operator delete(v18);
  }
  TextureAtlas::load((TextureAtlas *)Minecraft::_terrainTextureAtlas, this);
  TextureAtlas::load((TextureAtlas *)Minecraft::_itemsTextureAtlas, this);
  v52 = Minecraft::_terrainTextureAtlas;
  v53 = dword_FA5B98;
  if ( dword_FA5B98 )
  {
    v19 = (unsigned int *)(dword_FA5B98 + 4);
    __dmb(0xFu);
    do
      v20 = __ldrex(v19);
    while ( __strex(v20 + 1, v19) );
    __dmb(0xFu);
  }
  Tile::setTextureAtlas(&v52);
  v21 = (unsigned int *)v53;
  if ( v53 )
  {
    v22 = (unsigned int *)(v53 + 4);
    __dmb(0xFu);
    do
      v23 = __ldrex(v22);
    while ( __strex(v23 - 1, v22) );
    __dmb(0xFu);
    if ( v23 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v21 + 8))(v21);
      v41 = v21 + 2;
      __dmb(0xFu);
      do
        v42 = __ldrex(v41);
      while ( __strex(v42 - 1, v41) );
      __dmb(0xFu);
      if ( v42 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v21 + 12))(v21);
    }
  }
  v52 = Minecraft::_itemsTextureAtlas;
  v53 = dword_FA5B90;
  if ( dword_FA5B90 )
  {
    v24 = (unsigned int *)(dword_FA5B90 + 4);
    __dmb(0xFu);
    do
      v25 = __ldrex(v24);
    while ( __strex(v25 + 1, v24) );
    __dmb(0xFu);
  }
  Item::setTextureAtlas(&v52);
  v26 = (unsigned int *)v53;
  if ( v53 )
  {
    v27 = (unsigned int *)(v53 + 4);
    __dmb(0xFu);
    do
      v28 = __ldrex(v27);
    while ( __strex(v28 - 1, v27) );
    __dmb(0xFu);
    if ( v28 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v26 + 8))(v26);
      v33 = v26 + 2;
      __dmb(0xFu);
      do
        v34 = __ldrex(v33);
      while ( __strex(v34 - 1, v33) );
      __dmb(0xFu);
      if ( v34 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v26 + 12))(v26);
    }
  }
  v29 = (*(int (__fastcall **)(Minecraft *))(*(_DWORD *)this + 32))(this);
  v30 = (*(int (__fastcall **)(int))(*(_DWORD *)v29 + 72))(v29);
  v31 = (_DWORD *)operator new(8u);
  ExternalFileLevelStorageSource::ExternalFileLevelStorageSource(v31, v30);
  *((_DWORD *)this + 22) = v31;
  sub_3AC20C(&v52, "Dedicated Server", v51);
  Minecraft::init((int)this, (int)&v52);
  v32 = (void *)(v52 - 12);
  if ( (int *)(v52 - 12) != &dword_FAFC38 )
  {
    v43 = (unsigned int *)(v52 - 4);
    __dmb(0xFu);
    do
      v44 = __ldrex(v43);
    while ( __strex(v44 - 1, v43) );
    __dmb(0xFu);
    if ( v44 <= 0 )
      operator delete(v32);
  }
}


// ===== _ZN9Minecraft8isModdedEv @ 0x2f41b8 =====
int __fastcall Minecraft::isModded(Minecraft *this)
{
  return 0;
}


// ===== _ZN9Minecraft14getLevelSourceEv @ 0x2f41bc =====
int __fastcall Minecraft::getLevelSource(Minecraft *this)
{
  return *((_DWORD *)this + 22);
}


// ===== _ZN9Minecraft17setIsCreativeModeEb @ 0x2f41c0 =====
int __fastcall Minecraft::setIsCreativeMode(Minecraft *this, int a2)
{
  int v4; // r7
  int v5; // r6
  int v6; // r8
  int v7; // r9
  _DWORD *v8; // r7
  int v9; // r0
  int v10; // r3
  int result; // r0
  int v12; // r5
  Minecraft *v13; // r0
  int (__fastcall *v14)(Minecraft *); // r2
  int (__fastcall *v15)(int, int); // r4
  int v16; // r0
  int v17; // r10
  int v18; // r9
  _DWORD *v19; // r8

  v4 = (*(int (__fastcall **)(Minecraft *))(*(_DWORD *)this + 168))(this);
  v5 = (*(int (__fastcall **)(Minecraft *))(*(_DWORD *)this + 172))(this);
  if ( a2 )
  {
    v6 = *((_DWORD *)this + 61);
    v7 = *((_DWORD *)this + 57);
    v8 = (_DWORD *)operator new(0x20u);
    CreativeMode::CreativeMode(v8, v7, v6, v5);
    v9 = *((_DWORD *)this + 56);
    *((_DWORD *)this + 56) = v8;
    if ( !v9 )
      goto LABEL_4;
    goto LABEL_3;
  }
  v17 = *((_DWORD *)this + 61);
  v18 = *((_DWORD *)this + 57);
  v19 = (_DWORD *)operator new(0x30u);
  SurvivalMode::SurvivalMode(v19, v18, v17, v4, v5);
  v9 = *((_DWORD *)this + 56);
  *((_DWORD *)this + 56) = v19;
  if ( v9 )
LABEL_3:
    (*(void (__fastcall **)(int))(*(_DWORD *)v9 + 4))(v9);
LABEL_4:
  v10 = *(_DWORD *)this;
  *((_BYTE *)this + 108) = a2;
  result = (*(int (__fastcall **)(Minecraft *))(v10 + 156))(this);
  if ( result )
  {
    v12 = *((_DWORD *)this + 56);
    v13 = this;
    v14 = *(int (__fastcall **)(Minecraft *))(*(_DWORD *)this + 156);
    v15 = *(int (__fastcall **)(int, int))(*(_DWORD *)v12 + 72);
    v16 = v14(v13);
    return v15(v12, v16 + 3196);
  }
  return result;
}


// ===== _ZN9Minecraft11selectLevelERKSsS1_RK13LevelSettings @ 0x2f4268 =====
_DWORD *__fastcall Minecraft::selectLevel(_DWORD *a1, Minecraft *a2, int a3, int a4, Biome **a5)
{
  int v9; // r0
  int v10; // r3
  int v11; // r10
  int v12; // r7
  int v13; // r3
  void (__fastcall *v14)(Minecraft *, int *, int *, _DWORD); // r7
  void *v15; // r0
  char *LevelData; // r0
  int GameType; // r0
  unsigned int *v18; // r3
  int v19; // r2
  _BYTE v20[4]; // [sp+Ch] [bp-14h] BYREF
  int v21; // [sp+14h] [bp-Ch] BYREF
  int v22; // [sp+18h] [bp-8h] BYREF
  int v23; // [sp+1Ch] [bp-4h] BYREF

  (*(void (__fastcall **)(int *))(**((_DWORD **)a2 + 22) + 24))(&v21);
  if ( v21 )
  {
    (*(void (__fastcall **)(_DWORD *))(*(_DWORD *)v21 + 40))(a1);
  }
  else
  {
    *a1 = 6;
    sub_3AC20C(a1 + 1, byte_3DA938, &v23);
  }
  if ( !*a1 )
  {
    Biome::refreshBiomes(*a5, (unsigned int)a5);
    v9 = (*(int (__fastcall **)(Minecraft *))(*(_DWORD *)a2 + 168))(a2);
    v10 = v21;
    v21 = 0;
    v23 = v10;
    v11 = v9;
    v12 = operator new(0xBB0u);
    ServerLevel::ServerLevel(v12, v11, &v23, a4, (int *)a5);
    if ( v23 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v23 + 4))(v23);
    v13 = *(_DWORD *)a2;
    v22 = v12;
    v14 = *(void (__fastcall **)(Minecraft *, int *, int *, _DWORD))(v13 + 112);
    sub_3AC20C(&v23, "Generating level", v20);
    v14(a2, &v22, &v23, 0);
    v15 = (void *)(v23 - 12);
    if ( (int *)(v23 - 12) != &dword_FAFC38 )
    {
      v18 = (unsigned int *)(v23 - 4);
      __dmb(0xFu);
      do
        v19 = __ldrex(v18);
      while ( __strex(v19 - 1, v18) );
      __dmb(0xFu);
      if ( v19 <= 0 )
        operator delete(v15);
    }
    if ( v22 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v22 + 4))(v22);
    LevelData = Level::getLevelData(*((Level **)a2 + 61));
    GameType = LevelData::getGameType((LevelData *)LevelData);
    Minecraft::setIsCreativeMode(a2, GameType == 1);
    Level::saveGameData(*((Level **)a2 + 61));
    *((_BYTE *)a2 + 92) = 1;
  }
  if ( v21 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v21 + 4))(v21);
  return a1;
}


// ===== _ZN9Minecraft14isCreativeModeEv @ 0x2f438c =====
int __fastcall Minecraft::isCreativeMode(Minecraft *this)
{
  return *((unsigned __int8 *)this + 108);
}


// ===== _ZN9Minecraft12setLeaveGameEv @ 0x2f4394 =====
int __fastcall Minecraft::setLeaveGame(int this)
{
  *(_BYTE *)(this + 109) = 1;
  return this;
}


// ===== _ZN9Minecraft16getCommandParserEv @ 0x2f439c =====
int __fastcall Minecraft::getCommandParser(Minecraft *this)
{
  return *((_DWORD *)this + 28);
}


// ===== _ZN9Minecraft13getServerNameEv @ 0x2f43a0 =====
Minecraft *__fastcall Minecraft::getServerName(Minecraft *this, int a2)
{
  int v2; // r1
  _BYTE v5[4]; // [sp+4h] [bp-4h] BYREF

  v2 = *(_DWORD *)(a2 + 72);
  if ( v2 )
    sub_3AB8DC(this, v2);
  else
    sub_3AC20C(this, "wrong_name!", v5);
  return this;
}


// ===== _ZN9Minecraft19setNetEventCallbackESt10unique_ptrI16NetEventCallbackSt14default_deleteIS1_EE @ 0x2f43c8 =====
int __fastcall Minecraft::setNetEventCallback(int result, int *a2)
{
  int v2; // r2
  int v3; // r3

  v2 = *a2;
  *a2 = 0;
  v3 = *(_DWORD *)(result + 220);
  *(_DWORD *)(result + 220) = v2;
  if ( v3 )
    return (*(int (__fastcall **)(int))(*(_DWORD *)v3 + 8))(v3);
  return result;
}


// ===== _ZN9Minecraft15getPacketSenderEv @ 0x2f43e4 =====
int __fastcall Minecraft::getPacketSender(Minecraft *this)
{
  return *((_DWORD *)this + 57);
}


// ===== _ZN9MinecraftC2EiPPc @ 0x2f4d38 =====
// Alternative name is '_ZN9MinecraftC1EiPPc'
void __fastcall Minecraft::Minecraft(Minecraft *this, _DWORD *a2, char **a3)
{
  _DWORD *v4; // r0
  RakNetInstance *v5; // r5
  RakNetPacketSender *v6; // r6
  int v7; // r0
  int v8; // r0
  float *v9; // r0
  float *v10; // r5
  int TimeMs; // r0
  void *v12; // r3
  ServerCommandParser *v13; // r5
  int v14; // r0
  void *v15; // r9
  _DWORD *v16; // r5
  void *v17; // r0
  BackgroundQueuePool *v18; // r6
  Token *CommandLineParameter; // r5
  char *Value; // r0
  int v21; // r1
  int v22; // r6
  _DWORD *v23; // r8
  void (__fastcall *v24)(int, int, int); // r3
  int v25; // r3
  void *v26; // r0
  unsigned int *v27; // r3
  int v28; // r2
  unsigned int *v29; // r3
  int v30; // r2
  char v31[4]; // [sp+4h] [bp-10h] BYREF
  const void *v32[2]; // [sp+Ch] [bp-8h] BYREF

  App::App(this, a2, a3);
  *((_DWORD *)this + 8) = 4711;
  *((_DWORD *)this + 16) = -1;
  *(_DWORD *)this = &off_4414E8;
  *((_DWORD *)this + 11) = 0;
  *((_BYTE *)this + 84) = 1;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_BYTE *)this + 28) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_BYTE *)this + 92) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_QWORD *)this + 15) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_BYTE *)this + 109) = 0;
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 25) = &dword_FAFC44;
  *((_DWORD *)this + 51) = 16;
  v4 = malloc(0xD6u);
  if ( v4 )
  {
    *v4 = 0;
    v4[1] = 0;
    v4[16] = 0;
    v4[17] = 0;
    v4[35] = v4;
    v4[33] = v4 + 36;
    v4[34] = 15;
    v4[32] = v4;
    *((_DWORD *)this + 34) = v4;
    *((_DWORD *)this + 50) = v4;
    __dmb(0xFu);
  }
  *((_DWORD *)this + 53) = 0;
  *((_BYTE *)this + 208) = 1;
  *((_QWORD *)this + 27) = 0;
  *((_QWORD *)this + 28) = 0;
  *((_QWORD *)this + 29) = 0;
  *((_QWORD *)this + 30) = 0;
  v5 = (RakNetInstance *)operator new(0x48u);
  RakNetInstance::RakNetInstance(v5);
  v6 = (RakNetPacketSender *)operator new(0x18u);
  RakNetPacketSender::RakNetPacketSender(v6, v5);
  v7 = *((_DWORD *)this + 59);
  *((_DWORD *)this + 59) = v5;
  if ( v7 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v7 + 4))(v7);
  v8 = *((_DWORD *)this + 57);
  *((_DWORD *)this + 57) = v6;
  if ( v8 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v8 + 4))(v8);
  v9 = (float *)operator new(0x24u);
  v9[4] = 0.0;
  *v9 = 20.0;
  v10 = v9;
  v9[3] = 1.0;
  v9[8] = 1.0;
  TimeMs = getTimeMs();
  v12 = (void *)*((_DWORD *)this + 54);
  *((_DWORD *)v10 + 6) = TimeMs;
  *((_DWORD *)v10 + 7) = TimeMs;
  v10[5] = (float)TimeMs * 0.001;
  *((_DWORD *)this + 54) = v10;
  if ( v12 )
    operator delete(v12);
  v13 = (ServerCommandParser *)operator new(0x1Cu);
  ServerCommandParser::ServerCommandParser(v13, this);
  v15 = (void *)*((_DWORD *)this + 28);
  *((_DWORD *)this + 28) = v13;
  if ( v15 )
  {
    v16 = (_DWORD *)*((_DWORD *)v15 + 3);
    if ( v16 )
    {
      while ( 1 )
      {
        v22 = v16[2];
        v23 = (_DWORD *)*v16;
        if ( v22 )
        {
          v24 = *(void (__fastcall **)(int, int, int))(v22 + 24);
          if ( v24 )
            v24(v22 + 16, v22 + 16, 3);
          if ( *(_DWORD *)v22 )
            operator delete(*(void **)v22);
          operator delete((void *)v22);
        }
        v25 = v16[1];
        v16[2] = 0;
        v26 = (void *)(v25 - 12);
        if ( (int *)(v25 - 12) != &dword_FAFC38 )
        {
          v27 = (unsigned int *)(v25 - 4);
          __dmb(0xFu);
          do
            v28 = __ldrex(v27);
          while ( __strex(v28 - 1, v27) );
          __dmb(0xFu);
          if ( v28 <= 0 )
            operator delete(v26);
        }
        operator delete(v16);
        if ( !v23 )
          break;
        v16 = v23;
      }
    }
    memset(*((void **)v15 + 1), 0, 4 * *((_DWORD *)v15 + 2));
    v17 = (void *)*((_DWORD *)v15 + 1);
    *((_DWORD *)v15 + 4) = 0;
    *((_DWORD *)v15 + 3) = 0;
    operator delete(v17);
    sub_3AA720(*(_DWORD *)v15 - 12, v32);
    operator delete(v15);
  }
  v18 = (BackgroundQueuePool *)sub_3A279C(v14);
  sub_3AC20C(v32, "cores", v31);
  CommandLineParameter = (Token *)App::getCommandLineParameter((int)this, v32);
  Value = (char *)v32[0] - 12;
  if ( (char *)v32[0] - 12 != (char *)&dword_FAFC38 )
  {
    v29 = (unsigned int *)((char *)v32[0] - 4);
    __dmb(0xFu);
    do
      v30 = __ldrex(v29);
    while ( __strex(v30 - 1, v29) );
    __dmb(0xFu);
    if ( v30 <= 0 )
      operator delete(Value);
  }
  if ( CommandLineParameter && *((_DWORD *)CommandLineParameter + 2) == 1 )
  {
    Value = (char *)Token::getValue(CommandLineParameter, 0);
    v18 = (BackgroundQueuePool *)Value;
  }
  BackgroundQueuePool::getInstance((BackgroundQueuePool *)Value);
  BackgroundQueuePool::start(v18, v21);
}


// ===== _ZN9Minecraft8teardownEv @ 0x2f5084 =====
void __fastcall Minecraft::teardown(Minecraft *this)
{
  unsigned int *v1; // r5
  unsigned int *v3; // r3
  unsigned int v4; // r2
  NetEventCallback *v5; // r1
  int v6; // r0
  int v7; // r0
  int v8; // r0
  unsigned int *v9; // r5
  unsigned int *v10; // r3
  unsigned int v11; // r2
  int v12; // r0
  _DWORD *v13; // r5
  int *v14; // r0
  BackgroundQueuePool *v15; // r0
  BackgroundQueuePool *Instance; // r0
  FishRewardMgr *v17; // r0
  unsigned int *v18; // r3
  unsigned int v19; // r2
  unsigned int *v20; // r3
  unsigned int v21; // r2
  unsigned int *v22; // r3
  int v23; // r2

  v1 = (unsigned int *)*((_DWORD *)this + 20);
  *((_BYTE *)this + 208) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  if ( v1 )
  {
    v3 = v1 + 1;
    __dmb(0xFu);
    do
      v4 = __ldrex(v3);
    while ( __strex(v4 - 1, v3) );
    __dmb(0xFu);
    if ( v4 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v1 + 8))(v1);
      v18 = v1 + 2;
      __dmb(0xFu);
      do
        v19 = __ldrex(v18);
      while ( __strex(v19 - 1, v18) );
      __dmb(0xFu);
      if ( v19 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v1 + 12))(v1);
    }
  }
  v5 = (NetEventCallback *)*((_DWORD *)this + 58);
  if ( v5 )
  {
    RakNetPacketSender::removeLoopbackCallback(*((_DWORD *)this + 57), v5);
    v6 = *((_DWORD *)this + 58);
    *((_DWORD *)this + 58) = 0;
    if ( v6 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v6 + 8))(v6);
  }
  v7 = *((_DWORD *)this + 55);
  *((_DWORD *)this + 55) = 0;
  if ( v7 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v7 + 8))(v7);
  v8 = *((_DWORD *)this + 56);
  *((_DWORD *)this + 56) = 0;
  if ( v8 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v8 + 4))(v8);
  v9 = (unsigned int *)*((_DWORD *)this + 14);
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  if ( v9 )
  {
    v10 = v9 + 1;
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v9 + 8))(v9);
      v20 = v9 + 2;
      __dmb(0xFu);
      do
        v21 = __ldrex(v20);
      while ( __strex(v21 - 1, v20) );
      __dmb(0xFu);
      if ( v21 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v9 + 12))(v9);
    }
  }
  v12 = *((_DWORD *)this + 61);
  *((_DWORD *)this + 61) = 0;
  if ( v12 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v12 + 4))(v12);
  v13 = (_DWORD *)*((_DWORD *)this + 18);
  if ( v13 )
  {
    v14 = (int *)(*v13 - 12);
    if ( v14 != &dword_FAFC38 )
    {
      v22 = (unsigned int *)(*v13 - 4);
      __dmb(0xFu);
      do
        v23 = __ldrex(v22);
      while ( __strex(v23 - 1, v22) );
      __dmb(0xFu);
      if ( v23 <= 0 )
        operator delete(v14);
    }
    operator delete(v13);
  }
  v15 = (BackgroundQueuePool *)*((_DWORD *)this + 22);
  if ( v15 )
    v15 = (BackgroundQueuePool *)(*(int (__fastcall **)(BackgroundQueuePool *))(*(_DWORD *)v15 + 4))(v15);
  Instance = (BackgroundQueuePool *)BackgroundQueuePool::getInstance(v15);
  BackgroundQueuePool::stop(Instance);
  FishRewardMgr::DeletePtr(v17);
}


// ===== _ZN9Minecraft9leaveGameEb @ 0x2f51f4 =====
int __fastcall Minecraft::leaveGame(Minecraft *this, bool a2)
{
  int v3; // r3
  int v4; // r0
  NetEventCallback *v5; // r1
  int v6; // r0
  int result; // r0

  (*(void (__fastcall **)(_DWORD, bool))(**((_DWORD **)this + 59) + 44))(*((_DWORD *)this + 59), a2);
  v3 = *((_DWORD *)this + 61);
  if ( v3 )
    *(_DWORD *)(v3 + 92) = 0;
  v4 = *((_DWORD *)this + 55);
  *((_DWORD *)this + 55) = 0;
  if ( v4 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 8))(v4);
  v5 = (NetEventCallback *)*((_DWORD *)this + 58);
  if ( v5 )
  {
    RakNetPacketSender::removeLoopbackCallback(*((_DWORD *)this + 57), v5);
    v6 = *((_DWORD *)this + 58);
    *((_DWORD *)this + 58) = 0;
    if ( v6 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v6 + 8))(v6);
  }
  result = *((_DWORD *)this + 61);
  *((_DWORD *)this + 61) = 0;
  if ( result )
    result = (*(int (__fastcall **)(int))(*(_DWORD *)result + 4))(result);
  *((_BYTE *)this + 92) = 0;
  return result;
}


// ===== _ZN9Minecraft23cancelLocateMultiplayerEv @ 0x2f5258 =====
int __fastcall Minecraft::cancelLocateMultiplayer(Minecraft *this)
{
  int v2; // r0
  int result; // r0
  NetEventCallback *v4; // r1

  v2 = *((_DWORD *)this + 59);
  *((_BYTE *)this + 28) = 0;
  (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 32))(v2);
  result = *((_DWORD *)this + 55);
  *((_DWORD *)this + 55) = 0;
  if ( result )
    result = (*(int (__fastcall **)(int))(*(_DWORD *)result + 8))(result);
  v4 = (NetEventCallback *)*((_DWORD *)this + 58);
  if ( v4 )
  {
    RakNetPacketSender::removeLoopbackCallback(*((_DWORD *)this + 57), v4);
    result = *((_DWORD *)this + 58);
    *((_DWORD *)this + 58) = 0;
    if ( result )
      return (*(int (__fastcall **)(int))(*(_DWORD *)result + 8))(result);
  }
  return result;
}


// ===== _ZN9MinecraftD2Ev @ 0x3095e8 =====
// Alternative name is '_ZN9MinecraftD1Ev'
void __fastcall Minecraft::~Minecraft(Minecraft *this)
{
  int v2; // r0
  int v3; // r0
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r0
  void *v9; // r0
  pthread_t v10; // r0
  void *v11; // r8
  _DWORD *v12; // r4
  int v13; // r10
  _DWORD *v14; // r7
  void (__fastcall *v15)(int, int, int); // r3
  int v16; // r3
  void *v17; // r0
  void *v18; // r0
  int v19; // r0
  unsigned int *v20; // r4
  unsigned int *v21; // r3
  unsigned int v22; // r2
  unsigned int *v23; // r4
  unsigned int *v24; // r3
  unsigned int v25; // r2
  _DWORD *v26; // r4
  _DWORD *v27; // r7
  int *v28; // r0
  void *v29; // r0
  unsigned int *v30; // r3
  unsigned int v31; // r2
  unsigned int *v32; // r3
  unsigned int v33; // r2
  unsigned int *v34; // r3
  int v35; // r2
  unsigned int *v36; // r3
  int v37; // r2
  _BYTE v38[8]; // [sp+Ch] [bp-8h] BYREF

  v2 = *((_DWORD *)this + 61);
  *(_DWORD *)this = &off_4414E8;
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  v3 = *((_DWORD *)this + 60);
  *((_DWORD *)this + 61) = 0;
  if ( v3 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 4))(v3);
  v4 = *((_DWORD *)this + 59);
  *((_DWORD *)this + 60) = 0;
  if ( v4 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 4))(v4);
  v5 = *((_DWORD *)this + 58);
  *((_DWORD *)this + 59) = 0;
  if ( v5 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 8))(v5);
  v6 = *((_DWORD *)this + 57);
  *((_DWORD *)this + 58) = 0;
  if ( v6 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v6 + 4))(v6);
  v7 = *((_DWORD *)this + 56);
  *((_DWORD *)this + 57) = 0;
  if ( v7 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v7 + 4))(v7);
  v8 = *((_DWORD *)this + 55);
  *((_DWORD *)this + 56) = 0;
  if ( v8 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v8 + 8))(v8);
  v9 = (void *)*((_DWORD *)this + 54);
  *((_DWORD *)this + 55) = 0;
  if ( v9 )
    operator delete(v9);
  v10 = *((_DWORD *)this + 53);
  *((_DWORD *)this + 54) = 0;
  if ( !pthread_equal(v10, 0) )
    std::terminate();
  LocklessPipe<std::string,512u>::~LocklessPipe((int *)this + 34);
  v11 = (void *)*((_DWORD *)this + 28);
  if ( v11 )
  {
    v12 = (_DWORD *)*((_DWORD *)v11 + 3);
    if ( v12 )
    {
      while ( 1 )
      {
        v13 = v12[2];
        v14 = (_DWORD *)*v12;
        if ( v13 )
        {
          v15 = *(void (__fastcall **)(int, int, int))(v13 + 24);
          if ( v15 )
            v15(v13 + 16, v13 + 16, 3);
          if ( *(_DWORD *)v13 )
            operator delete(*(void **)v13);
          operator delete((void *)v13);
        }
        v16 = v12[1];
        v12[2] = 0;
        v17 = (void *)(v16 - 12);
        if ( (int *)(v16 - 12) != &dword_FAFC38 )
        {
          v36 = (unsigned int *)(v16 - 4);
          __dmb(0xFu);
          do
            v37 = __ldrex(v36);
          while ( __strex(v37 - 1, v36) );
          __dmb(0xFu);
          if ( v37 <= 0 )
            operator delete(v17);
        }
        operator delete(v12);
        if ( !v14 )
          break;
        v12 = v14;
      }
    }
    memset(*((void **)v11 + 1), 0, 4 * *((_DWORD *)v11 + 2));
    v18 = (void *)*((_DWORD *)v11 + 1);
    *((_DWORD *)v11 + 4) = 0;
    *((_DWORD *)v11 + 3) = 0;
    operator delete(v18);
    sub_3AA720(*(_DWORD *)v11 - 12, v38);
    operator delete(v11);
  }
  v19 = *((_DWORD *)this + 25);
  *((_DWORD *)this + 28) = 0;
  sub_3AA720(v19 - 12, v38);
  v20 = (unsigned int *)*((_DWORD *)this + 20);
  if ( v20 )
  {
    v21 = v20 + 1;
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v20 + 8))(v20);
      v32 = v20 + 2;
      __dmb(0xFu);
      do
        v33 = __ldrex(v32);
      while ( __strex(v33 - 1, v32) );
      __dmb(0xFu);
      if ( v33 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v20 + 12))(v20);
    }
  }
  v23 = (unsigned int *)*((_DWORD *)this + 14);
  if ( v23 )
  {
    v24 = v23 + 1;
    __dmb(0xFu);
    do
      v25 = __ldrex(v24);
    while ( __strex(v25 - 1, v24) );
    __dmb(0xFu);
    if ( v25 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v23 + 8))(v23);
      v30 = v23 + 2;
      __dmb(0xFu);
      do
        v31 = __ldrex(v30);
      while ( __strex(v31 - 1, v30) );
      __dmb(0xFu);
      if ( v31 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v23 + 12))(v23);
    }
  }
  v26 = (_DWORD *)*((_DWORD *)this + 4);
  v27 = (_DWORD *)*((_DWORD *)this + 5);
  *(_DWORD *)this = &off_431A80;
  if ( v26 == v27 )
  {
    v29 = v26;
  }
  else
  {
    do
    {
      v28 = (int *)(*v26 - 12);
      if ( v28 != &dword_FAFC38 )
      {
        v34 = (unsigned int *)(*v26 - 4);
        __dmb(0xFu);
        do
          v35 = __ldrex(v34);
        while ( __strex(v35 - 1, v34) );
        __dmb(0xFu);
        if ( v35 <= 0 )
          operator delete(v28);
      }
      v26 += 4;
    }
    while ( v27 != v26 );
    v29 = (void *)*((_DWORD *)this + 4);
  }
  if ( v29 )
    operator delete(v29);
  AppPlatformListener::~AppPlatformListener(this);
}


// ===== _ZN9MinecraftD0Ev @ 0x3098b0 =====
void __fastcall Minecraft::~Minecraft(Minecraft *this)
{
  Minecraft::~Minecraft(this);
  operator delete(this);
}


// ===== _ZN9Minecraft18handleConsoleInputEv @ 0x3099a0 =====
void __fastcall Minecraft::handleConsoleInput(int **this)
{
  int *v2; // r0
  int CommandParser; // r0
  int v4; // r1
  _DWORD *v5; // r10
  _DWORD *v6; // r0
  void *v7; // r0
  int *v8; // r0
  _DWORD *v9; // r6
  int v10; // r0
  _BYTE *v11; // r4
  int v12; // r1
  int v13; // r0
  int *v14; // r0
  unsigned int *v15; // r3
  int v16; // r2
  unsigned int *v17; // r3
  int v18; // r2
  unsigned int *v19; // r3
  int v20; // r2
  unsigned int *v21; // r3
  int v22; // r2
  int v23; // [sp+0h] [bp-18h] BYREF
  int *v24; // [sp+8h] [bp-10h] BYREF
  int *v25; // [sp+Ch] [bp-Ch] BYREF
  int *v26; // [sp+10h] [bp-8h] BYREF
  int v27; // [sp+14h] [bp-4h] BYREF

  v24 = &dword_FAFC44;
  if ( LocklessPipe<std::string,512u>::try_dequeue<std::string>(this + 34, (int)&v24) )
  {
    v25 = &dword_FAFC44;
    CommandParser = Minecraft::getCommandParser((Minecraft *)this);
    v4 = *(v24 - 3);
    v26 = &dword_FAFC44;
    v5 = (_DWORD *)CommandParser;
    sub_3AB2C0(&v26, v4 + 1);
    sub_3AB500(&v26, "/", 1);
    sub_3AB378(&v26, &v24);
    sub_3AC20C(&v27, "Server", &v23);
    v6 = ServerCommandParser::executeCommand(v5, (int)&v26, (int)&v27);
    sub_3AB964(&v25, v6);
    v7 = (void *)(v27 - 12);
    if ( (int *)(v27 - 12) != &dword_FAFC38 )
    {
      v19 = (unsigned int *)(v27 - 4);
      __dmb(0xFu);
      do
        v20 = __ldrex(v19);
      while ( __strex(v20 - 1, v19) );
      __dmb(0xFu);
      if ( v20 <= 0 )
        operator delete(v7);
    }
    v8 = v26 - 3;
    if ( v26 - 3 != &dword_FAFC38 )
    {
      v21 = (unsigned int *)(v26 - 1);
      __dmb(0xFu);
      do
        v22 = __ldrex(v21);
      while ( __strex(v22 - 1, v21) );
      __dmb(0xFu);
      if ( v22 <= 0 )
        operator delete(v8);
    }
    sub_380824(&dword_FAEAF4, "###* ", 5);
    v9 = (_DWORD *)sub_380824(&dword_FAEAF4, v25, *(v25 - 3));
    v10 = sub_380824(v9, " *###", 5);
    v11 = *(_BYTE **)((char *)v9 + *(_DWORD *)(*v9 - 12) + 124);
    if ( !v11 )
      sub_3AC59C(v10);
    if ( v11[28] )
    {
      v12 = (unsigned __int8)v11[39];
    }
    else
    {
      sub_369238(v11);
      v12 = (*(int (__fastcall **)(_BYTE *, int))(*(_DWORD *)v11 + 24))(v11, 10);
    }
    v13 = sub_380380(v9, v12);
    sub_37FC38(v13);
    v14 = v25 - 3;
    if ( v25 - 3 != &dword_FAFC38 )
    {
      v15 = (unsigned int *)(v25 - 1);
      __dmb(0xFu);
      do
        v16 = __ldrex(v15);
      while ( __strex(v16 - 1, v15) );
      __dmb(0xFu);
      if ( v16 <= 0 )
        operator delete(v14);
    }
  }
  v2 = v24 - 3;
  if ( v24 - 3 != &dword_FAFC38 )
  {
    v17 = (unsigned int *)(v24 - 1);
    __dmb(0xFu);
    do
      v18 = __ldrex(v17);
    while ( __strex(v18 - 1, v17) );
    __dmb(0xFu);
    if ( v18 <= 0 )
      operator delete(v2);
  }
}


// ===== _ZN9Minecraft15hostMultiplayerEii @ 0x310554 =====
void __fastcall Minecraft::hostMultiplayer(Minecraft *this, int a2, int a3)
{
  NetEventCallback *v6; // r1
  int v7; // r0
  int v8; // r3
  int v9; // r0
  Level *v10; // r8
  int v11; // r9
  int v12; // r7
  int v13; // r6
  int v14; // r5
  int v15; // r0
  NetEventCallback *v16; // r1
  int v17; // [sp+14h] [bp-8h] BYREF

  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 59) + 44))(*((_DWORD *)this + 59));
  *(_DWORD *)(*((_DWORD *)this + 61) + 92) = 0;
  v6 = (NetEventCallback *)*((_DWORD *)this + 58);
  if ( v6 )
    RakNetPacketSender::removeLoopbackCallback(*((_DWORD *)this + 57), v6);
  v7 = *((_DWORD *)this + 55);
  *((_DWORD *)this + 55) = 0;
  if ( v7 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v7 + 8))(v7);
  (*(void (__fastcall **)(_DWORD, _DWORD, int, int))(**((_DWORD **)this + 59) + 8))(
    *((_DWORD *)this + 59),
    *((_DWORD *)this + 18),
    a2,
    a3);
  (*(void (__fastcall **)(int *, Minecraft *))(*(_DWORD *)this + 164))(&v17, this);
  v8 = v17;
  v9 = *((_DWORD *)this + 58);
  v17 = 0;
  *((_DWORD *)this + 58) = v8;
  if ( v9 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v9 + 8))(v9);
    if ( v17 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v17 + 8))(v17);
  }
  v10 = (Level *)*((_DWORD *)this + 61);
  v11 = *((_DWORD *)this + 59);
  v12 = *((_DWORD *)this + 57);
  v13 = (*(int (__fastcall **)(Minecraft *))(*(_DWORD *)this + 156))(this);
  v14 = operator new(0x50u);
  ServerNetworkHandler::ServerNetworkHandler(v14, (int)this, v10, (int)this + 224, v11, v12, v13);
  v15 = *((_DWORD *)this + 55);
  *((_DWORD *)this + 55) = v14;
  if ( v15 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v15 + 8))(v15);
  v16 = (NetEventCallback *)*((_DWORD *)this + 58);
  if ( v16 )
  {
    RakNetPacketSender::addLoopbackCallback(*((RakNetPacketSender **)this + 57), v16);
    *(_DWORD *)(*((_DWORD *)this + 58) + 12) = *((_DWORD *)this + 61);
  }
  *(_DWORD *)(*((_DWORD *)this + 61) + 92) = *((_DWORD *)this + 55);
}


// ===== DATA _ZTV9Minecraft @ 0x4414e0 =====
// hex: 0000000000000000e9953000b198300089c4150035d72d0069d72d0091c41500
// ===== DATA _ZN9Minecraft20_terrainTextureAtlasE_ptr @ 0x482594 =====
// hex: 945bfa008c5bfa006db51c0054d8f90019a21c008d791c0071631c006def1d00
// ===== DATA _ZN9Minecraft18_itemsTextureAtlasE_ptr @ 0x482598 =====
// hex: 8c5bfa006db51c0054d8f90019a21c008d791c0071631c006def1d00313b1c00
// ===== DATA _ZTV9Minecraft_ptr @ 0x483514 =====
// hex: e014440038054400c802440098174400b817440078194400281b4400d81c4400
// ===== DATA _ZN9Minecraft18_itemsTextureAtlasE @ 0xfa5b8c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN9Minecraft20_terrainTextureAtlasE @ 0xfa5b94 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN9Minecraft13customDebugIdE @ 0xfa5b9c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
