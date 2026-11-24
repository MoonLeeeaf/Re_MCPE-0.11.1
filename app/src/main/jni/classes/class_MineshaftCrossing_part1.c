// ===== _ZN17MineshaftCrossingD2Ev @ 0x287620 =====
// Alternative name is '_ZN17MineshaftCrossingD1Ev'
void __fastcall MineshaftCrossing::~MineshaftCrossing(MineshaftCrossing *this)
{
  *(_DWORD *)this = &off_43F4A8;
}


// ===== _ZN17MineshaftCrossingD0Ev @ 0x287a7c =====
void __fastcall MineshaftCrossing::~MineshaftCrossing(MineshaftCrossing *this)
{
  *(_DWORD *)this = &off_43F4A8;
  operator delete(this);
}


// ===== _ZN17MineshaftCrossing21addAdditionalSaveDataEP11CompoundTag @ 0x28d38c =====
void __fastcall MineshaftCrossing::addAdditionalSaveData(MineshaftCrossing *this, CompoundTag *a2)
{
  char *v4; // r0
  char *v5; // r0
  unsigned int *v6; // r2
  int v7; // r3
  unsigned int *v8; // r3
  int v9; // r2
  _BYTE v10[4]; // [sp+4h] [bp-Ch] BYREF
  char *v11; // [sp+Ch] [bp-4h] BYREF

  sub_3AC20C(&v11, "tf", v10);
  CompoundTag::putBoolean((int)a2, (const void **)&v11, *((unsigned __int8 *)this + 48));
  v4 = v11 - 12;
  if ( v11 - 12 != (char *)&dword_FAFC38 )
  {
    v6 = (unsigned int *)(v11 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v4);
  }
  sub_3AC20C(&v11, "D", v10);
  CompoundTag::putInt((int)a2, (const void **)&v11, *((_DWORD *)this + 11));
  v5 = v11 - 12;
  if ( v11 - 12 != (char *)&dword_FAFC38 )
  {
    v8 = (unsigned int *)(v11 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v5);
  }
}


// ===== _ZN17MineshaftCrossing22readAdditionalSaveDataEP11CompoundTag @ 0x28d448 =====
void __fastcall MineshaftCrossing::readAdditionalSaveData(MineshaftCrossing *this, CompoundTag *a2)
{
  bool Boolean; // r0
  char *v5; // r1
  char *v6; // r2
  int Int; // r0
  char *v8; // r2
  char *v9; // r3
  bool v10; // zf
  unsigned int *v11; // r1
  int v12; // r3
  unsigned int *v13; // r2
  int v14; // r1
  _BYTE v15[4]; // [sp+4h] [bp-Ch] BYREF
  char *v16; // [sp+Ch] [bp-4h] BYREF

  sub_3AC20C(&v16, "tf", v15);
  Boolean = CompoundTag::getBoolean((int)a2, (const void **)&v16);
  v5 = v16;
  v6 = v16 - 12;
  *((_BYTE *)this + 48) = Boolean;
  if ( v6 != (char *)&dword_FAFC38 )
  {
    v11 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v12 = __ldrex(v11);
    while ( __strex(v12 - 1, v11) );
    __dmb(0xFu);
    if ( v12 <= 0 )
      operator delete(v6);
  }
  sub_3AC20C(&v16, "D", v15);
  Int = CompoundTag::getInt((int)a2, (const void **)&v16);
  v8 = v16;
  v9 = v16 - 12;
  v10 = v16 - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 11) = Int;
  if ( !v10 )
  {
    v13 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v9);
  }
}


