// ===== _ZN15StringByteInputD2Ev @ 0x19654c =====
// Alternative name is '_ZN15StringByteInputD1Ev'
void __fastcall StringByteInput::~StringByteInput(StringByteInput *this)
{
  *(_DWORD *)this = &off_4279D0;
}


// ===== _ZN15StringByteInputD0Ev @ 0x1967ac =====
void __fastcall StringByteInput::~StringByteInput(StringByteInput *this)
{
  *(_DWORD *)this = &off_4279D0;
  operator delete(this);
}


// ===== _ZN15StringByteInput9readBytesEPvi @ 0x198358 =====
int __fastcall StringByteInput::readBytes(StringByteInput *this, void *a2, int a3)
{
  int v6; // r0
  size_t v7; // r5

  if ( *((_DWORD *)this + 1) == *(_DWORD *)(**((_DWORD **)this + 3) - 12) )
    return 0;
  v6 = (*(int (__fastcall **)(StringByteInput *))(*(_DWORD *)this + 40))(this);
  if ( v6 >= a3 )
    v7 = a3;
  else
    v7 = v6;
  memcpy(a2, (const void *)(**((_DWORD **)this + 3) + *((_DWORD *)this + 1)), v7);
  *((_DWORD *)this + 1) += v7;
  return 1;
}


// ===== DATA _ZTV15StringByteInput @ 0x42aa00 =====
// hex: 00000000000000004d651900ad6719002de91c00f9c5150011c6150029c61500
// ===== DATA _ZTV15StringByteInput_ptr @ 0x481f80 =====
// hex: 00aa4200b8aa42009cbaf50098aa420078aa4200e0bdf9002da6190028bdf900
