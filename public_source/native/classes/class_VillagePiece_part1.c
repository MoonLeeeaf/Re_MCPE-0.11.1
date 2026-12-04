// ===== _ZN12VillagePiece21getVillagerProfessionEi @ 0x15ccb4 =====
int __fastcall VillagePiece::getVillagerProfession(VillagePiece *this, int a2)
{
  return 0;
}


// ===== _ZN12VillagePieceD2Ev @ 0x15ccb8 =====
// Alternative name is '_ZN12VillagePieceD1Ev'
void __fastcall VillagePiece::~VillagePiece(VillagePiece *this)
{
  *(_DWORD *)this = &off_43F4A8;
}


// ===== _ZN12VillagePieceD0Ev @ 0x15da3c =====
void __fastcall VillagePiece::~VillagePiece(VillagePiece *this)
{
  *(_DWORD *)this = &off_43F4A8;
  operator delete(this);
}


// ===== _ZN12VillagePiece21addAdditionalSaveDataEP11CompoundTag @ 0x163640 =====
void __fastcall VillagePiece::addAdditionalSaveData(VillagePiece *this, CompoundTag *a2)
{
  void *v4; // r0
  void *v5; // r0
  void *v6; // r0
  unsigned int *v7; // r2
  int v8; // r3
  unsigned int *v9; // r3
  int v10; // r2
  unsigned int *v11; // r3
  int v12; // r2
  _BYTE v13[4]; // [sp+4h] [bp-Ch] BYREF
  int v14; // [sp+Ch] [bp-4h] BYREF

  sub_3AC20C(&v14, "HPos", v13);
  CompoundTag::putInt(a2, &v14, *((_DWORD *)this + 9));
  v4 = (void *)(v14 - 12);
  if ( (int *)(v14 - 12) != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v14 - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v4);
  }
  sub_3AC20C(&v14, "VCount", v13);
  CompoundTag::putInt(a2, &v14, *((_DWORD *)this + 10));
  v5 = (void *)(v14 - 12);
  if ( (int *)(v14 - 12) != &dword_FAFC38 )
  {
    v11 = (unsigned int *)(v14 - 4);
    __dmb(0xFu);
    do
      v12 = __ldrex(v11);
    while ( __strex(v12 - 1, v11) );
    __dmb(0xFu);
    if ( v12 <= 0 )
      operator delete(v5);
  }
  sub_3AC20C(&v14, "Desert", v13);
  CompoundTag::putBoolean(a2, &v14, *((unsigned __int8 *)this + 44));
  v6 = (void *)(v14 - 12);
  if ( (int *)(v14 - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v14 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v6);
  }
}


// ===== _ZN12VillagePiece22readAdditionalSaveDataEP11CompoundTag @ 0x163a18 =====
void __fastcall VillagePiece::readAdditionalSaveData(VillagePiece *this, CompoundTag *a2)
{
  int Int; // r0
  int v5; // r1
  int *v6; // r2
  int v7; // r0
  int v8; // r2
  void *v9; // r3
  bool v10; // zf
  char Boolean; // r0
  int v12; // r2
  void *v13; // r3
  unsigned int *v14; // r1
  int v15; // r3
  unsigned int *v16; // r2
  int v17; // r1
  unsigned int *v18; // r2
  int v19; // r1
  _BYTE v20[4]; // [sp+4h] [bp-Ch] BYREF
  int v21; // [sp+Ch] [bp-4h] BYREF

  sub_3AC20C(&v21, "HPos", v20);
  Int = CompoundTag::getInt(a2, &v21);
  v5 = v21;
  v6 = (int *)(v21 - 12);
  *((_DWORD *)this + 9) = Int;
  if ( v6 != &dword_FAFC38 )
  {
    v14 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v6);
  }
  sub_3AC20C(&v21, "VCount", v20);
  v7 = CompoundTag::getInt(a2, &v21);
  v8 = v21;
  v9 = (void *)(v21 - 12);
  v10 = v21 - 12 == (_DWORD)&dword_FAFC38;
  *((_DWORD *)this + 10) = v7;
  if ( !v10 )
  {
    v18 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 <= 0 )
      operator delete(v9);
  }
  sub_3AC20C(&v21, "Desert", v20);
  Boolean = CompoundTag::getBoolean(a2, &v21);
  v12 = v21;
  v13 = (void *)(v21 - 12);
  v10 = v21 - 12 == (_DWORD)&dword_FAFC38;
  *((_BYTE *)this + 44) = Boolean;
  if ( !v10 )
  {
    v16 = (unsigned int *)(v12 - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v13);
  }
}


