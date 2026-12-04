// ===== _ZN15BytesDataOutput10writeFloatEf @ 0x15c568 =====
int __fastcall BytesDataOutput::writeFloat(BytesDataOutput *this, float a2)
{
  int v2; // r4
  float v4; // [sp+4h] [bp-4h] BYREF

  v2 = *(_DWORD *)this;
  v4 = a2;
  return (*(int (__fastcall **)(BytesDataOutput *, float *, int))(v2 + 36))(this, &v4, 4);
}


// ===== _ZN15BytesDataOutput11writeDoubleEd @ 0x15c580 =====
int __fastcall BytesDataOutput::writeDouble(BytesDataOutput *this, double a2)
{
  int v3; // r4
  double v5; // [sp+0h] [bp-8h] BYREF

  v3 = *(_DWORD *)this;
  v5 = a2;
  return (*(int (__fastcall **)(BytesDataOutput *, double *, int))(v3 + 36))(this, &v5, 8);
}


// ===== _ZN15BytesDataOutput9writeByteEc @ 0x15c598 =====
int __fastcall BytesDataOutput::writeByte(BytesDataOutput *this, char a2)
{
  int v2; // r4
  char v4; // [sp+7h] [bp-1h] BYREF

  v2 = *(_DWORD *)this;
  v4 = a2;
  return (*(int (__fastcall **)(BytesDataOutput *, char *, int))(v2 + 36))(this, &v4, 1);
}


// ===== _ZN15BytesDataOutput10writeShortEs @ 0x15c5b0 =====
int __fastcall BytesDataOutput::writeShort(BytesDataOutput *this, __int16 a2)
{
  int v2; // r4
  __int16 v4; // [sp+6h] [bp-2h] BYREF

  v2 = *(_DWORD *)this;
  v4 = a2;
  return (*(int (__fastcall **)(BytesDataOutput *, __int16 *, int))(v2 + 36))(this, &v4, 2);
}


// ===== _ZN15BytesDataOutput8writeIntEi @ 0x15c5c8 =====
int __fastcall BytesDataOutput::writeInt(BytesDataOutput *this, int a2)
{
  int v2; // r4
  int v4; // [sp+4h] [bp-4h] BYREF

  v2 = *(_DWORD *)this;
  v4 = a2;
  return (*(int (__fastcall **)(BytesDataOutput *, int *, int))(v2 + 36))(this, &v4, 4);
}


// ===== _ZN15BytesDataOutput13writeLongLongEx @ 0x15c5e0 =====
int __fastcall BytesDataOutput::writeLongLong(BytesDataOutput *this, __int64 a2)
{
  int v3; // r4
  __int64 v5; // [sp+0h] [bp-8h] BYREF

  v3 = *(_DWORD *)this;
  v5 = a2;
  return (*(int (__fastcall **)(BytesDataOutput *, __int64 *, int))(v3 + 36))(this, &v5, 8);
}


// ===== _ZN15BytesDataOutputD2Ev @ 0x1c13ec =====
// Alternative name is '_ZN15BytesDataOutputD1Ev'
void __fastcall BytesDataOutput::~BytesDataOutput(BytesDataOutput *this)
{
  *(_DWORD *)this = &off_427998;
}


// ===== _ZN15BytesDataOutput11writeStringERKSs @ 0x1c1da4 =====
int __fastcall BytesDataOutput::writeString(int a1, _DWORD *a2)
{
  int v4; // r6

  v4 = *(_DWORD *)(*a2 - 12) & 0x7FFF;
  (*(void (__fastcall **)(int, int))(*(_DWORD *)a1 + 24))(a1, v4);
  return (*(int (__fastcall **)(int, _DWORD, int))(*(_DWORD *)a1 + 36))(a1, *a2, v4);
}


// ===== _ZN15BytesDataOutputD0Ev @ 0x1c33d0 =====
void __fastcall BytesDataOutput::~BytesDataOutput(BytesDataOutput *this)
{
  *(_DWORD *)this = &off_427998;
  operator delete(this);
}


// ===== DATA _ZTV15BytesDataOutput @ 0x4318a0 =====
// hex: 0000000000000000ed131c00d1331c00a51d1c0069c5150081c5150099c51500
