// ===== _ZN6RakNet9BitStream4ReadIjEEbRT_ @ 0x180484 =====
int __fastcall RakNet::BitStream::Read<unsigned int>(RakNet::BitStream *this, unsigned __int8 *s)
{
  unsigned int v4; // r3
  RakNet::BitStream *v6; // r0
  unsigned __int8 sa[8]; // [sp+4h] [bp-8h] BYREF

  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v6 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v6 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v6);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
    return RakNet::BitStream::ReadBits(this, s, 0x20u, 1);
  if ( !RakNet::BitStream::ReadBits(this, sa, 0x20u, 1) )
    return 0;
  RakNet::BitStream::ReverseBytes((RakNet::BitStream *)sa, s, (unsigned __int8 *)&byte_4, v4);
  return 1;
}


// ===== _ZN6RakNet9BitStream4ReadItEEbRT_ @ 0x1abc38 =====
int __fastcall RakNet::BitStream::Read<unsigned short>(RakNet::BitStream *this, unsigned __int8 *s)
{
  unsigned int v4; // r3
  RakNet::BitStream *v6; // r0
  unsigned __int8 sa[8]; // [sp+4h] [bp-8h] BYREF

  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v6 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v6 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v6);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
    return RakNet::BitStream::ReadBits(this, s, 0x10u, 1);
  if ( !RakNet::BitStream::ReadBits(this, sa, 0x10u, 1) )
    return 0;
  RakNet::BitStream::ReverseBytes((RakNet::BitStream *)sa, s, (unsigned __int8 *)&dword_0 + 2, v4);
  return 1;
}


// ===== _ZN6RakNet9BitStream4ReadIiEEbRT_ @ 0x1abce4 =====
int __fastcall RakNet::BitStream::Read<int>(RakNet::BitStream *this, unsigned __int8 *s)
{
  unsigned int v4; // r3
  RakNet::BitStream *v6; // r0
  unsigned __int8 sa[8]; // [sp+4h] [bp-8h] BYREF

  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v6 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v6 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v6);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
    return RakNet::BitStream::ReadBits(this, s, 0x20u, 1);
  if ( !RakNet::BitStream::ReadBits(this, sa, 0x20u, 1) )
    return 0;
  RakNet::BitStream::ReverseBytes((RakNet::BitStream *)sa, s, (unsigned __int8 *)byte_4, v4);
  return 1;
}


// ===== _ZN6RakNet9BitStream4ReadI14EntityUniqueIDEEbRT_ @ 0x1ac9a8 =====
int __fastcall RakNet::BitStream::Read<EntityUniqueID>(RakNet::BitStream *this, unsigned __int8 *s)
{
  int v4; // r4
  unsigned int v5; // r3
  RakNet::BitStream *v7; // r0
  unsigned __int8 sa[8]; // [sp+4h] [bp-Ch] BYREF

  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v7 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v7 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v7);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  v4 = (unsigned __int8)RakNet::BitStream::IsNetworkOrder(void)::r;
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
    return RakNet::BitStream::ReadBits(this, s, 0x40u, 1);
  if ( RakNet::BitStream::ReadBits(this, sa, 0x40u, 1) )
  {
    v4 = 1;
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)sa, s, (unsigned __int8 *)&byte_8, v5);
  }
  return v4;
}


// ===== _ZN6RakNet9BitStream4ReadIsEEbRT_ @ 0x1aca40 =====
int __fastcall RakNet::BitStream::Read<short>(RakNet::BitStream *this, unsigned __int8 *s)
{
  unsigned int v4; // r3
  RakNet::BitStream *v6; // r0
  unsigned __int8 sa[8]; // [sp+4h] [bp-8h] BYREF

  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v6 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v6 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v6);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
    return RakNet::BitStream::ReadBits(this, s, 0x10u, 1);
  if ( !RakNet::BitStream::ReadBits(this, sa, 0x10u, 1) )
    return 0;
  RakNet::BitStream::ReverseBytes((RakNet::BitStream *)sa, s, (unsigned __int8 *)&dword_0 + 2, v4);
  return 1;
}


// ===== _ZN6RakNet9BitStream4ReadIfEEbRT_ @ 0x1acac4 =====
int __fastcall RakNet::BitStream::Read<float>(RakNet::BitStream *this, unsigned __int8 *s)
{
  unsigned int v4; // r3
  RakNet::BitStream *v6; // r0
  unsigned __int8 sa[8]; // [sp+4h] [bp-8h] BYREF

  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v6 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v6 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v6);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
    return RakNet::BitStream::ReadBits(this, s, 0x20u, 1);
  if ( !RakNet::BitStream::ReadBits(this, sa, 0x20u, 1) )
    return 0;
  RakNet::BitStream::ReverseBytes((RakNet::BitStream *)sa, s, (unsigned __int8 *)byte_4, v4);
  return 1;
}


// ===== _ZN6RakNet9BitStream4ReadIbEEbRT_ @ 0x3253e4 =====
int __fastcall RakNet::BitStream::Read<bool>(_DWORD *a1, bool *a2)
{
  unsigned int v2; // r3

  v2 = a1[2];
  if ( v2 + 1 > *a1 )
    return 0;
  *a2 = ((128 >> (v2 & 7)) & *(unsigned __int8 *)(a1[3] + (v2 >> 3))) != 0;
  ++a1[2];
  return 1;
}


// ===== _ZN6RakNet9BitStreamC1Ev @ 0x325416 =====
// Alternative name is '_ZN6RakNet9BitStreamC2Ev'
int __fastcall RakNet::BitStream::BitStream(int this)
{
  *(_DWORD *)this = 0;
  *(_DWORD *)(this + 8) = 0;
  *(_DWORD *)(this + 4) = 2048;
  *(_DWORD *)(this + 12) = this + 17;
  *(_BYTE *)(this + 16) = 1;
  return this;
}


// ===== _ZN6RakNet9BitStream11GetInstanceEv @ 0x32542e =====
int __fastcall RakNet::BitStream::GetInstance(RakNet::BitStream *this)
{
  int v1; // r4

  v1 = operator new(0x114u);
  RakNet::BitStream::BitStream(v1);
  return v1;
}


// ===== _ZN6RakNet9BitStreamC2Ej @ 0x325444 =====
// Alternative name is '_ZN6RakNet9BitStreamC1Ej'
RakNet::BitStream *__fastcall RakNet::BitStream::BitStream(RakNet::BitStream *this, size_t byte_count)
{
  int v4; // r0

  *(_DWORD *)this = 0;
  *((_DWORD *)this + 2) = 0;
  if ( byte_count > 0x100 )
  {
    v4 = rakMalloc_Ex(
           byte_count,
           "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/BitStream.cpp",
           80);
    *((_DWORD *)this + 1) = 8 * byte_count;
    *((_DWORD *)this + 3) = v4;
  }
  else
  {
    *((_DWORD *)this + 3) = (char *)this + 17;
    *((_DWORD *)this + 1) = 2048;
  }
  *((_BYTE *)this + 16) = 1;
  return this;
}


// ===== _ZN6RakNet9BitStreamC1EPhjb @ 0x325494 =====
// Alternative name is '_ZN6RakNet9BitStreamC2EPhjb'
RakNet::BitStream *__fastcall RakNet::BitStream::BitStream(
        RakNet::BitStream *this,
        unsigned __int8 *src,
        size_t n,
        int a4)
{
  *(_DWORD *)this = 8 * n;
  *((_BYTE *)this + 16) = a4;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 1) = 8 * n;
  if ( a4 )
  {
    if ( n )
    {
      if ( n > 0xFF )
      {
        *((_DWORD *)this + 3) = rakMalloc_Ex(
                                  n,
                                  "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../"
                                  "../../../src-deps/raknet/BitStream.cpp",
                                  108);
      }
      else
      {
        *((_DWORD *)this + 3) = (char *)this + 17;
        *((_DWORD *)this + 1) = 2048;
      }
      memcpy(*((void **)this + 3), src, n);
    }
    else
    {
      *((_DWORD *)this + 3) = 0;
    }
  }
  else
  {
    *((_DWORD *)this + 3) = src;
  }
  return this;
}


// ===== _ZN6RakNet9BitStream24SetNumberOfBitsAllocatedEj @ 0x3254f8 =====
int __fastcall RakNet::BitStream::SetNumberOfBitsAllocated(int this, unsigned int a2)
{
  *(_DWORD *)(this + 4) = a2;
  return this;
}


// ===== _ZN6RakNet9BitStreamD1Ev @ 0x3254fc =====
// Alternative name is '_ZN6RakNet9BitStreamD2Ev'
void __fastcall RakNet::BitStream::~BitStream(RakNet::BitStream *this)
{
  if ( *((_BYTE *)this + 16) )
  {
    if ( *((_DWORD *)this + 1) > 0x800u )
      rakFree_Ex(
        *((_DWORD *)this + 3),
        "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/BitStream.cpp",
        134);
  }
}


// ===== _ZN6RakNet9BitStream15DestroyInstanceEPS0_ @ 0x325530 =====
void __fastcall RakNet::BitStream::DestroyInstance(RakNet::BitStream *this, RakNet::BitStream *a2)
{
  if ( this )
  {
    RakNet::BitStream::~BitStream(this);
    operator delete(this);
  }
}


// ===== _ZN6RakNet9BitStream5ResetEv @ 0x325546 =====
_DWORD *__fastcall RakNet::BitStream::Reset(_DWORD *this)
{
  *this = 0;
  *(this + 2) = 0;
  return this;
}


// ===== _ZN6RakNet9BitStream16ResetReadPointerEv @ 0x32554e =====
int __fastcall RakNet::BitStream::ResetReadPointer(int this)
{
  *(_DWORD *)(this + 8) = 0;
  return this;
}


// ===== _ZN6RakNet9BitStream17ResetWritePointerEv @ 0x325554 =====
_DWORD *__fastcall RakNet::BitStream::ResetWritePointer(_DWORD *this)
{
  *this = 0;
  return this;
}


// ===== _ZN6RakNet9BitStream7ReadBitEv @ 0x32555a =====
bool __fastcall RakNet::BitStream::ReadBit(RakNet::BitStream *this)
{
  unsigned int v1; // r3
  int v2; // r1

  v1 = *((_DWORD *)this + 2);
  v2 = *(unsigned __int8 *)(*((_DWORD *)this + 3) + (v1 >> 3));
  *((_DWORD *)this + 2) = v1 + 1;
  return (v2 & (128 >> (v1 & 7))) != 0;
}


// ===== _ZN6RakNet9BitStream16ReadAlignedBytesEPhj @ 0x32557c =====
int __fastcall RakNet::BitStream::ReadAlignedBytes(RakNet::BitStream *this, unsigned __int8 *dest, size_t a3)
{
  unsigned int v4; // r5
  unsigned int v5; // r3

  if ( !a3 )
    return 0;
  v4 = 8 * a3;
  v5 = (-*((_DWORD *)this + 2) & 7) + *((_DWORD *)this + 2);
  *((_DWORD *)this + 2) = v5;
  if ( v5 + 8 * a3 > *(_DWORD *)this )
    return 0;
  memcpy(dest, (const void *)(*((_DWORD *)this + 3) + (v5 >> 3)), a3);
  *((_DWORD *)this + 2) += v4;
  return 1;
}


// ===== _ZN6RakNet9BitStream7SetDataEPh @ 0x3255b2 =====
int __fastcall RakNet::BitStream::SetData(int this, unsigned __int8 *a2)
{
  *(_DWORD *)(this + 12) = a2;
  *(_BYTE *)(this + 16) = 0;
  return this;
}


// ===== _ZN6RakNet9BitStream8ReadBitsEPhjb @ 0x3255ba =====
int __fastcall RakNet::BitStream::ReadBits(RakNet::BitStream *this, unsigned __int8 *s, unsigned int a3, int a4)
{
  unsigned int v7; // r5
  unsigned int v8; // r2
  int v9; // r7
  unsigned int v10; // r12
  unsigned __int8 *v11; // r0
  unsigned __int8 *v12; // r6
  unsigned int v13; // r2
  unsigned __int8 v14; // r9

  v7 = a3;
  if ( !a3 )
    return 0;
  v8 = *((_DWORD *)this + 2);
  if ( v7 + v8 > *(_DWORD *)this )
    return 0;
  v9 = *((_DWORD *)this + 2) & 7;
  if ( (v7 | v8) << 29 )
  {
    memset(s, 0, (v7 + 7) >> 3);
    v10 = 8 - v9;
    v11 = s;
    while ( 1 )
    {
      v12 = v11;
      v13 = v7 - 8;
      v14 = *v11 | (*(unsigned __int8 *)(*((_DWORD *)this + 3) + (*((_DWORD *)this + 2) >> 3)) << v9);
      *v11++ = v14;
      if ( v9 )
      {
        if ( v7 <= v10 )
          break;
        *(v11 - 1) = v14 | ((int)*(unsigned __int8 *)(*((_DWORD *)this + 3) + (*((_DWORD *)this + 2) >> 3) + 1) >> v10);
      }
      if ( v7 <= 7 )
        break;
      v7 -= 8;
      *((_DWORD *)this + 2) += 8;
      if ( !v13 )
        return 1;
    }
    if ( a4 )
      *v12 = (int)*v12 >> (8 - v7);
    *((_DWORD *)this + 2) += v7;
  }
  else
  {
    memcpy(s, (const void *)(*((_DWORD *)this + 3) + (v8 >> 3)), v7 >> 3);
    *((_DWORD *)this + 2) += v7;
  }
  return 1;
}


// ===== _ZN6RakNet9BitStream4ReadEPcj @ 0x32567e =====
char *__fastcall RakNet::BitStream::Read(RakNet::BitStream *this, char *dest, size_t a3)
{
  unsigned int v3; // r3
  unsigned int v5; // r5

  v3 = *((_DWORD *)this + 2);
  v5 = 8 * a3;
  if ( (v3 & 7) != 0 )
    return (char *)RakNet::BitStream::ReadBits(this, (unsigned __int8 *)dest, 8 * a3, 1);
  if ( v5 + v3 > *(_DWORD *)this )
    return (char *)(*((_DWORD *)this + 2) & 7);
  memcpy(dest, (const void *)(*((_DWORD *)this + 3) + (v3 >> 3)), a3);
  *((_DWORD *)this + 2) += v5;
  return (char *)&dword_0 + 1;
}


// ===== _ZN6RakNet9BitStream14ReadCompressedEPhjb @ 0x3256c2 =====
int __fastcall RakNet::BitStream::ReadCompressed(RakNet::BitStream *this, unsigned __int8 *a2, unsigned int a3, int a4)
{
  unsigned int v6; // r6
  char v7; // r7
  unsigned __int8 v8; // r8
  int result; // r0
  RakNet::BitStream *v10; // r0
  unsigned __int8 *v11; // r1
  unsigned int v12; // r2
  bool v13; // [sp+7h] [bp-5h] BYREF
  unsigned int v14; // [sp+8h] [bp-4h]

  v13 = HIBYTE(a2);
  v14 = a3;
  v6 = (a3 >> 3) - 1;
  if ( a4 )
  {
    v7 = 0;
    v8 = 0;
  }
  else
  {
    v7 = -16;
    v8 = -1;
  }
  while ( v6 )
  {
    result = RakNet::BitStream::Read<bool>(this, &v13);
    if ( !result )
      return result;
    if ( !v13 )
    {
      v10 = this;
      v11 = a2;
      v12 = 8 * (v6 + 1);
      return RakNet::BitStream::ReadBits(v10, v11, v12, 1);
    }
    a2[v6--] = v8;
  }
  if ( (unsigned int)(*((_DWORD *)this + 2) + 1) > *(_DWORD *)this )
    return 0;
  v13 = 0;
  if ( !RakNet::BitStream::Read<bool>(this, &v13) )
    return 0;
  v10 = this;
  v11 = a2;
  if ( v13 )
  {
    result = RakNet::BitStream::ReadBits(this, a2, 4u, 1);
    if ( result )
    {
      *a2 |= v7;
      return result;
    }
    return 0;
  }
  v12 = 8;
  return RakNet::BitStream::ReadBits(v10, v11, v12, 1);
}


// ===== _ZN6RakNet9BitStream20AddBitsAndReallocateEj @ 0x325750 =====
_DWORD *__fastcall RakNet::BitStream::AddBitsAndReallocate(_DWORD *this, unsigned int a2)
{
  _DWORD *v2; // r4
  unsigned int v3; // r5
  char *v4; // r6
  unsigned int v5; // r1
  void *v6; // r0
  size_t v7; // r2

  v2 = this;
  v3 = a2 + *this;
  if ( v3 && (v3 - 1) >> 3 > (unsigned int)(*(this + 1) - 1) >> 3 )
  {
    v4 = (char *)*(this + 3);
    if ( v3 > 0x100000 )
      v3 += 0x100000;
    else
      v3 *= 2;
    v5 = (v3 + 7) >> 3;
    if ( v4 == (char *)this + 17 )
    {
      if ( v5 > 0x100 )
      {
        v6 = (void *)rakMalloc_Ex(
                       (v3 + 7) >> 3,
                       "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../sr"
                       "c-deps/raknet/BitStream.cpp",
                       709);
        v7 = (unsigned int)(v2[1] + 7) >> 3;
        v2[3] = v6;
        this = memcpy(v6, v4, v7);
      }
    }
    else
    {
      this = (_DWORD *)rakRealloc_Ex(
                         *(this + 3),
                         v5,
                         "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../"
                         "src-deps/raknet/BitStream.cpp",
                         718);
      v2[3] = this;
    }
  }
  if ( v3 > v2[1] )
    v2[1] = v3;
  return this;
}


// ===== _ZN6RakNet9BitStream5WriteEPS0_j @ 0x3257e4 =====
unsigned int __fastcall RakNet::BitStream::Write(RakNet::BitStream *this, RakNet::BitStream *a2, unsigned int a3)
{
  unsigned int v5; // r6
  unsigned int result; // r0
  unsigned int v7; // r7
  unsigned int v8; // r1
  unsigned int v9; // r8
  unsigned int v10; // r7
  unsigned int v11; // r3
  unsigned int v12; // r0
  int v13; // r7
  char v14; // r1
  int v15; // r12
  unsigned int v16; // r3
  int v17; // r1
  int v18; // r1
  unsigned int v19; // r3

  v5 = a3;
  result = (unsigned int)RakNet::BitStream::AddBitsAndReallocate(this, a3);
  v7 = *((_DWORD *)a2 + 2);
  if ( !(v7 << 29) && !(*(_DWORD *)this << 29) )
  {
    v9 = v7 >> 3;
    v10 = v5 >> 3;
    result = (unsigned int)memcpy(
                             (void *)(*((_DWORD *)this + 3) + (*(_DWORD *)this >> 3)),
                             (const void *)(*((_DWORD *)a2 + 3) + v9),
                             v5 >> 3);
    v5 -= 8 * (v5 >> 3);
    *((_DWORD *)a2 + 2) = 8 * (v10 + v9);
    *(_DWORD *)this += 8 * v10;
  }
  while ( v5 )
  {
    v8 = *((_DWORD *)a2 + 2);
    result = v8 + 1;
    if ( v8 + 1 > *(_DWORD *)a2 )
      break;
    v11 = *(_DWORD *)this;
    v12 = v8 >> 3;
    v13 = *((_DWORD *)a2 + 3);
    v14 = v8 & 7;
    v15 = *(_DWORD *)this & 7;
    if ( v15 )
    {
      result = *(unsigned __int8 *)(v13 + v12);
      if ( (result & (128 >> v14)) != 0 )
      {
        v18 = *((_DWORD *)this + 3);
        v19 = v11 >> 3;
        result = *(unsigned __int8 *)(v18 + v19);
        *(_BYTE *)(v18 + v19) = (128 >> v15) | result;
      }
    }
    else
    {
      result = *(unsigned __int8 *)(v13 + v12);
      v16 = v11 >> 3;
      v17 = (128 >> v14) & result;
      if ( v17 )
        LOBYTE(v17) = 0x80;
      *(_BYTE *)(*((_DWORD *)this + 3) + v16) = v17;
    }
    --v5;
    ++*((_DWORD *)a2 + 2);
    ++*(_DWORD *)this;
  }
  return result;
}


// ===== _ZN6RakNet9BitStream5WriteEPS0_ @ 0x325890 =====
unsigned int __fastcall RakNet::BitStream::Write(RakNet::BitStream *this, RakNet::BitStream *a2)
{
  return RakNet::BitStream::Write(this, a2, *(_DWORD *)a2 - *((_DWORD *)a2 + 2));
}


// ===== _ZN6RakNet9BitStream5WriteERS0_ @ 0x32589a =====
// attributes: thunk
unsigned int __fastcall RakNet::BitStream::Write(RakNet::BitStream *this, RakNet::BitStream *a2)
{
  return _ZN6RakNet9BitStream5WriteEPS0_(this, a2);
}


// ===== _ZN6RakNet9BitStream4ReadEPS0_ @ 0x32589e =====
int __fastcall RakNet::BitStream::Read(RakNet::BitStream *this, RakNet::BitStream *a2)
{
  RakNet::BitStream::Write(a2, this);
  return 1;
}


// ===== _ZN6RakNet9BitStream4ReadERS0_ @ 0x3258ae =====
int __fastcall RakNet::BitStream::Read(RakNet::BitStream *this, RakNet::BitStream *a2)
{
  RakNet::BitStream::Write(a2, this);
  return 1;
}


// ===== _ZN6RakNet9BitStream5WriteERS0_j @ 0x3258be =====
// attributes: thunk
unsigned int __fastcall RakNet::BitStream::Write(RakNet::BitStream *this, RakNet::BitStream *a2, unsigned int a3)
{
  return _ZN6RakNet9BitStream5WriteEPS0_j(this, a2, a3);
}


// ===== _ZN6RakNet9BitStream4ReadEPS0_j @ 0x3258c2 =====
int __fastcall RakNet::BitStream::Read(RakNet::BitStream *this, RakNet::BitStream *a2, unsigned int a3)
{
  if ( *(_DWORD *)this - *((_DWORD *)this + 2) < a3 )
    return 0;
  RakNet::BitStream::Write(a2, this, a3);
  return 1;
}


// ===== _ZN6RakNet9BitStream4ReadERS0_j @ 0x3258e0 =====
int __fastcall RakNet::BitStream::Read(RakNet::BitStream *this, RakNet::BitStream *a2, unsigned int a3)
{
  if ( *(_DWORD *)this - *((_DWORD *)this + 2) < a3 )
    return 0;
  RakNet::BitStream::Write(a2, this, a3);
  return 1;
}


// ===== _ZN6RakNet9BitStream6Write0Ev @ 0x3258fe =====
_DWORD *__fastcall RakNet::BitStream::Write0(RakNet::BitStream *this)
{
  _DWORD *result; // r0

  result = RakNet::BitStream::AddBitsAndReallocate(this, 1u);
  if ( (*(_DWORD *)this & 7) == 0 )
    *(_BYTE *)(*((_DWORD *)this + 3) + (*(_DWORD *)this >> 3)) = 0;
  ++*(_DWORD *)this;
  return result;
}


// ===== _ZN6RakNet9BitStream6Write1Ev @ 0x32591e =====
int __fastcall RakNet::BitStream::Write1(RakNet::BitStream *this)
{
  char v2; // r1
  int v3; // r2
  int result; // r0
  int v5; // r3
  int v6; // r1

  RakNet::BitStream::AddBitsAndReallocate(this, 1u);
  v2 = 0x80;
  v3 = *((_DWORD *)this + 3);
  result = *(_DWORD *)this & 7;
  v5 = *(_DWORD *)this >> 3;
  if ( result )
  {
    v6 = 128 >> result;
    result = *(unsigned __int8 *)(v3 + v5);
    v2 = v6 | result;
  }
  *(_BYTE *)(v3 + v5) = v2;
  ++*(_DWORD *)this;
  return result;
}


// ===== _ZN6RakNet9BitStream9WriteBitsEPKhjb @ 0x325948 =====
_BYTE *__fastcall RakNet::BitStream::WriteBits(
        RakNet::BitStream *this,
        const unsigned __int8 *a2,
        unsigned int a3,
        int a4)
{
  unsigned int v6; // r4
  int v8; // r1
  _BYTE *result; // r0
  unsigned int v10; // r3
  int v11; // r2
  int v12; // t1
  int v13; // r7

  v6 = a3;
  RakNet::BitStream::AddBitsAndReallocate(this, a3);
  v8 = *(_DWORD *)this & 7;
  result = (_BYTE *)((v6 | *(_DWORD *)this) << 29);
  if ( result )
  {
    v10 = 8 - v8;
    while ( v6 )
    {
      v12 = *a2++;
      v11 = v12;
      if ( v6 <= 7 )
      {
        if ( a4 )
          v11 = (unsigned __int8)(v11 << (8 - v6));
      }
      result = (_BYTE *)*((_DWORD *)this + 3);
      v13 = *(_DWORD *)this >> 3;
      if ( v8 )
      {
        result[v13] |= v11 >> v8;
        if ( v10 >= v6 )
          goto LABEL_4;
        result = (_BYTE *)(*((_DWORD *)this + 3) + (*(_DWORD *)this >> 3));
        result[1] = v11 << v10;
      }
      else
      {
        result[v13] = v11;
      }
      if ( v6 <= 7 )
        goto LABEL_4;
      v6 -= 8;
      *(_DWORD *)this += 8;
    }
  }
  else
  {
    result = memcpy((void *)(*((_DWORD *)this + 3) + (*(_DWORD *)this >> 3)), a2, v6 >> 3);
LABEL_4:
    *(_DWORD *)this += v6;
  }
  return result;
}


// ===== _ZN6RakNet9BitStream15WriteCompressedEPKhjb @ 0x3259e0 =====
_BYTE *__fastcall RakNet::BitStream::WriteCompressed(
        RakNet::BitStream *this,
        const unsigned __int8 *a2,
        unsigned int a3,
        int a4)
{
  unsigned int v4; // r6
  int v6; // r8
  RakNet::BitStream *v9; // r0
  const unsigned __int8 *v10; // r1
  unsigned int v11; // r2

  v4 = (a3 >> 3) - 1;
  v6 = (unsigned __int8)-(a4 ^ 1);
  while ( v4 )
  {
    if ( a2[v4] != v6 )
    {
      RakNet::BitStream::Write0(this);
      v9 = this;
      v10 = a2;
      v11 = 8 * (v4 + 1);
      return RakNet::BitStream::WriteBits(v9, v10, v11, 1);
    }
    RakNet::BitStream::Write1(this);
    --v4;
  }
  if ( a4 )
  {
    if ( (*a2 & 0xF0) == 0 )
      goto LABEL_10;
LABEL_11:
    RakNet::BitStream::Write0(this);
    v9 = this;
    v10 = a2;
    v11 = 8;
    return RakNet::BitStream::WriteBits(v9, v10, v11, 1);
  }
  if ( (*a2 & 0xF0) != 0xF0 )
    goto LABEL_11;
LABEL_10:
  RakNet::BitStream::Write1(this);
  v9 = this;
  v10 = a2;
  v11 = 4;
  return RakNet::BitStream::WriteBits(v9, v10, v11, 1);
}


// ===== _ZN6RakNet9BitStream5WriteEPKcj @ 0x325a52 =====
RakNet::BitStream *__fastcall RakNet::BitStream::Write(RakNet::BitStream *this, const char *a2, size_t a3)
{
  RakNet::BitStream *v3; // r4
  unsigned int v6; // r5

  v3 = this;
  if ( a3 )
  {
    v6 = 8 * a3;
    if ( (*(_DWORD *)this & 7) != 0 )
    {
      return (RakNet::BitStream *)RakNet::BitStream::WriteBits(this, (const unsigned __int8 *)a2, 8 * a3, 1);
    }
    else
    {
      RakNet::BitStream::AddBitsAndReallocate(this, 8 * a3);
      this = (RakNet::BitStream *)memcpy(
                                    (void *)(*((_DWORD *)v3 + 3) + ((unsigned int)(*(_DWORD *)v3 + 7) >> 3)),
                                    a2,
                                    a3);
      *(_DWORD *)v3 += v6;
    }
  }
  return this;
}


// ===== _ZN6RakNet9BitStream17WriteAlignedBytesEPKhj @ 0x325a9a =====
RakNet::BitStream *__fastcall RakNet::BitStream::WriteAlignedBytes(RakNet::BitStream *this, const char *a2, size_t a3)
{
  *(_DWORD *)this += -*(_DWORD *)this & 7;
  return RakNet::BitStream::Write(this, a2, a3);
}


// ===== _ZN6RakNet9BitStream23PadWithZeroToByteLengthEj @ 0x325ab4 =====
_DWORD *__fastcall RakNet::BitStream::PadWithZeroToByteLength(_DWORD *this, unsigned int a2)
{
  _DWORD *v2; // r4
  int v3; // r3
  size_t v4; // r6

  v2 = this;
  if ( a2 > (unsigned int)(*this + 7) >> 3 )
  {
    v3 = *this + (-*this & 7);
    *this = v3;
    v4 = a2 - ((unsigned int)(v3 + 7) >> 3);
    RakNet::BitStream::AddBitsAndReallocate(this, 8 * v4);
    this = memset((void *)(v2[3] + ((unsigned int)(*v2 + 7) >> 3)), 0, v4);
    *v2 += 8 * v4;
  }
  return this;
}


// ===== _ZN6RakNet9BitStream21NumberOfLeadingZeroesEh @ 0x325af4 =====
char *__fastcall RakNet::BitStream::NumberOfLeadingZeroes(unsigned int this, unsigned __int8 a2)
{
  bool v2; // zf
  unsigned int v3; // r3

  v3 = this >> 4;
  v2 = this >> 4 == 0;
  if ( this >> 4 )
    this = 4;
  else
    v3 = this;
  if ( v2 )
    this = 8;
  if ( v3 >> 2 )
  {
    this -= 2;
    v3 >>= 2;
  }
  if ( v3 >> 1 )
    return (char *)(this - 2);
  else
    return (char *)(this - v3);
}


// ===== _ZN6RakNet9BitStream21NumberOfLeadingZeroesEa @ 0x325b12 =====
char *__fastcall RakNet::BitStream::NumberOfLeadingZeroes(RakNet::BitStream *this, unsigned __int8 a2)
{
  return RakNet::BitStream::NumberOfLeadingZeroes((unsigned __int8)this, a2);
}


// ===== _ZN6RakNet9BitStream21NumberOfLeadingZeroesEt @ 0x325b18 =====
char *__fastcall RakNet::BitStream::NumberOfLeadingZeroes(unsigned int this, unsigned __int16 a2)
{
  bool v2; // zf
  unsigned int v3; // r3

  v3 = this >> 8;
  v2 = this >> 8 == 0;
  if ( this >> 8 )
    this = 8;
  else
    v3 = this;
  if ( v2 )
    this = 16;
  if ( v3 >> 4 )
  {
    this -= 4;
    v3 >>= 4;
  }
  if ( v3 >> 2 )
  {
    this -= 2;
    v3 >>= 2;
  }
  if ( v3 >> 1 )
    return (char *)(this - 2);
  else
    return (char *)(this - v3);
}


// ===== _ZN6RakNet9BitStream21NumberOfLeadingZeroesEs @ 0x325b3e =====
char *__fastcall RakNet::BitStream::NumberOfLeadingZeroes(RakNet::BitStream *this, unsigned __int16 a2)
{
  return RakNet::BitStream::NumberOfLeadingZeroes((unsigned __int16)this, a2);
}


// ===== _ZN6RakNet9BitStream21NumberOfLeadingZeroesEj @ 0x325b44 =====
char *__fastcall RakNet::BitStream::NumberOfLeadingZeroes(unsigned int this, unsigned int a2)
{
  bool v2; // zf
  unsigned int v3; // r3

  v3 = HIWORD(this);
  v2 = HIWORD(this) == 0;
  if ( HIWORD(this) )
    this = 16;
  else
    v3 = this;
  if ( v2 )
    this = 32;
  if ( v3 >> 8 )
  {
    this -= 8;
    v3 >>= 8;
  }
  if ( v3 >> 4 )
  {
    this -= 4;
    v3 >>= 4;
  }
  if ( v3 >> 2 )
  {
    this -= 2;
    v3 >>= 2;
  }
  if ( v3 >> 1 )
    return (char *)(this - 2);
  else
    return (char *)(this - v3);
}


// ===== _ZN6RakNet9BitStream21NumberOfLeadingZeroesEi @ 0x325b72 =====
// attributes: thunk
char *__fastcall RakNet::BitStream::NumberOfLeadingZeroes(unsigned int this, unsigned int a2)
{
  return _ZN6RakNet9BitStream21NumberOfLeadingZeroesEj(this, a2);
}