// ===== _ZN12VillagePieceC2EP10StartPiecei @ 0x16fcb4 =====
// Alternative name is '_ZN12VillagePieceC1EP10StartPiecei'
int __fastcall VillagePiece::VillagePiece(int result, int a2, int a3)
{
  *(_DWORD *)(result + 32) = a3;
  *(_DWORD *)(result + 28) = 255;
  *(_DWORD *)(result + 4) = 0;
  *(_DWORD *)(result + 8) = 0;
  *(_DWORD *)(result + 12) = 0;
  *(_DWORD *)(result + 16) = 0;
  *(_DWORD *)(result + 20) = 0;
  *(_DWORD *)(result + 24) = 0;
  *(_DWORD *)(result + 40) = 0;
  *(_BYTE *)(result + 44) = 0;
  *(_DWORD *)result = &off_429240;
  *(_DWORD *)(result + 36) = -1;
  if ( a2 )
    *(_BYTE *)(result + 44) = *(_BYTE *)(a2 + 44);
  return result;
}


// ===== _ZN12VillagePiece14spawnVillagersEP10TileSourceRK11BoundingBoxiiii @ 0x16fcfc =====
StructurePiece *__fastcall VillagePiece::spawnVillagers(
        StructurePiece *this,
        TileSource *a2,
        int *a3,
        int a4,
        int a5,
        int a6,
        StructurePiece *a7)
{
  StructurePiece *v7; // r5
  StructurePiece *result; // r0
  int WorldX; // r7
  int WorldY; // r8
  int v14; // r10
  int (__fastcall *v15)(StructurePiece *, StructurePiece *); // r2
  int *Level; // r0
  int v17; // r3
  int v18; // [sp+8h] [bp-1Ch]
  Villager *v19; // [sp+Ch] [bp-18h]
  int v21; // [sp+1Ch] [bp-8h] BYREF

  v7 = (StructurePiece *)*((_DWORD *)this + 10);
  result = a7;
  if ( (int)v7 < (int)a7 )
  {
    do
    {
      WorldX = StructurePiece::getWorldX(this, (int)v7 + a4, a6);
      WorldY = StructurePiece::getWorldY(this, a5);
      result = (StructurePiece *)StructurePiece::getWorldZ(this, (int)v7 + a4, a6);
      v14 = (int)result;
      if ( WorldX < *a3 )
        break;
      if ( WorldX > a3[3] )
        break;
      if ( (int)result < a3[2] )
        break;
      if ( (int)result > a3[5] )
        break;
      if ( WorldY < a3[1] )
        break;
      result = this;
      if ( WorldY > a3[4] )
        break;
      v15 = *(int (__fastcall **)(StructurePiece *, StructurePiece *))(*(_DWORD *)this + 44);
      ++*((_DWORD *)this + 10);
      v18 = v15(this, v7);
      v19 = (Villager *)operator new(0xC90u);
      Villager::Villager(v19, a2, v18);
      (*(void (__fastcall **)(Villager *, _DWORD, float, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v19 + 48))(
        v19,
        (float)WorldX + 0.5,
        (float)WorldY,
        (float)v14 + 0.5,
        0,
        0);
      Level = (int *)TileSource::getLevel(a2);
      v17 = *Level;
      v21 = (int)v19;
      (*(void (__fastcall **)(int *, int *))(v17 + 48))(Level, &v21);
      result = (StructurePiece *)v21;
      if ( v21 )
        result = (StructurePiece *)(*(int (__fastcall **)(int))(*(_DWORD *)v21 + 4))(v21);
      v7 = (StructurePiece *)((char *)v7 + 1);
    }
    while ( v7 != a7 );
  }
  return result;
}


// ===== _ZN12VillagePiece10biomeBlockE8FullTile @ 0x16fed0 =====
_BYTE *__fastcall VillagePiece::biomeBlock(_BYTE *result, int a2, unsigned __int8 *a3)
{
  int v3; // r1
  int **v4; // r1
  char v5; // r2
  char v6; // r3

  if ( *(_BYTE *)(a2 + 44) )
  {
    v3 = *a3;
    if ( *(unsigned __int8 *)(Tile::log + 68) == v3
      || *(unsigned __int8 *)(Tile::log2 + 68) == v3
      || *(unsigned __int8 *)(Tile::stoneBrick + 68) == v3 )
    {
      goto LABEL_9;
    }
    if ( *(unsigned __int8 *)(Tile::wood + 68) == v3 )
    {
      v4 = Tile::sandStone;
      v5 = 2;
      goto LABEL_10;
    }
    if ( *(unsigned __int8 *)(Tile::stairs_wood + 68) == v3 || *(unsigned __int8 *)(Tile::stairs_stone + 68) == v3 )
    {
      v4 = Tile::stairs_sandStone;
      v5 = a3[1];
      goto LABEL_10;
    }
    if ( *(unsigned __int8 *)(Tile::grassPathBlock + 68) == v3 )
    {
LABEL_9:
      v4 = Tile::sandStone;
      v5 = 0;
LABEL_10:
      v6 = *(_BYTE *)(**v4 + 68);
      result[1] = v5;
      *result = v6;
      return result;
    }
  }
  else
  {
    LOBYTE(v3) = *a3;
  }
  *result = v3;
  result[1] = a3[1];
  return result;
}


// ===== _ZN12VillagePiece10placeBlockEP10TileSource8FullTileiiiRK11BoundingBox @ 0x16ff9c =====
int __fastcall VillagePiece::placeBlock(
        StructurePiece *a1,
        int a2,
        unsigned __int8 *a3,
        int a4,
        int a5,
        int a6,
        int a7)
{
  unsigned __int8 v7; // lr
  unsigned __int8 v12[4]; // [sp+10h] [bp-8h] BYREF
  _BYTE v13[4]; // [sp+14h] [bp-4h] BYREF

  v7 = a3[1];
  v12[0] = *a3;
  v12[1] = v7;
  VillagePiece::biomeBlock(v13, (int)a1, v12);
  return StructurePiece::placeBlock(a1, a2, (int)v13, a4, a5, a6, a7);
}


// ===== _ZN12VillagePiece11generateBoxEP10TileSourceRK11BoundingBoxiiiiii8FullTileS5_b @ 0x16ffe4 =====
int __fastcall VillagePiece::generateBox(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        unsigned __int8 *a10,
        unsigned __int8 *a11,
        char a12)
{
  unsigned __int8 v16; // r5
  unsigned __int8 v17; // r9
  _BYTE v19[4]; // [sp+24h] [bp-18h] BYREF
  _BYTE v20[4]; // [sp+28h] [bp-14h] BYREF
  _BYTE v21[4]; // [sp+2Ch] [bp-10h] BYREF
  unsigned __int8 v22; // [sp+30h] [bp-Ch] BYREF
  unsigned __int8 v23; // [sp+31h] [bp-Bh]

  v16 = a10[1];
  v22 = *a10;
  v23 = v16;
  VillagePiece::biomeBlock(v19, a1, &v22);
  v17 = a11[1];
  v22 = *a11;
  v23 = v17;
  VillagePiece::biomeBlock(v20, a1, &v22);
  v21[0] = v19[0];
  v21[1] = v19[1];
  v22 = v20[0];
  v23 = v20[1];
  return StructurePiece::generateBox(a1, a2, a3, a4, a5, a6, a7, a8, a9, (int)v21, (int)&v22, a12);
}


// ===== _ZN12VillagePiece14fillColumnDownEP10TileSource8FullTileiiiRK11BoundingBox @ 0x17007c =====
int __fastcall VillagePiece::fillColumnDown(
        StructurePiece *a1,
        int a2,
        unsigned __int8 *a3,
        int a4,
        int a5,
        int a6,
        int a7)
{
  unsigned __int8 v7; // lr
  unsigned __int8 v12[4]; // [sp+10h] [bp-8h] BYREF
  _BYTE v13[4]; // [sp+14h] [bp-4h] BYREF

  v7 = a3[1];
  v12[0] = *a3;
  v12[1] = v7;
  VillagePiece::biomeBlock(v13, (int)a1, v12);
  return StructurePiece::fillColumnDown(a1, a2, (int)v13, a4, a5, a6, a7);
}


// ===== _ZN12VillagePiece22getAverageGroundHeightEP10TileSourceRK11BoundingBox @ 0x1701c8 =====
int __fastcall VillagePiece::getAverageGroundHeight(_DWORD *a1, TileSource *this, int *a3)
{
  int v4; // r8
  int v5; // r3
  int v8; // r6
  int v9; // r12
  int v10; // r11
  int v11; // r4
  unsigned int TopSolidBlock; // r0
  int v14; // [sp+4h] [bp-8h]

  v4 = a1[3];
  v5 = a1[6];
  if ( v4 > v5 )
    return -1;
  v8 = a1[4];
  v9 = 0;
  v10 = 0;
  do
  {
    v11 = a1[1];
    if ( v8 >= v11 )
    {
      do
      {
        if ( *a3 <= v11 && a3[3] >= v11 && a3[2] <= v4 && a3[5] >= v4 && a3[1] <= 64 && a3[4] > 63 )
        {
          v14 = v9;
          TopSolidBlock = TileSource::getTopSolidBlock(this, v11, v4, 0);
          v8 = a1[4];
          v9 = v14 + 1;
          if ( TopSolidBlock < 0x40 )
            v10 += 64;
          else
            v10 += TopSolidBlock;
        }
        ++v11;
      }
      while ( v8 >= v11 );
      v5 = a1[6];
    }
    ++v4;
  }
  while ( v5 >= v4 );
  if ( v9 )
    return v10 / v9;
  else
    return -1;
}


// ===== _ZN12VillagePiece25findAndCreatePieceFactoryEP10StartPieceR11PieceWeightRSt6vectorISt10unique_ptrI14StructurePieceSt14default_deleteIS6_EESaIS9_EER6Randomiiiii @ 0x176718 =====
_DWORD *__fastcall VillagePiece::findAndCreatePieceFactory(
        int a1,
        int a2,
        int a3,
        int a4,
        Random *a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10)
{
  if ( !sub_3AA440(a3, "SimpleHouse") )
    return (_DWORD *)SimpleHouse::createPiece(a2, a4, a5, a6, a7, a8, a9, a10);
  if ( !sub_3AA440(a3, "SmallTemple") )
    return SmallTemple::createPiece(a2, a4, (int)a5, a6, a7, a8, a9, a10);
  if ( !sub_3AA440(a3, "BookHouse") )
    return BookHouse::createPiece(a2, a4, (int)a5, a6, a7, a8, a9, a10);
  if ( !sub_3AA440(a3, "SmallHut") )
    return (_DWORD *)SmallHut::createPiece(a2, a4, a5, a6, a7, a8, a9, a10);
  if ( !sub_3AA440(a3, "PigHouse") )
    return PigHouse::createPiece(a2, a4, (int)a5, a6, a7, a8, a9, a10);
  if ( !sub_3AA440(a3, "DoubleFarmland") )
    return DoubleFarmland::createPiece(a2, a4, a5, a6, a7, a8, a9, a10);
  if ( !sub_3AA440(a3, "Farmland") )
    return Farmland::createPiece(a2, a4, a5, a6, a7, a8, a9, a10);
  if ( !sub_3AA440(a3, "Smithy") )
    return (_DWORD *)Smithy::createPiece(a2, a4, (int)a5, a6, a7, a8, a9, a10);
  if ( sub_3AA440(a3, "TwoRoomHouse") )
    return 0;
  return TwoRoomHouse::createPiece(a2, a4, (int)a5, a6, a7, a8, a9, a10);
}


// ===== _ZN12VillagePiece26generatePieceFromSmallDoorEP10StartPieceRSt6vectorISt10unique_ptrI14StructurePieceSt14default_deleteIS4_EESaIS7_EER6Randomiiiii @ 0x176a20 =====
_DWORD *__fastcall VillagePiece::generatePieceFromSmallDoor(
        int a1,
        _DWORD *a2,
        int a3,
        Random *a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  int v11; // r8
  _DWORD *v12; // r9
  unsigned int v14; // r1
  int v15; // r12
  _DWORD *v16; // r4
  _DWORD *v17; // r3
  bool v18; // zf
  int v19; // r5
  _DWORD *v20; // r6
  int v21; // r2
  _DWORD *v22; // r0
  _DWORD *v23; // r1
  _DWORD *PieceFactory; // r0
  int v25; // r3
  int v26; // r7
  int v27; // r9
  _DWORD *v28; // r5
  int v30; // r0
  int v31; // r2
  _DWORD *v32; // r3
  _DWORD *v33; // r1
  int v34; // r8
  _DWORD *v35; // r5
  int v36; // r6
  int v37; // r0
  int v38; // r1
  int v39; // r2
  int v40; // r0
  int v41; // [sp+1Ch] [bp-38h]
  int v42; // [sp+1Ch] [bp-38h]
  _DWORD *v43; // [sp+24h] [bp-30h]
  _DWORD *v44; // [sp+24h] [bp-30h]
  _DWORD *v45; // [sp+24h] [bp-30h]
  int TotalWeight; // [sp+30h] [bp-24h]
  int v49[7]; // [sp+38h] [bp-1Ch] BYREF

  TotalWeight = StructurePiece::getTotalWeight(a2 + 20);
  if ( TotalWeight > 0 )
  {
    v11 = 5;
    v12 = a2;
    do
    {
      v14 = Random::genrand_int32(a4) % TotalWeight;
      v16 = (_DWORD *)v12[20];
      v17 = (_DWORD *)v12[21];
      v18 = v16 == v17;
      if ( v16 != v17 )
      {
        v16 += 5;
        v15 = a9;
      }
      v19 = v14;
      if ( !v18 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            v20 = v16;
            v19 -= *(v16 - 4);
            if ( v19 < 0 )
              break;
            v16 += 5;
            if ( v20 == v17 )
              goto LABEL_16;
          }
          v21 = *(v16 - 2);
          if ( v21 && v21 <= *(v16 - 3)
            || v15 < *(v16 - 1)
            || (v22 = (_DWORD *)*(v16 - 5), v23 = (_DWORD *)v12[12], *(v22 - 3) == *(v23 - 3))
            && (v43 = v17, v42 = v15, v30 = memcmp(v22, v23, *(v22 - 3)), v15 = v42, !v30)
            && (unsigned int)(-858993459 * (((int)v43 - v12[20]) >> 2)) > 1 )
          {
LABEL_16:
            a9 = v15;
            goto LABEL_17;
          }
          v41 = v15;
          PieceFactory = VillagePiece::findAndCreatePieceFactory(
                           a1,
                           (int)v12,
                           (int)(v16 - 5),
                           a3,
                           a4,
                           a5,
                           a6,
                           a7,
                           a8,
                           v15);
          v15 = v41;
          if ( PieceFactory )
            break;
          v17 = (_DWORD *)v12[21];
          v16 += 5;
          if ( v20 == v17 )
            goto LABEL_16;
        }
        ++*(v16 - 3);
        v44 = PieceFactory;
        sub_3AB964(v12 + 12, v16 - 5);
        v31 = *(v16 - 2);
        v32 = v44;
        if ( !v31 || *(v16 - 3) < v31 )
          return v44;
        v33 = (_DWORD *)v12[21];
        if ( v16 != v33 )
        {
          v34 = -858993459 * (v33 - v16);
          if ( v34 <= 0 )
          {
            v16 = (_DWORD *)v12[21];
          }
          else
          {
            v35 = v16 - 5;
            do
            {
              sub_3A9DD0(v35, v16);
              v36 = v35[6];
              v37 = v16[2];
              --v34;
              v38 = v16[3];
              v35 += 5;
              v39 = v16[4];
              *(v16 - 4) = v36;
              *(v16 - 3) = v37;
              *(v16 - 2) = v38;
              *(v16 - 1) = v39;
              v16 += 5;
            }
            while ( v34 );
            v16 = (_DWORD *)v12[21];
            v32 = v44;
          }
        }
        v40 = *(v16 - 5);
        v12[21] = v16 - 5;
        v45 = v32;
        sub_3AA720(v40 - 12, v49);
        return v45;
      }
LABEL_17:
      --v11;
    }
    while ( v11 );
    v25 = a9;
    v26 = (int)v12;
    v27 = v25;
    LightPost::findPieceBox(v49, v26, a3, (int)a4, a5, a6, a7, a8);
    if ( v49[3] >= v49[0] && v49[4] >= v49[1] && v49[5] >= v49[2] )
    {
      v28 = (_DWORD *)operator new(0x30u);
      LightPost::LightPost(v28, v26, v27, (int)a4, v49, a8);
      return v28;
    }
  }
  return 0;
}


