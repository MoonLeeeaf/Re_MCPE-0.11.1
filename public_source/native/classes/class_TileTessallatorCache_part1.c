// ===== _ZN20TileTessallatorCache5resetEP10TileSourceRK7TilePos @ 0x2bb6dc =====
int *__fastcall TileTessallatorCache::reset(_DWORD *a1, int a2, int *a3)
{
  int *v4; // r4
  int *v5; // r0
  int v6; // r3
  int v7; // r6
  int v8; // r2
  char *v9; // r2
  int *result; // r0
  int v11; // r3
  char *v12; // r5

  v4 = a1 + 8005;
  v5 = a1 + 5;
  v6 = a3[1];
  v7 = a3[2] - 2;
  v8 = *a3;
  a1[3] = v7;
  a1[4] = a2;
  a1[1] = v8 - 2;
  a1[2] = v6 - 2;
  if ( v4 != v5 )
    memset(v5, -1, (((char *)v4 - (char *)(a1 + 6)) & 0xFFFFFFFC) + 4);
  v9 = (char *)(a1 + 16000);
  result = a1 + 16005;
  v11 = Tile::info_updateGame1;
  *a1 = Tile::info_updateGame1;
  if ( v4 != a1 + 16005 )
  {
    while ( 1 )
    {
      *v4++ = v11;
      if ( result == v4 )
        break;
      v11 = *a1;
    }
  }
  v12 = (char *)(a1 + 17920);
  if ( result != (int *)(v12 + 340) )
    return (int *)j_memset(result, -1, v12 - v9 + 320);
  return result;
}


// ===== _ZN20TileTessallatorCache17_getLightEmissionEP4Tile @ 0x2bb764 =====
Tile *__fastcall TileTessallatorCache::_getLightEmission(TileTessallatorCache *this, Tile *a2)
{
  Tile *result; // r0
  unsigned __int8 v3[4]; // [sp+0h] [bp-Ch] BYREF
  _BYTE v4[8]; // [sp+4h] [bp-8h] BYREF

  result = a2;
  if ( a2 )
  {
    v3[0] = *((_BYTE *)a2 + 68);
    Tile::getLightEmission(v4, v3);
    return (Tile *)v4[0];
  }
  return result;
}


// ===== _ZN20TileTessallatorCache13getPosInArrayERK7TilePos @ 0x2bb788 =====
int *__fastcall TileTessallatorCache::getPosInArray(int *result, _DWORD *a2, _DWORD *a3)
{
  int v3; // r7
  int v4; // r4
  int v5; // r6
  int v6; // r2

  v3 = a3[2];
  v4 = a3[1] - a2[2];
  v5 = a2[3];
  v6 = *a3 - a2[1];
  result[1] = v4;
  *result = v6;
  result[2] = v3 - v5;
  return result;
}


// ===== _ZN20TileTessallatorCache27getIndexFromPositionInArrayERK7TilePos @ 0x2bb7a8 =====
int __fastcall TileTessallatorCache::getIndexFromPositionInArray(int a1, _DWORD *a2)
{
  return 20 * a2[1] + 400 * *a2 + a2[2];
}


// ===== _ZN20TileTessallatorCache7getTileERK7TilePos @ 0x2bb7c8 =====
int __fastcall TileTessallatorCache::getTile(TileTessallatorCache *this, const TilePos *a2)
{
  int result; // r0
  int IndexFromPositionInArray; // r0
  char *v6; // r6
  int v7[3]; // [sp+4h] [bp-Ch] BYREF

  if ( *((int *)a2 + 1) > 127 )
    return 0;
  TileTessallatorCache::getPosInArray(v7, this, a2);
  IndexFromPositionInArray = TileTessallatorCache::getIndexFromPositionInArray((int)this, v7);
  v6 = (char *)this + 4 * IndexFromPositionInArray + 32000;
  result = *((_DWORD *)this + IndexFromPositionInArray + 8005);
  if ( *(_DWORD *)this == result )
  {
    result = TileSource::getTilePtr(*((TileSource **)this + 4), a2);
    *((_DWORD *)v6 + 5) = result;
  }
  return result;
}


