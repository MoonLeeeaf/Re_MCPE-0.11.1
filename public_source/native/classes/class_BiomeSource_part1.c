// ===== _ZN11BiomeSourceC1Ej13GeneratorType @ 0x2f43ec =====
// Alternative name is '_ZN11BiomeSourceC2Ej13GeneratorType'
int *__fastcall BiomeSource::BiomeSource(int *a1, int a2, int a3)
{
  int v5; // r6
  int v6; // r1
  int v7; // r3
  int v8; // r4
  int v9; // r2
  int v10; // r5
  int v11; // r7
  int v12; // r6

  a1[11] = a2;
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  Layer::getDefaultLayers(a2, 0, a1, a1 + 2, a3);
  v5 = *(_DWORD *)(Biome::forestHills + 120);
  v6 = Biome::jungleHills;
  v7 = Biome::forest;
  v8 = *(_DWORD *)(Biome::plains + 120);
  v9 = *(_DWORD *)(Biome::taigaHills + 120);
  v10 = *(_DWORD *)(Biome::jungle + 120);
  a1[6] = *(_DWORD *)(Biome::taiga + 120);
  a1[8] = v5;
  v11 = *(_DWORD *)(v6 + 120);
  v12 = *(_DWORD *)(v7 + 120);
  a1[5] = v8;
  a1[7] = v9;
  a1[4] = v12;
  a1[9] = v10;
  a1[10] = v11;
  return a1;
}


// ===== _ZN11BiomeSource13fillBiomeDataEP10LevelChunkii @ 0x2f44ac =====
int __fastcall BiomeSource::fillBiomeData(BiomeSource *this, LevelChunk *a2, int a3, int a4)
{
  int *v4; // r0
  int v5; // r5
  int v7; // r11
  int v8; // r1
  int v9; // r4
  int v10; // r2
  int Biome; // r0
  int result; // r0
  unsigned __int8 v13[8]; // [sp+8h] [bp-1214h] BYREF
  _BYTE v14[2304]; // [sp+10h] [bp-120Ch] BYREF
  char v15; // [sp+910h] [bp-90Ch] BYREF
  _BYTE *v16; // [sp+1210h] [bp-Ch]
  char *v17; // [sp+1214h] [bp-8h]

  v4 = (int *)*((_DWORD *)this + 2);
  v5 = *v4;
  v7 = 0;
  v16 = v14;
  v17 = &v15;
  (*(void (__fastcall **)(int *, _BYTE *, int, int, int, int))(v5 + 12))(v4, v14, a3, a4, 16, 16);
  do
  {
    v9 = 0;
    do
    {
      v10 = v9 | (16 * v7);
      v13[0] = v9++;
      v13[1] = v7;
      v13[2] = 0;
      Biome = Biome::getBiome(*(Biome **)&v16[4 * v10], v8, (Biome *)v10);
      result = LevelChunk::setBiome((int)a2, Biome, v13);
    }
    while ( v9 != 16 );
    ++v7;
  }
  while ( v7 != 16 );
  return result;
}


// ===== _ZN11BiomeSource16fillRawBiomeDataEPP5Biomeii @ 0x2f4528 =====
Biome *__fastcall BiomeSource::fillRawBiomeData(int **this, Biome **a2, int a3, int a4)
{
  int *v4; // r0
  int v5; // r5
  int v7; // r4
  int v8; // r2
  Biome *result; // r0
  _BYTE v10[2304]; // [sp+8h] [bp-120Ch] BYREF
  char v11; // [sp+908h] [bp-90Ch] BYREF
  _BYTE *v12; // [sp+1208h] [bp-Ch]
  char *v13; // [sp+120Ch] [bp-8h]

  v4 = *this;
  v5 = *v4;
  v12 = v10;
  v13 = &v11;
  v7 = 0;
  (*(void (__fastcall **)(int *, _BYTE *, int, int, int, int))(v5 + 12))(v4, v10, a3, a4, 10, 10);
  v8 = -9320;
  do
  {
    result = (Biome *)Biome::getBiome(*(_DWORD *)&v12[v7 * 4], Biome::DEFAULT, (Biome *)v8);
    a2[v7++] = result;
  }
  while ( v7 != 100 );
  return result;
}


