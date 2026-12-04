// ===== _ZN26LegacyClientNetworkHandler6handleERKN6RakNet10RakNetGUIDEP19SetDifficultyPacket @ 0x196388 =====
int __fastcall LegacyClientNetworkHandler::handle(int result, int a2, int a3)
{
  int v3; // r3

  v3 = *(_DWORD *)(result + 32);
  if ( v3 )
    *(_DWORD *)(v3 + 2720) = *(_DWORD *)(a3 + 16);
  return result;
}


// ===== _ZN26LegacyClientNetworkHandler6handleERKN6RakNet10RakNetGUIDEP22ContainerSetDataPacket @ 0x196394 =====
int __fastcall LegacyClientNetworkHandler::handle(int a1, int a2, int a3)
{
  int result; // r0
  int v6; // r0

  result = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 24) + 176))(*(_DWORD *)(a1 + 24));
  if ( result )
  {
    result = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 24) + 176))(*(_DWORD *)(a1 + 24));
    if ( *(_DWORD *)(result + 3208) )
    {
      result = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 24) + 176))(*(_DWORD *)(a1 + 24));
      if ( *(_DWORD *)(*(_DWORD *)(result + 3208) + 4) == *(unsigned __int8 *)(a3 + 18) )
      {
        v6 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 24) + 176))(*(_DWORD *)(a1 + 24));
        return (*(int (__fastcall **)(_DWORD, _DWORD, _DWORD))(**(_DWORD **)(v6 + 3208) + 16))(
                 *(_DWORD *)(v6 + 3208),
                 *(__int16 *)(a3 + 14),
                 *(__int16 *)(a3 + 16));
      }
    }
  }
  return result;
}


// ===== _ZN26LegacyClientNetworkHandler13onTileChangedEP10TileSourceRK7TilePos8FullTileS5_i @ 0x1963ec =====
void LegacyClientNetworkHandler::onTileChanged()
{
  ;
}


// ===== _ZN26LegacyClientNetworkHandler6handleERKN6RakNet10RakNetGUIDEP13SetTimePacket @ 0x198898 =====
Level *__fastcall LegacyClientNetworkHandler::handle(
        LegacyClientNetworkHandler *this,
        const RakNet::RakNetGUID *a2,
        SetTimePacket *a3)
{
  Level *result; // r0

  result = (Level *)*((_DWORD *)this + 8);
  if ( result )
  {
    Level::setTime(result, *((_DWORD *)a3 + 4));
    return (Level *)Level::setDayCycleActive(*((Level **)this + 8), *((_BYTE *)a3 + 20));
  }
  else
  {
    *((_DWORD *)this + 21) = *((_DWORD *)a3 + 4);
  }
  return result;
}


// ===== _ZN26LegacyClientNetworkHandler6handleERKN6RakNet10RakNetGUIDEP13AnimatePacket @ 0x1988bc =====
int __fastcall LegacyClientNetworkHandler::handle(int this, const RakNet::RakNetGUID *a2, AnimatePacket *a3)
{
  int v3; // r8
  Entity *v5; // r0
  int v6; // r1
  int v7; // r4
  int v8; // r3

  v3 = this;
  if ( *(_DWORD *)(this + 32) )
  {
    v5 = (Entity *)(*(int (__fastcall **)(_DWORD, const RakNet::RakNetGUID *))(**(_DWORD **)(this + 24) + 156))(
                     *(_DWORD *)(this + 24),
                     a2);
    this = Entity::getUniqueID(v5);
    if ( *((_QWORD *)a3 + 2) != *(_QWORD *)this || *((_BYTE *)a3 + 24) != 1 )
    {
      this = MultiPlayerLevel::getEntity(*(_DWORD *)(v3 + 32), v6, *((_DWORD *)a3 + 4), *((_DWORD *)a3 + 5), 0);
      v7 = this;
      if ( this )
      {
        this = (*(int (__fastcall **)(int))(*(_DWORD *)this + 308))(this);
        if ( this == 319 )
        {
          v8 = *((unsigned __int8 *)a3 + 24);
          if ( v8 == 1 )
          {
            return (*(int (__fastcall **)(int))(*(_DWORD *)v7 + 560))(v7);
          }
          else if ( v8 == 3 )
          {
            return (*(int (__fastcall **)(int, _DWORD, _DWORD))(*(_DWORD *)v7 + 768))(v7, 0, 0);
          }
        }
      }
    }
  }
  return this;
}


// ===== _ZN26LegacyClientNetworkHandler6handleERKN6RakNet10RakNetGUIDEP18RemoveEntityPacket @ 0x19894c =====
int __fastcall LegacyClientNetworkHandler::handle(
        LegacyClientNetworkHandler *this,
        const RakNet::RakNetGUID *a2,
        RemoveEntityPacket *a3)
{
  int result; // r0
  int Entity; // r4
  int *v6; // r0
  int v7; // r3
  int v8; // [sp+Ch] [bp-8h] BYREF

  result = *((_DWORD *)this + 8);
  if ( result )
  {
    Entity = MultiPlayerLevel::getEntity(result, 1, *((_DWORD *)a3 + 4), *((_DWORD *)a3 + 5), 1);
    result = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 6) + 156))(*((_DWORD *)this + 6));
    if ( Entity )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)Entity + 308))(Entity);
      (*(void (__fastcall **)(int))(*(_DWORD *)Entity + 12))(Entity);
      v6 = (int *)*((_DWORD *)this + 8);
      v7 = *v6;
      v8 = Entity;
      (*(void (__fastcall **)(int *, int *))(v7 + 88))(v6, &v8);
      result = v8;
      if ( v8 )
        return (*(int (__fastcall **)(int))(*(_DWORD *)v8 + 4))(v8);
    }
  }
  return result;
}


// ===== _ZN26LegacyClientNetworkHandler6handleERKN6RakNet10RakNetGUIDEP21SetEntityMotionPacket @ 0x1989a0 =====
int __fastcall LegacyClientNetworkHandler::handle(
        LegacyClientNetworkHandler *this,
        const RakNet::RakNetGUID *a2,
        SetEntityMotionPacket *a3)
{
  int result; // r0
  int v5; // r4
  int v6; // r5
  int v7; // r4
  bool v8; // zf

  result = *((_DWORD *)this + 8);
  if ( result )
  {
    v5 = *((_DWORD *)a3 + 4);
    v6 = *((_DWORD *)a3 + 5);
    if ( v5 != v6 )
    {
      v7 = v5 + 24;
      while ( 1 )
      {
        result = MultiPlayerLevel::getEntity(result, a2, *(_DWORD *)(v7 - 24), *(_DWORD *)(v7 - 20), 0);
        if ( result )
          result = (*(int (__fastcall **)(int, _DWORD, _DWORD, _DWORD))(*(_DWORD *)result + 60))(
                     result,
                     *(_DWORD *)(v7 - 16),
                     *(_DWORD *)(v7 - 12),
                     *(_DWORD *)(v7 - 8));
        v8 = v6 == v7;
        v7 += 24;
        if ( v8 )
          break;
        result = *((_DWORD *)this + 8);
      }
    }
  }
  return result;
}


// ===== _ZN26LegacyClientNetworkHandler6handleERKN6RakNet10RakNetGUIDEP19SetEntityDataPacket @ 0x1989e8 =====
int __fastcall LegacyClientNetworkHandler::handle(
        LegacyClientNetworkHandler *this,
        const RakNet::RakNetGUID *a2,
        SetEntityDataPacket *a3)
{
  int result; // r0

  result = *((_DWORD *)this + 8);
  if ( result )
  {
    result = MultiPlayerLevel::getEntity(result, a2, *((_DWORD *)a3 + 4), *((_DWORD *)a3 + 5), 0);
    if ( result )
      return SynchedEntityData::assignValues((SynchedEntityData *)(result + 8));
  }
  return result;
}


// ===== _ZN26LegacyClientNetworkHandler6handleERKN6RakNet10RakNetGUIDEP18RemovePlayerPacket @ 0x198a1c =====
Level **__fastcall LegacyClientNetworkHandler::handle(
        Level **this,
        const RakNet::RakNetGUID *a2,
        RemovePlayerPacket *a3)
{
  Level *v3; // r1

  v3 = *(this + 8);
  if ( v3 )
  {
    this = (Level **)NetEventCallback::findPlayer(
                       (NetEventCallback *)this,
                       v3,
                       *((_DWORD *)a3 + 4),
                       *((_DWORD *)a3 + 5),
                       (RemovePlayerPacket *)((char *)a3 + 24));
    if ( this )
      return (Level **)(*((int (__fastcall **)(Level **))*this + 3))(this);
  }
  return this;
}


// ===== _ZN26LegacyClientNetworkHandler6handleERKN6RakNet10RakNetGUIDEP16MovePlayerPacket @ 0x198a40 =====
Player *__fastcall LegacyClientNetworkHandler::handle(
        LegacyClientNetworkHandler *this,
        const RakNet::RakNetGUID *a2,
        MovePlayerPacket *a3)
{
  Player *result; // r0
  Player *v5; // r4
  int v6; // r3

  result = (Player *)*((_DWORD *)this + 8);
  if ( result )
  {
    result = (Player *)MultiPlayerLevel::getEntity(result, a2, *((_DWORD *)a3 + 4), *((_DWORD *)a3 + 5), 0);
    v5 = result;
    if ( result )
    {
      v6 = *((unsigned __int8 *)a3 + 48);
      if ( v6 == 1 )
      {
        (*(void (__fastcall **)(Player *, char *))(*(_DWORD *)result + 20))(result, (char *)a3 + 24);
        Entity::setRot(v5, (char *)a3 + 36);
        result = (Player *)Player::resetPos(v5, 0);
        *((_DWORD *)v5 + 87) = *((_DWORD *)a3 + 11);
      }
      else if ( *((_BYTE *)a3 + 48) )
      {
        if ( v6 == 2 )
          *((_DWORD *)result + 22) = *((_DWORD *)a3 + 9);
        *((_DWORD *)result + 87) = *((_DWORD *)a3 + 11);
      }
      else
      {
        result = (Player *)(*(int (__fastcall **)(Player *, char *, char *, int))(*(_DWORD *)result + 56))(
                             result,
                             (char *)a3 + 24,
                             (char *)a3 + 36,
                             3);
        *((_DWORD *)v5 + 87) = *((_DWORD *)a3 + 11);
      }
    }
  }
  return result;
}


