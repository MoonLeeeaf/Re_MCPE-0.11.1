// ===== _ZN11LoginPacketD2Ev @ 0x19b038 =====
// Alternative name is '_ZN11LoginPacketD1Ev'
void __fastcall LoginPacket::~LoginPacket(LoginPacket *this)
{
  int v2; // r3
  void *v3; // r0
  unsigned int *v4; // r3
  int v5; // r2

  v2 = *((_DWORD *)this + 9);
  v3 = (void *)(v2 - 12);
  *(_DWORD *)this = &off_42A9E8;
  if ( (int *)(v2 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v2 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
  RakNet::RakString::~RakString((LoginPacket *)((char *)this + 16));
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN11LoginPacketD0Ev @ 0x19b670 =====
void __fastcall LoginPacket::~LoginPacket(LoginPacket *this)
{
  int v2; // r3
  void *v3; // r0
  unsigned int *v4; // r3
  int v5; // r2

  v2 = *((_DWORD *)this + 9);
  v3 = (void *)(v2 - 12);
  *(_DWORD *)this = &off_42A9E8;
  if ( (int *)(v2 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v2 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
  RakNet::RakString::~RakString((LoginPacket *)((char *)this + 16));
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN11LoginPacket4readEPN6RakNet9BitStreamE @ 0x1abd68 =====
int __fastcall LoginPacket::read(LoginPacket *this, RakNet::BitStream *a2)
{
  int result; // r0
  unsigned __int8 v5[8]; // [sp+0h] [bp-10h] BYREF
  unsigned int v6; // [sp+8h] [bp-8h] BYREF

  result = RakNet::RakString::Deserialize((LoginPacket *)((char *)this + 16), a2);
  if ( *(_DWORD *)a2 != *((_DWORD *)a2 + 2) )
  {
    RakNet::BitStream::Read<int>(a2, (unsigned __int8 *)this + 24);
    result = RakNet::BitStream::Read<int>(a2, (unsigned __int8 *)this + 28);
  }
  if ( *((_DWORD *)this + 6) == 27 )
  {
    RakNet::BitStream::Read<unsigned int>(a2, (unsigned __int8 *)this + 20);
    RakNet::BitStream::ReadBits(a2, v5, 8u, 1);
    LOWORD(v6) = 0;
    *((_BYTE *)this + 32) = v5[0] != 0;
    result = RakNet::BitStream::Read<unsigned short>(a2, (unsigned __int8 *)&v6);
    if ( *(_DWORD *)a2 - *((_DWORD *)a2 + 2) >= 8 * (unsigned int)(unsigned __int16)v6 )
    {
      ((void (__fastcall *)(char *))loc_3AB744)((char *)this + 36);
      return RakNet::BitStream::Read(a2, *((char **)this + 9), (unsigned __int16)v6);
    }
  }
  else
  {
    *((_DWORD *)a2 + 2) = *(_DWORD *)a2;
  }
  return result;
}


// ===== DATA _ZTV11LoginPacket @ 0x42a9e0 =====
// hex: 000000000000000039b0190071b619006d63190009bd190069bd1a0071631900
// ===== DATA _ZTV11LoginPacket_ptr @ 0x481cfc =====
// hex: e0a9420078e54300b0bc420078b5420070c44200e8b14200a0b64200c0b64200
