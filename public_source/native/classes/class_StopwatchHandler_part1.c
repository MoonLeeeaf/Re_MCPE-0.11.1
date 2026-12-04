// ===== _ZN16StopwatchHandlerD2Ev @ 0x1f37f8 =====
// Alternative name is '_ZN16StopwatchHandlerD1Ev'
void __fastcall StopwatchHandler::~StopwatchHandler(StopwatchHandler *this)
{
  int v2; // r4
  int v3; // r2
  int v4; // r5
  void *v5; // r0
  void *v6; // r0
  unsigned int *v7; // r2
  int v8; // r1

  StopwatchHandler::clearAll(this);
  v2 = *((_DWORD *)this + 2);
  if ( v2 )
  {
    do
    {
      std::_Rb_tree<std::string,std::pair<std::string const,Stopwatch *>,std::_Select1st<std::pair<std::string const,Stopwatch *>>,std::less<std::string>,std::allocator<std::pair<std::string const,Stopwatch *>>>::_M_erase(
        (int)this,
        *(_DWORD **)(v2 + 12));
      v3 = *(_DWORD *)(v2 + 16);
      v4 = *(_DWORD *)(v2 + 8);
      v5 = (void *)(v3 - 12);
      if ( (int *)(v3 - 12) != &dword_FAFC38 )
      {
        v7 = (unsigned int *)(v3 - 4);
        __dmb(0xFu);
        do
          v8 = __ldrex(v7);
        while ( __strex(v8 - 1, v7) );
        __dmb(0xFu);
        if ( v8 <= 0 )
          operator delete(v5);
      }
      v6 = (void *)v2;
      v2 = v4;
      operator delete(v6);
    }
    while ( v4 );
  }
}


// ===== _ZN16StopwatchHandler5printEv @ 0x2f3480 =====
int __fastcall StopwatchHandler::print(int this)
{
  int v1; // r7
  int v2; // r4
  int v3; // r5
  void (__fastcall *v4)(int, _DWORD *); // r11
  void *v5; // r0
  unsigned int *v6; // r3
  int v7; // r2
  _BYTE v8[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v9[2]; // [sp+Ch] [bp-8h] BYREF

  v1 = this + 4;
  v2 = *(_DWORD *)(this + 12);
  if ( v2 != this + 4 )
  {
    do
    {
      v3 = *(_DWORD *)(v2 + 20);
      v4 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v3 + 16);
      sub_3AC20C(v9, *(_DWORD *)(v2 + 16), v8);
      v4(v3, v9);
      v5 = (void *)(v9[0] - 12);
      if ( (int *)(v9[0] - 12) != &dword_FAFC38 )
      {
        v6 = (unsigned int *)(v9[0] - 4);
        __dmb(0xFu);
        do
          v7 = __ldrex(v6);
        while ( __strex(v7 - 1, v6) );
        __dmb(0xFu);
        if ( v7 <= 0 )
          operator delete(v5);
      }
      this = sub_37F2F8(v2);
      v2 = this;
    }
    while ( this != v1 );
  }
  return this;
}


// ===== _ZN16StopwatchHandler10printEveryEi @ 0x2f3504 =====
int __fastcall StopwatchHandler::printEvery(int this, int a2)
{
  int v2; // r2

  v2 = *(_DWORD *)(this + 24) + 1;
  if ( v2 >= a2 )
  {
    *(_DWORD *)(this + 24) = 0;
    return StopwatchHandler::print(this);
  }
  else
  {
    *(_DWORD *)(this + 24) = v2;
  }
  return this;
}


// ===== _ZN16StopwatchHandler8clearAllEv @ 0x309f44 =====
void __fastcall StopwatchHandler::clearAll(StopwatchHandler *this)
{
  char *v1; // r5
  char *v2; // r4
  int v4; // r0

  v1 = (char *)this + 4;
  v2 = (char *)*((_DWORD *)this + 3);
  if ( v2 != (char *)this + 4 )
  {
    do
    {
      v4 = *((_DWORD *)v2 + 5);
      if ( v4 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 4))(v4);
      v2 = (char *)sub_37F2F8(v2);
    }
    while ( v2 != v1 );
  }
  std::_Rb_tree<std::string,std::pair<std::string const,Stopwatch *>,std::_Select1st<std::pair<std::string const,Stopwatch *>>,std::less<std::string>,std::allocator<std::pair<std::string const,Stopwatch *>>>::_M_erase(
    (int)this,
    *((_DWORD **)this + 2));
  *((_DWORD *)this + 3) = v1;
  *((_DWORD *)this + 4) = v1;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 5) = 0;
}


