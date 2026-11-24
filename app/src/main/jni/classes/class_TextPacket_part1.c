// ===== _ZN10TextPacketD2Ev @ 0x19d6c8 =====
// Alternative name is '_ZN10TextPacketD1Ev'
void __fastcall TextPacket::~TextPacket(TextPacket *this)
{
  int *v2; // r6
  int *v3; // r7
  int *v4; // r4
  int v5; // r2
  int v6; // t1
  void *v7; // r0
  int *v8; // r0
  int *v9; // r4
  int v10; // r2
  int v11; // t1
  void *v12; // r0
  int v13; // r3
  void *v14; // r0
  int v15; // r3
  void *v16; // r0
  unsigned int *v17; // r2
  int v18; // r1
  unsigned int *v19; // r2
  int v20; // r1
  unsigned int *v21; // r3
  int v22; // r2
  unsigned int *v23; // r3
  int v24; // r2

  v2 = (int *)*((_DWORD *)this + 6);
  v3 = (int *)*((_DWORD *)this + 7);
  *(_DWORD *)this = &off_42A900;
  if ( v2 == v3 )
  {
    *((_DWORD *)this + 7) = v2;
    v8 = v2;
  }
  else
  {
    v4 = v2;
    do
    {
      v6 = *v4++;
      v5 = v6;
      v7 = (void *)(v6 - 12);
      if ( (int *)(v6 - 12) != &dword_FAFC38 )
      {
        v17 = (unsigned int *)(v5 - 4);
        __dmb(0xFu);
        do
          v18 = __ldrex(v17);
        while ( __strex(v18 - 1, v17) );
        __dmb(0xFu);
        if ( v18 <= 0 )
          operator delete(v7);
      }
    }
    while ( v3 != v4 );
    v8 = (int *)*((_DWORD *)this + 6);
    *((_DWORD *)this + 7) = v2;
    if ( v2 != v8 )
    {
      v9 = v8;
      do
      {
        v11 = *v9++;
        v10 = v11;
        v12 = (void *)(v11 - 12);
        if ( (int *)(v11 - 12) != &dword_FAFC38 )
        {
          v19 = (unsigned int *)(v10 - 4);
          __dmb(0xFu);
          do
            v20 = __ldrex(v19);
          while ( __strex(v20 - 1, v19) );
          __dmb(0xFu);
          if ( v20 <= 0 )
            operator delete(v12);
        }
      }
      while ( v2 != v9 );
      v8 = (int *)*((_DWORD *)this + 6);
    }
  }
  if ( v8 )
    operator delete(v8);
  v13 = *((_DWORD *)this + 5);
  v14 = (void *)(v13 - 12);
  if ( (int *)(v13 - 12) != &dword_FAFC38 )
  {
    v23 = (unsigned int *)(v13 - 4);
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 - 1, v23) );
    __dmb(0xFu);
    if ( v24 <= 0 )
      operator delete(v14);
  }
  v15 = *((_DWORD *)this + 4);
  v16 = (void *)(v15 - 12);
  if ( (int *)(v15 - 12) != &dword_FAFC38 )
  {
    v21 = (unsigned int *)(v15 - 4);
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 <= 0 )
      operator delete(v16);
  }
  *(_DWORD *)this = &off_427978;
}


// ===== _ZN10TextPacketD0Ev @ 0x19d810 =====
void __fastcall TextPacket::~TextPacket(TextPacket *this)
{
  int *v2; // r6
  int *v3; // r8
  int *v4; // r4
  int v5; // r2
  int v6; // t1
  void *v7; // r0
  int *v8; // r0
  int *v9; // r4
  int v10; // r2
  int v11; // t1
  void *v12; // r0
  int v13; // r3
  void *v14; // r0
  int v15; // r3
  void *v16; // r0
  unsigned int *v17; // r2
  int v18; // r1
  unsigned int *v19; // r2
  int v20; // r1
  unsigned int *v21; // r3
  int v22; // r2
  unsigned int *v23; // r3
  int v24; // r2

  v2 = (int *)*((_DWORD *)this + 6);
  v3 = (int *)*((_DWORD *)this + 7);
  *(_DWORD *)this = &off_42A900;
  if ( v2 == v3 )
  {
    *((_DWORD *)this + 7) = v2;
    v8 = v2;
  }
  else
  {
    v4 = v2;
    do
    {
      v6 = *v4++;
      v5 = v6;
      v7 = (void *)(v6 - 12);
      if ( (int *)(v6 - 12) != &dword_FAFC38 )
      {
        v17 = (unsigned int *)(v5 - 4);
        __dmb(0xFu);
        do
          v18 = __ldrex(v17);
        while ( __strex(v18 - 1, v17) );
        __dmb(0xFu);
        if ( v18 <= 0 )
          operator delete(v7);
      }
    }
    while ( v3 != v4 );
    v8 = (int *)*((_DWORD *)this + 6);
    *((_DWORD *)this + 7) = v2;
    if ( v2 != v8 )
    {
      v9 = v8;
      do
      {
        v11 = *v9++;
        v10 = v11;
        v12 = (void *)(v11 - 12);
        if ( (int *)(v11 - 12) != &dword_FAFC38 )
        {
          v19 = (unsigned int *)(v10 - 4);
          __dmb(0xFu);
          do
            v20 = __ldrex(v19);
          while ( __strex(v20 - 1, v19) );
          __dmb(0xFu);
          if ( v20 <= 0 )
            operator delete(v12);
        }
      }
      while ( v2 != v9 );
      v8 = (int *)*((_DWORD *)this + 6);
    }
  }
  if ( v8 )
    operator delete(v8);
  v13 = *((_DWORD *)this + 5);
  v14 = (void *)(v13 - 12);
  if ( (int *)(v13 - 12) != &dword_FAFC38 )
  {
    v23 = (unsigned int *)(v13 - 4);
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 - 1, v23) );
    __dmb(0xFu);
    if ( v24 <= 0 )
      operator delete(v14);
  }
  v15 = *((_DWORD *)this + 4);
  v16 = (void *)(v15 - 12);
  if ( (int *)(v15 - 12) != &dword_FAFC38 )
  {
    v21 = (unsigned int *)(v15 - 4);
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 <= 0 )
      operator delete(v16);
  }
  *(_DWORD *)this = &off_427978;
  operator delete(this);
}


