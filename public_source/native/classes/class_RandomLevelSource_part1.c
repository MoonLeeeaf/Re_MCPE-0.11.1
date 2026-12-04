// ===== _ZN17RandomLevelSource12requestChunkERK8ChunkPosN11ChunkSource8LoadModeE @ 0x20f034 =====
LevelChunk *__fastcall RandomLevelSource::requestChunk(int a1, const ChunkPos *a2, int a3)
{
  LevelChunk *v5; // r6

  if ( !a3 )
    return 0;
  v5 = (LevelChunk *)LevelChunk::operator new((LevelChunk *)&stru_15168.st_size, (unsigned int)a2);
  LevelChunk::LevelChunk(v5, *(Level **)(a1 + 24), a2, 0);
  return v5;
}


// ===== _ZN17RandomLevelSource17postProcessMobsAtEP10TileSourceiiR6Random @ 0x20f14c =====
int __fastcall RandomLevelSource::postProcessMobsAt(
        RandomLevelSource *this,
        TileSource *a2,
        int a3,
        int a4,
        Random *a5)
{
  return StructureFeature::postProcessMobsAt((RandomLevelSource *)((char *)this + 204), a2, a3, a4, a5);
}


// ===== _ZN17RandomLevelSource11gatherStatsEv @ 0x21dde0 =====
RandomLevelSource *__fastcall RandomLevelSource::gatherStats(RandomLevelSource *this)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, "RandomLevelSource", v3);
  return this;
}


// ===== _ZN17RandomLevelSource19_fixWaterAlongEdgesER10LevelChunkR10TileSourceR16TileTickingQueue @ 0x21ddfc =====
TileSource *__fastcall RandomLevelSource::_fixWaterAlongEdges(
        RandomLevelSource *this,
        LevelChunk *a2,
        TileSource *a3,
        TileTickingQueue *a4)
{
  int *v5; // r11
  int v6; // r5
  int v7; // r2
  int v8; // r3
  TileSource *result; // r0
  int v10; // r5
  TileSource *v11; // r9
  unsigned __int8 v12; // r6
  LevelChunk *v13; // [sp+Ch] [bp-28h]
  unsigned __int8 v16[4]; // [sp+20h] [bp-14h] BYREF
  int v17; // [sp+24h] [bp-10h] BYREF
  int v18; // [sp+28h] [bp-Ch]
  int v19; // [sp+2Ch] [bp-8h]

  if ( (dword_F9DA08 & 1) == 0 )
  {
    if ( _cxa_guard_acquire(&dword_F9DA08) )
    {
      dword_F9DA5C = 6;
      dword_F9DA0C = 0;
      dword_F9DA10 = 0;
      dword_F9DA44 = 4;
      dword_F9DA38 = 3;
      dword_F9DA14 = 0;
      dword_F9DA8C = 10;
      dword_F9DA18 = 0;
      dword_F9DA1C = 0;
      dword_F9DA24 = 0;
      dword_F9DA28 = 0;
      dword_F9DA30 = 0;
      dword_F9DA34 = 0;
      dword_F9DA3C = 0;
      dword_F9DA40 = 0;
      dword_F9DA48 = 0;
      dword_F9DA4C = 0;
      dword_F9DA54 = 0;
      dword_F9DA58 = 0;
      dword_F9DA60 = 0;
      dword_F9DA64 = 0;
      dword_F9DA6C = 0;
      dword_F9DA70 = 0;
      dword_F9DA78 = 0;
      dword_F9DA7C = 0;
      dword_F9DA84 = 0;
      dword_F9DA88 = 0;
      dword_F9DA20 = 1;
      dword_F9DA2C = 2;
      dword_F9DA50 = 5;
      dword_F9DA68 = 7;
      dword_F9DA74 = 8;
      dword_F9DA80 = 9;
      dword_F9DA90 = 0;
      dword_F9DAFC = 3;
      dword_F9DB08 = 3;
      dword_F9DB14 = 4;
      dword_F9DA98 = 11;
      dword_F9DACC = 1;
      dword_F9DAA4 = 12;
      dword_F9DAD8 = 1;
      dword_F9DAB0 = 13;
      dword_F9DAE4 = 2;
      dword_F9DABC = 14;
      dword_F9DAF0 = 2;
      dword_F9DA94 = 0;
      dword_F9DA9C = 0;
      dword_F9DAA0 = 0;
      dword_F9DAA8 = 0;
      dword_F9DAAC = 0;
      dword_F9DAB4 = 0;
      dword_F9DAB8 = 0;
      dword_F9DAC0 = 0;
      dword_F9DAC4 = 0;
      dword_F9DAD0 = 0;
      dword_F9DAD4 = 0;
      dword_F9DADC = 0;
      dword_F9DAE8 = 0;
      dword_F9DAEC = 0;
      dword_F9DAF4 = 0;
      dword_F9DB00 = 0;
      dword_F9DB04 = 0;
      dword_F9DB0C = 0;
      dword_F9DAC8 = 15;
      dword_F9DAE0 = 15;
      dword_F9DAF8 = 15;
      dword_F9DB10 = 15;
      dword_F9DB18 = 0;
      dword_F9DB20 = 4;
      dword_F9DB44 = 6;
      dword_F9DB50 = 6;
      dword_F9DB28 = 15;
      dword_F9DB2C = 5;
      dword_F9DB38 = 5;
      dword_F9DB40 = 15;
      dword_F9DB58 = 15;
      dword_F9DB5C = 7;
      dword_F9DB68 = 7;
      dword_F9DB70 = 15;
      dword_F9DB74 = 8;
      dword_F9DB80 = 8;
      dword_F9DB88 = 15;
      dword_F9DB8C = 9;
      dword_F9DB98 = 9;
      dword_F9DB1C = 0;
      dword_F9DB24 = 0;
      dword_F9DB30 = 0;
      dword_F9DB34 = 0;
      dword_F9DB3C = 0;
      dword_F9DB48 = 0;
      dword_F9DB4C = 0;
      dword_F9DB54 = 0;
      dword_F9DB60 = 0;
      dword_F9DB64 = 0;
      dword_F9DB6C = 0;
      dword_F9DB78 = 0;
      dword_F9DB7C = 0;
      dword_F9DB84 = 0;
      dword_F9DB90 = 0;
      dword_F9DB94 = 0;
      dword_F9DB9C = 0;
      dword_F9DBA0 = 15;
      dword_F9DBA4 = 10;
      dword_F9DBB0 = 10;
      dword_F9DBB8 = 15;
      dword_F9DBBC = 11;
      dword_F9DBC8 = 11;
      dword_F9DBD0 = 15;
      dword_F9DBD4 = 12;
      dword_F9DBE0 = 12;
      dword_F9DBE8 = 15;
      dword_F9DBEC = 13;
      dword_F9DBF8 = 13;
      dword_F9DC00 = 15;
      dword_F9DC04 = 14;
      dword_F9DC10 = 14;
      dword_F9DC18 = 15;
      dword_F9DC1C = 15;
      dword_F9DBA8 = 0;
      dword_F9DBAC = 0;
      dword_F9DBB4 = 0;
      dword_F9DBC0 = 0;
      dword_F9DBC4 = 0;
      dword_F9DBCC = 0;
      dword_F9DBD8 = 0;
      dword_F9DBDC = 0;
      dword_F9DBE4 = 0;
      dword_F9DBF0 = 0;
      dword_F9DBF4 = 0;
      dword_F9DBFC = 0;
      dword_F9DC08 = 0;
      dword_F9DC0C = 0;
      dword_F9DC14 = 0;
      dword_F9DC20 = 0;
      dword_F9DC24 = 0;
      dword_F9DC28 = 15;
      dword_F9DC48 = 3;
      dword_F9DC54 = 4;
      dword_F9DC6C = 6;
      dword_F9DCA8 = 11;
      dword_F9DC9C = 10;
      dword_F9DC30 = 1;
      dword_F9DC34 = 15;
      dword_F9DC3C = 2;
      dword_F9DC40 = 15;
      dword_F9DC4C = 15;
      dword_F9DC58 = 15;
      dword_F9DC60 = 5;
      dword_F9DC64 = 15;
      dword_F9DC70 = 15;
      dword_F9DC78 = 7;
      dword_F9DC7C = 15;
      dword_F9DC84 = 8;
      dword_F9DC88 = 15;
      dword_F9DC90 = 9;
      dword_F9DC94 = 15;
      dword_F9DCA0 = 15;
      dword_F9DCAC = 15;
      dword_F9DC2C = 0;
      dword_F9DC38 = 0;
      dword_F9DC44 = 0;
      dword_F9DC50 = 0;
      dword_F9DC5C = 0;
      dword_F9DC68 = 0;
      dword_F9DC74 = 0;
      dword_F9DC80 = 0;
      dword_F9DC8C = 0;
      dword_F9DC98 = 0;
      dword_F9DCA4 = 0;
      dword_F9DCB0 = 0;
      dword_F9DCB4 = 12;
      dword_F9DCB8 = 15;
      dword_F9DCC0 = 13;
      dword_F9DCC4 = 15;
      dword_F9DCCC = 14;
      dword_F9DCD0 = 15;
      dword_F9DCD8 = 15;
      dword_F9DCBC = 0;
      dword_F9DCC8 = 0;
      dword_F9DCD4 = 0;
      _cxa_guard_release(&dword_F9DA08);
    }
  }
  v13 = a2;
  v5 = &dword_F9DA18;
  do
  {
    v6 = *((_DWORD *)v13 + 3);
    v18 = *(v5 - 2) + *((_DWORD *)v13 + 2);
    v7 = *((_DWORD *)v13 + 1);
    v8 = *(v5 - 3);
    v19 = v6 + *(v5 - 1);
    v17 = v7 + v8;
    result = (TileSource *)TileSource::getHeightmap(a3, (const TilePos *)&v17);
    if ( (int)result > v18 )
    {
      v10 = 1;
      v11 = result;
      while ( 1 )
      {
        result = TileSource::getTile((TileSource *)v16, a3, (const TilePos *)&v17);
        if ( v16[0] == *(unsigned __int8 *)(Tile::calmWater + 68) )
        {
          if ( !v10 )
            goto LABEL_5;
          v10 = 0;
          v12 = *(_BYTE *)(Tile::water + 68);
          v16[1] = 0;
          v16[0] = v12;
          TileSource::setTileAndData(a3, &v17, v16, 0);
          v16[0] = *(_BYTE *)(Tile::water + 68);
          result = (TileSource *)TileTickingQueue::add((int)a4, a3, (int)&v17, (int)v16, 1);
          if ( (int)v11 <= ++v18 )
            break;
        }
        else
        {
          v10 = 1;
LABEL_5:
          if ( (int)v11 <= ++v18 )
            break;
        }
      }
    }
    v5 += 3;
  }
  while ( v5 != (int *)&unk_F9DCE8 );
  return result;
}