// ===== _ZN11BiomeSource12isValidSpawnEi @ 0x2f4580 =====
int __fastcall BiomeSource::isValidSpawn(BiomeSource *this, int a2)
{
  char *v2; // r2
  char *v3; // r0
  bool v4; // zf
  _DWORD *v5; // r3

  v2 = (char *)this + 44;
  if ( a2 == *((_DWORD *)this + 4) )
    return 1;
  v3 = (char *)this + 20;
  while ( 1 )
  {
    v4 = v2 == v3;
    v5 = v3;
    v3 += 4;
    if ( v4 )
      break;
    if ( a2 == *v5 )
      return 1;
  }
  return 0;
}


// ===== _ZN11BiomeSource22findValidSpawnPositionER9LayerDataiiR7TilePos @ 0x2f45a8 =====
int __fastcall BiomeSource::findValidSpawnPosition(BiomeSource *a1, int a2, int a3, int a4, _DWORD *a5)
{
  int v6; // r9
  int v7; // r8
  _DWORD *v8; // r5
  int v9; // r11
  int v10; // r10
  int v11; // r6
  int result; // r0

  v6 = 0;
  v7 = 0;
  v8 = (_DWORD *)(a2 + 4608);
  (*(void (__fastcall **)(_DWORD, int))(**(_DWORD **)a1 + 12))(*(_DWORD *)a1, a2);
  while ( 1 )
  {
    v9 = 4 * v6;
    v6 += 10;
    v10 = 1;
    do
    {
      v11 = v10++ - 1;
      if ( BiomeSource::isValidSpawn(a1, *(_DWORD *)(*v8 + v9)) )
      {
        if ( BiomeSource::isValidSpawn(a1, *(_DWORD *)(*v8 + v9 - 4)) )
        {
          if ( BiomeSource::isValidSpawn(a1, *(_DWORD *)(*v8 + v9 + 4)) )
          {
            if ( BiomeSource::isValidSpawn(a1, *(_DWORD *)(*v8 - 40 + v9)) )
            {
              result = BiomeSource::isValidSpawn(a1, *(_DWORD *)(*v8 + 40 + v9));
              if ( result )
              {
                *a5 = a3 + 4 * v11;
                a5[2] = a4 + 4 * v7;
                a5[1] = 128;
                return result;
              }
            }
          }
        }
      }
      v9 += 4;
    }
    while ( v10 != 11 );
    if ( v7 == 9 )
      break;
    ++v7;
  }
  return 0;
}


// ===== _ZN11BiomeSource16getSpawnPositionEv @ 0x2f468c =====
BiomeSource *__fastcall BiomeSource::getSpawnPosition(BiomeSource *this, BiomeSource *a2)
{
  int v3; // r4
  int v5; // r2
  _BYTE v7[2304]; // [sp+8h] [bp-120Ch] BYREF
  char v8; // [sp+908h] [bp-90Ch] BYREF
  _BYTE *v9; // [sp+1208h] [bp-Ch]
  char *v10; // [sp+120Ch] [bp-8h]

  v3 = 0;
  *(_DWORD *)this = 0;
  v9 = v7;
  v10 = &v8;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  do
  {
    v5 = v3;
    v3 += 40;
  }
  while ( !BiomeSource::findValidSpawnPosition(a2, (int)v7, v5, 0, this) );
  return this;
}


