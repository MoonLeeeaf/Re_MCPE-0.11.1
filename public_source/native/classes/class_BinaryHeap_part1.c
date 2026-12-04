// ===== _ZN10BinaryHeap5_initEv @ 0x1d4cb4 =====
void *__fastcall BinaryHeap::_init(BinaryHeap *this)
{
  void *v2; // r5
  void *result; // r0

  v2 = (void *)operator new[](0x1000u);
  result = memset(v2, 0, 0x1000u);
  *(_DWORD *)this = v2;
  *((_DWORD *)this + 1) = 1024;
  *((_DWORD *)this + 2) = 0;
  return result;
}


// ===== _ZN10BinaryHeapC2Ev @ 0x1d4cdc =====
// Alternative name is '_ZN10BinaryHeapC1Ev'
void __fastcall BinaryHeap::BinaryHeap(BinaryHeap *this)
{
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  BinaryHeap::_init(this);
}


// ===== _ZN10BinaryHeapD2Ev @ 0x1d4cf0 =====
// Alternative name is '_ZN10BinaryHeapD1Ev'
void __fastcall BinaryHeap::~BinaryHeap(void **this)
{
  void *v1; // r0

  v1 = *this;
  if ( v1 )
    operator delete[](v1);
}


// ===== _ZN10BinaryHeap5clearEv @ 0x1d4d00 =====
int __fastcall BinaryHeap::clear(int this)
{
  *(_DWORD *)(this + 8) = 0;
  return this;
}


// ===== _ZN10BinaryHeap4peekEv @ 0x1d4d08 =====
int __fastcall BinaryHeap::peek(BinaryHeap *this)
{
  return **(_DWORD **)this;
}


// ===== _ZN10BinaryHeap4sizeEv @ 0x1d4d10 =====
int __fastcall BinaryHeap::size(BinaryHeap *this)
{
  return *((_DWORD *)this + 2);
}


// ===== _ZN10BinaryHeap6upHeapEi @ 0x1d4d14 =====
_DWORD **__fastcall BinaryHeap::upHeap(_DWORD **this, int a2)
{
  _DWORD *v2; // r4
  int v3; // r6
  float v4; // s14
  int v5; // r3
  int v6; // r2

  v2 = *this;
  v3 = (*this)[a2];
  v4 = *(float *)(v3 + 24);
  if ( a2 > 0 && (v5 = (a2 - 1) >> 1, v6 = v2[v5], v4 < *(float *)(v6 + 24)) )
  {
    while ( 1 )
    {
      v2[a2] = v6;
      *(_DWORD *)(v6 + 12) = a2;
      v2 = *this;
      if ( !v5 )
        break;
      a2 = v5;
      v6 = v2[(v5 - 1) >> 1];
      if ( v4 >= *(float *)(v6 + 24) )
      {
        v2[v5] = v3;
        *(_DWORD *)(v3 + 12) = v5;
        return this;
      }
      v5 = (v5 - 1) >> 1;
    }
  }
  else
  {
    v2 = &(*this)[a2];
    v5 = a2;
  }
  *v2 = v3;
  *(_DWORD *)(v3 + 12) = v5;
  return this;
}


// ===== _ZN10BinaryHeap6insertEP4Node @ 0x1d4d80 =====
Node *__fastcall BinaryHeap::insert(BinaryHeap *this, Node *a2)
{
  size_t v2; // r5
  int v3; // r2
  char *v6; // r3
  int v8; // r8
  unsigned int v9; // r0
  char *v10; // r7
  int v11; // r3

  v3 = *((_DWORD *)this + 2);
  if ( v3 == *((_DWORD *)this + 1) )
  {
    v8 = 2 * v3;
    if ( (unsigned int)(2 * v3) > 0x1FC00000 )
    {
      v2 = 8 * v3;
      v9 = -1;
    }
    else
    {
      v9 = 8 * v3;
    }
    if ( (unsigned int)(2 * v3) <= 0x1FC00000 )
      v2 = v9;
    v10 = (char *)operator new[](v9);
    memset(v10, 0, v2);
    v3 = *((_DWORD *)this + 2);
    if ( v3 > 0 )
    {
      v11 = 0;
      do
      {
        *(_DWORD *)&v10[v11] = *(_DWORD *)(*(_DWORD *)this + v11);
        v11 += 4;
      }
      while ( v11 != 4 * v3 );
    }
    if ( *(_DWORD *)this )
    {
      operator delete[](*(void **)this);
      v3 = *((_DWORD *)this + 2);
    }
    v6 = v10;
    *(_DWORD *)this = v10;
    *((_DWORD *)this + 1) = v8;
  }
  else
  {
    v6 = *(char **)this;
  }
  *(_DWORD *)&v6[4 * v3] = a2;
  *((_DWORD *)a2 + 3) = v3;
  *((_DWORD *)this + 2) = v3 + 1;
  BinaryHeap::upHeap((_DWORD **)this, v3);
  return a2;
}


