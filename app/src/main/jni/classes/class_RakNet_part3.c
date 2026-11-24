// ===== _ZN6RakNet16ReliabilityLayer11SplitPacketEPNS_14InternalPacketE @ 0x333c58 =====
unsigned int __fastcall RakNet::ReliabilityLayer::SplitPacket(int a1, int a2)
{
  int MessageHeaderLengthBits; // r0
  signed int v5; // r10
  int MaxDatagramSizeExcludingMessageHeaderBytes; // r9
  signed int v7; // r11
  unsigned int v8; // r0
  int *v9; // r6
  int v10; // r8
  _DWORD *v11; // r0
  void *v12; // r1
  int v13; // t1
  char *v14; // r6
  int v15; // r8
  char *v16; // r12
  unsigned int v17; // r9
  int *v18; // r3
  int v19; // r3
  _DWORD *v20; // t1
  int v21; // r2
  void *v22; // r2
  char *v23; // r1
  int v24; // r8
  char *v25; // r6
  unsigned __int64 NextWeight; // r0
  int v27; // r3
  unsigned __int64 v28; // r10
  unsigned int v29; // r0
  unsigned int v30; // r1
  int v31; // lr
  unsigned __int64 *v32; // r3
  int v33; // r3
  int v34; // t1
  double *v35; // r3
  unsigned int result; // r0
  char v37; // [sp+8h] [bp+0h] BYREF
  char *v38; // [sp+Ch] [bp+4h]
  void *v39; // [sp+10h] [bp+8h]
  unsigned int v40; // [sp+14h] [bp+Ch]
  int v41; // [sp+18h] [bp+10h]
  int *v42; // [sp+1Ch] [bp+14h]
  char *v43; // [sp+24h] [bp+1Ch]
  void *src; // [sp+28h] [bp+20h]
  int *v45; // [sp+2Ch] [bp+24h]
  int v46; // [sp+34h] [bp+2Ch] BYREF
  unsigned __int64 v47; // [sp+38h] [bp+30h] BYREF
  unsigned __int64 v48; // [sp+40h] [bp+38h] BYREF
  int v49; // [sp+48h] [bp+40h]

  *(_DWORD *)(a2 + 20) = 1;
  MessageHeaderLengthBits = RakNet::ReliabilityLayer::GetMessageHeaderLengthBits(a1, a2);
  v5 = (unsigned int)(*(_DWORD *)(a2 + 24) + 7) >> 3;
  v40 = (unsigned int)(MessageHeaderLengthBits + 7) >> 3;
  MaxDatagramSizeExcludingMessageHeaderBytes = RakNet::ReliabilityLayer::GetMaxDatagramSizeExcludingMessageHeaderBytes((RakNet::ReliabilityLayer *)a1);
  v7 = MaxDatagramSizeExcludingMessageHeaderBytes
     - ((unsigned int)(RakNet::ReliabilityLayer::GetMaxMessageHeaderLengthBits((RakNet::ReliabilityLayer *)a1) + 7) >> 3);
  v39 = &_stack_chk_guard;
  v8 = (v5 - 1) / (unsigned int)v7 + 1;
  *(_DWORD *)(a2 + 20) = v8;
  if ( 4 * v8 >= 0x100000 )
  {
    v41 = 0;
    v43 = (char *)((int (*)(void))rakMalloc_Ex)();
  }
  else
  {
    v41 = 1;
    v43 = &v37;
  }
  v9 = (int *)v43;
  v10 = 0;
  src = (void *)(a2 + 96);
  v42 = (int *)(a1 + 2232);
  while ( v10 < *(_DWORD *)(a2 + 20) )
  {
    v11 = (_DWORD *)RakNet::ReliabilityLayer::AllocateFromInternalPacketPool((RakNet::ReliabilityLayer *)a1);
    *v9 = (int)v11;
    v11 += 24;
    *(v11 - 24) = *(_DWORD *)a2;
    *(v11 - 23) = *(_DWORD *)(a2 + 4);
    *(v11 - 22) = *(_DWORD *)(a2 + 8);
    *((_BYTE *)v11 - 84) = *(_BYTE *)(a2 + 12);
    *((_WORD *)v11 - 41) = *(_WORD *)(a2 + 14);
    *(v11 - 20) = *(_DWORD *)(a2 + 16);
    *(v11 - 19) = *(_DWORD *)(a2 + 20);
    *(v11 - 18) = *(_DWORD *)(a2 + 24);
    *(v11 - 17) = *(_DWORD *)(a2 + 28);
    *(v11 - 16) = *(_DWORD *)(a2 + 32);
    *((_BYTE *)v11 - 60) = *(_BYTE *)(a2 + 36);
    *((_QWORD *)v11 - 7) = *(_QWORD *)(a2 + 40);
    *((_QWORD *)v11 - 6) = *(_QWORD *)(a2 + 48);
    *(v11 - 10) = *(_DWORD *)(a2 + 56);
    *(v11 - 9) = *(_DWORD *)(a2 + 60);
    *(v11 - 8) = *(_DWORD *)(a2 + 64);
    *(v11 - 7) = *(_DWORD *)(a2 + 68);
    v12 = src;
    *(v11 - 6) = *(_DWORD *)(a2 + 72);
    *(v11 - 5) = *(_DWORD *)(a2 + 76);
    *(v11 - 4) = *(_DWORD *)(a2 + 80);
    *(v11 - 3) = *(_DWORD *)(a2 + 84);
    *(v11 - 2) = *(_DWORD *)(a2 + 88);
    *(v11 - 1) = *(_DWORD *)(a2 + 92);
    memcpy(v11, v12, 0x80u);
    v13 = *v9++;
    *(_BYTE *)(v13 + 36) = 0;
    if ( v10 )
    {
      sub_330C30((int *)&v48, v42);
      *(_DWORD *)(a2 + 32) = v48;
    }
    ++v10;
  }
  v14 = v43;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v46 = 0;
  v45 = &v46;
  src = (void *)(8 * v7);
  do
  {
    if ( v5 >= v7 )
      v18 = (int *)v7;
    else
      v18 = (int *)v5;
    v42 = v18;
    v19 = *(_DWORD *)(a2 + 60);
    v20 = *(_DWORD **)v14;
    v14 += 4;
    v5 -= v7;
    v38 = v16;
    RakNet::ReliabilityLayer::AllocInternalPacketData(a1, v20, v45, v19, (int)&v16[v19]);
    if ( v42 != (int *)v7 )
      v21 = *(_DWORD *)(a2 + 24);
    v16 = &v38[v7];
    if ( v42 == (int *)v7 )
      v22 = src;
    else
      v22 = (void *)(v21 - v15);
    *(_DWORD *)(*((_DWORD *)v14 - 1) + 24) = v22;
    *(_DWORD *)(*((_DWORD *)v14 - 1) + 16) = v17++;
    *(_WORD *)(*((_DWORD *)v14 - 1) + 14) = *(_WORD *)(a1 + 2238);
    *(_DWORD *)(*((_DWORD *)v14 - 1) + 20) = *(_DWORD *)(a2 + 20);
    v15 += (int)src;
  }
  while ( v17 < *(_DWORD *)(a2 + 20) );
  v23 = v43;
  v24 = 0;
  ++*(_WORD *)(a1 + 2238);
  v25 = v23 - 4;
  *(_BYTE *)(a1 + 2176) = 0;
  v45 = (int *)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/r"
               "aknet/ReliabilityLayer.cpp";
  src = "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/R"
        "eliabilityLayer.cpp";
  while ( v24 < *(_DWORD *)(a2 + 20) )
  {
    *(_DWORD *)(*((_DWORD *)v25 + 1) + 56) = v40;
    RakNet::ReliabilityLayer::AddToUnreliableLinkedList(a1, *((_DWORD **)v25 + 1));
    NextWeight = RakNet::ReliabilityLayer::GetNextWeight(
                   (RakNet::ReliabilityLayer *)a1,
                   *(_DWORD *)(*((_DWORD *)v25 + 1) + 72));
    v27 = *(unsigned __int8 *)(a1 + 2176);
    v28 = NextWeight;
    v47 = NextWeight;
    if ( v27 )
    {
      v48 = NextWeight;
      v49 = *((_DWORD *)v25 + 1);
      DataStructures::List<DataStructures::Heap<unsigned long long,RakNet::InternalPacket *,false>::HeapNode>::Insert(
        (unsigned int *)(a1 + 2164),
        &v48);
    }
    else
    {
      v29 = *(_DWORD *)(a1 + 2168);
      if ( v29 )
      {
        v30 = (v29 - 1) >> 1;
        v31 = 16 * v30;
        while ( v30 < v29 )
        {
          v32 = (unsigned __int64 *)(*(_DWORD *)(a1 + 2164) + v31);
          v31 += 16;
          if ( v28 < *v32 )
          {
            sub_333C04((unsigned int *)(a1 + 2164), (__int64 *)&v47, *((_DWORD *)v25 + 1));
            goto LABEL_30;
          }
          ++v30;
        }
      }
      v48 = v28;
      v49 = *((_DWORD *)v25 + 1);
      DataStructures::List<DataStructures::Heap<unsigned long long,RakNet::InternalPacket *,false>::HeapNode>::Insert(
        (unsigned int *)(a1 + 2164),
        &v48);
      *(_BYTE *)(a1 + 2176) = 1;
    }
LABEL_30:
    ++v24;
    v33 = a1 + 4 * *(_DWORD *)(*((_DWORD *)v25 + 1) + 72);
    ++*(_DWORD *)(v33 + 2400);
    v34 = *((_DWORD *)v25 + 1);
    v25 += 4;
    v35 = (double *)(a1 + 8 * *(_DWORD *)(v34 + 72) + 2416);
    *v35 = *v35 + (double)((unsigned int)(*(_DWORD *)(v34 + 24) + 7) >> 3);
  }
  result = RakNet::ReliabilityLayer::ReleaseToInternalPacketPool(a1, a2);
  if ( !v41 )
    return rakFree_Ex(
             v43,
             "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/rak"
             "net/ReliabilityLayer.cpp",
             2909);
  return result;
}


