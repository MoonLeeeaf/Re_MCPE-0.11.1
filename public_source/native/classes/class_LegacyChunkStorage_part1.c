// ===== _ZN18LegacyChunkStorageD2Ev @ 0x2188fc =====
// Alternative name is '_ZN18LegacyChunkStorageD1Ev'
void __fastcall LegacyChunkStorage::~LegacyChunkStorage(LegacyChunkStorage *this)
{
  _DWORD *v2; // r4
  int v3; // r3
  _DWORD *v4; // r5
  void *v5; // r0
  void *v6; // r0
  void *v7; // r0
  _DWORD *v8; // r4
  int v9; // r3
  _DWORD *v10; // r5
  void *v11; // r0
  void *v12; // r0
  void *v13; // r0
  int v14; // r0
  int v15; // r0
  int v16; // r0
  int v17; // r8
  int v18; // r4
  unsigned int *v19; // r5
  unsigned int *v20; // r3
  unsigned int v21; // r2
  unsigned int *v22; // r3
  unsigned int v23; // r2
  void *v24; // r0
  unsigned int *v25; // r3
  int v26; // r2
  unsigned int *v27; // r3
  int v28; // r2
  _BYTE v29[8]; // [sp+4h] [bp-8h] BYREF

  v2 = (_DWORD *)*((_DWORD *)this + 24);
  *(_DWORD *)this = &off_4365A8;
  if ( v2 )
  {
    do
    {
      v3 = v2[3];
      v4 = (_DWORD *)*v2;
      v5 = (void *)(v3 - 12);
      if ( (int *)(v3 - 12) != &dword_FAFC38 )
      {
        v25 = (unsigned int *)(v3 - 4);
        __dmb(0xFu);
        do
          v26 = __ldrex(v25);
        while ( __strex(v26 - 1, v25) );
        __dmb(0xFu);
        if ( v26 <= 0 )
          operator delete(v5);
      }
      v6 = v2;
      v2 = v4;
      operator delete(v6);
    }
    while ( v4 );
  }
  memset(*((void **)this + 22), 0, 4 * *((_DWORD *)this + 23));
  v7 = (void *)*((_DWORD *)this + 22);
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 24) = 0;
  operator delete(v7);
  v8 = (_DWORD *)*((_DWORD *)this + 18);
  if ( v8 )
  {
    do
    {
      v9 = v8[3];
      v10 = (_DWORD *)*v8;
      v11 = (void *)(v9 - 12);
      if ( (int *)(v9 - 12) != &dword_FAFC38 )
      {
        v27 = (unsigned int *)(v9 - 4);
        __dmb(0xFu);
        do
          v28 = __ldrex(v27);
        while ( __strex(v28 - 1, v27) );
        __dmb(0xFu);
        if ( v28 <= 0 )
          operator delete(v11);
      }
      v12 = v8;
      v8 = v10;
      operator delete(v12);
    }
    while ( v10 );
  }
  memset(*((void **)this + 16), 0, 4 * *((_DWORD *)this + 17));
  v13 = (void *)*((_DWORD *)this + 16);
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 18) = 0;
  operator delete(v13);
  v14 = *((_DWORD *)this + 14);
  if ( v14 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v14 + 4))(v14);
  v15 = *((_DWORD *)this + 13);
  *((_DWORD *)this + 14) = 0;
  if ( v15 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v15 + 4))(v15);
  v16 = *((_DWORD *)this + 11);
  *((_DWORD *)this + 13) = 0;
  sub_3AA720(v16 - 12, v29);
  sub_3AA720(*((_DWORD *)this + 10) - 12, v29);
  v17 = *((_DWORD *)this + 7);
  if ( *((_DWORD *)this + 6) == v17 )
  {
    v24 = (void *)*((_DWORD *)this + 6);
  }
  else
  {
    v18 = *((_DWORD *)this + 6);
    do
    {
      while ( 1 )
      {
        v19 = *(unsigned int **)(v18 + 4);
        v20 = v19 + 1;
        if ( v19 )
        {
          __dmb(0xFu);
          do
            v21 = __ldrex(v20);
          while ( __strex(v21 - 1, v20) );
          __dmb(0xFu);
          if ( v21 == 1 )
          {
            (*(void (__fastcall **)(unsigned int *))(*v19 + 8))(v19);
            v22 = v19 + 2;
            __dmb(0xFu);
            do
              v23 = __ldrex(v22);
            while ( __strex(v23 - 1, v22) );
            __dmb(0xFu);
            if ( v23 == 1 )
              break;
          }
        }
        v18 += 8;
        if ( v17 == v18 )
          goto LABEL_22;
      }
      v18 += 8;
      (*(void (__fastcall **)(unsigned int *))(*v19 + 12))(v19);
    }
    while ( v17 != v18 );
LABEL_22:
    v24 = (void *)*((_DWORD *)this + 6);
  }
  if ( v24 )
    operator delete(v24);
  ChunkSource::~ChunkSource(this);
}


