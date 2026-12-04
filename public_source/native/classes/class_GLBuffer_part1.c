// ===== _ZN8GLBuffer4Pool16_findPlaceInListEi @ 0x292834 =====
_DWORD *__fastcall GLBuffer::Pool::_findPlaceInList(GLBuffer::Pool *this, int a2)
{
  _DWORD *result; // r0
  _DWORD *v4; // r4
  _DWORD *v5; // r3
  int v6; // t1

  result = (_DWORD *)*((_DWORD *)this + 3);
  v4 = (_DWORD *)*((_DWORD *)this + 4);
  if ( result != v4 && *result > a2 )
  {
    v5 = result + 2;
    do
    {
      result = v5;
      if ( v4 == v5 )
        break;
      v6 = *v5;
      v5 += 2;
    }
    while ( v6 > a2 );
  }
  return result;
}


// ===== _ZN8GLBuffer4Pool12_findBestFitEi @ 0x292860 =====
_DWORD *__fastcall GLBuffer::Pool::_findBestFit(GLBuffer::Pool *this, int a2)
{
  _DWORD *result; // r0

  result = GLBuffer::Pool::_findPlaceInList(this, a2);
  if ( result != *((_DWORD **)this + 3) )
    result -= 2;
  if ( !*result )
    return (_DWORD *)(*((_DWORD *)this + 4) - 8);
  return result;
}


// ===== _ZN8GLBuffer4Pool4trimEv @ 0x29287c =====
int __fastcall GLBuffer::Pool::trim(GLBuffer::Pool *this)
{
  int v2; // r2
  int v3; // r3

  if ( *((_DWORD *)this + 3) == *((_DWORD *)this + 4) )
    return 0;
  do
  {
    glDeleteBuffers();
    v2 = *((_DWORD *)this + 3);
    v3 = *((_DWORD *)this + 4) - 8;
    *((_DWORD *)this + 4) = v3;
  }
  while ( v3 != v2 );
  return 1;
}


// ===== _ZN8GLBuffer4Pool5clearEv @ 0x2928b4 =====
// attributes: thunk
int __fastcall GLBuffer::Pool::clear(GLBuffer::Pool *this)
{
  return GLBuffer::Pool::trim(this);
}


// ===== _ZN8GLBuffer4PoolD2Ev @ 0x2928b8 =====
// Alternative name is '_ZN8GLBuffer4PoolD1Ev'
void __fastcall GLBuffer::Pool::~Pool(GLBuffer::Pool *this)
{
  void *v2; // r0

  *(_DWORD *)this = &off_43B4E0;
  GLBuffer::Pool::clear(this);
  v2 = (void *)*((_DWORD *)this + 3);
  if ( v2 )
    operator delete(v2);
  MemoryTracker::~MemoryTracker(this);
}


// ===== _ZN8GLBuffer4PoolD0Ev @ 0x2928e8 =====
void __fastcall GLBuffer::Pool::~Pool(GLBuffer::Pool *this)
{
  GLBuffer::Pool::~Pool(this);
  operator delete(this);
}


// ===== _ZN8GLBuffer4Pool17resetBoundBuffersEv @ 0x2928fc =====
_BYTE *__fastcall GLBuffer::Pool::resetBoundBuffers(_BYTE *this)
{
  *(this + 4) = 0;
  *(this + 5) = 0;
  *(this + 6) = 0;
  *(this + 7) = 0;
  *(this + 8) = 0;
  *(this + 9) = 0;
  *(this + 10) = 0;
  *(this + 11) = 0;
  return this;
}


