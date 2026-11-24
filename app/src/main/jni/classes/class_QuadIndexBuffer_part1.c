// ===== _ZN15QuadIndexBuffer15onAppTerminatedEv @ 0x196284 =====
int __fastcall QuadIndexBuffer::onAppTerminated(QuadIndexBuffer *this)
{
  return (*(int (__fastcall **)(QuadIndexBuffer *))(*(_DWORD *)this + 12))(this);
}


// ===== _ZN15QuadIndexBufferD2Ev @ 0x197654 =====
// Alternative name is '_ZN15QuadIndexBufferD1Ev'
void __fastcall QuadIndexBuffer::~QuadIndexBuffer(QuadIndexBuffer *this)
{
  *(_DWORD *)this = &off_42C608;
  AppPlatformListener::~AppPlatformListener(this);
}


// ===== _ZN15QuadIndexBufferD0Ev @ 0x197674 =====
void __fastcall QuadIndexBuffer::~QuadIndexBuffer(QuadIndexBuffer *this)
{
  *(_DWORD *)this = &off_42C608;
  AppPlatformListener::~AppPlatformListener(this);
  operator delete(this);
}


// ===== _ZN15QuadIndexBuffer14onAppSuspendedEv @ 0x199dc4 =====
_DWORD *__fastcall QuadIndexBuffer::onAppSuspended(_DWORD *this)
{
  int v1; // r2
  _DWORD *v2; // r4

  v1 = *(this + 3);
  v2 = this;
  *(this + 4) = 1;
  if ( v1 )
  {
    this = (_DWORD *)GLBuffer::Pool::release((GLBuffer::Pool *)&GLBuffer::glBufferPool, (GLBuffer *)(this + 2));
    v2[3] = 0;
  }
  *((_BYTE *)v2 + 20) = 0;
  return this;
}


// ===== _ZN15QuadIndexBuffer19getGlobalQuadBufferEjRh @ 0x1aa0e8 =====
char *__fastcall QuadIndexBuffer::getGlobalQuadBuffer(QuadIndexBuffer *this, unsigned int a2, unsigned __int8 *a3)
{
  unsigned int v4; // r5
  char *v6; // r4
  unsigned int v7; // r1
  unsigned __int8 *v8; // lr
  unsigned __int8 *v9; // r4
  unsigned int v10; // r3
  unsigned int v11; // r6
  unsigned int v12; // r2
  unsigned int v13; // r0
  int v14; // r3
  void *v15; // r0
  unsigned __int8 *v17; // r4
  unsigned int v18; // r3
  __int16 v19; // r0
  __int16 v20; // r6
  __int16 v21; // r2
  _DWORD v22[2]; // [sp+0h] [bp-1Ch] BYREF
  void *v23; // [sp+8h] [bp-14h] BYREF
  int v24; // [sp+Ch] [bp-10h]
  int v25; // [sp+10h] [bp-Ch]

  v4 = *((_DWORD *)this + 4);
  if ( v4 < a2 )
  {
    do
      v4 *= 2;
    while ( a2 > v4 );
    *((_DWORD *)this + 4) = v4;
    if ( v4 < 0x10000 )
    {
      *((_BYTE *)this + 20) = 2;
      v23 = 0;
      v24 = 0;
      v7 = 12 * (v4 >> 2);
      v25 = 0;
      if ( v7 )
      {
        sub_199AE4((int)&v23, v7);
        v8 = (unsigned __int8 *)v23;
        v7 = v24 - (_DWORD)v23;
      }
      else
      {
        v8 = 0;
      }
      if ( v4 )
      {
        v17 = v8;
        LOWORD(v18) = 0;
        do
        {
          v19 = v18 + 2;
          *((_WORD *)v17 + 2) = v18;
          v20 = v18 + 1;
          *((_WORD *)v17 + 3) = v18;
          v21 = v18 + 3;
          v18 = (unsigned __int16)(v18 + 4);
          *(_WORD *)v17 = v20;
          *((_WORD *)v17 + 1) = v19;
          v17 += 12;
          *((_WORD *)v17 - 2) = v19;
          *((_WORD *)v17 - 1) = v21;
        }
        while ( v4 > v18 );
      }
    }
    else
    {
      v23 = 0;
      *((_BYTE *)this + 20) = 4;
      v24 = 0;
      v7 = 24 * (v4 >> 2);
      v25 = 0;
      if ( v7 )
      {
        sub_199AE4((int)&v23, v7);
        v8 = (unsigned __int8 *)v23;
        v7 = v24 - (_DWORD)v23;
      }
      else
      {
        v8 = 0;
      }
      v9 = v8;
      v10 = 0;
      do
      {
        v11 = v10 + 2;
        *((_DWORD *)v9 + 2) = v10;
        *((_DWORD *)v9 + 3) = v10;
        v12 = v10 + 1;
        v13 = v10 + 3;
        v10 += 4;
        *((_DWORD *)v9 + 1) = v11;
        *((_DWORD *)v9 + 4) = v11;
        v9 += 24;
        *((_DWORD *)v9 - 6) = v12;
        *((_DWORD *)v9 - 1) = v13;
      }
      while ( v4 > v10 );
    }
    v6 = (char *)this + 8;
    GLBuffer::loadBuffer((GLBuffer *)v22, (char *)v7, v8, "getGlobalQuadBuffer");
    if ( *((_DWORD *)this + 3) )
      GLBuffer::Pool::release((GLBuffer::Pool *)&GLBuffer::glBufferPool, (QuadIndexBuffer *)((char *)this + 8));
    v14 = v22[0];
    v15 = v23;
    *((_DWORD *)this + 3) = v22[1];
    *((_DWORD *)this + 2) = v14;
    if ( v15 )
      operator delete(v15);
  }
  else
  {
    v6 = (char *)this + 8;
  }
  *a3 = *((_BYTE *)this + 20);
  return v6;
}


