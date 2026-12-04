// ===== _ZN12CreativeMode12getPickRangeEv @ 0x25232c =====
int __fastcall CreativeMode::getPickRange(CreativeMode *this)
{
  return 1094713344;
}


// ===== _ZN12CreativeMode13initAbilitiesER9Abilities @ 0x252334 =====
void __fastcall CreativeMode::initAbilities(CreativeMode *this, Abilities *a2)
{
  *((_BYTE *)a2 + 2) = 1;
  *((_BYTE *)a2 + 3) = 1;
  *(_BYTE *)a2 = 1;
}


// ===== _ZN12CreativeMode14isCreativeTypeEv @ 0x252340 =====
int __fastcall CreativeMode::isCreativeType(CreativeMode *this)
{
  return 1;
}


// ===== _ZN12CreativeModeD2Ev @ 0x252864 =====
// Alternative name is '_ZN12CreativeModeD1Ev'
void __fastcall CreativeMode::~CreativeMode(CreativeMode *this)
{
  *(_DWORD *)this = &off_439020;
}


// ===== _ZN12CreativeModeD0Ev @ 0x252a9c =====
void __fastcall CreativeMode::~CreativeMode(CreativeMode *this)
{
  *(_DWORD *)this = &off_439020;
  operator delete(this);
}


// ===== _ZN12CreativeModeC2ER12PacketSenderR5LevelR9Vibration @ 0x269234 =====
// Alternative name is '_ZN12CreativeModeC1ER12PacketSenderR5LevelR9Vibration'
_DWORD *__fastcall CreativeMode::CreativeMode(_DWORD *a1, int a2, int a3, int a4)
{
  GameMode::GameMode(a1, a2, a3, a4);
  *a1 = &off_43A0E8;
  return a1;
}


// ===== _ZN12CreativeMode20creativeDestroyBlockEP6Playeriiia @ 0x269258 =====
int __fastcall CreativeMode::creativeDestroyBlock(Level **this, TileSource **a2, int a3, int a4, int a5, char a6)
{
  Level::extinguishFire(*(this + 4), a2[12], a3, a4, a5, a6);
  return (*((int (__fastcall **)(Level **, TileSource **, int, int, int, _DWORD))*this + 3))(this, a2, a3, a4, a5, a6);
}


// ===== _ZN12CreativeMode17startDestroyBlockEP6Playeriiia @ 0x269290 =====
int __fastcall CreativeMode::startDestroyBlock(Level **this, TileSource **a2, int a3, int a4, int a5, char a6)
{
  int result; // r0

  if ( !(*((int (__fastcall **)(TileSource **))*a2 + 138))(a2)
    || (result = (*((int (__fastcall **)(TileSource **))*a2 + 138))(a2), Item::bow != *(_DWORD *)(result + 4))
    || !Item::bow )
  {
    result = CreativeMode::creativeDestroyBlock(this, a2, a3, a4, a5, a6);
    *(this + 7) = (Level *)(byte_9 + 1);
  }
  return result;
}


// ===== _ZN12CreativeMode20continueDestroyBlockEP6Playeriiia @ 0x2692f4 =====
int __fastcall CreativeMode::continueDestroyBlock(int this, TileSource **a2, int a3, int a4, int a5, char a6)
{
  if ( *(_DWORD *)(this + 28) - 1 <= 0 )
  {
    *(_DWORD *)(this + 28) = 10;
    return CreativeMode::creativeDestroyBlock((Level **)this, a2, a3, a4, a5, a6);
  }
  else
  {
    --*(_DWORD *)(this + 28);
  }
  return this;
}


// ===== _ZN12CreativeMode16releaseUsingItemEP6Player @ 0x26cd44 =====
int __fastcall CreativeMode::releaseUsingItem(CreativeMode *this, Player *a2)
{
  int v4; // r6
  ItemInstance *v5; // r0
  __int16 AuxValue; // r7
  int result; // r0
  int v8; // r0

  if ( !(*(int (__fastcall **)(Player *))(*(_DWORD *)a2 + 552))(a2) )
    return GameMode::releaseUsingItem(this, a2);
  v4 = *(_DWORD *)((*(int (__fastcall **)(Player *))(*(_DWORD *)a2 + 552))(a2) + 4);
  v5 = (ItemInstance *)(*(int (__fastcall **)(Player *))(*(_DWORD *)a2 + 552))(a2);
  AuxValue = ItemInstance::getAuxValue(v5);
  GameMode::releaseUsingItem(this, a2);
  result = (*(int (__fastcall **)(Player *))(*(_DWORD *)a2 + 552))(a2);
  if ( result )
  {
    result = (*(int (__fastcall **)(Player *))(*(_DWORD *)a2 + 552))(a2);
    if ( v4 == *(_DWORD *)(result + 4) )
    {
      if ( v4 )
      {
        v8 = (*(int (__fastcall **)(Player *))(*(_DWORD *)a2 + 552))(a2);
        return ItemInstance::setAuxValue(v8, AuxValue);
      }
    }
  }
  return result;
}


// ===== DATA _ZTV12CreativeMode @ 0x43a0e0 =====
// hex: 0000000000000000652825009d2a25009192260079572600f5922600fd192500
// ===== DATA _ZTV12CreativeMode_ptr @ 0x482fa8 =====
// hex: e0a0430038a1430030a3430048814300308a43002ca2f50070a44300f0a44300
