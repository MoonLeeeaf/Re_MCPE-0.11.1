// ===== _ZN11ForestBiome8setColorEib @ 0x19861c =====
Biome *__fastcall ForestBiome::setColor(Biome *this, int a2, _BOOL4 a3)
{
  if ( *((_DWORD *)this + 33) != 2 )
    return (Biome *)Biome::setColor(this, a2, a3);
  *((_DWORD *)this + 12) = a2;
  *((_DWORD *)this + 13) = 353825;
  if ( a3 )
    *((_DWORD *)this + 13) = 144144;
  return this;
}


// ===== _ZN11ForestBiome8setColorEi @ 0x198650 =====
// attributes: thunk
int __fastcall ForestBiome::setColor(ForestBiome *this, int a2)
{
  return Biome::setColor(this, a2);
}


// ===== _ZN11ForestBiome26getRandomFlowerTypeAndDataER6RandomRK7TilePos @ 0x198654 =====
ForestBiome *__fastcall ForestBiome::getRandomFlowerTypeAndData(
        ForestBiome *this,
        PerlinSimplexNoise **a2,
        const TilePos *a3,
        int *a4)
{
  float v6; // s15
  int v7; // r3
  char v8; // r2

  if ( a2[33] == (PerlinSimplexNoise *)((char *)&dword_0 + 1) )
  {
    v6 = (float)(COERCE_FLOAT(PerlinSimplexNoise::getValue(a2[31], (float)*a4 * 0.020833, (float)a4[2] * 0.020833)) * 0.5)
       + 0.5;
    if ( v6 <= 0.9999 )
    {
      if ( v6 > 0.0 )
      {
        v7 = (unsigned __int8)(int)(float)(v6 * 9.0);
        if ( v7 == 1 )
          LOBYTE(v7) = 0;
      }
      else
      {
        LOBYTE(v7) = 0;
      }
    }
    else
    {
      LOBYTE(v7) = 8;
    }
    v8 = *(_BYTE *)(Tile::redFlower + 68);
    *((_BYTE *)this + 1) = v7;
    *(_BYTE *)this = v8;
    return this;
  }
  else
  {
    Biome::getRandomFlowerTypeAndData(this, (Random *)a2, a3);
    return this;
  }
}


// ===== _ZN11ForestBiome7isHumidEv @ 0x1986fc =====
int __fastcall ForestBiome::isHumid(ForestBiome *this)
{
  if ( *((_DWORD *)this + 33) == 3 )
    return 1;
  else
    return Biome::isHumid(this);
}


// ===== _ZN11ForestBiomeD2Ev @ 0x198e58 =====
// Alternative name is '_ZN11ForestBiomeD1Ev'
void __fastcall ForestBiome::~ForestBiome(ForestBiome *this)
{
  *(_DWORD *)this = &off_42C710;
  Biome::~Biome(this);
}


// ===== _ZN11ForestBiomeD0Ev @ 0x198e78 =====
void __fastcall ForestBiome::~ForestBiome(ForestBiome *this)
{
  *(_DWORD *)this = &off_42C710;
  Biome::~Biome(this);
  operator delete(this);
}


// ===== _ZN11ForestBiome14getTreeFeatureEP6Random @ 0x19edf8 =====
int __fastcall ForestBiome::getTreeFeature(ForestBiome *this, Random *a2)
{
  int v3; // r3
  unsigned int v5; // r0
  unsigned int v7; // r0

  v3 = *((_DWORD *)this + 33);
  if ( v3 == 3 )
  {
    v7 = Random::genrand_int32(a2);
    if ( v7 == 3 * (v7 / 3) )
      return *((_DWORD *)this + 1) + 120;
    v3 = *((_DWORD *)this + 33);
  }
  if ( v3 == 2 )
    return *((_DWORD *)this + 1) + 116;
  v5 = Random::genrand_int32(a2);
  if ( v5 == 5 * (v5 / 5) )
    return *((_DWORD *)this + 1) + 116;
  else
    return Biome::getTreeFeature(this, a2);
}


