// ===== _ZN5Layer4initEx @ 0x15cab0 =====
int __fastcall Layer::init(Layer *this, __int64 a2)
{
  int v4; // r0
  unsigned int v5; // r4
  unsigned __int64 v6; // r10
  int v7; // r3
  unsigned __int64 v8; // r4
  unsigned __int64 v9; // r4
  __int64 v10; // r2
  unsigned __int64 v11; // r2
  unsigned __int64 v12; // r2

  v4 = *((_DWORD *)this + 10);
  v5 = a2;
  *((_QWORD *)this + 2) = a2;
  if ( v4 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 8))(v4);
    v5 = *((_DWORD *)this + 4);
    HIDWORD(a2) = *((_DWORD *)this + 5);
  }
  v6 = 0x5851F42D4C957F2DLL * __PAIR64__(HIDWORD(a2), v5) + *(_QWORD *)sub_15CB78;
  v7 = v6 * HIDWORD(a2) + v5 * HIDWORD(v6);
  v8 = (unsigned int)v6 * (unsigned __int64)v5;
  HIDWORD(v8) += v7;
  v9 = v8 + *((_QWORD *)this + 4);
  v10 = 0x5851F42D4C957F2DLL * v9 + *(_QWORD *)sub_15CB78;
  HIDWORD(v9) = v9 * HIDWORD(v10) + v10 * HIDWORD(v9);
  v11 = (unsigned int)v9 * (unsigned __int64)(unsigned int)v10;
  HIDWORD(v11) += HIDWORD(v9);
  v12 = v11 + *((_QWORD *)this + 4);
  *((_QWORD *)this + 2) = v12 * (*(_QWORD *)sub_15CB78 + 0x5851F42D4C957F2DLL * v12) + *((_QWORD *)this + 4);
  return 1481765933 * v12 + 1284865837 * HIDWORD(v12);
}


// ===== _ZN5LayerD2Ev @ 0x1633bc =====
// Alternative name is '_ZN5LayerD1Ev'
void __fastcall Layer::~Layer(Layer *this)
{
  unsigned int *v2; // r5
  unsigned int *v3; // r3
  unsigned int v4; // r2
  unsigned int *v5; // r0
  unsigned int *v6; // r3
  unsigned int v7; // r2
  unsigned int *v8; // r3
  unsigned int v9; // r2

  v2 = (unsigned int *)*((_DWORD *)this + 11);
  *(_DWORD *)this = &off_4289A0;
  if ( v2 )
  {
    v3 = v2 + 1;
    __dmb(0xFu);
    do
      v4 = __ldrex(v3);
    while ( __strex(v4 - 1, v3) );
    __dmb(0xFu);
    if ( v4 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v2 + 8))(v2);
      v8 = v2 + 2;
      __dmb(0xFu);
      do
        v9 = __ldrex(v8);
      while ( __strex(v9 - 1, v8) );
      __dmb(0xFu);
      if ( v9 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v2 + 12))(v2);
    }
  }
  v5 = (unsigned int *)*((_DWORD *)this + 2);
  if ( v5 )
  {
    v6 = v5 + 2;
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 == 1 )
      (*(void (__fastcall **)(unsigned int *))(*v5 + 12))(v5);
  }
}


// ===== _ZN5LayerD0Ev @ 0x163454 =====
void __fastcall Layer::~Layer(Layer *this)
{
  unsigned int *v2; // r5
  unsigned int *v3; // r3
  unsigned int v4; // r2
  unsigned int *v5; // r0
  unsigned int *v6; // r3
  unsigned int v7; // r2
  unsigned int *v8; // r3
  unsigned int v9; // r2

  v2 = (unsigned int *)*((_DWORD *)this + 11);
  *(_DWORD *)this = &off_4289A0;
  if ( v2 )
  {
    v3 = v2 + 1;
    __dmb(0xFu);
    do
      v4 = __ldrex(v3);
    while ( __strex(v4 - 1, v3) );
    __dmb(0xFu);
    if ( v4 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v2 + 8))(v2);
      v8 = v2 + 2;
      __dmb(0xFu);
      do
        v9 = __ldrex(v8);
      while ( __strex(v9 - 1, v8) );
      __dmb(0xFu);
      if ( v9 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v2 + 12))(v2);
    }
  }
  v5 = (unsigned int *)*((_DWORD *)this + 2);
  if ( !v5 )
    goto LABEL_9;
  v6 = v5 + 2;
  __dmb(0xFu);
  do
    v7 = __ldrex(v6);
  while ( __strex(v7 - 1, v6) );
  __dmb(0xFu);
  if ( v7 == 1 )
  {
    (*(void (__fastcall **)(unsigned int *))(*v5 + 12))(v5);
    operator delete(this);
  }
  else
  {
LABEL_9:
    operator delete(this);
  }
}


