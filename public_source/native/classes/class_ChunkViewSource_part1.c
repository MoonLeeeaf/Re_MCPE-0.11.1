// ===== _ZN15ChunkViewSource16getExistingChunkERK8ChunkPos @ 0x28ae60 =====
int __fastcall ChunkViewSource::getExistingChunk(ChunkViewSource *this, const ChunkPos *a2)
{
  int v2; // r3
  int v3; // r2
  bool v4; // cc
  int v5; // r1
  int v7; // r4
  int v8; // r5

  v2 = *(_DWORD *)a2;
  v3 = *((_DWORD *)this + 22);
  v4 = *(_DWORD *)a2 < v3;
  v5 = *((_DWORD *)a2 + 1);
  if ( v4 )
    return 0;
  if ( v2 > *((_DWORD *)this + 25) )
    return 0;
  v7 = *((_DWORD *)this + 23);
  if ( v7 > 0 )
    return 0;
  if ( *((int *)this + 26) < 0 )
    return 0;
  v8 = *((_DWORD *)this + 24);
  if ( v5 < v8 || v5 > *((_DWORD *)this + 27) )
    return 0;
  else
    return *(_DWORD *)(*((_DWORD *)this + 34)
                     + 4 * (v2 - v3 + *((_DWORD *)this + 28) * (v5 - v8) + *((_DWORD *)this + 31) * -v7));
}


// ===== _ZN15ChunkViewSourceC1ER11ChunkSourceNS0_8LoadModeE @ 0x296d24 =====
// Alternative name is '_ZN15ChunkViewSourceC2ER11ChunkSourceNS0_8LoadModeE'
ChunkSource *__fastcall ChunkViewSource::ChunkViewSource(ChunkSource *a1, ChunkSource *a2, int a3)
{
  ChunkSource::ChunkSource(a1, a2);
  *((_DWORD *)a1 + 5) = a3;
  *((_DWORD *)a1 + 8) = 0;
  *(_DWORD *)a1 = &off_43B0D0;
  *((_DWORD *)a1 + 12) = 0;
  *((_DWORD *)a1 + 16) = 0;
  *((_DWORD *)a1 + 20) = 0;
  *((_DWORD *)a1 + 22) = 0;
  *((_DWORD *)a1 + 23) = 0;
  *((_DWORD *)a1 + 24) = 0;
  *((_DWORD *)a1 + 25) = 0;
  *((_DWORD *)a1 + 26) = 0;
  *((_DWORD *)a1 + 27) = 0;
  *((_DWORD *)a1 + 28) = 0;
  *((_DWORD *)a1 + 29) = 0;
  *((_DWORD *)a1 + 30) = 0;
  *((_DWORD *)a1 + 31) = 0;
  *((_DWORD *)a1 + 32) = 0;
  *((_DWORD *)a1 + 33) = 0;
  *((_DWORD *)a1 + 34) = 0;
  *((_DWORD *)a1 + 35) = 0;
  *((_DWORD *)a1 + 36) = 0;
  *((_DWORD *)a1 + 37) = 0;
  *((_DWORD *)a1 + 38) = 0;
  *((_DWORD *)a1 + 39) = 0;
  return a1;
}


// ===== _ZN15ChunkViewSource5clearEv @ 0x296d88 =====
_DWORD *__fastcall ChunkViewSource::clear(_DWORD *this)
{
  _DWORD *v1; // r5
  _DWORD *v2; // r4
  _DWORD *v3; // r6
  _DWORD *v4; // r7
  _DWORD *v5; // r1

  v1 = this;
  v2 = (_DWORD *)*(this + 34);
  if ( *(this + 8) )
  {
    v3 = (_DWORD *)*(this + 35);
    if ( v2 != v3 )
    {
      v4 = this + 6;
      do
      {
        v5 = v2++;
        if ( *v5 )
        {
          if ( !v1[8] )
            sub_3ACD68(this);
          this = (_DWORD *)((int (__fastcall *)(_DWORD *))v1[9])(v4);
        }
      }
      while ( v3 != v2 );
      v2 = (_DWORD *)v1[34];
    }
  }
  v1[35] = v2;
  v1[22] = 0;
  v1[23] = 0;
  v1[24] = 0;
  v1[25] = 0;
  v1[26] = 0;
  v1[27] = 0;
  v1[28] = 0;
  v1[29] = 0;
  v1[30] = 0;
  v1[31] = 0;
  v1[32] = 0;
  v1[33] = 0;
  return this;
}


// ===== _ZN15ChunkViewSourceD2Ev @ 0x2a3b6c =====
// Alternative name is '_ZN15ChunkViewSourceD1Ev'
void __fastcall ChunkViewSource::~ChunkViewSource(ChunkViewSource *this)
{
  *(_DWORD *)this = &off_43B0D0;
  GridArea<LevelChunk *>::~GridArea((int)this + 24);
  ChunkSource::~ChunkSource(this);
}


