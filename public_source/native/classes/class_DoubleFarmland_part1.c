// ===== _ZN14DoubleFarmlandD2Ev @ 0x15d4d0 =====
// Alternative name is '_ZN14DoubleFarmlandD1Ev'
void __fastcall DoubleFarmland::~DoubleFarmland(DoubleFarmland *this)
{
  *(_DWORD *)this = &off_43F4A8;
}


// ===== _ZN14DoubleFarmlandD0Ev @ 0x15de14 =====
void __fastcall DoubleFarmland::~DoubleFarmland(DoubleFarmland *this)
{
  *(_DWORD *)this = &off_43F4A8;
  operator delete(this);
}


// ===== _ZN14DoubleFarmland22readAdditionalSaveDataEP11CompoundTag @ 0x164584 =====
void __fastcall DoubleFarmland::readAdditionalSaveData(DoubleFarmland *this, CompoundTag *a2)
{
  char Int; // r0
  int v5; // r1
  int *v6; // r2
  char v7; // r0
  int v8; // r2
  void *v9; // r3
  bool v10; // zf
  char v11; // r0
  int v12; // r2
  void *v13; // r3
  char v14; // r0
  int v15; // r2
  void *v16; // r3
  unsigned int *v17; // r1
  int v18; // r3
  unsigned int *v19; // r2
  int v20; // r1
  unsigned int *v21; // r2
  int v22; // r1
  unsigned int *v23; // r2
  int v24; // r1
  _BYTE v25[4]; // [sp+4h] [bp-Ch] BYREF
  int v26; // [sp+Ch] [bp-4h] BYREF

  VillagePiece::readAdditionalSaveData(this, a2);
  sub_3AC20C(&v26, "CA", v25);
  Int = CompoundTag::getInt(a2, &v26);
  v5 = v26;
  v6 = (int *)(v26 - 12);
  *((_BYTE *)this + 45) = Int;
  if ( v6 != &dword_FAFC38 )
  {
    v17 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v18 = __ldrex(v17);
    while ( __strex(v18 - 1, v17) );
    __dmb(0xFu);
    if ( v18 <= 0 )
      operator delete(v6);
  }
  sub_3AC20C(&v26, "CB", v25);
  v7 = CompoundTag::getInt(a2, &v26);
  v8 = v26;
  v9 = (void *)(v26 - 12);
  v10 = v26 - 12 == (_DWORD)&dword_FAFC38;
  *((_BYTE *)this + 46) = v7;
  if ( !v10 )
  {
    v23 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 - 1, v23) );
    __dmb(0xFu);
    if ( v24 <= 0 )
      operator delete(v9);
  }
  sub_3AC20C(&v26, "CC", v25);
  v11 = CompoundTag::getInt(a2, &v26);
  v12 = v26;
  v13 = (void *)(v26 - 12);
  v10 = v26 - 12 == (_DWORD)&dword_FAFC38;
  *((_BYTE *)this + 47) = v11;
  if ( !v10 )
  {
    v21 = (unsigned int *)(v12 - 4);
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 <= 0 )
      operator delete(v13);
  }
  sub_3AC20C(&v26, "CD", v25);
  v14 = CompoundTag::getInt(a2, &v26);
  v15 = v26;
  v16 = (void *)(v26 - 12);
  v10 = v26 - 12 == (_DWORD)&dword_FAFC38;
  *((_BYTE *)this + 48) = v14;
  if ( !v10 )
  {
    v19 = (unsigned int *)(v15 - 4);
    __dmb(0xFu);
    do
      v20 = __ldrex(v19);
    while ( __strex(v20 - 1, v19) );
    __dmb(0xFu);
    if ( v20 <= 0 )
      operator delete(v16);
  }
}