// ===== _ZN18LegacyChunkStorageD0Ev @ 0x218ab4 =====
void __fastcall LegacyChunkStorage::~LegacyChunkStorage(LegacyChunkStorage *this)
{
  LegacyChunkStorage::~LegacyChunkStorage(this);
  operator delete(this);
}


// ===== _ZN18LegacyChunkStorage12_collectInfoEPb @ 0x22fefc =====
void __fastcall LegacyChunkStorage::_collectInfo(LegacyChunkStorage *this, bool *a2)
{
  ;
}


// ===== _ZN18LegacyChunkStorage11_isImportedERK8ChunkPos @ 0x230110 =====
FILE *__fastcall LegacyChunkStorage::_isImported(const char **this, const ChunkPos *a2)
{
  pthread_mutex_t *v2; // r5
  int v5; // r0
  int v6; // r1
  int v7; // r2
  int v8; // r3
  FILE *v9; // r0
  FILE *v10; // r4
  _BYTE v12[260]; // [sp+0h] [bp-104h] BYREF

  v2 = (pthread_mutex_t *)(this + 29);
  v5 = pthread_mutex_lock((pthread_mutex_t *)(this + 29));
  if ( v5 )
    sub_3ACBE8(v5, v6, v7, v8);
  v9 = fopen(*(this + 11), "rb");
  v10 = v9;
  if ( v9 )
  {
    fread(v12, 0x100u, 1u, v9);
    fclose(v10);
    v10 = (FILE *)(unsigned __int8)v12[16 * *((_DWORD *)a2 + 1) + *(_DWORD *)a2];
  }
  pthread_mutex_unlock(v2);
  return v10;
}


// ===== _ZN18LegacyChunkStorage20_markChunkAsImportedERK8ChunkPos @ 0x230168 =====
int __fastcall LegacyChunkStorage::_markChunkAsImported(int this, _DWORD *a2)
{
  if ( !*(_BYTE *)(this + 20) )
    return sub_22FF00(this, a2);
  return this;
}


// ===== _ZN18LegacyChunkStorage13saveLiveChunkER10LevelChunk @ 0x230174 =====
int __fastcall LegacyChunkStorage::saveLiveChunk(LegacyChunkStorage *this, LevelChunk *a2)
{
  int v3; // r0
  int v5; // r4

  v3 = *((_DWORD *)this + 3);
  if ( !v3 )
    return 0;
  v5 = (*(int (__fastcall **)(int))(*(_DWORD *)v3 + 32))(v3);
  if ( !v5 )
    return 0;
  LegacyChunkStorage::_markChunkAsImported((int)this, (_DWORD *)a2 + 7);
  return v5;
}


// ===== _ZN18LegacyChunkStorage16acquireDiscardedEOSt10unique_ptrI10LevelChunkSt14default_deleteIS1_EE @ 0x23019c =====
int __fastcall LegacyChunkStorage::acquireDiscarded(int a1, int a2)
{
  int v4; // r3
  int result; // r0
  int v6; // r1
  _DWORD v7[2]; // [sp+0h] [bp-8h] BYREF

  v4 = *(_DWORD *)(a1 + 12);
  result = *(_DWORD *)(*(_DWORD *)a2 + 28);
  v6 = *(_DWORD *)(*(_DWORD *)a2 + 32);
  v7[0] = result;
  v7[1] = v6;
  if ( v4 )
  {
    result = (*(int (__fastcall **)(int, int))(*(_DWORD *)v4 + 44))(v4, a2);
    if ( !*(_DWORD *)a2 )
      return LegacyChunkStorage::_markChunkAsImported(a1, v7);
  }
  return result;
}


