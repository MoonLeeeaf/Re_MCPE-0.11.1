// ===== _ZN7VillageC2Ev @ 0x2f9e30 =====
// Alternative name is '_ZN7VillageC1Ev'
void __fastcall Village::Village(Village *this)
{
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
}


// ===== _ZN7VillageC2EP5Level @ 0x2f9e48 =====
// Alternative name is '_ZN7VillageC1EP5Level'
void __fastcall Village::Village(Village *this, Level *a2)
{
  *(_DWORD *)this = a2;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
}


// ===== _ZN7Village8setLevelEP5Level @ 0x2f9e60 =====
_DWORD *__fastcall Village::setLevel(_DWORD *this, Level *a2)
{
  *this = a2;
  return this;
}


// ===== _ZN7Village10canSpawnAtEiiiiii @ 0x2f9e64 =====
int __fastcall Village::canSpawnAt(Village *this, int a2, int a3, int a4, int a5, int a6, int a7)
{
  const TilePos *v7; // r5
  int v8; // r11
  int v11; // r7
  int v12; // r8
  int v13; // r4
  int v14; // r3
  int v15; // r4
  int v16; // r11
  int v17; // r2
  int v19; // [sp+0h] [bp-2Ch]
  int v20; // [sp+Ch] [bp-20h]
  int v21; // [sp+10h] [bp-1Ch]
  int v22; // [sp+18h] [bp-14h]
  int v23; // [sp+1Ch] [bp-10h]
  _BYTE v24[4]; // [sp+20h] [bp-Ch] BYREF
  _BYTE v25[8]; // [sp+24h] [bp-8h] BYREF

  v7 = *(const TilePos **)(*(_DWORD *)this + 2908);
  v8 = a3;
  TileSource::getTile((TileSource *)v24, v7, a2, a3 - 1, a4);
  v20 = Tile::solid[v24[0]];
  if ( !Tile::solid[v24[0]] )
    return 0;
  v11 = a2 - a5 / 2;
  v22 = a5 + v11;
  if ( v11 < a5 + v11 )
  {
    v12 = a4 - a7 / 2 + a7;
    v21 = a6 + v8;
    while ( v8 >= v21 )
    {
LABEL_15:
      if ( ++v11 == v22 )
        return v20;
    }
    v13 = v8;
    v23 = v8;
    while ( a4 - a7 / 2 >= v12 )
    {
LABEL_13:
      if ( ++v13 == v21 )
      {
        v8 = v23;
        goto LABEL_15;
      }
    }
    v14 = v13;
    v15 = a4 - a7 / 2;
    v16 = v14;
    while ( 1 )
    {
      v19 = v15++;
      TileSource::getTile((TileSource *)v25, v7, v11, v16, v19);
      v17 = Tile::solid[v25[0]];
      v24[0] = v25[0];
      if ( v17 )
        return 0;
      if ( v15 == v12 )
      {
        v13 = v16;
        goto LABEL_13;
      }
    }
  }
  return v20;
}


// ===== _ZN7Village18findRandomSpawnPosER4Vec3iiiiii @ 0x2f9f38 =====
int __fastcall Village::findRandomSpawnPos(int *a1, float *a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  int v9; // r8
  int v10; // s16
  unsigned int v11; // r0
  _DWORD *v12; // r1
  int v13; // r4
  int v14; // s12
  _DWORD *v15; // r3
  int v16; // r5
  unsigned int *v17; // r6
  int v18; // r0
  int v19; // r4
  char *v20; // r2
  unsigned int v21; // r7
  _DWORD *v22; // r0
  int v23; // r7
  _DWORD *v24; // r2
  unsigned int v25; // r5
  int v26; // r12
  int v27; // r4
  unsigned int v28; // r3
  int v29; // s15
  int v30; // s10
  unsigned int v31; // r3
  int v32; // r3
  float v33; // s17
  _DWORD *v35; // r5
  int v36; // r0
  _DWORD *v37; // r4
  unsigned int v38; // r5
  _DWORD *v39; // r2

  v9 = 10;
  while ( 1 )
  {
    v10 = a3 + (Random::genrand_int32((Random *)(*a1 + 96)) & 0xF) - 8;
    v11 = Random::genrand_int32((Random *)(*a1 + 96));
    v12 = (_DWORD *)*a1;
    v13 = *(_DWORD *)(*a1 + 2596);
    v14 = v11 % 6 + a4 - 3;
    if ( v13 < 624 )
    {
      v35 = &v12[v13];
      v27 = v13 + 1;
      v28 = v35[25];
    }
    else
    {
      v15 = v12 + 24;
      if ( v13 == 625 )
      {
        v36 = 1;
        v37 = v12 + 24;
        v38 = 5489;
        v12[25] = 5489;
        do
        {
          v39 = v37 + 24;
          ++v37;
          v38 = v36 + 1812433253 * (v38 ^ (v38 >> 30));
          ++v36;
          *(v39 - 22) = v38;
        }
        while ( v36 != 624 );
        v12[649] = 624;
      }
      v16 = 96;
      v17 = v12 + 24;
      v18 = v12[25];
      v19 = 227;
      do
      {
        v20 = (char *)v15 + v16;
        v21 = v18 & 0x80000000;
        ++v17;
        --v19;
        v16 = (char *)v17 - (char *)v12;
        v18 = *((_DWORD *)v20 - 22);
        *v17 = v17[397] ^ ((v18 & 0x7FFFFFFF | v21) >> 1) ^ Random::genrand_int32(void)::mag01[v18 & 1 | v21 & 1];
      }
      while ( v19 );
      v22 = v12 + 24;
      v23 = v12[252];
      do
      {
        v24 = v22 + 24;
        v25 = v23 & 0x80000000;
        v26 = *(_DWORD *)((char *)v15 + v19 + 4);
        v19 += 4;
        v23 = v22[229];
        ++v22;
        v24[204] = v26 ^ ((v23 & 0x7FFFFFFF | v25) >> 1) ^ Random::genrand_int32(void)::mag01[v23 & 1 | v25 & 1];
      }
      while ( v19 != 1584 );
      v27 = 1;
      v28 = v12[25];
      v12[648] = Random::genrand_int32(void)::mag01[v28 & 1]
               ^ v12[421]
               ^ ((v28 & 0x7FFFFFFF | v12[648] & 0x80000000) >> 1);
    }
    v29 = a1[7];
    v30 = a1[8];
    v12[649] = v27;
    v31 = v28 ^ (v28 >> 11) ^ ((v28 ^ (v28 >> 11)) << 7) & 0x9D2C5680;
    v32 = (((v31 << 15) & 0xEFC60000 ^ v31 ^ (((v31 << 15) & 0xEFC60000 ^ v31) >> 18)) & 0xF) + a5 - 8;
    v33 = (float)v32;
    if ( (float)((float)((float)((float)((float)((float)v29 + 0.5) - (float)v10)
                               * (float)((float)((float)v29 + 0.5) - (float)v10))
                       + (float)((float)((float)((float)v30 + 0.5) - (float)v14)
                               * (float)((float)((float)v30 + 0.5) - (float)v14)))
               + (float)((float)((float)((float)a1[9] + 0.5) - v33) * (float)((float)((float)a1[9] + 0.5) - v33))) < (float)(a1[10] * a1[10]) )
    {
      if ( Village::canSpawnAt((Village *)a1, v10, v14, v32, a6, a7, a8) )
        break;
    }
    if ( !--v9 )
      return 0;
  }
  *a2 = (float)v10;
  a2[1] = (float)v14;
  a2[2] = v33;
  return 1;
}