// ===== _ZN15ChunkViewSourceD0Ev @ 0x2a3b94 =====
void __fastcall ChunkViewSource::~ChunkViewSource(ChunkViewSource *this)
{
  *(_DWORD *)this = &off_43B0D0;
  GridArea<LevelChunk *>::~GridArea((int)this + 24);
  ChunkSource::~ChunkSource(this);
  operator delete(this);
}


// ===== _ZN15ChunkViewSource4moveERK7TilePosS2_ @ 0x2a8268 =====
int __fastcall ChunkViewSource::move(ChunkViewSource *this, const TilePos *a2, const TilePos *a3)
{
  int v4; // r7
  int v5; // r0
  int v6; // r1
  int v7; // r2
  int v8; // r4
  int *v9; // r1
  int v10; // lr
  int v11; // r6
  int v12; // r0
  _DWORD *v13; // r4
  _DWORD *v14; // r6
  _DWORD *v15; // r1
  int result; // r0
  _DWORD v17[3]; // [sp+10h] [bp-FCh] BYREF
  _DWORD v18[3]; // [sp+1Ch] [bp-F0h] BYREF
  char v19[48]; // [sp+28h] [bp-E4h] BYREF
  _BYTE v20[8]; // [sp+58h] [bp-B4h] BYREF
  int (__fastcall *v21)(_BYTE *, _BYTE *, int); // [sp+60h] [bp-ACh]
  _BYTE v22[8]; // [sp+68h] [bp-A4h] BYREF
  int (__fastcall *v23)(_BYTE *, _BYTE *, int); // [sp+70h] [bp-9Ch]
  _BYTE v24[140]; // [sp+78h] [bp-94h] BYREF

  v4 = *(_DWORD *)a2;
  v5 = *((_DWORD *)a2 + 2);
  v6 = *(_DWORD *)a3;
  v7 = *((_DWORD *)a3 + 2);
  v8 = *((_DWORD *)this + 33);
  v17[0] = v4;
  v17[2] = v5;
  v18[0] = v6;
  v18[2] = v7;
  v18[1] = 0;
  v17[1] = 0;
  if ( v8 )
  {
    Bounds::Bounds((Bounds *)v19, (const TilePos *)v17, (const TilePos *)v18, 16, 0);
    return GridArea<LevelChunk *>::move((int)this + 24, (const TilePos *)v17, (const TilePos *)v18);
  }
  else
  {
    v9 = (int *)*((_DWORD *)this + 3);
    v10 = *((_DWORD *)this + 5);
    v11 = *v9;
    v21 = 0;
    v23 = 0;
    v12 = (*(int (__fastcall **)(_BYTE *, int *, _DWORD *, _DWORD *, int, _DWORD, _BYTE *, _BYTE *))(v11 + 60))(
            v24,
            v9,
            v17,
            v18,
            v10,
            0,
            v20,
            v22);
    v13 = (_DWORD *)*((_DWORD *)this + 34);
    if ( *((_DWORD *)this + 8) )
    {
      v14 = (_DWORD *)*((_DWORD *)this + 35);
      if ( v13 != v14 )
      {
        do
        {
          v15 = v13++;
          if ( *v15 )
          {
            if ( !*((_DWORD *)this + 8) )
              sub_3ACD68(v12);
            v12 = (*((int (__fastcall **)(char *))this + 9))((char *)this + 24);
          }
        }
        while ( v14 != v13 );
        v13 = (_DWORD *)*((_DWORD *)this + 34);
      }
    }
    *((_DWORD *)this + 22) = 0;
    *((_DWORD *)this + 23) = 0;
    *((_DWORD *)this + 24) = 0;
    *((_DWORD *)this + 25) = 0;
    *((_DWORD *)this + 26) = 0;
    *((_DWORD *)this + 27) = 0;
    *((_DWORD *)this + 28) = 0;
    *((_DWORD *)this + 29) = 0;
    *((_DWORD *)this + 30) = 0;
    *((_DWORD *)this + 31) = 0;
    *((_DWORD *)this + 32) = 0;
    *((_DWORD *)this + 33) = 0;
    *((_DWORD *)this + 35) = v13;
    GridArea<LevelChunk *>::_move((int)this + 24, (int)v24);
    result = GridArea<LevelChunk *>::~GridArea((int)v24);
    if ( v23 )
      result = v23(v22, v22, 3);
    if ( v21 )
      return v21(v20, v20, 3);
  }
  return result;
}


// ===== DATA _ZTV15ChunkViewSource @ 0x43b0c8 =====
// hex: 00000000000000006d3b2a00953b2a0061ae280041cf150051cf150061cf1500
// ===== DATA _ZTV15ChunkViewSource_ptr @ 0x4827d8 =====
// hex: c8b04300a8504300704c4300557a210038c84300a835430060684300486b4300
