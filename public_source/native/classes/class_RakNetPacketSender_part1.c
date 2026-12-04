// ===== _ZN18RakNetPacketSenderD2Ev @ 0x2dc098 =====
// Alternative name is '_ZN18RakNetPacketSenderD1Ev'
void __fastcall RakNetPacketSender::~RakNetPacketSender(RakNetPacketSender *this)
{
  void *v2; // r0

  v2 = (void *)*((_DWORD *)this + 3);
  *(_DWORD *)this = &off_441650;
  if ( v2 )
    operator delete(v2);
  *(_DWORD *)this = &off_4402B0;
}


// ===== _ZN18RakNetPacketSenderD0Ev @ 0x2dc0c8 =====
void __fastcall RakNetPacketSender::~RakNetPacketSender(RakNetPacketSender *this)
{
  void *v2; // r0

  v2 = (void *)*((_DWORD *)this + 3);
  *(_DWORD *)this = &off_441650;
  if ( v2 )
    operator delete(v2);
  *(_DWORD *)this = &off_4402B0;
  operator delete(this);
}


// ===== _ZN18RakNetPacketSenderC1ER15IRakNetInstance @ 0x2f4d10 =====
// Alternative name is '_ZN18RakNetPacketSenderC2ER15IRakNetInstance'
void __fastcall RakNetPacketSender::RakNetPacketSender(RakNetPacketSender *this, IRakNetInstance *a2)
{
  *((_DWORD *)this + 1) = a2;
  *((_DWORD *)this + 2) = 0;
  *(_DWORD *)this = &off_441650;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
}


// ===== _ZN18RakNetPacketSender22removeLoopbackCallbackER16NetEventCallback @ 0x2f4fc8 =====
int __fastcall RakNetPacketSender::removeLoopbackCallback(int this, NetEventCallback *a2)
{
  NetEventCallback **v2; // r3
  NetEventCallback **v3; // r6
  int v4; // r4
  int v5; // r2
  NetEventCallback **v6; // r2
  NetEventCallback **v7; // r4
  NetEventCallback *v8; // r5
  NetEventCallback *v9; // t1

  v2 = *(NetEventCallback ***)(this + 12);
  v3 = *(NetEventCallback ***)(this + 16);
  v4 = ((char *)v3 - (char *)v2) >> 4;
  v5 = v3 - v2;
  if ( v4 > 0 )
  {
    if ( a2 != *v2 )
    {
      if ( a2 == v2[1] )
      {
        ++v2;
      }
      else if ( a2 == v2[2] )
      {
        v2 += 2;
      }
      else if ( a2 == v2[3] )
      {
        v2 += 3;
      }
      else
      {
        do
        {
          --v4;
          v6 = v2;
          v2 += 4;
          if ( !v4 )
          {
            v5 = v3 - v2;
            goto LABEL_16;
          }
          if ( a2 == v6[4] )
            goto LABEL_21;
          if ( a2 == v6[5] )
          {
            v2 = v6 + 5;
            goto LABEL_21;
          }
          if ( a2 == v6[6] )
          {
            v2 = v6 + 6;
            goto LABEL_21;
          }
        }
        while ( a2 != v2[3] );
        v2 = v6 + 7;
      }
    }
    goto LABEL_21;
  }
LABEL_16:
  if ( v5 == 2 )
  {
LABEL_31:
    if ( a2 != *v2 )
    {
      ++v2;
      goto LABEL_33;
    }
    goto LABEL_21;
  }
  if ( v5 != 3 )
  {
    if ( v5 != 1 )
      return this;
LABEL_33:
    if ( a2 != *v2 )
      return this;
    goto LABEL_21;
  }
  if ( a2 != *v2 )
  {
    ++v2;
    goto LABEL_31;
  }
LABEL_21:
  if ( v3 != v2 )
  {
    v7 = v2 + 1;
    if ( v3 == v2 + 1 )
      goto LABEL_27;
    do
    {
      v9 = *v7++;
      v8 = v9;
      if ( a2 != v9 )
        *v2++ = v8;
    }
    while ( v3 != v7 );
    if ( v2 != *(NetEventCallback ***)(this + 16) )
LABEL_27:
      *(_DWORD *)(this + 16) = v2;
  }
  return this;
}


