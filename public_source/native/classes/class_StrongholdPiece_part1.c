// ===== _ZN15StrongholdPieceD2Ev @ 0x1c293c =====
// Alternative name is '_ZN15StrongholdPieceD1Ev'
void __fastcall StrongholdPiece::~StrongholdPiece(StrongholdPiece *this)
{
  *(_DWORD *)this = &off_43F4A8;
}


// ===== _ZN15StrongholdPieceD0Ev @ 0x1c3518 =====
void __fastcall StrongholdPiece::~StrongholdPiece(StrongholdPiece *this)
{
  *(_DWORD *)this = &off_43F4A8;
  operator delete(this);
}


// ===== _ZN15StrongholdPiece21addAdditionalSaveDataEP11CompoundTag @ 0x1cd030 =====
void __fastcall StrongholdPiece::addAdditionalSaveData(StrongholdPiece *this, CompoundTag *a2)
{
  void *v4; // r0
  unsigned int *v5; // r2
  int v6; // r3
  _BYTE v7[4]; // [sp+4h] [bp-Ch] BYREF
  int v8; // [sp+Ch] [bp-4h] BYREF

  sub_3AC20C(&v8, "EntryDoor", v7);
  CompoundTag::putInt(a2, &v8, *((_DWORD *)this + 9));
  v4 = (void *)(v8 - 12);
  if ( (int *)(v8 - 12) != &dword_FAFC38 )
  {
    v5 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v4);
  }
}


