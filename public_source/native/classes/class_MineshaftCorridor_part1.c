// ===== _ZN17MineshaftCorridorD2Ev @ 0x287638 =====
// Alternative name is '_ZN17MineshaftCorridorD1Ev'
void __fastcall MineshaftCorridor::~MineshaftCorridor(MineshaftCorridor *this)
{
  *(_DWORD *)this = &off_43F4A8;
}


// ===== _ZN17MineshaftCorridorD0Ev @ 0x287a9c =====
void __fastcall MineshaftCorridor::~MineshaftCorridor(MineshaftCorridor *this)
{
  *(_DWORD *)this = &off_43F4A8;
  operator delete(this);
}


// ===== _ZN17MineshaftCorridor21addAdditionalSaveDataEP11CompoundTag @ 0x28d8ac =====
void __fastcall MineshaftCorridor::addAdditionalSaveData(MineshaftCorridor *this, CompoundTag *a2)
{
  char *v4; // r0
  char *v5; // r0
  char *v6; // r0
  char *v7; // r0
  unsigned int *v8; // r2
  int v9; // r3
  unsigned int *v10; // r3
  int v11; // r2
  unsigned int *v12; // r3
  int v13; // r2
  unsigned int *v14; // r3
  int v15; // r2
  _BYTE v16[4]; // [sp+4h] [bp-Ch] BYREF
  char *v17; // [sp+Ch] [bp-4h] BYREF

  sub_3AC20C(&v17, "hr", v16);
  CompoundTag::putBoolean((int)a2, (const void **)&v17, *((unsigned __int8 *)this + 44));
  v4 = v17 - 12;
  if ( v17 - 12 != (char *)&dword_FAFC38 )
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
  sub_3AC20C(&v17, "sc", v16);
  CompoundTag::putBoolean((int)a2, (const void **)&v17, *((unsigned __int8 *)this + 45));
  v5 = v17 - 12;
  if ( v17 - 12 != (char *)&dword_FAFC38 )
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
  sub_3AC20C(&v17, "hps", v16);
  CompoundTag::putBoolean((int)a2, (const void **)&v17, *((unsigned __int8 *)this + 46));
  v6 = v17 - 12;
  if ( v17 - 12 != (char *)&dword_FAFC38 )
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
  sub_3AC20C(&v17, "Num", v16);
  CompoundTag::putInt((int)a2, (const void **)&v17, *((_DWORD *)this + 12));
  v7 = v17 - 12;
  if ( v17 - 12 != (char *)&dword_FAFC38 )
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


// ===== _ZN17MineshaftCorridor22readAdditionalSaveDataEP11CompoundTag @ 0x28da00 =====
void __fastcall MineshaftCorridor::readAdditionalSaveData(MineshaftCorridor *this, CompoundTag *a2)
{
  bool Boolean; // r0
  char *v5; // r1
  char *v6; // r2
  bool v7; // r0
  char *v8; // r2
  char *v9; // r3
  bool v10; // zf
  bool v11; // r0
  char *v12; // r2
  char *v13; // r3
  int Int; // r0
  char *v15; // r2
  char *v16; // r3
  unsigned int *v17; // r1
  int v18; // r3
  unsigned int *v19; // r2
  int v20; // r1
  unsigned int *v21; // r2
  int v22; // r1
  unsigned int *v23; // r2
  int v24; // r1
  _BYTE v25[4]; // [sp+4h] [bp-Ch] BYREF
  char *v26; // [sp+Ch] [bp-4h] BYREF

  sub_3AC20C(&v26, "hr", v25);
  Boolean = CompoundTag::getBoolean((int)a2, (const void **)&v26);
  v5 = v26;
  v6 = v26 - 12;
  *((_BYTE *)this + 44) = Boolean;
  if ( v6 != (char *)&dword_FAFC38 )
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
  sub_3AC20C(&v26, "sc", v25);
  v7 = CompoundTag::getBoolean((int)a2, (const void **)&v26);
  v8 = v26;
  v9 = v26 - 12;
  v10 = v26 - 12 == (char *)&dword_FAFC38;
  *((_BYTE *)this + 45) = v7;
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
  sub_3AC20C(&v26, "hps", v25);
  v11 = CompoundTag::getBoolean((int)a2, (const void **)&v26);
  v12 = v26;
  v13 = v26 - 12;
  v10 = v26 - 12 == (char *)&dword_FAFC38;
  *((_BYTE *)this + 46) = v11;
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
  sub_3AC20C(&v26, "Num", v25);
  Int = CompoundTag::getInt((int)a2, (const void **)&v26);
  v15 = v26;
  v16 = v26 - 12;
  v10 = v26 - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 12) = Int;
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


// ===== _ZN17MineshaftCorridor16findCorridorSizeERSt6vectorISt10unique_ptrI14StructurePieceSt14default_deleteIS2_EESaIS5_EER6Randomiiii @ 0x299cfc =====
int *__fastcall MineshaftCorridor::findCorridorSize(int *a1, int a2, Random *this, int a4, int a5, int a6, int a7)
{
  int v9; // r11
  unsigned int v10; // r0
  signed int v11; // r4
  int v12; // r10
  int v13; // r9
  int v15; // r4
  int v16; // r0
  int v17; // r1
  int v18; // r2
  int v19; // r3
  int v20; // [sp+4h] [bp-20h]
  int v21; // [sp+8h] [bp-1Ch] BYREF
  int v22; // [sp+Ch] [bp-18h]
  int v23; // [sp+10h] [bp-14h]
  int v24; // [sp+14h] [bp-10h]
  int v25; // [sp+18h] [bp-Ch]
  int v26; // [sp+1Ch] [bp-8h]

  v21 = a4;
  v24 = a4;
  v9 = a4 - a6;
  v22 = a5;
  v25 = a5 + 2;
  v20 = a4 + 2;
  v23 = a6;
  v26 = a6;
  v10 = Random::genrand_int32(this);
  v11 = v10 % 3 + 2;
  v12 = a6 + 5 * (-2 - v10 % 3) + 1;
  v13 = a6 + 5 * v11 - 1;
  while ( 1 )
  {
    switch ( a7 )
    {
      case 0:
        v26 = v13;
        v24 = v20;
        break;
      case 1:
        v21 = v9 + v12;
        v26 = a6 + 2;
        break;
      case 2:
        v23 = v12;
        v24 = v20;
        break;
      case 3:
        v24 = v9 + v13;
        v26 = a6 + 2;
        break;
      default:
        break;
    }
    --v11;
    v12 += 5;
    v13 -= 5;
    if ( !StructurePiece::findCollisionPiece(a2, &v21) )
      break;
    if ( v11 <= 0 )
    {
      *a1 = 0x7FFFFFFF;
      a1[1] = 0x7FFFFFFF;
      a1[3] = -2147483647;
      a1[4] = -2147483647;
      a1[5] = -2147483647;
      a1[2] = 0x7FFFFFFF;
      return a1;
    }
  }
  v15 = v22;
  v16 = v23;
  v17 = v24;
  v18 = v25;
  v19 = v26;
  *a1 = v21;
  a1[1] = v15;
  a1[2] = v16;
  a1[3] = v17;
  a1[4] = v18;
  a1[5] = v19;
  return a1;
}


// ===== _ZN17MineshaftCorridorC2ER13MineshaftData @ 0x299e08 =====
// Alternative name is '_ZN17MineshaftCorridorC1ER13MineshaftData'
int __fastcall MineshaftCorridor::MineshaftCorridor(int result, int a2)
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
  *(_BYTE *)(result + 44) = 0;
  *(_BYTE *)(result + 45) = 0;
  *(_DWORD *)result = &off_43C770;
  *(_BYTE *)(result + 46) = 0;
  *(_DWORD *)(result + 48) = 0;
  return result;
}


