// ===== _ZN7leveldb8SkipListIPKcNS_8MemTable13KeyComparatorEE6InsertERKS2_ @ 0x34926c =====
int __fastcall leveldb::SkipList<char const*,leveldb::MemTable::KeyComparator>::Insert(int a1, char **a2)
{
  int v2; // r3
  leveldb **v4; // r5
  int v5; // r10
  _DWORD *v6; // r6
  int v8; // r8
  leveldb **v9; // r4
  int v10; // r0
  leveldb **v11; // r4
  __int64 v12; // r2
  int v13; // r1
  __int64 v14; // r2
  int v15; // r1
  __int64 v16; // r2
  __int64 v17; // r2
  __int64 v18; // r2
  __int64 v19; // r2
  __int64 v20; // r2
  __int64 v21; // r2
  __int64 v22; // r2
  __int64 v23; // r2
  int v24; // r2
  int v25; // r6
  int v26; // r3
  int v27; // r2
  int v28; // r1
  int v29; // r3
  _DWORD *v30; // r1
  bool v31; // cc
  char **Aligned; // r0
  char *v33; // r3
  _DWORD *v34; // r8
  int v35; // r4
  char **v36; // r9
  char **v37; // r7
  int v38; // t1
  int v39; // r5
  int result; // r0
  const char *v41; // [sp+8h] [bp-3Ch]
  _DWORD v42[14]; // [sp+Ch] [bp-38h] BYREF

  v2 = *(_DWORD *)(a1 + 16);
  v4 = *(leveldb ***)(a1 + 12);
  v41 = "leveldb::SkipList<Key, Comparator>::Node* leveldb::SkipList<Key, Comparator>::Node::Next(int) [with Key = const "
        "char*; Comparator = leveldb::MemTable::KeyComparator]";
  v5 = v2 - 1;
  v42[0] = "n >= 0";
  v6 = &v42[v2 + 1];
  while ( 1 )
  {
    v8 = v5;
    if ( v5 >= 0 )
      break;
    while ( 1 )
    {
      v10 = _assert2();
      v11 = (leveldb **)v4[v8 + 1];
      MEMORY[0xFFFF0FA0](v10);
      if ( !v11 || leveldb::MemTable::KeyComparator::operator()(a1, *v11, *a2) >= 0 )
        break;
      v4 = v11;
    }
    *--v6 = v4;
LABEL_3:
    --v5;
  }
  while ( 1 )
  {
    v9 = (leveldb **)v4[v8 + 1];
    MEMORY[0xFFFF0FA0]();
    if ( !v9 || leveldb::MemTable::KeyComparator::operator()(a1, *v9, *a2) >= 0 )
      break;
    v4 = v9;
  }
  *--v6 = v4;
  if ( v5 )
    goto LABEL_3;
  if ( v9 && !leveldb::MemTable::KeyComparator::operator()(a1, (leveldb *)*a2, (char *)*v9) )
    _assert2();
  v12 = 16807LL * *(unsigned int *)(a1 + 20);
  v13 = (v12 & 0x7FFFFFFF) + (v12 >> 31);
  if ( v13 < 0 )
  {
    HIDWORD(v12) = v13 - 0x7FFFFFFF;
    *(_DWORD *)(a1 + 20) = v13 - 0x7FFFFFFF;
  }
  else
  {
    *(_DWORD *)(a1 + 20) = v13;
  }
  if ( v13 >= 0 )
    HIDWORD(v12) = v13;
  if ( (v12 & 0x300000000LL) != 0 )
  {
    v25 = 1;
  }
  else
  {
    v14 = 16807LL * HIDWORD(v12);
    v15 = (v14 & 0x7FFFFFFF) + (v14 >> 31);
    if ( v15 < 0 )
    {
      HIDWORD(v14) = v15 - 0x7FFFFFFF;
      *(_DWORD *)(a1 + 20) = v15 - 0x7FFFFFFF;
    }
    else
    {
      *(_DWORD *)(a1 + 20) = v15;
    }
    if ( v15 >= 0 )
      HIDWORD(v14) = v15;
    if ( (v14 & 0x300000000LL) != 0 )
    {
      v25 = 2;
    }
    else
    {
      v16 = 16807LL * HIDWORD(v14);
      LODWORD(v16) = (v16 & 0x7FFFFFFF) + (v16 >> 31);
      if ( (int)v16 < 0 )
      {
        HIDWORD(v16) = v16 - 0x7FFFFFFF;
        *(_DWORD *)(a1 + 20) = v16 - 0x7FFFFFFF;
      }
      else
      {
        *(_DWORD *)(a1 + 20) = v16;
      }
      if ( (int)v16 >= 0 )
        HIDWORD(v16) = v16;
      if ( (v16 & 0x300000000LL) != 0 )
      {
        v25 = 3;
      }
      else
      {
        v17 = 16807LL * HIDWORD(v16);
        LODWORD(v17) = (v17 & 0x7FFFFFFF) + (v17 >> 31);
        if ( (int)v17 < 0 )
        {
          HIDWORD(v17) = v17 - 0x7FFFFFFF;
          *(_DWORD *)(a1 + 20) = v17 - 0x7FFFFFFF;
        }
        else
        {
          *(_DWORD *)(a1 + 20) = v17;
        }
        if ( (int)v17 >= 0 )
          HIDWORD(v17) = v17;
        if ( (v17 & 0x300000000LL) != 0 )
        {
          v25 = 4;
        }
        else
        {
          v18 = 16807LL * HIDWORD(v17);
          LODWORD(v18) = (v18 & 0x7FFFFFFF) + (v18 >> 31);
          if ( (int)v18 < 0 )
          {
            HIDWORD(v18) = v18 - 0x7FFFFFFF;
            *(_DWORD *)(a1 + 20) = v18 - 0x7FFFFFFF;
          }
          else
          {
            *(_DWORD *)(a1 + 20) = v18;
          }
          if ( (int)v18 >= 0 )
            HIDWORD(v18) = v18;
          if ( (v18 & 0x300000000LL) != 0 )
          {
            v25 = 5;
          }
          else
          {
            v19 = 16807LL * HIDWORD(v18);
            LODWORD(v19) = (v19 & 0x7FFFFFFF) + (v19 >> 31);
            if ( (int)v19 < 0 )
            {
              HIDWORD(v19) = v19 - 0x7FFFFFFF;
              *(_DWORD *)(a1 + 20) = v19 - 0x7FFFFFFF;
            }
            else
            {
              *(_DWORD *)(a1 + 20) = v19;
            }
            if ( (int)v19 >= 0 )
              HIDWORD(v19) = v19;
            if ( (v19 & 0x300000000LL) != 0 )
            {
              v25 = 6;
            }
            else
            {
              v20 = 16807LL * HIDWORD(v19);
              LODWORD(v20) = (v20 & 0x7FFFFFFF) + (v20 >> 31);
              if ( (int)v20 < 0 )
              {
                HIDWORD(v20) = v20 - 0x7FFFFFFF;
                *(_DWORD *)(a1 + 20) = v20 - 0x7FFFFFFF;
              }
              else
              {
                *(_DWORD *)(a1 + 20) = v20;
              }
              if ( (int)v20 >= 0 )
                HIDWORD(v20) = v20;
              if ( (v20 & 0x300000000LL) != 0 )
              {
                v25 = 7;
              }
              else
              {
                v21 = 16807LL * HIDWORD(v20);
                LODWORD(v21) = (v21 & 0x7FFFFFFF) + (v21 >> 31);
                if ( (int)v21 < 0 )
                {
                  HIDWORD(v21) = v21 - 0x7FFFFFFF;
                  *(_DWORD *)(a1 + 20) = v21 - 0x7FFFFFFF;
                }
                else
                {
                  *(_DWORD *)(a1 + 20) = v21;
                }
                if ( (int)v21 >= 0 )
                  HIDWORD(v21) = v21;
                if ( (v21 & 0x300000000LL) != 0 )
                {
                  v25 = 8;
                }
                else
                {
                  v22 = 16807LL * HIDWORD(v21);
                  LODWORD(v22) = (v22 & 0x7FFFFFFF) + (v22 >> 31);
                  if ( (int)v22 < 0 )
                  {
                    HIDWORD(v22) = v22 - 0x7FFFFFFF;
                    *(_DWORD *)(a1 + 20) = v22 - 0x7FFFFFFF;
                  }
                  else
                  {
                    *(_DWORD *)(a1 + 20) = v22;
                  }
                  if ( (int)v22 >= 0 )
                    HIDWORD(v22) = v22;
                  if ( (v22 & 0x300000000LL) != 0 )
                  {
                    v25 = 9;
                  }
                  else
                  {
                    v23 = 16807LL * HIDWORD(v22);
                    LODWORD(v23) = (v23 & 0x7FFFFFFF) + (v23 >> 31);
                    if ( (int)v23 < 0 )
                    {
                      HIDWORD(v23) = v23 - 0x7FFFFFFF;
                      *(_DWORD *)(a1 + 20) = v23 - 0x7FFFFFFF;
                    }
                    else
                    {
                      *(_DWORD *)(a1 + 20) = v23;
                    }
                    if ( (int)v23 >= 0 )
                      HIDWORD(v23) = v23;
                    if ( (v23 & 0x300000000LL) != 0 )
                    {
                      v25 = 10;
                    }
                    else
                    {
                      v24 = ((16807 * HIDWORD(v23)) & 0x7FFFFFFF) + ((16807LL * HIDWORD(v23)) >> 31);
                      if ( v24 < 0 )
                        v24 -= 0x7FFFFFFF;
                      *(_DWORD *)(a1 + 20) = v24;
                      if ( (v24 & 3) != 0 )
                        v25 = 11;
                      else
                        v25 = 12;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  v26 = *(_DWORD *)(a1 + 16);
  if ( v26 < v25 )
  {
    v27 = *(_DWORD *)(a1 + 12);
    v42[v26 + 1] = v27;
    if ( v25 > v26 + 1 )
    {
      v42[v26 + 2] = v27;
      if ( v25 > v26 + 2 )
      {
        v42[v26 + 3] = v27;
        if ( v25 > v26 + 3 )
        {
          v42[v26 + 4] = v27;
          if ( v25 > v26 + 4 )
          {
            v42[v26 + 5] = v27;
            if ( v25 > v26 + 5 )
            {
              v42[v26 + 6] = v27;
              if ( v25 > v26 + 6 )
              {
                v42[v26 + 7] = v27;
                if ( v25 > v26 + 7 )
                {
                  v42[v26 + 8] = v27;
                  if ( v25 > v26 + 8 )
                  {
                    v42[v26 + 9] = v27;
                    if ( v25 > v26 + 9 )
                    {
                      v28 = v26 + 10;
                      v42[v26 + 10] = v27;
                      if ( v25 > v26 + 10 )
                      {
                        v29 = v26 + 11;
                        v30 = &v42[v28 + 13];
                        v31 = v25 <= v29;
                        if ( v25 > v29 )
                          v29 = (int)&v42[v29 + 13];
                        *(v30 - 12) = v27;
                        if ( !v31 )
                          *(_DWORD *)(v29 - 48) = v27;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(_DWORD *)(a1 + 16) = v25;
  }
  Aligned = (char **)leveldb::Arena::AllocateAligned(*(leveldb::Arena **)(a1 + 8), 4 * v25 + 4);
  v34 = v42;
  v35 = 0;
  v36 = Aligned;
  if ( Aligned )
    v33 = *a2;
  v37 = Aligned;
  if ( Aligned )
    *Aligned = v33;
  do
  {
    v38 = v34[1];
    ++v34;
    v39 = v38 + 4 * v35++;
    v37[1] = *(char **)(v39 + 4);
    ++v37;
    result = MEMORY[0xFFFF0FA0]();
    *(_DWORD *)(v39 + 4) = v36;
  }
  while ( v35 < v25 );
  return result;
}


// ===== _ZN7leveldb8MemTable3AddEyNS_9ValueTypeERKNS_5SliceES4_ @ 0x349774 =====
// local variable allocation has failed, the output may be wrong!
int __fastcall leveldb::MemTable::Add(int a1, int a2, unsigned int a3, int a4, int a5, int a6, unsigned __int64 a7)
{
  size_t v10; // r7
  leveldb *v11; // r4
  int v12; // r6
  unsigned __int64 v13; // r2
  unsigned int v14; // r2
  _BYTE *v15; // r6
  unsigned int v16; // r3
  leveldb *Fallback; // r10
  leveldb *v18; // r12
  void *v19; // r0
  char *v20; // r0
  unsigned __int64 v21; // r2
  char *v22; // r7
  unsigned int v23; // r2
  void *v24; // r0
  leveldb *v26; // [sp+4h] [bp-8h] BYREF

  v10 = *(_DWORD *)(a6 + 4);
  v11 = *(leveldb **)(a7 + 4);
  v12 = leveldb::VarintLength((leveldb *)(v10 + 8), *(unsigned __int64 *)((char *)&a7 - 4));
  v15 = (char *)v11 + v10 + v12 + leveldb::VarintLength(v11, v13) + 8;
  if ( v15 )
  {
    v16 = *(_DWORD *)(a1 + 16);
    if ( (unsigned int)v15 > v16 )
    {
      Fallback = (leveldb *)leveldb::Arena::AllocateFallback((leveldb::Arena *)(a1 + 12), (unsigned int)v15);
      goto LABEL_6;
    }
  }
  else
  {
    _assert2();
    v16 = *(_DWORD *)(a1 + 16);
  }
  v18 = *(leveldb **)(a1 + 12);
  *(_DWORD *)(a1 + 16) = v16 - (_DWORD)v15;
  *(_DWORD *)(a1 + 12) = &v15[(_DWORD)v18];
  Fallback = v18;
LABEL_6:
  v19 = (void *)leveldb::EncodeVarint32(Fallback, (char *)(v10 + 8), v14);
  v20 = (char *)memcpy(v19, *(const void **)a6, v10);
  LODWORD(v21) = (a3 << 8) | a5;
  HIDWORD(v21) = (a4 << 8) | HIBYTE(a3) | (a5 >> 31);
  v22 = &v20[v10];
  leveldb::EncodeFixed64((leveldb *)v22, (char *)a5, v21);
  v24 = (void *)leveldb::EncodeVarint32((leveldb *)(v22 + 8), (char *)v11, v23);
  if ( (_BYTE *)((leveldb *)((char *)v11 + (_DWORD)memcpy(v24, *(const void **)a7, (size_t)v11)) - Fallback) != v15 )
    _assert2();
  v26 = Fallback;
  return leveldb::SkipList<char const*,leveldb::MemTable::KeyComparator>::Insert(a1 + 36, (char **)&v26);
}


// ===== _ZN7leveldb16MemTableIterator4PrevEv @ 0x349a0c =====
leveldb **__fastcall leveldb::MemTableIterator::Prev(leveldb::MemTableIterator *this)
{
  char **v1; // r1
  leveldb **result; // r0
  leveldb **v4; // r3

  v1 = (char **)*((_DWORD *)this + 6);
  if ( !v1 )
  {
    _assert2();
    v1 = (char **)*((_DWORD *)this + 6);
  }
  result = leveldb::SkipList<char const*,leveldb::MemTable::KeyComparator>::FindLessThan(*((_DWORD *)this + 5), v1);
  v4 = *(leveldb ***)(*((_DWORD *)this + 5) + 12);
  *((_DWORD *)this + 6) = result;
  if ( result == v4 )
    *((_DWORD *)this + 6) = 0;
  return result;
}


// ===== _ZN7leveldb8RepairDBERKSsRKNS_7OptionsE @ 0x349da8 =====
leveldb::Status **__fastcall leveldb::RepairDB(leveldb::Status **a1, int a2, int *a3)
{
  int v5; // lr
  leveldb::Status **v6; // r9
  int v7; // r2
  char *v8; // r10
  leveldb::TableCache *v9; // r5
  int v10; // r12
  const char *v11; // r1
  unsigned int v12; // r7
  leveldb::Status *v13; // r0
  __int64 v14; // r4
  int v15; // r3
  int v16; // t1
  void *v17; // r0
  void *v18; // r0
  leveldb::TableCache *v19; // r4
  leveldb::TableBuilder *v20; // r7
  leveldb::TableBuilder *v21; // r4
  int v22; // r3
  void *v23; // r0
  int v24; // r3
  void *v25; // r0
  void *v26; // r0
  int *v27; // r4
  int *v28; // r5
  int v29; // r3
  int v30; // t1
  void *v31; // r0
  void *v32; // r0
  _DWORD *v33; // r7
  _DWORD *v34; // r4
  int v35; // r3
  void *v36; // r0
  int v37; // r3
  void *v38; // r0
  void *v39; // r0
  _DWORD *v40; // r6
  _DWORD *v41; // r4
  int v42; // r3
  void *v43; // r0
  void *v44; // r0
  void *v45; // r0
  char *v46; // r0
  int v48; // r0
  leveldb::Status *v49; // r0
  int v50; // r3
  __int64 v51; // r0
  _BYTE *v52; // r2
  _QWORD *v53; // r3
  unsigned int v54; // r7
  void *v55; // r0
  leveldb *v56; // r6
  __int64 v57; // r4
  void *v58; // r0
  char *v59; // r5
  char *v60; // r0
  char *v61; // r4
  char *v62; // r4
  size_t v63; // r0
  char *v64; // r4
  leveldb *v65; // r5
  void *v66; // r0
  void *v67; // r0
  char *v68; // r0
  char *v69; // r0
  leveldb::Status *v70; // r6
  leveldb::MemTable *v71; // r5
  leveldb::MemTable *v72; // r3
  unsigned int v73; // r5
  leveldb::MemTable *v74; // r7
  leveldb *v75; // r4
  __int64 v76; // kr08_8
  char *v77; // r0
  const char *v78; // r1
  void *v79; // r3
  void *v80; // r0
  leveldb *v81; // r4
  void *v82; // r0
  leveldb::MemTable *v83; // r3
  leveldb::MemTable *v84; // r5
  leveldb::Iterator *v85; // r4
  const char *v86; // r1
  leveldb::Status *v87; // r0
  int v88; // r3
  __int64 v89; // kr20_8
  leveldb *v90; // r6
  char *v91; // r0
  int *v92; // r0
  int *v93; // r0
  char *v94; // r0
  _QWORD *v95; // r3
  leveldb::Status **v96; // r11
  void *v97; // r0
  void *v98; // r6
  char *v99; // r0
  char *v100; // r7
  char **v101; // r6
  leveldb::WritableFile *v102; // r7
  size_t v103; // r0
  void *v104; // r0
  char *v105; // r0
  char *v106; // r0
  char *v107; // r0
  leveldb::WritableFile *v108; // r5
  char *v109; // r0
  char *v110; // r4
  leveldb::WritableFile *v111; // r4
  size_t v112; // r0
  leveldb::WritableFile *v113; // r4
  leveldb *v114; // r5
  void *v115; // r0
  char *v116; // r0
  char *v117; // r0
  char *v118; // r0
  __int64 v119; // r4
  leveldb *v120; // r6
  void *v121; // r0
  char *v122; // r0
  int *v123; // r0
  int *v124; // r0
  __int64 v125; // r4
  int v126; // r6
  int v127; // r7
  _DWORD *v128; // r0
  int v129; // r3
  _DWORD *v130; // r5
  _DWORD *v131; // r11
  leveldb *v132; // r10
  __int64 v133; // r4
  void *v134; // r0
  _DWORD *v135; // r5
  int v136; // r3
  _DWORD *v137; // r1
  const char *v138; // r1
  void *v139; // r3
  void *v140; // r0
  __int64 v141; // r4
  leveldb *v142; // r7
  void *v143; // r0
  void *v144; // r0
  __int64 v145; // r2
  char *v146; // r0
  void *v147; // r0
  void *v148; // r0
  char *v149; // r0
  int *v150; // r0
  unsigned int *v151; // r3
  int v152; // r2
  const char *v153; // r1
  char *v154; // r0
  leveldb::Status *v155; // r0
  leveldb::Status *v156; // r0
  leveldb::Status *v157; // r1
  leveldb::Status *v158; // r7
  _QWORD *v159; // r12
  __int64 v160; // r4
  int v161; // lr
  __int64 v162; // r2
  __int64 *v163; // r5
  char *v164; // r1
  __int64 v165; // kr18_8
  __int64 v166; // r6
  _QWORD *v167; // r0
  unsigned __int64 v168; // r4
  int v169; // r12
  int i; // r1
  unsigned __int64 v171; // r2
  const char *v172; // r6
  size_t v173; // r0
  void *v174; // r0
  char *v175; // r7
  int v176; // r12
  unsigned int v177; // r11
  char *v178; // r9
  int v179; // r1
  __int64 v180; // r2
  __int64 v181; // r6
  _DWORD *v182; // r3
  int v183; // r12
  char *v184; // r2
  int v185; // r0
  int v186; // r1
  int v187; // r0
  __int64 v188; // r6
  __int64 v189; // r0
  char *v190; // r0
  void *v191; // r0
  int *v192; // r0
  int *v193; // r0
  const char *v194; // r1
  leveldb::Status *v195; // r12
  leveldb::Status *v196; // r0
  char *v197; // r0
  int v198; // r1
  void *v199; // r0
  char *v200; // r3
  int v201; // r5
  int v202; // r8
  void *v203; // r4
  unsigned int *v204; // r3
  int v205; // r2
  unsigned int v206; // r5
  char **v207; // r0
  char *v208; // r0
  char *v209; // r3
  char *v210; // r4
  char *v211; // r4
  size_t v212; // r0
  char *v213; // r4
  void *v214; // r0
  void *v215; // r0
  char *v216; // r0
  char *v217; // r0
  char *v218; // r0
  int v219; // r4
  void (__fastcall *v220)(__int64 *, int, void **, __int64 *); // r5
  const char *v221; // r1
  leveldb::Status *v222; // r6
  leveldb::Status *v223; // r0
  void *v224; // r0
  unsigned int *v225; // r3
  int v226; // r2
  unsigned int *v227; // r3
  int v228; // r2
  unsigned int *v229; // r3
  int v230; // r2
  unsigned int *v231; // r3
  int v232; // r2
  unsigned int *v233; // r3
  int v234; // r2
  unsigned int *v235; // r3
  int v236; // r2
  unsigned int *v237; // r3
  int v238; // r2
  const char *v239; // r1
  void *v240; // r3
  char *v241; // r0
  char *v242; // r2
  __int64 v243; // r0
  unsigned int v244; // r8
  _DWORD *v245; // r0
  char *v246; // r4
  leveldb::TableBuilder *v247; // r7
  _DWORD *v248; // r6
  int v249; // r2
  _DWORD *v250; // r5
  __int64 v251; // r0
  int v252; // lr
  __int64 v253; // r2
  char *v254; // lr
  char *v255; // r1
  char *v256; // r2
  _DWORD *v257; // r3
  leveldb::TableBuilder *v258; // r12
  int v259; // r0
  leveldb::TableBuilder *v260; // r5
  int v261; // r3
  void *v262; // r0
  int v263; // r3
  void *v264; // r0
  void *v265; // r0
  unsigned int *v266; // r3
  int v267; // r1
  unsigned int *v268; // r3
  int v269; // r1
  unsigned int *v270; // r3
  int v271; // r2
  unsigned int *v272; // r3
  int v273; // r2
  unsigned int *v274; // r3
  int v275; // r2
  unsigned int *v276; // r3
  int v277; // r2
  unsigned int *v278; // r3
  int v279; // r2
  unsigned int *v280; // r3
  int v281; // r2
  unsigned int *v282; // r3
  int v283; // r2
  unsigned int *v284; // r3
  int v285; // r2
  unsigned int *v286; // r3
  int v287; // r2
  unsigned int *v288; // r3
  int v289; // r2
  unsigned int *v290; // r3
  int v291; // r2
  unsigned int *v292; // r3
  int v293; // r2
  unsigned int *v294; // r3
  int v295; // r2
  unsigned int *v296; // r3
  int v297; // r2
  unsigned int *v298; // r3
  int v299; // r2
  unsigned int *v300; // r3
  int v301; // r2
  unsigned int *v302; // r3
  int v303; // r2
  unsigned int *v304; // r2
  int v305; // r3
  unsigned int *v306; // r3
  int v307; // r2
  unsigned int *v308; // r3
  int v309; // r2
  unsigned int *v310; // r3
  int v311; // r2
  unsigned int *v312; // r3
  int v313; // r2
  unsigned int *v314; // r3
  int v315; // r2
  unsigned int *v316; // r3
  int v317; // r2
  unsigned int *v318; // r3
  int v319; // r2
  unsigned int *v320; // r3
  int v321; // r2
  unsigned int *v322; // r3
  int v323; // r2
  unsigned int *v324; // r3
  int v325; // r2
  unsigned int *v326; // r3
  int v327; // r2
  unsigned int *v328; // r3
  int v329; // r2
  unsigned int *v330; // r3
  int v331; // r2
  unsigned int *v332; // r3
  int v333; // r2
  unsigned int *v334; // r3
  int v335; // r2
  unsigned int *v336; // r3
  int v337; // r2
  unsigned int *v338; // r3
  int v339; // r2
  unsigned int *v340; // r3
  int v341; // r2
  unsigned int *v342; // r3
  int v343; // r2
  unsigned int *v344; // r3
  int v345; // r2
  unsigned int *v346; // r3
  int v347; // r2
  unsigned int *v348; // r3
  int v349; // r2
  unsigned int *v350; // r3
  int v351; // r2
  unsigned int *v352; // r3
  int v353; // r2
  unsigned int *v354; // r3
  unsigned int *v355; // r3
  int v356; // r2
  unsigned int *v357; // r3
  int v358; // r2
  unsigned int *v359; // r3
  int v360; // r2
  unsigned int *v361; // r3
  int v362; // r2
  int src_4; // [sp+4h] [bp-658h]
  int v364; // [sp+20h] [bp-63Ch]
  char *v365; // [sp+24h] [bp-638h]
  char *v366; // [sp+24h] [bp-638h]
  unsigned int v367; // [sp+28h] [bp-634h]
  int v368; // [sp+28h] [bp-634h]
  int v369; // [sp+28h] [bp-634h]
  int v370; // [sp+28h] [bp-634h]
  int v371; // [sp+28h] [bp-634h]
  int v372; // [sp+28h] [bp-634h]
  leveldb *v373; // [sp+2Ch] [bp-630h]
  char *v374; // [sp+2Ch] [bp-630h]
  leveldb *v375; // [sp+2Ch] [bp-630h]
  leveldb::WriteBatchInternal *v376; // [sp+54h] [bp-608h]
  leveldb::TableBuilder *v378; // [sp+5Ch] [bp-600h]
  leveldb::TableBuilder *v379; // [sp+5Ch] [bp-600h]
  __int64 v380; // [sp+60h] [bp-5FCh]
  unsigned __int64 v381; // [sp+68h] [bp-5F4h]
  leveldb::Status *v382; // [sp+68h] [bp-5F4h]
  leveldb::Logger *v383; // [sp+7Ch] [bp-5E0h]
  leveldb::WritableFile *v384; // [sp+88h] [bp-5D4h]
  char *v385; // [sp+88h] [bp-5D4h]
  leveldb::Status *v386; // [sp+94h] [bp-5C8h]
  char *v387; // [sp+9Ch] [bp-5C0h]
  leveldb::Status **v388; // [sp+A0h] [bp-5BCh]
  leveldb::Logger *v389; // [sp+B0h] [bp-5ACh]
  int v390; // [sp+B8h] [bp-5A4h]
  char *s; // [sp+D0h] [bp-58Ch] BYREF
  void *v392; // [sp+D4h] [bp-588h] BYREF
  int v393; // [sp+D8h] [bp-584h] BYREF
  leveldb::SequentialFile *v394; // [sp+DCh] [bp-580h] BYREF
  leveldb::Status *v395; // [sp+E0h] [bp-57Ch] BYREF
  void *v396; // [sp+E4h] [bp-578h] BYREF
  leveldb::WritableFile *v397; // [sp+E8h] [bp-574h] BYREF
  leveldb::WritableFile *v398; // [sp+ECh] [bp-570h] BYREF
  char *v399; // [sp+F0h] [bp-56Ch] BYREF
  unsigned int v400; // [sp+F4h] [bp-568h]
  leveldb::Status *v401[2]; // [sp+F8h] [bp-564h] BYREF
  unsigned __int64 v402; // [sp+100h] [bp-55Ch] BYREF
  leveldb *v403; // [sp+108h] [bp-554h]
  __int64 v404; // [sp+110h] [bp-54Ch]
  __int64 v405; // [sp+118h] [bp-544h] BYREF
  unsigned __int64 v406; // [sp+120h] [bp-53Ch] BYREF
  __int64 v407; // [sp+128h] [bp-534h] BYREF
  int *v408; // [sp+130h] [bp-52Ch] BYREF
  int *v409; // [sp+134h] [bp-528h] BYREF
  unsigned __int64 v410; // [sp+138h] [bp-524h]
  __int64 v411; // [sp+140h] [bp-51Ch] BYREF
  __int64 v412; // [sp+148h] [bp-514h]
  __int64 v413; // [sp+150h] [bp-50Ch]
  __int64 v414; // [sp+158h] [bp-504h] BYREF
  _QWORD v415[3]; // [sp+160h] [bp-4FCh] BYREF
  char *v416; // [sp+178h] [bp-4E4h] BYREF
  int *v417; // [sp+17Ch] [bp-4E0h] BYREF
  void (**v418)(leveldb::InternalKeyComparator *__hidden); // [sp+180h] [bp-4DCh] BYREF
  int v419; // [sp+184h] [bp-4D8h]
  _DWORD v420[2]; // [sp+188h] [bp-4D4h] BYREF
  int v421; // [sp+190h] [bp-4CCh] BYREF
  char v422; // [sp+196h] [bp-4C6h]
  leveldb *v423; // [sp+19Ch] [bp-4C0h] BYREF
  int v424; // [sp+1A8h] [bp-4B4h]
  bool v425; // [sp+5B8h] [bp-A4h]
  bool v426; // [sp+5B9h] [bp-A3h]
  leveldb::TableCache *v427; // [sp+5BCh] [bp-A0h]
  _DWORD v428[2]; // [sp+5C0h] [bp-9Ch] BYREF
  __int64 v429; // [sp+5C8h] [bp-94h]
  unsigned __int64 v430; // [sp+5D8h] [bp-84h]
  unsigned __int64 v431; // [sp+5E0h] [bp-7Ch]
  char v432; // [sp+5E8h] [bp-74h]
  char v433; // [sp+5E9h] [bp-73h]
  char v434; // [sp+5EBh] [bp-71h]
  char v435; // [sp+5ECh] [bp-70h]
  void *v436; // [sp+5F0h] [bp-6Ch]
  _DWORD *v437; // [sp+5F4h] [bp-68h]
  int v438; // [sp+5F8h] [bp-64h]
  int v439; // [sp+5FCh] [bp-60h] BYREF
  int v440; // [sp+600h] [bp-5Ch] BYREF
  _DWORD *v441; // [sp+604h] [bp-58h]
  int *v442; // [sp+608h] [bp-54h]
  int *v443; // [sp+60Ch] [bp-50h]
  int v444; // [sp+610h] [bp-4Ch]
  void *v445; // [sp+614h] [bp-48h] BYREF
  _DWORD *v446; // [sp+618h] [bp-44h]
  _DWORD *v447; // [sp+61Ch] [bp-40h]
  void *v448; // [sp+620h] [bp-3Ch] BYREF
  _BYTE *v449; // [sp+624h] [bp-38h]
  _BYTE *v450; // [sp+628h] [bp-34h]
  void *v451; // [sp+62Ch] [bp-30h] BYREF
  char *v452; // [sp+630h] [bp-2Ch]
  char *v453; // [sp+634h] [bp-28h]
  void *v454; // [sp+638h] [bp-24h] BYREF
  __int64 *v455; // [sp+63Ch] [bp-20h]
  __int64 *v456; // [sp+640h] [bp-1Ch]
  void *v457; // [sp+644h] [bp-18h] BYREF
  leveldb::TableBuilder *v458; // [sp+648h] [bp-14h]
  leveldb::TableBuilder *v459; // [sp+64Ch] [bp-10h]
  unsigned __int64 v460; // [sp+650h] [bp-Ch]

  sub_3AB8DC(&v416, a2);
  v417 = (int *)a3[2];
  v5 = a3[265];
  v419 = *a3;
  v418 = off_47F170;
  v6 = v401;
  v420[1] = v5;
  v420[0] = off_47F190;
  leveldb::SanitizeOptions(&v421, a2, (int)&v418, (int)v420, a3);
  v7 = a3[6];
  v425 = v423 != (leveldb *)a3[3];
  v426 = v424 != v7;
  v8 = (char *)&dword_FAFC38;
  v436 = 0;
  v437 = 0;
  v428[0] = &dword_FAFC44;
  v438 = 0;
  v442 = &v440;
  v443 = &v440;
  v440 = 0;
  v441 = 0;
  v444 = 0;
  v445 = 0;
  v446 = 0;
  v447 = 0;
  leveldb::VersionEdit::Clear((leveldb::VersionEdit *)v428);
  v448 = 0;
  v460 = 1;
  v449 = 0;
  v450 = 0;
  v451 = 0;
  v452 = 0;
  v453 = 0;
  v454 = 0;
  v455 = 0;
  v456 = 0;
  v457 = 0;
  v458 = 0;
  v459 = 0;
  v9 = (leveldb::TableCache *)operator new(0x10u);
  leveldb::TableCache::TableCache(v9, &v416, &v421, 10);
  v411 = 0;
  LODWORD(v412) = 0;
  v10 = *v417;
  v427 = v9;
  (*(void (__fastcall **)(leveldb::Status **, int *, char **, __int64 *))(v10 + 24))(v401, v417, &v416, &v411);
  v12 = (unsigned int)v401[0];
  if ( v401[0] )
  {
    v13 = (leveldb::Status *)leveldb::Status::CopyState(v401[0], v11);
    v12 = (unsigned int)v401[0];
    *a1 = v13;
    goto LABEL_3;
  }
  v48 = v411;
  if ( (_DWORD)v411 == HIDWORD(v411) )
  {
    v405 = __PAIR64__(*((_DWORD *)v416 - 3), (unsigned int)v416);
    LODWORD(v402) = "repair found no files";
    HIDWORD(v402) = 21;
    leveldb::Status::Status(a1, 5, &v405, &v402);
    v12 = (unsigned int)v401[0];
    goto LABEL_3;
  }
  if ( !((unsigned int)(HIDWORD(v411) - v411) >> 2) )
  {
    v49 = v401[0];
    goto LABEL_75;
  }
  while ( 1 )
  {
    if ( !leveldb::ParseFileName((void **)(v48 + 4 * v12), &v405, &v402) )
      goto LABEL_61;
    if ( (_DWORD)v402 == 3 )
    {
      v50 = v411;
      HIDWORD(v51) = v411 + 4 * v12;
      if ( v449 == v450 )
      {
        std::vector<std::string>::_M_emplace_back_aux<std::string const&>((char **)&v448, SHIDWORD(v51));
        v50 = v411;
      }
      else
      {
        if ( v449 )
        {
          sub_3AB8DC(v449, HIDWORD(v51));
          v52 = v449;
          v50 = v411;
        }
        else
        {
          v52 = 0;
        }
        v449 = v52 + 4;
      }
    }
    else
    {
      v51 = v405 + 1;
      if ( v405 + 1 > v460 )
        v460 = v405 + 1;
      if ( (_DWORD)v402 )
      {
        if ( (_DWORD)v402 != 2 )
          goto LABEL_61;
        if ( v452 == v453 )
        {
          std::vector<unsigned long long>::_M_emplace_back_aux<unsigned long long const&>((const void **)&v451, &v405);
LABEL_61:
          v50 = v411;
          goto LABEL_62;
        }
        HIDWORD(v51) = v452 + 8;
        if ( v452 )
          *(_QWORD *)v452 = v405;
        v452 = (char *)HIDWORD(v51);
        v50 = v411;
      }
      else if ( v455 == v456 )
      {
        std::vector<unsigned long long>::_M_emplace_back_aux<unsigned long long const&>((const void **)&v454, &v405);
        v50 = v411;
      }
      else
      {
        HIDWORD(v51) = v455 + 1;
        if ( v455 )
          *v455 = v405;
        v455 = (__int64 *)HIDWORD(v51);
        v50 = v411;
      }
    }
LABEL_62:
    if ( ++v12 >= (HIDWORD(v411) - v50) >> 2 )
      break;
    v48 = v50;
  }
  v12 = (unsigned int)v401[0];
  v6 = v401;
  v49 = v401[0];
  if ( v401[0] )
  {
    v49 = (leveldb::Status *)leveldb::Status::CopyState(v401[0], (const char *)HIDWORD(v51));
    v12 = (unsigned int)v401[0];
  }
LABEL_75:
  *a1 = v49;
LABEL_3:
  if ( v12 )
    operator delete[]((void *)v12);
  v14 = v411;
  if ( (_DWORD)v411 == HIDWORD(v411) )
  {
    v18 = (void *)v411;
  }
  else
  {
    do
    {
      v16 = *(_DWORD *)v14;
      LODWORD(v14) = v14 + 4;
      v15 = v16;
      v17 = (void *)(v16 - 12);
      if ( (int *)(v16 - 12) != &dword_FAFC38 )
      {
        v229 = (unsigned int *)(v15 - 4);
        __dmb(0xFu);
        do
          v230 = __ldrex(v229);
        while ( __strex(v230 - 1, v229) );
        __dmb(0xFu);
        if ( v230 <= 0 )
          operator delete(v17);
      }
    }
    while ( HIDWORD(v14) != (_DWORD)v14 );
    v18 = (void *)v411;
  }
  if ( v18 )
    operator delete(v18);
  v386 = *a1;
  if ( !*a1 )
  {
    v53 = v454;
    if ( (unsigned int)((char *)v455 - (_BYTE *)v454) >> 3 )
    {
      v54 = 0;
      do
      {
        v364 = 8 * v54;
        leveldb::LogFileName((int)&s, (int)&v416, v53[v54]);
        v380 = *((_QWORD *)v454 + v54);
        leveldb::LogFileName((int)&v393, (int)&v416, v380);
        (*(void (__fastcall **)(void **, int *, int *, leveldb::SequentialFile **))(*v417 + 8))(
          &v392,
          v417,
          &v393,
          &v394);
        v70 = (leveldb::Status *)v392;
        if ( !v392 )
        {
          LODWORD(v402) = off_426E98;
          v404 = v380;
          v390 = 0;
          HIDWORD(v402) = v417;
          v403 = v423;
          leveldb::log::Reader::Reader(
            (leveldb::log::Reader *)&v411,
            v394,
            (leveldb::log::Reader::Reporter *)&v402,
            0,
            0);
          v399 = byte_3DA938;
          v395 = (leveldb::Status *)&dword_FAFC44;
          v400 = 0;
          leveldb::WriteBatch::WriteBatch((leveldb::WriteBatch *)&v396);
          v71 = (leveldb::MemTable *)operator new(0x3Cu);
          leveldb::MemTable::MemTable(v71, (const leveldb::InternalKeyComparator *)&v418);
          ++*((_DWORD *)v71 + 2);
          v72 = v71;
          v73 = v54;
          v74 = v72;
          while ( leveldb::log::Reader::ReadRecord((int)&v411, &v399, &v395) )
          {
            if ( v400 > 0xB )
            {
              leveldb::WriteBatchInternal::SetContents(&v396, &v399);
              leveldb::WriteBatchInternal::InsertInto(
                (leveldb::WriteBatchInternal *)&v405,
                (const leveldb::WriteBatch *)&v396,
                v74);
              v79 = (void *)v405;
              if ( v392 == (void *)v405 )
              {
                v80 = (void *)v405;
              }
              else
              {
                if ( v392 )
                  operator delete[](v392);
                v80 = (void *)v405;
                if ( (_DWORD)v405 )
                {
                  v80 = (void *)leveldb::Status::CopyState((leveldb::Status *)v405, v78);
                  v79 = (void *)v405;
                }
                else
                {
                  v79 = 0;
                }
                v392 = v80;
              }
              if ( v79 )
              {
                operator delete[](v79);
                v80 = v392;
              }
              if ( v80 )
              {
                v81 = v423;
                leveldb::Status::ToString((leveldb::Status *)&v405);
                leveldb::Log(
                  v81,
                  (leveldb::Logger *)"Log #%llu: ignoring %s",
                  (const char *)v380,
                  HIDWORD(v380),
                  (_DWORD)v405);
                v82 = (void *)(v405 - 12);
                if ( (int *)(v405 - 12) != &dword_FAFC38 )
                {
                  v350 = (unsigned int *)(v405 - 4);
                  __dmb(0xFu);
                  do
                    v351 = __ldrex(v350);
                  while ( __strex(v351 - 1, v350) );
                  __dmb(0xFu);
                  if ( v351 <= 0 )
                    operator delete(v82);
                }
                if ( v392 )
                {
                  operator delete[](v392);
                  v392 = 0;
                }
              }
              else
              {
                v390 += leveldb::WriteBatchInternal::Count(
                          (leveldb::WriteBatchInternal *)&v396,
                          (const leveldb::WriteBatch *)v78);
              }
            }
            else
            {
              LODWORD(v405) = "log record too small";
              v367 = v400;
              HIDWORD(v405) = 20;
              v401[0] = (leveldb::Status *)byte_3DA938;
              v401[1] = 0;
              leveldb::Status::Status(&v397, 2, &v405, v401);
              v75 = v403;
              v76 = v404;
              leveldb::Status::ToString((leveldb::Status *)&v398);
              leveldb::Log(
                v75,
                (leveldb::Logger *)"Log #%llu: dropping %d bytes; %s",
                (const char *)v76,
                HIDWORD(v76),
                v367,
                v398);
              v77 = (char *)v398 - 12;
              if ( (int *)((char *)v398 - 12) != &dword_FAFC38 )
              {
                v276 = (unsigned int *)((char *)v398 - 4);
                __dmb(0xFu);
                do
                  v277 = __ldrex(v276);
                while ( __strex(v277 - 1, v276) );
                __dmb(0xFu);
                if ( v277 <= 0 )
                  operator delete(v77);
              }
              if ( v397 )
                operator delete[](v397);
            }
          }
          v83 = v74;
          v54 = v73;
          v84 = v83;
          if ( v394 )
            (*(void (__fastcall **)(leveldb::SequentialFile *))(*(_DWORD *)v394 + 4))(v394);
          v407 = 0;
          v408 = &dword_FAFC44;
          v409 = &dword_FAFC44;
          v405 = 0x4000000000000000LL;
          v406 = v460++;
          v85 = leveldb::MemTable::NewIterator(v84);
          leveldb::BuildTable(v401, &v416, v417, &v421, v427, v85, &v405);
          if ( v392 == v401[0] )
          {
            v70 = (leveldb::Status *)v392;
          }
          else
          {
            if ( v392 )
              operator delete[](v392);
            v87 = v401[0];
            if ( v401[0] )
            {
              v87 = (leveldb::Status *)leveldb::Status::CopyState(v401[0], v86);
              v70 = v401[0];
            }
            v392 = v87;
          }
          if ( v70 )
            operator delete[](v70);
          if ( v85 )
            (*(void (__fastcall **)(leveldb::Iterator *))(*(_DWORD *)v85 + 4))(v85);
          v88 = *((_DWORD *)v84 + 2) - 1;
          *((_DWORD *)v84 + 2) = v88;
          if ( v88 < 0 )
          {
            _assert2();
            v88 = *((_DWORD *)v84 + 2);
          }
          if ( v88 <= 0 )
          {
            leveldb::MemTable::~MemTable(v84);
            operator delete(v84);
          }
          if ( v392 || !v407 )
          {
            v89 = v406;
          }
          else
          {
            v200 = v452;
            if ( v452 == v453 )
            {
              std::vector<unsigned long long>::_M_emplace_back_aux<unsigned long long const&>(
                (const void **)&v451,
                (__int64 *)&v406);
              v89 = v406;
            }
            else
            {
              v89 = v406;
              if ( v452 )
              {
                *(_DWORD *)v452 = v406;
                *((_DWORD *)v200 + 1) = HIDWORD(v89);
                v89 = v406;
              }
              v452 = v200 + 8;
            }
          }
          v90 = v423;
          leveldb::Status::ToString((leveldb::Status *)v401);
          leveldb::Log(
            v90,
            (leveldb::Logger *)"Log #%llu: %d ops saved to Table #%llu %s",
            (const char *)v380,
            HIDWORD(v380),
            v390,
            src_4,
            v89,
            v401[0]);
          v91 = (char *)v401[0] - 12;
          if ( (int *)v401[0] - 3 != &dword_FAFC38 )
          {
            v270 = (unsigned int *)((char *)v401[0] - 4);
            __dmb(0xFu);
            do
              v271 = __ldrex(v270);
            while ( __strex(v271 - 1, v270) );
            __dmb(0xFu);
            if ( v271 <= 0 )
              operator delete(v91);
          }
          v92 = v409 - 3;
          if ( v409 - 3 != &dword_FAFC38 )
          {
            v346 = (unsigned int *)(v409 - 1);
            __dmb(0xFu);
            do
              v347 = __ldrex(v346);
            while ( __strex(v347 - 1, v346) );
            __dmb(0xFu);
            if ( v347 <= 0 )
              operator delete(v92);
          }
          v93 = v408 - 3;
          if ( v408 - 3 != &dword_FAFC38 )
          {
            v344 = (unsigned int *)(v408 - 1);
            __dmb(0xFu);
            do
              v345 = __ldrex(v344);
            while ( __strex(v345 - 1, v344) );
            __dmb(0xFu);
            if ( v345 <= 0 )
              operator delete(v93);
          }
          leveldb::WriteBatch::~WriteBatch((leveldb::WriteBatch *)&v396);
          v94 = (char *)v395 - 12;
          if ( (int *)((char *)v395 - 12) != &dword_FAFC38 )
          {
            v342 = (unsigned int *)((char *)v395 - 4);
            __dmb(0xFu);
            do
              v343 = __ldrex(v342);
            while ( __strex(v343 - 1, v342) );
            __dmb(0xFu);
            if ( v343 <= 0 )
              operator delete(v94);
          }
          leveldb::log::Reader::~Reader((leveldb::log::Reader *)&v411);
          LODWORD(v402) = off_426E98;
          leveldb::log::Reader::Reporter::~Reporter((leveldb::log::Reader::Reporter *)&v402);
        }
        v55 = (void *)(v393 - 12);
        if ( (int *)(v393 - 12) != &dword_FAFC38 )
        {
          v326 = (unsigned int *)(v393 - 4);
          __dmb(0xFu);
          do
            v327 = __ldrex(v326);
          while ( __strex(v327 - 1, v326) );
          __dmb(0xFu);
          if ( v327 <= 0 )
            operator delete(v55);
        }
        if ( v392 )
        {
          v56 = v423;
          v57 = *(_QWORD *)((char *)v454 + v364);
          leveldb::Status::ToString((leveldb::Status *)&v411);
          leveldb::Log(
            v56,
            (leveldb::Logger *)"Log #%llu: ignoring conversion error: %s",
            (const char *)v57,
            HIDWORD(v57),
            (_DWORD)v411);
          v58 = (void *)(v411 - 12);
          if ( (int *)(v411 - 12) != &dword_FAFC38 )
          {
            v324 = (unsigned int *)(v411 - 4);
            __dmb(0xFu);
            do
              v325 = __ldrex(v324);
            while ( __strex(v325 - 1, v324) );
            __dmb(0xFu);
            if ( v325 <= 0 )
              operator delete(v58);
          }
        }
        v59 = s;
        v60 = strrchr(s, 47);
        v401[0] = (leveldb::Status *)&dword_FAFC44;
        v61 = v60;
        if ( v60 )
          ((void (__fastcall *)(leveldb::Status **, char *, int))loc_3AADD4)(v401, v59, v60 - v59);
        sub_3AB500(v401, "/lost", 5);
        (*(void (__fastcall **)(__int64 *))(*v417 + 32))(&v411);
        if ( (_DWORD)v411 )
          operator delete[]((void *)v411);
        sub_3AB8DC(&v402, v401);
        sub_3AB500(&v402, "/", 1);
        if ( v61 )
          v62 = v61 + 1;
        else
          v62 = s;
        v63 = strlen(v62);
        sub_3AB500(&v402, v62, v63);
        (*(void (__fastcall **)(__int64 *, int *, char **, unsigned __int64 *))(*v417 + 44))(&v405, v417, &s, &v402);
        v64 = s;
        v65 = v423;
        leveldb::Status::ToString((leveldb::Status *)&v411);
        leveldb::Log(v65, (leveldb::Logger *)"Archiving %s: %s\n", v64, (_DWORD)v411);
        v66 = (void *)(v411 - 12);
        if ( (int *)(v411 - 12) != &dword_FAFC38 )
        {
          v361 = (unsigned int *)(v411 - 4);
          __dmb(0xFu);
          do
            v362 = __ldrex(v361);
          while ( __strex(v362 - 1, v361) );
          __dmb(0xFu);
          if ( v362 <= 0 )
            operator delete(v66);
        }
        if ( (_DWORD)v405 )
          operator delete[]((void *)v405);
        v67 = (void *)(v402 - 12);
        if ( (int *)(v402 - 12) != &dword_FAFC38 )
        {
          v359 = (unsigned int *)(v402 - 4);
          __dmb(0xFu);
          do
            v360 = __ldrex(v359);
          while ( __strex(v360 - 1, v359) );
          __dmb(0xFu);
          if ( v360 <= 0 )
            operator delete(v67);
        }
        v68 = (char *)v401[0] - 12;
        if ( (int *)v401[0] - 3 != &dword_FAFC38 )
        {
          v357 = (unsigned int *)((char *)v401[0] - 4);
          __dmb(0xFu);
          do
            v358 = __ldrex(v357);
          while ( __strex(v358 - 1, v357) );
          __dmb(0xFu);
          if ( v358 <= 0 )
            operator delete(v68);
        }
        if ( v392 )
          operator delete[](v392);
        v69 = s - 12;
        if ( s - 12 != (char *)&dword_FAFC38 )
        {
          v355 = (unsigned int *)(s - 4);
          __dmb(0xFu);
          do
            v356 = __ldrex(v355);
          while ( __strex(v356 - 1, v355) );
          __dmb(0xFu);
          if ( v356 <= 0 )
            operator delete(v69);
        }
        v53 = v454;
        ++v54;
      }
      while ( v54 < ((char *)v455 - (_BYTE *)v454) >> 3 );
    }
    v95 = v451;
    if ( (unsigned int)(v452 - (_BYTE *)v451) >> 3 )
    {
      v96 = v401;
      v376 = 0;
      while ( 1 )
      {
        v125 = v95[(_DWORD)v376];
        v405 = 0x4000000000000000LL;
        v407 = 0;
        v408 = (int *)(v8 + 12);
        v409 = (int *)(v8 + 12);
        v406 = v125;
        leveldb::TableFileName((int)&v395, (int)&v416, v125);
        (*(void (__fastcall **)(void **, int *, leveldb::Status **, __int64 *))(*v417 + 40))(&v396, v417, &v395, &v407);
        if ( v396 )
        {
          leveldb::SSTTableFileName((int)&v411, (int)&v416, v125);
          sub_3A9DD0(&v395, &v411);
          v97 = (void *)(v411 - 12);
          if ( (char *)(v411 - 12) != v8 )
          {
            v340 = (unsigned int *)(v411 - 4);
            __dmb(0xFu);
            do
              v341 = __ldrex(v340);
            while ( __strex(v341 - 1, v340) );
            __dmb(0xFu);
            if ( v341 <= 0 )
              operator delete(v97);
          }
          (*(void (__fastcall **)(__int64 *, int *, leveldb::Status **, __int64 *))(*v417 + 40))(
            &v411,
            v417,
            &v395,
            &v407);
          v98 = (void *)v411;
          if ( (_DWORD)v411 || v396 && (operator delete[](v396), v396 = 0, (v98 = (void *)v411) != 0) )
          {
            operator delete[](v98);
            if ( v396 )
            {
              leveldb::TableFileName((int)(v96 - 3), (int)&v416, v125);
              v365 = (char *)v398;
              v99 = strrchr((const char *)v398, 47);
              v399 = v8 + 12;
              v100 = v99;
              if ( v99 )
              {
                v101 = (char **)(v96 - 2);
                ((void (__fastcall *)(leveldb::Status **, char *, int))loc_3AADD4)(v96 - 2, v365, v99 - v365);
              }
              else
              {
                v101 = &v399;
              }
              sub_3AB500(v101, "/lost", 5);
              (*(void (__fastcall **)(__int64 *))(*v417 + 32))(&v411);
              if ( (_DWORD)v411 )
                operator delete[]((void *)v411);
              sub_3AB8DC(v96, v101);
              sub_3AB500(v96, "/", 1);
              if ( v100 )
                v102 = (leveldb::WritableFile *)(v100 + 1);
              else
                v102 = v398;
              v103 = strlen((const char *)v102);
              sub_3AB500(v96, (const char *)v102, v103);
              (*(void (__fastcall **)(unsigned __int64 *, int *, leveldb::Status **, leveldb::Status **))(*v417 + 44))(
                &v402,
                v417,
                v96 - 3,
                v96);
              v366 = (char *)v398;
              v373 = v423;
              leveldb::Status::ToString((leveldb::Status *)&v411);
              leveldb::Log(v373, (leveldb::Logger *)"Archiving %s: %s\n", v366, (_DWORD)v411);
              v104 = (void *)(v411 - 12);
              if ( (char *)(v411 - 12) != v8 )
              {
                v278 = (unsigned int *)(v411 - 4);
                __dmb(0xFu);
                do
                  v279 = __ldrex(v278);
                while ( __strex(v279 - 1, v278) );
                __dmb(0xFu);
                if ( v279 <= 0 )
                  operator delete(v104);
              }
              if ( (_DWORD)v402 )
                operator delete[]((void *)v402);
              v105 = (char *)v401[0] - 12;
              if ( (char *)v401[0] - 12 != v8 )
              {
                v282 = (unsigned int *)((char *)v401[0] - 4);
                __dmb(0xFu);
                do
                  v283 = __ldrex(v282);
                while ( __strex(v283 - 1, v282) );
                __dmb(0xFu);
                if ( v283 <= 0 )
                  operator delete(v105);
              }
              v106 = v399 - 12;
              if ( v399 - 12 != v8 )
              {
                v280 = (unsigned int *)(v399 - 4);
                __dmb(0xFu);
                do
                  v281 = __ldrex(v280);
                while ( __strex(v281 - 1, v280) );
                __dmb(0xFu);
                if ( v281 <= 0 )
                  operator delete(v106);
              }
              v107 = (char *)v398 - 12;
              if ( (char *)v398 - 12 != v8 )
              {
                v290 = (unsigned int *)((char *)v398 - 4);
                __dmb(0xFu);
                do
                  v291 = __ldrex(v290);
                while ( __strex(v291 - 1, v290) );
                __dmb(0xFu);
                if ( v291 <= 0 )
                  operator delete(v107);
              }
              leveldb::SSTTableFileName((int)(v96 - 3), (int)&v416, v125);
              v108 = v398;
              v109 = strrchr((const char *)v398, 47);
              v399 = v8 + 12;
              v110 = v109;
              if ( v109 )
                ((void (__fastcall *)(char **, leveldb::WritableFile *, int))loc_3AADD4)(
                  v101,
                  v108,
                  v109 - (char *)v108);
              sub_3AB500(v101, "/lost", 5);
              (*(void (__fastcall **)(__int64 *))(*v417 + 32))(&v411);
              if ( (_DWORD)v411 )
                operator delete[]((void *)v411);
              sub_3AB8DC(v96, v101);
              sub_3AB500(v96, "/", 1);
              if ( v110 )
                v111 = (leveldb::WritableFile *)(v110 + 1);
              else
                v111 = v398;
              v112 = strlen((const char *)v111);
              sub_3AB500(v96, (const char *)v111, v112);
              (*(void (__fastcall **)(unsigned __int64 *, int *, leveldb::Status **, leveldb::Status **))(*v417 + 44))(
                &v402,
                v417,
                v96 - 3,
                v96);
              v113 = v398;
              v114 = v423;
              leveldb::Status::ToString((leveldb::Status *)&v411);
              leveldb::Log(v114, (leveldb::Logger *)"Archiving %s: %s\n", (const char *)v113, (_DWORD)v411);
              v115 = (void *)(v411 - 12);
              if ( (char *)(v411 - 12) != v8 )
              {
                v288 = (unsigned int *)(v411 - 4);
                __dmb(0xFu);
                do
                  v289 = __ldrex(v288);
                while ( __strex(v289 - 1, v288) );
                __dmb(0xFu);
                if ( v289 <= 0 )
                  operator delete(v115);
              }
              if ( (_DWORD)v402 )
                operator delete[]((void *)v402);
              v116 = (char *)v401[0] - 12;
              if ( (char *)v401[0] - 12 != v8 )
              {
                v286 = (unsigned int *)((char *)v401[0] - 4);
                __dmb(0xFu);
                do
                  v287 = __ldrex(v286);
                while ( __strex(v287 - 1, v286) );
                __dmb(0xFu);
                if ( v287 <= 0 )
                  operator delete(v116);
              }
              v117 = v399 - 12;
              if ( v399 - 12 != v8 )
              {
                v284 = (unsigned int *)(v399 - 4);
                __dmb(0xFu);
                do
                  v285 = __ldrex(v284);
                while ( __strex(v285 - 1, v284) );
                __dmb(0xFu);
                if ( v285 <= 0 )
                  operator delete(v117);
              }
              v118 = (char *)v398 - 12;
              if ( (char *)v398 - 12 != v8 )
              {
                v318 = (unsigned int *)((char *)v398 - 4);
                __dmb(0xFu);
                do
                  v319 = __ldrex(v318);
                while ( __strex(v319 - 1, v318) );
                __dmb(0xFu);
                if ( v319 <= 0 )
                  operator delete(v118);
              }
              v119 = v406;
              v120 = v423;
              leveldb::Status::ToString((leveldb::Status *)&v411);
              leveldb::Log(
                v120,
                (leveldb::Logger *)"Table #%llu: dropped: %s",
                (const char *)v119,
                HIDWORD(v119),
                (_DWORD)v411);
              v121 = (void *)(v411 - 12);
              if ( (char *)(v411 - 12) != v8 )
              {
                v316 = (unsigned int *)(v411 - 4);
                __dmb(0xFu);
                do
                  v317 = __ldrex(v316);
                while ( __strex(v317 - 1, v316) );
                __dmb(0xFu);
                if ( v317 <= 0 )
                  operator delete(v121);
              }
              if ( v396 )
                operator delete[](v396);
              v122 = (char *)v395 - 12;
              if ( (char *)v395 - 12 != v8 )
              {
                v314 = (unsigned int *)((char *)v395 - 4);
                __dmb(0xFu);
                do
                  v315 = __ldrex(v314);
                while ( __strex(v315 - 1, v314) );
                __dmb(0xFu);
                if ( v315 <= 0 )
                  operator delete(v122);
              }
              v123 = v409 - 3;
              if ( v409 - 3 != (int *)v8 )
              {
                v312 = (unsigned int *)(v409 - 1);
                __dmb(0xFu);
                do
                  v313 = __ldrex(v312);
                while ( __strex(v313 - 1, v312) );
                __dmb(0xFu);
                if ( v313 <= 0 )
                  operator delete(v123);
              }
              v124 = v408 - 3;
              if ( v408 - 3 == (int *)v8 )
                goto LABEL_188;
              v354 = (unsigned int *)(v408 - 1);
              __dmb(0xFu);
              do
                v152 = __ldrex(v354);
              while ( __strex(v152 - 1, v354) );
              goto LABEL_224;
            }
          }
        }
        v126 = 0;
        v127 = 1;
        LOBYTE(v411) = v422;
        HIDWORD(v411) = 0;
        BYTE1(v411) = 1;
        v128 = (_DWORD *)leveldb::TableCache::NewIterator(v427, &v411, v406, HIDWORD(v406), v407, HIDWORD(v407), 0);
        v129 = *v128;
        v130 = v128;
        v410 = 0;
        (*(void (**)(void))(v129 + 12))();
        v389 = (leveldb::Logger *)v96;
        v131 = v130;
        v384 = (leveldb::WritableFile *)v8;
        while ( (*(int (__fastcall **)(_DWORD *))(*v131 + 8))(v131) )
        {
          (*(void (__fastcall **)(__int64 *, _DWORD *))(*v131 + 32))(&v411, v131);
          if ( HIDWORD(v411) <= 7
            || (v402 = *(_QWORD *)(v411 + HIDWORD(v411) - 8), v381 = v402 >> 8, (unsigned __int8)v402 > 1u) )
          {
            v132 = v423;
            v133 = v406;
            leveldb::EscapeString(&v402, &v411);
            leveldb::Log(
              v132,
              (leveldb::Logger *)"Table #%llu: unparsable key %s",
              (const char *)v133,
              HIDWORD(v133),
              (_DWORD)v402);
            v134 = (void *)(v402 - 12);
            if ( (leveldb::WritableFile *)(v402 - 12) != v384 )
            {
              v352 = (unsigned int *)(v402 - 4);
              __dmb(0xFu);
              do
                v353 = __ldrex(v352);
              while ( __strex(v353 - 1, v352) );
              __dmb(0xFu);
              if ( v353 <= 0 )
                operator delete(v134);
            }
          }
          else
          {
            ++v126;
            if ( v127 )
              ((void (__fastcall *)(int **, _DWORD))loc_3AADD4)(&v408, v411);
            ((void (__fastcall *)(int **))loc_3AADD4)(&v409);
            if ( v410 < v381 )
              v410 = v381;
            v127 = 0;
          }
          (*(void (__fastcall **)(_DWORD *))(*v131 + 24))(v131);
        }
        v135 = v131;
        v136 = *v131;
        v137 = v131;
        v96 = (leveldb::Status **)v389;
        v8 = (char *)v384;
        (*(void (__fastcall **)(__int64 *, _DWORD *))(v136 + 40))(&v411, v137);
        if ( (_DWORD)v411 )
        {
          operator delete[]((void *)v411);
          (*(void (__fastcall **)(__int64 *, _DWORD *))(*v135 + 40))(&v411, v135);
          v139 = (void *)v411;
          if ( v396 != (void *)v411 )
          {
            if ( v396 )
              operator delete[](v396);
            v140 = (void *)v411;
            if ( (_DWORD)v411 )
            {
              v140 = (void *)leveldb::Status::CopyState((leveldb::Status *)v411, v138);
              v139 = (void *)v411;
            }
            else
            {
              v139 = 0;
            }
            v396 = v140;
          }
          if ( v139 )
            operator delete[](v139);
        }
        (*(void (__fastcall **)(_DWORD *))(*v135 + 4))(v135);
        v141 = v406;
        v142 = v423;
        leveldb::Status::ToString((leveldb::Status *)&v411);
        leveldb::Log(
          v142,
          (leveldb::Logger *)"Table #%llu: %d entries %s",
          (const char *)v141,
          HIDWORD(v141),
          v126,
          (_DWORD)v411);
        v143 = (void *)(v411 - 12);
        if ( (leveldb::WritableFile *)(v411 - 12) != v384 )
        {
          v348 = (unsigned int *)(v411 - 4);
          __dmb(0xFu);
          do
            v349 = __ldrex(v348);
          while ( __strex(v349 - 1, v348) );
          __dmb(0xFu);
          if ( v349 <= 0 )
            operator delete(v143);
        }
        v144 = v396;
        if ( !v396 )
        {
          v163 = (__int64 *)v458;
          if ( v458 == v459 )
          {
            if ( -858993459 * ((v458 - (leveldb::TableBuilder *)v457) >> 3) )
            {
              if ( -858993459 * ((v458 - (leveldb::TableBuilder *)v457) >> 3) > (unsigned int)(-1717986918
                                                                                             * ((v458
                                                                                               - (leveldb::TableBuilder *)v457) >> 3))
                || (unsigned int)(-1717986918 * ((v458 - (leveldb::TableBuilder *)v457) >> 3)) > 0x6666666 )
              {
                v244 = -4;
              }
              else
              {
                v244 = 4 * ((v458 - (leveldb::TableBuilder *)v457) >> 3);
              }
            }
            else
            {
              v244 = 10;
            }
            v245 = (_DWORD *)operator new(v244 * 4);
            v246 = (char *)v457;
            v247 = v458;
            v379 = (leveldb::TableBuilder *)(v245 + 10);
            v248 = v245;
            v249 = (v458 - (leveldb::TableBuilder *)v457) >> 3;
            v250 = &v245[2 * v249];
            if ( v250 )
            {
              v251 = v406;
              v252 = HIDWORD(v405);
              v248[2 * v249] = v405;
              *((_QWORD *)v250 + 1) = v251;
              v253 = v407;
              v250[1] = v252;
              *((_QWORD *)v250 + 2) = v253;
              sub_3AB8DC(v250 + 6, &v408);
              sub_3AB8DC(v250 + 7, &v409);
              v247 = v458;
              v246 = (char *)v457;
              *((_QWORD *)v250 + 4) = v410;
            }
            if ( v246 == (char *)v247 )
            {
              v265 = v246;
            }
            else
            {
              v254 = (char *)v384 + 12;
              v385 = v246 + 24;
              v255 = v246 + 40;
              v387 = v246 + 28;
              v256 = v246;
              v257 = v248;
              v258 = v379;
              do
              {
                v259 = v256 - v246;
                if ( v257 )
                {
                  *((_DWORD *)v258 - 10) = *((_DWORD *)v255 - 10);
                  *((_DWORD *)v258 - 9) = *((_DWORD *)v255 - 9);
                  *((_QWORD *)v257 + 1) = *((_QWORD *)v256 + 1);
                  *((_QWORD *)v257 + 2) = *((_QWORD *)v256 + 2);
                  v257[6] = *(_DWORD *)&v385[v259];
                  *(_DWORD *)&v385[v259] = v254;
                  v257[7] = *(_DWORD *)&v387[v259];
                  *(_DWORD *)&v387[v259] = v254;
                  *((_QWORD *)v257 + 4) = *((_QWORD *)v256 + 4);
                }
                v256 += 40;
                v257 += 10;
                v255 += 40;
                v258 = (leveldb::TableBuilder *)((char *)v258 + 40);
              }
              while ( v256 != (char *)v247 );
              v260 = (leveldb::TableBuilder *)v246;
              v379 = (leveldb::TableBuilder *)&v248[10
                                                  * ((214748365
                                                    * ((unsigned int)(v247 - (leveldb::TableBuilder *)(v246 + 40)) >> 3))
                                                   & 0x1FFFFFFF)
                                                  + 20];
              do
              {
                v261 = *((_DWORD *)v260 + 7);
                v262 = (void *)(v261 - 12);
                if ( (char *)(v261 - 12) != v8 )
                {
                  v268 = (unsigned int *)(v261 - 4);
                  __dmb(0xFu);
                  do
                    v269 = __ldrex(v268);
                  while ( __strex(v269 - 1, v268) );
                  __dmb(0xFu);
                  if ( v269 <= 0 )
                    operator delete(v262);
                }
                v263 = *((_DWORD *)v260 + 6);
                v264 = (void *)(v263 - 12);
                if ( (char *)(v263 - 12) != v8 )
                {
                  v266 = (unsigned int *)(v263 - 4);
                  __dmb(0xFu);
                  do
                    v267 = __ldrex(v266);
                  while ( __strex(v267 - 1, v266) );
                  __dmb(0xFu);
                  if ( v267 <= 0 )
                    operator delete(v264);
                }
                v260 = (leveldb::TableBuilder *)((char *)v260 + 40);
              }
              while ( v260 != v247 );
              v265 = v457;
            }
            if ( v265 )
              operator delete(v265);
            v457 = v248;
            v459 = (leveldb::TableBuilder *)&v248[v244];
            v458 = v379;
            v144 = v396;
          }
          else
          {
            if ( v458 )
            {
              v165 = v405;
              *((_QWORD *)v458 + 1) = v406;
              v166 = v407;
              *v163 = v165;
              v163[2] = v166;
              sub_3AB8DC(v163 + 3, &v408);
              sub_3AB8DC((char *)v163 + 28, &v409);
              v164 = (char *)v458;
              v144 = v396;
              v163[4] = v410;
            }
            else
            {
              v164 = (char *)v396;
            }
            v458 = (leveldb::TableBuilder *)(v164 + 40);
          }
          goto LABEL_217;
        }
        v411 = v405;
        v412 = v406;
        v413 = v407;
        sub_3AB8DC(&v414, &v408);
        sub_3AB8DC((char *)&v414 + 4, &v409);
        v145 = v460++;
        v415[0] = v410;
        leveldb::TableFileName((int)&v397, (int)&v416, v145);
        (*(void (__fastcall **)(int, int *, leveldb::WritableFile **, int))(*v417 + 16))(
          (int)v389 - 8,
          v417,
          &v397,
          (int)v389 - 12);
        if ( v399 )
        {
          operator delete[](v399);
          v146 = (char *)v397 - 12;
          if ( (leveldb::WritableFile *)((char *)v397 - 12) == v384 )
            goto LABEL_214;
          v298 = (unsigned int *)((char *)v397 - 4);
          __dmb(0xFu);
          do
            v299 = __ldrex(v298);
          while ( __strex(v299 - 1, v298) );
          __dmb(0xFu);
          if ( v299 > 0 )
            goto LABEL_214;
          goto LABEL_324;
        }
        v378 = (leveldb::TableBuilder *)operator new(4u);
        leveldb::TableBuilder::TableBuilder(v378, (const leveldb::Options *)&v421, v398);
        HIDWORD(v402) = 0;
        LOBYTE(v402) = v422;
        BYTE1(v402) = 1;
        v201 = leveldb::TableCache::NewIterator(v427, &v402, v412, HIDWORD(v412), v413, HIDWORD(v413), 0);
        (*(void (__fastcall **)(int))(*(_DWORD *)v201 + 12))(v201);
        v202 = 0;
        while ( (*(int (__fastcall **)(int))(*(_DWORD *)v201 + 8))(v201) )
        {
          ++v202;
          (*(void (**)(void))(*(_DWORD *)v201 + 32))();
          (*(void (__fastcall **)(leveldb::Logger *, int))(*(_DWORD *)v201 + 36))(v389, v201);
          leveldb::TableBuilder::Add(v378, &v402, v389);
          (*(void (__fastcall **)(int))(*(_DWORD *)v201 + 24))(v201);
        }
        v203 = 0;
        (*(void (__fastcall **)(int, int))(*(_DWORD *)v201 + 4))(v201, v201);
        sub_349B84(&v417, &v423, (const char **)&v395);
        if ( v202 )
        {
          leveldb::TableBuilder::Finish((leveldb::TableBuilder *)&v402);
          v240 = (void *)v402;
          if ( v399 == (char *)v402 )
          {
            v242 = (char *)v402;
          }
          else
          {
            if ( v399 )
              operator delete[](v399);
            v241 = (char *)v402;
            if ( (_DWORD)v402 )
            {
              v241 = (char *)leveldb::Status::CopyState((leveldb::Status *)v402, v239);
              v203 = (void *)v402;
            }
            v242 = v241;
            v240 = v203;
            v399 = v241;
          }
          if ( v240 )
          {
            operator delete[](v240);
            v242 = v399;
          }
          if ( !v242 )
          {
            LODWORD(v243) = leveldb::TableBuilder::FileSize(v378);
            v413 = v243;
          }
        }
        else
        {
          leveldb::TableBuilder::Abandon(v378);
        }
        if ( v378 )
        {
          leveldb::TableBuilder::~TableBuilder(v378);
          operator delete(v378);
        }
        if ( !v399 )
        {
          (*(void (__fastcall **)(unsigned __int64 *))(*(_DWORD *)v398 + 12))(&v402);
          leveldb::Status::operator=((void **)v389 - 2, (const char *)&v402);
          if ( (_DWORD)v402 )
            operator delete[]((void *)v402);
        }
        if ( v398 )
          (*(void (__fastcall **)(leveldb::WritableFile *))(*(_DWORD *)v398 + 4))(v398);
        v398 = 0;
        if ( !v202 )
          goto LABEL_399;
        if ( !v399 )
          break;
LABEL_316:
        (*(void (__fastcall **)(unsigned __int64 *))(*v417 + 28))(&v402);
        if ( (_DWORD)v402 )
          operator delete[]((void *)v402);
        if ( v399 )
          operator delete[](v399);
LABEL_320:
        v146 = (char *)v397 - 12;
        if ( (leveldb::WritableFile *)((char *)v397 - 12) == v384 )
          goto LABEL_214;
        v204 = (unsigned int *)((char *)v397 - 4);
        __dmb(0xFu);
        do
          v205 = __ldrex(v204);
        while ( __strex(v205 - 1, v204) );
        __dmb(0xFu);
        if ( v205 > 0 )
          goto LABEL_214;
LABEL_324:
        operator delete(v146);
LABEL_214:
        v147 = (void *)(HIDWORD(v414) - 12);
        if ( (leveldb::WritableFile *)(HIDWORD(v414) - 12) != v384 )
        {
          v296 = (unsigned int *)(HIDWORD(v414) - 4);
          __dmb(0xFu);
          do
            v297 = __ldrex(v296);
          while ( __strex(v297 - 1, v296) );
          __dmb(0xFu);
          if ( v297 <= 0 )
            operator delete(v147);
        }
        v148 = (void *)(v414 - 12);
        if ( (leveldb::WritableFile *)(v414 - 12) != v384 )
        {
          v294 = (unsigned int *)(v414 - 4);
          __dmb(0xFu);
          do
            v295 = __ldrex(v294);
          while ( __strex(v295 - 1, v294) );
          __dmb(0xFu);
          if ( v295 <= 0 )
            operator delete(v148);
        }
        v144 = v396;
LABEL_217:
        if ( v144 )
          operator delete[](v144);
        v149 = (char *)v395 - 12;
        if ( (char *)v395 - 12 != v8 )
        {
          v292 = (unsigned int *)((char *)v395 - 4);
          __dmb(0xFu);
          do
            v293 = __ldrex(v292);
          while ( __strex(v293 - 1, v292) );
          __dmb(0xFu);
          if ( v293 <= 0 )
            operator delete(v149);
        }
        v150 = v409 - 3;
        if ( v409 - 3 != (int *)v8 )
        {
          v310 = (unsigned int *)(v409 - 1);
          __dmb(0xFu);
          do
            v311 = __ldrex(v310);
          while ( __strex(v311 - 1, v310) );
          __dmb(0xFu);
          if ( v311 <= 0 )
            operator delete(v150);
        }
        v124 = v408 - 3;
        if ( v408 - 3 == (int *)v8 )
          goto LABEL_188;
        v151 = (unsigned int *)(v408 - 1);
        __dmb(0xFu);
        do
          v152 = __ldrex(v151);
        while ( __strex(v152 - 1, v151) );
LABEL_224:
        __dmb(0xFu);
        if ( v152 <= 0 )
          operator delete(v124);
LABEL_188:
        v95 = v451;
        v376 = (leveldb::WriteBatchInternal *)((char *)v376 + 1);
        if ( (unsigned int)v376 >= (v452 - (_BYTE *)v451) >> 3 )
        {
          v6 = v96;
          goto LABEL_227;
        }
      }
      leveldb::TableFileName((int)v389, (int)&v416, v412);
      (*(void (__fastcall **)(unsigned __int64 *, int *, leveldb::WritableFile **, leveldb::Logger *))(*v417 + 44))(
        &v402,
        v417,
        &v397,
        v389);
      leveldb::Status::operator=((void **)v389 - 2, (const char *)&v402);
      if ( (_DWORD)v402 )
        operator delete[]((void *)v402);
      if ( !v399 )
      {
        leveldb::Log(
          v423,
          (leveldb::Logger *)"Table #%llu: %d entries repaired",
          (const char *)v412,
          HIDWORD(v412),
          v202);
        sub_152AA8(&v457, (int)&v411);
      }
      sub_3AA720((char *)v401[0] - 12, &v402);
LABEL_399:
      if ( !v399 )
        goto LABEL_320;
      goto LABEL_316;
    }
LABEL_227:
    leveldb::TempFileName((int)&v396, (int)&v416, 1);
    (*(void (__fastcall **)(leveldb::Status **, int *, void **, leveldb::WritableFile **))(*v417 + 16))(
      &v395,
      v417,
      &v396,
      &v397);
    v383 = v395;
    if ( v395 )
    {
LABEL_228:
      v154 = (char *)v396 - 12;
      if ( (char *)v396 - 12 != v8 )
      {
        v308 = (unsigned int *)((char *)v396 - 4);
        __dmb(0xFu);
        do
          v309 = __ldrex(v308);
        while ( __strex(v309 - 1, v308) );
        __dmb(0xFu);
        if ( v309 <= 0 )
          operator delete(v154);
      }
      v155 = *a1;
      if ( *a1 == v395 )
      {
        v157 = *a1;
        v158 = *a1;
      }
      else
      {
        if ( v155 )
          operator delete[](v155);
        v156 = v395;
        if ( v395 )
        {
          v156 = (leveldb::Status *)leveldb::Status::CopyState(v395, v153);
          v386 = v395;
        }
        v157 = v156;
        v158 = v386;
        *a1 = v156;
      }
      if ( v158 )
      {
        operator delete[](v158);
        v157 = *a1;
      }
      if ( !v157 )
      {
        v159 = v457;
        v160 = 0;
        v161 = -858993459 * ((v458 - (leveldb::TableBuilder *)v457) >> 3);
        if ( v161 )
        {
          do
          {
            v162 = v159[2];
            v157 = (leveldb::Status *)((char *)v157 + 1);
            v159 += 5;
            v160 += v162;
          }
          while ( v157 != (leveldb::Status *)v161 );
        }
        leveldb::Log(
          v423,
          (leveldb::Logger *)"**** Repaired leveldb %s; recovered %d files; %llu bytes. Some data may have been lost. ****",
          v416,
          v161,
          v160);
      }
      goto LABEL_12;
    }
    v167 = v457;
    v168 = 0;
    v169 = -858993459 * ((v458 - (leveldb::TableBuilder *)v457) >> 3);
    if ( v169 )
    {
      for ( i = 0; i != v169; ++i )
      {
        v171 = v167[4];
        v167 += 5;
        if ( v168 < v171 )
          v168 = v171;
      }
    }
    v172 = (const char *)(*(int (__fastcall **)(int))(*(_DWORD *)v419 + 12))(v419);
    v173 = strlen(v172);
    v432 = 1;
    sub_3ABE5C(&v411, v172, v173, &v405);
    sub_3A9DD0(v428, &v411);
    v174 = (void *)(v411 - 12);
    if ( (char *)(v411 - 12) != v8 )
    {
      v306 = (unsigned int *)(v411 - 4);
      __dmb(0xFu);
      do
        v307 = __ldrex(v306);
      while ( __strex(v307 - 1, v306) );
      __dmb(0xFu);
      if ( v307 <= 0 )
        operator delete(v174);
    }
    v175 = (char *)v457;
    v431 = v168;
    v433 = 1;
    v434 = 1;
    v435 = 1;
    v430 = v460;
    v429 = 0;
    if ( -858993459 * ((v458 - (leveldb::TableBuilder *)v457) >> 3) )
    {
      v176 = 0;
      v177 = 0;
      v388 = v6;
      do
      {
        v178 = &v175[v176];
        v179 = (int)&v175[v176 + 24];
        v180 = *(_QWORD *)&v175[v176 + 16];
        v181 = *(_QWORD *)&v175[v176 + 8];
        v405 = 0x4000000000000000LL;
        v408 = (int *)(v8 + 12);
        v409 = (int *)(v8 + 12);
        v406 = v181;
        v407 = v180;
        v368 = v176;
        sub_3AB964(&v408, v179);
        sub_3AB964(&v409, v178 + 28);
        LODWORD(v411) = 0;
        v412 = v405;
        v413 = v406;
        v414 = v407;
        sub_3AB8DC(v415, &v408);
        sub_3AB8DC((char *)v415 + 4, &v409);
        v182 = v446;
        v183 = v368;
        if ( v446 == v447 )
        {
          std::vector<std::pair<int,leveldb::FileMetaData>>::_M_emplace_back_aux<std::pair<int,leveldb::FileMetaData>>(
            (char **)&v445,
            (int)&v411);
          v184 = (char *)HIDWORD(v415[0]);
          v183 = v368;
        }
        else
        {
          if ( v446 )
          {
            v185 = v415[0];
            v184 = v8 + 12;
            *v446 = v411;
            v186 = v412;
            v182[8] = v185;
            v187 = HIDWORD(v412);
            v188 = v413;
            v182[2] = v186;
            v182[3] = v187;
            v189 = v414;
            *((_QWORD *)v182 + 2) = v188;
            *((_QWORD *)v182 + 3) = v189;
            LODWORD(v415[0]) = v8 + 12;
            v182[9] = HIDWORD(v415[0]);
            HIDWORD(v415[0]) = v8 + 12;
          }
          else
          {
            v184 = (char *)HIDWORD(v415[0]);
          }
          v446 = v182 + 10;
        }
        v190 = v184 - 12;
        if ( v184 - 12 != v8 )
        {
          v304 = (unsigned int *)(v184 - 4);
          __dmb(0xFu);
          do
            v305 = __ldrex(v304);
          while ( __strex(v305 - 1, v304) );
          __dmb(0xFu);
          if ( v305 <= 0 )
          {
            v371 = v183;
            operator delete(v190);
            v183 = v371;
          }
        }
        v191 = (void *)(LODWORD(v415[0]) - 12);
        if ( (char *)(LODWORD(v415[0]) - 12) != v8 )
        {
          v302 = (unsigned int *)(LODWORD(v415[0]) - 4);
          __dmb(0xFu);
          do
            v303 = __ldrex(v302);
          while ( __strex(v303 - 1, v302) );
          __dmb(0xFu);
          if ( v303 <= 0 )
          {
            v370 = v183;
            operator delete(v191);
            v183 = v370;
          }
        }
        v192 = v409 - 3;
        if ( v409 - 3 != (int *)v8 )
        {
          v300 = (unsigned int *)(v409 - 1);
          __dmb(0xFu);
          do
            v301 = __ldrex(v300);
          while ( __strex(v301 - 1, v300) );
          __dmb(0xFu);
          if ( v301 <= 0 )
          {
            v369 = v183;
            operator delete(v192);
            v183 = v369;
          }
        }
        v193 = v408 - 3;
        if ( v408 - 3 != (int *)v8 )
        {
          v338 = (unsigned int *)(v408 - 1);
          __dmb(0xFu);
          do
            v339 = __ldrex(v338);
          while ( __strex(v339 - 1, v338) );
          __dmb(0xFu);
          if ( v339 <= 0 )
          {
            v372 = v183;
            operator delete(v193);
            v183 = v372;
          }
        }
        v175 = (char *)v457;
        ++v177;
        v176 = v183 + 40;
      }
      while ( v177 < -858993459 * ((v458 - (leveldb::TableBuilder *)v457) >> 3) );
      v6 = v388;
    }
    leveldb::log::Writer::Writer((leveldb::log::Writer *)&v411, v397);
    v401[0] = (leveldb::Status *)(v8 + 12);
    leveldb::VersionEdit::EncodeTo(v428, v6);
    v405 = __PAIR64__(*(_DWORD *)((char *)v401[0] + 0xFFFFFFF4), (unsigned int)v401[0]);
    leveldb::log::Writer::AddRecord((leveldb::Status **)&v402, &v411, (int)&v405);
    if ( v395 == (leveldb::Status *)v402 )
    {
      v195 = v395;
    }
    else
    {
      if ( v395 )
        operator delete[](v395);
      v196 = (leveldb::Status *)v402;
      if ( (_DWORD)v402 )
      {
        v196 = (leveldb::Status *)leveldb::Status::CopyState((leveldb::Status *)v402, v194);
        v383 = (leveldb::Logger *)v402;
      }
      v195 = v383;
      v395 = v196;
    }
    if ( v195 )
      operator delete[](v195);
    v197 = (char *)v401[0] - 12;
    if ( (char *)v401[0] - 12 != v8 )
    {
      v336 = (unsigned int *)((char *)v401[0] - 4);
      __dmb(0xFu);
      do
        v337 = __ldrex(v336);
      while ( __strex(v337 - 1, v336) );
      __dmb(0xFu);
      if ( v337 <= 0 )
        operator delete(v197);
    }
    leveldb::log::Writer::~Writer((leveldb::log::Writer *)&v411);
    if ( !v395 )
    {
      (*(void (__fastcall **)(__int64 *))(*(_DWORD *)v397 + 12))(&v411);
      leveldb::Status::operator=((void **)&v395, (const char *)&v411);
      if ( (_DWORD)v411 )
        operator delete[]((void *)v411);
    }
    if ( v397 )
      (*(void (__fastcall **)(leveldb::WritableFile *))(*(_DWORD *)v397 + 4))(v397);
    v397 = 0;
    v382 = v395;
    if ( v395 )
    {
      v198 = (int)v417;
    }
    else
    {
      if ( (unsigned int)(v449 - (_BYTE *)v448) >> 2 )
      {
        v206 = 0;
        do
        {
          sub_3AB8DC(&v398, &v416);
          sub_3AB500(&v398, "/", 1);
          v207 = (char **)sub_3AB378(&v398, (char *)v448 + 4 * v206);
          v399 = *v207;
          *v207 = v8 + 12;
          v374 = v399;
          v208 = strrchr(v399, 47);
          v401[0] = (leveldb::Status *)(v8 + 12);
          v209 = v374;
          v210 = v208;
          if ( v208 )
            ((void (__fastcall *)(leveldb::Status **, char *, int))loc_3AADD4)(v6, v374, v208 - v374);
          sub_3AB500(v6, "/lost", 5, v209);
          (*(void (__fastcall **)(__int64 *))(*v417 + 32))(&v411);
          if ( (_DWORD)v411 )
            operator delete[]((void *)v411);
          sub_3AB8DC(&v402, v6);
          sub_3AB500(&v402, "/", 1);
          if ( v210 )
            v211 = v210 + 1;
          else
            v211 = v399;
          v212 = strlen(v211);
          sub_3AB500(&v402, v211, v212);
          (*(void (__fastcall **)(__int64 *, int *, char **, unsigned __int64 *))(*v417 + 44))(
            &v405,
            v417,
            &v399,
            &v402);
          v213 = v399;
          v375 = v423;
          leveldb::Status::ToString((leveldb::Status *)&v411);
          leveldb::Log(v375, (leveldb::Logger *)"Archiving %s: %s\n", v213, (_DWORD)v411);
          v214 = (void *)(v411 - 12);
          if ( (char *)(v411 - 12) != v8 )
          {
            v320 = (unsigned int *)(v411 - 4);
            __dmb(0xFu);
            do
              v321 = __ldrex(v320);
            while ( __strex(v321 - 1, v320) );
            __dmb(0xFu);
            if ( v321 <= 0 )
              operator delete(v214);
          }
          if ( (_DWORD)v405 )
            operator delete[]((void *)v405);
          v215 = (void *)(v402 - 12);
          if ( (char *)(v402 - 12) != v8 )
          {
            v334 = (unsigned int *)(v402 - 4);
            __dmb(0xFu);
            do
              v335 = __ldrex(v334);
            while ( __strex(v335 - 1, v334) );
            __dmb(0xFu);
            if ( v335 <= 0 )
              operator delete(v215);
          }
          v216 = (char *)v401[0] - 12;
          if ( (char *)v401[0] - 12 != v8 )
          {
            v332 = (unsigned int *)((char *)v401[0] - 4);
            __dmb(0xFu);
            do
              v333 = __ldrex(v332);
            while ( __strex(v333 - 1, v332) );
            __dmb(0xFu);
            if ( v333 <= 0 )
              operator delete(v216);
          }
          v217 = v399 - 12;
          if ( v399 - 12 != v8 )
          {
            v330 = (unsigned int *)(v399 - 4);
            __dmb(0xFu);
            do
              v331 = __ldrex(v330);
            while ( __strex(v331 - 1, v330) );
            __dmb(0xFu);
            if ( v331 <= 0 )
              operator delete(v217);
          }
          v218 = (char *)v398 - 12;
          if ( (char *)v398 - 12 != v8 )
          {
            v328 = (unsigned int *)((char *)v398 - 4);
            __dmb(0xFu);
            do
              v329 = __ldrex(v328);
            while ( __strex(v329 - 1, v328) );
            __dmb(0xFu);
            if ( v329 <= 0 )
              operator delete(v218);
          }
          ++v206;
        }
        while ( v206 < (v449 - (_BYTE *)v448) >> 2 );
      }
      v219 = (int)v417;
      v220 = *(void (__fastcall **)(__int64 *, int, void **, __int64 *))(*v417 + 44);
      leveldb::DescriptorFileName((int)&v405, (int)&v416, 1);
      v220(&v411, v219, &v396, &v405);
      if ( v395 == (leveldb::Status *)v411 )
      {
        v222 = v395;
      }
      else
      {
        if ( v395 )
          operator delete[](v395);
        v223 = (leveldb::Status *)v411;
        if ( (_DWORD)v411 )
        {
          v223 = (leveldb::Status *)leveldb::Status::CopyState((leveldb::Status *)v411, v221);
          v382 = (leveldb::Status *)v411;
        }
        v222 = v382;
        v395 = v223;
      }
      if ( v222 )
        operator delete[](v222);
      v224 = (void *)(v405 - 12);
      if ( (char *)(v405 - 12) != v8 )
      {
        v322 = (unsigned int *)(v405 - 4);
        __dmb(0xFu);
        do
          v323 = __ldrex(v322);
        while ( __strex(v323 - 1, v322) );
        __dmb(0xFu);
        if ( v323 <= 0 )
          operator delete(v224);
      }
      v198 = (int)v417;
      if ( !v395 )
      {
        leveldb::SetCurrentFile((void **)&v411, (int)v417, &v416, 0, 1);
        leveldb::Status::operator=((void **)&v395, (const char *)&v411);
        v199 = (void *)v411;
        if ( !(_DWORD)v411 )
          goto LABEL_228;
LABEL_292:
        operator delete[](v199);
        goto LABEL_228;
      }
    }
    (*(void (__fastcall **)(__int64 *))(*(_DWORD *)v198 + 28))(&v411);
    v199 = (void *)v411;
    if ( !(_DWORD)v411 )
      goto LABEL_228;
    goto LABEL_292;
  }
LABEL_12:
  v19 = v427;
  if ( v427 )
  {
    leveldb::TableCache::~TableCache(v427);
    operator delete(v19);
  }
  if ( v425 && v423 )
    (*(void (__fastcall **)(leveldb *))(*(_DWORD *)v423 + 4))(v423);
  if ( v426 && v424 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v424 + 4))(v424);
  v20 = v458;
  if ( v457 == v458 )
  {
    v26 = v457;
  }
  else
  {
    v21 = (leveldb::TableBuilder *)v457;
    do
    {
      v22 = *((_DWORD *)v21 + 7);
      v23 = (void *)(v22 - 12);
      if ( (char *)(v22 - 12) != v8 )
      {
        v225 = (unsigned int *)(v22 - 4);
        __dmb(0xFu);
        do
          v226 = __ldrex(v225);
        while ( __strex(v226 - 1, v225) );
        __dmb(0xFu);
        if ( v226 <= 0 )
          operator delete(v23);
      }
      v24 = *((_DWORD *)v21 + 6);
      v25 = (void *)(v24 - 12);
      if ( (char *)(v24 - 12) != v8 )
      {
        v231 = (unsigned int *)(v24 - 4);
        __dmb(0xFu);
        do
          v232 = __ldrex(v231);
        while ( __strex(v232 - 1, v231) );
        __dmb(0xFu);
        if ( v232 <= 0 )
          operator delete(v25);
      }
      v21 = (leveldb::TableBuilder *)((char *)v21 + 40);
    }
    while ( v20 != v21 );
    v26 = v457;
  }
  if ( v26 )
    operator delete(v26);
  if ( v454 )
    operator delete(v454);
  if ( v451 )
    operator delete(v451);
  v27 = (int *)v448;
  v28 = (int *)v449;
  if ( v448 == v449 )
  {
    v32 = v448;
  }
  else
  {
    do
    {
      v30 = *v27++;
      v29 = v30;
      v31 = (void *)(v30 - 12);
      if ( (char *)(v30 - 12) != v8 )
      {
        v233 = (unsigned int *)(v29 - 4);
        __dmb(0xFu);
        do
          v234 = __ldrex(v233);
        while ( __strex(v234 - 1, v233) );
        __dmb(0xFu);
        if ( v234 <= 0 )
          operator delete(v31);
      }
    }
    while ( v28 != v27 );
    v32 = v448;
  }
  if ( v32 )
    operator delete(v32);
  v33 = v446;
  if ( v445 == v446 )
  {
    v39 = v445;
  }
  else
  {
    v34 = v445;
    do
    {
      v35 = v34[9];
      v36 = (void *)(v35 - 12);
      if ( (char *)(v35 - 12) != v8 )
      {
        v227 = (unsigned int *)(v35 - 4);
        __dmb(0xFu);
        do
          v228 = __ldrex(v227);
        while ( __strex(v228 - 1, v227) );
        __dmb(0xFu);
        if ( v228 <= 0 )
          operator delete(v36);
      }
      v37 = v34[8];
      v38 = (void *)(v37 - 12);
      if ( (char *)(v37 - 12) != v8 )
      {
        v235 = (unsigned int *)(v37 - 4);
        __dmb(0xFu);
        do
          v236 = __ldrex(v235);
        while ( __strex(v236 - 1, v235) );
        __dmb(0xFu);
        if ( v236 <= 0 )
          operator delete(v38);
      }
      v34 += 10;
    }
    while ( v33 != v34 );
    v39 = v445;
  }
  if ( v39 )
    operator delete(v39);
  std::_Rb_tree<std::pair<int,unsigned long long>,std::pair<int,unsigned long long>,std::_Identity<std::pair<int,unsigned long long>>,std::less<std::pair<int,unsigned long long>>,std::allocator<std::pair<int,unsigned long long>>>::_M_erase(
    (int)&v439,
    v441);
  v40 = v437;
  if ( v436 == v437 )
  {
    v44 = v436;
  }
  else
  {
    v41 = v436;
    do
    {
      v42 = v41[1];
      v43 = (void *)(v42 - 12);
      if ( (char *)(v42 - 12) != v8 )
      {
        v237 = (unsigned int *)(v42 - 4);
        __dmb(0xFu);
        do
          v238 = __ldrex(v237);
        while ( __strex(v238 - 1, v237) );
        __dmb(0xFu);
        if ( v238 <= 0 )
          operator delete(v43);
      }
      v41 += 2;
    }
    while ( v40 != v41 );
    v44 = v436;
  }
  if ( v44 )
    operator delete(v44);
  v45 = (void *)(v428[0] - 12);
  if ( (char *)(v428[0] - 12) != v8 )
  {
    v274 = (unsigned int *)(v428[0] - 4);
    __dmb(0xFu);
    do
      v275 = __ldrex(v274);
    while ( __strex(v275 - 1, v274) );
    __dmb(0xFu);
    if ( v275 <= 0 )
      operator delete(v45);
  }
  v420[0] = off_47F190;
  leveldb::FilterPolicy::~FilterPolicy((leveldb::FilterPolicy *)v420);
  v418 = off_47F170;
  leveldb::Comparator::~Comparator((leveldb::Comparator *)&v418);
  v46 = v416 - 12;
  if ( v416 - 12 != v8 )
  {
    v272 = (unsigned int *)(v416 - 4);
    __dmb(0xFu);
    do
      v273 = __ldrex(v272);
    while ( __strex(v273 - 1, v272) );
    __dmb(0xFu);
    if ( v273 <= 0 )
      operator delete(v46);
  }
  return a1;
}


// ===== _ZN7leveldb10TableCacheC1ERKSsPKNS_7OptionsEi @ 0x34d1cc =====
// Alternative name is '_ZN7leveldb10TableCacheC2ERKSsPKNS_7OptionsEi'
_DWORD *__fastcall leveldb::TableCache::TableCache(_DWORD *a1, int a2, int a3, leveldb *a4)
{
  unsigned int v7; // r1

  *a1 = *(_DWORD *)(a3 + 8);
  sub_3AB8DC(a1 + 1, a2);
  a1[2] = a3;
  a1[3] = leveldb::NewLRUCache(a4, v7);
  return a1;
}


// ===== _ZN7leveldb10TableCacheD1Ev @ 0x34d200 =====
// Alternative name is '_ZN7leveldb10TableCacheD2Ev'
void __fastcall leveldb::TableCache::~TableCache(leveldb::TableCache *this)
{
  int v2; // r0
  int v3; // r3
  void *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2

  v2 = *((_DWORD *)this + 3);
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  v3 = *((_DWORD *)this + 1);
  v4 = (void *)(v3 - 12);
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v5 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v4);
  }
}


// ===== _ZN7leveldb10TableCache9FindTableEyyPPNS_5Cache6HandleE @ 0x34d28c =====
void **__fastcall leveldb::TableCache::FindTable(
        void **a1,
        _DWORD *a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        int *a5)
{
  int v7; // r12
  int v8; // r0
  int v9; // r6
  int v11; // r1
  const char *v12; // r1
  void *v13; // r0
  leveldb::Status *v14; // r3
  leveldb::Status *v15; // r0
  void *v16; // r0
  void *v17; // r0
  unsigned int *v18; // r3
  int v19; // r2
  const char *v20; // r1
  leveldb::Status *v21; // r3
  void *v22; // r0
  leveldb::Status *v23; // r2
  leveldb::Status *v24; // r0
  leveldb::RandomAccessFile **v25; // r0
  leveldb::Table *v26; // r7
  leveldb::RandomAccessFile **v27; // r12
  int *v28; // r0
  int v29; // lr
  unsigned int *v30; // r3
  int v31; // r2
  int v33; // [sp+28h] [bp-2Ch] BYREF
  leveldb::RandomAccessFile *v34; // [sp+2Ch] [bp-28h] BYREF
  leveldb::Table *v35; // [sp+30h] [bp-24h] BYREF
  int v36; // [sp+34h] [bp-20h] BYREF
  leveldb::Status *v37; // [sp+38h] [bp-1Ch] BYREF
  _DWORD v38[2]; // [sp+3Ch] [bp-18h] BYREF
  _BYTE v39[8]; // [sp+44h] [bp-10h] BYREF
  int v40; // [sp+4Ch] [bp-8h]

  v7 = _stack_chk_guard;
  *a1 = 0;
  v40 = v7;
  leveldb::EncodeFixed64((leveldb *)v39, 0, a3);
  v8 = a2[3];
  v38[1] = 8;
  v38[0] = v39;
  v9 = (*(int (__fastcall **)(int, _DWORD *))(*(_DWORD *)v8 + 12))(v8, v38);
  *a5 = v9;
  if ( !v9 )
  {
    leveldb::TableFileName((int)&v33, (int)(a2 + 1), a3);
    v11 = *a2;
    v34 = 0;
    v35 = 0;
    (*(void (__fastcall **)(leveldb::Status **, int, int *, leveldb::RandomAccessFile **))(*(_DWORD *)v11 + 12))(
      &v37,
      v11,
      &v33,
      &v34);
    v13 = *a1;
    v14 = v37;
    if ( *a1 == v37 )
    {
      v15 = v37;
    }
    else
    {
      if ( v13 )
        operator delete[](v13);
      v15 = v37;
      if ( v37 )
      {
        v15 = (leveldb::Status *)leveldb::Status::CopyState(v37, v12);
        v14 = v37;
      }
      else
      {
        v14 = 0;
      }
      *a1 = v15;
    }
    if ( v14 )
    {
      operator delete[](v14);
      v15 = (leveldb::Status *)*a1;
    }
    if ( v15 )
    {
      leveldb::SSTTableFileName((int)&v36, (int)(a2 + 1), a3);
      (*(void (__fastcall **)(leveldb::Status **, _DWORD, int *, leveldb::RandomAccessFile **))(*(_DWORD *)*a2 + 12))(
        &v37,
        *a2,
        &v36,
        &v34);
      if ( v37 )
      {
        operator delete[](v37);
      }
      else if ( *a1 )
      {
        operator delete[](*a1);
        *a1 = 0;
      }
      v16 = (void *)(v36 - 12);
      if ( (int *)(v36 - 12) != &dword_FAFC38 )
      {
        v30 = (unsigned int *)(v36 - 4);
        __dmb(0xFu);
        do
          v31 = __ldrex(v30);
        while ( __strex(v31 - 1, v30) );
        __dmb(0xFu);
        if ( v31 <= 0 )
          operator delete(v16);
      }
      if ( *a1 )
        goto LABEL_16;
    }
    leveldb::Table::Open((leveldb::Table *)&v37, (const leveldb::Options *)a2[2], v34, a4, &v35);
    v21 = v37;
    v22 = *a1;
    if ( *a1 == v37 )
    {
      v23 = v37;
    }
    else
    {
      if ( v22 )
        operator delete[](v22);
      v24 = v37;
      if ( v37 )
      {
        v24 = (leveldb::Status *)leveldb::Status::CopyState(v37, v20);
        v21 = v37;
      }
      else
      {
        v21 = 0;
      }
      v23 = v24;
      *a1 = v24;
    }
    if ( v21 )
    {
      operator delete[](v21);
      v23 = (leveldb::Status *)*a1;
    }
    if ( v23 )
    {
LABEL_16:
      if ( v35 )
        _assert2();
      if ( v34 )
        (*(void (__fastcall **)(leveldb::RandomAccessFile *))(*(_DWORD *)v34 + 4))(v34);
    }
    else
    {
      v25 = (leveldb::RandomAccessFile **)operator new(8u);
      v26 = v35;
      v27 = v25;
      v28 = (int *)a2[3];
      v29 = *v28;
      *v27 = v34;
      v27[1] = v26;
      *a5 = (*(int (__fastcall **)(int *, _DWORD *, leveldb::RandomAccessFile **, int, void (__fastcall *)(int, _DWORD *)))(v29 + 8))(
              v28,
              v38,
              v27,
              1,
              sub_34D184);
    }
    v17 = (void *)(v33 - 12);
    if ( (int *)(v33 - 12) != &dword_FAFC38 )
    {
      v18 = (unsigned int *)(v33 - 4);
      __dmb(0xFu);
      do
        v19 = __ldrex(v18);
      while ( __strex(v19 - 1, v18) );
      __dmb(0xFu);
      if ( v19 <= 0 )
        operator delete(v17);
    }
  }
  return a1;
}


// ===== _ZN7leveldb10TableCache11NewIteratorERKNS_11ReadOptionsEyyPPNS_5TableE @ 0x34d610 =====
leveldb::Iterator *__fastcall leveldb::TableCache::NewIterator(
        int a1,
        int a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        _DWORD *a5)
{
  const leveldb::Status *v7; // r1
  leveldb::Iterator *v8; // r4
  int v10; // r5
  void *v11; // [sp+10h] [bp-4h] BYREF
  void *v12[2]; // [sp+14h] [bp+0h] BYREF

  v11 = 0;
  if ( a5 )
    *a5 = 0;
  leveldb::TableCache::FindTable(v12, (_DWORD *)a1, a3, a4, (int *)&v11);
  if ( v12[0] )
  {
    v8 = (leveldb::Iterator *)leveldb::NewErrorIterator((leveldb *)v12, v7);
  }
  else
  {
    v10 = *(_DWORD *)((*(int (__fastcall **)(_DWORD, void *))(**(_DWORD **)(a1 + 12) + 20))(*(_DWORD *)(a1 + 12), v11)
                    + 4);
    v8 = (leveldb::Iterator *)leveldb::Table::NewIterator(v10, a2);
    leveldb::Iterator::RegisterCleanup(v8, (void (*)(void *, void *))sub_34D170, *(void **)(a1 + 12), v11);
    if ( a5 )
      *a5 = v10;
  }
  if ( v12[0] )
    operator delete[](v12[0]);
  return v8;
}


// ===== _ZN7leveldb10TableCache3GetERKNS_11ReadOptionsEyyRKNS_5SliceEPvPFvS7_S6_S6_E @ 0x34d6d8 =====
void **__fastcall leveldb::TableCache::Get(
        void **a1,
        int a2,
        int a3,
        int a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        int a7,
        int a8,
        int a9)
{
  void *v12; // r4
  int v14; // r0
  const char *v15; // r1
  void *v16; // r0
  leveldb::Status *v17; // r0
  int v18; // [sp+10h] [bp-Ch] BYREF
  leveldb::Status *v19; // [sp+14h] [bp-8h] BYREF

  v18 = 0;
  leveldb::TableCache::FindTable(a1, (_DWORD *)a2, a5, a6, &v18);
  v12 = *a1;
  if ( *a1 )
    return a1;
  v14 = (*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(a2 + 12) + 20))(*(_DWORD *)(a2 + 12), v18);
  leveldb::Table::InternalGet(&v19, *(_DWORD *)(v14 + 4), a3, a7, a8, a9);
  v16 = *a1;
  if ( *a1 == v19 )
  {
    v12 = *a1;
  }
  else
  {
    if ( v16 )
      operator delete[](v16);
    v17 = v19;
    if ( v19 )
    {
      v17 = (leveldb::Status *)leveldb::Status::CopyState(v19, v15);
      v12 = v19;
    }
    *a1 = v17;
  }
  if ( v12 )
    operator delete[](v12);
  (*(void (__fastcall **)(_DWORD, int))(**(_DWORD **)(a2 + 12) + 16))(*(_DWORD *)(a2 + 12), v18);
  return a1;
}


// ===== _ZN7leveldb10TableCache5EvictEy @ 0x34d7cc =====
int __fastcall leveldb::TableCache::Evict(leveldb::TableCache *this, unsigned __int64 a2)
{
  int *v4; // r0
  int v5; // r3
  _DWORD v7[2]; // [sp+4h] [bp-14h] BYREF
  _BYTE v8[8]; // [sp+Ch] [bp-Ch] BYREF

  leveldb::EncodeFixed64((leveldb *)v8, _stack_chk_guard, a2);
  v4 = (int *)*((_DWORD *)this + 3);
  v5 = *v4;
  v7[1] = 8;
  v7[0] = v8;
  return (*(int (__fastcall **)(int *, _DWORD *))(v5 + 24))(v4, v7);
}


// ===== _ZN7leveldb11VersionEdit5ClearEv @ 0x34e0a0 =====
void __fastcall leveldb::VersionEdit::Clear(leveldb::VersionEdit *this)
{
  int v2; // r8
  int v3; // r9
  int v4; // r4
  int v5; // r2
  void *v6; // r0
  int v7; // r2
  void *v8; // r0
  unsigned int *v9; // r2
  int v10; // r12
  unsigned int *v11; // r2
  int v12; // r1

  sub_3AA778(this, 0, *(_DWORD *)(*(_DWORD *)this - 12), 0);
  *((_BYTE *)this + 40) = 0;
  *((_QWORD *)this + 1) = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_BYTE *)this + 41) = 0;
  *((_BYTE *)this + 42) = 0;
  *((_BYTE *)this + 43) = 0;
  *((_BYTE *)this + 44) = 0;
  std::_Rb_tree<std::pair<int,unsigned long long>,std::pair<int,unsigned long long>,std::_Identity<std::pair<int,unsigned long long>>,std::less<std::pair<int,unsigned long long>>,std::allocator<std::pair<int,unsigned long long>>>::_M_erase(
    (int)this + 60,
    *((_DWORD **)this + 17));
  v2 = *((_DWORD *)this + 21);
  v3 = *((_DWORD *)this + 22);
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 18) = (char *)this + 64;
  *((_DWORD *)this + 19) = (char *)this + 64;
  if ( v2 != v3 )
  {
    v4 = v2;
    do
    {
      v5 = *(_DWORD *)(v4 + 36);
      v6 = (void *)(v5 - 12);
      if ( (int *)(v5 - 12) != &dword_FAFC38 )
      {
        v9 = (unsigned int *)(v5 - 4);
        __dmb(0xFu);
        do
          v10 = __ldrex(v9);
        while ( __strex(v10 - 1, v9) );
        __dmb(0xFu);
        if ( v10 <= 0 )
          operator delete(v6);
      }
      v7 = *(_DWORD *)(v4 + 32);
      v8 = (void *)(v7 - 12);
      if ( (int *)(v7 - 12) != &dword_FAFC38 )
      {
        v11 = (unsigned int *)(v7 - 4);
        __dmb(0xFu);
        do
          v12 = __ldrex(v11);
        while ( __strex(v12 - 1, v11) );
        __dmb(0xFu);
        if ( v12 <= 0 )
          operator delete(v8);
      }
      v4 += 40;
    }
    while ( v3 != v4 );
  }
  *((_DWORD *)this + 22) = v2;
}


// ===== _ZN7leveldb11VersionEdit10DecodeFromERKNS_5SliceE @ 0x34e394 =====
leveldb::Status **__fastcall leveldb::VersionEdit::DecodeFrom(
        leveldb::Status **a1,
        leveldb::VersionEdit *this,
        int *a3)
{
  int v6; // r1
  const char *v7; // r1
  const char *v8; // r1
  leveldb::Status *v9; // r0
  leveldb::Status *v10; // r3
  leveldb::Status *v11; // r0
  int *v12; // r0
  int *v13; // r0
  int *v14; // r0
  char *v16; // r9
  char *v17; // r9
  char *v18; // r9
  char *v19; // r0
  int v20; // r0
  int *v21; // r3
  int *v22; // r2
  bool v23; // zf
  int *v24; // r3
  char *v25; // r1
  int *v26; // r0
  unsigned int *v27; // r1
  int v28; // r3
  int v29; // r1
  int *v30; // r12
  int *v31; // lr
  int v32; // r11
  int v33; // r9
  __int64 v34; // r2
  int *v35; // lr
  int *v36; // r0
  unsigned int *v37; // r3
  int v38; // r2
  unsigned int *v39; // r12
  int v40; // r3
  unsigned int *v41; // r3
  int v42; // r2
  unsigned int *v43; // r3
  int v44; // r2
  unsigned int *v45; // r3
  int v46; // r2
  unsigned int *v47; // r3
  int v48; // r2
  int v49; // [sp+24h] [bp-78h] BYREF
  int *v50; // [sp+28h] [bp-74h] BYREF
  leveldb::Status *v51; // [sp+2Ch] [bp-70h] BYREF
  char v52[4]; // [sp+30h] [bp-6Ch] BYREF
  int v53; // [sp+34h] [bp-68h]
  int v54; // [sp+38h] [bp-64h] BYREF
  int v55; // [sp+3Ch] [bp-60h]
  char *v56; // [sp+40h] [bp-5Ch] BYREF
  int v57; // [sp+44h] [bp-58h]
  _DWORD v58[2]; // [sp+48h] [bp-54h] BYREF
  int v59; // [sp+50h] [bp-4Ch]
  int v60; // [sp+54h] [bp-48h]
  __int64 v61; // [sp+58h] [bp-44h] BYREF
  __int64 v62; // [sp+60h] [bp-3Ch] BYREF
  int *v63; // [sp+68h] [bp-34h] BYREF
  int *v64; // [sp+6Ch] [bp-30h] BYREF
  char *v65; // [sp+70h] [bp-2Ch] BYREF
  size_t v66; // [sp+74h] [bp-28h] BYREF
  int v67; // [sp+78h] [bp-24h]
  int v68; // [sp+7Ch] [bp-20h]
  __int64 v69; // [sp+80h] [bp-1Ch]
  __int64 v70; // [sp+88h] [bp-14h]
  int *v71; // [sp+90h] [bp-Ch] BYREF
  int *v72; // [sp+94h] [bp-8h] BYREF

  leveldb::VersionEdit::Clear(this);
  v6 = a3[1];
  v54 = *a3;
  v55 = v6;
  v59 = 0;
  v60 = 0x40000000;
  v62 = 0;
  v57 = 0;
  v56 = byte_3DA938;
  v63 = &dword_FAFC44;
  v64 = &dword_FAFC44;
  v50 = &dword_FAFC44;
  while ( leveldb::GetVarint32((int)&v54, (char *)&v49) )
  {
    switch ( v49 )
    {
      case 1:
        if ( !leveldb::GetLengthPrefixedSlice(&v54, &v56) )
        {
          v7 = "comparator name";
          goto LABEL_24;
        }
        sub_3ABE5C(&v65, v56, v57, v58);
        sub_3A9DD0(this, &v65);
        v19 = v65 - 12;
        if ( v65 - 12 != (char *)&dword_FAFC38 )
        {
          v41 = (unsigned int *)(v65 - 4);
          __dmb(0xFu);
          do
            v42 = __ldrex(v41);
          while ( __strex(v42 - 1, v41) );
          __dmb(0xFu);
          if ( v42 <= 0 )
            operator delete(v19);
        }
        *((_BYTE *)this + 40) = 1;
        continue;
      case 2:
        if ( !leveldb::GetVarint64((int)&v54, (char *)this + 8) )
        {
          v7 = "log number";
          goto LABEL_24;
        }
        *((_BYTE *)this + 41) = 1;
        continue;
      case 3:
        if ( !leveldb::GetVarint64((int)&v54, (char *)this + 24) )
        {
          v7 = "next file number";
LABEL_24:
          *a1 = 0;
LABEL_5:
          v65 = (char *)v7;
          v58[1] = 11;
          v58[0] = "VersionEdit";
          v66 = strlen(v7);
          leveldb::Status::Status(&v51, 2, v58, &v65);
          v9 = *a1;
          v10 = v51;
          if ( *a1 != v51 )
          {
            if ( v9 )
              operator delete[](v9);
            v11 = v51;
            if ( v51 )
            {
              v11 = (leveldb::Status *)leveldb::Status::CopyState(v51, v8);
              v10 = v51;
            }
            else
            {
              v10 = 0;
            }
            *a1 = v11;
          }
          if ( v10 )
            operator delete[](v10);
          goto LABEL_13;
        }
        *((_BYTE *)this + 43) = 1;
        break;
      case 4:
        if ( !leveldb::GetVarint64((int)&v54, (char *)this + 32) )
        {
          v7 = "last sequence number";
          goto LABEL_24;
        }
        *((_BYTE *)this + 44) = 1;
        continue;
      case 5:
        if ( !leveldb::GetVarint32((int)&v54, (char *)&v65)
          || (v17 = v65, (unsigned int)v65 > 6)
          || (v66 = 0, v65 = byte_3DA938, !leveldb::GetLengthPrefixedSlice(&v54, &v65)) )
        {
          v7 = "compaction pointer";
          goto LABEL_24;
        }
        ((void (__fastcall *)(int **, char *, size_t))loc_3AADD4)(&v50, v65, v66);
        v65 = v17;
        v20 = sub_3AB8DC(&v66, &v50);
        v21 = (int *)*((_DWORD *)this + 13);
        v22 = (int *)*((_DWORD *)this + 14);
        if ( v21 == v22 )
        {
          std::vector<std::pair<int,leveldb::InternalKey>>::_M_emplace_back_aux<std::pair<int,leveldb::InternalKey>>(
            (void **)this + 12,
            &v65);
          v25 = (char *)v66;
        }
        else
        {
          v23 = v21 == 0;
          v24 = v21 + 2;
          if ( v23 )
          {
            v25 = (char *)v66;
          }
          else
          {
            v22 = &dword_FAFC44;
            v25 = v65;
            v20 = v66;
          }
          if ( !v23 )
          {
            *(v24 - 2) = (int)v25;
            v25 = (char *)v22;
            *(v24 - 1) = v20;
            v66 = (size_t)v22;
          }
          *((_DWORD *)this + 13) = v24;
        }
        v26 = (int *)(v25 - 12);
        if ( v25 - 12 != (char *)&dword_FAFC38 )
        {
          v27 = (unsigned int *)(v25 - 4);
          __dmb(0xFu);
          do
            v28 = __ldrex(v27);
          while ( __strex(v28 - 1, v27) );
          __dmb(0xFu);
          if ( v28 <= 0 )
LABEL_74:
            operator delete(v26);
        }
        continue;
      case 6:
        if ( !leveldb::GetVarint32((int)&v54, (char *)&v65)
          || (v18 = v65, (unsigned int)v65 > 6)
          || !leveldb::GetVarint64((int)&v54, v52) )
        {
          v7 = "deleted file";
          goto LABEL_24;
        }
        v65 = v18;
        v67 = *(_DWORD *)v52;
        v68 = v53;
        std::_Rb_tree<std::pair<int,unsigned long long>,std::pair<int,unsigned long long>,std::_Identity<std::pair<int,unsigned long long>>,std::less<std::pair<int,unsigned long long>>,std::allocator<std::pair<int,unsigned long long>>>::_M_insert_unique<std::pair<int,unsigned long long>>(
          (int)v58,
          (_DWORD *)this + 15,
          (int *)&v65);
        continue;
      case 7:
        if ( !leveldb::GetVarint32((int)&v54, (char *)&v65)
          || (v16 = v65, (unsigned int)v65 > 6)
          || !leveldb::GetVarint64((int)&v54, (char *)&v61)
          || !leveldb::GetVarint64((int)&v54, (char *)&v62)
          || (v66 = 0, v65 = byte_3DA938, !leveldb::GetLengthPrefixedSlice(&v54, &v65))
          || (((void (__fastcall *)(int **, char *, size_t))loc_3AADD4)(&v63, v65, v66),
              v66 = 0,
              v65 = byte_3DA938,
              !leveldb::GetLengthPrefixedSlice(&v54, &v65)) )
        {
          v7 = "new-file entry";
          goto LABEL_24;
        }
        ((void (__fastcall *)(int **, char *, size_t))loc_3AADD4)(&v64, v65, v66);
        v69 = v61;
        v67 = v59;
        v68 = v60;
        v70 = v62;
        v65 = v16;
        sub_3AB8DC(&v71, &v63);
        sub_3AB8DC(&v72, &v64);
        v29 = *((_DWORD *)this + 22);
        if ( v29 == *((_DWORD *)this + 23) )
        {
          std::vector<std::pair<int,leveldb::FileMetaData>>::_M_emplace_back_aux<std::pair<int,leveldb::FileMetaData>>(
            (char **)this + 21,
            (int)&v65);
          v30 = v72;
        }
        else
        {
          if ( v29 )
          {
            v31 = v71;
            v30 = &dword_FAFC44;
            *(_DWORD *)v29 = v65;
            v32 = v67;
            v33 = v68;
            *(_QWORD *)(v29 + 16) = v69;
            v34 = v70;
            *(_DWORD *)(v29 + 32) = v31;
            v35 = v72;
            *(_DWORD *)(v29 + 8) = v32;
            *(_DWORD *)(v29 + 12) = v33;
            *(_QWORD *)(v29 + 24) = v34;
            v71 = &dword_FAFC44;
            *(_DWORD *)(v29 + 36) = v35;
            v72 = &dword_FAFC44;
          }
          else
          {
            v30 = v72;
          }
          *((_DWORD *)this + 22) = v29 + 40;
        }
        v36 = v30 - 3;
        if ( v30 - 3 != &dword_FAFC38 )
        {
          v39 = (unsigned int *)(v30 - 1);
          __dmb(0xFu);
          do
            v40 = __ldrex(v39);
          while ( __strex(v40 - 1, v39) );
          __dmb(0xFu);
          if ( v40 <= 0 )
            operator delete(v36);
        }
        v26 = v71 - 3;
        if ( v71 - 3 != &dword_FAFC38 )
        {
          v37 = (unsigned int *)(v71 - 1);
          __dmb(0xFu);
          do
            v38 = __ldrex(v37);
          while ( __strex(v38 - 1, v37) );
          __dmb(0xFu);
          if ( v38 <= 0 )
            goto LABEL_74;
        }
        continue;
      case 9:
        if ( !leveldb::GetVarint64((int)&v54, (char *)this + 16) )
        {
          v7 = "previous log number";
          goto LABEL_24;
        }
        *((_BYTE *)this + 42) = 1;
        continue;
      default:
        v7 = "unknown tag";
        goto LABEL_24;
    }
  }
  if ( v55 )
  {
    *a1 = 0;
    v7 = "invalid tag";
    goto LABEL_5;
  }
  *a1 = 0;
LABEL_13:
  v12 = v50 - 3;
  if ( v50 - 3 != &dword_FAFC38 )
  {
    v45 = (unsigned int *)(v50 - 1);
    __dmb(0xFu);
    do
      v46 = __ldrex(v45);
    while ( __strex(v46 - 1, v45) );
    __dmb(0xFu);
    if ( v46 <= 0 )
      operator delete(v12);
  }
  v13 = v64 - 3;
  if ( v64 - 3 != &dword_FAFC38 )
  {
    v43 = (unsigned int *)(v64 - 1);
    __dmb(0xFu);
    do
      v44 = __ldrex(v43);
    while ( __strex(v44 - 1, v43) );
    __dmb(0xFu);
    if ( v44 <= 0 )
      operator delete(v13);
  }
  v14 = v63 - 3;
  if ( v63 - 3 != &dword_FAFC38 )
  {
    v47 = (unsigned int *)(v63 - 1);
    __dmb(0xFu);
    do
      v48 = __ldrex(v47);
    while ( __strex(v48 - 1, v47) );
    __dmb(0xFu);
    if ( v48 <= 0 )
      operator delete(v14);
  }
  return a1;
}


// ===== _ZN7leveldb7Version20LevelFileNumIterator11SeekToFirstEv @ 0x34eb58 =====
int __fastcall leveldb::Version::LevelFileNumIterator::SeekToFirst(int this)
{
  *(_DWORD *)(this + 32) = 0;
  return this;
}


// ===== _ZN7leveldb7Version20LevelFileNumIterator10SeekToLastEv @ 0x34eb64 =====
int __fastcall leveldb::Version::LevelFileNumIterator::SeekToLast(int this)
{
  int *v1; // r3
  int v2; // r2
  int v3; // r3
  bool v4; // zf
  int v5; // r3

  v1 = *(int **)(this + 28);
  v2 = *v1;
  v3 = v1[1];
  v4 = v2 == v3;
  if ( v2 == v3 )
    v5 = 0;
  else
    v5 = v3 - v2;
  if ( !v4 )
    v5 = (v5 >> 2) - 1;
  *(_DWORD *)(this + 32) = v5;
  return this;
}


// ===== _ZN7leveldb7Version20LevelFileNumIterator4NextEv @ 0x34ebd8 =====
int __fastcall leveldb::Version::LevelFileNumIterator::Next(leveldb::Version::LevelFileNumIterator *this)
{
  int result; // r0

  result = (*(int (__fastcall **)(leveldb::Version::LevelFileNumIterator *))(*(_DWORD *)this + 8))(this);
  if ( !result )
    result = _assert2();
  ++*((_DWORD *)this + 8);
  return result;
}


// ===== _ZN7leveldb7Version20LevelFileNumIteratorD2Ev @ 0x34ed2c =====
// Alternative name is '_ZN7leveldb7Version20LevelFileNumIteratorD1Ev'
void __fastcall leveldb::Version::LevelFileNumIterator::~LevelFileNumIterator(
        leveldb::Version::LevelFileNumIterator *this)
{
  *(_DWORD *)this = off_47F200;
  *((_DWORD *)this + 5) = off_47F170;
  leveldb::Comparator::~Comparator((leveldb::Version::LevelFileNumIterator *)((char *)this + 20));
  leveldb::Iterator::~Iterator(this);
}


// ===== _ZN7leveldb7Version20LevelFileNumIteratorD0Ev @ 0x34ed7c =====
void __fastcall leveldb::Version::LevelFileNumIterator::~LevelFileNumIterator(
        leveldb::Version::LevelFileNumIterator *this)
{
  *(_DWORD *)this = off_47F200;
  *((_DWORD *)this + 5) = off_47F170;
  leveldb::Comparator::~Comparator((leveldb::Version::LevelFileNumIterator *)((char *)this + 20));
  leveldb::Iterator::~Iterator(this);
  operator delete(this);
}


// ===== _ZN7leveldb7Version20LevelFileNumIterator4PrevEv @ 0x34ef90 =====
int __fastcall leveldb::Version::LevelFileNumIterator::Prev(leveldb::Version::LevelFileNumIterator *this)
{
  int result; // r0
  int v3; // r3
  int v4; // r3

  result = (*(int (__fastcall **)(leveldb::Version::LevelFileNumIterator *))(*(_DWORD *)this + 8))(this);
  if ( !result )
    result = _assert2();
  v3 = *((_DWORD *)this + 8);
  if ( v3 )
    v4 = v3 - 1;
  else
    v4 = (*(_DWORD *)(*((_DWORD *)this + 7) + 4) - **((_DWORD **)this + 7)) >> 2;
  *((_DWORD *)this + 8) = v4;
  return result;
}


// ===== _ZN7leveldb7VersionD2Ev @ 0x34f44c =====
// Alternative name is '_ZN7leveldb7VersionD1Ev'
void __fastcall leveldb::Version::~Version(leveldb::Version *this)
{
  leveldb::Version *v2; // r10
  int v3; // r3
  char *v4; // r6
  int v5; // r7
  unsigned int v6; // r4
  int v7; // r1
  int *v8; // r5
  int v9; // r3
  int v10; // r3
  leveldb::Version *v11; // r4
  void *v12; // r0
  int v13; // r2
  void *v14; // r0
  int v15; // r2
  void *v16; // r0
  unsigned int *v17; // r2
  int v18; // r3
  unsigned int *v19; // r2
  int v20; // r1

  if ( *((_DWORD *)this + 3) )
    _assert2();
  v2 = this;
  v3 = *((_DWORD *)this + 2);
  v4 = (char *)this + 4;
  v5 = 0;
  *(_DWORD *)(v3 + 4) = *((_DWORD *)this + 1);
  *(_DWORD *)(*((_DWORD *)this + 1) + 8) = v3;
  do
  {
    if ( (unsigned int)(*((_DWORD *)v4 + 4) - *((_DWORD *)v2 + 4)) >> 2 )
    {
      v6 = 0;
      v7 = *((_DWORD *)v2 + 4);
      do
      {
        v8 = *(int **)(v7 + 4 * v6);
        v9 = *v8;
        if ( *v8 <= 0 )
        {
          _assert2();
          v9 = *v8;
        }
        v10 = v9 - 1;
        *v8 = v10;
        if ( v10 <= 0 )
        {
          v13 = v8[7];
          v14 = (void *)(v13 - 12);
          if ( (int *)(v13 - 12) != &dword_FAFC38 )
          {
            v19 = (unsigned int *)(v13 - 4);
            __dmb(0xFu);
            do
              v20 = __ldrex(v19);
            while ( __strex(v20 - 1, v19) );
            __dmb(0xFu);
            if ( v20 <= 0 )
              operator delete(v14);
          }
          v15 = v8[6];
          v16 = (void *)(v15 - 12);
          if ( (int *)(v15 - 12) != &dword_FAFC38 )
          {
            v17 = (unsigned int *)(v15 - 4);
            __dmb(0xFu);
            do
              v18 = __ldrex(v17);
            while ( __strex(v18 - 1, v17) );
            __dmb(0xFu);
            if ( v18 <= 0 )
              operator delete(v16);
          }
          operator delete(v8);
        }
        v7 = *((_DWORD *)v2 + 4);
        ++v6;
      }
      while ( v6 < (*((_DWORD *)v4 + 4) - v7) >> 2 );
    }
    ++v5;
    v2 = (leveldb::Version *)((char *)v2 + 12);
    v4 += 12;
  }
  while ( v5 != 7 );
  v11 = (leveldb::Version *)((char *)this + 100);
  do
  {
    v12 = (void *)*((_DWORD *)v11 - 3);
    if ( v12 )
      operator delete(v12);
    v11 = (leveldb::Version *)((char *)v11 - 12);
  }
  while ( (leveldb::Version *)((char *)this + 16) != v11 );
}


// ===== _ZN7leveldb8FindFileERKNS_21InternalKeyComparatorERKSt6vectorIPNS_12FileMetaDataESaIS5_EERKNS_5SliceE @ 0x34f66c =====
unsigned int __fastcall leveldb::FindFile(int a1, int *a2, unsigned int *a3)
{
  int v4; // r3
  int v7; // r5
  unsigned int v8; // r6
  unsigned int v9; // r4
  int v10; // r11
  int v11; // r3
  int v12; // lr
  _DWORD v14[3]; // [sp+10h] [bp-Ch] BYREF

  v4 = *a2;
  v7 = (a2[1] - *a2) >> 2;
  if ( !v7 )
    return 0;
  v8 = 0;
  while ( 1 )
  {
    v9 = (v8 + v7) >> 1;
    v10 = *(_DWORD *)(v4 + 4 * v9);
    v11 = *(_DWORD *)(v10 + 28);
    v12 = *(_DWORD *)(v11 - 12);
    if ( !v12 )
    {
      _assert2();
      v11 = *(_DWORD *)(v10 + 28);
      v12 = *(_DWORD *)(v11 - 12);
    }
    v14[0] = v11;
    v14[1] = v12;
    if ( leveldb::InternalKeyComparator::Compare(a1, v14, a3) < 0 )
    {
      v8 = v9 + 1;
      v9 = v7;
    }
    v7 = v9;
    if ( v9 <= v8 )
      break;
    v4 = *a2;
  }
  return v9;
}


// ===== _ZN7leveldb7Version20LevelFileNumIterator4SeekERKNS_5SliceE @ 0x34f754 =====
unsigned int __fastcall leveldb::Version::LevelFileNumIterator::Seek(int a1, unsigned int *a2)
{
  unsigned int result; // r0

  result = leveldb::FindFile(a1 + 20, *(int **)(a1 + 28), a2);
  *(_DWORD *)(a1 + 32) = result;
  return result;
}


// ===== _ZN7leveldb21SomeFileOverlapsRangeERKNS_21InternalKeyComparatorEbRKSt6vectorIPNS_12FileMetaDataESaIS5_EEPKNS_5SliceESC_ @ 0x34f774 =====
bool __fastcall leveldb::SomeFileOverlapsRange(int a1, int a2, int *a3, unsigned int *a4, int a5)
{
  int v5; // r4
  unsigned int File; // r6
  int v9; // r9
  int v10; // r3
  unsigned int v11; // r7
  unsigned int v12; // r8
  int (__fastcall *v13)(int, unsigned int, unsigned int *); // r11
  int v14; // r10
  unsigned int v15; // r7
  unsigned int v16; // r8
  int (__fastcall *v17)(int, int, unsigned int *); // r10
  unsigned int v19; // r1
  unsigned int v20; // r3
  unsigned int v21; // r12
  int *v22; // r0
  unsigned int *v23; // r3
  int v24; // r2
  unsigned int v25; // r4
  unsigned int v26; // r5
  int (__fastcall *v27)(int, int, unsigned int *); // r6
  int *v28; // [sp+14h] [bp-20h] BYREF
  unsigned int v29; // [sp+18h] [bp-1Ch] BYREF
  unsigned int v30; // [sp+1Ch] [bp-18h]
  int v31; // [sp+20h] [bp-14h]
  int v32; // [sp+24h] [bp-10h]
  int v33; // [sp+28h] [bp-Ch]

  v5 = a2;
  File = (unsigned int)a4;
  v9 = *(_DWORD *)(a1 + 4);
  if ( !a2 )
  {
    v10 = *a3;
    if ( (unsigned int)(a3[1] - *a3) >> 2 )
    {
      while ( 1 )
      {
        v14 = *(_DWORD *)(v10 + 4 * v5);
        if ( !File )
          goto LABEL_30;
        v11 = *(_DWORD *)(v14 + 28);
        v12 = *(_DWORD *)(v11 - 12);
        v13 = *(int (__fastcall **)(int, unsigned int, unsigned int *))(*(_DWORD *)v9 + 8);
        if ( v12 <= 7 )
          _assert2();
        v29 = v11;
        v30 = v12 - 8;
        if ( v13(v9, File, &v29) <= 0 )
        {
LABEL_30:
          if ( !a5 )
            return 1;
          v15 = *(_DWORD *)(v14 + 24);
          v16 = *(_DWORD *)(v15 - 12);
          v17 = *(int (__fastcall **)(int, int, unsigned int *))(*(_DWORD *)v9 + 8);
          if ( v16 <= 7 )
            _assert2();
          v29 = v15;
          v30 = v16 - 8;
          if ( v17(v9, a5, &v29) >= 0 )
            return 1;
        }
        v10 = *a3;
        if ( ++v5 >= (unsigned int)((a3[1] - *a3) >> 2) )
          return 0;
      }
    }
    return 0;
  }
  if ( a4 )
  {
    v19 = a4[1];
    v29 = *a4;
    v30 = v19;
    v31 = -1;
    v32 = 0xFFFFFF;
    v28 = &dword_FAFC44;
    v33 = 1;
    leveldb::AppendInternalKey((int)&v28, (int)&v29);
    v20 = (unsigned int)v28;
    v21 = *(int *)((char *)v28 + 0xFFFFFFF4);
    if ( !v21 )
    {
      _assert2();
      v20 = (unsigned int)v28;
      v21 = *(int *)((char *)v28 + 0xFFFFFFF4);
    }
    v29 = v20;
    v30 = v21;
    File = leveldb::FindFile(a1, a3, &v29);
    v22 = v28 - 3;
    if ( v28 - 3 != &dword_FAFC38 )
    {
      v23 = (unsigned int *)(v28 - 1);
      __dmb(0xFu);
      do
        v24 = __ldrex(v23);
      while ( __strex(v24 - 1, v23) );
      __dmb(0xFu);
      if ( v24 <= 0 )
        operator delete(v22);
    }
  }
  if ( File >= (a3[1] - *a3) >> 2 )
    return 0;
  if ( !a5 )
    return 1;
  v25 = *(_DWORD *)(*(_DWORD *)(*a3 + 4 * File) + 24);
  v26 = *(_DWORD *)(v25 - 12);
  v27 = *(int (__fastcall **)(int, int, unsigned int *))(*(_DWORD *)v9 + 8);
  if ( v26 <= 7 )
    _assert2();
  v29 = v25;
  v30 = v26 - 8;
  return v27(v9, a5, &v29) >= 0;
}


// ===== _ZN7leveldb7Version11UpdateStatsERKNS0_8GetStatsE @ 0x34fb24 =====
int __fastcall leveldb::Version::UpdateStats(int a1, int *a2)
{
  int v2; // r3
  int v3; // r2
  int v4; // r2
  int v6; // r1

  v2 = *a2;
  if ( !*a2 )
    return 0;
  v3 = *(_DWORD *)(v2 + 4) - 1;
  *(_DWORD *)(v2 + 4) = v3;
  if ( v3 > 0 || *(_DWORD *)(a1 + 100) )
    return 0;
  v6 = a2[1];
  v4 = 1;
  *(_DWORD *)(a1 + 100) = v2;
  *(_DWORD *)(a1 + 104) = v6;
  return v4;
}


// ===== _ZN7leveldb7Version3RefEv @ 0x34fb70 =====
int __fastcall leveldb::Version::Ref(int this)
{
  ++*(_DWORD *)(this + 12);
  return this;
}


// ===== _ZN7leveldb7Version5UnrefEv @ 0x34fb80 =====
void __fastcall leveldb::Version::Unref(leveldb::Version *this)
{
  int v2; // r3
  int v3; // r3

  if ( this == (leveldb::Version *)(*(_DWORD *)this + 72) )
    _assert2();
  v2 = *((_DWORD *)this + 3);
  if ( v2 <= 0 )
  {
    _assert2();
    v2 = *((_DWORD *)this + 3);
  }
  v3 = v2 - 1;
  *((_DWORD *)this + 3) = v3;
  if ( !v3 )
  {
    leveldb::Version::~Version(this);
    operator delete(this);
  }
}


// ===== _ZN7leveldb7Version14OverlapInLevelEiPKNS_5SliceES3_ @ 0x34fc38 =====
bool __fastcall leveldb::Version::OverlapInLevel(_DWORD *a1, int a2, unsigned int *a3, int a4)
{
  bool v4; // cc
  _DWORD *v5; // r12
  int v6; // r0

  v4 = a2 <= 0;
  v5 = &a1[3 * a2];
  if ( a2 <= 0 )
    a2 = 0;
  v6 = *a1 + 16;
  if ( !v4 )
    a2 = 1;
  return leveldb::SomeFileOverlapsRange(v6, a2, v5 + 4, a3, a4);
}


// ===== _ZN7leveldb10VersionSetD1Ev @ 0x34ff70 =====
// Alternative name is '_ZN7leveldb10VersionSetD2Ev'
void __fastcall leveldb::VersionSet::~VersionSet(leveldb::Version **this)
{
  leveldb::Version *v2; // r9
  void *v3; // r4
  int v4; // r0
  leveldb::VersionSet *v5; // r4
  int v6; // r2
  int v7; // t1
  void *v8; // r0
  int v9; // r3
  void *v10; // r0
  unsigned int *v11; // r2
  int v12; // r1
  unsigned int *v13; // r3
  int v14; // r2

  v2 = (leveldb::Version *)(this + 18);
  leveldb::Version::Unref(*(this + 50));
  if ( *(this + 19) != v2 )
    _assert2();
  v3 = *(this + 17);
  if ( v3 )
  {
    leveldb::log::Writer::~Writer(*(this + 17));
    operator delete(v3);
  }
  v4 = (int)*(this + 16);
  if ( v4 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 4))(v4);
  v5 = (leveldb::VersionSet *)(this + 58);
  do
  {
    v7 = *((_DWORD *)v5 - 1);
    v5 = (leveldb::VersionSet *)((char *)v5 - 4);
    v6 = v7;
    v8 = (void *)(v7 - 12);
    if ( (int *)(v7 - 12) != &dword_FAFC38 )
    {
      v11 = (unsigned int *)(v6 - 4);
      __dmb(0xFu);
      do
        v12 = __ldrex(v11);
      while ( __strex(v12 - 1, v11) );
      __dmb(0xFu);
      if ( v12 <= 0 )
        operator delete(v8);
    }
  }
  while ( this + 51 != (leveldb::Version **)v5 );
  leveldb::Version::~Version(v2);
  *(this + 4) = (leveldb::Version *)off_47F170;
  leveldb::Comparator::~Comparator((leveldb::Comparator *)(this + 4));
  v9 = (int)*(this + 1);
  v10 = (void *)(v9 - 12);
  if ( (int *)(v9 - 12) != &dword_FAFC38 )
  {
    v13 = (unsigned int *)(v9 - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v10);
  }
}


// ===== _ZN7leveldb10VersionSet13AppendVersionEPNS_7VersionE @ 0x3500dc =====
int __fastcall leveldb::VersionSet::AppendVersion(leveldb::VersionSet *this, leveldb::Version *a2)
{
  leveldb::Version *v4; // r0
  int result; // r0
  int v6; // r3

  if ( *((_DWORD *)a2 + 3) )
    _assert2();
  v4 = (leveldb::Version *)*((_DWORD *)this + 50);
  if ( v4 == a2 )
  {
    _assert2();
    v4 = (leveldb::Version *)*((_DWORD *)this + 50);
  }
  if ( v4 )
    leveldb::Version::Unref(v4);
  *((_DWORD *)this + 50) = a2;
  result = leveldb::Version::Ref((int)a2);
  v6 = *((_DWORD *)this + 20);
  *((_DWORD *)a2 + 1) = (char *)this + 72;
  *((_DWORD *)a2 + 2) = v6;
  *(_DWORD *)(v6 + 4) = a2;
  *(_DWORD *)(*((_DWORD *)a2 + 1) + 8) = a2;
  return result;
}


// ===== _ZN7leveldb10VersionSetC1ERKSsPKNS_7OptionsEPNS_10TableCacheEPKNS_21InternalKeyComparatorE @ 0x3501a4 =====
// Alternative name is '_ZN7leveldb10VersionSetC2ERKSsPKNS_7OptionsEPNS_10TableCacheEPKNS_21InternalKeyComparatorE'
int __fastcall leveldb::VersionSet::VersionSet(int a1, int a2, int a3, int a4, unsigned int a5)
{
  __int64 v7; // r4
  int v9; // r0
  int v10; // r0

  v7 = a5;
  *(_DWORD *)a1 = *(_DWORD *)(a3 + 8);
  sub_3AB8DC(a1 + 4, a2);
  v9 = *(_DWORD *)(a5 + 4);
  *(_DWORD *)(a1 + 12) = a4;
  LODWORD(v7) = 0;
  *(_DWORD *)(a1 + 8) = a3;
  *(_DWORD *)(a1 + 76) = a1 + 72;
  *(_DWORD *)(a1 + 16) = off_47F170;
  *(_DWORD *)(a1 + 80) = a1 + 72;
  *(_DWORD *)(a1 + 20) = v9;
  *(_DWORD *)(a1 + 72) = a1;
  *(_QWORD *)(a1 + 24) = 2;
  *(_QWORD *)(a1 + 32) = v7;
  *(_QWORD *)(a1 + 40) = v7;
  *(_QWORD *)(a1 + 48) = v7;
  *(_QWORD *)(a1 + 56) = v7;
  *(_DWORD *)(a1 + 64) = 0;
  *(_DWORD *)(a1 + 68) = 0;
  *(_DWORD *)(a1 + 84) = 0;
  *(_DWORD *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 92) = 0;
  *(_DWORD *)(a1 + 96) = 0;
  *(_DWORD *)(a1 + 100) = 0;
  *(_DWORD *)(a1 + 104) = 0;
  *(_DWORD *)(a1 + 108) = 0;
  *(_DWORD *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 116) = 0;
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 124) = 0;
  *(_DWORD *)(a1 + 128) = 0;
  *(_DWORD *)(a1 + 132) = 0;
  *(_DWORD *)(a1 + 136) = 0;
  *(_DWORD *)(a1 + 140) = 0;
  *(_DWORD *)(a1 + 144) = 0;
  *(_DWORD *)(a1 + 148) = 0;
  *(_DWORD *)(a1 + 152) = 0;
  *(double *)(a1 + 184) = -1.0;
  *(_DWORD *)(a1 + 156) = 0;
  *(_DWORD *)(a1 + 160) = 0;
  *(_DWORD *)(a1 + 164) = 0;
  *(_DWORD *)(a1 + 168) = 0;
  *(_DWORD *)(a1 + 172) = 0;
  *(_DWORD *)(a1 + 200) = 0;
  *(_DWORD *)(a1 + 176) = -1;
  *(_DWORD *)(a1 + 192) = -1;
  *(_DWORD *)(a1 + 204) = &dword_FAFC44;
  *(_DWORD *)(a1 + 208) = &dword_FAFC44;
  *(_DWORD *)(a1 + 212) = &dword_FAFC44;
  *(_DWORD *)(a1 + 216) = &dword_FAFC44;
  *(_DWORD *)(a1 + 220) = &dword_FAFC44;
  *(_DWORD *)(a1 + 224) = &dword_FAFC44;
  *(_DWORD *)(a1 + 228) = &dword_FAFC44;
  v10 = operator new(0x80u);
  *(double *)(v10 + 112) = -1.0;
  *(_DWORD *)v10 = a1;
  *(_DWORD *)(v10 + 4) = v10;
  *(_DWORD *)(v10 + 8) = v10;
  *(_DWORD *)(v10 + 12) = 0;
  *(_DWORD *)(v10 + 16) = 0;
  *(_DWORD *)(v10 + 20) = 0;
  *(_DWORD *)(v10 + 24) = 0;
  *(_DWORD *)(v10 + 28) = 0;
  *(_DWORD *)(v10 + 32) = 0;
  *(_DWORD *)(v10 + 36) = 0;
  *(_DWORD *)(v10 + 40) = 0;
  *(_DWORD *)(v10 + 44) = 0;
  *(_DWORD *)(v10 + 48) = 0;
  *(_DWORD *)(v10 + 52) = 0;
  *(_DWORD *)(v10 + 56) = 0;
  *(_DWORD *)(v10 + 60) = 0;
  *(_DWORD *)(v10 + 64) = 0;
  *(_DWORD *)(v10 + 68) = 0;
  *(_DWORD *)(v10 + 72) = 0;
  *(_DWORD *)(v10 + 76) = 0;
  *(_DWORD *)(v10 + 80) = 0;
  *(_DWORD *)(v10 + 84) = 0;
  *(_DWORD *)(v10 + 88) = 0;
  *(_DWORD *)(v10 + 92) = 0;
  *(_DWORD *)(v10 + 96) = 0;
  *(_DWORD *)(v10 + 100) = 0;
  *(_DWORD *)(v10 + 104) = -1;
  *(_DWORD *)(v10 + 120) = -1;
  leveldb::VersionSet::AppendVersion((leveldb::VersionSet *)a1, (leveldb::Version *)v10);
  return a1;
}


// ===== _ZN7leveldb10VersionSet18MarkFileNumberUsedEy @ 0x350374 =====
int __fastcall leveldb::VersionSet::MarkFileNumberUsed(int this, unsigned __int64 a2)
{
  if ( *(_QWORD *)(this + 24) <= a2 )
    *(_QWORD *)(this + 24) = a2 + 1;
  return this;
}


// ===== _ZN7leveldb10VersionSet8FinalizeEPNS_7VersionE @ 0x3503a0 =====
void __fastcall leveldb::VersionSet::Finalize(leveldb::VersionSet *this, leveldb::Version *a2)
{
  double v2; // d8
  _DWORD *v3; // r8
  int v5; // r7
  int v6; // r4
  int v7; // r3
  int v8; // lr
  unsigned __int64 v9; // r0
  int v10; // r12
  int v11; // r3
  double v12; // d6
  double v13; // d7
  double v14; // d7

  v2 = -1.0;
  v3 = (_DWORD *)((char *)a2 + 16);
  v5 = 0;
  v6 = -1;
  do
  {
    if ( v5 )
    {
      v7 = (v3[1] - *v3) >> 2;
      if ( v7 )
      {
        v8 = 4 * v7;
        v9 = 0;
        v10 = 0;
        do
        {
          v11 = *(_DWORD *)(*v3 + v10);
          v10 += 4;
          v9 += *(_QWORD *)(v11 + 16);
        }
        while ( v10 != v8 );
        v12 = (double)v9;
      }
      else
      {
        v12 = 0.0;
      }
      switch ( v5 )
      {
        case 1:
          v13 = 10485760.0;
          break;
        case 2:
          v13 = 104857600.0;
          break;
        case 3:
          v13 = 1048576000.0;
          break;
        case 5:
          v13 = 1.048576e11;
          break;
        default:
          v13 = 1.048576e10;
          break;
      }
      v14 = v12 / v13;
    }
    else
    {
      v14 = (double)(unsigned int)((*((_DWORD *)a2 + 5) - *((_DWORD *)a2 + 4)) >> 2) * 0.25;
    }
    v3 += 3;
    if ( v14 > v2 )
      v6 = v5;
    ++v5;
    if ( v14 > v2 )
      v2 = v14;
  }
  while ( v5 != 6 );
  *((double *)a2 + 14) = v2;
  *((_DWORD *)a2 + 30) = v6;
}


// ===== _ZN7leveldb10VersionSet19ApproximateOffsetOfEPNS_7VersionERKNS_11InternalKeyE @ 0x350644 =====
__int64 __fastcall leveldb::VersionSet::ApproximateOffsetOf(
        leveldb::VersionSet *this,
        leveldb::Version *a2,
        const leveldb::InternalKey *a3)
{
  leveldb::Version *v3; // r9
  char *v4; // r10
  int v7; // r1
  unsigned int v8; // r6
  int v9; // r4
  int (__fastcall *v10)(_DWORD, _DWORD, _DWORD); // r12
  int v11; // r2
  int v12; // r1
  int v13; // r3
  int v14; // r2
  int v15; // r4
  int v16; // r2
  int (__fastcall *v17)(_DWORD, _DWORD, _DWORD); // r12
  int v18; // r1
  int v19; // r3
  int v20; // r2
  int v21; // r2
  leveldb::Iterator *v22; // r0
  int v23; // r5
  leveldb::Iterator *v24; // r4
  int v25; // r3
  int v26; // r2
  int (__fastcall *v28)(_DWORD, _DWORD, _DWORD); // [sp+14h] [bp-38h]
  int (__fastcall *v29)(_DWORD, _DWORD, _DWORD); // [sp+14h] [bp-38h]
  int (__fastcall *v30)(_DWORD, _DWORD, _DWORD); // [sp+14h] [bp-38h]
  int (__fastcall *v31)(_DWORD, _DWORD, _DWORD); // [sp+14h] [bp-38h]
  char *v32; // [sp+1Ch] [bp-30h]
  __int64 v33; // [sp+20h] [bp-2Ch]
  int i; // [sp+28h] [bp-24h]
  int v35; // [sp+38h] [bp-14h] BYREF
  int v36; // [sp+3Ch] [bp-10h]
  int v37; // [sp+40h] [bp-Ch] BYREF
  int v38; // [sp+44h] [bp-8h]

  v3 = a2;
  v4 = (char *)a2 + 4;
  v33 = 0;
  for ( i = 0; i != 7; ++i )
  {
    v7 = *((_DWORD *)v3 + 4);
    if ( (unsigned int)(*((_DWORD *)v4 + 4) - v7) >> 2 )
    {
      v32 = (char *)this + 16;
      v8 = 0;
      do
      {
        v15 = *(_DWORD *)(v7 + 4 * v8);
        v16 = *(_DWORD *)(v15 + 28);
        v17 = *(int (__fastcall **)(_DWORD, _DWORD, _DWORD))(*((_DWORD *)this + 4) + 8);
        v18 = *(_DWORD *)(v16 - 12);
        if ( !v18 )
        {
          v30 = *(int (__fastcall **)(_DWORD, _DWORD, _DWORD))(*((_DWORD *)this + 4) + 8);
          _assert2();
          v16 = *(_DWORD *)(v15 + 28);
          v17 = v30;
          v18 = *(_DWORD *)(v16 - 12);
        }
        v19 = *(_DWORD *)a3;
        v38 = v18;
        v37 = v16;
        v20 = *(_DWORD *)(v19 - 12);
        if ( !v20 )
        {
          v31 = v17;
          _assert2();
          v19 = *(_DWORD *)a3;
          v17 = v31;
          v20 = *(_DWORD *)(*(_DWORD *)a3 - 12);
        }
        v36 = v20;
        v35 = v19;
        if ( v17(v32, &v37, &v35) > 0 )
        {
          v9 = *(_DWORD *)(*((_DWORD *)v3 + 4) + 4 * v8);
          v10 = *(int (__fastcall **)(_DWORD, _DWORD, _DWORD))(*((_DWORD *)this + 4) + 8);
          v11 = *(_DWORD *)(v9 + 24);
          v12 = *(_DWORD *)(v11 - 12);
          if ( !v12 )
          {
            v28 = *(int (__fastcall **)(_DWORD, _DWORD, _DWORD))(*((_DWORD *)this + 4) + 8);
            _assert2();
            v11 = *(_DWORD *)(v9 + 24);
            v10 = v28;
            v12 = *(_DWORD *)(v11 - 12);
          }
          v13 = *(_DWORD *)a3;
          v38 = v12;
          v37 = v11;
          v14 = *(_DWORD *)(v13 - 12);
          if ( !v14 )
          {
            v29 = v10;
            _assert2();
            v13 = *(_DWORD *)a3;
            v10 = v29;
            v14 = *(_DWORD *)(*(_DWORD *)a3 - 12);
          }
          v36 = v14;
          v35 = v13;
          if ( v10(v32, &v37, &v35) <= 0 )
          {
            v21 = *((_DWORD *)v3 + 4);
            v38 = 0;
            LOWORD(v37) = 256;
            v22 = leveldb::TableCache::NewIterator(
                    *((_DWORD *)this + 3),
                    (int)&v37,
                    *(_QWORD *)(*(_DWORD *)(v21 + 4 * v8) + 8),
                    *(_QWORD *)(*(_DWORD *)(v21 + 4 * v8) + 16),
                    &v35);
            v23 = v35;
            v24 = v22;
            if ( v35 )
            {
              v25 = *(_DWORD *)a3;
              v26 = *(_DWORD *)(*(_DWORD *)a3 - 12);
              if ( !v26 )
              {
                _assert2();
                v25 = *(_DWORD *)a3;
                v26 = *(_DWORD *)(*(_DWORD *)a3 - 12);
              }
              v37 = v25;
              v38 = v26;
              v33 += leveldb::Table::ApproximateOffsetOf(v23, &v37);
            }
            if ( v24 )
              (*(void (__fastcall **)(leveldb::Iterator *))(*(_DWORD *)v24 + 4))(v24);
          }
          else if ( i )
          {
            break;
          }
          v7 = *((_DWORD *)v3 + 4);
        }
        else
        {
          v7 = *((_DWORD *)v3 + 4);
          v33 += *(_QWORD *)(*(_DWORD *)(v7 + 4 * v8) + 16);
        }
        ++v8;
      }
      while ( v8 < (*((_DWORD *)v4 + 4) - v7) >> 2 );
    }
    v3 = (leveldb::Version *)((char *)v3 + 12);
    v4 += 12;
  }
  return v33;
}


// ===== _ZN7leveldb10VersionSet12AddLiveFilesEPSt3setIySt4lessIyESaIyEE @ 0x3509a8 =====
int __fastcall leveldb::VersionSet::AddLiveFiles(int a1, _DWORD *a2, int a3, _DWORD *a4)
{
  int v4; // r2
  int result; // r0
  int v7; // r2
  int v8; // r3
  unsigned int i; // r8
  _DWORD *v10; // r10
  int v11; // r11
  unsigned __int64 v12; // r6
  unsigned __int64 v13; // r4
  int v14; // r0
  _DWORD *v15; // r1
  bool v16; // zf
  int v17; // r0
  _BOOL4 v18; // r4
  int v19; // r1
  __int64 v20; // r2
  int v21; // [sp+0h] [bp-24h]
  int v22; // [sp+4h] [bp-20h]
  int v23; // [sp+8h] [bp-1Ch]
  int v24; // [sp+Ch] [bp-18h]
  _DWORD *v25; // [sp+10h] [bp-14h]
  int v26; // [sp+14h] [bp-10h]
  int v27; // [sp+18h] [bp-Ch]
  int v28; // [sp+1Ch] [bp-8h]

  v4 = a1 + 72;
  result = *(_DWORD *)(a1 + 76);
  if ( v4 != result )
    a4 = a2 + 1;
  v28 = v4;
  v27 = result;
  if ( v4 != result )
  {
    v25 = a4;
    do
    {
      v26 = 7;
      v24 = v27 + 4;
      v23 = v27;
      do
      {
        v7 = *(_DWORD *)(v24 + 16);
        v8 = *(_DWORD *)(v23 + 16);
        if ( (unsigned int)(v7 - v8) >> 2 )
        {
          for ( i = 0; i < (v7 - v8) >> 2; ++i )
          {
            v10 = (_DWORD *)a2[2];
            v11 = *(_DWORD *)(v8 + 4 * i);
            if ( v10 )
            {
              v12 = *(_QWORD *)(v11 + 8);
              while ( 1 )
              {
                v13 = *((_QWORD *)v10 + 2);
                v14 = 1;
                if ( v13 <= v12 )
                {
                  v14 = 0;
                  v15 = (_DWORD *)v10[3];
                }
                else
                {
                  v15 = (_DWORD *)v10[2];
                }
                if ( !v15 )
                  break;
                v10 = v15;
              }
              if ( !v14 )
              {
                if ( v13 < v12 )
                  goto LABEL_27;
                continue;
              }
            }
            else
            {
              v10 = v25;
            }
            if ( (_DWORD *)a2[3] != v10 )
            {
              v21 = v7;
              v22 = v8;
              v17 = sub_37F3D0(v10);
              v7 = v21;
              v8 = v22;
              if ( *(_QWORD *)(v17 + 16) >= *(_QWORD *)(v11 + 8) )
                continue;
            }
LABEL_27:
            if ( v10 )
            {
              v18 = v10 == v25 || *(_QWORD *)(v11 + 8) < *((_QWORD *)v10 + 2);
              v19 = operator new(0x18u);
              if ( v19 )
              {
                v20 = *(_QWORD *)(v11 + 8);
                *(_DWORD *)v19 = 0;
                *(_DWORD *)(v19 + 4) = 0;
                *(_DWORD *)(v19 + 8) = 0;
                *(_DWORD *)(v19 + 12) = 0;
                *(_QWORD *)(v19 + 16) = v20;
              }
              sub_37F3E0(v18, v19, v10, v25);
              v8 = *(_DWORD *)(v23 + 16);
              v7 = *(_DWORD *)(v24 + 16);
              ++a2[5];
            }
          }
        }
        v16 = v26-- == 1;
        result = v24 + 12;
        v23 += 12;
        v24 += 12;
      }
      while ( !v16 );
      v27 = *(_DWORD *)(v27 + 4);
    }
    while ( v28 != v27 );
  }
  return result;
}


// ===== _ZN7leveldb10VersionSet8GetRangeERKSt6vectorIPNS_12FileMetaDataESaIS3_EEPNS_11InternalKeyES9_ @ 0x350c5c =====
int __fastcall leveldb::VersionSet::GetRange(int a1, int *a2, int *a3, int *a4)
{
  int result; // r0
  int v9; // r3
  unsigned int v10; // r4
  int v11; // r5
  int v12; // r2
  int v13; // r1
  int (__fastcall *v14)(_DWORD, _DWORD, _DWORD); // r12
  int v15; // r3
  int v16; // r2
  int v17; // r2
  int v18; // r1
  int (__fastcall *v19)(_DWORD, _DWORD, _DWORD); // r12
  int v20; // r3
  int v21; // r2
  int (__fastcall *v22)(_DWORD, _DWORD, _DWORD); // [sp+4h] [bp-28h]
  int (__fastcall *v23)(_DWORD, _DWORD, _DWORD); // [sp+4h] [bp-28h]
  int (__fastcall *v24)(_DWORD, _DWORD, _DWORD); // [sp+4h] [bp-28h]
  int (__fastcall *v25)(_DWORD, _DWORD, _DWORD); // [sp+4h] [bp-28h]
  int v26; // [sp+18h] [bp-14h] BYREF
  int v27; // [sp+1Ch] [bp-10h]
  int v28; // [sp+20h] [bp-Ch] BYREF
  int v29; // [sp+24h] [bp-8h]

  if ( *a2 == a2[1] )
    _assert2();
  sub_3AA778(a3, 0, *(_DWORD *)(*a3 - 12), 0);
  result = sub_3AA778(a4, 0, *(_DWORD *)(*a4 - 12), 0);
  v9 = *a2;
  if ( (unsigned int)(a2[1] - *a2) >> 2 )
  {
    v10 = 0;
    do
    {
      v11 = *(_DWORD *)(v9 + 4 * v10);
      if ( v10 )
      {
        v12 = *(_DWORD *)(v11 + 24);
        v13 = *(_DWORD *)(v12 - 12);
        v14 = *(int (__fastcall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)(a1 + 16) + 8);
        if ( !v13 )
        {
          v22 = *(int (__fastcall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)(a1 + 16) + 8);
          _assert2();
          v12 = *(_DWORD *)(v11 + 24);
          v14 = v22;
          v13 = *(_DWORD *)(v12 - 12);
        }
        v29 = v13;
        v28 = v12;
        v15 = *a3;
        v16 = *(_DWORD *)(*a3 - 12);
        if ( !v16 )
        {
          v23 = v14;
          _assert2();
          v14 = v23;
          v15 = *a3;
          v16 = *(_DWORD *)(*a3 - 12);
        }
        v27 = v16;
        v26 = v15;
        if ( v14(a1 + 16, &v28, &v26) < 0 )
          sub_3AB964(a3, v11 + 24);
        v17 = *(_DWORD *)(v11 + 28);
        v18 = *(_DWORD *)(v17 - 12);
        v19 = *(int (__fastcall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)(a1 + 16) + 8);
        if ( !v18 )
        {
          v24 = *(int (__fastcall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)(a1 + 16) + 8);
          _assert2();
          v17 = *(_DWORD *)(v11 + 28);
          v19 = v24;
          v18 = *(_DWORD *)(v17 - 12);
        }
        v20 = *a4;
        v29 = v18;
        v28 = v17;
        v21 = *(_DWORD *)(v20 - 12);
        if ( !v21 )
        {
          v25 = v19;
          _assert2();
          v20 = *a4;
          v19 = v25;
          v21 = *(_DWORD *)(*a4 - 12);
        }
        v27 = v21;
        v26 = v20;
        result = v19(a1 + 16, &v28, &v26);
        if ( result > 0 )
          result = sub_3AB964(a4, v11 + 28);
      }
      else
      {
        sub_3AB964(a3, v11 + 24);
        result = sub_3AB964(a4, v11 + 28);
      }
      v9 = *a2;
      ++v10;
    }
    while ( v10 < (a2[1] - *a2) >> 2 );
  }
  return result;
}


// ===== _ZN7leveldb10VersionSet9GetRange2ERKSt6vectorIPNS_12FileMetaDataESaIS3_EES7_PNS_11InternalKeyES9_ @ 0x350f38 =====
void __fastcall leveldb::VersionSet::GetRange2(int a1, int a2, int a3, int *a4, int *a5)
{
  int v6; // lr
  const void *v7; // r1
  unsigned int v11; // lr
  size_t v12; // r4
  int v13; // r8
  char *v14; // r12
  _BYTE *v15; // r8
  char *v16; // r4
  _BYTE *v17; // r5
  size_t v18; // r5
  char *v19; // r0
  void *v20; // r1
  unsigned int v21; // r3
  unsigned int v22; // r10
  char *v23; // r0
  int v24; // r2
  char *v25; // r9
  int v26; // r11
  char *v27; // r3
  char *v28; // r5
  void *v29; // r0
  size_t v30; // r5
  char *v31; // r0
  void *src; // [sp+4h] [bp-10h] BYREF
  char *v33; // [sp+8h] [bp-Ch]
  char *v34; // [sp+Ch] [bp-8h]

  v6 = *(_DWORD *)(a2 + 4);
  v7 = *(const void **)a2;
  src = 0;
  v11 = (v6 - (int)v7) >> 2;
  v33 = 0;
  v34 = 0;
  if ( v11 )
  {
    if ( v11 > 0x3FFFFFFF )
      sub_3AC550(a1);
    v13 = 4 * v11;
    v19 = (char *)operator new(4 * v11);
    v7 = *(const void **)a2;
    v11 = (*(_DWORD *)(a2 + 4) - *(_DWORD *)a2) >> 2;
    v12 = 4 * v11;
    v14 = v19;
  }
  else
  {
    v12 = 0;
    v13 = 0;
    v14 = 0;
  }
  src = v14;
  v34 = &v14[v13];
  v33 = v14;
  if ( v11 )
    v14 = (char *)memmove(v14, v7, v12);
  v15 = *(_BYTE **)a3;
  v16 = &v14[v12];
  v17 = *(_BYTE **)(a3 + 4);
  v33 = v16;
  if ( v15 != v17 )
  {
    v18 = (v17 - v15) >> 2;
    if ( v18 <= (v34 - v16) >> 2 )
    {
      if ( v18 )
      {
        v30 = 4 * v18;
        memmove(v16, v15, v30);
        v33 += v30;
      }
      else
      {
        v33 = v16;
      }
      goto LABEL_9;
    }
    v20 = src;
    v21 = (v16 - (_BYTE *)src) >> 2;
    if ( v18 > 0x3FFFFFFF - v21 )
      sub_3AC7F0("vector::_M_range_insert");
    if ( v21 < v18 )
      v22 = v21 + v18;
    else
      v22 = 2 * v21;
    if ( v21 > v22 || v22 > 0x3FFFFFFF )
    {
      v22 = -4;
    }
    else
    {
      if ( !v22 )
      {
        v24 = (v16 - (_BYTE *)src) >> 2;
        v25 = 0;
LABEL_21:
        v26 = 4 * v21;
        if ( v24 )
        {
          memmove(v25, v20, 4 * v21);
          v27 = &v25[v26];
          if ( !v18 )
          {
LABEL_23:
            v28 = &v27[v18];
            if ( (v33 - v16) >> 2 )
            {
              v31 = v28;
              v28 += 4 * ((v33 - v16) >> 2);
              memmove(v31, v16, 4 * ((v33 - v16) >> 2));
              v29 = src;
              if ( !src )
                goto LABEL_26;
            }
            else
            {
              v29 = src;
              if ( !src )
              {
LABEL_26:
                src = v25;
                v34 = &v25[v22];
                v33 = v28;
                goto LABEL_9;
              }
            }
            operator delete(v29);
            goto LABEL_26;
          }
        }
        else
        {
          v27 = &v25[v26];
          if ( !v18 )
            goto LABEL_23;
        }
        v18 *= 4;
        v27 = (char *)memmove(v27, v15, v18);
        goto LABEL_23;
      }
      v22 *= 4;
    }
    v23 = (char *)operator new(v22);
    v20 = src;
    v24 = (v16 - (_BYTE *)src) >> 2;
    v21 = v24;
    v25 = v23;
    goto LABEL_21;
  }
LABEL_9:
  leveldb::VersionSet::GetRange(a1, (int *)&src, a4, a5);
  if ( src )
    operator delete(src);
}


// ===== _ZN7leveldb10VersionSet17MakeInputIteratorEPNS_10CompactionE @ 0x3511a0 =====
int __fastcall leveldb::VersionSet::MakeInputIterator(leveldb::VersionSet *this, leveldb::Compaction *a2)
{
  int v3; // r1
  char v4; // r2
  unsigned int v5; // r3
  unsigned int v6; // r0
  char *v7; // r8
  leveldb::Iterator **v8; // r11
  leveldb::Compaction *v9; // r9
  int v10; // r3
  int v11; // r2
  char *v12; // r6
  unsigned int v13; // r7
  int v14; // r3
  int v15; // r4
  leveldb::Iterator *v17; // r4
  int v18; // r3
  int v19; // r2
  int v20; // r3
  int v21; // r3
  int v22; // r2
  char *v23; // [sp+14h] [bp-28h]
  leveldb::Iterator **v24; // [sp+18h] [bp-24h]
  leveldb::Comparator *v26; // [sp+20h] [bp-1Ch]
  int v27; // [sp+28h] [bp-14h]
  _BYTE v28[4]; // [sp+30h] [bp-Ch] BYREF
  int v29; // [sp+34h] [bp-8h]

  v3 = *(_DWORD *)a2;
  v4 = *(_BYTE *)(*((_DWORD *)this + 2) + 6);
  v29 = 0;
  v28[1] = 0;
  v28[0] = v4;
  if ( v3 )
  {
    v6 = 8;
    v27 = 2;
  }
  else
  {
    v5 = ((*((_DWORD *)a2 + 31) - *((_DWORD *)a2 + 30)) >> 2) + 1;
    v27 = v5;
    if ( v5 > 0x1FC00000 )
      v6 = -1;
    else
      v6 = 4 * v5;
  }
  v24 = 0;
  v7 = (char *)a2 + 120;
  v8 = 0;
  v9 = a2;
  v26 = (leveldb::Comparator *)operator new[](v6);
  do
  {
    v10 = *((_DWORD *)v9 + 30);
    v11 = *((_DWORD *)v7 + 1);
    if ( v10 != v11 )
    {
      v12 = (char *)v24 + *(_DWORD *)a2;
      if ( v12 )
      {
        v17 = (leveldb::Iterator *)operator new(0x34u);
        leveldb::Iterator::Iterator(v17);
        *(_DWORD *)v17 = off_47F200;
        v18 = *((_DWORD *)this + 5);
        *((_DWORD *)v17 + 7) = v7;
        v19 = *((_DWORD *)v7 + 1);
        *((_DWORD *)v17 + 6) = v18;
        v20 = *((_DWORD *)v9 + 30);
        *((_DWORD *)v17 + 5) = off_47F170;
        v21 = v19 - v20;
        v22 = *((_DWORD *)this + 3);
        *((_DWORD *)v17 + 8) = v21 >> 2;
        *((_DWORD *)v26 + (_DWORD)v8) = leveldb::NewTwoLevelIterator(v17, sub_34EDD4, v22, v28);
        v8 = (leveldb::Iterator **)((char *)v8 + 1);
      }
      else if ( (unsigned int)(v11 - v10) >> 2 )
      {
        v13 = (unsigned int)v24 + *(_DWORD *)a2;
        v23 = (char *)v26 + 4 * (_DWORD)v8;
        do
        {
          ++v13;
          v8 = (leveldb::Iterator **)((char *)v8 + 1);
          *(_DWORD *)&v12[(_DWORD)v23] = leveldb::TableCache::NewIterator(
                                           *((_DWORD *)this + 3),
                                           (int)v28,
                                           *(_QWORD *)(*(_DWORD *)&v12[v10] + 8),
                                           *(_QWORD *)(*(_DWORD *)&v12[v10] + 16),
                                           0);
          v12 += 4;
          v10 = *((_DWORD *)v9 + 30);
        }
        while ( v13 < (*((_DWORD *)v7 + 1) - v10) >> 2 );
      }
    }
    v7 += 12;
    v9 = (leveldb::Compaction *)((char *)v9 + 12);
    v24 = (leveldb::Iterator **)((char *)v24 + 1);
  }
  while ( v24 != (leveldb::Iterator **)((char *)&dword_0 + 2) );
  v14 = v27;
  if ( v27 < (int)v8 )
    _assert2();
  v15 = leveldb::NewMergingIterator((leveldb::VersionSet *)((char *)this + 16), v26, v8, v14);
  if ( v26 )
    operator delete[](v26);
  return v15;
}


// ===== _ZN7leveldb10CompactionC2Ei @ 0x3513f0 =====
// Alternative name is '_ZN7leveldb10CompactionC1Ei'
leveldb::Compaction *__fastcall leveldb::Compaction::Compaction(leveldb::Compaction *this, int a2)
{
  *((_QWORD *)this + 1) = 0x200000;
  *((_DWORD *)this + 4) = 0;
  *(_DWORD *)this = a2;
  *((_DWORD *)this + 24) = (char *)this + 88;
  *((_DWORD *)this + 25) = (char *)this + 88;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 6) = &dword_FAFC44;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 27) = 0;
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 29) = 0;
  leveldb::VersionEdit::Clear((leveldb::Compaction *)((char *)this + 24));
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 31) = 0;
  *((_DWORD *)this + 32) = 0;
  *((_DWORD *)this + 33) = 0;
  *((_DWORD *)this + 34) = 0;
  *((_DWORD *)this + 35) = 0;
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 37) = 0;
  *((_DWORD *)this + 38) = 0;
  *((_DWORD *)this + 39) = 0;
  *((_BYTE *)this + 160) = 0;
  *((_QWORD *)this + 21) = 0;
  memset((char *)this + 176, 0, 0x1Cu);
  return this;
}


// ===== _ZN7leveldb10Compaction17AddInputDeletionsEPNS_11VersionEditE @ 0x351550 =====
_DWORD *__fastcall leveldb::Compaction::AddInputDeletions(_DWORD *a1, _DWORD *a2)
{
  int v3; // r11
  unsigned int v4; // r6
  int v5; // r12
  int v6; // r3
  unsigned __int64 v7; // r4
  int v8; // r10
  unsigned int v9; // r6
  __int64 v10; // r0
  bool v11; // cf
  int v12; // r1
  int v13; // r4
  int v14; // r2
  bool v15; // zf
  bool v16; // cc
  int v17; // r3
  _BOOL4 v18; // r11
  int v19; // r0
  _DWORD *result; // r0
  int v21; // r0
  int v22; // r2
  int v23; // [sp+4h] [bp-20h]
  unsigned int v24; // [sp+8h] [bp-1Ch]
  int v25; // [sp+8h] [bp-1Ch]
  int *v26; // [sp+10h] [bp-14h]
  int v27; // [sp+14h] [bp-10h]
  _DWORD *v28; // [sp+18h] [bp-Ch]

  v27 = 0;
  v26 = a1 + 30;
  v28 = a2 + 16;
  do
  {
    v3 = *v26;
    if ( !((unsigned int)(v26[1] - *v26) >> 2) )
      goto LABEL_29;
    v4 = 0;
    v5 = v26[1];
    do
    {
LABEL_4:
      v6 = a2[17];
      v7 = *(_QWORD *)(*(_DWORD *)(v3 + 4 * v4) + 8);
      v8 = v27 + *a1;
      if ( !v6 )
      {
        v6 = (int)v28;
LABEL_32:
        v25 = a2[18];
        if ( v25 == v6 )
          goto LABEL_19;
        v25 = v6;
        v23 = v5;
        v21 = sub_37F3D0(v6);
        v5 = v23;
        v22 = *(_DWORD *)(v21 + 16);
        v6 = v21;
        v16 = v8 < v22;
        if ( v8 > v22 )
          goto LABEL_19;
        goto LABEL_34;
      }
      v24 = v4;
      v9 = *(_DWORD *)(*(_DWORD *)(v3 + 4 * v4) + 8);
      while ( 1 )
      {
        v14 = *(_DWORD *)(v6 + 16);
        v13 = 1;
        if ( v8 < v14 )
          break;
        if ( v8 <= v14 )
        {
          v10 = *(_QWORD *)(v6 + 24);
          v11 = HIDWORD(v7) >= HIDWORD(v10);
          if ( HIDWORD(v7) == HIDWORD(v10) )
            v11 = v9 >= (unsigned int)v10;
          if ( !v11 )
            break;
        }
        v12 = *(_DWORD *)(v6 + 12);
        v13 = 0;
        if ( !v12 )
          goto LABEL_15;
LABEL_12:
        v6 = v12;
      }
      v12 = *(_DWORD *)(v6 + 8);
      if ( v12 )
        goto LABEL_12;
LABEL_15:
      v15 = v13 == 0;
      LODWORD(v7) = v9;
      v4 = v24;
      if ( !v15 )
        goto LABEL_32;
      v25 = v6;
      v16 = v8 < v14;
      if ( v8 > v14 )
        goto LABEL_19;
LABEL_34:
      if ( v16 )
        goto LABEL_28;
      if ( v7 > *(_QWORD *)(v6 + 24) )
      {
LABEL_19:
        if ( v25 )
        {
          if ( (_DWORD *)v25 == v28 || (v17 = *(_DWORD *)(v25 + 16), v8 < v17) )
            v18 = 1;
          else
            v18 = v8 <= v17 && v7 < *(_QWORD *)(v25 + 24);
          v19 = operator new(0x20u);
          if ( v19 )
          {
            *(_DWORD *)v19 = 0;
            *(_DWORD *)(v19 + 4) = 0;
            *(_DWORD *)(v19 + 8) = 0;
            *(_DWORD *)(v19 + 12) = 0;
            *(_DWORD *)(v19 + 16) = v8;
            *(_QWORD *)(v19 + 24) = v7;
          }
          sub_37F3E0(v18, v19, v25, v28);
          v3 = *v26;
          v5 = v26[1];
          ++a2[20];
        }
LABEL_28:
        if ( ++v4 >= (v5 - v3) >> 2 )
          break;
        goto LABEL_4;
      }
      ++v4;
    }
    while ( v4 < (v5 - v3) >> 2 );
LABEL_29:
    ++v27;
    result = v26 + 3;
    v26 += 3;
  }
  while ( v27 != 2 );
  return result;
}


// ===== _ZN7leveldb10Compaction17IsBaseLevelForKeyERKNS_5SliceE @ 0x351774 =====
int __fastcall leveldb::Compaction::IsBaseLevelForKey(_DWORD *a1, int a2)
{
  int v2; // r2
  int v4; // r7
  unsigned int *v5; // r6
  unsigned int v6; // r3
  unsigned int v7; // t1
  int *v8; // r8
  int v9; // r2
  int *v10; // r10
  int v11; // r9
  int v12; // r4
  int (__fastcall *v13)(int, int, int *); // r8
  unsigned int v14; // r5
  int v15; // r4
  unsigned int v16; // r5
  int (__fastcall *v17)(int, int, int *); // r8
  int v19; // [sp+8h] [bp-24h]
  int v21; // [sp+20h] [bp-Ch] BYREF
  unsigned int v22; // [sp+24h] [bp-8h]

  v2 = a1[4];
  v19 = *a1 + 2;
  v4 = *(_DWORD *)(*(_DWORD *)v2 + 20);
  if ( v19 > 6 )
    return 1;
  v5 = &a1[*a1 + 46];
  while ( 1 )
  {
    v7 = *v5++;
    v6 = v7;
    v8 = (int *)(v2 + 12 * v19 + 16);
    v9 = *v8;
    if ( v7 < (v8[1] - *v8) >> 2 )
    {
      v10 = v8;
      while ( 1 )
      {
        v11 = *(_DWORD *)(v9 + 4 * v6);
        v12 = *(_DWORD *)(v11 + 28);
        v13 = *(int (__fastcall **)(int, int, int *))(*(_DWORD *)v4 + 8);
        v14 = *(_DWORD *)(v12 - 12);
        if ( v14 <= 7 )
          _assert2();
        v21 = v12;
        v22 = v14 - 8;
        if ( v13(v4, a2, &v21) <= 0 )
          break;
        v6 = *(v5 - 1) + 1;
        *(v5 - 1) = v6;
        v9 = *v10;
        if ( v6 >= (v10[1] - *v10) >> 2 )
          goto LABEL_13;
      }
      v15 = *(_DWORD *)(v11 + 24);
      v16 = *(_DWORD *)(v15 - 12);
      v17 = *(int (__fastcall **)(int, int, int *))(*(_DWORD *)v4 + 8);
      if ( v16 <= 7 )
        _assert2();
      v21 = v15;
      v22 = v16 - 8;
      if ( v17(v4, a2, &v21) >= 0 )
        return 0;
    }
LABEL_13:
    if ( ++v19 == 7 )
      return 1;
    v2 = a1[4];
  }
}


// ===== _ZN7leveldb10Compaction16ShouldStopBeforeERKNS_5SliceE @ 0x351940 =====
int __fastcall leveldb::Compaction::ShouldStopBefore(int a1, int a2)
{
  int v4; // r6
  unsigned int v5; // r2
  int v6; // r3
  __int64 v7; // r2
  int result; // r0
  int v9; // r4
  int v10; // r3
  int (__fastcall *v11)(int, int, _DWORD *); // r5
  int v12; // r12
  int v13; // r2
  _DWORD v14[3]; // [sp+8h] [bp-Ch] BYREF

  v4 = **(_DWORD **)(a1 + 16);
  v5 = *(_DWORD *)(a1 + 156);
  v6 = *(_DWORD *)(a1 + 144);
  while ( v5 < (*(_DWORD *)(a1 + 148) - v6) >> 2 )
  {
    v9 = *(_DWORD *)(v6 + 4 * v5);
    v10 = *(_DWORD *)(v9 + 28);
    v11 = *(int (__fastcall **)(int, int, _DWORD *))(*(_DWORD *)(v4 + 16) + 8);
    v12 = *(_DWORD *)(v10 - 12);
    if ( !v12 )
    {
      _assert2();
      v10 = *(_DWORD *)(v9 + 28);
      v12 = *(_DWORD *)(v10 - 12);
    }
    v14[0] = v10;
    v14[1] = v12;
    if ( v11(v4 + 16, a2, v14) <= 0 )
      break;
    if ( *(_BYTE *)(a1 + 160) )
    {
      v6 = *(_DWORD *)(a1 + 144);
      v13 = *(_DWORD *)(a1 + 156);
      *(_QWORD *)(a1 + 168) += *(_QWORD *)(*(_DWORD *)(v6 + 4 * v13) + 16);
    }
    else
    {
      v13 = *(_DWORD *)(a1 + 156);
      v6 = *(_DWORD *)(a1 + 144);
    }
    v5 = v13 + 1;
    *(_DWORD *)(a1 + 156) = v5;
  }
  v7 = *(_QWORD *)(a1 + 168);
  result = 1;
  *(_BYTE *)(a1 + 160) = 1;
  if ( v7 <= 20971520 )
    return 0;
  *(_QWORD *)(a1 + 168) = 0;
  return result;
}


// ===== _ZN7leveldb10Compaction13ReleaseInputsEv @ 0x351a7c =====
void __fastcall leveldb::Compaction::ReleaseInputs(leveldb::Compaction *this)
{
  leveldb::Version *v2; // r0

  v2 = (leveldb::Version *)*((_DWORD *)this + 4);
  if ( v2 )
  {
    leveldb::Version::Unref(v2);
    *((_DWORD *)this + 4) = 0;
  }
}


// ===== _ZN7leveldb10CompactionD1Ev @ 0x351cb8 =====
// Alternative name is '_ZN7leveldb10CompactionD2Ev'
void __fastcall leveldb::Compaction::~Compaction(leveldb::Compaction *this)
{
  leveldb::Version *v2; // r0
  void *v3; // r0
  leveldb::Compaction *v4; // r4
  void *v5; // r0
  int v6; // r9
  char *v7; // r3
  int v8; // r4
  int v9; // r2
  void *v10; // r0
  int v11; // r2
  void *v12; // r0
  void *v13; // r0
  int v14; // r8
  int v15; // r4
  int v16; // r2
  void *v17; // r0
  void *v18; // r0
  int v19; // r3
  void *v20; // r0
  unsigned int *v21; // r2
  int v22; // r1
  unsigned int *v23; // r2
  int v24; // r1
  unsigned int *v25; // r2
  int v26; // r1
  unsigned int *v27; // r3
  int v28; // r2
  char *v29; // [sp+4h] [bp-10h]
  char *v30; // [sp+4h] [bp-10h]
  char v31; // [sp+Ch] [bp-8h] BYREF

  v2 = (leveldb::Version *)*((_DWORD *)this + 4);
  if ( v2 )
    leveldb::Version::Unref(v2);
  v3 = (void *)*((_DWORD *)this + 36);
  if ( v3 )
    operator delete(v3);
  v4 = (leveldb::Compaction *)((char *)this + 144);
  do
  {
    v5 = (void *)*((_DWORD *)v4 - 3);
    if ( v5 )
      operator delete(v5);
    v4 = (leveldb::Compaction *)((char *)v4 - 12);
  }
  while ( (leveldb::Compaction *)((char *)this + 120) != v4 );
  v6 = *((_DWORD *)this + 28);
  if ( *((_DWORD *)this + 27) == v6 )
  {
    v13 = (void *)*((_DWORD *)this + 27);
  }
  else
  {
    v7 = &v31;
    v8 = *((_DWORD *)this + 27);
    do
    {
      v9 = *(_DWORD *)(v8 + 36);
      v10 = (void *)(v9 - 12);
      if ( (int *)(v9 - 12) != &dword_FAFC38 )
      {
        v25 = (unsigned int *)(v9 - 4);
        __dmb(0xFu);
        do
          v26 = __ldrex(v25);
        while ( __strex(v26 - 1, v25) );
        __dmb(0xFu);
        if ( v26 <= 0 )
        {
          v30 = v7;
          operator delete(v10);
          v7 = v30;
        }
      }
      v11 = *(_DWORD *)(v8 + 32);
      v12 = (void *)(v11 - 12);
      if ( (int *)(v11 - 12) != &dword_FAFC38 )
      {
        v23 = (unsigned int *)(v11 - 4);
        __dmb(0xFu);
        do
          v24 = __ldrex(v23);
        while ( __strex(v24 - 1, v23) );
        __dmb(0xFu);
        if ( v24 <= 0 )
        {
          v29 = v7;
          operator delete(v12);
          v7 = v29;
        }
      }
      v8 += 40;
    }
    while ( v6 != v8 );
    v13 = (void *)*((_DWORD *)this + 27);
  }
  if ( v13 )
    operator delete(v13);
  std::_Rb_tree<std::pair<int,unsigned long long>,std::pair<int,unsigned long long>,std::_Identity<std::pair<int,unsigned long long>>,std::less<std::pair<int,unsigned long long>>,std::allocator<std::pair<int,unsigned long long>>>::_M_erase(
    (int)this + 84,
    *((_DWORD **)this + 23));
  v14 = *((_DWORD *)this + 19);
  if ( *((_DWORD *)this + 18) == v14 )
  {
    v18 = (void *)*((_DWORD *)this + 18);
  }
  else
  {
    v15 = *((_DWORD *)this + 18);
    do
    {
      v16 = *(_DWORD *)(v15 + 4);
      v17 = (void *)(v16 - 12);
      if ( (int *)(v16 - 12) != &dword_FAFC38 )
      {
        v21 = (unsigned int *)(v16 - 4);
        __dmb(0xFu);
        do
          v22 = __ldrex(v21);
        while ( __strex(v22 - 1, v21) );
        __dmb(0xFu);
        if ( v22 <= 0 )
          operator delete(v17);
      }
      v15 += 8;
    }
    while ( v14 != v15 );
    v18 = (void *)*((_DWORD *)this + 18);
  }
  if ( v18 )
    operator delete(v18);
  v19 = *((_DWORD *)this + 6);
  v20 = (void *)(v19 - 12);
  if ( (int *)(v19 - 12) != &dword_FAFC38 )
  {
    v27 = (unsigned int *)(v19 - 4);
    __dmb(0xFu);
    do
      v28 = __ldrex(v27);
    while ( __strex(v28 - 1, v27) );
    __dmb(0xFu);
    if ( v28 <= 0 )
      operator delete(v20);
  }
}


// ===== _ZN7leveldb7Version3GetERKNS_11ReadOptionsERKNS_9LookupKeyEPSsPNS0_8GetStatsE @ 0x351fbc =====
leveldb::Status **__fastcall leveldb::Version::Get(leveldb::Status **a1, int *a2, int a3, int a4, int a5, _DWORD *a6)
{
  unsigned int v6; // r12
  int v8; // r4
  int *v9; // r8
  unsigned int v10; // r5
  unsigned int v11; // r4
  int v12; // r10
  int v13; // r9
  int v14; // r11
  unsigned int v15; // r4
  unsigned int File; // r0
  char *v17; // r4
  int v18; // r2
  unsigned int v19; // r5
  int (__fastcall *v20)(unsigned int, unsigned int *, char **); // r7
  int *v21; // r5
  int v22; // r7
  int *v23; // r5
  int v24; // t1
  int v25; // r3
  unsigned __int64 v26; // r8
  int v27; // r1
  const char *v28; // r1
  const char *v29; // r1
  leveldb::Status *v30; // r9
  leveldb::Status **v31; // r11
  const char *v33; // r1
  leveldb::Status *v34; // r0
  const char *v35; // r1
  leveldb::Status *v36; // r0
  const char *v37; // r1
  int i; // r11
  leveldb::Status *v39; // r5
  unsigned int v40; // r7
  int (__fastcall *v41)(unsigned int, unsigned int *, leveldb::Status **); // r12
  char *v42; // r5
  int (__fastcall *v43)(unsigned int, unsigned int *, char **); // r12
  unsigned int v44; // r7
  char *v45; // r3
  char *v46; // r11
  int v47; // r4
  char *v48; // r5
  int v49; // r7
  char *v50; // r4
  char *v51; // r12
  unsigned __int64 v52; // r2
  int v53; // lr
  char *v54; // r10
  int v55; // t1
  char *v56; // r7
  char *v57; // r11
  int v58; // r3
  int v59; // r12
  unsigned __int64 v60; // r0
  char *v61; // lr
  char *v62; // r5
  char *v63; // r4
  int v64; // t1
  char *v65; // r7
  int v66; // r3
  int v67; // r4
  unsigned __int64 v68; // r2
  int v69; // r12
  char *v70; // lr
  char *v71; // r10
  int v72; // t1
  char *v73; // r5
  unsigned __int64 v74; // [sp+8h] [bp-ACh]
  int (__fastcall *v75)(unsigned int, unsigned int *, leveldb::Status **); // [sp+20h] [bp-94h]
  int (__fastcall *v76)(unsigned int, unsigned int *, char **); // [sp+20h] [bp-94h]
  int v77; // [sp+2Ch] [bp-88h]
  int v78; // [sp+30h] [bp-84h]
  char *v79; // [sp+30h] [bp-84h]
  unsigned int v80; // [sp+34h] [bp-80h]
  int v82; // [sp+40h] [bp-74h]
  int v84; // [sp+4Ch] [bp-68h]
  int *v85; // [sp+5Ch] [bp-58h]
  int v86; // [sp+5Ch] [bp-58h]
  int v87; // [sp+5Ch] [bp-58h]
  int v88; // [sp+60h] [bp-54h]
  unsigned int v89; // [sp+64h] [bp-50h]
  int v90; // [sp+68h] [bp-4Ch] BYREF
  leveldb::Status *v91; // [sp+6Ch] [bp-48h] BYREF
  unsigned int v92[2]; // [sp+70h] [bp-44h] BYREF
  unsigned int v93; // [sp+78h] [bp-3Ch] BYREF
  unsigned int v94; // [sp+7Ch] [bp-38h]
  leveldb::Status *v95[2]; // [sp+80h] [bp-34h] BYREF
  leveldb::Status *v96; // [sp+88h] [bp-2Ch] BYREF
  int v97; // [sp+8Ch] [bp-28h]
  void *v98; // [sp+90h] [bp-24h] BYREF
  char *v99; // [sp+94h] [bp-20h]
  char *v100; // [sp+98h] [bp-1Ch]
  char *v101; // [sp+9Ch] [bp-18h] BYREF
  unsigned int v102; // [sp+A0h] [bp-14h]
  unsigned int v103; // [sp+A4h] [bp-10h]
  unsigned int v104; // [sp+A8h] [bp-Ch]
  int v105; // [sp+ACh] [bp-8h]

  v6 = *(_DWORD *)(a4 + 4);
  v9 = a2 + 4;
  v8 = *a2;
  v10 = *(_DWORD *)(a4 + 8) - v6;
  v92[0] = v6;
  v93 = v6;
  v11 = *(_DWORD *)(v8 + 20);
  v12 = 0;
  *a6 = 0;
  v13 = 1;
  a6[1] = -1;
  v80 = v11;
  v92[1] = v10;
  v94 = v10 - 8;
  v84 = -1;
  v98 = 0;
  v99 = 0;
  v100 = 0;
  while ( 1 )
  {
    v14 = *v9;
    v77 = v13 - 1;
    v15 = (v9[1] - *v9) >> 2;
    if ( !v15 )
      goto LABEL_5;
    if ( v13 != 1 )
      break;
    v78 = v14 - 4;
    std::vector<leveldb::FileMetaData *>::reserve((int)&v98, v15);
    for ( i = 0; i != v15; ++i )
    {
      v95[0] = *(leveldb::Status **)(v78 + 4);
      v39 = (leveldb::Status *)*((_DWORD *)v95[0] + 6);
      v78 += 4;
      v40 = *((_DWORD *)v39 - 3);
      v41 = *(int (__fastcall **)(unsigned int, unsigned int *, leveldb::Status **))(*(_DWORD *)v80 + 8);
      if ( v40 <= 7 )
      {
        v75 = *(int (__fastcall **)(unsigned int, unsigned int *, leveldb::Status **))(*(_DWORD *)v80 + 8);
        _assert2();
        v41 = v75;
      }
      v96 = v39;
      v97 = v40 - 8;
      if ( v41(v80, &v93, &v96) >= 0 )
      {
        v42 = (char *)*((_DWORD *)v95[0] + 7);
        v43 = *(int (__fastcall **)(unsigned int, unsigned int *, char **))(*(_DWORD *)v80 + 8);
        v44 = *((_DWORD *)v42 - 3);
        if ( v44 <= 7 )
        {
          v76 = *(int (__fastcall **)(unsigned int, unsigned int *, char **))(*(_DWORD *)v80 + 8);
          _assert2();
          v43 = v76;
        }
        v101 = v42;
        v102 = v44 - 8;
        if ( v43(v80, &v93, &v101) <= 0 )
        {
          v45 = v99;
          if ( v99 == v100 )
          {
            std::vector<leveldb::FileMetaData *>::_M_emplace_back_aux<leveldb::FileMetaData * const&>(&v98, (int *)v95);
          }
          else
          {
            if ( v99 )
            {
              *(leveldb::Status **)v99 = v95[0];
              v45 = v99;
            }
            v99 = v45 + 4;
          }
        }
      }
    }
    v46 = (char *)v98;
    v79 = v99;
    if ( v98 == v99 )
      goto LABEL_6;
    v47 = v99 - (_BYTE *)v98;
    sub_34F144((char *)v98, v99, 2 * (31 - __clz((v99 - (_BYTE *)v98) >> 2)));
    if ( v47 <= 67 )
    {
      v65 = v46 + 4;
      if ( v79 != v46 + 4 )
      {
        v82 = v12;
        do
        {
          v67 = *(_DWORD *)v65;
          v68 = *(_QWORD *)(*(_DWORD *)v65 + 8);
          if ( v68 > *(_QWORD *)(*(_DWORD *)v46 + 8) )
          {
            v66 = (v65 - v46) >> 2;
            v65 += 4;
            if ( v66 )
              memmove(&v65[-4 * v66], v46, 4 * v66);
            *(_DWORD *)v46 = v67;
          }
          else
          {
            v69 = *((_DWORD *)v65 - 1);
            if ( v68 > *(_QWORD *)(v69 + 8) )
            {
              v70 = v65 - 4;
              v71 = v65;
              do
              {
                *(_DWORD *)v71 = v69;
                v73 = v70;
                v72 = *((_DWORD *)v70 - 1);
                v70 -= 4;
                v69 = v72;
                v71 = v73;
              }
              while ( v68 > *(_QWORD *)(v72 + 8) );
            }
            else
            {
              v73 = v65;
            }
            v65 += 4;
            *(_DWORD *)v73 = v67;
          }
        }
        while ( v79 != v65 );
        v12 = v82;
      }
    }
    else
    {
      v48 = v46;
      v86 = v12;
      while ( 1 )
      {
        v49 = *((_DWORD *)v48 + 1);
        v50 = v48 + 4;
        v51 = v48 + 4;
        v52 = *(_QWORD *)(v49 + 8);
        if ( v52 > *(_QWORD *)(*(_DWORD *)v46 + 8) )
        {
          if ( (v50 - v46) >> 2 )
            memmove(&v48[-4 * ((v50 - v46) >> 2) + 8], v46, 4 * ((v50 - v46) >> 2));
          *(_DWORD *)v46 = v49;
        }
        else
        {
          v53 = *(_DWORD *)v48;
          if ( *(_QWORD *)(*(_DWORD *)v48 + 8) < v52 )
          {
            v54 = v48 + 4;
            do
            {
              *(_DWORD *)v54 = v53;
              v51 = v48;
              v55 = *((_DWORD *)v48 - 1);
              v48 -= 4;
              v53 = v55;
              v54 = v51;
            }
            while ( v52 > *(_QWORD *)(v55 + 8) );
          }
          *(_DWORD *)v51 = v49;
        }
        if ( v50 == v46 + 60 )
          break;
        v48 = v50;
      }
      v56 = v46 + 64;
      v12 = v86;
      if ( v79 != v46 + 64 )
      {
        v57 = v50;
        do
        {
          v58 = *((_DWORD *)v57 + 1);
          v59 = *((_DWORD *)v56 - 1);
          v60 = *(_QWORD *)(v58 + 8);
          if ( *(_QWORD *)(v59 + 8) >= v60 )
          {
            v63 = v56;
          }
          else
          {
            v87 = *((_DWORD *)v57 + 1);
            v61 = v57;
            v62 = v56;
            do
            {
              *(_DWORD *)v62 = v59;
              v63 = v61;
              v64 = *((_DWORD *)v61 - 1);
              v61 -= 4;
              v59 = v64;
              v62 = v63;
            }
            while ( *(_QWORD *)(v64 + 8) < v60 );
            v58 = v87;
          }
          *(_DWORD *)v63 = v58;
          v56 += 4;
          v57 += 4;
        }
        while ( v79 != v56 );
      }
    }
    v21 = (int *)v98;
    v89 = (v99 - (_BYTE *)v98) >> 2;
    if ( v89 )
      goto LABEL_11;
LABEL_5:
    if ( v13 == 7 )
    {
      v31 = a1;
      v30 = 0;
      v96 = (leveldb::Status *)byte_3DA938;
      v101 = byte_3DA938;
      v97 = 0;
      v102 = 0;
      leveldb::Status::Status(a1, 1, &v96, &v101);
      goto LABEL_25;
    }
LABEL_6:
    v9 += 3;
    ++v13;
  }
  File = leveldb::FindFile(*a2 + 16, v9, v92);
  if ( File >= v15 )
    goto LABEL_5;
  v17 = *(char **)(*(_DWORD *)(v14 + 4 * File) + 24);
  v18 = *(_DWORD *)v80;
  v90 = *(_DWORD *)(v14 + 4 * File);
  v19 = *((_DWORD *)v17 - 3);
  v20 = *(int (__fastcall **)(unsigned int, unsigned int *, char **))(v18 + 8);
  if ( v19 <= 7 )
    _assert2();
  v101 = v17;
  v102 = v19 - 8;
  if ( v20(v80, &v93, &v101) < 0 )
    goto LABEL_5;
  v21 = &v90;
  v89 = 1;
LABEL_11:
  v22 = 0;
  v23 = v21 - 1;
  v85 = v9;
  v88 = v13;
  if ( !v12 )
    goto LABEL_14;
LABEL_12:
  if ( !*a6 )
  {
    *a6 = v12;
    a6[1] = v84;
  }
LABEL_14:
  while ( 1 )
  {
    v24 = v23[1];
    ++v23;
    v12 = v24;
    v25 = *a2;
    v26 = *(_QWORD *)(v24 + 8);
    v103 = v93;
    v104 = v94;
    v102 = v80;
    v105 = a5;
    v27 = *(_DWORD *)(v25 + 12);
    v74 = *(_QWORD *)(v24 + 16);
    v101 = 0;
    leveldb::TableCache::Get((void **)&v96, v27, a3, (int)sub_34EEB8, v26, v74, (int)v92, (int)&v101, (int)sub_34EEB8);
    if ( v96 )
    {
      v30 = (leveldb::Status *)leveldb::Status::CopyState(v96, v28);
      if ( v96 )
        operator delete[](v96);
      if ( v30 )
        break;
    }
    if ( v101 == (_BYTE *)&dword_0 + 2 )
    {
      v31 = a1;
      v95[0] = (leveldb::Status *)byte_3DA938;
      v96 = (leveldb::Status *)byte_3DA938;
      v95[1] = 0;
      v97 = 0;
      leveldb::Status::Status(&v91, 1, v95, &v96);
      v34 = v91;
      if ( !v91 )
        goto LABEL_40;
      v30 = (leveldb::Status *)leveldb::Status::CopyState(v91, v37);
      v36 = v91;
      if ( v91 )
LABEL_33:
        operator delete[](v36);
LABEL_34:
      v34 = v30;
      if ( v30 )
        v34 = (leveldb::Status *)leveldb::Status::CopyState(v30, v35);
LABEL_36:
      *v31 = v34;
      goto LABEL_25;
    }
    if ( v101 == (_BYTE *)&dword_0 + 3 )
    {
      v31 = a1;
      v96 = (leveldb::Status *)"corrupted key for ";
      v97 = 18;
      leveldb::Status::Status(v95, 2, &v96, &v93);
      v34 = v95[0];
      if ( v95[0] )
      {
        v30 = (leveldb::Status *)leveldb::Status::CopyState(v95[0], v33);
        v36 = v95[0];
        if ( v95[0] )
          goto LABEL_33;
        goto LABEL_34;
      }
LABEL_40:
      v30 = v34;
      goto LABEL_36;
    }
    if ( v101 == (_BYTE *)&dword_0 + 1 )
    {
      v31 = a1;
      v30 = 0;
      *a1 = 0;
      goto LABEL_25;
    }
    if ( v89 <= ++v22 )
    {
      v9 = v85;
      v13 = v88;
      v84 = v77;
      goto LABEL_5;
    }
    v84 = v77;
    if ( v12 )
      goto LABEL_12;
  }
  v31 = a1;
  *a1 = (leveldb::Status *)leveldb::Status::CopyState(v30, v29);
LABEL_25:
  if ( v98 )
    operator delete(v98);
  if ( v30 )
    operator delete[](v30);
  return v31;
}


// ===== _ZN7leveldb7Version18ForEachOverlappingENS_5SliceES1_PvPFbS2_iPNS_12FileMetaDataEE @ 0x3527b4 =====
void __fastcall leveldb::Version::ForEachOverlapping(
        _DWORD *a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int (__fastcall *a7)(int, int, int))
{
  unsigned int v7; // r4
  int v8; // r5
  int v9; // lr
  int v10; // r12
  int v11; // r11
  int v12; // r3
  int v13; // r3
  int v14; // r5
  unsigned int v15; // r6
  int (__fastcall *v16)(int, _DWORD *, _DWORD *); // r10
  int v17; // r5
  int (__fastcall *v18)(int, _DWORD *, int *); // r12
  unsigned int v19; // r6
  char *v20; // r3
  _DWORD *v21; // r7
  int v22; // r4
  char *v23; // r5
  _DWORD *v24; // r9
  _DWORD *v25; // r4
  int v26; // r6
  char *v27; // r12
  unsigned __int64 v28; // r0
  int v29; // r8
  char *v30; // r11
  int v31; // t1
  _DWORD *v32; // r3
  unsigned int v33; // r4
  int v34; // r2
  _DWORD *v35; // r5
  int v36; // r6
  int *v37; // r4
  unsigned int v38; // r7
  unsigned int File; // r0
  int v40; // r7
  int (__fastcall *v41)(_DWORD, _DWORD, _DWORD); // r3
  unsigned int v42; // r12
  char *v43; // r10
  _DWORD *v44; // r12
  char *v45; // r9
  _DWORD *v46; // r4
  int v47; // r5
  char *v48; // r6
  unsigned __int64 v49; // r0
  int v50; // r8
  char *v51; // r11
  int v52; // t1
  char *v53; // r6
  char *v54; // r7
  int v55; // r5
  int v56; // r12
  unsigned __int64 v57; // r0
  char *v58; // r4
  char *v59; // r10
  int v60; // t1
  char *v61; // r9
  int (__fastcall *v62)(int, _DWORD *, int *); // [sp+0h] [bp-4Ch]
  unsigned int v63; // [sp+0h] [bp-4Ch]
  char *v64; // [sp+4h] [bp-48h]
  int v65; // [sp+4h] [bp-48h]
  int v67; // [sp+Ch] [bp-40h]
  int v68; // [sp+Ch] [bp-40h]
  int (__fastcall *v69)(_DWORD, _DWORD, _DWORD); // [sp+1Ch] [bp-30h]
  _DWORD v70[2]; // [sp+20h] [bp-2Ch] BYREF
  int v71; // [sp+28h] [bp-24h] BYREF
  _DWORD v72[2]; // [sp+2Ch] [bp-20h] BYREF
  int v73; // [sp+34h] [bp-18h] BYREF
  unsigned int v74; // [sp+38h] [bp-14h]
  void *v75; // [sp+3Ch] [bp-10h] BYREF
  char *v76; // [sp+40h] [bp-Ch]
  char *v77; // [sp+44h] [bp-8h]
  unsigned int varg_r3; // [sp+74h] [bp+28h] BYREF

  v7 = 0;
  v8 = a1[5];
  v75 = 0;
  v9 = a1[4];
  v10 = *a1;
  v76 = 0;
  v11 = *(_DWORD *)(v10 + 20);
  v70[0] = a2;
  v70[1] = a3;
  v77 = 0;
  std::vector<leveldb::FileMetaData *>::reserve((int)&v75, (v8 - v9) >> 2);
  v12 = a1[4];
  if ( (unsigned int)(a1[5] - v12) >> 2 )
  {
    do
    {
      v13 = *(_DWORD *)(v12 + 4 * v7);
      v14 = *(_DWORD *)(v13 + 24);
      v71 = v13;
      v15 = *(_DWORD *)(v14 - 12);
      v16 = *(int (__fastcall **)(int, _DWORD *, _DWORD *))(*(_DWORD *)v11 + 8);
      if ( v15 <= 7 )
        _assert2();
      v72[0] = v14;
      v72[1] = v15 - 8;
      if ( v16(v11, v70, v72) >= 0 )
      {
        v17 = *(_DWORD *)(v71 + 28);
        v18 = *(int (__fastcall **)(int, _DWORD *, int *))(*(_DWORD *)v11 + 8);
        v19 = *(_DWORD *)(v17 - 12);
        if ( v19 <= 7 )
        {
          v62 = *(int (__fastcall **)(int, _DWORD *, int *))(*(_DWORD *)v11 + 8);
          _assert2();
          v18 = v62;
        }
        v73 = v17;
        v74 = v19 - 8;
        if ( v18(v11, v70, &v73) <= 0 )
        {
          v20 = v76;
          if ( v76 == v77 )
          {
            std::vector<leveldb::FileMetaData *>::_M_emplace_back_aux<leveldb::FileMetaData * const&>(&v75, &v71);
          }
          else
          {
            if ( v76 )
            {
              *(_DWORD *)v76 = v71;
              v20 = v76;
            }
            v76 = v20 + 4;
          }
        }
      }
      v12 = a1[4];
      ++v7;
    }
    while ( v7 < (a1[5] - v12) >> 2 );
  }
  v21 = v75;
  v64 = v76;
  if ( v75 == v76 )
    goto LABEL_35;
  v22 = v76 - (_BYTE *)v75;
  sub_34F144((char *)v75, v76, 2 * (31 - __clz((v76 - (_BYTE *)v75) >> 2)));
  if ( v22 <= 67 )
  {
    v23 = (char *)(v21 + 1);
    if ( v64 == (char *)(v21 + 1) )
      goto LABEL_28;
    v24 = v21;
    v67 = v11;
    while ( 1 )
    {
      v25 = v24 + 1;
      v26 = v24[1];
      v27 = v23;
      v23 += 4;
      v28 = *(_QWORD *)(v26 + 8);
      if ( v28 > *(_QWORD *)(*v21 + 8) )
      {
        if ( v25 - v21 )
          memmove(&v23[-4 * (v25 - v21)], v21, 4 * (v25 - v21));
        *v21 = v26;
        if ( v64 == v23 )
        {
LABEL_27:
          v11 = v67;
          goto LABEL_28;
        }
      }
      else
      {
        v29 = *v24;
        if ( v28 > *(_QWORD *)(*v24 + 8) )
        {
          do
          {
            *(_DWORD *)v27 = v29;
            v30 = (char *)v24;
            v31 = *--v24;
            v29 = v31;
            v27 = v30;
          }
          while ( v28 > *(_QWORD *)(v31 + 8) );
          *(_DWORD *)v30 = v26;
        }
        else
        {
          *(_DWORD *)v27 = v26;
        }
        if ( v64 == v23 )
          goto LABEL_27;
      }
      v24 = v25;
    }
  }
  v43 = (char *)(v21 + 1);
  v44 = v21;
  v68 = v11;
  v45 = (char *)(v21 + 16);
  while ( 1 )
  {
    v46 = v44 + 1;
    v47 = v44[1];
    v48 = v43;
    v43 += 4;
    v49 = *(_QWORD *)(v47 + 8);
    if ( v49 > *(_QWORD *)(*v21 + 8) )
      break;
    v50 = *v44;
    if ( v49 > *(_QWORD *)(*v44 + 8) )
    {
      do
      {
        *(_DWORD *)v48 = v50;
        v51 = (char *)v44;
        v52 = *--v44;
        v50 = v52;
        v48 = v51;
      }
      while ( v49 > *(_QWORD *)(v52 + 8) );
      *(_DWORD *)v51 = v47;
    }
    else
    {
      *(_DWORD *)v48 = v47;
    }
    if ( v45 == v43 )
      goto LABEL_55;
LABEL_48:
    v44 = v46;
  }
  if ( v46 - v21 )
    memmove(&v43[-4 * (v46 - v21)], v21, 4 * (v46 - v21));
  *v21 = v47;
  if ( v45 != v43 )
    goto LABEL_48;
LABEL_55:
  v53 = (char *)(v21 + 16);
  v11 = v68;
  if ( v64 != v45 )
  {
    v54 = (char *)(v21 + 15);
    do
    {
      v55 = *((_DWORD *)v54 + 1);
      v56 = *((_DWORD *)v53 - 1);
      v57 = *(_QWORD *)(v55 + 8);
      if ( v57 > *(_QWORD *)(v56 + 8) )
      {
        v58 = v54;
        v59 = v53;
        do
        {
          *(_DWORD *)v59 = v56;
          v61 = v58;
          v60 = *((_DWORD *)v58 - 1);
          v58 -= 4;
          v56 = v60;
          v59 = v61;
        }
        while ( v57 > *(_QWORD *)(v60 + 8) );
      }
      else
      {
        v61 = v53;
      }
      v53 += 4;
      *(_DWORD *)v61 = v55;
      v54 += 4;
    }
    while ( v64 != v53 );
  }
LABEL_28:
  v32 = v75;
  if ( !((unsigned int)(v76 - (_BYTE *)v75) >> 2) )
  {
LABEL_35:
    v35 = a1;
    v36 = 1;
    v37 = a1 + 7;
    do
    {
      v38 = (v37[1] - v35[7]) >> 2;
      if ( v38 )
      {
        File = leveldb::FindFile(*a1 + 16, v37, &varg_r3);
        if ( File < v38 )
        {
          v40 = *(_DWORD *)(v35[7] + 4 * File);
          v41 = *(int (__fastcall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)v11 + 8);
          v69 = v41;
          v42 = *(_DWORD *)(*(_DWORD *)(v40 + 24) - 12);
          v65 = *(_DWORD *)(v40 + 24);
          if ( v42 <= 7 )
          {
            v63 = *(_DWORD *)(*(_DWORD *)(v40 + 24) - 12);
            _assert2();
            v42 = v63;
            v41 = v69;
          }
          v74 = v42 - 8;
          v73 = v65;
          if ( v41(v11, v70, &v73) >= 0 && !a7(a6, v36, v40) )
            break;
        }
      }
      ++v36;
      v37 += 3;
      v35 += 3;
    }
    while ( v36 != 7 );
    goto LABEL_32;
  }
  v33 = 0;
  while ( 1 )
  {
    v34 = v32[v33++];
    if ( !a7(a6, 0, v34) )
      break;
    v32 = v75;
    if ( v33 >= (v76 - (_BYTE *)v75) >> 2 )
      goto LABEL_35;
  }
LABEL_32:
  if ( v75 )
    operator delete(v75);
}


// ===== _ZN7leveldb7Version16RecordReadSampleENS_5SliceE @ 0x352d64 =====
int __fastcall leveldb::Version::RecordReadSample(_DWORD *a1, char *a2, unsigned int a3)
{
  int *v5; // r1
  int v6; // r0
  int v7; // r1
  int v9[2]; // [sp+18h] [bp-28h] BYREF
  int v10; // [sp+20h] [bp-20h]
  char *v11; // [sp+28h] [bp-18h]
  int v12; // [sp+2Ch] [bp-14h]

  v11 = byte_3DA938;
  v12 = 0;
  if ( a3 <= 7 )
    return 0;
  v12 = a3 - 8;
  v5 = (int *)&a2[a3 - 8];
  v11 = a2;
  v6 = *v5;
  v7 = v5[1];
  v9[0] = v6;
  v9[1] = v7;
  if ( (unsigned __int8)v6 > 1u )
    return 0;
  v10 = 0;
  leveldb::Version::ForEachOverlapping(
    a1,
    (int)v11,
    v12,
    (int)a2,
    a3,
    (int)v9,
    (int (__fastcall *)(int, int, int))sub_34EBB0);
  if ( v10 <= 1 )
    return 0;
  else
    return leveldb::Version::UpdateStats((int)a1, v9);
}


// ===== _ZN7leveldb7Version20GetOverlappingInputsEiPKNS_11InternalKeyES3_PSt6vectorIPNS_12FileMetaDataESaIS6_EE @ 0x352e24 =====
void __fastcall leveldb::Version::GetOverlappingInputs(int a1, unsigned int a2, char **a3, char **a4, int a5)
{
  void *v8; // r1
  char *v9; // r5
  unsigned int v10; // r6
  char *v11; // r5
  unsigned int v12; // r6
  int v13; // r7
  int *v14; // r8
  int v15; // r3
  unsigned int v16; // r6
  int v17; // r3
  char *v18; // r5
  unsigned int v19; // r12
  char *v20; // r4
  unsigned int v21; // r5
  _DWORD *v22; // r3
  void *v23; // r3
  void *v24; // r3
  unsigned int v25; // [sp+0h] [bp-44h]
  int v27; // [sp+1Ch] [bp-28h] BYREF
  char *v28; // [sp+20h] [bp-24h] BYREF
  unsigned int v29; // [sp+24h] [bp-20h]
  char *v30; // [sp+28h] [bp-1Ch] BYREF
  unsigned int v31; // [sp+2Ch] [bp-18h]
  char *v32; // [sp+30h] [bp-14h] BYREF
  unsigned int v33; // [sp+34h] [bp-10h]
  char *v34; // [sp+38h] [bp-Ch] BYREF
  unsigned int v35; // [sp+3Ch] [bp-8h]

  if ( a2 > 6 )
    _assert2();
  v8 = *(void **)a5;
  v29 = 0;
  *(_DWORD *)(a5 + 4) = v8;
  v28 = byte_3DA938;
  v30 = byte_3DA938;
  v31 = 0;
  if ( a3 )
  {
    v9 = *a3;
    v10 = *((_DWORD *)*a3 - 3);
    if ( v10 <= 7 )
      _assert2();
    v28 = v9;
    v29 = v10 - 8;
  }
  if ( a4 )
  {
    v11 = *a4;
    v12 = *((_DWORD *)*a4 - 3);
    if ( v12 <= 7 )
      _assert2();
    v30 = v11;
    v31 = v12 - 8;
  }
  v13 = *(_DWORD *)(*(_DWORD *)a1 + 20);
  v14 = (int *)(a1 + 12 * a2 + 16);
  v15 = *v14;
  if ( (unsigned int)(v14[1] - *v14) >> 2 )
  {
    v16 = 0;
    do
    {
      v17 = *(_DWORD *)(v15 + 4 * v16++);
      v18 = *(char **)(v17 + 24);
      v27 = v17;
      v19 = *((_DWORD *)v18 - 3);
      if ( v19 <= 7 )
      {
        v25 = *((_DWORD *)v18 - 3);
        _assert2();
        v17 = v27;
        v19 = v25;
      }
      v20 = *(char **)(v17 + 28);
      v32 = v18;
      v33 = v19 - 8;
      v21 = *((_DWORD *)v20 - 3);
      if ( v21 <= 7 )
        _assert2();
      v34 = v20;
      v35 = v21 - 8;
      if ( (!a3 || (*(int (__fastcall **)(int, char **, char **))(*(_DWORD *)v13 + 8))(v13, &v34, &v28) >= 0)
        && (!a4 || (*(int (__fastcall **)(int, char **, char **))(*(_DWORD *)v13 + 8))(v13, &v32, &v30) <= 0) )
      {
        v22 = *(_DWORD **)(a5 + 4);
        if ( v22 == *(_DWORD **)(a5 + 8) )
        {
          std::vector<leveldb::FileMetaData *>::_M_emplace_back_aux<leveldb::FileMetaData * const&>((void **)a5, &v27);
        }
        else
        {
          if ( v22 )
          {
            *v22 = v27;
            v22 = *(_DWORD **)(a5 + 4);
          }
          *(_DWORD *)(a5 + 4) = v22 + 1;
        }
        if ( !a2 )
        {
          if ( a3 && (*(int (__fastcall **)(int, char **, char **))(*(_DWORD *)v13 + 8))(v13, &v32, &v28) < 0 )
          {
            v24 = *(void **)a5;
            v16 = 0;
            v28 = v32;
            v29 = v33;
            *(_DWORD *)(a5 + 4) = v24;
          }
          else if ( a4 )
          {
            if ( (*(int (__fastcall **)(int, char **, char **))(*(_DWORD *)v13 + 8))(v13, &v34, &v30) > 0 )
            {
              v23 = *(void **)a5;
              v16 = 0;
              v30 = v34;
              v31 = v35;
              *(_DWORD *)(a5 + 4) = v23;
            }
          }
        }
      }
      v15 = *v14;
    }
    while ( v16 < (v14[1] - *v14) >> 2 );
  }
}


// ===== _ZN7leveldb7Version26PickLevelForMemTableOutputERKNS_5SliceES3_ @ 0x3531d4 =====
int __fastcall leveldb::Version::PickLevelForMemTableOutput(_DWORD *a1, unsigned int *a2, void **a3)
{
  int v5; // r11
  void *v7; // r0
  unsigned int v8; // r1
  void *v9; // r0
  void *v10; // r1
  int v11; // r12
  void *v12; // r0
  __int64 v13; // r4
  int v14; // r2
  int v15; // r1
  char *v16; // r0
  char *v17; // r0
  unsigned int *v18; // r3
  int v19; // r2
  unsigned int *v20; // r3
  int v21; // r2
  int v23; // [sp+1Ch] [bp-30h]
  char *v24; // [sp+28h] [bp-24h] BYREF
  char *v25; // [sp+2Ch] [bp-20h] BYREF
  void *v26; // [sp+30h] [bp-1Ch] BYREF
  unsigned int v27; // [sp+34h] [bp-18h]
  int v28; // [sp+38h] [bp-14h]
  int v29; // [sp+3Ch] [bp-10h]
  int v30; // [sp+40h] [bp-Ch]

  if ( leveldb::Version::OverlapInLevel(a1, 0, a2, (int)a3) )
    return 0;
  v7 = (void *)*a2;
  v8 = a2[1];
  v30 = 1;
  v26 = v7;
  v27 = v8;
  v28 = -1;
  v29 = 0xFFFFFF;
  v23 = 0;
  v24 = (char *)&dword_FAFC44;
  leveldb::AppendInternalKey((int)&v24, (int)&v26);
  v9 = *a3;
  v10 = a3[1];
  v25 = (char *)&dword_FAFC44;
  v30 = 0;
  v26 = v9;
  v27 = (unsigned int)v10;
  v28 = 0;
  v29 = 0;
  leveldb::AppendInternalKey((int)&v25, (int)&v26);
  v11 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  while ( 1 )
  {
    v5 = v11 + 1;
    if ( leveldb::Version::OverlapInLevel(a1, v11 + 1, a2, (int)a3) )
    {
      v5 = v23;
      v12 = v26;
      goto LABEL_11;
    }
    leveldb::Version::GetOverlappingInputs((int)a1, v5 + 1, &v24, &v25, (int)&v26);
    v12 = v26;
    if ( (int)(v27 - (_DWORD)v26) >> 2 )
    {
      v13 = 0;
      v14 = 0;
      do
      {
        v15 = *(_DWORD *)((char *)v26 + v14);
        v14 += 4;
        v13 += *(_QWORD *)(v15 + 16);
      }
      while ( v14 != 4 * ((int)(v27 - (_DWORD)v26) >> 2) );
      if ( v13 > 20971520 )
        break;
    }
    if ( v5 == 2 )
      goto LABEL_11;
    v23 = v5;
    v11 = v5;
  }
  v5 = v23;
LABEL_11:
  if ( v12 )
    operator delete(v12);
  v16 = v25 - 12;
  if ( v25 - 12 != (char *)&dword_FAFC38 )
  {
    v20 = (unsigned int *)(v25 - 4);
    __dmb(0xFu);
    do
      v21 = __ldrex(v20);
    while ( __strex(v21 - 1, v20) );
    __dmb(0xFu);
    if ( v21 <= 0 )
      operator delete(v16);
  }
  v17 = v24 - 12;
  if ( v24 - 12 != (char *)&dword_FAFC38 )
  {
    v18 = (unsigned int *)(v24 - 4);
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 <= 0 )
      operator delete(v17);
  }
  return v5;
}


// ===== _ZN7leveldb10VersionSet28MaxNextLevelOverlappingBytesEv @ 0x353400 =====
__int64 __fastcall leveldb::VersionSet::MaxNextLevelOverlappingBytes(leveldb::VersionSet *this)
{
  int v2; // r0
  unsigned int v3; // r7
  int v4; // r5
  int v5; // r3
  unsigned int v6; // r4
  __int64 v7; // r2
  int v8; // r12
  int v9; // r1
  __int64 v11; // [sp+8h] [bp-18h]
  void *v12; // [sp+14h] [bp-Ch] BYREF
  int v13; // [sp+18h] [bp-8h]
  int v14; // [sp+1Ch] [bp-4h]

  v2 = *((_DWORD *)this + 50);
  v3 = 2;
  v12 = 0;
  v11 = 0;
  v13 = 0;
  v14 = 0;
  do
  {
    v4 = 12 * (v3 - 1) + 16;
    v5 = *(_DWORD *)(v2 + v4);
    if ( (unsigned int)(*(_DWORD *)(v2 + v4 + 4) - v5) >> 2 )
    {
      v6 = 0;
      do
      {
        leveldb::Version::GetOverlappingInputs(
          v2,
          v3,
          (char **)(*(_DWORD *)(v5 + 4 * v6) + 24),
          (char **)(*(_DWORD *)(v5 + 4 * v6) + 28),
          (int)&v12);
        if ( (v13 - (int)v12) >> 2 )
        {
          v7 = 0;
          v8 = 0;
          do
          {
            v9 = *(_DWORD *)((char *)v12 + v8);
            v8 += 4;
            v7 += *(_QWORD *)(v9 + 16);
          }
          while ( v8 != 4 * ((v13 - (int)v12) >> 2) );
        }
        else
        {
          v7 = 0;
        }
        ++v6;
        v2 = *((_DWORD *)this + 50);
        if ( v11 < v7 )
          v11 = v7;
        v5 = *(_DWORD *)(v2 + v4);
      }
      while ( v6 < (*(_DWORD *)(v2 + v4 + 4) - v5) >> 2 );
    }
    ++v3;
  }
  while ( v3 != 7 );
  if ( v12 )
    operator delete(v12);
  return v11;
}


// ===== _ZN7leveldb10VersionSet7Builder6SaveToEPNS_7VersionE @ 0x35351c =====
void __fastcall leveldb::VersionSet::Builder::SaveTo(leveldb::VersionSet::Builder *this, leveldb::Version *a2)
{
  char *v2; // r10
  leveldb::Version *v3; // r11
  int v4; // r12
  int v5; // r4
  int **v6; // r12
  int v7; // r8
  int v8; // r8
  int *v9; // r5
  int v10; // r4
  int v11; // r6
  int v12; // r7
  int (__fastcall *v13)(int, const char **, const char **); // r11
  const char *v14; // r3
  int v15; // r2
  const char *v16; // r3
  int v17; // r2
  unsigned int v18; // r0
  _BOOL4 v19; // r3
  int *v20; // r6
  char *v21; // r12
  int v22; // r4
  int v23; // t1
  unsigned __int64 v24; // r0
  char *v25; // r7
  char *v26; // lr
  bool v27; // cf
  int v28; // r4
  unsigned __int64 v29; // r0
  char *v30; // lr
  bool v31; // cf
  int *v32; // r3
  int *v33; // r2
  int v34; // r7
  int v35; // r8
  const char *v36; // r3
  int (__fastcall *v37)(_DWORD, _DWORD, _DWORD); // r12
  int v38; // r2
  const char *v39; // r3
  int v40; // r2
  int *v41; // r1
  int *v42; // r3
  int *v43; // r2
  int v44; // r5
  int v45; // r6
  const char *v46; // r3
  int (__fastcall *v47)(int, const char **, const char **); // r7
  int v48; // r2
  const char *v49; // r3
  int v50; // r2
  int *v51; // r1
  int *v52; // r8
  char *v53; // r12
  int v54; // r4
  int v55; // t1
  unsigned __int64 v56; // r0
  char *v57; // r6
  bool v58; // cf
  int v59; // r12
  int v60; // r3
  int v61; // r5
  unsigned int v62; // r4
  int v63; // r8
  int v64; // r6
  const char *v65; // r3
  int v66; // r11
  int v67; // r2
  int (__fastcall *v68)(int, const char **, const char **); // r7
  const char *v69; // r3
  int v70; // r2
  int *v71; // r3
  int *v72; // r2
  int v73; // r6
  int v74; // r7
  const char *v75; // r3
  int (__fastcall *v76)(_DWORD, _DWORD, _DWORD); // r12
  int v77; // r2
  const char *v78; // r3
  int v79; // r2
  int *v80; // r1
  const char *v81; // r4
  char *v82; // r0
  char *v83; // r0
  unsigned int *v84; // r3
  int v85; // r2
  unsigned int *v86; // r3
  int v87; // r2
  int (__fastcall *v88)(_DWORD, _DWORD, _DWORD); // [sp+0h] [bp-7Ch]
  int (__fastcall *v89)(_DWORD, _DWORD, _DWORD); // [sp+0h] [bp-7Ch]
  int (__fastcall *v90)(_DWORD, _DWORD, _DWORD); // [sp+0h] [bp-7Ch]
  int (__fastcall *v91)(_DWORD, _DWORD, _DWORD); // [sp+0h] [bp-7Ch]
  leveldb::InternalKey *v92; // [sp+4h] [bp-78h]
  leveldb::Version *v93; // [sp+Ch] [bp-70h]
  int v94; // [sp+10h] [bp-6Ch]
  int *v95; // [sp+14h] [bp-68h]
  char *v96; // [sp+18h] [bp-64h]
  int v97; // [sp+24h] [bp-58h]
  leveldb::Version *v99; // [sp+34h] [bp-48h]
  char *v100; // [sp+38h] [bp-44h]
  int *v101; // [sp+40h] [bp-3Ch]
  int v102; // [sp+44h] [bp-38h]
  leveldb::InternalKey *v103; // [sp+48h] [bp-34h]
  void **v104; // [sp+50h] [bp-2Ch]
  int v105; // [sp+5Ch] [bp-20h] BYREF
  int v106; // [sp+60h] [bp-1Ch] BYREF
  int v107; // [sp+64h] [bp-18h] BYREF
  const char *v108; // [sp+68h] [bp-14h] BYREF
  int v109; // [sp+6Ch] [bp-10h]
  const char *v110; // [sp+70h] [bp-Ch] BYREF
  int v111; // [sp+74h] [bp-8h]

  v2 = (char *)this + 12;
  v3 = a2;
  v102 = *(_DWORD *)this;
  v96 = (char *)a2 + 4;
  v94 = *(_DWORD *)this + 16;
  v100 = (char *)this + 8;
  v4 = 0;
  v97 = 0;
  while ( 1 )
  {
    v5 = *((_DWORD *)v2 + 5);
    v104 = (void **)((char *)v3 + 16);
    v6 = (int **)(*((_DWORD *)this + 1) + 12 * v4 + 16);
    v95 = *v6;
    v101 = v6[1];
    v7 = (char *)v101 - (char *)*v6;
    v103 = (leveldb::InternalKey *)(v5 + 4);
    std::vector<leveldb::FileMetaData *>::reserve((int)v3 + 16, *(_DWORD *)(v5 + 20) + (v7 >> 2));
    v92 = *(leveldb::InternalKey **)(v5 + 12);
    if ( v92 != (leveldb::InternalKey *)(v5 + 4) )
    {
      v8 = v7 >> 2;
      if ( v8 <= 0 )
        goto LABEL_42;
LABEL_4:
      v9 = v95;
      v99 = v3;
      while ( 1 )
      {
        v10 = v8 >> 1;
        v11 = v9[v8 >> 1];
        v12 = *((_DWORD *)v92 + 4);
        v13 = *(int (__fastcall **)(int, const char **, const char **))(*(_DWORD *)(v102 + 16) + 8);
        v14 = *(const char **)(v12 + 24);
        v15 = *((_DWORD *)v14 - 3);
        if ( !v15 )
        {
          _assert2();
          v14 = *(const char **)(v12 + 24);
          v15 = *((_DWORD *)v14 - 3);
        }
        v110 = v14;
        v16 = *(const char **)(v11 + 24);
        v111 = v15;
        v17 = *((_DWORD *)v16 - 3);
        if ( !v17 )
        {
          _assert2();
          v16 = *(const char **)(v11 + 24);
          v17 = *((_DWORD *)v16 - 3);
        }
        v108 = v16;
        v109 = v17;
        v18 = v13(v94, &v110, &v108);
        if ( v18 )
          v19 = v18 >> 31;
        else
          v19 = *(_QWORD *)(v12 + 8) < *(_QWORD *)(v11 + 8);
        if ( !v19 )
        {
          v9 += (v8 >> 1) + 1;
          v10 = v8 - v10 - 1;
        }
        if ( v10 <= 0 )
          break;
        v8 = v10;
      }
      v3 = v99;
      if ( v95 != v9 )
      {
        v20 = v95;
        v21 = (char *)*((_DWORD *)v100 + 2);
        do
        {
          v23 = *v20++;
          v22 = v23;
          v105 = v23;
          if ( v21 )
          {
            v24 = *(_QWORD *)(v22 + 8);
            v25 = v2;
            v26 = v21;
            do
            {
              v27 = *((_QWORD *)v26 + 2) >= v24;
              if ( *((_QWORD *)v26 + 2) < v24 )
                v26 = (char *)*((_DWORD *)v26 + 3);
              else
                v25 = v26;
              if ( v27 )
                v26 = (char *)*((_DWORD *)v26 + 2);
            }
            while ( v26 );
            if ( v2 != v25 && *((_QWORD *)v25 + 2) <= v24 )
              continue;
          }
          if ( v97 )
          {
            v32 = (int *)*((_DWORD *)v99 + 4);
            v33 = (int *)*((_DWORD *)v96 + 4);
            if ( v32 != v33 )
            {
              v34 = *(_DWORD *)this;
              v35 = v32[v33 - v32 - 1];
              v36 = *(const char **)(v35 + 28);
              v37 = *(int (__fastcall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)(*(_DWORD *)this + 16) + 8);
              v38 = *((_DWORD *)v36 - 3);
              if ( !v38 )
              {
                v89 = *(int (__fastcall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)(*(_DWORD *)this + 16) + 8);
                _assert2();
                v36 = *(const char **)(v35 + 28);
                v37 = v89;
                v38 = *((_DWORD *)v36 - 3);
              }
              v110 = v36;
              v39 = *(const char **)(v22 + 24);
              v111 = v38;
              v40 = *((_DWORD *)v39 - 3);
              if ( !v40 )
              {
                v88 = v37;
                _assert2();
                v39 = *(const char **)(v22 + 24);
                v37 = v88;
                v40 = *((_DWORD *)v39 - 3);
              }
              v109 = v40;
              v108 = v39;
              if ( v37(v34 + 16, &v110, &v108) >= 0 )
                _assert2();
              v22 = v105;
              v32 = (int *)*((_DWORD *)v99 + 5);
            }
          }
          else
          {
            v32 = (int *)*((_DWORD *)v96 + 4);
          }
          v41 = (int *)*((_DWORD *)v99 + 6);
          ++*(_DWORD *)v22;
          if ( v41 == v32 )
          {
            std::vector<leveldb::FileMetaData *>::_M_emplace_back_aux<leveldb::FileMetaData * const&>(v104, &v105);
            v21 = (char *)*((_DWORD *)v100 + 2);
          }
          else
          {
            if ( v32 )
              *v32 = v22;
            v21 = (char *)*((_DWORD *)v100 + 2);
            if ( v32 )
              v32 = (int *)*((_DWORD *)v99 + 5);
            *((_DWORD *)v99 + 5) = v32 + 1;
          }
        }
        while ( v9 != v20 );
        v95 = (int *)((char *)v95 + (((char *)v9 - (char *)(v95 + 1)) & 0xFFFFFFFC) + 4);
        goto LABEL_30;
      }
LABEL_42:
      while ( 1 )
      {
        v21 = (char *)*((_DWORD *)v100 + 2);
LABEL_30:
        v28 = *((_DWORD *)v92 + 4);
        v106 = v28;
        if ( !v21 )
          goto LABEL_59;
        v29 = *(_QWORD *)(v28 + 8);
        v30 = v2;
        do
        {
          v31 = *((_QWORD *)v21 + 2) >= v29;
          if ( *((_QWORD *)v21 + 2) < v29 )
            v21 = (char *)*((_DWORD *)v21 + 3);
          else
            v30 = v21;
          if ( v31 )
            v21 = (char *)*((_DWORD *)v21 + 2);
        }
        while ( v21 );
        if ( v2 == v30 || *((_QWORD *)v30 + 2) > v29 )
        {
LABEL_59:
          if ( v97 )
          {
            v42 = (int *)*((_DWORD *)v3 + 4);
            v43 = (int *)*((_DWORD *)v96 + 4);
            if ( v42 != v43 )
            {
              v44 = *(_DWORD *)this;
              v45 = v42[v43 - v42 - 1];
              v46 = *(const char **)(v45 + 28);
              v47 = *(int (__fastcall **)(int, const char **, const char **))(*(_DWORD *)(*(_DWORD *)this + 16) + 8);
              v48 = *((_DWORD *)v46 - 3);
              if ( !v48 )
              {
                _assert2();
                v46 = *(const char **)(v45 + 28);
                v48 = *((_DWORD *)v46 - 3);
              }
              v110 = v46;
              v49 = *(const char **)(v28 + 24);
              v111 = v48;
              v50 = *((_DWORD *)v49 - 3);
              if ( !v50 )
              {
                _assert2();
                v49 = *(const char **)(v28 + 24);
                v50 = *((_DWORD *)v49 - 3);
              }
              v109 = v50;
              v108 = v49;
              if ( v47(v44 + 16, &v110, &v108) >= 0 )
                _assert2();
              v28 = v106;
              v42 = (int *)*((_DWORD *)v3 + 5);
            }
          }
          else
          {
            v42 = (int *)*((_DWORD *)v96 + 4);
          }
          v51 = (int *)*((_DWORD *)v3 + 6);
          ++*(_DWORD *)v28;
          if ( v51 == v42 )
          {
            std::vector<leveldb::FileMetaData *>::_M_emplace_back_aux<leveldb::FileMetaData * const&>(v104, &v106);
          }
          else
          {
            if ( v42 )
            {
              *v42 = v28;
              v42 = (int *)*((_DWORD *)v3 + 5);
            }
            *((_DWORD *)v3 + 5) = v42 + 1;
          }
        }
        v92 = (leveldb::InternalKey *)sub_37F364(v92);
        if ( v92 == v103 )
          break;
        v8 = v101 - v95;
        if ( v8 > 0 )
          goto LABEL_4;
      }
    }
    if ( v101 != v95 )
    {
      v52 = v95;
      do
      {
        v53 = (char *)*((_DWORD *)v100 + 2);
        v55 = *v52++;
        v54 = v55;
        v107 = v55;
        if ( v53 )
        {
          v56 = *(_QWORD *)(v54 + 8);
          v57 = v2;
          do
          {
            v58 = *((_QWORD *)v53 + 2) >= v56;
            if ( *((_QWORD *)v53 + 2) < v56 )
              v53 = (char *)*((_DWORD *)v53 + 3);
            else
              v57 = v53;
            if ( v58 )
              v53 = (char *)*((_DWORD *)v53 + 2);
          }
          while ( v53 );
          if ( v2 != v57 && *((_QWORD *)v57 + 2) <= v56 )
            continue;
        }
        if ( v97 )
        {
          v71 = (int *)*((_DWORD *)v3 + 4);
          v72 = (int *)*((_DWORD *)v96 + 4);
          if ( v71 != v72 )
          {
            v73 = *(_DWORD *)this;
            v74 = v71[v72 - v71 - 1];
            v75 = *(const char **)(v74 + 28);
            v76 = *(int (__fastcall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)(*(_DWORD *)this + 16) + 8);
            v77 = *((_DWORD *)v75 - 3);
            if ( !v77 )
            {
              v91 = *(int (__fastcall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)(*(_DWORD *)this + 16) + 8);
              _assert2();
              v75 = *(const char **)(v74 + 28);
              v76 = v91;
              v77 = *((_DWORD *)v75 - 3);
            }
            v110 = v75;
            v78 = *(const char **)(v54 + 24);
            v111 = v77;
            v79 = *((_DWORD *)v78 - 3);
            if ( !v79 )
            {
              v90 = v76;
              _assert2();
              v78 = *(const char **)(v54 + 24);
              v76 = v90;
              v79 = *((_DWORD *)v78 - 3);
            }
            v109 = v79;
            v108 = v78;
            if ( v76(v73 + 16, &v110, &v108) >= 0 )
              _assert2();
            v54 = v107;
            v71 = (int *)*((_DWORD *)v3 + 5);
          }
        }
        else
        {
          v71 = (int *)*((_DWORD *)v96 + 4);
        }
        v80 = (int *)*((_DWORD *)v3 + 6);
        ++*(_DWORD *)v54;
        if ( v80 == v71 )
        {
          std::vector<leveldb::FileMetaData *>::_M_emplace_back_aux<leveldb::FileMetaData * const&>(v104, &v107);
        }
        else
        {
          if ( v71 )
          {
            *v71 = v54;
            v71 = (int *)*((_DWORD *)v3 + 5);
          }
          *((_DWORD *)v3 + 5) = v71 + 1;
        }
      }
      while ( v101 != v52 );
    }
    if ( !v97 )
    {
      v59 = 0;
      goto LABEL_99;
    }
    v60 = *((_DWORD *)v3 + 4);
    if ( (unsigned int)(*((_DWORD *)v96 + 4) - v60) > 7 )
    {
      v61 = 0;
      v62 = 1;
      v93 = v3;
      do
      {
        v63 = *(_DWORD *)(v60 + v61);
        v61 += 4;
        v64 = *(_DWORD *)(v60 + v61);
        v65 = *(const char **)(v63 + 28);
        v66 = *(_DWORD *)this + 16;
        v67 = *((_DWORD *)v65 - 3);
        v68 = *(int (__fastcall **)(int, const char **, const char **))(*(_DWORD *)v66 + 8);
        if ( !v67 )
        {
          _assert2();
          v65 = *(const char **)(v63 + 28);
          v67 = *((_DWORD *)v65 - 3);
        }
        v110 = v65;
        v69 = *(const char **)(v64 + 24);
        v111 = v67;
        v70 = *((_DWORD *)v69 - 3);
        if ( !v70 )
        {
          _assert2();
          v69 = *(const char **)(v64 + 24);
          v70 = *((_DWORD *)v69 - 3);
        }
        v109 = v70;
        v108 = v69;
        if ( v68(v66, &v110, &v108) >= 0 )
        {
          leveldb::InternalKey::DebugString((leveldb::InternalKey *)&v108, (char **)(v63 + 28));
          v81 = v108;
          leveldb::InternalKey::DebugString((leveldb::InternalKey *)&v110, (char **)(v64 + 24));
          fprintf((FILE *)((char *)&_sF + 168), "overlapping ranges in same level %s vs. %s\n", v81, v110);
          v82 = (char *)(v110 - 12);
          if ( v110 - 12 != (const char *)&dword_FAFC38 )
          {
            v84 = (unsigned int *)(v110 - 4);
            __dmb(0xFu);
            do
              v85 = __ldrex(v84);
            while ( __strex(v85 - 1, v84) );
            __dmb(0xFu);
            if ( v85 <= 0 )
              operator delete(v82);
          }
          v83 = (char *)(v108 - 12);
          if ( v108 - 12 != (const char *)&dword_FAFC38 )
          {
            v86 = (unsigned int *)(v108 - 4);
            __dmb(0xFu);
            do
              v87 = __ldrex(v86);
            while ( __strex(v87 - 1, v86) );
            __dmb(0xFu);
            if ( v87 <= 0 )
              operator delete(v83);
          }
          abort();
        }
        ++v62;
        v60 = *((_DWORD *)v93 + 4);
      }
      while ( v62 < (*((_DWORD *)v96 + 4) - v60) >> 2 );
      v3 = v93;
    }
    v59 = v97;
    if ( v97 == 6 )
      break;
LABEL_99:
    v97 = v59 + 1;
    v3 = (leveldb::Version *)((char *)v3 + 12);
    v2 += 28;
    v96 += 12;
    v100 += 28;
    v4 = v59 + 1;
  }
}


