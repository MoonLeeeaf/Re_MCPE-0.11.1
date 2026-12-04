// ===== _ZN17ExtremeHillsBiome14buildSurfaceAtER6RandomR10LevelChunkRK7TilePosf @ 0x19870c =====
int __fastcall ExtremeHillsBiome::buildSurfaceAt(
        ExtremeHillsBiome *this,
        Random *a2,
        LevelChunk *a3,
        const TilePos *a4,
        float a5)
{
  char v5; // r5
  _BOOL4 v6; // r6
  int **v7; // r5
  int v8; // r4

  v5 = *(_BYTE *)(Tile::grass + 68);
  *((_BYTE *)this + 57) = 0;
  *((_BYTE *)this + 56) = v5;
  v6 = a5 < -0.1 || a5 > 0.2;
  *((_BYTE *)this + 58) = *(_BYTE *)(Tile::dirt + 68);
  if ( v6 && *((_DWORD *)this + 33) == 2 )
  {
    v7 = &Tile::gravel;
    goto LABEL_9;
  }
  if ( a5 > 1.0 && *((_DWORD *)this + 33) != 1 )
  {
    v7 = Tile::rock;
LABEL_9:
    v8 = **v7;
    *((_BYTE *)this + 56) = *(_BYTE *)(v8 + 68);
    *((_BYTE *)this + 58) = *(_BYTE *)(v8 + 68);
  }
  return Biome::buildSurfaceAtDefault(this, a2, a3, a4, a5);
}


// ===== _ZN17ExtremeHillsBiomeD2Ev @ 0x198ee8 =====
// Alternative name is '_ZN17ExtremeHillsBiomeD1Ev'
void __fastcall ExtremeHillsBiome::~ExtremeHillsBiome(ExtremeHillsBiome *this)
{
  int v2; // r0

  v2 = *((_DWORD *)this + 34);
  *(_DWORD *)this = &off_42C770;
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  *((_DWORD *)this + 34) = 0;
  Biome::~Biome(this);
}


// ===== _ZN17ExtremeHillsBiomeD0Ev @ 0x19a0dc =====
void __fastcall ExtremeHillsBiome::~ExtremeHillsBiome(ExtremeHillsBiome *this)
{
  int v2; // r0

  v2 = *((_DWORD *)this + 34);
  *(_DWORD *)this = &off_42C770;
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  *((_DWORD *)this + 34) = 0;
  Biome::~Biome(this);
  operator delete(this);
}


// ===== _ZN17ExtremeHillsBiome14getTreeFeatureEP6Random @ 0x19ee60 =====
int __fastcall ExtremeHillsBiome::getTreeFeature(ExtremeHillsBiome *this, Random *a2)
{
  unsigned int v4; // r0

  v4 = Random::genrand_int32(a2);
  if ( v4 == 3 * (v4 / 3) )
    return Biome::getTreeFeature(this, a2);
  else
    return *((_DWORD *)this + 1) + 112;
}


// ===== _ZN17ExtremeHillsBiomeC2Eib @ 0x1a6bc4 =====
// Alternative name is '_ZN17ExtremeHillsBiomeC1Eib'
void __fastcall ExtremeHillsBiome::ExtremeHillsBiome(ExtremeHillsBiome *this, int a2, int a3)
{
  char v5; // r9
  int v6; // r5
  int v7; // r0

  Biome::Biome(this, a2, 2, 0);
  *((_DWORD *)this + 34) = 0;
  *(_DWORD *)this = &off_42C770;
  v5 = *(_BYTE *)(Tile::monsterStoneEgg + 68);
  v6 = operator new(0x14u);
  Feature::Feature((Feature *)v6, 0);
  *(_BYTE *)(v6 + 12) = v5;
  *(_BYTE *)(v6 + 13) = 0;
  *(_DWORD *)v6 = &off_42A938;
  v7 = *((_DWORD *)this + 34);
  *(_DWORD *)(v6 + 16) = &byte_8;
  *((_DWORD *)this + 34) = v6;
  if ( v7 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v7 + 4))(v7);
  if ( a3 )
  {
    *(_DWORD *)(*((_DWORD *)this + 1) + 204) = 1077936128;
    *((_DWORD *)this + 33) = 1;
  }
  else
  {
    *((_DWORD *)this + 33) = 0;
  }
}


// ===== _ZN17ExtremeHillsBiome10setMutatedEP5Biome @ 0x1a6c58 =====
ExtremeHillsBiome *__fastcall ExtremeHillsBiome::setMutated(ExtremeHillsBiome *this, Biome *a2)
{
  void (__fastcall *v2)(ExtremeHillsBiome *, int, int); // r3
  int v4; // r1
  void *v6; // r0
  int v7; // r3
  unsigned int *v9; // r2
  int v10; // r3
  _DWORD v11[2]; // [sp+8h] [bp-8h] BYREF

  v2 = *(void (__fastcall **)(ExtremeHillsBiome *, int, int))(*(_DWORD *)this + 4);
  v4 = *((_DWORD *)a2 + 12);
  *((_DWORD *)this + 33) = 2;
  v2(this, v4, 1);
  sub_3AB8DC(v11, (char *)a2 + 44);
  sub_3AB500(v11, " M", 2);
  Biome::setName(this, v11);
  v6 = (void *)(v11[0] - 12);
  if ( (int *)(v11[0] - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v11[0] - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v6);
  }
  v7 = *((_DWORD *)a2 + 18);
  v11[1] = *((_DWORD *)a2 + 19);
  v11[0] = v7;
  Biome::setDepthAndScale(this, v11);
  Biome::setTemperatureAndDownfall(this, *((float *)a2 + 16), *((float *)a2 + 17));
  return this;
}


