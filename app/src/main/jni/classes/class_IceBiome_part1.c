// ===== _ZN8IceBiome14getTreeFeatureEP6Random @ 0x196018 =====
int __fastcall IceBiome::getTreeFeature(IceBiome *this, Random *a2)
{
  return *((_DWORD *)this + 1) + 112;
}


// ===== _ZN8IceBiomeD2Ev @ 0x198e10 =====
// Alternative name is '_ZN8IceBiomeD1Ev'
void __fastcall IceBiome::~IceBiome(IceBiome *this)
{
  *(_DWORD *)this = &off_42BBB8;
  Biome::~Biome(this);
}


// ===== _ZN8IceBiomeD0Ev @ 0x198e30 =====
void __fastcall IceBiome::~IceBiome(IceBiome *this)
{
  *(_DWORD *)this = &off_42BBB8;
  Biome::~Biome(this);
  operator delete(this);
}


// ===== _ZN8IceBiomeC2Eib @ 0x1a2e28 =====
// Alternative name is '_ZN8IceBiomeC1Eib'
void __fastcall IceBiome::IceBiome(IceBiome *this, int a2, int a3)
{
  Biome::Biome(this, a2, 6, 0);
  *((_BYTE *)this + 132) = a3;
  *(_DWORD *)this = &off_42BBB8;
  if ( a3 )
    *((_BYTE *)this + 56) = *(_BYTE *)(Tile::snow + 68);
  *((_DWORD *)this + 6) = *((_DWORD *)this + 5);
}


// ===== _ZN8IceBiome17createMutatedCopyEi @ 0x1a2e6c =====
IceBiome *__fastcall IceBiome::createMutatedCopy(IceBiome *this, int a2, int a3)
{
  float *v6; // r4
  void *v7; // r0
  float v8; // s15
  float v10; // s15
  unsigned int *v11; // r2
  int v12; // r3
  float v13[2]; // [sp+8h] [bp-8h] BYREF

  v6 = (float *)operator new(0x88u);
  IceBiome::IceBiome((IceBiome *)v6, a3, 1);
  (*(void (__fastcall **)(float *, void *, int))(*(_DWORD *)v6 + 4))(v6, &unk_D2FFFF, 1);
  sub_3AB8DC(v13, a2 + 44);
  sub_3AB500(v13, " Spikes", 7);
  Biome::setName(v6, v13);
  v7 = (void *)(LODWORD(v13[0]) - 12);
  if ( (int *)(LODWORD(v13[0]) - 12) != &dword_FAFC38 )
  {
    v11 = (unsigned int *)(LODWORD(v13[0]) - 4);
    __dmb(0xFu);
    do
      v12 = __ldrex(v11);
    while ( __strex(v12 - 1, v11) );
    __dmb(0xFu);
    if ( v12 <= 0 )
      operator delete(v7);
  }
  Biome::setSnowCovered((Biome *)v6);
  Biome::setTemperatureAndDownfall((Biome *)v6, 0.0, 0.5);
  v8 = *(float *)(a2 + 72) + 0.1;
  v13[1] = *(float *)(a2 + 76) + 0.1;
  v13[0] = v8;
  Biome::setDepthAndScale(v6, v13);
  v10 = *(float *)(a2 + 76) + 0.4;
  v6[18] = *(float *)(a2 + 72) + 0.3;
  v6[19] = v10;
  *(_DWORD *)this = v6;
  return this;
}


// ===== _ZN8IceBiome8decorateEP10TileSourceR6RandomRK7TilePosbf @ 0x1c0660 =====
int __fastcall IceBiome::decorate(IceBiome *this, TileSource *a2, Random *a3, const TilePos *a4, bool a5, float a6)
{
  bool v8; // r3
  int v11; // r11
  int v12; // r10
  char v13; // r0
  int v14; // r7
  int v15; // r10
  char v16; // r0
  int Heightmap; // r0
  int v18; // lr
  void (__fastcall *v19)(int, TileSource *, int *, Random *); // r7
  int v20; // r10
  int v21; // r11
  char v22; // r0
  int v23; // r7
  int v24; // r11
  char v25; // r0
  int v26; // r0
  int v27; // lr
  void (__fastcall *v28)(int, TileSource *, int *, Random *); // r7
  int v30; // [sp+14h] [bp-10h] BYREF
  int v31; // [sp+18h] [bp-Ch]
  int v32; // [sp+1Ch] [bp-8h]

  v8 = a5;
  v11 = 3;
  if ( *((_BYTE *)this + 132) )
  {
    do
    {
      v12 = *(_DWORD *)a4;
      v13 = Random::genrand_int32(a3);
      v14 = *((_DWORD *)a4 + 2);
      v15 = v12 + (v13 & 0xF);
      v16 = Random::genrand_int32(a3);
      v31 = 0;
      v30 = v15;
      v32 = v14 + (v16 & 0xF);
      Heightmap = TileSource::getHeightmap(a2, (const TilePos *)&v30);
      v18 = *(_DWORD *)(*((_DWORD *)this + 1) + 160);
      v19 = *(void (__fastcall **)(int, TileSource *, int *, Random *))(*(_DWORD *)v18 + 12);
      v31 = Heightmap;
      v19(v18, a2, &v30, a3);
      --v11;
    }
    while ( v11 );
    v20 = 2;
    do
    {
      v21 = *(_DWORD *)a4;
      v22 = Random::genrand_int32(a3);
      v23 = *((_DWORD *)a4 + 2);
      v24 = v21 + (v22 & 0xF);
      v25 = Random::genrand_int32(a3);
      v31 = 0;
      v30 = v24;
      v32 = v23 + (v25 & 0xF);
      v26 = TileSource::getHeightmap(a2, (const TilePos *)&v30);
      v27 = *(_DWORD *)(*((_DWORD *)this + 1) + 164);
      v28 = *(void (__fastcall **)(int, TileSource *, int *, Random *))(*(_DWORD *)v27 + 12);
      v31 = v26;
      v28(v27, a2, &v30, a3);
      --v20;
    }
    while ( v20 );
    v8 = a5;
  }
  return Biome::decorate(this, a2, a3, a4, v8, a6);
}


// ===== DATA _ZTV8IceBiome @ 0x42bbb0 =====
// hex: 0000000000000000b1de2000bdde2000118e1900318e190019601900e9de2000
// ===== DATA _ZTV8IceBiome_ptr @ 0x481c90 =====
// hex: b0bb420008c7420058ca420068c7420070cf4200c8bd4200780dfa008cfaf900
