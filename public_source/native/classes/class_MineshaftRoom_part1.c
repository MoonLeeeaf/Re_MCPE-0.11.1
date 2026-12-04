// ===== _ZN13MineshaftRoomD2Ev @ 0x287e58 =====
// Alternative name is '_ZN13MineshaftRoomD1Ev'
void __fastcall MineshaftRoom::~MineshaftRoom(MineshaftRoom *this)
{
  void *v2; // r0

  v2 = (void *)*((_DWORD *)this + 11);
  *(_DWORD *)this = &off_43C738;
  if ( v2 )
    operator delete(v2);
  *(_DWORD *)this = &off_43F4A8;
}


// ===== _ZN13MineshaftRoomD0Ev @ 0x287e88 =====
void __fastcall MineshaftRoom::~MineshaftRoom(MineshaftRoom *this)
{
  void *v2; // r0

  v2 = (void *)*((_DWORD *)this + 11);
  *(_DWORD *)this = &off_43C738;
  if ( v2 )
    operator delete(v2);
  *(_DWORD *)this = &off_43F4A8;
  operator delete(this);
}


// ===== _ZN13MineshaftRoom11postProcessEP10TileSourceR6RandomRK11BoundingBox @ 0x289514 =====
int __fastcall MineshaftRoom::postProcess(_DWORD *a1, TileSource *a2, int a3, int a4)
{
  int v6; // r5
  int result; // r0
  void (__fastcall *v8)(_DWORD *, TileSource *, int, int, _DWORD, int, int, _DWORD, _DWORD, char *, char *, int); // r9
  int v9; // r3
  char v10; // r12
  char v11; // r8
  int v12; // r7
  int v13; // r9
  int v14; // r3
  void (__fastcall *v15)(_DWORD *, TileSource *, int, int, int, int, int, int, int, char *, char *, _DWORD); // r12
  int v16; // lr
  int v17; // r2
  int v18; // r3
  int v19; // r7
  int v20; // r6
  int v21; // r3
  unsigned int v22; // r7
  _DWORD *v23; // r0
  int v24; // r3
  int v25; // lr
  int v26; // r2
  int v27; // r10
  void (__fastcall *v28)(_DWORD *, TileSource *, int, int, int, int, int, int, int, char *, char *, _DWORD); // r12
  int v29; // r8
  int v30; // r3
  int v31; // [sp+0h] [bp-44h]
  int v32; // [sp+4h] [bp-40h]
  int v33; // [sp+4h] [bp-40h]
  int v34; // [sp+Ch] [bp-38h]
  int v35; // [sp+Ch] [bp-38h]
  int v36; // [sp+10h] [bp-34h]
  int v37; // [sp+10h] [bp-34h]
  int v39; // [sp+30h] [bp-14h]
  char v40; // [sp+38h] [bp-Ch] BYREF
  char v41; // [sp+39h] [bp-Bh]
  char v42; // [sp+3Ch] [bp-8h] BYREF
  char v43; // [sp+3Dh] [bp-7h]

  v6 = StructurePiece::edgesLiquid((int)a1, a2);
  result = 0;
  if ( !v6 )
  {
    v8 = *(void (__fastcall **)(_DWORD *, TileSource *, int, int, _DWORD, int, int, _DWORD, _DWORD, char *, char *, int))(*a1 + 28);
    v9 = a1[1];
    v10 = *(_BYTE *)(Tile::dirt + 68);
    v41 = 0;
    v40 = v10;
    v43 = 0;
    v11 = TileID::AIR;
    v32 = a1[3];
    v12 = a1[4];
    v42 = TileID::AIR;
    v8(a1, a2, a4, v9, a1[2], v32, v12, a1[2], a1[6], &v40, &v42, 1);
    v13 = a1[3];
    v14 = a1[2];
    v15 = *(void (__fastcall **)(_DWORD *, TileSource *, int, int, int, int, int, int, int, char *, char *, _DWORD))(*a1 + 28);
    v16 = v14 + 1;
    v17 = v14 + 3;
    v18 = a1[1];
    if ( v17 > a1[5] )
      v34 = a1[5];
    else
      v34 = v17;
    v19 = a1[4];
    v20 = a1[6];
    v40 = v11;
    v42 = v11;
    v41 = 0;
    v43 = 0;
    v15(a1, a2, a4, v18, v16, v13, v19, v34, v20, &v40, &v42, 0);
    v21 = a1[11];
    if ( -1431655765 * ((a1[12] - v21) >> 3) )
    {
      v22 = 0;
      v39 = a4;
      do
      {
        v23 = (_DWORD *)(v21 + v6);
        v24 = *(_DWORD *)(v21 + v6);
        ++v22;
        v25 = v23[4];
        v6 += 24;
        v26 = v23[2];
        v27 = v23[3];
        v28 = *(void (__fastcall **)(_DWORD *, TileSource *, int, int, int, int, int, int, int, char *, char *, _DWORD))(*a1 + 28);
        v36 = v23[5];
        v41 = 0;
        v43 = 0;
        v40 = v11;
        v42 = v11;
        v28(a1, a2, v39, v24, v25 - 2, v26, v27, v25, v36, &v40, &v42, 0);
        v21 = a1[11];
      }
      while ( v22 < -1431655765 * ((a1[12] - v21) >> 3) );
      a4 = v39;
    }
    v29 = a1[4];
    v30 = a1[1];
    v31 = a1[2] + 4;
    v33 = a1[3];
    v35 = a1[5];
    v37 = a1[6];
    v42 = TileID::AIR;
    StructurePiece::generateUpperHalfSphere((int)a1, (int)a2, a4, v30, v31, v33, v29, v35, v37, (int)&v42, 0);
    return 1;
  }
  return result;
}


