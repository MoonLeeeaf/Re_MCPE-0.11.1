// ===== _ZN11DesertBiomeD2Ev @ 0x198ea0 =====
// Alternative name is '_ZN11DesertBiomeD1Ev'
void __fastcall DesertBiome::~DesertBiome(DesertBiome *this)
{
  *(_DWORD *)this = &off_42CA60;
  Biome::~Biome(this);
}


// ===== _ZN11DesertBiomeD0Ev @ 0x198ec0 =====
void __fastcall DesertBiome::~DesertBiome(DesertBiome *this)
{
  *(_DWORD *)this = &off_42CA60;
  Biome::~Biome(this);
  operator delete(this);
}


// ===== _ZN11DesertBiomeC2Ei @ 0x1a93fc =====
// Alternative name is '_ZN11DesertBiomeC1Ei'
void __fastcall DesertBiome::DesertBiome(DesertBiome *this, int a2)
{
  _DWORD *v3; // r3
  int v4; // r2

  Biome::Biome(this, a2, 1, 0);
  *((_DWORD *)this + 6) = *((_DWORD *)this + 5);
  *(_DWORD *)this = &off_42CA60;
  v3 = (_DWORD *)*((_DWORD *)this + 1);
  v4 = Tile::sand;
  *((_BYTE *)this + 56) = *(_BYTE *)(Tile::sand + 68);
  *((_BYTE *)this + 58) = *(_BYTE *)(v4 + 68);
  v3[51] = -998653952;
  v3[54] = 2;
  v3[56] = 50;
  v3[57] = 10;
}


// ===== _ZN11DesertBiome8decorateEP10TileSourceR6RandomRK7TilePosbf @ 0x1c0c8c =====
unsigned int __fastcall DesertBiome::decorate(
        DesertBiome *this,
        TileSource *a2,
        Random *a3,
        const TilePos *a4,
        bool a5,
        float a6)
{
  unsigned int result; // r0
  int Heightmap; // r0
  Random *v12; // r3
  int v13; // lr
  int *v14; // r4
  int v15; // r12
  int v16; // r5
  int v17; // r6
  int (__fastcall *v18)(int *, TileSource *, _DWORD *, Random *); // r6
  unsigned int v19; // [sp+8h] [bp-1Ch] BYREF
  int v20; // [sp+Ch] [bp-18h]
  unsigned int v21; // [sp+10h] [bp-14h]
  _DWORD v22[4]; // [sp+14h] [bp-10h] BYREF

  Biome::decorate(this, a2, a3, a4, a5, a6);
  result = Random::genrand_int32(a3);
  if ( !(result % 0x1F4) )
  {
    v19 = Random::genrand_int32(a3) & 0xF;
    v20 = 0;
    v21 = Random::genrand_int32(a3) & 0xF;
    Heightmap = TileSource::getHeightmap(a2, (const TilePos *)&v19);
    v12 = a3;
    v13 = *(_DWORD *)a4;
    v14 = *(int **)(*((_DWORD *)this + 1) + 104);
    v15 = *((_DWORD *)a4 + 1) + 128;
    v16 = *((_DWORD *)a4 + 2);
    v17 = *v14;
    v22[1] = v15;
    v18 = *(int (__fastcall **)(int *, TileSource *, _DWORD *, Random *))(v17 + 12);
    v22[2] = v21 + v16;
    v22[0] = v19 + v13;
    v20 = Heightmap;
    return v18(v14, a2, v22, v12);
  }
  return result;
}


// ===== DATA _ZTV11DesertBiome @ 0x42ca58 =====
// hex: 0000000000000000b1de2000bdde2000a18e1900c18e190011bb2100e9de2000
// ===== DATA _ZTV11DesertBiome_ptr @ 0x481c98 =====
// hex: 58ca420068c7420070cf4200c8bd4200780dfa008cfaf9005cfaf900ac23fa00
