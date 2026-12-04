// ===== _ZN7leveldb10VersionSet7RecoverEv @ 0x3545ec =====
leveldb::VersionSet *__fastcall leveldb::VersionSet::Recover(leveldb::VersionSet *this, leveldb::Status *a2)
{
  _DWORD *v2; // r4
  int v3; // r6
  int *v4; // r8
  const char *v6; // r1
  char *v7; // r0
  leveldb::Status *v8; // r6
  int *v9; // r0
  int *v11; // r3
  int v12; // r2
  int v13; // r7
  int *v14; // r0
  char *v15; // r0
  const char *v16; // r1
  leveldb::Status *v17; // r0
  leveldb::Status *v18; // r3
  void *v19; // r0
  unsigned int *v20; // r3
  int v21; // r2
  leveldb::Version *v22; // r2
  leveldb::Status **v23; // r6
  char *v24; // r5
  leveldb::Status *v25; // r0
  int *v26; // r11
  leveldb::Status *v27; // r4
  int *v28; // r0
  const char *v29; // r1
  leveldb::Status *v30; // r5
  leveldb::Status *v31; // r0
  leveldb::Status **v32; // r7
  int v33; // r6
  int v34; // r4
  char *v35; // r10
  _DWORD *v36; // r0
  int v37; // r2
  unsigned int v38; // r4
  int *v39; // r5
  int v40; // r3
  int v41; // r3
  void *v42; // r0
  int v43; // r3
  void *v44; // r0
  int *v45; // r4
  _DWORD *v46; // r1
  int v47; // r0
  unsigned int v48; // r10
  unsigned int v49; // r11
  _DWORD *v50; // r9
  void *v51; // r0
  int v52; // r3
  size_t v53; // r2
  char *v54; // r10
  char *v55; // r3
  const char *v56; // r1
  leveldb::Status *v57; // r3
  leveldb::Status *v58; // r0
  char *v59; // r7
  char *v60; // r6
  char *v61; // r4
  int v62; // r3
  void *v63; // r0
  int v64; // r3
  void *v65; // r0
  void *v66; // r0
  _BYTE *v67; // r6
  _DWORD *v68; // r4
  int v69; // r3
  void *v70; // r0
  void *v71; // r0
  char *v72; // r0
  unsigned int *v73; // r3
  int v74; // r2
  char *v75; // r3
  unsigned int v76; // r4
  char *v77; // r6
  int v78; // r1
  char *v79; // r7
  int v80; // r2
  char *v81; // r0
  int v82; // r4
  int v83; // r1
  int v84; // r11
  int v85; // r10
  int v86; // r0
  char *v87; // r5
  int v88; // r1
  int v89; // r2
  int v90; // r3
  __int64 v91; // r6
  int v92; // r4
  __int64 v93; // r2
  int v94; // r2
  int v95; // r3
  int v96; // r3
  int *v97; // r1
  int *v98; // r6
  unsigned __int64 v99; // r4
  int *v100; // r8
  int *v101; // r9
  unsigned __int64 v102; // r2
  int v103; // r4
  void *v104; // r0
  int v105; // r12
  int v106; // r0
  bool v107; // cf
  bool v108; // cc
  char *v109; // r0
  _DWORD *v110; // r3
  _DWORD *v111; // r0
  int v112; // r3
  const char *v113; // r1
  leveldb::Status *v114; // r3
  leveldb::Status *v115; // r0
  void *v116; // r0
  unsigned __int64 v117; // r2
  int v118; // r4
  unsigned int *v119; // r3
  int v120; // r2
  unsigned int *v121; // r3
  int v122; // r2
  unsigned int *v123; // r3
  int v124; // r2
  unsigned int *v125; // r3
  int v126; // r2
  unsigned int *v127; // r3
  int v128; // r2
  int v129; // r12
  unsigned int *v130; // r3
  int v131; // r2
  unsigned int *v132; // r3
  int v133; // r2
  unsigned int *v134; // r3
  int v135; // r2
  unsigned int *v136; // r3
  int v137; // r2
  unsigned int *v138; // r3
  int v139; // r2
  unsigned int *v140; // r3
  int v141; // r2
  unsigned int v143; // [sp+18h] [bp-224h]
  leveldb::VersionSet *v144; // [sp+30h] [bp-20Ch]
  unsigned __int64 v145; // [sp+40h] [bp-1FCh]
  int v146; // [sp+48h] [bp-1F4h]
  __int64 v147; // [sp+50h] [bp-1ECh]
  int v148; // [sp+58h] [bp-1E4h]
  int v149; // [sp+5Ch] [bp-1E0h]
  unsigned __int64 v150; // [sp+60h] [bp-1DCh]
  int v151; // [sp+68h] [bp-1D4h]
  int v152; // [sp+6Ch] [bp-1D0h]
  int v153; // [sp+70h] [bp-1CCh]
  int *v154; // [sp+8Ch] [bp-1B0h]
  int *v155; // [sp+94h] [bp-1A8h] BYREF
  leveldb::Status *v156; // [sp+98h] [bp-1A4h] BYREF
  int v157; // [sp+9Ch] [bp-1A0h] BYREF
  leveldb::SequentialFile *v158; // [sp+A0h] [bp-19Ch] BYREF
  int *v159; // [sp+A4h] [bp-198h] BYREF
  int v160; // [sp+A8h] [bp-194h] BYREF
  void *v161; // [sp+ACh] [bp-190h] BYREF
  _DWORD v162[2]; // [sp+B0h] [bp-18Ch] BYREF
  int v163[2]; // [sp+B8h] [bp-184h] BYREF
  unsigned __int64 v164; // [sp+C0h] [bp-17Ch] BYREF
  leveldb::Status *v165[2]; // [sp+C8h] [bp-174h] BYREF
  _DWORD v166[14]; // [sp+D0h] [bp-16Ch] BYREF
  void *src; // [sp+108h] [bp-134h] BYREF
  int v168; // [sp+10Ch] [bp-130h]
  unsigned __int64 v169; // [sp+110h] [bp-12Ch]
  unsigned __int64 v170; // [sp+118h] [bp-124h]
  __int64 v171; // [sp+120h] [bp-11Ch]
  int v172; // [sp+128h] [bp-114h]
  int v173; // [sp+12Ch] [bp-110h]
  char v174; // [sp+130h] [bp-10Ch]
  char v175; // [sp+131h] [bp-10Bh]
  char v176; // [sp+132h] [bp-10Ah]
  char v177; // [sp+133h] [bp-109h]
  char v178; // [sp+134h] [bp-108h]
  void *v179; // [sp+138h] [bp-104h]
  _BYTE *v180; // [sp+13Ch] [bp-100h]
  int v181; // [sp+140h] [bp-FCh]
  char v182[4]; // [sp+144h] [bp-F8h] BYREF
  int v183; // [sp+148h] [bp-F4h] BYREF
  _DWORD *v184; // [sp+14Ch] [bp-F0h]
  int *v185; // [sp+150h] [bp-ECh]
  int *v186; // [sp+154h] [bp-E8h]
  int v187; // [sp+158h] [bp-E4h] BYREF
  void *v188; // [sp+15Ch] [bp-E0h]
  char *v189; // [sp+160h] [bp-DCh]
  int v190; // [sp+164h] [bp-D8h]
  leveldb::Status *v191; // [sp+16Ch] [bp-D0h] BYREF
  leveldb::Version *v192; // [sp+170h] [bp-CCh]
  int v193; // [sp+174h] [bp-C8h] BYREF
  int v194; // [sp+178h] [bp-C4h] BYREF
  int v195; // [sp+17Ch] [bp-C0h]
  int *v196; // [sp+180h] [bp-BCh]
  int *v197; // [sp+184h] [bp-B8h]
  _DWORD v198[3]; // [sp+188h] [bp-B4h]
  _DWORD v199[7]; // [sp+194h] [bp-A8h] BYREF
  _DWORD v200[7]; // [sp+1B0h] [bp-8Ch] BYREF
  _DWORD v201[7]; // [sp+1CCh] [bp-70h] BYREF
  _DWORD v202[7]; // [sp+1E8h] [bp-54h] BYREF
  _DWORD v203[6]; // [sp+204h] [bp-38h] BYREF
  char v204; // [sp+21Ch] [bp-20h] BYREF
  _DWORD v205[4]; // [sp+220h] [bp-1Ch] BYREF
  _DWORD v206[2]; // [sp+230h] [bp-Ch] BYREF

  v2 = (_DWORD *)((char *)a2 + 4);
  v3 = *(_DWORD *)a2;
  v4 = &dword_FAFC38;
  v155 = &dword_FAFC44;
  leveldb::CurrentFileName((int)&v191, (int)a2 + 4);
  leveldb::ReadFileToString(&v156, v3, &v191, &v155);
  v7 = (char *)v191 - 12;
  if ( (int *)((char *)v191 - 12) != &dword_FAFC38 )
  {
    v119 = (unsigned int *)((char *)v191 - 4);
    __dmb(0xFu);
    do
      v120 = __ldrex(v119);
    while ( __strex(v120 - 1, v119) );
    __dmb(0xFu);
    if ( v120 <= 0 )
      operator delete(v7);
  }
  v8 = v156;
  if ( v156 )
  {
    *(_DWORD *)this = leveldb::Status::CopyState(v156, v6);
    goto LABEL_4;
  }
  v11 = v155;
  v12 = *(int *)((char *)v155 + 0xFFFFFFF4);
  if ( !v12 )
    goto LABEL_12;
  v13 = v12 - 1;
  if ( *(int *)((char *)v155 + 0xFFFFFFFC) >= 0 )
  {
    sub_3AA8DC(&v155);
    v11 = v155;
  }
  if ( *((_BYTE *)v11 + v13) != 10 )
  {
LABEL_12:
    src = "CURRENT file does not end with newline";
    v191 = (leveldb::Status *)byte_3DA938;
    v168 = 38;
    v192 = 0;
    leveldb::Status::Status(this, 2, &src, &v191);
    goto LABEL_4;
  }
  ((void (__fastcall *)(int **, int, _DWORD))loc_3AB744)(&v155, *(int *)((char *)v11 + 0xFFFFFFF4) - 1, 0);
  sub_3AB8DC(&v191, v2);
  sub_3AB500(&v191, "/", 1);
  v14 = (int *)sub_3AB378(&v191, &v155);
  v157 = *v14;
  *v14 = (int)&dword_FAFC44;
  v15 = (char *)v191 - 12;
  if ( (int *)((char *)v191 - 12) != &dword_FAFC38 )
  {
    v132 = (unsigned int *)((char *)v191 - 4);
    __dmb(0xFu);
    do
      v133 = __ldrex(v132);
    while ( __strex(v133 - 1, v132) );
    __dmb(0xFu);
    if ( v133 <= 0 )
      operator delete(v15);
  }
  (*(void (__fastcall **)(leveldb::Status **, _DWORD, int *, leveldb::SequentialFile **))(**(_DWORD **)a2 + 8))(
    &v191,
    *(_DWORD *)a2,
    &v157,
    &v158);
  if ( v156 == v191 )
  {
    v8 = v156;
    v18 = v156;
  }
  else
  {
    if ( v156 )
      operator delete[](v156);
    v17 = v191;
    if ( v191 )
    {
      v17 = (leveldb::Status *)leveldb::Status::CopyState(v191, v16);
      v8 = v191;
    }
    v18 = v17;
    v156 = v17;
  }
  if ( v8 )
  {
    operator delete[](v8);
    v18 = v156;
  }
  if ( !v18 )
  {
    v194 = 0;
    v195 = 0;
    v22 = (leveldb::Version *)*((_DWORD *)a2 + 50);
    v23 = &v191;
    v191 = a2;
    v198[0] = 0;
    v199[0] = 0;
    v199[1] = 0;
    v199[4] = 0;
    v200[0] = 0;
    v200[1] = 0;
    v200[4] = 0;
    v201[0] = 0;
    v201[1] = 0;
    v201[4] = 0;
    v202[0] = 0;
    v202[1] = 0;
    v202[4] = 0;
    v203[0] = 0;
    v203[1] = 0;
    v203[4] = 0;
    v192 = v22;
    v196 = &v194;
    v197 = &v194;
    v199[2] = v199;
    v199[3] = v199;
    v200[2] = v200;
    v200[3] = v200;
    v201[2] = v201;
    v201[3] = v201;
    v202[2] = v202;
    v202[3] = v202;
    v203[2] = v203;
    v205[0] = 0;
    v205[1] = 0;
    v206[0] = 0;
    v203[3] = v203;
    v205[2] = v205;
    v205[3] = v205;
    leveldb::Version::Ref((int)v22);
    v24 = (char *)v191 + 16;
    do
    {
      v23 += 7;
      v25 = (leveldb::Status *)operator new(0x18u);
      *(_DWORD *)v25 = v24;
      *((_DWORD *)v25 + 1) = 0;
      *((_DWORD *)v25 + 2) = 0;
      *((_DWORD *)v25 + 5) = 0;
      *((_DWORD *)v25 + 3) = (char *)v25 + 4;
      *((_DWORD *)v25 + 4) = (char *)v25 + 4;
      v23[1] = v25;
    }
    while ( v23 != v206 );
    v162[0] = off_426EB0;
    v162[1] = &v156;
    leveldb::log::Reader::Reader((leveldb::log::Reader *)v166, v158, (leveldb::log::Reader::Reporter *)v162, 1, 0);
    v145 = 0;
    v146 = 0;
    v147 = 0;
    v163[1] = 0;
    v150 = 0;
    v152 = 0;
    v153 = 0;
    v149 = 0;
    v151 = 0;
    v148 = 0;
    v144 = this;
    v26 = &dword_FAFC38;
    v163[0] = (int)byte_3DA938;
    v159 = &dword_FAFC44;
    while ( leveldb::log::Reader::ReadRecord((int)v166, v163, &v159) )
    {
      v27 = v156;
      if ( v156 )
        break;
      v179 = 0;
      src = v26 + 3;
      v180 = 0;
      v181 = 0;
      v183 = 0;
      v184 = 0;
      v187 = 0;
      v188 = 0;
      v189 = 0;
      v190 = 0;
      v185 = &v183;
      v186 = &v183;
      leveldb::VersionEdit::Clear((leveldb::VersionEdit *)&src);
      leveldb::VersionEdit::DecodeFrom(v165, (leveldb::VersionEdit *)&src, v163);
      if ( v156 == v165[0] )
      {
        v27 = v156;
        v57 = v156;
      }
      else
      {
        if ( v156 )
          operator delete[](v156);
        v58 = v165[0];
        if ( v165[0] )
        {
          v58 = (leveldb::Status *)leveldb::Status::CopyState(v165[0], v56);
          v27 = v165[0];
        }
        v57 = v58;
        v156 = v58;
      }
      if ( v27 )
      {
        operator delete[](v27);
        v57 = v156;
      }
      if ( v57 )
        goto LABEL_86;
      if ( !v174 )
        goto LABEL_116;
      v109 = (char *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)a2 + 5) + 12))(*((_DWORD *)a2 + 5));
      if ( sub_3AA440((int)&src, v109) )
      {
        sub_3AB8DC(&v160, &src);
        sub_3AB500(&v160, " does not match existing comparator ", 36);
        v110 = (_DWORD *)*((_DWORD *)a2 + 5);
        LODWORD(v164) = v160;
        v111 = v110;
        v112 = *v110;
        HIDWORD(v164) = *(_DWORD *)(v160 - 12);
        v165[0] = (leveldb::Status *)(*(int (__fastcall **)(_DWORD *))(v112 + 12))(v111);
        v165[1] = (leveldb::Status *)strlen((const char *)v165[0]);
        leveldb::Status::Status(&v161, 4, &v164, v165);
        v114 = (leveldb::Status *)v161;
        if ( v156 != v161 )
        {
          if ( v156 )
          {
            operator delete[](v156);
            v114 = (leveldb::Status *)v161;
          }
          v115 = v114;
          if ( v114 )
          {
            v115 = (leveldb::Status *)leveldb::Status::CopyState(v114, v113);
            v114 = (leveldb::Status *)v161;
          }
          v156 = v115;
        }
        if ( v114 )
          operator delete[](v114);
        v116 = (void *)(v160 - 12);
        if ( (int *)(v160 - 12) != v26 )
        {
          v130 = (unsigned int *)(v160 - 4);
          __dmb(0xFu);
          do
            v131 = __ldrex(v130);
          while ( __strex(v131 - 1, v130) );
          __dmb(0xFu);
          if ( v131 <= 0 )
            operator delete(v116);
        }
      }
      if ( v156 )
      {
LABEL_86:
        v59 = v189;
        v60 = (char *)v188;
      }
      else
      {
LABEL_116:
        v75 = (char *)v179;
        if ( (unsigned int)(v180 - (_BYTE *)v179) >> 3 )
        {
          v76 = 0;
          do
          {
            v77 = &v75[8 * v76];
            v78 = *((_DWORD *)v77 + 1);
            v79 = (char *)v191 + 4 * *(_DWORD *)v77 + 204;
            v80 = *(_DWORD *)(v78 - 12);
            if ( !v80 )
            {
              _assert2();
              v78 = *((_DWORD *)v77 + 1);
              v80 = *(_DWORD *)(v78 - 12);
            }
            sub_3ABE5C(v165, v78, v80, &v164);
            sub_3A9DD0(v79, v165);
            v81 = (char *)v165[0] - 12;
            if ( (int *)v165[0] - 3 != v26 )
            {
              v134 = (unsigned int *)((char *)v165[0] - 4);
              __dmb(0xFu);
              do
                v135 = __ldrex(v134);
              while ( __strex(v135 - 1, v134) );
              __dmb(0xFu);
              if ( v135 <= 0 )
                operator delete(v81);
            }
            v75 = (char *)v179;
            ++v76;
          }
          while ( v76 < (v180 - (_BYTE *)v179) >> 3 );
        }
        if ( v185 != &v183 )
        {
          v82 = (int)v185;
          do
          {
            v83 = 7 * *(_DWORD *)(v82 + 16);
            v164 = *(_QWORD *)(v82 + 24);
            std::_Rb_tree<unsigned long long,unsigned long long,std::_Identity<unsigned long long>,std::less<unsigned long long>,std::allocator<unsigned long long>>::_M_insert_unique<unsigned long long const&>(
              (int)v165,
              &v193 + v83,
              &v164);
            v82 = sub_37F364(v82);
          }
          while ( (int *)v82 != &v183 );
        }
        v60 = (char *)v188;
        v59 = v189;
        if ( -858993459 * ((v189 - (_BYTE *)v188) >> 3) )
        {
          v154 = v26;
          v84 = 0;
          v143 = 0;
          do
          {
            v85 = *(_DWORD *)&v60[v84];
            v86 = operator new(0x20u);
            v87 = &v60[v84];
            v88 = (int)&v60[v84 + 32];
            v89 = *(_DWORD *)&v60[v84 + 8];
            v90 = *(_DWORD *)&v60[v84 + 12];
            v91 = *(_QWORD *)&v60[v84 + 16];
            v92 = v86;
            *(_DWORD *)v86 = v89;
            *(_DWORD *)(v86 + 4) = v90;
            v93 = *((_QWORD *)v87 + 3);
            *(_QWORD *)(v86 + 8) = v91;
            *(_QWORD *)(v86 + 16) = v93;
            sub_3AB8DC(v86 + 24, v88);
            sub_3AB8DC(v92 + 28, v87 + 36);
            v94 = *(_DWORD *)(v92 + 20);
            v95 = *(_DWORD *)(v92 + 16) >> 14;
            LODWORD(v164) = v92;
            v96 = v95 | (v94 << 18);
            v97 = (int *)*(&v195 + 7 * v85);
            *(_DWORD *)v92 = 1;
            v98 = &v194 + 7 * v85;
            if ( v96 < 100 )
              v96 = 100;
            *(_DWORD *)(v92 + 4) = v96;
            if ( v97 )
            {
              v99 = *(_QWORD *)(v92 + 8);
              v100 = &v194 + 7 * v85;
              v101 = v97;
              while ( 1 )
              {
                v102 = *((_QWORD *)v101 + 2);
                if ( v102 >= v99 )
                {
                  if ( v102 <= v99 )
                  {
                    v105 = v101[2];
                    v106 = v101[3];
                    while ( v105 )
                    {
                      v107 = *(_QWORD *)(v105 + 16) >= v99;
                      if ( *(_QWORD *)(v105 + 16) < v99 )
                        v105 = *(_DWORD *)(v105 + 12);
                      else
                        v101 = (int *)v105;
                      if ( v107 )
                        v105 = *(_DWORD *)(v105 + 8);
                    }
                    while ( v106 )
                    {
                      v108 = *(_QWORD *)(v106 + 16) > v99;
                      if ( *(_QWORD *)(v106 + 16) <= v99 )
                        v106 = *(_DWORD *)(v106 + 12);
                      else
                        v100 = (int *)v106;
                      if ( v108 )
                        v106 = *(_DWORD *)(v106 + 8);
                    }
                    goto LABEL_139;
                  }
                  v100 = v101;
                  v101 = (int *)v101[2];
                }
                else
                {
                  v101 = (int *)v101[3];
                }
                if ( !v101 )
                  goto LABEL_138;
              }
            }
            v100 = &v194 + 7 * v85;
LABEL_138:
            v101 = v100;
LABEL_139:
            if ( (&v196)[7 * v85] == v101 && v98 == v100 )
            {
              std::_Rb_tree<unsigned long long,unsigned long long,std::_Identity<unsigned long long>,std::less<unsigned long long>,std::allocator<unsigned long long>>::_M_erase(
                (int)(&v193 + 7 * v85),
                v97);
              (&v196)[7 * v85] = v98;
              *(&v195 + 7 * v85) = 0;
              v198[7 * v85 - 1] = v98;
              v198[7 * v85] = 0;
            }
            else if ( v100 != v101 )
            {
              do
              {
                v103 = sub_37F364(v101);
                v104 = (void *)sub_37F544(v101, &v194 + 7 * v85);
                v101 = (int *)v103;
                operator delete(v104);
                --v198[7 * v85];
              }
              while ( (int *)v103 != v100 );
            }
            ++v143;
            v84 += 40;
            std::_Rb_tree<leveldb::FileMetaData *,leveldb::FileMetaData *,std::_Identity<leveldb::FileMetaData *>,leveldb::VersionSet::Builder::BySmallestKey,std::allocator<leveldb::FileMetaData *>>::_M_insert_unique<leveldb::FileMetaData * const&>(
              (int)v165,
              (_DWORD *)v198[7 * v85 + 1],
              (int *)&v164);
            v60 = (char *)v188;
            v59 = v189;
          }
          while ( v143 < -858993459 * ((v189 - (_BYTE *)v188) >> 3) );
          v26 = v154;
        }
      }
      if ( v175 )
      {
        v148 = 1;
        v150 = v169;
      }
      if ( v176 )
      {
        v151 = 1;
        v145 = v170;
      }
      if ( v177 )
      {
        v149 = 1;
        v147 = v171;
      }
      if ( v178 )
      {
        v146 = 1;
        v152 = v172;
        v153 = v173;
      }
      if ( v60 == v59 )
      {
        v66 = v60;
      }
      else
      {
        v61 = v60;
        do
        {
          v62 = *((_DWORD *)v61 + 9);
          v63 = (void *)(v62 - 12);
          if ( (int *)(v62 - 12) != v26 )
          {
            v127 = (unsigned int *)(v62 - 4);
            __dmb(0xFu);
            do
              v128 = __ldrex(v127);
            while ( __strex(v128 - 1, v127) );
            __dmb(0xFu);
            if ( v128 <= 0 )
              operator delete(v63);
          }
          v64 = *((_DWORD *)v61 + 8);
          v65 = (void *)(v64 - 12);
          if ( (int *)(v64 - 12) != v26 )
          {
            v125 = (unsigned int *)(v64 - 4);
            __dmb(0xFu);
            do
              v126 = __ldrex(v125);
            while ( __strex(v126 - 1, v125) );
            __dmb(0xFu);
            if ( v126 <= 0 )
              operator delete(v65);
          }
          v61 += 40;
        }
        while ( v61 != v59 );
        v66 = v188;
      }
      if ( v66 )
        operator delete(v66);
      std::_Rb_tree<std::pair<int,unsigned long long>,std::pair<int,unsigned long long>,std::_Identity<std::pair<int,unsigned long long>>,std::less<std::pair<int,unsigned long long>>,std::allocator<std::pair<int,unsigned long long>>>::_M_erase(
        (int)v182,
        v184);
      v67 = v180;
      if ( v179 == v180 )
      {
        v71 = v179;
      }
      else
      {
        v68 = v179;
        do
        {
          v69 = v68[1];
          v70 = (void *)(v69 - 12);
          if ( (int *)(v69 - 12) != v26 )
          {
            v123 = (unsigned int *)(v69 - 4);
            __dmb(0xFu);
            do
              v124 = __ldrex(v123);
            while ( __strex(v124 - 1, v123) );
            __dmb(0xFu);
            if ( v124 <= 0 )
              operator delete(v70);
          }
          v68 += 2;
        }
        while ( v67 != (_BYTE *)v68 );
        v71 = v179;
      }
      if ( v71 )
        operator delete(v71);
      v72 = (char *)src - 12;
      if ( (char *)src - 12 != (char *)v26 )
      {
        v73 = (unsigned int *)((char *)src - 4);
        __dmb(0xFu);
        do
          v74 = __ldrex(v73);
        while ( __strex(v74 - 1, v73) );
        __dmb(0xFu);
        if ( v74 <= 0 )
          operator delete(v72);
      }
    }
    v4 = v26;
    v28 = v159 - 3;
    if ( v159 - 3 != v26 )
    {
      v136 = (unsigned int *)(v159 - 1);
      __dmb(0xFu);
      do
        v137 = __ldrex(v136);
      while ( __strex(v137 - 1, v136) );
      __dmb(0xFu);
      if ( v137 <= 0 )
        operator delete(v28);
    }
    leveldb::log::Reader::~Reader((leveldb::log::Reader *)v166);
    v162[0] = off_426EB0;
    leveldb::log::Reader::Reporter::~Reporter((leveldb::log::Reader::Reporter *)v162);
    if ( v158 )
      (*(void (__fastcall **)(leveldb::SequentialFile *))(*(_DWORD *)v158 + 4))(v158);
    v30 = v156;
    v158 = 0;
    if ( v156 )
      goto LABEL_39;
    if ( v149 )
    {
      if ( v148 )
      {
        if ( v146 )
          goto LABEL_177;
        v168 = 0;
        v166[0] = "no last-sequence-number entry in descriptor";
        src = byte_3DA938;
        v129 = 43;
      }
      else
      {
        v166[0] = "no meta-lognumber entry in descriptor";
        src = byte_3DA938;
        v129 = 37;
        v168 = 0;
      }
    }
    else
    {
      v168 = 0;
      v166[0] = "no meta-nextfile entry in descriptor";
      src = byte_3DA938;
      v129 = 36;
    }
    v166[1] = v129;
    leveldb::Status::Status(v165, 2, v166, &src);
    leveldb::Status::operator=((void **)&v156, (const char *)v165);
    if ( v165[0] )
      operator delete[](v165[0]);
LABEL_177:
    if ( !v151 )
      LODWORD(v145) = 0;
    LODWORD(v117) = v145;
    if ( !v151 )
      HIDWORD(v145) = 0;
    HIDWORD(v117) = HIDWORD(v145);
    leveldb::VersionSet::MarkFileNumberUsed((int)a2, v117);
    leveldb::VersionSet::MarkFileNumberUsed((int)a2, v150);
    v30 = v156;
    if ( !v156 )
    {
      v118 = operator new(0x80u);
      *(_DWORD *)v118 = a2;
      *(_DWORD *)(v118 + 104) = -1;
      *(_DWORD *)(v118 + 120) = -1;
      *(_QWORD *)(v118 + 112) = 0xBFF0000000000000LL;
      *(_DWORD *)(v118 + 4) = v118;
      *(_DWORD *)(v118 + 8) = v118;
      *(_DWORD *)(v118 + 12) = 0;
      *(_DWORD *)(v118 + 16) = 0;
      *(_DWORD *)(v118 + 20) = 0;
      *(_DWORD *)(v118 + 24) = 0;
      *(_DWORD *)(v118 + 28) = 0;
      *(_DWORD *)(v118 + 32) = 0;
      *(_DWORD *)(v118 + 36) = 0;
      *(_DWORD *)(v118 + 40) = 0;
      *(_DWORD *)(v118 + 44) = 0;
      *(_DWORD *)(v118 + 48) = 0;
      *(_DWORD *)(v118 + 52) = 0;
      *(_DWORD *)(v118 + 56) = 0;
      *(_DWORD *)(v118 + 60) = 0;
      *(_DWORD *)(v118 + 64) = 0;
      *(_DWORD *)(v118 + 68) = 0;
      *(_DWORD *)(v118 + 72) = 0;
      *(_DWORD *)(v118 + 76) = 0;
      *(_DWORD *)(v118 + 80) = 0;
      *(_DWORD *)(v118 + 84) = 0;
      *(_DWORD *)(v118 + 88) = 0;
      *(_DWORD *)(v118 + 92) = 0;
      *(_DWORD *)(v118 + 96) = 0;
      *(_DWORD *)(v118 + 100) = 0;
      leveldb::VersionSet::Builder::SaveTo((leveldb::VersionSet::Builder *)&v191, (leveldb::Version *)v118);
      leveldb::VersionSet::Finalize(a2, (leveldb::Version *)v118);
      leveldb::VersionSet::AppendVersion(a2, (leveldb::Version *)v118);
      v31 = v156;
      *((_QWORD *)a2 + 4) = v147;
      *((_QWORD *)a2 + 3) = v147 + 1;
      *((_DWORD *)a2 + 10) = v152;
      *((_DWORD *)a2 + 11) = v153;
      *((_QWORD *)a2 + 6) = v150;
      *((_QWORD *)a2 + 7) = v145;
      if ( !v31 )
      {
LABEL_41:
        v32 = &v191;
        *(_DWORD *)v144 = v31;
        do
        {
          v33 = (int)v32[8];
          src = 0;
          v168 = 0;
          LODWORD(v169) = 0;
          std::vector<leveldb::FileMetaData *>::reserve((int)&src, *(_DWORD *)(v33 + 20));
          v34 = *(_DWORD *)(v33 + 12);
          if ( v34 != v33 + 4 )
          {
            v35 = (char *)v168;
            do
            {
              if ( (char *)v169 == v35 )
              {
                v48 = (v35 - (_BYTE *)src) >> 2;
                if ( v48 )
                {
                  if ( v48 > 2 * v48 || 2 * v48 > 0x3FFFFFFF )
                    v49 = -1;
                  else
                    v49 = 2 * v48;
                }
                else
                {
                  v49 = 1;
                }
                v50 = (_DWORD *)operator new(v49 * 4);
                v51 = src;
                v52 = (v168 - (int)src) >> 2;
                v53 = 4 * v52;
                v54 = (char *)&v50[v52];
                if ( v54 )
                {
                  v50[v52] = *(_DWORD *)(v34 + 16);
                  v51 = src;
                  v52 = (v168 - (int)src) >> 2;
                  v53 = 4 * v52;
                  v54 = (char *)&v50[v52];
                }
                if ( v52 )
                {
                  memmove(v50, v51, v53);
                  v51 = src;
                }
                v55 = v54 + 4;
                if ( v51 )
                {
                  operator delete(v51);
                  v55 = v54 + 4;
                }
                v35 = v55;
                src = v50;
                LODWORD(v169) = &v50[v49];
                v168 = (int)v55;
              }
              else
              {
                if ( v35 )
                {
                  *(_DWORD *)v35 = *(_DWORD *)(v34 + 16);
                  v35 = (char *)v168;
                }
                v35 += 4;
                v168 = (int)v35;
              }
              v34 = sub_37F364(v34);
            }
            while ( v34 != v33 + 4 );
          }
          std::_Rb_tree<leveldb::FileMetaData *,leveldb::FileMetaData *,std::_Identity<leveldb::FileMetaData *>,leveldb::VersionSet::Builder::BySmallestKey,std::allocator<leveldb::FileMetaData *>>::_M_erase(
            v33,
            *(_DWORD **)(v33 + 8));
          operator delete((void *)v33);
          v36 = src;
          v37 = v168;
          if ( (unsigned int)(v168 - (_DWORD)src) >> 2 )
          {
            v38 = 0;
            do
            {
              v39 = (int *)v36[v38];
              v40 = *v39 - 1;
              *v39 = v40;
              if ( v40 <= 0 )
              {
                v41 = v39[7];
                v42 = (void *)(v41 - 12);
                if ( (int *)(v41 - 12) != v4 )
                {
                  v140 = (unsigned int *)(v41 - 4);
                  __dmb(0xFu);
                  do
                    v141 = __ldrex(v140);
                  while ( __strex(v141 - 1, v140) );
                  __dmb(0xFu);
                  if ( v141 <= 0 )
                    operator delete(v42);
                }
                v43 = v39[6];
                v44 = (void *)(v43 - 12);
                if ( (int *)(v43 - 12) != v4 )
                {
                  v138 = (unsigned int *)(v43 - 4);
                  __dmb(0xFu);
                  do
                    v139 = __ldrex(v138);
                  while ( __strex(v139 - 1, v138) );
                  __dmb(0xFu);
                  if ( v139 <= 0 )
                    operator delete(v44);
                }
                operator delete(v39);
                v36 = src;
                v37 = v168;
              }
              ++v38;
            }
            while ( v38 < (v37 - (int)v36) >> 2 );
          }
          if ( v36 )
            operator delete(v36);
          v32 += 7;
        }
        while ( v32 != v206 );
        v45 = (int *)&v204;
        this = v144;
        leveldb::Version::Unref(v192);
        do
        {
          v46 = (_DWORD *)v45[2];
          v47 = (int)v45;
          v45 -= 7;
          std::_Rb_tree<unsigned long long,unsigned long long,std::_Identity<unsigned long long>,std::less<unsigned long long>,std::allocator<unsigned long long>>::_M_erase(
            v47,
            v46);
        }
        while ( v45 != &v187 );
        goto LABEL_24;
      }
LABEL_40:
      v31 = (leveldb::Status *)leveldb::Status::CopyState(v31, v29);
      goto LABEL_41;
    }