// ===== _ZN6RakNet16ReliabilityLayer4SendEPcj14PacketPriority17PacketReliabilityhbiyj @ 0x333fb4 =====
int __fastcall RakNet::ReliabilityLayer::Send(
        int a1,
        const void *a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int8 a6,
        char a7,
        unsigned __int64 a8,
        int a9)
{
  int v10; // r4
  int v12; // r6
  int v13; // r11
  int v15; // r4
  int v17; // r3
  int MaxDatagramSizeExcludingMessageHeaderBytes; // r9
  _BOOL4 v19; // r8
  int v20; // r3
  int v21; // r3
  int v22; // r3
  double *v23; // r5
  unsigned __int64 NextWeight; // [sp+8h] [bp-Ch] BYREF
  int v25; // [sp+38h] [bp+24h]

  v10 = a5;
  v12 = a6;
  if ( a5 > 7 )
    v10 = 2;
  v25 = v10;
  if ( a4 > 4 )
    v13 = 1;
  else
    v13 = a4;
  if ( a6 > 0x1Fu )
    v12 = 0;
  if ( !a3 )
    return 0;
  v15 = RakNet::ReliabilityLayer::AllocateFromInternalPacketPool((RakNet::ReliabilityLayer *)a1);
  if ( !v15 )
  {
    notifyOutOfMemory(
      "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/Rel"
      "iabilityLayer.cpp",
      1477);
    return 0;
  }
  RakNet::BPSTracker::Push1((RakNet::BPSTracker *)(a1 + 3968), a8, (unsigned int)(a3 + 7) >> 3);
  *(_QWORD *)(v15 + 40) = a8;
  if ( a7 )
  {
    RakNet::ReliabilityLayer::AllocInternalPacketData(
      a1,
      v15,
      (unsigned int)(a3 + 7) >> 3,
      1,
      (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/rakne"
           "t/ReliabilityLayer.cpp",
      1487);
    memcpy(*(void **)(v15 + 60), a2, (unsigned int)(a3 + 7) >> 3);
  }
  else
  {
    RakNet::ReliabilityLayer::AllocInternalPacketData(a1, v15, (int)a2);
  }
  *(_DWORD *)(v15 + 24) = a3;
  sub_330C30((int *)&NextWeight, (int *)(a1 + 2232));
  v17 = NextWeight;
  *(_DWORD *)(v15 + 72) = v13;
  *(_DWORD *)(v15 + 32) = v17;
  *(_DWORD *)(v15 + 28) = v25;
  *(_DWORD *)(v15 + 76) = a9;
  MaxDatagramSizeExcludingMessageHeaderBytes = RakNet::ReliabilityLayer::GetMaxDatagramSizeExcludingMessageHeaderBytes((RakNet::ReliabilityLayer *)a1);
  v19 = (unsigned int)(a3 + 7) >> 3 > MaxDatagramSizeExcludingMessageHeaderBytes
                                    - ((unsigned int)(RakNet::ReliabilityLayer::GetMaxMessageHeaderLengthBits((RakNet::ReliabilityLayer *)a1)
                                                    + 7) >> 3);
  if ( v19 )
  {
    v20 = *(_DWORD *)(v15 + 28);
    if ( v20 )
    {
      if ( v20 == 5 )
      {
        v21 = 6;
      }
      else
      {
        if ( v20 != 1 )
          goto LABEL_22;
        v21 = 4;
      }
    }
    else
    {
      v21 = 2;
    }
    *(_DWORD *)(v15 + 28) = v21;
  }
LABEL_22:
  v22 = *(_DWORD *)(v15 + 28);
  if ( v22 == 4 || v22 == 1 )
  {
    *(_BYTE *)(v15 + 12) = v12;
    *(_DWORD *)(v15 + 4) = *(_DWORD *)(a1 + 4 * (v12 + 618));
    sub_330C30((int *)&NextWeight, (int *)(a1 + 4 * (v12 + 650)));
    *(_DWORD *)(v15 + 8) = NextWeight;
  }
  else if ( (v22 & 0xFFFFFFFB) == 3 )
  {
    *(_BYTE *)(v15 + 12) = v12;
    sub_330C30((int *)&NextWeight, (int *)(a1 + 4 * (v12 + 618)));
    *(_DWORD *)(v15 + 4) = NextWeight;
    *(_DWORD *)(a1 + 4 * (v12 + 650)) = 0;
  }
  if ( v19 )
  {
    RakNet::ReliabilityLayer::SplitPacket(a1, v15);
  }
  else
  {
    RakNet::ReliabilityLayer::AddToUnreliableLinkedList(a1, (_DWORD *)v15);
    NextWeight = RakNet::ReliabilityLayer::GetNextWeight((RakNet::ReliabilityLayer *)a1, *(_DWORD *)(v15 + 72));
    sub_333C04((unsigned int *)(a1 + 2164), (__int64 *)&NextWeight, v15);
    ++*(_DWORD *)(a1 + 4 * *(_DWORD *)(v15 + 72) + 2400);
    v23 = (double *)(a1 + 8 * *(_DWORD *)(v15 + 72) + 2416);
    *v23 = *v23 + (double)((unsigned int)(*(_DWORD *)(v15 + 24) + 7) >> 3);
  }
  return 1;
}


// ===== _ZN6RakNet16ReliabilityLayer10PushPacketEyPNS_14InternalPacketEb @ 0x3341e8 =====
int __fastcall RakNet::ReliabilityLayer::PushPacket(int a1, unsigned __int64 a2, int a3, char a4)
{
  unsigned int v7; // r0
  unsigned int v8; // r3
  char v10; // [sp+Fh] [bp-5h] BYREF

  v7 = a1 + 3812;
  v8 = 8 * (((unsigned int)(*(_DWORD *)(a3 + 24) + 7) >> 3) + ((unsigned int)(*(_DWORD *)(a3 + 56) + 7) >> 3));
  *(_DWORD *)(v7 + 60) += v8;
  *(_DWORD *)(v7 + 64) += v8;
  DataStructures::List<RakNet::InternalPacket *>::Insert(v7, &a3);
  v10 = a4 ^ 1;
  DataStructures::List<bool>::Insert(a1 + 3824, &v10);
  return RakNet::CCRakNetSlidingWindow::OnSendBytes(
           (RakNet::CCRakNetSlidingWindow *)(a1 + 3744),
           a2,
           ((unsigned int)(*(_DWORD *)(a3 + 24) + 7) >> 3) + ((unsigned int)(*(_DWORD *)(a3 + 56) + 7) >> 3));
}


// ===== _ZN6RakNet16ReliabilityLayer12PushDatagramEv @ 0x3342cc =====
unsigned int __fastcall RakNet::ReliabilityLayer::PushDatagram(unsigned int this, int a2, int a3)
{
  unsigned int v3; // r4
  _DWORD v4[2]; // [sp+4h] [bp-8h] BYREF

  v4[0] = a2;
  v4[1] = a3;
  v3 = this;
  if ( *(_DWORD *)(this + 3872) )
  {
    v4[0] = *(_DWORD *)(this + 3816);
    DataStructures::List<unsigned int>::Insert(this + 3836, v4);
    LOBYTE(v4[0]) = 0;
    DataStructures::List<bool>::Insert(v3 + 3848, v4);
    v4[0] = (unsigned int)(*(_DWORD *)(v3 + 3872) + 7) >> 3;
    this = DataStructures::List<unsigned int>::Insert(v3 + 3860, v4);
    *(_DWORD *)(v3 + 3872) = 0;
  }
  return this;
}


// ===== _ZN6RakNet16ReliabilityLayer6UpdateEiRNS_13SystemAddressEiyjRN14DataStructures4ListIPNS_16PluginInterface2EEEPNS_12RakNetRandomEtjRNS_9BitStreamE @ 0x334330 =====
void __fastcall RakNet::ReliabilityLayer::Update(
        unsigned int a1,
        RakNet::SocketLayer *a2,
        RakNet::SystemAddress *a3,
        int a4,
        unsigned __int64 a5,
        int a6,
        _DWORD *a7,
        RakNet::RakNetRandom *a8,
        unsigned __int16 a9,
        RakNet::SystemAddress *a10,
        RakNet::BitStream *a11)
{
  unsigned __int64 v12; // r2
  unsigned __int64 v13; // r2
  int v14; // r9
  const char *v15; // r12
  int v16; // r4
  unsigned __int64 v17; // r2
  int v18; // r3
  int v19; // r2
  unsigned int MaxDatagramSizeExcludingMessageHeaderBits; // r0
  char v21; // r0
  int v22; // r5
  __int64 v23; // r0
  int i; // r4
  RakNet::BPSTracker *v25; // r0
  unsigned int v26; // r4
  int v27; // r3
  int RetransmissionBandwidth; // r0
  int j; // r9
  int v30; // r1
  unsigned int IsResendQueueEmpty; // r5
  int v32; // r4
  unsigned __int64 v33; // r2
  unsigned int v34; // r6
  __int64 v35; // r0
  int v36; // r6
  unsigned int k; // r4
  int v38; // r1
  unsigned __int64 v39; // r2
  unsigned int *v40; // r2
  int v41; // r3
  int v42; // r6
  unsigned int v43; // r5
  int v44; // r2
  int v45; // r12
  int v46; // r3
  unsigned __int64 *v47; // r1
  _BOOL4 v48; // r3
  int **v49; // r1
  _DWORD *v50; // r0
  bool v51; // r3
  int v52; // r3
  __int64 v53; // r4
  double *v54; // r3
  int MessageHeaderLengthBits; // r0
  int v56; // r3
  unsigned int v57; // r5
  int v58; // r5
  double *v59; // r3
  __int64 v60; // r0
  int v61; // r3
  int v62; // r6
  __int64 v63; // r0
  int v64; // r3
  int v65; // r3
  unsigned int v66; // r0
  unsigned int v67; // r0
  unsigned int v68; // r9
  unsigned int v69; // r12
  unsigned int v70; // r1
  int v71; // r2
  int v72; // lr
  int v73; // r3
  int v74; // r9
  int v75; // r6
  __int64 v76; // [sp+0h] [bp-8Ch]
  const char *v77; // [sp+1Ch] [bp-70h]
  int v78; // [sp+1Ch] [bp-70h]
  int v79; // [sp+1Ch] [bp-70h]
  int v80; // [sp+20h] [bp-6Ch]
  int v81; // [sp+20h] [bp-6Ch]
  RakNet::CCRakNetSlidingWindow *v82; // [sp+24h] [bp-68h]
  RakNet::CCRakNetSlidingWindow *v83; // [sp+24h] [bp-68h]
  unsigned __int64 v84; // [sp+28h] [bp-64h]
  signed int v85; // [sp+28h] [bp-64h]
  unsigned int v86; // [sp+28h] [bp-64h]
  int v88; // [sp+38h] [bp-54h]
  __int64 v89; // [sp+38h] [bp-54h]
  void (__fastcall *v90)(int, _DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, int); // [sp+38h] [bp-54h]
  void (__fastcall *v91)(int, int, int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, int); // [sp+40h] [bp-4Ch]
  int *v92; // [sp+40h] [bp-4Ch]
  int TransmissionBandwidth; // [sp+44h] [bp-48h]
  RakNet::BPSTracker *v95; // [sp+54h] [bp-38h]
  int v96; // [sp+68h] [bp-24h] BYREF
  int v97; // [sp+70h] [bp-1Ch] BYREF
  int v98; // [sp+74h] [bp-18h] BYREF
  _DWORD v99[2]; // [sp+78h] [bp-14h] BYREF
  char v100; // [sp+80h] [bp-Ch]
  char v101; // [sp+81h] [bp-Bh]
  unsigned __int8 v102; // [sp+82h] [bp-Ah]
  char v103; // [sp+83h] [bp-9h]
  bool v104; // [sp+84h] [bp-8h]
  char v105; // [sp+85h] [bp-7h]

  v12 = *(_QWORD *)(a1 + 3648);
  *(_QWORD *)(a1 + 3648) = a5;
  if ( v12 < a5 )
  {
    v84 = a5 - v12;
    if ( a5 - v12 > 0x186A0 )
      v84 = 100000;
    if ( *(_QWORD *)(a1 + 24) )
    {
      v13 = *(_QWORD *)(a1 + 3896);
      if ( v84 >= v13 )
      {
        v14 = *(_DWORD *)(a1 + 2156);
        if ( v14 )
        {
          v15 = "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/"
                "raknet/ReliabilityLayer.cpp";
          v82 = *(RakNet::CCRakNetSlidingWindow **)(v14 + 88);
          while ( *(_QWORD *)(v14 + 40) + *(_QWORD *)(a1 + 24) < a5 )
          {
            v77 = v15;
            RakNet::ReliabilityLayer::FreeInternalPacketData(a1, (_DWORD *)v14, (int)v15, 1653);
            *(_DWORD *)(v14 + 60) = 0;
            v16 = *(_DWORD *)(v14 + 92);
            RakNet::ReliabilityLayer::RemoveFromUnreliableLinkedList(a1, (_DWORD *)v14);
            v15 = v77;
            if ( (RakNet::CCRakNetSlidingWindow *)v14 == v82 )
              break;
            v14 = v16;
          }
        }
        v17 = *(_QWORD *)(a1 + 24) >> 1;
      }
      else
      {
        v17 = v13 - v84;
      }
      *(_QWORD *)(a1 + 3896) = v17;
    }
    if ( *(_DWORD *)(a1 + 2448)
      && RakNet::ReliabilityLayer::AckTimeout((RakNet::ReliabilityLayer *)a1, (unsigned int)(a5 / 0x3E8)) )
    {
      *(_BYTE *)(a1 + 2236) = 1;
      return;
    }
    v83 = (RakNet::CCRakNetSlidingWindow *)(a1 + 3744);
    if ( RakNet::CCRakNetSlidingWindow::ShouldSendACKs((RakNet::CCRakNetSlidingWindow *)(a1 + 3744), a5, v84) )
      RakNet::ReliabilityLayer::SendACKs((RakNet::ReliabilityLayer *)a1, a2, a3, v18, a5, a8, a9, a10, a11);
    if ( *(_DWORD *)(a1 + 3936) )
    {
      RakNet::BitStream::Reset(a11);
      v101 = 1;
      v100 = 0;
      v102 = 0;
      DatagramHeaderFormat::Serialize((DatagramHeaderFormat *)v99, a11, v19);
      MaxDatagramSizeExcludingMessageHeaderBits = RakNet::ReliabilityLayer::GetMaxDatagramSizeExcludingMessageHeaderBits((RakNet::ReliabilityLayer *)a1);
      DataStructures::RangeList<RakNet::uint24_t>::Serialize(
        (_DWORD *)(a1 + 3932),
        a11,
        MaxDatagramSizeExcludingMessageHeaderBits,
        1);
      RakNet::ReliabilityLayer::SendBitStream((RakNet::ReliabilityLayer *)a1, a2, a3, a11, a8, a9, a10, a5);
    }
    v21 = RakNet::CCRakNetSlidingWindow::IsInSlowStart(v83);
    v104 = *(_BYTE *)(a1 + 3704);
    *(_BYTE *)(a1 + 3704) = *(_DWORD *)(a1 + 2168) != 0;
    v105 = v21;
    if ( RakNet::ReliabilityLayer::IsResendQueueEmpty((RakNet::ReliabilityLayer *)a1) )
      v22 = *(unsigned __int8 *)(a1 + 3704);
    else
      v22 = 1;
    RakNet::CCRakNetSlidingWindow::Update(v83, a5, v22);
    *(_QWORD *)(a1 + 2392) = (unsigned int)(a6 + 7) >> 3;
    LODWORD(v23) = RakNet::CCRakNetSlidingWindow::GetBytesPerSecondLimitByCongestionControl(v83);
    *(_QWORD *)(a1 + 2376) = v23;
    if ( *(_QWORD *)(a1 + 4192) + 100000LL < a5 )
    {
      for ( i = 0; i != 224; i += 32 )
      {
        v25 = (RakNet::BPSTracker *)(a1 + 3968 + i);
        RakNet::BPSTracker::ClearExpired1(v25, a5);
      }
      *(_QWORD *)(a1 + 4192) = a5;
    }
    if ( *(_DWORD *)(a1 + 72) )
    {
      v26 = 0;
      while ( v26 < *(_DWORD *)(a1 + 72) )
      {
        if ( *(_QWORD *)(*(_DWORD *)(a1 + 68) + 16 * v26 + 8) >= a5 )
        {
          ++v26;
        }
        else
        {
          v98 = RakNet::ReliabilityLayer::AllocateFromInternalPacketPool((RakNet::ReliabilityLayer *)a1);
          RakNet::ReliabilityLayer::AllocInternalPacketData(
            a1,
            v98,
            5u,
            0,
            (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps"
                 "/raknet/ReliabilityLayer.cpp",
            1757);
          v27 = v98;
          *(_DWORD *)(v98 + 24) = 40;
          **(_BYTE **)(v27 + 60) = 15;
          *(_DWORD *)(*(_DWORD *)(v98 + 60) + 1) = *(_DWORD *)(*(_DWORD *)(a1 + 68) + 16 * v26 + 4);
          DataStructures::Queue<RakNet::InternalPacket *>::Push((unsigned int *)a1, &v98);
          DataStructures::List<RakNet::ReliabilityLayer::UnreliableWithAckReceiptNode>::RemoveAtIndex(
            (_DWORD *)(a1 + 68),
            v26);
        }
      }
    }
    if ( v22 )
    {
      v100 = 0;
      v101 = 0;
      v103 = 0;
      RakNet::ReliabilityLayer::ResetPacketsAndDatagrams((RakNet::ReliabilityLayer *)a1);
      TransmissionBandwidth = RakNet::CCRakNetSlidingWindow::GetTransmissionBandwidth(
                                v83,
                                a5,
                                v84,
                                *(float *)(a1 + 3808),
                                v104);
      RetransmissionBandwidth = RakNet::CCRakNetSlidingWindow::GetRetransmissionBandwidth(
                                  v83,
                                  a5,
                                  v84,
                                  *(_DWORD *)(a1 + 3808),
                                  v104);
      v85 = RetransmissionBandwidth;
      if ( RetransmissionBandwidth <= 0 && TransmissionBandwidth <= 0 )
      {
        *(_BYTE *)(a1 + 2368) = 1;
      }
      else
      {
        *(_BYTE *)(a1 + 2368) = 0;
        *(_DWORD *)(a1 + 3876) = 0;
        do
        {
          if ( v85 <= (int)((unsigned int)(*(_DWORD *)(a1 + 3876) + 7) >> 3) )
            break;
          for ( j = 0; ; j = 1 )
          {
            IsResendQueueEmpty = RakNet::ReliabilityLayer::IsResendQueueEmpty((RakNet::ReliabilityLayer *)a1);
            if ( IsResendQueueEmpty )
              goto LABEL_49;
            v32 = *(_DWORD *)(a1 + 2152);
            v33 = *(_QWORD *)(v32 + 48);
            if ( v33 >= a5 )
              break;
            v34 = *(_DWORD *)(v32 + 24) + *(_DWORD *)(v32 + 56) + *(_DWORD *)(a1 + 3872);
            if ( v34 > RakNet::ReliabilityLayer::GetMaxDatagramSizeExcludingMessageHeaderBits((RakNet::ReliabilityLayer *)a1) )
              break;
            RakNet::ReliabilityLayer::PopListHead((RakNet::ReliabilityLayer *)a1, 0);
            RakNet::BPSTracker::Push1(
              (RakNet::BPSTracker *)(a1 + 4032),
              a5,
              (unsigned int)(*(_DWORD *)(v32 + 24) + 7) >> 3);
            RakNet::ReliabilityLayer::PushPacket(a1, a5, v32, 1);
            LODWORD(v35) = RakNet::CCRakNetSlidingWindow::GetRTOForRetransmission(v83);
            *(_QWORD *)(v32 + 48) = v35 + a5;
            RakNet::CCRakNetSlidingWindow::OnResend(v83, a5);
            while ( IsResendQueueEmpty < a7[1] )
            {
              v88 = *(_DWORD *)(a1 + 3840);
              v36 = *(_DWORD *)(*a7 + 4 * IsResendQueueEmpty++);
              v91 = *(void (__fastcall **)(int, int, int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, int))(*(_DWORD *)v36 + 60);
              RakNet::CCRakNetSlidingWindow::GetNextDatagramSequenceNumber((RakNet::CCRakNetSlidingWindow *)&v98);
              v91(
                v36,
                v32,
                v98 + v88,
                *(_DWORD *)a3,
                *((_DWORD *)a3 + 1),
                *((_DWORD *)a3 + 2),
                *((_DWORD *)a3 + 3),
                *((_DWORD *)a3 + 4),
                a5 / 0x3E8,
                1);
            }
            RakNet::ReliabilityLayer::InsertPacketIntoResendList(a1, (_DWORD *)v32, a5, SHIDWORD(a5), 0, 0);
          }
          RakNet::ReliabilityLayer::PushDatagram(a1, v30, v33);
LABEL_49:
          ;
        }
        while ( j );
      }
      if ( TransmissionBandwidth > (int)((unsigned int)(*(_DWORD *)(a1 + 3876) + 7) >> 3) )
      {
        *(_DWORD *)(a1 + 3876) = 0;
        v92 = (int *)(a1 + 2164);
        while ( !RakNet::ReliabilityLayer::ResendBufferOverflow((RakNet::ReliabilityLayer *)a1)
             && (TransmissionBandwidth > (int)((unsigned int)(*(_DWORD *)(a1 + 3876) + 7) >> 3)
              || !*(_DWORD *)(a1 + 3916) && *(_DWORD *)(a1 + 3852) == 1) )
        {
          v51 = 0;
          if ( a6 )
          {
            v38 = 0;
            v39 = *(_QWORD *)(a1 + 4008);
            if ( (unsigned int)(a6 + 7) >> 3 < v39 )
              v51 = 1;
          }
          *(_BYTE *)(a1 + 2384) = v51;
          while ( *(_DWORD *)(a1 + 2168) && !*(_BYTE *)(a1 + 2384) )
          {
            v52 = *(_DWORD *)(a1 + 2164);
            LODWORD(v53) = *(_DWORD *)(v52 + 8);
            if ( *(_DWORD *)(v53 + 60) )
            {
              MessageHeaderLengthBits = RakNet::ReliabilityLayer::GetMessageHeaderLengthBits(a1, *(_DWORD *)(v52 + 8));
              v56 = *(_DWORD *)(v53 + 24);
              *(_DWORD *)(v53 + 56) = MessageHeaderLengthBits;
              v57 = v56 + *(_DWORD *)(a1 + 3872) + MessageHeaderLengthBits;
              if ( v57 > RakNet::ReliabilityLayer::GetMaxDatagramSizeExcludingMessageHeaderBits((RakNet::ReliabilityLayer *)a1) )
                break;
              v58 = *(_DWORD *)(v53 + 28);
              HIDWORD(v53) = (unsigned int)(v58 - 2) <= 2 || v58 == 6 || v58 == 7;
              DataStructures::Heap<unsigned long long,RakNet::InternalPacket *,false>::Pop(v92, 0);
              --*(_DWORD *)(a1 + 4 * *(_DWORD *)(v53 + 72) + 2400);
              v59 = (double *)(a1 + 8 * *(_DWORD *)(v53 + 72) + 2416);
              *v59 = *v59 - (double)((unsigned int)(*(_DWORD *)(v53 + 24) + 7) >> 3);
              if ( HIDWORD(v53) )
              {
                *(_BYTE *)(v53 + 36) = 1;
                *(_DWORD *)v53 = *(_DWORD *)(a1 + 2228);
                LODWORD(v60) = RakNet::CCRakNetSlidingWindow::GetRTOForRetransmission(v83);
                v61 = (*(_DWORD *)v53 & 0x1FF) + 26;
                *(_QWORD *)(v53 + 48) = v60 + a5;
                *(_DWORD *)(a1 + 4 * v61) = v53;
                ++*(_DWORD *)(a1 + 2448);
                *(_QWORD *)(a1 + 2456) += (unsigned int)(*(_DWORD *)(v53 + 24) + 7) >> 3;
                RakNet::ReliabilityLayer::InsertPacketIntoResendList(a1, (_DWORD *)v53, a5, SHIDWORD(a5), 1, 1u);
                sub_330C30(&v96, (int *)(a1 + 2228));
              }
              else if ( *(_DWORD *)(v53 + 28) == 5 )
              {
                RakNet::CCRakNetSlidingWindow::GetNextDatagramSequenceNumber((RakNet::CCRakNetSlidingWindow *)&v98);
                v62 = *(_DWORD *)(v53 + 76);
                v95 = (RakNet::BPSTracker *)((v98 + *(_DWORD *)(a1 + 3840)) & 0xFFFFFF);
                LODWORD(v63) = RakNet::CCRakNetSlidingWindow::GetRTOForRetransmission(v83);
                v89 = v63 + a5;
                v64 = *(_DWORD *)(a1 + 72);
                if ( v64 == *(_DWORD *)(a1 + 76) )
                {
                  if ( v64 )
                    v65 = 2 * v64;
                  else
                    v65 = 16;
                  *(_DWORD *)(a1 + 76) = v65;
                  v66 = *(_DWORD *)(a1 + 76);
                  if ( v66 )
                  {
                    if ( v66 > 0x7F00000 )
                      v67 = -1;
                    else
                      v67 = 16 * v66;
                    v66 = operator new[](v67);
                  }
                  v68 = v66;
                  if ( *(_DWORD *)(a1 + 68) )
                  {
                    v69 = v66;
                    v70 = 0;
                    while ( 1 )
                    {
                      v69 += 16;
                      v71 = *(_DWORD *)(a1 + 68);
                      if ( v70 >= *(_DWORD *)(a1 + 72) )
                        break;
                      v72 = 16 * v70++;
                      *(_DWORD *)(v69 - 16) = *(_DWORD *)(v71 + v72);
                      *(_DWORD *)(v69 - 12) = *(_DWORD *)(v71 + v72 + 4);
                      *(_QWORD *)(v69 - 8) = *(_QWORD *)(v71 + v72 + 8);
                    }
                    if ( v71 )
                      operator delete[](*(void **)(a1 + 68));
                  }
                  *(_DWORD *)(a1 + 68) = v68;
                }
                v73 = *(_DWORD *)(a1 + 68) + 16 * *(_DWORD *)(a1 + 72);
                *(_DWORD *)v73 = v95;
                *(_DWORD *)(v73 + 4) = v62;
                *(_QWORD *)(v73 + 8) = v89;
                ++*(_DWORD *)(a1 + 72);
              }
              RakNet::BPSTracker::Push1(
                (RakNet::BPSTracker *)(a1 + 4000),
                a5,
                (unsigned int)(*(_DWORD *)(v53 + 24) + 7) >> 3);
              v76 = v53;
              HIDWORD(v53) = 0;
              RakNet::ReliabilityLayer::PushPacket(a1, a5, v76, SBYTE4(v76));
              while ( HIDWORD(v53) < a7[1] )
              {
                v74 = *(_DWORD *)(a1 + 3840);
                v75 = *(_DWORD *)(*a7 + 4 * HIDWORD(v53)++);
                v90 = *(void (__fastcall **)(int, _DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, int))(*(_DWORD *)v75 + 60);
                RakNet::CCRakNetSlidingWindow::GetNextDatagramSequenceNumber((RakNet::CCRakNetSlidingWindow *)&v98);
                v90(
                  v75,
                  v53,
                  v98 + v74,
                  *(_DWORD *)a3,
                  *((_DWORD *)a3 + 1),
                  *((_DWORD *)a3 + 2),
                  *((_DWORD *)a3 + 3),
                  *((_DWORD *)a3 + 4),
                  a5 / 0x3E8,
                  1);
              }
              if ( RakNet::ReliabilityLayer::ResendBufferOverflow((RakNet::ReliabilityLayer *)a1) )
                break;
            }
            else
            {
              DataStructures::Heap<unsigned long long,RakNet::InternalPacket *,false>::Pop(v92, 0);
              --*(_DWORD *)(a1 + 4 * *(_DWORD *)(v53 + 72) + 2400);
              v54 = (double *)(a1 + 8 * *(_DWORD *)(v53 + 72) + 2416);
              *v54 = *v54 - (double)((unsigned int)(*(_DWORD *)(v53 + 24) + 7) >> 3);
              RakNet::ReliabilityLayer::ReleaseToInternalPacketPool(a1, v53);
            }
          }
          if ( !*(_DWORD *)(a1 + 3872) )
            break;
          RakNet::ReliabilityLayer::PushDatagram(a1, v38, v39);
        }
      }
      for ( k = 0; ; ++k )
      {
        if ( k >= *(_DWORD *)(a1 + 3840) )
        {
          RakNet::ReliabilityLayer::ClearPacketsAndDatagrams((RakNet::ReliabilityLayer *)a1);
          *(_BYTE *)(a1 + 3704) = *(_DWORD *)(a1 + 2168) != 0;
          return;
        }
        if ( k )
          v104 = 1;
        RakNet::CCRakNetSlidingWindow::GetAndIncrementNextDatagramSequenceNumber((RakNet::CCRakNetSlidingWindow *)&v98);
        v40 = *(unsigned int **)(a1 + 3836);
        v99[0] = v98;
        v41 = *(_DWORD *)(a1 + 3848);
        v102 = *(_BYTE *)(v41 + k);
        v42 = v102;
        if ( v102 )
        {
          if ( k )
          {
            v42 = *(unsigned __int8 *)(v41 + k - 1);
LABEL_78:
            v43 = v40[k - 1];
            v86 = v40[k];
            goto LABEL_65;
          }
        }
        else if ( k )
        {
          goto LABEL_78;
        }
        v42 = 0;
        v43 = 0;
        v86 = *v40;
LABEL_65:
        RakNet::BitStream::Reset(a11);
        DatagramHeaderFormat::Serialize((DatagramHeaderFormat *)v99, a11, v44);
        v45 = 4 * v43;
        v46 = 0;
        while ( v43 < v86 )
        {
          v49 = (int **)(*(_DWORD *)(a1 + 3812) + v45);
          if ( (unsigned int)(*v49)[7] > 1 )
          {
            if ( v46 )
            {
              v78 = v45;
              v98 = **v49;
              v50 = (_DWORD *)RakNet::ReliabilityLayer::AddSubsequentToDatagramHistory(a1, v46, &v98);
            }
            else
            {
              v97 = v99[0];
              v78 = v45;
              v98 = **v49;
              v50 = RakNet::ReliabilityLayer::AddFirstToDatagramHistory(
                      (_DWORD *)a1,
                      (int)&v97,
                      &v98,
                      v98,
                      a5,
                      SHIDWORD(a5));
            }
            v45 = v78;
            v46 = (int)v50;
          }
          ++v43;
          v81 = v46;
          v79 = v45;
          RakNet::ReliabilityLayer::WriteToBitStreamFromInternalPacket(
            a1,
            a11,
            *(_DWORD *)(*(_DWORD *)(a1 + 3812) + v45));
          v46 = v81;
          v45 = v79 + 4;
        }
        if ( v42 )
        {
          v80 = v46;
          RakNet::BitStream::PadWithZeroToByteLength(a11, *(_DWORD *)(*(_DWORD *)(a1 + 3860) + 4 * (k + 0x3FFFFFFF)));
          v46 = v80;
        }
        if ( !v46 )
        {
          v98 = v99[0];
          RakNet::ReliabilityLayer::AddFirstToDatagramHistory(a1, (int)&v98, a5, SHIDWORD(a5));
        }
        RakNet::CCRakNetSlidingWindow::OnSendBytes(v83, a5, 0x25u);
        RakNet::ReliabilityLayer::SendBitStream((RakNet::ReliabilityLayer *)a1, a2, a3, a11, a8, a9, a10, a5);
        v47 = (unsigned __int64 *)(a1 + 3888);
        v48 = *(_DWORD *)(a1 + 2168) != 0;
        *(_BYTE *)(a1 + 3704) = v48;
        if ( v48 )
          *v47 = a5;
        else
          *v47 = 0;
      }
    }
  }
}


// ===== _ZN6RakNet16ReliabilityLayer25SendAcknowledgementPacketENS_8uint24_tEy @ 0x334f74 =====
int *__fastcall RakNet::ReliabilityLayer::SendAcknowledgementPacket(int a1, unsigned int *a2, __int64 a3)
{
  unsigned int *v4; // [sp+4h] [bp-4h] BYREF

  v4 = a2;
  *(_QWORD *)(a1 + 3736) = a3;
  v4 = (unsigned int *)*a2;
  return DataStructures::RangeList<RakNet::uint24_t>::Insert((int *)(a1 + 3920), (unsigned int *)&v4);
}


// ===== _ZN6RakNet16ReliabilityLayer38HandleSocketReceiveFromConnectedPlayerEPKcjRNS_13SystemAddressERN14DataStructures4ListIPNS_16PluginInterface2EEEiiPNS_12RakNetRandomEtjyRNS_9BitStreamE @ 0x334f98 =====
int __fastcall RakNet::ReliabilityLayer::HandleSocketReceiveFromConnectedPlayer(
        unsigned int a1,
        unsigned __int8 *a2,
        unsigned __int64 a3,
        _DWORD *a4,
        int a5,
        RakNet::SocketLayer *a6,
        RakNet::RakNetRandom *a7,
        unsigned __int16 a8,
        RakNet::SystemAddress *a9,
        unsigned __int64 a10,
        RakNet::BitStream *a11)
{
  RakNet *v14; // r0
  __suseconds_t v15; // r1
  int v16; // r2
  unsigned int i6; // r4
  int v18; // r7
  unsigned int i; // r4
  int v20; // r7
  int v21; // r6
  unsigned int v22; // r10
  unsigned int n; // r4
  int v24; // r7
  _DWORD *v25; // r2
  unsigned int k; // r4
  int v27; // r7
  _DWORD *v28; // r0
  unsigned int nn; // r4
  int v30; // r7
  unsigned int ii; // r7
  unsigned int mm; // r4
  int v33; // r7
  _DWORD *v34; // r1
  unsigned int i1; // r4
  int v36; // r7
  _DWORD *i2; // r12
  unsigned int i3; // r7
  int v39; // r4
  _DWORD *v40; // r1
  unsigned int v41; // r0
  int v42; // r3
  unsigned int v43; // r6
  int v44; // r0
  _DWORD *v45; // r7
  int v46; // r3
  unsigned int v47; // r6
  unsigned int v48; // r6
  unsigned int v49; // r6
  unsigned int v50; // r2
  unsigned int v51; // r6
  _BYTE *v52; // r6
  unsigned int v53; // r6
  unsigned int v54; // r0
  _DWORD *v55; // r1
  int v56; // r2
  int v57; // r3
  int v58; // r6
  int v59; // r7
  int v60; // r3
  int v61; // r2
  _DWORD *v62; // r2
  int v63; // r3
  int v64; // r0
  int v65; // r1
  int v66; // r6
  int v67; // r6
  _DWORD *MessageNumberNodeByDatagramIndex; // r8
  unsigned __int64 v70; // r2
  __int64 v71; // d6
  int v72; // r1
  unsigned int v73; // r8
  int v74; // r3
  _DWORD *kk; // r0
  int v76; // r1
  unsigned int i4; // r7
  int v78; // r6
  unsigned int i5; // r9
  unsigned int v80; // r0
  int v81; // r1
  unsigned __int16 v82[2]; // [sp+Ch] [bp-1A0h]
  _DWORD *v83; // [sp+34h] [bp-178h]
  int v84; // [sp+38h] [bp-174h]
  int v85; // [sp+3Ch] [bp-170h]
  int v86; // [sp+40h] [bp-16Ch]
  RakNet::RakNetRandom *j; // [sp+44h] [bp-168h]
  RakNet::BitStream *v88; // [sp+4Ch] [bp-160h]
  int v89[2]; // [sp+58h] [bp-154h] BYREF
  _DWORD *jj; // [sp+60h] [bp-14Ch] BYREF
  _DWORD *m; // [sp+64h] [bp-148h] BYREF
  __int64 v92; // [sp+68h] [bp-144h] BYREF
  unsigned __int64 v93; // [sp+70h] [bp-13Ch] BYREF
  int v94; // [sp+78h] [bp-134h]
  int v95; // [sp+80h] [bp-12Ch] BYREF
  float v96; // [sp+84h] [bp-128h]
  unsigned __int8 v97; // [sp+88h] [bp-124h]
  char v98; // [sp+89h] [bp-123h]
  char v99; // [sp+8Ah] [bp-122h]
  unsigned __int8 v100; // [sp+8Bh] [bp-121h]
  unsigned __int8 v101; // [sp+8Ch] [bp-120h]
  char v102; // [sp+8Dh] [bp-11Fh]
  unsigned __int8 v103; // [sp+8Eh] [bp-11Eh]
  _BYTE v104[276]; // [sp+90h] [bp-11Ch] BYREF

  v88 = a11;
  RakNet::BPSTracker::Push1((RakNet::BPSTracker *)(a1 + 4160), a10, (unsigned int)a3);
  if ( (unsigned int)a3 > 2 && a2 )
  {
    *(_DWORD *)(a1 + 2160) = RakNet::GetTimeMS(v14, v15, v16);
    RakNet::BitStream::BitStream((RakNet::BitStream *)v104, a2, a3, 0);
    DatagramHeaderFormat::Deserialize((DatagramHeaderFormat *)&v95, (RakNet::BitStream *)v104);
    v85 = v103;
    if ( !v103 )
    {
      for ( i = 0; i < a4[1]; ++i )
      {
        v20 = *(_DWORD *)(*a4 + 4 * i);
        (*(void (__fastcall **)(int, const char *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v20 + 56))(
          v20,
          "dhf.isValid==false",
          a3,
          *(_DWORD *)HIDWORD(a3),
          *(_DWORD *)(HIDWORD(a3) + 4),
          *(_DWORD *)(HIDWORD(a3) + 8),
          *(_DWORD *)(HIDWORD(a3) + 12),
          *(_DWORD *)(HIDWORD(a3) + 16));
      }
      v21 = 1;
      goto LABEL_29;
    }
    v22 = v97;
    if ( v97 )
    {
      sub_330CEC((int *)(a1 + 3904), 1);
      if ( DataStructures::RangeList<RakNet::uint24_t>::Deserialize((int *)(a1 + 3904), (RakNet::BitStream *)v104) )
      {
        for ( j = 0; (unsigned int)j < *(_DWORD *)(a1 + 3908); j = (RakNet::RakNetRandom *)((char *)j + 1) )
        {
          v25 = (_DWORD *)(*(_DWORD *)(a1 + 3904) + 8 * (_DWORD)j);
          if ( *v25 > v25[1] )
          {
            for ( k = 0; k < a4[1]; ++k )
            {
              v27 = *(_DWORD *)(*a4 + 4 * k);
              (*(void (__fastcall **)(int, const char *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v27 + 56))(
                v27,
                "incomingAcks minIndex > maxIndex",
                a3,
                *(_DWORD *)HIDWORD(a3),
                *(_DWORD *)(HIDWORD(a3) + 4),
                *(_DWORD *)(HIDWORD(a3) + 8),
                *(_DWORD *)(HIDWORD(a3) + 12),
                *(_DWORD *)(HIDWORD(a3) + 16));
            }
            goto LABEL_28;
          }
          for ( m = (_DWORD *)*v25; ; sub_330C30(v89, (int *)&m) )
          {
            v28 = (_DWORD *)(*(_DWORD *)(a1 + 3904) + 8 * (_DWORD)j);
            if ( (unsigned int)m < *v28 || (unsigned int)m > v28[1] )
              break;
            if ( *(_DWORD *)(a1 + 72) )
            {
              v73 = 0;
              while ( v73 < *(_DWORD *)(a1 + 72) )
              {
                if ( *(_DWORD **)(*(_DWORD *)(a1 + 68) + 16 * v73) == m )
                {
                  LODWORD(v93) = RakNet::ReliabilityLayer::AllocateFromInternalPacketPool((RakNet::ReliabilityLayer *)a1);
                  RakNet::ReliabilityLayer::AllocInternalPacketData(
                    a1,
                    v93,
                    5u,
                    0,
                    (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../"
                         "src-deps/raknet/ReliabilityLayer.cpp",
                    742);
                  v74 = v93;
                  *(_DWORD *)(v93 + 24) = 40;
                  **(_BYTE **)(v74 + 60) = 14;
                  *(_DWORD *)(*(_DWORD *)(v93 + 60) + 1) = *(_DWORD *)(*(_DWORD *)(a1 + 68) + 16 * v73 + 4);
                  DataStructures::Queue<RakNet::InternalPacket *>::Push((unsigned int *)a1, &v93);
                  DataStructures::List<RakNet::ReliabilityLayer::UnreliableWithAckReceiptNode>::RemoveAtIndex(
                    (_DWORD *)(a1 + 68),
                    v73);
                }
                else
                {
                  ++v73;
                }
              }
            }
            LODWORD(v92) = m;
            MessageNumberNodeByDatagramIndex = (_DWORD *)RakNet::ReliabilityLayer::GetMessageNumberNodeByDatagramIndex(
                                                           (_DWORD *)a1,
                                                           &v92,
                                                           &v93);
            if ( MessageNumberNodeByDatagramIndex )
            {
              if ( v93 >= a10 )
                v70 = 0;
              else
                v70 = a10 - v93;
              v71 = *(_QWORD *)(a1 + 3880);
              v72 = *(unsigned __int8 *)(a1 + 3704);
              LODWORD(v92) = m;
              RakNet::CCRakNetSlidingWindow::OnAck(
                a1 + 3744,
                &a10,
                a10,
                HIDWORD(a10),
                v70,
                HIDWORD(v70),
                v100,
                *(_DWORD *)v82,
                0,
                0,
                COERCE_UNSIGNED_INT64(v96),
                HIDWORD(COERCE_UNSIGNED_INT64(v96)),
                v71,
                HIDWORD(v71),
                v72,
                &v92);
              do
              {
                LODWORD(v92) = *MessageNumberNodeByDatagramIndex;
                RakNet::ReliabilityLayer::RemovePacketFromResendListAndDeleteOlderReliableSequenced(
                  a1,
                  &v92,
                  a10,
                  SHIDWORD(a10),
                  a4,
                  (_DWORD *)HIDWORD(a3));
                MessageNumberNodeByDatagramIndex = (_DWORD *)MessageNumberNodeByDatagramIndex[1];
              }
              while ( MessageNumberNodeByDatagramIndex );
              LODWORD(v92) = m;
              RakNet::ReliabilityLayer::RemoveFromDatagramHistory(a1, &v92);
            }
          }
        }
LABEL_134:
        ++*(_DWORD *)(a1 + 3720);
        goto LABEL_135;
      }
      for ( n = 0; n < a4[1]; ++n )
      {
        v24 = *(_DWORD *)(*a4 + 4 * n);
        (*(void (__fastcall **)(int, const char *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v24 + 56))(
          v24,
          "incomingAcks.Deserialize failed",
          a3,
          *(_DWORD *)HIDWORD(a3),
          *(_DWORD *)(HIDWORD(a3) + 4),
          *(_DWORD *)(HIDWORD(a3) + 8),
          *(_DWORD *)(HIDWORD(a3) + 12),
          *(_DWORD *)(HIDWORD(a3) + 16));
      }
      goto LABEL_28;
    }
    if ( v98 )
    {
      v94 = v97;
      LODWORD(v93) = v97;
      HIDWORD(v93) = v97;
      if ( DataStructures::RangeList<RakNet::uint24_t>::Deserialize((int *)&v93, (RakNet::BitStream *)v104) )
      {
        for ( ii = v22; ; ++ii )
        {
          if ( ii >= HIDWORD(v93) )
          {
            DataStructures::RangeList<RakNet::uint24_t>::~RangeList((int *)&v93);
            goto LABEL_134;
          }
          if ( *(_DWORD *)(v93 + 8 * ii) > *(_DWORD *)(v93 + 8 * ii + 4) )
            break;
          for ( jj = *(_DWORD **)(v93 + 8 * ii); ; sub_330C30(v89, (int *)&jj) )
          {
            v34 = (_DWORD *)(v93 + 8 * ii);
            if ( (unsigned int)jj < *v34 || (unsigned int)jj > v34[1] )
              break;
            LODWORD(v92) = jj;
            RakNet::CCRakNetSlidingWindow::OnNAK(a1 + 3744, &a10, a10, HIDWORD(a10), &v92);
            m = jj;
            for ( kk = (_DWORD *)RakNet::ReliabilityLayer::GetMessageNumberNodeByDatagramIndex((_DWORD *)a1, &m, &v92);
                  kk;
                  kk = (_DWORD *)kk[1] )
            {
              v76 = *(_DWORD *)(a1 + 4 * ((*kk & 0x1FF) + 26));
              if ( v76 && *(_QWORD *)(v76 + 48) )
                *(_QWORD *)(v76 + 48) = a10;
            }
          }
        }
        for ( mm = 0; mm < a4[1]; ++mm )
        {
          v33 = *(_DWORD *)(*a4 + 4 * mm);
          (*(void (__fastcall **)(int, const char *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v33 + 56))(
            v33,
            "incomingNAKs minIndex>maxIndex",
            a3,
            *(_DWORD *)HIDWORD(a3),
            *(_DWORD *)(HIDWORD(a3) + 4),
            *(_DWORD *)(HIDWORD(a3) + 8),
            *(_DWORD *)(HIDWORD(a3) + 12),
            *(_DWORD *)(HIDWORD(a3) + 16));
        }
      }
      else
      {
        for ( nn = 0; nn < a4[1]; ++nn )
        {
          v30 = *(_DWORD *)(*a4 + 4 * nn);
          (*(void (__fastcall **)(int, const char *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v30 + 56))(
            v30,
            "incomingNAKs.Deserialize failed",
            a3,
            *(_DWORD *)HIDWORD(a3),
            *(_DWORD *)(HIDWORD(a3) + 4),
            *(_DWORD *)(HIDWORD(a3) + 8),
            *(_DWORD *)(HIDWORD(a3) + 12),
            *(_DWORD *)(HIDWORD(a3) + 16));
        }
      }
      DataStructures::RangeList<RakNet::uint24_t>::~RangeList((int *)&v93);
LABEL_28:
      v21 = 0;
LABEL_29:
      v85 = v21;
LABEL_135:
      RakNet::BitStream::~BitStream((RakNet::BitStream *)v104);
      return v85;
    }
    LODWORD(v93) = v95;
    if ( !RakNet::CCRakNetSlidingWindow::OnGotPacket(a1 + 3744, &v93, v101, &jj, a10, HIDWORD(a10), a3, &jj) )
    {
      for ( i1 = 0; i1 < a4[1]; ++i1 )
      {
        v36 = *(_DWORD *)(*a4 + 4 * i1);
        (*(void (__fastcall **)(int, const char *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v36 + 56))(
          v36,
          "congestionManager.OnGotPacket failed",
          a3,
          *(_DWORD *)HIDWORD(a3),
          *(_DWORD *)(HIDWORD(a3) + 4),
          *(_DWORD *)(HIDWORD(a3) + 8),
          *(_DWORD *)(HIDWORD(a3) + 12),
          *(_DWORD *)(HIDWORD(a3) + 16));
      }
      goto LABEL_135;
    }
    if ( v99 )
    {
      LODWORD(v93) = v95;
      RakNet::CCRakNetSlidingWindow::OnGotPacketPair(a1 + 3744, &v93, a3, HIDWORD(a10), a10, HIDWORD(a10));
    }
    for ( i2 = jj; i2; i2 = (_DWORD *)((char *)v83 - 1) )
    {
      LODWORD(v93) = (v95 - (_DWORD)i2) & 0xFFFFFF;
      v83 = i2;
      DataStructures::RangeList<RakNet::uint24_t>::Insert((int *)(a1 + 3932), (unsigned int *)&v93);
    }
    *(_BYTE *)(a1 + 3944) = v102;
    LODWORD(v93) = v95;
    RakNet::ReliabilityLayer::SendAcknowledgementPacket(a1, (unsigned int *)&v93, 0);
    v84 = 8 * a3;
    m = (_DWORD *)RakNet::ReliabilityLayer::CreateInternalPacketFromBitStream(
                    (RakNet::ReliabilityLayer *)a1,
                    (RakNet::BitStream *)v104,
                    a10);
    if ( !m )
    {
      for ( i3 = 0; i3 < a4[1]; ++i3 )
      {
        v39 = *(_DWORD *)(*a4 + 4 * i3);
        (*(void (__fastcall **)(int, const char *, int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v39 + 56))(
          v39,
          "CreateInternalPacketFromBitStream failed",
          v84,
          *(_DWORD *)HIDWORD(a3),
          *(_DWORD *)(HIDWORD(a3) + 4),
          *(_DWORD *)(HIDWORD(a3) + 8),
          *(_DWORD *)(HIDWORD(a3) + 12),
          *(_DWORD *)(HIDWORD(a3) + 16));
      }
      goto LABEL_135;
    }
    v86 = a10 / 0x3E8;
    while ( 1 )
    {
      if ( !m )
        goto LABEL_134;
      v43 = 0;
      while ( v43 < a4[1] )
      {
        v43 = a3 + 1;
        (*(void (__fastcall **)(_DWORD, _DWORD *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, int, _DWORD))(**(_DWORD **)(*a4 + 4 * a3) + 60))(
          *(_DWORD *)(*a4 + 4 * a3),
          m,
          *(_DWORD *)(a1 + 3720),
          *(_DWORD *)HIDWORD(a3),
          *(_DWORD *)(HIDWORD(a3) + 4),
          *(_DWORD *)(HIDWORD(a3) + 8),
          *(_DWORD *)(HIDWORD(a3) + 12),
          *(_DWORD *)(HIDWORD(a3) + 16),
          v86,
          0);
      }
      if ( *(_BYTE *)(a1 + 3644) )
      {
        sub_330C72(*(void **)(a1 + 3624));
        v44 = operator new[](0x200u);
        *(_DWORD *)(a1 + 3636) = 512;
        *(_DWORD *)(a1 + 3628) = 0;
        *(_DWORD *)(a1 + 3632) = 0;
        *(_DWORD *)(a1 + 3640) = 0;
        *(_BYTE *)(a1 + 3644) = 0;
        *(_DWORD *)(a1 + 3624) = v44;
      }
      v45 = m;
      v46 = m[7];
      if ( v46 != 1 && (unsigned int)(v46 - 3) > 1 )
        break;
      if ( *((unsigned __int8 *)m + 12) > 0x1Fu )
      {
        v47 = 0;
        while ( v47 < a4[1] )
        {
          v47 = a3 + 1;
          (*(void (__fastcall **)(_DWORD, const char *, int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(**(_DWORD **)(*a4 + 4 * a3) + 56))(
            *(_DWORD *)(*a4 + 4 * a3),
            "internalPacket->orderingChannel >= NUMBER_OF_ORDERED_STREAMS",
            v84,
            *(_DWORD *)HIDWORD(a3),
            *(_DWORD *)(HIDWORD(a3) + 4),
            *(_DWORD *)(HIDWORD(a3) + 8),
            *(_DWORD *)(HIDWORD(a3) + 12),
            *(_DWORD *)(HIDWORD(a3) + 16));
        }
        RakNet::BPSTracker::Push1((RakNet::BPSTracker *)(a1 + 4096), a10, (unsigned int)(m[6] + 7) >> 3);
        v40 = m;
        v41 = a1;
        v42 = 917;
        goto LABEL_61;
      }
      if ( (unsigned int)(v46 - 2) <= 2 )
        goto LABEL_79;
LABEL_76:
      v48 = *(_DWORD *)(a1 + 3636);
      if ( v48 > 0x200 )
      {
        v54 = DataStructures::Queue<bool>::Size((_DWORD *)(a1 + 3624));
        if ( v48 > 3 * v54 )
        {
          for ( i4 = 1; i4 <= v54; i4 *= 2 )
            ;
          if ( i4 )
            v78 = operator new[](i4);
          else
            v78 = 0;
          for ( i5 = 0; ; ++i5 )
          {
            v80 = DataStructures::Queue<bool>::Size((_DWORD *)(a1 + 3624));
            if ( i5 >= v80 )
              break;
            *(_BYTE *)(v78 + i5) = *(_BYTE *)(*(_DWORD *)(a1 + 3624)
                                            + (*(_DWORD *)(a1 + 3628) + i5) % *(_DWORD *)(a1 + 3636));
          }
          *(_DWORD *)(a1 + 3632) = v80;
          *(_DWORD *)(a1 + 3636) = i4;
          *(_DWORD *)(a1 + 3628) = 0;
          sub_330C72(*(void **)(a1 + 3624));
          *(_DWORD *)(a1 + 3624) = v78;
        }
      }
      v55 = m;
      if ( !m[5] )
        goto LABEL_106;
      v57 = m[7];
      if ( (unsigned int)(v57 - 3) > 1 && v57 != 1 )
        *((_BYTE *)m + 12) = -1;
      RakNet::ReliabilityLayer::InsertIntoSplitPacketList((_DWORD *)a1, (int)v55, a10);
      m = RakNet::ReliabilityLayer::BuildPacketFromSplitPacketList(
            (RakNet::ReliabilityLayer *)a1,
            *((_WORD *)m + 7),
            a10,
            a6,
            (RakNet::SystemAddress *)HIDWORD(a3),
            a7,
            a8,
            a9,
            v88);
      if ( m )
      {
LABEL_106:
        v56 = m[7];
        if ( v56 != 1 && (unsigned int)(v56 - 3) > 1 )
          goto LABEL_133;
        v58 = *((unsigned __int8 *)m + 12);
        v59 = m[1];
        if ( v59 == *(_DWORD *)(a1 + 4 * (v58 + 682)) )
        {
          if ( v56 == 4 || v56 == 1 )
          {
            LODWORD(v92) = m[2];
            LODWORD(v93) = *(_DWORD *)(a1 + 4 * (v58 + 714));
            if ( RakNet::ReliabilityLayer::IsOlderOrderedPacket(a1, (unsigned int *)&v92, (unsigned int *)&v93) )
            {
              v41 = a1;
              v40 = m;
              v42 = 1271;
              goto LABEL_61;
            }
            *(_DWORD *)(a1 + 4 * (*((unsigned __int8 *)m + 12) + 714)) = m[2];
LABEL_133:
            RakNet::BPSTracker::Push1((RakNet::BPSTracker *)(a1 + 4064), a10, (unsigned int)(m[6] + 7) >> 3);
            DataStructures::Queue<RakNet::InternalPacket *>::Push((unsigned int *)a1, &m);
            m = 0;
            goto LABEL_62;
          }
          RakNet::BPSTracker::Push1((RakNet::BPSTracker *)(a1 + 4064), a10, (unsigned int)(m[6] + 7) >> 3);
          DataStructures::Queue<RakNet::InternalPacket *>::Push((unsigned int *)a1, &m);
          sub_330C30(v89, (int *)(a1 + 4 * (*((unsigned __int8 *)m + 12) + 682)));
          *(_DWORD *)(a1 + 4 * (*((unsigned __int8 *)m + 12) + 714)) = 0;
          while ( 1 )
          {
            v60 = *((unsigned __int8 *)m + 12);
            v61 = 16 * v60 + 2984;
            if ( !*(_DWORD *)(a1 + v61 + 4)
              || *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + v61) + 8) + 4) != *(_DWORD *)(a1 + 4 * (v60 + 682)) )
            {
              break;
            }
            m = (_DWORD *)DataStructures::Heap<unsigned long long,RakNet::InternalPacket *,false>::Pop(
                            (int *)(a1 + v61),
                            0);
            RakNet::BPSTracker::Push1((RakNet::BPSTracker *)(a1 + 4064), a10, (unsigned int)(m[6] + 7) >> 3);
            DataStructures::Queue<RakNet::InternalPacket *>::Push((unsigned int *)a1, &m);
            v81 = *((unsigned __int8 *)m + 12);
            if ( m[7] == 3 )
              sub_330C30(v89, (int *)(a1 + 4 * (v81 + 682)));
            else
              *(_DWORD *)(a1 + 4 * (v81 + 714)) = m[2];
          }
        }
        else
        {
          LODWORD(v93) = *(_DWORD *)(a1 + 4 * (v58 + 682));
          LODWORD(v92) = v59;
          if ( RakNet::ReliabilityLayer::IsOlderOrderedPacket(a1, (unsigned int *)&v92, (unsigned int *)&v93) )
          {
            v41 = a1;
            v40 = m;
            v42 = 1375;
            goto LABEL_61;
          }
          v62 = m;
          v63 = *((unsigned __int8 *)m + 12);
          if ( !*(_DWORD *)(a1 + 16 * v63 + 2988) )
            *(_DWORD *)(a1 + 4 * (v63 + 874)) = *(_DWORD *)(a1 + 4 * (v63 + 682));
          v64 = *((unsigned __int8 *)v62 + 12);
          v65 = (v62[1] - *(_DWORD *)(a1 + 4 * (v64 + 874))) & 0xFFFFFF;
          v93 = (unsigned __int64)(unsigned int)v65 << 20;
          v66 = v62[7];
          if ( v66 == 4 || v66 == 1 )
            v67 = v62[2];
          else
            v67 = 0xFFFFF;
          v93 = ((unsigned __int64)(unsigned int)v65 << 20) + (unsigned int)v67;
          sub_333C04((unsigned int *)(a1 + 16 * v64 + 2984), (__int64 *)&v93, (int)v62);
        }
      }
LABEL_62:
      m = (_DWORD *)RakNet::ReliabilityLayer::CreateInternalPacketFromBitStream(
                      (RakNet::ReliabilityLayer *)a1,
                      (RakNet::BitStream *)v104,
                      a10);
    }
    if ( v46 != 2 )
      goto LABEL_76;
LABEL_79:
    v49 = (*m - *(_DWORD *)(a1 + 3640)) & 0xFFFFFF;
    if ( v49 )
    {
      if ( v49 >= 0x800000 )
      {
        RakNet::BPSTracker::Push1((RakNet::BPSTracker *)(a1 + 4096), a10, (unsigned int)(m[6] + 7) >> 3);
        v41 = a1;
        v40 = m;
        v42 = 948;
LABEL_61:
        RakNet::ReliabilityLayer::FreeInternalPacketData(
          v41,
          v40,
          (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/r"
               "aknet/ReliabilityLayer.cpp",
          v42);
        RakNet::ReliabilityLayer::ReleaseToInternalPacketPool(a1, (int)m);
        goto LABEL_62;
      }
      if ( v49 >= DataStructures::Queue<bool>::Size((_DWORD *)(a1 + 3624)) )
      {
        if ( v49 > 0xF4240 )
        {
          v53 = 0;
          while ( v53 < a4[1] )
          {
            v53 = a3 + 1;
            (*(void (__fastcall **)(_DWORD, const char *, int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(**(_DWORD **)(*a4 + 4 * a3) + 56))(
              *(_DWORD *)(*a4 + 4 * a3),
              "holeCount > 1000000",
              v84,
              *(_DWORD *)HIDWORD(a3),
              *(_DWORD *)(HIDWORD(a3) + 4),
              *(_DWORD *)(HIDWORD(a3) + 8),
              *(_DWORD *)(HIDWORD(a3) + 12),
              *(_DWORD *)(HIDWORD(a3) + 16));
          }
          RakNet::BPSTracker::Push1((RakNet::BPSTracker *)(a1 + 4096), a10, (unsigned int)(m[6] + 7) >> 3);
          v41 = a1;
          v40 = m;
          v42 = 985;
          goto LABEL_61;
        }
        while ( v49 > DataStructures::Queue<bool>::Size((_DWORD *)(a1 + 3624)) )
        {
          LOBYTE(v93) = 1;
          DataStructures::Queue<bool>::Push((_DWORD *)(a1 + 3624), &v93);
        }
        LOBYTE(v93) = 0;
        DataStructures::Queue<bool>::Push((_DWORD *)(a1 + 3624), &v93);
      }
      else
      {
        v50 = *(_DWORD *)(a1 + 3636);
        v51 = v49 + *(_DWORD *)(a1 + 3628);
        if ( v51 >= v50 )
          v51 -= v50;
        v52 = (_BYTE *)(v51 + *(_DWORD *)(a1 + 3624));
        if ( !*v52 )
        {
          RakNet::BPSTracker::Push1((RakNet::BPSTracker *)(a1 + 4096), a10, (unsigned int)(v45[6] + 7) >> 3);
          v41 = a1;
          v40 = m;
          v42 = 967;
          goto LABEL_61;
        }
        *v52 = 0;
      }
      goto LABEL_99;
    }
    if ( !DataStructures::Queue<bool>::Size((_DWORD *)(a1 + 3624)) )
      goto LABEL_82;
    while ( 1 )
    {
      DataStructures::Queue<bool>::Pop((int *)(a1 + 3624));
LABEL_82:
      *(_DWORD *)(a1 + 3640) = (*(_DWORD *)(a1 + 3640) + 1) & 0xFFFFFF;
LABEL_99:
      if ( !DataStructures::Queue<bool>::Size((_DWORD *)(a1 + 3624))
        || *(_BYTE *)(*(_DWORD *)(a1 + 3624) + *(_DWORD *)(a1 + 3628)) )
      {
        goto LABEL_76;
      }
    }
  }
  for ( i6 = 0; i6 < a4[1]; ++i6 )
  {
    v18 = *(_DWORD *)(*a4 + 4 * i6);
    (*(void (__fastcall **)(int, const char *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v18 + 56))(
      v18,
      "length <= 2 || buffer == 0",
      a3,
      *(_DWORD *)HIDWORD(a3),
      *(_DWORD *)(HIDWORD(a3) + 4),
      *(_DWORD *)(HIDWORD(a3) + 8),
      *(_DWORD *)(HIDWORD(a3) + 12),
      *(_DWORD *)(HIDWORD(a3) + 16));
  }
  return 1;
}


// ===== _ZN6RakNet16ReliabilityLayer7GetSHA1EPhjPc @ 0x335b58 =====
void __fastcall RakNet::ReliabilityLayer::GetSHA1(
        RakNet::ReliabilityLayer *this,
        unsigned __int8 *a2,
        unsigned int a3,
        char *a4)
{
  int *Hash; // r0
  char *v8; // r3
  int *v9; // r2
  int v10; // t1
  _BYTE v11[180]; // [sp+0h] [bp-B8h] BYREF

  CSHA1::CSHA1((CSHA1 *)v11);
  CSHA1::Reset((CSHA1 *)v11);
  CSHA1::Update((CSHA1 *)v11, a2, a3);
  CSHA1::Final((CSHA1 *)v11);
  Hash = (int *)CSHA1::GetHash((CSHA1 *)v11);
  v8 = a4;
  v9 = Hash + 5;
  do
  {
    v10 = *Hash++;
    *(_DWORD *)v8 = v10;
    v8 += 4;
  }
  while ( Hash != v9 );
  CSHA1::~CSHA1((CSHA1 *)v11);
}


// ===== _ZN6RakNet16ReliabilityLayer9CheckSHA1EPcPhj @ 0x335bc4 =====
int __fastcall RakNet::ReliabilityLayer::CheckSHA1(
        RakNet::ReliabilityLayer *this,
        char *a2,
        unsigned __int8 *a3,
        unsigned int a4)
{
  int v5; // r2
  char v7[20]; // [sp+0h] [bp-18h] BYREF

  RakNet::ReliabilityLayer::GetSHA1(this, a3, a4, v7);
  v5 = 0;
  while ( a2[v5] == v7[v5] )
  {
    if ( ++v5 == 20 )
      return 1;
  }
  return 0;
}


// ===== _ZN6RakNet13SignaledEventC1Ev @ 0x336f6c =====
// Alternative name is '_ZN6RakNet13SignaledEventC2Ev'
RakNet::SignaledEvent *__fastcall RakNet::SignaledEvent::SignaledEvent(RakNet::SignaledEvent *this)
{
  RakNet::SimpleMutex::SimpleMutex(this);
  *((_BYTE *)this + 4) = 0;
  return this;
}


// ===== _ZN6RakNet13SignaledEventD1Ev @ 0x336f7c =====
// Alternative name is '_ZN6RakNet13SignaledEventD2Ev'
void __fastcall RakNet::SignaledEvent::~SignaledEvent(RakNet::SignaledEvent *this)
{
  RakNet::SimpleMutex::~SimpleMutex(this);
}


// ===== _ZN6RakNet13SignaledEvent9InitEventEv @ 0x336f88 =====
int __fastcall RakNet::SignaledEvent::InitEvent(RakNet::SignaledEvent *this)
{
  pthread_mutexattr_t *v2; // r5

  v2 = (pthread_mutexattr_t *)((char *)this + 16);
  pthread_cond_init((pthread_cond_t *)((char *)this + 8), 0);
  pthread_mutexattr_init(v2);
  return j_pthread_mutex_init((pthread_mutex_t *)((char *)this + 12), v2);
}


// ===== _ZN6RakNet13SignaledEvent10CloseEventEv @ 0x336fac =====
int __fastcall RakNet::SignaledEvent::CloseEvent(RakNet::SignaledEvent *this)
{
  pthread_cond_destroy((pthread_cond_t *)((char *)this + 8));
  pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 12));
  return j_pthread_mutexattr_destroy((pthread_mutexattr_t *)this + 4);
}


// ===== _ZN6RakNet13SignaledEvent8SetEventEv @ 0x336fca =====
int __fastcall RakNet::SignaledEvent::SetEvent(RakNet::SignaledEvent *this)
{
  RakNet::SimpleMutex::Lock((pthread_mutex_t *)this);
  *((_BYTE *)this + 4) = 1;
  RakNet::SimpleMutex::Unlock((pthread_mutex_t *)this);
  return j_pthread_cond_broadcast((pthread_cond_t *)((char *)this + 8));
}


// ===== _ZN6RakNet13SignaledEvent11WaitOnEventEi @ 0x336fe8 =====
int __fastcall RakNet::SignaledEvent::WaitOnEvent(RakNet::SignaledEvent *this, int a2)
{
  struct timezone *v4; // r5
  int v5; // r6
  __time_t tv_sec; // [sp+0h] [bp-14h] BYREF
  int v8; // [sp+4h] [bp-10h]
  struct timeval tv; // [sp+8h] [bp-Ch] BYREF

  RakNet::SimpleMutex::Lock((pthread_mutex_t *)this);
  v4 = (struct timezone *)*((unsigned __int8 *)this + 4);
  if ( !*((_BYTE *)this + 4) )
  {
    RakNet::SimpleMutex::Unlock((pthread_mutex_t *)this);
    gettimeofday(&tv, v4);
    tv_sec = tv.tv_sec;
    v8 = 1000 * tv.tv_usec;
    while ( a2 > 30 )
    {
      if ( v8 + 30000000 > 999999999 )
      {
        v8 -= 970000000;
        ++tv_sec;
      }
      else
      {
        v8 += 30000000;
      }
      a2 -= 30;
      pthread_mutex_lock((pthread_mutex_t *)((char *)this + 12));
      pthread_cond_timedwait(
        (pthread_cond_t *)((char *)this + 8),
        (pthread_mutex_t *)((char *)this + 12),
        (const struct timespec *)&tv_sec);
      pthread_mutex_unlock((pthread_mutex_t *)((char *)this + 12));
      RakNet::SimpleMutex::Lock((pthread_mutex_t *)this);
      if ( *((_BYTE *)this + 4) )
        goto LABEL_13;
      RakNet::SimpleMutex::Unlock((pthread_mutex_t *)this);
    }
    v5 = v8 + 1000000 * a2;
    if ( v5 > 999999999 )
    {
      v8 = v5 - 1000000000;
      ++tv_sec;
    }
    else
    {
      v8 = v5;
    }
    pthread_mutex_lock((pthread_mutex_t *)((char *)this + 12));
    pthread_cond_timedwait(
      (pthread_cond_t *)((char *)this + 8),
      (pthread_mutex_t *)((char *)this + 12),
      (const struct timespec *)&tv_sec);
    pthread_mutex_unlock((pthread_mutex_t *)((char *)this + 12));
    RakNet::SimpleMutex::Lock((pthread_mutex_t *)this);
  }
LABEL_13:
  *((_BYTE *)this + 4) = 0;
  return RakNet::SimpleMutex::Unlock((pthread_mutex_t *)this);
}


// ===== _ZN6RakNet11SimpleMutexD1Ev @ 0x3370c8 =====
// Alternative name is '_ZN6RakNet11SimpleMutexD2Ev'
void __fastcall RakNet::SimpleMutex::~SimpleMutex(pthread_mutex_t *this)
{
  pthread_mutex_destroy(this);
}


// ===== _ZN6RakNet11SimpleMutex4LockEv @ 0x3370d4 =====
// attributes: thunk
int __fastcall RakNet::SimpleMutex::Lock(pthread_mutex_t *mutex)
{
  return j_pthread_mutex_lock(mutex);
}


// ===== _ZN6RakNet11SimpleMutex6UnlockEv @ 0x3370d8 =====
// attributes: thunk
int __fastcall RakNet::SimpleMutex::Unlock(pthread_mutex_t *mutex)
{
  return j_pthread_mutex_unlock(mutex);
}


// ===== _ZN6RakNet11SimpleMutex4InitEv @ 0x3370dc =====
int __fastcall RakNet::SimpleMutex::Init(pthread_mutex_t *this)
{
  return j_pthread_mutex_init(this, 0);
}


// ===== _ZN6RakNet11SimpleMutexC1Ev @ 0x3370e2 =====
// Alternative name is '_ZN6RakNet11SimpleMutexC2Ev'
pthread_mutex_t *__fastcall RakNet::SimpleMutex::SimpleMutex(pthread_mutex_t *this)
{
  RakNet::SimpleMutex::Init(this);
  return this;
}


// ===== _ZN6RakNet11SocketLayer15IsPortInUse_OldEtPKc @ 0x3370f0 =====
int __fastcall RakNet::SocketLayer::IsPortInUse_Old(RakNet::SocketLayer *this, const char *a2, const char *a3)
{
  int v5; // r4
  unsigned int v6; // r5
  struct sockaddr s; // [sp+4h] [bp-14h] BYREF

  memset(&s, 0, sizeof(s));
  *(_WORD *)s.sa_data = __rev16((unsigned int)this);
  v5 = socket(2, 2, 0);
  if ( v5 == -1 )
    return 1;
  s.sa_family = 2;
  if ( a2 && *a2 )
    *(_DWORD *)&s.sa_data[2] = inet_addr(a2);
  else
    *(_DWORD *)&s.sa_data[2] = 0;
  v6 = bind(v5, &s, 16);
  close(v5);
  return v6 >> 31;
}


// ===== _ZN6RakNet11SocketLayer23IsSocketFamilySupportedEPKct @ 0x337174 =====
bool __fastcall RakNet::SocketLayer::IsSocketFamilySupported(
        RakNet::SocketLayer *this,
        const char *a2,
        unsigned __int16 a3)
{
  return a2 == (_BYTE *)&dword_0 + 2;
}


// ===== _ZN6RakNet11SocketLayer11IsPortInUseEtPKct @ 0x33717c =====
// attributes: thunk
int __fastcall RakNet::SocketLayer::IsPortInUse(
        RakNet::SocketLayer *this,
        const char *a2,
        const char *a3,
        unsigned __int16 a4)
{
  return RakNet::SocketLayer::IsPortInUse_Old(this, a2, a3);
}


// ===== _ZN6RakNet11SocketLayer16SetDoNotFragmentEiii @ 0x337180 =====
void __fastcall RakNet::SocketLayer::SetDoNotFragment(RakNet::SocketLayer *this, int a2, int a3, int a4)
{
  ;
}


// ===== _ZN6RakNet11SocketLayer14SetNonBlockingEi @ 0x337182 =====
int __fastcall RakNet::SocketLayer::SetNonBlocking(RakNet::SocketLayer *this, int a2)
{
  int v3; // r2

  v3 = fcntl((int)this, 3, 0) | 0x800;
  return j_fcntl((int)this, 4, v3);
}


// ===== _ZN6RakNet11SocketLayer16SetSocketOptionsEi @ 0x33719e =====
int __fastcall RakNet::SocketLayer::SetSocketOptions(RakNet::SocketLayer *this, int a2)
{
  int v4; // [sp+Ch] [bp-4h] BYREF

  v4 = 0x40000;
  setsockopt((int)this, 1, 8, &v4, 4);
  v4 = 0;
  setsockopt((int)this, 1, 13, &v4, 4);
  v4 = 0x4000;
  setsockopt((int)this, 1, 7, &v4, 4);
  v4 = 1;
  return setsockopt((int)this, 1, 6, &v4, 4);
}


// ===== _ZN6RakNet11SocketLayer26CreateBoundSocket_PS3LobbyEtbPKct @ 0x3371f4 =====
int __fastcall RakNet::SocketLayer::CreateBoundSocket_PS3Lobby(
        RakNet::SocketLayer *this,
        unsigned __int16 a2,
        bool a3,
        const char *a4,
        unsigned __int16 a5)
{
  return 0;
}


// ===== _ZN6RakNet11SocketLayer22CreateBoundSocket_PSP2EtbPKct @ 0x3371f8 =====
int __fastcall RakNet::SocketLayer::CreateBoundSocket_PSP2(
        RakNet::SocketLayer *this,
        unsigned __int16 a2,
        bool a3,
        const char *a4,
        unsigned __int16 a5)
{
  return 0;
}


// ===== _ZN6RakNet11SocketLayer21CreateBoundSocket_OldEtbPKcjj @ 0x3371fc =====
int __fastcall RakNet::SocketLayer::CreateBoundSocket_Old(
        RakNet::SocketLayer *this,
        unsigned __int16 a2,
        const char *a3,
        const char *a4,
        unsigned int a5,
        unsigned int a6)
{
  RakNet::SocketLayer *v8; // r0
  int v9; // r4
  int v10; // r1
  struct sockaddr s; // [sp+4h] [bp-14h] BYREF

  memset(&s, 0, sizeof(s));
  *(_WORD *)s.sa_data = __rev16((unsigned int)this);
  v8 = (RakNet::SocketLayer *)socket(2, 2, a5);
  v9 = (int)v8;
  if ( v8 == (RakNet::SocketLayer *)-1 )
    return -1;
  RakNet::SocketLayer::SetSocketOptions(v8, (int)v8 + 1);
  s.sa_family = 2;
  if ( a3 && *a3 )
    *(_DWORD *)&s.sa_data[2] = inet_addr(a3);
  else
    *(_DWORD *)&s.sa_data[2] = 0;
  v10 = bind(v9, &s, 16);
  if ( v10 < 0 )
  {
    printf("Unknown bind__() error %i.\n", v10);
    return -1;
  }
  return v9;
}


// ===== _ZN6RakNet11SocketLayer17CreateBoundSocketEtbPKcjjt @ 0x337290 =====
// attributes: thunk
int __fastcall RakNet::SocketLayer::CreateBoundSocket(
        RakNet::SocketLayer *this,
        unsigned __int16 a2,
        const char *a3,
        const char *a4,
        unsigned int a5,
        unsigned int a6,
        unsigned __int16 a7)
{
  return RakNet::SocketLayer::CreateBoundSocket_Old(this, a2, a3, a4, a5, a6);
}


// ===== _ZN6RakNet11SocketLayer18DomainNameToIP_OldEPKc @ 0x337294 =====
char *__fastcall RakNet::SocketLayer::DomainNameToIP_Old(RakNet::SocketLayer *this, const char *a2)
{
  char *result; // r0

  result = (char *)gethostbyname((const char *)this);
  if ( result )
  {
    result = (char *)**((_DWORD **)result + 4);
    if ( result )
      return inet_ntoa(*(struct in_addr *)result);
  }
  return result;
}


// ===== _ZN6RakNet11SocketLayer14DomainNameToIPEPKc @ 0x3372b6 =====
// attributes: thunk
char *__fastcall RakNet::SocketLayer::DomainNameToIP(RakNet::SocketLayer *this, const char *a2)
{
  return RakNet::SocketLayer::DomainNameToIP_Old(this, a2);
}


// ===== _ZN6RakNet11SocketLayer5WriteEiPKci @ 0x3372ba =====
ssize_t __fastcall RakNet::SocketLayer::Write(RakNet::SocketLayer *this, const void *a2, const char *a3, int a4)
{
  return j_send((int)this, a2, (size_t)a3, 0);
}


// ===== _ZN6RakNet11SocketLayer20RecvFromBlocking_OldEiPNS_7RakPeerEtjPcPiPNS_13SystemAddressEPy @ 0x3372c0 =====
ssize_t __fastcall RakNet::SocketLayer::RecvFromBlocking_Old(
        RakNet::SocketLayer *this,
        int a2,
        RakNet::RakPeer *a3,
        unsigned __int16 a4,
        void *a5,
        char *a6,
        int *a7,
        RakNet::SystemAddress *a8,
        unsigned __int64 *a9)
{
  ssize_t result; // r0
  __suseconds_t v11; // r1
  int v12; // r2
  socklen_t v13; // [sp+8h] [bp-1Ch] BYREF
  struct sockaddr s; // [sp+Ch] [bp-18h] BYREF

  memset(&s, 0, sizeof(s));
  s.sa_family = 2;
  v13 = 16;
  result = recvfrom((int)this, a5, 0x5C0u, 0, &s, &v13);
  *(_DWORD *)a6 = result;
  if ( result > 0 )
  {
    *(_QWORD *)a8 = RakNet::GetTimeUS(result, v11, v12);
    result = RakNet::SystemAddress::SetPortNetworkOrder((int)a7, *(unsigned __int16 *)s.sa_data);
    a7[1] = *(_DWORD *)&s.sa_data[2];
  }
  return result;
}


// ===== _ZN6RakNet11SocketLayer16RecvFromBlockingEiPNS_7RakPeerEtjPcPiPNS_13SystemAddressEPy @ 0x337344 =====
ssize_t __fastcall RakNet::SocketLayer::RecvFromBlocking(
        RakNet::SocketLayer *this,
        int a2,
        RakNet::RakPeer *a3,
        unsigned __int16 a4,
        void *a5,
        char *a6,
        int *a7,
        RakNet::SystemAddress *a8,
        unsigned __int64 *a9)
{
  return RakNet::SocketLayer::RecvFromBlocking_Old(this, a2, a3, a4, a5, a6, a7, a8, a9);
}


// ===== _ZN6RakNet11SocketLayer15SendTo_PS3LobbyEiPKciRKNS_13SystemAddressEt @ 0x33734e =====
int __fastcall RakNet::SocketLayer::SendTo_PS3Lobby(
        RakNet::SocketLayer *this,
        int a2,
        const char *a3,
        int a4,
        const RakNet::SystemAddress *a5,
        unsigned __int16 a6)
{
  return 0;
}


// ===== _ZN6RakNet11SocketLayer11SendTo_PSP2EiPKciRKNS_13SystemAddressEt @ 0x337352 =====
int __fastcall RakNet::SocketLayer::SendTo_PSP2(
        RakNet::SocketLayer *this,
        int a2,
        const char *a3,
        int a4,
        const RakNet::SystemAddress *a5,
        unsigned __int16 a6)
{
  return 0;
}


// ===== _ZN6RakNet11SocketLayer10SendTo_360EiPKciS2_iRKNS_13SystemAddressEj @ 0x337356 =====
int __fastcall RakNet::SocketLayer::SendTo_360(
        RakNet::SocketLayer *this,
        int a2,
        const char *a3,
        int a4,
        const char *a5,
        int a6,
        const RakNet::SystemAddress *a7,
        unsigned int a8)
{
  return 0;
}


// ===== _ZN6RakNet11SocketLayer9SendTo_PCEiPKciRKNS_13SystemAddressES2_l @ 0x33735c =====
ssize_t __fastcall RakNet::SocketLayer::SendTo_PC(
        RakNet::SocketLayer *this,
        unsigned __int8 *a2,
        size_t a3,
        const struct sockaddr *a4,
        const RakNet::SystemAddress *a5,
        const char *a6,
        int a7)
{
  ssize_t v11; // r0
  ssize_t v12; // r4

  while ( 1 )
  {
    while ( a4->sa_family != 2 )
      ;
    v11 = sendto((int)this, a2, a3, 0, a4, 16);
    v12 = v11;
    if ( v11 < 0 )
      break;
    if ( v11 )
      return v12;
  }
  printf("sendto failed with code %i for char %i and length %i.\n", v11, *a2, a3);
  return v12;
}


// ===== _ZN6RakNet11SocketLayer6SendToEiPKciRNS_13SystemAddressEtjS2_l @ 0x3373a4 =====
RakNet::SocketLayer *__fastcall RakNet::SocketLayer::SendTo(
        RakNet::SocketLayer *this,
        unsigned __int8 *a2,
        const char *a3,
        const struct sockaddr *a4,
        RakNet::SystemAddress *a5,
        unsigned __int16 a6,
        RakNet::SystemAddress *a7,
        char *a8,
        int a9)
{
  ssize_t v9; // r0
  int savedregs; // [sp+8h] [bp+0h]

  if ( RakNet::SocketLayer::slo )
  {
    v9 = (*(int (__fastcall **)(int, RakNet::SocketLayer *, unsigned __int8 *, const char *, const struct sockaddr *, unsigned __int8 *))(*(_DWORD *)RakNet::SocketLayer::slo + 8))(
           RakNet::SocketLayer::slo,
           this,
           a2,
           a3,
           a4,
           a2);
    return (RakNet::SocketLayer *)(v9 == -1);
  }
  if ( this != (RakNet::SocketLayer *)-1 )
  {
    if ( !(_WORD)a5 )
    {
      v9 = RakNet::SocketLayer::SendTo_PC(this, a2, (size_t)a3, a4, a7, a8, savedregs);
      return (RakNet::SocketLayer *)(v9 == -1);
    }
    return (RakNet::SocketLayer *)RakNet::SocketLayer::slo;
  }
  return this;
}


// ===== _ZN6RakNet11SocketLayer9SendToTTLEiPKciRNS_13SystemAddressEi @ 0x337404 =====
int __fastcall RakNet::SocketLayer::SendToTTL(
        RakNet::SocketLayer *this,
        unsigned __int8 *a2,
        const char *a3,
        RakNet::SystemAddress *a4,
        RakNet::SystemAddress *a5,
        int a6)
{
  int IPPROTO; // r0
  int v12; // r0
  RakNet::SocketLayer *v13; // r6
  int v14; // r0
  int v15; // [sp+10h] [bp-14h]
  _BYTE v16[4]; // [sp+14h] [bp-10h] BYREF
  socklen_t v17; // [sp+18h] [bp-Ch] BYREF
  RakNet::SystemAddress *v18; // [sp+1Ch] [bp-8h] BYREF

  if ( RakNet::SocketLayer::slo )
    return (*(int (__fastcall **)(int, RakNet::SocketLayer *, unsigned __int8 *, const char *, RakNet::SystemAddress *))(*(_DWORD *)RakNet::SocketLayer::slo + 8))(
             RakNet::SocketLayer::slo,
             this,
             a2,
             a3,
             a4);
  v17 = 4;
  IPPROTO = RakNet::SystemAddress::GetIPPROTO(a4);
  getsockopt((int)this, IPPROTO, 2, v16, &v17);
  v18 = a5;
  v12 = RakNet::SystemAddress::GetIPPROTO(a4);
  setsockopt((int)this, v12, 2, &v18, 4);
  v13 = RakNet::SocketLayer::SendTo(
          this,
          a2,
          a3,
          (const struct sockaddr *)a4,
          0,
          0,
          (RakNet::SystemAddress *)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/.."
                                   "/../../../src-deps/raknet/SocketLayer.cpp",
          (char *)&stru_568.st_size + 2,
          v15);
  v14 = RakNet::SystemAddress::GetIPPROTO(a4);
  setsockopt((int)this, v14, 2, v16, v17);
  return (int)v13;
}


// ===== _ZN6RakNet11SocketLayer23GetSubNetForSocketAndIpEiNS_9RakStringE @ 0x3374b8 =====
RakNet::RakString *__fastcall RakNet::SocketLayer::GetSubNetForSocketAndIp(RakNet::RakString *a1, int a2, int a3)
{
  int v5; // r0
  int v6; // r8
  struct in_addr *v7; // r5
  signed int v8; // r9
  signed int i; // r3
  const char *v10; // r11
  char *v11; // r0
  int v12; // r10
  char *v13; // r0
  signed int v15; // [sp+0h] [bp-10h]
  pthread_mutex_t **v16; // [sp+Ch] [bp-4h] BYREF
  pthread_mutex_t **v17; // [sp+10h] [bp+0h] BYREF
  unsigned int v18; // [sp+14h] [bp+4h] BYREF
  struct in_addr *v19; // [sp+18h] [bp+8h]
  char dest[16]; // [sp+1Ch] [bp+Ch] BYREF
  __int16 v21; // [sp+2Ch] [bp+1Ch]
  struct in_addr v22; // [sp+30h] [bp+20h]
  char v23; // [sp+3Ch] [bp+2Ch] BYREF

  RakNet::RakString::RakString(&v16);
  RakNet::RakString::RakString(&v17);
  v5 = socket(2, 2, 0);
  v6 = v5;
  if ( v5 < 0 || (v18 = 1999, v19 = (struct in_addr *)&v23, ioctl(v5, 0x8912u, &v18) < 0) )
  {
LABEL_8:
    RakNet::RakString::RakString(a1, (const char *)&unk_41F886);
  }
  else
  {
    v7 = v19;
    v8 = v18 >> 5;
    for ( i = 0; ; i = v15 + 1 )
    {
      if ( i >= v8 )
      {
        close(v6);
        RakNet::RakString::RakString(a1, (const char *)&unk_41F886);
        goto LABEL_12;
      }
      v10 = (const char *)v7;
      v15 = i;
      v11 = inet_ntoa(v7[5]);
      v7 += 8;
      RakNet::RakString::operator=(&v17, v11);
      if ( RakNet::RakString::operator==(a3, (int)&v17) )
        break;
    }
    v12 = socket(2, 2, 0);
    if ( v12 < 0 )
      goto LABEL_8;
    v21 = 2;
    strncpy(dest, v10, 0xFu);
    ioctl(v12, 0x891Bu, dest);
    close(v12);
    close(v6);
    v13 = inet_ntoa(v22);
    RakNet::RakString::operator=(&v16, v13);
    RakNet::RakString::RakString(a1, &v16);
  }
LABEL_12:
  RakNet::RakString::~RakString(&v17);
  RakNet::RakString::~RakString(&v16);
  return a1;
}


// ===== _ZN6RakNet11SocketLayer7GetMyIPEPNS_13SystemAddressE @ 0x33766c =====
// attributes: thunk
struct hostent *__fastcall RakNet::SocketLayer::GetMyIP(RakNet::SystemAddress *this, RakNet::SystemAddress *a2)
{
  return GetMyIP_Win32(this);
}


// ===== _ZN6RakNet11SocketLayer20GetSystemAddress_OldEiPNS_13SystemAddressE @ 0x337670 =====
int __fastcall RakNet::SocketLayer::GetSystemAddress_Old(RakNet::SocketLayer *this, int a2, RakNet::SystemAddress *a3)
{
  int result; // r0
  socklen_t v6; // [sp+0h] [bp-18h] BYREF
  struct sockaddr s; // [sp+4h] [bp-14h] BYREF

  memset(&s, 0, sizeof(s));
  v6 = 16;
  if ( getsockname((int)this, &s, &v6) )
    return RakNet::SystemAddress::operator=(a2, (int)&unk_FA94F8);
  result = RakNet::SystemAddress::SetPortNetworkOrder(a2, *(unsigned __int16 *)s.sa_data);
  *(_DWORD *)(a2 + 4) = *(_DWORD *)&s.sa_data[2];
  return result;
}


// ===== _ZN6RakNet11SocketLayer16GetSystemAddressEiPNS_13SystemAddressE @ 0x3376e0 =====
// attributes: thunk
int __fastcall RakNet::SocketLayer::GetSystemAddress(RakNet::SocketLayer *this, int a2, RakNet::SystemAddress *a3)
{
  return RakNet::SocketLayer::GetSystemAddress_Old(this, a2, a3);
}


// ===== _ZN6RakNet11SocketLayer12GetLocalPortEi @ 0x3376e4 =====
int __fastcall RakNet::SocketLayer::GetLocalPort(RakNet::SocketLayer *this, int a2)
{
  RakNet::SystemAddress *v3; // r2
  _BYTE v5[20]; // [sp+0h] [bp-18h] BYREF

  RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)v5);
  RakNet::SocketLayer::GetSystemAddress(this, (int)v5, v3);
  return RakNet::SystemAddress::GetPort((RakNet::SystemAddress *)v5);
}


// ===== _ZN6RakNet11SocketLayer22SetSocketLayerOverrideEPNS_19SocketLayerOverrideE @ 0x337724 =====
int __fastcall RakNet::SocketLayer::SetSocketLayerOverride(int result)
{
  RakNet::SocketLayer::slo = result;
  return result;
}


// ===== _ZN6RakNet11SocketLayer18GetFirstBindableIPEPci @ 0x337738 =====
int __fastcall RakNet::SocketLayer::GetFirstBindableIP(RakNet::SocketLayer *this, char *a2, int a3)
{
  int i; // r4
  RakNet::SystemAddress *v6; // r0
  RakNet::SystemAddress *v7; // r1
  RakNet::SystemAddress *v8; // r0
  int j; // r4
  int v10; // r1
  _BYTE v12[200]; // [sp+0h] [bp-C8h] BYREF

  for ( i = 0; i != 200; i += 20 )
  {
    v6 = (RakNet::SystemAddress *)&v12[i];
    RakNet::SystemAddress::SystemAddress(v6);
  }
  RakNet::SocketLayer::GetMyIP((RakNet::SystemAddress *)v12, v7);
  if ( !a2 )
  {
    v8 = (RakNet::SystemAddress *)v12;
LABEL_17:
    RakNet::SystemAddress::ToString(v8, 0, (char *)this, 0x7Cu);
    return 1;
  }
  for ( j = 0; j != 10; ++j )
  {
    if ( RakNet::SystemAddress::operator==((int)&v12[20 * j], (int)&unk_FA94F8)
      || RakNet::SystemAddress::GetIPVersion((RakNet::SystemAddress *)&v12[20 * j]) == 4 && a2 == (_BYTE *)&dword_0 + 2 )
    {
      break;
    }
    if ( RakNet::SystemAddress::GetIPVersion((RakNet::SystemAddress *)&v12[20 * j]) == 6 && a2 == &byte_9[1] )
      break;
  }
  v10 = RakNet::SystemAddress::operator==((int)&v12[20 * j], (int)&unk_FA94F8);
  if ( v10 )
    return 0;
  if ( j != 10 )
  {
    v8 = (RakNet::SystemAddress *)&v12[20 * j];
    goto LABEL_17;
  }
  return v10;
}


// ===== _ZN6RakNet16StringCompressor8InstanceEv @ 0x3377f8 =====
int __fastcall RakNet::StringCompressor::Instance(RakNet::StringCompressor *this)
{
  return RakNet::StringCompressor::instance;
}


// ===== _ZN6RakNet16StringCompressorD2Ev @ 0x33780c =====
// Alternative name is '_ZN6RakNet16StringCompressorD1Ev'
void __fastcall RakNet::StringCompressor::~StringCompressor(RakNet::StringCompressor *this)
{
  unsigned int i; // r5
  int v3; // r3
  void *v4; // r6
  int v5; // r3

  for ( i = 0; i < *((_DWORD *)this + 1); ++i )
  {
    v3 = *(_DWORD *)this + 8 * i;
    v4 = *(void **)(v3 + 4);
    if ( v4 )
    {
      RakNet::HuffmanEncodingTree::~HuffmanEncodingTree(*(RakNet::HuffmanEncodingTree **)(v3 + 4));
      operator delete(v4);
    }
  }
  v5 = *((_DWORD *)this + 2);
  *((_BYTE *)this + 20) = 0;
  if ( v5 )
  {
    sub_3377EE(*(void **)this);
    *((_DWORD *)this + 2) = 0;
    *(_DWORD *)this = 0;
    *((_DWORD *)this + 1) = 0;
  }
  if ( *((_DWORD *)this + 2) )
  {
    sub_3377EE(*(void **)this);
    *((_DWORD *)this + 2) = 0;
    *(_DWORD *)this = 0;
    *((_DWORD *)this + 1) = 0;
  }
  if ( *((_DWORD *)this + 2) )
    sub_3377EE(*(void **)this);
}


// ===== _ZN6RakNet16StringCompressor15RemoveReferenceEv @ 0x337868 =====
void __fastcall RakNet::StringCompressor::RemoveReference(RakNet::StringCompressor *this)
{
  void *v1; // r4

  if ( RakNet::StringCompressor::referenceCount > 0 && !--RakNet::StringCompressor::referenceCount )
  {
    v1 = (void *)RakNet::StringCompressor::instance;
    if ( RakNet::StringCompressor::instance )
    {
      RakNet::StringCompressor::~StringCompressor((RakNet::StringCompressor *)RakNet::StringCompressor::instance);
      operator delete(v1);
    }
    RakNet::StringCompressor::instance = 0;
  }
}


// ===== _ZN6RakNet16StringCompressorC2Ev @ 0x337a74 =====
// Alternative name is '_ZN6RakNet16StringCompressorC1Ev'
RakNet::StringCompressor *__fastcall RakNet::StringCompressor::StringCompressor(
        RakNet::StringCompressor *this,
        int a2,
        int a3)
{
  RakNet::HuffmanEncodingTree *v4; // r6
  RakNet::HuffmanEncodingTree *v6; // [sp+0h] [bp-Ch] BYREF
  int v7[2]; // [sp+4h] [bp-8h] BYREF

  v7[1] = a3;
  *((_DWORD *)this + 2) = 0;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_BYTE *)this + 20) = 0;
  v4 = (RakNet::HuffmanEncodingTree *)operator new(0x804u);
  RakNet::HuffmanEncodingTree::HuffmanEncodingTree(v4);
  v6 = v4;
  RakNet::HuffmanEncodingTree::GenerateFromFrequencyTable(v4, englishCharacterFrequencies);
  v7[0] = 0;
  DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&int DataStructures::defaultMapKeyComparison<int>>::Set(
    (void **)this,
    v7,
    &v6);
  return this;
}


// ===== _ZN6RakNet16StringCompressor12AddReferenceEv @ 0x337abc =====
void __fastcall RakNet::StringCompressor::AddReference(RakNet::StringCompressor *this)
{
  RakNet::StringCompressor *v1; // r5
  int v2; // r1
  int v3; // r2

  if ( ++RakNet::StringCompressor::referenceCount == 1 )
  {
    v1 = (RakNet::StringCompressor *)operator new(0x18u);
    RakNet::StringCompressor::StringCompressor(v1, v2, v3);
    RakNet::StringCompressor::instance = (int)v1;
  }
}


// ===== _ZN6RakNet16StringCompressor23GenerateTreeFromStringsEPhjh @ 0x337af0 =====
void __fastcall RakNet::StringCompressor::GenerateTreeFromStrings(
        void **this,
        unsigned __int8 *a2,
        unsigned int a3,
        unsigned int a4)
{
  RakNet::HuffmanEncodingTree *v8; // r6
  int v9; // r6
  int v10; // r3
  RakNet::HuffmanEncodingTree *v11; // r9
  RakNet::HuffmanEncodingTree *v12; // [sp+0h] [bp-408h] BYREF
  unsigned int v13; // [sp+4h] [bp-404h] BYREF
  unsigned int v14[256]; // [sp+8h] [bp-400h] BYREF

  v14[0] = a4;
  DataStructures::OrderedList<int,DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&int DataStructures::defaultMapKeyComparison<int>>::MapNode,&DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&int DataStructures::defaultMapKeyComparison<int>>::NodeComparisonFunc>::GetIndexFromKey(
    this,
    (int)v14,
    &v13,
    (int (__fastcall *)(int, int))DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&int DataStructures::defaultMapKeyComparison<int>>::NodeComparisonFunc);
  if ( (_BYTE)v13 )
  {
    v14[0] = a4;
    v8 = *(RakNet::HuffmanEncodingTree **)DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&int DataStructures::defaultMapKeyComparison<int>>::Get(
                                            this,
                                            (int)v14);
    v12 = v8;
    if ( v8 )
    {
      RakNet::HuffmanEncodingTree::~HuffmanEncodingTree(v8);
      operator delete(v8);
    }
  }
  if ( a3 )
  {
    v9 = 0;
    memset(v14, 0, sizeof(v14));
    do
    {
      v10 = a2[v9++];
      ++v14[v10];
    }
    while ( v9 != a3 );
    v11 = (RakNet::HuffmanEncodingTree *)operator new(0x804u);
    RakNet::HuffmanEncodingTree::HuffmanEncodingTree(v11);
    v12 = v11;
    RakNet::HuffmanEncodingTree::GenerateFromFrequencyTable(v11, v14);
    v13 = a4;
    DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&int DataStructures::defaultMapKeyComparison<int>>::Set(
      this,
      (int *)&v13,
      &v12);
  }
}


// ===== _ZN6RakNet16StringCompressor12DecodeStringEPciPNS_9BitStreamEh @ 0x337b98 =====
int __fastcall RakNet::StringCompressor::DecodeString(
        RakNet::StringCompressor *this,
        char *a2,
        int a3,
        RakNet::BitStream *a4,
        unsigned __int8 a5)
{
  int Compressed; // r5
  RakNet::BitStream *v10; // r0
  RakNet::HuffmanEncodingTree *v11; // r10
  unsigned int v12; // r3
  int v13; // r0
  unsigned int v15; // [sp+8h] [bp-Ch] BYREF
  int v16; // [sp+Ch] [bp-8h] BYREF

  v16 = a5;
  DataStructures::OrderedList<int,DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&int DataStructures::defaultMapKeyComparison<int>>::MapNode,&DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&int DataStructures::defaultMapKeyComparison<int>>::NodeComparisonFunc>::GetIndexFromKey(
    this,
    (int)&v16,
    &v15,
    (int (__fastcall *)(int, int))DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&int DataStructures::defaultMapKeyComparison<int>>::NodeComparisonFunc);
  Compressed = (unsigned __int8)v15;
  if ( !(_BYTE)v15 || a3 <= 0 )
    return 0;
  v16 = a5;
  v10 = (RakNet::BitStream *)DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&int DataStructures::defaultMapKeyComparison<int>>::Get(
                               this,
                               (int)&v16);
  v11 = *(RakNet::HuffmanEncodingTree **)v10;
  *a2 = 0;
  if ( RakNet::BitStream::DoEndianSwap(v10) )
  {
    if ( !RakNet::BitStream::ReadCompressed(a4, (unsigned __int8 *)&v16, 0x20u, 1) )
      return 0;
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)&v16, (unsigned __int8 *)&v15, (unsigned __int8 *)byte_4, v12);
  }
  else
  {
    Compressed = RakNet::BitStream::ReadCompressed(a4, (unsigned __int8 *)&v15, 0x20u, 1);
  }
  if ( !Compressed || *(_DWORD *)a4 - *((_DWORD *)a4 + 2) < v15 )
    return 0;
  v13 = RakNet::HuffmanEncodingTree::DecodeArray(v11, a4, v15, a3, (unsigned __int8 *)a2);
  if ( v13 >= a3 )
    a2[a3 - 1] = 0;
  else
    a2[v13] = 0;
  return Compressed;
}


// ===== _ZN6RakNet16StringCompressor12DecodeStringEPNS_9RakStringEiPNS_9BitStreamEh @ 0x337c58 =====
char *__fastcall RakNet::StringCompressor::DecodeString(
        RakNet::StringCompressor *this,
        pthread_mutex_t ***a2,
        int a3,
        RakNet::BitStream *a4,
        char a5)
{
  int v9; // r5
  char *v10; // r6
  RakNet::StringCompressor *v11[3]; // [sp+8h] [bp+0h] BYREF

  v11[1] = (RakNet::StringCompressor *)&_stack_chk_guard;
  if ( a3 > 0 )
  {
    if ( a3 >= 0x100000 )
    {
      v11[0] = this;
      v10 = (char *)rakMalloc_Ex(
                      a3,
                      "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src"
                      "-deps/raknet/StringCompressor.cpp",
                      492);
      v9 = RakNet::StringCompressor::DecodeString(v11[0], v10, a3, a4, a5);
      RakNet::RakString::operator=(a2, v10);
      rakFree_Ex(
        v10,
        "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/S"
        "tringCompressor.cpp",
        495);
    }
    else
    {
      v9 = RakNet::StringCompressor::DecodeString(this, (char *)v11, a3, a4, a5);
      RakNet::RakString::operator=(a2, (const char *)v11);
    }
    return (char *)v9;
  }
  else
  {
    RakNet::RakString::Clear(a2);
    return (char *)&dword_0 + 1;
  }
}


// ===== _ZN6RakNet16StringCompressor12EncodeStringEPKciPNS_9BitStreamEh @ 0x337d24 =====
void __fastcall RakNet::StringCompressor::EncodeString(
        RakNet::StringCompressor *this,
        char *a2,
        int a3,
        RakNet::BitStream *a4,
        unsigned __int8 a5)
{
  int v9; // r2
  RakNet::HuffmanEncodingTree *v10; // r9
  size_t v11; // r2
  int v12; // r2
  char v13; // [sp+3h] [bp-121h] BYREF
  unsigned int v14; // [sp+4h] [bp-120h] BYREF
  _DWORD v15[69]; // [sp+8h] [bp-11Ch] BYREF

  v14 = a5;
  DataStructures::OrderedList<int,DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&int DataStructures::defaultMapKeyComparison<int>>::MapNode,&DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&int DataStructures::defaultMapKeyComparison<int>>::NodeComparisonFunc>::GetIndexFromKey(
    this,
    (int)&v14,
    &v13,
    (int (__fastcall *)(int, int))DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&int DataStructures::defaultMapKeyComparison<int>>::NodeComparisonFunc);
  if ( v13 )
  {
    v14 = a5;
    v10 = *(RakNet::HuffmanEncodingTree **)DataStructures::Map<int,RakNet::HuffmanEncodingTree *,&int DataStructures::defaultMapKeyComparison<int>>::Get(
                                             this,
                                             (int)&v14);
    if ( a2 )
    {
      RakNet::BitStream::BitStream((int)v15);
      if ( a3 > 0 && (int)strlen(a2) >= a3 )
        v11 = a3 - 1;
      else
        v11 = strlen(a2);
      RakNet::HuffmanEncodingTree::EncodeArray(v10, (unsigned __int8 *)a2, v11, (RakNet::BitStream *)v15);
      v14 = v15[0];
      RakNet::BitStream::WriteCompressed<unsigned int>(a4, (const unsigned __int8 *)&v14, v12);
      RakNet::BitStream::WriteBits(a4, (const unsigned __int8 *)v15[3], v14, 1);
      RakNet::BitStream::~BitStream((RakNet::BitStream *)v15);
    }
    else
    {
      v14 = 0;
      RakNet::BitStream::WriteCompressed<unsigned int>(a4, (const unsigned __int8 *)&v14, v9);
    }
  }
}


// ===== _ZN6RakNet16StringCompressor12EncodeStringEPKNS_9RakStringEiPNS_9BitStreamEh @ 0x337df0 =====
void __fastcall RakNet::StringCompressor::EncodeString(
        RakNet::StringCompressor *this,
        const RakNet::RakString *a2,
        int a3,
        RakNet::BitStream *a4,
        char a5)
{
  RakNet::StringCompressor::EncodeString(this, *(char **)(*(_DWORD *)a2 + 16), a3, a4, a5);
}


// ===== _ZN6RakNet14StrAndBoolCompERKPcRK10StrAndBool @ 0x337e04 =====
int __fastcall RakNet::StrAndBoolComp(const char **a1, const char **a2)
{
  return j_strcmp(*a1, *a2);
}


// ===== _ZN6RakNet11StringTableC2Ev @ 0x337e14 =====
// Alternative name is '_ZN6RakNet11StringTableC1Ev'
_DWORD *__fastcall RakNet::StringTable::StringTable(_DWORD *this)
{
  *(this + 2) = 0;
  *this = 0;
  *(this + 1) = 0;
  return this;
}


// ===== _ZN6RakNet11StringTableD2Ev @ 0x337e20 =====
// Alternative name is '_ZN6RakNet11StringTableD1Ev'
void __fastcall RakNet::StringTable::~StringTable(RakNet::StringTable *this)
{
  unsigned int i; // r5

  for ( i = 0; i < *((_DWORD *)this + 1); ++i )
  {
    if ( *(_BYTE *)(*(_DWORD *)this + 8 * i + 4) )
      rakFree_Ex(
        *(_DWORD *)(*(_DWORD *)this + 8 * i),
        "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/StringTable.cpp",
        29);
  }
  if ( *((_DWORD *)this + 2) )
  {
    sub_337E0C(*(void **)this);
    *((_DWORD *)this + 2) = 0;
    *(_DWORD *)this = 0;
    *((_DWORD *)this + 1) = 0;
  }
  if ( *((_DWORD *)this + 2) )
    sub_337E0C(*(void **)this);
}


// ===== _ZN6RakNet11StringTable12AddReferenceEv @ 0x337e80 =====
void __fastcall RakNet::StringTable::AddReference(RakNet::StringTable *this)
{
  _DWORD *v1; // r5

  if ( ++RakNet::StringTable::referenceCount == 1 )
  {
    v1 = (_DWORD *)operator new(0xCu);
    RakNet::StringTable::StringTable(v1);
    RakNet::StringTable::instance = (int)v1;
  }
}


// ===== _ZN6RakNet11StringTable15RemoveReferenceEv @ 0x337eb4 =====
void __fastcall RakNet::StringTable::RemoveReference(RakNet::StringTable *this)
{
  void *v1; // r4

  if ( RakNet::StringTable::referenceCount > 0 && !--RakNet::StringTable::referenceCount )
  {
    v1 = (void *)RakNet::StringTable::instance;
    if ( RakNet::StringTable::instance )
    {
      RakNet::StringTable::~StringTable((RakNet::StringTable *)RakNet::StringTable::instance);
      operator delete(v1);
    }
    RakNet::StringTable::instance = 0;
  }
}


// ===== _ZN6RakNet11StringTable8InstanceEv @ 0x337ef4 =====
int __fastcall RakNet::StringTable::Instance(RakNet::StringTable *this)
{
  return RakNet::StringTable::instance;
}


// ===== _ZN6RakNet11StringTable12DecodeStringEPciPNS_9BitStreamE @ 0x337f08 =====
int __fastcall RakNet::StringTable::DecodeString(RakNet::StringTable *this, char *a2, size_t a3, RakNet::BitStream *a4)
{
  unsigned int v8; // r3
  int v9; // r1
  RakNet::StringCompressor *v10; // r0
  RakNet::BitStream *v11; // r3
  int v12; // r4
  unsigned __int8 s; // [sp+Fh] [bp-1h] BYREF

  s = HIBYTE(a4);
  if ( !a3 )
    return 0;
  v8 = *((_DWORD *)a4 + 2);
  if ( v8 + 1 > *(_DWORD *)a4 )
    return 0;
  v9 = *(unsigned __int8 *)(*((_DWORD *)a4 + 3) + (v8 >> 3));
  *((_DWORD *)a4 + 2) = v8 + 1;
  if ( (v9 & ((int)&dword_80 >> (v8 & 7))) != 0 )
  {
    v12 = RakNet::BitStream::ReadBits(a4, &s, 8u, 1);
    if ( v12 && (unsigned int)s < *((_DWORD *)this + 1) )
    {
      strncpy(a2, *(const char **)(*(_DWORD *)this + 8 * s), a3);
      a2[a3 - 1] = 0;
      return v12;
    }
    return 0;
  }
  v10 = (RakNet::StringCompressor *)RakNet::StringCompressor::Instance((RakNet::StringCompressor *)&dword_80);
  v11 = a4;
  v12 = 1;
  RakNet::StringCompressor::DecodeString(v10, a2, a3, v11, 0);
  return v12;
}


// ===== _ZN6RakNet11StringTable17LogStringNotFoundEPKc @ 0x337f92 =====
void __fastcall RakNet::StringTable::LogStringNotFound(RakNet::StringTable *this, const char *a2)
{
  ;
}


// ===== _ZN6RakNet11StringTable12EncodeStringEPKciPNS_9BitStreamE @ 0x337ff0 =====
void __fastcall RakNet::StringTable::EncodeString(RakNet::StringTable *this, char *a2, int a3, RakNet::BitStream *a4)
{
  char IndexFromKey; // r10
  RakNet::StringCompressor *v9; // r0
  RakNet::StringCompressor *v10; // r0
  char v11; // [sp+Bh] [bp-5h] BYREF
  char *v12; // [sp+Ch] [bp-4h] BYREF

  v11 = HIBYTE(a3);
  v12 = a2;
  IndexFromKey = DataStructures::OrderedList<char *,StrAndBool,&(RakNet::StrAndBoolComp(char * const&,StrAndBool const&))>::GetIndexFromKey(
                   this,
                   (int)&v12,
                   &v11,
                   (int (__fastcall *)(int, int))RakNet::StrAndBoolComp);
  if ( v11 )
  {
    RakNet::BitStream::Write1(a4);
    LOBYTE(v12) = IndexFromKey;
    RakNet::BitStream::WriteBits(a4, (const unsigned __int8 *)&v12, 8u, 1);
  }
  else
  {
    RakNet::StringTable::LogStringNotFound(this, a2);
    v9 = (RakNet::StringCompressor *)RakNet::BitStream::Write0(a4);
    v10 = (RakNet::StringCompressor *)RakNet::StringCompressor::Instance(v9);
    RakNet::StringCompressor::EncodeString(v10, a2, a3, a4, 0);
  }
}


// ===== _ZN6RakNet11StringTable9AddStringEPKcb @ 0x338060 =====
char *__fastcall RakNet::StringTable::AddString(RakNet::StringTable *this, const char *s, int a3)
{
  size_t v5; // r0
  char *result; // r0
  char *v7; // r6
  unsigned int v8; // r3
  int v9; // r2
  int v10; // r3
  unsigned int v11; // r0
  unsigned int v12; // r0
  unsigned int v13; // r6
  unsigned int v14; // r3
  int v15; // r1
  _DWORD *v16; // r2
  int *v17; // r1
  int v18; // r0
  int v19; // r1
  _DWORD *v20; // r3
  int v21; // r3
  unsigned int v22; // r3
  unsigned int v23; // r0
  int v24; // r7
  unsigned int v25; // r3
  int v26; // r1
  _DWORD *v27; // r2
  int *v28; // r1
  int v29; // r0
  int v30; // r1
  char *v31; // r3
  int v32; // r7
  int v33; // r2
  _DWORD *v34; // r2
  int v35; // r1
  int v36; // r1
  char v37; // [sp+7h] [bp-Dh] BYREF
  char *v38; // [sp+8h] [bp-Ch] BYREF
  int v39; // [sp+Ch] [bp-8h]

  LOBYTE(v39) = a3;
  if ( a3 )
  {
    v5 = strlen(s);
    v38 = (char *)rakMalloc_Ex(
                    v5 + 1,
                    "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-d"
                    "eps/raknet/StringTable.cpp",
                    65);
    strcpy(v38, s);
  }
  else
  {
    v38 = (char *)s;
  }
  result = (char *)DataStructures::OrderedList<char *,StrAndBool,&(RakNet::StrAndBoolComp(char * const&,StrAndBool const&))>::GetIndexFromKey(
                     this,
                     (int)&v38,
                     &v37,
                     (int (__fastcall *)(int, int))RakNet::StrAndBoolComp);
  v7 = result;
  if ( !v37 )
  {
    v8 = *((_DWORD *)this + 1);
    v9 = *((_DWORD *)this + 2);
    if ( (unsigned int)result < v8 )
    {
      if ( v8 == v9 )
      {
        if ( v8 )
          v21 = 2 * v8;
        else
          v21 = 16;
        *((_DWORD *)this + 2) = v21;
        v22 = *((_DWORD *)this + 2);
        if ( v22 )
        {
          if ( v22 > 0xFE00000 )
            v23 = -1;
          else
            v23 = 8 * v22;
          v24 = operator new[](v23);
        }
        else
        {
          v24 = 0;
        }
        v25 = 0;
        while ( v25 < *((_DWORD *)this + 1) )
        {
          v26 = 8 * v25;
          v27 = (_DWORD *)(v24 + 8 * v25++);
          v28 = (int *)(v26 + *(_DWORD *)this);
          v29 = *v28;
          v30 = v28[1];
          *v27 = v29;
          v27[1] = v30;
        }
        sub_337E0C(*(void **)this);
        *(_DWORD *)this = v24;
      }
      v31 = (char *)*((_DWORD *)this + 1);
      v32 = 8 * (_DWORD)v31;
      while ( 1 )
      {
        v33 = *(_DWORD *)this;
        if ( v31 == v7 )
          break;
        v34 = (_DWORD *)(v33 + v32);
        --v31;
        v32 -= 8;
        v35 = *(v34 - 1);
        *v34 = *(v34 - 2);
        v34[1] = v35;
      }
      v20 = (_DWORD *)(v33 + 8 * (_DWORD)v31);
    }
    else
    {
      if ( v8 == v9 )
      {
        if ( v8 )
          v10 = 2 * v8;
        else
          v10 = 16;
        *((_DWORD *)this + 2) = v10;
        v11 = *((_DWORD *)this + 2);
        if ( v11 )
        {
          if ( v11 > 0xFE00000 )
            v12 = -1;
          else
            v12 = 8 * v11;
          v11 = operator new[](v12);
        }
        v13 = v11;
        if ( *(_DWORD *)this )
        {
          v14 = 0;
          while ( v14 < *((_DWORD *)this + 1) )
          {
            v15 = 8 * v14;
            v16 = (_DWORD *)(v13 + 8 * v14++);
            v17 = (int *)(v15 + *(_DWORD *)this);
            v18 = *v17;
            v19 = v17[1];
            *v16 = v18;
            v16[1] = v19;
          }
          sub_337E0C(*(void **)this);
        }
        *(_DWORD *)this = v13;
      }
      v20 = (_DWORD *)(*(_DWORD *)this + 8 * *((_DWORD *)this + 1));
    }
    result = v38;
    v36 = v39;
    *v20 = v38;
    v20[1] = v36;
    ++*((_DWORD *)this + 1);
  }
  return result;
}


// ===== _ZN6RakNet21CCRakNetSlidingWindowC1Ev @ 0x338358 =====
// Alternative name is '_ZN6RakNet21CCRakNetSlidingWindowC2Ev'
void __fastcall RakNet::CCRakNetSlidingWindow::CCRakNetSlidingWindow(RakNet::CCRakNetSlidingWindow *this)
{
  ;
}


// ===== _ZN6RakNet21CCRakNetSlidingWindowD1Ev @ 0x33835a =====
// Alternative name is '_ZN6RakNet21CCRakNetSlidingWindowD2Ev'
void __fastcall RakNet::CCRakNetSlidingWindow::~CCRakNetSlidingWindow(RakNet::CCRakNetSlidingWindow *this)
{
  ;
}


// ===== _ZN6RakNet21CCRakNetSlidingWindow4InitEyj @ 0x33835c =====
int __fastcall RakNet::CCRakNetSlidingWindow::Init(int this, unsigned __int64 a2, unsigned int a3)
{
  *(_QWORD *)(this + 8) = 0xBFF0000000000000LL;
  *(_DWORD *)this = a3;
  *(_QWORD *)(this + 24) = 0;
  *(_QWORD *)(this + 32) = 0;
  *(_DWORD *)(this + 40) = 0;
  *(_DWORD *)(this + 44) = 0;
  *(_BYTE *)(this + 49) = 0;
  *(_BYTE *)(this + 48) = 0;
  *(_DWORD *)(this + 52) = 0;
  *(double *)(this + 16) = (double)a3;
  *(_BYTE *)(this + 56) = 0;
  return this;
}


// ===== _ZN6RakNet21CCRakNetSlidingWindow6UpdateEyb @ 0x3383a0 =====
void __fastcall RakNet::CCRakNetSlidingWindow::Update(
        RakNet::CCRakNetSlidingWindow *this,
        unsigned __int64 a2,
        bool a3)
{
  ;
}


// ===== _ZN6RakNet21CCRakNetSlidingWindow26GetRetransmissionBandwidthEyyjb @ 0x3383a2 =====
unsigned int __fastcall RakNet::CCRakNetSlidingWindow::GetRetransmissionBandwidth(
        RakNet::CCRakNetSlidingWindow *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned int a4,
        bool a5)
{
  return a4;
}


// ===== _ZN6RakNet21CCRakNetSlidingWindow24GetTransmissionBandwidthEyyjb @ 0x3383a6 =====
int __fastcall RakNet::CCRakNetSlidingWindow::GetTransmissionBandwidth(
        RakNet::CCRakNetSlidingWindow *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned int a4,
        bool a5)
{
  double v6; // d6

  v6 = *((double *)this + 2);
  *((_BYTE *)this + 56) = a5;
  if ( (double)a4 > v6 )
    return 0;
  else
    return (int)(v6 - (double)a4);
}


// ===== _ZN6RakNet21CCRakNetSlidingWindow29GetNextDatagramSequenceNumberEv @ 0x3383d6 =====
_DWORD *__fastcall RakNet::CCRakNetSlidingWindow::GetNextDatagramSequenceNumber(_DWORD *this, int a2)
{
  *this = *(_DWORD *)(a2 + 40);
  return this;
}


// ===== _ZN6RakNet21CCRakNetSlidingWindow41GetAndIncrementNextDatagramSequenceNumberEv @ 0x3383dc =====
_DWORD *__fastcall RakNet::CCRakNetSlidingWindow::GetAndIncrementNextDatagramSequenceNumber(_DWORD *this, int a2)
{
  *this = *(_DWORD *)(a2 + 40);
  *(_DWORD *)(a2 + 40) = (*(_DWORD *)(a2 + 40) + 1) & 0xFFFFFF;
  return this;
}


// ===== _ZN6RakNet21CCRakNetSlidingWindow11OnSendBytesEyj @ 0x3383ec =====
void __fastcall RakNet::CCRakNetSlidingWindow::OnSendBytes(
        RakNet::CCRakNetSlidingWindow *this,
        unsigned __int64 a2,
        unsigned int a3)
{
  ;
}


// ===== _ZN6RakNet21CCRakNetSlidingWindow15OnGotPacketPairENS_8uint24_tEjy @ 0x3383ee =====
void RakNet::CCRakNetSlidingWindow::OnGotPacketPair()
{
  ;
}


// ===== _ZN6RakNet21CCRakNetSlidingWindow8OnResendEy @ 0x3383f0 =====
int __fastcall RakNet::CCRakNetSlidingWindow::OnResend(int this, unsigned __int64 a2)
{
  double v3; // d6
  double v4; // d6
  unsigned int v5; // s11

  if ( *(_BYTE *)(this + 56) )
  {
    if ( !*(_BYTE *)(this + 48) )
    {
      v3 = *(double *)(this + 16);
      if ( v3 > (double)(unsigned int)(2 * *(_DWORD *)this) )
      {
        v4 = v3 * 0.5;
        v5 = *(_DWORD *)this;
        *(_BYTE *)(this + 48) = 1;
        *(double *)(this + 16) = (double)v5;
        if ( v4 < (double)v5 )
          v4 = (double)v5;
        *(double *)(this + 24) = v4;
      }
    }
  }
  return this;
}


// ===== _ZN6RakNet21CCRakNetSlidingWindow5OnNAKEyNS_8uint24_tE @ 0x338444 =====
// attributes: thunk
int __fastcall RakNet::CCRakNetSlidingWindow::OnNAK(int this, unsigned __int64 a2, int a3)
{
  return RakNet::CCRakNetSlidingWindow::OnResend(this, a2);
}


// ===== _ZN6RakNet21CCRakNetSlidingWindow14OnDuplicateAckEyNS_8uint24_tE @ 0x338448 =====
// attributes: thunk
int __fastcall RakNet::CCRakNetSlidingWindow::OnDuplicateAck(int this, unsigned __int64 a2)
{
  return RakNet::CCRakNetSlidingWindow::OnResend(this, a2);
}


// ===== _ZN6RakNet21CCRakNetSlidingWindow18OnSendAckGetBAndASEyPbPdS2_ @ 0x33844c =====
void __fastcall RakNet::CCRakNetSlidingWindow::OnSendAckGetBAndAS(
        RakNet::CCRakNetSlidingWindow *this,
        unsigned __int64 a2,
        bool *a3,
        double *a4,
        double *a5)
{
  *a3 = 0;
}


// ===== _ZN6RakNet21CCRakNetSlidingWindow9OnSendAckEyj @ 0x338454 =====
int __fastcall RakNet::CCRakNetSlidingWindow::OnSendAck(int this, unsigned __int64 a2, unsigned int a3)
{
  *(_QWORD *)(this + 32) = 0;
  return this;
}


// ===== _ZN6RakNet21CCRakNetSlidingWindow10OnSendNACKEyj @ 0x33845e =====
void __fastcall RakNet::CCRakNetSlidingWindow::OnSendNACK(
        RakNet::CCRakNetSlidingWindow *this,
        unsigned __int64 a2,
        unsigned int a3)
{
  ;
}


// ===== _ZN6RakNet21CCRakNetSlidingWindow6SetMTUEj @ 0x3384d0 =====
_DWORD *__fastcall RakNet::CCRakNetSlidingWindow::SetMTU(_DWORD *this, unsigned int a2)
{
  *this = a2;
  return this;
}


// ===== _ZN6RakNet21CCRakNetSlidingWindow11GreaterThanENS_8uint24_tES1_ @ 0x338508 =====
bool __fastcall RakNet::CCRakNetSlidingWindow::GreaterThan(int *a1, _DWORD *a2)
{
  int v2; // r0

  v2 = *a1;
  return *a2 != v2 && ((*a2 - v2) & 0xFFFFFFu) >= 0x800000;
}


// ===== _ZN6RakNet21CCRakNetSlidingWindow11OnGotPacketENS_8uint24_tEbyjPj @ 0x338526 =====
int __fastcall RakNet::CCRakNetSlidingWindow::OnGotPacket(
        int a1,
        int *a2,
        int a3,
        int a4,
        __int64 a5,
        int a6,
        _DWORD *a7)
{
  int *v9; // r3
  int v10; // r3
  unsigned int v11; // r3
  int v13; // [sp+0h] [bp-8h] BYREF
  int *v14; // [sp+4h] [bp-4h] BYREF

  v13 = a1;
  v14 = a2;
  if ( !*(_QWORD *)(a1 + 32) )
    *(_QWORD *)(a1 + 32) = a5;
  v9 = *(int **)(a1 + 52);
  if ( (int *)*a2 == v9 )
  {
    v10 = 0;
LABEL_9:
    *a7 = v10;
    goto LABEL_10;
  }
  v13 = *a2;
  v14 = v9;
  if ( !RakNet::CCRakNetSlidingWindow::GreaterThan(&v13, &v14) )
  {
    *a7 = 0;
    return 1;
  }
  v11 = (*a2 - *(_DWORD *)(a1 + 52)) & 0xFFFFFF;
  *a7 = v11;
  if ( v11 <= 0x3E8 )
  {
LABEL_10:
    *(_DWORD *)(a1 + 52) = (*a2 + 1) & 0xFFFFFF;
    return 1;
  }
  if ( v11 <= 0xC350 )
  {
    v10 = 1000;
    goto LABEL_9;
  }
  return 0;
}


// ===== _ZN6RakNet21CCRakNetSlidingWindow8LessThanENS_8uint24_tES1_ @ 0x338594 =====
bool __fastcall RakNet::CCRakNetSlidingWindow::LessThan(int *a1, _DWORD *a2)
{
  int v2; // r0

  v2 = *a1;
  return *a2 != v2 && ((*a2 - v2) & 0xFFFFFFu) <= (unsigned int)&unk_7FFFFE;
}


// ===== _ZN6RakNet21CCRakNetSlidingWindow14ShouldSendACKsEyy @ 0x3385f8 =====
bool __fastcall RakNet::CCRakNetSlidingWindow::ShouldSendACKs(
        RakNet::CCRakNetSlidingWindow *this,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  return !RakNet::CCRakNetSlidingWindow::GetSenderRTOForACK(this) || a2 >= *((_QWORD *)this + 4) + 10000LL;
}


// ===== _ZN6RakNet21CCRakNetSlidingWindow5OnAckEyybdddbNS_8uint24_tE @ 0x338658 =====
int __fastcall RakNet::CCRakNetSlidingWindow::OnAck(
        int a1,
        int a2,
        int a3,
        int a4,
        unsigned __int64 a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        char a14,
        int *a15)
{
  double v16; // r0
  _BOOL4 v17; // r5
  double v18; // d7
  double v19; // d6
  double v20; // d7
  int v21; // r3
  int v23; // [sp+0h] [bp-Ch] BYREF
  _DWORD v24[2]; // [sp+4h] [bp-8h] BYREF

  v23 = a1;
  v24[0] = a2;
  v24[1] = a3;
  v16 = (double)a5;
  *(_BYTE *)(a1 + 56) = a14;
  *(double *)(a1 + 8) = (double)a5;
  if ( a14 )
  {
    v23 = *a15;
    v24[0] = *(_DWORD *)(a1 + 44);
    v17 = RakNet::CCRakNetSlidingWindow::GreaterThan(&v23, v24);
    if ( v17 )
    {
      *(_DWORD *)(a1 + 44) = *(_DWORD *)(a1 + 40);
      *(_BYTE *)(a1 + 48) = 0;
      *(_BYTE *)(a1 + 49) = 0;
    }
    LODWORD(v16) = RakNet::CCRakNetSlidingWindow::IsInSlowStart((RakNet::CCRakNetSlidingWindow *)a1);
    if ( LODWORD(v16) )
    {
      v18 = *(double *)(a1 + 16);
      if ( v18 < 10000000.0 )
      {
        v19 = v18 + v18;
        v20 = *(double *)(a1 + 24);
        *(double *)(a1 + 16) = v19;
        if ( v19 > v20 && v20 != 0.0 )
        {
          v21 = *(_DWORD *)a1;
LABEL_11:
          *(double *)(a1 + 16) = v20 + (double)(unsigned int)(v21 * v21) / v20;
        }
      }
    }
    else if ( v17 )
    {
      v21 = *(_DWORD *)a1;
      v20 = *(double *)(a1 + 16);
      goto LABEL_11;
    }
  }
  return LODWORD(v16);
}


// ===== _ZN6RakNet19HuffmanEncodingTreeC1Ev @ 0x338700 =====
// Alternative name is '_ZN6RakNet19HuffmanEncodingTreeC2Ev'
_DWORD *__fastcall RakNet::HuffmanEncodingTree::HuffmanEncodingTree(_DWORD *this)
{
  *this = 0;
  return this;
}


// ===== _ZN6RakNet19HuffmanEncodingTree11EncodeArrayEPhjPNS_9BitStreamE @ 0x338706 =====
unsigned int __fastcall RakNet::HuffmanEncodingTree::EncodeArray(
        unsigned int this,
        unsigned __int8 *a2,
        unsigned int a3,
        RakNet::BitStream *a4)
{
  unsigned __int8 *v4; // r7
  unsigned int v5; // r6
  unsigned __int8 *i; // r4
  int v8; // t1
  int v9; // r2
  int v10; // r1
  unsigned int v11; // r2
  unsigned int v12; // r3

  v4 = &a2[a3];
  v5 = this;
  for ( i = a2; i != v4; ++i )
  {
    v8 = *i;
    this = (unsigned int)RakNet::BitStream::WriteBits(
                           a4,
                           *(const unsigned __int8 **)(v5 + 8 * v8 + 4),
                           *(unsigned __int16 *)(v5 + 8 * v8 + 8),
                           0);
  }
  v9 = *(_DWORD *)a4 & 7;
  if ( v9 )
  {
    v10 = 0;
    v11 = (unsigned __int8)(8 - v9);
    while ( 1 )
    {
      v12 = v5 + 8 * v10;
      this = *(unsigned __int16 *)(v12 + 8);
      if ( this > v11 )
        break;
      if ( ++v10 == 256 )
        return this;
    }
    return (unsigned int)RakNet::BitStream::WriteBits(a4, *(const unsigned __int8 **)(v12 + 4), v11, 0);
  }
  return this;
}


// ===== _ZN6RakNet19HuffmanEncodingTree11DecodeArrayEPNS_9BitStreamEjjPh @ 0x338760 =====
unsigned int __fastcall RakNet::HuffmanEncodingTree::DecodeArray(
        RakNet::HuffmanEncodingTree *this,
        RakNet::BitStream *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int8 *a5)
{
  int v5; // r6
  int v6; // r4
  unsigned int v11; // r5
  _BOOL4 Bit; // r0
  int v13; // r3

  v5 = 0;
  v6 = *(_DWORD *)this;
  v11 = 0;
  while ( v5 != a3 )
  {
    Bit = RakNet::BitStream::ReadBit(a2);
    v13 = *(_DWORD *)(v6 + 8);
    v6 = *(_DWORD *)(v6 + 12);
    if ( !Bit )
      v6 = v13;
    if ( !*(_DWORD *)(v6 + 8) && !*(_DWORD *)(v6 + 12) )
    {
      if ( v11 < a4 )
        a5[v11] = *(_BYTE *)v6;
      v6 = *(_DWORD *)this;
      ++v11;
    }
    ++v5;
  }
  return v11;
}


// ===== _ZN6RakNet19HuffmanEncodingTree11DecodeArrayEPhjPNS_9BitStreamE @ 0x3387a8 =====
void __fastcall RakNet::HuffmanEncodingTree::DecodeArray(
        RakNet::HuffmanEncodingTree *this,
        unsigned __int8 *a2,
        unsigned int a3,
        RakNet::BitStream *a4)
{
  int v7; // r7
  int v8; // r4
  _BOOL4 Bit; // r0
  int v10; // r3
  _BYTE v11[276]; // [sp+0h] [bp-118h] BYREF

  if ( a3 )
  {
    v7 = 0;
    RakNet::BitStream::BitStream((RakNet::BitStream *)v11, a2, (a3 + 7) >> 3, 0);
    v8 = *(_DWORD *)this;
    do
    {
      Bit = RakNet::BitStream::ReadBit((RakNet::BitStream *)v11);
      v10 = *(_DWORD *)(v8 + 8);
      v8 = *(_DWORD *)(v8 + 12);
      if ( !Bit )
        v8 = v10;
      if ( !*(_DWORD *)(v8 + 8) && !*(_DWORD *)(v8 + 12) )
      {
        RakNet::BitStream::WriteBits(a4, (const unsigned __int8 *)v8, 8u, 1);
        v8 = *(_DWORD *)this;
      }
      ++v7;
    }
    while ( v7 != a3 );
    RakNet::BitStream::~BitStream((RakNet::BitStream *)v11);
  }
}


// ===== _ZN6RakNet19HuffmanEncodingTree10FreeMemoryEv @ 0x3388b8 =====
void __fastcall RakNet::HuffmanEncodingTree::FreeMemory(
        RakNet::HuffmanEncodingTree *this,
        unsigned int a2,
        unsigned int a3,
        int a4)
{
  unsigned int v5; // r4
  unsigned int v6; // r4
  unsigned int v7; // r3
  _DWORD *v8; // r4
  char *v9; // r2
  void *v10; // [sp+0h] [bp-10h] BYREF
  unsigned int v11; // [sp+4h] [bp-Ch]
  unsigned int v12; // [sp+8h] [bp-8h]
  int v13; // [sp+Ch] [bp-4h]

  v10 = this;
  v11 = a2;
  v12 = a3;
  v13 = a4;
  if ( *(_DWORD *)this )
  {
    v13 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    DataStructures::Queue<HuffmanEncodingTreeNode *>::Push(&v10, this);
    while ( 1 )
    {
      v5 = v12;
      if ( v11 > v12 )
        v5 = v12 + v13;
      v6 = v5 - v11;
      if ( !v6 )
        break;
      if ( ++v11 == v13 )
        v11 = 0;
      if ( v11 )
        v7 = v11 + 0x40000000;
      else
        v7 = v13 + 0x40000000;
      v8 = (_DWORD *)*((_DWORD *)v10 + v7 - 1);
      if ( v8[2] )
        DataStructures::Queue<HuffmanEncodingTreeNode *>::Push(&v10, v8 + 2);
      if ( v8[3] )
        DataStructures::Queue<HuffmanEncodingTreeNode *>::Push(&v10, v8 + 3);
      operator delete(v8);
    }
    do
    {
      v9 = (char *)this + v6;
      v6 += 8;
      rakFree_Ex(
        *((_DWORD *)v9 + 1),
        "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/D"
        "S_HuffmanEncodingTree.cpp",
        56);
    }
    while ( v6 != 2048 );
    *(_DWORD *)this = 0;
    if ( v13 && v10 )
      operator delete[](v10);
  }
}


// ===== _ZN6RakNet19HuffmanEncodingTreeD1Ev @ 0x338998 =====
// Alternative name is '_ZN6RakNet19HuffmanEncodingTreeD2Ev'
void __fastcall RakNet::HuffmanEncodingTree::~HuffmanEncodingTree(
        RakNet::HuffmanEncodingTree *this,
        unsigned int a2,
        unsigned int a3,
        int a4)
{
  RakNet::HuffmanEncodingTree::FreeMemory(this, a2, a3, a4);
}


// ===== _ZN6RakNet19HuffmanEncodingTree26GenerateFromFrequencyTableEPj @ 0x338b3c =====
void *__fastcall RakNet::HuffmanEncodingTree::GenerateFromFrequencyTable(
        RakNet::HuffmanEncodingTree *this,
        unsigned int *a2)
{
  int v2; // r5
  int v5; // r0
  unsigned int v6; // r2
  int v7; // r6
  int v8; // r5
  _DWORD *v9; // r0
  int v10; // r7
  unsigned __int8 **v11; // r6
  int v12; // r3
  int v13; // r2
  int v14; // r11
  __int16 v15; // r1
  int i; // r11
  unsigned __int8 v17; // r0
  int v18; // lr
  unsigned __int16 v20; // [sp+0h] [bp-634h]
  int v21; // [sp+Ch] [bp-628h] BYREF
  int v22; // [sp+10h] [bp-624h]
  int v23; // [sp+14h] [bp-620h]
  _BYTE v24[1280]; // [sp+18h] [bp-61Ch] BYREF
  const void *v25[69]; // [sp+518h] [bp-11Ch] BYREF

  v2 = 0;
  v22 = 0;
  v23 = 0;
  v21 = 0;
  RakNet::HuffmanEncodingTree::FreeMemory(this, (unsigned int)a2, 0xFFFFDB68, _stack_chk_guard);
  do
  {
    v5 = operator new(0x14u);
    *(_DWORD *)(v5 + 8) = 0;
    *(_DWORD *)(v5 + 12) = 0;
    *(_BYTE *)v5 = v2;
    v6 = a2[v2];
    if ( !v6 )
      v6 = 1;
    *(_DWORD *)(v5 + 4) = v6;
    *(_DWORD *)&v24[4 * v2++ + 256] = v5;
    RakNet::HuffmanEncodingTree::InsertNodeIntoSortedList((int)this, v5, &v21);
  }
  while ( v2 != 256 );
  while ( 1 )
  {
    if ( v22 )
      v23 = v22;
    v7 = DataStructures::CircularLinkedList<HuffmanEncodingTreeNode *>::Pop(&v21);
    v8 = DataStructures::CircularLinkedList<HuffmanEncodingTreeNode *>::Pop(&v21);
    v9 = (_DWORD *)operator new(0x14u);
    v10 = v21;
    v9[2] = v7;
    v9[3] = v8;
    v9[1] = *(_DWORD *)(v7 + 4) + *(_DWORD *)(v8 + 4);
    *(_DWORD *)(v7 + 16) = v9;
    *(_DWORD *)(v8 + 16) = v9;
    if ( !v10 )
      break;
    RakNet::HuffmanEncodingTree::InsertNodeIntoSortedList((int)this, (int)v9, &v21);
  }
  *(_DWORD *)this = v9;
  v11 = (unsigned __int8 **)((char *)this + 4);
  v9[4] = 0;
  RakNet::BitStream::BitStream((int)v25);
  do
  {
    v12 = *(_DWORD *)&v24[v10 + 256];
    v15 = 1;
    v18 = *(_DWORD *)this;
    while ( 1 )
    {
      v13 = *(_DWORD *)(v12 + 16);
      v20 = v15 - 1;
      v14 = (unsigned __int16)(v15++ - 1);
      v24[v14] = *(_DWORD *)(v13 + 8) != v12;
      if ( v13 == v18 )
        break;
      v12 = v13;
    }
    for ( i = v20; i != 0xFFFF; i = (unsigned __int16)(i - 1) )
    {
      if ( v24[i] )
        RakNet::BitStream::Write1((RakNet::BitStream *)v25);
      else
        RakNet::BitStream::Write0((RakNet::BitStream *)v25);
    }
    v17 = (unsigned __int8)RakNet::BitStream::CopyData(v25, v11);
    v10 += 4;
    v11 += 2;
    *((_WORD *)v11 - 2) = v17;
    RakNet::BitStream::Reset(v25);
  }
  while ( v10 != 1024 );
  RakNet::BitStream::~BitStream((RakNet::BitStream *)v25);
  DataStructures::CircularLinkedList<HuffmanEncodingTreeNode *>::Clear(&v21);
  DataStructures::CircularLinkedList<HuffmanEncodingTreeNode *>::Clear(&v21);
  return &_stack_chk_guard;
}


// ===== _ZN6RakNet16LocklessUint32_tC1Ev @ 0x338d4a =====
// Alternative name is '_ZN6RakNet16LocklessUint32_tC2Ev'
pthread_mutex_t *__fastcall RakNet::LocklessUint32_t::LocklessUint32_t(pthread_mutex_t *this)
{
  RakNet::SimpleMutex::SimpleMutex(this);
  this->__count = 0;
  return this;
}


// ===== _ZN6RakNet16LocklessUint32_tC2Ej @ 0x338d5a =====
// Alternative name is '_ZN6RakNet16LocklessUint32_tC1Ej'
pthread_mutex_t *__fastcall RakNet::LocklessUint32_t::LocklessUint32_t(pthread_mutex_t *this, unsigned int a2)
{
  RakNet::SimpleMutex::SimpleMutex(this);
  this->__count = a2;
  return this;
}


// ===== _ZN6RakNet16LocklessUint32_t9IncrementEv @ 0x338d6a =====
int __fastcall RakNet::LocklessUint32_t::Increment(pthread_mutex_t *this)
{
  int v2; // r5

  RakNet::SimpleMutex::Lock(this);
  v2 = this->__count + 1;
  this->__count = v2;
  RakNet::SimpleMutex::Unlock(this);
  return v2;
}


// ===== _ZN6RakNet16LocklessUint32_t9DecrementEv @ 0x338d82 =====
int __fastcall RakNet::LocklessUint32_t::Decrement(pthread_mutex_t *this)
{
  int v2; // r5

  RakNet::SimpleMutex::Lock(this);
  v2 = this->__count - 1;
  this->__count = v2;
  RakNet::SimpleMutex::Unlock(this);
  return v2;
}


// ===== _ZN6RakNet16PluginInterface28OnAttachEv @ 0x338d9a =====
void __fastcall RakNet::PluginInterface2::OnAttach(RakNet::PluginInterface2 *this)
{
  ;
}


// ===== _ZN6RakNet16PluginInterface28OnDetachEv @ 0x338d9c =====
void __fastcall RakNet::PluginInterface2::OnDetach(RakNet::PluginInterface2 *this)
{
  ;
}


// ===== _ZN6RakNet16PluginInterface26UpdateEv @ 0x338d9e =====
void __fastcall RakNet::PluginInterface2::Update(RakNet::PluginInterface2 *this)
{
  ;
}


// ===== _ZN6RakNet16PluginInterface29OnReceiveEPNS_6PacketE @ 0x338da0 =====
int __fastcall RakNet::PluginInterface2::OnReceive(RakNet::PluginInterface2 *this, Packet *a2)
{
  return 1;
}


// ===== _ZN6RakNet16PluginInterface216OnRakPeerStartupEv @ 0x338da4 =====
void __fastcall RakNet::PluginInterface2::OnRakPeerStartup(RakNet::PluginInterface2 *this)
{
  ;
}


// ===== _ZN6RakNet16PluginInterface217OnRakPeerShutdownEv @ 0x338da6 =====
void __fastcall RakNet::PluginInterface2::OnRakPeerShutdown(RakNet::PluginInterface2 *this)
{
  ;
}


// ===== _ZN6RakNet16PluginInterface218OnClosedConnectionERKNS_13SystemAddressENS_10RakNetGUIDENS_24PI2_LostConnectionReasonE @ 0x338da8 =====
void __fastcall RakNet::PluginInterface2::OnClosedConnection(int a1, int a2, int a3, int a4)
{
  ;
}


// ===== _ZN6RakNet16PluginInterface215OnNewConnectionERKNS_13SystemAddressENS_10RakNetGUIDEb @ 0x338db2 =====
void __fastcall RakNet::PluginInterface2::OnNewConnection(int a1, int a2, int a3, int a4)
{
  ;
}


// ===== _ZN6RakNet16PluginInterface225OnFailedConnectionAttemptEPNS_6PacketENS_33PI2_FailedConnectionAttemptReasonE @ 0x338dbc =====
void RakNet::PluginInterface2::OnFailedConnectionAttempt()
{
  ;
}


// ===== _ZN6RakNet16PluginInterface218OnDirectSocketSendEPKcjNS_13SystemAddressE @ 0x338dc2 =====
void RakNet::PluginInterface2::OnDirectSocketSend()
{
  ;
}


// ===== _ZN6RakNet16PluginInterface221OnDirectSocketReceiveEPKcjNS_13SystemAddressE @ 0x338dca =====
void RakNet::PluginInterface2::OnDirectSocketReceive()
{
  ;
}


// ===== _ZN6RakNet16PluginInterface229OnReliabilityLayerPacketErrorEPKcjNS_13SystemAddressE @ 0x338dd2 =====
void RakNet::PluginInterface2::OnReliabilityLayerPacketError()
{
  ;
}


// ===== _ZN6RakNet16PluginInterface216OnInternalPacketEPNS_14InternalPacketEjNS_13SystemAddressEji @ 0x338dda =====
void RakNet::PluginInterface2::OnInternalPacket()
{
  ;
}


// ===== _ZN6RakNet16PluginInterface25OnAckEjNS_13SystemAddressEj @ 0x338de2 =====
void __fastcall RakNet::PluginInterface2::OnAck(int a1, int a2, int a3, int a4)
{
  ;
}


// ===== _ZN6RakNet16PluginInterface216OnPushBackPacketEPKcjNS_13SystemAddressE @ 0x338dec =====
void RakNet::PluginInterface2::OnPushBackPacket()
{
  ;
}


// ===== _ZN6RakNet16PluginInterface2D2Ev @ 0x338df4 =====
// Alternative name is '_ZN6RakNet16PluginInterface2D1Ev'
void __fastcall RakNet::PluginInterface2::~PluginInterface2(RakNet::PluginInterface2 *this)
{
  *(_DWORD *)this = &off_47F060;
}


// ===== _ZN6RakNet16PluginInterface2D0Ev @ 0x338e0c =====
void __fastcall RakNet::PluginInterface2::~PluginInterface2(RakNet::PluginInterface2 *this)
{
  RakNet::PluginInterface2::~PluginInterface2(this);
  operator delete(this);
}


// ===== _ZN6RakNet16PluginInterface2C2Ev @ 0x338e20 =====
// Alternative name is '_ZN6RakNet16PluginInterface2C1Ev'
_DWORD *__fastcall RakNet::PluginInterface2::PluginInterface2(_DWORD *this)
{
  *this = &off_47F060;
  *(this + 1) = 0;
  *(this + 2) = 0;
  return this;
}


// ===== _ZN6RakNet16PluginInterface211SendUnifiedEPKNS_9BitStreamE14PacketPriority17PacketReliabilitycNS_13AddressOrGUIDEb @ 0x338e3c =====
int __fastcall RakNet::PluginInterface2::SendUnified(
        int a1,
        int a2,
        int a3,
        int a4,
        unsigned __int8 a5,
        RakNet::AddressOrGUID *a6,
        bool a7)
{
  int v9; // r5
  int (__fastcall *v10)(int, int, int, int, _DWORD, _BYTE *, bool, _DWORD); // r10
  _BYTE v13[44]; // [sp+18h] [bp-34h] BYREF

  v9 = *(_DWORD *)(a1 + 4);
  if ( !v9 )
    return RakNet::PacketizedTCP::Send(
             *(RakNet::PacketizedTCP **)(a1 + 8),
             *(const char **)(a2 + 12),
             (unsigned int)(*(_DWORD *)a2 + 7) >> 3,
             (RakNet::AddressOrGUID *)((char *)a6 + 16),
             a7);
  v10 = *(int (__fastcall **)(int, int, int, int, _DWORD, _BYTE *, bool, _DWORD))(*(_DWORD *)v9 + 88);
  RakNet::AddressOrGUID::AddressOrGUID((RakNet::AddressOrGUID *)v13, a6);
  return v10(v9, a2, a3, a4, a5, v13, a7, 0);
}


// ===== _ZN6RakNet16PluginInterface221AllocatePacketUnifiedEj @ 0x338ebc =====
int __fastcall RakNet::PluginInterface2::AllocatePacketUnified(RakNet::PluginInterface2 *this, unsigned int a2)
{
  int v2; // r3

  v2 = *((_DWORD *)this + 1);
  if ( v2 )
    return (*(int (__fastcall **)(_DWORD, unsigned int))(*(_DWORD *)v2 + 280))(*((_DWORD *)this + 1), a2);
  else
    return RakNet::TCPInterface::AllocatePacket(*((RakNet::TCPInterface **)this + 2), a2);
}


// ===== _ZN6RakNet16PluginInterface221PushBackPacketUnifiedEPNS_6PacketEb @ 0x338ed8 =====
int __fastcall RakNet::PluginInterface2::PushBackPacketUnified(RakNet::PluginInterface2 *this, Packet *a2, bool a3)
{
  int v3; // r3

  v3 = *((_DWORD *)this + 1);
  if ( v3 )
    return (*(int (__fastcall **)(_DWORD, Packet *, bool))(*(_DWORD *)v3 + 272))(*((_DWORD *)this + 1), a2, a3);
  else
    return (*(int (__fastcall **)(_DWORD, Packet *, bool))(**((_DWORD **)this + 2) + 8))(*((_DWORD *)this + 2), a2, a3);
}


// ===== _ZN6RakNet16PluginInterface220DeallocPacketUnifiedEPNS_6PacketE @ 0x338ef4 =====
int __fastcall RakNet::PluginInterface2::DeallocPacketUnified(RakNet::PluginInterface2 *this, Packet *a2)
{
  int v2; // r3

  v2 = *((_DWORD *)this + 1);
  if ( v2 )
    return (*(int (__fastcall **)(_DWORD, Packet *))(*(_DWORD *)v2 + 100))(*((_DWORD *)this + 1), a2);
  else
    return RakNet::TCPInterface::DeallocatePacket(*((RakNet::TCPInterface **)this + 2), a2);
}


// ===== _ZN6RakNet16PluginInterface215SendListUnifiedEPPKcPKii14PacketPriority17PacketReliabilitycNS_13AddressOrGUIDEb @ 0x338f10 =====
int __fastcall RakNet::PluginInterface2::SendListUnified(
        int a1,
        const char **a2,
        const int *a3,
        int a4,
        int a5,
        int a6,
        unsigned __int8 a7,
        RakNet::AddressOrGUID *a8,
        bool a9)
{
  int v12; // r4
  int (__fastcall *v14)(int, const char **, const int *, int, int, int, _DWORD, _BYTE *, bool, _DWORD); // [sp+1Ch] [bp-38h]
  _BYTE v15[44]; // [sp+20h] [bp-34h] BYREF

  v12 = *(_DWORD *)(a1 + 4);
  if ( !v12 )
    return RakNet::PacketizedTCP::SendList(
             *(RakNet::PacketizedTCP **)(a1 + 8),
             a2,
             a3,
             a4,
             (RakNet::AddressOrGUID *)((char *)a8 + 16),
             a9);
  v14 = *(int (__fastcall **)(int, const char **, const int *, int, int, int, _DWORD, _BYTE *, bool, _DWORD))(*(_DWORD *)v12 + 92);
  RakNet::AddressOrGUID::AddressOrGUID((RakNet::AddressOrGUID *)v15, a8);
  return v14(v12, a2, a3, a4, a5, a6, a7, v15, a9, 0) != 0;
}


// ===== _ZN6RakNet16PluginInterface219SetRakPeerInterfaceEPNS_16RakPeerInterfaceE @ 0x338f98 =====
int __fastcall RakNet::PluginInterface2::SetRakPeerInterface(int this, RakNet::RakPeerInterface *a2)
{
  *(_DWORD *)(this + 4) = a2;
  return this;
}


// ===== _ZN6RakNet16PluginInterface216SetPacketizedTCPEPNS_13PacketizedTCPE @ 0x338f9c =====
int __fastcall RakNet::PluginInterface2::SetPacketizedTCP(int result, int a2)
{
  *(_DWORD *)(result + 8) = a2;
  return result;
}


// ===== _ZN6RakNet12TCPInterface15DestroyInstanceEPS0_ @ 0x33901c =====
int __fastcall RakNet::TCPInterface::DestroyInstance(int result)
{
  if ( result )
    return (*(int (__fastcall **)(int))(*(_DWORD *)result + 4))(result);
  return result;
}


// ===== _ZN6RakNet12TCPInterfaceC2Ev @ 0x339058 =====
// Alternative name is '_ZN6RakNet12TCPInterfaceC1Ev'
RakNet::TCPInterface *__fastcall RakNet::TCPInterface::TCPInterface(RakNet::TCPInterface *this)
{
  pthread_mutex_t *v2; // r0
  RakNet::StringCompressor *v3; // r0
  RakNet::StringTable *v4; // r0

  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 3) = 0;
  *(_DWORD *)this = &off_47F0B0;
  v2 = (pthread_mutex_t *)((char *)this + 72);
  v2[-3].__nusers = 0;
  v2[-3].__spins = 0;
  v2[-2].__nusers = 0;
  v2[-2].__count = 0;
  v2[-2].__owner = 0;
  v2[-2].__kind = 0;
  v2[-1].__kind = 0;
  v2[-1].__nusers = 0;
  v2[-1].__spins = 0x4000;
  RakNet::SimpleMutex::SimpleMutex(v2);
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 21) = 0;
  RakNet::SimpleMutex::SimpleMutex((pthread_mutex_t *)((char *)this + 92));
  DataStructures::ThreadsafeAllocatingQueue<RakNet::SystemAddress>::ThreadsafeAllocatingQueue((int)this + 96);
  DataStructures::ThreadsafeAllocatingQueue<RakNet::SystemAddress>::ThreadsafeAllocatingQueue((int)this + 140);
  DataStructures::ThreadsafeAllocatingQueue<RakNet::SystemAddress>::ThreadsafeAllocatingQueue((int)this + 184);
  *((_DWORD *)this + 59) = 0;
  *((_DWORD *)this + 60) = 0;
  *((_DWORD *)this + 61) = 0x4000;
  RakNet::SimpleMutex::SimpleMutex((pthread_mutex_t *)((char *)this + 248));
  *((_DWORD *)this + 66) = 0;
  *((_DWORD *)this + 63) = 0;
  *((_DWORD *)this + 64) = 0;
  *((_DWORD *)this + 65) = 0;
  RakNet::SimpleMutex::SimpleMutex((pthread_mutex_t *)((char *)this + 268));
  RakNet::SimpleMutex::SimpleMutex((pthread_mutex_t *)((char *)this + 272));
  RakNet::SimpleMutex::SimpleMutex((pthread_mutex_t *)((char *)this + 276));
  *((_DWORD *)this + 73) = 0;
  *((_DWORD *)this + 70) = 0;
  *((_DWORD *)this + 71) = 0;
  *((_DWORD *)this + 72) = 0;
  *((_DWORD *)this + 77) = 0;
  *((_DWORD *)this + 74) = 0;
  *((_DWORD *)this + 75) = 0;
  *((_DWORD *)this + 76) = 0;
  *((_DWORD *)this + 81) = 0;
  *((_DWORD *)this + 79) = 0;
  *((_DWORD *)this + 80) = 0;
  v3 = (RakNet::StringCompressor *)RakNet::SimpleMutex::SimpleMutex((pthread_mutex_t *)((char *)this + 328));
  *((_BYTE *)this + 4) = 0;
  *((_DWORD *)this + 2) = -1;
  *((_BYTE *)this + 5) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  RakNet::StringCompressor::AddReference(v3);
  RakNet::StringTable::AddReference(v4);
  return this;
}


// ===== _ZN6RakNet12TCPInterface11GetInstanceEv @ 0x339158 =====
RakNet::TCPInterface *__fastcall RakNet::TCPInterface::GetInstance(RakNet::TCPInterface *this)
{
  RakNet::TCPInterface *v1; // r4

  v1 = (RakNet::TCPInterface *)operator new(0x14Cu);
  RakNet::TCPInterface::TCPInterface(v1);
  return v1;
}


// ===== _ZN6RakNet12TCPInterface5StartEtttit @ 0x33916c =====
int __fastcall RakNet::TCPInterface::Start(
        RakNet::TCPInterface *this,
        unsigned int a2,
        int a3,
        int a4,
        int a5,
        unsigned __int16 a6)
{
  int v8; // r6
  int v11; // r3
  _DWORD *v12; // r0
  int v13; // r2
  _DWORD *v14; // r5
  int v15; // r7
  _DWORD *v16; // r3
  int v17; // r5
  int v19; // [sp+4h] [bp-28h]
  _DWORD *v20; // [sp+8h] [bp-24h]
  struct sockaddr s; // [sp+14h] [bp-18h] BYREF

  v8 = *((unsigned __int8 *)this + 4);
  v11 = a5;
  if ( *((_BYTE *)this + 4) )
    return 0;
  if ( a5 == -99999 )
    v11 = 1000;
  *((_DWORD *)this + 78) = v11;
  *((_BYTE *)this + 4) = 1;
  if ( !a4 )
  {
    if ( a3 )
      a4 = a3;
    else
      a4 = 1;
  }
  *((_DWORD *)this + 12) = a4;
  v12 = (_DWORD *)operator new[](52 * a4 + 8);
  v13 = -1;
  *v12 = 52;
  v12[1] = a4;
  v14 = v12 + 3;
  v15 = a4 - 1;
  v16 = v12;
  do
  {
    v19 = v13;
    v20 = v16;
    RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)v14);
    --v15;
    DataStructures::ByteQueue::ByteQueue((DataStructures::ByteQueue *)(v14 + 5));
    RakNet::SimpleMutex::SimpleMutex((pthread_mutex_t *)(v14 + 10));
    RakNet::SimpleMutex::SimpleMutex((pthread_mutex_t *)(v14 + 11));
    *((_BYTE *)v14 + 36) = 0;
    v13 = v19;
    v14 += 13;
    *(v14 - 14) = v19;
    v16 = v20;
  }
  while ( v15 != -1 );
  *((_DWORD *)this + 11) = v20 + 2;
  if ( a3 )
  {
    v17 = socket(2, 1, 0);
    *((_DWORD *)this + 2) = v17;
    if ( v17 == -1 )
      return v8;
    memset(&s, 0, sizeof(s));
    s.sa_family = 2;
    *(_WORD *)s.sa_data = __rev16(a2);
    if ( bind(v17, &s, 16) < 0 )
      return v8;
    listen(*((_DWORD *)this + 2), a3);
  }
  if ( RakNet::RakThread::Create(
         (RakNet::RakThread *)RakNet::UpdateTCPInterfaceLoop,
         (void *(*)(void *))this,
         *((_DWORD *)this + 78),
         -796) )
  {
    return 0;
  }
  while ( 1 )
  {
    v8 = *((unsigned __int8 *)this + 5);
    if ( *((_BYTE *)this + 5) )
      break;
    RakSleep(*((unsigned __int8 *)this + 5));
  }
  return v8;
}


// ===== _ZN6RakNet12TCPInterface17ReceiveHasPacketsEv @ 0x3392a0 =====
bool __fastcall RakNet::TCPInterface::ReceiveHasPackets(RakNet::TCPInterface *this)
{
  pthread_mutex_t *v3; // r5
  int v4; // r7
  int v5; // r6

  if ( *((_DWORD *)this + 4) == *((_DWORD *)this + 5)
    && (v3 = (pthread_mutex_t *)((char *)this + 92),
        RakNet::SimpleMutex::Lock((pthread_mutex_t *)((char *)this + 92)),
        v4 = *((_DWORD *)this + 20),
        v5 = *((_DWORD *)this + 21),
        RakNet::SimpleMutex::Unlock(v3),
        v4 == v5) )
  {
    return *((_DWORD *)this + 8) != *((_DWORD *)this + 9);
  }
  else
  {
    return 1;
  }
}


// ===== _ZN6RakNet12TCPInterface14AllocatePacketEj @ 0x3392d4 =====
int __fastcall RakNet::TCPInterface::AllocatePacket(RakNet::TCPInterface *this, unsigned int a2)
{
  int v3; // r4
  int v4; // r0
  __int64 v5; // r2

  v3 = operator new(0x38u);
  RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)v3);
  RakNet::RakNetGUID::RakNetGUID(v3 + 24);
  v4 = rakMalloc_Ex(
         a2,
         "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/"
         "TCPInterface.cpp",
         501);
  *(_BYTE *)(v3 + 52) = 0;
  *(_DWORD *)(v3 + 40) = a2;
  v5 = *(_QWORD *)&dword_FA9608;
  *(_DWORD *)(v3 + 44) = 8 * a2;
  *(_QWORD *)(v3 + 24) = v5;
  *(_WORD *)(v3 + 32) = word_FA9610;
  *(_DWORD *)(v3 + 48) = v4;
  RakNet::SystemAddress::operator=(v3, (int)&unk_FA9618);
  *(_WORD *)(v3 + 18) = -1;
  return v3;
}


