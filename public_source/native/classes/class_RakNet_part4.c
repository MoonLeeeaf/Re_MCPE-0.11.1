// ===== _ZN6RakNet13PacketizedTCP7ReceiveEv @ 0x33bcfc =====
Packet *__fastcall RakNet::PacketizedTCP::Receive(RakNet::PacketizedTCP *this)
{
  unsigned int v1; // r5
  int v3; // r0
  Packet *result; // r0
  unsigned int IndexFromKey; // r5
  size_t *v6; // r5
  RakNet::BitStream *Bytes; // r0
  unsigned int v8; // r2
  unsigned int BytesWritten; // r0
  int v10; // r11
  unsigned int v11; // r3
  _DWORD *v12; // r3
  unsigned int v13; // r0
  char *v14; // r1
  RakNet::BitStream *v15; // r0
  unsigned int v16; // r2
  unsigned int v17; // r0
  unsigned int v18; // r0
  unsigned int v19; // r7
  unsigned int v20; // r11
  int v21; // r7
  Packet *v22; // r1
  _DWORD *v23; // r8
  int v24; // r0
  _DWORD *v25; // r3
  _BYTE *v26; // r3
  void *v27; // [sp+18h] [bp-34h] BYREF
  Packet *i; // [sp+1Ch] [bp-30h] BYREF
  unsigned int v29; // [sp+20h] [bp-2Ch] BYREF
  int v30; // [sp+24h] [bp-28h]
  unsigned int v31; // [sp+28h] [bp-24h]
  int v32; // [sp+2Ch] [bp-20h] BYREF
  _BYTE v33[20]; // [sp+30h] [bp-1Ch] BYREF

  v1 = 0;
  RakNet::PacketizedTCP::PushNotificationsToQueues(this);
  while ( v1 < *((_DWORD *)this + 84) )
  {
    v3 = *(_DWORD *)(*((_DWORD *)this + 83) + 4 * v1++);
    (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 16))(v3);
  }
  result = RakNet::PacketizedTCP::ReturnOutgoingPacket(this);
  v27 = result;
  if ( !result )
  {
    for ( i = (Packet *)RakNet::TCPInterface::Receive(this); i; i = (Packet *)RakNet::TCPInterface::Receive(this) )
    {
      DataStructures::OrderedList<RakNet::SystemAddress,DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&int DataStructures::defaultMapKeyComparison<RakNet::SystemAddress>>::MapNode,&DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&int DataStructures::defaultMapKeyComparison<RakNet::SystemAddress>>::NodeComparisonFunc>::GetIndexFromKey(
        (_DWORD *)this + 90,
        (int)i,
        &v32,
        DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&int DataStructures::defaultMapKeyComparison<RakNet::SystemAddress>>::NodeComparisonFunc);
      if ( !(_BYTE)v32
        || (IndexFromKey = DataStructures::OrderedList<RakNet::SystemAddress,DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&int DataStructures::defaultMapKeyComparison<RakNet::SystemAddress>>::MapNode,&DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&int DataStructures::defaultMapKeyComparison<RakNet::SystemAddress>>::NodeComparisonFunc>::GetIndexFromKey(
                             (_DWORD *)this + 90,
                             (int)i,
                             &v32,
                             DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&int DataStructures::defaultMapKeyComparison<RakNet::SystemAddress>>::NodeComparisonFunc),
            IndexFromKey == -1) )
      {
        RakNet::TCPInterface::DeallocatePacket(this, i);
      }
      else if ( *((_BYTE *)i + 52) )
      {
        RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)v33);
        if ( IndexFromKey < *((_DWORD *)this + 91) )
        {
          v6 = *(size_t **)(*((_DWORD *)this + 90) + 24 * IndexFromKey + 20);
          DataStructures::ByteQueue::WriteBytes(
            v6,
            *((const char **)i + 12),
            *((_DWORD *)i + 10),
            "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/rakn"
            "et/PacketizedTCP.cpp",
            0xC0u);
          RakNet::SystemAddress::operator=((int)v33, (int)i);
          Bytes = (RakNet::BitStream *)DataStructures::ByteQueue::ReadBytes(
                                         (DataStructures::ByteQueue *)v6,
                                         (char *)&v29,
                                         4u,
                                         1);
          if ( !RakNet::BitStream::IsNetworkOrder(Bytes) )
            RakNet::BitStream::ReverseBytesInPlace((int)&v29, (unsigned int)byte_4, v8);
          BytesWritten = DataStructures::ByteQueue::GetBytesWritten((DataStructures::ByteQueue *)v6);
          if ( BytesWritten >= v29 + 4 )
          {
            while ( 1 )
            {
              DataStructures::ByteQueue::IncrementReadOffset((DataStructures::ByteQueue *)v6, 4u);
              v10 = operator new(0x38u);
              RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)v10);
              RakNet::RakNetGUID::RakNetGUID(v10 + 24);
              v11 = v29;
              v27 = (void *)v10;
              *(_DWORD *)(v10 + 40) = v29;
              *(_DWORD *)(v10 + 44) = 8 * v11;
              *(_QWORD *)(v10 + 24) = *(_QWORD *)&dword_FA9648;
              *(_WORD *)(v10 + 32) = word_FA9650;
              RakNet::SystemAddress::operator=(v10, (int)v33);
              v12 = v27;
              v13 = v29;
              *((_BYTE *)v27 + 52) = 0;
              v12[12] = rakMalloc_Ex(
                          v13,
                          "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../.."
                          "/src-deps/raknet/PacketizedTCP.cpp",
                          212);
              v14 = (char *)*((_DWORD *)v27 + 12);
              if ( !v14 )
                break;
              DataStructures::ByteQueue::ReadBytes((DataStructures::ByteQueue *)v6, v14, v29, 0);
              DataStructures::Queue<RakNet::Packet *>::Push((_DWORD *)this + 86, &v27);
              v15 = (RakNet::BitStream *)DataStructures::ByteQueue::ReadBytes(
                                           (DataStructures::ByteQueue *)v6,
                                           (char *)&v29,
                                           4u,
                                           1);
              if ( v15 )
              {
                if ( !RakNet::BitStream::IsNetworkOrder(v15) )
                  RakNet::BitStream::ReverseBytesInPlace((int)&v29, (unsigned int)byte_4, v16);
                v17 = DataStructures::ByteQueue::GetBytesWritten((DataStructures::ByteQueue *)v6);
                if ( v17 >= v29 + 4 )
                  continue;
              }
              goto LABEL_27;
            }
            notifyOutOfMemory(
              "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/ra"
              "knet/PacketizedTCP.cpp",
              215);
            goto LABEL_25;
          }
          v18 = DataStructures::ByteQueue::GetBytesWritten((DataStructures::ByteQueue *)v6);
          v19 = v18 - *((_DWORD *)i + 10);
          v20 = DataStructures::ByteQueue::GetBytesWritten((DataStructures::ByteQueue *)v6) >> 16;
          if ( v20 != HIWORD(v19) )
          {
            v21 = operator new(0x38u);
            RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)v21);
            RakNet::RakNetGUID::RakNetGUID(v21 + 24);
            v22 = i;
            v27 = (void *)v21;
            *(_DWORD *)(v21 + 40) = 65549;
            *(_DWORD *)(v21 + 44) = 8 * *((_DWORD *)v22 + 10);
            *(_QWORD *)(v21 + 24) = *(_QWORD *)&dword_FA9648;
            *(_WORD *)(v21 + 32) = word_FA9650;
            RakNet::SystemAddress::operator=(v21, (int)v22);
            v23 = v27;
            *((_BYTE *)v27 + 52) = 0;
            v24 = rakMalloc_Ex(
                    v23[10],
                    "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-d"
                    "eps/raknet/PacketizedTCP.cpp",
                    251);
            v25 = v27;
            v23[12] = v24;
            v26 = (_BYTE *)v25[12];
            if ( !v26 )
            {
              notifyOutOfMemory(
                "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/"
                "raknet/PacketizedTCP.cpp",
                254);
LABEL_25:
              operator delete(v27);
              return 0;
            }
            *v26 = 30;
            v31 = v20;
            v30 = HIWORD(v29);
            v32 = 0x10000;
            *(_DWORD *)(*((_DWORD *)v27 + 12) + 1) = v20;
            *(_DWORD *)(*((_DWORD *)v27 + 12) + 5) = v30;
            *(_DWORD *)(*((_DWORD *)v27 + 12) + 9) = v32;
            DataStructures::ByteQueue::IncrementReadOffset((DataStructures::ByteQueue *)v6, 4u);
            DataStructures::ByteQueue::ReadBytes(
              (DataStructures::ByteQueue *)v6,
              (char *)(*((_DWORD *)v27 + 12) + 13),
              0x10000u,
              1);
            DataStructures::ByteQueue::DecrementReadOffset((int)v6, 4u);
            DataStructures::Queue<RakNet::Packet *>::Push((_DWORD *)this + 86, &v27);
          }
        }
