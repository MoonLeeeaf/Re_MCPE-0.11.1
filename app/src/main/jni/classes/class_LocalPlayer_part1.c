// ===== _ZN11LocalPlayer14animateRespawnEv @ 0x1c167c =====
void __fastcall LocalPlayer::animateRespawn(LocalPlayer *this)
{
  ;
}


// ===== _ZN11LocalPlayer6setPosERK4Vec3 @ 0x1c1cfc =====
int __fastcall LocalPlayer::setPos(int a1, _DWORD *a2)
{
  return (*(int (__fastcall **)(int, _DWORD, _DWORD, _DWORD))(*(_DWORD *)a1 + 16))(a1, *a2, a2[1], a2[2]);
}


// ===== _ZN11LocalPlayer13isLocalPlayerEv @ 0x1c1d10 =====
int __fastcall LocalPlayer::isLocalPlayer(LocalPlayer *this)
{
  return 1;
}


// ===== _ZN11LocalPlayer16refreshContainerEP17BaseContainerMenuRKSt6vectorI12ItemInstanceSaIS3_EE @ 0x1c1d14 =====
void LocalPlayer::refreshContainer()
{
  ;
}


// ===== _ZN11LocalPlayer8rideTickEv @ 0x1c4618 =====
Player *__fastcall LocalPlayer::rideTick(Player *this)
{
  if ( *((_DWORD *)this + 872) == 3 )
    return (Player *)Player::rideTick(this);
  return this;
}


// ===== _ZN11LocalPlayer7respawnEv @ 0x1c4628 =====
Player *__fastcall LocalPlayer::respawn(Player *this)
{
  if ( *((_BYTE *)this + 3321) )
  {
    *((_BYTE *)this + 3576) = 1;
    return (Player *)Player::respawn(this);
  }
  return this;
}


// ===== _ZN11LocalPlayer6setPosEfff @ 0x1c463c =====
int __fastcall LocalPlayer::setPos(LocalPlayer *this, float a2, float a3, float a4)
{
  int result; // r0
  _DWORD v9[4]; // [sp+4h] [bp-10h] BYREF

  Entity::setPos(this, a2, a3, a4);
  result = *((_DWORD *)this + 816);
  if ( result )
  {
    *(float *)v9 = a2;
    *(float *)&v9[1] = a3;
    *(float *)&v9[2] = a4;
    return PlayerChunkSource::centerAt(result, v9, 1098907648);
  }
  return result;
}


// ===== _ZN11LocalPlayer10outOfWorldEv @ 0x1c7034 =====
_DWORD *__fastcall LocalPlayer::outOfWorld(_DWORD *this)
{
  int (__fastcall *v1)(_DWORD *, _DWORD *, int); // r4
  _DWORD v2[2]; // [sp+0h] [bp-8h] BYREF

  if ( !*(_BYTE *)(*(this + 14) + 12) )
  {
    v1 = *(int (__fastcall **)(_DWORD *, _DWORD *, int))(*this + 252);
    v2[0] = &off_43D6F8;
    v2[1] = 12;
    return (_DWORD *)v1(this, v2, 4);
  }
  return this;
}


// ===== _ZN11LocalPlayer11slotChangedEP17BaseContainerMenuiRK12ItemInstanceb @ 0x1c7068 =====
int __fastcall LocalPlayer::slotChanged(
        LocalPlayer *this,
        BaseContainerMenu *a2,
        __int16 a3,
        const ItemInstance *a4,
        bool a5)
{
  int result; // r0
  _DWORD v9[3]; // [sp+Ch] [bp-28h] BYREF
  char v10; // [sp+19h] [bp-1Bh]
  char v11; // [sp+1Ah] [bp-1Ah]
  __int16 v12; // [sp+1Ch] [bp-18h]
  _BYTE v13[20]; // [sp+20h] [bp-14h] BYREF

  result = *(unsigned __int8 *)(*((_DWORD *)this + 14) + 12);
  if ( result )
  {
    result = (int)this + 3448;
    if ( a2 == (LocalPlayer *)((char *)this + 3448) )
    {
      Packet::Packet((Packet *)v9);
      v12 = a3;
      v10 = 0;
      v11 = 0;
      v9[0] = &off_42D110;
      ItemInstance::ItemInstance((ItemInstance *)v13, a4);
      return (*(int (__fastcall **)(_DWORD, _DWORD *))(**((_DWORD **)this + 855) + 8))(*((_DWORD *)this + 855), v9);
    }
  }
  return result;
}


// ===== _ZN11LocalPlayer4dropEPK12ItemInstanceb @ 0x1c70d4 =====
Entity *__fastcall LocalPlayer::drop(Entity *this, const ItemInstance *a2, bool a3)
{
  Entity *v3; // r7
  __int64 v5; // r4
  _DWORD v6[4]; // [sp+0h] [bp-34h] BYREF
  __int64 v7; // [sp+10h] [bp-24h]
  char v8; // [sp+18h] [bp-1Ch]
  _BYTE v9[24]; // [sp+1Ch] [bp-18h] BYREF

  v3 = this;
  if ( a2 )
  {
    if ( *(_BYTE *)(*((_DWORD *)this + 14) + 12) )
    {
      v5 = *(_QWORD *)Entity::getUniqueID(this);
      Packet::Packet((Packet *)v6);
      v8 = 0;
      v7 = v5;
      v6[0] = &off_42D130;
      ItemInstance::ItemInstance((ItemInstance *)v9, a2);
      return (Entity *)(*(int (__fastcall **)(_DWORD, _DWORD *))(**((_DWORD **)v3 + 855) + 8))(
                         *((_DWORD *)v3 + 855),
                         v6);
    }
    else
    {
      return (Entity *)Player::drop(this, a2, a3);
    }
  }
  return this;
}


// ===== _ZN11LocalPlayer5swingEv @ 0x1c7770 =====
int __fastcall LocalPlayer::swing(int **this)
{
  int result; // r0
  __int64 v3; // r2
  int *v4; // r0
  int v5; // r4
  _DWORD v6[4]; // [sp+0h] [bp-24h] BYREF
  __int64 v7; // [sp+10h] [bp-14h]
  char v8; // [sp+18h] [bp-Ch]
  int v9; // [sp+1Ch] [bp-8h]

  result = Mob::swing((Mob *)this);
  if ( *(this + 744) == (int *)-1 )
  {
    Packet::Packet((Packet *)v6);
    v6[0] = &off_42D0D0;
    v3 = *(_QWORD *)Entity::getUniqueID((Entity *)this);
    v4 = *(this + 855);
    v8 = 1;
    v5 = *v4;
    v7 = v3;
    v9 = 0;
    HIDWORD(v3) = *(_DWORD *)(v5 + 8);
    v6[1] = 2;
    v6[2] = 0;
    return ((int (__fastcall *)(int *, _DWORD *))HIDWORD(v3))(v4, v6);
  }
  return result;
}


// ===== _ZN11LocalPlayer21addAdditionalSaveDataEP11CompoundTag @ 0x1ce19c =====
void __fastcall LocalPlayer::addAdditionalSaveData(LocalPlayer *this, CompoundTag *a2)
{
  void *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  _BYTE v7[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v8[2]; // [sp+Ch] [bp-8h] BYREF

  Player::addAdditionalSaveData(this, a2);
  sub_3AC20C(v8, "Score", v7);
  CompoundTag::putInt(a2, v8, *((_DWORD *)this + 795));
  v4 = (void *)(v8[0] - 12);
  if ( (int *)(v8[0] - 12) != &dword_FAFC38 )
  {
    v5 = (unsigned int *)(v8[0] - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v4);
  }
}


// ===== _ZN11LocalPlayer22readAdditionalSaveDataEPK11CompoundTag @ 0x1ce208 =====
void __fastcall LocalPlayer::readAdditionalSaveData(LocalPlayer *this, const CompoundTag *a2)
{
  int Int; // r0
  int v5; // r1
  int *v6; // r2
  unsigned int *v7; // r1
  int v8; // r3
  _BYTE v9[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v10[2]; // [sp+Ch] [bp-8h] BYREF

  Player::readAdditionalSaveData(this, a2);
  sub_3AC20C(v10, "Score", v9);
  Int = CompoundTag::getInt(a2, v10);
  v5 = v10[0];
  v6 = (int *)(v10[0] - 12);
  *((_DWORD *)this + 795) = Int;
  if ( v6 != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v6);
  }
}


// ===== _ZN11LocalPlayer21onViewDistanceChangedEi @ 0x1d6754 =====
int __fastcall LocalPlayer::onViewDistanceChanged(LocalPlayer *this, int a2)
{
  *((_DWORD *)this + 853) = a2;
  return PlayerChunkSource::setRadius(*((PlayerChunkSource **)this + 816), a2);
}


// ===== _ZN11LocalPlayer6_inputEv @ 0x1d6760 =====
int __fastcall LocalPlayer::_input(LocalPlayer *this)
{
  return (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*((_DWORD *)this + 873) + 320) + 24))(*(_DWORD *)(*((_DWORD *)this + 873) + 320));
}


