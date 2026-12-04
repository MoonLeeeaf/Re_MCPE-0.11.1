// ===== _ZN11CompoundTagC1Ev @ 0x2341c8 =====
// Alternative name is '_ZN11CompoundTagC2Ev'
void __fastcall CompoundTag::CompoundTag(CompoundTag *this)
{
  void *v2; // r0
  unsigned int *v3; // r3
  int v4; // r2
  _BYTE v5[4]; // [sp+4h] [bp-Ch] BYREF
  int v6; // [sp+Ch] [bp-4h] BYREF

  sub_3AC20C(&v6, byte_3DA938, v5);
  Tag::Tag(this, &v6);
  *(_DWORD *)this = &off_4343F0;
  sub_3AB8DC((char *)this + 4, &v6);
  v2 = (void *)(v6 - 12);
  if ( (int *)(v6 - 12) != &dword_FAFC38 )
  {
    v3 = (unsigned int *)(v6 - 4);
    __dmb(0xFu);
    do
      v4 = __ldrex(v3);
    while ( __strex(v4 - 1, v3) );
    __dmb(0xFu);
    if ( v4 <= 0 )
      operator delete(v2);
  }
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *(_DWORD *)this = &off_434FA8;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 5) = (char *)this + 12;
  *((_DWORD *)this + 6) = (char *)this + 12;
}


// ===== _ZN11CompoundTagC2ERKSs @ 0x234454 =====
// Alternative name is '_ZN11CompoundTagC1ERKSs'
_DWORD *__fastcall CompoundTag::CompoundTag(_DWORD *a1, int a2)
{
  Tag::Tag(a1, a2);
  *a1 = &off_4343F0;
  sub_3AB8DC(a1 + 1, a2);
  a1[5] = a1 + 3;
  a1[6] = a1 + 3;
  *a1 = &off_434FA8;
  a1[3] = 0;
  a1[4] = 0;
  a1[7] = 0;
  return a1;
}


// ===== _ZN11CompoundTagC2EOS_ @ 0x23449c =====
// Alternative name is '_ZN11CompoundTagC1EOS_'
_DWORD *__fastcall CompoundTag::CompoundTag(_DWORD *a1, _DWORD *a2)
{
  void *v4; // r0
  int v5; // r1
  int v6; // r7
  unsigned int *v8; // r3
  int v9; // r2
  _DWORD v10[2]; // [sp+4h] [bp+0h] BYREF

  (*(void (__fastcall **)(_DWORD *))(*a2 + 44))(v10);
  Tag::Tag(a1, v10);
  *a1 = &off_4343F0;
  sub_3AB8DC(a1 + 1, v10);
  v4 = (void *)(v10[0] - 12);
  if ( (int *)(v10[0] - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v10[0] - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v4);
  }
  a1[4] = 0;
  a1[5] = a1 + 3;
  *a1 = &off_434FA8;
  a1[6] = a1 + 3;
  v5 = a2[4];
  a1[3] = 0;
  a1[7] = 0;
  if ( v5 )
  {
    a1[4] = v5;
    v6 = a2[7];
    a1[5] = a2[5];
    a1[6] = a2[6];
    *(_DWORD *)(v5 + 4) = a1 + 3;
    a2[4] = 0;
    a2[5] = a2 + 3;
    a2[6] = a2 + 3;
    a1[7] = v6;
    a2[7] = 0;
  }
  return a1;
}


// ===== _ZN11CompoundTagaSEOS_ @ 0x23fefc =====
int __fastcall CompoundTag::operator=(int a1, _DWORD *a2)
{
  void (__fastcall *v4)(int, int *); // r8
  void *v5; // r0
  int v6; // r1
  unsigned int *v8; // r3
  int v9; // r2
  int v10; // [sp+4h] [bp+0h] BYREF

  v4 = *(void (__fastcall **)(int, int *))(*(_DWORD *)a1 + 40);
  (*(void (__fastcall **)(int *))(*a2 + 44))(&v10);
  v4(a1, &v10);
  v5 = (void *)(v10 - 12);
  if ( (int *)(v10 - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v10 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v5);
  }
  std::_Rb_tree<std::string,std::pair<std::string const,std::unique_ptr<Tag>>,std::_Select1st<std::pair<std::string const,std::unique_ptr<Tag>>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::unique_ptr<Tag>>>>::_M_erase(
    a1 + 8,
    *(_DWORD **)(a1 + 16));
  *(_DWORD *)(a1 + 20) = a1 + 12;
  *(_DWORD *)(a1 + 24) = a1 + 12;
  *(_DWORD *)(a1 + 16) = 0;
  v6 = a2[4];
  *(_DWORD *)(a1 + 28) = 0;
  if ( v6 )
  {
    *(_DWORD *)(a1 + 16) = v6;
    *(_DWORD *)(a1 + 20) = a2[5];
    *(_DWORD *)(a1 + 24) = a2[6];
    *(_DWORD *)(v6 + 4) = a1 + 12;
    a2[4] = 0;
    a2[5] = a2 + 3;
    a2[6] = a2 + 3;
  }
  *(_DWORD *)(a1 + 28) = a2[7];
  a2[7] = 0;
  return a1;
}