// ===== _ZN26LegacyClientNetworkHandler6handleERKN6RakNet10RakNetGUIDEP16MoveEntityPacket @ 0x198ab4 =====
int __fastcall LegacyClientNetworkHandler::handle(__int64 this, MoveEntityPacket *a2)
{
  int v2; // r9
  int v3; // r3
  int v4; // r10
  int v5; // r6
  int v6; // r5
  int v7; // r8
  float *v8; // r4
  Entity *v9; // r7
  float v10; // s16
  Entity *v11; // r0
  int v12; // r2
  Entity *v13; // r0
  Entity *v14; // r0
  __int64 *UniqueID; // r0
  bool v16; // zf
  int v18; // [sp+8h] [bp-2Ch]
  int v19; // [sp+Ch] [bp-28h]
  _DWORD v20[3]; // [sp+18h] [bp-1Ch] BYREF
  float v21; // [sp+24h] [bp-10h] BYREF
  float v22; // [sp+28h] [bp-Ch]
  float v23; // [sp+2Ch] [bp-8h]

  v2 = this;
  LODWORD(this) = *(_DWORD *)(this + 32);
  if ( (_DWORD)this )
  {
    v3 = *((_DWORD *)a2 + 4);
    v4 = *((_DWORD *)a2 + 5);
    if ( v3 != v4 )
    {
      v5 = v3 + 8;
      v6 = v3 + 32;
      v7 = v3 + 20;
      v8 = (float *)(v3 + 16);
      while ( 1 )
      {
        LODWORD(this) = MultiPlayerLevel::getEntity(this, HIDWORD(this), *(_DWORD *)(v6 - 32), *(_DWORD *)(v6 - 28), 0);
        v9 = (Entity *)this;
        if ( !(_DWORD)this )
          goto LABEL_8;
        (*(void (__fastcall **)(float *, _DWORD))(*(_DWORD *)this + 24))(&v21, this);
        v10 = (float)((float)((float)(*(v8 - 2) - v21) * (float)(*(v8 - 2) - v21))
                    + (float)((float)(*(v8 - 1) - v22) * (float)(*(v8 - 1) - v22)))
            + (float)((float)(*v8 - v23) * (float)(*v8 - v23));
        v11 = (Entity *)(*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v2 + 24) + 176))(*(_DWORD *)(v2 + 24));
        if ( !Entity::isRiding(v11) )
          break;
        v13 = (Entity *)(*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v2 + 24) + 156))(*(_DWORD *)(v2 + 24));
        if ( !Entity::isRider(v9, v13) )
          break;
        (*(void (__fastcall **)(_DWORD *, Entity *))(*(_DWORD *)v9 + 332))(v20, v9);
        v19 = v20[0];
        v18 = v20[1];
        v14 = (Entity *)(*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v2 + 24) + 156))(*(_DWORD *)(v2 + 24));
        UniqueID = (__int64 *)Entity::getUniqueID(v14);
        v12 = v19;
        this = *UniqueID;
        v16 = HIDWORD(this) == v18;
        if ( HIDWORD(this) == v18 )
          v16 = (_DWORD)this == v19;
        if ( !v16 || v10 >= 4.0 )
          break;
        v5 += 32;
        v7 += 32;
        v8 += 8;
        if ( v4 == v6 )
          return this;
LABEL_9:
        LODWORD(this) = *(_DWORD *)(v2 + 32);
        v6 += 32;
      }
      if ( v10 <= 0.0 )
      {
        (*(void (__fastcall **)(Entity *, int, int))(*(_DWORD *)v9 + 20))(v9, v5, v12);
        Entity::setRot(v9, v7);
      }
      else
      {
        (*(void (__fastcall **)(Entity *, int, int, int))(*(_DWORD *)v9 + 56))(v9, v5, v7, 3);
      }
      LODWORD(this) = Entity::isMob(v9);
      if ( (_DWORD)this )
        LODWORD(this) = Mob::setYHeadRot(v9, *(float *)(v6 - 4));
LABEL_8:
      v5 += 32;
      v7 += 32;
      v8 += 8;
      if ( v4 == v6 )
        return this;
      goto LABEL_9;
    }
  }
  return this;
}


// ===== _ZN26LegacyClientNetworkHandler6handleERKN6RakNet10RakNetGUIDEP15MobEffectPacket @ 0x198c28 =====
Entity *__fastcall LegacyClientNetworkHandler::handle(
        LegacyClientNetworkHandler *this,
        const RakNet::RakNetGUID *a2,
        MobEffectPacket *a3)
{
  Entity *result; // r0
  Mob *v5; // r4
  unsigned int v6; // r3
  _BYTE v7[20]; // [sp+8h] [bp-14h] BYREF

  result = (Entity *)*((_DWORD *)this + 8);
  if ( result )
  {
    result = (Entity *)MultiPlayerLevel::getEntity(result, a2, *((_DWORD *)a3 + 4), *((_DWORD *)a3 + 5), 0);
    v5 = result;
    if ( result )
    {
      result = (Entity *)Entity::isMob(result);
      if ( result )
      {
        v6 = *((unsigned __int8 *)a3 + 28);
        if ( *((_BYTE *)a3 + 28) )
        {
          if ( v6 <= 2 )
          {
            MobEffectInstance::MobEffectInstance(
              (MobEffectInstance *)v7,
              *((unsigned __int8 *)a3 + 29),
              *((_DWORD *)a3 + 6),
              *((char *)a3 + 30),
              0,
              *((_BYTE *)a3 + 31) != 0);
            return (Entity *)Mob::addEffect(v5, (const MobEffectInstance *)v7);
          }
          else if ( v6 == 3 )
          {
            return (Entity *)Mob::removeEffect(v5, *((unsigned __int8 *)a3 + 29));
          }
        }
      }
    }
  }
  return result;
}


// ===== _ZN26LegacyClientNetworkHandler6handleERKN6RakNet10RakNetGUIDEP21PlayerEquipmentPacket @ 0x198c88 =====
int __fastcall LegacyClientNetworkHandler::handle(
        LegacyClientNetworkHandler *this,
        const RakNet::RakNetGUID *a2,
        PlayerEquipmentPacket *a3)
{
  int result; // r0
  int v6; // r4
  _BYTE v7[20]; // [sp+8h] [bp-14h] BYREF

  result = *((_DWORD *)this + 8);
  if ( result )
  {
    result = MultiPlayerLevel::getEntity(result, a2, *((_DWORD *)a3 + 4), *((_DWORD *)a3 + 5), 0);
    v6 = result;
    if ( result )
    {
      result = (*(int (__fastcall **)(int))(*(_DWORD *)result + 308))(result);
      if ( result == 319 )
      {
        (*(void (__fastcall **)(_BYTE *))(**((_DWORD **)this + 11) + 196))(v7);
        result = RakNet::RakNetGUID::operator==(v6 + 3216, v7);
        if ( result )
        {
          *(_DWORD *)(*(_DWORD *)(v6 + 3256) + 32) = *((unsigned __int8 *)a3 + 29);
        }
        else
        {
          if ( *((_WORD *)a3 + 12) )
          {
            ItemInstance::ItemInstance(
              (ItemInstance *)v7,
              *((unsigned __int16 *)a3 + 12),
              63,
              *((unsigned __int16 *)a3 + 13));
            FillingContainer::replaceSlot(*(FillingContainer **)(v6 + 3256), 9, (ItemInstance *)v7);
          }
          else
          {
            (*(void (__fastcall **)(_DWORD, int))(**(_DWORD **)(v6 + 3256) + 52))(*(_DWORD *)(v6 + 3256), 9);
          }
          return Inventory::moveToSelectedSlot(*(Inventory **)(v6 + 3256), 9);
        }
      }
    }
  }
  return result;
}


// ===== _ZN26LegacyClientNetworkHandler6handleERKN6RakNet10RakNetGUIDEP15HurtArmorPacket @ 0x199010 =====
int __fastcall LegacyClientNetworkHandler::handle(int result, int a2, int a3)
{
  int v3; // r4
  int v5; // r0

  v3 = result;
  if ( *(_DWORD *)(result + 32) )
  {
    result = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(result + 24) + 176))(*(_DWORD *)(result + 24));
    if ( result )
    {
      v5 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v3 + 24) + 176))(*(_DWORD *)(v3 + 24));
      return (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)v5 + 668))(v5, *(char *)(a3 + 13));
    }
  }
  return result;
}


// ===== _ZN26LegacyClientNetworkHandler6handleERKN6RakNet10RakNetGUIDEP20ContainerClosePacket @ 0x199040 =====
_DWORD *__fastcall LegacyClientNetworkHandler::handle(int a1)
{
  _DWORD *result; // r0
  int v3; // r0

  result = *(_DWORD **)(a1 + 24);
  if ( result )
  {
    result = (_DWORD *)(*(int (__fastcall **)(_DWORD *))(*result + 176))(result);
    if ( result )
    {
      result = (_DWORD *)(*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 24) + 176))(*(_DWORD *)(a1 + 24));
      if ( result[802] )
      {
        v3 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 24) + 176))(*(_DWORD *)(a1 + 24));
        return (_DWORD *)(*(int (__fastcall **)(int))(*(_DWORD *)v3 + 788))(v3);
      }
    }
  }
  return result;
}


// ===== _ZN26LegacyClientNetworkHandler13onPlayerReadyER6Player @ 0x19913c =====
int __fastcall LegacyClientNetworkHandler::onPlayerReady(LegacyClientNetworkHandler *this, Player *a2)
{
  int result; // r0
  int v4; // r1

  result = (*(int (__fastcall **)(Player *))(*(_DWORD *)a2 + 780))(a2);
  if ( result )
  {
    v4 = *((_DWORD *)this + 21);
    if ( v4 )
      Level::setTime(*((Level **)this + 8), v4);
    return Level::addListener(*((Level **)this + 8), (LegacyClientNetworkHandler *)((char *)this + 20));
  }
  return result;
}


// ===== _ZN26LegacyClientNetworkHandler6handleERKN6RakNet10RakNetGUIDEP15SetHealthPacket @ 0x199174 =====
int __fastcall LegacyClientNetworkHandler::handle(int this, const RakNet::RakNetGUID *a2, SetHealthPacket *a3)
{
  int v3; // r4
  LocalPlayer *v5; // r0

  v3 = this;
  if ( *(_DWORD *)(this + 32) )
  {
    this = (*(int (__fastcall **)(_DWORD, const RakNet::RakNetGUID *))(**(_DWORD **)(this + 24) + 156))(
             *(_DWORD *)(this + 24),
             a2);
    if ( this )
    {
      v5 = (LocalPlayer *)(*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v3 + 24) + 176))(*(_DWORD *)(v3 + 24));
      return LocalPlayer::hurtTo(v5, *((_DWORD *)a3 + 4));
    }
  }
  return this;
}


// ===== _ZN26LegacyClientNetworkHandler6handleERKN6RakNet10RakNetGUIDEP22SetSpawnPositionPacket @ 0x1991a0 =====
_DWORD *__fastcall LegacyClientNetworkHandler::handle(
        _DWORD *this,
        const RakNet::RakNetGUID *a2,
        SetSpawnPositionPacket *a3)
{
  _DWORD *v3; // r4
  Player *v5; // r0

  v3 = this;
  if ( *(this + 8) )
  {
    this = (_DWORD *)*(this + 6);
    if ( this )
    {
      this = (_DWORD *)(*(int (__fastcall **)(_DWORD *, const RakNet::RakNetGUID *))(*this + 156))(this, a2);
      if ( this )
      {
        v5 = (Player *)(*(int (__fastcall **)(_DWORD))(*(_DWORD *)v3[6] + 176))(v3[6]);
        return (_DWORD *)Player::setRespawnPosition(v5, (SetSpawnPositionPacket *)((char *)a3 + 16));
      }
    }
  }
  return this;
}