LABEL_27:
        RakNet::TCPInterface::DeallocatePacket(this, i);
        i = 0;
      }
      else
      {
        DataStructures::Queue<RakNet::Packet *>::Push((_DWORD *)this + 86, &i);
      }
    }
    return RakNet::PacketizedTCP::ReturnOutgoingPacket(this);
  }
  return result;
}


// ===== _ZN6RakNet13PacketizedTCP29HasCompletedConnectionAttemptEv @ 0x33c040 =====
RakNet::PacketizedTCP *__fastcall RakNet::PacketizedTCP::HasCompletedConnectionAttempt(
        RakNet::PacketizedTCP *this,
        int *a2)
{
  int v4; // r1
  int v5; // r2
  int v6; // r3

  RakNet::PacketizedTCP::PushNotificationsToQueues((RakNet::PacketizedTCP *)a2);
  if ( a2[113] == a2[114] )
  {
    v4 = unk_FA9634;
    v5 = unk_FA9638;
    v6 = unk_FA963C;
    *(_DWORD *)this = unk_FA9630;
    *((_DWORD *)this + 1) = v4;
    *((_DWORD *)this + 2) = v5;
    *((_DWORD *)this + 3) = v6;
    *((_DWORD *)this + 4) = dword_FA9640;
  }
  else
  {
    DataStructures::Queue<RakNet::SystemAddress>::Pop(this, a2 + 112);
  }
  return this;
}