// ===== _ZN11CompoundTagD1Ev @ 0x2400c0 =====
// Alternative name is '_ZN11CompoundTagD2Ev'
void __fastcall CompoundTag::~CompoundTag(CompoundTag *this)
{
  char *v2; // r6
  int v3; // r4
  int v4; // r0
  int v5; // r5
  int v6; // r3
  void *v7; // r0
  int v8; // r3
  void *v9; // r0
  unsigned int *v10; // r3
  int v11; // r2
  unsigned int *v12; // r3
  int v13; // r2

  *(_DWORD *)this = &off_434FA8;
  v2 = (char *)this + 8;
  v3 = *((_DWORD *)this + 4);
  if ( v3 )
  {
    while ( 1 )
    {
      std::_Rb_tree<std::string,std::pair<std::string const,std::unique_ptr<Tag>>,std::_Select1st<std::pair<std::string const,std::unique_ptr<Tag>>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::unique_ptr<Tag>>>>::_M_erase(
        (int)v2,
        *(_DWORD **)(v3 + 12));
      v4 = *(_DWORD *)(v3 + 20);
      v5 = *(_DWORD *)(v3 + 8);
      if ( v4 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 4))(v4);
      v6 = *(_DWORD *)(v3 + 16);
      *(_DWORD *)(v3 + 20) = 0;
      v7 = (void *)(v6 - 12);
      if ( (int *)(v6 - 12) != &dword_FAFC38 )
      {
        v10 = (unsigned int *)(v6 - 4);
        __dmb(0xFu);
        do
          v11 = __ldrex(v10);
        while ( __strex(v11 - 1, v10) );
        __dmb(0xFu);
        if ( v11 <= 0 )
          operator delete(v7);
      }
      operator delete((void *)v3);
      if ( !v5 )
        break;
      v3 = v5;
    }
  }
  v8 = *((_DWORD *)this + 1);
  v9 = (void *)(v8 - 12);
  *(_DWORD *)this = &off_4343F0;
  if ( (int *)(v8 - 12) != &dword_FAFC38 )
  {
    v12 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
    __dmb(0xFu);
    if ( v13 <= 0 )
      operator delete(v9);
  }
  *(_DWORD *)this = &off_43D990;
}


// ===== _ZN11CompoundTagD0Ev @ 0x2401d4 =====
void __fastcall CompoundTag::~CompoundTag(CompoundTag *this)
{
  CompoundTag::~CompoundTag(this);
  operator delete(this);
}


// ===== _ZN11CompoundTag4loadER10IDataInput @ 0x24c498 =====
void __fastcall CompoundTag::load(CompoundTag *this, IDataInput *a2)
{
  _DWORD *v2; // r9
  int v5; // r4
  int v6; // r11
  int *v7; // r0
  int v8; // r3
  int *v9; // r0
  unsigned int *v10; // r3
  int v11; // r2
  int *v12; // [sp+0h] [bp-Ch] BYREF
  int v13; // [sp+4h] [bp-8h] BYREF

  v2 = (_DWORD *)((char *)this + 8);
  std::_Rb_tree<std::string,std::pair<std::string const,std::unique_ptr<Tag>>,std::_Select1st<std::pair<std::string const,std::unique_ptr<Tag>>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::unique_ptr<Tag>>>>::_M_erase(
    (int)this + 8,
    *((_DWORD **)this + 4));
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 5) = (char *)this + 12;
  *((_DWORD *)this + 6) = (char *)this + 12;
  v12 = &dword_FAFC44;
  while ( 1 )
  {
    Tag::readNamedTag(&v13, a2, &v12);
    v5 = v13;
    v13 = 0;
    if ( !v5 )
      break;
    v6 = (*(int (__fastcall **)(int))(*(_DWORD *)v5 + 24))(v5);
    if ( v13 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v13 + 4))(v13);
    if ( !v6 )
      break;
    v7 = (int *)std::map<std::string,std::unique_ptr<Tag>>::operator[](v2, (const void **)&v12);
    v8 = *v7;
    *v7 = v5;
    if ( v8 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v8 + 4))(v8);
  }
  v9 = v12 - 3;
  if ( v12 - 3 != &dword_FAFC38 )
  {
    v10 = (unsigned int *)(v12 - 1);
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 <= 0 )
      operator delete(v9);
  }
  if ( v5 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
}