// ===== _ZN5LayerC2Ej @ 0x16e028 =====
// Alternative name is '_ZN5LayerC1Ej'
void __fastcall Layer::Layer(Layer *this, unsigned int a2)
{
  __int64 v2; // r8
  __int64 v3; // r2
  int v4; // r1
  unsigned __int64 v5; // r2
  __int64 v6; // r2
  int v7; // r1
  unsigned __int64 v8; // r2

  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  v2 = a2;
  *(_DWORD *)this = &off_4289A0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  v3 = (0x5851F42D4C957F2DLL * a2 + 0x14057B7EF767814FLL) * a2 + a2;
  v4 = v3 * ((unsigned __int64)(0x5851F42D4C957F2DLL * v3 + 0x14057B7EF767814FLL) >> 32)
     + (1284865837 * v3 - 144211633) * HIDWORD(v3);
  v5 = (unsigned int)v3 * (unsigned __int64)(unsigned int)(1284865837 * v3 - 144211633);
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0;
  HIDWORD(v5) += v4;
  v6 = v5 + v2;
  v7 = v6 * ((unsigned __int64)(0x5851F42D4C957F2DLL * v6 + 0x14057B7EF767814FLL) >> 32)
     + (1284865837 * v6 - 144211633) * HIDWORD(v6);
  v8 = (unsigned int)v6 * (unsigned __int64)(unsigned int)(1284865837 * v6 - 144211633);
  *((_QWORD *)this + 4) = __PAIR64__(HIDWORD(v8) + v7, v8) + v2;
}


// ===== _ZN5Layer10initRandomExx @ 0x16e128 =====
int __fastcall Layer::initRandom(int this, __int64 a2, __int64 a3)
{
  __int64 v5; // r2
  int v6; // r5
  unsigned __int64 v7; // r2
  __int64 v8; // r2
  int v9; // r1
  unsigned __int64 v10; // r2

  v5 = (0x5851F42D4C957F2DLL
      * ((0x5851F42D4C957F2DLL * *(_QWORD *)(this + 16) + 0x14057B7EF767814FLL) * *(_QWORD *)(this + 16) + a2)
      + 0x14057B7EF767814FLL)
     * ((0x5851F42D4C957F2DLL * *(_QWORD *)(this + 16) + 0x14057B7EF767814FLL) * *(_QWORD *)(this + 16) + a2)
     + a3;
  v6 = v5 * ((unsigned __int64)(0x5851F42D4C957F2DLL * v5 + 0x14057B7EF767814FLL) >> 32)
     + (1284865837 * v5 - 144211633) * HIDWORD(v5);
  v7 = (unsigned int)v5 * (unsigned __int64)(unsigned int)(1284865837 * v5 - 144211633);
  HIDWORD(v7) += v6;
  v8 = v7 + a2;
  v9 = v8 * ((unsigned __int64)(0x5851F42D4C957F2DLL * v8 + 0x14057B7EF767814FLL) >> 32)
     + (1284865837 * v8 - 144211633) * HIDWORD(v8);
  v10 = (unsigned int)v8 * (unsigned __int64)(unsigned int)(1284865837 * v8 - 144211633);
  *(_QWORD *)(this + 24) = __PAIR64__(HIDWORD(v10) + v9, v10) + a3;
  return this;
}


// ===== _ZN5Layer10nextRandomEi @ 0x16e218 =====
int __fastcall Layer::nextRandom(Layer *this, int a2)
{
  unsigned int v3; // r5
  unsigned int v4; // r11
  __int64 v5; // r2
  int result; // r0

  v3 = *((_DWORD *)this + 6);
  v4 = *((_DWORD *)this + 7);
  v5 = (*((__int64 *)this + 3) >> 24) % a2;
  result = v5;
  if ( (int)v5 < 0 )
    result = v5 + a2;
  *((_QWORD *)this + 3) = __PAIR64__(v4, v3) * (0x5851F42D4C957F2DLL * __PAIR64__(v4, v3) + 0x14057B7EF767814FLL)
                        + *((_QWORD *)this + 2);
  return result;
}


// ===== _ZN5Layer6isSameEii @ 0x16e524 =====
int __fastcall Layer::isSame(Layer *this, Layer *a2, int a3)
{
  Layer *v4; // r1
  Layer *v5; // r3
  int Biome; // r5
  int v7; // r1
  int v8; // r0
  bool v9; // zf

  if ( this == a2 )
    return 1;
  v4 = *(Layer **)(Biome::mesaRock + 120);
  if ( v4 == this )
  {
    v5 = *(Layer **)(Biome::mesaClearRock + 120);
    return a2 == v5;
  }
  v5 = *(Layer **)(Biome::mesaClearRock + 120);
  if ( v5 == this )
  {
    if ( a2 == v4 )
      return 1;
    return a2 == v5;
  }
  Biome = Biome::getBiome(this, (int)v4);
  v8 = Biome::getBiome(a2, v7);
  v9 = v8 == 0;
  if ( v8 )
    v9 = Biome == 0;
  if ( v9 )
    return 0;
  else
    return (*(int (__fastcall **)(int, int))(*(_DWORD *)Biome + 76))(Biome, v8);
}


// ===== _ZN5Layer7isOceanEi @ 0x16e594 =====
bool __fastcall Layer::isOcean(Layer *this, int a2)
{
  return *(Layer **)(Biome::ocean + 120) == this
      || *(Layer **)(Biome::deepOcean + 120) == this
      || this == *(Layer **)(Biome::frozenOcean + 120);
}


// ===== _ZN5Layer6randomEPii @ 0x16e5d4 =====
int __fastcall Layer::random(Layer *this, int *a2, int a3)
{
  return a2[Layer::nextRandom(this, a3)];
}


