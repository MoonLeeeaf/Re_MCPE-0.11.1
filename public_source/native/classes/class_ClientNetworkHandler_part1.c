// ===== _ZN20ClientNetworkHandlerD2Ev @ 0x1c1680 =====
// Alternative name is '_ZN20ClientNetworkHandlerD1Ev'
void __fastcall ClientNetworkHandler::~ClientNetworkHandler(ClientNetworkHandler *this)
{
  *(_DWORD *)this = &off_4381E0;
}


// ===== _ZN20ClientNetworkHandlerD0Ev @ 0x1c3470 =====
void __fastcall ClientNetworkHandler::~ClientNetworkHandler(ClientNetworkHandler *this)
{
  ClientNetworkHandler::~ClientNetworkHandler(this);
  operator delete(this);
}


// ===== _ZN20ClientNetworkHandler6handleERKN6RakNet10RakNetGUIDEP17EntityEventPacket @ 0x1c4080 =====
int __fastcall ClientNetworkHandler::handle(
        ClientNetworkHandler *this,
        const RakNet::RakNetGUID *a2,
        EntityEventPacket *a3)
{
  int result; // r0

  result = *((_DWORD *)this + 3);
  if ( result )
  {
    result = Level::getEntity(result);
    if ( result )
      return (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)result + 264))(result, *((unsigned __int8 *)a3 + 24));
  }
  return result;
}


// ===== _ZN20ClientNetworkHandler6handleERKN6RakNet10RakNetGUIDEP13RespawnPacket @ 0x1c40ac =====
int __fastcall ClientNetworkHandler::handle(int this, const RakNet::RakNetGUID *a2, RespawnPacket *a3)
{
  if ( *(_DWORD *)(this + 12) )
  {
    this = (*(int (__fastcall **)(_DWORD, const RakNet::RakNetGUID *))(**(_DWORD **)(this + 8) + 156))(
             *(_DWORD *)(this + 8),
             a2);
    if ( this )
      return Player::setTeleportDestination(this, (char *)a3 + 16);
  }
  return this;
}


// ===== _ZN20ClientNetworkHandler6handleERKN6RakNet10RakNetGUIDEP16LevelEventPacket @ 0x1c40d0 =====
int __fastcall ClientNetworkHandler::handle(
        ClientNetworkHandler *this,
        const RakNet::RakNetGUID *a2,
        LevelEventPacket *a3)
{
  int result; // r0
  __int16 v6; // r2
  Player *v7; // r0

  result = *((_DWORD *)this + 3);
  if ( result )
  {
    v6 = *((_WORD *)a3 + 7);
    if ( (v6 & 0x4000) != 0 )
    {
      return Level::addParticle(result, v6 & 0xFFF, (char *)a3 + 16, &Vec3::ZERO, *((_DWORD *)a3 + 7));
    }
    else
    {
      if ( v6 == 9800 )
      {
        if ( (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 2) + 156))(*((_DWORD *)this + 2)) )
        {
          v7 = (Player *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 2) + 156))(*((_DWORD *)this + 2));
          Player::setAllPlayersSleeping(v7);
        }
      }
      return Level::handleLevelEvent();
    }
  }
  return result;
}


// ===== _ZN20ClientNetworkHandlerC2ER12PacketSenderR15MinecraftClientR5Level @ 0x1d36bc =====
// Alternative name is '_ZN20ClientNetworkHandlerC1ER12PacketSenderR15MinecraftClientR5Level'
int __fastcall ClientNetworkHandler::ClientNetworkHandler(int result, int a2, int a3, int a4)
{
  *(_BYTE *)(result + 16) = 0;
  *(_DWORD *)(result + 4) = a2;
  *(_DWORD *)result = &off_431960;
  *(_DWORD *)(result + 8) = a3;
  *(_DWORD *)(result + 12) = a4;
  return result;
}


