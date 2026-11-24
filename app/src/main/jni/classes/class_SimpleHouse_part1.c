// ===== _ZN11SimpleHouseD2Ev @ 0x15d548 =====
// Alternative name is '_ZN11SimpleHouseD1Ev'
void __fastcall SimpleHouse::~SimpleHouse(SimpleHouse *this)
{
  *(_DWORD *)this = &off_43F4A8;
}


// ===== _ZN11SimpleHouseD0Ev @ 0x15deb4 =====
void __fastcall SimpleHouse::~SimpleHouse(SimpleHouse *this)
{
  *(_DWORD *)this = &off_43F4A8;
  operator delete(this);
}


// ===== _ZN11SimpleHouse21addAdditionalSaveDataEP11CompoundTag @ 0x163754 =====
void __fastcall SimpleHouse::addAdditionalSaveData(SimpleHouse *this, CompoundTag *a2)
{
  void *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  _BYTE v7[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v8[2]; // [sp+Ch] [bp-8h] BYREF

  VillagePiece::addAdditionalSaveData(this, a2);
  sub_3AC20C(v8, "Terrace", v7);
  CompoundTag::putBoolean(a2, v8, *((unsigned __int8 *)this + 45));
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


// ===== _ZN11SimpleHouse22readAdditionalSaveDataEP11CompoundTag @ 0x163b34 =====
void __fastcall SimpleHouse::readAdditionalSaveData(SimpleHouse *this, CompoundTag *a2)
{
  char Boolean; // r0
  int v5; // r1
  int *v6; // r2
  unsigned int *v7; // r1
  int v8; // r3
  _BYTE v9[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v10[2]; // [sp+Ch] [bp-8h] BYREF

  VillagePiece::readAdditionalSaveData(this, a2);
  sub_3AC20C(v10, "Terrace", v9);
  Boolean = CompoundTag::getBoolean(a2, v10);
  v5 = v10[0];
  v6 = (int *)(v10[0] - 12);
  *((_BYTE *)this + 45) = Boolean;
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


// ===== _ZN11SimpleHouse17postProcessMobsAtEP10TileSourceR6RandomRK11BoundingBox @ 0x16fe10 =====
StructurePiece *__fastcall SimpleHouse::postProcessMobsAt(StructurePiece *a1, TileSource *a2, int a3, int *a4)
{
  return VillagePiece::spawnVillagers(a1, a2, a4, 1, 1, 2, (StructurePiece *)((char *)&dword_0 + 1));
}


// ===== _ZN11SimpleHouse11postProcessEP10TileSourceR6RandomRK11BoundingBox @ 0x17026c =====
int __fastcall SimpleHouse::postProcess(int a1, TileSource *a2, int a3, int *a4)
{
  void (__fastcall *v7)(int, TileSource *, int *, _DWORD, _DWORD, _DWORD, int, _DWORD, int, unsigned __int8 *, char *, _DWORD); // r12
  void (__fastcall *v8)(int, TileSource *, int *, _DWORD, int, _DWORD, int, int, int, unsigned __int8 *, char *, _DWORD); // r12
  void (__fastcall *v9)(int, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, char *, _DWORD); // r12
  char v10; // lr
  void (__fastcall *v11)(int, TileSource *, char *, _DWORD, int, _DWORD, int *); // r12
  char v12; // lr
  void (__fastcall *v13)(int, TileSource *, char *, _DWORD, int, _DWORD, int *); // r12
  char v14; // lr
  void (__fastcall *v15)(int, TileSource *, char *, _DWORD, int, _DWORD, int *); // r12
  char v16; // lr
  void (__fastcall *v17)(int, TileSource *, char *, int, int, _DWORD, int *); // r12
  char v18; // lr
  void (__fastcall *v19)(int, TileSource *, char *, int, int, _DWORD, int *); // r12
  char v20; // lr
  void (__fastcall *v21)(int, TileSource *, char *, int, int, _DWORD, int *); // r12
  char v22; // lr
  void (__fastcall *v23)(int, TileSource *, char *, _DWORD, int, int, int *); // r12
  char v24; // lr
  void (__fastcall *v25)(int, TileSource *, char *, _DWORD, int, int, int *); // r12
  char v26; // lr
  void (__fastcall *v27)(int, TileSource *, char *, _DWORD, int, int, int *); // r12
  char v28; // lr
  void (__fastcall *v29)(int, TileSource *, char *, int, int, int, int *); // r12
  char v30; // lr
  void (__fastcall *v31)(int, TileSource *, char *, int, int, int, int *); // r12
  char v32; // lr
  void (__fastcall *v33)(int, TileSource *, char *, int, int, int, int *); // r12
  char v34; // lr
  void (__fastcall *v35)(int, TileSource *, int *, _DWORD, int, int, _DWORD, int, int, unsigned __int8 *, char *, _DWORD); // r12
  void (__fastcall *v36)(int, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, char *, _DWORD); // r12
  void (__fastcall *v37)(int, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, char *, _DWORD); // r12
  void (__fastcall *v38)(int, TileSource *, char *, _DWORD, int, int, int *); // r12
  char v39; // lr
  void (__fastcall *v40)(int, TileSource *, char *, int, int, int, int *); // r12
  void (__fastcall *v41)(int, TileSource *, char *, int, int, int, int *); // r12
  void (__fastcall *v42)(int, TileSource *, char *, int, int, _DWORD, int *); // r12
  char v43; // lr
  char v44; // lr
  void (__fastcall *v45)(int, TileSource *, char *, int, int, _DWORD, int *); // r12
  char v46; // lr
  void (__fastcall *v47)(int, TileSource *, char *, int, int, _DWORD, int *); // r12
  char v48; // lr
  void (__fastcall *v49)(int, TileSource *, char *, int, int, _DWORD, int *); // r12
  void (__fastcall *v50)(int, TileSource *, char *, int, int, _DWORD, int *); // r12
  char v51; // lr
  void (__fastcall *v52)(int, TileSource *, char *, int, int, _DWORD, int *); // r12
  void (__fastcall *v53)(int, TileSource *, char *, int, int, _DWORD, int *); // r12
  int v54; // r7
  void (__fastcall *v55)(int, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, char *, _DWORD); // r12
  void (__fastcall *v56)(int, TileSource *, char *, int, int, int, int *); // r7
  char TorchData; // r0
  int *v58; // r3
  int v59; // r5
  int v60; // r9
  int v61; // r7
  char v62; // lr
  int v63; // r3
  void (__fastcall *v64)(int, TileSource *, char *, int, int, int, int); // r12
  void (__fastcall *v66)(int, TileSource *, char *, int, int, int, int *); // r9
  char v67; // r11
  char OrientationData; // r0
  void (__fastcall *v69)(int, TileSource *, char *, _DWORD, int, _DWORD, int *); // r12
  char v70; // r7
  char v71; // lr
  void (__fastcall *v72)(int, TileSource *, char *, int, int, _DWORD, int *); // r12
  char v73; // lr
  void (__fastcall *v74)(int, TileSource *, char *, int, int, _DWORD, int *); // r12
  char v75; // lr
  void (__fastcall *v76)(int, TileSource *, char *, int, int, _DWORD, int *); // r12
  char v77; // lr
  void (__fastcall *v78)(int, TileSource *, char *, int, int, _DWORD, int *); // r12
  char v79; // lr
  void (__fastcall *v80)(int, TileSource *, char *, _DWORD, int, int, int *); // r12
  char v81; // lr
  void (__fastcall *v82)(int, TileSource *, char *, int, int, int, int *); // r12
  char v83; // lr
  void (__fastcall *v84)(int, TileSource *, char *, int, int, int, int *); // r12
  char v85; // lr
  void (__fastcall *v86)(int, TileSource *, char *, int, int, int, int *); // r12
  void (__fastcall *v87)(int, TileSource *, char *, int, int, int, int *); // r12
  char v88; // lr
  void (__fastcall *v89)(int, TileSource *, char *, int, int, int, int *); // r12
  char v90; // lr
  void (__fastcall *v91)(int, TileSource *, char *, int, int, int, int *); // r12
  char v92; // lr
  void (__fastcall *v93)(int, TileSource *, char *, int, int, int, int *); // r12
  char v94; // lr
  void (__fastcall *v95)(int, TileSource *, char *, _DWORD, int, int, int *); // r12
  char v96; // lr
  void (__fastcall *v97)(int, TileSource *, char *, _DWORD, int, int, int *); // r12
  char v98; // lr
  void (__fastcall *v99)(int, TileSource *, char *, _DWORD, int, int, int *); // r12
  char v100; // r0
  void (__fastcall *v101)(int, TileSource *, char *, int, int, int, int *); // r12
  char v102; // r11
  void (__fastcall *v103)(int, TileSource *, char *, int, int, int, int *); // r12
  void (__fastcall *v104)(int, TileSource *, char *, int, int, int, int *); // r12
  char v105; // lr
  void (__fastcall *v106)(int, TileSource *, char *, int, int, int, int *); // r12
  int AverageGroundHeight; // r0
  int v108; // r3
  char v109; // [sp+24h] [bp-20h]
  int v110; // [sp+28h] [bp-1Ch]
  unsigned __int8 v111; // [sp+38h] [bp-Ch] BYREF
  char v112; // [sp+39h] [bp-Bh]
  char v113; // [sp+3Ch] [bp-8h] BYREF
  char v114; // [sp+3Dh] [bp-7h]

  if ( *(int *)(a1 + 36) < 0 )
  {
    AverageGroundHeight = VillagePiece::getAverageGroundHeight((_DWORD *)a1, a2, a4);
    *(_DWORD *)(a1 + 36) = AverageGroundHeight;
    if ( AverageGroundHeight < 0 )
      return 1;
    v108 = AverageGroundHeight - *(_DWORD *)(a1 + 20) + 5 + *(_DWORD *)(a1 + 8);
    *(_DWORD *)(a1 + 20) = AverageGroundHeight + 5;
    *(_DWORD *)(a1 + 8) = v108;
  }
  v7 = *(void (__fastcall **)(int, TileSource *, int *, _DWORD, _DWORD, _DWORD, int, _DWORD, int, unsigned __int8 *, char *, _DWORD))(*(_DWORD *)a1 + 28);
  v111 = *(_BYTE *)(Tile::stoneBrick + 68);
  v113 = v111;
  v112 = 0;
  v114 = 0;
  v7(a1, a2, a4, 0, 0, 0, 4, 0, 4, &v111, &v113, 0);
  v8 = *(void (__fastcall **)(int, TileSource *, int *, _DWORD, int, _DWORD, int, int, int, unsigned __int8 *, char *, _DWORD))(*(_DWORD *)a1 + 28);
  v111 = *(_BYTE *)(Tile::log + 68);
  v113 = v111;
  v112 = 0;
  v114 = 0;
  v8(a1, a2, a4, 0, 4, 0, 4, 4, 4, &v111, &v113, 0);
  v9 = *(void (__fastcall **)(int, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, char *, _DWORD))(*(_DWORD *)a1 + 28);
  v111 = *(_BYTE *)(Tile::wood + 68);
  v113 = v111;
  v112 = 0;
  v114 = 0;
  v9(a1, a2, a4, 1, 4, 1, 3, 4, 3, &v111, &v113, 0);
  v10 = *(_BYTE *)(Tile::stoneBrick + 68);
  v11 = *(void (__fastcall **)(int, TileSource *, char *, _DWORD, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  v114 = 0;
  v113 = v10;
  v11(a1, a2, &v113, 0, 1, 0, a4);
  v12 = *(_BYTE *)(Tile::stoneBrick + 68);
  v13 = *(void (__fastcall **)(int, TileSource *, char *, _DWORD, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  v114 = 0;
  v113 = v12;
  v13(a1, a2, &v113, 0, 2, 0, a4);
  v14 = *(_BYTE *)(Tile::stoneBrick + 68);
  v15 = *(void (__fastcall **)(int, TileSource *, char *, _DWORD, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  v114 = 0;
  v113 = v14;
  v15(a1, a2, &v113, 0, 3, 0, a4);
  v16 = *(_BYTE *)(Tile::stoneBrick + 68);
  v17 = *(void (__fastcall **)(int, TileSource *, char *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  v114 = 0;
  v113 = v16;
  v17(a1, a2, &v113, 4, 1, 0, a4);
  v18 = *(_BYTE *)(Tile::stoneBrick + 68);
  v19 = *(void (__fastcall **)(int, TileSource *, char *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  v114 = 0;
  v113 = v18;
  v19(a1, a2, &v113, 4, 2, 0, a4);
  v20 = *(_BYTE *)(Tile::stoneBrick + 68);
  v21 = *(void (__fastcall **)(int, TileSource *, char *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  v114 = 0;
  v113 = v20;
  v21(a1, a2, &v113, 4, 3, 0, a4);
  v22 = *(_BYTE *)(Tile::stoneBrick + 68);
  v23 = *(void (__fastcall **)(int, TileSource *, char *, _DWORD, int, int, int *))(*(_DWORD *)a1 + 24);
  v114 = 0;
  v113 = v22;
  v23(a1, a2, &v113, 0, 1, 4, a4);
  v24 = *(_BYTE *)(Tile::stoneBrick + 68);
  v25 = *(void (__fastcall **)(int, TileSource *, char *, _DWORD, int, int, int *))(*(_DWORD *)a1 + 24);
  v114 = 0;
  v113 = v24;
  v25(a1, a2, &v113, 0, 2, 4, a4);
  v26 = *(_BYTE *)(Tile::stoneBrick + 68);
  v27 = *(void (__fastcall **)(int, TileSource *, char *, _DWORD, int, int, int *))(*(_DWORD *)a1 + 24);
  v114 = 0;
  v113 = v26;
  v27(a1, a2, &v113, 0, 3, 4, a4);
  v28 = *(_BYTE *)(Tile::stoneBrick + 68);
  v29 = *(void (__fastcall **)(int, TileSource *, char *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v114 = 0;
  v113 = v28;
  v29(a1, a2, &v113, 4, 1, 4, a4);
  v30 = *(_BYTE *)(Tile::stoneBrick + 68);
  v31 = *(void (__fastcall **)(int, TileSource *, char *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v114 = 0;
  v113 = v30;
  v31(a1, a2, &v113, 4, 2, 4, a4);
  v32 = *(_BYTE *)(Tile::stoneBrick + 68);
  v33 = *(void (__fastcall **)(int, TileSource *, char *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v114 = 0;
  v113 = v32;
  v33(a1, a2, &v113, 4, 3, 4, a4);
  v34 = *(_BYTE *)(Tile::wood + 68);
  v35 = *(void (__fastcall **)(int, TileSource *, int *, _DWORD, int, int, _DWORD, int, int, unsigned __int8 *, char *, _DWORD))(*(_DWORD *)a1 + 28);
  v112 = 0;
  v111 = v34;
  v113 = v34;
  v114 = 0;
  v35(a1, a2, a4, 0, 1, 1, 0, 3, 3, &v111, &v113, 0);
  v36 = *(void (__fastcall **)(int, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, char *, _DWORD))(*(_DWORD *)a1 + 28);
  v111 = *(_BYTE *)(Tile::wood + 68);
  v113 = v111;
  v112 = 0;
  v114 = 0;
  v36(a1, a2, a4, 4, 1, 1, 4, 3, 3, &v111, &v113, 0);
  v37 = *(void (__fastcall **)(int, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, char *, _DWORD))(*(_DWORD *)a1 + 28);
  v111 = *(_BYTE *)(Tile::wood + 68);
  v113 = v111;
  v112 = 0;
  v114 = 0;
  v37(a1, a2, a4, 1, 1, 4, 3, 3, 4, &v111, &v113, 0);
  v38 = *(void (__fastcall **)(int, TileSource *, char *, _DWORD, int, int, int *))(*(_DWORD *)a1 + 24);
  v39 = *(_BYTE *)(Tile::thinGlass + 68);
  v114 = 0;
  v113 = v39;
  v38(a1, a2, &v113, 0, 2, 2, a4);
  v40 = *(void (__fastcall **)(int, TileSource *, char *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v113 = *(_BYTE *)(Tile::thinGlass + 68);
  v114 = 0;
  v40(a1, a2, &v113, 2, 2, 4, a4);
  v41 = *(void (__fastcall **)(int, TileSource *, char *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v113 = *(_BYTE *)(Tile::thinGlass + 68);
  v114 = 0;
  v41(a1, a2, &v113, 4, 2, 2, a4);
  v42 = *(void (__fastcall **)(int, TileSource *, char *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  v43 = *(_BYTE *)(Tile::wood + 68);
  v114 = 0;
  v113 = v43;
  v42(a1, a2, &v113, 1, 1, 0, a4);
  v44 = *(_BYTE *)(Tile::wood + 68);
  v45 = *(void (__fastcall **)(int, TileSource *, char *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  v114 = 0;
  v113 = v44;
  v45(a1, a2, &v113, 1, 2, 0, a4);
  v46 = *(_BYTE *)(Tile::wood + 68);
  v47 = *(void (__fastcall **)(int, TileSource *, char *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  v114 = 0;
  v113 = v46;
  v47(a1, a2, &v113, 1, 3, 0, a4);
  v48 = *(_BYTE *)(Tile::wood + 68);
  v49 = *(void (__fastcall **)(int, TileSource *, char *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  v114 = 0;
  v113 = v48;
  v49(a1, a2, &v113, 2, 3, 0, a4);
  v50 = *(void (__fastcall **)(int, TileSource *, char *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  v113 = *(_BYTE *)(Tile::wood + 68);
  v114 = 0;
  v50(a1, a2, &v113, 3, 3, 0, a4);
  v51 = *(_BYTE *)(Tile::wood + 68);
  v52 = *(void (__fastcall **)(int, TileSource *, char *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  v114 = 0;
  v113 = v51;
  v52(a1, a2, &v113, 3, 2, 0, a4);
  v53 = *(void (__fastcall **)(int, TileSource *, char *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  v113 = *(_BYTE *)(Tile::wood + 68);
  v114 = 0;
  v53(a1, a2, &v113, 3, 1, 0, a4);
  StructurePiece::getBlock((int)&v111, a1, (int)a2, 2, 0, -1, (int)a4);
  v54 = v111;
  if ( !v111 )
  {
    StructurePiece::getBlock((int)&v113, a1, (int)a2, 2, -1, -1, (int)a4);
    if ( v113 )
    {
      v66 = *(void (__fastcall **)(int, TileSource *, char *, int, int, int, int *))(*(_DWORD *)a1 + 24);
      v67 = *(_BYTE *)(Tile::stairs_stone + 68);
      OrientationData = StructurePiece::getOrientationData((StructurePiece *)a1, (Tile *)Tile::stairs_stone, 3u);
      v113 = v67;
      v114 = OrientationData;
      v66(a1, a2, &v113, 2, v54, -1, a4);
    }
  }
  v55 = *(void (__fastcall **)(int, TileSource *, int *, int, int, int, int, int, int, unsigned __int8 *, char *, _DWORD))(*(_DWORD *)a1 + 28);
  v111 = TileID::AIR;
  v113 = TileID::AIR;
  v112 = 0;
  v114 = 0;
  v55(a1, a2, a4, 1, 1, 1, 3, 3, 3, &v111, &v113, 0);
  if ( *(_BYTE *)(a1 + 45) )
  {
    v69 = *(void (__fastcall **)(int, TileSource *, char *, _DWORD, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
    v70 = *(_BYTE *)(Tile::fence + 68);
    v114 = 0;
    v113 = v70;
    v69(a1, a2, &v113, 0, 5, 0, a4);
    v71 = *(_BYTE *)(Tile::fence + 68);
    v72 = *(void (__fastcall **)(int, TileSource *, char *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
    v114 = 0;
    v113 = v71;
    v72(a1, a2, &v113, 1, 5, 0, a4);
    v73 = *(_BYTE *)(Tile::fence + 68);
    v74 = *(void (__fastcall **)(int, TileSource *, char *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
    v114 = 0;
    v113 = v73;
    v74(a1, a2, &v113, 2, 5, 0, a4);
    v75 = *(_BYTE *)(Tile::fence + 68);
    v76 = *(void (__fastcall **)(int, TileSource *, char *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
    v114 = 0;
    v113 = v75;
    v76(a1, a2, &v113, 3, 5, 0, a4);
    v77 = *(_BYTE *)(Tile::fence + 68);
    v78 = *(void (__fastcall **)(int, TileSource *, char *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
    v114 = 0;
    v113 = v77;
    v78(a1, a2, &v113, 4, 5, 0, a4);
    v79 = *(_BYTE *)(Tile::fence + 68);
    v80 = *(void (__fastcall **)(int, TileSource *, char *, _DWORD, int, int, int *))(*(_DWORD *)a1 + 24);
    v114 = 0;
    v113 = v79;
    v80(a1, a2, &v113, 0, 5, 4, a4);
    v81 = *(_BYTE *)(Tile::fence + 68);
    v82 = *(void (__fastcall **)(int, TileSource *, char *, int, int, int, int *))(*(_DWORD *)a1 + 24);
    v114 = 0;
    v113 = v81;
    v82(a1, a2, &v113, 1, 5, 4, a4);
    v83 = *(_BYTE *)(Tile::fence + 68);
    v84 = *(void (__fastcall **)(int, TileSource *, char *, int, int, int, int *))(*(_DWORD *)a1 + 24);
    v114 = 0;
    v113 = v83;
    v84(a1, a2, &v113, 2, 5, 4, a4);
    v85 = *(_BYTE *)(Tile::fence + 68);
    v86 = *(void (__fastcall **)(int, TileSource *, char *, int, int, int, int *))(*(_DWORD *)a1 + 24);
    v114 = 0;
    v113 = v85;
    v86(a1, a2, &v113, 3, 5, 4, a4);
    v87 = *(void (__fastcall **)(int, TileSource *, char *, int, int, int, int *))(*(_DWORD *)a1 + 24);
    v113 = *(_BYTE *)(Tile::fence + 68);
    v114 = 0;
    v87(a1, a2, &v113, 4, 5, 4, a4);
    v88 = *(_BYTE *)(Tile::fence + 68);
    v89 = *(void (__fastcall **)(int, TileSource *, char *, int, int, int, int *))(*(_DWORD *)a1 + 24);
    v114 = 0;
    v113 = v88;
    v89(a1, a2, &v113, 4, 5, 1, a4);
    v90 = *(_BYTE *)(Tile::fence + 68);
    v91 = *(void (__fastcall **)(int, TileSource *, char *, int, int, int, int *))(*(_DWORD *)a1 + 24);
    v114 = 0;
    v113 = v90;
    v91(a1, a2, &v113, 4, 5, 2, a4);
    v92 = *(_BYTE *)(Tile::fence + 68);
    v93 = *(void (__fastcall **)(int, TileSource *, char *, int, int, int, int *))(*(_DWORD *)a1 + 24);
    v114 = 0;
    v113 = v92;
    v93(a1, a2, &v113, 4, 5, 3, a4);
    v94 = *(_BYTE *)(Tile::fence + 68);
    v95 = *(void (__fastcall **)(int, TileSource *, char *, _DWORD, int, int, int *))(*(_DWORD *)a1 + 24);
    v114 = 0;
    v113 = v94;
    v95(a1, a2, &v113, 0, 5, 1, a4);
    v96 = *(_BYTE *)(Tile::fence + 68);
    v97 = *(void (__fastcall **)(int, TileSource *, char *, _DWORD, int, int, int *))(*(_DWORD *)a1 + 24);
    v114 = 0;
    v113 = v96;
    v97(a1, a2, &v113, 0, 5, 2, a4);
    v98 = *(_BYTE *)(Tile::fence + 68);
    v99 = *(void (__fastcall **)(int, TileSource *, char *, _DWORD, int, int, int *))(*(_DWORD *)a1 + 24);
    v114 = 0;
    v113 = v98;
    v99(a1, a2, &v113, 0, 5, 3, a4);
    if ( *(_BYTE *)(a1 + 45) )
    {
      v100 = StructurePiece::getOrientationData((StructurePiece *)a1, (Tile *)Tile::ladder, 3u);
      v101 = *(void (__fastcall **)(int, TileSource *, char *, int, int, int, int *))(*(_DWORD *)a1 + 24);
      v113 = *(_BYTE *)(Tile::ladder + 68);
      v102 = v100;
      v114 = v100;
      v101(a1, a2, &v113, 3, 1, 3, a4);
      v103 = *(void (__fastcall **)(int, TileSource *, char *, int, int, int, int *))(*(_DWORD *)a1 + 24);
      v113 = *(_BYTE *)(Tile::ladder + 68);
      v114 = v102;
      v103(a1, a2, &v113, 3, 2, 3, a4);
      v104 = *(void (__fastcall **)(int, TileSource *, char *, int, int, int, int *))(*(_DWORD *)a1 + 24);
      v113 = *(_BYTE *)(Tile::ladder + 68);
      v114 = v102;
      v104(a1, a2, &v113, 3, 3, 3, a4);
      v105 = *(_BYTE *)(Tile::ladder + 68);
      v106 = *(void (__fastcall **)(int, TileSource *, char *, int, int, int, int *))(*(_DWORD *)a1 + 24);
      v114 = v102;
      v113 = v105;
      v106(a1, a2, &v113, 3, 4, 3, a4);
    }
  }
  v56 = *(void (__fastcall **)(int, TileSource *, char *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v109 = *(_BYTE *)(Tile::torch + 68);
  TorchData = StructurePiece::getTorchData((StructurePiece *)a1, 0);
  v113 = v109;
  v114 = TorchData;
  v56(a1, a2, &v113, 2, 3, 1, a4);
  v58 = a4;
  v59 = 0;
  v60 = (int)v58;
  do
  {
    v61 = 0;
    v110 = v59;
    do
    {
      StructurePiece::generateAirColumnUp(a1, (int)a2, v61, 6, v59, v60);
      v62 = *(_BYTE *)(Tile::stoneBrick + 68);
      v63 = v61;
      v64 = *(void (__fastcall **)(int, TileSource *, char *, int, int, int, int))(*(_DWORD *)a1 + 32);
      ++v61;
      v114 = 0;
      v113 = v62;
      v64(a1, a2, &v113, v63, -1, v59, v60);
    }
    while ( v61 != 5 );
    ++v59;
  }
  while ( v110 != 4 );
  return 1;
}


// ===== _ZN11SimpleHouseC2Ev @ 0x1758ac =====
// Alternative name is '_ZN11SimpleHouseC1Ev'
void __fastcall SimpleHouse::SimpleHouse(SimpleHouse *this)
{
  *((_DWORD *)this + 9) = -1;
  *((_DWORD *)this + 7) = 255;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_BYTE *)this + 44) = 0;
  *(_DWORD *)this = &off_4292E8;
}


// ===== _ZN11SimpleHouseC2EP10StartPieceiR6RandomRK11BoundingBoxi @ 0x1758e8 =====
// Alternative name is '_ZN11SimpleHouseC1EP10StartPieceiR6RandomRK11BoundingBoxi'
int __fastcall SimpleHouse::SimpleHouse(int a1, int a2, int a3, _DWORD *a4, int *a5, int a6)
{
  int v8; // r0
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int v12; // r3
  int v13; // r1
  _DWORD *v14; // r1
  int v15; // r2
  _DWORD *v16; // r4
  int v17; // r7
  int v18; // r5
  _DWORD *v19; // r2
  int v20; // r1
  unsigned int v21; // r5
  int v22; // r0
  int v23; // r4
  int v24; // r0
  unsigned int v25; // r2
  unsigned int v26; // r2
  unsigned int v28; // r1
  _DWORD *v29; // r2
  int v30; // r3

  VillagePiece::VillagePiece(a1, a2, a3);
  v8 = *a5;
  v9 = a5[1];
  v10 = a5[2];
  v11 = a5[3];
  *(_DWORD *)(a1 + 28) = a6;
  *(_DWORD *)a1 = &off_4292E8;
  *(_DWORD *)(a1 + 4) = v8;
  *(_DWORD *)(a1 + 8) = v9;
  *(_DWORD *)(a1 + 12) = v10;
  *(_DWORD *)(a1 + 16) = v11;
  v12 = a4[625];
  v13 = a5[5];
  *(_DWORD *)(a1 + 20) = a5[4];
  *(_DWORD *)(a1 + 24) = v13;
  if ( v12 < 624 )
  {
    v24 = v12 + 1;
    v25 = a4[v12 + 1];
  }
  else
  {
    if ( v12 == 625 )
    {
      v28 = 5489;
      v29 = a4;
      v30 = 1;
      a4[1] = 5489;
      do
      {
        ++v29;
        v28 = v30 + 1812433253 * (v28 ^ (v28 >> 30));
        ++v30;
        v29[1] = v28;
      }
      while ( v30 != 624 );
      a4[625] = 624;
    }
    v14 = a4;
    v15 = 0;
    do
    {
      v16 = &a4[v15];
      v17 = v14[398];
      ++v15;
      v18 = v14[2] & 0x7FFFFFFF;
      ++v14;
      v16[1] = v17 ^ ((v18 | v16[1] & 0x80000000) >> 1) ^ Random::genrand_int32(void)::mag01[v18 & 1];
    }
    while ( v15 != 227 );
    v19 = a4;
    v20 = 227;
    do
    {
      ++v20;
      v21 = v19[228] & 0x80000000;
      v22 = v19[1];
      v23 = v19[229] & 0x7FFFFFFF;
      ++v19;
      v19[227] = v22 ^ ((v23 | v21) >> 1) ^ Random::genrand_int32(void)::mag01[(v23 | v21) & 1];
    }
    while ( v20 != 623 );
    v24 = 1;
    v25 = a4[1];
    a4[624] = Random::genrand_int32(void)::mag01[v25 & 1] ^ a4[397] ^ ((v25 & 0x7FFFFFFF | a4[624] & 0x80000000) >> 1);
  }
  a4[625] = v24;
  v26 = ((v25 ^ (v25 >> 11)) << 7) & 0x9D2C5680 ^ v25 ^ (v25 >> 11);
  *(_BYTE *)(a1 + 45) = (((v26 << 15) & 0xEFC60000 ^ v26 ^ (((v26 << 15) & 0xEFC60000 ^ v26) >> 18)) & 0x8000000) != 0;
  return a1;
}


// ===== _ZN11SimpleHouse11createPieceEP10StartPieceRSt6vectorISt10unique_ptrI14StructurePieceSt14default_deleteIS4_EESaIS7_EER6Randomiiiii @ 0x175a50 =====
int __fastcall SimpleHouse::createPiece(int a1, int a2, _DWORD *a3, int a4, int a5, int a6, int a7, int a8)
{
  int v11; // r6
  int v12; // [sp+8h] [bp-18h] BYREF
  int v13; // [sp+Ch] [bp-14h]
  int v14; // [sp+10h] [bp-10h]
  int v15; // [sp+14h] [bp-Ch]
  int v16; // [sp+18h] [bp-8h]
  int v17; // [sp+1Ch] [bp-4h]

  switch ( a7 )
  {
    case 1:
      v13 = a5;
      v14 = a6;
      v16 = a5 + 5;
      v15 = a4;
      v17 = a6 + 4;
      v12 = a4 - 4;
      break;
    case 2:
      v12 = a4;
      v13 = a5;
      v15 = a4 + 4;
      v16 = a5 + 5;
      v17 = a6;
      v14 = a6 - 4;
      break;
    default:
      v12 = a4;
      v13 = a5;
      v15 = a4 + 4;
      v16 = a5 + 5;
      v14 = a6;
      v17 = a6 + 4;
      break;
  }
  if ( StructurePiece::findCollisionPiece(a2, &v12) )
    return 0;
  v11 = operator new(0x30u);
  SimpleHouse::SimpleHouse(v11, a1, a8, a3, &v12, a7);
  return v11;
}


// ===== DATA _ZTV11SimpleHouse @ 0x4292e0 =====
// hex: 000000000000000049d51500b5de1500e5002b006d02170011fe1600e9002b00
// ===== DATA _ZTV11SimpleHouse_ptr @ 0x481898 =====
// hex: e0924200189342005093420088934200c0934200f89342003094420054cbf900
