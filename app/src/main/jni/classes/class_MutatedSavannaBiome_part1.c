// ===== _ZN19MutatedSavannaBiomeD2Ev @ 0x15e740 =====
// Alternative name is '_ZN19MutatedSavannaBiomeD1Ev'
void __fastcall MutatedSavannaBiome::~MutatedSavannaBiome(MutatedSavannaBiome *this)
{
  *(_DWORD *)this = &off_436F08;
  Biome::~Biome(this);
}


// ===== _ZN19MutatedSavannaBiomeD0Ev @ 0x15e760 =====
void __fastcall MutatedSavannaBiome::~MutatedSavannaBiome(MutatedSavannaBiome *this)
{
  *(_DWORD *)this = &off_436F08;
  Biome::~Biome(this);
  operator delete(this);
}


// ===== _ZN19MutatedSavannaBiome14buildSurfaceAtER6RandomR10LevelChunkRK7TilePosf @ 0x15e818 =====
int __fastcall MutatedSavannaBiome::buildSurfaceAt(
        MutatedSavannaBiome *this,
        Random *a2,
        LevelChunk *a3,
        const TilePos *a4,
        float a5)
{
  char v5; // r5
  int v6; // r5
  char v7; // r4
  int v8; // r4

  v5 = *(_BYTE *)(Tile::grass + 68);
  *((_BYTE *)this + 57) = 0;
  *((_BYTE *)this + 56) = v5;
  v6 = Tile::dirt;
  *((_BYTE *)this + 58) = *(_BYTE *)(Tile::dirt + 68);
  if ( a5 <= 1.75 )
  {
    if ( a5 > -0.5 )
    {
      v7 = *(_BYTE *)(v6 + 68);
      *((_BYTE *)this + 57) = 1;
      *((_BYTE *)this + 56) = v7;
    }
  }
  else
  {
    v8 = Tile::rock;
    *((_BYTE *)this + 56) = *(_BYTE *)(Tile::rock + 68);
    *((_BYTE *)this + 58) = *(_BYTE *)(v8 + 68);
  }
  return Biome::buildSurfaceAtDefault(this, a2, a3, a4, a5);
}


// ===== _ZN19MutatedSavannaBiomeC2EiP5Biome @ 0x16965c =====
// Alternative name is '_ZN19MutatedSavannaBiomeC1EiP5Biome'
void __fastcall MutatedSavannaBiome::MutatedSavannaBiome(MutatedSavannaBiome *this, int a2, Biome *a3)
{
  _DWORD *v4; // r3

  MutatedBiome::MutatedBiome(this, a2, a3);
  v4 = (_DWORD *)*((_DWORD *)this + 1);
  *(_DWORD *)this = &off_4286D0;
  v4[52] = 2;
  v4[53] = 5;
  v4[51] = 0x40000000;
}


// ===== DATA _ZTV19MutatedSavannaBiome @ 0x4286c8 =====
// hex: 0000000000000000b1de2000bdde200041e7150061e71500dddf2000e9de2000
// ===== DATA _ZTV19MutatedSavannaBiome_ptr @ 0x4817cc =====
// hex: c8864200487a420018884200c0a9f500088942003cc9f90034c9f9004ccdf900
