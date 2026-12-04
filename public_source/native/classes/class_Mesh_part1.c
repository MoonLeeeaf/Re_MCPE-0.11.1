// ===== _ZN4MeshC1Ev @ 0x1a56fc =====
// Alternative name is '_ZN4MeshC2Ev'
void __fastcall Mesh::Mesh(Mesh *this)
{
  char *v3; // r0

  v3 = (char *)this + 13;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_BYTE *)this + 12) = 0;
  *((_BYTE *)this + 18) = 0;
  if ( (char *)this + 18 != v3 )
    memset(v3, -1, 5u);
  *((_BYTE *)this + 19) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
}


// ===== _ZN4Mesh5_loadEPh @ 0x1a588c =====
unsigned __int8 *__fastcall Mesh::_load(Mesh *this, unsigned __int8 *a2)
{
  unsigned __int8 *result; // r0
  unsigned int v4; // r6
  int v5; // r3
  _DWORD v6[3]; // [sp+0h] [bp-Ch] BYREF

  result = a2;
  if ( a2 )
  {
    v4 = *((_DWORD *)this + 1);
    if ( v4 > 1 )
    {
      result = (unsigned __int8 *)*((_DWORD *)this + 2);
      if ( result )
      {
        result = (unsigned __int8 *)*((unsigned __int8 *)this + 12);
        if ( *((_BYTE *)this + 12) )
        {
          GLBuffer::loadBuffer(
            (GLBuffer *)v6,
            (char *)(*(_DWORD *)this * *((unsigned __int8 *)this + 19) + v4 * *((unsigned __int8 *)this + 18)),
            a2,
            0);
          if ( *((_DWORD *)this + 6) )
            GLBuffer::Pool::release((GLBuffer::Pool *)&GLBuffer::glBufferPool, (Mesh *)((char *)this + 20));
          v5 = v6[0];
          *((_DWORD *)this + 6) = v6[1];
          *((_DWORD *)this + 5) = v5;
          return (unsigned __int8 *)(glGetError() == 0);
        }
      }
    }
    else
    {
      return 0;
    }
  }
  return result;
}


// ===== _ZN4Mesh5resetEv @ 0x1a58f8 =====
int __fastcall Mesh::reset(Mesh *this)
{
  int result; // r0
  __int16 v3; // r5
  char v4; // r2

  if ( *((_DWORD *)this + 6) )
  {
    GLBuffer::Pool::release((GLBuffer::Pool *)&GLBuffer::glBufferPool, (Mesh *)((char *)this + 20));
    *((_DWORD *)this + 6) = 0;
  }
  if ( *((_DWORD *)this + 8) )
  {
    GLBuffer::Pool::release((GLBuffer::Pool *)&GLBuffer::glBufferPool, (Mesh *)((char *)this + 28));
    *((_DWORD *)this + 8) = 0;
  }
  *((_DWORD *)this + 1) = 0;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 2) = 0;
  *((_BYTE *)this + 19) = 0;
  *((_DWORD *)this + 9) = 0;
  result = VertexFormat::EMPTY;
  v3 = word_F5AA44;
  v4 = byte_F5AA46;
  *((_DWORD *)this + 3) = VertexFormat::EMPTY;
  *((_WORD *)this + 8) = v3;
  *((_BYTE *)this + 18) = v4;
  return result;
}


// ===== _ZN4MeshC2ERK12VertexFormatjii13PrimitiveModePhbPKc @ 0x1a5cfc =====
// Alternative name is '_ZN4MeshC1ERK12VertexFormatjii13PrimitiveModePhbPKc'
void __fastcall Mesh::Mesh(Mesh *this, int a2, int a3, int a4, char a5, int a6, unsigned __int8 *a7, char a8)
{
  char v9; // r0

  *(_DWORD *)this = a4;
  *((_DWORD *)this + 1) = a3;
  *((_DWORD *)this + 2) = a6;
  *((_DWORD *)this + 3) = *(_DWORD *)a2;
  v9 = *(_BYTE *)(a2 + 6);
  *((_WORD *)this + 8) = *(_WORD *)(a2 + 4);
  *((_BYTE *)this + 18) = v9;
  *((_BYTE *)this + 19) = a5;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  if ( a8 )
  {
    *((_DWORD *)this + 9) = a7;
  }
  else if ( !Mesh::_load(this, a7) )
  {
    Mesh::reset(this);
  }
}


