// ===== _ZN12ServerPlayer11hasResourceEi @ 0x2519e0 =====
int __fastcall ServerPlayer::hasResource(ServerPlayer *this, int a2)
{
  return 1;
}


// ===== _ZN12ServerPlayer9knockbackEP6Entityiff @ 0x251ea0 =====
int __fastcall ServerPlayer::knockback(ServerPlayer *this, Entity *a2, int a3, float a4, float a5)
{
  Mob::knockback((float *)this, a2, a3, a4, a5);
  return (*(int (__fastcall **)(_DWORD, ServerPlayer *))(**(_DWORD **)(*((_DWORD *)this + 14) + 92) + 228))(
           *(_DWORD *)(*((_DWORD *)this + 14) + 92),
           this);
}


// ===== _ZN12ServerPlayer16setContainerDataEP17BaseContainerMenuii @ 0x25328c =====
int __fastcall ServerPlayer::setContainerData(ServerPlayer *this, BaseContainerMenu *a2, __int16 a3, __int16 a4)
{
  int v7; // r7
  int *v8; // r5
  int v9; // r3
  _DWORD v11[3]; // [sp+4h] [bp-18h] BYREF
  __int16 v12; // [sp+12h] [bp-Ah]
  __int16 v13; // [sp+14h] [bp-8h]
  char v14; // [sp+16h] [bp-6h]

  v7 = *((_DWORD *)a2 + 1);
  Packet::Packet((Packet *)v11);
  v8 = (int *)*((_DWORD *)this + 855);
  v14 = v7;
  v9 = *v8;
  v12 = a3;
  v11[0] = &off_437890;
  v13 = a4;
  return (*(int (__fastcall **)(int *, char *, _DWORD *))(v9 + 12))(v8, (char *)this + 3216, v11);
}


// ===== _ZN12ServerPlayer13onEffectAddedERK17MobEffectInstance @ 0x2532ec =====
int __fastcall ServerPlayer::onEffectAdded(int **this, const MobEffectInstance *a2)
{
  __int64 *UniqueID; // r0
  int v5; // r10
  int v6; // r9
  char v7; // r8
  __int64 v8; // r4
  int *v9; // r0
  int v10; // r3
  int (__fastcall *v11)(int *, _DWORD *); // r3
  int v13; // [sp+4h] [bp-28h]
  _DWORD v14[4]; // [sp+8h] [bp-24h] BYREF
  __int64 v15; // [sp+18h] [bp-14h]
  int v16; // [sp+20h] [bp-Ch]
  char v17; // [sp+24h] [bp-8h]
  char v18; // [sp+25h] [bp-7h]
  char v19; // [sp+26h] [bp-6h]
  char v20; // [sp+27h] [bp-5h]

  Mob::onEffectAdded((int)this, a2);
  UniqueID = (__int64 *)Entity::getUniqueID((Entity *)this);
  v5 = *(_DWORD *)a2;
  v6 = *((_DWORD *)a2 + 2);
  v7 = *((_BYTE *)a2 + 15);
  v13 = *((_DWORD *)a2 + 1);
  v8 = *UniqueID;
  Packet::Packet((Packet *)v14);
  v9 = *(this + 855);
  v15 = v8;
  v18 = v5;
  v19 = v6;
  v20 = v7;
  v17 = 1;
  v10 = *v9;
  v14[0] = &off_4378B0;
  v11 = *(int (__fastcall **)(int *, _DWORD *))(v10 + 8);
  v16 = v13;
  return v11(v9, v14);
}


// ===== _ZN12ServerPlayer15onEffectUpdatedERK17MobEffectInstance @ 0x253360 =====
int __fastcall ServerPlayer::onEffectUpdated(int **this, const MobEffectInstance *a2)
{
  __int64 *UniqueID; // r0
  int v5; // r10
  int v6; // r9
  char v7; // r8
  __int64 v8; // r4
  int *v9; // r0
  int v10; // r3
  int (__fastcall *v11)(int *, _DWORD *); // r3
  int v13; // [sp+4h] [bp-28h]
  _DWORD v14[4]; // [sp+8h] [bp-24h] BYREF
  __int64 v15; // [sp+18h] [bp-14h]
  int v16; // [sp+20h] [bp-Ch]
  char v17; // [sp+24h] [bp-8h]
  char v18; // [sp+25h] [bp-7h]
  char v19; // [sp+26h] [bp-6h]
  char v20; // [sp+27h] [bp-5h]

  Mob::onEffectUpdated((int)this, a2);
  UniqueID = (__int64 *)Entity::getUniqueID((Entity *)this);
  v5 = *(_DWORD *)a2;
  v6 = *((_DWORD *)a2 + 2);
  v7 = *((_BYTE *)a2 + 15);
  v13 = *((_DWORD *)a2 + 1);
  v8 = *UniqueID;
  Packet::Packet((Packet *)v14);
  v9 = *(this + 855);
  v15 = v8;
  v18 = v5;
  v19 = v6;
  v20 = v7;
  v17 = 2;
  v10 = *v9;
  v14[0] = &off_4378B0;
  v11 = *(int (__fastcall **)(int *, _DWORD *))(v10 + 8);
  v16 = v13;
  return v11(v9, v14);
}


