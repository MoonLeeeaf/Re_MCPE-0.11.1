// ===== _ZN18PerlinSimplexNoise5_initER6Randomi @ 0x2a4c2c =====
void __fastcall PerlinSimplexNoise::_init(PerlinSimplexNoise *this, Random *a2, unsigned int a3)
{
  int v5; // r6
  SimplexNoise *v6; // r11
  SimplexNoise **v7; // r4
  SimplexNoise **v8; // r3
  SimplexNoise **v9; // r1
  SimplexNoise *v10; // r0
  SimplexNoise *v11; // [sp+Ch] [bp-8h] BYREF

  *((_DWORD *)this + 3) = a3;
  std::vector<std::shared_ptr<SimplexNoise>>::reserve((void **)this, a3);
  if ( *((int *)this + 3) > 0 )
  {
    v5 = 0;
    do
    {
      v6 = (SimplexNoise *)operator new(0x810u);
      SimplexNoise::SimplexNoise(v6, a2);
      v7 = (SimplexNoise **)*((_DWORD *)this + 1);
      v8 = (SimplexNoise **)*((_DWORD *)this + 2);
      v11 = v6;
      if ( v7 == v8 )
      {
        std::vector<std::shared_ptr<SimplexNoise>>::_M_emplace_back_aux<SimplexNoise*>((void **)this, (int *)&v11);
      }
      else
      {
        v9 = v7;
        if ( v7 )
        {
          *v7 = v6;
          v7[1] = 0;
          v10 = (SimplexNoise *)operator new(0x10u);
          v9 = (SimplexNoise **)*((_DWORD *)this + 1);
          *((_DWORD *)v10 + 1) = 1;
          *((_DWORD *)v10 + 2) = 1;
          *((_DWORD *)v10 + 3) = v6;
          *(_DWORD *)v10 = &off_43AAE8;
          v7[1] = v10;
        }
        *((_DWORD *)this + 1) = v9 + 2;
      }
      ++v5;
    }
    while ( *((_DWORD *)this + 3) > v5 );
  }
}


// ===== _ZN18PerlinSimplexNoiseC1Eji @ 0x2a4cc0 =====
// Alternative name is '_ZN18PerlinSimplexNoiseC2Eji'
void __fastcall PerlinSimplexNoise::PerlinSimplexNoise(PerlinSimplexNoise *this, unsigned int a2, unsigned int a3)
{
  unsigned int v3; // r5
  _DWORD *v4; // r4
  int v5; // r3
  _DWORD v6[626]; // [sp+0h] [bp+0h] BYREF
  char v7; // [sp+9C8h] [bp+9C8h]
  int v8; // [sp+9CCh] [bp+9CCh]

  v3 = a2;
  v6[0] = a2;
  v6[1] = a2;
  v4 = v6;
  v5 = 1;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  v7 = 0;
  v8 = 0;
  do
  {
    ++v4;
    v3 = v5 + 1812433253 * (v3 ^ (v3 >> 30));
    ++v5;
    v4[1] = v3;
  }
  while ( v5 != 624 );
  v6[625] = 624;
  PerlinSimplexNoise::_init(this, (Random *)v6, a3);
}


// ===== _ZN18PerlinSimplexNoiseC1ER6Randomi @ 0x2a4d28 =====
// Alternative name is '_ZN18PerlinSimplexNoiseC2ER6Randomi'
void __fastcall PerlinSimplexNoise::PerlinSimplexNoise(PerlinSimplexNoise *this, Random *a2, unsigned int a3)
{
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  PerlinSimplexNoise::_init(this, a2, a3);
}


