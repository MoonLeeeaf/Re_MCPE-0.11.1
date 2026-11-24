// ===== _ZN20ServerNetworkHandler13onPlayerReadyER6Player @ 0x20dce0 =====
void __fastcall ServerNetworkHandler::onPlayerReady(ServerNetworkHandler *this, Player *a2)
{
  ;
}


// ===== _ZN20ServerNetworkHandler16onPlayerVerifiedERK15RestCallTagData @ 0x20dce4 =====
void ServerNetworkHandler::onPlayerVerified()
{
  ;
}


// ===== _ZN20ServerNetworkHandler22onPlayerVerifiedFailedERK15RestCallTagData @ 0x20dce8 =====
void ServerNetworkHandler::onPlayerVerifiedFailed()
{
  ;
}


// ===== _ZN20ServerNetworkHandler11onTileEventEP10TileSourceiiiii @ 0x20f628 =====
int __fastcall ServerNetworkHandler::onTileEvent(
        ServerNetworkHandler *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7)
{
  int v10; // r0
  int (__fastcall *v11)(int, _DWORD *); // r3
  _DWORD v13[9]; // [sp+4h] [bp-24h] BYREF

  Packet::Packet((Packet *)v13);
  v10 = *((_DWORD *)this + 6);
  v11 = *(int (__fastcall **)(int, _DWORD *))(*(_DWORD *)v10 + 8);
  v13[4] = a3;
  v13[7] = a6;
  v13[5] = a4;
  v13[0] = &off_4347B8;
  v13[6] = a5;
  v13[8] = a7;
  return v11(v10, v13);
}


// ===== _ZN20ServerNetworkHandler11onNewClientERKN6RakNet10RakNetGUIDE @ 0x20fc48 =====
int __fastcall ServerNetworkHandler::onNewClient(ServerNetworkHandler *this, const RakNet::RakNetGUID *a2)
{
  return RakNet::RakNetGUID::ToString(a2);
}


// ===== _ZN20ServerNetworkHandler6handleERKN6RakNet10RakNetGUIDEP20ContainerClosePacket @ 0x20fc50 =====
ServerPlayer *__fastcall ServerNetworkHandler::handle(
        Level **this,
        const RakNet::RakNetGUID *a2,
        ContainerClosePacket *a3)
{
  ServerPlayer *result; // r0

  result = (ServerPlayer *)NetEventCallback::findPlayer((NetEventCallback *)this, *(this + 3), a2);
  if ( result )
  {
    if ( *(this + 18) != result )
      return (ServerPlayer *)ServerPlayer::doCloseContainer(result);
  }
  return result;
}


// ===== _ZN20ServerNetworkHandler6handleERKN6RakNet10RakNetGUIDEP25ContainerSetContentPacket @ 0x20fc70 =====
FillingContainer *__fastcall ServerNetworkHandler::handle(
        Level **this,
        const RakNet::RakNetGUID *a2,
        ContainerSetContentPacket *a3)
{
  FillingContainer *result; // r0
  FillingContainer *v5; // r6
  int v6; // r5
  int v7; // r3
  int v8; // r1
  int v9; // r3

  result = (FillingContainer *)NetEventCallback::findPlayer((NetEventCallback *)this, *(this + 3), a2);
  v5 = result;
  if ( result )
  {
    v6 = *((unsigned __int8 *)a3 + 13);
    if ( !*((_BYTE *)a3 + 13) && *((_DWORD *)a3 + 8) - *((_DWORD *)a3 + 7) > 3 )
    {
      result = (FillingContainer *)*((_DWORD *)result + 814);
      do
      {
        result = (FillingContainer *)FillingContainer::getLinkedSlotsCount(result);
        if ( (int)result <= v6 )
          break;
        v7 = *((_DWORD *)a3 + 7);
        result = (FillingContainer *)*((_DWORD *)v5 + 814);
        v8 = *(_DWORD *)(v7 + 4 * v6);
        v9 = *((_DWORD *)a3 + 8) - v7;
        *(_DWORD *)(*((_DWORD *)result + 1) + 4 * v6++) = v8;
      }
      while ( v6 < v9 >> 2 );
    }
  }
  return result;
}


// ===== _ZN20ServerNetworkHandler6handleERKN6RakNet10RakNetGUIDEP22ContainerSetSlotPacket @ 0x20fcbc =====
Player *__fastcall ServerNetworkHandler::handle(Level **this, const RakNet::RakNetGUID *a2, ContainerSetSlotPacket *a3)
{
  Player *result; // r0
  const ItemInstance *v6; // r1
  Player *v7; // r5
  int v8; // r3
  int v9; // r3

  result = (Player *)NetEventCallback::findPlayer((NetEventCallback *)this, *(this + 3), a2);
  v7 = result;
  if ( !result )
    return result;
  if ( ItemInstance::isItem((ContainerSetSlotPacket *)((char *)a3 + 20), v6) )
  {
    v8 = *((unsigned __int8 *)a3 + 14);
    if ( *((_BYTE *)a3 + 14) )
      goto LABEL_4;
    return (Player *)(*(int (__fastcall **)(_DWORD, int, char *))(**((_DWORD **)v7 + 814) + 12))(
                       *((_DWORD *)v7 + 814),
                       *((__int16 *)a3 + 8) + 9,
                       (char *)a3 + 20);
  }
  ItemInstance::setNull((ContainerSetSlotPacket *)((char *)a3 + 20));
  v8 = *((unsigned __int8 *)a3 + 14);
  if ( !*((_BYTE *)a3 + 14) )
    return (Player *)(*(int (__fastcall **)(_DWORD, int, char *))(**((_DWORD **)v7 + 814) + 12))(
                       *((_DWORD *)v7 + 814),
                       *((__int16 *)a3 + 8) + 9,
                       (char *)a3 + 20);
LABEL_4:
  if ( v8 == 120 )
    return (Player *)Player::setArmor(v7, *((__int16 *)a3 + 8), (ContainerSetSlotPacket *)((char *)a3 + 20));
  result = (Player *)*((_DWORD *)v7 + 802);
  if ( result && *((_DWORD *)result + 1) == v8 )
  {
    v9 = *((_DWORD *)result + 2);
    if ( v9 == 2 )
    {
      (*(void (__fastcall **)(Player *, _DWORD, char *))(*(_DWORD *)result + 12))(
        result,
        *((__int16 *)a3 + 8),
        (char *)a3 + 20);
      result = (Player *)*((_DWORD *)v7 + 802);
      v9 = *((_DWORD *)result + 2);
    }
    if ( !v9 )
    {
      (*(void (__fastcall **)(Player *, _DWORD, char *))(*(_DWORD *)result + 12))(
        result,
        *((__int16 *)a3 + 8),
        (char *)a3 + 20);
      return (Player *)(*(int (__fastcall **)(_DWORD))(*(_DWORD *)*(this + 2) + 160))(*(this + 2));
    }
  }
  return result;
}


// ===== _ZN20ServerNetworkHandler14addBatchPacketEP6Packet @ 0x20fd60 =====
int __fastcall ServerNetworkHandler::addBatchPacket(BatchPacket **this, Packet *a2)
{
  return BatchPacket::add(*(this + 17), a2);
}


// ===== _ZN20ServerNetworkHandler26sendAndClearBatchedPacketsEv @ 0x20fd68 =====
int __fastcall ServerNetworkHandler::sendAndClearBatchedPackets(int this)
{
  Packet *v1; // r1
  int v2; // r4
  Packet *v3; // r1
  Packet *v4; // r1
  int v5; // r3
  int v6; // r0
  int v7; // r1
  void (__fastcall *v8)(int, int); // r2
  int v9; // r4

  v1 = *(Packet **)(this + 56);
  v2 = this;
  if ( *((_DWORD *)v1 + 4) != *((_DWORD *)v1 + 5) )
  {
    this = BatchPacket::add(*(BatchPacket **)(this + 68), v1);
    *(_DWORD *)(*(_DWORD *)(v2 + 56) + 20) = *(_DWORD *)(*(_DWORD *)(v2 + 56) + 16);
  }
  v3 = *(Packet **)(v2 + 60);
  if ( *((_DWORD *)v3 + 4) != *((_DWORD *)v3 + 5) )
  {
    this = BatchPacket::add(*(BatchPacket **)(v2 + 68), v3);
    *(_DWORD *)(*(_DWORD *)(v2 + 60) + 20) = *(_DWORD *)(*(_DWORD *)(v2 + 60) + 16);
  }
  v4 = *(Packet **)(v2 + 64);
  if ( *((_DWORD *)v4 + 4) != *((_DWORD *)v4 + 5) )
  {
    this = BatchPacket::add(*(BatchPacket **)(v2 + 68), v4);
    *(_DWORD *)(*(_DWORD *)(v2 + 64) + 20) = *(_DWORD *)(*(_DWORD *)(v2 + 64) + 16);
  }
  v5 = *(_DWORD *)(v2 + 68);
  if ( *(_DWORD *)(*(_DWORD *)(v5 + 20) - 12) )
  {
    v6 = *(_DWORD *)(v2 + 24);
    v7 = *(_DWORD *)(v2 + 68);
    v8 = *(void (__fastcall **)(int, int))(*(_DWORD *)v6 + 8);
    *(_DWORD *)(v5 + 8) = 3;
    v8(v6, v7);
    v9 = *(_DWORD *)(v2 + 68);
    sub_3AA778(v9 + 16, 0, *(_DWORD *)(*(_DWORD *)(v9 + 16) - 12), 0);
    return sub_3BE75C(v9 + 20, 0, *(_DWORD *)(*(_DWORD *)(v9 + 20) - 12), 0);
  }
  return this;
}


// ===== _ZN20ServerNetworkHandlerD2Ev @ 0x212290 =====
// Alternative name is '_ZN20ServerNetworkHandlerD1Ev'
void __fastcall ServerNetworkHandler::~ServerNetworkHandler(ServerNetworkHandler *this)
{
  LevelListener *v2; // r1
  Level *v3; // r0
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r0

  v2 = (ServerNetworkHandler *)((char *)this + 4);
  v3 = (Level *)*((_DWORD *)this + 3);
  *(_DWORD *)this = &off_4361D8;
  *((_DWORD *)this + 1) = &off_4362F4;
  Level::removeListener(v3, v2);
  v4 = *((_DWORD *)this + 17);
  if ( v4 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 4))(v4);
  v5 = *((_DWORD *)this + 16);
  *((_DWORD *)this + 17) = 0;
  if ( v5 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
  v6 = *((_DWORD *)this + 15);
  *((_DWORD *)this + 16) = 0;
  if ( v6 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v6 + 4))(v6);
  v7 = *((_DWORD *)this + 14);
  *((_DWORD *)this + 15) = 0;
  if ( v7 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v7 + 4))(v7);
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 1) = &off_42A3D8;
  *(_DWORD *)this = &off_4381E0;
}


// ===== _ZN20ServerNetworkHandlerD0Ev @ 0x212314 =====
void __fastcall ServerNetworkHandler::~ServerNetworkHandler(ServerNetworkHandler *this)
{
  ServerNetworkHandler::~ServerNetworkHandler(this);
  operator delete(this);
}


// ===== _ZN20ServerNetworkHandler13onNewChunkForER6PlayerR10LevelChunk @ 0x215a10 =====
void __fastcall ServerNetworkHandler::onNewChunkFor(Player **this, Player *a2, LevelChunk *a3)
{
  int v5; // r1
  void *v6; // r0
  void *v7; // r0
  unsigned int *v8; // r3
  int v9; // r2
  unsigned int *v10; // r3
  int v11; // r2
  _BYTE v12[4]; // [sp+4h] [bp-30h] BYREF
  _DWORD v13[2]; // [sp+Ch] [bp-28h] BYREF
  _DWORD v14[3]; // [sp+14h] [bp-20h] BYREF
  char v15; // [sp+20h] [bp-14h]
  int v16; // [sp+24h] [bp-10h]
  int v17; // [sp+28h] [bp-Ch]
  _DWORD v18[2]; // [sp+2Ch] [bp-8h] BYREF

  if ( *(this + 18) != a2 )
  {
    sub_3AC20C(v13, byte_3DA938, v12);
    Packet::Packet((Packet *)v14);
    v5 = *((_DWORD *)a3 + 8);
    v16 = *((_DWORD *)a3 + 7);
    v17 = v5;
    v14[0] = &off_42A9A8;
    sub_3AB8DC(v18, v13);
    v15 = 1;
    v6 = (void *)(v13[0] - 12);
    if ( (int *)(v13[0] - 12) != &dword_FAFC38 )
    {
      v8 = (unsigned int *)(v13[0] - 4);
      __dmb(0xFu);
      do
        v9 = __ldrex(v8);
      while ( __strex(v9 - 1, v8) );
      __dmb(0xFu);
      if ( v9 <= 0 )
        operator delete(v6);
    }
    v13[1] = v18;
    v13[0] = &off_427DF0;
    LevelChunk::serializeTerrain(a3, (IDataOutput *)v13);
    LevelChunk::serializeTileEntities(a3, (IDataOutput *)v13);
    v14[2] = 2;
    Player::addBatchPacket(a2, (Packet *)v14);
    v7 = (void *)(v18[0] - 12);
    v14[0] = &off_42A9A8;
    v13[0] = &off_427998;
    if ( (int *)(v18[0] - 12) != &dword_FAFC38 )
    {
      v10 = (unsigned int *)(v18[0] - 4);
      __dmb(0xFu);
      do
        v11 = __ldrex(v10);
      while ( __strex(v11 - 1, v10) );
      __dmb(0xFu);
      if ( v11 <= 0 )
        operator delete(v7);
    }
  }
}