// ===== _ZN18LegacyChunkStorage15_openRegionFileEv @ 0x2301d4 =====
FILE *__fastcall LegacyChunkStorage::_openRegionFile(LegacyChunkStorage *this)
{
  FILE *v2; // r5
  RegionFile *v4; // r5
  int v5; // r0
  RegionFile *v6; // r0
  int v7; // r0

  v2 = (FILE *)(&dword_0 + 1);
  if ( !*((_DWORD *)this + 13) )
  {
    v4 = (RegionFile *)operator new(0x2Cu);
    RegionFile::RegionFile(v4, (int)this + 40);
    v5 = *((_DWORD *)this + 13);
    *((_DWORD *)this + 13) = v4;
    if ( v5 )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
      v6 = (RegionFile *)*((_DWORD *)this + 13);
    }
    else
    {
      v6 = v4;
    }
    v2 = RegionFile::open(v6);
    if ( !v2 )
    {
      v7 = *((_DWORD *)this + 13);
      *((_DWORD *)this + 13) = 0;
      if ( v7 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v7 + 4))(v7);
    }
  }
  return v2;
}


// ===== _ZN18LegacyChunkStorage10_loadChunkER10LevelChunk @ 0x244e08 =====
int __fastcall LegacyChunkStorage::_loadChunk(LegacyChunkStorage *this, LevelChunk *a2)
{
  if ( *((_BYTE *)this + 20) || LegacyChunkStorage::_isImported((const char **)this, (LevelChunk *)((char *)a2 + 28)) )
    return 0;
  else
    return sub_244B48((int)this, (int)a2);
}


// ===== _ZN18LegacyChunkStorage9loadChunkER10LevelChunk @ 0x244e2c =====
int __fastcall LegacyChunkStorage::loadChunk(LegacyChunkStorage *this, LevelChunk *a2)
{
  int result; // r0

  result = LegacyChunkStorage::_loadChunk(this, a2);
  if ( !result )
    return ChunkSource::loadChunk((int)this);
  return result;
}