// ===== _ZN6RakNet12TCPInterface14Base64EncodingEPKciPc @ 0x339348 =====
int __fastcall RakNet::TCPInterface::Base64Encoding(RakNet::TCPInterface *this, int a2, int a3, char *a4)
{
  int v5; // r8
  _BYTE *v6; // r7
  int v7; // r11
  int v8; // r5
  int v9; // r11
  int v10; // r2
  int v11; // r11
  int v12; // r5
  int v13; // r11
  int v14; // r2
  int v15; // r8
  int v16; // r1
  int v17; // r9
  int v18; // r10
  int v19; // r7
  int v20; // r8
  int v21; // r9
  int v22; // r8
  int v23; // r7
  int v24; // r8
  int v25; // r5
  int v26; // r7
  int v28; // [sp+8h] [bp-1Ch]

  v5 = 0;
  v6 = (char *)this + 2;
  v7 = 0;
  v8 = 0;
  v28 = a2 / 3;
  while ( v5 < v28 )
  {
    v9 = v7 + 1;
    *(_BYTE *)(a3 + v8) = aAbcdefghijklmn[(int)(unsigned __int8)*(v6 - 2) >> 2];
    v10 = v8 + 1;
    if ( !(v9 % 76) )
    {
      *(_BYTE *)(a3 + v8 + 1) = 13;
      v10 = v8 + 3;
      v9 = 0;
      *(_BYTE *)(v8 + a3 + 2) = 10;
    }
    v11 = v9 + 1;
    v12 = v10 + 1;
    *(_BYTE *)(a3 + v10) = aAbcdefghijklmn[((unsigned __int8)(16 * *(v6 - 2)) | (*(v6 - 1) >> 4)) & 0x3F];
    if ( !(v11 % 76) )
    {
      *(_BYTE *)(a3 + v12) = 13;
      v12 = v10 + 3;
      v11 = 0;
      *(_BYTE *)(v10 + a3 + 2) = 10;
    }
    v13 = v11 + 1;
    *(_BYTE *)(a3 + v12) = aAbcdefghijklmn[((unsigned __int8)(4 * *(v6 - 1)) | (*v6 >> 6)) & 0x3F];
    v14 = v12 + 1;
    if ( !(v13 % 76) )
    {
      *(_BYTE *)(a3 + v12 + 1) = 13;
      v14 = v12 + 3;
      v13 = 0;
      *(_BYTE *)(v12 + a3 + 2) = 10;
    }
    v7 = v13 + 1;
    v8 = v14 + 1;
    *(_BYTE *)(a3 + v14) = aAbcdefghijklmn[*v6 & 0x3F];
    if ( !(v7 % 76) )
    {
      *(_BYTE *)(a3 + v8) = 13;
      v8 = v14 + 3;
      v7 = 0;
      *(_BYTE *)(v14 + a3 + 2) = 10;
    }
    ++v5;
    v6 += 3;
  }
  v15 = v28 & ~(v28 >> 31);
  v16 = a2 % 3;
  if ( a2 % 3 == 1 )
  {
    v17 = 3 * v15;
    v18 = v7 + 1;
    v19 = v8 + 1;
    *(_BYTE *)(a3 + v8) = aAbcdefghijklmn[(int)*((unsigned __int8 *)this + 3 * v15) >> 2];
    if ( !((v7 + 1) % 76) )
    {
      *(_BYTE *)(a3 + v19) = 13;
      v19 = v8 + 3;
      v18 = 0;
      *(_BYTE *)(v8 + a3 + 2) = 10;
    }
    v20 = v19 + 1;
    *(_BYTE *)(a3 + v19) = aAbcdefghijklmn[((unsigned __int8)(16 * *((_BYTE *)this + v17))
                                          | (*((_BYTE *)this + v17 + 1) >> 4))
                                         & 0x3F];
    if ( !((v18 + 1) % 76) )
    {
      *(_BYTE *)(a3 + v20) = 13;
      v20 = v19 + 3;
      *(_BYTE *)(v19 + a3 + 2) = 10;
    }
    v8 = v20 + 2;
    *(_BYTE *)(a3 + v20) = 61;
    *(_BYTE *)(a3 + v20 + 1) = 61;
  }
  else if ( v16 == 2 )
  {
    v21 = 3 * v15;
    v22 = v7 + 1;
    v23 = v8 + 1;
    *(_BYTE *)(a3 + v8) = aAbcdefghijklmn[(int)*((unsigned __int8 *)this + v21) >> 2];
    if ( !((v7 + 1) % 76) )
    {
      *(_BYTE *)(a3 + v23) = 13;
      v23 = v8 + 3;
      v22 = 0;
      *(_BYTE *)(v8 + a3 + 2) = 10;
    }
    v24 = v22 + 1;
    v25 = v23 + 1;
    *(_BYTE *)(a3 + v23) = aAbcdefghijklmn[((unsigned __int8)(16 * *((_BYTE *)this + v21))
                                          | (*((_BYTE *)this + v21 + 1) >> 4))
                                         & 0x3F];
    if ( !(v24 % 76) )
    {
      *(_BYTE *)(a3 + v25) = 13;
      v25 = v23 + 3;
      v24 = 0;
      *(_BYTE *)(v23 + a3 + 2) = 10;
    }
    v26 = v25 + 1;
    *(_BYTE *)(a3 + v25) = aAbcdefghijklmn[(4 * *((unsigned __int8 *)this + v21 + 1)) & 0x3F];
    if ( !((v24 + 1) % 76) )
    {
      *(_BYTE *)(a3 + v26) = 13;
      v26 = v25 + 3;
      *(_BYTE *)(v25 + a3 + 2) = 10;
    }
    v8 = v26 + 1;
    *(_BYTE *)(a3 + v26) = 61;
  }
  *(_BYTE *)(a3 + v8) = 13;
  *(_BYTE *)(v8 + a3 + 1) = 10;
  *(_BYTE *)(a3 + v8 + 2) = 0;
  return v8 + 2;
}


