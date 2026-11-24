// ===== _ZN19FullChunkDataPacketD2Ev @ 0x19ad48 =====
// Alternative name is '_ZN19FullChunkDataPacketD1Ev'
void __fastcall FullChunkDataPacket::~FullChunkDataPacket(FullChunkDataPacket *this)
{
  int v2; // r3
  void *v3; // r0
  unsigned int *v4; // r3
  int v5; // r2

  v2 = *((_DWORD *)this + 6);
  v3 = (void *)(v2 - 12);
  *(_DWORD *)this = &off_42A9A8;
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


// ===== _ZN19FullChunkDataPacketD0Ev @ 0x19afd0 =====
void __fastcall FullChunkDataPacket::~FullChunkDataPacket(FullChunkDataPacket *this)
{
  int v2; // r3
  void *v3; // r0
  unsigned int *v4; // r3
  int v5; // r2

  v2 = *((_DWORD *)this + 6);
  v3 = (void *)(v2 - 12);
  *(_DWORD *)this = &off_42A9A8;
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


// ===== _ZN19FullChunkDataPacket4readEPN6RakNet9BitStreamE @ 0x19b518 =====
int __fastcall FullChunkDataPacket::read(char **this, RakNet::BitStream *a2)
{
  unsigned __int8 *v3; // r8
  unsigned int v5; // r3
  unsigned __int8 *v6; // r8
  unsigned int v7; // r3
  int result; // r0
  unsigned int v9; // r3
  RakNet::BitStream *v10; // r0
  RakNet::BitStream *v11; // r0
  RakNet::BitStream *v12; // r0
  unsigned int v13; // [sp+0h] [bp-Ch] BYREF
  unsigned __int8 s[8]; // [sp+4h] [bp-8h] BYREF

  v3 = (unsigned __int8 *)(this + 4);
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v12 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v12 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v12);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    RakNet::BitStream::ReadBits(a2, v3, 0x20u, 1);
    v6 = (unsigned __int8 *)(this + 5);
    if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) != 0 )
      goto LABEL_6;
    goto LABEL_20;
  }
  if ( RakNet::BitStream::ReadBits(a2, s, 0x20u, 1) )
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, v3, (unsigned __int8 *)byte_4, v5);
  v6 = (unsigned __int8 *)(this + 5);
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
LABEL_20:
    v11 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v11 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v11);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
LABEL_6:
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    RakNet::BitStream::ReadBits(a2, v6, 0x20u, 1);
    if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) != 0 )
      goto LABEL_10;
    goto LABEL_17;
  }
  if ( RakNet::BitStream::ReadBits(a2, s, 0x20u, 1) )
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, v6, (unsigned __int8 *)byte_4, v7);
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
LABEL_17:
    v10 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v10 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v10);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
LABEL_10:
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    result = RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)&v13, 0x20u, 1);
  }
  else
  {
    result = RakNet::BitStream::ReadBits(a2, s, 0x20u, 1);
    if ( result )
      result = RakNet::BitStream::ReverseBytes(
                 (RakNet::BitStream *)s,
                 (unsigned __int8 *)&v13,
                 (unsigned __int8 *)byte_4,
                 v9);
  }
  if ( (int)v13 <= 8 * (*(_DWORD *)a2 - *((_DWORD *)a2 + 2)) )
  {
    ((void (__fastcall *)(char **))loc_3AB744)(this + 6);
    return RakNet::BitStream::Read(a2, *(this + 6), v13);
  }
  return result;
}


// ===== DATA _ZTV19FullChunkDataPacket @ 0x42a9a0 =====
// hex: 000000000000000049ad1900d1af19003d631900b9b3190019b5190041631900
// ===== DATA _ZTV19FullChunkDataPacket_ptr @ 0x481cec =====
// hex: a0a9420058ce420088d94300a4bcf500e0a9420078e54300b0bc420078b54200
