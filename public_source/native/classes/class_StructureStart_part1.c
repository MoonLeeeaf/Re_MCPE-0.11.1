// ===== _ZN14StructureStart21addAdditionalSaveDataEP11CompoundTag @ 0x15ccac =====
void StructureStart::addAdditionalSaveData()
{
  ;
}


// ===== _ZN14StructureStart22readAdditionalSaveDataEP11CompoundTag @ 0x15ccb0 =====
void StructureStart::readAdditionalSaveData()
{
  ;
}


// ===== _ZN14StructureStartD2Ev @ 0x161394 =====
// Alternative name is '_ZN14StructureStartD1Ev'
void __fastcall StructureStart::~StructureStart(StructureStart *this)
{
  void *v2; // r0
  int *v3; // r4
  int *v4; // r5
  int v5; // r0
  int v6; // t1
  void *v7; // r0

  v2 = (void *)*((_DWORD *)this + 12);
  *(_DWORD *)this = &off_4291D0;
  if ( v2 )
    operator delete(v2);
  v3 = (int *)*((_DWORD *)this + 9);
  v4 = (int *)*((_DWORD *)this + 10);
  if ( v3 == v4 )
  {
    v7 = (void *)*((_DWORD *)this + 9);
  }
  else
  {
    do
    {
      v6 = *v3++;
      v5 = v6;
      if ( v6 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
      *(v3 - 1) = 0;
    }
    while ( v4 != v3 );
    v7 = (void *)*((_DWORD *)this + 9);
  }
  if ( v7 )
    operator delete(v7);
}


// ===== _ZN14StructureStartD0Ev @ 0x161434 =====
void __fastcall StructureStart::~StructureStart(StructureStart *this)
{
  void *v2; // r0
  int *v3; // r4
  int *v4; // r5
  int v5; // r0
  int v6; // t1
  void *v7; // r0

  v2 = (void *)*((_DWORD *)this + 12);
  *(_DWORD *)this = &off_4291D0;
  if ( v2 )
    operator delete(v2);
  v3 = (int *)*((_DWORD *)this + 9);
  v4 = (int *)*((_DWORD *)this + 10);
  if ( v3 == v4 )
  {
    v7 = (void *)*((_DWORD *)this + 9);
  }
  else
  {
    do
    {
      v6 = *v3++;
      v5 = v6;
      if ( v6 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
      *(v3 - 1) = 0;
    }
    while ( v4 != v3 );
    v7 = (void *)*((_DWORD *)this + 9);
  }
  if ( v7 )
    operator delete(v7);
  operator delete(this);
}


// ===== _ZN14StructureStart11postProcessEP10TileSourceR6RandomRK11BoundingBox @ 0x16f618 =====
_DWORD *__fastcall StructureStart::postProcess(_DWORD *result, int a2, int a3, _DWORD *a4)
{
  int v5; // r4
  _DWORD *v6; // r8
  int i; // r1
  int v10; // r3
  int v11; // r5
  int v12; // r11
  int v13; // r5
  int v14; // r0

  v5 = result[9];
  v6 = result;
  for ( i = result[10]; v5 != i; i = v6[10] )
  {
    while ( 1 )
    {
      result = *(_DWORD **)v5;
      if ( *(_DWORD *)(*(_DWORD *)v5 + 16) < *a4
        || result[1] > a4[3]
        || result[6] < a4[2]
        || result[3] > a4[5]
        || result[5] < a4[1]
        || result[2] > a4[4] )
      {
        goto LABEL_9;
      }
      result = (_DWORD *)(*(int (__fastcall **)(_DWORD *, int, int, _DWORD *))(*result + 12))(result, a2, a3, a4);
      if ( !result )
        break;
      i = v6[10];
LABEL_9:
      v5 += 4;
      if ( v5 == i )
        return result;
    }
    v10 = v6[10];
    v11 = v5 + 4;
    if ( v5 + 4 != v10 )
    {
      v12 = (v10 - v11) >> 2;
      if ( v12 <= 0 )
      {
        v11 = v6[10];
      }
      else
      {
        v13 = v5 + 8;
        do
        {
          v14 = *(_DWORD *)(v13 - 8);
          *(_DWORD *)(v13 - 8) = *(_DWORD *)(v13 - 4);
          *(_DWORD *)(v13 - 4) = 0;
          if ( v14 )
            (*(void (__fastcall **)(int))(*(_DWORD *)v14 + 4))(v14);
          --v12;
          v13 += 4;
        }
        while ( v12 );
        v11 = v6[10];
      }
    }
    v6[10] = v11 - 4;
    result = *(_DWORD **)(v11 - 4);
    if ( result )
      result = (_DWORD *)(*(int (__fastcall **)(_DWORD *))(*result + 4))(result);
    *(_DWORD *)(v11 - 4) = 0;
  }
  return result;
}


// ===== _ZN14StructureStart17postProcessMobsAtEP10TileSourceR6RandomRK11BoundingBox @ 0x16f6dc =====
_DWORD *__fastcall StructureStart::postProcessMobsAt(_DWORD *result, int a2, int a3, _DWORD *a4)
{
  _DWORD *v5; // r4
  _DWORD *v6; // r8
  _DWORD *v9; // r3
  _DWORD *v10; // t1

  v5 = (_DWORD *)result[9];
  v6 = result;
  if ( v5 != (_DWORD *)result[10] )
  {
    v9 = (_DWORD *)result[10];
    do
    {
      while ( 1 )
      {
        v10 = (_DWORD *)*v5++;
        result = v10;
        if ( v10[4] >= *a4
          && result[1] <= a4[3]
          && result[6] >= a4[2]
          && result[3] <= a4[5]
          && result[5] >= a4[1]
          && result[2] <= a4[4] )
        {
          break;
        }
        if ( v9 == v5 )
          return result;
      }
      result = (_DWORD *)(*(int (__fastcall **)(_DWORD *, int, int, _DWORD *))(*result + 16))(result, a2, a3, a4);
      v9 = (_DWORD *)v6[10];
    }
    while ( v9 != v5 );
  }
  return result;
}


// ===== _ZN14StructureStart9createTagEii @ 0x16f748 =====
StructureStart *__fastcall StructureStart::createTag(StructureStart *this, _DWORD *a2, int a3, int a4)
{
  CompoundTag *v8; // r4
  void *v9; // r0
  int v10; // r4
  void *v11; // r0
  int v12; // r4
  void *v13; // r0
  ListTag *v14; // r8
  int v15; // r3
  unsigned int v16; // r4
  int v17; // r1
  int v18; // r3
  int v19; // r4
  void *v20; // r0
  unsigned int *v22; // r2
  int v23; // r3
  unsigned int *v24; // r3
  int v25; // r2
  unsigned int *v26; // r3
  int v27; // r2
  unsigned int *v28; // r3
  int v29; // r2
  _BYTE v30[4]; // [sp+8h] [bp-14h] BYREF
  int v31; // [sp+Ch] [bp-10h] BYREF
  int v32; // [sp+10h] [bp-Ch] BYREF
  _DWORD v33[2]; // [sp+14h] [bp-8h] BYREF

  v8 = (CompoundTag *)operator new(0x20u);
  CompoundTag::CompoundTag(v8);
  *(_DWORD *)this = v8;
  sub_3AC20C(v33, "ChunkX", &v31);
  CompoundTag::putInt(v8, v33, a3);
  v9 = (void *)(v33[0] - 12);
  if ( (int *)(v33[0] - 12) != &dword_FAFC38 )
  {
    v22 = (unsigned int *)(v33[0] - 4);
    __dmb(0xFu);
    do
      v23 = __ldrex(v22);
    while ( __strex(v23 - 1, v22) );
    __dmb(0xFu);
    if ( v23 <= 0 )
      operator delete(v9);
  }
  v10 = *(_DWORD *)this;
  sub_3AC20C(v33, "ChunkZ", &v31);
  CompoundTag::putInt(v10, v33, a4);
  v11 = (void *)(v33[0] - 12);
  if ( (int *)(v33[0] - 12) != &dword_FAFC38 )
  {
    v28 = (unsigned int *)(v33[0] - 4);
    __dmb(0xFu);
    do
      v29 = __ldrex(v28);
    while ( __strex(v29 - 1, v28) );
    __dmb(0xFu);
    if ( v29 <= 0 )
      operator delete(v11);
  }
  v12 = *(_DWORD *)this;
  sub_3AC20C(&v32, "BB", v30);
  BoundingBox::createTag((BoundingBox *)&v31);
  v33[0] = v31;
  v31 = 0;
  CompoundTag::put(v12, &v32, v33);
  if ( v33[0] )
    (*(void (__fastcall **)(_DWORD))(*(_DWORD *)v33[0] + 4))(v33[0]);
  if ( v31 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v31 + 4))(v31);
  v13 = (void *)(v32 - 12);
  if ( (int *)(v32 - 12) != &dword_FAFC38 )
  {
    v26 = (unsigned int *)(v32 - 4);
    __dmb(0xFu);
    do
      v27 = __ldrex(v26);
    while ( __strex(v27 - 1, v26) );
    __dmb(0xFu);
    if ( v27 <= 0 )
      operator delete(v13);
  }
  v14 = (ListTag *)operator new(0x14u);
  ListTag::ListTag(v14);
  v15 = a2[9];
  if ( (unsigned int)(a2[10] - v15) >> 2 )
  {
    v16 = 0;
    do
    {
      v17 = *(_DWORD *)(v15 + 4 * v16++);
      (*(void (__fastcall **)(int *))(*(_DWORD *)v17 + 20))(&v32);
      v18 = v32;
      v32 = 0;
      v33[0] = v18;
      ListTag::add(v14, v33);
      if ( v33[0] )
        (*(void (__fastcall **)(_DWORD))(*(_DWORD *)v33[0] + 4))(v33[0]);
      if ( v32 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v32 + 4))(v32);
      v15 = a2[9];
    }
    while ( v16 < (a2[10] - v15) >> 2 );
  }
  v19 = *(_DWORD *)this;
  sub_3AC20C(&v32, "Children", &v31);
  v33[0] = v14;
  CompoundTag::put(v19, &v32, v33);
  if ( v33[0] )
    (*(void (__fastcall **)(_DWORD))(*(_DWORD *)v33[0] + 4))(v33[0]);
  v20 = (void *)(v32 - 12);
  if ( (int *)(v32 - 12) != &dword_FAFC38 )
  {
    v24 = (unsigned int *)(v32 - 4);
    __dmb(0xFu);
    do
      v25 = __ldrex(v24);
    while ( __strex(v25 - 1, v24) );
    __dmb(0xFu);
    if ( v25 <= 0 )
      operator delete(v20);
  }
  (*(void (__fastcall **)(_DWORD *, _DWORD))(*a2 + 12))(a2, *(_DWORD *)this);
  return this;
}


