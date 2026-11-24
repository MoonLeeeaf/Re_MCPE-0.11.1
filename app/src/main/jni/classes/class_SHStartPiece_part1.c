// ===== _ZN12SHStartPieceD2Ev @ 0x1cf394 =====
// Alternative name is '_ZN12SHStartPieceD1Ev'
void __fastcall SHStartPiece::~SHStartPiece(SHStartPiece *this)
{
  _DWORD *v2; // r4
  _DWORD *v3; // r6
  int *v4; // r0
  void *v5; // r0
  int v6; // r3
  void *v7; // r0
  int v8; // r3
  void *v9; // r0
  void *v10; // r0
  unsigned int *v11; // r2
  int v12; // r1
  unsigned int *v13; // r3
  int v14; // r2
  unsigned int *v15; // r3
  int v16; // r2

  v2 = (_DWORD *)*((_DWORD *)this + 17);
  v3 = (_DWORD *)*((_DWORD *)this + 18);
  *(_DWORD *)this = &off_4314D0;
  if ( v2 == v3 )
  {
    v5 = v2;
  }
  else
  {
    do
    {
      v4 = (int *)(*v2 - 12);
      if ( v4 != &dword_FAFC38 )
      {
        v11 = (unsigned int *)(*v2 - 4);
        __dmb(0xFu);
        do
          v12 = __ldrex(v11);
        while ( __strex(v12 - 1, v11) );
        __dmb(0xFu);
        if ( v12 <= 0 )
          operator delete(v4);
      }
      v2 += 5;
    }
    while ( v3 != v2 );
    v5 = (void *)*((_DWORD *)this + 17);
  }
  if ( v5 )
    operator delete(v5);
  v6 = *((_DWORD *)this + 16);
  v7 = (void *)(v6 - 12);
  if ( (int *)(v6 - 12) != &dword_FAFC38 )
  {
    v15 = (unsigned int *)(v6 - 4);
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 - 1, v15) );
    __dmb(0xFu);
    if ( v16 <= 0 )
      operator delete(v7);
  }
  v8 = *((_DWORD *)this + 15);
  v9 = (void *)(v8 - 12);
  if ( (int *)(v8 - 12) != &dword_FAFC38 )
  {
    v13 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v9);
  }
  v10 = (void *)*((_DWORD *)this + 11);
  if ( v10 )
    operator delete(v10);
  *(_DWORD *)this = &off_43F4A8;
}


// ===== _ZN12SHStartPieceD0Ev @ 0x1cf490 =====
void __fastcall SHStartPiece::~SHStartPiece(SHStartPiece *this)
{
  _DWORD *v2; // r4
  _DWORD *v3; // r6
  int *v4; // r0
  void *v5; // r0
  int v6; // r3
  void *v7; // r0
  int v8; // r3
  void *v9; // r0
  void *v10; // r0
  unsigned int *v11; // r2
  int v12; // r1
  unsigned int *v13; // r3
  int v14; // r2
  unsigned int *v15; // r3
  int v16; // r2

  v2 = (_DWORD *)*((_DWORD *)this + 17);
  v3 = (_DWORD *)*((_DWORD *)this + 18);
  *(_DWORD *)this = &off_4314D0;
  if ( v2 == v3 )
  {
    v5 = v2;
  }
  else
  {
    do
    {
      v4 = (int *)(*v2 - 12);
      if ( v4 != &dword_FAFC38 )
      {
        v11 = (unsigned int *)(*v2 - 4);
        __dmb(0xFu);
        do
          v12 = __ldrex(v11);
        while ( __strex(v12 - 1, v11) );
        __dmb(0xFu);
        if ( v12 <= 0 )
          operator delete(v4);
      }
      v2 += 5;
    }
    while ( v3 != v2 );
    v5 = (void *)*((_DWORD *)this + 17);
  }
  if ( v5 )
    operator delete(v5);
  v6 = *((_DWORD *)this + 16);
  v7 = (void *)(v6 - 12);
  if ( (int *)(v6 - 12) != &dword_FAFC38 )
  {
    v15 = (unsigned int *)(v6 - 4);
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 - 1, v15) );
    __dmb(0xFu);
    if ( v16 <= 0 )
      operator delete(v7);
  }
  v8 = *((_DWORD *)this + 15);
  v9 = (void *)(v8 - 12);
  if ( (int *)(v8 - 12) != &dword_FAFC38 )
  {
    v13 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v9);
  }
  v10 = (void *)*((_DWORD *)this + 11);
  if ( v10 )
    operator delete(v10);
  *(_DWORD *)this = &off_43F4A8;
  operator delete(this);
}


// ===== _ZN12SHStartPieceC2Ev @ 0x1e45b0 =====
// Alternative name is '_ZN12SHStartPieceC1Ev'
void __fastcall SHStartPiece::SHStartPiece(SHStartPiece *this)
{
  SHStairsDown::SHStairsDown(this);
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *(_DWORD *)this = &off_4314D0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 15) = &dword_FAFC44;
  *((_DWORD *)this + 16) = &dword_FAFC44;
  *((_DWORD *)this + 19) = 0;
}


// ===== _ZN12SHStartPieceC1EiR6Randomii @ 0x1e45f0 =====
// Alternative name is '_ZN12SHStartPieceC2EiR6Randomii'
void __fastcall SHStartPiece::SHStartPiece(SHStartPiece *this, int a2, Random *a3, int a4, int a5)
{
  SHStairsDown::SHStairsDown(this, a2, a3, a4, a5);
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *(_DWORD *)this = &off_4314D0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 15) = &dword_FAFC44;
  *((_DWORD *)this + 16) = &dword_FAFC44;
  *((_DWORD *)this + 19) = 0;
}


// ===== DATA _ZTV12SHStartPiece @ 0x4314c8 =====
// hex: 000000000000000095f31c0091f41c00311e200065251e00e1002b00e9002b00
// ===== DATA _ZTV12SHStartPiece_ptr @ 0x4821b8 =====
// hex: c8144300e0d9f90048f242004033430008304300c8d142005819430005d9f900