// ===== _ZN11ForestBiomeC2Eii @ 0x1b57a4 =====
// Alternative name is '_ZN11ForestBiomeC1Eii'
void __fastcall ForestBiome::ForestBiome(ForestBiome *this, int a2, int a3)
{
  _DWORD *v5; // r3
  int v6; // r1
  int v7; // r3
  int v8; // r2
  int v9; // r5
  int v10; // r2
  int v11; // r1
  int v12; // r2
  int v13; // r3
  int v14; // [sp+0h] [bp-10h] BYREF
  int v15; // [sp+4h] [bp-Ch]
  int v16; // [sp+8h] [bp-8h]
  int v17; // [sp+Ch] [bp-4h]

  Biome::Biome(this, a2, 4, 0);
  v5 = (_DWORD *)*((_DWORD *)this + 1);
  v6 = 0;
  *((_DWORD *)this + 33) = a3;
  *(_DWORD *)this = &off_42C710;
  v5[53] = 0;
  if ( a3 == 1 )
  {
    v6 = 1065353216;
    v5[52] = 100;
  }
  v5[51] = 1092616192;
  if ( a3 == 1 )
  {
    v5[53] = 1;
    v5[51] = v6;
  }
  Biome::setLeafColor(this, (int)&unk_4EBA31);
  Biome::setTemperatureAndDownfall(this, 0.7, 0.8);
  v7 = *((_DWORD *)this + 33);
  v8 = v7;
  if ( v7 == 2 )
  {
    *((_DWORD *)this + 13) = "ser7CommandESt14default_deleteIS4_EEESaIS8_ENSt8__detail10_Select1stESt8equal_toISsESt4hashISsENSA_18_Mod_range_hashingENSA_20_Default_ranged_hashENSA_20_Prime_rehash_policyENSA_17_Hashtable_traitsILb1ELb0ELb0EEEE11equal_rangeERS1_";
    *((_DWORD *)this + 12) = &loc_307444;
    Biome::setTemperatureAndDownfall(this, 0.6, 0.6);
    v7 = *((_DWORD *)this + 33);
    v8 = v7;
  }
  if ( v7 )
    goto LABEL_8;
  v9 = *((_DWORD *)this + 6);
  v10 = *((_DWORD *)this + 7);
  v14 = 5;
  v15 = 5901;
  v16 = 4;
  v17 = 4;
  if ( v9 == v10 )
  {
    std::vector<MobSpawnerData>::_M_insert_aux<MobSpawnerData>((unsigned int *)this + 5, (char *)v9, &v14);
    v8 = *((_DWORD *)this + 33);
LABEL_8:
    if ( v8 == 3 )
      *(_DWORD *)(*((_DWORD *)this + 1) + 204) = -998653952;
    return;
  }
  if ( v9 )
  {
    v11 = v15;
    v12 = v16;
    v13 = v17;
    *(_DWORD *)v9 = v14;
    *(_DWORD *)(v9 + 4) = v11;
    *(_DWORD *)(v9 + 8) = v12;
    *(_DWORD *)(v9 + 12) = v13;
  }
  *((_DWORD *)this + 6) = v9 + 16;
}