// ===== _ZN6RakNet9BitStream21NumberOfLeadingZeroesEy @ 0x325b76 =====
int __fastcall RakNet::BitStream::NumberOfLeadingZeroes(RakNet::BitStream *this, unsigned int a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r2
  int v4; // r0

  v3 = a2;
  if ( a2 )
  {
    v4 = 32;
  }
  else
  {
    v3 = (unsigned int)this;
    v4 = 64;
  }
  if ( v3 >> 16 )
  {
    v4 -= 16;
    v3 >>= 16;
  }
  if ( v3 >> 8 )
  {
    v4 -= 8;
    v3 >>= 8;
  }
  if ( v3 >> 4 )
  {
    v4 -= 4;
    v3 >>= 4;
  }
  if ( v3 >> 2 )
  {
    v4 -= 2;
    v3 >>= 2;
  }
  if ( v3 >> 1 )
    return v4 - 2;
  else
    return v4 - v3;
}


// ===== _ZN6RakNet9BitStream21NumberOfLeadingZeroesEx @ 0x325bf4 =====
// attributes: thunk
int __fastcall RakNet::BitStream::NumberOfLeadingZeroes(RakNet::BitStream *this, unsigned int a2, unsigned __int64 a3)
{
  return _ZN6RakNet9BitStream21NumberOfLeadingZeroesEy(this, a2, a3);
}


// ===== _ZN6RakNet9BitStream17AssertStreamEmptyEv @ 0x325bf8 =====
void __fastcall RakNet::BitStream::AssertStreamEmpty(RakNet::BitStream *this)
{
  ;
}


// ===== _ZN6RakNet9BitStream10IgnoreBitsEj @ 0x325d94 =====
int __fastcall RakNet::BitStream::IgnoreBits(int this, unsigned int a2)
{
  *(_DWORD *)(this + 8) += a2;
  return this;
}


// ===== _ZN6RakNet9BitStream11IgnoreBytesEj @ 0x325d9c =====
int __fastcall RakNet::BitStream::IgnoreBytes(RakNet::BitStream *this, unsigned int a2)
{
  return RakNet::BitStream::IgnoreBits((int)this, 8 * a2);
}


// ===== _ZN6RakNet9BitStream14SetWriteOffsetEj @ 0x325da2 =====
_DWORD *__fastcall RakNet::BitStream::SetWriteOffset(_DWORD *this, unsigned int a2)
{
  *this = a2;
  return this;
}


// ===== _ZN6RakNet9BitStream14AssertCopyDataEv @ 0x325da8 =====
const void **__fastcall RakNet::BitStream::AssertCopyData(const void **this)
{
  const void **v1; // r4
  void *v2; // r0

  v1 = this;
  if ( !*((_BYTE *)this + 16) )
  {
    *((_BYTE *)this + 16) = 1;
    this = (const void **)*(this + 1);
    if ( this )
    {
      v2 = (void *)rakMalloc_Ex(
                     ((unsigned int)this + 7) >> 3,
                     "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-"
                     "deps/raknet/BitStream.cpp",
                     971);
      this = (const void **)memcpy(v2, v1[3], ((unsigned int)v1[1] + 7) >> 3);
      v1[3] = this;
    }
    else
    {
      v1[3] = 0;
    }
  }
  return this;
}


// ===== _ZN6RakNet9BitStream22IsNetworkOrderInternalEv @ 0x325df0 =====
int __fastcall RakNet::BitStream::IsNetworkOrderInternal(RakNet::BitStream *this)
{
  if ( (dword_FA5BF0 & 1) == 0 && _cxa_guard_acquire(&dword_FA5BF0) )
  {
    byte_FA5BF4 = 0;
    _cxa_guard_release(&dword_FA5BF0);
  }
  return (unsigned __int8)byte_FA5BF4;
}


// ===== _ZN6RakNet9BitStream12DoEndianSwapEv @ 0x325e20 =====
int __fastcall RakNet::BitStream::DoEndianSwap(RakNet::BitStream *this)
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
  return (unsigned __int8)RakNet::BitStream::IsNetworkOrder(void)::r ^ 1;
}


// ===== _ZN6RakNet9BitStream12ReverseBytesEPhS1_j @ 0x325e60 =====
unsigned __int8 *__fastcall RakNet::BitStream::ReverseBytes(
        RakNet::BitStream *this,
        unsigned __int8 *a2,
        unsigned __int8 *a3,
        unsigned int a4)
{
  unsigned __int8 *result; // r0
  unsigned __int8 *i; // r3
  unsigned __int8 v6; // t1

  result = &a3[(_DWORD)this];
  for ( i = 0; i != a3; ++i )
  {
    v6 = *--result;
    i[(_DWORD)a2] = v6;
  }
  return result;
}


// ===== _ZN6RakNet9BitStream19ReverseBytesInPlaceEPhj @ 0x325e76 =====
int __fastcall RakNet::BitStream::ReverseBytesInPlace(int this, unsigned int a2, unsigned int a3)
{
  unsigned int v3; // r2
  unsigned __int8 *v4; // r1
  int i; // r3
  unsigned __int8 v6; // r4

  v3 = a2 >> 1;
  v4 = (unsigned __int8 *)(a2 + this);
  for ( i = 0; i != v3; ++i )
  {
    v6 = *(_BYTE *)(this + i);
    *(_BYTE *)(this + i) = *(v4 - 1);
    *--v4 = v6;
  }
  return this;
}


// ===== _ZN6RakNet9BitStream15EndianSwapBytesEii @ 0x325e94 =====
int __fastcall RakNet::BitStream::EndianSwapBytes(RakNet::BitStream *this, int a2, unsigned int a3)
{
  int result; // r0
  unsigned int v7; // r2

  result = RakNet::BitStream::DoEndianSwap(this);
  if ( result )
    return RakNet::BitStream::ReverseBytesInPlace(*((_DWORD *)this + 3) + a2, a3, v7);
  return result;
}


// ===== _ZN6RakNet9BitStream4ReadEPc @ 0x325eb2 =====
int __fastcall RakNet::BitStream::Read(RakNet::BitStream *this, RakNet::RakString *a2, RakNet::BitStream *a3)
{
  return RakNet::RakString::Deserialize(a2, this, a3);
}


// ===== _ZN6RakNet9BitStream4ReadEPh @ 0x325ebc =====
int __fastcall RakNet::BitStream::Read(RakNet::BitStream *this, RakNet::RakString *a2, RakNet::BitStream *a3)
{
  return RakNet::RakString::Deserialize(a2, this, a3);
}


// ===== _ZN6RakNet9BitStream16WriteAlignedVar8EPKc @ 0x325ec6 =====
_DWORD *__fastcall RakNet::BitStream::WriteAlignedVar8(RakNet::BitStream *this, const char *a2)
{
  _DWORD *result; // r0

  result = RakNet::BitStream::AddBitsAndReallocate(this, 8u);
  *(_BYTE *)(*((_DWORD *)this + 3) + (*(_DWORD *)this >> 3)) = *a2;
  *(_DWORD *)this += 8;
  return result;
}


// ===== _ZN6RakNet9BitStream15ReadAlignedVar8EPc @ 0x325ee4 =====
int __fastcall RakNet::BitStream::ReadAlignedVar8(RakNet::BitStream *this, char *a2)
{
  unsigned int v2; // r3

  v2 = *((_DWORD *)this + 2);
  if ( v2 + 8 > *(_DWORD *)this )
    return 0;
  *a2 = *(_BYTE *)(*((_DWORD *)this + 3) + (v2 >> 3));
  *((_DWORD *)this + 2) += 8;
  return 1;
}


// ===== _ZN6RakNet9BitStream17WriteAlignedVar16EPKc @ 0x325f08 =====
int __fastcall RakNet::BitStream::WriteAlignedVar16(RakNet::BitStream *this, char *a2)
{
  RakNet::BitStream *v4; // r0
  int result; // r0
  unsigned int v6; // r2
  int v7; // r3
  char v8; // r1

  v4 = (RakNet::BitStream *)RakNet::BitStream::AddBitsAndReallocate(this, 0x10u);
  result = RakNet::BitStream::DoEndianSwap(v4);
  v6 = *(_DWORD *)this;
  v7 = *((_DWORD *)this + 3);
  if ( result )
  {
    *(_BYTE *)(v7 + (v6 >> 3)) = a2[1];
    v8 = *a2;
  }
  else
  {
    *(_BYTE *)(v7 + (v6 >> 3)) = *a2;
    v8 = a2[1];
  }
  *(_BYTE *)(*((_DWORD *)this + 3) + (*(_DWORD *)this >> 3) + 1) = v8;
  *(_DWORD *)this += 16;
  return result;
}


// ===== _ZN6RakNet9BitStream16ReadAlignedVar16EPc @ 0x325f42 =====
int __fastcall RakNet::BitStream::ReadAlignedVar16(RakNet::BitStream *this, char *a2)
{
  int v4; // r0
  unsigned int v5; // r2
  int v6; // r3
  char v7; // r3

  if ( (unsigned int)(*((_DWORD *)this + 2) + 16) > *(_DWORD *)this )
    return 0;
  v4 = RakNet::BitStream::DoEndianSwap(this);
  v5 = *((_DWORD *)this + 2);
  v6 = *((_DWORD *)this + 3);
  if ( v4 )
  {
    *a2 = *(_BYTE *)(v6 + (v5 >> 3) + 1);
    v7 = *(_BYTE *)(*((_DWORD *)this + 3) + (*((_DWORD *)this + 2) >> 3));
  }
  else
  {
    *a2 = *(_BYTE *)(v6 + (v5 >> 3));
    v7 = *(_BYTE *)(*((_DWORD *)this + 3) + (*((_DWORD *)this + 2) >> 3) + 1);
  }
  a2[1] = v7;
  *((_DWORD *)this + 2) += 16;
  return 1;
}


// ===== _ZN6RakNet9BitStream17WriteAlignedVar32EPKc @ 0x325f90 =====
int __fastcall RakNet::BitStream::WriteAlignedVar32(RakNet::BitStream *this, char *a2)
{
  RakNet::BitStream *v4; // r0
  int result; // r0
  unsigned int v6; // r2
  int v7; // r3
  char v8; // r1

  v4 = (RakNet::BitStream *)RakNet::BitStream::AddBitsAndReallocate(this, 0x20u);
  result = RakNet::BitStream::DoEndianSwap(v4);
  v6 = *(_DWORD *)this;
  v7 = *((_DWORD *)this + 3);
  if ( result )
  {
    *(_BYTE *)(v7 + (v6 >> 3)) = a2[3];
    *(_BYTE *)(*((_DWORD *)this + 3) + (*(_DWORD *)this >> 3) + 1) = a2[2];
    *(_BYTE *)(*((_DWORD *)this + 3) + (*(_DWORD *)this >> 3) + 2) = a2[1];
    v8 = *a2;
  }
  else
  {
    *(_BYTE *)(v7 + (v6 >> 3)) = *a2;
    *(_BYTE *)(*((_DWORD *)this + 3) + (*(_DWORD *)this >> 3) + 1) = a2[1];
    *(_BYTE *)(*((_DWORD *)this + 3) + (*(_DWORD *)this >> 3) + 2) = a2[2];
    v8 = a2[3];
  }
  *(_BYTE *)(*((_DWORD *)this + 3) + (*(_DWORD *)this >> 3) + 3) = v8;
  *(_DWORD *)this += 32;
  return result;
}


// ===== _ZN6RakNet9BitStream16ReadAlignedVar32EPc @ 0x325ffa =====
int __fastcall RakNet::BitStream::ReadAlignedVar32(RakNet::BitStream *this, char *a2)
{
  int v4; // r0
  unsigned int v5; // r2
  int v6; // r3
  char v7; // r3

  if ( (unsigned int)(*((_DWORD *)this + 2) + 32) > *(_DWORD *)this )
    return 0;
  v4 = RakNet::BitStream::DoEndianSwap(this);
  v5 = *((_DWORD *)this + 2);
  v6 = *((_DWORD *)this + 3);
  if ( v4 )
  {
    *a2 = *(_BYTE *)(v6 + (v5 >> 3) + 3);
    a2[1] = *(_BYTE *)(*((_DWORD *)this + 3) + (*((_DWORD *)this + 2) >> 3) + 2);
    a2[2] = *(_BYTE *)(*((_DWORD *)this + 3) + (*((_DWORD *)this + 2) >> 3) + 1);
    v7 = *(_BYTE *)(*((_DWORD *)this + 3) + (*((_DWORD *)this + 2) >> 3));
  }
  else
  {
    *a2 = *(_BYTE *)(v6 + (v5 >> 3));
    a2[1] = *(_BYTE *)(*((_DWORD *)this + 3) + (*((_DWORD *)this + 2) >> 3) + 1);
    a2[2] = *(_BYTE *)(*((_DWORD *)this + 3) + (*((_DWORD *)this + 2) >> 3) + 2);
    v7 = *(_BYTE *)(*((_DWORD *)this + 3) + (*((_DWORD *)this + 2) >> 3) + 3);
  }
  a2[3] = v7;
  *((_DWORD *)this + 2) += 32;
  return 1;
}


// ===== _ZN6RakNet9BitStream11ReadFloat16ERfff @ 0x326078 =====
int __fastcall RakNet::BitStream::ReadFloat16(RakNet::BitStream *this, float *a2, float a3, float a4)
{
  int result; // r0
  unsigned int v9; // r3
  float v10; // s13
  unsigned __int8 s[2]; // [sp+4h] [bp-4h] BYREF
  unsigned __int8 v12[2]; // [sp+6h] [bp-2h] BYREF

  if ( RakNet::BitStream::DoEndianSwap(this) )
  {
    result = RakNet::BitStream::ReadBits(this, s, 0x10u, 1);
    if ( !result )
      return result;
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, v12, (unsigned __int8 *)&dword_0 + 2, v9);
    result = 1;
  }
  else
  {
    result = RakNet::BitStream::ReadBits(this, v12, 0x10u, 1);
    if ( !result )
      return result;
  }
  v10 = a3 + (float)((float)((float)*(unsigned __int16 *)v12 / 65535.0) * (float)(a4 - a3));
  if ( v10 >= a3 )
  {
    if ( v10 <= a4 )
      a4 = a3 + (float)((float)((float)*(unsigned __int16 *)v12 / 65535.0) * (float)(a4 - a3));
    *a2 = a4;
  }
  else
  {
    *a2 = a3;
  }
  return result;
}


// ===== _ZN6RakNet9BitStream12WriteFloat16Efff @ 0x326110 =====
_BYTE *__fastcall RakNet::BitStream::WriteFloat16(RakNet::BitStream *this, float a2, float a3, float a4)
{
  float v5; // s15
  const unsigned __int8 *v6; // r4
  unsigned int v7; // r3
  _DWORD v9[2]; // [sp+4h] [bp-8h] BYREF

  *(float *)v9 = a2;
  *(float *)&v9[1] = a3;
  v5 = (float)((float)(a2 - a3) * 65535.0) / (float)(a4 - a3);
  if ( v5 < 0.0 )
  {
    v5 = 0.0;
  }
  else if ( v5 > 65535.0 )
  {
    v5 = 65535.0;
  }
  HIWORD(v9[0]) = (unsigned int)v5;
  v6 = (const unsigned __int8 *)v9 + 2;
  if ( RakNet::BitStream::DoEndianSwap(this) )
  {
    v6 = (const unsigned __int8 *)v9;
    RakNet::BitStream::ReverseBytes(
      (RakNet::BitStream *)((char *)v9 + 2),
      (unsigned __int8 *)v9,
      (unsigned __int8 *)&dword_0 + 2,
      v7);
  }
  return RakNet::BitStream::WriteBits(this, v6, 0x10u, 1);
}


// ===== _ZN6RakNet9BitStream16SerializeFloat16EbRfff @ 0x32618c =====
int __fastcall RakNet::BitStream::SerializeFloat16(RakNet::BitStream *this, int a2, float *a3, float a4, float a5)
{
  if ( !a2 )
    return RakNet::BitStream::ReadFloat16(this, a3, a4, a5);
  RakNet::BitStream::WriteFloat16(this, *a3, a4, a5);
  return 1;
}


// ===== _ZN6RakNet9BitStream15WriteCompressedIjEEvRKT_ @ 0x3261aa =====
_BYTE *__fastcall RakNet::BitStream::WriteCompressed<unsigned int>(
        RakNet::BitStream *a1,
        const unsigned __int8 *a2,
        int a3)
{
  const unsigned __int8 *v4; // r5
  unsigned int v5; // r3
  RakNet::BitStream *v6; // r0
  _DWORD v8[2]; // [sp+4h] [bp-8h] BYREF

  v8[0] = a2;
  v8[1] = a3;
  v4 = a2;
  if ( RakNet::BitStream::DoEndianSwap(a1) )
  {
    v6 = (RakNet::BitStream *)v4;
    v4 = (const unsigned __int8 *)v8;
    RakNet::BitStream::ReverseBytes(v6, (unsigned __int8 *)v8, (unsigned __int8 *)byte_4, v5);
  }
  return RakNet::BitStream::WriteCompressed(a1, v4, 0x20u, 1);
}


// ===== _ZN6RakNet9BitStream21WriteAlignedBytesSafeEPKcjj @ 0x3261d2 =====
RakNet::BitStream *__fastcall RakNet::BitStream::WriteAlignedBytesSafe(
        RakNet::BitStream *this,
        const char *a2,
        int a3,
        unsigned int a4)
{
  size_t v8; // r2
  _DWORD v9[2]; // [sp+4h] [bp-Ch] BYREF
  unsigned int v10; // [sp+Ch] [bp-4h] BYREF

  v9[1] = a3;
  v10 = a4;
  v9[0] = a3;
  if ( a2 && a3 )
  {
    RakNet::BitStream::WriteCompressed<unsigned int>(this, (const unsigned __int8 *)v9, a3);
    v8 = v9[0];
    if ( a4 < v9[0] )
      v8 = a4;
    return RakNet::BitStream::WriteAlignedBytes(this, a2, v8);
  }
  else
  {
    v10 = 0;
    return (RakNet::BitStream *)RakNet::BitStream::WriteCompressed<unsigned int>(
                                  this,
                                  (const unsigned __int8 *)&v10,
                                  a3);
  }
}


// ===== _ZN6RakNet9BitStream14ReadCompressedIjEEbRT_ @ 0x32620a =====
int __fastcall RakNet::BitStream::ReadCompressed<unsigned int>(RakNet::BitStream *a1, unsigned __int8 *a2)
{
  int result; // r0
  unsigned int v5; // r3
  unsigned __int8 *v6; // [sp+4h] [bp-4h] BYREF

  v6 = a2;
  if ( !RakNet::BitStream::DoEndianSwap(a1) )
    return RakNet::BitStream::ReadCompressed(a1, a2, 0x20u, 1);
  result = RakNet::BitStream::ReadCompressed(a1, (unsigned __int8 *)&v6, 0x20u, 1);
  if ( result )
  {
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)&v6, a2, (unsigned __int8 *)byte_4, v5);
    return 1;
  }
  return result;
}


// ===== _ZN6RakNet9BitStream20ReadAlignedBytesSafeEPcRjj @ 0x326244 =====
int __fastcall RakNet::BitStream::ReadAlignedBytesSafe(
        RakNet::BitStream *this,
        char *a2,
        unsigned __int8 *a3,
        unsigned int a4)
{
  int result; // r0

  result = RakNet::BitStream::ReadCompressed<unsigned int>(this, a3);
  if ( result )
  {
    if ( *(_DWORD *)a3 > a4 )
      *(_DWORD *)a3 = a4;
    if ( *(_DWORD *)a3 )
      return RakNet::BitStream::ReadAlignedBytes(this, (unsigned __int8 *)a2, *(_DWORD *)a3);
  }
  return result;
}


// ===== _ZN6RakNet9BitStream20ReadAlignedBytesSafeEPcRii @ 0x326270 =====
// attributes: thunk
int __fastcall RakNet::BitStream::ReadAlignedBytesSafe(
        RakNet::BitStream *this,
        char *a2,
        unsigned __int8 *a3,
        unsigned int a4)
{
  return _ZN6RakNet9BitStream20ReadAlignedBytesSafeEPcRjj(this, a2, a3, a4);
}


// ===== _ZN6RakNet9BitStream25ReadAlignedBytesSafeAllocEPPcRjj @ 0x326274 =====
int __fastcall RakNet::BitStream::ReadAlignedBytesSafeAlloc(
        RakNet::BitStream *this,
        char **a2,
        unsigned __int8 *a3,
        unsigned int a4)
{
  int result; // r0
  char *v9; // r0

  rakFree_Ex(
    *a2,
    "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/BitStream.cpp",
    401);
  *a2 = 0;
  result = RakNet::BitStream::ReadCompressed<unsigned int>(this, a3);
  if ( result )
  {
    if ( *(_DWORD *)a3 > a4 )
      *(_DWORD *)a3 = a4;
    if ( *(_DWORD *)a3 )
    {
      v9 = (char *)rakMalloc_Ex(
                     *(_DWORD *)a3,
                     "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-"
                     "deps/raknet/BitStream.cpp",
                     409);
      *a2 = v9;
      return RakNet::BitStream::ReadAlignedBytes(this, (unsigned __int8 *)v9, *(_DWORD *)a3);
    }
  }
  return result;
}


// ===== _ZN6RakNet9BitStream25ReadAlignedBytesSafeAllocEPPcRij @ 0x3262ec =====
// attributes: thunk
int __fastcall RakNet::BitStream::ReadAlignedBytesSafeAlloc(
        RakNet::BitStream *this,
        char **a2,
        unsigned __int8 *a3,
        unsigned int a4)
{
  return _ZN6RakNet9BitStream25ReadAlignedBytesSafeAllocEPPcRjj(this, a2, a3, a4);
}


// ===== _ZN6RakNet9GetTimeUSEv @ 0x32634c =====
// attributes: thunk
__int64 __fastcall RakNet::GetTimeUS(__time_t this, __suseconds_t a2, int a3)
{
  return GetTimeUS_Linux(this, a2, a3);
}


// ===== _ZN6RakNet7GetTimeEv @ 0x326350 =====
unsigned __int64 __fastcall RakNet::GetTime(RakNet *this, __suseconds_t a2, int a3)
{
  return RakNet::GetTimeUS((__time_t)this, a2, a3) / 0x3E8uLL;
}


// ===== _ZN6RakNet9GetTimeMSEv @ 0x326362 =====
unsigned __int64 __fastcall RakNet::GetTimeMS(RakNet *this, __suseconds_t a2, int a3)
{
  return RakNet::GetTimeUS((__time_t)this, a2, a3) / 0x3E8uLL;
}


// ===== _ZN6RakNet11GreaterThanEyy @ 0x326374 =====
unsigned int __fastcall RakNet::GreaterThan(__int64 this, unsigned __int64 a2, unsigned __int64 a3)
{
  if ( a2 == this )
    return 0;
  else
    return (unsigned int)((a2 - this) >> 32) >> 31;
}


// ===== _ZN6RakNet8LessThanEyy @ 0x32638a =====
bool __fastcall RakNet::LessThan(__int64 this, unsigned __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // r0
  bool v4; // cf

  if ( a2 == this )
    return 0;
  v3 = a2 - this;
  v4 = HIDWORD(v3) <= 0x7FFFFFFF;
  if ( HIDWORD(v3) == 0x7FFFFFFF )
    return (_DWORD)v3 != -1;
  return v4;
}


// ===== _ZN6RakNet13_DLMallocMMapEj @ 0x3263b4 =====
int __fastcall RakNet::_DLMallocMMap(RakNet *this, unsigned int a2)
{
  return 0;
}


// ===== _ZN6RakNet19_DLMallocDirectMMapEj @ 0x3263b8 =====
int __fastcall RakNet::_DLMallocDirectMMap(RakNet *this, unsigned int a2)
{
  return 0;
}


// ===== _ZN6RakNet15_DLMallocMUnmapEPvj @ 0x3263bc =====
int __fastcall RakNet::_DLMallocMUnmap(RakNet *this, void *a2, unsigned int a3)
{
  return 0;
}


// ===== _ZN6RakNet10_RakMallocEj @ 0x3263c0 =====
// attributes: thunk
void *RakNet::_RakMalloc(size_t byte_count)
{
  return j_malloc(byte_count);
}


// ===== _ZN6RakNet13_RakMalloc_ExEjPKcj @ 0x3263c4 =====
// attributes: thunk
void *RakNet::_RakMalloc_Ex(size_t byte_count)
{
  return j_malloc(byte_count);
}


// ===== _ZN6RakNet11_RakReallocEPvj @ 0x3263c8 =====
// attributes: thunk
void *RakNet::_RakRealloc(void *p, size_t byte_count)
{
  return j_realloc(p, byte_count);
}


// ===== _ZN6RakNet14_RakRealloc_ExEPvjPKcj @ 0x3263cc =====
// attributes: thunk
void *RakNet::_RakRealloc_Ex(void *p, size_t byte_count)
{
  return j_realloc(p, byte_count);
}


// ===== _ZN6RakNet8_RakFreeEPv @ 0x3263d0 =====
// attributes: thunk
void RakNet::_RakFree(void *p)
{
  j_free(p);
}


// ===== _ZN6RakNet11_RakFree_ExEPvPKcj @ 0x3263d4 =====
// attributes: thunk
void RakNet::_RakFree_Ex(void *p)
{
  j_free(p);
}


// ===== _ZN6RakNet12RakNetSocketC2Ev @ 0x32656c =====
// Alternative name is '_ZN6RakNet12RakNetSocketC1Ev'
RakNet::RakNetSocket *__fastcall RakNet::RakNetSocket::RakNetSocket(RakNet::RakNetSocket *this)
{
  RakNet::SystemAddress::SystemAddress((RakNet::RakNetSocket *)((char *)this + 8));
  *(_DWORD *)this = -1;
  return this;
}


// ===== _ZN6RakNet12RakNetSocketD1Ev @ 0x326580 =====
// Alternative name is '_ZN6RakNet12RakNetSocketD2Ev'
void __fastcall RakNet::RakNetSocket::~RakNetSocket(RakNet::RakNetSocket *this)
{
  int v1; // r0

  v1 = *(_DWORD *)this;
  if ( v1 != -1 )
    close(v1);
}


// ===== _ZN6RakNet20NonNumericHostStringEPKc @ 0x326592 =====
bool __fastcall RakNet::NonNumericHostString(RakNet *this, const char *a2)
{
  int v2; // r3

  v2 = *(unsigned __int8 *)this;
  return (unsigned __int8)(v2 - 48) > 9u
      && (v2 != 45 || (unsigned __int8)(*((_BYTE *)this + 1) - 48) > 9u)
      && strchr((const char *)this, 58) == 0;
}


// ===== _ZN6RakNet16SocketDescriptorC2Ev @ 0x3265c2 =====
// Alternative name is '_ZN6RakNet16SocketDescriptorC1Ev'
int __fastcall RakNet::SocketDescriptor::SocketDescriptor(int this)
{
  *(_WORD *)this = 0;
  *(_BYTE *)(this + 2) = 0;
  *(_WORD *)(this + 36) = 0;
  *(_DWORD *)(this + 40) = 0;
  *(_WORD *)(this + 34) = 2;
  return this;
}


// ===== _ZN6RakNet16SocketDescriptorC1EtPKc @ 0x3265d2 =====
// Alternative name is '_ZN6RakNet16SocketDescriptorC2EtPKc'
RakNet::SocketDescriptor *__fastcall RakNet::SocketDescriptor::SocketDescriptor(
        RakNet::SocketDescriptor *this,
        unsigned __int16 a2,
        const char *a3)
{
  *((_WORD *)this + 18) = 0;
  *(_WORD *)this = a2;
  if ( a3 )
    strcpy((char *)this + 2, a3);
  else
    *((_BYTE *)this + 2) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_WORD *)this + 17) = 2;
  return this;
}


// ===== _ZN6RakNet13SystemAddressaSERKS0_ @ 0x3265f6 =====
int __fastcall RakNet::SystemAddress::operator=(int result, int a2)
{
  int *v2; // r3
  _DWORD *v3; // r2
  int v4; // t1

  v2 = (int *)a2;
  v3 = (_DWORD *)result;
  do
  {
    v4 = *v2++;
    *v3++ = v4;
  }
  while ( v2 != (int *)(a2 + 16) );
  *(_WORD *)(result + 18) = *(_WORD *)(a2 + 18);
  *(_WORD *)(result + 16) = *(_WORD *)(a2 + 16);
  return result;
}


// ===== _ZN6RakNet13SystemAddress7SetPortEt @ 0x326638 =====
int __fastcall RakNet::SystemAddress::SetPort(int this, unsigned __int16 a2)
{
  *(_WORD *)(this + 2) = __rev16(a2);
  *(_WORD *)(this + 16) = a2;
  return this;
}


// ===== _ZN6RakNet13SystemAddress19SetPortNetworkOrderEt @ 0x326642 =====
int __fastcall RakNet::SystemAddress::SetPortNetworkOrder(int this, unsigned __int16 a2)
{
  *(_WORD *)(this + 2) = a2;
  *(_WORD *)(this + 16) = __rev16(a2);
  return this;
}


// ===== _ZN6RakNet13SystemAddress4sizeEv @ 0x3266a4 =====
int __fastcall RakNet::SystemAddress::size(RakNet::SystemAddress *this)
{
  return 7;
}


// ===== _ZN6RakNet13SystemAddress9ToIntegerERKS0_ @ 0x3266a8 =====
int __fastcall RakNet::SystemAddress::ToInteger(RakNet::SystemAddress *this, const RakNet::SystemAddress *a2)
{
  unsigned int v3; // r2

  v3 = SuperFastHashIncremental((const char *)this + 2, 2, 2u);
  return SuperFastHashIncremental((const char *)this + 4, 4, v3);
}


// ===== _ZN6RakNet13SystemAddressC1Ev @ 0x326790 =====
// Alternative name is '_ZN6RakNet13SystemAddressC2Ev'
RakNet::SystemAddress *__fastcall RakNet::SystemAddress::SystemAddress(RakNet::SystemAddress *this)
{
  *(_WORD *)this = 2;
  memset(this, 0, 0x10u);
  *(_WORD *)this = 2;
  *((_WORD *)this + 9) = -1;
  *((_WORD *)this + 8) = 0;
  return this;
}


// ===== _ZN6RakNet13SystemAddress16SetBinaryAddressEPKcc @ 0x3267b0 =====
unsigned int __fastcall RakNet::SystemAddress::SetBinaryAddress(RakNet::SystemAddress *this, RakNet *a2, int a3)
{
  int i; // r3
  const char *v7; // r1
  unsigned int result; // r0
  unsigned __int16 v9; // r0
  int v10; // r1
  int v11; // r2
  char *v12; // r3
  char v13; // r1
  char v14; // t1
  unsigned int v15; // r0
  char v16[12]; // [sp+0h] [bp-2Ch] BYREF
  char cp[32]; // [sp+Ch] [bp-20h] BYREF

  if ( RakNet::NonNumericHostString(a2, (const char *)a2) )
  {
    if ( !strncasecmp((const char *)a2, "localhost", 9u) )
    {
      result = inet_addr("127.0.0.1");
      *((_DWORD *)this + 1) = result;
      if ( *((_BYTE *)a2 + 9) )
      {
        v9 = atoi((const char *)a2 + 9);
        return RakNet::SystemAddress::SetPort((int)this, v9);
      }
    }
    else
    {
      result = RakNet::SocketLayer::DomainNameToIP(a2, v7);
      if ( result )
      {
        result = inet_addr((const char *)result);
        *((_DWORD *)this + 1) = result;
      }
    }
  }
  else
  {
    for ( i = 0; ; ++i )
    {
      v10 = *((unsigned __int8 *)a2 + i);
      if ( !*((_BYTE *)a2 + i) || v10 == a3 || i == 22 || v10 != 46 && (unsigned __int8)(v10 - 48) > 9u )
        break;
      cp[i] = v10;
    }
    v11 = 0;
    result = (unsigned int)&cp[i + 28];
    v16[0] = 0;
    cp[i] = 0;
    if ( v10 )
    {
      v12 = (char *)a2 + i;
      if ( v12[1] )
      {
        do
        {
          v14 = *++v12;
          v13 = v14;
          result = (unsigned __int8)(v14 - 48);
          if ( result > 9 )
            break;
          result = v12 - (char *)a2;
          if ( v12 - (char *)a2 > 31 )
            break;
          result = (unsigned int)v16;
          v16[v11++] = v13;
        }
        while ( v11 != 10 );
        cp[v11 - 12] = 0;
      }
    }
    if ( cp[0] )
    {
      result = inet_addr(cp);
      *((_DWORD *)this + 1) = result;
    }
    if ( v16[0] )
    {
      v15 = __rev16(atoi(v16));
      *((_WORD *)this + 1) = v15;
      result = __rev16(v15);
      *((_WORD *)this + 8) = result;
    }
  }
  return result;
}