LABEL_39:
    v31 = v30;
    goto LABEL_40;
  }
  *(_DWORD *)this = leveldb::Status::CopyState(v18, v16);
LABEL_24:
  v19 = (void *)(v157 - 12);
  if ( (int *)(v157 - 12) != v4 )
  {
    v20 = (unsigned int *)(v157 - 4);
    __dmb(0xFu);
    do
      v21 = __ldrex(v20);
    while ( __strex(v21 - 1, v20) );
    __dmb(0xFu);
    if ( v21 <= 0 )
      operator delete(v19);
  }
LABEL_4:
  if ( v156 )
    operator delete[](v156);
  v9 = v155 - 3;
  if ( v155 - 3 != v4 )
  {
    v121 = (unsigned int *)(v155 - 1);
    __dmb(0xFu);
    do
      v122 = __ldrex(v121);
    while ( __strex(v122 - 1, v121) );
    __dmb(0xFu);
    if ( v122 <= 0 )
      operator delete(v9);
  }
  return this;
}


// ===== _ZN7leveldb10VersionSet16SetupOtherInputsEPNS_10CompactionE @ 0x355a00 =====
void __fastcall leveldb::VersionSet::SetupOtherInputs(leveldb::VersionSet *this, leveldb::Compaction *a2)
{
  __int64 v4; // r4
  int v5; // r0
  int v6; // r4
  int v7; // r0
  unsigned int v8; // r1
  __int64 v9; // r2
  int v10; // r12
  int v11; // lr
  __int64 v12; // r8
  int v13; // r0
  int v14; // r3
  void *v15; // r0
  unsigned int v16; // lr
  int v17; // r3
  int v18; // r12
  int v19; // r0
  void *v20; // r0
  char *v21; // r0
  char *v22; // r0
  char *v23; // r12
  char *v24; // r1
  char *v25; // r10
  int v26; // r2
  char *v27; // r0
  int v28; // r0
  int *v29; // r1
  int *v30; // r3
  int *v31; // r2
  bool v32; // zf
  int *v33; // r3
  int *v34; // r0
  char *v35; // r0
  char *v36; // r0
  char *v37; // r0
  char *v38; // r0
  unsigned int *v39; // r3
  int v40; // r2
  unsigned int *v41; // r3
  int v42; // r2
  unsigned int *v43; // r3
  int v44; // r2
  unsigned int *v45; // r3
  int v46; // r2
  unsigned int *v47; // r3
  int v48; // r2
  unsigned int *v49; // r1
  int v50; // r3
  unsigned int *v51; // r3
  int v52; // r2
  unsigned int *v53; // r3
  int v54; // r2
  char *v55; // [sp+28h] [bp-6Ch]
  char *v56; // [sp+2Ch] [bp-68h]
  char *v57; // [sp+3Ch] [bp-58h]
  int v58; // [sp+48h] [bp-4Ch]
  char *v59; // [sp+60h] [bp-34h] BYREF
  char *v60; // [sp+64h] [bp-30h] BYREF
  char *v61; // [sp+68h] [bp-2Ch] BYREF
  char *v62; // [sp+6Ch] [bp-28h] BYREF
  char *v63; // [sp+70h] [bp-24h] BYREF
  char *v64; // [sp+74h] [bp-20h] BYREF
  void *v65; // [sp+78h] [bp-1Ch] BYREF
  int v66; // [sp+7Ch] [bp-18h]
  int v67; // [sp+80h] [bp-14h]
  void *v68; // [sp+84h] [bp-10h] BYREF
  _DWORD v69[3]; // [sp+88h] [bp-Ch] BYREF

  v56 = (char *)a2 + 120;
  v55 = *(char **)a2;
  LODWORD(v4) = &dword_FAFC44;
  v59 = (char *)&dword_FAFC44;
  v60 = (char *)&dword_FAFC44;
  leveldb::VersionSet::GetRange((int)this, (int *)a2 + 30, (int *)&v59, (int *)&v60);
  v57 = (char *)a2 + 132;
  leveldb::Version::GetOverlappingInputs(*((_DWORD *)this + 50), (unsigned int)(v55 + 1), &v59, &v60, (int)a2 + 132);
  v61 = (char *)&dword_FAFC44;
  v62 = (char *)&dword_FAFC44;
  leveldb::VersionSet::GetRange2((int)this, (int)v56, (int)a2 + 132, (int *)&v61, (int *)&v62);
  if ( *((_DWORD *)a2 + 33) != *((_DWORD *)a2 + 34) )
  {
    v5 = *((_DWORD *)this + 50);
    v6 = 0;
    v65 = 0;
    v66 = 0;
    v67 = 0;
    leveldb::Version::GetOverlappingInputs(v5, (unsigned int)v55, &v61, &v62, (int)&v65);
    v7 = *((_DWORD *)a2 + 30);
    v8 = (*((_DWORD *)a2 + 31) - v7) >> 2;
    if ( v8 )
    {
      v9 = 0;
      do
      {
        v10 = *(_DWORD *)(v7 + v6);
        v6 += 4;
        v9 += *(_QWORD *)(v10 + 16);
      }
      while ( v6 != 4 * v8 );
    }
    else
    {
      LODWORD(v9) = 0;
    }
    v11 = *((_DWORD *)a2 + 33);
    v58 = v9;
    LODWORD(v4) = (*((_DWORD *)a2 + 34) - v11) >> 2;
    if ( (_DWORD)v4 )
    {
      LODWORD(v4) = 4 * v4;
      v12 = 0;
      v13 = 0;
      do
      {
        v14 = *(_DWORD *)(v11 + v13);
        v13 += 4;
        v12 += *(_QWORD *)(v14 + 16);
      }
      while ( v13 != (_DWORD)v4 );
    }
    else
    {
      v12 = 0;
    }
    v15 = v65;
    v16 = (v66 - (int)v65) >> 2;
    if ( !v16 )
      goto LABEL_39;
    v4 = 0;
    v17 = 0;
    do
    {
      v18 = *(_DWORD *)((char *)v65 + v17);
      v17 += 4;
      v4 += *(_QWORD *)(v18 + 16);
    }
    while ( v17 != 4 * v16 );
    if ( v16 > v8 && v4 + v12 < 52428800 )
    {
      v63 = (char *)&dword_FAFC44;
      v64 = (char *)&dword_FAFC44;
      leveldb::VersionSet::GetRange((int)this, (int *)&v65, (int *)&v63, (int *)&v64);
      v19 = *((_DWORD *)this + 50);
      v68 = 0;
      v69[0] = 0;
      v69[1] = 0;
      leveldb::Version::GetOverlappingInputs(v19, (unsigned int)(v55 + 1), &v63, &v64, (int)&v68);
      v20 = v68;
      if ( (v69[0] - (int)v68) >> 2 == (*((_DWORD *)a2 + 34) - *((_DWORD *)a2 + 33)) >> 2 )
      {
        leveldb::Log(
          *(leveldb **)(*((_DWORD *)this + 2) + 12),
          (leveldb::Logger *)"Expanding@%d %d+%d (%ld+%ld bytes) to %d+%d (%ld+%ld bytes)\n",
          v55,
          (*((_DWORD *)a2 + 31) - *((_DWORD *)a2 + 30)) >> 2,
          (v69[0] - (int)v68) >> 2,
          v58,
          (_DWORD)v12,
          (v66 - (int)v65) >> 2,
          (v69[0] - (int)v68) >> 2,
          (_DWORD)v4,
          (_DWORD)v12);
        sub_3AB964(&v59, &v63);
        sub_3AB964(&v60, &v64);
        std::vector<leveldb::FileMetaData *>::operator=((int)v56, (char **)&v65);
        std::vector<leveldb::FileMetaData *>::operator=((int)v57, (char **)&v68);
        leveldb::VersionSet::GetRange2((int)this, (int)v56, (int)v57, (int *)&v61, (int *)&v62);
        v20 = v68;
      }
      if ( v20 )
        operator delete(v20);
      v21 = v64 - 12;
      if ( v64 - 12 != (char *)&dword_FAFC38 )
      {
        v53 = (unsigned int *)(v64 - 4);
        __dmb(0xFu);
        do
          v54 = __ldrex(v53);
        while ( __strex(v54 - 1, v53) );
        __dmb(0xFu);
        if ( v54 <= 0 )
          operator delete(v21);
      }
      v22 = v63 - 12;
      if ( v63 - 12 != (char *)&dword_FAFC38 )
      {
        v51 = (unsigned int *)(v63 - 4);
        __dmb(0xFu);
        do
          v52 = __ldrex(v51);
        while ( __strex(v52 - 1, v51) );
        __dmb(0xFu);
        if ( v52 <= 0 )
          operator delete(v22);
      }
      v15 = v65;
      if ( v65 )
        goto LABEL_20;
    }
    else
    {
LABEL_39:
      if ( v65 )
LABEL_20:
        operator delete(v15);
    }
  }
  v23 = v55;
  if ( (int)v55 <= 4 )
  {
    leveldb::Version::GetOverlappingInputs(*((_DWORD *)this + 50), (unsigned int)(v55 + 2), &v61, &v62, (int)a2 + 144);
    v23 = v55;
  }
  v24 = v60;
  v25 = (char *)this + 4 * (_DWORD)v23 + 204;
  v26 = *((_DWORD *)v60 - 3);
  if ( !v26 )
  {
    _assert2();
    v24 = v60;
    v26 = *((_DWORD *)v60 - 3);
  }
  sub_3ABE5C(&v68, v24, v26, &v65);
  sub_3A9DD0(v25, &v68);
  v27 = (char *)v68 - 12;
  if ( (char *)v68 - 12 != (char *)&dword_FAFC38 )
  {
    v43 = (unsigned int *)((char *)v68 - 4);
    __dmb(0xFu);
    do
      v44 = __ldrex(v43);
    while ( __strex(v44 - 1, v43) );
    __dmb(0xFu);
    if ( v44 <= 0 )
      operator delete(v27);
  }
  v68 = v55;
  v28 = sub_3AB8DC(v69, &v60);
  v30 = (int *)*((_DWORD *)a2 + 19);
  v31 = (int *)*((_DWORD *)a2 + 20);
  if ( v30 == v31 )
  {
    std::vector<std::pair<int,leveldb::InternalKey>>::_M_emplace_back_aux<std::pair<int,leveldb::InternalKey>>(
      (void **)a2 + 18,
      &v68);
    v29 = (int *)v69[0];
  }
  else
  {
    v32 = v30 == 0;
    v33 = v30 + 2;
    if ( v32 )
    {
      v29 = (int *)v69[0];
    }
    else
    {
      v28 = v69[0];
      LODWORD(v4) = v68;
      v31 = &dword_FAFC44;
    }
    if ( !v32 )
    {
      v29 = v31;
      *(v33 - 1) = v28;
      *(v33 - 2) = v4;
      v69[0] = v31;
    }
    *((_DWORD *)a2 + 19) = v33;
  }
  v34 = v29 - 3;
  if ( v29 - 3 != &dword_FAFC38 )
  {
    v49 = (unsigned int *)(v29 - 1);
    __dmb(0xFu);
    do
      v50 = __ldrex(v49);
    while ( __strex(v50 - 1, v49) );
    __dmb(0xFu);
    if ( v50 <= 0 )
      operator delete(v34);
  }
  v35 = v62 - 12;
  if ( v62 - 12 != (char *)&dword_FAFC38 )
  {
    v45 = (unsigned int *)(v62 - 4);
    __dmb(0xFu);
    do
      v46 = __ldrex(v45);
    while ( __strex(v46 - 1, v45) );
    __dmb(0xFu);
    if ( v46 <= 0 )
      operator delete(v35);
  }
  v36 = v61 - 12;
  if ( v61 - 12 != (char *)&dword_FAFC38 )
  {
    v39 = (unsigned int *)(v61 - 4);
    __dmb(0xFu);
    do
      v40 = __ldrex(v39);
    while ( __strex(v40 - 1, v39) );
    __dmb(0xFu);
    if ( v40 <= 0 )
      operator delete(v36);
  }
  v37 = v60 - 12;
  if ( v60 - 12 != (char *)&dword_FAFC38 )
  {
    v47 = (unsigned int *)(v60 - 4);
    __dmb(0xFu);
    do
      v48 = __ldrex(v47);
    while ( __strex(v48 - 1, v47) );
    __dmb(0xFu);
    if ( v48 <= 0 )
      operator delete(v37);
  }
  v38 = v59 - 12;
  if ( v59 - 12 != (char *)&dword_FAFC38 )
  {
    v41 = (unsigned int *)(v59 - 4);
    __dmb(0xFu);
    do
      v42 = __ldrex(v41);
    while ( __strex(v42 - 1, v41) );
    __dmb(0xFu);
    if ( v42 <= 0 )
      operator delete(v38);
  }
}


// ===== _ZN7leveldb10VersionSet14PickCompactionEv @ 0x3560ac =====
int __fastcall leveldb::VersionSet::PickCompaction(leveldb::VersionSet *this)
{
  int v1; // r3
  int result; // r0
  unsigned int v4; // r9
  int v5; // r6
  int v6; // r3
  int v7; // r0
  int *v8; // r1
  int v9; // r2
  char **v10; // r8
  unsigned int v11; // r4
  char *v12; // r3
  int v13; // r5
  char *v14; // r12
  _DWORD *v15; // r3
  int v16; // r2
  int *v17; // r2
  char *v18; // r2
  char *v19; // lr
  int v20; // r0
  int v21; // r2
  int v22; // r1
  char *v23; // r0
  char *v24; // r0
  unsigned int *v25; // r3
  int v26; // r2
  int v27; // r1
  int *v28; // r1
  unsigned int *v29; // r3
  int v30; // r2
  int v31; // [sp+24h] [bp-18h] BYREF
  char *v32[2]; // [sp+28h] [bp-14h] BYREF
  char *v33[3]; // [sp+30h] [bp-Ch] BYREF

  v1 = *((_DWORD *)this + 50);
  result = *(_DWORD *)(v1 + 100);
  if ( *(double *)(v1 + 112) >= 1.0 )
  {
    v4 = *(_DWORD *)(v1 + 120);
    if ( v4 >= 6 )
      _assert2();
    v5 = operator new(0xD0u);
    leveldb::Compaction::Compaction((leveldb::Compaction *)v5, v4);
    v6 = *((_DWORD *)this + 50);
    v7 = v6;
    v8 = (int *)(v6 + 12 * v4 + 16);
    v9 = *v8;
    if ( (unsigned int)(v8[1] - *v8) >> 2 )
    {
      v10 = (char **)((char *)this + 4 * v4 + 204);
      v11 = 0;
      while ( 1 )
      {
        v12 = *v10;
        v13 = *(_DWORD *)(v9 + 4 * v11);
        v14 = (char *)*((_DWORD *)*v10 - 3);
        v31 = v13;
        if ( !v14 )
          break;
        v18 = *(char **)(v13 + 28);
        ++v11;
        v19 = (char *)*((_DWORD *)v18 - 3);
        if ( !v19 )
        {
          _assert2();
          v18 = *(char **)(v13 + 28);
          v12 = *v10;
          v19 = (char *)*((_DWORD *)v18 - 3);
          v14 = (char *)*((_DWORD *)*v10 - 3);
        }
        v32[0] = v18;
        v32[1] = v19;
        v33[0] = v12;
        v33[1] = v14;
        v20 = leveldb::InternalKeyComparator::Compare((int)this + 16, v32, (unsigned int *)v33);
        v21 = 12 * v4 + 16;
        if ( v20 > 0 )
          break;
        v6 = *((_DWORD *)this + 50);
        v22 = v6 + v21;
        v9 = *(_DWORD *)(v6 + v21);
        v7 = v6;
        if ( v11 >= (*(_DWORD *)(v22 + 4) - v9) >> 2 )
          goto LABEL_17;
      }
      v15 = *(_DWORD **)(v5 + 124);
      if ( v15 == *(_DWORD **)(v5 + 128) )
      {
        std::vector<leveldb::FileMetaData *>::_M_emplace_back_aux<leveldb::FileMetaData * const&>(
          (void **)(v5 + 120),
          &v31);
        v17 = *(int **)(v5 + 124);
      }
      else
      {
        if ( v15 )
        {
          *v15 = v31;
          v16 = *(_DWORD *)(v5 + 124);
        }
        else
        {
          v16 = 0;
        }
        v17 = (int *)(v16 + 4);
        *(_DWORD *)(v5 + 124) = v17;
      }
      v6 = *((_DWORD *)this + 50);
      v7 = v6;
    }
    else
    {
LABEL_17:
      v17 = *(int **)(v5 + 124);
    }
    if ( *(int **)(v5 + 120) != v17 )
      goto LABEL_19;
    v28 = *(int **)(v6 + 12 * v4 + 16);
    if ( v17 != *(int **)(v5 + 128) )
    {
      v27 = *v28;
      if ( !v17 )
        goto LABEL_34;
      goto LABEL_33;
    }
LABEL_40:
    std::vector<leveldb::FileMetaData *>::_M_emplace_back_aux<leveldb::FileMetaData * const&>((void **)(v5 + 120), v28);
    v7 = *((_DWORD *)this + 50);
    goto LABEL_19;
  }
  if ( !result )
    return result;
  v4 = *(_DWORD *)(v1 + 104);
  v5 = operator new(0xD0u);
  leveldb::Compaction::Compaction((leveldb::Compaction *)v5, v4);
  v17 = *(int **)(v5 + 124);
  v6 = *((_DWORD *)this + 50);
  if ( v17 == *(int **)(v5 + 128) )
  {
    v28 = (int *)(v6 + 100);
    goto LABEL_40;
  }
  v27 = *(_DWORD *)(v6 + 100);
  if ( v17 )
  {
LABEL_33:
    *v17 = v27;
    v17 = *(int **)(v5 + 124);
    v6 = *((_DWORD *)this + 50);
  }
LABEL_34:
  v7 = v6;
  *(_DWORD *)(v5 + 124) = v17 + 1;
LABEL_19:
  *(_DWORD *)(v5 + 16) = v7;
  leveldb::Version::Ref(v7);
  if ( !v4 )
  {
    v32[0] = (char *)&dword_FAFC44;
    v33[0] = (char *)&dword_FAFC44;
    leveldb::VersionSet::GetRange((int)this, (int *)(v5 + 120), (int *)v32, (int *)v33);
    leveldb::Version::GetOverlappingInputs(*((_DWORD *)this + 50), 0, v32, v33, v5 + 120);
    if ( *(_DWORD *)(v5 + 120) == *(_DWORD *)(v5 + 124) )
      _assert2();
    v23 = v33[0] - 12;
    if ( (int *)v33[0] - 3 != &dword_FAFC38 )
    {
      v29 = (unsigned int *)(v33[0] - 4);
      __dmb(0xFu);
      do
        v30 = __ldrex(v29);
      while ( __strex(v30 - 1, v29) );
      __dmb(0xFu);
      if ( v30 <= 0 )
        operator delete(v23);
    }
    v24 = v32[0] - 12;
    if ( (int *)v32[0] - 3 != &dword_FAFC38 )
    {
      v25 = (unsigned int *)(v32[0] - 4);
      __dmb(0xFu);
      do
        v26 = __ldrex(v25);
      while ( __strex(v26 - 1, v25) );
      __dmb(0xFu);
      if ( v26 <= 0 )
        operator delete(v24);
    }
  }
  leveldb::VersionSet::SetupOtherInputs(this, (leveldb::Compaction *)v5);
  return v5;
}


// ===== _ZN7leveldb10VersionSet12CompactRangeEiPKNS_11InternalKeyES3_ @ 0x3564d8 =====
leveldb::Compaction *__fastcall leveldb::VersionSet::CompactRange(
        leveldb::VersionSet *this,
        int a2,
        char **a3,
        char **a4)
{
  int v5; // r0
  leveldb::Compaction *v6; // r4
  void *v8; // r0
  unsigned int v9; // r1
  unsigned __int64 v10; // r2
  int v11; // r12
  _DWORD *v12; // lr
  int v13; // t1
  leveldb::Compaction *v14; // r5
  int v15; // r0
  unsigned int v17; // r12
  void *v18; // [sp+Ch] [bp+0h] BYREF
  char *v19; // [sp+10h] [bp+4h]
  int v20; // [sp+14h] [bp+8h]

  v5 = *((_DWORD *)this + 50);
  v6 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  leveldb::Version::GetOverlappingInputs(v5, a2, a3, a4, (int)&v18);
  v8 = v18;
  if ( v18 != v19 )
  {
    if ( a2 > 0 )
    {
      v9 = (v19 - (_BYTE *)v18) >> 2;
      if ( v9 )
      {
        v10 = *(_QWORD *)(*(_DWORD *)v18 + 16);
        if ( v10 > 0x1FFFFF )
        {
          v17 = 1;
LABEL_14:
          if ( v17 > v9 )
          {
            std::vector<leveldb::FileMetaData *>::_M_default_append((int)&v18, v17 - v9);
          }
          else if ( v17 < v9 )
          {
            v19 = (char *)v18 + 4 * v17;
          }
        }
        else
        {
          v11 = 0;
          v12 = v18;
          while ( ++v11 != v9 )
          {
            v13 = v12[1];
            ++v12;
            v10 += *(_QWORD *)(v13 + 16);
            if ( v10 > 0x1FFFFF )
            {
              v17 = v11 + 1;
              goto LABEL_14;
            }
          }
        }
      }
    }
    v14 = (leveldb::Compaction *)operator new(0xD0u);
    leveldb::Compaction::Compaction(v14, a2);
    v15 = *((_DWORD *)this + 50);
    v6 = v14;
    *((_DWORD *)v14 + 4) = v15;
    leveldb::Version::Ref(v15);
    std::vector<leveldb::FileMetaData *>::operator=((int)v14 + 120, (char **)&v18);
    leveldb::VersionSet::SetupOtherInputs(this, v14);
    v8 = v18;
  }
  if ( v8 )
    operator delete(v8);
  return v6;
}


// ===== _ZN7leveldb10VersionSet13WriteSnapshotEPNS_3log6WriterE @ 0x356608 =====
leveldb::Status **__fastcall leveldb::VersionSet::WriteSnapshot(
        leveldb::Status **this,
        leveldb::log::Writer *a2,
        _DWORD *a3)
{
  int *v3; // r5
  const char *v4; // r4
  size_t v5; // r0
  int *v6; // r0
  leveldb::log::Writer *v7; // r9
  int *v8; // r4
  int v9; // r0
  int *v10; // r1
  int *v11; // r3
  bool v12; // zf
  int *v13; // r2
  int *v14; // r3
  int *v15; // r0
  int *v16; // r0
  unsigned int *v17; // r3
  int v18; // r2
  int *v19; // r8
  int *v20; // r11
  int v21; // r1
  int *v22; // r3
  int *v23; // r9
  unsigned int v24; // r10
  int *v25; // r5
  int *v26; // r11
  int v27; // r4
  __int64 v28; // r2
  int **v29; // r1
  int *v30; // r12
  int *v31; // r0
  __int64 v32; // r2
  int *v33; // r4
  int v34; // lr
  __int64 v35; // r2
  int *v36; // r0
  int *v37; // r0
  int *v38; // r0
  int *v39; // r0
  int *v40; // r0
  int *v41; // r12
  int *v42; // r0
  int **v43; // r8
  int **v44; // r4
  int *v45; // r3
  int *v46; // r0
  int *v47; // r3
  int *v48; // r0
  void *v49; // r0
  int *v50; // r7
  int *v51; // r4
  int v52; // r3
  void *v53; // r0
  void *v54; // r0
  void *v55; // r0
  unsigned int *v57; // r1
  int v58; // r12
  unsigned int *v59; // r1
  int v60; // r12
  unsigned int *v61; // r12
  int v62; // r1
  unsigned int *v63; // r1
  int v64; // r12
  unsigned int *v65; // r3
  int v66; // r2
  unsigned int *v67; // r3
  int v68; // r2
  unsigned int *v69; // r3
  int v70; // r2
  unsigned int *v71; // r2
  int v72; // r3
  unsigned int *v73; // r3
  int v74; // r2
  unsigned int *v75; // r3
  int v76; // r2
  unsigned int *v77; // r3
  int v78; // r2
  int *v82; // [sp+30h] [bp-ACh] BYREF
  int v83; // [sp+34h] [bp-A8h]
  __int64 v84; // [sp+38h] [bp-A4h]
  __int64 v85; // [sp+40h] [bp-9Ch]
  int *v86; // [sp+48h] [bp-94h] BYREF
  int *v87; // [sp+4Ch] [bp-90h] BYREF
  int *v88; // [sp+50h] [bp-8Ch] BYREF
  int *v89; // [sp+54h] [bp-88h] BYREF
  int *v90; // [sp+58h] [bp-84h]
  int v91; // [sp+5Ch] [bp-80h]
  __int64 v92; // [sp+60h] [bp-7Ch]
  __int64 v93; // [sp+68h] [bp-74h]
  int *v94; // [sp+70h] [bp-6Ch] BYREF
  int *v95; // [sp+74h] [bp-68h] BYREF
  _DWORD v96[10]; // [sp+78h] [bp-64h] BYREF
  char v97; // [sp+A0h] [bp-3Ch]
  void *v98; // [sp+A8h] [bp-34h] BYREF
  int *v99; // [sp+ACh] [bp-30h]
  int *v100; // [sp+B0h] [bp-2Ch]
  char v101[4]; // [sp+B4h] [bp-28h] BYREF
  int v102; // [sp+B8h] [bp-24h] BYREF
  _DWORD *v103; // [sp+BCh] [bp-20h]
  int *v104; // [sp+C0h] [bp-1Ch]
  int *v105; // [sp+C4h] [bp-18h]
  int v106; // [sp+C8h] [bp-14h]
  void *v107; // [sp+CCh] [bp-10h] BYREF
  int **v108; // [sp+D0h] [bp-Ch]
  int **v109; // [sp+D4h] [bp-8h]

  v3 = &dword_FAFC38;
  v98 = 0;
  v99 = 0;
  v96[0] = &dword_FAFC44;
  v100 = 0;
  v102 = 0;
  v103 = 0;
  v106 = 0;
  v107 = 0;
  v108 = 0;
  v109 = 0;
  v104 = &v102;
  v105 = &v102;
  leveldb::VersionEdit::Clear((leveldb::VersionEdit *)v96);
  v4 = (const char *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)a2 + 5) + 12))(*((_DWORD *)a2 + 5));
  v5 = strlen(v4);
  v97 = 1;
  sub_3ABE5C(&v88, v4, v5, &v82);
  sub_3A9DD0(v96, &v88);
  v6 = v88 - 3;
  if ( v88 - 3 != &dword_FAFC38 )
  {
    v73 = (unsigned int *)(v88 - 1);
    __dmb(0xFu);
    do
      v74 = __ldrex(v73);
    while ( __strex(v74 - 1, v73) );
    __dmb(0xFu);
    if ( v74 <= 0 )
      operator delete(v6);
  }
  v7 = a2;
  v8 = 0;
  do
  {
    if ( *(_DWORD *)(*((_DWORD *)v7 + 51) - 12) )
    {
      v82 = &dword_FAFC44;
      ((void (__fastcall *)(int **))loc_3AADD4)(&v82);
      v88 = v8;
      v9 = sub_3AB8DC(&v89, &v82);
      v11 = v99;
      if ( v99 == v100 )
      {
        std::vector<std::pair<int,leveldb::InternalKey>>::_M_emplace_back_aux<std::pair<int,leveldb::InternalKey>>(
          &v98,
          &v88);
        v13 = v89;
      }
      else
      {
        v12 = v99 == 0;
        if ( v99 )
        {
          v10 = v89;
          v13 = &dword_FAFC44;
          v9 = (int)v88;
        }
        else
        {
          v13 = v89;
        }
        if ( v99 )
        {
          *v99 = v9;
          v11[1] = (int)v10;
        }
        v14 = v11 + 2;
        if ( !v12 )
          v89 = &dword_FAFC44;
        v99 = v14;
      }
      v15 = v13 - 3;
      if ( v13 - 3 != &dword_FAFC38 )
      {
        v71 = (unsigned int *)(v13 - 1);
        __dmb(0xFu);
        do
          v72 = __ldrex(v71);
        while ( __strex(v72 - 1, v71) );
        __dmb(0xFu);
        if ( v72 <= 0 )
          operator delete(v15);
      }
      v16 = v82 - 3;
      if ( v82 - 3 != &dword_FAFC38 )
      {
        v17 = (unsigned int *)(v82 - 1);
        __dmb(0xFu);
        do
          v18 = __ldrex(v17);
        while ( __strex(v18 - 1, v17) );
        __dmb(0xFu);
        if ( v18 <= 0 )
          operator delete(v16);
      }
    }
    v8 = (int *)((char *)v8 + 1);
    v7 = (leveldb::log::Writer *)((char *)v7 + 4);
  }
  while ( v8 != (int *)&byte_7 );
  v19 = 0;
  do
  {
    v20 = (int *)(*((_DWORD *)a2 + 50) + 12 * (_DWORD)v19 + 16);
    v21 = *v20;
    if ( (unsigned int)(v20[1] - *v20) >> 2 )
    {
      v22 = v3;
      v23 = v3 + 3;
      v24 = 0;
      v25 = (int *)(*((_DWORD *)a2 + 50) + 12 * (_DWORD)v19 + 16);
      v26 = v22;
      do
      {
        v27 = *(_DWORD *)(v21 + 4 * v24);
        v84 = *(_QWORD *)(v27 + 8);
        v28 = *(_QWORD *)(v27 + 16);
        v83 = 0x40000000;
        v86 = v23;
        v85 = v28;
        v87 = v23;
        v82 = 0;
        sub_3AB964(&v86, v27 + 24);
        sub_3AB964(&v87, v27 + 28);
        v92 = v84;
        v90 = v82;
        v91 = v83;
        v93 = v85;
        v88 = v19;
        sub_3AB8DC(&v94, &v86);
        sub_3AB8DC(&v95, &v87);
        v29 = v108;
        if ( v108 == v109 )
        {
          std::vector<std::pair<int,leveldb::FileMetaData>>::_M_emplace_back_aux<std::pair<int,leveldb::FileMetaData>>(
            (char **)&v107,
            (int)&v88);
          v30 = v95;
        }
        else
        {
          if ( v108 )
          {
            v30 = v23;
            v31 = v94;
            v32 = v92;
            *v108 = v88;
            v33 = v90;
            v34 = v91;
            *((_QWORD *)v29 + 2) = v32;
            v35 = v93;
            v29[8] = v31;
            v36 = v95;
            v29[2] = v33;
            v29[3] = (int *)v34;
            *((_QWORD *)v29 + 3) = v35;
            v94 = v23;
            v29[9] = v36;
            v95 = v23;
          }
          else
          {
            v30 = v95;
          }
          v108 = v29 + 10;
        }
        v37 = v30 - 3;
        if ( v30 - 3 != v26 )
        {
          v61 = (unsigned int *)(v30 - 1);
          __dmb(0xFu);
          do
            v62 = __ldrex(v61);
          while ( __strex(v62 - 1, v61) );
          __dmb(0xFu);
          if ( v62 <= 0 )
            operator delete(v37);
        }
        v38 = v94 - 3;
        if ( v94 - 3 != v26 )
        {
          v59 = (unsigned int *)(v94 - 1);
          __dmb(0xFu);
          do
            v60 = __ldrex(v59);
          while ( __strex(v60 - 1, v59) );
          __dmb(0xFu);
          if ( v60 <= 0 )
            operator delete(v38);
        }
        v39 = v87 - 3;
        if ( v87 - 3 != v26 )
        {
          v57 = (unsigned int *)(v87 - 1);
          __dmb(0xFu);
          do
            v58 = __ldrex(v57);
          while ( __strex(v58 - 1, v57) );
          __dmb(0xFu);
          if ( v58 <= 0 )
            operator delete(v39);
        }
        v40 = v86 - 3;
        if ( v86 - 3 != v26 )
        {
          v63 = (unsigned int *)(v86 - 1);
          __dmb(0xFu);
          do
            v64 = __ldrex(v63);
          while ( __strex(v64 - 1, v63) );
          __dmb(0xFu);
          if ( v64 <= 0 )
            operator delete(v40);
        }
        v21 = *v25;
        ++v24;
      }
      while ( v24 < (v25[1] - *v25) >> 2 );
      v3 = v26;
    }
    v19 = (int *)((char *)v19 + 1);
  }
  while ( v19 != (int *)&byte_7 );
  v82 = v3 + 3;
  leveldb::VersionEdit::EncodeTo((int)v96, (int)&v82);
  v41 = *(int **)((char *)v82 + 0xFFFFFFF4);
  v88 = v82;
  v89 = v41;
  leveldb::log::Writer::AddRecord(this, a3, (int)&v88);
  v42 = v82 - 3;
  if ( v82 - 3 != v3 )
  {
    v77 = (unsigned int *)(v82 - 1);
    __dmb(0xFu);
    do
      v78 = __ldrex(v77);
    while ( __strex(v78 - 1, v77) );
    __dmb(0xFu);
    if ( v78 <= 0 )
      operator delete(v42);
  }
  v43 = v108;
  if ( v107 == v108 )
  {
    v49 = v107;
  }
  else
  {
    v44 = (int **)v107;
    do
    {
      v45 = v44[9];
      v46 = v45 - 3;
      if ( v45 - 3 != v3 )
      {
        v67 = (unsigned int *)(v45 - 1);
        __dmb(0xFu);
        do
          v68 = __ldrex(v67);
        while ( __strex(v68 - 1, v67) );
        __dmb(0xFu);
        if ( v68 <= 0 )
          operator delete(v46);
      }
      v47 = v44[8];
      v48 = v47 - 3;
      if ( v47 - 3 != v3 )
      {
        v65 = (unsigned int *)(v47 - 1);
        __dmb(0xFu);
        do
          v66 = __ldrex(v65);
        while ( __strex(v66 - 1, v65) );
        __dmb(0xFu);
        if ( v66 <= 0 )
          operator delete(v48);
      }
      v44 += 10;
    }
    while ( v43 != v44 );
    v49 = v107;
  }
  if ( v49 )
    operator delete(v49);
  std::_Rb_tree<std::pair<int,unsigned long long>,std::pair<int,unsigned long long>,std::_Identity<std::pair<int,unsigned long long>>,std::less<std::pair<int,unsigned long long>>,std::allocator<std::pair<int,unsigned long long>>>::_M_erase(
    (int)v101,
    v103);
  v50 = v99;
  if ( v98 == v99 )
  {
    v54 = v98;
  }
  else
  {
    v51 = (int *)v98;
    do
    {
      v52 = v51[1];
      v53 = (void *)(v52 - 12);
      if ( (int *)(v52 - 12) != v3 )
      {
        v69 = (unsigned int *)(v52 - 4);
        __dmb(0xFu);
        do
          v70 = __ldrex(v69);
        while ( __strex(v70 - 1, v69) );
        __dmb(0xFu);
        if ( v70 <= 0 )
          operator delete(v53);
      }
      v51 += 2;
    }
    while ( v50 != v51 );
    v54 = v98;
  }
  if ( v54 )
    operator delete(v54);
  v55 = (void *)(v96[0] - 12);
  if ( (int *)(v96[0] - 12) != v3 )
  {
    v75 = (unsigned int *)(v96[0] - 4);
    __dmb(0xFu);
    do
      v76 = __ldrex(v75);
    while ( __strex(v76 - 1, v75) );
    __dmb(0xFu);
    if ( v76 <= 0 )
      operator delete(v55);
  }
  return this;
}


