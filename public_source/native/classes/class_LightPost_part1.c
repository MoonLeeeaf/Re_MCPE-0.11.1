// ===== _ZN9LightPostD2Ev @ 0x15d470 =====
// Alternative name is '_ZN9LightPostD1Ev'
void __fastcall LightPost::~LightPost(LightPost *this)
{
  *(_DWORD *)this = &off_43F4A8;
}


// ===== _ZN9LightPostD0Ev @ 0x15dd94 =====
void __fastcall LightPost::~LightPost(LightPost *this)
{
  *(_DWORD *)this = &off_43F4A8;
  operator delete(this);
}


// ===== _ZN9LightPost11postProcessEP10TileSourceR6RandomRK11BoundingBox @ 0x17433c =====
int __fastcall LightPost::postProcess(StructurePiece *a1, TileSource *a2, int a3, int *a4)
{
  void (__fastcall *v7)(StructurePiece *, TileSource *, int *, _DWORD, _DWORD, _DWORD, int, int, int, _BYTE *, char *, _DWORD); // r12
  void (__fastcall *v8)(StructurePiece *, TileSource *, char *, int, _DWORD, _DWORD, int *); // r12
  char v9; // r7
  char v10; // lr
  void (__fastcall *v11)(StructurePiece *, TileSource *, char *, int, int, _DWORD, int *); // r7
  char v12; // lr
  void (__fastcall *v13)(StructurePiece *, TileSource *, char *, int, int, _DWORD, int *); // r12
  void (__fastcall *v14)(StructurePiece *, TileSource *, char *, int, int, _DWORD, int *); // r12
  char v15; // r11
  char TorchData; // r0
  char v17; // r11
  char v18; // r0
  char v19; // r11
  char v20; // r0
  void (__fastcall *v21)(StructurePiece *, TileSource *, char *, int, int, int, int *); // r7
  char v22; // r9
  char v23; // r0
  int AverageGroundHeight; // r0
  int v26; // r3
  int v27; // r0
  int v28; // r3
  int v29; // r0
  void (__fastcall *v30)(StructurePiece *, TileSource *, char *, _DWORD, int, _DWORD, int *); // [sp+24h] [bp-10h]
  void (__fastcall *v31)(StructurePiece *, TileSource *, char *, int, int, int, int *); // [sp+24h] [bp-10h]
  void (__fastcall *v32)(StructurePiece *, TileSource *, char *, int, int, _DWORD, int *); // [sp+24h] [bp-10h]
  _BYTE v33[4]; // [sp+28h] [bp-Ch] BYREF
  char v34; // [sp+2Ch] [bp-8h] BYREF
  char v35; // [sp+2Dh] [bp-7h]

  if ( *((int *)a1 + 9) < 0 )
  {
    AverageGroundHeight = VillagePiece::getAverageGroundHeight(a1, a2, a4);
    *((_DWORD *)a1 + 9) = AverageGroundHeight;
    if ( AverageGroundHeight < 0 )
      return 1;
    v26 = *((_DWORD *)a1 + 5);
    v27 = AverageGroundHeight - v26 + 3;
    v28 = v26 + v27;
    v29 = v27 + *((_DWORD *)a1 + 2);
    *((_DWORD *)a1 + 5) = v28;
    *((_DWORD *)a1 + 2) = v29;
  }
  v7 = *(void (__fastcall **)(StructurePiece *, TileSource *, int *, _DWORD, _DWORD, _DWORD, int, int, int, _BYTE *, char *, _DWORD))(*(_DWORD *)a1 + 28);
  v33[1] = 0;
  v35 = 0;
  v33[0] = TileID::AIR;
  v34 = TileID::AIR;
  v7(a1, a2, a4, 0, 0, 0, 2, 3, 1, v33, &v34, 0);
  v8 = *(void (__fastcall **)(StructurePiece *, TileSource *, char *, int, _DWORD, _DWORD, int *))(*(_DWORD *)a1 + 24);
  v9 = *(_BYTE *)(Tile::fence + 68);
  v35 = 0;
  v34 = v9;
  v8(a1, a2, &v34, 1, 0, 0, a4);
  v10 = *(_BYTE *)(Tile::fence + 68);
  v11 = *(void (__fastcall **)(StructurePiece *, TileSource *, char *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  v35 = 0;
  v34 = v10;
  v11(a1, a2, &v34, 1, 1, 0, a4);
  v12 = *(_BYTE *)(Tile::fence + 68);
  v13 = *(void (__fastcall **)(StructurePiece *, TileSource *, char *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  v35 = 0;
  v34 = v12;
  v13(a1, a2, &v34, 1, 2, 0, a4);
  v14 = *(void (__fastcall **)(StructurePiece *, TileSource *, char *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  LOBYTE(v11) = *(_BYTE *)(Tile::cloth + 68);
  v35 = 15;
  v34 = (char)v11;
  v14(a1, a2, &v34, 1, 3, 0, a4);
  v30 = *(void (__fastcall **)(StructurePiece *, TileSource *, char *, _DWORD, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  v15 = *(_BYTE *)(Tile::torch + 68);
  TorchData = StructurePiece::getTorchData(a1, 3u);
  v34 = v15;
  v35 = TorchData;
  v30(a1, a2, &v34, 0, 3, 0, a4);
  v17 = *(_BYTE *)(Tile::torch + 68);
  v31 = *(void (__fastcall **)(StructurePiece *, TileSource *, char *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v18 = StructurePiece::getTorchData(a1, 0);
  v34 = v17;
  v35 = v18;
  v31(a1, a2, &v34, 1, 3, 1, a4);
  v19 = *(_BYTE *)(Tile::torch + 68);
  v32 = *(void (__fastcall **)(StructurePiece *, TileSource *, char *, int, int, _DWORD, int *))(*(_DWORD *)a1 + 24);
  v20 = StructurePiece::getTorchData(a1, 1u);
  v34 = v19;
  v35 = v20;
  v32(a1, a2, &v34, 2, 3, 0, a4);
  v21 = *(void (__fastcall **)(StructurePiece *, TileSource *, char *, int, int, int, int *))(*(_DWORD *)a1 + 24);
  v22 = *(_BYTE *)(Tile::torch + 68);
  v23 = StructurePiece::getTorchData(a1, 2u);
  v34 = v22;
  v35 = v23;
  v21(a1, a2, &v34, 1, 3, -1, a4);
  return 1;
}


// ===== _ZN9LightPost12findPieceBoxEP10StartPieceRSt6vectorISt10unique_ptrI14StructurePieceSt14default_deleteIS4_EESaIS7_EER6Randomiiii @ 0x1768ec =====
_DWORD *__fastcall LightPost::findPieceBox(_DWORD *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  int v10; // r5
  int v11; // r0
  int v12; // r1
  int v13; // r2
  int v14; // r3
  int v15; // [sp+0h] [bp-1Ch] BYREF
  int v16; // [sp+4h] [bp-18h]
  int v17; // [sp+8h] [bp-14h]
  int v18; // [sp+Ch] [bp-10h]
  int v19; // [sp+10h] [bp-Ch]
  int v20; // [sp+14h] [bp-8h]

  switch ( a8 )
  {
    case 1:
      v16 = a6;
      v17 = a7;
      v19 = a6 + 3;
      v18 = a5;
      v20 = a7 + 2;
      v15 = a5 - 1;
      goto LABEL_3;
    case 2:
      v15 = a5;
      v16 = a6;
      v18 = a5 + 2;
      v20 = a7;
      v19 = a6 + 3;
      v17 = a7 - 1;
      goto LABEL_3;
    case 3:
      v17 = a7;
      v15 = a5;
      v16 = a6;
      v18 = a5 + 1;
      v19 = a6 + 3;
      v20 = a7 + 2;
      if ( !StructurePiece::findCollisionPiece(a3, &v15) )
        goto LABEL_6;
      goto LABEL_4;
    default:
      v15 = a5;
      v16 = a6;
      v18 = a5 + 2;
      v17 = a7;
      v19 = a6 + 3;
      v20 = a7 + 1;
LABEL_3:
      if ( StructurePiece::findCollisionPiece(a3, &v15) )
      {
LABEL_4:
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
LABEL_6:
        v10 = v16;
        v11 = v17;
        v12 = v18;
        v13 = v19;
        v14 = v20;
        *a1 = v15;
        a1[1] = v10;
        a1[2] = v11;
        a1[3] = v12;
        a1[4] = v13;
        a1[5] = v14;
        return a1;
      }
  }
}


// ===== _ZN9LightPostC2Ev @ 0x1769a0 =====
// Alternative name is '_ZN9LightPostC1Ev'
void __fastcall LightPost::LightPost(LightPost *this)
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
  *(_DWORD *)this = &off_4294E0;
}


// ===== _ZN9LightPostC2EP10StartPieceiR6RandomRK11BoundingBoxi @ 0x1769dc =====
// Alternative name is '_ZN9LightPostC1EP10StartPieceiR6RandomRK11BoundingBoxi'
_DWORD *__fastcall LightPost::LightPost(_DWORD *a1, int a2, int a3, int a4, int *a5, int a6)
{
  _DWORD *v7; // r4
  int v8; // r0
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int v12; // r1

  v7 = a1 + 1;
  VillagePiece::VillagePiece((int)a1, a2, a3);
  v8 = *a5;
  v9 = a5[1];
  v10 = a5[2];
  v11 = a5[3];
  a1[7] = a6;
  *a1 = &off_4294E0;
  *v7 = v8;
  v7[1] = v9;
  v7[2] = v10;
  v7[3] = v11;
  v7 += 4;
  v12 = a5[5];
  *v7 = a5[4];
  v7[1] = v12;
  return a1;
}


// ===== DATA _ZTV9LightPost @ 0x4294d8 =====
// hex: 000000000000000071d4150095dd1500e5002b003d431700e1002b00e9002b00
// ===== DATA _ZTV9LightPost_ptr @ 0x4818c8 =====
// hex: d8944200109542007092420048954200a0974200b8aaf500f8824200307a4200
