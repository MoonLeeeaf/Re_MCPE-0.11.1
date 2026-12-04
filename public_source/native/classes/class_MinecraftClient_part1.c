// ===== _ZN15MinecraftClient9getPlayerEv @ 0x1c1644 =====
int __fastcall MinecraftClient::getPlayer(MinecraftClient *this)
{
  return *((_DWORD *)this + 83);
}


// ===== _ZN15MinecraftClient14getLocalPlayerEv @ 0x1c164c =====
int __fastcall MinecraftClient::getLocalPlayer(MinecraftClient *this)
{
  return *((_DWORD *)this + 83);
}


// ===== _ZN15MinecraftClient12getVibrationEv @ 0x1c1654 =====
char *__fastcall MinecraftClient::getVibration(MinecraftClient *this)
{
  return (char *)this + 248;
}


// ===== _ZN15MinecraftClient4playERKSsfffff @ 0x1c1df0 =====
int __fastcall MinecraftClient::play(int a1)
{
  return (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 344) + 8))(*(_DWORD *)(a1 + 344));
}


// ===== _ZN15MinecraftClient6playUIERKSsff @ 0x1c1e10 =====
int __fastcall MinecraftClient::playUI(int a1)
{
  return (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 344) + 12))(*(_DWORD *)(a1 + 344));
}


// ===== _ZN15MinecraftClient14getSoundPlayerEv @ 0x1c1e20 =====
int __fastcall MinecraftClient::getSoundPlayer(MinecraftClient *this)
{
  return *((_DWORD *)this + 86);
}


// ===== _ZN15MinecraftClient14setTextboxTextERKSs @ 0x1c1e28 =====
int __fastcall MinecraftClient::setTextboxText(int a1)
{
  int result; // r0

  result = *(_DWORD *)(a1 + 76);
  if ( result )
    return (*(int (__fastcall **)(int))(*(_DWORD *)result + 116))(result);
  return result;
}


// ===== _ZN15MinecraftClient14onAppFocusLostEv @ 0x1c1e38 =====
int __fastcall MinecraftClient::onAppFocusLost(MinecraftClient *this)
{
  int v2; // r0
  int v3; // r0
  int result; // r0
  int v5; // r2
  int v6; // r0

  v2 = (*(int (__fastcall **)(MinecraftClient *))(*(_DWORD *)this + 32))(this);
  (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 124))(v2);
  v3 = (*(int (__fastcall **)(MinecraftClient *))(*(_DWORD *)this + 32))(this);
  if ( !(*(int (__fastcall **)(int))(*(_DWORD *)v3 + 124))(v3) )
  {
    v5 = *(_DWORD *)this;
    *((_BYTE *)this + 364) = 0;
    v6 = (*(int (__fastcall **)(MinecraftClient *))(v5 + 32))(this);
    (*(void (__fastcall **)(int))(*(_DWORD *)v6 + 124))(v6);
  }
  result = *((_DWORD *)this + 19);
  if ( result )
    return (*(int (__fastcall **)(int))(*(_DWORD *)result + 92))(result);
  return result;
}


// ===== _ZN15MinecraftClient16onAppFocusGainedEv @ 0x1c1e7c =====
int __fastcall MinecraftClient::onAppFocusGained(int this)
{
  *(_BYTE *)(this + 364) = 1;
  return this;
}


// ===== _ZN15MinecraftClient16onInternetUpdateEv @ 0x1c1e84 =====
int __fastcall MinecraftClient::onInternetUpdate(MinecraftClient *this)
{
  int result; // r0

  result = *((_DWORD *)this + 19);
  if ( result )
    return (*(int (__fastcall **)(int))(*(_DWORD *)result + 120))(result);
  return result;
}


// ===== _ZN15MinecraftClient14updateGraphicsERK5Timer @ 0x1c502c =====
int __fastcall MinecraftClient::updateGraphics(MinecraftClient *this, const Timer *a2)
{
  GameMode *v4; // r0
  int v5; // r6
  Multitouch *v6; // r0
  struct timespec *v8; // r1
  _DWORD v9[2]; // [sp+0h] [bp-8h] BYREF

  pthread_mutex_unlock((pthread_mutex_t *)this + 4);
  if ( *((_BYTE *)this + 364) )
  {
    v4 = (GameMode *)*((_DWORD *)this + 56);
    if ( v4 )
    {
      v5 = *((_DWORD *)this + 73);
      *(_DWORD *)(v5 + 12) = GameMode::getHitProgress(v4, *((float *)a2 + 2));
    }
    v6 = (Multitouch *)GameRenderer::render(*((GameRenderer **)this + 74), *((float *)a2 + 2));
    Multitouch::resetThisUpdate(v6);
  }
  else
  {
    v8 = (struct timespec *)*((unsigned __int8 *)this + 364);
    v9[0] = v8;
    v9[1] = 1000000;
    nanosleep((const struct timespec *)v9, v8);
  }
  return SoundEngine::update(*((SoundEngine **)this + 86), *((Mob **)this + 83), *((float *)a2 + 2));
}


// ===== _ZN15MinecraftClient13audioEngineOnEv @ 0x1c5088 =====
SoundEngine *__fastcall MinecraftClient::audioEngineOn(MinecraftClient *this)
{
  SoundEngine *result; // r0

  result = (SoundEngine *)*((_DWORD *)this + 86);
  if ( result )
    return (SoundEngine *)SoundEngine::enable(result, 1);
  return result;
}


// ===== _ZN15MinecraftClient14audioEngineOffEv @ 0x1c5098 =====
SoundEngine *__fastcall MinecraftClient::audioEngineOff(MinecraftClient *this)
{
  SoundEngine *result; // r0

  result = (SoundEngine *)*((_DWORD *)this + 86);
  if ( result )
    return (SoundEngine *)SoundEngine::enable(result, 0);
  return result;
}


// ===== _ZN15MinecraftClient9muteAudioEv @ 0x1c50a8 =====
SoundEngine *__fastcall MinecraftClient::muteAudio(MinecraftClient *this)
{
  SoundEngine *result; // r0

  result = (SoundEngine *)*((_DWORD *)this + 86);
  if ( result )
    return (SoundEngine *)SoundEngine::mute(result);
  return result;
}


// ===== _ZN15MinecraftClient11unMuteAudioEv @ 0x1c50b4 =====
SoundEngine *__fastcall MinecraftClient::unMuteAudio(MinecraftClient *this)
{
  SoundEngine *result; // r0

  result = (SoundEngine *)*((_DWORD *)this + 86);
  if ( result )
    return (SoundEngine *)SoundEngine::unMute(result);
  return result;
}


// ===== _ZN15MinecraftClient14onAppSuspendedEv @ 0x1c50c0 =====
int __fastcall MinecraftClient::onAppSuspended(Textures **this)
{
  int result; // r0

  Textures::unloadAll(*(this + 77));
  result = GLBuffer::Pool::clear((GLBuffer::Pool *)&GLBuffer::glBufferPool);
  *((_BYTE *)this + 364) = 0;
  return result;
}


// ===== _ZN15MinecraftClient31createLocalClientNetworkHandlerEv @ 0x1d36e0 =====
MinecraftClient *__fastcall MinecraftClient::createLocalClientNetworkHandler(MinecraftClient *this, Minecraft *a2)
{
  int PacketSender; // r0
  int v5; // r7
  int v6; // r8
  int v7; // r6

  PacketSender = Minecraft::getPacketSender(a2);
  v5 = *((_DWORD *)a2 + 61);
  v6 = PacketSender;
  v7 = operator new(0x14u);
  ClientNetworkHandler::ClientNetworkHandler(v7, v6, (int)a2, v5);
  *(_DWORD *)this = v7;
  return this;
}


// ===== _ZN15MinecraftClient11onLowMemoryEv @ 0x1d4f68 =====
int __fastcall MinecraftClient::onLowMemory(MinecraftClient *this)
{
  LevelChunk *v1; // r0

  v1 = (LevelChunk *)GLBuffer::Pool::trim((GLBuffer::Pool *)&GLBuffer::glBufferPool);
  return LevelChunk::trimMemoryPool(v1);
}


// ===== _ZN15MinecraftClient12_reloadFancyEb @ 0x1da188 =====
void __fastcall MinecraftClient::_reloadFancy(MinecraftClient *this, int a2)
{
  const char *v2; // r1
  void *v3; // r0
  unsigned int *v4; // r3
  int v5; // r2
  _BYTE v6[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v7[2]; // [sp+Ch] [bp-8h] BYREF

  if ( a2 )
    v2 = "materials/fancy.json";
  else
    v2 = "materials/sad.json";
  sub_3AC20C(v7, v2, v6);
  RenderMaterialGroup::loadList((RenderMaterialGroup *)&RenderMaterialGroup::switchable, (int)v7);
  v3 = (void *)(v7[0] - 12);
  if ( (int *)(v7[0] - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v7[0] - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
}


// ===== _ZN15MinecraftClient12initGLStatesEv @ 0x1da1fc =====
// attributes: thunk
int __fastcall MinecraftClient::initGLStates(MinecraftClient *this)
{
  return RenderMaterial::initContext(this);
}


// ===== _ZN15MinecraftClient12onAppResumedEv @ 0x1da200 =====
int __fastcall MinecraftClient::onAppResumed(Textures **this)
{
  Textures *v2; // r0
  int result; // r0

  MinecraftClient::initGLStates((MinecraftClient *)this);
  Tessellator::init((Tessellator *)Tessellator::instance);
  v2 = *(this + 77);
  *((_BYTE *)this + 392) = 0;
  result = Textures::reloadAll(v2);
  *((_BYTE *)this + 364) = 1;
  return result;
}


// ===== _ZN15MinecraftClient18handleBackNoReturnEv @ 0x1da234 =====
int __fastcall MinecraftClient::handleBackNoReturn(MinecraftClient *this)
{
  int result; // r0

  result = *((_DWORD *)this + 19);
  if ( result )
    return (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)result + 40))(result, 0);
  return result;
}


// ===== _ZN15MinecraftClient16handleMouseClickEi @ 0x1da244 =====
void __fastcall MinecraftClient::handleMouseClick(MinecraftClient *this, int a2)
{
  ;
}


// ===== _ZN15MinecraftClient21supportNonTouchScreenEv @ 0x1da248 =====
int __fastcall MinecraftClient::supportNonTouchScreen(MinecraftClient *this)
{
  return *((unsigned __int8 *)this + 384);
}


// ===== _ZN15MinecraftClient13optionUpdatedEPKN7Options6OptionEi @ 0x1da250 =====
LocalPlayer *__fastcall MinecraftClient::optionUpdated(LocalPlayer *this, const Options::Option *a2, int a3)
{
  LocalPlayer *v3; // r5
  LevelChunk *v4; // r0

  v3 = this;
  if ( &Options::Option::VIEW_DISTANCE == (int *)a2 )
  {
    v4 = (LevelChunk *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 73) + 44))(*((_DWORD *)this + 73));
    LevelChunk::trimMemoryPool(v4);
    this = (LocalPlayer *)*((_DWORD *)v3 + 83);
    if ( this )
      return (LocalPlayer *)LocalPlayer::onViewDistanceChanged(this, a3);
  }
  return this;
}


// ===== _ZN15MinecraftClient10getOptionsEv @ 0x1da39c =====
int __fastcall MinecraftClient::getOptions(MinecraftClient *this)
{
  return *((_DWORD *)this + 85);
}


// ===== _ZN15MinecraftClient16_reloadLanguagesEv @ 0x1da60c =====
int __fastcall MinecraftClient::_reloadLanguages(MinecraftClient *this)
{
  int Options; // r0

  I18n::loadLanguages(this);
  Options = MinecraftClient::getOptions(this);
  return I18n::chooseLanguage(Options + 32);
}


// ===== _ZN15MinecraftClient14useTouchscreenEv @ 0x1da624 =====
int __fastcall MinecraftClient::useTouchscreen(MinecraftClient *this)
{
  if ( *(_BYTE *)(MinecraftClient::getOptions(this) + 274) )
    return 1;
  else
    return *((unsigned __int8 *)this + 384) ^ 1;
}


// ===== _ZN15MinecraftClient7vibrateEi @ 0x1da640 =====
int __fastcall MinecraftClient::vibrate(MinecraftClient *this, int a2)
{
  int result; // r0
  int v5; // r0

  result = MinecraftClient::getOptions(this);
  if ( *(_BYTE *)(result + 30) )
  {
    v5 = (*(int (__fastcall **)(MinecraftClient *))(*(_DWORD *)this + 32))(this);
    return (*(int (__fastcall **)(int, int))(*(_DWORD *)v5 + 144))(v5, a2);
  }
  return result;
}


// ===== _ZN15MinecraftClient15isServerVisibleEv @ 0x1da66c =====
int __fastcall MinecraftClient::isServerVisible(MinecraftClient *this)
{
  return *(unsigned __int8 *)(MinecraftClient::getOptions(this) + 272);
}


// ===== _ZN15MinecraftClient10startFrameEv @ 0x1da678 =====
int __fastcall MinecraftClient::startFrame(pthread_mutex_t *this)
{
  int Options; // r0
  int v3; // r3
  int v4; // r1
  int v5; // r2
  int v6; // r6
  Multitouch *v7; // r0
  unsigned int v8; // r5
  int result; // r0

  Options = MinecraftClient::getOptions((MinecraftClient *)this);
  v3 = *((_DWORD *)this + 66);
  v4 = *((_DWORD *)this + 68);
  v5 = *((_DWORD *)this + 67);
  v6 = *((_DWORD *)this + 69);
  v7 = (Multitouch *)*(unsigned __int8 *)(Options + 246);
  PerfTimer::enabled = (char)v7;
  if ( v3 != v4 || v5 != v6 )
  {
    v8 = 0;
    if ( v6 - v5 + 8 * (v4 - v3) )
    {
      do
      {
        ++v8;
        MinecraftClient::handleBackNoReturn((MinecraftClient *)this);
        v3 = *((_DWORD *)this + 66);
        v5 = *((_DWORD *)this + 67);
        v7 = (Multitouch *)(*((_DWORD *)this + 68) - v3);
      }
      while ( v8 < *((_DWORD *)this + 69) - v5 + 8 * (int)v7 );
    }
    *((_DWORD *)this + 68) = v3;
    *((_DWORD *)this + 69) = v5;
  }
  Multitouch::commit(v7);
  result = pthread_mutex_lock(this + 4);
  if ( result )
    sub_3ACBE8();
  return result;
}


// ===== _ZN15MinecraftClient19_createDefaultInputEv @ 0x1dab40 =====
MinecraftClient *__fastcall MinecraftClient::_createDefaultInput(MinecraftClient *this, MinecraftClient *a2)
{
  Options *v4; // r10
  ControllerMoveInput *v5; // r8
  int v6; // r4
  ControllerBuildInput *v7; // r9
  _DWORD *v8; // r0
  Options *Options; // r7
  TouchInputHolder *v11; // r6

  if ( (*(int (__fastcall **)(MinecraftClient *))(*(_DWORD *)a2 + 64))(a2) )
  {
    Options = (Options *)MinecraftClient::getOptions(a2);
    v11 = (TouchInputHolder *)operator new(0x328u);
    TouchInputHolder::TouchInputHolder(v11, a2, Options);
    *(_DWORD *)this = v11;
  }
  else
  {
    v4 = (Options *)MinecraftClient::getOptions(a2);
    v5 = (ControllerMoveInput *)operator new(0x28u);
    ControllerMoveInput::ControllerMoveInput(v5, a2, v4);
    v6 = operator new(0x28u);
    *(_QWORD *)(v6 + 8) = 0xBFF0000000000000LL;
    *(_DWORD *)(v6 + 16) = 1;
    *(_DWORD *)(v6 + 20) = 2;
    *(_DWORD *)v6 = &off_42FA08;
    *(_BYTE *)(v6 + 32) = 0;
    *(_DWORD *)(v6 + 24) = 0;
    *(_DWORD *)(v6 + 28) = 0;
    v7 = (ControllerBuildInput *)operator new(0xCu);
    ControllerBuildInput::ControllerBuildInput(v7);
    v8 = (_DWORD *)operator new(0x1Cu);
    v8[1] = 0;
    v8[2] = 0;
    v8[3] = 0;
    v8[4] = v5;
    v8[5] = v6;
    v8[6] = v7;
    *v8 = &off_42D230;
    *(_DWORD *)this = v8;
  }
  return this;
}


// ===== _ZN15MinecraftClient8setInputESt10unique_ptrI11InputHolderSt14default_deleteIS1_EE @ 0x1dac08 =====
int __fastcall MinecraftClient::setInput(MinecraftClient *a1, int *a2)
{
  int result; // r0
  int v4; // r3
  int v5; // [sp+4h] [bp-4h] BYREF

  if ( *a2 )
  {
    result = *a2;
    *a2 = 0;
  }
  else
  {
    MinecraftClient::_createDefaultInput((MinecraftClient *)&v5, a1);
    result = v5;
  }
  v4 = *((_DWORD *)a1 + 81);
  *((_DWORD *)a1 + 81) = result;
  v5 = 0;
  if ( v4 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 4))(v4);
    result = v5;
    if ( v5 )
      return (*(int (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
  }
  return result;
}


// ===== _ZN15MinecraftClient13optionUpdatedEPKN7Options6OptionEb @ 0x1dacb4 =====
void __fastcall MinecraftClient::optionUpdated(MinecraftClient *this, const Options::Option *a2, int a3)
{
  int v6; // r9
  void *v7; // r0
  unsigned int *v8; // r3
  int v9; // r2
  int v10; // [sp+4h] [bp-8h] BYREF

  if ( *((_DWORD *)this + 55)
    && !Minecraft::isOnlineClient(this)
    && a2 == (const Options::Option *)&Options::Option::SERVER_VISIBLE )
  {
    v6 = *((_DWORD *)this + 55);
    if ( a3 )
    {
      Minecraft::getServerName((Minecraft *)&v10);
      ServerNetworkHandler::allowIncomingConnections(v6, &v10);
      v7 = (void *)(v10 - 12);
      if ( (int *)(v10 - 12) != &dword_FAFC38 )
      {
        v8 = (unsigned int *)(v10 - 4);
        __dmb(0xFu);
        do
          v9 = __ldrex(v8);
        while ( __strex(v9 - 1, v8) );
        __dmb(0xFu);
        if ( v9 <= 0 )
          operator delete(v7);
      }
    }
    else
    {
      ServerNetworkHandler::disallowIncomingConnections(*((ServerNetworkHandler **)this + 55));
    }
  }
  if ( a2 == (const Options::Option *)&Options::Option::GRAPHICS )
  {
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 73) + 44))(*((_DWORD *)this + 73));
    (*(void (__fastcall **)(int))(*(_DWORD *)EntityRenderDispatcher::instance + 12))(EntityRenderDispatcher::instance);
    MinecraftClient::_reloadFancy(this, a3);
  }
  if ( a2 == (const Options::Option *)&Options::Option::LEFT_HANDED
    || a2 == (const Options::Option *)&Options::Option::USE_TOUCH_JOYPAD
    || a2 == (const Options::Option *)&Options::Option::USE_TOUCHSCREEN )
  {
    v10 = 0;
    MinecraftClient::setInput(this, &v10);
    if ( v10 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v10 + 4))(v10);
  }
}


// ===== _ZN15MinecraftClient15onUpdatedClientEiiii @ 0x1daeec =====
void __fastcall MinecraftClient::onUpdatedClient(MinecraftClient *this, int a2, int a3, int a4, int a5)
{
  ;
}


// ===== _ZN15MinecraftClient12rebuildLevelEv @ 0x1daef0 =====
int __fastcall MinecraftClient::rebuildLevel(MinecraftClient *this)
{
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 73) + 44))(*((_DWORD *)this + 73));
  return (*(int (__fastcall **)(int))(*(_DWORD *)EntityRenderDispatcher::instance + 12))(EntityRenderDispatcher::instance);
}


// ===== _ZN15MinecraftClient12isKindleFireEi @ 0x1daf18 =====
bool __fastcall MinecraftClient::isKindleFire(MinecraftClient *this, int a2)
{
  int v3; // r0
  _BOOL4 v4; // r5
  void *v5; // r0
  void *v6; // r0
  unsigned int *v7; // r2
  int v8; // r1
  unsigned int *v9; // r2
  int v10; // r1
  int v11; // [sp+8h] [bp-8h] BYREF
  int v12; // [sp+Ch] [bp-4h] BYREF

  if ( a2 != 1 )
    return 0;
  v3 = (*(int (__fastcall **)(MinecraftClient *))(*(_DWORD *)this + 32))(this);
  (*(void (__fastcall **)(int *, int, _DWORD))(*(_DWORD *)v3 + 196))(&v11, v3, 0);
  Util::toLower(&v12, &v11);
  v4 = sub_3A9E38((int)&v12, "kindle") != -1 && sub_3A9E38((int)&v12, "fire") != -1;
  v5 = (void *)(v12 - 12);
  if ( (int *)(v12 - 12) != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v12 - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v5);
  }
  v6 = (void *)(v11 - 12);
  if ( (int *)(v11 - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v11 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v6);
  }
  return v4;
}


