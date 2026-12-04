// ===== _ZN12RemotePlayer9tickWorldERK4Tick @ 0x1c45c4 =====
int __fastcall RemotePlayer::tickWorld(TileSource **a1)
{
  Entity::tick((Entity *)a1, a1[12]);
  return 0;
}


// ===== _ZN12RemotePlayerD2Ev @ 0x1c45d0 =====
// Alternative name is '_ZN12RemotePlayerD1Ev'
void __fastcall RemotePlayer::~RemotePlayer(RemotePlayer *this)
{
  *(_DWORD *)this = &off_433D08;
  Player::~Player(this);
}


// ===== _ZN12RemotePlayerD0Ev @ 0x1c45f0 =====
void __fastcall RemotePlayer::~RemotePlayer(RemotePlayer *this)
{
  *(_DWORD *)this = &off_433D08;
  Player::~Player(this);
  operator delete(this);
}


// ===== _ZN12RemotePlayerC1ER10TileSourceR12PacketSenderbRKN6RakNet10RakNetGUIDE @ 0x1ed410 =====
// Alternative name is '_ZN12RemotePlayerC2ER10TileSourceR12PacketSenderbRKN6RakNet10RakNetGUIDE'
void __fastcall RemotePlayer::RemotePlayer(
        RemotePlayer *this,
        TileSource *a2,
        PacketSender *a3,
        bool a4,
        const RakNet::RakNetGUID *a5)
{
  Level *Level; // r0

  Level = (Level *)TileSource::getLevel(a2);
  Player::Player(this, Level, a3, a4, a5);
  *((_DWORD *)this + 12) = a2;
  *((_BYTE *)this + 3443) = 0;
  *(_DWORD *)this = &off_433D08;
  *((_BYTE *)this + 3260) = 1;
}


// ===== _ZN12RemotePlayer10normalTickEv @ 0x20c344 =====
int __fastcall RemotePlayer::normalTick(RemotePlayer *this)
{
  int result; // r0
  int v3; // r0
  ItemInstance *v4; // r0
  ItemInstance *v5; // r5
  int MaxUseDuration; // r0
  _BYTE v7[16]; // [sp+0h] [bp-10h] BYREF

  Player::normalTick(this);
  if ( *((int *)this + 91) > 0 )
  {
    *((_DWORD *)this + 96) = 0;
    *((_BYTE *)this + 275) = 0;
  }
  if ( *((_BYTE *)this + 3443) )
  {
LABEL_4:
    if ( !Entity::getStatusFlag(this, 4) )
    {
      Player::stopUsingItem(this);
      *((_BYTE *)this + 3443) = 0;
    }
    goto LABEL_6;
  }
  if ( !Entity::getStatusFlag(this, 4) )
  {
    if ( !*((_BYTE *)this + 3443) )
      goto LABEL_6;
    goto LABEL_4;
  }
  v3 = *((_DWORD *)this + 814);
  *((_BYTE *)this + 3443) = 1;
  v4 = (ItemInstance *)(*(int (__fastcall **)(int, int))(*(_DWORD *)v3 + 8))(v3, 9);
  v5 = v4;
  if ( v4 && *((_DWORD *)v4 + 1) )
  {
    ItemInstance::ItemInstance((ItemInstance *)v7, v4);
    MaxUseDuration = ItemInstance::getMaxUseDuration(v5);
    Player::startUsingItem(this, v7, MaxUseDuration);
  }
LABEL_6:
  result = ItemInstance::isNull((RemotePlayer *)((char *)this + 3324));
  if ( !result )
    --*((_DWORD *)this + 835);
  return result;
}


// ===== _ZN12RemotePlayer6aiStepEv @ 0x20c5dc =====
int __fastcall RemotePlayer::aiStep(RemotePlayer *this)
{
  Mob::updateAttackAnim(this);
  return Player::aiStep(this);
}


// ===== DATA _ZTV12RemotePlayer @ 0x433d00 =====
// hex: 0000000000000000d1451c00f1451c00d5dd2b0079c82d00e9b12c0039f72a00
// ===== DATA _ZTV12RemotePlayer_ptr @ 0x4820d0 =====
// hex: 003d4300f0d64300d8fa4200583c430038fe420020fd420098fc420050fc4200