// ===== _ZN7leveldb10VersionSet11LogAndApplyEPNS_11VersionEditEPNS_4port5MutexE @ 0x356d04 =====
leveldb::VersionSet *__fastcall leveldb::VersionSet::LogAndApply(
        leveldb::Status **this,
        leveldb::VersionEdit *a2,
        leveldb::port::Mutex *a3,
        leveldb::port::Mutex *a4)
{
  leveldb::port::Mutex *v4; // r11
  unsigned __int64 v6; // r0
  unsigned __int64 v7; // r2
  bool v8; // zf
  leveldb::Status **v9; // r6
  __int64 v10; // r2
  __int64 v11; // r2
  int v12; // r0
  leveldb::Version *v13; // r3
  char *v14; // r4
  leveldb::Status *v15; // r0
  int v16; // r3
  unsigned int v17; // r4
  _DWORD *v18; // r5
  int v19; // r1
  char *v20; // r7
  int v21; // r2
  char *v22; // r0
  int i; // r5
  int v24; // r3
  int v25; // r3
  int v26; // r11
  int v27; // r5
  int v28; // r10
  int v29; // r0
  int v30; // r3
  __int64 v31; // r6
  int v32; // r4
  __int64 v33; // r2
  unsigned int v34; // r3
  int v35; // r2
  int v36; // r3
  int *v37; // r1
  int *v38; // r6
  unsigned __int64 v39; // r4
  int *v40; // r8
  int *v41; // r9
  unsigned __int64 v42; // r2
  int v43; // r4
  void *v44; // r0
  leveldb::Status **v45; // r7
  int v46; // r6
  int v47; // r4
  char *v48; // r11
  char *v49; // r0
  char *v50; // r2
  unsigned int v51; // r4
  int *v52; // r5
  int v53; // r3
  int v54; // r3
  void *v55; // r0
  int v56; // r3
  void *v57; // r0
  unsigned __int64 *v58; // r5
  _DWORD *v59; // r1
  int v60; // r0
  int v61; // r1
  leveldb::Status *v62; // r4
  int *v63; // r12
  void *v64; // r4
  int v65; // r0
  int v66; // r1
  int *v67; // r0
  unsigned int v69; // r11
  unsigned int v70; // r10
  _DWORD *v71; // r3
  void *v72; // r0
  int v73; // r1
  size_t v74; // r2
  char *v75; // r11
  char *v76; // r2
  int v77; // r12
  int v78; // r0
  bool v79; // cf
  unsigned __int64 v80; // r2
  leveldb::VersionEdit *v81; // r12
  char *v82; // r0
  __int64 v83; // r6
  int v84; // r1
  const char *v85; // r1
  leveldb::Status *v86; // r3
  leveldb::Status *v87; // r0
  leveldb::Status *v88; // r0
  leveldb::Status *v89; // r2
  leveldb::log::Writer *v90; // r4
  const char *v91; // r1
  leveldb::Status *v92; // r3
  leveldb::Status *v93; // r0
  leveldb::Status *v94; // r0
  _DWORD *v95; // r1
  leveldb::Version *v96; // r12
  const char *v97; // r1
  void *v98; // r3
  leveldb::Status *v99; // r0
  leveldb::Status *v100; // r0
  leveldb::Status *v101; // r2
  leveldb *v102; // r4
  char *v103; // r0
  void *v104; // r0
  leveldb::Status *v105; // r6
  int v106; // r3
  const char *v107; // r1
  leveldb::Status *v108; // r0
  leveldb::Status *v109; // r0
  __int64 v110; // r0
  unsigned int *v111; // r3
  int v112; // r2
  const char *v113; // r1
  leveldb::Status *v114; // r3
  leveldb::Status *v115; // r0
  leveldb::Status *v116; // r0
  leveldb::Status *v117; // r2
  unsigned int *v118; // r3
  int v119; // r2
  unsigned int *v120; // r3
  int v121; // r2
  unsigned int *v122; // r3
  int v123; // r2
  unsigned int *v124; // r12
  int v125; // r3
  unsigned int *v126; // r3
  int v127; // r2
  unsigned int *v128; // r3
  int v129; // r2
  _DWORD *v130; // [sp+8h] [bp-124h]
  unsigned int v131; // [sp+10h] [bp-11Ch]
  int v132; // [sp+10h] [bp-11Ch]
  leveldb::Version *v133; // [sp+18h] [bp-114h]
  leveldb::port::Mutex *v134; // [sp+1Ch] [bp-110h]
  int *v138; // [sp+44h] [bp-E8h] BYREF
  unsigned __int64 v139; // [sp+48h] [bp-E4h] BYREF
  void *src; // [sp+50h] [bp-DCh] BYREF
  char *v141; // [sp+54h] [bp-D8h]
  char *v142; // [sp+58h] [bp-D4h]
  leveldb::Status *v143; // [sp+5Ch] [bp-D0h] BYREF
  leveldb::Version *v144; // [sp+60h] [bp-CCh]
  int v145; // [sp+64h] [bp-C8h] BYREF
  int v146; // [sp+68h] [bp-C4h] BYREF
  int v147; // [sp+6Ch] [bp-C0h]
  int *v148; // [sp+70h] [bp-BCh]
  int *v149; // [sp+74h] [bp-B8h]
  _DWORD v150[3]; // [sp+78h] [bp-B4h]
  _DWORD v151[7]; // [sp+84h] [bp-A8h] BYREF
  _DWORD v152[7]; // [sp+A0h] [bp-8Ch] BYREF
  _DWORD v153[7]; // [sp+BCh] [bp-70h] BYREF
  _DWORD v154[7]; // [sp+D8h] [bp-54h] BYREF
  _DWORD v155[6]; // [sp+F4h] [bp-38h] BYREF
  char v156; // [sp+10Ch] [bp-20h] BYREF
  _DWORD v157[4]; // [sp+110h] [bp-1Ch] BYREF
  _DWORD v158[2]; // [sp+120h] [bp-Ch] BYREF

  v4 = a3;
  if ( *((_BYTE *)a3 + 41) )
  {
    v6 = *((_QWORD *)a3 + 1);
    if ( v6 < *((_QWORD *)a2 + 6) )
    {
      _assert2();
      v6 = *((_QWORD *)v4 + 1);
    }
    v7 = *((_QWORD *)a2 + 3);
    if ( v7 <= v6 )
      _assert2();
  }
  else
  {
    v7 = *((_QWORD *)a2 + 6);
    BYTE4(v6) = 1;
    *((_BYTE *)v4 + 41) = 1;
    *((_QWORD *)v4 + 1) = v7;
  }
  HIDWORD(v7) = *((unsigned __int8 *)v4 + 42);
  v8 = HIDWORD(v7) == 0;
  v9 = &v143;
  if ( !*((_BYTE *)v4 + 42) )
  {
    BYTE4(v6) = 1;
    v7 = *((_QWORD *)a2 + 7);
  }
  if ( v8 )
    *((_QWORD *)v4 + 2) = v7;
  v10 = *((_QWORD *)a2 + 3);
  if ( v8 )
    *((_BYTE *)v4 + 42) = BYTE4(v6);
  *((_BYTE *)v4 + 43) = 1;
  *((_QWORD *)v4 + 3) = v10;
  v11 = *((_QWORD *)a2 + 5);
  *((_BYTE *)v4 + 44) = 1;
  *((_QWORD *)v4 + 4) = v11;
  v12 = operator new(0x80u);
  v13 = (leveldb::Version *)*((_DWORD *)a2 + 50);
  v133 = (leveldb::Version *)v12;
  *(_DWORD *)v12 = a2;
  *(_DWORD *)(v12 + 4) = v12;
  *(_DWORD *)(v12 + 8) = v12;
  *(_DWORD *)(v12 + 12) = 0;
  *(_DWORD *)(v12 + 16) = 0;
  *(_DWORD *)(v12 + 20) = 0;
  *(_DWORD *)(v12 + 24) = 0;
  *(_DWORD *)(v12 + 28) = 0;
  *(_DWORD *)(v12 + 32) = 0;
  *(_QWORD *)(v12 + 112) = 0xBFF0000000000000LL;
  *(_DWORD *)(v12 + 36) = 0;
  *(_DWORD *)(v12 + 40) = 0;
  *(_DWORD *)(v12 + 44) = 0;
  *(_DWORD *)(v12 + 48) = 0;
  *(_DWORD *)(v12 + 52) = 0;
  *(_DWORD *)(v12 + 56) = 0;
  *(_DWORD *)(v12 + 60) = 0;
  *(_DWORD *)(v12 + 64) = 0;
  *(_DWORD *)(v12 + 68) = 0;
  *(_DWORD *)(v12 + 72) = 0;
  *(_DWORD *)(v12 + 76) = 0;
  *(_DWORD *)(v12 + 80) = 0;
  *(_DWORD *)(v12 + 84) = 0;
  *(_DWORD *)(v12 + 88) = 0;
  *(_DWORD *)(v12 + 92) = 0;
  *(_DWORD *)(v12 + 96) = 0;
  *(_DWORD *)(v12 + 100) = 0;
  *(_DWORD *)(v12 + 104) = -1;
  *(_DWORD *)(v12 + 120) = -1;
  v146 = 0;
  v144 = v13;
  v147 = 0;
  v143 = a2;
  v150[0] = 0;
  v151[0] = 0;
  v151[1] = 0;
  v151[4] = 0;
  v152[0] = 0;
  v152[1] = 0;
  v152[4] = 0;
  v153[0] = 0;
  v153[1] = 0;
  v153[4] = 0;
  v154[0] = 0;
  v154[1] = 0;
  v154[4] = 0;
  v155[0] = 0;
  v155[1] = 0;
  v155[4] = 0;
  v157[0] = 0;
  v157[1] = 0;
  v158[0] = 0;
  v148 = &v146;
  v149 = &v146;
  v151[2] = v151;
  v151[3] = v151;
  v152[2] = v152;
  v152[3] = v152;
  v153[2] = v153;
  v153[3] = v153;
  v154[2] = v154;
  v154[3] = v154;
  v155[2] = v155;
  v155[3] = v155;
  v157[2] = v157;
  v157[3] = v157;
  leveldb::Version::Ref((int)v13);
  v14 = (char *)v143 + 16;
  do
  {
    v9 += 7;
    v15 = (leveldb::Status *)operator new(0x18u);
    *(_DWORD *)v15 = v14;
    *((_DWORD *)v15 + 1) = 0;
    *((_DWORD *)v15 + 2) = 0;
    *((_DWORD *)v15 + 5) = 0;
    *((_DWORD *)v15 + 3) = (char *)v15 + 4;
    *((_DWORD *)v15 + 4) = (char *)v15 + 4;
    v9[1] = v15;
  }
  while ( v9 != v158 );
  v16 = *((_DWORD *)v4 + 12);
  if ( (unsigned int)(*((_DWORD *)v4 + 13) - v16) >> 3 )
  {
    v17 = 0;
    do
    {
      v18 = (_DWORD *)(v16 + 8 * v17);
      v19 = v18[1];
      v20 = (char *)v143 + 4 * *v18 + 204;
      v21 = *(_DWORD *)(v19 - 12);
      if ( !v21 )
      {
        _assert2();
        v19 = v18[1];
        v21 = *(_DWORD *)(v19 - 12);
      }
      sub_3ABE5C(&src, v19, v21, &v139);
      sub_3A9DD0(v20, &src);
      v22 = (char *)src - 12;
      if ( (char *)src - 12 != (char *)&dword_FAFC38 )
      {
        v126 = (unsigned int *)((char *)src - 4);
        __dmb(0xFu);
        do
          v127 = __ldrex(v126);
        while ( __strex(v127 - 1, v126) );
        __dmb(0xFu);
        if ( v127 <= 0 )
          operator delete(v22);
      }
      v16 = *((_DWORD *)v4 + 12);
      ++v17;
    }
    while ( v17 < (*((_DWORD *)v4 + 13) - v16) >> 3 );
  }
  for ( i = *((_DWORD *)v4 + 18); (leveldb::port::Mutex *)i != (leveldb::port::Mutex *)((char *)v4 + 64); i = sub_37F364(i) )
  {
    v24 = 7 * *(_DWORD *)(i + 16);
    v139 = *(_QWORD *)(i + 24);
    std::_Rb_tree<unsigned long long,unsigned long long,std::_Identity<unsigned long long>,std::less<unsigned long long>,std::allocator<unsigned long long>>::_M_insert_unique<unsigned long long const&>(
      (int)&src,
      &v145 + v24,
      &v139);
  }
  v25 = *((_DWORD *)v4 + 21);
  if ( !(-858993459 * ((*((_DWORD *)v4 + 22) - v25) >> 3)) )
    goto LABEL_39;
  v134 = v4;
  v26 = 0;
  v131 = 0;
  do
  {
    v27 = v25 + v26;
    v28 = *(_DWORD *)(v25 + v26);
    v29 = operator new(0x20u);
    v30 = *(_DWORD *)(v27 + 12);
    v31 = *(_QWORD *)(v27 + 16);
    v32 = v29;
    *(_DWORD *)v29 = *(_DWORD *)(v27 + 8);
    *(_DWORD *)(v29 + 4) = v30;
    v33 = *(_QWORD *)(v27 + 24);
    *(_QWORD *)(v29 + 8) = v31;
    *(_QWORD *)(v29 + 16) = v33;
    sub_3AB8DC(v29 + 24, v27 + 32);
    sub_3AB8DC(v32 + 28, v27 + 36);
    v34 = *(_DWORD *)(v32 + 16);
    v35 = *(_DWORD *)(v32 + 20);
    LODWORD(v139) = v32;
    v36 = (v34 >> 14) | (v35 << 18);
    v37 = (int *)*(&v147 + 7 * v28);
    v38 = &v146 + 7 * v28;
    *(_DWORD *)v32 = 1;
    if ( v36 < 100 )
      v36 = 100;
    *(_DWORD *)(v32 + 4) = v36;
    if ( !v37 )
    {
      v40 = &v146 + 7 * v28;
LABEL_33:
      v41 = v40;
LABEL_34:
      if ( (&v148)[7 * v28] != v41 )
        goto LABEL_35;
      goto LABEL_98;
    }
    v39 = *(_QWORD *)(v32 + 8);
    v40 = &v146 + 7 * v28;
    v41 = v37;
    while ( 1 )
    {
      while ( 1 )
      {
        v42 = *((_QWORD *)v41 + 2);
        if ( v42 >= v39 )
          break;
        v41 = (int *)v41[3];
        if ( !v41 )
          goto LABEL_33;
      }
      if ( v42 <= v39 )
        break;
      v40 = v41;
      v41 = (int *)v41[2];
      if ( !v41 )
        goto LABEL_33;
    }
    v77 = v41[2];
    v78 = v41[3];
    while ( v77 )
    {
      v79 = *(_QWORD *)(v77 + 16) >= v39;
      if ( *(_QWORD *)(v77 + 16) < v39 )
        v77 = *(_DWORD *)(v77 + 12);
      else
        v41 = (int *)v77;
      if ( v79 )
        v77 = *(_DWORD *)(v77 + 8);
    }
    if ( !v78 )
      goto LABEL_34;
    do
    {
      v80 = *(_QWORD *)(v78 + 16);
      if ( v80 <= v39 )
        v78 = *(_DWORD *)(v78 + 12);
      else
        v40 = (int *)v78;
      if ( v80 > v39 )
        v78 = *(_DWORD *)(v78 + 8);
    }
    while ( v78 );
    if ( (&v148)[7 * v28] != v41 )
      goto LABEL_35;
LABEL_98:
    if ( v38 == v40 )
    {
      std::_Rb_tree<unsigned long long,unsigned long long,std::_Identity<unsigned long long>,std::less<unsigned long long>,std::allocator<unsigned long long>>::_M_erase(
        (int)(&v145 + 7 * v28),
        v37);
      (&v148)[7 * v28] = v38;
      *(&v147 + 7 * v28) = 0;
      v150[7 * v28 - 1] = v38;
      v150[7 * v28] = 0;
      goto LABEL_37;
    }
LABEL_35:
    if ( v40 != v41 )
    {
      do
      {
        v43 = sub_37F364(v41);
        v44 = (void *)sub_37F544(v41, v38);
        v41 = (int *)v43;
        operator delete(v44);
        --v150[7 * v28];
      }
      while ( (int *)v43 != v40 );
    }
LABEL_37:
    v26 += 40;
    ++v131;
    std::_Rb_tree<leveldb::FileMetaData *,leveldb::FileMetaData *,std::_Identity<leveldb::FileMetaData *>,leveldb::VersionSet::Builder::BySmallestKey,std::allocator<leveldb::FileMetaData *>>::_M_insert_unique<leveldb::FileMetaData * const&>(
      (int)&src,
      (_DWORD *)v150[7 * v28 + 1],
      (int *)&v139);
    v25 = *((_DWORD *)v134 + 21);
  }
  while ( v131 < -858993459 * ((*((_DWORD *)v134 + 22) - v25) >> 3) );
  v4 = v134;
LABEL_39:
  leveldb::VersionSet::Builder::SaveTo((leveldb::VersionSet::Builder *)&v143, v133);
  v45 = &v143;
  v132 = (int)v4;
  do
  {
    v46 = (int)v45[8];
    src = 0;
    v141 = 0;
    v142 = 0;
    std::vector<leveldb::FileMetaData *>::reserve((int)&src, *(_DWORD *)(v46 + 20));
    v47 = *(_DWORD *)(v46 + 12);
    if ( v47 != v46 + 4 )
    {
      v48 = v141;
      do
      {
        if ( v142 == v48 )
        {
          v69 = (v48 - (_BYTE *)src) >> 2;
          if ( v69 )
          {
            if ( v69 > 2 * v69 || 2 * v69 > 0x3FFFFFFF )
              v70 = -1;
            else
              v70 = 2 * v69;
          }
          else
          {
            v70 = 1;
          }
          v71 = (_DWORD *)operator new(v70 * 4);
          v72 = src;
          v73 = (v141 - (_BYTE *)src) >> 2;
          v74 = 4 * v73;
          v75 = (char *)&v71[v73];
          if ( v75 )
          {
            v71[v73] = *(_DWORD *)(v47 + 16);
            v72 = src;
            v73 = (v141 - (_BYTE *)src) >> 2;
            v74 = 4 * v73;
            v75 = (char *)&v71[v73];
          }
          if ( v73 )
          {
            v71 = memmove(v71, v72, v74);
            v72 = src;
          }
          v76 = v75 + 4;
          if ( v72 )
          {
            v130 = v71;
            operator delete(v72);
            v71 = v130;
            v76 = v75 + 4;
          }
          v48 = v76;
          src = v71;
          v142 = (char *)&v71[v70];
          v141 = v76;
        }
        else
        {
          if ( v48 )
          {
            *(_DWORD *)v48 = *(_DWORD *)(v47 + 16);
            v48 = v141;
          }
          v48 += 4;
          v141 = v48;
        }
        v47 = sub_37F364(v47);
      }
      while ( v47 != v46 + 4 );
    }
    std::_Rb_tree<leveldb::FileMetaData *,leveldb::FileMetaData *,std::_Identity<leveldb::FileMetaData *>,leveldb::VersionSet::Builder::BySmallestKey,std::allocator<leveldb::FileMetaData *>>::_M_erase(
      v46,
      *(_DWORD **)(v46 + 8));
    operator delete((void *)v46);
    v49 = (char *)src;
    v50 = v141;
    if ( (unsigned int)(v141 - (_BYTE *)src) >> 2 )
    {
      v51 = 0;
      do
      {
        while ( 1 )
        {
          v52 = *(int **)&v49[4 * v51];
          v53 = *v52 - 1;
          *v52 = v53;
          if ( v53 <= 0 )
            break;
          if ( ++v51 >= (v50 - v49) >> 2 )
            goto LABEL_56;
        }
        v54 = v52[7];
        v55 = (void *)(v54 - 12);
        if ( (int *)(v54 - 12) != &dword_FAFC38 )
        {
          v120 = (unsigned int *)(v54 - 4);
          __dmb(0xFu);
          do
            v121 = __ldrex(v120);
          while ( __strex(v121 - 1, v120) );
          __dmb(0xFu);
          if ( v121 <= 0 )
            operator delete(v55);
        }
        v56 = v52[6];
        v57 = (void *)(v56 - 12);
        if ( (int *)(v56 - 12) != &dword_FAFC38 )
        {
          v122 = (unsigned int *)(v56 - 4);
          __dmb(0xFu);
          do
            v123 = __ldrex(v122);
          while ( __strex(v123 - 1, v122) );
          __dmb(0xFu);
          if ( v123 <= 0 )
            operator delete(v57);
        }
        ++v51;
        operator delete(v52);
        v49 = (char *)src;
        v50 = v141;
      }
      while ( v51 < (v141 - (_BYTE *)src) >> 2 );
    }
LABEL_56:
    if ( v49 )
      operator delete(v49);
    v45 += 7;
  }
  while ( v158 != v45 );
  v58 = (unsigned __int64 *)&v156;
  leveldb::Version::Unref(v144);
  do
  {
    v59 = (_DWORD *)*((_DWORD *)v58 + 2);
    v60 = (int)v58;
    v58 = (unsigned __int64 *)((char *)v58 - 28);
    std::_Rb_tree<unsigned long long,unsigned long long,std::_Identity<unsigned long long>,std::less<unsigned long long>,std::allocator<unsigned long long>>::_M_erase(
      v60,
      v59);
  }
  while ( v58 != &v139 );
  leveldb::VersionSet::Finalize(a2, v133);
  v61 = *((_DWORD *)a2 + 17);
  v138 = &dword_FAFC44;
  *this = 0;
  if ( !v61 )
  {
    v81 = a2;
    if ( *((_DWORD *)a2 + 16) )
    {
      _assert2();
      v81 = a2;
    }
    leveldb::DescriptorFileName((int)&v143, (int)v81 + 4, *((_QWORD *)v81 + 4));
    sub_3A9DD0(&v138, &v143);
    v82 = (char *)v143 - 12;
    if ( (int *)((char *)v143 - 12) != &dword_FAFC38 )
    {
      v118 = (unsigned int *)((char *)v143 - 4);
      __dmb(0xFu);
      do
        v119 = __ldrex(v118);
      while ( __strex(v119 - 1, v118) );
      __dmb(0xFu);
      if ( v119 <= 0 )
        operator delete(v82);
    }
    v83 = *((_QWORD *)a2 + 3);
    v84 = *(_DWORD *)a2;
    *(_BYTE *)(v132 + 43) = 1;
    *(_QWORD *)(v132 + 24) = v83;
    (*(void (__fastcall **)(leveldb::Status **, int, int **, char *))(*(_DWORD *)v84 + 16))(
      &v143,
      v84,
      &v138,
      (char *)a2 + 64);
    v86 = v143;
    v87 = *this;
    if ( *this == v143 )
    {
      v89 = v143;
    }
    else
    {
      if ( v87 )
        operator delete[](v87);
      v88 = v143;
      if ( v143 )
      {
        v88 = (leveldb::Status *)leveldb::Status::CopyState(v143, v85);
        v86 = v143;
      }
      else
      {
        v86 = 0;
      }
      v89 = v88;
      *this = v88;
    }
    if ( v86 )
    {
      operator delete[](v86);
      v89 = *this;
    }
    if ( !v89 )
    {
      v90 = (leveldb::log::Writer *)operator new(0x1Cu);
      leveldb::log::Writer::Writer(v90, *((leveldb::WritableFile **)a2 + 16));
      *((_DWORD *)a2 + 17) = v90;
      leveldb::VersionSet::WriteSnapshot(&v143, a2, v90);
      v92 = v143;
      v93 = *this;
      if ( *this != v143 )
      {
        if ( v93 )
          operator delete[](v93);
        v94 = v143;
        if ( v143 )
        {
          v94 = (leveldb::Status *)leveldb::Status::CopyState(v143, v91);
          v92 = v143;
        }
        else
        {
          v92 = 0;
        }
        *this = v94;
      }
      if ( v92 )
        operator delete[](v92);
    }
  }
  leveldb::port::Mutex::Unlock(a4);
  v62 = *this;
  if ( !*this )
  {
    LODWORD(v139) = &dword_FAFC44;
    leveldb::VersionEdit::EncodeTo(v132, (int)&v139);
    v95 = (_DWORD *)*((_DWORD *)a2 + 17);
    v96 = *(leveldb::Version **)(v139 - 12);
    v143 = (leveldb::Status *)v139;
    v144 = v96;
    leveldb::log::Writer::AddRecord((leveldb::Status **)&src, v95, (int)&v143);
    v98 = src;
    v99 = *this;
    if ( *this == src )
    {
      v101 = (leveldb::Status *)src;
    }
    else
    {
      if ( v99 )
        operator delete[](v99);
      v100 = (leveldb::Status *)src;
      if ( src )
      {
        v100 = (leveldb::Status *)leveldb::Status::CopyState((leveldb::Status *)src, v97);
        v98 = src;
      }
      else
      {
        v98 = 0;
      }
      v101 = v100;
      *this = v100;
    }
    if ( v98 )
    {
      operator delete[](v98);
      v101 = *this;
    }
    if ( v101 )
      goto LABEL_134;
    (*(void (__fastcall **)(leveldb::Status **))(**((_DWORD **)a2 + 16) + 20))(&v143);
    v114 = v143;
    v115 = *this;
    if ( *this == v143 )
    {
      v117 = v143;
    }
    else
    {
      if ( v115 )
        operator delete[](v115);
      v116 = v143;
      if ( v143 )
      {
        v116 = (leveldb::Status *)leveldb::Status::CopyState(v143, v113);
        v62 = v143;
      }
      v117 = v116;
      v114 = v62;
      *this = v116;
    }
    if ( v114 )
    {
      operator delete[](v114);
      v117 = *this;
    }
    if ( v117 )
    {
LABEL_134:
      v102 = *(leveldb **)(*((_DWORD *)a2 + 2) + 12);
      leveldb::Status::ToString((leveldb::Status *)&v143);
      leveldb::Log(v102, (leveldb::Logger *)"MANIFEST write: %s\n", (const char *)v143);
      v103 = (char *)v143 - 12;
      if ( (int *)((char *)v143 - 12) != &dword_FAFC38 )
      {
        v111 = (unsigned int *)((char *)v143 - 4);
        __dmb(0xFu);
        do
          v112 = __ldrex(v111);
        while ( __strex(v112 - 1, v111) );
        __dmb(0xFu);
        if ( v112 <= 0 )
          operator delete(v103);
      }
    }
    v104 = (void *)(v139 - 12);
    if ( (int *)(v139 - 12) != &dword_FAFC38 )
    {
      v128 = (unsigned int *)(v139 - 4);
      __dmb(0xFu);
      do
        v129 = __ldrex(v128);
      while ( __strex(v129 - 1, v128) );
      __dmb(0xFu);
      if ( v129 <= 0 )
        operator delete(v104);
    }
    v105 = *this;
    if ( !*this )
    {
      v106 = *(v138 - 3);
      if ( v106 )
      {
        leveldb::SetCurrentFile((void **)&v143, *(_DWORD *)a2, (_DWORD *)a2 + 1, v106, *((_QWORD *)a2 + 4));
        v108 = *this;
        if ( *this == v143 )
        {
          v105 = *this;
        }
        else
        {
          if ( v108 )
            operator delete[](v108);
          v109 = v143;
          if ( v143 )
          {
            v109 = (leveldb::Status *)leveldb::Status::CopyState(v143, v107);
            v105 = v143;
          }
          *this = v109;
        }
        if ( v105 )
          operator delete[](v105);
      }
    }
  }
  leveldb::port::Mutex::Lock(a4);
  if ( *this )
  {
    leveldb::Version::~Version(v133);
    operator delete(v133);
    v63 = v138;
    if ( *(v138 - 3) )
    {
      v64 = (void *)*((_DWORD *)a2 + 17);
      if ( v64 )
      {
        leveldb::log::Writer::~Writer(*((leveldb::log::Writer **)a2 + 17));
        operator delete(v64);
      }
      v65 = *((_DWORD *)a2 + 16);
      if ( v65 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v65 + 4))(v65);
      v66 = *(_DWORD *)a2;
      *((_DWORD *)a2 + 17) = 0;
      *((_DWORD *)a2 + 16) = 0;
      (*(void (__fastcall **)(leveldb::Status **))(*(_DWORD *)v66 + 28))(&v143);
      if ( v143 )
        operator delete[](v143);
      v63 = v138;
    }
  }
  else
  {
    leveldb::VersionSet::AppendVersion(a2, v133);
    v110 = *(_QWORD *)(v132 + 16);
    v63 = v138;
    *((_QWORD *)a2 + 6) = *(_QWORD *)(v132 + 8);
    *((_QWORD *)a2 + 7) = v110;
  }
  v67 = v63 - 3;
  if ( v63 - 3 != &dword_FAFC38 )
  {
    v124 = (unsigned int *)(v63 - 1);
    __dmb(0xFu);
    do
      v125 = __ldrex(v124);
    while ( __strex(v125 - 1, v124) );
    __dmb(0xFu);
    if ( v125 <= 0 )
      operator delete(v67);
  }
  return (leveldb::VersionSet *)this;
}


// ===== _ZN7leveldb7Version12AddIteratorsERKNS_11ReadOptionsEPSt6vectorIPNS_8IteratorESaIS6_EE @ 0x357c70 =====
void __fastcall leveldb::Version::AddIterators(int *a1, int a2, int a3)
{
  int v4; // r3
  unsigned int v7; // r7
  leveldb::Iterator *v8; // r0
  leveldb::Iterator **v9; // r3
  leveldb::Iterator **v10; // r2
  _DWORD *v11; // r5
  int i; // r4
  int v13; // r0
  int *v14; // r3
  int *v15; // r2
  int v16[2]; // [sp+14h] [bp-8h] BYREF

  v4 = a1[4];
  if ( (unsigned int)(a1[5] - v4) >> 2 )
  {
    v7 = 0;
    do
    {
      v8 = leveldb::TableCache::NewIterator(
             *(_DWORD *)(*a1 + 12),
             a2,
             *(_QWORD *)(*(_DWORD *)(v4 + 4 * v7) + 8),
             *(_QWORD *)(*(_DWORD *)(v4 + 4 * v7) + 16),
             0);
      v9 = *(leveldb::Iterator ***)(a3 + 4);
      v10 = *(leveldb::Iterator ***)(a3 + 8);
      v16[0] = (int)v8;
      if ( v9 == v10 )
      {
        std::vector<leveldb::Iterator *>::_M_emplace_back_aux<leveldb::Iterator *>((void **)a3, v16);
      }
      else
      {
        if ( v9 )
        {
          *v9 = v8;
          v9 = *(leveldb::Iterator ***)(a3 + 4);
        }
        *(_DWORD *)(a3 + 4) = v9 + 1;
      }
      v4 = a1[4];
      ++v7;
    }
    while ( v7 < (a1[5] - v4) >> 2 );
  }
  v11 = a1 + 7;
  for ( i = 1; i != 7; ++i )
  {
    if ( *v11 != v11[1] )
    {
      v13 = leveldb::Version::NewConcatenatingIterator(a1, a2, i);
      v14 = *(int **)(a3 + 4);
      v15 = *(int **)(a3 + 8);
      v16[0] = v13;
      if ( v14 == v15 )
      {
        std::vector<leveldb::Iterator *>::_M_emplace_back_aux<leveldb::Iterator *>((void **)a3, v16);
      }
      else
      {
        if ( v14 )
        {
          *v14 = v13;
          v14 = *(int **)(a3 + 4);
        }
        *(_DWORD *)(a3 + 4) = v14 + 1;
      }
    }
    v11 += 3;
  }
}


// ===== _ZN7leveldb10WriteBatch7HandlerD2Ev @ 0x357d94 =====
// Alternative name is '_ZN7leveldb10WriteBatch7HandlerD1Ev'
void __fastcall leveldb::WriteBatch::Handler::~Handler(leveldb::WriteBatch::Handler *this)
{
  *(_DWORD *)this = off_47F238;
}


// ===== _ZN7leveldb10WriteBatch7HandlerD0Ev @ 0x357de0 =====
void __fastcall leveldb::WriteBatch::Handler::~Handler(leveldb::WriteBatch::Handler *this)
{
  leveldb::WriteBatch::Handler::~Handler(this);
  operator delete(this);
}