// ===== _ZN15MinecraftClient19transformResolutionEPiS0_ @ 0x1daff0 =====
bool __fastcall MinecraftClient::transformResolution(MinecraftClient *this, int *a2, int *a3)
{
  _BOOL4 result; // r0

  result = MinecraftClient::isKindleFire(this, 1);
  if ( result )
  {
    if ( (unsigned int)(*a3 - 560) > 0x3C )
    {
      return 0;
    }
    else
    {
      result = 1;
      *a3 = 580;
    }
  }
  return result;
}


// ===== _ZN15MinecraftClient14onPlayerLoadedER6Player @ 0x1db014 =====
Level *__fastcall MinecraftClient::onPlayerLoaded(MinecraftClient *this, Player *a2)
{
  Level *result; // r0
  ServerNetworkHandler *v5; // r5
  void *v6; // r0
  unsigned int *v7; // r3
  int v8; // r2
  _DWORD v9[2]; // [sp+4h] [bp-8h] BYREF

  result = (Level *)(*(int (__fastcall **)(Player *))(*(_DWORD *)a2 + 780))(a2);
  if ( result )
  {
    (***((void (__fastcall ****)(_DWORD, Player *))this + 55))(*((_DWORD *)this + 55), a2);
    if ( !*(_BYTE *)(*((_DWORD *)this + 61) + 12) )
    {
      v5 = (ServerNetworkHandler *)*((_DWORD *)this + 55);
      if ( (*(int (__fastcall **)(MinecraftClient *))(*(_DWORD *)this + 148))(this) )
      {
        Minecraft::getServerName((Minecraft *)v9);
        ServerNetworkHandler::allowIncomingConnections(v5, v9);
        v6 = (void *)(v9[0] - 12);
        if ( (int *)(v9[0] - 12) != &dword_FAFC38 )
        {
          v7 = (unsigned int *)(v9[0] - 4);
          __dmb(0xFu);
          do
            v8 = __ldrex(v7);
          while ( __strex(v8 - 1, v7) );
          __dmb(0xFu);
          if ( v8 <= 0 )
            operator delete(v6);
        }
      }
      else
      {
        ServerNetworkHandler::disallowIncomingConnections(v5);
      }
    }
    Gui::onLevelGenerated(*((Gui **)this + 84));
    return LevelRenderer::setLevel(*((LevelRenderer **)this + 73), *((Level **)this + 61));
  }
  else if ( !*(_BYTE *)(*((_DWORD *)this + 61) + 12) )
  {
    return (Level *)ServerNetworkHandler::onReady_ClientGeneration(
                      *((ServerNetworkHandler **)this + 55),
                      a2,
                      (Player *)((char *)a2 + 3216));
  }
  return result;
}


// ===== _ZN15MinecraftClient13restartServerEv @ 0x1db224 =====
Level *__fastcall MinecraftClient::restartServer(Level *this)
{
  Level *v1; // r5
  int v2; // r3
  _DWORD *i; // r4
  int v4; // r3
  int v5; // r8
  void *v6; // r0
  void *v7; // r0
  unsigned int *v8; // r3
  int v9; // r2
  unsigned int *v10; // r3
  int v11; // r2
  int v12; // [sp+0h] [bp-10h] BYREF
  int v13; // [sp+8h] [bp-8h] BYREF
  int v14; // [sp+Ch] [bp-4h] BYREF

  v1 = this;
  v2 = *((_DWORD *)this + 61);
  if ( v2 )
  {
    for ( i = *(_DWORD **)(v2 + 68); i; i = (_DWORD *)*i )
    {
      v4 = i[1];
      if ( *((_DWORD *)v1 + 83) != v4 )
        (*(void (__fastcall **)(_DWORD))(*(_DWORD *)v4 + 12))(i[1]);
    }
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v1 + 59) + 76))(*((_DWORD *)v1 + 59));
    v5 = *((_DWORD *)v1 + 84);
    sub_3AC20C(&v14, byte_3DA938, &v12);
    sub_3AB8DC(&v13, &unk_F9BE48);
    sub_3AB500(&v13, "This server has restarted!", 26);
    Gui::addMessage(v5, &v14, (int)&v13, 200);
    v6 = (void *)(v13 - 12);
    if ( (int *)(v13 - 12) != &dword_FAFC38 )
    {
      v8 = (unsigned int *)(v13 - 4);
      __dmb(0xFu);
      do
        v9 = __ldrex(v8);
      while ( __strex(v9 - 1, v8) );
      __dmb(0xFu);
      if ( v9 <= 0 )
        operator delete(v6);
    }
    v7 = (void *)(v14 - 12);
    if ( (int *)(v14 - 12) != &dword_FAFC38 )
    {
      v10 = (unsigned int *)(v14 - 4);
      __dmb(0xFu);
      do
        v11 = __ldrex(v10);
      while ( __strex(v11 - 1, v10) );
      __dmb(0xFu);
      if ( v11 <= 0 )
        operator delete(v7);
    }
    Minecraft::hostMultiplayer(v1, 19132, 5);
    return MinecraftClient::onPlayerLoaded(v1, *((Player **)v1 + 83));
  }
  return this;
}


// ===== _ZN15MinecraftClient8endFrameEv @ 0x1db328 =====
Level *__fastcall MinecraftClient::endFrame(MinecraftClient *this)
{
  Mouse *v2; // r0
  Level *result; // r0
  int v4; // r0

  v2 = (Mouse *)(*(int (__fastcall **)(MinecraftClient *))(*(_DWORD *)this + 32))(this);
  if ( v2 && *((_BYTE *)this + 364) )
  {
    v4 = (*(int (__fastcall **)(MinecraftClient *))(*(_DWORD *)this + 32))(this);
    v2 = (Mouse *)(*(int (__fastcall **)(int))(*(_DWORD *)v4 + 40))(v4);
  }
  result = (Level *)Mouse::reset2(v2);
  if ( *((_DWORD *)this + 61) )
  {
    result = (Level *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 59) + 72))(*((_DWORD *)this + 59));
    if ( result )
    {
      result = (Level *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 59) + 64))(*((_DWORD *)this + 59));
      if ( result )
        return MinecraftClient::restartServer(this);
    }
  }
  return result;
}


// ===== _ZN15MinecraftClient6getGuiEv @ 0x1db37c =====
int __fastcall MinecraftClient::getGui(MinecraftClient *this)
{
  return *((_DWORD *)this + 84);
}


// ===== _ZN15MinecraftClient16sendLocalMessageERKSsS1_ @ 0x1db44c =====
void __fastcall MinecraftClient::sendLocalMessage(MinecraftClient *a1, _DWORD *a2, int a3)
{
  int Gui; // r0

  Gui = MinecraftClient::getGui(a1);
  Gui::addMessage(Gui, a2, a3, 200);
}


// ===== _ZN15MinecraftClient15joinMultiplayerEPKcib @ 0x1db5d4 =====
int __fastcall MinecraftClient::joinMultiplayer(MinecraftClient *this, const char *a2, int a3, int a4)
{
  int result; // r0
  int v6; // [sp+0h] [bp-Ch]
  const char *v7; // [sp+4h] [bp-8h]

  result = *((unsigned __int8 *)this + 28);
  if ( result )
  {
    result = *((_DWORD *)this + 55);
    if ( result )
    {
      *((_BYTE *)this + 28) = 0;
      if ( a4 )
      {
        v7 = a2;
        v6 = a3;
        LegacyClientNetworkHandler::setRealmsServer(result);
        a3 = v6;
        a2 = v7;
      }
      return (*(int (__fastcall **)(_DWORD, const char *, int))(**((_DWORD **)this + 59) + 12))(
               *((_DWORD *)this + 59),
               a2,
               a3);
    }
  }
  return result;
}


// ===== _ZN15MinecraftClient17getSkinRepositoryEv @ 0x1db604 =====
int __fastcall MinecraftClient::getSkinRepository(MinecraftClient *this)
{
  return *((_DWORD *)this + 90);
}


// ===== _ZN15MinecraftClient17locateMultiplayerEv @ 0x1dba9c =====
void __fastcall MinecraftClient::locateMultiplayer(MinecraftClient *this)
{
  int v1; // r3
  int v3; // r0
  int v4; // r0
  IRakNetInstance *v5; // r9
  PacketSender *PacketSender; // r0
  SoundPlayer *v7; // r7
  PacketSender *v8; // r8
  LegacyClientNetworkHandler *v9; // r5
  int *v10; // r4
  int *v11; // r5
  int v12; // r3
  int v13; // t1
  void *v14; // r0
  void *v15; // r0
  unsigned int *v16; // r3
  int v17; // r2
  LegacyClientNetworkHandler *v18; // [sp+8h] [bp-14h] BYREF
  void *v19; // [sp+Ch] [bp-10h] BYREF
  int *v20; // [sp+10h] [bp-Ch]

  v1 = *(_DWORD *)this;
  *((_BYTE *)this + 28) = 1;
  v3 = (*(int (__fastcall **)(MinecraftClient *))(v1 + 32))(this);
  (*(void (__fastcall **)(void **, int))(*(_DWORD *)v3 + 208))(&v19, v3);
  v4 = *((_DWORD *)this + 59);
  if ( (unsigned int)((char *)v20 - (_BYTE *)v19) >> 2 )
    (*(void (__fastcall **)(int, int, void **))(*(_DWORD *)v4 + 28))(v4, 19132, &v19);
  else
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v4 + 20))(v4, 19132);
  v5 = (IRakNetInstance *)*((_DWORD *)this + 59);
  PacketSender = (PacketSender *)Minecraft::getPacketSender(this);
  v7 = (SoundPlayer *)*((_DWORD *)this + 86);
  v8 = PacketSender;
  v9 = (LegacyClientNetworkHandler *)operator new(0x70u);
  LegacyClientNetworkHandler::LegacyClientNetworkHandler(v9, this, v5, v8, v7);
  v18 = v9;
  Minecraft::setNetEventCallback(this, &v18);
  if ( v18 )
    (*(void (__fastcall **)(LegacyClientNetworkHandler *))(*(_DWORD *)v18 + 8))(v18);
  v10 = (int *)v19;
  v11 = v20;
  if ( v19 == v20 )
  {
    v15 = v19;
  }
  else
  {
    do
    {
      v13 = *v10++;
      v12 = v13;
      v14 = (void *)(v13 - 12);
      if ( (int *)(v13 - 12) != &dword_FAFC38 )
      {
        v16 = (unsigned int *)(v12 - 4);
        __dmb(0xFu);
        do
          v17 = __ldrex(v16);
        while ( __strex(v17 - 1, v16) );
        __dmb(0xFu);
        if ( v17 <= 0 )
          operator delete(v14);
      }
    }
    while ( v11 != v10 );
    v15 = v19;
  }
  if ( v15 )
    operator delete(v15);
}


// ===== _ZN15MinecraftClient9grabMouseEv @ 0x1dbb80 =====
int __fastcall MinecraftClient::grabMouse(int this)
{
  int v1; // r3
  MouseHandler *v2; // r0

  v1 = this;
  if ( !*(_BYTE *)(this + 84) )
  {
    v2 = *(MouseHandler **)(this + 316);
    *(_BYTE *)(v1 + 84) = 1;
    return MouseHandler::grab(v2);
  }
  return this;
}


// ===== _ZN15MinecraftClient12releaseMouseEv @ 0x1dbb98 =====
int __fastcall MinecraftClient::releaseMouse(int this)
{
  int v1; // r4
  int v2; // r0
  int v3; // r0
  MouseHandler *v4; // r0

  v1 = this;
  if ( *(_BYTE *)(this + 84) )
  {
    v2 = *(_DWORD *)(this + 320);
    if ( v2 )
    {
      if ( (*(int (__fastcall **)(int))(*(_DWORD *)v2 + 24))(v2) )
      {
        v3 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v1 + 320) + 24))(*(_DWORD *)(v1 + 320));
        (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 20))(v3);
      }
    }
    v4 = *(MouseHandler **)(v1 + 316);
    *(_BYTE *)(v1 + 84) = 0;
    return MouseHandler::release(v4);
  }
  return this;
}


// ===== _ZN15MinecraftClient13useControllerEv @ 0x1dbbd4 =====
int __fastcall MinecraftClient::useController(MinecraftClient *this)
{
  return 0;
}


// ===== _ZN15MinecraftClient12getDpadScaleEv @ 0x1dbe84 =====
int __fastcall MinecraftClient::getDpadScale(MinecraftClient *this)
{
  return *((_DWORD *)this + 97);
}


// ===== _ZN15MinecraftClient36initFoliageAndTileTextureTessellatorEv @ 0x1dbe8c =====
Semaphore *__fastcall MinecraftClient::initFoliageAndTileTextureTessellator(MinecraftClient *this)
{
  int v1; // r8
  int TextureData; // r8
  char *v4; // r0
  int v5; // r0
  int v6; // r9
  _DWORD *v7; // r0
  Semaphore *result; // r0
  unsigned int *v9; // r2
  int v10; // r1
  int v11; // [sp+0h] [bp-8h] BYREF
  char *v12; // [sp+8h] [bp+0h] BYREF
  void *v13[2]; // [sp+Ch] [bp+4h] BYREF
  int (__fastcall *v14)(void **, void **, int); // [sp+14h] [bp+Ch]
  int (__fastcall *v15)(int *); // [sp+18h] [bp+10h]

  v1 = *((_DWORD *)this + 77);
  sub_3AC20C(&v12, "terrain-atlas.tga", &v11);
  TextureData = Textures::getTextureData(v1, (const void **)&v12);
  v4 = v12 - 12;
  if ( v12 - 12 != (char *)&dword_FAFC38 )
  {
    v9 = (unsigned int *)(v12 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v4);
  }
  v5 = BackgroundQueuePool::getFor(1);
  v14 = 0;
  v6 = v5;
  v7 = (_DWORD *)operator new(8u);
  *v7 = this;
  v7[1] = TextureData;
  v13[0] = v7;
  v15 = sub_1C7494;
  v14 = sub_1C6918;
  result = BackgroundQueue::queue(v6, (int)v13, (int)&BackgroundQueue::NOP, 1);
  if ( v14 )
    return (Semaphore *)v14(v13, v13, 3);
  return result;
}


// ===== _ZN15MinecraftClient22sendHardwareSnoopEventEv @ 0x1dbf74 =====
void __fastcall MinecraftClient::sendHardwareSnoopEvent(MinecraftClient *this)
{
  int v2; // r9
  int v3; // r0
  void *v4; // r0
  int v5; // r0
  void *v6; // r0
  void *v7; // r0
  void *v8; // r0
  int v9; // r0
  Json::Value *v10; // r4
  int v11; // r0
  int (__fastcall *v12)(MinecraftClient *); // r3
  int v13; // r0
  int v14; // r0
  char v15; // r9
  int v16; // r3
  void *v17; // r0
  void *v18; // r0
  unsigned int *v19; // r3
  int v20; // r2
  unsigned int *v21; // r3
  int v22; // r2
  unsigned int *v23; // r3
  int v24; // r2
  unsigned int *v25; // r3
  int v26; // r2
  unsigned int *v27; // r3
  int v28; // r2
  unsigned int *v29; // r3
  int v30; // r2
  _BYTE v31[4]; // [sp+1Ch] [bp-168h] BYREF
  char v32; // [sp+20h] [bp-164h] BYREF
  int v33; // [sp+24h] [bp-160h] BYREF
  _DWORD v34[2]; // [sp+28h] [bp-15Ch] BYREF
  _DWORD v35[2]; // [sp+30h] [bp-154h] BYREF
  _BYTE v36[16]; // [sp+38h] [bp-14Ch] BYREF
  _BYTE v37[8]; // [sp+48h] [bp-13Ch] BYREF
  _BYTE v38[16]; // [sp+50h] [bp-134h] BYREF
  _BYTE v39[8]; // [sp+60h] [bp-124h] BYREF
  _BYTE v40[16]; // [sp+68h] [bp-11Ch] BYREF
  _BYTE v41[8]; // [sp+78h] [bp-10Ch] BYREF
  _BYTE v42[16]; // [sp+80h] [bp-104h] BYREF
  _BYTE v43[8]; // [sp+90h] [bp-F4h] BYREF
  _BYTE v44[16]; // [sp+98h] [bp-ECh] BYREF
  _BYTE v45[8]; // [sp+A8h] [bp-DCh] BYREF
  _BYTE v46[16]; // [sp+B0h] [bp-D4h] BYREF
  _BYTE v47[8]; // [sp+C0h] [bp-C4h] BYREF
  _BYTE v48[16]; // [sp+C8h] [bp-BCh] BYREF
  _BYTE v49[8]; // [sp+D8h] [bp-ACh] BYREF
  _BYTE v50[16]; // [sp+E0h] [bp-A4h] BYREF
  _BYTE v51[8]; // [sp+F0h] [bp-94h] BYREF
  _BYTE v52[16]; // [sp+F8h] [bp-8Ch] BYREF
  _BYTE v53[8]; // [sp+108h] [bp-7Ch] BYREF
  _BYTE v54[16]; // [sp+110h] [bp-74h] BYREF
  _BYTE v55[8]; // [sp+120h] [bp-64h] BYREF
  _BYTE v56[16]; // [sp+128h] [bp-5Ch] BYREF
  _BYTE v57[8]; // [sp+138h] [bp-4Ch] BYREF
  _BYTE v58[16]; // [sp+140h] [bp-44h] BYREF
  _BYTE v59[8]; // [sp+150h] [bp-34h] BYREF
  _BYTE v60[16]; // [sp+158h] [bp-2Ch] BYREF
  _BYTE v61[8]; // [sp+168h] [bp-1Ch] BYREF
  _BYTE v62[20]; // [sp+170h] [bp-14h] BYREF

  v2 = (*(int (__fastcall **)(MinecraftClient *))(*(_DWORD *)this + 32))(this);
  v3 = (*(int (__fastcall **)(MinecraftClient *))(*(_DWORD *)this + 32))(this);
  (*(void (__fastcall **)(_DWORD *, int))(*(_DWORD *)v3 + 48))(v35, v3);
  sub_3A9DD0(v2 + 40, v35);
  v4 = (void *)(v35[0] - 12);
  if ( (int *)(v35[0] - 12) != &dword_FAFC38 )
  {
    v27 = (unsigned int *)(v35[0] - 4);
    __dmb(0xFu);
    do
      v28 = __ldrex(v27);
    while ( __strex(v28 - 1, v27) );
    __dmb(0xFu);
    if ( v28 <= 0 )
      operator delete(v4);
  }
  v5 = (*(int (__fastcall **)(MinecraftClient *))(*(_DWORD *)this + 32))(this);
  (*(void (__fastcall **)(_DWORD *, int))(*(_DWORD *)v5 + 52))(v35, v5);
  sub_3A9DD0(v2 + 44, v35);
  v6 = (void *)(v35[0] - 12);
  if ( (int *)(v35[0] - 12) != &dword_FAFC38 )
  {
    v25 = (unsigned int *)(v35[0] - 4);
    __dmb(0xFu);
    do
      v26 = __ldrex(v25);
    while ( __strex(v26 - 1, v25) );
    __dmb(0xFu);
    if ( v26 <= 0 )
      operator delete(v6);
  }
  gl::getOpenGLVersion((gl *)v35);
  sub_3A9DD0(v2 + 48, v35);
  v7 = (void *)(v35[0] - 12);
  if ( (int *)(v35[0] - 12) != &dword_FAFC38 )
  {
    v23 = (unsigned int *)(v35[0] - 4);
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 - 1, v23) );
    __dmb(0xFu);
    if ( v24 <= 0 )
      operator delete(v7);
  }
  gl::getOpenGLExtensions((gl *)v35);
  sub_3A9DD0(v2 + 52, v35);
  v8 = (void *)(v35[0] - 12);
  if ( (int *)(v35[0] - 12) != &dword_FAFC38 )
  {
    v21 = (unsigned int *)(v35[0] - 4);
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 <= 0 )
      operator delete(v8);
  }
  v9 = (*(int (__fastcall **)(MinecraftClient *))(*(_DWORD *)this + 32))(this);
  v10 = (Json::Value *)v62;
  v11 = (*(int (__fastcall **)(int))(*(_DWORD *)v9 + 104))(v9);
  v12 = *(int (__fastcall **)(MinecraftClient *))(*(_DWORD *)this + 32);
  *(_DWORD *)(v2 + 56) = v11;
  v13 = v12(this);
  *(_DWORD *)(v2 + 60) = (*(int (__fastcall **)(int))(*(_DWORD *)v13 + 108))(v13);
  sub_3AC20C(&v33, "HardwareInfo", v31);
  sub_3AC20C(v35, "deviceName", v34);
  Json::Value::Value(v36, v2 + 8);
  sub_3AC20C(v37, "cpuType", v34);
  Json::Value::Value(v38, v2 + 16);
  sub_3AC20C(v39, "cpuName", v34);
  Json::Value::Value(v40, v2 + 20);
  sub_3AC20C(v41, "cpuFeatures", v34);
  Json::Value::Value(v42, v2 + 24);
  sub_3AC20C(v43, "cpuCores", v34);
  Json::Value::Value((Json::Value *)v44, *(_DWORD *)(v2 + 28));
  sub_3AC20C(v45, "memorySize", v34);
  Json::Value::Value((Json::Value *)v46, *(_QWORD *)(v2 + 32));
  sub_3AC20C(v47, "graphicsVendor", v34);
  Json::Value::Value(v48, v2 + 40);
  sub_3AC20C(v49, "graphicsRenderer", v34);
  Json::Value::Value(v50, v2 + 44);
  sub_3AC20C(v51, "graphicsVersion", v34);
  Json::Value::Value(v52, v2 + 48);
  sub_3AC20C(v53, "graphicsExtensions", v34);
  Json::Value::Value(v54, v2 + 52);
  sub_3AC20C(v55, "os", v34);
  Json::Value::Value(v56, v2 + 12);
  sub_3AC20C(v57, "screenWidth", v34);
  Json::Value::Value((Json::Value *)v58, *(_DWORD *)(v2 + 56));
  sub_3AC20C(v59, "screenHeight", v34);
  Json::Value::Value((Json::Value *)v60, *(_DWORD *)(v2 + 60));
  v14 = (*(int (__fastcall **)(MinecraftClient *))(*(_DWORD *)this + 32))(this);
  v15 = (*(int (__fastcall **)(int))(*(_DWORD *)v14 + 232))(v14);
  sub_3AC20C(v61, "isTablet", v34);
  Json::Value::Value((Json::Value *)v62, v15);
  v34[0] = v35;
  v34[1] = 14;
  SnoopClient::postSnoopEvent(&v33, v35, 14);
  do
  {
    Json::Value::~Value(v10);
    v16 = *((_DWORD *)v10 - 2);
    v17 = (void *)(v16 - 12);
    if ( (int *)(v16 - 12) != &dword_FAFC38 )
    {
      v19 = (unsigned int *)(v16 - 4);
      __dmb(0xFu);
      do
        v20 = __ldrex(v19);
      while ( __strex(v20 - 1, v19) );
      __dmb(0xFu);
      if ( v20 <= 0 )
        operator delete(v17);
    }
    v10 = (Json::Value *)((char *)v10 - 24);
  }
  while ( v10 != (Json::Value *)&v32 );
  v18 = (void *)(v33 - 12);
  if ( (int *)(v33 - 12) != &dword_FAFC38 )
  {
    v29 = (unsigned int *)(v33 - 4);
    __dmb(0xFu);
    do
      v30 = __ldrex(v29);
    while ( __strex(v30 - 1, v29) );
    __dmb(0xFu);
    if ( v30 <= 0 )
      operator delete(v18);
  }
}