// ===== _ZN14DoubleFarmland21addAdditionalSaveDataEP11CompoundTag @ 0x1646e4 =====
void __fastcall DoubleFarmland::addAdditionalSaveData(DoubleFarmland *this, CompoundTag *a2)
{
  void *v4; // r0
  void *v5; // r0
  void *v6; // r0
  void *v7; // r0
  unsigned int *v8; // r2
  int v9; // r3
  unsigned int *v10; // r3
  int v11; // r2
  unsigned int *v12; // r3
  int v13; // r2
  unsigned int *v14; // r3
  int v15; // r2
  _BYTE v16[4]; // [sp+4h] [bp-Ch] BYREF
  int v17; // [sp+Ch] [bp-4h] BYREF

  VillagePiece::addAdditionalSaveData(this, a2);
  sub_3AC20C(&v17, "CA", v16);
  CompoundTag::putInt(a2, &v17, *((unsigned __int8 *)this + 45));
  v4 = (void *)(v17 - 12);
  if ( (int *)(v17 - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v17 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v4);
  }
  sub_3AC20C(&v17, "CB", v16);
  CompoundTag::putInt(a2, &v17, *((unsigned __int8 *)this + 45));
  v5 = (void *)(v17 - 12);
  if ( (int *)(v17 - 12) != &dword_FAFC38 )
  {
    v14 = (unsigned int *)(v17 - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v5);
  }
  sub_3AC20C(&v17, "CC", v16);
  CompoundTag::putInt(a2, &v17, *((unsigned __int8 *)this + 45));
  v6 = (void *)(v17 - 12);
  if ( (int *)(v17 - 12) != &dword_FAFC38 )
  {
    v12 = (unsigned int *)(v17 - 4);
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
    __dmb(0xFu);
    if ( v13 <= 0 )
      operator delete(v6);
  }
  sub_3AC20C(&v17, "CD", v16);
  CompoundTag::putInt(a2, &v17, *((unsigned __int8 *)this + 45));
  v7 = (void *)(v17 - 12);
  if ( (int *)(v17 - 12) != &dword_FAFC38 )
  {
    v10 = (unsigned int *)(v17 - 4);
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 <= 0 )
      operator delete(v7);
  }
}