// ===== _ZN8GLBuffer4PoolC2Ej @ 0x292910 =====
// Alternative name is '_ZN8GLBuffer4PoolC1Ej'
GLBuffer::Pool *__fastcall GLBuffer::Pool::Pool(GLBuffer::Pool *this, unsigned int a2)
{
  void *v4; // r0
  unsigned int *v6; // r3
  int v7; // r2
  _BYTE v8[4]; // [sp+4h] [bp-10h] BYREF
  int v9; // [sp+Ch] [bp-8h] BYREF

  sub_3AC20C(&v9, "GL Pool", v8);
  MemoryTracker::MemoryTracker(this);
  v4 = (void *)(v9 - 12);
  if ( (int *)(v9 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v9 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v4);
  }
  *((_DWORD *)this + 6) = a2;
  *((_DWORD *)this + 3) = 0;
  *(_DWORD *)this = &off_43B4E0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  GLBuffer::Pool::resetBoundBuffers(this);
  return this;
}


// ===== _ZN8GLBuffer7setSizeEi @ 0x2929c8 =====
_DWORD *__fastcall GLBuffer::setSize(_DWORD *this, int a2)
{
  *this = a2;
  return this;
}


// ===== _ZN8GLBuffer4Pool7releaseERS_ @ 0x2a3f90 =====
void __fastcall GLBuffer::Pool::release(int **this, GLBuffer *a2)
{
  char **v4; // r6
  char *PlaceInList; // r0
  int *v6; // r3
  int v7; // r1

  v4 = (char **)(this + 3);
  PlaceInList = (char *)GLBuffer::Pool::_findPlaceInList((GLBuffer::Pool *)this, *(_DWORD *)a2);
  v6 = *(this + 4);
  if ( v6 != *(this + 5) && v6 == (int *)PlaceInList )
  {
    if ( v6 )
    {
      v7 = *(_DWORD *)a2;
      v6[1] = *((_DWORD *)a2 + 1);
      *v6 = v7;
      *((_DWORD *)a2 + 1) = 0;
      *(_DWORD *)a2 = 0;
    }
    *(this + 4) = v6 + 2;
  }
  else
  {
    std::vector<GLBuffer>::_M_insert_aux<GLBuffer>(v4, PlaceInList, (int *)a2);
  }
}


// ===== _ZN8GLBuffer4Pool14_localExpandByEi @ 0x2a4088 =====
void __fastcall GLBuffer::Pool::_localExpandBy(void **this, int a2)
{
  int *v2; // r6
  int v5; // r5
  _DWORD *v6; // r3
  _DWORD *v7; // r1
  int v8; // r1
  int v9; // [sp+4h] [bp-204h] BYREF
  char v10; // [sp+8h] [bp-200h] BYREF

  v2 = (int *)&v10;
  glGenBuffers();
  std::vector<GLBuffer>::reserve(this + 3, a2 + (((_BYTE *)*(this + 4) - (_BYTE *)*(this + 3)) >> 3));
  if ( a2 > 0 )
  {
    v5 = 0;
    do
    {
      v6 = *(this + 4);
      v7 = *(this + 5);
      v9 = 0;
      if ( v6 == v7 )
      {
        std::vector<GLBuffer>::_M_emplace_back_aux<unsigned int &,int>(this + 3, v2, &v9);
      }
      else
      {
        v8 = *v2;
        if ( v6 )
        {
          *v6 = 0;
          v6[1] = v8;
        }
        *(this + 4) = v6 + 2;
      }
      ++v5;
      ++v2;
    }
    while ( v5 != a2 );
  }
}