// ===== _ZN17RandomLevelSource10getHeightsEP10LevelChunkPfPP5Biomeiii @ 0x21fcd0 =====
int __fastcall RandomLevelSource::getHeights(
        PerlinNoise **this,
        LevelChunk *a2,
        float *a3,
        Biome **a4,
        int a5,
        int a6,
        int a7)
{
  float *v9; // r9
  int result; // r0
  int v11; // r4
  Biome **i; // r7
  float v13; // s7
  Biome **v14; // r12
  Biome **v15; // r6
  float *v16; // r3
  int v17; // r2
  Biome **v18; // r11
  float v19; // s6
  float v20; // s21
  float v21; // s20
  Biome *v22; // t1
  float v23; // s14
  float v24; // s12
  float v25; // s11
  Biome *v26; // r5
  float v27; // s9
  float v28; // s15
  Biome *v29; // t1
  float v30; // s10
  float v31; // s24
  float v32; // s22
  float v33; // s12
  float v34; // s11
  float v35; // s13
  float v36; // s14
  float v37; // s15
  float v38; // s14
  float v39; // s15
  float v40; // s14
  float v41; // s21
  float v42; // s14
  float v43; // s7
  float v44; // s11
  float v45; // s14
  float v46; // s14
  float *v47; // r6
  float *v48; // r5
  float *v49; // r1
  float *v50; // r2
  int v51; // r3
  float v52; // s9
  float v53; // s13
  float v54; // s11
  float v55; // s14
  float v56; // s15
  float v57; // s14
  float v58; // s10
  float v59; // s13
  float v60; // s11
  float v61; // s15
  int v62; // r7
  float v63; // s14
  float *v64; // [sp+2Ch] [bp-Ch]
  Biome **v65; // [sp+30h] [bp-8h]
  float v67[2]; // [sp+38h] [bp+0h] BYREF
  float s[425]; // [sp+18Ch] [bp+154h] BYREF
  float v69[425]; // [sp+830h] [bp+7F8h] BYREF
  float var6A8[443]; // [sp+ED4h] [bp+E9Ch] BYREF

  PerlinNoise::getRegion(*(this + 12), v67, a5, a7, 5, 5, 200.0, 200.0, 0.5);
  PerlinNoise::getRegion(*(this + 9), s, (float)a5, (float)a6, (float)a7, 5, 17, 5, 8.5552, 4.2776, 8.5552);
  PerlinNoise::getRegion(*(this + 7), v69, (float)a5, (float)a6, (float)a7, 5, 17, 5, 684.41, 855.52, 684.41);
  v9 = v67;
  PerlinNoise::getRegion(*(this + 8), var6A8, (float)a5, (float)a6, (float)a7, 5, 17, 5, 684.41, 684.41, 684.41);
  result = 0;
  v64 = v67;
  v65 = a4 + 20;
  do
  {
    v11 = 0;
    for ( i = v65; ; i = v14 )
    {
      v13 = 0.0;
      v14 = i + 10;
      v15 = i - 10;
      v16 = (float *)this;
      v17 = 0;
      v18 = i + 10;
      v19 = *((float *)i[2] + 18);
      v20 = 0.0;
      v21 = 0.0;
      do
      {
        v22 = v15[1];
        ++v15;
        v23 = *((float *)v22 + 18);
        ++v17;
        v24 = v16[20];
        v25 = v16[25];
        v26 = i[v17];
        v27 = *((float *)v26 + 18);
        v28 = *((float *)v22 + 19);
        v29 = v18[1];
        ++v18;
        v30 = *((float *)v29 + 18);
        v31 = v16[30];
        v32 = *((float *)v29 + 19);
        ++v16;
        v33 = v24 / (float)(v23 + 2.0);
        v34 = v25 / (float)(v27 + 2.0);
        v35 = v31 / (float)(v30 + 2.0);
        if ( v23 > v19 )
          v33 = v33 * 0.5;
        v36 = v33 * v23;
        v37 = v33 * v28;
        if ( v27 > v19 )
          v34 = v34 * 0.5;
        v38 = v36 + (float)(v34 * v27);
        v39 = v37 + (float)(v34 * *((float *)v26 + 19));
        if ( v30 > v19 )
          v35 = v35 * 0.5;
        v20 = v20 + (float)(v38 + (float)(v35 * v30));
        v13 = v13 + (float)((float)(v34 + v33) + v35);
        v21 = v21 + (float)(v39 + (float)(v35 * v32));
      }
      while ( v17 != 3 );
      v40 = *v9++;
      v41 = v20 / v13;
      v42 = v40 * 0.000125;
      v43 = v21 / v13;
      if ( v42 < 0.0 )
        v42 = -(float)(v42 * 0.3);
      v45 = (float)(v42 * 3.0) - 2.0;
      v44 = v45;
      if ( v45 < 0.0 )
      {
        v63 = v45 * 0.5;
        if ( (float)(v44 * 0.5) < -1.0 )
          v63 = -1.0;
        v46 = v63 * 0.35714;
      }
      else
      {
        if ( v45 > 1.0 )
          v45 = 1.0;
        v46 = v45 * 0.125;
      }
      v47 = &v69[result + v11];
      v48 = &var6A8[result + v11];
      v49 = &s[result + v11];
      v50 = &a3[result + v11];
      v51 = 0;
      v52 = -8.5 - (float)((float)((float)((float)((float)(v41 * 4.0) + -1.0) * 0.125) + (float)(v46 * 0.2)) * 4.25);
      do
      {
        while ( 1 )
        {
          v53 = *v47++;
          v54 = *v48++;
          v55 = *v49++;
          v56 = (float)(12.0 / (float)((float)(v43 * 0.9) + 0.1)) * (float)((float)v51 + v52);
          v57 = (float)((float)(v55 * 0.1) + 1.0) * 0.5;
          v58 = v53 * 0.0039062;
          if ( v56 < 0.0 )
            v56 = v56 * 4.0;
          if ( v57 >= 0.0 )
          {
            v60 = v54 * 0.0019531;
            v59 = v60;
            if ( v57 <= 1.0 )
              v59 = v58 + (float)((float)(v60 - v58) * v57);
          }
          else
          {
            v59 = v53 * 0.0039062;
          }
          v61 = v59 - v56;
          if ( v51 > 13 )
            break;
          ++v51;
          *v50++ = v61;
          if ( v51 == 17 )
            goto LABEL_27;
        }
        v62 = v51 - 13;
        ++v51;
        *v50++ = (float)((float)((float)v62 * 0.33333) * -10.0)
               + (float)(v61 * (float)(1.0 - (float)((float)v62 * 0.33333)));
      }
      while ( v51 != 17 );
LABEL_27:
      v11 += 17;
      if ( v11 == 85 )
        break;
    }
    result += 85;
    v9 = v64 + 5;
    v64 += 5;
    ++v65;
  }
  while ( result != 425 );
  return result * 4;
}