// ===== _ZN17MineshaftCrossing12findCrossingERSt6vectorISt10unique_ptrI14StructurePieceSt14default_deleteIS2_EESaIS5_EER6Randomiiii @ 0x29a848 =====
int *__fastcall MineshaftCrossing::findCrossing(int *a1, int a2, Random *this, int a4, int a5, int a6, int a7)
{
  int v11; // r5
  int v12; // r0
  int v13; // r1
  int v14; // r2
  int v15; // r3
  int v16; // [sp+0h] [bp-18h] BYREF
  int v17; // [sp+4h] [bp-14h]
  int v18; // [sp+8h] [bp-10h]
  int v19; // [sp+Ch] [bp-Ch]
  int v20; // [sp+10h] [bp-8h]
  int v21; // [sp+14h] [bp-4h]

  v16 = a4;
  v17 = a5;
  v20 = a5 + 2;
  v19 = a4;
  v18 = a6;
  v21 = a6;
  if ( !(Random::genrand_int32(this) << 30) )
    v20 += 4;
  switch ( a7 )
  {
    case 0:
      v21 = a6 + 4;
      v16 = a4 - 1;
      v19 = a4 + 3;
      goto LABEL_5;
    case 1:
      v16 = a4 - 4;
      v18 = a6 - 1;
      v21 = a6 + 3;
      goto LABEL_5;
    case 2:
      v18 = a6 - 4;
      v16 = a4 - 1;
      v19 = a4 + 3;
      if ( !StructurePiece::findCollisionPiece(a2, &v16) )
        goto LABEL_8;
      goto LABEL_6;
    case 3:
      v19 = a4 + 4;
      v18 = a6 - 1;
      v21 = a6 + 3;
      goto LABEL_5;
    default:
LABEL_5:
      if ( StructurePiece::findCollisionPiece(a2, &v16) )
      {
LABEL_6:
        *a1 = 0x7FFFFFFF;
        a1[1] = 0x7FFFFFFF;
        a1[3] = -2147483647;
        a1[4] = -2147483647;
        a1[5] = -2147483647;
        a1[2] = 0x7FFFFFFF;
        return a1;
      }
      else
      {
LABEL_8:
        v11 = v17;
        v12 = v18;
        v13 = v19;
        v14 = v20;
        v15 = v21;
        *a1 = v16;
        a1[1] = v11;
        a1[2] = v12;
        a1[3] = v13;
        a1[4] = v14;
        a1[5] = v15;
        return a1;
      }
  }
}


// ===== _ZN17MineshaftCrossingC2ER13MineshaftData @ 0x29a908 =====
// Alternative name is '_ZN17MineshaftCrossingC1ER13MineshaftData'
int __fastcall MineshaftCrossing::MineshaftCrossing(int result, int a2)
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
  *(_DWORD *)result = &off_43C7A8;
  return result;
}


// ===== _ZN17MineshaftCrossingC2ER13MineshaftDataiR6RandomRK11BoundingBoxi @ 0x29a960 =====
// Alternative name is '_ZN17MineshaftCrossingC1ER13MineshaftDataiR6RandomRK11BoundingBoxi'
int __fastcall MineshaftCrossing::MineshaftCrossing(int a1, int a2, int a3, int a4, int *a5, int a6)
{
  int v7; // r10
  int v8; // r0
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int v12; // r1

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
  v7 = *(_DWORD *)(a2 + 4);
  v8 = *a5;
  v9 = a5[1];
  v10 = a5[2];
  v11 = a5[3];
  *(_DWORD *)(a1 + 40) = v7;
  *(_DWORD *)(a1 + 44) = a6;
  *(_DWORD *)a1 = &off_43C7A8;
  *(_DWORD *)(a1 + 4) = v8;
  *(_DWORD *)(a1 + 8) = v9;
  *(_DWORD *)(a1 + 12) = v10;
  *(_DWORD *)(a1 + 16) = v11;
  v12 = a5[5];
  *(_DWORD *)(a1 + 20) = a5[4];
  *(_DWORD *)(a1 + 24) = v12;
  *(_BYTE *)(a1 + 48) = a5[4] - a5[1] > 2;
  return a1;
}


// ===== _ZN17MineshaftCrossing19_placeSupportPillarEP10TileSourceRK11BoundingBoxiiii @ 0x29a9fc =====
int __fastcall MineshaftCrossing::_placeSupportPillar(_BYTE *a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  int result; // r0
  _BYTE *v12; // r0
  char v13; // lr
  int (__fastcall *v14)(_BYTE *, int, int, int, int, int, int, int, int, _BYTE *, _BYTE *, _DWORD); // r4
  _BYTE v15[4]; // [sp+20h] [bp-Ch] BYREF
  _BYTE v16[8]; // [sp+24h] [bp-8h] BYREF

  result = StructurePiece::getBlock((int)v16, (int)a1, a2, a4, a7 + 1, a6, a3);
  if ( v16[0] )
  {
    v12 = a1;
    v13 = a1[37];
    v15[0] = a1[36];
    v15[1] = v13;
    v14 = *(int (__fastcall **)(_BYTE *, int, int, int, int, int, int, int, int, _BYTE *, _BYTE *, _DWORD))(*(_DWORD *)a1 + 28);
    v16[0] = TileID::AIR;
    v16[1] = 0;
    return v14(v12, a2, a3, a4, a5, a6, a4, a7, a6, v15, v16, 0);
  }
  return result;
}