// ===== _ZN11ForestBiome17createMutatedCopyEi @ 0x1b58b0 =====
ForestBiome *__fastcall ForestBiome::createMutatedCopy(ForestBiome *this, int a2, int a3)
{
  int v4; // r0
  MutatedBiome *v7; // r6
  MutatedBirchForest *v9; // r6
  ForestBiome *v10; // r6
  float v11; // s15
  int v12; // [sp+0h] [bp-14h] BYREF
  _BYTE v13[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v14[3]; // [sp+8h] [bp-Ch] BYREF

  v4 = *(_DWORD *)(a2 + 120);
  if ( v4 == *(_DWORD *)(Biome::forest + 120) )
  {
    v10 = (ForestBiome *)operator new(0x88u);
    ForestBiome::ForestBiome(v10, a3, 1);
    v11 = *(float *)(a2 + 76) + 0.2;
    v14[0] = *(_DWORD *)(a2 + 72);
    *(float *)&v14[1] = v11;
    Biome::setDepthAndScale(v10, v14);
    sub_3AC20C(v14, "Flower Forest", &v12);
    Biome::setName(v10, v14);
    sub_3AA720(v14[0] - 12, v13);
    (*(void (__fastcall **)(ForestBiome *, void *, int))(*(_DWORD *)v10 + 4))(v10, &unk_6A7425, 1);
    Biome::setLeafColor(v10, (int)&unk_7DA225);
    *(_DWORD *)this = v10;
    return this;
  }
  if ( v4 != *(_DWORD *)(Biome::birchForest + 120) && v4 != *(_DWORD *)(Biome::birchForestHills + 120) )
  {
    v7 = (MutatedBiome *)operator new(0x88u);
    MutatedBiome::MutatedBiome(v7, a3, (Biome *)a2);
    *(_DWORD *)this = v7;
    return this;
  }
  v9 = (MutatedBirchForest *)operator new(0x88u);
  MutatedBirchForest::MutatedBirchForest(v9, a3, (Biome *)a2);
  *(_DWORD *)this = v9;
  return this;
}


// ===== _ZN11ForestBiome8decorateEP10TileSourceR6RandomRK7TilePosbf @ 0x1c0750 =====
int __fastcall ForestBiome::decorate(
        ForestBiome *this,
        TileSource *a2,
        Random *a3,
        const TilePos *a4,
        bool a5,
        float a6)
{
  Random *v6; // r6
  const TilePos *v7; // r7
  unsigned int v8; // r3
  int v9; // r3
  unsigned int v10; // r3
  int v11; // r4
  unsigned int v12; // r5
  unsigned int v13; // r9
  int v14; // r11
  unsigned int v15; // r0
  Random *v17; // r10
  int v18; // r7
  int *v19; // r8
  Random *v20; // r4
  unsigned int v21; // r0
  unsigned int v22; // r6
  unsigned int v23; // r0
  int v24; // r6
  int Heightmap; // r10
  unsigned int v26; // r0
  _DWORD *v27; // r0
  int v28; // r5
  unsigned __int8 v29; // r9
  int v30; // r3
  int v31; // r3
  int *v32; // r7
  int v33; // r8
  int v34; // r3
  unsigned int v35; // r0
  unsigned int v36; // r9
  unsigned int v37; // r0
  int v38; // r10
  unsigned int v39; // r9
  int v40; // r9
  unsigned int v41; // r0
  unsigned int v42; // r11
  unsigned int v43; // r0
  unsigned int v44; // r11
  int v45; // r0
  char v46; // [sp+14h] [bp-58h]
  int v47; // [sp+14h] [bp-58h]
  int v48; // [sp+18h] [bp-54h]
  int v49; // [sp+18h] [bp-54h]
  int v50; // [sp+1Ch] [bp-50h]
  int j; // [sp+1Ch] [bp-50h]
  int i; // [sp+34h] [bp-38h]
  char v56[4]; // [sp+4Ch] [bp-20h] BYREF
  _BYTE v57[8]; // [sp+50h] [bp-1Ch] BYREF
  int v58[3]; // [sp+58h] [bp-14h] BYREF
  unsigned __int8 v59; // [sp+64h] [bp-8h]
  char v60; // [sp+65h] [bp-7h]

  v6 = a3;
  v7 = a4;
  if ( *((_DWORD *)this + 33) == 3 )
  {
    v17 = a3;
    v18 = -1431655765;
    for ( i = 1; i != 17; i += 4 )
    {
      v19 = &GLOBAL_OFFSET_TABLE_;
      v20 = v17;
      for ( j = 1; j != 17; j += 4 )
      {
        v21 = Random::genrand_int32(v20);
        v22 = v21 - 3 * ((unsigned int)(((unsigned int)v18 * (unsigned __int64)v21) >> 32) >> 1);
        v23 = Random::genrand_int32(v20);
        v24 = v22 + i + *(_DWORD *)a4;
        v47 = v23
            - 3 * ((unsigned int)(((unsigned int)v18 * (unsigned __int64)v23) >> 32) >> 1)
            + j
            + *((_DWORD *)a4 + 2);
        Heightmap = TileSource::getHeightmap(a2, v24, v47);
        v26 = Random::genrand_int32(v20);
        if ( v26 == 20 * (v26 / 0x14) )
        {
          (*(void (__fastcall **)(_DWORD, TileSource *, int, int, int, Random *))(**(_DWORD **)(*((_DWORD *)this + 1)
                                                                                              + 72)
                                                                                + 8))(
            *(_DWORD *)(*((_DWORD *)this + 1) + 72),
            a2,
            v24,
            Heightmap,
            v47,
            v20);
        }
        else
        {
          v27 = (_DWORD *)(*(int (__fastcall **)(ForestBiome *, Random *))(*(_DWORD *)this + 16))(this, v20);
          (*(void (__fastcall **)(_DWORD, TileSource *, int, int, int, Random *))(*(_DWORD *)*v27 + 8))(
            *v27,
            a2,
            v24,
            Heightmap,
            v47,
            v20);
          if ( !a5 )
          {
            v28 = Heightmap;
            v29 = *(_BYTE *)(*(_DWORD *)*(v19 - 1700) + 68);
            Feature::Feature((Feature *)v58, 0);
            v30 = *(v19 - 1699);
            v59 = v29;
            v58[0] = v30 + 8;
            v31 = v18;
            v32 = v19;
            v33 = v31;
            v60 = 1;
            while ( 1 )
            {
              TileSource::getTile((TileSource *)v57, (int)a2, v24, v28);
              if ( v57[0] )
              {
                if ( v57[0] != *(unsigned __int8 *)(*(_DWORD *)*(v32 - 2247) + 68)
                  && v57[0] != *(unsigned __int8 *)(*(_DWORD *)*(v32 - 2248) + 68) )
                {
                  break;
                }
              }
              if ( !v28 )
                break;
              --v28;
            }
            v34 = v33;
            v19 = v32;
            v49 = 20;
            v18 = v34;
            do
            {
              v35 = Random::genrand_int32(v20);
              v36 = v24 + v35 - 3 * ((unsigned int)(((unsigned int)v18 * (unsigned __int64)v35) >> 32) >> 1);
              v37 = Random::genrand_int32(v20);
              v38 = v36 - (v37 - 3 * ((unsigned int)(((unsigned int)v18 * (unsigned __int64)v37) >> 32) >> 1));
              v39 = Random::genrand_int32(v20) & 3;
              v40 = v39 + v28 - (Random::genrand_int32(v20) & 3);
              v41 = Random::genrand_int32(v20);
              v42 = v41 - 3 * ((unsigned int)(((unsigned int)v18 * (unsigned __int64)v41) >> 32) >> 1) + v47;
              v43 = Random::genrand_int32(v20);
              v44 = v42 - (v43 - 3 * ((unsigned int)(((unsigned int)v18 * (unsigned __int64)v43) >> 32) >> 1));
              TileSource::getTile((TileSource *)v56, (int)a2, v38, v40);
              if ( !v56[0] )
              {
                v45 = *(_DWORD *)(*(v19 - 2325) + 4 * v59);
                if ( (*(int (__fastcall **)(int, TileSource *, int, int, unsigned int))(*(_DWORD *)v45 + 208))(
                       v45,
                       a2,
                       v38,
                       v40,
                       v44) )
                {
                  v57[0] = v59;
                  v57[1] = v60;
                  TileSource::setTileAndDataNoUpdate(a2, v38, v40, v44, v57);
                }
              }
              --v49;
            }
            while ( v49 );
          }
        }
      }
      v17 = v20;
    }
    v6 = v20;
    v7 = a4;
  }
  v8 = Random::genrand_int32(v6) % 5;
  if ( *((_DWORD *)this + 33) == 1 )
    v9 = v8 - 1;
  else
    v9 = v8 - 3;
  v50 = v9;
  if ( v9 > 0 )
  {
    v48 = 0;
    do
    {
      v10 = Random::genrand_int32(v6) % 3;
      if ( v10 )
      {
        if ( v10 == 1 )
          v46 = DoublePlantTile::TYPE_ROSE;
        else
          v46 = DoublePlantTile::TYPE_PAEONIA;
      }
      else
      {
        v46 = DoublePlantTile::TYPE_SYRINGA;
      }
      v11 = 5;
      do
      {
        v12 = Random::genrand_int32(v6) & 0xF;
        v13 = Random::genrand_int32(v6) & 0xF;
        v14 = TileSource::getHeightmap(a2, *(_DWORD *)v7 + v12, *((_DWORD *)v7 + 2) + v13);
        v15 = Random::genrand_int32(v6);
        if ( DoublePlantFeature::place(
               *(DoublePlantFeature **)(*((_DWORD *)this + 1) + 124),
               a2,
               *(_DWORD *)v7 + v12,
               v15 % (v14 + 32),
               *((_DWORD *)v7 + 2) + v13,
               v6,
               v46) )
        {
          break;
        }
        --v11;
      }
      while ( v11 );
      ++v48;
    }
    while ( v48 != v50 );
  }
  return Biome::decorate(this, a2, v6, v7, a5, a6);
}


// ===== DATA _ZTV11ForestBiome @ 0x42c708 =====
// hex: 0000000000000000518619001d861900598e1900798e1900f9ed1900e9de2000
// ===== DATA _ZTV11ForestBiome_ptr @ 0x481c94 =====
// hex: 08c7420058ca420068c7420070cf4200c8bd4200780dfa008cfaf9005cfaf900
