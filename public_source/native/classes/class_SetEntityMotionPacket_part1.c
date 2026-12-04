// ===== _ZN21SetEntityMotionPacketD2Ev @ 0x20e78c =====
// Alternative name is '_ZN21SetEntityMotionPacketD1Ev'
void __fastcall SetEntityMotionPacket::~SetEntityMotionPacket(SetEntityMotionPacket *this)
{
  void *v2; // r0

  v2 = (void *)*((_DWORD *)this + 4);
  *(_DWORD *)this = &off_4345F8;
  if ( v2 )
    operator delete(v2);
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN21SetEntityMotionPacketD0Ev @ 0x20e7bc =====
void __fastcall SetEntityMotionPacket::~SetEntityMotionPacket(SetEntityMotionPacket *this)
{
  void *v2; // r0

  v2 = (void *)*((_DWORD *)this + 4);
  *(_DWORD *)this = &off_4345F8;
  if ( v2 )
    operator delete(v2);
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN21SetEntityMotionPacket4readEPN6RakNet9BitStreamE @ 0x23ef08 =====
int __fastcall SetEntityMotionPacket::read(SetEntityMotionPacket *this, RakNet::BitStream *a2)
{
  int result; // r0
  unsigned int i; // r9
  unsigned int v6; // r3
  unsigned int v7; // r3
  _DWORD *v8; // r12
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int v12; // r1
  RakNet::BitStream *v13; // r0
  RakNet::BitStream *v14; // r0
  unsigned int v15; // [sp+18h] [bp-34h] BYREF
  unsigned __int8 v16[4]; // [sp+1Ch] [bp-30h] BYREF
  unsigned __int8 v17[4]; // [sp+20h] [bp-2Ch] BYREF
  int v18; // [sp+24h] [bp-28h]
  unsigned __int8 v19[4]; // [sp+28h] [bp-24h] BYREF
  unsigned __int8 v20[4]; // [sp+2Ch] [bp-20h] BYREF
  unsigned __int8 v21[4]; // [sp+30h] [bp-1Ch] BYREF
  int v22; // [sp+34h] [bp-18h]
  unsigned __int8 s[8]; // [sp+3Ch] [bp-10h] BYREF

  v15 = 0;
  result = RakNet::BitStream::Read<unsigned int>(a2, (unsigned __int8 *)&v15);
  if ( v15 )
  {
    for ( i = 0; v15 > i; ++i )
    {
      *(_DWORD *)v17 = -1;
      v18 = -1;
      *(_DWORD *)v19 = 0;
      *(_DWORD *)v20 = 0;
      *(_DWORD *)v21 = 0;
      if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
      {
        v14 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
        if ( v14 )
        {
          RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v14);
          _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
        }
      }
      if ( RakNet::BitStream::IsNetworkOrder(void)::r )
      {
        RakNet::BitStream::ReadBits(a2, v17, 0x40u, 1);
        if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) != 0 )
          goto LABEL_6;
      }
      else
      {
        if ( RakNet::BitStream::ReadBits(a2, s, 0x40u, 1) )
          RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, v17, (unsigned __int8 *)&byte_8, v6);
        if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) != 0 )
        {
LABEL_6:
          if ( !RakNet::BitStream::IsNetworkOrder(void)::r )
            goto LABEL_7;
          goto LABEL_19;
        }
      }
      v13 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
      if ( !v13 )
        goto LABEL_6;
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v13);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
      if ( !RakNet::BitStream::IsNetworkOrder(void)::r )
      {
LABEL_7:
        if ( RakNet::BitStream::ReadBits(a2, v16, 0x20u, 1) )
          RakNet::BitStream::ReverseBytes((RakNet::BitStream *)v16, v19, (unsigned __int8 *)byte_4, v7);
        goto LABEL_9;
      }
LABEL_19:
      RakNet::BitStream::ReadBits(a2, v19, 0x20u, 1);
LABEL_9:
      RakNet::BitStream::Read<float>(a2, v20);
      result = RakNet::BitStream::Read<float>(a2, v21);
      v8 = (_DWORD *)*((_DWORD *)this + 5);
      if ( v8 == *((_DWORD **)this + 6) )
      {
        std::vector<SetEntityMotionPacketData>::_M_emplace_back_aux<SetEntityMotionPacketData&>(
          (void **)this + 4,
          (int *)v17);
      }
      else
      {
        if ( v8 )
        {
          v9 = v18;
          v10 = *(_DWORD *)v19;
          v11 = *(_DWORD *)v20;
          *v8 = *(_DWORD *)v17;
          v8[1] = v9;
          v8[2] = v10;
          v8[3] = v11;
          result = *(_DWORD *)v21;
          v12 = v22;
          v8[4] = *(_DWORD *)v21;
          v8[5] = v12;
        }
        *((_DWORD *)this + 5) = v8 + 6;
      }
    }
  }
  return result;
}


// ===== DATA _ZTV21SetEntityMotionPacket @ 0x4345f0 =====
// hex: 00000000000000008de72000bde72000ddda2000e142210009ef2300e1da2000
// ===== DATA _ZTV21SetEntityMotionPacket_ptr @ 0x4825ec =====
// hex: f0454300d0474300f0644300e84e4300d85e4300e8654300b047430010484300