// ===== _ZN6RakNet13PacketizedTCP26HasFailedConnectionAttemptEv @ 0x33c07c =====
RakNet::PacketizedTCP *__fastcall RakNet::PacketizedTCP::HasFailedConnectionAttempt(
        RakNet::PacketizedTCP *this,
        int *a2)
{
  int v4; // r1
  int v5; // r2
  int v6; // r3

  RakNet::PacketizedTCP::PushNotificationsToQueues((RakNet::PacketizedTCP *)a2);
  if ( a2[109] == a2[110] )
  {
    v4 = unk_FA9634;
    v5 = unk_FA9638;
    v6 = unk_FA963C;
    *(_DWORD *)this = unk_FA9630;
    *((_DWORD *)this + 1) = v4;
    *((_DWORD *)this + 2) = v5;
    *((_DWORD *)this + 3) = v6;
    *((_DWORD *)this + 4) = dword_FA9640;
  }
  else
  {
    DataStructures::Queue<RakNet::SystemAddress>::Pop(this, a2 + 108);
  }
  return this;
}


// ===== _ZN6RakNet13PacketizedTCP24HasNewIncomingConnectionEv @ 0x33c0b8 =====
RakNet::PacketizedTCP *__fastcall RakNet::PacketizedTCP::HasNewIncomingConnection(RakNet::PacketizedTCP *this, int *a2)
{
  int v4; // r1
  int v5; // r2
  int v6; // r3

  RakNet::PacketizedTCP::PushNotificationsToQueues((RakNet::PacketizedTCP *)a2);
  if ( a2[101] == a2[102] )
  {
    v4 = unk_FA9634;
    v5 = unk_FA9638;
    v6 = unk_FA963C;
    *(_DWORD *)this = unk_FA9630;
    *((_DWORD *)this + 1) = v4;
    *((_DWORD *)this + 2) = v5;
    *((_DWORD *)this + 3) = v6;
    *((_DWORD *)this + 4) = dword_FA9640;
  }
  else
  {
    DataStructures::Queue<RakNet::SystemAddress>::Pop(this, a2 + 100);
  }
  return this;
}


// ===== _ZN6RakNet13PacketizedTCP17HasLostConnectionEv @ 0x33c0f4 =====
RakNet::PacketizedTCP *__fastcall RakNet::PacketizedTCP::HasLostConnection(RakNet::PacketizedTCP *this, int *a2)
{
  int v4; // r1
  int v5; // r2
  int v6; // r3

  RakNet::PacketizedTCP::PushNotificationsToQueues((RakNet::PacketizedTCP *)a2);
  if ( a2[105] == a2[106] )
  {
    v4 = unk_FA9634;
    v5 = unk_FA9638;
    v6 = unk_FA963C;
    *(_DWORD *)this = unk_FA9630;
    *((_DWORD *)this + 1) = v4;
    *((_DWORD *)this + 2) = v5;
    *((_DWORD *)this + 3) = v6;
    *((_DWORD *)this + 4) = dword_FA9640;
  }
  else
  {
    DataStructures::Queue<RakNet::SystemAddress>::Pop(this, a2 + 104);
  }
  return this;
}