// ===== _ZN15MinecraftClient15initSnoopClientEv @ 0x1dc324 =====
void __fastcall MinecraftClient::initSnoopClient(MinecraftClient *this)
{
  char *v1; // r9
  void *v3; // r0
  void *v4; // r0
  int v5; // r0
  int v6; // r0
  int *v7; // r3
  int *v8; // r3
  int v9; // r11
  void *v10; // r0
  void *v11; // r0
  void *v12; // r0
  SnoopClient *v13; // r3
  void *v14; // r0
  void *v15; // r0
  int *v16; // r0
  int *v17; // r0
  int v18; // r0
  void *v19; // r0
  Json::Value *v20; // r10
  int v21; // r0
  int v22; // r0
  int v23; // r3
  void *v24; // r0
  void *v25; // r0
  void *v26; // r0
  int v27; // r0
  unsigned int *v28; // r3
  int v29; // r2
  unsigned int *v30; // r3
  int v31; // r2
  unsigned int *v32; // r3
  int v33; // r2
  unsigned int *v34; // r3
  int v35; // r2
  unsigned int *v36; // r3
  int v37; // r2
  unsigned int *v38; // r3
  int v39; // r2
  unsigned int *v40; // r3
  int v41; // r2
  unsigned int *v42; // r3
  int v43; // r2
  unsigned int *v44; // r3
  int v45; // r2
  unsigned int *v46; // r3
  int v47; // r2
  unsigned int *v48; // r2
  int v49; // r3
  unsigned int *v50; // r3
  int v51; // r2
  unsigned int *v52; // r3
  int v53; // r2
  SnoopClient *v54; // [sp+Ch] [bp-68h]
  void *v55; // [sp+Ch] [bp-68h]
  _BYTE v56[4]; // [sp+1Ch] [bp-58h] BYREF
  int *v57; // [sp+20h] [bp-54h] BYREF
  int *v58; // [sp+24h] [bp-50h] BYREF
  int v59; // [sp+28h] [bp-4Ch] BYREF
  int v60; // [sp+2Ch] [bp-48h] BYREF
  _DWORD v61[2]; // [sp+30h] [bp-44h] BYREF
  _DWORD v62[2]; // [sp+38h] [bp-3Ch] BYREF
  _DWORD v63[2]; // [sp+40h] [bp-34h] BYREF
  _BYTE v64[16]; // [sp+48h] [bp-2Ch] BYREF
  _BYTE v65[8]; // [sp+58h] [bp-1Ch] BYREF
  _BYTE v66[20]; // [sp+60h] [bp-14h] BYREF

  v1 = (char *)this + 100;
  sub_3AB8DC(v62, (char *)this + 100);
  sub_3AB500(v62, "/snooper", 8);
  sub_3AC20C(v63, v62[0], &v60);
  File::createFolder(v63);
  v3 = (void *)(v63[0] - 12);
  if ( (int *)(v63[0] - 12) != &dword_FAFC38 )
  {
    v48 = (unsigned int *)(v63[0] - 4);
    __dmb(0xFu);
    do
      v49 = __ldrex(v48);
    while ( __strex(v49 - 1, v48) );
    __dmb(0xFu);
    if ( v49 <= 0 )
      operator delete(v3);
  }
  v4 = (void *)(v62[0] - 12);
  if ( (int *)(v62[0] - 12) != &dword_FAFC38 )
  {
    v46 = (unsigned int *)(v62[0] - 4);
    __dmb(0xFu);
    do
      v47 = __ldrex(v46);
    while ( __strex(v47 - 1, v46) );
    __dmb(0xFu);
    if ( v47 <= 0 )
      operator delete(v4);
  }
  sub_3AB8DC(&v57, v1);
  sub_3AB500(&v57, "/snooper", 8);
  Common::getGameVersionString((Common *)&v58);
  v5 = (*(int (__fastcall **)(MinecraftClient *))(*(_DWORD *)this + 32))(this);
  (*(void (__fastcall **)(int *, int))(*(_DWORD *)v5 + 216))(&v59, v5);
  v6 = (*(int (__fastcall **)(MinecraftClient *))(*(_DWORD *)this + 32))(this);
  (*(void (__fastcall **)(int *, int))(*(_DWORD *)v6 + 220))(&v60, v6);
  v7 = v57;
  v57 = &dword_FAFC44;
  v63[0] = v7;
  sub_3AC20C(v62, "mcpe", v56);
  v8 = v58;
  v58 = &dword_FAFC44;
  v61[0] = v8;
  v9 = operator new(0x130u);
  SnoopClient::SnoopClient(v9, v63, v62, v61, &v59, &v60);
  v10 = (void *)(v61[0] - 12);
  if ( (int *)(v61[0] - 12) != &dword_FAFC38 )
  {
    v44 = (unsigned int *)(v61[0] - 4);
    __dmb(0xFu);
    do
      v45 = __ldrex(v44);
    while ( __strex(v45 - 1, v44) );
    __dmb(0xFu);
    if ( v45 <= 0 )
      operator delete(v10);
  }
  v11 = (void *)(v62[0] - 12);
  if ( (int *)(v62[0] - 12) != &dword_FAFC38 )
  {
    v42 = (unsigned int *)(v62[0] - 4);
    __dmb(0xFu);
    do
      v43 = __ldrex(v42);
    while ( __strex(v43 - 1, v42) );
    __dmb(0xFu);
    if ( v43 <= 0 )
      operator delete(v11);
  }
  v12 = (void *)(v63[0] - 12);
  if ( (int *)(v63[0] - 12) != &dword_FAFC38 )
  {
    v40 = (unsigned int *)(v63[0] - 4);
    __dmb(0xFu);
    do
      v41 = __ldrex(v40);
    while ( __strex(v41 - 1, v40) );
    __dmb(0xFu);
    if ( v41 <= 0 )
      operator delete(v12);
  }
  v13 = (SnoopClient *)*((_DWORD *)this + 87);
  *((_DWORD *)this + 87) = v9;
  if ( v13 )
  {
    v54 = v13;
    SnoopClient::~SnoopClient(v13);
    operator delete(v54);
  }
  v14 = (void *)(v60 - 12);
  if ( (int *)(v60 - 12) != &dword_FAFC38 )
  {
    v38 = (unsigned int *)(v60 - 4);
    __dmb(0xFu);
    do
      v39 = __ldrex(v38);
    while ( __strex(v39 - 1, v38) );
    __dmb(0xFu);
    if ( v39 <= 0 )
      operator delete(v14);
  }
  v15 = (void *)(v59 - 12);
  if ( (int *)(v59 - 12) != &dword_FAFC38 )
  {
    v36 = (unsigned int *)(v59 - 4);
    __dmb(0xFu);
    do
      v37 = __ldrex(v36);
    while ( __strex(v37 - 1, v36) );
    __dmb(0xFu);
    if ( v37 <= 0 )
      operator delete(v15);
  }
  v16 = v58 - 3;
  if ( v58 - 3 != &dword_FAFC38 )
  {
    v34 = (unsigned int *)(v58 - 1);
    __dmb(0xFu);
    do
      v35 = __ldrex(v34);
    while ( __strex(v35 - 1, v34) );
    __dmb(0xFu);
    if ( v35 <= 0 )
      operator delete(v16);
  }
  v17 = v57 - 3;
  if ( v57 - 3 != &dword_FAFC38 )
  {
    v32 = (unsigned int *)(v57 - 1);
    __dmb(0xFu);
    do
      v33 = __ldrex(v32);
    while ( __strex(v33 - 1, v32) );
    __dmb(0xFu);
    if ( v33 <= 0 )
      operator delete(v17);
  }
  v18 = (*(int (__fastcall **)(MinecraftClient *))(*(_DWORD *)this + 32))(this);
  if ( (*(int (__fastcall **)(int))(*(_DWORD *)v18 + 224))(v18) )
  {
    sub_3AC20C(v63, "FirstTimeClientOpen", &v60);
    v61[1] = 0;
    v61[0] = v62;
    SnoopClient::postSnoopEvent(v63, v62, 0);
    v19 = (void *)(v63[0] - 12);
    if ( (int *)(v63[0] - 12) != &dword_FAFC38 )
    {
      v30 = (unsigned int *)(v63[0] - 4);
      __dmb(0xFu);
      do
        v31 = __ldrex(v30);
      while ( __strex(v31 - 1, v30) );
      __dmb(0xFu);
      if ( v31 <= 0 )
        operator delete(v19);
    }
  }
  else
  {
    v27 = (*(int (__fastcall **)(MinecraftClient *))(*(_DWORD *)this + 32))(this);
    if ( !(*(int (__fastcall **)(int))(*(_DWORD *)v27 + 228))(v27) )
      goto LABEL_15;
  }
  MinecraftClient::sendHardwareSnoopEvent(this);
LABEL_15:
  sub_3AC20C(&v60, "StartClient", &v57);
  v20 = (Json::Value *)v66;
  v21 = (*(int (__fastcall **)(MinecraftClient *))(*(_DWORD *)this + 32))(this);
  v55 = (void *)(*(int (__fastcall **)(int))(*(_DWORD *)v21 + 44))(v21);
  sub_3AC20C(v63, "locale", v62);
  Json::Value::Value(v64, v55);
  v22 = (*(int (__fastcall **)(MinecraftClient *))(*(_DWORD *)this + 32))(this);
  (*(void (__fastcall **)(int *, int))(*(_DWORD *)v22 + 200))(&v59, v22);
  sub_3AC20C(v65, "applicationId", v62);
  Json::Value::Value(v66, &v59);
  v62[0] = v63;
  v62[1] = 2;
  SnoopClient::postSnoopEvent(&v60, v63, 2);
  do
  {
    Json::Value::~Value(v20);
    v23 = *((_DWORD *)v20 - 2);
    v24 = (void *)(v23 - 12);
    if ( (int *)(v23 - 12) != &dword_FAFC38 )
    {
      v28 = (unsigned int *)(v23 - 4);
      __dmb(0xFu);
      do
        v29 = __ldrex(v28);
      while ( __strex(v29 - 1, v28) );
      __dmb(0xFu);
      if ( v29 <= 0 )
        operator delete(v24);
    }
    v20 = (Json::Value *)((char *)v20 - 24);
  }
  while ( v20 != (Json::Value *)v61 );
  v25 = (void *)(v59 - 12);
  if ( (int *)(v59 - 12) != &dword_FAFC38 )
  {
    v52 = (unsigned int *)(v59 - 4);
    __dmb(0xFu);
    do
      v53 = __ldrex(v52);
    while ( __strex(v53 - 1, v52) );
    __dmb(0xFu);
    if ( v53 <= 0 )
      operator delete(v25);
  }
  v26 = (void *)(v60 - 12);
  if ( (int *)(v60 - 12) != &dword_FAFC38 )
  {
    v50 = (unsigned int *)(v60 - 4);
    __dmb(0xFu);
    do
      v51 = __ldrex(v50);
    while ( __strex(v51 - 1, v50) );
    __dmb(0xFu);
    if ( v51 <= 0 )
      operator delete(v26);
  }
}


// ===== _ZN15MinecraftClient15handleMouseDownEib @ 0x1e8280 =====
Particle *__fastcall MinecraftClient::handleMouseDown(ParticleEngine **this, int a2, bool a3)
{
  ControllerBuildInput *Options; // r0
  int v7; // r6
  int isPerformingUse; // r5
  Particle *result; // r0
  int v10; // r8
  _BOOL4 v11; // r6
  Tile *v12; // r0
  bool v13; // r7
  _BYTE v15[4]; // [sp+Ch] [bp-4h] BYREF

  if ( Player::isUsingItem(*(this + 83)) )
  {
    Options = (ControllerBuildInput *)MinecraftClient::getOptions((MinecraftClient *)this);
    v7 = Keyboard::_states[*((_DWORD *)Options + 34)];
    isPerformingUse = ControllerBuildInput::isPerformingUse(Options);
    if ( MinecraftClient::useController((MinecraftClient *)this) && !isPerformingUse )
      return (Particle *)(*(int (__fastcall **)(_DWORD, _DWORD))(*(_DWORD *)*(this + 56) + 76))(
                           *(this + 56),
                           *(this + 83));
    result = (Particle *)MinecraftClient::useController((MinecraftClient *)this);
    if ( !result )
    {
      v13 = !a3;
      if ( v7 != 1 && v13 )
        return (Particle *)(*(int (__fastcall **)(_DWORD, _DWORD))(*(_DWORD *)*(this + 56) + 76))(
                             *(this + 56),
                             *(this + 83));
    }
  }
  else
  {
    result = (Particle *)(*(int (__fastcall **)(_DWORD))(*(_DWORD *)*(this + 83) + 432))(*(this + 83));
    if ( !result && (a2 != 1 || (int)*(this + 92) <= 0) )
    {
      result = *(this + 83);
      if ( *((_BYTE *)result + 3442) )
      {
        v10 = (int)*(this + 61);
        if ( !*(_DWORD *)(v10 + 2680) )
        {
          v11 = a2 == 1 && a3;
          if ( v11 && !*(_BYTE *)(v10 + 2716) )
          {
            TileSource::getTile((TileSource *)v15, *((const TilePos **)result + 12), (const TilePos *)(v10 + 2688));
            v12 = (Tile *)Tile::tiles[v15[0]];
            if ( !v12 || !Tile::isLiquidTile(v12) )
            {
              (*(void (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)*(this + 56) + 16))(
                *(this + 56),
                *(this + 83),
                *(_DWORD *)(v10 + 2688),
                *(_DWORD *)(v10 + 2692),
                *(_DWORD *)(v10 + 2696),
                *((char *)*(this + 61) + 2684));
              return ParticleEngine::crack(
                       *(this + 75),
                       *(this + 83),
                       (const TilePos *)(v10 + 2688),
                       *((char *)*(this + 61) + 2684));
            }
            result = *(this + 83);
          }
        }
        (*(void (__fastcall **)(Particle *))(*(_DWORD *)result + 736))(result);
        return (Particle *)(*(int (__fastcall **)(_DWORD, _DWORD))(*(_DWORD *)*(this + 56) + 20))(
                             *(this + 56),
                             *(this + 83));
      }
    }
  }
  return result;
}


// ===== _ZN15MinecraftClient11updateStatsEv @ 0x1e9688 =====
int __fastcall MinecraftClient::updateStats(MinecraftClient *this)
{
  int result; // r0
  int v3; // r5
  _DWORD *v4; // r3
  int v5; // lr
  int v6; // r2
  int v7; // r3
  int v8; // r0
  int v9[3]; // [sp+0h] [bp-1Ch] BYREF
  int v10[4]; // [sp+Ch] [bp-10h] BYREF

  result = getTimeMs();
  v3 = result;
  if ( result > *((_DWORD *)this + 15) + 999 )
  {
    v4 = (_DWORD *)*((_DWORD *)this + 83);
    if ( v4 )
    {
      v5 = v4[7];
      v6 = v4[8];
      v7 = v4[6];
      v10[1] = v5;
      v10[2] = v6;
      v10[0] = v7;
      TilePos::TilePos(v9, v10);
      ChunkPos::ChunkPos(v10, v9);
      result = TileSource::getBiome(*(TileSource **)(*((_DWORD *)this + 83) + 48), (const TilePos *)v9);
    }
    else
    {
      v8 = (*(int (__fastcall **)(MinecraftClient *))(*(_DWORD *)this + 32))(this);
      result = (*(int (__fastcall **)(int))(*(_DWORD *)v8 + 192))(v8);
    }
    *((_DWORD *)this + 15) = v3;
  }
  return result;
}


