// ===== _ZN12VillageStartD2Ev @ 0x211710 =====
// Alternative name is '_ZN12VillageStartD1Ev'
void __fastcall VillageStart::~VillageStart(VillageStart *this)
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


// ===== _ZN12VillageStartD0Ev @ 0x211760 =====
void __fastcall VillageStart::~VillageStart(VillageStart *this)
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


// ===== _ZN12VillageStart22readAdditionalSaveDataEP11CompoundTag @ 0x2403bc =====
void __fastcall VillageStart::readAdditionalSaveData(VillageStart *this, CompoundTag *a2)
{
  bool Boolean; // r0
  char *v5; // r1
  int *v6; // r2
  unsigned int *v7; // r1
  int v8; // r3
  _BYTE v9[4]; // [sp+4h] [bp-10h] BYREF
  const void *v10[2]; // [sp+Ch] [bp-8h] BYREF

  StructureStart::readAdditionalSaveData();
  sub_3AC20C(v10, "Valid", v9);
  Boolean = CompoundTag::getBoolean((int)a2, v10);
  v5 = (char *)v10[0];
  v6 = (int *)((char *)v10[0] - 12);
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


// ===== _ZN12VillageStartC2EP11BiomeSourceR6Randomiii @ 0x24a688 =====
// Alternative name is '_ZN12VillageStartC1EP11BiomeSourceR6Randomiii'
void __fastcall VillageStart::VillageStart(VillageStart *this, BiomeSource *a2, Random *a3, int a4, int a5, Random *a6)
{
  int v8; // r3
  Random *Int; // r0
  int v10; // r11
  int v11; // r3
  Random *v12; // r11
  int v13; // r3
  Random *v14; // r11
  int v15; // r3
  Random *v16; // r11
  int v17; // r3
  Random *v18; // r11
  Random *v19; // r11
  int v20; // r3
  Random *v21; // r11
  int v22; // r3
  Random *v23; // r11
  int v24; // r3
  Random *v25; // r11
  void *v26; // r0
  void *v27; // r0
  void *v28; // r0
  void *v29; // r0
  void *v30; // r0
  void *v31; // r0
  void *v32; // r0
  void *v33; // r0
  void *v34; // r0
  _DWORD *v35; // r10
  _BYTE *v36; // r1
  _DWORD *v37; // r11
  _DWORD *v38; // r3
  _DWORD *v39; // r2
  int v40; // r0
  char *v41; // lr
  _DWORD *v42; // r10
  _BYTE *v43; // r1
  _BYTE *v44; // r4
  _DWORD *v45; // r0
  int v46; // r3
  _BYTE *v47; // r0
  int v48; // r1
  unsigned int v49; // r1
  _DWORD *v50; // r4
  int v51; // r11
  _DWORD *v52; // r9
  int v53; // r0
  int v54; // r2
  int v55; // r3
  int v56; // r1
  int v57; // r3
  void *v58; // r0
  unsigned int *v59; // r3
  int v60; // r2
  _BYTE *v61; // r2
  _BYTE *v62; // r3
  int v63; // r1
  char *v64; // r0
  _DWORD *v65; // r4
  _BYTE *v66; // r1
  _BYTE *v67; // r2
  unsigned int v68; // r1
  _DWORD *v69; // r4
  _DWORD *v70; // r5
  int *v71; // r0
  void *v72; // r0
  unsigned int *v73; // r3
  int v74; // r2
  unsigned int *v75; // r3
  int v76; // r2
  unsigned int *v77; // r3
  int v78; // r2
  unsigned int *v79; // r3
  int v80; // r2
  unsigned int *v81; // r3
  int v82; // r2
  unsigned int *v83; // r3
  int v84; // r2
  unsigned int *v85; // r3
  int v86; // r2
  unsigned int *v87; // r3
  int v88; // r2
  unsigned int *v89; // r3
  int v90; // r2
  unsigned int *v91; // r3
  int v92; // r2
  int v93; // [sp+18h] [bp-124h]
  char v96[4]; // [sp+2Ch] [bp-110h] BYREF
  char v97[4]; // [sp+30h] [bp-10Ch] BYREF
  char v98[4]; // [sp+34h] [bp-108h] BYREF
  char v99[4]; // [sp+38h] [bp-104h] BYREF
  char v100[4]; // [sp+3Ch] [bp-100h] BYREF
  char v101[4]; // [sp+40h] [bp-FCh] BYREF
  char v102[4]; // [sp+44h] [bp-F8h] BYREF
  char v103[4]; // [sp+48h] [bp-F4h] BYREF
  char v104[4]; // [sp+4Ch] [bp-F0h] BYREF
  int v105; // [sp+54h] [bp-E8h] BYREF
  int v106; // [sp+58h] [bp-E4h] BYREF
  int v107; // [sp+5Ch] [bp-E0h] BYREF
  int v108; // [sp+60h] [bp-DCh] BYREF
  int v109; // [sp+64h] [bp-D8h] BYREF
  int v110; // [sp+68h] [bp-D4h] BYREF
  int v111; // [sp+6Ch] [bp-D0h] BYREF
  int v112; // [sp+70h] [bp-CCh] BYREF
  int v113; // [sp+74h] [bp-C8h] BYREF
  void *v114; // [sp+78h] [bp-C4h] BYREF
  _BYTE *v115; // [sp+7Ch] [bp-C0h]
  int v116; // [sp+80h] [bp-BCh]
  int v117[5]; // [sp+84h] [bp-B8h] BYREF
  _DWORD v118[5]; // [sp+98h] [bp-A4h] BYREF
  _DWORD v119[5]; // [sp+ACh] [bp-90h] BYREF
  _DWORD v120[5]; // [sp+C0h] [bp-7Ch] BYREF
  _DWORD v121[5]; // [sp+D4h] [bp-68h] BYREF
  _DWORD v122[5]; // [sp+E8h] [bp-54h] BYREF
  _DWORD v123[5]; // [sp+FCh] [bp-40h] BYREF
  _DWORD v124[5]; // [sp+110h] [bp-2Ch] BYREF
  _DWORD v125[5]; // [sp+124h] [bp-18h] BYREF
  char v126[4]; // [sp+138h] [bp-4h] BYREF

  v93 = 2 * ((_DWORD)a6 + 2);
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
  v114 = 0;
  *(_DWORD *)this = &off_435090;
  v115 = 0;
  v116 = 0;
  sub_3AC20C(&v105, "SimpleHouse", v96);
  Int = Mth::nextInt(a3, (Random *)((char *)a6 + 2), v93, v8);
  v117[0] = (int)&dword_FAFC44;
  v10 = (int)Int;
  sub_3AB964(v117, &v105);
  v117[1] = 4;
  v117[3] = v10;
  v117[2] = 0;
  v117[4] = 0;
  sub_3AC20C(&v106, "SmallTemple", v97);
  v12 = Mth::nextInt(a3, a6, (int)a6 + 1, v11);
  v118[0] = &dword_FAFC44;
  sub_3AB964(v118, &v106);
  v118[1] = 20;
  v118[3] = v12;
  v118[2] = 0;
  v118[4] = 0;
  sub_3AC20C(&v107, "BookHouse", v98);
  v14 = Mth::nextInt(a3, a6, (int)a6 + 2, v13);
  v119[0] = &dword_FAFC44;
  sub_3AB964(v119, &v107);
  v119[1] = 20;
  v119[3] = v14;
  v119[2] = 0;
  v119[4] = 0;
  sub_3AC20C(&v108, "SmallHut", v99);
  v16 = Mth::nextInt(a3, (Random *)((char *)a6 + 2), 3 * (_DWORD)a6 + 5, v15);
  v120[0] = &dword_FAFC44;
  sub_3AB964(v120, &v108);
  v120[1] = 3;
  v120[3] = v16;
  v120[2] = 0;
  v120[4] = 0;
  sub_3AC20C(&v109, "PigHouse", v100);
  v18 = Mth::nextInt(a3, a6, (int)a6 + 2, v17);
  v121[0] = &dword_FAFC44;
  sub_3AB964(v121, &v109);
  v121[3] = v18;
  v121[1] = 15;
  v121[2] = 0;
  v121[4] = 0;
  sub_3AC20C(&v110, "DoubleFarmland", v101);
  v19 = Mth::nextInt(a3, (Random *)((char *)a6 + 1), (int)a6 + 4, (int)a6);
  v122[0] = &dword_FAFC44;
  sub_3AB964(v122, &v110);
  v122[1] = 3;
  v122[3] = v19;
  v122[2] = 0;
  v122[4] = 0;
  sub_3AC20C(&v111, "Farmland", v102);
  v21 = Mth::nextInt(a3, (Random *)((char *)a6 + 2), v93, v20);
  v123[0] = &dword_FAFC44;
  sub_3AB964(v123, &v111);
  v123[3] = v21;
  v123[1] = 3;
  v123[2] = 0;
  v123[4] = 0;
  sub_3AC20C(&v112, "Smithy", v103);
  v23 = Mth::nextInt(a3, 0, (int)a6 + 1, v22);
  v124[0] = &dword_FAFC44;
  sub_3AB964(v124, &v112);
  v124[3] = v23;
  v124[1] = 15;
  v124[2] = 0;
  v124[4] = 0;
  sub_3AC20C(&v113, "TwoRoomHouse", v104);
  v25 = Mth::nextInt(a3, a6, v93 - 1, v24);
  v125[0] = &dword_FAFC44;
  sub_3AB964(v125, &v113);
  v125[3] = v25;
  v125[2] = 0;
  v125[4] = 0;
  v125[1] = 8;
  std::vector<PieceWeight>::_M_assign_aux<PieceWeight const*>(&v114, (char *)v117, v126);
  v26 = (void *)(v125[0] - 12);
  if ( (int *)(v125[0] - 12) != &dword_FAFC38 )
  {
    v83 = (unsigned int *)(v125[0] - 4);
    __dmb(0xFu);
    do
      v84 = __ldrex(v83);
    while ( __strex(v84 - 1, v83) );
    __dmb(0xFu);
    if ( v84 <= 0 )
      operator delete(v26);
  }
  v27 = (void *)(v124[0] - 12);
  if ( (int *)(v124[0] - 12) != &dword_FAFC38 )
  {
    v91 = (unsigned int *)(v124[0] - 4);
    __dmb(0xFu);
    do
      v92 = __ldrex(v91);
    while ( __strex(v92 - 1, v91) );
    __dmb(0xFu);
    if ( v92 <= 0 )
      operator delete(v27);
  }
  v28 = (void *)(v123[0] - 12);
  if ( (int *)(v123[0] - 12) != &dword_FAFC38 )
  {
    v89 = (unsigned int *)(v123[0] - 4);
    __dmb(0xFu);
    do
      v90 = __ldrex(v89);
    while ( __strex(v90 - 1, v89) );
    __dmb(0xFu);
    if ( v90 <= 0 )
      operator delete(v28);
  }
  v29 = (void *)(v122[0] - 12);
  if ( (int *)(v122[0] - 12) != &dword_FAFC38 )
  {
    v87 = (unsigned int *)(v122[0] - 4);
    __dmb(0xFu);
    do
      v88 = __ldrex(v87);
    while ( __strex(v88 - 1, v87) );
    __dmb(0xFu);
    if ( v88 <= 0 )
      operator delete(v29);
  }
  v30 = (void *)(v121[0] - 12);
  if ( (int *)(v121[0] - 12) != &dword_FAFC38 )
  {
    v85 = (unsigned int *)(v121[0] - 4);
    __dmb(0xFu);
    do
      v86 = __ldrex(v85);
    while ( __strex(v86 - 1, v85) );
    __dmb(0xFu);
    if ( v86 <= 0 )
      operator delete(v30);
  }
  v31 = (void *)(v120[0] - 12);
  if ( (int *)(v120[0] - 12) != &dword_FAFC38 )
  {
    v77 = (unsigned int *)(v120[0] - 4);
    __dmb(0xFu);
    do
      v78 = __ldrex(v77);
    while ( __strex(v78 - 1, v77) );
    __dmb(0xFu);
    if ( v78 <= 0 )
      operator delete(v31);
  }
  v32 = (void *)(v119[0] - 12);
  if ( (int *)(v119[0] - 12) != &dword_FAFC38 )
  {
    v75 = (unsigned int *)(v119[0] - 4);
    __dmb(0xFu);
    do
      v76 = __ldrex(v75);
    while ( __strex(v76 - 1, v75) );
    __dmb(0xFu);
    if ( v76 <= 0 )
      operator delete(v32);
  }
  v33 = (void *)(v118[0] - 12);
  if ( (int *)(v118[0] - 12) != &dword_FAFC38 )
  {
    v79 = (unsigned int *)(v118[0] - 4);
    __dmb(0xFu);
    do
      v80 = __ldrex(v79);
    while ( __strex(v80 - 1, v79) );
    __dmb(0xFu);
    if ( v80 <= 0 )
      operator delete(v33);
  }
  v34 = (void *)(v117[0] - 12);
  if ( (int *)(v117[0] - 12) != &dword_FAFC38 )
  {
    v81 = (unsigned int *)(v117[0] - 4);
    __dmb(0xFu);
    do
      v82 = __ldrex(v81);
    while ( __strex(v82 - 1, v81) );
    __dmb(0xFu);
    if ( v82 <= 0 )
      operator delete(v34);
  }
  sub_3AA720(v113 - 12, v117);
  sub_3AA720(v112 - 12, v117);
  sub_3AA720(v111 - 12, v117);
  sub_3AA720(v110 - 12, v117);
  sub_3AA720(v109 - 12, v117);
  sub_3AA720(v108 - 12, v117);
  sub_3AA720(v107 - 12, v117);
  sub_3AA720(v106 - 12, v117);
  sub_3AA720(v105 - 12, v117);
  v35 = v114;
  v36 = v115;
  while ( v35 != (_DWORD *)v36 )
  {
    while ( v35[3] )
    {
      v35 += 5;
      if ( v35 == (_DWORD *)v36 )
        goto LABEL_14;
    }
    v50 = v35 + 5;
    if ( v35 + 5 != (_DWORD *)v36 )
    {
      v51 = -858993459 * ((v36 - (_BYTE *)v50) >> 2);
      if ( v51 > 0 )
      {
        v52 = v35;
        do
        {
          sub_3A9DD0(v52, v50);
          v53 = v52[6];
          v54 = v50[2];
          --v51;
          v55 = v50[3];
          v52 += 5;
          v56 = v50[4];
          v50 += 5;
          *(v50 - 9) = v53;
          *(v50 - 8) = v54;
          *(v50 - 7) = v55;
          *(v50 - 6) = v56;
        }
        while ( v51 );
        v36 = v115;
      }
    }
    v57 = *((_DWORD *)v36 - 5);
    v36 -= 20;
    v115 = v36;
    v58 = (void *)(v57 - 12);
    if ( (int *)(v57 - 12) != &dword_FAFC38 )
    {
      v59 = (unsigned int *)(v57 - 4);
      __dmb(0xFu);
      do
        v60 = __ldrex(v59);
      while ( __strex(v60 - 1, v59) );
      __dmb(0xFu);
      if ( v60 <= 0 )
        operator delete(v58);
      v36 = v115;
    }
  }
LABEL_14:
  v37 = (_DWORD *)operator new(0x60u);
  StartPiece::StartPiece((int)v37, a2, 0, a3, 16 * a4 + 2, 16 * a5 + 2, &v114, (int)a6);
  v38 = (_DWORD *)*((_DWORD *)this + 10);
  v39 = (_DWORD *)*((_DWORD *)this + 11);
  v117[0] = (int)v37;
  if ( v38 == v39 )
  {
    std::vector<std::unique_ptr<StructurePiece>>::_M_emplace_back_aux<std::unique_ptr<StructurePiece>>(
      (char **)this + 9,
      v117);
    v40 = v117[0];
  }
  else
  {
    if ( v38 )
    {
      v117[0] = 0;
      *v38 = v37;
      v40 = v117[0];
    }
    else
    {
      v40 = (int)v37;
    }
    *((_DWORD *)this + 10) = v38 + 1;
  }
  if ( v40 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v40 + 4))(v40);
  (*(void (__fastcall **)(_DWORD *, _DWORD *, char *, Random *))(*v37 + 8))(v37, v37, (char *)this + 36, a3);
  while ( 1 )
  {
    v47 = (_BYTE *)v37[16];
    v44 = (_BYTE *)v37[17];
    if ( v47 != v44 )
    {
      if ( (v44 - v47) >> 2 )
      {
        v49 = Random::genrand_int32(a3) % ((v44 - v47) >> 2);
        v47 = (_BYTE *)v37[16];
        v44 = (_BYTE *)v37[17];
        v48 = 4 * v49;
      }
      else
      {
        v48 = 0;
      }
      v41 = &v47[v48];
      v42 = *(_DWORD **)&v47[v48];
      v43 = &v47[v48 + 4];
      if ( v43 != v44 )
      {
        if ( (v44 - v43) >> 2 )
        {
          memmove(v41, v43, 4 * ((v44 - v43) >> 2));
          v44 = (_BYTE *)v37[17];
        }
      }
      v45 = v42;
      v46 = *v42;
      v37[17] = v44 - 4;
      goto LABEL_25;
    }
    v61 = (_BYTE *)v37[13];
    v62 = (_BYTE *)v37[14];
    if ( v61 == v62 )
      break;
    if ( (v62 - v61) >> 2 )
    {
      v68 = Random::genrand_int32(a3) % ((v62 - v61) >> 2);
      v61 = (_BYTE *)v37[13];
      v62 = (_BYTE *)v37[14];
      v63 = 4 * v68;
    }
    else
    {
      v63 = 0;
    }
    v64 = &v61[v63];
    v65 = *(_DWORD **)&v61[v63];
    v66 = &v61[v63 + 4];
    if ( v66 != v62 && (v62 - v66) >> 2 )
    {
      memmove(v64, v66, 4 * ((v62 - v66) >> 2));
      v67 = (_BYTE *)v37[14];
    }
    else
    {
      v67 = v62;
    }
    v46 = *v65;
    v45 = v65;
    v37[14] = v67 - 4;
LABEL_25:
    (*(void (__fastcall **)(_DWORD *, _DWORD *, char *, Random *))(v46 + 8))(v45, v37, (char *)this + 36, a3);
  }
  StructureStart::calculateBoundingBox(this);
  v69 = v114;
  v70 = v115;
  *((_BYTE *)this + 60) = 1;
  if ( v69 == v70 )
  {
    v72 = v69;
  }
  else
  {
    do
    {
      v71 = (int *)(*v69 - 12);
      if ( v71 != &dword_FAFC38 )
      {
        v73 = (unsigned int *)(*v69 - 4);
        __dmb(0xFu);
        do
          v74 = __ldrex(v73);
        while ( __strex(v74 - 1, v73) );
        __dmb(0xFu);
        if ( v74 <= 0 )
          operator delete(v71);
      }
      v69 += 5;
    }
    while ( v70 != v69 );
    v72 = v114;
  }
  if ( v72 )
    operator delete(v72);
}


// ===== _ZN12VillageStart21addAdditionalSaveDataEP11CompoundTag @ 0x24cf78 =====
void __fastcall VillageStart::addAdditionalSaveData(VillageStart *this, CompoundTag *a2)
{
  char *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  _BYTE v7[4]; // [sp+4h] [bp-10h] BYREF
  const void *v8[2]; // [sp+Ch] [bp-8h] BYREF

  StructureStart::addAdditionalSaveData();
  sub_3AC20C(v8, "Valid", v7);
  CompoundTag::putBoolean((int)a2, v8, *((unsigned __int8 *)this + 60));
  v4 = (char *)v8[0] - 12;
  if ( (char *)v8[0] - 12 != (char *)&dword_FAFC38 )
  {
    v5 = (unsigned int *)((char *)v8[0] - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v4);
  }
}


// ===== DATA _ZTV12VillageStart @ 0x435088 =====
// hex: 0000000000000000111721006117210029d9200079cf2400bd03240000000000
// ===== DATA _ZTV12VillageStart_ptr @ 0x4828b8 =====
// hex: 88504300d04b4300f04b4300104c4300304c4300504c4300b5e0200048fbf900