// ===== _ZN13MineshaftRoom21addAdditionalSaveDataEP11CompoundTag @ 0x28e2e8 =====
void __fastcall MineshaftRoom::addAdditionalSaveData(MineshaftRoom *this, CompoundTag *a2)
{
  ListTag *v3; // r9
  int v4; // r4
  unsigned int v5; // r5
  char *v6; // r3
  char *v7; // r0
  unsigned int *v8; // r3
  int v9; // r2
  char v11[4]; // [sp+Ch] [bp-10h] BYREF
  char *v12; // [sp+10h] [bp-Ch] BYREF
  int v13[2]; // [sp+14h] [bp-8h] BYREF

  v3 = (ListTag *)operator new(0x14u);
  ListTag::ListTag(v3);
  if ( -1431655765 * ((*((_DWORD *)this + 12) - *((_DWORD *)this + 11)) >> 3) )
  {
    v4 = 0;
    v5 = 0;
    do
    {
      BoundingBox::createTag((BoundingBox *)&v12);
      v6 = v12;
      v12 = 0;
      ++v5;
      v13[0] = (int)v6;
      ListTag::add((int)v3, v13);
      v4 += 24;
      if ( v13[0] )
        (*(void (__fastcall **)(int))(*(_DWORD *)v13[0] + 4))(v13[0]);
      if ( v12 )
        (*(void (__fastcall **)(char *))(*(_DWORD *)v12 + 4))(v12);
    }
    while ( v5 < -1431655765 * ((*((_DWORD *)this + 12) - *((_DWORD *)this + 11)) >> 3) );
  }
  sub_3AC20C(&v12, "Entrances", v11);
  v13[0] = (int)v3;
  CompoundTag::put((int)a2, (const void **)&v12, v13);
  if ( v13[0] )
    (*(void (__fastcall **)(int))(*(_DWORD *)v13[0] + 4))(v13[0]);
  v7 = v12 - 12;
  if ( v12 - 12 != (char *)&dword_FAFC38 )
  {
    v8 = (unsigned int *)(v12 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v7);
  }
}