// ===== _ZN7Village10countGolemEv @ 0x2fa1a4 =====
int __fastcall Village::countGolem(int this)
{
  *(_DWORD *)(this + 60) = 0;
  return this;
}


// ===== _ZN7Village15countPopulationEv @ 0x2fa1ac =====
char *__fastcall Village::countPopulation(Village *this)
{
  TileSource *v2; // r6
  float v3; // s15
  char *result; // r0
  _BYTE v5[28]; // [sp+14h] [bp-1Ch] BYREF

  v2 = *(TileSource **)(*(_DWORD *)this + 2908);
  v3 = (float)*((int *)this + 10);
  AABB::AABB(
    (AABB *)v5,
    (float)*((int *)this + 7) - v3,
    (float)*((int *)this + 8) - 4.0,
    (float)*((int *)this + 9) - v3,
    v3 + (float)*((int *)this + 7),
    (float)*((int *)this + 8) + 4.0,
    (float)*((int *)this + 9) + v3);
  result = TileSource::getEntities(v2, 1807, (const AABB *)v5, 0);
  *((_DWORD *)this + 13) = (*((_DWORD *)result + 1) - *(_DWORD *)result) >> 2;
  return result;
}


// ===== _ZN7Village18getClosestDoorInfoEiii @ 0x2fa230 =====
int *__fastcall Village::getClosestDoorInfo(Village *this, int a2, int a3, int a4)
{
  int *v4; // r6
  int *v5; // r11
  int v6; // r12
  int *v7; // r8
  int v8; // r0
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int *v12; // r5
  int v13; // r1
  int v14; // r2
  int v15; // r3
  int v16; // r7
  int v21; // [sp+10h] [bp-20h] BYREF
  int v22; // [sp+14h] [bp-1Ch]
  int v23; // [sp+18h] [bp-18h]
  int v24; // [sp+1Ch] [bp-14h]
  int v25; // [sp+20h] [bp-10h]
  int v26; // [sp+24h] [bp-Ch]
  int v27; // [sp+28h] [bp-8h]
  int v28; // [sp+2Ch] [bp-4h]

  v4 = (int *)*((_DWORD *)this + 1);
  v5 = (int *)*((_DWORD *)this + 2);
  if ( v4 == v5 )
    return 0;
  v6 = 0xFFFF;
  v7 = 0;
  do
  {
    v8 = *v4;
    v9 = v4[1];
    v10 = v4[2];
    v11 = v4[3];
    v12 = v4 + 4;
    v4 += 8;
    v21 = v8;
    v22 = v9;
    v23 = v10;
    v24 = v11;
    v13 = v12[1];
    v14 = v12[2];
    v15 = v12[3];
    v25 = *v12;
    v26 = v13;
    v27 = v14;
    v28 = v15;
    v16 = (a3 - v23) * (a3 - v23) + (a2 - v22) * (a2 - v22) + (a4 - v24) * (a4 - v24);
    if ( v16 < v6 )
      v7 = &v21;
    if ( v6 >= v16 )
      v6 = (a3 - v23) * (a3 - v23) + (a2 - v22) * (a2 - v22) + (a4 - v24) * (a4 - v24);
  }
  while ( v5 != v4 );
  return v7;
}


// ===== _ZN7Village15getBestDoorInfoEiii @ 0x2fa2a4 =====
int *__fastcall Village::getBestDoorInfo(Village *this, int a2, int a3, int a4)
{
  int *v4; // r5
  int v5; // r6
  int *v6; // r12
  int v7; // r0
  int v8; // r1
  int v9; // r2
  int v10; // r3
  int *v11; // r11
  int v12; // r9
  int v13; // r0
  int v14; // r1
  int v15; // r2
  int v16; // r3
  int v17; // r11
  int v18; // r11
  int *v20; // [sp+0h] [bp-30h]
  int v24; // [sp+10h] [bp-20h] BYREF
  int v25; // [sp+14h] [bp-1Ch]
  int v26; // [sp+18h] [bp-18h]
  int v27; // [sp+1Ch] [bp-14h]
  int v28; // [sp+20h] [bp-10h]
  int v29; // [sp+24h] [bp-Ch]
  int v30; // [sp+28h] [bp-8h]
  int v31; // [sp+2Ch] [bp-4h]

  v4 = (int *)*((_DWORD *)this + 1);
  if ( v4 == *((int **)this + 2) )
    return 0;
  v5 = 0xFFFF;
  v6 = 0;
  v20 = (int *)*((_DWORD *)this + 2);
  do
  {
    v7 = *v4;
    v8 = v4[1];
    v9 = v4[2];
    v10 = v4[3];
    v11 = v4 + 4;
    v4 += 8;
    v24 = v7;
    v25 = v8;
    v26 = v9;
    v27 = v10;
    v12 = (a3 - v9) * (a3 - v9) + (a2 - v25) * (a2 - v25);
    v13 = *v11;
    v14 = v11[1];
    v15 = v11[2];
    v16 = v11[3];
    v17 = v12 + (a4 - v27) * (a4 - v27);
    v28 = v13;
    v29 = v14;
    v30 = v15;
    v31 = v16;
    if ( v17 <= 256 )
      v18 = v24;
    else
      v18 = 1000 * v17;
    if ( v18 < v5 )
      v6 = &v24;
    if ( v5 >= v18 )
      v5 = v18;
  }
  while ( v20 != v4 );
  return v6;
}