// ===== _ZN14StructureStart4loadEP5LevelP11CompoundTag @ 0x16f960 =====
int __fastcall StructureStart::load(StructureStart *this, Level *a2, CompoundTag *a3)
{
  int Int; // r0
  int v6; // r1
  int *v7; // r2
  int v8; // r0
  int v9; // r2
  void *v10; // r3
  bool v11; // zf
  int v12; // r9
  void *v13; // r0
  ListTag *List; // r5
  void *v15; // r0
  int v16; // r4
  _DWORD *v19; // r3
  _DWORD *v20; // r0
  int v21; // r9
  int v22; // r12
  int v23; // lr
  int v24; // r1
  int v25; // r2
  void *v26; // r0
  unsigned int *v27; // r3
  int v28; // r2
  unsigned int *v29; // r3
  int v30; // r2
  unsigned int *v31; // r2
  int v32; // r1
  unsigned int *v33; // r2
  int v34; // r1
  unsigned int *v35; // r1
  int v36; // r3
  unsigned int *v37; // r3
  int v38; // r2
  _BYTE v39[4]; // [sp+4h] [bp-14h] BYREF
  _BYTE v40[4]; // [sp+8h] [bp-10h] BYREF
  int v41; // [sp+Ch] [bp-Ch] BYREF
  int v42; // [sp+10h] [bp-8h] BYREF
  _DWORD *v43; // [sp+14h] [bp-4h]

  sub_3AC20C(&v42, "ChunkX", v40);
  Int = CompoundTag::getInt(a3, &v42);
  v6 = v42;
  v7 = (int *)(v42 - 12);
  *((_DWORD *)this + 7) = Int;
  if ( v7 != &dword_FAFC38 )
  {
    v35 = (unsigned int *)(v6 - 4);
    __dmb(0xFu);
    do
      v36 = __ldrex(v35);
    while ( __strex(v36 - 1, v35) );
    __dmb(0xFu);
    if ( v36 <= 0 )
      operator delete(v7);
  }
  sub_3AC20C(&v42, "ChunkZ", v40);
  v8 = CompoundTag::getInt(a3, &v42);
  v9 = v42;
  v10 = (void *)(v42 - 12);
  v11 = v42 - 12 == (_DWORD)&dword_FAFC38;
  *((_DWORD *)this + 8) = v8;
  if ( !v11 )
  {
    v33 = (unsigned int *)(v9 - 4);
    __dmb(0xFu);
    do
      v34 = __ldrex(v33);
    while ( __strex(v34 - 1, v33) );
    __dmb(0xFu);
    if ( v34 <= 0 )
      operator delete(v10);
  }
  sub_3AC20C(&v42, "BB", v40);
  v12 = CompoundTag::contains(a3, &v42);
  v13 = (void *)(v42 - 12);
  if ( (int *)(v42 - 12) != &dword_FAFC38 )
  {
    v31 = (unsigned int *)(v42 - 4);
    __dmb(0xFu);
    do
      v32 = __ldrex(v31);
    while ( __strex(v32 - 1, v31) );
    __dmb(0xFu);
    if ( v32 <= 0 )
      operator delete(v13);
  }
  if ( v12 )
  {
    sub_3AC20C(&v41, "BB", v39);
    CompoundTag::getIntArray(&v42, a3, &v41);
    v19 = v43;
    v20 = v43 - 3;
    v11 = v43 - 3 == &dword_FAFC38;
    v21 = v43[2];
    v22 = v43[3];
    v23 = v43[4];
    v24 = v43[5];
    v25 = *v43;
    *((_DWORD *)this + 2) = v43[1];
    *((_DWORD *)this + 3) = v21;
    *((_DWORD *)this + 1) = v25;
    *((_DWORD *)this + 4) = v22;
    *((_DWORD *)this + 5) = v23;
    *((_DWORD *)this + 6) = v24;
    if ( !v11 )
    {
      v29 = v19 - 1;
      __dmb(0xFu);
      do
        v30 = __ldrex(v29);
      while ( __strex(v30 - 1, v29) );
      __dmb(0xFu);
      if ( v30 <= 0 )
        operator delete(v20);
    }
    v26 = (void *)(v41 - 12);
    if ( (int *)(v41 - 12) != &dword_FAFC38 )
    {
      v27 = (unsigned int *)(v41 - 4);
      __dmb(0xFu);
      do
        v28 = __ldrex(v27);
      while ( __strex(v28 - 1, v27) );
      __dmb(0xFu);
      if ( v28 <= 0 )
        operator delete(v26);
    }
  }
  sub_3AC20C(&v42, "Children", v40);
  List = (ListTag *)CompoundTag::getList(a3, &v42);
  v15 = (void *)(v42 - 12);
  if ( (int *)(v42 - 12) != &dword_FAFC38 )
  {
    v37 = (unsigned int *)(v42 - 4);
    __dmb(0xFu);
    do
      v38 = __ldrex(v37);
    while ( __strex(v38 - 1, v37) );
    __dmb(0xFu);
    if ( v38 <= 0 )
      operator delete(v15);
  }
  v16 = 0;
  while ( v16++ < ListTag::size(List) )
    ;
  return (*(int (__fastcall **)(StructureStart *, CompoundTag *))(*(_DWORD *)this + 16))(this, a3);
}