// ===== _ZN13MineshaftRoomC2ER13MineshaftData @ 0x299bbc =====
// Alternative name is '_ZN13MineshaftRoomC1ER13MineshaftData'
int __fastcall MineshaftRoom::MineshaftRoom(int result, int a2)
{
  *(_DWORD *)(result + 28) = 255;
  *(_DWORD *)(result + 4) = 0;
  *(_DWORD *)(result + 8) = 0;
  *(_DWORD *)(result + 12) = 0;
  *(_DWORD *)(result + 16) = 0;
  *(_DWORD *)(result + 20) = 0;
  *(_DWORD *)(result + 24) = 0;
  *(_DWORD *)(result + 32) = 0;
  *(_DWORD *)result = &off_43AA50;
  *(_BYTE *)(result + 36) = *(_BYTE *)a2;
  *(_BYTE *)(result + 37) = *(_BYTE *)(a2 + 1);
  *(_BYTE *)(result + 38) = *(_BYTE *)(a2 + 2);
  *(_BYTE *)(result + 39) = *(_BYTE *)(a2 + 3);
  *(_DWORD *)(result + 40) = *(_DWORD *)(a2 + 4);
  *(_DWORD *)(result + 44) = 0;
  *(_DWORD *)(result + 48) = 0;
  *(_DWORD *)result = &off_43C738;
  *(_DWORD *)(result + 52) = 0;
  return result;
}


// ===== _ZN13MineshaftRoomC2ER13MineshaftDataiR6Randomii @ 0x299c18 =====
// Alternative name is '_ZN13MineshaftRoomC1ER13MineshaftDataiR6Randomii'
int __fastcall MineshaftRoom::MineshaftRoom(int a1, int a2, int a3, Random *this, int a5, int a6)
{
  unsigned int v8; // r10
  unsigned int v9; // r9
  unsigned int v10; // r0

  *(_DWORD *)(a1 + 32) = a3;
  *(_DWORD *)(a1 + 28) = 255;
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)a1 = &off_43AA50;
  *(_BYTE *)(a1 + 36) = *(_BYTE *)a2;
  *(_BYTE *)(a1 + 37) = *(_BYTE *)(a2 + 1);
  *(_BYTE *)(a1 + 38) = *(_BYTE *)(a2 + 2);
  *(_BYTE *)(a1 + 39) = *(_BYTE *)(a2 + 3);
  *(_DWORD *)(a1 + 40) = *(_DWORD *)(a2 + 4);
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)a1 = &off_43C738;
  *(_DWORD *)(a1 + 52) = 0;
  v8 = a5 + 7 + Random::genrand_int32(this) % 6;
  v9 = Random::genrand_int32(this);
  v10 = Random::genrand_int32(this);
  *(_DWORD *)(a1 + 16) = v8;
  *(_DWORD *)(a1 + 4) = a5;
  *(_DWORD *)(a1 + 12) = a6;
  *(_DWORD *)(a1 + 8) = 50;
  *(_DWORD *)(a1 + 24) = v10 % 6 + a6 + 7;
  *(_DWORD *)(a1 + 20) = v9 % 6 + 54;
  return a1;
}


// ===== _ZN13MineshaftRoom22readAdditionalSaveDataEP11CompoundTag @ 0x2ab394 =====
int *__fastcall MineshaftRoom::readAdditionalSaveData(MineshaftRoom *this, CompoundTag *a2)
{
  int *List; // r6
  char *v5; // r0
  int i; // r4
  int v7; // r0
  _DWORD *v8; // r3
  _DWORD *v9; // r7
  const void **v10; // r2
  const void *v11; // r11
  const void *v12; // r12
  const void *v13; // lr
  const void *v14; // r0
  const void *v15; // r1
  const void *v16; // r2
  bool v17; // cc
  int *result; // r0
  unsigned int *v19; // r2
  int v20; // r3
  int v21; // [sp+0h] [bp-24h] BYREF
  const void *v22[7]; // [sp+8h] [bp-1Ch] BYREF

  sub_3AC20C(v22, "Entrances", &v21);
  List = CompoundTag::getList((int)a2, v22);
  v5 = (char *)v22[0] - 12;
  if ( (char *)v22[0] - 12 != (char *)&dword_FAFC38 )
  {
    v19 = (unsigned int *)((char *)v22[0] - 4);
    __dmb(0xFu);
    do
      v20 = __ldrex(v19);
    while ( __strex(v20 - 1, v19) );
    __dmb(0xFu);
    if ( v20 <= 0 )
      operator delete(v5);
  }
  for ( i = 0; ; ++i )
  {
    v17 = i < ListTag::size((ListTag *)List);
    result = List;
    if ( !v17 )
      break;
    v7 = ListTag::get((ListTag *)List, i);
    v8 = (_DWORD *)*((_DWORD *)this + 12);
    v9 = (_DWORD *)*((_DWORD *)this + 13);
    v10 = *(const void ***)(v7 + 8);
    v11 = *v10;
    v22[0] = *v10;
    v12 = v10[1];
    v22[1] = v12;
    v13 = v10[2];
    v22[2] = v13;
    v14 = v10[3];
    v22[3] = v14;
    v15 = v10[4];
    v22[4] = v15;
    v16 = v10[5];
    v22[5] = v16;
    if ( v8 == v9 )
    {
      std::vector<BoundingBox>::_M_emplace_back_aux<BoundingBox>((_DWORD *)this + 11, (int *)v22);
    }
    else
    {
      if ( v8 )
      {
        *v8 = v11;
        v8[1] = v12;
        v8[2] = v13;
        v8[3] = v14;
        v8[4] = v15;
        v8[5] = v16;
      }
      *((_DWORD *)this + 12) = v8 + 6;
    }
  }
  return result;
}


