// ===== _ZN15StrongholdStartD2Ev @ 0x1613e4 =====
// Alternative name is '_ZN15StrongholdStartD1Ev'
void __fastcall StrongholdStart::~StrongholdStart(StrongholdStart *this)
{
  void *v2; // r0
  int *v3; // r4
  int *v4; // r5
  int v5; // r0
  int v6; // t1
  void *v7; // r0

  v2 = (void *)*((_DWORD *)this + 12);
  *(_DWORD *)this = &off_4291D0;
  if ( v2 )
    operator delete(v2);
  v3 = (int *)*((_DWORD *)this + 9);
  v4 = (int *)*((_DWORD *)this + 10);
  if ( v3 == v4 )
  {
    v7 = (void *)*((_DWORD *)this + 9);
  }
  else
  {
    do
    {
      v6 = *v3++;
      v5 = v6;
      if ( v6 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
      *(v3 - 1) = 0;
    }
    while ( v4 != v3 );
    v7 = (void *)*((_DWORD *)this + 9);
  }
  if ( v7 )
    operator delete(v7);
}


// ===== _ZN15StrongholdStartD0Ev @ 0x161488 =====
void __fastcall StrongholdStart::~StrongholdStart(StrongholdStart *this)
{
  void *v2; // r0
  int *v3; // r4
  int *v4; // r5
  int v5; // r0
  int v6; // t1
  void *v7; // r0

  v2 = (void *)*((_DWORD *)this + 12);
  *(_DWORD *)this = &off_4291D0;
  if ( v2 )
    operator delete(v2);
  v3 = (int *)*((_DWORD *)this + 9);
  v4 = (int *)*((_DWORD *)this + 10);
  if ( v3 == v4 )
  {
    v7 = (void *)*((_DWORD *)this + 9);
  }
  else
  {
    do
    {
      v6 = *v3++;
      v5 = v6;
      if ( v6 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
      *(v3 - 1) = 0;
    }
    while ( v4 != v3 );
    v7 = (void *)*((_DWORD *)this + 9);
  }
  if ( v7 )
    operator delete(v7);
  operator delete(this);
}


// ===== _ZN15StrongholdStart21addAdditionalSaveDataEP11CompoundTag @ 0x162930 =====
void __fastcall StrongholdStart::addAdditionalSaveData(StrongholdStart *this, CompoundTag *a2)
{
  void *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  _BYTE v7[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v8[2]; // [sp+Ch] [bp-8h] BYREF

  StructureStart::addAdditionalSaveData();
  sub_3AC20C(v8, "Valid", v7);
  CompoundTag::putBoolean(a2, v8, *((unsigned __int8 *)this + 60));
  v4 = (void *)(v8[0] - 12);
  if ( (int *)(v8[0] - 12) != &dword_FAFC38 )
  {
    v5 = (unsigned int *)(v8[0] - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v4);
  }
}


// ===== _ZN15StrongholdStart22readAdditionalSaveDataEP11CompoundTag @ 0x16299c =====
void __fastcall StrongholdStart::readAdditionalSaveData(StrongholdStart *this, CompoundTag *a2)
{
  char Boolean; // r0
  int v5; // r1
  int *v6; // r2
  unsigned int *v7; // r1
  int v8; // r3
  _BYTE v9[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v10[2]; // [sp+Ch] [bp-8h] BYREF

  StructureStart::readAdditionalSaveData();
  sub_3AC20C(v10, "Valid", v9);
  Boolean = CompoundTag::getBoolean(a2, v10);
  v5 = v10[0];
  v6 = (int *)(v10[0] - 12);
  *((_BYTE *)this + 60) = Boolean;
  if ( v6 != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v6);
  }
}


// ===== _ZN15StrongholdStartC2EP11BiomeSourceR6Randomii @ 0x18a3c8 =====
// Alternative name is '_ZN15StrongholdStartC1EP11BiomeSourceR6Randomii'
void __fastcall StrongholdStart::StrongholdStart(StrongholdStart *this, BiomeSource *a2, Random *a3, int a4, int a5)
{
  int *v8; // r9
  int **v9; // r3
  int **v10; // r1
  int *v11; // r0
  int **v12; // r3
  int **v13; // r0
  int *v14; // lr
  int **v15; // r3
  int **v16; // r0
  int *v17; // lr
  int **v18; // r3
  int **v19; // r0
  int *v20; // lr
  int **v21; // r3
  int **v22; // lr
  int *v23; // lr
  int **v24; // r3
  int **v25; // r0
  int *v26; // lr
  void *v27; // r0
  int **v28; // r3
  int **v29; // r0
  int *v30; // lr
  int **v31; // r3
  int **v32; // lr
  int *v33; // lr
  int **v34; // r3
  int **v35; // lr
  int *v36; // lr
  int **v37; // r3
  int **v38; // r12
  int *v39; // r12
  int **v40; // r3
  int **v41; // r5
  int *v42; // r12
  int **v43; // r3
  int **v44; // r2
  int *v45; // r0
  _BYTE *v46; // r11
  int v47; // r7
  void *v48; // r0
  int *v49; // r4
  _BYTE *v50; // r1
  int v51; // r2
  int v52; // r7
  unsigned int v53; // r1
  int v54; // r4
  Random *v55; // lr
  int v56; // r2
  char *v57; // r3
  int v58; // r1
  int v59; // r4
  Random *v60; // r3
  int v61; // r2
  unsigned int v62; // lr
  int v63; // r5
  int v64; // r4
  int v65; // r4
  unsigned int v66; // r2
  unsigned int v67; // r0
  char *v68; // r3
  Random *v69; // r0
  int v70; // r3
  unsigned int v71; // r2
  unsigned int *v72; // r3
  int v73; // r2
  char **v74; // [sp+10h] [bp-2Ch]
  char **v75; // [sp+10h] [bp-2Ch]
  char v76[4]; // [sp+18h] [bp-24h] BYREF
  char v77[4]; // [sp+1Ch] [bp-20h] BYREF
  int v78; // [sp+20h] [bp-1Ch] BYREF
  int *v79; // [sp+24h] [bp-18h] BYREF
  int v80; // [sp+28h] [bp-14h]
  int v81; // [sp+2Ch] [bp-10h]
  int v82; // [sp+30h] [bp-Ch]
  int v83; // [sp+34h] [bp-8h]

  *((_DWORD *)this + 7) = a4;
  *((_DWORD *)this + 8) = a5;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *(_DWORD *)this = &off_429578;
  v8 = (int *)operator new(0x50u);
  v74 = (char **)(v8 + 17);
  SHStartPiece::SHStartPiece((SHStartPiece *)v8, 0, a3, 16 * a4 + 2, 16 * a5 + 2);
  sub_3AC20C(&v78, "Straight", v76);
  v79 = &dword_FAFC44;
  sub_3AB964(&v79, &v78);
  v9 = (int **)v8[18];
  v10 = (int **)v8[19];
  v82 = 0;
  v81 = 0;
  v83 = 0;
  v80 = 40;
  if ( v9 == v10 )
  {
    std::vector<PieceWeight>::_M_emplace_back_aux<PieceWeight>(v74, &v79);
    v11 = v79;
  }
  else
  {
    v11 = v79;
    if ( v9 )
    {
      v11 = &dword_FAFC44;
      *v9 = v79;
      v79 = &dword_FAFC44;
      v9[1] = (_DWORD *)&word_28;
      v9[2] = 0;
      v9[3] = 0;
      v9[4] = 0;
    }
    v8[18] = (int)(v9 + 5);
  }
  sub_3AA720(v11 - 3, v77);
  sub_3AA720(v78 - 12, &v79);
  sub_3AC20C(&v78, "PrisonHall", v76);
  v79 = &dword_FAFC44;
  sub_3AB964(&v79, &v78);
  v12 = (int **)v8[18];
  v13 = (int **)v8[19];
  v80 = 5;
  v82 = 5;
  v81 = 0;
  v83 = 0;
  if ( v12 == v13 )
  {
    std::vector<PieceWeight>::_M_emplace_back_aux<PieceWeight>(v74, &v79);
    v14 = v79;
  }
  else
  {
    v14 = v79;
    if ( v12 )
    {
      v14 = &dword_FAFC44;
      *v12 = v79;
      v79 = &dword_FAFC44;
      v12[1] = (_DWORD *)&byte_5;
      v12[2] = 0;
      v12[3] = (_DWORD *)&byte_5;
      v12[4] = 0;
    }
    v8[18] = (int)(v12 + 5);
  }
  sub_3AA720(v14 - 3, v77);
  sub_3AA720(v78 - 12, &v79);
  sub_3AC20C(&v78, "LeftTurn", v76);
  v79 = &dword_FAFC44;
  sub_3AB964(&v79, &v78);
  v15 = (int **)v8[18];
  v16 = (int **)v8[19];
  v82 = 0;
  v80 = 20;
  v81 = 0;
  v83 = 0;
  if ( v15 == v16 )
  {
    std::vector<PieceWeight>::_M_emplace_back_aux<PieceWeight>(v74, &v79);
    v17 = v79;
  }
  else
  {
    v17 = v79;
    if ( v15 )
    {
      v17 = &dword_FAFC44;
      *v15 = v79;
      v79 = &dword_FAFC44;
      v15[1] = &dword_14;
      v15[2] = 0;
      v15[3] = 0;
      v15[4] = 0;
    }
    v8[18] = (int)(v15 + 5);
  }
  sub_3AA720(v17 - 3, v77);
  sub_3AA720(v78 - 12, &v79);
  sub_3AC20C(&v78, "RightTurn", v76);
  v79 = &dword_FAFC44;
  sub_3AB964(&v79, &v78);
  v18 = (int **)v8[18];
  v19 = (int **)v8[19];
  v82 = 0;
  v80 = 20;
  v81 = 0;
  v83 = 0;
  if ( v18 == v19 )
  {
    std::vector<PieceWeight>::_M_emplace_back_aux<PieceWeight>(v74, &v79);
    v20 = v79;
  }
  else
  {
    v20 = v79;
    if ( v18 )
    {
      v20 = &dword_FAFC44;
      *v18 = v79;
      v79 = &dword_FAFC44;
      v18[1] = &dword_14;
      v18[2] = 0;
      v18[3] = 0;
      v18[4] = 0;
    }
    v8[18] = (int)(v18 + 5);
  }
  sub_3AA720(v20 - 3, v77);
  sub_3AA720(v78 - 12, &v79);
  sub_3AC20C(&v78, "RoomCrossing", v76);
  v79 = &dword_FAFC44;
  sub_3AB964(&v79, &v78);
  v21 = (int **)v8[18];
  v22 = (int **)v8[19];
  v80 = 10;
  v82 = 6;
  v81 = 0;
  v83 = 0;
  if ( v21 == v22 )
  {
    std::vector<PieceWeight>::_M_emplace_back_aux<PieceWeight>(v74, &v79);
    v23 = v79;
  }
  else
  {
    v23 = v79;
    if ( v21 )
    {
      v23 = &dword_FAFC44;
      *v21 = v79;
      v79 = &dword_FAFC44;
      v21[1] = (_DWORD *)(byte_9 + 1);
      v21[2] = 0;
      v21[3] = (_DWORD *)&byte_6;
      v21[4] = 0;
    }
    v8[18] = (int)(v21 + 5);
  }
  sub_3AA720(v23 - 3, v77);
  sub_3AA720(v78 - 12, &v79);
  sub_3AC20C(&v78, "StraightStairsDown", v76);
  v79 = &dword_FAFC44;
  sub_3AB964(&v79, &v78);
  v24 = (int **)v8[18];
  v25 = (int **)v8[19];
  v80 = 5;
  v82 = 5;
  v81 = 0;
  v83 = 0;
  if ( v24 == v25 )
  {
    std::vector<PieceWeight>::_M_emplace_back_aux<PieceWeight>(v74, &v79);
    v26 = v79;
  }
  else
  {
    v26 = v79;
    if ( v24 )
    {
      v26 = &dword_FAFC44;
      *v24 = v79;
      v79 = &dword_FAFC44;
      v24[1] = (_DWORD *)&byte_5;
      v24[2] = 0;
      v24[3] = (_DWORD *)&byte_5;
      v24[4] = 0;
    }
    v8[18] = (int)(v24 + 5);
  }
  sub_3AA720(v26 - 3, v77);
  v27 = (void *)(v78 - 12);
  if ( (int *)(v78 - 12) != &dword_FAFC38 )
  {
    v72 = (unsigned int *)(v78 - 4);
    __dmb(0xFu);
    do
      v73 = __ldrex(v72);
    while ( __strex(v73 - 1, v72) );
    __dmb(0xFu);
    if ( v73 <= 0 )
      operator delete(v27);
  }
  sub_3AC20C(&v78, "StairsDown", v76);
  v79 = &dword_FAFC44;
  sub_3AB964(&v79, &v78);
  v28 = (int **)v8[18];
  v29 = (int **)v8[19];
  v80 = 5;
  v82 = 5;
  v81 = 0;
  v83 = 0;
  if ( v28 == v29 )
  {
    std::vector<PieceWeight>::_M_emplace_back_aux<PieceWeight>(v74, &v79);
    v30 = v79;
  }
  else
  {
    v30 = v79;
    if ( v28 )
    {
      v30 = &dword_FAFC44;
      *v28 = v79;
      v79 = &dword_FAFC44;
      v28[1] = (_DWORD *)&byte_5;
      v28[2] = 0;
      v28[3] = (_DWORD *)&byte_5;
      v28[4] = 0;
    }
    v8[18] = (int)(v28 + 5);
  }
  sub_3AA720(v30 - 3, v77);
  sub_3AA720(v78 - 12, &v79);
  sub_3AC20C(&v78, "FiveCrossing", v76);
  v79 = &dword_FAFC44;
  sub_3AB964(&v79, &v78);
  v31 = (int **)v8[18];
  v32 = (int **)v8[19];
  v80 = 5;
  v82 = 4;
  v81 = 0;
  v83 = 0;
  if ( v31 == v32 )
  {
    std::vector<PieceWeight>::_M_emplace_back_aux<PieceWeight>(v74, &v79);
    v33 = v79;
  }
  else
  {
    v33 = v79;
    if ( v31 )
    {
      v33 = &dword_FAFC44;
      *v31 = v79;
      v79 = &dword_FAFC44;
      v31[1] = (_DWORD *)&byte_5;
      v31[2] = 0;
      v31[3] = (_DWORD *)byte_4;
      v31[4] = 0;
    }
    v8[18] = (int)(v31 + 5);
  }
  sub_3AA720(v33 - 3, v77);
  sub_3AA720(v78 - 12, &v79);
  sub_3AC20C(&v78, "ChestCorridor", v76);
  v79 = &dword_FAFC44;
  sub_3AB964(&v79, &v78);
  v34 = (int **)v8[18];
  v35 = (int **)v8[19];
  v80 = 5;
  v82 = 4;
  v81 = 0;
  v83 = 0;
  if ( v34 == v35 )
  {
    std::vector<PieceWeight>::_M_emplace_back_aux<PieceWeight>(v74, &v79);
    v36 = v79;
  }
  else
  {
    v36 = v79;
    if ( v34 )
    {
      v36 = &dword_FAFC44;
      *v34 = v79;
      v79 = &dword_FAFC44;
      v34[1] = (_DWORD *)&byte_5;
      v34[2] = 0;
      v34[3] = (_DWORD *)byte_4;
      v34[4] = 0;
    }
    v8[18] = (int)(v34 + 5);
  }
  sub_3AA720(v36 - 3, v77);
  sub_3AA720(v78 - 12, &v79);
  sub_3AC20C(&v78, "Library", v76);
  v79 = &dword_FAFC44;
  sub_3AB964(&v79, &v78);
  v37 = (int **)v8[18];
  v38 = (int **)v8[19];
  v82 = 2;
  v80 = 10;
  v81 = 0;
  v83 = 5;
  if ( v37 == v38 )
  {
    std::vector<PieceWeight>::_M_emplace_back_aux<PieceWeight>(v74, &v79);
    v39 = v79;
  }
  else
  {
    v39 = v79;
    if ( v37 )
    {
      v39 = &dword_FAFC44;
      *v37 = v79;
      v79 = &dword_FAFC44;
      v37[2] = 0;
      v37[1] = (_DWORD *)(byte_9 + 1);
      v37[3] = &dword_0 + 2;
      v37[4] = (_DWORD *)&byte_5;
    }
    v8[18] = (int)(v37 + 5);
  }
  sub_3AA720(v39 - 3, v77);
  sub_3AA720(v78 - 12, &v79);
  sub_3AC20C(&v78, "PortalRoom", v76);
  v79 = &dword_FAFC44;
  sub_3AB964(&v79, &v78);
  v40 = (int **)v8[18];
  v41 = (int **)v8[19];
  v80 = 10;
  v82 = 1;
  v81 = 0;
  v83 = 6;
  if ( v40 == v41 )
  {
    std::vector<PieceWeight>::_M_emplace_back_aux<PieceWeight>(v74, &v79);
    v42 = v79;
  }
  else
  {
    v42 = v79;
    if ( v40 )
    {
      v42 = &dword_FAFC44;
      *v40 = v79;
      v79 = &dword_FAFC44;
      v40[1] = (_DWORD *)(byte_9 + 1);
      v40[2] = 0;
      v40[3] = &dword_0 + 1;
      v40[4] = (_DWORD *)&byte_6;
    }
    v8[18] = (int)(v40 + 5);
  }
  sub_3AA720(v42 - 3, v77);
  v75 = (char **)((char *)this + 36);
  sub_3AA720(v78 - 12, &v79);
  v43 = (int **)*((_DWORD *)this + 10);
  v44 = (int **)*((_DWORD *)this + 11);
  v79 = v8;
  if ( v43 == v44 )
  {
    std::vector<std::unique_ptr<StructurePiece>>::_M_emplace_back_aux<std::unique_ptr<StructurePiece>>(v75, (int *)&v79);
    v45 = v79;
  }
  else
  {
    if ( v43 )
    {
      v79 = 0;
      *v43 = v8;
      v45 = v79;
    }
    else
    {
      v45 = v8;
    }
    *((_DWORD *)this + 10) = v43 + 1;
  }
  if ( v45 )
    (*(void (__fastcall **)(int *))(*v45 + 4))(v45);
  (*(void (__fastcall **)(int *, int *, char **, Random *))(*v8 + 8))(v8, v8, v75, a3);
  v46 = (_BYTE *)v8[12];
  if ( (_BYTE *)v8[11] != v46 )
  {
    v47 = v8[11];
    do
    {
      v53 = (int)&v46[-v47] >> 2;
      if ( v53 )
      {
        v54 = *((_DWORD *)a3 + 625);
        if ( v54 < 624 )
        {
          v68 = (char *)a3 + 4 * v54;
          v65 = v54 + 1;
          v66 = *((_DWORD *)v68 + 1);
        }
        else
        {
          if ( v54 == 625 )
          {
            v69 = a3;
            v70 = 1;
            v71 = 5489;
            *((_DWORD *)a3 + 1) = 5489;
            do
            {
              v69 = (Random *)((char *)v69 + 4);
              v71 = v70 + 1812433253 * (v71 ^ (v71 >> 30));
              ++v70;
              *((_DWORD *)v69 + 1) = v71;
            }
            while ( v70 != 624 );
            *((_DWORD *)a3 + 625) = 624;
          }
          v55 = a3;
          v56 = 0;
          do
          {
            v57 = (char *)a3 + v56;
            v58 = *((_DWORD *)v55 + 398);
            v56 += 4;
            v59 = *((_DWORD *)v55 + 2) & 0x7FFFFFFF;
            v55 = (Random *)((char *)v55 + 4);
            *((_DWORD *)v57 + 1) = v58
                                 ^ ((v59 | *((_DWORD *)v57 + 1) & 0x80000000) >> 1)
                                 ^ Random::genrand_int32(void)::mag01[v59 & 1];
          }
          while ( v56 != 908 );
          v53 = (int)&v46[-v47] >> 2;
          v60 = a3;
          v61 = 227;
          do
          {
            ++v61;
            v62 = *((_DWORD *)v60 + 228) & 0x80000000;
            v63 = *((_DWORD *)v60 + 1);
            v64 = *((_DWORD *)v60 + 229) & 0x7FFFFFFF;
            v60 = (Random *)((char *)v60 + 4);
            *((_DWORD *)v60 + 227) = v63 ^ ((v64 | v62) >> 1) ^ Random::genrand_int32(void)::mag01[(v64 | v62) & 1];
          }
          while ( v61 != 623 );
          v65 = 1;
          v66 = *((_DWORD *)a3 + 1);
          *((_DWORD *)a3 + 624) = *((_DWORD *)a3 + 397)
                                ^ ((v66 & 0x7FFFFFFF | *((_DWORD *)a3 + 624) & 0x80000000) >> 1)
                                ^ Random::genrand_int32(void)::mag01[v66 & 1];
        }
        *((_DWORD *)a3 + 625) = v65;
        v67 = ((v66 ^ (v66 >> 11)) << 7) & 0x9D2C5680 ^ v66 ^ (v66 >> 11);
        v53 = 4 * ((v67 ^ (v67 << 15) & 0xEFC60000 ^ ((v67 ^ (v67 << 15) & 0xEFC60000) >> 18)) % v53);
      }
      v48 = (void *)(v47 + v53);
      v49 = *(int **)(v47 + v53);
      v50 = (_BYTE *)(v47 + v53 + 4);
      if ( v46 != v50 )
      {
        v51 = (v46 - v50) >> 2;
        if ( v51 )
          memmove(v48, v50, 4 * v51);
      }
      v52 = *v49;
      v8[12] -= 4;
      (*(void (__fastcall **)(int *, int *, char **, Random *))(v52 + 8))(v49, v8, v75, a3);
      v47 = v8[11];
      v46 = (_BYTE *)v8[12];
    }
    while ( (_BYTE *)v47 != v46 );
  }
  StructureStart::calculateBoundingBox(this);
  StructureStart::moveBelowSeaLevel((int)this, a3, 5);
  *((_BYTE *)this + 60) = 1;
}


// ===== DATA _ZTV15StrongholdStart @ 0x429570 =====
// hex: 0000000000000000e51316008914160001cd1500312916009d29160000000000
// ===== DATA _ZTV15StrongholdStart_ptr @ 0x481aa8 =====
// hex: 70954200c40cfa00400cfa00f80bfa00f80cfa001c0cfa00100dfa00140dfa00