// ===== _ZN10TextPacket4readEPN6RakNet9BitStreamE @ 0x1b4f5c =====
void __fastcall TextPacket::read(TextPacket *this, RakNet::BitStream *a2)
{
  int v4; // r9
  int v5; // r8
  int *v6; // r0
  _DWORD *v7; // r2
  int *v8; // r1
  unsigned int *v9; // r1
  int v10; // r2
  _BYTE v11[4]; // [sp+10h] [bp-1Ch] BYREF
  _BYTE v12[4]; // [sp+14h] [bp-18h] BYREF
  unsigned __int8 v13[4]; // [sp+18h] [bp-14h] BYREF
  int v14; // [sp+1Ch] [bp-10h] BYREF
  int v15; // [sp+20h] [bp-Ch] BYREF
  _DWORD v16[2]; // [sp+24h] [bp-8h] BYREF

  RakNet::RakString::RakString((RakNet::RakString *)&v14);
  RakNet::RakString::RakString((RakNet::RakString *)&v15);
  RakNet::BitStream::ReadBits(a2, (unsigned __int8 *)this + 13, 8u, 1);
  switch ( *((_BYTE *)this + 13) )
  {
    case 0:
    case 3:
    case 4:
      RakNet::RakString::Deserialize((RakNet::RakString *)&v14, a2);
      sub_3AC20C(v16, *(_DWORD *)(v14 + 16), v12);
      sub_3A9DD0((char *)this + 20, v16);
      sub_3AA720(v16[0] - 12, v13);
      break;
    case 1:
      RakNet::RakString::Deserialize((RakNet::RakString *)&v15, a2);
      sub_3AC20C(v16, *(_DWORD *)(v15 + 16), v12);
      sub_3A9DD0((char *)this + 16, v16);
      sub_3AA720(v16[0] - 12, v13);
      RakNet::RakString::Deserialize((RakNet::RakString *)&v14, a2);
      sub_3AC20C(v16, *(_DWORD *)(v14 + 16), v12);
      sub_3A9DD0((char *)this + 20, v16);
      sub_3AA720(v16[0] - 12, v13);
      break;
    case 2:
      RakNet::RakString::Deserialize((RakNet::RakString *)&v14, a2);
      sub_3AC20C(v16, *(_DWORD *)(v14 + 16), v12);
      sub_3A9DD0((char *)this + 20, v16);
      sub_3AA720(v16[0] - 12, v13);
      RakNet::BitStream::ReadBits(a2, v13, 8u, 1);
      v4 = v13[0];
      if ( v13[0] )
      {
        v5 = 0;
        do
        {
          RakNet::RakString::Clear((RakNet::RakString *)&v14);
          RakNet::RakString::Deserialize((RakNet::RakString *)&v14, a2);
          sub_3AC20C(v16, *(_DWORD *)(v14 + 16), v11);
          v7 = (_DWORD *)*((_DWORD *)this + 7);
          v8 = &dword_FAFC44;
          if ( v7 == *((_DWORD **)this + 8) )
          {
            std::vector<std::string>::_M_emplace_back_aux<std::string>((_DWORD *)this + 6, v16);
            v8 = (int *)v16[0];
          }
          else
          {
            if ( v7 )
            {
              *v7 = v16[0];
              v16[0] = &dword_FAFC44;
            }
            else
            {
              v8 = (int *)v16[0];
            }
            *((_DWORD *)this + 7) = v7 + 1;
          }
          v6 = v8 - 3;
          if ( v8 - 3 != &dword_FAFC38 )
          {
            v9 = (unsigned int *)(v8 - 1);
            __dmb(0xFu);
            do
              v10 = __ldrex(v9);
            while ( __strex(v10 - 1, v9) );
            __dmb(0xFu);
            if ( v10 <= 0 )
              operator delete(v6);
          }
          ++v5;
        }
        while ( v4 != (unsigned __int8)v5 );
      }
      break;
    default:
      break;
  }
  RakNet::RakString::~RakString((RakNet::RakString *)&v15);
  RakNet::RakString::~RakString((RakNet::RakString *)&v14);
}


// ===== DATA _ZTV10TextPacket @ 0x42a8f8 =====
// hex: 0000000000000000c9d6190011d8190055621900d1cb19005d4f1b0059621900
// ===== DATA _ZTV10TextPacket_ptr @ 0x481d24 =====
// hex: f8a8420020c54200d8aa4200f40cfa00c00bfa00bc0bfa00240cfa0014bdf900