// ===== _ZN12VillagePiece19generateAndAddPieceEP10StartPieceRSt6vectorISt10unique_ptrI14StructurePieceSt14default_deleteIS4_EESaIS7_EER6Randomiiiii @ 0x188cb0 =====
int __fastcall VillagePiece::generateAndAddPiece(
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
  int v11; // r7
  _DWORD *PieceFromSmallDoor; // r0
  int v13; // r5
  _DWORD *v14; // r3
  _DWORD *v15; // r2
  int *v16; // r3
  int *v17; // r2
  _DWORD *v19; // [sp+1Ch] [bp-4h] BYREF

  if ( a9 > 50 || (int)abs32(a5 - *(_DWORD *)(a2 + 4)) > 112 )
    return 0;
  v11 = a7 - *(_DWORD *)(a2 + 12);
  if ( v11 < 0 )
    v11 = *(_DWORD *)(a2 + 12) - a7;
  if ( v11 > 112 )
    return 0;
  PieceFromSmallDoor = VillagePiece::generatePieceFromSmallDoor(a1, (_DWORD *)a2, a3, a4, a5, a6, a7, a8, a9 + 1);
  v13 = (int)PieceFromSmallDoor;
  if ( !PieceFromSmallDoor )
    return 0;
  v14 = *(_DWORD **)(a3 + 4);
  v15 = *(_DWORD **)(a3 + 8);
  v19 = PieceFromSmallDoor;
  if ( v14 == v15 )
  {
    std::vector<std::unique_ptr<StructurePiece>>::_M_emplace_back_aux<std::unique_ptr<StructurePiece>>(
      (char **)a3,
      (int *)&v19);
    PieceFromSmallDoor = v19;
  }
  else
  {
    if ( v14 )
    {
      v19 = 0;
      *v14 = PieceFromSmallDoor;
      PieceFromSmallDoor = v19;
    }
    *(_DWORD *)(a3 + 4) = v14 + 1;
  }
  if ( PieceFromSmallDoor )
    (*(void (__fastcall **)(_DWORD *))(*PieceFromSmallDoor + 4))(PieceFromSmallDoor);
  v16 = *(int **)(a2 + 56);
  v17 = *(int **)(a2 + 60);
  v19 = (_DWORD *)v13;
  if ( v16 == v17 )
  {
    std::vector<StructurePiece *>::_M_emplace_back_aux<StructurePiece *>((void **)(a2 + 52), (int *)&v19);
  }
  else
  {
    if ( v16 )
    {
      *v16 = v13;
      v16 = *(int **)(a2 + 56);
    }
    *(_DWORD *)(a2 + 56) = v16 + 1;
  }
  return v13;
}