// ===== _ZN5Layer12modeOrRandomEiiii @ 0x16e5e4 =====
Layer *__fastcall Layer::modeOrRandom(Layer *this, Layer *a2, Layer *a3, Layer *a4, Layer *a5)
{
  _BOOL4 v6; // r2
  _BOOL4 v8; // r7
  _BOOL4 v9; // r1
  _BOOL4 v10; // r12
  _BOOL4 v13; // r2
  int v15[5]; // [sp+0h] [bp-14h] BYREF

  v6 = a3 == a4;
  v8 = a4 == a5;
  if ( v6 && v8 )
    return a3;
  v9 = a2 == a3;
  v10 = a2 == a4;
  if ( v9 && v10 || a2 == a5 && (v9 || v10) )
    return a2;
  if ( a4 == a5 )
    v9 = 0;
  if ( v9 )
    return a2;
  if ( a3 != a5 && a2 == a4 )
    return a2;
  if ( a3 != a4 && a2 == a5 )
    return a2;
  if ( a2 == a5 )
    v6 = 0;
  if ( v6 )
    return a3;
  v13 = a3 == a5;
  if ( a2 == a4 )
    v13 = 0;
  if ( v13 )
    return a3;
  if ( a2 == a3 )
    v8 = 0;
  if ( v8 )
    return a4;
  v15[0] = (int)a2;
  v15[1] = (int)a3;
  v15[2] = (int)a4;
  v15[3] = (int)a5;
  return (Layer *)Layer::random(this, v15, 4);
}


