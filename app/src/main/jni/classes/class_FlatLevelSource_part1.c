// ===== _ZN15FlatLevelSource11postProcessER15ChunkViewSource @ 0x15d0f8 =====
int FlatLevelSource::postProcess()
{
  return 1;
}


// ===== _ZN15FlatLevelSource12requestChunkERK8ChunkPosN11ChunkSource8LoadModeE @ 0x15ee18 =====
LevelChunk *__fastcall FlatLevelSource::requestChunk(int a1, const ChunkPos *a2, int a3)
{
  LevelChunk *v5; // r6

  if ( !a3 )
    return 0;
  v5 = (LevelChunk *)LevelChunk::operator new((LevelChunk *)&stru_15168.st_size, (unsigned int)a2);
  LevelChunk::LevelChunk(v5, *(Level **)(a1 + 8), a2, 0);
  return v5;
}


// ===== _ZN15FlatLevelSourceD2Ev @ 0x162e6c =====
// Alternative name is '_ZN15FlatLevelSourceD1Ev'
void __fastcall FlatLevelSource::~FlatLevelSource(FlatLevelSource *this)
{
  char *v1; // r10
  char *v3; // r6
  char *v4; // r7
  char *v5; // r4
  unsigned int *v6; // r5
  unsigned int *v7; // r3
  unsigned int v8; // r2
  unsigned int *v9; // r3
  unsigned int v10; // r2
  char *v11; // r0

  v1 = (char *)this + 0x8000;
  v3 = (char *)*((_DWORD *)this + 8197);
  v4 = (char *)*((_DWORD *)this + 8198);
  *(_DWORD *)this = &off_42A0F0;
  if ( v3 == v4 )
  {
    v11 = v3;
  }
  else
  {
    v5 = v3;
    do
    {
      while ( 1 )
      {
        v6 = (unsigned int *)*((_DWORD *)v5 + 1);
        v7 = v6 + 1;
        if ( v6 )
        {
          __dmb(0xFu);
          do
            v8 = __ldrex(v7);
          while ( __strex(v8 - 1, v7) );
          __dmb(0xFu);
          if ( v8 == 1 )
          {
            (*(void (__fastcall **)(unsigned int *))(*v6 + 8))(v6);
            v9 = v6 + 2;
            __dmb(0xFu);
            do
              v10 = __ldrex(v9);
            while ( __strex(v10 - 1, v9) );
            __dmb(0xFu);
            if ( v10 == 1 )
              break;
          }
        }
        v5 += 8;
        if ( v4 == v5 )
          goto LABEL_12;
      }
      v5 += 8;
      (*(void (__fastcall **)(unsigned int *))(*v6 + 12))(v6);
    }
    while ( v4 != v5 );
LABEL_12:
    v11 = (char *)*((_DWORD *)v1 + 5);
  }
  if ( v11 )
    operator delete(v11);
  ChunkSource::~ChunkSource(this);
}


// ===== _ZN15FlatLevelSourceD0Ev @ 0x162f1c =====
void __fastcall FlatLevelSource::~FlatLevelSource(FlatLevelSource *this)
{
  char *v1; // r10
  char *v3; // r6
  char *v4; // r7
  char *v5; // r4
  unsigned int *v6; // r5
  unsigned int *v7; // r3
  unsigned int v8; // r2
  unsigned int *v9; // r3
  unsigned int v10; // r2
  char *v11; // r0

  v1 = (char *)this + 0x8000;
  v3 = (char *)*((_DWORD *)this + 8197);
  v4 = (char *)*((_DWORD *)this + 8198);
  *(_DWORD *)this = &off_42A0F0;
  if ( v3 == v4 )
  {
    v11 = v3;
  }
  else
  {
    v5 = v3;
    do
    {
      while ( 1 )
      {
        v6 = (unsigned int *)*((_DWORD *)v5 + 1);
        v7 = v6 + 1;
        if ( v6 )
        {
          __dmb(0xFu);
          do
            v8 = __ldrex(v7);
          while ( __strex(v8 - 1, v7) );
          __dmb(0xFu);
          if ( v8 == 1 )
          {
            (*(void (__fastcall **)(unsigned int *))(*v6 + 8))(v6);
            v9 = v6 + 2;
            __dmb(0xFu);
            do
              v10 = __ldrex(v9);
            while ( __strex(v10 - 1, v9) );
            __dmb(0xFu);
            if ( v10 == 1 )
              break;
          }
        }
        v5 += 8;
        if ( v4 == v5 )
          goto LABEL_12;
      }
      v5 += 8;
      (*(void (__fastcall **)(unsigned int *))(*v6 + 12))(v6);
    }
    while ( v4 != v5 );
LABEL_12:
    v11 = (char *)*((_DWORD *)v1 + 5);
  }
  if ( v11 )
    operator delete(v11);
  ChunkSource::~ChunkSource(this);
  operator delete(this);
}