// ===== _ZN7Village11getDoorInfoEiii @ 0x2fa340 =====
_DWORD *__fastcall Village::getDoorInfo(Village *this, int a2, int a3, int a4)
{
  float v4; // s15
  float v5; // s13
  int v6; // r6
  _DWORD *result; // r0
  int v8; // r4
  int v9; // r5

  v4 = (float)((float)*((int *)this + 9) + 0.5) - (float)a4;
  v5 = (float)((float)*((int *)this + 8) + 0.5) - (float)a3;
  if ( (float)(*((_DWORD *)this + 10) * *((_DWORD *)this + 10)) < (float)((float)((float)(v4 * v4) + (float)(v5 * v5))
                                                                        + (float)((float)((float)((float)*((int *)this + 7)
                                                                                                + 0.5)
                                                                                        - (float)a2)
                                                                                * (float)((float)((float)*((int *)this + 7)
                                                                                                + 0.5)
                                                                                        - (float)a2))) )
    return 0;
  v6 = (*((_DWORD *)this + 2) - *((_DWORD *)this + 1)) >> 5;
  if ( !v6 )
    return 0;
  result = (_DWORD *)*((_DWORD *)this + 1);
  v8 = 0;
  while ( 1 )
  {
    ++v8;
    if ( result[1] == a2 && result[3] == a4 )
    {
      v9 = result[2] - a3;
      if ( v9 < 0 )
        v9 = a3 - result[2];
      if ( v9 <= 1 )
        break;
    }
    result += 8;
    if ( v8 == v6 )
      return 0;
  }
  return result;
}


// ===== _ZN7Village6isDoorEiii @ 0x2fa3f4 =====
bool __fastcall Village::isDoor(Village *this, int a2, int a3, int a4)
{
  _BYTE v5[4]; // [sp+Ch] [bp-4h] BYREF

  TileSource::getTile((TileSource *)v5, *(const TilePos **)(*(_DWORD *)this + 2908), a2, a3, a4);
  return v5[0] == *(unsigned __int8 *)(Tile::door_wood + 68);
}


// ===== _ZN7Village8calcInfoEv @ 0x2fa430 =====
int __fastcall Village::calcInfo(int this)
{
  _DWORD *v1; // r4
  int v2; // r5
  int v3; // r7
  int v4; // r6

  v1 = (_DWORD *)this;
  v2 = (*(_DWORD *)(this + 8) - *(_DWORD *)(this + 4)) >> 5;
  if ( v2 )
  {
    v3 = *(_DWORD *)(this + 20) / v2;
    v4 = *(_DWORD *)(this + 24) / v2;
    this = *(_DWORD *)(this + 16) / v2;
    v1[8] = v3;
    v1[9] = v4;
    v1[7] = this;
  }
  else
  {
    *(_DWORD *)(this + 28) = 0;
    *(_DWORD *)(this + 32) = 0;
    *(_DWORD *)(this + 36) = 0;
    *(_DWORD *)(this + 40) = 0;
  }
  return this;
}


// ===== _ZN7Village11updateDoorsEv @ 0x2fa46c =====
unsigned int __fastcall Village::updateDoors(Village *this)
{
  int v2; // r4
  unsigned int result; // r0
  int v4; // r6
  int v5; // r3
  unsigned int v6; // r7
  int v7; // r2
  int v8; // r3
  int v9; // r10
  int v10; // r4
  int v11; // r3
  int v12; // r2
  int v13; // r12
  int v14; // r1
  int v15; // r2
  int v16; // r0
  int v17; // r3
  int v18; // r5
  int v19; // r4
  int v20; // r11
  int v21; // r5
  int v22; // r4

  v2 = 0;
  result = Random::genrand_int32((Random *)(*(_DWORD *)this + 96));
  v4 = *((_DWORD *)this + 1);
  v5 = *((_DWORD *)this + 2);
  v6 = result % 0x32;
  while ( v4 != v5 )
  {
    while ( 1 )
    {
      if ( !v6 )
        *(_DWORD *)v4 = 0;
      result = Village::isDoor(this, *(_DWORD *)(v4 + 4), *(_DWORD *)(v4 + 8), *(_DWORD *)(v4 + 12));
      if ( !result )
        break;
      v7 = *((_DWORD *)this + 12);
      v8 = v7 - *(_DWORD *)(v4 + 24);
      if ( v8 < 0 )
        v8 = *(_DWORD *)(v4 + 24) - v7;
      if ( v8 > 1200 )
        break;
      v4 += 32;
      if ( v4 == *((_DWORD *)this + 2) )
        goto LABEL_10;
    }
    v9 = *((_DWORD *)this + 2);
    result = *((_DWORD *)this + 4) - *(_DWORD *)(v4 + 4);
    v10 = *(_DWORD *)(v4 + 12);
    v11 = *((_DWORD *)this + 6);
    v12 = *((_DWORD *)this + 5) - *(_DWORD *)(v4 + 8);
    *((_DWORD *)this + 4) = result;
    *((_DWORD *)this + 5) = v12;
    *((_DWORD *)this + 6) = v11 - v10;
    *(_BYTE *)(v4 + 28) = 1;
    if ( v4 + 32 != v9 )
    {
      v13 = (v9 - (v4 + 32)) >> 5;
      if ( v13 > 0 )
      {
        v14 = v4 + 64;
        do
        {
          v15 = v14 - 64;
          v17 = v14 - 32;
          v16 = *(_DWORD *)(v14 - 32);
          --v13;
          v14 += 32;
          v18 = *(_DWORD *)(v17 + 4);
          v19 = *(_DWORD *)(v17 + 8);
          v20 = *(_DWORD *)(v17 + 12);
          *(_DWORD *)(v14 - 96) = v16;
          *(_DWORD *)(v14 - 92) = v18;
          *(_DWORD *)(v15 + 8) = v19;
          *(_DWORD *)(v15 + 12) = v20;
          result = *(_DWORD *)(v17 + 16);
          v21 = *(_DWORD *)(v17 + 20);
          v22 = *(_DWORD *)(v17 + 24);
          *(_DWORD *)(v15 + 16) = result;
          *(_DWORD *)(v15 + 20) = v21;
          *(_DWORD *)(v15 + 24) = v22;
          *(_BYTE *)(v15 + 28) = *(_BYTE *)(v17 + 28);
        }
        while ( v13 );
      }
    }
    v5 = v9 - 32;
    v2 = 1;
    *((_DWORD *)this + 2) = v9 - 32;
  }
LABEL_10:
  if ( v2 )
    return Village::calcInfo((int)this);
  return result;
}