// ===== _ZN6RakNet12TCPInterface13SocketConnectEPKctt @ 0x339700 =====
int __fastcall RakNet::TCPInterface::SocketConnect(
        RakNet::TCPInterface *this,
        const char *a2,
        unsigned int a3,
        unsigned __int16 a4)
{
  struct hostent *v6; // r6
  int v7; // r5
  int v8; // r3
  int v9; // r3
  unsigned int v10; // r0
  unsigned int v11; // r0
  unsigned int v12; // r9
  unsigned int i; // r3
  _DWORD *v14; // r0
  int v16; // r1
  int j; // r3
  int v18; // r2
  int v19; // [sp+8h] [bp-1Ch] BYREF
  struct sockaddr s; // [sp+Ch] [bp-18h] BYREF

  v6 = gethostbyname(a2);
  if ( v6 )
  {
    v7 = socket(2, 1, 0);
    if ( v7 >= 0 )
    {
      memset(&s, 0, sizeof(s));
      s.sa_family = 2;
      *(_WORD *)s.sa_data = __rev16(a3);
      v19 = 0x40000;
      setsockopt(v7, 1, 8, &v19, 4);
      memcpy(&s.sa_data[2], *(const void **)v6->h_addr_list, v6->h_length);
      RakNet::SimpleMutex::Lock((pthread_mutex_t *)((char *)this + 328));
      v8 = *((_DWORD *)this + 80);
      if ( v8 == *((_DWORD *)this + 81) )
      {
        if ( v8 )
          v9 = 2 * v8;
        else
          v9 = 16;
        *((_DWORD *)this + 81) = v9;
        v10 = *((_DWORD *)this + 81);
        if ( v10 )
        {
          if ( v10 > 0x1FC00000 )
            v11 = -1;
          else
            v11 = 4 * v10;
          v10 = operator new[](v11);
        }
        v12 = v10;
        if ( *((_DWORD *)this + 79) )
        {
          for ( i = 0; ; ++i )
          {
            v14 = (_DWORD *)*((_DWORD *)this + 79);
            if ( i >= *((_DWORD *)this + 80) )
              break;
            *(_DWORD *)(v12 + 4 * i) = v14[i];
          }
          if ( v14 )
            operator delete[](v14);
        }
        *((_DWORD *)this + 79) = v12;
      }
      *(_DWORD *)(*((_DWORD *)this + 79) + 4 * (*((_DWORD *)this + 80))++) = v7;
      RakNet::SimpleMutex::Unlock((pthread_mutex_t *)((char *)this + 328));
      if ( connect(v7, &s, 16) != -1 )
        return v7;
      RakNet::SimpleMutex::Lock((pthread_mutex_t *)((char *)this + 328));
      v16 = *((_DWORD *)this + 80);
      for ( j = 0; j != v16; ++j )
      {
        v18 = *((_DWORD *)this + 79);
        if ( *(_DWORD *)(v18 + 4 * j) == v7 )
        {
          if ( j != -1 )
          {
            *((_DWORD *)this + 80) = v16 - 1;
            *(_DWORD *)(v18 + 4 * j) = *(_DWORD *)(v18 + 4 * (v16 - 1));
          }
          break;
        }
      }
      RakNet::SimpleMutex::Unlock((pthread_mutex_t *)((char *)this + 328));
      close(v7);
    }
  }
  return -1;
}