// ===== _ZN12ServerPlayer15onEffectRemovedERK17MobEffectInstance @ 0x2533d4 =====
int __fastcall ServerPlayer::onEffectRemoved(int **this, const MobEffectInstance *a2)
{
  __int64 *UniqueID; // r0
  int v5; // r9
  __int64 v6; // r4
  int *v7; // r0
  int v8; // r2
  _DWORD v10[4]; // [sp+0h] [bp-24h] BYREF
  __int64 v11; // [sp+10h] [bp-14h]
  int v12; // [sp+18h] [bp-Ch]
  char v13; // [sp+1Ch] [bp-8h]
  char v14; // [sp+1Dh] [bp-7h]
  char v15; // [sp+1Eh] [bp-6h]
  char v16; // [sp+1Fh] [bp-5h]

  Mob::onEffectRemoved((int)this, a2);
  UniqueID = (__int64 *)Entity::getUniqueID((Entity *)this);
  v5 = *(_DWORD *)a2;
  v6 = *UniqueID;
  Packet::Packet((Packet *)v10);
  v7 = *(this + 855);
  v14 = v5;
  v11 = v6;
  v15 = 0;
  v16 = 0;
  v13 = 3;
  v8 = *v7;
  v12 = 0;
  v10[0] = &off_4378B0;
  return (*(int (__fastcall **)(int *, _DWORD *))(v8 + 8))(v7, v10);
}


// ===== _ZN12ServerPlayer20displayClientMessageERKSs @ 0x25b12c =====
void __fastcall ServerPlayer::displayClientMessage(int a1, int a2)
{
  int *v4; // r0
  int v5; // r3
  int *v6; // r6
  int *v7; // r7
  int *v8; // r4
  int v9; // r3
  int v10; // t1
  void *v11; // r0
  void *v12; // r0
  int *v13; // r4
  int v14; // r3
  int v15; // t1
  void *v16; // r0
  void *v17; // r0
  int *v18; // r0
  unsigned int *v19; // r3
  int v20; // r2
  unsigned int *v21; // r3
  int v22; // r2
  unsigned int *v23; // r3
  int v24; // r2
  unsigned int *v25; // r3
  int v26; // r2
  _DWORD v27[3]; // [sp+4h] [bp+0h] BYREF
  char v28; // [sp+11h] [bp+Dh]
  int *v29; // [sp+14h] [bp+10h]
  int v30; // [sp+18h] [bp+14h] BYREF
  void *v31; // [sp+1Ch] [bp+18h]
  int *v32; // [sp+20h] [bp+1Ch]
  int v33; // [sp+24h] [bp+20h]

  Packet::Packet((Packet *)v27);
  v28 = 0;
  v27[0] = &off_42A900;
  v29 = &dword_FAFC44;
  sub_3AB8DC(&v30, a2);
  v4 = *(int **)(a1 + 3420);
  v31 = 0;
  v32 = 0;
  v5 = *v4;
  v33 = 0;
  (*(void (__fastcall **)(int *, int, _DWORD *))(v5 + 12))(v4, a1 + 3216, v27);
  v6 = (int *)v31;
  v7 = v32;
  v27[0] = &off_42A900;
  if ( v31 == v32 )
  {
    v32 = (int *)v31;
    v12 = v31;
  }
  else
  {
    v8 = (int *)v31;
    do
    {
      v10 = *v8++;
      v9 = v10;
      v11 = (void *)(v10 - 12);
      if ( (int *)(v10 - 12) != &dword_FAFC38 )
      {
        v19 = (unsigned int *)(v9 - 4);
        __dmb(0xFu);
        do
          v20 = __ldrex(v19);
        while ( __strex(v20 - 1, v19) );
        __dmb(0xFu);
        if ( v20 <= 0 )
          operator delete(v11);
      }
    }
    while ( v7 != v8 );
    v12 = v31;
    v32 = v6;
    if ( v6 != v31 )
    {
      v13 = (int *)v31;
      do
      {
        v15 = *v13++;
        v14 = v15;
        v16 = (void *)(v15 - 12);
        if ( (int *)(v15 - 12) != &dword_FAFC38 )
        {
          v21 = (unsigned int *)(v14 - 4);
          __dmb(0xFu);
          do
            v22 = __ldrex(v21);
          while ( __strex(v22 - 1, v21) );
          __dmb(0xFu);
          if ( v22 <= 0 )
            operator delete(v16);
        }
      }
      while ( v6 != v13 );
      v12 = v31;
    }
  }
  if ( v12 )
    operator delete(v12);
  v17 = (void *)(v30 - 12);
  if ( (int *)(v30 - 12) != &dword_FAFC38 )
  {
    v25 = (unsigned int *)(v30 - 4);
    __dmb(0xFu);
    do
      v26 = __ldrex(v25);
    while ( __strex(v26 - 1, v25) );
    __dmb(0xFu);
    if ( v26 <= 0 )
      operator delete(v17);
  }
  v18 = v29 - 3;
  if ( v29 - 3 != &dword_FAFC38 )
  {
    v23 = (unsigned int *)(v29 - 1);
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 - 1, v23) );
    __dmb(0xFu);
    if ( v24 <= 0 )
      operator delete(v18);
  }
}