// ===== _ZN20ClientNetworkHandlerC2ER12PacketSenderR15MinecraftClient @ 0x1d3710 =====
// Alternative name is '_ZN20ClientNetworkHandlerC1ER12PacketSenderR15MinecraftClient'
int __fastcall ClientNetworkHandler::ClientNetworkHandler(int result, int a2, int a3)
{
  *(_DWORD *)(result + 12) = 0;
  *(_BYTE *)(result + 16) = 0;
  *(_DWORD *)result = &off_431960;
  *(_DWORD *)(result + 4) = a2;
  *(_DWORD *)(result + 8) = a3;
  return result;
}


// ===== _ZN20ClientNetworkHandler6handleERKN6RakNet10RakNetGUIDEP16PlayStatusPacket @ 0x1db0dc =====
void __fastcall ClientNetworkHandler::handle(
        ClientNetworkHandler *this,
        const RakNet::RakNetGUID *a2,
        PlayStatusPacket *a3)
{
  int v4; // r3
  MinecraftClient *v6; // r4
  Player *v7; // r0
  int v8; // r0
  int v9; // r0
  void (__fastcall *v10)(ClientNetworkHandler *, const RakNet::RakNetGUID *, int *); // r8
  void *v11; // r0
  unsigned int *v12; // r3
  int v13; // r2
  void (__fastcall *v14)(ClientNetworkHandler *, const RakNet::RakNetGUID *, int *); // r8
  unsigned int *v15; // r3
  _BYTE v16[4]; // [sp+4h] [bp-Ch] BYREF
  int v17; // [sp+Ch] [bp-4h] BYREF

  v4 = *((_DWORD *)a3 + 4);
  if ( !v4 )
  {
    (*(void (__fastcall **)(_DWORD, int))(**(_DWORD **)(*((_DWORD *)this + 2) + 236) + 16))(
      *(_DWORD *)(*((_DWORD *)this + 2) + 236),
      1);
    return;
  }
  if ( v4 == 1 )
  {
    v10 = *(void (__fastcall **)(ClientNetworkHandler *, const RakNet::RakNetGUID *, int *))(*(_DWORD *)this + 24);
    sub_3AC20C(&v17, "disconnectionScreen.outdatedClient", v16);
    v10(this, a2, &v17);
    v11 = (void *)(v17 - 12);
    if ( (int *)(v17 - 12) == &dword_FAFC38 )
      return;
    v12 = (unsigned int *)(v17 - 4);
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
  }
  else
  {
    if ( v4 != 2 )
    {
      if ( v4 == 3 )
      {
        if ( (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 2) + 156))(*((_DWORD *)this + 2)) )
        {
          v6 = (MinecraftClient *)*((_DWORD *)this + 2);
          v7 = (Player *)(*(int (__fastcall **)(MinecraftClient *))(*(_DWORD *)v6 + 156))(v6);
          MinecraftClient::onPlayerLoaded(v6, v7);
          v8 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 2) + 176))(*((_DWORD *)this + 2));
          (*(void (__fastcall **)(int))(*(_DWORD *)v8 + 704))(v8);
          v9 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 2) + 176))(*((_DWORD *)this + 2));
          (*(void (__fastcall **)(int))(*(_DWORD *)v9 + 784))(v9);
        }
      }
      return;
    }
    v14 = *(void (__fastcall **)(ClientNetworkHandler *, const RakNet::RakNetGUID *, int *))(*(_DWORD *)this + 24);
    sub_3AC20C(&v17, "disconnectionScreen.outdatedServer", v16);
    v14(this, a2, &v17);
    v11 = (void *)(v17 - 12);
    if ( (int *)(v17 - 12) == &dword_FAFC38 )
      return;
    v15 = (unsigned int *)(v17 - 4);
    __dmb(0xFu);
    do
      v13 = __ldrex(v15);
    while ( __strex(v13 - 1, v15) );
  }
  __dmb(0xFu);
  if ( v13 <= 0 )
    operator delete(v11);
}


