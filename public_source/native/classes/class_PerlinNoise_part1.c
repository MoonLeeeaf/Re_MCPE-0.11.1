// ===== _ZN11PerlinNoise4initEv @ 0x21f900 =====
ImprovedNoise *__fastcall PerlinNoise::init(PerlinNoise *this)
{
  int v2; // r3
  bool v3; // cc
  unsigned int v4; // r0
  ImprovedNoise *result; // r0
  int v6; // r3
  int v7; // r6
  ImprovedNoise *v8; // r7
  ImprovedNoise *v9; // r5
  int v10; // r5
  ImprovedNoise *v11; // r0
  int v12; // r6

  v2 = *(_DWORD *)this;
  v3 = *(_DWORD *)this > 0xFE000u;
  if ( *(_DWORD *)this > 0xFE000u )
    v4 = -1;
  else
    v4 = 2060;
  if ( !v3 )
    v4 *= v2;
  result = (ImprovedNoise *)operator new[](v4);
  v6 = *(_DWORD *)this;
  v7 = *(_DWORD *)this - 1;
  v8 = result;
  if ( *(_DWORD *)this )
  {
    v9 = result;
    do
    {
      --v7;
      ImprovedNoise::ImprovedNoise(v9);
      result = (ImprovedNoise *)(v7 + 1);
      v9 = (ImprovedNoise *)((char *)v9 + 2060);
    }
    while ( v7 != -1 );
    v6 = *(_DWORD *)this;
  }
  *((_DWORD *)this + 2) = v8;
  if ( v6 > 0 )
  {
    v10 = 0;
    v11 = v8;
    v12 = 0;
    while ( 1 )
    {
      result = (ImprovedNoise *)ImprovedNoise::init((ImprovedNoise *)((char *)v11 + v10), *((Random **)this + 631));
      ++v12;
      v10 += 2060;
      if ( *(_DWORD *)this <= v12 )
        break;
      v11 = (ImprovedNoise *)*((_DWORD *)this + 2);
    }
  }
  return result;
}


// ===== _ZN11PerlinNoiseD1Ev @ 0x21f960 =====
// Alternative name is '_ZN11PerlinNoiseD2Ev'
void __fastcall PerlinNoise::~PerlinNoise(PerlinNoise *this)
{
  void *v1; // r0

  v1 = (void *)*((_DWORD *)this + 2);
  if ( v1 )
    operator delete[](v1);
}


// ===== _ZN11PerlinNoiseC2Ei @ 0x21f970 =====
// Alternative name is '_ZN11PerlinNoiseC1Ei'
void __fastcall PerlinNoise::PerlinNoise(PerlinNoise *this, int a2)
{
  char *v3; // r5
  unsigned int TimeMs; // r0
  char *v5; // r2
  int v6; // r3
  unsigned int v7; // r1
  char *v8; // r0

  *(_DWORD *)this = a2;
  *((_DWORD *)this + 1) = 0;
  v3 = (char *)this + 12;
  TimeMs = getTimeMs();
  *((_BYTE *)this + 2516) = 0;
  v5 = v3;
  v6 = 1;
  v7 = TimeMs;
  *((_DWORD *)this + 3) = TimeMs;
  *((_DWORD *)this + 630) = 0;
  *((_DWORD *)this + 4) = TimeMs;
  do
  {
    v8 = &v3[v5 - (char *)this];
    v5 += 4;
    v7 = v6 + 1812433253 * (v7 ^ (v7 >> 30));
    ++v6;
    *((_DWORD *)v8 - 1) = v7;
  }
  while ( v6 != 624 );
  *((_DWORD *)this + 628) = 624;
  *((_DWORD *)this + 631) = v3;
  PerlinNoise::init(this);
}


// ===== _ZN11PerlinNoiseC1Ejii @ 0x21f9d0 =====
// Alternative name is '_ZN11PerlinNoiseC2Ejii'
void __fastcall PerlinNoise::PerlinNoise(PerlinNoise *this, unsigned int a2, int a3, int a4)
{
  unsigned int v4; // r6
  char *v5; // r5
  int v6; // r4
  char *v7; // r3

  *((_DWORD *)this + 1) = a4;
  v4 = a2;
  v5 = (char *)this + 12;
  v6 = 1;
  *(_DWORD *)this = a3;
  *((_DWORD *)this + 3) = a2;
  *((_BYTE *)this + 2516) = 0;
  *((_DWORD *)this + 630) = 0;
  *((_DWORD *)this + 4) = a2;
  do
  {
    v7 = v5 + 12;
    v5 += 4;
    v4 = v6 + 1812433253 * (v4 ^ (v4 >> 30));
    ++v6;
    *((_DWORD *)v7 - 1) = v4;
  }
  while ( v6 != 624 );
  *((_DWORD *)this + 628) = 624;
  *((_DWORD *)this + 631) = (char *)this + 12;
  PerlinNoise::init(this);
}


// ===== _ZN11PerlinNoiseC2ER6Randomii @ 0x21fa2c =====
// Alternative name is '_ZN11PerlinNoiseC1ER6Randomii'
void __fastcall PerlinNoise::PerlinNoise(PerlinNoise *this, Random *a2, int a3, int a4)
{
  unsigned int TimeMs; // r0
  char *v7; // r2
  int v8; // r3
  unsigned int v9; // r4
  char *v10; // r0

  *(_DWORD *)this = a3;
  *((_DWORD *)this + 1) = a4;
  TimeMs = getTimeMs();
  v7 = (char *)this + 12;
  v8 = 1;
  *((_BYTE *)this + 2516) = 0;
  v9 = TimeMs;
  *((_DWORD *)this + 3) = TimeMs;
  *((_DWORD *)this + 630) = 0;
  *((_DWORD *)this + 4) = TimeMs;
  do
  {
    v10 = v7 + 12;
    v7 += 4;
    v9 = v8 + 1812433253 * (v9 ^ (v9 >> 30));
    ++v8;
    *((_DWORD *)v10 - 1) = v9;
  }
  while ( v8 != 624 );
  *((_DWORD *)this + 628) = 624;
  *((_DWORD *)this + 631) = a2;
  PerlinNoise::init(this);
}


