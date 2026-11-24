// ===== _ZN19SmoothStoneSelectorD2Ev @ 0x1c319c =====
// Alternative name is '_ZN19SmoothStoneSelectorD1Ev'
void __fastcall SmoothStoneSelector::~SmoothStoneSelector(SmoothStoneSelector *this)
{
  *(_DWORD *)this = &off_4314B8;
}


// ===== _ZN19SmoothStoneSelectorD0Ev @ 0x1c391c =====
void __fastcall SmoothStoneSelector::~SmoothStoneSelector(SmoothStoneSelector *this)
{
  *(_DWORD *)this = &off_4314B8;
  operator delete(this);
}


// ===== _ZN19SmoothStoneSelector4nextER6Randomiiib @ 0x1d1a50 =====
int __fastcall SmoothStoneSelector::next(int this, Random *a2, int a3, int a4, int a5, bool a6)
{
  char v6; // r3
  char v7; // r3
  int v8; // r3
  Random *v9; // r2
  int v10; // r3
  char *v11; // r4
  int v12; // r8
  int v13; // r5
  Random *v14; // r3
  int v15; // r2
  unsigned int v16; // r7
  int v17; // r5
  int v18; // r4
  int v19; // r5
  unsigned int v20; // r3
  int v21; // r4
  float v22; // s14
  char v23; // r3
  unsigned int v24; // r4
  Random *v25; // r2
  int v26; // r3

  if ( a6 )
  {
    v7 = *(_BYTE *)(Tile::stoneBrickSmooth + 68);
    *(_BYTE *)(this + 5) = 0;
    *(_BYTE *)(this + 4) = v7;
    v8 = *((_DWORD *)a2 + 625);
    if ( v8 < 624 )
    {
      v19 = v8 + 1;
      v20 = *((_DWORD *)a2 + v8 + 1);
    }
    else
    {
      if ( v8 == 625 )
      {
        v24 = 5489;
        v25 = a2;
        v26 = 1;
        *((_DWORD *)a2 + 1) = 5489;
        do
        {
          v25 = (Random *)((char *)v25 + 4);
          v24 = v26 + 1812433253 * (v24 ^ (v24 >> 30));
          ++v26;
          *((_DWORD *)v25 + 1) = v24;
        }
        while ( v26 != 624 );
        *((_DWORD *)a2 + 625) = 624;
      }
      v9 = a2;
      v10 = 0;
      do
      {
        v11 = (char *)a2 + v10;
        v12 = *((_DWORD *)v9 + 398);
        v10 += 4;
        v13 = *((_DWORD *)v9 + 2) & 0x7FFFFFFF;
        v9 = (Random *)((char *)v9 + 4);
        *((_DWORD *)v11 + 1) = v12
                             ^ ((v13 | *((_DWORD *)v11 + 1) & 0x80000000) >> 1)
                             ^ Random::genrand_int32(void)::mag01[v13 & 1];
      }
      while ( v10 != 908 );
      v14 = a2;
      v15 = 227;
      do
      {
        ++v15;
        v16 = *((_DWORD *)v14 + 228) & 0x80000000;
        v17 = *((_DWORD *)v14 + 1);
        v18 = *((_DWORD *)v14 + 229) & 0x7FFFFFFF;
        v14 = (Random *)((char *)v14 + 4);
        *((_DWORD *)v14 + 227) = v17 ^ ((v18 | v16) >> 1) ^ Random::genrand_int32(void)::mag01[(v18 | v16) & 1];
      }
      while ( v15 != 623 );
      v19 = 1;
      v20 = *((_DWORD *)a2 + 1);
      *((_DWORD *)a2 + 624) = *((_DWORD *)a2 + 397)
                            ^ ((v20 & 0x7FFFFFFF | *((_DWORD *)a2 + 624) & 0x80000000) >> 1)
                            ^ Random::genrand_int32(void)::mag01[v20 & 1];
    }
    v21 = v20 ^ (v20 >> 11);
    *((_DWORD *)a2 + 625) = v19;
    v22 = (double)((((v21 << 7) & 0x9D2C5680 ^ v21) << 15)
                 & 0xEFC60000
                 ^ (v21 << 7)
                 & 0x9D2C5680
                 ^ v21
                 ^ (((((v21 << 7) & 0x9D2C5680 ^ v21) << 15) & 0xEFC60000 ^ (v21 << 7) & 0x9D2C5680 ^ v21) >> 18))
        * 2.32830644e-10;
    if ( v22 >= 0.2 )
    {
      if ( v22 >= 0.5 )
      {
        if ( v22 < 0.55 )
        {
          v23 = *(_BYTE *)(Tile::monsterStoneEgg + 68);
          *(_BYTE *)(this + 5) = 2;
          *(_BYTE *)(this + 4) = v23;
        }
        else
        {
          *(_BYTE *)(this + 5) = 0;
        }
      }
      else
      {
        *(_BYTE *)(this + 5) = 1;
      }
    }
    else
    {
      *(_BYTE *)(this + 5) = 2;
    }
  }
  else
  {
    v6 = HIBYTE(FullTile::AIR);
    *(_BYTE *)(this + 4) = FullTile::AIR;
    *(_BYTE *)(this + 5) = v6;
  }
  return this;
}


// ===== DATA _ZTV19SmoothStoneSelector @ 0x433668 =====
// hex: 00000000000000009d311c001d391c00511a1d00000000000000000000000000
// ===== DATA _ZTV19SmoothStoneSelector_ptr @ 0x4825bc =====
// hex: 683643009d311c00c4c8f900f9371f00a8d1420048d142003058430090484300
// ===== DATA _ZN19SmoothStoneSelectorD2Ev_ptr @ 0x4825c0 =====
// hex: 9d311c00c4c8f900f9371f00a8d1420048d14200305843009048430048504300
