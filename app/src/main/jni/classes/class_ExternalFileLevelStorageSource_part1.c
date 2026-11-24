// ===== _ZN30ExternalFileLevelStorageSource8clearAllEv @ 0x25193c =====
void __fastcall ExternalFileLevelStorageSource::clearAll(ExternalFileLevelStorageSource *this)
{
  ;
}


// ===== _ZN30ExternalFileLevelStorageSource13isConvertibleERKSs @ 0x251940 =====
int ExternalFileLevelStorageSource::isConvertible()
{
  return 0;
}


// ===== _ZN30ExternalFileLevelStorageSource18requiresConversionERKSs @ 0x251944 =====
int ExternalFileLevelStorageSource::requiresConversion()
{
  return 0;
}


// ===== _ZN30ExternalFileLevelStorageSource12convertLevelERKSsP16ProgressListener @ 0x251948 =====
int ExternalFileLevelStorageSource::convertLevel()
{
  return 0;
}


// ===== _ZN30ExternalFileLevelStorageSource22isNewLevelIdAcceptableERKSs @ 0x251cc0 =====
int ExternalFileLevelStorageSource::isNewLevelIdAcceptable()
{
  return 1;
}


// ===== _ZN30ExternalFileLevelStorageSource7getNameEv @ 0x252cdc =====
ExternalFileLevelStorageSource *__fastcall ExternalFileLevelStorageSource::getName(
        ExternalFileLevelStorageSource *this)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, "External File Level Storage", v3);
  return this;
}


// ===== _ZN30ExternalFileLevelStorageSource12getLevelListERSt6vectorI12LevelSummarySaIS1_EE @ 0x253830 =====
int __fastcall ExternalFileLevelStorageSource::getLevelList(int a1, int a2)
{
  _DWORD *v4; // r0
  int result; // r0
  _DWORD v6[2]; // [sp+4h] [bp+0h] BYREF
  int (__fastcall *v7)(_DWORD *, _DWORD *, int); // [sp+Ch] [bp+8h]
  int (__fastcall *v8)(int, int, File *); // [sp+10h] [bp+Ch]

  v4 = (_DWORD *)operator new(8u);
  *v4 = a2;
  v4[1] = a1;
  v6[0] = v4;
  v8 = sub_283358;
  v7 = (int (__fastcall *)(_DWORD *, _DWORD *, int))sub_254B68;
  result = File::forEachIn(a1 + 4, 0, v6);
  if ( v7 )
    return v7(v6, v6, 3);
  return result;
}