// ===== _ZN15MinecraftClient17handleBuildActionEP20BuildActionIntention @ 0x1eb790 =====
int __fastcall MinecraftClient::handleBuildAction(int a1, int *a2)
{
  int TimeMs; // r0
  int v5; // r4
  int v6; // r9
  int result; // r0
  int v8; // r5
  int v9; // r2
  _BOOL4 v10; // r9
  int v11; // r3
  int v12; // r3
  _BYTE *v13; // r4
  int v14; // r0
  int v15; // r3
  int v16; // r1
  int (__fastcall *v17)(int, int, _BYTE *); // r5
  int v18; // r10
  __int64 v19; // r4
  int PacketSender; // r0
  int v21; // r10
  int v22; // r3
  _BYTE *SelectedItem; // r11
  __int64 v24; // r4
  int v25; // r0
  int v26; // [sp+0h] [bp-2Ch]
  int v27; // [sp+Ch] [bp-20h]
  unsigned __int8 v28[13]; // [sp+10h] [bp-1Ch] BYREF
  char v29; // [sp+1Dh] [bp-Fh]
  __int64 v30; // [sp+20h] [bp-Ch]

  TimeMs = getTimeMs();
  v5 = *(_DWORD *)(a1 + 372);
  v6 = TimeMs;
  result = Player::isUsingItem(*(Player **)(a1 + 332));
  if ( result )
    return result;
  v8 = *(_DWORD *)(a1 + 244);
  v9 = *(_DWORD *)(v8 + 2680);
  v10 = v6 - v5 > 1499;
  if ( v9 == 2 )
  {
    v11 = *a2;
    if ( (*a2 & 6) != 0 )
    {
      result = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 224) + 64))(*(_DWORD *)(a1 + 224));
      v11 = *a2;
      if ( !result )
      {
        *(_DWORD *)(a1 + 368) = 10;
        if ( (v11 & 0x10) == 0 )
          return result;
        goto LABEL_8;
      }
    }
    goto LABEL_6;
  }
  if ( v9 != 1 )
  {
    if ( v9 )
    {
LABEL_5:
      v11 = *a2;
LABEL_6:
      v12 = v11 & 0x10;
LABEL_7:
      if ( !v12 )
        return result;
      goto LABEL_8;
    }
    v21 = *(_DWORD *)(v8 + 2684);
    TileSource::getTile(
      (TileSource *)v28,
      *(const TilePos **)(*(_DWORD *)(a1 + 332) + 48),
      *(_DWORD *)(v8 + 2688),
      *(_DWORD *)(v8 + 2692),
      *(_DWORD *)(v8 + 2696));
    result = Tile::tiles[v28[0]];
    if ( (*a2 & 6) != 0 )
    {
      if ( !result )
        return result;
      result = Tile::isLiquidTile((Tile *)result);
      if ( result )
        return result;
      v22 = *(_DWORD *)(a1 + 332);
      if ( *(_BYTE *)(v22 + 3442) )
        return result;
      Level::extinguishFire(
        *(Level **)(a1 + 244),
        *(TileSource **)(v22 + 48),
        *(_DWORD *)(v8 + 2688),
        *(_DWORD *)(v8 + 2692),
        *(_DWORD *)(v8 + 2696),
        *(_BYTE *)(*(_DWORD *)(a1 + 244) + 2684));
      (*(void (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(**(_DWORD **)(a1 + 224) + 8))(
        *(_DWORD *)(a1 + 224),
        *(_DWORD *)(a1 + 332),
        *(_DWORD *)(v8 + 2688),
        *(_DWORD *)(v8 + 2692),
        *(_DWORD *)(v8 + 2696),
        *(char *)(*(_DWORD *)(a1 + 244) + 2684));
      result = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 332) + 732))(*(_DWORD *)(a1 + 332));
      goto LABEL_5;
    }
    SelectedItem = (_BYTE *)Player::getSelectedItem(*(Player **)(a1 + 332));
    v26 = (char)v21;
    v18 = 1;
    result = (*(int (__fastcall **)(_DWORD, _DWORD, _BYTE *, int, int, int))(**(_DWORD **)(a1 + 224) + 36))(
               *(_DWORD *)(a1 + 224),
               *(_DWORD *)(a1 + 332),
               SelectedItem,
               v8 + 2688,
               v26,
               *(_DWORD *)(a1 + 244) + 2700);
    if ( result )
    {
      v18 = 0;
      result = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 332) + 560))(*(_DWORD *)(a1 + 332));
    }
    if ( SelectedItem && !*SelectedItem )
    {
      result = (*(int (__fastcall **)(_DWORD, _DWORD))(**(_DWORD **)(*(_DWORD *)(a1 + 332) + 3256) + 52))(
                 *(_DWORD *)(*(_DWORD *)(a1 + 332) + 3256),
                 *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 332) + 3256) + 32));
      if ( !v18 )
        return result;
      goto LABEL_5;
    }
LABEL_24:
    if ( !v18 )
      return result;
    goto LABEL_5;
  }
  if ( (*a2 & 8) == 0 )
  {
    v12 = *a2 & 0x10;
    if ( !v12 )
      return result;
    if ( !v10 )
      goto LABEL_7;
    v27 = *(_DWORD *)(v8 + 2680);
    v18 = (*(unsigned __int8 (__fastcall **)(_DWORD))(**(_DWORD **)(v8 + 2712) + 180))(*(_DWORD *)(v8 + 2712)) ^ 1;
    v19 = *(_QWORD *)Entity::getUniqueID(*(Entity **)(*(_DWORD *)(a1 + 244) + 2712));
    Packet::Packet((Packet *)v28);
    v29 = v27;
    v30 = v19;
    *(_DWORD *)v28 = &off_42A4E8;
    PacketSender = Minecraft::getPacketSender((Minecraft *)a1);
    (*(void (__fastcall **)(int, unsigned __int8 *))(*(_DWORD *)PacketSender + 8))(PacketSender, v28);
    result = (*(int (__fastcall **)(_DWORD, _DWORD, _DWORD))(**(_DWORD **)(a1 + 224) + 48))(
               *(_DWORD *)(a1 + 224),
               *(_DWORD *)(a1 + 332),
               *(_DWORD *)(*(_DWORD *)(a1 + 244) + 2712));
    goto LABEL_24;
  }
  (*(void (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 332) + 560))(*(_DWORD *)(a1 + 332));
  v24 = *(_QWORD *)Entity::getUniqueID(*(Entity **)(*(_DWORD *)(a1 + 244) + 2712));
  Packet::Packet((Packet *)v28);
  v29 = 2;
  v30 = v24;
  *(_DWORD *)v28 = &off_42A4E8;
  v25 = Minecraft::getPacketSender((Minecraft *)a1);
  (*(void (__fastcall **)(int, unsigned __int8 *))(*(_DWORD *)v25 + 8))(v25, v28);
  result = (*(int (__fastcall **)(_DWORD, _DWORD, _DWORD))(**(_DWORD **)(a1 + 224) + 52))(
             *(_DWORD *)(a1 + 224),
             *(_DWORD *)(a1 + 332),
             *(_DWORD *)(*(_DWORD *)(a1 + 244) + 2712));
  if ( (*a2 & 0x10) == 0 )
    return result;
LABEL_8:
  if ( v10 )
  {
    result = Player::getSelectedItem(*(Player **)(a1 + 332));
    v13 = (_BYTE *)result;
    if ( result )
    {
      result = Player::isUsingItem(*(Player **)(a1 + 332));
      if ( !result )
      {
        v14 = getTimeMs();
        v15 = *(_DWORD *)(a1 + 224);
        v16 = *(_DWORD *)(a1 + 332);
        v17 = *(int (__fastcall **)(int, int, _BYTE *))(*(_DWORD *)v15 + 32);
        *(_DWORD *)(a1 + 372) = v14;
        result = v17(v15, v16, v13);
        if ( result )
          result = ItemInHandRenderer::itemUsed(*(ItemInHandRenderer **)(EntityRenderDispatcher::instance + 8));
        if ( !*v13 )
          return (*(int (__fastcall **)(_DWORD, _DWORD))(**(_DWORD **)(*(_DWORD *)(a1 + 332) + 3256) + 52))(
                   *(_DWORD *)(*(_DWORD *)(a1 + 332) + 3256),
                   *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 332) + 3256) + 32));
      }
    }
  }
  return result;
}


// ===== _ZN15MinecraftClient12setDpadScaleEf @ 0x1eccf0 =====
int __fastcall MinecraftClient::setDpadScale(MinecraftClient *this, float a2)
{
  float *v3; // r3
  float v4; // s15
  int v5; // r0
  int result; // r0
  _BYTE v7[44]; // [sp+0h] [bp-2Ch] BYREF

  v3 = (float *)*((_DWORD *)this + 97);
  v4 = (float)((float)((float)((float)*((int *)this + 72) * 0.010417) + -3.0) * a2) + 3.0;
  *v3 = v4;
  v3[1] = 1.0 / v4;
  createConfig((MinecraftClient *)v7, this);
  v5 = *((_DWORD *)this + 84);
  if ( v5 )
    (*(void (__fastcall **)(int, _BYTE *))(*(_DWORD *)v5 + 12))(v5, v7);
  result = *((_DWORD *)this + 80);
  if ( result )
    return (*(int (__fastcall **)(int, _BYTE *))(*(_DWORD *)result + 8))(result, v7);
  return result;
}


// ===== _ZN15MinecraftClient13optionUpdatedEPKN7Options6OptionEf @ 0x1ecd58 =====
MinecraftClient *__fastcall MinecraftClient::optionUpdated(MinecraftClient *result, int *a2, float a3)
{
  if ( &Options::Option::DPAD_SCALE == a2 )
    return (MinecraftClient *)MinecraftClient::setDpadScale(result, a3);
  return result;
}


// ===== _ZN15MinecraftClient7setSizeEiif @ 0x1ecd80 =====
Screen *__fastcall MinecraftClient::setSize(MinecraftClient *this, int a2, int a3, float a4)
{
  int v8; // r3
  float v9; // s15
  int v10; // s12
  int v11; // s16
  Options *Options; // r0
  Options *v13; // r0
  float v14; // r0
  Screen *result; // r0
  int v16; // r0
  float v17; // r0

  MinecraftClient::transformResolution(this, (int *)this + 71, (int *)this + 72);
  *((_DWORD *)this + 71) = a2;
  *((_DWORD *)this + 72) = a3;
  if ( !a2 )
    *((_DWORD *)this + 71) = 240;
  if ( !a3 )
    *((_DWORD *)this + 72) = 140;
  if ( a4 != 0.0 )
  {
    v8 = *((_DWORD *)this + 71);
    Gui::GuiScale = a4;
    v9 = 1.0 / a4;
    goto LABEL_7;
  }
  if ( !(*(int (__fastcall **)(MinecraftClient *))(*(_DWORD *)this + 32))(this) )
  {
    v8 = *((_DWORD *)this + 71);
    if ( v8 >= 1000 )
      goto LABEL_13;
LABEL_15:
    if ( v8 < 800 )
    {
      if ( v8 < 400 )
      {
        v9 = 1.0;
        Gui::GuiScale = 1.0;
      }
      else
      {
        v9 = 0.5;
        Gui::GuiScale = 2.0;
      }
    }
    else
    {
      v9 = 0.33333;
      Gui::GuiScale = 3.0;
    }
    goto LABEL_7;
  }
  v16 = (*(int (__fastcall **)(MinecraftClient *))(*(_DWORD *)this + 32))(this);
  v17 = COERCE_FLOAT((*(int (__fastcall **)(int))(*(_DWORD *)v16 + 112))(v16));
  v8 = *((_DWORD *)this + 71);
  if ( v8 < 1000 )
    goto LABEL_15;
  if ( v17 <= 15.0 )
  {
LABEL_13:
    v9 = 0.25;
    Gui::GuiScale = 4.0;
    goto LABEL_7;
  }
  v9 = 0.16667;
  Gui::GuiScale = 6.0;
LABEL_7:
  v10 = v8;
  Gui::InvGuiScale = v9;
  v11 = (int)(float)(v9 * (float)*((int *)this + 72));
  Options = (Options *)MinecraftClient::getOptions(this);
  Options::onScreenSizeChanged(Options, *((_DWORD *)this + 71), *((_DWORD *)this + 72));
  v13 = (Options *)MinecraftClient::getOptions(this);
  v14 = COERCE_FLOAT(Options::getProgressValue(v13, (const Options::Option *)&Options::Option::DPAD_SCALE));
  MinecraftClient::setDpadScale(this, v14);
  result = (Screen *)*((_DWORD *)this + 19);
  if ( result )
  {
    Screen::setSize(result, (int)(float)((float)v10 * v9), v11);
    return (Screen *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 19) + 16))(*((_DWORD *)this + 19));
  }
  return result;
}


// ===== _ZN15MinecraftClient9setScreenEP6Screen @ 0x1ee568 =====
int *__fastcall MinecraftClient::setScreen(Screen **this, Screen *a2)
{
  Multitouch *v4; // r0
  Controller *v5; // r0
  int v6; // r1
  int v7; // r2
  float v8; // r3
  char *v9; // r0
  int *result; // r0
  Screen *v11; // r0
  unsigned int *v12; // r7
  unsigned int *v13; // r3
  unsigned int v14; // r2
  unsigned int *v15; // r3
  unsigned int v16; // r2

  v4 = (Multitouch *)Mouse::reset((Mouse *)this);
  v5 = (Controller *)Multitouch::reset(v4);
  v9 = Controller::reset(v5, v6, v7, v8);
  result = Multitouch::resetThisUpdate((Multitouch *)v9);
  if ( *((_BYTE *)this + 376) )
  {
    *(this + 95) = a2;
    *((_BYTE *)this + 377) = 1;
    return result;
  }
  if ( a2 )
  {
    result = (int *)((int (__fastcall *)(Screen *))a2->ext_data[4].private_data)(a2);
    if ( result )
      return result;
    result = (int *)*(this + 19);
    if ( !result )
      goto LABEL_7;
  }
  else
  {
    result = (int *)*(this + 19);
    if ( !result )
      return result;
  }
  (*(void (__fastcall **)(int *))(*result + 48))(result);
LABEL_7:
  v11 = (Screen *)operator new(0x10u);
  v12 = (unsigned int *)*(this + 20);
  v11->display = (struct _XDisplay *)(&dword_0 + 1);
  v11->root = 1;
  v11->width = (int)a2;
  v11->ext_data = (XExtData *)&off_431670;
  *(this + 19) = a2;
  *(this + 20) = v11;
  if ( v12 )
  {
    v13 = v12 + 1;
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v12 + 8))(v12);
      v15 = v12 + 2;
      __dmb(0xFu);
      do
        v16 = __ldrex(v15);
      while ( __strex(v16 - 1, v15) );
      __dmb(0xFu);
      if ( v16 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v12 + 12))(v12);
    }
    a2 = *(this + 19);
  }
  if ( !a2 )
    return (int *)MinecraftClient::grabMouse((int)this);
  MinecraftClient::releaseMouse((int)this);
  Screen::_init(
    *(this + 19),
    (MinecraftClient *)this,
    (int)(float)((float)(int)*(this + 71) * Gui::InvGuiScale),
    (int)(float)((float)(int)*(this + 72) * Gui::InvGuiScale));
  result = (int *)((int (__fastcall *)(_DWORD))(*(this + 19))->ext_data[5].number)(*(this + 19));
  if ( result )
  {
    result = (int *)*(this + 61);
    if ( result )
      return (int *)Level::saveGameData((Level *)result);
  }
  return result;
}


// ===== _ZN15MinecraftClient10handleBackEb @ 0x1eeae0 =====
int __fastcall MinecraftClient::handleBack(MinecraftClient *this, int a2)
{
  int v3; // r5
  int v4; // r1
  _DWORD *v5; // r0
  int v7; // r0

  if ( !*((_DWORD *)this + 61) )
  {
    v7 = *((_DWORD *)this + 19);
    if ( v7 )
      return (*(int (__fastcall **)(int, int))(*(_DWORD *)v7 + 40))(v7, a2);
    return 1;
  }
  if ( a2 )
    return 1;
  v3 = *((_DWORD *)this + 19);
  if ( v3 )
  {
    v4 = (*(int (__fastcall **)(_DWORD))(*(_DWORD *)v3 + 40))(*((_DWORD *)this + 19));
    if ( !v4 )
    {
      v5 = (_DWORD *)*((_DWORD *)this + 83);
      if ( v5[802] )
        (*(void (__fastcall **)(_DWORD *, _DWORD))(*v5 + 788))(v5, 0);
      else
        MinecraftClient::setScreen((Screen **)this, 0);
      return 1;
    }
  }
  else
  {
    ScreenChooser::setScreen(*((_DWORD *)this + 63), 3);
    return 0;
  }
  return v4;
}


// ===== _ZN15MinecraftClient16startLocalServerESsSs13LevelSettings @ 0x1eeb44 =====
int *__fastcall MinecraftClient::startLocalServer(Screen **a1, int a2, int a3, Screen ***a4)
{
  Screen **v7; // r5
  Screen **v8; // r3
  Screen **v9; // r6
  Screen **v10; // r1
  Screen **v11; // r2
  Screen ***v12; // r0
  Screen **v13; // r3
  Screen **v14; // r5
  Screen **v15; // r3
  Screen **v16; // r5
  Screen **v17; // r3
  Screen *v18; // r6
  int *result; // r0
  Screen **v21; // [sp+8h] [bp-48h] BYREF
  Screen **v22; // [sp+Ch] [bp-44h] BYREF
  Screen **v23; // [sp+10h] [bp-40h]
  Screen **v24; // [sp+14h] [bp-3Ch]
  Screen **v25; // [sp+18h] [bp-38h]
  Screen **v26; // [sp+1Ch] [bp-34h]
  Screen **v27; // [sp+20h] [bp-30h]
  Screen **v28; // [sp+24h] [bp-2Ch]
  Screen **v29; // [sp+28h] [bp-28h]
  _DWORD *v30[2]; // [sp+2Ch] [bp-24h] BYREF
  int (__fastcall *v31)(_DWORD *, _DWORD **, int); // [sp+34h] [bp-1Ch]
  void (__fastcall *v32)(Minecraft ***); // [sp+38h] [bp-18h]
  _DWORD *v33[2]; // [sp+3Ch] [bp-14h] BYREF
  int (__fastcall *v34)(_DWORD *, _DWORD **, int); // [sp+44h] [bp-Ch]
  void (__fastcall *v35)(Minecraft ***); // [sp+48h] [bp-8h]

  sub_3AB8DC(&v21, a2);
  sub_3AB8DC(&v22, a3);
  v7 = *a4;
  v8 = a4[2];
  v24 = a4[1];
  v9 = a4[3];
  v10 = a4[5];
  v27 = a4[4];
  v11 = a4[6];
  v25 = v8;
  v23 = v7;
  v29 = v11;
  v26 = v9;
  v28 = v10;
  v31 = 0;
  v12 = (Screen ***)operator new(0x28u);
  v12[3] = v23;
  v13 = v24;
  *v12 = a1;
  v14 = v21;
  v12[4] = v13;
  v15 = v25;
  v12[1] = v14;
  v16 = v22;
  v12[5] = v15;
  v30[0] = v12;
  v12[6] = v26;
  v12[7] = v27;
  v12[8] = v28;
  v17 = v29;
  v12[2] = v16;
  v32 = sub_1CE300;
  v12[9] = v17;
  v35 = sub_1CE300;
  v31 = sub_1CF798;
  v34 = sub_1CF798;
  sub_1CF798(v33, v30, 2);
  v18 = (Screen *)operator new(0xE8u);
  ProgressScreen::ProgressScreen((int)v18, 1, (int)v33);
  result = MinecraftClient::setScreen(a1, v18);
  if ( v34 )
    result = (int *)v34(v33, v33, 3);
  if ( v31 )
    return (int *)v31(v30, v30, 3);
  return result;
}


// ===== _ZN15MinecraftClient21updateScheduledScreenEv @ 0x1ef008 =====
int *__fastcall MinecraftClient::updateScheduledScreen(int *this)
{
  int *v1; // r4

  v1 = this;
  if ( *((_BYTE *)this + 377) )
  {
    this = MinecraftClient::setScreen((Screen **)this, (Screen *)*(this + 95));
    v1[95] = 0;
    *((_BYTE *)v1 + 377) = 0;
  }
  return this;
}


// ===== _ZN15MinecraftClient13freeResourcesEb @ 0x1ef2e8 =====
int __fastcall MinecraftClient::freeResources(LevelRenderer **this, int a2)
{
  Touch::StartMenuScreen *v4; // r5

  LevelRenderer::setLevel(*(this + 73), 0);
  ParticleEngine::setLevel(*(this + 75), 0);
  *(this + 82) = 0;
  *(this + 83) = 0;
  if ( a2 )
  {
    v4 = (Touch::StartMenuScreen *)operator new(0x250u);
    Touch::StartMenuScreen::StartMenuScreen(v4);
    MinecraftClient::setScreen((Screen **)this, (Screen *)v4);
  }
  return GameRenderer::setLevel(*(this + 74), 0);
}