// ===== _ZN17MineshaftCorridorC2ER13MineshaftDataiR6RandomRK11BoundingBoxi @ 0x299e6c =====
// Alternative name is '_ZN17MineshaftCorridorC1ER13MineshaftDataiR6RandomRK11BoundingBoxi'
int __fastcall MineshaftCorridor::MineshaftCorridor(int a1, int a2, int a3, Random *this, int *a5, int a6)
{
  int v8; // r11
  int v9; // r0
  int v10; // r1
  int v11; // r2
  int v12; // r3
  int v13; // r1
  _BOOL4 v14; // r0
  bool v15; // r2
  int v16; // r3
  unsigned int v18; // r0

  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 32) = a3;
  *(_DWORD *)(a1 + 28) = 255;
  *(_DWORD *)a1 = &off_43AA50;
  *(_BYTE *)(a1 + 36) = *(_BYTE *)a2;
  *(_BYTE *)(a1 + 37) = *(_BYTE *)(a2 + 1);
  *(_BYTE *)(a1 + 38) = *(_BYTE *)(a2 + 2);
  *(_BYTE *)(a1 + 39) = *(_BYTE *)(a2 + 3);
  v8 = *(_DWORD *)(a2 + 4);
  v9 = *a5;
  v10 = a5[1];
  v11 = a5[2];
  v12 = a5[3];
  *(_DWORD *)(a1 + 40) = v8;
  *(_BYTE *)(a1 + 44) = 0;
  *(_BYTE *)(a1 + 45) = 0;
  *(_BYTE *)(a1 + 46) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)a1 = &off_43C770;
  *(_DWORD *)(a1 + 28) = a6;
  *(_DWORD *)(a1 + 4) = v9;
  *(_DWORD *)(a1 + 8) = v10;
  *(_DWORD *)(a1 + 12) = v11;
  *(_DWORD *)(a1 + 16) = v12;
  v13 = a5[5];
  *(_DWORD *)(a1 + 20) = a5[4];
  *(_DWORD *)(a1 + 24) = v13;
  v14 = Random::genrand_int32(this) % 3 == 0;
  *(_BYTE *)(a1 + 44) = v14;
  v15 = !v14 && (v18 = Random::genrand_int32(this), v18 == 23 * (v18 / 0x17)) && *(_DWORD *)(a1 + 20) <= 49;
  v16 = *(_DWORD *)(a1 + 28);
  *(_BYTE *)(a1 + 45) = v15;
  if ( (v16 & 0xFFFFFFFD) != 0 )
    *(_DWORD *)(a1 + 48) = (a5[3] - *a5 + 1) / 5;
  else
    *(_DWORD *)(a1 + 48) = (a5[5] - a5[2] + 1) / 5;
  return a1;
}