// ===== _ZN26LegacyClientNetworkHandler6handleERKN6RakNet10RakNetGUIDEP23AdventureSettingsPacket @ 0x1994b0 =====
int __fastcall LegacyClientNetworkHandler::handle(int result, int a2, int a3)
{
  int v3; // r4
  int v5; // r0
  _BYTE *v6; // r4
  unsigned int v7; // r3
  int v8; // r2
  int v9; // r1
  int v10; // r3

  v3 = result;
  if ( *(_DWORD *)(result + 32) )
  {
    result = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(result + 24) + 176))(*(_DWORD *)(result + 24));
    if ( result )
    {
      v5 = *(_DWORD *)(v3 + 24);
      v6 = *(_BYTE **)(v3 + 32);
      result = (*(int (__fastcall **)(int))(*(_DWORD *)v5 + 176))(v5);
      v7 = *(_DWORD *)(a3 + 16);
      v8 = *(unsigned __int8 *)(result + 3197);
      v6[17] = v7 & 1;
      v6[14] = (v7 & 2) != 0;
      v6[13] = ((v7 ^ 0x10) & 0x10) != 0;
      v6[16] = (v7 & 8) != 0;
      v6[15] = (v7 & 4) != 0;
      v6[18] = (v7 & 0x20) != 0;
      v9 = (v7 >> 7) & 1;
      v6[19] = (v7 & 0x40) != 0;
      v10 = (v7 >> 8) & 1;
      *(_BYTE *)(result + 3198) = v9;
      *(_BYTE *)(result + 3200) = v10;
      if ( !v8 )
      {
        if ( v10 )
          *(_BYTE *)(result + 3197) = 1;
      }
    }
  }
  return result;
}


// ===== _ZN26LegacyClientNetworkHandler6handleERKN6RakNet10RakNetGUIDEP22ContainerSetSlotPacket @ 0x199688 =====
int __fastcall LegacyClientNetworkHandler::handle(
        LegacyClientNetworkHandler *this,
        const RakNet::RakNetGUID *a2,
        ContainerSetSlotPacket *a3)
{
  int result; // r0
  int (*v6)(void); // r3
  int v7; // r0
  int v8; // r0
  Player *v9; // r0

  result = *((_DWORD *)this + 6);
  if ( result )
  {
    result = (*(int (__fastcall **)(int, const RakNet::RakNetGUID *))(*(_DWORD *)result + 176))(result, a2);
    if ( result )
    {
      if ( *((_BYTE *)a3 + 14) )
      {
        v6 = *(int (**)(void))(**((_DWORD **)this + 6) + 176);
        if ( *((_BYTE *)a3 + 14) == 120 )
        {
          v9 = (Player *)v6();
          Player::setArmor(v9, *((__int16 *)a3 + 8), (ContainerSetSlotPacket *)((char *)a3 + 20));
        }
        else if ( *(_DWORD *)(v6() + 3208)
               && *(_DWORD *)(*(_DWORD *)((*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 6) + 176))(*((_DWORD *)this + 6))
                                        + 3208)
                            + 4) == *((unsigned __int8 *)a3 + 14) )
        {
          v8 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 6) + 176))(*((_DWORD *)this + 6));
          (*(void (__fastcall **)(_DWORD, _DWORD, char *))(**(_DWORD **)(v8 + 3208) + 12))(
            *(_DWORD *)(v8 + 3208),
            *((__int16 *)a3 + 8),
            (char *)a3 + 20);
        }
      }
      else
      {
        v7 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 6) + 176))(*((_DWORD *)this + 6));
        InventoryMenu::setSlot(v7 + 3448, *((__int16 *)a3 + 8));
      }
      result = *(_DWORD *)(*((_DWORD *)this + 6) + 76);
      if ( result )
        return (*(int (__fastcall **)(int))(*(_DWORD *)result + 120))(result);
    }
  }
  return result;
}


// ===== _ZN26LegacyClientNetworkHandler6handleERKN6RakNet10RakNetGUIDEP25ContainerSetContentPacket @ 0x1997a0 =====
int __fastcall LegacyClientNetworkHandler::handle(
        LegacyClientNetworkHandler *this,
        const RakNet::RakNetGUID *a2,
        ContainerSetContentPacket *a3)
{
  int result; // r0
  int v6; // r0
  int v7; // r3
  FillingContainer *v8; // r7
  bool v9; // zf
  int (*v10)(void); // r3
  int v11; // r0
  int v12; // r1
  int i; // r5
  int v14; // r0
  int v15; // r5
  Player *v16; // r0
  int v17; // r1
  const ItemInstance *v18; // r2
  int v19; // r3
  int v20; // r5
  int v21; // r1
  int (__fastcall *v22)(FillingContainer *, _DWORD); // r12
  void (__fastcall *v23)(FillingContainer *, int, int); // r8
  int v24; // r0
  int v25; // r1
  unsigned int v26; // r5
  int v27; // r0
  unsigned int v28; // r1
  int v29; // r2
  int v30; // r0
  const ItemInstance *v31; // r2
  const ItemInstance *v32; // r8
  const ItemInstance *v33; // r4
  __int16 Id; // r7
  __int16 AuxValue; // r0
  __int16 v36; // r2
  _BYTE v37[16]; // [sp+0h] [bp-10h] BYREF

  result = *((_DWORD *)this + 6);
  if ( result )
  {
    result = (*(int (__fastcall **)(int, const RakNet::RakNetGUID *))(*(_DWORD *)result + 176))(result, a2);
    if ( result )
    {
      v6 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 6) + 176))(*((_DWORD *)this + 6));
      v7 = *((unsigned __int8 *)a3 + 13);
      v8 = *(FillingContainer **)(v6 + 3256);
      if ( *((_BYTE *)a3 + 13) )
      {
        if ( v7 == 120 )
        {
          if ( *((_DWORD *)a3 + 5) - *((_DWORD *)a3 + 4) > 15 )
          {
            v15 = 0;
            do
            {
              v16 = (Player *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 6) + 176))(*((_DWORD *)this + 6));
              v17 = v15;
              v18 = (const ItemInstance *)(*((_DWORD *)a3 + 4) + 16 * v15++);
              Player::setArmor(v16, v17, v18);
              v19 = (*((_DWORD *)a3 + 5) - *((_DWORD *)a3 + 4)) >> 4;
              if ( v19 >= 4 )
                v19 = 4;
            }
            while ( v15 < v19 );
          }
        }
        else
        {
          v9 = v7 == 121;
          v10 = *(int (**)(void))(**((_DWORD **)this + 6) + 176);
          if ( v9 )
          {
            if ( *(_DWORD *)(v10() + 3208) )
            {
              v30 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 6) + 176))(*((_DWORD *)this + 6));
              (*(void (__fastcall **)(int))(*(_DWORD *)v30 + 788))(v30);
            }
            dword_FA0D7C = Item::creativeList;
            dword_F9FA90 = CreativeInventoryScreen::items;
            dword_F9FA84 = dword_F9FA80;
            dword_F9FA6C = dword_F9FA68;
            dword_F9FA78 = dword_F9FA74;
            v31 = (const ItemInstance *)*((_DWORD *)a3 + 4);
            v32 = (const ItemInstance *)*((_DWORD *)a3 + 5);
            dword_F9FA60 = CreativeInventoryScreen::filteredItems;
            if ( v31 != v32 )
            {
              v33 = v31;
              do
              {
                ItemInstance::ItemInstance((ItemInstance *)v37, v33);
                v33 = (const ItemInstance *)((char *)v33 + 16);
                Id = ItemInstance::getId((ItemInstance *)v37);
                AuxValue = ItemInstance::getAuxValue((ItemInstance *)v37);
                Item::addCreativeItem((Item *)Id, AuxValue, v36);
              }
              while ( v32 != v33 );
            }
          }
          else if ( *(_DWORD *)(v10() + 3208)
                 && *(_DWORD *)(*(_DWORD *)((*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 6) + 176))(*((_DWORD *)this + 6))
                                          + 3208)
                              + 4) == *((unsigned __int8 *)a3 + 13)
                 && (unsigned int)(*((_DWORD *)a3 + 5) - *((_DWORD *)a3 + 4)) >> 4 )
          {
            v26 = 0;
            do
            {
              v27 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 6) + 176))(*((_DWORD *)this + 6));
              v28 = v26;
              v29 = *((_DWORD *)a3 + 4) + 16 * v26++;
              (*(void (__fastcall **)(_DWORD, unsigned int, int))(**(_DWORD **)(v27 + 3208) + 12))(
                *(_DWORD *)(v27 + 3208),
                v28,
                v29);
            }
            while ( v26 < (*((_DWORD *)a3 + 5) - *((_DWORD *)a3 + 4)) >> 4 );
          }
        }
      }
      else
      {
        FillingContainer::clearInventory(*(FillingContainer **)(v6 + 3256), -1);
        v11 = (*(int (__fastcall **)(FillingContainer *))(*(_DWORD *)v8 + 24))(v8);
        v12 = (*((_DWORD *)a3 + 5) - *((_DWORD *)a3 + 4)) >> 4;
        if ( v11 - 9 != v12 )
          (*(void (__fastcall **)(FillingContainer *, int))(*(_DWORD *)v8 + 60))(v8, v12 + 9);
        for ( i = 0; i < (*(int (__fastcall **)(FillingContainer *))(*(_DWORD *)v8 + 24))(v8) - 9; ++i )
        {
          if ( !ItemInstance::isNull((ItemInstance *)(*((_DWORD *)a3 + 4) + 16 * i)) )
          {
            v14 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 6) + 176))(*((_DWORD *)this + 6));
            InventoryMenu::setSlot(v14 + 3448, i);
          }
        }
        if ( *((_DWORD *)a3 + 8) - *((_DWORD *)a3 + 7) > 3 )
        {
          v20 = 0;
          do
          {
            if ( FillingContainer::getLinkedSlotsCount(v8) <= v20 )
              break;
            v21 = *((_DWORD *)a3 + 7);
            v22 = *(int (__fastcall **)(FillingContainer *, _DWORD))(*(_DWORD *)v8 + 8);
            v23 = *(void (__fastcall **)(FillingContainer *, int, int))(*(_DWORD *)v8 + 12);
            *(_DWORD *)(*((_DWORD *)v8 + 1) + 4 * v20) = *(_DWORD *)(v21 + 4 * v20);
            v24 = v22(v8, *(_DWORD *)(v21 + 4 * v20));
            v25 = v20++;
            v23(v8, v25, v24);
          }
          while ( v20 < (*((_DWORD *)a3 + 8) - *((_DWORD *)a3 + 7)) >> 2 );
        }
      }
      result = *(_DWORD *)(*((_DWORD *)this + 6) + 76);
      if ( result )
        return (*(int (__fastcall **)(int))(*(_DWORD *)result + 120))(result);
    }
  }
  return result;
}


