// ===== _ZN19MushroomIslandBiomeD2Ev @ 0x217e18 =====
// Alternative name is '_ZN19MushroomIslandBiomeD1Ev'
void __fastcall MushroomIslandBiome::~MushroomIslandBiome(MushroomIslandBiome *this)
{
  *(_DWORD *)this = &off_434838;
  Biome::~Biome(this);
}


// ===== _ZN19MushroomIslandBiomeD0Ev @ 0x217e38 =====
void __fastcall MushroomIslandBiome::~MushroomIslandBiome(MushroomIslandBiome *this)
{
  *(_DWORD *)this = &off_434838;
  Biome::~Biome(this);
  operator delete(this);
}


// ===== _ZN19MushroomIslandBiomeC2Ei @ 0x245b74 =====
// Alternative name is '_ZN19MushroomIslandBiomeC1Ei'
void __fastcall MushroomIslandBiome::MushroomIslandBiome(MushroomIslandBiome *this, int a2)
{
  _DWORD *v3; // r3
  int v4; // r7
  int v5; // r5
  int v6; // r2
  int v7; // r3
  char v8; // r0
  int v9; // r1
  int v10; // r2
  char *v11; // r3
  char *v12; // [sp+0h] [bp-10h] BYREF
  int v13; // [sp+4h] [bp-Ch]
  int v14; // [sp+8h] [bp-8h]
  char *v15; // [sp+Ch] [bp-4h]

  Biome::Biome((int)this, a2, 9, 0);
  v3 = (_DWORD *)*((_DWORD *)this + 1);
  v4 = *((_DWORD *)this + 2);
  *(_DWORD *)this = &off_434838;
  v3[51] = -1027080192;
  v3[52] = -100;
  v3[53] = -100;
  v3[55] = 1;
  v3[61] = 1;
  v5 = *((_DWORD *)this + 5);
  v6 = *((_DWORD *)this + 8);
  v7 = *((_DWORD *)this + 7);
  v12 = &byte_8;
  v8 = *(_BYTE *)(Tile::mycelium + 68);
  v15 = &byte_8;
  *((_DWORD *)this + 3) = v4;
  *((_BYTE *)this + 56) = v8;
  *((_DWORD *)this + 9) = v6;
  *((_DWORD *)this + 6) = v5;
  v13 = 5904;
  v14 = 4;
  if ( v5 == v7 )
  {
    std::vector<MobSpawnerData>::_M_insert_aux<MobSpawnerData>((unsigned int *)this + 5, (char *)v5, &v12);
  }
  else
  {
    if ( v5 )
    {
      v9 = v13;
      v10 = v14;
      v11 = v15;
      *(_DWORD *)v5 = v12;
      *(_DWORD *)(v5 + 4) = v9;
      *(_DWORD *)(v5 + 8) = v10;
      *(_DWORD *)(v5 + 12) = v11;
    }
    *((_DWORD *)this + 6) = v5 + 16;
  }
}


// ===== DATA _ZTV19MushroomIslandBiome @ 0x434830 =====
// hex: 0000000000000000b1de2000bdde2000197e2100397e210011bb2100e9de2000
// ===== DATA _ZTV19MushroomIslandBiome_ptr @ 0x48268c =====
// hex: 3048430070454300b04c4300a0654300384e4300306e4300d04a4300f04a4300