// ===== _ZN6RakNet12RemoteClient9SetActiveEb @ 0x339868 =====
int __fastcall RakNet::RemoteClient::SetActive(int this, int a2)
{
  int v2; // r4
  pthread_mutex_t *v3; // r5

  v2 = this;
  if ( *(unsigned __int8 *)(this + 40) != a2 )
  {
    v3 = (pthread_mutex_t *)(this + 44);
    *(_BYTE *)(this + 40) = a2;
    RakNet::SimpleMutex::Lock((pthread_mutex_t *)(this + 44));
    DataStructures::ByteQueue::Clear(
      (DataStructures::ByteQueue *)(v2 + 24),
      "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/TCPInterface.h",
      0xE4u);
    this = RakNet::SimpleMutex::Unlock(v3);
    if ( !*(_BYTE *)(v2 + 40) )
    {
      this = *(_DWORD *)v2;
      if ( *(_DWORD *)v2 != -1 )
      {
        this = close(this);
        *(_DWORD *)v2 = -1;
      }
    }
  }
  return this;
}


// ===== _ZN6RakNet12TCPInterface15CloseConnectionENS_13SystemAddressE @ 0x3398b4 =====
int RakNet::TCPInterface::CloseConnection(int result, ...)
{
  int v1; // r4
  pthread_mutex_t *v2; // r0
  int i; // r7
  int v4; // r6
  int v5; // r0
  int varg_r1; // [sp+1Ch] [bp+1Ch] BYREF
  va_list varg_r1a; // [sp+1Ch] [bp+1Ch]
  int varg_r2; // [sp+20h] [bp+20h]
  int varg_r3; // [sp+24h] [bp+24h]
  int v10; // [sp+2Ch] [bp+2Ch]
  va_list va1; // [sp+30h] [bp+30h] BYREF

  va_start(va1, result);
  va_start(varg_r1a, result);
  varg_r1 = va_arg(va1, _DWORD);
  varg_r2 = va_arg(va1, _DWORD);
  varg_r3 = va_arg(va1, _DWORD);
  va_arg(va1, _DWORD);
  v10 = va_arg(va1, _DWORD);
  v1 = result;
  if ( *(_BYTE *)(result + 4) )
  {
    result = RakNet::SystemAddress::operator==((int)varg_r1a, (int)&unk_FA9618);
    if ( !result )
    {
      if ( HIWORD(v10) < *(int *)(v1 + 48)
        && (result = RakNet::SystemAddress::operator==(*(_DWORD *)(v1 + 44) + 52 * HIWORD(v10) + 4, (int)varg_r1a)) != 0 )
      {
        RakNet::SimpleMutex::Lock((pthread_mutex_t *)(*(_DWORD *)(v1 + 44) + 52 * HIWORD(v10) + 48));
        RakNet::RemoteClient::SetActive(*(_DWORD *)(v1 + 44) + 52 * HIWORD(v10), 0);
        v2 = (pthread_mutex_t *)(*(_DWORD *)(v1 + 44) + 52 * HIWORD(v10));
        return RakNet::SimpleMutex::Unlock(v2 + 2);
      }
      else
      {
        for ( i = 0; i < *(_DWORD *)(v1 + 48); ++i )
        {
          v4 = 52 * i;
          RakNet::SimpleMutex::Lock((pthread_mutex_t *)(*(_DWORD *)(v1 + 44) + 52 * i + 48));
          v5 = *(_DWORD *)(v1 + 44) + 52 * i;
          if ( *(_BYTE *)(v5 + 40) && RakNet::SystemAddress::operator==(v5 + 4, (int)varg_r1a) )
          {
            RakNet::RemoteClient::SetActive(*(_DWORD *)(v1 + 44) + 52 * HIWORD(v10), 0);
            v2 = (pthread_mutex_t *)(*(_DWORD *)(v1 + 44) + v4);
            return RakNet::SimpleMutex::Unlock(v2 + 2);
          }
          result = RakNet::SimpleMutex::Unlock((pthread_mutex_t *)(*(_DWORD *)(v1 + 44) + v4 + 48));
        }
      }
    }
  }
  return result;
}


