// ===== _ZN19VisibilityExtimator3_atERK12ChunkTilePos @ 0x1d6ae8 =====
int __fastcall VisibilityExtimator::_at(int a1, unsigned __int8 *a2)
{
  return a1 + a2[2] + 16 * a2[1] + (*a2 << 8) + 64;
}


// ===== _ZN19VisibilityExtimator3_atERK12ChunkTilePosR8ByteMask @ 0x1d6b04 =====
int __fastcall VisibilityExtimator::_at(int a1, unsigned __int8 *a2, _BYTE *a3)
{
  unsigned int v3; // r4
  unsigned int v4; // r4
  unsigned int v5; // r3

  v3 = *a2;
  if ( v3 > 0x80 )
  {
    *a3 |= 0x10u;
    return 0;
  }
  else
  {
    if ( v3 > 0xF )
    {
      *a3 |= 0x20u;
    }
    else
    {
      v4 = a2[2];
      if ( v4 > 0x80 )
      {
        *a3 |= 1u;
      }
      else if ( v4 > 0xF )
      {
        *a3 |= 2u;
      }
      else
      {
        v5 = a2[1];
        if ( v5 > 0x80 )
        {
          *a3 |= 4u;
        }
        else
        {
          if ( v5 <= 0xF )
            return VisibilityExtimator::_at(a1, a2);
          *a3 |= 8u;
        }
      }
    }
    return 0;
  }
}


// ===== _ZN19VisibilityExtimator5startER11RenderChunk @ 0x1d6b74 =====
void *__fastcall VisibilityExtimator::start(VisibilityExtimator *this, RenderChunk *a2)
{
  int v3; // r6
  int v4; // r3
  void *result; // r0

  v3 = *((_DWORD *)a2 + 2);
  v4 = *((_DWORD *)a2 + 3);
  *((_DWORD *)this + 12) = *((_DWORD *)a2 + 1);
  *((_DWORD *)this + 13) = v3;
  *((_DWORD *)this + 14) = v4;
  result = memset((char *)this + 64, 0, 0x1000u);
  *((_DWORD *)this + 15) = 4096;
  return result;
}


// ===== _ZN19VisibilityExtimator8_atWorldERK7TilePos @ 0x1d6b98 =====
int __fastcall VisibilityExtimator::_atWorld(int a1, _DWORD *a2)
{
  int v2; // r6
  int v3; // r2
  int v4; // r4
  unsigned __int8 v6[8]; // [sp+4h] [bp-8h] BYREF

  v2 = a2[2];
  v3 = *(_DWORD *)(a1 + 56);
  v4 = a2[1] - *(_DWORD *)(a1 + 52);
  v6[0] = *a2 - *(_BYTE *)(a1 + 48);
  v6[2] = v4;
  v6[1] = v2 - v3;
  return VisibilityExtimator::_at(a1, v6);
}


// ===== _ZN19VisibilityExtimator7setTileERK7TilePosP4Tile @ 0x1d6bc8 =====
_BYTE *__fastcall VisibilityExtimator::setTile(_BYTE *result, _DWORD *a2, int a3)
{
  _BYTE *v3; // r5
  int v4; // r3

  v3 = result;
  if ( Tile::solid[*(unsigned __int8 *)(a3 + 68)] )
  {
    result = (_BYTE *)VisibilityExtimator::_atWorld((int)result, a2);
    v4 = *((_DWORD *)v3 + 15) - 1;
    *result = 1;
    *((_DWORD *)v3 + 15) = v4;
  }
  return result;
}


// ===== _ZN19VisibilityExtimator6_visitERK12ChunkTilePosR8ByteMask @ 0x1f4f04 =====
void **__fastcall VisibilityExtimator::_visit(int a1, unsigned __int8 *a2, _BYTE *a3)
{
  void **result; // r0
  int v6; // r3
  unsigned __int8 v7; // r2

  result = (void **)VisibilityExtimator::_at(a1, a2, a3);
  if ( result && !*(_BYTE *)result )
  {
    result = (void **)(a1 + 4160);
    v6 = *(_DWORD *)(a1 + 4184);
    if ( v6 == *(_DWORD *)(a1 + 4192) - 3 )
    {
      return (void **)std::deque<ChunkTilePos>::_M_push_back_aux<ChunkTilePos const&>(result, (int)a2);
    }
    else
    {
      if ( v6 )
      {
        v7 = a2[2];
        *(_WORD *)v6 = *(_WORD *)a2;
        *(_BYTE *)(v6 + 2) = v7;
        v6 = *(_DWORD *)(a1 + 4184);
      }
      *(_DWORD *)(a1 + 4184) = v6 + 3;
    }
  }
  return result;
}