// ===== _ZN11BiomeSource16debugVisulizeMapEiiiiSt8weak_ptrISt6vectorIiSaIiEEES0_I11ThreadLocalIS_EE @ 0x2f46d0 =====
Semaphore *__fastcall BiomeSource::debugVisulizeMap(Semaphore *result, int a2, int a3, int a4, int *a5, int *a6)
{
  int v6; // r5
  int v7; // r0
  unsigned int *v8; // r4
  int v9; // r7
  int v10; // r10
  unsigned int *v11; // r1
  unsigned int v12; // r0
  int v13; // r9
  unsigned int *v14; // r11
  unsigned int *v15; // r0
  unsigned int v16; // r3
  int *v17; // r0
  unsigned int *v18; // r3
  unsigned int v19; // r7
  unsigned int *v20; // r3
  unsigned int v21; // r1
  unsigned int *v22; // r3
  unsigned int v23; // r2
  unsigned int *v24; // r3
  unsigned int v25; // r2
  int v26; // [sp+8h] [bp-4Ch]
  char *v29; // [sp+18h] [bp-3Ch]
  int v30; // [sp+1Ch] [bp-38h]
  unsigned int v31; // [sp+20h] [bp-34h]
  unsigned int v32; // [sp+30h] [bp-24h]
  int *v33[2]; // [sp+3Ch] [bp-18h] BYREF
  int (__fastcall *v34)(int **, int **, int); // [sp+44h] [bp-10h]
  int (*v35)(); // [sp+48h] [bp-Ch]

  v30 = a2 - a4 / 2;
  v29 = (char *)result - a3 / 2;
  if ( a4 > 0 )
  {
    v26 = 0;
    v32 = ((a4 - 1) & 0xFFFFFFF0) + 16;
    v31 = ((a3 - 1) & 0xFFFFFFF0) + 16;
    do
    {
      if ( a3 > 0 )
      {
        v6 = 0;
        do
        {
          v7 = BackgroundQueuePool::getFor(0, a2);
          v8 = (unsigned int *)a5[1];
          v9 = *a5;
          v10 = v7;
          if ( v8 )
          {
            v11 = v8 + 2;
            __dmb(0xFu);
            do
              v12 = __ldrex(v11);
            while ( __strex(v12 + 1, v11) );
            __dmb(0xFu);
          }
          v13 = *a6;
          v14 = (unsigned int *)a6[1];
          if ( v14 )
          {
            v15 = v14 + 2;
            __dmb(0xFu);
            do
              v16 = __ldrex(v15);
            while ( __strex(v16 + 1, v15) );
            __dmb(0xFu);
          }
          v34 = 0;
          v17 = (int *)operator new(0x28u);
          *v17 = (int)v29;
          v17[2] = a3;
          v17[3] = a4;
          v17[1] = v30;
          v17[4] = v26;
          v17[5] = v6;
          v17[6] = v9;
          v17[7] = (int)v8;
          if ( v8 )
          {
            v18 = v8 + 2;
            __dmb(0xFu);
            do
              v19 = __ldrex(v18);
            while ( __strex(v19 + 1, v18) );
            __dmb(0xFu);
          }
          v17[8] = v13;
          v17[9] = (int)v14;
          if ( v14 )
          {
            v20 = v14 + 2;
            __dmb(0xFu);
            do
              v21 = __ldrex(v20);
            while ( __strex(v21 + 1, v20) );
            __dmb(0xFu);
          }
          v35 = sub_318BCC;
          v33[0] = v17;
          v34 = sub_2E05B4;
          result = BackgroundQueue::queue(v10, (int)v33, (int)&BackgroundQueue::NOP, 1);
          if ( v34 )
            result = (Semaphore *)v34(v33, v33, 3);
          if ( v14 )
          {
            v22 = v14 + 2;
            __dmb(0xFu);
            do
            {
              v23 = __ldrex(v22);
              result = (Semaphore *)(v23 - 1);
              a2 = __strex(v23 - 1, v22);
            }
            while ( a2 );
            __dmb(0xFu);
            if ( v23 == 1 )
              result = (Semaphore *)(*(int (__fastcall **)(unsigned int *))(*v14 + 12))(v14);
          }
          if ( v8 )
          {
            v24 = v8 + 2;
            __dmb(0xFu);
            do
            {
              v25 = __ldrex(v24);
              result = (Semaphore *)__strex(v25 - 1, v24);
            }
            while ( result );
            __dmb(0xFu);
            if ( v25 == 1 )
              result = (Semaphore *)(*(int (__fastcall **)(unsigned int *))(*v8 + 12))(v8);
          }
          v6 += 16;
        }
        while ( v6 != v31 );
      }
      v26 += 16;
    }
    while ( v26 != v32 );
  }
  return result;
}


