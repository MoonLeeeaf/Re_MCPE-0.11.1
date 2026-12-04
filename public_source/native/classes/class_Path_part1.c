// ===== _ZN4PathD1Ev @ 0x1d8984 =====
// Alternative name is '_ZN4PathD2Ev'
void __fastcall Path::~Path(void **this)
{
  void *v1; // r0

  v1 = *this;
  if ( v1 )
    operator delete(v1);
}


// ===== _ZN4Path4nextEv @ 0x1d8994 =====
int __fastcall Path::next(int this)
{
  ++*(_DWORD *)(this + 12);
  return this;
}


// ===== _ZN4Path6isDoneEv @ 0x1d899c =====
bool __fastcall Path::isDone(Path *this)
{
  return *((_DWORD *)this + 3) >= 954437177 * ((*((_DWORD *)this + 1) - *(_DWORD *)this) >> 2);
}


// ===== _ZN4Path4lastEv @ 0x1d89bc =====
int __fastcall Path::last(Path *this)
{
  int v1; // r2

  v1 = *((_DWORD *)this + 1);
  if ( 954437177 * ((v1 - *(_DWORD *)this) >> 2) )
    return v1 - 36;
  else
    return 0;
}


// ===== _ZN4Path3getEi @ 0x1d89dc =====
int __fastcall Path::get(Path *this, int a2)
{
  return *(_DWORD *)this + 36 * a2;
}


// ===== _ZN4Path7getSizeEv @ 0x1d89e8 =====
int __fastcall Path::getSize(Path *this)
{
  return 954437177 * ((*((_DWORD *)this + 1) - *(_DWORD *)this) >> 2);
}


// ===== _ZN4Path7setSizeEi @ 0x1d8a00 =====
void __fastcall Path::setSize(Path *this, unsigned int a2)
{
  int v2; // r6
  unsigned int v4; // r2
  unsigned int v5; // r7
  int v6; // r3
  unsigned int v7; // r0
  unsigned int v8; // r3
  unsigned int v9; // r8
  int v10; // r0
  int *v11; // r10
  int *v12; // r11
  int v13; // r6
  int *v14; // r9
  int v15; // r5
  unsigned int v16; // r5
  int v17; // r5
  int v18; // r3
  unsigned int v19; // r1
  unsigned int v20; // r5

  v2 = *((_DWORD *)this + 1);
  v4 = 954437177 * ((v2 - *(_DWORD *)this) >> 2);
  if ( a2 <= v4 )
  {
    if ( a2 < v4 )
      *((_DWORD *)this + 1) = *(_DWORD *)this + 36 * a2;
    return;
  }
  v5 = a2 - v4;
  if ( a2 == v4 )
    return;
  if ( v5 <= 954437177 * ((*((_DWORD *)this + 2) - v2) >> 2) )
  {
    v6 = v2 + 36;
    v7 = a2 - v4;
    do
    {
      if ( v6 != 36 )
      {
        *(_DWORD *)(v6 - 36) = 0;
        *(_DWORD *)(v6 - 32) = 0;
        *(_DWORD *)(v6 - 28) = 0;
        *(_DWORD *)(v6 - 24) = -1;
        *(_DWORD *)(v6 - 8) = 0;
        *(_BYTE *)(v6 - 4) = 0;
      }
      --v7;
      v6 += 36;
    }
    while ( v7 );
    *((_DWORD *)this + 1) = v2 + 36 * v5;
    return;
  }
  if ( v5 > 119304647 - v4 )
    sub_3AC7F0("vector::_M_default_append");
  if ( v5 < v4 )
    v8 = 1908874354 * ((v2 - *(_DWORD *)this) >> 2);
  else
    v8 = a2;
  if ( v4 > v8 || v8 > 0x71C71C7 )
  {
    v9 = -4;
  }
  else
  {
    v9 = 36 * v8;
    if ( !v8 )
    {
      v11 = (int *)*((_DWORD *)this + 1);
      v9 = 0;
      v12 = *(int **)this;
      v13 = 0;
      goto LABEL_19;
    }
  }
  v10 = operator new(v9);
  v11 = (int *)*((_DWORD *)this + 1);
  v12 = *(int **)this;
  v13 = v10;
LABEL_19:
  if ( v11 == v12 )
  {
    v17 = v13;
  }
  else
  {
    v14 = v12;
    v15 = v13;
    do
    {
      if ( v15 )
        Node::Node(v15, v14);
      v14 += 9;
      v15 += 36;
    }
    while ( v14 != v11 );
    v16 = (char *)v11 - (char *)(v12 + 9);
    v11 = *(int **)this;
    v17 = v13 + 36 * (((954437177 * (v16 >> 2)) & 0x3FFFFFFF) + 1);
  }
  v18 = v17 + 36;
  v19 = v5;
  do
  {
    if ( v18 != 36 )
    {
      *(_DWORD *)(v18 - 36) = 0;
      *(_DWORD *)(v18 - 32) = 0;
      *(_DWORD *)(v18 - 28) = 0;
      *(_DWORD *)(v18 - 24) = -1;
      *(_DWORD *)(v18 - 8) = 0;
      *(_BYTE *)(v18 - 4) = 0;
    }
    --v19;
    v18 += 36;
  }
  while ( v19 );
  v20 = v17 + 36 * v5;
  if ( v11 )
    operator delete(v11);
  *(_DWORD *)this = v13;
  *((_DWORD *)this + 2) = v13 + v9;
  *((_DWORD *)this + 1) = v20;
}