// ===== _ZN30ExternalFileLevelStorageSourceD2Ev @ 0x257764 =====
// Alternative name is '_ZN30ExternalFileLevelStorageSourceD1Ev'
void __fastcall ExternalFileLevelStorageSource::~ExternalFileLevelStorageSource(ExternalFileLevelStorageSource *this)
{
  int v2; // r3
  void *v3; // r0
  unsigned int *v4; // r3
  int v5; // r2

  v2 = *((_DWORD *)this + 1);
  v3 = (void *)(v2 - 12);
  *(_DWORD *)this = &off_438BE8;
  if ( (int *)(v2 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v2 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
  *(_DWORD *)this = &off_437760;
}


// ===== _ZN30ExternalFileLevelStorageSourceD0Ev @ 0x258030 =====
void __fastcall ExternalFileLevelStorageSource::~ExternalFileLevelStorageSource(ExternalFileLevelStorageSource *this)
{
  int v2; // r3
  void *v3; // r0
  unsigned int *v4; // r3
  int v5; // r2

  v2 = *((_DWORD *)this + 1);
  v3 = (void *)(v2 - 12);
  *(_DWORD *)this = &off_438BE8;
  if ( (int *)(v2 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v2 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
  *(_DWORD *)this = &off_437760;
  operator delete(this);
}


// ===== _ZN30ExternalFileLevelStorageSourceC1ERKSs @ 0x260584 =====
// Alternative name is '_ZN30ExternalFileLevelStorageSourceC2ERKSs'
_DWORD *__fastcall ExternalFileLevelStorageSource::ExternalFileLevelStorageSource(_DWORD *a1, int a2)
{
  _DWORD *v3; // r4
  void *v4; // r0
  unsigned int *v6; // r3
  int v7; // r2
  _DWORD v8[2]; // [sp+4h] [bp-8h] BYREF

  *a1 = &off_438BE8;
  a1[1] = &dword_FAFC44;
  v3 = a1 + 1;
  sub_3AB8DC(v8, a2);
  sub_3AB500(v8, "/games/com.mojang/minecraftWorlds", 33);
  sub_3A9DD0(v3, v8);
  v4 = (void *)(v8[0] - 12);
  if ( (int *)(v8[0] - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v8[0] - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v4);
  }
  File::createFolder(v3);
  return a1;
}


// ===== _ZN30ExternalFileLevelStorageSource11getFullPathERKSs @ 0x260688 =====
_DWORD *__fastcall ExternalFileLevelStorageSource::getFullPath(_DWORD *a1, int a2, int a3)
{
  _DWORD *v5; // r0
  void *v6; // r0
  unsigned int *v8; // r2
  int v9; // r3
  _DWORD v10[2]; // [sp+4h] [bp-8h] BYREF

  sub_3AB8DC(v10, a2 + 4);
  sub_3AB500(v10, "/", 1);
  v5 = (_DWORD *)sub_3AB378(v10, a3);
  *a1 = *v5;
  *v5 = &dword_FAFC44;
  v6 = (void *)(v10[0] - 12);
  if ( (int *)(v10[0] - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v10[0] - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v6);
  }
  return a1;
}


// ===== _ZN30ExternalFileLevelStorageSource11deleteLevelERKSs @ 0x260704 =====
void __fastcall ExternalFileLevelStorageSource::deleteLevel(int a1, int a2)
{
  void *v2; // r0
  unsigned int *v3; // r2
  int v4; // r3
  int v5; // [sp+4h] [bp-4h] BYREF

  ExternalFileLevelStorageSource::getFullPath(&v5, a1, a2);
  File::deleteDirectory(&v5, 1);
  v2 = (void *)(v5 - 12);
  if ( (int *)(v5 - 12) != &dword_FAFC38 )
  {
    v3 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v4 = __ldrex(v3);
    while ( __strex(v4 - 1, v3) );
    __dmb(0xFu);
    if ( v4 <= 0 )
      operator delete(v2);
  }
}


// ===== _ZN30ExternalFileLevelStorageSource12setLevelDataERKSsRK9LevelData @ 0x260760 =====
void __fastcall ExternalFileLevelStorageSource::setLevelData(int a1, int a2, LevelData *a3)
{
  void *v4; // r0
  unsigned int *v5; // r2
  int v6; // r3
  int v7; // [sp+4h] [bp-4h] BYREF

  ExternalFileLevelStorageSource::getFullPath(&v7, a1, a2);
  ExternalFileLevelStorage::saveLevelData((int)&v7, a3);
  v4 = (void *)(v7 - 12);
  if ( (int *)(v7 - 12) != &dword_FAFC38 )
  {
    v5 = (unsigned int *)(v7 - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v4);
  }
}


// ===== _ZN30ExternalFileLevelStorageSource18createLevelStorageERKSs @ 0x2607c0 =====
_DWORD *__fastcall ExternalFileLevelStorageSource::createLevelStorage(_DWORD *a1, int a2, int a3)
{
  int v5; // r7
  int v6; // r3
  void *v7; // r0
  unsigned int *v9; // r3
  int v10; // r2
  int v11; // [sp+4h] [bp-4h] BYREF

  ExternalFileLevelStorageSource::getFullPath(&v11, a2, a3);
  v5 = operator new(0x45Cu);
  DBStorage::DBStorage(v5, a3, &v11);
  v6 = v11;
  *a1 = v5;
  v7 = (void *)(v6 - 12);
  if ( (int *)(v6 - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v6 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v7);
  }
  return a1;
}


// ===== _ZN30ExternalFileLevelStorageSource12getLevelDataERKSs @ 0x2830e4 =====
int __fastcall ExternalFileLevelStorageSource::getLevelData(int a1, int a2, int a3)
{
  void *v6; // r0
  void *v7; // r0
  unsigned int *v9; // r2
  int v10; // r3
  unsigned int *v11; // r3
  int v12; // r2
  int v13; // [sp+4h] [bp-74h] BYREF
  _DWORD v14[13]; // [sp+8h] [bp-70h] BYREF
  _BYTE v15[60]; // [sp+3Ch] [bp-3Ch] BYREF

  LevelData::LevelData((LevelData *)v14);
  ExternalFileLevelStorageSource::getFullPath(&v13, a2, a3);
  ExternalFileLevelStorage::readLevelData((int)&v13, (LevelData *)v14);
  v6 = (void *)(v13 - 12);
  if ( (int *)(v13 - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v13 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v6);
  }
  LevelData::LevelData(a1, (int)v14);
  CompoundTag::~CompoundTag((CompoundTag *)v15);
  v7 = (void *)(v14[0] - 12);
  if ( (int *)(v14[0] - 12) != &dword_FAFC38 )
  {
    v11 = (unsigned int *)(v14[0] - 4);
    __dmb(0xFu);
    do
      v12 = __ldrex(v11);
    while ( __strex(v12 - 1, v11) );
    __dmb(0xFu);
    if ( v12 <= 0 )
      operator delete(v7);
  }
  return a1;
}


// ===== _ZN30ExternalFileLevelStorageSource23addLevelSummaryIfExistsERSt6vectorI12LevelSummarySaIS1_EERKSs @ 0x283190 =====
void __fastcall ExternalFileLevelStorageSource::addLevelSummaryIfExists(int a1, int a2, _DWORD *a3)
{
  void *v5; // r0
  unsigned int v6; // r2
  void *v7; // r0
  int GameType; // r0
  int v9; // r4
  int v10; // r3
  int v11; // r3
  int v12; // r5
  int v13; // r0
  int v14; // r1
  int *v15; // r0
  int *v16; // r0
  unsigned int *v17; // r3
  int v18; // r2
  unsigned int *v19; // r3
  int v20; // r2
  unsigned int *v21; // r3
  int v22; // r2
  unsigned int *v23; // r3
  int v24; // r2
  int v25; // [sp+4h] [bp-94h] BYREF
  int *v26; // [sp+8h] [bp-90h] BYREF
  int *v27; // [sp+Ch] [bp-8Ch] BYREF
  int LastPlayed; // [sp+10h] [bp-88h]
  int v29; // [sp+14h] [bp-84h]
  int Seed; // [sp+18h] [bp-80h]
  __int64 Size; // [sp+20h] [bp-78h]
  _DWORD v32[13]; // [sp+28h] [bp-70h] BYREF
  char v33[60]; // [sp+5Ch] [bp-3Ch] BYREF

  LevelData::LevelData((LevelData *)v32);
  if ( ExternalFileLevelStorage::readLevelData((int)a3, (LevelData *)v32) )
  {
    v26 = &dword_FAFC44;
    v27 = &dword_FAFC44;
    v6 = sub_3AA0C8((int)a3, "/", -1, 1u) + 1;
    if ( v6 > *(_DWORD *)(*a3 - 12) )
      sub_3AC884("basic_string::substr");
    sub_3ABC84(&v25, a3, v6);
    sub_3A9DD0(&v26, &v25);
    v7 = (void *)(v25 - 12);
    if ( (int *)(v25 - 12) != &dword_FAFC38 )
    {
      v21 = (unsigned int *)(v25 - 4);
      __dmb(0xFu);
      do
        v22 = __ldrex(v21);
      while ( __strex(v22 - 1, v21) );
      __dmb(0xFu);
      if ( v22 <= 0 )
        operator delete(v7);
    }
    Seed = LevelData::getSeed((LevelData *)v32);
    sub_3AB964(&v27, v32);
    LastPlayed = LevelData::getLastPlayed((LevelData *)v32);
    Size = File::getSize(a3);
    GameType = LevelData::getGameType((LevelData *)v32);
    v9 = *(_DWORD *)(a2 + 4);
    v10 = *(_DWORD *)(a2 + 8);
    v29 = GameType;
    if ( v9 == v10 )
    {
      std::vector<LevelSummary>::_M_emplace_back_aux<LevelSummary const&>((void **)a2, (int)&v26);
    }
    else
    {
      v11 = v9;
      if ( v9 )
      {
        sub_3AB8DC(v9, &v26);
        sub_3AB8DC(v9 + 4, &v27);
        v12 = LastPlayed;
        v13 = v29;
        v14 = Seed;
        *(_QWORD *)(v9 + 24) = Size;
        v11 = *(_DWORD *)(a2 + 4);
        *(_DWORD *)(v9 + 8) = v12;
        *(_DWORD *)(v9 + 12) = v13;
        *(_DWORD *)(v9 + 16) = v14;
      }
      *(_DWORD *)(a2 + 4) = v11 + 32;
    }
    v15 = v27 - 3;
    if ( v27 - 3 != &dword_FAFC38 )
    {
      v23 = (unsigned int *)(v27 - 1);
      __dmb(0xFu);
      do
        v24 = __ldrex(v23);
      while ( __strex(v24 - 1, v23) );
      __dmb(0xFu);
      if ( v24 <= 0 )
        operator delete(v15);
    }
    v16 = v26 - 3;
    if ( v26 - 3 != &dword_FAFC38 )
    {
      v17 = (unsigned int *)(v26 - 1);
      __dmb(0xFu);
      do
        v18 = __ldrex(v17);
      while ( __strex(v18 - 1, v17) );
      __dmb(0xFu);
      if ( v18 <= 0 )
        operator delete(v16);
    }
  }
  CompoundTag::~CompoundTag((CompoundTag *)v33);
  v5 = (void *)(v32[0] - 12);
  if ( (int *)(v32[0] - 12) != &dword_FAFC38 )
  {
    v19 = (unsigned int *)(v32[0] - 4);
    __dmb(0xFu);
    do
      v20 = __ldrex(v19);
    while ( __strex(v20 - 1, v19) );
    __dmb(0xFu);
    if ( v20 <= 0 )
      operator delete(v5);
  }
}


// ===== _ZN30ExternalFileLevelStorageSource11renameLevelERKSsS1_ @ 0x284078 =====
FILE *__fastcall ExternalFileLevelStorageSource::renameLevel(int a1, int a2, _DWORD *a3)
{
  FILE *LevelData; // r9
  void *v7; // r0
  void *v8; // r0
  void *v10; // r0
  int *v11; // r0
  void *v12; // r0
  void *v13; // r0
  unsigned int *v14; // r2
  int v15; // r3
  unsigned int *v16; // r2
  int v17; // r1
  unsigned int *v18; // r3
  int v19; // r2
  unsigned int *v20; // r3
  int v21; // r2
  unsigned int *v22; // r3
  int v23; // r2
  int v24; // [sp+8h] [bp-78h] BYREF
  int v25; // [sp+Ch] [bp-74h] BYREF
  _DWORD v26[13]; // [sp+10h] [bp-70h] BYREF
  _BYTE v27[60]; // [sp+44h] [bp-3Ch] BYREF

  LevelData::LevelData((LevelData *)v26);
  ExternalFileLevelStorageSource::getFullPath(&v25, a1, a2);
  LevelData = ExternalFileLevelStorage::readLevelData((int)&v25, (LevelData *)v26);
  v7 = (void *)(v25 - 12);
  if ( (int *)(v25 - 12) != &dword_FAFC38 )
  {
    v14 = (unsigned int *)(v25 - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v7);
  }
  if ( LevelData )
  {
    LevelData::setLevelName((int)v26, (int)a3);
    ExternalFileLevelStorageSource::getFullPath(&v25, a1, a2);
    ExternalFileLevelStorage::saveLevelData((int)&v25, (LevelData *)v26);
    v10 = (void *)(v25 - 12);
    if ( (int *)(v25 - 12) != &dword_FAFC38 )
    {
      v20 = (unsigned int *)(v25 - 4);
      __dmb(0xFu);
      do
        v21 = __ldrex(v20);
      while ( __strex(v21 - 1, v20) );
      __dmb(0xFu);
      if ( v21 <= 0 )
        operator delete(v10);
    }
    ExternalFileLevelStorageSource::getFullPath(&v24, a1, a2);
    v11 = (int *)sub_3AB500(&v24, "/levelname.txt", 14);
    v25 = *v11;
    *v11 = (int)&dword_FAFC44;
    ExternalFileLevelStorage::makeReadableLevelnameFile(&v25, a3);
    v12 = (void *)(v25 - 12);
    if ( (int *)(v25 - 12) != &dword_FAFC38 )
    {
      v22 = (unsigned int *)(v25 - 4);
      __dmb(0xFu);
      do
        v23 = __ldrex(v22);
      while ( __strex(v23 - 1, v22) );
      __dmb(0xFu);
      if ( v23 <= 0 )
        operator delete(v12);
    }
    v13 = (void *)(v24 - 12);
    if ( (int *)(v24 - 12) != &dword_FAFC38 )
    {
      v18 = (unsigned int *)(v24 - 4);
      __dmb(0xFu);
      do
        v19 = __ldrex(v18);
      while ( __strex(v19 - 1, v18) );
      __dmb(0xFu);
      if ( v19 <= 0 )
        operator delete(v13);
    }
    LevelData = (FILE *)(&dword_0 + 1);
  }
  CompoundTag::~CompoundTag((CompoundTag *)v27);
  v8 = (void *)(v26[0] - 12);
  if ( (int *)(v26[0] - 12) != &dword_FAFC38 )
  {
    v16 = (unsigned int *)(v26[0] - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v8);
  }
  return LevelData;
}


// ===== DATA _ZTV30ExternalFileLevelStorageSource @ 0x438be0 =====
// hex: 00000000000000006577250031802500dd2c250031382500e530280061072600
// ===== DATA _ZTV30ExternalFileLevelStorageSource_ptr @ 0x482ed8 =====
// hex: e08b4300c41ffa0050a44300308b430078a64300d8a14300d886430090904300
