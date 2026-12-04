// ===== _ZN9LevelData18getLoadedPlayerTagEv @ 0x232a80 =====
char *__fastcall LevelData::getLoadedPlayerTag(LevelData *this)
{
  return (char *)this + 52;
}


// ===== _ZN9LevelData12getDimensionEv @ 0x232a84 =====
int __fastcall LevelData::getDimension(LevelData *this)
{
  return *((_DWORD *)this + 21);
}


// ===== _ZN9LevelData7setSeedEj @ 0x232a88 =====
int __fastcall LevelData::setSeed(int this, unsigned int a2)
{
  *(_DWORD *)(this + 16) = a2;
  return this;
}


// ===== _ZN9LevelData8setSpawnERK7TilePos @ 0x232a8c =====
_DWORD *__fastcall LevelData::setSpawn(_DWORD *result, _DWORD *a2)
{
  int v2; // r5
  int v3; // r4
  int v4; // r2
  int v5; // r3

  v2 = a2[1];
  v3 = a2[2];
  result[5] = *a2;
  result[7] = v3;
  result[6] = v2;
  if ( result[8] == TilePos::MIN && result[9] == dword_FA265C && result[10] == dword_FA2660 )
  {
    v4 = a2[1];
    v5 = a2[2];
    result[8] = *a2;
    result[9] = v4;
    result[10] = v5;
  }
  return result;
}


// ===== _ZN9LevelData7setTimeEi @ 0x232ad4 =====
int __fastcall LevelData::setTime(int this, int a2)
{
  *(_DWORD *)(this + 44) = a2;
  return this;
}


// ===== _ZN9LevelData11setStopTimeEi @ 0x232ad8 =====
int __fastcall LevelData::setStopTime(int this, int a2)
{
  *(_DWORD *)(this + 96) = a2;
  return this;
}


// ===== _ZN9LevelData12setDimensionE9Dimension @ 0x232adc =====
int __fastcall LevelData::setDimension(int this, int a2)
{
  *(_DWORD *)(this + 84) = a2;
  return this;
}


// ===== _ZN9LevelData12setLevelNameERKSs @ 0x232aec =====
// attributes: thunk
int __fastcall LevelData::setLevelName(int a1, int a2)
{
  return sub_3BE6EC(a1, a2);
}


// ===== _ZN9LevelData12setGeneratorE13GeneratorType @ 0x233090 =====
int __fastcall LevelData::setGenerator(int result, int a2)
{
  *(_DWORD *)(result + 100) = a2;
  return result;
}


// ===== _ZN9LevelData11setGameTypeEi @ 0x23309c =====
int __fastcall LevelData::setGameType(int this, int a2)
{
  *(_DWORD *)(this + 88) = a2;
  return this;
}


// ===== _ZN9LevelData12setSpawnMobsEb @ 0x2330a8 =====
int __fastcall LevelData::setSpawnMobs(int this, bool a2)
{
  *(_BYTE *)(this + 92) = a2;
  return this;
}


// ===== _ZN9LevelData13recordStartUpEv @ 0x2330b0 =====
int __fastcall LevelData::recordStartUp(int this)
{
  --*(_DWORD *)(this + 104);
  return this;
}


// ===== _ZN9LevelDataC2Ev @ 0x234260 =====
// Alternative name is '_ZN9LevelDataC1Ev'
void __fastcall LevelData::LevelData(LevelData *this)
{
  int v2; // r1
  int v3; // r3

  *(_DWORD *)this = &dword_FAFC44;
  *((_QWORD *)this + 1) = 0;
  *((_DWORD *)this + 6) = 64;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 128;
  *((_DWORD *)this + 1) = 4;
  *((_DWORD *)this + 7) = 128;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  v2 = TilePos::MIN;
  v3 = dword_FA2660;
  *((_DWORD *)this + 9) = dword_FA265C;
  *((_DWORD *)this + 10) = v3;
  *((_DWORD *)this + 8) = v2;
  CompoundTag::CompoundTag((LevelData *)((char *)this + 52));
  *((_DWORD *)this + 21) = 0;
  *((_BYTE *)this + 92) = 0;
  *((_DWORD *)this + 22) = 1;
  *((_DWORD *)this + 25) = 1;
  *((_DWORD *)this + 24) = -1;
  *((_DWORD *)this + 26) = -1;
}