// ===== _ZN7leveldb10WriteBatchD1Ev @ 0x357ec4 =====
// Alternative name is '_ZN7leveldb10WriteBatchD2Ev'
void __fastcall leveldb::WriteBatch::~WriteBatch(leveldb::WriteBatch *this)
{
  _DWORD *v1; // r4
  int *v2; // r0
  unsigned int *v3; // r2
  int v4; // r3

  v1 = *(_DWORD **)this;
  if ( *(_DWORD *)this )
  {
    v2 = (int *)(*v1 - 12);
    if ( v2 != &dword_FAFC38 )
    {
      v3 = (unsigned int *)(*v1 - 4);
      __dmb(0xFu);
      do
        v4 = __ldrex(v3);
      while ( __strex(v4 - 1, v3) );
      __dmb(0xFu);
      if ( v4 <= 0 )
        operator delete(v2);
    }
    operator delete(v1);
  }
}


// ===== _ZN7leveldb10WriteBatch5ClearEv @ 0x357f4c =====
int __fastcall leveldb::WriteBatch::Clear(leveldb::WriteBatch *this)
{
  int result; // r0
  unsigned int v3; // r12

  sub_3AA778(*(_DWORD *)this, 0, *(_DWORD *)(**(_DWORD **)this - 12), 0);
  result = *(_DWORD *)this;
  v3 = *(_DWORD *)(**(_DWORD **)this - 12);
  if ( v3 < 0xC )
    return sub_3AB684(result, 12 - v3, 0);
  if ( v3 > 0xC )
    return sub_3AA778(result, 12, v3 - 12, 0);
  return result;
}


// ===== _ZN7leveldb10WriteBatchC1Ev @ 0x357f80 =====
// Alternative name is '_ZN7leveldb10WriteBatchC2Ev'
leveldb::WriteBatch *__fastcall leveldb::WriteBatch::WriteBatch(leveldb::WriteBatch *this)
{
  _DWORD *v2; // r0

  v2 = (_DWORD *)operator new(4u);
  *v2 = &dword_FAFC44;
  *(_DWORD *)this = v2;
  leveldb::WriteBatch::Clear(this);
  return this;
}


// ===== _ZN7leveldb18WriteBatchInternal5CountEPKNS_10WriteBatchE @ 0x357fc8 =====
int __fastcall leveldb::WriteBatchInternal::Count(int a1)
{
  return *(_DWORD *)(**(_DWORD **)a1 + 8);
}


// ===== _ZN7leveldb18WriteBatchInternal8SetCountEPNS_10WriteBatchEi @ 0x358264 =====
int __fastcall leveldb::WriteBatchInternal::SetCount(int **this, leveldb::WriteBatch *a2, int a3)
{
  int *v4; // r4
  int v5; // r0
  signed int v6; // r2

  v4 = *this;
  v5 = **this;
  v6 = *(_DWORD *)(v5 - 4);
  if ( v6 >= 0 )
  {
    sub_3AA8DC(v4);
    v5 = *v4;
  }
  return leveldb::EncodeFixed32((leveldb *)(v5 + 8), (char *)a2, v6);
}


// ===== _ZN7leveldb18WriteBatchInternal8SequenceEPKNS_10WriteBatchE @ 0x35829c =====
__int64 __fastcall leveldb::WriteBatchInternal::Sequence(_QWORD ***a1)
{
  return ***a1;
}


// ===== _ZN7leveldb18WriteBatchInternal11SetSequenceEPNS_10WriteBatchEy @ 0x3582c4 =====
int __fastcall leveldb::WriteBatchInternal::SetSequence(leveldb ***this, leveldb::WriteBatch *a2, unsigned __int64 a3)
{
  leveldb **v3; // r6
  leveldb *v5; // r0

  v3 = *this;
  v5 = **this;
  if ( *((int *)v5 - 1) >= 0 )
  {
    sub_3AA8DC(v3);
    v5 = *v3;
  }
  return leveldb::EncodeFixed64(v5, (char *)a2, a3);
}


// ===== _ZN7leveldb10WriteBatch3PutERKNS_5SliceES3_ @ 0x358300 =====
int __fastcall leveldb::WriteBatch::Put(int **a1, int a2, int a3)
{
  int v6; // r0
  int v7; // r2
  int *v8; // r5
  int v9; // r3
  int v10; // r0
  int v11; // r7
  int v12; // r3

  v6 = leveldb::WriteBatchInternal::Count((int)a1);
  leveldb::WriteBatchInternal::SetCount(a1, (leveldb::WriteBatch *)(v6 + 1), v7);
  v8 = *a1;
  v9 = **a1;
  v10 = *(_DWORD *)(v9 - 12);
  v11 = v10 + 1;
  if ( (unsigned int)(v10 + 1) > *(_DWORD *)(v9 - 8) || *(int *)(v9 - 4) > 0 )
  {
    sub_3AB2C0(*a1, v11);
    v9 = *v8;
    v10 = *(_DWORD *)(*v8 - 12);
  }
  *(_BYTE *)(v9 + v10) = 1;
  v12 = *v8;
  if ( (int *)(*v8 - 12) != &dword_FAFC38 )
  {
    *(_DWORD *)(v12 - 12) = v11;
    *(_DWORD *)(v12 - 4) = 0;
    *(_BYTE *)(v12 + v11) = 0;
  }
  leveldb::PutLengthPrefixedSlice(*a1, a2);
  return leveldb::PutLengthPrefixedSlice(*a1, a3);
}


// ===== _ZN7leveldb10WriteBatch6DeleteERKNS_5SliceE @ 0x3583b4 =====
int __fastcall leveldb::WriteBatch::Delete(int **a1, int a2)
{
  int v4; // r0
  int v5; // r2
  int *v6; // r4
  int v7; // r3
  int v8; // r2
  int v9; // r7
  int v10; // r3

  v4 = leveldb::WriteBatchInternal::Count((int)a1);
  leveldb::WriteBatchInternal::SetCount(a1, (leveldb::WriteBatch *)(v4 + 1), v5);
  v6 = *a1;
  v7 = **a1;
  v8 = *(_DWORD *)(v7 - 12);
  v9 = v8 + 1;
  if ( (unsigned int)(v8 + 1) > *(_DWORD *)(v7 - 8) || *(int *)(v7 - 4) > 0 )
  {
    sub_3AB2C0(*a1, v8 + 1);
    v7 = *v6;
    v8 = *(_DWORD *)(*v6 - 12);
  }
  *(_BYTE *)(v7 + v8) = 0;
  v10 = *v6;
  if ( (int *)(*v6 - 12) != &dword_FAFC38 )
  {
    *(_DWORD *)(v10 - 4) = 0;
    *(_DWORD *)(v10 - 12) = v9;
    *(_BYTE *)(v10 + v9) = 0;
  }
  return leveldb::PutLengthPrefixedSlice(*a1, a2);
}


// ===== _ZN7leveldb18WriteBatchInternal10InsertIntoEPKNS_10WriteBatchEPNS_8MemTableE @ 0x358468 =====
leveldb::WriteBatchInternal *__fastcall leveldb::WriteBatchInternal::InsertInto(
        leveldb::WriteBatchInternal *this,
        const leveldb::WriteBatch *a2,
        leveldb::MemTable *a3)
{
  _DWORD v6[2]; // [sp+0h] [bp-1Ch] BYREF
  __int64 v7; // [sp+8h] [bp-14h]
  leveldb::MemTable *v8; // [sp+10h] [bp-Ch]

  v6[0] = off_426EC8;
  v8 = a3;
  v7 = leveldb::WriteBatchInternal::Sequence((_QWORD ***)a2);
  leveldb::WriteBatch::Iterate(this, (unsigned __int8 ***)a2, (int)v6);
  v6[0] = off_426EC8;
  leveldb::WriteBatch::Handler::~Handler((leveldb::WriteBatch::Handler *)v6);
  return this;
}


// ===== _ZN7leveldb18WriteBatchInternal11SetContentsEPNS_10WriteBatchERKNS_5SliceE @ 0x3584c8 =====
int __fastcall leveldb::WriteBatchInternal::SetContents(int ***a1, int a2)
{
  size_t v2; // r2
  int *v5; // r1
  int *v6; // r12
  int *v7; // r3
  int **v8; // r4
  size_t v9; // r5
  int v10; // r6
  int result; // r0
  int *v12; // r3
  int savedregs; // [sp+Ch] [bp+0h]
  int savedregs_4; // [sp+10h] [bp+4h]

  v2 = *(_DWORD *)(a2 + 4);
  if ( v2 <= 0xB )
  {
    _assert2();
    v2 = *(_DWORD *)(a2 + 4);
  }
  v5 = *(int **)a2;
  v6 = **a1;
  savedregs = savedregs_4;
  v7 = *(int **)a2;
  v8 = *a1;
  v9 = v2;
  v10 = *(*v8 - 3);
  if ( v2 > 0x3FFFFFFC )
    sub_3AC7F0("basic_string::assign");
  if ( v5 < v6 || v5 > (int *)((char *)v6 + v10) || *(v6 - 1) > 0 )
    return sub_3AAD7C(v8, 0, v10, v7, v2);
  if ( v2 > (char *)v5 - (char *)v6 )
  {
    if ( v5 == v6 )
      goto LABEL_11;
    if ( v2 != 1 )
    {
      memmove(v6, v5, v2);
      v6 = *v8;
      goto LABEL_11;
    }
LABEL_20:
    *(_BYTE *)v6 = *(_BYTE *)v5;
    v6 = *v8;
    goto LABEL_11;
  }
  if ( v2 == 1 )
    goto LABEL_20;
  memcpy(v6, v5, v2);
  v6 = *v8;
LABEL_11:
  v12 = &dword_FAFC38;
  if ( v6 - 3 == &dword_FAFC38 )
  {
    result = (int)v8;
  }
  else
  {
    *(v6 - 3) = v9;
    LOBYTE(v12) = 0;
    result = (int)v8;
    *(v6 - 1) = 0;
  }
  if ( v6 - 3 != &dword_FAFC38 )
    *((_BYTE *)v6 + v9) = (_BYTE)v12;
  return result;
}


// ===== _ZN7leveldb18WriteBatchInternal6AppendEPNS_10WriteBatchEPKS1_ @ 0x358520 =====
int __fastcall leveldb::WriteBatchInternal::Append(int **this, int **a2, const leveldb::WriteBatch *a3)
{
  int v5; // r6
  int v6; // r0
  int v7; // r2
  int v8; // r1
  unsigned int v9; // r2

  v5 = leveldb::WriteBatchInternal::Count((int)this);
  v6 = leveldb::WriteBatchInternal::Count((int)a2);
  leveldb::WriteBatchInternal::SetCount(this, (leveldb::WriteBatch *)(v5 + v6), v7);
  v8 = **a2;
  v9 = *(_DWORD *)(v8 - 12);
  if ( v9 <= 0xB )
  {
    _assert2();
    v8 = **a2;
    v9 = *(_DWORD *)(v8 - 12);
  }
  return sub_3AB500(*this, (const char *)(v8 + 12), v9 - 12);
}


// ===== _ZN7leveldb14ZlibCompressorD2Ev @ 0x3585ac =====
// Alternative name is '_ZN7leveldb14ZlibCompressorD1Ev'
void __fastcall leveldb::ZlibCompressor::~ZlibCompressor(leveldb::ZlibCompressor *this)
{
  *(_DWORD *)this = &off_437858;
}


// ===== _ZN7leveldb14ZlibCompressorD0Ev @ 0x3585d0 =====
void __fastcall leveldb::ZlibCompressor::~ZlibCompressor(leveldb::ZlibCompressor *this)
{
  *(_DWORD *)this = &off_437858;
  operator delete(this);
}


// ===== _ZN7leveldb12_zlibInflateEPKcjRSs @ 0x358d70 =====
int __fastcall leveldb::_zlibInflate(Bytef *a1, uInt a2, int a3)
{
  int result; // r0
  int v5; // r0
  int v6; // r11
  z_stream strm; // [sp+14h] [bp-10040h] BYREF
  char v8[65460]; // [sp+4Ch] [bp-10008h] BYREF

  strm.avail_in = a2;
  strm.next_in = a1;
  memset(&strm.zalloc, 0, 12);
  result = inflateInit_(&strm, "1.2.3", 56);
  if ( !result )
  {
    do
    {
      while ( 1 )
      {
        strm.avail_out = 0x10000;
        strm.next_out = (Bytef *)v8;
        v5 = inflate(&strm, 0);
        v6 = v5;
        if ( v5 != -2 )
          break;
        _assert2();
        sub_3AB500(a3, v8, 0x10000 - strm.avail_out);
      }
      if ( v5 >= -4 )
      {
        if ( v5 <= -3 )
          goto LABEL_7;
        if ( v5 == 2 )
        {
          v6 = -3;
LABEL_7:
          inflateEnd(&strm);
          return v6;
        }
      }
      sub_3AB500(a3, v8, 0x10000 - strm.avail_out);
    }
    while ( !strm.avail_out || v6 != 1 );
    inflateEnd(&strm);
    return 0;
  }
  return result;
}


// ===== _ZN7leveldb4port5MutexC1Ev @ 0x358f2c =====
// Alternative name is '_ZN7leveldb4port5MutexC2Ev'
pthread_mutex_t *__fastcall leveldb::port::Mutex::Mutex(pthread_mutex_t *this)
{
  int v2; // r0

  v2 = pthread_mutex_init(this, 0);
  if ( v2 )
    sub_152DA0("init mutex", v2);
  return this;
}


// ===== _ZN7leveldb4port5MutexD1Ev @ 0x358f60 =====
// Alternative name is '_ZN7leveldb4port5MutexD2Ev'
void __fastcall leveldb::port::Mutex::~Mutex(pthread_mutex_t *this)
{
  int v1; // r0

  v1 = pthread_mutex_destroy(this);
  if ( v1 )
    sub_152DA0("destroy mutex", v1);
}


// ===== _ZN7leveldb4port5Mutex4LockEv @ 0x358f90 =====
int __fastcall leveldb::port::Mutex::Lock(pthread_mutex_t *this)
{
  int result; // r0

  result = pthread_mutex_lock(this);
  if ( result )
    sub_152DA0("lock", result);
  return result;
}


// ===== _ZN7leveldb4port5Mutex6UnlockEv @ 0x358fb4 =====
int __fastcall leveldb::port::Mutex::Unlock(pthread_mutex_t *this)
{
  int result; // r0

  result = pthread_mutex_unlock(this);
  if ( result )
    sub_152DA0("unlock", result);
  return result;
}


// ===== _ZN7leveldb4port7CondVarC1EPNS0_5MutexE @ 0x358fd8 =====
// Alternative name is '_ZN7leveldb4port7CondVarC2EPNS0_5MutexE'
pthread_cond_t *__fastcall leveldb::port::CondVar::CondVar(pthread_cond_t *this, leveldb::port::Mutex *a2)
{
  int v3; // r0

  this->__futex = (unsigned int)a2;
  v3 = pthread_cond_init(this, 0);
  if ( v3 )
    sub_152DA0("init cv", v3);
  return this;
}


// ===== _ZN7leveldb4port7CondVarD1Ev @ 0x359010 =====
// Alternative name is '_ZN7leveldb4port7CondVarD2Ev'
void __fastcall leveldb::port::CondVar::~CondVar(pthread_cond_t *this)
{
  int v1; // r0

  v1 = pthread_cond_destroy(this);
  if ( v1 )
    sub_152DA0("destroy cv", v1);
}


// ===== _ZN7leveldb4port7CondVar4WaitEv @ 0x359040 =====
int __fastcall leveldb::port::CondVar::Wait(leveldb::port::CondVar *this)
{
  int result; // r0

  result = pthread_cond_wait((pthread_cond_t *)this, *((pthread_mutex_t **)this + 1));
  if ( result )
    sub_152DA0("wait", result);
  return result;
}


// ===== _ZN7leveldb4port7CondVar6SignalEv @ 0x359068 =====
int __fastcall leveldb::port::CondVar::Signal(pthread_cond_t *this)
{
  int result; // r0

  result = pthread_cond_signal(this);
  if ( result )
    sub_152DA0("signal", result);
  return result;
}


// ===== _ZN7leveldb4port7CondVar9SignalAllEv @ 0x35908c =====
int __fastcall leveldb::port::CondVar::SignalAll(pthread_cond_t *this)
{
  int result; // r0

  result = pthread_cond_broadcast(this);
  if ( result )
    sub_152DA0("broadcast", result);
  return result;
}


// ===== _ZN7leveldb4port8InitOnceEPViPFvvE @ 0x3590b0 =====
int __fastcall leveldb::port::InitOnce(pthread_once_t *this, void (*a2)(void), void (*a3)())
{
  int result; // r0

  result = pthread_once(this, a2);
  if ( result )
    sub_152DA0("once", result);
  return result;
}


// ===== _ZN7leveldb8IteratorD2Ev @ 0x3590e8 =====
// Alternative name is '_ZN7leveldb8IteratorD1Ev'
void __fastcall leveldb::Iterator::~Iterator(leveldb::Iterator *this)
{
  void (__fastcall *v1)(_DWORD, _DWORD); // r2
  _DWORD *v3; // r4
  _DWORD *v4; // r5

  v1 = (void (__fastcall *)(_DWORD, _DWORD))*((_DWORD *)this + 1);
  *(_DWORD *)this = off_47F268;
  if ( v1 )
  {
    v1(*((_DWORD *)this + 2), *((_DWORD *)this + 3));
    v3 = (_DWORD *)*((_DWORD *)this + 4);
    if ( v3 )
    {
      do
      {
        ((void (__fastcall *)(_DWORD, _DWORD))*v3)(v3[1], v3[2]);
        v4 = (_DWORD *)v3[3];
        operator delete(v3);
        v3 = v4;
      }
      while ( v4 );
    }
  }
}


// ===== _ZN7leveldb8IteratorD0Ev @ 0x359160 =====
void __fastcall leveldb::Iterator::~Iterator(leveldb::Iterator *this)
{
  leveldb::Iterator::~Iterator(this);
  operator delete(this);
}


// ===== _ZN7leveldb8IteratorC2Ev @ 0x35932c =====
// Alternative name is '_ZN7leveldb8IteratorC1Ev'
_DWORD *__fastcall leveldb::Iterator::Iterator(_DWORD *this)
{
  *(this + 1) = 0;
  *(this + 4) = 0;
  *this = off_47F268;
  return this;
}


// ===== _ZN7leveldb8Iterator15RegisterCleanupEPFvPvS1_ES1_S1_ @ 0x35935c =====
_DWORD *__fastcall leveldb::Iterator::RegisterCleanup(
        leveldb::Iterator *this,
        void (*a2)(void *, void *),
        void *a3,
        void *a4)
{
  _DWORD *result; // r0

  if ( !a2 )
    _assert2();
  if ( *((_DWORD *)this + 1) )
  {
    result = (_DWORD *)operator new(0x10u);
    result[3] = *((_DWORD *)this + 4);
    *((_DWORD *)this + 4) = result;
  }
  else
  {
    result = (_DWORD *)((char *)this + 4);
  }
  *result = a2;
  result[1] = a3;
  result[2] = a4;
  return result;
}


// ===== _ZN7leveldb16NewEmptyIteratorEv @ 0x3593dc =====
_DWORD *__fastcall leveldb::NewEmptyIterator(leveldb *this)
{
  _DWORD *v1; // r4

  v1 = (_DWORD *)operator new(0x18u);
  leveldb::Iterator::Iterator(v1);
  v1[5] = 0;
  *v1 = off_426EE0;
  return v1;
}


// ===== _ZN7leveldb16NewErrorIteratorERKNS_6StatusE @ 0x359414 =====
_DWORD *__fastcall leveldb::NewErrorIterator(leveldb::Status **this, const leveldb::Status *a2)
{
  _DWORD *v3; // r4
  const char *v4; // r1
  leveldb::Status *v5; // r0
  bool v6; // zf

  v3 = (_DWORD *)operator new(0x18u);
  leveldb::Iterator::Iterator(v3);
  v5 = *this;
  v6 = *this == 0;
  *v3 = off_426EE0;
  if ( !v6 )
    v5 = (leveldb::Status *)leveldb::Status::CopyState(v5, v4);
  v3[5] = v5;
  return v3;
}


// ===== _ZN7leveldb18NewMergingIteratorEPKNS_10ComparatorEPPNS_8IteratorEi @ 0x35a358 =====
_DWORD *__fastcall leveldb::NewMergingIterator(
        leveldb *this,
        const leveldb::Comparator *a2,
        leveldb::Iterator **a3,
        int a4)
{
  _DWORD *v7; // r8
  unsigned int v8; // r0
  _DWORD *v9; // r0
  leveldb::Iterator **v10; // r2
  char *v11; // r6
  _DWORD *v12; // r3
  _DWORD *v13; // r11
  char *v14; // r1
  int v15; // r12
  int v16; // r4
  char *v17; // r9
  int v18; // r3
  char *v19; // r6
  int v20; // r5
  int v21; // t1
  int v22; // r0
  _DWORD *v23; // r6
  int v24; // t1
  _DWORD v26[3]; // [sp+0h] [bp-Ch] BYREF

  if ( (int)a3 < 0 )
  {
    _assert2();
  }
  else
  {
    if ( !a3 )
      return leveldb::NewEmptyIterator(this);
    if ( a3 == (leveldb::Iterator **)((char *)&dword_0 + 1) )
      return *(_DWORD **)a2;
  }
  v7 = (_DWORD *)operator new(0x28u);
  v8 = (unsigned int)leveldb::Iterator::Iterator(v7);
  if ( (unsigned int)a3 <= 0x7F00000 )
    v8 = 16 * (_DWORD)a3;
  v7[5] = this;
  if ( (unsigned int)a3 > 0x7F00000 )
    v8 = -1;
  *v7 = off_426F18;
  if ( (unsigned int)a3 <= 0x7F00000 )
    v8 += 8;
  v9 = (_DWORD *)operator new[](v8);
  v10 = 0;
  v11 = (char *)(v9 + 2);
  v12 = v9 + 6;
  v13 = v9 + 4;
  v9[1] = a3;
  v14 = (char *)(v9 + 2);
  *v9 = 16;
  do
  {
    v10 = (leveldb::Iterator **)((char *)v10 + 1);
    v15 = v14 - v11;
    *(v12 - 4) = 0;
    *((_BYTE *)v12 - 12) = 0;
    v14 += 16;
    *(_DWORD *)((char *)v13 + v15) = byte_3DA938;
    v12 += 4;
    v16 = 0;
    *(_DWORD *)((char *)v13 + v15 + 4) = 0;
  }
  while ( a3 != v10 );
  v7[7] = a3;
  v7[6] = v11;
  v7[8] = 0;
  v7[9] = 0;
  if ( (int)a3 > 0 )
  {
    v17 = (char *)a2 - 4;
    while ( 1 )
    {
      v18 = *(_DWORD *)&v11[16 * v16];
      v19 = &v11[16 * v16];
      v21 = *((_DWORD *)v17 + 1);
      v17 += 4;
      v20 = v21;
      if ( v18 )
        (*(void (__fastcall **)(int, char *))(*(_DWORD *)v18 + 4))(v18, v14);
      *(_DWORD *)v19 = v20;
      if ( v20 )
      {
        v22 = (*(int (__fastcall **)(int))(*(_DWORD *)v20 + 8))(v20);
        v19[4] = v22;
        if ( v22 )
        {
          v24 = *(_DWORD *)v19;
          v23 = v19 + 8;
          (*(void (__fastcall **)(_DWORD *))(*(_DWORD *)v24 + 32))(v26);
          v14 = (char *)v26[1];
          *v23 = v26[0];
          v23[1] = v14;
        }
      }
      else
      {
        v19[4] = 0;
      }
      if ( (leveldb::Iterator **)++v16 == a3 )
        break;
      v11 = (char *)v7[6];
    }
  }
  return v7;
}


// ===== _ZN7leveldb5Table11BlockReaderEPvRKNS_11ReadOptionsERKNS_5SliceE @ 0x35a558 =====
_DWORD *__fastcall leveldb::Table::BlockReader(const leveldb::Comparator ***a1, int a2, _DWORD *a3)
{
  int v4; // r1
  const leveldb::Comparator *v5; // r6
  char *v6; // r1
  leveldb::Status *v7; // r11
  _DWORD *v8; // r4
  const leveldb::Comparator **v10; // r2
  char *v11; // r1
  int v12; // r3
  void *v13; // r9
  leveldb::Block *v14; // r8
  leveldb::Iterator *v15; // r0
  leveldb::Status *v16; // r0
  void *v17; // r0
  void *v19; // [sp+14h] [bp+0h] BYREF
  leveldb::Status *v20; // [sp+18h] [bp+4h] BYREF
  _DWORD v21[2]; // [sp+1Ch] [bp+8h] BYREF
  leveldb::Status *v22[2]; // [sp+24h] [bp+10h] BYREF
  _DWORD v23[2]; // [sp+2Ch] [bp+18h] BYREF
  char v24; // [sp+34h] [bp+20h]
  unsigned __int64 v25; // [sp+38h] [bp+24h] BYREF
  int v26; // [sp+40h] [bp+2Ch]
  int v27; // [sp+44h] [bp+30h]
  _BYTE v28[8]; // [sp+4Ch] [bp+38h] BYREF
  _BYTE v29[8]; // [sp+54h] [bp+40h] BYREF

  v4 = a3[1];
  v5 = (*a1)[6];
  v21[0] = *a3;
  v21[1] = v4;
  v25 = -1;
  v26 = -1;
  v27 = -1;
  leveldb::BlockHandle::DecodeFrom((int)&v19, (int)&v25, (int)v21);
  v7 = (leveldb::Status *)v19;
  if ( v19 )
    goto LABEL_2;
  v23[1] = 0;
  v10 = *a1;
  v23[0] = byte_3DA938;
  if ( v5 )
  {
    leveldb::EncodeFixed64((leveldb *)v28, v6, *((_QWORD *)v10 + 134));
    leveldb::EncodeFixed64((leveldb *)v29, v11, v25);
    v22[0] = (leveldb::Status *)v28;
    v12 = *(_DWORD *)v5;
    v22[1] = (leveldb::Status *)&word_10;
    v13 = (void *)(*(int (__fastcall **)(const leveldb::Comparator *, leveldb::Status **))(v12 + 12))(v5, v22);
    if ( v13 )
    {
      v14 = (leveldb::Block *)(*(int (__fastcall **)(const leveldb::Comparator *, void *))(*(_DWORD *)v5 + 20))(v5, v13);
    }
    else
    {
      leveldb::ReadBlock(&v20, (*a1)[267], *a1, a2, &v25, v23);
      v17 = v19;
      if ( v19 == v20 )
      {
        v7 = (leveldb::Status *)v19;
      }
      else
      {
        if ( v19 )
          operator delete[](v19);
        v17 = v20;
        if ( v20 )
        {
          v17 = (void *)leveldb::Status::CopyState(v20, v6);
          v7 = v20;
        }
        v19 = v17;
      }
      if ( v7 )
      {
        operator delete[](v7);
        v17 = v19;
      }
      if ( v17 )
        goto LABEL_2;
      v14 = (leveldb::Block *)operator new(0x10u);
      leveldb::Block::Block(v14, v23);
      if ( v24 && *(_BYTE *)(a2 + 1) )
        v13 = (void *)(*(int (__fastcall **)(const leveldb::Comparator *, leveldb::Status **, leveldb::Block *, _DWORD, void (__fastcall *)(int, leveldb::Block *)))(*(_DWORD *)v5 + 8))(
                        v5,
                        v22,
                        v14,
                        *((_DWORD *)v14 + 1),
                        sub_35A538);
    }
  }
  else
  {
    leveldb::ReadBlock(v22, v10[267], v10, a2, &v25, v23);
    if ( v19 == v22[0] )
    {
      v13 = v19;
      v7 = (leveldb::Status *)v19;
    }
    else
    {
      if ( v19 )
        operator delete[](v19);
      v16 = v22[0];
      if ( v22[0] )
      {
        v16 = (leveldb::Status *)leveldb::Status::CopyState(v22[0], v6);
        v7 = v22[0];
      }
      v13 = v16;
      v19 = v16;
    }
    if ( v7 )
    {
      operator delete[](v7);
      v13 = v19;
    }
    if ( v13 )
      goto LABEL_2;
    v14 = (leveldb::Block *)operator new(0x10u);
    leveldb::Block::Block(v14, v23);
  }
  if ( !v14 )
  {
LABEL_2:
    v8 = leveldb::NewErrorIterator((leveldb::Status **)&v19, (const leveldb::Status *)v6);
    goto LABEL_3;
  }
  v15 = (leveldb::Iterator *)leveldb::Block::NewIterator(v14, **a1);
  v8 = v15;
  if ( v13 )
    leveldb::Iterator::RegisterCleanup(v15, (void (*)(void *, void *))sub_35A508, v5, v13);
  else
    leveldb::Iterator::RegisterCleanup(v15, (void (*)(void *, void *))sub_35A51C, v14, 0);
LABEL_3:
  if ( v19 )
    operator delete[](v19);
  return v8;
}


// ===== _ZN7leveldb5Table10ReadFilterERKNS_5SliceE @ 0x35a864 =====
void __fastcall leveldb::Table::ReadFilter(int *a1, int *a2)
{
  int v3; // r0
  int v4; // r1
  void *v5; // r0
  int v6; // r1
  int v7; // r3
  int v8; // r2
  int v9; // r1
  int v10; // r4
  void *v11; // [sp+Ch] [bp-24h] BYREF
  _BYTE v12[4]; // [sp+10h] [bp-20h] BYREF
  int v13; // [sp+14h] [bp-1Ch]
  _DWORD v14[2]; // [sp+1Ch] [bp-14h] BYREF
  void *v15[2]; // [sp+24h] [bp-Ch] BYREF
  char v16; // [sp+2Dh] [bp-3h]
  _DWORD v17[4]; // [sp+30h] [bp+0h] BYREF

  v3 = *a2;
  v4 = a2[1];
  v14[0] = v3;
  v14[1] = v4;
  memset(v17, 255, sizeof(v17));
  leveldb::BlockHandle::DecodeFrom((int)v15, (int)v17, (int)v14);
  v5 = v15[0];
  if ( v15[0] )
    goto LABEL_2;
  v6 = *a1;
  v7 = *(unsigned __int8 *)(*a1 + 6);
  v13 = 0;
  v12[1] = 1;
  v12[0] = v7 != 0;
  v8 = v6;
  v15[0] = byte_3DA938;
  v9 = *(_DWORD *)(v6 + 1068);
  v15[1] = 0;
  leveldb::ReadBlock(&v11, v9, v8, v12, v17, v15);
  v5 = v11;
  if ( v11 )
  {
LABEL_2:
    operator delete[](v5);
  }
  else
  {
    if ( v16 )
      *(void **)(*a1 + 1084) = v15[0];
    v10 = operator new(0x14u);
    leveldb::FilterBlockReader::FilterBlockReader(v10, *(_DWORD *)(*a1 + 1060), v15);
    *(_DWORD *)(*a1 + 1080) = v10;
  }
}


// ===== _ZN7leveldb5Table8ReadMetaERKNS_6FooterE @ 0x35a954 =====
void __fastcall leveldb::Table::ReadMeta(int *a1, int a2)
{
  int v2; // r2
  int v4; // r12
  int v5; // r3
  leveldb::Block *v6; // r9
  leveldb *v7; // r0
  const leveldb::Comparator *v8; // r0
  int v9; // r7
  const char *v10; // r10
  size_t v11; // r0
  int v12; // r12
  void (__fastcall *v13)(int, void **); // r2
  char *v14; // r0
  unsigned int *v15; // r3
  int v16; // r2
  size_t v17; // r2
  void *s2; // [sp+Ch] [bp-24h] BYREF
  _BYTE v19[4]; // [sp+10h] [bp-20h] BYREF
  int v20; // [sp+14h] [bp-1Ch]
  void *s1; // [sp+1Ch] [bp-14h] BYREF
  int v22; // [sp+20h] [bp-10h]
  _DWORD v23[3]; // [sp+24h] [bp-Ch] BYREF

  v2 = *a1;
  if ( *(_DWORD *)(*a1 + 1060) )
  {
    v4 = *(unsigned __int8 *)(v2 + 6);
    v20 = 0;
    v5 = *(_DWORD *)(v2 + 1068);
    v19[0] = v4 != 0;
    v19[1] = 1;
    v23[0] = byte_3DA938;
    v23[1] = 0;
    leveldb::ReadBlock(&s1, v5, v2, v19, a2, v23);
    if ( s1 )
    {
      operator delete[](s1);
    }
    else
    {
      v6 = (leveldb::Block *)operator new(0x10u);
      v7 = (leveldb *)leveldb::Block::Block(v6, v23);
      v8 = (const leveldb::Comparator *)leveldb::BytewiseComparator(v7);
      v9 = leveldb::Block::NewIterator(v6, v8);
      sub_3AC20C(&s2, "filter.", &s1);
      v10 = (const char *)(*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*a1 + 1060) + 8))(*(_DWORD *)(*a1 + 1060));
      v11 = strlen(v10);
      sub_3AB500(&s2, v10, v11);
      v12 = *((_DWORD *)s2 - 3);
      v13 = *(void (__fastcall **)(int, void **))(*(_DWORD *)v9 + 20);
      s1 = s2;
      v22 = v12;
      v13(v9, &s1);
      if ( (*(int (__fastcall **)(int))(*(_DWORD *)v9 + 8))(v9) )
      {
        (*(void (__fastcall **)(void **, int))(*(_DWORD *)v9 + 32))(&s1, v9);
        v17 = *((_DWORD *)s2 - 3);
        if ( v17 == v22 && !memcmp(s1, s2, v17) )
        {
          (*(void (__fastcall **)(void **, int))(*(_DWORD *)v9 + 36))(&s1, v9);
          leveldb::Table::ReadFilter(a1, (int *)&s1);
        }
      }
      (*(void (__fastcall **)(int))(*(_DWORD *)v9 + 4))(v9);
      if ( v6 )
      {
        leveldb::Block::~Block(v6);
        operator delete(v6);
      }
      v14 = (char *)s2 - 12;
      if ( (char *)s2 - 12 != (char *)&dword_FAFC38 )
      {
        v15 = (unsigned int *)((char *)s2 - 4);
        __dmb(0xFu);
        do
          v16 = __ldrex(v15);
        while ( __strex(v16 - 1, v15) );
        __dmb(0xFu);
        if ( v16 <= 0 )
          operator delete(v14);
      }
    }
  }
}


