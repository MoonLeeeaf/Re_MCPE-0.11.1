// ===== _ZN8ChunkPosC1ERK7TilePos @ 0x1e5e60 =====
// Alternative name is '_ZN8ChunkPosC2ERK7TilePos'
int *__fastcall ChunkPos::ChunkPos(int *result, int *a2)
{
  int v2; // r4

  v2 = *a2;
  result[1] = a2[2] >> 4;
  *result = v2 >> 4;
  return result;
}


// ===== _ZN8ChunkPosC1ERK4Vec3 @ 0x1e5e74 =====
// Alternative name is '_ZN8ChunkPosC2ERK4Vec3'
int *__fastcall ChunkPos::ChunkPos(int *a1, int a2)
{
  int v4[4]; // [sp+4h] [bp-10h] BYREF

  TilePos::TilePos(v4, a2);
  ChunkPos::ChunkPos(a1, v4);
  return a1;
}


// ===== _ZN8ChunkPosC2Efff @ 0x1e5e90 =====
// Alternative name is '_ZN8ChunkPosC1Efff'
void __fastcall ChunkPos::ChunkPos(ChunkPos *this, float a2, float a3, float a4)
{
  _DWORD v4[3]; // [sp+4h] [bp-Ch] BYREF

  *(float *)v4 = a2;
  *(float *)&v4[1] = a3;
  *(float *)&v4[2] = a4;
  ChunkPos::ChunkPos((int *)this, (int)v4);
}


// ===== _ZN8ChunkPosC2Eiii @ 0x1e5ea8 =====
// Alternative name is '_ZN8ChunkPosC1Eiii'
void __fastcall ChunkPos::ChunkPos(ChunkPos *this, int a2, int a3, int a4)
{
  int v4[3]; // [sp+4h] [bp-Ch] BYREF

  v4[0] = a2;
  v4[1] = a3;
  v4[2] = a4;
  ChunkPos::ChunkPos((int *)this, v4);
}


// ===== DATA _ZN8ChunkPos7INVALIDE_ptr @ 0x481b54 =====
// hex: 00c9f900a0c9f900dcce3700bcadf500b0adf50038a73a00691a160080adf500
// ===== DATA _ZN8ChunkPos7INVALIDE @ 0xf9c900 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