// ===== _ZN10BinaryHeap8downHeapEi @ 0x1d4df8 =====
int *__fastcall BinaryHeap::downHeap(int *this, int a2)
{
  int v2; // r2
  int v3; // r8
  float v4; // s13
  int v5; // r7
  int v6; // r5
  int v7; // r3
  float v8; // s15
  int v9; // r6
  float v10; // s14

  v2 = *this;
  v3 = *(_DWORD *)(*this + 4 * a2);
  v4 = *(float *)(v3 + 24);
  v5 = *(this + 2);
  while ( 1 )
  {
    v6 = 0;
    v7 = 2 * a2 + 1;
    v8 = 3.4028e38;
    if ( v7 >= v5 )
      break;
    v9 = *(_DWORD *)(v2 + 4 * v7);
    v10 = *(float *)(v9 + 24);
    if ( 2 * a2 + 2 < v5 )
    {
      v6 = *(_DWORD *)(v2 + 4 * v7 + 4);
      v8 = *(float *)(v6 + 24);
    }
    if ( v8 > v10 )
    {
      if ( v4 <= v10 )
        break;
      *(_DWORD *)(v2 + 4 * a2) = v9;
      *(_DWORD *)(v9 + 12) = a2;
      a2 = 2 * a2 + 1;
    }
    else
    {
      if ( v8 >= v4 )
        break;
      *(_DWORD *)(v2 + 4 * a2) = v6;
      *(_DWORD *)(v6 + 12) = a2;
      a2 = 2 * a2 + 2;
    }
    v2 = *this;
  }
  *(_DWORD *)(v2 + 4 * a2) = v3;
  *(_DWORD *)(v3 + 12) = a2;
  return this;
}


// ===== _ZN10BinaryHeap3popEv @ 0x1d4e7c =====
int __fastcall BinaryHeap::pop(int **this)
{
  int v1; // r3
  int *v2; // r4
  int v3; // r6
  int v4; // r5

  v1 = (int)*(this + 2) - 1;
  v2 = *this;
  v3 = (*this)[v1];
  v4 = **this;
  *(this + 2) = (int *)v1;
  *v2 = v3;
  (*this)[v1] = 0;
  if ( v1 > 0 )
    BinaryHeap::downHeap((int *)this, 0);
  *(_DWORD *)(v4 + 12) = -1;
  return v4;
}


// ===== _ZN10BinaryHeap6removeEP4Node @ 0x1d4ea8 =====
int *__fastcall BinaryHeap::remove(int *this, Node *a2)
{
  int v3; // r1
  int v4; // r2
  int v5; // r4

  v3 = *this;
  v4 = *(this + 2) - 1;
  v5 = *((_DWORD *)a2 + 3);
  *(this + 2) = v4;
  *(_DWORD *)(v3 + 4 * v5) = *(_DWORD *)(v3 + 4 * v4);
  *(_DWORD *)(*this + 4 * v4) = 0;
  if ( v5 >= v4 )
    goto LABEL_4;
  if ( *(float *)(*(_DWORD *)(*this + 4 * v5) + 24) >= *((float *)a2 + 6) )
  {
    this = BinaryHeap::downHeap(this, v5);
LABEL_4:
    *((_DWORD *)a2 + 3) = -1;
    return this;
  }
  this = (int *)BinaryHeap::upHeap((_DWORD **)this, v5);
  *((_DWORD *)a2 + 3) = -1;
  return this;
}


// ===== _ZN10BinaryHeap10changeCostEP4Nodef @ 0x1d4efc =====
int *__fastcall BinaryHeap::changeCost(BinaryHeap *this, Node *a2, float a3)
{
  float v3; // s14
  int v4; // r1

  v3 = *((float *)a2 + 6);
  *((float *)a2 + 6) = a3;
  v4 = *((_DWORD *)a2 + 3);
  if ( v3 > a3 )
    return (int *)BinaryHeap::upHeap((_DWORD **)this, v4);
  else
    return BinaryHeap::downHeap((int *)this, v4);
}


// ===== _ZN10BinaryHeap7isEmptyEv @ 0x1d4f1c =====
bool __fastcall BinaryHeap::isEmpty(BinaryHeap *this)
{
  return *((_DWORD *)this + 2) == 0;
}


