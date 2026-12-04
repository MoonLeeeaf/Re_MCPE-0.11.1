// ===== _ZN7TilePosC1ERK8ChunkPosi @ 0x2cac30 =====
// Alternative name is '_ZN7TilePosC2ERK8ChunkPosi'
void __fastcall TilePos::TilePos(TilePos *this, const ChunkPos *a2, int a3)
{
  int v3; // r1
  int v4; // r4

  v3 = *(_DWORD *)a2;
  v4 = *((_DWORD *)a2 + 1);
  *((_DWORD *)this + 1) = a3;
  *((_DWORD *)this + 2) = 16 * v4;
  *(_DWORD *)this = 16 * v3;
}


// ===== _ZN7TilePosC1Efff @ 0x2cac44 =====
// Alternative name is '_ZN7TilePosC2Efff'
void __fastcall TilePos::TilePos(TilePos *this, float x, float a3, float a4)
{
  *(_DWORD *)this = (int)floorf(x);
  *((_DWORD *)this + 1) = (int)floorf(a3);
  *((_DWORD *)this + 2) = (int)floorf(a4);
}


// ===== _ZN7TilePosC1ERK4Vec3 @ 0x2cac88 =====
// Alternative name is '_ZN7TilePosC2ERK4Vec3'
TilePos *__fastcall TilePos::TilePos(TilePos *a1, float *a2)
{
  TilePos::TilePos(a1, *a2, a2[1], a2[2]);
  return a1;
}


// ===== DATA _ZN7TilePos3MAXE_ptr @ 0x482530 =====
// hex: 4c26fa005826fa00a0eb420088eb420008164300b41ffa00bc1ffa00b81ffa00
// ===== DATA _ZN7TilePos3MINE_ptr @ 0x482534 =====
// hex: 5826fa00a0eb420088eb420008164300b41ffa00bc1ffa00b81ffa00b01ffa00
// ===== DATA _ZN7TilePos4ZEROE_ptr @ 0x482784 =====
// hex: 3426fa0000704300a04f4300a0704300b87143005cdef900d8754300cc27fa00
// ===== DATA _ZN7TilePos3ONEE_ptr @ 0x483460 =====
// hex: 4026fa00a1412b00a8024400400344006003440078034400e0034400f0044400
// ===== DATA _ZN7TilePos4ZEROE @ 0xfa2634 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN7TilePos3ONEE @ 0xfa2640 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN7TilePos3MAXE @ 0xfa264c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN7TilePos3MINE @ 0xfa2658 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