// ===== _ZN6RakNet12RemoteClient12SendOrBufferEPPKcPKji @ 0x339988 =====
int __fastcall RakNet::RemoteClient::SendOrBuffer(int this, const char **a2, const unsigned int *a3, int a4)
{
  int v5; // r5
  pthread_mutex_t *v8; // r6
  int i; // r4

  v5 = this;
  if ( *(_BYTE *)(this + 40) )
  {
    v8 = (pthread_mutex_t *)(this + 44);
    for ( i = 0; i < a4; ++i )
    {
      RakNet::SimpleMutex::Lock(v8);
      DataStructures::ByteQueue::WriteBytes(
        (DataStructures::ByteQueue *)(v5 + 24),
        a2[i],
        a3[i],
        "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/TCPInterface.cpp",
        0x489u);
      this = RakNet::SimpleMutex::Unlock(v8);
    }
  }
  return this;
}


// ===== _ZN6RakNet12TCPInterface8SendListEPPKcPKjiRKNS_13SystemAddressEb @ 0x3399e0 =====
int __fastcall RakNet::TCPInterface::SendList(
        RakNet::TCPInterface *this,
        const char **a2,
        const unsigned int *a3,
        int a4,
        const RakNet::SystemAddress *a5,
        bool a6)
{
  int v7; // r7
  int v11; // r6
  int v12; // r3
  unsigned int v13; // r2
  int i; // r6
  int v15; // r3
  int v16; // r0
  int j; // r6

  v7 = *((unsigned __int8 *)this + 4);
  if ( !*((_BYTE *)this + 4) || !a2 || RakNet::SystemAddress::operator==((int)a5, (int)&unk_FA9618) && !a6 )
    return 0;
  v11 = 0;
  v12 = 0;
  while ( v11 < a4 )
  {
    v13 = a3[v11];
    if ( v13 )
      v12 += v13;
    ++v11;
  }
  if ( !v12 )
    return 0;
  if ( a6 )
  {
    for ( i = 0; i < *((_DWORD *)this + 12); ++i )
    {
      if ( RakNet::SystemAddress::operator!=(*((_DWORD *)this + 11) + 52 * i + 4, (int)a5) )
        RakNet::RemoteClient::SendOrBuffer(*((_DWORD *)this + 11) + 52 * i, a2, a3, a4);
    }
  }
  else
  {
    v15 = *((unsigned __int16 *)a5 + 9);
    if ( v15 < *((_DWORD *)this + 12)
      && (v16 = RakNet::SystemAddress::operator==(*((_DWORD *)this + 11) + 52 * v15 + 4, (int)a5)) != 0 )
    {
      v7 = v16;
      RakNet::RemoteClient::SendOrBuffer(*((_DWORD *)this + 11) + 52 * *((unsigned __int16 *)a5 + 9), a2, a3, a4);
    }
    else
    {
      for ( j = 0; j < *((_DWORD *)this + 12); ++j )
      {
        if ( RakNet::SystemAddress::operator==(*((_DWORD *)this + 11) + 52 * j + 4, (int)a5) )
          RakNet::RemoteClient::SendOrBuffer(*((_DWORD *)this + 11) + 52 * j, a2, a3, a4);
      }
    }
  }
  return v7;
}


// ===== _ZN6RakNet12TCPInterface4SendEPKcjRKNS_13SystemAddressEb @ 0x339adc =====
int __fastcall RakNet::TCPInterface::Send(
        RakNet::TCPInterface *this,
        char *a2,
        unsigned int a3,
        const RakNet::SystemAddress *a4,
        bool a5)
{
  unsigned int v6; // [sp+8h] [bp-8h] BYREF
  char *v7; // [sp+Ch] [bp-4h] BYREF

  v7 = a2;
  v6 = a3;
  return RakNet::TCPInterface::SendList(this, (const char **)&v7, &v6, 1, a4, a5);
}


// ===== _ZN6RakNet12RemoteClient4SendEPKcj @ 0x339afa =====
ssize_t __fastcall RakNet::RemoteClient::Send(RakNet::RemoteClient *this, const char *a2, size_t a3)
{
  return j_send(*(_DWORD *)this, a2, a3, 0);
}


// ===== _ZN6RakNet12RemoteClient4RecvEPci @ 0x339b02 =====
ssize_t __fastcall RakNet::RemoteClient::Recv(RakNet::RemoteClient *this, char *a2, size_t a3)
{
  return j_recv(*(_DWORD *)this, a2, a3, 0);
}


// ===== _ZN6RakNet12TCPInterface7ConnectEPKctbt @ 0x339c24 =====
RakNet::TCPInterface *__fastcall RakNet::TCPInterface::Connect(
        RakNet::TCPInterface *this,
        char *a2,
        RakNet *a3,
        unsigned int a4,
        char a5,
        unsigned __int16 a6)
{
  int i; // r5
  RakNet::TCPInterface *v11; // r4
  pthread_mutex_t *v12; // r0
  int v13; // r0
  int v14; // r5
  int v15; // r3
  int v16; // r3
  _DWORD *v17; // r5
  _WORD *v18; // r0
  RakNet::SystemAddress *v19; // r7
  _WORD *v20; // r10
  int v21; // r1
  int v22; // r2
  int v23; // r3
  _BYTE v25[18]; // [sp+10h] [bp-9Ch] BYREF
  __int16 v26; // [sp+22h] [bp-8Ah]
  char v27[128]; // [sp+24h] [bp-88h] BYREF

  if ( !a2[5] )
  {
    v11 = this;
LABEL_17:
    v17 = &unk_FA9618;
    goto LABEL_18;
  }
  for ( i = 0; i < *((_DWORD *)a2 + 12); ++i )
  {
    RakNet::SimpleMutex::Lock((pthread_mutex_t *)(*((_DWORD *)a2 + 11) + 52 * i + 48));
    v12 = (pthread_mutex_t *)(*((_DWORD *)a2 + 11) + 52 * i);
    if ( !v12[1].__size[16] )
    {
      RakNet::RemoteClient::SetActive((int)v12, 1);
      RakNet::SimpleMutex::Unlock((pthread_mutex_t *)(*((_DWORD *)a2 + 11) + 52 * i + 48));
      break;
    }
    RakNet::SimpleMutex::Unlock(v12 + 2);
  }
  if ( i == -1 )
  {
    v11 = this;
    goto LABEL_17;
  }
  if ( !a5 )
  {
    v18 = (_WORD *)operator new(0x1Cu);
    v19 = (RakNet::SystemAddress *)(v18 + 2);
    v20 = v18;
    RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)(v18 + 2));
    RakNet::SystemAddress::FromStringExplicitPort(v19, a3, a4, 0);
    v20[11] = i;
    v20[13] = a6;
    *(_DWORD *)v20 = a2;
    if ( RakNet::RakThread::Create(
           (RakNet::RakThread *)RakNet::ConnectionAttemptLoop,
           (void *(*)(void *))v20,
           *((_DWORD *)a2 + 78),
           -792) )
    {
      operator delete(v20);
      DataStructures::Queue<RakNet::SystemAddress>::Push((int *)a2 + 74, (int)v19);
    }
    v11 = this;
    goto LABEL_17;
  }
  RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)v25);
  RakNet::SystemAddress::FromString((RakNet::SystemAddress *)v25, a3, 124, 0);
  RakNet::SystemAddress::SetPort((int)v25, a4);
  v26 = i;
  RakNet::SystemAddress::ToString((RakNet::SystemAddress *)v25, 0, v27, 0x7Cu);
  v13 = RakNet::TCPInterface::SocketConnect((RakNet::TCPInterface *)a2, v27, a4, a6);
  v14 = 52 * i;
  v15 = *((_DWORD *)a2 + 11);
  if ( v13 == -1 )
  {
    RakNet::SimpleMutex::Lock((pthread_mutex_t *)(v15 + v14 + 48));
    RakNet::RemoteClient::SetActive(*((_DWORD *)a2 + 11) + v14, 0);
    RakNet::SimpleMutex::Unlock((pthread_mutex_t *)(*((_DWORD *)a2 + 11) + v14 + 48));
    RakNet::SimpleMutex::Lock((pthread_mutex_t *)(a2 + 276));
    DataStructures::Queue<RakNet::SystemAddress>::Push((int *)a2 + 74, (int)v25);
    RakNet::SimpleMutex::Unlock((pthread_mutex_t *)(a2 + 276));
    v11 = this;
    goto LABEL_17;
  }
  *(_DWORD *)(v15 + v14) = v13;
  RakNet::SystemAddress::operator=(*((_DWORD *)a2 + 11) + v14 + 4, (int)v25);
  RakNet::SimpleMutex::Lock((pthread_mutex_t *)(a2 + 272));
  DataStructures::Queue<RakNet::SystemAddress>::Push((int *)a2 + 70, *((_DWORD *)a2 + 11) + v14 + 4);
  RakNet::SimpleMutex::Unlock((pthread_mutex_t *)(a2 + 272));
  v16 = *((_DWORD *)a2 + 11);
  v11 = this;
  v17 = (_DWORD *)(v14 + v16 + 4);