// ===== _ZN6RakNet13SystemAddress10FromStringEPKcci @ 0x3268b8 =====
int __fastcall RakNet::SystemAddress::FromString(RakNet::SystemAddress *this, RakNet *a2, char a3, int a4)
{
  RakNet::SystemAddress::SetBinaryAddress(this, a2, a3);
  return 1;
}


// ===== _ZN6RakNet13SystemAddress13SetToLoopbackEh @ 0x3268c4 =====
int __fastcall RakNet::SystemAddress::SetToLoopback(RakNet::SystemAddress *this, int a2)
{
  char ***v3; // r1

  if ( a2 == 4 )
    v3 = IPV4_LOOPBACK_ptr;
  else
    v3 = &IPV6_LOOPBACK_ptr;
  return RakNet::SystemAddress::FromString(this, (RakNet *)**v3, 0, a2);
}


// ===== _ZN6RakNet13SystemAddress13SetToLoopbackEv @ 0x3268ec =====
int __fastcall RakNet::SystemAddress::SetToLoopback(RakNet::SystemAddress *this)
{
  int IPVersion; // r1

  IPVersion = RakNet::SystemAddress::GetIPVersion(this);
  return RakNet::SystemAddress::SetToLoopback(this, IPVersion);
}


// ===== _ZN6RakNet13SystemAddressC2EPKc @ 0x326900 =====
// Alternative name is '_ZN6RakNet13SystemAddressC1EPKc'
RakNet::SystemAddress *__fastcall RakNet::SystemAddress::SystemAddress(RakNet::SystemAddress *this, RakNet *a2)
{
  *(_WORD *)this = 2;
  RakNet::SystemAddress::SetPort((int)this, 0);
  RakNet::SystemAddress::FromString(this, a2, 124, 0);
  *((_WORD *)this + 9) = -1;
  return this;
}


// ===== _ZN6RakNet13SystemAddress15FixForIPVersionERKS0_ @ 0x326928 =====
int __fastcall RakNet::SystemAddress::FixForIPVersion(RakNet::SystemAddress *this, const RakNet::SystemAddress *a2)
{
  int result; // r0
  char v5[128]; // [sp+4h] [bp-84h] BYREF

  RakNet::SystemAddress::ToString(this, 0, v5, 0x7Cu);
  result = strcmp(v5, IPV6_LOOPBACK);
  if ( !result )
  {
    result = RakNet::SystemAddress::GetIPVersion(a2);
    if ( result == 4 )
      return RakNet::SystemAddress::FromString(this, (RakNet *)IPV4_LOOPBACK[0], 0, 4);
  }
  return result;
}


// ===== _ZN6RakNet13SystemAddress22FromStringExplicitPortEPKcti @ 0x326998 =====
int __fastcall RakNet::SystemAddress::FromStringExplicitPort(
        RakNet::SystemAddress *this,
        RakNet *a2,
        unsigned int a3,
        int a4)
{
  int result; // r0
  unsigned int v7; // r2

  result = RakNet::SystemAddress::FromString(this, a2, 0, a4);
  if ( result )
  {
    v7 = __rev16(a3);
    *((_WORD *)this + 1) = v7;
    *((_WORD *)this + 8) = __rev16(v7);
    return 1;
  }
  return result;
}


// ===== _ZN6RakNet13SystemAddressC2EPKct @ 0x3269b4 =====
// Alternative name is '_ZN6RakNet13SystemAddressC1EPKct'
RakNet::SystemAddress *__fastcall RakNet::SystemAddress::SystemAddress(
        RakNet::SystemAddress *this,
        RakNet *a2,
        unsigned __int16 a3)
{
  *(_WORD *)this = 2;
  RakNet::SystemAddress::FromStringExplicitPort(this, a2, a3, 0);
  *((_WORD *)this + 9) = -1;
  return this;
}


// ===== _ZN6RakNet13SystemAddress8CopyPortERKS0_ @ 0x3269cc =====
int __fastcall RakNet::SystemAddress::CopyPort(int this, const RakNet::SystemAddress *a2)
{
  *(_WORD *)(this + 2) = *((_WORD *)a2 + 1);
  *(_WORD *)(this + 16) = *((_WORD *)a2 + 8);
  return this;
}


// ===== _ZN6RakNet10RakNetGUIDC1Ev @ 0x3269d8 =====
// Alternative name is '_ZN6RakNet10RakNetGUIDC2Ev'
int __fastcall RakNet::RakNetGUID::RakNetGUID(int this)
{
  *(_WORD *)(this + 8) = -1;
  *(_QWORD *)this = *(_QWORD *)&dword_FA5D50;
  *(_WORD *)(this + 8) = word_FA5D58;
  return this;
}


// ===== _ZN6RakNet13AddressOrGUIDC2EPNS_6PacketE @ 0x3269f8 =====
// Alternative name is '_ZN6RakNet13AddressOrGUIDC1EPNS_6PacketE'
RakNet::AddressOrGUID *__fastcall RakNet::AddressOrGUID::AddressOrGUID(RakNet::AddressOrGUID *this, Packet *a2)
{
  RakNet::SystemAddress *v3; // r6

  v3 = (RakNet::AddressOrGUID *)((char *)this + 16);
  RakNet::RakNetGUID::RakNetGUID((int)this);
  RakNet::SystemAddress::SystemAddress(v3);
  *(_QWORD *)this = *((_QWORD *)a2 + 3);
  *((_WORD *)this + 4) = *((_WORD *)a2 + 16);
  RakNet::SystemAddress::operator=((int)v3, (int)a2);
  return this;
}


// ===== _ZN6RakNet10RakNetGUID10FromStringEPKc @ 0x326b4c =====
const char *__fastcall RakNet::RakNetGUID::FromString(RakNet::RakNetGUID *this, const char *a2)
{
  const char *result; // r0

  result = a2;
  if ( a2 )
  {
    *(_QWORD *)this = strtoull(a2, 0, 10);
    return (_BYTE *)(&dword_0 + 1);
  }
  return result;
}


// ===== _ZN6RakNet10RakNetGUID8ToUint32ERKS0_ @ 0x326b66 =====
int __fastcall RakNet::RakNetGUID::ToUint32(RakNet::RakNetGUID *this, const RakNet::RakNetGUID *a2)
{
  return *(_DWORD *)this ^ *((_DWORD *)this + 1);
}


// ===== _ZN6RakNet13AddressOrGUID9ToIntegerERKS0_ @ 0x326b6c =====
int __fastcall RakNet::AddressOrGUID::ToInteger(RakNet::AddressOrGUID *this, const RakNet::AddressOrGUID *a2)
{
  const RakNet::RakNetGUID *v3; // r1

  if ( RakNet::RakNetGUID::operator!=(this, &dword_FA5D50) )
    return RakNet::RakNetGUID::ToUint32(this, v3);
  else
    return RakNet::SystemAddress::ToInteger((RakNet::AddressOrGUID *)((char *)this + 16), v3);
}


// ===== _ZN6RakNet16RakPeerInterfaceD2Ev @ 0x326b98 =====
// Alternative name is '_ZN6RakNet16RakPeerInterfaceD1Ev'
void __fastcall RakNet::RakPeerInterface::~RakPeerInterface(RakNet::RakPeerInterface *this)
{
  *(_DWORD *)this = &off_47EDA0;
}


// ===== _ZN6RakNet7RakPeer18InitializeSecurityEPKcS2_b @ 0x326bb0 =====
int __fastcall RakNet::RakPeer::InitializeSecurity(RakNet::RakPeer *this, const char *a2, const char *a3, bool a4)
{
  return 0;
}


// ===== _ZN6RakNet7RakPeer15DisableSecurityEv @ 0x326bb4 =====
void __fastcall RakNet::RakPeer::DisableSecurity(RakNet::RakPeer *this)
{
  ;
}


// ===== _ZN6RakNet7RakPeer29SetMaximumIncomingConnectionsEt @ 0x326bb6 =====
int __fastcall RakNet::RakPeer::SetMaximumIncomingConnections(int this, unsigned __int16 a2)
{
  *(_WORD *)(this + 24) = a2;
  return this;
}


// ===== _ZN6RakNet7RakPeer25GetSystemAddressFromIndexEi @ 0x326bcc =====
_DWORD *__fastcall RakNet::RakPeer::GetSystemAddressFromIndex(_DWORD *this, int a2, int a3)
{
  int v3; // r5
  _DWORD *v4; // r4
  _DWORD *v5; // r5
  int v6; // r1
  int v7; // r2
  int v8; // r3

  if ( a3 >= 0
    && a3 < *(unsigned __int16 *)(a2 + 22)
    && (v3 = *(_DWORD *)(a2 + 564) + 4616 * a3, *(_BYTE *)v3)
    && *(_DWORD *)(v3 + 4608) == 7 )
  {
    v4 = this;
    v5 = (_DWORD *)(v3 + 4);
  }
  else
  {
    v4 = this;
    v5 = &dword_FA5F68;
  }
  v6 = v5[1];
  v7 = v5[2];
  v8 = v5[3];
  *v4 = *v5;
  v4[1] = v6;
  v4[2] = v7;
  v4[3] = v8;
  v4[4] = v5[4];
  return this;
}


// ===== _ZN6RakNet7RakPeer16GetGUIDFromIndexEi @ 0x326c10 =====
RakNet::RakPeer *__fastcall RakNet::RakPeer::GetGUIDFromIndex(RakNet::RakPeer *this, int a2, int a3)
{
  int v4; // r3
  int *v5; // r3
  int v6; // r0
  int v7; // r1
  int v8; // r2
  int v9; // r3

  if ( a3 >= 0
    && a3 < *(unsigned __int16 *)(a2 + 22)
    && (v4 = *(_DWORD *)(a2 + 564) + 4616 * a3, *(_BYTE *)v4)
    && *(_DWORD *)(v4 + 4608) == 7 )
  {
    v5 = (int *)(v4 + 4576);
  }
  else
  {
    v5 = &dword_FA5F80;
  }
  v6 = *v5;
  v7 = v5[1];
  v8 = v5[2];
  v9 = v5[3];
  *(_DWORD *)this = v6;
  *((_DWORD *)this + 1) = v7;
  *((_DWORD *)this + 2) = v8;
  *((_DWORD *)this + 3) = v9;
  return this;
}


// ===== _ZN6RakNet7RakPeer29SetLimitIPConnectionFrequencyEb @ 0x326c54 =====
int __fastcall RakNet::RakPeer::SetLimitIPConnectionFrequency(int this, bool a2)
{
  *(_BYTE *)(this + 1176) = a2;
  return this;
}


// ===== _ZN6RakNet7RakPeer17SetOccasionalPingEb @ 0x326c5a =====
int __fastcall RakNet::RakPeer::SetOccasionalPing(int this, bool a2)
{
  *(_BYTE *)(this + 20) = a2;
  return this;
}


// ===== _ZN6RakNet7RakPeer34AllowConnectionResponseIPMigrationEb @ 0x326c7e =====
int __fastcall RakNet::RakPeer::AllowConnectionResponseIPMigration(int this, bool a2)
{
  *(_BYTE *)(this + 900) = a2;
  return this;
}


// ===== _ZN6RakNet7RakPeer21ApplyNetworkSimulatorEftt @ 0x326c8a =====
void __fastcall RakNet::RakPeer::ApplyNetworkSimulator(
        RakNet::RakPeer *this,
        float a2,
        unsigned __int16 a3,
        unsigned __int16 a4)
{
  ;
}


// ===== _ZN6RakNet7RakPeer38SetPerConnectionOutgoingBandwidthLimitEj @ 0x326c8c =====
int __fastcall RakNet::RakPeer::SetPerConnectionOutgoingBandwidthLimit(int this, unsigned int a2)
{
  *(_DWORD *)(this + 896) = a2;
  return this;
}


// ===== _ZN6RakNet7RakPeer24IsNetworkSimulatorActiveEv @ 0x326c92 =====
int __fastcall RakNet::RakPeer::IsNetworkSimulatorActive(RakNet::RakPeer *this)
{
  return 0;
}


// ===== _ZN6RakNet7RakPeer19SetUserUpdateThreadEPFvPNS_16RakPeerInterfaceEPvES3_ @ 0x326c96 =====
int __fastcall RakNet::RakPeer::SetUserUpdateThread(int this, void (*a2)(RakNet::RakPeerInterface *, void *), void *a3)
{
  *(_DWORD *)(this + 1148) = a2;
  *(_DWORD *)(this + 1152) = a3;
  return this;
}


// ===== _ZN6RakNet16RakPeerInterfaceD0Ev @ 0x326ca0 =====
void __fastcall RakNet::RakPeerInterface::~RakPeerInterface(RakNet::RakPeerInterface *this)
{
  *(_DWORD *)this = &off_47EDA0;
  operator delete(this);
}


// ===== _ZN6RakNet7RakPeer18GetNextSendReceiptEv @ 0x326cc0 =====
int __fastcall RakNet::RakPeer::GetNextSendReceipt(pthread_mutex_t *this)
{
  pthread_mutex_t *v1; // r4
  int v3; // r5

  v1 = this + 51;
  RakNet::SimpleMutex::Lock(this + 51);
  v3 = *((_DWORD *)this + 307);
  RakNet::SimpleMutex::Unlock(v1);
  return v3;
}


// ===== _ZN6RakNet7RakPeer24IncrementNextSendReceiptEv @ 0x326cdc =====
int __fastcall RakNet::RakPeer::IncrementNextSendReceipt(pthread_mutex_t *this)
{
  pthread_mutex_t *v1; // r6
  int v3; // r5
  int v4; // r3

  v1 = this + 51;
  RakNet::SimpleMutex::Lock(this + 51);
  v3 = *((_DWORD *)this + 307);
  v4 = v3 + 1;
  if ( v3 == -1 )
    v4 = 1;
  *((_DWORD *)this + 307) = v4;
  RakNet::SimpleMutex::Unlock(v1);
  return v3;
}


// ===== _ZN6RakNet7RakPeer22GetOfflinePingResponseEPPcPj @ 0x326d02 =====
int __fastcall RakNet::RakPeer::GetOfflinePingResponse(RakNet::RakPeer *this, char **a2, unsigned int *a3)
{
  pthread_mutex_t *v3; // r5

  v3 = (pthread_mutex_t *)((char *)this + 604);
  RakNet::SimpleMutex::Lock((pthread_mutex_t *)((char *)this + 604));
  *a2 = (char *)*((_DWORD *)this + 10);
  *a3 = (unsigned int)(*((_DWORD *)this + 7) + 7) >> 3;
  return RakNet::SimpleMutex::Unlock(v3);
}


// ===== _ZN6RakNet7RakPeer19SetIncomingPasswordEPKci @ 0x326e0c =====
char *__fastcall RakNet::RakPeer::SetIncomingPassword(char *this, const char *a2, int a3)
{
  char *v3; // r5
  signed int v4; // r4

  v3 = this;
  if ( a3 >= 255 )
    v4 = 255;
  else
    v4 = a3;
  if ( a2 )
  {
    if ( v4 > 0 )
      this = (char *)memcpy(this + 304, a2, v4);
  }
  else
  {
    LOBYTE(v4) = 0;
  }
  v3[560] = v4;
  return this;
}


// ===== _ZN6RakNet7RakPeer19GetIncomingPasswordEPcPi @ 0x326e32 =====
unsigned __int8 *__fastcall RakNet::RakPeer::GetIncomingPassword(unsigned __int8 *this, char *a2, int *a3)
{
  unsigned __int8 *v3; // r4
  int v4; // r3
  signed int v5; // r2

  v3 = this;
  v4 = *(this + 560);
  if ( a2 )
  {
    this = (unsigned __int8 *)*a3;
    if ( *a3 > v4 )
      *a3 = v4;
    v5 = *a3;
    if ( v5 > 0 )
      return (unsigned __int8 *)j_memcpy(a2, v3 + 304, v5);
  }
  else
  {
    *a3 = v4;
  }
  return this;
}


// ===== _ZN6RakNet7RakPeer20GetNumberOfAddressesEv @ 0x326fd0 =====
int __fastcall RakNet::RakPeer::GetNumberOfAddresses(RakNet::RakPeer *this)
{
  char *v1; // r5
  int i; // r4
  int v3; // r0

  v1 = (char *)this + 944;
  for ( i = 0; ; ++i )
  {
    v3 = RakNet::SystemAddress::operator!=((int)v1, (int)dword_FA5F68);
    v1 += 20;
    if ( !v3 )
      break;
  }
  return i;
}


// ===== _ZN6RakNet7RakPeer22SetOfflinePingResponseEPKcj @ 0x326ff4 =====
int __fastcall RakNet::RakPeer::SetOfflinePingResponse(RakNet::RakPeer *this, const char *a2, size_t a3)
{
  pthread_mutex_t *v3; // r4
  RakNet::BitStream *v4; // r5

  v3 = (pthread_mutex_t *)((char *)this + 604);
  v4 = (RakNet::RakPeer *)((char *)this + 28);
  RakNet::SimpleMutex::Lock((pthread_mutex_t *)((char *)this + 604));
  RakNet::BitStream::Reset(v4);
  if ( a2 && a3 )
    RakNet::BitStream::Write(v4, a2, a3);
  return RakNet::SimpleMutex::Unlock(v3);
}


// ===== _ZN6RakNet7RakPeer10GetLocalIPEj @ 0x327028 =====
char *__fastcall RakNet::RakPeer::GetLocalIP(RakNet::RakPeer *this, unsigned int a2)
{
  RakNet::SystemAddress *v4; // r1

  if ( !(*(int (__fastcall **)(RakNet::RakPeer *))(*(_DWORD *)this + 64))(this) )
    RakNet::SocketLayer::GetMyIP((RakNet::RakPeer *)((char *)this + 944), v4);
  RakNet::SystemAddress::ToString((RakNet::RakPeer *)((char *)this + 20 * a2 + 944), 0, byte_FA5F90, 0x7Cu);
  return byte_FA5F90;
}


// ===== _ZN6RakNet7RakPeer31SetSplitMessageProgressIntervalEi @ 0x327060 =====
int __fastcall RakNet::RakPeer::SetSplitMessageProgressInterval(int this, int a2)
{
  int v2; // r5
  unsigned int v3; // r4
  int v4; // r0

  v2 = this;
  v3 = 0;
  *(_DWORD *)(this + 924) = a2;
  while ( *(unsigned __int16 *)(v2 + 22) > v3 )
  {
    v4 = *(_DWORD *)(v2 + 564) + 4616 * v3;
    v3 = (unsigned __int16)(v3 + 1);
    this = RakNet::ReliabilityLayer::SetSplitMessageProgressInterval(
             (RakNet::ReliabilityLayer *)(v4 + 248),
             *(_DWORD *)(v2 + 924));
  }
  return this;
}


// ===== _ZN6RakNet7RakPeer20SetUnreliableTimeoutEj @ 0x32708e =====
int __fastcall RakNet::RakPeer::SetUnreliableTimeout(int this, unsigned int a2)
{
  int v2; // r5
  unsigned int v3; // r4
  int v4; // r0

  v2 = this;
  v3 = 0;
  *(_DWORD *)(this + 928) = a2;
  while ( *(unsigned __int16 *)(v2 + 22) > v3 )
  {
    v4 = *(_DWORD *)(v2 + 564) + 4616 * v3;
    v3 = (unsigned __int16)(v3 + 1);
    this = RakNet::ReliabilityLayer::SetUnreliableTimeout((RakNet::ReliabilityLayer *)(v4 + 248), *(_DWORD *)(v2 + 928));
  }
  return this;
}


// ===== _ZN6RakNet7RakPeer9IsLocalIPEPKc @ 0x3270bc =====
int __fastcall RakNet::RakPeer::IsLocalIP(RakNet::RakPeer *this, const char *s1)
{
  int result; // r0
  int v5; // r6
  int v6; // r7
  const char *v7; // r0

  if ( !s1 )
    return 0;
  result = *(unsigned __int8 *)s1;
  if ( !*s1 )
    return result;
  if ( strcmp(s1, "127.0.0.1") && strcmp(s1, "localhost") )
  {
    v5 = 0;
    v6 = (*(int (__fastcall **)(RakNet::RakPeer *))(*(_DWORD *)this + 228))(this);
    while ( v5 < v6 )
    {
      v7 = (const char *)(*(int (__fastcall **)(RakNet::RakPeer *, int))(*(_DWORD *)this + 232))(this, v5);
      if ( !strcmp(s1, v7) )
        return 1;
      ++v5;
    }
    return 0;
  }
  return 1;
}


// ===== _ZN6RakNet7RakPeer13GetStatisticsEiPNS_16RakNetStatisticsE @ 0x32711c =====
int __fastcall RakNet::RakPeer::GetStatistics(int a1, int a2, int a3)
{
  _BYTE *v3; // r0
  int v4; // r4

  if ( a2 >= *(unsigned __int16 *)(a1 + 22) )
    return 0;
  v3 = (_BYTE *)(*(_DWORD *)(a1 + 564) + 4616 * a2);
  v4 = (unsigned __int8)*v3;
  if ( *v3 )
    RakNet::ReliabilityLayer::GetStatistics(v3 + 248, a3);
  return v4;
}


// ===== _ZN6RakNet7RakPeer25IsInSecurityExceptionListEPKc @ 0x327146 =====
int __fastcall RakNet::RakPeer::IsInSecurityExceptionList(RakNet::RakPeer *this, const char *a2)
{
  int result; // r0
  unsigned int v5; // r4

  result = *((_DWORD *)this + 234);
  if ( result )
  {
    v5 = 0;
    RakNet::SimpleMutex::Lock((pthread_mutex_t *)((char *)this + 820));
    while ( v5 < *((_DWORD *)this + 234) )
    {
      if ( RakNet::RakString::IPAddressMatch((RakNet::RakString *)(*((_DWORD *)this + 233) + 4 * v5), a2) )
      {
        RakNet::SimpleMutex::Unlock((pthread_mutex_t *)((char *)this + 820));
        return 1;
      }
      ++v5;
    }
    RakNet::SimpleMutex::Unlock((pthread_mutex_t *)((char *)this + 820));
    return 0;
  }
  return result;
}


// ===== _ZN6RakNet7RakPeer26AddToSecurityExceptionListEPKc @ 0x3271ce =====
int __fastcall RakNet::RakPeer::AddToSecurityExceptionList(RakNet::RakPeer *this, const char *a2, int a3)
{
  pthread_mutex_t *v3; // r8
  int v6; // r3
  int v7; // r3
  unsigned int v8; // r5
  int v9; // r6
  unsigned int v10; // r0
  _DWORD *v11; // r0
  _DWORD *v12; // r9
  unsigned int i; // r6
  int v14; // r3
  unsigned int v15; // r0
  _DWORD v17[2]; // [sp+4h] [bp+0h] BYREF

  v17[0] = a2;
  v17[1] = a3;
  v3 = (pthread_mutex_t *)((char *)this + 820);
  RakNet::SimpleMutex::Lock((pthread_mutex_t *)((char *)this + 820));
  RakNet::RakString::RakString((RakNet::RakString *)v17, a2);
  v6 = *((_DWORD *)this + 234);
  if ( v6 == *((_DWORD *)this + 235) )
  {
    if ( v6 )
      v7 = 2 * v6;
    else
      v7 = 16;
    *((_DWORD *)this + 235) = v7;
    v8 = *((_DWORD *)this + 235);
    if ( v8 )
    {
      v9 = 0;
      if ( v8 > 0x1FC00000 )
        v10 = -1;
      else
        v10 = v8 + 2;
      if ( v8 <= 0x1FC00000 )
        v10 *= 4;
      v11 = (_DWORD *)operator new[](v10);
      v12 = v11 + 2;
      *v11 = 4;
      v11[1] = v8;
      while ( v9 != v8 )
        RakNet::RakString::RakString((RakNet::RakString *)&v12[v9++]);
      v8 = (unsigned int)v12;
    }
    if ( *((_DWORD *)this + 233) )
    {
      for ( i = 0; i < *((_DWORD *)this + 234); ++i )
      {
        v14 = 4 * i;
        v15 = v8 + 4 * i;
        RakNet::RakString::operator=(v15, *((_DWORD *)this + 233) + v14);
      }
      sub_32718E(*((RakNet::RakString **)this + 233));
    }
    *((_DWORD *)this + 233) = v8;
  }
  RakNet::RakString::operator=(*((_DWORD *)this + 233) + 4 * *((_DWORD *)this + 234), v17);
  ++*((_DWORD *)this + 234);
  RakNet::RakString::~RakString((RakNet::RakString *)v17);
  return RakNet::SimpleMutex::Unlock(v3);
}


// ===== _ZN6RakNet7RakPeer12AddToBanListEPKcj @ 0x327298 =====
unsigned int __fastcall RakNet::RakPeer::AddToBanList(RakNet::RakPeer *this, const char *a2, int a3)
{
  int v5; // r5
  unsigned int result; // r0
  unsigned int v7; // r9
  int v8; // r8
  int v9; // r2
  int v10; // r11
  int v11; // r0
  char **v12; // r8
  char *v13; // r0
  int v14; // r3
  int v15; // r3
  unsigned int v16; // r0
  unsigned int v17; // r0
  unsigned int v18; // r5
  unsigned int i; // r3
  _DWORD *v20; // r0
  int v21; // [sp+4h] [bp-8h]

  v5 = a3;
  result = RakNet::GetTimeMS(this, (__suseconds_t)a2, a3);
  v7 = result;
  if ( a2 )
  {
    if ( *a2 )
    {
      result = strlen(a2);
      if ( result <= 0xF )
      {
        v8 = 0;
        RakNet::SimpleMutex::Lock((pthread_mutex_t *)((char *)this + 628));
        v9 = *((_DWORD *)this + 159);
        while ( v8 != v9 )
        {
          v10 = *(_DWORD *)(*((_DWORD *)this + 158) + 4 * v8);
          v21 = v9;
          v11 = strcmp(a2, *(const char **)v10);
          v9 = v21;
          if ( !v11 )
          {
            if ( v5 )
              v5 += v7;
            *(_DWORD *)(v10 + 4) = v5;
            return RakNet::SimpleMutex::Unlock((pthread_mutex_t *)((char *)this + 628));
          }
          ++v8;
        }
        RakNet::SimpleMutex::Unlock((pthread_mutex_t *)((char *)this + 628));
        v12 = (char **)operator new(8u);
        v13 = (char *)rakMalloc_Ex(
                        16,
                        "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../s"
                        "rc-deps/raknet/RakPeer.cpp",
                        1685);
        *v12 = v13;
        if ( v5 )
          v5 += v7;
        v12[1] = (char *)v5;
        strcpy(v13, a2);
        RakNet::SimpleMutex::Lock((pthread_mutex_t *)((char *)this + 628));
        v14 = *((_DWORD *)this + 159);
        if ( v14 == *((_DWORD *)this + 160) )
        {
          if ( v14 )
            v15 = 2 * v14;
          else
            v15 = 16;
          *((_DWORD *)this + 160) = v15;
          v16 = *((_DWORD *)this + 160);
          if ( v16 )
          {
            if ( v16 > 0x1FC00000 )
              v17 = -1;
            else
              v17 = 4 * v16;
            v16 = operator new[](v17);
          }
          v18 = v16;
          if ( *((_DWORD *)this + 158) )
          {
            for ( i = 0; ; ++i )
            {
              v20 = (_DWORD *)*((_DWORD *)this + 158);
              if ( i >= *((_DWORD *)this + 159) )
                break;
              *(_DWORD *)(v18 + 4 * i) = v20[i];
            }
            if ( v20 )
              operator delete[](v20);
          }
          *((_DWORD *)this + 158) = v18;
        }
        *(_DWORD *)(*((_DWORD *)this + 158) + 4 * (*((_DWORD *)this + 159))++) = v12;
        return RakNet::SimpleMutex::Unlock((pthread_mutex_t *)((char *)this + 628));
      }
    }
  }
  return result;
}


// ===== _ZN6RakNet7RakPeer31RemoveFromSecurityExceptionListEPKc @ 0x32740a =====
int __fastcall RakNet::RakPeer::RemoveFromSecurityExceptionList(int this, const char *a2)
{
  int v2; // r4
  pthread_mutex_t *v4; // r6
  pthread_mutex_t *v5; // r0
  unsigned int v6; // r7
  int v7; // r3
  unsigned int v8; // r9
  int i; // r8
  unsigned int v10; // r3

  v2 = this;
  if ( *(_DWORD *)(this + 936) )
  {
    v4 = (pthread_mutex_t *)(this + 820);
    v5 = (pthread_mutex_t *)(this + 820);
    if ( a2 )
    {
      RakNet::SimpleMutex::Lock(v5);
      v6 = 0;
      while ( v6 < *(_DWORD *)(v2 + 936) )
      {
        if ( RakNet::RakString::IPAddressMatch((RakNet::RakString *)(*(_DWORD *)(v2 + 932) + 4 * v6), a2) )
        {
          RakNet::RakString::operator=(
            *(_DWORD *)(v2 + 932) + 4 * v6,
            *(_DWORD *)(v2 + 932) + 4 * (*(_DWORD *)(v2 + 936) - 1));
          v7 = *(_DWORD *)(v2 + 936);
          v8 = v7 - 1;
          if ( v7 )
          {
            for ( i = 4 * v7; ; i += 4 )
            {
              v10 = *(_DWORD *)(v2 + 936) - 1;
              if ( v8 >= v10 )
                break;
              ++v8;
              RakNet::RakString::operator=(i - 4 + *(_DWORD *)(v2 + 932), *(_DWORD *)(v2 + 932) + i);
            }
            *(_DWORD *)(v2 + 936) = v10;
          }
        }
        else
        {
          ++v6;
        }
      }
    }
    else
    {
      RakNet::SimpleMutex::Lock(v5);
      if ( *(_DWORD *)(v2 + 940) )
      {
        sub_32718E(*(RakNet::RakString **)(v2 + 932));
        *(_DWORD *)(v2 + 940) = a2;
        *(_DWORD *)(v2 + 932) = a2;
        *(_DWORD *)(v2 + 936) = a2;
      }
    }
    return RakNet::SimpleMutex::Unlock(v4);
  }
  return this;
}


// ===== _ZN6RakNet7RakPeer12ClearBanListEv @ 0x3274c8 =====
int __fastcall RakNet::RakPeer::ClearBanList(RakNet::RakPeer *this)
{
  pthread_mutex_t *v1; // r6
  unsigned int i; // r5
  void *v4; // r0
  void *v5; // r0

  v1 = (pthread_mutex_t *)((char *)this + 628);
  RakNet::SimpleMutex::Lock((pthread_mutex_t *)((char *)this + 628));
  for ( i = 0; i < *((_DWORD *)this + 159); ++i )
  {
    rakFree_Ex(
      **(_DWORD **)(*((_DWORD *)this + 158) + 4 * i),
      "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/RakPeer.cpp",
      1750);
    v4 = *(void **)(*((_DWORD *)this + 158) + 4 * i);
    operator delete(v4);
  }
  if ( *((_DWORD *)this + 160) )
  {
    v5 = (void *)*((_DWORD *)this + 158);
    if ( v5 )
      operator delete[](v5);
    *((_DWORD *)this + 160) = 0;
    *((_DWORD *)this + 158) = 0;
    *((_DWORD *)this + 159) = 0;
  }
  return RakNet::SimpleMutex::Unlock(v1);
}


// ===== _ZN6RakNet13AddressOrGUIDC2ERKS0_ @ 0x327730 =====
// Alternative name is '_ZN6RakNet13AddressOrGUIDC1ERKS0_'
RakNet::AddressOrGUID *__fastcall RakNet::AddressOrGUID::AddressOrGUID(
        RakNet::AddressOrGUID *this,
        const RakNet::AddressOrGUID *a2)
{
  RakNet::SystemAddress *v3; // r6

  v3 = (RakNet::AddressOrGUID *)((char *)this + 16);
  RakNet::RakNetGUID::RakNetGUID((int)this);
  RakNet::SystemAddress::SystemAddress(v3);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_WORD *)this + 4) = *((_WORD *)a2 + 4);
  RakNet::SystemAddress::operator=((int)v3, (int)a2 + 16);
  return this;
}