// ===== _ZN20ServerNetworkHandler12onDisconnectERKN6RakNet10RakNetGUIDERKSs @ 0x21a140 =====
void __fastcall ServerNetworkHandler::onDisconnect(int a1, int a2)
{
  int **v3; // r4
  _DWORD *v5; // r0
  _DWORD *v6; // r9
  void *v7; // r0
  char *v8; // r0
  char *v9; // r11
  int v10; // r0
  int LevelStorage; // r0
  int *v12; // r4
  int *v13; // r7
  int *v14; // r6
  int v15; // r3
  int v16; // t1
  void *v17; // r0
  void *v18; // r0
  int *v19; // r6
  int v20; // r3
  int v21; // t1
  void *v22; // r0
  void *v23; // r0
  int *v24; // r0
  int *v25; // r0
  void *v26; // r0
  unsigned int *v27; // r3
  int v28; // r2
  unsigned int *v29; // r3
  int v30; // r2
  unsigned int *v31; // r3
  int v32; // r2
  unsigned int *v33; // r3
  int v34; // r2
  unsigned int *v35; // r3
  int v36; // r2
  unsigned int *v37; // r3
  int v38; // r2
  unsigned int *v39; // r3
  int v40; // r2
  int v41; // [sp+8h] [bp-2Ch] BYREF
  _DWORD v42[3]; // [sp+Ch] [bp-28h] BYREF
  char v43; // [sp+19h] [bp-1Bh]
  int *v44; // [sp+1Ch] [bp-18h]
  int v45; // [sp+20h] [bp-14h] BYREF
  void *v46; // [sp+24h] [bp-10h]
  int *v47; // [sp+28h] [bp-Ch]
  char *v48; // [sp+2Ch] [bp-8h]

  v3 = *(int ***)(*(_DWORD *)(a1 + 12) + 68);
  if ( v3 )
  {
    while ( !RakNet::RakNetGUID::operator==(v3[1] + 804, a2) )
    {
      v3 = (int **)*v3;
      if ( !v3 )
        return;
    }
    sub_3AB8DC(&v41, &unk_F9DA04);
    sub_3AB500(&v41, "%multiplayer.player.left", 24);
    sub_3AB8DC(v42, v3[1] + 798);
    v5 = (_DWORD *)operator new(4u);
    v6 = v5;
    if ( v5 )
      sub_3AB8DC(v5, v42);
    v7 = (void *)(v42[0] - 12);
    if ( (int *)(v42[0] - 12) != &dword_FAFC38 )
    {
      v35 = (unsigned int *)(v42[0] - 4);
      __dmb(0xFu);
      do
        v36 = __ldrex(v35);
      while ( __strex(v36 - 1, v35) );
      __dmb(0xFu);
      if ( v36 <= 0 )
        operator delete(v7);
    }
    Packet::Packet((Packet *)v42);
    v43 = 2;
    v44 = &dword_FAFC44;
    v42[0] = &off_42A900;
    sub_3AB8DC(&v45, &v41);
    v46 = 0;
    v47 = 0;
    v48 = 0;
    v8 = (char *)operator new(4u);
    v9 = v8 + 4;
    v46 = v8;
    v47 = (int *)v8;
    v48 = v8 + 4;
    if ( v8 )
      sub_3AB8DC(v8, v6);
    v10 = *(_DWORD *)(a1 + 24);
    v47 = (int *)v9;
    (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v10 + 8))(v10, v42);
    ServerPlayer::disconnect((ServerPlayer *)v3[1]);
    LevelStorage = Level::getLevelStorage(*(Level **)(a1 + 12));
    (*(void (__fastcall **)(int, int *))(*(_DWORD *)LevelStorage + 52))(LevelStorage, v3[1]);
    (*(void (__fastcall **)(int *))(*v3[1] + 12))(v3[1]);
    v12 = (int *)v46;
    v13 = v47;
    v42[0] = &off_42A900;
    if ( v46 == v47 )
    {
      v47 = (int *)v46;
      v18 = v46;
    }
    else
    {
      v14 = (int *)v46;
      do
      {
        v16 = *v14++;
        v15 = v16;
        v17 = (void *)(v16 - 12);
        if ( (int *)(v16 - 12) != &dword_FAFC38 )
        {
          v29 = (unsigned int *)(v15 - 4);
          __dmb(0xFu);
          do
            v30 = __ldrex(v29);
          while ( __strex(v30 - 1, v29) );
          __dmb(0xFu);
          if ( v30 <= 0 )
            operator delete(v17);
        }
      }
      while ( v13 != v14 );
      v18 = v46;
      v47 = v12;
      if ( v46 != v12 )
      {
        v19 = (int *)v46;
        do
        {
          v21 = *v19++;
          v20 = v21;
          v22 = (void *)(v21 - 12);
          if ( (int *)(v21 - 12) != &dword_FAFC38 )
          {
            v31 = (unsigned int *)(v20 - 4);
            __dmb(0xFu);
            do
              v32 = __ldrex(v31);
            while ( __strex(v32 - 1, v31) );
            __dmb(0xFu);
            if ( v32 <= 0 )
              operator delete(v22);
          }
        }
        while ( v12 != v19 );
        v18 = v46;
      }
    }
    if ( v18 )
      operator delete(v18);
    v23 = (void *)(v45 - 12);
    if ( (int *)(v45 - 12) != &dword_FAFC38 )
    {
      v37 = (unsigned int *)(v45 - 4);
      __dmb(0xFu);
      do
        v38 = __ldrex(v37);
      while ( __strex(v38 - 1, v37) );
      __dmb(0xFu);
      if ( v38 <= 0 )
        operator delete(v23);
    }
    v24 = v44 - 3;
    if ( v44 - 3 != &dword_FAFC38 )
    {
      v39 = (unsigned int *)(v44 - 1);
      __dmb(0xFu);
      do
        v40 = __ldrex(v39);
      while ( __strex(v40 - 1, v39) );
      __dmb(0xFu);
      if ( v40 <= 0 )
        operator delete(v24);
    }
    v42[0] = &off_427978;
    v25 = (int *)(*v6 - 12);
    if ( v25 != &dword_FAFC38 )
    {
      v33 = (unsigned int *)(*v6 - 4);
      __dmb(0xFu);
      do
        v34 = __ldrex(v33);
      while ( __strex(v34 - 1, v33) );
      __dmb(0xFu);
      if ( v34 <= 0 )
        operator delete(v25);
    }
    operator delete(v6);
    v26 = (void *)(v41 - 12);
    if ( (int *)(v41 - 12) != &dword_FAFC38 )
    {
      v27 = (unsigned int *)(v41 - 4);
      __dmb(0xFu);
      do
        v28 = __ldrex(v27);
      while ( __strex(v28 - 1, v27) );
      __dmb(0xFu);
      if ( v28 <= 0 )
        operator delete(v26);
    }
  }
}


// ===== _ZN20ServerNetworkHandler22getAddPacketFromEntityER6Entity @ 0x22e038 =====
ServerNetworkHandler *__fastcall ServerNetworkHandler::getAddPacketFromEntity(
        ServerNetworkHandler *this,
        Entity *a2,
        ItemEntity *a3)
{
  AddEntityPacket *v5; // r4
  AddItemEntityPacket *v7; // r4
  int v8; // r7
  __int64 *UniqueID; // r0
  int v10; // r6
  int v11; // r5
  int v12; // r4
  int v13; // r1
  __int64 v14; // r10

  if ( (*(int (__fastcall **)(ItemEntity *, Entity *))(*(_DWORD *)a3 + 308))(a3, a2) == 319 )
  {
    *(_DWORD *)this = 0;
    return this;
  }
  if ( (*(int (__fastcall **)(ItemEntity *))(*(_DWORD *)a3 + 316))(a3) )
  {
    v7 = (AddItemEntityPacket *)operator new(0x38u);
    AddItemEntityPacket::AddItemEntityPacket(v7, a3);
    *(_DWORD *)this = v7;
    return this;
  }
  else
  {
    if ( !(*(int (__fastcall **)(ItemEntity *))(*(_DWORD *)a3 + 320))(a3) )
    {
      v5 = (AddEntityPacket *)operator new(0x58u);
      AddEntityPacket::AddEntityPacket(v5, a3);
      *(_DWORD *)this = v5;
      return this;
    }
    v8 = operator new(0x30u);
    Packet::Packet((Packet *)v8);
    *(_QWORD *)(v8 + 16) = -1;
    *(_DWORD *)v8 = &off_434658;
    *(_DWORD *)(v8 + 40) = &dword_FAFC44;
    UniqueID = (__int64 *)Entity::getUniqueID(a3);
    v10 = *((_DWORD *)a3 + 83);
    v11 = *((_DWORD *)a3 + 84);
    v12 = *((_DWORD *)a3 + 81);
    v13 = *((_DWORD *)a3 + 86);
    v14 = *UniqueID;
    *(_DWORD *)(v8 + 24) = *((_DWORD *)a3 + 82);
    *(_DWORD *)(v8 + 28) = v10;
    *(_QWORD *)(v8 + 16) = v14;
    *(_DWORD *)(v8 + 32) = v11;
    *(_DWORD *)(v8 + 36) = v12;
    sub_3AB964(v8 + 40, v13);
    *(_DWORD *)this = v8;
    return this;
  }
}


// ===== _ZN20ServerNetworkHandler18redistributePacketEP6PacketRKN6RakNet10RakNetGUIDE @ 0x22e2ec =====
int __fastcall ServerNetworkHandler::redistributePacket(int a1, int a2, int a3)
{
  return (*(int (__fastcall **)(_DWORD, int, int))(**(_DWORD **)(a1 + 24) + 16))(*(_DWORD *)(a1 + 24), a3, a2);
}


// ===== _ZN20ServerNetworkHandler15onEntityRemovedER6Entity @ 0x22e300 =====
int __fastcall ServerNetworkHandler::onEntityRemoved(ServerNetworkHandler *this, Entity *a2)
{
  __int64 v4; // r4
  __int64 *UniqueID; // r0
  int *v7; // r3
  __int64 v8; // r4
  int v9; // r0
  int v10; // r1
  int v11; // r2
  int v12; // r3
  _DWORD v13[4]; // [sp+0h] [bp-28h] BYREF
  __int64 v14; // [sp+10h] [bp-18h]
  int v15; // [sp+18h] [bp-10h]
  int v16; // [sp+1Ch] [bp-Ch]
  int v17; // [sp+20h] [bp-8h]
  int v18; // [sp+24h] [bp-4h]

  if ( (*(int (__fastcall **)(Entity *))(*(_DWORD *)a2 + 308))(a2) == 319 )
  {
    Packet::Packet((Packet *)v13);
    v13[0] = &off_434718;
    UniqueID = (__int64 *)Entity::getUniqueID(a2);
    v7 = (int *)((char *)a2 + 3216);
    v8 = *UniqueID;
    v9 = *v7;
    v10 = v7[1];
    v11 = v7[2];
    v12 = v7[3];
    v14 = v8;
    v15 = v9;
    v16 = v10;
    v17 = v11;
    v18 = v12;
  }
  else
  {
    v4 = *(_QWORD *)Entity::getUniqueID(a2);
    Packet::Packet((Packet *)v13);
    v14 = v4;
    v13[0] = &off_4346F8;
  }
  return ServerNetworkHandler::redistributePacket((int)this, (int)v13, (int)this + 32);
}


// ===== _ZN20ServerNetworkHandler6handleERKN6RakNet10RakNetGUIDEP20TileEntityDataPacket @ 0x22e39c =====
int __fastcall ServerNetworkHandler::handle(
        ServerNetworkHandler *this,
        const RakNet::RakNetGUID *a2,
        TileEntityDataPacket *a3)
{
  TileEntity *TileEntity; // r6
  int result; // r0

  TileEntity = TileSource::getTileEntity(
                 *(TileSource **)(*((_DWORD *)this + 3) + 2908),
                 (TileEntityDataPacket *)((char *)a3 + 16));
  result = TileEntity::isType((int)TileEntity, 4);
  if ( result )
  {
    (*(void (__fastcall **)(TileEntity *, char *))(*(_DWORD *)TileEntity + 28))(TileEntity, (char *)a3 + 28);
    return ServerNetworkHandler::redistributePacket((int)this, (int)a3, (int)a2);
  }
  return result;
}


// ===== _ZN20ServerNetworkHandler13onEntityAddedER6Entity @ 0x22e3d8 =====
int __fastcall ServerNetworkHandler::onEntityAdded(ServerNetworkHandler *this, Entity *a2)
{
  int result; // r0
  int v5; // [sp+4h] [bp-8h] BYREF

  result = (*(int (__fastcall **)(int *, ServerNetworkHandler *, Entity *))(*(_DWORD *)this + 256))(&v5, this, a2);
  if ( v5 )
  {
    if ( !Entity::isMob(a2) || (*(int (__fastcall **)(Entity *))(*(_DWORD *)a2 + 308))(a2) == 319 )
    {
      (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 6) + 8))(*((_DWORD *)this + 6), v5);
      result = v5;
    }
    else
    {
      ServerNetworkHandler::redistributePacket((int)this, v5, (int)this + 32);
      result = v5;
    }
    if ( result )
      return (*(int (__fastcall **)(int))(*(_DWORD *)result + 4))(result);
  }
  return result;
}