// ===== _ZN9LevelDataC2ERK13LevelSettingsRKSs13GeneratorTypePK7TilePos @ 0x2342e0 =====
// Alternative name is '_ZN9LevelDataC1ERK13LevelSettingsRKSs13GeneratorTypePK7TilePos'
int __fastcall LevelData::LevelData(int a1, int *a2, int a3, int a4, _DWORD *a5)
{
  int v8; // r11
  int v9; // r1
  int v10; // r3
  int v11; // r2
  int Seed; // r0
  unsigned int *v14; // r5
  unsigned int *v15; // r3
  unsigned int v16; // r2
  unsigned int *v17; // r5
  unsigned int *v18; // r3
  unsigned int v19; // r2
  unsigned int *v20; // r3
  unsigned int v21; // r2
  unsigned int *v22; // r3
  unsigned int v23; // r2
  _DWORD v24[3]; // [sp+Ch] [bp-40h] BYREF
  char v25[4]; // [sp+18h] [bp-34h] BYREF
  unsigned int *v26; // [sp+1Ch] [bp-30h]
  unsigned int *v27; // [sp+24h] [bp-28h]

  sub_3AB8DC(a1, a3);
  v8 = *a2;
  *(_QWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 24) = 64;
  *(_DWORD *)(a1 + 16) = v8;
  *(_DWORD *)(a1 + 20) = 128;
  *(_DWORD *)(a1 + 4) = 4;
  *(_DWORD *)(a1 + 28) = 128;
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  v9 = dword_FA265C;
  v10 = TilePos::MIN;
  *(_DWORD *)(a1 + 40) = dword_FA2660;
  *(_DWORD *)(a1 + 36) = v9;
  *(_DWORD *)(a1 + 32) = v10;
  CompoundTag::CompoundTag((CompoundTag *)(a1 + 52));
  v11 = a2[1];
  *(_DWORD *)(a1 + 84) = 0;
  *(_DWORD *)(a1 + 100) = a4;
  *(_DWORD *)(a1 + 88) = v11;
  *(_DWORD *)(a1 + 96) = -1;
  *(_BYTE *)(a1 + 92) = v11 == 0;
  *(_DWORD *)(a1 + 104) = -1;
  if ( a5 )
  {
    LevelData::setSpawn((_DWORD *)a1, a5);
  }
  else
  {
    Seed = LevelData::getSeed((LevelData *)a1);
    BiomeSource::BiomeSource(v25, Seed, *(_DWORD *)(a1 + 100));
    BiomeSource::getSpawnPosition((BiomeSource *)v24);
    LevelData::setSpawn((_DWORD *)a1, v24);
    v14 = v27;
    if ( v27 )
    {
      v15 = v27 + 1;
      __dmb(0xFu);
      do
        v16 = __ldrex(v15);
      while ( __strex(v16 - 1, v15) );
      __dmb(0xFu);
      if ( v16 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v14 + 8))(v14);
        v22 = v14 + 2;
        __dmb(0xFu);
        do
          v23 = __ldrex(v22);
        while ( __strex(v23 - 1, v22) );
        __dmb(0xFu);
        if ( v23 == 1 )
          (*(void (__fastcall **)(unsigned int *))(*v14 + 12))(v14);
      }
    }
    v17 = v26;
    if ( v26 )
    {
      v18 = v26 + 1;
      __dmb(0xFu);
      do
        v19 = __ldrex(v18);
      while ( __strex(v19 - 1, v18) );
      __dmb(0xFu);
      if ( v19 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v17 + 8))(v17);
        v20 = v17 + 2;
        __dmb(0xFu);
        do
          v21 = __ldrex(v20);
        while ( __strex(v21 - 1, v20) );
        __dmb(0xFu);
        if ( v21 == 1 )
          (*(void (__fastcall **)(unsigned int *))(*v17 + 12))(v17);
      }
    }
  }
  return a1;
}


