// ===== _ZN14MineshaftPieceD2Ev @ 0x286f90 =====
// Alternative name is '_ZN14MineshaftPieceD1Ev'
void __fastcall MineshaftPiece::~MineshaftPiece(MineshaftPiece *this)
{
  *(_DWORD *)this = &off_43F4A8;
}


// ===== _ZN14MineshaftPieceD0Ev @ 0x2876d0 =====
void __fastcall MineshaftPiece::~MineshaftPiece(MineshaftPiece *this)
{
  *(_DWORD *)this = &off_43F4A8;
  operator delete(this);
}


// ===== _ZN14MineshaftPiece16_isSupportingBoxEiiP10TileSourceii @ 0x299f98 =====
int __fastcall MineshaftPiece::_isSupportingBox(MineshaftPiece *this, int a2, int a3, TileSource *a4, int a5, int a6)
{
  int v9; // r3
  int v10; // r1
  int v11; // r2
  int v12; // r5
  _BYTE v14[4]; // [sp+8h] [bp-28h] BYREF
  _DWORD v15[2]; // [sp+Ch] [bp-24h] BYREF
  int v16; // [sp+14h] [bp-1Ch]
  int v17; // [sp+18h] [bp-18h] BYREF
  int v18; // [sp+20h] [bp-10h]
  _DWORD v19[2]; // [sp+24h] [bp-Ch] BYREF
  int v20; // [sp+2Ch] [bp-4h]

  StructurePiece::_getWorldPos((StructurePiece *)v15, this, a2, a5 + 1);
  StructurePiece::_getWorldPos((StructurePiece *)&v17, this, a3, a5 + 1);
  v9 = v15[0];
  v10 = v17;
  v19[0] = v15[0];
  v19[1] = v15[1];
  v11 = v16;
  if ( v15[0] <= v17 )
  {
    v12 = v18;
    while ( 1 )
    {
      v20 = v11;
      if ( v11 <= v12 )
      {
        do
        {
          TileSource::getTile((TileSource *)v14, a4, (const TilePos *)v19);
          if ( !v14[0] )
            return 0;
          v12 = v18;
          ++v20;
        }
        while ( v18 >= v20 );
        v10 = v17;
        v9 = v19[0];
      }
      v19[0] = ++v9;
      if ( v9 > v10 )
        break;
      v11 = v16;
    }
  }
  return 1;
}


// ===== _ZN14MineshaftPiece22createRandomShaftPieceER13MineshaftDataRSt6vectorISt10unique_ptrI14StructurePieceSt14default_deleteIS4_EESaIS7_EER6Randomiiiii @ 0x29af74 =====
int __fastcall MineshaftPiece::createRandomShaftPiece(
        int a1,
        int a2,
        int a3,
        Random *this,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  signed int v12; // lr
  int v14; // r5
  int v15; // r5
  int v16; // r5
  int v17; // [sp+10h] [bp-18h] BYREF
  int v18; // [sp+14h] [bp-14h]
  int v19; // [sp+18h] [bp-10h]
  int v20; // [sp+1Ch] [bp-Ch]
  int v21; // [sp+20h] [bp-8h]
  int v22; // [sp+24h] [bp-4h]

  v12 = Random::genrand_int32(this) % 0x64;
  if ( v12 > 79 )
  {
    MineshaftCrossing::findCrossing(&v17, a3, this, a5, a6, a7, a8);
    if ( v20 >= v17 && v21 >= v18 && v22 >= v19 )
    {
      v15 = operator new(0x34u);
      MineshaftCrossing::MineshaftCrossing(v15, a2, a9, (int)this, &v17, a8);
      return v15;
    }
  }
  else if ( v12 <= 69 )
  {
    MineshaftCorridor::findCorridorSize(&v17, a3, this, a5, a6, a7, a8);
    if ( v20 >= v17 && v21 >= v18 && v22 >= v19 )
    {
      v14 = operator new(0x34u);
      MineshaftCorridor::MineshaftCorridor(v14, a2, a9, this, &v17, a8);
      return v14;
    }
  }
  else
  {
    MineshaftStairs::findStairs(&v17, a3, (int)this, a5, a6, a7, a8);
    if ( v20 >= v17 && v21 >= v18 && v22 >= v19 )
    {
      v16 = operator new(0x2Cu);
      MineshaftStairs::MineshaftStairs(v16, a2, a9, (int)this, &v17, a8);
      return v16;
    }
  }
  return 0;
}


// ===== _ZN14MineshaftPiece19generateAndAddPieceEP14StructurePieceRSt6vectorISt10unique_ptrIS0_St14default_deleteIS0_EESaIS6_EER6Randomiiiii @ 0x2a5a0c =====
int __fastcall MineshaftPiece::generateAndAddPiece(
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
  int v12; // r7
  int v13; // r12
  int result; // r0
  int v15; // r6
  int v16; // r12
  int *v17; // r2
  int v18; // [sp+1Ch] [bp-8h] BYREF

  if ( a9 > 8 )
    return 0;
  v12 = *(_DWORD *)(a2 + 4);
  v13 = a5 - v12;
  if ( a5 - v12 < 0 )
    v13 = v12 - a5;
  if ( v13 > 80 )
    return 0;
  v15 = *(_DWORD *)(a2 + 12);
  v16 = a7 - v15;
  if ( a7 - v15 < 0 )
    v16 = v15 - a7;
  if ( v16 > 80 )
    return 0;
  result = MineshaftPiece::createRandomShaftPiece(a1, a1 + 36, a3, a4, a5, a6, a7, a8, a9 + 1);
  v18 = result;
  if ( result )
  {
    v17 = *(int **)(a3 + 4);
    if ( v17 == *(int **)(a3 + 8) )
    {
      std::vector<std::unique_ptr<StructurePiece>>::_M_emplace_back_aux<StructurePiece*&>((char **)a3, &v18);
      result = v18;
    }
    else
    {
      if ( v17 )
      {
        *v17 = result;
        result = v18;
      }
      *(_DWORD *)(a3 + 4) = v17 + 1;
    }
    (*(void (__fastcall **)(int, int, int, Random *))(*(_DWORD *)result + 8))(result, a2, a3, a4);
    return v18;
  }
  return result;
}


// ===== DATA _ZTV14MineshaftPiece @ 0x43aa48 =====
// hex: 0000000000000000916f2800d1762800e5002b007c6a3600e1002b00e9002b00
// ===== DATA _ZTV14MineshaftPiece_ptr @ 0x483224 =====
// hex: 48aa430068c74300a0c74300d8c7430060c84300a0c84300a8b74300a0aa4300