// ===== _ZN20ServerNetworkHandler18displayGameMessageERKSsS1_ @ 0x22e43c =====
void __fastcall ServerNetworkHandler::displayGameMessage(int a1, int a2, int a3)
{
  int *v6; // r0
  int v7; // r2
  int *v8; // r6
  int *v9; // r7
  int *v10; // r4
  int v11; // r3
  int v12; // t1
  void *v13; // r0
  void *v14; // r0
  int *v15; // r4
  int v16; // r3
  int v17; // t1
  void *v18; // r0
  void *v19; // r0
  void *v20; // r0
  unsigned int *v21; // r3
  int v22; // r2
  unsigned int *v23; // r3
  int v24; // r2
  unsigned int *v25; // r3
  int v26; // r2
  unsigned int *v27; // r3
  int v28; // r2
  _DWORD v29[3]; // [sp+4h] [bp-24h] BYREF
  char v30; // [sp+11h] [bp-17h]
  int v31; // [sp+14h] [bp-14h] BYREF
  int v32; // [sp+18h] [bp-10h] BYREF
  void *v33; // [sp+1Ch] [bp-Ch]
  int *v34; // [sp+20h] [bp-8h]
  int v35; // [sp+24h] [bp-4h]

  Packet::Packet((Packet *)v29);
  v30 = 1;
  v29[0] = &off_42A900;
  sub_3AB8DC(&v31, a2);
  sub_3AB8DC(&v32, a3);
  v6 = *(int **)(a1 + 24);
  v33 = 0;
  v7 = *v6;
  v34 = 0;
  v35 = 0;
  (*(void (__fastcall **)(int *, _DWORD *))(v7 + 8))(v6, v29);
  v8 = (int *)v33;
  v9 = v34;
  v29[0] = &off_42A900;
  if ( v33 == v34 )
  {
    v34 = (int *)v33;
    v14 = v33;
  }
  else
  {
    v10 = (int *)v33;
    do
    {
      v12 = *v10++;
      v11 = v12;
      v13 = (void *)(v12 - 12);
      if ( (int *)(v12 - 12) != &dword_FAFC38 )
      {
        v21 = (unsigned int *)(v11 - 4);
        __dmb(0xFu);
        do
          v22 = __ldrex(v21);
        while ( __strex(v22 - 1, v21) );
        __dmb(0xFu);
        if ( v22 <= 0 )
          operator delete(v13);
      }
    }
    while ( v9 != v10 );
    v14 = v33;
    v34 = v8;
    if ( v8 != v33 )
    {
      v15 = (int *)v33;
      do
      {
        v17 = *v15++;
        v16 = v17;
        v18 = (void *)(v17 - 12);
        if ( (int *)(v17 - 12) != &dword_FAFC38 )
        {
          v23 = (unsigned int *)(v16 - 4);
          __dmb(0xFu);
          do
            v24 = __ldrex(v23);
          while ( __strex(v24 - 1, v23) );
          __dmb(0xFu);
          if ( v24 <= 0 )
            operator delete(v18);
        }
      }
      while ( v8 != v15 );
      v14 = v33;
    }
  }
  if ( v14 )
    operator delete(v14);
  v19 = (void *)(v32 - 12);
  if ( (int *)(v32 - 12) != &dword_FAFC38 )
  {
    v27 = (unsigned int *)(v32 - 4);
    __dmb(0xFu);
    do
      v28 = __ldrex(v27);
    while ( __strex(v28 - 1, v27) );
    __dmb(0xFu);
    if ( v28 <= 0 )
      operator delete(v19);
  }
  v20 = (void *)(v31 - 12);
  if ( (int *)(v31 - 12) != &dword_FAFC38 )
  {
    v25 = (unsigned int *)(v31 - 4);
    __dmb(0xFu);
    do
      v26 = __ldrex(v25);
    while ( __strex(v26 - 1, v25) );
    __dmb(0xFu);
    if ( v26 <= 0 )
      operator delete(v20);
  }
}


// ===== _ZN20ServerNetworkHandler6handleERKN6RakNet10RakNetGUIDEP10TextPacket @ 0x22e58c =====
void __fastcall ServerNetworkHandler::handle(ServerNetworkHandler *this, const RakNet::RakNetGUID *a2, TextPacket *a3)
{
  _BYTE *v4; // r3
  char *v5; // r5
  TextPacket *v6; // [sp+4h] [bp-8h]

  if ( *((_BYTE *)a3 + 13) == 1 )
  {
    v4 = (_BYTE *)*((_DWORD *)a3 + 5);
    v5 = (char *)a3 + 20;
    if ( !*((_DWORD *)v4 - 3) )
      sub_3AC884("basic_string::at");
    if ( *((int *)v4 - 1) >= 0 )
    {
      v6 = a3;
      sub_3AA8DC((char *)a3 + 20);
      a3 = v6;
      v4 = (_BYTE *)*((_DWORD *)v6 + 5);
    }
    if ( *v4 != 47 )
      ServerNetworkHandler::displayGameMessage((int)this, (int)a3 + 16, (int)v5);
  }
}


// ===== _ZN20ServerNetworkHandler16disconnectClientERKN6RakNet10RakNetGUIDERKSs @ 0x22e5e0 =====
void __fastcall ServerNetworkHandler::disconnectClient(_DWORD **a1, int a2, const char **a3)
{
  int v6; // [sp+0h] [bp-18h] BYREF
  _DWORD v7[4]; // [sp+4h] [bp-14h] BYREF
  _BYTE v8[4]; // [sp+14h] [bp-4h] BYREF

  Packet::Packet((Packet *)v7);
  v7[0] = &off_434818;
  RakNet::RakString::RakString((RakNet::RakString *)v8);
  RakNet::RakString::NonVariadic((RakNet::RakString *)&v6, *a3);
  RakNet::RakString::operator=(v8, &v6);
  RakNet::RakString::~RakString((RakNet::RakString *)&v6);
  (*(void (__fastcall **)(_DWORD *, int, _DWORD *))(*a1[6] + 12))(a1[6], a2, v7);
  ((void (__fastcall *)(_DWORD **, int, const char **))(*a1)[6])(a1, a2, a3);
  v7[0] = &off_434818;
  RakNet::RakString::~RakString((RakNet::RakString *)v8);
}


// ===== _ZN20ServerNetworkHandler24onReady_ClientGenerationEP6PlayerRKN6RakNet10RakNetGUIDE @ 0x22e658 =====
void __fastcall ServerNetworkHandler::onReady_ClientGeneration(
        ServerNetworkHandler *this,
        Player *a2,
        const RakNet::RakNetGUID *a3)
{
  _DWORD *v4; // r4
  int **i; // r4
  __int64 v7; // r2
  Entity *v8; // r0
  int *v9; // r11
  int v10; // r7
  void (__fastcall *v11)(int *, const RakNet::RakNetGUID *, _DWORD *); // r3
  _DWORD *v12; // r0
  _DWORD *v13; // r4
  void *v14; // r0
  int v15; // r0
  int v16; // r8
  int v17; // r0
  int *v18; // r0
  void *v19; // r0
  void *v20; // r0
  int *v21; // r4
  int *v22; // r5
  int v23; // r0
  int v24; // t1
  void *v25; // r0
  unsigned int *v26; // r3
  int v27; // r2
  unsigned int *v28; // r3
  int v29; // r2
  unsigned int *v30; // r3
  int v31; // r2
  unsigned int *v32; // r3
  int v33; // r2
  int v35; // [sp+Ch] [bp-A0h] BYREF
  _DWORD v36[2]; // [sp+10h] [bp-9Ch] BYREF
  __int64 v37; // [sp+18h] [bp-94h]
  __int64 v38; // [sp+20h] [bp-8Ch] BYREF
  int v39; // [sp+28h] [bp-84h]
  int v40; // [sp+2Ch] [bp-80h]
  int v41; // [sp+30h] [bp-7Ch]
  _DWORD v42[6]; // [sp+38h] [bp-74h] BYREF
  __int64 v43; // [sp+50h] [bp-5Ch]
  __int64 v44[7]; // [sp+58h] [bp-54h] BYREF
  void *v45; // [sp+90h] [bp-1Ch]
  int *v46; // [sp+94h] [bp-18h]
  int v47; // [sp+A0h] [bp-Ch]

  v4 = *(_DWORD **)(*((_DWORD *)this + 3) + 28);
  if ( v4 )
  {
    do
    {
      (*(void (__fastcall **)(_DWORD *, ServerNetworkHandler *, _DWORD))(*(_DWORD *)this + 256))(v42, this, v4[4]);
      if ( v42[0] )
      {
        (*(void (__fastcall **)(_DWORD, const RakNet::RakNetGUID *))(**((_DWORD **)this + 6) + 12))(
          *((_DWORD *)this + 6),
          a3);
        if ( v42[0] )
          (*(void (__fastcall **)(_DWORD))(*(_DWORD *)v42[0] + 4))(v42[0]);
      }
      v4 = (_DWORD *)*v4;
    }
    while ( v4 );
    for ( i = *(int ***)(*((_DWORD *)this + 3) + 28); i; i = (int **)*i )
    {
      while ( !Entity::isRiding((Entity *)i[4]) )
      {
        i = (int **)*i;
        if ( !i )
          goto LABEL_11;
      }
      v7 = *(_QWORD *)Entity::getUniqueID((Entity *)i[4]);
      v8 = (Entity *)i[4][63];
      v37 = v7;
      v38 = *(_QWORD *)Entity::getUniqueID(v8);
      Packet::Packet((Packet *)v42);
      LOBYTE(v36[0]) = 1;
      v9 = (int *)*((_DWORD *)this + 6);
      v42[0] = &off_42A9C8;
      v10 = *v9;
      v42[4] = v36[0];
      v42[5] = v36[1];
      v43 = v37;
      v11 = *(void (__fastcall **)(int *, const RakNet::RakNetGUID *, _DWORD *))(v10 + 12);
      v44[0] = v38;
      v11(v9, a3, v42);
    }
  }
LABEL_11:
  AddPlayerPacket::AddPlayerPacket((AddPlayerPacket *)v42, a2);
  v42[2] = 3;
  ServerNetworkHandler::redistributePacket((int)this, (int)v42, (int)a3);
  sub_3AB8DC(&v35, &unk_F9DA04);
  sub_3AB500(&v35, "%multiplayer.player.joined", 26);
  sub_3AB8DC(v36, (char *)a2 + 3192);
  v12 = (_DWORD *)operator new(4u);
  v13 = v12;
  if ( v12 )
    sub_3AB8DC(v12, v36);
  v14 = (void *)(v36[0] - 12);
  if ( (int *)(v36[0] - 12) != &dword_FAFC38 )
  {
    v28 = (unsigned int *)(v36[0] - 4);
    __dmb(0xFu);
    do
      v29 = __ldrex(v28);
    while ( __strex(v29 - 1, v28) );
    __dmb(0xFu);
    if ( v29 <= 0 )
      operator delete(v14);
  }
  Packet::Packet((Packet *)v36);
  BYTE5(v37) = 2;
  LODWORD(v38) = &dword_FAFC44;
  v36[0] = &off_42A900;
  sub_3AB8DC((char *)&v38 + 4, &v35);
  v39 = 0;
  v40 = 0;
  v41 = 0;
  v15 = operator new(4u);
  v16 = v15 + 4;
  v39 = v15;
  v40 = v15;
  v41 = v15 + 4;
  if ( v15 )
    sub_3AB8DC(v15, v13);
  v17 = *((_DWORD *)this + 6);
  v40 = v16;
  (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v17 + 8))(v17, v36);
  TextPacket::~TextPacket((TextPacket *)v36);
  v18 = (int *)(*v13 - 12);
  if ( v18 != &dword_FAFC38 )
  {
    v26 = (unsigned int *)(*v13 - 4);
    __dmb(0xFu);
    do
      v27 = __ldrex(v26);
    while ( __strex(v27 - 1, v26) );
    __dmb(0xFu);
    if ( v27 <= 0 )
      operator delete(v18);
  }
  operator delete(v13);
  v19 = (void *)(v35 - 12);
  if ( (int *)(v35 - 12) != &dword_FAFC38 )
  {
    v32 = (unsigned int *)(v35 - 4);
    __dmb(0xFu);
    do
      v33 = __ldrex(v32);
    while ( __strex(v33 - 1, v32) );
    __dmb(0xFu);
    if ( v33 <= 0 )
      operator delete(v19);
  }
  v20 = (void *)(v47 - 12);
  v42[0] = &off_434678;
  if ( (int *)(v47 - 12) != &dword_FAFC38 )
  {
    v30 = (unsigned int *)(v47 - 4);
    __dmb(0xFu);
    do
      v31 = __ldrex(v30);
    while ( __strex(v31 - 1, v30) );
    __dmb(0xFu);
    if ( v31 <= 0 )
      operator delete(v20);
  }
  v21 = (int *)v45;
  v22 = v46;
  if ( v45 == v46 )
  {
    v25 = v45;
  }
  else
  {
    do
    {
      v24 = *v21++;
      v23 = v24;
      if ( v24 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v23 + 4))(v23);
      *(v21 - 1) = 0;
    }
    while ( v22 != v21 );
    v25 = v45;
  }
  if ( v25 )
    operator delete(v25);
  RakNet::RakString::~RakString((RakNet::RakString *)v44);
}


// ===== _ZN20ServerNetworkHandler24allowIncomingConnectionsESs @ 0x22e908 =====
int __fastcall ServerNetworkHandler::allowIncomingConnections(int a1)
{
  int result; // r0

  result = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 20) + 48))(*(_DWORD *)(a1 + 20));
  *(_BYTE *)(a1 + 52) = 1;
  return result;
}


// ===== _ZN20ServerNetworkHandler27disallowIncomingConnectionsEv @ 0x22e91c =====
void __fastcall ServerNetworkHandler::disallowIncomingConnections(ServerNetworkHandler *this)
{
  int v1; // r7
  void (__fastcall *v3)(int, int *); // r8
  void *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  _BYTE v7[4]; // [sp+4h] [bp-Ch] BYREF
  int v8; // [sp+Ch] [bp-4h] BYREF

  v1 = *((_DWORD *)this + 5);
  v3 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v1 + 48);
  sub_3AC20C(&v8, byte_3DA938, v7);
  v3(v1, &v8);
  v4 = (void *)(v8 - 12);
  if ( (int *)(v8 - 12) != &dword_FAFC38 )
  {
    v5 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v4);
  }
  *((_BYTE *)this + 52) = 0;
}