// ===== _ZN9LevelData7v1_readERN6RakNet9BitStreamE14StorageVersion @ 0x238e50 =====
void __fastcall LevelData::v1_read(int a1, RakNet::BitStream *this, int a3)
{
  unsigned int v5; // r3
  size_t v6; // r0
  RakNet::BitStream *v7; // r0
  unsigned __int8 s[4]; // [sp+4h] [bp-4h] BYREF

  *(_DWORD *)(a1 + 4) = a3;
  RakNet::BitStream::Read<unsigned int>(this, (unsigned __int8 *)(a1 + 16));
  RakNet::BitStream::Read<int>(this, (unsigned __int8 *)(a1 + 20));
  RakNet::BitStream::Read<int>(this, (unsigned __int8 *)(a1 + 24));
  RakNet::BitStream::Read<int>(this, (unsigned __int8 *)(a1 + 28));
  RakNet::BitStream::Read<int>(this, (unsigned __int8 *)(a1 + 44));
  if ( (`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r & 1) == 0 )
  {
    v7 = (RakNet::BitStream *)_cxa_guard_acquire(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    if ( v7 )
    {
      RakNet::BitStream::IsNetworkOrder(void)::r = RakNet::BitStream::IsNetworkOrderInternal(v7);
      _cxa_guard_release(&`guard variable for'RakNet::BitStream::IsNetworkOrder(void)::r);
    }
  }
  if ( RakNet::BitStream::IsNetworkOrder(void)::r )
  {
    RakNet::BitStream::ReadBits(this, (unsigned __int8 *)(a1 + 48), 0x20u, 1);
  }
  else if ( RakNet::BitStream::ReadBits(this, s, 0x20u, 1) )
  {
    RakNet::BitStream::ReverseBytes((RakNet::BitStream *)s, (unsigned __int8 *)(a1 + 48), (unsigned __int8 *)byte_4, v5);
  }
  RakNet::RakString::RakString((RakNet::RakString *)s);
  RakNet::RakString::Deserialize((RakNet::RakString *)s, this);
  v6 = strlen(*(const char **)(*(_DWORD *)s + 16));
  ((void (__fastcall *)(int, _DWORD, size_t))loc_3AADD4)(a1, *(_DWORD *)(*(_DWORD *)s + 16), v6);
  RakNet::RakString::~RakString((RakNet::RakString *)s);
}


// ===== _ZN9LevelDataaSEOS_ @ 0x23ff9c =====
int __fastcall LevelData::operator=(int a1, int a2)
{
  int v4; // r6
  int v5; // r5
  int v6; // r4
  int v7; // r2
  __int64 v8; // r10
  int v9; // r6
  int v10; // r5
  int v11; // r7
  int v12; // r4
  int v14; // r1
  int v15; // r2
  int v16; // r3

  sub_3A9DD0(a1, a2);
  v4 = *(_DWORD *)(a2 + 24);
  v5 = *(_DWORD *)(a2 + 28);
  v6 = *(_DWORD *)(a2 + 4);
  v7 = *(_DWORD *)(a2 + 16);
  v8 = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(a1 + 20) = *(_DWORD *)(a2 + 20);
  *(_DWORD *)(a1 + 24) = v4;
  *(_DWORD *)(a1 + 28) = v5;
  v9 = *(_DWORD *)(a2 + 32);
  v10 = *(_DWORD *)(a2 + 36);
  v11 = *(_DWORD *)(a2 + 40);
  *(_DWORD *)(a1 + 4) = v6;
  *(_DWORD *)(a1 + 16) = v7;
  *(_DWORD *)(a1 + 32) = v9;
  *(_DWORD *)(a1 + 36) = v10;
  *(_QWORD *)(a1 + 8) = v8;
  *(_DWORD *)(a1 + 40) = v11;
  CompoundTag::operator=(a1 + 52, (_DWORD *)(a1 + 52));
  v12 = *(_DWORD *)(a2 + 88);
  LOBYTE(v9) = *(_BYTE *)(a2 + 92);
  v14 = *(_DWORD *)(a2 + 96);
  v15 = *(_DWORD *)(a2 + 104);
  v16 = *(_DWORD *)(a2 + 100);
  *(_DWORD *)(a1 + 84) = *(_DWORD *)(a2 + 84);
  *(_DWORD *)(a1 + 88) = v12;
  *(_BYTE *)(a1 + 92) = v9;
  *(_DWORD *)(a1 + 96) = v14;
  *(_DWORD *)(a1 + 104) = v15;
  *(_DWORD *)(a1 + 100) = v16;
  return a1;
}