// ===== _ZN18LegacyChunkStorage13_loadEntitiesEv @ 0x244ff0 =====
void __fastcall LegacyChunkStorage::_loadEntities(LegacyChunkStorage *this)
{
  LegacyChunkStorage *v1; // r7
  FILE *v2; // r4
  char *v3; // r0
  signed int RemainingSize; // r0
  char *v5; // r3
  int v6; // r6
  int v7; // r6
  char *v8; // r0
  int v9; // r6
  int v10; // r6
  char *v11; // r0
  char *v12; // r0
  int v13; // r6
  int v14; // r0
  int v15; // r6
  int *v16; // r10
  int v17; // r0
  int v18; // r11
  int v19; // r0
  char *v20; // r0
  char *v21; // r0
  char *v22; // r0
  _DWORD *v23; // r0
  int v24; // r6
  int v25; // r0
  int v26; // r6
  int *List; // r10
  int v28; // r0
  int v29; // r7
  int *v30; // r11
  char *v31; // r0
  _DWORD *v32; // r4
  int v33; // r0
  _DWORD *v34; // r0
  unsigned int *v35; // r3
  int v36; // r2
  unsigned int *v37; // r2
  int v38; // r1
  unsigned int *v39; // r2
  int v40; // r1
  unsigned int *v41; // r3
  int v42; // r2
  unsigned int *v43; // r3
  int v44; // r2
  unsigned int *v45; // r3
  int v46; // r2
  unsigned int *v47; // r2
  int v48; // r1
  unsigned int *v49; // r3
  int v50; // r2
  char *Int; // [sp+4h] [bp-88h]
  char *Float; // [sp+4h] [bp-88h]
  _DWORD *v53; // [sp+10h] [bp-7Ch]
  int v54; // [sp+14h] [bp-78h]
  FILE *v55; // [sp+1Ch] [bp-70h]
  LegacyChunkStorage *v56; // [sp+20h] [bp-6Ch]
  char v57[4]; // [sp+34h] [bp-58h] BYREF
  char v58[4]; // [sp+38h] [bp-54h] BYREF
  char v59[4]; // [sp+3Ch] [bp-50h] BYREF
  char v60[4]; // [sp+40h] [bp-4Ch] BYREF
  size_t n; // [sp+44h] [bp-48h] BYREF
  char *v62; // [sp+48h] [bp-44h] BYREF
  int v63; // [sp+4Ch] [bp-40h] BYREF
  char *v64; // [sp+50h] [bp-3Ch] BYREF
  char *v65; // [sp+54h] [bp-38h] BYREF
  char *v66; // [sp+58h] [bp-34h] BYREF
  char ptr[8]; // [sp+5Ch] [bp-30h] BYREF
  int v68[2]; // [sp+64h] [bp-28h] BYREF
  char *v69; // [sp+6Ch] [bp-20h] BYREF
  _DWORD *v70; // [sp+70h] [bp-1Ch]
  int v71; // [sp+74h] [bp-18h]
  char *filename[5]; // [sp+78h] [bp-14h] BYREF

  v1 = this;
  sub_3AB8DC(filename, (char *)this + 40);
  sub_3AB500(filename, "/entities.dat", 13);
  v2 = fopen(filename[0], "rb");
  v3 = filename[0] - 12;
  if ( (int *)filename[0] - 3 != &dword_FAFC38 )
  {
    v35 = (unsigned int *)(filename[0] - 4);
    __dmb(0xFu);
    do
      v36 = __ldrex(v35);
    while ( __strex(v36 - 1, v35) );
    __dmb(0xFu);
    if ( v36 <= 0 )
      operator delete(v3);
  }
  if ( v2 )
  {
    fread(ptr, 1u, 4u, v2);
    fread(v60, 4u, 1u, v2);
    fread(&n, 4u, 1u, v2);
    RemainingSize = File::getRemainingSize(v2);
    if ( RemainingSize < (int)n || (int)n <= 0 )
    {
LABEL_12:
      fclose(v2);
      return;
    }
    v62 = (char *)sub_3AA64C(n, 0, filename);
    fread(v62, 1u, n, v2);
    filename[1] = 0;
    v5 = (char *)*((_DWORD *)v62 - 3);
    filename[3] = (char *)&v62;
    filename[0] = (char *)&off_42AA08;
    filename[2] = v5;
    NbtIo::read((NbtIo *)&v63, (IDataInput *)filename);
    v6 = v63;
    sub_3AC20C(&v69, "Entities", &v66);
    v7 = CompoundTag::contains(v6, (const void **)&v69, 9);
    v8 = v69 - 12;
    if ( v69 - 12 == (char *)&dword_FAFC38 )
      goto LABEL_6;
    v39 = (unsigned int *)(v69 - 4);
    __dmb(0xFu);
    do
      v40 = __ldrex(v39);
    while ( __strex(v40 - 1, v39) );
    __dmb(0xFu);
    if ( v40 > 0 )
    {
LABEL_6:
      if ( !v7 )
        goto LABEL_7;
    }
    else
    {
      operator delete(v8);
      if ( !v7 )
        goto LABEL_7;
    }
    v24 = v63;
    sub_3AC20C(&v69, "Entities", &v66);
    v25 = v24;
    v26 = 0;
    List = CompoundTag::getList(v25, (const void **)&v69);
    sub_3AA720(v69 - 12, v68);
    v53 = (_DWORD *)((char *)v1 + 64);
    v55 = v2;
    v56 = v1;
    while ( v26 < ListTag::size((ListTag *)List) )
    {
      v28 = ListTag::get((ListTag *)List, v26);
      v29 = v28;
      if ( v28 )
      {
        if ( (*(int (__fastcall **)(int))(*(_DWORD *)v28 + 24))(v28) == 10 )
        {
          sub_3AC20C(&v69, "Pos", &v66);
          v30 = CompoundTag::getList(v29, (const void **)&v69);
          v31 = v69 - 12;
          if ( v69 - 12 != (char *)&dword_FAFC38 )
          {
            v47 = (unsigned int *)(v69 - 4);
            __dmb(0xFu);
            do
              v48 = __ldrex(v47);
            while ( __strex(v48 - 1, v47) );
            __dmb(0xFu);
            if ( v48 <= 0 )
              operator delete(v31);
          }
          Float = (char *)ListTag::getFloat((ListTag *)v30, 0);
          v32 = (_DWORD *)ListTag::getFloat((ListTag *)v30, 1);
          v33 = ListTag::getFloat((ListTag *)v30, 2);
          v70 = v32;
          v69 = Float;
          v71 = v33;
          ChunkPos::ChunkPos(v68, (int)&v69);
          v34 = std::__detail::_Map_base<ChunkPos,std::pair<ChunkPos const,std::string>,std::allocator<std::pair<ChunkPos const,std::string>>,std::__detail::_Select1st,std::equal_to<ChunkPos>,std::hash<ChunkPos>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>::operator[](
                  v53,
                  v68);
          v69 = (char *)&off_427DF0;
          v70 = v34;
          (*(void (__fastcall **)(char **, int))(*(_DWORD *)v29 + 44))(&v66, v29);
          Tag::writeNamedTag(&v66, v29, &v69);
          sub_3AA720(v66 - 12, &v65);
        }
        else
        {
          (*(void (__fastcall **)(int))(*(_DWORD *)v29 + 24))(v29);
        }
      }
      ++v26;
    }
    v2 = v55;
    v1 = v56;
LABEL_7:
    v9 = v63;
    sub_3AC20C(&v69, "TileEntities", &v66);
    v10 = CompoundTag::contains(v9, (const void **)&v69, 9);
    v11 = v69 - 12;
    if ( v69 - 12 == (char *)&dword_FAFC38 )
      goto LABEL_8;
    v37 = (unsigned int *)(v69 - 4);
    __dmb(0xFu);
    do
      v38 = __ldrex(v37);
    while ( __strex(v38 - 1, v37) );
    __dmb(0xFu);
    if ( v38 > 0 )
    {
LABEL_8:
      if ( v10 )
        goto LABEL_14;
    }
    else
    {
      operator delete(v11);
      if ( v10 )
      {
LABEL_14:
        v13 = v63;
        sub_3AC20C(&v69, "TileEntities", &v66);
        v14 = v13;
        v15 = 0;
        v16 = CompoundTag::getList(v14, (const void **)&v69);
        sub_3AA720(v69 - 12, v68);
        while ( v15 < ListTag::size((ListTag *)v16) )
        {
          v17 = ListTag::get((ListTag *)v16, v15);
          v18 = v17;
          if ( v17 )
          {
            if ( (*(int (__fastcall **)(int))(*(_DWORD *)v17 + 24))(v17) == 10 )
            {
              sub_3AC20C(&v64, "x", v57);
              Int = (char *)CompoundTag::getInt(v18, (const void **)&v64);
              sub_3AC20C(&v65, "y", v58);
              v54 = CompoundTag::getInt(v18, (const void **)&v65);
              sub_3AC20C(&v66, "z", v59);
              v19 = CompoundTag::getInt(v18, (const void **)&v66);
              v69 = Int;
              v70 = (_DWORD *)v54;
              v71 = v19;
              ChunkPos::ChunkPos(v68, (int *)&v69);
              v20 = v66 - 12;
              if ( v66 - 12 != (char *)&dword_FAFC38 )
              {
                v49 = (unsigned int *)(v66 - 4);
                __dmb(0xFu);
                do
                  v50 = __ldrex(v49);
                while ( __strex(v50 - 1, v49) );
                __dmb(0xFu);
                if ( v50 <= 0 )
                  operator delete(v20);
              }
              v21 = v65 - 12;
              if ( v65 - 12 != (char *)&dword_FAFC38 )
              {
                v45 = (unsigned int *)(v65 - 4);
                __dmb(0xFu);
                do
                  v46 = __ldrex(v45);
                while ( __strex(v46 - 1, v45) );
                __dmb(0xFu);
                if ( v46 <= 0 )
                  operator delete(v21);
              }
              v22 = v64 - 12;
              if ( v64 - 12 != (char *)&dword_FAFC38 )
              {
                v43 = (unsigned int *)(v64 - 4);
                __dmb(0xFu);
                do
                  v44 = __ldrex(v43);
                while ( __strex(v44 - 1, v43) );
                __dmb(0xFu);
                if ( v44 <= 0 )
                  operator delete(v22);
              }
              v23 = std::__detail::_Map_base<ChunkPos,std::pair<ChunkPos const,std::string>,std::allocator<std::pair<ChunkPos const,std::string>>,std::__detail::_Select1st,std::equal_to<ChunkPos>,std::hash<ChunkPos>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>::operator[](
                      (_DWORD *)v1 + 22,
                      v68);
              v69 = (char *)&off_427DF0;
              v70 = v23;
              (*(void (__fastcall **)(char **, int))(*(_DWORD *)v18 + 44))(&v66, v18);
              Tag::writeNamedTag(&v66, v18, &v69);
              sub_3AA720(v66 - 12, &v65);
            }
            else
            {
              (*(void (__fastcall **)(int))(*(_DWORD *)v18 + 24))(v18);
            }
          }
          ++v15;
        }
      }
    }
    if ( v63 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v63 + 4))(v63);
    v63 = 0;
    v12 = v62 - 12;
    filename[0] = (char *)&off_4279D0;
    if ( v62 - 12 != (char *)&dword_FAFC38 )
    {
      v41 = (unsigned int *)(v62 - 4);
      __dmb(0xFu);
      do
        v42 = __ldrex(v41);
      while ( __strex(v42 - 1, v41) );
      __dmb(0xFu);
      if ( v42 <= 0 )
        operator delete(v12);
    }
    goto LABEL_12;
  }
}


