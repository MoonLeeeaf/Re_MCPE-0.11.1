// ===== _ZN6RakNet7RakPeer16SendBufferedListEPPKcPKii14PacketPriority17PacketReliabilitycNS_13AddressOrGUIDEbNS0_18RemoteSystemStruct11ConnectModeEj @ 0x32c4a8 =====
int __fastcall RakNet::RakPeer::SendBufferedList(
        int result,
        int a2,
        int *a3,
        int a4,
        int a5,
        int a6,
        char a7,
        const RakNet::AddressOrGUID *a8,
        char a9,
        int a10,
        int a11)
{
  RakNet::RakPeer *v12; // r6
  int v14; // r3
  int v15; // r4
  int v16; // r2
  int v17; // r5
  int *v18; // r12
  int v19; // r7
  int v20; // r3
  size_t v21; // lr
  int v22; // t1
  int v23; // r0
  int v24; // r7
  int v25; // [sp+0h] [bp-24h]
  int *v26; // [sp+4h] [bp-20h]

  v12 = (RakNet::RakPeer *)result;
  v14 = 0;
  v15 = 0;
  while ( v14 < a4 )
  {
    v16 = a3[v14++];
    if ( v16 > 0 )
      v15 += v16;
  }
  if ( v15 )
  {
    v17 = rakMalloc_Ex(
            v15,
            "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/RakPeer.cpp",
            3870);
    if ( v17 )
    {
      v18 = a3;
      v19 = 0;
      v20 = 0;
      while ( v19 < a4 )
      {
        v22 = *v18++;
        v21 = v22;
        if ( v22 > 0 )
        {
          v25 = v20;
          v26 = v18;
          memcpy((void *)(v17 + v20), *(const void **)(a2 + 4 * v19), v21);
          v18 = v26;
          v20 = v25 + *(v26 - 1);
        }
        ++v19;
      }
      if ( a9 || !RakNet::RakPeer::IsLoopbackAddress(v12, a8, 1) )
      {
        v23 = DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::BufferedCommandStruct>::Allocate(
                (int)v12 + 688,
                (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-"
                     "deps/raknet/RakPeer.cpp",
                3892);
        *(_DWORD *)(v23 + 4) = a5;
        v24 = v23;
        v23 += 32;
        *(_DWORD *)(v23 + 44) = v17;
        *(_DWORD *)(v23 - 32) = 8 * v15;
        *(_DWORD *)(v23 - 24) = a6;
        *(_BYTE *)(v23 - 20) = a7;
        *(_QWORD *)(v23 - 16) = *(_QWORD *)a8;
        *(_WORD *)(v23 - 8) = *((_WORD *)a8 + 4);
        RakNet::SystemAddress::operator=(v23, (int)a8 + 16);
        *(_BYTE *)(v24 + 56) = a9;
        *(_DWORD *)(v24 + 60) = a10;
        *(_DWORD *)(v24 + 104) = a11;
        *(_DWORD *)(v24 + 108) = 0;
        result = DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::BufferedCommandStruct>::Push(
                   (int)v12 + 688,
                   v24);
        if ( !a5 )
          return RakNet::SignaledEvent::SetEvent((RakNet::RakPeer *)((char *)v12 + 1156));
      }
      else
      {
        (*(void (__fastcall **)(RakNet::RakPeer *, int, int))(*(_DWORD *)v12 + 84))(v12, v17, v15);
        return rakFree_Ex(
                 v17,
                 "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps"
                 "/raknet/RakPeer.cpp",
                 3888);
      }
    }
    else
    {
      return notifyOutOfMemory(
               "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/r"
               "aknet/RakPeer.cpp",
               3873);
    }
  }
  return result;
}


// ===== _ZN6RakNet7RakPeer8SendListEPPKcPKii14PacketPriority17PacketReliabilitycNS_13AddressOrGUIDEbj @ 0x32c624 =====
int __fastcall RakNet::RakPeer::SendList(
        int a1,
        int a2,
        int *a3,
        int a4,
        int a5,
        int a6,
        char a7,
        RakNet::AddressOrGUID *a8,
        char a9,
        int a10)
{
  int v14; // r5
  int result; // r0
  _BYTE v16[44]; // [sp+28h] [bp-34h] BYREF

  v14 = a10;
  if ( !a2 )
    return 0;
  if ( !a3 )
    return 0;
  result = *(_DWORD *)(a1 + 564);
  if ( result )
  {
    if ( *(_BYTE *)(a1 + 8) )
    {
      return 0;
    }
    else if ( a4 )
    {
      if ( a9 || !RakNet::AddressOrGUID::IsUndefined(a8) )
      {
        if ( !a10 )
          v14 = (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 76))(a1);
        RakNet::AddressOrGUID::AddressOrGUID((RakNet::AddressOrGUID *)v16, a8);
        RakNet::RakPeer::SendBufferedList(a1, a2, a3, a4, a5, a6, a7, (const RakNet::AddressOrGUID *)v16, a9, 0, v14);
        return v14;
      }
      else
      {
        return 0;
      }
    }
    else
    {
      return 0;
    }
  }
  return result;
}