// ===== _ZN11LocalPlayer8updateAiEv @ 0x1d6774 =====
int __fastcall LocalPlayer::updateAi(LocalPlayer *this)
{
  int result; // r0
  bool v3; // r3
  int v4; // r1
  int v5; // r2

  Player::updateAi(this);
  result = LocalPlayer::_input(this);
  if ( *(_BYTE *)(result + 16) )
    v3 = 1;
  else
    v3 = *((_DWORD *)this + 890) > 0;
  v4 = *(_DWORD *)(result + 4);
  v5 = *(_DWORD *)(result + 8);
  *((_BYTE *)this + 3061) = v3;
  *((_DWORD *)this + 739) = v4;
  *((_DWORD *)this + 740) = v5;
  return result;
}


// ===== _ZN11LocalPlayer22getFieldOfViewModifierEv @ 0x1d67ac =====
float __fastcall LocalPlayer::getFieldOfViewModifier(LocalPlayer *this)
{
  float v2; // s16
  float v3; // s17
  float v4; // s16
  float v6; // s15
  float v7; // s18

  v2 = 0.55;
  if ( !Abilities::isFlying((LocalPlayer *)((char *)this + 3196)) )
    v2 = 0.5;
  v3 = COERCE_FLOAT((*(int (__fastcall **)(LocalPlayer *))(*(_DWORD *)this + 464))(this));
  v4 = v2
     + (float)((float)((float)((*(float (__fastcall **)(LocalPlayer *))(*(_DWORD *)this + 656))(this) * v3) / 0.1) * v2);
  if ( !Player::isUsingItem(this) || Item::bow != *(_DWORD *)(Player::getItemInUse(this) + 4) || !Item::bow )
    return v4;
  v6 = (float)(int)Player::getTicksUsingItem(this) * 0.05;
  if ( v6 <= 1.0 )
    v7 = 1.0 - (float)((float)(v6 * v6) * 0.15);
  else
    v7 = 0.85;
  return v4 * v7;
}


// ===== _ZN11LocalPlayer6hurtToEi @ 0x1d6888 =====
int __fastcall LocalPlayer::hurtTo(LocalPlayer *this, int a2)
{
  int result; // r0
  int v4; // r3
  int v5; // r1
  int v6; // r6
  int (__fastcall *v7)(LocalPlayer *, int, _DWORD *); // r6
  int v8; // r3
  _DWORD v9[2]; // [sp+0h] [bp-8h] BYREF

  result = *((_DWORD *)this + 91);
  v4 = result - a2;
  if ( result - a2 > 0 )
  {
    v5 = *((unsigned __int8 *)this + 3323);
    *((_DWORD *)this + 763) = v4;
    *((_DWORD *)this + 92) = result;
    if ( v5 )
      *((_DWORD *)this + 54) = *((_DWORD *)this + 81);
    v6 = *(_DWORD *)this;
    *((_BYTE *)this + 2952) = 1;
    v7 = *(int (__fastcall **)(LocalPlayer *, int, _DWORD *))(v6 + 484);
    v9[0] = &off_43D6F8;
    v9[1] = 0;
    result = v7(this, v4, v9);
    v8 = *((unsigned __int8 *)this + 3323);
    *((_BYTE *)this + 2952) = 0;
    if ( v8 )
    {
      *((_DWORD *)this + 94) = 10;
      *((_DWORD *)this + 93) = 10;
    }
  }
  else
  {
    *((_DWORD *)this + 91) = a2;
    *((_DWORD *)this + 92) = a2;
  }
  return result;
}


// ===== _ZN11LocalPlayer5_initEv @ 0x1d68fc =====
ItemInstance *__fastcall LocalPlayer::_init(LocalPlayer *this)
{
  ItemInstance *result; // r0
  ItemInstance *v3; // r5

  Player::_init(this);
  *((_DWORD *)this + 890) = 0;
  *((_DWORD *)this + 874) = 0;
  *((_DWORD *)this + 875) = 0;
  *((_DWORD *)this + 876) = 0;
  *((_BYTE *)this + 3508) = 0;
  *((_BYTE *)this + 3509) = 0;
  result = (ItemInstance *)Player::getSelectedItem(this);
  v3 = result;
  if ( result )
  {
    *((_DWORD *)this + 891) = ItemInstance::getId(result);
    result = (ItemInstance *)ItemInstance::getAuxValue(v3);
    *((_BYTE *)this + 275) = 0;
    *((_DWORD *)this + 892) = result;
  }
  else
  {
    *((_DWORD *)this + 891) = 0;
    *((_DWORD *)this + 892) = 0;
    *((_BYTE *)this + 275) = 0;
  }
  return result;
}


// ===== _ZN11LocalPlayer19updateArmorTypeHashEv @ 0x1d6954 =====
int __fastcall LocalPlayer::updateArmorTypeHash(LocalPlayer *this)
{
  int result; // r0
  int v3; // r5
  _BYTE v4[32]; // [sp+0h] [bp-20h] BYREF

  result = Player::getArmorTypeHash(this);
  v3 = result;
  if ( *((_DWORD *)this + 898) != result )
  {
    PlayerArmorEquipmentPacket::PlayerArmorEquipmentPacket((PlayerArmorEquipmentPacket *)v4, this);
    result = (*(int (__fastcall **)(_DWORD, _BYTE *))(**((_DWORD **)this + 855) + 8))(*((_DWORD *)this + 855), v4);
    *((_DWORD *)this + 898) = v3;
  }
  return result;
}


// ===== _ZN11LocalPlayer12sendPositionEv @ 0x1d6984 =====
int __fastcall LocalPlayer::sendPosition(LocalPlayer *this)
{
  char v2; // r6
  __int64 *UniqueID; // r0
  void (__fastcall *v4)(_BYTE *, LocalPlayer *); // r7
  int *v5; // r0
  char v6; // r2
  int v7; // r5
  int v8; // r3
  _DWORD *v9; // r5
  int v10; // r1
  int v11; // r2
  int v12; // r3
  int result; // r0
  int v14; // r1
  int v15; // r2
  int v16; // r3
  _DWORD v17[4]; // [sp+0h] [bp-5Ch] BYREF
  int v18; // [sp+10h] [bp-4Ch]
  int v19; // [sp+14h] [bp-48h]
  int v20; // [sp+18h] [bp-44h]
  int v21; // [sp+1Ch] [bp-40h]
  _DWORD v22[4]; // [sp+20h] [bp-3Ch] BYREF
  __int64 v23; // [sp+30h] [bp-2Ch]
  _BYTE v24[12]; // [sp+38h] [bp-24h] BYREF
  _BYTE v25[8]; // [sp+44h] [bp-18h] BYREF
  int v26; // [sp+4Ch] [bp-10h]
  char v27; // [sp+50h] [bp-Ch]
  char v28; // [sp+51h] [bp-Bh]

  v2 = *((_BYTE *)this + 3576);
  Packet::Packet((Packet *)v22);
  v22[0] = &off_42D170;
  UniqueID = (__int64 *)Entity::getUniqueID(this);
  v4 = *(void (__fastcall **)(_BYTE *, LocalPlayer *))(*(_DWORD *)this + 24);
  v23 = *UniqueID;
  v4(v24, this);
  Entity::getRotation((Entity *)v25);
  v5 = (int *)*((_DWORD *)this + 855);
  v6 = *((_BYTE *)this + 269);
  v7 = *((_DWORD *)this + 87);
  v8 = *v5;
  v27 = v2;
  v28 = v6;
  v26 = v7;
  (*(void (__fastcall **)(int *, _DWORD *))(v8 + 8))(v5, v22);
  v9 = (_DWORD *)*((_DWORD *)this + 72);
  MoveEntityPacketData::MoveEntityPacketData((MoveEntityPacketData *)v17, this);
  v10 = v17[1];
  v11 = v17[2];
  v12 = v17[3];
  *v9 = v17[0];
  v9[1] = v10;
  v9[2] = v11;
  v9[3] = v12;
  v9 += 4;
  result = v18;
  v14 = v19;
  v15 = v20;
  v16 = v21;
  *v9 = v18;
  v9[1] = v14;
  v9[2] = v15;
  v9[3] = v16;
  *((_BYTE *)this + 3576) = 0;
  return result;
}


// ===== _ZN11LocalPlayer9sendInputEv @ 0x1d6a10 =====
int __fastcall LocalPlayer::sendInput(LocalPlayer *this)
{
  int v2; // r10
  int v3; // r9
  char v4; // r7
  char v5; // r6
  int *v6; // r0
  int v7; // r4
  _DWORD v9[6]; // [sp+4h] [bp-1Ch] BYREF
  char v10; // [sp+1Ch] [bp-4h]
  char v11; // [sp+1Dh] [bp-3h]

  v2 = *((_DWORD *)this + 739);
  v3 = *((_DWORD *)this + 740);
  v4 = *((_BYTE *)this + 3061);
  v5 = (*(int (**)(void))(*(_DWORD *)this + 228))();
  Packet::Packet((Packet *)v9);
  v6 = (int *)*((_DWORD *)this + 855);
  v7 = *v6;
  v9[4] = v2;
  v9[5] = v3;
  v10 = v4;
  v9[0] = &off_42D210;
  v11 = v5;
  return (*(int (__fastcall **)(int *, _DWORD *))(v7 + 8))(v6, v9);
}


// ===== _ZN11LocalPlayer21getPreloadingProgressEv @ 0x1d6ae0 =====
int __fastcall LocalPlayer::getPreloadingProgress(LocalPlayer *this)
{
  return *((_DWORD *)this + 893);
}