// ===== _ZN15MinecraftClient9tickInputEv @ 0x1ef428 =====
int __fastcall MinecraftClient::tickInput(MinecraftClient *this)
{
  int v2; // r3
  int v3; // r0
  MouseHandler *v4; // r5
  TurnInput *v5; // r0
  int *v6; // r0
  int v7; // r3
  int *updated; // r0
  int v9; // r2
  int v10; // r6
  _DWORD *v11; // r4
  int *v12; // r0
  int result; // r0
  MouseHandler *v14; // r5
  TurnInput *v15; // r0
  Gui *v16; // r5
  Mouse *v17; // r6
  int v18; // r0
  int isInside; // r0
  int v20; // r10
  int v21; // r0
  int v22; // r3
  int v23; // r5
  int v24; // r6
  _BOOL4 v25; // r5
  int v26; // r0
  int v27; // r5
  int v28; // r1
  unsigned int v29; // r2
  Mouse *TimeMs; // r0
  int v31; // r2
  int v32; // r6
  _DWORD *v33; // r4
  int v34; // r5
  Inventory *v35; // r7
  int NumSlots; // r0
  int v37; // r0
  Gui *v38; // r7
  Mouse *v39; // r8
  int v40; // r0
  unsigned int *v41; // r3
  int v42; // r1
  unsigned int *v43; // r3
  int v44; // r1
  PauseScreen *v45; // [sp+4h] [bp-10h]
  ChatScreen *v46; // [sp+4h] [bp-10h]
  Screen *v47; // [sp+4h] [bp-10h]
  Screen *v48; // [sp+4h] [bp-10h]
  int v49[2]; // [sp+Ch] [bp-8h] BYREF

  v2 = *((_DWORD *)this + 81);
  v3 = *((_DWORD *)this + 80);
  if ( v2 )
  {
    *((_DWORD *)this + 80) = v2;
    *((_DWORD *)this + 81) = 0;
    if ( v3 )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 4))(v3);
      v3 = *((_DWORD *)this + 80);
    }
    else
    {
      v3 = v2;
    }
  }
  v4 = (MouseHandler *)*((_DWORD *)this + 79);
  v5 = (TurnInput *)(*(int (__fastcall **)(int))(*(_DWORD *)v3 + 28))(v3);
  MouseHandler::setTurnInput(v4, v5);
  v6 = (int *)*((_DWORD *)this + 19);
  if ( v6 && !*((_BYTE *)v6 + 72) )
  {
    v7 = *v6;
    *((_BYTE *)this + 376) = 1;
    (*(void (__fastcall **)(int *))(v7 + 20))(v6);
    *((_BYTE *)this + 376) = 0;
    updated = MinecraftClient::updateScheduledScreen((int *)this);
LABEL_7:
    Mouse::reset((Mouse *)updated);
    dword_FA5784 = Keyboard::_inputs;
    v9 = Keyboard::_inputText;
    v10 = dword_FA5778;
    if ( Keyboard::_inputText != dword_FA5778 )
    {
      v11 = (_DWORD *)Keyboard::_inputText;
      do
      {
        v12 = (int *)(*v11 - 12);
        if ( v12 != &dword_FAFC38 )
        {
          v41 = (unsigned int *)(*v11 - 4);
          __dmb(0xFu);
          do
            v42 = __ldrex(v41);
          while ( __strex(v42 - 1, v41) );
          __dmb(0xFu);
          if ( v42 <= 0 )
          {
            v47 = (Screen *)v9;
            operator delete(v12);
            v9 = (int)v47;
          }
        }
        v11 += 2;
      }
      while ( (_DWORD *)v10 != v11 );
    }
    dword_FA5778 = v9;
    Keyboard::_index = -1;
    Keyboard::_textIndex = -1;
    return -6016;
  }
  v14 = (MouseHandler *)*((_DWORD *)this + 79);
  v15 = (TurnInput *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 80) + 28))(*((_DWORD *)this + 80));
  updated = (int *)MouseHandler::setTurnInput(v14, v15);
  if ( !*((_DWORD *)this + 83) )
    goto LABEL_7;
  v16 = (Gui *)*((_DWORD *)this + 84);
  v17 = (Mouse *)Mouse::getX((Mouse *)updated);
  v18 = Mouse::getY(v17);
  isInside = Gui::isInside(v16, (int)v17, v18);
  v20 = isInside;
  while ( Mouse::next((Mouse *)isInside) )
  {
    isInside = getTimeMs() - *((_DWORD *)this + 16);
    if ( isInside <= 200 )
    {
      isInside = Mouse::getEvent((Mouse *)isInside);
      v34 = isInside;
      if ( *(_WORD *)(isInside + 8) == 257 )
      {
        v38 = (Gui *)*((_DWORD *)this + 84);
        v39 = (Mouse *)Mouse::getX((Mouse *)isInside);
        v40 = Mouse::getY(v39);
        isInside = (int)Gui::handleClick(v38, 1, (int)v39, v40);
      }
      if ( *(_BYTE *)(v34 + 8) == 3 )
      {
        v35 = *(Inventory **)(*((_DWORD *)this + 83) + 3256);
        NumSlots = Gui::getNumSlots(*((Gui **)this + 84));
        isInside = Inventory::selectSlot(
                     v35,
                     (*((_DWORD *)v35 + 8) - *(__int16 *)(v34 + 6) + NumSlots - 1) % (NumSlots - 1));
      }
    }
  }
  while ( 1 )
  {
    v21 = *((_DWORD *)this + 80);
    v22 = Keyboard::_index + 1;
    if ( Keyboard::_index + 1 >= (dword_FA5784 - Keyboard::_inputs) >> 3 )
      break;
    v23 = *(_DWORD *)(Keyboard::_inputs + 8 * v22);
    ++Keyboard::_index;
    v24 = *(unsigned __int8 *)(Keyboard::_inputs + 8 * v22 + 4);
    v25 = v23 == 1;
    v26 = (*(int (__fastcall **)(int))(*(_DWORD *)v21 + 24))(v21);
    (*(void (__fastcall **)(int, int, _BOOL4))(*(_DWORD *)v26 + 16))(v26, v24, v25);
    if ( v25 )
    {
      Gui::handleKeyPressed(*((MinecraftClient ***)this + 84), v24);
      if ( v24 == 255 )
      {
        if ( !*((_DWORD *)this + 19) )
        {
          v45 = (PauseScreen *)operator new(0xECu);
          PauseScreen::PauseScreen(v45, 1);
          MinecraftClient::setScreen((Screen **)this, (Screen *)v45);
        }
      }
      else if ( MinecraftClient::useController(this) && *(_DWORD *)(MinecraftClient::getOptions(this) + 48) == v24 )
      {
        v46 = (ChatScreen *)operator new(0xF4u);
        ChatScreen::ChatScreen(v46, 0);
        MinecraftClient::setScreen((Screen **)this, (Screen *)v46);
      }
    }
    if ( !*(_BYTE *)(MinecraftClient::getOptions(this) + 28)
      && !MinecraftClient::useController(this)
      && getTimeMs() - *((_DWORD *)this + 16) <= 200 )
    {
      if ( *(_DWORD *)(MinecraftClient::getOptions(this) + 128) == v24 )
      {
        if ( v25 )
        {
          v49[0] = 10;
          MinecraftClient::handleBuildAction((int)this, v49);
        }
        else
        {
          MinecraftClient::getOptions(this);
        }
      }
      else if ( *(_DWORD *)(MinecraftClient::getOptions(this) + 136) == v24 && v25 )
      {
        v49[0] = 17;
        MinecraftClient::handleBuildAction((int)this, v49);
      }
    }
  }
  v49[0] = 0;
  if ( (*(int (__fastcall **)(int))(*(_DWORD *)v21 + 20))(v21)
    && (v37 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 80) + 32))(*((_DWORD *)this + 80)),
        (v27 = (*(int (__fastcall **)(int, _DWORD, int *))(*(_DWORD *)v37 + 12))(v37, *((_DWORD *)this + 83), v49)) != 0) )
  {
    if ( (v49[0] & 2) == 0 )
      MinecraftClient::handleBuildAction((int)this, v49);
  }
  else
  {
    v27 = 0;
  }
  if ( *(_BYTE *)(MinecraftClient::getOptions(this) + 28) )
  {
    if ( Mouse::isButtonDown((Mouse *)((char *)&dword_0 + 1), v28) && !v20 )
      goto LABEL_49;
  }
  else if ( Keyboard::_states[*(_DWORD *)(MinecraftClient::getOptions(this) + 128)] == 1 )
  {
    goto LABEL_49;
  }
  LOBYTE(v29) = v27;
  if ( v27 )
  {
    if ( (v49[0] & 6) == 0 )
    {
      v29 = ((unsigned int)v49[0] >> 4) & 1;
      goto LABEL_38;
    }
LABEL_49:
    LOBYTE(v29) = 1;
  }
LABEL_38:
  MinecraftClient::handleMouseDown((ParticleEngine **)this, 1, v29);
  TimeMs = (Mouse *)getTimeMs();
  *((_DWORD *)this + 16) = TimeMs;
  result = Mouse::reset(TimeMs);
  dword_FA5784 = Keyboard::_inputs;
  v31 = Keyboard::_inputText;
  v32 = dword_FA5778;
  if ( Keyboard::_inputText != dword_FA5778 )
  {
    v33 = (_DWORD *)Keyboard::_inputText;
    do
    {
      result = *v33 - 12;
      if ( (int *)result != &dword_FAFC38 )
      {
        v43 = (unsigned int *)(*v33 - 4);
        __dmb(0xFu);
        do
          v44 = __ldrex(v43);
        while ( __strex(v44 - 1, v43) );
        __dmb(0xFu);
        if ( v44 <= 0 )
        {
          v48 = (Screen *)v31;
          operator delete((void *)result);
          v31 = (int)v48;
        }
      }
      v33 += 2;
    }
    while ( (_DWORD *)v32 != v33 );
  }
  dword_FA5778 = v31;
  Keyboard::_index = -1;
  Keyboard::_textIndex = -1;
  return result;
}


// ===== _ZN15MinecraftClient10resetInputEv @ 0x1ef80c =====
int *__fastcall MinecraftClient::resetInput(MinecraftClient *this)
{
  int *v1; // r2
  int v2; // r8
  int v3; // r5
  _DWORD *v4; // r4
  int *v5; // r0
  Controller *v6; // r0
  int v7; // r1
  int v8; // r2
  float v9; // r3
  char *v10; // r0
  unsigned int *v12; // r3
  int v13; // r1
  int *v14; // [sp+4h] [bp-10h]

  dword_FA5784 = Keyboard::_inputs;
  v1 = &Keyboard::_inputText;
  v2 = Keyboard::_inputText;
  v3 = dword_FA5778;
  if ( Keyboard::_inputText != dword_FA5778 )
  {
    v4 = (_DWORD *)Keyboard::_inputText;
    do
    {
      v5 = (int *)(*v4 - 12);
      if ( v5 != &dword_FAFC38 )
      {
        v12 = (unsigned int *)(*v4 - 4);
        __dmb(0xFu);
        do
          v13 = __ldrex(v12);
        while ( __strex(v13 - 1, v12) );
        __dmb(0xFu);
        if ( v13 <= 0 )
        {
          v14 = v1;
          operator delete(v5);
          v1 = v14;
        }
      }
      v4 += 2;
    }
    while ( (_DWORD *)v3 != v4 );
  }
  *(_DWORD *)&byte_4[(_DWORD)v1] = v2;
  Keyboard::_index = -1;
  Keyboard::_textIndex = -1;
  v6 = (Controller *)Mouse::reset((Mouse *)0xFFFFE880);
  v10 = Controller::reset(v6, v7, v8, v9);
  return Multitouch::resetThisUpdate((Multitouch *)v10);
}


// ===== _ZN15MinecraftClientC2EiPPc @ 0x1f57e0 =====
// Alternative name is '_ZN15MinecraftClientC1EiPPc'
void __fastcall MinecraftClient::MinecraftClient(MinecraftClient *this, int a2, char **a3)
{
  _DWORD *v4; // r6
  Options *v5; // r5
  _DWORD *v6; // r0
  void *v7; // r2
  MouseHandler *v8; // r6
  MouseHandler *v9; // r5
  int v10; // r0
  int v11; // r3

  Minecraft::Minecraft(this, a2, a3);
  *((_DWORD *)this + 71) = 1;
  *((_DWORD *)this + 72) = 1;
  *((_BYTE *)this + 364) = 1;
  *(_DWORD *)this = &off_431AF0;
  *((_DWORD *)this + 62) = &off_431BB0;
  *((_DWORD *)this + 63) = 0;
  *((_BYTE *)this + 256) = 0;
  *((_DWORD *)this + 65) = 0;
  *((_DWORD *)this + 66) = 0;
  *((_DWORD *)this + 67) = 0;
  *((_DWORD *)this + 68) = 0;
  *((_DWORD *)this + 69) = 0;
  *((_DWORD *)this + 70) = 0;
  *((_DWORD *)this + 73) = 0;
  *((_DWORD *)this + 74) = 0;
  *((_DWORD *)this + 75) = 0;
  *((_DWORD *)this + 76) = 0;
  *((_DWORD *)this + 77) = 0;
  *((_DWORD *)this + 78) = 0;
  *((_DWORD *)this + 79) = 0;
  *((_DWORD *)this + 80) = 0;
  *((_DWORD *)this + 81) = 0;
  *((_DWORD *)this + 82) = 0;
  *((_DWORD *)this + 83) = 0;
  *((_DWORD *)this + 84) = 0;
  *((_DWORD *)this + 85) = 0;
  *((_DWORD *)this + 86) = 0;
  *((_DWORD *)this + 87) = 0;
  *((_DWORD *)this + 88) = 0;
  *((_DWORD *)this + 89) = 0;
  *((_DWORD *)this + 90) = 0;
  *((_DWORD *)this + 92) = 0;
  *((_DWORD *)this + 93) = 0;
  *((_BYTE *)this + 376) = 0;
  *((_BYTE *)this + 377) = 0;
  *((_DWORD *)this + 95) = 0;
  *((_BYTE *)this + 384) = 0;
  *((_DWORD *)this + 97) = 0;
  *((_DWORD *)this + 99) = 0;
  v4 = (_DWORD *)operator new(0x148u);
  memset(v4, 0, 0x148u);
  v4[8] = &dword_FAFC44;
  v4[9] = &dword_FAFC44;
  v4[11] = &dword_FAFC44;
  v4[13] = &dword_FAFC44;
  v4[15] = &dword_FAFC44;
  v4[17] = &dword_FAFC44;
  v4[19] = &dword_FAFC44;
  v4[21] = &dword_FAFC44;
  v4[23] = &dword_FAFC44;
  v4[25] = &dword_FAFC44;
  v4[27] = &dword_FAFC44;
  v4[29] = &dword_FAFC44;
  v4[31] = &dword_FAFC44;
  v4[33] = &dword_FAFC44;
  v4[35] = &dword_FAFC44;
  v4[37] = &dword_FAFC44;
  v4[39] = &dword_FAFC44;
  v4[41] = &dword_FAFC44;
  v4[67] = &dword_FAFC44;
  v4[77] = &dword_FAFC44;
  v4[78] = &dword_FAFC44;
  v5 = (Options *)*((_DWORD *)this + 85);
  *((_DWORD *)this + 85) = v4;
  if ( v5 )
  {
    Options::~Options(v5);
    operator delete(v5);
  }
  bsd_signal();
  v6 = (_DWORD *)operator new(8u);
  v7 = (void *)*((_DWORD *)this + 97);
  *v6 = 1065353216;
  v6[1] = 1065353216;
  *((_DWORD *)this + 97) = v6;
  if ( v7 )
    operator delete(v7);
  v8 = (MouseHandler *)operator new(0x10u);
  MouseHandler::MouseHandler(v8);
  v9 = (MouseHandler *)*((_DWORD *)this + 79);
  *((_DWORD *)this + 79) = v8;
  if ( v9 )
  {
    MouseHandler::~MouseHandler(v9);
    operator delete(v9);
  }
  v10 = operator new(0x38u);
  *(_DWORD *)(v10 + 12) = 0;
  *(_DWORD *)(v10 + 16) = 0;
  *(_DWORD *)(v10 + 20) = 0;
  *(_DWORD *)(v10 + 24) = 0;
  *(_DWORD *)(v10 + 28) = 0;
  *(_DWORD *)(v10 + 32) = 0;
  *(_DWORD *)(v10 + 36) = 0;
  *(_DWORD *)(v10 + 40) = 0;
  *(_DWORD *)(v10 + 44) = 0;
  *(_DWORD *)(v10 + 48) = 0;
  *(_DWORD *)(v10 + 52) = 0;
  *(_QWORD *)(v10 + 48) = 0xBFF0000000000000LL;
  *(_BYTE *)(v10 + 28) = 0;
  *(_DWORD *)(v10 + 4) = 0;
  *(_BYTE *)(v10 + 29) = 0;
  *(_DWORD *)(v10 + 8) = 0;
  *(_BYTE *)(v10 + 30) = 0;
  *(_DWORD *)(v10 + 12) = 0;
  *(_BYTE *)(v10 + 31) = 0;
  *(_DWORD *)(v10 + 20) = 0;
  *(_BYTE *)(v10 + 32) = 0;
  *(_DWORD *)(v10 + 24) = 0;
  *(_BYTE *)(v10 + 33) = 0;
  *(_DWORD *)v10 = &off_42D260;
  *(_DWORD *)(v10 + 16) = &off_42D28C;
  *(_DWORD *)(v10 + 36) = &off_42D2B8;
  *(_DWORD *)(v10 + 40) = &off_42D2D0;
  v11 = *((_DWORD *)this + 80);
  *((_DWORD *)this + 80) = v10;
  if ( v11 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v11 + 4))(v11);
}


// ===== _ZN15MinecraftClient10handleBackEv @ 0x1f59e8 =====
void __fastcall MinecraftClient::handleBack(MinecraftClient *this)
{
  _DWORD *v1; // r3
  int v3; // r1
  _DWORD *v4; // r0

  v1 = (_DWORD *)*((_DWORD *)this + 68);
  if ( v1 == *((_DWORD **)this + 70) )
  {
    std::vector<bool>::_M_insert_aux((int)this + 264, *((int **)this + 68), *((_DWORD *)this + 69), 0);
  }
  else
  {
    v3 = *((_DWORD *)this + 69);
    v4 = (_DWORD *)(v3 + 1);
    if ( v3 == 31 )
      v4 = v1 + 1;
    else
      *((_DWORD *)this + 69) = v4;
    if ( v3 == 31 )
    {
      *((_DWORD *)this + 68) = v4;
      *((_DWORD *)this + 69) = 0;
    }
    *v1 &= ~(1 << v3);
  }
}


