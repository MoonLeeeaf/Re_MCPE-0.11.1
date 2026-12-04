// ===== _ZN13MineshaftDataC2Eb @ 0x29fcb0 =====
// Alternative name is '_ZN13MineshaftDataC1Eb'
void __fastcall MineshaftData::MineshaftData(MineshaftData *this, int a2)
{
  int v2; // r4
  char v3; // r3

  if ( a2 )
  {
    LOBYTE(a2) = 5;
    v2 = 1056964608;
  }
  else
  {
    v2 = 1065353216;
  }
  *(_BYTE *)this = *(_BYTE *)(Tile::wood + 68);
  *((_BYTE *)this + 1) = a2;
  v3 = *(_BYTE *)(Tile::fence + 68);
  *((_DWORD *)this + 1) = v2;
  *((_BYTE *)this + 3) = a2;
  *((_BYTE *)this + 2) = v3;
}