// ===== _ZN14StructureStart20calculateBoundingBoxEv @ 0x16fb84 =====
_DWORD *__fastcall StructureStart::calculateBoundingBox(_DWORD *this)
{
  _DWORD *v1; // r1
  int v2; // r2
  _DWORD *v3; // r10
  int v4; // r12
  int v5; // r5
  int v6; // r4
  int v7; // r9
  int v8; // r8
  _DWORD *v9; // r3
  _DWORD *v10; // t1
  int v11; // r6
  int v12; // r7
  int v13; // r11
  int v14; // r3

  v1 = (_DWORD *)*(this + 9);
  v2 = -2147483647;
  v3 = (_DWORD *)*(this + 10);
  *(this + 1) = 0x7FFFFFFF;
  *(this + 4) = -2147483647;
  *(this + 5) = -2147483647;
  *(this + 6) = -2147483647;
  *(this + 2) = 0x7FFFFFFF;
  *(this + 3) = 0x7FFFFFFF;
  if ( v1 != v3 )
  {
    v4 = 0x7FFFFFFF;
    v5 = -2147483647;
    v6 = -2147483647;
    v7 = 0x7FFFFFFF;
    v8 = 0x7FFFFFFF;
    do
    {
      v10 = (_DWORD *)*v1++;
      v9 = v10;
      v11 = v10[2];
      v12 = v10[1];
      v13 = v10[3];
      if ( v7 < v11 )
        v11 = v7;
      if ( v8 < v12 )
        v12 = v8;
      *(this + 2) = v11;
      *(this + 1) = v12;
      if ( v4 >= v13 )
        v4 = v13;
      v7 = v11;
      *(this + 3) = v4;
      v8 = v12;
      if ( v6 < v9[4] )
        v6 = v9[4];
      *(this + 4) = v6;
      if ( v5 < v9[5] )
        v5 = v9[5];
      *(this + 5) = v5;
      v14 = v9[6];
      if ( v2 < v14 )
        v2 = v14;
      *(this + 6) = v2;
    }
    while ( v1 != v3 );
  }
  return this;
}