// ===== _ZN15MinecraftClient4initEv @ 0x20ac68 =====
void __fastcall MinecraftClient::init(Textures **this)
{
  int v2; // r0
  int v3; // r0
  Screen **v4; // r0
  int v5; // r8
  float *v6; // r10
  int v7; // s12
  float v8; // s15
  _DWORD *v9; // r0
  int v10; // r8
  _DWORD *v11; // r0
  int v12; // r3
  unsigned int *v13; // r2
  unsigned int v14; // r1
  Screen **v15; // r0
  _DWORD *v16; // r0
  int v17; // r10
  _DWORD *v18; // r0
  int v19; // r3
  unsigned int *v20; // r2
  unsigned int v21; // r1
  Screen **v22; // r0
  unsigned int *v23; // r3
  unsigned int v24; // lr
  Options *v25; // r3
  unsigned int *v26; // r2
  unsigned int v27; // r1
  unsigned int *v28; // r3
  unsigned int v29; // lr
  I18n *v30; // r0
  Options *v31; // r3
  unsigned int *v32; // r2
  unsigned int v33; // r1
  AppPlatform *v34; // r10
  Textures *v35; // r8
  Textures *v36; // r10
  GameStore *v37; // r10
  int v38; // r0
  int v39; // r10
  Textures *v40; // r8
  int v41; // r0
  Screen **v42; // r0
  FILE *v43; // r0
  FILE *v44; // r8
  int *v45; // r2
  FILE *v46; // r10
  int RawTimeS; // r0
  int v48; // r3
  int *v49; // r2
  unsigned int v50; // r0
  unsigned int v51; // r2
  int *v52; // r3
  int v53; // r1
  int v54; // r1
  int *v55; // r2
  int v56; // r3
  int v57; // r0
  Screen ***v58; // r4
  int v59; // r1
  char *v60; // r3
  char *v61; // r0
  int v62; // r0
  Options *v63; // r0
  int v64; // r0
  int v65; // r0
  int v66; // r8
  int v67; // r0
  Textures *v68; // r8
  int v69; // r0
  ExternalServerFile *v70; // r0
  int v71; // r0
  Textures *v72; // r10
  int v73; // r10
  FireTexture *DynamicTexture; // r0
  int v75; // r10
  FireTexture *v76; // r0
  int v77; // r10
  FireTexture *v78; // r0
  int v79; // r10
  FireTexture *v80; // r0
  int v81; // r10
  FireTexture *v82; // r0
  Screen **v83; // r0
  Screen **v84; // r0
  unsigned int *v85; // r10
  Textures ***v86; // r0
  Screen **v87; // r0
  int v88; // r8
  FoliageColor *TextureData; // r0
  const ImageData *v90; // r1
  Screen **v91; // r0
  int v92; // r8
  FoliageColor *v93; // r0
  const ImageData *v94; // r1
  Screen **v95; // r0
  Screen **v96; // r0
  int v97; // r0
  Gui *v98; // r8
  int v99; // r0
  Textures ***v100; // r0
  MinecraftClient *v101; // r1
  void *v102; // r3
  unsigned int *v103; // r3
  unsigned int v104; // lr
  int v105; // r8
  Options *v106; // r3
  unsigned int *v107; // r2
  unsigned int v108; // r1
  int v109; // r0
  GameRenderer *v110; // r9
  GameRenderer *v111; // r8
  Textures *v112; // r8
  Level *v113; // r10
  ParticleEngine *v114; // r9
  RenderMaterialGroup **v115; // r8
  int v116; // r0
  int v117; // r9
  int v118; // r10
  Textures *v119; // r8
  Screen **v120; // r0
  int v121; // r0
  Options *v122; // r0
  int LevelSource; // r0
  SoundEngine *v124; // r8
  int v125; // r0
  Options *v126; // r0
  int v127; // r0
  int v128; // r3
  int v129; // r0
  int *v130; // r9
  int *v131; // r5
  int v132; // r3
  void *v133; // r0
  int *v134; // r0
  int *v135; // r0
  void *v136; // r0
  int *v137; // r10
  int *v138; // r8
  int *v139; // r9
  int *v140; // r0
  char *v141; // r0
  void *v142; // r0
  unsigned int *v143; // r3
  int v144; // r2
  int v145; // r10
  Screen **v146; // r0
  unsigned int *v147; // r3
  int v148; // r2
  Options *v149; // r3
  unsigned int *v150; // r2
  unsigned int v151; // r1
  Options *v152; // r3
  unsigned int *v153; // r2
  unsigned int v154; // r1
  Options *v155; // r3
  unsigned int *v156; // r2
  unsigned int v157; // r1
  Options *v158; // r3
  unsigned int *v159; // r2
  unsigned int v160; // r1
  Options *v161; // r3
  unsigned int *v162; // r2
  unsigned int v163; // r1
  unsigned int *v164; // r3
  int v165; // r2
  unsigned int *v166; // r3
  int v167; // r2
  unsigned int *v168; // r3
  int v169; // r2
  unsigned int *v170; // r3
  int v171; // r2
  unsigned int *v172; // r3
  int v173; // r2
  unsigned int *v174; // r3
  int v175; // r2
  unsigned int *v176; // r3
  int v177; // r2
  unsigned int *v178; // r3
  int v179; // r2
  unsigned int *v180; // r3
  int v181; // r2
  unsigned int *v182; // r3
  int v183; // r2
  unsigned int *v184; // r3
  int v185; // r2
  unsigned int *v186; // r3
  int v187; // r2
  unsigned int *v188; // r3
  int v189; // r2
  unsigned int *v190; // r3
  int v191; // r2
  unsigned int *v192; // r3
  int v193; // r2
  unsigned int *v194; // r3
  int v195; // r2
  int v196; // [sp+0h] [bp-A3Ch]
  Options *Options; // [sp+Ch] [bp-A30h]
  Options *v198; // [sp+Ch] [bp-A30h]
  Options *v199; // [sp+Ch] [bp-A30h]
  Options *v200; // [sp+Ch] [bp-A30h]
  Options *v201; // [sp+Ch] [bp-A30h]
  Options *v202; // [sp+Ch] [bp-A30h]
  Options *v203; // [sp+Ch] [bp-A30h]
  GameStore *v204; // [sp+10h] [bp-A2Ch]
  char *v205; // [sp+14h] [bp-A28h]
  unsigned int *v206; // [sp+14h] [bp-A28h]
  unsigned int *v207; // [sp+14h] [bp-A28h]
  unsigned __int8 v208; // [sp+20h] [bp-A1Ch]
  Textures ***v209; // [sp+28h] [bp-A14h] BYREF
  int v210; // [sp+2Ch] [bp-A10h]
  int v211; // [sp+30h] [bp-A0Ch]
  Semaphore *(__fastcall *v212)(MinecraftClient ***); // [sp+34h] [bp-A08h]
  int v213; // [sp+3Ch] [bp-A00h] BYREF
  int v214; // [sp+40h] [bp-9FCh] BYREF
  char *filename; // [sp+44h] [bp-9F8h] BYREF
  int *v216; // [sp+48h] [bp-9F4h] BYREF
  int *v217; // [sp+4Ch] [bp-9F0h]
  int v218; // [sp+50h] [bp-9ECh]
  int v219; // [sp+54h] [bp-9E8h] BYREF
  unsigned int v220; // [sp+58h] [bp-9E4h]
  int v221; // [sp+5Ch] [bp-9E0h]
  int v222; // [sp+60h] [bp-9DCh]
  int v223; // [sp+64h] [bp-9D8h]
  int v224; // [sp+68h] [bp-9D4h]
  int v225; // [sp+6Ch] [bp-9D0h]
  _DWORD v226[401]; // [sp+3E0h] [bp-65Ch] BYREF
  Textures ***v227; // [sp+A24h] [bp-18h] BYREF
  int v228; // [sp+A28h] [bp-14h]
  int (__fastcall *v229)(void **, void **, int); // [sp+A2Ch] [bp-10h]
  Semaphore *(__fastcall *v230)(MinecraftClient ***); // [sp+A30h] [bp-Ch]

  v205 = (char *)(this + 25);
  v2 = (*((int (__fastcall **)(Textures **))*this + 8))(this);
  v3 = (*(int (__fastcall **)(int))(*(_DWORD *)v2 + 72))(v2);
  sub_3AB8DC(&v219, v3);
  sub_3AB500(&v219, "/games/com.mojang/minecraftpe", 29);
  sub_3A9DD0(v205, &v219);
  v4 = (Screen **)(v219 - 12);
  if ( (int *)(v219 - 12) != &dword_FAFC38 )
  {
    v172 = (unsigned int *)(v219 - 4);
    __dmb(0xFu);
    do
      v173 = __ldrex(v172);
    while ( __strex(v173 - 1, v172) );
    __dmb(0xFu);
    if ( v173 <= 0 )
      operator delete(v4);
  }
  File::createFolder(v205);
  v5 = 0;
  v6 = Mth::_sin;
  do
  {
    v7 = v5++;
    v8 = sin((float)((float)v7 * (float)(1.0 / 10430.0)));
    *v6++ = v8;
  }
  while ( v5 != 0x10000 );
  sub_3AC20C(&v213, "images/", &v219);
  sub_3AB8DC(&v219, &v213);
  sub_3AB500(&v219, "terrain.meta", 12);
  v9 = (_DWORD *)operator new(0x38u);
  v10 = (int)v9;
  if ( v9 )
    TextureAtlas::TextureAtlas(v9, (int)&v219, 0);
  v11 = (_DWORD *)operator new(0x14u);
  if ( v11 )
  {
    v11[1] = 1;
    v11[2] = 1;
    v11[3] = v10;
    *v11 = &off_4316B0;
  }
  v12 = dword_FA5B98;
  Minecraft::_terrainTextureAtlas = v10;
  dword_FA5B98 = (int)v11;
  if ( v12 )
  {
    v13 = (unsigned int *)(v12 + 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 == 1 )
    {
      v203 = (Options *)v12;
      (*(void (__fastcall **)(int))(*(_DWORD *)v12 + 8))(v12);
      v161 = v203;
      __dmb(0xFu);
      v162 = (unsigned int *)((char *)v161 + 8);
      do
        v163 = __ldrex(v162);
      while ( __strex(v163 - 1, v162) );
      __dmb(0xFu);
      if ( v163 == 1 )
        (*(void (__fastcall **)(Options *))(*(_DWORD *)v203 + 12))(v203);
    }
  }
  v15 = (Screen **)(v219 - 12);
  if ( (int *)(v219 - 12) != &dword_FAFC38 )
  {
    v192 = (unsigned int *)(v219 - 4);
    __dmb(0xFu);
    do
      v193 = __ldrex(v192);
    while ( __strex(v193 - 1, v192) );
    __dmb(0xFu);
    if ( v193 <= 0 )
      operator delete(v15);
  }
  sub_3AB8DC(&v219, &v213);
  sub_3AB500(&v219, "items.meta", 10);
  v16 = (_DWORD *)operator new(0x38u);
  v17 = (int)v16;
  if ( v16 )
    TextureAtlas::TextureAtlas(v16, (int)&v219, 1);
  v18 = (_DWORD *)operator new(0x14u);
  if ( v18 )
  {
    v18[1] = 1;
    v18[2] = 1;
    v18[3] = v17;
    *v18 = &off_4316B0;
  }
  v19 = dword_FA5B90;
  Minecraft::_itemsTextureAtlas = v17;
  dword_FA5B90 = (int)v18;
  if ( v19 )
  {
    v20 = (unsigned int *)(v19 + 4);
    __dmb(0xFu);
    do
      v21 = __ldrex(v20);
    while ( __strex(v21 - 1, v20) );
    __dmb(0xFu);
    if ( v21 == 1 )
    {
      v201 = (Options *)v19;
      (*(void (__fastcall **)(int))(*(_DWORD *)v19 + 8))(v19);
      v155 = v201;
      __dmb(0xFu);
      v156 = (unsigned int *)((char *)v155 + 8);
      do
        v157 = __ldrex(v156);
      while ( __strex(v157 - 1, v156) );
      __dmb(0xFu);
      if ( v157 == 1 )
        (*(void (__fastcall **)(Options *))(*(_DWORD *)v201 + 12))(v201);
    }
  }
  v22 = (Screen **)(v219 - 12);
  if ( (int *)(v219 - 12) != &dword_FAFC38 )
  {
    v170 = (unsigned int *)(v219 - 4);
    __dmb(0xFu);
    do
      v171 = __ldrex(v170);
    while ( __strex(v171 - 1, v170) );
    __dmb(0xFu);
    if ( v171 <= 0 )
      operator delete(v22);
  }
  TextureAtlas::load((TextureAtlas *)Minecraft::_terrainTextureAtlas, (Minecraft *)this);
  TextureAtlas::load((TextureAtlas *)Minecraft::_itemsTextureAtlas, (Minecraft *)this);
  v219 = Minecraft::_terrainTextureAtlas;
  v220 = dword_FA5B98;
  if ( dword_FA5B98 )
  {
    v23 = (unsigned int *)(dword_FA5B98 + 4);
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 + 1, v23) );
    __dmb(0xFu);
  }
  Tile::setTextureAtlas(&v219);
  v25 = (Options *)v220;
  if ( v220 )
  {
    v26 = (unsigned int *)(v220 + 4);
    __dmb(0xFu);
    do
      v27 = __ldrex(v26);
    while ( __strex(v27 - 1, v26) );
    __dmb(0xFu);
    if ( v27 == 1 )
    {
      v202 = v25;
      (*(void (__fastcall **)(Options *))(*(_DWORD *)v25 + 8))(v25);
      v158 = v202;
      __dmb(0xFu);
      v159 = (unsigned int *)((char *)v158 + 8);
      do
        v160 = __ldrex(v159);
      while ( __strex(v160 - 1, v159) );
      __dmb(0xFu);
      if ( v160 == 1 )
        (*(void (__fastcall **)(Options *))(*(_DWORD *)v202 + 12))(v202);
    }
  }
  v219 = Minecraft::_itemsTextureAtlas;
  v220 = dword_FA5B90;
  if ( dword_FA5B90 )
  {
    v28 = (unsigned int *)(dword_FA5B90 + 4);
    __dmb(0xFu);
    do
      v29 = __ldrex(v28);
    while ( __strex(v29 + 1, v28) );
    __dmb(0xFu);
  }
  v30 = (I18n *)Item::setTextureAtlas(&v219);
  v31 = (Options *)v220;
  if ( v220 )
  {
    v32 = (unsigned int *)(v220 + 4);
    __dmb(0xFu);
    do
      v33 = __ldrex(v32);
    while ( __strex(v33 - 1, v32) );
    __dmb(0xFu);
    if ( v33 == 1 )
    {
      v200 = v31;
      (*(void (__fastcall **)(Options *))(*(_DWORD *)v31 + 8))(v31);
      v152 = v200;
      __dmb(0xFu);
      v153 = (unsigned int *)((char *)v152 + 8);
      do
      {
        v154 = __ldrex(v153);
        v30 = (I18n *)(v154 - 1);
      }
      while ( __strex(v154 - 1, v153) );
      __dmb(0xFu);
      if ( v154 == 1 )
        v30 = (I18n *)(*(int (__fastcall **)(Options *))(*(_DWORD *)v200 + 12))(v200);
    }
  }
  I18n::loadLanguages(v30);
  Options = (Options *)MinecraftClient::getOptions((MinecraftClient *)this);
  v34 = (AppPlatform *)(*((int (__fastcall **)(Textures **))*this + 8))(this);
  v35 = (Textures *)operator new(0x64u);
  Textures::Textures(v35, Options, v34);
  v36 = *(this + 77);
  *(this + 77) = v35;
  if ( v36 )
  {
    Textures::~Textures(v36);
    operator delete(v36);
  }
  v37 = (GameStore *)operator new(0x44u);
  GameStore::GameStore(v37);
  v38 = (int)*(this + 89);
  *(this + 89) = v37;
  if ( v38 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v38 + 4))(v38);
    v204 = *(this + 89);
  }
  else
  {
    v204 = v37;
  }
  v39 = (int)*(this + 77);
  sub_3AB8DC(&v219, v205);
  sub_3AB500(&v219, "/custom.png", 11);
  v40 = (Textures *)operator new(0x54u);
  SkinRepository::SkinRepository(v40, v204, v39, &v219);
  v41 = (int)*(this + 90);
  *(this + 90) = v40;
  if ( v41 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v41 + 4))(v41);
  v42 = (Screen **)(v219 - 12);
  if ( (int *)(v219 - 12) != &dword_FAFC38 )
  {
    v168 = (unsigned int *)(v219 - 4);
    __dmb(0xFu);
    do
      v169 = __ldrex(v168);
    while ( __strex(v169 - 1, v168) );
    __dmb(0xFu);
    if ( v169 <= 0 )
      operator delete(v42);
  }
  sub_3AB8DC(&filename, v205);
  sub_3AB500(&filename, "/clientId.txt", 13);
  v216 = 0;
  v43 = fopen(filename, "r");
  v44 = v43;
  if ( !v43 || (fscanf(v43, "%d", &v216), fclose(v44), (v45 = v216) == 0) )
  {
    v46 = fopen(filename, "w");
    if ( v46 )
    {
      RawTimeS = getRawTimeS();
      v48 = 1;
      v49 = &v219;
      v50 = 1000 * RawTimeS;
      v208 = v50;
      v220 = v50;
      do
      {
        ++v49;
        v50 = v48 + 1812433253 * (v50 ^ (v50 >> 30));
        ++v48;
        v49[1] = v50;
      }
      while ( v48 != 624 );
      v51 = v220;
      v52 = &v219;
      while ( 1 )
      {
        v53 = v52[2];
        ++v52;
        *v52 = v52[397] ^ ((v53 & 0x7FFFFFFF | v51 & 0x80000000) >> 1) ^ Random::genrand_int32(void)::mag01[v53 & 1];
        if ( v52 == v226 )
          break;
        v51 = v53;
      }
      v54 = v226[1];
      v55 = &v219;
      v56 = 0;
      while ( 1 )
      {
        v57 = v55[229];
        v58 = (Screen ***)((char *)&v219 + v56);
        v56 += 4;
        ++v55;
        v55[227] = (unsigned int)v58[1]
                 ^ ((v57 & 0x7FFFFFFF | v54 & 0x80000000) >> 1)
                 ^ Random::genrand_int32(void)::mag01[v57 & 1];
        if ( v56 == 1584 )
          break;
        v54 = v57;
      }
      v59 = v220 ^ (v220 >> 11);
      v216 = (int *)(v208
                   + (((((v59 << 7) & 0x9D2C5680 ^ v59) << 15)
                     & 0xEFC60000
                     ^ (v59 << 7)
                     & 0x9D2C5680
                     ^ v59
                     ^ (((((v59 << 7) & 0x9D2C5680 ^ v59) << 15) & 0xEFC60000 ^ (v59 << 7) & 0x9D2C5680 ^ v59) >> 18)) >> 1 << 8));
      fprintf(v46, "%d", v216);
      fclose(v46);
    }
    v45 = v216;
  }
  v60 = filename;
  *(this + 99) = (Textures *)v45;
  v61 = v60 - 12;
  if ( v60 - 12 != (char *)&dword_FAFC38 )
  {
    v178 = (unsigned int *)(v60 - 4);
    __dmb(0xFu);
    do
      v179 = __ldrex(v178);
    while ( __strex(v179 - 1, v178) );
    __dmb(0xFu);
    if ( v179 <= 0 )
      operator delete(v61);
  }
  v62 = MinecraftClient::getOptions((MinecraftClient *)this);
  Options::init(v62, this, v205);
  v63 = (Options *)MinecraftClient::getOptions((MinecraftClient *)this);
  Options::update(v63);
  v64 = MinecraftClient::getOptions((MinecraftClient *)this);
  Minecraft::init(this, v64 + 268);
  v65 = MinecraftClient::getOptions((MinecraftClient *)this);
  I18n::chooseLanguage(v65 + 32);
  MinecraftClient::initGLStates((MinecraftClient *)this);
  Tessellator::init((Tessellator *)Tessellator::instance);
  v66 = (int)*(this + 18);
  v67 = MinecraftClient::getOptions((MinecraftClient *)this);
  sub_3AB964(v66, v67 + 268);
  v68 = (Textures *)operator new(0x1Cu);
  ExternalServerFile::ExternalServerFile(v68, v205);
  v69 = (int)*(this + 76);
  *(this + 76) = v68;
  if ( v69 )
  {
    sub_1D0FF0(v69);
    v70 = *(this + 76);
  }
  else
  {
    v70 = v68;
  }
  ExternalServerFile::load(v70);
  v71 = (*((int (__fastcall **)(Textures **))*this + 8))(this);
  v198 = (Options *)(*(int (__fastcall **)(int))(*(_DWORD *)v71 + 72))(v71);
  v72 = (Textures *)operator new(8u);
  ExternalFileLevelStorageSource::ExternalFileLevelStorageSource(v72, v198);
  *(this + 22) = v72;
  *((_BYTE *)this + 92) = 0;
  ClientSkinInfoData::textures = (int)*(this + 77);
  v73 = ClientSkinInfoData::textures;
  DynamicTexture = TickingTextureFactory::createDynamicTexture(0, Minecraft::_terrainTextureAtlas);
  Textures::addTickingTexture(v73, (int)DynamicTexture);
  v75 = (int)*(this + 77);
  v76 = TickingTextureFactory::createDynamicTexture(1, Minecraft::_terrainTextureAtlas);
  Textures::addTickingTexture(v75, (int)v76);
  v77 = (int)*(this + 77);
  v78 = TickingTextureFactory::createDynamicTexture(2, Minecraft::_terrainTextureAtlas);
  Textures::addTickingTexture(v77, (int)v78);
  v79 = (int)*(this + 77);
  v80 = TickingTextureFactory::createDynamicTexture(3, Minecraft::_terrainTextureAtlas);
  Textures::addTickingTexture(v79, (int)v80);
  v81 = (int)*(this + 77);
  v82 = TickingTextureFactory::createDynamicTexture(4, Minecraft::_terrainTextureAtlas);
  Textures::addTickingTexture(v81, (int)v82);
  Textures::loadDynamicTextures(*(this + 77));
  if ( SkinRepository::hasValidCustomSkin(*(this + 90)) )
  {
    v145 = (int)*(this + 77);
    SkinRepository::getCustomSkinPath((SkinRepository *)&v219);
    v196 = 0;
    Textures::loadTexture(v145, (const void **)&v219, 0, 0);
    v146 = (Screen **)(v219 - 12);
    if ( (int *)(v219 - 12) != &dword_FAFC38 )
    {
      v147 = (unsigned int *)(v219 - 4);
      __dmb(0xFu);
      do
        v148 = __ldrex(v147);
      while ( __strex(v148 - 1, v147) );
      __dmb(0xFu);
      if ( v148 <= 0 )
        operator delete(v146);
    }
  }
  v206 = (unsigned int *)*(this + 77);
  sub_3AC20C(&v219, "startup.images", &filename);
  v229 = 0;
  v209 = v227;
  v210 = v228;
  v211 = 0;
  v212 = v230;
  Textures::loadList(v206, &v219, (int)&v209);
  if ( v229 )
    v229((void **)&v227, (void **)&v227, 3);
  v83 = (Screen **)(v219 - 12);
  if ( (int *)(v219 - 12) != &dword_FAFC38 )
  {
    v180 = (unsigned int *)(v219 - 4);
    __dmb(0xFu);
    do
      v181 = __ldrex(v180);
    while ( __strex(v181 - 1, v180) );
    __dmb(0xFu);
    if ( v181 <= 0 )
      operator delete(v83);
  }
  v207 = (unsigned int *)*(this + 77);
  sub_3AC20C(&v219, "background.images", &filename);
  v229 = 0;
  v209 = v227;
  v210 = v228;
  v211 = 0;
  v212 = v230;
  Textures::loadList(v207, &v219, (int)&v209);
  if ( v229 )
    v229((void **)&v227, (void **)&v227, 3);
  v84 = (Screen **)(v219 - 12);
  if ( (int *)(v219 - 12) != &dword_FAFC38 )
  {
    v188 = (unsigned int *)(v219 - 4);
    __dmb(0xFu);
    do
      v189 = __ldrex(v188);
    while ( __strex(v189 - 1, v188) );
    __dmb(0xFu);
    if ( v189 <= 0 )
      operator delete(v84);
  }
  v85 = (unsigned int *)*(this + 77);
  sub_3AC20C(&v219, "ingame.images", &filename);
  v229 = 0;
  v86 = (Textures ***)operator new(4u);
  *v86 = this;
  v227 = v86;
  v230 = sub_1DBF6C;
  v229 = sub_1C68E0;
  Textures::loadList(v85, &v219, (int)&v227);
  if ( v229 )
    v229((void **)&v227, (void **)&v227, 3);
  v87 = (Screen **)(v219 - 12);
  if ( (int *)(v219 - 12) != &dword_FAFC38 )
  {
    v186 = (unsigned int *)(v219 - 4);
    __dmb(0xFu);
    do
      v187 = __ldrex(v186);
    while ( __strex(v187 - 1, v186) );
    __dmb(0xFu);
    if ( v187 <= 0 )
      operator delete(v87);
  }
  v88 = (int)*(this + 77);
  sub_3AC20C(&v219, "colormap/grass.png", &filename);
  TextureData = (FoliageColor *)Textures::getTextureData(v88, (const void **)&v219);
  FoliageColor::setGrassColors(TextureData, v90);
  v91 = (Screen **)(v219 - 12);
  if ( (int *)(v219 - 12) != &dword_FAFC38 )
  {
    v184 = (unsigned int *)(v219 - 4);
    __dmb(0xFu);
    do
      v185 = __ldrex(v184);
    while ( __strex(v185 - 1, v184) );
    __dmb(0xFu);
    if ( v185 <= 0 )
      operator delete(v91);
  }
  v92 = (int)*(this + 77);
  sub_3AC20C(&v219, "colormap/foliage.png", &filename);
  v93 = (FoliageColor *)Textures::getTextureData(v92, (const void **)&v219);
  FoliageColor::setFoliageColors(v93, v94);
  v95 = (Screen **)(v219 - 12);
  if ( (int *)(v219 - 12) != &dword_FAFC38 )
  {
    v182 = (unsigned int *)(v219 - 4);
    __dmb(0xFu);
    do
      v183 = __ldrex(v182);
    while ( __strex(v183 - 1, v182) );
    __dmb(0xFu);
    if ( v183 <= 0 )
      operator delete(v95);
  }
  sub_3AC20C(&v219, "materials/common.json", &filename);
  RenderMaterialGroup::loadList((RenderMaterialGroup *)&RenderMaterialGroup::common, (int)&v219);
  v96 = (Screen **)(v219 - 12);
  if ( (int *)(v219 - 12) != &dword_FAFC38 )
  {
    v176 = (unsigned int *)(v219 - 4);
    __dmb(0xFu);
    do
      v177 = __ldrex(v176);
    while ( __strex(v177 - 1, v176) );
    __dmb(0xFu);
    if ( v177 <= 0 )
      operator delete(v96);
  }
  v97 = MinecraftClient::getOptions((MinecraftClient *)this);
  MinecraftClient::_reloadFancy((MinecraftClient *)this, *(unsigned __int8 *)(v97 + 26));
  v98 = (Gui *)operator new(0x260u);
  Gui::Gui(v98, (MinecraftClient *)this);
  v99 = (int)*(this + 84);
  *(this + 84) = v98;
  if ( v99 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v99 + 4))(v99);
  *((_BYTE *)this + 392) = 0;
  v100 = (Textures ***)operator new(4u);
  *v100 = this;
  v102 = *(this + 63);
  *(this + 63) = (Textures *)v100;
  if ( v102 )
    operator delete(v102);
  EntityRenderDispatcher::create((EntityRenderDispatcher *)this, v101);
  v219 = Minecraft::_terrainTextureAtlas;
  v220 = dword_FA5B98;
  if ( dword_FA5B98 )
  {
    v103 = (unsigned int *)(dword_FA5B98 + 4);
    __dmb(0xFu);
    do
      v104 = __ldrex(v103);
    while ( __strex(v104 + 1, v103) );
    __dmb(0xFu);
  }
  v105 = operator new(0x4D8u);
  LevelRenderer::LevelRenderer(v105, (int)this, &v219);
  v106 = (Options *)v220;
  if ( v220 )
  {
    v107 = (unsigned int *)(v220 + 4);
    __dmb(0xFu);
    do
      v108 = __ldrex(v107);
    while ( __strex(v108 - 1, v107) );
    __dmb(0xFu);
    if ( v108 == 1 )
    {
      v199 = v106;
      (*(void (__fastcall **)(Options *))(*(_DWORD *)v106 + 8))(v106);
      v149 = v199;
      __dmb(0xFu);
      v150 = (unsigned int *)((char *)v149 + 8);
      do
        v151 = __ldrex(v150);
      while ( __strex(v151 - 1, v150) );
      __dmb(0xFu);
      if ( v151 == 1 )
        (*(void (__fastcall **)(Options *))(*(_DWORD *)v199 + 12))(v199);
    }
  }
  v109 = (int)*(this + 73);
  *(this + 73) = (Textures *)v105;
  if ( v109 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v109 + 4))(v109);
  v110 = (GameRenderer *)operator new(0x134u);
  GameRenderer::GameRenderer(v110, (MinecraftClient *)this);
  v111 = *(this + 74);
  *(this + 74) = v110;
  if ( v111 )
  {
    GameRenderer::~GameRenderer(v111);
    operator delete(v111);
  }
  v112 = *(this + 77);
  v113 = *(this + 61);
  v114 = (ParticleEngine *)operator new(0xF10u);
  ParticleEngine::ParticleEngine(v114, v113, v112);
  v115 = (RenderMaterialGroup **)*(this + 75);
  *(this + 75) = v114;
  if ( v115 )
  {
    ParticleEngine::~ParticleEngine(v115);
    operator delete(v115);
  }
  v116 = MinecraftClient::getOptions((MinecraftClient *)this);
  v117 = (int)*(this + 77);
  v118 = v116;
  sub_3AC20C(&v219, "font/default8.png", &v216);
  v119 = (Textures *)operator new(0x900u);
  Font::Font(v119, v118, &v219, v117, v196);
  v120 = (Screen **)(v219 - 12);
  if ( (int *)(v219 - 12) != &dword_FAFC38 )
  {
    v174 = (unsigned int *)(v219 - 4);
    __dmb(0xFu);
    do
      v175 = __ldrex(v174);
    while ( __strex(v175 - 1, v174) );
    __dmb(0xFu);
    if ( v175 <= 0 )
      operator delete(v120);
  }
  v121 = (int)*(this + 78);
  *(this + 78) = v119;
  if ( v121 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v121 + 4))(v121);
  v122 = (Options *)MinecraftClient::getOptions((MinecraftClient *)this);
  Options::validateVersion(v122);
  v216 = 0;
  v217 = 0;
  v218 = 0;
  LevelSource = Minecraft::getLevelSource((Minecraft *)this);
  (*(void (__fastcall **)(int, int **))(*(_DWORD *)LevelSource + 12))(LevelSource, &v216);
  if ( v216 != v217 && *(_BYTE *)(MinecraftClient::getOptions((MinecraftClient *)this) + 304) )
  {
    v137 = v216;
    v138 = v217;
    if ( v216 != v217 )
    {
      std::__introsort_loop<__gnu_cxx::__normal_iterator<LevelSummary *,std::vector<LevelSummary>>,int>(
        v216,
        (unsigned int)v217,
        2 * (31 - __clz(((char *)v217 - (char *)v216) >> 5)));
      if ( (char *)v138 - (char *)v137 < 544 )
      {
        std::__insertion_sort<__gnu_cxx::__normal_iterator<LevelSummary *,std::vector<LevelSummary>>>(
          (int)v137,
          (int)v138);
      }
      else
      {
        v139 = v137 + 128;
        std::__insertion_sort<__gnu_cxx::__normal_iterator<LevelSummary *,std::vector<LevelSummary>>>(
          (int)v137,
          (int)(v137 + 128));
        if ( v138 != v137 + 128 )
        {
          do
          {
            v140 = v139;
            v139 += 8;
            std::__unguarded_linear_insert<__gnu_cxx::__normal_iterator<LevelSummary *,std::vector<LevelSummary>>>(v140);
          }
          while ( v138 != v139 );
        }
      }
      v137 = v216;
    }
    sub_3AB8DC(&v214, v137);
    sub_3AB8DC(&filename, v137 + 1);
    v221 = 3;
    v223 = 0;
    v224 = 0;
    v225 = 0;
    v219 = -1;
    v220 = -1;
    v222 = 4;
    MinecraftClient::startLocalServer((Screen **)this, (int)&v214, (int)&filename, (Screen ***)&v219);
    v141 = filename - 12;
    if ( filename - 12 != (char *)&dword_FAFC38 )
    {
      v190 = (unsigned int *)(filename - 4);
      __dmb(0xFu);
      do
        v191 = __ldrex(v190);
      while ( __strex(v191 - 1, v190) );
      __dmb(0xFu);
      if ( v191 <= 0 )
        operator delete(v141);
    }
    v142 = (void *)(v214 - 12);
    if ( (int *)(v214 - 12) != &dword_FAFC38 )
    {
      v143 = (unsigned int *)(v214 - 4);
      __dmb(0xFu);
      do
        v144 = __ldrex(v143);
      while ( __strex(v144 - 1, v143) );
      __dmb(0xFu);
      if ( v144 <= 0 )
        operator delete(v142);
    }
  }
  else
  {
    ScreenChooser::setScreen(*(this + 63), 1);
  }
  v124 = (SoundEngine *)operator new(0xA4Cu);
  SoundEngine::SoundEngine(v124, 20.0);
  v125 = (int)*(this + 86);
  *(this + 86) = v124;
  if ( v125 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v125 + 4))(v125);
    v124 = *(this + 86);
  }
  v126 = (Options *)MinecraftClient::getOptions((MinecraftClient *)this);
  SoundEngine::init(v124, (Minecraft *)this, v126);
  v127 = (*((int (__fastcall **)(Textures **))*this + 8))(this);
  *((_BYTE *)this + 384) = (*(int (__fastcall **)(int))(*(_DWORD *)v127 + 188))(v127) ^ 1;
  MinecraftClient::_createDefaultInput((MinecraftClient *)&v219, (MinecraftClient *)this);
  v128 = v219;
  v129 = (int)*(this + 80);
  v219 = 0;
  *(this + 80) = (Textures *)v128;
  if ( v129 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v129 + 4))(v129);
    if ( v219 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v219 + 4))(v219);
  }
  MinecraftClient::initSnoopClient((MinecraftClient *)this);
  v130 = v217;
  if ( v216 == v217 )
  {
    v135 = v216;
  }
  else
  {
    v131 = v216;
    do
    {
      v132 = v131[1];
      v133 = (void *)(v132 - 12);
      if ( (int *)(v132 - 12) != &dword_FAFC38 )
      {
        v194 = (unsigned int *)(v132 - 4);
        __dmb(0xFu);
        do
          v195 = __ldrex(v194);
        while ( __strex(v195 - 1, v194) );
        __dmb(0xFu);
        if ( v195 <= 0 )
          operator delete(v133);
      }
      v134 = (int *)(*v131 - 12);
      if ( v134 != &dword_FAFC38 )
      {
        v166 = (unsigned int *)(*v131 - 4);
        __dmb(0xFu);
        do
          v167 = __ldrex(v166);
        while ( __strex(v167 - 1, v166) );
        __dmb(0xFu);
        if ( v167 <= 0 )
          operator delete(v134);
      }
      v131 += 8;
    }
    while ( v130 != v131 );
    v135 = v216;
  }
  if ( v135 )
    operator delete(v135);
  v136 = (void *)(v213 - 12);
  if ( (int *)(v213 - 12) != &dword_FAFC38 )
  {
    v164 = (unsigned int *)(v213 - 4);
    __dmb(0xFu);
    do
      v165 = __ldrex(v164);
    while ( __strex(v165 - 1, v164) );
    __dmb(0xFu);
    if ( v165 <= 0 )
      operator delete(v136);
  }
}