// ===== _ZN20ServerNetworkHandlerC2EP9MinecraftR5LevelRKSt10unique_ptrI8GameModeSt14default_deleteIS5_EER15IRakNetInstanceR12PacketSenderP6Player @ 0x22e990 =====
// Alternative name is '_ZN20ServerNetworkHandlerC1EP9MinecraftR5LevelRKSt10unique_ptrI8GameModeSt14default_deleteIS5_EER15IRakNetInstanceR12PacketSenderP6Player'
int __fastcall ServerNetworkHandler::ServerNetworkHandler(int a1, int a2, Level *a3, int a4, int a5, int a6, int a7)
{
  int v9; // r8
  int v10; // r8
  int v11; // r8
  Packet *v12; // r4
  int v13; // r0
  __int16 v14; // r3
  __int64 v16; // [sp+0h] [bp-10h] BYREF
  __int16 v17; // [sp+8h] [bp-8h]

  *(_DWORD *)(a1 + 8) = a2;
  *(_DWORD *)a1 = &off_4361D8;
  *(_DWORD *)(a1 + 4) = &off_4362F4;
  *(_DWORD *)(a1 + 16) = a4;
  *(_DWORD *)(a1 + 12) = a3;
  *(_DWORD *)(a1 + 24) = a6;
  *(_DWORD *)(a1 + 20) = a5;
  RakNet::RakNetGUID::RakNetGUID((RakNet::RakNetGUID *)(a1 + 32));
  *(_DWORD *)(a1 + 48) = 0;
  v9 = operator new(0x1Cu);
  Packet::Packet((Packet *)v9);
  *(_DWORD *)(v9 + 16) = 0;
  *(_DWORD *)(v9 + 20) = 0;
  *(_DWORD *)v9 = &off_4347D8;
  *(_DWORD *)(v9 + 24) = 0;
  *(_BYTE *)(v9 + 12) = 1;
  *(_DWORD *)(a1 + 56) = v9;
  v10 = operator new(0x1Cu);
  Packet::Packet((Packet *)v10);
  *(_DWORD *)(v10 + 16) = 0;
  *(_DWORD *)(v10 + 20) = 0;
  *(_DWORD *)v10 = &off_4345D8;
  *(_DWORD *)(v10 + 24) = 0;
  *(_BYTE *)(v10 + 12) = 1;
  *(_DWORD *)(a1 + 60) = v10;
  v11 = operator new(0x1Cu);
  Packet::Packet((Packet *)v11);
  *(_DWORD *)(v11 + 16) = 0;
  *(_DWORD *)(v11 + 20) = 0;
  *(_DWORD *)v11 = &off_4345F8;
  *(_DWORD *)(v11 + 24) = 0;
  *(_BYTE *)(v11 + 12) = 1;
  *(_DWORD *)(a1 + 64) = v11;
  v12 = (Packet *)operator new(0x18u);
  Packet::Packet(v12);
  *(_DWORD *)v12 = &off_438CB8;
  *((_DWORD *)v12 + 4) = &dword_FAFC44;
  *((_DWORD *)v12 + 5) = &dword_FAFC44;
  *(_DWORD *)(a1 + 68) = v12;
  *(_DWORD *)(a1 + 72) = a7;
  ServerNetworkHandler::disallowIncomingConnections((ServerNetworkHandler *)a1);
  v13 = (*(int (__fastcall **)(int))(*(_DWORD *)a5 + 52))(a5);
  (*(void (__fastcall **)(__int64 *, int))(*(_DWORD *)v13 + 196))(&v16, v13);
  v14 = v17;
  *(_QWORD *)(a1 + 32) = v16;
  *(_WORD *)(a1 + 40) = v14;
  Level::addListener(a3, (LevelListener *)(a1 + 4));
  return a1;
}


// ===== _ZN20ServerNetworkHandler9getPlayerERKN6RakNet10RakNetGUIDE @ 0x22eacc =====
int __fastcall ServerNetworkHandler::getPlayer(ServerNetworkHandler *this, const RakNet::RakNetGUID *a2)
{
  _DWORD *v3; // r4

  v3 = *(_DWORD **)(*((_DWORD *)this + 3) + 68);
  if ( !v3 )
    return 0;
  while ( !RakNet::RakNetGUID::operator==(a2, v3[1] + 3216) )
  {
    v3 = (_DWORD *)*v3;
    if ( !v3 )
      return 0;
  }
  return v3[1];
}


// ===== _ZN20ServerNetworkHandler21allowIncomingPacketIdERKN6RakNet10RakNetGUIDEi @ 0x22eaf4 =====
char *__fastcall ServerNetworkHandler::allowIncomingPacketId(
        ServerNetworkHandler *this,
        const RakNet::RakNetGUID *a2,
        int a3)
{
  _BOOL4 v5; // r6
  char *v7; // r0
  int v8; // r10
  void (__fastcall *v9)(int, __int64 *, _DWORD, _DWORD, int); // r5
  __int16 v10; // lr
  char *v11; // r0
  __int16 v12; // lr
  unsigned int *v13; // r3
  int v14; // r2
  unsigned int *v15; // r3
  int v16; // r2
  _BYTE v17[4]; // [sp+Ch] [bp-3Ch] BYREF
  const char *v18; // [sp+14h] [bp-34h] BYREF
  __int64 v19; // [sp+18h] [bp-30h] BYREF
  __int16 v20; // [sp+20h] [bp-28h]
  _BYTE v21[28]; // [sp+28h] [bp-20h] BYREF

  if ( a3 > 48 )
  {
    sub_3AC20C(&v18, "disconnectionScreen.unknownPacket", v17);
    ServerNetworkHandler::disconnectClient((_DWORD **)this, (int)a2, &v18);
    v11 = (char *)(v18 - 12);
    if ( v18 - 12 != (const char *)&dword_FAFC38 )
    {
      v13 = (unsigned int *)(v18 - 4);
      __dmb(0xFu);
      do
        v14 = __ldrex(v13);
      while ( __strex(v14 - 1, v13) );
      __dmb(0xFu);
      if ( v14 <= 0 )
        operator delete(v11);
    }
    v5 = 0;
    v8 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 5) + 52))(*((_DWORD *)this + 5));
    v9 = *(void (__fastcall **)(int, __int64 *, _DWORD, _DWORD, int))(*(_DWORD *)v8 + 108);
    RakNet::RakNetGUID::RakNetGUID((RakNet::RakNetGUID *)&v19);
    RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)v21);
    v12 = *((_WORD *)a2 + 4);
    v19 = *(_QWORD *)a2;
    v20 = v12;
    RakNet::SystemAddress::operator=(v21, &unk_F9DCE0);
    goto LABEL_12;
  }
  v5 = a3 == 48;
  if ( a3 <= 3 )
    v5 = 1;
  if ( !v5 && !ServerNetworkHandler::getPlayer(this, a2) )
  {
    sub_3AC20C(&v18, "disconnectionScreen.unexpectedPacket", v17);
    ServerNetworkHandler::disconnectClient((_DWORD **)this, (int)a2, &v18);
    v7 = (char *)(v18 - 12);
    if ( v18 - 12 != (const char *)&dword_FAFC38 )
    {
      v15 = (unsigned int *)(v18 - 4);
      __dmb(0xFu);
      do
        v16 = __ldrex(v15);
      while ( __strex(v16 - 1, v15) );
      __dmb(0xFu);
      if ( v16 <= 0 )
        operator delete(v7);
    }
    v8 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 5) + 52))(*((_DWORD *)this + 5));
    v9 = *(void (__fastcall **)(int, __int64 *, _DWORD, _DWORD, int))(*(_DWORD *)v8 + 108);
    RakNet::RakNetGUID::RakNetGUID((RakNet::RakNetGUID *)&v19);
    RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)v21);
    v10 = *((_WORD *)a2 + 4);
    v19 = *(_QWORD *)a2;
    v20 = v10;
    RakNet::SystemAddress::operator=(v21, &unk_F9DCE0);
LABEL_12:
    v9(v8, &v19, 0, 0, 3);
    return (char *)v5;
  }
  return (char *)&dword_0 + 1;
}


// ===== _ZN20ServerNetworkHandler6handleERKN6RakNet10RakNetGUIDEP16MovePlayerPacket @ 0x22ec80 =====
int __fastcall ServerNetworkHandler::handle(
        ServerNetworkHandler *this,
        const RakNet::RakNetGUID *a2,
        MovePlayerPacket *a3)
{
  int result; // r0
  Entity *v7; // r4
  int v8; // r3
  int v9; // r11
  int v10; // r10
  int v11; // s17
  int v12; // s16
  int v13; // r9
  int v14; // r7
  int v15; // r0
  float v16; // s14
  int v17; // s15
  int v18; // r3
  char v19; // r2
  float v20; // s16

  result = ServerNetworkHandler::getPlayer(this, a2);
  v7 = (Entity *)result;
  if ( result )
  {
    v8 = *(_DWORD *)(result + 252);
    if ( v8 )
    {
      (*(void (__fastcall **)(_DWORD, int))(*(_DWORD *)v8 + 84))(*(_DWORD *)(result + 252), result);
      v9 = *((_DWORD *)v7 + 6);
      v10 = *((_DWORD *)v7 + 7);
      v11 = *((_DWORD *)a3 + 10);
      v12 = *((_DWORD *)a3 + 9);
      v13 = *((_DWORD *)v7 + 8);
      (*(void (__fastcall **)(Entity *))(*(_DWORD *)v7 + 72))(v7);
      v14 = *(_DWORD *)v7;
      *((_DWORD *)v7 + 50) = 0;
      (*(void (__fastcall **)(Entity *, int, int, int, int, int))(v14 + 48))(v7, v9, v10, v13, v11, v12);
      v15 = *((_DWORD *)v7 + 63);
      *((_DWORD *)v7 + 87) = *((_DWORD *)a3 + 11);
      if ( v15 )
        (*(void (__fastcall **)(int, Entity *))(*(_DWORD *)v15 + 84))(v15, v7);
      Entity::tick(v7, *((TileSource **)v7 + 12));
    }
    else
    {
      v16 = -128.0;
      v17 = 1140850688;
      v18 = *((unsigned __int8 *)a3 + 48);
      v19 = *((_BYTE *)a3 + 49);
      if ( *((float *)a3 + 7) >= -128.0 )
        v16 = *((float *)a3 + 7);
      if ( v16 <= 512.0 )
        v17 = LODWORD(v16);
      *((_DWORD *)a3 + 7) = v17;
      *(_BYTE *)(result + 269) = v19;
      *(_DWORD *)(result + 80) = 0;
      *(_DWORD *)(result + 76) = 0;
      *(_DWORD *)(result + 72) = 0;
      if ( v18 != 1 || (*(int (__fastcall **)(int))(*(_DWORD *)result + 232))(result) )
      {
        if ( (*(int (__fastcall **)(Entity *))(*(_DWORD *)v7 + 232))(v7) )
        {
          v20 = *((float *)a3 + 7) - *((float *)v7 + 7);
          (*(void (__fastcall **)(Entity *, char *, char *, int))(*(_DWORD *)v7 + 56))(
            v7,
            (char *)a3 + 24,
            (char *)a3 + 36,
            3);
          (*(void (__fastcall **)(Entity *, _DWORD, _DWORD))(*(_DWORD *)v7 + 336))(
            v7,
            LODWORD(v20),
            *((unsigned __int8 *)v7 + 269));
        }
      }
      else
      {
        (*(void (__fastcall **)(Entity *, char *))(*(_DWORD *)v7 + 20))(v7, (char *)a3 + 24);
        Entity::setRot(v7, (char *)a3 + 36);
        *((_DWORD *)v7 + 66) = 0;
      }
      *((_DWORD *)v7 + 87) = *((_DWORD *)a3 + 11);
      Entity::checkTileCollisions(v7);
    }
    return ServerNetworkHandler::redistributePacket((int)this, (int)a3, (int)a2);
  }
  return result;
}


