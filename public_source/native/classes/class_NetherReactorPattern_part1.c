// ===== _ZN20NetherReactorPattern9setTileAtEiiii @ 0x26b6cc =====
int __fastcall NetherReactorPattern::setTileAt(int this, int a2, int a3, int a4, int a5)
{
  *(_DWORD *)(this + 4 * (a4 + 3 * a3 + 9 * a2)) = a5;
  return this;
}


// ===== _ZN20NetherReactorPatternC2Ev @ 0x26b6e8 =====
// Alternative name is '_ZN20NetherReactorPatternC1Ev'
void __fastcall NetherReactorPattern::NetherReactorPattern(NetherReactorPattern *this)
{
  _DWORD *v1; // r8
  int v3; // r6
  int v4; // r5
  int v5; // r4
  int v6; // r9
  _DWORD *v7; // r11
  int i; // r10
  _DWORD *v9; // r9
  int j; // r4
  int v11; // t1
  int v12; // r3
  _DWORD v13[29]; // [sp+8h] [bp-74h] BYREF

  v1 = v13;
  v3 = 0;
  v4 = *(unsigned __int8 *)(Tile::goldBlock + 68);
  v5 = *(unsigned __int8 *)(Tile::stoneBrick + 68);
  v6 = *(unsigned __int8 *)(Tile::netherReactor + 68);
  memset(&v13[1], 0, 0x6Cu);
  v13[1] = v4;
  v13[2] = v5;
  v13[14] = v6;
  v13[3] = v4;
  v13[4] = v5;
  v13[5] = v5;
  v13[6] = v5;
  v13[7] = v4;
  v13[8] = v5;
  v13[9] = v4;
  v13[10] = v5;
  v13[12] = v5;
  v13[16] = v5;
  v13[18] = v5;
  v13[20] = v5;
  v13[22] = v5;
  v13[23] = v5;
  v13[24] = v5;
  v13[26] = v5;
  do
  {
    v7 = v1;
    for ( i = 0; i != 3; ++i )
    {
      v9 = v7;
      for ( j = 0; j != 3; ++j )
      {
        v11 = v9[1];
        ++v9;
        v12 = j;
        NetherReactorPattern::setTileAt((int)this, v3, i, v12, v11);
      }
      v7 += 3;
    }
    ++v3;
    v1 += 9;
  }
  while ( v3 != 3 );
}


// ===== _ZN20NetherReactorPattern9getTileAtEiii @ 0x26b7a0 =====
int __fastcall NetherReactorPattern::getTileAt(NetherReactorPattern *this, int a2, int a3, int a4)
{
  return *((_DWORD *)this + 9 * a2 + 3 * a3 + a4);
}