// ===== _ZN6RakNet13AddressOrGUIDC2ERKNS_13SystemAddressE @ 0x327760 =====
// Alternative name is '_ZN6RakNet13AddressOrGUIDC1ERKNS_13SystemAddressE'
RakNet::AddressOrGUID *__fastcall RakNet::AddressOrGUID::AddressOrGUID(
        RakNet::AddressOrGUID *this,
        const RakNet::SystemAddress *a2)
{
  RakNet::SystemAddress *v3; // r5

  v3 = (RakNet::AddressOrGUID *)((char *)this + 16);
  RakNet::RakNetGUID::RakNetGUID((int)this);
  RakNet::SystemAddress::SystemAddress(v3);
  *(_QWORD *)this = *(_QWORD *)&dword_FA5F80;
  *((_WORD *)this + 4) = word_FA5F88;
  RakNet::SystemAddress::operator=((int)v3, (int)a2);
  return this;
}


// ===== _ZN6RakNet13AddressOrGUIDaSERKNS_13SystemAddressE @ 0x327794 =====
int __fastcall RakNet::AddressOrGUID::operator=(int a1, int a2)
{
  *(_QWORD *)a1 = *(_QWORD *)&dword_FA5F80;
  *(_WORD *)(a1 + 8) = word_FA5F88;
  RakNet::SystemAddress::operator=(a1 + 16, a2);
  return a1;
}


// ===== _ZN6RakNet16RakPeerInterface15DestroyInstanceEPS0_ @ 0x3277b8 =====
int __fastcall RakNet::RakPeerInterface::DestroyInstance(int this, RakNet::RakPeerInterface *a2)
{
  if ( this )
    return (*(int (__fastcall **)(int, RakNet::RakPeerInterface *))(*(_DWORD *)this + 4))(this, a2);
  return this;
}


// ===== _ZN6RakNet7RakPeer16GetIndexFromGuidENS_10RakNetGUIDE @ 0x327854 =====
int __fastcall RakNet::RakPeer::GetIndexFromGuid(int a1, __int64 a2, unsigned __int16 a3)
{
  unsigned int i; // r5
  int v7; // r0
  __int64 varg_r2; // [sp+10h] [bp+10h] BYREF

  varg_r2 = a2;
  if ( RakNet::RakNetGUID::operator==(&varg_r2, &dword_FA5F80) )
    return -1;
  if ( a3 == 0xFFFF
    || *(unsigned __int16 *)(a1 + 22) <= (unsigned int)a3
    || !RakNet::RakNetGUID::operator==((_QWORD *)(*(_DWORD *)(a1 + 564) + 4616 * a3 + 4576), &varg_r2)
    || (i = a3, !*(_BYTE *)(*(_DWORD *)(a1 + 564) + 4616 * a3)) )
  {
    for ( i = 0; i < *(unsigned __int16 *)(a1 + 22); ++i )
    {
      v7 = *(_DWORD *)(a1 + 564) + 4616 * i;
      if ( *(_BYTE *)v7 && RakNet::RakNetGUID::operator==((_QWORD *)(v7 + 4576), &varg_r2) )
        return i;
    }
    for ( i = 0; i < *(unsigned __int16 *)(a1 + 22); ++i )
    {
      if ( RakNet::RakNetGUID::operator==((_QWORD *)(*(_DWORD *)(a1 + 564) + 4616 * i + 4576), &varg_r2) )
        return i;
    }
    return -1;
  }
  return i;
}


// ===== _ZN6RakNet7RakPeer14SetTimeoutTimeEjNS_13SystemAddressE @ 0x327c24 =====
_BYTE *RakNet::RakPeer::SetTimeoutTime(int a1, unsigned int a2, ...)
{
  _BYTE *result; // r0
  unsigned int v5; // r5
  int varg_r2; // [sp+28h] [bp+14h] BYREF
  va_list varg_r2a; // [sp+28h] [bp+14h]
  int varg_r3; // [sp+2Ch] [bp+18h]
  int v9; // [sp+30h] [bp+1Ch]
  int v10; // [sp+34h] [bp+20h]
  int v11; // [sp+38h] [bp+24h]
  va_list va1; // [sp+3Ch] [bp+28h] BYREF

  va_start(va1, a2);
  va_start(varg_r2a, a2);
  varg_r2 = va_arg(va1, _DWORD);
  varg_r3 = va_arg(va1, _DWORD);
  v9 = va_arg(va1, _DWORD);
  v10 = va_arg(va1, _DWORD);
  v11 = va_arg(va1, _DWORD);
  result = (_BYTE *)RakNet::SystemAddress::operator==((int)varg_r2a, (int)dword_FA5F68);
  if ( result )
  {
    v5 = 0;
    *(_DWORD *)(a1 + 872) = a2;
    while ( v5 < *(unsigned __int16 *)(a1 + 22) )
    {
      result = (_BYTE *)(*(_DWORD *)(a1 + 564) + 4616 * v5);
      if ( *result )
        result = (_BYTE *)RakNet::ReliabilityLayer::SetTimeoutTime((RakNet::ReliabilityLayer *)(result + 248), a2);
      ++v5;
    }
  }
  else
  {
    result = RakNet::RakPeer::GetRemoteSystemFromSystemAddress(a1, varg_r2, varg_r3, v9, v10, v11, 0, 1);
    if ( result )
      return (_BYTE *)RakNet::ReliabilityLayer::SetTimeoutTime((RakNet::ReliabilityLayer *)(result + 248), a2);
  }
  return result;
}


// ===== _ZN6RakNet7RakPeer14GetTimeoutTimeENS_13SystemAddressE @ 0x327c9c =====
int RakNet::RakPeer::GetTimeoutTime(int a1, ...)
{
  _BYTE *RemoteSystemFromSystemAddress; // r0
  int varg_r1; // [sp+24h] [bp+10h] BYREF
  va_list varg_r1a; // [sp+24h] [bp+10h]
  int varg_r2; // [sp+28h] [bp+14h]
  int varg_r3; // [sp+2Ch] [bp+18h]
  int v8; // [sp+30h] [bp+1Ch]
  int v9; // [sp+34h] [bp+20h]
  va_list va1; // [sp+38h] [bp+24h] BYREF

  va_start(va1, a1);
  va_start(varg_r1a, a1);
  varg_r1 = va_arg(va1, _DWORD);
  varg_r2 = va_arg(va1, _DWORD);
  varg_r3 = va_arg(va1, _DWORD);
  v8 = va_arg(va1, _DWORD);
  v9 = va_arg(va1, _DWORD);
  if ( !RakNet::SystemAddress::operator==((int)varg_r1a, (int)dword_FA5F68) )
  {
    RemoteSystemFromSystemAddress = RakNet::RakPeer::GetRemoteSystemFromSystemAddress(
                                      a1,
                                      varg_r1,
                                      varg_r2,
                                      varg_r3,
                                      v8,
                                      v9,
                                      0,
                                      1);
    if ( RemoteSystemFromSystemAddress )
      RakNet::ReliabilityLayer::GetTimeoutTime((RakNet::ReliabilityLayer *)(RemoteSystemFromSystemAddress + 248));
  }
  return *(_DWORD *)(a1 + 872);
}


// ===== _ZN6RakNet7RakPeer13GetStatisticsENS_13SystemAddressEPNS_16RakNetStatisticsE @ 0x327d40 =====
double *RakNet::RakPeer::GetStatistics(int a1, ...)
{
  double *v2; // r6
  unsigned int v3; // r8
  int v4; // r4
  _BYTE *v5; // r0
  double *v6; // r0
  double *v7; // r2
  int v8; // r3
  char *v9; // r4
  _BYTE *v10; // r5
  double v11; // d6
  double *v12; // r1
  int v13; // r0
  _QWORD *v14; // r4
  __int64 v15; // r2
  __int64 v16; // r10
  __int64 v17; // r2
  double *result; // r0
  _BYTE varE4[268]; // [sp+10h] [bp-E4h] BYREF
  int varg_r1; // [sp+11Ch] [bp+28h] BYREF
  va_list varg_r1a; // [sp+11Ch] [bp+28h]
  int varg_r2; // [sp+120h] [bp+2Ch]
  int varg_r3; // [sp+124h] [bp+30h]
  int v24; // [sp+128h] [bp+34h]
  int v25; // [sp+12Ch] [bp+38h]
  double *v26; // [sp+130h] [bp+3Ch]
  va_list va1; // [sp+134h] [bp+40h] BYREF

  va_start(va1, a1);
  va_start(varg_r1a, a1);
  varg_r1 = va_arg(va1, _DWORD);
  varg_r2 = va_arg(va1, _DWORD);
  varg_r3 = va_arg(va1, _DWORD);
  v24 = va_arg(va1, _DWORD);
  v25 = va_arg(va1, _DWORD);
  v26 = va_arg(va1, double *);
  v2 = v26;
  if ( !v26 )
    v2 = (double *)&unk_FA6010;
  if ( RakNet::SystemAddress::operator==((int)varg_r1a, (int)dword_FA5F68) )
  {
    v3 = 0;
    v4 = 0;
    while ( *(unsigned __int16 *)(a1 + 22) > v3 )
    {
      v5 = (_BYTE *)(*(_DWORD *)(a1 + 564) + 4616 * v3);
      if ( *v5 )
      {
        RakNet::ReliabilityLayer::GetStatistics(v5 + 248, varE4);
        if ( v4 )
        {
          v6 = (double *)&varE4[168];
          v7 = v2;
          v8 = 0;
          do
          {
            v9 = (char *)v2 + v8;
            v10 = &varE4[v8];
            v11 = *v6++;
            v8 += 4;
            ++v7;
            *((_DWORD *)v9 + 38) += *((_DWORD *)v10 + 38);
            v7[20] = v7[20] + v11;
          }
          while ( v8 != 16 );
          v12 = v2;
          v13 = 0;
          do
          {
            v14 = &varE4[v13];
            v15 = *(_QWORD *)v12;
            v13 += 8;
            ++v12;
            v16 = *v14 + v15;
            v17 = v14[7];
            *((_QWORD *)v12 - 1) = v16;
            *((_QWORD *)v12 + 6) += v17;
          }
          while ( v13 != 56 );
        }
        else
        {
          memcpy(v2, varE4, 0xE0u);
        }
        v4 = 1;
      }
      v3 = (unsigned __int16)(v3 + 1);
    }
  }
  else
  {
    result = (double *)RakNet::RakPeer::GetRemoteSystemFromSystemAddress(a1, varg_r1, varg_r2, varg_r3, v24, v25, 0, 0);
    if ( !result )
      return result;
    if ( *(_BYTE *)(a1 + 8) )
      return 0;
    RakNet::ReliabilityLayer::GetStatistics(result + 31, v2);
  }
  return v2;
}


// ===== _ZN6RakNet7RakPeer14GetAveragePingENS_13AddressOrGUIDE @ 0x327eb4 =====
int __fastcall RakNet::RakPeer::GetAveragePing(int a1, const RakNet::AddressOrGUID *a2)
{
  _BYTE *RemoteSystem; // r0
  int v4; // r1
  int v5; // r3
  int v6; // r2
  _BYTE v8[44]; // [sp+0h] [bp-30h] BYREF

  RakNet::AddressOrGUID::AddressOrGUID((RakNet::AddressOrGUID *)v8, a2);
  RemoteSystem = RakNet::RakPeer::GetRemoteSystem(a1, (int)v8, 0, 0);
  if ( !RemoteSystem )
    return -1;
  v4 = 0;
  v5 = 0;
  while ( 1 )
  {
    v6 = *(unsigned __int16 *)&RemoteSystem[16 * v4 + 4456];
    if ( v6 == 0xFFFF )
      break;
    ++v4;
    v5 += v6;
    if ( v4 == 5 )
      return v5 / v4;
  }
  if ( !v4 )
    return -1;
  return v5 / v4;
}


// ===== _ZN6RakNet7RakPeer21AddToActiveSystemListEj @ 0x328050 =====
int __fastcall RakNet::RakPeer::AddToActiveSystemList(RakNet::RakPeer *this, unsigned int a2)
{
  int v2; // r3
  int v3; // r2
  int result; // r0

  v2 = *((_DWORD *)this + 143);
  v3 = *((_DWORD *)this + 142);
  *((_DWORD *)this + 143) = v2 + 1;
  result = *((_DWORD *)this + 141);
  *(_DWORD *)(v3 + 4 * v2) = result + 4616 * a2;
  return result;
}


// ===== _ZN6RakNet7RakPeer26RemoveFromActiveSystemListERKNS_13SystemAddressE @ 0x328072 =====
int __fastcall RakNet::RakPeer::RemoveFromActiveSystemList(int this, const RakNet::SystemAddress *a2)
{
  int v2; // r4
  unsigned int i; // r5

  v2 = this;
  for ( i = 0; i < *(_DWORD *)(v2 + 572); ++i )
  {
    this = RakNet::SystemAddress::operator==(*(_DWORD *)(*(_DWORD *)(v2 + 568) + 4 * i) + 4, (int)a2);
    if ( this )
    {
      *(_DWORD *)(*(_DWORD *)(v2 + 568) + 4 * i) = *(_DWORD *)(*(_DWORD *)(v2 + 568)
                                                             + 4 * (*(_DWORD *)(v2 + 572) + 0x3FFFFFFF));
      --*(_DWORD *)(v2 + 572);
      return this;
    }
  }
  return this;
}


// ===== _ZN6RakNet7RakPeer13SendImmediateEPcj14PacketPriority17PacketReliabilitycNS_13AddressOrGUIDEbbyj @ 0x328180 =====
int __fastcall RakNet::RakPeer::SendImmediate(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        unsigned __int8 a6,
        int a7,
        char a8,
        unsigned __int8 a9,
        unsigned __int64 a10,
        int a11)
{
  int IndexFromSystemAddress; // r0
  int v13; // r9
  unsigned int *v15; // r8
  int v16; // r1
  int v17; // r5
  unsigned int v18; // r6
  _BYTE *v19; // r0
  int v20; // r6
  int v21; // r9
  unsigned int v22; // r12
  _BOOL4 v23; // r10
  int v24; // r11
  int v25; // r0
  int v26; // r3
  __int64 v27; // [sp+10h] [bp-10h] BYREF
  unsigned int v28; // [sp+20h] [bp+0h] BYREF
  unsigned int v29; // [sp+24h] [bp+4h]
  void *v30; // [sp+28h] [bp+8h]
  int v31; // [sp+2Ch] [bp+Ch]
  int v32; // [sp+30h] [bp+10h]
  int v33; // [sp+34h] [bp+14h]
  __int64 v34; // [sp+38h] [bp+18h]
  int v35; // [sp+40h] [bp+20h]
  int v36; // [sp+44h] [bp+24h]

  v32 = a4;
  v35 = a2;
  v33 = a3;
  v31 = a6;
  v36 = a9;
  v30 = &_stack_chk_guard;
  if ( RakNet::SystemAddress::operator!=(a7 + 16, (int)dword_FA5F68) )
  {
    IndexFromSystemAddress = RakNet::RakPeer::GetIndexFromSystemAddress(
                               a1,
                               *(_DWORD *)(a7 + 16),
                               *(_DWORD *)(a7 + 20),
                               *(_DWORD *)(a7 + 24),
                               *(_DWORD *)(a7 + 28),
                               *(_DWORD *)(a7 + 32),
                               1);
  }
  else
  {
    if ( !RakNet::RakNetGUID::operator!=((_QWORD *)a7, &dword_FA5F80) )
    {
      if ( !a8 )
        return 0;
      v13 = -1;
LABEL_13:
      v18 = 0;
      v17 = 0;
      v15 = &v28;
      while ( v18 < *(unsigned __int16 *)(a1 + 22) )
      {
        if ( v13 == -1 || v18 != v13 )
        {
          v19 = (_BYTE *)(*(_DWORD *)(a1 + 564) + 4616 * v18);
          if ( *v19 )
          {
            if ( RakNet::SystemAddress::operator!=((int)(v19 + 4), (int)dword_FA5F68) )
              *(&v28 + v17++) = v18;
          }
        }
        ++v18;
      }
      if ( v17 )
        goto LABEL_22;
      return 0;
    }
    IndexFromSystemAddress = RakNet::RakPeer::GetSystemIndexFromGuid(a1, *(_QWORD *)a7, *(_DWORD *)(a7 + 8));
  }
  v13 = IndexFromSystemAddress;
  if ( a8 )
    goto LABEL_13;
  if ( IndexFromSystemAddress == -1 )
    return 0;
  v15 = (unsigned int *)&v27;
  v16 = *(_DWORD *)(a1 + 564) + 4616 * IndexFromSystemAddress;
  if ( !*(_BYTE *)v16 || (unsigned int)(*(_DWORD *)(v16 + 4608) - 1) <= 2 )
    return 0;
  LODWORD(v27) = IndexFromSystemAddress;
  v17 = 1;
LABEL_22:
  v20 = 0;
  v21 = 0;
  v34 = (unsigned int)(a10 / 0x3E8);
  v22 = a5 - 6;
  v29 = a5 - 2;
  do
  {
    if ( v36 )
    {
      if ( v21 )
        v23 = 0;
      else
        v23 = v20 + 1 == v17;
    }
    else
    {
      v23 = 0;
    }
    if ( v23 )
      v21 = 1;
    v24 = 4616 * v15[v20];
    v25 = *(_DWORD *)(a1 + 564) + v24;
    v26 = *(_DWORD *)(v25 + 4592);
    v28 = v22;
    RakNet::ReliabilityLayer::Send(v25 + 248, v35, v33, v32, a5, v31, !v23, v26, a10, HIDWORD(a10), a11);
    v22 = v28;
    if ( v29 <= 2 || v28 <= 1 )
      *(_QWORD *)(*(_DWORD *)(a1 + 564) + v24 + 4560) = v34;
    ++v20;
  }
  while ( v20 != v17 );
  return v21;
}


// ===== _ZN6RakNet7RakPeer16ResetSendReceiptEv @ 0x32838c =====
int __fastcall RakNet::RakPeer::ResetSendReceipt(pthread_mutex_t *this)
{
  pthread_mutex_t *v1; // r4

  v1 = this + 51;
  RakNet::SimpleMutex::Lock(this + 51);
  *((_DWORD *)this + 307) = 1;
  return RakNet::SimpleMutex::Unlock(v1);
}


// ===== _ZN6RakNet7RakPeer15OnConnectedPongEyyPNS0_18RemoteSystemStructE @ 0x3283aa =====
unsigned __int64 __fastcall RakNet::RakPeer::OnConnectedPong(
        RakNet *a1,
        __suseconds_t a2,
        unsigned __int64 a3,
        __int64 a4,
        int a5)
{
  unsigned __int64 Time; // r0
  unsigned __int64 v7; // r10
  unsigned __int64 result; // r0
  __int64 v9; // r8
  int v10; // r3
  __int64 v11; // r2

  Time = RakNet::GetTime(a1, a2, a3);
  if ( a3 >= Time )
    LODWORD(v7) = 0;
  else
    v7 = Time - a3;
  result = Time >> 1;
  v9 = *(_QWORD *)(a5 + 4536);
  *(_WORD *)(a5 + 16 * v9 + 4456) = v7;
  *(_QWORD *)(a5 + 16 * (v9 + 279)) = a4 - (a3 >> 1) - result;
  v10 = *(unsigned __int16 *)(a5 + 4544);
  if ( v10 == 0xFFFF || v10 > (int)v7 )
    *(_WORD *)(a5 + 4544) = v7;
  v11 = v9 + 1;
  if ( v9 == 4 )
    v11 = 0;
  *(_QWORD *)(a5 + 4536) = v11;
  return result;
}


// ===== _ZN6RakNet16RakPeerInterface26Get64BitUniqueRandomNumberEv @ 0x32844c =====
__int64 __fastcall RakNet::RakPeerInterface::Get64BitUniqueRandomNumber(
        RakNet::RakPeerInterface *this,
        __suseconds_t a2,
        int a3)
{
  struct timeval v4; // [sp+0h] [bp-Ch] BYREF
  int v5; // [sp+8h] [bp-4h]

  v4.tv_sec = (__time_t)this;
  v4.tv_usec = a2;
  v5 = a3;
  gettimeofday(&v4, 0);
  return v4.tv_usec + 1000000 * v4.tv_sec;
}


// ===== _ZN6RakNet7RakPeer12GenerateGUIDEv @ 0x32846c =====
__int64 __fastcall RakNet::RakPeer::GenerateGUID(RakNet::RakPeer *this, __suseconds_t a2, int a3)
{
  __int64 result; // r0

  result = RakNet::RakPeerInterface::Get64BitUniqueRandomNumber(this, a2, a3);
  *((_QWORD *)this + 110) = result;
  return result;
}


// ===== _ZN6RakNet7RakPeerC2Ev @ 0x328480 =====
// Alternative name is '_ZN6RakNet7RakPeerC1Ev'
pthread_mutex_t *__fastcall RakNet::RakPeer::RakPeer(pthread_mutex_t *this)
{
  _QWORD *v2; // r7
  RakNet::SystemAddress *v3; // r9
  RakNet::RakPeer *v4; // r5
  RakNet::SystemAddress *v5; // r0
  int v6; // r5
  RakNet::StringCompressor *v7; // r0
  RakNet::StringTable *v8; // r0
  WSAStartupSingleton *v9; // r0
  char *v10; // r0
  __int16 v11; // r3
  __suseconds_t v12; // r1
  int v13; // r2

  v2 = (_QWORD *)((char *)this + 880);
  v3 = (RakNet::SystemAddress *)((char *)this + 904);
  this->__lock = (int)&off_47EEF8;
  RakNet::LocklessUint32_t::LocklessUint32_t((RakNet::LocklessUint32_t *)(&this->__align + 3));
  RakNet::BitStream::BitStream((int)this + 28);
  *((_DWORD *)this + 147) = 0;
  *((_DWORD *)this + 148) = 0;
  *((_DWORD *)this + 149) = 0x4000;
  RakNet::SimpleMutex::SimpleMutex((RakNet::SimpleMutex *)(this + 25));
  RakNet::SimpleMutex::SimpleMutex((RakNet::SimpleMutex *)((char *)this + 604));
  RakNet::SimpleMutex::SimpleMutex((RakNet::SimpleMutex *)(this + 26));
  RakNet::SimpleMutex::SimpleMutex((RakNet::SimpleMutex *)((char *)this + 628));
  *((_DWORD *)this + 160) = 0;
  *((_DWORD *)this + 158) = 0;
  *((_DWORD *)this + 159) = 0;
  *((_DWORD *)this + 163) = 0;
  *((_DWORD *)this + 161) = 0;
  *((_DWORD *)this + 162) = 0;
  *((_DWORD *)this + 166) = 0;
  *((_DWORD *)this + 164) = 0;
  *((_DWORD *)this + 165) = 0;
  *((_DWORD *)this + 170) = 0;
  *((_DWORD *)this + 167) = 0;
  *((_DWORD *)this + 168) = 0;
  *((_DWORD *)this + 169) = 0;
  RakNet::SimpleMutex::SimpleMutex((RakNet::SimpleMutex *)((char *)this + 684));
  *((_DWORD *)this + 174) = 0;
  *((_DWORD *)this + 175) = 0;
  *((_DWORD *)this + 176) = 0x4000;
  RakNet::SimpleMutex::SimpleMutex((RakNet::SimpleMutex *)((char *)this + 708));
  *((_DWORD *)this + 181) = 0;
  *((_DWORD *)this + 178) = 0;
  *((_DWORD *)this + 179) = 0;
  *((_DWORD *)this + 180) = 0;
  RakNet::SimpleMutex::SimpleMutex((RakNet::SimpleMutex *)((char *)this + 728));
  *((_DWORD *)this + 185) = 0;
  *((_DWORD *)this + 186) = 0;
  *((_DWORD *)this + 187) = 0x4000;
  RakNet::SimpleMutex::SimpleMutex((RakNet::SimpleMutex *)((char *)this + 752));
  *((_DWORD *)this + 192) = 0;
  *((_DWORD *)this + 189) = 0;
  *((_DWORD *)this + 190) = 0;
  *((_DWORD *)this + 191) = 0;
  RakNet::SimpleMutex::SimpleMutex((RakNet::SimpleMutex *)((char *)this + 772));
  *((_DWORD *)this + 196) = 0;
  *((_DWORD *)this + 197) = 0;
  *((_DWORD *)this + 198) = 0x4000;
  RakNet::SimpleMutex::SimpleMutex((RakNet::SimpleMutex *)((char *)this + 796));
  *((_DWORD *)this + 203) = 0;
  *((_DWORD *)this + 200) = 0;
  *((_DWORD *)this + 201) = 0;
  *((_DWORD *)this + 202) = 0;
  RakNet::SimpleMutex::SimpleMutex((RakNet::SimpleMutex *)(this + 34));
  RakNet::SimpleMutex::SimpleMutex((RakNet::SimpleMutex *)((char *)this + 820));
  *((_DWORD *)this + 210) = 0;
  *((_DWORD *)this + 208) = 0;
  *((_DWORD *)this + 209) = 0;
  RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)((char *)this + 848));
  RakNet::RakNetGUID::RakNetGUID((int)v2);
  RakNet::SystemAddress::SystemAddress(v3);
  *((_DWORD *)this + 235) = 0;
  *((_DWORD *)this + 233) = 0;
  *((_DWORD *)this + 234) = 0;
  v4 = (RakNet::RakPeer *)((char *)this + 944);
  do
  {
    v5 = v4;
    v4 = (RakNet::RakPeer *)((char *)v4 + 20);
    RakNet::SystemAddress::SystemAddress(v5);
  }
  while ( v4 != (RakNet::RakPeer *)((char *)this + 1144) );
  v6 = 0;
  RakNet::SignaledEvent::SignaledEvent((RakNet::SignaledEvent *)((char *)this + 1156));
  RakNet::SimpleMutex::SimpleMutex((RakNet::SimpleMutex *)((char *)this + 1180));
  *((_DWORD *)this + 298) = 0;
  *((_DWORD *)this + 300) = 0x4000;
  *((_DWORD *)this + 299) = 0;
  RakNet::SimpleMutex::SimpleMutex((RakNet::SimpleMutex *)((char *)this + 1204));
  *((_DWORD *)this + 305) = 0;
  *((_DWORD *)this + 302) = 0;
  *((_DWORD *)this + 303) = 0;
  *((_DWORD *)this + 304) = 0;
  v7 = (RakNet::StringCompressor *)RakNet::SimpleMutex::SimpleMutex((RakNet::SimpleMutex *)(this + 51));
  this->__count = 0;
  v8 = (RakNet::StringTable *)RakNet::StringCompressor::AddReference(v7);
  v9 = (WSAStartupSingleton *)RakNet::StringTable::AddReference(v8);
  WSAStartupSingleton::AddRef(v9);
  *((_BYTE *)this + 828) = 0;
  *((_DWORD *)this + 206) = 576;
  *((_WORD *)this + 12) = 0;
  this->__size[8] = 1;
  *((_WORD *)&this->__align + 11) = 0;
  *((_DWORD *)this + 141) = 0;
  *((_DWORD *)this + 142) = 0;
  *((_DWORD *)this + 143) = 0;
  *((_DWORD *)this + 144) = 0;
  *((_DWORD *)this + 154) = 0;
  *((_DWORD *)this + 153) = 0;
  this->__size[9] = 0;
  this->__size[20] = 0;
  *((_BYTE *)this + 1144) = 0;
  do
  {
    v10 = (char *)this + v6 + 944;
    v6 += 20;
    RakNet::SystemAddress::operator=((int)v10, (int)dword_FA5F68);
  }
  while ( v6 != 200 );
  *((_BYTE *)this + 900) = 0;
  *((_DWORD *)this + 232) = 1000;
  *((_BYTE *)this + 560) = 0;
  *((_DWORD *)this + 231) = 0;
  *((_DWORD *)this + 224) = 0;
  RakNet::SystemAddress::operator=((int)v3, (int)dword_FA5F68);
  *v2 = *(_QWORD *)&dword_FA5F80;
  v11 = word_FA5F88;
  *((_DWORD *)this + 287) = 0;
  *((_DWORD *)this + 288) = 0;
  *((_WORD *)this + 444) = v11;
  *((_DWORD *)this + 218) = 10000;
  *((_DWORD *)this + 176) = 1792;
  *((_DWORD *)this + 198) = 96;
  *((_DWORD *)this + 187) = 12160;
  RakNet::SimpleMutex::Lock((pthread_mutex_t *)((char *)this + 1180));
  *((_DWORD *)this + 300) = 2048;
  RakNet::SimpleMutex::Unlock((pthread_mutex_t *)((char *)this + 1180));
  *((_DWORD *)this + 149) = 384;
  RakNet::RakPeer::GenerateGUID((RakNet::RakPeer *)this, v12, v13);
  RakNet::SignaledEvent::InitEvent((RakNet::SignaledEvent *)((char *)this + 1156));
  *((_BYTE *)this + 1176) = 0;
  RakNet::RakPeer::ResetSendReceipt(this);
  return this;
}


// ===== _ZN6RakNet16RakPeerInterface11GetInstanceEv @ 0x328720 =====
pthread_mutex_t *__fastcall RakNet::RakPeerInterface::GetInstance(RakNet::RakPeerInterface *this)
{
  pthread_mutex_t *v1; // r4

  v1 = (pthread_mutex_t *)operator new(0x4D0u);
  RakNet::RakPeer::RakPeer(v1);
  return v1;
}


// ===== _ZN6RakNet7RakPeer20GenerateSeedFromGuidEv @ 0x328734 =====
int __fastcall RakNet::RakPeer::GenerateSeedFromGuid(RakNet::RakPeer *this)
{
  return *((_DWORD *)this + 221) ^ *((_DWORD *)this + 220);
}


// ===== _ZN6RakNet7RakPeer7SendTTLEPKctij @ 0x328768 =====
int __fastcall RakNet::RakPeer::SendTTL(
        RakNet::RakPeer *this,
        RakNet *a2,
        unsigned int a3,
        RakNet::SystemAddress *a4,
        unsigned int a5)
{
  int RakNetSocketFromUserConnectionSocketIndex; // r8
  _DWORD *v10; // r5
  int v11; // r1
  int v12; // r2
  int v13; // r3
  int v15; // [sp+4h] [bp-30h]
  _BYTE v16[4]; // [sp+14h] [bp-20h] BYREF
  _DWORD v17[5]; // [sp+18h] [bp-1Ch] BYREF

  v16[0] = 0;
  v16[1] = 1;
  RakNetSocketFromUserConnectionSocketIndex = RakNet::RakPeer::GetRakNetSocketFromUserConnectionSocketIndex(this, a5);
  v10 = (_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 208) + 8 * RakNetSocketFromUserConnectionSocketIndex) + 8);
  v11 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 208) + 8 * RakNetSocketFromUserConnectionSocketIndex) + 12);
  v12 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 208) + 8 * RakNetSocketFromUserConnectionSocketIndex) + 16);
  v13 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 208) + 8 * RakNetSocketFromUserConnectionSocketIndex) + 20);
  v17[0] = *v10;
  v17[1] = v11;
  v17[2] = v12;
  v17[3] = v13;
  v17[4] = v10[4];
  RakNet::SystemAddress::FromStringExplicitPort((RakNet::SystemAddress *)v17, a2, a3, 0);
  return RakNet::SocketLayer::SendToTTL(
           **(RakNet::SocketLayer ***)(*((_DWORD *)this + 208) + 8 * RakNetSocketFromUserConnectionSocketIndex),
           (int)v16,
           (const char *)&dword_0 + 2,
           (RakNet::SystemAddress *)v17,
           a4,
           v15);
}


// ===== _ZN6RakNet7RakPeer13SendOutOfBandEPKctS2_jj @ 0x3288f8 =====
int __fastcall RakNet::RakPeer::SendOutOfBand(
        RakNet::RakPeer *this,
        RakNet *a2,
        unsigned int a3,
        const char *a4,
        size_t a5,
        unsigned int a6)
{
  if ( (*(int (__fastcall **)(RakNet::RakPeer *))(*(_DWORD *)this + 64))(this) && a2 && *(_BYTE *)a2 )
    return sub_3287F0(this, a2, a3, a4, a5, a6);
  else
    return 0;
}