// ===== _ZN17RandomLevelSource10ThreadDataC2EP5Level @ 0x2358c0 =====
// Alternative name is '_ZN17RandomLevelSource10ThreadDataC1EP5Level'
RandomLevelSource::ThreadData *__fastcall RandomLevelSource::ThreadData::ThreadData(
        RandomLevelSource::ThreadData *this,
        Level *a2)
{
  char *v2; // r5
  unsigned int TimeMs; // r0
  char *v6; // r1
  char *v7; // r2
  int v8; // r3
  unsigned int v9; // r4
  char *v10; // r5
  int Seed; // r5
  LevelData *LevelData; // r0
  int Generator; // r0

  v2 = (char *)this + 6144;
  *((_DWORD *)this + 1536) = 0;
  *((_DWORD *)this + 1537) = 0;
  TimeMs = getTimeMs();
  v6 = v2 + 8;
  v7 = v2 + 8;
  v8 = 1;
  *((_DWORD *)v2 + 2) = TimeMs;
  v2[2512] = 0;
  v9 = TimeMs;
  *((_DWORD *)v2 + 629) = 0;
  *((_DWORD *)v2 + 3) = TimeMs;
  do
  {
    v10 = &v6[v7 - (char *)this];
    v7 += 4;
    v9 = v8 + 1812433253 * (v9 ^ (v9 >> 30));
    ++v8;
    *((_DWORD *)v10 - 1536) = v9;
  }
  while ( v8 != 624 );
  *((_DWORD *)v6 + 625) = 624;
  Seed = Level::getSeed(a2);
  LevelData = (LevelData *)Level::getLevelData(a2);
  Generator = LevelData::getGenerator(LevelData);
  BiomeSource::BiomeSource((char *)this + 8664, Seed, Generator);
  LargeFeature::LargeFeature((RandomLevelSource::ThreadData *)((char *)this + 8712));
  *((_DWORD *)this + 2180) = 0;
  *((_DWORD *)this + 2178) = &off_434430;
  return this;
}


// ===== _ZN17RandomLevelSourceD2Ev @ 0x23cf44 =====
// Alternative name is '_ZN17RandomLevelSourceD1Ev'
void __fastcall RandomLevelSource::~RandomLevelSource(RandomLevelSource *this)
{
  _DWORD *v2; // r4
  int v3; // r0
  _DWORD *v4; // r6
  void *v5; // r0
  _DWORD *v6; // r4
  int v7; // r0
  _DWORD *v8; // r6
  void *v9; // r0
  _DWORD *v10; // r0
  _DWORD *v11; // r4
  void *v12; // r0
  void (__fastcall *v13)(char *, char *, int); // r3
  void *v14; // r4
  PerlinNoise *v15; // r4
  PerlinNoise *v16; // r4
  void **v17; // r9
  char *v18; // r6
  char *v19; // r7
  char *v20; // r4
  int v21; // r3
  unsigned int *v22; // r0
  void *v23; // r0
  PerlinNoise *v24; // r4
  PerlinNoise *v25; // r4
  PerlinNoise *v26; // r4

  v2 = (_DWORD *)*((_DWORD *)this + 85);
  *(_DWORD *)this = &off_4350B0;
  *((_DWORD *)this + 90) = &off_432350;
  *((_DWORD *)this + 81) = &off_43C818;
  if ( v2 )
  {
    while ( 1 )
    {
      v3 = v2[3];
      v4 = (_DWORD *)*v2;
      if ( v3 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 4))(v3);
      v2[3] = 0;
      operator delete(v2);
      if ( !v4 )
        break;
      v2 = v4;
    }
  }
  memset(*((void **)this + 83), 0, 4 * *((_DWORD *)this + 84));
  v5 = (void *)*((_DWORD *)this + 83);
  *((_DWORD *)this + 86) = 0;
  *((_DWORD *)this + 85) = 0;
  operator delete(v5);
  LargeFeature::~LargeFeature((RandomLevelSource *)((char *)this + 324));
  v6 = (_DWORD *)*((_DWORD *)this + 67);
  *((_DWORD *)this + 63) = &off_43C818;
  if ( v6 )
  {
    while ( 1 )
    {
      v7 = v6[3];
      v8 = (_DWORD *)*v6;
      if ( v7 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v7 + 4))(v7);
      v6[3] = 0;
      operator delete(v6);
      if ( !v8 )
        break;
      v6 = v8;
    }
  }
  memset(*((void **)this + 65), 0, 4 * *((_DWORD *)this + 66));
  v9 = (void *)*((_DWORD *)this + 65);
  *((_DWORD *)this + 68) = 0;
  *((_DWORD *)this + 67) = 0;
  operator delete(v9);
  LargeFeature::~LargeFeature((RandomLevelSource *)((char *)this + 252));
  VillageFeature::~VillageFeature((RandomLevelSource *)((char *)this + 204));
  pthread_key_delete(*((_DWORD *)this + 50));
  v10 = (_DWORD *)*((_DWORD *)this + 45);
  if ( v10 )
  {
    while ( 1 )
    {
      v11 = (_DWORD *)*v10;
      operator delete(v10);
      if ( !v11 )
        break;
      v10 = v11;
    }
  }
  memset(*((void **)this + 43), 0, 4 * *((_DWORD *)this + 44));
  v12 = (void *)*((_DWORD *)this + 43);
  *((_DWORD *)this + 46) = 0;
  *((_DWORD *)this + 45) = 0;
  operator delete(v12);
  v13 = (void (__fastcall *)(char *, char *, int))*((_DWORD *)this + 41);
  if ( v13 )
    v13((char *)this + 156, (char *)this + 156, 3);
  v14 = (void *)*((_DWORD *)this + 13);
  if ( v14 )
  {
    PerlinNoise::~PerlinNoise(*((PerlinNoise **)this + 13));
    operator delete(v14);
  }
  v15 = (PerlinNoise *)*((_DWORD *)this + 12);
  *((_DWORD *)this + 13) = 0;
  if ( v15 )
  {
    PerlinNoise::~PerlinNoise(v15);
    operator delete(v15);
  }
  v16 = (PerlinNoise *)*((_DWORD *)this + 11);
  *((_DWORD *)this + 12) = 0;
  if ( v16 )
  {
    PerlinNoise::~PerlinNoise(v16);
    operator delete(v16);
  }
  v17 = (void **)*((_DWORD *)this + 10);
  *((_DWORD *)this + 11) = 0;
  if ( v17 )
  {
    v18 = (char *)*v17;
    v19 = (char *)v17[1];
    if ( *v17 == v19 )
    {
      v23 = *v17;
    }
    else
    {
      v20 = (char *)*v17;
      do
      {
        v21 = v20 - v18;
        v20 += 8;
        v22 = *(unsigned int **)&v18[v21 + 4];
        if ( v22 )
          sub_1814C0(v22);
      }
      while ( v19 != v20 );
      v23 = *v17;
    }
    if ( v23 )
      operator delete(v23);
    operator delete(v17);
  }
  v24 = (PerlinNoise *)*((_DWORD *)this + 9);
  *((_DWORD *)this + 10) = 0;
  if ( v24 )
  {
    PerlinNoise::~PerlinNoise(v24);
    operator delete(v24);
  }
  v25 = (PerlinNoise *)*((_DWORD *)this + 8);
  *((_DWORD *)this + 9) = 0;
  if ( v25 )
  {
    PerlinNoise::~PerlinNoise(v25);
    operator delete(v25);
  }
  v26 = (PerlinNoise *)*((_DWORD *)this + 7);
  *((_DWORD *)this + 8) = 0;
  if ( v26 )
  {
    PerlinNoise::~PerlinNoise(v26);
    operator delete(v26);
  }
  *((_DWORD *)this + 7) = 0;
  ChunkSource::~ChunkSource(this);
}


