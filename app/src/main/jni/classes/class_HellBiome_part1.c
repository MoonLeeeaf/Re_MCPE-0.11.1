// ===== _ZN9HellBiomeD2Ev @ 0x217d88 =====
// Alternative name is '_ZN9HellBiomeD1Ev'
void __fastcall HellBiome::~HellBiome(HellBiome *this)
{
  *(_DWORD *)this = &off_4349B8;
  Biome::~Biome(this);
}


// ===== _ZN9HellBiomeD0Ev @ 0x217da8 =====
void __fastcall HellBiome::~HellBiome(HellBiome *this)
{
  *(_DWORD *)this = &off_4349B8;
  Biome::~Biome(this);
  operator delete(this);
}


// ===== DATA _ZTV9HellBiome @ 0x4349b0 =====
// hex: 0000000000000000b1de2000bdde2000897d2100a97d210011bb2100e9de2000
// ===== DATA _ZTV9HellBiome_ptr @ 0x482684 =====
// hex: b0494300104a43003048430070454300b04c4300a0654300384e4300306e4300