// ===== _ZN8GLBuffer4Pool3getEiPKc @ 0x2a40f8 =====
GLBuffer::Pool *__fastcall GLBuffer::Pool::get(GLBuffer::Pool *this, GLBuffer::Pool *a2, const char *a3)
{
  int v4; // r4
  int v6; // r0
  int v7; // r1
  char *BestFit; // r0
  char *v10; // r1
  int v11; // r3
  GLBuffer *v12; // r4
  int v13; // r3
  char *v14; // r6
  _DWORD *v15; // r5
  int v16; // r7
  int v18; // [sp+0h] [bp-Ch]
  int v19; // [sp+4h] [bp-8h]

  v4 = *((_DWORD *)a2 + 4);
  v6 = *((_DWORD *)a2 + 3);
  v7 = *((_DWORD *)a2 + 6);
  if ( v7 >= (v4 - v6) >> 3 )
  {
    GLBuffer::Pool::_localExpandBy((void **)a2, v7);
    v6 = *((_DWORD *)a2 + 3);
    v4 = *((_DWORD *)a2 + 4);
  }
  if ( v4 == v6 )
  {
    *(_DWORD *)this = 0;
    *((_DWORD *)this + 1) = 0;
    return this;
  }
  else
  {
    BestFit = (char *)GLBuffer::Pool::_findBestFit(a2, (int)a3);
    v10 = (char *)*((_DWORD *)a2 + 4);
    v11 = *((_DWORD *)BestFit + 1);
    *((_DWORD *)BestFit + 1) = 0;
    v12 = (GLBuffer *)BestFit;
    v18 = v11;
    v13 = *(_DWORD *)BestFit;
    *(_DWORD *)BestFit = 0;
    v14 = BestFit + 8;
    v15 = BestFit + 8;
    v19 = v13;
    if ( BestFit + 8 != v10 )
    {
      v16 = (v10 - v14) >> 3;
      if ( v16 <= 0 )
      {
        v14 = v10;
      }
      else
      {
        do
        {
          if ( *(v15 - 1) )
          {
            GLBuffer::Pool::release((int **)&GLBuffer::glBufferPool, v12);
            *(v15 - 1) = 0;
          }
          --v16;
          v15 += 2;
          *(v15 - 3) = *((_DWORD *)v12 + 3);
          *(v15 - 4) = *((_DWORD *)v12 + 2);
          *((_DWORD *)v12 + 3) = 0;
          *((_DWORD *)v12 + 2) = 0;
          v12 = (GLBuffer *)v14;
          v14 += 8;
        }
        while ( v16 );
        v14 = (char *)*((_DWORD *)a2 + 4);
      }
    }
    *((_DWORD *)a2 + 4) = v14 - 8;
    *((_DWORD *)this + 1) = v18;
    *(_DWORD *)this = v19;
    return this;
  }
}


// ===== _ZN8GLBuffer10loadBufferEiPhPKc @ 0x2a41d8 =====
GLBuffer *__fastcall GLBuffer::loadBuffer(GLBuffer *this, char *a2, unsigned __int8 *a3, const char *a4)
{
  GLBuffer::Pool::get(this, (GLBuffer::Pool *)&GLBuffer::glBufferPool, a2);
  if ( *((_DWORD *)this + 1) )
  {
    GLBuffer::bind((int)this, 0x8892u);
    glBufferData();
    GLBuffer::setSize(this, (int)a2);
  }
  return this;
}


// ===== _ZN8GLBuffer4Pool8expandByEi @ 0x2a4220 =====
// attributes: thunk
void __fastcall GLBuffer::Pool::expandBy(void **this, int a2)
{
  GLBuffer::Pool::_localExpandBy(this, a2);
}


// ===== DATA _ZN8GLBuffer12glBufferPoolE_ptr @ 0x481cb4 =====
// hex: ac23fa0098ce4200d4baf50008174400b8ab4200e8aa420010ab420058b84200
// ===== DATA _ZN8GLBuffer4PoolD2Ev_ptr @ 0x4832c8 =====
// hex: b9282900a423fa0065872800b1462a009022fa0001ac280001c0280011083f00
// ===== DATA _ZN8GLBuffer5EMPTYE_ptr @ 0x4832cc =====
// hex: a423fa0065872800b1462a009022fa0001ac280001c0280011083f0078d14300
// ===== DATA _ZN8GLBuffer5EMPTYE @ 0xfa23a4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN8GLBuffer12glBufferPoolE @ 0xfa23ac =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
