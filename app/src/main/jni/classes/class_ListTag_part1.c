// ===== _ZN7ListTagD2Ev @ 0x211558 =====
// Alternative name is '_ZN7ListTagD1Ev'
void __fastcall ListTag::~ListTag(ListTag *this)
{
  int *v2; // r4
  int *v3; // r5
  int v4; // r0
  int v5; // t1
  int *v6; // r0

  v2 = (int *)*((_DWORD *)this + 1);
  v3 = (int *)*((_DWORD *)this + 2);
  *(_DWORD *)this = &off_439C58;
  if ( v2 == v3 )
  {
    v6 = v2;
  }
  else
  {
    do
    {
      v5 = *v2++;
      v4 = v5;
      if ( v5 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 4))(v4);
      *(v2 - 1) = 0;
    }
    while ( v3 != v2 );
    v6 = (int *)*((_DWORD *)this + 1);
  }
  if ( v6 )
    operator delete(v6);
  *(_DWORD *)this = &off_43D990;
}


// ===== _ZN7ListTagD0Ev @ 0x2115b8 =====
void __fastcall ListTag::~ListTag(ListTag *this)
{
  int *v2; // r4
  int *v3; // r5
  int v4; // r0
  int v5; // t1
  int *v6; // r0

  v2 = (int *)*((_DWORD *)this + 1);
  v3 = (int *)*((_DWORD *)this + 2);
  *(_DWORD *)this = &off_439C58;
  if ( v2 == v3 )
  {
    v6 = v2;
  }
  else
  {
    do
    {
      v5 = *v2++;
      v4 = v5;
      if ( v5 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 4))(v4);
      *(v2 - 1) = 0;
    }
    while ( v3 != v2 );
    v6 = (int *)*((_DWORD *)this + 1);
  }
  if ( v6 )
    operator delete(v6);
  *(_DWORD *)this = &off_43D990;
  operator delete(this);
}


// ===== _ZN7ListTag14deleteChildrenEv @ 0x2561b8 =====
_DWORD *__fastcall ListTag::deleteChildren(_DWORD *this)
{
  _DWORD *v1; // r7
  _DWORD *v2; // r8
  _DWORD *v3; // r5
  _DWORD *v4; // r4
  _DWORD *v5; // t1

  v1 = this;
  v2 = (_DWORD *)*(this + 1);
  v3 = (_DWORD *)*(this + 2);
  if ( v2 != v3 )
  {
    v4 = (_DWORD *)*(this + 1);
    do
    {
      v5 = (_DWORD *)*v4++;
      this = v5;
      if ( v5 )
        this = (_DWORD *)(*(int (__fastcall **)(_DWORD *))(*this + 4))(this);
      *(v4 - 1) = 0;
    }
    while ( v3 != v4 );
  }
  v1[2] = v2;
  return this;
}


// ===== _ZN7ListTagC1Ev @ 0x2645d0 =====
// Alternative name is '_ZN7ListTagC2Ev'
void __fastcall ListTag::ListTag(ListTag *this)
{
  void *v2; // r0
  unsigned int *v3; // r3
  int v4; // r2
  _BYTE v5[4]; // [sp+4h] [bp-Ch] BYREF
  int v6; // [sp+Ch] [bp-4h] BYREF

  sub_3AC20C(&v6, byte_3DA938, v5);
  Tag::Tag(this, &v6);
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
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *(_DWORD *)this = &off_439C58;
  *((_DWORD *)this + 3) = 0;
}


// ===== _ZN7ListTagC2ERKSs @ 0x264648 =====
// Alternative name is '_ZN7ListTagC1ERKSs'
_DWORD *__fastcall ListTag::ListTag(_DWORD *a1, int a2)
{
  Tag::Tag(a1, a2);
  a1[1] = 0;
  a1[2] = 0;
  *a1 = &off_439C58;
  a1[3] = 0;
  return a1;
}