LABEL_18:
  v21 = v17[1];
  v22 = v17[2];
  v23 = v17[3];
  *(_DWORD *)v11 = *v17;
  *((_DWORD *)v11 + 1) = v21;
  *((_DWORD *)v11 + 2) = v22;
  *((_DWORD *)v11 + 3) = v23;
  *((_DWORD *)v11 + 4) = v17[4];
  return this;
}


// ===== _ZN6RakNet21ConnectionAttemptLoopEPv @ 0x339e18 =====
int __fastcall RakNet::ConnectionAttemptLoop(RakNet *this, void *a2)
{
  unsigned __int16 v2; // r9
  int v3; // r1
  int v4; // r2
  int v5; // r3
  unsigned int v6; // r8
  int v7; // r4
  unsigned int Port; // r0
  int v9; // r0
  int v10; // r3
  pthread_mutex_t *v11; // r6
  int *v12; // r0
  int v13; // r8
  _DWORD v15[4]; // [sp+0h] [bp-5Ch] BYREF
  unsigned int v16; // [sp+10h] [bp-4Ch]
  char v17[64]; // [sp+14h] [bp-48h] BYREF

  v2 = *((_WORD *)this + 13);
  v3 = *((_DWORD *)this + 2);
  v4 = *((_DWORD *)this + 3);
  v5 = *((_DWORD *)this + 4);
  v15[0] = *((_DWORD *)this + 1);
  v15[1] = v3;
  v15[2] = v4;
  v15[3] = v5;
  v16 = *((_DWORD *)this + 5);
  v6 = HIWORD(v16);
  v7 = *(_DWORD *)this;
  operator delete(this);
  RakNet::SystemAddress::ToString((RakNet::SystemAddress *)v15, 0, v17, 0x7Cu);
  Port = RakNet::SystemAddress::GetPort((RakNet::SystemAddress *)v15);
  v9 = RakNet::TCPInterface::SocketConnect((RakNet::TCPInterface *)v7, v17, Port, v2);
  v10 = *(_DWORD *)(v7 + 44);
  if ( v9 == -1 )
  {
    RakNet::SimpleMutex::Lock((pthread_mutex_t *)(v10 + 52 * v6 + 48));
    RakNet::RemoteClient::SetActive(*(_DWORD *)(v7 + 44) + 52 * v6, 0);
    v11 = (pthread_mutex_t *)(v7 + 276);
    RakNet::SimpleMutex::Unlock((pthread_mutex_t *)(*(_DWORD *)(v7 + 44) + 52 * v6 + 48));
    RakNet::SimpleMutex::Lock((pthread_mutex_t *)(v7 + 276));
    v12 = (int *)(v7 + 296);
LABEL_5:
    DataStructures::Queue<RakNet::SystemAddress>::Push(v12, (int)v15);
    RakNet::SimpleMutex::Unlock(v11);
    return 0;
  }
  v13 = 52 * v6;
  *(_DWORD *)(v10 + v13) = v9;
  RakNet::SystemAddress::operator=(*(_DWORD *)(v7 + 44) + v13 + 4, (int)v15);
  if ( *(_BYTE *)(v7 + 5) )
  {
    v11 = (pthread_mutex_t *)(v7 + 272);
    RakNet::SimpleMutex::Lock((pthread_mutex_t *)(v7 + 272));
    v12 = (int *)(v7 + 280);
    goto LABEL_5;
  }
  return 0;
}


// ===== _ZN6RakNet12TCPInterface7ReceiveEv @ 0x339f30 =====
int __fastcall RakNet::TCPInterface::Receive(RakNet::TCPInterface *this)
{
  char *v3; // r0
  pthread_mutex_t *v4; // r6
  int v5; // r5

  if ( !*((_BYTE *)this + 4) )
    return 0;
  if ( *((_DWORD *)this + 4) == *((_DWORD *)this + 5) )
  {
    if ( *((_DWORD *)this + 20) != *((_DWORD *)this + 21) )
    {
      v4 = (pthread_mutex_t *)((char *)this + 92);
      RakNet::SimpleMutex::Lock((pthread_mutex_t *)((char *)this + 92));
      v5 = *((_DWORD *)this + 20) == *((_DWORD *)this + 21)
         ? 0
         : DataStructures::Queue<RakNet::Packet *>::Pop((_DWORD *)this + 19);
      RakNet::SimpleMutex::Unlock(v4);
      if ( v5 )
        return v5;
    }
    if ( *((_DWORD *)this + 8) == *((_DWORD *)this + 9) )
      return 0;
    v3 = (char *)this + 28;
  }
  else
  {
    v3 = (char *)this + 12;
  }
  return DataStructures::Queue<RakNet::Packet *>::Pop(v3);
}


// ===== _ZN6RakNet12TCPInterface14PushBackPacketEPNS_6PacketEb @ 0x339f98 =====
void __fastcall RakNet::TCPInterface::PushBackPacket(RakNet::TCPInterface *this, Packet *a2, int a3)
{
  char *v3; // r0
  _DWORD v4[2]; // [sp+4h] [bp-8h] BYREF

  v4[1] = a3;
  v4[0] = a2;
  if ( a3 )
    v3 = (char *)this + 12;
  else
    v3 = (char *)this + 28;
  DataStructures::Queue<RakNet::Packet *>::Push(v3, v4);
}


// ===== _ZN6RakNet12TCPInterface29HasCompletedConnectionAttemptEv @ 0x33a008 =====
RakNet::TCPInterface *__fastcall RakNet::TCPInterface::HasCompletedConnectionAttempt(
        RakNet::TCPInterface *this,
        int a2)
{
  int v4; // r1
  int v5; // r2
  int v6; // r3
  _DWORD v8[5]; // [sp+0h] [bp-18h] BYREF

  v4 = unk_FA961C;
  v5 = unk_FA9620;
  v6 = unk_FA9624;
  *(_DWORD *)this = unk_FA9618;
  *((_DWORD *)this + 1) = v4;
  *((_DWORD *)this + 2) = v5;
  *((_DWORD *)this + 3) = v6;
  *((_DWORD *)this + 4) = dword_FA9628;
  RakNet::SimpleMutex::Lock((pthread_mutex_t *)(a2 + 272));
  if ( *(_DWORD *)(a2 + 284) != *(_DWORD *)(a2 + 288) )
  {
    DataStructures::Queue<RakNet::SystemAddress>::Pop(v8, (int *)(a2 + 280));
    RakNet::SystemAddress::operator=((int)this, (int)v8);
  }
  RakNet::SimpleMutex::Unlock((pthread_mutex_t *)(a2 + 272));
  return this;
}


// ===== _ZN6RakNet12TCPInterface26HasFailedConnectionAttemptEv @ 0x33a084 =====
RakNet::TCPInterface *__fastcall RakNet::TCPInterface::HasFailedConnectionAttempt(RakNet::TCPInterface *this, int a2)
{
  int v4; // r1
  int v5; // r2
  int v6; // r3
  _DWORD v8[5]; // [sp+0h] [bp-18h] BYREF

  v4 = unk_FA961C;
  v5 = unk_FA9620;
  v6 = unk_FA9624;
  *(_DWORD *)this = unk_FA9618;
  *((_DWORD *)this + 1) = v4;
  *((_DWORD *)this + 2) = v5;
  *((_DWORD *)this + 3) = v6;
  *((_DWORD *)this + 4) = dword_FA9628;
  RakNet::SimpleMutex::Lock((pthread_mutex_t *)(a2 + 276));
  if ( *(_DWORD *)(a2 + 300) != *(_DWORD *)(a2 + 304) )
  {
    DataStructures::Queue<RakNet::SystemAddress>::Pop(v8, (int *)(a2 + 296));
    RakNet::SystemAddress::operator=((int)this, (int)v8);
  }
  RakNet::SimpleMutex::Unlock((pthread_mutex_t *)(a2 + 276));
  return this;
}


// ===== _ZN6RakNet12TCPInterface16DeallocatePacketEPNS_6PacketE @ 0x33a380 =====
void __fastcall RakNet::TCPInterface::DeallocatePacket(RakNet::TCPInterface *this, Packet *a2)
{
  _DWORD *v3; // r7
  pthread_mutex_t *v4; // r5

  if ( a2 )
  {
    if ( *((_BYTE *)a2 + 52) )
    {
      v3 = (_DWORD *)((char *)this + 52);
      v4 = (pthread_mutex_t *)((char *)this + 72);
      rakFree_Ex(
        *((_DWORD *)a2 + 12),
        "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/TCPInterface.cpp",
        488);
      RakNet::SimpleMutex::Lock(v4);
      DataStructures::MemoryPool<RakNet::Packet>::Release(
        v3,
        (int)a2,
        (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/rak"
             "net/TCPInterface.cpp",
        489);
      RakNet::SimpleMutex::Unlock(v4);
    }
    else
    {
      rakFree_Ex(
        *((_DWORD *)a2 + 12),
        "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/TCPInterface.cpp",
        494);
      operator delete(a2);
    }
  }
}


// ===== _ZN6RakNet12TCPInterface17HasLostConnectionEv @ 0x33a554 =====
RakNet::TCPInterface *__fastcall RakNet::TCPInterface::HasLostConnection(RakNet::TCPInterface *this, int a2)
{
  unsigned int v3; // r4
  int v5; // r0
  _DWORD *v6; // r5
  pthread_mutex_t *v7; // r8
  RakNet::TCPInterface *v8; // r4
  int v9; // r1
  int v10; // r2
  int v11; // r3
  _BYTE v13[20]; // [sp+0h] [bp-1Ch] BYREF

  v3 = a2 + 140;
  RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)v13);
  v5 = DataStructures::ThreadsafeAllocatingQueue<RakNet::SystemAddress>::PopInaccurate(v3);
  v6 = (_DWORD *)v5;
  if ( v5 )
  {
    v7 = (pthread_mutex_t *)(a2 + 160);
    RakNet::SystemAddress::operator=((int)v13, v5);
    RakNet::SimpleMutex::Lock(v7);
    DataStructures::MemoryPool<RakNet::SystemAddress>::Release(
      v3,
      (int)v6,
      (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/rakne"
           "t/TCPInterface.cpp",
      633);
    RakNet::SimpleMutex::Unlock(v7);
    v8 = this;
  }
  else
  {
    v8 = this;
    v6 = &unk_FA9618;
  }
  v9 = v6[1];
  v10 = v6[2];
  v11 = v6[3];
  *(_DWORD *)v8 = *v6;
  *((_DWORD *)v8 + 1) = v9;
  *((_DWORD *)v8 + 2) = v10;
  *((_DWORD *)v8 + 3) = v11;
  *((_DWORD *)v8 + 4) = v6[4];
  return this;
}


// ===== _ZN6RakNet12TCPInterface24HasNewIncomingConnectionEv @ 0x33a5e0 =====
RakNet::TCPInterface *__fastcall RakNet::TCPInterface::HasNewIncomingConnection(RakNet::TCPInterface *this, int a2)
{
  unsigned int v3; // r4
  int v5; // r0
  _DWORD *v6; // r5
  pthread_mutex_t *v7; // r8
  RakNet::TCPInterface *v8; // r4
  int v9; // r1
  int v10; // r2
  int v11; // r3
  _BYTE v13[20]; // [sp+0h] [bp-1Ch] BYREF

  v3 = a2 + 96;
  RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)v13);
  v5 = DataStructures::ThreadsafeAllocatingQueue<RakNet::SystemAddress>::PopInaccurate(v3);
  v6 = (_DWORD *)v5;
  if ( v5 )
  {
    v7 = (pthread_mutex_t *)(a2 + 116);
    RakNet::SystemAddress::operator=((int)v13, v5);
    RakNet::SimpleMutex::Lock(v7);
    DataStructures::MemoryPool<RakNet::SystemAddress>::Release(
      v3,
      (int)v6,
      (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/rakne"
           "t/TCPInterface.cpp",
      618);
    RakNet::SimpleMutex::Unlock(v7);
    v8 = this;
  }
  else
  {
    v8 = this;
    v6 = &unk_FA9618;
  }
  v9 = v6[1];
  v10 = v6[2];
  v11 = v6[3];
  *(_DWORD *)v8 = *v6;
  *((_DWORD *)v8 + 1) = v9;
  *((_DWORD *)v8 + 2) = v10;
  *((_DWORD *)v8 + 3) = v11;
  *((_DWORD *)v8 + 4) = v6[4];
  return this;
}


