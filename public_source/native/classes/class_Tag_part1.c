// ===== _ZN3Tag14deleteChildrenEv @ 0x195a04 =====
void __fastcall Tag::deleteChildren(Tag *this)
{
  ;
}


// ===== _ZN3TagD2Ev @ 0x2af4fc =====
// Alternative name is '_ZN3TagD1Ev'
void __fastcall Tag::~Tag(Tag *this)
{
  *(_DWORD *)this = &off_43D990;
}


// ===== _ZN3Tag7setNameERKSs @ 0x2af5f0 =====
void Tag::setName()
{
  ;
}


// ===== _ZN3TagD0Ev @ 0x2b090c =====
void __fastcall Tag::~Tag(Tag *this)
{
  *(_DWORD *)this = &off_43D990;
  operator delete(this);
}


// ===== _ZN3TagC2ERKSs @ 0x2ba8d8 =====
// Alternative name is '_ZN3TagC1ERKSs'
_DWORD *__fastcall Tag::Tag(_DWORD *result)
{
  *result = &off_43D990;
  return result;
}


// ===== _ZN3Tag13writeNamedTagERKSsRKS_R11IDataOutput @ 0x2ba96c =====
int __fastcall Tag::writeNamedTag(int a1, int a2, int a3)
{
  void (__fastcall *v6)(int, int); // r6
  int v7; // r0
  int result; // r0

  v6 = *(void (__fastcall **)(int, int))(*(_DWORD *)a3 + 20);
  v7 = (*(int (__fastcall **)(int))(*(_DWORD *)a2 + 24))(a2);
  v6(a3, v7);
  result = (*(int (__fastcall **)(int))(*(_DWORD *)a2 + 24))(a2);
  if ( result )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)a3 + 8))(a3, a1);
    return (*(int (__fastcall **)(int, int))(*(_DWORD *)a2 + 12))(a2, a3);
  }
  return result;
}


// ===== _ZN3Tag6newTagEcRKSs @ 0x2ba9a8 =====
_DWORD *__fastcall Tag::newTag(_DWORD *a1, int a2, _DWORD *a3)
{
  _DWORD *v5; // r5
  _DWORD *v7; // r6
  void *v8; // r0
  _DWORD *v9; // r5
  int v10; // r5
  _DWORD *v11; // r5
  _DWORD *v12; // r5
  _DWORD *v13; // r5
  _DWORD *v14; // r5
  _DWORD *v15; // r5
  _DWORD *v16; // r5
  _DWORD *v17; // r5
  _DWORD *v18; // r5
  unsigned int *v19; // r3
  int v20; // r2
  _BYTE v21[4]; // [sp+8h] [bp-Ch] BYREF
  int v22; // [sp+Ch] [bp-8h] BYREF

  switch ( a2 )
  {
    case 0:
      v7 = (_DWORD *)operator new(4u);
      sub_3AC20C(&v22, byte_3DA938, v21);
      Tag::Tag(v7);
      v8 = (void *)(v22 - 12);
      if ( (int *)(v22 - 12) != &dword_FAFC38 )
      {
        v19 = (unsigned int *)(v22 - 4);
        __dmb(0xFu);
        do
          v20 = __ldrex(v19);
        while ( __strex(v20 - 1, v19) );
        __dmb(0xFu);
        if ( v20 <= 0 )
          operator delete(v8);
      }
      *v7 = &off_43D110;
      *a1 = v7;
      break;
    case 1:
      v9 = (_DWORD *)operator new(8u);
      ByteTag::ByteTag(v9, (int)a3);
      *a1 = v9;
      break;
    case 2:
      v10 = operator new(8u);
      ShortTag::ShortTag(v10, a3);
      *a1 = v10;
      break;
    case 3:
      v11 = (_DWORD *)operator new(8u);
      IntTag::IntTag(v11, (int)a3);
      *a1 = v11;
      break;
    case 4:
      v12 = (_DWORD *)operator new(0x10u);
      Int64Tag::Int64Tag(v12, (int)a3);
      *a1 = v12;
      break;
    case 5:
      v13 = (_DWORD *)operator new(8u);
      FloatTag::FloatTag(v13, (int)a3);
      *a1 = v13;
      break;
    case 6:
      v14 = (_DWORD *)operator new(0x10u);
      DoubleTag::DoubleTag(v14, (int)a3);
      *a1 = v14;
      break;
    case 7:
      v15 = (_DWORD *)operator new(0xCu);
      ByteArrayTag::ByteArrayTag(v15);
      *a1 = v15;
      break;
    case 8:
      v16 = (_DWORD *)operator new(0xCu);
      StringTag::StringTag(v16, a3);
      *a1 = v16;
      break;
    case 9:
      v17 = (_DWORD *)operator new(0x14u);
      ListTag::ListTag(v17, (int)a3);
      *a1 = v17;
      break;
    case 10:
      v18 = (_DWORD *)operator new(0x20u);
      CompoundTag::CompoundTag(v18, (int)a3);
      *a1 = v18;
      break;
    case 11:
      v5 = (_DWORD *)operator new(0xCu);
      IntArrayTag::IntArrayTag(v5);
      *a1 = v5;
      break;
    default:
      *a1 = 0;
      break;
  }
  return a1;
}