// ===== _ZN26LegacyClientNetworkHandler6handleERKN6RakNet10RakNetGUIDEP26PlayerArmorEquipmentPacket @ 0x19a514 =====
int __fastcall LegacyClientNetworkHandler::handle(
        LegacyClientNetworkHandler *this,
        const RakNet::RakNetGUID *a2,
        PlayerArmorEquipmentPacket *a3)
{
  int result; // r0
  Player *v6; // r4
  int v7; // r1
  int v8; // r1
  int v9; // r1
  int v10; // r1
  _BYTE v11[20]; // [sp+8h] [bp-14h] BYREF

  result = *((_DWORD *)this + 8);
  if ( result )
  {
    result = MultiPlayerLevel::getEntity(result, a2, *((_DWORD *)a3 + 4), *((_DWORD *)a3 + 5), 0);
    v6 = (Player *)result;
    if ( result )
    {
      result = (*(int (__fastcall **)(int))(*(_DWORD *)result + 308))(result);
      if ( result == 319 )
      {
        (*(void (__fastcall **)(_BYTE *))(**((_DWORD **)this + 11) + 196))(v11);
        if ( RakNet::RakNetGUID::operator==((char *)v6 + 3216, v11) )
        {
          return puts("Attempted to modify local player's armor visually");
        }
        else
        {
          v7 = *((char *)a3 + 24);
          if ( v7 < 0 )
          {
            Player::setArmor(v6, 0, 0);
          }
          else
          {
            ItemInstance::ItemInstance((ItemInstance *)v11, v7 + 256, 1, 0);
            Player::setArmor(v6, 0, (const ItemInstance *)v11);
          }
          v8 = *((char *)a3 + 25);
          if ( v8 < 0 )
          {
            Player::setArmor(v6, 1, 0);
          }
          else
          {
            ItemInstance::ItemInstance((ItemInstance *)v11, v8 + 256, 1, 0);
            Player::setArmor(v6, 1, (const ItemInstance *)v11);
          }
          v9 = *((char *)a3 + 26);
          if ( v9 < 0 )
          {
            Player::setArmor(v6, 2, 0);
          }
          else
          {
            ItemInstance::ItemInstance((ItemInstance *)v11, v9 + 256, 1, 0);
            Player::setArmor(v6, 2, (const ItemInstance *)v11);
          }
          v10 = *((char *)a3 + 27);
          if ( v10 < 0 )
          {
            return Player::setArmor(v6, 3, 0);
          }
          else
          {
            ItemInstance::ItemInstance((ItemInstance *)v11, v10 + 256, 1, 0);
            return Player::setArmor(v6, 3, (const ItemInstance *)v11);
          }
        }
      }
    }
  }
  return result;
}


// ===== _ZN26LegacyClientNetworkHandler6handleERKN6RakNet10RakNetGUIDEP16DisconnectPacket @ 0x19c0dc =====
void __fastcall LegacyClientNetworkHandler::handle(
        LegacyClientNetworkHandler *this,
        const RakNet::RakNetGUID *a2,
        DisconnectPacket *a3)
{
  void (__fastcall *v5)(LegacyClientNetworkHandler *, const RakNet::RakNetGUID *, _DWORD *); // r6
  void *v6; // r0
  unsigned int *v7; // r2
  int v8; // r3
  _BYTE v9[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v10[2]; // [sp+Ch] [bp-8h] BYREF

  v5 = *(void (__fastcall **)(LegacyClientNetworkHandler *, const RakNet::RakNetGUID *, _DWORD *))(*(_DWORD *)this + 24);
  sub_3AC20C(v10, *(_DWORD *)(*((_DWORD *)a3 + 4) + 16), v9);
  v5(this, a2, v10);
  v6 = (void *)(v10[0] - 12);
  if ( (int *)(v10[0] - 12) != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v10[0] - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v6);
  }
}


// ===== _ZN26LegacyClientNetworkHandler9onConnectERKN6RakNet10RakNetGUIDE @ 0x19db50 =====
void __fastcall LegacyClientNetworkHandler::onConnect(LegacyClientNetworkHandler *this, const RakNet::RakNetGUID *a2)
{
  __int16 v4; // r1
  MinecraftClient *v5; // r0
  SkinRepository *SkinRepository; // r0
  int SelectedSkin; // r9
  int v8; // r3
  int v9; // r11
  bool v10; // r10
  int TextureData; // r9
  char *v12; // r0
  int *v13; // r0
  unsigned int *v14; // r3
  int v15; // r2
  unsigned int *v16; // r3
  int v17; // r2
  _BYTE v18[4]; // [sp+Ch] [bp-38h] BYREF
  char *v19; // [sp+10h] [bp-34h] BYREF
  _BYTE v20[4]; // [sp+14h] [bp-30h] BYREF
  _DWORD v21[3]; // [sp+18h] [bp-2Ch] BYREF
  char v22; // [sp+24h] [bp-20h]
  _BYTE v23[4]; // [sp+28h] [bp-1Ch] BYREF
  int v24; // [sp+2Ch] [bp-18h]
  int v25; // [sp+30h] [bp-14h]
  int v26; // [sp+34h] [bp-10h]
  bool v27; // [sp+38h] [bp-Ch]
  int *v28; // [sp+3Ch] [bp-8h] BYREF

  RakNet::RakNetGUID::ToString(a2);
  (*(void (__fastcall **)(_DWORD *))(**((_DWORD **)this + 11) + 196))(v21);
  RakNet::RakNetGUID::ToString((RakNet::RakNetGUID *)v21);
  v4 = *((_WORD *)a2 + 4);
  v5 = (MinecraftClient *)*((_DWORD *)this + 6);
  *((_QWORD *)this + 11) = *(_QWORD *)a2;
  *((_WORD *)this + 48) = v4;
  SkinRepository = (SkinRepository *)MinecraftClient::getSkinRepository(v5);
  SelectedSkin = SkinRepository::getSelectedSkin(SkinRepository);
  sub_3AC20C(&v19, **(_DWORD **)(*((_DWORD *)this + 6) + 72), v18);
  v8 = *((_DWORD *)this + 6);
  v9 = *(_DWORD *)(v8 + 396);
  v10 = *(_DWORD *)(SelectedSkin + 16) == 1;
  TextureData = Textures::getTextureData(*(_DWORD *)(v8 + 308), (const void **)(SelectedSkin + 12));
  Packet::Packet((Packet *)v21);
  v21[0] = &off_42A9E8;
  RakNet::RakString::RakString((RakNet::RakString *)v23);
  v24 = v9;
  v25 = 27;
  v26 = 27;
  v22 = 1;
  v28 = &dword_FAFC44;
  RakNet::RakString::NonVariadic((RakNet::RakString *)v20, v19);
  RakNet::RakString::operator=(v23, v20);
  RakNet::RakString::~RakString((RakNet::RakString *)v20);
  v27 = v10;
  sub_3AB964(&v28, TextureData + 8);
  v12 = v19 - 12;
  if ( v19 - 12 != (char *)&dword_FAFC38 )
  {
    v14 = (unsigned int *)(v19 - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v12);
  }
  (*(void (__fastcall **)(_DWORD, _DWORD *))(**((_DWORD **)this + 10) + 8))(*((_DWORD *)this + 10), v21);
  v13 = v28 - 3;
  v21[0] = &off_42A9E8;
  if ( v28 - 3 != &dword_FAFC38 )
  {
    v16 = (unsigned int *)(v28 - 1);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v13);
  }
  RakNet::RakString::~RakString((RakNet::RakString *)v23);
}


// ===== _ZN26LegacyClientNetworkHandler17onUnableToConnectEv @ 0x1a5210 =====
void __fastcall LegacyClientNetworkHandler::onUnableToConnect(LegacyClientNetworkHandler *this)
{
  MinecraftClient *v1; // r5
  Screen *v2; // r7
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3
  _BYTE v6[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v7[2]; // [sp+Ch] [bp-8h] BYREF

  v1 = (MinecraftClient *)*((_DWORD *)this + 6);
  sub_3AC20C(v7, "disconnectionScreen.cantConnect", v6);
  v2 = (Screen *)operator new(0xD0u);
  DisconnectionScreen::DisconnectionScreen(v2, (int)v7);
  MinecraftClient::setScreen(v1, v2);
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


// ===== _ZN26LegacyClientNetworkHandlerC2EP15MinecraftClientP15IRakNetInstanceR12PacketSenderR11SoundPlayer @ 0x1a8c84 =====
// Alternative name is '_ZN26LegacyClientNetworkHandlerC1EP15MinecraftClientP15IRakNetInstanceR12PacketSenderR11SoundPlayer'
void __fastcall LegacyClientNetworkHandler::LegacyClientNetworkHandler(
        LegacyClientNetworkHandler *this,
        MinecraftClient *a2,
        IRakNetInstance *a3,
        PacketSender *a4,
        SoundPlayer *a5)
{
  int v9; // r3

  ClientNetworkHandler::ClientNetworkHandler(this, a4, a2);
  *((_DWORD *)this + 15) = (char *)this + 52;
  *((_DWORD *)this + 16) = (char *)this + 52;
  *((_DWORD *)this + 7) = a5;
  *((_DWORD *)this + 6) = a2;
  *(_DWORD *)this = &off_42C860;
  *((_DWORD *)this + 5) = &off_42C968;
  *((_DWORD *)this + 9) = a3;
  *((_DWORD *)this + 10) = a4;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 21) = 0;
  RakNet::RakNetGUID::RakNetGUID((LegacyClientNetworkHandler *)((char *)this + 88));
  v9 = *(_DWORD *)a3;
  *((_BYTE *)this + 104) = 0;
  *((_DWORD *)this + 11) = (*(int (__fastcall **)(IRakNetInstance *))(v9 + 52))(a3);
}


// ===== _ZN26LegacyClientNetworkHandler7_regionEv @ 0x1a8cf8 =====
int __fastcall LegacyClientNetworkHandler::_region(LegacyClientNetworkHandler *this)
{
  return *(_DWORD *)((*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 6) + 156))(*((_DWORD *)this + 6)) + 48);
}


// ===== _ZN26LegacyClientNetworkHandler6handleERKN6RakNet10RakNetGUIDEP15TileEventPacket @ 0x1a8d08 =====
LegacyClientNetworkHandler *__fastcall LegacyClientNetworkHandler::handle(
        LegacyClientNetworkHandler *this,
        const RakNet::RakNetGUID *a2,
        TileEventPacket *a3)
{
  TileSource *v4; // r0

  if ( *((_DWORD *)this + 8) )
  {
    v4 = (TileSource *)LegacyClientNetworkHandler::_region(this);
    return (LegacyClientNetworkHandler *)TileSource::tileEvent(
                                           v4,
                                           *((_DWORD *)a3 + 4),
                                           *((_DWORD *)a3 + 5),
                                           *((_DWORD *)a3 + 6),
                                           *((_DWORD *)a3 + 7),
                                           *((_DWORD *)a3 + 8));
  }
  return this;
}