// ===== _ZN13MineshaftRoom11addChildrenEP14StructurePieceRSt6vectorISt10unique_ptrIS0_St14default_deleteIS0_EESaIS6_EER6Random @ 0x2ab468 =====
void __fastcall MineshaftRoom::addChildren(int a1, int a2, int a3, Random *this)
{
  Random *v4; // r5
  int v5; // r3
  int v6; // r4
  Random *v7; // r2
  int v8; // r3
  char *v10; // r1
  int v11; // r4
  int v12; // r0
  Random *v13; // r3
  int v14; // r0
  unsigned int v15; // r4
  int v16; // r1
  int v17; // r2
  int v18; // r0
  unsigned int v19; // r3
  int v20; // r1
  float v21; // s11
  float v22; // s14
  int v23; // r3
  int v24; // r2
  int v25; // r6
  int v26; // r1
  Random *v27; // r8
  int v28; // r5
  int v29; // r7
  int v30; // r9
  int v31; // r5
  unsigned int v32; // r1
  _DWORD *v33; // r0
  int *v34; // r2
  int *v35; // r6
  int v36; // r10
  int v37; // r9
  int v38; // r1
  int v39; // r5
  int v40; // r0
  unsigned int v41; // r7
  unsigned int v42; // r1
  int v43; // r9
  int v44; // r7
  int v45; // r9
  int v46; // r5
  unsigned int v47; // r1
  _DWORD *v48; // r0
  _DWORD *v49; // r3
  int *v50; // r2
  int *v51; // r6
  int v52; // r11
  int v53; // r1
  int v54; // r0
  int v55; // r3
  int v56; // r5
  unsigned int v57; // r7
  unsigned int v58; // r1
  int v59; // r3
  int v60; // r2
  int v61; // r1
  Random *v62; // r8
  int v63; // r5
  int v64; // r7
  int v65; // r5
  int v66; // r9
  unsigned int v67; // r1
  _DWORD *v68; // r0
  _DWORD *v69; // r3
  int *v70; // r2
  int *v71; // r6
  int v72; // r10
  int v73; // r1
  int v74; // r0
  int v75; // r3
  int v76; // r5
  unsigned int v77; // r7
  unsigned int v78; // r1
  int v79; // r9
  int v80; // r7
  int v81; // r5
  int v82; // r9
  unsigned int v83; // r1
  _DWORD *v84; // r0
  _DWORD *v85; // r2
  _DWORD *v86; // r6
  int v87; // r11
  int v88; // r9
  int v89; // r1
  int v90; // r5
  int v91; // r3
  unsigned int v92; // r7
  unsigned int v93; // r1
  Random *v94; // r2
  int v95; // r3
  unsigned int v96; // [sp+18h] [bp-34h]
  unsigned int v97; // [sp+18h] [bp-34h]
  int v100; // [sp+24h] [bp-28h]
  int v101; // [sp+30h] [bp-1Ch] BYREF
  int v102; // [sp+34h] [bp-18h]
  int v103; // [sp+38h] [bp-14h]
  int v104; // [sp+3Ch] [bp-10h]
  int v105; // [sp+40h] [bp-Ch]
  int v106; // [sp+44h] [bp-8h]

  v4 = this;
  v5 = *((_DWORD *)this + 625);
  v6 = a1;
  if ( v5 < 624 )
  {
    v18 = v5 + 1;
    v19 = *((_DWORD *)v4 + v5 + 1);
  }
  else
  {
    if ( v5 == 625 )
    {
      v93 = 5489;
      v94 = v4;
      v95 = 1;
      *((_DWORD *)v4 + 1) = 5489;
      do
      {
        v94 = (Random *)((char *)v94 + 4);
        v93 = v95 + 1812433253 * (v93 ^ (v93 >> 30));
        ++v95;
        *((_DWORD *)v94 + 1) = v93;
      }
      while ( v95 != 624 );
      *((_DWORD *)v4 + 625) = 624;
    }
    v7 = v4;
    v8 = 0;
    do
    {
      v10 = (char *)v4 + v8;
      v11 = *((_DWORD *)v7 + 398);
      v8 += 4;
      v12 = *((_DWORD *)v7 + 2) & 0x7FFFFFFF;
      v7 = (Random *)((char *)v7 + 4);
      *((_DWORD *)v10 + 1) = v11
                           ^ ((v12 | *((_DWORD *)v10 + 1) & 0x80000000) >> 1)
                           ^ Random::genrand_int32(void)::mag01[v12 & 1];
    }
    while ( v8 != 908 );
    v13 = v4;
    v14 = 227;
    do
    {
      ++v14;
      v15 = *((_DWORD *)v13 + 228) & 0x80000000;
      v16 = *((_DWORD *)v13 + 1);
      v17 = *((_DWORD *)v13 + 229) & 0x7FFFFFFF;
      v13 = (Random *)((char *)v13 + 4);
      *((_DWORD *)v13 + 227) = v16 ^ ((v17 | v15) >> 1) ^ Random::genrand_int32(void)::mag01[(v17 | v15) & 1];
    }
    while ( v14 != 623 );
    v18 = 1;
    v19 = *((_DWORD *)v4 + 1);
    v6 = a1;
    *((_DWORD *)v4 + 624) = *((_DWORD *)v4 + 397)
                          ^ ((*((_DWORD *)v4 + 624) & 0x80000000 | v19 & 0x7FFFFFFF) >> 1)
                          ^ Random::genrand_int32(void)::mag01[v19 & 1];
  }
  v20 = v19 ^ (v19 >> 11);
  v21 = *(float *)(v6 + 40);
  *((_DWORD *)v4 + 625) = v18;
  v22 = (double)((((v20 << 7) & 0x9D2C5680 ^ v20) << 15)
               & 0xEFC60000
               ^ (v20 << 7)
               & 0x9D2C5680
               ^ v20
               ^ (((((v20 << 7) & 0x9D2C5680 ^ v20) << 15) & 0xEFC60000 ^ (v20 << 7) & 0x9D2C5680 ^ v20) >> 18))
      * 2.32830644e-10;
  if ( v21 >= v22 )
  {
    v23 = *(_DWORD *)(v6 + 4);
    v24 = *(_DWORD *)(v6 + 16);
    v25 = *(_DWORD *)(v6 + 20) - *(_DWORD *)(v6 + 8) - 3;
    if ( v25 < 1 )
      v25 = 1;
    v26 = v24 - v23;
    v100 = *(_DWORD *)(v6 + 32);
    if ( v24 - v23 >= 0 )
    {
      v27 = v4;
      v96 = v25;
      v28 = 0;
      do
      {
        v41 = v26 + 1;
        if ( v26 == -1 )
        {
          v29 = v28 + v41;
          v26 = v24 - v23;
          if ( v29 + 2 > v24 - v23 )
            break;
        }
        else
        {
          v42 = Random::genrand_int32(v27) % v41;
          v23 = *(_DWORD *)(v6 + 4);
          v24 = *(_DWORD *)(v6 + 16);
          v29 = v28 + v42;
          v26 = v24 - v23;
          if ( v29 + 2 > v24 - v23 )
            break;
        }
        v30 = v29 + v23;
        v31 = *(_DWORD *)(v6 + 8);
        v32 = Random::genrand_int32(v27) % v96;
        v33 = (_DWORD *)MineshaftPiece::generateAndAddPiece(
                          v6,
                          a2,
                          a3,
                          v27,
                          v30,
                          v31 + v32 + 1,
                          *(_DWORD *)(v6 + 12) - 1,
                          2,
                          v100);
        if ( v33 )
        {
          v34 = *(int **)(v6 + 48);
          v35 = *(int **)(v6 + 52);
          v36 = v33[1];
          v37 = v33[2];
          v38 = v33[4];
          v39 = *(_DWORD *)(v6 + 12);
          v40 = v33[5];
          v101 = v36;
          v106 = v39 + 1;
          v102 = v37;
          v103 = v39;
          v104 = v38;
          v105 = v40;
          if ( v34 == v35 )
          {
            std::vector<BoundingBox>::_M_emplace_back_aux<BoundingBox>((_DWORD *)(v6 + 44), &v101);
          }
          else
          {
            if ( v34 )
            {
              *v34 = v36;
              v34[1] = v37;
              v34[2] = v39;
              v34[3] = v38;
              v34[4] = v40;
              v34[5] = v39 + 1;
            }
            *(_DWORD *)(v6 + 48) = v34 + 6;
          }
        }
        v23 = *(_DWORD *)(v6 + 4);
        v28 = v29 + 4;
        v24 = *(_DWORD *)(v6 + 16);
        v26 = v24 - v23;
      }
      while ( v24 - v23 >= v29 + 4 );
      v25 = v96;
      v4 = v27;
      if ( v26 >= 0 )
      {
        v43 = 0;
        do
        {
          v57 = v26 + 1;
          if ( v26 == -1 )
          {
            v44 = v43 + v57;
            if ( v43 + 2 > v24 - v23 )
              break;
          }
          else
          {
            v58 = Random::genrand_int32(v27) % v57;
            v23 = *(_DWORD *)(v6 + 4);
            v44 = v43 + v58;
            if ( (int)(v43 + v58 + 2) > *(_DWORD *)(v6 + 16) - v23 )
              break;
          }
          v45 = v44 + v23;
          v46 = *(_DWORD *)(v6 + 8);
          v47 = Random::genrand_int32(v27) % v96;
          v48 = (_DWORD *)MineshaftPiece::generateAndAddPiece(
                            v6,
                            a2,
                            a3,
                            v27,
                            v45,
                            v46 + v47 + 1,
                            *(_DWORD *)(v6 + 24) + 1,
                            0,
                            v100);
          v49 = v48;
          if ( v48 )
          {
            v50 = *(int **)(v6 + 48);
            v51 = *(int **)(v6 + 52);
            v52 = v48[2];
            v53 = v48[4];
            v54 = v48[1];
            v55 = v49[5];
            v56 = *(_DWORD *)(v6 + 24);
            v101 = v54;
            v102 = v52;
            v103 = v56 - 1;
            v104 = v53;
            v105 = v55;
            v106 = v56;
            if ( v50 == v51 )
            {
              std::vector<BoundingBox>::_M_emplace_back_aux<BoundingBox>((_DWORD *)(v6 + 44), &v101);
            }
            else
            {
              if ( v50 )
              {
                *v50 = v54;
                v50[1] = v52;
                v50[2] = v56 - 1;
                v50[3] = v53;
                v50[4] = v55;
                v50[5] = v56;
              }
              *(_DWORD *)(v6 + 48) = v50 + 6;
            }
          }
          v23 = *(_DWORD *)(v6 + 4);
          v43 = v44 + 4;
          v24 = *(_DWORD *)(v6 + 16);
          v26 = v24 - v23;
        }
        while ( v24 - v23 >= v44 + 4 );
        v25 = v96;
        v4 = v27;
      }
    }
    v59 = *(_DWORD *)(v6 + 12);
    v60 = *(_DWORD *)(v6 + 24);
    v61 = v60 - v59;
    if ( v60 - v59 >= 0 )
    {
      v62 = v4;
      v97 = v25;
      v63 = 0;
      do
      {
        v77 = v61 + 1;
        if ( v61 == -1 )
        {
          v64 = v63 + v77;
          v61 = v60 - v59;
          if ( v64 + 2 > v60 - v59 )
            break;
        }
        else
        {
          v78 = Random::genrand_int32(v62) % v77;
          v59 = *(_DWORD *)(v6 + 12);
          v60 = *(_DWORD *)(v6 + 24);
          v64 = v63 + v78;
          v61 = v60 - v59;
          if ( v64 + 2 > v60 - v59 )
            break;
        }
        v65 = *(_DWORD *)(v6 + 8);
        v66 = *(_DWORD *)(v6 + 4) - 1;
        v67 = Random::genrand_int32(v62) % v97;
        v68 = (_DWORD *)MineshaftPiece::generateAndAddPiece(
                          v6,
                          a2,
                          a3,
                          v62,
                          v66,
                          v65 + v67 + 1,
                          *(_DWORD *)(v6 + 12) + v64,
                          1,
                          v100);
        v69 = v68;
        if ( v68 )
        {
          v70 = *(int **)(v6 + 48);
          v71 = *(int **)(v6 + 52);
          v72 = v68[3];
          v73 = v68[5];
          v74 = v68[2];
          v75 = v69[6];
          v76 = *(_DWORD *)(v6 + 4);
          v102 = v74;
          v103 = v72;
          v104 = v76 + 1;
          v101 = v76;
          v105 = v73;
          v106 = v75;
          if ( v70 == v71 )
          {
            std::vector<BoundingBox>::_M_emplace_back_aux<BoundingBox>((_DWORD *)(v6 + 44), &v101);
          }
          else
          {
            if ( v70 )
            {
              *v70 = v76;
              v70[1] = v74;
              v70[2] = v72;
              v70[3] = v76 + 1;
              v70[4] = v73;
              v70[5] = v75;
            }
            *(_DWORD *)(v6 + 48) = v70 + 6;
          }
        }
        v59 = *(_DWORD *)(v6 + 12);
        v63 = v64 + 4;
        v60 = *(_DWORD *)(v6 + 24);
        v61 = v60 - v59;
      }
      while ( v60 - v59 >= v64 + 4 );
      if ( v61 >= 0 )
      {
        v79 = 0;
        do
        {
          v92 = v61 + 1;
          if ( v61 == -1 )
          {
            v80 = v79 + v92;
            if ( v79 + 2 > v60 - v59 )
              return;
          }
          else
          {
            v80 = v79 + Random::genrand_int32(v62) % v92;
            if ( v80 + 2 > *(_DWORD *)(v6 + 24) - *(_DWORD *)(v6 + 12) )
              return;
          }
          v81 = *(_DWORD *)(v6 + 8);
          v82 = *(_DWORD *)(v6 + 16) + 1;
          v83 = Random::genrand_int32(v62) % v97;
          v84 = (_DWORD *)MineshaftPiece::generateAndAddPiece(
                            v6,
                            a2,
                            a3,
                            v62,
                            v82,
                            v81 + v83 + 1,
                            *(_DWORD *)(v6 + 12) + v80,
                            3,
                            v100);
          if ( v84 )
          {
            v85 = *(_DWORD **)(v6 + 48);
            v86 = *(_DWORD **)(v6 + 52);
            v87 = v84[2];
            v88 = v84[3];
            v89 = v84[5];
            v90 = *(_DWORD *)(v6 + 16);
            v91 = v84[6];
            v102 = v87;
            v101 = v90 - 1;
            v103 = v88;
            v104 = v90;
            v105 = v89;
            v106 = v91;
            if ( v85 == v86 )
            {
              std::vector<BoundingBox>::_M_emplace_back_aux<BoundingBox>((_DWORD *)(v6 + 44), &v101);
            }
            else
            {
              if ( v85 )
              {
                *v85 = v90 - 1;
                v85[1] = v87;
                v85[2] = v88;
                v85[3] = v90;
                v85[4] = v89;
                v85[5] = v91;
              }
              *(_DWORD *)(v6 + 48) = v85 + 6;
            }
          }
          v59 = *(_DWORD *)(v6 + 12);
          v79 = v80 + 4;
          v60 = *(_DWORD *)(v6 + 24);
          v61 = v60 - v59;
        }
        while ( v60 - v59 >= v80 + 4 );
      }
    }
  }
}


// ===== DATA _ZTV13MineshaftRoom @ 0x43c730 =====
// hex: 0000000000000000597e2800897e280069b42a0015952800e1002b00e9002b00
// ===== DATA _ZTV13MineshaftRoom_ptr @ 0x483134 =====
// hex: 30c7430020c1430008b24300f0b44300e8bb430080c04300c8b14300d8ca4300
