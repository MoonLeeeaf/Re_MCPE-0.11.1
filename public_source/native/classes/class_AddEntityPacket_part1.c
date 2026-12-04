// ===== _ZN15AddEntityPacketD2Ev @ 0x212330 =====
// Alternative name is '_ZN15AddEntityPacketD1Ev'
void __fastcall AddEntityPacket::~AddEntityPacket(AddEntityPacket *this)
{
  int *v2; // r5
  int *v3; // r7
  int *v4; // r4
  int v5; // r0
  int v6; // t1
  int *v7; // r0
  int *v8; // r4
  int v9; // r0
  int v10; // t1
  void *v11; // r0

  v2 = (int *)*((_DWORD *)this + 7);
  v3 = (int *)*((_DWORD *)this + 8);
  *((_DWORD *)this + 5) = *((_DWORD *)this + 4);
  *(_DWORD *)this = &off_434618;
  if ( v2 == v3 )
  {
    *((_DWORD *)this + 8) = v2;
    v7 = v2;
  }
  else
  {
    v4 = v2;
    do
    {
      v6 = *v4++;
      v5 = v6;
      if ( v6 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
      *(v4 - 1) = 0;
    }
    while ( v3 != v4 );
    v7 = (int *)*((_DWORD *)this + 7);
    *((_DWORD *)this + 8) = v2;
    if ( v2 != v7 )
    {
      v8 = v7;
      do
      {
        v10 = *v8++;
        v9 = v10;
        if ( v10 )
          (*(void (__fastcall **)(int))(*(_DWORD *)v9 + 4))(v9);
        *(v8 - 1) = 0;
      }
      while ( v2 != v8 );
      v7 = (int *)*((_DWORD *)this + 7);
    }
  }
  if ( v7 )
    operator delete(v7);
  v11 = (void *)*((_DWORD *)this + 4);
  if ( v11 )
    operator delete(v11);
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN15AddEntityPacketD0Ev @ 0x2123c0 =====
void __fastcall AddEntityPacket::~AddEntityPacket(AddEntityPacket *this)
{
  int *v2; // r5
  int *v3; // r7
  int *v4; // r4
  int v5; // r0
  int v6; // t1
  int *v7; // r0
  int *v8; // r4
  int v9; // r0
  int v10; // t1
  void *v11; // r0

  v2 = (int *)*((_DWORD *)this + 7);
  v3 = (int *)*((_DWORD *)this + 8);
  *((_DWORD *)this + 5) = *((_DWORD *)this + 4);
  *(_DWORD *)this = &off_434618;
  if ( v2 == v3 )
  {
    *((_DWORD *)this + 8) = v2;
    v7 = v2;
  }
  else
  {
    v4 = v2;
    do
    {
      v6 = *v4++;
      v5 = v6;
      if ( v6 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
      *(v4 - 1) = 0;
    }
    while ( v3 != v4 );
    v7 = (int *)*((_DWORD *)this + 7);
    *((_DWORD *)this + 8) = v2;
    if ( v2 != v7 )
    {
      v8 = v7;
      do
      {
        v10 = *v8++;
        v9 = v10;
        if ( v10 )
          (*(void (__fastcall **)(int))(*(_DWORD *)v9 + 4))(v9);
        *(v8 - 1) = 0;
      }
      while ( v2 != v8 );
      v7 = (int *)*((_DWORD *)this + 7);
    }
  }
  if ( v7 )
    operator delete(v7);
  v11 = (void *)*((_DWORD *)this + 4);
  if ( v11 )
    operator delete(v11);
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN15AddEntityPacketC2ER6Entity @ 0x22df58 =====
// Alternative name is '_ZN15AddEntityPacketC1ER6Entity'
void __fastcall AddEntityPacket::AddEntityPacket(AddEntityPacket *this, Entity *a2)
{
  __int64 *UniqueID; // r0
  int v5; // r1
  __int64 v6; // r2
  int (__fastcall *v7)(Entity *); // r1
  int v8; // r0
  void (__fastcall *v9)(char *, Entity *); // r3

  Packet::Packet(this);
  *(_DWORD *)this = &off_434618;
  Entity::getLinks((AddEntityPacket *)((char *)this + 16));
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  Entity::getRotation((AddEntityPacket *)((char *)this + 40));
  UniqueID = (__int64 *)Entity::getUniqueID(a2);
  v5 = *(_DWORD *)a2;
  v6 = *UniqueID;
  *((_DWORD *)this + 14) = (char *)a2 + 8;
  v7 = *(int (__fastcall **)(Entity *))(v5 + 308);
  *((_QWORD *)this + 6) = v6;
  v8 = v7(a2);
  v9 = *(void (__fastcall **)(char *, Entity *))(*(_DWORD *)a2 + 24);
  *((_DWORD *)this + 15) = v8;
  v9((char *)this + 64, a2);
  (*(void (__fastcall **)(char *, Entity *))(*(_DWORD *)a2 + 36))((char *)this + 76, a2);
}


// ===== _ZN15AddEntityPacket4readEPN6RakNet9BitStreamE @ 0x23f17c =====
int __fastcall AddEntityPacket::read(AddEntityPacket *this, RakNet::BitStream *a2)
{
  int *v2; // r5
  int v3; // r8
  int *v6; // r10
  int *v7; // r11
  void *v8; // r2
  void *v9; // r3
  int v10; // r0
  int v11; // t1
  int *v12; // r5
  int *v13; // r10
  int v14; // r0
  int v15; // t1
  void *v16; // r0
  int result; // r0
  int v18; // r8
  unsigned int v19; // r3
  void **v20; // r12
  void *v21; // r1
  void *v22; // r2
  int v23; // r3
  int v24; // r1
  RakNet::BitStream *v25; // r0
  int v26; // [sp+0h] [bp-54h]
  unsigned __int8 v27[2]; // [sp+1Eh] [bp-36h] BYREF
  _DWORD v28[2]; // [sp+20h] [bp-34h] BYREF
  void *v29; // [sp+28h] [bp-2Ch] BYREF
  void *v30; // [sp+2Ch] [bp-28h]
  unsigned __int8 v31[4]; // [sp+30h] [bp-24h] BYREF
  int v32; // [sp+34h] [bp-20h]
  unsigned __int8 v33[4]; // [sp+38h] [bp-1Ch] BYREF
  int v34; // [sp+3Ch] [bp-18h]
  unsigned __int8 s[8]; // [sp+44h] [bp-10h] BYREF

  RakNet::BitStream::Read<EntityUniqueID>(a2, (unsigned __int8 *)this + 48);
  RakNet::BitStream::Read<int>(a2, (unsigned __int8 *)this + 60);
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)this + 64);
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)this + 68);
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)this + 72);
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)this + 76);
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)this + 80);
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)this + 84);
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)this + 44);
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)this + 40);
  v28[1] = a2;
  v28[0] = &off_427C00;
  SynchedEntityData::unpack((SynchedEntityData *)&v29, (IDataInput *)v28);
  v6 = (int *)*((_DWORD *)this + 7);
  v7 = (int *)*((_DWORD *)this + 8);
  v8 = v30;
  v9 = *(void **)v31;
  *((_DWORD *)this + 7) = v29;
  if ( v6 != v7 )
    v3 = 0;
  *((_DWORD *)this + 8) = v8;
  if ( v6 != v7 )
    v2 = v6;
  *((_DWORD *)this + 9) = v9;
  v29 = 0;
  v30 = 0;
  *(_DWORD *)v31 = 0;
  if ( v6 != v7 )
  {
    do
    {
      v11 = *v2++;
      v10 = v11;
      if ( v11 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v10 + 4))(v10);
      *(v2 - 1) = v3;
    }
    while ( v2 != v7 );
  }
  if ( v6 )
    operator delete(v6);
  v12 = (int *)v29;
  v13 = (int *)v30;
  if ( v29 == v30 )
  {
    v16 = v29;
  }
  else
  {
    do
    {
      v15 = *v12++;
      v14 = v15;
      if ( v15 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v14 + 4))(v14);
      *(v12 - 1) = 0;
    }
    while ( v13 != v12 );
    v16 = v29;
  }
  if ( v16 )
    operator delete(v16);
  result = RakNet::BitStream::Read<short>(a2, v27);
  if ( *(_WORD *)v27 )
  {
    v26 = *(__int16 *)v27;
    v18 = 0;
    do
    {
      *(_DWORD *)v31 = -1;
      v32 = -1;
      *(_DWORD *)v33 = -1;
      v34 = -1;
      RakNet::BitStream::Read<EntityUniqueID>(a2, v31);
      if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
      {
        v25 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
        if ( v25 )
        {
          RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v25);
          _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
        }
      }
      if ( RakNet::BitStream::IsNetworkOrder(void)::r )
      {
        RakNet::BitStream::ReadBits(a2, v33, 0x40u, 1);
      }
      else if ( RakNet::BitStream::ReadBits(a2, s, 0x40u, 1) )
      {
        RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, v33, (unsigned __int8 *)&byte_8, v19);
      }
      result = RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)&v29, 8u, 1);
      v20 = (void **)*((_DWORD *)this + 5);
      if ( v20 == *((void ***)this + 6) )
      {
        std::vector<EntityLink>::_M_emplace_back_aux<EntityLink>((void **)this + 4, (int *)&v29);
      }
      else
      {
        if ( v20 )
        {
          v21 = v30;
          v22 = *(void **)v31;
          v23 = v32;
          *v20 = v29;
          v20[1] = v21;
          v20[2] = v22;
          v20[3] = (void *)v23;
          result = *(_DWORD *)v33;
          v24 = v34;
          v20[4] = *(void **)v33;
          v20[5] = (void *)v24;
        }
        *((_DWORD *)this + 5) = v20 + 6;
      }
      ++v18;
    }
    while ( v26 != (__int16)v18 );
  }
  return result;
}


// ===== DATA _ZTV15AddEntityPacket @ 0x434610 =====
// hex: 000000000000000031232100c123210079db2000f17e21007df123007ddb2000
// ===== DATA _ZTV15AddEntityPacket_ptr @ 0x482654 =====
// hex: 1046430050464300e8434300884d4300385d430010524300e04f4300b0544300