// ===== _ZN14DoubleFarmland11postProcessEP10TileSourceR6RandomRK11BoundingBox @ 0x17393c =====
int __fastcall DoubleFarmland::postProcess(int a1, TileSource *a2, Mth *a3, int *a4)
{
  void (__fastcall *v8)(int, TileSource *, int *, _DWORD, int, _DWORD, int, int, int, char *, char *, _DWORD); // r4
  void (__fastcall *v9)(int, TileSource *, int *, int, _DWORD, int, int, _DWORD, int, char *, char *, _DWORD); // r7
  void (__fastcall *v10)(int, TileSource *, int *, int, _DWORD, int, int, _DWORD, int, char *, char *, _DWORD); // r4
  int v11; // r7
  void (__fastcall *v12)(int, TileSource *, int *, int, _DWORD, int, int, _DWORD, int, char *, char *, _DWORD); // r12
  void (__fastcall *v13)(int, TileSource *, int *, int, _DWORD, int, int, _DWORD, int, char *, char *, _DWORD); // r12
  void (__fastcall *v14)(int, TileSource *, int *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, int, char *, char *, _DWORD); // r12
  void (__fastcall *v15)(int, TileSource *, int *, int, _DWORD, _DWORD, int, _DWORD, int, char *, char *, _DWORD); // r12
  void (__fastcall *v16)(int, TileSource *, int *, int, _DWORD, _DWORD, int, _DWORD, int, char *, char *, _DWORD); // r12
  void (__fastcall *v17)(int, TileSource *, int *, int, _DWORD, _DWORD, int, _DWORD, _DWORD, char *, char *, _DWORD); // r12
  void (__fastcall *v18)(int, TileSource *, int *, int, _DWORD, int, int, _DWORD, int, char *, char *, _DWORD); // r12
  char v19; // r9
  void (__fastcall *v20)(int, TileSource *, char *, int, int, int, int *); // r4
  char Int; // r0
  char v22; // r9
  void (__fastcall *v23)(int, TileSource *, char *, int, int, int, int *); // r4
  char v24; // r0
  char v25; // r9
  void (__fastcall *v26)(int, TileSource *, char *, int, int, int, int *); // r4
  char v27; // r0
  char v28; // r9
  void (__fastcall *v29)(int, TileSource *, char *, int, int, int, int *); // r4
  char v30; // r0
  char v31; // r9
  void (__fastcall *v32)(int, TileSource *, char *, int, int, int, int *); // r4
  char v33; // r0
  char v34; // r9
  void (__fastcall *v35)(int, TileSource *, char *, int, int, int, int *); // r4
  char v36; // r0
  char v37; // r9
  void (__fastcall *v38)(int, TileSource *, char *, int, int, int, int *); // r4
  char v39; // r0
  char v40; // r9
  void (__fastcall *v41)(int, TileSource *, char *, int, int, int, int *); // r4
  char v42; // r0
  int i; // r7
  int v44; // r4
  char v45; // lr
  int v46; // r3
  void (__fastcall *v47)(int, TileSource *, char *, int, int, int, int *); // r12
  int AverageGroundHeight; // r0
  int v50; // r3
  int v51; // [sp+4h] [bp-40h]
  void (__fastcall *v52)(int, TileSource *, int *, int, _DWORD, int, int, _DWORD, int, char *, char *, _DWORD, _DWORD, int); // [sp+20h] [bp-24h]
  void (__fastcall *v53)(int, TileSource *, int *, int, _DWORD, int, int, _DWORD, int, char *, char *, _DWORD); // [sp+30h] [bp-14h]
  char v54; // [sp+38h] [bp-Ch] BYREF
  char v55; // [sp+39h] [bp-Bh]
  char v56; // [sp+3Ch] [bp-8h] BYREF
  char v57; // [sp+3Dh] [bp-7h]

  if ( *(int *)(a1 + 36) < 0 )
  {
    AverageGroundHeight = VillagePiece::getAverageGroundHeight((_DWORD *)a1, a2, a4);
    *(_DWORD *)(a1 + 36) = AverageGroundHeight;
    if ( AverageGroundHeight < 0 )
      return 1;
    v50 = AverageGroundHeight - *(_DWORD *)(a1 + 20) + 3 + *(_DWORD *)(a1 + 8);
    *(_DWORD *)(a1 + 20) = AverageGroundHeight + 3;
    *(_DWORD *)(a1 + 8) = v50;
  }
  v8 = *(void (__fastcall **)(int, TileSource *, int *, _DWORD, int, _DWORD, int, int, int, char *, char *, _DWORD))(*(_DWORD *)a1 + 28);
  v55 = 0;
  v54 = TileID::AIR;
  v56 = TileID::AIR;
  v57 = 0;
  v8(a1, a2, a4, 0, 1, 0, 12, 4, 8, &v54, &v56, 0);
  v9 = *(void (__fastcall **)(int, TileSource *, int *, int, _DWORD, int, int, _DWORD, int, char *, char *, _DWORD))(*(_DWORD *)a1 + 28);
  v54 = *(_BYTE *)(Tile::farmland + 68);
  v56 = v54;
  v55 = 0;
  v57 = 0;
  v9(a1, a2, a4, 1, 0, 1, 2, 0, 7, &v54, &v56, 0);
  v10 = *(void (__fastcall **)(int, TileSource *, int *, int, _DWORD, int, int, _DWORD, int, char *, char *, _DWORD))(*(_DWORD *)a1 + 28);
  v54 = *(_BYTE *)(Tile::farmland + 68);
  v56 = v54;
  v11 = 1;
  v55 = 0;
  v57 = 0;
  v10(a1, a2, a4, 4, 0, 1, 5, 0, 7, &v54, &v56, 0);
  v12 = *(void (__fastcall **)(int, TileSource *, int *, int, _DWORD, int, int, _DWORD, int, char *, char *, _DWORD))(*(_DWORD *)a1 + 28);
  v54 = *(_BYTE *)(Tile::farmland + 68);
  v56 = v54;
  v55 = 0;
  v57 = 0;
  v12(a1, a2, a4, 7, 0, 1, 8, 0, 7, &v54, &v56, 0);
  v13 = *(void (__fastcall **)(int, TileSource *, int *, int, _DWORD, int, int, _DWORD, int, char *, char *, _DWORD))(*(_DWORD *)a1 + 28);
  v54 = *(_BYTE *)(Tile::farmland + 68);
  v56 = v54;
  v55 = 0;
  v57 = 0;
  v13(a1, a2, a4, 10, 0, 1, 11, 0, 7, &v54, &v56, 0);
  v14 = *(void (__fastcall **)(int, TileSource *, int *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, int, char *, char *, _DWORD))(*(_DWORD *)a1 + 28);
  LOBYTE(v10) = *(_BYTE *)(Tile::log + 68);
  v55 = 0;
  v57 = 0;
  v54 = (char)v10;
  v56 = (char)v10;
  v14(a1, a2, a4, 0, 0, 0, 0, 0, 8, &v54, &v56, 0);
  v15 = *(void (__fastcall **)(int, TileSource *, int *, int, _DWORD, _DWORD, int, _DWORD, int, char *, char *, _DWORD))(*(_DWORD *)a1 + 28);
  v54 = *(_BYTE *)(Tile::log + 68);
  v56 = v54;
  v55 = 0;
  v57 = 0;
  v15(a1, a2, a4, 6, 0, 0, 6, 0, 8, &v54, &v56, 0);
  v16 = *(void (__fastcall **)(int, TileSource *, int *, int, _DWORD, _DWORD, int, _DWORD, int, char *, char *, _DWORD))(*(_DWORD *)a1 + 28);
  v54 = *(_BYTE *)(Tile::log + 68);
  v56 = v54;
  v55 = 0;
  v57 = 0;
  v16(a1, a2, a4, 12, 0, 0, 12, 0, 8, &v54, &v56, 0);
  v17 = *(void (__fastcall **)(int, TileSource *, int *, int, _DWORD, _DWORD, int, _DWORD, _DWORD, char *, char *, _DWORD))(*(_DWORD *)a1 + 28);
  v54 = *(_BYTE *)(Tile::log + 68);
  v56 = v54;
  v55 = 0;
  v57 = 0;
  v17(a1, a2, a4, 1, 0, 0, 11, 0, 0, &v54, &v56, 0);
  v18 = *(void (__fastcall **)(int, TileSource *, int *, int, _DWORD, int, int, _DWORD, int, char *, char *, _DWORD))(*(_DWORD *)a1 + 28);
  v54 = *(_BYTE *)(Tile::log + 68);
  v56 = v54;
  v55 = 0;
  v57 = 0;
  v18(a1, a2, a4, 1, 0, 8, 11, 0, 8, &v54, &v56, 0);
  v52 = *(void (__fastcall **)(int, TileSource *, int *, int, _DWORD, int, int, _DWORD, int, char *, char *, _DWORD, _DWORD, int))(*(_DWORD *)a1 + 28);
  LOBYTE(v10) = *(_BYTE *)(Tile::calmWater + 68);
  v55 = 0;
  v54 = (char)v10;
  v56 = (char)v10;
  v57 = 0;
  v52(a1, a2, a4, 3, 0, 1, 3, 0, 7, &v54, &v56, 0, v52, Tile::calmWater);
  v53 = *(void (__fastcall **)(int, TileSource *, int *, int, _DWORD, int, int, _DWORD, int, char *, char *, _DWORD))(*(_DWORD *)a1 + 28);
  v54 = *(_BYTE *)(Tile::calmWater + 68);
  v56 = v54;
  v55 = 0;
  v57 = 0;
  v53(a1, a2, a4, 9, 0, 1, 9, 0, 7, &v54, &v56, 0);
  do
  {
    v19 = *(_BYTE *)(a1 + 45);
    v20 = *(void (__fastcall **)(int, TileSource *, char *, int, int, int, int *))(*(_DWORD *)a1 + 24);
    Int = Mth::nextInt(a3, (Random *)((char *)&dword_0 + 2), 7, *(_DWORD *)a1);
    v56 = v19;
    v57 = Int;
    v20(a1, a2, &v56, 1, 1, v11, a4);
    v22 = *(_BYTE *)(a1 + 45);
    v23 = *(void (__fastcall **)(int, TileSource *, char *, int, int, int, int *))(*(_DWORD *)a1 + 24);
    v24 = Mth::nextInt(a3, (Random *)((char *)&dword_0 + 2), 7, *(_DWORD *)a1);
    v56 = v22;
    v57 = v24;
    v23(a1, a2, &v56, 2, 1, v11, a4);
    v25 = *(_BYTE *)(a1 + 46);
    v26 = *(void (__fastcall **)(int, TileSource *, char *, int, int, int, int *))(*(_DWORD *)a1 + 24);
    v27 = Mth::nextInt(a3, (Random *)((char *)&dword_0 + 2), 7, *(_DWORD *)a1);
    v56 = v25;
    v57 = v27;
    v26(a1, a2, &v56, 4, 1, v11, a4);
    v28 = *(_BYTE *)(a1 + 46);
    v29 = *(void (__fastcall **)(int, TileSource *, char *, int, int, int, int *))(*(_DWORD *)a1 + 24);
    v30 = Mth::nextInt(a3, (Random *)((char *)&dword_0 + 2), 7, *(_DWORD *)a1);
    v56 = v28;
    v57 = v30;
    v29(a1, a2, &v56, 5, 1, v11, a4);
    v31 = *(_BYTE *)(a1 + 47);
    v32 = *(void (__fastcall **)(int, TileSource *, char *, int, int, int, int *))(*(_DWORD *)a1 + 24);
    v33 = Mth::nextInt(a3, (Random *)((char *)&dword_0 + 2), 7, *(_DWORD *)a1);
    v56 = v31;
    v57 = v33;
    v32(a1, a2, &v56, 7, 1, v11, a4);
    v34 = *(_BYTE *)(a1 + 47);
    v35 = *(void (__fastcall **)(int, TileSource *, char *, int, int, int, int *))(*(_DWORD *)a1 + 24);
    v36 = Mth::nextInt(a3, (Random *)((char *)&dword_0 + 2), 7, *(_DWORD *)a1);
    v56 = v34;
    v57 = v36;
    v35(a1, a2, &v56, 8, 1, v11, a4);
    v37 = *(_BYTE *)(a1 + 48);
    v38 = *(void (__fastcall **)(int, TileSource *, char *, int, int, int, int *))(*(_DWORD *)a1 + 24);
    v39 = Mth::nextInt(a3, (Random *)((char *)&dword_0 + 2), 7, *(_DWORD *)a1);
    v56 = v37;
    v57 = v39;
    v38(a1, a2, &v56, 10, 1, v11, a4);
    v40 = *(_BYTE *)(a1 + 48);
    v41 = *(void (__fastcall **)(int, TileSource *, char *, int, int, int, int *))(*(_DWORD *)a1 + 24);
    v42 = Mth::nextInt(a3, (Random *)((char *)&dword_0 + 2), 7, *(_DWORD *)a1);
    v51 = v11;
    v56 = v40;
    ++v11;
    v57 = v42;
    v41(a1, a2, &v56, 11, 1, v51, a4);
  }
  while ( v11 != 8 );
  for ( i = 0; i != 9; ++i )
  {
    v44 = 0;
    do
    {
      StructurePiece::generateAirColumnUp(a1, (int)a2, v44, 4, i, (int)a4);
      v45 = *(_BYTE *)(Tile::dirt + 68);
      v46 = v44;
      v47 = *(void (__fastcall **)(int, TileSource *, char *, int, int, int, int *))(*(_DWORD *)a1 + 32);
      ++v44;
      v57 = 0;
      v56 = v45;
      v47(a1, a2, &v56, v46, -1, i, a4);
    }
    while ( v44 != 13 );
  }
  return 1;
}