// ===== _ZN12VillagePiece25generateHouseNorthernLeftEP10StartPieceRSt6vectorISt10unique_ptrI14StructurePieceSt14default_deleteIS4_EESaIS7_EER6Randomii @ 0x188d6c =====
int __fastcall VillagePiece::generateHouseNorthernLeft(_DWORD *a1, int a2, int a3, Random *a4, int a5, int a6)
{
  int result; // r0

  switch ( a1[7] )
  {
    case 0:
    case 2:
      result = VillagePiece::generateAndAddPiece((int)a1, a2, a3, a4, a1[1] - 1, a1[2] + a5, a6 + a1[3], 1, a1[8]);
      break;
    case 1:
    case 3:
      result = VillagePiece::generateAndAddPiece((int)a1, a2, a3, a4, a1[1] + a6, a1[2] + a5, a1[3] - 1, 2, a1[8]);
      break;
    default:
      result = 0;
      break;
  }
  return result;
}


// ===== _ZN12VillagePiece26generateHouseNorthernRightEP10StartPieceRSt6vectorISt10unique_ptrI14StructurePieceSt14default_deleteIS4_EESaIS7_EER6Randomii @ 0x188dd4 =====
int __fastcall VillagePiece::generateHouseNorthernRight(_DWORD *a1, int a2, int a3, Random *a4, int a5, int a6)
{
  int result; // r0

  switch ( a1[7] )
  {
    case 0:
    case 2:
      result = VillagePiece::generateAndAddPiece((int)a1, a2, a3, a4, a1[4] + 1, a1[2] + a5, a6 + a1[3], 3, a1[8]);
      break;
    case 1:
    case 3:
      result = VillagePiece::generateAndAddPiece((int)a1, a2, a3, a4, a1[1] + a6, a1[2] + a5, a1[6] + 1, 0, a1[8]);
      break;
    default:
      result = 0;
      break;
  }
  return result;
}