// ===== _ZN7Village4tickEi @ 0x2fa574 =====
char *__fastcall Village::tick(Village *this, int a2)
{
  int v4; // r7
  char *result; // r0
  _DWORD *v6; // r7
  int v7; // r3
  bool v8; // zf
  _DWORD *v9; // r3
  int v10; // r1
  int v11; // r9
  unsigned int *v12; // r4
  int v13; // r2
  char *v14; // r0
  int v15; // r0
  unsigned int v16; // r8
  int v17; // r0
  _DWORD *v18; // r1
  unsigned int v19; // r5
  _DWORD *v20; // r4
  char *v21; // r8
  int v22; // r4
  unsigned int v23; // r3
  unsigned int v24; // r2
  int v25; // r2
  int v26; // r3
  _DWORD *v27; // r0
  unsigned int v28; // r1
  int v29; // r2
  _DWORD *v30; // r4
  int v31; // [sp+0h] [bp-24h]
  float v32[4]; // [sp+14h] [bp-10h] BYREF

  *((_DWORD *)this + 12) = a2;
  v4 = a2 >> 31;
  Village::updateDoors(this);
  result = (char *)(1717986919 * a2);
  if ( a2 == 20 * (a2 / 20) )
    result = Village::countPopulation(this);
  if ( a2 == 30 * (((int)((unsigned __int64)(2290649225LL * a2) >> 32) >> 4) - v4) )
    result = (char *)Village::countGolem((int)this);
  if ( *((_DWORD *)this + 13) / 10 > *((_DWORD *)this + 15)
    && (unsigned int)(*((_DWORD *)this + 2) - *((_DWORD *)this + 1)) >= 0x2A0 )
  {
    v6 = *(_DWORD **)this;
    v7 = *(_DWORD *)(*(_DWORD *)this + 2596);
    if ( v7 < 624 )
    {
      v22 = v7 + 1;
      v23 = v6[v7 + 25];
    }
    else
    {
      v8 = v7 == 625;
      v9 = v6 + 24;
      if ( v8 )
      {
        v27 = v6 + 24;
        v28 = 5489;
        v29 = 1;
        v6[25] = 5489;
        do
        {
          v30 = v27 + 24;
          ++v27;
          v28 = v29 + 1812433253 * (v28 ^ (v28 >> 30));
          ++v29;
          *(v30 - 22) = v28;
        }
        while ( v29 != 624 );
        v6[649] = 624;
      }
      v10 = 96;
      v11 = v6[25];
      v12 = v6 + 24;
      v13 = 227;
      do
      {
        v14 = (char *)v9 + v10;
        v10 = (char *)++v12 - (char *)v6;
        v15 = *((_DWORD *)v14 - 22);
        --v13;
        v16 = v15 & 0x7FFFFFFF | v11 & 0x80000000;
        v11 = v15;
        *v12 = v12[397] ^ (v16 >> 1) ^ Random::genrand_int32(void)::mag01[v16 & 1];
      }
      while ( v13 );
      v17 = v6[252];
      v18 = v6 + 24;
      do
      {
        v19 = v17 & 0x80000000;
        v20 = v18 + 24;
        v21 = (char *)v9 + v13;
        v13 += 4;
        ++v18;
        v17 = v20[205];
        v20[204] = *((_DWORD *)v21 + 1)
                 ^ ((v17 & 0x7FFFFFFF | v19) >> 1)
                 ^ Random::genrand_int32(void)::mag01[v17 & 1 | v19 & 1];
      }
      while ( v13 != 1584 );
      v22 = 1;
      v23 = v6[25];
      v6[648] = v6[421] ^ ((v23 & 0x7FFFFFFF | v6[648] & 0x80000000) >> 1) ^ Random::genrand_int32(void)::mag01[v23 & 1];
    }
    v6[649] = v22;
    v24 = ((v23 ^ (v23 >> 11)) << 7) & 0x9D2C5680 ^ v23 ^ (v23 >> 11);
    result = (_BYTE *)&stru_1B58;
    if ( !(((v24 << 15) & 0xEFC60000 ^ v24 ^ (((v24 << 15) & 0xEFC60000 ^ v24) >> 18)) % 0x1B58) )
    {
      v25 = *((_DWORD *)this + 7);
      v26 = *((_DWORD *)this + 8);
      v31 = *((_DWORD *)this + 9);
      memset(v32, 0, 12);
      result = (char *)Village::findRandomSpawnPos((int *)this, v32, v25, v26, v31, 2, 4, 2);
      if ( result )
        ++*((_DWORD *)this + 15);
    }
  }
  return result;
}