// ===== _ZN15FlatLevelSource9loadChunkER10LevelChunk @ 0x166168 =====
int __fastcall FlatLevelSource::loadChunk(FlatLevelSource *this, LevelChunk *a2)
{
  _BYTE *v3; // r2
  int v4; // r4
  unsigned int v5; // r3
  float Value; // r0
  int v7; // s15
  char *v8; // r3
  unsigned int v9; // r5
  unsigned int v10; // r0
  unsigned int v11; // r1
  int v12; // r1
  _BYTE *v13; // r4
  int v14; // r3
  int v15; // r5
  _BYTE *v16; // r6
  unsigned int v17; // r0
  unsigned int v18; // r1
  unsigned int v19; // r0
  char v20; // r3
  _BYTE *v22; // r3
  char *v24; // [sp+4h] [bp-34h]
  char *v25; // [sp+10h] [bp-28h]
  unsigned __int8 v26; // [sp+18h] [bp-20h] BYREF
  unsigned __int8 i; // [sp+19h] [bp-1Fh]
  char v28; // [sp+1Ah] [bp-1Eh]
  int v29; // [sp+1Ch] [bp-1Ch]
  int v30[3]; // [sp+20h] [bp-18h] BYREF
  float v31[3]; // [sp+2Ch] [bp-Ch] BYREF
  _BYTE v32[4]; // [sp+38h] [bp+0h] BYREF
  unsigned int v33; // [sp+3Ch] [bp+4h]
  char v34; // [sp+3C4h] [bp+38Ch] BYREF
  int v35; // [sp+3C8h] [bp+390h]
  int v36; // [sp+66Ch] [bp+634h]
  unsigned int v37; // [sp+9F8h] [bp+9C0h]

  memcpy((char *)a2 + 2616, (char *)this + 20, 0x8000u);
  LevelChunk::recalcBlockLights(a2);
  LevelChunk::recalcHeightmap(a2);
  v3 = v32;
  v4 = 1;
  v5 = *((_DWORD *)a2 + 3) + 981131 * *((_DWORD *)a2 + 2) + (_DWORD)&unk_88F9FA * *((_DWORD *)a2 + 1);
  v33 = v5;
  do
  {
    v3 += 4;
    v5 = v4 + 1812433253 * (v5 ^ (v5 >> 30));
    ++v4;
    *((_DWORD *)v3 + 1) = v5;
  }
  while ( v4 != 624 );
  v25 = (char *)this + 32788;
  v26 = 0;
  v28 = 0;
  v24 = (char *)a2 + 4;
  do
  {
    for ( i = 0; i <= 0xFu; ++i )
    {
      LevelChunk::setBiome(a2, (const Biome *)Biome::plains, (const ChunkTilePos *)&v26);
      v29 = (*(int (__fastcall **)(int, char *))(*(_DWORD *)Biome::plains + 64))(Biome::plains, v24);
      ChunkTilePos::operator+(v30, &v26, v24);
      Vec3::Vec3(v31, v30);
      Value = PerlinSimplexNoise::getValue(v25, v31);
      v7 = (int)(float)((float)((int)floor(Value) - 30) * 0.5);
      if ( v4 == 624 )
      {
        v8 = v32;
        v9 = v33;
        do
        {
          v10 = *((_DWORD *)v8 + 2);
          v8 += 4;
          v11 = v10 & 0x7FFFFFFF | v9 & 0x80000000;
          v9 = v10;
          *(_DWORD *)v8 = *((_DWORD *)v8 + 397) ^ (v11 >> 1) ^ Random::genrand_int32(void)::mag01[v10 & 1];
        }
        while ( v8 != &v34 );
        v12 = v35;
        v13 = v32;
        v14 = 0;
        do
        {
          v15 = *((_DWORD *)v13 + 229);
          v16 = &v32[v14];
          v14 += 4;
          v17 = v15 & 0x7FFFFFFF | v12 & 0x80000000;
          v12 = v15;
          v13 += 4;
          *((_DWORD *)v13 + 227) = *((_DWORD *)v16 + 1) ^ (v17 >> 1) ^ Random::genrand_int32(void)::mag01[v15 & 1];
        }
        while ( v14 != 1584 );
        v4 = 1;
        v18 = v33;
        v37 = Random::genrand_int32(void)::mag01[v33 & 1] ^ v36 ^ ((v33 & 0x7FFFFFFF | v37 & 0x80000000) >> 1);
      }
      else
      {
        v22 = &v32[4 * v4++];
        v18 = *((_DWORD *)v22 + 1);
      }
      v19 = ((v18 ^ (v18 >> 11)) << 7) & 0x9D2C5680 ^ v18 ^ (v18 >> 11);
      v20 = v7 + ((v19 ^ (((v19 << 15) & 0xEFC60000 ^ v19) >> 18)) & 7) - 4;
      BYTE1(v29) += v20;
      LOBYTE(v29) = v29 + v20;
      BYTE2(v29) += v20;
      LevelChunk::setGrassColor(a2, v29, (const ChunkTilePos *)&v26);
    }
    ++v26;
  }
  while ( v26 <= 0xFu );
  LevelChunk::setFinalized(a2, 2);
  LevelChunk::setSaved(a2);
  return LevelChunk::changeState(a2, 1, 4);
}