// ===== _ZN11LocalPlayer15calculateFlightEfff @ 0x1da3a4 =====
int __fastcall LocalPlayer::calculateFlight(MinecraftClient **this, float a2, float a3, float a4)
{
  float v6; // s18
  float v7; // s17
  float v8; // s16
  int Options; // r0
  float v10; // s10
  float v11; // s13
  float v12; // s14
  float v13; // s9
  float v14; // s15
  float v15; // s14
  MinecraftClient *v16; // r0
  int v17; // r0
  float v18; // s11
  float v19; // s13
  float v20; // s14
  float v21; // s9
  float v22; // s15
  float v23; // s14
  MinecraftClient *v24; // r0
  int result; // r0
  float v26; // s12
  float v27; // s13
  float v28; // s14
  float v29; // s9
  float v30; // s15
  float v31; // s14

  v6 = a2 * *(float *)(MinecraftClient::getOptions(*(this + 873)) + 256);
  v7 = a4 * *(float *)(MinecraftClient::getOptions(*(this + 873)) + 256);
  if ( dword_FA5928 == 1 )
    v8 = *(float *)(MinecraftClient::getOptions(*(this + 873)) + 256) * 0.2;
  else
    v8 = 0.0;
  if ( dword_FA5924 == 1 )
    v8 = *(float *)(MinecraftClient::getOptions(*(this + 873)) + 256) * -0.2;
  Options = MinecraftClient::getOptions(*(this + 873));
  v10 = v6 + *((float *)this + 881);
  v11 = *((float *)this + 882);
  v12 = *((float *)this + 883);
  v13 = *(float *)(Options + 12);
  *((float *)this + 881) = v10;
  v14 = (float)(v13 * 0.35) * (float)(v10 - v11);
  v15 = v12 + (float)((float)(v14 - v12) * 0.5);
  *((float *)this + 883) = v15;
  if ( v14 <= 0.0 || v14 <= v15 )
  {
    if ( v14 < 0.0 && v14 < v15 )
      v14 = v15;
  }
  else
  {
    v14 = v15;
  }
  v16 = *(this + 873);
  *((float *)this + 882) = v14 + v11;
  *((float *)this + 878) = v14 * 10.0;
  v17 = MinecraftClient::getOptions(v16);
  v18 = v8 + *((float *)this + 884);
  v19 = *((float *)this + 885);
  v20 = *((float *)this + 886);
  v21 = *(float *)(v17 + 12);
  *((float *)this + 884) = v18;
  v22 = (float)(v21 * 0.35) * (float)(v18 - v19);
  v23 = v20 + (float)((float)(v22 - v20) * 0.5);
  *((float *)this + 886) = v23;
  if ( v22 <= 0.0 || v22 <= v23 )
  {
    if ( v22 < 0.0 && v22 < v23 )
      v22 = v23;
  }
  else
  {
    v22 = v23;
  }
  v24 = *(this + 873);
  *((float *)this + 885) = v22 + v19;
  *((float *)this + 879) = v22 * 10.0;
  result = MinecraftClient::getOptions(v24);
  v26 = v7 + *((float *)this + 887);
  v27 = *((float *)this + 888);
  v28 = *((float *)this + 889);
  v29 = *(float *)(result + 12);
  *((float *)this + 887) = v26;
  v30 = (float)(v29 * 0.35) * (float)(v26 - v27);
  v31 = v28 + (float)((float)(v30 - v28) * 0.5);
  *((float *)this + 889) = v31;
  if ( v30 <= 0.0 || v30 <= v31 )
  {
    if ( v30 < 0.0 && v30 < v31 )
      v30 = v31;
  }
  else
  {
    v30 = v31;
  }
  *((float *)this + 888) = v30 + v27;
  *((float *)this + 880) = v30 * 10.0;
  return result;
}


// ===== _ZN11LocalPlayer24sendGameSessionHeartBeatEb @ 0x1da74c =====
void __fastcall LocalPlayer::sendGameSessionHeartBeat(MinecraftClient **this, int a2)
{
  const char *v4; // r12
  const char *v5; // r1
  unsigned __int64 v6; // r4
  int v7; // r0
  Json::Value *v8; // r4
  int v9; // r3
  void *v10; // r0
  void *v11; // r0
  void *v12; // r0
  void *v13; // r0
  int Options; // r0
  unsigned int *v15; // r3
  int v16; // r2
  unsigned int *v17; // r3
  int v18; // r2
  unsigned int *v19; // r3
  int v20; // r2
  unsigned int *v21; // r3
  int v22; // r2
  char *s; // [sp+4h] [bp-A0h]
  _BYTE v24[4]; // [sp+Ch] [bp-98h] BYREF
  int v25; // [sp+14h] [bp-90h] BYREF
  int v26; // [sp+18h] [bp-8Ch] BYREF
  int v27; // [sp+1Ch] [bp-88h] BYREF
  _DWORD v28[2]; // [sp+20h] [bp-84h] BYREF
  _BYTE v29[8]; // [sp+28h] [bp-7Ch] BYREF
  _BYTE v30[16]; // [sp+30h] [bp-74h] BYREF
  _BYTE v31[8]; // [sp+40h] [bp-64h] BYREF
  _BYTE v32[16]; // [sp+48h] [bp-5Ch] BYREF
  _BYTE v33[8]; // [sp+58h] [bp-4Ch] BYREF
  _BYTE v34[16]; // [sp+60h] [bp-44h] BYREF
  _BYTE v35[8]; // [sp+70h] [bp-34h] BYREF
  _BYTE v36[16]; // [sp+78h] [bp-2Ch] BYREF
  _BYTE v37[8]; // [sp+88h] [bp-1Ch] BYREF
  _BYTE v38[20]; // [sp+90h] [bp-14h] BYREF

  v4 = "na";
  if ( !*((_BYTE *)*(this + 14) + 12) )
  {
    Options = MinecraftClient::getOptions(*(this + 873));
    v4 = "on";
    if ( !*(_BYTE *)(Options + 272) )
      v4 = "off";
  }
  v5 = "GameSessionComplete";
  if ( !a2 )
    v5 = "GameSessionHeartbeat";
  s = (char *)v4;
  sub_3AC20C(&v27, v5, v24);
  v6 = *((_QWORD *)this + 448) / 0x14uLL;
  sub_3AC20C(v29, "playTimeInSeconds", v28);
  Json::Value::Value((Json::Value *)v30, v6);
  SnoopClient::getGameID((SnoopClient *)&v25);
  sub_3AC20C(v31, "gameSession", v28);
  Json::Value::Value(v32, &v25);
  sub_3AC20C(v33, "publishedWorld", v28);
  Json::Value::Value((Json::Value *)v34, s);
  v7 = (*(int (__fastcall **)(_DWORD))(*(_DWORD *)*(this + 873) + 32))(*(this + 873));
  LOBYTE(v6) = (*(int (__fastcall **)(int, int))(*(_DWORD *)v7 + 172))(v7, 1);
  sub_3AC20C(v35, "onWifi", v28);
  Json::Value::Value((Json::Value *)v36, v6);
  switch ( Level::getDifficulty(*(this + 14)) )
  {
    case 0:
      sub_3AC20C(&v26, "PEACEFUL", v28);
      break;
    case 1:
      sub_3AC20C(&v26, "EASY", v28);
      break;
    case 2:
      sub_3AC20C(&v26, "NORMAL", v28);
      break;
    case 3:
      sub_3AC20C(&v26, "HARD", v28);
      break;
    default:
      sub_3AC20C(&v26, "UNKNOWN", v28);
      break;
  }
  v8 = (Json::Value *)v38;
  sub_3AC20C(v37, "difficulty", v28);
  Json::Value::Value(v38, &v26);
  v28[0] = v29;
  v28[1] = 5;
  SnoopClient::postSnoopEvent(&v27, v29, 5);
  do
  {
    Json::Value::~Value(v8);
    v9 = *((_DWORD *)v8 - 2);
    v10 = (void *)(v9 - 12);
    if ( (int *)(v9 - 12) != &dword_FAFC38 )
    {
      v17 = (unsigned int *)(v9 - 4);
      __dmb(0xFu);
      do
        v18 = __ldrex(v17);
      while ( __strex(v18 - 1, v17) );
      __dmb(0xFu);
      if ( v18 <= 0 )
        operator delete(v10);
    }
    v8 = (Json::Value *)((char *)v8 - 24);
  }
  while ( v8 != (Json::Value *)&v26 );
  v11 = (void *)(v26 - 12);
  if ( (int *)(v26 - 12) != &dword_FAFC38 )
  {
    v19 = (unsigned int *)(v26 - 4);
    __dmb(0xFu);
    do
      v20 = __ldrex(v19);
    while ( __strex(v20 - 1, v19) );
    __dmb(0xFu);
    if ( v20 <= 0 )
      operator delete(v11);
  }
  v12 = (void *)(v25 - 12);
  if ( (int *)(v25 - 12) != &dword_FAFC38 )
  {
    v21 = (unsigned int *)(v25 - 4);
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 <= 0 )
      operator delete(v12);
  }
  v13 = (void *)(v27 - 12);
  if ( (int *)(v27 - 12) != &dword_FAFC38 )
  {
    v15 = (unsigned int *)(v27 - 4);
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 - 1, v15) );
    __dmb(0xFu);
    if ( v16 <= 0 )
      operator delete(v13);
  }
  if ( a2 )
    SnoopClient::clearGameId((SnoopClient *)v13);
}