// ===== _ZN9LevelDataC2EOS_ @ 0x240030 =====
// Alternative name is '_ZN9LevelDataC1EOS_'
int __fastcall LevelData::LevelData(int a1, int a2)
{
  int v4; // r2
  int v5; // r3

  *(_DWORD *)a1 = &dword_FAFC44;
  *(_QWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 20) = 128;
  *(_DWORD *)(a1 + 28) = 128;
  *(_DWORD *)(a1 + 24) = 64;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 4) = 4;
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  v4 = dword_FA265C;
  v5 = dword_FA2660;
  *(_DWORD *)(a1 + 32) = TilePos::MIN;
  *(_DWORD *)(a1 + 36) = v4;
  *(_DWORD *)(a1 + 40) = v5;
  CompoundTag::CompoundTag((CompoundTag *)(a1 + 52));
  *(_DWORD *)(a1 + 84) = 0;
  *(_DWORD *)(a1 + 88) = 1;
  *(_DWORD *)(a1 + 100) = 1;
  *(_DWORD *)(a1 + 96) = -1;
  *(_DWORD *)(a1 + 104) = -1;
  LevelData::operator=(a1, a2);
  return a1;
}


// ===== _ZN9LevelData20clearLoadedPlayerTagEv @ 0x2401b4 =====
void __fastcall LevelData::clearLoadedPlayerTag(LevelData *this)
{
  _DWORD v2[9]; // [sp+0h] [bp-24h] BYREF

  CompoundTag::CompoundTag((CompoundTag *)v2);
  CompoundTag::operator=((int)this + 52, v2);
  CompoundTag::~CompoundTag((CompoundTag *)v2);
}


