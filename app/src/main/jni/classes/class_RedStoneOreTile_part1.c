// ===== _ZN15RedStoneOreTile12getTickDelayEv @ 0x1c1900 =====
int __fastcall RedStoneOreTile::getTickDelay(RedStoneOreTile *this)
{
  return 30;
}


// ===== _ZN15RedStoneOreTile11getResourceEiP6Random @ 0x1c1904 =====
int __fastcall RedStoneOreTile::getResource(RedStoneOreTile *this, int a2, Random *a3)
{
  return *(__int16 *)(Item::redStone + 18);
}


// ===== _ZN15RedStoneOreTileD2Ev @ 0x1ca60c =====
// Alternative name is '_ZN15RedStoneOreTileD1Ev'
void __fastcall RedStoneOreTile::~RedStoneOreTile(RedStoneOreTile *this)
{
  int v1; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v1 = *((_DWORD *)this + 34);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
}


// ===== _ZN15RedStoneOreTileD0Ev @ 0x1cbdcc =====
void __fastcall RedStoneOreTile::~RedStoneOreTile(RedStoneOreTile *this)
{
  int v1; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v1 = *((_DWORD *)this + 34);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
  operator delete(this);
}


// ===== _ZN15RedStoneOreTile16getResourceCountEP6Random @ 0x1d1928 =====
unsigned int __fastcall RedStoneOreTile::getResourceCount(RedStoneOreTile *this, Random *a2)
{
  int v2; // r3
  Random *v3; // r2
  int v4; // r3
  char *v5; // r0
  int v6; // r7
  int v7; // r4
  Random *v8; // r3
  int v9; // r2
  unsigned int v10; // r6
  int v11; // r4
  int v12; // r0
  int v13; // r4
  unsigned int v14; // r3
  int v15; // r0
  unsigned int v17; // r0
  Random *v18; // r2
  int v19; // r3

  v2 = *((_DWORD *)a2 + 625);
  if ( v2 < 624 )
  {
    v13 = v2 + 1;
    v14 = *((_DWORD *)a2 + v2 + 1);
  }
  else
  {
    if ( v2 == 625 )
    {
      v17 = 5489;
      v18 = a2;
      v19 = 1;
      *((_DWORD *)a2 + 1) = 5489;
      do
      {
        v18 = (Random *)((char *)v18 + 4);
        v17 = v19 + 1812433253 * (v17 ^ (v17 >> 30));
        ++v19;
        *((_DWORD *)v18 + 1) = v17;
      }
      while ( v19 != 624 );
      *((_DWORD *)a2 + 625) = 624;
    }
    v3 = a2;
    v4 = 0;
    do
    {
      v5 = (char *)a2 + v4;
      v6 = *((_DWORD *)v3 + 398);
      v4 += 4;
      v7 = *((_DWORD *)v3 + 2) & 0x7FFFFFFF;
      v3 = (Random *)((char *)v3 + 4);
      *((_DWORD *)v5 + 1) = v6
                          ^ ((v7 | *((_DWORD *)v5 + 1) & 0x80000000) >> 1)
                          ^ Random::genrand_int32(void)::mag01[v7 & 1];
    }
    while ( v4 != 908 );
    v8 = a2;
    v9 = 227;
    do
    {
      ++v9;
      v10 = *((_DWORD *)v8 + 228) & 0x80000000;
      v11 = *((_DWORD *)v8 + 1);
      v12 = *((_DWORD *)v8 + 229) & 0x7FFFFFFF;
      v8 = (Random *)((char *)v8 + 4);
      *((_DWORD *)v8 + 227) = v11 ^ ((v12 | v10) >> 1) ^ Random::genrand_int32(void)::mag01[(v12 | v10) & 1];
    }
    while ( v9 != 623 );
    v13 = 1;
    v14 = *((_DWORD *)a2 + 1);
    *((_DWORD *)a2 + 624) = *((_DWORD *)a2 + 397)
                          ^ ((v14 & 0x7FFFFFFF | *((_DWORD *)a2 + 624) & 0x80000000) >> 1)
                          ^ Random::genrand_int32(void)::mag01[v14 & 1];
  }
  v15 = v14 ^ (v14 >> 11);
  *((_DWORD *)a2 + 625) = v13;
  return (((((v15 << 7) & 0x9D2C5680 ^ v15) << 15)
         & 0xEFC60000
         ^ (v15 << 7)
         & 0x9D2C5680
         ^ v15
         ^ (((((v15 << 7) & 0x9D2C5680 ^ v15) << 15) & 0xEFC60000 ^ (v15 << 7) & 0x9D2C5680 ^ v15) >> 18))
        & 1)
       + 4;
}