// ===== _ZN14StructureStart17moveBelowSeaLevelEP6Randomi @ 0x16fc04 =====
int __fastcall StructureStart::moveBelowSeaLevel(int this, Random *a2, int a3)
{
  int v3; // r2
  int v4; // r3
  _DWORD *v5; // r4
  int v6; // r6
  int v7; // r7
  unsigned int v8; // r5
  int v9; // r1
  int v10; // r1
  int v11; // r5
  int v12; // r6
  int v13; // r6
  int v14; // r6
  int v15; // r2
  int v16; // r3
  int v17; // r0
  unsigned int v18; // r0

  v3 = 63 - a3;
  v4 = *(_DWORD *)(this + 8);
  v5 = (_DWORD *)this;
  v6 = *(_DWORD *)(this + 20);
  v7 = v6 - v4 + 2;
  if ( v3 > v7 )
  {
    v8 = v3 - v7;
    if ( v3 == v7 )
    {
      v9 = v3 - v7;
    }
    else
    {
      v18 = Random::genrand_int32(a2);
      v9 = v18 % v8;
      this = v18 / v8;
      v6 = v5[5];
      v4 = v5[2];
    }
    v7 += v9;
  }
  v10 = v7 - v6;
  v11 = v5[9];
  v12 = v5[10];
  v5[5] = v7;
  v5[2] = v4 + v10;
  v13 = (v12 - v11) >> 2;
  if ( v13 )
  {
    v14 = 4 * v13;
    v15 = 0;
    do
    {
      v16 = *(_DWORD *)(v11 + v15);
      v15 += 4;
      v17 = *(_DWORD *)(v16 + 20);
      *(_DWORD *)(v16 + 8) += v10;
      this = v17 + v10;
      *(_DWORD *)(v16 + 20) = this;
    }
    while ( v15 != v14 );
  }
  return this;
}