// ===== _ZN12ServerPlayer18displayChatMessageERKSsS1_ @ 0x25b284 =====
void __fastcall ServerPlayer::displayChatMessage(int a1, int a2, int a3)
{
  int *v6; // r0
  int v7; // r1
  int v8; // r6
  int *v9; // r6
  int *v10; // r7
  int *v11; // r4
  int v12; // r3
  int v13; // t1
  void *v14; // r0
  void *v15; // r0
  int *v16; // r4
  int v17; // r3
  int v18; // t1
  void *v19; // r0
  void *v20; // r0
  void *v21; // r0
  unsigned int *v22; // r3
  int v23; // r2
  unsigned int *v24; // r3
  int v25; // r2
  unsigned int *v26; // r3
  int v27; // r2
  unsigned int *v28; // r3
  int v29; // r2
  _DWORD v30[3]; // [sp+4h] [bp+0h] BYREF
  char v31; // [sp+11h] [bp+Dh]
  int v32; // [sp+14h] [bp+10h] BYREF
  int v33; // [sp+18h] [bp+14h] BYREF
  void *v34; // [sp+1Ch] [bp+18h]
  int *v35; // [sp+20h] [bp+1Ch]
  int v36; // [sp+24h] [bp+20h]

  Packet::Packet((Packet *)v30);
  v31 = 1;
  v30[0] = &off_42A900;
  sub_3AB8DC(&v32, a2);
  sub_3AB8DC(&v33, a3);
  v6 = *(int **)(a1 + 3420);
  v7 = a1 + 3216;
  v34 = 0;
  v8 = *v6;
  v35 = 0;
  v36 = 0;
  (*(void (__fastcall **)(int *, int, _DWORD *))(v8 + 12))(v6, v7, v30);
  v9 = (int *)v34;
  v10 = v35;
  v30[0] = &off_42A900;
  if ( v34 == v35 )
  {
    v35 = (int *)v34;
    v15 = v34;
  }
  else
  {
    v11 = (int *)v34;
    do
    {
      v13 = *v11++;
      v12 = v13;
      v14 = (void *)(v13 - 12);
      if ( (int *)(v13 - 12) != &dword_FAFC38 )
      {
        v22 = (unsigned int *)(v12 - 4);
        __dmb(0xFu);
        do
          v23 = __ldrex(v22);
        while ( __strex(v23 - 1, v22) );
        __dmb(0xFu);
        if ( v23 <= 0 )
          operator delete(v14);
      }
    }
    while ( v10 != v11 );
    v15 = v34;
    v35 = v9;
    if ( v9 != v34 )
    {
      v16 = (int *)v34;
      do
      {
        v18 = *v16++;
        v17 = v18;
        v19 = (void *)(v18 - 12);
        if ( (int *)(v18 - 12) != &dword_FAFC38 )
        {
          v24 = (unsigned int *)(v17 - 4);
          __dmb(0xFu);
          do
            v25 = __ldrex(v24);
          while ( __strex(v25 - 1, v24) );
          __dmb(0xFu);
          if ( v25 <= 0 )
            operator delete(v19);
        }
      }
      while ( v9 != v16 );
      v15 = v34;
    }
  }
  if ( v15 )
    operator delete(v15);
  v20 = (void *)(v33 - 12);
  if ( (int *)(v33 - 12) != &dword_FAFC38 )
  {
    v28 = (unsigned int *)(v33 - 4);
    __dmb(0xFu);
    do
      v29 = __ldrex(v28);
    while ( __strex(v29 - 1, v28) );
    __dmb(0xFu);
    if ( v29 <= 0 )
      operator delete(v20);
  }
  v21 = (void *)(v32 - 12);
  if ( (int *)(v32 - 12) != &dword_FAFC38 )
  {
    v26 = (unsigned int *)(v32 - 4);
    __dmb(0xFu);
    do
      v27 = __ldrex(v26);
    while ( __strex(v27 - 1, v26) );
    __dmb(0xFu);
    if ( v27 <= 0 )
      operator delete(v21);
  }
}


