// ===== _ZN17ListTagFloatAdderclERKSsf @ 0x27247c =====
int *__fastcall ListTagFloatAdder::operator()(int *a1, int a2, int a3)
{
  int v6; // r8
  _DWORD *v7; // r5
  ListTag *v9; // r5
  int v10; // r0
  _DWORD *v11; // [sp+4h] [bp-4h] BYREF

  v6 = *a1;
  if ( !*a1 )
  {
    v9 = (ListTag *)operator new(0x14u);
    ListTag::ListTag(v9);
    v10 = *a1;
    v6 = (int)v9;
    *a1 = (int)v9;
    if ( v10 )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)v10 + 4))(v10);
      v6 = *a1;
    }
  }
  v7 = (_DWORD *)operator new(8u);
  FloatTag::FloatTag(v7, a2, a3);
  v11 = v7;
  ListTag::add(v6, (int *)&v11);
  if ( v11 )
    (*(void (__fastcall **)(_DWORD *))(*v11 + 4))(v11);
  return a1;
}


// ===== _ZN17ListTagFloatAdderclEf @ 0x2724e0 =====
int *__fastcall ListTagFloatAdder::operator()(int *a1, int a2)
{
  int *v4; // r4
  void *v5; // r0
  unsigned int *v7; // r2
  int v8; // r1
  _BYTE v9[4]; // [sp+4h] [bp-Ch] BYREF
  int v10; // [sp+Ch] [bp-4h] BYREF

  sub_3AC20C(&v10, byte_3DA938, v9);
  v4 = ListTagFloatAdder::operator()(a1, (int)&v10, a2);
  v5 = (void *)(v10 - 12);
  if ( (int *)(v10 - 12) != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v10 - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v5);
  }
  return v4;
}


