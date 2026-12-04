// ===== _ZN13ExplodePacketD2Ev @ 0x252bc0 =====
// Alternative name is '_ZN13ExplodePacketD1Ev'
void __fastcall ExplodePacket::~ExplodePacket(ExplodePacket *this)
{
  void *v2; // r0

  v2 = (void *)*((_DWORD *)this + 8);
  *(_DWORD *)this = &off_438110;
  if ( v2 )
    operator delete(v2);
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN13ExplodePacketD0Ev @ 0x252bf0 =====
void __fastcall ExplodePacket::~ExplodePacket(ExplodePacket *this)
{
  void *v2; // r0

  v2 = (void *)*((_DWORD *)this + 8);
  *(_DWORD *)this = &off_438110;
  if ( v2 )
    operator delete(v2);
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN13ExplodePacket4readEPN6RakNet9BitStreamE @ 0x27c2f4 =====
void __fastcall ExplodePacket::read(ExplodePacket *this, RakNet::BitStream *a2)
{
  char *v2; // r4
  int v5; // r4
  int v6; // r1
  _DWORD *v7; // r3
  _DWORD *v8; // r0
  int v9; // r2
  unsigned __int8 s[8]; // [sp+8h] [bp-34h] BYREF
  char v11[8]; // [sp+10h] [bp-2Ch] BYREF
  char v12[4]; // [sp+18h] [bp-24h] BYREF
  unsigned __int8 v13[4]; // [sp+1Ch] [bp-20h] BYREF
  _DWORD v14[3]; // [sp+20h] [bp-1Ch] BYREF
  int v15[4]; // [sp+2Ch] [bp-10h] BYREF

  v2 = (char *)this + 16;
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)this + 16);
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)this + 20);
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)this + 24);
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)this + 28);
  TilePos::TilePos(v14, v2);
  RakNet::BitStream::Read<int>(a2, v13);
  if ( *(int *)v13 > 0 )
  {
    v5 = 0;
    do
    {
      if ( !RakNet::BitStream::ReadBits(a2, s, 8u, 1)
        || !RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)v11, 8u, 1)
        || !RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)v12, 8u, 1) )
      {
        break;
      }
      v6 = v11[0] + v14[1];
      v7 = (_DWORD *)*((_DWORD *)this + 9);
      v8 = (_DWORD *)*((_DWORD *)this + 10);
      v15[0] = (char)s[0] + v14[0];
      v9 = v14[2] + v12[0];
      v15[1] = v6;
      v15[2] = v9;
      if ( v7 == v8 )
      {
        std::vector<TilePos>::_M_emplace_back_aux<TilePos>((_DWORD *)this + 8, v15);
      }
      else
      {
        if ( v7 )
        {
          *v7 = (char)s[0] + v14[0];
          v7[1] = v6;
          v7[2] = v9;
        }
        *((_DWORD *)this + 9) = v7 + 3;
      }
      ++v5;
    }
    while ( *(int *)v13 > v5 );
  }
}


// ===== DATA _ZTV13ExplodePacket @ 0x438108 =====
// hex: 0000000000000000c12b2500f12b2500dd222500a19a2500f5c22700e1222500
// ===== DATA _ZTV13ExplodePacket_ptr @ 0x482e80 =====
// hex: 08814300e8974300bdd32500d15b250051472800095c2500688c430048924300