// ===== _ZN6RakNet12TCPInterface4StopEv @ 0x33a7bc =====
void __fastcall RakNet::TCPInterface::Stop(RakNet::TCPInterface *this)
{
  int v2; // r0
  unsigned int v3; // r5
  int v4; // r0
  unsigned int v5; // r5
  int v6; // r2
  unsigned int v7; // r5
  int v8; // r0
  bool v9; // cf
  int *v10; // r0
  int v11; // r1
  int *v12; // r0
  unsigned int i; // r5
  int *v14; // r0
  int v15; // r1
  Packet **v16; // r0
  unsigned int j; // r5
  int *v18; // r0
  int v19; // r1
  Packet **v20; // r0

  if ( *((_BYTE *)this + 4) )
  {
    *((_BYTE *)this + 4) = 0;
    v2 = *((_DWORD *)this + 2);
    if ( v2 != -1 )
    {
      shutdown(v2, 2);
      close(*((_DWORD *)this + 2));
      *((_DWORD *)this + 2) = -1;
    }
    v3 = 0;
    RakNet::SimpleMutex::Lock((pthread_mutex_t *)((char *)this + 328));
    while ( v3 < *((_DWORD *)this + 80) )
    {
      v4 = *(_DWORD *)(*((_DWORD *)this + 79) + 4 * v3++);
      close(v4);
    }
    RakNet::SimpleMutex::Unlock((pthread_mutex_t *)((char *)this + 328));
    while ( 1 )
    {
      v5 = *((unsigned __int8 *)this + 5);
      if ( !*((_BYTE *)this + 5) )
        break;
      RakSleep(0xFu);
    }
    RakSleep(0x64u);
    while ( v5 < *((_DWORD *)this + 12) )
    {
      v6 = 52 * v5++;
      close(*(_DWORD *)(*((_DWORD *)this + 11) + v6));
    }
    v7 = 0;
    v8 = *((_DWORD *)this + 11);
    *((_DWORD *)this + 12) = 0;
    sub_338FE0(v8);
    *((_DWORD *)this + 11) = 0;
    RakNet::SimpleMutex::Lock((pthread_mutex_t *)this + 3);
    while ( 1 )
    {
      v9 = v7 >= DataStructures::Queue<RakNet::Packet *>::Size((_DWORD *)this + 19);
      v10 = (int *)((char *)this + 76);
      if ( v9 )
        break;
      v11 = v7++;
      v12 = (int *)DataStructures::Queue<RakNet::Packet *>::operator[](v10, v11);
      DataStructures::MemoryPool<RakNet::Packet>::Release(
        (_DWORD *)this + 13,
        *v12,
        (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/rak"
             "net/TCPInterface.cpp",
        246);
    }
    sub_338FC0((int)v10);
    RakNet::SimpleMutex::Unlock((pthread_mutex_t *)this + 3);
    RakNet::SimpleMutex::Lock((pthread_mutex_t *)this + 3);
    DataStructures::MemoryPool<RakNet::Packet>::Clear(
      (_DWORD *)this + 13,
      (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/rakne"
           "t/TCPInterface.cpp",
      246);
    RakNet::SimpleMutex::Unlock((pthread_mutex_t *)this + 3);
    DataStructures::ThreadsafeAllocatingQueue<RakNet::SystemAddress>::Clear(
      (unsigned int)this + 96,
      (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/rakne"
           "t/TCPInterface.cpp",
      247);
    DataStructures::ThreadsafeAllocatingQueue<RakNet::RemoteClient *>::Clear(
      (int)this + 228,
      (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/rakne"
           "t/TCPInterface.cpp",
      248);
    DataStructures::ThreadsafeAllocatingQueue<RakNet::SystemAddress>::Clear(
      (unsigned int)this + 140,
      (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/rakne"
           "t/TCPInterface.cpp",
      249);
    DataStructures::ThreadsafeAllocatingQueue<RakNet::SystemAddress>::Clear(
      (unsigned int)this + 184,
      (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/rakne"
           "t/TCPInterface.cpp",
      250);
    sub_338FA0((int)this + 296);
    sub_338FA0((int)this + 280);
    sub_338FA0((int)this + 296);
    for ( i = 0; ; ++i )
    {
      v9 = i >= DataStructures::Queue<RakNet::Packet *>::Size((_DWORD *)this + 3);
      v14 = (int *)((char *)this + 12);
      if ( v9 )
        break;
      v15 = i;
      v16 = (Packet **)DataStructures::Queue<RakNet::Packet *>::operator[](v14, v15);
      RakNet::TCPInterface::DeallocatePacket(this, *v16);
    }
    sub_338FC0((int)v14);
    for ( j = 0; ; ++j )
    {
      v9 = j >= DataStructures::Queue<RakNet::Packet *>::Size((_DWORD *)this + 7);
      v18 = (int *)((char *)this + 28);
      if ( v9 )
        break;
      v19 = j;
      v20 = (Packet **)DataStructures::Queue<RakNet::Packet *>::operator[](v18, v19);
      RakNet::TCPInterface::DeallocatePacket(this, *v20);
    }
    sub_338FC0((int)v18);
  }
}


// ===== _ZN6RakNet12TCPInterfaceD2Ev @ 0x33a954 =====
// Alternative name is '_ZN6RakNet12TCPInterfaceD1Ev'
void __fastcall RakNet::TCPInterface::~TCPInterface(RakNet::TCPInterface *this)
{
  RakNet::StringCompressor *v2; // r0
  RakNet::StringTable *v3; // r0
  void *v4; // r0
  void *v5; // r0

  *(_DWORD *)this = &off_47F0B0;
  RakNet::TCPInterface::Stop(this);
  sub_338FE0(*((_DWORD *)this + 11));
  RakNet::StringCompressor::RemoveReference(v2);
  RakNet::StringTable::RemoveReference(v3);
  RakNet::SimpleMutex::~SimpleMutex((pthread_mutex_t *)((char *)this + 328));
  if ( *((_DWORD *)this + 81) )
  {
    v4 = (void *)*((_DWORD *)this + 79);
    if ( v4 )
      operator delete[](v4);
  }
  DataStructures::Queue<RakNet::SystemAddress>::~Queue((int)this + 296);
  DataStructures::Queue<RakNet::SystemAddress>::~Queue((int)this + 280);
  RakNet::SimpleMutex::~SimpleMutex((pthread_mutex_t *)((char *)this + 276));
  RakNet::SimpleMutex::~SimpleMutex((pthread_mutex_t *)((char *)this + 272));
  RakNet::SimpleMutex::~SimpleMutex((pthread_mutex_t *)((char *)this + 268));
  if ( *((_DWORD *)this + 66) )
  {
    v5 = (void *)*((_DWORD *)this + 63);
    if ( v5 )
      operator delete[](v5);
  }
  RakNet::SimpleMutex::~SimpleMutex((pthread_mutex_t *)((char *)this + 248));
  DataStructures::MemoryPool<RakNet::RemoteClient *>::Clear(
    (_DWORD *)this + 57,
    (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/DS_MemoryPool.h",
    83);
  DataStructures::ThreadsafeAllocatingQueue<RakNet::SystemAddress>::~ThreadsafeAllocatingQueue((int)this + 184);
  DataStructures::ThreadsafeAllocatingQueue<RakNet::SystemAddress>::~ThreadsafeAllocatingQueue((int)this + 140);
  DataStructures::ThreadsafeAllocatingQueue<RakNet::SystemAddress>::~ThreadsafeAllocatingQueue((int)this + 96);
  RakNet::SimpleMutex::~SimpleMutex((pthread_mutex_t *)((char *)this + 92));
  DataStructures::Queue<RakNet::Packet *>::~Queue((int)this + 76);
  RakNet::SimpleMutex::~SimpleMutex((pthread_mutex_t *)this + 3);
  DataStructures::MemoryPool<RakNet::Packet>::Clear(
    (_DWORD *)this + 13,
    (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/DS_MemoryPool.h",
    83);
  DataStructures::Queue<RakNet::Packet *>::~Queue((int)this + 28);
  DataStructures::Queue<RakNet::Packet *>::~Queue((int)this + 12);
}


// ===== _ZN6RakNet12TCPInterfaceD0Ev @ 0x33aa40 =====
void __fastcall RakNet::TCPInterface::~TCPInterface(RakNet::TCPInterface *this)
{
  RakNet::TCPInterface::~TCPInterface(this);
  operator delete(this);
}


// ===== _ZN6RakNet22UpdateTCPInterfaceLoopEPv @ 0x33ab90 =====
int __fastcall RakNet::UpdateTCPInterfaceLoop(RakNet *this, void *a2)
{
  int v3; // r0
  char *v4; // r6
  int v5; // r5
  int v6; // r5
  int v7; // r2
  unsigned int i; // r8
  int v9; // r10
  int v10; // r2
  int v11; // r1
  int BytesWritten; // r0
  int v13; // r2
  int v14; // r2
  int v15; // r0
  int v16; // r8
  int j; // r5
  int v18; // r10
  pthread_mutex_t *v19; // r0
  unsigned __int16 v20; // r1
  RakNet::SystemAddress *v21; // r9
  unsigned int k; // r5
  int v23; // r3
  int v24; // r8
  RakNet::RemoteClient *v25; // r0
  int v26; // r3
  int v27; // r2
  int v28; // r3
  RakNet::SystemAddress *v29; // r10
  int v30; // r0
  ssize_t v31; // r10
  int v32; // r9
  void *v33; // r0
  RakNet::SystemAddress *v34; // r11
  int v35; // r9
  unsigned int v36; // r3
  const char *v37; // r0
  size_t v38; // r2
  const char *v39; // r1
  unsigned int v40; // r12
  RakNet::RemoteClient *v41; // r0
  ssize_t v42; // r0
  unsigned int v44; // [sp+Ch] [bp-1C8h]
  size_t v45; // [sp+Ch] [bp-1C8h]
  socklen_t v46; // [sp+28h] [bp-1ACh] BYREF
  unsigned int v47; // [sp+2Ch] [bp-1A8h] BYREF
  int v48; // [sp+30h] [bp-1A4h] BYREF
  struct timeval timeout; // [sp+34h] [bp-1A0h] BYREF
  fd_set s; // [sp+3Ch] [bp-198h] BYREF
  fd_set exceptfds; // [sp+BCh] [bp-118h] BYREF
  fd_set writefds; // [sp+13Ch] [bp-98h] BYREF
  struct sockaddr v53; // [sp+1BCh] [bp-18h] BYREF

  v3 = rakMalloc_Ex(
         0x100000,
         "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/"
         "TCPInterface.cpp",
         827);
  *((_BYTE *)this + 5) = 1;
  v46 = 16;
  timeout.tv_sec = 0;
  timeout.tv_usec = 30000;
  v4 = (char *)v3;
  while ( 1 )
  {
    v5 = *((unsigned __int8 *)this + 4);
    if ( !*((_BYTE *)this + 4) )
      break;
    timeout.tv_sec = 0;
    timeout.tv_usec = 30000;
LABEL_4:
    memset(&s, 0, sizeof(s));
    memset(&exceptfds, 0, sizeof(exceptfds));
    memset(&writefds, 0, sizeof(writefds));
    v6 = *((_DWORD *)this + 2);
    if ( v6 == -1 )
    {
      v6 = 0;
    }
    else
    {
      v7 = 1 << (v6 & 0x1F);
      s.__fds_bits[v6 >> 5] = v7;
      exceptfds.__fds_bits[v6 >> 5] = v7;
    }
    for ( i = 0; i < *((_DWORD *)this + 12); ++i )
    {
      v9 = 52 * i;
      RakNet::SimpleMutex::Lock((pthread_mutex_t *)(*((_DWORD *)this + 11) + 52 * i + 48));
      v10 = *((_DWORD *)this + 11);
      if ( *(_BYTE *)(v10 + 52 * i + 40) )
      {
        v11 = *(_DWORD *)(v10 + 52 * i);
        if ( v11 != -1 )
        {
          s.__fds_bits[v11 >> 5] |= 1 << (v11 & 0x1F);
          exceptfds.__fds_bits[*(int *)(v10 + 52 * i) >> 5] |= 1 << (*(_DWORD *)(v10 + 52 * i) & 0x1F);
          BytesWritten = DataStructures::ByteQueue::GetBytesWritten((DataStructures::ByteQueue *)(v10 + 52 * i + 24));
          v13 = *((_DWORD *)this + 11);
          if ( BytesWritten )
            writefds.__fds_bits[*(int *)(v13 + 52 * i) >> 5] |= 1 << (*(_DWORD *)(v13 + 52 * i) & 0x1F);
          v14 = *(_DWORD *)(v13 + 52 * i);
          if ( v6 < v14 )
            v6 = v14;
        }
      }
      RakNet::SimpleMutex::Unlock((pthread_mutex_t *)(*((_DWORD *)this + 11) + v9 + 48));
    }
    if ( select(v6 + 1, &s, &writefds, &exceptfds, &timeout) > 0 )
    {
      v15 = *((_DWORD *)this + 2);
      if ( v15 != -1 && ((1 << (v15 & 0x1F)) & s.__fds_bits[v15 >> 5]) != 0 )
      {
        v16 = accept(v15, &v53, &v46);
        if ( v16 != -1 )
        {
          for ( j = 0; ; ++j )
          {
            if ( j >= *((_DWORD *)this + 12) )
              goto LABEL_25;
            v18 = 52 * j;
            RakNet::SimpleMutex::Lock((pthread_mutex_t *)(*((_DWORD *)this + 11) + 52 * j + 48));
            v19 = (pthread_mutex_t *)(*((_DWORD *)this + 11) + 52 * j);
            if ( !v19[1].__size[16] )
              break;
            RakNet::SimpleMutex::Unlock(v19 + 2);
          }
          v19->__lock = v16;
          v20 = *(_WORD *)v53.sa_data;
          *(_DWORD *)(*((_DWORD *)this + 11) + v18 + 8) = *(_DWORD *)&v53.sa_data[2];
          RakNet::SystemAddress::SetPortNetworkOrder(*((_DWORD *)this + 11) + v18 + 4, v20);
          *(_WORD *)(*((_DWORD *)this + 11) + v18 + 22) = j;
          RakNet::RemoteClient::SetActive(*((_DWORD *)this + 11) + v18, 1);
          RakNet::SimpleMutex::Unlock((pthread_mutex_t *)(*((_DWORD *)this + 11) + v18 + 48));
          v21 = DataStructures::ThreadsafeAllocatingQueue<RakNet::SystemAddress>::Allocate(
                  (int)this + 96,
                  (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../sr"
                       "c-deps/raknet/TCPInterface.cpp",
                  971);
          RakNet::SystemAddress::operator=((int)v21, *((_DWORD *)this + 11) + v18 + 4);
          DataStructures::ThreadsafeAllocatingQueue<RakNet::SystemAddress>::Push((int)this + 96, (int)v21);
LABEL_25:
          if ( j == -1 )
            close(*((_DWORD *)this + 2));
        }
      }
      for ( k = 0; ; ++k )
      {
        while ( 2 )
        {
          if ( k >= *((_DWORD *)this + 12) )
            goto LABEL_4;
          v23 = *((_DWORD *)this + 11);
          v24 = 52 * k;
          v25 = (RakNet::RemoteClient *)(v23 + 52 * k);
          if ( *((_BYTE *)v25 + 40) )
          {
            v26 = *(_DWORD *)(v23 + 52 * k);
            v27 = v26 >> 5;
            v28 = 1 << (v26 & 0x1F);
            if ( (v28 & exceptfds.__fds_bits[v27]) != 0 )
            {
              v29 = DataStructures::ThreadsafeAllocatingQueue<RakNet::SystemAddress>::Allocate(
                      (int)this + 140,
                      (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../."
                           "./src-deps/raknet/TCPInterface.cpp",
                      1026);
              RakNet::SystemAddress::operator=((int)v29, *((_DWORD *)this + 11) + v24 + 4);
              DataStructures::ThreadsafeAllocatingQueue<RakNet::SystemAddress>::Push((int)this + 140, (int)v29);
              RakNet::SimpleMutex::Lock((pthread_mutex_t *)(*((_DWORD *)this + 11) + v24 + 48));
              v30 = *((_DWORD *)this + 11) + v24;
LABEL_38:
              RakNet::RemoteClient::SetActive(v30, 0);
              RakNet::SimpleMutex::Unlock((pthread_mutex_t *)(*((_DWORD *)this + 11) + v24 + 48));
              continue;
            }
            if ( (v28 & s.__fds_bits[v27]) != 0 )
            {
              v31 = RakNet::RemoteClient::Recv(v25, v4, 0x100000u);
              if ( v31 <= 0 )
              {
                v34 = DataStructures::ThreadsafeAllocatingQueue<RakNet::SystemAddress>::Allocate(
                        (int)this + 140,
                        (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../.."
                             "/../src-deps/raknet/TCPInterface.cpp",
                        1060);
                RakNet::SystemAddress::operator=((int)v34, *((_DWORD *)this + 11) + v24 + 4);
                DataStructures::ThreadsafeAllocatingQueue<RakNet::SystemAddress>::Push((int)this + 140, (int)v34);
                RakNet::SimpleMutex::Lock((pthread_mutex_t *)(*((_DWORD *)this + 11) + v24 + 48));
                v30 = *((_DWORD *)this + 11) + v24;
                goto LABEL_38;
              }
              RakNet::SimpleMutex::Lock((pthread_mutex_t *)this + 3);
              v32 = DataStructures::MemoryPool<RakNet::Packet>::Allocate(
                      (int *)this + 13,
                      (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../."
                           "./src-deps/raknet/TCPInterface.cpp",
                      1047);
              RakNet::SimpleMutex::Unlock((pthread_mutex_t *)this + 3);
              if ( v32 )
              {
                RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)v32);
                RakNet::RakNetGUID::RakNetGUID(v32 + 24);
              }
              v33 = (void *)rakMalloc_Ex(
                              v31 + 1,
                              "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../."
                              "./../src-deps/raknet/TCPInterface.cpp",
                              1048);
              *(_DWORD *)(v32 + 48) = v33;
              memcpy(v33, v4, v31);
              *(_BYTE *)(*(_DWORD *)(v32 + 48) + v31) = 0;
              *(_DWORD *)(v32 + 40) = v31;
              *(_BYTE *)(v32 + 52) = 1;
              RakNet::SystemAddress::operator=(v32, *((_DWORD *)this + 11) + v24 + 4);
              v48 = v32;
              RakNet::SimpleMutex::Lock((pthread_mutex_t *)((char *)this + 92));
              DataStructures::Queue<RakNet::Packet *>::Push((_DWORD *)this + 19, &v48);
              RakNet::SimpleMutex::Unlock((pthread_mutex_t *)((char *)this + 92));
            }
            v35 = *((_DWORD *)this + 11) + v24;
            if ( ((1 << (*(_DWORD *)v35 & 0x1F)) & writefds.__fds_bits[*(int *)v35 >> 5]) != 0 )
            {
              RakNet::SimpleMutex::Lock((pthread_mutex_t *)(v35 + 44));
              v36 = DataStructures::ByteQueue::GetBytesWritten((DataStructures::ByteQueue *)(v35 + 24));
              if ( v36 )
              {
                v44 = v36;
                v37 = (const char *)DataStructures::ByteQueue::PeekContiguousBytes(
                                      (DataStructures::ByteQueue *)(v35 + 24),
                                      &v47);
                v38 = v47;
                v39 = v37;
                if ( v47 >= 0x100000 || v47 >= v44 )
                {
                  v41 = (RakNet::RemoteClient *)v35;
                }
                else
                {
                  if ( v44 >= 0x100000 )
                    v40 = 0x100000;
                  else
                    v40 = v44;
                  v45 = v40;
                  DataStructures::ByteQueue::ReadBytes((DataStructures::ByteQueue *)(v35 + 24), v4, v40, 1);
                  v41 = (RakNet::RemoteClient *)v35;
                  v39 = v4;
                  v38 = v45;
                }
                v42 = RakNet::RemoteClient::Send(v41, v39, v38);
                DataStructures::ByteQueue::IncrementReadOffset((DataStructures::ByteQueue *)(v35 + 24), v42);
                DataStructures::ByteQueue::GetBytesWritten((DataStructures::ByteQueue *)(v35 + 24));
              }
              RakNet::SimpleMutex::Unlock((pthread_mutex_t *)(v35 + 44));
            }
          }
          break;
        }
      }
    }
    RakSleep(0x1Eu);
  }
  *((_BYTE *)this + 5) = v5;
  rakFree_Ex(
    v4,
    "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/TCPInterface.cpp",
    1112);
  return v5;
}


// ===== _ZN6RakNet13PacketizedTCP15DestroyInstanceEPS0_ @ 0x33b2bc =====
int __fastcall RakNet::PacketizedTCP::DestroyInstance(int result)
{
  if ( result )
    return (*(int (__fastcall **)(int))(*(_DWORD *)result + 4))(result);
  return result;
}


// ===== _ZN6RakNet13PacketizedTCPC2Ev @ 0x33b2c8 =====
// Alternative name is '_ZN6RakNet13PacketizedTCPC1Ev'
RakNet::PacketizedTCP *__fastcall RakNet::PacketizedTCP::PacketizedTCP(RakNet::PacketizedTCP *this)
{
  RakNet::TCPInterface::TCPInterface(this);
  *((_DWORD *)this + 85) = 0;
  *((_DWORD *)this + 83) = 0;
  *(_DWORD *)this = &off_47F0C8;
  *((_DWORD *)this + 84) = 0;
  *((_DWORD *)this + 89) = 0;
  *((_DWORD *)this + 86) = 0;
  *((_DWORD *)this + 87) = 0;
  *((_DWORD *)this + 88) = 0;
  *((_DWORD *)this + 92) = 0;
  *((_DWORD *)this + 90) = 0;
  *((_DWORD *)this + 91) = 0;
  RakNet::SystemAddress::SystemAddress((RakNet::PacketizedTCP *)((char *)this + 376));
  *((_BYTE *)this + 396) = 0;
  *((_DWORD *)this + 103) = 0;
  *((_DWORD *)this + 100) = 0;
  *((_DWORD *)this + 101) = 0;
  *((_DWORD *)this + 102) = 0;
  *((_DWORD *)this + 107) = 0;
  *((_DWORD *)this + 104) = 0;
  *((_DWORD *)this + 105) = 0;
  *((_DWORD *)this + 106) = 0;
  *((_DWORD *)this + 111) = 0;
  *((_DWORD *)this + 108) = 0;
  *((_DWORD *)this + 109) = 0;
  *((_DWORD *)this + 110) = 0;
  *((_DWORD *)this + 115) = 0;
  *((_DWORD *)this + 112) = 0;
  *((_DWORD *)this + 113) = 0;
  *((_DWORD *)this + 114) = 0;
  return this;
}


// ===== _ZN6RakNet13PacketizedTCP11GetInstanceEv @ 0x33b360 =====
RakNet::PacketizedTCP *__fastcall RakNet::PacketizedTCP::GetInstance(RakNet::PacketizedTCP *this)
{
  RakNet::PacketizedTCP *v1; // r4

  v1 = (RakNet::PacketizedTCP *)operator new(0x1D0u);
  RakNet::PacketizedTCP::PacketizedTCP(v1);
  return v1;
}


// ===== _ZN6RakNet13PacketizedTCP5StartEttit @ 0x33b374 =====
int __fastcall RakNet::PacketizedTCP::Start(
        RakNet::PacketizedTCP *this,
        unsigned __int16 a2,
        unsigned __int16 a3,
        int a4,
        unsigned __int16 a5)
{
  int v6; // r6
  unsigned int i; // r4
  int v8; // r0

  v6 = RakNet::TCPInterface::Start(this, a2, a3, 0, a4, a5);
  if ( v6 )
  {
    for ( i = 0; i < *((_DWORD *)this + 84); ++i )
    {
      v8 = *(_DWORD *)(*((_DWORD *)this + 83) + 4 * i);
      (*(void (__fastcall **)(int))(*(_DWORD *)v8 + 24))(v8);
    }
  }
  return v6;
}


// ===== _ZN6RakNet13PacketizedTCP4SendEPKcjRKNS_13SystemAddressEb @ 0x33b3ac =====
int __fastcall RakNet::PacketizedTCP::Send(
        RakNet::PacketizedTCP *this,
        char *a2,
        unsigned int a3,
        const RakNet::SystemAddress *a4,
        bool a5)
{
  unsigned int v8; // r3
  unsigned int v10; // [sp+Ch] [bp-20h] BYREF
  unsigned int v11; // [sp+14h] [bp-18h] BYREF
  unsigned int v12[2]; // [sp+18h] [bp-14h] BYREF
  char *v13[2]; // [sp+20h] [bp-Ch] BYREF

  v10 = a3;
  v11 = a3;
  if ( !RakNet::BitStream::IsNetworkOrder(this) )
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)&v10, (unsigned __int8 *)&v11, (unsigned __int8 *)byte_4, v8);
  v12[0] = 4;
  v13[0] = (char *)&v11;
  v12[1] = v10;
  v13[1] = a2;
  return RakNet::TCPInterface::SendList(this, (const char **)v13, v12, 2, a4, a5);
}


// ===== _ZN6RakNet13PacketizedTCP8SendListEPPKcPKiiRKNS_13SystemAddressEb @ 0x33b3f4 =====
int __fastcall RakNet::PacketizedTCP::SendList(
        RakNet::PacketizedTCP *this,
        const char **a2,
        const int *a3,
        int a4,
        const RakNet::SystemAddress *a5,
        bool a6)
{
  RakNet::BitStream *v11; // r0
  int v12; // r3
  int v13; // r2
  int v14; // r1
  unsigned int v15; // r3
  int v16; // r4
  int v17; // r2
  int v18; // [sp+8h] [bp-100Ch] BYREF
  unsigned __int8 v19[4]; // [sp+Ch] [bp-1008h] BYREF
  unsigned int v20[512]; // [sp+10h] [bp-1004h] BYREF
  char *var804[516]; // [sp+810h] [bp-804h] BYREF

  if ( !*((_BYTE *)this + 4) )
    return 0;
  if ( !a2 )
    return 0;
  v11 = (RakNet::BitStream *)RakNet::SystemAddress::operator==((int)a5, (int)&unk_FA9630);
  if ( v11 )
  {
    if ( !a6 )
      return 0;
  }
  v12 = 0;
  v13 = 0;
  while ( v13 < a4 )
  {
    v14 = a3[v13++];
    if ( v14 > 0 )
      v12 += v14;
  }
  v18 = v12;
  if ( !v12 )
    return 0;
  if ( !RakNet::BitStream::IsNetworkOrder(v11) )
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)&v18, v19, (unsigned __int8 *)byte_4, v15);
  var804[0] = (char *)v19;
  v16 = 0;
  v17 = 0;
  v20[0] = 4;
  while ( 1 )
  {
    ++v16;
    if ( v17 >= a4 )
      break;
    ++v17;
    var804[v16] = (char *)a2[v16 - 1];
    v20[v16] = a3[v16 - 1];
  }
  return RakNet::TCPInterface::SendList(this, (const char **)var804, v20, a4 + 1, a5, a6);
}


// ===== _ZN6RakNet13PacketizedTCP20ReturnOutgoingPacketEv @ 0x33b4bc =====
Packet *__fastcall RakNet::PacketizedTCP::ReturnOutgoingPacket(RakNet::PacketizedTCP *this)
{
  int v2; // r2
  int v3; // r3
  int v4; // r2
  int v5; // r1
  int v6; // r3
  unsigned int v7; // r6
  Packet *v8; // r5
  int v9; // r0
  int v10; // r0

LABEL_1:
  while ( 1 )
  {
    v2 = *((_DWORD *)this + 87);
    if ( v2 == *((_DWORD *)this + 88) )
      return 0;
    v3 = *((_DWORD *)this + 89);
    v4 = v2 + 1;
    *((_DWORD *)this + 87) = v4;
    if ( v4 == v3 )
      *((_DWORD *)this + 87) = 0;
    v5 = *((_DWORD *)this + 87);
    if ( v5 )
      v6 = v5 + 0x40000000;
    else
      v6 = v3 + 0x40000000;
    v7 = 0;
    v8 = *(Packet **)(*((_DWORD *)this + 86) + 4 * (v6 - 1));
    while ( v7 < *((_DWORD *)this + 84) )
    {
      v9 = *(_DWORD *)(*((_DWORD *)this + 83) + 4 * v7);
      v10 = (*(int (__fastcall **)(int, Packet *))(*(_DWORD *)v9 + 20))(v9, v8);
      if ( !v10 )
      {
        RakNet::TCPInterface::DeallocatePacket(this, v8);
        goto LABEL_1;
      }
      if ( v10 == 2 )
        goto LABEL_1;
      ++v7;
    }
    if ( v8 )
      return v8;
  }
}


// ===== _ZN6RakNet13PacketizedTCP19ClearAllConnectionsEv @ 0x33b532 =====
void __fastcall RakNet::PacketizedTCP::ClearAllConnections(RakNet::PacketizedTCP *this)
{
  unsigned int i; // r5
  int v3; // r3
  void *v4; // r6

  for ( i = 0; i < *((_DWORD *)this + 91); ++i )
  {
    v3 = *((_DWORD *)this + 90) + 24 * i;
    v4 = *(void **)(v3 + 20);
    if ( v4 )
    {
      DataStructures::ByteQueue::~ByteQueue(*(DataStructures::ByteQueue **)(v3 + 20));
      operator delete(v4);
    }
  }
  *((_BYTE *)this + 396) = 0;
  sub_33B2A4((int)this + 360);
}


// ===== _ZN6RakNet13PacketizedTCP4StopEv @ 0x33b570 =====
void __fastcall RakNet::PacketizedTCP::Stop(RakNet::PacketizedTCP *this)
{
  unsigned int i; // r5
  int v3; // r0
  unsigned int j; // r5
  unsigned int v5; // r2
  unsigned int v6; // r3
  unsigned int v7; // r1
  unsigned int v8; // r3

  for ( i = 0; i < *((_DWORD *)this + 84); ++i )
  {
    v3 = *(_DWORD *)(*((_DWORD *)this + 83) + 4 * i);
    (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 28))(v3);
  }
  for ( j = 0; ; ++j )
  {
    v5 = *((_DWORD *)this + 88);
    v6 = *((_DWORD *)this + 87);
    if ( v6 > v5 )
      v5 += *((_DWORD *)this + 89);
    if ( j >= v5 - v6 )
      break;
    v7 = *((_DWORD *)this + 89);
    v8 = v6 + j;
    if ( v8 >= v7 )
      v8 -= v7;
    RakNet::TCPInterface::DeallocatePacket(this, *(Packet **)(*((_DWORD *)this + 86) + 4 * v8));
  }
  RakNet::TCPInterface::Stop(this);
  RakNet::PacketizedTCP::ClearAllConnections(this);
}


// ===== _ZN6RakNet13PacketizedTCPD2Ev @ 0x33b5e0 =====
// Alternative name is '_ZN6RakNet13PacketizedTCPD1Ev'
void __fastcall RakNet::PacketizedTCP::~PacketizedTCP(void **this)
{
  char *v2; // r5
  void *v3; // r0
  void *v4; // r0

  v2 = (char *)(this + 90);
  *this = &off_47F0C8;
  RakNet::PacketizedTCP::ClearAllConnections((RakNet::PacketizedTCP *)this);
  DataStructures::Queue<RakNet::SystemAddress>::~Queue((int)(this + 112));
  DataStructures::Queue<RakNet::SystemAddress>::~Queue((int)(this + 108));
  DataStructures::Queue<RakNet::SystemAddress>::~Queue((int)(this + 104));
  DataStructures::Queue<RakNet::SystemAddress>::~Queue((int)(this + 100));
  *((_BYTE *)this + 396) = 0;
  sub_33B2A4((int)v2);
  sub_33B2A4((int)v2);
  if ( *(this + 92) )
    sub_33B266(*(this + 90));
  if ( *(this + 89) )
  {
    v3 = *(this + 86);
    if ( v3 )
      operator delete[](v3);
  }
  if ( *(this + 85) )
  {
    v4 = *(this + 83);
    if ( v4 )
      operator delete[](v4);
  }
  RakNet::TCPInterface::~TCPInterface((RakNet::TCPInterface *)this);
}


// ===== _ZN6RakNet13PacketizedTCPD0Ev @ 0x33b66c =====
void __fastcall RakNet::PacketizedTCP::~PacketizedTCP(void **this)
{
  RakNet::PacketizedTCP::~PacketizedTCP(this);
  operator delete(this);
}


// ===== _ZN6RakNet13PacketizedTCP12DetachPluginEPNS_16PluginInterface2E @ 0x33b67e =====
int __fastcall RakNet::PacketizedTCP::DetachPlugin(int this, RakNet::PluginInterface2 *a2)
{
  int v2; // r4
  int v4; // r5
  int v5; // r0
  RakNet::PluginInterface2 *v6; // [sp+4h] [bp-4h] BYREF

  v2 = this;
  v6 = a2;
  if ( a2 )
  {
    this = DataStructures::List<RakNet::PluginInterface2 *>::GetIndexOf((_DWORD *)(this + 332), &v6);
    v4 = this;
    if ( this != -1 )
    {
      v5 = *(_DWORD *)(*(_DWORD *)(v2 + 332) + 4 * this);
      (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 12))(v5);
      *(_DWORD *)(*(_DWORD *)(v2 + 332) + 4 * v4) = *(_DWORD *)(*(_DWORD *)(v2 + 332) + 4 * --*(_DWORD *)(v2 + 336));
      return RakNet::PluginInterface2::SetPacketizedTCP((int)a2, 0);
    }
  }
  return this;
}


// ===== _ZN6RakNet13PacketizedTCP12AttachPluginEPNS_16PluginInterface2E @ 0x33b6ce =====
int __fastcall RakNet::PacketizedTCP::AttachPlugin(RakNet::PacketizedTCP *this, RakNet::PluginInterface2 *a2, int a3)
{
  int result; // r0
  int v5; // r3
  int v6; // r3
  unsigned int v7; // r0
  unsigned int v8; // r0
  unsigned int v9; // r5
  unsigned int i; // r3
  _DWORD *v11; // r0
  int v12; // r5
  int v13; // r0
  _DWORD v14[2]; // [sp+4h] [bp-8h] BYREF

  v14[1] = a3;
  v14[0] = a2;
  result = DataStructures::List<RakNet::PluginInterface2 *>::GetIndexOf((_DWORD *)this + 83, v14) + 1;
  if ( !result )
  {
    v5 = *((_DWORD *)this + 84);
    if ( v5 == *((_DWORD *)this + 85) )
    {
      if ( v5 )
        v6 = 2 * v5;
      else
        v6 = 16;
      *((_DWORD *)this + 85) = v6;
      v7 = *((_DWORD *)this + 85);
      if ( v7 )
      {
        if ( v7 > 0x1FC00000 )
          v8 = -1;
        else
          v8 = 4 * v7;
        v7 = operator new[](v8);
      }
      v9 = v7;
      if ( *((_DWORD *)this + 83) )
      {
        for ( i = 0; ; ++i )
        {
          v11 = (_DWORD *)*((_DWORD *)this + 83);
          if ( i >= *((_DWORD *)this + 84) )
            break;
          *(_DWORD *)(v9 + 4 * i) = v11[i];
        }
        if ( v11 )
          operator delete[](v11);
      }
      *((_DWORD *)this + 83) = v9;
    }
    v12 = v14[0];
    v13 = v14[0];
    *(_DWORD *)(*((_DWORD *)this + 83) + 4 * (*((_DWORD *)this + 84))++) = v14[0];
    RakNet::PluginInterface2::SetPacketizedTCP(v13, (int)this);
    return (*(int (__fastcall **)(int))(*(_DWORD *)v12 + 8))(v12);
  }
  return result;
}


// ===== _ZN6RakNet13PacketizedTCP19AddToConnectionListERKNS_13SystemAddressE @ 0x33b7cc =====
unsigned int __fastcall RakNet::PacketizedTCP::AddToConnectionList(
        RakNet::PacketizedTCP *this,
        const RakNet::SystemAddress *a2)
{
  unsigned int result; // r0
  _DWORD *v5; // r9
  int v6; // r0
  int v7; // r1
  int v8; // r2
  int v9; // r3
  int v10; // lr
  unsigned int v11; // r9
  unsigned int v12; // r3
  int v13; // r2
  int v14; // r3
  unsigned int v15; // r0
  unsigned int v16; // r9
  unsigned int v17; // r6
  unsigned int i; // r5
  int v19; // r0
  int v20; // r10
  int v21; // r5
  int v22; // r3
  unsigned int v23; // r5
  unsigned int v24; // r0
  int v25; // r2
  unsigned int v26; // r10
  unsigned int v27; // r6
  int v28; // r0
  int v29; // r11
  int v30; // r5
  int v31; // r0
  int v32; // r6
  int v33; // r1
  int v34; // r10
  int v35; // r11
  int v36; // [sp+4h] [bp-40h]
  char v37; // [sp+Fh] [bp-35h] BYREF
  int v38; // [sp+10h] [bp-34h]
  int v39; // [sp+14h] [bp-30h]
  int v40; // [sp+18h] [bp-2Ch]
  int v41; // [sp+1Ch] [bp-28h]
  int v42; // [sp+20h] [bp-24h]
  _DWORD v43[5]; // [sp+24h] [bp-20h] BYREF
  _DWORD *v44; // [sp+38h] [bp-Ch]

  result = RakNet::SystemAddress::operator==((int)a2, (int)&unk_FA9630);
  if ( !result )
  {
    v5 = (_DWORD *)operator new(0x10u);
    DataStructures::ByteQueue::ByteQueue(v5);
    v6 = *(_DWORD *)a2;
    v7 = *((_DWORD *)a2 + 1);
    v8 = *((_DWORD *)a2 + 2);
    v9 = *((_DWORD *)a2 + 3);
    v44 = v5;
    v10 = *((_DWORD *)a2 + 4);
    v38 = v6;
    v39 = v7;
    v40 = v8;
    v41 = v9;
    v42 = v10;
    v43[0] = v6;
    v43[1] = v7;
    v43[2] = v8;
    v43[3] = v9;
    v43[4] = v10;
    result = DataStructures::OrderedList<RakNet::SystemAddress,DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&int DataStructures::defaultMapKeyComparison<RakNet::SystemAddress>>::MapNode,&DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&int DataStructures::defaultMapKeyComparison<RakNet::SystemAddress>>::NodeComparisonFunc>::GetIndexFromKey(
               (_DWORD *)this + 90,
               (int)a2,
               &v37,
               DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&int DataStructures::defaultMapKeyComparison<RakNet::SystemAddress>>::NodeComparisonFunc);
    v11 = result;
    if ( !v37 )
    {
      v12 = *((_DWORD *)this + 91);
      v13 = *((_DWORD *)this + 92);
      if ( result < v12 )
      {
        if ( v12 == v13 )
        {
          if ( v12 )
            v22 = 2 * v12;
          else
            v22 = 16;
          *((_DWORD *)this + 92) = v22;
          v23 = 0;
          v24 = sub_33B26E(*((_DWORD *)this + 92));
          v25 = 24;
          v26 = v24;
          v27 = v24;
          while ( v23 < *((_DWORD *)this + 91) )
          {
            v28 = v27;
            v36 = v25;
            v27 += 24;
            v29 = *((_DWORD *)this + 90) + v25 * v23++;
            RakNet::SystemAddress::operator=(v28, v29);
            *(_DWORD *)(v27 - 4) = *(_DWORD *)(v29 + 20);
            v25 = v36;
          }
          sub_33B266(*((void **)this + 90));
          *((_DWORD *)this + 90) = v26;
        }
        v30 = *((_DWORD *)this + 91);
        v31 = 24 * v30;
        while ( 1 )
        {
          v32 = v31 - 24;
          v33 = *((_DWORD *)this + 90);
          if ( v30 == v11 )
            break;
          v34 = v33 + v31;
          v35 = v33 + v32;
          --v30;
          RakNet::SystemAddress::operator=(v33 + v31, v33 + v32);
          v31 = v32;
          *(_DWORD *)(v34 + 20) = *(_DWORD *)(v35 + 20);
        }
        v21 = v33 + 24 * v30;
      }
      else
      {
        if ( v12 == v13 )
        {
          if ( v12 )
            v14 = 2 * v12;
          else
            v14 = 16;
          *((_DWORD *)this + 92) = v14;
          v15 = sub_33B26E(*((_DWORD *)this + 92));
          v16 = v15;
          if ( *((_DWORD *)this + 90) )
          {
            v17 = v15;
            for ( i = 0; i < *((_DWORD *)this + 91); ++i )
            {
              v19 = v17;
              v17 += 24;
              v20 = *((_DWORD *)this + 90) + 24 * i;
              RakNet::SystemAddress::operator=(v19, v20);
              *(_DWORD *)(v17 - 4) = *(_DWORD *)(v20 + 20);
            }
            sub_33B266(*((void **)this + 90));
          }
          *((_DWORD *)this + 90) = v16;
        }
        v21 = *((_DWORD *)this + 90) + 24 * *((_DWORD *)this + 91);
      }
      result = RakNet::SystemAddress::operator=(v21, (int)v43);
      *(_DWORD *)(v21 + 20) = v44;
      ++*((_DWORD *)this + 91);
    }
  }
  return result;
}


// ===== _ZN6RakNet13PacketizedTCP24RemoveFromConnectionListERKNS_13SystemAddressE @ 0x33b984 =====
void __fastcall RakNet::PacketizedTCP::RemoveFromConnectionList(
        RakNet::PacketizedTCP *this,
        const RakNet::SystemAddress *a2)
{
  int IndexFromKey; // r0
  unsigned int v5; // r5
  int v6; // r7
  int v7; // r3
  void *v8; // r6
  int v9; // r0
  int v10; // r6
  unsigned int v11; // r3
  int v12; // r3
  int v13; // r7
  int v14; // r8
  char v15; // [sp+7h] [bp-1h] BYREF

  v15 = HIBYTE(a2);
  if ( !RakNet::SystemAddress::operator==((int)a2, (int)&unk_FA9630) )
  {
    DataStructures::OrderedList<RakNet::SystemAddress,DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&int DataStructures::defaultMapKeyComparison<RakNet::SystemAddress>>::MapNode,&DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&int DataStructures::defaultMapKeyComparison<RakNet::SystemAddress>>::NodeComparisonFunc>::GetIndexFromKey(
      (_DWORD *)this + 90,
      (int)a2,
      &v15,
      DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&int DataStructures::defaultMapKeyComparison<RakNet::SystemAddress>>::NodeComparisonFunc);
    if ( v15 )
    {
      IndexFromKey = DataStructures::OrderedList<RakNet::SystemAddress,DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&int DataStructures::defaultMapKeyComparison<RakNet::SystemAddress>>::MapNode,&DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&int DataStructures::defaultMapKeyComparison<RakNet::SystemAddress>>::NodeComparisonFunc>::GetIndexFromKey(
                       (_DWORD *)this + 90,
                       (int)a2,
                       &v15,
                       DataStructures::Map<RakNet::SystemAddress,DataStructures::ByteQueue *,&int DataStructures::defaultMapKeyComparison<RakNet::SystemAddress>>::NodeComparisonFunc);
      v5 = IndexFromKey;
      if ( IndexFromKey != -1 )
      {
        v6 = 24 * IndexFromKey;
        v7 = *((_DWORD *)this + 90) + 24 * IndexFromKey;
        v8 = *(void **)(v7 + 20);
        if ( v8 )
        {
          DataStructures::ByteQueue::~ByteQueue(*(DataStructures::ByteQueue **)(v7 + 20));
          operator delete(v8);
        }
        if ( v5 < *((_DWORD *)this + 91) )
        {
          v9 = v6;
          while ( 1 )
          {
            v10 = v9 + 24;
            v11 = *((_DWORD *)this + 91) - 1;
            if ( v5 >= v11 )
              break;
            v12 = *((_DWORD *)this + 90);
            ++v5;
            v13 = v12 + v9;
            v14 = v12 + v10;
            RakNet::SystemAddress::operator=(v12 + v9, v12 + v10);
            v9 = v10;
            *(_DWORD *)(v13 + 20) = *(_DWORD *)(v14 + 20);
          }
          *((_DWORD *)this + 91) = v11;
        }
        *((_BYTE *)this + 396) = 0;
      }
    }
  }
}


// ===== _ZN6RakNet13PacketizedTCP15CloseConnectionENS_13SystemAddressE @ 0x33ba3c =====
int RakNet::PacketizedTCP::CloseConnection(RakNet::PacketizedTCP *a1, ...)
{
  unsigned int i; // r5
  int v3; // lr
  int v5; // [sp+8h] [bp-30h]
  int v6; // [sp+Ch] [bp-2Ch]
  int v7; // [sp+2Ch] [bp-Ch] BYREF
  va_list va; // [sp+2Ch] [bp-Ch]
  int v9; // [sp+30h] [bp-8h]
  int v10; // [sp+34h] [bp-4h]
  int v11; // [sp+38h] [bp+0h]
  int v12; // [sp+3Ch] [bp+4h]
  va_list va1; // [sp+40h] [bp+8h] BYREF

  va_start(va1, a1);
  va_start(va, a1);
  v7 = va_arg(va1, _DWORD);
  v9 = va_arg(va1, _DWORD);
  v10 = va_arg(va1, _DWORD);
  v11 = va_arg(va1, _DWORD);
  v12 = va_arg(va1, _DWORD);
  v5 = v9;
  v6 = v10;
  RakNet::PacketizedTCP::RemoveFromConnectionList(a1, (const RakNet::SystemAddress *)va);
  for ( i = 0; i < *((_DWORD *)a1 + 84); ++i )
  {
    v3 = *(_DWORD *)(*((_DWORD *)a1 + 83) + 4 * i);
    (*(void (__fastcall **)(int, int *, int, int, _DWORD, _DWORD, _DWORD, int))(*(_DWORD *)v3 + 32))(
      v3,
      (int *)va,
      dword_FA9648,
      dword_FA964C,
      *(_DWORD *)&word_FA9650,
      *(_DWORD *)&algn_FA9652[2],
      0,
      v6);
  }
  return RakNet::TCPInterface::CloseConnection((int)a1, v7, v9, v10, v11, v12, v5);
}


// ===== _ZN6RakNet13PacketizedTCP25PushNotificationsToQueuesEv @ 0x33bab4 =====
int __fastcall RakNet::PacketizedTCP::PushNotificationsToQueues(RakNet::PacketizedTCP *this)
{
  unsigned int i; // r7
  int v3; // lr
  unsigned int v4; // r7
  int v5; // r3
  int v6; // r0
  int result; // r0
  unsigned int v8; // r6
  unsigned int j; // r7
  int v10; // lr
  int v11; // lr
  _BYTE v12[20]; // [sp+14h] [bp-54h] BYREF
  _BYTE v13[24]; // [sp+28h] [bp-40h] BYREF
  _BYTE v14[36]; // [sp+40h] [bp-28h] BYREF

  RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)v12);
  RakNet::TCPInterface::HasNewIncomingConnection((RakNet::TCPInterface *)v13, (int)this);
  RakNet::SystemAddress::operator=((int)v12, (int)v13);
  if ( RakNet::SystemAddress::operator!=((int)v12, (int)&unk_FA9630) )
  {
    DataStructures::Queue<RakNet::SystemAddress>::Push((int *)this + 100, (int)v12);
    RakNet::PacketizedTCP::AddToConnectionList(this, (const RakNet::SystemAddress *)v12);
    for ( i = 0; i < *((_DWORD *)this + 84); ++i )
    {
      v3 = *(_DWORD *)(*((_DWORD *)this + 83) + 4 * i);
      (*(void (__fastcall **)(int, _BYTE *, int, int, _DWORD, _DWORD, int))(*(_DWORD *)v3 + 36))(
        v3,
        v12,
        dword_FA9648,
        dword_FA964C,
        *(_DWORD *)&word_FA9650,
        *(_DWORD *)&algn_FA9652[2],
        1);
    }
  }
  RakNet::TCPInterface::HasFailedConnectionAttempt((RakNet::TCPInterface *)v13, (int)this);
  RakNet::SystemAddress::operator=((int)v12, (int)v13);
  if ( RakNet::SystemAddress::operator!=((int)v12, (int)&unk_FA9630) )
  {
    v4 = 0;
    DataStructures::Queue<RakNet::SystemAddress>::Push((int *)this + 108, (int)v12);
    while ( v4 < *((_DWORD *)this + 84) )
    {
      RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)v13);
      RakNet::RakNetGUID::RakNetGUID((int)v14);
      RakNet::SystemAddress::operator=((int)v13, (int)v12);
      v5 = *((_DWORD *)this + 83);
      memset(&v14[16], 0, 12);
      v6 = *(_DWORD *)(v5 + 4 * v4++);
      (*(void (__fastcall **)(int, _BYTE *, _DWORD))(*(_DWORD *)v6 + 40))(v6, v13, 0);
    }
  }
  RakNet::TCPInterface::HasLostConnection((RakNet::TCPInterface *)v13, (int)this);
  RakNet::SystemAddress::operator=((int)v12, (int)v13);
  if ( RakNet::SystemAddress::operator!=((int)v12, (int)&unk_FA9630) )
  {
    DataStructures::Queue<RakNet::SystemAddress>::Push((int *)this + 104, (int)v12);
    RakNet::PacketizedTCP::RemoveFromConnectionList(this, (const RakNet::SystemAddress *)v12);
    for ( j = 0; j < *((_DWORD *)this + 84); ++j )
    {
      v10 = *(_DWORD *)(*((_DWORD *)this + 83) + 4 * j);
      (*(void (__fastcall **)(int, _BYTE *, int, int, _DWORD, _DWORD, int))(*(_DWORD *)v10 + 32))(
        v10,
        v12,
        dword_FA9648,
        dword_FA964C,
        *(_DWORD *)&word_FA9650,
        *(_DWORD *)&algn_FA9652[2],
        1);
    }
  }
  RakNet::TCPInterface::HasCompletedConnectionAttempt((RakNet::TCPInterface *)v13, (int)this);
  RakNet::SystemAddress::operator=((int)v12, (int)v13);
  result = RakNet::SystemAddress::operator!=((int)v12, (int)&unk_FA9630);
  if ( result )
  {
    DataStructures::Queue<RakNet::SystemAddress>::Push((int *)this + 112, (int)v12);
    v8 = 0;
    result = RakNet::PacketizedTCP::AddToConnectionList(this, (const RakNet::SystemAddress *)v12);
    while ( v8 < *((_DWORD *)this + 84) )
    {
      v11 = *(_DWORD *)(*((_DWORD *)this + 83) + 4 * v8++);
      result = (*(int (__fastcall **)(int, _BYTE *, int, int, _DWORD, _DWORD, int))(*(_DWORD *)v11 + 36))(
                 v11,
                 v12,
                 dword_FA9648,
                 dword_FA964C,
                 *(_DWORD *)&word_FA9650,
                 *(_DWORD *)&algn_FA9652[2],
                 1);
    }
  }
  return result;
}