// ===== _ZN26LegacyClientNetworkHandler6handleERKN6RakNet10RakNetGUIDEP20TileEntityDataPacket @ 0x1a8d2c =====
LegacyClientNetworkHandler *__fastcall LegacyClientNetworkHandler::handle(
        LegacyClientNetworkHandler *this,
        const RakNet::RakNetGUID *a2,
        TileEntityDataPacket *a3)
{
  TileSource *v4; // r0

  if ( *((_DWORD *)this + 8) )
  {
    v4 = (TileSource *)LegacyClientNetworkHandler::_region(this);
    this = (LegacyClientNetworkHandler *)TileSource::getTileEntity(v4, (TileEntityDataPacket *)((char *)a3 + 16));
    if ( this )
      return (LegacyClientNetworkHandler *)(*(int (__fastcall **)(LegacyClientNetworkHandler *, char *))(*(_DWORD *)this + 28))(
                                             this,
                                             (char *)a3 + 28);
  }
  return this;
}


// ===== _ZN26LegacyClientNetworkHandler6handleERKN6RakNet10RakNetGUIDEP19ContainerOpenPacket @ 0x1a8d50 =====
int __fastcall LegacyClientNetworkHandler::handle(int this, const RakNet::RakNetGUID *a2, ContainerOpenPacket *a3)
{
  LegacyClientNetworkHandler *v3; // r4
  TileSource *v5; // r0
  int v6; // r6
  FurnaceTileEntity *v7; // r6
  int v8; // r0
  int v9; // r0
  int v10; // r0

  v3 = (LegacyClientNetworkHandler *)this;
  if ( !*(_DWORD *)(this + 32) )
    return this;
  this = *(_DWORD *)(this + 24);
  if ( !this )
    return this;
  this = (*(int (__fastcall **)(int, const RakNet::RakNetGUID *))(*(_DWORD *)this + 176))(this, a2);
  if ( !this )
    return this;
  if ( *((_BYTE *)a3 + 14) != 2 )
  {
    if ( *((_BYTE *)a3 + 14) )
      return this;
    goto LABEL_7;
  }
  v7 = (FurnaceTileEntity *)operator new(0xA8u);
  FurnaceTileEntity::FurnaceTileEntity(v7, (ContainerOpenPacket *)((char *)a3 + 20));
  v8 = *((_DWORD *)v3 + 6);
  *((_BYTE *)v7 + 56) = 1;
  v9 = (*(int (__fastcall **)(int))(*(_DWORD *)v8 + 176))(v8);
  (*(void (__fastcall **)(int, FurnaceTileEntity *))(*(_DWORD *)v9 + 744))(v9, v7);
  this = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v3 + 6) + 176))(*((_DWORD *)v3 + 6));
  if ( *(_DWORD *)(this + 3208) )
  {
    this = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v3 + 6) + 176))(*((_DWORD *)v3 + 6));
    *(_DWORD *)(*(_DWORD *)(this + 3208) + 4) = *((unsigned __int8 *)a3 + 13);
  }
  if ( !*((_BYTE *)a3 + 14) )
  {
LABEL_7:
    v5 = (TileSource *)LegacyClientNetworkHandler::_region(v3);
    this = TileSource::getTileEntity(v5, (ContainerOpenPacket *)((char *)a3 + 20));
    v6 = this;
    if ( this )
    {
      this = TileEntity::isType(this, 2);
      if ( this )
      {
        v10 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v3 + 6) + 176))(*((_DWORD *)v3 + 6));
        (*(void (__fastcall **)(int, int))(*(_DWORD *)v10 + 740))(v10, v6);
        this = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v3 + 6) + 176))(*((_DWORD *)v3 + 6));
        if ( *(_DWORD *)(this + 3208) )
        {
          this = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v3 + 6) + 176))(*((_DWORD *)v3 + 6));
          *(_DWORD *)(*(_DWORD *)(this + 3208) + 4) = *((unsigned __int8 *)a3 + 13);
        }
      }
    }
  }
  return this;
}


// ===== _ZN26LegacyClientNetworkHandler6handleERKN6RakNet10RakNetGUIDEP19AddItemEntityPacket @ 0x1a8e24 =====
LegacyClientNetworkHandler *__fastcall LegacyClientNetworkHandler::handle(
        LegacyClientNetworkHandler *this,
        const RakNet::RakNetGUID *a2,
        AddItemEntityPacket *a3)
{
  LegacyClientNetworkHandler *v3; // r4
  TileSource *v5; // r5
  float v6; // r10
  float v7; // r9
  float v8; // r11
  ItemEntity *v9; // r7
  int v10; // r0
  __int64 v11; // r2
  int v12; // r4
  int v13; // r1
  _DWORD v14[5]; // [sp+8h] [bp-14h] BYREF

  v3 = this;
  if ( *((_DWORD *)this + 8) )
  {
    v5 = (TileSource *)LegacyClientNetworkHandler::_region(this);
    ItemInstance::ItemInstance(
      (ItemInstance *)v14,
      *((__int16 *)a3 + 24),
      *((unsigned __int8 *)a3 + 52),
      *((__int16 *)a3 + 25));
    v6 = *((float *)a3 + 6);
    v7 = *((float *)a3 + 7);
    v8 = *((float *)a3 + 8);
    v9 = (ItemEntity *)operator new(0x168u);
    ItemEntity::ItemEntity(v9, v5, v6, v7, v8, (const ItemInstance *)v14);
    v10 = *((_DWORD *)v3 + 8);
    v11 = *((_QWORD *)a3 + 2);
    v12 = *((_DWORD *)a3 + 9);
    *((_DWORD *)v9 + 19) = *((_DWORD *)a3 + 10);
    v13 = *((_DWORD *)a3 + 11);
    *((_DWORD *)v9 + 18) = v12;
    *((_DWORD *)v9 + 20) = v13;
    v14[0] = v9;
    MultiPlayerLevel::putEntity(v10, v13, v11, HIDWORD(v11), v14);
    this = (LegacyClientNetworkHandler *)v14[0];
    if ( v14[0] )
      return (LegacyClientNetworkHandler *)(*(int (__fastcall **)(_DWORD))(*(_DWORD *)v14[0] + 4))(v14[0]);
  }
  return this;
}


// ===== _ZN26LegacyClientNetworkHandler6handleERKN6RakNet10RakNetGUIDEP17UpdateBlockPacket @ 0x1a8ea4 =====
int __fastcall LegacyClientNetworkHandler::handle(int this, const RakNet::RakNetGUID *a2, UpdateBlockPacket *a3)
{
  LegacyClientNetworkHandler *v3; // r6
  int v4; // r7
  int v5; // r8
  int v6; // r4
  int v7; // r5
  TileSource *v8; // r0
  int v9; // r0
  unsigned __int8 v10; // r1
  int v11; // r3
  int v12; // r2
  int v13; // r1
  const TilePos *v14; // r0
  int v15; // r0
  int v16; // r2
  int v17; // r1
  char v18; // [sp+20h] [bp-1Ch] BYREF
  char v19; // [sp+21h] [bp-1Bh]
  _BYTE v20[4]; // [sp+24h] [bp-18h] BYREF
  _BYTE v21[4]; // [sp+28h] [bp-14h] BYREF
  int v22; // [sp+2Ch] [bp-10h] BYREF
  int v23; // [sp+30h] [bp-Ch]
  int v24; // [sp+34h] [bp-8h]

  v3 = (LegacyClientNetworkHandler *)this;
  if ( *(_DWORD *)(this + 32) )
  {
    v4 = *((_DWORD *)a3 + 4);
    v5 = *((_DWORD *)a3 + 5);
    if ( v4 != v5 )
    {
      v6 = *((_DWORD *)a3 + 4);
      v7 = v4 + 16;
      do
      {
        while ( 1 )
        {
          v8 = (TileSource *)LegacyClientNetworkHandler::_region(v3);
          this = TileSource::hasTile(v8, (const TilePos *)v6);
          if ( this )
          {
            v21[0] = *(_BYTE *)(v6 + 12);
            Tile::transformToValidBlockId(&v22, v21, *(_DWORD *)(v7 - 16), *(_DWORD *)(v7 - 12), *(_DWORD *)(v6 + 8));
            *(_BYTE *)(v6 + 12) = v22;
            v9 = LegacyClientNetworkHandler::_region(v3);
            LOWORD(v22) = *(_WORD *)(v6 + 12);
            this = TileSource::setTileAndData(v9, v6, &v22, *(unsigned __int8 *)(v6 + 14));
            if ( *(__int16 *)(v6 + 12) != FullTile::AIR )
            {
              v11 = Tile::tiles[*(unsigned __int8 *)(v6 + 12)];
              if ( v11 )
              {
                if ( *(_DWORD *)(v11 + 88) == 12 )
                  break;
              }
            }
          }
          v6 += 16;
          v7 += 16;
          if ( v5 == v6 )
            return this;
        }
        if ( DoorTile::isUpper((DoorTile *)*(unsigned __int8 *)(v6 + 13), v10) )
        {
          v12 = *(_DWORD *)(v6 + 8);
          v13 = *(_DWORD *)(v7 - 12);
          v22 = *(_DWORD *)(v7 - 16);
          v24 = v12;
          v23 = v13 - 1;
        }
        else
        {
          v16 = *(_DWORD *)(v6 + 8);
          v17 = *(_DWORD *)(v7 - 12);
          v22 = *(_DWORD *)(v7 - 16);
          v24 = v16;
          v23 = v17 + 1;
        }
        v6 += 16;
        v14 = (const TilePos *)LegacyClientNetworkHandler::_region(v3);
        v7 += 16;
        TileSource::getTileAndData((TileSource *)&v18, v14);
        v15 = LegacyClientNetworkHandler::_region(v3);
        v20[0] = v18;
        v21[0] = v18;
        v20[1] = v19;
        v21[1] = v19;
        this = TileSource::fireTileChanged(v15, &v22, v20, v21, *(unsigned __int8 *)(v6 - 2) | 8);
      }
      while ( v5 != v6 );
    }
  }
  return this;
}


