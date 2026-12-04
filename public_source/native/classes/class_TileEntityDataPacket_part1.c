// ===== _ZN20TileEntityDataPacket4readEPN6RakNet9BitStreamE @ 0x2a2ccc =====
_DWORD *__fastcall TileEntityDataPacket::read(TileEntityDataPacket *this, RakNet::BitStream *a2)
{
  unsigned int v4; // r3
  _DWORD *result; // r0
  RakNet::BitStream *v6; // r0
  unsigned __int8 v7[4]; // [sp+0h] [bp-14h] BYREF
  _DWORD *v8; // [sp+4h] [bp-10h] BYREF
  unsigned __int8 s[4]; // [sp+8h] [bp-Ch] BYREF
  RakNet::BitStream *v10; // [sp+Ch] [bp-8h]

  RakNet::BitStream::Read<int>(a2, (unsigned __int8 *)this + 16);
  RakNet::BitStream::ReadBits(a2, v7, 8u, 1);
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
    RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)this + 24, 0x20u, 1);
  }
  else if ( RakNet::BitStream::ReadBits(a2, s, 0x20u, 1) )
  {
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, (unsigned __int8 *)this + 24, (unsigned __int8 *)byte_4, v4);
  }
  *((_DWORD *)this + 5) = v7[0];
  v10 = a2;
  *(_DWORD *)s = &off_427C00;
  NbtIo::read((NbtIo *)&v8, (IDataInput *)s);
  CompoundTag::operator=((int)this + 28, v8);
  result = v8;
  if ( v8 )
    return (_DWORD *)(*(int (__fastcall **)(_DWORD *))(*v8 + 4))(v8);
  return result;
}


// ===== _ZN20TileEntityDataPacketD2Ev @ 0x2aec90 =====
// Alternative name is '_ZN20TileEntityDataPacketD1Ev'
void __fastcall TileEntityDataPacket::~TileEntityDataPacket(TileEntityDataPacket *this)
{
  *(_DWORD *)this = &off_43A880;
  CompoundTag::~CompoundTag((TileEntityDataPacket *)((char *)this + 28));
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN20TileEntityDataPacketD0Ev @ 0x2aecc0 =====
void __fastcall TileEntityDataPacket::~TileEntityDataPacket(TileEntityDataPacket *this)
{
  *(_DWORD *)this = &off_43A880;
  CompoundTag::~CompoundTag((TileEntityDataPacket *)((char *)this + 28));
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== DATA _ZTV20TileEntityDataPacket @ 0x43a878 =====
// hex: 000000000000000091ec2a00c1ec2a00416d280045df2800cd2c2a00456d2800
// ===== DATA _ZTV20TileEntityDataPacket_ptr @ 0x4831b0 =====
// hex: 78a8430018a8430038a8430058a8430098a84300b0a84300c8a84300e0a84300