// ===== _ZN7Village21addAdditionalSaveDataEP11CompoundTag @ 0x2fa798 =====
int __fastcall Village::addAdditionalSaveData(Village *this, CompoundTag *a2)
{
  _DWORD *v3; // r5
  int v4; // r11
  int v5; // r10
  int v6; // r7
  CompoundTag *v7; // r6
  char *v8; // r0
  char *v9; // r0
  char *v10; // r0
  char *v11; // r0
  char *v12; // r0
  char *v13; // r0
  unsigned int *v15; // r3
  int v16; // r2
  unsigned int *v17; // r3
  int v18; // r2
  unsigned int *v19; // r3
  int v20; // r2
  unsigned int *v21; // r3
  int v22; // r2
  unsigned int *v23; // r3
  int v24; // r2
  unsigned int *v25; // r3
  int v26; // r2
  int v27; // [sp+4h] [bp-48h]
  int v28; // [sp+8h] [bp-44h]
  int v29; // [sp+Ch] [bp-40h]
  _DWORD *i; // [sp+18h] [bp-34h]
  ListTag *v32; // [sp+1Ch] [bp-30h]
  _BYTE v33[4]; // [sp+3Ch] [bp-10h] BYREF
  char *v34; // [sp+40h] [bp-Ch] BYREF
  const void *v35[2]; // [sp+44h] [bp-8h] BYREF

  sub_3AC20C(v35, "PopSize", v33);
  CompoundTag::putInt((int)a2, v35, *((_DWORD *)this + 13));
  sub_3AA720((char *)v35[0] - 12, &v34);
  sub_3AC20C(v35, "Radius", v33);
  CompoundTag::putInt((int)a2, v35, *((_DWORD *)this + 10));
  sub_3AA720((char *)v35[0] - 12, &v34);
  sub_3AC20C(v35, "Golems", v33);
  CompoundTag::putInt((int)a2, v35, *((_DWORD *)this + 15));
  sub_3AA720((char *)v35[0] - 12, &v34);
  sub_3AC20C(v35, "Stable", v33);
  CompoundTag::putInt((int)a2, v35, *((_DWORD *)this + 11));
  sub_3AA720((char *)v35[0] - 12, &v34);
  sub_3AC20C(v35, "Tick", v33);
  CompoundTag::putInt((int)a2, v35, *((_DWORD *)this + 12));
  sub_3AA720((char *)v35[0] - 12, &v34);
  sub_3AC20C(v35, "MTick", v33);
  CompoundTag::putInt((int)a2, v35, *((_DWORD *)this + 14));
  sub_3AA720((char *)v35[0] - 12, &v34);
  sub_3AC20C(v35, "CX", v33);
  CompoundTag::putInt((int)a2, v35, *((_DWORD *)this + 7));
  sub_3AA720((char *)v35[0] - 12, &v34);
  sub_3AC20C(v35, "CY", v33);
  CompoundTag::putInt((int)a2, v35, *((_DWORD *)this + 8));
  sub_3AA720((char *)v35[0] - 12, &v34);
  sub_3AC20C(v35, "CZ", v33);
  CompoundTag::putInt((int)a2, v35, *((_DWORD *)this + 9));
  sub_3AA720((char *)v35[0] - 12, &v34);
  sub_3AC20C(v35, "ACX", v33);
  CompoundTag::putInt((int)a2, v35, *((_DWORD *)this + 4));
  sub_3AA720((char *)v35[0] - 12, &v34);
  sub_3AC20C(v35, "ACY", v33);
  CompoundTag::putInt((int)a2, v35, *((_DWORD *)this + 5));
  sub_3AA720((char *)v35[0] - 12, &v34);
  sub_3AC20C(v35, "ACZ", v33);
  CompoundTag::putInt((int)a2, v35, *((_DWORD *)this + 6));
  sub_3AA720((char *)v35[0] - 12, &v34);
  v32 = (ListTag *)operator new(0x14u);
  ListTag::ListTag(v32);
  v3 = (_DWORD *)*((_DWORD *)this + 1);
  for ( i = (_DWORD *)*((_DWORD *)this + 2); i != v3; v3 += 8 )
  {
    v4 = v3[2];
    v29 = v3[5];
    v28 = v3[6];
    v5 = v3[3];
    v6 = v3[4];
    v27 = v3[1];
    v7 = (CompoundTag *)operator new(0x20u);
    CompoundTag::CompoundTag(v7);
    sub_3AC20C(v35, "X", v33);
    CompoundTag::putInt((int)v7, v35, v27);
    v8 = (char *)v35[0] - 12;
    if ( (char *)v35[0] - 12 != (char *)&dword_FAFC38 )
    {
      v15 = (unsigned int *)((char *)v35[0] - 4);
      __dmb(0xFu);
      do
        v16 = __ldrex(v15);
      while ( __strex(v16 - 1, v15) );
      __dmb(0xFu);
      if ( v16 <= 0 )
        operator delete(v8);
    }
    sub_3AC20C(v35, "Y", v33);
    CompoundTag::putInt((int)v7, v35, v4);
    v9 = (char *)v35[0] - 12;
    if ( (char *)v35[0] - 12 != (char *)&dword_FAFC38 )
    {
      v25 = (unsigned int *)((char *)v35[0] - 4);
      __dmb(0xFu);
      do
        v26 = __ldrex(v25);
      while ( __strex(v26 - 1, v25) );
      __dmb(0xFu);
      if ( v26 <= 0 )
        operator delete(v9);
    }
    sub_3AC20C(v35, "Z", v33);
    CompoundTag::putInt((int)v7, v35, v5);
    v10 = (char *)v35[0] - 12;
    if ( (char *)v35[0] - 12 != (char *)&dword_FAFC38 )
    {
      v23 = (unsigned int *)((char *)v35[0] - 4);
      __dmb(0xFu);
      do
        v24 = __ldrex(v23);
      while ( __strex(v24 - 1, v23) );
      __dmb(0xFu);
      if ( v24 <= 0 )
        operator delete(v10);
    }
    sub_3AC20C(v35, "IDX", v33);
    CompoundTag::putInt((int)v7, v35, v6);
    v11 = (char *)v35[0] - 12;
    if ( (char *)v35[0] - 12 != (char *)&dword_FAFC38 )
    {
      v21 = (unsigned int *)((char *)v35[0] - 4);
      __dmb(0xFu);
      do
        v22 = __ldrex(v21);
      while ( __strex(v22 - 1, v21) );
      __dmb(0xFu);
      if ( v22 <= 0 )
        operator delete(v11);
    }
    sub_3AC20C(v35, "IDZ", v33);
    CompoundTag::putInt((int)v7, v35, v29);
    v12 = (char *)v35[0] - 12;
    if ( (char *)v35[0] - 12 != (char *)&dword_FAFC38 )
    {
      v19 = (unsigned int *)((char *)v35[0] - 4);
      __dmb(0xFu);
      do
        v20 = __ldrex(v19);
      while ( __strex(v20 - 1, v19) );
      __dmb(0xFu);
      if ( v20 <= 0 )
        operator delete(v12);
    }
    sub_3AC20C(v35, "TS", v33);
    CompoundTag::putInt((int)v7, v35, v28);
    v13 = (char *)v35[0] - 12;
    if ( (char *)v35[0] - 12 != (char *)&dword_FAFC38 )
    {
      v17 = (unsigned int *)((char *)v35[0] - 4);
      __dmb(0xFu);
      do
        v18 = __ldrex(v17);
      while ( __strex(v18 - 1, v17) );
      __dmb(0xFu);
      if ( v18 <= 0 )
        operator delete(v13);
    }
    v35[0] = v7;
    ListTag::add((int)v32, (int *)v35);
    if ( v35[0] )
      (*(void (__fastcall **)(const void *))(*(_DWORD *)v35[0] + 4))(v35[0]);
  }
  sub_3AC20C(&v34, "Doors", v33);
  v35[0] = v32;
  CompoundTag::put((int)a2, (const void **)&v34, v35);
  if ( v35[0] )
    (*(void (__fastcall **)(const void *))(*(_DWORD *)v35[0] + 4))(v35[0]);
  return sub_3AA720(v34 - 12, v35);
}