// ===== _ZN15RedStoneOreTile13poofParticlesEP10TileSourceiii @ 0x1ea4f0 =====
int __fastcall RedStoneOreTile::poofParticles(RedStoneOreTile *this, TileSource *a2, int a3, int a4, int a5)
{
  int v6; // s22
  float v7; // s18
  int Level; // r0
  int v9; // r10
  Random *v10; // r4
  Random *v11; // r8
  float v12; // s25
  unsigned int v13; // r0
  int v14; // r2
  float v15; // s16
  int v16; // r5
  Random *v17; // r6
  int v18; // r1
  int v19; // r3
  unsigned int v20; // r0
  int v21; // r6
  Random *v22; // r2
  char *v23; // r1
  unsigned int v24; // r0
  int v25; // r7
  int v26; // r2
  unsigned int v27; // r3
  unsigned int v28; // r5
  float v29; // s14
  float v30; // s15
  int result; // r0
  _DWORD *v32; // r3
  unsigned int v33; // r0
  Random *v34; // r2
  int v35; // r3
  char *v36; // r1
  float v39; // [sp+18h] [bp-1Ch] BYREF
  float v40; // [sp+1Ch] [bp-18h]
  float v41; // [sp+20h] [bp-14h]
  _DWORD v42[4]; // [sp+24h] [bp-10h] BYREF

  v6 = a3 + 1;
  v7 = (float)a3;
  Level = TileSource::getLevel(a2);
  v9 = 0;
  v10 = (Random *)(Level + 96);
  v11 = (Random *)Level;
  do
  {
    v12 = (double)Random::genrand_int32(v10) * 2.32830644e-10;
    v13 = Random::genrand_int32(v10);
    v14 = *((_DWORD *)v11 + 649);
    v15 = (double)v13 * 2.32830644e-10;
    if ( v14 < 624 )
    {
      v32 = (_DWORD *)((char *)v11 + 4 * v14);
      v26 = v14 + 1;
      v27 = v32[25];
    }
    else
    {
      if ( v14 == 625 )
      {
        v33 = 5489;
        v34 = v10;
        v35 = 1;
        *((_DWORD *)v11 + 25) = 5489;
        do
        {
          v36 = (char *)v10 + v34 - v11;
          v34 = (Random *)((char *)v34 + 4);
          v33 = v35 + 1812433253 * (v33 ^ (v33 >> 30));
          ++v35;
          *((_DWORD *)v36 - 22) = v33;
        }
        while ( v35 != 624 );
        *((_DWORD *)v11 + 649) = 624;
      }
      v16 = v10 - v11;
      v17 = v10;
      v18 = *((_DWORD *)v11 + 25);
      v19 = 227;
      do
      {
        v20 = v18 & 0x80000000;
        v17 = (Random *)((char *)v17 + 4);
        --v19;
        v18 = *(_DWORD *)((char *)v10 + v16 - 88);
        v16 = v17 - v11;
        *(_DWORD *)((char *)v10 + v17 - v11 - 96) = *(_DWORD *)((char *)v10 + v17 - v11 + 1492)
                                                  ^ ((v18 & 0x7FFFFFFF | v20) >> 1)
                                                  ^ Random::genrand_int32(void)::mag01[v18 & 1 | v20 & 1];
      }
      while ( v19 );
      v21 = *((_DWORD *)v11 + 252);
      v22 = v10;
      do
      {
        v23 = (char *)v10 + v22 - v11;
        v24 = v21 & 0x80000000;
        v25 = *(_DWORD *)((char *)v10 + v19 + 4);
        v19 += 4;
        v21 = *((_DWORD *)v23 + 205);
        v22 = (Random *)((char *)v22 + 4);
        *((_DWORD *)v23 + 204) = v25
                               ^ ((v21 & 0x7FFFFFFF | v24) >> 1)
                               ^ Random::genrand_int32(void)::mag01[v21 & 1 | v24 & 1];
      }
      while ( v19 != 1584 );
      v26 = 1;
      v27 = *((_DWORD *)v11 + 25);
      *((_DWORD *)v11 + 648) = *((_DWORD *)v11 + 421)
                             ^ ((v27 & 0x7FFFFFFF | *((_DWORD *)v11 + 648) & 0x80000000) >> 1)
                             ^ Random::genrand_int32(void)::mag01[v27 & 1];
    }
    v28 = ((v27 ^ (v27 >> 11)) << 7) & 0x9D2C5680 ^ v27 ^ (v27 >> 11);
    *((_DWORD *)v11 + 649) = v26;
    v39 = v12;
    v40 = v15;
    v29 = (double)((v28 << 15) & 0xEFC60000 ^ v28 ^ (((v28 << 15) & 0xEFC60000 ^ v28) >> 18)) * 2.32830644e-10;
    v41 = v29;
    if ( v9 )
    {
      switch ( v9 )
      {
        case 1:
          if ( !TileSource::isSolidBlockingTile(a2, a3, a4 - 1, a5) )
            v40 = (float)a4 - 0.0625;
          break;
        case 2:
          if ( !TileSource::isSolidBlockingTile(a2, a3, a4, a5 + 1) )
            v41 = (float)(a5 + 1) + 0.0625;
          break;
        case 3:
          if ( !TileSource::isSolidBlockingTile(a2, a3, a4, a5 - 1) )
            v41 = (float)a5 - 0.0625;
          break;
        case 4:
          if ( !TileSource::isSolidBlockingTile(a2, v6, a4, a5) )
          {
            v39 = (float)v6 + 0.0625;
            v30 = v39;
            goto LABEL_16;
          }
          break;
        default:
          if ( v9 == 5 && !TileSource::isSolidBlockingTile(a2, a3 - 1, a4, a5) )
          {
            v30 = v7 - 0.0625;
            v39 = v7 - 0.0625;
            goto LABEL_16;
          }
          break;
      }
    }
    else if ( !TileSource::isSolidBlockingTile(a2, a3, a4 + 1, a5) )
    {
      v40 = (float)(a4 + 1) + 0.0625;
    }
    v30 = v39;
LABEL_16:
    if ( v7 > v30
      || (float)v6 < v30
      || v40 < 0.0
      || (result = a4 + 1, v40 > (float)(a4 + 1))
      || v41 < (float)a5
      || v41 > (float)(a5 + 1) )
    {
      memset(v42, 0, 12);
      result = Level::addParticle(v11, 8, &v39, v42, 0);
    }
    ++v9;
  }
  while ( v9 != 6 );
  return result;
}