// ===== _ZN12ServerPlayer25displayLocalizableMessageERKSsRKSt6vectorISsSaISsEE @ 0x25b3d8 =====
void __fastcall ServerPlayer::displayLocalizableMessage(int a1, int a2, int *a3)
{
  int v6; // r0
  int v7; // r6
  unsigned int v8; // r5
  int v9; // r8
  char *v10; // r7
  int v11; // r5
  char *v12; // r4
  int v13; // r0
  int *v14; // r5
  int *v15; // r6
  int *v16; // r4
  int v17; // r2
  int v18; // t1
  void *v19; // r0
  void *v20; // r0
  int *v21; // r4
  int v22; // r2
  int v23; // t1
  void *v24; // r0
  void *v25; // r0
  int *v26; // r0
  char *v27; // r0
  unsigned int *v28; // r2
  int v29; // r1
  unsigned int *v30; // r2
  int v31; // r1
  unsigned int *v32; // r2
  int v33; // r3
  unsigned int *v34; // r2
  int v35; // r1
  _DWORD v36[3]; // [sp+Ch] [bp+0h] BYREF
  char v37; // [sp+19h] [bp+Dh]
  int *v38; // [sp+1Ch] [bp+10h]
  int v39; // [sp+20h] [bp+14h] BYREF
  void *v40; // [sp+24h] [bp+18h]
  int *v41; // [sp+28h] [bp+1Ch]
  char *v42; // [sp+2Ch] [bp+20h]

  Packet::Packet((Packet *)v36);
  v37 = 2;
  v36[0] = &off_42A900;
  v38 = &dword_FAFC44;
  sub_3AB8DC(&v39, a2);
  v6 = *a3;
  v7 = a3[1];
  v40 = 0;
  v41 = 0;
  v42 = 0;
  v8 = (v7 - v6) >> 2;
  if ( v8 )
  {
    if ( v8 >= 0x40000000 )
      sub_3AC550(v6);
    v8 *= 4;
    v27 = (char *)operator new(v8);
    v9 = *a3;
    v7 = a3[1];
    v10 = v27;
  }
  else
  {
    v9 = v6;
    v10 = 0;
  }
  v40 = v10;
  v42 = &v10[v8];
  v41 = (int *)v10;
  if ( v9 != v7 )
  {
    v11 = v9;
    v12 = v10;
    do
    {
      if ( v12 )
        sub_3AB8DC(v12, v11);
      v11 += 4;
      v12 += 4;
    }
    while ( v7 != v11 );
    v10 += ((v7 - (v9 + 4)) & 0xFFFFFFFC) + 4;
  }
  v13 = *(_DWORD *)(a1 + 3420);
  v41 = (int *)v10;
  (*(void (__fastcall **)(int, int, _DWORD *))(*(_DWORD *)v13 + 12))(v13, a1 + 3216, v36);
  v14 = (int *)v40;
  v15 = v41;
  v36[0] = &off_42A900;
  if ( v40 == v41 )
  {
    v41 = (int *)v40;
    v20 = v40;
  }
  else
  {
    v16 = (int *)v40;
    do
    {
      v18 = *v16++;
      v17 = v18;
      v19 = (void *)(v18 - 12);
      if ( (int *)(v18 - 12) != &dword_FAFC38 )
      {
        v30 = (unsigned int *)(v17 - 4);
        __dmb(0xFu);
        do
          v31 = __ldrex(v30);
        while ( __strex(v31 - 1, v30) );
        __dmb(0xFu);
        if ( v31 <= 0 )
          operator delete(v19);
      }
    }
    while ( v15 != v16 );
    v20 = v40;
    v41 = v14;
    if ( v14 != v40 )
    {
      v21 = (int *)v40;
      do
      {
        v23 = *v21++;
        v22 = v23;
        v24 = (void *)(v23 - 12);
        if ( (int *)(v23 - 12) != &dword_FAFC38 )
        {
          v28 = (unsigned int *)(v22 - 4);
          __dmb(0xFu);
          do
            v29 = __ldrex(v28);
          while ( __strex(v29 - 1, v28) );
          __dmb(0xFu);
          if ( v29 <= 0 )
            operator delete(v24);
        }
      }
      while ( v14 != v21 );
      v20 = v40;
    }
  }
  if ( v20 )
    operator delete(v20);
  v25 = (void *)(v39 - 12);
  if ( (int *)(v39 - 12) != &dword_FAFC38 )
  {
    v34 = (unsigned int *)(v39 - 4);
    __dmb(0xFu);
    do
      v35 = __ldrex(v34);
    while ( __strex(v35 - 1, v34) );
    __dmb(0xFu);
    if ( v35 <= 0 )
      operator delete(v25);
  }
  v26 = v38 - 3;
  if ( v38 - 3 != &dword_FAFC38 )
  {
    v32 = (unsigned int *)(v38 - 1);
    __dmb(0xFu);
    do
      v33 = __ldrex(v32);
    while ( __strex(v33 - 1, v32) );
    __dmb(0xFu);
    if ( v33 <= 0 )
      operator delete(v26);
  }
}