// ===== _ZN6RakNet7RakPeer19CallPluginCallbacksERN14DataStructures4ListIPNS_16PluginInterface2EEEPNS_6PacketE @ 0x328938 =====
int __fastcall RakNet::RakPeer::CallPluginCallbacks(int a1, _DWORD *a2, int a3)
{
  int v3; // r5
  unsigned int i; // r7
  int *v7; // lr
  int v8; // r3
  int v9; // r12
  int result; // r0
  int *v11; // lr
  int v12; // r3
  int v13; // r12
  int (*v14)(void); // r3

  v3 = 0;
  for ( i = 0; i < a2[1]; ++i )
  {
    switch ( **(_BYTE **)(a3 + 48) )
    {
      case 0xA:
        v14 = *(int (**)(void))(**(_DWORD **)(*a2 + v3) + 40);
        goto LABEL_20;
      case 0xB:
        v14 = *(int (**)(void))(**(_DWORD **)(*a2 + v3) + 40);
        goto LABEL_20;
      case 0xC:
        v14 = *(int (**)(void))(**(_DWORD **)(*a2 + v3) + 40);
        goto LABEL_20;
      case 0x10:
        v11 = *(int **)(*a2 + v3);
        v12 = 0;
        v13 = *v11;
        goto LABEL_9;
      case 0x11:
        v14 = *(int (**)(void))(**(_DWORD **)(*a2 + v3) + 40);
        goto LABEL_20;
      case 0x12:
        v14 = *(int (**)(void))(**(_DWORD **)(*a2 + v3) + 40);
        goto LABEL_20;
      case 0x13:
        v11 = *(int **)(*a2 + v3);
        v12 = 1;
        v13 = *v11;
LABEL_9:
        result = (*(int (__fastcall **)(int *, int, _DWORD, _DWORD, _DWORD, _DWORD, int))(v13 + 36))(
                   v11,
                   a3,
                   *(_DWORD *)(a3 + 24),
                   *(_DWORD *)(a3 + 28),
                   *(_DWORD *)(a3 + 32),
                   *(_DWORD *)(a3 + 36),
                   v12);
        break;
      case 0x14:
        v14 = *(int (**)(void))(**(_DWORD **)(*a2 + v3) + 40);
        goto LABEL_20;
      case 0x15:
        v7 = *(int **)(*a2 + v3);
        v8 = 1;
        v9 = *v7;
        goto LABEL_6;
      case 0x16:
        v7 = *(int **)(*a2 + v3);
        v8 = 2;
        v9 = *v7;
LABEL_6:
        result = (*(int (__fastcall **)(int *, int, _DWORD, _DWORD, _DWORD, _DWORD, int))(v9 + 32))(
                   v7,
                   a3,
                   *(_DWORD *)(a3 + 24),
                   *(_DWORD *)(a3 + 28),
                   *(_DWORD *)(a3 + 32),
                   *(_DWORD *)(a3 + 36),
                   v8);
        break;
      case 0x17:
        v14 = *(int (**)(void))(**(_DWORD **)(*a2 + v3) + 40);
        goto LABEL_20;
      case 0x18:
        v14 = *(int (**)(void))(**(_DWORD **)(*a2 + v3) + 40);
        goto LABEL_20;
      case 0x19:
        v14 = *(int (**)(void))(**(_DWORD **)(*a2 + v3) + 40);
        goto LABEL_20;
      case 0x1A:
        v14 = *(int (**)(void))(**(_DWORD **)(*a2 + v3) + 40);
LABEL_20:
        result = v14();
        break;
      default:
        break;
    }
    v3 += 4;
  }
  return result;
}


// ===== _ZN6RakNet9BitStream5WriteIhEEvRKT_ @ 0x328a78 =====
_BYTE *__fastcall RakNet::BitStream::Write<unsigned char>(RakNet::BitStream *a1, const unsigned __int8 *a2)
{
  return RakNet::BitStream::WriteBits(a1, a2, 8u, 1);
}


// ===== _ZN6RakNet7RakPeer15AdvertiseSystemEPKctS2_ij @ 0x328a80 =====
int __fastcall RakNet::RakPeer::AdvertiseSystem(
        RakNet::RakPeer *this,
        const char *a2,
        int a3,
        const char *a4,
        size_t a5,
        unsigned int a6)
{
  int v10; // r6
  unsigned __int8 v12; // [sp+Fh] [bp-119h] BYREF
  _DWORD v13[69]; // [sp+10h] [bp-118h] BYREF

  RakNet::BitStream::BitStream((int)v13);
  v12 = 29;
  RakNet::BitStream::Write<unsigned char>((RakNet::BitStream *)v13, &v12);
  RakNet::BitStream::WriteAlignedBytes((RakNet::BitStream *)v13, a4, a5);
  v10 = (*(int (__fastcall **)(RakNet::RakPeer *, const char *, int, _DWORD, unsigned int, unsigned int))(*(_DWORD *)this + 328))(
          this,
          a2,
          a3,
          v13[3],
          (unsigned int)(v13[0] + 7) >> 3,
          a6);
  RakNet::BitStream::~BitStream((RakNet::BitStream *)v13);
  return v10;
}


// ===== _ZN6RakNet9BitStream5WriteINS_13SystemAddressEEEvRKT_ @ 0x328afc =====
char *__fastcall RakNet::BitStream::Write<RakNet::SystemAddress>(RakNet::BitStream *a1, RakNet::SystemAddress *this)
{
  char *result; // r0
  int v5; // r1
  int v6; // r2
  int v7; // r3
  __int16 PortNetworkOrder; // [sp+2h] [bp-22h] BYREF
  int v9; // [sp+4h] [bp-20h] BYREF
  _DWORD v10[5]; // [sp+8h] [bp-1Ch] BYREF

  LOBYTE(v9) = RakNet::SystemAddress::GetIPVersion(this);
  RakNet::BitStream::Write<unsigned char>(a1, (const unsigned __int8 *)&v9);
  result = (char *)RakNet::SystemAddress::GetIPVersion(this);
  if ( result == byte_4 )
  {
    v5 = *((_DWORD *)this + 1);
    v6 = *((_DWORD *)this + 2);
    v7 = *((_DWORD *)this + 3);
    v10[0] = *(_DWORD *)this;
    v10[1] = v5;
    v10[2] = v6;
    v10[3] = v7;
    v10[4] = *((_DWORD *)this + 4);
    v9 = ~v5;
    RakNet::BitStream::WriteBits(a1, (const unsigned __int8 *)&v9, 0x20u, 1);
    PortNetworkOrder = RakNet::SystemAddress::GetPortNetworkOrder((RakNet::SystemAddress *)v10);
    return RakNet::BitStream::WriteBits(a1, (const unsigned __int8 *)&PortNetworkOrder, 0x10u, 1);
  }
  return result;
}


// ===== _ZN6RakNet9BitStream5WriteIyEEvRKT_ @ 0x328b80 =====
_BYTE *__fastcall RakNet::BitStream::Write<unsigned long long>(
        RakNet::BitStream *a1,
        const unsigned __int8 *a2,
        int a3,
        int a4)
{
  const unsigned __int8 *v5; // r6
  unsigned int v6; // r3
  RakNet::BitStream *v7; // r0
  _DWORD v9[3]; // [sp+4h] [bp-Ch] BYREF

  v9[0] = a2;
  v9[1] = a3;
  v9[2] = a4;
  v5 = a2;
  if ( RakNet::BitStream::DoEndianSwap(a1) )
  {
    v7 = (RakNet::BitStream *)v5;
    v5 = (const unsigned __int8 *)v9;
    RakNet::BitStream::ReverseBytes(v7, (unsigned __int8 *)v9, (unsigned __int8 *)byte_8, v6);
  }
  return RakNet::BitStream::WriteBits(a1, v5, 0x40u, 1);
}


// ===== _ZN6RakNet7RakPeer20WriteOutOfBandHeaderEPNS_9BitStreamE @ 0x328bc8 =====
RakNet::BitStream *__fastcall RakNet::RakPeer::WriteOutOfBandHeader(
        RakNet::RakPeer *this,
        RakNet::BitStream *a2,
        int a3)
{
  int v5; // r2
  int v6; // r3
  unsigned __int8 v8; // [sp+7h] [bp-5h] BYREF
  int v9; // [sp+8h] [bp-4h]

  v9 = a3;
  v8 = 13;
  RakNet::BitStream::Write<unsigned char>(a2, &v8);
  RakNet::BitStream::Write<unsigned long long>(a2, (const unsigned __int8 *)this + 880, v5, v6);
  return RakNet::BitStream::WriteAlignedBytes(a2, byte_42085C, 0x10u);
}


// ===== _ZN6RakNet7RakPeer12PingInternalENS_13SystemAddressEb17PacketReliability @ 0x328bfc =====
void RakNet::RakPeer::PingInternal(int a1, ...)
{
  RakNet *v2; // r0
  __suseconds_t v3; // r1
  int v4; // r2
  int v5; // r2
  int v6; // r3
  int v7; // r10
  int v8; // r7
  RakNet::AddressOrGUID *v9; // r0
  __suseconds_t v10; // r1
  int v11; // r2
  unsigned __int64 TimeUS; // r0
  void (__fastcall *v13)(int, _DWORD *, _DWORD, int, _DWORD, _BYTE *, _DWORD, _DWORD); // r5
  unsigned __int64 Time; // [sp+28h] [bp-14Ch] BYREF
  _BYTE v15[40]; // [sp+30h] [bp-144h] BYREF
  _DWORD v16[69]; // [sp+58h] [bp-11Ch] BYREF
  int varg_r1; // [sp+19Ch] [bp+28h] BYREF
  va_list varg_r1a; // [sp+19Ch] [bp+28h]
  int varg_r2; // [sp+1A0h] [bp+2Ch]
  int varg_r3; // [sp+1A4h] [bp+30h]
  int v21; // [sp+1A8h] [bp+34h]
  int v22; // [sp+1ACh] [bp+38h]
  int v23; // [sp+1B0h] [bp+3Ch]
  int v24; // [sp+1B4h] [bp+40h]
  va_list va1; // [sp+1B8h] [bp+44h] BYREF

  va_start(va1, a1);
  va_start(varg_r1a, a1);
  varg_r1 = va_arg(va1, _DWORD);
  varg_r2 = va_arg(va1, _DWORD);
  varg_r3 = va_arg(va1, _DWORD);
  v21 = va_arg(va1, _DWORD);
  v22 = va_arg(va1, _DWORD);
  v23 = va_arg(va1, _DWORD);
  v24 = va_arg(va1, _DWORD);
  if ( (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 64))(a1) )
  {
    RakNet::BitStream::BitStream((RakNet::BitStream *)v16, 9u);
    LOBYTE(Time) = 0;
    v2 = (RakNet *)RakNet::BitStream::Write<unsigned char>((RakNet::BitStream *)v16, (const unsigned __int8 *)&Time);
    Time = RakNet::GetTime(v2, v3, v4);
    RakNet::BitStream::Write<unsigned long long>((RakNet::BitStream *)v16, (const unsigned __int8 *)&Time, v5, v6);
    if ( (_BYTE)v23 )
    {
      v7 = v16[3];
      v8 = v16[0];
      v9 = RakNet::AddressOrGUID::AddressOrGUID((RakNet::AddressOrGUID *)v15, (const RakNet::SystemAddress *)varg_r1a);
      TimeUS = RakNet::GetTimeUS((__time_t)v9, v10, v11);
      RakNet::RakPeer::SendImmediate(a1, v7, v8, 0, v24, 0, (int)v15, 0, 0, TimeUS, 0);
    }
    else
    {
      v13 = *(void (__fastcall **)(int, _DWORD *, _DWORD, int, _DWORD, _BYTE *, _DWORD, _DWORD))(*(_DWORD *)a1 + 88);
      RakNet::AddressOrGUID::AddressOrGUID((RakNet::AddressOrGUID *)v15, (const RakNet::SystemAddress *)varg_r1a);
      v13(a1, v16, 0, v24, 0, v15, 0, 0);
    }
    RakNet::BitStream::~BitStream((RakNet::BitStream *)v16);
  }
}


// ===== _ZN6RakNet7RakPeer4PingENS_13SystemAddressE @ 0x328cd0 =====
void __fastcall RakNet::RakPeer::Ping(int a1, int a2, int a3, int a4, int a5, int a6)
{
  RakNet::RakPeer::PingInternal(a1, a2, a3, a4, a5, a6, 0, 0);
}


// ===== _ZN6RakNet7RakPeer4PingEPKctbj @ 0x328d04 =====
int __fastcall RakNet::RakPeer::Ping(RakNet::RakPeer *this, RakNet *a2, unsigned int a3, int a4, unsigned int a5)
{
  char v9; // r3
  RakNet *v10; // r0
  __suseconds_t v11; // r1
  int v12; // r2
  int v13; // r2
  int v14; // r3
  int RakNetSocketFromUserConnectionSocketIndex; // r10
  int IPVersion; // r0
  RakNet *v17; // r1
  unsigned int v18; // r7
  int v19; // lr
  int v20; // r3
  unsigned __int64 Time; // [sp+10h] [bp-13Ch] BYREF
  _DWORD v23[5]; // [sp+1Ch] [bp-130h] BYREF
  _DWORD v24[3]; // [sp+30h] [bp-11Ch] BYREF
  int v25; // [sp+3Ch] [bp-110h]

  if ( !a2 )
    return 0;
  RakNet::BitStream::BitStream((RakNet::BitStream *)v24, 9u);
  if ( a4 )
    v9 = 2;
  else
    v9 = 1;
  LOBYTE(Time) = v9;
  v10 = (RakNet *)RakNet::BitStream::Write<unsigned char>((RakNet::BitStream *)v24, (const unsigned __int8 *)&Time);
  Time = RakNet::GetTime(v10, v11, v12);
  RakNet::BitStream::Write<unsigned long long>((RakNet::BitStream *)v24, (const unsigned __int8 *)&Time, v13, v14);
  RakNet::BitStream::WriteAlignedBytes((RakNet::BitStream *)v24, byte_42085C, 0x10u);
  RakNetSocketFromUserConnectionSocketIndex = RakNet::RakPeer::GetRakNetSocketFromUserConnectionSocketIndex(this, a5);
  RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)v23);
  IPVersion = RakNet::SystemAddress::GetIPVersion((RakNet::SystemAddress *)(*(_DWORD *)(*((_DWORD *)this + 208)
                                                                                      + 8
                                                                                      * RakNetSocketFromUserConnectionSocketIndex)
                                                                          + 8));
  v17 = a2;
  v18 = 0;
  RakNet::SystemAddress::FromStringExplicitPort((RakNet::SystemAddress *)v23, v17, a3, IPVersion);
  RakNet::SystemAddress::FixForIPVersion(
    (RakNet::SystemAddress *)v23,
    (const RakNet::SystemAddress *)(*(_DWORD *)(*((_DWORD *)this + 208) + 8 * RakNetSocketFromUserConnectionSocketIndex)
                                  + 8));
  while ( v18 < *((_DWORD *)this + 165) )
  {
    v19 = *(_DWORD *)(*((_DWORD *)this + 164) + 4 * v18++);
    (*(void (__fastcall **)(int, int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v19 + 48))(
      v19,
      v25,
      v24[0],
      v23[0],
      v23[1],
      v23[2],
      v23[3],
      v23[4]);
  }
  v20 = *(_DWORD *)(*((_DWORD *)this + 208) + 8 * RakNetSocketFromUserConnectionSocketIndex);
  RakNet::SocketLayer::SendTo(
    *(RakNet::SocketLayer **)v20,
    v25,
    (const char *)((unsigned int)(v24[0] + 7) >> 3),
    (int)v23,
    (RakNet::SystemAddress *)*(unsigned __int16 *)(v20 + 30),
    *(_DWORD *)(v20 + 32),
    (RakNet::SystemAddress *)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../.."
                             "/../src-deps/raknet/RakPeer.cpp",
    (const char *)&stru_778.st_name + 3,
    Time);
  RakNet::BitStream::~BitStream((RakNet::BitStream *)v24);
  return 1;
}


// ===== _ZN6RakNet9BitStream5WriteItEEvRKT_ @ 0x328e34 =====
_BYTE *__fastcall RakNet::BitStream::Write<unsigned short>(RakNet::BitStream *a1, const unsigned __int8 *a2, int a3)
{
  const unsigned __int8 *v4; // r5
  unsigned int v5; // r3
  RakNet::BitStream *v6; // r0
  _DWORD v8[2]; // [sp+4h] [bp-8h] BYREF

  v8[0] = a2;
  v8[1] = a3;
  v4 = a2;
  if ( RakNet::BitStream::DoEndianSwap(a1) )
  {
    v6 = (RakNet::BitStream *)v4;
    v4 = (const unsigned __int8 *)v8;
    RakNet::BitStream::ReverseBytes(v6, (unsigned __int8 *)v8, (unsigned __int8 *)&dword_0 + 2, v5);
  }
  return RakNet::BitStream::WriteBits(a1, v4, 0x10u, 1);
}


// ===== _ZN6RakNet7RakPeer19OnConnectionRequestEPNS0_18RemoteSystemStructEy @ 0x328e5c =====
void __fastcall RakNet::RakPeer::OnConnectionRequest(int a1, int a2, __int64 a3)
{
  RakNet::SystemAddress *v4; // r5
  int *v5; // r7
  int v6; // r0
  int v7; // r1
  int v8; // r7
  int v9; // r2
  RakNet::SystemAddress *v10; // r1
  int v11; // r2
  int v12; // r3
  RakNet *v13; // r0
  __suseconds_t v14; // r1
  int v15; // r2
  int v16; // r2
  int v17; // r3
  int v18; // r9
  int v19; // r7
  RakNet::AddressOrGUID *v20; // r0
  __suseconds_t v21; // r1
  int v22; // r2
  unsigned __int64 TimeUS; // r0
  unsigned __int8 v24[14]; // [sp+28h] [bp-15Ch] BYREF
  __int16 IndexFromSystemAddress; // [sp+36h] [bp-14Eh] BYREF
  unsigned __int64 Time; // [sp+38h] [bp-14Ch] BYREF
  _BYTE v27[40]; // [sp+40h] [bp-144h] BYREF
  _DWORD v28[69]; // [sp+68h] [bp-11Ch] BYREF

  *(_QWORD *)v24 = a3;
  v4 = (RakNet::SystemAddress *)(a2 + 4);
  v5 = (int *)(a2 + 16);
  RakNet::BitStream::BitStream((int)v28);
  LOBYTE(Time) = 16;
  RakNet::BitStream::Write<unsigned char>((RakNet::BitStream *)v28, (const unsigned __int8 *)&Time);
  RakNet::BitStream::Write<RakNet::SystemAddress>((RakNet::BitStream *)v28, v4);
  v6 = *v5;
  v7 = v5[1];
  v8 = 0;
  IndexFromSystemAddress = RakNet::RakPeer::GetIndexFromSystemAddress(
                             a1,
                             *(_DWORD *)v4,
                             *((_DWORD *)v4 + 1),
                             *((_DWORD *)v4 + 2),
                             v6,
                             v7,
                             1);
  RakNet::BitStream::Write<unsigned short>(
    (RakNet::BitStream *)v28,
    (const unsigned __int8 *)&IndexFromSystemAddress,
    v9);
  do
  {
    v10 = (RakNet::SystemAddress *)(a1 + 944 + v8);
    v8 += 20;
    RakNet::BitStream::Write<RakNet::SystemAddress>((RakNet::BitStream *)v28, v10);
  }
  while ( v8 != 200 );
  v13 = (RakNet *)RakNet::BitStream::Write<unsigned long long>((RakNet::BitStream *)v28, v24, v11, v12);
  Time = RakNet::GetTime(v13, v14, v15);
  RakNet::BitStream::Write<unsigned long long>((RakNet::BitStream *)v28, (const unsigned __int8 *)&Time, v16, v17);
  v18 = v28[3];
  v19 = v28[0];
  v20 = RakNet::AddressOrGUID::AddressOrGUID((RakNet::AddressOrGUID *)v27, v4);
  TimeUS = RakNet::GetTimeUS((__time_t)v20, v21, v22);
  RakNet::RakPeer::SendImmediate(a1, v18, v19, 0, 3, 0, (int)v27, 0, 0, TimeUS, 0);
  RakNet::BitStream::~BitStream((RakNet::BitStream *)v28);
}


// ===== _ZN6RakNet9BitStream5WriteIjEEvRKT_ @ 0x328f44 =====
_BYTE *__fastcall RakNet::BitStream::Write<unsigned int>(RakNet::BitStream *a1, const unsigned __int8 *a2, int a3)
{
  const unsigned __int8 *v4; // r5
  unsigned int v5; // r3
  RakNet::BitStream *v6; // r0
  _DWORD v8[2]; // [sp+4h] [bp-8h] BYREF

  v8[0] = a2;
  v8[1] = a3;
  v4 = a2;
  if ( RakNet::BitStream::DoEndianSwap(a1) )
  {
    v6 = (RakNet::BitStream *)v4;
    v4 = (const unsigned __int8 *)v8;
    RakNet::BitStream::ReverseBytes(v6, (unsigned __int8 *)v8, (unsigned __int8 *)byte_4, v5);
  }
  return RakNet::BitStream::WriteBits(a1, v4, 0x20u, 1);
}


// ===== _ZN6RakNet9BitStream4ReadIhEEbRT_ @ 0x328f6c =====
int __fastcall RakNet::BitStream::Read<unsigned char>(RakNet::BitStream *a1, unsigned __int8 *a2)
{
  return RakNet::BitStream::ReadBits(a1, a2, 8u, 1);
}


// ===== _ZN6RakNet9BitStream4ReadINS_13SystemAddressEEEbRT_ @ 0x328f74 =====
int __fastcall RakNet::BitStream::Read<RakNet::SystemAddress>(RakNet::BitStream *a1, int a2, int a3)
{
  int result; // r0
  unsigned __int8 v6; // [sp+3h] [bp-9h] BYREF
  unsigned __int8 s[4]; // [sp+4h] [bp-8h] BYREF
  int v8; // [sp+8h] [bp-4h]

  v6 = HIBYTE(a1);
  *(_DWORD *)s = a2;
  v8 = a3;
  RakNet::BitStream::Read<unsigned char>(a1, &v6);
  if ( v6 != 4 )
    return 0;
  *(_WORD *)a2 = 2;
  RakNet::BitStream::ReadBits(a1, s, 0x20u, 1);
  *(_DWORD *)(a2 + 4) = ~*(_DWORD *)s;
  result = RakNet::BitStream::ReadBits(a1, (unsigned __int8 *)(a2 + 2), 0x10u, 1);
  *(_WORD *)(a2 + 16) = __rev16(*(unsigned __int16 *)(a2 + 2));
  return result;
}


// ===== _ZN6RakNet9BitStream4ReadIyEEbRT_ @ 0x328fbc =====
int __fastcall RakNet::BitStream::Read<unsigned long long>(RakNet::BitStream *a1, unsigned __int8 *a2)
{
  int result; // r0
  unsigned int v5; // r3
  unsigned __int8 s[8]; // [sp+4h] [bp-10h] BYREF

  if ( !RakNet::BitStream::DoEndianSwap(a1) )
    return RakNet::BitStream::ReadBits(a1, a2, 0x40u, 1);
  result = RakNet::BitStream::ReadBits(a1, s, 0x40u, 1);
  if ( result )
  {
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, a2, (unsigned __int8 *)byte_8, v5);
    return 1;
  }
  return result;
}


// ===== _ZN6RakNet9BitStream4ReadINS_10RakNetGUIDEEEbRT_ @ 0x329018 =====
// attributes: thunk
int __fastcall RakNet::BitStream::Read<RakNet::RakNetGUID>(RakNet::BitStream *a1, unsigned __int8 *a2)
{
  return RakNet::BitStream::Read<unsigned long long>(a1, a2);
}


// ===== _ZN6RakNet7RakPeer28ParseConnectionRequestPacketEPNS0_18RemoteSystemStructERKNS_13SystemAddressEPKci @ 0x32901c =====
void __fastcall RakNet::RakPeer::ParseConnectionRequestPacket(
        unsigned __int8 *a1,
        int a2,
        const RakNet::SystemAddress *a3,
        unsigned __int8 *src,
        size_t n)
{
  size_t v8; // r2
  unsigned int v9; // r3
  _DWORD *v10; // r8
  const unsigned __int8 *v11; // r0
  int v12; // r2
  int v13; // r3
  RakNet::AddressOrGUID *v14; // r0
  __suseconds_t v15; // r1
  int v16; // r2
  unsigned __int64 TimeUS; // r0
  unsigned int v18; // [sp+28h] [bp-284h]
  int v19; // [sp+2Ch] [bp-280h]
  unsigned __int8 v20; // [sp+36h] [bp-276h] BYREF
  unsigned __int8 v21; // [sp+37h] [bp-275h] BYREF
  __int64 v22; // [sp+38h] [bp-274h] BYREF
  unsigned __int8 v23[16]; // [sp+40h] [bp-26Ch] BYREF
  _BYTE v24[44]; // [sp+50h] [bp-25Ch] BYREF
  _BYTE v25[8]; // [sp+7Ch] [bp-230h] BYREF
  int v26; // [sp+84h] [bp-228h]
  int v27; // [sp+88h] [bp-224h]
  _DWORD v28[69]; // [sp+190h] [bp-11Ch] BYREF

  RakNet::BitStream::BitStream((RakNet::BitStream *)v25, src, n, 0);
  RakNet::BitStream::IgnoreBytes((RakNet::BitStream *)v25, 1u);
  RakNet::RakNetGUID::RakNetGUID((int)v23);
  RakNet::BitStream::Read<RakNet::RakNetGUID>((RakNet::BitStream *)v25, v23);
  RakNet::BitStream::Read<unsigned long long>((RakNet::BitStream *)v25, (unsigned __int8 *)&v22);
  RakNet::BitStream::Read<unsigned char>((RakNet::BitStream *)v25, &v20);
  v8 = a1[560];
  v9 = (unsigned int)(v26 + 7) >> 3;
  v10 = (_DWORD *)(a2 + 4608);
  if ( v8 == n - v9 && !memcmp((const void *)(v27 + v9), a1 + 304, v8) )
  {
    *v10 = 5;
    RakNet::RakPeer::OnConnectionRequest((int)a1, a2, v22);
  }
  else
  {
    RakNet::BitStream::BitStream((int)v28);
    v21 = 24;
    RakNet::BitStream::Write<unsigned char>((RakNet::BitStream *)v28, &v21);
    v11 = (const unsigned __int8 *)(*(int (__fastcall **)(unsigned __int8 *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)a1 + 204))(
                                     a1,
                                     dword_FA5F68[0],
                                     dword_FA5F68[1],
                                     unk_FA5F70,
                                     unk_FA5F74,
                                     unk_FA5F78);
    RakNet::BitStream::Write<unsigned long long>((RakNet::BitStream *)v28, v11, v12, v13);
    v19 = v28[3];
    v18 = (unsigned int)(v28[0] + 7) >> 3;
    v14 = RakNet::AddressOrGUID::AddressOrGUID((RakNet::AddressOrGUID *)v24, a3);
    TimeUS = RakNet::GetTimeUS((__time_t)v14, v15, v16);
    RakNet::RakPeer::SendImmediate((int)a1, v19, v18, 0, 2, 0, (int)v24, 0, 0, TimeUS, 0);
    *v10 = 2;
    RakNet::BitStream::~BitStream((RakNet::BitStream *)v28);
  }
  RakNet::BitStream::~BitStream((RakNet::BitStream *)v25);
}


// ===== _ZN6RakNet7RakPeer7ReceiveEv @ 0x3291e4 =====
const RakNet::SystemAddress *__fastcall RakNet::RakPeer::Receive(RakNet::RakPeer *this)
{
  unsigned int i; // r5
  int v3; // r3
  int v4; // r1
  int v5; // r3
  int v6; // r3
  int v7; // r3
  const RakNet::SystemAddress *v8; // r5
  int v10; // r0
  unsigned int j; // r5
  int v12; // r0
  _BYTE *v13; // r1
  unsigned int v14; // r6
  int v15; // r0
  int v16; // r0
  const RakNet::SystemAddress *v17; // r1
  unsigned int k; // r6
  int v19; // r0
  int v20; // r0

  if ( (*(int (__fastcall **)(RakNet::RakPeer *))(*(_DWORD *)this + 64))(this) )
  {
    for ( i = 0; i < *((_DWORD *)this + 162); ++i )
    {
      v10 = *(_DWORD *)(*((_DWORD *)this + 161) + 4 * i);
      (*(void (__fastcall **)(int))(*(_DWORD *)v10 + 16))(v10);
    }
    for ( j = 0; j < *((_DWORD *)this + 165); ++j )
    {
      v12 = *(_DWORD *)(*((_DWORD *)this + 164) + 4 * j);
      (*(void (__fastcall **)(int))(*(_DWORD *)v12 + 16))(v12);
    }
    while ( 1 )
    {
LABEL_3:
      RakNet::SimpleMutex::Lock((pthread_mutex_t *)((char *)this + 1204));
      v3 = *((_DWORD *)this + 303);
      if ( v3 == *((_DWORD *)this + 304) )
      {
        v8 = 0;
      }
      else
      {
        v4 = *((_DWORD *)this + 305);
        v5 = v3 + 1;
        *((_DWORD *)this + 303) = v5;
        if ( v5 == v4 )
          *((_DWORD *)this + 303) = 0;
        v6 = *((_DWORD *)this + 303);
        v7 = v6 ? v6 + 0x40000000 : v4 + 0x40000000;
        v8 = *(const RakNet::SystemAddress **)(*((_DWORD *)this + 302) + 4 * (v7 - 1));
      }
      RakNet::SimpleMutex::Unlock((pthread_mutex_t *)((char *)this + 1204));
      if ( !v8 )
        break;
      if ( *((_DWORD *)v8 + 10) > 8u )
      {
        v13 = (_BYTE *)*((_DWORD *)v8 + 12);
        if ( *v13 == 27 )
          RakNet::RakPeer::ShiftIncomingTimestamp(this, v13 + 1, v8);
      }
      v14 = 0;
      RakNet::RakPeer::CallPluginCallbacks((int)this, (_DWORD *)this + 161, (int)v8);
      RakNet::RakPeer::CallPluginCallbacks((int)this, (_DWORD *)this + 164, (int)v8);
      while ( v14 < *((_DWORD *)this + 162) )
      {
        v15 = *(_DWORD *)(*((_DWORD *)this + 161) + 4 * v14);
        v16 = (*(int (__fastcall **)(int, const RakNet::SystemAddress *))(*(_DWORD *)v15 + 20))(v15, v8);
        if ( !v16 )
        {
          v17 = v8;
          v8 = 0;
          (*(void (__fastcall **)(RakNet::RakPeer *, const RakNet::SystemAddress *))(*(_DWORD *)this + 100))(this, v17);
          break;
        }
        if ( v16 == 2 )
        {
          v8 = 0;
          break;
        }
        ++v14;
      }
      for ( k = 0; k < *((_DWORD *)this + 165); ++k )
      {
        v19 = *(_DWORD *)(*((_DWORD *)this + 164) + 4 * k);
        v20 = (*(int (__fastcall **)(int, const RakNet::SystemAddress *))(*(_DWORD *)v19 + 20))(v19, v8);
        if ( !v20 )
        {
          (*(void (__fastcall **)(RakNet::RakPeer *, const RakNet::SystemAddress *))(*(_DWORD *)this + 100))(this, v8);
          goto LABEL_3;
        }
        if ( v20 == 2 )
          goto LABEL_3;
      }
      if ( v8 )
        return v8;
    }
  }
  return 0;
}


// ===== _ZN6RakNet7RakPeer11AllocPacketEjPKcj @ 0x32942c =====
int __fastcall RakNet::RakPeer::AllocPacket(RakNet::RakPeer *this, unsigned int a2, const char *a3, int a4)
{
  pthread_mutex_t *v4; // r9
  int v9; // r4
  int v10; // r0

  v4 = (pthread_mutex_t *)((char *)this + 1180);
  RakNet::SimpleMutex::Lock((pthread_mutex_t *)((char *)this + 1180));
  v9 = DataStructures::MemoryPool<RakNet::Packet>::Allocate((int *)this + 296, (int)a3, a4);
  RakNet::SimpleMutex::Unlock(v4);
  if ( v9 )
  {
    RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)v9);
    RakNet::RakNetGUID::RakNetGUID(v9 + 24);
  }
  v10 = rakMalloc_Ex(a2, a3, a4);
  *(_BYTE *)(v9 + 52) = 1;
  *(_DWORD *)(v9 + 40) = a2;
  *(_DWORD *)(v9 + 44) = 8 * a2;
  *(_QWORD *)(v9 + 24) = *(_QWORD *)&dword_FA5F80;
  *(_WORD *)(v9 + 32) = word_FA5F88;
  *(_BYTE *)(v9 + 53) = 0;
  *(_DWORD *)(v9 + 48) = v10;
  return v9;
}