// ===== _ZN7Village17resetNoBreedTimerEv @ 0x2fabdc =====
int __fastcall Village::resetNoBreedTimer(int this)
{
  *(_DWORD *)(this + 56) = *(_DWORD *)(this + 48);
  return this;
}


// ===== _ZN7Village14isBreedTimerOkEv @ 0x2fabe4 =====
bool __fastcall Village::isBreedTimerOk(Village *this)
{
  int v1; // r3

  v1 = *((_DWORD *)this + 14);
  return !v1 || *((_DWORD *)this + 12) - v1 >= 3600;
}


// ===== _ZN7Village22readAdditionalSaveDataEP11CompoundTag @ 0x30ae98 =====
int __fastcall Village::readAdditionalSaveData(Village *this, CompoundTag *a2)
{
  int Int; // r0
  char *v5; // r1
  char *v6; // r2
  int v7; // r0
  char *v8; // r2
  char *v9; // r3
  bool v10; // zf
  int v11; // r0
  char *v12; // r2
  char *v13; // r3
  int v14; // r0
  char *v15; // r2
  char *v16; // r3
  int v17; // r0
  char *v18; // r2
  char *v19; // r3
  int v20; // r0
  char *v21; // r2
  char *v22; // r3
  int v23; // r0
  char *v24; // r2
  char *v25; // r3
  int v26; // r0
  char *v27; // r2
  char *v28; // r3
  int v29; // r0
  char *v30; // r2
  char *v31; // r3
  int v32; // r0
  char *v33; // r2
  char *v34; // r3
  int v35; // r0
  char *v36; // r2
  char *v37; // r3
  int v38; // r0
  char *v39; // r2
  char *v40; // r3
  int *List; // r6
  char *v42; // r0
  int i; // r4
  int result; // r0
  int v45; // r7
  int v46; // r5
  int v47; // r0
  char *v48; // r3
  char *v49; // r0
  char *v50; // r0
  char *v51; // r0
  char *v52; // r0
  char *v53; // r0
  _DWORD *v54; // lr
  int v55; // r1
  int v56; // r2
  int v57; // r3
  int v58; // r1
  int v59; // r2
  int v60; // r3
  unsigned int *v61; // r1
  int v62; // r3
  unsigned int *v63; // r3
  int v64; // r2
  unsigned int *v65; // r3
  int v66; // r2
  unsigned int *v67; // r3
  int v68; // r2
  unsigned int *v69; // r3
  int v70; // r2
  unsigned int *v71; // r3
  int v72; // r2
  unsigned int *v73; // r2
  int v74; // r1
  unsigned int *v75; // r3
  int v76; // r2
  unsigned int *v77; // r2
  int v78; // r1
  unsigned int *v79; // r2
  int v80; // r1
  unsigned int *v81; // r2
  int v82; // r1
  unsigned int *v83; // r2
  int v84; // r1
  unsigned int *v85; // r2
  int v86; // r1
  unsigned int *v87; // r2
  int v88; // r1
  unsigned int *v89; // r2
  int v90; // r1
  unsigned int *v91; // r2
  int v92; // r1
  unsigned int *v93; // r2
  int v94; // r1
  unsigned int *v95; // r2
  int v96; // r1
  unsigned int *v97; // r2
  int v98; // r1
  int v99; // [sp+4h] [bp-5Ch]
  int v100; // [sp+8h] [bp-58h]
  int v101; // [sp+Ch] [bp-54h]
  int v102; // [sp+10h] [bp-50h]
  char v103[4]; // [sp+34h] [bp-2Ch] BYREF
  char v104[4]; // [sp+38h] [bp-28h] BYREF
  char v105[4]; // [sp+3Ch] [bp-24h] BYREF
  char v106[4]; // [sp+40h] [bp-20h] BYREF
  char v107[4]; // [sp+44h] [bp-1Ch] BYREF
  char v108[4]; // [sp+48h] [bp-18h] BYREF
  char *v109; // [sp+50h] [bp-10h] BYREF
  char *v110; // [sp+54h] [bp-Ch] BYREF
  char *v111; // [sp+58h] [bp-8h] BYREF
  char *v112; // [sp+5Ch] [bp-4h] BYREF
  char *v113; // [sp+60h] [bp+0h] BYREF
  char *v114; // [sp+64h] [bp+4h] BYREF
  char *v115; // [sp+68h] [bp+8h] BYREF
  int v116; // [sp+6Ch] [bp+Ch]
  int v117; // [sp+70h] [bp+10h]
  int v118; // [sp+74h] [bp+14h]
  int v119; // [sp+78h] [bp+18h]
  int v120; // [sp+7Ch] [bp+1Ch]
  int v121; // [sp+80h] [bp+20h]
  int v122; // [sp+84h] [bp+24h]

  sub_3AC20C(&v115, "PopSize", &v113);
  Int = CompoundTag::getInt((int)a2, (const void **)&v115);
  v5 = v115;
  v6 = v115 - 12;
  *((_DWORD *)this + 13) = Int;
  if ( v6 != (char *)&dword_FAFC38 )
  {
    v61 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v62 = __ldrex(v61);
    while ( __strex(v62 - 1, v61) );
    __dmb(0xFu);
    if ( v62 <= 0 )
      operator delete(v6);
  }
  sub_3AC20C(&v115, "Radius", &v113);
  v7 = CompoundTag::getInt((int)a2, (const void **)&v115);
  v8 = v115;
  v9 = v115 - 12;
  v10 = v115 - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 10) = v7;
  if ( !v10 )
  {
    v97 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v98 = __ldrex(v97);
    while ( __strex(v98 - 1, v97) );
    __dmb(0xFu);
    if ( v98 <= 0 )
      operator delete(v9);
  }
  sub_3AC20C(&v115, "Golems", &v113);
  v11 = CompoundTag::getInt((int)a2, (const void **)&v115);
  v12 = v115;
  v13 = v115 - 12;
  v10 = v115 - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 15) = v11;
  if ( !v10 )
  {
    v95 = (unsigned int *)(v12 - 4);
    __dmb(0xFu);
    do
      v96 = __ldrex(v95);
    while ( __strex(v96 - 1, v95) );
    __dmb(0xFu);
    if ( v96 <= 0 )
      operator delete(v13);
  }
  sub_3AC20C(&v115, "Stable", &v113);
  v14 = CompoundTag::getInt((int)a2, (const void **)&v115);
  v15 = v115;
  v16 = v115 - 12;
  v10 = v115 - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 11) = v14;
  if ( !v10 )
  {
    v93 = (unsigned int *)(v15 - 4);
    __dmb(0xFu);
    do
      v94 = __ldrex(v93);
    while ( __strex(v94 - 1, v93) );
    __dmb(0xFu);
    if ( v94 <= 0 )
      operator delete(v16);
  }
  sub_3AC20C(&v115, "Tick", &v113);
  v17 = CompoundTag::getInt((int)a2, (const void **)&v115);
  v18 = v115;
  v19 = v115 - 12;
  v10 = v115 - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 12) = v17;
  if ( !v10 )
  {
    v91 = (unsigned int *)(v18 - 4);
    __dmb(0xFu);
    do
      v92 = __ldrex(v91);
    while ( __strex(v92 - 1, v91) );
    __dmb(0xFu);
    if ( v92 <= 0 )
      operator delete(v19);
  }
  sub_3AC20C(&v115, "MTick", &v113);
  v20 = CompoundTag::getInt((int)a2, (const void **)&v115);
  v21 = v115;
  v22 = v115 - 12;
  v10 = v115 - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 14) = v20;
  if ( !v10 )
  {
    v89 = (unsigned int *)(v21 - 4);
    __dmb(0xFu);
    do
      v90 = __ldrex(v89);
    while ( __strex(v90 - 1, v89) );
    __dmb(0xFu);
    if ( v90 <= 0 )
      operator delete(v22);
  }
  sub_3AC20C(&v115, "CX", &v113);
  v23 = CompoundTag::getInt((int)a2, (const void **)&v115);
  v24 = v115;
  v25 = v115 - 12;
  v10 = v115 - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 7) = v23;
  if ( !v10 )
  {
    v87 = (unsigned int *)(v24 - 4);
    __dmb(0xFu);
    do
      v88 = __ldrex(v87);
    while ( __strex(v88 - 1, v87) );
    __dmb(0xFu);
    if ( v88 <= 0 )
      operator delete(v25);
  }
  sub_3AC20C(&v115, "CY", &v113);
  v26 = CompoundTag::getInt((int)a2, (const void **)&v115);
  v27 = v115;
  v28 = v115 - 12;
  v10 = v115 - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 8) = v26;
  if ( !v10 )
  {
    v85 = (unsigned int *)(v27 - 4);
    __dmb(0xFu);
    do
      v86 = __ldrex(v85);
    while ( __strex(v86 - 1, v85) );
    __dmb(0xFu);
    if ( v86 <= 0 )
      operator delete(v28);
  }
  sub_3AC20C(&v115, "CZ", &v113);
  v29 = CompoundTag::getInt((int)a2, (const void **)&v115);
  v30 = v115;
  v31 = v115 - 12;
  v10 = v115 - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 9) = v29;
  if ( !v10 )
  {
    v83 = (unsigned int *)(v30 - 4);
    __dmb(0xFu);
    do
      v84 = __ldrex(v83);
    while ( __strex(v84 - 1, v83) );
    __dmb(0xFu);
    if ( v84 <= 0 )
      operator delete(v31);
  }
  sub_3AC20C(&v115, "ACX", &v113);
  v32 = CompoundTag::getInt((int)a2, (const void **)&v115);
  v33 = v115;
  v34 = v115 - 12;
  v10 = v115 - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 4) = v32;
  if ( !v10 )
  {
    v81 = (unsigned int *)(v33 - 4);
    __dmb(0xFu);
    do
      v82 = __ldrex(v81);
    while ( __strex(v82 - 1, v81) );
    __dmb(0xFu);
    if ( v82 <= 0 )
      operator delete(v34);
  }
  sub_3AC20C(&v115, "ACY", &v113);
  v35 = CompoundTag::getInt((int)a2, (const void **)&v115);
  v36 = v115;
  v37 = v115 - 12;
  v10 = v115 - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 5) = v35;
  if ( !v10 )
  {
    v79 = (unsigned int *)(v36 - 4);
    __dmb(0xFu);
    do
      v80 = __ldrex(v79);
    while ( __strex(v80 - 1, v79) );
    __dmb(0xFu);
    if ( v80 <= 0 )
      operator delete(v37);
  }
  sub_3AC20C(&v115, "ACZ", &v113);
  v38 = CompoundTag::getInt((int)a2, (const void **)&v115);
  v39 = v115;
  v40 = v115 - 12;
  v10 = v115 - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 6) = v38;
  if ( !v10 )
  {
    v77 = (unsigned int *)(v39 - 4);
    __dmb(0xFu);
    do
      v78 = __ldrex(v77);
    while ( __strex(v78 - 1, v77) );
    __dmb(0xFu);
    if ( v78 <= 0 )
      operator delete(v40);
  }
  sub_3AC20C(&v115, "Doors", &v113);
  List = CompoundTag::getList((int)a2, (const void **)&v115);
  v42 = v115 - 12;
  if ( v115 - 12 != (char *)&dword_FAFC38 )
  {
    v75 = (unsigned int *)(v115 - 4);
    __dmb(0xFu);
    do
      v76 = __ldrex(v75);
    while ( __strex(v76 - 1, v75) );
    __dmb(0xFu);
    if ( v76 <= 0 )
      operator delete(v42);
  }
  for ( i = 0; ; ++i )
  {
    result = ListTag::size((ListTag *)List);
    if ( i >= result )
      break;
    v45 = ListTag::get((ListTag *)List, i);
    if ( (*(int (__fastcall **)(int))(*(_DWORD *)v45 + 24))(v45) == 10 )
    {
      sub_3AC20C(&v109, "X", v103);
      v99 = CompoundTag::getInt(v45, (const void **)&v109);
      sub_3AC20C(&v110, "Y", v104);
      v100 = CompoundTag::getInt(v45, (const void **)&v110);
      sub_3AC20C(&v111, "Z", v105);
      v101 = CompoundTag::getInt(v45, (const void **)&v111);
      sub_3AC20C(&v112, "IDX", v106);
      v102 = CompoundTag::getInt(v45, (const void **)&v112);
      sub_3AC20C(&v113, "IDZ", v107);
      v46 = CompoundTag::getInt(v45, (const void **)&v113);
      sub_3AC20C(&v114, "TS", v108);
      v47 = CompoundTag::getInt(v45, (const void **)&v114);
      v117 = v100;
      v116 = v99;
      v48 = v114 - 12;
      v120 = v46;
      v118 = v101;
      v119 = v102;
      v121 = v47;
      if ( v114 - 12 != (char *)&dword_FAFC38 )
      {
        v73 = (unsigned int *)(v114 - 4);
        __dmb(0xFu);
        do
          v74 = __ldrex(v73);
        while ( __strex(v74 - 1, v73) );
        __dmb(0xFu);
        if ( v74 <= 0 )
          operator delete(v48);
      }
      v49 = v113 - 12;
      if ( v113 - 12 != (char *)&dword_FAFC38 )
      {
        v71 = (unsigned int *)(v113 - 4);
        __dmb(0xFu);
        do
          v72 = __ldrex(v71);
        while ( __strex(v72 - 1, v71) );
        __dmb(0xFu);
        if ( v72 <= 0 )
          operator delete(v49);
      }
      v50 = v112 - 12;
      if ( v112 - 12 != (char *)&dword_FAFC38 )
      {
        v69 = (unsigned int *)(v112 - 4);
        __dmb(0xFu);
        do
          v70 = __ldrex(v69);
        while ( __strex(v70 - 1, v69) );
        __dmb(0xFu);
        if ( v70 <= 0 )
          operator delete(v50);
      }
      v51 = v111 - 12;
      if ( v111 - 12 != (char *)&dword_FAFC38 )
      {
        v67 = (unsigned int *)(v111 - 4);
        __dmb(0xFu);
        do
          v68 = __ldrex(v67);
        while ( __strex(v68 - 1, v67) );
        __dmb(0xFu);
        if ( v68 <= 0 )
          operator delete(v51);
      }
      v52 = v110 - 12;
      if ( v110 - 12 != (char *)&dword_FAFC38 )
      {
        v65 = (unsigned int *)(v110 - 4);
        __dmb(0xFu);
        do
          v66 = __ldrex(v65);
        while ( __strex(v66 - 1, v65) );
        __dmb(0xFu);
        if ( v66 <= 0 )
          operator delete(v52);
      }
      v53 = v109 - 12;
      if ( v109 - 12 != (char *)&dword_FAFC38 )
      {
        v63 = (unsigned int *)(v109 - 4);
        __dmb(0xFu);
        do
          v64 = __ldrex(v63);
        while ( __strex(v64 - 1, v63) );
        __dmb(0xFu);
        if ( v64 <= 0 )
          operator delete(v53);
      }
      v54 = (_DWORD *)*((_DWORD *)this + 2);
      if ( v54 == *((_DWORD **)this + 3) )
      {
        std::vector<DoorInfo>::_M_emplace_back_aux<DoorInfo const&>((void **)this + 1, (int *)&v115);
      }
      else
      {
        if ( v54 )
        {
          v55 = v116;
          v56 = v117;
          v57 = v118;
          *v54 = v115;
          v54[1] = v55;
          v54[2] = v56;
          v54[3] = v57;
          v58 = v120;
          v59 = v121;
          v60 = v122;
          v54[4] = v119;
          v54[5] = v58;
          v54[6] = v59;
          v54[7] = v60;
        }
        *((_DWORD *)this + 2) = v54 + 8;
      }
    }
  }
  return result;
}