// ===== _ZN18RakNetPacketSender12sendInternalERKN6RakNet13AddressOrGUIDERK6Packetb @ 0x2f529c =====
void __fastcall RakNetPacketSender::sendInternal(
        RakNetPacketSender *this,
        const RakNet::AddressOrGUID *a2,
        const Packet *a3,
        int a4)
{
  int v8; // r0
  int v9; // r5
  __int16 v10; // lr
  int v11; // r0
  int v12; // r0
  int *v13; // r8
  int *v14; // r9
  int v15; // t1
  void (__fastcall *v16)(const Packet *, __int64 *, int); // r6
  int v17; // r0
  Packet *v18; // r0
  unsigned int *v19; // r0
  unsigned int *v20; // r4
  unsigned int *v21; // r5
  __int16 v22; // r2
  int v23; // r1
  unsigned int *v24; // r9
  unsigned int v25; // r1
  Packet **v26; // r0
  unsigned int v27; // r8
  int v28; // r11
  Packet *v29; // r3
  unsigned int *v30; // r3
  __int64 v31; // r8
  unsigned int *v32; // r6
  unsigned int *v33; // r3
  unsigned int v34; // r2
  unsigned int *v35; // r3
  unsigned int v36; // r2
  unsigned int *v37; // r3
  unsigned int v38; // r2
  unsigned int *v39; // r3
  unsigned int v40; // r2
  __int64 v41; // r0
  int v42; // r1
  Packet **v43; // r0
  int v44; // [sp+14h] [bp-1A0h]
  int v45; // [sp+18h] [bp-19Ch]
  char *v46; // [sp+24h] [bp-190h]
  Packet *v47; // [sp+24h] [bp-190h]
  void (__fastcall *v48)(int, RakNetPacketSender **, int, int, __int64 *, int, _DWORD); // [sp+2Ch] [bp-188h]
  int v49; // [sp+2Ch] [bp-188h]
  char v50[4]; // [sp+30h] [bp-184h] BYREF
  int *v51; // [sp+34h] [bp-180h] BYREF
  __int64 v52; // [sp+38h] [bp-17Ch] BYREF
  __int16 v53; // [sp+40h] [bp-174h]
  int *v54; // [sp+48h] [bp-16Ch]
  int v55; // [sp+4Ch] [bp-168h] BYREF
  _DWORD v56[2]; // [sp+50h] [bp-164h] BYREF
  int (__fastcall *v57)(_DWORD *, _DWORD **, int); // [sp+58h] [bp-15Ch]
  int (__fastcall *v58)(BatchPacket ***); // [sp+5Ch] [bp-158h]
  _DWORD v59[2]; // [sp+60h] [bp-154h] BYREF
  int (__fastcall *v60)(int *, int *, int); // [sp+68h] [bp-14Ch]
  int (*v61)(); // [sp+6Ch] [bp-148h]
  __int64 v62; // [sp+70h] [bp-144h] BYREF
  __int16 v63; // [sp+78h] [bp-13Ch]
  _BYTE v64[24]; // [sp+80h] [bp-134h] BYREF
  RakNetPacketSender *v65; // [sp+98h] [bp-11Ch] BYREF
  Packet *v66; // [sp+9Ch] [bp-118h]
  unsigned int *v67; // [sp+A0h] [bp-114h]
  const char *v68; // [sp+A4h] [bp-110h]
  __int64 v69; // [sp+A8h] [bp-10Ch] BYREF
  __int16 v70; // [sp+B0h] [bp-104h]
  _BYTE v71[24]; // [sp+B8h] [bp-FCh] BYREF
  char v72; // [sp+D0h] [bp-E4h]

  if ( (*(int (__fastcall **)(const Packet *))(*(_DWORD *)a3 + 8))(a3) != 48 || *(_DWORD *)(*((_DWORD *)a3 + 4) - 12) )
  {
    RakNet::BitStream::BitStream((RakNet::BitStream *)&v65);
    (*(void (__fastcall **)(const Packet *, RakNetPacketSender **))(*(_DWORD *)a3 + 12))(a3, &v65);
    if ( (*(int (__fastcall **)(const Packet *))(*(_DWORD *)a3 + 8))(a3) == 48
      || !*((_BYTE *)a3 + 12)
      || ((unsigned int)v65 + 7) >> 3 <= 0x100 )
    {
      v8 = *((_DWORD *)this + 2);
      if ( v8 )
        (*(void (__fastcall **)(int, const RakNet::AddressOrGUID *, RakNetPacketSender **, int))(*(_DWORD *)v8 + 8))(
          v8,
          a2,
          &v65,
          a4);
      v9 = *((_DWORD *)this + 1);
      v45 = *((_DWORD *)a3 + 1);
      v44 = *((_DWORD *)a3 + 2);
      v46 = (char *)a2 + 16;
      v48 = *(void (__fastcall **)(int, RakNetPacketSender **, int, int, __int64 *, int, _DWORD))(*(_DWORD *)v9 + 88);
      RakNet::RakNetGUID::RakNetGUID((RakNet::RakNetGUID *)&v62);
      RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)v64);
      v10 = *((_WORD *)a2 + 4);
      v62 = *(_QWORD *)a2;
      v63 = v10;
      RakNet::SystemAddress::operator=(v64, (char *)a2 + 16);
      v48(v9, &v65, v45, v44, &v62, a4, 0);
      if ( (*(int (__fastcall **)(const Packet *))(*(_DWORD *)a3 + 8))(a3) != 48 )
      {
        v11 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 1) + 52))(*((_DWORD *)this + 1));
        (*(void (__fastcall **)(__int64 *, int))(*(_DWORD *)v11 + 196))(&v52, v11);
        RakNet::RakNetGUID::RakNetGUID((RakNet::RakNetGUID *)&v62);
        RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)v64);
        v62 = v52;
        v63 = v53;
        RakNet::SystemAddress::operator=(v64, &unk_FA42DC);
        if ( RakNet::RakNetGUID::operator!=(a2, &dword_FA42F0) && RakNet::RakNetGUID::operator==(a2, &v62) )
        {
          v12 = 1;
        }
        else
        {
          v12 = RakNet::SystemAddress::operator!=(v46, &unk_FA42DC);
          if ( v12 )
            v12 = RakNet::SystemAddress::operator==(v46, v64);
        }
        if ( a4 != v12 )
        {
          v13 = (int *)*((_DWORD *)this + 3);
          v14 = (int *)*((_DWORD *)this + 4);
          while ( v14 != v13 )
          {
            v15 = *v13++;
            v16 = *(void (__fastcall **)(const Packet *, __int64 *, int))(*(_DWORD *)a3 + 20);
            v17 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 1) + 52))(*((_DWORD *)this + 1));
            (*(void (__fastcall **)(__int64 *, int))(*(_DWORD *)v17 + 196))(&v52, v17);
            v16(a3, &v52, v15);
          }
        }
      }
    }
    else
    {
      v51 = &dword_FAFC44;
      sub_3AB500(&v51, v68);
      Packet::Packet((Packet *)&v52);
      v54 = &dword_FAFC44;
      LODWORD(v52) = &off_438CB8;
      sub_3AB8DC(&v55, &v51);
      BatchPacket::compress((BatchPacket *)&v52);
      RakNetPacketSender::sendInternal(this, a2, (const Packet *)&v52, a4);
      LODWORD(v52) = &off_438CB8;
      sub_3AA720(v55 - 12, v50);
      sub_3AA720(v54 - 3, v50);
      LODWORD(v52) = &off_427978;
      sub_3AA720(v51 - 3, v50);
    }
    RakNet::BitStream::~BitStream((RakNet::BitStream *)&v65);
  }
  else
  {
    v18 = (Packet *)operator new(0x18u);
    v47 = v18;
    if ( v18 )
    {
      Packet::Packet(v18);
      *(_DWORD *)v47 = &off_438CB8;
      *((_DWORD *)v47 + 4) = &dword_FAFC44;
      sub_3AB8DC((char *)v47 + 20, (char *)a3 + 20);
    }
    v19 = (unsigned int *)operator new(0x14u);
    v20 = v19;
    if ( v19 )
    {
      v19[1] = 1;
      v19[2] = 1;
      *v19 = (unsigned int)&off_440540;
      v19[3] = (unsigned int)v47;
      RakNet::RakNetGUID::RakNetGUID((RakNet::RakNetGUID *)&v62);
      RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)v64);
      v22 = *((_WORD *)a2 + 4);
      v62 = *(_QWORD *)a2;
      v63 = v22;
      RakNet::SystemAddress::operator=(v64, (char *)a2 + 16);
      v21 = v20 + 1;
      v24 = v20 + 1;
      v49 = BackgroundQueuePool::getFor(0, v23);
      __dmb(0xFu);
      do
        v25 = __ldrex(v21);
      while ( __strex(v25 + 1, v21) );
      __dmb(0xFu);
      v26 = (Packet **)operator new(8u);
      *v26 = v47;
      v26[1] = (Packet *)v20;
      v56[0] = v26;
      v65 = this;
      v66 = v47;
      v67 = v20;
      v58 = sub_2DD79C;
      v57 = sub_2E1914;
      __dmb(0xFu);
      do
        v27 = __ldrex(v24);
      while ( __strex(v27 + 1, v24) );
      __dmb(0xFu);
    }
    else
    {
      RakNet::RakNetGUID::RakNetGUID((RakNet::RakNetGUID *)&v62);
      RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)v64);
      v41 = *(_QWORD *)a2;
      v63 = *((_WORD *)a2 + 4);
      v62 = v41;
      RakNet::SystemAddress::operator=(v64, (char *)a2 + 16);
      v49 = BackgroundQueuePool::getFor(0, v42);
      v43 = (Packet **)operator new(8u);
      *v43 = v47;
      v43[1] = 0;
      v56[0] = v43;
      v58 = sub_2DD79C;
      v57 = sub_2E1914;
      v65 = this;
      v66 = v47;
      v67 = 0;
    }
    RakNet::RakNetGUID::RakNetGUID((RakNet::RakNetGUID *)&v69);
    RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)v71);
    v70 = v63;
    v69 = v62;
    RakNet::SystemAddress::operator=(v71, v64);
    v72 = a4;
    v28 = operator new(0x40u);
    *(_DWORD *)v28 = v65;
    v29 = v66;
    *(_DWORD *)(v28 + 8) = 0;
    *(_DWORD *)(v28 + 4) = v29;
    v30 = v67;
    v67 = 0;
    *(_DWORD *)(v28 + 8) = v30;
    v66 = 0;
    RakNet::RakNetGUID::RakNetGUID((RakNet::RakNetGUID *)(v28 + 16));
    RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)(v28 + 32));
    v31 = v69;
    *(_WORD *)(v28 + 24) = v70;
    *(_QWORD *)(v28 + 16) = v31;
    RakNet::SystemAddress::operator=(v28 + 32, v71);
    *(_BYTE *)(v28 + 56) = v72;
    v59[0] = v28;
    v61 = sub_2F5990;
    v60 = sub_2E2C00;
    BackgroundQueue::queue(v49, (int)v56, (int)v59, 1);
    if ( v60 )
      v60(v59, v59, 3);
    v32 = v67;
    if ( v67 )
    {
      v33 = v67 + 1;
      __dmb(0xFu);
      do
        v34 = __ldrex(v33);
      while ( __strex(v34 - 1, v33) );
      __dmb(0xFu);
      if ( v34 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v32 + 8))(v32);
        v39 = v32 + 2;
        __dmb(0xFu);
        do
          v40 = __ldrex(v39);
        while ( __strex(v40 - 1, v39) );
        __dmb(0xFu);
        if ( v40 == 1 )
          (*(void (__fastcall **)(unsigned int *))(*v32 + 12))(v32);
      }
    }
    if ( v57 )
      v57(v56, (_DWORD **)v56, 3);
    if ( v20 )
    {
      v35 = v20 + 1;
      __dmb(0xFu);
      do
        v36 = __ldrex(v35);
      while ( __strex(v36 - 1, v35) );
      __dmb(0xFu);
      if ( v36 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v20 + 8))(v20);
        v37 = v20 + 2;
        __dmb(0xFu);
        do
          v38 = __ldrex(v37);
        while ( __strex(v38 - 1, v37) );
        __dmb(0xFu);
        if ( v38 == 1 )
          (*(void (__fastcall **)(unsigned int *))(*v20 + 12))(v20);
      }
    }
  }
}