// ===== _ZN9LevelData10getTagDataERK11CompoundTag @ 0x24c6d8 =====
void __fastcall LevelData::getTagData(LevelData *this, const CompoundTag *a2)
{
  int Int64; // r0
  char *v5; // r1
  int *v6; // r2
  int Int; // r0
  char *v8; // r2
  char *v9; // r3
  bool v10; // zf
  int v11; // r0
  char *v12; // r2
  char *v13; // r3
  int v14; // r0
  char *v15; // r2
  char *v16; // r3
  int v17; // r0
  char *v18; // r2
  char *v19; // r3
  int v20; // r0
  char *v21; // r2
  char *v22; // r3
  int v23; // r0
  char *v24; // r2
  char *v25; // r3
  int *String; // r0
  char *v27; // r0
  int v28; // r0
  char *v29; // r2
  char *v30; // r3
  int v31; // r0
  char *v32; // r2
  char *v33; // r3
  int v34; // r0
  char *v35; // r2
  char *v36; // r3
  __int64 v37; // r0
  char *v38; // r2
  char *v39; // r3
  _BOOL4 v40; // r9
  char *v41; // r0
  _BOOL4 v42; // r9
  char *v43; // r0
  int v44; // r3
  int v45; // r9
  char *v46; // r0
  _BOOL4 v47; // r9
  char *v48; // r0
  int v49; // r0
  char *v50; // r3
  int v51; // r0
  char *v52; // r3
  int v53; // r0
  char *v54; // r3
  _BOOL4 v55; // r11
  int *Compound; // r9
  int v57; // r0
  char *v58; // r3
  int v59; // r0
  char *v60; // r3
  unsigned int *v61; // r2
  int v62; // r1
  unsigned int *v63; // r2
  int v64; // r1
  unsigned int *v65; // r2
  int v66; // r1
  unsigned int *v67; // r2
  int v68; // r1
  bool Boolean; // r0
  char *v70; // r3
  unsigned int *v71; // r2
  int v72; // r1
  unsigned int *v73; // r2
  int v74; // r1
  unsigned int *v75; // r2
  int v76; // r1
  unsigned int *v77; // r3
  int v78; // r2
  unsigned int *v79; // r1
  int v80; // r3
  unsigned int *v81; // r2
  int v82; // r1
  unsigned int *v83; // r2
  int v84; // r1
  unsigned int *v85; // r2
  int v86; // r1
  unsigned int *v87; // r2
  int v88; // r1
  unsigned int *v89; // r2
  int v90; // r1
  unsigned int *v91; // r2
  int v92; // r1
  unsigned int *v93; // r2
  int v94; // r1
  int v95; // [sp+0h] [bp-2Ch] BYREF
  _BYTE v96[4]; // [sp+4h] [bp-28h] BYREF
  const void *v97[9]; // [sp+8h] [bp-24h] BYREF

  sub_3AC20C(v97, "RandomSeed", &v95);
  Int64 = CompoundTag::getInt64((int)a2, v97);
  v5 = (char *)v97[0];
  v6 = (int *)((char *)v97[0] - 12);
  *((_DWORD *)this + 4) = Int64;
  if ( v6 != &dword_FAFC38 )
  {
    v79 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v80 = __ldrex(v79);
    while ( __strex(v80 - 1, v79) );
    __dmb(0xFu);
    if ( v80 <= 0 )
      operator delete(v6);
  }
  sub_3AC20C(v97, "GameType", &v95);
  Int = CompoundTag::getInt((int)a2, v97);
  v8 = (char *)v97[0];
  v9 = (char *)v97[0] - 12;
  v10 = (char *)v97[0] - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 22) = Int;
  if ( !v10 )
  {
    v85 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v86 = __ldrex(v85);
    while ( __strex(v86 - 1, v85) );
    __dmb(0xFu);
    if ( v86 <= 0 )
      operator delete(v9);
  }
  sub_3AC20C(v97, "SpawnX", &v95);
  v11 = CompoundTag::getInt((int)a2, v97);
  v12 = (char *)v97[0];
  v13 = (char *)v97[0] - 12;
  v10 = (char *)v97[0] - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 5) = v11;
  if ( !v10 )
  {
    v83 = (unsigned int *)(v12 - 4);
    __dmb(0xFu);
    do
      v84 = __ldrex(v83);
    while ( __strex(v84 - 1, v83) );
    __dmb(0xFu);
    if ( v84 <= 0 )
      operator delete(v13);
  }
  sub_3AC20C(v97, "SpawnY", &v95);
  v14 = CompoundTag::getInt((int)a2, v97);
  v15 = (char *)v97[0];
  v16 = (char *)v97[0] - 12;
  v10 = (char *)v97[0] - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 6) = v14;
  if ( !v10 )
  {
    v93 = (unsigned int *)(v15 - 4);
    __dmb(0xFu);
    do
      v94 = __ldrex(v93);
    while ( __strex(v94 - 1, v93) );
    __dmb(0xFu);
    if ( v94 <= 0 )
      operator delete(v16);
  }
  sub_3AC20C(v97, "SpawnZ", &v95);
  v17 = CompoundTag::getInt((int)a2, v97);
  v18 = (char *)v97[0];
  v19 = (char *)v97[0] - 12;
  v10 = (char *)v97[0] - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 7) = v17;
  if ( !v10 )
  {
    v91 = (unsigned int *)(v18 - 4);
    __dmb(0xFu);
    do
      v92 = __ldrex(v91);
    while ( __strex(v92 - 1, v91) );
    __dmb(0xFu);
    if ( v92 <= 0 )
      operator delete(v19);
  }
  sub_3AC20C(v97, "Time", &v95);
  v20 = CompoundTag::getInt64((int)a2, v97);
  v21 = (char *)v97[0];
  v22 = (char *)v97[0] - 12;
  v10 = (char *)v97[0] - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 11) = v20;
  if ( !v10 )
  {
    v89 = (unsigned int *)(v21 - 4);
    __dmb(0xFu);
    do
      v90 = __ldrex(v89);
    while ( __strex(v90 - 1, v89) );
    __dmb(0xFu);
    if ( v90 <= 0 )
      operator delete(v22);
  }
  sub_3AC20C(v97, "LastPlayed", &v95);
  v23 = CompoundTag::getInt64((int)a2, v97);
  v24 = (char *)v97[0];
  v25 = (char *)v97[0] - 12;
  v10 = (char *)v97[0] - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 12) = v23;
  if ( !v10 )
  {
    v87 = (unsigned int *)(v24 - 4);
    __dmb(0xFu);
    do
      v88 = __ldrex(v87);
    while ( __strex(v88 - 1, v87) );
    __dmb(0xFu);
    if ( v88 <= 0 )
      operator delete(v25);
  }
  sub_3AC20C(v97, "LevelName", &v95);
  String = CompoundTag::getString((int)a2, v97);
  sub_3AB964(this, String);
  v27 = (char *)v97[0] - 12;
  if ( (char *)v97[0] - 12 != (char *)&dword_FAFC38 )
  {
    v77 = (unsigned int *)((char *)v97[0] - 4);
    __dmb(0xFu);
    do
      v78 = __ldrex(v77);
    while ( __strex(v78 - 1, v77) );
    __dmb(0xFu);
    if ( v78 <= 0 )
      operator delete(v27);
  }
  sub_3AC20C(v97, "StorageVersion", &v95);
  v28 = CompoundTag::getInt((int)a2, v97);
  v29 = (char *)v97[0];
  v30 = (char *)v97[0] - 12;
  v10 = (char *)v97[0] - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 1) = v28;
  if ( !v10 )
  {
    v75 = (unsigned int *)(v29 - 4);
    __dmb(0xFu);
    do
      v76 = __ldrex(v75);
    while ( __strex(v76 - 1, v75) );
    __dmb(0xFu);
    if ( v76 <= 0 )
      operator delete(v30);
  }
  sub_3AC20C(v97, "Dimension", &v95);
  v31 = CompoundTag::getInt((int)a2, v97);
  v32 = (char *)v97[0];
  v33 = (char *)v97[0] - 12;
  v10 = (char *)v97[0] - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 21) = v31;
  if ( !v10 )
  {
    v73 = (unsigned int *)(v32 - 4);
    __dmb(0xFu);
    do
      v74 = __ldrex(v73);
    while ( __strex(v74 - 1, v73) );
    __dmb(0xFu);
    if ( v74 <= 0 )
      operator delete(v33);
  }
  sub_3AC20C(v97, "Generator", &v95);
  v34 = CompoundTag::getInt((int)a2, v97);
  v35 = (char *)v97[0];
  v36 = (char *)v97[0] - 12;
  v10 = (char *)v97[0] - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 25) = v34;
  if ( !v10 )
  {
    v71 = (unsigned int *)(v35 - 4);
    __dmb(0xFu);
    do
      v72 = __ldrex(v71);
    while ( __strex(v72 - 1, v71) );
    __dmb(0xFu);
    if ( v72 <= 0 )
      operator delete(v36);
  }
  sub_3AC20C(v97, "currentTick", &v95);
  v37 = CompoundTag::getInt64((int)a2, v97);
  v38 = (char *)v97[0];
  v39 = (char *)v97[0] - 12;
  v10 = (char *)v97[0] - 12 == (char *)&dword_FAFC38;
  *((_QWORD *)this + 1) = v37;
  if ( !v10 )
  {
    v81 = (unsigned int *)(v38 - 4);
    __dmb(0xFu);
    do
      v82 = __ldrex(v81);
    while ( __strex(v82 - 1, v81) );
    __dmb(0xFu);
    if ( v82 <= 0 )
      operator delete(v39);
  }
  *((_DWORD *)this + 24) = -1;
  sub_3AC20C(v97, "DayCycleStopTime", &v95);
  v40 = CompoundTag::contains((int)a2, v97);
  v41 = (char *)v97[0] - 12;
  if ( (char *)v97[0] - 12 != (char *)&dword_FAFC38 )
  {
    v67 = (unsigned int *)((char *)v97[0] - 4);
    __dmb(0xFu);
    do
      v68 = __ldrex(v67);
    while ( __strex(v68 - 1, v67) );
    __dmb(0xFu);
    if ( v68 <= 0 )
      operator delete(v41);
  }
  if ( v40 )
  {
    sub_3AC20C(v97, "DayCycleStopTime", &v95);
    v57 = CompoundTag::getInt((int)a2, v97);
    v58 = (char *)v97[0];
    *((_DWORD *)this + 24) = v57;
    sub_3AA720(v58 - 12, v96);
  }
  sub_3AC20C(v97, "LimitedWorldOriginX", &v95);
  v42 = CompoundTag::contains((int)a2, v97);
  v43 = (char *)v97[0] - 12;
  if ( (char *)v97[0] - 12 != (char *)&dword_FAFC38 )
  {
    v65 = (unsigned int *)((char *)v97[0] - 4);
    __dmb(0xFu);
    do
      v66 = __ldrex(v65);
    while ( __strex(v66 - 1, v65) );
    __dmb(0xFu);
    if ( v66 <= 0 )
      operator delete(v43);
  }
  if ( v42 )
  {
    sub_3AC20C(v97, "LimitedWorldOriginX", &v95);
    v49 = CompoundTag::getInt((int)a2, v97);
    v50 = (char *)v97[0];
    *((_DWORD *)this + 8) = v49;
    sub_3AA720(v50 - 12, v96);
    sub_3AC20C(v97, "LimitedWorldOriginY", &v95);
    v51 = CompoundTag::getInt((int)a2, v97);
    v52 = (char *)v97[0];
    *((_DWORD *)this + 9) = v51;
    sub_3AA720(v52 - 12, v96);
    sub_3AC20C(v97, "LimitedWorldOriginZ", &v95);
    v53 = CompoundTag::getInt((int)a2, v97);
    v54 = (char *)v97[0];
    *((_DWORD *)this + 10) = v53;
    sub_3AA720(v54 - 12, v96);
    if ( *((_DWORD *)this + 22) != 1 )
      goto LABEL_29;
  }
  else
  {
    *((_DWORD *)this + 8) = 128;
    *((_DWORD *)this + 10) = 128;
    v44 = *((_DWORD *)this + 22);
    *((_DWORD *)this + 9) = 64;
    if ( v44 != 1 )
    {
LABEL_29:
      *((_BYTE *)this + 92) = 1;
      goto LABEL_30;
    }
  }
  sub_3AC20C(v97, "spawnMobs", &v95);
  v55 = CompoundTag::contains((int)a2, v97);
  sub_3AA720((char *)v97[0] - 12, v96);
  if ( v55 )
  {
    sub_3AC20C(v97, "spawnMobs", &v95);
    Boolean = CompoundTag::getBoolean((int)a2, v97);
    v70 = (char *)v97[0];
    *((_BYTE *)this + 92) = Boolean;
    sub_3AA720(v70 - 12, v96);
  }
  else
  {
    *((_BYTE *)this + 92) = *((_DWORD *)this + 22) != 1;
  }