// ===== _ZN15RedStoneOreTile11animateTickEP10TileSourceiiiP6Random @ 0x1ea860 =====
RedStoneOreTile *__fastcall RedStoneOreTile::animateTick(
        RedStoneOreTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        Random *a6)
{
  if ( *((_BYTE *)this + 140) )
    return (RedStoneOreTile *)RedStoneOreTile::poofParticles(this, a2, a3, a4, a5);
  return this;
}


// ===== _ZN15RedStoneOreTile3useEP6Playeriii @ 0x203e70 =====
int __fastcall RedStoneOreTile::use(RedStoneOreTile *this, Player *a2, int a3, int a4, int a5)
{
  TileSource *v5; // r10
  unsigned __int8 v11[4]; // [sp+Ch] [bp-4h] BYREF

  v5 = (TileSource *)*((_DWORD *)a2 + 12);
  RedStoneOreTile::poofParticles(this, v5, a3, a4, a5);
  if ( *((unsigned __int8 *)this + 68) == *(unsigned __int8 *)(Tile::redStoneOre + 68) )
  {
    v11[0] = *(_BYTE *)(Tile::redStoneOre_lit + 68);
    TileSource::setTile(v5, a3, a4, a5, v11, 2);
  }
  return Tile::use(this, a2, a3, a4, a5);
}


// ===== _ZN15RedStoneOreTile4tickEP10TileSourceiiiP6Random @ 0x203ef0 =====
LevelChunk *__fastcall RedStoneOreTile::tick(LevelChunk *this, TileSource *a2, int a3, int a4, int a5, Random *a6)
{
  unsigned __int8 v6[4]; // [sp+Ch] [bp-8h] BYREF

  if ( *((unsigned __int8 *)this + 68) == *(unsigned __int8 *)(Tile::redStoneOre_lit + 68) )
  {
    v6[0] = *(_BYTE *)(Tile::redStoneOre + 68);
    return TileSource::setTile(a2, a3, a4, a5, v6, 2);
  }
  return this;
}


// ===== _ZN15RedStoneOreTile6stepOnEP6Entityiii @ 0x204344 =====
LevelChunk *__fastcall RedStoneOreTile::stepOn(RedStoneOreTile *this, Entity *a2, int a3, int a4, int a5)
{
  TileSource *v5; // r6
  LevelChunk *result; // r0
  unsigned __int8 v10[4]; // [sp+Ch] [bp-8h] BYREF

  v5 = (TileSource *)*((_DWORD *)a2 + 12);
  RedStoneOreTile::poofParticles(this, v5, a3, a4, a5);
  result = (LevelChunk *)*(unsigned __int8 *)(Tile::redStoneOre + 68);
  if ( (LevelChunk *)*((unsigned __int8 *)this + 68) == result )
  {
    v10[0] = *(_BYTE *)(Tile::redStoneOre_lit + 68);
    return TileSource::setTile(v5, a3, a4, a5, v10, 2);
  }
  return result;
}


// ===== _ZN15RedStoneOreTile6attackEP6Playeriii @ 0x2043b0 =====
LevelChunk *__fastcall RedStoneOreTile::attack(RedStoneOreTile *this, Player *a2, int a3, int a4, int a5)
{
  TileSource *v5; // r6
  LevelChunk *result; // r0
  unsigned __int8 v10[4]; // [sp+Ch] [bp-8h] BYREF

  v5 = (TileSource *)*((_DWORD *)a2 + 12);
  RedStoneOreTile::poofParticles(this, v5, a3, a4, a5);
  result = (LevelChunk *)*(unsigned __int8 *)(Tile::redStoneOre + 68);
  if ( (LevelChunk *)*((unsigned __int8 *)this + 68) == result )
  {
    v10[0] = *(_BYTE *)(Tile::redStoneOre_lit + 68);
    return TileSource::setTile(v5, a3, a4, a5, v10, 2);
  }
  return result;
}


// ===== DATA _ZTV15RedStoneOreTile @ 0x42e720 =====
// hex: 00000000000000000da61c00cdbd1c009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV15RedStoneOreTile_ptr @ 0x48246c =====
// hex: 20e74200bccbf900b8cbf90000ef4200c427fa0060de420000ccf900b8eb4200