// ===== _ZN11LocalPlayerD2Ev @ 0x1da9e4 =====
// Alternative name is '_ZN11LocalPlayerD1Ev'
void __fastcall LocalPlayer::~LocalPlayer(LocalPlayer *this)
{
  void *v2; // r0

  *(_DWORD *)this = &off_431BC8;
  *((_DWORD *)this + 861) = &off_431EF0;
  LocalPlayer::sendGameSessionHeartBeat((MinecraftClient **)this, 1);
  v2 = (void *)*((_DWORD *)this + 866);
  *((_DWORD *)this + 862) = &off_43B170;
  if ( v2 )
    operator delete(v2);
  *((_DWORD *)this + 861) = &off_42D300;
  Player::~Player(this);
}


// ===== _ZN11LocalPlayerD0Ev @ 0x1daa48 =====
void __fastcall LocalPlayer::~LocalPlayer(LocalPlayer *this)
{
  LocalPlayer::~LocalPlayer(this);
  operator delete(this);
}


// ===== _ZN11LocalPlayer10stopRidingEb @ 0x1dac48 =====
int __fastcall LocalPlayer::stopRiding(LocalPlayer *this, bool a2)
{
  MinecraftClient *v3; // r0
  int v5; // [sp+4h] [bp-4h] BYREF

  v3 = (MinecraftClient *)*((_DWORD *)this + 873);
  v5 = 0;
  MinecraftClient::setInput(v3, &v5);
  if ( v5 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
  return Entity::stopRiding(this, 1);
}


// ===== _ZN11LocalPlayer16_setRideInputForER6Entity @ 0x1dac74 =====
int __fastcall LocalPlayer::_setRideInputFor(LocalPlayer *this, Entity *a2)
{
  int result; // r0
  MinecraftClient *v5; // r6
  int v6; // [sp+4h] [bp-4h] BYREF

  result = Entity::isInstanceOf(a2, 90);
  if ( result )
  {
    v5 = (MinecraftClient *)*((_DWORD *)this + 873);
    LocalPlayer::_makeBoatInputHolder((LocalPlayer *)&v6, this, a2);
    MinecraftClient::setInput(v5, &v6);
    result = v6;
    if ( v6 )
      return (*(int (__fastcall **)(int))(*(_DWORD *)v6 + 4))(v6);
  }
  return result;
}


// ===== _ZN11LocalPlayer11stopLoadingEv @ 0x1db1fc =====
int __fastcall LocalPlayer::stopLoading(LocalPlayer *this)
{
  MinecraftClient *v2; // r0

  v2 = (MinecraftClient *)*((_DWORD *)this + 873);
  *((_BYTE *)this + 3323) = 1;
  MinecraftClient::onPlayerLoaded(v2, this);
  *((_DWORD *)this + 872) = 3;
  return Player::resetPos(this, 0);
}


// ===== _ZN11LocalPlayer18displayChatMessageERKSsS1_ @ 0x1db3fc =====
void __fastcall LocalPlayer::displayChatMessage(int a1, _DWORD *a2, int a3)
{
  int Gui; // r0

  Gui = MinecraftClient::getGui(*(MinecraftClient **)(a1 + 3492));
  Gui::displayChatMessage(Gui, a2, a3);
}


// ===== _ZN11LocalPlayer20displayClientMessageERKSs @ 0x1db418 =====
void __fastcall LocalPlayer::displayClientMessage(int a1, int a2)
{
  int Gui; // r0

  Gui = MinecraftClient::getGui(*(MinecraftClient **)(a1 + 3492));
  Gui::displayClientMessage(Gui, a2);
}


// ===== _ZN11LocalPlayer25displayLocalizableMessageERKSsRKSt6vectorISsSaISsEE @ 0x1db430 =====
void __fastcall LocalPlayer::displayLocalizableMessage(int a1, int a2, int a3)
{
  int Gui; // r0

  Gui = MinecraftClient::getGui(*(MinecraftClient **)(a1 + 3492));
  Gui::displayLocalizableMessage(Gui, a2, a3);
}


// ===== _ZN11LocalPlayer11startRidingER6Entity @ 0x1db464 =====
int __fastcall LocalPlayer::startRiding(MinecraftClient **this, Entity *a2)
{
  int result; // r0
  int Gui; // r0
  int v6; // r1
  int v7; // r10
  void *v8; // r0
  int *v9; // r4
  int *v10; // r7
  int v11; // r5
  int v12; // t1
  void *v13; // r0
  void *v14; // r0
  int *v15; // r0
  void *v16; // r0
  unsigned int *v17; // r5
  int v18; // r2
  unsigned int *v19; // r3
  int v20; // r2
  unsigned int *v21; // r3
  int v22; // r2
  unsigned int *v23; // r3
  int v24; // r2
  int v25; // [sp+8h] [bp-18h] BYREF
  int v26; // [sp+Ch] [bp-14h] BYREF
  int *v27; // [sp+10h] [bp-10h] BYREF
  void *v28; // [sp+14h] [bp-Ch] BYREF
  int *v29; // [sp+18h] [bp-8h]
  int v30; // [sp+1Ch] [bp-4h]

  result = Entity::startRiding((Entity *)this, a2);
  if ( result )
  {
    LocalPlayer::_setRideInputFor((LocalPlayer *)this, a2);
    _getTypeString((const Entity *)&v25, a2);
    Gui = MinecraftClient::getGui(*(this + 873));
    v6 = *(_DWORD *)(v25 - 12);
    v27 = &dword_FAFC44;
    v7 = Gui;
    sub_3AB2C0(&v27, v6 + 17);
    sub_3AB500(&v27, "action.hint.exit.", 17);
    sub_3AB378(&v27, &v25);
    v28 = 0;
    v29 = 0;
    v30 = 0;
    I18n::get(&v26, &v27, &v28);
    Gui::showTipMessage(v7, (int)&v26);
    v8 = (void *)(v26 - 12);
    if ( (int *)(v26 - 12) != &dword_FAFC38 )
    {
      v23 = (unsigned int *)(v26 - 4);
      __dmb(0xFu);
      do
        v24 = __ldrex(v23);
      while ( __strex(v24 - 1, v23) );
      __dmb(0xFu);
      if ( v24 <= 0 )
        operator delete(v8);
    }
    v9 = (int *)v28;
    v10 = v29;
    if ( v28 == v29 )
    {
      v14 = v28;
    }
    else
    {
      do
      {
        v12 = *v9++;
        v11 = v12;
        v13 = (void *)(v12 - 12);
        if ( (int *)(v12 - 12) != &dword_FAFC38 )
        {
          v17 = (unsigned int *)(v11 - 4);
          __dmb(0xFu);
          do
            v18 = __ldrex(v17);
          while ( __strex(v18 - 1, v17) );
          __dmb(0xFu);
          if ( v18 <= 0 )
            operator delete(v13);
        }
      }
      while ( v10 != v9 );
      v14 = v28;
    }
    if ( v14 )
      operator delete(v14);
    v15 = v27 - 3;
    if ( v27 - 3 != &dword_FAFC38 )
    {
      v19 = (unsigned int *)(v27 - 1);
      __dmb(0xFu);
      do
        v20 = __ldrex(v19);
      while ( __strex(v20 - 1, v19) );
      __dmb(0xFu);
      if ( v20 <= 0 )
        operator delete(v15);
    }
    v16 = (void *)(v25 - 12);
    if ( (int *)(v25 - 12) != &dword_FAFC38 )
    {
      v21 = (unsigned int *)(v25 - 4);
      __dmb(0xFu);
      do
        v22 = __ldrex(v21);
      while ( __strex(v22 - 1, v21) );
      __dmb(0xFu);
      if ( v22 <= 0 )
        operator delete(v16);
    }
    return 1;
  }
  return result;
}


// ===== _ZN11LocalPlayerC1EP15MinecraftClientR5LevelP4UserbRKN6RakNet10RakNetGUIDE @ 0x1db60c =====
// Alternative name is '_ZN11LocalPlayerC2EP15MinecraftClientR5LevelP4UserbRKN6RakNet10RakNetGUIDE'
int __fastcall LocalPlayer::LocalPlayer(
        int a1,
        Minecraft *this,
        unsigned __int8 *a3,
        _DWORD *a4,
        char a5,
        const RakNet::RakNetGUID *a6)
{
  PacketSender *PacketSender; // r0
  ItemInstance *v11; // r11
  Container *v12; // r1
  ItemInstance *v13; // r0
  int Options; // r0
  int v15; // r2
  Level *v16; // r0
  Json::Value *v17; // r5
  LevelData *LevelData; // r0
  SkinRepository *SkinRepository; // r0
  int SelectedSkin; // r9
  int v21; // r3
  void *v22; // r0
  void *v23; // r0
  void *v24; // r0
  void *v25; // r0
  void *v26; // r0
  void *v27; // r0
  void *v28; // r0
  void *v29; // r0
  void *v30; // r0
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
  unsigned int *v48; // r3
  int v49; // r2
  char isModded; // [sp+Ch] [bp-D0h]
  char *s; // [sp+10h] [bp-CCh]
  char *sa; // [sp+10h] [bp-CCh]
  _BYTE v53[4]; // [sp+18h] [bp-C4h] BYREF
  int v54; // [sp+20h] [bp-BCh] BYREF
  int v55; // [sp+24h] [bp-B8h] BYREF
  int v56; // [sp+28h] [bp-B4h] BYREF
  _DWORD v57[2]; // [sp+2Ch] [bp-B0h] BYREF
  int v58; // [sp+34h] [bp-A8h] BYREF
  int v59; // [sp+38h] [bp-A4h] BYREF
  int v60; // [sp+3Ch] [bp-A0h] BYREF
  int v61; // [sp+40h] [bp-9Ch] BYREF
  int v62; // [sp+44h] [bp-98h] BYREF
  _BYTE v63[8]; // [sp+48h] [bp-94h] BYREF
  _BYTE v64[16]; // [sp+50h] [bp-8Ch] BYREF
  _BYTE v65[8]; // [sp+60h] [bp-7Ch] BYREF
  _BYTE v66[16]; // [sp+68h] [bp-74h] BYREF
  _BYTE v67[8]; // [sp+78h] [bp-64h] BYREF
  _BYTE v68[16]; // [sp+80h] [bp-5Ch] BYREF
  _BYTE v69[8]; // [sp+90h] [bp-4Ch] BYREF
  _BYTE v70[16]; // [sp+98h] [bp-44h] BYREF
  _BYTE v71[8]; // [sp+A8h] [bp-34h] BYREF
  _BYTE v72[16]; // [sp+B0h] [bp-2Ch] BYREF
  _BYTE v73[8]; // [sp+C0h] [bp-1Ch] BYREF
  _BYTE v74[20]; // [sp+C8h] [bp-14h] BYREF

  PacketSender = (PacketSender *)Minecraft::getPacketSender(this);
  v11 = (ItemInstance *)(a1 + 3596);
  Player::Player((Player *)a1, (Level *)a3, PacketSender, a5, a6);
  v12 = *(Container **)(a1 + 3256);
  *(_DWORD *)a1 = &off_431BC8;
  *(_DWORD *)(a1 + 3444) = &off_431EF0;
  InventoryMenu::InventoryMenu((InventoryMenu *)(a1 + 3448), v12);
  *(_DWORD *)(a1 + 3480) = 0;
  *(_DWORD *)(a1 + 3484) = 0;
  *(_DWORD *)(a1 + 3488) = 1;
  *(_DWORD *)(a1 + 3492) = this;
  *(_DWORD *)(a1 + 3524) = 0;
  *(_DWORD *)(a1 + 3528) = 0;
  *(_DWORD *)(a1 + 3532) = 0;
  *(_DWORD *)(a1 + 3536) = 0;
  *(_DWORD *)(a1 + 3540) = 0;
  *(_DWORD *)(a1 + 3544) = 0;
  *(_DWORD *)(a1 + 3548) = 0;
  *(_DWORD *)(a1 + 3552) = 0;
  *(_DWORD *)(a1 + 3556) = 0;
  *(_DWORD *)(a1 + 3564) = -1;
  *(_DWORD *)(a1 + 3568) = -1;
  *(_DWORD *)(a1 + 3572) = 0;
  *(_BYTE *)(a1 + 3576) = 0;
  *(_QWORD *)(a1 + 3584) = 0;
  *(_DWORD *)(a1 + 3592) = 0;
  do
  {
    v13 = v11;
    v11 = (ItemInstance *)((char *)v11 + 16);
    ItemInstance::ItemInstance(v13);
  }
  while ( v11 != (ItemInstance *)(a1 + 3660) );
  LocalPlayer::_init((LocalPlayer *)a1);
  if ( a4 && *(_DWORD *)(*a4 - 12) )
    (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a1 + 700))(a1, a4);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)(a1 + 3448) + 20))(a1 + 3448, a1 + 3444);
  Options = MinecraftClient::getOptions(this);
  v15 = a3[12];
  *(_DWORD *)(a1 + 3412) = *(_DWORD *)(Options + 20);
  if ( v15 )
    *(_DWORD *)(a1 + 3416) = 1;
  LocalPlayer::getGameModeString((LocalPlayer *)&v54, a1);
  if ( a3[12] )
    s = "multiplayer";
  else
    s = "local";
  sub_3AC20C(&v58, "Legacy", v63);
  sub_3AC20C(&v59, "Overworld", v63);
  sub_3AC20C(&v60, "Flat", v63);
  sub_3AC20C(&v61, "Nether", v63);
  sub_3AC20C(&v62, "Undefined", v63);
  sub_3AC20C(&v55, "GameSessionStart", v53);
  sub_3AC20C(v63, "gameMode", v57);
  Json::Value::Value(v64, &v54);
  SnoopClient::getGameID((SnoopClient *)&v56);
  sub_3AC20C(v65, "gameSession", v57);
  Json::Value::Value(v66, &v56);
  sub_3AC20C(v67, "gameType", v57);
  Json::Value::Value((Json::Value *)v68, s);
  v16 = (Level *)a3;
  v17 = (Json::Value *)v74;
  LevelData = (LevelData *)Level::getLevelData(v16);
  sa = (char *)LevelData::getGenerator(LevelData);
  sub_3AC20C(v69, "worldType", v57);
  Json::Value::Value(v70, &v58 + (_DWORD)sa);
  isModded = Minecraft::isModded(this);
  sub_3AC20C(v71, "isModded", v57);
  Json::Value::Value((Json::Value *)v72, isModded);
  SkinRepository = (SkinRepository *)MinecraftClient::getSkinRepository(this);
  SelectedSkin = SkinRepository::getSelectedSkin(SkinRepository);
  sub_3AC20C(v73, "skinId", v57);
  Json::Value::Value(v74, SelectedSkin + 4);
  v57[0] = v63;
  v57[1] = 6;
  SnoopClient::postSnoopEvent(&v55, v63, 6);
  do
  {
    Json::Value::~Value(v17);
    v21 = *((_DWORD *)v17 - 2);
    v22 = (void *)(v21 - 12);
    if ( (int *)(v21 - 12) != &dword_FAFC38 )
    {
      v32 = (unsigned int *)(v21 - 4);
      __dmb(0xFu);
      do
        v33 = __ldrex(v32);
      while ( __strex(v33 - 1, v32) );
      __dmb(0xFu);
      if ( v33 <= 0 )
        operator delete(v22);
    }
    v17 = (Json::Value *)((char *)v17 - 24);
  }
  while ( v17 != (Json::Value *)&v59 );
  v23 = (void *)(v56 - 12);
  if ( (int *)(v56 - 12) != &dword_FAFC38 )
  {
    v36 = (unsigned int *)(v56 - 4);
    __dmb(0xFu);
    do
      v37 = __ldrex(v36);
    while ( __strex(v37 - 1, v36) );
    __dmb(0xFu);
    if ( v37 <= 0 )
      operator delete(v23);
  }
  v24 = (void *)(v55 - 12);
  if ( (int *)(v55 - 12) != &dword_FAFC38 )
  {
    v40 = (unsigned int *)(v55 - 4);
    __dmb(0xFu);
    do
      v41 = __ldrex(v40);
    while ( __strex(v41 - 1, v40) );
    __dmb(0xFu);
    if ( v41 <= 0 )
      operator delete(v24);
  }
  v25 = (void *)(v62 - 12);
  if ( (int *)(v62 - 12) != &dword_FAFC38 )
  {
    v38 = (unsigned int *)(v62 - 4);
    __dmb(0xFu);
    do
      v39 = __ldrex(v38);
    while ( __strex(v39 - 1, v38) );
    __dmb(0xFu);
    if ( v39 <= 0 )
      operator delete(v25);
  }
  v26 = (void *)(v61 - 12);
  if ( (int *)(v61 - 12) != &dword_FAFC38 )
  {
    v48 = (unsigned int *)(v61 - 4);
    __dmb(0xFu);
    do
      v49 = __ldrex(v48);
    while ( __strex(v49 - 1, v48) );
    __dmb(0xFu);
    if ( v49 <= 0 )
      operator delete(v26);
  }
  v27 = (void *)(v60 - 12);
  if ( (int *)(v60 - 12) != &dword_FAFC38 )
  {
    v46 = (unsigned int *)(v60 - 4);
    __dmb(0xFu);
    do
      v47 = __ldrex(v46);
    while ( __strex(v47 - 1, v46) );
    __dmb(0xFu);
    if ( v47 <= 0 )
      operator delete(v27);
  }
  v28 = (void *)(v59 - 12);
  if ( (int *)(v59 - 12) != &dword_FAFC38 )
  {
    v44 = (unsigned int *)(v59 - 4);
    __dmb(0xFu);
    do
      v45 = __ldrex(v44);
    while ( __strex(v45 - 1, v44) );
    __dmb(0xFu);
    if ( v45 <= 0 )
      operator delete(v28);
  }
  v29 = (void *)(v58 - 12);
  if ( (int *)(v58 - 12) != &dword_FAFC38 )
  {
    v42 = (unsigned int *)(v58 - 4);
    __dmb(0xFu);
    do
      v43 = __ldrex(v42);
    while ( __strex(v43 - 1, v42) );
    __dmb(0xFu);
    if ( v43 <= 0 )
      operator delete(v29);
  }
  v30 = (void *)(v54 - 12);
  if ( (int *)(v54 - 12) != &dword_FAFC38 )
  {
    v34 = (unsigned int *)(v54 - 4);
    __dmb(0xFu);
    do
      v35 = __ldrex(v34);
    while ( __strex(v35 - 1, v34) );
    __dmb(0xFu);
    if ( v35 <= 0 )
      operator delete(v30);
  }
  return a1;
}


