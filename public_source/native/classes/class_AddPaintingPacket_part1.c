// ===== _ZN17AddPaintingPacketD2Ev @ 0x213124 =====
// Alternative name is '_ZN17AddPaintingPacketD1Ev'
void __fastcall AddPaintingPacket::~AddPaintingPacket(AddPaintingPacket *this)
{
  int v2; // r3
  void *v3; // r0
  unsigned int *v4; // r3
  int v5; // r2

  v2 = *((_DWORD *)this + 10);
  v3 = (void *)(v2 - 12);
  *(_DWORD *)this = &off_434658;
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
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN17AddPaintingPacketD0Ev @ 0x213db8 =====
void __fastcall AddPaintingPacket::~AddPaintingPacket(AddPaintingPacket *this)
{
  int v2; // r3
  void *v3; // r0
  unsigned int *v4; // r3
  int v5; // r2

  v2 = *((_DWORD *)this + 10);
  v3 = (void *)(v2 - 12);
  *(_DWORD *)this = &off_434658;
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
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN17AddPaintingPacket4readEPN6RakNet9BitStreamE @ 0x238f2c =====
void __fastcall AddPaintingPacket::read(AddPaintingPacket *this, RakNet::BitStream *a2)
{
  void *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  int v7; // [sp+0h] [bp-14h] BYREF
  int v8; // [sp+8h] [bp-Ch] BYREF
  _DWORD v9[2]; // [sp+Ch] [bp-8h] BYREF

  RakNet::BitStream::Read<EntityUniqueID>(a2, (unsigned __int8 *)this + 16);
  RakNet::BitStream::Read<int>(a2, (unsigned __int8 *)this + 24);
  RakNet::BitStream::Read<int>(a2, (unsigned __int8 *)this + 28);
  RakNet::BitStream::Read<int>(a2, (unsigned __int8 *)this + 32);
  RakNet::BitStream::Read<int>(a2, (unsigned __int8 *)this + 36);
  RakNet::RakString::RakString((RakNet::RakString *)&v8);
  RakNet::RakString::Deserialize((RakNet::RakString *)&v8, a2);
  sub_3AC20C(v9, *(_DWORD *)(v8 + 16), &v7);
  sub_3A9DD0((char *)this + 40, v9);
  v4 = (void *)(v9[0] - 12);
  if ( (int *)(v9[0] - 12) != &dword_FAFC38 )
  {
    v5 = (unsigned int *)(v9[0] - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v4);
  }
  RakNet::RakString::~RakString((RakNet::RakString *)&v8);
}


// ===== DATA _ZTV17AddPaintingPacket @ 0x434650 =====
// hex: 000000000000000025312100b93d2100a1db2000994921002d8f2300a5db2000
// ===== DATA _ZTV17AddPaintingPacket_ptr @ 0x482658 =====
// hex: 50464300e8434300884d4300385d430010524300e04f4300b054430070464300