// ===== _ZN19VisibilityExtimator10_floodFillERK12ChunkTilePos @ 0x1f4f40 =====
int __fastcall VisibilityExtimator::_floodFill(int a1, int a2)
{
  int v2; // r10
  __int16 *v4; // r3
  char v5; // r1
  int v6; // r2
  _BYTE *v7; // r0
  int v8; // r1
  char *v9; // r4
  int v10; // t1
  int *v11; // r3
  int v12; // r12
  int v13; // lr
  int v15; // r3
  int v16; // r3
  __int16 **v17; // [sp+4h] [bp-28h]
  _BYTE v18[8]; // [sp+10h] [bp-1Ch] BYREF
  __int16 v19; // [sp+18h] [bp-14h] BYREF
  char v20; // [sp+1Ah] [bp-12h]
  unsigned __int8 v21[12]; // [sp+20h] [bp-Ch] BYREF

  v2 = a1 + 4160;
  v18[0] = 0;
  std::deque<ChunkTilePos>::push_back((void **)(a1 + 4160), a2);
  v4 = *(__int16 **)(v2 + 8);
  if ( *(__int16 **)(v2 + 24) != v4 )
  {
    v17 = (__int16 **)(v2 + 8);
    do
    {
      v5 = *((_BYTE *)v4 + 2);
      v6 = *(_DWORD *)(v2 + 16) - 3;
      v19 = *v4;
      v20 = v5;
      if ( v4 == (__int16 *)v6 )
      {
        operator delete(*(void **)(v2 + 12));
        v15 = *(_DWORD *)(v2 + 20);
        *(_DWORD *)(v2 + 20) = v15 + 4;
        v16 = *(_DWORD *)(v15 + 4);
        *(_DWORD *)(v2 + 16) = v16 + 510;
        *(_DWORD *)(v2 + 12) = v16;
        *(_DWORD *)(v2 + 8) = v16;
      }
      else
      {
        *(_DWORD *)(v2 + 8) = (char *)v4 + 3;
      }
      v7 = (_BYTE *)VisibilityExtimator::_at(a1, (unsigned __int8 *)&v19);
      if ( !*v7 )
      {
        v8 = *(_DWORD *)(a1 + 60);
        *v7 = 2;
        *(_DWORD *)(a1 + 60) = v8 - 1;
        v9 = (char *)&Facing::DIRECTIONS;
        do
        {
          v10 = *v9++;
          v11 = &Facing::DIRECTION[3 * v10];
          v12 = v11[1];
          v21[0] = v19 + *v11;
          v13 = v11[2];
          v21[2] = v12 + v20;
          v21[1] = HIBYTE(v19) + v13;
          VisibilityExtimator::_visit(a1, v21, v18);
        }
        while ( v9 != (char *)&unk_3EF86A );
      }
      v4 = *v17;
    }
    while ( *(__int16 **)(v2 + 24) != *v17 );
  }
  return v18[0];
}


// ===== _ZN19VisibilityExtimator6finishEv @ 0x1f504c =====
VisibilityExtimator *__fastcall VisibilityExtimator::finish(VisibilityExtimator *this, int a2)
{
  _BYTE *v3; // r0
  int v4; // r6
  unsigned __int8 v5; // r0
  __int16 v6; // r3
  int v8; // r3
  int v9; // r1
  unsigned __int8 v11; // [sp+10h] [bp-14h] BYREF
  char v12; // [sp+11h] [bp-13h]
  char v13; // [sp+12h] [bp-12h]
  int v14; // [sp+18h] [bp-Ch]
  __int16 v15; // [sp+1Ch] [bp-8h]

  if ( *(int *)(a2 + 60) >= 3840 )
  {
    memset(this, -1, 6u);
    return this;
  }
  else
  {
    v14 = 0;
    v15 = 0;
    v11 = 0;
LABEL_3:
    v12 = 0;
LABEL_4:
    v13 = 0;
    while ( 1 )
    {
      v3 = (_BYTE *)VisibilityExtimator::_at(a2, &v11);
      v4 = (unsigned __int8)*v3;
      if ( !*v3 )
      {
        v5 = VisibilityExtimator::_floodFill(a2, (int)&v11);
        if ( v5 )
        {
          v8 = v4;
          do
          {
            if ( (((int)v5 >> v8) & 1) != 0 )
            {
              v9 = (unsigned __int8)v8;
              if ( !(_BYTE)v8 )
                goto LABEL_19;
              if ( (v5 & 1) != 0 )
              {
                *((_BYTE *)&v14 + v8) |= 1u;
                LOBYTE(v14) = (1 << v8) | v14;
              }
              v9 = (char)v8;
              if ( (char)v8 != 1 )
              {
LABEL_19:
                if ( (v5 & 2) != 0 )
                {
                  *((_BYTE *)&v14 + v8) |= 2u;
                  BYTE1(v14) |= 1 << v8;
                }
                if ( v9 == 2 )
                  goto LABEL_25;
              }
              if ( (v5 & 4) != 0 )
              {
                *((_BYTE *)&v14 + v8) |= 4u;
                BYTE2(v14) |= 1 << v8;
              }
              if ( v9 != 3 )
              {
LABEL_25:
                if ( (v5 & 8) != 0 )
                {
                  *((_BYTE *)&v14 + v8) |= 8u;
                  HIBYTE(v14) |= 1 << v8;
                }
                if ( v9 == 4 )
                  goto LABEL_29;
              }
              if ( (v5 & 0x10) != 0 )
              {
                *((_BYTE *)&v14 + v8) |= 0x10u;
                LOBYTE(v15) = (1 << v8) | v15;
              }
              if ( v9 != 5 )
              {
LABEL_29:
                if ( (v5 & 0x20) != 0 )
                {
                  *((_BYTE *)&v14 + v8) |= 0x20u;
                  HIBYTE(v15) |= 1 << v8;
                }
              }
            }
            ++v8;
          }
          while ( v8 != 6 );
        }
        if ( *(int *)(a2 + 60) >= 3840 )
          break;
      }
      if ( (unsigned __int8)++v13 > 0xFu )
      {
        if ( (unsigned __int8)++v12 <= 0xFu )
          goto LABEL_4;
        if ( ++v11 <= 0xFu )
          goto LABEL_3;
        break;
      }
    }
    v6 = v15;
    *(_DWORD *)this = v14;
    *((_WORD *)this + 2) = v6;
    return this;
  }
}


// ===== DATA _ZN19VisibilityExtimator4poolE_ptr @ 0x481b58 =====
// hex: a0c9f900dcce3700bcadf500b0adf50038a73a00691a160080adf500f5de1500
// ===== DATA _ZN19VisibilityExtimator4poolE @ 0xf9c9a0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
