// ===== _ZN10PacketUtil17Rot_degreesToCharEf @ 0x2941b0 =====
int __fastcall PacketUtil::Rot_degreesToChar(PacketUtil *this, float a2)
{
  return (char)(int)(float)(*(float *)&this * 0.71111);
}


// ===== _ZN10PacketUtil17Rot_charToDegreesEa @ 0x2941cc =====
float __fastcall PacketUtil::Rot_charToDegrees(PacketUtil *this, signed __int8 a2)
{
  return (float)(int)this * 1.4062;
}


// ===== _ZN10PacketUtil16Rot_entityToCharEPK6EntityRaS3_ @ 0x2941e8 =====
int __fastcall PacketUtil::Rot_entityToChar(PacketUtil **this, const Entity *a2, signed __int8 *a3, signed __int8 *a4)
{
  float v6; // r1
  int result; // r0

  *a3 = PacketUtil::Rot_degreesToChar(*(this + 22), *(float *)&a2);
  result = PacketUtil::Rot_degreesToChar(*(this + 21), v6);
  *(_BYTE *)a2 = result;
  return result;
}


// ===== _ZN10PacketUtil16Rot_charToEntityEP6Entityaa @ 0x294204 =====
float __fastcall PacketUtil::Rot_charToEntity(PacketUtil *this, Entity *a2, PacketUtil *a3, signed __int8 a4)
{
  float v6; // r0
  signed __int8 v7; // r1
  float result; // r0

  v6 = PacketUtil::Rot_charToDegrees(a3, (signed __int8)a2);
  *((float *)this + 24) = v6;
  *((float *)this + 22) = v6;
  result = PacketUtil::Rot_charToDegrees(a2, v7);
  *((float *)this + 23) = result;
  *((float *)this + 21) = result;
  return result;
}


// ===== _ZN10PacketUtil17writeItemInstanceERK12ItemInstancePN6RakNet9BitStreamE @ 0x294224 =====
int __fastcall PacketUtil::writeItemInstance(PacketUtil *this, const ItemInstance *a2, RakNet::BitStream *a3)
{
  __int16 Id; // r0
  RakNet::BitStream *v7; // r0
  RakNet::BitStream *v8; // r0
  unsigned __int8 v9[8]; // [sp+0h] [bp-1Ch] BYREF
  unsigned __int8 v10[8]; // [sp+8h] [bp-14h] BYREF
  unsigned __int8 v11[4]; // [sp+10h] [bp-Ch] BYREF
  unsigned __int8 v12[8]; // [sp+14h] [bp-8h] BYREF

  Id = ItemInstance::getId(this);
  v9[0] = *(_BYTE *)this;
  *(_WORD *)v10 = Id;
  *(_WORD *)v11 = ItemInstance::getAuxValue(this);
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v7 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v7 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v7);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    RakNet::BitStream::WriteBits(a2, v10, 0x10u, 1);
  }
  else
  {
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)v10, v12, (unsigned __int8 *)&dword_0 + 2, 0);
    RakNet::BitStream::WriteBits(a2, v12, 0x10u, 1);
  }
  RakNet::BitStream::WriteBits(a2, v9, 8u, 1);
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v8 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v8 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v8);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
    return RakNet::BitStream::WriteBits(a2, v11, 0x10u, 1);
  RakNet::BitStream::ReverseBytes((RakNet::BitStream *)v11, v12, (unsigned __int8 *)&dword_0 + 2, 0);
  return RakNet::BitStream::WriteBits(a2, v12, 0x10u, 1);
}


// ===== _ZN10PacketUtil16readItemInstanceEPN6RakNet9BitStreamE @ 0x294304 =====
PacketUtil *__fastcall PacketUtil::readItemInstance(PacketUtil *this, RakNet::BitStream *a2)
{
  unsigned int v4; // r3
  unsigned int v5; // r3
  RakNet::BitStream *v7; // r0
  RakNet::BitStream *v8; // r0
  int v9; // [sp+0h] [bp-28h] BYREF
  __int16 v10[4]; // [sp+8h] [bp-20h] BYREF
  __int16 v11[4]; // [sp+10h] [bp-18h] BYREF
  unsigned __int8 s[16]; // [sp+18h] [bp-10h] BYREF

  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v8 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v8 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v8);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)v10, 0x10u, 1);
  }
  else if ( RakNet::BitStream::ReadBits(a2, s, 0x10u, 1) )
  {
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, (unsigned __int8 *)v10, (unsigned __int8 *)&dword_0 + 2, v4);
  }
  RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)&v9, 8u, 1);
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v7 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v7 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v7);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)v11, 0x10u, 1);
  }
  else if ( RakNet::BitStream::ReadBits(a2, s, 0x10u, 1) )
  {
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, (unsigned __int8 *)v11, (unsigned __int8 *)&dword_0 + 2, v5);
  }
  ItemInstance::ItemInstance((ItemInstance *)s, v10[0], v9, v11[0]);
  if ( s[12] )
    ItemInstance::ItemInstance(this, (const ItemInstance *)s);
  else
    ItemInstance::ItemInstance(this, 0);
  return this;
}


