// ===== _ZN14MineshaftStartD2Ev @ 0x28b2fc =====
// Alternative name is '_ZN14MineshaftStartD1Ev'
void __fastcall MineshaftStart::~MineshaftStart(MineshaftStart *this)
{
  void *v2; // r0
  int *v3; // r4
  int *v4; // r5
  int v5; // r0
  int v6; // t1
  void *v7; // r0

  v2 = (void *)*((_DWORD *)this + 12);
  *(_DWORD *)this = &off_4291D0;
  if ( v2 )
    operator delete(v2);
  v3 = (int *)*((_DWORD *)this + 9);
  v4 = (int *)*((_DWORD *)this + 10);
  if ( v3 == v4 )
  {
    v7 = (void *)*((_DWORD *)this + 9);
  }
  else
  {
    do
    {
      v6 = *v3++;
      v5 = v6;
      if ( v6 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
      *(v3 - 1) = 0;
    }
    while ( v4 != v3 );
    v7 = (void *)*((_DWORD *)this + 9);
  }
  if ( v7 )
    operator delete(v7);
}


// ===== _ZN14MineshaftStartD0Ev @ 0x28b34c =====
void __fastcall MineshaftStart::~MineshaftStart(MineshaftStart *this)
{
  void *v2; // r0
  int *v3; // r4
  int *v4; // r5
  int v5; // r0
  int v6; // t1
  void *v7; // r0

  v2 = (void *)*((_DWORD *)this + 12);
  *(_DWORD *)this = &off_4291D0;
  if ( v2 )
    operator delete(v2);
  v3 = (int *)*((_DWORD *)this + 9);
  v4 = (int *)*((_DWORD *)this + 10);
  if ( v3 == v4 )
  {
    v7 = (void *)*((_DWORD *)this + 9);
  }
  else
  {
    do
    {
      v6 = *v3++;
      v5 = v6;
      if ( v6 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
      *(v3 - 1) = 0;
    }
    while ( v4 != v3 );
    v7 = (void *)*((_DWORD *)this + 9);
  }
  if ( v7 )
    operator delete(v7);
  operator delete(this);
}


// ===== _ZN14MineshaftStart14_moveToSurfaceEv @ 0x29fc6c =====
_DWORD *__fastcall MineshaftStart::_moveToSurface(_DWORD *this)
{
  int v1; // r3
  int v2; // r2
  int v3; // r5
  int v4; // r6
  int v5; // r1
  int v6; // r6
  int v7; // r2
  int v8; // r3
  int v9; // r0

  v1 = *(this + 5);
  v2 = *(this + 2);
  v3 = *(this + 9);
  v4 = (*(this + 10) - v3) >> 2;
  v5 = (v1 - v2 + 1) / 2 - v1 + 68;
  *(this + 2) = v2 + v5;
  *(this + 5) = (v1 - v2 + 1) / 2 + 68;
  if ( v4 )
  {
    v6 = 4 * v4;
    v7 = 0;
    do
    {
      v8 = *(_DWORD *)(v3 + v7);
      v7 += 4;
      v9 = *(_DWORD *)(v8 + 20);
      *(_DWORD *)(v8 + 8) += v5;
      this = (_DWORD *)(v9 + v5);
      *(_DWORD *)(v8 + 20) = this;
    }
    while ( v7 != v6 );
  }
  return this;
}


// ===== _ZN14MineshaftStartC2ER11BiomeSourceR6RandomRK8ChunkPos @ 0x2a6dd4 =====
// Alternative name is '_ZN14MineshaftStartC1ER11BiomeSourceR6RandomRK8ChunkPos'
void __fastcall MineshaftStart::MineshaftStart(MineshaftStart *this, BiomeSource *a2, Random *a3, const ChunkPos *a4)
{
  int v5; // r7
  int v6; // r3
  char **v9; // r8
  _BOOL4 isSurfaceMineshaft; // r9
  int v11; // r11
  int *v12; // r5
  int *v13; // r3
  int v14; // r0
  int v15; // [sp+Ch] [bp-10h] BYREF
  _BYTE v16[12]; // [sp+10h] [bp-Ch] BYREF

  v5 = *(_DWORD *)a4;
  v6 = *((_DWORD *)a4 + 1);
  *((_DWORD *)this + 7) = v5;
  *((_DWORD *)this + 8) = v6;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *(_DWORD *)this = &off_43AA88;
  v9 = (char **)((char *)this + 36);
  isSurfaceMineshaft = _isSurfaceMineshaft(a2, a4);
  MineshaftData::MineshaftData((MineshaftData *)v16, isSurfaceMineshaft);
  v11 = operator new(0x38u);
  MineshaftRoom::MineshaftRoom(v11, (int)v16, 0, a3, 16 * *(_DWORD *)a4 + 2, 16 * *((_DWORD *)a4 + 1) + 2);
  v12 = (int *)*((_DWORD *)this + 10);
  v13 = (int *)*((_DWORD *)this + 11);
  v15 = v11;
  if ( v12 == v13 )
  {
    std::vector<std::unique_ptr<StructurePiece>>::_M_emplace_back_aux<MineshaftRoom *&>(v9, &v15);
    v14 = v15;
  }
  else
  {
    if ( v12 )
    {
      *v12 = v11;
      v14 = v15;
    }
    else
    {
      v14 = v11;
    }
    *((_DWORD *)this + 10) = v12 + 1;
  }
  (*(void (__fastcall **)(int, int, char **, Random *))(*(_DWORD *)v14 + 8))(v14, v14, v9, a3);
  StructureStart::calculateBoundingBox(this);
  if ( isSurfaceMineshaft )
    MineshaftStart::_moveToSurface(this);
  else
    StructureStart::moveBelowSeaLevel((int)this, a3, 10);
}


// ===== DATA _ZTV14MineshaftStart @ 0x43aa80 =====
// hex: 0000000000000000fdb228004db32800a9cc1500adcc1500b1cc150000000000
// ===== DATA _ZTV14MineshaftStart_ptr @ 0x4832a4 =====
// hex: 80aa4300c823fa00c0aa4300f021fa0004fe3e00fcfd3e0000fe3e00e5cd2800
