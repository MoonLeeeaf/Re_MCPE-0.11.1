// ===== _ZN15StoneBeachBiomeD2Ev @ 0x2b1d50 =====
// Alternative name is '_ZN15StoneBeachBiomeD1Ev'
void __fastcall StoneBeachBiome::~StoneBeachBiome(StoneBeachBiome *this)
{
  *(_DWORD *)this = &off_43D1C8;
  Biome::~Biome(this);
}


// ===== _ZN15StoneBeachBiomeD0Ev @ 0x2b1d70 =====
void __fastcall StoneBeachBiome::~StoneBeachBiome(StoneBeachBiome *this)
{
  *(_DWORD *)this = &off_43D1C8;
  Biome::~Biome(this);
  operator delete(this);
}


// ===== _ZN15StoneBeachBiomeC1Ei @ 0x2bc3e0 =====
// Alternative name is '_ZN15StoneBeachBiomeC2Ei'
void __fastcall StoneBeachBiome::StoneBeachBiome(StoneBeachBiome *this, int a2)
{
  _DWORD *v3; // r3
  int v4; // r1

  Biome::Biome((int)this, a2, 14, 0);
  *((_DWORD *)this + 6) = *((_DWORD *)this + 5);
  *(_DWORD *)this = &off_43D1C8;
  v3 = (_DWORD *)*((_DWORD *)this + 1);
  v4 = Tile::rock;
  *((_BYTE *)this + 56) = *(_BYTE *)(Tile::rock + 68);
  *((_BYTE *)this + 58) = *(_BYTE *)(v4 + 68);
  v3[51] = -998653952;
  v3[54] = 0;
  v3[56] = 0;
  v3[57] = 0;
}


// ===== DATA _ZTV15StoneBeachBiome @ 0x43d1c0 =====
// hex: 0000000000000000b1de2000bdde2000511d2b00711d2b0011bb2100e9de2000
// ===== DATA _ZTV15StoneBeachBiome_ptr @ 0x483318 =====
// hex: c0d1430088d243009426fa006426fa00b8fc430078fb43003cff3e0020d24300
