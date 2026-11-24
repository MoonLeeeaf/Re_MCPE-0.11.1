// ===== _ZN17MCOServerListItemD2Ev @ 0x1b128c =====
// Alternative name is '_ZN17MCOServerListItemD1Ev'
void __fastcall MCOServerListItem::~MCOServerListItem(MCOServerListItem *this)
{
  int *v2; // r4
  int *v3; // r6
  int v4; // r2
  int v5; // t1
  void *v6; // r0
  void *v7; // r0
  int v8; // r3
  void *v9; // r0
  int v10; // r3
  void *v11; // r0
  int v12; // r3
  void *v13; // r0
  unsigned int *v14; // r2
  int v15; // r1
  unsigned int *v16; // r3
  int v17; // r2
  unsigned int *v18; // r3
  int v19; // r2
  unsigned int *v20; // r3
  int v21; // r2

  std::_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>::_M_erase(
    (int)this + 44,
    *((_DWORD **)this + 13));
  v2 = (int *)*((_DWORD *)this + 8);
  v3 = (int *)*((_DWORD *)this + 9);
  if ( v2 == v3 )
  {
    v7 = (void *)*((_DWORD *)this + 8);
  }
  else
  {
    do
    {
      v5 = *v2++;
      v4 = v5;
      v6 = (void *)(v5 - 12);
      if ( (int *)(v5 - 12) != &dword_FAFC38 )
      {
        v14 = (unsigned int *)(v4 - 4);
        __dmb(0xFu);
        do
          v15 = __ldrex(v14);
        while ( __strex(v15 - 1, v14) );
        __dmb(0xFu);
        if ( v15 <= 0 )
          operator delete(v6);
      }
    }
    while ( v3 != v2 );
    v7 = (void *)*((_DWORD *)this + 8);
  }
  if ( v7 )
    operator delete(v7);
  v8 = *((_DWORD *)this + 7);
  v9 = (void *)(v8 - 12);
  if ( (int *)(v8 - 12) != &dword_FAFC38 )
  {
    v20 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v21 = __ldrex(v20);
    while ( __strex(v21 - 1, v20) );
    __dmb(0xFu);
    if ( v21 <= 0 )
      operator delete(v9);
  }
  v10 = *((_DWORD *)this + 4);
  v11 = (void *)(v10 - 12);
  if ( (int *)(v10 - 12) != &dword_FAFC38 )
  {
    v18 = (unsigned int *)(v10 - 4);
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 <= 0 )
      operator delete(v11);
  }
  v12 = *((_DWORD *)this + 2);
  v13 = (void *)(v12 - 12);
  if ( (int *)(v12 - 12) != &dword_FAFC38 )
  {
    v16 = (unsigned int *)(v12 - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v13);
  }
}


// ===== _ZN17MCOServerListItemC2ERKS_ @ 0x1b6f20 =====
// Alternative name is '_ZN17MCOServerListItemC1ERKS_'
void __fastcall MCOServerListItem::MCOServerListItem(MCOServerListItem *this, const MCOServerListItem *a2)
{
  int v4; // r3
  int v5; // r0
  int v6; // r1
  int v7; // r2
  unsigned int v8; // r4
  int v9; // r9
  int v10; // r10
  int v11; // r8
  int v12; // r5
  int v13; // r4
  int *v14; // r1
  _DWORD *v15; // r0
  _DWORD *v16; // r2
  int v17; // r3

  *(_QWORD *)this = *(_QWORD *)a2;
  sub_3AB8DC((char *)this + 8, (char *)a2 + 8);
  *((_BYTE *)this + 12) = *((_BYTE *)a2 + 12);
  sub_3AB8DC((char *)this + 16, (char *)a2 + 16);
  v4 = *((_DWORD *)a2 + 6);
  *((_BYTE *)this + 20) = *((_BYTE *)a2 + 20);
  *((_DWORD *)this + 6) = v4;
  v5 = sub_3AB8DC((char *)this + 28, (char *)a2 + 28);
  v6 = *((_DWORD *)a2 + 9);
  v7 = *((_DWORD *)a2 + 8);
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  v8 = (v6 - v7) >> 2;
  if ( v8 )
  {
    if ( v8 >= 0x40000000 )
      sub_3AC550(v5);
    v8 *= 4;
    v9 = operator new(v8);
  }
  else
  {
    v9 = 0;
  }
  *((_DWORD *)this + 8) = v9;
  *((_DWORD *)this + 9) = v9;
  *((_DWORD *)this + 10) = v8 + v9;
  v10 = *((_DWORD *)a2 + 8);
  v11 = *((_DWORD *)a2 + 9);
  if ( v10 != v11 )
  {
    v12 = *((_DWORD *)a2 + 8);
    v13 = v9;
    do
    {
      if ( v13 )
        sub_3AB8DC(v13, v12);
      v12 += 4;
      v13 += 4;
    }
    while ( v11 != v12 );
    v9 += ((v11 - (v10 + 4)) & 0xFFFFFFFC) + 4;
  }
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 14) = (char *)this + 48;
  *((_DWORD *)this + 15) = (char *)this + 48;
  v14 = (int *)*((_DWORD *)a2 + 13);
  *((_DWORD *)this + 9) = v9;
  if ( v14 )
  {
    v15 = std::_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>::_M_copy(
            (int)this + 44,
            v14,
            (int)this + 48);
    v16 = v15;
    *((_DWORD *)this + 13) = v15;
    while ( v16[2] )
      v16 = (_DWORD *)v16[2];
    *((_DWORD *)this + 14) = v16;
    while ( v15[3] )
      v15 = (_DWORD *)v15[3];
    v17 = *((_DWORD *)a2 + 16);
    *((_DWORD *)this + 15) = v15;
    *((_DWORD *)this + 16) = v17;
  }
}