// ===== _ZN16StopwatchHandler3getERKSs @ 0x30a124 =====
Stopwatch *__fastcall StopwatchHandler::get(_DWORD *a1, const void **a2)
{
  int v4; // r0
  Stopwatch *v6; // r7
  void *v7; // r0
  unsigned int *v8; // r3
  int v9; // r2
  _DWORD v10[2]; // [sp+0h] [bp-10h] BYREF
  _BYTE v11[8]; // [sp+8h] [bp-8h] BYREF

  v4 = std::_Rb_tree<std::string,std::pair<std::string const,Stopwatch *>,std::_Select1st<std::pair<std::string const,Stopwatch *>>,std::less<std::string>,std::allocator<std::pair<std::string const,Stopwatch *>>>::find(
         (int)a1,
         a2);
  if ( (_DWORD *)v4 != a1 + 1 )
    return *(Stopwatch **)(v4 + 20);
  v6 = (Stopwatch *)operator new(0x30u);
  Stopwatch::Stopwatch(v6);
  sub_3AB8DC(v10, a2);
  v10[1] = v6;
  std::_Rb_tree<std::string,std::pair<std::string const,Stopwatch *>,std::_Select1st<std::pair<std::string const,Stopwatch *>>,std::less<std::string>,std::allocator<std::pair<std::string const,Stopwatch *>>>::_M_insert_unique<std::pair<std::string,Stopwatch *>>(
    (int)v11,
    a1,
    (int)v10);
  v7 = (void *)(v10[0] - 12);
  if ( (int *)(v10[0] - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v10[0] - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v7);
  }
  return v6;
}


// ===== _ZN16StopwatchHandler5clearERKSs @ 0x30ece4 =====
void __fastcall StopwatchHandler::clear(int a1, const void **a2)
{
  int v2; // r7
  int v5; // r0
  int v6; // r0
  int v7; // r4
  int v8; // r8
  int v9; // r5
  int v10; // r0
  int v11; // r3
  void *v12; // r4
  void *v13; // r0
  void *v14; // r0
  unsigned int *v15; // r3
  int v16; // r2
  int v17; // [sp+8h] [bp-8h] BYREF
  int v18; // [sp+Ch] [bp-4h]

  v2 = a1 + 4;
  v5 = std::_Rb_tree<std::string,std::pair<std::string const,Stopwatch *>,std::_Select1st<std::pair<std::string const,Stopwatch *>>,std::less<std::string>,std::allocator<std::pair<std::string const,Stopwatch *>>>::find(
         a1,
         a2);
  if ( v5 != v2 )
  {
    v6 = *(_DWORD *)(v5 + 20);
    if ( v6 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v6 + 4))(v6);
  }
  std::_Rb_tree<std::string,std::pair<std::string const,Stopwatch *>,std::_Select1st<std::pair<std::string const,Stopwatch *>>,std::less<std::string>,std::allocator<std::pair<std::string const,Stopwatch *>>>::equal_range(
    &v17,
    a1,
    a2);
  v7 = v17;
  v8 = v18;
  if ( v17 == *(_DWORD *)(a1 + 12) && v2 == v18 )
  {
    std::_Rb_tree<std::string,std::pair<std::string const,Stopwatch *>,std::_Select1st<std::pair<std::string const,Stopwatch *>>,std::less<std::string>,std::allocator<std::pair<std::string const,Stopwatch *>>>::_M_erase(
      a1,
      *(_DWORD **)(a1 + 8));
    *(_DWORD *)(a1 + 12) = v2;
    *(_DWORD *)(a1 + 16) = v2;
    *(_DWORD *)(a1 + 8) = 0;
    *(_DWORD *)(a1 + 20) = 0;
  }
  else if ( v17 != v18 )
  {
    do
    {
      v9 = sub_37F364(v7);
      v10 = sub_37F544(v7, v2);
      v11 = *(_DWORD *)(v10 + 16);
      v12 = (void *)v10;
      v13 = (void *)(v11 - 12);
      if ( (int *)(v11 - 12) != &dword_FAFC38 )
      {
        v15 = (unsigned int *)(v11 - 4);
        __dmb(0xFu);
        do
          v16 = __ldrex(v15);
        while ( __strex(v16 - 1, v15) );
        __dmb(0xFu);
        if ( v16 <= 0 )
          operator delete(v13);
      }
      v14 = v12;
      v7 = v9;
      operator delete(v14);
      --*(_DWORD *)(a1 + 20);
    }
    while ( v8 != v9 );
  }
}


// ===== DATA _ZN16StopwatchHandlerD2Ev_ptr @ 0x4825c8 =====
// hex: f9371f00a8d1420048d1420030584300904843004850430028444300b0464300