// ===== _ZN18RakNetPacketSender4sendERK6Packet @ 0x2f57e0 =====
void __fastcall RakNetPacketSender::send(RakNetPacketSender *this, const Packet *a2)
{
  __int64 v4; // [sp+0h] [bp-44h] BYREF
  __int16 v5; // [sp+8h] [bp-3Ch]
  __int64 v6; // [sp+10h] [bp-34h] BYREF
  __int16 v7; // [sp+18h] [bp-2Ch]
  _BYTE v8[28]; // [sp+20h] [bp-24h] BYREF

  if ( (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 1) + 64))(*((_DWORD *)this + 1)) )
  {
    RakNet::RakNetGUID::RakNetGUID((RakNet::RakNetGUID *)&v6);
    RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)v8);
    v7 = word_FA42F8;
    v6 = *(_QWORD *)&dword_FA42F0;
    RakNet::SystemAddress::operator=(v8, &unk_FA42DC);
    RakNetPacketSender::sendInternal(this, (const RakNet::AddressOrGUID *)&v6, a2, 1);
  }
  else
  {
    (*(void (__fastcall **)(__int64 *))(**((_DWORD **)this + 1) + 68))(&v4);
    RakNet::RakNetGUID::RakNetGUID((RakNet::RakNetGUID *)&v6);
    RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)v8);
    v6 = v4;
    v7 = v5;
    RakNet::SystemAddress::operator=(v8, &unk_FA42DC);
    RakNetPacketSender::sendInternal(this, (const RakNet::AddressOrGUID *)&v6, a2, 0);
  }
}