// ===== _ZN26LegacyClientNetworkHandler6handleERKN6RakNet10RakNetGUIDEP15AddPlayerPacket @ 0x1a9008 =====
Level **__fastcall LegacyClientNetworkHandler::handle(Level **this, const RakNet::RakNetGUID *a2, AddPlayerPacket *a3)
{
  Level **v3; // r7
  Level *v4; // r1
  int Player; // r0
  TileSource *v7; // r11
  char isCreativeMode; // r10
  FillingContainer **v9; // r4
  int v10; // r1
  void (__fastcall *v11)(FillingContainer **, _DWORD *); // r7
  void *v12; // r0
  unsigned int *v13; // r3
  int v14; // r2
  char v15[4]; // [sp+8h] [bp-1Ch] BYREF
  _DWORD v16[5]; // [sp+10h] [bp-14h] BYREF

  v3 = this;
  v4 = *(this + 8);
  if ( v4 )
  {
    Player = NetEventCallback::findPlayer(
               (NetEventCallback *)this,
               v4,
               *((_DWORD *)a3 + 10),
               *((_DWORD *)a3 + 11),
               (AddPlayerPacket *)((char *)a3 + 16));
    if ( Player )
      (*(void (__fastcall **)(int))(*(_DWORD *)Player + 12))(Player);
    v7 = (TileSource *)LegacyClientNetworkHandler::_region((LegacyClientNetworkHandler *)v3);
    isCreativeMode = Minecraft::isCreativeMode(v3[6]);
    v9 = (FillingContainer **)operator new(0xD78u);
    RemotePlayer::RemotePlayer((RemotePlayer *)v9, v7, v3[10], isCreativeMode, (AddPlayerPacket *)((char *)a3 + 16));
    Entity::setUniqueID(v9, v10, *((_DWORD *)a3 + 10), *((_DWORD *)a3 + 11));
    (*(void (__fastcall **)(_DWORD, FillingContainer **))(**((_DWORD **)v3[6] + 56) + 72))(
      *((_DWORD *)v3[6] + 56),
      v9 + 799);
    (*(void (__fastcall **)(Level *, FillingContainer **))(*(_DWORD *)v3[8] + 52))(v3[8], v9);
    (*((void (__fastcall **)(FillingContainer **, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))*v9 + 12))(
      v9,
      *((_DWORD *)a3 + 12),
      *((_DWORD *)a3 + 13),
      *((_DWORD *)a3 + 14),
      *((_DWORD *)a3 + 19),
      *((_DWORD *)a3 + 18));
    Mob::setYHeadRot((Mob *)v9, *((float *)a3 + 20));
    v11 = (void (__fastcall *)(FillingContainer **, _DWORD *))*((_DWORD *)*v9 + 175);
    sub_3AC20C(v16, *(_DWORD *)(*((_DWORD *)a3 + 8) + 16), v15);
    v11(v9, v16);
    v12 = (void *)(v16[0] - 12);
    if ( (int *)(v16[0] - 12) != &dword_FAFC38 )
    {
      v13 = (unsigned int *)(v16[0] - 4);
      __dmb(0xFu);
      do
        v14 = __ldrex(v13);
      while ( __strex(v14 - 1, v13) );
      __dmb(0xFu);
      if ( v14 <= 0 )
        operator delete(v12);
    }
    (*((void (__fastcall **)(FillingContainer **, _DWORD, _DWORD, _DWORD))*v9 + 15))(
      v9,
      *((_DWORD *)a3 + 15),
      *((_DWORD *)a3 + 16),
      *((_DWORD *)a3 + 17));
    SynchedEntityData::assignValues((SynchedEntityData *)(v9 + 2));
    Player::setSkin(v9, *((unsigned __int8 *)a3 + 100), (char *)a3 + 104);
    if ( *((_WORD *)a3 + 42) )
    {
      ItemInstance::ItemInstance((ItemInstance *)v16, *((__int16 *)a3 + 42), 1, *((__int16 *)a3 + 43));
      FillingContainer::replaceSlot(v9[814], 9, (ItemInstance *)v16);
    }
    else
    {
      (*(void (__fastcall **)(FillingContainer *, int))(*(_DWORD *)v9[814] + 52))(v9[814], 9);
    }
    return (Level **)Inventory::moveToSelectedSlot(v9[814], 9);
  }
  return this;
}


// ===== _ZN26LegacyClientNetworkHandler6handleERKN6RakNet10RakNetGUIDEP17AddPaintingPacket @ 0x1a9160 =====
int __fastcall LegacyClientNetworkHandler::handle(
        LegacyClientNetworkHandler *this,
        const RakNet::RakNetGUID *a2,
        AddPaintingPacket *a3)
{
  int result; // r0
  int Entity; // r0
  int v7; // r5
  int v8; // r0
  LegacyClientNetworkHandler *v9; // r0
  int v10; // r7
  int v11; // r0
  int v12; // r9
  int v13; // r8
  int v14; // r11
  int v15; // r10
  HangingEntity *v16; // r5
  __int64 v17; // r2
  int v18; // r1
  TileSource *v19; // [sp+14h] [bp-10h]
  HangingEntity *v20; // [sp+1Ch] [bp-8h] BYREF

  result = *((_DWORD *)this + 8);
  if ( result )
  {
    Entity = MultiPlayerLevel::getEntity(result, a2, *((_DWORD *)a3 + 4), *((_DWORD *)a3 + 5), 0);
    v7 = Entity;
    if ( Entity )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)Entity + 12))(Entity);
      v8 = *((_DWORD *)this + 8);
      v20 = (HangingEntity *)v7;
      (*(void (__fastcall **)(int, HangingEntity **))(*(_DWORD *)v8 + 88))(v8, &v20);
      if ( v20 )
        (*(void (__fastcall **)(HangingEntity *))(*(_DWORD *)v20 + 4))(v20);
    }
    v9 = this;
    v10 = *((_DWORD *)this + 8);
    v11 = LegacyClientNetworkHandler::_region(v9);
    v12 = *((_DWORD *)a3 + 6);
    v13 = *((_DWORD *)a3 + 7);
    v14 = *((_DWORD *)a3 + 8);
    v15 = *((_DWORD *)a3 + 9);
    v19 = (TileSource *)v11;
    v16 = (HangingEntity *)operator new(0x160u);
    Painting::Painting(v16, v19, v12, v13, v14, v15, (const void **)a3 + 10);
    v17 = *((_QWORD *)a3 + 2);
    v20 = v16;
    MultiPlayerLevel::putEntity(v10, v18, v17, HIDWORD(v17), &v20);
    result = (int)v20;
    if ( v20 )
      return (*(int (__fastcall **)(HangingEntity *))(*(_DWORD *)v20 + 4))(v20);
  }
  return result;
}