// ===== _ZN14DoubleFarmlandC2Ev @ 0x1760a0 =====
// Alternative name is '_ZN14DoubleFarmlandC1Ev'
void __fastcall DoubleFarmland::DoubleFarmland(DoubleFarmland *this)
{
  char v1; // r2

  *((_DWORD *)this + 7) = 255;
  *((_DWORD *)this + 9) = -1;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_BYTE *)this + 44) = 0;
  *(_DWORD *)this = &off_429400;
  v1 = TileID::AIR;
  *((_BYTE *)this + 45) = TileID::AIR;
  *((_BYTE *)this + 46) = v1;
  *((_BYTE *)this + 47) = v1;
  *((_BYTE *)this + 48) = v1;
}


// ===== _ZN14DoubleFarmlandC2EP10StartPieceiR6RandomRK11BoundingBoxi @ 0x1762d8 =====
// Alternative name is '_ZN14DoubleFarmlandC1EP10StartPieceiR6RandomRK11BoundingBoxi'
_DWORD *__fastcall DoubleFarmland::DoubleFarmland(_DWORD *a1, int a2, int a3, Random *a4, int *a5, int a6)
{
  int v8; // r0
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int v12; // r1

  VillagePiece::VillagePiece((int)a1, a2, a3);
  *a1 = &off_429400;
  Farmland::selectCrops((Farmland *)((char *)a1 + 45), a4);
  Farmland::selectCrops((Farmland *)((char *)a1 + 46), a4);
  Farmland::selectCrops((Farmland *)((char *)a1 + 47), a4);
  Farmland::selectCrops((Farmland *)(a1 + 12), a4);
  v8 = *a5;
  v9 = a5[1];
  v10 = a5[2];
  v11 = a5[3];
  a1[7] = a6;
  a1[1] = v8;
  a1[2] = v9;
  a1[3] = v10;
  a1[4] = v11;
  v12 = a5[5];
  a1[5] = a5[4];
  a1[6] = v12;
  return a1;
}