// ===== _ZN20ServerNetworkHandler6handleERKN6RakNet10RakNetGUIDEP17RemoveBlockPacket @ 0x22ede0 =====
float __fastcall ServerNetworkHandler::handle(
        ServerNetworkHandler *this,
        const RakNet::RakNetGUID *a2,
        RemoveBlockPacket *a3)
{
  float result; // r0
  float v6; // r4
  const TilePos *v7; // r8
  Tile *v8; // r7
  unsigned __int8 v9; // r0
  int v10; // r10
  int v11; // lr
  int v12; // r3
  unsigned __int8 v13; // [sp+1Ch] [bp-34h] BYREF
  unsigned __int8 v14; // [sp+1Dh] [bp-33h]
  float v15[3]; // [sp+20h] [bp-30h] BYREF
  _DWORD v16[3]; // [sp+2Ch] [bp-24h] BYREF
  int v17[3]; // [sp+38h] [bp-18h] BYREF
  float v18[3]; // [sp+44h] [bp-Ch] BYREF

  result = COERCE_FLOAT(ServerNetworkHandler::getPlayer(this, a2));
  v6 = result;
  if ( result != 0.0 )
  {
    result = COERCE_FLOAT((*(int (__fastcall **)(float))(*(_DWORD *)LODWORD(result) + 232))(COERCE_FLOAT(LODWORD(result))));
    if ( result != 0.0 )
    {
      Vec3::Vec3(v18, (int *)a3 + 6);
      result = COERCE_FLOAT(Entity::distanceTo((Entity *)LODWORD(v6), v18[0], v18[1], v18[2]));
      if ( result <= 12.0 )
      {
        v7 = *(const TilePos **)(LODWORD(v6) + 48);
        (*(void (__fastcall **)(float))(*(_DWORD *)LODWORD(v6) + 560))(COERCE_FLOAT(LODWORD(v6)));
        TileSource::getTileAndData((TileSource *)&v13, v7, (RemoveBlockPacket *)((char *)a3 + 24));
        v8 = (Tile *)Tile::tiles[v13];
        LOWORD(v18[0]) = (unsigned __int8)TileID::AIR;
        v9 = (unsigned __int8)TileSource::setTileAndData(v7, (int *)a3 + 6, (unsigned __int8 *)v18, 11);
        if ( v8 )
          LODWORD(result) = v9 & 1;
        else
          result = 0.0;
        if ( result != 0.0 )
        {
          Level::playSound(
            *((_DWORD *)this + 3),
            COERCE_INT((float)*((int *)a3 + 6) + 0.5),
            COERCE_INT((float)*((int *)a3 + 7) + 0.5),
            COERCE_INT((float)*((int *)a3 + 8) + 0.5),
            *((_DWORD *)v8 + 18) + 8,
            COERCE_INT((float)(**((float **)v8 + 18) * 0.5) + 0.5),
            *(float *)(*((_DWORD *)v8 + 18) + 4) * 0.8);
          v10 = *((_DWORD *)this + 3);
          v15[0] = 0.5;
          v15[1] = 0.5;
          v15[2] = 0.5;
          TilePos::TilePos(v16, v15);
          v11 = *((_DWORD *)a3 + 8);
          v17[1] = *((_DWORD *)a3 + 7) + v16[1];
          v12 = *((_DWORD *)a3 + 6);
          v17[2] = v11 + v16[2];
          v17[0] = v12 + v16[0];
          Vec3::Vec3(v18, v17);
          Level::broadcastLevelEvent(v10, 2001, v18, v13 + (v14 << 12), LODWORD(v6));
          if ( (*(int (__fastcall **)(_DWORD))(***((_DWORD ***)this + 4) + 68))(**((_DWORD **)this + 4)) )
          {
            if ( Player::canDestroy((Player *)LODWORD(v6), v8) )
              (*(void (__fastcall **)(Tile *, float, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v8 + 204))(
                v8,
                COERCE_FLOAT(LODWORD(v6)),
                *((_DWORD *)a3 + 6),
                *((_DWORD *)a3 + 7),
                *((_DWORD *)a3 + 8),
                v14);
          }
          (*(void (__fastcall **)(Tile *, float, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v8 + 92))(
            v8,
            COERCE_FLOAT(LODWORD(v6)),
            *((_DWORD *)a3 + 6),
            *((_DWORD *)a3 + 7),
            *((_DWORD *)a3 + 8),
            v14);
          return COERCE_FLOAT(
                   (*(int (__fastcall **)(Tile *, const TilePos *, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v8 + 88))(
                     v8,
                     v7,
                     *((_DWORD *)a3 + 6),
                     *((_DWORD *)a3 + 7),
                     *((_DWORD *)a3 + 8),
                     v14));
        }
      }
    }
  }
  return result;
}


// ===== _ZN20ServerNetworkHandler6handleERKN6RakNet10RakNetGUIDEP16MoveEntityPacket @ 0x22efd0 =====
Entity *__fastcall ServerNetworkHandler::handle(
        ServerNetworkHandler *this,
        const RakNet::RakNetGUID *a2,
        MoveEntityPacket *a3)
{
  Entity *result; // r0
  int v6; // r3
  int v7; // r10
  int v8; // r11
  float *v9; // r7
  int v10; // r6
  Mob *v11; // r9
  __int64 v12; // r4
  int v13; // [sp+Ch] [bp-40h]
  __int64 v14; // [sp+18h] [bp-34h]
  Entity *v15; // [sp+20h] [bp-2Ch]
  int v16; // [sp+24h] [bp-28h]
  __int64 v17; // [sp+30h] [bp-1Ch] BYREF
  float v18; // [sp+3Ch] [bp-10h] BYREF
  float v19; // [sp+40h] [bp-Ch]
  float v20; // [sp+44h] [bp-8h]

  result = (Entity *)ServerNetworkHandler::getPlayer(this, a2);
  if ( result )
  {
    v6 = *((_DWORD *)a3 + 4);
    v16 = *((_DWORD *)a3 + 5);
    if ( v6 != v16 )
    {
      v7 = v6 + 8;
      v8 = v6 + 20;
      v9 = (float *)(v6 + 16);
      v10 = *((_DWORD *)a3 + 4);
      v13 = v6 + 32;
      v15 = result;
      do
      {
        result = (Entity *)Level::getEntity(*((_DWORD *)this + 3));
        v11 = result;
        if ( result )
        {
          result = (Entity *)Entity::isRider(result, v15);
          if ( !result )
            return result;
          (*(void (__fastcall **)(__int64 *, Mob *))(*(_DWORD *)v11 + 332))(&v17, v11);
          v14 = v17;
          v12 = *(_QWORD *)Entity::getUniqueID(v15);
          result = (Entity *)&v18;
          if ( v12 != v14 )
            return result;
          (*(void (__fastcall **)(float *, Mob *, _DWORD))(*(_DWORD *)v11 + 24))(&v18, v11, v14);
          if ( (float)((float)((float)((float)(*(v9 - 2) - v18) * (float)(*(v9 - 2) - v18))
                             + (float)((float)(*(v9 - 1) - v19) * (float)(*(v9 - 1) - v19)))
                     + (float)((float)(*v9 - v20) * (float)(*v9 - v20))) <= 0.0 )
          {
            (*(void (__fastcall **)(Mob *, int, int))(*(_DWORD *)v11 + 20))(v11, v7, v8);
            Entity::setRot(v11, v8);
          }
          else
          {
            (*(void (__fastcall **)(Mob *, int, int, int, _DWORD))(*(_DWORD *)v11 + 56))(v11, v7, v8, 3, 0);
          }
          if ( Entity::isMob(v11) )
            Mob::setYHeadRot(v11, *(float *)(v13 - 4));
          result = (Entity *)(*(int (__fastcall **)(ServerNetworkHandler *, int))(*(_DWORD *)this + 224))(this, v10);
        }
        v10 += 32;
        v7 += 32;
        v8 += 32;
        v9 += 8;
        v13 += 32;
      }
      while ( v16 != v10 );
    }
  }
  return result;
}


// ===== _ZN20ServerNetworkHandler6handleERKN6RakNet10RakNetGUIDEP14InteractPacket @ 0x22f10c =====
float __fastcall ServerNetworkHandler::handle(
        ServerNetworkHandler *this,
        const RakNet::RakNetGUID *a2,
        InteractPacket *a3)
{
  float result; // r0
  Entity *v6; // r6
  Entity *v7; // r4
  int v8; // r3

  result = COERCE_FLOAT(ServerNetworkHandler::getPlayer(this, a2));
  v6 = (Entity *)LODWORD(result);
  if ( result != 0.0 )
  {
    result = COERCE_FLOAT((*(int (__fastcall **)(float))(*(_DWORD *)LODWORD(result) + 232))(COERCE_FLOAT(LODWORD(result))));
    if ( result != 0.0 )
    {
      LODWORD(result) = Level::getEntity(*((_DWORD *)this + 3));
      v7 = (Entity *)LODWORD(result);
      if ( result != 0.0 )
      {
        result = COERCE_FLOAT(Entity::distanceTo(v6, (Entity *)LODWORD(result)));
        if ( result <= 12.0 )
        {
          v8 = *((unsigned __int8 *)a3 + 13);
          switch ( v8 )
          {
            case 2:
              (*(void (__fastcall **)(Entity *))(*(_DWORD *)v6 + 560))(v6);
              return COERCE_FLOAT(
                       (*(int (__fastcall **)(_DWORD, Entity *, Entity *))(***((_DWORD ***)this + 4) + 52))(
                         **((_DWORD **)this + 4),
                         v6,
                         v7));
            case 3:
              result = COERCE_FLOAT(Entity::isRider(v7, v6));
              if ( result != 0.0 )
                return COERCE_FLOAT((*(int (__fastcall **)(Entity *, int))(*(_DWORD *)v6 + 400))(v6, 1));
              break;
            case 1:
              (*(void (__fastcall **)(Entity *))(*(_DWORD *)v6 + 560))(v6);
              return COERCE_FLOAT(
                       (*(int (__fastcall **)(_DWORD, Entity *, Entity *))(***((_DWORD ***)this + 4) + 48))(
                         **((_DWORD **)this + 4),
                         v6,
                         v7));
          }
        }
      }
    }
  }
  return result;
}


// ===== _ZN20ServerNetworkHandler6handleERKN6RakNet10RakNetGUIDEP13AnimatePacket @ 0x22f1c0 =====
Entity *__fastcall ServerNetworkHandler::handle(
        ServerNetworkHandler *this,
        const RakNet::RakNetGUID *a2,
        AnimatePacket *a3)
{
  Entity *result; // r0
  Entity *v7; // r7
  int v8; // r3
  Entity *v9; // r4
  float v10; // r2
  unsigned __int8 *v11; // r0
  int v12; // r1
  Entity *v13; // r4

  result = (Entity *)ServerNetworkHandler::getPlayer(this, a2);
  v7 = result;
  if ( !result || *((Entity **)this + 18) == result )
    return result;
  v8 = *((unsigned __int8 *)a3 + 24);
  switch ( v8 )
  {
    case 128:
      result = (Entity *)Level::getEntity(*((_DWORD *)this + 3));
      v13 = result;
      if ( !result )
        return result;
      result = (Entity *)Entity::isInstanceOf(result, 90);
      if ( !result )
        return result;
      result = (Entity *)Entity::isRider(v13, v7);
      if ( !result )
        return result;
      v11 = (unsigned __int8 *)v13;
      v10 = *((float *)a3 + 7);
      v12 = 1;
      return (Entity *)Boat::setRowingTime(v11, v12, v10);
    case 129:
      result = (Entity *)Level::getEntity(*((_DWORD *)this + 3));
      v9 = result;
      if ( !result )
        return result;
      result = (Entity *)Entity::isInstanceOf(result, 90);
      if ( !result )
        return result;
      result = (Entity *)Entity::isRider(v9, v7);
      if ( !result )
        return result;
      v10 = *((float *)a3 + 7);
      v11 = (unsigned __int8 *)v9;
      v12 = 0;
      return (Entity *)Boat::setRowingTime(v11, v12, v10);
    case 1:
      result = (Entity *)Entity::getUniqueID(result);
      if ( *((_QWORD *)a3 + 2) == *(_QWORD *)result )
      {
        (*(void (__fastcall **)(Entity *))(*(_DWORD *)v7 + 560))(v7);
        return (Entity *)ServerNetworkHandler::redistributePacket((int)this, (int)a3, (int)a2);
      }
      break;
  }
  return result;
}


// ===== _ZN20ServerNetworkHandler6handleERKN6RakNet10RakNetGUIDEP17PlayerInputPacket @ 0x22f298 =====
ServerPlayer *__fastcall ServerNetworkHandler::handle(
        ServerNetworkHandler *this,
        const RakNet::RakNetGUID *a2,
        PlayerInputPacket *a3)
{
  ServerPlayer *result; // r0

  result = (ServerPlayer *)ServerNetworkHandler::getPlayer(this, a2);
  if ( result )
  {
    if ( *((ServerPlayer **)this + 18) != result )
      return (ServerPlayer *)ServerPlayer::setPlayerInput(
                               result,
                               *((float *)a3 + 4),
                               *((float *)a3 + 5),
                               *((_BYTE *)a3 + 24),
                               *((_BYTE *)a3 + 25));
  }
  return result;
}


// ===== _ZN20ServerNetworkHandler9getPlayerERKN6RakNet10RakNetGUIDERK14EntityUniqueID @ 0x22f2c0 =====
Entity *__fastcall ServerNetworkHandler::getPlayer(ServerNetworkHandler *a1, const RakNet::RakNetGUID *a2, _QWORD *a3)
{
  Entity *Player; // r6

  Player = (Entity *)ServerNetworkHandler::getPlayer(a1, a2);
  if ( *a3 == *(_QWORD *)Entity::getUniqueID(Player) )
    return Player;
  else
    return 0;
}


// ===== _ZN20ServerNetworkHandler6handleERKN6RakNet10RakNetGUIDEP21PlayerEquipmentPacket @ 0x22f2e4 =====
Entity *__fastcall ServerNetworkHandler::handle(
        ServerNetworkHandler *this,
        const RakNet::RakNetGUID *a2,
        PlayerEquipmentPacket *a3)
{
  Entity *result; // r0
  Entity *v7; // r4
  ItemInstance *v8; // r0
  const ItemInstance *v9; // r1
  _BYTE v10[16]; // [sp+0h] [bp-10h] BYREF

  result = ServerNetworkHandler::getPlayer(this, a2, (_QWORD *)a3 + 2);
  v7 = result;
  if ( result )
  {
    result = (Entity *)RakNet::RakNetGUID::operator==((char *)this + 32, (char *)result + 3216);
    if ( !result )
    {
      ItemInstance::ItemInstance(
        (ItemInstance *)v10,
        *((unsigned __int16 *)a3 + 12),
        200,
        *((unsigned __int16 *)a3 + 13));
      if ( *((_BYTE *)v7 + 3199) )
        FillingContainer::replaceSlot(
          *((FillingContainer **)v7 + 814),
          *((unsigned __int8 *)a3 + 28),
          (ItemInstance *)v10);
      v8 = (ItemInstance *)(*(int (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v7 + 814) + 8))(
                             *((_DWORD *)v7 + 814),
                             *((unsigned __int8 *)a3 + 28));
      if ( v8 && ItemInstance::isItem(v8, v9) )
      {
        if ( *((_WORD *)a3 + 12) )
        {
          Inventory::selectSlot(*((Inventory **)v7 + 814), *((unsigned __int8 *)a3 + 29));
          Inventory::moveToSelectedSlot(*((Inventory **)v7 + 814), *((unsigned __int8 *)a3 + 28));
          return (Entity *)ServerNetworkHandler::redistributePacket((int)this, (int)a3, (int)a2);
        }
      }
      else
      {
        *((_WORD *)a3 + 13) = 0;
        *((_WORD *)a3 + 12) = 0;
      }
      FillingContainer::unlinkSlot(*((FillingContainer **)v7 + 814), *(_DWORD *)(*((_DWORD *)v7 + 814) + 32));
      return (Entity *)ServerNetworkHandler::redistributePacket((int)this, (int)a3, (int)a2);
    }
  }
  return result;
}


// ===== _ZN20ServerNetworkHandler6handleERKN6RakNet10RakNetGUIDEP26PlayerArmorEquipmentPacket @ 0x22f37c =====
Entity *__fastcall ServerNetworkHandler::handle(
        ServerNetworkHandler *this,
        const RakNet::RakNetGUID *a2,
        PlayerArmorEquipmentPacket *a3)
{
  Entity *result; // r0

  result = ServerNetworkHandler::getPlayer(this, a2, (_QWORD *)a3 + 2);
  if ( result )
  {
    result = (Entity *)RakNet::RakNetGUID::operator==((char *)this + 32, (char *)result + 3216);
    if ( !result )
      return (Entity *)ServerNetworkHandler::redistributePacket((int)this, (int)a3, (int)a2);
  }
  return result;
}


// ===== _ZN20ServerNetworkHandler6handleERKN6RakNet10RakNetGUIDEP13UseItemPacket @ 0x22f3ac =====
float __fastcall ServerNetworkHandler::handle(
        ServerNetworkHandler *this,
        const RakNet::RakNetGUID *a2,
        UseItemPacket *a3)
{
  float result; // r0
  float v6; // r5
  int v7; // r11
  int v8; // r3
  float v9; // s13
  float v10; // s12
  float v11; // s11
  float v12; // s14
  float v13; // s14
  float v14; // s11
  float v15; // s12
  float v16; // s14
  int v17; // r3
  int v18; // r1
  int v19; // r2
  void (__fastcall *v20)(_DWORD, char *); // r3
  char v21; // r11
  int v22; // r6
  void (__fastcall *v23)(int, _DWORD, char *, char *, _DWORD, float *); // r7
  float v24; // s15
  float v25; // s14
  _DWORD v26[3]; // [sp+Ch] [bp-28h] BYREF
  float v27[3]; // [sp+18h] [bp-1Ch] BYREF
  float v28; // [sp+24h] [bp-10h] BYREF
  float v29; // [sp+28h] [bp-Ch]
  float v30; // [sp+2Ch] [bp-8h]

  result = COERCE_FLOAT(ServerNetworkHandler::getPlayer(this, a2, (_QWORD *)a3 + 7));
  v6 = result;
  if ( result != 0.0 )
  {
    result = COERCE_FLOAT((*(int (__fastcall **)(float))(*(_DWORD *)LODWORD(result) + 232))(COERCE_FLOAT(LODWORD(result))));
    if ( result != 0.0 )
    {
      if ( *((_BYTE *)a3 + 80) )
      {
        if ( *((char *)a3 + 28) < 0 )
        {
          v8 = *(_DWORD *)(LODWORD(v6) + 212);
          if ( v8 - *(_DWORD *)(LODWORD(v6) + 3240) > 4 )
          {
            *(_DWORD *)(LODWORD(v6) + 3240) = v8;
            Vec3::Vec3(&v28, (int *)a3 + 4);
            v9 = v28 * 0.000030518;
            v10 = v29 * 0.000030518;
            v11 = v30 * 0.000030518;
            v12 = sqrt((float)((float)((float)(v9 * v9) + (float)(v10 * v10)) + (float)(v11 * v11)));
            if ( v12 < 0.0001 )
            {
              v16 = Vec3::ZERO;
              v15 = flt_F5AE20;
              v14 = flt_F5AE24;
            }
            else
            {
              v13 = 1.0 / v12;
              v14 = v13 * v11;
              v15 = v13 * v10;
              v16 = v13 * v9;
            }
            *(float *)(LODWORD(v6) + 420) = v16;
            *(float *)(LODWORD(v6) + 424) = v15;
            *(float *)(LODWORD(v6) + 428) = v14;
            return COERCE_FLOAT(
                     (*(int (__fastcall **)(_DWORD, float, char *))(***((_DWORD ***)this + 4) + 32))(
                       **((_DWORD **)this + 4),
                       COERCE_FLOAT(LODWORD(v6)),
                       (char *)a3 + 68));
          }
        }
        else
        {
          TileSource::getTile(
            (TileSource *)&v28,
            *(const TilePos **)(LODWORD(v6) + 48),
            (UseItemPacket *)((char *)a3 + 16));
          v7 = Tile::tiles[LOBYTE(v28)];
          Vec3::Vec3(&v28, (int *)a3 + 4);
          result = COERCE_FLOAT(Entity::distanceTo((Entity *)LODWORD(v6), v28, v29, v30));
          if ( result <= 12.0 && v7 != Tile::invisible_bedrock )
          {
            if ( !v7
              || (result = COERCE_FLOAT(
                             (*(int (__fastcall **)(int, float, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v7 + 148))(
                               v7,
                               COERCE_FLOAT(LODWORD(v6)),
                               *((_DWORD *)a3 + 4),
                               *((_DWORD *)a3 + 5),
                               *((_DWORD *)a3 + 6))),
                  result == 0.0) )
            {
              v17 = *(_DWORD *)LODWORD(v6);
              v18 = *(_DWORD *)(LODWORD(v6) + 28);
              v26[2] = *(_DWORD *)(LODWORD(v6) + 32);
              v19 = *(_DWORD *)(LODWORD(v6) + 24);
              v26[1] = v18;
              v20 = *(void (__fastcall **)(_DWORD, char *))(v17 + 20);
              v26[0] = v19;
              v20(LODWORD(v6), (char *)a3 + 32);
              v21 = *((_BYTE *)a3 + 28);
              v22 = **((_DWORD **)this + 4);
              v23 = *(void (__fastcall **)(int, _DWORD, char *, char *, _DWORD, float *))(*(_DWORD *)v22 + 36);
              Vec3::Vec3(v27, (int *)a3 + 4);
              v24 = *((float *)a3 + 11);
              v25 = v27[2] + *((float *)a3 + 13);
              v29 = v27[1] + *((float *)a3 + 12);
              v30 = v25;
              v28 = v27[0] + v24;
              v23(v22, LODWORD(v6), (char *)a3 + 68, (char *)a3 + 16, v21, &v28);
              return COERCE_FLOAT(
                       (*(int (__fastcall **)(float, _DWORD *))(*(_DWORD *)LODWORD(v6) + 20))(
                         COERCE_FLOAT(LODWORD(v6)),
                         v26));
            }
          }
        }
      }
    }
  }
  return result;
}


// ===== _ZN20ServerNetworkHandler6handleERKN6RakNet10RakNetGUIDEP17EntityEventPacket @ 0x22f58c =====
Entity *__fastcall ServerNetworkHandler::handle(
        ServerNetworkHandler *this,
        const RakNet::RakNetGUID *a2,
        EntityEventPacket *a3)
{
  Entity *result; // r0
  Entity *v6; // r5

  result = ServerNetworkHandler::getPlayer(this, a2, (_QWORD *)a3 + 2);
  v6 = result;
  if ( result )
  {
    result = (Entity *)(*(int (__fastcall **)(Entity *))(*(_DWORD *)result + 232))(result);
    if ( result )
    {
      result = (Entity *)(*(int (__fastcall **)(Entity *, _DWORD))(*(_DWORD *)v6 + 264))(
                           v6,
                           *((unsigned __int8 *)a3 + 24));
      if ( *((_BYTE *)a3 + 24) == 9 )
        return (Entity *)ServerNetworkHandler::redistributePacket((int)this, (int)a3, (int)this + 32);
    }
  }
  return result;
}


// ===== _ZN20ServerNetworkHandler6handleERKN6RakNet10RakNetGUIDEP18PlayerActionPacket @ 0x22f5cc =====
Entity *__fastcall ServerNetworkHandler::handle(
        ServerNetworkHandler *this,
        const RakNet::RakNetGUID *a2,
        PlayerActionPacket *a3)
{
  Entity *result; // r0
  Entity *v7; // r7
  int v8; // r3

  result = ServerNetworkHandler::getPlayer(this, a2, (_QWORD *)a3 + 5);
  v7 = result;
  if ( result )
  {
    v8 = *((_DWORD *)a3 + 8);
    switch ( v8 )
    {
      case 5:
        return (Entity *)(*(int (__fastcall **)(_DWORD, Entity *))(***((_DWORD ***)this + 4) + 76))(
                           **((_DWORD **)this + 4),
                           result);
      case 6:
        (*(void (__fastcall **)(Entity *, int, int))(*(_DWORD *)result + 768))(result, 1, 1);
        return (Entity *)ServerNetworkHandler::redistributePacket((int)this, (int)a3, (int)a2);
      case 7:
        result = (Entity *)(*(int (__fastcall **)(Entity *))(*(_DWORD *)result + 232))(result);
        if ( !result )
        {
          if ( *((_BYTE *)v7 + 3321) )
            return (Entity *)(*(int (__fastcall **)(Entity *))(*(_DWORD *)v7 + 704))(v7);
        }
        break;
      default:
        return (Entity *)ServerNetworkHandler::redistributePacket((int)this, (int)a3, (int)a2);
    }
  }
  return result;
}


// ===== _ZN20ServerNetworkHandler6handleERKN6RakNet10RakNetGUIDEP14DropItemPacket @ 0x22f638 =====
Entity *__fastcall ServerNetworkHandler::handle(
        ServerNetworkHandler *this,
        const RakNet::RakNetGUID *a2,
        DropItemPacket *a3)
{
  char *v3; // r5
  Entity *result; // r0
  Entity *v8; // r6
  int v9; // r2

  v3 = (char *)a3 + 28;
  result = (Entity *)ItemInstance::isItem((DropItemPacket *)((char *)a3 + 28), a2);
  if ( result )
  {
    result = ServerNetworkHandler::getPlayer(this, a2, (_QWORD *)a3 + 2);
    v8 = result;
    if ( result )
    {
      result = (Entity *)(*(int (__fastcall **)(Entity *))(*(_DWORD *)result + 232))(result);
      if ( result )
      {
        v9 = *((unsigned __int8 *)a3 + 24);
        if ( *((_BYTE *)a3 + 24) )
          v9 = 1;
        return (Entity *)(*(int (__fastcall **)(Entity *, char *, int))(*(_DWORD *)v8 + 720))(v8, v3, v9);
      }
    }
  }
  return result;
}


// ===== _ZN20ServerNetworkHandler19sendLoginMessageMCOEiRKN6RakNet10RakNetGUIDEP11LoginPacket @ 0x22f684 =====
void ServerNetworkHandler::sendLoginMessageMCO()
{
  ;
}


// ===== _ZN20ServerNetworkHandler15createNewPlayerERKN6RakNet10RakNetGUIDEP11LoginPacket @ 0x22f688 =====
Entity *__fastcall ServerNetworkHandler::createNewPlayer(
        ServerNetworkHandler *this,
        const RakNet::RakNetGUID *a2,
        LoginPacket *a3)
{
  _DWORD *v6; // r0
  _DWORD *v7; // r3
  int v8; // r0
  int v9; // r9
  Entity *v10; // r4
  int v11; // r1
  int v12; // r3
  void (__fastcall *v13)(Entity *, int (***)()); // r8
  int (**v14)(); // r0
  void *v15; // r0
  int LevelStorage; // r0
  _DWORD *UniqueID; // r0
  int v18; // r1
  bool v19; // zf
  const TilePos *DefaultSpawn; // r0
  int *v21; // r0
  unsigned int *v23; // r3
  int v24; // r2
  unsigned int *v25; // r3
  int v26; // r2
  unsigned int *v27; // r3
  int v28; // r2
  int v29; // [sp+48h] [bp-F4h] BYREF
  _DWORD v30[3]; // [sp+4Ch] [bp-F0h] BYREF
  int (**v31)(); // [sp+58h] [bp-E4h] BYREF
  int v32; // [sp+5Ch] [bp-E0h]
  int (**v33)(); // [sp+60h] [bp-DCh] BYREF
  _DWORD v34[7]; // [sp+64h] [bp-D8h] BYREF
  _BYTE v35[4]; // [sp+80h] [bp-BCh] BYREF
  int v36; // [sp+84h] [bp-B8h]
  int *v37; // [sp+88h] [bp-B4h]
  _DWORD v38[29]; // [sp+8Ch] [bp-B0h] BYREF
  char v39; // [sp+100h] [bp-3Ch]
  char v40; // [sp+101h] [bp-3Bh]
  int v41; // [sp+104h] [bp-38h]
  int v42; // [sp+108h] [bp-34h]
  int v43; // [sp+10Ch] [bp-30h]
  int v44; // [sp+110h] [bp-2Ch]
  void *v45[2]; // [sp+114h] [bp-28h] BYREF
  void (__fastcall *v46)(void **, void **, int); // [sp+11Ch] [bp-20h]
  void (__fastcall *v47)(ServerNetworkHandler ***, int); // [sp+120h] [bp-1Ch]
  void *v48[2]; // [sp+124h] [bp-18h] BYREF
  void (__fastcall *v49)(void **, void **, int); // [sp+12Ch] [bp-10h]
  void (__fastcall *v50)(ServerNetworkHandler ***, int); // [sp+130h] [bp-Ch]

  v46 = 0;
  v6 = (_DWORD *)operator new(4u);
  v7 = (_DWORD *)*((_DWORD *)this + 4);
  *v6 = this;
  v45[0] = v6;
  v47 = sub_22E8FC;
  v46 = (void (__fastcall *)(void **, void **, int))sub_21074C;
  v8 = (*(int (__fastcall **)(_DWORD))(*(_DWORD *)*v7 + 64))(*v7);
  v49 = 0;
  v9 = v8;
  if ( sub_21074C )
  {
    v49 = v46;
    v50 = v47;
    v46(v48, v45, 2);
  }
  v10 = (Entity *)operator new(0xD98u);
  ServerPlayer::ServerPlayer(v10, *((_DWORD *)this + 3), *((_DWORD *)this + 6), v9, a2, v48);
  if ( v49 )
    v49(v48, v48, 3);
  v11 = *((_DWORD *)a3 + 4);
  v12 = *(_DWORD *)v10;
  *((_DWORD *)v10 + 809) = *((_DWORD *)a3 + 5);
  v13 = *(void (__fastcall **)(Entity *, int (***)()))(v12 + 700);
  sub_3AC20C(&v31, *(_DWORD *)(v11 + 16), &v29);
  v13(v10, &v31);
  v14 = v31 - 3;
  if ( v31 - 3 != (int (**)())&dword_FAFC38 )
  {
    v25 = (unsigned int *)(v31 - 1);
    __dmb(0xFu);
    do
      v26 = __ldrex(v25);
    while ( __strex(v26 - 1, v25) );
    __dmb(0xFu);
    if ( v26 <= 0 )
      operator delete(v14);
  }
  sub_39B3B8(v38);
  v39 = 0;
  v38[28] = 0;
  v40 = 0;
  v41 = 0;
  v42 = 0;
  v43 = 0;
  v44 = 0;
  v31 = off_48071C;
  v38[0] = off_480730;
  v32 = 0;
  sub_37E8AC((char *)&dword_34 + (_DWORD)&v31, 0);
  v33 = off_4806F4;
  v38[0] = off_480708;
  sub_37E8AC(v38, 0);
  v31 = off_4807AC;
  v38[0] = off_4807D4;
  v33 = off_4807C0;
  memset(&v34[1], 0, 24);
  v34[0] = off_47F718;
  sub_39CE7C(v35);
  v36 = 24;
  v37 = &dword_FAFC44;
  v34[0] = off_4805F0;
  sub_37E8AC(v38, v34);
  sub_380FB4(&v33, *((_DWORD *)a3 + 5));
  sub_39E324(v30, v34);
  sub_3A9DD0((char *)v10 + 3232, v30);
  v15 = (void *)(v30[0] - 12);
  if ( (int *)(v30[0] - 12) != &dword_FAFC38 )
  {
    v23 = (unsigned int *)(v30[0] - 4);
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 - 1, v23) );
    __dmb(0xFu);
    if ( v24 <= 0 )
      operator delete(v15);
  }
  LevelStorage = Level::getLevelStorage(*((Level **)this + 3));
  LevelStorage::loadPlayerData((int)&v29, LevelStorage);
  if ( v29 )
    (*(void (__fastcall **)(Entity *))(*(_DWORD *)v10 + 300))(v10);
  UniqueID = (_DWORD *)Entity::getUniqueID(v10);
  v19 = UniqueID[1] == -1;
  if ( UniqueID[1] == -1 )
    v19 = *UniqueID == -1;
  if ( v19 )
    Entity::setUniqueID(v10, v18, *((_DWORD *)v10 + 809), 0);
  if ( !Player::hasRespawnPosition(v10) || (Player::getSpawnPosition((Player *)v30), v30[1] == 255) )
  {
    DefaultSpawn = (const TilePos *)Level::getDefaultSpawn(*((Level **)this + 3));
    Player::setRespawnPosition(v10, DefaultSpawn);
  }
  (*(void (__fastcall **)(_DWORD, _DWORD *))(***((_DWORD ***)this + 4) + 72))(
    **((_DWORD **)this + 4),
    (_DWORD *)v10 + 799);
  if ( v29 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v29 + 4))(v29);
  v29 = 0;
  v31 = off_4807AC;
  v33 = off_4807C0;
  v21 = v37 - 3;
  v38[0] = off_4807D4;
  v34[0] = off_4805F0;
  if ( v37 - 3 != &dword_FAFC38 )
  {
    v27 = (unsigned int *)(v37 - 1);
    __dmb(0xFu);
    do
      v28 = __ldrex(v27);
    while ( __strex(v28 - 1, v27) );
    __dmb(0xFu);
    if ( v28 <= 0 )
      operator delete(v21);
  }
  v34[0] = off_47F718;
  sub_37DD28(v35);
  v33 = off_4806F4;
  v31 = off_48071C;
  v38[0] = off_47FDD0;
  v32 = 0;
  sub_39B6CC(v38);
  if ( v46 )
    v46(v45, v45, 3);
  return v10;
}


// ===== _ZN20ServerNetworkHandler19numberOfConnectionsEv @ 0x22fa4c =====
int __fastcall ServerNetworkHandler::numberOfConnections(ServerNetworkHandler *this)
{
  int v1; // r0

  v1 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 5) + 52))(*((_DWORD *)this + 5));
  return (*(int (__fastcall **)(int))(*(_DWORD *)v1 + 40))(v1);
}