// ===== _ZN3Tag12readNamedTagER10IDataInputRSs @ 0x2bab08 =====
_DWORD *__fastcall Tag::readNamedTag(_DWORD *a1, int a2, _DWORD *a3)
{
  int v6; // r7
  void *v7; // r0
  _DWORD *v9; // r4
  void *v10; // r0
  unsigned int *v11; // r3
  int v12; // r2
  unsigned int *v13; // r3
  int v14; // r2
  _BYTE v15[4]; // [sp+8h] [bp-Ch] BYREF
  _DWORD v16[2]; // [sp+Ch] [bp-8h] BYREF

  v6 = (*(int (__fastcall **)(int))(*(_DWORD *)a2 + 20))(a2);
  if ( v6 )
  {
    (*(void (__fastcall **)(_DWORD *, int))(*(_DWORD *)a2 + 8))(v16, a2);
    sub_3A9DD0(a3, v16);
    v7 = (void *)(v16[0] - 12);
    if ( (int *)(v16[0] - 12) != &dword_FAFC38 )
    {
      v11 = (unsigned int *)(v16[0] - 4);
      __dmb(0xFu);
      do
        v12 = __ldrex(v11);
      while ( __strex(v12 - 1, v11) );
      __dmb(0xFu);
      if ( v12 <= 0 )
        operator delete(v7);
    }
    Tag::newTag(v16, v6, a3);
    if ( v16[0] )
    {
      (*(void (__fastcall **)(_DWORD, int))(*(_DWORD *)v16[0] + 16))(v16[0], a2);
      *a1 = v16[0];
    }
    else
    {
      *a1 = 0;
    }
    return a1;
  }
  else
  {
    v9 = (_DWORD *)operator new(4u);
    sub_3AC20C(v16, byte_3DA938, v15);
    Tag::Tag(v9);
    v10 = (void *)(v16[0] - 12);
    if ( (int *)(v16[0] - 12) != &dword_FAFC38 )
    {
      v13 = (unsigned int *)(v16[0] - 4);
      __dmb(0xFu);
      do
        v14 = __ldrex(v13);
      while ( __strex(v14 - 1, v13) );
      __dmb(0xFu);
      if ( v14 <= 0 )
        operator delete(v10);
    }
    *v9 = &off_43D110;
    *a1 = v9;
    return a1;
  }
}


// ===== _ZN3Tag10getTagNameEc @ 0x2bac0c =====
Tag *__fastcall Tag::getTagName(Tag *this, int a2)
{
  _BYTE v4[4]; // [sp+4h] [bp-4h] BYREF

  switch ( a2 )
  {
    case 0:
      sub_3AC20C(this, "TAG_End", v4);
      break;
    case 1:
      sub_3AC20C(this, "TAG_Byte", v4);
      break;
    case 2:
      sub_3AC20C(this, "TAG_Short", v4);
      break;
    case 3:
      sub_3AC20C(this, "TAG_Int", v4);
      break;
    case 4:
      sub_3AC20C(this, "TAG_Long", v4);
      break;
    case 5:
      sub_3AC20C(this, "TAG_Float", v4);
      break;
    case 6:
      sub_3AC20C(this, "TAG_Double", v4);
      break;
    case 7:
      sub_3AC20C(this, "TAG_Byte_Array", v4);
      break;
    case 8:
      sub_3AC20C(this, "TAG_String", v4);
      break;
    case 9:
      sub_3AC20C(this, "TAG_List", v4);
      break;
    case 10:
      sub_3AC20C(this, "TAG_Compound", v4);
      break;
    case 11:
      sub_3AC20C(this, "TAG_Int_Array", v4);
      break;
    default:
      sub_3AC20C(this, "UNKNOWN", v4);
      break;
  }
  return this;
}


// ===== DATA _ZTV3Tag @ 0x43d988 =====
// hex: 0000000000000000fdf42a000d092b00055a19007c6a36007c6a36007c6a3600
// ===== DATA _ZTV3Tag_ptr @ 0x481cf4 =====
// hex: 88d94300a4bcf500e0a9420078e54300b0bc420078b5420070c44200e8b14200
// ===== DATA _ZN3Tag10NullStringE_ptr @ 0x482fec =====
// hex: d036fa000c0cfa00480cfa00e40cfa00740dfa006c0dfa00240dfa00e00cfa00
// ===== DATA _ZN3Tag10NullStringE @ 0xfa36d0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