// ===== _ZN18RakNetPacketSender4sendERKN6RakNet10RakNetGUIDERK6Packet @ 0x2f58b0 =====
void __fastcall RakNetPacketSender::send(RakNetPacketSender *this, const RakNet::RakNetGUID *a2, const Packet *a3)
{
  __int64 v6; // r4
  __int64 v7; // [sp+0h] [bp-34h] BYREF
  __int16 v8; // [sp+8h] [bp-2Ch]
  _BYTE v9[28]; // [sp+10h] [bp-24h] BYREF

  RakNet::RakNetGUID::RakNetGUID((RakNet::RakNetGUID *)&v7);
  RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)v9);
  v6 = *(_QWORD *)a2;
  v8 = *((_WORD *)a2 + 4);
  v7 = v6;
  RakNet::SystemAddress::operator=(v9, &unk_FA42DC);
  RakNetPacketSender::sendInternal(this, (const RakNet::AddressOrGUID *)&v7, a3, 0);
}


// ===== _ZN18RakNetPacketSender13sendBroadcastERKN6RakNet10RakNetGUIDERK6Packet @ 0x2f5920 =====
void __fastcall RakNetPacketSender::sendBroadcast(
        RakNetPacketSender *this,
        const RakNet::RakNetGUID *a2,
        const Packet *a3)
{
  __int64 v6; // r4
  __int64 v7; // [sp+0h] [bp-34h] BYREF
  __int16 v8; // [sp+8h] [bp-2Ch]
  _BYTE v9[28]; // [sp+10h] [bp-24h] BYREF

  RakNet::RakNetGUID::RakNetGUID((RakNet::RakNetGUID *)&v7);
  RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)v9);
  v6 = *(_QWORD *)a2;
  v8 = *((_WORD *)a2 + 4);
  v7 = v6;
  RakNet::SystemAddress::operator=(v9, &unk_FA42DC);
  RakNetPacketSender::sendInternal(this, (const RakNet::AddressOrGUID *)&v7, a3, 1);
}