// ===== _ZN17MCOServerListItemaSEOS_ @ 0x1bbcbc =====
int __fastcall MCOServerListItem::operator=(int a1, int a2)
{
  int v4; // r3
  int *v5; // r9
  int *v6; // r7
  int v7; // r2
  int v8; // r2
  int *v9; // r4
  int v10; // r2
  int v11; // t1
  void *v12; // r0
  int v13; // r1
  unsigned int *v15; // r2
  int v16; // r1

  *(_QWORD *)a1 = *(_QWORD *)a2;
  sub_3A9DD0(a1 + 8, a2 + 8);
  *(_BYTE *)(a1 + 12) = *(_BYTE *)(a2 + 12);
  sub_3A9DD0(a1 + 16, a2 + 16);
  v4 = *(_DWORD *)(a2 + 24);
  *(_BYTE *)(a1 + 20) = *(_BYTE *)(a2 + 20);
  *(_DWORD *)(a1 + 24) = v4;
  sub_3A9DD0(a1 + 28, a2 + 28);
  v5 = *(int **)(a1 + 32);
  v6 = *(int **)(a1 + 36);
  *(_DWORD *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 36) = 0;
  *(_DWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 32);
  *(_DWORD *)(a2 + 32) = 0;
  v7 = *(_DWORD *)(a1 + 36);
  *(_DWORD *)(a1 + 36) = *(_DWORD *)(a2 + 36);
  *(_DWORD *)(a2 + 36) = v7;
  v8 = *(_DWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 40) = *(_DWORD *)(a2 + 40);
  *(_DWORD *)(a2 + 40) = v8;
  if ( v5 != v6 )
  {
    v9 = v5;
    do
    {
      v11 = *v9++;
      v10 = v11;
      v12 = (void *)(v11 - 12);
      if ( (int *)(v11 - 12) != &dword_FAFC38 )
      {
        v15 = (unsigned int *)(v10 - 4);
        __dmb(0xFu);
        do
          v16 = __ldrex(v15);
        while ( __strex(v16 - 1, v15) );
        __dmb(0xFu);
        if ( v16 <= 0 )
          operator delete(v12);
      }
    }
    while ( v6 != v9 );
  }
  if ( v5 )
    operator delete(v5);
  std::_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>::_M_erase(
    a1 + 44,
    *(_DWORD **)(a1 + 52));
  *(_DWORD *)(a1 + 56) = a1 + 48;
  *(_DWORD *)(a1 + 60) = a1 + 48;
  *(_DWORD *)(a1 + 52) = 0;
  v13 = *(_DWORD *)(a2 + 52);
  *(_DWORD *)(a1 + 64) = 0;
  if ( v13 )
  {
    *(_DWORD *)(a1 + 52) = v13;
    *(_DWORD *)(a1 + 56) = *(_DWORD *)(a2 + 56);
    *(_DWORD *)(a1 + 60) = *(_DWORD *)(a2 + 60);
    *(_DWORD *)(v13 + 4) = a1 + 48;
    *(_DWORD *)(a2 + 52) = 0;
    *(_DWORD *)(a2 + 56) = a2 + 48;
    *(_DWORD *)(a2 + 60) = a2 + 48;
  }
  *(_DWORD *)(a1 + 64) = *(_DWORD *)(a2 + 64);
  *(_DWORD *)(a2 + 64) = 0;
  return a1;
}


// ===== _ZN17MCOServerListItemC2Ev @ 0x301e2c =====
// Alternative name is '_ZN17MCOServerListItemC1Ev'
void __fastcall MCOServerListItem::MCOServerListItem(MCOServerListItem *this)
{
  _BYTE v2[8]; // [sp+4h] [bp-8h] BYREF

  sub_3AC20C((char *)this + 8, "My World", v2);
  *((_DWORD *)this + 4) = &dword_FAFC44;
  sub_3AC20C((char *)this + 28, "creative", v2);
  *((_DWORD *)this + 14) = (char *)this + 48;
  *((_DWORD *)this + 15) = (char *)this + 48;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 16) = 0;
}