// ===== _ZN11CompoundTag3putERKSsSt10unique_ptrI3TagSt14default_deleteIS3_EE @ 0x24c560 =====
int *__fastcall CompoundTag::put(int a1, const void **a2, _DWORD *a3)
{
  int *result; // r0
  int v7; // r2
  int v8; // r3

  (*(void (__fastcall **)(_DWORD))(*(_DWORD *)*a3 + 40))(*a3);
  result = (int *)std::map<std::string,std::unique_ptr<Tag>>::operator[]((_DWORD *)(a1 + 8), a2);
  v7 = *a3;
  *a3 = 0;
  v8 = *result;
  *result = v7;
  if ( v8 )
    return (int *)(*(int (__fastcall **)(int))(*(_DWORD *)v8 + 4))(v8);
  return result;
}


// ===== _ZN11CompoundTag7putByteERKSsc @ 0x24ce74 =====
int __fastcall CompoundTag::putByte(int a1, const void **a2, int a3)
{
  int *v5; // r4
  int v6; // r5
  int result; // r0

  v5 = (int *)std::map<std::string,std::unique_ptr<Tag>>::operator[]((_DWORD *)(a1 + 8), a2);
  v6 = operator new(8u);
  ByteTag::ByteTag(v6, a2, a3);
  result = *v5;
  *v5 = v6;
  if ( result )
    return (*(int (__fastcall **)(int))(*(_DWORD *)result + 4))(result);
  return result;
}


// ===== _ZN11CompoundTag10putBooleanERKSsb @ 0x24cf74 =====
// attributes: thunk
int __fastcall CompoundTag::putBoolean(int a1, const void **a2, int a3)
{
  return CompoundTag::putByte(a1, a2, a3);
}


// ===== _ZN11CompoundTag8putShortERKSss @ 0x24cfe4 =====
int __fastcall CompoundTag::putShort(int a1, const void **a2, int a3)
{
  int *v5; // r4
  int v6; // r5
  int result; // r0

  v5 = (int *)std::map<std::string,std::unique_ptr<Tag>>::operator[]((_DWORD *)(a1 + 8), a2);
  v6 = operator new(8u);
  ShortTag::ShortTag(v6, a2, a3);
  result = *v5;
  *v5 = v6;
  if ( result )
    return (*(int (__fastcall **)(int))(*(_DWORD *)result + 4))(result);
  return result;
}


// ===== _ZN11CompoundTag6putIntERKSsi @ 0x24d0e4 =====
int __fastcall CompoundTag::putInt(int a1, const void **a2, int a3)
{
  int *v5; // r4
  int v6; // r5
  int result; // r0

  v5 = (int *)std::map<std::string,std::unique_ptr<Tag>>::operator[]((_DWORD *)(a1 + 8), a2);
  v6 = operator new(8u);
  IntTag::IntTag(v6, a2, a3);
  result = *v5;
  *v5 = v6;
  if ( result )
    return (*(int (__fastcall **)(int))(*(_DWORD *)result + 4))(result);
  return result;
}


// ===== _ZN11CompoundTag8putInt64ERKSsx @ 0x24d338 =====
int __fastcall CompoundTag::putInt64(int a1, const void **a2, int a3, int a4)
{
  int *v7; // r6
  int v8; // r7
  int result; // r0

  v7 = (int *)std::map<std::string,std::unique_ptr<Tag>>::operator[]((_DWORD *)(a1 + 8), a2);
  v8 = operator new(0x10u);
  Int64Tag::Int64Tag(v8, a2, a3, a4);
  result = *v7;
  *v7 = v8;
  if ( result )
    return (*(int (__fastcall **)(int))(*(_DWORD *)result + 4))(result);
  return result;
}