// ===== _ZN18RakNetPacketSender19addLoopbackCallbackER16NetEventCallback @ 0x31052c =====
void __fastcall RakNetPacketSender::addLoopbackCallback(RakNetPacketSender *this, NetEventCallback *a2)
{
  _DWORD *v2; // r3
  _DWORD *v3; // r2
  NetEventCallback *v4; // [sp+4h] [bp-8h] BYREF

  v2 = (_DWORD *)*((_DWORD *)this + 4);
  v3 = (_DWORD *)*((_DWORD *)this + 5);
  v4 = a2;
  if ( v2 == v3 )
  {
    std::vector<NetEventCallback *>::_M_emplace_back_aux<NetEventCallback *>((void **)this + 3, (int *)&v4);
  }
  else
  {
    if ( v2 )
    {
      *v2 = a2;
      v2 = (_DWORD *)*((_DWORD *)this + 4);
    }
    *((_DWORD *)this + 4) = v2 + 1;
  }
}


// ===== DATA _ZTV18RakNetPacketSender @ 0x441648 =====
// hex: 000000000000000099c02d00c9c02d00e1572f00b1582f0021592f0000000000
// ===== DATA _ZTV18RakNetPacketSender_ptr @ 0x483484 =====
// hex: 4816440098054400b0244400b8054400980c440050d74300281e44008856fa00