// ===== _ZN17ExtremeHillsBiome17createMutatedCopyEi @ 0x1a6cfc =====
ExtremeHillsBiome *__fastcall ExtremeHillsBiome::createMutatedCopy(ExtremeHillsBiome *this, Biome *a2, int a3)
{
  ExtremeHillsBiome *v6; // r4

  v6 = (ExtremeHillsBiome *)operator new(0x8Cu);
  ExtremeHillsBiome::ExtremeHillsBiome(v6, a3, 0);
  ExtremeHillsBiome::setMutated(v6, a2);
  *(_DWORD *)this = v6;
  return this;
}


// ===== _ZN17ExtremeHillsBiome8decorateEP10TileSourceR6RandomRK7TilePosbf @ 0x1c0b24 =====
int __fastcall ExtremeHillsBiome::decorate(
        ExtremeHillsBiome *this,
        TileSource *a2,
        Random *a3,
        const TilePos *a4,
        bool a5,
        float a6)
{
  int v7; // r11
  char v10; // r9
  unsigned int v11; // r7
  char v12; // r0
  int v13; // r3
  int v14; // r3
  int v15; // r7
  char v16; // r7
  int v17; // r7
  TileSource *v18; // r10
  char v19; // r8
  char v20; // r11
  char v21; // r0
  int v22; // r6
  int v23; // r3
  int (__fastcall *v24)(int, TileSource *, int *, Random *); // r12
  int result; // r0
  unsigned int v26; // [sp+14h] [bp-20h]
  _BYTE v28[4]; // [sp+20h] [bp-14h] BYREF
  int v29; // [sp+24h] [bp-10h] BYREF
  int v30; // [sp+28h] [bp-Ch]
  int v31; // [sp+2Ch] [bp-8h]

  v7 = 0;
  Biome::decorate(this, a2, a3, a4, a5, a6);
  v26 = Random::genrand_int32(a3) % 6 + 3;
  do
  {
    while ( 1 )
    {
      ++v7;
      v10 = Random::genrand_int32(a3);
      v11 = Random::genrand_int32(a3);
      v12 = Random::genrand_int32(a3);
      v13 = *((_DWORD *)a4 + 1);
      v29 = *(_DWORD *)a4 + (v10 & 0xF);
      v14 = v13 + v11 % 0x1C + 4;
      v15 = *((_DWORD *)a4 + 2);
      v30 = v14;
      v31 = (v12 & 0xF) + v15;
      TileSource::getTile((TileSource *)v28, a2);
      if ( v28[0] == *(unsigned __int8 *)(Tile::rock + 68) )
        break;
      if ( v26 == v7 )
        goto LABEL_5;
    }
    v16 = *(_BYTE *)(Tile::emeraldOre + 68);
    v28[1] = 0;
    v28[0] = v16;
    TileSource::setTileAndData(a2, &v29, v28, 2);
  }
  while ( v26 != v7 );
LABEL_5:
  v17 = 7;
  v18 = a2;
  do
  {
    v19 = Random::genrand_int32(a3);
    v20 = Random::genrand_int32(a3);
    v21 = Random::genrand_int32(a3);
    v22 = *((_DWORD *)this + 34);
    v23 = *(_DWORD *)a4 + (v19 & 0xF);
    v24 = *(int (__fastcall **)(int, TileSource *, int *, Random *))(*(_DWORD *)v22 + 12);
    v30 = *((_DWORD *)a4 + 1) + (v20 & 0x1F);
    v29 = v23;
    v31 = *((_DWORD *)a4 + 2) + (v21 & 0xF);
    result = v24(v22, v18, &v29, a3);
    --v17;
  }
  while ( v17 );
  return result;
}


// ===== DATA _ZN17ExtremeHillsBiome20GENERATE_EMERALD_OREE @ 0x3ef6fc =====
// hex: 010000006666263f83f92246e02e654235fa8e3cdb0fc940db0f494003000000
// ===== DATA _ZTV17ExtremeHillsBiome @ 0x42c768 =====
// hex: 0000000000000000b1de2000bdde2000e98e1900dda0190061ee1900e9de2000
// ===== DATA _ZTV17ExtremeHillsBiome_ptr @ 0x481c9c =====
// hex: 68c7420070cf4200c8bd4200780dfa008cfaf9005cfaf900ac23fa0098ce4200
