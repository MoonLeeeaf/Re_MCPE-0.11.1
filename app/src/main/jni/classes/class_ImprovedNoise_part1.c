// ===== _ZN13ImprovedNoise4initER6Random @ 0x2f71a8 =====
unsigned int __fastcall ImprovedNoise::init(ImprovedNoise *this, Random *a2)
{
  float v4; // s15
  float v5; // s15
  unsigned int v6; // r0
  int v7; // r3
  float v8; // s16
  char *v9; // r2
  int v10; // r4
  ImprovedNoise *v11; // r10
  int v12; // r11
  Random *v13; // r4
  int v14; // r1
  char *v15; // r3
  int v16; // lr
  int v17; // r2
  Random *v18; // r3
  int v19; // r4
  unsigned int v20; // r5
  int v21; // r1
  int v22; // r2
  unsigned int v23; // r2
  unsigned int v24; // r2
  int v25; // r5
  unsigned int v26; // r0
  unsigned int result; // r0
  unsigned int v28; // r1
  unsigned int v29; // r1
  char *v30; // r3
  char *v31; // r3
  Random *v32; // r1
  int v33; // r3
  unsigned int v34; // r2

  v4 = (double)Random::genrand_int32(a2) * 2.32830644e-10;
  *(float *)this = v4 * 256.0;
  v5 = (double)Random::genrand_int32(a2) * 2.32830644e-10;
  *((float *)this + 1) = v5 * 256.0;
  v6 = Random::genrand_int32(a2);
  v7 = 0;
  v8 = (double)v6 * 2.32830644e-10;
  *((float *)this + 2) = v8 * 256.0;
  v9 = (char *)this + 8;
  do
  {
    *((_DWORD *)v9 + 1) = v7;
    v9 += 4;
    ++v7;
  }
  while ( v7 != 256 );
  v10 = *((_DWORD *)a2 + 625);
  v11 = this;
  v12 = 0;
  do
  {
    if ( v10 < 624 )
    {
      v31 = (char *)a2 + 4 * v10++;
      v23 = *((_DWORD *)v31 + 1);
    }
    else
    {
      if ( v10 == 625 )
      {
        v32 = a2;
        v33 = 1;
        v34 = 5489;
        *((_DWORD *)a2 + 1) = 5489;
        do
        {
          v32 = (Random *)((char *)v32 + 4);
          v34 = v33 + 1812433253 * (v34 ^ (v34 >> 30));
          ++v33;
          *((_DWORD *)v32 + 1) = v34;
        }
        while ( v33 != 624 );
        *((_DWORD *)a2 + 625) = 624;
      }
      v13 = a2;
      v14 = 0;
      do
      {
        v15 = (char *)a2 + v14;
        v16 = *((_DWORD *)v13 + 398);
        v14 += 4;
        v17 = *((_DWORD *)v13 + 2) & 0x7FFFFFFF;
        v13 = (Random *)((char *)v13 + 4);
        *((_DWORD *)v15 + 1) = v16
                             ^ ((v17 | *((_DWORD *)v15 + 1) & 0x80000000) >> 1)
                             ^ Random::genrand_int32(void)::mag01[v17 & 1];
      }
      while ( v14 != 908 );
      v18 = a2;
      v19 = 227;
      do
      {
        ++v19;
        v20 = *((_DWORD *)v18 + 228) & 0x80000000;
        v21 = *((_DWORD *)v18 + 1);
        v22 = *((_DWORD *)v18 + 229) & 0x7FFFFFFF;
        v18 = (Random *)((char *)v18 + 4);
        *((_DWORD *)v18 + 227) = v21 ^ ((v22 | v20) >> 1) ^ Random::genrand_int32(void)::mag01[(v22 | v20) & 1];
      }
      while ( v19 != 623 );
      v10 = 1;
      v23 = *((_DWORD *)a2 + 1);
      *((_DWORD *)a2 + 624) = *((_DWORD *)a2 + 397)
                            ^ ((v23 & 0x7FFFFFFF | *((_DWORD *)a2 + 624) & 0x80000000) >> 1)
                            ^ Random::genrand_int32(void)::mag01[v23 & 1];
    }
    *((_DWORD *)a2 + 625) = v10;
    v24 = ((v23 ^ (v23 >> 11)) << 7) & 0x9D2C5680 ^ v23 ^ (v23 >> 11);
    v25 = *((_DWORD *)v11 + 3);
    v11 = (ImprovedNoise *)((char *)v11 + 4);
    v26 = (v24 << 15) & 0xEFC60000 ^ v24 ^ (((v24 << 15) & 0xEFC60000 ^ v24) >> 18);
    v28 = v26 % (256 - v12);
    result = v26 / (256 - v12);
    v29 = v28 + v12++;
    v30 = (char *)this + 4 * v29;
    *((_DWORD *)v11 + 2) = *((_DWORD *)v30 + 3);
    *((_DWORD *)v30 + 3) = v25;
    *((_DWORD *)v11 + 258) = *((_DWORD *)v11 + 2);
  }
  while ( v12 != 256 );
  return result;
}