// ===== _ZN11BiomeSource12containsOnlyEiiiRKSt6vectorIiSaIiEE @ 0x2f48d0 =====
int __fastcall BiomeSource::containsOnly(int **a1, int a2, int a3, int a4, _DWORD *a5)
{
  int *v5; // r0
  int v6; // r7
  int v7; // r8
  char *v8; // r5
  int v9; // r4
  int v10; // r6
  int v11; // r0
  int v12; // t1
  _DWORD *v13; // r2
  int v14; // r3
  int v15; // t1
  char v17; // [sp+8h] [bp-120Ch] BYREF
  char v18; // [sp+908h] [bp-90Ch] BYREF
  char *v19; // [sp+1208h] [bp-Ch]
  char *v20; // [sp+120Ch] [bp-8h]

  v5 = *a1;
  v6 = *v5;
  v7 = (((a3 + a4) >> 2) - ((a3 - a4) >> 2) + 1) * (((a2 + a4) >> 2) - ((a2 - a4) >> 2) + 1);
  v20 = &v18;
  v19 = &v17;
  (*(void (__fastcall **)(int *))(v6 + 12))(v5);
  if ( v7 <= 0 )
    return 1;
  v8 = v19 - 4;
  v9 = (a5[1] - *a5) >> 2;
  if ( v9 )
  {
    v10 = 0;
    while ( 1 )
    {
      v12 = *((_DWORD *)v8 + 1);
      v8 += 4;
      v11 = v12;
      if ( v12 != *(_DWORD *)*a5 )
        break;
LABEL_9:
      if ( ++v10 == v7 )
        return 1;
    }
    v13 = (_DWORD *)*a5;
    v14 = 0;
    while ( v9 != ++v14 )
    {
      v15 = v13[1];
      ++v13;
      if ( v15 == v11 )
        goto LABEL_9;
    }
  }
  return 0;
}


// ===== _ZN11BiomeSource8getBiomeEii @ 0x2f4978 =====
int __fastcall BiomeSource::getBiome(BiomeSource *this, int a2, int a3)
{
  int *v3; // r0
  int v4; // r6
  _BYTE v6[2304]; // [sp+8h] [bp-1208h] BYREF
  char v7; // [sp+908h] [bp-908h] BYREF
  Biome *v8; // [sp+1208h] [bp-8h]
  char *v9; // [sp+120Ch] [bp-4h]

  v3 = (int *)*((_DWORD *)this + 2);
  v4 = *v3;
  v8 = (Biome *)v6;
  v9 = &v7;
  (*(void (__fastcall **)(int *, _BYTE *, int, int, int, int))(v4 + 12))(v3, v6, a2, a3, 1, 1);
  return Biome::getBiome(*(_DWORD *)v8, Biome::DEFAULT, v8);
}


// ===== _ZN11BiomeSource8getBiomeERK7TilePos @ 0x2f49c4 =====
int __fastcall BiomeSource::getBiome(BiomeSource *this, const TilePos *a2)
{
  return BiomeSource::getBiome(this, *(_DWORD *)a2, *((_DWORD *)a2 + 2));
}


// ===== _ZN11BiomeSource14getZoomedLayerEv @ 0x2f49d0 =====
_DWORD *__fastcall BiomeSource::getZoomedLayer(_DWORD *this, int a2)
{
  int v2; // r3
  unsigned int *v3; // r3
  unsigned int v4; // r1

  v2 = *(_DWORD *)(a2 + 12);
  *this = *(_DWORD *)(a2 + 8);
  *(this + 1) = v2;
  if ( v2 )
  {
    v3 = (unsigned int *)(v2 + 4);
    __dmb(0xFu);
    do
      v4 = __ldrex(v3);
    while ( __strex(v4 + 1, v3) );
    __dmb(0xFu);
  }
  return this;
}