// ===== _ZN4MeshD1Ev @ 0x1a5d44 =====
// Alternative name is '_ZN4MeshD2Ev'
void __fastcall Mesh::~Mesh(Mesh *this)
{
  Mesh::reset(this);
}


// ===== _ZN4Mesh5_moveERS_ @ 0x1a6030 =====
int __fastcall Mesh::_move(Mesh *this, Mesh *a2)
{
  int v4; // r2
  int v5; // r3
  int v6; // r1
  int v7; // r7
  int v8; // r10
  int v9; // r8
  char v10; // r9
  int v11; // r0
  int v12; // r1
  int v13; // r7
  int result; // r0
  char v15; // r2

  if ( *((_DWORD *)this + 6) )
  {
    GLBuffer::Pool::release((GLBuffer::Pool *)&GLBuffer::glBufferPool, (Mesh *)((char *)this + 20));
    *((_DWORD *)this + 6) = 0;
  }
  v4 = *((_DWORD *)a2 + 6);
  *((_DWORD *)this + 5) = *((_DWORD *)a2 + 5);
  *((_DWORD *)this + 6) = v4;
  *((_DWORD *)a2 + 6) = 0;
  v5 = *((_DWORD *)this + 8);
  *((_DWORD *)a2 + 5) = 0;
  if ( v5 )
  {
    GLBuffer::Pool::release((GLBuffer::Pool *)&GLBuffer::glBufferPool, (Mesh *)((char *)this + 28));
    *((_DWORD *)this + 8) = 0;
  }
  v6 = *((_DWORD *)a2 + 7);
  v7 = *((_DWORD *)a2 + 2);
  v8 = *((_DWORD *)a2 + 1);
  v9 = *(_DWORD *)a2;
  *((_DWORD *)this + 8) = *((_DWORD *)a2 + 8);
  *((_DWORD *)this + 7) = v6;
  *((_DWORD *)a2 + 8) = 0;
  *((_DWORD *)a2 + 7) = 0;
  v10 = *((_BYTE *)a2 + 19);
  v11 = *((_DWORD *)a2 + 3);
  v12 = *((_DWORD *)a2 + 4);
  *((_DWORD *)this + 2) = v7;
  v13 = *((_DWORD *)a2 + 9);
  *((_DWORD *)this + 3) = v11;
  *((_WORD *)this + 8) = v12;
  *((_DWORD *)this + 9) = v13;
  *((_BYTE *)this + 18) = BYTE2(v12);
  *((_DWORD *)this + 1) = v8;
  *((_BYTE *)this + 19) = v10;
  *(_DWORD *)this = v9;
  *(_DWORD *)a2 = 0;
  *((_DWORD *)a2 + 1) = 0;
  result = VertexFormat::EMPTY;
  LOWORD(v12) = word_F5AA44;
  v15 = byte_F5AA46;
  *((_DWORD *)a2 + 3) = VertexFormat::EMPTY;
  *((_WORD *)a2 + 8) = v12;
  *((_BYTE *)a2 + 18) = v15;
  return result;
}


// ===== _ZN4MeshC2EOS_ @ 0x1a60e0 =====
// Alternative name is '_ZN4MeshC1EOS_'
void __fastcall Mesh::Mesh(Mesh *this, Mesh *a2)
{
  char *v4; // r0

  v4 = (char *)this + 13;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_BYTE *)this + 12) = 0;
  *((_BYTE *)this + 18) = 0;
  if ( (char *)this + 18 != v4 )
    memset(v4, -1, 5u);
  *((_BYTE *)this + 19) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  Mesh::_move(this, a2);
}


// ===== _ZN4MeshaSEOS_ @ 0x1a6120 =====
Mesh *__fastcall Mesh::operator=(Mesh *a1, Mesh *a2)
{
  Mesh::_move(a1, a2);
  return a1;
}


