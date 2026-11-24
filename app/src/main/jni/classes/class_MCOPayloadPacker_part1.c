// ===== _ZN16MCOPayloadPackerC2ER6Random @ 0x1a2f70 =====
// Alternative name is '_ZN16MCOPayloadPackerC1ER6Random'
void __fastcall MCOPayloadPacker::MCOPayloadPacker(MCOPayloadPacker *this, Random *a2)
{
  *(_DWORD *)this = a2;
}


// ===== _ZN16MCOPayloadPacker14writeBitStreamExSs @ 0x1a2f74 =====
int __fastcall MCOPayloadPacker::writeBitStream(int a1, Random **a2, __int64 a3, const unsigned __int8 **a4)
{
  unsigned int v6; // r3
  RakNet::BitStream *v8; // r0
  RakNet::BitStream *v9; // r0
  RakNet::BitStream *v10; // r0
  RakNet::BitStream *v11; // r0
  RakNet::BitStream *v12; // r0
  RakNet::BitStream *v13; // r0
  __int64 v14; // [sp+8h] [bp-10h] BYREF
  __int16 v15; // [sp+12h] [bp-6h] BYREF
  unsigned __int8 v16[4]; // [sp+14h] [bp-4h] BYREF
  unsigned int v17; // [sp+18h] [bp+0h] BYREF
  unsigned __int8 v18[4]; // [sp+1Ch] [bp+4h] BYREF
  unsigned __int8 v19[4]; // [sp+20h] [bp+8h] BYREF
  unsigned __int8 v20[4]; // [sp+24h] [bp+Ch] BYREF
  unsigned __int8 v21[8]; // [sp+28h] [bp+10h] BYREF
  _DWORD v22[69]; // [sp+30h] [bp+18h] BYREF

  v14 = a3;
  v17 = Random::genrand_int32(*a2);
  *(_DWORD *)v18 = Random::genrand_int32(*a2);
  *(_DWORD *)v19 = Random::genrand_int32(*a2);
  *(_DWORD *)v20 = Random::genrand_int32(*a2);
  RakNet::BitStream::BitStream((RakNet::BitStream *)v22);
  v15 = *((_DWORD *)*a4 - 3);
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v13 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v13 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v13);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    RakNet::BitStream::WriteBits((RakNet::BitStream *)v22, (const unsigned __int8 *)&v14, 0x40u, 1);
    if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) != 0 )
      goto LABEL_4;
  }
  else
  {
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)&v14, v21, (unsigned __int8 *)&byte_8, 0);
    RakNet::BitStream::WriteBits((RakNet::BitStream *)v22, v21, 0x40u, 1);
    if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) != 0 )
      goto LABEL_4;
  }
  v8 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
  if ( v8 )
  {
    RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v8);
    _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    v6 = (unsigned __int8)RakNet::BitStream::IsNetworkOrder(void)::r;
    if ( RakNet::BitStream::IsNetworkOrder(void)::r )
      goto LABEL_5;
LABEL_19:
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)&v15, v16, (unsigned __int8 *)&dword_0 + 2, v6);
    RakNet::BitStream::WriteBits((RakNet::BitStream *)v22, v16, 0x10u, 1);
    goto LABEL_6;
  }
LABEL_4:
  v6 = (unsigned __int8)RakNet::BitStream::IsNetworkOrder(void)::r;
  if ( !RakNet::BitStream::IsNetworkOrder(void)::r )
    goto LABEL_19;
LABEL_5:
  RakNet::BitStream::WriteBits((RakNet::BitStream *)v22, (const unsigned __int8 *)&v15, 0x10u, 1);
LABEL_6:
  RakNet::BitStream::WriteBits((RakNet::BitStream *)v22, *a4, 8 * *((_DWORD *)*a4 - 3), 1);
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v12 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v12 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v12);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    RakNet::BitStream::WriteBits((RakNet::BitStream *)v22, (const unsigned __int8 *)&v17, 0x20u, 1);
    if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) != 0 )
      goto LABEL_9;
  }
  else
  {
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)&v17, v16, (unsigned __int8 *)byte_4, 0);
    RakNet::BitStream::WriteBits((RakNet::BitStream *)v22, v16, 0x20u, 1);
    if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) != 0 )
      goto LABEL_9;
  }
  v11 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
  if ( v11 )
  {
    RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v11);
    _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
  }