// ===== _ZN12ServerPlayerC1ER5LevelR12PacketSenderbRKN6RakNet10RakNetGUIDESt8functionIFvRS_EE @ 0x25ddfc =====
// Alternative name is '_ZN12ServerPlayerC2ER5LevelR12PacketSenderbRKN6RakNet10RakNetGUIDESt8functionIFvRS_EE'
int __fastcall ServerPlayer::ServerPlayer(int a1, Level *a2, PacketSender *a3, bool a4, RakNet::RakNetGUID *a5, int a6)
{
  int v7; // r3
  int v8; // r6
  void (__fastcall *v9)(int, int, int); // r3

  Player::Player((Player *)a1, a2, a3, a4, a5);
  *(_DWORD *)(a1 + 3456) = 0;
  *(_DWORD *)a1 = &off_438CD8;
  *(_DWORD *)(a1 + 3444) = &off_439004;
  v7 = *(_DWORD *)(a6 + 8);
  if ( v7 )
  {
    v8 = *(_DWORD *)(a6 + 12);
    *(_DWORD *)(a1 + 3456) = v7;
    v9 = *(void (__fastcall **)(int, int, int))(a6 + 8);
    *(_DWORD *)(a1 + 3460) = v8;
    v9(a1 + 3448, a6, 2);
  }
  *(_DWORD *)(a1 + 3468) = 1;
  *(_BYTE *)(a1 + 3472) = 1;
  *(_BYTE *)(a1 + 3260) = 1;
  *(_DWORD *)(a1 + 3464) = -999;
  *(_DWORD *)(a1 + 3412) = 100;
  *(_DWORD *)(a1 + 204) = 0;
  return a1;
}


// ===== _ZN12ServerPlayer20nextContainerCounterEv @ 0x25de78 =====
int __fastcall ServerPlayer::nextContainerCounter(int this)
{
  int v1; // r3

  v1 = *(_DWORD *)(this + 3468) + 1;
  if ( v1 > 99 )
    v1 = 1;
  *(_DWORD *)(this + 3468) = v1;
  return this;
}


// ===== _ZN12ServerPlayer16setContainerMenuEP17BaseContainerMenu @ 0x25de8c =====
BaseContainerMenu *__fastcall ServerPlayer::setContainerMenu(ServerPlayer *this, BaseContainerMenu *a2)
{
  BaseContainerMenu *result; // r0
  int v5; // r2

  result = (BaseContainerMenu *)*((_DWORD *)this + 802);
  if ( result != a2 )
  {
    if ( result )
      result = (BaseContainerMenu *)(*(int (__fastcall **)(BaseContainerMenu *))(*(_DWORD *)result + 4))(result);
    *((_DWORD *)this + 802) = a2;
    if ( a2 )
    {
      v5 = *(_DWORD *)a2;
      *((_DWORD *)a2 + 1) = *((_DWORD *)this + 867);
      return (BaseContainerMenu *)(*(int (__fastcall **)(BaseContainerMenu *, char *))(v5 + 20))(
                                    a2,
                                    (char *)this + 3444);
    }
  }
  return result;
}


// ===== _ZN12ServerPlayerD2Ev @ 0x25debc =====
// Alternative name is '_ZN12ServerPlayerD1Ev'
void __fastcall ServerPlayer::~ServerPlayer(ServerPlayer *this)
{
  void (__fastcall *v2)(char *, char *, int); // r3

  *(_DWORD *)this = &off_438CD8;
  *((_DWORD *)this + 861) = &off_439004;
  ServerPlayer::setContainerMenu(this, 0);
  v2 = (void (__fastcall *)(char *, char *, int))*((_DWORD *)this + 864);
  if ( v2 )
    v2((char *)this + 3448, (char *)this + 3448, 3);
  *((_DWORD *)this + 861) = &off_42D300;
  Player::~Player(this);
}


// ===== _ZN12ServerPlayerD0Ev @ 0x25df18 =====
void __fastcall ServerPlayer::~ServerPlayer(ServerPlayer *this)
{
  ServerPlayer::~ServerPlayer(this);
  operator delete(this);
}


// ===== _ZN12ServerPlayer13openContainerEP15ChestTileEntity @ 0x25df38 =====
BaseContainerMenu *__fastcall ServerPlayer::openContainer(ServerPlayer *this, ChestTileEntity *a2)
{
  int v4; // r7
  __int16 v5; // r10
  int *v6; // r0
  int v7; // r3
  int v8; // r6
  void (__fastcall *v9)(int *, char *, _DWORD *); // r3
  int v10; // r6
  ContainerMenu *v11; // r6
  int v12; // r3
  _DWORD v14[3]; // [sp+0h] [bp-20h] BYREF
  char v15; // [sp+Dh] [bp-13h]
  char v16; // [sp+Eh] [bp-12h]
  __int16 v17; // [sp+10h] [bp-10h]
  int v18; // [sp+14h] [bp-Ch]
  int v19; // [sp+18h] [bp-8h]
  int v20; // [sp+1Ch] [bp-4h]

  ServerPlayer::nextContainerCounter((int)this);
  v4 = *((_DWORD *)this + 867);
  v5 = (*(int (__fastcall **)(ChestTileEntity *))(*(_DWORD *)a2 + 52))(a2);
  Packet::Packet((Packet *)v14);
  v6 = (int *)*((_DWORD *)this + 855);
  v16 = 0;
  v15 = v4;
  v7 = *v6;
  v8 = *((_DWORD *)a2 + 1);
  v14[0] = &off_437870;
  v9 = *(void (__fastcall **)(int *, char *, _DWORD *))(v7 + 12);
  v18 = v8;
  v10 = *((_DWORD *)a2 + 2);
  v17 = v5;
  v19 = v10;
  v20 = *((_DWORD *)a2 + 3);
  v9(v6, (char *)this + 3216, v14);
  v11 = (ContainerMenu *)operator new(0x30u);
  ContainerMenu::ContainerMenu(v11, this, (ChestTileEntity *)((char *)a2 + 96), *((_DWORD *)a2 + 13));
  v12 = *((_DWORD *)a2 + 37);
  *((_DWORD *)v11 + 10) = a2;
  *((_DWORD *)v11 + 11) = -1;
  *(_DWORD *)v11 = &off_4378D0;
  if ( v12 )
    *((_DWORD *)v11 + 11) = *(_DWORD *)(v12 + 52);
  return ServerPlayer::setContainerMenu(this, v11);
}


