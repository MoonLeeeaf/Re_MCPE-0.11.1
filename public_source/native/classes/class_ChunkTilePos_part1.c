// ===== _ZN12ChunkTilePosC1ERK7TilePos @ 0x25e518 =====
// Alternative name is '_ZN12ChunkTilePosC2ERK7TilePos'
_BYTE *__fastcall ChunkTilePos::ChunkTilePos(_BYTE *result, int *a2)
{
  char v2; // r4
  int v3; // r2
  int v4; // r1

  v2 = *((_BYTE *)a2 + 4);
  v3 = *a2;
  v4 = a2[2] & 0xF;
  result[2] = v2;
  result[1] = v4;
  *result = v3 & 0xF;
  return result;
}


