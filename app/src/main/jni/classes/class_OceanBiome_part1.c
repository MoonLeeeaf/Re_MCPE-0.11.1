// ===== _ZN10OceanBiome22getCreatureProbabilityEv @ 0x20de50 =====
int __fastcall OceanBiome::getCreatureProbability(OceanBiome *this)
{
  return 1036831949;
}


// ===== _ZN10OceanBiomeD2Ev @ 0x217cf8 =====
// Alternative name is '_ZN10OceanBiomeD1Ev'
void __fastcall OceanBiome::~OceanBiome(OceanBiome *this)
{
  *(_DWORD *)this = &off_4348F8;
  Biome::~Biome(this);
}


// ===== _ZN10OceanBiomeD0Ev @ 0x217d18 =====
void __fastcall OceanBiome::~OceanBiome(OceanBiome *this)
{
  *(_DWORD *)this = &off_4348F8;
  Biome::~Biome(this);
  operator delete(this);
}


// ===== DATA _ZTV10OceanBiome @ 0x4348f0 =====
// hex: 0000000000000000b1de2000bdde2000f97c2100197d210011bb2100e9de2000
// ===== DATA _ZTV10OceanBiome_ptr @ 0x48267c =====
// hex: f048430050494300b0494300104a43003048430070454300b04c4300a0654300