// ===== _ZN20ServerNetworkHandler14_sendLevelDataEP6PlayerRKN6RakNet10RakNetGUIDE @ 0x232af4 =====
void __fastcall ServerNetworkHandler::_sendLevelData(
        ServerNetworkHandler *this,
        Player *a2,
        const RakNet::RakNetGUID *a3)
{
  Level *v5; // r0
  LevelData *LevelData; // r0
  int *DefaultSpawn; // r5
  __int64 *UniqueID; // r10
  int v9; // r3
  int v10; // lr
  int *v11; // r10
  int v12; // r5
  int v13; // r3
  void (__fastcall *v14)(int *, const RakNet::RakNetGUID *, _DWORD *); // r5
  int *v15; // r0
  int v16; // r5
  void (__fastcall *v17)(int *, const RakNet::RakNetGUID *, _DWORD *); // r5
  int Time; // r0
  int v19; // r9
  int v20; // r5
  int *v21; // r0
  int v22; // lr
  void (__fastcall *v23)(int *, const RakNet::RakNetGUID *, _DWORD *); // r5
  int Difficulty; // r9
  int *v25; // r0
  int v26; // lr
  void (__fastcall *v27)(int *, const RakNet::RakNetGUID *, _DWORD *); // r3
  int v28; // r9
  int *v29; // r0
  int v30; // lr
  void (__fastcall *v31)(int *, const RakNet::RakNetGUID *, _DWORD *); // r3
  int **i; // r5
  int v33; // r0
  void (__fastcall *v34)(int, const RakNet::RakNetGUID *, _UNKNOWN ***); // r12
  void *v35; // r0
  int *v36; // r9
  int *v37; // r11
  int v38; // r0
  int v39; // t1
  void *v40; // r0
  int v41; // r11
  int v42; // r5
  unsigned int v43; // r4
  char *v44; // r9
  const ItemInstance *v45; // r10
  ItemInstance *v46; // r4
  int v47; // r4
  void (__fastcall *v48)(int, const RakNet::RakNetGUID *, _UNKNOWN ***); // r3
  int v49; // r0
  void (__fastcall *v50)(int, const RakNet::RakNetGUID *, _UNKNOWN ***); // r12
  unsigned int *v51; // r3
  int v52; // r2
  int v53; // [sp+0h] [bp-154h]
  int Seed; // [sp+8h] [bp-14Ch]
  int Generator; // [sp+Ch] [bp-148h]
  __int64 v56; // [sp+10h] [bp-144h]
  int v58; // [sp+1Ch] [bp-138h]
  _DWORD v59[5]; // [sp+28h] [bp-12Ch] BYREF
  _BYTE v60[20]; // [sp+3Ch] [bp-118h] BYREF
  _DWORD v61[5]; // [sp+50h] [bp-104h] BYREF
  _DWORD v62[5]; // [sp+64h] [bp-F0h] BYREF
  char v63; // [sp+78h] [bp-DCh]
  _DWORD v64[7]; // [sp+7Ch] [bp-D8h] BYREF
  _DWORD v65[12]; // [sp+98h] [bp-BCh] BYREF
  __int64 v66; // [sp+C8h] [bp-8Ch]
  _UNKNOWN **v67; // [sp+D0h] [bp-84h]
  int v68; // [sp+D4h] [bp-80h]
  int v69; // [sp+D8h] [bp-7Ch]
  _UNKNOWN **v70; // [sp+E0h] [bp-74h] BYREF
  int v71; // [sp+E4h] [bp-70h]
  int v72; // [sp+E8h] [bp-6Ch]
  char v73; // [sp+EDh] [bp-67h]
  void *v74; // [sp+F0h] [bp-64h]
  char *v75; // [sp+F4h] [bp-60h]
  char *v76; // [sp+F8h] [bp-5Ch]
  void *v77; // [sp+FCh] [bp-58h]
  _DWORD v78[14]; // [sp+100h] [bp-54h] BYREF
  void *v79; // [sp+138h] [bp-1Ch]
  int *v80; // [sp+13Ch] [bp-18h]
  int v81; // [sp+148h] [bp-Ch]

  v58 = (*(int (__fastcall **)(_DWORD))(***((_DWORD ***)this + 4) + 64))(**((_DWORD **)this + 4));
  Seed = Level::getSeed(*((Level **)this + 3));
  v5 = (Level *)*((_DWORD *)this + 3);
  v53 = *((_DWORD *)v5 + 726);
  LevelData = (LevelData *)Level::getLevelData(v5);
  Generator = LevelData::getGenerator(LevelData);
  DefaultSpawn = (int *)Level::getDefaultSpawn(*((Level **)this + 3));
  UniqueID = (__int64 *)Entity::getUniqueID(a2);
  (*(void (__fastcall **)(_UNKNOWN ***, Player *))(*(_DWORD *)a2 + 24))(&v70, a2);
  v56 = *UniqueID;
  Packet::Packet((Packet *)v65);
  v9 = *DefaultSpawn;
  v10 = DefaultSpawn[1];
  v11 = (int *)*((_DWORD *)this + 6);
  v12 = DefaultSpawn[2];
  v65[7] = v9;
  v13 = *v11;
  v65[10] = v58;
  v65[9] = v12;
  v66 = v56;
  v65[5] = v53;
  v65[4] = Seed;
  v65[0] = &off_434798;
  v65[8] = v10;
  v65[6] = Generator;
  v14 = *(void (__fastcall **)(int *, const RakNet::RakNetGUID *, _DWORD *))(v13 + 12);
  v65[2] = 3;
  v67 = v70;
  v68 = v71;
  v69 = v72;
  v14(v11, a3, v65);
  Player::getSpawnPosition((Player *)&v70);
  Packet::Packet((Packet *)v64);
  v15 = (int *)*((_DWORD *)this + 6);
  v16 = *v15;
  v64[0] = &off_434758;
  v17 = *(void (__fastcall **)(int *, const RakNet::RakNetGUID *, _DWORD *))(v16 + 12);
  v64[4] = v70;
  v64[5] = v71;
  v64[6] = v72;
  v17(v15, a3, v64);
  Time = Level::getTime(*((Level **)this + 3));
  v19 = *(_DWORD *)(*((_DWORD *)this + 3) + 2856) >> 31;
  v20 = Time;
  Packet::Packet((Packet *)v62);
  v21 = (int *)*((_DWORD *)this + 6);
  v22 = *v21;
  v62[4] = v20;
  v23 = *(void (__fastcall **)(int *, const RakNet::RakNetGUID *, _DWORD *))(v22 + 12);
  v62[0] = &off_434778;
  v63 = v19;
  v62[2] = 3;
  v23(v21, a3, v62);
  Difficulty = Level::getDifficulty(*((Level **)this + 3));
  Packet::Packet((Packet *)v59);
  v25 = (int *)*((_DWORD *)this + 6);
  v26 = *v25;
  v59[4] = Difficulty;
  v27 = *(void (__fastcall **)(int *, const RakNet::RakNetGUID *, _DWORD *))(v26 + 12);
  v59[0] = &off_4347F8;
  v27(v25, a3, v59);
  AdventureSettingsPacket::AdventureSettingsPacket(
    (AdventureSettingsPacket *)v60,
    (const AdventureSettings *)(*((_DWORD *)this + 3) + 13),
    (Player *)((char *)a2 + 3196));
  (*(void (__fastcall **)(_DWORD, const RakNet::RakNetGUID *, _BYTE *))(**((_DWORD **)this + 6) + 12))(
    *((_DWORD *)this + 6),
    a3,
    v60);
  v28 = *((_DWORD *)a2 + 91);
  Packet::Packet((Packet *)v61);
  v29 = (int *)*((_DWORD *)this + 6);
  v30 = *v29;
  v61[4] = v28;
  v31 = *(void (__fastcall **)(int *, const RakNet::RakNetGUID *, _DWORD *))(v30 + 12);
  v61[0] = &off_434738;
  v31(v29, a3, v61);
  for ( i = *(int ***)(*((_DWORD *)this + 3) + 68); i; i = (int **)*i )
  {
    AddPlayerPacket::AddPlayerPacket((AddPlayerPacket *)&v70, (const Player *)i[1]);
    v33 = *((_DWORD *)this + 6);
    v34 = *(void (__fastcall **)(int, const RakNet::RakNetGUID *, _UNKNOWN ***))(*(_DWORD *)v33 + 12);
    v72 = 3;
    v34(v33, a3, &v70);
    v70 = &off_434678;
    v35 = (void *)(v81 - 12);
    if ( (int *)(v81 - 12) != &dword_FAFC38 )
    {
      v51 = (unsigned int *)(v81 - 4);
      __dmb(0xFu);
      do
        v52 = __ldrex(v51);
      while ( __strex(v52 - 1, v51) );
      __dmb(0xFu);
      if ( v52 <= 0 )
        operator delete(v35);
    }
    v36 = v80;
    if ( v79 == v80 )
    {
      v40 = v79;
    }
    else
    {
      v37 = (int *)v79;
      do
      {
        v39 = *v37++;
        v38 = v39;
        if ( v39 )
          (*(void (__fastcall **)(int))(*(_DWORD *)v38 + 4))(v38);
        *(v37 - 1) = 0;
      }
      while ( v36 != v37 );
      v40 = v79;
    }
    if ( v40 )
      operator delete(v40);
    RakNet::RakString::~RakString((RakNet::RakString *)v78);
    if ( Player::getArmorTypeHash((Player *)i[1]) )
    {
      PlayerArmorEquipmentPacket::PlayerArmorEquipmentPacket((PlayerArmorEquipmentPacket *)&v70, (Player *)i[1]);
      v49 = *((_DWORD *)this + 6);
      v50 = *(void (__fastcall **)(int, const RakNet::RakNetGUID *, _UNKNOWN ***))(*(_DWORD *)v49 + 12);
      v72 = 3;
      v50(v49, a3, &v70);
    }
  }
  Player::sendInventory(a2);
  Packet::Packet((Packet *)&v70);
  v73 = 121;
  v70 = &off_4346B8;
  v74 = 0;
  v75 = 0;
  v41 = Item::creativeList;
  v42 = dword_FA0D7C;
  v76 = 0;
  v43 = (dword_FA0D7C - Item::creativeList) >> 4;
  if ( v43 )
  {
    if ( v43 >= 0x10000000 )
      sub_3AC550(&`vtable for'ContainerSetContentPacket);
    v43 *= 16;
    v44 = (char *)operator new(v43);
  }
  else
  {
    v44 = 0;
  }
  v74 = v44;
  v76 = &v44[v43];
  if ( v41 != v42 )
  {
    v45 = (const ItemInstance *)v41;
    v46 = (ItemInstance *)v44;
    do
    {
      if ( v46 )
        ItemInstance::ItemInstance(v46, v45);
      v45 = (const ItemInstance *)((char *)v45 + 16);
      v46 = (ItemInstance *)((char *)v46 + 16);
    }
    while ( (const ItemInstance *)v42 != v45 );
    v44 += ((v42 - (v41 + 16)) & 0xFFFFFFF0) + 16;
  }
  v47 = *((_DWORD *)this + 6);
  v75 = v44;
  v77 = 0;
  v78[0] = 0;
  v78[1] = 0;
  v48 = *(void (__fastcall **)(int, const RakNet::RakNetGUID *, _UNKNOWN ***))(*(_DWORD *)v47 + 12);
  v72 = 3;
  v48(v47, a3, &v70);
  v70 = &off_4346B8;
  if ( v77 )
    operator delete(v77);
  if ( v74 )
    operator delete(v74);
}


// ===== _ZN20ServerNetworkHandler21sendLoginMessageLocalEiRKN6RakNet10RakNetGUIDEP11LoginPacket @ 0x232e78 =====
int __fastcall ServerNetworkHandler::sendLoginMessageLocal(
        ServerNetworkHandler *this,
        int a2,
        const RakNet::RakNetGUID *a3,
        LoginPacket *a4)
{
  int *v8; // r0
  int v9; // r3
  int (__fastcall *v10)(int *, const RakNet::RakNetGUID *, _DWORD *); // r3
  int result; // r0
  Entity *NewPlayer; // r4
  ChunkSource *ChunkSource; // r0
  _DWORD v14[5]; // [sp+4h] [bp-14h] BYREF

  Packet::Packet((Packet *)v14);
  v8 = (int *)*((_DWORD *)this + 6);
  v9 = *v8;
  v14[2] = 3;
  v10 = *(int (__fastcall **)(int *, const RakNet::RakNetGUID *, _DWORD *))(v9 + 12);
  v14[4] = a2;
  v14[0] = &off_4346D8;
  result = v10(v8, a3, v14);
  if ( !a2 )
  {
    NewPlayer = ServerNetworkHandler::createNewPlayer(this, a3, a4);
    Player::setSkin(NewPlayer, *((unsigned __int8 *)a4 + 32), (char *)a4 + 36);
    ServerNetworkHandler::_sendLevelData(this, NewPlayer, a3);
    ChunkSource = (ChunkSource *)Level::getChunkSource(*((Level **)this + 3));
    Player::prepareRegion(NewPlayer, ChunkSource);
    return (*(int (__fastcall **)(_DWORD, Entity *))(**((_DWORD **)this + 3) + 52))(*((_DWORD *)this + 3), NewPlayer);
  }
  return result;
}


// ===== _ZN20ServerNetworkHandler6handleERKN6RakNet10RakNetGUIDEP11LoginPacket @ 0x232f08 =====
ServerNetworkHandler *__fastcall ServerNetworkHandler::handle(
        ServerNetworkHandler *this,
        const RakNet::RakNetGUID *a2,
        LoginPacket *a3)
{
  ServerNetworkHandler *v3; // r5
  int v6; // r0
  int v8; // r11
  int v9; // r2
  int v10; // r11
  int v11; // r6
  int v12; // r4
  int v13; // r3
  _DWORD *Player; // r0
  _DWORD *v15; // r4
  int v16; // r3
  bool v17; // zf
  const char *v18; // r1
  int v19; // [sp+4h] [bp-18h]
  char v20[4]; // [sp+8h] [bp-14h] BYREF
  char v21[4]; // [sp+Ch] [bp-10h] BYREF
  int v22; // [sp+10h] [bp-Ch] BYREF
  const char *v23[2]; // [sp+14h] [bp-8h] BYREF

  v3 = this;
  if ( *((_BYTE *)this + 52) )
  {
    this = (ServerNetworkHandler *)ServerNetworkHandler::getPlayer(this, a2);
    if ( !this )
    {
      v6 = *((_DWORD *)a3 + 6);
      if ( *((int *)a3 + 7) > 27 || v6 < 27 )
      {
        if ( v6 < 27 )
          v8 = 1;
        else
          v8 = 2;
        v19 = v8;
      }
      else
      {
        v19 = 0;
      }
      sub_3AC20C(&v22, *(_DWORD *)(*((_DWORD *)a3 + 4) + 16), v23);
      v9 = v22;
      v10 = *(_DWORD *)(v22 - 12);
      if ( (unsigned int)(v10 - 3) <= 0xD )
      {
        v11 = 0;
        while ( 1 )
        {
          if ( *(int *)(v9 - 4) >= 0 )
          {
            sub_3AA8DC(&v22);
            v9 = v22;
          }
          v12 = *(unsigned __int8 *)(v9 + v11);
          v13 = ++v11;
          if ( (unsigned __int8)(v12 - 48) > 9u && (unsigned __int8)((v12 & 0xDF) - 65) > 0x19u && v12 != 95 )
            break;
          if ( v13 == v10 )
          {
            Player = (_DWORD *)Level::getPlayer(*((_DWORD *)v3 + 3), &v22);
            v15 = Player;
            if ( Player && Player[809] == *((_DWORD *)a3 + 5) )
            {
              if ( (*(int (__fastcall **)(_DWORD *))(*Player + 780))(Player) )
              {
                v18 = "disconnectionScreen.loggedinOtherLocation";
                goto LABEL_26;
              }
              sub_3AC20C(v23, "disconnectionScreen.loggedinOtherLocation", v20);
              ServerNetworkHandler::disconnectClient((_DWORD **)v3, (int)(v15 + 804), v23);
              sub_3AA720(v23[0] - 12, v21);
            }
            v16 = *(_DWORD *)(*((_DWORD *)a3 + 9) - 12);
            v17 = v16 == 0x2000;
            if ( v16 != 0x2000 )
              v17 = v16 == 0x4000;
            if ( !v17 )
            {
              v18 = "disconnectionScreen.invalidSkin";
              goto LABEL_26;
            }
            ServerNetworkHandler::sendLoginMessageLocal(v3, v19, a2, a3);
            return (ServerNetworkHandler *)sub_3AA720(v22 - 12, v23);
          }
        }
      }
      v18 = "disconnectionScreen.invalidName";
LABEL_26:
      sub_3AC20C(v23, v18, v20);
      ServerNetworkHandler::disconnectClient((_DWORD **)v3, (int)a2, v23);
      sub_3AA720(v23[0] - 12, v21);
      return (ServerNetworkHandler *)sub_3AA720(v22 - 12, v23);
    }
  }
  return this;
}


// ===== _ZN20ServerNetworkHandler19addMoveEntityPacketERK20MoveEntityPacketData @ 0x23eae8 =====
void __fastcall ServerNetworkHandler::addMoveEntityPacket(ServerNetworkHandler *this, const MoveEntityPacketData *a2)
{
  int v3; // r7
  int *v4; // r6
  int v5; // r0
  int v6; // r1
  int v7; // r2
  int v8; // r3
  int *v9; // r5
  int v10; // r1
  int v11; // r2
  int v12; // r3

  v3 = *((_DWORD *)this + 15);
  v4 = *(int **)(v3 + 20);
  if ( v4 == *(int **)(v3 + 24) )
  {
    std::vector<MoveEntityPacketData>::_M_emplace_back_aux<MoveEntityPacketData const&>((void **)(v3 + 16), (int *)a2);
  }
  else
  {
    if ( v4 )
    {
      v5 = *(_DWORD *)a2;
      v6 = *((_DWORD *)a2 + 1);
      v7 = *((_DWORD *)a2 + 2);
      v8 = *((_DWORD *)a2 + 3);
      v9 = (int *)((char *)a2 + 16);
      *v4 = v5;
      v4[1] = v6;
      v4[2] = v7;
      v4[3] = v8;
      v10 = v9[1];
      v11 = v9[2];
      v12 = v9[3];
      v4[4] = *v9;
      v4[5] = v10;
      v4[6] = v11;
      v4[7] = v12;
    }
    *(_DWORD *)(v3 + 20) = v4 + 8;
  }
}


// ===== _ZN20ServerNetworkHandler24addSetEntityMotionPacketER6Entity @ 0x23edbc =====
void __fastcall ServerNetworkHandler::addSetEntityMotionPacket(ServerNetworkHandler *this, Entity *a2)
{
  int v2; // r8
  __int64 *UniqueID; // r7
  int v5; // r6
  int v6; // r0
  int v7; // r1
  int v8; // r2
  __int64 v9; // r4
  int v10; // [sp+4h] [bp-24h] BYREF
  int v11; // [sp+8h] [bp-20h]
  int v12; // [sp+Ch] [bp-1Ch]
  int v13; // [sp+10h] [bp-18h]
  int v14; // [sp+14h] [bp-14h]
  int v15; // [sp+18h] [bp-10h]
  int v16; // [sp+1Ch] [bp-Ch]
  int v17; // [sp+20h] [bp-8h]
  int v18; // [sp+24h] [bp-4h]

  v2 = *((_DWORD *)this + 16);
  UniqueID = (__int64 *)Entity::getUniqueID(a2);
  (*(void (__fastcall **)(int *, Entity *))(*(_DWORD *)a2 + 36))(&v10, a2);
  v5 = *(_DWORD *)(v2 + 20);
  if ( v5 == *(_DWORD *)(v2 + 24) )
  {
    std::vector<SetEntityMotionPacketData>::_M_emplace_back_aux<EntityUniqueID const&,Vec3 const>(
      (void **)(v2 + 16),
      UniqueID,
      &v10);
  }
  else
  {
    v6 = v10;
    v7 = v11;
    v8 = v12;
    v9 = *UniqueID;
    v16 = v10;
    v17 = v11;
    v18 = v12;
    if ( v5 )
    {
      *(_QWORD *)v5 = v9;
      v13 = v6;
      v14 = v7;
      v15 = v8;
      *(_DWORD *)(v5 + 8) = v6;
      *(_DWORD *)(v5 + 12) = v7;
      *(_DWORD *)(v5 + 16) = v8;
    }
    *(_DWORD *)(v2 + 20) = v5 + 24;
  }
}


// ===== _ZN20ServerNetworkHandler13onTileChangedEP10TileSourceRK7TilePos8FullTileS5_i @ 0x23f4b0 =====
void __fastcall ServerNetworkHandler::onTileChanged(
        int a1,
        TileSource *this,
        TilePos *a3,
        unsigned __int8 *a4,
        int a5,
        char a6)
{
  int v7; // r0
  int v11; // r5
  unsigned __int8 v12; // r1
  int v13; // r4
  int v14; // r2
  int v15; // r3
  TileEntity *TileEntity; // r1
  char v17; // [sp+3h] [bp-5h] BYREF
  int v18; // [sp+4h] [bp-4h] BYREF

  v7 = *a4;
  if ( v7 == 255 )
  {
    TileSource::getTile((TileSource *)&v18, this, a3);
    LOBYTE(v7) = v18;
    *a4 = v18;
  }
  v11 = *(_DWORD *)(a1 + 56);
  v12 = a4[1];
  LOBYTE(v18) = v7;
  v17 = a6;
  BYTE1(v18) = v12;
  v13 = *(_DWORD *)(v11 + 20);
  if ( v13 == *(_DWORD *)(v11 + 24) )
  {
    std::vector<UpdateBlockPacketData>::_M_emplace_back_aux<TilePos const&,FullTile &,unsigned char &>(
      (char **)(v11 + 16),
      a3,
      (char *)&v18,
      &v17);
  }
  else
  {
    if ( v13 )
    {
      v14 = *(_DWORD *)a3;
      *(_DWORD *)(v13 + 4) = *((_DWORD *)a3 + 1);
      v15 = *((_DWORD *)a3 + 2);
      *(_DWORD *)v13 = v14;
      *(_BYTE *)(v13 + 12) = v7;
      *(_DWORD *)(v13 + 8) = v15;
      *(_BYTE *)(v13 + 13) = v12;
      *(_BYTE *)(v13 + 14) = a6;
      v13 = *(_DWORD *)(v11 + 20);
    }
    *(_DWORD *)(v11 + 20) = v13 + 16;
  }
  if ( *a4 )
  {
    if ( *(_DWORD *)(Tile::tiles[*a4] + 92) )
    {
      TileEntity = TileSource::getTileEntity(this, a3);
      if ( TileEntity )
      {
        (*(void (__fastcall **)(int *))(*(_DWORD *)TileEntity + 24))(&v18);
        if ( v18 )
        {
          (*(void (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 24) + 8))(*(_DWORD *)(a1 + 24));
          if ( v18 )
            (*(void (__fastcall **)(int))(*(_DWORD *)v18 + 4))(v18);
        }
      }
    }
  }
}


// ===== DATA _ZTV20ServerNetworkHandler @ 0x4361d0 =====
// hex: 0000000000000000e1dc2000912221001523210061131c0065131c0049fc2000
// ===== DATA _ZTV20ServerNetworkHandler_ptr @ 0x482650 =====
// hex: d06143001046430050464300e8434300884d4300385d430010524300e04f4300