// ===== _ZN26LegacyClientNetworkHandler6handleERKN6RakNet10RakNetGUIDEP15AddEntityPacket @ 0x1a9204 =====
EntityFactory *__fastcall LegacyClientNetworkHandler::handle(
        LegacyClientNetworkHandler *this,
        const RakNet::RakNetGUID *a2,
        AddEntityPacket *a3)
{
  EntityFactory *result; // r0
  EntityFactory *v7; // r4
  int v8; // r0
  int v9; // r11
  TileSource *v10; // r0
  EntityFactory *v11; // r11
  char *v12; // r5
  char *v13; // r4
  int v14; // r0
  int v15; // r1
  int v16; // r2
  int v17; // r3
  int v18; // r1
  int v19; // r2
  void (__fastcall *v20)(EntityFactory *, EntityFactory **); // r3
  int v21; // r0
  __int64 v22; // r2
  int v23; // r1
  int *v24; // r5
  int *i; // r7
  int v26; // r0
  int v27; // r1
  int v28; // r2
  int v29; // r3
  int *v30; // r12
  int v31; // r4
  int v32; // r1
  int (__fastcall *v33)(LegacyClientNetworkHandler *, const RakNet::RakNetGUID *, EntityFactory **); // r3
  EntityFactory *v34; // [sp+Ch] [bp-30h] BYREF
  EntityFactory *v35; // [sp+10h] [bp-2Ch] BYREF
  int v36; // [sp+14h] [bp-28h]
  int v37; // [sp+18h] [bp-24h]
  int v38; // [sp+20h] [bp-1Ch]
  int v39; // [sp+24h] [bp-18h]
  int v40; // [sp+28h] [bp-14h]
  int v41; // [sp+2Ch] [bp-10h]
  int v42; // [sp+30h] [bp-Ch]
  int v43; // [sp+34h] [bp-8h]

  result = (EntityFactory *)*((_DWORD *)this + 8);
  if ( result )
  {
    result = (EntityFactory *)MultiPlayerLevel::getEntity(result, a2, *((_DWORD *)a3 + 12), *((_DWORD *)a3 + 13), 0);
    v7 = result;
    if ( result )
    {
      (*(void (__fastcall **)(EntityFactory *))(*(_DWORD *)result + 12))(result);
      v8 = *((_DWORD *)this + 8);
      v35 = v7;
      (*(void (__fastcall **)(int, EntityFactory **))(*(_DWORD *)v8 + 88))(v8, &v35);
      result = v35;
      if ( v35 )
        result = (EntityFactory *)(*(int (__fastcall **)(EntityFactory *))(*(_DWORD *)v35 + 4))(v35);
    }
    v9 = *((_DWORD *)a3 + 15);
    if ( v9 != 1 )
    {
      if ( (v9 & 0x100) != 0 || (unsigned int)(v9 - 10) <= 0x35 )
      {
        v13 = (char *)a3 + 64;
        v14 = LegacyClientNetworkHandler::_region(this);
        v12 = (char *)a3 + 40;
        v15 = *((_DWORD *)a3 + 17);
        v16 = *((_DWORD *)a3 + 18);
        v35 = (EntityFactory *)*((_DWORD *)a3 + 16);
        v36 = v15;
        v37 = v16;
        MobFactory::CreateMob(&v34, v9, v14, &v35, (char *)a3 + 40);
        v11 = v34;
        v17 = *((_DWORD *)a3 + 11);
        *((_DWORD *)v34 + 88) = v17;
        *((_DWORD *)v11 + 87) = v17;
      }
      else
      {
        v10 = (TileSource *)LegacyClientNetworkHandler::_region(this);
        result = EntityFactory::CreateEntity((EntityFactory *)&v35, v9, v10);
        v11 = v35;
        if ( !v35 )
          return result;
        v12 = (char *)a3 + 40;
        v13 = (char *)a3 + 64;
      }
      v18 = *((_DWORD *)v13 + 1);
      v19 = *((_DWORD *)v13 + 2);
      v20 = *(void (__fastcall **)(EntityFactory *, EntityFactory **))(*(_DWORD *)v11 + 20);
      v35 = *(EntityFactory **)v13;
      v36 = v18;
      v37 = v19;
      v20(v11, &v35);
      Entity::setRot(v11, v12);
      (*(void (__fastcall **)(EntityFactory *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v11 + 60))(
        v11,
        *((_DWORD *)a3 + 19),
        *((_DWORD *)a3 + 20),
        *((_DWORD *)a3 + 21));
      SynchedEntityData::assignValues((EntityFactory *)((char *)v11 + 8));
      v21 = *((_DWORD *)this + 8);
      v22 = *((_QWORD *)a3 + 6);
      v35 = v11;
      MultiPlayerLevel::putEntity(v21, v23, v22, HIDWORD(v22), &v35);
      result = v35;
      if ( v35 )
        result = (EntityFactory *)(*(int (__fastcall **)(EntityFactory *))(*(_DWORD *)v35 + 4))(v35);
      v24 = (int *)*((_DWORD *)a3 + 4);
      for ( i = (int *)*((_DWORD *)a3 + 5); i != v24; result = (EntityFactory *)v33(this, a2, &v35) )
      {
        Packet::Packet((Packet *)&v35);
        v26 = *v24;
        v27 = v24[1];
        v28 = v24[2];
        v29 = v24[3];
        v30 = v24 + 4;
        v31 = *(_DWORD *)this;
        v24 += 6;
        v35 = (EntityFactory *)&off_42A9C8;
        v38 = v26;
        v39 = v27;
        v40 = v28;
        v41 = v29;
        v32 = v30[1];
        v33 = *(int (__fastcall **)(LegacyClientNetworkHandler *, const RakNet::RakNetGUID *, EntityFactory **))(v31 + 148);
        v42 = *v30;
        v43 = v32;
      }
    }
  }
  return result;
}


// ===== _ZN26LegacyClientNetworkHandler16handleEntityLinkERK10EntityLink @ 0x1a9378 =====
int __fastcall LegacyClientNetworkHandler::handleEntityLink(int a1, int a2)
{
  __int64 Entity; // r0
  Entity *v5; // r7
  __int64 v6; // r0
  bool v7; // zf
  int v8; // r6
  Entity *v9; // r0

  Entity = MultiPlayerLevel::getEntity(*(_DWORD *)(a1 + 32), a2, *(_DWORD *)(a2 + 8), *(_DWORD *)(a2 + 12), 0);
  v5 = (Entity *)Entity;
  v6 = MultiPlayerLevel::getEntity(*(_DWORD *)(a1 + 32), HIDWORD(Entity), *(_DWORD *)(a2 + 16), *(_DWORD *)(a2 + 20), 0);
  v7 = v5 == 0;
  if ( v5 )
    v7 = (_DWORD)v6 == 0;
  v8 = v6;
  if ( !v7 )
  {
    if ( (unsigned __int8)(*(_BYTE *)a2 - 1) <= 1u )
    {
      v9 = (Entity *)(*(int (__fastcall **)(_DWORD, _DWORD))(**(_DWORD **)(a1 + 24) + 176))(
                       *(_DWORD *)(a1 + 24),
                       HIDWORD(v6));
      Entity::getUniqueID(v9);
      LODWORD(v6) = (*(int (__fastcall **)(int, Entity *))(*(_DWORD *)v8 + 100))(v8, v5);
    }
    else if ( !*(_BYTE *)a2 )
    {
      LODWORD(v6) = Entity::isRider(v5, (Entity *)v6);
      if ( (_DWORD)v6 )
        LODWORD(v6) = (*(int (__fastcall **)(int, int))(*(_DWORD *)v8 + 400))(v8, 1);
    }
  }
  return v6;
}


// ===== _ZN26LegacyClientNetworkHandler15setRealmsServerEv @ 0x1a93ec =====
int __fastcall LegacyClientNetworkHandler::setRealmsServer(int this)
{
  *(_BYTE *)(this + 104) = 1;
  return this;
}


// ===== _ZN26LegacyClientNetworkHandler14isRealmsServerEv @ 0x1a93f4 =====
int __fastcall LegacyClientNetworkHandler::isRealmsServer(LegacyClientNetworkHandler *this)
{
  return *((unsigned __int8 *)this + 104);
}


// ===== _ZN26LegacyClientNetworkHandlerD2Ev @ 0x1b0d84 =====
// Alternative name is '_ZN26LegacyClientNetworkHandlerD1Ev'
void __fastcall LegacyClientNetworkHandler::~LegacyClientNetworkHandler(LegacyClientNetworkHandler *this)
{
  Level *v2; // r0
  void *v3; // r0

  v2 = (Level *)*((_DWORD *)this + 8);
  *(_DWORD *)this = &off_42C860;
  *((_DWORD *)this + 5) = &off_42C968;
  if ( v2 )
    Level::removeListener(v2, (LegacyClientNetworkHandler *)((char *)this + 20));
  v3 = (void *)*((_DWORD *)this + 18);
  if ( v3 )
    operator delete(v3);
  std::_Rb_tree<RakNet::RakNetGUID,std::pair<RakNet::RakNetGUID const,FullChunkDataPacket>,std::_Select1st<std::pair<RakNet::RakNetGUID const,FullChunkDataPacket>>,std::less<RakNet::RakNetGUID>,std::allocator<std::pair<RakNet::RakNetGUID const,FullChunkDataPacket>>>::_M_erase(
    (int)this + 48,
    *((_DWORD **)this + 14));
  *((_DWORD *)this + 5) = &off_42A3D8;
  ClientNetworkHandler::~ClientNetworkHandler(this);
}


// ===== _ZN26LegacyClientNetworkHandlerD0Ev @ 0x1b0de0 =====
void __fastcall LegacyClientNetworkHandler::~LegacyClientNetworkHandler(LegacyClientNetworkHandler *this)
{
  LegacyClientNetworkHandler::~LegacyClientNetworkHandler(this);
  operator delete(this);
}


// ===== _ZN26LegacyClientNetworkHandler6handleERKN6RakNet10RakNetGUIDEP15StartGamePacket @ 0x1b0dfc =====
void __fastcall LegacyClientNetworkHandler::handle(
        LegacyClientNetworkHandler *this,
        const RakNet::RakNetGUID *a2,
        StartGamePacket *a3)
{
  int v3; // r3
  MinecraftClient *v6; // r0
  int v7; // r0
  int v8; // r0
  Gui *Gui; // r0
  int v10; // r3
  int v11; // r7
  int v12; // r6
  int v13; // r5
  int v14; // r4
  int v15; // r3
  int v16; // r4
  Level *v17; // r5
  int *v18; // r1
  int v19; // r6
  int v20; // r3
  Player *v21; // r4
  __int64 v22; // r2
  int v23; // r1
  ChunkSource *ChunkSource; // r0
  SkinRepository *SkinRepository; // r0
  int SelectedSkin; // r0
  _BOOL4 v27; // r9
  int TextureData; // r0
  void (__fastcall *v29)(int, Level **, _DWORD *, Player *); // r9
  LegacyClientNetworkHandler *v30; // r5
  LegacyClientNetworkHandler *v31; // r4
  int v32; // [sp+Ch] [bp-48h]
  _BYTE v33[4]; // [sp+14h] [bp-40h] BYREF
  _BYTE v34[4]; // [sp+18h] [bp-3Ch] BYREF
  Level *v35; // [sp+1Ch] [bp-38h] BYREF
  _DWORD v36[5]; // [sp+20h] [bp-34h] BYREF
  _DWORD v37[8]; // [sp+34h] [bp-20h] BYREF

  v3 = *((_DWORD *)this + 8);
  v6 = (MinecraftClient *)*((_DWORD *)this + 6);
  if ( v3 )
  {
    if ( *(_DWORD *)((*(int (__fastcall **)(MinecraftClient *, const RakNet::RakNetGUID *))(*(_DWORD *)v6 + 176))(
                       v6,
                       a2)
                   + 3208) )
    {
      v7 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 6) + 176))(*((_DWORD *)this + 6));
      (*(void (__fastcall **)(int))(*(_DWORD *)v7 + 788))(v7);
    }
    Minecraft::setIsCreativeMode(*((Minecraft **)this + 6), *((_DWORD *)a3 + 10) == 1);
    v8 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 6) + 176))(*((_DWORD *)this + 6));
    Inventory::clearInventoryWithDefault(*(Inventory **)(v8 + 3256), *((_DWORD *)a3 + 10) == 1);
  }
  else
  {
    Gui = (Gui *)MinecraftClient::getGui(v6);
    Gui::clearMessages(Gui);
    v10 = *((_DWORD *)a3 + 10);
    v11 = *((_DWORD *)a3 + 5);
    v12 = *((_DWORD *)a3 + 6);
    v13 = *((_DWORD *)a3 + 7);
    v14 = *((_DWORD *)a3 + 8);
    v37[0] = *((_DWORD *)a3 + 4);
    v37[1] = v10 != 0;
    v15 = *((_DWORD *)a3 + 9);
    v37[2] = v11;
    v37[3] = v12;
    v37[6] = v15;
    v37[4] = v13;
    v37[5] = v14;
    v16 = *((_DWORD *)this + 7);
    sub_3AC20C(v36, "temp", &v35);
    v17 = (Level *)operator new(0xBB8u);
    MultiPlayerLevel::MultiPlayerLevel(v17, v16, v36, v37);
    sub_3AA720(v36[0] - 12, v34);
    v18 = (int *)*((_DWORD *)this + 11);
    v19 = *((_DWORD *)a3 + 10);
    *((_DWORD *)this + 3) = v17;
    v20 = *v18;
    *((_DWORD *)this + 8) = v17;
    (*(void (__fastcall **)(_DWORD *))(v20 + 196))(v36);
    v21 = (Player *)operator new(0xE50u);
    LocalPlayer::LocalPlayer(
      (int)v21,
      *((Minecraft **)this + 6),
      (int)v17,
      *(_DWORD *)(*((_DWORD *)this + 6) + 72),
      v19 == 1,
      (int)v36);
    v22 = *((_QWORD *)a3 + 6);
    v23 = *(_DWORD *)(*((_DWORD *)this + 6) + 396);
    *((_DWORD *)v21 + 809) = v23;
    Entity::setUniqueID(v21, v23, v22, HIDWORD(v22));
    (*(void (__fastcall **)(int, int))(*((_DWORD *)v21 + 862) + 20))((int)v21 + 3448, (int)v21 + 3444);
    (*(void (__fastcall **)(Player *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v21 + 48))(
      v21,
      *((_DWORD *)a3 + 14),
      *((_DWORD *)a3 + 15),
      *((_DWORD *)a3 + 16),
      *((_DWORD *)v21 + 21),
      *((_DWORD *)v21 + 22));
    ChunkSource = (ChunkSource *)Level::getChunkSource(v17);
    Player::prepareRegion(v21, ChunkSource);
    SkinRepository = (SkinRepository *)MinecraftClient::getSkinRepository(*((MinecraftClient **)this + 6));
    SelectedSkin = SkinRepository::getSelectedSkin(SkinRepository);
    v27 = *(_DWORD *)(SelectedSkin + 16) == 1;
    TextureData = Textures::getTextureData(*(_DWORD *)(*((_DWORD *)this + 6) + 308), (const void **)(SelectedSkin + 12));
    Player::setSkin(v21, v27, TextureData + 8);
    v29 = *(void (__fastcall **)(int, Level **, _DWORD *, Player *))(**((_DWORD **)this + 6) + 112);
    v32 = *((_DWORD *)this + 6);
    v35 = v17;
    sub_3AC20C(v36, "ClientSideNetworkHandler -> setLevel", v33);
    v29(v32, &v35, v36, v21);
    sub_3AA720(v36[0] - 12, v34);
    if ( v35 )
      (*(void (__fastcall **)(Level *))(*(_DWORD *)v35 + 4))(v35);
    v30 = (LegacyClientNetworkHandler *)((char *)this + 52);
    Minecraft::setIsCreativeMode(*((Minecraft **)this + 6), v19 == 1);
    v31 = (LegacyClientNetworkHandler *)*((_DWORD *)this + 15);
    if ( v31 != (LegacyClientNetworkHandler *)((char *)this + 52) )
    {
      do
      {
        (*(void (__fastcall **)(LegacyClientNetworkHandler *, int, int))(*(_DWORD *)this + 216))(
          this,
          (int)v31 + 16,
          (int)v31 + 32);
        v31 = (LegacyClientNetworkHandler *)sub_37F2F8(v31);
      }
      while ( v30 != v31 );
    }
    std::_Rb_tree<RakNet::RakNetGUID,std::pair<RakNet::RakNetGUID const,FullChunkDataPacket>,std::_Select1st<std::pair<RakNet::RakNetGUID const,FullChunkDataPacket>>,std::less<RakNet::RakNetGUID>,std::allocator<std::pair<RakNet::RakNetGUID const,FullChunkDataPacket>>>::_M_erase(
      (int)this + 48,
      *((_DWORD **)this + 14));
    *((_DWORD *)this + 15) = v30;
    *((_DWORD *)this + 16) = v30;
    *((_DWORD *)this + 14) = 0;
    *((_DWORD *)this + 17) = 0;
  }
}