// ===== _ZN7ListTag3addESt10unique_ptrI3TagSt14default_deleteIS1_EE @ 0x2720b0 =====
void __fastcall ListTag::add(int a1, int *a2)
{
  char v4; // r0
  int *v5; // r3
  int *v6; // r2
  int v7; // r1
  int v8; // r2

  v4 = (*(int (__fastcall **)(int))(*(_DWORD *)*a2 + 24))(*a2);
  v5 = *(int **)(a1 + 8);
  v6 = *(int **)(a1 + 12);
  *(_BYTE *)(a1 + 16) = v4;
  if ( v5 == v6 )
  {
    std::vector<std::unique_ptr<Tag>>::_M_emplace_back_aux<std::unique_ptr<Tag>>((char **)(a1 + 4), a2);
  }
  else
  {
    if ( v5 )
    {
      v7 = *a2;
      *a2 = 0;
      v8 = *(_DWORD *)(a1 + 8);
      *v5 = v7;
    }
    else
    {
      v8 = 0;
    }
    *(_DWORD *)(a1 + 8) = v8 + 4;
  }
}


// ===== _ZN7ListTag4loadER10IDataInput @ 0x27289c =====
int __fastcall ListTag::load(ListTag *this, IDataInput *a2)
{
  int *v2; // r4
  int v3; // r7
  int result; // r0
  int *v7; // r9
  int *v8; // r10
  int v9; // r6
  int v10; // t1
  int i; // r4
  int *v12; // r3
  int v13; // r2
  int v14[2]; // [sp+4h] [bp-8h] BYREF

  *((_BYTE *)this + 16) = (*(int (__fastcall **)(IDataInput *))(*(_DWORD *)a2 + 20))(a2);
  result = (*(int (__fastcall **)(IDataInput *))(*(_DWORD *)a2 + 28))(a2);
  v7 = (int *)*((_DWORD *)this + 1);
  v8 = (int *)*((_DWORD *)this + 2);
  if ( v7 != v8 )
  {
    v2 = (int *)*((_DWORD *)this + 1);
    v3 = 0;
  }
  v9 = result;
  if ( v7 != v8 )
  {
    do
    {
      v10 = *v2++;
      result = v10;
      if ( v10 )
        result = (*(int (__fastcall **)(int))(*(_DWORD *)result + 4))(result);
      *(v2 - 1) = v3;
    }
    while ( v8 != v2 );
  }
  *((_DWORD *)this + 2) = v7;
  if ( v9 > 0 )
  {
    for ( i = 0; i != v9; ++i )
    {
      Tag::newTag(v14, *((unsigned __int8 *)this + 16), &Tag::NullString);
      (*(void (__fastcall **)(int, IDataInput *))(*(_DWORD *)v14[0] + 16))(v14[0], a2);
      v12 = (int *)*((_DWORD *)this + 2);
      if ( v12 == *((int **)this + 3) )
      {
        std::vector<std::unique_ptr<Tag>>::_M_emplace_back_aux<std::unique_ptr<Tag>>((char **)this + 1, v14);
      }
      else
      {
        if ( v12 )
        {
          v13 = v14[0];
          v14[0] = 0;
          *v12 = v13;
        }
        *((_DWORD *)this + 2) = v12 + 1;
      }
      result = v14[0];
      if ( v14[0] )
        result = (*(int (__fastcall **)(int))(*(_DWORD *)v14[0] + 4))(v14[0]);
    }
  }
  return result;
}


// ===== DATA _ZTV7ListTag @ 0x439c50 =====
// hex: 000000000000000059152100b9152100b9612500552225009d282700edae2500
// ===== DATA _ZTV7ListTag_ptr @ 0x482638 =====
// hex: 509c4300e06e430084404800804048007c40480078404800d061430010464300
// ===== DATA _ZN7ListTagD2Ev_ptr @ 0x4827f8 =====
// hex: 59152100c1002400b83c4200004f4300bc09fa0054faf900ecf8f900e8f8f900