// ===== DATA _ZN6RakNet17UpdateNetworkLoopEPv_ptr @ 0x48379c =====
// hex: 4df13200e1f232002095fa00930b3300c97033000ca3f500fc8afa0001f53200
// ===== DATA _ZN6RakNet12RecvFromLoopEPv_ptr @ 0x4837a0 =====
// hex: e1f232002095fa00930b3300c97033000ca3f500fc8afa0001f532004df93200
// ===== DATA _ZN6RakNet11SocketLayer3sloE_ptr @ 0x4837a4 =====
// hex: 2095fa00930b3300c97033000ca3f500fc8afa0001f532004df93200ff0b3300
// ===== DATA _ZN6RakNet12RakNetRandomD1Ev_ptr @ 0x4837a8 =====
// hex: 930b3300c97033000ca3f500fc8afa0001f532004df93200ff0b33001b0c3300
// ===== DATA _ZN6RakNet11SimpleMutexD1Ev_ptr @ 0x4837ac =====
// hex: c97033000ca3f500fc8afa0001f532004df93200ff0b33001b0c330048f04700
// ===== DATA _ZN6RakNet9RakString11emptyStringE_ptr @ 0x4837b0 =====
// hex: 0ca3f500fc8afa0001f532004df93200ff0b33001b0c330048f047005495fa00
// ===== DATA _ZN6RakNet9RakString8freeListE_ptr @ 0x4837b4 =====
// hex: fc8afa0001f532004df93200ff0b33001b0c330048f047005495fa005095fa00
// ===== DATA _ZN6RakNet22SplitPacketChannelCompERKtRKPNS_18SplitPacketChannelE_ptr @ 0x4837c0 =====
// hex: ff0b33001b0c330048f047005495fa005095fa00d977330094a3f5008095fa00
// ===== DATA _ZN6RakNet16StringCompressor8instanceE_ptr @ 0x4837cc =====
// hex: 5495fa005095fa00d977330094a3f5008095fa008495fa00057e330058f04700
// ===== DATA _ZN6RakNet16StringCompressor14referenceCountE_ptr @ 0x4837d0 =====
// hex: 5095fa00d977330094a3f5008095fa008495fa00057e330058f04700a8f04700
// ===== DATA _ZN6RakNet11StringTable14referenceCountE_ptr @ 0x4837dc =====
// hex: 8095fa008495fa00057e330058f04700a8f0470091ab3300199e3300c0f04700
// ===== DATA _ZN6RakNet11StringTable8instanceE_ptr @ 0x4837e0 =====
// hex: 8495fa00057e330058f04700a8f0470091ab3300199e3300c0f0470045b23300
// ===== DATA _ZN6RakNet14StrAndBoolCompERKPcRK10StrAndBool_ptr @ 0x4837e4 =====
// hex: 057e330058f04700a8f0470091ab3300199e3300c0f0470045b23300f8f04700
// ===== DATA _ZN6RakNet22UpdateTCPInterfaceLoopEPv_ptr @ 0x4837f0 =====
// hex: 91ab3300199e3300c0f0470045b23300f8f04700e8f04700d8f0470030f14700
// ===== DATA _ZN6RakNet21ConnectionAttemptLoopEPv_ptr @ 0x4837f4 =====
// hex: 199e3300c0f0470045b23300f8f04700e8f04700d8f0470030f1470068f14700
// ===== DATA _ZN6RakNet9RakString11emptyStringE @ 0xf5a30c =====
// hex: 00000000000000000000000086f8410086f84100000000000000000000000000
// ===== DATA _ZN6RakNet9RakString8freeListE @ 0xfa8afc =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN6RakNet11SocketLayer3sloE @ 0xfa9520 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN6RakNet16StringCompressor14referenceCountE @ 0xfa9550 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN6RakNet16StringCompressor8instanceE @ 0xfa9554 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN6RakNet11StringTable14referenceCountE @ 0xfa9580 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN6RakNet11StringTable8instanceE @ 0xfa9584 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