// ===== _ZN15MinecraftClient8teardownEv @ 0x20c5f0 =====
int __fastcall MinecraftClient::teardown(MinecraftClient *this)
{
  ServerInstance *v1; // r5
  int v3; // r0
  SnoopClient *v4; // r5

  v1 = (ServerInstance *)*((_DWORD *)this + 88);
  *((_DWORD *)this + 88) = 0;
  if ( v1 )
  {
    ServerInstance::~ServerInstance(v1);
    operator delete(v1);
  }
  v3 = *((_DWORD *)this + 73);
  *((_DWORD *)this + 73) = 0;
  if ( v3 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 4))(v3);
  v4 = (SnoopClient *)*((_DWORD *)this + 87);
  *((_DWORD *)this + 87) = 0;
  if ( v4 )
  {
    SnoopClient::~SnoopClient(v4);
    operator delete(v4);
  }
  return Minecraft::teardown(this);
}


// ===== _ZN15MinecraftClientD2Ev @ 0x20c640 =====
// Alternative name is '_ZN15MinecraftClientD1Ev'
void __fastcall MinecraftClient::~MinecraftClient(MinecraftClient *this)
{
  int v2; // r0
  void *v3; // r0
  int v4; // r0
  int v5; // r0
  ServerInstance *v6; // r6
  SnoopClient *v7; // r6
  int v8; // r0
  Options *v9; // r6
  int v10; // r0
  int v11; // r0
  int v12; // r0
  MouseHandler *v13; // r6
  int v14; // r0
  Textures *v15; // r6
  int v16; // r0
  RenderMaterialGroup **v17; // r6
  GameRenderer *v18; // r6
  int v19; // r0
  void *v20; // r0
  void *v21; // r0

  *(_DWORD *)this = &off_431AF0;
  *((_DWORD *)this + 62) = &off_431BB0;
  v2 = EntityRenderDispatcher::instance;
  EntityRenderDispatcher::instance = 0;
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  MinecraftClient::teardown(this);
  v3 = (void *)*((_DWORD *)this + 97);
  if ( v3 )
    operator delete(v3);
  v4 = *((_DWORD *)this + 90);
  *((_DWORD *)this + 97) = 0;
  if ( v4 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 4))(v4);
  v5 = *((_DWORD *)this + 89);
  *((_DWORD *)this + 90) = 0;
  if ( v5 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
  v6 = (ServerInstance *)*((_DWORD *)this + 88);
  *((_DWORD *)this + 89) = 0;
  if ( v6 )
  {
    ServerInstance::~ServerInstance(v6);
    operator delete(v6);
  }
  v7 = (SnoopClient *)*((_DWORD *)this + 87);
  *((_DWORD *)this + 88) = 0;
  if ( v7 )
  {
    SnoopClient::~SnoopClient(v7);
    operator delete(v7);
  }
  v8 = *((_DWORD *)this + 86);
  *((_DWORD *)this + 87) = 0;
  if ( v8 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v8 + 4))(v8);
  v9 = (Options *)*((_DWORD *)this + 85);
  *((_DWORD *)this + 86) = 0;
  if ( v9 )
  {
    Options::~Options(v9);
    operator delete(v9);
  }
  v10 = *((_DWORD *)this + 84);
  *((_DWORD *)this + 85) = 0;
  if ( v10 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v10 + 4))(v10);
  v11 = *((_DWORD *)this + 81);
  *((_DWORD *)this + 84) = 0;
  if ( v11 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v11 + 4))(v11);
  v12 = *((_DWORD *)this + 80);
  *((_DWORD *)this + 81) = 0;
  if ( v12 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v12 + 4))(v12);
  v13 = (MouseHandler *)*((_DWORD *)this + 79);
  *((_DWORD *)this + 80) = 0;
  if ( v13 )
  {
    MouseHandler::~MouseHandler(v13);
    operator delete(v13);
  }
  v14 = *((_DWORD *)this + 78);
  *((_DWORD *)this + 79) = 0;
  if ( v14 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v14 + 4))(v14);
  v15 = (Textures *)*((_DWORD *)this + 77);
  *((_DWORD *)this + 78) = 0;
  if ( v15 )
  {
    Textures::~Textures(v15);
    operator delete(v15);
  }
  v16 = *((_DWORD *)this + 76);
  *((_DWORD *)this + 77) = 0;
  if ( v16 )
    sub_1D0FF0(v16);
  v17 = (RenderMaterialGroup **)*((_DWORD *)this + 75);
  *((_DWORD *)this + 76) = 0;
  if ( v17 )
  {
    ParticleEngine::~ParticleEngine(v17);
    operator delete(v17);
  }
  v18 = (GameRenderer *)*((_DWORD *)this + 74);
  *((_DWORD *)this + 75) = 0;
  if ( v18 )
  {
    GameRenderer::~GameRenderer(v18);
    operator delete(v18);
  }
  v19 = *((_DWORD *)this + 73);
  *((_DWORD *)this + 74) = 0;
  if ( v19 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v19 + 4))(v19);
  v20 = (void *)*((_DWORD *)this + 66);
  *((_DWORD *)this + 73) = 0;
  if ( v20 )
    operator delete(v20);
  v21 = (void *)*((_DWORD *)this + 63);
  if ( v21 )
    operator delete(v21);
  *((_DWORD *)this + 63) = 0;
  *((_DWORD *)this + 62) = &off_42D2E8;
  Minecraft::~Minecraft(this);
}


// ===== _ZN15MinecraftClientD0Ev @ 0x20c810 =====
void __fastcall MinecraftClient::~MinecraftClient(MinecraftClient *this)
{
  MinecraftClient::~MinecraftClient(this);
  operator delete(this);
}


// ===== _ZN15MinecraftClient4tickEii @ 0x20c82c =====
int __fastcall MinecraftClient::tick(MinecraftClient *this, int a2, int a3)
{
  int v4; // r5
  void (__fastcall *v7)(int, _DWORD); // r8
  int Options; // r0
  int v9; // r3
  ServerInstance *v10; // r0
  Entity *v11; // r1
  int v12; // r0
  Multitouch *updated; // r0
  int v14; // r3
  int v16; // r5

  v4 = *((_DWORD *)this + 61);
  if ( v4 )
  {
    v7 = *(void (__fastcall **)(int, _DWORD))(*(_DWORD *)v4 + 72);
    Options = MinecraftClient::getOptions(this);
    v7(v4, *(_DWORD *)(Options + 240));
  }
  Minecraft::tick(this, a2, a3);
  v9 = *((_DWORD *)this + 92);
  if ( v9 > 0 )
    *((_DWORD *)this + 92) = v9 - 1;
  MinecraftClient::tickInput(this);
  Gui::tick(*((Gui **)this + 84));
  v10 = (ServerInstance *)*((_DWORD *)this + 88);
  if ( v10 )
    ServerInstance::tick(v10);
  if ( *((_DWORD *)this + 61) )
  {
    GameRenderer::tick(*((GameRenderer **)this + 74), a2, a3);
    LevelRenderer::tick(*((LevelRenderer **)this + 73));
    v11 = (Entity *)*((_DWORD *)this + 83);
    if ( v11 )
      Level::animateTick(*((Level **)this + 61), v11);
    if ( *((_DWORD *)this + 61) )
    {
      v12 = *((_DWORD *)this + 19);
      if ( !v12 || (*(int (__fastcall **)(int))(*(_DWORD *)v12 + 64))(v12) )
      {
        if ( *(_BYTE *)(MinecraftClient::getOptions(this) + 276) )
        {
          if ( a2 != a3 )
            goto LABEL_13;
        }
        else
        {
          if ( *((_BYTE *)this + 392) )
            goto LABEL_13;
          v16 = 40;
          *((_BYTE *)this + 392) = 1;
          do
          {
            Textures::tick(*((_DWORD **)this + 77), 0);
            --v16;
          }
          while ( v16 );
        }
        Textures::tick(*((_DWORD **)this + 77), 1);
      }
    }
  }
LABEL_13:
  ParticleEngine::tick(*((_DWORD *)this + 75));
  updated = (Multitouch *)*((_DWORD *)this + 19);
  if ( updated )
  {
    v14 = *(_DWORD *)updated;
    *((_BYTE *)this + 376) = 1;
    (*(void (__fastcall **)(Multitouch *))(v14 + 44))(updated);
    *((_BYTE *)this + 376) = 0;
    updated = (Multitouch *)MinecraftClient::updateScheduledScreen((int *)this);
  }
  Multitouch::reset(updated);
  SnoopClient::update(*((SnoopClient **)this + 87));
  return SkinRepository::update(*((SkinRepository **)this + 90));
}