// ===== _ZN7leveldb5Table4OpenERKNS_7OptionsEPNS_16RandomAccessFileEyPPS0_ @ 0x35ab70 =====
leveldb::Table *__fastcall leveldb::Table::Open(
        leveldb::Table *this,
        const leveldb::Options *a2,
        leveldb::RandomAccessFile *a3,
        int a4,
        unsigned __int64 a5,
        leveldb::Table **a6)
{
  int v9; // r3
  void (__fastcall *v10)(leveldb::Status **, leveldb::RandomAccessFile *, _DWORD, _DWORD, int, _DWORD *, _BYTE *); // r4
  const char *v11; // r1
  leveldb::Status *v12; // r11
  int v13; // r0
  leveldb::Status *v14; // r3
  const char *v16; // r1
  leveldb::Status *v17; // r0
  int v18; // r0
  const char *v19; // r1
  leveldb::Status *v20; // r3
  leveldb::Status *v21; // r0
  int v22; // r0
  leveldb::Block *v23; // r11
  int v24; // r5
  int v25; // lr
  int v26; // r0
  int v27; // r1
  int v28; // r2
  int v29; // r3
  __int64 v30; // r0
  leveldb::Table *v31; // r0
  leveldb::Status *v32; // [sp+20h] [bp-84h] BYREF
  void *v33; // [sp+24h] [bp-80h] BYREF
  _BYTE v34[4]; // [sp+28h] [bp-7Ch] BYREF
  int v35; // [sp+2Ch] [bp-78h]
  _DWORD v36[2]; // [sp+34h] [bp-70h] BYREF
  leveldb::Status *v37; // [sp+3Ch] [bp-68h] BYREF
  int v38; // [sp+40h] [bp-64h]
  int v39; // [sp+48h] [bp-5Ch] BYREF
  int v40; // [sp+4Ch] [bp-58h]
  int v41; // [sp+50h] [bp-54h]
  int v42; // [sp+54h] [bp-50h]
  _DWORD v43[5]; // [sp+58h] [bp-4Ch] BYREF
  _BYTE v44[48]; // [sp+6Ch] [bp-38h] BYREF
  int v45; // [sp+9Ch] [bp-8h]

  v9 = _stack_chk_guard;
  *a6 = 0;
  v45 = v9;
  if ( a5 <= 0x2F )
  {
    v40 = 0;
    v37 = (leveldb::Status *)"file is too short to be an sstable";
    v39 = (int)byte_3DA938;
    v38 = 34;
    leveldb::Status::Status(this, 2, &v37, &v39);
    return this;
  }
  v10 = *(void (__fastcall **)(leveldb::Status **, leveldb::RandomAccessFile *, _DWORD, _DWORD, int, _DWORD *, _BYTE *))(*(_DWORD *)a3 + 8);
  v36[1] = 0;
  v36[0] = byte_3DA938;
  v10(&v32, a3, a5 - 48, (a5 - 48) >> 32, 48, v36, v44);
  v12 = v32;
  if ( v32 )
  {
    v13 = leveldb::Status::CopyState(v32, v11);
    v14 = v32;
    *(_DWORD *)this = v13;
    goto LABEL_5;
  }
  v39 = -1;
  v40 = -1;
  v41 = -1;
  v42 = -1;
  memset(v43, 255, 16);
  leveldb::Footer::DecodeFrom(&v37, &v39, v36);
  v17 = v32;
  if ( v32 == v37 )
  {
    v12 = v32;
  }
  else
  {
    if ( v32 )
      operator delete[](v32);
    v17 = v37;
    if ( v37 )
    {
      v17 = (leveldb::Status *)leveldb::Status::CopyState(v37, v16);
      v12 = v37;
    }
    v32 = v17;
  }
  if ( v12 )
  {
    operator delete[](v12);
    v17 = v32;
  }
  if ( v17 )
  {
    v18 = leveldb::Status::CopyState(v17, v16);
    v14 = v32;
    *(_DWORD *)this = v18;
    goto LABEL_5;
  }
  v34[0] = *((_BYTE *)a2 + 6) != 0;
  v38 = 0;
  v35 = 0;
  v37 = (leveldb::Status *)byte_3DA938;
  v34[1] = 1;
  leveldb::ReadBlock(&v33, a3, a2, v34, v43, &v37);
  v20 = (leveldb::Status *)v33;
  if ( v32 != v33 )
  {
    if ( v32 )
    {
      operator delete[](v32);
      v20 = (leveldb::Status *)v33;
    }
    v21 = v20;
    if ( v20 )
    {
      v21 = (leveldb::Status *)leveldb::Status::CopyState(v20, v19);
      v20 = (leveldb::Status *)v33;
    }
    v32 = v21;
  }
  if ( v20 )
    operator delete[](v20);
  v14 = v32;
  if ( !v32 )
  {
    v23 = (leveldb::Block *)operator new(0x10u);
    leveldb::Block::Block(v23, &v37);
    v14 = v32;
    if ( v32 )
    {
      if ( !v23 )
        goto LABEL_29;
      leveldb::Block::~Block(v23);
      operator delete(v23);
      v14 = v32;
    }
    else
    {
      v24 = operator new(0x458u);
      leveldb::Options::Options((leveldb::Options *)v24);
      *(_DWORD *)(v24 + 1064) = 0;
      *(_QWORD *)(v24 + 1088) = -1;
      *(_QWORD *)(v24 + 1096) = -1;
      memcpy((void *)v24, a2, 0x428u);
      v25 = *((_DWORD *)a2 + 6);
      v26 = v39;
      v27 = v40;
      v28 = v41;
      v29 = v42;
      *(_DWORD *)(v24 + 1068) = a3;
      *(_DWORD *)(v24 + 1088) = v26;
      *(_DWORD *)(v24 + 1092) = v27;
      *(_DWORD *)(v24 + 1096) = v28;
      *(_DWORD *)(v24 + 1100) = v29;
      *(_DWORD *)(v24 + 1104) = v23;
      if ( v25 )
        v30 = ((__int64 (__fastcall *)(int))*(_DWORD *)(*(_DWORD *)v25 + 28))(v25);
      else
        v30 = 0;
      *(_QWORD *)(v24 + 1072) = v30;
      *(_DWORD *)(v24 + 1084) = 0;
      *(_DWORD *)(v24 + 1080) = 0;
      v31 = (leveldb::Table *)operator new(4u);
      *(_DWORD *)v31 = v24;
      *a6 = v31;
      leveldb::Table::ReadMeta((int *)v31, (int)&v39);
      v14 = v32;
    }
  }
  if ( v14 )
  {
LABEL_29:
    v22 = leveldb::Status::CopyState(v14, v19);
    v14 = v32;
    goto LABEL_30;
  }
  v22 = 0;
LABEL_30:
  *(_DWORD *)this = v22;
LABEL_5:
  if ( v14 )
    operator delete[](v14);
  return this;
}


// ===== _ZN7leveldb5TableD1Ev @ 0x35aef0 =====
// Alternative name is '_ZN7leveldb5TableD2Ev'
void __fastcall leveldb::Table::~Table(leveldb::Table *this)
{
  int v1; // r4
  void *v2; // r0
  void *v3; // r6
  void *v4; // r0

  v1 = *(_DWORD *)this;
  if ( *(_DWORD *)this )
  {
    operator delete(*(void **)(v1 + 1080));
    v2 = *(void **)(v1 + 1084);
    if ( v2 )
      operator delete[](v2);
    v3 = *(void **)(v1 + 1104);
    if ( v3 )
    {
      leveldb::Block::~Block(*(leveldb::Block **)(v1 + 1104));
      operator delete(v3);
    }
    v4 = *(void **)(v1 + 1064);
    if ( v4 )
      operator delete[](v4);
    operator delete((void *)v1);
  }
}


// ===== _ZN7leveldb5Table11InternalGetERKNS_11ReadOptionsERKNS_5SliceEPvPFvS7_S6_S6_E @ 0x35af9c =====
leveldb::Status **__fastcall leveldb::Table::InternalGet(
        leveldb::Status **a1,
        const leveldb::Comparator ***a2,
        int a3,
        int a4,
        int a5,
        void (__fastcall *a6)(int, _BYTE *, leveldb::Status **))
{
  const leveldb::Comparator **v7; // r1
  int v8; // r9
  int v12; // r6
  leveldb::Status *v13; // r4
  leveldb::Status *v15; // r2
  const leveldb::Comparator *v16; // r3
  int v17; // r1
  _DWORD *v18; // r5
  const char *v19; // r1
  leveldb::Status *v20; // r0
  leveldb::Status *v21; // r3
  leveldb::Status *v22; // r0
  const char *v23; // r1
  leveldb::Status *v24; // r0
  leveldb::Status *v25; // r0
  unsigned __int8 MayMatch; // r0
  int v27; // [sp+Ch] [bp-30h]
  _BYTE v28[8]; // [sp+10h] [bp-2Ch] BYREF
  _BYTE v29[8]; // [sp+18h] [bp-24h] BYREF
  leveldb::Status *v30[2]; // [sp+20h] [bp-1Ch] BYREF
  leveldb::Status *v31; // [sp+28h] [bp-14h] BYREF
  int v32; // [sp+2Ch] [bp-10h]
  int v33; // [sp+30h] [bp-Ch]
  int v34; // [sp+34h] [bp-8h]

  v7 = *a2;
  v8 = 0;
  *a1 = 0;
  v12 = leveldb::Block::NewIterator(v7[276], *v7);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)v12 + 20))(v12, a4);
  if ( (*(int (__fastcall **)(int))(*(_DWORD *)v12 + 8))(v12) )
  {
    (*(void (__fastcall **)(_BYTE *, int))(*(_DWORD *)v12 + 36))(v28, v12);
    v15 = (leveldb::Status *)v28;
    v16 = (*a2)[270];
    v31 = (leveldb::Status *)-1;
    v32 = -1;
    v33 = -1;
    v34 = -1;
    if ( !v16 )
      goto LABEL_8;
    v27 = (int)v16;
    leveldb::BlockHandle::DecodeFrom((int)v30, (int)&v31, (int)v28);
    v15 = v30[0];
    if ( v30[0]
      || (MayMatch = leveldb::FilterBlockReader::KeyMayMatch(v27, v17, v31, v32, a4),
          v15 = v30[0],
          v8 = MayMatch ^ 1,
          v30[0]) )
    {
      operator delete[](v15);
    }
    if ( !v8 )
    {
LABEL_8:
      (*(void (__fastcall **)(leveldb::Status **, int, leveldb::Status *))(*(_DWORD *)v12 + 36))(v30, v12, v15);
      v18 = leveldb::Table::BlockReader(a2, a3, v30);
      (*(void (__fastcall **)(_DWORD *, int))(*v18 + 20))(v18, a4);
      if ( (*(int (__fastcall **)(_DWORD *))(*v18 + 8))(v18) )
      {
        (*(void (__fastcall **)(_BYTE *, _DWORD *))(*v18 + 32))(v29, v18);
        (*(void (__fastcall **)(leveldb::Status **, _DWORD *))(*v18 + 36))(v30, v18);
        a6(a5, v29, v30);
      }
      (*(void (__fastcall **)(leveldb::Status **, _DWORD *))(*v18 + 40))(v30, v18);
      v20 = *a1;
      v21 = v30[0];
      if ( *a1 != v30[0] )
      {
        if ( v20 )
          operator delete[](v20);
        v22 = v30[0];
        if ( v30[0] )
        {
          v22 = (leveldb::Status *)leveldb::Status::CopyState(v30[0], v19);
          v21 = v30[0];
        }
        else
        {
          v21 = 0;
        }
        *a1 = v22;
      }
      if ( v21 )
        operator delete[](v21);
      (*(void (__fastcall **)(_DWORD *))(*v18 + 4))(v18);
    }
  }
  v13 = *a1;
  if ( !*a1 )
  {
    (*(void (__fastcall **)(leveldb::Status **, int))(*(_DWORD *)v12 + 40))(&v31, v12);
    v24 = *a1;
    if ( *a1 == v31 )
    {
      v13 = *a1;
    }
    else
    {
      if ( v24 )
        operator delete[](v24);
      v25 = v31;
      if ( v31 )
      {
        v25 = (leveldb::Status *)leveldb::Status::CopyState(v31, v23);
        v13 = v31;
      }
      *a1 = v25;
    }
    if ( v13 )
      operator delete[](v13);
  }
  (*(void (__fastcall **)(int))(*(_DWORD *)v12 + 4))(v12);
  return a1;
}


// ===== _ZN7leveldb12TableBuilderC1ERKNS_7OptionsEPNS_12WritableFileE @ 0x35b308 =====
// Alternative name is '_ZN7leveldb12TableBuilderC2ERKNS_7OptionsEPNS_12WritableFileE'
leveldb::TableBuilder *__fastcall leveldb::TableBuilder::TableBuilder(
        leveldb::TableBuilder *this,
        const leveldb::FilterPolicy **a2,
        leveldb::WritableFile *a3)
{
  int v6; // r6
  const leveldb::FilterPolicy *v7; // r1
  leveldb::FilterBlockBuilder *v8; // r11

  v6 = operator new(0x8D8u);
  memcpy((void *)v6, a2, 0x428u);
  memcpy((void *)(v6 + 1064), a2, 0x428u);
  *(_DWORD *)(v6 + 2128) = a3;
  *(_QWORD *)(v6 + 2136) = 0;
  *(_DWORD *)(v6 + 2144) = 0;
  leveldb::BlockBuilder::BlockBuilder((leveldb::BlockBuilder *)(v6 + 2148), (const leveldb::Options *)v6);
  leveldb::BlockBuilder::BlockBuilder((leveldb::BlockBuilder *)(v6 + 2180), (const leveldb::Options *)(v6 + 1064));
  v7 = a2[265];
  *(_BYTE *)(v6 + 2224) = 0;
  *(_QWORD *)(v6 + 2216) = 0;
  *(_DWORD *)(v6 + 2212) = &dword_FAFC44;
  if ( v7 )
  {
    v8 = (leveldb::FilterBlockBuilder *)operator new(0x30u);
    leveldb::FilterBlockBuilder::FilterBlockBuilder(v8, a2[265]);
    *(_DWORD *)(v6 + 2228) = v8;
    *(_BYTE *)(v6 + 2232) = 0;
    *(_DWORD *)(v6 + 2256) = &dword_FAFC44;
    *(_QWORD *)(v6 + 2240) = -1;
    *(_QWORD *)(v6 + 2248) = -1;
    *(_DWORD *)(v6 + 1096) = 1;
    *(_DWORD *)this = v6;
    if ( v8 )
      leveldb::FilterBlockBuilder::StartBlock(v8, 0);
    return this;
  }
  else
  {
    *(_DWORD *)(v6 + 2228) = 0;
    *(_BYTE *)(v6 + 2232) = 0;
    *(_DWORD *)(v6 + 2256) = &dword_FAFC44;
    *(_QWORD *)(v6 + 2240) = -1;
    *(_QWORD *)(v6 + 2248) = -1;
    *(_DWORD *)(v6 + 1096) = 1;
    *(_DWORD *)this = v6;
    return this;
  }
}


// ===== _ZN7leveldb12TableBuilderD1Ev @ 0x35b45c =====
// Alternative name is '_ZN7leveldb12TableBuilderD2Ev'
void __fastcall leveldb::TableBuilder::~TableBuilder(leveldb::TableBuilder *this)
{
  _DWORD *v2; // r4
  _DWORD *v3; // r6
  void *v4; // r0
  void *v5; // r0
  int v6; // r3
  void *v7; // r0
  void *v8; // r0
  int v9; // r3
  void *v10; // r0
  int v11; // r3
  void *v12; // r0
  int v13; // r3
  void *v14; // r0
  int v15; // r3
  void *v16; // r0
  void *v17; // r0
  int v18; // r3
  void *v19; // r0
  int v20; // r3
  void *v21; // r0
  void *v22; // r0
  int v23; // r3
  void *v24; // r0
  void *v25; // r0
  unsigned int *v26; // r3
  int v27; // r2
  unsigned int *v28; // r3
  int v29; // r2
  unsigned int *v30; // r3
  int v31; // r2
  unsigned int *v32; // r3
  int v33; // r2
  unsigned int *v34; // r3
  int v35; // r2
  unsigned int *v36; // r3
  int v37; // r2
  unsigned int *v38; // r3
  int v39; // r2
  unsigned int *v40; // r3
  int v41; // r2

  v2 = *(_DWORD **)this;
  if ( !*(_BYTE *)(*(_DWORD *)this + 2224) )
  {
    _assert2();
    v2 = *(_DWORD **)this;
  }
  v3 = (_DWORD *)v2[557];
  if ( !v3 )
    goto LABEL_13;
  v4 = (void *)v3[9];
  if ( v4 )
    operator delete(v4);
  v5 = (void *)v3[6];
  if ( v5 )
    operator delete(v5);
  v6 = v3[5];
  v7 = (void *)(v6 - 12);
  if ( (int *)(v6 - 12) != &dword_FAFC38 )
  {
    v40 = (unsigned int *)(v6 - 4);
    __dmb(0xFu);
    do
      v41 = __ldrex(v40);
    while ( __strex(v41 - 1, v40) );
    __dmb(0xFu);
    if ( v41 <= 0 )
      operator delete(v7);
  }
  v8 = (void *)v3[2];
  if ( v8 )
    operator delete(v8);
  v9 = v3[1];
  v10 = (void *)(v9 - 12);
  if ( (int *)(v9 - 12) != &dword_FAFC38 )
  {
    v38 = (unsigned int *)(v9 - 4);
    __dmb(0xFu);
    do
      v39 = __ldrex(v38);
    while ( __strex(v39 - 1, v38) );
    __dmb(0xFu);
    if ( v39 <= 0 )
      operator delete(v10);
  }
  operator delete(v3);
  v2 = *(_DWORD **)this;
  if ( *(_DWORD *)this )
  {
LABEL_13:
    v11 = v2[564];
    v12 = (void *)(v11 - 12);
    if ( (int *)(v11 - 12) != &dword_FAFC38 )
    {
      v36 = (unsigned int *)(v11 - 4);
      __dmb(0xFu);
      do
        v37 = __ldrex(v36);
      while ( __strex(v37 - 1, v36) );
      __dmb(0xFu);
      if ( v37 <= 0 )
        operator delete(v12);
    }
    v13 = v2[553];
    v14 = (void *)(v13 - 12);
    if ( (int *)(v13 - 12) != &dword_FAFC38 )
    {
      v34 = (unsigned int *)(v13 - 4);
      __dmb(0xFu);
      do
        v35 = __ldrex(v34);
      while ( __strex(v35 - 1, v34) );
      __dmb(0xFu);
      if ( v35 <= 0 )
        operator delete(v14);
    }
    v15 = v2[552];
    v16 = (void *)(v15 - 12);
    if ( (int *)(v15 - 12) != &dword_FAFC38 )
    {
      v32 = (unsigned int *)(v15 - 4);
      __dmb(0xFu);
      do
        v33 = __ldrex(v32);
      while ( __strex(v33 - 1, v32) );
      __dmb(0xFu);
      if ( v33 <= 0 )
        operator delete(v16);
    }
    v17 = (void *)v2[547];
    if ( v17 )
      operator delete(v17);
    v18 = v2[546];
    v19 = (void *)(v18 - 12);
    if ( (int *)(v18 - 12) != &dword_FAFC38 )
    {
      v30 = (unsigned int *)(v18 - 4);
      __dmb(0xFu);
      do
        v31 = __ldrex(v30);
      while ( __strex(v31 - 1, v30) );
      __dmb(0xFu);
      if ( v31 <= 0 )
        operator delete(v19);
    }
    v20 = v2[544];
    v21 = (void *)(v20 - 12);
    if ( (int *)(v20 - 12) != &dword_FAFC38 )
    {
      v28 = (unsigned int *)(v20 - 4);
      __dmb(0xFu);
      do
        v29 = __ldrex(v28);
      while ( __strex(v29 - 1, v28) );
      __dmb(0xFu);
      if ( v29 <= 0 )
        operator delete(v21);
    }
    v22 = (void *)v2[539];
    if ( v22 )
      operator delete(v22);
    v23 = v2[538];
    v24 = (void *)(v23 - 12);
    if ( (int *)(v23 - 12) != &dword_FAFC38 )
    {
      v26 = (unsigned int *)(v23 - 4);
      __dmb(0xFu);
      do
        v27 = __ldrex(v26);
      while ( __strex(v27 - 1, v26) );
      __dmb(0xFu);
      if ( v27 <= 0 )
        operator delete(v24);
    }
    v25 = (void *)v2[536];
    if ( v25 )
      operator delete[](v25);
    operator delete(v2);
  }
}


// ===== _ZN7leveldb12TableBuilder13ChangeOptionsERKNS_7OptionsE @ 0x35b784 =====
leveldb::TableBuilder *__fastcall leveldb::TableBuilder::ChangeOptions(
        leveldb::TableBuilder *this,
        const leveldb::Options *a2,
        _DWORD *a3)
{
  _DWORD *v4; // r5
  _DWORD v7[2]; // [sp+0h] [bp-10h] BYREF
  _DWORD v8[2]; // [sp+8h] [bp-8h] BYREF

  v4 = *(_DWORD **)a2;
  if ( *a3 == **(_DWORD **)a2 )
  {
    memcpy(v4, a3, 0x428u);
    memcpy(v4 + 266, a3, 0x428u);
    v4[274] = 1;
    *(_DWORD *)this = 0;
    return this;
  }
  else
  {
    v7[0] = "changing comparator while building table";
    v8[0] = byte_3DA938;
    v7[1] = 40;
    v8[1] = 0;
    leveldb::Status::Status(this, 4, v7, v8);
    return this;
  }
}


// ===== _ZN7leveldb12TableBuilder13WriteRawBlockERKNS_5SliceEPNS_10CompressorEPNS_11BlockHandleE @ 0x35b834 =====
leveldb::Status *__fastcall leveldb::TableBuilder::WriteRawBlock(int *a1, unsigned int *a2, int a3, int a4)
{
  int v5; // r6
  unsigned int v6; // r0
  int *v7; // r1
  __int64 v9; // r4
  int v10; // r12
  const char *v11; // r1
  leveldb::Status *v12; // r0
  leveldb::Status *v13; // r3
  leveldb::Status *result; // r0
  unsigned int v15; // r1
  const char *v16; // r2
  leveldb::crc32c *v17; // r0
  unsigned int v18; // r3
  int v19; // r0
  unsigned int v20; // r2
  void (__fastcall *v21)(leveldb::Status **); // r3
  const char *v22; // r1
  leveldb::Status *v23; // r0
  leveldb::Status *v24; // r3
  leveldb::Status *v25; // [sp+4h] [bp-18h] BYREF
  char v26; // [sp+8h] [bp-14h] BYREF
  _BYTE v27[7]; // [sp+9h] [bp-13h] BYREF
  leveldb::Status *v28[2]; // [sp+10h] [bp-Ch] BYREF

  v5 = *a1;
  v6 = a2[1];
  v7 = *(int **)(v5 + 2128);
  v9 = *(_QWORD *)(v5 + 2136);
  *(_DWORD *)(a4 + 8) = v6;
  v10 = *v7;
  *(_QWORD *)a4 = v9;
  *(_DWORD *)(a4 + 12) = 0;
  (*(void (__fastcall **)(leveldb::Status **))(v10 + 8))(v28);
  v12 = *(leveldb::Status **)(v5 + 2144);
  v13 = v28[0];
  if ( v12 == v28[0] )
  {
    result = v28[0];
  }
  else
  {
    if ( v12 )
      operator delete[](v12);
    result = v28[0];
    if ( v28[0] )
    {
      result = (leveldb::Status *)leveldb::Status::CopyState(v28[0], v11);
      v13 = v28[0];
    }
    else
    {
      v13 = 0;
    }
    *(_DWORD *)(v5 + 2144) = result;
  }
  if ( v13 )
  {
    operator delete[](v13);
    result = *(leveldb::Status **)(v5 + 2144);
  }
  if ( !result )
  {
    v15 = *a2;
    v16 = (const char *)a2[1];
    if ( a3 )
      LOBYTE(a3) = *(_BYTE *)(a3 + 24);
    v26 = a3;
    v17 = (leveldb::crc32c *)leveldb::crc32c::Extend(0, v15, v16, (unsigned int)v13);
    v19 = leveldb::crc32c::Extend(v17, (unsigned int)&v26, (const char *)&dword_0 + 1, v18);
    leveldb::EncodeFixed32((leveldb *)v27, (char *)(__ROR4__(v19, 15) - 1568478504), v20);
    v21 = *(void (__fastcall **)(leveldb::Status **))(**(_DWORD **)(v5 + 2128) + 8);
    v28[0] = (leveldb::Status *)&v26;
    v28[1] = (leveldb::Status *)&byte_5;
    v21(&v25);
    v23 = *(leveldb::Status **)(v5 + 2144);
    v24 = v25;
    if ( v23 == v25 )
    {
      result = v25;
    }
    else
    {
      if ( v23 )
        operator delete[](v23);
      result = v25;
      if ( v25 )
      {
        result = (leveldb::Status *)leveldb::Status::CopyState(v25, v22);
        v24 = v25;
      }
      else
      {
        v24 = 0;
      }
      *(_DWORD *)(v5 + 2144) = result;
    }
    if ( v24 )
    {
      operator delete[](v24);
      result = *(leveldb::Status **)(v5 + 2144);
    }
    if ( !result )
    {
      result = (leveldb::Status *)(a2[1] + 5);
      *(_QWORD *)(v5 + 2136) += (unsigned int)result;
    }
  }
  return result;
}


// ===== _ZN7leveldb12TableBuilder10WriteBlockEPNS_12BlockBuilderEPNS_11BlockHandleE @ 0x35b9fc =====
int __fastcall leveldb::TableBuilder::WriteBlock(char *a1, leveldb::BlockBuilder *a2, int a3)
{
  int v5; // r7
  _QWORD *v6; // r6
  void (__fastcall *v7)(_DWORD, _DWORD *, unsigned int, int); // r4
  _DWORD *v8; // r0
  unsigned int v9; // r1
  unsigned int v10; // lr
  bool v11; // cc
  unsigned int v13; // [sp+4h] [bp-20h]
  _DWORD *v15; // [sp+10h] [bp-14h] BYREF
  unsigned int v16; // [sp+14h] [bp-10h]
  void *v17; // [sp+18h] [bp-Ch] BYREF
  unsigned int v18; // [sp+1Ch] [bp-8h]

  leveldb::TableBuilder::status((leveldb::TableBuilder *)&v17, a1);
  if ( v17 )
  {
    operator delete[](v17);
    _assert2();
  }
  v5 = *(_DWORD *)a1;
  leveldb::BlockBuilder::Finish((leveldb::BlockBuilder *)&v15);
  v18 = 0;
  v17 = byte_3DA938;
  v6 = *(_QWORD **)(v5 + 36);
  if ( v6 )
  {
    v7 = *(void (__fastcall **)(_DWORD, _DWORD *, unsigned int, int))(*(_DWORD *)v6 + 8);
    v13 = v16;
    v7(*(_DWORD *)(v5 + 36), v15, v16, v5 + 2256);
    v8 = *(_DWORD **)(v5 + 2256);
    v9 = *(v8 - 3);
    v6[1] += v13;
    v10 = v13 - (v13 >> 3);
    v11 = v10 > v9;
    v6[2] += v9;
    if ( v10 > v9 )
    {
      v7 = (void (__fastcall *)(_DWORD, _DWORD *, unsigned int, int))(v5 + 2256);
    }
    else
    {
      v8 = v15;
      v9 = v16;
      v6 = 0;
    }
    if ( v11 )
    {
      v17 = v8;
      v18 = v9;
    }
    else
    {
      v7 = (void (__fastcall *)(_DWORD, _DWORD *, unsigned int, int))(v5 + 2256);
    }
    if ( !v11 )
    {
      v17 = v8;
      v18 = v9;
    }
  }
  else
  {
    v7 = (void (__fastcall *)(_DWORD, _DWORD *, unsigned int, int))(v5 + 2256);
    v17 = v15;
    v18 = v16;
  }
  leveldb::TableBuilder::WriteRawBlock((int *)a1, (unsigned int *)&v17, (int)v6, a3);
  sub_3AA778(v7, 0, *(_DWORD *)(*(_DWORD *)(v5 + 2256) - 12), 0);
  return leveldb::BlockBuilder::Reset(a2);
}


// ===== _ZN7leveldb12TableBuilder5FlushEv @ 0x35bb64 =====
void __fastcall leveldb::TableBuilder::Flush(leveldb::TableBuilder *this)
{
  int v2; // r4
  leveldb::Status *v3; // r5
  leveldb::FilterBlockBuilder *v4; // r0
  int v5; // r1
  const char *v6; // r1
  leveldb::Status *v7; // r0
  leveldb::Status *v8; // r0
  leveldb::Status *v9; // [sp+4h] [bp-4h] BYREF

  v2 = *(_DWORD *)this;
  if ( *(_BYTE *)(*(_DWORD *)this + 2224) )
    _assert2();
  leveldb::TableBuilder::status((leveldb::TableBuilder *)&v9, (const char *)this);
  if ( v9 )
  {
    operator delete[](v9);
  }
  else if ( *(_DWORD *)(*(_DWORD *)(v2 + 2152) - 12) )
  {
    if ( *(_BYTE *)(v2 + 2232) )
      _assert2();
    leveldb::TableBuilder::WriteBlock((char *)this, (leveldb::BlockBuilder *)(v2 + 2148), v2 + 2240);
    leveldb::TableBuilder::status((leveldb::TableBuilder *)&v9, (const char *)this);
    v3 = v9;
    if ( v9 )
      goto LABEL_10;
    v5 = *(_DWORD *)(v2 + 2128);
    *(_BYTE *)(v2 + 2232) = 1;
    (*(void (__fastcall **)(leveldb::Status **))(*(_DWORD *)v5 + 16))(&v9);
    v7 = *(leveldb::Status **)(v2 + 2144);
    if ( v7 == v9 )
    {
      v3 = *(leveldb::Status **)(v2 + 2144);
    }
    else
    {
      if ( v7 )
        operator delete[](v7);
      v8 = v9;
      if ( v9 )
      {
        v8 = (leveldb::Status *)leveldb::Status::CopyState(v9, v6);
        v3 = v9;
      }
      *(_DWORD *)(v2 + 2144) = v8;
    }
    if ( v3 )
LABEL_10:
      operator delete[](v3);
    v4 = *(leveldb::FilterBlockBuilder **)(v2 + 2228);
    if ( v4 )
      leveldb::FilterBlockBuilder::StartBlock(v4, *(_QWORD *)(v2 + 2136));
  }
}


// ===== _ZN7leveldb12TableBuilder3AddERKNS_5SliceES3_ @ 0x35bce4 =====
void __fastcall leveldb::TableBuilder::Add(char *a1, _DWORD *a2, int a3)
{
  __int64 *v4; // r6
  int v7; // r0
  int v8; // lr
  int (__fastcall *v9)(int, _DWORD *, void **); // r12
  _DWORD *v10; // r4
  _DWORD *v11; // r12
  int v12; // lr
  int *v13; // r3
  int *v14; // r0
  int v15; // r0
  unsigned int *v16; // r3
  int v17; // r2
  int *v18; // [sp+4h] [bp-18h] BYREF
  _DWORD v19[2]; // [sp+8h] [bp-14h] BYREF
  void *v20; // [sp+10h] [bp-Ch] BYREF
  int v21; // [sp+14h] [bp-8h]

  v4 = *(__int64 **)a1;
  if ( *(_BYTE *)(*(_DWORD *)a1 + 2224) )
    _assert2();
  leveldb::TableBuilder::status((leveldb::TableBuilder *)&v20, a1);
  if ( v20 )
  {
    operator delete[](v20);
  }
  else
  {
    if ( v4[277] >= 1 )
    {
      v7 = *(_DWORD *)v4;
      v8 = *(_DWORD *)(*((_DWORD *)v4 + 553) - 12);
      v9 = *(int (__fastcall **)(int, _DWORD *, void **))(**(_DWORD **)v4 + 8);
      v20 = (void *)*((_DWORD *)v4 + 553);
      v21 = v8;
      if ( v9(v7, a2, &v20) <= 0 )
        _assert2();
    }
    if ( *((_BYTE *)v4 + 2232) )
    {
      if ( *(_DWORD *)(*((_DWORD *)v4 + 538) - 12) )
        _assert2();
      v10 = (_DWORD *)v4 + 553;
      (*(void (__fastcall **)(_DWORD, _DWORD *, _DWORD *))(**(_DWORD **)v4 + 16))(*(_DWORD *)v4, (_DWORD *)v4 + 553, a2);
      v18 = &dword_FAFC44;
      leveldb::BlockHandle::EncodeTo(v4 + 280, &v18);
      v11 = (_DWORD *)*((_DWORD *)v4 + 553);
      v12 = *(v11 - 3);
      v19[0] = v18;
      v20 = v11;
      v21 = v12;
      v19[1] = *(v18 - 3);
      leveldb::BlockBuilder::Add((char *)v4 + 2180, &v20, v19);
      v13 = v18;
      *((_BYTE *)v4 + 2232) = 0;
      v14 = v13 - 3;
      if ( v13 - 3 != &dword_FAFC38 )
      {
        v16 = (unsigned int *)(v13 - 1);
        __dmb(0xFu);
        do
          v17 = __ldrex(v16);
        while ( __strex(v17 - 1, v16) );
        __dmb(0xFu);
        if ( v17 <= 0 )
          operator delete(v14);
      }
    }
    else
    {
      v10 = (_DWORD *)v4 + 553;
    }
    v15 = *((_DWORD *)v4 + 557);
    if ( v15 )
      leveldb::FilterBlockBuilder::AddKey(v15, a2);
    ((void (__fastcall *)(_DWORD *, _DWORD, _DWORD))loc_3AADD4)(v10, *a2, a2[1]);
    ++v4[277];
    leveldb::BlockBuilder::Add((char *)v4 + 2148, a2, a3);
    if ( leveldb::BlockBuilder::CurrentSizeEstimate((leveldb::BlockBuilder *)((char *)v4 + 2148)) >= *((_DWORD *)v4 + 7) )
      leveldb::TableBuilder::Flush((leveldb::TableBuilder *)a1);
  }
}