// ===== _ZN20ClientNetworkHandler6handleERKN6RakNet10RakNetGUIDEP10TextPacket @ 0x1db384 =====
void __fastcall ClientNetworkHandler::handle(MinecraftClient **this, const RakNet::RakNetGUID *a2, TextPacket *a3)
{
  int v4; // r0
  int Gui; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r0

  switch ( *((_BYTE *)a3 + 13) )
  {
    case 0:
      Gui = MinecraftClient::getGui(*(this + 2));
      Gui::displayClientMessage(Gui, (int)a3 + 20);
      break;
    case 1:
      v6 = MinecraftClient::getGui(*(this + 2));
      Gui::displayChatMessage(v6, (_DWORD *)a3 + 4, (int)a3 + 20);
      break;
    case 2:
      v7 = MinecraftClient::getGui(*(this + 2));
      Gui::displayLocalizableMessage(v7, (int)a3 + 20, (int)a3 + 24);
      break;
    case 3:
      v8 = MinecraftClient::getGui(*(this + 2));
      Gui::showPopupNotice(v8, (int)a3 + 20);
      break;
    case 4:
      v4 = MinecraftClient::getGui(*(this + 2));
      Gui::showTipMessage(v4, (int)a3 + 20);
      break;
    default:
      return;
  }
}