LABEL_9:
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    RakNet::BitStream::WriteBits((RakNet::BitStream *)v22, v18, 0x20u, 1);
    if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) != 0 )
      goto LABEL_11;
  }
  else
  {
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)v18, v16, (unsigned __int8 *)byte_4, 0);
    RakNet::BitStream::WriteBits((RakNet::BitStream *)v22, v16, 0x20u, 1);
    if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) != 0 )
      goto LABEL_11;
  }
  v10 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
  if ( v10 )
  {
    RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v10);
    _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
  }
LABEL_11:
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    RakNet::BitStream::WriteBits((RakNet::BitStream *)v22, v19, 0x20u, 1);
    if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) != 0 )
      goto LABEL_13;
  }
  else
  {
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)v19, v16, (unsigned __int8 *)byte_4, 0);
    RakNet::BitStream::WriteBits((RakNet::BitStream *)v22, v16, 0x20u, 1);
    if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) != 0 )
      goto LABEL_13;
  }
  v9 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
  if ( v9 )
  {
    RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v9);
    _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
  }
LABEL_13:
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    RakNet::BitStream::WriteBits((RakNet::BitStream *)v22, v20, 0x20u, 1);
  }
  else
  {
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)v20, v16, (unsigned __int8 *)byte_4, 0);
    RakNet::BitStream::WriteBits((RakNet::BitStream *)v22, v16, 0x20u, 1);
  }
  sub_3ABE5C(a1, v22[3], (unsigned int)(v22[0] + 7) >> 3, v16);
  RakNet::BitStream::~BitStream((RakNet::BitStream *)v22);
  return a1;
}


// ===== _ZN16MCOPayloadPacker20writeControllPackageERK14ControllerData @ 0x1a3218 =====
int __fastcall MCOPayloadPacker::writeControllPackage(int a1, int a2, unsigned __int8 *a3)
{
  unsigned int v5; // r3
  unsigned __int8 *v6; // r11
  unsigned int v7; // r3
  const unsigned __int8 *v8; // r1
  int v9; // r2
  RakNet::BitStream *v11; // r0
  RakNet::BitStream *v12; // r0
  RakNet::BitStream *v13; // r0
  RakNet::BitStream *v14; // r0
  int v15; // [sp+4h] [bp+0h] BYREF
  int v16; // [sp+8h] [bp+4h] BYREF
  unsigned __int8 v17[4]; // [sp+Ch] [bp+8h] BYREF
  _DWORD v18[69]; // [sp+10h] [bp+Ch] BYREF

  v15 = *(_DWORD *)(*((_DWORD *)a3 + 2) - 12) + 12;
  RakNet::BitStream::BitStream((RakNet::BitStream *)v18);
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v13 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v13 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v13);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    RakNet::BitStream::WriteBits((RakNet::BitStream *)v18, (const unsigned __int8 *)&v15, 0x20u, 1);
    if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) != 0 )
      goto LABEL_4;
  }
  else
  {
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)&v15, v17, (unsigned __int8 *)byte_4, 0);
    RakNet::BitStream::WriteBits((RakNet::BitStream *)v18, v17, 0x20u, 1);
    if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) != 0 )
      goto LABEL_4;
  }
  v11 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
  if ( !v11 )
  {
LABEL_4:
    v5 = (unsigned __int8)RakNet::BitStream::IsNetworkOrder(void)::r;
    if ( RakNet::BitStream::IsNetworkOrder(void)::r )
      goto LABEL_5;
LABEL_17:
    v6 = a3 + 4;
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)a3, v17, (unsigned __int8 *)byte_4, v5);
    RakNet::BitStream::WriteBits((RakNet::BitStream *)v18, v17, 0x20u, 1);
    if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) != 0 )
      goto LABEL_6;
    goto LABEL_18;
  }
  RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v11);
  _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
  v5 = (unsigned __int8)RakNet::BitStream::IsNetworkOrder(void)::r;
  if ( !RakNet::BitStream::IsNetworkOrder(void)::r )
    goto LABEL_17;
LABEL_5:
  RakNet::BitStream::WriteBits((RakNet::BitStream *)v18, a3, 0x20u, 1);
  v6 = a3 + 4;
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) != 0 )
    goto LABEL_6;