// ===== _ZN17RandomLevelSourceD0Ev @ 0x23d140 =====
void __fastcall RandomLevelSource::~RandomLevelSource(RandomLevelSource *this)
{
  RandomLevelSource::~RandomLevelSource(this);
  operator delete(this);
}


// ===== _ZN17RandomLevelSourceC2EP5Leveljb @ 0x23e0a4 =====
// Alternative name is '_ZN17RandomLevelSourceC1EP5Leveljb'
void __fastcall RandomLevelSource::RandomLevelSource(RandomLevelSource *this, Level *a2, unsigned int a3, bool a4)
{
  _DWORD *v8; // r0
  unsigned int v9; // r0
  size_t v10; // r6
  void *v11; // r11
  int v12; // r5
  void *v13; // r0
  size_t v14; // r2
  unsigned int v15; // r5
  void *v16; // r11
  _DWORD *v17; // r0
  int v18; // r3
  PerlinNoise *v19; // r8
  PerlinNoise *v20; // r5
  PerlinNoise *v21; // r8
  PerlinNoise *v22; // r5
  PerlinNoise *v23; // r8
  PerlinNoise *v24; // r5
  PerlinSimplexNoise *v25; // r5
  void **v26; // r11
  char *v27; // r9
  char *v28; // r5
  unsigned int *v29; // r7
  unsigned int *v30; // r2
  unsigned int v31; // r1
  unsigned int *v32; // r2
  unsigned int v33; // r1
  void *v34; // r0
  PerlinNoise *v35; // r8
  PerlinNoise *v36; // r5
  PerlinNoise *v37; // r8
  PerlinNoise *v38; // r5
  PerlinNoise *v39; // r8
  PerlinNoise *v40; // r5
  _DWORD v41[626]; // [sp+Ch] [bp-9E8h] BYREF
  char v42; // [sp+9D4h] [bp-20h]
  int v43; // [sp+9D8h] [bp-1Ch]
  void *v44[2]; // [sp+9DCh] [bp-18h] BYREF
  void (__fastcall *v45)(void **, void **, int); // [sp+9E4h] [bp-10h]
  RandomLevelSource::ThreadData *(__fastcall *v46)(int *); // [sp+9E8h] [bp-Ch]

  ChunkSource::ChunkSource(this, (int)a2, 16);
  *((_DWORD *)this + 6) = a2;
  *((_BYTE *)this + 20) = a4;
  *(_DWORD *)this = &off_4350B0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  v8 = (_DWORD *)operator new(4u);
  *v8 = this;
  *((_DWORD *)this + 41) = sub_2106DC;
  *((_DWORD *)this + 42) = sub_235970;
  v44[0] = v8;
  v45 = (void (__fastcall *)(void **, void **, int))sub_2106DC;
  v46 = sub_235970;
  sub_2106DC((void **)this + 39, v44, 2);
  *((_DWORD *)this + 44) = 0;
  *((_DWORD *)this + 45) = 0;
  *((_DWORD *)this + 46) = 0;
  *((_DWORD *)this + 48) = 0;
  *((_DWORD *)this + 47) = 1065353216;
  v9 = sub_3AC360((char *)this + 188, 10);
  *((_DWORD *)this + 44) = v9;
  if ( v9 >= 0x40000000 )
    goto LABEL_37;
  v10 = 4 * v9;
  v11 = (void *)operator new(4 * v9);
  memset(v11, 0, v10);
  *((_DWORD *)this + 43) = v11;
  *((_DWORD *)this + 49) = 0;
  pthread_key_create(
    (pthread_key_t *)this + 50,
    (void (*)(void *))ThreadLocal<RandomLevelSource::ThreadData>::_init(void)::{lambda(void *)#1}::_FUN);
  if ( v45 )
    v45(v44, v44, 3);
  VillageFeature::VillageFeature((RandomLevelSource *)((char *)this + 204));
  StrongholdFeature::StrongholdFeature((int)this + 252, (int)this + 204);
  LargeFeature::LargeFeature((RandomLevelSource *)((char *)this + 324));
  *((_DWORD *)this + 84) = 0;
  *((_DWORD *)this + 85) = 0;
  *((_DWORD *)this + 81) = &off_43C818;
  *((_DWORD *)this + 86) = 0;
  *((_DWORD *)this + 88) = 0;
  *((_DWORD *)this + 87) = 1065353216;
  v9 = sub_3AC360((char *)this + 348, 10);
  *((_DWORD *)this + 84) = v9;
  if ( v9 >= 0x40000000 )
LABEL_37:
    sub_3AC550(v9);
  v12 = 4 * v9;
  v13 = (void *)operator new(4 * v9);
  v14 = v12;
  v15 = a3;
  v16 = v13;
  memset(v13, 0, v14);
  *((_DWORD *)this + 83) = v16;
  *((_DWORD *)this + 89) = 0;
  *((_DWORD *)this + 81) = &off_43C840;
  Feature::Feature((RandomLevelSource *)((char *)this + 360), 0);
  v17 = v41;
  v18 = 1;
  v41[0] = a3;
  *((_DWORD *)this + 90) = &off_4335B0;
  v42 = 0;
  v41[1] = a3;
  v43 = 0;
  do
  {
    ++v17;
    v15 = v18 + 1812433253 * (v15 ^ (v15 >> 30));
    ++v18;
    v17[1] = v15;
  }
  while ( v18 != 624 );
  v41[625] = 624;
  v19 = (PerlinNoise *)operator new(0x9E0u);
  PerlinNoise::PerlinNoise(v19, (Random *)v41, 16, 0);
  v20 = (PerlinNoise *)*((_DWORD *)this + 7);
  *((_DWORD *)this + 7) = v19;
  if ( v20 )
  {
    PerlinNoise::~PerlinNoise(v20);
    operator delete(v20);
  }
  v21 = (PerlinNoise *)operator new(0x9E0u);
  PerlinNoise::PerlinNoise(v21, (Random *)v41, 16, 0);
  v22 = (PerlinNoise *)*((_DWORD *)this + 8);
  *((_DWORD *)this + 8) = v21;
  if ( v22 )
  {
    PerlinNoise::~PerlinNoise(v22);
    operator delete(v22);
  }
  v23 = (PerlinNoise *)operator new(0x9E0u);
  PerlinNoise::PerlinNoise(v23, (Random *)v41, 8, 0);
  v24 = (PerlinNoise *)*((_DWORD *)this + 9);
  *((_DWORD *)this + 9) = v23;
  if ( v24 )
  {
    PerlinNoise::~PerlinNoise(v24);
    operator delete(v24);
  }
  v25 = (PerlinSimplexNoise *)operator new(0x10u);
  PerlinSimplexNoise::PerlinSimplexNoise(v25, (Random *)v41, 4);
  v26 = (void **)*((_DWORD *)this + 10);
  *((_DWORD *)this + 10) = v25;
  if ( v26 )
  {
    v27 = (char *)v26[1];
    if ( *v26 == v27 )
    {
      v34 = *v26;
    }
    else
    {
      v28 = (char *)*v26;
      do
      {
        while ( 1 )
        {
          v29 = (unsigned int *)*((_DWORD *)v28 + 1);
          if ( v29 )
          {
            v30 = v29 + 1;
            __dmb(0xFu);
            do
              v31 = __ldrex(v30);
            while ( __strex(v31 - 1, v30) );
            __dmb(0xFu);
            if ( v31 == 1 )
            {
              (*(void (__fastcall **)(unsigned int *))(*v29 + 8))(v29);
              v32 = v29 + 2;
              __dmb(0xFu);
              do
                v33 = __ldrex(v32);
              while ( __strex(v33 - 1, v32) );
              __dmb(0xFu);
              if ( v33 == 1 )
                break;
            }
          }
          v28 += 8;
          if ( v27 == v28 )
            goto LABEL_25;
        }
        v28 += 8;
        (*(void (__fastcall **)(unsigned int *))(*v29 + 12))(v29);
      }
      while ( v27 != v28 );
LABEL_25:
      v34 = *v26;
    }
    if ( v34 )
      operator delete(v34);
    operator delete(v26);
  }
  v35 = (PerlinNoise *)operator new(0x9E0u);
  PerlinNoise::PerlinNoise(v35, (Random *)v41, 10, 0);
  v36 = (PerlinNoise *)*((_DWORD *)this + 11);
  *((_DWORD *)this + 11) = v35;
  if ( v36 )
  {
    PerlinNoise::~PerlinNoise(v36);
    operator delete(v36);
  }
  v37 = (PerlinNoise *)operator new(0x9E0u);
  PerlinNoise::PerlinNoise(v37, (Random *)v41, 16, 0);
  v38 = (PerlinNoise *)*((_DWORD *)this + 12);
  *((_DWORD *)this + 12) = v37;
  if ( v38 )
  {
    PerlinNoise::~PerlinNoise(v38);
    operator delete(v38);
  }
  v39 = (PerlinNoise *)operator new(0x9E0u);
  PerlinNoise::PerlinNoise(v39, (Random *)v41, 8, 0);
  v40 = (PerlinNoise *)*((_DWORD *)this + 13);
  *((_DWORD *)this + 13) = v39;
  if ( v40 )
  {
    PerlinNoise::~PerlinNoise(v40);
    operator delete(v40);
  }
  *((_DWORD *)this + 14) = 1080000361;
  *((_DWORD *)this + 34) = 1080000361;
  *((_DWORD *)this + 18) = 1080000361;
  *((_DWORD *)this + 38) = 1080000361;
  *((_DWORD *)this + 24) = 1083974878;
  *((_DWORD *)this + 16) = 1083974878;
  *((_DWORD *)this + 19) = 1082938444;
  *((_DWORD *)this + 29) = 1082938444;
  *((_DWORD *)this + 15) = 1082938444;
  *((_DWORD *)this + 35) = 1082938444;
  *((_DWORD *)this + 17) = 1082938444;
  *((_DWORD *)this + 37) = 1082938444;
  *((_DWORD *)this + 23) = 1082938444;
  *((_DWORD *)this + 33) = 1082938444;
  *((_DWORD *)this + 36) = 1083974878;
  *((_DWORD *)this + 28) = 1083974878;
  *((_DWORD *)this + 25) = 1091702577;
  *((_DWORD *)this + 21) = 1091702577;
  *((_DWORD *)this + 31) = 1091702577;
  *((_DWORD *)this + 27) = 1091702577;
  *((_DWORD *)this + 20) = 1087880819;
  *((_DWORD *)this + 30) = 1087880819;
  *((_DWORD *)this + 22) = 1087880819;
  *((_DWORD *)this + 32) = 1087880819;
  *((_DWORD *)this + 26) = 1102242476;
}


// ===== _ZN17RandomLevelSource14prepareHeightsEiiP10LevelChunk @ 0x24e8d0 =====
int __fastcall RandomLevelSource::prepareHeights(PerlinNoise **this, int a2, int a3, LevelChunk *a4)
{
  char *Local; // r0
  int v9; // r11
  char *v10; // r10
  float *v11; // r3
  float *v12; // r2
  float v13; // s7
  float v14; // s1
  int result; // r0
  int v16; // r7
  float v17; // s8
  float v18; // s2
  float v19; // s5
  float v20; // s3
  float v21; // s6
  float v22; // s4
  float v23; // s1
  float v24; // s2
  float v25; // s3
  float v26; // s4
  int v27; // r3
  float v28; // s13
  float v29; // s15
  int v30; // r1
  float v31; // s14
  float v32; // s12
  float v33; // s12
  int v34; // r1
  int v35; // r1
  int v36; // [sp+14h] [bp-870h]
  float *v37; // [sp+18h] [bp-86Ch]
  float *v38; // [sp+1Ch] [bp-868h]
  float *v39; // [sp+20h] [bp-864h]
  float *v40; // [sp+24h] [bp-860h]
  float *v41; // [sp+28h] [bp-85Ch]
  float *v42; // [sp+2Ch] [bp-858h]
  float *v43; // [sp+30h] [bp-854h]
  float *v44; // [sp+34h] [bp-850h]
  float *v45; // [sp+38h] [bp-84Ch]
  int v46; // [sp+3Ch] [bp-848h]
  float *v47; // [sp+40h] [bp-844h]
  Biome *v48[100]; // [sp+4Ch] [bp-838h] BYREF
  float v49[85]; // [sp+1DCh] [bp-6A8h] BYREF
  char v50; // [sp+330h] [bp-554h] BYREF

  Local = (char *)ThreadLocal<RandomLevelSource::ThreadData>::getLocal((int)(this + 39));
  a2 *= 4;
  a3 *= 4;
  BiomeSource::fillRawBiomeData((BiomeSource *)(Local + 8664), v48, a2 - 2, a3 - 2);
  RandomLevelSource::getHeights(this, a4, v49, v48, a2, 0, a3);
  v9 = 0;
  v45 = (float *)&v50;
  v10 = (char *)a4 + 2616;
  do
  {
    v11 = v45;
    v46 = 0;
    v12 = v45 - 85;
    while ( 2 )
    {
      v47 = v11 + 17;
      v43 = v11;
      v37 = v12;
      v38 = v11 + 18;
      v39 = v11 + 1;
      v40 = v12 + 18;
      v41 = v12 + 1;
      v36 = 0;
      v44 = v12 + 17;
      v42 = v11 + 17;
      do
      {
        v13 = *v37;
        v14 = *v41 - *v37;
        result = v36;
        ++v37;
        v16 = 8;
        v17 = *v44;
        ++v41;
        v18 = *v40;
        ++v44;
        v19 = *v43;
        ++v40;
        v20 = *v39;
        ++v43;
        ++v39;
        v21 = *v42;
        v22 = *v38;
        ++v42;
        ++v38;
        v23 = v14 * 0.125;
        v24 = (float)(v18 - v17) * 0.125;
        v25 = (float)(v20 - v19) * 0.125;
        v26 = (float)(v22 - v21) * 0.125;
        do
        {
          v27 = 0;
          v28 = v17;
          v29 = v13;
          do
          {
            v30 = result | (v46 << 7) | ((v9 + v27) << 11);
            v31 = (float)(v28 - v29) * 0.25;
            if ( v29 <= 0.0 )
            {
              if ( result <= 62 )
              {
                v32 = v31 + v29;
                v10[v30] = *(_BYTE *)(Tile::calmWater + 68);
                if ( (float)(v31 + v29) > 0.0 )
                {
                  v33 = v32 + v31;
                  v34 = v30 + 128;
                  v10[v34] = *(_BYTE *)(Tile::rock + 68);
                  if ( v33 <= 0.0 )
                  {
LABEL_22:
                    v35 = v34 + 128;
                    v10[v35] = *(_BYTE *)(Tile::calmWater + 68);
                    if ( (float)(v33 + v31) > 0.0 )
                      goto LABEL_10;
LABEL_17:
                    v10[v35 + 128] = *(_BYTE *)(Tile::calmWater + 68);
                    goto LABEL_11;
                  }
                  goto LABEL_9;
                }
LABEL_19:
                v33 = v32 + v31;
                v34 = v30 + 128;
                v10[v34] = *(_BYTE *)(Tile::calmWater + 68);
                if ( v33 <= 0.0 )
                  goto LABEL_22;
                goto LABEL_9;
              }
              v32 = v31 + v29;
              v10[v30] = 0;
              if ( (float)(v31 + v29) > 0.0 )
              {
                v33 = v31 + v32;
                v34 = v30 + 128;
                v10[v34] = *(_BYTE *)(Tile::rock + 68);
                if ( v33 <= 0.0 )
                  goto LABEL_27;
                goto LABEL_9;
              }
              goto LABEL_32;
            }
            v32 = v31 + v29;
            v10[v30] = *(_BYTE *)(Tile::rock + 68);
            if ( (float)(v31 + v29) <= 0.0 )
            {
              if ( result <= 62 )
                goto LABEL_19;
LABEL_32:
              v33 = v32 + v31;
              v34 = v30 + 128;
              v10[v34] = 0;
              if ( v33 <= 0.0 )
                goto LABEL_27;
              goto LABEL_9;
            }
            v33 = v31 + v32;
            v34 = v30 + 128;
            v10[v34] = *(_BYTE *)(Tile::rock + 68);
            if ( v33 <= 0.0 )
            {
              if ( result <= 62 )
                goto LABEL_22;
LABEL_27:
              v35 = v34 + 128;
              v10[v35] = 0;
              if ( (float)(v33 + v31) > 0.0 )
              {
LABEL_10:
                v10[v35 + 128] = *(_BYTE *)(Tile::rock + 68);
                goto LABEL_11;
              }
              goto LABEL_28;
            }
LABEL_9:
            v35 = v34 + 128;
            v10[v35] = *(_BYTE *)(Tile::rock + 68);
            if ( (float)(v33 + v31) > 0.0 )
              goto LABEL_10;
            if ( result <= 62 )
              goto LABEL_17;
LABEL_28:
            v10[v35 + 128] = 0;
LABEL_11:
            ++v27;
            v29 = v29 + (float)((float)(v19 - v13) * 0.25);
            v28 = v28 + (float)((float)(v21 - v17) * 0.25);
          }
          while ( v27 != 4 );
          --v16;
          ++result;
          v13 = v13 + v23;
          v17 = v17 + v24;
          v19 = v19 + v25;
          v21 = v21 + v26;
        }
        while ( v16 );
        v36 += 8;
      }
      while ( v36 != 128 );
      v46 += 4;
      if ( v46 != 16 )
      {
        v12 += 17;
        v11 = v47;
        continue;
      }
      break;
    }
    v9 += 4;
    v45 += 85;
  }
  while ( v9 != 16 );
  return result;
}


// ===== _ZN17RandomLevelSource13buildSurfacesEP10LevelChunkRK8ChunkPos @ 0x24ec08 =====
int __fastcall RandomLevelSource::buildSurfaces(PerlinSimplexNoise **this, LevelChunk *a2, const ChunkPos *a3)
{
  float *Local; // r9
  int Biome; // r0
  int result; // r0
  unsigned __int8 v9; // [sp+18h] [bp-24h] BYREF
  unsigned __int8 i; // [sp+19h] [bp-23h]
  char v11; // [sp+1Ah] [bp-22h]
  int v12[3]; // [sp+20h] [bp-1Ch] BYREF
  _BYTE v13[16]; // [sp+2Ch] [bp-10h] BYREF

  Local = (float *)ThreadLocal<RandomLevelSource::ThreadData>::getLocal((int)(this + 39));
  TilePos::TilePos((TilePos *)v12, a3, 0);
  PerlinSimplexNoise::getRegion(*(this + 10), Local + 1024, v12[0], v12[2], 16, 16, 0.0625, 0.0625, 1.0);
  v9 = 0;
  v11 = 0;
  do
  {
    for ( i = 0;
          i <= 0xFu;
          result = (*(int (__fastcall **)(int, float *, LevelChunk *, _BYTE *, _DWORD))(*(_DWORD *)Biome + 60))(
                     Biome,
                     Local + 1538,
                     a2,
                     v13,
                     LODWORD(Local[(i++ | (16 * v9)) + 1024])) )
    {
      ChunkTilePos::operator+(v13, &v9, (char *)a2 + 4);
      Biome = LevelChunk::getBiome((int)a2, &v9);
    }
    ++v9;
  }
  while ( v9 <= 0xFu );
  return result;
}


// ===== _ZN17RandomLevelSource9loadChunkER10LevelChunk @ 0x24eccc =====
int __fastcall RandomLevelSource::loadChunk(PerlinNoise **this, LevelChunk *a2)
{
  int v4; // r4
  _DWORD *Local; // r9
  char *v6; // r7
  BiomeSource *v7; // r11
  char *v8; // r6
  unsigned int v9; // r5
  char *v10; // r3
  int v11; // r2
  int v12; // r3
  char *v14; // r9
  int v15; // r0
  ChunkPos *v16; // [sp+Ch] [bp-8h]

  v16 = (LevelChunk *)((char *)a2 + 28);
  v4 = 1;
  Local = ThreadLocal<RandomLevelSource::ThreadData>::getLocal((int)(this + 39));
  v6 = (char *)(Local + 1538);
  v7 = (BiomeSource *)(Local + 2166);
  v8 = (char *)(Local + 1538);
  v9 = 132899541 * *((_DWORD *)a2 + 8) + 341872712 * *((_DWORD *)a2 + 7);
  Local[1538] = v9;
  *((_BYTE *)Local + 8656) = 0;
  Local[2165] = 0;
  Local[1539] = v9;
  do
  {
    v10 = v8 + 6152;
    v8 += 4;
    v9 = v4 + 1812433253 * (v9 ^ (v9 >> 30));
    ++v4;
    *((_DWORD *)v10 - 1536) = v9;
  }
  while ( v4 != 624 );
  v11 = *((_DWORD *)a2 + 1);
  v12 = *((_DWORD *)a2 + 3);
  Local[2163] = 624;
  BiomeSource::fillBiomeData(v7, a2, v11, v12);
  RandomLevelSource::prepareHeights(this, *((_DWORD *)a2 + 7), *((_DWORD *)a2 + 8), a2);
  RandomLevelSource::buildSurfaces(this, a2, v16);
  if ( !*((_BYTE *)this + 20) )
  {
    v14 = (char *)(Local + 2176);
    (*(void (__fastcall **)(char *, PerlinNoise **, LevelChunk *, BiomeSource *, char *))(*((_DWORD *)v14 + 2) + 8))(
      v14 + 8,
      this,
      a2,
      v7,
      v6);
    v15 = *((_DWORD *)v14 + 4);
    if ( v15 )
      (*(void (__fastcall **)(int, PerlinNoise **, LevelChunk *, BiomeSource *, char *))(*(_DWORD *)v15 + 8))(
        v15,
        this,
        a2,
        v7,
        v6);
  }
  LevelChunk::recalcHeightmap(a2);
  *((_DWORD *)a2 + 10) = this;
  LevelChunk::setUnsaved(a2);
  return LevelChunk::changeState((int)a2, 1, 2u);
}


// ===== _ZN17RandomLevelSource11postProcessER15ChunkViewSource @ 0x2510d4 =====
int __fastcall RandomLevelSource::postProcess(RandomLevelSource *this, ChunkViewSource *a2)
{
  int (__fastcall *v2)(ChunkViewSource *, _DWORD *); // r4
  int v3; // r2
  int v4; // r4
  unsigned int TimeMs; // r0
  _DWORD *v6; // r3
  unsigned int v7; // r1
  char *Local; // r0
  char *v9; // r7
  char *v10; // r6
  int v11; // r11
  int v12; // r3
  char *v13; // r5
  unsigned int Seed; // r0
  unsigned int v15; // r2
  char *v16; // r1
  int i; // r3
  char *v18; // r5
  int v19; // r8
  int v20; // r0
  char *v21; // r3
  int v22; // r2
  int v23; // r0
  unsigned int v24; // r5
  char *v25; // r0
  int v26; // r3
  int v27; // r5
  int v28; // r5
  int v29; // r0
  char *v30; // r2
  int v31; // r3
  int v32; // r0
  unsigned int v33; // r5
  char *v34; // r0
  int v35; // r1
  int v36; // r2
  float v37; // s15
  int v38; // r5
  _UNKNOWN **v39; // r7
  int v40; // r5
  unsigned __int8 v41; // r7
  unsigned __int8 v42; // r7
  LevelChunk **v43; // r4
  LevelChunk **v44; // r5
  LevelChunk *v45; // t1
  int v47; // r7
  char v48; // r9
  char v49; // r8
  char v50; // r0
  unsigned int v51; // r8
  unsigned int v52; // r5
  signed int v53; // r5
  unsigned int v54; // r3
  unsigned int v55; // r12
  int v56; // r3
  unsigned __int8 *v57; // r2
  unsigned int v58; // r8
  unsigned int v59; // r0
  unsigned int v60; // r3
  int v61; // r8
  unsigned int v62; // r0
  int v63; // [sp+0h] [bp-64h]
  Random *v64; // [sp+4h] [bp-60h]
  char v65; // [sp+Ch] [bp-58h]
  unsigned int v66; // [sp+Ch] [bp-58h]
  int v67; // [sp+10h] [bp-54h]
  _DWORD *v68; // [sp+14h] [bp-50h]
  _UNKNOWN **v69; // [sp+14h] [bp-50h]
  int *Biome; // [sp+18h] [bp-4Ch]
  _DWORD *v71; // [sp+1Ch] [bp-48h]
  int v72; // [sp+1Ch] [bp-48h]
  int v73; // [sp+20h] [bp-44h]
  int *v74; // [sp+24h] [bp-40h]
  StructureFeature *v77; // [sp+40h] [bp-24h]
  StructureFeature *v78; // [sp+40h] [bp-24h]
  StructureFeature *v79; // [sp+40h] [bp-24h]
  unsigned int v80; // [sp+44h] [bp-20h]
  char v81; // [sp+44h] [bp-20h]
  unsigned int v82; // [sp+48h] [bp-1Ch]
  char *v83; // [sp+4Ch] [bp-18h]
  unsigned __int8 v84; // [sp+58h] [bp-Ch] BYREF
  char v85; // [sp+59h] [bp-Bh]
  _DWORD v86[2]; // [sp+5Ch] [bp-8h] BYREF
  int v87; // [sp+64h] [bp+0h] BYREF
  int v88; // [sp+68h] [bp+4h]
  int v89[3]; // [sp+6Ch] [bp+8h] BYREF
  _UNKNOWN **v90; // [sp+78h] [bp+14h] BYREF
  int v91; // [sp+7Ch] [bp+18h]
  int v92; // [sp+80h] [bp+1Ch]
  char v93; // [sp+84h] [bp+20h]
  char v94; // [sp+85h] [bp+21h]
  _BYTE v95[64]; // [sp+88h] [bp+24h] BYREF
  _DWORD v96[2]; // [sp+C8h] [bp+64h] BYREF
  void *v97; // [sp+D0h] [bp+6Ch]
  int v98; // [sp+D4h] [bp+70h]
  int v99; // [sp+D8h] [bp+74h]
  char v100; // [sp+DCh] [bp+78h]
  _DWORD v101[626]; // [sp+E0h] [bp+7Ch] BYREF
  char v102; // [sp+AA8h] [bp+A44h]
  int v103; // [sp+AACh] [bp+A48h]

  v2 = *(int (__fastcall **)(ChunkViewSource *, _DWORD *))(*(_DWORD *)a2 + 8);
  v3 = *((_DWORD *)a2 + 22) + 1;
  v86[1] = *((_DWORD *)a2 + 24) + 1;
  v86[0] = v3;
  v74 = (int *)v2(a2, v86);
  PostprocessingManager::tryLock(
    (PostprocessingManager *)&v87,
    (const ChunkPos *)&PostprocessingManager::instance,
    v74 + 7);
  if ( v87 == ChunkPos::INVALID && v88 == dword_F9C904 )
    return 0;
  v4 = 1;
  TileSource::TileSource((TileSource *)v95, *((Level **)a2 + 2), a2, 0, 1);
  v97 = 0;
  v96[0] = 0;
  v96[1] = 0;
  v98 = 0;
  v99 = 0;
  v100 = 0;
  TimeMs = getTimeMs();
  v6 = v101;
  v102 = 0;
  v101[0] = TimeMs;
  v7 = TimeMs;
  v101[1] = TimeMs;
  v103 = 0;
  do
  {
    ++v6;
    v7 = v4 + 1812433253 * (v7 ^ (v7 >> 30));
    ++v4;
    v6[1] = v7;
  }
  while ( v4 != 624 );
  v101[625] = 624;
  TileSource::setTickingQueue((int)v95, (int)v96);
  Biome = (int *)TileSource::getBiome((TileSource *)v95, (const TilePos *)(v74 + 4));
  Local = (char *)ThreadLocal<RandomLevelSource::ThreadData>::getLocal((int)this + 156);
  v68 = Local + 6144;
  v9 = Local;
  v10 = Local + 6152;
  v11 = 16 * v74[7];
  v73 = 16 * v74[8];
  v12 = Biome[30];
  if ( v12 == *(_DWORD *)(Biome::desert + 120)
    || v12 == *(_DWORD *)(Biome::desertHills + 120)
    || Random::genrand_int32((Random *)(Local + 6152)) << 30 )
  {
    if ( *((_BYTE *)this + 20) )
      goto LABEL_8;
    if ( Random::genrand_int32((Random *)v10) << 29 )
      goto LABEL_8;
    v51 = Random::genrand_int32((Random *)v10) % 9 + 3;
    v52 = Random::genrand_int32((Random *)v10);
    v53 = Random::genrand_int32((Random *)v10) % (v52 % 0x78 + 8);
    v54 = Random::genrand_int32((Random *)v10) % 9;
    v55 = v54 + 3;
    if ( v53 <= 59 )
      goto LABEL_8;
    if ( v53 > 63 )
    {
      v66 = v54 + 3;
      v62 = Random::genrand_int32((Random *)v10);
      v55 = v66;
      if ( v62 != 10 * (v62 / 0xA) )
        goto LABEL_8;
    }
    v78 = (StructureFeature *)(v73 + v55);
    v81 = TileID::AIR;
    v65 = *(_BYTE *)(Tile::calmLava + 68);
    Feature::Feature((Feature *)&v90, 0);
    v56 = v53;
    v57 = (unsigned __int8 *)(v51 + v11);
    v63 = (int)v78;
    v64 = (Random *)v10;
LABEL_50:
    v93 = v65;
    v90 = &off_434448;
    v94 = v81;
    LakeFeature::place((LakeFeature *)&v90, (TileSource *)v95, v57, v56, v63, v64);
    goto LABEL_8;
  }
  v58 = Random::genrand_int32((Random *)v10);
  v79 = (StructureFeature *)(Random::genrand_int32((Random *)v10) & 0x7F);
  v59 = Random::genrand_int32((Random *)v10);
  if ( (int)v79 > 59 || !*((_BYTE *)this + 20) )
  {
    v65 = *(_BYTE *)(Tile::calmWater + 68);
    v60 = v58 % 9 + 3;
    v81 = TileID::AIR;
    v61 = v59 % 9 + 3 + v73;
    v67 = v11 + v60;
    Feature::Feature((Feature *)&v90, 0);
    v57 = (unsigned __int8 *)v67;
    v56 = (int)v79;
    v63 = v61;
    v64 = (Random *)v10;
    goto LABEL_50;
  }
LABEL_8:
  v71 = ThreadLocal<RandomLevelSource::ThreadData>::getLocal((int)this + 156);
  v13 = (char *)(v71 + 2166);
  (*(void (__fastcall **)(char *, RandomLevelSource *, int *, _DWORD *, char *))(*((_DWORD *)this + 51) + 8))(
    (char *)this + 204,
    this,
    v74,
    v71 + 2166,
    v10);
  if ( !*((_BYTE *)this + 20) )
  {
    (*(void (__fastcall **)(char *, RandomLevelSource *, int *, char *, char *))(*((_DWORD *)this + 81) + 8))(
      (char *)this + 324,
      this,
      v74,
      v13,
      v10);
    (*(void (__fastcall **)(char *, RandomLevelSource *, int *, char *, char *))(*((_DWORD *)this + 63) + 8))(
      (char *)this + 252,
      this,
      v74,
      v13,
      v10);
  }
  Seed = Level::getSeed(*((Level **)this + 6));
  v68[2] = Seed;
  v10[2504] = 0;
  v68[629] = 0;
  v15 = Seed;
  *((_DWORD *)v10 + 1) = Seed;
  v16 = v10;
  for ( i = 1; i != 624; ++i )
  {
    v18 = &v10[v16 - v9];
    v16 += 4;
    v15 = i + 1812433253 * (v15 ^ (v15 >> 30));
    *((_DWORD *)v18 - 1536) = v15;
  }
  *((_DWORD *)v10 + 625) = 624;
  v80 = 2 * (Random::genrand_int32((Random *)v10) >> 2) + 1;
  v82 = 2 * (Random::genrand_int32((Random *)v10) >> 2) + 1;
  v19 = v74[8] * v82 + v74[7] * v80;
  v20 = Level::getSeed(*((Level **)this + 6));
  v21 = v10;
  v22 = 1;
  v23 = v19 ^ v20;
  v68[2] = v23;
  v10[2504] = 0;
  v24 = v23;
  v68[629] = 0;
  *((_DWORD *)v10 + 1) = v23;
  do
  {
    v25 = &v10[v21 - v9];
    v21 += 4;
    v24 = v22 + 1812433253 * (v24 ^ (v24 >> 30));
    ++v22;
    *((_DWORD *)v25 - 1536) = v24;
  }
  while ( v22 != 624 );
  v26 = v74[7];
  v27 = v74[8];
  *((_DWORD *)v10 + 625) = 624;
  v77 = (StructureFeature *)StructureFeature::postProcess(
                              (RandomLevelSource *)((char *)this + 204),
                              (TileSource *)v95,
                              (Random *)v10,
                              v26,
                              v27);
  if ( !*((_BYTE *)this + 20) )
  {
    StructureFeature::postProcess(
      (RandomLevelSource *)((char *)this + 324),
      (TileSource *)v95,
      (Random *)v10,
      v74[7],
      v74[8]);
    StructureFeature::postProcess(
      (RandomLevelSource *)((char *)this + 252),
      (TileSource *)v95,
      (Random *)v10,
      v74[7],
      v74[8]);
    v83 = v9;
    v47 = 8;
    do
    {
      v48 = Random::genrand_int32((Random *)v10);
      v49 = Random::genrand_int32((Random *)v10);
      v50 = Random::genrand_int32((Random *)v10);
      MonsterRoomFeature::place(
        (RandomLevelSource *)((char *)this + 360),
        (TileSource *)v95,
        (v48 & 0xF) + v11 + 8,
        v49 & 0x7F,
        (v50 & 0xF) + v73 + 8,
        (Random *)v10);
      --v47;
    }
    while ( v47 );
    v9 = v83;
  }
  v28 = v74[8] * v82 + v74[7] * v80;
  v29 = Level::getSeed(*((Level **)this + 6));
  v30 = v10;
  v31 = 1;
  v32 = v29 ^ v28;
  v68[2] = v32;
  v33 = v32;
  v10[2504] = 0;
  v68[629] = 0;
  *((_DWORD *)v10 + 1) = v32;
  do
  {
    v34 = &v10[v30 - v9];
    v30 += 4;
    v33 = v31 + 1812433253 * (v33 ^ (v33 >> 30));
    ++v31;
    *((_DWORD *)v34 - 1536) = v33;
  }
  while ( v31 != 624 );
  v35 = *Biome;
  v68[627] = 624;
  v36 = v71[2180];
  if ( v36 )
    v37 = (float)*(int *)(v36 + 8);
  else
    v37 = 3.4028e38;
  (*(void (__fastcall **)(int *, _BYTE *, char *, int *, _DWORD, float))((char *)&dword_38 + v35))(
    Biome,
    v95,
    v10,
    v74 + 1,
    *((unsigned __int8 *)this + 20),
    COERCE_FLOAT(LODWORD(v37)));
  v38 = 16;
  v72 = 16;
  do
  {
    v39 = (_UNKNOWN **)(v11 + 16 - v38);
    v40 = 16;
    v69 = v39;
    do
    {
      while ( 1 )
      {
        v90 = v69;
        v91 = 0;
        v92 = v73 + 16 - v40;
        TileSource::getTopRainTilePos((TileSource *)v89, (const TilePos *)v95, (int *)&v90);
        v92 = v89[2];
        v90 = (_UNKNOWN **)v89[0];
        v91 = v89[1] - 1;
        if ( TileSource::shouldFreezeIgnoreNeighbors((TileSource *)v95, (const TilePos *)&v90) )
        {
          v41 = *((_BYTE *)&dword_44 + Tile::ice);
          v85 = 0;
          v84 = v41;
          TileSource::setTileAndData((TileSource *)v95, (int *)&v90, &v84, 2);
        }
        if ( TileSource::shouldSnow((TileSource *)v95, (const TilePos *)v89, 1) )
          break;
        if ( !--v40 )
          goto LABEL_26;
      }
      v42 = *((_BYTE *)&dword_44 + Tile::topSnow);
      v85 = 0;
      v84 = v42;
      TileSource::setTileAndData((TileSource *)v95, v89, &v84, 2);
      --v40;
    }
    while ( v40 );
LABEL_26:
    v38 = --v72;
  }
  while ( v72 );
  RandomLevelSource::_fixWaterAlongEdges(this, (LevelChunk *)v74, (TileSource *)v95, (TileTickingQueue *)v96);
  TileTickingQueue::tickAllPendingTicks((TileTickingQueue *)v96, (TileSource *)v95);
  LevelChunk::updateLightsAndHeights((LevelChunk *)v74, (TileSource *)v95);
  if ( v77 )
  {
    v43 = (LevelChunk **)*((_DWORD *)a2 + 34);
    v44 = (LevelChunk **)*((_DWORD *)a2 + 35);
    while ( v44 != v43 )
    {
      v45 = *v43++;
      LevelChunk::setUnsaved(v45);
    }
  }
  else
  {
    LevelChunk::setSaved((LevelChunk *)v74);
  }
  if ( v97 )
    operator delete(v97);
  TileSource::~TileSource((TileSource *)v95);
  if ( v87 != ChunkPos::INVALID || v88 != dword_F9C904 )
    PostprocessingManager::_release((int)&PostprocessingManager::instance, (const ChunkPos *)&v87);
  return 1;
}


// ===== DATA _ZN17RandomLevelSource10SNOW_SCALEE @ 0x3ef8c8 =====
// hex: 9a99993e0000003f00000000710b0000e20b000037800000440b000006030000
// ===== DATA _ZN17RandomLevelSource11SNOW_CUTOFFE @ 0x3ef8cc =====
// hex: 0000003f00000000710b0000e20b000037800000440b00000603000000030000
// ===== DATA _ZTV17RandomLevelSource @ 0x4350a8 =====
// hex: 000000000000000045cf230041d123003dcf150035f0200051cf1500d5102500
// ===== DATA _ZTV17RandomLevelSource_ptr @ 0x4827dc =====
// hex: a8504300704c4300557a210038c84300a835430060684300486b430059152100