// ===== _ZN26LegacyClientNetworkHandler6handleERKN6RakNet10RakNetGUIDEP19SetEntityLinkPacket @ 0x1b1118 =====
void __fastcall LegacyClientNetworkHandler::handle(
        LegacyClientNetworkHandler *this,
        const RakNet::RakNetGUID *a2,
        SetEntityLinkPacket *a3)
{
  int v4; // r0
  int *v5; // r5
  __int64 Entity; // r0
  int v7; // r7
  int v8; // r0
  bool v9; // zf
  int *v10; // r7
  int v11; // r0
  int v12; // r1
  int v13; // r2
  int v14; // r3
  int *v15; // r5
  int v16; // r1

  v4 = *((_DWORD *)this + 8);
  if ( v4 )
  {
    v5 = (int *)((char *)a3 + 16);
    Entity = MultiPlayerLevel::getEntity(v4, a2, *((_DWORD *)a3 + 6), *((_DWORD *)a3 + 7), 0);
    v7 = Entity;
    v8 = MultiPlayerLevel::getEntity(*((_DWORD *)this + 8), HIDWORD(Entity), v5[4], v5[5], 0);
    v9 = v7 == 0;
    if ( v7 )
      v9 = v8 == 0;
    if ( v9 )
    {
      v10 = (int *)*((_DWORD *)this + 19);
      if ( v10 == *((int **)this + 20) )
      {
        std::vector<EntityLink>::_M_emplace_back_aux<EntityLink&>((void **)this + 18, v5);
      }
      else
      {
        if ( v10 )
        {
          v11 = *v5;
          v12 = v5[1];
          v13 = v5[2];
          v14 = v5[3];
          v15 = v5 + 4;
          *v10 = v11;
          v10[1] = v12;
          v10[2] = v13;
          v10[3] = v14;
          v16 = v15[1];
          v10[4] = *v15;
          v10[5] = v16;
        }
        *((_DWORD *)this + 19) = v10 + 6;
      }
    }
    else
    {
      LegacyClientNetworkHandler::handleEntityLink((int)this, (int)v5);
    }
  }
}


// ===== _ZN26LegacyClientNetworkHandler17getEntityLinksForERK6Entity @ 0x1b1188 =====
LegacyClientNetworkHandler *__fastcall LegacyClientNetworkHandler::getEntityLinksFor(
        LegacyClientNetworkHandler *this,
        const Entity *a2,
        Entity *a3)
{
  unsigned int v5; // r8
  __int64 *UniqueID; // r0
  int v7; // r12
  __int64 v8; // r4
  int v9; // r0
  int v10; // r1
  int *v11; // r7
  int *v12; // r5
  int v13; // r0
  int v14; // r1
  int v15; // r2
  int v16; // r3
  int v17; // r1
  int v18; // r12
  int v19; // r6
  int v20; // r7
  int v21; // r6
  int *v22; // r5
  int *v23; // r4
  int v24; // r0
  int v25; // r1
  int v26; // r2
  int v27; // r3
  int v28; // r1
  __int64 v30; // [sp+0h] [bp-14h]
  int v31; // [sp+Ch] [bp-8h]

  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  v5 = 0;
  UniqueID = (__int64 *)Entity::getUniqueID(a3);
  v7 = *((_DWORD *)a2 + 19) - *((_DWORD *)a2 + 18);
  v8 = *UniqueID;
  v9 = *((_DWORD *)a2 + 18);
  v30 = v8;
  while ( v5 < -1431655765 * (v7 >> 3) )
  {
    while ( 1 )
    {
      v10 = v9 + 24 * v5;
      if ( v30 != *(_QWORD *)(v10 + 8) && v30 != *(_QWORD *)(v10 + 16) )
        break;
      v11 = (int *)*((_DWORD *)this + 1);
      if ( v11 == *((int **)this + 2) )
      {
        std::vector<EntityLink>::_M_emplace_back_aux<EntityLink&>((void **)this, (int *)v10);
      }
      else
      {
        if ( v11 )
        {
          v12 = (int *)(v9 + 24 * v5);
          v13 = *(_DWORD *)v10;
          v14 = *(_DWORD *)(v10 + 4);
          v15 = v12[2];
          v16 = v12[3];
          v12 += 4;
          *v11 = v13;
          v11[1] = v14;
          v11[2] = v15;
          v11[3] = v16;
          v17 = v12[1];
          v11[4] = *v12;
          v11[5] = v17;
        }
        *((_DWORD *)this + 1) = v11 + 6;
      }
      v18 = *((_DWORD *)a2 + 19);
      v19 = 24 * v5 + *((_DWORD *)a2 + 18);
      v31 = *((_DWORD *)a2 + 18);
      if ( v19 + 24 != v18 )
      {
        v20 = -1431655765 * ((v18 - (v19 + 24)) >> 3);
        if ( v20 > 0 )
        {
          v21 = v19 + 48;
          do
          {
            v22 = (int *)(v21 - 24);
            v23 = (int *)(v21 - 48);
            --v20;
            v21 += 24;
            v24 = *v22;
            v25 = v22[1];
            v26 = v22[2];
            v27 = v22[3];
            v22 += 4;
            *v23 = v24;
            v23[1] = v25;
            v23[2] = v26;
            v23[3] = v27;
            v23 += 4;
            v28 = v22[1];
            *v23 = *v22;
            v23[1] = v28;
          }
          while ( v20 );
        }
      }
      v9 = v31;
      *((_DWORD *)a2 + 19) = v18 - 24;
      v7 = v18 - 24 - v31;
      if ( v5 >= -1431655765 * (v7 >> 3) )
        return this;
    }
    ++v5;
  }
  return this;
}


// ===== _ZN26LegacyClientNetworkHandler6handleERKN6RakNet10RakNetGUIDEP13ExplodePacket @ 0x1bb970 =====
void __fastcall LegacyClientNetworkHandler::handle(
        LegacyClientNetworkHandler *this,
        const RakNet::RakNetGUID *a2,
        ExplodePacket *a3)
{
  if ( *((_DWORD *)this + 8) )
    sub_1BB908(this, (int)a3);
}


// ===== _ZN26LegacyClientNetworkHandler6handleERKN6RakNet10RakNetGUIDEP19FullChunkDataPacket @ 0x1bbba4 =====
int __fastcall LegacyClientNetworkHandler::handle(
        LegacyClientNetworkHandler *this,
        const RakNet::RakNetGUID *a2,
        FullChunkDataPacket *a3)
{
  Level *v4; // r0
  NetworkChunkSource *ChunkSource; // r0
  LevelChunk *IncomingChunk; // r0
  int v9; // t1
  int *v10; // r3
  LevelChunk *v11; // r4
  TileSource *v12; // r0
  char *v14; // r4
  char *v15; // r6
  int v16; // r4
  char v17; // lr
  int v18; // r2
  int v19; // r3
  int *v20[4]; // [sp+10h] [bp-14h] BYREF

  v4 = (Level *)*((_DWORD *)this + 8);
  if ( v4 )
  {
    ChunkSource = (NetworkChunkSource *)Level::getChunkSource(v4);
    IncomingChunk = (LevelChunk *)NetworkChunkSource::getIncomingChunk(
                                    ChunkSource,
                                    (FullChunkDataPacket *)((char *)a3 + 16));
    v9 = *((_DWORD *)a3 + 6);
    v20[1] = 0;
    v10 = *(int **)(v9 - 12);
    v20[3] = (int *)((char *)a3 + 24);
    v20[0] = (int *)&off_42AA08;
    v20[2] = v10;
    v11 = IncomingChunk;
    LevelChunk::deserializeTerrain(IncomingChunk, (IDataInput *)v20);
    LevelChunk::deserializeTileEntities(v11, (IDataInput *)v20);
    LevelChunk::recalcHeightmap(v11);
    LevelChunk::recalcBlockLights(v11);
    if ( LevelChunk::tryChangeState(v11, 0, 4) )
    {
      return LevelChunk::setFinalized(v11, 2);
    }
    else
    {
      v12 = (TileSource *)LegacyClientNetworkHandler::_region(this);
      return TileSource::fireAreaChanged(v12, (LevelChunk *)((char *)v11 + 4), (LevelChunk *)((char *)v11 + 16));
    }
  }
  else
  {
    v14 = (char *)*((_DWORD *)this + 14);
    v15 = (char *)this + 52;
    if ( !v14 )
      goto LABEL_10;
    do
    {
      while ( !RakNet::RakNetGUID::operator<(v14 + 16, a2) )
      {
        v15 = v14;
        v14 = (char *)*((_DWORD *)v14 + 2);
        if ( !v14 )
          goto LABEL_8;
      }
      v14 = (char *)*((_DWORD *)v14 + 3);
    }
    while ( v14 );
LABEL_8:
    if ( (char *)this + 52 == v15 || RakNet::RakNetGUID::operator<(a2, v15 + 16) )
    {
LABEL_10:
      v20[0] = (int *)a2;
      v15 = (char *)std::_Rb_tree<RakNet::RakNetGUID,std::pair<RakNet::RakNetGUID const,FullChunkDataPacket>,std::_Select1st<std::pair<RakNet::RakNetGUID const,FullChunkDataPacket>>,std::less<RakNet::RakNetGUID>,std::allocator<std::pair<RakNet::RakNetGUID const,FullChunkDataPacket>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<RakNet::RakNetGUID const&>,std::tuple<>>(
                      (_DWORD *)this + 12,
                      (int)v15,
                      (int)&unk_3EF668,
                      v20);
    }
    v16 = *((_DWORD *)a3 + 2);
    v17 = *((_BYTE *)a3 + 12);
    v18 = *((_DWORD *)a3 + 4);
    v19 = *((_DWORD *)a3 + 5);
    *((_DWORD *)v15 + 9) = *((_DWORD *)a3 + 1);
    *((_DWORD *)v15 + 10) = v16;
    v15[44] = v17;
    *((_DWORD *)v15 + 12) = v18;
    *((_DWORD *)v15 + 13) = v19;
    return sub_3AB964(v15 + 56, (char *)a3 + 24);
  }
}


// ===== _ZN26LegacyClientNetworkHandler8onSwitchERKN6RakNet13SystemAddressE @ 0x1c1268 =====
int __fastcall LegacyClientNetworkHandler::onSwitch(LegacyClientNetworkHandler *this, const RakNet::SystemAddress *a2)
{
  *((_DWORD *)this + 8) = 0;
  return ClientNetworkHandler::onSwitch(this, a2);
}


// ===== DATA _ZTV26LegacyClientNetworkHandler @ 0x42c858 =====
// hex: 00000000000000003d911900850d1b00e10d1b0051db190011521a00b5591900
// ===== DATA _ZTV26LegacyClientNetworkHandler_ptr @ 0x481dcc =====
// hex: 58c84200c0a9420048ccf9003cbbf500b8ca420030cbf90058cb4200ecf63e00