// ===== _ZN6RakNet7RakPeer12SendLoopbackEPKci @ 0x3294b4 =====
RakNet::RakPeer *__fastcall RakNet::RakPeer::SendLoopback(RakNet::RakPeer *this, const char *a2, signed int a3)
{
  int v4; // r4
  int v6; // r5
  _BYTE v7[20]; // [sp+0h] [bp-18h] BYREF

  v4 = (int)this;
  if ( a2 )
  {
    if ( a3 >= 0 )
    {
      v6 = RakNet::RakPeer::AllocPacket(
             this,
             a3,
             "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/RakPeer.cpp",
             1193);
      memcpy(*(void **)(v6 + 48), a2, a3);
      RakNet::RakPeer::GetLoopbackAddress((RakNet::RakPeer *)v7, v4);
      RakNet::SystemAddress::operator=(v6, (int)v7);
      *(_QWORD *)(v6 + 24) = *(_QWORD *)(v4 + 880);
      *(_WORD *)(v6 + 32) = *(_WORD *)(v4 + 888);
      return (RakNet::RakPeer *)(*(int (__fastcall **)(int, int, _DWORD))(*(_DWORD *)v4 + 272))(v4, v6, 0);
    }
  }
  return this;
}


// ===== _ZN6RakNet7RakPeer14AllocatePacketEj @ 0x329540 =====
int __fastcall RakNet::RakPeer::AllocatePacket(RakNet::RakPeer *this, unsigned int a2)
{
  return RakNet::RakPeer::AllocPacket(
           this,
           a2,
           "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/RakPeer.cpp",
           2562);
}


// ===== _ZN6RakNet7RakPeer11AllocPacketEjPhPKcj @ 0x329550 =====
int __fastcall RakNet::RakPeer::AllocPacket(
        RakNet::RakPeer *this,
        unsigned int a2,
        unsigned __int8 *a3,
        const char *a4,
        unsigned int a5)
{
  pthread_mutex_t *v5; // r6
  int v10; // r4
  __int64 v12; // r2

  v5 = (pthread_mutex_t *)((char *)this + 1180);
  RakNet::SimpleMutex::Lock((pthread_mutex_t *)((char *)this + 1180));
  v10 = DataStructures::MemoryPool<RakNet::Packet>::Allocate((int *)this + 296, (int)a4, a5);
  RakNet::SimpleMutex::Unlock(v5);
  if ( v10 )
  {
    RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)v10);
    RakNet::RakNetGUID::RakNetGUID(v10 + 24);
  }
  *(_BYTE *)(v10 + 52) = 1;
  *(_DWORD *)(v10 + 40) = a2;
  *(_DWORD *)(v10 + 48) = a3;
  v12 = *(_QWORD *)&dword_FA5F80;
  *(_DWORD *)(v10 + 44) = 8 * a2;
  *(_QWORD *)(v10 + 24) = v12;
  *(_WORD *)(v10 + 32) = word_FA5F88;
  *(_BYTE *)(v10 + 53) = 0;
  return v10;
}


// ===== _ZN6RakNet14RakNetSmartPtrINS_12RakNetSocketEED2Ev @ 0x3295e0 =====
// Alternative name is '_ZN6RakNet14RakNetSmartPtrINS_12RakNetSocketEED1Ev'
int __fastcall RakNet::RakNetSmartPtr<RakNet::RakNetSocket>::~RakNetSmartPtr(int a1)
{
  int *v2; // r3
  int v3; // r2
  void *v4; // r0

  v2 = *(int **)(a1 + 4);
  if ( v2 )
  {
    v3 = *v2 - 1;
    *v2 = v3;
    if ( !v3 )
    {
      sub_3271B8(*(RakNet::RakNetSocket **)a1);
      v4 = *(void **)(a1 + 4);
      if ( v4 )
        operator delete(v4);
    }
  }
  return a1;
}


// ===== _ZN6RakNet7RakPeer17GetMyBoundAddressEi @ 0x32963c =====
RakNet::RakPeer *__fastcall RakNet::RakPeer::GetMyBoundAddress(RakNet::RakPeer *this, int a2, int a3)
{
  int v5; // r5
  RakNet::RakPeer *v6; // r4
  _DWORD *v7; // r5
  int v8; // r1
  int v9; // r2
  int v10; // r3
  int v12; // [sp+4h] [bp+0h] BYREF
  int v13; // [sp+8h] [bp+4h]
  int v14; // [sp+Ch] [bp+8h]

  v14 = 0;
  v12 = 0;
  v13 = 0;
  (*(void (__fastcall **)(int, int *))(*(_DWORD *)a2 + 288))(a2, &v12);
  if ( v13 )
  {
    v5 = *(_DWORD *)(v12 + 8 * a3);
    v6 = this;
    v7 = (_DWORD *)(v5 + 8);
  }
  else
  {
    v6 = this;
    v7 = dword_FA5F68;
  }
  v8 = v7[1];
  v9 = v7[2];
  v10 = v7[3];
  *(_DWORD *)v6 = *v7;
  *((_DWORD *)v6 + 1) = v8;
  *((_DWORD *)v6 + 2) = v9;
  *((_DWORD *)v6 + 3) = v10;
  *((_DWORD *)v6 + 4) = v7[4];
  DataStructures::List<RakNet::RakNetSmartPtr<RakNet::RakNetSocket>>::~List(&v12);
  return this;
}


// ===== _ZN6RakNet7RakPeer14ReleaseSocketsERN14DataStructures4ListINS_14RakNetSmartPtrINS_12RakNetSocketEEEEE @ 0x3296a0 =====
void __fastcall RakNet::RakPeer::ReleaseSockets(int a1, int *a2)
{
  sub_329688(a2);
}


// ===== _ZN6RakNet14RakNetSmartPtrINS_12RakNetSocketEEC2ERKS2_ @ 0x3297a6 =====
// Alternative name is '_ZN6RakNet14RakNetSmartPtrINS_12RakNetSocketEEC1ERKS2_'
_DWORD *__fastcall RakNet::RakNetSmartPtr<RakNet::RakNetSocket>::RakNetSmartPtr(_DWORD *result, _DWORD *a2)
{
  _DWORD *v2; // r3

  *result = *a2;
  v2 = (_DWORD *)a2[1];
  result[1] = v2;
  if ( v2 )
    ++*v2;
  return result;
}


// ===== _ZN6RakNet14RakNetSmartPtrINS_12RakNetSocketEE7SetNullEv @ 0x3297b8 =====
void __fastcall RakNet::RakNetSmartPtr<RakNet::RakNetSocket>::SetNull(int a1)
{
  int *v2; // r3
  int v3; // r2
  void *v4; // r0

  v2 = *(int **)(a1 + 4);
  if ( v2 )
  {
    v3 = *v2 - 1;
    *v2 = v3;
    if ( !v3 )
    {
      sub_3271B8(*(RakNet::RakNetSocket **)a1);
      v4 = *(void **)(a1 + 4);
      if ( v4 )
        operator delete(v4);
    }
  }
  *(_DWORD *)a1 = 0;
  *(_DWORD *)(a1 + 4) = 0;
}


// ===== _ZN6RakNet7RakPeer15DerefAllSocketsEv @ 0x3297de =====
void __fastcall RakNet::RakPeer::DerefAllSockets(RakNet::RakPeer *this)
{
  unsigned int i; // r4
  int v3; // r0

  for ( i = 0; i < *((_DWORD *)this + 209); ++i )
  {
    v3 = *((_DWORD *)this + 208) + 8 * i;
    RakNet::RakNetSmartPtr<RakNet::RakNetSocket>::SetNull(v3);
  }
  sub_329688((int *)this + 208);
}


// ===== _ZN6RakNet7RakPeer20GetReceiveBufferSizeEv @ 0x329818 =====
unsigned int __fastcall RakNet::RakPeer::GetReceiveBufferSize(RakNet::RakPeer *this)
{
  pthread_mutex_t *v1; // r4
  unsigned int v3; // r5

  v1 = (pthread_mutex_t *)((char *)this + 1204);
  RakNet::SimpleMutex::Lock((pthread_mutex_t *)((char *)this + 1204));
  v3 = DataStructures::Queue<RakNet::Packet *>::Size((_DWORD *)this + 302);
  RakNet::SimpleMutex::Unlock(v1);
  return v3;
}


// ===== _ZN6RakNet7RakPeer16DeallocatePacketEPNS_6PacketE @ 0x3299b4 =====
int __fastcall RakNet::RakPeer::DeallocatePacket(int this, Packet *a2)
{
  int v2; // r5

  v2 = this;
  if ( a2 )
  {
    if ( *((_BYTE *)a2 + 52) )
    {
      rakFree_Ex(
        *((_DWORD *)a2 + 12),
        "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/RakPeer.cpp",
        1417);
      RakNet::SimpleMutex::Lock((pthread_mutex_t *)(v2 + 1180));
      DataStructures::MemoryPool<RakNet::Packet>::Release(
        (_DWORD *)(v2 + 1184),
        (int)a2,
        (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/RakPeer.cpp",
        1420);
      return RakNet::SimpleMutex::Unlock((pthread_mutex_t *)(v2 + 1180));
    }
    else
    {
      return rakFree_Ex(
               a2,
               "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/r"
               "aknet/RakPeer.cpp",
               1425);
    }
  }
  return this;
}


// ===== _ZN6RakNet7RakPeer18GetConnectionStateENS_13AddressOrGUIDE @ 0x329a48 =====
int __fastcall RakNet::RakPeer::GetConnectionState(int a1, int a2)
{
  _DWORD *v2; // r4
  unsigned int v5; // r7
  int *v6; // r0
  int result; // r0
  int IndexFromSystemAddress; // r0
  int v9; // r2

  v2 = (_DWORD *)(a2 + 16);
  if ( RakNet::SystemAddress::operator!=(a2 + 16, (int)dword_FA5F68) )
  {
    v5 = 0;
    RakNet::SimpleMutex::Lock((pthread_mutex_t *)(a1 + 684));
    while ( v5 < DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *>::Size((_DWORD *)(a1 + 668)) )
    {
      v6 = (int *)DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *>::operator[]((int *)(a1 + 668), v5);
      if ( RakNet::SystemAddress::operator==(*v6, (int)v2) )
      {
        RakNet::SimpleMutex::Unlock((pthread_mutex_t *)(a1 + 684));
        return 0;
      }
      ++v5;
    }
    RakNet::SimpleMutex::Unlock((pthread_mutex_t *)(a1 + 684));
  }
  if ( RakNet::SystemAddress::operator!=((int)v2, (int)dword_FA5F68) )
    IndexFromSystemAddress = RakNet::RakPeer::GetIndexFromSystemAddress(
                               a1,
                               *v2,
                               v2[1],
                               v2[2],
                               *(_DWORD *)(a2 + 28),
                               *(_DWORD *)(a2 + 32),
                               0);
  else
    IndexFromSystemAddress = RakNet::RakPeer::GetIndexFromGuid(a1, *(_QWORD *)a2, *(_DWORD *)(a2 + 8));
  if ( IndexFromSystemAddress == -1 )
    return 6;
  v9 = *(_DWORD *)(a1 + 564) + 4616 * IndexFromSystemAddress;
  if ( !*(_BYTE *)v9 )
    return 5;
  switch ( *(_DWORD *)(v9 + 4608) )
  {
    case 1:
    case 3:
      result = 3;
      break;
    case 2:
      result = 4;
      break;
    case 4:
    case 5:
    case 6:
      result = 1;
      break;
    case 7:
      result = 2;
      break;
    default:
      return 6;
  }
  return result;
}


// ===== _ZN6RakNet7RakPeer23CancelConnectionAttemptENS_13SystemAddressE @ 0x329b84 =====
int RakNet::RakPeer::CancelConnectionAttempt(int a1, ...)
{
  pthread_mutex_t *v1; // r7
  int *v2; // r5
  unsigned int i; // r4
  int *v4; // r0
  void **v5; // r0
  va_list va; // [sp+1Ch] [bp-Ch] BYREF

  va_start(va, a1);
  v1 = (pthread_mutex_t *)(a1 + 684);
  v2 = (int *)(a1 + 668);
  RakNet::SimpleMutex::Lock((pthread_mutex_t *)(a1 + 684));
  for ( i = 0; i < DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *>::Size(v2); ++i )
  {
    v4 = (int *)DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *>::operator[](v2, i);
    if ( RakNet::SystemAddress::operator==(*v4, (int)va) )
    {
      v5 = (void **)DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *>::operator[](v2, i);
      sub_3296A6(*v5);
      DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *>::RemoveAtIndex(v2, i);
      return RakNet::SimpleMutex::Unlock(v1);
    }
  }
  return RakNet::SimpleMutex::Unlock(v1);
}


// ===== _ZN6RakNet7RakPeer17RemoveFromBanListEPKc @ 0x329c0c =====
void __fastcall RakNet::RakPeer::RemoveFromBanList(RakNet::RakPeer *this, const char *s)
{
  int v4; // r6
  int v5; // r11
  int v6; // r8
  const char **v7; // r4

  if ( s && *s && strlen(s) <= 0xF )
  {
    v4 = 0;
    RakNet::SimpleMutex::Lock((pthread_mutex_t *)((char *)this + 628));
    v5 = *((_DWORD *)this + 159);
    while ( v4 != v5 )
    {
      v6 = *((_DWORD *)this + 158);
      v7 = *(const char ***)(v6 + 4 * v4);
      if ( !strcmp(s, *v7) )
      {
        *(_DWORD *)(v6 + 4 * v4) = *(_DWORD *)(v6 + 4 * (v5 - 1));
        DataStructures::List<RakNet::RakPeer::BanStruct *>::RemoveAtIndex(
          (_DWORD *)this + 158,
          *((_DWORD *)this + 159) - 1);
        goto LABEL_10;
      }
      ++v4;
    }
    v7 = 0;
LABEL_10:
    RakNet::SimpleMutex::Unlock((pthread_mutex_t *)((char *)this + 628));
    if ( v7 )
    {
      rakFree_Ex(
        *v7,
        "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/RakPeer.cpp",
        1732);
      operator delete(v7);
    }
  }
}


// ===== _ZN6RakNet7RakPeer8IsBannedEPKc @ 0x329cb8 =====
RakNet *__fastcall RakNet::RakPeer::IsBanned(RakNet::RakPeer *this, const char *s)
{
  RakNet *result; // r0
  __suseconds_t v5; // r1
  int v6; // r2
  unsigned int v7; // r6
  unsigned int TimeMS; // r11
  _DWORD *v9; // r12
  unsigned int v10; // r2
  int v11; // r3
  _DWORD *v12; // r7
  unsigned int v13; // r1
  int i; // r3
  int v15; // r2
  _DWORD *v16; // [sp+4h] [bp-8h]

  if ( s )
  {
    result = (RakNet *)*(unsigned __int8 *)s;
    if ( !*s )
      return result;
    if ( strlen(s) <= 0xF )
    {
      result = (RakNet *)*((_DWORD *)this + 159);
      if ( !result )
        return result;
      v7 = 0;
      TimeMS = RakNet::GetTimeMS(result, v5, v6);
      RakNet::SimpleMutex::Lock((pthread_mutex_t *)((char *)this + 628));
      v9 = (_DWORD *)((char *)this + 632);
      while ( 1 )
      {
        v10 = *((_DWORD *)this + 159);
        if ( v7 >= v10 )
          break;
        v11 = *((_DWORD *)this + 158);
        v12 = *(_DWORD **)(v11 + 4 * v7);
        v13 = v12[1];
        if ( v13 && v13 < TimeMS )
        {
          *(_DWORD *)(v11 + 4 * v7) = *(_DWORD *)(v11 + 4 * (v10 - 1));
          v16 = v9;
          DataStructures::List<RakNet::RakPeer::BanStruct *>::RemoveAtIndex(v9, *((_DWORD *)this + 159) - 1);
          rakFree_Ex(
            *v12,
            "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/RakPeer.cpp",
            1801);
          operator delete(v12);
          v9 = v16;
        }
        else
        {
          for ( i = 0; ; ++i )
          {
            v15 = *(unsigned __int8 *)(*v12 + i);
            if ( v15 != (unsigned __int8)s[i] )
              break;
            if ( !*(_BYTE *)(*v12 + i) )
              goto LABEL_16;
          }
          if ( v15 == 42 && s[i] )
          {
LABEL_16:
            RakNet::SimpleMutex::Unlock((pthread_mutex_t *)((char *)this + 628));
            return (RakNet *)(&dword_0 + 1);
          }
          ++v7;
        }
      }
      RakNet::SimpleMutex::Unlock((pthread_mutex_t *)((char *)this + 628));
    }
  }
  return 0;
}


// ===== _ZN6RakNet7RakPeer12DetachPluginEPNS_16PluginInterface2E @ 0x329db4 =====
_DWORD *__fastcall RakNet::RakPeer::DetachPlugin(_DWORD *this, RakNet::PluginInterface2 *a2, int a3)
{
  _DWORD *v3; // r4
  int IndexOf; // r0
  int v6; // r0
  _DWORD v7[2]; // [sp+4h] [bp-8h] BYREF

  v7[1] = a3;
  v3 = this;
  v7[0] = a2;
  if ( a2 )
  {
    if ( (*(int (__fastcall **)(RakNet::PluginInterface2 *))(*(_DWORD *)a2 + 44))(a2) )
    {
      IndexOf = DataStructures::List<RakNet::PluginInterface2 *>::GetIndexOf(v3 + 164, v7);
      if ( IndexOf != -1 )
        *(_DWORD *)(v3[164] + 4 * IndexOf) = *(_DWORD *)(v3[164] + 4 * --v3[165]);
    }
    else
    {
      v6 = DataStructures::List<RakNet::PluginInterface2 *>::GetIndexOf(v3 + 161, v7);
      if ( v6 != -1 )
        *(_DWORD *)(v3[161] + 4 * v6) = *(_DWORD *)(v3[161] + 4 * --v3[162]);
    }
    (*(void (__fastcall **)(RakNet::PluginInterface2 *))(*(_DWORD *)a2 + 12))(a2);
    return (_DWORD *)RakNet::PluginInterface2::SetRakPeerInterface(a2, 0);
  }
  return this;
}


// ===== _ZN6RakNet7RakPeer12AttachPluginEPNS_16PluginInterface2E @ 0x329e94 =====
unsigned int __fastcall RakNet::RakPeer::AttachPlugin(RakNet::RakPeer *this, RakNet::PluginInterface2 *a2)
{
  unsigned int result; // r0
  char *v4; // r0
  RakNet::PluginInterface2 *v5; // [sp+4h] [bp-4h] BYREF

  v5 = a2;
  if ( (*(int (__fastcall **)(RakNet::PluginInterface2 *))(*(_DWORD *)a2 + 44))(a2) )
  {
    result = DataStructures::List<RakNet::PluginInterface2 *>::GetIndexOf((_DWORD *)this + 164, &v5) + 1;
    if ( result )
      return result;
    RakNet::PluginInterface2::SetRakPeerInterface(v5, this);
    (*(void (__fastcall **)(RakNet::PluginInterface2 *))(*(_DWORD *)v5 + 8))(v5);
    v4 = (char *)this + 656;
  }
  else
  {
    result = DataStructures::List<RakNet::PluginInterface2 *>::GetIndexOf((_DWORD *)this + 161, &v5) + 1;
    if ( result )
      return result;
    RakNet::PluginInterface2::SetRakPeerInterface(v5, this);
    (*(void (__fastcall **)(RakNet::PluginInterface2 *))(*(_DWORD *)v5 + 8))(v5);
    v4 = (char *)this + 644;
  }
  return DataStructures::List<RakNet::PluginInterface2 *>::Insert((unsigned int)v4, &v5);
}


// ===== _ZN6RakNet7RakPeer19AddPacketToProducerEPNS_6PacketE @ 0x329fa4 =====
int __fastcall RakNet::RakPeer::AddPacketToProducer(RakNet::RakPeer *this, Packet *a2)
{
  pthread_mutex_t *v2; // r5
  Packet *v5; // [sp+4h] [bp-4h] BYREF

  v2 = (pthread_mutex_t *)((char *)this + 1204);
  v5 = a2;
  RakNet::SimpleMutex::Lock((pthread_mutex_t *)((char *)this + 1204));
  DataStructures::Queue<RakNet::Packet *>::Push((_DWORD *)this + 302, &v5);
  return RakNet::SimpleMutex::Unlock(v2);
}


// ===== _ZN6RakNet7RakPeer14PushBackPacketEPNS_6PacketEb @ 0x329fd8 =====
int __fastcall RakNet::RakPeer::PushBackPacket(int this, Packet *a2, int a3)
{
  int v3; // r4
  unsigned int i; // r5
  int v6; // lr
  unsigned int j; // r5
  int v8; // lr
  _DWORD *v9; // r0
  unsigned int v10; // r0
  unsigned int k; // r3
  int v12; // r5
  unsigned int v13; // r1
  unsigned int v14; // r2
  unsigned int v15; // r5
  unsigned int v16; // r2
  unsigned int v17; // r3
  _DWORD v18[2]; // [sp+14h] [bp-8h] BYREF

  v3 = this;
  v18[0] = a2;
  if ( a2 )
  {
    for ( i = 0; i < *(_DWORD *)(v3 + 648); ++i )
    {
      v6 = *(_DWORD *)(*(_DWORD *)(v3 + 644) + 4 * i);
      (*(void (__fastcall **)(int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v6 + 68))(
        v6,
        *(_DWORD *)(v18[0] + 48),
        *(_DWORD *)(v18[0] + 44),
        *(_DWORD *)v18[0],
        *(_DWORD *)(v18[0] + 4),
        *(_DWORD *)(v18[0] + 8),
        *(_DWORD *)(v18[0] + 12),
        *(_DWORD *)(v18[0] + 16));
    }
    for ( j = 0; j < *(_DWORD *)(v3 + 660); ++j )
    {
      v8 = *(_DWORD *)(*(_DWORD *)(v3 + 656) + 4 * j);
      (*(void (__fastcall **)(int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v8 + 68))(
        v8,
        *(_DWORD *)(v18[0] + 48),
        *(_DWORD *)(v18[0] + 44),
        *(_DWORD *)v18[0],
        *(_DWORD *)(v18[0] + 4),
        *(_DWORD *)(v18[0] + 8),
        *(_DWORD *)(v18[0] + 12),
        *(_DWORD *)(v18[0] + 16));
    }
    RakNet::SimpleMutex::Lock((pthread_mutex_t *)(v3 + 1204));
    v9 = (_DWORD *)(v3 + 1208);
    if ( a3 )
    {
      DataStructures::Queue<RakNet::Packet *>::Push(v9, v18);
      v10 = DataStructures::Queue<RakNet::Packet *>::Size((_DWORD *)(v3 + 1208));
      if ( v10 != 1 )
      {
        for ( k = v10 - 2; ; --k )
        {
          v12 = *(_DWORD *)(v3 + 1212);
          v13 = *(_DWORD *)(v3 + 1220);
          v14 = v12 + 1 + k;
          if ( v14 >= v13 )
            v14 -= v13;
          v15 = v12 + k;
          if ( v15 >= v13 )
            v15 -= v13;
          *(_DWORD *)(*(_DWORD *)(v3 + 1208) + 4 * v14) = *(_DWORD *)(*(_DWORD *)(v3 + 1208) + 4 * v15);
          if ( !k )
            break;
        }
        v16 = *(_DWORD *)(v3 + 1220);
        v17 = *(_DWORD *)(v3 + 1212);
        if ( v17 >= v16 )
          v17 -= v16;
        *(_DWORD *)(*(_DWORD *)(v3 + 1208) + 4 * v17) = v18[0];
      }
    }
    else
    {
      DataStructures::Queue<RakNet::Packet *>::Push(v9, v18);
    }
    return RakNet::SimpleMutex::Unlock((pthread_mutex_t *)(v3 + 1204));
  }
  return this;
}


// ===== _ZN6RakNet7RakPeer21SendConnectionRequestEPKctS2_iPNS_9PublicKeyEjjjjj @ 0x32a260 =====
int __fastcall RakNet::RakPeer::SendConnectionRequest(
        int a1,
        RakNet *a2,
        unsigned int a3,
        const void *a4,
        size_t n,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11)
{
  int IPVersion; // r0
  _BYTE *RemoteSystemFromSystemAddress; // r11
  int result; // r0
  int v18; // r6
  RakNet *v19; // r0
  __suseconds_t v20; // r1
  int v21; // r2
  pthread_mutex_t *v22; // r6
  int *v23; // r5
  char *v24; // r0
  _DWORD *v25; // r3
  int *v26; // r0
  _DWORD *v27; // [sp+14h] [bp-20h] BYREF
  _DWORD v28[5]; // [sp+18h] [bp-1Ch] BYREF

  RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)v28);
  IPVersion = RakNet::SystemAddress::GetIPVersion((RakNet::SystemAddress *)(*(_DWORD *)(*(_DWORD *)(a1 + 832) + 8 * a7)
                                                                          + 8));
  if ( !RakNet::SystemAddress::FromStringExplicitPort((RakNet::SystemAddress *)v28, a2, a3, IPVersion) )
    return 2;
  RemoteSystemFromSystemAddress = RakNet::RakPeer::GetRemoteSystemFromSystemAddress(
                                    a1,
                                    v28[0],
                                    v28[1],
                                    v28[2],
                                    v28[3],
                                    v28[4],
                                    0,
                                    1);
  result = 3;
  if ( !RemoteSystemFromSystemAddress )
  {
    v18 = operator new(0x150u);
    RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)v18);
    *(_DWORD *)(v18 + 324) = 0;
    *(_DWORD *)(v18 + 328) = 0;
    v27 = (_DWORD *)v18;
    v19 = (RakNet *)RakNet::SystemAddress::operator=(v18, (int)v28);
    *(_QWORD *)(v18 + 24) = (unsigned int)RakNet::GetTimeMS(v19, v20, v21);
    v22 = (pthread_mutex_t *)(a1 + 684);
    v23 = (int *)(a1 + 668);
    v24 = (char *)v27 + 42;
    v27[76] = a8;
    *(v24 - 10) = 0;
    *(_DWORD *)(v24 - 6) = 0;
    *(_DWORD *)(v24 + 266) = a9;
    *(_DWORD *)(v24 + 258) = a7;
    *(_DWORD *)(v24 + 290) = 1;
    *(_DWORD *)(v24 + 270) = a10;
    memcpy(v24, a4, n);
    v25 = v27;
    *((_BYTE *)v27 + 298) = n;
    v25[79] = a11;
    RakNet::SimpleMutex::Lock(v22);
    while ( (unsigned int)RemoteSystemFromSystemAddress < DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *>::Size(v23) )
    {
      v26 = (int *)DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *>::operator[](
                     v23,
                     (int)RemoteSystemFromSystemAddress);
      if ( RakNet::SystemAddress::operator==(*v26, (int)v28) )
      {
        RakNet::SimpleMutex::Unlock(v22);
        sub_3296A6(v27);
        return 4;
      }
      ++RemoteSystemFromSystemAddress;
    }
    DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *>::Push(v23, &v27);
    RakNet::SimpleMutex::Unlock(v22);
    return 0;
  }
  return result;
}


// ===== _ZN6RakNet7RakPeer7ConnectEPKctS2_iPNS_9PublicKeyEjjjj @ 0x32a3b0 =====
char *__fastcall RakNet::RakPeer::Connect(
        int a1,
        RakNet *a2,
        unsigned int a3,
        const void *a4,
        int a5,
        int a6,
        unsigned int a7,
        int a8,
        int a9,
        int a10)
{
  int v14; // r9
  int RakNetSocketFromUserConnectionSocketIndex; // r0
  size_t n; // r5

  if ( !a2 )
    return (char *)&dword_0 + 1;
  v14 = *(unsigned __int8 *)(a1 + 8);
  if ( *(_BYTE *)(a1 + 8) || a7 >= *(_DWORD *)(a1 + 836) )
    return (char *)&dword_0 + 1;
  RakNetSocketFromUserConnectionSocketIndex = RakNet::RakPeer::GetRakNetSocketFromUserConnectionSocketIndex(
                                                (RakNet::RakPeer *)a1,
                                                a7);
  n = a5;
  if ( a5 >= 255 )
    n = 255;
  if ( !a4 )
    n = 0;
  return (char *)RakNet::RakPeer::SendConnectionRequest(
                   a1,
                   a2,
                   a3,
                   a4,
                   n,
                   a6,
                   RakNetSocketFromUserConnectionSocketIndex,
                   v14,
                   a8,
                   a9,
                   a10);
}


// ===== _ZN6RakNet7RakPeer28ClearRequestedConnectionListEv @ 0x32a414 =====
int __fastcall RakNet::RakPeer::ClearRequestedConnectionList(RakNet::RakPeer *this)
{
  pthread_mutex_t *v1; // r6
  int v3; // r1
  int v4; // r3
  int v5; // r2
  int v6; // r3
  int v7; // r3
  unsigned int v8; // r4
  int v9; // r1
  void **v10; // r0
  int v12; // [sp+4h] [bp-18h] BYREF
  int v13[5]; // [sp+8h] [bp-14h] BYREF

  v1 = (pthread_mutex_t *)((char *)this + 684);
  memset(v13, 0, 16);
  RakNet::SimpleMutex::Lock((pthread_mutex_t *)((char *)this + 684));
  while ( DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *>::Size((_DWORD *)this + 167) )
  {
    v3 = *((_DWORD *)this + 170);
    v4 = *((_DWORD *)this + 168) + 1;
    *((_DWORD *)this + 168) = v4;
    v5 = *((_DWORD *)this + 167);
    if ( v4 == v3 )
      *((_DWORD *)this + 168) = 0;
    v6 = *((_DWORD *)this + 168);
    if ( v6 )
      v7 = v6 + 0x40000000;
    else
      v7 = v3 + 0x40000000;
    v12 = *(_DWORD *)(v5 + 4 * (v7 - 1));
    DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *>::Push(v13, &v12);
  }
  v8 = 0;
  RakNet::SimpleMutex::Unlock(v1);
  while ( v8 < DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *>::Size(v13) )
  {
    v9 = v8++;
    v10 = (void **)DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *>::operator[](v13, v9);
    sub_3296A6(*v10);
  }
  return DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *>::~Queue((int)v13);
}


// ===== _ZN6RakNet14RakNetSmartPtrINS_12RakNetSocketEEaSERKS2_ @ 0x32a4c0 =====
int __fastcall RakNet::RakNetSmartPtr<RakNet::RakNetSocket>::operator=(int a1, _DWORD *a2)
{
  int *v4; // r3
  int v5; // r2
  void *v6; // r0
  _DWORD *v7; // r3

  if ( (_DWORD *)a1 != a2 )
  {
    v4 = *(int **)(a1 + 4);
    if ( v4 )
    {
      v5 = *v4 - 1;
      *v4 = v5;
      if ( !v5 )
      {
        sub_3271B8(*(RakNet::RakNetSocket **)a1);
        v6 = *(void **)(a1 + 4);
        if ( v6 )
          operator delete(v6);
      }
    }
    *(_DWORD *)a1 = *a2;
    v7 = (_DWORD *)a2[1];
    *(_DWORD *)(a1 + 4) = v7;
    if ( v7 )
      ++*v7;
  }
  return a1;
}