// ===== _ZN14StructureStart17moveInsideHeightsEP6Randomii @ 0x16fc60 =====
int __fastcall StructureStart::moveInsideHeights(int this, Random *a2, int a3, int a4)
{
  int v4; // r3
  int v5; // r6
  int v6; // r4
  int v7; // r2
  _DWORD *v8; // r7
  int v9; // r5
  unsigned int v10; // r0
  int v11; // r1
  int v12; // r5
  int v13; // r4
  int v14; // r3
  int v15; // r6
  int v16; // r2
  int v17; // r3
  int v18; // r1

  v4 = a4 - a3;
  v5 = a3;
  v6 = *(_DWORD *)(this + 8);
  v7 = *(_DWORD *)(this + 20);
  v8 = (_DWORD *)this;
  v9 = v4 - (v7 - v6);
  if ( v9 > 1 )
  {
    v10 = Random::genrand_int32(a2);
    v11 = v10 % v9;
    this = v10 / v9;
    v6 = v8[2];
    v7 = v8[5];
    v5 += v11;
  }
  v12 = v8[9];
  v13 = v5 - v6;
  v14 = v8[10];
  v8[2] = v5;
  v8[5] = v7 + v13;
  if ( (v14 - v12) >> 2 )
  {
    v15 = 4 * ((v14 - v12) >> 2);
    v16 = 0;
    do
    {
      v17 = *(_DWORD *)(v12 + v16);
      v16 += 4;
      v18 = *(_DWORD *)(v17 + 20);
      this = *(_DWORD *)(v17 + 8) + v13;
      *(_DWORD *)(v17 + 8) = this;
      *(_DWORD *)(v17 + 20) = v18 + v13;
    }
    while ( v16 != v15 );
  }
  return this;
}


// ===== DATA _ZTV14StructureStart @ 0x4291c8 =====
// hex: 00000000000000009513160035141600a9cc1500adcc1500b1cc150000000000
// ===== DATA _ZTV14StructureStart_ptr @ 0x481704 =====
// hex: c8914200d09542000cf73e001caef50038fcfa008817430028874200f8954200
