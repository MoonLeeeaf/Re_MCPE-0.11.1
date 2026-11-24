// ===== _ZN10StartPieceD2Ev @ 0x163e0c =====
// Alternative name is '_ZN10StartPieceD1Ev'
void __fastcall StartPiece::~StartPiece(StartPiece *this)
{
  _DWORD *v2; // r4
  _DWORD *v3; // r5
  int *v4; // r0
  void *v5; // r0
  void *v6; // r0
  void *v7; // r0
  int v8; // r3
  void *v9; // r0
  unsigned int *v10; // r2
  int v11; // r1
  unsigned int *v12; // r3
  int v13; // r2

  v2 = (_DWORD *)*((_DWORD *)this + 20);
  v3 = (_DWORD *)*((_DWORD *)this + 21);
  *(_DWORD *)this = &off_4292B0;
  if ( v2 == v3 )
  {
    v5 = v2;
  }
  else
  {
    do
    {
      v4 = (int *)(*v2 - 12);
      if ( v4 != &dword_FAFC38 )
      {
        v10 = (unsigned int *)(*v2 - 4);
        __dmb(0xFu);
        do
          v11 = __ldrex(v10);
        while ( __strex(v11 - 1, v10) );
        __dmb(0xFu);
        if ( v11 <= 0 )
          operator delete(v4);
      }
      v2 += 5;
    }
    while ( v3 != v2 );
    v5 = (void *)*((_DWORD *)this + 20);
  }
  if ( v5 )
    operator delete(v5);
  v6 = (void *)*((_DWORD *)this + 16);
  if ( v6 )
    operator delete(v6);
  v7 = (void *)*((_DWORD *)this + 13);
  if ( v7 )
    operator delete(v7);
  v8 = *((_DWORD *)this + 12);
  v9 = (void *)(v8 - 12);
  if ( (int *)(v8 - 12) != &dword_FAFC38 )
  {
    v12 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
    __dmb(0xFu);
    if ( v13 <= 0 )
      operator delete(v9);
  }
  *(_DWORD *)this = &off_43F4A8;
}


// ===== _ZN10StartPieceD0Ev @ 0x16415c =====
void __fastcall StartPiece::~StartPiece(StartPiece *this)
{
  _DWORD *v2; // r4
  _DWORD *v3; // r5
  int *v4; // r0
  void *v5; // r0
  void *v6; // r0
  void *v7; // r0
  int v8; // r3
  void *v9; // r0
  unsigned int *v10; // r2
  int v11; // r1
  unsigned int *v12; // r3
  int v13; // r2

  v2 = (_DWORD *)*((_DWORD *)this + 20);
  v3 = (_DWORD *)*((_DWORD *)this + 21);
  *(_DWORD *)this = &off_4292B0;
  if ( v2 == v3 )
  {
    v5 = v2;
  }
  else
  {
    do
    {
      v4 = (int *)(*v2 - 12);
      if ( v4 != &dword_FAFC38 )
      {
        v10 = (unsigned int *)(*v2 - 4);
        __dmb(0xFu);
        do
          v11 = __ldrex(v10);
        while ( __strex(v11 - 1, v10) );
        __dmb(0xFu);
        if ( v11 <= 0 )
          operator delete(v4);
      }
      v2 += 5;
    }
    while ( v3 != v2 );
    v5 = (void *)*((_DWORD *)this + 20);
  }
  if ( v5 )
    operator delete(v5);
  v6 = (void *)*((_DWORD *)this + 16);
  if ( v6 )
    operator delete(v6);
  v7 = (void *)*((_DWORD *)this + 13);
  if ( v7 )
    operator delete(v7);
  v8 = *((_DWORD *)this + 12);
  v9 = (void *)(v8 - 12);
  if ( (int *)(v8 - 12) != &dword_FAFC38 )
  {
    v12 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
    __dmb(0xFu);
    if ( v13 <= 0 )
      operator delete(v9);
  }
  *(_DWORD *)this = &off_43F4A8;
  operator delete(this);
}


// ===== _ZN10StartPieceC2EP11BiomeSourceiR6RandomiiRSt6vectorI11PieceWeightSaIS5_EEi @ 0x180c3c =====
// Alternative name is '_ZN10StartPieceC1EP11BiomeSourceiR6RandomiiRSt6vectorI11PieceWeightSaIS5_EEi'
int __fastcall StartPiece::StartPiece(int a1, BiomeSource *a2, int a3, _DWORD *a4, int a5, int a6, _DWORD *a7, int a8)
{
  int Biome; // r0

  Well::Well(a1, 0, 0, a4, a5, a6);
  *(_DWORD *)a1 = &off_4292B0;
  *(_DWORD *)(a1 + 52) = 0;
  *(_DWORD *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 60) = 0;
  *(_DWORD *)(a1 + 64) = 0;
  *(_DWORD *)(a1 + 68) = 0;
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 80) = 0;
  *(_DWORD *)(a1 + 84) = 0;
  *(_DWORD *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 48) = &dword_FAFC44;
  *(_DWORD *)(a1 + 92) = a2;
  std::vector<PieceWeight>::operator=((_DWORD *)(a1 + 80), a7);
  *(_DWORD *)(a1 + 76) = a8;
  Biome = BiomeSource::getBiome(a2, a5, a6);
  *(_BYTE *)(a1 + 44) = Biome == Biome::desert || Biome == Biome::desertHills;
  return a1;
}


// ===== _ZN10StartPiece11addChildrenEP14StructurePieceRSt6vectorISt10unique_ptrIS0_St14default_deleteIS0_EESaIS6_EER6Random @ 0x188f24 =====
_DWORD *__fastcall StartPiece::addChildren(_DWORD *a1, int a2, int a3, Mth *a4)
{
  VillagePiece::generateAndAddRoadPiece((int)a1, a2, a3, a4, a1[1] - 1, a1[5] - 4, a1[3] + 1, 1, a1[8]);
  VillagePiece::generateAndAddRoadPiece((int)a1, a2, a3, a4, a1[4] + 1, a1[5] - 4, a1[3] + 1, 3, a1[8]);
  VillagePiece::generateAndAddRoadPiece((int)a1, a2, a3, a4, a1[1] + 1, a1[5] - 4, a1[3] - 1, 2, a1[8]);
  return VillagePiece::generateAndAddRoadPiece((int)a1, a2, a3, a4, a1[1] + 1, a1[5] - 4, a1[6] + 1, 0, a1[8]);
}


// ===== DATA _ZTV10StartPiece @ 0x4292a8 =====
// hex: 00000000000000000d3e16005d411600258f180079451700e1002b00e9002b00
// ===== DATA _ZTV10StartPiece_ptr @ 0x48174c =====
// hex: a8924200989b420058fbf900d09a4200a09942004caaf500c8fd470078074800