// ===== _ZN15QuadIndexBuffer3getEjRh @ 0x1aa218 =====
char *__fastcall QuadIndexBuffer::get(QuadIndexBuffer *this, unsigned __int8 *a2, unsigned __int8 *a3)
{
  unsigned __int8 *v3; // r2
  QuadIndexBuffer *v5; // r0
  int v7; // r0
  QuadIndexBuffer *v8; // r8
  int v9; // r0

  v3 = a2;
  v5 = (QuadIndexBuffer *)QuadIndexBuffer::instance;
  if ( !QuadIndexBuffer::instance )
  {
    v7 = operator new(0x18u);
    *(_DWORD *)v7 = 0;
    v8 = (QuadIndexBuffer *)v7;
    *(_DWORD *)(v7 + 4) = 0;
    *(_DWORD *)(v7 + 8) = 0;
    *(_DWORD *)(v7 + 12) = 0;
    *(_DWORD *)(v7 + 16) = 0;
    *(_BYTE *)(v7 + 20) = 0;
    AppPlatformListener::AppPlatformListener((AppPlatformListener *)v7);
    v9 = QuadIndexBuffer::instance;
    v3 = a2;
    *((_DWORD *)v8 + 2) = 0;
    *((_DWORD *)v8 + 3) = 0;
    *(_DWORD *)v8 = &off_42C608;
    *((_DWORD *)v8 + 4) = 1;
    QuadIndexBuffer::instance = (int)v8;
    if ( v9 )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)v9 + 4))(v9);
      v5 = (QuadIndexBuffer *)QuadIndexBuffer::instance;
      v3 = a2;
    }
    else
    {
      v5 = v8;
    }
  }
  return QuadIndexBuffer::getGlobalQuadBuffer(v5, (unsigned int)this, v3);
}


// ===== _ZN15QuadIndexBuffer7releaseEv @ 0x1aa3b4 =====
int __fastcall QuadIndexBuffer::release(QuadIndexBuffer *this)
{
  int result; // r0

  result = QuadIndexBuffer::instance;
  QuadIndexBuffer::instance = 0;
  if ( result )
    return (*(int (__fastcall **)(int))(*(_DWORD *)result + 4))(result);
  return result;
}


// ===== DATA _ZTV15QuadIndexBuffer @ 0x42c600 =====
// hex: 0000000000000000557619007576190089c41500c59d19008dc4150091c41500
// ===== DATA _ZTV15QuadIndexBuffer_ptr @ 0x481c64 =====
// hex: 00c6420048bf420048c14200f027fa00640cfa0008be420030d7430010d74300
// ===== DATA _ZN15QuadIndexBuffer8instanceE_ptr @ 0x481df0 =====
// hex: d0baf500c0ce420038aa420058aa42006cf63e00ccbaf50078baf50054baf500
// ===== DATA _ZN15QuadIndexBuffer8instanceE @ 0xf5bad0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
