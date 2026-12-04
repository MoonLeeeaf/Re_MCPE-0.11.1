// ===== _ZN14BytesDataInput9readFloatEv @ 0x15c5f8 =====
int __fastcall BytesDataInput::readFloat(BytesDataInput *this)
{
  int v2; // [sp+4h] [bp-8h] BYREF

  (*(void (__fastcall **)(BytesDataInput *, int *, int))(*(_DWORD *)this + 36))(this, &v2, 4);
  return v2;
}


// ===== _ZN14BytesDataInput10readDoubleEv @ 0x15c610 =====
__int64 __fastcall BytesDataInput::readDouble(BytesDataInput *this)
{
  __int64 v2; // [sp+0h] [bp-Ch] BYREF

  (*(void (__fastcall **)(BytesDataInput *, __int64 *, int))(*(_DWORD *)this + 36))(this, &v2, 8);
  return v2;
}


// ===== _ZN14BytesDataInput8readByteEv @ 0x15c628 =====
int __fastcall BytesDataInput::readByte(BytesDataInput *this)
{
  _BYTE v2[5]; // [sp+7h] [bp-5h] BYREF

  (*(void (__fastcall **)(BytesDataInput *, _BYTE *, int))(*(_DWORD *)this + 36))(this, v2, 1);
  return v2[0];
}


// ===== _ZN14BytesDataInput9readShortEv @ 0x15c644 =====
int __fastcall BytesDataInput::readShort(BytesDataInput *this)
{
  _WORD v2[3]; // [sp+6h] [bp-6h] BYREF

  (*(void (__fastcall **)(BytesDataInput *, _WORD *, int))(*(_DWORD *)this + 36))(this, v2, 2);
  return v2[0];
}


// ===== _ZN14BytesDataInput7readIntEv @ 0x15c660 =====
int __fastcall BytesDataInput::readInt(BytesDataInput *this)
{
  int v2; // [sp+4h] [bp-8h] BYREF

  (*(void (__fastcall **)(BytesDataInput *, int *, int))(*(_DWORD *)this + 36))(this, &v2, 4);
  return v2;
}


// ===== _ZN14BytesDataInput12readLongLongEv @ 0x15c678 =====
__int64 __fastcall BytesDataInput::readLongLong(BytesDataInput *this)
{
  __int64 v2; // [sp+0h] [bp-Ch] BYREF

  (*(void (__fastcall **)(BytesDataInput *, __int64 *, int))(*(_DWORD *)this + 36))(this, &v2, 8);
  return v2;
}


// ===== _ZN14BytesDataInputD2Ev @ 0x1c1404 =====
// Alternative name is '_ZN14BytesDataInputD1Ev'
void __fastcall BytesDataInput::~BytesDataInput(BytesDataInput *this)
{
  *(_DWORD *)this = &off_4279D0;
}


// ===== _ZN14BytesDataInputD0Ev @ 0x1c33f0 =====
void __fastcall BytesDataInput::~BytesDataInput(BytesDataInput *this)
{
  *(_DWORD *)this = &off_4279D0;
  operator delete(this);
}


// ===== _ZN14BytesDataInput10readStringEv @ 0x1ce92c =====
BytesDataInput *__fastcall BytesDataInput::readString(BytesDataInput *this, int a2)
{
  int v2; // r8
  int v5; // r0
  int v6; // r6
  unsigned int v7; // r0
  _BYTE *v8; // r4
  int v10; // [sp+0h] [bp-8h] BYREF
  int v11; // [sp+4h] [bp-4h] BYREF

  v5 = (*(int (__fastcall **)(int))(*(_DWORD *)a2 + 24))(a2);
  v6 = v5;
  if ( v5 <= 0 )
  {
    sub_3AC20C(this, byte_3DA938, &v11);
  }
  else
  {
    if ( v5 == 0x7FFF )
    {
      v2 = 32766;
      v7 = 0x7FFF;
    }
    else
    {
      v7 = v5 + 1;
    }
    if ( v6 == 0x7FFF )
      v6 = v2;
    else
      v2 = v6;
    v8 = (_BYTE *)operator new[](v7);
    (*(void (__fastcall **)(int, _BYTE *, int))(*(_DWORD *)a2 + 36))(a2, v8, v6);
    v8[v2] = 0;
    sub_3AC20C(&v11, v8, &v10);
    if ( v8 )
      operator delete[](v8);
    *(_DWORD *)this = v11;
  }
  return this;
}


// ===== DATA _ZTV14BytesDataInput @ 0x4318d8 =====
// hex: 000000000000000005141c00f1331c002de91c00f9c5150011c6150029c61500
