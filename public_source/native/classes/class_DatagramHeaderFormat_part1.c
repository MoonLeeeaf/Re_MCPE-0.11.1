// ===== _ZN20DatagramHeaderFormat9SerializeEPN6RakNet9BitStreamE @ 0x3310e8 =====
RakNet::BitStream *__fastcall DatagramHeaderFormat::Serialize(
        DatagramHeaderFormat *this,
        RakNet::BitStream *a2,
        int a3)
{
  RakNet::BitStream *result; // r0
  const unsigned __int8 *v6; // r5
  unsigned int v7; // r3
  RakNet::BitStream *v8; // r0
  _DWORD v9[2]; // [sp+4h] [bp-8h] BYREF

  v9[0] = a2;
  v9[1] = a3;
  RakNet::BitStream::Write1(a2);
  if ( *((_BYTE *)this + 8) )
  {
    RakNet::BitStream::Write1(a2);
    sub_330C60(a2, *((unsigned __int8 *)this + 11));
    result = (RakNet::BitStream *)sub_330C44(a2);
    if ( *((_BYTE *)this + 11) )
    {
      v6 = (const unsigned __int8 *)this + 4;
      if ( !RakNet::BitStream::IsNetworkOrder(result) )
      {
        v8 = (RakNet::BitStream *)v6;
        v6 = (const unsigned __int8 *)v9;
        RakNet::BitStream::ReverseBytes(v8, (unsigned __int8 *)v9, (unsigned __int8 *)byte_4, v7);
      }
      return (RakNet::BitStream *)RakNet::BitStream::WriteBits(a2, v6, 0x20u, 1);
    }
  }
  else if ( *((_BYTE *)this + 9) )
  {
    RakNet::BitStream::Write0(a2);
    return (RakNet::BitStream *)RakNet::BitStream::Write1(a2);
  }
  else
  {
    RakNet::BitStream::Write0(a2);
    RakNet::BitStream::Write0(a2);
    sub_330C60(a2, *((unsigned __int8 *)this + 10));
    sub_330C60(a2, *((unsigned __int8 *)this + 12));
    sub_330C60(a2, *((unsigned __int8 *)this + 13));
    sub_330C44(a2);
    return (RakNet::BitStream *)RakNet::BitStream::Write<RakNet::uint24_t>((unsigned int *)a2, this);
  }
  return result;
}


// ===== _ZN20DatagramHeaderFormat11DeserializeEPN6RakNet9BitStreamE @ 0x33117a =====
unsigned __int8 *__fastcall DatagramHeaderFormat::Deserialize(DatagramHeaderFormat *this, RakNet::BitStream *a2)
{
  unsigned __int8 *result; // r0
  unsigned __int8 *v5; // r4
  unsigned int v6; // r3
  RakNet::BitStream *s; // [sp+4h] [bp-4h] BYREF

  s = a2;
  RakNet::BitStream::Read<bool>(a2, (bool *)this + 14);
  RakNet::BitStream::Read<bool>(a2, (bool *)this + 8);
  if ( *((_BYTE *)this + 8) )
  {
    *((_BYTE *)this + 9) = 0;
    *((_BYTE *)this + 10) = 0;
    RakNet::BitStream::Read<bool>(a2, (bool *)this + 11);
    result = (unsigned __int8 *)sub_330C52((_DWORD *)a2 + 2);
    if ( *((_BYTE *)this + 11) )
    {
      v5 = (unsigned __int8 *)this + 4;
      if ( RakNet::BitStream::IsNetworkOrder((RakNet::BitStream *)result) )
      {
        return (unsigned __int8 *)RakNet::BitStream::ReadBits(a2, v5, 0x20u, 1);
      }
      else
      {
        result = (unsigned __int8 *)RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)&s, 0x20u, 1);
        if ( result )
          return RakNet::BitStream::ReverseBytes((RakNet::BitStream *)&s, v5, (unsigned __int8 *)byte_4, v6);
      }
    }
  }
  else
  {
    result = (unsigned __int8 *)RakNet::BitStream::Read<bool>(a2, (bool *)this + 9);
    if ( *((_BYTE *)this + 9) )
    {
      *((_BYTE *)this + 10) = 0;
    }
    else
    {
      RakNet::BitStream::Read<bool>(a2, (bool *)this + 10);
      RakNet::BitStream::Read<bool>(a2, (bool *)this + 12);
      RakNet::BitStream::Read<bool>(a2, (bool *)this + 13);
      sub_330C52((_DWORD *)a2 + 2);
      return (unsigned __int8 *)RakNet::BitStream::Read<RakNet::uint24_t>(a2, this);
    }
  }
  return result;
}