// ===== _ZN20TileTessallatorCache13getLightColorERK7TilePos @ 0x2bb810 =====
int __fastcall TileTessallatorCache::getLightColor(TileTessallatorCache *this, const TilePos *a2)
{
  int result; // r0
  Tile *Tile; // r0
  TileSource *v6; // r8
  Tile *v7; // r7
  Tile *LightEmission; // r0
  int v9; // r3
  int v10; // r3
  int v11; // r2
  Tile *v12; // r0
  int v13; // r3
  int v14; // r7
  int v15; // r2
  TileSource *v16; // r4
  Tile *v17; // r0
  int v18; // [sp+4h] [bp-Ch] BYREF
  int v19; // [sp+8h] [bp-8h]
  int v20; // [sp+Ch] [bp-4h]

  if ( *((int *)a2 + 1) > 127 )
    return 15728640;
  TileTessallatorCache::getPosInArray(&v18, this, a2);
  result = *((_DWORD *)this + TileTessallatorCache::getIndexFromPositionInArray((int)this, &v18) + 5);
  if ( result == -1 )
  {
    Tile = (Tile *)TileTessallatorCache::getTile(this, a2);
    v6 = (TileSource *)*((_DWORD *)this + 4);
    v7 = Tile;
    LightEmission = TileTessallatorCache::_getLightEmission(this, Tile);
    result = TileSource::getLightColor(v6, a2, (unsigned int)LightEmission);
    v9 = (int)v7;
    if ( v7 )
      v9 = 1;
    if ( result )
      v9 = 0;
    if ( v9 )
    {
      if ( *((_DWORD *)v7 + 22) == 2 )
      {
        v10 = *(_DWORD *)a2;
        v11 = *((_DWORD *)a2 + 1);
        v20 = *((_DWORD *)a2 + 2);
        v18 = v10;
        v19 = v11 - 1;
        v12 = (Tile *)TileTessallatorCache::getTile(this, (const TilePos *)&v18);
        v13 = *(_DWORD *)a2;
        v14 = *((_DWORD *)a2 + 1);
        v15 = *((_DWORD *)a2 + 2);
        v16 = (TileSource *)*((_DWORD *)this + 4);
        v18 = v13;
        v20 = v15;
        v19 = v14 - 1;
        v17 = TileTessallatorCache::_getLightEmission(this, v12);
        return TileSource::getLightColor(v16, (const TilePos *)&v18, (unsigned int)v17);
      }
      else
      {
        return 0;
      }
    }
  }
  return result;
}


// ===== _ZN20TileTessallatorCache17setTileAtPositionEP4TileR7TilePos @ 0x2bb8c0 =====
int __fastcall TileTessallatorCache::setTileAtPosition(_DWORD *a1, int a2, _DWORD *a3)
{
  int result; // r0
  int v6[3]; // [sp+4h] [bp-Ch] BYREF

  TileTessallatorCache::getPosInArray(v6, a1, a3);
  result = TileTessallatorCache::getIndexFromPositionInArray((int)a1, v6);
  a1[result + 8005] = a2;
  return result;
}


// ===== _ZN20TileTessallatorCache7getDataERK7TilePos @ 0x2bb8e8 =====
int __fastcall TileTessallatorCache::getData(TileSource **this, const TilePos *a2)
{
  int result; // r0
  char *v5; // r6
  int IndexFromPositionInArray; // r0
  int v7; // r7
  int v8[4]; // [sp+4h] [bp-10h] BYREF

  if ( *((int *)a2 + 1) > 127 )
    return 0;
  v5 = (char *)(this + 16005);
  TileTessallatorCache::getPosInArray(v8, this, a2);
  IndexFromPositionInArray = TileTessallatorCache::getIndexFromPositionInArray((int)this, v8);
  v7 = IndexFromPositionInArray;
  if ( (unsigned __int8)v5[IndexFromPositionInArray] != 255 )
    return (unsigned __int8)v5[IndexFromPositionInArray];
  result = TileSource::getData(*(this + 4), a2);
  v5[v7] = result;
  return result;
}