// ===== _ZN12ServerPlayer11openFurnaceEP17FurnaceTileEntity @ 0x25dfe4 =====
BaseContainerMenu *__fastcall ServerPlayer::openFurnace(ServerPlayer *this, FurnaceTileEntity *a2)
{
  int v4; // r6
  __int16 v5; // r8
  int *v6; // lr
  int v7; // r3
  int v8; // r7
  int v9; // r6
  void (__fastcall *v10)(int *, char *, _DWORD *); // r7
  int v11; // r6
  FurnaceMenu *v12; // r6
  _DWORD v14[3]; // [sp+0h] [bp-24h] BYREF
  char v15; // [sp+Dh] [bp-17h]
  char v16; // [sp+Eh] [bp-16h]
  __int16 v17; // [sp+10h] [bp-14h]
  int v18; // [sp+14h] [bp-10h]
  int v19; // [sp+18h] [bp-Ch]
  int v20; // [sp+1Ch] [bp-8h]

  ServerPlayer::nextContainerCounter((int)this);
  v4 = *((_DWORD *)this + 867);
  v5 = (*(int (__fastcall **)(FurnaceTileEntity *))(*(_DWORD *)a2 + 72))(a2);
  Packet::Packet((Packet *)v14);
  v6 = (int *)*((_DWORD *)this + 855);
  v7 = *((_DWORD *)a2 + 3);
  v16 = 2;
  v15 = v4;
  v8 = *v6;
  v14[0] = &off_437870;
  v9 = *((_DWORD *)a2 + 1);
  v10 = *(void (__fastcall **)(int *, char *, _DWORD *))(v8 + 12);
  v17 = v5;
  v18 = v9;
  v11 = *((_DWORD *)a2 + 2);
  v20 = v7;
  v19 = v11;
  v10(v6, (char *)this + 3216, v14);
  v12 = (FurnaceMenu *)operator new(0x30u);
  FurnaceMenu::FurnaceMenu(v12, a2);
  return ServerPlayer::setContainerMenu(this, v12);
}


// ===== _ZN12ServerPlayer16doCloseContainerEv @ 0x25e070 =====
BaseContainerMenu *__fastcall ServerPlayer::doCloseContainer(ServerPlayer *this)
{
  return ServerPlayer::setContainerMenu(this, 0);
}


// ===== _ZN12ServerPlayer14closeContainerEv @ 0x25e078 =====
BaseContainerMenu *__fastcall ServerPlayer::closeContainer(ServerPlayer *this)
{
  int v2; // r7
  int *v3; // r0
  int v4; // r3
  _DWORD v6[3]; // [sp+0h] [bp-14h] BYREF
  char v7; // [sp+Dh] [bp-7h]

  v2 = *(_DWORD *)(*((_DWORD *)this + 802) + 4);
  Packet::Packet((Packet *)v6);
  v3 = (int *)*((_DWORD *)this + 855);
  v7 = v2;
  v4 = *v3;
  v6[2] = 3;
  v6[0] = &off_42D0F0;
  (*(void (__fastcall **)(int *, char *, _DWORD *))(v4 + 12))(v3, (char *)this + 3216, v6);
  return ServerPlayer::doCloseContainer(this);
}


// ===== _ZN12ServerPlayer10disconnectEv @ 0x25e0c4 =====
int __fastcall ServerPlayer::disconnect(ServerPlayer *this)
{
  int result; // r0

  Entity::removeAllRiders(this);
  result = (*(int (__fastcall **)(ServerPlayer *))(*(_DWORD *)this + 432))(this);
  if ( result )
    return (*(int (__fastcall **)(ServerPlayer *, int, _DWORD))(*(_DWORD *)this + 768))(this, 1, 0);
  return result;
}