// ===== _ZN13ImprovedNoiseC1Ev @ 0x2f73a8 =====
// Alternative name is '_ZN13ImprovedNoiseC2Ev'
void __fastcall ImprovedNoise::ImprovedNoise(ImprovedNoise *this)
{
  int v1; // r3
  unsigned int v2; // r4
  _DWORD *v3; // r2
  _DWORD v4[626]; // [sp+0h] [bp-9D4h] BYREF
  char v5; // [sp+9C8h] [bp-Ch]
  int v6; // [sp+9CCh] [bp-8h]

  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  v1 = 1;
  v2 = 1;
  v3 = v4;
  v6 = 0;
  v4[0] = 1;
  v4[1] = 1;
  v5 = 0;
  do
  {
    ++v3;
    v2 = v1 + 1812433253 * (v2 ^ (v2 >> 30));
    ++v1;
    v3[1] = v2;
  }
  while ( v1 != 624 );
  v4[625] = 624;
  ImprovedNoise::init(this, (Random *)v4);
}


// ===== _ZN13ImprovedNoiseC2ER6Random @ 0x2f7408 =====
// Alternative name is '_ZN13ImprovedNoiseC1ER6Random'
void __fastcall ImprovedNoise::ImprovedNoise(ImprovedNoise *this, Random *a2)
{
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  ImprovedNoise::init(this, a2);
}


// ===== _ZN13ImprovedNoise4lerpEfff @ 0x2f741c =====
float __fastcall ImprovedNoise::lerp(ImprovedNoise *this, float a2, float a3, float a4)
{
  return a2 + (float)((float)(a3 - a2) * *(float *)&this);
}


// ===== _ZN13ImprovedNoise5grad2Eiff @ 0x2f7438 =====
float __fastcall ImprovedNoise::grad2(unsigned int this, float a2, float a3, float a4)
{
  float v5; // s14

  if ( (this & 0xF) <= 3 )
  {
    a3 = 0.0;
  }
  else if ( (this & 0xD) == 0xC )
  {
    a3 = a2;
  }
  if ( (this & 1) != 0 )
    v5 = -(float)((float)(int)(1 - ((this >> 3) & 1)) * a2);
  else
    v5 = (float)(int)(1 - ((this >> 3) & 1)) * a2;
  if ( (this & 2) != 0 )
    a3 = -a3;
  return a3 + v5;
}


// ===== _ZN13ImprovedNoise4gradEifff @ 0x2f7490 =====
float __fastcall ImprovedNoise::grad(ImprovedNoise *this, float a2, float a3, float a4, float a5)
{
  float v5; // s13
  float v6; // s14
  float v7; // s15
  float v8; // r4

  if ( ((unsigned __int8)this & 0xFu) > 7 )
  {
    v8 = a3;
  }
  else
  {
    if ( ((unsigned __int8)this & 0xFu) <= 3 )
      goto LABEL_4;
    v8 = a2;
  }
  LODWORD(a3) = (unsigned __int8)this & 0xD;
  if ( LODWORD(a3) == 12 )
    a3 = a2;
  else
    a2 = v8;
  if ( ((unsigned __int8)this & 0xD) == 0xC )
    a2 = v8;
  else
    a3 = a4;
LABEL_4:
  if ( ((unsigned __int8)this & 1) != 0 )
    v5 = a2;
  else
    v7 = a2;
  if ( ((unsigned __int8)this & 1) != 0 )
    v7 = -v5;
  if ( ((unsigned __int8)this & 2) != 0 )
    v5 = a3;
  else
    v6 = a3;
  if ( ((unsigned __int8)this & 2) != 0 )
    v6 = -v5;
  return v6 + v7;
}