// ===== _ZN7Village11addDoorInfoERK8DoorInfo @ 0x30b54c =====
int __fastcall Village::addDoorInfo(Village *this, int *a2)
{
  int *v3; // lr
  int *v5; // r6
  int v6; // r0
  int v7; // r1
  int v8; // r2
  int v9; // r3
  int v10; // r1
  int v11; // r2
  int v12; // r3
  int v13; // r6
  int v14; // r3
  int v15; // r2
  int result; // r0

  v3 = (int *)*((_DWORD *)this + 2);
  if ( v3 == *((int **)this + 3) )
  {
    std::vector<DoorInfo>::_M_emplace_back_aux<DoorInfo const&>((void **)this + 1, a2);
  }
  else
  {
    if ( v3 )
    {
      v5 = a2;
      v6 = *a2;
      v7 = a2[1];
      v8 = v5[2];
      v9 = v5[3];
      v5 += 4;
      *v3 = v6;
      v3[1] = v7;
      v3[2] = v8;
      v3[3] = v9;
      v10 = v5[1];
      v11 = v5[2];
      v12 = v5[3];
      v3[4] = *v5;
      v3[5] = v10;
      v3[6] = v11;
      v3[7] = v12;
    }
    *((_DWORD *)this + 2) = v3 + 8;
  }
  v13 = a2[3];
  v14 = *((_DWORD *)this + 6);
  v15 = a2[2] + *((_DWORD *)this + 5);
  *((_DWORD *)this + 4) += a2[1];
  *((_DWORD *)this + 5) = v15;
  *((_DWORD *)this + 6) = v14 + v13;
  result = Village::calcInfo((int)this);
  *((_DWORD *)this + 11) = a2[6];
  return result;
}


