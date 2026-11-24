// ===== _ZN10RiverBiomeD2Ev @ 0x217d40 =====
// Alternative name is '_ZN10RiverBiomeD1Ev'
void __fastcall RiverBiome::~RiverBiome(RiverBiome *this)
{
  *(_DWORD *)this = &off_434958;
  Biome::~Biome(this);
}


// ===== _ZN10RiverBiomeD0Ev @ 0x217d60 =====
void __fastcall RiverBiome::~RiverBiome(RiverBiome *this)
{
  *(_DWORD *)this = &off_434958;
  Biome::~Biome(this);
  operator delete(this);
}


// ===== DATA _ZTV10RiverBiome @ 0x434950 =====
// hex: 0000000000000000b1de2000bdde2000417d2100617d210011bb2100e9de2000
// ===== DATA _ZTV10RiverBiome_ptr @ 0x482680 =====
// hex: 50494300b0494300104a43003048430070454300b04c4300a0654300384e4300