// ===== _ZN11CompoundTag8putFloatERKSsf @ 0x24d36c =====
int __fastcall CompoundTag::putFloat(int a1, const void **a2, int a3)
{
  int *v5; // r4
  int v6; // r5
  int result; // r0

  v5 = (int *)std::map<std::string,std::unique_ptr<Tag>>::operator[]((_DWORD *)(a1 + 8), a2);
  v6 = operator new(8u);
  FloatTag::FloatTag(v6, a2, a3);
  result = *v5;
  *v5 = v6;
  if ( result )
    return (*(int (__fastcall **)(int))(*(_DWORD *)result + 4))(result);
  return result;
}


// ===== _ZN11CompoundTag9putDoubleERKSsf @ 0x24d398 =====
int __fastcall CompoundTag::putDouble(int a1, const void **a2, float a3)
{
  int *v5; // r4
  int v6; // r5
  int result; // r0

  v5 = (int *)std::map<std::string,std::unique_ptr<Tag>>::operator[]((_DWORD *)(a1 + 8), a2);
  v6 = operator new(0x10u);
  DoubleTag::DoubleTag(v6, a2, COERCE_UNSIGNED_INT64(a3), HIDWORD(COERCE_UNSIGNED_INT64(a3)));
  result = *v5;
  *v5 = v6;
  if ( result )
    return (*(int (__fastcall **)(int))(*(_DWORD *)result + 4))(result);
  return result;
}


// ===== _ZN11CompoundTag9putStringERKSsS1_ @ 0x24d3d4 =====
int __fastcall CompoundTag::putString(int a1, const void **a2, int a3)
{
  int *v5; // r4
  int v6; // r5
  int result; // r0

  v5 = (int *)std::map<std::string,std::unique_ptr<Tag>>::operator[]((_DWORD *)(a1 + 8), a2);
  v6 = operator new(0xCu);
  StringTag::StringTag(v6, a2, a3);
  result = *v5;
  *v5 = v6;
  if ( result )
    return (*(int (__fastcall **)(int))(*(_DWORD *)result + 4))(result);
  return result;
}


// ===== _ZN11CompoundTag12putByteArrayERKSs14TagMemoryChunk @ 0x24da28 =====
int __fastcall CompoundTag::putByteArray(int a1, const void **a2, int *a3)
{
  int v5; // r0
  int *v6; // r5
  _DWORD *v7; // r7
  void *v8; // r0
  int result; // r0
  unsigned int *v10; // r2
  int v11; // r1
  int v12; // [sp+8h] [bp-8h] BYREF
  int v13; // [sp+Ch] [bp-4h] BYREF

  v5 = std::map<std::string,std::unique_ptr<Tag>>::operator[]((_DWORD *)(a1 + 8), a2);
  v12 = *a3;
  v6 = (int *)v5;
  sub_3AB8DC(&v13, a3 + 1);
  v7 = (_DWORD *)operator new(0xCu);
  ByteArrayTag::ByteArrayTag(v7, (int)a2, &v12);
  v8 = (void *)(v13 - 12);
  if ( (int *)(v13 - 12) != &dword_FAFC38 )
  {
    v10 = (unsigned int *)(v13 - 4);
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 <= 0 )
      operator delete(v8);
  }
  result = *v6;
  *v6 = (int)v7;
  if ( result )
    return (*(int (__fastcall **)(int))(*(_DWORD *)result + 4))(result);
  return result;
}


// ===== _ZN11CompoundTag11putCompoundERKSsSt10unique_ptrIS_St14default_deleteIS_EE @ 0x24daac =====
int *__fastcall CompoundTag::putCompound(int a1, const void **a2, _DWORD *a3)
{
  int *result; // r0
  int v7; // r2
  int v8; // r3

  (*(void (__fastcall **)(_DWORD))(*(_DWORD *)*a3 + 40))(*a3);
  result = (int *)std::map<std::string,std::unique_ptr<Tag>>::operator[]((_DWORD *)(a1 + 8), a2);
  v7 = *a3;
  *a3 = 0;
  v8 = *result;
  *result = v7;
  if ( v8 )
    return (int *)(*(int (__fastcall **)(int))(*(_DWORD *)v8 + 4))(v8);
  return result;
}


// ===== DATA _ZTV11CompoundTag @ 0x434fa0 =====
// hex: 0000000000000000c1002400d5012400055a1900a103210099c42400c9632100
// ===== DATA _ZTV11CompoundTag_ptr @ 0x48278c =====
// hex: a04f4300a0704300b87143005cdef900d8754300cc27fa00f875430094fbf900
// ===== DATA _ZN11CompoundTagD1Ev_ptr @ 0x4827fc =====
// hex: c1002400b83c4200004f4300bc09fa0054faf900ecf8f900e8f8f90044faf900
