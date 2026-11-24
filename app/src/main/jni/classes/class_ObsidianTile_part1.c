// ===== _ZN12ObsidianTile16getResourceCountEP6Random @ 0x1c1820 =====
int __fastcall ObsidianTile::getResourceCount(ObsidianTile *this, Random *a2)
{
  return 1;
}


// ===== _ZN12ObsidianTile11getResourceEiP6Random @ 0x1c1824 =====
int __fastcall ObsidianTile::getResource(ObsidianTile *this, int a2, Random *a3)
{
  return *(unsigned __int8 *)(Tile::obsidian + 68);
}


// ===== _ZN12ObsidianTileD2Ev @ 0x1ca76c =====
// Alternative name is '_ZN12ObsidianTileD1Ev'
void __fastcall ObsidianTile::~ObsidianTile(ObsidianTile *this)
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


// ===== _ZN12ObsidianTileD0Ev @ 0x1cbd0c =====
void __fastcall ObsidianTile::~ObsidianTile(ObsidianTile *this)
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


// ===== _ZN12ObsidianTile13poofParticlesEP10TileSourceiii @ 0x1ea168 =====
int __fastcall ObsidianTile::poofParticles(ObsidianTile *this, TileSource *a2, int a3, int a4, int a5)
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


// ===== _ZN12ObsidianTile11animateTickEP10TileSourceiiiP6Random @ 0x1ea4d8 =====
ObsidianTile *__fastcall ObsidianTile::animateTick(
        ObsidianTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        Random *a6)
{
  if ( *((_BYTE *)this + 140) )
    return (ObsidianTile *)ObsidianTile::poofParticles(this, a2, a3, a4, a5);
  return this;
}


// ===== DATA _ZTV12ObsidianTile @ 0x42e2c0 =====
// hex: 00000000000000006da71c000dbd1c009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV12ObsidianTile_ptr @ 0x48245c =====
// hex: c0e24200e0f7420060cbf9004ccbf90020e74200bccbf900b8cbf90000ef4200