// ===== _ZN12ServerPlayer14setPlayerInputEffbb @ 0x25e0e8 =====
int __fastcall ServerPlayer::setPlayerInput(int this, float a2, float a3, bool a4, bool a5)
{
  int v8; // r2

  if ( *(_DWORD *)(this + 252) )
  {
    if ( a2 >= -1.0 && a2 <= 1.0 )
      *(float *)(this + 2956) = a2;
    if ( a3 >= -1.0 && a3 <= 1.0 )
      *(float *)(this + 2960) = a3;
    v8 = *(_DWORD *)this;
    *(_BYTE *)(this + 3061) = a4;
    return (*(int (__fastcall **)(int, bool))(v8 + 440))(this, a5);
  }
  return this;
}


// ===== _ZN12ServerPlayer11slotChangedEP17BaseContainerMenuiRK12ItemInstanceb @ 0x26d1b8 =====
int __fastcall ServerPlayer::slotChanged(int this, BaseContainerMenu *a2, __int16 a3, const ItemInstance *a4, bool a5)
{
  int v5; // r6
  int v8; // r10
  _DWORD v9[3]; // [sp+4h] [bp-24h] BYREF
  char v10; // [sp+11h] [bp-17h]
  char v11; // [sp+12h] [bp-16h]
  __int16 v12; // [sp+14h] [bp-14h]
  _BYTE v13[16]; // [sp+18h] [bp-10h] BYREF

  v5 = this;
  if ( !a5 )
  {
    v8 = *((_DWORD *)a2 + 1);
    Packet::Packet((Packet *)v9);
    v11 = v8;
    v10 = 0;
    v9[0] = &off_42D110;
    v12 = a3;
    ItemInstance::ItemInstance((ItemInstance *)v13, a4);
    return (*(int (__fastcall **)(_DWORD, int, _DWORD *))(**(_DWORD **)(v5 + 3420) + 12))(
             *(_DWORD *)(v5 + 3420),
             v5 + 3216,
             v9);
  }
  return this;
}


// ===== _ZN12ServerPlayer16refreshContainerEP17BaseContainerMenuRKSt6vectorI12ItemInstanceSaIS3_EE @ 0x26d39c =====
void __fastcall ServerPlayer::refreshContainer(int a1, _DWORD *a2)
{
  int v3; // r5
  Packet *v4; // r0
  ItemInstance *v5; // r8
  const ItemInstance *v6; // r6
  unsigned int v7; // r4
  char *v8; // r7
  const ItemInstance *v9; // r5
  ItemInstance *v10; // r4
  ItemInstance *v11; // [sp+4h] [bp-Ch] BYREF
  const ItemInstance *v12; // [sp+8h] [bp-8h]
  _DWORD v13[3]; // [sp+10h] [bp+0h] BYREF
  char v14; // [sp+1Dh] [bp+Dh]
  void *v15; // [sp+20h] [bp+10h]
  char *v16; // [sp+24h] [bp+14h]
  char *v17; // [sp+28h] [bp+18h]
  void *v18; // [sp+2Ch] [bp+1Ch]
  int v19; // [sp+30h] [bp+20h]
  int v20; // [sp+34h] [bp+24h]

  v3 = a2[1];
  (*(void (__fastcall **)(ItemInstance **))(*a2 + 8))(&v11);
  v4 = Packet::Packet((Packet *)v13);
  v5 = v11;
  v6 = v12;
  v14 = v3;
  v15 = 0;
  v7 = (v12 - v11) >> 4;
  v13[0] = &off_4346B8;
  v16 = 0;
  v17 = 0;
  if ( v7 )
  {
    if ( v7 >= 0x10000000 )
      sub_3AC550(v4);
    v7 *= 16;
    v8 = (char *)operator new(v7);
  }
  else
  {
    v8 = 0;
  }
  v15 = v8;
  v17 = &v8[v7];
  if ( v5 != v6 )
  {
    v9 = v5;
    v10 = (ItemInstance *)v8;
    do
    {
      if ( v10 )
        ItemInstance::ItemInstance(v10, v9);
      v9 = (const ItemInstance *)((char *)v9 + 16);
      v10 = (ItemInstance *)((char *)v10 + 16);
    }
    while ( v6 != v9 );
    v8 += ((v6 - (ItemInstance *)((char *)v5 + 16)) & 0xFFFFFFF0) + 16;
  }
  v16 = v8;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  if ( v11 )
    operator delete(v11);
  (*(void (__fastcall **)(_DWORD, int, _DWORD *))(**(_DWORD **)(a1 + 3420) + 12))(
    *(_DWORD *)(a1 + 3420),
    a1 + 3216,
    v13);
  v13[0] = &off_4346B8;
  if ( v18 )
    operator delete(v18);
  if ( v15 )
    operator delete(v15);
}