// ===== _ZN17MineshaftCorridor12_placeCobWebEP10TileSourceRK11BoundingBoxR6Randomfiii @ 0x29a020 =====
int __fastcall MineshaftCorridor::_placeCobWeb(
        int a1,
        int a2,
        int a3,
        int a4,
        float a5,
        int a6,
        int a7,
        TileSource *a8)
{
  int result; // r0
  _BYTE v13[8]; // [sp+1Ch] [bp-8h] BYREF

  result = StructurePiece::getBrightness((StructurePiece *)v13, a1, a6, a7, a8);
  if ( v13[0] <= 7u )
  {
    v13[0] = *(_BYTE *)(Tile::web + 68);
    return StructurePiece::maybeGenerateBlock(a1, a2, a3, a4, a5, a6, a7, (int)a8 - 1, (int)v13, 0);
  }
  return result;
}


// ===== _ZN17MineshaftCorridor13_placeSupportEP10TileSourceRK11BoundingBoxiiiiiR6Random @ 0x29a098 =====
int __fastcall MineshaftCorridor::_placeSupport(
        MineshaftPiece *a1,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        Random *a9)
{
  int result; // r0
  char v14; // r2
  void (__fastcall *v15)(MineshaftPiece *, TileSource *, int, int, int, int, int, int, int, char *, _WORD *, _DWORD); // r12
  char v16; // r10
  char v17; // r12
  char v18; // lr
  char v19; // r0
  int v20; // r2
  void (__fastcall *v21)(MineshaftPiece *, TileSource *, int, int, int, int, int, int, int, char *, _WORD *, _DWORD); // r12
  char v22; // lr
  char v23; // r3
  int v24; // r3
  int v25; // r7
  char TorchData; // r0
  char v27; // r0
  void (__fastcall *v28)(MineshaftPiece *, TileSource *, int, int, int, int, int, int, int, char *, _WORD *, _DWORD); // r2
  char v29; // lr
  char v30; // r9
  TileSource *v31; // r1
  char v32; // r7
  int (__fastcall *v33)(MineshaftPiece *, TileSource *, int, int, int, int, int, int, int, char *, _WORD *, _DWORD); // r6
  char v34; // lr
  char v35; // [sp+28h] [bp-1Ch]
  void (__fastcall *v36)(MineshaftPiece *, TileSource *, int, int, int, int, int, int, int, char *, _WORD *, _DWORD); // [sp+34h] [bp-10h]
  char v37; // [sp+38h] [bp-Ch] BYREF
  char v38; // [sp+39h] [bp-Bh]
  _WORD v39[4]; // [sp+3Ch] [bp-8h] BYREF

  result = MineshaftPiece::_isSupportingBox(a1, a4, a8, a2, a7, a6);
  if ( result )
  {
    v14 = *((_BYTE *)a1 + 39);
    v15 = *(void (__fastcall **)(MineshaftPiece *, TileSource *, int, int, int, int, int, int, int, char *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
    v37 = *((_BYTE *)a1 + 38);
    v38 = v14;
    v16 = HIBYTE(FullTile::AIR);
    v35 = FullTile::AIR;
    v39[0] = FullTile::AIR;
    v15(a1, a2, a3, a4, a5, a6, a4, a7 - 1, a6, &v37, v39, 0);
    v17 = *((_BYTE *)a1 + 38);
    v18 = *((_BYTE *)a1 + 39);
    v36 = *(void (__fastcall **)(MineshaftPiece *, TileSource *, int, int, int, int, int, int, int, char *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
    LOBYTE(v39[0]) = v35;
    v37 = v17;
    v38 = v18;
    HIBYTE(v39[0]) = v16;
    v36(a1, a2, a3, a8, a5, a6, a8, a7 - 1, a6, &v37, v39, 0);
    v19 = Random::genrand_int32(a9);
    v20 = *(_DWORD *)a1;
    if ( (v19 & 3) != 0 )
    {
      v21 = *(void (__fastcall **)(MineshaftPiece *, TileSource *, int, int, int, int, int, int, int, char *, _WORD *, _DWORD))(v20 + 28);
      v22 = *((_BYTE *)a1 + 37);
      LOBYTE(v39[0]) = v35;
      v23 = *((_BYTE *)a1 + 36);
      v38 = v22;
      HIBYTE(v39[0]) = v16;
      v37 = v23;
      v24 = a4;
      v25 = a4 + 1;
      v21(a1, a2, a3, v24, a7, a6, a8, a7, a6, &v37, v39, 0);
      LOBYTE(v39[0]) = *(_BYTE *)(Tile::torch + 68);
      TorchData = StructurePiece::getTorchData(a1, 2u);
      StructurePiece::maybeGenerateBlock((int)a1, (int)a2, a3, (int)a9, 0.05, v25, a7, a6 - 1, (int)v39, TorchData);
      LOBYTE(v39[0]) = *(_BYTE *)(Tile::torch + 68);
      v27 = StructurePiece::getTorchData(a1, 0);
      return StructurePiece::maybeGenerateBlock((int)a1, (int)a2, a3, (int)a9, 0.05, v25, a7, a6 + 1, (int)v39, v27);
    }
    else
    {
      v28 = *(void (__fastcall **)(MineshaftPiece *, TileSource *, int, int, int, int, int, int, int, char *, _WORD *, _DWORD))(v20 + 28);
      v29 = *((_BYTE *)a1 + 36);
      LOBYTE(v39[0]) = v35;
      v30 = *((_BYTE *)a1 + 37);
      v37 = v29;
      HIBYTE(v39[0]) = v16;
      v38 = v30;
      v28(a1, a2, a3, a4, a7, a6, a4, a7, a6, &v37, v39, 0);
      v31 = a2;
      v32 = *((_BYTE *)a1 + 36);
      v33 = *(int (__fastcall **)(MineshaftPiece *, TileSource *, int, int, int, int, int, int, int, char *, _WORD *, _DWORD))(*(_DWORD *)a1 + 28);
      v34 = *((_BYTE *)a1 + 37);
      LOBYTE(v39[0]) = v35;
      HIBYTE(v39[0]) = v16;
      v37 = v32;
      v38 = v34;
      return v33(a1, v31, a3, a8, a7, a6, a8, a7, a6, &v37, v39, 0);
    }
  }
  return result;
}


// ===== _ZN17MineshaftCorridor11postProcessEP10TileSourceR6RandomRK11BoundingBox @ 0x29a2f8 =====
int __fastcall MineshaftCorridor::postProcess(int a1, TileSource *a2, Random *a3, _DWORD *a4)
{
  int v7; // r7
  int result; // r0
  void (__fastcall *v9)(int, TileSource *, _DWORD *, _DWORD, _DWORD, _DWORD, int, int, int, _BYTE *, char *, _DWORD); // r12
  char v10; // r9
  int v11; // r9
  int v12; // r10
  TileSource *v13; // r8
  TileSource *WorldZ; // r0
  TileEntity *TileEntity; // r0
  int v16; // r9
  int v17; // r5
  TileSource *v18; // r7
  char v19; // lr
  TileSource *v20; // r7
  float v21; // s16
  char OrientationData; // r0
  int v23; // [sp+4h] [bp-68h]
  TileSource *v24; // [sp+34h] [bp-38h]
  TileSource *v25; // [sp+34h] [bp-38h]
  TileSource *v26; // [sp+38h] [bp-34h]
  TileSource *WorldX; // [sp+38h] [bp-34h]
  TileSource *v28; // [sp+38h] [bp-34h]
  int v29; // [sp+44h] [bp-28h]
  int v30; // [sp+48h] [bp-24h]
  int WorldY; // [sp+54h] [bp-18h]
  char v32[4]; // [sp+5Ch] [bp-10h] BYREF
  _BYTE v33[4]; // [sp+60h] [bp-Ch] BYREF
  char v34; // [sp+64h] [bp-8h] BYREF
  char v35; // [sp+65h] [bp-7h]

  v26 = a2;
  v7 = StructurePiece::edgesLiquid(a1, a2);
  result = 0;
  if ( !v7 )
  {
    v9 = *(void (__fastcall **)(int, TileSource *, _DWORD *, _DWORD, _DWORD, _DWORD, int, int, int, _BYTE *, char *, _DWORD))(*(_DWORD *)a1 + 28);
    v10 = TileID::AIR;
    v29 = 5 * *(_DWORD *)(a1 + 48);
    v30 = v29 - 1;
    v33[1] = 0;
    v35 = 0;
    v33[0] = TileID::AIR;
    v34 = TileID::AIR;
    v9(a1, v26, a4, 0, 0, 0, 2, 1, v29 - 1, v33, &v34, 0);
    v32[0] = v10;
    v33[0] = v10;
    v34 = Brightness::MIN;
    StructurePiece::generateMaybeBox(
      a1,
      (int)v26,
      (int)a4,
      (int)a3,
      0.8,
      0,
      2,
      0,
      2,
      2,
      v29 - 1,
      (int)v32,
      (int)v33,
      0,
      (int)&v34);
    if ( *(_BYTE *)(a1 + 45) )
    {
      v33[0] = *(_BYTE *)(Tile::web + 68);
      v34 = v10;
      v32[0] = 8;
      StructurePiece::generateMaybeBox(
        a1,
        (int)v26,
        (int)a4,
        (int)a3,
        0.6,
        0,
        0,
        0,
        2,
        1,
        v30,
        (int)v33,
        (int)&v34,
        0,
        (int)v32);
    }
    if ( *(int *)(a1 + 48) > 0 )
    {
      v11 = 2;
      v12 = 0;
      v13 = v26;
      do
      {
        while ( 1 )
        {
          MineshaftCorridor::_placeSupport((MineshaftPiece *)a1, v13, (int)a4, 0, 0, v11, 2, 2, a3);
          MineshaftCorridor::_placeCobWeb(a1, (int)v13, (int)a4, (int)a3, 0.1, 0, 2, (TileSource *)v11);
          MineshaftCorridor::_placeCobWeb(a1, (int)v13, (int)a4, (int)a3, 0.1, 2, 2, (TileSource *)(v11 - 1));
          MineshaftCorridor::_placeCobWeb(a1, (int)v13, (int)a4, (int)a3, 0.1, 0, 2, (TileSource *)(v11 + 1));
          MineshaftCorridor::_placeCobWeb(a1, (int)v13, (int)a4, (int)a3, 0.1, 2, 2, (TileSource *)(v11 + 1));
          MineshaftCorridor::_placeCobWeb(a1, (int)v13, (int)a4, (int)a3, 0.05, 0, 2, (TileSource *)(5 * v12));
          MineshaftCorridor::_placeCobWeb(a1, (int)v13, (int)a4, (int)a3, 0.05, 2, 2, (TileSource *)(5 * v12));
          MineshaftCorridor::_placeCobWeb(a1, (int)v13, (int)a4, (int)a3, 0.05, 0, 2, (TileSource *)(v11 + 2));
          MineshaftCorridor::_placeCobWeb(a1, (int)v13, (int)a4, (int)a3, 0.05, 2, 2, (TileSource *)(v11 + 2));
          Random::genrand_int32(a3);
          Random::genrand_int32(a3);
          if ( *(_BYTE *)(a1 + 45) )
          {
            if ( !*(_BYTE *)(a1 + 46) )
            {
              WorldY = StructurePiece::getWorldY((StructurePiece *)a1, *(unsigned __int8 *)(a1 + 46));
              v24 = (TileSource *)(Random::genrand_int32(a3) % 3 + v11 - 1);
              WorldX = (TileSource *)StructurePiece::getWorldX((StructurePiece *)a1, 1, (int)v24);
              WorldZ = (TileSource *)StructurePiece::getWorldZ((StructurePiece *)a1, 1, (int)v24);
              if ( (int)WorldX >= *a4
                && (int)WorldX <= a4[3]
                && (int)WorldZ >= a4[2]
                && (int)WorldZ <= a4[5]
                && WorldY >= a4[1]
                && WorldY <= a4[4] )
              {
                v25 = WorldZ;
                StructurePiece::getBrightness((StructurePiece *)&v34, a1, (int)WorldX, WorldY, WorldZ);
                if ( (unsigned __int8)v34 <= 7u )
                  break;
              }
            }
          }
          ++v12;
          v11 += 5;
          if ( *(_DWORD *)(a1 + 48) <= v12 )
            goto LABEL_17;
        }
        ++v12;
        *(_BYTE *)(a1 + 46) = 1;
        v11 += 5;
        v34 = *(_BYTE *)(Tile::mobSpawner + 68);
        v35 = 0;
        TileSource::setTileAndData(v13, (int)WorldX, WorldY, (int)v25, (unsigned __int8 *)&v34, 4);
        TileEntity = TileSource::getTileEntity(v13, (int)WorldX, WorldY, (int)v25);
        BaseMobSpawner::setEntityId(*((BaseMobSpawner **)TileEntity + 24), 2856);
      }
      while ( *(_DWORD *)(a1 + 48) > v12 );
LABEL_17:
      v26 = v13;
    }
    v16 = 0;
    v17 = (int)v26;
    do
    {
      if ( v30 >= 0 )
      {
        v18 = 0;
        do
        {
          while ( 1 )
          {
            StructurePiece::getBlock((int)v33, a1, v17, v16, -1, (int)v18, (int)a4);
            if ( !v33[0] )
            {
              StructurePiece::getBrightness((StructurePiece *)&v34, a1, v16, -1, v18);
              if ( (unsigned __int8)v34 <= 7u )
                break;
            }
            v18 = (TileSource *)((char *)v18 + 1);
            if ( v18 == (TileSource *)v29 )
              goto LABEL_25;
          }
          v19 = *(_BYTE *)(a1 + 37);
          v23 = (int)v18;
          v18 = (TileSource *)((char *)v18 + 1);
          v28 = *(TileSource **)(*(_DWORD *)a1 + 24);
          v34 = *(_BYTE *)(a1 + 36);
          v35 = v19;
          ((void (__fastcall *)(int, int, char *, int, int, int, _DWORD *))v28)(a1, v17, &v34, v16, -1, v23, a4);
        }
        while ( v18 != (TileSource *)v29 );
      }
LABEL_25:
      ++v16;
    }
    while ( v16 != 3 );
    if ( *(_BYTE *)(a1 + 44) && v30 >= 0 )
    {
      v20 = 0;
      do
      {
        StructurePiece::getBlock((int)v33, a1, v17, 1, -1, (int)v20, (int)a4);
        if ( v33[0] && Tile::solid[v33[0]] )
        {
          StructurePiece::getBrightness((StructurePiece *)&v34, a1, 1, -1, v20);
          if ( (unsigned __int8)v34 < 9u )
            v21 = 0.7;
          else
            v21 = 0.9;
          v34 = *(_BYTE *)(Tile::rail + 68);
          OrientationData = StructurePiece::getOrientationData((StructurePiece *)a1, (Tile *)Tile::rail, 0);
          StructurePiece::maybeGenerateBlock(a1, v17, (int)a4, (int)a3, v21, 1, 0, (int)v20, (int)&v34, OrientationData);
        }
        v20 = (TileSource *)((char *)v20 + 1);
      }
      while ( v20 != (TileSource *)v29 );
    }
    return 1;
  }
  return result;
}


// ===== _ZN17MineshaftCorridor11addChildrenEP14StructurePieceRSt6vectorISt10unique_ptrIS0_St14default_deleteIS0_EESaIS6_EER6Random @ 0x2a5ab0 =====
unsigned int __fastcall MineshaftCorridor::addChildren(_DWORD *a1, int a2, int a3, Random *this)
{
  unsigned int result; // r0
  int v9; // r4
  int v10; // r5
  int v11; // r8
  unsigned int v12; // r0
  int v13; // r2
  int v14; // r5
  int v15; // r3
  int v16; // r3
  int v17; // r5
  int v18; // r2
  Random *v19; // r4
  int v20; // r1
  int v21; // r12
  char *v22; // r3
  int v23; // r5
  int v24; // r2
  Random *v25; // r1
  int v26; // r3
  unsigned int v27; // r7
  int v28; // r4
  int v29; // r2
  int v30; // r2
  unsigned int v31; // r3
  int v32; // r3
  unsigned int v33; // r3
  int v34; // r3
  int v35; // r4
  int v36; // r5
  int v37; // r2
  Random *v38; // r0
  int v39; // r3
  int v40; // r5
  int v41; // r8
  unsigned int v42; // r0
  int v43; // r5
  int v44; // r8
  unsigned int v45; // r0
  int v46; // r1
  int v47; // r2
  char *v48; // r3
  Random *v49; // r1
  int v50; // r3
  unsigned int v51; // r2
  int v52; // r11
  int v53; // r8
  unsigned int v54; // r0
  int v55; // r5
  int v56; // r8
  unsigned int v57; // r0
  int v58; // r5
  int v59; // r12
  int v60; // r1
  int v61; // r11
  unsigned int v62; // r4
  _DWORD *v63; // r0
  unsigned int v64; // lr
  int v65; // r2
  int v66; // r5
  int v67; // r8
  unsigned int v68; // r0
  Random *v69; // r0
  int v70; // r5
  int v71; // r8
  unsigned int v72; // r0
  int v73; // [sp+0h] [bp-2Ch]
  int v74; // [sp+10h] [bp-1Ch]
  _DWORD *v75; // [sp+1Ch] [bp-10h]
  int v76; // [sp+20h] [bp-Ch]

  v76 = a1[8];
  result = Random::genrand_int32(this);
  v9 = result & 3;
  switch ( a1[7] )
  {
    case 0:
      if ( (result & 3) <= 1 )
      {
        v66 = a1[2];
        v67 = a1[1];
        v68 = Random::genrand_int32(this);
        v61 = a1[7];
        v58 = v66 - 1;
        v60 = a2;
        v73 = v67;
        v74 = v76;
        v59 = a1[6] + 1;
        v62 = v68;
        v63 = a1;
        v64 = (2863311531u * (unsigned __int64)v62) >> 32;
        v65 = a3;
        goto LABEL_51;
      }
      if ( v9 == 2 )
      {
        v43 = a1[1] - 1;
        v44 = a1[2] - 1;
        v45 = Random::genrand_int32(this);
        v46 = a1[6];
        v47 = 1;
      }
      else
      {
        v43 = a1[4] + 1;
        v44 = a1[2] - 1;
        v45 = Random::genrand_int32(this);
        v46 = a1[6];
        v47 = 3;
      }
      result = MineshaftPiece::generateAndAddPiece((int)a1, a2, a3, this, v43, v45 % 3 + v44, v46 - 3, v47, v76);
      break;
    case 1:
      if ( (result & 3) <= 1 )
      {
        v69 = this;
        v70 = a1[2];
        v71 = a1[1] - 1;
        goto LABEL_54;
      }
      v39 = a1[2];
      v38 = this;
      if ( v9 == 2 )
      {
        v52 = a1[1];
        goto LABEL_47;
      }
      v40 = a1[1];
      goto LABEL_33;
    case 2:
      if ( (result & 3) <= 1 )
      {
        v55 = a1[2];
        v56 = a1[1];
        v57 = Random::genrand_int32(this);
        v58 = v55 - 1;
        v59 = a1[3] - 1;
        v60 = a2;
        v61 = a1[7];
        v73 = v56;
        v74 = v76;
        v62 = v57;
        v63 = a1;
        v64 = (2863311531u * (unsigned __int64)v62) >> 32;
        v65 = a3;
LABEL_51:
        result = MineshaftPiece::generateAndAddPiece(
                   (int)v63,
                   v60,
                   v65,
                   this,
                   v73,
                   v58 + v62 - 3 * (v64 >> 1),
                   v59,
                   v61,
                   v74);
      }
      else
      {
        v10 = a1[2];
        if ( v9 == 2 )
        {
          v11 = a1[1] - 1;
          v12 = Random::genrand_int32(this);
          v14 = v10 - 1;
          v13 = a1[3];
          v15 = 1;
        }
        else
        {
          v11 = a1[4] + 1;
          v12 = Random::genrand_int32(this);
          v13 = a1[3];
          v14 = v10 - 1;
          v15 = 3;
        }
        result = MineshaftPiece::generateAndAddPiece((int)a1, a2, a3, this, v11, v14 + v12 % 3, v13, v15, v76);
      }
      break;
    case 3:
      if ( (result & 3) <= 1 )
      {
        v69 = this;
        v70 = a1[2];
        v71 = a1[4] + 1;
LABEL_54:
        v72 = Random::genrand_int32(v69);
        result = MineshaftPiece::generateAndAddPiece((int)a1, a2, a3, this, v71, v70 - 1 + v72 % 3, a1[3], a1[7], v76);
      }
      else
      {
        v37 = a1[4];
        v38 = this;
        v39 = a1[2];
        if ( v9 == 2 )
        {
          v52 = v37 - 3;
LABEL_47:
          v53 = v39 - 1;
          v54 = Random::genrand_int32(v38);
          result = MineshaftPiece::generateAndAddPiece((int)a1, a2, a3, this, v52, v54 % 3 + v53, a1[3] - 1, 2, v76);
        }
        else
        {
          v40 = v37 - 3;
LABEL_33:
          v41 = v39 - 1;
          v42 = Random::genrand_int32(v38);
          result = MineshaftPiece::generateAndAddPiece((int)a1, a2, a3, this, v40, v42 % 3 + v41, a1[6] + 1, 0, v76);
        }
      }
      break;
    default:
      break;
  }
  if ( v76 <= 7 )
  {
    if ( (a1[7] & 0xFFFFFFFD) != 0 )
    {
      v34 = a1[1];
      if ( v34 + 5 < a1[4] )
      {
        v35 = v34 + 3;
        v36 = v76 + 1;
        do
        {
          result = Random::genrand_int32(this);
          if ( result % 5 )
          {
            if ( result % 5 == 1 )
              result = MineshaftPiece::generateAndAddPiece((int)a1, a2, a3, this, v35, a1[2], a1[6] + 1, 0, v36);
          }
          else
          {
            result = MineshaftPiece::generateAndAddPiece((int)a1, a2, a3, this, v35, a1[2], a1[3] - 1, 2, v36);
          }
          v35 += 5;
        }
        while ( a1[4] > v35 + 2 );
      }
    }
    else
    {
      v16 = a1[3];
      if ( a1[6] > v16 + 5 )
      {
        v17 = v16 + 3;
        v75 = a1;
        do
        {
          v18 = *((_DWORD *)this + 625);
          if ( v18 < 624 )
          {
            v48 = (char *)this + 4 * v18;
            v30 = v18 + 1;
            v31 = *((_DWORD *)v48 + 1);
          }
          else
          {
            if ( v18 == 625 )
            {
              v49 = this;
              v50 = 1;
              v51 = 5489;
              *((_DWORD *)this + 1) = 5489;
              do
              {
                v49 = (Random *)((char *)v49 + 4);
                v51 = v50 + 1812433253 * (v51 ^ (v51 >> 30));
                ++v50;
                *((_DWORD *)v49 + 1) = v51;
              }
              while ( v50 != 624 );
              *((_DWORD *)this + 625) = 624;
            }
            v19 = this;
            v20 = 0;
            v21 = v17;
            do
            {
              v22 = (char *)this + v20;
              v23 = *((_DWORD *)v19 + 398);
              v20 += 4;
              v24 = *((_DWORD *)v19 + 2) & 0x7FFFFFFF;
              v19 = (Random *)((char *)v19 + 4);
              *((_DWORD *)v22 + 1) = v23
                                   ^ ((v24 | *((_DWORD *)v22 + 1) & 0x80000000) >> 1)
                                   ^ Random::genrand_int32(void)::mag01[v24 & 1];
            }
            while ( v20 != 908 );
            v17 = v21;
            v25 = this;
            v26 = 227;
            do
            {
              ++v26;
              v27 = *((_DWORD *)v25 + 228) & 0x80000000;
              v28 = *((_DWORD *)v25 + 1);
              v29 = *((_DWORD *)v25 + 229) & 0x7FFFFFFF;
              v25 = (Random *)((char *)v25 + 4);
              *((_DWORD *)v25 + 227) = v28 ^ ((v29 | v27) >> 1) ^ Random::genrand_int32(void)::mag01[(v29 | v27) & 1];
            }
            while ( v26 != 623 );
            v30 = 1;
            v31 = *((_DWORD *)this + 1);
            *((_DWORD *)this + 624) = Random::genrand_int32(void)::mag01[v31 & 1]
                                    ^ *((_DWORD *)this + 397)
                                    ^ ((v31 & 0x7FFFFFFF | *((_DWORD *)this + 624) & 0x80000000) >> 1);
          }
          v32 = v31 ^ (v31 >> 11);
          result = (v32 << 7) & 0x9D2C5680;
          *((_DWORD *)this + 625) = v30;
          v33 = (((v32 ^ result) << 15)
               & 0xEFC60000
               ^ v32
               ^ result
               ^ ((((v32 ^ result) << 15) & 0xEFC60000 ^ v32 ^ result) >> 18))
              % 5;
          if ( v33 )
          {
            if ( v33 == 1 )
              result = MineshaftPiece::generateAndAddPiece((int)v75, a2, a3, this, v75[4] + 1, v75[2], v17, 3, v76 + 1);
          }
          else
          {
            result = MineshaftPiece::generateAndAddPiece((int)v75, a2, a3, this, v75[1] - 1, v75[2], v17, 1, v76 + 1);
          }
          v17 += 5;
        }
        while ( v75[6] > v17 + 2 );
      }
    }
  }
  return result;
}


// ===== DATA _ZTV17MineshaftCorridor @ 0x43c768 =====
// hex: 0000000000000000397628009d7a2800b15a2a00f9a22900e1002b00e9002b00
// ===== DATA _ZTV17MineshaftCorridor_ptr @ 0x483228 =====
// hex: 68c74300a0c74300d8c7430060c84300a0c84300a8b74300a0aa430098ca4300
