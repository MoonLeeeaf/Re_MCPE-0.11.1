// ===== _ZN19SetEntityDataPacketD2Ev @ 0x1c8ac4 =====
// Alternative name is '_ZN19SetEntityDataPacketD1Ev'
void __fastcall SetEntityDataPacket::~SetEntityDataPacket(SetEntityDataPacket *this)
{
  int *v2; // r5
  int *v3; // r6
  int *v4; // r4
  int v5; // r0
  int v6; // t1
  int *v7; // r0
  int *v8; // r4
  int v9; // r0
  int v10; // t1

  v2 = (int *)*((_DWORD *)this + 6);
  v3 = (int *)*((_DWORD *)this + 7);
  *(_DWORD *)this = &off_42D1F0;
  if ( v2 == v3 )
  {
    *((_DWORD *)this + 7) = v2;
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
    v7 = (int *)*((_DWORD *)this + 6);
    *((_DWORD *)this + 7) = v2;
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
      v7 = (int *)*((_DWORD *)this + 6);
    }
  }
  if ( v7 )
    operator delete(v7);
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN19SetEntityDataPacketD0Ev @ 0x1c8b48 =====
void __fastcall SetEntityDataPacket::~SetEntityDataPacket(SetEntityDataPacket *this)
{
  int *v2; // r5
  int *v3; // r6
  int *v4; // r4
  int v5; // r0
  int v6; // t1
  int *v7; // r0
  int *v8; // r4
  int v9; // r0
  int v10; // t1

  v2 = (int *)*((_DWORD *)this + 6);
  v3 = (int *)*((_DWORD *)this + 7);
  *(_DWORD *)this = &off_42D1F0;
  if ( v2 == v3 )
  {
    *((_DWORD *)this + 7) = v2;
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
    v7 = (int *)*((_DWORD *)this + 6);
    *((_DWORD *)this + 7) = v2;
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
      v7 = (int *)*((_DWORD *)this + 6);
    }
  }
  if ( v7 )
    operator delete(v7);
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN19SetEntityDataPacket4readEPN6RakNet9BitStreamE @ 0x1f1ddc =====
void __fastcall SetEntityDataPacket::read(SetEntityDataPacket *this, RakNet::BitStream *a2)
{
  SetEntityDataPacket *v2; // r4
  SetEntityDataPacket *v4; // r7
  SetEntityDataPacket *v5; // r5
  void *v6; // r2
  int v7; // r3
  int v8; // r0
  int v9; // t1
  int *v10; // r4
  int *v11; // r5
  int v12; // r0
  int v13; // t1
  void *v14; // r0
  _DWORD v15[2]; // [sp+4h] [bp-18h] BYREF
  void *v16; // [sp+Ch] [bp-10h] BYREF
  void *v17; // [sp+10h] [bp-Ch]
  int v18; // [sp+14h] [bp-8h]

  v2 = this;
  RakNet::BitStream::Read<EntityUniqueID>(a2, (unsigned __int8 *)this + 16);
  v15[1] = a2;
  v15[0] = &off_427C00;
  SynchedEntityData::unpack((SynchedEntityData *)&v16, (IDataInput *)v15);
  v4 = (SetEntityDataPacket *)*((_DWORD *)v2 + 6);
  v5 = (SetEntityDataPacket *)*((_DWORD *)v2 + 7);
  v6 = v17;
  v7 = v18;
  *((_DWORD *)v2 + 6) = v16;
  *((_DWORD *)v2 + 7) = v6;
  *((_DWORD *)v2 + 8) = v7;
  if ( v4 != v5 )
    v2 = v4;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  if ( v4 != v5 )
  {
    do
    {
      v9 = *(_DWORD *)v2;
      v2 = (SetEntityDataPacket *)((char *)v2 + 4);
      v8 = v9;
      if ( v9 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v8 + 4))(v8);
      *((_DWORD *)v2 - 1) = 0;
    }
    while ( v5 != v2 );
  }
  if ( v4 )
    operator delete(v4);
  v10 = (int *)v16;
  v11 = (int *)v17;
  if ( v16 == v17 )
  {
    v14 = v16;
  }
  else
  {
    do
    {
      v13 = *v10++;
      v12 = v13;
      if ( v13 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v12 + 4))(v12);
      *(v10 - 1) = 0;
    }
    while ( v11 != v10 );
    v14 = v16;
  }
  if ( v14 )
    operator delete(v14);
}


// ===== DATA _ZTV19SetEntityDataPacket @ 0x42d1e8 =====
// hex: 0000000000000000c58a1c00498b1c0051151c0035981c00dd1d1f0055151c00
// ===== DATA _ZTV19SetEntityDataPacket_ptr @ 0x482144 =====
// hex: e8d14200f4d8f90054d9f9005cc9f90008d9f900bcd9f900081f430010c9f900