// ===== _ZN15StrongholdPiece22readAdditionalSaveDataEP11CompoundTag @ 0x1cd098 =====
void __fastcall StrongholdPiece::readAdditionalSaveData(StrongholdPiece *this, CompoundTag *a2)
{
  int Int; // r0
  int v5; // r1
  int *v6; // r2
  unsigned int *v7; // r1
  int v8; // r3
  _BYTE v9[4]; // [sp+4h] [bp-Ch] BYREF
  int v10; // [sp+Ch] [bp-4h] BYREF

  sub_3AC20C(&v10, "EntryDoor", v9);
  Int = CompoundTag::getInt(a2, &v10);
  v5 = v10;
  v6 = (int *)(v10 - 12);
  *((_DWORD *)this + 9) = Int;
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


// ===== _ZN15StrongholdPiece17generateSmallDoorEP10TileSourceR6RandomRK11BoundingBoxNS_13SmallDoorTypeEiii @ 0x1e200c =====
int __fastcall StrongholdPiece::generateSmallDoor(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  int (__fastcall *v11)(int, int, int, int, int, int, int, int, int, _BYTE *, char *, _DWORD); // r5
  void (__fastcall *v13)(int, int, char *, int, int, int, int); // r12
  char v14; // lr
  void (__fastcall *v15)(int, int, char *, int, int, int, int); // r5
  char v16; // lr
  char v17; // r7
  void (__fastcall *v18)(int, int, char *, int, int, int, int); // r5
  void (__fastcall *v19)(int, int, char *, int, int, int, int); // r12
  char v20; // r7
  void (__fastcall *v21)(int, int, char *, int, int, int, int); // r5
  char v22; // r7
  void (__fastcall *v23)(int, int, char *, int, int, int, int); // r5
  void (__fastcall *v24)(int, int, char *, int, int, int, int); // r7
  int v25; // r0
  int (__fastcall *v26)(int, int, char *, int, int, int, int); // r4
  void (__fastcall *v27)(int, int, char *, int, int, int, int); // r12
  char v28; // r6
  char v29; // r7
  void (__fastcall *v30)(int, int, char *, int, int, int, int); // r6
  char v31; // r7
  void (__fastcall *v32)(int, int, char *, int, int, int, int); // r6
  void (__fastcall *v33)(int, int, char *, int, int, int, int); // r5
  void (__fastcall *v34)(int, int, char *, int, int, int, int); // r5
  void (__fastcall *v35)(int, int, char *, int, int, int, int); // r5
  int v36; // r0
  int (__fastcall *v37)(int, int, char *, int, int, int, int); // r4
  void (__fastcall *v38)(int, int, char *, int, int, int, int); // r12
  void (__fastcall *v39)(int, int, char *, int, int, int, int); // r12
  void (__fastcall *v40)(int, int, char *, int, int, int, int); // r12
  char v41; // lr
  void (__fastcall *v42)(int, int, char *, int, int, int, int); // r12
  char v43; // lr
  void (__fastcall *v44)(int, int, char *, int, int, int, int); // r5
  char v45; // lr
  char v46; // r6
  void (__fastcall *v47)(int, int, char *, int, int, int, int); // r5
  void (__fastcall *v48)(int, int, char *, int, int, int, int); // r12
  void (__fastcall *v49)(int, int, char *, int, int, int, int); // r5
  int v50; // r0
  int (__fastcall *v51)(int, int, char *, int, int, int, int); // r4
  void (__fastcall *v52)(int, int, char *, int, int, int, int); // [sp+24h] [bp-28h]
  _BYTE v53[4]; // [sp+3Ch] [bp-10h] BYREF
  char v54; // [sp+40h] [bp-Ch] BYREF
  char v55; // [sp+41h] [bp-Bh]

  switch ( a5 )
  {
    case 2:
      v38 = *(void (__fastcall **)(int, int, char *, int, int, int, int))(*(_DWORD *)a1 + 24);
      v55 = 0;
      v54 = TileID::AIR;
      v38(a1, a2, &v54, a6 + 1, a7, a8, a4);
      v39 = *(void (__fastcall **)(int, int, char *, int, int, int, int))(*(_DWORD *)a1 + 24);
      v54 = TileID::AIR;
      v55 = 0;
      v39(a1, a2, &v54, a6 + 1, a7 + 1, a8, a4);
      v40 = *(void (__fastcall **)(int, int, char *, int, int, int, int))(*(_DWORD *)a1 + 24);
      v41 = *(_BYTE *)(Tile::ironFence + 68);
      v55 = 0;
      v54 = v41;
      v40(a1, a2, &v54, a6, a7, a8, a4);
      v42 = *(void (__fastcall **)(int, int, char *, int, int, int, int))(*(_DWORD *)a1 + 24);
      v43 = *(_BYTE *)(Tile::ironFence + 68);
      v55 = 0;
      v54 = v43;
      v42(a1, a2, &v54, a6, a7 + 1, a8, a4);
      v44 = *(void (__fastcall **)(int, int, char *, int, int, int, int))(*(_DWORD *)a1 + 24);
      v45 = *(_BYTE *)(Tile::ironFence + 68);
      v55 = 0;
      v54 = v45;
      v44(a1, a2, &v54, a6, a7 + 2, a8, a4);
      v46 = *(_BYTE *)(Tile::ironFence + 68);
      v47 = *(void (__fastcall **)(int, int, char *, int, int, int, int))(*(_DWORD *)a1 + 24);
      v55 = 0;
      v54 = v46;
      v47(a1, a2, &v54, a6 + 1, a7 + 2, a8, a4);
      v48 = *(void (__fastcall **)(int, int, char *, int, int, int, int))(*(_DWORD *)a1 + 24);
      v54 = *(_BYTE *)(Tile::ironFence + 68);
      v55 = 0;
      v48(a1, a2, &v54, a6 + 2, a7 + 2, a8, a4);
      v49 = *(void (__fastcall **)(int, int, char *, int, int, int, int))(*(_DWORD *)a1 + 24);
      v54 = *(_BYTE *)(Tile::ironFence + 68);
      v55 = 0;
      v49(a1, a2, &v54, a6 + 2, a7 + 1, a8, a4);
      v50 = a1;
      v51 = *(int (__fastcall **)(int, int, char *, int, int, int, int))(*(_DWORD *)a1 + 24);
      v54 = *(_BYTE *)(Tile::ironFence + 68);
      v55 = 0;
      return v51(v50, a2, &v54, a6 + 2, a7, a8, a4);
    case 3:
      v27 = *(void (__fastcall **)(int, int, char *, int, int, int, int))(*(_DWORD *)a1 + 24);
      v28 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
      v55 = 0;
      v54 = v28;
      v27(a1, a2, &v54, a6, a7, a8, a4);
      v29 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
      v30 = *(void (__fastcall **)(int, int, char *, int, int, int, int))(*(_DWORD *)a1 + 24);
      v55 = 0;
      v54 = v29;
      v30(a1, a2, &v54, a6, a7 + 1, a8, a4);
      v31 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
      v32 = *(void (__fastcall **)(int, int, char *, int, int, int, int))(*(_DWORD *)a1 + 24);
      v55 = 0;
      v54 = v31;
      v32(a1, a2, &v54, a6, a7 + 2, a8, a4);
      v33 = *(void (__fastcall **)(int, int, char *, int, int, int, int))(*(_DWORD *)a1 + 24);
      v54 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
      v55 = 0;
      v33(a1, a2, &v54, a6 + 1, a7 + 2, a8, a4);
      v34 = *(void (__fastcall **)(int, int, char *, int, int, int, int))(*(_DWORD *)a1 + 24);
      v54 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
      v55 = 0;
      v34(a1, a2, &v54, a6 + 2, a7 + 2, a8, a4);
      v35 = *(void (__fastcall **)(int, int, char *, int, int, int, int))(*(_DWORD *)a1 + 24);
      v54 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
      v55 = 0;
      v35(a1, a2, &v54, a6 + 2, a7 + 1, a8, a4);
      v36 = a1;
      v37 = *(int (__fastcall **)(int, int, char *, int, int, int, int))(*(_DWORD *)a1 + 24);
      v54 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
      v55 = 0;
      return v37(v36, a2, &v54, a6 + 2, a7, a8, a4);
    case 1:
      v13 = *(void (__fastcall **)(int, int, char *, int, int, int, int))(*(_DWORD *)a1 + 24);
      v54 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
      v55 = 0;
      v13(a1, a2, &v54, a6, a7, a8, a4);
      v14 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
      v52 = *(void (__fastcall **)(int, int, char *, int, int, int, int))(*(_DWORD *)a1 + 24);
      v55 = 0;
      v54 = v14;
      v52(a1, a2, &v54, a6, a7 + 1, a8, a4);
      v15 = *(void (__fastcall **)(int, int, char *, int, int, int, int))(*(_DWORD *)a1 + 24);
      v16 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
      v55 = 0;
      v54 = v16;
      v15(a1, a2, &v54, a6, a7 + 2, a8, a4);
      v17 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
      v18 = *(void (__fastcall **)(int, int, char *, int, int, int, int))(*(_DWORD *)a1 + 24);
      v55 = 0;
      v54 = v17;
      v18(a1, a2, &v54, a6 + 1, a7 + 2, a8, a4);
      v19 = *(void (__fastcall **)(int, int, char *, int, int, int, int))(*(_DWORD *)a1 + 24);
      v54 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
      v55 = 0;
      v19(a1, a2, &v54, a6 + 2, a7 + 2, a8, a4);
      v20 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
      v21 = *(void (__fastcall **)(int, int, char *, int, int, int, int))(*(_DWORD *)a1 + 24);
      v55 = 0;
      v54 = v20;
      v21(a1, a2, &v54, a6 + 2, a7 + 1, a8, a4);
      v22 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
      v23 = *(void (__fastcall **)(int, int, char *, int, int, int, int))(*(_DWORD *)a1 + 24);
      v55 = 0;
      v54 = v22;
      v23(a1, a2, &v54, a6 + 2, a7, a8, a4);
      v24 = *(void (__fastcall **)(int, int, char *, int, int, int, int))(*(_DWORD *)a1 + 24);
      LOBYTE(v23) = *(_BYTE *)(Tile::door_wood + 68);
      v55 = 0;
      v54 = (char)v23;
      v24(a1, a2, &v54, a6 + 1, a7, a8, a4);
      v25 = a1;
      v26 = *(int (__fastcall **)(int, int, char *, int, int, int, int))(*(_DWORD *)a1 + 24);
      v54 = *(_BYTE *)(Tile::door_wood + 68);
      v55 = 8;
      return v26(v25, a2, &v54, a6 + 1, a7 + 1, a8, a4);
    default:
      v11 = *(int (__fastcall **)(int, int, int, int, int, int, int, int, int, _BYTE *, char *, _DWORD))(*(_DWORD *)a1 + 28);
      v53[1] = 0;
      v55 = 0;
      v53[0] = TileID::AIR;
      v54 = TileID::AIR;
      return v11(a1, a2, a4, a6, a7, a8, a6 + 2, a7 + 2, a8, v53, &v54, 0);
  }
}


// ===== _ZN15StrongholdPiece15randomSmallDoorER6Random @ 0x1e41bc =====
int __fastcall StrongholdPiece::randomSmallDoor(StrongholdPiece *this, Random *a2)
{
  int v2; // r3
  Random *v3; // r2
  int v4; // r3
  char *v5; // r0
  int v6; // r7
  int v7; // r4
  Random *v8; // r3
  int v9; // r2
  unsigned int v10; // r6
  int v11; // r4
  int v12; // r0
  int v13; // r6
  unsigned int v14; // r3
  unsigned int v15; // r3
  unsigned int v16; // r3
  unsigned int v18; // r0
  Random *v19; // r2
  int v20; // r3

  v2 = *((_DWORD *)a2 + 625);
  if ( v2 < 624 )
  {
    v13 = v2 + 1;
    v14 = *((_DWORD *)a2 + v2 + 1);
  }
  else
  {
    if ( v2 == 625 )
    {
      v18 = 5489;
      v19 = a2;
      v20 = 1;
      *((_DWORD *)a2 + 1) = 5489;
      do
      {
        v19 = (Random *)((char *)v19 + 4);
        v18 = v20 + 1812433253 * (v18 ^ (v18 >> 30));
        ++v20;
        *((_DWORD *)v19 + 1) = v18;
      }
      while ( v20 != 624 );
      *((_DWORD *)a2 + 625) = 624;
    }
    v3 = a2;
    v4 = 0;
    do
    {
      v5 = (char *)a2 + v4;
      v6 = *((_DWORD *)v3 + 398);
      v4 += 4;
      v7 = *((_DWORD *)v3 + 2) & 0x7FFFFFFF;
      v3 = (Random *)((char *)v3 + 4);
      *((_DWORD *)v5 + 1) = v6
                          ^ ((v7 | *((_DWORD *)v5 + 1) & 0x80000000) >> 1)
                          ^ Random::genrand_int32(void)::mag01[v7 & 1];
    }
    while ( v4 != 908 );
    v8 = a2;
    v9 = 227;
    do
    {
      ++v9;
      v10 = *((_DWORD *)v8 + 228) & 0x80000000;
      v11 = *((_DWORD *)v8 + 1);
      v12 = *((_DWORD *)v8 + 229) & 0x7FFFFFFF;
      v8 = (Random *)((char *)v8 + 4);
      *((_DWORD *)v8 + 227) = v11 ^ ((v12 | v10) >> 1) ^ Random::genrand_int32(void)::mag01[(v12 | v10) & 1];
    }
    while ( v9 != 623 );
    v13 = 1;
    v14 = *((_DWORD *)a2 + 1);
    *((_DWORD *)a2 + 624) = *((_DWORD *)a2 + 397)
                          ^ ((v14 & 0x7FFFFFFF | *((_DWORD *)a2 + 624) & 0x80000000) >> 1)
                          ^ Random::genrand_int32(void)::mag01[v14 & 1];
  }
  *((_DWORD *)a2 + 625) = v13;
  v15 = ((((v14 ^ (v14 >> 11)) << 7) & 0x9D2C5680 ^ v14 ^ (v14 >> 11)) << 15)
      & 0xEFC60000
      ^ ((v14 ^ (v14 >> 11)) << 7)
      & 0x9D2C5680
      ^ v14
      ^ (v14 >> 11);
  v16 = (v15 ^ (v15 >> 18)) % 5;
  if ( v16 == 2 )
    return 1;
  if ( v16 == 3 )
    return 2;
  return 0;
}


// ===== _ZN15StrongholdPiece25findAndCreatePieceFactoryERKSsRSt6vectorISt10unique_ptrI14StructurePieceSt14default_deleteIS4_EESaIS7_EER6Randomiiiii @ 0x1e586c =====
int *__fastcall StrongholdPiece::findAndCreatePieceFactory(
        int a1,
        int a2,
        int a3,
        Random *a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  if ( !sub_3AA440(a2, "Straight") )
    return (int *)SHStraight::createPiece(a3, a4, a5, a6, a7, a8, a9);
  if ( !sub_3AA440(a2, "PrisonHall") )
    return SHPrisonHall::createPiece(a3, a4, a5, a6, a7, a8, a9);
  if ( !sub_3AA440(a2, "LeftTurn") )
    return SHLeftTurn::createPiece(a3, a4, a5, a6, a7, a8, a9);
  if ( !sub_3AA440(a2, "RightTurn") )
    return SHRightTurn::createPiece(a3, a4, a5, a6, a7, a8, a9);
  if ( !sub_3AA440(a2, "RoomCrossing") )
    return SHRoomCrossing::createPiece(a3, a4, a5, a6, a7, a8, a9);
  if ( !sub_3AA440(a2, "StraightStairsDown") )
    return SHStraightStairsDown::createPiece(a3, a4, a5, a6, a7, a8, a9);
  if ( !sub_3AA440(a2, "StairsDown") )
    return (int *)SHStairsDown::createPiece(a3, a4, a5, a6, a7, a8, a9);
  if ( !sub_3AA440(a2, "FiveCrossing") )
    return (int *)SHFiveCrossing::createPiece(a3, a4, a5, a6, a7, a8, a9);
  if ( !sub_3AA440(a2, "ChestCorridor") )
    return (int *)SHChestCorridor::createPiece(a3, a4, a5, a6, a7, a8, a9);
  if ( !sub_3AA440(a2, "Library") )
    return (int *)SHLibrary::createPiece(a3, a4, a5, a6, a7, a8, a9);
  if ( sub_3AA440(a2, "PortalRoom") )
    return 0;
  return (int *)SHPortalRoom::createPiece(a3, (int)a4, a5, a6, a7, a8, a9);
}


// ===== _ZN15StrongholdPiece26generatePieceFromSmallDoorEP12SHStartPieceRSt6vectorISt10unique_ptrI14StructurePieceSt14default_deleteIS4_EESaIS7_EE6Randomiiiii @ 0x1e5a94 =====
int *__fastcall StrongholdPiece::generatePieceFromSmallDoor(int a1, _DWORD *a2, int a3)
{
  int v3; // r5
  int v7; // r7
  int *PieceFactory; // r8
  int *result; // r0
  int v10; // r5
  unsigned int v11; // r1
  int v12; // r4
  int v13; // r9
  int v14; // r11
  int v15; // r1
  int v16; // r3
  _DWORD *v17; // r1
  size_t v18; // r2
  int *v19; // r0
  int *v20; // r5
  int v21; // r2
  int *v22; // r3
  int v23; // r1
  _DWORD *v24; // r5
  int v25; // r8
  int v26; // r7
  int v27; // r0
  int v28; // r1
  int v29; // r2
  int v30; // r2
  void *v31; // r0
  unsigned int *v32; // r2
  int v33; // r1
  int *v34; // [sp+1Ch] [bp-30h]
  int *v35; // [sp+1Ch] [bp-30h]
  int v36; // [sp+20h] [bp-2Ch]
  int TotalWeight; // [sp+24h] [bp-28h]
  int v38; // [sp+30h] [bp-1Ch] BYREF
  int v39; // [sp+34h] [bp-18h]
  int v40; // [sp+38h] [bp-14h]
  int v41; // [sp+3Ch] [bp-10h]
  int v42; // [sp+40h] [bp-Ch]
  int v43; // [sp+44h] [bp-8h]
  int varg_r3; // [sp+74h] [bp+28h] BYREF

  v3 = (int)(a2 + 15);
  v7 = STACK[0xA54];
  if ( sub_3AA440((int)(a2 + 15), byte_3DA938) )
  {
    PieceFactory = StrongholdPiece::findAndCreatePieceFactory(
                     a1,
                     v3,
                     a3,
                     (Random *)&varg_r3,
                     STACK[0xA44],
                     STACK[0xA48],
                     STACK[0xA4C],
                     STACK[0xA50],
                     v7);
    ((void (__fastcall *)(int, char *, _DWORD))loc_3AADD4)(v3, byte_3DA938, 0);
    result = PieceFactory;
    if ( PieceFactory )
      return result;
  }
  TotalWeight = StructurePiece::getTotalWeight(a2 + 17);
  if ( TotalWeight <= 0 )
    return 0;
  v10 = 5;
  v36 = a1;
  while ( 1 )
  {
    v11 = Random::genrand_int32((Random *)&varg_r3) % TotalWeight;
    v12 = a2[17];
    v13 = a2[18];
    v14 = v11;
    if ( v12 != v13 )
      break;
LABEL_17:
    if ( !--v10 )
    {
      SHFillerCorridor::findPieceBox(&v38, a3, (int)&varg_r3, STACK[0xA44], STACK[0xA48], STACK[0xA4C], STACK[0xA50]);
      if ( v41 >= v38 && v42 >= v39 && v43 >= v40 && v39 > 1 )
      {
        v20 = (int *)operator new(0x2Cu);
        SHFillerCorridor::SHFillerCorridor(v20, v7, (Random *)&varg_r3, &v38, STACK[0xA50]);
        return v20;
      }
      return 0;
    }
  }
  while ( 1 )
  {
    v14 -= *(_DWORD *)(v12 + 4);
    if ( v14 < 0 )
      break;
    v15 = v13;
    v12 += 20;
    if ( v13 == v12 )
      goto LABEL_17;
LABEL_8:
    v13 = v15;
  }
  v16 = *(_DWORD *)(v12 + 12);
  if ( v16 && v16 <= *(_DWORD *)(v12 + 8) )
    goto LABEL_17;
  if ( v7 < *(_DWORD *)(v12 + 16) )
    goto LABEL_17;
  v17 = (_DWORD *)a2[16];
  v18 = *(_DWORD *)(*(_DWORD *)v12 - 12);
  if ( v18 == *(v17 - 3)
    && !memcmp(*(const void **)v12, v17, v18)
    && (unsigned int)(-858993459 * ((v13 - a2[17]) >> 2)) > 1 )
  {
    goto LABEL_17;
  }
  v19 = StrongholdPiece::findAndCreatePieceFactory(
          v36,
          v12,
          a3,
          (Random *)&varg_r3,
          STACK[0xA44],
          STACK[0xA48],
          STACK[0xA4C],
          STACK[0xA50],
          v7);
  if ( !v19 )
  {
    v15 = a2[18];
    v12 += 20;
    if ( v15 == v12 )
      goto LABEL_17;
    goto LABEL_8;
  }
  ++*(_DWORD *)(v12 + 8);
  v34 = v19;
  sub_3AB964(a2 + 16, v12);
  v21 = *(_DWORD *)(v12 + 12);
  v22 = v34;
  if ( v21 && *(_DWORD *)(v12 + 8) >= v21 )
  {
    v23 = a2[18];
    v24 = (_DWORD *)(v12 + 20);
    if ( v12 + 20 != v23 )
    {
      v25 = -858993459 * ((v23 - (int)v24) >> 2);
      if ( v25 <= 0 )
      {
        v24 = (_DWORD *)a2[18];
      }
      else
      {
        do
        {
          sub_3A9DD0(v12, v24);
          v26 = *(_DWORD *)(v12 + 24);
          v27 = v24[2];
          --v25;
          v28 = v24[3];
          v12 += 20;
          v29 = v24[4];
          *(v24 - 4) = v26;
          *(v24 - 3) = v27;
          *(v24 - 2) = v28;
          *(v24 - 1) = v29;
          v24 += 5;
        }
        while ( v25 );
        v24 = (_DWORD *)a2[18];
        v22 = v34;
      }
    }
    v30 = *(v24 - 5);
    a2[18] = v24 - 5;
    v31 = (void *)(v30 - 12);
    if ( (int *)(v30 - 12) != &dword_FAFC38 )
    {
      v32 = (unsigned int *)(v30 - 4);
      __dmb(0xFu);
      do
        v33 = __ldrex(v32);
      while ( __strex(v33 - 1, v32) );
      __dmb(0xFu);
      if ( v33 <= 0 )
      {
        v35 = v22;
        operator delete(v31);
        return v35;
      }
    }
  }
  return v22;
}


// ===== _ZN15StrongholdPiece19generateAndAddPieceEP12SHStartPieceRSt6vectorISt10unique_ptrI14StructurePieceSt14default_deleteIS4_EESaIS7_EER6Randomiiiii @ 0x201c7c =====
int *__fastcall StrongholdPiece::generateAndAddPiece(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  int v13; // r2
  int *result; // r0
  int v15; // r3
  int **v16; // r3
  int **v17; // r2
  int **v18; // r3
  _BYTE v19[2508]; // [sp+0h] [bp-9ECh] BYREF
  int v20; // [sp+9CCh] [bp-20h]
  int v21; // [sp+9D0h] [bp-1Ch]
  int v22; // [sp+9D4h] [bp-18h]
  int v23; // [sp+9D8h] [bp-14h]
  int v24; // [sp+9DCh] [bp-10h]
  int *v25; // [sp+9E0h] [bp-Ch] BYREF
  int *v26; // [sp+9E4h] [bp-8h] BYREF

  if ( a9 > 50 )
    return 0;
  v13 = a5 - *(_DWORD *)(a2 + 4);
  if ( v13 < 0 )
    v13 = *(_DWORD *)(a2 + 4) - a5;
  if ( v13 > 112 )
    return 0;
  v15 = a7 - *(_DWORD *)(a2 + 12);
  if ( v15 < 0 )
    v15 = *(_DWORD *)(a2 + 12) - a7;
  if ( v15 > 112 )
    return 0;
  v20 = a5;
  v21 = a6;
  v24 = a9 + 1;
  v22 = a7;
  v23 = a8;
  memcpy(v19, (const void *)(a4 + 4), sizeof(v19));
  result = StrongholdPiece::generatePieceFromSmallDoor(a1, (_DWORD *)a2, a3);
  v25 = result;
  if ( result )
  {
    v16 = *(int ***)(a3 + 4);
    v17 = *(int ***)(a3 + 8);
    v26 = result;
    if ( v16 == v17 )
    {
      std::vector<std::unique_ptr<StructurePiece>>::_M_emplace_back_aux<std::unique_ptr<StructurePiece>>(
        (char **)a3,
        (int *)&v26);
      result = v26;
    }
    else
    {
      if ( v16 )
      {
        v26 = 0;
        *v16 = result;
        result = v26;
      }
      *(_DWORD *)(a3 + 4) = v16 + 1;
    }
    if ( result )
      (*(void (__fastcall **)(int *))(*result + 4))(result);
    v18 = *(int ***)(a2 + 48);
    if ( v18 == *(int ***)(a2 + 52) )
    {
      std::vector<StructurePiece *>::_M_emplace_back_aux<StructurePiece * const&>((void **)(a2 + 44), (int *)&v25);
      return v25;
    }
    else
    {
      result = v25;
      if ( v18 )
      {
        *v18 = v25;
        result = v25;
        v18 = *(int ***)(a2 + 48);
      }
      *(_DWORD *)(a2 + 48) = v18 + 1;
    }
  }
  return result;
}


// ===== _ZN15StrongholdPiece29generateSmallDoorChildForwardEP12SHStartPieceRSt6vectorISt10unique_ptrI14StructurePieceSt14default_deleteIS4_EESaIS7_EER6Randomii @ 0x201d74 =====
int *__fastcall StrongholdPiece::generateSmallDoorChildForward(_DWORD *a1, int a2, int a3, int a4, int a5, int a6)
{
  int *result; // r0

  switch ( a1[7] )
  {
    case 0:
      result = StrongholdPiece::generateAndAddPiece((int)a1, a2, a3, a4, a1[1] + a5, a1[2] + a6, a1[6] + 1, 0, a1[8]);
      break;
    case 1:
      result = StrongholdPiece::generateAndAddPiece((int)a1, a2, a3, a4, a1[1] - 1, a1[2] + a6, a5 + a1[3], 1, a1[8]);
      break;
    case 2:
      result = StrongholdPiece::generateAndAddPiece((int)a1, a2, a3, a4, a1[1] + a5, a1[2] + a6, a1[3] - 1, 2, a1[8]);
      break;
    case 3:
      result = StrongholdPiece::generateAndAddPiece((int)a1, a2, a3, a4, a1[4] + 1, a1[2] + a6, a5 + a1[3], 3, a1[8]);
      break;
    default:
      result = 0;
      break;
  }
  return result;
}


// ===== _ZN15StrongholdPiece26generateSmallDoorChildLeftEP12SHStartPieceRSt6vectorISt10unique_ptrI14StructurePieceSt14default_deleteIS4_EESaIS7_EER6Randomii @ 0x201ea8 =====
int *__fastcall StrongholdPiece::generateSmallDoorChildLeft(_DWORD *a1, int a2, int a3, int a4, int a5, int a6)
{
  int *result; // r0

  switch ( a1[7] )
  {
    case 0:
    case 2:
      result = StrongholdPiece::generateAndAddPiece((int)a1, a2, a3, a4, a1[1] - 1, a1[2] + a5, a6 + a1[3], 1, a1[8]);
      break;
    case 1:
    case 3:
      result = StrongholdPiece::generateAndAddPiece((int)a1, a2, a3, a4, a1[1] + a6, a1[2] + a5, a1[3] - 1, 2, a1[8]);
      break;
    default:
      result = 0;
      break;
  }
  return result;
}


// ===== _ZN15StrongholdPiece27generateSmallDoorChildRightEP12SHStartPieceRSt6vectorISt10unique_ptrI14StructurePieceSt14default_deleteIS4_EESaIS7_EER6Randomii @ 0x201f10 =====
int *__fastcall StrongholdPiece::generateSmallDoorChildRight(_DWORD *a1, int a2, int a3, int a4, int a5, int a6)
{
  int *result; // r0

  switch ( a1[7] )
  {
    case 0:
    case 2:
      result = StrongholdPiece::generateAndAddPiece((int)a1, a2, a3, a4, a1[4] + 1, a1[2] + a5, a6 + a1[3], 3, a1[8]);
      break;
    case 1:
    case 3:
      result = StrongholdPiece::generateAndAddPiece((int)a1, a2, a3, a4, a1[1] + a6, a1[2] + a5, a1[6] + 1, 0, a1[8]);
      break;
    default:
      result = 0;
      break;
  }
  return result;
}


// ===== DATA _ZTV15StrongholdPiece @ 0x433680 =====
// hex: 00000000000000003d291c0019351c00e5002b007c6a3600e1002b00e9002b00
// ===== DATA _ZN15StrongholdPiece19smoothStoneSelectorE_ptr @ 0x4822d0 =====
// hex: 08c9f900b8364300f0364300283743006037430098374300d037430008384300
// ===== DATA _ZN15StrongholdPiece19smoothStoneSelectorE @ 0xf9c908 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