// ===== _ZN15MinecraftClient11selectLevelERKSsS1_RK13LevelSettings @ 0x20c934 =====
int *__fastcall MinecraftClient::selectLevel(int *a1, int a2, int a3, int a4)
{
  int v7; // r1
  int v8; // r0
  ParticleEngine *v9; // r0
  Level *v10; // r1
  int *v12; // r0
  int *v13; // r0
  int **v14; // r2
  int *v15; // r1
  int *v16; // r0
  int *v17; // r0
  void *v18; // r0
  void *v19; // r0
  int **v20; // r8
  int **v21; // r10
  int v22; // r2
  int v23; // t1
  void *v24; // r0
  void *v25; // r0
  void *v26; // r0
  void *v27; // r0
  void *v28; // r0
  void *v29; // r0
  void *v30; // r0
  void *v31; // r0
  int *v32; // r8
  int *v33; // r10
  int v34; // r2
  int v35; // t1
  void *v36; // r0
  void *v37; // r0
  Json::Value *v38; // r9
  int v39; // r3
  void *v40; // r0
  int *v41; // r0
  char *v42; // r0
  Screen *v43; // r6
  void *v44; // r0
  unsigned int *v45; // r3
  int v46; // r2
  unsigned __int8 *v47; // r9
  char isCreativeMode; // r8
  int v49; // r0
  int v50; // r6
  int SelectedSkin; // r0
  _BOOL4 v52; // r6
  int v53; // r4
  int TextureData; // r0
  int *v55; // r0
  int v56; // r4
  int v57; // r1
  unsigned int *v58; // r2
  int v59; // r1
  unsigned int *v60; // r2
  int v61; // r1
  unsigned int *v62; // r3
  int v63; // r2
  unsigned int *v64; // r3
  int v65; // r2
  unsigned int *v66; // r3
  int v67; // r2
  unsigned int *v68; // r1
  int v69; // r2
  unsigned int *v70; // r3
  int v71; // r2
  unsigned int *v72; // r3
  int v73; // r2
  unsigned int *v74; // r3
  int v75; // r2
  unsigned int *v76; // r3
  int v77; // r2
  unsigned int *v78; // r3
  int v79; // r2
  unsigned int *v80; // r3
  int v81; // r2
  unsigned int *v82; // r3
  int v83; // r2
  unsigned int *v84; // r3
  int v85; // r2
  unsigned int *v86; // r2
  int v87; // r3
  int v88; // [sp+54h] [bp-100h] BYREF
  int v89; // [sp+58h] [bp-FCh] BYREF
  int v90; // [sp+5Ch] [bp-F8h] BYREF
  int v91; // [sp+60h] [bp-F4h] BYREF
  int v92; // [sp+64h] [bp-F0h] BYREF
  int v93; // [sp+68h] [bp-ECh] BYREF
  int v94; // [sp+6Ch] [bp-E8h] BYREF
  int v95; // [sp+70h] [bp-E4h] BYREF
  int *v96; // [sp+74h] [bp-E0h] BYREF
  void *v97; // [sp+78h] [bp-DCh] BYREF
  int *v98; // [sp+7Ch] [bp-D8h]
  int v99; // [sp+80h] [bp-D4h] BYREF
  void *v100; // [sp+84h] [bp-D0h] BYREF
  int **v101; // [sp+88h] [bp-CCh]
  int **v102; // [sp+8Ch] [bp-C8h]
  int (**v103)(); // [sp+90h] [bp-C4h] BYREF
  int v104; // [sp+94h] [bp-C0h]
  int (**v105)(); // [sp+98h] [bp-BCh] BYREF
  _DWORD v106[3]; // [sp+9Ch] [bp-B8h] BYREF
  _DWORD v107[2]; // [sp+A8h] [bp-ACh] BYREF
  _DWORD v108[2]; // [sp+B0h] [bp-A4h] BYREF
  char v109[4]; // [sp+B8h] [bp-9Ch] BYREF
  int v110; // [sp+BCh] [bp-98h]
  int *v111; // [sp+C0h] [bp-94h] BYREF
  int (**v112)(); // [sp+C4h] [bp-90h] BYREF
  _BYTE v113[108]; // [sp+C8h] [bp-8Ch] BYREF
  int v114; // [sp+134h] [bp-20h]
  char v115; // [sp+138h] [bp-1Ch]
  char v116; // [sp+139h] [bp-1Bh]
  int v117; // [sp+13Ch] [bp-18h]
  int v118; // [sp+140h] [bp-14h]
  int v119; // [sp+144h] [bp-10h]
  int v120; // [sp+148h] [bp-Ch]

  Minecraft::selectLevel(a1);
  Gui::clearMessages(*(Gui **)(a2 + 336));
  v7 = *a1;
  if ( *a1 )
  {
    _storageStateMessage((int)&v88, v7);
    v97 = 0;
    v98 = 0;
    v99 = 0;
    I18n::get(&v89, &v88, &v97);
    v12 = (int *)sub_3AAF98(&v89, 0, "\"%\" ", 4);
    v90 = *v12;
    *v12 = (int)&dword_FAFC44;
    v13 = (int *)sub_3AB500(&v90, "\n", 1);
    v91 = *v13;
    *v13 = (int)&dword_FAFC44;
    _extractErrorMessage((int)&v92, a1 + 1);
    std::operator+<char>(&v93, &v91, &v92);
    sub_3AB8DC(&v94, a4);
    v100 = 0;
    v101 = 0;
    v102 = 0;
    sub_3AB8DC(&v95, &v94);
    sub_39B3B8(&v112);
    v115 = 0;
    v114 = 0;
    v116 = 0;
    v117 = 0;
    v118 = 0;
    v119 = 0;
    v120 = 0;
    v103 = off_48071C;
    v112 = off_480730;
    v104 = 0;
    sub_37E8AC((char *)&dword_34 + (_DWORD)&v103, 0);
    v105 = off_4806F4;
    v112 = off_480708;
    sub_37E8AC(&v112, 0);
    v103 = off_4807AC;
    v112 = off_4807D4;
    v105 = off_4807C0;
    v106[1] = 0;
    v106[2] = 0;
    v107[0] = 0;
    v107[1] = 0;
    v108[0] = 0;
    v108[1] = 0;
    v106[0] = off_47F718;
    sub_39CE7C(v109);
    v110 = 24;
    v111 = &dword_FAFC44;
    v106[0] = off_4805F0;
    sub_37E8AC(&v112, v106);
    sub_380824(&v105, v95, *(_DWORD *)(v95 - 12));
    sub_39E324(&v96, v106);
    v14 = v101;
    if ( v101 == v102 )
    {
      std::vector<std::string>::_M_emplace_back_aux<std::string>(&v100, &v96);
      v15 = v96;
    }
    else
    {
      v15 = v96;
      if ( v101 )
      {
        v15 = &dword_FAFC44;
        *v101 = v96;
        v96 = &dword_FAFC44;
      }
      v101 = v14 + 1;
    }
    v16 = v15 - 3;
    if ( v15 - 3 != &dword_FAFC38 )
    {
      v68 = (unsigned int *)(v15 - 1);
      __dmb(0xFu);
      do
        v69 = __ldrex(v68);
      while ( __strex(v69 - 1, v68) );
      __dmb(0xFu);
      if ( v69 <= 0 )
        operator delete(v16);
    }
    v106[0] = off_4805F0;
    v17 = v111 - 3;
    v103 = off_4807AC;
    v112 = off_4807D4;
    v105 = off_4807C0;
    if ( v111 - 3 != &dword_FAFC38 )
    {
      v86 = (unsigned int *)(v111 - 1);
      __dmb(0xFu);
      do
        v87 = __ldrex(v86);
      while ( __strex(v87 - 1, v86) );
      __dmb(0xFu);
      if ( v87 <= 0 )
        operator delete(v17);
    }
    v106[0] = off_47F718;
    sub_37DD28(v109);
    v105 = off_4806F4;
    v103 = off_48071C;
    v112 = off_47FDD0;
    v104 = 0;
    sub_39B6CC(&v112);
    v18 = (void *)(v95 - 12);
    if ( (int *)(v95 - 12) != &dword_FAFC38 )
    {
      v66 = (unsigned int *)(v95 - 4);
      __dmb(0xFu);
      do
        v67 = __ldrex(v66);
      while ( __strex(v67 - 1, v66) );
      __dmb(0xFu);
      if ( v67 <= 0 )
        operator delete(v18);
    }
    Util::simpleFormat(&v95, &v93, &v100);
    v19 = v100;
    if ( v100 != v101 )
    {
      v20 = (int **)v100;
      v21 = v101;
      do
      {
        v23 = (int)*v20++;
        v22 = v23;
        v24 = (void *)(v23 - 12);
        if ( (int *)(v23 - 12) != &dword_FAFC38 )
        {
          v58 = (unsigned int *)(v22 - 4);
          __dmb(0xFu);
          do
            v59 = __ldrex(v58);
          while ( __strex(v59 - 1, v58) );
          __dmb(0xFu);
          if ( v59 <= 0 )
            operator delete(v24);
        }
      }
      while ( v21 != v20 );
      v19 = v100;
    }
    if ( v19 )
      operator delete(v19);
    v25 = (void *)(v94 - 12);
    if ( (int *)(v94 - 12) != &dword_FAFC38 )
    {
      v76 = (unsigned int *)(v94 - 4);
      __dmb(0xFu);
      do
        v77 = __ldrex(v76);
      while ( __strex(v77 - 1, v76) );
      __dmb(0xFu);
      if ( v77 <= 0 )
        operator delete(v25);
    }
    v26 = (void *)(v93 - 12);
    if ( (int *)(v93 - 12) != &dword_FAFC38 )
    {
      v82 = (unsigned int *)(v93 - 4);
      __dmb(0xFu);
      do
        v83 = __ldrex(v82);
      while ( __strex(v83 - 1, v82) );
      __dmb(0xFu);
      if ( v83 <= 0 )
        operator delete(v26);
    }
    v27 = (void *)(v92 - 12);
    if ( (int *)(v92 - 12) != &dword_FAFC38 )
    {
      v84 = (unsigned int *)(v92 - 4);
      __dmb(0xFu);
      do
        v85 = __ldrex(v84);
      while ( __strex(v85 - 1, v84) );
      __dmb(0xFu);
      if ( v85 <= 0 )
        operator delete(v27);
    }
    v28 = (void *)(v91 - 12);
    if ( (int *)(v91 - 12) != &dword_FAFC38 )
    {
      v64 = (unsigned int *)(v91 - 4);
      __dmb(0xFu);
      do
        v65 = __ldrex(v64);
      while ( __strex(v65 - 1, v64) );
      __dmb(0xFu);
      if ( v65 <= 0 )
        operator delete(v28);
    }
    v29 = (void *)(v90 - 12);
    if ( (int *)(v90 - 12) != &dword_FAFC38 )
    {
      v72 = (unsigned int *)(v90 - 4);
      __dmb(0xFu);
      do
        v73 = __ldrex(v72);
      while ( __strex(v73 - 1, v72) );
      __dmb(0xFu);
      if ( v73 <= 0 )
        operator delete(v29);
    }
    v30 = (void *)(v89 - 12);
    if ( (int *)(v89 - 12) != &dword_FAFC38 )
    {
      v74 = (unsigned int *)(v89 - 4);
      __dmb(0xFu);
      do
        v75 = __ldrex(v74);
      while ( __strex(v75 - 1, v74) );
      __dmb(0xFu);
      if ( v75 <= 0 )
        operator delete(v30);
    }
    v31 = v97;
    if ( v97 != v98 )
    {
      v32 = (int *)v97;
      v33 = v98;
      do
      {
        v35 = *v32++;
        v34 = v35;
        v36 = (void *)(v35 - 12);
        if ( (int *)(v35 - 12) != &dword_FAFC38 )
        {
          v60 = (unsigned int *)(v34 - 4);
          __dmb(0xFu);
          do
            v61 = __ldrex(v60);
          while ( __strex(v61 - 1, v60) );
          __dmb(0xFu);
          if ( v61 <= 0 )
            operator delete(v36);
        }
      }
      while ( v33 != v32 );
      v31 = v97;
    }
    if ( v31 )
      operator delete(v31);
    v37 = (void *)(v88 - 12);
    if ( (int *)(v88 - 12) != &dword_FAFC38 )
    {
      v70 = (unsigned int *)(v88 - 4);
      __dmb(0xFu);
      do
        v71 = __ldrex(v70);
      while ( __strex(v71 - 1, v70) );
      __dmb(0xFu);
      if ( v71 <= 0 )
        operator delete(v37);
    }
    sub_3AC20C(&v97, "FailOpenWorld", &v93);
    sub_3AC20C(&v103, "levelName", &v100);
    v38 = (Json::Value *)v113;
    Json::Value::Value(&v105, a4);
    _storageStateMessage((int)&v96, *a1);
    sub_3AC20C(v107, "errorCode", &v100);
    Json::Value::Value(v108, &v96);
    sub_3AC20C(&v111, "message", &v100);
    Json::Value::Value(v113, a1 + 1);
    v100 = &v103;
    v101 = (int **)(&dword_0 + 3);
    SnoopClient::postSnoopEvent(&v97, &v103, 3);
    do
    {
      Json::Value::~Value(v38);
      v39 = *((_DWORD *)v38 - 2);
      v40 = (void *)(v39 - 12);
      if ( (int *)(v39 - 12) != &dword_FAFC38 )
      {
        v62 = (unsigned int *)(v39 - 4);
        __dmb(0xFu);
        do
          v63 = __ldrex(v62);
        while ( __strex(v63 - 1, v62) );
        __dmb(0xFu);
        if ( v63 <= 0 )
          operator delete(v40);
      }
      v38 = (Json::Value *)((char *)v38 - 24);
    }
    while ( v38 != (Json::Value *)&v99 );
    v41 = v96 - 3;
    if ( v96 - 3 != &dword_FAFC38 )
    {
      v78 = (unsigned int *)(v96 - 1);
      __dmb(0xFu);
      do
        v79 = __ldrex(v78);
      while ( __strex(v79 - 1, v78) );
      __dmb(0xFu);
      if ( v79 <= 0 )
        operator delete(v41);
    }
    v42 = (char *)v97 - 12;
    if ( (char *)v97 - 12 != (char *)&dword_FAFC38 )
    {
      v80 = (unsigned int *)((char *)v97 - 4);
      __dmb(0xFu);
      do
        v81 = __ldrex(v80);
      while ( __strex(v81 - 1, v80) );
      __dmb(0xFu);
      if ( v81 <= 0 )
        operator delete(v42);
    }
    v43 = (Screen *)operator new(0xD0u);
    DisconnectionScreen::DisconnectionScreen(v43, (int)&v95);
    MinecraftClient::setScreen((Screen **)a2, v43);
    v44 = (void *)(v95 - 12);
    if ( (int *)(v95 - 12) != &dword_FAFC38 )
    {
      v45 = (unsigned int *)(v95 - 4);
      __dmb(0xFu);
      do
        v46 = __ldrex(v45);
      while ( __strex(v46 - 1, v45) );
      __dmb(0xFu);
      if ( v46 <= 0 )
        operator delete(v44);
    }
  }
  else
  {
    v8 = *(_DWORD *)(a2 + 332);
    if ( !v8 )
    {
      v47 = *(unsigned __int8 **)(a2 + 244);
      isCreativeMode = Minecraft::isCreativeMode((Minecraft *)a2);
      v49 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a2 + 236) + 52))(*(_DWORD *)(a2 + 236));
      (*(void (__fastcall **)(int (***)(), int))(*(_DWORD *)v49 + 196))(&v103, v49);
      v50 = operator new(0xE50u);
      LocalPlayer::LocalPlayer(
        v50,
        (Minecraft *)a2,
        v47,
        *(_DWORD **)(a2 + 72),
        isCreativeMode,
        (const RakNet::RakNetGUID *)&v103);
      *(_DWORD *)(a2 + 332) = v50;
      SelectedSkin = SkinRepository::getSelectedSkin(*(SkinRepository **)(a2 + 360));
      v52 = *(_DWORD *)(SelectedSkin + 16) == 1;
      v53 = *(_DWORD *)(a2 + 332);
      TextureData = Textures::getTextureData(*(_DWORD *)(a2 + 308), (const void **)(SelectedSkin + 12));
      Player::setSkin(v53, v52, TextureData + 8);
      v55 = *(int **)(a2 + 224);
      v56 = *v55;
      v57 = *(_DWORD *)(a2 + 332);
      *(_DWORD *)(v57 + 3236) = *(_DWORD *)(a2 + 396);
      (*(void (__fastcall **)(int *, int))(v56 + 40))(v55, v57);
      v8 = *(_DWORD *)(a2 + 332);
    }
    Entity::setUniqueID(v8, v7, *(_DWORD *)(v8 + 3236), 0);
    Level::loadPlayer(*(Level **)(a2 + 244), *(Player **)(a2 + 332), 1);
    v9 = *(ParticleEngine **)(a2 + 300);
    v10 = *(Level **)(a2 + 244);
    *(_DWORD *)(a2 + 328) = *(_DWORD *)(a2 + 332);
    ParticleEngine::setLevel(v9, v10);
  }
  return a1;
}


// ===== _ZN15MinecraftClient9leaveGameEb @ 0x20d0f0 =====
int __fastcall MinecraftClient::leaveGame(ServerInstance **this, int a2)
{
  ServerInstance *v4; // r3
  int v5; // r0
  ServerInstance *v6; // r5
  ServerInstance *v8; // [sp+4h] [bp-4h] BYREF

  MinecraftClient::_createDefaultInput((MinecraftClient *)&v8, (MinecraftClient *)this);
  v4 = v8;
  v5 = (int)*(this + 80);
  v8 = 0;
  *(this + 80) = v4;
  if ( v5 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
    if ( v8 )
      (*(void (__fastcall **)(ServerInstance *))(*(_DWORD *)v8 + 4))(v8);
  }
  v6 = *(this + 88);
  *(this + 88) = 0;
  if ( v6 )
  {
    ServerInstance::~ServerInstance(v6);
    operator delete(v6);
  }
  MinecraftClient::freeResources(this, a2);
  return Minecraft::leaveGame((Minecraft *)this, a2);
}


// ===== _ZN15MinecraftClient8setLevelESt10unique_ptrI5LevelSt14default_deleteIS1_EERKSsP6Player @ 0x20d14c =====
void *__fastcall MinecraftClient::setLevel(int a1, int *a2, int a3, Player *a4)
{
  int QueuesFor; // r0
  BackgroundQueue **v9; // r4
  BackgroundQueue **v10; // r5
  BackgroundQueue *v11; // t1
  int v12; // r1
  Player *v13; // r0
  Level *v14; // r0
  Level *v15; // r1
  int v17; // r1
  int v18; // [sp+4h] [bp-8h] BYREF

  QueuesFor = BackgroundQueuePool::getQueuesFor(1);
  v9 = *(BackgroundQueue ***)QueuesFor;
  v10 = *(BackgroundQueue ***)(QueuesFor + 4);
  if ( *(BackgroundQueue ***)QueuesFor != v10 )
  {
    do
    {
      v11 = *v9++;
      BackgroundQueue::sync(v11);
    }
    while ( v10 != v9 );
  }
  *(_DWORD *)(a1 + 328) = 0;
  v12 = *a2;
  *a2 = 0;
  v18 = v12;
  Minecraft::setLevel(a1, &v18, a3, a4);
  if ( v18 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v18 + 4))(v18);
  GameRenderer::setLevel(*(GameRenderer **)(a1 + 296), *(Level **)(a1 + 244));
  v13 = *(Player **)(a1 + 332);
  if ( v13 )
  {
    Player::resetPos(v13, 0);
    v14 = *(Level **)(a1 + 244);
    v15 = v14;
    if ( v14 )
    {
      (*(void (__fastcall **)(Level *, _DWORD))(*(_DWORD *)v14 + 52))(v14, *(_DWORD *)(a1 + 332));
      v15 = *(Level **)(a1 + 244);
      *(_DWORD *)(a1 + 328) = *(_DWORD *)(a1 + 332);
    }
    return ParticleEngine::setLevel(*(ParticleEngine **)(a1 + 300), v15);
  }
  else
  {
    if ( a4 )
    {
      v17 = *(_DWORD *)(a1 + 332);
      *(_DWORD *)(a1 + 332) = a4;
      Player::resetPos(a4, v17);
      (*(void (__fastcall **)(_DWORD, Player *))(**(_DWORD **)(a1 + 244) + 52))(*(_DWORD *)(a1 + 244), a4);
      *(_DWORD *)(a1 + 328) = a4;
    }
    return ParticleEngine::setLevel(*(ParticleEngine **)(a1 + 300), *(Level **)(a1 + 244));
  }
}


// ===== DATA _ZN15MinecraftClient19INTERACTION_FREQ_MSE @ 0x3ef810 =====
// hex: dc0500000000f041be3786346f12033a30313233343536373839616263646566
// ===== DATA _ZTV15MinecraftClient @ 0x431ae8 =====
// hex: 000000000000000041c6200011c82000694f1d00c1501c0001a21d00391e1c00
// ===== DATA _ZTV15MinecraftClient_ptr @ 0x4823d4 =====
// hex: e81a430058d2420048fb4200881643005c0dfa00d83243002817430088f44200
// ===== DATA _ZN15MinecraftClient17_hasInitedStaticsE @ 0xf9c99c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