// ===== _ZN6RakNet7RakPeer21SendConnectionRequestEPKctS2_iPNS_9PublicKeyEjjjjjNS_14RakNetSmartPtrINS_12RakNetSocketEEE @ 0x32a538 =====
int __fastcall RakNet::RakPeer::SendConnectionRequest(
        int a1,
        RakNet *a2,
        unsigned int a3,
        const void *a4,
        size_t n,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        _DWORD *a12)
{
  _BYTE *RemoteSystemFromSystemAddress; // r11
  int result; // r0
  int v18; // r6
  RakNet *v19; // r0
  __suseconds_t v20; // r1
  int v21; // r2
  pthread_mutex_t *v22; // r6
  int *v23; // r5
  char *v24; // r0
  char *v25; // r0
  int *v26; // r0
  _DWORD *v27; // [sp+14h] [bp-20h] BYREF
  _DWORD v28[5]; // [sp+18h] [bp-1Ch] BYREF

  RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)v28);
  RakNet::SystemAddress::FromStringExplicitPort((RakNet::SystemAddress *)v28, a2, a3, 0);
  RemoteSystemFromSystemAddress = RakNet::RakPeer::GetRemoteSystemFromSystemAddress(
                                    a1,
                                    v28[0],
                                    v28[1],
                                    v28[2],
                                    v28[3],
                                    v28[4],
                                    0,
                                    1);
  result = 3;
  if ( !RemoteSystemFromSystemAddress )
  {
    v18 = operator new(0x150u);
    RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)v18);
    *(_DWORD *)(v18 + 324) = 0;
    *(_DWORD *)(v18 + 328) = 0;
    v27 = (_DWORD *)v18;
    v19 = (RakNet *)RakNet::SystemAddress::operator=(v18, (int)v28);
    *(_QWORD *)(v18 + 24) = (unsigned int)RakNet::GetTimeMS(v19, v20, v21);
    v22 = (pthread_mutex_t *)(a1 + 684);
    v23 = (int *)(a1 + 668);
    v24 = (char *)v27 + 42;
    v27[76] = a8;
    *(v24 - 10) = 0;
    *(_DWORD *)(v24 - 6) = 0;
    *(_DWORD *)(v24 + 258) = a7;
    *(_DWORD *)(v24 + 290) = 1;
    *(_DWORD *)(v24 + 266) = a9;
    *(_DWORD *)(v24 + 270) = a10;
    memcpy(v24, a4, n);
    v25 = (char *)(v27 + 81);
    *((_BYTE *)v27 + 298) = n;
    *((_DWORD *)v25 - 2) = a11;
    RakNet::RakNetSmartPtr<RakNet::RakNetSocket>::operator=((int)v25, a12);
    RakNet::SimpleMutex::Lock(v22);
    while ( (unsigned int)RemoteSystemFromSystemAddress < DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *>::Size(v23) )
    {
      v26 = (int *)DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *>::operator[](
                     v23,
                     (int)RemoteSystemFromSystemAddress);
      if ( RakNet::SystemAddress::operator==(*v26, (int)v28) )
      {
        RakNet::SimpleMutex::Unlock(v22);
        sub_3296A6(v27);
        return 4;
      }
      ++RemoteSystemFromSystemAddress;
    }
    DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *>::Push(v23, &v27);
    RakNet::SimpleMutex::Unlock(v22);
    return 0;
  }
  return result;
}


// ===== _ZN6RakNet7RakPeer17ConnectWithSocketEPKctS2_iNS_14RakNetSmartPtrINS_12RakNetSocketEEEPNS_9PublicKeyEjjj @ 0x32a67c =====
int __fastcall RakNet::RakPeer::ConnectWithSocket(
        int a1,
        RakNet *a2,
        unsigned int a3,
        const void *a4,
        int a5,
        _DWORD *a6,
        int a7,
        int a8,
        int a9,
        int a10)
{
  int v14; // r9
  int v15; // r4
  size_t n; // r4
  _DWORD v18[2]; // [sp+20h] [bp-8h] BYREF

  if ( !a2 )
    return 1;
  v14 = *(unsigned __int8 *)(a1 + 8);
  if ( *(_BYTE *)(a1 + 8) || !*a6 )
    return 1;
  n = a5;
  RakNet::RakNetSmartPtr<RakNet::RakNetSocket>::RakNetSmartPtr(v18, a6);
  if ( a5 >= 255 )
    n = 255;
  if ( !a4 )
    n = 0;
  v15 = RakNet::RakPeer::SendConnectionRequest(a1, a2, a3, a4, n, a7, v14, v14, a8, a9, a10, v18);
  RakNet::RakNetSmartPtr<RakNet::RakNetSocket>::~RakNetSmartPtr((int)v18);
  return v15;
}


