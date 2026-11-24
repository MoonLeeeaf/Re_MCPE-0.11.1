// ===== _ZN15AddPlayerPacketD2Ev @ 0x2177f8 =====
// Alternative name is '_ZN15AddPlayerPacketD1Ev'
void __fastcall AddPlayerPacket::~AddPlayerPacket(AddPlayerPacket *this)
{
  int v2; // r3
  void *v3; // r0
  int *v4; // r4
  int *v5; // r5
  int v6; // r0
  int v7; // t1
  void *v8; // r0
  unsigned int *v9; // r3
  int v10; // r2

  v2 = *((_DWORD *)this + 26);
  v3 = (void *)(v2 - 12);
  *(_DWORD *)this = &off_434678;
  if ( (int *)(v2 - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v2 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v3);
  }
  v4 = (int *)*((_DWORD *)this + 22);
  v5 = (int *)*((_DWORD *)this + 23);
  if ( v4 == v5 )
  {
    v8 = (void *)*((_DWORD *)this + 22);
  }
  else
  {
    do
    {
      v7 = *v4++;
      v6 = v7;
      if ( v7 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v6 + 4))(v6);
      *(v4 - 1) = 0;
    }
    while ( v5 != v4 );
    v8 = (void *)*((_DWORD *)this + 22);
  }
  if ( v8 )
    operator delete(v8);
  RakNet::RakString::~RakString((AddPlayerPacket *)((char *)this + 32));
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN15AddPlayerPacketD0Ev @ 0x2179ac =====
void __fastcall AddPlayerPacket::~AddPlayerPacket(AddPlayerPacket *this)
{
  int v2; // r3
  void *v3; // r0
  int *v4; // r4
  int *v5; // r5
  int v6; // r0
  int v7; // t1
  void *v8; // r0
  unsigned int *v9; // r3
  int v10; // r2

  v2 = *((_DWORD *)this + 26);
  v3 = (void *)(v2 - 12);
  *(_DWORD *)this = &off_434678;
  if ( (int *)(v2 - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v2 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v3);
  }
  v4 = (int *)*((_DWORD *)this + 22);
  v5 = (int *)*((_DWORD *)this + 23);
  if ( v4 == v5 )
  {
    v8 = (void *)*((_DWORD *)this + 22);
  }
  else
  {
    do
    {
      v7 = *v4++;
      v6 = v7;
      if ( v7 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v6 + 4))(v6);
      *(v4 - 1) = 0;
    }
    while ( v5 != v4 );
    v8 = (void *)*((_DWORD *)this + 22);
  }
  if ( v8 )
    operator delete(v8);
  RakNet::RakString::~RakString((AddPlayerPacket *)((char *)this + 32));
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN15AddPlayerPacketC2ERK6Player @ 0x22e11c =====
// Alternative name is '_ZN15AddPlayerPacketC1ERK6Player'
void __fastcall AddPlayerPacket::AddPlayerPacket(AddPlayerPacket *this, const Player *a2)
{
  int v4; // r0
  int v5; // r1
  int v6; // r2
  int v7; // r3
  __int64 *UniqueID; // r0
  int v9; // lr
  int v10; // r7
  void (__fastcall *v11)(char *, const Player *); // r6
  __int64 v12; // r2
  int v13; // r3
  int v14; // r2
  ItemInstance *SelectedItem; // r0
  ItemInstance *v16; // r7
  SkinInfoData **Skin; // r0
  SkinInfo *v18; // r0
  int Data; // r7
  SkinInfo *v20; // r0
  int DataLength; // r0
  void *v22; // r0
  unsigned int *v23; // r3
  int v24; // r2
  _BYTE v25[4]; // [sp+4h] [bp-Ch] BYREF
  int v26; // [sp+Ch] [bp-4h] BYREF

  Packet::Packet(this);
  v4 = *((_DWORD *)a2 + 804);
  v5 = *((_DWORD *)a2 + 805);
  v6 = *((_DWORD *)a2 + 806);
  v7 = *((_DWORD *)a2 + 807);
  *(_DWORD *)this = &off_434678;
  *((_DWORD *)this + 4) = v4;
  *((_DWORD *)this + 5) = v5;
  *((_DWORD *)this + 6) = v6;
  *((_DWORD *)this + 7) = v7;
  RakNet::RakString::RakString((AddPlayerPacket *)((char *)this + 32));
  UniqueID = (__int64 *)Entity::getUniqueID(a2);
  v9 = *((_DWORD *)a2 + 6);
  v10 = *((_DWORD *)a2 + 8);
  v11 = *(void (__fastcall **)(char *, const Player *))(*(_DWORD *)a2 + 36);
  v12 = *UniqueID;
  *((float *)this + 13) = *((float *)a2 + 7) - *((float *)a2 + 42);
  *((_DWORD *)this + 12) = v9;
  *((_DWORD *)this + 14) = v10;
  *((_QWORD *)this + 5) = v12;
  v11((char *)this + 60, a2);
  v13 = *((_DWORD *)a2 + 21);
  *((_DWORD *)this + 18) = *((_DWORD *)a2 + 22);
  v14 = *((_DWORD *)a2 + 87);
  *((_DWORD *)this + 19) = v13;
  *((_WORD *)this + 42) = 0;
  *((_DWORD *)this + 20) = v14;
  *((_WORD *)this + 43) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 27) = (char *)a2 + 8;
  *((_DWORD *)this + 26) = &dword_FAFC44;
  RakNet::RakString::NonVariadic((RakNet::RakString *)&v26, *((const char **)a2 + 798));
  RakNet::RakString::operator=((char *)this + 32, &v26);
  RakNet::RakString::~RakString((RakNet::RakString *)&v26);
  SelectedItem = (ItemInstance *)Player::getSelectedItem(a2);
  v16 = SelectedItem;
  if ( SelectedItem )
  {
    *((_WORD *)this + 42) = ItemInstance::getId(SelectedItem);
    *((_WORD *)this + 43) = ItemInstance::getAuxValue(v16);
  }
  Skin = (SkinInfoData **)Player::getSkin(a2);
  *((_BYTE *)this + 100) = SkinInfo::isSlim(Skin);
  v18 = (SkinInfo *)Player::getSkin(a2);
  Data = SkinInfo::getData(v18);
  v20 = (SkinInfo *)Player::getSkin(a2);
  DataLength = SkinInfo::getDataLength(v20);
  sub_3ABE5C(&v26, Data, DataLength, v25);
  sub_3A9DD0((char *)this + 104, &v26);
  v22 = (void *)(v26 - 12);
  if ( (int *)(v26 - 12) != &dword_FAFC38 )
  {
    v23 = (unsigned int *)(v26 - 4);
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 - 1, v23) );
    __dmb(0xFu);
    if ( v24 <= 0 )
      operator delete(v22);
  }
}