// ===== _ZN17MineshaftCrossing11postProcessEP10TileSourceR6RandomRK11BoundingBox @ 0x29aa90 =====
int __fastcall MineshaftCrossing::postProcess(int a1, TileSource *a2, int a3, int a4)
{
  int v7; // r5
  int result; // r0
  int v9; // r6
  int v10; // r12
  char v11; // r8
  void (__fastcall *v12)(int, TileSource *, int, int, TileSource *, int, int, int, int, char *, unsigned __int8 *, int, int, int); // r5
  int v13; // r3
  int v14; // r3
  int v15; // lr
  void (__fastcall *v16)(int, TileSource *, int, int, int, int, int, int, int, char *, unsigned __int8 *, int, int, int); // r5
  int v17; // r7
  int v18; // r8
  int v19; // r2
  int v20; // r3
  TileSource *v21; // r5
  char v22; // lr
  void (__fastcall *v23)(int, TileSource *, unsigned __int8 *, int, TileSource *, int, int); // r7
  char v24; // r8
  void (__fastcall *v25)(int, TileSource *, int, int, TileSource *, int, int, char *, int, char *, unsigned __int8 *, _DWORD); // r6
  int v26; // r3
  void (__fastcall *v27)(int, TileSource *, int, int, TileSource *, int, int, int, int, char *, unsigned __int8 *, _DWORD); // r12
  int v28; // r3
  int v29; // r7
  int v30; // r6
  int v31; // r12
  void (__fastcall *v32)(int, TileSource *, int, int, int, int, int, int, int, char *, unsigned __int8 *, _DWORD); // r6
  int v33; // lr
  int v34; // r3
  void (__fastcall *v35)(int, TileSource *, int, int, TileSource *, int, int, int, int, char *, unsigned __int8 *, _DWORD); // r12
  int v36; // r3
  int v37; // r6
  int v38; // r12
  void (__fastcall *v39)(int, TileSource *, int, int, int, int, int, int, int, char *, unsigned __int8 *, _DWORD); // r7
  int v40; // lr
  int v41; // r6
  int v42; // r3
  TileSource *v43; // [sp+0h] [bp-34h]
  TileSource *v44; // [sp+0h] [bp-34h]
  TileSource *v45; // [sp+0h] [bp-34h]
  TileSource *v46; // [sp+0h] [bp-34h]
  TileSource *v47; // [sp+0h] [bp-34h]
  int v48; // [sp+4h] [bp-30h]
  int v49; // [sp+4h] [bp-30h]
  int v50; // [sp+4h] [bp-30h]
  int v51; // [sp+4h] [bp-30h]
  int v52; // [sp+4h] [bp-30h]
  int v53; // [sp+8h] [bp-2Ch]
  int v54; // [sp+8h] [bp-2Ch]
  int v55; // [sp+Ch] [bp-28h]
  int v56; // [sp+Ch] [bp-28h]
  int v57; // [sp+Ch] [bp-28h]
  int v58; // [sp+10h] [bp-24h]
  int v59; // [sp+10h] [bp-24h]
  int v60; // [sp+10h] [bp-24h]
  int v61; // [sp+20h] [bp-14h]
  int v62; // [sp+20h] [bp-14h]
  int v63; // [sp+24h] [bp-10h]
  int v64; // [sp+24h] [bp-10h]
  int v65; // [sp+24h] [bp-10h]
  char v66; // [sp+28h] [bp-Ch] BYREF
  char v67; // [sp+29h] [bp-Bh]
  unsigned __int8 v68; // [sp+2Ch] [bp-8h] BYREF
  char v69; // [sp+2Dh] [bp-7h]

  v7 = StructurePiece::edgesLiquid(a1, a2);
  result = 0;
  if ( !v7 )
  {
    v9 = *(unsigned __int8 *)(a1 + 48);
    if ( *(_BYTE *)(a1 + 48) )
    {
      v24 = TileID::AIR;
      v25 = *(void (__fastcall **)(int, TileSource *, int, int, TileSource *, int, int, char *, int, char *, unsigned __int8 *, _DWORD))(*(_DWORD *)a1 + 28);
      v45 = *(TileSource **)(a1 + 8);
      v50 = *(_DWORD *)(a1 + 12);
      v59 = *(_DWORD *)(a1 + 24);
      v53 = *(_DWORD *)(a1 + 16) - 1;
      v26 = *(_DWORD *)(a1 + 4) + 1;
      v67 = 0;
      v66 = TileID::AIR;
      v68 = TileID::AIR;
      v69 = 0;
      v25(a1, a2, a4, v26, v45, v50, v53, (char *)v45 + 2, v59, &v66, &v68, 0);
      v27 = *(void (__fastcall **)(int, TileSource *, int, int, TileSource *, int, int, int, int, char *, unsigned __int8 *, _DWORD))(*(_DWORD *)a1 + 28);
      v28 = *(_DWORD *)(a1 + 4);
      v55 = *(_DWORD *)(a1 + 8) + 2;
      v29 = *(_DWORD *)(a1 + 16);
      v51 = *(_DWORD *)(a1 + 12) + 1;
      v46 = *(TileSource **)(a1 + 8);
      v30 = *(_DWORD *)(a1 + 24);
      v66 = v24;
      v68 = v24;
      v67 = 0;
      v69 = 0;
      v27(a1, a2, a4, v28, v46, v51, v29, v55, v30 - 1, &v66, &v68, 0);
      v31 = *(_DWORD *)(a1 + 12);
      v32 = *(void (__fastcall **)(int, TileSource *, int, int, int, int, int, int, int, char *, unsigned __int8 *, _DWORD))(*(_DWORD *)a1 + 28);
      v33 = *(_DWORD *)(a1 + 24);
      v56 = *(_DWORD *)(a1 + 20);
      v54 = *(_DWORD *)(a1 + 16) - 1;
      v34 = *(_DWORD *)(a1 + 4);
      v66 = v24;
      v68 = v24;
      v67 = 0;
      v69 = 0;
      v32(a1, a2, a4, v34 + 1, v56 - 2, v31, v54, v56, v33, &v66, &v68, 0);
      v35 = *(void (__fastcall **)(int, TileSource *, int, int, TileSource *, int, int, int, int, char *, unsigned __int8 *, _DWORD))(*(_DWORD *)a1 + 28);
      v65 = *(_DWORD *)(a1 + 16);
      v36 = *(_DWORD *)(a1 + 4);
      v47 = (TileSource *)(*(_DWORD *)(a1 + 20) - 2);
      v52 = *(_DWORD *)(a1 + 12) + 1;
      v57 = *(_DWORD *)(a1 + 20);
      v37 = *(_DWORD *)(a1 + 24);
      v66 = v24;
      v68 = v24;
      v67 = 0;
      v69 = 0;
      v35(a1, a2, a4, v36, v47, v52, v65, v57, v37 - 1, &v66, &v68, 0);
      v38 = *(_DWORD *)(a1 + 12) + 1;
      v39 = *(void (__fastcall **)(int, TileSource *, int, int, int, int, int, int, int, char *, unsigned __int8 *, _DWORD))(*(_DWORD *)a1 + 28);
      v40 = *(_DWORD *)(a1 + 16) - 1;
      v60 = *(_DWORD *)(a1 + 24) - 1;
      v41 = *(_DWORD *)(a1 + 8) + 3;
      v42 = *(_DWORD *)(a1 + 4) + 1;
      v66 = v24;
      v68 = v24;
      v67 = 0;
      v69 = 0;
      v39(a1, a2, a4, v42, v41, v38, v40, v41, v60, &v66, &v68, 0);
    }
    else
    {
      v10 = *(_DWORD *)(a1 + 20);
      v63 = *(_DWORD *)(a1 + 16) - 1;
      v11 = TileID::AIR;
      v61 = *(_DWORD *)(a1 + 24);
      v12 = *(void (__fastcall **)(int, TileSource *, int, int, TileSource *, int, int, int, int, char *, unsigned __int8 *, int, int, int))(*(_DWORD *)a1 + 28);
      v48 = *(_DWORD *)(a1 + 12);
      v43 = *(TileSource **)(a1 + 8);
      v13 = *(_DWORD *)(a1 + 4);
      v67 = *(_BYTE *)(a1 + 48);
      v69 = v9;
      v66 = TileID::AIR;
      v68 = TileID::AIR;
      v12(a1, a2, a4, v13 + 1, v43, v48, v63, v10, v61, &v66, &v68, v9, v61, v63);
      v14 = *(_DWORD *)(a1 + 4);
      v64 = *(_DWORD *)(a1 + 8);
      v15 = *(_DWORD *)(a1 + 16);
      v62 = *(_DWORD *)(a1 + 20);
      v16 = *(void (__fastcall **)(int, TileSource *, int, int, int, int, int, int, int, char *, unsigned __int8 *, int, int, int))(*(_DWORD *)a1 + 28);
      v67 = v9;
      v17 = *(_DWORD *)(a1 + 12);
      v69 = v9;
      v58 = *(_DWORD *)(a1 + 24) - 1;
      v66 = v11;
      v68 = v11;
      v16(a1, a2, a4, v14, v64, v17 + 1, v15, v62, v58, &v66, &v68, v9, v62, v64);
    }
    MineshaftCrossing::_placeSupportPillar(
      (_BYTE *)a1,
      (int)a2,
      a4,
      *(_DWORD *)(a1 + 4) + 1,
      *(_DWORD *)(a1 + 8),
      *(_DWORD *)(a1 + 12) + 1,
      *(_DWORD *)(a1 + 20));
    MineshaftCrossing::_placeSupportPillar(
      (_BYTE *)a1,
      (int)a2,
      a4,
      *(_DWORD *)(a1 + 4) + 1,
      *(_DWORD *)(a1 + 8),
      *(_DWORD *)(a1 + 24) - 1,
      *(_DWORD *)(a1 + 20));
    MineshaftCrossing::_placeSupportPillar(
      (_BYTE *)a1,
      (int)a2,
      a4,
      *(_DWORD *)(a1 + 16) - 1,
      *(_DWORD *)(a1 + 8),
      *(_DWORD *)(a1 + 12) + 1,
      *(_DWORD *)(a1 + 20));
    MineshaftCrossing::_placeSupportPillar(
      (_BYTE *)a1,
      (int)a2,
      a4,
      *(_DWORD *)(a1 + 16) - 1,
      *(_DWORD *)(a1 + 8),
      *(_DWORD *)(a1 + 24) - 1,
      *(_DWORD *)(a1 + 20));
    v18 = *(_DWORD *)(a1 + 4);
    v19 = *(_DWORD *)(a1 + 16);
    if ( v18 <= v19 )
    {
      v20 = *(_DWORD *)(a1 + 24);
      do
      {
        v21 = *(TileSource **)(a1 + 12);
        if ( (int)v21 <= v20 )
        {
          do
          {
            while ( 1 )
            {
              if ( StructurePiece::isAir((StructurePiece *)a1, (int)a2, v18, *(_DWORD *)(a1 + 8) - 1, (int)v21, a4) )
              {
                StructurePiece::getBrightness((StructurePiece *)&v68, a1, v18, *(_DWORD *)(a1 + 8) - 1, v21);
                if ( v68 <= 7u )
                  break;
              }
              v20 = *(_DWORD *)(a1 + 24);
              v21 = (TileSource *)((char *)v21 + 1);
              if ( v20 < (int)v21 )
                goto LABEL_13;
            }
            v22 = *(_BYTE *)(a1 + 37);
            v23 = *(void (__fastcall **)(int, TileSource *, unsigned __int8 *, int, TileSource *, int, int))(*(_DWORD *)a1 + 24);
            v49 = (int)v21;
            v21 = (TileSource *)((char *)v21 + 1);
            v44 = (TileSource *)(*(_DWORD *)(a1 + 8) - 1);
            v68 = *(_BYTE *)(a1 + 36);
            v69 = v22;
            v23(a1, a2, &v68, v18, v44, v49, a4);
            v20 = *(_DWORD *)(a1 + 24);
          }
          while ( v20 >= (int)v21 );
LABEL_13:
          v19 = *(_DWORD *)(a1 + 16);
        }
        ++v18;
      }
      while ( v18 <= v19 );
    }
    return 1;
  }
  return result;
}