// ===== _ZN15FlatLevelSourceC2EP5LevelRKSs @ 0x188914 =====
// Alternative name is '_ZN15FlatLevelSourceC1EP5LevelRKSs'
_DWORD *__fastcall FlatLevelSource::FlatLevelSource(_DWORD *a1, Level *a2, int a3)
{
  int LevelStorage; // r0
  char *v7; // r5
  Json::Value *v8; // r0
  _DWORD *v9; // r4
  int v10; // r0
  void *v11; // r0
  void *v12; // r0
  void *v13; // r0
  unsigned int *v15; // r3
  int v16; // r2
  unsigned int *v17; // r3
  int v18; // r2
  PerlinSimplexNoise *v19; // [sp+0h] [bp-24h]
  int v20; // [sp+20h] [bp-4h] BYREF
  int v21; // [sp+24h] [bp+0h] BYREF
  _BYTE v22[8]; // [sp+28h] [bp+4h] BYREF
  _BYTE v23[8]; // [sp+30h] [bp+Ch] BYREF
  _BYTE v24[20]; // [sp+38h] [bp+14h] BYREF
  _BYTE v25[111]; // [sp+4Ch] [bp+28h] BYREF
  char v26; // [sp+BBh] [bp+97h] BYREF
  _BYTE s[128]; // [sp+BCh] [bp+98h] BYREF

  v19 = (PerlinSimplexNoise *)(a1 + 8197);
  ChunkSource::ChunkSource(a1, (int)a2, 16);
  *a1 = &off_42A0F0;
  PerlinSimplexNoise::PerlinSimplexNoise(v19, (unsigned int)&stru_15CE8.st_size, 5);
  Json::Value::Value(v24, 0);
  Json::Reader::Reader((Json::Reader *)v25);
  sub_3AC20C(&v20, "game_flatworldlayers", v23);
  memset(s, 0, sizeof(s));
  LevelStorage = Level::getLevelStorage(a2);
  (*(void (__fastcall **)(int *, int, int *))(*(_DWORD *)LevelStorage + 36))(&v21, LevelStorage, &v20);
  if ( !*(_DWORD *)(v21 - 12) )
    sub_3AB964(&v21, a3);
  if ( !Json::Reader::parse(v25, &v21, v24, 1) )
  {
    sub_3AB964(&v21, a3);
    Json::Reader::parse(v25, &v21, v24, 1);
  }
  v7 = &v26;
  Json::Value::begin((Json::Value *)v22);
  Json::Value::end((Json::Value *)v23);
  do
  {
    if ( Json::ValueIteratorBase::isEqual((Json::ValueIteratorBase *)v22, (const Json::ValueIteratorBase *)v23) )
      break;
    v8 = (Json::Value *)Json::ValueIteratorBase::deref((Json::ValueIteratorBase *)v22);
    *++v7 = Json::Value::asInt(v8);
    Json::ValueIteratorBase::increment((Json::ValueIteratorBase *)v22);
  }
  while ( v7 != &s[127] );
  v9 = a1 + 5;
  v10 = Level::getLevelStorage(a2);
  (*(void (__fastcall **)(int, int *, int *))(*(_DWORD *)v10 + 28))(v10, &v20, &v21);
  do
  {
    v11 = v9;
    v9 += 32;
    memcpy(v11, s, 0x80u);
  }
  while ( v19 > (PerlinSimplexNoise *)v9 );
  v12 = (void *)(v21 - 12);
  if ( (int *)(v21 - 12) != &dword_FAFC38 )
  {
    v15 = (unsigned int *)(v21 - 4);
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 - 1, v15) );
    __dmb(0xFu);
    if ( v16 <= 0 )
      operator delete(v12);
  }
  v13 = (void *)(v20 - 12);
  if ( (int *)(v20 - 12) != &dword_FAFC38 )
  {
    v17 = (unsigned int *)(v20 - 4);
    __dmb(0xFu);
    do
      v18 = __ldrex(v17);
    while ( __strex(v18 - 1, v17) );
    __dmb(0xFu);
    if ( v18 <= 0 )
      operator delete(v13);
  }
  Json::Reader::~Reader((Json::Reader *)v25);
  Json::Value::~Value((Json::Value *)v24);
  return a1;
}


// ===== DATA _ZTV15FlatLevelSource @ 0x42a0e8 =====
// hex: 00000000000000006d2e16001d2f16003dcf150019ee150051cf1500f9d01500
// ===== DATA _ZTV15FlatLevelSource_ptr @ 0x48173c =====
// hex: e8a04200b89b4200f88b420098894200a8924200989b420058fbf900d09a4200
// ===== DATA _ZN15FlatLevelSource14DEFAULT_LAYERSE_ptr @ 0x481ba4 =====
// hex: 3caaf5002d541800407e4200f9d31500b8914300b8c64200d0a34200f00cfa00
// ===== DATA _ZN15FlatLevelSource14DEFAULT_LAYERSE @ 0xf5aa3c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