// ===== _ZN5Layer16getDefaultLayersExRSt10shared_ptrIS_ES2_13GeneratorType @ 0x190308 =====
unsigned int *__fastcall Layer::getDefaultLayers(int a1, int a2, int *a3, _DWORD *a4, int a5)
{
  unsigned int *v6; // r0
  unsigned int *v7; // r0
  unsigned int *v8; // r0
  unsigned int *v9; // r3
  unsigned int *v10; // r2
  unsigned int v11; // r1
  unsigned int *v12; // r0
  unsigned int *v13; // r0
  unsigned int *v14; // r0
  unsigned int *v15; // r0
  unsigned int *v16; // r0
  unsigned int *v17; // r2
  Layer *v18; // r3
  unsigned int *v19; // r0
  unsigned int *v20; // r0
  unsigned int *v21; // r0
  unsigned int *v22; // r3
  unsigned int *v23; // r2
  unsigned int v24; // r1
  unsigned int *v25; // r0
  unsigned int *v26; // r2
  unsigned int *v27; // r3
  unsigned int v28; // r1
  unsigned int *v29; // r0
  unsigned int *v30; // r0
  unsigned int *v31; // r2
  unsigned int *v32; // r3
  unsigned int v33; // r1
  unsigned int *v34; // r0
  unsigned int *v35; // r0
  int v36; // r11
  unsigned int *v37; // r3
  unsigned int v38; // r0
  unsigned int *v39; // r0
  unsigned int *v40; // r0
  unsigned int *v41; // r7
  unsigned int *v42; // r0
  bool v43; // zf
  unsigned int *v44; // r3
  unsigned int v45; // r2
  unsigned int *v46; // r2
  unsigned int *v47; // r0
  unsigned int *v48; // r2
  unsigned int *v49; // r0
  unsigned int *v50; // r2
  unsigned int *v51; // r0
  unsigned int *v52; // r3
  unsigned int v53; // r2
  unsigned int *v54; // r0
  unsigned int *v55; // r2
  unsigned int *v56; // r0
  unsigned int *v57; // r0
  unsigned int *v58; // r0
  unsigned int *v59; // r0
  unsigned int *v60; // r0
  unsigned int *v61; // r2
  unsigned int *v62; // r0
  int *v63; // r5
  int i; // r4
  unsigned int *v65; // r1
  unsigned int *v66; // r6
  unsigned int *v67; // r2
  unsigned int v68; // r1
  unsigned int *v69; // r6
  unsigned int *v70; // r3
  unsigned int v71; // r1
  int *v72; // r4
  unsigned int *v73; // r2
  unsigned int *v74; // r7
  unsigned int *v75; // r3
  unsigned int v76; // r2
  unsigned int *v77; // r2
  unsigned int *v78; // r0
  unsigned int *v79; // r6
  unsigned int *v80; // r3
  unsigned int v81; // r2
  unsigned int *v82; // r2
  unsigned int *v83; // r5
  unsigned int *v84; // r3
  unsigned int v85; // r2
  unsigned int *result; // r0
  unsigned int *v87; // r4
  unsigned int *v88; // r3
  unsigned int v89; // r2
  unsigned int *v90; // r3
  unsigned int v91; // r1
  unsigned int *v92; // r2
  unsigned int v93; // r1
  unsigned int *v94; // r3
  unsigned int v95; // r2
  unsigned int *v96; // r3
  unsigned int *v97; // r2
  unsigned int v98; // r1
  unsigned int *v99; // r3
  unsigned int *v100; // r2
  unsigned int v101; // r1
  unsigned int *v102; // r2
  unsigned int *v103; // r3
  unsigned int v104; // r1
  unsigned int *v105; // r2
  unsigned int *v106; // r3
  unsigned int v107; // r1
  unsigned int *v108; // r3
  unsigned int v109; // r2
  unsigned int *v110; // r3
  unsigned int v111; // r2
  unsigned int *v112; // r2
  unsigned int *v113; // r0
  unsigned int *v114; // r2
  unsigned int *v115; // [sp+Ch] [bp-40h]
  unsigned int *v116; // [sp+Ch] [bp-40h]
  unsigned int *v117; // [sp+Ch] [bp-40h]
  unsigned int *v118; // [sp+Ch] [bp-40h]
  char v122[4]; // [sp+20h] [bp-2Ch] BYREF
  int v123; // [sp+24h] [bp-28h] BYREF
  Layer *v124; // [sp+28h] [bp-24h] BYREF
  unsigned int *v125; // [sp+2Ch] [bp-20h]
  Layer *v126; // [sp+30h] [bp-1Ch] BYREF
  unsigned int *v127; // [sp+34h] [bp-18h]
  Layer *v128; // [sp+38h] [bp-14h] BYREF
  unsigned int *v129; // [sp+3Ch] [bp-10h]
  Layer *v130; // [sp+40h] [bp-Ch] BYREF
  unsigned int *v131; // [sp+44h] [bp-8h]

  v128 = (Layer *)(&dword_0 + 1);
  std::__shared_ptr<IslandLayer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<IslandLayer>,int>(
    &v130,
    0,
    (int)&v126,
    (unsigned int *)&v128);
  v124 = v130;
  v128 = (Layer *)(&stru_7C8 + 8);
  v125 = v131;
  std::__shared_ptr<FuzzyZoomLayer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<FuzzyZoomLayer>,int,std::shared_ptr<Layer> &>(
    (int *)&v130,
    0,
    (int)&v126,
    (int *)&v128,
    (int)&v124);
  v6 = v125;
  v124 = v130;
  v125 = v131;
  v131 = 0;
  v130 = 0;
  if ( v6 )
  {
    sub_1814C0(v6);
    if ( v131 )
      sub_1814C0(v131);
  }
  v128 = (Layer *)(&dword_0 + 1);
  std::__shared_ptr<AddIslandLayer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<AddIslandLayer>,int,std::shared_ptr<Layer> &>(
    (int *)&v130,
    0,
    (int)&v126,
    (int *)&v128,
    (int)&v124);
  v7 = v125;
  v124 = v130;
  v125 = v131;
  v131 = 0;
  v130 = 0;
  if ( v7 )
  {
    sub_1814C0(v7);
    if ( v131 )
      sub_1814C0(v131);
  }
  v128 = (Layer *)(&stru_7C8 + 9);
  std::__shared_ptr<ZoomLayer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<ZoomLayer>,int,std::shared_ptr<Layer> &>(
    (int *)&v130,
    0,
    (int)&v126,
    (int *)&v128,
    (int *)&v124);
  v8 = v125;
  v124 = v130;
  v125 = v131;
  v131 = 0;
  v130 = 0;
  if ( v8 )
  {
    sub_1814C0(v8);
    if ( v131 )
      sub_1814C0(v131);
  }
  v128 = (Layer *)(&dword_0 + 2);
  std::__shared_ptr<AddIslandLayer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<AddIslandLayer>,int,std::shared_ptr<Layer> &>(
    (int *)&v130,
    0,
    (int)&v126,
    (int *)&v128,
    (int)&v124);
  v9 = v125;
  v124 = v130;
  v125 = v131;
  v131 = 0;
  v130 = 0;
  if ( v9 )
  {
    v10 = v9 + 1;
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 == 1 )
    {
      v115 = v9;
      (*(void (__fastcall **)(unsigned int *))(*v9 + 8))(v9);
      v96 = v115;
      __dmb(0xFu);
      v97 = v96 + 2;
      do
        v98 = __ldrex(v97);
      while ( __strex(v98 - 1, v97) );
      __dmb(0xFu);
      if ( v98 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v115 + 12))(v115);
    }
    if ( v131 )
      sub_1814C0(v131);
  }
  v128 = (Layer *)&word_32;
  std::__shared_ptr<AddIslandLayer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<AddIslandLayer>,int,std::shared_ptr<Layer> &>(
    (int *)&v130,
    0,
    (int)&v126,
    (int *)&v128,
    (int)&v124);
  v12 = v125;
  v124 = v130;
  v125 = v131;
  v131 = 0;
  v130 = 0;
  if ( v12 )
  {
    sub_1814C0(v12);
    if ( v131 )
      sub_1814C0(v131);
  }
  v128 = (Layer *)(&dword_44 + 2);
  std::__shared_ptr<AddIslandLayer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<AddIslandLayer>,int,std::shared_ptr<Layer> &>(
    (int *)&v130,
    0,
    (int)&v126,
    (int *)&v128,
    (int)&v124);
  v13 = v125;
  v124 = v130;
  v125 = v131;
  v131 = 0;
  v130 = 0;
  if ( v13 )
  {
    sub_1814C0(v13);
    if ( v131 )
      sub_1814C0(v131);
  }
  v128 = (Layer *)(&dword_0 + 2);
  std::__shared_ptr<RemoveTooMuchOceanLayer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<RemoveTooMuchOceanLayer>,int,std::shared_ptr<Layer> &>(
    (int *)&v130,
    0,
    (int)&v126,
    (int *)&v128,
    (int)&v124);
  v14 = v125;
  v124 = v130;
  v125 = v131;
  v131 = 0;
  v130 = 0;
  if ( v14 )
  {
    sub_1814C0(v14);
    if ( v131 )
      sub_1814C0(v131);
  }
  v128 = (Layer *)(&dword_0 + 2);
  std::__shared_ptr<AddSnowLayer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<AddSnowLayer>,int,std::shared_ptr<Layer> &>(
    (int *)&v130,
    0,
    (int)&v126,
    (int *)&v128,
    (int)&v124);
  v15 = v125;
  v124 = v130;
  v125 = v131;
  v131 = 0;
  v130 = 0;
  if ( v15 )
  {
    sub_1814C0(v15);
    if ( v131 )
      sub_1814C0(v131);
  }
  v128 = (Layer *)(&dword_0 + 3);
  std::__shared_ptr<AddIslandLayer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<AddIslandLayer>,int,std::shared_ptr<Layer> &>(
    (int *)&v130,
    0,
    (int)&v126,
    (int *)&v128,
    (int)&v124);
  v16 = v125;
  v124 = v130;
  v125 = v131;
  v131 = 0;
  v130 = 0;
  if ( v16 )
  {
    sub_1814C0(v16);
    if ( v131 )
      sub_1814C0(v131);
  }
  v128 = 0;
  v126 = (Layer *)(&dword_0 + 2);
  std::__shared_ptr<AddEdgeLayer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<AddEdgeLayer>,int,std::shared_ptr<Layer> &,AddEdgeLayer::Mode>(
    (int *)&v130,
    0,
    (int)&v123,
    (int *)&v126,
    (int)&v124,
    (int *)&v128);
  v17 = v131;
  v18 = v130;
  v19 = v125;
  v131 = 0;
  v130 = 0;
  v124 = v18;
  v125 = v17;
  if ( v19 )
  {
    sub_1814C0(v19);
    if ( v131 )
      sub_1814C0(v131);
  }
  v126 = (Layer *)(&dword_0 + 2);
  v128 = (Layer *)(&dword_0 + 1);
  std::__shared_ptr<AddEdgeLayer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<AddEdgeLayer>,int,std::shared_ptr<Layer> &,AddEdgeLayer::Mode>(
    (int *)&v130,
    0,
    (int)&v123,
    (int *)&v126,
    (int)&v124,
    (int *)&v128);
  v20 = v125;
  v124 = v130;
  v125 = v131;
  v131 = 0;
  v130 = 0;
  if ( v20 )
  {
    sub_1814C0(v20);
    if ( v131 )
      sub_1814C0(v131);
  }
  v126 = (Layer *)(&dword_0 + 3);
  v128 = (Layer *)(&dword_0 + 2);
  std::__shared_ptr<AddEdgeLayer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<AddEdgeLayer>,int,std::shared_ptr<Layer> &,AddEdgeLayer::Mode>(
    (int *)&v130,
    0,
    (int)&v123,
    (int *)&v126,
    (int)&v124,
    (int *)&v128);
  v21 = v125;
  v124 = v130;
  v125 = v131;
  v131 = 0;
  v130 = 0;
  if ( v21 )
  {
    sub_1814C0(v21);
    if ( v131 )
      sub_1814C0(v131);
  }
  v128 = (Layer *)(&stru_7C8 + 10);
  std::__shared_ptr<ZoomLayer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<ZoomLayer>,int,std::shared_ptr<Layer> &>(
    (int *)&v130,
    0,
    (int)&v126,
    (int *)&v128,
    (int *)&v124);
  v22 = v125;
  v124 = v130;
  v125 = v131;
  v131 = 0;
  v130 = 0;
  if ( v22 )
  {
    v23 = v22 + 1;
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 - 1, v23) );
    __dmb(0xFu);
    if ( v24 == 1 )
    {
      v116 = v22;
      (*(void (__fastcall **)(unsigned int *))(*v22 + 8))(v22);
      v99 = v116;
      __dmb(0xFu);
      v100 = v99 + 2;
      do
        v101 = __ldrex(v100);
      while ( __strex(v101 - 1, v100) );
      __dmb(0xFu);
      if ( v101 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v116 + 12))(v116);
    }
    if ( v131 )
      sub_1814C0(v131);
  }
  v128 = (Layer *)(&stru_7C8 + 11);
  std::__shared_ptr<ZoomLayer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<ZoomLayer>,int,std::shared_ptr<Layer> &>(
    (int *)&v130,
    0,
    (int)&v126,
    (int *)&v128,
    (int *)&v124);
  v25 = v125;
  v124 = v130;
  v125 = v131;
  v131 = 0;
  v130 = 0;
  if ( v25 )
  {
    sub_1814C0(v25);
    v26 = v131;
    if ( v131 )
    {
      v27 = v131 + 1;
      __dmb(0xFu);
      do
        v28 = __ldrex(v27);
      while ( __strex(v28 - 1, v27) );
      __dmb(0xFu);
      if ( v28 == 1 )
      {
        v117 = v26;
        (*(void (__fastcall **)(unsigned int *))(*v26 + 8))(v26);
        v102 = v117;
        __dmb(0xFu);
        v103 = v102 + 2;
        do
          v104 = __ldrex(v103);
        while ( __strex(v104 - 1, v103) );
        __dmb(0xFu);
        if ( v104 == 1 )
          (*(void (__fastcall **)(unsigned int *))(*v117 + 12))(v117);
      }
    }
  }
  v128 = (Layer *)byte_4;
  std::__shared_ptr<AddIslandLayer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<AddIslandLayer>,int,std::shared_ptr<Layer> &>(
    (int *)&v130,
    0,
    (int)&v126,
    (int *)&v128,
    (int)&v124);
  v29 = v125;
  v124 = v130;
  v125 = v131;
  v131 = 0;
  v130 = 0;
  if ( v29 )
  {
    sub_1814C0(v29);
    if ( v131 )
      sub_1814C0(v131);
  }
  v128 = (Layer *)&byte_5;
  std::__shared_ptr<AddMushroomIslandLayer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<AddMushroomIslandLayer>,int,std::shared_ptr<Layer> &>(
    (int *)&v130,
    0,
    (int)&v126,
    (int *)&v128,
    (int)&v124);
  v30 = v125;
  v124 = v130;
  v125 = v131;
  v131 = 0;
  v130 = 0;
  if ( v30 )
  {
    sub_1814C0(v30);
    v31 = v131;
    if ( v131 )
    {
      v32 = v131 + 1;
      __dmb(0xFu);
      do
        v33 = __ldrex(v32);
      while ( __strex(v33 - 1, v32) );
      __dmb(0xFu);
      if ( v33 == 1 )
      {
        v118 = v31;
        (*(void (__fastcall **)(unsigned int *))(*v31 + 8))(v31);
        v105 = v118;
        __dmb(0xFu);
        v106 = v105 + 2;
        do
          v107 = __ldrex(v106);
        while ( __strex(v107 - 1, v106) );
        __dmb(0xFu);
        if ( v107 == 1 )
          (*(void (__fastcall **)(unsigned int *))(*v118 + 12))(v118);
      }
    }
  }
  v128 = (Layer *)byte_4;
  std::__shared_ptr<AddDeepOceanLayer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<AddDeepOceanLayer>,int,std::shared_ptr<Layer> &>(
    (int *)&v130,
    0,
    (int)&v126,
    (int *)&v128,
    (int)&v124);
  v34 = v125;
  v124 = v130;
  v125 = v131;
  v131 = 0;
  v130 = 0;
  if ( v34 )
  {
    sub_1814C0(v34);
    if ( v131 )
      sub_1814C0(v131);
  }
  ZoomLayer::zoom(&v130, 1000, &v124, 0);
  v35 = v125;
  v124 = v130;
  v125 = v131;
  v131 = 0;
  v130 = 0;
  if ( v35 )
  {
    sub_1814C0(v35);
    if ( v131 )
      sub_1814C0(v131);
  }
  v126 = v124;
  v127 = v125;
  if ( a5 )
    v36 = 4;
  else
    v36 = 2;
  if ( v125 )
  {
    v37 = v125 + 1;
    __dmb(0xFu);
    do
      v38 = __ldrex(v37);
    while ( __strex(v38 + 1, v37) );
    __dmb(0xFu);
  }
  ZoomLayer::zoom(&v130, 1000, &v126, 0);
  v39 = v127;
  v126 = v130;
  v127 = v131;
  v131 = 0;
  v130 = 0;
  if ( v39 )
  {
    sub_1814C0(v39);
    if ( v131 )
      sub_1814C0(v131);
  }
  v128 = (Layer *)&dword_64;
  std::__shared_ptr<RiverInitLayer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<RiverInitLayer>,int,std::shared_ptr<Layer> &>(
    &v130,
    0,
    (int)&v123,
    (unsigned int *)&v128,
    (int *)&v126);
  v40 = v127;
  v126 = v130;
  v127 = v131;
  v131 = 0;
  v130 = 0;
  if ( v40 )
  {
    sub_1814C0(v40);
    if ( v131 )
      sub_1814C0(v131);
  }
  v41 = v125;
  v42 = (unsigned int *)a3[1];
  v43 = v125 == v42;
  *a3 = (int)v124;
  if ( !v43 )
  {
    if ( v41 )
    {
      v44 = v41 + 1;
      __dmb(0xFu);
      do
        v45 = __ldrex(v44);
      while ( __strex(v45 + 1, v44) );
      __dmb(0xFu);
      v42 = (unsigned int *)a3[1];
    }
    if ( v42 )
      sub_1814C0(v42);
    a3[1] = (int)v41;
  }
  v128 = (Layer *)&dword_C8;
  std::__shared_ptr<BiomeInitLayer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<BiomeInitLayer>,int,std::shared_ptr<Layer> &,GeneratorType &>(
    (int *)&v130,
    0,
    (int)&v123,
    (int *)&v128,
    (int)a3,
    &a5);
  v46 = v131;
  v47 = (unsigned int *)a3[1];
  v131 = 0;
  *a3 = (int)v130;
  a3[1] = (int)v46;
  v130 = 0;
  if ( v47 )
  {
    sub_1814C0(v47);
    if ( v131 )
      sub_1814C0(v131);
  }
  ZoomLayer::zoom(&v130, 1000, a3, 2);
  v48 = v131;
  v49 = (unsigned int *)a3[1];
  v131 = 0;
  *a3 = (int)v130;
  a3[1] = (int)v48;
  v130 = 0;
  if ( v49 )
  {
    sub_1814C0(v49);
    if ( v131 )
      sub_1814C0(v131);
  }
  LOBYTE(v123) = a5 == 1;
  v128 = (Layer *)&stru_3E8;
  std::__shared_ptr<BiomeEdgeLayer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<BiomeEdgeLayer>,int,std::shared_ptr<Layer> &,bool>(
    (int *)&v130,
    0,
    (int)v122,
    (int *)&v128,
    (int)a3,
    (unsigned __int8 *)&v123);
  v50 = v131;
  v51 = (unsigned int *)a3[1];
  v131 = 0;
  *a3 = (int)v130;
  a3[1] = (int)v50;
  v130 = 0;
  if ( v51 )
  {
    sub_1814C0(v51);
    if ( v131 )
      sub_1814C0(v131);
  }
  v128 = v126;
  v129 = v127;
  if ( v127 )
  {
    v52 = v127 + 1;
    __dmb(0xFu);
    do
      v53 = __ldrex(v52);
    while ( __strex(v53 + 1, v52) );
    __dmb(0xFu);
  }
  ZoomLayer::zoom(&v130, 1000, &v128, 2);
  v54 = v129;
  v128 = v130;
  v129 = v131;
  v131 = 0;
  v130 = 0;
  if ( v54 )
  {
    sub_1814C0(v54);
    if ( v131 )
      sub_1814C0(v131);
  }
  v123 = 1000;
  std::__shared_ptr<RegionHillsLayer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<RegionHillsLayer>,int,std::shared_ptr<Layer> &,std::shared_ptr<Layer> &>(
    (int *)&v130,
    0,
    (int)v122,
    &v123,
    (int)a3,
    (int)&v128);
  v55 = v131;
  v56 = (unsigned int *)a3[1];
  v131 = 0;
  *a3 = (int)v130;
  a3[1] = (int)v55;
  v130 = 0;
  if ( v56 )
  {
    sub_1814C0(v56);
    if ( v131 )
      sub_1814C0(v131);
  }
  ZoomLayer::zoom(&v130, 1000, &v126, 2);
  v57 = v127;
  v126 = v130;
  v127 = v131;
  v131 = 0;
  v130 = 0;
  if ( v57 )
  {
    sub_1814C0(v57);
    if ( v131 )
      sub_1814C0(v131);
  }
  ZoomLayer::zoom(&v130, 1000, &v126, v36);
  v58 = v127;
  v126 = v130;
  v127 = v131;
  v131 = 0;
  v130 = 0;
  if ( v58 )
  {
    sub_1814C0(v58);
    if ( v131 )
      sub_1814C0(v131);
  }
  v123 = 1;
  std::__shared_ptr<RiverLayer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<RiverLayer>,int,std::shared_ptr<Layer> &>(
    (int *)&v130,
    0,
    (int)v122,
    &v123,
    (int)&v126);
  v59 = v127;
  v126 = v130;
  v127 = v131;
  v131 = 0;
  v130 = 0;
  if ( v59 )
  {
    sub_1814C0(v59);
    if ( v131 )
      sub_1814C0(v131);
  }
  v123 = 1000;
  std::__shared_ptr<SmoothLayer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<SmoothLayer>,int,std::shared_ptr<Layer> &>(
    &v130,
    0,
    (int)v122,
    (unsigned int *)&v123,
    (int *)&v126);
  v60 = v127;
  v126 = v130;
  v127 = v131;
  v131 = 0;
  v130 = 0;
  if ( v60 )
  {
    sub_1814C0(v60);
    if ( v131 )
      sub_1814C0(v131);
  }
  v123 = 1001;
  std::__shared_ptr<RareBiomeSpotLayer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<RareBiomeSpotLayer>,int,std::shared_ptr<Layer> &>(
    (int *)&v130,
    0,
    (int)v122,
    &v123,
    (int)a3);
  v61 = v131;
  v62 = (unsigned int *)a3[1];
  v131 = 0;
  *a3 = (int)v130;
  a3[1] = (int)v61;
  v130 = 0;
  if ( v62 )
  {
    sub_1814C0(v62);
    if ( v131 )
      sub_1814C0(v131);
  }
  v63 = a3;
  for ( i = 0; i != v36; ++i )
  {
    v123 = i + 1000;
    std::__shared_ptr<ZoomLayer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<ZoomLayer>,int,std::shared_ptr<Layer> &>(
      (int *)&v130,
      0,
      (int)v122,
      &v123,
      v63);
    v65 = v131;
    v66 = (unsigned int *)v63[1];
    *v63 = (int)v130;
    v130 = 0;
    v131 = 0;
    v63[1] = (int)v65;
    if ( v66 )
    {
      v67 = v66 + 1;
      __dmb(0xFu);
      do
        v68 = __ldrex(v67);
      while ( __strex(v68 - 1, v67) );
      __dmb(0xFu);
      if ( v68 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v66 + 8))(v66);
        v92 = v66 + 2;
        __dmb(0xFu);
        do
          v93 = __ldrex(v92);
        while ( __strex(v93 - 1, v92) );
        __dmb(0xFu);
        if ( v93 == 1 )
          (*(void (__fastcall **)(unsigned int *))(*v66 + 12))(v66);
      }
      v69 = v131;
      if ( v131 )
      {
        v70 = v131 + 1;
        __dmb(0xFu);
        do
          v71 = __ldrex(v70);
        while ( __strex(v71 - 1, v70) );
        __dmb(0xFu);
        if ( v71 == 1 )
        {
          (*(void (__fastcall **)(unsigned int *))(*v69 + 8))(v69);
          v90 = v69 + 2;
          __dmb(0xFu);
          do
            v91 = __ldrex(v90);
          while ( __strex(v91 - 1, v90) );
          __dmb(0xFu);
          if ( v91 == 1 )
            (*(void (__fastcall **)(unsigned int *))(*v69 + 12))(v69);
        }
      }
    }
    if ( i )
    {
      if ( i != 1 )
        continue;
      v123 = 1000;
      std::__shared_ptr<ShoreLayer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<ShoreLayer>,int,std::shared_ptr<Layer> &>(
        (int *)&v130,
        0,
        (int)v122,
        &v123,
        (int)v63);
      v114 = v131;
      v113 = (unsigned int *)v63[1];
      *v63 = (int)v130;
      v130 = 0;
      v131 = 0;
      v63[1] = (int)v114;
      if ( !v113 )
        continue;
    }
    else
    {
      v123 = 3;
      std::__shared_ptr<AddIslandLayer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<AddIslandLayer>,int,std::shared_ptr<Layer> &>(
        (int *)&v130,
        0,
        (int)v122,
        &v123,
        (int)v63);
      v112 = v131;
      v113 = (unsigned int *)v63[1];
      *v63 = (int)v130;
      v130 = 0;
      v131 = 0;
      v63[1] = (int)v112;
      if ( !v113 )
        continue;
    }
    sub_1814C0(v113);
    if ( v131 )
      sub_1814C0(v131);
  }
  v72 = v63;
  v123 = 1000;
  std::__shared_ptr<SmoothLayer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<SmoothLayer>,int,std::shared_ptr<Layer> &>(
    &v130,
    0,
    (int)v122,
    (unsigned int *)&v123,
    v63);
  v73 = v131;
  v74 = (unsigned int *)v63[1];
  v131 = 0;
  *v63 = (int)v130;
  v63[1] = (int)v73;
  v130 = 0;
  if ( v74 )
  {
    v75 = v74 + 1;
    __dmb(0xFu);
    do
      v76 = __ldrex(v75);
    while ( __strex(v76 - 1, v75) );
    __dmb(0xFu);
    if ( v76 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v74 + 8))(v74);
      v110 = v74 + 2;
      __dmb(0xFu);
      do
        v111 = __ldrex(v110);
      while ( __strex(v111 - 1, v110) );
      __dmb(0xFu);
      if ( v111 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v74 + 12))(v74);
    }
    if ( v131 )
      sub_1814C0(v131);
  }
  v123 = 100;
  std::__shared_ptr<RiverMixerLayer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<RiverMixerLayer>,int,std::shared_ptr<Layer> &,std::shared_ptr<Layer> &>(
    (int *)&v130,
    0,
    (int)v122,
    &v123,
    (int)v63,
    (int)&v126);
  v77 = v131;
  v78 = (unsigned int *)v63[1];
  v131 = 0;
  *v63 = (int)v130;
  v63[1] = (int)v77;
  v130 = 0;
  if ( v78 )
  {
    sub_1814C0(v78);
    if ( v131 )
      sub_1814C0(v131);
  }
  v79 = (unsigned int *)v63[1];
  if ( v79 )
  {
    v80 = v79 + 1;
    __dmb(0xFu);
    do
      v81 = __ldrex(v80);
    while ( __strex(v81 + 1, v80) );
    __dmb(0xFu);
  }
  v123 = 10;
  std::__shared_ptr<VoronoiZoom,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<VoronoiZoom>,int,std::shared_ptr<Layer> &>(
    (int *)&v130,
    0,
    (int)v122,
    &v123,
    (int)v63);
  v82 = v131;
  v83 = (unsigned int *)a4[1];
  v131 = 0;
  *a4 = v130;
  a4[1] = v82;
  v130 = 0;
  if ( v83 )
  {
    v84 = v83 + 1;
    __dmb(0xFu);
    do
      v85 = __ldrex(v84);
    while ( __strex(v85 - 1, v84) );
    __dmb(0xFu);
    if ( v85 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v83 + 8))(v83);
      v108 = v83 + 2;
      __dmb(0xFu);
      do
        v109 = __ldrex(v108);
      while ( __strex(v109 - 1, v108) );
      __dmb(0xFu);
      if ( v109 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v83 + 12))(v83);
    }
    if ( v131 )
      sub_1814C0(v131);
  }
  (*(void (__fastcall **)(int, _DWORD, int, int))(*(_DWORD *)*v72 + 8))(*v72, *(_DWORD *)(*(_DWORD *)*v72 + 8), a1, a2);
  (*(void (__fastcall **)(_DWORD, _DWORD, int, int))(*(_DWORD *)*a4 + 8))(*a4, *(_DWORD *)(*(_DWORD *)*a4 + 8), a1, a2);
  if ( v79 )
    sub_1814C0(v79);
  if ( v129 )
    sub_1814C0(v129);
  result = v127;
  if ( v127 )
    result = (unsigned int *)sub_1814C0(v127);
  v87 = v125;
  if ( v125 )
  {
    v88 = v125 + 1;
    __dmb(0xFu);
    do
    {
      v89 = __ldrex(v88);
      result = (unsigned int *)(v89 - 1);
    }
    while ( __strex(v89 - 1, v88) );
    __dmb(0xFu);
    if ( v89 == 1 )
    {
      result = (unsigned int *)(*(int (__fastcall **)(unsigned int *))(*v87 + 8))(v87);
      v94 = v87 + 2;
      __dmb(0xFu);
      do
        v95 = __ldrex(v94);
      while ( __strex(v95 - 1, v94) );
      __dmb(0xFu);
      if ( v95 == 1 )
        return (unsigned int *)(*(int (__fastcall **)(unsigned int *))(*v87 + 12))(v87);
    }
  }
  return result;
}


// ===== DATA _ZTV5Layer @ 0x428998 =====
// hex: 0000000000000000bd33160055341600b1ca15007c6a3600e5e5160000000000
// ===== DATA _ZTV5Layer_ptr @ 0x481748 =====
// hex: 98894200a8924200989b420058fbf900d09a4200a09942004caaf500c8fd4700