// ===== _ZN11LocalPlayer11isSolidTileEiii @ 0x1ea0d4 =====
int __fastcall LocalPlayer::isSolidTile(const TilePos **this, int a2, int a3, int a4)
{
  int result; // r0
  _BYTE v5[4]; // [sp+Ch] [bp-4h] BYREF

  TileSource::getTile((TileSource *)v5, *(this + 12), a2, a3, a4);
  result = v5[0];
  if ( v5[0] )
    return *(unsigned __int8 *)(*(_DWORD *)(Tile::tiles[v5[0]] + 108) + 13);
  return result;
}


// ===== _ZN11LocalPlayer4moveEfff @ 0x1eb268 =====
int __fastcall LocalPlayer::move(LocalPlayer *this, float a2, float a3, float a4)
{
  int v4; // r7
  int v9; // r3
  int v10; // r0
  float v11; // s21
  float v12; // s19
  int result; // r0
  float v14; // s18
  float v15; // s20
  int v16; // r1
  int v17; // r3
  float v18; // s21
  float v19; // s18
  int v20; // r2
  int v21; // s15
  float v22; // s14
  float v23; // s16
  int v24; // r6
  float v25; // s14
  float v26; // s13
  int v27; // r6
  int v28; // r3
  float v29; // r2
  int v30; // r6
  float v31; // r1
  float v32; // r2
  float v33; // r3
  float v34; // s19
  float v35; // s14
  float v36; // s20
  bool v37; // nf
  float v38; // s14
  unsigned __int8 v39[8]; // [sp+8h] [bp-14h] BYREF
  unsigned __int8 v40[12]; // [sp+10h] [bp-Ch] BYREF

  if ( this == (LocalPlayer *)(*(int (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 873) + 156))(
                                *((_DWORD *)this + 873),
                                LODWORD(a2))
    && *(_BYTE *)(MinecraftClient::getOptions(*((MinecraftClient **)this + 873)) + 252) )
  {
    v29 = a3;
    *((_BYTE *)this + 274) = 1;
    v30 = *((_DWORD *)this + 46);
    LocalPlayer::calculateFlight((MinecraftClient **)this, a2, v29, a4);
    v31 = *((float *)this + 878);
    v32 = *((float *)this + 879);
    v33 = *((float *)this + 880);
    *((_DWORD *)this + 66) = 0;
    *((_DWORD *)this + 19) = 0;
    result = Entity::move(this, v31, v32, v33);
    *((_BYTE *)this + 269) = 1;
    *((_DWORD *)this + 46) = v30;
  }
  else
  {
    v9 = *((_DWORD *)this + 890);
    if ( v9 > 0 )
    {
      *((_DWORD *)this + 890) = v9 - 1;
      v10 = LocalPlayer::_input(this);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v10 + 32))(v10, 1);
    }
    v11 = *((float *)this + 6);
    v12 = *((float *)this + 8);
    result = Entity::move(this, a2, a3, a4);
    v14 = *((float *)this + 6);
    v15 = *((float *)this + 8);
    if ( *((int *)this + 890) <= 0 )
    {
      if ( *(_BYTE *)(*((_DWORD *)this + 14) + 19) )
      {
        result = Entity::isRiding(this);
        if ( !result )
        {
          v18 = v11 + v11;
          v19 = v14 + v14;
          v20 = (int)v18;
          v21 = (int)v19;
          if ( v18 < (float)(int)v18 )
            --v20;
          if ( v19 >= (float)v21 )
            v17 = (int)v19;
          else
            v16 = (int)v19;
          if ( v19 < (float)v21 )
            v17 = v16 - 1;
          if ( v20 != v17 )
            goto LABEL_16;
          v34 = v12 + v12;
          v35 = (float)(int)v34;
          v36 = v15 + v15;
          v37 = v34 < v35;
          if ( v34 >= v35 )
            v20 = (int)v34;
          else
            v17 = (int)v34;
          v38 = (float)(int)v36;
          if ( v37 )
            v20 = v17 - 1;
          if ( v36 >= v38 )
            v17 = (int)v36;
          else
            v16 = (int)v36;
          if ( v36 < v38 )
            v17 = v16 - 1;
          if ( v20 != v17 )
          {
LABEL_16:
            v22 = sqrt((float)((float)(a4 * a4) + (float)(a2 * a2)));
            v23 = (float)(a2 / v22) + *((float *)this + 6);
            if ( v23 < (float)(int)v23 )
              v24 = (int)v23 - 1;
            else
              v24 = (int)v23;
            v25 = (float)(a4 / v22) + *((float *)this + 8);
            v26 = (float)(int)v25;
            if ( v25 >= v26 )
              v4 = (int)v25;
            else
              v16 = (int)v25;
            if ( v25 < v26 )
              v4 = v16 - 1;
            TileSource::getTile(
              (TileSource *)v39,
              *((const TilePos **)this + 12),
              v24,
              (int)(float)(*((float *)this + 7) - 1.0),
              v4);
            result = LocalPlayer::isSolidTile((const TilePos **)this, v24, (int)(float)(*((float *)this + 7) - 1.0), v4);
            if ( result )
            {
              result = LocalPlayer::isSolidTile((const TilePos **)this, v24, (int)*((float *)this + 7), v4);
              if ( !result )
              {
                result = LocalPlayer::isSolidTile(
                           (const TilePos **)this,
                           v24,
                           (int)(float)(*((float *)this + 7) + 1.0),
                           v4);
                if ( !result )
                {
                  v27 = v39[0];
                  if ( *(unsigned __int8 *)(Tile::fence + 68) != v39[0] )
                  {
                    v40[0] = v39[0];
                    v40[1] = 0;
                    result = Tile::isTileType(v40, 5);
                    if ( !result
                      && *(unsigned __int8 *)(Tile::stoneSlabHalf + 68) != v27
                      && *(unsigned __int8 *)(Tile::woodSlabHalf + 68) != v27
                      && *(unsigned __int8 *)(Tile::trapdoor + 68) != v27
                      && *(unsigned __int8 *)(Tile::sign + 68) != v27
                      && *(unsigned __int8 *)(Tile::wallSign + 68) != v27
                      && *(unsigned __int8 *)(Tile::cobbleWall + 68) != v27
                      && *(unsigned __int8 *)(Tile::woolCarpet + 68) != v27
                      && *(unsigned __int8 *)(Tile::web + 68) != v27 )
                    {
                      v28 = Tile::tiles[v27];
                      if ( v28 )
                      {
                        if ( *(_DWORD *)(v28 + 84) != 10 )
                          *((_DWORD *)this + 890) = 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}


// ===== _ZN11LocalPlayer14closeContainerEv @ 0x1ee7e4 =====
int *__fastcall LocalPlayer::closeContainer(LocalPlayer *this)
{
  int v2; // r7
  int *v3; // r0
  int v4; // r3
  _DWORD v6[3]; // [sp+0h] [bp-14h] BYREF
  char v7; // [sp+Dh] [bp-7h]

  if ( *(_BYTE *)(*((_DWORD *)this + 14) + 12) )
  {
    v2 = *(_DWORD *)(*((_DWORD *)this + 802) + 4);
    Packet::Packet((Packet *)v6);
    v3 = (int *)*((_DWORD *)this + 855);
    v7 = v2;
    v4 = *v3;
    v6[2] = 3;
    v6[0] = &off_42D0F0;
    (*(void (__fastcall **)(int *, _DWORD *))(v4 + 8))(v3, v6);
  }
  Player::closeContainer(this);
  return MinecraftClient::setScreen(*((Screen ***)this + 873), 0);
}


// ===== _ZN11LocalPlayer12actuallyHurtEiRK18EntityDamageSource @ 0x1ee83c =====
int __fastcall LocalPlayer::actuallyHurt(LocalPlayer *this, int a2, const EntityDamageSource *a3)
{
  int v4; // r0

  v4 = *(_DWORD *)(*((_DWORD *)this + 873) + 76);
  if ( v4 && (*(int (__fastcall **)(int))(*(_DWORD *)v4 + 84))(v4) )
  {
    if ( *((_DWORD *)this + 802) )
      (*(void (__fastcall **)(LocalPlayer *))(*(_DWORD *)this + 788))(this);
    MinecraftClient::setScreen(*((Screen ***)this + 873), 0);
  }
  return Mob::actuallyHurt(this, a2, a3);
}


// ===== _ZN11LocalPlayer13startCraftingEi @ 0x1ee87c =====
int *__fastcall LocalPlayer::startCrafting(int *this, int a2)
{
  int v2; // r4
  Screen **v3; // r4
  Screen *v4; // r5
  Screen **v5; // r0
  Screen *v6; // r1
  Screen **v7; // r5
  Screen *v8; // r6

  v2 = *((unsigned __int8 *)this + 3199);
  if ( !*((_BYTE *)this + 3199) )
  {
    if ( a2 )
    {
      v3 = (Screen **)*(this + 873);
      v4 = (Screen *)operator new(0x2CCu);
      SurvivalInventoryScreen::SurvivalInventoryScreen(v4, 1);
      v5 = v3;
      v6 = v4;
    }
    else
    {
      v7 = (Screen **)*(this + 873);
      v8 = (Screen *)operator new(0x2CCu);
      SurvivalInventoryScreen::SurvivalInventoryScreen(v8, v2);
      v5 = v7;
      v6 = v8;
    }
    return MinecraftClient::setScreen(v5, v6);
  }
  return this;
}


// ===== _ZN11LocalPlayer17startStonecuttingEiii @ 0x1ee8dc =====
int *__fastcall LocalPlayer::startStonecutting(int *this, int a2, int a3, int a4)
{
  Screen **v4; // r4
  Screen *v5; // r5

  if ( !*((_BYTE *)this + 3199) )
  {
    v4 = (Screen **)*(this + 873);
    v5 = (Screen *)operator new(0x2CCu);
    SurvivalInventoryScreen::SurvivalInventoryScreen(v5, 2);
    return MinecraftClient::setScreen(v4, v5);
  }
  return this;
}


// ===== _ZN11LocalPlayer11openFurnaceEP17FurnaceTileEntity @ 0x1ee908 =====
int *__fastcall LocalPlayer::openFurnace(int *this, FurnaceTileEntity *a2)
{
  Player *v2; // r4
  Screen **v4; // r6
  FurnaceScreen *v5; // r7

  v2 = (Player *)this;
  if ( !*((_BYTE *)this + 3199) )
  {
    v4 = (Screen **)*(this + 873);
    v5 = (FurnaceScreen *)operator new(0x568u);
    FurnaceScreen::FurnaceScreen(v5, v2, a2);
    return MinecraftClient::setScreen(v4, (Screen *)v5);
  }
  return this;
}


// ===== _ZN11LocalPlayer13openContainerEP15ChestTileEntity @ 0x1ee938 =====
int *__fastcall LocalPlayer::openContainer(int *this, ChestTileEntity *a2)
{
  Player *v2; // r4
  Screen **v4; // r6
  ChestScreen *v5; // r7

  v2 = (Player *)this;
  if ( !*((_BYTE *)this + 3199) )
  {
    v4 = (Screen **)*(this + 873);
    v5 = (ChestScreen *)operator new(0x3C8u);
    ChestScreen::ChestScreen(v5, v2, a2);
    return MinecraftClient::setScreen(v4, (Screen *)v5);
  }
  return this;
}


// ===== _ZN11LocalPlayer15startSleepInBedEiii @ 0x1ee968 =====
int __fastcall LocalPlayer::startSleepInBed(Screen ***this, int a2, int a3, int a4)
{
  int started; // r4
  Screen **v6; // r5
  InBedScreen *v7; // r6

  started = Player::startSleepInBed((Player *)this, a2, a3, a4);
  if ( !started )
  {
    v6 = *(this + 873);
    v7 = (InBedScreen *)operator new(0xD0u);
    InBedScreen::InBedScreen(v7);
    MinecraftClient::setScreen(v6, (Screen *)v7);
  }
  return started;
}


// ===== _ZN11LocalPlayer14stopSleepInBedEbb @ 0x1ee990 =====
int __fastcall LocalPlayer::stopSleepInBed(Screen ***this, bool a2, bool a3)
{
  __int64 v6; // r4
  int *v7; // r0
  int v8; // r12
  _DWORD v10[10]; // [sp+0h] [bp-30h] BYREF
  __int64 v11; // [sp+28h] [bp-8h]

  if ( *((_BYTE *)*(this + 14) + 12) )
  {
    v6 = *(_QWORD *)Entity::getUniqueID((Entity *)this);
    Packet::Packet((Packet *)v10);
    v7 = (int *)*(this + 855);
    v8 = *v7;
    v11 = v6;
    LODWORD(v6) = *(_DWORD *)(v8 + 8);
    v10[0] = &off_42D190;
    memset(&v10[4], 0, 16);
    v10[8] = 6;
    ((void (__fastcall *)(int *, _DWORD *))v6)(v7, v10);
  }
  MinecraftClient::setScreen(*(this + 873), 0);
  return Player::stopSleepInBed((Player *)this, a2, a3);
}


// ===== _ZN11LocalPlayer12openTextEditEP10TileEntity @ 0x1f0410 =====
int *__fastcall LocalPlayer::openTextEdit(int *this, TileEntity *a2)
{
  Screen **v2; // r4
  TextEditScreen *v3; // r5

  if ( *((_DWORD *)a2 + 12) == 4 )
  {
    v2 = (Screen **)*(this + 873);
    v3 = (TextEditScreen *)operator new(0x1D4u);
    TextEditScreen::TextEditScreen(v3, a2);
    return MinecraftClient::setScreen(v2, (Screen *)v3);
  }
  return this;
}


// ===== _ZN11LocalPlayer9tickWorldERK4Tick @ 0x20bf60 =====
int __fastcall LocalPlayer::tickWorld(MinecraftClient **a1)
{
  int v2; // r7
  MinecraftClient *v3; // r0
  unsigned __int64 v4; // r4

  v2 = Player::tickWorld();
  v3 = a1[14];
  if ( *((_BYTE *)v3 + 12) )
  {
    (*(void (__fastcall **)(MinecraftClient *, MinecraftClient *))(*(_DWORD *)v3 + 64))(v3, a1[12]);
    if ( a1[872] != (MinecraftClient *)((char *)&dword_0 + 1) )
      goto LABEL_3;
  }
  else if ( a1[872] != (MinecraftClient *)((char *)&dword_0 + 1) )
  {
    goto LABEL_3;
  }
  *((float *)a1 + 893) = (float)v2 * 0.0087719;
  if ( v2 > 104 && *((_BYTE *)a1 + 3321) )
  {
    (*((void (__fastcall **)(MinecraftClient **))*a1 + 176))(a1);
    (*((void (__fastcall **)(MinecraftClient **))*a1 + 196))(a1);
  }
LABEL_3:
  v4 = *((_QWORD *)a1 + 448) + 1LL;
  *((_QWORD *)a1 + 448) = v4;
  if ( !(v4 % 0x4B0) )
    LocalPlayer::sendGameSessionHeartBeat(a1, 0);
  return v2;
}


// ===== _ZN11LocalPlayer10normalTickEv @ 0x20bff8 =====
int *__fastcall LocalPlayer::normalTick(int *this)
{
  int *v1; // r8
  int v2; // r4
  int v3; // r1
  int v4; // r2
  int v5; // r3
  _DWORD *v6; // r4
  int v7; // r2
  int v8; // r3
  ItemInstance *v9; // r0
  ItemInstance *v10; // r4
  ItemInstance *AuxValue; // r9
  ItemInstance *Id; // r10
  __int64 *v13; // r4
  char LinkedSlot; // r0
  __int64 v15; // r4
  char v16; // r11
  int *v17; // r2
  int v18; // r3
  Gui *Gui; // r0
  int v20; // r4
  void (__fastcall *v21)(int, _DWORD *); // r5
  __int64 *UniqueID; // r0
  void (__fastcall *v23)(int *, int *); // r3
  int v24; // r1
  char v25; // r2
  int *v26; // r4
  int v27; // r5
  int v28; // lr
  int v29; // r1
  char v30; // r3
  const ItemInstance *SelectedItem; // r0
  const ItemInstance *v32; // r5
  int v33; // r3
  int v34; // r5
  DeathScreen *v35; // r5
  __int64 v36; // r4
  int v37; // r2
  int v38; // [sp+4h] [bp-50h]
  float v39[3]; // [sp+Ch] [bp-48h] BYREF
  _DWORD v40[3]; // [sp+18h] [bp-3Ch] BYREF
  int v41; // [sp+24h] [bp-30h]
  __int64 v42; // [sp+28h] [bp-2Ch] BYREF
  int v43; // [sp+30h] [bp-24h] BYREF
  int v44; // [sp+34h] [bp-20h]
  char v45[8]; // [sp+3Ch] [bp-18h] BYREF
  int v46; // [sp+44h] [bp-10h]
  char v47; // [sp+48h] [bp-Ch]
  char v48; // [sp+49h] [bp-Bh]

  v1 = this;
  if ( *(this + 872) == 3 )
  {
    Player::normalTick((Player *)this);
    if ( !(*(int (__fastcall **)(int *))(*v1 + 232))(v1) )
    {
      v2 = v1[873];
      if ( !*(_DWORD *)(v2 + 76) )
      {
        v35 = (DeathScreen *)operator new(0xE0u);
        DeathScreen::DeathScreen(v35);
        MinecraftClient::setScreen((Screen **)v2, (Screen *)v35);
      }
    }
    if ( *((_BYTE *)v1 + 3061) && Entity::isRiding((Entity *)v1) )
      (*(void (__fastcall **)(int *, int))(*v1 + 400))(v1, 1);
    if ( !ItemInstance::isNull((ItemInstance *)(v1 + 831)) )
    {
      SelectedItem = (const ItemInstance *)Player::getSelectedItem((Player *)v1);
      v32 = SelectedItem;
      if ( SelectedItem && ItemInstance::operator==(SelectedItem, v1 + 831) )
      {
        v33 = v1[835] - 1;
        v1[835] = v33;
        if ( v33 <= 25 )
        {
          if ( !(v33 << 30) )
          {
            Player::spawnEatParticles((Player *)v1, v32, 5);
            v33 = v1[835];
          }
          if ( !v33 )
          {
            if ( *(_BYTE *)(v1[14] + 12) )
            {
              v36 = *(_QWORD *)Entity::getUniqueID((Entity *)v1);
              Packet::Packet((Packet *)v40);
              v37 = v1[855];
              v42 = v36;
              LOBYTE(v43) = 9;
              v40[0] = &off_42D150;
              (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v37 + 8))(v37, v40);
            }
            else
            {
              (*(void (__fastcall **)(int *))(*v1 + 712))(v1);
            }
          }
        }
      }
      else
      {
        Player::stopUsingItem((Player *)v1);
      }
    }
    if ( Entity::isRiding((Entity *)v1) )
    {
      v20 = *(_DWORD *)(v1[14] + 88);
      v21 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v20 + 8);
      Packet::Packet((Packet *)v40);
      v40[0] = &off_42D170;
      UniqueID = (__int64 *)Entity::getUniqueID((Entity *)v1);
      v23 = *(void (__fastcall **)(int *, int *))(*v1 + 24);
      v42 = *UniqueID;
      v23(&v43, v1);
      Entity::getRotation((Entity *)v45);
      v24 = v1[87];
      v25 = *((_BYTE *)v1 + 269);
      v47 = 2;
      v46 = v24;
      v48 = v25;
      v21(v20, v40);
      LocalPlayer::sendInput((LocalPlayer *)v1);
    }
    else
    {
      MoveEntityPacketData::MoveEntityPacketData((MoveEntityPacketData *)v40, (Entity *)v1);
      if ( *((_BYTE *)v1 + 3576)
        || (v34 = v1[72],
            (*(void (__fastcall **)(float *, int *))(*v1 + 36))(v39, v1),
            MoveEntityPacketData::distantEnough(v34, (int)v40, v39, 1.0)) )
      {
        LocalPlayer::sendPosition((LocalPlayer *)v1);
        v3 = v40[1];
        v4 = v40[2];
        v5 = v41;
        v6 = (_DWORD *)v1[72];
        *v6 = v40[0];
        v6[1] = v3;
        v6[2] = v4;
        v6[3] = v5;
        v6 += 4;
        v7 = v43;
        v8 = v44;
        *(_QWORD *)v6 = v42;
        v6[2] = v7;
        v6[3] = v8;
      }
    }
    if ( *(_BYTE *)(v1[14] + 12) )
    {
      v26 = v1 + 837;
      v27 = 0;
      (*(void (__fastcall **)(int *))(v1[862] + 24))(v1 + 862);
      do
      {
        if ( !ItemInstance::operator==(v26, v26 + 62) )
        {
          v28 = *v26;
          v29 = v26[1];
          v26[64] = v26[2];
          v30 = *((_BYTE *)v26 + 12);
          v26[62] = v28;
          v26[63] = v29;
          *((_BYTE *)v26 + 260) = v30;
          Packet::Packet((Packet *)v40);
          *(_WORD *)((char *)&v41 + 1) = 30720;
          v40[0] = &off_42D110;
          LOWORD(v42) = v27;
          ItemInstance::ItemInstance((ItemInstance *)((char *)&v42 + 4), (const ItemInstance *)v26);
          (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v1[855] + 8))(v1[855], v40);
        }
        ++v27;
        v26 += 4;
      }
      while ( v27 != 4 );
    }
    v9 = (ItemInstance *)Player::getSelectedItem((Player *)v1);
    v10 = v9;
    AuxValue = v9;
    Id = v9;
    if ( v9 )
    {
      if ( *(_BYTE *)v9 )
      {
        Id = (ItemInstance *)ItemInstance::getId(v9);
        AuxValue = (ItemInstance *)ItemInstance::getAuxValue(v10);
      }
      else
      {
        AuxValue = (ItemInstance *)*(unsigned __int8 *)v9;
        Id = AuxValue;
      }
    }
    if ( (ItemInstance *)v1[891] != Id || (ItemInstance *)v1[892] != AuxValue )
    {
      v1[891] = (int)Id;
      v1[892] = (int)AuxValue;
      v13 = (__int64 *)Entity::getUniqueID((Entity *)v1);
      LinkedSlot = FillingContainer::getLinkedSlot((FillingContainer *)v1[814], *(_DWORD *)(v1[814] + 32));
      v15 = *v13;
      v38 = *(_DWORD *)(v1[814] + 32);
      v16 = LinkedSlot;
      Packet::Packet((Packet *)v40);
      v17 = (int *)v1[855];
      LOBYTE(v44) = v16;
      v40[0] = &off_42D1B0;
      v42 = v15;
      BYTE1(v44) = v38;
      v18 = *v17;
      LOWORD(v43) = (_WORD)Id;
      HIWORD(v43) = (_WORD)AuxValue;
      (*(void (__fastcall **)(int *, _DWORD *))(v18 + 8))(v17, v40);
    }
    LocalPlayer::updateArmorTypeHash((LocalPlayer *)v1);
    this = (int *)v1[873];
    if ( !*(this + 19) && v1[802] && !byte_F9C8C0 )
    {
      Gui = (Gui *)MinecraftClient::getGui((MinecraftClient *)this);
      this = Gui::postError(Gui, 1);
      byte_F9C8C0 = 1;
    }
  }
  return this;
}


// ===== _ZN11LocalPlayer6aiStepEv @ 0x20c3e4 =====
int __fastcall LocalPlayer::aiStep(LocalPlayer *this)
{
  float *v1; // r5
  float v3; // s15
  unsigned __int8 *v4; // r0
  int v5; // r3
  int v6; // r2
  unsigned __int8 *v7; // r5
  int v8; // r7
  int v9; // r3
  char v10; // r3
  float v11; // s15
  int result; // r0
  float v13; // s15
  float v14; // s14
  float v15; // s14

  v1 = (float *)((char *)this + 3480);
  *((_DWORD *)this + 871) = *((_DWORD *)this + 870);
  if ( Mob::hasEffect(this, (MobEffect *)MobEffect::confusion)
    && *(int *)(Mob::getEffect(this, (MobEffect *)MobEffect::confusion) + 4) > 60 )
  {
    v15 = *v1 + 0.0066667;
    *v1 = v15;
    if ( v15 > 1.0 )
      *v1 = 1.0;
  }
  else
  {
    v3 = *v1;
    if ( *v1 > 0.0 )
    {
      v3 = v3 - 0.05;
      *v1 = v3;
    }
    if ( v3 < 0.0 )
      *v1 = 0.0;
  }
  v4 = (unsigned __int8 *)LocalPlayer::_input(this);
  v5 = *(_DWORD *)(*((_DWORD *)this + 873) + 76);
  v6 = *((_DWORD *)this + 876) - 1;
  --*((_DWORD *)this + 875);
  *((_DWORD *)this + 876) = v6;
  v7 = v4;
  v8 = v4[16];
  --*((_DWORD *)this + 874);
  if ( !v5 || *(_BYTE *)(v5 + 72) )
    (*(void (__fastcall **)(unsigned __int8 *, LocalPlayer *))(*(_DWORD *)v4 + 8))(v4, this);
  if ( (*(int (__fastcall **)(LocalPlayer *))(*(_DWORD *)this + 228))(this) && *((float *)this + 50) < 0.2 )
    *((_DWORD *)this + 50) = 1045220557;
  v9 = *((unsigned __int8 *)this + 3198);
  *((_DWORD *)this + 748) = 1065353216;
  if ( v9 )
  {
    if ( !v8 && v7[16] )
    {
      if ( *((int *)this + 874) <= 0 )
      {
        *((_DWORD *)this + 874) = 7;
      }
      else
      {
        v10 = *((_BYTE *)this + 3197);
        *((_DWORD *)this + 874) = 0;
        *((_BYTE *)this + 3197) = v10 ^ 1;
      }
    }
    if ( Abilities::isFlying((LocalPlayer *)((char *)this + 3196)) )
    {
      v13 = fabsf(*((float *)v7 + 1));
      v14 = fabsf(*((float *)v7 + 2));
      if ( v14 >= v13 )
        v13 = v14;
      if ( v13 < 0.01 )
        *((_DWORD *)this + 748) = 1061158912;
      if ( v7[13] )
        *((float *)this + 19) = *((float *)this + 19) + 0.15;
      if ( v7[14] )
        *((float *)this + 19) = *((float *)this + 19) - 0.15;
    }
  }
  if ( Player::isUsingItem(this) )
  {
    v11 = *((float *)v7 + 2) * 0.35;
    *((float *)v7 + 1) = *((float *)v7 + 1) * 0.35;
    *((float *)v7 + 2) = v11;
  }
  Mob::aiStep(this);
  Player::aiStep(this);
  *((_DWORD *)this + 87) = *((_DWORD *)this + 21);
  result = Mob::interpolateOnly(this);
  if ( result )
    return (*(int (__fastcall **)(LocalPlayer *))(*(_DWORD *)this + 628))(this);
  return result;
}


// ===== DATA _ZTV11LocalPlayer @ 0x431bc0 =====
// hex: 0000000000000000e5a91d0049aa1d00d5dd2b0079c82d003d461c00fd1c1c00
// ===== DATA _ZTV11LocalPlayer_ptr @ 0x48223c =====
// hex: c01b430000fa4200fc21fa00c021fa00a821fa00b421fa00cc21fa00b8314300
