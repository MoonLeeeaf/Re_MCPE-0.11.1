// ===== _ZN10BeachBiomeD2Ev @ 0x217e60 =====
// Alternative name is '_ZN10BeachBiomeD1Ev'
void __fastcall BeachBiome::~BeachBiome(BeachBiome *this)
{
  *(_DWORD *)this = &off_434578;
  Biome::~Biome(this);
}


// ===== _ZN10BeachBiomeD0Ev @ 0x217e80 =====
void __fastcall BeachBiome::~BeachBiome(BeachBiome *this)
{
  *(_DWORD *)this = &off_434578;
  Biome::~Biome(this);
  operator delete(this);
}


// ===== _ZN10BeachBiomeC2Ei @ 0x245b14 =====
// Alternative name is '_ZN10BeachBiomeC1Ei'
void __fastcall BeachBiome::BeachBiome(BeachBiome *this, int a2)
{
  _DWORD *v3; // r3
  int v4; // r1

  Biome::Biome((int)this, a2, 0, 0);
  *((_DWORD *)this + 6) = *((_DWORD *)this + 5);
  *(_DWORD *)this = &off_434578;
  v3 = (_DWORD *)*((_DWORD *)this + 1);
  v4 = Tile::sand;
  *((_BYTE *)this + 56) = *(_BYTE *)(Tile::sand + 68);
  *((_BYTE *)this + 58) = *(_BYTE *)(v4 + 68);
  v3[51] = -998653952;
  v3[54] = 0;
  v3[56] = 0;
  v3[57] = 0;
}


// ===== DATA _ZTV10BeachBiome @ 0x434570 =====
// hex: 0000000000000000b1de2000bdde2000617e2100817e210011bb2100e9de2000
// ===== DATA _ZTV10BeachBiome_ptr @ 0x482690 =====
// hex: 70454300b04c4300a0654300384e4300306e4300d04a4300f04a4300904b4300