// ===== _ZN12ServerPlayer14stopSleepInBedEbb @ 0x285e18 =====
int __fastcall ServerPlayer::stopSleepInBed(int **this, bool a2, bool a3)
{
  __int64 v6; // r4
  int *v7; // r0
  int v8; // r3
  _DWORD v10[4]; // [sp+0h] [bp-20h] BYREF
  __int64 v11; // [sp+10h] [bp-10h]
  char v12; // [sp+18h] [bp-8h]
  int v13; // [sp+1Ch] [bp-4h]

  if ( ((int (__fastcall *)(int **))(*this)[108])(this) )
  {
    Packet::Packet((Packet *)v10);
    v10[0] = &off_42D0D0;
    v6 = *(_QWORD *)Entity::getUniqueID((Entity *)this);
    v7 = *(this + 855);
    v12 = 3;
    v8 = *v7;
    v11 = v6;
    v13 = 0;
    (*(void (__fastcall **)(int *, char *, _DWORD *))(v8 + 12))(v7, (char *)this + 3216, v10);
  }
  return Player::stopSleepInBed((Player *)this, a2, a3);
}


// ===== _ZN12ServerPlayer6aiStepEv @ 0x285e88 =====
int __fastcall ServerPlayer::aiStep(ServerPlayer *this)
{
  Mob::updateAttackAnim(this);
  return Player::aiStep(this);
}


// ===== _ZN12ServerPlayer9tickWorldERK4Tick @ 0x285e9c =====
int __fastcall ServerPlayer::tickWorld(int *a1)
{
  int v2; // r0
  int v3; // r5
  int v4; // r3
  void (__fastcall *v5)(int *); // r3
  int *v6; // r0
  int *v7; // r1
  int v8; // r4
  void (__fastcall *v9)(int *, int *, _DWORD *); // r4
  _DWORD v11[6]; // [sp+4h] [bp-18h] BYREF

  v2 = Player::tickWorld();
  v3 = v2;
  if ( *((_BYTE *)a1 + 3472) && v2 > 104 && *((_BYTE *)a1 + 3321) )
  {
    if ( a1[864] )
      ((void (__fastcall *)(int *, int *))a1[865])(a1 + 862, a1);
    v4 = *a1;
    *((_BYTE *)a1 + 3472) = 0;
    v5 = *(void (__fastcall **)(int *))(v4 + 704);
    *((_BYTE *)a1 + 3323) = 1;
    v5(a1);
    Packet::Packet((Packet *)v11);
    v6 = (int *)a1[855];
    v7 = a1 + 804;
    v8 = *v6;
    v11[4] = 3;
    v9 = *(void (__fastcall **)(int *, int *, _DWORD *))(v8 + 12);
    v11[0] = &off_4346D8;
    v9(v6, v7, v11);
  }
  return v3;
}


// ===== _ZN12ServerPlayer10normalTickEv @ 0x285f18 =====
int __fastcall ServerPlayer::normalTick(ServerPlayer *this)
{
  int v2; // r0
  int v3; // r5
  int *v4; // r0
  int v5; // r7
  void (__fastcall *v6)(int *, char *, _DWORD *); // r5
  _DWORD v8[6]; // [sp+4h] [bp-18h] BYREF

  Player::normalTick(this);
  if ( !ItemInstance::isNull((ServerPlayer *)((char *)this + 3324)) )
    --*((_DWORD *)this + 835);
  v2 = *((_DWORD *)this + 802);
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 24))(v2);
  v3 = *((_DWORD *)this + 91);
  if ( v3 != *((_DWORD *)this + 866) )
  {
    *((_DWORD *)this + 866) = v3;
    Packet::Packet((Packet *)v8);
    v4 = (int *)*((_DWORD *)this + 855);
    v5 = *v4;
    v8[4] = v3;
    v6 = *(void (__fastcall **)(int *, char *, _DWORD *))(v5 + 12);
    v8[0] = &off_434738;
    v6(v4, (char *)this + 3216, v8);
  }
  return (*(int (__fastcall **)(ServerPlayer *))(*(_DWORD *)this + 512))(this);
}


// ===== _ZN12ServerPlayer9hurtArmorEi @ 0x285f90 =====
int __fastcall ServerPlayer::hurtArmor(int **this, int a2)
{
  char v3; // r6
  int *v4; // r0
  int v5; // r3
  _DWORD v7[3]; // [sp+0h] [bp-14h] BYREF
  char v8; // [sp+Dh] [bp-7h]

  v3 = a2;
  Player::hurtArmor((Player *)this, a2);
  Packet::Packet((Packet *)v7);
  v4 = *(this + 855);
  v8 = v3;
  v5 = *v4;
  v7[0] = &off_437900;
  return (*(int (__fastcall **)(int *, char *, _DWORD *))(v5 + 12))(v4, (char *)this + 3216, v7);
}


// ===== DATA _ZTV12ServerPlayer @ 0x438cd0 =====
// hex: 0000000000000000bdde250019df2500d5dd2b0079c82d00e9b12c0039f72a00
// ===== DATA _ZTV12ServerPlayer_ptr @ 0x482f08 =====
// hex: d08c430068784300e89143002892430070954300889643002420fa00d81ffa00
