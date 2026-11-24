// ===== _ZN6BoundsC2ERK7TilePosS2_ib @ 0x167988 =====
// Alternative name is '_ZN6BoundsC1ERK7TilePosS2_ib'
void __fastcall Bounds::Bounds(Bounds *this, const TilePos *a2, const TilePos *a3, int a4, bool a5)
{
  int v6; // r6
  int v7; // r5
  int v8; // r9
  int v9; // r7
  unsigned int v10; // r2
  int v11; // r6
  int v12; // r8
  unsigned int v13; // r0
  int v14; // r3
  int v15; // r11
  int v16; // r12
  int v17; // r1

  v6 = *((_DWORD *)a3 + 2);
  v7 = 0;
  v8 = *(int *)a2 >> 4;
  v9 = *(int *)a3 >> 4;
  v10 = *((_DWORD *)a3 + 1);
  v11 = v6 >> 4;
  v12 = *((int *)a2 + 2) >> 4;
  *((_DWORD *)this + 11) = a4;
  v13 = *((_DWORD *)a2 + 1);
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  if ( a5 )
  {
    v14 = 1;
    v15 = 0;
  }
  else
  {
    v15 = (int)__usat(7u, v13) / a4;
    v7 = (int)__usat(7u, v10) / a4;
    v14 = v7 - v15 + 1;
  }
  v16 = v9 - v8 + 1;
  v17 = v11 - v12 + 1;
  *((_DWORD *)this + 8) = v17;
  *(_DWORD *)this = v8;
  *((_DWORD *)this + 6) = v16;
  *((_DWORD *)this + 1) = v15;
  *((_DWORD *)this + 2) = v12;
  *((_DWORD *)this + 3) = v9;
  *((_DWORD *)this + 9) = v17 * v16;
  *((_DWORD *)this + 4) = v7;
  *((_DWORD *)this + 5) = v11;
  *((_DWORD *)this + 7) = v14;
  *((_DWORD *)this + 10) = v17 * v16 * v14;
}


