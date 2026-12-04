// ===== _ZN11TheEndBiome11getSkyColorEf @ 0x20de5c =====
float *__fastcall TheEndBiome::getSkyColor(float *this, float a2)
{
  *this = (float)127 * 0.0039216;
  *(this + 1) = (float)69 * 0.0039216;
  *(this + 2) = (float)76 * 0.0039216;
  *(this + 3) = (float)70 * 0.0039216;
  return this;
}


// ===== _ZN11TheEndBiomeD2Ev @ 0x217dd0 =====
// Alternative name is '_ZN11TheEndBiomeD1Ev'
void __fastcall TheEndBiome::~TheEndBiome(TheEndBiome *this)
{
  *(_DWORD *)this = &off_434A18;
  Biome::~Biome(this);
}


// ===== _ZN11TheEndBiomeD0Ev @ 0x217df0 =====
void __fastcall TheEndBiome::~TheEndBiome(TheEndBiome *this)
{
  *(_DWORD *)this = &off_434A18;
  Biome::~Biome(this);
  operator delete(this);
}


// ===== DATA _ZTV11TheEndBiome @ 0x434a10 =====
// hex: 0000000000000000b1de2000bdde2000d17d2100f17d210011bb2100e9de2000
// ===== DATA _ZTV11TheEndBiome_ptr @ 0x482688 =====
// hex: 104a43003048430070454300b04c4300a0654300384e4300306e4300d04a4300