// ===== _ZN14DoubleFarmland11createPieceEP10StartPieceRSt6vectorISt10unique_ptrI14StructurePieceSt14default_deleteIS4_EESaIS7_EER6Randomiiiii @ 0x176338 =====
_DWORD *__fastcall DoubleFarmland::createPiece(int a1, int a2, Random *a3, int a4, int a5, int a6, int a7, int a8)
{
  _DWORD *v11; // r6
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
      v16 = a5 + 3;
      v15 = a4;
      v17 = a6 + 12;
      v12 = a4 - 8;
      break;
    case 2:
      v12 = a4;
      v13 = a5;
      v15 = a4 + 12;
      v16 = a5 + 3;
      v17 = a6;
      v14 = a6 - 8;
      break;
    case 3:
      v12 = a4;
      v13 = a5;
      v15 = a4 + 8;
      v16 = a5 + 3;
      v14 = a6;
      v17 = a6 + 12;
      break;
    default:
      v12 = a4;
      v13 = a5;
      v15 = a4 + 12;
      v16 = a5 + 3;
      v14 = a6;
      v17 = a6 + 8;
      break;
  }
  if ( StructurePiece::findCollisionPiece(a2, &v12) )
    return 0;
  v11 = (_DWORD *)operator new(0x34u);
  DoubleFarmland::DoubleFarmland(v11, a1, a8, a3, &v12, a7);
  return v11;
}


// ===== DATA _ZTV14DoubleFarmland @ 0x4293f8 =====
// hex: 0000000000000000d1d4150015de1500e5002b003d391700e1002b00e9002b00
// ===== DATA _ZTV14DoubleFarmland_ptr @ 0x4818ac =====
// hex: f89342003094420054cbf900c4caf900c8caf90068944200a0944200d8944200