// ===== _ZN12VillagePiece23generateAndAddRoadPieceEP10StartPieceRSt6vectorISt10unique_ptrI14StructurePieceSt14default_deleteIS4_EESaIS7_EER6Randomiiiii @ 0x188e3c =====
_DWORD *__fastcall VillagePiece::generateAndAddRoadPiece(
        int a1,
        int a2,
        int a3,
        Mth *a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  int v12; // r0
  int v14; // r0
  _DWORD *v15; // r5
  _DWORD *v16; // r3
  _DWORD *v17; // r2
  int v18; // r0
  _DWORD *v19; // r3
  _DWORD *v20; // r2
  _DWORD *v21; // [sp+14h] [bp-20h] BYREF
  int v22; // [sp+18h] [bp-1Ch] BYREF
  int v23; // [sp+1Ch] [bp-18h]
  int v24; // [sp+20h] [bp-14h]
  int v25; // [sp+24h] [bp-10h]
  int v26; // [sp+28h] [bp-Ch]
  int v27; // [sp+2Ch] [bp-8h]

  if ( *(_DWORD *)(a2 + 76) + 3 < a9 )
    return 0;
  v12 = a5 - *(_DWORD *)(a2 + 4);
  if ( v12 < 0 )
    v12 = *(_DWORD *)(a2 + 4) - a5;
  if ( v12 > 112 )
    return 0;
  v14 = a7 - *(_DWORD *)(a2 + 12);
  if ( v14 < 0 )
    v14 = *(_DWORD *)(a2 + 12) - a7;
  if ( v14 > 112 )
    return 0;
  StraightRoad::findPieceBox(&v22, a2, a3, a4, a5, a6, a7, a8);
  if ( v25 < v22 || v26 < v23 || v27 < v24 || v23 <= 10 )
    return 0;
  v15 = (_DWORD *)operator new(0x34u);
  StraightRoad::StraightRoad(v15, a2, a9, (int)a4, &v22, a8);
  v16 = *(_DWORD **)(a3 + 4);
  v17 = *(_DWORD **)(a3 + 8);
  v21 = v15;
  if ( v16 == v17 )
  {
    std::vector<std::unique_ptr<StructurePiece>>::_M_emplace_back_aux<std::unique_ptr<StructurePiece>>(
      (char **)a3,
      (int *)&v21);
    v18 = (int)v21;
  }
  else
  {
    if ( v16 )
    {
      v21 = 0;
      *v16 = v15;
      v18 = (int)v21;
    }
    else
    {
      v18 = (int)v15;
    }
    *(_DWORD *)(a3 + 4) = v16 + 1;
  }
  if ( v18 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v18 + 4))(v18);
  v19 = *(_DWORD **)(a2 + 68);
  v20 = *(_DWORD **)(a2 + 72);
  v21 = v15;
  if ( v19 == v20 )
  {
    std::vector<StructurePiece *>::_M_emplace_back_aux<StructurePiece *>((void **)(a2 + 64), (int *)&v21);
  }
  else
  {
    if ( v19 )
    {
      *v19 = v15;
      v19 = *(_DWORD **)(a2 + 68);
    }
    *(_DWORD *)(a2 + 68) = v19 + 1;
  }
  return v15;
}


// ===== DATA _ZTV12VillagePiece @ 0x429238 =====
// hex: 0000000000000000b9cc15003dda1500e5002b007c6a3600e1002b00e9002b00
// ===== DATA _ZTV12VillagePiece_ptr @ 0x481850 =====
// hex: 38924200cccbf9008ccaf90040ccf90038ccf90040cbf9003ccbf90044ccf900