// ===== _ZN6RakNet7RakPeer9GetSocketENS_13SystemAddressE @ 0x32c7e4 =====
_DWORD *RakNet::RakPeer::GetSocket(_DWORD *a1, int a2, ...)
{
  int v3; // r8
  int v5; // r6
  RakNet *v6; // r0
  __suseconds_t v7; // r1
  int v8; // r2
  unsigned __int64 TimeMS; // r0
  int v10; // r2
  unsigned int v11; // r8
  int v12; // r3
  int *v13; // r5
  _DWORD *v15; // [sp+4h] [bp-2Ch] BYREF
  int v16; // [sp+8h] [bp-28h]
  int v17; // [sp+Ch] [bp-24h]
  int v18; // [sp+28h] [bp-8h] BYREF
  va_list va; // [sp+28h] [bp-8h]
  va_list va1; // [sp+2Ch] [bp-4h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v18 = va_arg(va1, _DWORD);
  v3 = a2 + 688;
  v5 = DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::BufferedCommandStruct>::Allocate(
         a2 + 688,
         (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/ra"
              "knet/RakPeer.cpp",
         2569);
  *(_DWORD *)(v5 + 108) = 2;
  RakNet::AddressOrGUID::operator=(v5 + 16, (int)va);
  *(_DWORD *)(v5 + 76) = 0;
  v6 = (RakNet *)DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::BufferedCommandStruct>::Push(v3, v5);
  TimeMS = RakNet::GetTimeMS(v6, v7, v8);
  v17 = 0;
  v15 = 0;
  v16 = 0;
  v11 = TimeMS + 1000;
  do
  {
    if ( (unsigned int)RakNet::GetTimeMS((RakNet *)TimeMS, SHIDWORD(TimeMS), v10) >= v11 )
      goto LABEL_6;
    v12 = *(unsigned __int8 *)(a2 + 9);
    if ( !*(_BYTE *)(a2 + 9) )
      goto LABEL_7;
    RakSleep(0);
    LODWORD(TimeMS) = DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::SocketQueryOutput>::Pop(a2 + 776);
    v13 = (int *)TimeMS;
  }
  while ( !(_DWORD)TimeMS );
  DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket>>::operator=((int *)&v15, (_DWORD *)TimeMS);
  sub_329688(v13);
  DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::SocketQueryOutput>::Deallocate(
    (_DWORD *)(a2 + 776),
    v13,
    (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/RakPeer.cpp",
    2591);
  if ( !v16 )
  {
LABEL_6:
    v12 = 0;
LABEL_7:
    *a1 = v12;
    a1[1] = v12;
    goto LABEL_9;
  }
  RakNet::RakNetSmartPtr<RakNet::RakNetSocket>::RakNetSmartPtr(a1, v15);
LABEL_9:
  DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket>>::~List((int *)&v15);
  return a1;
}


// ===== _ZN6RakNet7RakPeer10GetSocketsERN14DataStructures4ListINS_14RakNetSmartPtrINS_12RakNetSocketEEEEE @ 0x32c8a0 =====
int __fastcall RakNet::RakPeer::GetSockets(int a1, int *a2)
{
  int v4; // r4
  int *v5; // r0
  int *v6; // r4
  _DWORD v8[2]; // [sp+0h] [bp-8h] BYREF

  sub_329688(a2);
  v4 = DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::BufferedCommandStruct>::Allocate(
         a1 + 688,
         (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/ra"
              "knet/RakPeer.cpp",
         2607);
  *(_DWORD *)(v4 + 108) = 2;
  RakNet::AddressOrGUID::operator=(v4 + 16, (int)dword_FA5F68);
  *(_DWORD *)(v4 + 76) = 0;
  DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::BufferedCommandStruct>::Push(a1 + 688, v4);
  v8[0] = 0;
  v8[1] = 0;
  while ( *(_BYTE *)(a1 + 9) )
  {
    RakSleep(0);
    v5 = (int *)DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::SocketQueryOutput>::Pop(a1 + 776);
    v6 = v5;
    if ( v5 )
    {
      DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket>>::operator=(a2, v5);
      sub_329688(v6);
      DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::SocketQueryOutput>::Deallocate(
        (_DWORD *)(a1 + 776),
        v6,
        (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/RakPeer.cpp",
        2628);
      return RakNet::RakNetSmartPtr<RakNet::RakNetSocket>::~RakNetSmartPtr((int)v8);
    }
  }
  return RakNet::RakNetSmartPtr<RakNet::RakNetSocket>::~RakNetSmartPtr((int)v8);
}


// ===== _ZN6RakNet7RakPeer22ClearSocketQueryOutputEv @ 0x32c9d0 =====
int __fastcall RakNet::RakPeer::ClearSocketQueryOutput(RakNet::RakPeer *this)
{
  return DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::SocketQueryOutput>::Clear(
           (int)this + 776,
           (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/"
                "raknet/RakPeer.cpp",
           4071);
}


// ===== _ZN6RakNet7RakPeer12SendBufferedEPKcj14PacketPriority17PacketReliabilitycNS_13AddressOrGUIDEbNS0_18RemoteSystemStruct11ConnectModeEj @ 0x32caec =====
int __fastcall RakNet::RakPeer::SendBuffered(
        int a1,
        const void *a2,
        int a3,
        int a4,
        int a5,
        char a6,
        int a7,
        char a8,
        int a9,
        int a10)
{
  unsigned int v11; // r6
  int v14; // r4
  void *v15; // r0
  int result; // r0
  unsigned int n; // [sp+4h] [bp-20h]

  v11 = a1 + 688;
  n = (unsigned int)(a3 + 7) >> 3;
  v14 = DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::BufferedCommandStruct>::Allocate(
          a1 + 688,
          (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/r"
               "aknet/RakPeer.cpp",
          3828);
  v15 = (void *)rakMalloc_Ex(
                  n,
                  "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-dep"
                  "s/raknet/RakPeer.cpp",
                  3829);
  *(_DWORD *)(v14 + 76) = v15;
  if ( v15 )
  {
    memcpy(v15, a2, n);
    *(_DWORD *)v14 = a3;
    *(_DWORD *)(v14 + 4) = a4;
    *(_DWORD *)(v14 + 8) = a5;
    *(_BYTE *)(v14 + 12) = a6;
    *(_QWORD *)(v14 + 16) = *(_QWORD *)a7;
    *(_WORD *)(v14 + 24) = *(_WORD *)(a7 + 8);
    RakNet::SystemAddress::operator=(v14 + 32, a7 + 16);
    *(_BYTE *)(v14 + 56) = a8;
    *(_DWORD *)(v14 + 60) = a9;
    *(_DWORD *)(v14 + 104) = a10;
    *(_DWORD *)(v14 + 108) = 0;
    result = DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::BufferedCommandStruct>::Push(v11, v14);
    if ( !a4 )
      return RakNet::SignaledEvent::SetEvent((RakNet::SignaledEvent *)(a1 + 1156));
  }
  else
  {
    notifyOutOfMemory(
      "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/RakPeer.cpp",
      3832);
    return DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::BufferedCommandStruct>::Deallocate(
             v11,
             v14,
             (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-dep"
                  "s/raknet/RakPeer.cpp",
             3833);
  }
  return result;
}


// ===== _ZN6RakNet7RakPeer4SendEPKci14PacketPriority17PacketReliabilitycNS_13AddressOrGUIDEbj @ 0x32cbec =====
int __fastcall RakNet::RakPeer::Send(
        pthread_mutex_t *this,
        const void *a2,
        int a3,
        int a4,
        int a5,
        char a6,
        RakNet::AddressOrGUID *a7,
        char a8,
        int a9)
{
  int v13; // r4
  char v15; // [sp+20h] [bp-3Ch] BYREF
  int v16; // [sp+21h] [bp-3Bh]
  _BYTE v17[44]; // [sp+28h] [bp-34h] BYREF

  v13 = a9;
  if ( !a2 )
    return 0;
  if ( a3 < 0 )
    return 0;
  if ( !*((_DWORD *)this + 141) )
    return 0;
  if ( this->__size[8] )
    return 0;
  if ( !a8 && RakNet::AddressOrGUID::IsUndefined(a7) )
    return 0;
  if ( !a9 )
    v13 = (*(int (__fastcall **)(pthread_mutex_t *))(this->__lock + 76))(this);
  if ( !a8 && RakNet::RakPeer::IsLoopbackAddress((RakNet::RakPeer *)this, a7, 1) )
  {
    (*(void (__fastcall **)(pthread_mutex_t *, const void *, int))(this->__lock + 84))(this, a2, a3);
    if ( a5 > 4 )
    {
      v15 = 14;
      RakNet::SimpleMutex::Lock(this + 51);
      v16 = *((_DWORD *)this + 307);
      RakNet::SimpleMutex::Unlock(this + 51);
      (*(void (__fastcall **)(pthread_mutex_t *, char *, int))(this->__lock + 84))(this, &v15, 5);
    }
  }
  else
  {
    RakNet::AddressOrGUID::AddressOrGUID((RakNet::AddressOrGUID *)v17, a7);
    RakNet::RakPeer::SendBuffered((int)this, a2, 8 * a3, a4, a5, a6, (int)v17, a8, 0, v13);
  }
  return v13;
}


// ===== _ZN6RakNet7RakPeer4SendEPKNS_9BitStreamE14PacketPriority17PacketReliabilitycNS_13AddressOrGUIDEbj @ 0x32ccec =====
unsigned int __fastcall RakNet::RakPeer::Send(
        pthread_mutex_t *this,
        int *a2,
        int a3,
        int a4,
        char a5,
        RakNet::AddressOrGUID *a6,
        char a7,
        int a8)
{
  unsigned int result; // r0
  int v13; // r5
  int v14; // [sp+18h] [bp-44h]
  const void *v15; // [sp+1Ch] [bp-40h]
  char v16; // [sp+20h] [bp-3Ch] BYREF
  int v17; // [sp+21h] [bp-3Bh]
  _BYTE v18[44]; // [sp+28h] [bp-34h] BYREF

  result = (unsigned int)(*a2 + 7) >> 3;
  v13 = a8;
  if ( result )
  {
    result = *((_DWORD *)this + 141);
    if ( result )
    {
      if ( this->__size[8] )
      {
        return 0;
      }
      else if ( !a7 && RakNet::AddressOrGUID::IsUndefined(a6) )
      {
        return 0;
      }
      else
      {
        if ( !a8 )
          v13 = (*(int (__fastcall **)(pthread_mutex_t *))(this->__lock + 76))(this);
        if ( !a7 && RakNet::RakPeer::IsLoopbackAddress((RakNet::RakPeer *)this, a6, 1) )
        {
          (*(void (__fastcall **)(pthread_mutex_t *, int, unsigned int))(this->__lock + 84))(
            this,
            a2[3],
            (unsigned int)(*a2 + 7) >> 3);
          if ( a4 > 4 )
          {
            v16 = 14;
            RakNet::SimpleMutex::Lock(this + 51);
            v17 = *((_DWORD *)this + 307);
            RakNet::SimpleMutex::Unlock(this + 51);
            (*(void (__fastcall **)(pthread_mutex_t *, char *, int))(this->__lock + 84))(this, &v16, 5);
          }
        }
        else
        {
          v15 = (const void *)a2[3];
          v14 = *a2;
          RakNet::AddressOrGUID::AddressOrGUID((RakNet::AddressOrGUID *)v18, a6);
          RakNet::RakPeer::SendBuffered((int)this, v15, v14, a3, a4, a5, (int)v18, a7, 0, v13);
        }
        return v13;
      }
    }
  }
  return result;
}


// ===== _ZN6RakNet7RakPeer24NotifyAndFlagForShutdownENS_13SystemAddressEbh14PacketPriority @ 0x32cde8 =====
int RakNet::RakPeer::NotifyAndFlagForShutdown(int a1, ...)
{
  const void *v2; // r9
  int v3; // r8
  RakNet::AddressOrGUID *v4; // r0
  __suseconds_t v5; // r1
  int v6; // r2
  unsigned __int64 TimeUS; // r0
  int result; // r0
  unsigned __int8 v9; // [sp+37h] [bp-145h] BYREF
  _BYTE v10[40]; // [sp+38h] [bp-144h] BYREF
  _DWORD v11[69]; // [sp+60h] [bp-11Ch] BYREF
  int varg_r1; // [sp+1A4h] [bp+28h] BYREF
  va_list varg_r1a; // [sp+1A4h] [bp+28h]
  int varg_r2; // [sp+1A8h] [bp+2Ch]
  int varg_r3; // [sp+1ACh] [bp+30h]
  int v16; // [sp+1B0h] [bp+34h]
  int v17; // [sp+1B4h] [bp+38h]
  int v18; // [sp+1B8h] [bp+3Ch]
  int v19; // [sp+1BCh] [bp+40h]
  int v20; // [sp+1C0h] [bp+44h]
  va_list va1; // [sp+1C4h] [bp+48h] BYREF

  va_start(va1, a1);
  va_start(varg_r1a, a1);
  varg_r1 = va_arg(va1, _DWORD);
  varg_r2 = va_arg(va1, _DWORD);
  varg_r3 = va_arg(va1, _DWORD);
  v16 = va_arg(va1, _DWORD);
  v17 = va_arg(va1, _DWORD);
  v18 = va_arg(va1, _DWORD);
  v19 = va_arg(va1, _DWORD);
  v20 = va_arg(va1, _DWORD);
  RakNet::BitStream::BitStream((RakNet::BitStream *)v11, 1u);
  v9 = 21;
  RakNet::BitStream::Write<unsigned char>((RakNet::BitStream *)v11, &v9);
  v2 = (const void *)v11[3];
  v3 = v11[0];
  if ( (_BYTE)v18 )
  {
    v4 = RakNet::AddressOrGUID::AddressOrGUID((RakNet::AddressOrGUID *)v10, (const RakNet::SystemAddress *)varg_r1a);
    TimeUS = RakNet::GetTimeUS((__time_t)v4, v5, v6);
    RakNet::RakPeer::SendImmediate(a1, (int)v2, v3, v20, 3, v19, (int)v10, 0, 0, TimeUS, 0);
    *((_DWORD *)RakNet::RakPeer::GetRemoteSystemFromSystemAddress(a1, varg_r1, varg_r2, varg_r3, v16, v17, 1, 1) + 1152) = 1;
  }
  else
  {
    RakNet::AddressOrGUID::AddressOrGUID((RakNet::AddressOrGUID *)v10, (const RakNet::SystemAddress *)varg_r1a);
    RakNet::RakPeer::SendBuffered(a1, v2, v3, v20, 3, v19, (int)v10, 0, 1, 0);
  }
  RakNet::BitStream::~BitStream((RakNet::BitStream *)v11);
  return result;
}


// ===== _ZN6RakNet7RakPeer23CloseConnectionInternalERKNS_13AddressOrGUIDEbbh14PacketPriority @ 0x32cecc =====
void __fastcall RakNet::RakPeer::CloseConnectionInternal(
        RakNet::RakPeer *a1,
        RakNet::AddressOrGUID *this,
        int a3,
        int a4,
        unsigned __int8 a5,
        int a6)
{
  char *v10; // r1
  int RemoteSystemIndex; // r0
  int v12; // r5
  int v13; // r0
  int v14; // r5
  _DWORD v15[5]; // [sp+1Ch] [bp-30h] BYREF
  _BYTE v16[20]; // [sp+30h] [bp-1Ch] BYREF

  if ( !RakNet::AddressOrGUID::IsUndefined(this) && *((_DWORD *)a1 + 141) && !*((_BYTE *)a1 + 8) )
  {
    RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)v15);
    if ( RakNet::SystemAddress::operator!=((int)this + 16, (int)dword_FA5F68) )
    {
      v10 = (char *)this + 16;
    }
    else
    {
      (*(void (__fastcall **)(_BYTE *, RakNet::RakPeer *, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)a1 + 208))(
        v16,
        a1,
        *(_DWORD *)this,
        *((_DWORD *)this + 1),
        *((_DWORD *)this + 2),
        *((_DWORD *)this + 3));
      v10 = v16;
    }
    RakNet::SystemAddress::operator=((int)v15, (int)v10);
    if ( RakNet::SystemAddress::operator!=((int)v15, (int)dword_FA5F68) )
    {
      if ( !a4 )
      {
        if ( !a3 )
          goto LABEL_17;
LABEL_11:
        RakNet::RakPeer::NotifyAndFlagForShutdown((int)a1, v15[0], v15[1], v15[2], v15[3], v15[4], a4, a5, a6);
        return;
      }
      RakNet::SystemAddress::FixForIPVersion(
        (RakNet::SystemAddress *)v15,
        (const RakNet::SystemAddress *)(**((_DWORD **)a1 + 208) + 8));
      if ( a3 )
        goto LABEL_11;
    }
    else
    {
      if ( a3 )
        goto LABEL_11;
      if ( !a4 )
      {
LABEL_17:
        v14 = DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::BufferedCommandStruct>::Allocate(
                (int)a1 + 688,
                (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-"
                     "deps/raknet/RakPeer.cpp",
                3813);
        *(_DWORD *)(v14 + 108) = 1;
        RakNet::AddressOrGUID::operator=(v14 + 16, (int)v15);
        *(_DWORD *)(v14 + 76) = 0;
        *(_BYTE *)(v14 + 12) = a5;
        *(_DWORD *)(v14 + 4) = a6;
        DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::BufferedCommandStruct>::Push((int)a1 + 688, v14);
        return;
      }
    }
    RemoteSystemIndex = RakNet::RakPeer::GetRemoteSystemIndex(a1, (const RakNet::SystemAddress *)v15);
    if ( RemoteSystemIndex != -1 )
    {
      v12 = 4616 * RemoteSystemIndex;
      if ( *(_BYTE *)(*((_DWORD *)a1 + 141) + 4616 * RemoteSystemIndex) )
      {
        RakNet::RakPeer::RemoveFromActiveSystemList((int)a1, (const RakNet::SystemAddress *)v15);
        *(_BYTE *)(*((_DWORD *)a1 + 141) + v12) = 0;
        v13 = *((_DWORD *)a1 + 141) + v12 + 4576;
        *(_QWORD *)v13 = *(_QWORD *)&dword_FA5F80;
        *(_WORD *)(v13 + 8) = word_FA5F88;
        RakNet::ReliabilityLayer::Reset(
          (RakNet::ReliabilityLayer *)(*((_DWORD *)a1 + 141) + v12 + 248),
          0,
          *(_DWORD *)(*((_DWORD *)a1 + 141) + v12 + 4592),
          0);
        RakNet::RakNetSmartPtr<RakNet::RakNetSocket>::SetNull(v12 + *((_DWORD *)a1 + 141) + 4596);
      }
    }
  }
}


// ===== _ZN6RakNet7RakPeer15CloseConnectionENS_13AddressOrGUIDEbh14PacketPriority @ 0x32d078 =====
void __fastcall RakNet::RakPeer::CloseConnection(RakNet::RakPeer *a1, _DWORD *a2, int a3, unsigned __int8 a4, int a5)
{
  int (__fastcall *v8)(RakNet::RakPeer *, int *); // r4
  _DWORD *v9; // r10
  Packet *v10; // r4
  _DWORD *v11; // r0
  int v12; // r1
  int v13; // r2
  int v14; // r3
  __int16 v15; // r0
  int v16; // [sp+8h] [bp-30h] BYREF
  int v17; // [sp+Ch] [bp-2Ch]
  int v18; // [sp+10h] [bp-28h]
  int v19; // [sp+14h] [bp-24h]
  int v20; // [sp+18h] [bp-20h]

  RakNet::RakPeer::CloseConnectionInternal(a1, (RakNet::AddressOrGUID *)a2, a3, 0, a4, a5);
  if ( !a3 )
  {
    v8 = *(int (__fastcall **)(RakNet::RakPeer *, int *))(*(_DWORD *)a1 + 112);
    RakNet::AddressOrGUID::AddressOrGUID((RakNet::AddressOrGUID *)&v16, (const RakNet::AddressOrGUID *)a2);
    if ( v8(a1, &v16) == 2 )
    {
      v9 = a2 + 4;
      v10 = (Packet *)RakNet::RakPeer::AllocPacket(
                        a1,
                        1u,
                        "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../s"
                        "rc-deps/raknet/RakPeer.cpp",
                        1467);
      **((_BYTE **)v10 + 12) = 22;
      if ( RakNet::RakNetGUID::operator==(a2, &dword_FA5F80) )
        v11 = (_DWORD *)(*(int (__fastcall **)(RakNet::RakPeer *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)a1 + 204))(
                          a1,
                          *v9,
                          a2[5],
                          a2[6],
                          a2[7],
                          a2[8]);
      else
        v11 = a2;
      *((_QWORD *)v10 + 3) = *(_QWORD *)v11;
      *((_WORD *)v10 + 16) = *((_WORD *)v11 + 4);
      if ( RakNet::SystemAddress::operator==((int)(a2 + 4), (int)dword_FA5F68) )
      {
        (*(void (__fastcall **)(int *, RakNet::RakPeer *, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)a1 + 208))(
          &v16,
          a1,
          *a2,
          a2[1],
          a2[2],
          a2[3]);
      }
      else
      {
        v12 = a2[5];
        v13 = a2[6];
        v14 = a2[7];
        v16 = *v9;
        v17 = v12;
        v18 = v13;
        v19 = v14;
        v20 = a2[8];
      }
      RakNet::SystemAddress::operator=((int)v10, (int)&v16);
      v15 = (*(int (__fastcall **)(RakNet::RakPeer *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, int, int, int, int, int))(*(_DWORD *)a1 + 120))(
              a1,
              *(_DWORD *)v10,
              *((_DWORD *)v10 + 1),
              *((_DWORD *)v10 + 2),
              *((_DWORD *)v10 + 3),
              *((_DWORD *)v10 + 4),
              v16,
              v17,
              v18,
              v19,
              v20);
      *((_BYTE *)v10 + 53) = 1;
      *((_WORD *)v10 + 9) = v15;
      *((_WORD *)v10 + 16) = v15;
      RakNet::RakPeer::AddPacketToProducer(a1, v10);
    }
  }
}


// ===== _ZN6RakNet7RakPeer21ClearBufferedCommandsEv @ 0x32d258 =====
int __fastcall RakNet::RakPeer::ClearBufferedCommands(RakNet::RakPeer *this)
{
  char *i; // r7
  int v3; // r5
  int v4; // r0

  for ( i = (char *)this + 688;
        ;
        DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::BufferedCommandStruct>::Deallocate(
          (unsigned int)i,
          v3,
          (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/r"
               "aknet/RakPeer.cpp",
          4053) )
  {
    RakNet::SimpleMutex::Lock((pthread_mutex_t *)((char *)this + 728));
    if ( *((_DWORD *)this + 179) == *((_DWORD *)this + 180) )
      break;
    v3 = DataStructures::Queue<RakNet::RakPeer::BufferedCommandStruct *>::Pop((_DWORD *)this + 178);
    RakNet::SimpleMutex::Unlock((pthread_mutex_t *)((char *)this + 728));
    if ( !v3 )
      return DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::BufferedCommandStruct>::Clear(
               (unsigned int)i,
               (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-d"
                    "eps/raknet/RakPeer.cpp",
               4055);
    v4 = *(_DWORD *)(v3 + 76);
    if ( v4 )
      rakFree_Ex(
        v4,
        "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/RakPeer.cpp",
        4051);
  }
  RakNet::SimpleMutex::Unlock((pthread_mutex_t *)((char *)this + 728));
  return DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::BufferedCommandStruct>::Clear(
           (unsigned int)i,
           (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/"
                "raknet/RakPeer.cpp",
           4055);
}


// ===== _ZN6RakNet7RakPeer20ClearBufferedPacketsEv @ 0x32d4a8 =====
int __fastcall RakNet::RakPeer::ClearBufferedPackets(RakNet::RakPeer *this)
{
  char *v1; // r6
  pthread_mutex_t *v2; // r5
  int v4; // r7

  v1 = (char *)this + 732;
  v2 = (pthread_mutex_t *)((char *)this + 772);
  while ( 1 )
  {
    RakNet::SimpleMutex::Lock(v2);
    if ( *((_DWORD *)this + 190) == *((_DWORD *)this + 191) )
      break;
    v4 = DataStructures::Queue<RakNet::RakPeer::RecvFromStruct *>::Pop((_DWORD *)this + 189);
    RakNet::SimpleMutex::Unlock(v2);
    if ( !v4 )
      return DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::RecvFromStruct>::Clear(
               (unsigned int)v1,
               (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-d"
                    "eps/raknet/RakPeer.cpp",
               4066);
    DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::RecvFromStruct>::Deallocate(
      (unsigned int)v1,
      v4,
      (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/RakPeer.cpp",
      4064);
  }
  RakNet::SimpleMutex::Unlock(v2);
  return DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::RecvFromStruct>::Clear(
           (unsigned int)v1,
           (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/"
                "raknet/RakPeer.cpp",
           4066);
}


// ===== _ZN6RakNet7RakPeer7StartupEtPNS_16SocketDescriptorEji @ 0x32d914 =====
int __fastcall RakNet::RakPeer::Startup(
        RakNet::RakPeer *this,
        unsigned int a2,
        RakNet::SocketDescriptor *a3,
        unsigned int a4,
        RakNet::SystemAddress *a5)
{
  *((_DWORD *)this + 1) = 0;
  if ( (*(int (__fastcall **)(RakNet::RakPeer *))(*(_DWORD *)this + 64))(this) )
    return 1;
  else
    return sub_32D514((int)this, a2, (int)a3, a4, a5);
}


// ===== _ZN6RakNet7RakPeer8ShutdownEjh14PacketPriority @ 0x32d948 =====
int __fastcall RakNet::RakPeer::Shutdown(unsigned __int16 *a1, __suseconds_t a2, int a3, int a4)
{
  int v6; // r2
  unsigned __int16 *v7; // r4
  unsigned int v8; // r8
  unsigned int v9; // r5
  unsigned int k; // r3
  unsigned __int8 *v11; // r3
  int TimeMS; // r0
  int v13; // r6
  int j; // r3
  int v15; // r0
  unsigned int m; // r3
  int v17; // r0
  RakNet *v18; // r0
  __suseconds_t v19; // r1
  int v20; // r2
  int v21; // r12
  int *v22; // r6
  int v23; // r1
  int v24; // r2
  int v25; // r3
  unsigned __int64 v26; // r0
  int v27; // r2
  unsigned int v28; // r9
  unsigned int n; // r3
  unsigned int v30; // lr
  int v31; // r12
  int *v32; // r6
  int v33; // r1
  int v34; // r2
  int v35; // r3
  RakNet *v36; // r0
  __suseconds_t v37; // r1
  int v38; // r2
  unsigned int v39; // r6
  unsigned int v40; // r1
  unsigned int v41; // r3
  unsigned int v42; // r3
  void *v43; // r0
  RakNet *v44; // r0
  __suseconds_t v45; // r1
  int v46; // r2
  unsigned __int64 v47; // r0
  int v48; // r2
  unsigned int v49; // r5
  int v50; // r6
  int ii; // r5
  void *v52; // r0
  int v54; // [sp+10h] [bp-2Ch]
  unsigned int i; // [sp+1Ch] [bp-20h] BYREF
  int v56; // [sp+20h] [bp-1Ch] BYREF
  int v57; // [sp+24h] [bp-18h]
  int v58; // [sp+28h] [bp-14h]
  int v59; // [sp+2Ch] [bp-10h]
  int v60; // [sp+30h] [bp-Ch]

  v6 = -9368;
  v7 = a1;
  v8 = a1[11];
  v9 = a2;
  if ( a2 )
  {
    for ( i = 0; i < v8; ++i )
    {
      a2 = *((_DWORD *)v7 + 141);
      v11 = (unsigned __int8 *)(a2 + 4616 * i);
      v6 = *v11;
      if ( *v11 )
      {
        v54 = a4;
        a1 = (unsigned __int16 *)RakNet::RakPeer::NotifyAndFlagForShutdown(
                                   (int)v7,
                                   *((_DWORD *)v11 + 1),
                                   *((_DWORD *)v11 + 2),
                                   *((_DWORD *)v11 + 3),
                                   *((_DWORD *)v11 + 4),
                                   *((_DWORD *)v11 + 5),
                                   0,
                                   a3);
      }
    }
    TimeMS = RakNet::GetTimeMS((RakNet *)a1, a2, v6);
    v13 = TimeMS;
LABEL_9:
    if ( TimeMS - v13 < v9 )
    {
      for ( j = 0; j != v8; ++j )
      {
        if ( *(_BYTE *)(*((_DWORD *)v7 + 141) + 4616 * j) )
        {
          v36 = (RakNet *)RakSleep(0xFu);
          TimeMS = RakNet::GetTimeMS(v36, v37, v38);
          goto LABEL_9;
        }
      }
    }
  }
  for ( k = 0; ; k = i + 1 )
  {
    i = k;
    if ( k >= *((_DWORD *)v7 + 162) )
      break;
    v15 = *(_DWORD *)(*((_DWORD *)v7 + 161) + 4 * k);
    (*(void (__fastcall **)(int))(*(_DWORD *)v15 + 28))(v15);
  }
  for ( m = 0; ; m = i + 1 )
  {
    i = m;
    if ( m >= *((_DWORD *)v7 + 165) )
      break;
    v17 = *(_DWORD *)(*((_DWORD *)v7 + 164) + 4 * m);
    (*(void (__fastcall **)(int))(*(_DWORD *)v17 + 28))(v17);
  }
  *((_DWORD *)v7 + 143) = 0;
  v18 = (RakNet *)RakNet::SignaledEvent::SetEvent((RakNet::SignaledEvent *)(v7 + 578));
  i = 0;
  *((_BYTE *)v7 + 8) = 1;
  while ( i < *((_DWORD *)v7 + 209) )
  {
    v21 = *((_DWORD *)v7 + 208);
    v22 = (int *)(*(_DWORD *)(v21 + 8 * i) + 8);
    v23 = *(_DWORD *)(*(_DWORD *)(v21 + 8 * i) + 12);
    v24 = *(_DWORD *)(*(_DWORD *)(v21 + 8 * i) + 16);
    v25 = *(_DWORD *)(*(_DWORD *)(v21 + 8 * i) + 20);
    v56 = *v22;
    v57 = v23;
    v58 = v24;
    v59 = v25;
    v60 = v22[4];
    v18 = (RakNet *)RakNet::SocketLayer::SendTo(
                      **(RakNet::SocketLayer ***)(v21 + 8 * i),
                      (int)&i,
                      (const char *)&dword_0 + 1,
                      (int)&v56,
                      (RakNet::SystemAddress *)*(unsigned __int16 *)(*(_DWORD *)(v21 + 8 * i) + 30),
                      *(_DWORD *)(*(_DWORD *)(v21 + 8 * i) + 32),
                      (RakNet::SystemAddress *)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/r"
                                               "aknet/jni/../../../../src-deps/raknet/RakPeer.cpp",
                      (const char *)&stru_3C8.st_name + 2,
                      v54);
    if ( v18 )
      break;
    ++i;
  }
  while ( *((_BYTE *)v7 + 9) )
  {
    *((_BYTE *)v7 + 8) = 1;
    v18 = (RakNet *)RakSleep(0xFu);
  }
  v26 = RakNet::GetTimeMS(v18, v19, v20);
  v28 = v26 + 1000;
  while ( *((_DWORD *)v7 + 4) && (unsigned int)RakNet::GetTimeMS((RakNet *)v26, SHIDWORD(v26), v27) < v28 )
  {
    for ( n = 0; ; n = i + 1 )
    {
      i = n;
      v30 = n;
      if ( n >= *((_DWORD *)v7 + 209) )
        break;
      v31 = *((_DWORD *)v7 + 208);
      v32 = (int *)(*(_DWORD *)(v31 + 8 * n) + 8);
      v33 = *(_DWORD *)(*(_DWORD *)(v31 + 8 * n) + 12);
      v34 = *(_DWORD *)(*(_DWORD *)(v31 + 8 * n) + 16);
      v35 = *(_DWORD *)(*(_DWORD *)(v31 + 8 * n) + 20);
      v56 = *v32;
      v57 = v33;
      v58 = v34;
      v59 = v35;
      v60 = v32[4];
      RakNet::SocketLayer::SendTo(
        **(RakNet::SocketLayer ***)(v31 + 8 * v30),
        (int)&i,
        (const char *)&dword_0 + 1,
        (int)&v56,
        (RakNet::SystemAddress *)*(unsigned __int16 *)(*(_DWORD *)(v31 + 8 * v30) + 30),
        *(_DWORD *)(*(_DWORD *)(v31 + 8 * v30) + 32),
        (RakNet::SystemAddress *)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../."
                                 "./../../src-deps/raknet/RakPeer.cpp",
        (const char *)&stru_3D8.st_name + 2,
        v54);
    }
    LODWORD(v26) = RakSleep(0x1Eu);
  }
  for ( i = 0; i < v8; ++i )
  {
    *(_BYTE *)(*((_DWORD *)v7 + 141) + 4616 * i) = 0;
    RakNet::ReliabilityLayer::Reset(
      (RakNet::ReliabilityLayer *)(*((_DWORD *)v7 + 141) + 4616 * i + 248),
      0,
      *(_DWORD *)(*((_DWORD *)v7 + 141) + 4616 * i + 4592),
      0);
    RakNet::RakNetSmartPtr<RakNet::RakNetSocket>::SetNull(*((_DWORD *)v7 + 141) + 4616 * i + 4596);
  }
  v7[11] = 0;
  RakNet::SimpleMutex::Lock((pthread_mutex_t *)(v7 + 602));
  for ( i = 0; ; ++i )
  {
    v39 = i;
    if ( v39 >= DataStructures::Queue<RakNet::Packet *>::Size((_DWORD *)v7 + 302) )
      break;
    v40 = *((_DWORD *)v7 + 305);
    v41 = *((_DWORD *)v7 + 303) + v39;
    if ( v41 >= v40 )
      v41 -= v40;
    (*(void (__fastcall **)(unsigned __int16 *, _DWORD))(*(_DWORD *)v7 + 100))(
      v7,
      *(_DWORD *)(*((_DWORD *)v7 + 302) + 4 * v41));
  }
  v42 = *((_DWORD *)v7 + 305);
  if ( v42 )
  {
    if ( v42 > 0x20 )
    {
      v43 = (void *)*((_DWORD *)v7 + 302);
      if ( v43 )
        operator delete[](v43);
      *((_DWORD *)v7 + 305) = 0;
    }
    *((_DWORD *)v7 + 303) = 0;
    *((_DWORD *)v7 + 304) = 0;
  }
  RakNet::SimpleMutex::Unlock((pthread_mutex_t *)(v7 + 602));
  RakNet::SimpleMutex::Lock((pthread_mutex_t *)(v7 + 590));
  DataStructures::MemoryPool<RakNet::Packet>::Clear(
    (_DWORD *)v7 + 296,
    (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/RakPeer.cpp",
    1019);
  v44 = (RakNet *)RakNet::SimpleMutex::Unlock((pthread_mutex_t *)(v7 + 590));
  if ( *((_DWORD *)v7 + 4) )
  {
    v47 = RakNet::GetTimeMS(v44, v45, v46);
    v49 = v47 + 1000;
    while ( *((_DWORD *)v7 + 4) && (unsigned int)RakNet::GetTimeMS((RakNet *)v47, SHIDWORD(v47), v48) < v49 )
      LODWORD(v47) = RakSleep(0x1Eu);
  }
  RakNet::RakPeer::DerefAllSockets((RakNet::RakPeer *)v7);
  RakNet::RakPeer::ClearBufferedCommands((RakNet::RakPeer *)v7);
  RakNet::RakPeer::ClearBufferedPackets((RakNet::RakPeer *)v7);
  RakNet::RakPeer::ClearSocketQueryOutput((RakNet::RakPeer *)v7);
  *((_DWORD *)v7 + 154) = 0;
  *((_DWORD *)v7 + 153) = 0;
  RakNet::RakPeer::ClearRequestedConnectionList((RakNet::RakPeer *)v7);
  v50 = *((_DWORD *)v7 + 141);
  *((_DWORD *)v7 + 141) = 0;
  if ( v50 )
  {
    for ( ii = v50 + 4616 * *(_DWORD *)(v50 - 4); v50 != ii; ii -= 4616 )
    {
      RakNet::RakNetSmartPtr<RakNet::RakNetSocket>::~RakNetSmartPtr(ii - 20);
      RakNet::ReliabilityLayer::~ReliabilityLayer((RakNet::ReliabilityLayer *)(ii - 4368));
    }
    operator delete[]((void *)(v50 - 8));
  }
  v52 = (void *)*((_DWORD *)v7 + 142);
  if ( v52 )
    operator delete[](v52);
  *((_DWORD *)v7 + 142) = 0;
  RakNet::RakPeer::ClearRemoteSystemLookup((RakNet::RakPeer *)v7);
  return RakNet::RakPeer::ResetSendReceipt((pthread_mutex_t *)v7);
}


// ===== _ZN6RakNet7RakPeerD2Ev @ 0x32dccc =====
// Alternative name is '_ZN6RakNet7RakPeerD1Ev'
void __fastcall RakNet::RakPeer::~RakPeer(RakNet::RakPeer *this)
{
  RakNet::SignaledEvent *v2; // r5
  RakNet::StringCompressor *v3; // r0
  RakNet::StringTable *v4; // r0
  WSAStartupSingleton *v5; // r0
  void *v6; // r0
  void *v7; // r0
  void *v8; // r0
  void *v9; // r0
  void *v10; // r0
  RakNet::SimpleMutex *i; // r5

  v2 = (RakNet::RakPeer *)((char *)this + 1156);
  *(_DWORD *)this = &off_47EEF8;
  RakNet::RakPeer::Shutdown((unsigned __int16 *)this, 0, 0, 3);
  v3 = (RakNet::StringCompressor *)RakNet::RakPeer::ClearBanList(this);
  v4 = (RakNet::StringTable *)RakNet::StringCompressor::RemoveReference(v3);
  v5 = (WSAStartupSingleton *)RakNet::StringTable::RemoveReference(v4);
  WSAStartupSingleton::Deref(v5);
  RakNet::SignaledEvent::CloseEvent(v2);
  RakNet::SimpleMutex::~SimpleMutex((RakNet::RakPeer *)((char *)this + 1224));
  if ( *((_DWORD *)this + 305) )
  {
    v6 = (void *)*((_DWORD *)this + 302);
    if ( v6 )
      operator delete[](v6);
  }
  RakNet::SimpleMutex::~SimpleMutex((RakNet::RakPeer *)((char *)this + 1204));
  DataStructures::MemoryPool<RakNet::Packet>::Clear(
    (_DWORD *)this + 296,
    (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/DS_MemoryPool.h",
    83);
  RakNet::SimpleMutex::~SimpleMutex((RakNet::RakPeer *)((char *)this + 1180));
  RakNet::SignaledEvent::~SignaledEvent(v2);
  if ( *((_DWORD *)this + 235) )
    sub_32718E(*((RakNet::RakString **)this + 233));
  DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket>>::~List((int *)this + 208);
  RakNet::SimpleMutex::~SimpleMutex((RakNet::RakPeer *)((char *)this + 820));
  RakNet::SimpleMutex::~SimpleMutex((RakNet::RakPeer *)((char *)this + 816));
  if ( *((_DWORD *)this + 203) )
  {
    v7 = (void *)*((_DWORD *)this + 200);
    if ( v7 )
      operator delete[](v7);
  }
  RakNet::SimpleMutex::~SimpleMutex((RakNet::RakPeer *)((char *)this + 796));
  DataStructures::MemoryPool<RakNet::RakPeer::SocketQueryOutput>::Clear(
    (_DWORD *)this + 194,
    (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/DS_MemoryPool.h",
    83);
  RakNet::SimpleMutex::~SimpleMutex((RakNet::RakPeer *)((char *)this + 772));
  if ( *((_DWORD *)this + 192) )
  {
    v8 = (void *)*((_DWORD *)this + 189);
    if ( v8 )
      operator delete[](v8);
  }
  RakNet::SimpleMutex::~SimpleMutex((RakNet::RakPeer *)((char *)this + 752));
  DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::Clear(
    (_DWORD *)this + 183,
    (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/DS_MemoryPool.h",
    83);
  RakNet::SimpleMutex::~SimpleMutex((RakNet::RakPeer *)((char *)this + 728));
  if ( *((_DWORD *)this + 181) )
  {
    v9 = (void *)*((_DWORD *)this + 178);
    if ( v9 )
      operator delete[](v9);
  }
  RakNet::SimpleMutex::~SimpleMutex((RakNet::RakPeer *)((char *)this + 708));
  DataStructures::MemoryPool<RakNet::RakPeer::BufferedCommandStruct>::Clear(
    (_DWORD *)this + 172,
    (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/DS_MemoryPool.h",
    83);
  RakNet::SimpleMutex::~SimpleMutex((RakNet::RakPeer *)((char *)this + 684));
  DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *>::~Queue((int)this + 668);
  DataStructures::List<RakNet::PluginInterface2 *>::~List((int)this + 656);
  DataStructures::List<RakNet::PluginInterface2 *>::~List((int)this + 644);
  if ( *((_DWORD *)this + 160) )
  {
    v10 = (void *)*((_DWORD *)this + 158);
    if ( v10 )
      operator delete[](v10);
  }
  RakNet::SimpleMutex::~SimpleMutex((RakNet::RakPeer *)((char *)this + 628));
  RakNet::SimpleMutex::~SimpleMutex((RakNet::RakPeer *)((char *)this + 624));
  for ( i = (RakNet::RakPeer *)((char *)this + 608);
        i != (RakNet::RakPeer *)((char *)this + 600);
        RakNet::SimpleMutex::~SimpleMutex(i) )
  {
    i = (RakNet::SimpleMutex *)((char *)i - 4);
  }
  DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Clear(
    (_DWORD *)this + 145,
    (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/DS_MemoryPool.h",
    83);
  RakNet::BitStream::~BitStream((RakNet::RakPeer *)((char *)this + 28));
  RakNet::SimpleMutex::~SimpleMutex((RakNet::RakPeer *)((char *)this + 12));
  *(_DWORD *)this = &off_47EDA0;
}


// ===== _ZN6RakNet7RakPeerD0Ev @ 0x32de8c =====
void __fastcall RakNet::RakPeer::~RakPeer(RakNet::RakPeer *this)
{
  RakNet::RakPeer::~RakPeer(this);
  operator delete(this);
}


// ===== _ZN6RakNet7RakPeer14RunUpdateCycleEyyRNS_9BitStreamE @ 0x32dfd4 =====
int __fastcall RakNet::RakPeer::RunUpdateCycle(
        RakNet::RakPeer *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        RakNet::BitStream *a4)
{
  RakNet::SystemAddress *v6; // r0
  __suseconds_t v7; // r1
  size_t v8; // r10
  _DWORD *v9; // r0
  __suseconds_t v10; // r1
  int v11; // r2
  unsigned __int64 TimeUS; // r0
  int v13; // r4
  int i; // r3
  int v15; // r1
  size_t v16; // r10
  int v17; // r4
  int v18; // r2
  int v19; // r3
  int v20; // r9
  int v21; // r8
  int v22; // r2
  _BYTE *v23; // r0
  _BYTE *RemoteSystem; // r1
  unsigned int RemoteSystemIndex; // r0
  int *v26; // r8
  char *v27; // r0
  int v28; // r1
  _BYTE *v29; // r9
  int *v30; // r7
  _DWORD *v31; // r7
  _BOOL4 v32; // r5
  int v33; // r0
  unsigned int v34; // r9
  int v35; // r0
  int v36; // r5
  unsigned int v37; // r5
  unsigned int v38; // r8
  signed int v39; // r0
  unsigned int v40; // r1
  int v41; // r8
  int v42; // lr
  int v43; // r1
  RakNet::SocketLayer **v44; // r0
  RakNet::SocketLayer *v45; // r4
  int v46; // r0
  int v47; // r3
  RakNet *v48; // r0
  __suseconds_t v49; // r1
  int v50; // r2
  unsigned __int64 v51; // r0
  int v52; // r3
  unsigned __int64 v53; // r4
  RakNet *v54; // r0
  __suseconds_t v55; // r1
  int v56; // r2
  unsigned int v57; // r0
  unsigned int v58; // r4
  signed int v59; // r0
  RakNet::SocketLayer **v60; // r0
  RakNet::SocketLayer **v61; // r0
  RakNet::SocketLayer *v62; // r4
  int IPPROTO; // r0
  int v64; // r3
  RakNet *v65; // r0
  __suseconds_t v66; // r1
  int v67; // r2
  unsigned __int64 Time; // r4
  int v69; // r1
  RakNet *v70; // r0
  __suseconds_t v71; // r1
  int v72; // r2
  unsigned int v73; // r0
  unsigned int v74; // r4
  signed int v75; // r0
  RakNet::SocketLayer *v76; // r4
  int v77; // r0
  int v78; // r3
  int v79; // r4
  __time_t v80; // r0
  __suseconds_t v81; // r1
  int v82; // r2
  unsigned __int64 v83; // r8
  int v84; // r3
  unsigned __int64 v85; // r2
  int v86; // r7
  unsigned __int8 *v87; // r3
  unsigned int v88; // r9
  _DWORD *v89; // r1
  int v90; // r2
  size_t n; // r5
  void (__fastcall *v92)(RakNet::RakPeer *, __int64 *, int); // r8
  int TimeoutTime; // r0
  int v94; // r10
  int v95; // r2
  int v96; // r2
  int v97; // r3
  int v98; // r1
  __suseconds_t v99; // r1
  unsigned __int8 *v100; // r2
  int v101; // r0
  int v102; // r5
  __int16 v103; // r1
  __int64 v104; // r2
  RakNet::BitStream *v105; // r0
  int *v106; // r7
  __suseconds_t v107; // r1
  int v108; // r2
  int v109; // r3
  RakNet *v110; // r0
  __suseconds_t v111; // r1
  int v112; // r2
  int v113; // r2
  int v114; // r3
  int v115; // r10
  int v116; // r8
  RakNet::AddressOrGUID *v117; // r0
  __suseconds_t v118; // r1
  int v119; // r2
  unsigned __int64 v120; // r0
  int v121; // r0
  int v122; // r5
  __int16 v123; // r1
  __int64 v124; // r2
  _BOOL4 v125; // r8
  int v126; // r10
  int v127; // r2
  int v128; // r2
  int v129; // r3
  int v130; // r1
  __suseconds_t v131; // r1
  int v132; // r10
  int v133; // r0
  int v134; // r9
  __int16 IndexFromSystemAddress; // r0
  __int64 v136; // r2
  RakNet::SystemAddress *v137; // r1
  int v138; // r2
  int v139; // r3
  RakNet *v140; // r0
  __suseconds_t v141; // r1
  int v142; // r2
  int v143; // r2
  int v144; // r10
  int v145; // r9
  RakNet::AddressOrGUID *v146; // r0
  __suseconds_t v147; // r1
  int v148; // r2
  unsigned __int64 v149; // r0
  int v150; // r0
  int v151; // r5
  __int16 v152; // r1
  __int64 v153; // r2
  int v154; // r3
  int v156; // r0
  int v157; // r2
  Packet *v158; // r7
  char v159; // r2
  int v160; // r4
  __int16 v161; // r3
  RakNet::RakNetRandom *v162; // [sp+10h] [bp-884h]
  int v163; // [sp+28h] [bp-86Ch]
  int v164; // [sp+28h] [bp-86Ch]
  int v165; // [sp+28h] [bp-86Ch]
  int v166; // [sp+30h] [bp-864h]
  unsigned int v167; // [sp+30h] [bp-864h]
  unsigned __int8 mutexb; // [sp+34h] [bp-860h]
  pthread_mutex_t *mutex; // [sp+34h] [bp-860h]
  RakNet::ReliabilityLayer *mutexa; // [sp+34h] [bp-860h]
  unsigned int j; // [sp+40h] [bp-854h]
  unsigned __int8 s[2]; // [sp+6Ah] [bp-82Ah] BYREF
  unsigned __int8 *src; // [sp+6Ch] [bp-828h] BYREF
  unsigned __int64 v175; // [sp+70h] [bp-824h] BYREF
  unsigned __int64 v176; // [sp+78h] [bp-81Ch] BYREF
  __int64 v177[28]; // [sp+80h] [bp-814h] BYREF
  int v178; // [sp+160h] [bp-734h] BYREF
  int v179; // [sp+164h] [bp-730h]
  int v180; // [sp+168h] [bp-72Ch]
  __int64 v181; // [sp+16Ch] [bp-728h]
  _BYTE v182[20]; // [sp+174h] [bp-720h] BYREF
  _BYTE v183[44]; // [sp+188h] [bp-70Ch] BYREF
  int v184[69]; // [sp+1B4h] [bp-6E0h] BYREF
  __int64 v185; // [sp+2C8h] [bp-5CCh] BYREF
  __int16 v186; // [sp+2D0h] [bp-5C4h]
  int v187; // [sp+2D4h] [bp-5C0h]
  _BYTE v188[1460]; // [sp+2D8h] [bp-5BCh] BYREF

  v6 = RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)&v178);
  if ( RakNet::SocketLayer::slo )
  {
    RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)v184);
    while ( 1 )
    {
      v6 = (RakNet::SystemAddress *)(*(int (__fastcall **)(int, _DWORD, RakNet::RakPeer *, __int64 *, int *, int))(*(_DWORD *)RakNet::SocketLayer::slo + 12))(
                                      RakNet::SocketLayer::slo,
                                      ***((_DWORD ***)this + 208),
                                      this,
                                      &v185,
                                      v184,
                                      1);
      v8 = (size_t)v6;
      if ( (int)v6 <= 0 )
        break;
      v9 = RakNet::RakNetSmartPtr<RakNet::RakNetSocket>::RakNetSmartPtr(v177, *((_DWORD **)this + 208));
      TimeUS = RakNet::GetTimeUS((__time_t)v9, v10, v11);
      RakNet::ProcessNetworkPacket(
        v184[0],
        v184[1],
        v184[2],
        v184[3],
        v184[4],
        (unsigned __int8 *)&v185,
        v8,
        this,
        (int **)v177,
        TimeUS,
        (int)a4);
      RakNet::RakNetSmartPtr<RakNet::RakNetSocket>::~RakNetSmartPtr((int)v177);
    }
  }
  while ( *((_DWORD *)this + 190) != *((_DWORD *)this + 191) )
  {
    RakNet::SimpleMutex::Lock((pthread_mutex_t *)((char *)this + 772));
    v13 = *((_DWORD *)this + 190) == *((_DWORD *)this + 191)
        ? 0
        : DataStructures::Queue<RakNet::RakPeer::RecvFromStruct *>::Pop((_DWORD *)this + 189);
    v6 = (RakNet::SystemAddress *)RakNet::SimpleMutex::Unlock((pthread_mutex_t *)((char *)this + 772));
    if ( !v13 )
      break;
    for ( i = 0; i != *((_DWORD *)this + 209); ++i )
    {
      v15 = *((_DWORD *)this + 208);
      if ( **(_DWORD **)(v15 + 8 * i) == *(_DWORD *)(v13 + 1504) )
      {
        v16 = *(_DWORD *)(v13 + 1472);
        RakNet::RakNetSmartPtr<RakNet::RakNetSocket>::RakNetSmartPtr(v177, (_DWORD *)(v15 + 8 * i));
        RakNet::ProcessNetworkPacket(
          *(_DWORD *)(v13 + 1476),
          *(_DWORD *)(v13 + 1480),
          *(_DWORD *)(v13 + 1484),
          *(_DWORD *)(v13 + 1488),
          *(_DWORD *)(v13 + 1492),
          (unsigned __int8 *)v13,
          v16,
          this,
          (int **)v177,
          *(_QWORD *)(v13 + 1496),
          (int)a4);
        RakNet::RakNetSmartPtr<RakNet::RakNetSocket>::~RakNetSmartPtr((int)v177);
        break;
      }
    }
    v6 = (RakNet::SystemAddress *)DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::RecvFromStruct>::Deallocate(
                                    (unsigned int)this + 732,
                                    v13,
                                    (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/"
                                         "jni/../../../../src-deps/raknet/RakPeer.cpp",
                                    5103);
  }
  while ( *((_DWORD *)this + 179) != *((_DWORD *)this + 180) )
  {
    RakNet::SimpleMutex::Lock((pthread_mutex_t *)((char *)this + 728));
    v17 = *((_DWORD *)this + 179) == *((_DWORD *)this + 180)
        ? 0
        : DataStructures::Queue<RakNet::RakPeer::BufferedCommandStruct *>::Pop((_DWORD *)this + 178);
    v6 = (RakNet::SystemAddress *)RakNet::SimpleMutex::Unlock((pthread_mutex_t *)((char *)this + 728));
    if ( !v17 )
      break;
    v19 = *(_DWORD *)(v17 + 108);
    if ( v19 )
    {
      switch ( v19 )
      {
        case 1:
          RakNet::RakPeer::CloseConnectionInternal(
            this,
            (RakNet::AddressOrGUID *)(v17 + 16),
            0,
            1,
            *(_BYTE *)(v17 + 12),
            *(_DWORD *)(v17 + 4));
          break;
        case 3:
          RakNet::RakNetGUID::RakNetGUID((int)&v185);
          RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)v188);
          v185 = *(_QWORD *)(v17 + 16);
          v186 = *(_WORD *)(v17 + 24);
          RakNet::SystemAddress::operator=((int)v188, (int)dword_FA5F68);
          RemoteSystem = RakNet::RakPeer::GetRemoteSystem((int)this, (int)&v185, 1, 1);
          if ( RemoteSystem )
          {
            RemoteSystemIndex = RakNet::RakPeer::GetRemoteSystemIndex(
                                  this,
                                  (const RakNet::SystemAddress *)(RemoteSystem + 4));
            RakNet::RakPeer::ReferenceRemoteSystem(this, (const RakNet::SystemAddress *)(v17 + 32), RemoteSystemIndex);
          }
          break;
        case 2:
          if ( RakNet::AddressOrGUID::IsUndefined((RakNet::AddressOrGUID *)(v17 + 16)) )
          {
            v26 = DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::SocketQueryOutput>::Allocate(
                    (int)this + 776,
                    (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../"
                         "src-deps/raknet/RakPeer.cpp",
                    5148);
            DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket>>::operator=(v26, (_DWORD *)this + 208);
            v27 = (char *)this + 776;
            v28 = (int)v26;
          }
          else
          {
            RakNet::AddressOrGUID::AddressOrGUID(
              (RakNet::AddressOrGUID *)&v185,
              (const RakNet::AddressOrGUID *)(v17 + 16));
            v29 = RakNet::RakPeer::GetRemoteSystem((int)this, (int)&v185, 1, 1);
            v30 = DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::SocketQueryOutput>::Allocate(
                    (int)this + 776,
                    (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../"
                         "src-deps/raknet/RakPeer.cpp",
                    5155);
            sub_329688(v30);
            if ( v29 )
              DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket>>::Insert(v30, (_DWORD *)v29 + 1149);
            v27 = (char *)this + 776;
            v28 = (int)v30;
          }
          DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::SocketQueryOutput>::Push((int)v27, v28);
          break;
      }
    }
    else
    {
      if ( !a2 )
      {
        a2 = RakNet::GetTimeUS((__time_t)v6, v7, v18);
        a3 = (unsigned int)(a2 / 0x3E8);
      }
      v20 = *(_DWORD *)v17;
      v166 = *(_DWORD *)(v17 + 76);
      v21 = *(_DWORD *)(v17 + 4);
      v163 = *(_DWORD *)(v17 + 8);
      mutexb = *(_BYTE *)(v17 + 12);
      RakNet::AddressOrGUID::AddressOrGUID((RakNet::AddressOrGUID *)&v185, (const RakNet::AddressOrGUID *)(v17 + 16));
      if ( !RakNet::RakPeer::SendImmediate(
              (int)this,
              v166,
              v20,
              v21,
              v163,
              mutexb,
              (int)&v185,
              *(_BYTE *)(v17 + 56),
              1u,
              a2,
              *(_DWORD *)(v17 + 104)) )
        rakFree_Ex(
          *(_DWORD *)(v17 + 76),
          "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/RakPeer.cpp",
          5119);
      if ( *(_DWORD *)(v17 + 60) )
      {
        RakNet::AddressOrGUID::AddressOrGUID((RakNet::AddressOrGUID *)&v185, (const RakNet::AddressOrGUID *)(v17 + 16));
        v23 = RakNet::RakPeer::GetRemoteSystem((int)this, (int)&v185, 1, 1);
        if ( v23 )
          *((_DWORD *)v23 + 1152) = *(_DWORD *)(v17 + 60);
      }
    }
    v6 = (RakNet::SystemAddress *)DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::BufferedCommandStruct>::Deallocate(
                                    (unsigned int)this + 688,
                                    v17,
                                    (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/"
                                         "jni/../../../../src-deps/raknet/RakPeer.cpp",
                                    5175);
  }
  v22 = *((_DWORD *)this + 168);
  if ( v22 != *((_DWORD *)this + 169) )
  {
    if ( !a2 )
    {
      a2 = RakNet::GetTimeUS((__time_t)v6, v7, v22);
      a3 = (unsigned int)(a2 / 0x3E8);
    }
    mutex = (pthread_mutex_t *)((char *)this + 684);
    RakNet::SimpleMutex::Lock((pthread_mutex_t *)((char *)this + 684));
    v167 = 0;
    while ( v167 < DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *>::Size((_DWORD *)this + 167) )
    {
      v31 = *(_DWORD **)DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *>::operator[](
                          (int *)this + 167,
                          v167);
      RakNet::SimpleMutex::Unlock(mutex);
      if ( *((_QWORD *)v31 + 3) >= a3 )
      {
        ++v167;
      }
      else
      {
        v32 = *((unsigned __int8 *)v31 + 32) == v31[77] + 1;
        v33 = RakNet::SystemAddress::operator==((int)v31, (int)dword_FA5F68);
        v34 = v33;
        if ( v32 || v33 )
        {
          v35 = v31[9];
          if ( v35 )
          {
            rakFree_Ex(
              v35,
              "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/ra"
              "knet/RakPeer.cpp",
              5203);
            v31[9] = 0;
          }
          if ( v32 && !v34 && v31[83] == 1 )
          {
            v36 = RakNet::RakPeer::AllocPacket(
                    this,
                    1u,
                    "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-d"
                    "eps/raknet/RakPeer.cpp",
                    5210);
            **(_BYTE **)(v36 + 48) = 17;
            *(_DWORD *)(v36 + 44) = 8;
            RakNet::SystemAddress::operator=(v36, (int)v31);
            RakNet::RakPeer::AddPacketToProducer(this, (Packet *)v36);
          }
          v37 = 0;
          sub_3296A6(v31);
          RakNet::SimpleMutex::Lock(mutex);
          v38 = DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *>::Size((_DWORD *)this + 167);
          while ( v37 != v38 )
          {
            if ( *(_DWORD **)DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *>::operator[](
                               (int *)this + 167,
                               v37) == v31 )
            {
              DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *>::RemoveAtIndex(
                (_DWORD *)this + 167,
                v37);
              break;
            }
            ++v37;
          }
          RakNet::SimpleMutex::Unlock(mutex);
        }
        else
        {
          v39 = *((unsigned __int8 *)v31 + 32) / (v31[77] / 3u);
          v40 = v31[78];
          ++*((_BYTE *)v31 + 32);
          if ( v39 >= 2 )
            v41 = 2;
          else
            v41 = v39;
          *((_QWORD *)v31 + 3) = a3 + v40;
          RakNet::BitStream::BitStream((int)&v185);
          LOBYTE(v177[0]) = 5;
          RakNet::BitStream::Write<unsigned char>((RakNet::BitStream *)&v185, (const unsigned __int8 *)v177);
          RakNet::BitStream::WriteAlignedBytes((RakNet::BitStream *)&v185, byte_42085C, 0x10u);
          LOBYTE(v177[0]) = 5;
          RakNet::BitStream::Write<unsigned char>((RakNet::BitStream *)&v185, (const unsigned __int8 *)v177);
          RakNet::BitStream::PadWithZeroToByteLength(&v185, *(_DWORD *)&byte_42085C[4 * v41 + 16] - 28);
          RakNet::SystemAddress::ToString((RakNet::SystemAddress *)v31, 1, (char *)v184, 0x7Cu);
          while ( v34 < *((_DWORD *)this + 165) )
          {
            v42 = *(_DWORD *)(*((_DWORD *)this + 164) + 4 * v34++);
            (*(void (__fastcall **)(int, int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v42 + 48))(
              v42,
              v187,
              v185,
              *v31,
              v31[1],
              v31[2],
              v31[3],
              v31[4]);
          }
          v43 = v31[81];
          if ( v43 )
          {
            RakNet::SystemAddress::FixForIPVersion(
              (RakNet::SystemAddress *)v31,
              (const RakNet::SystemAddress *)(v43 + 8));
            v61 = (RakNet::SocketLayer **)v31[81];
            v62 = *v61;
            IPPROTO = RakNet::SystemAddress::GetIPPROTO((RakNet::SystemAddress *)(v61 + 2));
            v65 = (RakNet *)RakNet::SocketLayer::SetDoNotFragment(v62, 1, IPPROTO, v64);
            Time = RakNet::GetTime(v65, v66, v67);
            v69 = *(_DWORD *)(*((_DWORD *)this + 208) + 8 * v31[75]);
            v70 = (RakNet *)RakNet::SocketLayer::SendTo(
                              *(RakNet::SocketLayer **)v31[81],
                              v187,
                              (const char *)((unsigned int)(v185 + 7) >> 3),
                              (int)v31,
                              (RakNet::SystemAddress *)*(unsigned __int16 *)(v69 + 30),
                              *(_DWORD *)(v69 + 32),
                              (RakNet::SystemAddress *)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_pr"
                                                       "ojects/raknet/jni/../../../../src-deps/raknet/RakPeer.cpp",
                              (const char *)&stru_14A8.st_value + 1,
                              (int)v162);
            if ( v70 == (RakNet *)-10040 )
            {
              v73 = v31[77] / 3u;
              *((_QWORD *)v31 + 3) = a3;
              *((_BYTE *)v31 + 32) = (v41 + 1) * v73;
            }
            else if ( RakNet::GetTime(v70, v71, v72) - Time >= 0x65 )
            {
              v74 = v31[77];
              v75 = 2 * (v74 / 3);
              if ( v75 <= *((unsigned __int8 *)v31 + 32) )
              {
                *((_BYTE *)v31 + 32) = v74 + 1;
              }
              else
              {
                *((_BYTE *)v31 + 32) = v75;
                *((_QWORD *)v31 + 3) = a3;
              }
            }
            v60 = (RakNet::SocketLayer **)v31[81];
          }
          else
          {
            RakNet::SystemAddress::FixForIPVersion(
              (RakNet::SystemAddress *)v31,
              (const RakNet::SystemAddress *)(*(_DWORD *)(*((_DWORD *)this + 208) + 8 * v31[75]) + 8));
            v44 = *(RakNet::SocketLayer ***)(*((_DWORD *)this + 208) + 8 * v31[75]);
            v45 = *v44;
            v46 = RakNet::SystemAddress::GetIPPROTO((RakNet::SystemAddress *)(v44 + 2));
            v48 = (RakNet *)RakNet::SocketLayer::SetDoNotFragment(v45, 1, v46, v47);
            v51 = RakNet::GetTime(v48, v49, v50);
            v52 = *(_DWORD *)(*((_DWORD *)this + 208) + 8 * v31[75]);
            v53 = v51;
            v54 = (RakNet *)RakNet::SocketLayer::SendTo(
                              *(RakNet::SocketLayer **)v52,
                              v187,
                              (const char *)((unsigned int)(v185 + 7) >> 3),
                              (int)v31,
                              (RakNet::SystemAddress *)*(unsigned __int16 *)(v52 + 30),
                              *(_DWORD *)(v52 + 32),
                              (RakNet::SystemAddress *)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_pr"
                                                       "ojects/raknet/jni/../../../../src-deps/raknet/RakPeer.cpp",
                              (const char *)&stru_1488.st_size,
                              (int)v162);
            if ( v54 == (RakNet *)-10040 )
            {
              v57 = v31[77] / 3u;
              *((_QWORD *)v31 + 3) = a3;
              *((_BYTE *)v31 + 32) = (v41 + 1) * v57;
            }
            else if ( RakNet::GetTime(v54, v55, v56) - v53 >= 0x65 )
            {
              v58 = v31[77];
              v59 = 2 * (v58 / 3);
              if ( v59 <= *((unsigned __int8 *)v31 + 32) )
              {
                *((_BYTE *)v31 + 32) = v58 + 1;
              }
              else
              {
                *((_BYTE *)v31 + 32) = v59;
                *((_QWORD *)v31 + 3) = a3;
              }
            }
            v60 = *(RakNet::SocketLayer ***)(*((_DWORD *)this + 208) + 8 * v31[75]);
          }
          v76 = *v60;
          v77 = RakNet::SystemAddress::GetIPPROTO((RakNet::SystemAddress *)(v60 + 2));
          RakNet::SocketLayer::SetDoNotFragment(v76, 0, v77, v78);
          ++v167;
          RakNet::BitStream::~BitStream((RakNet::BitStream *)&v185);
        }
      }
      RakNet::SimpleMutex::Lock(mutex);
    }
    RakNet::SimpleMutex::Unlock(mutex);
  }
  for ( j = 0; j < *((_DWORD *)this + 143); ++j )
  {
    v79 = *(_DWORD *)(*((_DWORD *)this + 142) + 4 * j);
    v80 = RakNet::SystemAddress::operator=((int)&v178, v79 + 4);
    if ( !a2 )
    {
      a2 = RakNet::GetTimeUS(v80, v81, v82);
      a3 = (unsigned int)(a2 / 0x3E8);
    }
    v83 = *(_QWORD *)(v79 + 4560);
    if ( v83 < a3
      && RakNet::ReliabilityLayer::GetTimeoutTime((RakNet::ReliabilityLayer *)(v79 + 248)) >> 1 < a3 - v83
      && *(_DWORD *)(v79 + 4608) == 7
      && !*(_DWORD *)(RakNet::ReliabilityLayer::GetStatistics(v79 + 248, v177) + 200) )
    {
      RakNet::RakPeer::PingInternal((int)this, v178, v179, v180, v181, 1, 2);
      *(_QWORD *)(v79 + 4560) = a3;
    }
    mutexa = (RakNet::ReliabilityLayer *)(v79 + 248);
    RakNet::ReliabilityLayer::Update(
      v79 + 248,
      **(_DWORD **)(v79 + 4596),
      (int)&v178,
      *(_DWORD *)(v79 + 4592),
      a2,
      SHIDWORD(a2),
      *((_DWORD *)this + 224),
      (int)this + 656,
      (RakNet::RakNetRandom *)&unk_FA60F0,
      *(_WORD *)(*(_DWORD *)(v79 + 4596) + 30),
      *(RakNet::SystemAddress **)(*(_DWORD *)(v79 + 4596) + 32),
      (int)a4);
    if ( !RakNet::ReliabilityLayer::IsDeadConnection((RakNet::ReliabilityLayer *)(v79 + 248))
      && ((unsigned int)(*(_DWORD *)(v79 + 4608) - 1) > 1 || RakNet::ReliabilityLayer::IsOutgoingDataWaiting(mutexa))
      && (*(_DWORD *)(v79 + 4608) != 3
       || RakNet::ReliabilityLayer::AreAcksWaiting(mutexa) && !RakNet::ReliabilityLayer::AckTimeout(mutexa, a3)) )
    {
      v84 = *(_DWORD *)(v79 + 4608);
      if ( (unsigned int)(v84 - 4) <= 2 )
      {
        v85 = *(_QWORD *)(v79 + 4568);
        if ( v85 >= a3 || a3 - v85 <= 0x2710 )
          goto LABEL_112;
        goto LABEL_167;
      }
      if ( v84 == 7
        && *(_QWORD *)(v79 + 4552) < a3
        && (*((_BYTE *)this + 20) || *(unsigned __int16 *)(v79 + 4544) == 0xFFFF) )
      {
        *(_QWORD *)(v79 + 4552) = a3 + 5000;
        RakNet::RakPeer::PingInternal((int)this, v178, v179, v180, v181, 1, 0);
        RakNet::SignaledEvent::SetEvent((RakNet::RakPeer *)((char *)this + 1156));
      }
      while ( 1 )
      {
        while ( 1 )
        {
LABEL_112:
          v86 = RakNet::ReliabilityLayer::Receive(mutexa, &src);
          if ( !v86 )
            goto LABEL_171;
          v87 = src;
          v88 = *src;
          if ( v88 == 17 )
            goto LABEL_171;
          v89 = (_DWORD *)(v79 + 4608);
          v90 = *(_DWORD *)(v79 + 4608);
          n = (unsigned int)(v86 + 7) >> 3;
          if ( v90 != 6 )
            break;
          if ( v88 == 9 )
          {
            RakNet::RakPeer::ParseConnectionRequestPacket(
              (unsigned __int8 *)this,
              v79,
              (const RakNet::SystemAddress *)&v178,
              src,
              n);
            rakFree_Ex(
              src,
              "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/ra"
              "knet/RakPeer.cpp",
              5458);
          }
          else
          {
            RakNet::AddressOrGUID::AddressOrGUID((RakNet::AddressOrGUID *)&v185, (const RakNet::SystemAddress *)&v178);
            RakNet::RakPeer::CloseConnectionInternal(this, (RakNet::AddressOrGUID *)&v185, 0, 1, 0, 3);
            RakNet::SystemAddress::ToString((RakNet::SystemAddress *)&v178, 0, (char *)&v185, 0x7Cu);
            v92 = *(void (__fastcall **)(RakNet::RakPeer *, __int64 *, int))(*(_DWORD *)this + 136);
            TimeoutTime = RakNet::ReliabilityLayer::GetTimeoutTime(mutexa);
            v92(this, &v185, TimeoutTime);
            rakFree_Ex(
              src,
              "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/ra"
              "knet/RakPeer.cpp",
              5472);
          }
        }
        if ( v88 != 9 )
          break;
        if ( v90 == 4 )
        {
          RakNet::RakPeer::ParseConnectionRequestPacket(
            (unsigned __int8 *)this,
            v79,
            (const RakNet::SystemAddress *)&v178,
            src,
            (unsigned int)(v86 + 7) >> 3);
        }
        else
        {
          RakNet::BitStream::BitStream((RakNet::BitStream *)&v185, src, n, 0);
          RakNet::BitStream::IgnoreBytes((RakNet::BitStream *)&v185, 1u);
          RakNet::BitStream::IgnoreBytes((RakNet::BitStream *)&v185, 0x10u);
          RakNet::BitStream::IgnoreBytes((RakNet::BitStream *)&v185, 8u);
          RakNet::BitStream::Read<unsigned long long>((RakNet::BitStream *)&v185, (unsigned __int8 *)v177);
          RakNet::RakPeer::OnConnectionRequest((int)this, v79, v177[0]);
          RakNet::BitStream::~BitStream((RakNet::BitStream *)&v185);
        }
        rakFree_Ex(
          src,
          "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/RakPeer.cpp",
          5501);
      }
      if ( v88 == 19 )
      {
        if ( n > 0x17 )
        {
          if ( v90 != 5 )
            goto LABEL_112;
          v94 = 0;
          *v89 = 7;
          RakNet::RakPeer::PingInternal((int)this, v178, v179, v180, v181, 1, 0);
          RakNet::SignaledEvent::SetEvent((RakNet::RakPeer *)((char *)this + 1156));
          RakNet::BitStream::BitStream((RakNet::BitStream *)&v185, src, (unsigned int)(v86 + 7) >> 3, 0);
          RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)v184);
          RakNet::BitStream::IgnoreBits((int)&v185, 8u);
          RakNet::BitStream::Read<RakNet::SystemAddress>((RakNet::BitStream *)&v185, (int)v184, v95);
          v97 = v79 + 44;
          do
          {
            v98 = v97 + v94;
            v94 += 20;
            v164 = v97;
            RakNet::BitStream::Read<RakNet::SystemAddress>((RakNet::BitStream *)&v185, v98, v96);
            v97 = v164;
          }
          while ( v94 != 200 );
          RakNet::BitStream::Read<unsigned long long>((RakNet::BitStream *)&v185, (unsigned __int8 *)&v176);
          RakNet::BitStream::Read<unsigned long long>((RakNet::BitStream *)&v185, (unsigned __int8 *)v177);
          RakNet::RakPeer::OnConnectedPong(this, v99, v176, v177[0], v79);
          RakNet::SystemAddress::operator=(v79 + 24, (int)v184);
          RakNet::SystemAddress::operator=((int)this + 904, (int)v184);
          v100 = src;
          *((_WORD *)this + 460) = __rev16(*((unsigned __int16 *)this + 453));
          v101 = RakNet::RakPeer::AllocPacket(
                   this,
                   (unsigned int)(v86 + 7) >> 3,
                   v100,
                   "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-de"
                   "ps/raknet/RakPeer.cpp",
                   0x15A0u);
          *(_DWORD *)(v101 + 44) = v86;
          v102 = v101;
          RakNet::SystemAddress::operator=(v101, (int)&v178);
          v103 = *(_WORD *)(v79 + 4604);
          *(_WORD *)(v102 + 18) = v103;
          v104 = *(_QWORD *)(v79 + 4576);
          *(_WORD *)(v102 + 32) = v103;
          *(_QWORD *)(v102 + 24) = v104;
          RakNet::RakPeer::AddPacketToProducer(this, (Packet *)v102);
          v105 = (RakNet::BitStream *)&v185;
          goto LABEL_158;
        }
        goto LABEL_162;
      }
      if ( v88 == 3 )
      {
        if ( n == 17 )
        {
          v106 = (int *)&v185;
          RakNet::BitStream::BitStream((RakNet::BitStream *)&v185, src, 0x11u, 0);
          RakNet::BitStream::IgnoreBits((int)&v185, 8u);
          RakNet::BitStream::Read<unsigned long long>((RakNet::BitStream *)&v185, (unsigned __int8 *)&v176);
          RakNet::BitStream::Read<unsigned long long>((RakNet::BitStream *)&v185, (unsigned __int8 *)v177);
          RakNet::RakPeer::OnConnectedPong(this, v107, v176, v177[0], v79);
          rakFree_Ex(
            src,
            "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/RakPeer.cpp",
            5566);
          goto LABEL_157;
        }
        goto LABEL_162;
      }
      if ( !*src )
      {
        if ( n == 9 )
        {
          v106 = v184;
          RakNet::BitStream::BitStream((RakNet::BitStream *)v184, src, 9u, *src);
          RakNet::BitStream::IgnoreBits((int)v184, 8u);
          RakNet::BitStream::Read<unsigned long long>((RakNet::BitStream *)v184, (unsigned __int8 *)&v176);
          RakNet::BitStream::BitStream((int)&v185);
          LOBYTE(v177[0]) = 3;
          RakNet::BitStream::Write<unsigned char>((RakNet::BitStream *)&v185, (const unsigned __int8 *)v177);
          v110 = (RakNet *)RakNet::BitStream::Write<unsigned long long>(
                             (RakNet::BitStream *)&v185,
                             (const unsigned __int8 *)&v176,
                             v108,
                             v109);
          v177[0] = RakNet::GetTime(v110, v111, v112);
          RakNet::BitStream::Write<unsigned long long>(
            (RakNet::BitStream *)&v185,
            (const unsigned __int8 *)v177,
            v113,
            v114);
          v115 = v187;
          v116 = v185;
          v117 = RakNet::AddressOrGUID::AddressOrGUID(
                   (RakNet::AddressOrGUID *)v183,
                   (const RakNet::SystemAddress *)&v178);
          v120 = RakNet::GetTimeUS((__time_t)v117, v118, v119);
          RakNet::RakPeer::SendImmediate((int)this, v115, v116, 0, 0, 0, (int)v183, 0, 0, v120, 0);
          RakNet::SignaledEvent::SetEvent((RakNet::RakPeer *)((char *)this + 1156));
          rakFree_Ex(
            src,
            "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/RakPeer.cpp",
            5584);
          goto LABEL_156;
        }
        goto LABEL_162;
      }
      switch ( v88 )
      {
        case 0x15u:
          *v89 = 3;
          rakFree_Ex(
            v87,
            "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/RakPeer.cpp",
            5590);
          goto LABEL_112;
        case 4u:
          if ( n != 1 )
            goto LABEL_165;
          rakFree_Ex(
            src,
            "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/RakPeer.cpp",
            5597);
          goto LABEL_112;
        case 0x18u:
          if ( v90 == 4 )
          {
            v121 = RakNet::RakPeer::AllocPacket(
                     this,
                     (unsigned int)(v86 + 7) >> 3,
                     src,
                     "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-"
                     "deps/raknet/RakPeer.cpp",
                     0x15E3u);
            *(_DWORD *)(v121 + 44) = v86;
            v122 = v121;
            RakNet::SystemAddress::operator=(v121, (int)&v178);
            v123 = *(_WORD *)(v79 + 4604);
            *(_WORD *)(v122 + 18) = v123;
            v124 = *(_QWORD *)(v79 + 4576);
            *(_WORD *)(v122 + 32) = v123;
            *(_QWORD *)(v122 + 24) = v124;
            RakNet::RakPeer::AddPacketToProducer(this, (Packet *)v122);
            *(_DWORD *)(v79 + 4608) = 2;
          }
          else
          {
            rakFree_Ex(
              src,
              "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/ra"
              "knet/RakPeer.cpp",
              5615);
          }
          goto LABEL_112;
        case 0x10u:
          if ( n <= 0x19 )
          {
            rakFree_Ex(
              src,
              "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/ra"
              "knet/RakPeer.cpp",
              5709);
            goto LABEL_112;
          }
          if ( (unsigned int)(v90 - 4) <= 1 )
          {
            v125 = v90 == 5;
          }
          else
          {
            if ( !*((_BYTE *)this + 900) )
            {
              rakFree_Ex(
                src,
                "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/"
                "raknet/RakPeer.cpp",
                5702);
              goto LABEL_112;
            }
            v125 = 0;
          }
          v106 = v184;
          v126 = 0;
          RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)v182);
          RakNet::BitStream::BitStream((RakNet::BitStream *)v184, src, n, 0);
          RakNet::BitStream::IgnoreBits((int)v184, 8u);
          RakNet::BitStream::Read<RakNet::SystemAddress>((RakNet::BitStream *)v184, (int)v182, v127);
          RakNet::BitStream::Read<unsigned short>((RakNet::BitStream *)v184, s);
          v129 = v79 + 44;
          do
          {
            v130 = v129 + v126;
            v126 += 20;
            v165 = v129;
            RakNet::BitStream::Read<RakNet::SystemAddress>((RakNet::BitStream *)v184, v130, v128);
            v129 = v165;
          }
          while ( v126 != 200 );
          RakNet::BitStream::Read<unsigned long long>((RakNet::BitStream *)v184, (unsigned __int8 *)&v175);
          RakNet::BitStream::Read<unsigned long long>((RakNet::BitStream *)v184, (unsigned __int8 *)&v176);
          RakNet::RakPeer::OnConnectedPong(this, v131, v175, v176, v79);
          RakNet::SystemAddress::operator=(v79 + 24, (int)v182);
          *(_DWORD *)(v79 + 4608) = 7;
          RakNet::SystemAddress::operator=((int)this + 904, (int)v182);
          *((_WORD *)this + 460) = __rev16(*((unsigned __int16 *)this + 453));
          v132 = 0;
          v133 = RakNet::RakPeer::AllocPacket(
                   this,
                   n,
                   src,
                   "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-de"
                   "ps/raknet/RakPeer.cpp",
                   0x1626u);
          *(_DWORD *)(v133 + 44) = 8 * n;
          v134 = v133;
          RakNet::SystemAddress::operator=(v133, (int)&v178);
          IndexFromSystemAddress = RakNet::RakPeer::GetIndexFromSystemAddress((int)this, v178, v179, v180, v181, 1);
          *(_WORD *)(v134 + 18) = IndexFromSystemAddress;
          v136 = *(_QWORD *)(v79 + 4576);
          *(_WORD *)(v134 + 32) = IndexFromSystemAddress;
          *(_QWORD *)(v134 + 24) = v136;
          RakNet::RakPeer::AddPacketToProducer(this, (Packet *)v134);
          RakNet::BitStream::BitStream((int)&v185);
          LOBYTE(v177[0]) = 19;
          RakNet::BitStream::Write<unsigned char>((RakNet::BitStream *)&v185, (const unsigned __int8 *)v177);
          RakNet::BitStream::Write<RakNet::SystemAddress>((RakNet::BitStream *)&v185, (RakNet::SystemAddress *)&v178);
          do
          {
            v137 = (RakNet::RakPeer *)((char *)this + v132 + 944);
            v132 += 20;
            RakNet::BitStream::Write<RakNet::SystemAddress>((RakNet::BitStream *)&v185, v137);
          }
          while ( v132 != 200 );
          v140 = (RakNet *)RakNet::BitStream::Write<unsigned long long>(
                             (RakNet::BitStream *)&v185,
                             (const unsigned __int8 *)&v176,
                             v138,
                             v139);
          v177[0] = RakNet::GetTime(v140, v141, v142);
          RakNet::BitStream::Write<unsigned long long>(
            (RakNet::BitStream *)&v185,
            (const unsigned __int8 *)v177,
            v143,
            (int)v177);
          v144 = v187;
          v145 = v185;
          v146 = RakNet::AddressOrGUID::AddressOrGUID(
                   (RakNet::AddressOrGUID *)v183,
                   (const RakNet::SystemAddress *)&v178);
          v149 = RakNet::GetTimeUS((__time_t)v146, v147, v148);
          RakNet::RakPeer::SendImmediate((int)this, v144, v145, 0, 3, 0, (int)v183, 0, 0, v149, 0);
          if ( !v125 )
            RakNet::RakPeer::PingInternal((int)this, v178, v179, v180, v181, 1, 0);
LABEL_156:
          RakNet::BitStream::~BitStream((RakNet::BitStream *)&v185);
LABEL_157:
          v105 = (RakNet::BitStream *)v106;
LABEL_158:
          RakNet::BitStream::~BitStream(v105);
          goto LABEL_112;
      }
      if ( v88 <= 0x1A )
      {
LABEL_162:
        if ( (unsigned __int8)(v88 - 14) > 1u )
          goto LABEL_165;
      }
      if ( !*(_BYTE *)v79 )
      {
LABEL_165:
        rakFree_Ex(
          src,
          "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/RakPeer.cpp",
          5731);
        goto LABEL_112;
      }
      v150 = RakNet::RakPeer::AllocPacket(
               this,
               (unsigned int)(v86 + 7) >> 3,
               src,
               "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/r"
               "aknet/RakPeer.cpp",
               0x1659u);
      *(_DWORD *)(v150 + 44) = v86;
      v151 = v150;
      RakNet::SystemAddress::operator=(v150, (int)&v178);
      v152 = *(_WORD *)(v79 + 4604);
      *(_WORD *)(v151 + 18) = v152;
      v153 = *(_QWORD *)(v79 + 4576);
      *(_WORD *)(v151 + 32) = v152;
      *(_QWORD *)(v151 + 24) = v153;
      RakNet::RakPeer::AddPacketToProducer(this, (Packet *)v151);
      goto LABEL_112;
    }
LABEL_167:
    v154 = *(_DWORD *)(v79 + 4608);
    if ( v154 == 7 || v154 == 1 || (unsigned int)(v154 - 3) <= 1 )
    {
      v156 = RakNet::RakPeer::AllocPacket(
               this,
               1u,
               "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/r"
               "aknet/RakPeer.cpp",
               5395);
      v157 = *(_DWORD *)(v79 + 4608);
      v158 = (Packet *)v156;
      if ( v157 == 4 )
      {
        v159 = 17;
      }
      else if ( v157 == 7 )
      {
        v159 = 22;
      }
      else
      {
        v159 = 21;
      }
      v160 = v79 + 4576;
      **(_BYTE **)(v156 + 48) = v159;
      *(_QWORD *)(v156 + 24) = *(_QWORD *)v160;
      *(_WORD *)(v156 + 32) = *(_WORD *)(v160 + 8);
      RakNet::SystemAddress::operator=(v156, (int)&v178);
      v161 = *(_WORD *)(v160 + 28);
      *((_WORD *)v158 + 9) = v161;
      *((_WORD *)v158 + 16) = v161;
      RakNet::RakPeer::AddPacketToProducer(this, v158);
    }
    RakNet::AddressOrGUID::AddressOrGUID((RakNet::AddressOrGUID *)&v185, (const RakNet::SystemAddress *)&v178);
    RakNet::RakPeer::CloseConnectionInternal(this, (RakNet::AddressOrGUID *)&v185, 0, 1, 0, 3);
LABEL_171:
    ;
  }
  return 1;
}


// ===== _ZN6RakNet17UpdateNetworkLoopEPv @ 0x32f14c =====
int __fastcall RakNet::UpdateNetworkLoop(RakNet *this, void *a2)
{
  RakNet::SignaledEvent *v3; // r9
  void (__fastcall *v4)(RakNet *, _DWORD); // r3
  _BYTE v6[276]; // [sp+10h] [bp+0h] BYREF

  v3 = (RakNet *)((char *)this + 1156);
  RakNet::BitStream::BitStream((RakNet::BitStream *)v6, 0x5C0u);
  *((_BYTE *)this + 9) = 1;
  while ( !*((_BYTE *)this + 8) )
  {
    v4 = (void (__fastcall *)(RakNet *, _DWORD))*((_DWORD *)this + 287);
    if ( v4 )
      v4(this, *((_DWORD *)this + 288));
    RakNet::RakPeer::RunUpdateCycle(this, 0, 0, (RakNet::BitStream *)v6);
    RakNet::SignaledEvent::WaitOnEvent(v3, 10);
  }
  *((_BYTE *)this + 9) = 0;
  RakNet::BitStream::~BitStream((RakNet::BitStream *)v6);
  return 0;
}


// ===== _ZN6RakNet12RecvFromLoopEPv @ 0x32f2e0 =====
int __fastcall RakNet::RecvFromLoop(RakNet *this, void *a2)
{
  int v2; // r4
  RakNet::SocketLayer *v3; // r6
  RakNet::RakPeer *v4; // r7
  int v5; // r8
  int v6; // r5
  int v7; // r3
  int *v8; // r0
  int v9; // r3
  int v10; // r2
  int v11; // r0
  unsigned int v12; // r0
  int v13; // r11
  unsigned int i; // r5
  unsigned int v15; // r1
  void *v16; // r3
  unsigned __int64 *v18; // [sp+10h] [bp-1Ch]
  int v19; // [sp+18h] [bp-14h]

  v2 = *((_DWORD *)this + 2);
  v3 = *(RakNet::SocketLayer **)this;
  v4 = (RakNet::RakPeer *)*((unsigned __int16 *)this + 2);
  v5 = *((_DWORD *)this + 3);
  RakNet::LocklessUint32_t::Increment((RakNet::LocklessUint32_t *)(v2 + 12));
  while ( 1 )
  {
    v19 = *(unsigned __int8 *)(v2 + 8);
    if ( *(_BYTE *)(v2 + 8) )
      break;
    RakNet::SimpleMutex::Lock((pthread_mutex_t *)(v2 + 752));
    v6 = DataStructures::MemoryPool<RakNet::RakPeer::RecvFromStruct>::Allocate(
           (int *)(v2 + 732),
           (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/"
                "raknet/RakPeer.cpp",
           5764);
    RakNet::SimpleMutex::Unlock((pthread_mutex_t *)(v2 + 752));
    if ( v6 )
    {
      RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)(v6 + 1476));
      *(_DWORD *)(v6 + 1504) = v3;
      *(_WORD *)(v6 + 1508) = (_WORD)v4;
      *(_DWORD *)(v6 + 1512) = v5;
      RakNet::SocketLayer::RecvFromBlocking(
        v3,
        v2,
        v4,
        v5,
        v6,
        (char *)(v6 + 1472),
        (int *)(v6 + 1476),
        (RakNet::SystemAddress *)(v6 + 1496),
        v18);
      v7 = *(_DWORD *)(v6 + 1472);
      if ( v7 <= 0 )
      {
        if ( v7 )
        {
          --*(_DWORD *)(v2 + 4);
          RakSleep(0x1Eu);
        }
        DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::RecvFromStruct>::Deallocate(
          v2 + 732,
          v6,
          (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/r"
               "aknet/RakPeer.cpp",
          5785);
      }
      else
      {
        RakNet::SimpleMutex::Lock((pthread_mutex_t *)(v2 + 772));
        if ( *(_DWORD *)(v2 + 768) )
        {
          v9 = *(_DWORD *)(v2 + 764);
          v10 = *(_DWORD *)(v2 + 756);
          *(_DWORD *)(v2 + 764) = v9 + 1;
          *(_DWORD *)(v10 + 4 * v9) = v6;
          v11 = *(_DWORD *)(v2 + 768);
          if ( *(_DWORD *)(v2 + 764) == v11 )
            *(_DWORD *)(v2 + 764) = v19;
          if ( *(_DWORD *)(v2 + 764) == *(_DWORD *)(v2 + 760) && 2 * v11 )
          {
            if ( (unsigned int)(2 * v11) > 0x1FC00000 )
              v12 = -1;
            else
              v12 = 8 * v11;
            v13 = operator new[](v12);
            if ( v13 )
            {
              for ( i = 0; ; ++i )
              {
                v15 = *(_DWORD *)(v2 + 768);
                v16 = *(void **)(v2 + 756);
                if ( i >= v15 )
                  break;
                *(_DWORD *)(v13 + 4 * i) = *(_DWORD *)(*(_DWORD *)(v2 + 756) + 4 * ((*(_DWORD *)(v2 + 760) + i) % v15));
              }
              *(_DWORD *)(v2 + 764) = v15;
              *(_DWORD *)(v2 + 760) = 0;
              *(_DWORD *)(v2 + 768) = 2 * v15;
              if ( v16 )
                operator delete[](v16);
              *(_DWORD *)(v2 + 756) = v13;
            }
          }
        }
        else
        {
          v8 = (int *)operator new[](0x40u);
          *(_DWORD *)(v2 + 756) = v8;
          *(_DWORD *)(v2 + 760) = 0;
          *(_DWORD *)(v2 + 764) = 1;
          *v8 = v6;
          *(_DWORD *)(v2 + 768) = 16;
        }
        RakNet::SimpleMutex::Unlock((pthread_mutex_t *)(v2 + 772));
        RakNet::SignaledEvent::SetEvent((RakNet::SignaledEvent *)(v2 + 1156));
        *(_DWORD *)(v2 + 4) = 0;
      }
    }
    else
    {
      RakSleep(0x1Eu);
    }
  }
  RakNet::LocklessUint32_t::Decrement((RakNet::LocklessUint32_t *)(v2 + 12));
  return 0;
}


// ===== _ZN6RakNet9RakStringC1Ev @ 0x32f564 =====
// Alternative name is '_ZN6RakNet9RakStringC2Ev'
_DWORD *__fastcall RakNet::RakString::RakString(_DWORD *this)
{
  *this = &RakNet::RakString::emptyString;
  return this;
}


// ===== _ZN6RakNet9RakStringC2EPNS0_12SharedStringE @ 0x32f578 =====
// Alternative name is '_ZN6RakNet9RakStringC1EPNS0_12SharedStringE'
_DWORD *__fastcall RakNet::RakString::RakString(_DWORD *result, int a2)
{
  *result = a2;
  return result;
}


// ===== _ZN6RakNet9RakStringC2ERKS0_ @ 0x32f57c =====
// Alternative name is '_ZN6RakNet9RakStringC1ERKS0_'
RakNet::RakString *__fastcall RakNet::RakString::RakString(RakNet::RakString *this, pthread_mutex_t ***a2)
{
  pthread_mutex_t **v3; // r3
  pthread_mutex_t *v5; // r2

  v3 = *a2;
  if ( *a2 == (pthread_mutex_t **)&RakNet::RakString::emptyString )
  {
    *(_DWORD *)this = v3;
  }
  else
  {
    RakNet::SimpleMutex::Lock(*v3);
    v5 = (*a2)[1];
    if ( v5 )
    {
      (*a2)[1] = (pthread_mutex_t *)((char *)&v5->__lock + 1);
      *(_DWORD *)this = *a2;
    }
    else
    {
      *(_DWORD *)this = &RakNet::RakString::emptyString;
    }
    RakNet::SimpleMutex::Unlock(**a2);
  }
  return this;
}


// ===== _ZN6RakNet9RakString7ReallocEPNS0_12SharedStringEj @ 0x32f5c0 =====
void __fastcall RakNet::RakString::Realloc(int a1, int a2, unsigned int a3)
{
  unsigned int v4; // r1
  unsigned int v5; // r5
  char *v6; // r0
  int v7; // r0

  v4 = *(_DWORD *)(a2 + 8);
  if ( a3 > v4 )
  {
    if ( a3 <= 0x70 )
    {
      v5 = 112;
      if ( v4 <= 0x70 )
      {
LABEL_8:
        *(_DWORD *)(a2 + 8) = v5;
        return;
      }
    }
    else
    {
      v5 = 2 * a3;
      if ( v4 <= 0x70 )
      {
        if ( v5 > 0x70 )
        {
          v6 = (char *)rakMalloc_Ex(
                         2 * a3,
                         "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../"
                         "src-deps/raknet/RakString.cpp",
                         152);
          *(_DWORD *)(a2 + 12) = v6;
          strcpy(v6, (const char *)(a2 + 20));
          *(_DWORD *)(a2 + 16) = *(_DWORD *)(a2 + 12);
        }
        goto LABEL_8;
      }
    }
    v7 = rakRealloc_Ex(
           *(_DWORD *)(a2 + 12),
           v5,
           "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/RakString.cpp",
           158);
    *(_DWORD *)(a2 + 12) = v7;
    *(_DWORD *)(a2 + 16) = v7;
    goto LABEL_8;
  }
}


// ===== _ZN6RakNet9RakString4FindEPKcj @ 0x32f74a =====
int __fastcall RakNet::RakString::Find(RakNet::RakString *this, const char *a2, size_t a3)
{
  size_t Length; // r6
  size_t v7; // r0
  unsigned int v8; // r2
  size_t v9; // r3

  Length = RakNet::RakString::GetLength(this);
  if ( a3 >= Length || !a2 || !*a2 )
    return -1;
  v7 = strlen(a2);
  v8 = 0;
  v9 = 0;
  while ( 1 )
  {
    if ( (unsigned __int8)a2[v9] == *(unsigned __int8 *)(*(_DWORD *)(*(_DWORD *)this + 16) + a3) )
    {
      if ( !v9 )
        v8 = a3;
      ++v9;
    }
    else
    {
      v9 = 0;
    }
    if ( v9 >= v7 )
      break;
    if ( ++a3 >= Length )
      return -1;
  }
  return v8;
}


// ===== _ZN6RakNet9RakString12TruncateUTF8Ej @ 0x32f79c =====
int __fastcall RakNet::RakString::TruncateUTF8(RakNet::RakString *this, unsigned int a2)
{
  int v2; // r2
  int i; // r3
  int result; // r0

  v2 = *(_DWORD *)(*(_DWORD *)this + 16);
  for ( i = 0; ; ++i )
  {
    result = *(unsigned __int8 *)(v2 + i);
    if ( !*(_BYTE *)(v2 + i) )
      break;
    if ( i == a2 )
    {
      *(_BYTE *)(v2 + i) = 0;
      return result;
    }
  }
  return result;
}


// ===== _ZN6RakNet9RakString13RakStringCompERKS0_S2_ @ 0x32f7c6 =====
// attributes: thunk
int __fastcall RakNet::RakString::RakStringComp(
        RakNet::RakString *this,
        const RakNet::RakString *a2,
        const RakNet::RakString *a3)
{
  return RakNet::RakString::StrCmp(this, a2);
}


// ===== _ZN6RakNet9RakString6PrintfEv @ 0x32f7d8 =====
int __fastcall RakNet::RakString::Printf(RakNet::RakString *this)
{
  return j_printf("%s", *(const char **)(*(_DWORD *)this + 16));
}


// ===== _ZN6RakNet9RakString7FPrintfEP7__sFILE @ 0x32f7e8 =====
int __fastcall RakNet::RakString::FPrintf(int a1, FILE *a2)
{
  return j_fputs(*(const char **)(*(_DWORD *)a1 + 16), a2);
}


// ===== _ZN6RakNet9RakString14IPAddressMatchEPKc @ 0x32f7f0 =====
int __fastcall RakNet::RakString::IPAddressMatch(RakNet::RakString *this, const char *s)
{
  int v4; // r0
  int i; // r3
  int v6; // r2

  if ( s && *s && strlen(s) <= 0xF )
  {
    for ( i = 0; ; ++i )
    {
      v4 = *(_DWORD *)(*(_DWORD *)this + 16);
      v6 = *(unsigned __int8 *)(v4 + i);
      if ( v6 != (unsigned __int8)s[i] )
        break;
      if ( !*(_BYTE *)(v4 + i) )
        return 1;
    }
    if ( v6 == 42 && s[i] )
      return 1;
  }
  return 0;
}


// ===== _ZN6RakNet9RakString17FreeMemoryNoMutexEv @ 0x32f8d0 =====
void __fastcall RakNet::RakString::FreeMemoryNoMutex(RakNet::RakString *this)
{
  unsigned int i; // r4
  int v2; // r10
  RakNet::SimpleMutex **v3; // r3
  RakNet::SimpleMutex *v4; // r5

  for ( i = 0; i < dword_FA8B00; ++i )
  {
    v2 = 4 * i;
    v3 = *(RakNet::SimpleMutex ***)(RakNet::RakString::freeList + 4 * i);
    v4 = *v3;
    if ( *v3 )
    {
      RakNet::SimpleMutex::~SimpleMutex(*v3);
      operator delete(v4);
    }
    rakFree_Ex(
      *(_DWORD *)(RakNet::RakString::freeList + v2),
      "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/RakString.cpp",
      972);
  }
  if ( dword_FA8B04 )
  {
    if ( RakNet::RakString::freeList )
      operator delete[]((void *)RakNet::RakString::freeList);
    dword_FA8B04 = 0;
    RakNet::RakString::freeList = 0;
    dword_FA8B00 = 0;
  }
}


// ===== _ZN6RakNet9RakString9SerializeEPKcPNS_9BitStreamE @ 0x32f958 =====
RakNet::BitStream *__fastcall RakNet::RakString::Serialize(
        RakNet::RakString *this,
        RakNet::BitStream *a2,
        RakNet::BitStream *a3)
{
  RakNet::BitStream *v5; // r0
  unsigned int *v6; // r4
  unsigned int v7; // r3
  __int16 v9; // [sp+4h] [bp-4h] BYREF
  unsigned __int16 var2[8]; // [sp+6h] [bp-2h] BYREF

  v9 = (__int16)a2;
  v5 = (RakNet::BitStream *)strlen((const char *)this);
  var2[0] = (unsigned __int16)v5;
  v6 = (unsigned int *)var2;
  if ( RakNet::BitStream::DoEndianSwap(v5) )
  {
    v6 = (unsigned int *)&v9;
    RakNet::BitStream::ReverseBytes(
      (RakNet::BitStream *)var2,
      (unsigned __int8 *)&v9,
      (unsigned __int8 *)&dword_0 + 2,
      v7);
  }
  RakNet::BitStream::WriteBits(a2, (const unsigned __int8 *)v6, 0x10u, 1);
  return RakNet::BitStream::WriteAlignedBytes(a2, (const char *)this, var2[0]);
}


// ===== _ZN6RakNet9RakString19SerializeCompressedEPKcPNS_9BitStreamEhb @ 0x32f99e =====
int __fastcall RakNet::RakString::SerializeCompressed(
        RakNet::RakString *this,
        RakNet::BitStream *a2,
        RakNet::BitStream *a3,
        int a4,
        bool a5)
{
  const char *v5; // r5
  RakNet::StringCompressor *v7; // r0
  char v9[5]; // [sp+Fh] [bp-5h] BYREF

  v5 = (const char *)this;
  v9[0] = (char)a3;
  if ( a4 )
    this = (RakNet::RakString *)RakNet::BitStream::WriteCompressed(a2, (const unsigned __int8 *)v9, 8u, 1);
  v7 = (RakNet::StringCompressor *)RakNet::StringCompressor::Instance(this);
  return RakNet::StringCompressor::EncodeString(v7, v5, 0xFFFF, a2, v9[0]);
}


// ===== _ZN6RakNet9RakString21DeserializeCompressedEPNS_9BitStreamEb @ 0x32f9dc =====
int __fastcall RakNet::RakString::DeserializeCompressed(RakNet::RakString *this, RakNet::BitStream *a2, int a3)
{
  RakNet::RakString *v3; // r5
  RakNet::StringCompressor *v5; // r0
  char v7[5]; // [sp+Fh] [bp-5h] BYREF

  v3 = this;
  if ( a3 )
    this = (RakNet::RakString *)RakNet::BitStream::ReadCompressed(a2, (unsigned __int8 *)v7, 8u, 1);
  else
    v7[0] = 0;
  v5 = (RakNet::StringCompressor *)RakNet::StringCompressor::Instance(this);
  return RakNet::StringCompressor::DecodeString(v5, v3, 0xFFFF, a2, v7[0]);
}


// ===== _ZN6RakNet9RakString21DeserializeCompressedEPcPNS_9BitStreamEb @ 0x32fa14 =====
int __fastcall RakNet::RakString::DeserializeCompressed(
        RakNet::RakString *this,
        RakNet::BitStream *a2,
        RakNet::BitStream *a3,
        bool a4)
{
  char *v4; // r5
  RakNet::StringCompressor *v6; // r0
  char v8[5]; // [sp+Fh] [bp-5h] BYREF

  v4 = (char *)this;
  if ( a3 )
    this = (RakNet::RakString *)RakNet::BitStream::ReadCompressed(a2, (unsigned __int8 *)v8, 8u, 1);
  else
    v8[0] = 0;
  v6 = (RakNet::StringCompressor *)RakNet::StringCompressor::Instance(this);
  return RakNet::StringCompressor::DecodeString(v6, v4, 0xFFFF, a2, v8[0]);
}


// ===== _ZN6RakNet9RakString8ToStringEx @ 0x32fa4c =====
char *__fastcall RakNet::RakString::ToString(__int64 this, __int64 a2)
{
  int v2; // r2
  char *result; // r0

  sprintf(&byte_FA6AC8[64 * dword_FA7AC8], "%lld", this);
  v2 = dword_FA7AC8 + 1;
  if ( dword_FA7AC8 == 63 )
    v2 = 0;
  result = &byte_FA6AC8[64 * dword_FA7AC8];
  dword_FA7AC8 = v2;
  return result;
}


// ===== _ZN6RakNet9RakString8ToStringEy @ 0x32fa9c =====
char *__fastcall RakNet::RakString::ToString(__int64 this, unsigned __int64 a2)
{
  int v2; // r2
  char *result; // r0

  sprintf(&byte_FA7ACC[64 * dword_FA8ACC], "%llu", this);
  v2 = dword_FA8ACC + 1;
  if ( dword_FA8ACC == 63 )
    v2 = 0;
  result = &byte_FA7ACC[64 * dword_FA8ACC];
  dword_FA8ACC = v2;
  return result;
}


// ===== _ZN6RakNet9RakString9ToIntegerEPKc @ 0x32fae4 =====
int __fastcall RakNet::RakString::ToInteger(RakNet::RakString *this, const char *a2)
{
  int i; // r3
  int v3; // r2
  int v4; // t1

  for ( i = 0; ; i = v3 + 65600 * i - i )
  {
    v4 = *(unsigned __int8 *)this;
    this = (RakNet::RakString *)((char *)this + 1);
    v3 = v4;
    if ( !v4 )
      break;
  }
  return i;
}


// ===== _ZN6RakNet9RakString9ToIntegerERKS0_ @ 0x32fafc =====
int __fastcall RakNet::RakString::ToInteger(RakNet::RakString *this, const RakNet::RakString *a2)
{
  return RakNet::RakString::ToInteger(*(RakNet::RakString **)(*(_DWORD *)this + 16), (const char *)a2);
}


// ===== _ZN6RakNet9RakString7ToLowerEh @ 0x32fb04 =====
int __fastcall RakNet::RakString::ToLower(RakNet::RakString *this, int a2)
{
  if ( (unsigned __int8)(a2 - 65) > 0x19u )
    return a2;
  else
    return (unsigned __int8)(a2 + 32);
}


// ===== _ZN6RakNet9RakString7ToUpperEh @ 0x32fb18 =====
int __fastcall RakNet::RakString::ToUpper(RakNet::RakString *this, int a2)
{
  if ( (unsigned __int8)(a2 - 97) > 0x19u )
    return a2;
  else
    return (unsigned __int8)(a2 - 32);
}


// ===== _ZN6RakNet9RakString9LockMutexEv @ 0x32fb2c =====
int __fastcall RakNet::RakString::LockMutex(RakNet::RakString *this)
{
  pthread_mutex_t *PoolMutex; // r0

  PoolMutex = (pthread_mutex_t *)GetPoolMutex();
  return RakNet::SimpleMutex::Lock(PoolMutex);
}


// ===== _ZN6RakNet9RakString11UnlockMutexEv @ 0x32fb3a =====
int __fastcall RakNet::RakString::UnlockMutex(RakNet::RakString *this)
{
  pthread_mutex_t *PoolMutex; // r0

  PoolMutex = (pthread_mutex_t *)GetPoolMutex();
  return RakNet::SimpleMutex::Unlock(PoolMutex);
}


// ===== _ZN6RakNet9RakString10FreeMemoryEv @ 0x32fb48 =====
int __fastcall RakNet::RakString::FreeMemory(RakNet::RakString *this)
{
  RakNet::RakString *v1; // r0
  RakNet::RakString *v2; // r0

  v1 = (RakNet::RakString *)RakNet::RakString::LockMutex(this);
  RakNet::RakString::FreeMemoryNoMutex(v1);
  return RakNet::RakString::UnlockMutex(v2);
}


// ===== _ZN6RakNet9RakString11DeserializeEPcPNS_9BitStreamE @ 0x32fb5a =====
int __fastcall RakNet::RakString::Deserialize(RakNet::RakString *this, RakNet::BitStream *a2, RakNet::BitStream *a3)
{
  int result; // r0
  _WORD s[3]; // [sp+6h] [bp-6h] BYREF

  s[0] = HIWORD(a2);
  *(_DWORD *)&s[1] = a3;
  result = RakNet::BitStream::Read<unsigned short>(a2, (unsigned __int8 *)s);
  if ( !result || s[0] && (result = RakNet::BitStream::ReadAlignedBytes(a2, (unsigned __int8 *)this, s[0])) == 0 )
  {
    result = 0;
    *(_BYTE *)this = 0;
  }
  *((_BYTE *)this + s[0]) = 0;
  return result;
}


// ===== _ZN6RakNet9RakString4FreeEv @ 0x32fbf0 =====
pthread_mutex_t ***__fastcall RakNet::RakString::Free(pthread_mutex_t ***this)
{
  pthread_mutex_t ***v1; // r4
  pthread_mutex_t *v2; // r0
  RakNet::RakString *v3; // r0
  RakNet::RakString *v4; // r0

  v1 = this;
  if ( *this != (pthread_mutex_t **)&RakNet::RakString::emptyString )
  {
    RakNet::SimpleMutex::Lock(**this);
    (*v1)[1] = (pthread_mutex_t *)((char *)(*v1)[1] - 1);
    v2 = **v1;
    if ( (*v1)[1] )
    {
      this = (pthread_mutex_t ***)RakNet::SimpleMutex::Unlock(v2);
    }
    else
    {
      v3 = (RakNet::RakString *)RakNet::SimpleMutex::Unlock(v2);
      if ( (unsigned int)(*v1)[2] > 0x70 )
        v3 = (RakNet::RakString *)rakFree_Ex(
                                    (*v1)[3],
                                    "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/."
                                    "./../../../src-deps/raknet/RakString.cpp",
                                    1257);
      RakNet::RakString::LockMutex(v3);
      v4 = (RakNet::RakString *)DataStructures::List<RakNet::RakString::SharedString *>::Insert(
                                  (unsigned int)&RakNet::RakString::freeList,
                                  v1);
      this = (pthread_mutex_t ***)RakNet::RakString::UnlockMutex(v4);
    }
    *v1 = (pthread_mutex_t **)&RakNet::RakString::emptyString;
  }
  return this;
}


// ===== _ZN6RakNet9RakStringD1Ev @ 0x32fc74 =====
// Alternative name is '_ZN6RakNet9RakStringD2Ev'
void __fastcall RakNet::RakString::~RakString(pthread_mutex_t ***this)
{
  RakNet::RakString::Free(this);
}


// ===== _ZN6RakNet9RakStringaSERKS0_ @ 0x32fc80 =====
pthread_mutex_t ***__fastcall RakNet::RakString::operator=(pthread_mutex_t ***a1, pthread_mutex_t ***a2)
{
  pthread_mutex_t **v4; // r3

  RakNet::RakString::Free(a1);
  if ( *a2 != (pthread_mutex_t **)&RakNet::RakString::emptyString )
  {
    RakNet::SimpleMutex::Lock(**a2);
    v4 = *a2;
    if ( (*a2)[1] )
    {
      *a1 = v4;
      v4[1] = (pthread_mutex_t *)((char *)v4[1] + 1);
    }
    else
    {
      *a1 = (pthread_mutex_t **)&RakNet::RakString::emptyString;
    }
    RakNet::SimpleMutex::Unlock(**a2);
  }
  return a1;
}


// ===== _ZN6RakNet9RakString5ClearEv @ 0x32fcc4 =====
// attributes: thunk
pthread_mutex_t ***__fastcall RakNet::RakString::Clear(pthread_mutex_t ***this)
{
  return RakNet::RakString::Free(this);
}


// ===== _ZN6RakNet9RakString8AllocateEj @ 0x32fe84 =====
int __fastcall RakNet::RakString::Allocate(RakNet::RakString *this, unsigned int a2)
{
  RakNet::RakString *v4; // r0
  int result; // r0
  int v6; // r3
  int v7; // r3
  int v8; // r2
  int v9; // r7
  RakNet::SimpleMutex **v10; // r11
  int v11; // r5
  RakNet::SimpleMutex *v12; // [sp+0h] [bp-14h]
  RakNet::SimpleMutex **v13; // [sp+Ch] [bp-8h] BYREF

  RakNet::RakString::LockMutex(this);
  if ( !dword_FA8B00 )
  {
    v9 = 128;
    do
    {
      v10 = (RakNet::SimpleMutex **)rakMalloc_Ex(
                                      132,
                                      "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni"
                                      "/../../../../src-deps/raknet/RakString.cpp",
                                      1094);
      v13 = v10;
      v12 = (RakNet::SimpleMutex *)operator new(4u);
      RakNet::SimpleMutex::SimpleMutex(v12);
      *v10 = v12;
      DataStructures::List<RakNet::RakString::SharedString *>::Insert((unsigned int)&RakNet::RakString::freeList, &v13);
      --v9;
    }
    while ( v9 );
  }
  *(_DWORD *)this = *(_DWORD *)(RakNet::RakString::freeList + 4 * (dword_FA8B00 - 1));
  v4 = (RakNet::RakString *)DataStructures::List<RakNet::RakString::SharedString *>::RemoveAtIndex(
                              &RakNet::RakString::freeList,
                              dword_FA8B00 - 1);
  result = RakNet::RakString::UnlockMutex(v4);
  *(_DWORD *)(*(_DWORD *)this + 4) = 1;
  v6 = *(_DWORD *)this;
  if ( a2 > 0x70 )
  {
    *(_DWORD *)(v6 + 8) = 2 * a2;
    v11 = *(_DWORD *)this;
    result = rakMalloc_Ex(
               *(_DWORD *)(*(_DWORD *)this + 8),
               "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/r"
               "aknet/RakString.cpp",
               1114);
    *(_DWORD *)(v11 + 12) = result;
    v7 = *(_DWORD *)this;
    v8 = *(_DWORD *)(*(_DWORD *)this + 12);
  }
  else
  {
    *(_DWORD *)(v6 + 8) = 112;
    v7 = *(_DWORD *)this;
    v8 = *(_DWORD *)this + 20;
  }
  *(_DWORD *)(v7 + 16) = v8;
  return result;
}


// ===== _ZN6RakNet9RakString9URLDecodeEv @ 0x32ffd0 =====
pthread_mutex_t ***__fastcall RakNet::RakString::URLDecode(pthread_mutex_t ***this, pthread_mutex_t **a2)
{
  size_t v3; // r8
  int v4; // r2
  pthread_mutex_t *v5; // r7
  size_t i; // r3
  pthread_mutex_t *v7; // r1
  int v8; // r0
  char *v9; // r0
  unsigned int v10; // r6
  unsigned int v11; // lr
  char v12; // r6
  char v13; // lr
  pthread_mutex_t **v15; // [sp+4h] [bp-4h] BYREF

  v15 = a2;
  RakNet::RakString::RakString(&v15);
  v3 = strlen((const char *)(*this)[4]);
  RakNet::RakString::Allocate((RakNet::RakString *)&v15, v3);
  v4 = 0;
  v5 = v15[4];
  for ( i = 0; i < v3; ++i )
  {
    v7 = (*this)[4];
    v8 = (unsigned __int8)v7->__size[i];
    if ( v8 == 37 )
    {
      v9 = (char *)v7 + i;
      i += 2;
      v10 = (unsigned __int8)v9[1];
      v11 = (unsigned __int8)v7->__size[i];
      if ( v10 == 32 )
      {
        v12 = 0;
      }
      else if ( v10 <= 0x40 )
      {
        v12 = v10 - 48;
      }
      else
      {
        v12 = v10 - 55;
      }
      if ( v11 <= 0x40 )
        v13 = v11 - 48;
      else
        v13 = v11 - 55;
      v5->__size[v4] = v13 + 16 * v12;
    }
    else
    {
      v5->__size[v4] = v8;
    }
    ++v4;
  }
  v5->__size[v4] = 0;
  RakNet::RakString::operator=(this, &v15);
  RakNet::RakString::~RakString(&v15);
  return this;
}


// ===== _ZN6RakNet9RakString8SplitURIERS0_S1_S1_ @ 0x330060 =====
int __fastcall RakNet::RakString::SplitURI(
        RakNet::RakString *this,
        pthread_mutex_t ***a2,
        pthread_mutex_t ***a3,
        pthread_mutex_t ***a4)
{
  const char *v8; // r4
  size_t v9; // r8
  size_t v10; // r5
  size_t v11; // r4
  pthread_mutex_t *i; // r2
  size_t v13; // r10
  int v14; // r3
  size_t v15; // r5
  size_t Length; // r0
  int result; // r0
  pthread_mutex_t *v18; // r3
  char *v19; // r1

  RakNet::RakString::Clear(a2);
  RakNet::RakString::Clear(a3);
  RakNet::RakString::Clear(a4);
  v8 = *(const char **)(*(_DWORD *)this + 16);
  v9 = strlen(v8);
  if ( !strncmp(v8, "http://", 7u) )
  {
    v10 = 7;
  }
  else if ( !strncmp(v8, "https://", 8u) )
  {
    v10 = 8;
  }
  else
  {
    v10 = 0;
  }
  if ( !strncmp(v8, "www.", 4u) )
  {
    v10 += 4;
LABEL_9:
    RakNet::RakString::Allocate((RakNet::RakString *)a2, v10 + 1);
    strncpy((char *)(*a2)[4], *(const char **)(*(_DWORD *)this + 16), v10);
    (*a2)[4]->__size[v10] = 0;
    goto LABEL_10;
  }
  if ( v10 )
    goto LABEL_9;
LABEL_10:
  RakNet::RakString::Allocate((RakNet::RakString *)a3, v9 + 1 - v10);
  v11 = v10;
  for ( i = (*a3)[4]; ; i->__size[v11++ - v10] = v14 )
  {
    v13 = v11 - v10;
    if ( v11 >= v9 )
      break;
    v14 = *(unsigned __int8 *)(*(_DWORD *)(*(_DWORD *)this + 16) + v11);
    if ( v14 == 47 )
      break;
  }
  i->__size[v13] = 0;
  v15 = v11;
  Length = RakNet::RakString::GetLength((RakNet::RakString *)a2);
  result = RakNet::RakString::Allocate((RakNet::RakString *)a4, v9 + 1 - Length - v13);
  v18 = (*a4)[4];
  v19 = (char *)v18 - v11;
  while ( v11 < v9 )
  {
    v19[v11] = *(_BYTE *)(*(_DWORD *)(*(_DWORD *)this + 16) + v11);
    ++v11;
  }
  v18->__size[v11 - v15] = 0;
  return result;
}


// ===== _ZN6RakNet9RakString11DeserializeEPNS_9BitStreamE @ 0x330168 =====
int __fastcall RakNet::RakString::Deserialize(pthread_mutex_t ***this, RakNet::BitStream *a2)
{
  int AlignedBytes; // r6
  unsigned __int8 s[4]; // [sp+6h] [bp-2h] BYREF

  *(_WORD *)s = HIWORD(a2);
  RakNet::RakString::Clear(this);
  AlignedBytes = RakNet::BitStream::Read<unsigned short>(a2, s);
  if ( *(_WORD *)s )
  {
    RakNet::RakString::Allocate((RakNet::RakString *)this, *(unsigned __int16 *)s + 1);
    AlignedBytes = RakNet::BitStream::ReadAlignedBytes(a2, (unsigned __int8 *)(*this)[4], *(unsigned __int16 *)s);
    if ( AlignedBytes )
      (*this)[4]->__size[*(unsigned __int16 *)s] = 0;
    else
      RakNet::RakString::Clear(this);
  }
  else
  {
    *((_DWORD *)a2 + 2) += -*((_DWORD *)a2 + 2) & 7;
  }
  return AlignedBytes;
}


// ===== _ZN6RakNet9RakString6AssignEPKc @ 0x3301c8 =====
RakNet::RakString *__fastcall RakNet::RakString::Assign(RakNet::RakString *this, const char *s)
{
  RakNet::RakString *v2; // r5
  unsigned int v4; // r6

  v2 = this;
  if ( s && *s )
  {
    v4 = strlen(s) + 1;
    RakNet::RakString::Allocate(v2, v4);
    return (RakNet::RakString *)j_memcpy(*(void **)(*(_DWORD *)v2 + 16), s, v4);
  }
  else
  {
    *(_DWORD *)this = &RakNet::RakString::emptyString;
  }
  return this;
}


// ===== _ZN6RakNet9RakStringC2Ec @ 0x330208 =====
// Alternative name is '_ZN6RakNet9RakStringC1Ec'
RakNet::RakString *__fastcall RakNet::RakString::RakString(RakNet::RakString *this, int a2)
{
  char s[2]; // [sp+4h] [bp-4h] BYREF
  __int16 v5; // [sp+6h] [bp-2h]

  v5 = HIWORD(a2);
  s[0] = a2;
  s[1] = 0;
  RakNet::RakString::Assign(this, s);
  return this;
}


// ===== _ZN6RakNet9RakStringC2Eh @ 0x330222 =====
// Alternative name is '_ZN6RakNet9RakStringC1Eh'
RakNet::RakString *__fastcall RakNet::RakString::RakString(RakNet::RakString *this, int a2)
{
  char s[2]; // [sp+4h] [bp-4h] BYREF
  __int16 v5; // [sp+6h] [bp-2h]

  v5 = HIWORD(a2);
  s[0] = a2;
  s[1] = 0;
  RakNet::RakString::Assign(this, s);
  return this;
}


// ===== _ZN6RakNet9RakStringaSEPKc @ 0x33023c =====
pthread_mutex_t ***__fastcall RakNet::RakString::operator=(pthread_mutex_t ***a1, const char *a2)
{
  RakNet::RakString::Free(a1);
  RakNet::RakString::Assign((RakNet::RakString *)a1, a2);
  return a1;
}


// ===== _ZN6RakNet9RakStringaSEPc @ 0x330252 =====
// attributes: thunk
pthread_mutex_t ***__fastcall RakNet::RakString::operator=(pthread_mutex_t ***a1, const char *a2)
{
  return _ZN6RakNet9RakStringaSEPKc(a1, a2);
}


// ===== _ZN6RakNet9RakStringaSEPKh @ 0x330256 =====
// attributes: thunk
pthread_mutex_t ***__fastcall RakNet::RakString::operator=(pthread_mutex_t ***a1, const char *a2)
{
  return _ZN6RakNet9RakStringaSEPKc(a1, a2);
}


// ===== _ZN6RakNet9RakStringaSEPh @ 0x33025a =====
// attributes: thunk
pthread_mutex_t ***__fastcall RakNet::RakString::operator=(pthread_mutex_t ***a1, const char *a2)
{
  return _ZN6RakNet9RakStringaSEPKc(a1, a2);
}


// ===== _ZN6RakNet9RakStringaSEc @ 0x33025e =====
pthread_mutex_t ***__fastcall RakNet::RakString::operator=(pthread_mutex_t ***a1, int a2, int a3)
{
  char v4[2]; // [sp+4h] [bp-8h] BYREF
  __int16 v5; // [sp+6h] [bp-6h]
  int v6; // [sp+8h] [bp-4h]

  v5 = HIWORD(a2);
  v6 = a3;
  v4[0] = a2;
  v4[1] = 0;
  return RakNet::RakString::operator=(a1, v4);
}


// ===== _ZN6RakNet9RakString11NonVariadicEPKc @ 0x330276 =====
pthread_mutex_t ***__fastcall RakNet::RakString::NonVariadic(pthread_mutex_t ***this, const char *a2)
{
  RakNet::RakString::RakString(this);
  RakNet::RakString::operator=(this, a2);
  return this;
}


// ===== _ZN6RakNet9RakString6AssignEPKcSt9__va_list @ 0x33028c =====
RakNet::RakString *__fastcall RakNet::RakString::Assign(RakNet::RakString *this, const char *format, __va_list a3)
{
  size_t v5; // r10
  const char *i; // r5
  char *v7; // r0
  const char *v8; // r7
  char v11[512]; // [sp+14h] [bp+0h] BYREF

  if ( vsnprintf(v11, 0x200u, format, a3) != -1 && strlen(format) <= 0x1FE )
    return RakNet::RakString::Assign(this, v11);
  v5 = 8096;
  for ( i = 0; ; i = v8 )
  {
    v7 = (char *)rakRealloc_Ex(
                   i,
                   v5,
                   "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-de"
                   "ps/raknet/RakString.cpp",
                   1147);
    v8 = v7;
    if ( !v7 )
      break;
    if ( vsnprintf(v7, v5, format, a3) != -1 )
    {
      RakNet::RakString::Assign(this, v8);
      return (RakNet::RakString *)rakFree_Ex(
                                    v8,
                                    "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/."
                                    "./../../../src-deps/raknet/RakString.cpp",
                                    1166);
    }
    v5 *= 2;
  }
  notifyOutOfMemory(
    "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/RakString.cpp",
    1150);
  if ( !i )
    return RakNet::RakString::Assign(this, v11);
  RakNet::RakString::Assign(this, i);
  return (RakNet::RakString *)rakFree_Ex(
                                i,
                                "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../.."
                                "/../../src-deps/raknet/RakString.cpp",
                                1154);
}


// ===== _ZN6RakNet9RakStringC2EPKhz @ 0x330380 =====
// Alternative name is '_ZN6RakNet9RakStringC1EPKhz'
RakNet::RakString *RakNet::RakString::RakString(RakNet::RakString *this, const char *a2, ...)
{
  va_list varg_r2; // [sp+18h] [bp+Ch] BYREF

  va_start(varg_r2, a2);
  RakNet::RakString::Assign(this, a2, varg_r2);
  return this;
}


// ===== _ZN6RakNet9RakStringC1EPKcz @ 0x33039e =====
// Alternative name is '_ZN6RakNet9RakStringC2EPKcz'
RakNet::RakString *RakNet::RakString::RakString(RakNet::RakString *this, const char *a2, ...)
{
  va_list varg_r2; // [sp+18h] [bp+Ch] BYREF

  va_start(varg_r2, a2);
  RakNet::RakString::Assign(this, a2, varg_r2);
  return this;
}


// ===== _ZN6RakNet9RakString3SetEPKcz @ 0x3303bc =====
RakNet::RakString *RakNet::RakString::Set(pthread_mutex_t ***this, const char *a2, ...)
{
  va_list varg_r2; // [sp+18h] [bp+10h] BYREF

  va_start(varg_r2, a2);
  RakNet::RakString::Clear(this);
  return RakNet::RakString::Assign((RakNet::RakString *)this, a2, varg_r2);
}


// ===== _ZN6RakNet9RakString5CloneEv @ 0x3303e4 =====
pthread_mutex_t ***__fastcall RakNet::RakString::Clone(pthread_mutex_t ***this)
{
  pthread_mutex_t ***v1; // r4
  pthread_mutex_t **v2; // r3
  pthread_mutex_t *v3; // r2

  v1 = this;
  if ( *this != (pthread_mutex_t **)&RakNet::RakString::emptyString )
  {
    RakNet::SimpleMutex::Lock(**this);
    v2 = *v1;
    v3 = (*v1)[1];
    if ( v3 == (pthread_mutex_t *)((char *)&dword_0 + 1) )
    {
      return (pthread_mutex_t ***)RakNet::SimpleMutex::Unlock(*v2);
    }
    else
    {
      v2[1] = (pthread_mutex_t *)((char *)v3 - 1);
      RakNet::SimpleMutex::Unlock(**v1);
      return (pthread_mutex_t ***)RakNet::RakString::Assign((RakNet::RakString *)v1, (const char *)(*v1)[4]);
    }
  }
  return this;
}


// ===== _ZN6RakNet9RakStringpLERKS0_ @ 0x330434 =====
pthread_mutex_t ***__fastcall RakNet::RakString::operator+=(pthread_mutex_t ***a1, pthread_mutex_t ***this)
{
  size_t Length; // r8
  size_t v6; // r0
  pthread_mutex_t **v7; // r6
  size_t v8; // r7
  size_t v9; // r0

  if ( !RakNet::RakString::IsEmpty((RakNet::RakString *)this) )
  {
    if ( RakNet::RakString::IsEmpty((RakNet::RakString *)a1) )
      return RakNet::RakString::operator=(a1, this);
    RakNet::RakString::Clone(a1);
    Length = RakNet::RakString::GetLength((RakNet::RakString *)this);
    v6 = RakNet::RakString::GetLength((RakNet::RakString *)a1);
    v7 = *a1;
    v8 = v6;
    v9 = RakNet::RakString::GetLength((RakNet::RakString *)a1);
    RakNet::RakString::Realloc((int)a1, (int)v7, Length + v8 + 1 + v9);
    strcat((char *)(*a1)[4], (const char *)(*this)[4]);
  }
  return a1;
}


// ===== _ZN6RakNet9RakString7ToLowerEv @ 0x330498 =====
pthread_mutex_t *__fastcall RakNet::RakString::ToLower(pthread_mutex_t ***this)
{
  int v2; // r4
  size_t v3; // r7
  pthread_mutex_t **v4; // r3
  pthread_mutex_t *v5; // r6

  RakNet::RakString::Clone(this);
  v2 = 0;
  v3 = strlen((const char *)(*this)[4]);
  while ( 1 )
  {
    v4 = *this;
    if ( v2 == v3 )
      break;
    v5 = v4[4];
    v5->__size[v2] = RakNet::RakString::ToLower((RakNet::RakString *)this, (unsigned __int8)v5->__size[v2]);
    ++v2;
  }
  return v4[4];
}


// ===== _ZN6RakNet9RakString7ToUpperEv @ 0x3304c6 =====
pthread_mutex_t *__fastcall RakNet::RakString::ToUpper(pthread_mutex_t ***this)
{
  int v2; // r4
  size_t v3; // r7
  pthread_mutex_t **v4; // r3
  pthread_mutex_t *v5; // r6

  RakNet::RakString::Clone(this);
  v2 = 0;
  v3 = strlen((const char *)(*this)[4]);
  while ( 1 )
  {
    v4 = *this;
    if ( v2 == v3 )
      break;
    v5 = v4[4];
    v5->__size[v2] = RakNet::RakString::ToUpper((RakNet::RakString *)this, (unsigned __int8)v5->__size[v2]);
    ++v2;
  }
  return v4[4];
}


// ===== _ZN6RakNet9RakString7ReplaceEjjh @ 0x3304f4 =====
pthread_mutex_t ***__fastcall RakNet::RakString::Replace(
        pthread_mutex_t ***this,
        unsigned int a2,
        unsigned int a3,
        char a4)
{
  pthread_mutex_t ***result; // r0
  int v9; // r6

  result = RakNet::RakString::Clone(this);
  v9 = a3 + a2;
  while ( a2 != v9 )
    (*this)[4]->__size[a2++] = a4;
  return result;
}


// ===== _ZN6RakNet9RakString7SetCharEjh @ 0x330514 =====
pthread_mutex_t ***__fastcall RakNet::RakString::SetChar(pthread_mutex_t ***this, unsigned int a2, char a3)
{
  pthread_mutex_t ***result; // r0

  result = RakNet::RakString::Clone(this);
  (*this)[4]->__size[a2] = a3;
  return result;
}


// ===== _ZN6RakNet9RakString8TruncateEj @ 0x330528 =====
pthread_mutex_t ***__fastcall RakNet::RakString::Truncate(RakNet::RakString *this, unsigned int a2)
{
  pthread_mutex_t ***result; // r0

  result = (pthread_mutex_t ***)RakNet::RakString::GetLength(this);
  if ( a2 < (unsigned int)result )
    return RakNet::RakString::SetChar((pthread_mutex_t ***)this, a2, 0);
  return result;
}


// ===== _ZN6RakNet9RakString7SetCharEjS0_ @ 0x330546 =====
void __fastcall RakNet::RakString::SetChar(pthread_mutex_t **a1, pthread_mutex_t **a2, pthread_mutex_t ***a3)
{
  pthread_mutex_t **v6; // [sp+0h] [bp-8h] BYREF
  pthread_mutex_t **v7; // [sp+4h] [bp-4h] BYREF

  v6 = a1;
  v7 = a2;
  RakNet::RakString::Clone((pthread_mutex_t ***)a1);
  RakNet::RakString::SubStr((RakNet::RakString *)&v6, a1, 0, (unsigned int)a2);
  RakNet::RakString::SubStr((RakNet::RakString *)&v7, a1, (pthread_mutex_t **)((char *)a2 + 1), 0xFFFFFFFF);
  RakNet::RakString::operator=((pthread_mutex_t ***)a1, &v6);
  RakNet::RakString::operator+=((pthread_mutex_t ***)a1, a3);
  RakNet::RakString::operator+=((pthread_mutex_t ***)a1, &v7);
  RakNet::RakString::~RakString(&v7);
  RakNet::RakString::~RakString(&v6);
}


// ===== _ZN6RakNet9RakString5EraseEjj @ 0x33059a =====
pthread_mutex_t ***__fastcall RakNet::RakString::Erase(RakNet::RakString *this, unsigned int a2, unsigned int a3)
{
  size_t Length; // r7
  pthread_mutex_t ***result; // r0
  unsigned int v8; // r7
  int v9; // r3

  Length = RakNet::RakString::GetLength(this);
  result = RakNet::RakString::Clone((pthread_mutex_t ***)this);
  v8 = Length - a3;
  while ( 1 )
  {
    v9 = *(_DWORD *)(*(_DWORD *)this + 16);
    if ( a2 >= v8 )
      break;
    *(_BYTE *)(v9 + a2) = *(_BYTE *)(v9 + a2 + a3);
    ++a2;
  }
  *(_BYTE *)(v9 + a2) = 0;
  return result;
}


// ===== _ZN6RakNet9RakString24TerminateAtLastCharacterEc @ 0x3305c8 =====
size_t __fastcall RakNet::RakString::TerminateAtLastCharacter(RakNet::RakString *this, int a2)
{
  size_t result; // r0
  int i; // r4

  result = RakNet::RakString::GetLength(this);
  for ( i = result - 1; i >= 0; --i )
  {
    if ( *(unsigned __int8 *)(*(_DWORD *)(*(_DWORD *)this + 16) + i) == a2 )
    {
      result = (size_t)RakNet::RakString::Clone((pthread_mutex_t ***)this);
      *(_BYTE *)(*(_DWORD *)(*(_DWORD *)this + 16) + i) = 0;
      return result;
    }
  }
  return result;
}


// ===== _ZN6RakNet9RakString25TerminateAtFirstCharacterEc @ 0x3305f8 =====
size_t __fastcall RakNet::RakString::TerminateAtFirstCharacter(RakNet::RakString *this, int a2)
{
  size_t result; // r0
  int i; // r4

  result = RakNet::RakString::GetLength(this);
  for ( i = 0; i != result; ++i )
  {
    if ( *(unsigned __int8 *)(*(_DWORD *)(*(_DWORD *)this + 16) + i) == a2 )
    {
      result = (size_t)RakNet::RakString::Clone((pthread_mutex_t ***)this);
      *(_BYTE *)(*(_DWORD *)(*(_DWORD *)this + 16) + i) = 0;
      return result;
    }
  }
  return result;
}


// ===== _ZN6RakNet9RakString15RemoveCharacterEc @ 0x330628 =====
pthread_mutex_t ***__fastcall RakNet::RakString::RemoveCharacter(pthread_mutex_t ***this, int a2)
{
  pthread_mutex_t ***v2; // r6
  int v4; // r4
  int i; // r5
  pthread_mutex_t *v6; // r2
  int v7; // r3

  v2 = this;
  if ( a2 )
  {
    v4 = 0;
    for ( i = 0; ; ++i )
    {
      v6 = (*v2)[4];
      v7 = (unsigned __int8)v6->__size[i];
      if ( !v6->__size[i] )
        break;
      if ( v7 == a2 )
        this = RakNet::RakString::Clone(v2);
      else
        v6->__size[v4++] = v7;
    }
    v6->__size[v4] = v7;
  }
  return this;
}


// ===== _ZN6RakNet9RakString9SQLEscapeEv @ 0x330654 =====
RakNet::RakString *__fastcall RakNet::RakString::SQLEscape(RakNet::RakString *this)
{
  signed int Length; // r0
  signed int v3; // r3
  int v4; // r5
  signed int v5; // r6
  int v6; // r2
  unsigned int v7; // r5
  int i; // r0
  unsigned int v9; // r1
  int v10; // r2
  int v11; // r3

  Length = RakNet::RakString::GetLength(this);
  v3 = 0;
  v4 = 0;
  v5 = Length;
  while ( v3 < Length )
  {
    v6 = *(unsigned __int8 *)(*(_DWORD *)(*(_DWORD *)this + 16) + v3);
    if ( v6 == 39 || v6 == 34 || v6 == 92 )
      ++v4;
    ++v3;
  }
  if ( v4 )
  {
    v7 = v4 + Length;
    RakNet::RakString::Clone((pthread_mutex_t ***)this);
    RakNet::RakString::Realloc((int)this, *(_DWORD *)this, v7);
    for ( i = v5; i >= 0; --i )
    {
      v9 = v7 - 1;
      v10 = *(_DWORD *)(*(_DWORD *)this + 16);
      v11 = *(unsigned __int8 *)(v10 + i);
      if ( v11 == 39 || v11 == 34 || v11 == 92 )
      {
        *(_BYTE *)(v10 + v7) = v11;
        v7 -= 2;
        *(_BYTE *)(*(_DWORD *)(*(_DWORD *)this + 16) + v9) = 92;
      }
      else
      {
        *(_BYTE *)(v10 + v7--) = v11;
      }
    }
  }
  return this;
}


// ===== _ZN6RakNet9RakString11AppendBytesEPKcj @ 0x3306c6 =====
void *__fastcall RakNet::RakString::AppendBytes(pthread_mutex_t ***this, const char *a2, unsigned int a3)
{
  size_t Length; // r6
  void *result; // r0

  RakNet::RakString::Clone(this);
  RakNet::RakString::Realloc((int)this, (int)*this, a3);
  Length = RakNet::RakString::GetLength((RakNet::RakString *)this);
  result = memcpy((char *)(*this)[4] + Length, a2, a3);
  (*this)[4]->__size[Length + a3] = 0;
  return result;
}


// ===== _ZN6RakNet9RakStringpLEPKc @ 0x3306fe =====
RakNet::RakString *__fastcall RakNet::RakString::operator+=(RakNet::RakString *a1, const char *a2)
{
  size_t v4; // r6
  size_t Length; // r0

  if ( a2 && *a2 )
  {
    if ( RakNet::RakString::IsEmpty(a1) )
    {
      RakNet::RakString::Assign(a1, a2);
    }
    else
    {
      RakNet::RakString::Clone((pthread_mutex_t ***)a1);
      v4 = strlen(a2);
      Length = RakNet::RakString::GetLength(a1);
      RakNet::RakString::Realloc((int)a1, *(_DWORD *)a1, v4 + Length + 1);
      strcat(*(char **)(*(_DWORD *)a1 + 16), a2);
    }
  }
  return a1;
}


// ===== _ZN6RakNet9RakStringpLEPc @ 0x330748 =====
// attributes: thunk
RakNet::RakString *__fastcall RakNet::RakString::operator+=(RakNet::RakString *a1, const char *a2)
{
  return _ZN6RakNet9RakStringpLEPKc(a1, a2);
}


// ===== _ZN6RakNet9RakStringpLEPKh @ 0x33074c =====
// attributes: thunk
RakNet::RakString *__fastcall RakNet::RakString::operator+=(RakNet::RakString *a1, const char *a2)
{
  return _ZN6RakNet9RakStringpLEPKc(a1, a2);
}


// ===== _ZN6RakNet9RakStringpLEPh @ 0x330750 =====
// attributes: thunk
RakNet::RakString *__fastcall RakNet::RakString::operator+=(RakNet::RakString *a1, const char *a2)
{
  return _ZN6RakNet9RakStringpLEPKc(a1, a2);
}


// ===== _ZN6RakNet9RakStringpLEc @ 0x330754 =====
RakNet::RakString *__fastcall RakNet::RakString::operator+=(RakNet::RakString *a1, int a2, int a3)
{
  char v4[2]; // [sp+4h] [bp-8h] BYREF
  __int16 v5; // [sp+6h] [bp-6h]
  int v6; // [sp+8h] [bp-4h]

  v5 = HIWORD(a2);
  v6 = a3;
  v4[0] = a2;
  v4[1] = 0;
  return RakNet::RakString::operator+=(a1, v4);
}


// ===== _ZN6RakNet9RakString12MakeFilePathEv @ 0x33076c =====
pthread_mutex_t ***__fastcall RakNet::RakString::MakeFilePath(pthread_mutex_t ***this, pthread_mutex_t **a2)
{
  int i; // r0
  pthread_mutex_t *v4; // r6
  _BYTE *v5; // r2
  int v6; // r3
  int v7; // r2
  pthread_mutex_t **v9; // [sp+4h] [bp-4h] BYREF

  v9 = a2;
  if ( !RakNet::RakString::IsEmpty((RakNet::RakString *)this) )
  {
    RakNet::RakString::RakString((RakNet::RakString *)&v9, this);
    RakNet::RakString::Clone(&v9);
    for ( i = 0; ; ++i )
    {
      v4 = v9[4];
      v5 = (char *)v4 + i;
      v6 = (unsigned __int8)v4->__size[i];
      if ( !v4->__size[i] )
        break;
      if ( v6 == 92 )
        *v5 = 47;
    }
    if ( v4->__size[strlen((const char *)v9[4]) - 1] != 47 )
      RakNet::RakString::operator+=((RakNet::RakString *)&v9, 47, v7);
    if ( RakNet::RakString::operator!=((int)&v9, (int)this) )
      RakNet::RakString::operator=(this, &v9);
    RakNet::RakString::~RakString(&v9);
  }
  return this;
}


// ===== _ZN6RakNet9RakString9URLEncodeEv @ 0x3307d8 =====
pthread_mutex_t ***__fastcall RakNet::RakString::URLEncode(pthread_mutex_t ***this)
{
  int v2; // r6
  int v3; // r4
  size_t v4; // r9
  pthread_mutex_t *v5; // r5
  const char *v6; // r3
  char v7; // r2
  int v8; // r0
  char *v9; // r2
  const char *v11; // [sp+4h] [bp-10h]
  pthread_mutex_t **v12; // [sp+8h] [bp-Ch] BYREF
  pthread_mutex_t **v13[2]; // [sp+Ch] [bp-8h] BYREF

  v2 = 0;
  v3 = 0;
  RakNet::RakString::RakString(&v12);
  v4 = strlen((const char *)(*this)[4]);
  RakNet::RakString::Allocate((RakNet::RakString *)&v12, 3 * v4);
  v5 = v12[4];
  v6 = "%2X";
  while ( v2 != v4 )
  {
    v7 = (*this)[4]->__size[v2];
    if ( (unsigned __int8)(v7 - 48) <= 0x4Au && (unsigned __int8)(v7 - 58) > 6u && (unsigned __int8)(v7 - 91) > 5u )
    {
      v5->__size[v3++] = v7;
    }
    else
    {
      v11 = v6;
      RakNet::RakString::RakString((RakNet::RakString *)v13, v6);
      v5->__size[v3] = 37;
      v8 = v3 + 2;
      v9 = (char *)v5 + v3;
      v3 += 3;
      v9[1] = **((_BYTE **)v13[0] + 4);
      v5->__size[v8] = v13[0][4]->__size[1];
      RakNet::RakString::~RakString(v13);
      v6 = v11;
    }
    ++v2;
  }
  v5->__size[v3] = 0;
  RakNet::RakString::operator=(this, &v12);
  RakNet::RakString::~RakString(&v12);
  return this;
}


// ===== _ZN6RakNet9RakString6AssignEPKcjj @ 0x330890 =====
RakNet::RakString *__fastcall RakNet::RakString::Assign(
        RakNet::RakString *this,
        pthread_mutex_t ***a2,
        char *s,
        size_t a4,
        size_t a5)
{
  size_t v9; // r5
  size_t v10; // r9
  char *v11; // r6

  v9 = a5;
  v10 = strlen(s);
  RakNet::RakString::Clone(a2);
  if ( s && *s && a4 < v10 )
  {
    v11 = &s[a4];
    if ( a4 + a5 >= v10 )
      v9 = v10 - a4;
    RakNet::RakString::Allocate((RakNet::RakString *)a2, v9 + 1);
    memcpy((*a2)[4], v11, v9 + 1);
    (*a2)[4]->__size[v9] = 0;
  }
  else
  {
    *a2 = (pthread_mutex_t **)&RakNet::RakString::emptyString;
  }
  RakNet::RakString::RakString(this, a2);
  return this;
}


// ===== _ZN6RakNet9RakThread6CreateEPFPvS1_ES1_i @ 0x330908 =====
int __fastcall RakNet::RakThread::Create(RakNet::RakThread *this, void *(*a2)(void *), int a3, int a4)
{
  pthread_t v7; // [sp+0h] [bp-20h] BYREF
  struct sched_param param; // [sp+4h] [bp-1Ch] BYREF
  pthread_attr_t attr; // [sp+8h] [bp-18h] BYREF

  param.__sched_priority = a3;
  pthread_attr_init(&attr);
  pthread_attr_setschedparam(&attr, &param);
  pthread_attr_setstacksize(&attr, 0x200000u);
  pthread_attr_setdetachstate(&attr, 1);
  return pthread_create(&v7, &attr, (void *(*)(void *))this, a2);
}


// ===== _ZN6RakNet12RakNetRandomC1Ev @ 0x330b88 =====
// Alternative name is '_ZN6RakNet12RakNetRandomC2Ev'
int __fastcall RakNet::RakNetRandom::RakNetRandom(int this)
{
  *(_DWORD *)(this + 2504) = -1;
  return this;
}


// ===== _ZN6RakNet12RakNetRandomD1Ev @ 0x330b92 =====
// Alternative name is '_ZN6RakNet12RakNetRandomD2Ev'
void __fastcall RakNet::RakNetRandom::~RakNetRandom(RakNet::RakNetRandom *this)
{
  ;
}


// ===== _ZN6RakNet12RakNetRandom6SeedMTEj @ 0x330b94 =====
unsigned int __fastcall RakNet::RakNetRandom::SeedMT(RakNet::RakNetRandom *this, unsigned int a2)
{
  printf("%i\n", a2);
  return seedMT(a2, (unsigned int *)this, (unsigned int **)this + 625, (int *)this + 626);
}


// ===== _ZN6RakNet12RakNetRandom8ReloadMTEv @ 0x330bbc =====
int __fastcall RakNet::RakNetRandom::ReloadMT(RakNet::RakNetRandom *this)
{
  return reloadMT((unsigned int *)this, (unsigned int **)this + 625, (int *)this + 626);
}


// ===== _ZN6RakNet12RakNetRandom8RandomMTEv @ 0x330bc8 =====
unsigned int __fastcall RakNet::RakNetRandom::RandomMT(RakNet::RakNetRandom *this)
{
  return randomMT((unsigned int *)this, (unsigned int **)this + 625, (int *)this + 626);
}


// ===== _ZN6RakNet12RakNetRandom9FrandomMTEv @ 0x330bd4 =====
int __fastcall RakNet::RakNetRandom::FrandomMT(RakNet::RakNetRandom *this)
{
  return frandomMT((unsigned int *)this, (unsigned int **)this + 625, (int *)this + 626);
}


// ===== _ZN6RakNet12RakNetRandom12FillBufferMTEPvj @ 0x330be0 =====
void *__fastcall RakNet::RakNetRandom::FillBufferMT(RakNet::RakNetRandom *this, char *a2, unsigned int a3)
{
  return fillBufferMT(a2, a3, (unsigned int *)this, (unsigned int **)this + 625, (int *)this + 626);
}


// ===== _ZN6RakNet22SplitPacketChannelCompERKtRKPNS_18SplitPacketChannelE @ 0x330bfe =====
int __fastcall RakNet::SplitPacketChannelComp(unsigned __int16 *a1, int a2)
{
  unsigned int v2; // r3
  unsigned int v3; // r2

  v2 = *a1;
  v3 = *(unsigned __int16 *)(**(_DWORD **)(*(_DWORD *)a2 + 8) + 14);
  if ( v2 < v3 )
    return -1;
  else
    return v2 != v3;
}


// ===== _ZN6RakNet9BitStream14IsNetworkOrderEv @ 0x330d50 =====
int __fastcall RakNet::BitStream::IsNetworkOrder(RakNet::BitStream *this)
{
  RakNet::BitStream *v1; // r0

  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v1 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v1 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v1);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  return (unsigned __int8)RakNet::BitStream::IsNetworkOrder(void)::r;
}


// ===== _ZN6RakNet9BitStream5WriteINS_8uint24_tEEEvRKT_ @ 0x330d8c =====
int __fastcall RakNet::BitStream::Write<RakNet::uint24_t>(unsigned int *a1, _BYTE *a2)
{
  RakNet::BitStream *v4; // r0
  int result; // r0
  unsigned int v6; // r2
  unsigned int v7; // r3
  char v8; // r1

  sub_330C44(a1);
  v4 = (RakNet::BitStream *)RakNet::BitStream::AddBitsAndReallocate(a1, 0x18u);
  result = RakNet::BitStream::IsNetworkOrder(v4);
  v6 = *a1;
  v7 = a1[3];
  if ( result )
  {
    *(_BYTE *)(v7 + (v6 >> 3)) = a2[3];
    *(_BYTE *)(a1[3] + (*a1 >> 3) + 1) = a2[2];
    v8 = a2[1];
  }
  else
  {
    *(_BYTE *)(v7 + (v6 >> 3)) = *a2;
    *(_BYTE *)(a1[3] + (*a1 >> 3) + 1) = a2[1];
    v8 = a2[2];
  }
  *(_BYTE *)(a1[3] + (*a1 >> 3) + 2) = v8;
  *a1 += 24;
  return result;
}


// ===== _ZN6RakNet9BitStream4ReadINS_8uint24_tEEEbRT_ @ 0x330de4 =====
int __fastcall RakNet::BitStream::Read<RakNet::uint24_t>(_DWORD *a1, _BYTE *a2)
{
  RakNet::BitStream *v4; // r0
  int IsNetworkOrder; // r0
  char v6; // r3
  char v7; // r3

  v4 = (RakNet::BitStream *)sub_330C52(a1 + 2);
  if ( (unsigned int)(a1[2] + 24) > *a1 )
    return 0;
  IsNetworkOrder = RakNet::BitStream::IsNetworkOrder(v4);
  v6 = *(_BYTE *)(a1[3] + (a1[2] >> 3));
  if ( IsNetworkOrder )
  {
    a2[3] = v6;
    a2[2] = *(_BYTE *)(a1[3] + (a1[2] >> 3) + 1);
    a2[1] = *(_BYTE *)(a1[3] + (a1[2] >> 3) + 2);
    *a2 = 0;
  }
  else
  {
    *a2 = v6;
    a2[1] = *(_BYTE *)(a1[3] + (a1[2] >> 3) + 1);
    v7 = *(_BYTE *)(a1[3] + (a1[2] >> 3) + 2);
    a2[3] = 0;
    a2[2] = v7;
  }
  a1[2] += 24;
  return 1;
}


// ===== _ZN6RakNet10BPSTracker13TimeAndValue2C2Ev @ 0x330e80 =====
// Alternative name is '_ZN6RakNet10BPSTracker13TimeAndValue2C1Ev'
void __fastcall RakNet::BPSTracker::TimeAndValue2::TimeAndValue2(RakNet::BPSTracker::TimeAndValue2 *this)
{
  ;
}


// ===== _ZN6RakNet10BPSTracker13TimeAndValue2D2Ev @ 0x330ebe =====
// Alternative name is '_ZN6RakNet10BPSTracker13TimeAndValue2D1Ev'
void __fastcall RakNet::BPSTracker::TimeAndValue2::~TimeAndValue2(RakNet::BPSTracker::TimeAndValue2 *this)
{
  ;
}


// ===== _ZN6RakNet10BPSTracker13TimeAndValue2C2Eyy @ 0x330eea =====
// Alternative name is '_ZN6RakNet10BPSTracker13TimeAndValue2C1Eyy'
_QWORD *__fastcall RakNet::BPSTracker::TimeAndValue2::TimeAndValue2(
        _QWORD *this,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  *(this + 1) = a2;
  *this = a3;
  return this;
}


// ===== _ZN6RakNet10BPSTracker5Push1Eyy @ 0x330efa =====
void __fastcall RakNet::BPSTracker::Push1(RakNet::BPSTracker *this, unsigned __int64 a2, unsigned __int64 a3)
{
  _DWORD *v5; // r0
  int v6; // r1
  int v7; // r2
  int v8; // r3
  int v9; // r3
  int v10; // r2
  _DWORD *v11; // lr
  int v12; // r1
  int v13; // r2
  int v14; // r3
  int v15; // r0
  _DWORD *v16; // r9
  unsigned int v17; // r8
  unsigned int v18; // r1
  int v19; // r10
  unsigned int v20; // r0
  _DWORD *v21; // lr
  int *v22; // r1
  int v23; // r0
  int v24; // r1
  int v25; // r2
  int v26; // r3
  _DWORD *v27; // t0
  RakNet::BPSTracker::TimeAndValue2 *v28; // r0
  __int64 v29; // [sp+8h] [bp+0h] BYREF
  int v30; // [sp+10h] [bp+8h]
  int v31; // [sp+14h] [bp+Ch]

  RakNet::BPSTracker::TimeAndValue2::TimeAndValue2(&v29, a2, a3);
  if ( *((_DWORD *)this + 7) )
  {
    v9 = *((_DWORD *)this + 6);
    v10 = *((_DWORD *)this + 4);
    *((_DWORD *)this + 6) = v9 + 1;
    v11 = (_DWORD *)(v10 + 16 * v9);
    v12 = HIDWORD(v29);
    v13 = v30;
    v14 = v31;
    *v11 = v29;
    v11[1] = v12;
    v11[2] = v13;
    v11[3] = v14;
    v15 = *((_DWORD *)this + 7);
    if ( *((_DWORD *)this + 6) == v15 )
      *((_DWORD *)this + 6) = 0;
    if ( *((_DWORD *)this + 6) == *((_DWORD *)this + 5) )
    {
      v16 = sub_330E82(2 * v15);
      if ( v16 )
      {
        v17 = 0;
        while ( 1 )
        {
          v18 = *((_DWORD *)this + 7);
          if ( v17 >= v18 )
            break;
          v19 = 4 * v17;
          v20 = *((_DWORD *)this + 5) + v17++;
          v21 = &v16[v19];
          v22 = (int *)(*((_DWORD *)this + 4) + 16 * (v20 % v18));
          v23 = *v22;
          v27 = v22 + 1;
          v24 = v22[1];
          v25 = *++v27;
          v26 = v27[1];
          *v21 = v23;
          v21[1] = v24;
          v21[2] = v25;
          v21[3] = v26;
        }
        *((_DWORD *)this + 6) = v18;
        *((_DWORD *)this + 5) = 0;
        v28 = (RakNet::BPSTracker::TimeAndValue2 *)*((_DWORD *)this + 4);
        *((_DWORD *)this + 7) = 2 * v18;
        sub_330EC0(v28);
        *((_DWORD *)this + 4) = v16;
      }
    }
  }
  else
  {
    v5 = sub_330E82(0x10u);
    *((_DWORD *)this + 6) = 1;
    *((_DWORD *)this + 5) = 0;
    *((_DWORD *)this + 4) = v5;
    v6 = HIDWORD(v29);
    v7 = v30;
    v8 = v31;
    *v5 = v29;
    v5[1] = v6;
    v5[2] = v7;
    v5[3] = v8;
    *((_DWORD *)this + 7) = 16;
  }
  RakNet::BPSTracker::TimeAndValue2::~TimeAndValue2((RakNet::BPSTracker::TimeAndValue2 *)&v29);
  *(_QWORD *)this += a3;
  *((_QWORD *)this + 1) += a3;
}


// ===== _ZN6RakNet10BPSTrackerD2Ev @ 0x330fd6 =====
// Alternative name is '_ZN6RakNet10BPSTrackerD1Ev'
void __fastcall RakNet::BPSTracker::~BPSTracker(RakNet::BPSTracker::TimeAndValue2 **this)
{
  if ( *(this + 7) )
    sub_330EC0(*(this + 4));
}


// ===== _ZN6RakNet10BPSTracker5ResetEPKcj @ 0x330fe8 =====
void __fastcall RakNet::BPSTracker::Reset(RakNet::BPSTracker *this, const char *a2, unsigned int a3)
{
  unsigned int v4; // r3

  *((_QWORD *)this + 1) = 0;
  *(_QWORD *)this = 0;
  v4 = *((_DWORD *)this + 7);
  if ( v4 )
  {
    if ( v4 > 0x20 )
    {
      sub_330EC0(*((RakNet::BPSTracker::TimeAndValue2 **)this + 4));
      *((_DWORD *)this + 7) = 0;
    }
    *((_DWORD *)this + 5) = 0;
    *((_DWORD *)this + 6) = 0;
  }
}


// ===== _ZN6RakNet10BPSTrackerC2Ev @ 0x331014 =====
// Alternative name is '_ZN6RakNet10BPSTrackerC1Ev'
RakNet::BPSTracker *__fastcall RakNet::BPSTracker::BPSTracker(RakNet::BPSTracker *this)
{
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  RakNet::BPSTracker::Reset(
    this,
    "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/ReliabilityLayer.cpp",
    0x3Du);
  return this;
}


// ===== _ZN6RakNet10BPSTracker13ClearExpired1Ey @ 0x33103c =====
void __fastcall RakNet::BPSTracker::ClearExpired1(RakNet::BPSTracker *this, unsigned __int64 a2)
{
  int v4; // r3
  __int64 *v5; // r3
  __int64 v6; // r0
  __int64 v7; // r2
  unsigned __int64 v8; // r8
  __int64 *v9; // r3
  __int64 v10; // r0
  __int64 v11; // r2
  int v12; // r1
  int v13; // r3
  int v14; // r2
  int v15; // r2
  __int64 *v16; // r3
  __int64 v17; // r0
  __int64 v18; // r2
  __int64 v20; // [sp+8h] [bp-10h] BYREF
  __int64 v21; // [sp+10h] [bp-8h]

  while ( 1 )
  {
    v4 = *((_DWORD *)this + 5);
    if ( v4 == *((_DWORD *)this + 6) )
      break;
    v5 = (__int64 *)(*((_DWORD *)this + 4) + 16 * v4);
    v6 = *v5;
    v7 = v5[1];
    v20 = v6;
    v21 = v7;
    v8 = v7 + 1000000;
    RakNet::BPSTracker::TimeAndValue2::~TimeAndValue2((RakNet::BPSTracker::TimeAndValue2 *)&v20);
    if ( v8 >= a2 )
      break;
    v9 = (__int64 *)(*((_DWORD *)this + 4) + 16 * *((_DWORD *)this + 5));
    v10 = *v9;
    v11 = v9[1];
    v20 = v10;
    v21 = v11;
    *((_QWORD *)this + 1) -= v10;
    RakNet::BPSTracker::TimeAndValue2::~TimeAndValue2((RakNet::BPSTracker::TimeAndValue2 *)&v20);
    v12 = *((_DWORD *)this + 7);
    v13 = *((_DWORD *)this + 5) + 1;
    *((_DWORD *)this + 5) = v13;
    if ( v13 == v12 )
      *((_DWORD *)this + 5) = 0;
    v14 = *((_DWORD *)this + 5);
    if ( v14 )
      v15 = v14 + 0x10000000;
    else
      v15 = v12 + 0x10000000;
    v16 = (__int64 *)(*((_DWORD *)this + 4) + 16 * (v15 - 1));
    v17 = *v16;
    v18 = v16[1];
    v20 = v17;
    v21 = v18;
    RakNet::BPSTracker::TimeAndValue2::~TimeAndValue2((RakNet::BPSTracker::TimeAndValue2 *)&v20);
  }
}


// ===== _ZN6RakNet16ReliabilityLayer14SetTimeoutTimeEj @ 0x331244 =====
int __fastcall RakNet::ReliabilityLayer::SetTimeoutTime(int this, unsigned int a2)
{
  *(_DWORD *)(this + 2240) = a2;
  return this;
}


// ===== _ZN6RakNet16ReliabilityLayer14GetTimeoutTimeEv @ 0x33124a =====
int __fastcall RakNet::ReliabilityLayer::GetTimeoutTime(RakNet::ReliabilityLayer *this)
{
  return *((_DWORD *)this + 560);
}


// ===== _ZN6RakNet16ReliabilityLayer13SendBitStreamEiRNS_13SystemAddressEPNS_9BitStreamEPNS_12RakNetRandomEtjy @ 0x331250 =====
int __fastcall RakNet::ReliabilityLayer::SendBitStream(
        RakNet::ReliabilityLayer *this,
        RakNet::SocketLayer *a2,
        RakNet::SystemAddress *a3,
        RakNet::BitStream *a4,
        RakNet::RakNetRandom *a5,
        unsigned __int16 a6,
        RakNet::SystemAddress *a7,
        unsigned __int64 a8)
{
  const char *v11; // r6

  v11 = (const char *)((unsigned int)(*(_DWORD *)a4 + 7) >> 3);
  RakNet::BPSTracker::Push1((RakNet::ReliabilityLayer *)((char *)this + 4128), a8, (unsigned int)v11);
  return RakNet::SocketLayer::SendTo(
           a2,
           *((_DWORD *)a4 + 3),
           v11,
           (int)a3,
           (RakNet::SystemAddress *)a6,
           (unsigned __int16)a7,
           (RakNet::SystemAddress *)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/."
                                    "./../../../src-deps/raknet/ReliabilityLayer.cpp",
           (const char *)&stru_8A8.st_name + 1,
           a8);
}


// ===== _ZN6RakNet16ReliabilityLayer21IsOutgoingDataWaitingEv @ 0x3312a8 =====
bool __fastcall RakNet::ReliabilityLayer::IsOutgoingDataWaiting(RakNet::ReliabilityLayer *this)
{
  return *((_DWORD *)this + 542) || *((_DWORD *)this + 612) != 0;
}


// ===== _ZN6RakNet16ReliabilityLayer14AreAcksWaitingEv @ 0x3312be =====
bool __fastcall RakNet::ReliabilityLayer::AreAcksWaiting(RakNet::ReliabilityLayer *this)
{
  return *((_DWORD *)this + 981) != 0;
}


// ===== _ZN6RakNet16ReliabilityLayer21ApplyNetworkSimulatorEdjj @ 0x3312ca =====
void __fastcall RakNet::ReliabilityLayer::ApplyNetworkSimulator(
        RakNet::ReliabilityLayer *this,
        double a2,
        unsigned int a3,
        unsigned int a4)
{
  ;
}


// ===== _ZN6RakNet16ReliabilityLayer31SetSplitMessageProgressIntervalEi @ 0x3312cc =====
int __fastcall RakNet::ReliabilityLayer::SetSplitMessageProgressInterval(int this, int a2)
{
  *(_DWORD *)(this + 16) = a2;
  return this;
}


// ===== _ZN6RakNet16ReliabilityLayer20SetUnreliableTimeoutEj @ 0x3312d0 =====
int __fastcall RakNet::ReliabilityLayer::SetUnreliableTimeout(int this, unsigned int a2)
{
  *(_QWORD *)(this + 24) = 1000LL * a2;
  return this;
}


// ===== _ZN6RakNet16ReliabilityLayer15IsSendThrottledEi @ 0x3312de =====
int __fastcall RakNet::ReliabilityLayer::IsSendThrottled(RakNet::ReliabilityLayer *this, int a2)
{
  return 0;
}


// ===== _ZN6RakNet16ReliabilityLayer26UpdateWindowFromPacketlossEy @ 0x3312e2 =====
void __fastcall RakNet::ReliabilityLayer::UpdateWindowFromPacketloss(
        RakNet::ReliabilityLayer *this,
        unsigned __int64 a2)
{
  ;
}


// ===== _ZN6RakNet16ReliabilityLayer19UpdateWindowFromAckEy @ 0x3312e4 =====
void __fastcall RakNet::ReliabilityLayer::UpdateWindowFromAck(RakNet::ReliabilityLayer *this, unsigned __int64 a2)
{
  ;
}


// ===== _ZN6RakNet16ReliabilityLayer26GetMessageHeaderLengthBitsEPKNS_14InternalPacketE @ 0x3312e6 =====
int __fastcall RakNet::ReliabilityLayer::GetMessageHeaderLengthBits(int a1, int a2)
{
  int v2; // r3
  int result; // r0

  v2 = *(_DWORD *)(a2 + 28);
  if ( v2 == 2 )
    goto LABEL_12;
  if ( v2 == 4 )
  {
    result = 48;
  }
  else
  {
    if ( v2 == 3 || (unsigned int)(v2 - 6) <= 1 )
    {
LABEL_12:
      result = 48;
      goto LABEL_8;
    }
    result = 24;
    if ( v2 != 1 )
    {
LABEL_8:
      if ( (v2 & 0xFFFFFFFB) != 3 )
        goto LABEL_10;
      goto LABEL_9;
    }
  }
  result += 24;
LABEL_9:
  result += 32;
LABEL_10:
  if ( *(_DWORD *)(a2 + 20) )
    result += 80;
  return result;
}


// ===== _ZN6RakNet16ReliabilityLayer29GetMaxMessageHeaderLengthBitsEv @ 0x33132c =====
int __fastcall RakNet::ReliabilityLayer::GetMaxMessageHeaderLengthBits(RakNet::ReliabilityLayer *this)
{
  _DWORD v2[57]; // [sp+0h] [bp-E8h] BYREF

  v2[7] = 4;
  v2[5] = 1;
  return RakNet::ReliabilityLayer::GetMessageHeaderLengthBits((int)this, (int)v2);
}


// ===== _ZN6RakNet16ReliabilityLayer34WriteToBitStreamFromInternalPacketEPNS_9BitStreamEPKNS_14InternalPacketEy @ 0x331364 =====
int __fastcall RakNet::ReliabilityLayer::WriteToBitStreamFromInternalPacket(int a1, RakNet::BitStream *a2, int a3)
{
  int v5; // r7
  int v6; // r3
  int v7; // r3
  int v8; // r3
  int v9; // r3
  _DWORD v11[2]; // [sp+4h] [bp-8h] BYREF

  v11[0] = a2;
  v11[1] = a3;
  v5 = *(_DWORD *)a2;
  sub_330C44(a2);
  v6 = *(_DWORD *)(a3 + 28);
  switch ( v6 )
  {
    case 5:
      LOBYTE(v6) = 0;
      break;
    case 6:
      LOBYTE(v6) = 2;
      break;
    case 7:
      LOBYTE(v6) = 3;
      break;
  }
  BYTE1(v11[0]) = v6;
  RakNet::BitStream::WriteBits(a2, (const unsigned __int8 *)v11 + 1, 3u, 1);
  sub_330C60(a2, *(_DWORD *)(a3 + 20) != 0);
  sub_330C44(a2);
  HIWORD(v11[0]) = *(_DWORD *)(a3 + 24);
  RakNet::BitStream::WriteAlignedVar16(a2, (char *)v11 + 2);
  v7 = *(_DWORD *)(a3 + 28);
  if ( (unsigned int)(v7 - 2) <= 2 || (unsigned int)(v7 - 6) <= 1 )
    RakNet::BitStream::Write<RakNet::uint24_t>((unsigned int *)a2, (_BYTE *)a3);
  sub_330C44(a2);
  v8 = *(_DWORD *)(a3 + 28);
  if ( v8 == 1 || v8 == 4 )
    RakNet::BitStream::Write<RakNet::uint24_t>((unsigned int *)a2, (_BYTE *)(a3 + 8));
  v9 = *(_DWORD *)(a3 + 28);
  if ( v9 == 1 || (unsigned int)(v9 - 3) <= 1 || v9 == 7 )
  {
    RakNet::BitStream::Write<RakNet::uint24_t>((unsigned int *)a2, (_BYTE *)(a3 + 4));
    BYTE1(v11[0]) = *(_BYTE *)(a3 + 12);
    RakNet::BitStream::WriteAlignedVar8(a2, (const char *)v11 + 1);
  }
  if ( *(_DWORD *)(a3 + 20) )
  {
    RakNet::BitStream::WriteAlignedVar32(a2, (char *)(a3 + 20));
    RakNet::BitStream::WriteAlignedVar16(a2, (char *)(a3 + 14));
    RakNet::BitStream::WriteAlignedVar32(a2, (char *)(a3 + 16));
  }
  RakNet::BitStream::WriteAlignedBytes(a2, *(const char **)(a3 + 60), (unsigned int)(*(_DWORD *)(a3 + 24) + 7) >> 3);
  return *(_DWORD *)a2 - v5;
}


// ===== _ZN6RakNet16ReliabilityLayer20IsOlderOrderedPacketENS_8uint24_tES1_ @ 0x331450 =====
bool __fastcall RakNet::ReliabilityLayer::IsOlderOrderedPacket(int a1, unsigned int *a2, unsigned int *a3)
{
  unsigned int v3; // r3
  unsigned int v4; // r0

  v3 = *a3;
  v4 = *a2;
  if ( *a3 >= 0x800000 )
  {
    if ( v4 >= ((v3 - 8388606) & 0xFFFFFF) )
      return v4 < v3;
    return 0;
  }
  return v4 >= ((v3 - 0x800000) & 0xFFFFFF) || v4 < v3;
}


// ===== _ZN6RakNet16ReliabilityLayer14KillConnectionEv @ 0x331492 =====
int __fastcall RakNet::ReliabilityLayer::KillConnection(int this)
{
  *(_BYTE *)(this + 2236) = 1;
  return this;
}


// ===== _ZN6RakNet16ReliabilityLayer13GetStatisticsEPNS_16RakNetStatisticsE @ 0x33149a =====
__suseconds_t __fastcall RakNet::ReliabilityLayer::GetStatistics(__time_t a1, __suseconds_t a2, int a3)
{
  RakNet::BPSTracker *v5; // r4
  int v6; // r6
  int v7; // r5
  __int64 v8; // r2
  RakNet::BPSTracker *v9; // r0
  unsigned __int64 v10; // r4
  unsigned __int64 v11; // r0
  float v12; // s16
  unsigned __int64 v13; // r4
  unsigned __int64 v14; // r6
  float v15; // s16

  RakNet::GetTimeUS(a1, a2, a3);
  v5 = (RakNet::BPSTracker *)(a1 + 3968);
  v6 = a1 + 2296;
  v7 = 0;
  do
  {
    v8 = *((_QWORD *)v5 + 1);
    v9 = v5;
    ++v7;
    v5 = (RakNet::BPSTracker *)((char *)v5 + 32);
    *(_QWORD *)(v6 - 48) = v8;
    *(_QWORD *)(v6 + 8) = RakNet::BPSTracker::GetTotal1(v9);
    v6 += 8;
  }
  while ( v7 != 7 );
  memcpy((void *)a2, (const void *)(a1 + 2248), 0xE0u);
  v10 = *(_QWORD *)(a2 + 8);
  v11 = *(_QWORD *)(a2 + 16);
  if ( v11 + v10 )
  {
    v12 = (double)v11 / ((double)v10 + (double)v11);
    *(float *)(a2 + 216) = v12;
  }
  else
  {
    *(_DWORD *)(a2 + 216) = 0;
  }
  v13 = *(_QWORD *)(a2 + 64);
  *(_DWORD *)(a2 + 220) = 0;
  v14 = *(_QWORD *)(a2 + 72);
  if ( v14 + v13 && v13 / (v14 + v13) && (double)v13 + (double)v14 != 0.0 )
  {
    v15 = (double)v14 / ((double)v13 + (double)v14);
    *(float *)(a2 + 220) = v15;
  }
  *(_BYTE *)(a2 + 120) = *(_BYTE *)(a1 + 2368);
  *(_QWORD *)(a2 + 128) = *(_QWORD *)(a1 + 2376);
  *(_BYTE *)(a2 + 136) = *(_BYTE *)(a1 + 2384);
  *(_QWORD *)(a2 + 144) = *(_QWORD *)(a1 + 2392);
  return a2;
}


// ===== _ZN6RakNet16ReliabilityLayer10AckTimeoutEy @ 0x3315ac =====
bool __fastcall RakNet::ReliabilityLayer::AckTimeout(RakNet::ReliabilityLayer *this, unsigned __int64 a2)
{
  return *((unsigned int *)this + 540) - a2 > 0x2710
      && *((unsigned int *)this + 560) < a2 - *((unsigned int *)this + 540);
}


// ===== _ZN6RakNet16ReliabilityLayer24ResetPacketsAndDatagramsEv @ 0x331606 =====
void __fastcall RakNet::ReliabilityLayer::ResetPacketsAndDatagrams(RakNet::ReliabilityLayer *this)
{
  unsigned int v2; // r3

  v2 = *((_DWORD *)this + 955);
  if ( v2 )
  {
    if ( v2 > 0x200 )
    {
      sub_330C6A(*((void **)this + 953));
      *((_DWORD *)this + 955) = 0;
      *((_DWORD *)this + 953) = 0;
    }
    *((_DWORD *)this + 954) = 0;
  }
  sub_330C7A((int)this + 3824, 1);
  sub_330CA4((int)this + 3836, 1);
  sub_330C7A((int)this + 3848, 1);
  sub_330CA4((int)this + 3860, 1);
  *((_DWORD *)this + 968) = 0;
}


// ===== _ZN6RakNet16ReliabilityLayer37TagMostRecentPushAsSecondOfPacketPairEv @ 0x33165e =====
int __fastcall RakNet::ReliabilityLayer::TagMostRecentPushAsSecondOfPacketPair(RakNet::ReliabilityLayer *this)
{
  unsigned int v1; // r3
  int v2; // r1
  int v3; // r2

  v1 = *((_DWORD *)this + 963);
  if ( v1 <= 1 )
    return 0;
  *(_BYTE *)(*((_DWORD *)this + 962) + v1 - 2) = 1;
  v2 = *((_DWORD *)this + 962);
  v3 = *((_DWORD *)this + 963);
  *(_BYTE *)(v3 + v2 - 1) = 1;
  return 1;
}


// ===== _ZN6RakNet16ReliabilityLayer14MoveToListHeadEPNS_14InternalPacketE @ 0x331688 =====
int __fastcall RakNet::ReliabilityLayer::MoveToListHead(int result, int a2)
{
  int v2; // r3
  int v3; // r3

  v2 = *(_DWORD *)(result + 2152);
  if ( a2 != v2 )
  {
    if ( v2 )
    {
      *(_DWORD *)(*(_DWORD *)(a2 + 80) + 84) = *(_DWORD *)(a2 + 84);
      *(_DWORD *)(*(_DWORD *)(a2 + 84) + 80) = *(_DWORD *)(a2 + 80);
      *(_DWORD *)(a2 + 84) = *(_DWORD *)(result + 2152);
      v3 = *(_DWORD *)(*(_DWORD *)(result + 2152) + 80);
      *(_DWORD *)(a2 + 80) = v3;
      *(_DWORD *)(v3 + 84) = a2;
      *(_DWORD *)(*(_DWORD *)(result + 2152) + 80) = a2;
    }
    else
    {
      *(_DWORD *)(a2 + 84) = a2;
      *(_DWORD *)(a2 + 80) = a2;
    }
    *(_DWORD *)(result + 2152) = a2;
  }
  return result;
}


// ===== _ZN6RakNet16ReliabilityLayer14RemoveFromListEPNS_14InternalPacketEb @ 0x3316c0 =====
int __fastcall RakNet::ReliabilityLayer::RemoveFromList(int result, _DWORD *a2, int a3)
{
  *(_DWORD *)(a2[20] + 84) = a2[21];
  *(_DWORD *)(a2[21] + 80) = a2[20];
  if ( a2 == *(_DWORD **)(result + 2152) )
    *(_DWORD *)(result + 2152) = a2[21];
  if ( *(_DWORD **)(result + 2152) == a2 )
    *(_DWORD *)(result + 2152) = 0;
  if ( a3 )
    *(_DWORD *)(result + 3808) -= (unsigned int)(a2[14] + a2[6] + 7) >> 3;
  return result;
}


// ===== _ZN6RakNet16ReliabilityLayer13AddToListTailEPNS_14InternalPacketEb @ 0x331702 =====
int __fastcall RakNet::ReliabilityLayer::AddToListTail(int result, _DWORD *a2, int a3)
{
  int v3; // r3
  int v4; // r3

  if ( a3 )
    *(_DWORD *)(result + 3808) += (unsigned int)(a2[14] + a2[6] + 7) >> 3;
  v3 = *(_DWORD *)(result + 2152);
  if ( v3 )
  {
    a2[21] = v3;
    v4 = *(_DWORD *)(*(_DWORD *)(result + 2152) + 80);
    a2[20] = v4;
    *(_DWORD *)(v4 + 84) = a2;
    *(_DWORD *)(*(_DWORD *)(result + 2152) + 80) = a2;
  }
  else
  {
    a2[21] = a2;
    a2[20] = a2;
    *(_DWORD *)(result + 2152) = a2;
  }
  return result;
}


// ===== _ZN6RakNet16ReliabilityLayer26InsertPacketIntoResendListEPNS_14InternalPacketEybb @ 0x33173c =====
int __fastcall RakNet::ReliabilityLayer::InsertPacketIntoResendList(
        int a1,
        _DWORD *a2,
        int a3,
        int a4,
        int a5,
        unsigned __int8 a6)
{
  return RakNet::ReliabilityLayer::AddToListTail(a1, a2, a6);
}


// ===== _ZN6RakNet16ReliabilityLayer11PopListHeadEb @ 0x331744 =====
int __fastcall RakNet::ReliabilityLayer::PopListHead(RakNet::ReliabilityLayer *this, bool a2)
{
  return RakNet::ReliabilityLayer::RemoveFromList((int)this, *((_DWORD **)this + 538), a2);
}


// ===== _ZN6RakNet16ReliabilityLayer30RemoveFromUnreliableLinkedListEPNS_14InternalPacketE @ 0x33175c =====
int __fastcall RakNet::ReliabilityLayer::RemoveFromUnreliableLinkedList(int result, _DWORD *a2)
{
  unsigned int v2; // r3

  v2 = a2[7];
  if ( v2 <= 1 || v2 == 5 )
  {
    *(_DWORD *)(a2[22] + 92) = a2[23];
    *(_DWORD *)(a2[23] + 88) = a2[22];
    if ( a2 == *(_DWORD **)(result + 2156) )
      *(_DWORD *)(result + 2156) = a2[23];
    if ( *(_DWORD **)(result + 2156) == a2 )
      *(_DWORD *)(result + 2156) = 0;
  }
  return result;
}


// ===== _ZN6RakNet16ReliabilityLayer25AddToUnreliableLinkedListEPNS_14InternalPacketE @ 0x331790 =====
int __fastcall RakNet::ReliabilityLayer::AddToUnreliableLinkedList(int result, _DWORD *a2)
{
  unsigned int v2; // r3
  int v3; // r3
  int v4; // r3

  v2 = a2[7];
  if ( v2 <= 1 || v2 == 5 )
  {
    v3 = *(_DWORD *)(result + 2156);
    if ( v3 )
    {
      a2[23] = v3;
      v4 = *(_DWORD *)(*(_DWORD *)(result + 2156) + 88);
      a2[22] = v4;
      *(_DWORD *)(v4 + 92) = a2;
      *(_DWORD *)(*(_DWORD *)(result + 2156) + 88) = a2;
    }
    else
    {
      a2[23] = a2;
      a2[22] = a2;
      *(_DWORD *)(result + 2156) = a2;
    }
  }
  return result;
}


// ===== _ZN6RakNet16ReliabilityLayer23AllocInternalPacketDataEPNS_14InternalPacketEPh @ 0x3317d6 =====
void __fastcall RakNet::ReliabilityLayer::AllocInternalPacketData(int a1, int a2, int a3)
{
  *(_DWORD *)(a2 + 60) = a3;
  *(_DWORD *)(a2 + 64) = 0;
}


// ===== _ZN6RakNet16ReliabilityLayer23AllocInternalPacketDataEPNS_14InternalPacketEjbPKcj @ 0x3317e0 =====
void __fastcall RakNet::ReliabilityLayer::AllocInternalPacketData(
        int a1,
        int a2,
        unsigned int a3,
        int a4,
        int a5,
        int a6)
{
  if ( a4 && a3 <= 0x80 )
  {
    *(_DWORD *)(a2 + 64) = 2;
    *(_DWORD *)(a2 + 60) = a2 + 96;
  }
  else
  {
    *(_DWORD *)(a2 + 64) = 0;
    *(_DWORD *)(a2 + 60) = rakMalloc_Ex(a3, a5, a6);
  }
}


// ===== _ZN6RakNet16ReliabilityLayer45GetMaxDatagramSizeExcludingMessageHeaderBytesEv @ 0x331818 =====
int __fastcall RakNet::ReliabilityLayer::GetMaxDatagramSizeExcludingMessageHeaderBytes(RakNet::ReliabilityLayer *this)
{
  return RakNet::CCRakNetSlidingWindow::GetMTU((RakNet::ReliabilityLayer *)((char *)this + 3744)) - 9;
}


// ===== _ZN6RakNet16ReliabilityLayer44GetMaxDatagramSizeExcludingMessageHeaderBitsEv @ 0x331826 =====
int __fastcall RakNet::ReliabilityLayer::GetMaxDatagramSizeExcludingMessageHeaderBits(RakNet::ReliabilityLayer *this)
{
  return 8 * RakNet::ReliabilityLayer::GetMaxDatagramSizeExcludingMessageHeaderBytes(this);
}


// ===== _ZN6RakNet16ReliabilityLayer15InitHeapWeightsEv @ 0x331830 =====
_QWORD *__fastcall RakNet::ReliabilityLayer::InitHeapWeights(RakNet::ReliabilityLayer *this)
{
  _QWORD *v1; // r1
  _QWORD *result; // r0

  *((_QWORD *)this + 273) = 0;
  *((_QWORD *)this + 274) = 3;
  v1 = (_QWORD *)((char *)this + 2200);
  result = (_QWORD *)((char *)this + 2208);
  *v1 = 10;
  *result = 27;
  return result;
}


// ===== _ZN6RakNet16ReliabilityLayer19InitializeVariablesEv @ 0x331864 =====
void __fastcall RakNet::ReliabilityLayer::InitializeVariables(RakNet::ReliabilityLayer *this)
{
  int v2; // r7
  void *v3; // r0
  __suseconds_t v4; // r1
  int v5; // r2
  __int64 TimeUS; // r0
  int v7; // r2
  __int64 v8; // r0
  int v9; // r2
  int TimeMS; // r0
  char *v11; // r3
  char *v12; // r6
  int i; // r4
  RakNet::BPSTracker *v14; // r0

  v2 = 0;
  memset((char *)this + 2472, 0, 0x80u);
  memset((char *)this + 2600, 0, 0x80u);
  memset((char *)this + 2728, 0, 0x80u);
  memset((char *)this + 2856, 0, 0x80u);
  memset((char *)this + 2248, 0, 0xE0u);
  v3 = memset((char *)this + 3496, 0, 0x80u);
  TimeUS = RakNet::GetTimeUS((__time_t)v3, v4, v5);
  *((_QWORD *)this + 295) = TimeUS;
  *((_WORD *)this + 1119) = 0;
  *((_QWORD *)this + 466) = 0;
  *((_QWORD *)this + 464) = 0;
  *((_DWORD *)this + 557) = 0;
  *((_DWORD *)this + 558) = 0;
  *((_QWORD *)this + 487) = 0;
  *((_DWORD *)this + 539) = 0;
  v8 = RakNet::GetTimeUS(TimeUS, SHIDWORD(TimeUS), v7);
  *((_QWORD *)this + 456) = v8;
  *((_BYTE *)this + 3704) = 0;
  *((_QWORD *)this + 461) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 524) = 0;
  *((_DWORD *)this + 979) = 15;
  *((_QWORD *)this + 462) = 0;
  *((_BYTE *)this + 2237) = 0;
  *((_BYTE *)this + 2236) = 0;
  *((_QWORD *)this + 486) = 0;
  TimeMS = RakNet::GetTimeMS((RakNet *)v8, SHIDWORD(v8), v9);
  *((_DWORD *)this + 612) = 0;
  *((_DWORD *)this + 540) = TimeMS;
  *((_QWORD *)this + 307) = 0;
  *((_DWORD *)this + 910) = 0;
  *((_BYTE *)this + 3644) = 1;
  *((_DWORD *)this + 930) = 0;
  *((_QWORD *)this + 457) = 350000;
  *((_BYTE *)this + 3680) = 0;
  *((_QWORD *)this + 459) = 0;
  *((_QWORD *)this + 458) = *((_QWORD *)this + 456);
  *((_DWORD *)this + 952) = 0;
  *((_DWORD *)this + 538) = 0;
  *((_QWORD *)this + 485) = 0;
  *((_DWORD *)this + 20) = 0;
  RakNet::ReliabilityLayer::InitHeapWeights(this);
  do
  {
    *(_DWORD *)((char *)this + v2 + 2400) = 0;
    v11 = (char *)this + v2 + v2;
    v2 += 4;
    *((_QWORD *)v11 + 302) = 0;
  }
  while ( v2 != 16 );
  v12 = (char *)this + 3968;
  for ( i = 0; i != 224; i += 32 )
  {
    v14 = (RakNet::BPSTracker *)&v12[i];
    RakNet::BPSTracker::Reset(
      v14,
      "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/Rel"
      "iabilityLayer.cpp",
      0x1BBu);
  }
}


// ===== _ZN6RakNet16ReliabilityLayerC1Ev @ 0x3319d0 =====
// Alternative name is '_ZN6RakNet16ReliabilityLayerC2Ev'
RakNet::ReliabilityLayer *__fastcall RakNet::ReliabilityLayer::ReliabilityLayer(RakNet::ReliabilityLayer *this)
{
  RakNet::ReliabilityLayer *v1; // r2
  RakNet::ReliabilityLayer *v3; // r5
  RakNet::BPSTracker *v4; // r0

  *((_DWORD *)this + 16) = 0x4000;
  *((_DWORD *)this + 25) = 0x4000;
  v1 = (RakNet::ReliabilityLayer *)((char *)this + 3000);
  *((_DWORD *)this + 3) = 0;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 543) = 0;
  *((_DWORD *)this + 541) = 0;
  *((_DWORD *)this + 542) = 0;
  *((_BYTE *)this + 2176) = 0;
  *((_DWORD *)this + 556) = 0;
  *((_DWORD *)this + 554) = 0;
  *((_DWORD *)this + 555) = 0;
  do
  {
    *((_DWORD *)v1 - 2) = 0;
    v1 = (RakNet::ReliabilityLayer *)((char *)v1 + 16);
    *((_DWORD *)v1 - 8) = 0;
    *((_DWORD *)v1 - 7) = 0;
    *((_BYTE *)v1 - 20) = 0;
  }
  while ( v1 != (RakNet::ReliabilityLayer *)((char *)this + 3512) );
  *((_DWORD *)this + 909) = 0;
  *((_DWORD *)this + 906) = 0;
  *((_DWORD *)this + 907) = 0;
  *((_DWORD *)this + 908) = 0;
  RakNet::CCRakNetSlidingWindow::CCRakNetSlidingWindow((RakNet::ReliabilityLayer *)((char *)this + 3744));
  *((_DWORD *)this + 955) = 0;
  *((_DWORD *)this + 953) = 0;
  *((_DWORD *)this + 954) = 0;
  *((_DWORD *)this + 958) = 0;
  *((_DWORD *)this + 956) = 0;
  *((_DWORD *)this + 957) = 0;
  *((_DWORD *)this + 961) = 0;
  *((_DWORD *)this + 959) = 0;
  *((_DWORD *)this + 960) = 0;
  *((_DWORD *)this + 964) = 0;
  *((_DWORD *)this + 962) = 0;
  *((_DWORD *)this + 963) = 0;
  *((_DWORD *)this + 967) = 0;
  *((_DWORD *)this + 965) = 0;
  *((_DWORD *)this + 966) = 0;
  *((_DWORD *)this + 978) = 0;
  *((_DWORD *)this + 976) = 0;
  *((_DWORD *)this + 977) = 0;
  *((_DWORD *)this + 982) = 0;
  *((_DWORD *)this + 980) = 0;
  *((_DWORD *)this + 981) = 0;
  *((_DWORD *)this + 985) = 0;
  *((_DWORD *)this + 983) = 0;
  *((_DWORD *)this + 984) = 0;
  *((_DWORD *)this + 989) = 0;
  *((_DWORD *)this + 990) = 0;
  v3 = (RakNet::ReliabilityLayer *)((char *)this + 3968);
  *((_DWORD *)this + 991) = 0x4000;
  do
  {
    v4 = v3;
    v3 = (RakNet::ReliabilityLayer *)((char *)v3 + 32);
    RakNet::BPSTracker::BPSTracker(v4);
  }
  while ( v3 != (RakNet::ReliabilityLayer *)((char *)this + 4192) );
  *((_DWORD *)this + 560) = 10000;
  RakNet::ReliabilityLayer::InitializeVariables(this);
  *((_DWORD *)this + 16) = 1024;
  *((_DWORD *)this + 25) = 1792;
  *((_DWORD *)this + 991) = 256;
  return this;
}


// ===== _ZN6RakNet16ReliabilityLayer13GetNextWeightEi @ 0x331afa =====
unsigned __int64 __fastcall RakNet::ReliabilityLayer::GetNextWeight(RakNet::ReliabilityLayer *this, int a2)
{
  unsigned __int64 *v2; // r6
  unsigned __int64 v4; // r4
  __int64 *v5; // r2
  __int64 v6; // r0
  __int64 v7; // r2
  unsigned __int64 v8; // r0

  v2 = (unsigned __int64 *)((char *)this + 8 * a2 + 2184);
  v4 = *v2;
  if ( *((_DWORD *)this + 542) )
  {
    v5 = (__int64 *)*((_DWORD *)this + 541);
    HIDWORD(v7) = *((_DWORD *)v5 + 2);
    v6 = *v5;
    LODWORD(v7) = a2;
    v8 = v6 + *(int *)(HIDWORD(v7) + 72) - (int)(*(_DWORD *)(HIDWORD(v7) + 72) << *(_DWORD *)(HIDWORD(v7) + 72));
    if ( v4 < v8 )
      v4 = a2 + (__int64)(a2 << a2) + v8;
    HIDWORD(v7) = a2 >> 31;
    *v2 = v7 + ((a2 + 1) << a2) + v4;
  }
  else
  {
    RakNet::ReliabilityLayer::InitHeapWeights(this);
  }
  return v4;
}


// ===== _ZN6RakNet16ReliabilityLayer8SendACKsEiRNS_13SystemAddressEyPNS_12RakNetRandomEtjRNS_9BitStreamE @ 0x332160 =====
int __fastcall RakNet::ReliabilityLayer::SendACKs(
        RakNet::ReliabilityLayer *this,
        RakNet::SocketLayer *a2,
        RakNet::SystemAddress *a3,
        int a4,
        unsigned __int64 a5,
        RakNet::RakNetRandom *a6,
        unsigned __int16 a7,
        RakNet::SystemAddress *a8,
        RakNet::BitStream *a9)
{
  int result; // r0
  unsigned int v13; // r6
  char v14; // r3
  float v15; // s14
  int v16; // r2
  char v17; // [sp+27h] [bp-9h] BYREF
  double v18; // [sp+28h] [bp-8h] BYREF
  double v19; // [sp+30h] [bp+0h] BYREF
  _BYTE v20[4]; // [sp+38h] [bp+8h] BYREF
  float v21; // [sp+3Ch] [bp+Ch]
  char v22; // [sp+40h] [bp+10h]
  char v23; // [sp+41h] [bp+11h]
  char v24; // [sp+42h] [bp+12h]
  char v25; // [sp+43h] [bp+13h]

  result = RakNet::ReliabilityLayer::GetMaxDatagramSizeExcludingMessageHeaderBits(this);
  v13 = result;
  while ( *((_DWORD *)this + 981) )
  {
    RakNet::BitStream::Reset(a9);
    v22 = 1;
    v23 = 0;
    v24 = 0;
    v14 = *((_BYTE *)this + 3944);
    if ( v14 )
    {
      RakNet::CCRakNetSlidingWindow::OnSendAckGetBAndAS(
        (RakNet::ReliabilityLayer *)((char *)this + 3744),
        a5,
        (bool *)&v17,
        &v18,
        &v19);
      v15 = v19;
      v14 = v17;
      v21 = v15;
    }
    v25 = v14;
    RakNet::BitStream::Reset(a9);
    DatagramHeaderFormat::Serialize((DatagramHeaderFormat *)v20, a9, v16);
    DataStructures::RangeList<RakNet::uint24_t>::Serialize((_DWORD *)this + 980, a9, v13, 1);
    RakNet::ReliabilityLayer::SendBitStream(this, a2, a3, a9, a6, a7, a8, a5);
    result = RakNet::CCRakNetSlidingWindow::OnSendAck(
               (RakNet::ReliabilityLayer *)((char *)this + 3744),
               a5,
               (unsigned int)(*(_DWORD *)a9 + 7) >> 3);
  }
  return result;
}


// ===== _ZN6RakNet16ReliabilityLayer30AllocateFromInternalPacketPoolEv @ 0x3323e0 =====
int __fastcall RakNet::ReliabilityLayer::AllocateFromInternalPacketPool(RakNet::ReliabilityLayer *this)
{
  int result; // r0

  result = DataStructures::MemoryPool<RakNet::InternalPacket>::Allocate(
             (int *)this + 21,
             (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-dep"
                  "s/raknet/ReliabilityLayer.cpp",
             3547);
  *(_DWORD *)result = 0xFFFFFF;
  *(_BYTE *)(result + 36) = 0;
  *(_QWORD *)(result + 48) = 0;
  *(_DWORD *)(result + 20) = 0;
  *(_DWORD *)(result + 64) = 0;
  *(_DWORD *)(result + 60) = 0;
  return result;
}


// ===== _ZN6RakNet16ReliabilityLayer24CreateInternalPacketCopyEPNS_14InternalPacketEiiy @ 0x332410 =====
int __fastcall RakNet::ReliabilityLayer::CreateInternalPacketCopy(
        RakNet::ReliabilityLayer *a1,
        int a2,
        int a3,
        signed int a4,
        __int64 a5)
{
  int v9; // r0
  int v10; // r4

  v9 = RakNet::ReliabilityLayer::AllocateFromInternalPacketPool(a1);
  v10 = v9;
  if ( a4 <= 0 )
  {
    *(_DWORD *)(v9 + 60) = 0;
  }
  else
  {
    RakNet::ReliabilityLayer::AllocInternalPacketData(
      (int)a1,
      v9,
      (a4 + 7) >> 3,
      0,
      (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/rakne"
           "t/ReliabilityLayer.cpp",
      3170);
    memcpy(*(void **)(v10 + 60), (const void *)(*(_DWORD *)(a2 + 60) + a3), a4);
  }
  *(_DWORD *)(v10 + 24) = 8 * a4;
  *(_QWORD *)(v10 + 40) = a5;
  *(_QWORD *)(v10 + 48) = 0;
  *(_DWORD *)(v10 + 4) = *(_DWORD *)(a2 + 4);
  *(_DWORD *)(v10 + 8) = *(_DWORD *)(a2 + 8);
  *(_BYTE *)(v10 + 12) = *(_BYTE *)(a2 + 12);
  *(_DWORD *)v10 = *(_DWORD *)a2;
  *(_DWORD *)(v10 + 72) = *(_DWORD *)(a2 + 72);
  *(_DWORD *)(v10 + 28) = *(_DWORD *)(a2 + 28);
  return v10;
}


// ===== _ZN6RakNet16ReliabilityLayer25InsertIntoSplitPacketListEPNS_14InternalPacketEy @ 0x33248c =====
void __fastcall RakNet::ReliabilityLayer::InsertIntoSplitPacketList(_DWORD *a1, int a2, __int64 a3)
{
  _DWORD *v4; // r11
  int IndexFromKey; // r0
  int v7; // r9
  int v8; // r7
  _DWORD *v9; // r0
  int v10; // r1
  _DWORD *v11; // r8
  unsigned int v12; // r0
  unsigned int v13; // r3
  int v14; // r2
  int v15; // r3
  unsigned int v16; // r0
  unsigned int v17; // r0
  unsigned int v18; // r7
  unsigned int k; // r3
  int v20; // r3
  int v21; // r3
  unsigned int v22; // r0
  unsigned int v23; // r0
  unsigned int v24; // r9
  unsigned int i; // r3
  int v26; // r3
  int j; // r2
  int v28; // r1
  unsigned int v29; // r1
  int v30; // r2
  int v31; // r3
  unsigned int v32; // r0
  int v33; // r0
  int v34; // r3
  unsigned int v35; // r2
  int v36; // r4
  int v37; // r3
  int v38; // r3
  int v39; // [sp+Ch] [bp-18h] BYREF
  unsigned __int8 v40; // [sp+17h] [bp-Dh] BYREF
  int v41; // [sp+18h] [bp-Ch] BYREF
  unsigned int v42; // [sp+1Ch] [bp-8h] BYREF

  v4 = a1 + 554;
  v39 = a2;
  IndexFromKey = DataStructures::OrderedList<unsigned short,RakNet::SplitPacketChannel *,&RakNet::SplitPacketChannelComp>::GetIndexFromKey(
                   a1 + 554,
                   a2 + 14,
                   &v40,
                   (int (__fastcall *)(int, int))RakNet::SplitPacketChannelComp);
  v7 = v40;
  v8 = IndexFromKey;
  if ( !v40 )
  {
    v9 = (_DWORD *)operator new(0x18u);
    v10 = v39 + 14;
    v9[4] = v7;
    v11 = v9;
    v9[2] = v7;
    v9[3] = v7;
    v9[5] = v7;
    v12 = DataStructures::OrderedList<unsigned short,RakNet::SplitPacketChannel *,&RakNet::SplitPacketChannelComp>::GetIndexFromKey(
            v4,
            v10,
            &v42,
            (int (__fastcall *)(int, int))RakNet::SplitPacketChannelComp);
    v8 = v12;
    if ( (_BYTE)v42 )
    {
      v8 = -1;
    }
    else
    {
      v13 = a1[555];
      v14 = a1[556];
      if ( v12 < v13 )
      {
        if ( v13 == v14 )
        {
          if ( v13 )
            v21 = 2 * v13;
          else
            v21 = 16;
          a1[556] = v21;
          v22 = a1[556];
          if ( v22 )
          {
            if ( v22 > 0x1FC00000 )
              v23 = -1;
            else
              v23 = 4 * v22;
            v22 = operator new[](v23);
          }
          v24 = v22;
          for ( i = 0; i < a1[555]; ++i )
            *(_DWORD *)(v22 + 4 * i) = *(_DWORD *)(a1[554] + 4 * i);
          sub_330CDA((void *)a1[554]);
          a1[554] = v24;
        }
        v26 = a1[555];
        for ( j = 4 * v26; ; j -= 4 )
        {
          v28 = a1[554];
          if ( v26 == v8 )
            break;
          --v26;
          *(_DWORD *)(v28 + j) = *(_DWORD *)(v28 + j - 4);
        }
        *(_DWORD *)(v28 + 4 * v8) = v11;
        v20 = a1[555] + 1;
      }
      else
      {
        if ( v13 == v14 )
        {
          if ( v13 )
            v15 = 2 * v13;
          else
            v15 = 16;
          a1[556] = v15;
          v16 = a1[556];
          if ( v16 )
          {
            if ( v16 > 0x1FC00000 )
              v17 = -1;
            else
              v17 = 4 * v16;
            v16 = operator new[](v17);
          }
          v18 = v16;
          if ( a1[554] )
          {
            for ( k = 0; k < a1[555]; ++k )
              *(_DWORD *)(v16 + 4 * k) = *(_DWORD *)(a1[554] + 4 * k);
            sub_330CDA((void *)a1[554]);
          }
          a1[554] = v18;
        }
        *(_DWORD *)(a1[554] + 4 * a1[555]) = v11;
        v8 = a1[555];
        v20 = v8 + 1;
      }
      a1[555] = v20;
    }
    DataStructures::List<RakNet::InternalPacket *>::Preallocate((int)(v11 + 2), *(_DWORD *)(v39 + 20));
  }
  DataStructures::List<RakNet::InternalPacket *>::Insert(*(_DWORD *)(a1[554] + 4 * v8) + 8, &v39);
  *(_QWORD *)*(_DWORD *)(a1[554] + 4 * v8) = a3;
  if ( !*(_DWORD *)(v39 + 16) )
    *(_DWORD *)(*(_DWORD *)(a1[554] + 4 * v8) + 20) = v39;
  v29 = a1[4];
  if ( v29 )
  {
    v30 = *(_DWORD *)(a1[554] + 4 * v8);
    v31 = *(_DWORD *)(v30 + 20);
    if ( v31 )
    {
      v32 = *(_DWORD *)(v30 + 12);
      if ( v32 != *(_DWORD *)(v31 + 20) && !(v32 % v29) )
      {
        v33 = RakNet::ReliabilityLayer::AllocateFromInternalPacketPool((RakNet::ReliabilityLayer *)a1);
        v34 = a1[554];
        v41 = v33;
        v35 = ((unsigned int)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v34 + 4 * v8) + 20) + 24) + 7) >> 3) + 13;
        v36 = 8 * v35;
        RakNet::ReliabilityLayer::AllocInternalPacketData(
          (int)a1,
          v33,
          v35,
          0,
          (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/r"
               "aknet/ReliabilityLayer.cpp",
          3034);
        v37 = v41;
        *(_DWORD *)(v41 + 24) = v36;
        **(_BYTE **)(v37 + 60) = 30;
        v42 = *(_DWORD *)(*(_DWORD *)(a1[554] + 4 * v8) + 12);
        *(_DWORD *)(*(_DWORD *)(v41 + 60) + 1) = v42;
        v42 = *(_DWORD *)(v39 + 20);
        *(_DWORD *)(*(_DWORD *)(v41 + 60) + 5) = v42;
        v42 = (unsigned int)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1[554] + 4 * v8) + 20) + 24) + 7) >> 3;
        *(_DWORD *)(*(_DWORD *)(v41 + 60) + 9) = v42;
        v38 = *(_DWORD *)(*(_DWORD *)(a1[554] + 4 * v8) + 20);
        memcpy(
          (void *)(*(_DWORD *)(v41 + 60) + 13),
          *(const void **)(v38 + 60),
          (unsigned int)(*(_DWORD *)(v38 + 24) + 7) >> 3);
        DataStructures::Queue<RakNet::InternalPacket *>::Push(a1, &v41);
      }
    }
  }
}


// ===== _ZN6RakNet16ReliabilityLayer27ReleaseToInternalPacketPoolEPNS_14InternalPacketE @ 0x332804 =====
unsigned int __fastcall RakNet::ReliabilityLayer::ReleaseToInternalPacketPool(int a1, int a2)
{
  return DataStructures::MemoryPool<RakNet::InternalPacket>::Release(
           a1 + 84,
           a2,
           (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/"
                "raknet/ReliabilityLayer.cpp",
           3559);
}


// ===== _ZN6RakNet16ReliabilityLayer7ReceiveEPPh @ 0x332818 =====
unsigned int __fastcall RakNet::ReliabilityLayer::Receive(RakNet::ReliabilityLayer *this, unsigned __int8 **a2)
{
  unsigned int result; // r0
  int v5; // r0
  int v6; // r5

  result = DataStructures::Queue<RakNet::InternalPacket *>::Size(this);
  if ( result )
  {
    v5 = DataStructures::Queue<RakNet::InternalPacket *>::Pop(this);
    *a2 = *(unsigned __int8 **)(v5 + 60);
    v6 = *(_DWORD *)(v5 + 24);
    RakNet::ReliabilityLayer::ReleaseToInternalPacketPool((int)this, v5);
    return v6;
  }
  return result;
}


// ===== _ZN6RakNet16ReliabilityLayer35GetMessageNumberNodeByDatagramIndexENS_8uint24_tEPy @ 0x332852 =====
int __fastcall RakNet::ReliabilityLayer::GetMessageNumberNodeByDatagramIndex(_DWORD *a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v7; // r6
  _DWORD *v8; // [sp+0h] [bp-8h] BYREF
  _DWORD *v9; // [sp+4h] [bp-4h] BYREF

  v8 = a1;
  v9 = a2;
  if ( a1[9] == a1[10] )
    return 0;
  v8 = (_DWORD *)*a2;
  v9 = (_DWORD *)a1[20];
  if ( RakNet::CCRakNetSlidingWindow::LessThan(&v8, &v9) )
    return 0;
  v7 = (*a2 - a1[20]) & 0xFFFFFF;
  if ( v7 >= DataStructures::Queue<RakNet::ReliabilityLayer::DatagramHistoryNode>::Size(a1 + 8) )
    return 0;
  *a3 = *(_QWORD *)(DataStructures::Queue<RakNet::ReliabilityLayer::DatagramHistoryNode>::operator[](a1 + 8, v7) + 8);
  return *(_DWORD *)DataStructures::Queue<RakNet::ReliabilityLayer::DatagramHistoryNode>::operator[](a1 + 8, v7);
}


// ===== _ZN6RakNet16ReliabilityLayer25RemoveFromDatagramHistoryENS_8uint24_tE @ 0x332990 =====
_DWORD *__fastcall RakNet::ReliabilityLayer::RemoveFromDatagramHistory(int a1, _DWORD *a2)
{
  int *v2; // r7
  unsigned int v3; // r8
  int v4; // r6
  int i; // r4
  int v6; // r5
  _DWORD *result; // r0

  v2 = (int *)(a1 + 32);
  v3 = a1 + 48;
  v4 = (*a2 - *(_DWORD *)(a1 + 80)) & 0xFFFFFF;
  for ( i = *(_DWORD *)DataStructures::Queue<RakNet::ReliabilityLayer::DatagramHistoryNode>::operator[](
                         (int *)(a1 + 32),
                         v4); i; i = v6 )
  {
    v6 = *(_DWORD *)(i + 4);
    DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Release(
      v3,
      i,
      (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/rakne"
           "t/ReliabilityLayer.cpp",
      3658);
  }
  result = (_DWORD *)DataStructures::Queue<RakNet::ReliabilityLayer::DatagramHistoryNode>::operator[](v2, v4);
  *result = 0;
  return result;
}


// ===== _ZN6RakNet16ReliabilityLayer25AddFirstToDatagramHistoryENS_8uint24_tEy @ 0x332a8c =====
void __fastcall RakNet::ReliabilityLayer::AddFirstToDatagramHistory(int a1, int a2, int a3, int a4)
{
  char **v4; // r7
  int v8; // [sp+0h] [bp-18h] BYREF
  int v9[4]; // [sp+8h] [bp-10h] BYREF

  v4 = (char **)(a1 + 32);
  if ( DataStructures::Queue<RakNet::ReliabilityLayer::DatagramHistoryNode>::Size((_DWORD *)(a1 + 32)) > 0x200 )
  {
    v9[0] = *(_DWORD *)(a1 + 80);
    RakNet::ReliabilityLayer::RemoveFromDatagramHistory(a1, v9);
    DataStructures::Queue<RakNet::ReliabilityLayer::DatagramHistoryNode>::Pop(v9, v4);
    sub_330C30(&v8, (int *)(a1 + 80));
  }
  v9[0] = 0;
  v9[2] = a3;
  v9[3] = a4;
  DataStructures::Queue<RakNet::ReliabilityLayer::DatagramHistoryNode>::Push(v4, v9);
}


// ===== _ZN6RakNet16ReliabilityLayer25AddFirstToDatagramHistoryENS_8uint24_tES1_y @ 0x332bf8 =====
_DWORD *__fastcall RakNet::ReliabilityLayer::AddFirstToDatagramHistory(
        _DWORD *a1,
        int a2,
        _DWORD *a3,
        int a4,
        int a5,
        int a6)
{
  char **v6; // r8
  _DWORD *v9; // r0
  _DWORD *v10; // r6
  int v12; // [sp+0h] [bp-1Ch] BYREF
  int v13[5]; // [sp+8h] [bp-14h] BYREF

  v6 = (char **)(a1 + 8);
  if ( DataStructures::Queue<RakNet::ReliabilityLayer::DatagramHistoryNode>::Size(a1 + 8) > 0x200 )
  {
    v13[0] = a1[20];
    RakNet::ReliabilityLayer::RemoveFromDatagramHistory((int)a1, v13);
    DataStructures::Queue<RakNet::ReliabilityLayer::DatagramHistoryNode>::Pop(v13, v6);
    sub_330C30(&v12, a1 + 20);
  }
  v9 = (_DWORD *)DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Allocate(
                   a1 + 12,
                   (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../s"
                        "rc-deps/raknet/ReliabilityLayer.cpp",
                   3689);
  v9[1] = 0;
  v10 = v9;
  *v9 = *a3;
  v13[0] = (int)v9;
  v13[2] = a5;
  v13[3] = a6;
  DataStructures::Queue<RakNet::ReliabilityLayer::DatagramHistoryNode>::Push(v6, v13);
  return v10;
}


// ===== _ZN6RakNet16ReliabilityLayer30AddSubsequentToDatagramHistoryEPNS0_17MessageNumberNodeENS_8uint24_tE @ 0x332c74 =====
int __fastcall RakNet::ReliabilityLayer::AddSubsequentToDatagramHistory(int a1, int a2, _DWORD *a3)
{
  _DWORD *v5; // r0

  v5 = (_DWORD *)DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Allocate(
                   (int *)(a1 + 48),
                   (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../s"
                        "rc-deps/raknet/ReliabilityLayer.cpp",
                   3699);
  *(_DWORD *)(a2 + 4) = v5;
  *v5 = *a3;
  *(_DWORD *)(*(_DWORD *)(a2 + 4) + 4) = 0;
  return *(_DWORD *)(a2 + 4);
}


// ===== _ZN6RakNet16ReliabilityLayer23AllocInternalPacketDataEPNS_14InternalPacketEPPNS_28InternalPacketRefCountedDataEPhS6_ @ 0x332da8 =====
int __fastcall RakNet::ReliabilityLayer::AllocInternalPacketData(int result, _DWORD *a2, int *a3, int a4, int a5)
{
  _DWORD *v8; // r2

  a2[16] = 1;
  a2[15] = a5;
  v8 = (_DWORD *)*a3;
  if ( v8 )
  {
    ++v8[1];
  }
  else
  {
    result = DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Allocate(
               (int *)(result + 3948),
               (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-d"
                    "eps/raknet/ReliabilityLayer.cpp",
               3711);
    *a3 = result;
    *(_DWORD *)(result + 4) = 1;
    *(_DWORD *)*a3 = a4;
  }
  a2[17] = *a3;
  return result;
}


// ===== _ZN6RakNet16ReliabilityLayer22FreeInternalPacketDataEPNS_14InternalPacketEPKcj @ 0x332ec4 =====
unsigned int __fastcall RakNet::ReliabilityLayer::FreeInternalPacketData(
        unsigned int result,
        _DWORD *a2,
        int a3,
        int a4)
{
  unsigned int v5; // r8
  int v8; // r5
  int v9; // r2
  _DWORD *v10; // r2

  v5 = result;
  if ( a2 )
  {
    v8 = a2[16];
    if ( v8 == 1 )
    {
      v9 = a2[17];
      if ( v9 )
      {
        --*(_DWORD *)(v9 + 4);
        v10 = (_DWORD *)a2[17];
        if ( !v10[1] )
        {
          rakFree_Ex(*v10, a3, a4);
          *(_DWORD *)a2[17] = 0;
          result = DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Release(v5 + 3948, a2[17], a3, a4);
          a2[17] = 0;
        }
      }
    }
    else if ( v8 )
    {
      a2[15] = 0;
    }
    else
    {
      result = a2[15];
      if ( result )
      {
        result = rakFree_Ex(result, a3, a4);
        a2[15] = 0;
      }
    }
  }
  return result;
}


// ===== _ZN6RakNet16ReliabilityLayer57RemovePacketFromResendListAndDeleteOlderReliableSequencedENS_8uint24_tEyRN14DataStructures4ListIPNS_16PluginInterface2EEERKNS_13SystemAddressE @ 0x332f40 =====
int __fastcall RakNet::ReliabilityLayer::RemovePacketFromResendListAndDeleteOlderReliableSequenced(
        unsigned int a1,
        _DWORD *a2,
        int a3,
        int a4,
        _DWORD *a5,
        _DWORD *a6)
{
  unsigned __int64 v7; // r0
  unsigned int v9; // r4
  int v10; // r9
  int v11; // lr
  unsigned int v12; // r3
  _DWORD *v13; // r4
  int v15; // r3
  int v16; // r3
  int v17; // r2
  int v18; // r2
  int v19; // [sp+14h] [bp-8h] BYREF

  LODWORD(v7) = a3;
  HIDWORD(v7) = a4;
  v9 = 0;
  v10 = v7 / 0x3E8;
  while ( v9 < a5[1] )
  {
    v11 = *(_DWORD *)(*a5 + 4 * v9++);
    (*(void (__fastcall **)(int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, int))(*(_DWORD *)v11 + 64))(
      v11,
      *a2,
      *a6,
      a6[1],
      a6[2],
      a6[3],
      a6[4],
      v10);
  }
  v12 = a1 + 4 * (*a2 & 0x1FF);
  v13 = *(_DWORD **)(v12 + 104);
  if ( !v13 || *v13 != *a2 )
    return -1;
  *(_DWORD *)(v12 + 104) = 0;
  --*(_DWORD *)(a1 + 2448);
  *(_QWORD *)(a1 + 2456) -= (unsigned int)(v13[6] + 7) >> 3;
  *(double *)(a1 + 3880) = *(double *)(a1 + 3880) + (double)((unsigned int)(v13[6] + v13[14] + 7) >> 3);
  if ( (int)v13[7] > 5 )
  {
    v15 = v13[5];
    if ( !v15 || v13[4] + 1 == v15 )
    {
      v19 = RakNet::ReliabilityLayer::AllocateFromInternalPacketPool((RakNet::ReliabilityLayer *)a1);
      RakNet::ReliabilityLayer::AllocInternalPacketData(
        a1,
        v19,
        5u,
        0,
        (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/rak"
             "net/ReliabilityLayer.cpp",
        2370);
      v16 = v19;
      *(_DWORD *)(v19 + 24) = 40;
      **(_BYTE **)(v16 + 60) = 14;
      *(_DWORD *)(*(_DWORD *)(v19 + 60) + 1) = v13[19];
      DataStructures::Queue<RakNet::InternalPacket *>::Push((unsigned int *)a1, &v19);
    }
  }
  v17 = v13[7];
  v18 = (unsigned int)(v17 - 2) <= 2 || v17 == 6 || v17 == 7;
  RakNet::ReliabilityLayer::RemoveFromList(a1, v13, v18);
  RakNet::ReliabilityLayer::FreeInternalPacketData(
    a1,
    v13,
    (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/"
         "ReliabilityLayer.cpp",
    2390);
  RakNet::ReliabilityLayer::ReleaseToInternalPacketPool(a1, (int)v13);
  return 0;
}


// ===== _ZN6RakNet16ReliabilityLayer33CreateInternalPacketFromBitStreamEPNS_9BitStreamEy @ 0x333098 =====
int __fastcall RakNet::ReliabilityLayer::CreateInternalPacketFromBitStream(
        RakNet::ReliabilityLayer *this,
        RakNet::BitStream *a2,
        unsigned __int64 a3)
{
  int v4; // r2
  int v7; // r0
  int v8; // r6
  int AlignedVar8; // r4
  int v10; // r3
  int v11; // r3
  int v12; // r2
  int result; // r0
  int v14; // r5
  int AlignedBytes; // r5
  unsigned __int8 s; // [sp+Ch] [bp-8h] BYREF
  bool v17; // [sp+Dh] [bp-7h] BYREF
  char v18[2]; // [sp+Eh] [bp-6h] BYREF

  v4 = *(_DWORD *)a2;
  v17 = 0;
  if ( (unsigned int)(v4 - *((_DWORD *)a2 + 2)) <= 0x1F )
    return 0;
  v7 = RakNet::ReliabilityLayer::AllocateFromInternalPacketPool(this);
  v8 = v7;
  if ( !v7 )
    return 0;
  *(_QWORD *)(v7 + 40) = a3;
  sub_330C52((_DWORD *)a2 + 2);
  RakNet::BitStream::ReadBits(a2, &s, 3u, 1);
  *(_DWORD *)(v8 + 28) = s;
  AlignedVar8 = RakNet::BitStream::Read<bool>(a2, &v17);
  sub_330C52((_DWORD *)a2 + 2);
  RakNet::BitStream::ReadAlignedVar16(a2, v18);
  *(_DWORD *)(v8 + 24) = *(unsigned __int16 *)v18;
  if ( (unsigned int)(*(_DWORD *)(v8 + 28) - 2) > 2 )
    *(_DWORD *)v8 = 0xFFFFFF;
  else
    RakNet::BitStream::Read<RakNet::uint24_t>(a2, (_BYTE *)v8);
  sub_330C52((_DWORD *)a2 + 2);
  v10 = *(_DWORD *)(v8 + 28);
  if ( v10 == 1 || v10 == 4 )
    RakNet::BitStream::Read<RakNet::uint24_t>(a2, (_BYTE *)(v8 + 8));
  v11 = *(_DWORD *)(v8 + 28);
  if ( v11 == 1 || (unsigned int)(v11 - 3) <= 1 || v11 == 7 )
  {
    RakNet::BitStream::Read<RakNet::uint24_t>(a2, (_BYTE *)(v8 + 4));
    AlignedVar8 = RakNet::BitStream::ReadAlignedVar8(a2, (char *)(v8 + 12));
  }
  else
  {
    *(_BYTE *)(v8 + 12) = 0;
  }
  if ( v17 )
  {
    RakNet::BitStream::ReadAlignedVar32(a2, (char *)(v8 + 20));
    RakNet::BitStream::ReadAlignedVar16(a2, (char *)(v8 + 14));
    AlignedVar8 = RakNet::BitStream::ReadAlignedVar32(a2, (char *)(v8 + 16));
  }
  else
  {
    *(_DWORD *)(v8 + 20) = 0;
  }
  if ( !AlignedVar8
    || (v12 = *(_DWORD *)(v8 + 24)) == 0
    || *(int *)(v8 + 28) > 7
    || *(unsigned __int8 *)(v8 + 12) > 0x1Fu
    || v17 && *(_DWORD *)(v8 + 16) >= *(_DWORD *)(v8 + 20) )
  {
LABEL_23:
    RakNet::ReliabilityLayer::ReleaseToInternalPacketPool((int)this, v8);
    return 0;
  }
  RakNet::ReliabilityLayer::AllocInternalPacketData(
    (int)this,
    v8,
    (unsigned int)(v12 + 7) >> 3,
    0,
    (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/"
         "ReliabilityLayer.cpp",
    2652);
  v14 = *(_DWORD *)(v8 + 60);
  if ( !v14 )
  {
    notifyOutOfMemory(
      "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/Rel"
      "iabilityLayer.cpp",
      2658);
    goto LABEL_23;
  }
  *(_BYTE *)(v14 + ((unsigned int)(*(_DWORD *)(v8 + 24) + 7) >> 3) - 1) = 0;
  AlignedBytes = RakNet::BitStream::ReadAlignedBytes(
                   a2,
                   *(unsigned __int8 **)(v8 + 60),
                   (unsigned int)(*(_DWORD *)(v8 + 24) + 7) >> 3);
  result = v8;
  if ( !AlignedBytes )
  {
    RakNet::ReliabilityLayer::FreeInternalPacketData(
      (unsigned int)this,
      (_DWORD *)v8,
      (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/rakne"
           "t/ReliabilityLayer.cpp",
      2674);
    goto LABEL_23;
  }
  return result;
}


// ===== _ZN6RakNet16ReliabilityLayer28DeleteSequencedPacketsInListEhRN14DataStructures4ListIPNS_14InternalPacketEEEi @ 0x333230 =====
unsigned int __fastcall RakNet::ReliabilityLayer::DeleteSequencedPacketsInList(
        unsigned int result,
        int a2,
        _DWORD *a3,
        int a4)
{
  unsigned int v4; // r8
  unsigned int v8; // r4
  int v9; // r6
  int v10; // r3
  int v11; // lr
  unsigned int i; // r7
  unsigned int v13; // r3

  v4 = result;
  v8 = 0;
  while ( v8 < a3[1] )
  {
    v9 = *(_DWORD *)(*a3 + 4 * v8);
    v10 = *(_DWORD *)(v9 + 28);
    if ( (v10 == 4 || v10 == 1)
      && *(unsigned __int8 *)(v9 + 12) == a2
      && (a4 == -1 || *(unsigned __int16 *)(v9 + 14) != a4) )
    {
      v11 = 4 * v8;
      for ( i = v8; ; ++i )
      {
        v13 = a3[1] - 1;
        if ( i >= v13 )
          break;
        *(_DWORD *)(*a3 + v11) = *(_DWORD *)(*a3 + v11 + 4);
        v11 += 4;
      }
      a3[1] = v13;
      RakNet::ReliabilityLayer::FreeInternalPacketData(
        v4,
        (_DWORD *)v9,
        (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/rak"
             "net/ReliabilityLayer.cpp",
        2734);
      result = RakNet::ReliabilityLayer::ReleaseToInternalPacketPool(v4, v9);
    }
    else
    {
      ++v8;
    }
  }
  return result;
}


// ===== _ZN6RakNet16ReliabilityLayer28DeleteSequencedPacketsInListEhRN14DataStructures5QueueIPNS_14InternalPacketEEE @ 0x3332b8 =====
unsigned int __fastcall RakNet::ReliabilityLayer::DeleteSequencedPacketsInList(unsigned int a1, int a2, int **a3)
{
  unsigned int result; // r0
  unsigned int v7; // r6
  signed int v8; // r11
  int *v9; // r3
  unsigned int v10; // r2
  int *v11; // r5
  int *v12; // r1
  int v13; // r7
  int v14; // r1
  int *v15; // r3
  int *v16; // [sp+4h] [bp-8h]

  result = DataStructures::Queue<RakNet::InternalPacket *>::Size(a3);
  v7 = 0;
  v8 = result;
  while ( (int)v7 < v8 )
  {
    v9 = a3[1];
    v10 = (unsigned int)a3[3];
    v11 = (int *)((char *)v9 + v7);
    v12 = *a3;
    if ( (unsigned int)v9 + v7 < v10 )
      v12 += (int)v11;
    else
      result = (unsigned int)v11 - v10;
    if ( (unsigned int)v9 + v7 >= v10 )
      v12 += result;
    v13 = *v12;
    v14 = *(_DWORD *)(*v12 + 28);
    if ( (v14 == 4 || v14 == 1) && *(unsigned __int8 *)(v13 + 12) == a2 )
    {
      if ( v9 != a3[2] )
      {
        v16 = a3[3];
        if ( v7 < DataStructures::Queue<RakNet::InternalPacket *>::Size(a3) )
        {
          if ( v11 >= v16 )
            v11 = (int *)((char *)v11 - (int)v16);
          v15 = (int *)((char *)v11 + 1);
          if ( (int *)((char *)v11 + 1) == v16 )
            v15 = 0;
          while ( v15 != a3[2] )
          {
            (*a3)[(_DWORD)v11] = (*a3)[(_DWORD)v15];
            v11 = v15;
            if ( (int *)((char *)v15 + 1) == a3[3] )
              v15 = 0;
            else
              v15 = (int *)((char *)v15 + 1);
          }
          if ( !v15 )
            v15 = a3[3];
          a3[2] = (int *)((char *)v15 - 1);
        }
      }
      RakNet::ReliabilityLayer::FreeInternalPacketData(
        a1,
        (_DWORD *)v13,
        (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/rak"
             "net/ReliabilityLayer.cpp",
        2765);
      --v8;
      result = RakNet::ReliabilityLayer::ReleaseToInternalPacketPool(a1, v13);
    }
    else
    {
      ++v7;
    }
  }
  return result;
}


// ===== _ZN6RakNet16ReliabilityLayer30BuildPacketFromSplitPacketListEPNS_18SplitPacketChannelEy @ 0x333378 =====
_DWORD *__fastcall RakNet::ReliabilityLayer::BuildPacketFromSplitPacketList(
        RakNet::ReliabilityLayer *a1,
        int a2,
        __int64 a3)
{
  int InternalPacketCopy; // r0
  unsigned int v6; // r3
  _DWORD *v7; // r5
  int v8; // r0
  int v9; // r2
  unsigned int v10; // r8
  unsigned int v11; // r6
  int v12; // r0
  int v13; // r1
  unsigned int i; // r6
  int v15; // r1

  InternalPacketCopy = RakNet::ReliabilityLayer::CreateInternalPacketCopy(a1, **(_DWORD **)(a2 + 8), 0, 0, a3);
  v6 = 0;
  v7 = (_DWORD *)InternalPacketCopy;
  *(_DWORD *)(InternalPacketCopy + 24) = 0;
  while ( 1 )
  {
    v8 = v7[6];
    if ( v6 >= *(_DWORD *)(a2 + 12) )
      break;
    v9 = *(_DWORD *)(*(_DWORD *)(a2 + 8) + 4 * v6++);
    v7[6] = v8 + *(_DWORD *)(v9 + 24);
  }
  v10 = (unsigned int)(*(_DWORD *)(*(_DWORD *)(a2 + 20) + 24) + 7) >> 3;
  v11 = 0;
  v12 = rakMalloc_Ex(
          (unsigned int)(v8 + 7) >> 3,
          "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet"
          "/ReliabilityLayer.cpp",
          3076);
  v7[16] = 0;
  v7[15] = v12;
  while ( v11 < *(_DWORD *)(a2 + 12) )
  {
    v13 = *(_DWORD *)(*(_DWORD *)(a2 + 8) + 4 * v11++);
    memcpy(
      (void *)(v7[15] + *(_DWORD *)(v13 + 16) * v10),
      *(const void **)(v13 + 60),
      (unsigned int)(*(_DWORD *)(v13 + 24) + 7) >> 3);
  }
  for ( i = 0; i < *(_DWORD *)(a2 + 12); ++i )
  {
    RakNet::ReliabilityLayer::FreeInternalPacketData(
      (unsigned int)a1,
      *(_DWORD **)(*(_DWORD *)(a2 + 8) + 4 * i),
      (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/rakne"
           "t/ReliabilityLayer.cpp",
      3087);
    v15 = *(_DWORD *)(*(_DWORD *)(a2 + 8) + 4 * i);
    RakNet::ReliabilityLayer::ReleaseToInternalPacketPool((int)a1, v15);
  }
  sub_330D32((void **)a2);
  return v7;
}


// ===== _ZN6RakNet16ReliabilityLayer30BuildPacketFromSplitPacketListEtyiRNS_13SystemAddressEPNS_12RakNetRandomEtjRNS_9BitStreamE @ 0x33344c =====
_DWORD *__fastcall RakNet::ReliabilityLayer::BuildPacketFromSplitPacketList(
        RakNet::ReliabilityLayer *this,
        unsigned __int16 a2,
        unsigned __int64 a3,
        RakNet::SocketLayer *a4,
        RakNet::SystemAddress *a5,
        RakNet::RakNetRandom *a6,
        unsigned __int16 a7,
        RakNet::SystemAddress *a8,
        RakNet::BitStream *a9)
{
  int IndexFromKey; // r0
  int v12; // r8
  unsigned int v13; // r7
  int v14; // r9
  _DWORD *result; // r0
  int i; // r3
  unsigned int v17; // r2
  unsigned __int16 v18[4]; // [sp+1Eh] [bp-Eh] BYREF
  char v19; // [sp+27h] [bp-5h] BYREF

  v18[0] = a2;
  IndexFromKey = DataStructures::OrderedList<unsigned short,RakNet::SplitPacketChannel *,&RakNet::SplitPacketChannelComp>::GetIndexFromKey(
                   (_DWORD *)this + 554,
                   (int)v18,
                   &v19,
                   (int (__fastcall *)(int, int))RakNet::SplitPacketChannelComp);
  v12 = *(_DWORD *)(*((_DWORD *)this + 554) + 4 * IndexFromKey);
  v13 = IndexFromKey;
  v14 = 4 * IndexFromKey;
  if ( *(_DWORD *)(v12 + 12) != *(_DWORD *)(**(_DWORD **)(v12 + 8) + 20) )
    return 0;
  RakNet::ReliabilityLayer::SendACKs(this, a4, a5, (int)a8, a3, a6, a7, a8, a9);
  result = RakNet::ReliabilityLayer::BuildPacketFromSplitPacketList(this, v12, a3);
  if ( v13 < *((_DWORD *)this + 555) )
  {
    for ( i = v14; ; i += 4 )
    {
      v17 = *((_DWORD *)this + 555) - 1;
      if ( v13 >= v17 )
        break;
      ++v13;
      *(_DWORD *)(*((_DWORD *)this + 554) + i) = *(_DWORD *)(*((_DWORD *)this + 554) + i + 4);
    }
    *((_DWORD *)this + 555) = v17;
  }
  return result;
}


// ===== _ZN6RakNet16ReliabilityLayer24ClearPacketsAndDatagramsEv @ 0x3334f8 =====
void __fastcall RakNet::ReliabilityLayer::ClearPacketsAndDatagrams(RakNet::ReliabilityLayer *this)
{
  unsigned int i; // r5

  for ( i = 0; i < *((_DWORD *)this + 957); ++i )
  {
    if ( *(_BYTE *)(*((_DWORD *)this + 956) + i) )
    {
      RakNet::ReliabilityLayer::RemoveFromUnreliableLinkedList((int)this, *(_DWORD **)(*((_DWORD *)this + 953) + 4 * i));
      RakNet::ReliabilityLayer::FreeInternalPacketData(
        (unsigned int)this,
        *(_DWORD **)(*((_DWORD *)this + 953) + 4 * i),
        (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/rak"
             "net/ReliabilityLayer.cpp",
        3398);
      RakNet::ReliabilityLayer::ReleaseToInternalPacketPool((int)this, *(_DWORD *)(*((_DWORD *)this + 953) + 4 * i));
    }
  }
  sub_330C7A((int)this + 3824, 1);
}


// ===== _ZN6RakNet16ReliabilityLayer20FreeThreadSafeMemoryEv @ 0x333558 =====
void __fastcall RakNet::ReliabilityLayer::FreeThreadSafeMemory(RakNet::ReliabilityLayer *this)
{
  unsigned int i; // r6
  unsigned int j; // r5
  int v4; // r0
  int v5; // r1
  _DWORD *v6; // r5
  int v7; // r0
  RakNet::ReliabilityLayer *v8; // r5
  unsigned int k; // r7
  void **v10; // r6
  int v11; // r6
  int v12; // r3
  unsigned int v13; // r3
  _DWORD *v14; // r5
  _DWORD *v15; // r6
  unsigned int v16; // r5
  int v17; // r6
  _DWORD *v18; // r1
  unsigned int v19; // r3
  void *v20; // r0
  void *v21; // r0
  unsigned int v22; // r3
  unsigned int v23; // r0
  int v24; // r0
  int v25; // r5
  unsigned int m; // r3
  int v27; // [sp+0h] [bp-1Ch] BYREF
  _DWORD v28[5]; // [sp+8h] [bp-14h] BYREF

  RakNet::ReliabilityLayer::ClearPacketsAndDatagrams(this);
  for ( i = 0; i < *((_DWORD *)this + 555); ++i )
  {
    for ( j = 0; ; ++j )
    {
      v4 = *(_DWORD *)(*((_DWORD *)this + 554) + 4 * i);
      if ( j >= *(_DWORD *)(v4 + 12) )
        break;
      RakNet::ReliabilityLayer::FreeInternalPacketData(
        (unsigned int)this,
        *(_DWORD **)(*(_DWORD *)(v4 + 8) + 4 * j),
        (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/rak"
             "net/ReliabilityLayer.cpp",
        467);
      v5 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 554) + 4 * i) + 8) + 4 * j);
      RakNet::ReliabilityLayer::ReleaseToInternalPacketPool((int)this, v5);
    }
    sub_330D32((void **)v4);
  }
  if ( *((_DWORD *)this + 556) )
  {
    sub_330CDA(*((void **)this + 554));
    *((_DWORD *)this + 556) = 0;
    *((_DWORD *)this + 554) = 0;
    *((_DWORD *)this + 555) = 0;
  }
  while ( DataStructures::Queue<RakNet::InternalPacket *>::Size(this) )
  {
    v6 = (_DWORD *)DataStructures::Queue<RakNet::InternalPacket *>::Pop(this);
    RakNet::ReliabilityLayer::FreeInternalPacketData(
      (unsigned int)this,
      v6,
      (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/rakne"
           "t/ReliabilityLayer.cpp",
      484);
    RakNet::ReliabilityLayer::ReleaseToInternalPacketPool((int)this, (int)v6);
  }
  sub_330C6A(*(void **)this);
  v7 = operator new[](0x80u);
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  v8 = this;
  *((_DWORD *)this + 3) = 32;
  *(_DWORD *)this = v7;
  do
  {
    for ( k = 0; ; ++k )
    {
      v10 = (void **)((char *)v8 + 2984);
      if ( k >= *((_DWORD *)v8 + 747) )
        break;
      v11 = 16 * k;
      v12 = *((_DWORD *)v8 + 746) + 16 * k;
      RakNet::ReliabilityLayer::FreeInternalPacketData(
        (unsigned int)this,
        *(_DWORD **)(v12 + 8),
        (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/rak"
             "net/ReliabilityLayer.cpp",
        518);
      RakNet::ReliabilityLayer::ReleaseToInternalPacketPool((int)this, *(_DWORD *)(v11 + *((_DWORD *)v8 + 746) + 8));
    }
    v13 = *((_DWORD *)v8 + 748);
    if ( v13 )
    {
      if ( v13 > 0x200 )
      {
        if ( *v10 )
          operator delete[](*v10);
        *((_DWORD *)v8 + 748) = 0;
        *v10 = 0;
      }
      *((_DWORD *)v8 + 747) = 0;
    }
    v8 = (RakNet::ReliabilityLayer *)((char *)v8 + 16);
  }
  while ( v8 != (RakNet::ReliabilityLayer *)((char *)this + 512) );
  memset((char *)this + 104, 0, 0x800u);
  *((_DWORD *)this + 612) = 0;
  *((_QWORD *)this + 307) = 0;
  v14 = (_DWORD *)*((_DWORD *)this + 538);
  if ( v14 )
  {
    while ( 1 )
    {
      if ( v14[15] )
        RakNet::ReliabilityLayer::FreeInternalPacketData(
          (unsigned int)this,
          v14,
          (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/r"
               "aknet/ReliabilityLayer.cpp",
          537);
      v15 = (_DWORD *)v14[21];
      if ( v15 == *((_DWORD **)this + 538) )
        break;
      RakNet::ReliabilityLayer::ReleaseToInternalPacketPool((int)this, (int)v14);
      v14 = v15;
    }
    RakNet::ReliabilityLayer::ReleaseToInternalPacketPool((int)this, (int)v14);
    *((_DWORD *)this + 538) = 0;
  }
  v16 = 0;
  *((_DWORD *)this + 952) = 0;
  while ( v16 < *((_DWORD *)this + 542) )
  {
    v17 = 16 * v16;
    v18 = *(_DWORD **)(*((_DWORD *)this + 541) + 16 * v16 + 8);
    if ( v18[15] )
      RakNet::ReliabilityLayer::FreeInternalPacketData(
        (unsigned int)this,
        v18,
        (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/rak"
             "net/ReliabilityLayer.cpp",
        556);
    ++v16;
    RakNet::ReliabilityLayer::ReleaseToInternalPacketPool((int)this, *(_DWORD *)(v17 + *((_DWORD *)this + 541) + 8));
  }
  v19 = *((_DWORD *)this + 543);
  if ( v19 )
  {
    if ( v19 > 0x200 )
    {
      v20 = (void *)*((_DWORD *)this + 541);
      if ( v20 )
        operator delete[](v20);
      *((_DWORD *)this + 543) = 0;
      *((_DWORD *)this + 541) = 0;
    }
    *((_DWORD *)this + 542) = 0;
  }
  if ( *((_DWORD *)this + 19) )
  {
    v21 = (void *)*((_DWORD *)this + 17);
    if ( v21 )
      operator delete[](v21);
    *((_DWORD *)this + 19) = 0;
    *((_DWORD *)this + 17) = 0;
    *((_DWORD *)this + 18) = 0;
  }
  if ( *((_DWORD *)this + 955) )
  {
    sub_330C6A(*((void **)this + 953));
    *((_DWORD *)this + 955) = 0;
    *((_DWORD *)this + 953) = 0;
    *((_DWORD *)this + 954) = 0;
  }
  DataStructures::List<RakNet::InternalPacket *>::Preallocate((int)this + 3812, 0x200u);
  sub_330C7A((int)this + 3824, 0);
  v22 = *((_DWORD *)this + 958);
  if ( v22 )
    v23 = *((_DWORD *)this + 958);
  else
    v23 = 16;
  while ( v23 <= 0x1FF )
    v23 *= 2;
  if ( v22 < v23 )
  {
    *((_DWORD *)this + 958) = v23;
    v24 = operator new[](v23);
    v25 = v24;
    if ( *((_DWORD *)this + 956) )
    {
      for ( m = 0; m < *((_DWORD *)this + 957); ++m )
        *(_BYTE *)(v24 + m) = *(_BYTE *)(*((_DWORD *)this + 956) + m);
      sub_330C72(*((void **)this + 956));
    }
    *((_DWORD *)this + 956) = v25;
  }
  sub_330CA4((int)this + 3836, 0);
  DataStructures::List<unsigned int>::Preallocate((int)this + 3836, 0x80u);
  sub_330CA4((int)this + 3860, 0);
  DataStructures::List<unsigned int>::Preallocate((int)this + 3860, 0x80u);
  DataStructures::MemoryPool<RakNet::InternalPacket>::Clear(
    (_DWORD *)this + 21,
    (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/"
         "ReliabilityLayer.cpp",
    579);
  DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Clear(
    (_DWORD *)this + 987,
    (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/"
         "ReliabilityLayer.cpp",
    581);
  while ( DataStructures::Queue<RakNet::ReliabilityLayer::DatagramHistoryNode>::Size((_DWORD *)this + 8) )
  {
    v28[0] = *((_DWORD *)this + 20);
    RakNet::ReliabilityLayer::RemoveFromDatagramHistory((int)this, v28);
    DataStructures::Queue<RakNet::ReliabilityLayer::DatagramHistoryNode>::Pop(v28, (_DWORD *)this + 8);
    sub_330C30(&v27, (int *)this + 20);
  }
  DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Clear(
    (_DWORD *)this + 12,
    (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/"
         "ReliabilityLayer.cpp",
    602);
  *((_DWORD *)this + 20) = 0;
  sub_330CEC((int *)this + 980, 1);
  sub_330CEC((int *)this + 983, 1);
  *((_DWORD *)this + 539) = 0;
}


// ===== _ZN6RakNet16ReliabilityLayer10FreeMemoryEb @ 0x3338ac =====
// attributes: thunk
void __fastcall RakNet::ReliabilityLayer::FreeMemory(RakNet::ReliabilityLayer *this, bool a2)
{
  RakNet::ReliabilityLayer::FreeThreadSafeMemory(this);
}


// ===== _ZN6RakNet16ReliabilityLayer5ResetEbib @ 0x3338b0 =====
void __fastcall RakNet::ReliabilityLayer::Reset(RakNet::ReliabilityLayer *this, int a2, int a3, bool a4)
{
  __time_t v7; // r0
  __suseconds_t v8; // r1
  int v9; // r2
  unsigned __int64 TimeUS; // r0

  RakNet::ReliabilityLayer::FreeMemory(this, 1);
  if ( a2 )
  {
    RakNet::ReliabilityLayer::InitializeVariables(this);
    TimeUS = RakNet::GetTimeUS(v7, v8, v9);
    RakNet::CCRakNetSlidingWindow::Init((RakNet::ReliabilityLayer *)((char *)this + 3744), TimeUS, a3 - 28);
  }
}


// ===== _ZN6RakNet16ReliabilityLayerD1Ev @ 0x3338f4 =====
// Alternative name is '_ZN6RakNet16ReliabilityLayerD2Ev'
void __fastcall RakNet::ReliabilityLayer::~ReliabilityLayer(RakNet::ReliabilityLayer *this)
{
  RakNet::BPSTracker::TimeAndValue2 **i; // r5
  RakNet::ReliabilityLayer *j; // r5
  void *v4; // r0
  void *v5; // r0

  RakNet::ReliabilityLayer::FreeMemory(this, 1);
  if ( this != (RakNet::ReliabilityLayer *)-3968 )
  {
    for ( i = (RakNet::BPSTracker::TimeAndValue2 **)((char *)this + 4192);
          i != (RakNet::BPSTracker::TimeAndValue2 **)((char *)this + 3968);
          RakNet::BPSTracker::~BPSTracker(i) )
    {
      i -= 8;
    }
  }
  DataStructures::MemoryPool<RakNet::InternalPacketRefCountedData>::Clear(
    (_DWORD *)this + 987,
    (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/DS_MemoryPool.h",
    83);
  DataStructures::RangeList<RakNet::uint24_t>::~RangeList((int *)this + 983);
  DataStructures::RangeList<RakNet::uint24_t>::~RangeList((int *)this + 980);
  DataStructures::RangeList<RakNet::uint24_t>::~RangeList((int *)this + 976);
  if ( *((_DWORD *)this + 967) )
    sub_330C9C(*((void **)this + 965));
  if ( *((_DWORD *)this + 964) )
    sub_330C72(*((void **)this + 962));
  if ( *((_DWORD *)this + 961) )
    sub_330C9C(*((void **)this + 959));
  if ( *((_DWORD *)this + 958) )
    sub_330C72(*((void **)this + 956));
  if ( *((_DWORD *)this + 955) )
    sub_330C6A(*((void **)this + 953));
  RakNet::CCRakNetSlidingWindow::~CCRakNetSlidingWindow((RakNet::ReliabilityLayer *)((char *)this + 3744));
  if ( *((_DWORD *)this + 909) )
    sub_330C72(*((void **)this + 906));
  for ( j = (RakNet::ReliabilityLayer *)((char *)this + 3496);
        j != (RakNet::ReliabilityLayer *)((char *)this + 2984);
        DataStructures::List<DataStructures::Heap<unsigned long long,RakNet::InternalPacket *,false>::HeapNode>::~List((int)j) )
  {
    j = (RakNet::ReliabilityLayer *)((char *)j - 16);
  }
  if ( *((_DWORD *)this + 556) )
  {
    sub_330CDA(*((void **)this + 554));
    *((_DWORD *)this + 556) = 0;
    *((_DWORD *)this + 554) = 0;
    *((_DWORD *)this + 555) = 0;
  }
  if ( *((_DWORD *)this + 556) )
    sub_330CDA(*((void **)this + 554));
  DataStructures::List<DataStructures::Heap<unsigned long long,RakNet::InternalPacket *,false>::HeapNode>::~List((int)this + 2164);
  DataStructures::MemoryPool<RakNet::InternalPacket>::Clear(
    (_DWORD *)this + 21,
    (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/DS_MemoryPool.h",
    83);
  if ( *((_DWORD *)this + 19) )
  {
    v4 = (void *)*((_DWORD *)this + 17);
    if ( v4 )
      operator delete[](v4);
  }
  DataStructures::MemoryPool<RakNet::ReliabilityLayer::MessageNumberNode>::Clear(
    (_DWORD *)this + 12,
    (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/DS_MemoryPool.h",
    83);
  if ( *((_DWORD *)this + 11) )
  {
    v5 = (void *)*((_DWORD *)this + 8);
    if ( v5 )
      operator delete[](v5);
  }
  if ( *((_DWORD *)this + 3) )
    sub_330C6A(*(void **)this);
}