LABEL_18:
  v12 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
  if ( v12 )
  {
    RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v12);
    _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    v7 = (unsigned __int8)RakNet::BitStream::IsNetworkOrder(void)::r;
    if ( RakNet::BitStream::IsNetworkOrder(void)::r )
      goto LABEL_7;
    goto LABEL_20;
  }
LABEL_6:
  v7 = (unsigned __int8)RakNet::BitStream::IsNetworkOrder(void)::r;
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
LABEL_7:
    RakNet::BitStream::WriteBits((RakNet::BitStream *)v18, v6, 0x20u, 1);
    goto LABEL_8;
  }
LABEL_20:
  RakNet::BitStream::ReverseBytes((RakNet::BitStream *)v6, v17, (unsigned __int8 *)byte_4, v7);
  RakNet::BitStream::WriteBits((RakNet::BitStream *)v18, v17, 0x20u, 1);
LABEL_8:
  v8 = (const unsigned __int8 *)*((_DWORD *)a3 + 2);
  v9 = *((_DWORD *)v8 - 3);
  if ( v9 >= 4096 )
    v9 = 4096;
  RakNet::BitStream::WriteBits((RakNet::BitStream *)v18, v8, 8 * v9, 1);
  v16 = 0;
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v14 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v14 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v14);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    RakNet::BitStream::WriteBits((RakNet::BitStream *)v18, (const unsigned __int8 *)&v16, 0x20u, 1);
  }
  else
  {
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)&v16, v17, (unsigned __int8 *)byte_4, 0);
    RakNet::BitStream::WriteBits((RakNet::BitStream *)v18, v17, 0x20u, 1);
  }
  sub_3ABE5C(a1, v18[3], (unsigned int)(v18[0] + 7) >> 3, v17);
  RakNet::BitStream::~BitStream((RakNet::BitStream *)v18);
  return a1;
}


// ===== _ZN16MCOPayloadPacker18readControlPackageEPcj @ 0x1abe0c =====
MCOPayloadPacker *__fastcall MCOPayloadPacker::readControlPackage(
        MCOPayloadPacker *this,
        char *a2,
        unsigned __int8 *src,
        size_t a4)
{
  unsigned int v5; // r3
  unsigned int v6; // r9
  void *v7; // r0
  RakNet::BitStream *v9; // r0
  unsigned int *v10; // r3
  int v11; // r2
  int v12; // [sp+10h] [bp-8h] BYREF
  unsigned __int8 s[4]; // [sp+18h] [bp+0h] BYREF
  int v14; // [sp+1Ch] [bp+4h] BYREF
  int v15; // [sp+20h] [bp+8h] BYREF
  char dest[4076]; // [sp+134h] [bp+11Ch] BYREF

  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = &dword_FAFC44;
  RakNet::BitStream::BitStream((RakNet::BitStream *)&v15, src, a4, 1);
  *(_DWORD *)s = 0;
  RakNet::BitStream::Read<int>((RakNet::BitStream *)&v15, s);
  RakNet::BitStream::Read<int>((RakNet::BitStream *)&v15, (unsigned __int8 *)this);
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v9 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v9 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v9);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    RakNet::BitStream::ReadBits((RakNet::BitStream *)&v15, (unsigned __int8 *)this + 4, 0x20u, 1);
  }
  else if ( RakNet::BitStream::ReadBits((RakNet::BitStream *)&v15, (unsigned __int8 *)&v14, 0x20u, 1) )
  {
    RakNet::BitStream::ReverseBytes(
      (RakNet::BitStream *)&v14,
      (unsigned __int8 *)this + 4,
      (unsigned __int8 *)byte_4,
      v5);
  }
  if ( ((*(_DWORD *)s - 12) & ~((*(_DWORD *)s - 12) >> 31)) >= 4096 )
    v6 = 4096;
  else
    v6 = (*(_DWORD *)s - 12) & ~((*(_DWORD *)s - 12) >> 31);
  RakNet::BitStream::Read((RakNet::BitStream *)&v15, dest, v6);
  sub_3ABE5C(&v14, dest, v6, &v12);
  sub_3A9DD0((char *)this + 8, &v14);
  v7 = (void *)(v14 - 12);
  if ( (int *)(v14 - 12) != &dword_FAFC38 )
  {
    v10 = (unsigned int *)(v14 - 4);
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 <= 0 )
      operator delete(v7);
  }
  RakNet::BitStream::~BitStream((RakNet::BitStream *)&v15);
  return this;
}