// ===== _ZN17MineshaftCrossing11addChildrenEP14StructurePieceRSt6vectorISt10unique_ptrIS0_St14default_deleteIS0_EESaIS6_EER6Random @ 0x2a5fb0 =====
int __fastcall MineshaftCrossing::addChildren(int result, int a2, int a3, Random *this)
{
  int v5; // r4
  int v8; // r6

  v5 = result;
  v8 = *(_DWORD *)(result + 32);
  switch ( *(_DWORD *)(result + 44) )
  {
    case 0:
      MineshaftPiece::generateAndAddPiece(
        result,
        a2,
        a3,
        this,
        *(_DWORD *)(result + 4) + 1,
        *(_DWORD *)(result + 8),
        *(_DWORD *)(result + 24) + 1,
        0,
        *(_DWORD *)(result + 32));
      goto LABEL_7;
    case 1:
      MineshaftPiece::generateAndAddPiece(
        result,
        a2,
        a3,
        this,
        *(_DWORD *)(result + 4) + 1,
        *(_DWORD *)(result + 8),
        *(_DWORD *)(result + 12) - 1,
        2,
        v8);
      MineshaftPiece::generateAndAddPiece(
        v5,
        a2,
        a3,
        this,
        *(_DWORD *)(v5 + 4) + 1,
        *(_DWORD *)(v5 + 8),
        *(_DWORD *)(v5 + 24) + 1,
        0,
        v8);
      result = MineshaftPiece::generateAndAddPiece(
                 v5,
                 a2,
                 a3,
                 this,
                 *(_DWORD *)(v5 + 4) - 1,
                 *(_DWORD *)(v5 + 8),
                 *(_DWORD *)(v5 + 12) + 1,
                 1,
                 v8);
      break;
    case 2:
      MineshaftPiece::generateAndAddPiece(
        result,
        a2,
        a3,
        this,
        *(_DWORD *)(result + 4) + 1,
        *(_DWORD *)(result + 8),
        *(_DWORD *)(result + 12) - 1,
        2,
        *(_DWORD *)(result + 32));
LABEL_7:
      MineshaftPiece::generateAndAddPiece(
        v5,
        a2,
        a3,
        this,
        *(_DWORD *)(v5 + 4) - 1,
        *(_DWORD *)(v5 + 8),
        *(_DWORD *)(v5 + 12) + 1,
        1,
        v8);
      goto LABEL_3;
    case 3:
      MineshaftPiece::generateAndAddPiece(
        result,
        a2,
        a3,
        this,
        *(_DWORD *)(result + 4) + 1,
        *(_DWORD *)(result + 8),
        *(_DWORD *)(result + 12) - 1,
        2,
        v8);
      MineshaftPiece::generateAndAddPiece(
        v5,
        a2,
        a3,
        this,
        *(_DWORD *)(v5 + 4) + 1,
        *(_DWORD *)(v5 + 8),
        *(_DWORD *)(v5 + 24) + 1,
        0,
        v8);
LABEL_3:
      result = MineshaftPiece::generateAndAddPiece(
                 v5,
                 a2,
                 a3,
                 this,
                 *(_DWORD *)(v5 + 16) + 1,
                 *(_DWORD *)(v5 + 8),
                 *(_DWORD *)(v5 + 12) + 1,
                 3,
                 v8);
      break;
    default:
      break;
  }
  if ( *(_BYTE *)(v5 + 48) )
  {
    if ( (Random::genrand_int32(this) & 0x8000000) != 0 )
      MineshaftPiece::generateAndAddPiece(
        v5,
        a2,
        a3,
        this,
        *(_DWORD *)(v5 + 4) + 1,
        *(_DWORD *)(v5 + 8) + 4,
        *(_DWORD *)(v5 + 12) - 1,
        2,
        v8);
    if ( (Random::genrand_int32(this) & 0x8000000) != 0 )
      MineshaftPiece::generateAndAddPiece(
        v5,
        a2,
        a3,
        this,
        *(_DWORD *)(v5 + 4) - 1,
        *(_DWORD *)(v5 + 8) + 4,
        *(_DWORD *)(v5 + 12) + 1,
        1,
        v8);
    if ( (Random::genrand_int32(this) & 0x8000000) != 0 )
      MineshaftPiece::generateAndAddPiece(
        v5,
        a2,
        a3,
        this,
        *(_DWORD *)(v5 + 16) + 1,
        *(_DWORD *)(v5 + 8) + 4,
        *(_DWORD *)(v5 + 12) + 1,
        3,
        v8);
    result = Random::genrand_int32(this);
    if ( (result & 0x8000000) != 0 )
      return MineshaftPiece::generateAndAddPiece(
               v5,
               a2,
               a3,
               this,
               *(_DWORD *)(v5 + 4) + 1,
               *(_DWORD *)(v5 + 8) + 4,
               *(_DWORD *)(v5 + 24) + 1,
               0,
               v8);
  }
  return result;
}


// ===== DATA _ZTV17MineshaftCrossing @ 0x43c7a0 =====
// hex: 0000000000000000217628007d7a2800b15f2a0091aa2900e1002b00e9002b00
// ===== DATA _ZTV17MineshaftCrossing_ptr @ 0x48322c =====
// hex: a0c74300d8c7430060c84300a0c84300a8b74300a0aa430098ca430008bf4300