// ===== _ZN20ClientNetworkHandler12onDisconnectERKN6RakNet10RakNetGUIDERKSs @ 0x1ee694 =====
void __fastcall ClientNetworkHandler::onDisconnect(int a1, int a2, _DWORD *a3)
{
  int isOnlineClient; // r0
  int v6; // r3
  _DWORD *i; // r4
  int v8; // r5
  MinecraftClient *v9; // r0
  Gui *Gui; // r0
  Screen **v11; // r5
  Screen *v12; // r8
  void *v13; // r0
  Screen **v14; // r5
  Screen *v15; // r6
  void *v16; // r0
  unsigned int *v17; // r3
  int v18; // r2
  unsigned int *v19; // r3
  int v20; // r2
  int v21; // [sp+0h] [bp-10h] BYREF
  _BYTE v22[4]; // [sp+4h] [bp-Ch] BYREF
  int v23; // [sp+Ch] [bp-4h] BYREF

  isOnlineClient = Minecraft::isOnlineClient(*(Minecraft **)(a1 + 8));
  v6 = *(_DWORD *)(a1 + 12);
  if ( isOnlineClient )
  {
    if ( v6 )
    {
      for ( i = *(_DWORD **)(v6 + 68); i; i = (_DWORD *)*i )
      {
        v8 = i[1];
        if ( v8 != (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 8) + 156))(*(_DWORD *)(a1 + 8)) )
          (*(void (__fastcall **)(int))(*(_DWORD *)v8 + 12))(v8);
      }
    }
  }
  else if ( v6 )
  {
    return;
  }
  if ( !*(_BYTE *)(a1 + 16) )
  {
    v9 = *(MinecraftClient **)(a1 + 8);
    *(_BYTE *)(a1 + 16) = 1;
    Gui = (Gui *)MinecraftClient::getGui(v9);
    Gui::clearMessages(Gui);
    if ( *(_DWORD *)(a1 + 12) )
    {
      v11 = *(Screen ***)(a1 + 8);
      if ( *(_DWORD *)(*a3 - 12) )
        sub_3AB8DC(&v23, a3);
      else
        sub_3AC20C(&v23, "disconnectionScreen.noReason", &v21);
      v12 = (Screen *)operator new(0xD0u);
      DisconnectionScreen::DisconnectionScreen(v12, (int)&v23);
      MinecraftClient::setScreen(v11, v12);
      v13 = (void *)(v23 - 12);
      if ( (int *)(v23 - 12) != &dword_FAFC38 )
      {
        v19 = (unsigned int *)(v23 - 4);
        __dmb(0xFu);
        do
          v20 = __ldrex(v19);
        while ( __strex(v20 - 1, v19) );
        __dmb(0xFu);
        if ( v20 <= 0 )
          operator delete(v13);
      }
      Minecraft::setLeaveGame(*(Minecraft **)(a1 + 8));
    }
    else
    {
      v14 = *(Screen ***)(a1 + 8);
      if ( *(_DWORD *)(*a3 - 12) )
        sub_3AB8DC(&v23, a3);
      else
        sub_3AC20C(&v23, "disconnectionScreen.disconnected", v22);
      v15 = (Screen *)operator new(0xD0u);
      DisconnectionScreen::DisconnectionScreen(v15, (int)&v23);
      MinecraftClient::setScreen(v14, v15);
      v16 = (void *)(v23 - 12);
      if ( (int *)(v23 - 12) != &dword_FAFC38 )
      {
        v17 = (unsigned int *)(v23 - 4);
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


// ===== _ZN20ClientNetworkHandler8onSwitchERKN6RakNet13SystemAddressE @ 0x1ef334 =====
int __fastcall ClientNetworkHandler::onSwitch(ClientNetworkHandler *this, const RakNet::SystemAddress *a2)
{
  LevelRenderer **v4; // r4
  LevelRenderer *v5; // r3
  void (__fastcall *v6)(LevelRenderer **, int *, int *, _DWORD); // r10
  void *v7; // r0
  Screen *v8; // r9
  const char *v9; // r5
  int Port; // r0
  unsigned int *v12; // r3
  int v13; // r2
  _BYTE v14[4]; // [sp+4h] [bp-24h] BYREF
  int v15; // [sp+Ch] [bp-1Ch] BYREF
  int v16; // [sp+10h] [bp-18h] BYREF
  _BYTE v17[8]; // [sp+14h] [bp-14h] BYREF
  void (__fastcall *v18)(_BYTE *, _BYTE *, int); // [sp+1Ch] [bp-Ch]

  v4 = (LevelRenderer **)*((_DWORD *)this + 2);
  MinecraftClient::freeResources(v4, 0);
  v5 = *v4;
  *((_DWORD *)this + 3) = 0;
  v6 = (void (__fastcall *)(LevelRenderer **, int *, int *, _DWORD))*((_DWORD *)v5 + 28);
  v15 = 0;
  sub_3AC20C(&v16, byte_3DA938, v14);
  v6(v4, &v15, &v16, 0);
  v7 = (void *)(v16 - 12);
  if ( (int *)(v16 - 12) != &dword_FAFC38 )
  {
    v12 = (unsigned int *)(v16 - 4);
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
    __dmb(0xFu);
    if ( v13 <= 0 )
      operator delete(v7);
  }
  if ( v15 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v15 + 4))(v15);
  v18 = 0;
  v8 = (Screen *)operator new(0xE8u);
  ProgressScreen::ProgressScreen((int)v8, 0, (int)v17);
  MinecraftClient::setScreen((Screen **)v4, v8);
  if ( v18 )
    v18(v17, v17, 3);
  MinecraftClient::locateMultiplayer((MinecraftClient *)v4);
  v9 = (const char *)RakNet::SystemAddress::ToString(a2, 0, 124);
  Port = RakNet::SystemAddress::GetPort(a2);
  return MinecraftClient::joinMultiplayer((MinecraftClient *)v4, v9, Port, 0);
}


// ===== _ZN20ClientNetworkHandler6handleERKN6RakNet10RakNetGUIDEP20TakeItemEntityPacket @ 0x1f6aec =====
int __fastcall ClientNetworkHandler::handle(
        ClientNetworkHandler *this,
        const RakNet::RakNetGUID *a2,
        TakeItemEntityPacket *a3)
{
  int result; // r0
  int v6; // r4
  int v7; // r10
  int v8; // r1
  int v9; // r2
  char v10; // lr
  int Player; // r0
  int v12; // r11
  ParticleEngine *v13; // r8
  CustomParticle *v14; // r7
  int v15; // r7
  _UNKNOWN **v16; // r0
  unsigned int *v17; // r3
  int v18; // r2
  __int64 v19; // [sp+18h] [bp-54h]
  char v20[4]; // [sp+20h] [bp-4Ch] BYREF
  _UNKNOWN **v21; // [sp+28h] [bp-44h] BYREF
  int v22; // [sp+2Ch] [bp-40h]
  int v23; // [sp+30h] [bp-3Ch]
  char v24; // [sp+34h] [bp-38h]
  _UNKNOWN **v25; // [sp+38h] [bp-34h] BYREF
  int v26; // [sp+3Ch] [bp-30h]
  int v27; // [sp+40h] [bp-2Ch]
  char v28; // [sp+44h] [bp-28h]
  __int64 v29; // [sp+48h] [bp-24h]
  char v30; // [sp+50h] [bp-1Ch]
  char v31[24]; // [sp+54h] [bp-18h] BYREF

  result = *((_DWORD *)this + 3);
  if ( result )
  {
    result = Level::getEntity(result);
    v6 = result;
    if ( result )
    {
      ItemInstance::ItemInstance((ItemInstance *)&v21);
      v7 = (*(int (__fastcall **)(int))(*(_DWORD *)v6 + 316))(v6);
      if ( v7 )
      {
        v8 = *(_DWORD *)(v6 + 328);
        v7 = v6;
        v9 = *(_DWORD *)(v6 + 332);
        v10 = *(_BYTE *)(v6 + 336);
        v21 = *(_UNKNOWN ***)(v6 + 324);
        v22 = v8;
        v23 = v9;
        v24 = v10;
      }
      else if ( (*(int (__fastcall **)(int))(*(_DWORD *)v6 + 308))(v6) == 80 )
      {
        ItemInstance::ItemInstance((ItemInstance *)&v25, (const Item *)Item::arrow);
        v21 = v25;
        v22 = v26;
        v23 = v27;
        v24 = v28;
      }
      result = ItemInstance::isNull((ItemInstance *)&v21);
      if ( !result )
      {
        Player = NetEventCallback::findPlayer(this, *((_DWORD *)this + 3), *((_DWORD *)a3 + 6), *((_DWORD *)a3 + 7), 0);
        v12 = Player;
        if ( Player )
        {
          if ( !(*(int (__fastcall **)(_DWORD, _UNKNOWN ***))(**(_DWORD **)(Player + 3256) + 44))(
                  *(_DWORD *)(Player + 3256),
                  &v21) )
          {
            v19 = *((_QWORD *)a3 + 3);
            Packet::Packet((Packet *)&v25);
            v30 = 0;
            v29 = v19;
            v25 = &off_42D130;
            ItemInstance::ItemInstance((ItemInstance *)v31, (const ItemInstance *)&v21);
            (*(void (__fastcall **)(_DWORD, _UNKNOWN ***))(**((_DWORD **)this + 1) + 8))(*((_DWORD *)this + 1), &v25);
          }
          if ( v7 )
          {
            v13 = *(ParticleEngine **)(*((_DWORD *)this + 2) + 300);
            v25 = 0;
            v27 = 0;
            v26 = -1088841318;
            v14 = (CustomParticle *)operator new(0x190u);
            TakeAnimationParticle::TakeAnimationParticle((int)v14, *((Level **)this + 3), v7, v12, (char)v25);
            ParticleEngine::addCustomParticle(v13, v14);
          }
        }
        v15 = *((_DWORD *)this + 3);
        sub_3AC20C(&v25, "random.pop", v20);
        Level::playSound(v15, v6, &v25, 1045220557, 0x40000000);
        v16 = v25 - 3;
        if ( v25 - 3 != (_UNKNOWN **)&dword_FAFC38 )
        {
          v17 = (unsigned int *)(v25 - 1);
          __dmb(0xFu);
          do
            v18 = __ldrex(v17);
          while ( __strex(v18 - 1, v17) );
          __dmb(0xFu);
          if ( v18 <= 0 )
            operator delete(v16);
        }
        result = *(_DWORD *)(*((_DWORD *)this + 2) + 76);
        if ( result )
          return (*(int (__fastcall **)(int))(*(_DWORD *)result + 120))(result);
      }
    }
  }
  return result;
}


// ===== DATA _ZTV20ClientNetworkHandler @ 0x431958 =====
// hex: 00000000000000005d131c0081161c0071341c0061131c0065131c00b5591900
// ===== DATA _ZTV20ClientNetworkHandler_ptr @ 0x4821d0 =====
// hex: 5819430005d9f9004cd8f900d4caf900d8caf900e4d8f900d827fa00a8f54200