// ===== _ZN7leveldb12TableBuilder6FinishEv @ 0x35bf70 =====
leveldb::TableBuilder *__fastcall leveldb::TableBuilder::Finish(leveldb::TableBuilder *this, leveldb::TableBuilder *a2)
{
  _DWORD *v3; // r6
  leveldb::Status *v5; // r4
  leveldb::Status *v6; // r1
  leveldb::Status *v7; // r0
  int v9; // lr
  void (__fastcall *v10)(leveldb::Status **); // r12
  const char *v11; // r1
  leveldb::Status *v12; // r0
  leveldb::Status *v13; // r0
  int *v14; // r12
  int *v15; // r0
  unsigned int *v16; // r12
  int v17; // r3
  leveldb::BlockBuilder *v18; // r10
  const char *v19; // r11
  size_t v20; // r0
  leveldb::Status *v21; // lr
  int *v22; // r0
  char *v23; // r0
  void *v24; // r0
  void *v25; // r0
  unsigned int *v26; // r3
  int v27; // r2
  _DWORD *v28; // r12
  int v29; // lr
  leveldb::Status *v30; // r3
  char *v31; // r0
  unsigned int *v32; // r3
  int v33; // r2
  unsigned int *v34; // r3
  int v35; // r2
  unsigned int *v36; // r3
  int v37; // r2
  unsigned int *v38; // r3
  int v39; // r2
  leveldb::Status *v40; // [sp+0h] [bp-6Ch] BYREF
  int *v41; // [sp+4h] [bp-68h] BYREF
  leveldb::Status *v42[2]; // [sp+8h] [bp-64h] BYREF
  leveldb::Status *v43; // [sp+10h] [bp-5Ch] BYREF
  int v44; // [sp+14h] [bp-58h]
  _DWORD v45[4]; // [sp+18h] [bp-54h] BYREF
  int v46; // [sp+28h] [bp-44h] BYREF
  int v47; // [sp+2Ch] [bp-40h]
  int v48; // [sp+30h] [bp-3Ch]
  int v49; // [sp+34h] [bp-38h]
  int v50; // [sp+38h] [bp-34h] BYREF
  int v51; // [sp+3Ch] [bp-30h]
  int v52; // [sp+40h] [bp-2Ch]
  int v53; // [sp+44h] [bp-28h]
  void *v54; // [sp+48h] [bp-24h] BYREF
  int v55; // [sp+4Ch] [bp-20h]
  void *v56; // [sp+50h] [bp-1Ch]
  int v57; // [sp+54h] [bp-18h]
  int v58; // [sp+58h] [bp-14h]
  int v59; // [sp+5Ch] [bp-10h]
  int v60; // [sp+60h] [bp-Ch]
  int v61; // [sp+64h] [bp-8h]

  v3 = *(_DWORD **)a2;
  leveldb::TableBuilder::Flush(a2);
  if ( *((_BYTE *)v3 + 2224) )
    _assert2();
  *((_BYTE *)v3 + 2224) = 1;
  memset(v45, 255, sizeof(v45));
  v46 = -1;
  v47 = -1;
  v48 = -1;
  v49 = -1;
  v50 = -1;
  v51 = -1;
  v52 = -1;
  v53 = -1;
  leveldb::TableBuilder::status((leveldb::TableBuilder *)&v54, (const char *)a2);
  if ( v54 )
  {
    operator delete[](v54);
  }
  else if ( v3[557] )
  {
    leveldb::FilterBlockBuilder::Finish((leveldb::FilterBlockBuilder *)&v54);
    leveldb::TableBuilder::WriteRawBlock((int *)a2, (unsigned int *)&v54, 0, (int)v45);
  }
  leveldb::TableBuilder::status((leveldb::TableBuilder *)&v54, (const char *)a2);
  if ( v54 )
  {
    operator delete[](v54);
  }
  else
  {
    leveldb::BlockBuilder::BlockBuilder((leveldb::BlockBuilder *)&v54, (const leveldb::Options *)v3);
    if ( v3[557] )
    {
      sub_3AC20C(&v40, "filter.", &v43);
      v19 = (const char *)(*(int (__fastcall **)(_DWORD))(*(_DWORD *)v3[265] + 8))(v3[265]);
      v20 = strlen(v19);
      sub_3AB500(&v40, v19, v20);
      v41 = &dword_FAFC44;
      leveldb::BlockHandle::EncodeTo(v45, &v41);
      v21 = (leveldb::Status *)*((_DWORD *)v40 - 3);
      v43 = (leveldb::Status *)v41;
      v42[0] = v40;
      v42[1] = v21;
      v44 = *(int *)((char *)v41 + 0xFFFFFFF4);
      leveldb::BlockBuilder::Add(&v54, v42, &v43);
      v22 = v41 - 3;
      if ( v41 - 3 != &dword_FAFC38 )
      {
        v34 = (unsigned int *)(v41 - 1);
        __dmb(0xFu);
        do
          v35 = __ldrex(v34);
        while ( __strex(v35 - 1, v34) );
        __dmb(0xFu);
        if ( v35 <= 0 )
          operator delete(v22);
      }
      v23 = (char *)v40 - 12;
      if ( (int *)((char *)v40 - 12) != &dword_FAFC38 )
      {
        v36 = (unsigned int *)((char *)v40 - 4);
        __dmb(0xFu);
        do
          v37 = __ldrex(v36);
        while ( __strex(v37 - 1, v36) );
        __dmb(0xFu);
        if ( v37 <= 0 )
          operator delete(v23);
      }
    }
    leveldb::TableBuilder::WriteBlock((char *)a2, (leveldb::BlockBuilder *)&v54, (int)&v46);
    v24 = (void *)(v61 - 12);
    if ( (int *)(v61 - 12) != &dword_FAFC38 )
    {
      v38 = (unsigned int *)(v61 - 4);
      __dmb(0xFu);
      do
        v39 = __ldrex(v38);
      while ( __strex(v39 - 1, v38) );
      __dmb(0xFu);
      if ( v39 <= 0 )
        operator delete(v24);
    }
    if ( v56 )
      operator delete(v56);
    v25 = (void *)(v55 - 12);
    if ( (int *)(v55 - 12) != &dword_FAFC38 )
    {
      v26 = (unsigned int *)(v55 - 4);
      __dmb(0xFu);
      do
        v27 = __ldrex(v26);
      while ( __strex(v27 - 1, v26) );
      __dmb(0xFu);
      if ( v27 <= 0 )
        operator delete(v25);
    }
  }
  leveldb::TableBuilder::status((leveldb::TableBuilder *)&v54, (const char *)a2);
  if ( v54 )
  {
    operator delete[](v54);
  }
  else
  {
    if ( *((_BYTE *)v3 + 2232) )
    {
      v18 = (leveldb::BlockBuilder *)(v3 + 545);
      (*(void (__fastcall **)(_DWORD, _DWORD *))(*(_DWORD *)*v3 + 20))(*v3, v3 + 553);
      v42[0] = (leveldb::Status *)&dword_FAFC44;
      leveldb::BlockHandle::EncodeTo(v3 + 560, v42);
      v28 = (_DWORD *)v3[553];
      v29 = *(v28 - 3);
      v43 = v42[0];
      v54 = v28;
      v55 = v29;
      v44 = *((_DWORD *)v42[0] - 3);
      leveldb::BlockBuilder::Add(v3 + 545, &v54, &v43);
      v30 = v42[0];
      *((_BYTE *)v3 + 2232) = 0;
      v31 = (char *)v30 - 12;
      if ( (int *)((char *)v30 - 12) != &dword_FAFC38 )
      {
        v32 = (unsigned int *)((char *)v30 - 4);
        __dmb(0xFu);
        do
          v33 = __ldrex(v32);
        while ( __strex(v33 - 1, v32) );
        __dmb(0xFu);
        if ( v33 <= 0 )
          operator delete(v31);
      }
    }
    else
    {
      v18 = (leveldb::BlockBuilder *)(v3 + 545);
    }
    leveldb::TableBuilder::WriteBlock((char *)a2, v18, (int)&v50);
  }
  leveldb::TableBuilder::status((leveldb::TableBuilder *)&v54, (const char *)a2);
  v5 = (leveldb::Status *)v54;
  if ( v54 )
  {
    operator delete[](v54);
    v6 = (leveldb::Status *)v3[536];
  }
  else
  {
    v54 = (void *)v46;
    v55 = v47;
    v56 = (void *)v48;
    v57 = v49;
    v58 = v50;
    v59 = v51;
    v60 = v52;
    v61 = v53;
    v41 = &dword_FAFC44;
    leveldb::Footer::EncodeTo(&v54, &v41);
    v9 = *(v41 - 3);
    v10 = *(void (__fastcall **)(leveldb::Status **))(*(_DWORD *)v3[532] + 8);
    v43 = (leveldb::Status *)v41;
    v44 = v9;
    v10(v42);
    v12 = (leveldb::Status *)v3[536];
    if ( v12 == v42[0] )
    {
      v6 = (leveldb::Status *)v3[536];
      v5 = v6;
    }
    else
    {
      if ( v12 )
        operator delete[](v12);
      v13 = v42[0];
      if ( v42[0] )
      {
        v13 = (leveldb::Status *)leveldb::Status::CopyState(v42[0], v11);
        v5 = v42[0];
      }
      v6 = v13;
      v3[536] = v13;
    }
    if ( v5 )
    {
      operator delete[](v5);
      v6 = (leveldb::Status *)v3[536];
    }
    v14 = v41;
    if ( !v6 )
      *((_QWORD *)v3 + 267) += (unsigned int)*(v41 - 3);
    v15 = v14 - 3;
    if ( v14 - 3 != &dword_FAFC38 )
    {
      v16 = (unsigned int *)(v14 - 1);
      __dmb(0xFu);
      do
        v17 = __ldrex(v16);
      while ( __strex(v17 - 1, v16) );
      __dmb(0xFu);
      if ( v17 <= 0 )
        operator delete(v15);
      v6 = (leveldb::Status *)v3[536];
    }
  }
  v7 = v6;
  if ( v6 )
    v7 = (leveldb::Status *)leveldb::Status::CopyState(v6, (const char *)v6);
  *(_DWORD *)this = v7;
  return this;
}


// ===== _ZN7leveldb12TableBuilder7AbandonEv @ 0x35c4bc =====
int __fastcall leveldb::TableBuilder::Abandon(int this)
{
  int v1; // r4

  v1 = *(_DWORD *)this;
  if ( *(_BYTE *)(*(_DWORD *)this + 2224) )
    this = _assert2();
  *(_BYTE *)(v1 + 2224) = 1;
  return this;
}


// ===== _ZN7leveldb19NewTwoLevelIteratorEPNS_8IteratorEPFS1_PvRKNS_11ReadOptionsERKNS_5SliceEES2_S5_ @ 0x35d570 =====
int __fastcall leveldb::NewTwoLevelIterator(int a1, int a2, int a3, int *a4)
{
  int v8; // r4
  int v9; // r0
  int v10; // r1
  int v11; // r0
  int v13; // r1
  _DWORD v14[2]; // [sp+0h] [bp-8h] BYREF

  v8 = operator new(0x4Cu);
  leveldb::Iterator::Iterator((_DWORD *)v8);
  v9 = *a4;
  v10 = a4[1];
  *(_DWORD *)(v8 + 20) = a2;
  *(_DWORD *)(v8 + 24) = a3;
  *(_DWORD *)v8 = off_426F50;
  *(_DWORD *)(v8 + 28) = v9;
  *(_DWORD *)(v8 + 32) = v10;
  *(_DWORD *)(v8 + 40) = a1;
  *(_DWORD *)(v8 + 48) = byte_3DA938;
  *(_DWORD *)(v8 + 36) = 0;
  *(_DWORD *)(v8 + 52) = 0;
  if ( a1 )
  {
    v11 = (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 8))(a1);
    *(_BYTE *)(v8 + 44) = v11;
    if ( v11 )
    {
      (*(void (__fastcall **)(_DWORD *))(**(_DWORD **)(v8 + 40) + 32))(v14);
      v13 = v14[1];
      *(_DWORD *)(v8 + 48) = v14[0];
      *(_DWORD *)(v8 + 52) = v13;
    }
  }
  else
  {
    *(_BYTE *)(v8 + 44) = 0;
  }
  *(_DWORD *)(v8 + 68) = 0;
  *(_DWORD *)(v8 + 56) = 0;
  *(_DWORD *)(v8 + 64) = byte_3DA938;
  *(_BYTE *)(v8 + 60) = 0;
  *(_DWORD *)(v8 + 72) = &dword_FAFC44;
  return v8;
}


// ===== _ZN7leveldb5ArenaC1Ev @ 0x35d678 =====
// Alternative name is '_ZN7leveldb5ArenaC2Ev'
_DWORD *__fastcall leveldb::Arena::Arena(_DWORD *this)
{
  *(this + 2) = 0;
  *(this + 3) = 0;
  *(this + 4) = 0;
  *(this + 5) = 0;
  *this = 0;
  *(this + 1) = 0;
  return this;
}


// ===== _ZN7leveldb5ArenaD1Ev @ 0x35d698 =====
// Alternative name is '_ZN7leveldb5ArenaD2Ev'
void __fastcall leveldb::Arena::~Arena(leveldb::Arena *this)
{
  _DWORD *v1; // r2
  int v2; // r12
  unsigned int v4; // r4
  void *v5; // r0
  _DWORD *v6; // r3

  v1 = (_DWORD *)*((_DWORD *)this + 2);
  v2 = *((_DWORD *)this + 3);
  if ( (unsigned int)(v2 - (_DWORD)v1) >> 2 )
  {
    v4 = 0;
    do
    {
      v5 = (void *)v1[v4];
      if ( v5 )
      {
        operator delete[](v5);
        v6 = (_DWORD *)*((_DWORD *)this + 2);
        v2 = *((_DWORD *)this + 3);
      }
      else
      {
        v6 = v1;
      }
      ++v4;
      v1 = v6;
    }
    while ( v4 < (v2 - (int)v6) >> 2 );
  }
  if ( v1 )
    operator delete(v1);
}


// ===== _ZN7leveldb5Arena16AllocateNewBlockEj @ 0x35d7c4 =====
int __fastcall leveldb::Arena::AllocateNewBlock(leveldb::Arena *this, unsigned int a2)
{
  int result; // r0
  int *v5; // r3
  int *v6; // r1
  int v7; // [sp+4h] [bp-8h] BYREF

  result = operator new[](a2);
  v5 = (int *)*((_DWORD *)this + 3);
  v6 = (int *)*((_DWORD *)this + 4);
  *((_DWORD *)this + 5) += a2;
  v7 = result;
  if ( v5 == v6 )
  {
    std::vector<char *>::_M_emplace_back_aux<char * const&>((void **)this + 2, &v7);
    return v7;
  }
  else
  {
    if ( v5 )
    {
      *v5 = result;
      result = v7;
      v5 = (int *)*((_DWORD *)this + 3);
    }
    *((_DWORD *)this + 3) = v5 + 1;
  }
  return result;
}


// ===== _ZN7leveldb5Arena16AllocateFallbackEj @ 0x35d830 =====
int __fastcall leveldb::Arena::AllocateFallback(leveldb::Arena *this, unsigned int a2)
{
  int result; // r0

  if ( a2 > 0x400 )
    return leveldb::Arena::AllocateNewBlock(this, a2);
  result = leveldb::Arena::AllocateNewBlock(this, 0x1000u);
  *((_DWORD *)this + 1) = 4096 - a2;
  *(_DWORD *)this = result + a2;
  return result;
}


// ===== _ZN7leveldb5Arena15AllocateAlignedEj @ 0x35d868 =====
int __fastcall leveldb::Arena::AllocateAligned(leveldb::Arena *this, unsigned int a2)
{
  int v2; // r2
  int v4; // r4
  unsigned int v5; // r0
  int v6; // r12
  int Fallback; // r4

  v2 = *(_DWORD *)this;
  v4 = *(_DWORD *)this & 7;
  if ( v4 )
    v4 = 8 - v4;
  v5 = *((_DWORD *)this + 1);
  v6 = v4 + a2;
  if ( v4 + a2 > v5 )
  {
    Fallback = leveldb::Arena::AllocateFallback(this, a2);
  }
  else
  {
    Fallback = v2 + v4;
    *((_DWORD *)this + 1) = v5 - v6;
    *(_DWORD *)this = v2 + v6;
  }
  if ( (Fallback & 7) != 0 )
    _assert2();
  return Fallback;
}


// ===== _ZN7leveldb20NewBloomFilterPolicyEi @ 0x35db98 =====
_DWORD *__fastcall leveldb::NewBloomFilterPolicy(leveldb *this, int a2)
{
  _DWORD *result; // r0
  unsigned int v4; // r2

  result = (_DWORD *)operator new(0xCu);
  *result = off_426F88;
  v4 = (unsigned int)((double)(int)this * 0.69);
  result[1] = this;
  if ( v4 )
  {
    if ( v4 > 0x1E )
      v4 = 30;
    result[2] = v4;
  }
  else
  {
    result[2] = 1;
  }
  return result;
}


// ===== _ZN7leveldb5CacheD2Ev @ 0x35dc10 =====
// Alternative name is '_ZN7leveldb5CacheD1Ev'
void __fastcall leveldb::Cache::~Cache(leveldb::Cache *this)
{
  *(_DWORD *)this = off_47F2A0;
}


// ===== _ZN7leveldb5CacheD0Ev @ 0x35dc3c =====
void __fastcall leveldb::Cache::~Cache(leveldb::Cache *this)
{
  leveldb::Cache::~Cache(this);
  operator delete(this);
}


// ===== _ZN7leveldb11NewLRUCacheEj @ 0x35e8c8 =====
pthread_mutex_t *__fastcall leveldb::NewLRUCache(leveldb *this, unsigned int a2)
{
  _DWORD *v2; // r0
  _DWORD *v3; // r5
  pthread_mutex_t *v4; // r9
  _DWORD *v5; // r11
  pthread_mutex_t *v6; // r8
  pthread_mutex_t *v7; // r6
  void *v8; // r4
  int v9; // lr
  int v10; // r0
  int i; // r12
  int v12; // r3
  int v13; // r2
  int v14; // r1
  void *v15; // r0
  int *p_owner; // r3
  unsigned int v18; // r1

  v2 = (_DWORD *)operator new(0x418u);
  v3 = v2 + 15;
  v4 = (pthread_mutex_t *)(v2 + 259);
  v5 = v2 + 17;
  v6 = (pthread_mutex_t *)v2;
  *v2 = off_426FA8;
  v7 = (pthread_mutex_t *)(v2 + 3);
  do
  {
    leveldb::port::Mutex::Mutex(v7);
    v7->__count = 0;
    *(v5 - 2) = 0;
    *(v5 - 1) = 0;
    v3[2] = 0;
    v8 = (void *)operator new[](0x10u);
    memset(v8, 0, 0x10u);
    v9 = *(v5 - 2);
    if ( v9 )
    {
      v10 = 0;
      for ( i = 0; i != v9; ++i )
      {
        v12 = *(_DWORD *)(v3[2] + 4 * i);
        if ( v12 )
        {
          do
          {
            ++v10;
            v13 = *(_DWORD *)(v12 + 8);
            v14 = *(_DWORD *)(v12 + 32) & 3;
            *(_DWORD *)(v12 + 8) = *((_DWORD *)v8 + v14);
            *((_DWORD *)v8 + v14) = v12;
            v12 = v13;
          }
          while ( v13 );
        }
      }
    }
    else
    {
      v10 = 0;
    }
    if ( *(v5 - 1) != v10 )
      _assert2();
    v15 = (void *)v3[2];
    if ( v15 )
      operator delete[](v15);
    v3[2] = v8;
    p_owner = &v7->__owner;
    v7 = (pthread_mutex_t *)((char *)v7 + 64);
    *(v5 - 2) = 4;
    v3 += 16;
    v7[-2].__count = (unsigned int)p_owner;
    v5 += 16;
    v7[-2].__owner = (int)p_owner;
  }
  while ( v7 != v4 );
  leveldb::port::Mutex::Mutex(v6 + 43);
  *((_QWORD *)&v6[43].__align + 1) = 0;
  v18 = ((unsigned int)this + 15) >> 4;
  v6->__owner = v18;
  v6[3].__lock = v18;
  v6[5].__nusers = v18;
  v6[8].__owner = v18;
  v6[11].__lock = v18;
  v6[13].__nusers = v18;
  v6[16].__owner = v18;
  v6[19].__lock = v18;
  v6[21].__nusers = v18;
  v6[24].__owner = v18;
  v6[27].__lock = v18;
  v6[29].__nusers = v18;
  v6[32].__owner = v18;
  v6[35].__lock = v18;
  v6[37].__nusers = v18;
  v6[40].__owner = v18;
  return v6;
}


// ===== _ZN7leveldb13EncodeFixed32EPcj @ 0x35eaa4 =====
int __fastcall leveldb::EncodeFixed32(leveldb *this, char *a2, unsigned int a3, int a4, int a5)
{
  *(_DWORD *)this = a5;
  return a5;
}


// ===== _ZN7leveldb13EncodeFixed64EPcy @ 0x35eac4 =====
int __fastcall leveldb::EncodeFixed64(leveldb *this, unsigned __int64 a2)
{
  int savedregs; // [sp+0h] [bp+0h]
  int savedregs_4; // [sp+4h] [bp+4h]

  *(_DWORD *)this = savedregs;
  *((_DWORD *)this + 1) = savedregs_4;
  return savedregs;
}


// ===== _ZN7leveldb10PutFixed32EPSsj @ 0x35eaec =====
int __fastcall leveldb::PutFixed32(int a1, char *a2, unsigned int a3, int a4)
{
  int v6; // [sp+0h] [bp-Ch]
  char v7[8]; // [sp+4h] [bp-8h] BYREF

  leveldb::EncodeFixed32((leveldb *)v7, a2, a3, a4, v6);
  return sub_3AB500(a1, v7, 4);
}


// ===== _ZN7leveldb10PutFixed64EPSsy @ 0x35eb1c =====
int __fastcall leveldb::PutFixed64(int a1, unsigned __int64 a2)
{
  char v5[8]; // [sp+4h] [bp-Ch] BYREF

  leveldb::EncodeFixed64((leveldb *)v5, a2);
  return sub_3AB500(a1, v5, 8);
}


// ===== _ZN7leveldb14EncodeVarint32EPcj @ 0x35eb80 =====
char *__fastcall leveldb::EncodeVarint32(leveldb *this, unsigned int a2, unsigned int a3)
{
  if ( a2 > 0x7F )
  {
    if ( a2 < 0x4000 )
    {
      *(_BYTE *)this = ~(~(a2 << 25) >> 25);
      *((_BYTE *)this + 1) = a2 >> 7;
      return (char *)this + 2;
    }
    else if ( a2 < 0x200000 )
    {
      *(_BYTE *)this = ~(~(a2 << 25) >> 25);
      *((_BYTE *)this + 2) = a2 >> 14;
      *((_BYTE *)this + 1) = ~(~(a2 >> 7 << 25) >> 25);
      return (char *)this + 3;
    }
    else if ( a2 <= 0xFFFFFFF )
    {
      *((_BYTE *)this + 2) = ~(~(a2 >> 14 << 25) >> 25);
      *((_BYTE *)this + 1) = ~(~(a2 >> 7 << 25) >> 25);
      *(_BYTE *)this = ~(~(a2 << 25) >> 25);
      *((_BYTE *)this + 3) = a2 >> 21;
      return (char *)this + 4;
    }
    else
    {
      *((_BYTE *)this + 1) = ~(~(a2 >> 7 << 25) >> 25);
      *((_BYTE *)this + 2) = ~(~(a2 >> 14 << 25) >> 25);
      *((_BYTE *)this + 3) = ~(~(a2 >> 21 << 25) >> 25);
      *(_BYTE *)this = ~(~(a2 << 25) >> 25);
      *((_BYTE *)this + 4) = a2 >> 28;
      return (char *)this + 5;
    }
  }
  else
  {
    *(_BYTE *)this = a2;
    return (char *)this + 1;
  }
}


// ===== _ZN7leveldb11PutVarint32EPSsj @ 0x35ec8c =====
int __fastcall leveldb::PutVarint32(int a1, unsigned int a2, unsigned int a3)
{
  char *v4; // r0
  char v6[12]; // [sp+0h] [bp-Ch] BYREF

  v4 = leveldb::EncodeVarint32((leveldb *)v6, a2, a3);
  return sub_3AB500(a1, v6, v4 - v6);
}


// ===== _ZN7leveldb14EncodeVarint64EPcy @ 0x35ecbc =====
char *__fastcall leveldb::EncodeVarint64(leveldb *this, __int64 a2)
{
  unsigned int v3; // r12
  unsigned int v4; // r1

  if ( (unsigned __int64)a2 > 0x7F )
  {
    do
    {
      v3 = a2 >> 7;
      HIDWORD(a2) >>= 7;
      v4 = ~((unsigned int)~((_DWORD)a2 << 25) >> 25);
      LODWORD(a2) = v3;
      *(_BYTE *)this = v4;
      this = (leveldb *)((char *)this + 1);
    }
    while ( __PAIR64__(HIDWORD(a2), v3) > 0x7F );
  }
  *(_BYTE *)this = a2;
  return (char *)this + 1;
}


// ===== _ZN7leveldb11PutVarint64EPSsy @ 0x35ed04 =====
int __fastcall leveldb::PutVarint64(int a1, __int64 a2)
{
  char *v4; // r0
  char v6[12]; // [sp+0h] [bp-10h] BYREF

  v4 = leveldb::EncodeVarint64((leveldb *)v6, a2);
  return sub_3AB500(a1, v6, v4 - v6);
}


// ===== _ZN7leveldb22PutLengthPrefixedSliceEPSsRKNS_5SliceE @ 0x35ed68 =====
int __fastcall leveldb::PutLengthPrefixedSlice(int a1, int a2, unsigned int a3, int a4)
{
  leveldb::PutVarint32(a1, *(_DWORD *)(a2 + 4), a3);
  return sub_3AB500(a1, *(const char **)a2, *(_DWORD *)(a2 + 4), a4);
}


// ===== _ZN7leveldb12VarintLengthEy @ 0x35ed8c =====
int __fastcall leveldb::VarintLength(unsigned __int64 this, unsigned __int64 a2)
{
  __int64 v2; // r2
  bool v3; // cc
  int result; // r0
  unsigned int v5; // r1

  v2 = this;
  v3 = this > 0x7F;
  result = 1;
  if ( v3 )
  {
    do
    {
      v5 = v2 >> 7;
      ++result;
      HIDWORD(v2) >>= 7;
      LODWORD(v2) = v5;
    }
    while ( __PAIR64__(HIDWORD(v2), v5) > 0x7F );
  }
  return result;
}


// ===== _ZN7leveldb22GetVarint32PtrFallbackEPKcS1_Pj @ 0x35edd0 =====
char *__fastcall leveldb::GetVarint32PtrFallback(leveldb *this, leveldb *a2, char *a3, unsigned int *a4)
{
  char *result; // r0
  int v5; // r12
  int v6; // t1
  unsigned int v7; // r3
  unsigned int v8; // r5
  unsigned int v9; // r4
  int v10; // t1
  unsigned __int8 *v11; // r0
  _BOOL4 v12; // r4

  if ( this >= a2 )
    return 0;
  v6 = *(unsigned __int8 *)this;
  result = (char *)this + 1;
  v5 = v6;
  v7 = v6 & 0x80;
  if ( (v6 & 0x80) != 0 )
  {
    v7 = 0;
    v9 = (unsigned int)result;
    v8 = 0;
    while ( 1 )
    {
      v11 = (unsigned __int8 *)v9;
      v8 |= (v5 & 0x7F) << v7;
      v7 += 7;
      v12 = (unsigned int)a2 > v9;
      if ( v7 > 0x1C )
        v12 = 0;
      if ( !v12 )
        return 0;
      v10 = *v11;
      result = (char *)(v11 + 1);
      v5 = v10;
      v9 = (unsigned int)result;
      if ( (v10 & 0x80) == 0 )
        goto LABEL_10;
    }
  }
  v8 = v7;
LABEL_10:
  *(_DWORD *)a3 = v8 | (v5 << v7);
  return result;
}


// ===== _ZN7leveldb11GetVarint32EPNS_5SliceEPj @ 0x35ee58 =====
char *__fastcall leveldb::GetVarint32(int a1, char *a2, int a3, unsigned int *a4)
{
  leveldb *v5; // r0
  leveldb *v7; // r5
  char *result; // r0

  v5 = *(leveldb **)a1;
  v7 = (leveldb *)((char *)v5 + *(_DWORD *)(a1 + 4));
  if ( v5 >= v7 || (a4 = (unsigned int *)*(unsigned __int8 *)v5, ((unsigned __int8)a4 & 0x80) != 0) )
  {
    result = leveldb::GetVarint32PtrFallback(v5, v7, a2, a4);
  }
  else
  {
    result = (char *)v5 + 1;
    *(_DWORD *)a2 = a4;
  }
  if ( result )
  {
    *(_DWORD *)a1 = result;
    *(_DWORD *)(a1 + 4) = v7 - (leveldb *)result;
    return (_BYTE *)(&dword_0 + 1);
  }
  return result;
}


// ===== _ZN7leveldb14GetVarint64PtrEPKcS1_Py @ 0x35eea4 =====
char *__fastcall leveldb::GetVarint64Ptr(leveldb *this, leveldb *a2, char *a3, unsigned __int64 *a4)
{
  char *result; // r0
  __int64 v5; // r6
  char v6; // t1
  unsigned int v7; // r3
  __int64 v8; // r8
  unsigned int v9; // r12
  char v10; // t1
  char v11; // r10
  char v12; // r7
  unsigned int v13; // r6
  char *v14; // r0
  _BOOL4 v15; // r12
  int v16; // r4

  if ( this >= a2 )
    return 0;
  v6 = *(_BYTE *)this;
  result = (char *)this + 1;
  LOBYTE(v5) = v6;
  LOBYTE(v7) = v6 & 0x80;
  if ( v6 < 0 )
  {
    v9 = (unsigned int)result;
    v7 = 0;
    v8 = 0;
    while ( 1 )
    {
      v11 = v7 - 32;
      v12 = 32 - v7;
      v13 = v5 & 0x7F;
      v14 = (char *)v9;
      v15 = (unsigned int)a2 > v9;
      v16 = v13 << v7;
      v7 += 7;
      LODWORD(v8) = v8 | v16;
      if ( v7 > 0x3F )
        v15 = 0;
      HIDWORD(v8) |= (v13 << v11) | (v13 >> v12);
      if ( !v15 )
        return 0;
      v10 = *v14;
      result = v14 + 1;
      LOBYTE(v5) = v10;
      v9 = (unsigned int)result;
      if ( (v10 & 0x80) == 0 )
      {
        v5 = (unsigned __int8)v5;
        goto LABEL_11;
      }
    }
  }
  v5 = (unsigned __int8)v5;
  v8 = 0;
LABEL_11:
  *(_QWORD *)a3 = (v5 << v7) | v8;
  return result;
}


// ===== _ZN7leveldb11GetVarint64EPNS_5SliceEPy @ 0x35ef7c =====
char *__fastcall leveldb::GetVarint64(int a1, char *a2, int a3, unsigned __int64 *a4)
{
  leveldb *v5; // r0
  leveldb *v7; // r5
  char *result; // r0

  v5 = *(leveldb **)a1;
  v7 = (leveldb *)((char *)v5 + *(_DWORD *)(a1 + 4));
  result = leveldb::GetVarint64Ptr(v5, v7, a2, a4);
  if ( result )
  {
    *(_DWORD *)a1 = result;
    *(_DWORD *)(a1 + 4) = v7 - (leveldb *)result;
    return (_BYTE *)(&dword_0 + 1);
  }
  return result;
}


// ===== _ZN7leveldb22GetLengthPrefixedSliceEPKcS1_PNS_5SliceE @ 0x35efac =====
char *__fastcall leveldb::GetLengthPrefixedSlice(leveldb *a1, leveldb *a2, char **a3, unsigned int *a4)
{
  char *Varint32PtrFallback; // r3
  char *v7; // r1
  char *result; // r0
  char v9[8]; // [sp+4h] [bp-8h] BYREF

  if ( a1 >= a2 || (a4 = (unsigned int *)*(unsigned __int8 *)a1, ((unsigned __int8)a4 & 0x80) != 0) )
  {
    Varint32PtrFallback = leveldb::GetVarint32PtrFallback(a1, a2, v9, a4);
  }
  else
  {
    *(_DWORD *)v9 = *(unsigned __int8 *)a1;
    Varint32PtrFallback = (char *)a1 + 1;
  }
  if ( !Varint32PtrFallback )
    return 0;
  v7 = *(char **)v9;
  result = &Varint32PtrFallback[*(_DWORD *)v9];
  if ( a2 < (leveldb *)&Varint32PtrFallback[*(_DWORD *)v9] )
    return 0;
  *a3 = Varint32PtrFallback;
  a3[1] = v7;
  return result;
}


// ===== _ZN7leveldb22GetLengthPrefixedSliceEPNS_5SliceES1_ @ 0x35f020 =====
char *__fastcall leveldb::GetLengthPrefixedSlice(_DWORD *a1, _DWORD *a2, int a3, unsigned int *a4)
{
  char *Varint32; // r5
  unsigned int v7; // r6
  unsigned int v9; // r2
  int v10; // r3
  char v11[8]; // [sp+4h] [bp-8h] BYREF

  Varint32 = leveldb::GetVarint32((int)a1, v11, a3, a4);
  if ( !Varint32 )
    return Varint32;
  v7 = *(_DWORD *)v11;
  if ( a1[1] < *(_DWORD *)v11 )
    return 0;
  *a2 = *a1;
  a2[1] = v7;
  v9 = a1[1];
  if ( v7 > v9 )
  {
    _assert2();
    v9 = a1[1];
  }
  v10 = *a1;
  a1[1] = v9 - v7;
  *a1 = v10 + v7;
  return Varint32;
}