LABEL_30:
  sub_3AC20C(v97, "Player", &v95);
  v45 = CompoundTag::contains((int)a2, v97, 10);
  v46 = (char *)v97[0] - 12;
  if ( (char *)v97[0] - 12 != (char *)&dword_FAFC38 )
  {
    v63 = (unsigned int *)((char *)v97[0] - 4);
    __dmb(0xFu);
    do
      v64 = __ldrex(v63);
    while ( __strex(v64 - 1, v63) );
    __dmb(0xFu);
    if ( v64 <= 0 )
      operator delete(v46);
  }
  if ( v45 )
  {
    sub_3AC20C(v97, "Player", &v95);
    Compound = CompoundTag::getCompound((int)a2, v97);
    sub_3AA720((char *)v97[0] - 12, v96);
    CompoundTag::clone((CompoundTag *)v97, Compound);
    CompoundTag::operator=((int)this + 52, v97);
    CompoundTag::~CompoundTag((CompoundTag *)v97);
  }
  sub_3AC20C(v97, "worldStartCount", &v95);
  v47 = CompoundTag::contains((int)a2, v97);
  v48 = (char *)v97[0] - 12;
  if ( (char *)v97[0] - 12 != (char *)&dword_FAFC38 )
  {
    v61 = (unsigned int *)((char *)v97[0] - 4);
    __dmb(0xFu);
    do
      v62 = __ldrex(v61);
    while ( __strex(v62 - 1, v61) );
    __dmb(0xFu);
    if ( v62 <= 0 )
      operator delete(v48);
  }
  if ( v47 )
  {
    sub_3AC20C(v97, "worldStartCount", &v95);
    v59 = CompoundTag::getInt64((int)a2, v97);
    v60 = (char *)v97[0];
    *((_DWORD *)this + 26) = v59;
    sub_3AA720(v60 - 12, v96);
  }
  else
  {
    *((_DWORD *)this + 26) = -1;
  }
}


// ===== _ZN9LevelDataC2ERK11CompoundTag @ 0x24cde4 =====
// Alternative name is '_ZN9LevelDataC1ERK11CompoundTag'
void __fastcall LevelData::LevelData(LevelData *this, const CompoundTag *a2)
{
  int v4; // r2
  int v5; // r3

  *(_DWORD *)this = &dword_FAFC44;
  *((_QWORD *)this + 1) = 0;
  *((_DWORD *)this + 5) = 128;
  *((_DWORD *)this + 7) = 128;
  *((_DWORD *)this + 6) = 64;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 1) = 4;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  v4 = dword_FA265C;
  v5 = dword_FA2660;
  *((_DWORD *)this + 8) = TilePos::MIN;
  *((_DWORD *)this + 9) = v4;
  *((_DWORD *)this + 10) = v5;
  CompoundTag::CompoundTag((LevelData *)((char *)this + 52));
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 22) = 1;
  *((_DWORD *)this + 25) = 1;
  *((_DWORD *)this + 24) = -1;
  *((_DWORD *)this + 26) = -1;
  LevelData::getTagData(this, a2);
}


