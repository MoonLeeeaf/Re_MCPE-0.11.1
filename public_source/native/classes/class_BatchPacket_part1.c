// ===== _ZN11BatchPacket4readEPN6RakNet9BitStreamE @ 0x2561ec =====
int __fastcall BatchPacket::read(char **this, RakNet::BitStream *a2)
{
  unsigned int v4; // r3
  RakNet::BitStream *v6; // r0
  unsigned int v7; // [sp+0h] [bp-Ch] BYREF
  unsigned __int8 s[8]; // [sp+4h] [bp-8h] BYREF

  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v6 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v6 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v6);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)&v7, 0x20u, 1);
  }
  else if ( RakNet::BitStream::ReadBits(a2, s, 0x20u, 1) )
  {
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, (unsigned __int8 *)&v7, (unsigned __int8 *)byte_4, v4);
  }
  ((void (__fastcall *)(char **, unsigned int, _DWORD))loc_3AB744)(this + 4, v7, 0);
  return RakNet::BitStream::Read(a2, *(this + 4), v7);
}


// ===== _ZN11BatchPacketD2Ev @ 0x258824 =====
// Alternative name is '_ZN11BatchPacketD1Ev'
void __fastcall BatchPacket::~BatchPacket(BatchPacket *this)
{
  int v2; // r3
  void *v3; // r0
  int v4; // r3
  void *v5; // r0
  unsigned int *v6; // r3
  int v7; // r2
  unsigned int *v8; // r3
  int v9; // r2

  v2 = *((_DWORD *)this + 5);
  v3 = (void *)(v2 - 12);
  *(_DWORD *)this = &off_438CB8;
  if ( (int *)(v2 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v2 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v3);
  }
  v4 = *((_DWORD *)this + 4);
  v5 = (void *)(v4 - 12);
  if ( (int *)(v4 - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v4 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v5);
  }
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN11BatchPacketD0Ev @ 0x258b5c =====
void __fastcall BatchPacket::~BatchPacket(BatchPacket *this)
{
  int v2; // r3
  void *v3; // r0
  int v4; // r3
  void *v5; // r0
  unsigned int *v6; // r3
  int v7; // r2
  unsigned int *v8; // r3
  int v9; // r2

  v2 = *((_DWORD *)this + 5);
  v3 = (void *)(v2 - 12);
  *(_DWORD *)this = &off_438CB8;
  if ( (int *)(v2 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v2 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v3);
  }
  v4 = *((_DWORD *)this + 4);
  v5 = (void *)(v4 - 12);
  if ( (int *)(v4 - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v4 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v5);
  }
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN11BatchPacket3addEP6Packet @ 0x2644fc =====
void __fastcall BatchPacket::add(BatchPacket *this, Packet *a2)
{
  _DWORD v4[69]; // [sp+0h] [bp-11Ch] BYREF

  RakNet::BitStream::BitStream((RakNet::BitStream *)v4);
  (*(void (__fastcall **)(Packet *, _DWORD *))(*(_DWORD *)a2 + 12))(a2, v4);
  sub_3AB500((char *)this + 20, (const char *)v4[3], (unsigned int)(v4[0] + 7) >> 3);
  RakNet::BitStream::~BitStream((RakNet::BitStream *)v4);
}


// ===== _ZN11BatchPacket8compressEv @ 0x264550 =====
int __fastcall BatchPacket::compress(BatchPacket *this)
{
  int v2; // r1
  unsigned int v3; // r9
  int v4; // r8
  int result; // r0
  int v6; // r3
  __int64 v7; // r4
  unsigned int v8; // r3

  v2 = *((_DWORD *)this + 5);
  v3 = *(_DWORD *)(v2 - 12);
  v4 = BatchPacket::compressor;
  result = (*(int (__fastcall **)(int, int, unsigned int, char *))(*(_DWORD *)BatchPacket::compressor + 8))(
             BatchPacket::compressor,
             v2,
             v3,
             (char *)this + 16);
  v6 = *((_DWORD *)this + 4);
  v7 = *(_QWORD *)(v4 + 16);
  v8 = *(_DWORD *)(v6 - 12);
  *(_QWORD *)(v4 + 8) += v3;
  *(_QWORD *)(v4 + 16) = v7 + v8;
  return result;
}


// ===== _ZN11BatchPacket10decompressEv @ 0x2645a8 =====
int __fastcall BatchPacket::decompress(BatchPacket *this)
{
  return (*(int (__fastcall **)(int, _DWORD, _DWORD, char *))(*(_DWORD *)BatchPacket::compressor + 12))(
           BatchPacket::compressor,
           *((_DWORD *)this + 4),
           *(_DWORD *)(*((_DWORD *)this + 4) - 12),
           (char *)this + 20);
}


// ===== DATA _ZTV11BatchPacket @ 0x438cb0 =====
// hex: 0000000000000000258825005d8b25006d1925004d642500ed612500c5412500
// ===== DATA _ZTV11BatchPacket_ptr @ 0x4819b8 =====
// hex: b08c4300e0adf500f8adf500c8adf50064aaf50090a2420048cbf900eccbf900
// ===== DATA _ZN11BatchPacket10compressorE_ptr @ 0x482f8c =====
// hex: a00bfa00c89f430028814300187943006c27fa00b8fd3e0008f73e00e0a04300
// ===== DATA _ZN11BatchPacket10compressorE @ 0xfa0ba0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