// ===== _ZN7leveldb10ComparatorD2Ev @ 0x35f0c8 =====
// Alternative name is '_ZN7leveldb10ComparatorD1Ev'
void __fastcall leveldb::Comparator::~Comparator(leveldb::Comparator *this)
{
  *(_DWORD *)this = off_47F2C8;
}


// ===== _ZN7leveldb10ComparatorD0Ev @ 0x35f124 =====
void __fastcall leveldb::Comparator::~Comparator(leveldb::Comparator *this)
{
  leveldb::Comparator::~Comparator(this);
  operator delete(this);
}


// ===== _ZN7leveldb18BytewiseComparatorEv @ 0x35f474 =====
int __fastcall leveldb::BytewiseComparator(leveldb *this, int a2, void (*a3)())
{
  leveldb::port::InitOnce(&dword_FA965C, (void (*)(void))sub_35F170, a3);
  return dword_FA9658;
}


// ===== _ZN7leveldb6crc32c6ExtendEjPKcj @ 0x35f4a0 =====
int __fastcall leveldb::crc32c::Extend(unsigned int this, unsigned int a2, const char *a3, unsigned int a4)
{
  const char *v4; // r2
  unsigned int v5; // r4
  unsigned int v6; // r12
  int v7; // t1
  int i; // r5
  _DWORD *v9; // r5
  unsigned int v10; // r12
  unsigned int v11; // r12
  unsigned int v12; // r12
  unsigned int v13; // r0
  int v14; // t1
  int v15; // t1

  v4 = &a3[a2];
  v5 = (a2 + 3) & 0xFFFFFFFC;
  v6 = ~this;
  if ( (unsigned int)v4 >= v5 && a2 != v5 )
  {
    do
    {
      v7 = *(unsigned __int8 *)a2++;
      v6 = dword_422770[(unsigned __int8)v6 ^ v7] ^ (v6 >> 8);
    }
    while ( a2 != v5 );
  }
  for ( i = (int)&v4[-a2];
        (int)&v4[-a2] > 15;
        v6 = dword_422770[HIBYTE(v13)]
           ^ dword_422770[(unsigned __int8)v13 + 256]
           ^ dword_422770[BYTE1(v13) + 512]
           ^ dword_422770[BYTE2(v13) + 768] )
  {
    v9 = (_DWORD *)a2;
    a2 += 16;
    v10 = v6 ^ *v9;
    v11 = dword_422770[(unsigned __int8)v10 + 256]
        ^ dword_422770[HIBYTE(v10)]
        ^ v9[1]
        ^ dword_422770[BYTE1(v10) + 512]
        ^ dword_422770[BYTE2(v10) + 768];
    v12 = dword_422770[(unsigned __int8)v11 + 256]
        ^ dword_422770[HIBYTE(v11)]
        ^ *(_DWORD *)(a2 - 8)
        ^ dword_422770[BYTE1(v11) + 512]
        ^ dword_422770[BYTE2(v11) + 768];
    i = (int)&v4[-a2];
    v13 = dword_422770[(unsigned __int8)v12 + 256]
        ^ dword_422770[HIBYTE(v12)]
        ^ *(_DWORD *)(a2 - 4)
        ^ dword_422770[BYTE1(v12) + 512]
        ^ dword_422770[BYTE2(v12) + 768];
  }
  if ( i > 3 )
  {
    do
    {
      v14 = *(_DWORD *)a2;
      a2 += 4;
      v6 = dword_422770[(v6 ^ v14) >> 24]
         ^ dword_422770[(unsigned __int8)(v6 ^ v14) + 256]
         ^ dword_422770[(unsigned __int8)((unsigned __int16)(v6 ^ v14) >> 8) + 512]
         ^ dword_422770[(unsigned __int8)((v6 ^ v14) >> 16) + 768];
    }
    while ( (int)&v4[-a2] > 3 );
  }
  for ( ; (const char *)a2 != v4; v6 = dword_422770[(unsigned __int8)v6 ^ v15] ^ (v6 >> 8) )
    v15 = *(unsigned __int8 *)a2++;
  return ~v6;
}


// ===== _ZN7leveldb10EnvWrapper17NewSequentialFileERKSsPPNS_14SequentialFileE @ 0x35f6ec =====
int __fastcall leveldb::EnvWrapper::NewSequentialFile(int a1, int a2)
{
  (*(void (**)(void))(**(_DWORD **)(a2 + 4) + 8))();
  return a1;
}


// ===== _ZN7leveldb10EnvWrapper19NewRandomAccessFileERKSsPPNS_16RandomAccessFileE @ 0x35f70c =====
int __fastcall leveldb::EnvWrapper::NewRandomAccessFile(int a1, int a2)
{
  (*(void (**)(void))(**(_DWORD **)(a2 + 4) + 12))();
  return a1;
}


// ===== _ZN7leveldb10EnvWrapper15NewWritableFileERKSsPPNS_12WritableFileE @ 0x35f72c =====
int __fastcall leveldb::EnvWrapper::NewWritableFile(int a1, int a2)
{
  (*(void (**)(void))(**(_DWORD **)(a2 + 4) + 16))();
  return a1;
}


// ===== _ZN7leveldb10EnvWrapper10FileExistsERKSs @ 0x35f74c =====
int __fastcall leveldb::EnvWrapper::FileExists(int a1)
{
  return (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 4) + 20))(*(_DWORD *)(a1 + 4));
}


// ===== _ZN7leveldb10EnvWrapper11GetChildrenERKSsPSt6vectorISsSaISsEE @ 0x35f764 =====
int __fastcall leveldb::EnvWrapper::GetChildren(int a1, int a2)
{
  (*(void (**)(void))(**(_DWORD **)(a2 + 4) + 24))();
  return a1;
}


// ===== _ZN7leveldb10EnvWrapper10DeleteFileERKSs @ 0x35f784 =====
int __fastcall leveldb::EnvWrapper::DeleteFile(int a1, int a2)
{
  (*(void (**)(void))(**(_DWORD **)(a2 + 4) + 28))();
  return a1;
}


// ===== _ZN7leveldb10EnvWrapper9CreateDirERKSs @ 0x35f7a4 =====
int __fastcall leveldb::EnvWrapper::CreateDir(int a1, int a2)
{
  (*(void (**)(void))(**(_DWORD **)(a2 + 4) + 32))();
  return a1;
}


// ===== _ZN7leveldb10EnvWrapper9DeleteDirERKSs @ 0x35f7c4 =====
int __fastcall leveldb::EnvWrapper::DeleteDir(int a1, int a2)
{
  (*(void (**)(void))(**(_DWORD **)(a2 + 4) + 36))();
  return a1;
}


// ===== _ZN7leveldb10EnvWrapper11GetFileSizeERKSsPy @ 0x35f7e4 =====
int __fastcall leveldb::EnvWrapper::GetFileSize(int a1, int a2)
{
  (*(void (**)(void))(**(_DWORD **)(a2 + 4) + 40))();
  return a1;
}


// ===== _ZN7leveldb10EnvWrapper10RenameFileERKSsS2_ @ 0x35f804 =====
int __fastcall leveldb::EnvWrapper::RenameFile(int a1, int a2)
{
  (*(void (**)(void))(**(_DWORD **)(a2 + 4) + 44))();
  return a1;
}


// ===== _ZN7leveldb10EnvWrapper8LockFileERKSsPPNS_8FileLockE @ 0x35f824 =====
int __fastcall leveldb::EnvWrapper::LockFile(int a1, int a2)
{
  (*(void (**)(void))(**(_DWORD **)(a2 + 4) + 48))();
  return a1;
}


// ===== _ZN7leveldb10EnvWrapper10UnlockFileEPNS_8FileLockE @ 0x35f844 =====
int __fastcall leveldb::EnvWrapper::UnlockFile(int a1, int a2)
{
  (*(void (**)(void))(**(_DWORD **)(a2 + 4) + 52))();
  return a1;
}


// ===== _ZN7leveldb10EnvWrapper8ScheduleEPFvPvES1_ @ 0x35f864 =====
int __fastcall leveldb::EnvWrapper::Schedule(leveldb::EnvWrapper *this, void (*a2)(void *), void *a3)
{
  return (*(int (__fastcall **)(_DWORD, void (*)(void *), void *))(**((_DWORD **)this + 1) + 56))(
           *((_DWORD *)this + 1),
           a2,
           a3);
}


// ===== _ZN7leveldb10EnvWrapper11StartThreadEPFvPvES1_ @ 0x35f87c =====
int __fastcall leveldb::EnvWrapper::StartThread(leveldb::EnvWrapper *this, void (*a2)(void *), void *a3)
{
  return (*(int (__fastcall **)(_DWORD, void (*)(void *), void *))(**((_DWORD **)this + 1) + 60))(
           *((_DWORD *)this + 1),
           a2,
           a3);
}


// ===== _ZN7leveldb10EnvWrapper16GetTestDirectoryEPSs @ 0x35f894 =====
int __fastcall leveldb::EnvWrapper::GetTestDirectory(int a1, int a2)
{
  (*(void (**)(void))(**(_DWORD **)(a2 + 4) + 64))();
  return a1;
}


// ===== _ZN7leveldb10EnvWrapper9NewLoggerERKSsPPNS_6LoggerE @ 0x35f8b4 =====
int __fastcall leveldb::EnvWrapper::NewLogger(int a1, int a2)
{
  (*(void (**)(void))(**(_DWORD **)(a2 + 4) + 68))();
  return a1;
}


// ===== _ZN7leveldb10EnvWrapper9NowMicrosEv @ 0x35f8d4 =====
int __fastcall leveldb::EnvWrapper::NowMicros(leveldb::EnvWrapper *this)
{
  return (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 1) + 72))(*((_DWORD *)this + 1));
}


// ===== _ZN7leveldb10EnvWrapper20SleepForMicrosecondsEi @ 0x35f8ec =====
int __fastcall leveldb::EnvWrapper::SleepForMicroseconds(leveldb::EnvWrapper *this, int a2)
{
  return (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 1) + 76))(*((_DWORD *)this + 1), a2);
}


// ===== _ZN7leveldb3EnvD2Ev @ 0x35f904 =====
// Alternative name is '_ZN7leveldb3EnvD1Ev'
void __fastcall leveldb::Env::~Env(leveldb::Env *this)
{
  *(_DWORD *)this = off_47F2E8;
}


// ===== _ZN7leveldb14SequentialFileD2Ev @ 0x35f928 =====
// Alternative name is '_ZN7leveldb14SequentialFileD1Ev'
void __fastcall leveldb::SequentialFile::~SequentialFile(leveldb::SequentialFile *this)
{
  *(_DWORD *)this = off_47F340;
}


// ===== _ZN7leveldb16RandomAccessFileD2Ev @ 0x35f94c =====
// Alternative name is '_ZN7leveldb16RandomAccessFileD1Ev'
void __fastcall leveldb::RandomAccessFile::~RandomAccessFile(leveldb::RandomAccessFile *this)
{
  *(_DWORD *)this = off_47F358;
}


// ===== _ZN7leveldb12WritableFileD2Ev @ 0x35f970 =====
// Alternative name is '_ZN7leveldb12WritableFileD1Ev'
void __fastcall leveldb::WritableFile::~WritableFile(leveldb::WritableFile *this)
{
  *(_DWORD *)this = off_47F370;
}


// ===== _ZN7leveldb6LoggerD2Ev @ 0x35f994 =====
// Alternative name is '_ZN7leveldb6LoggerD1Ev'
void __fastcall leveldb::Logger::~Logger(leveldb::Logger *this)
{
  *(_DWORD *)this = off_47F390;
}


// ===== _ZN7leveldb8FileLockD2Ev @ 0x35f9b8 =====
// Alternative name is '_ZN7leveldb8FileLockD1Ev'
void __fastcall leveldb::FileLock::~FileLock(leveldb::FileLock *this)
{
  *(_DWORD *)this = off_47F3A8;
}


// ===== _ZN7leveldb10EnvWrapperD2Ev @ 0x35f9dc =====
// Alternative name is '_ZN7leveldb10EnvWrapperD1Ev'
void __fastcall leveldb::EnvWrapper::~EnvWrapper(leveldb::EnvWrapper *this)
{
  *(_DWORD *)this = off_47F3B8;
  leveldb::Env::~Env(this);
}


// ===== _ZN7leveldb3EnvD0Ev @ 0x35fa10 =====
void __fastcall leveldb::Env::~Env(leveldb::Env *this)
{
  leveldb::Env::~Env(this);
  operator delete(this);
}


// ===== _ZN7leveldb14SequentialFileD0Ev @ 0x35fa2c =====
void __fastcall leveldb::SequentialFile::~SequentialFile(leveldb::SequentialFile *this)
{
  leveldb::SequentialFile::~SequentialFile(this);
  operator delete(this);
}


// ===== _ZN7leveldb16RandomAccessFileD0Ev @ 0x35fa48 =====
void __fastcall leveldb::RandomAccessFile::~RandomAccessFile(leveldb::RandomAccessFile *this)
{
  leveldb::RandomAccessFile::~RandomAccessFile(this);
  operator delete(this);
}


// ===== _ZN7leveldb12WritableFileD0Ev @ 0x35fa64 =====
void __fastcall leveldb::WritableFile::~WritableFile(leveldb::WritableFile *this)
{
  leveldb::WritableFile::~WritableFile(this);
  operator delete(this);
}


// ===== _ZN7leveldb6LoggerD0Ev @ 0x35fa80 =====
void __fastcall leveldb::Logger::~Logger(leveldb::Logger *this)
{
  leveldb::Logger::~Logger(this);
  operator delete(this);
}


// ===== _ZN7leveldb8FileLockD0Ev @ 0x35fa9c =====
void __fastcall leveldb::FileLock::~FileLock(leveldb::FileLock *this)
{
  leveldb::FileLock::~FileLock(this);
  operator delete(this);
}


// ===== _ZN7leveldb10EnvWrapperD0Ev @ 0x35fab8 =====
void __fastcall leveldb::EnvWrapper::~EnvWrapper(leveldb::EnvWrapper *this)
{
  leveldb::EnvWrapper::~EnvWrapper(this);
  operator delete(this);
}


// ===== _ZN7leveldb3LogEPNS_6LoggerEPKcz @ 0x35fad4 =====
int leveldb::Log(int this, leveldb::Logger *a2, const char *a3, ...)
{
  if ( this )
    return (*(int (__fastcall **)(int, leveldb::Logger *))(*(_DWORD *)this + 8))(this, a2);
  return this;
}


// ===== _ZN7leveldb17WriteStringToFileEPNS_3EnvERKNS_5SliceERKSs @ 0x35fb10 =====
leveldb::Status **__fastcall leveldb::WriteStringToFile(leveldb::Status **a1, int a2, int a3, int a4)
{
  leveldb::Status *v7; // r7
  const char *v9; // r1
  leveldb::Status *v10; // r0
  leveldb::Status *v11; // r3
  leveldb::Status *v12; // r0
  const char *v13; // r1
  leveldb::Status *v14; // r0
  leveldb::Status *v15; // r0
  int v16; // [sp+0h] [bp-Ch] BYREF
  leveldb::Status *v17[2]; // [sp+4h] [bp-8h] BYREF

  (*(void (__fastcall **)(leveldb::Status **, int, int, int *))(*(_DWORD *)a2 + 16))(a1, a2, a4, &v16);
  v7 = *a1;
  if ( !*a1 )
  {
    (*(void (__fastcall **)(leveldb::Status **))(*(_DWORD *)v16 + 8))(v17);
    v10 = *a1;
    v11 = v17[0];
    if ( *a1 == v17[0] )
    {
      v12 = v17[0];
    }
    else
    {
      if ( v10 )
        operator delete[](v10);
      v12 = v17[0];
      if ( v17[0] )
      {
        v12 = (leveldb::Status *)leveldb::Status::CopyState(v17[0], v9);
        v11 = v17[0];
      }
      else
      {
        v11 = 0;
      }
      *a1 = v12;
    }
    if ( v11 )
    {
      operator delete[](v11);
      v12 = *a1;
    }
    if ( !v12 )
    {
      (*(void (__fastcall **)(leveldb::Status **))(*(_DWORD *)v16 + 12))(v17);
      v14 = *a1;
      if ( *a1 == v17[0] )
      {
        v7 = *a1;
      }
      else
      {
        if ( v14 )
          operator delete[](v14);
        v15 = v17[0];
        if ( v17[0] )
        {
          v15 = (leveldb::Status *)leveldb::Status::CopyState(v17[0], v13);
          v7 = v17[0];
        }
        *a1 = v15;
      }
      if ( v7 )
        operator delete[](v7);
    }
    if ( v16 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v16 + 4))(v16);
    if ( *a1 )
    {
      (*(void (__fastcall **)(leveldb::Status **, int, int))(*(_DWORD *)a2 + 28))(v17, a2, a4);
      if ( v17[0] )
        operator delete[](v17[0]);
    }
  }
  return a1;
}


// ===== _ZN7leveldb21WriteStringToFileSyncEPNS_3EnvERKNS_5SliceERKSs @ 0x35fc8c =====
leveldb::Status **__fastcall leveldb::WriteStringToFileSync(leveldb::Status **a1, int a2, int a3, int a4)
{
  leveldb::Status *v7; // r7
  const char *v9; // r1
  leveldb::Status *v10; // r0
  leveldb::Status *v11; // r3
  leveldb::Status *v12; // r0
  const char *v13; // r1
  leveldb::Status *v14; // r3
  leveldb::Status *v15; // r0
  leveldb::Status *v16; // r2
  leveldb::Status *v17; // r0
  const char *v18; // r1
  leveldb::Status *v19; // r0
  leveldb::Status *v20; // r0
  int v21; // [sp+0h] [bp-Ch] BYREF
  leveldb::Status *v22[2]; // [sp+4h] [bp-8h] BYREF

  (*(void (__fastcall **)(leveldb::Status **, int, int, int *))(*(_DWORD *)a2 + 16))(a1, a2, a4, &v21);
  v7 = *a1;
  if ( !*a1 )
  {
    (*(void (__fastcall **)(leveldb::Status **))(*(_DWORD *)v21 + 8))(v22);
    v10 = *a1;
    v11 = v22[0];
    if ( *a1 == v22[0] )
    {
      v12 = v22[0];
    }
    else
    {
      if ( v10 )
        operator delete[](v10);
      v12 = v22[0];
      if ( v22[0] )
      {
        v12 = (leveldb::Status *)leveldb::Status::CopyState(v22[0], v9);
        v11 = v22[0];
      }
      else
      {
        v11 = 0;
      }
      *a1 = v12;
    }
    if ( v11 )
    {
      operator delete[](v11);
      v12 = *a1;
    }
    if ( !v12 )
    {
      (*(void (__fastcall **)(leveldb::Status **))(*(_DWORD *)v21 + 20))(v22);
      v14 = v22[0];
      v15 = *a1;
      if ( *a1 == v22[0] )
      {
        v16 = v22[0];
      }
      else
      {
        if ( v15 )
          operator delete[](v15);
        v17 = v22[0];
        if ( v22[0] )
        {
          v17 = (leveldb::Status *)leveldb::Status::CopyState(v22[0], v13);
          v14 = v22[0];
        }
        else
        {
          v14 = 0;
        }
        v16 = v17;
        *a1 = v17;
      }
      if ( v14 )
      {
        operator delete[](v14);
        v16 = *a1;
      }
      if ( !v16 )
      {
        (*(void (__fastcall **)(leveldb::Status **))(*(_DWORD *)v21 + 12))(v22);
        v19 = *a1;
        if ( *a1 == v22[0] )
        {
          v7 = *a1;
        }
        else
        {
          if ( v19 )
            operator delete[](v19);
          v20 = v22[0];
          if ( v22[0] )
          {
            v20 = (leveldb::Status *)leveldb::Status::CopyState(v22[0], v18);
            v7 = v22[0];
          }
          *a1 = v20;
        }
        if ( v7 )
          operator delete[](v7);
      }
    }
    if ( v21 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v21 + 4))(v21);
    if ( *a1 )
    {
      (*(void (__fastcall **)(leveldb::Status **, int, int))(*(_DWORD *)a2 + 28))(v22, a2, a4);
      if ( v22[0] )
        operator delete[](v22[0]);
    }
  }
  return a1;
}


// ===== _ZN7leveldb16ReadFileToStringEPNS_3EnvERKSsPSs @ 0x35fe80 =====
leveldb::Status **__fastcall leveldb::ReadFileToString(leveldb::Status **a1, int a2, int a3, _DWORD *a4)
{
  void *v9; // r6
  leveldb::Status *v10; // r0
  leveldb::Status *v11; // r2
  const char *v12; // r1
  leveldb::Status *v13; // r0
  int v14; // [sp+8h] [bp-10h] BYREF
  leveldb::Status *v15; // [sp+Ch] [bp-Ch] BYREF
  const char *v16; // [sp+10h] [bp-8h] BYREF
  int v17; // [sp+14h] [bp-4h]

  sub_3AA778(a4, 0, *(_DWORD *)(*a4 - 12), 0);
  (*(void (__fastcall **)(leveldb::Status **, int, int, int *))(*(_DWORD *)a2 + 8))(a1, a2, a3, &v14);
  if ( !*a1 )
  {
    v9 = (void *)operator new[](0x2000u);
    do
    {
      v16 = byte_3DA938;
      v17 = 0;
      (*(void (__fastcall **)(leveldb::Status **, int, int, const char **, void *))(*(_DWORD *)v14 + 8))(
        &v15,
        v14,
        0x2000,
        &v16,
        v9);
      v13 = *a1;
      v11 = v15;
      if ( *a1 == v15 )
      {
        v10 = v15;
      }
      else
      {
        if ( v13 )
          operator delete[](v13);
        v10 = v15;
        if ( v15 )
        {
          v10 = (leveldb::Status *)leveldb::Status::CopyState(v15, v12);
          v11 = v15;
        }
        else
        {
          v11 = 0;
        }
        *a1 = v10;
      }
      if ( v11 )
      {
        operator delete[](v11);
        v10 = *a1;
      }
      if ( v10 )
        break;
      sub_3AB500(a4, v16, v17);
    }
    while ( v17 );
    if ( v9 )
      operator delete[](v9);
    if ( v14 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v14 + 4))(v14);
  }
  return a1;
}


// ===== _ZN7leveldb12FilterPolicyD2Ev @ 0x35ffdc =====
// Alternative name is '_ZN7leveldb12FilterPolicyD1Ev'
void __fastcall leveldb::FilterPolicy::~FilterPolicy(leveldb::FilterPolicy *this)
{
  *(_DWORD *)this = off_47F410;
}


// ===== _ZN7leveldb12FilterPolicyD0Ev @ 0x360000 =====
void __fastcall leveldb::FilterPolicy::~FilterPolicy(leveldb::FilterPolicy *this)
{
  leveldb::FilterPolicy::~FilterPolicy(this);
  operator delete(this);
}


// ===== _ZN7leveldb4HashEPKcjj @ 0x36001c =====
unsigned int __fastcall leveldb::Hash(leveldb *this, const char *a2, unsigned int a3, unsigned int a4)
{
  char *v4; // r7
  leveldb *v5; // r6
  int v6; // r3
  const char *v7; // r1
  unsigned int v8; // r2
  leveldb *v9; // r3
  leveldb *v10; // r4
  int v11; // r0
  bool v12; // cf
  int v13; // r1

  v4 = (char *)this + 4;
  v5 = this;
  v6 = -962287725 * (_DWORD)a2;
  v7 = &a2[(_DWORD)this];
  v8 = v6 ^ a3;
  if ( v7 >= (const char *)this + 4 )
  {
    v9 = (leveldb *)((char *)this + 4);
    v10 = this;
    do
    {
      v11 = *(_DWORD *)v10;
      v12 = v7 >= (const char *)v9 + 4;
      v10 = v9;
      v9 = (leveldb *)((char *)v9 + 4);
      v8 = (-962287725 * (v8 + v11)) ^ ((-962287725 * (v8 + v11)) >> 16);
    }
    while ( v12 );
    v5 = (leveldb *)&v4[(v7 - (const char *)v5 - 4) & 0xFFFFFFFC];
  }
  v13 = v7 - (const char *)v5;
  if ( v13 == 2 )
    goto LABEL_10;
  if ( v13 == 3 )
  {
    v8 += *((unsigned __int8 *)v5 + 2) << 16;
LABEL_10:
    v8 += *((unsigned __int8 *)v5 + 1) << 8;
    return (-962287725 * (v8 + *(unsigned __int8 *)v5)) ^ ((-962287725 * (v8 + *(unsigned __int8 *)v5)) >> 24);
  }
  if ( v13 != 1 )
    return v8;
  return (-962287725 * (v8 + *(unsigned __int8 *)v5)) ^ ((-962287725 * (v8 + *(unsigned __int8 *)v5)) >> 24);
}


// ===== _ZN7leveldb14AppendNumberToEPSsy @ 0x3600f4 =====
int __fastcall leveldb::AppendNumberTo(int a1, __int64 a2)
{
  size_t v4; // r0
  char s[32]; // [sp+Ch] [bp-24h] BYREF

  snprintf(s, 0x1Eu, "%llu", a2);
  v4 = strlen(s);
  return sub_3AB500(a1, s, v4);
}


// ===== _ZN7leveldb21AppendEscapedStringToEPSsRKNS_5SliceE @ 0x360174 =====
int *__fastcall leveldb::AppendEscapedStringTo(int *result, _DWORD *a2)
{
  int *v3; // r5
  unsigned int v4; // r4
  int v5; // r12
  int v6; // r1
  int v7; // r10
  int v8; // r3
  char v9; // r9
  size_t v10; // r0
  char s[12]; // [sp+8h] [bp-14h] BYREF

  v3 = result;
  if ( a2[1] )
  {
    v4 = 0;
    do
    {
      while ( 1 )
      {
        v9 = *(_BYTE *)(*a2 + v4);
        if ( (unsigned __int8)(v9 - 32) <= 0x5Eu )
          break;
        snprintf(s, 0xAu, "\\x%02x", *(unsigned __int8 *)(*a2 + v4));
        v10 = strlen(s);
        ++v4;
        result = (int *)sub_3AB500(v3, s, v10);
        if ( a2[1] <= v4 )
          return result;
      }
      v5 = *v3;
      v6 = *(_DWORD *)(*v3 - 12);
      v7 = v6 + 1;
      if ( (unsigned int)(v6 + 1) > *(_DWORD *)(*v3 - 8) || *(int *)(v5 - 4) > 0 )
      {
        sub_3AB2C0(v3, v6 + 1);
        v5 = *v3;
        v6 = *(_DWORD *)(*v3 - 12);
      }
      ++v4;
      *(_BYTE *)(v5 + v6) = v9;
      v8 = *v3;
      result = (int *)(*v3 - 12);
      if ( result != &dword_FAFC38 )
      {
        *(_DWORD *)(v8 - 12) = v7;
        *(_DWORD *)(v8 - 4) = 0;
        *(_BYTE *)(v8 + v7) = 0;
      }
    }
    while ( a2[1] > v4 );
  }
  return result;
}


// ===== _ZN7leveldb14NumberToStringEy @ 0x3602b4 =====
leveldb *__fastcall leveldb::NumberToString(leveldb *this, __int64 a2)
{
  *(_DWORD *)this = &dword_FAFC44;
  leveldb::AppendNumberTo((int)this, a2);
  return this;
}


// ===== _ZN7leveldb12EscapeStringERKNS_5SliceE @ 0x3602e8 =====
int *__fastcall leveldb::EscapeString(int *a1, _DWORD *a2)
{
  *a1 = (int)&dword_FAFC44;
  leveldb::AppendEscapedStringTo(a1, a2);
  return a1;
}


// ===== _ZN7leveldb20ConsumeDecimalNumberEPNS_5SliceEPy @ 0x36031c =====
int __fastcall leveldb::ConsumeDecimalNumber(unsigned __int8 **a1, unsigned __int64 *a2)
{
  unsigned __int8 *v2; // r8
  unsigned __int8 *v3; // r12
  unsigned __int64 i; // r2
  __int64 v5; // r4
  int v6; // r9
  bool v7; // cc
  bool v8; // r3
  int result; // r0

  v2 = a1[1];
  if ( v2 && (v3 = *a1, LODWORD(i) = **a1 - 48, (unsigned __int8)i <= 9u) )
  {
    for ( i = (int)i; ; i = v5 + v6 )
    {
      --v2;
      ++v3;
      a1[1] = v2;
      *a1 = v3;
      if ( !v2 || (HIDWORD(v5) = (10 * i) >> 32, v6 = *v3 - 48, (unsigned __int8)v6 > 9u) )
      {
        result = 1;
        goto LABEL_13;
      }
      v7 = i > 0x1999999999999999LL;
      v8 = i == 0x1999999999999999LL;
      if ( v7 )
        break;
      if ( (unsigned int)v6 > 5 && v8 )
        break;
      LODWORD(v5) = 10 * i;
    }
    return 0;
  }
  else
  {
    result = 0;
    i = 0;
LABEL_13:
    *a2 = i;
  }
  return result;
}


// ===== _ZN7leveldb7OptionsC1Ev @ 0x3603f0 =====
// Alternative name is '_ZN7leveldb7OptionsC2Ev'
leveldb::Options *__fastcall leveldb::Options::Options(leveldb::Options *this, int a2, void (*a3)())
{
  leveldb::Env *v4; // r0
  int v5; // r0

  v4 = (leveldb::Env *)leveldb::BytewiseComparator(this, a2, a3);
  *((_BYTE *)this + 4) = 0;
  *((_BYTE *)this + 5) = 0;
  *((_BYTE *)this + 6) = 0;
  *(_DWORD *)this = v4;
  v5 = leveldb::Env::Default(v4);
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 265) = 0;
  *((_DWORD *)this + 4) = 0x400000;
  *((_DWORD *)this + 5) = 1000;
  *((_DWORD *)this + 7) = 4096;
  *((_DWORD *)this + 8) = 16;
  *((_DWORD *)this + 2) = v5;
  memset((char *)this + 36, 0, 0x400u);
  return this;
}


// ===== _ZN7leveldb6Status9CopyStateEPKc @ 0x36045c =====
void *__fastcall leveldb::Status::CopyState(leveldb::Status *this, const char *a2)
{
  unsigned int v3; // r4
  void *v4; // r0

  v3 = *(_DWORD *)this + 5;
  v4 = (void *)operator new[](v3);
  return memcpy(v4, this, v3);
}


// ===== _ZN7leveldb6StatusC1ENS0_4CodeERKNS_5SliceES4_ @ 0x360494 =====
// Alternative name is '_ZN7leveldb6StatusC2ENS0_4CodeERKNS_5SliceES4_'
_DWORD *__fastcall leveldb::Status::Status(_DWORD *a1, int a2, int a3, int a4)
{
  char v4; // r10
  size_t v8; // r8
  size_t v9; // r5
  int v10; // r4
  size_t v11; // r3
  size_t v13; // [sp+4h] [bp-8h]
  int v14; // [sp+4h] [bp-8h]

  v4 = a2;
  if ( !a2 )
    _assert2();
  v8 = *(_DWORD *)(a4 + 4);
  v9 = *(_DWORD *)(a3 + 4);
  if ( v8 )
  {
    v13 = v8 + 2 + v9;
    v10 = operator new[](v13 + 5);
    *(_BYTE *)(v10 + 4) = v4;
    *(_DWORD *)v10 = v13;
    memcpy((void *)(v10 + 5), *(const void **)a3, v9);
    v11 = v10 + v9;
    *(_BYTE *)(v11 + 5) = 58;
    *(_BYTE *)(v11 + 6) = 32;
    memcpy((void *)(v10 + v9 + 7), *(const void **)a4, v8);
  }
  else
  {
    v14 = *(_DWORD *)(a3 + 4);
    v10 = operator new[](v9 + 5);
    *(_BYTE *)(v10 + 4) = v4;
    *(_DWORD *)v10 = v14;
    memcpy((void *)(v10 + 5), *(const void **)a3, v9);
  }
  *a1 = v10;
  return a1;
}