// ===== _ZN4Path8getIndexEv @ 0x1d8b74 =====
int __fastcall Path::getIndex(Path *this)
{
  return *((_DWORD *)this + 3);
}


// ===== _ZN4Path8setIndexEi @ 0x1d8b78 =====
int __fastcall Path::setIndex(int this, int a2)
{
  *(_DWORD *)(this + 12) = a2;
  return this;
}


// ===== _ZN4Path6getPosEPK6Entityi @ 0x1d8b7c =====
Path *__fastcall Path::getPos(Path *this, const Entity *a2, int a3, int a4)
{
  float v7; // s15
  float v8; // s14
  float v9; // s15

  Vec3::Vec3((float *)this, (int *)(*(_DWORD *)a2 + 36 * a4));
  v7 = vcvts_n_f32_s32((int)(float)(*(float *)(a3 + 172) + 1.0), 1u);
  v8 = *(float *)this + v7;
  v9 = *((float *)this + 2) + v7;
  *(float *)this = v8;
  *((float *)this + 2) = v9;
  return this;
}


// ===== _ZN4Path10currentPosEPK6Entity @ 0x1d8bc0 =====
Path *__fastcall Path::currentPos(Path *this, const Entity *a2, int a3)
{
  Path::getPos(this, a2, a3, *((_DWORD *)a2 + 3));
  return this;
}


// ===== _ZN4Path10currentPosEv @ 0x1d8bd0 =====
Path *__fastcall Path::currentPos(Path *this, _DWORD *a2)
{
  Vec3::Vec3((float *)this, (int *)(*a2 + 36 * a2[3]));
  return this;
}


// ===== _ZN4Path6sameAsEPS_ @ 0x1d8be8 =====
int __fastcall Path::sameAs(Path *this, Path *a2)
{
  _DWORD *v2; // r6
  _DWORD *v3; // r12
  int v4; // r7
  int v6; // r3
  _DWORD *v7; // r5
  int v8; // r0
  _DWORD *v9; // r4
  int v10; // r9
  int v11; // r1
  _DWORD *v12; // r2
  _DWORD *v13; // r10

  if ( !a2 )
    return 0;
  v2 = *(_DWORD **)a2;
  v3 = *(_DWORD **)this;
  v4 = 954437177 * ((*((_DWORD *)a2 + 1) - *(_DWORD *)a2) >> 2);
  if ( v4 != 954437177 * ((*((_DWORD *)this + 1) - *(_DWORD *)this) >> 2) )
    return 0;
  if ( v4 )
  {
    if ( *v3 == *v2 )
    {
      v6 = 0;
      v7 = *(_DWORD **)a2;
      v8 = 0;
      v9 = v3;
      while ( v9[1] == v7[1] )
      {
        v10 = v9[2];
        v11 = v7[2];
        v12 = &v3[v6];
        ++v8;
        v9 = &v3[v6 + 9];
        v13 = &v2[v6 + 9];
        v6 += 9;
        v7 = v13;
        if ( v10 != v11 )
          break;
        if ( v8 == v4 )
          return 1;
        if ( v12[9] != v2[v6] )
          return 0;
      }
    }
    return 0;
  }
  return 1;
}


// ===== _ZN4Path8endsInXZERK4Vec3 @ 0x1d8c84 =====
int __fastcall Path::endsInXZ(Path *a1, int a2)
{
  int result; // r0
  _DWORD *v4; // r4
  _DWORD v5[4]; // [sp+4h] [bp-10h] BYREF

  result = Path::last(a1);
  v4 = (_DWORD *)result;
  if ( result )
  {
    TilePos::TilePos(v5, a2);
    return *v4 == v5[0] && v4[2] == v5[2];
  }
  return result;
}


// ===== _ZN4PathC2E15arrayWithLengthIP4NodeE @ 0x1f5314 =====
// Alternative name is '_ZN4PathC1E15arrayWithLengthIP4NodeE'
int __fastcall Path::Path(int a1, int **a2, unsigned int a3)
{
  int v5; // r8
  int v6; // r7
  int **v7; // r5
  int v8; // r3
  int v9; // r0
  int *v10; // r1
  int *v11; // t1

  *(_DWORD *)a1 = 0;
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  if ( a3 > 0x71C71C7 )
    sub_3AC7F0("vector::reserve");
  if ( a3 )
  {
    v5 = 36 * a3;
    v6 = operator new(36 * a3);
    if ( *(_DWORD *)a1 )
      operator delete(*(void **)a1);
    v7 = a2;
    v8 = v6 + v5;
    v9 = v6;
    *(_DWORD *)(a1 + 8) = v6 + v5;
    *(_DWORD *)a1 = v6;
    *(_DWORD *)(a1 + 4) = v6;
    while ( 1 )
    {
      v11 = *v7++;
      v10 = v11;
      if ( v8 == v9 )
      {
        std::vector<Node>::_M_emplace_back_aux<Node&>((int **)a1, v10);
      }
      else
      {
        if ( v9 )
        {
          Node::Node(v9, v10);
          v9 = *(_DWORD *)(a1 + 4);
        }
        *(_DWORD *)(a1 + 4) = v9 + 36;
      }
      if ( v7 == &a2[a3] )
        break;
      v9 = *(_DWORD *)(a1 + 4);
      v8 = *(_DWORD *)(a1 + 8);
    }
  }
  return a1;
}