// ===== _ZN15AddPlayerPacket4readEPN6RakNet9BitStreamE @ 0x23904c =====
void __fastcall AddPlayerPacket::read(AddPlayerPacket *this, RakNet::BitStream *a2)
{
  AddPlayerPacket *v2; // r4
  unsigned __int8 *v4; // r10
  unsigned int v5; // r3
  AddPlayerPacket *v6; // r7
  void *v7; // r1
  void *v8; // r2
  int v9; // r3
  AddPlayerPacket *v10; // r5
  int v11; // r0
  int v12; // t1
  int *v13; // r4
  int *v14; // r5
  int v15; // r0
  int v16; // t1
  void *v17; // r0
  RakNet::BitStream *v18; // r0
  unsigned __int8 v19; // [sp+5h] [bp-23h] BYREF
  unsigned __int16 v20; // [sp+6h] [bp-22h] BYREF
  _DWORD v21[2]; // [sp+8h] [bp-20h] BYREF
  void *v22; // [sp+10h] [bp-18h] BYREF
  void *v23; // [sp+14h] [bp-14h]
  int v24; // [sp+18h] [bp-10h]
  unsigned __int8 s[8]; // [sp+1Ch] [bp-Ch] BYREF

  v2 = this;
  v4 = (unsigned __int8 *)this + 16;
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v18 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v18 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v18);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    RakNet::BitStream::ReadBits(a2, v4, 0x40u, 1);
  }
  else if ( RakNet::BitStream::ReadBits(a2, s, 0x40u, 1) )
  {
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, v4, (unsigned __int8 *)&byte_8, v5);
  }
  RakNet::RakString::Deserialize((AddPlayerPacket *)((char *)v2 + 32), a2);
  RakNet::BitStream::Read<EntityUniqueID>(a2, (unsigned __int8 *)v2 + 40);
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)v2 + 48);
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)v2 + 52);
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)v2 + 56);
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)v2 + 60);
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)v2 + 64);
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)v2 + 68);
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)v2 + 76);
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)v2 + 80);
  RakNet::BitStream::Read<float>(a2, (unsigned __int8 *)v2 + 72);
  RakNet::BitStream::Read<short>(a2, (unsigned __int8 *)v2 + 84);
  RakNet::BitStream::Read<short>(a2, (unsigned __int8 *)v2 + 86);
  RakNet::BitStream::ReadBits(a2, &v19, 8u, 1);
  v20 = 0;
  *((_BYTE *)v2 + 100) = v19 != 0;
  RakNet::BitStream::Read<unsigned short>(a2, (unsigned __int8 *)&v20);
  ((void (__fastcall *)(char *, _DWORD, _DWORD))loc_3AB744)((char *)v2 + 104, v20, 0);
  RakNet::BitStream::Read(a2, *((char **)v2 + 26), v20);
  v21[1] = a2;
  v21[0] = &off_427C00;
  SynchedEntityData::unpack((SynchedEntityData *)&v22, (IDataInput *)v21);
  v6 = (AddPlayerPacket *)*((_DWORD *)v2 + 22);
  v7 = v22;
  v8 = v23;
  v9 = v24;
  v10 = (AddPlayerPacket *)*((_DWORD *)v2 + 23);
  v22 = 0;
  v23 = 0;
  *((_DWORD *)v2 + 22) = v7;
  *((_DWORD *)v2 + 23) = v8;
  *((_DWORD *)v2 + 24) = v9;
  if ( v6 != v10 )
    v2 = v6;
  v24 = 0;
  if ( v6 != v10 )
  {
    do
    {
      v12 = *(_DWORD *)v2;
      v2 = (AddPlayerPacket *)((char *)v2 + 4);
      v11 = v12;
      if ( v12 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v11 + 4))(v11);
      *((_DWORD *)v2 - 1) = 0;
    }
    while ( v10 != v2 );
  }
  if ( v6 )
    operator delete(v6);
  v13 = (int *)v22;
  v14 = (int *)v23;
  if ( v22 == v23 )
  {
    v17 = v22;
  }
  else
  {
    do
    {
      v16 = *v13++;
      v15 = v16;
      if ( v16 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v15 + 4))(v15);
      *(v13 - 1) = 0;
    }
    while ( v13 != v14 );
    v17 = v22;
  }
  if ( v17 )
    operator delete(v17);
}


// ===== DATA _ZTV15AddPlayerPacket @ 0x434670 =====
// hex: 0000000000000000f9772100ad792100b5db20005d6a21004d902300b9db2000
// ===== DATA _ZTV15AddPlayerPacket_ptr @ 0x482674 =====
// hex: 7046430030534300f048430050494300b0494300104a43003048430070454300