// ===== _ZN18LegacyChunkStorageC2ESt10unique_ptrI11ChunkSourceSt14default_deleteIS1_EER12LevelStorage14StorageVersion @ 0x24550c =====
// Alternative name is '_ZN18LegacyChunkStorageC1ESt10unique_ptrI11ChunkSourceSt14default_deleteIS1_EER12LevelStorage14StorageVersion'
int __fastcall LegacyChunkStorage::LegacyChunkStorage(int a1, ChunkSource **a2, int a3, int a4)
{
  ChunkSource *v4; // r5
  int v8; // r0
  int v9; // r0
  unsigned int v10; // r0
  size_t v11; // r6
  void *v12; // r8
  size_t v13; // r6
  void *v14; // r7
  ChunkSource *v16; // [sp+4h] [bp-8h] BYREF

  v4 = *a2;
  *a2 = 0;
  v16 = v4;
  ChunkSource::ChunkSource((ChunkSource *)a1, &v16);
  if ( v16 )
    (*(void (__fastcall **)(ChunkSource *))(*(_DWORD *)v16 + 4))(v16);
  *(_BYTE *)(a1 + 20) = 0;
  *(_DWORD *)a1 = &off_4365A8;
  PerlinSimplexNoise::PerlinSimplexNoise((PerlinSimplexNoise *)(a1 + 24), (unsigned int)&stru_15CE8.st_size, 5);
  v8 = (*(int (__fastcall **)(int))(*(_DWORD *)a3 + 20))(a3);
  sub_3AB8DC(a1 + 40, v8);
  v9 = (*(int (__fastcall **)(int))(*(_DWORD *)a3 + 20))(a3);
  sub_3AB8DC(a1 + 44, v9);
  sub_3AB500(a1 + 44, "/importedchunks.dat", 19);
  *(_DWORD *)(a1 + 52) = 0;
  *(_DWORD *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 80) = 1065353216;
  *(_DWORD *)(a1 + 68) = 0;
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 76) = 0;
  *(_DWORD *)(a1 + 84) = 0;
  *(_DWORD *)(a1 + 60) = a4;
  v10 = sub_3AC360(a1 + 80, 10);
  *(_DWORD *)(a1 + 68) = v10;
  if ( v10 >= 0x40000000 )
    goto LABEL_6;
  v11 = 4 * v10;
  v12 = (void *)operator new(4 * v10);
  memset(v12, 0, v11);
  *(_DWORD *)(a1 + 64) = v12;
  *(_DWORD *)(a1 + 92) = 0;
  *(_DWORD *)(a1 + 104) = 1065353216;
  *(_DWORD *)(a1 + 96) = 0;
  *(_DWORD *)(a1 + 100) = 0;
  *(_DWORD *)(a1 + 108) = 0;
  v10 = sub_3AC360(a1 + 104, 10);
  *(_DWORD *)(a1 + 92) = v10;
  if ( v10 >= 0x40000000 )
LABEL_6:
    sub_3AC550(v10);
  v13 = 4 * v10;
  v14 = (void *)operator new(4 * v10);
  memset(v14, 0, v13);
  *(_DWORD *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 88) = v14;
  *(_DWORD *)(a1 + 116) = 0;
  LegacyChunkStorage::_loadEntities((LegacyChunkStorage *)a1);
  return a1;
}


// ===== DATA _ZTV18LegacyChunkStorage @ 0x4365a0 =====
// hex: 0000000000000000fd882100b58a21003dcf150041cf150051cf150061cf1500
// ===== DATA _ZTV18LegacyChunkStorage_ptr @ 0x482698 =====
// hex: a0654300384e4300306e4300d04a4300f04a4300904b430088674300c80bfa00