// ===== _ZN7leveldb10BuildTableERKSsPNS_3EnvERKNS_7OptionsEPNS_10TableCacheEPNS_8IteratorEPNS_12FileMetaDataE @ 0x3606ec =====
leveldb::Status **__fastcall leveldb::BuildTable(
        leveldb::Status **a1,
        int a2,
        int a3,
        const leveldb::FilterPolicy **a4,
        int a5,
        int *a6,
        int a7)
{
  int v9; // r1
  const char *v12; // r1
  leveldb::Status *v13; // r0
  leveldb::Status *v14; // r3
  leveldb::Status *v15; // r0
  void *v16; // r0
  leveldb::Status *v18; // r11
  leveldb::Status *v19; // r12
  unsigned __int64 v20; // r2
  unsigned __int64 v21; // r2
  leveldb::Iterator *v22; // r11
  const char *v23; // r1
  leveldb::Status *v24; // r0
  leveldb::Status *v25; // r3
  leveldb::Status *v26; // r0
  const char *v27; // r1
  leveldb::Status *v28; // r0
  leveldb::Status *v29; // r3
  leveldb::Status *v30; // r0
  const char *v31; // r1
  leveldb::Status *v32; // r0
  __int64 v33; // r0
  const char *v34; // r1
  leveldb::Status *v35; // r0
  leveldb::Status *v36; // r3
  leveldb::Status *v37; // r0
  leveldb::Status *v38; // r2
  const char *v39; // r1
  leveldb::Status *v40; // r0
  leveldb::Status *v41; // r3
  leveldb::Status *v42; // r0
  unsigned int *v43; // r3
  int v44; // r2
  unsigned __int64 v45; // [sp+18h] [bp-2Ch]
  leveldb::TableBuilder *v46; // [sp+24h] [bp-20h]
  int v47; // [sp+28h] [bp-1Ch] BYREF
  leveldb::WritableFile *v48; // [sp+2Ch] [bp-18h] BYREF
  leveldb::Status *v49[2]; // [sp+30h] [bp-14h] BYREF
  leveldb::Status *v50; // [sp+38h] [bp-Ch] BYREF
  int v51; // [sp+3Ch] [bp-8h]

  v9 = *a6;
  *a1 = 0;
  *(_QWORD *)(a7 + 16) = 0;
  (*(void (__fastcall **)(int *))(v9 + 12))(a6);
  leveldb::TableFileName((int)&v47, a2, *(_QWORD *)(a7 + 8));
  if ( !(*(int (__fastcall **)(int *))(*a6 + 8))(a6) )
    goto LABEL_33;
  (*(void (__fastcall **)(leveldb::Status **, int, int *, leveldb::WritableFile **))(*(_DWORD *)a3 + 16))(
    &v50,
    a3,
    &v47,
    &v48);
  v13 = *a1;
  v14 = v50;
  if ( *a1 == v50 )
  {
    v15 = v50;
  }
  else
  {
    if ( v13 )
      operator delete[](v13);
    v15 = v50;
    if ( v50 )
    {
      v15 = (leveldb::Status *)leveldb::Status::CopyState(v50, v12);
      v14 = v50;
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
    v15 = *a1;
  }
  if ( !v15 )
  {
    v46 = (leveldb::TableBuilder *)operator new(4u);
    leveldb::TableBuilder::TableBuilder(v46, a4, v48);
    (*(void (__fastcall **)(leveldb::Status **, int *))(*a6 + 32))(&v50, a6);
    ((void (__fastcall *)(int, leveldb::Status *, int))loc_3AADD4)(a7 + 24, v50, v51);
    while ( (*(int (__fastcall **)(int *))(*a6 + 8))(a6) )
    {
      (*(void (**)(void))(*a6 + 32))();
      ((void (__fastcall *)(int, leveldb::Status *, leveldb::Status *))loc_3AADD4)(a7 + 28, v49[0], v49[1]);
      (*(void (__fastcall **)(leveldb::Status **, int *))(*a6 + 36))(&v50, a6);
      leveldb::TableBuilder::Add((char *)v46, v49, (int)&v50);
      (*(void (__fastcall **)(int *))(*a6 + 24))(a6);
    }
    v18 = *a1;
    if ( *a1 )
    {
      leveldb::TableBuilder::Abandon((int)v46);
    }
    else
    {
      leveldb::TableBuilder::Finish((leveldb::TableBuilder *)&v50, v46);
      v32 = *a1;
      if ( *a1 == v50 )
      {
        v18 = *a1;
      }
      else
      {
        if ( v32 )
          operator delete[](v32);
        v32 = v50;
        if ( v50 )
        {
          v32 = (leveldb::Status *)leveldb::Status::CopyState(v50, v31);
          v18 = v50;
        }
        *a1 = v32;
      }
      if ( v18 )
      {
        operator delete[](v18);
        v32 = *a1;
      }
      if ( !v32 )
      {
        v33 = leveldb::TableBuilder::FileSize(v46);
        *(_QWORD *)(a7 + 16) = v33;
        if ( !v33 )
          _assert2();
      }
    }
    if ( v46 )
    {
      leveldb::TableBuilder::~TableBuilder(v46);
      operator delete(v46);
    }
    if ( !*a1 )
    {
      (*(void (__fastcall **)(leveldb::Status **))(*(_DWORD *)v48 + 20))(&v50);
      v35 = *a1;
      v36 = v50;
      if ( *a1 == v50 )
      {
        v38 = v50;
      }
      else
      {
        if ( v35 )
        {
          operator delete[](v35);
          v36 = v50;
        }
        v37 = v36;
        if ( v36 )
        {
          v37 = (leveldb::Status *)leveldb::Status::CopyState(v36, v34);
          v36 = v50;
        }
        v38 = v37;
        *a1 = v37;
      }
      if ( v36 )
      {
        operator delete[](v36);
        v38 = *a1;
      }
      if ( !v38 )
      {
        (*(void (__fastcall **)(leveldb::Status **))(*(_DWORD *)v48 + 12))(&v50);
        v40 = *a1;
        v41 = v50;
        if ( *a1 != v50 )
        {
          if ( v40 )
          {
            operator delete[](v40);
            v41 = v50;
          }
          v42 = v41;
          if ( v41 )
          {
            v42 = (leveldb::Status *)leveldb::Status::CopyState(v41, v39);
            v41 = v50;
          }
          *a1 = v42;
        }
        if ( v41 )
          operator delete[](v41);
      }
    }
    if ( v48 )
      (*(void (__fastcall **)(leveldb::WritableFile *))(*(_DWORD *)v48 + 4))(v48);
    v19 = *a1;
    v48 = 0;
    if ( !v19 )
    {
      v20 = *(_QWORD *)(a7 + 16);
      LOWORD(v50) = 256;
      v45 = v20;
      v21 = *(_QWORD *)(a7 + 8);
      v51 = 0;
      v22 = leveldb::TableCache::NewIterator(a5, (int)&v50, v21, v45, 0);
      (*(void (__fastcall **)(leveldb::Status **, leveldb::Iterator *))(*(_DWORD *)v22 + 40))(&v50, v22);
      v24 = *a1;
      v25 = v50;
      if ( *a1 != v50 )
      {
        if ( v24 )
        {
          operator delete[](v24);
          v25 = v50;
        }
        v26 = v25;
        if ( v25 )
        {
          v26 = (leveldb::Status *)leveldb::Status::CopyState(v25, v23);
          v25 = v50;
        }
        *a1 = v26;
      }
      if ( v25 )
        operator delete[](v25);
      (*(void (__fastcall **)(leveldb::Iterator *))(*(_DWORD *)v22 + 4))(v22);
    }
LABEL_33:
    (*(void (__fastcall **)(leveldb::Status **, int *))(*a6 + 40))(&v50, a6);
    if ( v50 )
    {
      operator delete[](v50);
      (*(void (__fastcall **)(leveldb::Status **, int *))(*a6 + 40))(&v50, a6);
      v28 = *a1;
      v29 = v50;
      if ( *a1 == v50 )
      {
        v30 = v50;
      }
      else
      {
        if ( v28 )
          operator delete[](v28);
        v30 = v50;
        if ( v50 )
        {
          v30 = (leveldb::Status *)leveldb::Status::CopyState(v50, v27);
          v29 = v50;
        }
        else
        {
          v29 = 0;
        }
        *a1 = v30;
      }
      if ( !v29 )
        goto LABEL_43;
      operator delete[](v29);
    }
    v30 = *a1;
LABEL_43:
    if ( v30 || !*(_QWORD *)(a7 + 16) )
    {
      (*(void (__fastcall **)(leveldb::Status **, int, int *))(*(_DWORD *)a3 + 28))(&v50, a3, &v47);
      if ( v50 )
        operator delete[](v50);
    }
  }
  v16 = (void *)(v47 - 12);
  if ( (int *)(v47 - 12) != &dword_FAFC38 )
  {
    v43 = (unsigned int *)(v47 - 4);
    __dmb(0xFu);
    do
      v44 = __ldrex(v43);
    while ( __strex(v44 - 1, v43) );
    __dmb(0xFu);
    if ( v44 <= 0 )
      operator delete(v16);
  }
  return a1;
}


// ===== _ZN7leveldb5Block4IterD2Ev @ 0x360d74 =====
// Alternative name is '_ZN7leveldb5Block4IterD1Ev'
void __fastcall leveldb::Block::Iter::~Iter(leveldb::Block::Iter *this)
{
  void *v2; // r0
  int v3; // r3
  void *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2

  v2 = (void *)*((_DWORD *)this + 14);
  *(_DWORD *)this = off_47F430;
  if ( v2 )
    operator delete[](v2);
  v3 = *((_DWORD *)this + 11);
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
  leveldb::Iterator::~Iterator(this);
}


// ===== _ZN7leveldb5Block4IterD0Ev @ 0x360e14 =====
void __fastcall leveldb::Block::Iter::~Iter(leveldb::Block::Iter *this)
{
  void *v2; // r0
  int v3; // r3
  void *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2

  v2 = (void *)*((_DWORD *)this + 14);
  *(_DWORD *)this = off_47F430;
  if ( v2 )
    operator delete[](v2);
  v3 = *((_DWORD *)this + 11);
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
  leveldb::Iterator::~Iterator(this);
  operator delete(this);
}


// ===== _ZN7leveldb5Block4Iter4SeekERKNS_5SliceE @ 0x360ebc =====
unsigned __int8 *__fastcall leveldb::Block::Iter::Seek(_DWORD *a1, int a2)
{
  unsigned int v2; // r3
  unsigned int v3; // r5
  unsigned int v6; // r6
  char *v7; // r12
  int v8; // r3
  int v9; // r0
  unsigned int v10; // r10
  char *v11; // r3
  int v12; // r12
  leveldb *v13; // r9
  unsigned __int8 *v14; // r0
  int v15; // r2
  int v16; // r1
  char *Varint32PtrFallback; // r0
  char *v18; // r0
  int v19; // lr
  const char *v20; // r1
  leveldb::Status *v21; // r0
  leveldb::Status *v22; // r3
  void *v23; // r0
  unsigned __int8 *result; // r0
  unsigned int v25; // r3
  int v26; // r3
  int v27; // r2
  const char *v28; // r0
  int v29; // r5
  int v30; // r12
  const char *v31; // r2
  int v32; // r1
  leveldb *v33; // r11
  int v34; // r2
  unsigned int v35; // r1
  int v36; // r2
  char *v37; // r5
  int v38; // r11
  const char *v39; // r1
  leveldb::Status *v40; // r0
  leveldb::Status *v41; // r3
  void *v42; // r0
  unsigned int v43; // r11
  const char **v44; // r1
  unsigned int v45; // r3
  int v46; // r2
  char *v47; // r5
  _DWORD *v48; // r3
  _DWORD *v49; // r0
  int v50; // r3
  unsigned int *v51; // r3
  char *v52; // r0
  char *v53; // r0
  unsigned int v54; // r5
  int v55; // lr
  int v56; // r12
  char v57[4]; // [sp+10h] [bp-24h] BYREF
  char v58[4]; // [sp+14h] [bp-20h] BYREF
  char v59[4]; // [sp+18h] [bp-1Ch] BYREF
  leveldb::Status *v60; // [sp+1Ch] [bp-18h] BYREF
  char *v61; // [sp+20h] [bp-14h] BYREF
  int v62; // [sp+24h] [bp-10h]
  const char *v63; // [sp+28h] [bp-Ch] BYREF
  int v64; // [sp+2Ch] [bp-8h]

  v2 = a1[8];
  v3 = v2 - 1;
  if ( v2 == 1 )
  {
    v6 = 0;
  }
  else
  {
    v6 = 0;
    while ( 1 )
    {
      v10 = (v6 + v3 + 1) >> 1;
      if ( v10 >= v2 )
        _assert2();
      v11 = (char *)a1[7];
      v12 = a1[6];
      v13 = (leveldb *)&v11[v12];
      v63 = *(const char **)&v11[4 * v10 + v12];
      v14 = (unsigned __int8 *)&v63[v12];
      if ( v11 - v63 <= 2 )
        goto LABEL_33;
      *(_DWORD *)v57 = (unsigned __int8)v63[v12];
      v15 = v14[1];
      *(_DWORD *)v58 = v15;
      v16 = v14[2];
      *(_DWORD *)v59 = v16;
      if ( (v16 | (unsigned int)v15 | *(_DWORD *)v57) <= 0x7F )
      {
        v7 = (char *)(v14 + 3);
        if ( v13 - (leveldb *)(v14 + 3) < (unsigned int)(v15 + v16) || v14 == (unsigned __int8 *)-3 )
          goto LABEL_33;
        v8 = v15;
      }
      else
      {
        if ( v14 >= (unsigned __int8 *)v13
          || (v11 = (char *)(unsigned __int8)v63[v12], ((unsigned __int8)v11 & 0x80) != 0) )
        {
          Varint32PtrFallback = leveldb::GetVarint32PtrFallback((leveldb *)v14, v13, v57, (unsigned int *)v11);
        }
        else
        {
          Varint32PtrFallback = (char *)(v14 + 1);
          *(_DWORD *)v57 = (unsigned __int8)v63[v12];
        }
        if ( !Varint32PtrFallback
          || (v13 <= (leveldb *)Varint32PtrFallback
           || (v11 = (char *)(unsigned __int8)*Varint32PtrFallback, ((unsigned __int8)v11 & 0x80) != 0)
            ? (v18 = leveldb::GetVarint32PtrFallback((leveldb *)Varint32PtrFallback, v13, v58, (unsigned int *)v11))
            : (char *)(v18 = Varint32PtrFallback + 1, *(_DWORD *)v58 = v11),
              !v18
           || (v13 <= (leveldb *)v18 || (v11 = (char *)(unsigned __int8)*v18, ((unsigned __int8)v11 & 0x80) != 0)
             ? (v7 = leveldb::GetVarint32PtrFallback((leveldb *)v18, v13, v59, (unsigned int *)v11))
             : (char *)(v7 = v18 + 1, *(_DWORD *)v59 = (unsigned __int8)*v18),
               !v7 || (v8 = *(_DWORD *)v58, v13 - (leveldb *)v7 < (unsigned int)(*(_DWORD *)v58 + *(_DWORD *)v59)))) )
        {
LABEL_32:
          v11 = (char *)a1[7];
LABEL_33:
          v19 = a1[8];
          a1[9] = v11;
          a1[10] = v19;
          v63 = "bad entry in block";
          v61 = byte_3DA938;
          v64 = 18;
          v62 = 0;
          leveldb::Status::Status(&v60, 2, (int)&v63, (int)&v61);
          v21 = (leveldb::Status *)a1[14];
          v22 = v60;
          if ( v21 != v60 )
          {
            if ( v21 )
              operator delete[](v21);
            v23 = v60;
            if ( v60 )
            {
              v23 = leveldb::Status::CopyState(v60, v20);
              v22 = v60;
            }
            else
            {
              v22 = 0;
            }
            a1[14] = v23;
          }
          if ( v22 )
            operator delete[](v22);
          goto LABEL_41;
        }
      }
      if ( *(_DWORD *)v57 )
        goto LABEL_32;
      v9 = a1[5];
      v63 = v7;
      v64 = v8;
      if ( (*(int (__fastcall **)(int, const char **, int))(*(_DWORD *)v9 + 8))(v9, &v63, a2) < 0 )
        v6 = (v6 + v3 + 1) >> 1;
      else
        v3 = v10 - 1;
      if ( v6 >= v3 )
        break;
      v2 = a1[8];
    }
    v3 = 4 * v6;
  }
  sub_3AA778(a1 + 11, 0, *(_DWORD *)(a1[11] - 12), 0);
  v25 = a1[8];
  a1[10] = v6;
  if ( v25 <= v6 )
    _assert2();
  v26 = a1[7];
  v27 = a1[6];
  v28 = *(const char **)(v27 + v3 + v26);
  v29 = 0;
  a1[13] = 0;
  v30 = v27;
  v63 = v28;
  v31 = &v28[v27];
  v32 = v26;
  a1[12] = v31;
  while ( 1 )
  {
    v33 = (leveldb *)(v30 + v26);
    a1[9] = &v31[v29 - v30];
    result = (unsigned __int8 *)&v31[v29];
    if ( (unsigned int)&v31[v29] >= v30 + v26 )
    {
      v34 = a1[8];
      a1[9] = v26;
      a1[10] = v34;
      return result;
    }
    if ( v33 - (leveldb *)result <= 2 )
    {
      v38 = v32;
      goto LABEL_56;
    }
    *(_DWORD *)v57 = *result;
    v35 = result[1];
    *(_DWORD *)v58 = v35;
    v36 = result[2];
    *(_DWORD *)v59 = v36;
    if ( (v36 | v35 | *(_DWORD *)v57) <= 0x7F )
    {
      v37 = (char *)(result + 3);
      if ( v33 - (leveldb *)(result + 3) < v35 + v36 || result == (unsigned __int8 *)-3 )
        goto LABEL_55;
      goto LABEL_53;
    }
    v51 = (unsigned int *)*result;
    if ( ((unsigned __int8)v51 & 0x80) != 0 )
    {
      v52 = leveldb::GetVarint32PtrFallback((leveldb *)result, v33, v57, v51);
    }
    else
    {
      v52 = (char *)(result + 1);
      *(_DWORD *)v57 = v51;
    }
    if ( !v52 )
      break;
    if ( v33 <= (leveldb *)v52 || (v51 = (unsigned int *)(unsigned __int8)*v52, ((unsigned __int8)v51 & 0x80) != 0) )
    {
      v53 = leveldb::GetVarint32PtrFallback((leveldb *)v52, v33, v58, v51);
    }
    else
    {
      v53 = v52 + 1;
      *(_DWORD *)v58 = v51;
    }
    if ( !v53 )
      break;
    if ( v33 <= (leveldb *)v53 || (v51 = (unsigned int *)(unsigned __int8)*v53, ((unsigned __int8)v51 & 0x80) != 0) )
    {
      v37 = leveldb::GetVarint32PtrFallback((leveldb *)v53, v33, v59, v51);
    }
    else
    {
      v37 = v53 + 1;
      *(_DWORD *)v59 = (unsigned __int8)*v53;
    }
    if ( !v37 )
      break;
    if ( *(_DWORD *)v58 + *(_DWORD *)v59 > (unsigned int)(v33 - (leveldb *)v37) )
    {
LABEL_54:
      v26 = a1[7];
LABEL_55:
      v38 = v26;
      goto LABEL_56;
    }
LABEL_53:
    if ( *(_DWORD *)(a1[11] - 12) < *(_DWORD *)v57 )
      goto LABEL_54;
    ((void (__fastcall *)(_DWORD *))loc_3AB744)(a1 + 11);
    sub_3AB500(a1 + 11, v37, *(_DWORD *)v58);
    v43 = a1[8];
    v44 = *(const char ***)v59;
    v45 = a1[10] + 1;
    v46 = *(_DWORD *)v58;
    a1[13] = *(_DWORD *)v59;
    v47 = &v37[v46];
    if ( v45 >= v43 )
      v44 = &v63;
    a1[12] = v47;
    if ( v45 < v43 )
    {
      v54 = a1[9];
      v44 = &v63;
      v55 = a1[6];
      v56 = a1[7];
      do
      {
        v63 = *(const char **)(v55 + v56 + 4 * v45);
        if ( (unsigned int)v63 >= v54 )
          break;
        a1[10] = v45++;
      }
      while ( v45 < v43 );
    }
    v48 = (_DWORD *)a1[5];
    v63 = (const char *)a1[11];
    v49 = v48;
    v50 = *v48;
    v64 = *((_DWORD *)v63 - 3);
    result = (unsigned __int8 *)(*(int (__fastcall **)(_DWORD *, const char **, int))(v50 + 8))(v49, v44, a2);
    if ( (int)result >= 0 )
      return result;
    v26 = a1[7];
    v31 = (const char *)a1[12];
    v29 = a1[13];
    v32 = v26;
    v30 = a1[6];
  }
  v38 = a1[7];
LABEL_56:
  a1[10] = a1[8];
  a1[9] = v38;
  v63 = "bad entry in block";
  v61 = byte_3DA938;
  v64 = 18;
  v62 = 0;
  leveldb::Status::Status(&v60, 2, (int)&v63, (int)&v61);
  v40 = (leveldb::Status *)a1[14];
  v41 = v60;
  if ( v40 != v60 )
  {
    if ( v40 )
      operator delete[](v40);
    v42 = v60;
    if ( v60 )
    {
      v42 = leveldb::Status::CopyState(v60, v39);
      v41 = v60;
    }
    else
    {
      v41 = 0;
    }
    a1[14] = v42;
  }
  if ( v41 )
    operator delete[](v41);
LABEL_41:
  result = (unsigned __int8 *)sub_3AA778(a1 + 11, 0, *(_DWORD *)(a1[11] - 12), 0);
  a1[13] = 0;
  a1[12] = byte_3DA938;
  return result;
}


// ===== _ZN7leveldb5Block4Iter10SeekToLastEv @ 0x361520 =====
unsigned __int8 *__fastcall leveldb::Block::Iter::SeekToLast(leveldb::Block::Iter *this)
{
  char *v1; // r9
  int v3; // r4
  unsigned int v4; // r3
  unsigned int v5; // r4
  unsigned int v6; // r2
  int v7; // r1
  int v8; // r11
  unsigned int v9; // r12
  int v10; // r0
  int v11; // r3
  char *v12; // r1
  leveldb *v13; // r4
  unsigned __int8 *result; // r0
  int v15; // r3
  unsigned int v16; // r1
  int v17; // r3
  char *v18; // r5
  int v19; // lr
  const char *v20; // r1
  leveldb::Status *v21; // r0
  leveldb::Status *v22; // r3
  void *v23; // r0
  int v24; // r3
  unsigned int v25; // r7
  unsigned int v26; // r4
  int v27; // r4
  bool v28; // cc
  unsigned int *v29; // r3
  char *Varint32PtrFallback; // r0
  char *v31; // r0
  unsigned int v32; // r5
  char *v33; // [sp+0h] [bp-2Ch]
  char *v34; // [sp+4h] [bp-28h]
  char v35[4]; // [sp+8h] [bp-24h] BYREF
  char v36[4]; // [sp+Ch] [bp-20h] BYREF
  char v37[4]; // [sp+10h] [bp-1Ch] BYREF
  leveldb::Status *v38; // [sp+14h] [bp-18h] BYREF
  _DWORD v39[2]; // [sp+18h] [bp-14h] BYREF
  _DWORD v40[3]; // [sp+20h] [bp-Ch] BYREF

  v1 = (char *)this + 44;
  v3 = *((_DWORD *)this + 8);
  sub_3AA778((char *)this + 44, 0, *(_DWORD *)(*((_DWORD *)this + 11) - 12), 0);
  v4 = *((_DWORD *)this + 8);
  v5 = v3 - 1;
  *((_DWORD *)this + 10) = v5;
  if ( v5 >= v4 )
    _assert2();
  v6 = *((_DWORD *)this + 7);
  v7 = *((_DWORD *)this + 6);
  v8 = 0;
  v9 = v6;
  v10 = *(_DWORD *)(v7 + v6 + 4 * v5);
  v34 = v37;
  *((_DWORD *)this + 13) = 0;
  v40[0] = v10;
  v33 = v36;
  v11 = v7;
  v12 = (char *)(v7 + v10);
  *((_DWORD *)this + 12) = v12;
  while ( 1 )
  {
    v13 = (leveldb *)(v11 + v6);
    *((_DWORD *)this + 9) = &v12[v8 - v11];
    result = (unsigned __int8 *)&v12[v8];
    if ( (unsigned int)&v12[v8] >= v11 + v6 )
    {
      v15 = *((_DWORD *)this + 8);
      *((_DWORD *)this + 9) = v6;
      *((_DWORD *)this + 10) = v15;
      return result;
    }
    if ( v13 - (leveldb *)result <= 2 )
      break;
    *(_DWORD *)v35 = *result;
    v16 = result[1];
    *(_DWORD *)v36 = v16;
    v17 = result[2];
    *(_DWORD *)v37 = v17;
    if ( (v17 | v16 | *(_DWORD *)v35) > 0x7F )
    {
      v29 = (unsigned int *)*result;
      if ( ((unsigned __int8)v29 & 0x80) != 0 )
      {
        Varint32PtrFallback = leveldb::GetVarint32PtrFallback((leveldb *)result, v13, v35, v29);
      }
      else
      {
        Varint32PtrFallback = (char *)(result + 1);
        *(_DWORD *)v35 = v29;
      }
      if ( !Varint32PtrFallback
        || (v13 <= (leveldb *)Varint32PtrFallback
         || (v29 = (unsigned int *)(unsigned __int8)*Varint32PtrFallback, ((unsigned __int8)v29 & 0x80) != 0)
          ? (v31 = leveldb::GetVarint32PtrFallback((leveldb *)Varint32PtrFallback, v13, v36, v29))
          : (char *)(v31 = Varint32PtrFallback + 1, *(_DWORD *)v36 = v29),
            !v31
         || (v13 <= (leveldb *)v31 || (v29 = (unsigned int *)(unsigned __int8)*v31, ((unsigned __int8)v29 & 0x80) != 0)
           ? (v18 = leveldb::GetVarint32PtrFallback((leveldb *)v31, v13, v37, v29))
           : (char *)(v18 = v31 + 1, *(_DWORD *)v37 = (unsigned __int8)*v31),
             !v18)) )
      {
        v9 = *((_DWORD *)this + 7);
        break;
      }
      if ( *(_DWORD *)v36 + *(_DWORD *)v37 > (unsigned int)(v13 - (leveldb *)v18) )
      {
LABEL_11:
        v6 = *((_DWORD *)this + 7);
LABEL_12:
        v9 = v6;
        break;
      }
    }
    else
    {
      v18 = (char *)(result + 3);
      if ( v13 - (leveldb *)(result + 3) < v16 + v17 || result == (unsigned __int8 *)-3 )
        goto LABEL_12;
    }
    if ( *(_DWORD *)(*((_DWORD *)this + 11) - 12) < *(_DWORD *)v35 )
      goto LABEL_11;
    ((void (__fastcall *)(char *))loc_3AB744)(v1);
    result = (unsigned __int8 *)sub_3AB500(v1, v18, *(_DWORD *)v36, v24, v33, v34);
    v25 = *((_DWORD *)this + 8);
    v26 = *((_DWORD *)this + 10) + 1;
    v8 = *(_DWORD *)v37;
    v6 = *((_DWORD *)this + 7);
    v12 = &v18[*(_DWORD *)v36];
    *((_DWORD *)this + 13) = *(_DWORD *)v37;
    *((_DWORD *)this + 12) = v12;
    if ( v25 > v26 )
    {
      v32 = *((_DWORD *)this + 9);
      v11 = *((_DWORD *)this + 6);
      v9 = v6;
      do
      {
        v40[0] = *(_DWORD *)(v11 + v6 + 4 * v26);
        result = (unsigned __int8 *)v40[0];
        if ( v40[0] >= v32 )
          break;
        *((_DWORD *)this + 10) = v26++;
      }
      while ( v25 > v26 );
    }
    else
    {
      v11 = *((_DWORD *)this + 6);
      v9 = v6;
    }
    v27 = (int)&v12[v8 - v11];
    v28 = v27 < 0 && v27 >= 0;
    if ( v27 >= 0 )
      v28 = v6 > v27;
    if ( !v28 )
      return result;
  }
  v19 = *((_DWORD *)this + 8);
  *((_DWORD *)this + 9) = v9;
  *((_DWORD *)this + 10) = v19;
  v40[0] = "bad entry in block";
  v39[0] = byte_3DA938;
  v40[1] = 18;
  v39[1] = 0;
  leveldb::Status::Status(&v38, 2, (int)v40, (int)v39);
  v21 = (leveldb::Status *)*((_DWORD *)this + 14);
  v22 = v38;
  if ( v21 != v38 )
  {
    if ( v21 )
      operator delete[](v21);
    v23 = v38;
    if ( v38 )
    {
      v23 = leveldb::Status::CopyState(v38, v20);
      v22 = v38;
    }
    else
    {
      v22 = 0;
    }
    *((_DWORD *)this + 14) = v23;
  }
  if ( v22 )
    operator delete[](v22);
  result = (unsigned __int8 *)sub_3AA778(v1, 0, *(_DWORD *)(*((_DWORD *)this + 11) - 12), 0);
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 12) = byte_3DA938;
  return result;
}


// ===== _ZN7leveldb5Block4Iter4NextEv @ 0x3618ac =====
unsigned __int8 *__fastcall leveldb::Block::Iter::Next(leveldb::Block::Iter *this)
{
  int v2; // r3
  int v3; // r12
  int v4; // r2
  unsigned __int8 *result; // r0
  leveldb *v6; // r5
  int v7; // r3
  int v8; // lr
  int v9; // r1
  char *v10; // r6
  int v11; // lr
  const char *v12; // r1
  leveldb::Status *v13; // r0
  leveldb::Status *v14; // r3
  void *v15; // r0
  unsigned int v16; // r7
  unsigned int v17; // r3
  char *v18; // r6
  unsigned int v19; // r6
  int v20; // r12
  int v21; // r1
  unsigned int v22; // r3
  char *Varint32PtrFallback; // r0
  char *v24; // r0
  unsigned int v25; // [sp+0h] [bp-24h] BYREF
  char v26[4]; // [sp+4h] [bp-20h] BYREF
  char v27[4]; // [sp+8h] [bp-1Ch] BYREF
  leveldb::Status *v28; // [sp+Ch] [bp-18h] BYREF
  _DWORD v29[2]; // [sp+10h] [bp-14h] BYREF
  _DWORD v30[3]; // [sp+18h] [bp-Ch] BYREF

  if ( !(*(int (__fastcall **)(leveldb::Block::Iter *))(*(_DWORD *)this + 8))(this) )
    _assert2();
  v2 = *((_DWORD *)this + 6);
  v3 = *((_DWORD *)this + 7);
  v4 = *((_DWORD *)this + 12) + *((_DWORD *)this + 13) - v2;
  *((_DWORD *)this + 9) = v4;
  result = (unsigned __int8 *)(v2 + v4);
  v6 = (leveldb *)(v2 + v3);
  if ( v2 + v4 >= (unsigned int)(v2 + v3) )
  {
    v7 = *((_DWORD *)this + 8);
    *((_DWORD *)this + 9) = v3;
    *((_DWORD *)this + 10) = v7;
    return result;
  }
  if ( v6 - (leveldb *)result <= 2 )
    goto LABEL_12;
  v25 = *(unsigned __int8 *)(v2 + v4);
  v8 = result[1];
  *(_DWORD *)v26 = v8;
  v9 = result[2];
  *(_DWORD *)v27 = v9;
  if ( (v9 | v8 | v25) > 0x7F )
  {
    v22 = *(unsigned __int8 *)(v2 + v4);
    if ( (v22 & 0x80) != 0 )
    {
      Varint32PtrFallback = leveldb::GetVarint32PtrFallback((leveldb *)result, v6, (char *)&v25, (unsigned int *)v22);
    }
    else
    {
      Varint32PtrFallback = (char *)(result + 1);
      v25 = v22;
    }
    if ( !Varint32PtrFallback )
      goto LABEL_11;
    if ( v6 <= (leveldb *)Varint32PtrFallback || (v22 = (unsigned __int8)*Varint32PtrFallback, (v22 & 0x80) != 0) )
    {
      v24 = leveldb::GetVarint32PtrFallback((leveldb *)Varint32PtrFallback, v6, v26, (unsigned int *)v22);
    }
    else
    {
      v24 = Varint32PtrFallback + 1;
      *(_DWORD *)v26 = v22;
    }
    if ( !v24 )
      goto LABEL_11;
    if ( v6 <= (leveldb *)v24 || (v22 = (unsigned __int8)*v24, (v22 & 0x80) != 0) )
    {
      v10 = leveldb::GetVarint32PtrFallback((leveldb *)v24, v6, v27, (unsigned int *)v22);
    }
    else
    {
      v10 = v24 + 1;
      *(_DWORD *)v27 = (unsigned __int8)*v24;
    }
    if ( !v10 || v6 - (leveldb *)v10 < (unsigned int)(*(_DWORD *)v26 + *(_DWORD *)v27) )
      goto LABEL_11;
  }
  else
  {
    v10 = (char *)(result + 3);
    if ( v6 - (leveldb *)(result + 3) < (unsigned int)(v8 + v9) || result == (unsigned __int8 *)-3 )
      goto LABEL_12;
  }
  if ( *(_DWORD *)(*((_DWORD *)this + 11) - 12) < v25 )
  {
LABEL_11:
    v3 = *((_DWORD *)this + 7);
LABEL_12:
    v11 = *((_DWORD *)this + 8);
    *((_DWORD *)this + 9) = v3;
    *((_DWORD *)this + 10) = v11;
    v30[0] = "bad entry in block";
    v29[0] = byte_3DA938;
    v30[1] = 18;
    v29[1] = 0;
    leveldb::Status::Status(&v28, 2, (int)v30, (int)v29);
    v13 = (leveldb::Status *)*((_DWORD *)this + 14);
    v14 = v28;
    if ( v13 != v28 )
    {
      if ( v13 )
        operator delete[](v13);
      v15 = v28;
      if ( v28 )
      {
        v15 = leveldb::Status::CopyState(v28, v12);
        v14 = v28;
      }
      else
      {
        v14 = 0;
      }
      *((_DWORD *)this + 14) = v15;
    }
    if ( v14 )
      operator delete[](v14);
    result = (unsigned __int8 *)sub_3AA778((char *)this + 44, 0, *(_DWORD *)(*((_DWORD *)this + 11) - 12), 0);
    *((_DWORD *)this + 13) = 0;
    *((_DWORD *)this + 12) = byte_3DA938;
    return result;
  }
  ((void (__fastcall *)(char *))loc_3AB744)((char *)this + 44);
  result = (unsigned __int8 *)sub_3AB500((char *)this + 44, v10, *(_DWORD *)v26);
  v16 = *((_DWORD *)this + 8);
  v17 = *((_DWORD *)this + 10) + 1;
  v18 = &v10[*(_DWORD *)v26];
  *((_DWORD *)this + 13) = *(_DWORD *)v27;
  *((_DWORD *)this + 12) = v18;
  if ( v16 > v17 )
  {
    v19 = *((_DWORD *)this + 9);
    v20 = *((_DWORD *)this + 6);
    v21 = *((_DWORD *)this + 7);
    do
    {
      result = *(unsigned __int8 **)(v20 + v21 + 4 * v17);
      v30[0] = result;
      if ( (unsigned int)result >= v19 )
        break;
      *((_DWORD *)this + 10) = v17++;
    }
    while ( v17 < v16 );
  }
  return result;
}