// ===== _ZN6RakNet7RakPeer23DereferenceRemoteSystemERKNS_13SystemAddressE @ 0x32a8d8 =====
unsigned int __fastcall RakNet::RakPeer::DereferenceRemoteSystem(
        RakNet::RakPeer *this,
        const RakNet::SystemAddress *a2)
{
  unsigned int result; // r0
  _DWORD *v5; // r6
  _DWORD *v6; // r4
  unsigned int v7; // r7
  int v8; // r3

  result = RakNet::RakPeer::RemoteSystemLookupHashIndex(this, a2);
  v5 = 0;
  v6 = *(_DWORD **)(*((_DWORD *)this + 144) + 4 * result);
  v7 = result;
  while ( v6 )
  {
    result = RakNet::SystemAddress::operator==(*((_DWORD *)this + 141) + 4616 * *v6 + 4, (int)a2);
    if ( result )
    {
      v8 = v6[1];
      if ( v5 )
        v5[1] = v8;
      else
        *(_DWORD *)(*((_DWORD *)this + 144) + 4 * v7) = v8;
      return DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Release(
               (unsigned int)this + 580,
               (int)v6,
               (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-d"
                    "eps/raknet/RakPeer.cpp",
               3601);
    }
    v5 = v6;
    v6 = (_DWORD *)v6[1];
  }
  return result;
}


// ===== _ZN6RakNet7RakPeer21ReferenceRemoteSystemERKNS_13SystemAddressEj @ 0x32a940 =====
_DWORD *__fastcall RakNet::RakPeer::ReferenceRemoteSystem(
        RakNet::RakPeer *this,
        const RakNet::SystemAddress *a2,
        unsigned int a3)
{
  unsigned int v4; // r9
  _DWORD *v7; // r6
  int v8; // r1
  int v9; // r2
  int v10; // r3
  unsigned int v11; // r9
  _DWORD *result; // r0
  int v13; // r5
  _DWORD v14[5]; // [sp+0h] [bp-18h] BYREF

  v4 = 4616 * a3;
  v7 = (_DWORD *)(*((_DWORD *)this + 141) + 4616 * a3 + 4);
  v8 = *(_DWORD *)(*((_DWORD *)this + 141) + 4616 * a3 + 8);
  v9 = *(_DWORD *)(*((_DWORD *)this + 141) + 4616 * a3 + 12);
  v10 = v7[3];
  v14[0] = *v7;
  v14[1] = v8;
  v14[2] = v9;
  v14[3] = v10;
  v14[4] = v7[4];
  if ( RakNet::SystemAddress::operator!=((int)v14, (int)dword_FA5F68)
    && RakNet::RakPeer::GetRemoteSystem(this, (const RakNet::SystemAddress *)v14) == *((_DWORD *)this + 141) + v4 )
  {
    RakNet::RakPeer::DereferenceRemoteSystem(this, (const RakNet::SystemAddress *)v14);
  }
  RakNet::RakPeer::DereferenceRemoteSystem(this, a2);
  RakNet::SystemAddress::operator=(*((_DWORD *)this + 141) + v4 + 4, (int)a2);
  v11 = RakNet::RakPeer::RemoteSystemLookupHashIndex(this, a2);
  result = (_DWORD *)DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Allocate(
                       (int *)this + 145,
                       (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../"
                            "../src-deps/raknet/RakPeer.cpp",
                       3548);
  v13 = *(_DWORD *)(*((_DWORD *)this + 144) + 4 * v11);
  if ( v13 )
  {
    while ( *(_DWORD *)(v13 + 4) )
      v13 = *(_DWORD *)(v13 + 4);
    result = (_DWORD *)DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Allocate(
                         (int *)this + 145,
                         (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../."
                              "./../src-deps/raknet/RakPeer.cpp",
                         3563);
    result[1] = 0;
    *result = a3;
    *(_DWORD *)(v13 + 4) = result;
  }
  else
  {
    result[1] = 0;
    *result = a3;
    *(_DWORD *)(*((_DWORD *)this + 144) + 4 * v11) = result;
  }
  return result;
}


// ===== _ZN6RakNet7RakPeer37AssignSystemAddressToRemoteSystemListENS_13SystemAddressENS0_18RemoteSystemStruct11ConnectModeENS_14RakNetSmartPtrINS_12RakNetSocketEEEPbS1_iNS_10RakNetGUIDEb @ 0x32aa2c =====
int RakNet::RakPeer::AssignSystemAddressToRemoteSystemList(int a1, ...)
{
  unsigned int TimeMS; // r9
  unsigned int v3; // r5
  unsigned int v4; // r11
  int v5; // r12
  _BYTE *v6; // r0
  int v7; // r0
  unsigned __int64 v8; // r0
  int v9; // r4
  int v10; // r1
  __int64 v11; // r2
  int v12; // r5
  int v13; // r0
  int v14; // r6
  int v15; // r5
  int v16; // r6
  int v18; // [sp+4h] [bp-140h]
  int v19; // [sp+8h] [bp-13Ch]
  char v20[260]; // [sp+10h] [bp-134h] BYREF
  __suseconds_t varg_r1; // [sp+144h] [bp+0h] BYREF
  va_list varg_r1a; // [sp+144h] [bp+0h]
  int varg_r2; // [sp+148h] [bp+4h]
  int varg_r3; // [sp+14Ch] [bp+8h]
  int v25; // [sp+150h] [bp+Ch]
  int v26; // [sp+154h] [bp+10h]
  int v27; // [sp+158h] [bp+14h]
  _DWORD *v28; // [sp+15Ch] [bp+18h]
  _BYTE *v29; // [sp+160h] [bp+1Ch]
  int v30; // [sp+164h] [bp+20h] BYREF
  va_list va1; // [sp+164h] [bp+20h]
  int v32; // [sp+168h] [bp+24h]
  int v33; // [sp+16Ch] [bp+28h]
  int v34; // [sp+170h] [bp+2Ch]
  int v35; // [sp+174h] [bp+30h]
  int v36; // [sp+178h] [bp+34h]
  int v37; // [sp+17Ch] [bp+38h]
  __int64 v38; // [sp+180h] [bp+3Ch]
  int v39; // [sp+188h] [bp+44h]
  int v40; // [sp+18Ch] [bp+48h]
  int v41; // [sp+190h] [bp+4Ch]
  va_list va2; // [sp+194h] [bp+50h] BYREF

  va_start(va2, a1);
  va_start(va1, a1);
  va_start(varg_r1a, a1);
  varg_r1 = va_arg(va1, _DWORD);
  varg_r2 = va_arg(va1, _DWORD);
  varg_r3 = va_arg(va1, _DWORD);
  v25 = va_arg(va1, _DWORD);
  v26 = va_arg(va1, _DWORD);
  v27 = va_arg(va1, _DWORD);
  v28 = va_arg(va1, _DWORD *);
  v29 = va_arg(va1, _BYTE *);
  va_copy(va2, va1);
  v30 = va_arg(va2, _DWORD);
  v32 = va_arg(va2, _DWORD);
  v33 = va_arg(va2, _DWORD);
  v34 = va_arg(va2, _DWORD);
  v35 = va_arg(va2, _DWORD);
  v36 = va_arg(va2, _DWORD);
  v37 = va_arg(va2, _DWORD);
  v38 = va_arg(va2, _QWORD);
  v39 = va_arg(va2, _DWORD);
  v40 = va_arg(va2, _DWORD);
  v41 = va_arg(va2, _DWORD);
  TimeMS = RakNet::GetTimeMS((RakNet *)a1, varg_r1, -9368);
  if ( *(_BYTE *)(a1 + 1176) )
  {
    RakNet::AddressOrGUID::AddressOrGUID((RakNet::AddressOrGUID *)v20, (const RakNet::SystemAddress *)varg_r1a);
    if ( !RakNet::RakPeer::IsLoopbackAddress((RakNet::RakPeer *)a1, (const RakNet::AddressOrGUID *)v20, 0) )
    {
      v4 = 0;
      v5 = 4616;
      while ( v4 < *(unsigned __int16 *)(a1 + 22) )
      {
        v6 = (_BYTE *)(*(_DWORD *)(a1 + 564) + v5 * v4);
        if ( *v6 )
        {
          v19 = v5 * v4;
          v18 = v5;
          v7 = RakNet::SystemAddress::EqualsExcludingPort((int)(v6 + 4), (int)varg_r1a);
          v5 = v18;
          if ( v7 )
          {
            v8 = *(_QWORD *)(v19 + *(_DWORD *)(a1 + 564) + 4568);
            if ( TimeMS >= v8 && TimeMS - v8 < 0x64 )
            {
              *v29 = 1;
              RakNet::RakPeer::ValidateRemoteSystemLookup((RakNet::RakPeer *)a1);
              return 0;
            }
          }
        }
        ++v4;
      }
    }
  }
  v3 = 0;
  RakNet::SystemAddress::CopyPort((int)va1, (const RakNet::SystemAddress *)(*v28 + 8));
  *v29 = 0;
  while ( v3 < *(unsigned __int16 *)(a1 + 22) )
  {
    v9 = *(_DWORD *)(a1 + 564) + 4616 * v3;
    if ( !*(_BYTE *)v9 )
    {
      RakNet::RakPeer::ReferenceRemoteSystem((RakNet::RakPeer *)a1, (const RakNet::SystemAddress *)varg_r1a, v3);
      v10 = *(_DWORD *)(a1 + 824);
      v11 = v38;
      *(_DWORD *)(v9 + 4592) = v10;
      *(_QWORD *)(v9 + 4576) = v11;
      *(_WORD *)(v9 + 4584) = v39;
      *(_BYTE *)v9 = 1;
      if ( v36 > v10 )
        *(_DWORD *)(v9 + 4592) = v36;
      RakNet::ReliabilityLayer::Reset((RakNet::ReliabilityLayer *)(v9 + 248), 1, *(_DWORD *)(v9 + 4592), v41);
      RakNet::ReliabilityLayer::SetSplitMessageProgressInterval(
        (RakNet::ReliabilityLayer *)(v9 + 248),
        *(_DWORD *)(a1 + 924));
      RakNet::ReliabilityLayer::SetUnreliableTimeout((RakNet::ReliabilityLayer *)(v9 + 248), *(_DWORD *)(a1 + 928));
      RakNet::ReliabilityLayer::SetTimeoutTime((RakNet::ReliabilityLayer *)(v9 + 248), *(_DWORD *)(a1 + 872));
      RakNet::RakPeer::AddToActiveSystemList((RakNet::RakPeer *)a1, v3);
      v12 = RakNet::SystemAddress::operator==(*v28 + 8, (int)va1);
      if ( v12 )
      {
        v13 = v9 + 4596;
      }
      else
      {
        RakNet::SystemAddress::ToString((RakNet::SystemAddress *)va1, 1, v20, 0x7Cu);
        v14 = a1 + 944;
        do
        {
          if ( RakNet::SystemAddress::operator==(v14 + v12, (int)dword_FA5F68) )
            break;
          if ( RakNet::SystemAddress::EqualsExcludingPort((int)va1, v14 + v12) )
            break;
          v12 += 20;
        }
        while ( v12 != 200 );
        v13 = v9 + 4596;
      }
      v15 = 0;
      RakNet::RakNetSmartPtr<RakNet::RakNetSocket>::operator=(v13, v28);
      do
      {
        v16 = v9 + v15;
        v15 += 16;
        v16 += 4448;
        *(_WORD *)(v16 + 8) = -1;
        *(_QWORD *)(v16 + 16) = 0;
      }
      while ( v15 != 80 );
      *(_DWORD *)(v9 + 4608) = v27;
      *(_QWORD *)(v9 + 4536) = 0;
      *(_QWORD *)(v9 + 4552) = 0;
      *(_WORD *)(v9 + 4544) = -1;
      *(_BYTE *)(v9 + 4448) = 0;
      *(_QWORD *)(v9 + 4568) = TimeMS;
      RakNet::SystemAddress::operator=(v9 + 24, (int)dword_FA5F68);
      *(_QWORD *)(v9 + 4560) = TimeMS;
      return v9;
    }
    ++v3;
  }
  return 0;
}


// ===== _ZN6RakNet27ProcessOfflineNetworkPacketENS_13SystemAddressEPKciPNS_7RakPeerENS_14RakNetSmartPtrINS_12RakNetSocketEEEPby @ 0x32ac78 =====
int __fastcall RakNet::ProcessOfflineNetworkPacket(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        unsigned __int8 *a6,
        size_t a7,
        _DWORD *a8,
        RakNet::SocketLayer ***a9,
        _BYTE *a10,
        unsigned __int64 a11)
{
  unsigned int i; // r8
  int v12; // r7
  const unsigned __int8 *v13; // r0
  unsigned int v14; // r5
  int v15; // r2
  int v16; // r3
  int v17; // lr
  int v18; // r4
  char v19; // r3
  int v20; // r3
  const void *v21; // r0
  int v22; // r8
  unsigned int j; // r8
  int v25; // lr
  RakNet::BitStream *v26; // r6
  unsigned int v27; // r11
  int v28; // r0
  void *v29; // r9
  int v30; // r8
  RakNet::BitStream *v31; // r0
  unsigned int n; // r8
  const unsigned __int8 *v33; // r0
  unsigned int v34; // r5
  int v35; // r2
  int v36; // r3
  int v37; // lr
  int v38; // lr
  const unsigned __int8 *v39; // r0
  unsigned int v40; // r5
  int v41; // r2
  int v42; // r3
  int v43; // r2
  int v44; // r7
  int v45; // r2
  _BYTE *v46; // r0
  _BYTE *v47; // r5
  int v48; // r7
  _BYTE *RemoteSystemFromGUID; // r0
  unsigned int v50; // r9
  const unsigned __int8 *v51; // r0
  int v52; // r2
  int v53; // r3
  int v54; // r2
  unsigned int ii; // r7
  int v56; // lr
  unsigned int v57; // r7
  int v58; // r2
  int v59; // r3
  int v60; // lr
  int v61; // r2
  int v62; // r3
  int v63; // r7
  int v64; // r7
  RakNet::BitStream *v65; // r9
  int v66; // r6
  _BYTE *v67; // r2
  int v68; // r1
  const void *v69; // r1
  size_t v70; // r2
  __int16 v71; // r0
  int v72; // r2
  int v73; // r3
  int v74; // r2
  int v75; // r3
  unsigned int jj; // r8
  int v77; // lr
  int v78; // r6
  __int16 v79; // r0
  int v80; // r2
  int v81; // r1
  int v82; // r3
  int *v83; // r10
  unsigned int v84; // r7
  int v85; // r5
  _BYTE *RemoteSystemFromSystemAddress; // r3
  unsigned int v87; // r4
  int *v88; // r0
  int v89; // r6
  __int16 IndexFromSystemAddress; // r0
  unsigned int m; // r8
  int v92; // lr
  RakNet::SocketLayer ***v93; // r1
  unsigned int v94; // r1
  const unsigned __int8 *v95; // r0
  int v96; // r2
  int v97; // r3
  RakNet *v98; // r0
  __suseconds_t v99; // r1
  int v100; // r2
  int v101; // r2
  int v102; // r3
  int v103; // r8
  int v104; // r6
  int v105; // r6
  unsigned int k; // r6
  int v107; // lr
  RakNet::BitStream *v108; // r0
  unsigned int v109; // r3
  int v110; // r2
  unsigned int v111; // r11
  RakNet::SystemAddress *v112; // r8
  int v113; // r2
  const unsigned __int8 *v114; // r0
  unsigned int v115; // r7
  int v116; // r2
  int v117; // r3
  int v118; // lr
  int v119; // r3
  int v120; // r9
  int v121; // [sp+10h] [bp-40Ch]
  int v122; // [sp+2Ch] [bp-3F0h]
  int v123; // [sp+4Ch] [bp-3D0h]
  _BOOL4 v124; // [sp+50h] [bp-3CCh]
  _BOOL4 v125; // [sp+50h] [bp-3CCh]
  int *v126; // [sp+50h] [bp-3CCh]
  int v127; // [sp+54h] [bp-3C8h]
  unsigned __int8 v128; // [sp+63h] [bp-3B9h] BYREF
  unsigned __int8 s[2]; // [sp+64h] [bp-3B8h] BYREF
  unsigned __int64 Time; // [sp+68h] [bp-3B4h] BYREF
  __int64 v131; // [sp+70h] [bp-3ACh] BYREF
  int v132; // [sp+78h] [bp-3A4h]
  int v133; // [sp+7Ch] [bp-3A0h]
  int v134; // [sp+84h] [bp-398h] BYREF
  __int64 v135; // [sp+88h] [bp-394h]
  int v136; // [sp+90h] [bp-38Ch]
  int v137; // [sp+94h] [bp-388h]
  char v138[64]; // [sp+98h] [bp-384h] BYREF
  _DWORD v139[3]; // [sp+D8h] [bp-344h] BYREF
  int v140; // [sp+E4h] [bp-338h]
  _DWORD v141[2]; // [sp+1ECh] [bp-230h] BYREF
  unsigned int v142; // [sp+1F4h] [bp-228h]
  int v143; // [sp+1F8h] [bp-224h]
  _DWORD v144[3]; // [sp+300h] [bp-11Ch] BYREF
  int v145; // [sp+30Ch] [bp-110h]
  int varg_r0; // [sp+440h] [bp+24h] BYREF
  int varg_r1; // [sp+444h] [bp+28h]
  int varg_r2; // [sp+448h] [bp+2Ch]
  int varg_r3; // [sp+44Ch] [bp+30h]

  varg_r0 = a1;
  varg_r1 = a2;
  varg_r2 = a3;
  varg_r3 = a4;
  RakNet::SystemAddress::ToString((RakNet::SystemAddress *)&varg_r0, 0, v138, 0x7Cu);
  if ( (*(int (__fastcall **)(_DWORD *, char *))(*a8 + 148))(a8, v138) )
  {
    for ( i = 0; i < a8[165]; ++i )
    {
      v12 = *(_DWORD *)(a8[164] + 4 * i);
      (*(void (__fastcall **)(int, unsigned __int8 *, size_t, int, int, int, int, int))(*(_DWORD *)v12 + 52))(
        v12,
        a6,
        8 * a7,
        varg_r0,
        varg_r1,
        varg_r2,
        varg_r3,
        a5);
    }
    RakNet::BitStream::BitStream((int)v144);
    LOBYTE(v131) = 23;
    RakNet::BitStream::Write<unsigned char>((RakNet::BitStream *)v144, (const unsigned __int8 *)&v131);
    RakNet::BitStream::WriteAlignedBytes((RakNet::BitStream *)v144, byte_42085C, 0x10u);
    v13 = (const unsigned __int8 *)(*(int (__fastcall **)(_DWORD *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*a8 + 204))(
                                     a8,
                                     dword_FA5F68[0],
                                     dword_FA5F68[1],
                                     unk_FA5F70,
                                     unk_FA5F74,
                                     unk_FA5F78);
    v14 = 0;
    RakNet::BitStream::Write<unsigned long long>((RakNet::BitStream *)v144, v13, v15, v16);
    while ( v14 < a8[165] )
    {
      v17 = *(_DWORD *)(a8[164] + 4 * v14++);
      (*(void (__fastcall **)(int, int, _DWORD, int, int, int, int, int))(*(_DWORD *)v17 + 48))(
        v17,
        v145,
        v144[0],
        varg_r0,
        varg_r1,
        varg_r2,
        varg_r3,
        a5);
    }
    v18 = 1;
    RakNet::SocketLayer::SendTo(
      **a9,
      v145,
      (const char *)((unsigned int)(v144[0] + 7) >> 3),
      (int)&varg_r0,
      (RakNet::SystemAddress *)*((unsigned __int16 *)*a9 + 15),
      (unsigned __int16)(*a9)[8],
      (RakNet::SystemAddress *)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../"
                               "../../src-deps/raknet/RakPeer.cpp",
      (const char *)&stru_1058,
      v121);
    RakNet::BitStream::~BitStream((RakNet::BitStream *)v144);
    return v18;
  }
  if ( (int)a7 <= 2 )
  {
    v19 = 1;
LABEL_38:
    *a10 = v19;
    goto LABEL_39;
  }
  v20 = *a6;
  if ( (unsigned __int8)(v20 - 1) > 1u )
  {
    if ( v20 == 28 )
    {
      if ( a7 > 0x1C )
      {
        v21 = a6 + 17;
        goto LABEL_116;
      }
    }
    else if ( v20 == 13 )
    {
      if ( a7 > 0x18 )
        goto LABEL_13;
LABEL_37:
      v19 = 0;
      goto LABEL_38;
    }
LABEL_18:
    if ( ((unsigned __int8)(v20 - 5) <= 3u || (unsigned __int8)(v20 - 17) <= 1u || v20 == 20 || v20 == 23 || v20 == 26)
      && a7 > 0x18 )
    {
      v21 = a6 + 1;
      goto LABEL_116;
    }
    if ( v20 == 25 && a7 == 26 )
    {
      v21 = a6 + 2;
      goto LABEL_116;
    }
    goto LABEL_37;
  }
  if ( a7 != 25 )
    goto LABEL_18;
LABEL_13:
  v21 = a6 + 9;
LABEL_116:
  *a10 = memcmp(v21, byte_42085C, 0x10u) == 0;
LABEL_39:
  v127 = (unsigned __int8)*a10;
  if ( !*a10 )
    return v127;
  for ( j = 0; j < a8[165]; ++j )
  {
    v25 = *(_DWORD *)(a8[164] + 4 * j);
    (*(void (__fastcall **)(int, unsigned __int8 *, size_t, int, int, int, int, int))(*(_DWORD *)v25 + 52))(
      v25,
      a6,
      8 * a7,
      varg_r0,
      varg_r1,
      varg_r2,
      varg_r3,
      a5);
  }
  v22 = *a6;
  if ( (unsigned __int8)(v22 - 1) > 1u )
  {
    if ( v22 == 28 )
    {
      if ( a7 - 33 >= 0x190 )
        goto LABEL_45;
      v65 = (RakNet::BitStream *)v141;
      v89 = RakNet::RakPeer::AllocPacket(
              (RakNet::RakPeer *)a8,
              a7 - 28,
              "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/ra"
              "knet/RakPeer.cpp",
              4287);
      RakNet::BitStream::BitStream((RakNet::BitStream *)v141, a6, a7, 0);
      RakNet::BitStream::IgnoreBytes((RakNet::BitStream *)v141, 1u);
      RakNet::BitStream::Read<unsigned long long>((RakNet::BitStream *)v141, (unsigned __int8 *)&v131);
      RakNet::BitStream::Read<RakNet::RakNetGUID>((RakNet::BitStream *)v141, (unsigned __int8 *)(v89 + 24));
      RakNet::BitStream::BitStream((RakNet::BitStream *)v144, *(unsigned __int8 **)(v89 + 48), *(_DWORD *)(v89 + 40), 0);
      RakNet::BitStream::ResetWritePointer(v144);
      LOBYTE(Time) = 28;
      RakNet::BitStream::Write<unsigned char>((RakNet::BitStream *)v144, (const unsigned __int8 *)&Time);
      LODWORD(Time) = v131;
      RakNet::BitStream::Write<unsigned int>((RakNet::BitStream *)v144, (const unsigned __int8 *)&Time, v131);
      RakNet::BitStream::WriteAlignedBytes((RakNet::BitStream *)v144, (const char *)a6 + 33, a7 - 33);
      RakNet::SystemAddress::operator=(v89, (int)&varg_r0);
      IndexFromSystemAddress = RakNet::RakPeer::GetIndexFromSystemAddress(
                                 (int)a8,
                                 varg_r0,
                                 varg_r1,
                                 varg_r2,
                                 varg_r3,
                                 a5,
                                 1);
      *(_WORD *)(v89 + 18) = IndexFromSystemAddress;
      *(_WORD *)(v89 + 32) = IndexFromSystemAddress;
      RakNet::RakPeer::AddPacketToProducer((RakNet::RakPeer *)a8, (Packet *)v89);
      RakNet::BitStream::~BitStream((RakNet::BitStream *)v144);
    }
    else
    {
      if ( v22 != 13 )
        goto LABEL_135;
      if ( a7 > 0x1A8 )
        return v127;
      v65 = (RakNet::BitStream *)v144;
      v66 = RakNet::RakPeer::AllocPacket(
              (RakNet::RakPeer *)a8,
              a7 - 24,
              "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/ra"
              "knet/RakPeer.cpp",
              4314);
      RakNet::BitStream::BitStream((RakNet::BitStream *)v144, a6, a7, 0);
      RakNet::BitStream::IgnoreBytes((RakNet::BitStream *)v144, 1u);
      RakNet::BitStream::Read<RakNet::RakNetGUID>((RakNet::BitStream *)v144, (unsigned __int8 *)(v66 + 24));
      v67 = *(_BYTE **)(v66 + 48);
      if ( a6[25] == 29 )
      {
        v68 = *(_DWORD *)(v66 + 40) - 1;
        *(_DWORD *)(v66 + 40) = v68;
        *(_DWORD *)(v66 + 44) = 8 * v68;
        *v67 = 29;
        v69 = a6 + 26;
        v70 = a7 - 26;
      }
      else
      {
        *v67 = 13;
        v69 = a6 + 25;
        v70 = a7 - 25;
      }
      memcpy((void *)(*(_DWORD *)(v66 + 48) + 1), v69, v70);
      RakNet::SystemAddress::operator=(v66, (int)&varg_r0);
      v71 = RakNet::RakPeer::GetIndexFromSystemAddress((int)a8, varg_r0, varg_r1, varg_r2, varg_r3, a5, 1);
      *(_WORD *)(v66 + 18) = v71;
      *(_WORD *)(v66 + 32) = v71;
      RakNet::RakPeer::AddPacketToProducer((RakNet::RakPeer *)a8, (Packet *)v66);
    }
    v31 = v65;
    goto LABEL_114;
  }
  if ( a7 != 25 )
  {
LABEL_135:
    if ( v22 == 6 )
    {
      for ( k = 0; k < a8[165]; ++k )
      {
        v107 = *(_DWORD *)(a8[164] + 4 * k);
        (*(void (__fastcall **)(int, unsigned __int8 *, size_t, int, int, int, int, int))(*(_DWORD *)v107 + 52))(
          v107,
          a6,
          8 * a7,
          varg_r0,
          varg_r1,
          varg_r2,
          varg_r3,
          a5);
      }
      v26 = (RakNet::BitStream *)v141;
      RakNet::BitStream::BitStream((RakNet::BitStream *)v141, a6, a7, 0);
      RakNet::BitStream::IgnoreBytes((RakNet::BitStream *)v141, 1u);
      RakNet::BitStream::IgnoreBytes((RakNet::BitStream *)v141, 0x10u);
      RakNet::RakNetGUID::RakNetGUID((int)&v131);
      RakNet::BitStream::Read<RakNet::RakNetGUID>((RakNet::BitStream *)v141, (unsigned __int8 *)&v131);
      v108 = (RakNet::BitStream *)RakNet::BitStream::Read<unsigned char>((RakNet::BitStream *)v141, &v128);
      if ( v128 )
      {
        if ( RakNet::BitStream::DoEndianSwap(v108) )
        {
          if ( RakNet::BitStream::ReadBits((RakNet::BitStream *)v141, (unsigned __int8 *)&Time, 0x20u, 1) )
            RakNet::BitStream::ReverseBytes((RakNet::BitStream *)&Time, s, (unsigned __int8 *)byte_4, v109);
        }
        else
        {
          RakNet::BitStream::ReadBits((RakNet::BitStream *)v141, s, 0x20u, 1);
        }
      }
      RakNet::BitStream::BitStream((int)v144);
      LOBYTE(Time) = 7;
      RakNet::BitStream::Write<unsigned char>((RakNet::BitStream *)v144, (const unsigned __int8 *)&Time);
      RakNet::BitStream::WriteAlignedBytes((RakNet::BitStream *)v144, byte_42085C, 0x10u);
      if ( v128 )
        RakNet::BitStream::Write<unsigned int>((RakNet::BitStream *)v144, s, v110);
      v111 = 0;
      RakNet::SimpleMutex::Lock((pthread_mutex_t *)(a8 + 171));
      v126 = a8 + 167;
      while ( 1 )
      {
        if ( v111 >= DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *>::Size(v126) )
        {
          RakNet::SimpleMutex::Unlock((pthread_mutex_t *)(a8 + 171));
          goto LABEL_175;
        }
        v112 = *(RakNet::SystemAddress **)DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *>::operator[](
                                            v126,
                                            v111);
        if ( RakNet::SystemAddress::operator==((int)v112, (int)&varg_r0) )
          break;
        ++v111;
      }
      if ( v128 )
      {
        LOBYTE(Time) = 0;
        RakNet::BitStream::Write<unsigned char>((RakNet::BitStream *)v144, (const unsigned __int8 *)&Time);
      }
      RakNet::BitStream::Read<unsigned short>((RakNet::BitStream *)v141, (unsigned __int8 *)&Time);
      RakNet::BitStream::Write<RakNet::SystemAddress>((RakNet::BitStream *)v144, v112);
      RakNet::SimpleMutex::Unlock((pthread_mutex_t *)(a8 + 171));
      RakNet::BitStream::Write<unsigned short>((RakNet::BitStream *)v144, (const unsigned __int8 *)&Time, v113);
      v114 = (const unsigned __int8 *)(*(int (__fastcall **)(_DWORD *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*a8 + 204))(
                                        a8,
                                        dword_FA5F68[0],
                                        dword_FA5F68[1],
                                        unk_FA5F70,
                                        unk_FA5F74,
                                        unk_FA5F78);
      v115 = 0;
      RakNet::BitStream::Write<unsigned long long>((RakNet::BitStream *)v144, v114, v116, v117);
      while ( v115 < a8[165] )
      {
        v118 = *(_DWORD *)(a8[164] + 4 * v115++);
        (*(void (__fastcall **)(int, int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v118 + 48))(
          v118,
          v145,
          v144[0],
          *(_DWORD *)v112,
          *((_DWORD *)v112 + 1),
          *((_DWORD *)v112 + 2),
          *((_DWORD *)v112 + 3),
          *((_DWORD *)v112 + 4));
      }
      v119 = *(_DWORD *)(a8[208] + 8 * *((_DWORD *)v112 + 75));
      RakNet::SocketLayer::SendTo(
        *(RakNet::SocketLayer **)v119,
        v145,
        (const char *)((unsigned int)(v144[0] + 7) >> 3),
        (int)v112,
        (RakNet::SystemAddress *)*(unsigned __int16 *)(v119 + 30),
        *(_DWORD *)(v119 + 32),
        (RakNet::SystemAddress *)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../."
                                 "./../../src-deps/raknet/RakPeer.cpp",
        (const char *)&stru_1168.st_value,
        v121);
LABEL_175:
      RakNet::BitStream::~BitStream((RakNet::BitStream *)v144);
      goto LABEL_58;
    }
    if ( v22 == 8 )
    {
      for ( m = 0; m < a8[165]; ++m )
      {
        v92 = *(_DWORD *)(a8[164] + 4 * m);
        (*(void (__fastcall **)(int, unsigned __int8 *, size_t, int, int, int, int, int))(*(_DWORD *)v92 + 52))(
          v92,
          a6,
          8 * a7,
          varg_r0,
          varg_r1,
          varg_r2,
          varg_r3,
          a5);
      }
      RakNet::BitStream::BitStream((RakNet::BitStream *)v141, a6, a7, 0);
      RakNet::BitStream::IgnoreBytes((RakNet::BitStream *)v141, 1u);
      RakNet::BitStream::IgnoreBytes((RakNet::BitStream *)v141, 0x10u);
      RakNet::RakNetGUID::RakNetGUID((int)&v131);
      RakNet::BitStream::Read<RakNet::RakNetGUID>((RakNet::BitStream *)v141, (unsigned __int8 *)&v131);
      RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)&v134);
      RakNet::BitStream::Read<RakNet::SystemAddress>((RakNet::BitStream *)v141, (int)&v134, v80);
      RakNet::BitStream::Read<unsigned short>((RakNet::BitStream *)v141, s);
      if ( v142 + 1 > v141[0] )
      {
        v125 = 0;
      }
      else
      {
        v81 = *(unsigned __int8 *)(v143 + (v142 >> 3));
        v82 = 128 >> (v142++ & 7);
        v125 = (v81 & v82) != 0;
      }
      v83 = a8 + 167;
      v84 = 0;
      RakNet::SimpleMutex::Lock((pthread_mutex_t *)(a8 + 171));
      while ( 1 )
      {
        if ( v84 >= DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *>::Size(a8 + 167) )
        {
          RakNet::SimpleMutex::Unlock((pthread_mutex_t *)(a8 + 171));
          goto LABEL_133;
        }
        v85 = *(_DWORD *)DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *>::operator[](a8 + 167, v84);
        if ( RakNet::SystemAddress::operator==(v85, (int)&varg_r0) )
          break;
        ++v84;
      }
      RakNet::SimpleMutex::Unlock((pthread_mutex_t *)(a8 + 171));
      v128 = 0;
      RemoteSystemFromSystemAddress = RakNet::RakPeer::GetRemoteSystemFromSystemAddress(
                                        (int)a8,
                                        varg_r0,
                                        varg_r1,
                                        varg_r2,
                                        varg_r3,
                                        a5,
                                        1,
                                        1);
      if ( !RemoteSystemFromSystemAddress )
      {
        if ( *(_DWORD *)(v85 + 324) )
          v93 = (RakNet::SocketLayer ***)(v85 + 324);
        else
          v93 = a9;
        RakNet::RakNetSmartPtr<RakNet::RakNetSocket>::RakNetSmartPtr(&Time, v93);
        v123 = RakNet::RakPeer::AssignSystemAddressToRemoteSystemList(
                 (int)a8,
                 varg_r0,
                 varg_r1,
                 varg_r2,
                 varg_r3,
                 a5,
                 6,
                 &Time,
                 &v128,
                 v134,
                 v135,
                 v136,
                 v137,
                 *(unsigned __int16 *)s,
                 v122,
                 v131,
                 v132,
                 v133,
                 v125);
        RakNet::RakNetSmartPtr<RakNet::RakNetSocket>::~RakNetSmartPtr((int)&Time);
        RemoteSystemFromSystemAddress = (_BYTE *)v123;
      }
      if ( !v128 )
      {
        if ( RemoteSystemFromSystemAddress )
        {
          RemoteSystemFromSystemAddress[4448] = 1;
          *((_DWORD *)RemoteSystemFromSystemAddress + 1152) = 4;
          v94 = *(_DWORD *)(v85 + 316);
          if ( v94 )
            RakNet::ReliabilityLayer::SetTimeoutTime(
              (RakNet::ReliabilityLayer *)(RemoteSystemFromSystemAddress + 248),
              v94);
          RakNet::BitStream::BitStream((int)v144);
          LOBYTE(Time) = 9;
          RakNet::BitStream::Write<unsigned char>((RakNet::BitStream *)v144, (const unsigned __int8 *)&Time);
          v95 = (const unsigned __int8 *)(*(int (__fastcall **)(_DWORD *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*a8 + 204))(
                                           a8,
                                           dword_FA5F68[0],
                                           dword_FA5F68[1],
                                           unk_FA5F70,
                                           unk_FA5F74,
                                           unk_FA5F78);
          v98 = (RakNet *)RakNet::BitStream::Write<unsigned long long>((RakNet::BitStream *)v144, v95, v96, v97);
          Time = RakNet::GetTime(v98, v99, v100);
          RakNet::BitStream::Write<unsigned long long>(
            (RakNet::BitStream *)v144,
            (const unsigned __int8 *)&Time,
            v101,
            v102);
          LOBYTE(Time) = 0;
          RakNet::BitStream::Write<unsigned char>((RakNet::BitStream *)v144, (const unsigned __int8 *)&Time);
          if ( *(_BYTE *)(v85 + 298) )
            RakNet::BitStream::Write(
              (RakNet::BitStream *)v144,
              (const char *)(v85 + 42),
              *(unsigned __int8 *)(v85 + 298));
          v103 = v145;
          v104 = v144[0];
          RakNet::AddressOrGUID::AddressOrGUID((RakNet::AddressOrGUID *)v139, (const RakNet::SystemAddress *)&varg_r0);
          RakNet::RakPeer::SendImmediate((int)a8, v103, v104, 0, 2, 0, (int)v139, 0, 0, a11, 0);
          RakNet::BitStream::~BitStream((RakNet::BitStream *)v144);
        }
        else
        {
          v105 = RakNet::RakPeer::AllocPacket(
                   (RakNet::RakPeer *)a8,
                   1u,
                   "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-de"
                   "ps/raknet/RakPeer.cpp",
                   4634);
          **(_BYTE **)(v105 + 48) = 17;
          *(_DWORD *)(v105 + 44) = 8;
          RakNet::SystemAddress::operator=(v105, v85);
          *(_QWORD *)(v105 + 24) = v131;
          *(_WORD *)(v105 + 32) = v132;
          RakNet::RakPeer::AddPacketToProducer((RakNet::RakPeer *)a8, (Packet *)v105);
        }
      }
      v87 = 0;
      RakNet::SimpleMutex::Lock((pthread_mutex_t *)(a8 + 171));
      while ( v87 < DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *>::Size(v83) )
      {
        v88 = (int *)DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *>::operator[](v83, v87);
        if ( RakNet::SystemAddress::operator==(*v88, (int)&varg_r0) )
        {
          DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *>::RemoveAtIndex(v83, v87);
          break;
        }
        ++v87;
      }
      RakNet::SimpleMutex::Unlock((pthread_mutex_t *)(a8 + 171));
      sub_3296A6((void *)v85);
      goto LABEL_133;
    }
LABEL_45:
    if ( (unsigned __int8)(v22 - 17) > 1u && v22 != 20 && (unsigned __int8)(v22 - 23) > 3u )
    {
      if ( v22 == 5 )
      {
        if ( (int)a7 <= 17 )
          return v127;
        if ( a6[17] == 5 )
        {
          for ( n = 0; n < a8[165]; ++n )
          {
            v38 = *(_DWORD *)(a8[164] + 4 * n);
            (*(void (__fastcall **)(int, unsigned __int8 *, size_t, int, int, int, int, int))(*(_DWORD *)v38 + 52))(
              v38,
              a6,
              8 * a7,
              varg_r0,
              varg_r1,
              varg_r2,
              varg_r3,
              a5);
          }
          RakNet::BitStream::BitStream((int)v144);
          LOBYTE(v131) = 6;
          RakNet::BitStream::Write<unsigned char>((RakNet::BitStream *)v144, (const unsigned __int8 *)&v131);
          RakNet::BitStream::WriteAlignedBytes((RakNet::BitStream *)v144, byte_42085C, 0x10u);
          v39 = (const unsigned __int8 *)(*(int (__fastcall **)(_DWORD *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*a8 + 204))(
                                           a8,
                                           dword_FA5F68[0],
                                           dword_FA5F68[1],
                                           unk_FA5F70,
                                           unk_FA5F74,
                                           unk_FA5F78);
          v40 = 0;
          RakNet::BitStream::Write<unsigned long long>((RakNet::BitStream *)v144, v39, v41, v42);
          LOBYTE(v131) = 0;
          RakNet::BitStream::Write<unsigned char>((RakNet::BitStream *)v144, (const unsigned __int8 *)&v131);
          LOWORD(v131) = a7 + 28;
          RakNet::BitStream::Write<unsigned short>((RakNet::BitStream *)v144, (const unsigned __int8 *)&v131, v43);
          while ( v40 < a8[165] )
          {
            v44 = *(_DWORD *)(a8[164] + 4 * v40++);
            (*(void (__fastcall **)(int, int, _DWORD, int, int, int, int, int))(*(_DWORD *)v44 + 48))(
              v44,
              v145,
              v144[0],
              varg_r0,
              varg_r1,
              varg_r2,
              varg_r3,
              a5);
          }
          RakNet::SocketLayer::SendTo(
            **a9,
            v145,
            (const char *)((unsigned int)(v144[0] + 7) >> 3),
            (int)&varg_r0,
            (RakNet::SystemAddress *)*((unsigned __int16 *)*a9 + 15),
            (unsigned __int16)(*a9)[8],
            (RakNet::SystemAddress *)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/"
                                     "../../../../src-deps/raknet/RakPeer.cpp",
            (const char *)&stru_12A8,
            v121);
          v31 = (RakNet::BitStream *)v144;
        }
        else
        {
          RakNet::BitStream::BitStream((int)v144);
          LOBYTE(v131) = 25;
          RakNet::BitStream::Write<unsigned char>((RakNet::BitStream *)v144, (const unsigned __int8 *)&v131);
          LOBYTE(v131) = 5;
          RakNet::BitStream::Write<unsigned char>((RakNet::BitStream *)v144, (const unsigned __int8 *)&v131);
          RakNet::BitStream::WriteAlignedBytes((RakNet::BitStream *)v144, byte_42085C, 0x10u);
          v33 = (const unsigned __int8 *)(*(int (__fastcall **)(_DWORD *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*a8 + 204))(
                                           a8,
                                           dword_FA5F68[0],
                                           dword_FA5F68[1],
                                           unk_FA5F70,
                                           unk_FA5F74,
                                           unk_FA5F78);
          v34 = 0;
          RakNet::BitStream::Write<unsigned long long>((RakNet::BitStream *)v144, v33, v35, v36);
          while ( v34 < a8[165] )
          {
            v37 = *(_DWORD *)(a8[164] + 4 * v34++);
            (*(void (__fastcall **)(int, int, _DWORD, int, int, int, int, int))(*(_DWORD *)v37 + 48))(
              v37,
              v145,
              v144[0],
              varg_r0,
              varg_r1,
              varg_r2,
              varg_r3,
              a5);
          }
          RakNet::SocketLayer::SendTo(
            **a9,
            v145,
            (const char *)((unsigned int)(v144[0] + 7) >> 3),
            (int)&varg_r0,
            (RakNet::SystemAddress *)*((unsigned __int16 *)*a9 + 15),
            (unsigned __int16)(*a9)[8],
            (RakNet::SystemAddress *)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/"
                                     "../../../../src-deps/raknet/RakPeer.cpp",
            (const char *)&stru_1288.st_name + 1,
            v121);
          v31 = (RakNet::BitStream *)v144;
        }
      }
      else
      {
        if ( v22 != 7 )
          return v127;
        RakNet::SystemAddress::SystemAddress((RakNet::SystemAddress *)&v134);
        RakNet::RakNetGUID::RakNetGUID((int)&v131);
        RakNet::BitStream::BitStream((int)v139);
        RakNet::BitStream::BitStream((RakNet::BitStream *)v141, a6, a7, 0);
        RakNet::BitStream::IgnoreBytes((RakNet::BitStream *)v141, 1u);
        RakNet::BitStream::IgnoreBytes((RakNet::BitStream *)v141, 0x10u);
        RakNet::BitStream::Read<RakNet::SystemAddress>((RakNet::BitStream *)v141, (int)&v134, v45);
        RakNet::BitStream::Read<unsigned short>((RakNet::BitStream *)v141, s);
        RakNet::BitStream::Read<RakNet::RakNetGUID>((RakNet::BitStream *)v141, (unsigned __int8 *)&v131);
        v46 = RakNet::RakPeer::GetRemoteSystemFromSystemAddress((int)a8, varg_r0, varg_r1, varg_r2, varg_r3, a5, 1, 1);
        v47 = v46;
        if ( v46 )
          v48 = (unsigned __int8)*v46;
        else
          v48 = 0;
        RemoteSystemFromGUID = (_BYTE *)RakNet::RakPeer::GetRemoteSystemFromGUID((int)a8, v131, v132, v133, 1);
        if ( RemoteSystemFromGUID && *RemoteSystemFromGUID )
        {
          if ( v48 )
          {
            if ( v47 == RemoteSystemFromGUID )
            {
              if ( *((_DWORD *)v47 + 1152) == 6 )
                v50 = 1;
              else
                v50 = 2;
            }
            else
            {
              v50 = 2;
            }
          }
          else
          {
            v50 = 3;
          }
        }
        else if ( v48 )
        {
          v50 = 4;
        }
        else
        {
          v50 = 0;
        }
        RakNet::BitStream::BitStream((int)v144);
        LOBYTE(Time) = 8;
        RakNet::BitStream::Write<unsigned char>((RakNet::BitStream *)v144, (const unsigned __int8 *)&Time);
        RakNet::BitStream::WriteAlignedBytes((RakNet::BitStream *)v144, byte_42085C, 0x10u);
        v51 = (const unsigned __int8 *)(*(int (__fastcall **)(_DWORD *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*a8 + 204))(
                                         a8,
                                         dword_FA5F68[0],
                                         dword_FA5F68[1],
                                         unk_FA5F70,
                                         unk_FA5F74,
                                         unk_FA5F78);
        RakNet::BitStream::Write<unsigned long long>((RakNet::BitStream *)v144, v51, v52, v53);
        RakNet::BitStream::Write<RakNet::SystemAddress>((RakNet::BitStream *)v144, (RakNet::SystemAddress *)&varg_r0);
        RakNet::BitStream::Write<unsigned short>((RakNet::BitStream *)v144, s, v54);
        RakNet::BitStream::Write0((RakNet::BitStream *)v144);
        if ( v50 == 1 )
        {
          for ( ii = 0; ii < a8[165]; ++ii )
          {
            v56 = *(_DWORD *)(a8[164] + 4 * ii);
            (*(void (__fastcall **)(int, int, _DWORD, int, int, int, int, int))(*(_DWORD *)v56 + 48))(
              v56,
              v145,
              v144[0],
              varg_r0,
              varg_r1,
              varg_r2,
              varg_r3,
              a5);
          }
          RakNet::SocketLayer::SendTo(
            **a9,
            v145,
            (const char *)((unsigned int)(v144[0] + 7) >> 3),
            (int)&varg_r0,
            (RakNet::SystemAddress *)*((unsigned __int16 *)*a9 + 15),
            (unsigned __int16)(*a9)[8],
            (RakNet::SystemAddress *)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/"
                                     "../../../../src-deps/raknet/RakPeer.cpp",
            (const char *)&stru_1318.st_size + 3,
            v121);
        }
        else if ( v50 )
        {
          LOBYTE(Time) = 18;
          RakNet::BitStream::Write<unsigned char>((RakNet::BitStream *)v139, (const unsigned __int8 *)&Time);
          RakNet::BitStream::WriteAlignedBytes((RakNet::BitStream *)v139, byte_42085C, 0x10u);
          v57 = 0;
          RakNet::BitStream::Write<unsigned long long>(
            (RakNet::BitStream *)v139,
            (const unsigned __int8 *)&v131,
            v58,
            v59);
          while ( v57 < a8[165] )
          {
            v60 = *(_DWORD *)(a8[164] + 4 * v57++);
            (*(void (__fastcall **)(int, int, _DWORD, int, int, int, int, int))(*(_DWORD *)v60 + 48))(
              v60,
              v140,
              v139[0],
              varg_r0,
              varg_r1,
              varg_r2,
              varg_r3,
              a5);
          }
          RakNet::SocketLayer::SendTo(
            **a9,
            v140,
            (const char *)((unsigned int)(v139[0] + 7) >> 3),
            (int)&varg_r0,
            (RakNet::SystemAddress *)*((unsigned __int16 *)*a9 + 15),
            (unsigned __int16)(*a9)[8],
            (RakNet::SystemAddress *)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/"
                                     "../../../../src-deps/raknet/RakPeer.cpp",
            (_BYTE *)&stru_1328.st_value + 2,
            v121);
        }
        else
        {
          v124 = RakNet::RakPeer::AllowIncomingConnections((RakNet::RakPeer *)a8);
          if ( v124 )
          {
            v128 = 0;
            RakNet::RakNetSmartPtr<RakNet::RakNetSocket>::RakNetSmartPtr(&Time, a9);
            RakNet::RakPeer::AssignSystemAddressToRemoteSystemList(
              (int)a8,
              varg_r0,
              varg_r1,
              varg_r2,
              varg_r3,
              a5,
              6,
              &Time);
            RakNet::RakNetSmartPtr<RakNet::RakNetSocket>::~RakNetSmartPtr((int)&Time);
            while ( v50 < a8[165] )
            {
              v64 = *(_DWORD *)(a8[164] + 4 * v50++);
              (*(void (__fastcall **)(int, int, _DWORD, int, int, int, int, int))(*(_DWORD *)v64 + 48))(
                v64,
                v145,
                v144[0],
                varg_r0,
                varg_r1,
                varg_r2,
                varg_r3,
                a5);
            }
            RakNet::SocketLayer::SendTo(
              **a9,
              v145,
              (const char *)((unsigned int)(v144[0] + 7) >> 3),
              (int)&varg_r0,
              (RakNet::SystemAddress *)*((unsigned __int16 *)*a9 + 15),
              (unsigned __int16)(*a9)[8],
              (RakNet::SystemAddress *)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jn"
                                       "i/../../../../src-deps/raknet/RakPeer.cpp",
              (const char *)&stru_1358.st_shndx + 1,
              (int)&v128);
            RakNet::BitStream::~BitStream((RakNet::BitStream *)v144);
            RakNet::BitStream::~BitStream((RakNet::BitStream *)v141);
            RakNet::BitStream::~BitStream((RakNet::BitStream *)v139);
            return v124;
          }
          LOBYTE(Time) = 20;
          RakNet::BitStream::Write<unsigned char>((RakNet::BitStream *)v139, (const unsigned __int8 *)&Time);
          RakNet::BitStream::WriteAlignedBytes((RakNet::BitStream *)v139, byte_42085C, 0x10u);
          RakNet::BitStream::Write<unsigned long long>(
            (RakNet::BitStream *)v139,
            (const unsigned __int8 *)&v131,
            v61,
            v62);
          while ( v50 < a8[165] )
          {
            v63 = *(_DWORD *)(a8[164] + 4 * v50++);
            (*(void (__fastcall **)(int, int, _DWORD, int, int, int, int, int))(*(_DWORD *)v63 + 48))(
              v63,
              v140,
              v139[0],
              varg_r0,
              varg_r1,
              varg_r2,
              varg_r3,
              a5);
          }
          RakNet::SocketLayer::SendTo(
            **a9,
            v140,
            (const char *)((unsigned int)(v139[0] + 7) >> 3),
            (int)&varg_r0,
            (RakNet::SystemAddress *)*((unsigned __int16 *)*a9 + 15),
            (unsigned __int16)(*a9)[8],
            (RakNet::SystemAddress *)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/"
                                     "../../../../src-deps/raknet/RakPeer.cpp",
            (_BYTE *)&stru_1338.st_name + 2,
            v121);
        }
        RakNet::BitStream::~BitStream((RakNet::BitStream *)v144);
        RakNet::BitStream::~BitStream((RakNet::BitStream *)v141);
        v31 = (RakNet::BitStream *)v139;
      }
LABEL_114:
      RakNet::BitStream::~BitStream(v31);
      return v127;
    }
    v26 = (RakNet::BitStream *)v144;
    RakNet::BitStream::BitStream((RakNet::BitStream *)v144, a6, a7, 0);
    RakNet::BitStream::IgnoreBytes((RakNet::BitStream *)v144, 1u);
    RakNet::BitStream::IgnoreBytes((RakNet::BitStream *)v144, 0x10u);
    if ( *a6 == 25 )
      RakNet::BitStream::IgnoreBytes((RakNet::BitStream *)v144, 1u);
    v27 = 0;
    RakNet::RakNetGUID::RakNetGUID((int)&v131);
    RakNet::BitStream::Read<RakNet::RakNetGUID>((RakNet::BitStream *)v144, (unsigned __int8 *)&v131);
    RakNet::SimpleMutex::Lock((pthread_mutex_t *)(a8 + 171));
    while ( v27 < DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *>::Size(a8 + 167) )
    {
      v28 = DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *>::operator[](a8 + 167, v27);
      v29 = *(void **)v28;
      if ( *(_DWORD *)(*(_DWORD *)v28 + 332) == 1 && RakNet::SystemAddress::operator==((int)v29, (int)&varg_r0) )
      {
        DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *>::RemoveAtIndex(a8 + 167, v27);
        sub_3296A6(v29);
        v120 = 1;
        goto LABEL_56;
      }
      ++v27;
    }
    v120 = 0;
LABEL_56:
    RakNet::SimpleMutex::Unlock((pthread_mutex_t *)(a8 + 171));
    if ( v120 )
    {
      v30 = RakNet::RakPeer::AllocPacket(
              (RakNet::RakPeer *)a8,
              1u,
              "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/ra"
              "knet/RakPeer.cpp",
              4715);
      **(_BYTE **)(v30 + 48) = *a6;
      *(_DWORD *)(v30 + 44) = 8;
      RakNet::SystemAddress::operator=(v30, (int)&varg_r0);
      *(_QWORD *)(v30 + 24) = v131;
      *(_WORD *)(v30 + 32) = v132;
      RakNet::RakPeer::AddPacketToProducer((RakNet::RakPeer *)a8, (Packet *)v30);
    }
LABEL_58:
    v31 = v26;
    goto LABEL_114;
  }
  if ( v22 == 1 || RakNet::RakPeer::AllowIncomingConnections((RakNet::RakPeer *)a8) )
  {
    RakNet::BitStream::BitStream((RakNet::BitStream *)v141, a6, 0x19u, 0);
    RakNet::BitStream::IgnoreBits((int)v141, 8u);
    RakNet::BitStream::Read<unsigned long long>((RakNet::BitStream *)v141, (unsigned __int8 *)&v131);
    RakNet::BitStream::BitStream((int)v144);
    LOBYTE(Time) = 28;
    RakNet::BitStream::Write<unsigned char>((RakNet::BitStream *)v144, (const unsigned __int8 *)&Time);
    RakNet::BitStream::Write<unsigned long long>((RakNet::BitStream *)v144, (const unsigned __int8 *)&v131, v72, v73);
    RakNet::BitStream::Write<unsigned long long>((RakNet::BitStream *)v144, (const unsigned __int8 *)a8 + 880, v74, v75);
    RakNet::BitStream::WriteAlignedBytes((RakNet::BitStream *)v144, byte_42085C, 0x10u);
    RakNet::SimpleMutex::Lock((pthread_mutex_t *)(a8 + 151));
    RakNet::BitStream::Write((RakNet::BitStream *)v144, (const char *)a8[10], (unsigned int)(a8[7] + 7) >> 3);
    RakNet::SimpleMutex::Unlock((pthread_mutex_t *)(a8 + 151));
    for ( jj = 0; jj < a8[165]; ++jj )
    {
      v77 = *(_DWORD *)(a8[164] + 4 * jj);
      (*(void (__fastcall **)(int, int, unsigned int, int, int, int, int, int))(*(_DWORD *)v77 + 48))(
        v77,
        v145,
        (unsigned int)(v144[0] + 7) >> 3,
        varg_r0,
        varg_r1,
        varg_r2,
        varg_r3,
        a5);
    }
    RakNet::SocketLayer::SendTo(
      **a9,
      v145,
      (const char *)((unsigned int)(v144[0] + 7) >> 3),
      (int)&varg_r0,
      (RakNet::SystemAddress *)*((unsigned __int16 *)*a9 + 15),
      (unsigned __int16)(*a9)[8],
      (RakNet::SystemAddress *)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../"
                               "../../src-deps/raknet/RakPeer.cpp",
      (const char *)&stru_10A8.st_size,
      v121);
    v78 = RakNet::RakPeer::AllocPacket(
            (RakNet::RakPeer *)a8,
            1u,
            "C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/RakPeer.cpp",
            4274);
    **(_BYTE **)(v78 + 48) = *a6;
    RakNet::SystemAddress::operator=(v78, (int)&varg_r0);
    *(_QWORD *)(v78 + 24) = *(_QWORD *)&dword_FA5F80;
    *(_WORD *)(v78 + 32) = word_FA5F88;
    v79 = RakNet::RakPeer::GetIndexFromSystemAddress((int)a8, varg_r0, varg_r1, varg_r2, varg_r3, a5, 1);
    *(_WORD *)(v78 + 18) = v79;
    *(_WORD *)(v78 + 32) = v79;
    RakNet::RakPeer::AddPacketToProducer((RakNet::RakPeer *)a8, (Packet *)v78);
    RakNet::BitStream::~BitStream((RakNet::BitStream *)v144);
LABEL_133:
    v31 = (RakNet::BitStream *)v141;
    goto LABEL_114;
  }
  return v127;
}


// ===== _ZN6RakNet20ProcessNetworkPacketENS_13SystemAddressEPKciPNS_7RakPeerENS_14RakNetSmartPtrINS_12RakNetSocketEEEyRNS_9BitStreamE @ 0x32be1c =====
_BYTE *__fastcall RakNet::ProcessNetworkPacket(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        unsigned __int8 *a6,
        size_t a7,
        _DWORD *a8,
        int **a9,
        unsigned __int64 a10,
        int a11)
{
  int v11; // r11
  _BYTE *result; // r0
  char v13; // [sp+2Fh] [bp-1h] BYREF
  RakNet::SocketLayer **_30[12]; // [sp+30h] [bp+0h] BYREF
  int varg_r0; // [sp+60h] [bp+30h] BYREF
  int varg_r1; // [sp+64h] [bp+34h]
  int varg_r2; // [sp+68h] [bp+38h]
  int varg_r3; // [sp+6Ch] [bp+3Ch]

  varg_r0 = a1;
  varg_r1 = a2;
  varg_r2 = a3;
  varg_r3 = a4;
  RakNet::RakNetSmartPtr<RakNet::RakNetSocket>::RakNetSmartPtr(_30, a9);
  v11 = RakNet::ProcessOfflineNetworkPacket(varg_r0, varg_r1, varg_r2, varg_r3, a5, a6, a7, a8, _30, &v13, a10);
  result = (_BYTE *)RakNet::RakNetSmartPtr<RakNet::RakNetSocket>::~RakNetSmartPtr((int)_30);
  if ( !v11 )
  {
    result = RakNet::RakPeer::GetRemoteSystemFromSystemAddress((int)a8, varg_r0, varg_r1, varg_r2, varg_r3, a5, 1, 1);
    if ( result )
    {
      if ( !v13 )
        return (_BYTE *)RakNet::ReliabilityLayer::HandleSocketReceiveFromConnectedPlayer(
                          (int)(result + 248),
                          (int)a6,
                          __PAIR64__(&varg_r0, a7),
                          (int)(a8 + 164),
                          *((_DWORD *)result + 1148),
                          **a9,
                          (int)&unk_FA60F0,
                          *((_WORD *)*a9 + 15),
                          (RakNet::SystemAddress *)(*a9)[8],
                          a10,
                          SHIDWORD(a10),
                          a11);
    }
  }
  return result;
}


// ===== _ZN6RakNet20ProcessNetworkPacketENS_13SystemAddressEPKciPNS_7RakPeerEyRNS_9BitStreamE @ 0x32bee8 =====
int __fastcall RakNet::ProcessNetworkPacket(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        unsigned __int8 *a6,
        size_t a7,
        int a8,
        unsigned __int64 a9,
        int a10)
{
  int *varC[6]; // [sp+28h] [bp-Ch] BYREF
  int varg_r0; // [sp+40h] [bp+Ch]
  int varg_r1; // [sp+44h] [bp+10h]
  int varg_r2; // [sp+48h] [bp+14h]
  int varg_r3; // [sp+4Ch] [bp+18h]

  varg_r0 = a1;
  varg_r1 = a2;
  varg_r2 = a3;
  varg_r3 = a4;
  RakNet::RakNetSmartPtr<RakNet::RakNetSocket>::RakNetSmartPtr(varC, *(_DWORD **)(a8 + 832));
  RakNet::ProcessNetworkPacket(varg_r0, varg_r1, varg_r2, varg_r3, a5, a6, a7, (_DWORD *)a8, varC, a9, a10);
  return RakNet::RakNetSmartPtr<RakNet::RakNetSocket>::~RakNetSmartPtr((int)varC);
}


// ===== _ZN6RakNet7RakPeer23ClearRemoteSystemLookupEv @ 0x32bfe4 =====
void __fastcall RakNet::RakPeer::ClearRemoteSystemLookup(RakNet::RakPeer *this)
{
  void *v2; // r0

  DataStructures::MemoryPool<RakNet::RemoteSystemIndex>::Clear(
    (_DWORD *)this + 145,
    (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/raknet/RakPeer.cpp",
    3632);
  v2 = (void *)*((_DWORD *)this + 144);
  if ( v2 )
    operator delete[](v2);
  *((_DWORD *)this + 144) = 0;
}


// ===== _ZN6RakNet7RakPeer19ChangeSystemAddressENS_10RakNetGUIDERKNS_13SystemAddressE @ 0x32c458 =====
int __fastcall RakNet::RakPeer::ChangeSystemAddress(int a1, __int64 a2, __int16 a3, int a4, int a5)
{
  int v6; // r5
  int v7; // r4

  v6 = a1 + 688;
  v7 = DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::BufferedCommandStruct>::Allocate(
         a1 + 688,
         (int)"C:\\Development\\Projects\\Minecraftpe\\handheld\\project\\lib_projects/raknet/jni/../../../../src-deps/ra"
              "knet/RakPeer.cpp",
         2552);
  *(_DWORD *)(v7 + 76) = 0;
  RakNet::SystemAddress::operator=(v7 + 32, a5);
  *(_QWORD *)(v7 + 16) = a2;
  *(_WORD *)(v7 + 24) = a3;
  *(_DWORD *)(v7 + 108) = 3;
  return DataStructures::ThreadsafeAllocatingQueue<RakNet::RakPeer::BufferedCommandStruct>::Push(v6, v7);
}


