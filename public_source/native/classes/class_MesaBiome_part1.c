// ===== _ZN9MesaBiome14getTreeFeatureEP6Random @ 0x2b061c =====
int __fastcall MesaBiome::getTreeFeature(MesaBiome *this, Random *a2)
{
  return *((_DWORD *)this + 1) + 108;
}


// ===== _ZN9MesaBiome15getFoliageColorEv @ 0x2b0624 =====
int __fastcall MesaBiome::getFoliageColor(MesaBiome *this)
{
  return -5331926;
}


// ===== _ZN9MesaBiome13getGrassColorERK7TilePos @ 0x2b0630 =====
int MesaBiome::getGrassColor()
{
  return -7306931;
}


// ===== _ZN9MesaBiome9DecoratorD2Ev @ 0x2b2960 =====
// Alternative name is '_ZN9MesaBiome9DecoratorD1Ev'
void __fastcall MesaBiome::Decorator::~Decorator(MesaBiome::Decorator *this)
{
  *(_DWORD *)this = &off_440000;
  BiomeDecorator::~BiomeDecorator(this);
}


// ===== _ZN9MesaBiome9DecoratorD0Ev @ 0x2b2980 =====
void __fastcall MesaBiome::Decorator::~Decorator(MesaBiome::Decorator *this)
{
  *(_DWORD *)this = &off_440000;
  BiomeDecorator::~BiomeDecorator(this);
  operator delete(this);
}


// ===== _ZN9MesaBiomeD2Ev @ 0x2b6238 =====
// Alternative name is '_ZN9MesaBiomeD1Ev'
void __fastcall MesaBiome::~MesaBiome(MesaBiome *this)
{
  int v2; // r10
  _DWORD *v3; // r8
  _DWORD *v4; // r4
  void **v5; // r10
  char *v6; // r8
  char *v7; // r4
  unsigned int *v8; // r5
  unsigned int *v9; // r3
  unsigned int v10; // r2
  unsigned int *v11; // r3
  unsigned int v12; // r2
  void *v13; // r0
  void **v14; // r10
  char *v15; // r8
  char *v16; // r4
  unsigned int *v17; // r5
  unsigned int *v18; // r3
  unsigned int v19; // r2
  unsigned int *v20; // r3
  unsigned int v21; // r2
  void *v22; // r0
  unsigned int *v23; // r3
  unsigned int v24; // r2
  unsigned int *v25; // r5
  unsigned int *v26; // r3
  unsigned int v27; // r2

  v2 = *((_DWORD *)this + 52);
  *(_DWORD *)this = &off_440018;
  if ( v2 )
  {
    v3 = *(_DWORD **)(v2 + 4);
    if ( *(_DWORD **)v2 != v3 )
    {
      v4 = *(_DWORD **)v2;
      do
      {
        v25 = (unsigned int *)v4[1];
        v26 = v25 + 1;
        if ( v25 )
        {
          __dmb(0xFu);
          do
            v27 = __ldrex(v26);
          while ( __strex(v27 - 1, v26) );
          __dmb(0xFu);
          if ( v27 == 1 )
          {
            (*(void (__fastcall **)(unsigned int *))(*v25 + 8))(v25);
            v23 = v25 + 2;
            __dmb(0xFu);
            do
              v24 = __ldrex(v23);
            while ( __strex(v24 - 1, v23) );
            __dmb(0xFu);
            if ( v24 == 1 )
              (*(void (__fastcall **)(unsigned int *))(*v25 + 12))(v25);
          }
        }
        v4 += 2;
      }
      while ( v3 != v4 );
    }
    if ( *(_DWORD *)v2 )
      operator delete(*(void **)v2);
    operator delete((void *)v2);
  }
  v5 = (void **)*((_DWORD *)this + 51);
  *((_DWORD *)this + 52) = 0;
  if ( v5 )
  {
    v6 = (char *)v5[1];
    if ( *v5 == v6 )
    {
      v13 = *v5;
    }
    else
    {
      v7 = (char *)*v5;
      do
      {
        while ( 1 )
        {
          v8 = (unsigned int *)*((_DWORD *)v7 + 1);
          v9 = v8 + 1;
          if ( v8 )
          {
            __dmb(0xFu);
            do
              v10 = __ldrex(v9);
            while ( __strex(v10 - 1, v9) );
            __dmb(0xFu);
            if ( v10 == 1 )
            {
              (*(void (__fastcall **)(unsigned int *))(*v8 + 8))(v8);
              v11 = v8 + 2;
              __dmb(0xFu);
              do
                v12 = __ldrex(v11);
              while ( __strex(v12 - 1, v11) );
              __dmb(0xFu);
              if ( v12 == 1 )
                break;
            }
          }
          v7 += 8;
          if ( v6 == v7 )
            goto LABEL_19;
        }
        v7 += 8;
        (*(void (__fastcall **)(unsigned int *))(*v8 + 12))(v8);
      }
      while ( v6 != v7 );
LABEL_19:
      v13 = *v5;
    }
    if ( v13 )
      operator delete(v13);
    operator delete(v5);
  }
  v14 = (void **)*((_DWORD *)this + 50);
  *((_DWORD *)this + 51) = 0;
  if ( v14 )
  {
    v15 = (char *)v14[1];
    if ( *v14 == v15 )
    {
      v22 = *v14;
      if ( !*v14 )
        goto LABEL_37;
    }
    else
    {
      v16 = (char *)*v14;
      do
      {
        while ( 1 )
        {
          v17 = (unsigned int *)*((_DWORD *)v16 + 1);
          v18 = v17 + 1;
          if ( v17 )
          {
            __dmb(0xFu);
            do
              v19 = __ldrex(v18);
            while ( __strex(v19 - 1, v18) );
            __dmb(0xFu);
            if ( v19 == 1 )
            {
              (*(void (__fastcall **)(unsigned int *))(*v17 + 8))(v17);
              v20 = v17 + 2;
              __dmb(0xFu);
              do
                v21 = __ldrex(v20);
              while ( __strex(v21 - 1, v20) );
              __dmb(0xFu);
              if ( v21 == 1 )
                break;
            }
          }
          v16 += 8;
          if ( v15 == v16 )
            goto LABEL_35;
        }
        v16 += 8;
        (*(void (__fastcall **)(unsigned int *))(*v17 + 12))(v17);
      }
      while ( v15 != v16 );
LABEL_35:
      v22 = *v14;
      if ( !*v14 )
        goto LABEL_37;
    }
    operator delete(v22);
LABEL_37:
    operator delete(v14);
  }
  *((_DWORD *)this + 50) = 0;
  Biome::~Biome(this);
}


// ===== _ZN9MesaBiomeD0Ev @ 0x2b641c =====
void __fastcall MesaBiome::~MesaBiome(MesaBiome *this)
{
  int v2; // r10
  _DWORD *v3; // r8
  _DWORD *v4; // r4
  void **v5; // r10
  char *v6; // r8
  char *v7; // r4
  unsigned int *v8; // r5
  unsigned int *v9; // r3
  unsigned int v10; // r2
  unsigned int *v11; // r3
  unsigned int v12; // r2
  void *v13; // r0
  void **v14; // r10
  char *v15; // r8
  char *v16; // r4
  unsigned int *v17; // r5
  unsigned int *v18; // r3
  unsigned int v19; // r2
  unsigned int *v20; // r3
  unsigned int v21; // r2
  void *v22; // r0
  unsigned int *v23; // r3
  unsigned int v24; // r2
  unsigned int *v25; // r5
  unsigned int *v26; // r3
  unsigned int v27; // r2

  v2 = *((_DWORD *)this + 52);
  *(_DWORD *)this = &off_440018;
  if ( v2 )
  {
    v3 = *(_DWORD **)(v2 + 4);
    if ( *(_DWORD **)v2 != v3 )
    {
      v4 = *(_DWORD **)v2;
      do
      {
        v25 = (unsigned int *)v4[1];
        v26 = v25 + 1;
        if ( v25 )
        {
          __dmb(0xFu);
          do
            v27 = __ldrex(v26);
          while ( __strex(v27 - 1, v26) );
          __dmb(0xFu);
          if ( v27 == 1 )
          {
            (*(void (__fastcall **)(unsigned int *))(*v25 + 8))(v25);
            v23 = v25 + 2;
            __dmb(0xFu);
            do
              v24 = __ldrex(v23);
            while ( __strex(v24 - 1, v23) );
            __dmb(0xFu);
            if ( v24 == 1 )
              (*(void (__fastcall **)(unsigned int *))(*v25 + 12))(v25);
          }
        }
        v4 += 2;
      }
      while ( v3 != v4 );
    }
    if ( *(_DWORD *)v2 )
      operator delete(*(void **)v2);
    operator delete((void *)v2);
  }
  v5 = (void **)*((_DWORD *)this + 51);
  *((_DWORD *)this + 52) = 0;
  if ( v5 )
  {
    v6 = (char *)v5[1];
    if ( *v5 == v6 )
    {
      v13 = *v5;
    }
    else
    {
      v7 = (char *)*v5;
      do
      {
        while ( 1 )
        {
          v8 = (unsigned int *)*((_DWORD *)v7 + 1);
          v9 = v8 + 1;
          if ( v8 )
          {
            __dmb(0xFu);
            do
              v10 = __ldrex(v9);
            while ( __strex(v10 - 1, v9) );
            __dmb(0xFu);
            if ( v10 == 1 )
            {
              (*(void (__fastcall **)(unsigned int *))(*v8 + 8))(v8);
              v11 = v8 + 2;
              __dmb(0xFu);
              do
                v12 = __ldrex(v11);
              while ( __strex(v12 - 1, v11) );
              __dmb(0xFu);
              if ( v12 == 1 )
                break;
            }
          }
          v7 += 8;
          if ( v6 == v7 )
            goto LABEL_19;
        }
        v7 += 8;
        (*(void (__fastcall **)(unsigned int *))(*v8 + 12))(v8);
      }
      while ( v6 != v7 );
LABEL_19:
      v13 = *v5;
    }
    if ( v13 )
      operator delete(v13);
    operator delete(v5);
  }
  v14 = (void **)*((_DWORD *)this + 50);
  *((_DWORD *)this + 51) = 0;
  if ( v14 )
  {
    v15 = (char *)v14[1];
    if ( *v14 == v15 )
    {
      v22 = *v14;
      if ( !*v14 )
        goto LABEL_37;
    }
    else
    {
      v16 = (char *)*v14;
      do
      {
        while ( 1 )
        {
          v17 = (unsigned int *)*((_DWORD *)v16 + 1);
          v18 = v17 + 1;
          if ( v17 )
          {
            __dmb(0xFu);
            do
              v19 = __ldrex(v18);
            while ( __strex(v19 - 1, v18) );
            __dmb(0xFu);
            if ( v19 == 1 )
            {
              (*(void (__fastcall **)(unsigned int *))(*v17 + 8))(v17);
              v20 = v17 + 2;
              __dmb(0xFu);
              do
                v21 = __ldrex(v20);
              while ( __strex(v21 - 1, v20) );
              __dmb(0xFu);
              if ( v21 == 1 )
                break;
            }
          }
          v16 += 8;
          if ( v15 == v16 )
            goto LABEL_35;
        }
        v16 += 8;
        (*(void (__fastcall **)(unsigned int *))(*v17 + 12))(v17);
      }
      while ( v15 != v16 );
LABEL_35:
      v22 = *v14;
      if ( !*v14 )
        goto LABEL_37;
    }
    operator delete(v22);
LABEL_37:
    operator delete(v14);
  }
  *((_DWORD *)this + 50) = 0;
  Biome::~Biome(this);
  operator delete(this);
}


// ===== _ZN9MesaBiomeC1Eibb @ 0x2ce950 =====
// Alternative name is '_ZN9MesaBiomeC2Eibb'
void __fastcall MesaBiome::MesaBiome(MesaBiome *this, int a2, bool a3, int a4)
{
  _DWORD *v8; // r8
  _DWORD *v9; // r2
  char v10; // r3

  v8 = (_DWORD *)operator new(0xFCu);
  memset(v8, 0, 0xFCu);
  BiomeDecorator::BiomeDecorator((BiomeDecorator *)v8);
  *v8 = &off_440000;
  Biome::Biome((int)this, a2, (int)byte_8, (BiomeDecorator *)v8);
  *((_BYTE *)this + 132) = a3;
  *((_BYTE *)this + 133) = a4;
  *(_DWORD *)this = &off_440018;
  *((_DWORD *)this + 50) = 0;
  *((_DWORD *)this + 51) = 0;
  *((_DWORD *)this + 52) = 0;
  Biome::setNoRain((int)this);
  Biome::setTemperatureAndDownfall((int)this, 2.0, 0.0);
  *((_DWORD *)this + 6) = *((_DWORD *)this + 5);
  v9 = (_DWORD *)*((_DWORD *)this + 1);
  v10 = *(_BYTE *)(Tile::sand + 68);
  *((_BYTE *)this + 57) = 1;
  *((_BYTE *)this + 56) = v10;
  *((_BYTE *)this + 58) = *(_BYTE *)(Tile::hardenedClay + 68);
  v9[51] = -998653952;
  v9[52] = 0;
  v9[54] = 20;
  v9[56] = 3;
  v9[57] = 5;
  if ( a4 )
    v9[51] = 1084227584;
}


// ===== _ZN9MesaBiome17createMutatedCopyEi @ 0x2cea38 =====
MesaBiome *__fastcall MesaBiome::createMutatedCopy(MesaBiome *this, int a2, int a3)
{
  int v5; // r9
  int v7; // r4
  _BOOL4 v8; // r8
  MesaBiome *v9; // r0
  bool v10; // r2
  int v11; // r4
  void *v12; // r0
  unsigned int *v14; // r3
  int v15; // r2
  unsigned int *v16; // r3
  int v17; // [sp+Ch] [bp-4h] BYREF

  v5 = *(unsigned __int8 *)(a2 + 133);
  v7 = *(_DWORD *)(a2 + 120) - *(_DWORD *)(Biome::mesa + 120);
  v8 = *(_DWORD *)(a2 + 120) == *(_DWORD *)(Biome::mesa + 120);
  v9 = (MesaBiome *)operator new(0xD4u);
  v10 = v7 == 0;
  v11 = (int)v9;
  MesaBiome::MesaBiome(v9, a3, v10, v5);
  if ( v8 )
  {
    sub_3AB8DC(&v17, a2 + 44);
    sub_3AB500(&v17, " (Bryce)", 8);
    Biome::setName(v11, (int)&v17);
    v12 = (void *)(v17 - 12);
    if ( (int *)(v17 - 12) == &dword_FAFC38 )
      goto LABEL_3;
    v16 = (unsigned int *)(v17 - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v16);
    while ( __strex(v15 - 1, v16) );
  }
  else
  {
    Biome::setDepthAndScale(v11, &Biome::HEIGHTS_MOUNTAINS);
    sub_3AB8DC(&v17, a2 + 44);
    sub_3AB500(&v17, " M", 2);
    Biome::setName(v11, (int)&v17);
    v12 = (void *)(v17 - 12);
    if ( (int *)(v17 - 12) == &dword_FAFC38 )
      goto LABEL_3;
    v14 = (unsigned int *)(v17 - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
  }
  __dmb(0xFu);
  if ( v15 <= 0 )
    operator delete(v12);
LABEL_3:
  (*(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v11 + 4))(v11, *(_DWORD *)(a2 + 48), 1);
  *(_DWORD *)this = v11;
  return this;
}


// ===== _ZN9MesaBiome13generateBandsEj @ 0x2ceb4c =====
int __fastcall MesaBiome::generateBands(MesaBiome *this, unsigned int a2)
{
  unsigned int *v4; // r2
  int v5; // r3
  unsigned int v6; // r0
  PerlinSimplexNoise *v7; // r4
  void **v8; // r9
  char *v9; // r7
  char *v10; // r4
  unsigned int *v11; // r5
  unsigned int *v12; // r3
  unsigned int v13; // r2
  unsigned int *v14; // r3
  unsigned int v15; // r2
  void *v16; // r0
  int v17; // r4
  int v18; // r3
  bool v19; // cc
  char *v20; // r3
  int v21; // r9
  unsigned int v22; // r5
  signed int v23; // r6
  char v24; // r0
  signed int v25; // r3
  int v26; // r0
  int v27; // r2
  char *v28; // r1
  int v29; // r9
  unsigned int v30; // r5
  unsigned int v31; // r6
  unsigned int v32; // r0
  unsigned int v33; // r3
  unsigned int v34; // r6
  unsigned int v35; // r2
  char *v36; // r1
  bool v37; // zf
  int v38; // r9
  unsigned int v39; // r5
  signed int v40; // r6
  char v41; // r0
  signed int v42; // r3
  int v43; // r0
  int v44; // r2
  char *v45; // r1
  int v46; // r9
  int v47; // r11
  char v48; // r0
  int v49; // r3
  int result; // r0
  int v51; // r4
  char *v52; // r12
  unsigned int *v53; // r3
  int v54; // r6
  unsigned int v55; // r1
  unsigned int v56; // r2
  unsigned int v57; // r6
  unsigned int *v58; // r2
  int v59; // r3
  unsigned int v60; // r4
  char *v61; // r5
  unsigned int v62; // r1
  int v63; // r1
  unsigned int v64; // r3
  unsigned int *v65; // r1
  int v66; // r3
  unsigned int v67; // r2
  unsigned int v68; // [sp+8h] [bp-9E4h]
  unsigned int v69; // [sp+18h] [bp-9D4h] BYREF
  int v70; // [sp+1Ch] [bp-9D0h]
  char v71; // [sp+3A4h] [bp-648h] BYREF
  unsigned int v72; // [sp+3A8h] [bp-644h]
  int v73; // [sp+64Ch] [bp-3A0h]
  unsigned int v74; // [sp+9D8h] [bp-14h]
  int v75; // [sp+9DCh] [bp-10h]
  char v76; // [sp+9E0h] [bp-Ch]
  int v77; // [sp+9E4h] [bp-8h]

  memset((char *)this + 134, 16, 0x40u);
  v76 = 0;
  v4 = &v69;
  v5 = 1;
  v6 = a2;
  v69 = a2;
  v70 = a2;
  v77 = 0;
  do
  {
    ++v4;
    v6 = v5 + 1812433253 * (v6 ^ (v6 >> 30));
    ++v5;
    v4[1] = v6;
  }
  while ( v5 != 624 );
  v75 = 624;
  v7 = (PerlinSimplexNoise *)operator new(0x10u);
  PerlinSimplexNoise::PerlinSimplexNoise(v7, (Random *)&v69, 1u);
  v8 = (void **)*((_DWORD *)this + 52);
  *((_DWORD *)this + 52) = v7;
  if ( !v8 )
    goto LABEL_18;
  v9 = (char *)v8[1];
  if ( *v8 == v9 )
  {
    v16 = *v8;
    if ( !*v8 )
      goto LABEL_17;
  }
  else
  {
    v10 = (char *)*v8;
    do
    {
      while ( 1 )
      {
        v11 = (unsigned int *)*((_DWORD *)v10 + 1);
        v12 = v11 + 1;
        if ( v11 )
        {
          __dmb(0xFu);
          do
            v13 = __ldrex(v12);
          while ( __strex(v13 - 1, v12) );
          __dmb(0xFu);
          if ( v13 == 1 )
          {
            (*(void (__fastcall **)(unsigned int *))(*v11 + 8))(v11);
            v14 = v11 + 2;
            __dmb(0xFu);
            do
              v15 = __ldrex(v14);
            while ( __strex(v15 - 1, v14) );
            __dmb(0xFu);
            if ( v15 == 1 )
              break;
          }
        }
        v10 += 8;
        if ( v9 == v10 )
          goto LABEL_15;
      }
      v10 += 8;
      (*(void (__fastcall **)(unsigned int *))(*v11 + 12))(v11);
    }
    while ( v9 != v10 );
LABEL_15:
    v16 = *v8;
    if ( !*v8 )
      goto LABEL_17;
  }
  operator delete(v16);
LABEL_17:
  operator delete(v8);
LABEL_18:
  v17 = 0;
  do
  {
    v18 = Random::genrand_int32((Random *)&v69) % 5 + 1 + v17;
    v19 = v18 <= 63;
    v17 = v18 + 1;
    v20 = (char *)this + v18;
    if ( v19 )
      v20[134] = 1;
  }
  while ( v17 <= 63 );
  v21 = 0;
  v22 = (Random::genrand_int32((Random *)&v69) & 3) + 2;
  do
  {
    v23 = Random::genrand_int32((Random *)&v69) % 3;
    v24 = Random::genrand_int32((Random *)&v69);
    v25 = 0;
    v26 = v24 & 0x3F;
    v27 = v26;
    do
    {
      ++v25;
      v28 = (char *)this + v27;
      v27 = v26 + v25;
      v28[134] = 4;
    }
    while ( v25 != 64 - v26 && v25 <= v23 );
    ++v21;
  }
  while ( v22 != v21 );
  v29 = 0;
  v30 = (Random::genrand_int32((Random *)&v69) & 3) + 2;
  do
  {
    v31 = Random::genrand_int32((Random *)&v69);
    v32 = Random::genrand_int32((Random *)&v69) & 0x3F;
    v33 = v32 + 1;
    v34 = v31 % 3 + v32 + 3;
    v35 = v32;
    do
    {
      v36 = (char *)this + v35;
      v37 = v33 == 64;
      v35 = v33++;
      v36[134] = 12;
    }
    while ( !v37 && v33 != v34 );
    ++v29;
  }
  while ( v30 != v29 );
  v38 = 0;
  v39 = (Random::genrand_int32((Random *)&v69) & 3) + 2;
  do
  {
    v40 = Random::genrand_int32((Random *)&v69) % 3;
    v41 = Random::genrand_int32((Random *)&v69);
    v42 = 0;
    v43 = v41 & 0x3F;
    v44 = v43;
    do
    {
      ++v42;
      v45 = (char *)this + v44;
      v44 = v43 + v42;
      v45[134] = 14;
    }
    while ( v42 != 64 - v43 && v42 <= v40 );
    ++v38;
  }
  while ( v39 != v38 );
  v46 = 0;
  v47 = 0;
  v68 = Random::genrand_int32((Random *)&v69) % 3 + 3;
  do
  {
    v48 = Random::genrand_int32((Random *)&v69);
    v49 = 0;
    result = v48 & 0xF;
    v47 += result + 4;
    while ( 1 )
    {
      v51 = v47 + v49;
      if ( v47 + v49 > 63 || v49 )
        break;
      *((_BYTE *)this + v51 + 134) = 0;
      result = Random::genrand_int32((Random *)&v69);
      v52 = (char *)this + v51;
      if ( (result & 0x8000000) != 0 )
        *((_BYTE *)this + v51 + 133) = 8;
      if ( v51 != 63 )
      {
        if ( v75 < 624 )
        {
          v63 = v75 + 1;
          v64 = *(&v69 + v75 + 1);
        }
        else
        {
          if ( v75 == 625 )
          {
            v65 = &v69;
            v66 = 1;
            v67 = 5489;
            v70 = 5489;
            do
            {
              ++v65;
              v67 = v66 + 1812433253 * (v67 ^ (v67 >> 30));
              ++v66;
              v65[1] = v67;
            }
            while ( v66 != 624 );
            v75 = 624;
          }
          v53 = &v69;
          v54 = v70;
          do
          {
            v55 = v53[2];
            ++v53;
            v56 = v55 & 0x7FFFFFFF | v54 & 0x80000000;
            v54 = v55;
            *v53 = v53[397] ^ (v56 >> 1) ^ Random::genrand_int32(void)::mag01[v55 & 1];
          }
          while ( v53 != (unsigned int *)&v71 );
          v57 = v72;
          v58 = &v69;
          v59 = 0;
          do
          {
            v60 = v58[229];
            v61 = (char *)&v69 + v59;
            v59 += 4;
            v62 = v60 & 0x7FFFFFFF | v57 & 0x80000000;
            v57 = v60;
            ++v58;
            v58[227] = *((_DWORD *)v61 + 1) ^ (v62 >> 1) ^ Random::genrand_int32(void)::mag01[v60 & 1];
          }
          while ( v59 != 1584 );
          v63 = 1;
          v64 = v70;
          result = Random::genrand_int32(void)::mag01[v70 & 1];
          v74 = v73 ^ ((v70 & 0x7FFFFFFF | v74 & 0x80000000) >> 1) ^ result;
        }
        v75 = v63;
        if ( ((((v64 ^ (v64 >> 11)) << 7)
             & 0x9D2C5680
             ^ v64
             ^ (v64 >> 11)
             ^ ((((v64 ^ (v64 >> 11)) << 7) & 0x9D2C5680 ^ v64 ^ (v64 >> 11)) << 15))
            & 0x8000000) != 0 )
        {
          result = 8;
          v52[135] = 8;
        }
      }
      v49 = 1;
    }
    ++v46;
  }
  while ( v68 != v46 );
  return result;
}


// ===== _ZN9MesaBiome12refreshBiomeEj @ 0x2cef4c =====
void __fastcall MesaBiome::refreshBiome(void ***this, unsigned int a2)
{
  _DWORD *v4; // r2
  int v5; // r3
  unsigned int v6; // r4
  PerlinSimplexNoise *v7; // r4
  void **v8; // r11
  char *v9; // r9
  char *v10; // r4
  unsigned int *v11; // r7
  unsigned int *v12; // r3
  unsigned int v13; // r2
  unsigned int *v14; // r3
  unsigned int v15; // r2
  void *v16; // r0
  PerlinSimplexNoise *v17; // r4
  void **v18; // r9
  char *v19; // r7
  char *v20; // r4
  unsigned int *v21; // r5
  unsigned int *v22; // r3
  unsigned int v23; // r2
  unsigned int *v24; // r3
  unsigned int v25; // r2
  void *v26; // r0
  _DWORD v27[626]; // [sp+0h] [bp-9D4h] BYREF
  char v28; // [sp+9C8h] [bp-Ch]
  int v29; // [sp+9CCh] [bp-8h]

  MesaBiome::generateBands((MesaBiome *)this, a2);
  v28 = 0;
  v4 = v27;
  v5 = 1;
  v6 = a2;
  v27[0] = a2;
  v27[1] = a2;
  v29 = 0;
  do
  {
    ++v4;
    v6 = v5 + 1812433253 * (v6 ^ (v6 >> 30));
    ++v5;
    v4[1] = v6;
  }
  while ( v5 != 624 );
  v27[625] = 624;
  v7 = (PerlinSimplexNoise *)operator new(0x10u);
  PerlinSimplexNoise::PerlinSimplexNoise(v7, (Random *)v27, 4u);
  v8 = *(this + 50);
  *(this + 50) = (void **)v7;
  if ( v8 )
  {
    v9 = (char *)v8[1];
    if ( *v8 == v9 )
    {
      v16 = *v8;
    }
    else
    {
      v10 = (char *)*v8;
      do
      {
        while ( 1 )
        {
          v11 = (unsigned int *)*((_DWORD *)v10 + 1);
          v12 = v11 + 1;
          if ( v11 )
          {
            __dmb(0xFu);
            do
              v13 = __ldrex(v12);
            while ( __strex(v13 - 1, v12) );
            __dmb(0xFu);
            if ( v13 == 1 )
            {
              (*(void (__fastcall **)(unsigned int *))(*v11 + 8))(v11);
              v14 = v11 + 2;
              __dmb(0xFu);
              do
                v15 = __ldrex(v14);
              while ( __strex(v15 - 1, v14) );
              __dmb(0xFu);
              if ( v15 == 1 )
                break;
            }
          }
          v10 += 8;
          if ( v9 == v10 )
            goto LABEL_15;
        }
        v10 += 8;
        (*(void (__fastcall **)(unsigned int *))(*v11 + 12))(v11);
      }
      while ( v9 != v10 );
LABEL_15:
      v16 = *v8;
    }
    if ( v16 )
      operator delete(v16);
    operator delete(v8);
  }
  v17 = (PerlinSimplexNoise *)operator new(0x10u);
  PerlinSimplexNoise::PerlinSimplexNoise(v17, (Random *)v27, 1u);
  v18 = *(this + 51);
  *(this + 51) = (void **)v17;
  if ( v18 )
  {
    v19 = (char *)v18[1];
    if ( *v18 == v19 )
    {
      v26 = *v18;
    }
    else
    {
      v20 = (char *)*v18;
      do
      {
        while ( 1 )
        {
          v21 = (unsigned int *)*((_DWORD *)v20 + 1);
          v22 = v21 + 1;
          if ( v21 )
          {
            __dmb(0xFu);
            do
              v23 = __ldrex(v22);
            while ( __strex(v23 - 1, v22) );
            __dmb(0xFu);
            if ( v23 == 1 )
            {
              (*(void (__fastcall **)(unsigned int *))(*v21 + 8))(v21);
              v24 = v21 + 2;
              __dmb(0xFu);
              do
                v25 = __ldrex(v24);
              while ( __strex(v25 - 1, v24) );
              __dmb(0xFu);
              if ( v25 == 1 )
                break;
            }
          }
          v20 += 8;
          if ( v19 == v20 )
            goto LABEL_31;
        }
        v20 += 8;
        (*(void (__fastcall **)(unsigned int *))(*v21 + 12))(v21);
      }
      while ( v19 != v20 );
LABEL_31:
      v26 = *v18;
    }
    if ( v26 )
      operator delete(v26);
    operator delete(v18);
  }
}


// ===== _ZN9MesaBiome7getBandEiii @ 0x2cf0e8 =====
int __fastcall MesaBiome::getBand(PerlinSimplexNoise **this, int a2, int a3, int a4)
{
  double v6; // r0

  PerlinSimplexNoise::getValue(*(this + 52), (float)a2 * 0.0019531, (float)a4 * 0.0019531);
  LODWORD(v6) = nearbyint();
  return *((unsigned __int8 *)this + (a3 + (int)v6 + 64) % 64 + 134);
}


// ===== _ZN9MesaBiome14buildSurfaceAtER6RandomR10LevelChunkRK7TilePosf @ 0x2cf158 =====
unsigned int __fastcall MesaBiome::buildSurfaceAt(
        PerlinSimplexNoise **this,
        Random *a2,
        LevelChunk *a3,
        const TilePos *a4,
        float a5)
{
  Random *v6; // r4
  LevelChunk *v7; // r5
  float v8; // s17
  int v9; // r1
  float v10; // s9
  Random *v11; // r2
  int v12; // r3
  LevelChunk *v13; // lr
  char *v14; // r1
  int v15; // r5
  int v16; // r0
  Random *v17; // r3
  int v18; // r2
  Random *v19; // lr
  unsigned int v20; // r4
  int v21; // r0
  int v22; // r1
  int v23; // r1
  unsigned int v24; // r0
  unsigned int v25; // r2
  int v26; // r6
  int v27; // r7
  float v28; // s14
  float v29; // r0
  int v30; // r2
  unsigned int result; // r0
  int v32; // r1
  char *v33; // r2
  Tile *v34; // r4
  int v35; // r1
  int v36; // r2
  char *v37; // r4
  int v38; // r3
  char *v39; // r12
  int v40; // r3
  int v41; // r1
  bool v42; // nf
  char *v43; // r3
  char v44; // r0
  int v45; // r0
  unsigned int v46; // r1
  int v47; // r12
  int v48; // r3
  char *v49; // r3
  int v50; // s8
  float v51; // s18
  float v52; // s15
  float v53; // s17
  int Value; // r0
  float v55; // s17
  float v56; // s15
  int v57; // r3
  int v58; // r1
  int v59; // r3
  unsigned int v60; // r1
  Random *v61; // r2
  int v62; // r3
  char *v63; // r12
  int v64; // r1
  char *v65; // r4
  int v66; // r3
  bool v67; // nf
  int v68; // r1
  char *v69; // r1
  char v70; // r4
  int v71; // r4
  unsigned int Band; // r0
  char *v73; // r12
  int v74; // r3
  char *v75; // r4
  int v76; // r1
  bool v77; // nf
  int v78; // r3
  char *v79; // r3
  char v80; // r4
  int v81; // r4
  int v82; // r1
  int v83; // r1
  int v84; // r3
  int v85; // r0
  int v86; // [sp+8h] [bp-3Ch]
  Tile *v88; // [sp+10h] [bp-34h]
  int v89; // [sp+14h] [bp-30h]
  Tile *v90; // [sp+20h] [bp-24h]
  Tile *v91; // [sp+24h] [bp-20h]
  char v92; // [sp+28h] [bp-1Ch]
  _BOOL4 v93; // [sp+2Ch] [bp-18h]
  unsigned __int8 v94; // [sp+38h] [bp-Ch] BYREF
  unsigned __int8 v95; // [sp+39h] [bp-Bh]
  int v96; // [sp+3Ah] [bp-Ah]

  v6 = a2;
  v7 = a3;
  Biome::_placeBedrock((Biome *)this, a2, a3, a4);
  if ( !*((_BYTE *)this + 132) )
    goto LABEL_2;
  v50 = *(_DWORD *)a4;
  v51 = (float)*((int *)a4 + 2);
  v52 = fabsf(a5);
  v53 = COERCE_FLOAT(PerlinSimplexNoise::getValue(*(this + 50), (float)*(int *)a4 * 0.25, v51 * 0.25));
  if ( v53 > v52 )
    v53 = v52;
  if ( v53 > 0.0 )
  {
    Value = PerlinSimplexNoise::getValue(*(this + 51), (float)v50 * 0.0019531, v51 * 0.0019531);
    v55 = v53 * v53;
    v56 = ceilf(fabsf(*(float *)&Value) * 50.0) + 14.0;
    if ( v56 > (float)(v55 * 35.5) )
      v56 = v55 * 35.5;
    v8 = v56 + 64.0;
  }
  else
  {
LABEL_2:
    v8 = 0.0;
  }
  ChunkTilePos::ChunkTilePos(&v94, (int *)a4);
  v9 = *((_DWORD *)v6 + 625);
  v10 = a5 * 0.33333;
  v90 = (Tile *)*((unsigned __int8 *)this + 58);
  v88 = (Tile *)*(unsigned __int8 *)(Tile::stainedClay + 68);
  v92 = *(_BYTE *)(Tile::hardenedClay + 68);
  if ( v9 < 624 )
  {
    v49 = (char *)v6 + 4 * v9;
    v23 = v9 + 1;
    v24 = *((_DWORD *)v49 + 1);
  }
  else
  {
    if ( v9 == 625 )
    {
      v60 = 5489;
      v61 = v6;
      v62 = 1;
      *((_DWORD *)v6 + 1) = 5489;
      do
      {
        v61 = (Random *)((char *)v61 + 4);
        v60 = v62 + 1812433253 * (v60 ^ (v60 >> 30));
        ++v62;
        *((_DWORD *)v61 + 1) = v60;
      }
      while ( v62 != 624 );
      *((_DWORD *)v6 + 625) = 624;
    }
    v11 = v6;
    v12 = 0;
    v13 = v7;
    do
    {
      v14 = (char *)v6 + v12;
      v15 = *((_DWORD *)v11 + 398);
      v12 += 4;
      v16 = *((_DWORD *)v11 + 2) & 0x7FFFFFFF;
      v11 = (Random *)((char *)v11 + 4);
      *((_DWORD *)v14 + 1) = v15
                           ^ ((v16 | *((_DWORD *)v14 + 1) & 0x80000000) >> 1)
                           ^ Random::genrand_int32(void)::mag01[v16 & 1];
    }
    while ( v12 != 908 );
    v7 = v13;
    v17 = v6;
    v18 = 227;
    v19 = v6;
    do
    {
      ++v18;
      v20 = *((_DWORD *)v17 + 228) & 0x80000000;
      v21 = *((_DWORD *)v17 + 1);
      v22 = *((_DWORD *)v17 + 229) & 0x7FFFFFFF;
      v17 = (Random *)((char *)v17 + 4);
      *((_DWORD *)v17 + 227) = v21 ^ ((v22 | v20) >> 1) ^ Random::genrand_int32(void)::mag01[(v22 | v20) & 1];
    }
    while ( v18 != 623 );
    v23 = 1;
    v24 = *((_DWORD *)v19 + 1);
    v6 = v19;
    *((_DWORD *)v19 + 624) = *((_DWORD *)v19 + 397)
                           ^ ((*((_DWORD *)v19 + 624) & 0x80000000 | v24 & 0x7FFFFFFF) >> 1)
                           ^ Random::genrand_int32(void)::mag01[v24 & 1];
  }
  v25 = ((v24 ^ (v24 >> 11)) << 7) & 0x9D2C5680 ^ v24 ^ (v24 >> 11);
  v26 = 0;
  *((_DWORD *)v6 + 625) = v23;
  v89 = 0;
  v27 = -1;
  v91 = v88;
  v28 = (double)((v25 << 15) & 0xEFC60000 ^ v25 ^ (((v25 << 15) & 0xEFC60000 ^ v25) >> 18)) * 2.32830644e-10;
  v86 = (int)(float)((float)(v10 + 3.0) + (float)(v28 * 0.25));
  v29 = cosf(a5 * 3.1416);
  v30 = 127;
  LOBYTE(v96) = 127;
  v93 = v29 > 0.5;
  do
  {
    result = v94;
    v32 = (v95 << 7) | (v94 << 11);
    v33 = (char *)v7 + (v30 | v32);
    v34 = (Tile *)(unsigned __int8)v33[2616];
    if ( (Tile *)*(unsigned __int8 *)(Tile::unbreakable + 68) == v34 )
      break;
    result = Tile::getTileMaterial((Tile *)(unsigned __int8)v33[2616], v32);
    if ( Material::air == result && (unsigned __int8)v96 < (int)v8 )
    {
      v35 = Tile::rock;
      result = *(unsigned __int8 *)(Tile::rock + 68);
      *((_BYTE *)v7 + ((unsigned __int8)v96 | (v95 << 7) | (v94 << 11)) + 2616) = result;
      v34 = (Tile *)*(unsigned __int8 *)(v35 + 68);
      if ( !*(_BYTE *)(v35 + 68) )
        goto LABEL_14;
    }
    else if ( !v34 )
    {
      goto LABEL_14;
    }
    result = Tile::getTileMaterial(v34, v35);
    if ( Material::air == result )
    {
LABEL_14:
      LOBYTE(v36) = v96;
      v27 = -1;
      goto LABEL_15;
    }
    if ( (Tile *)*(unsigned __int8 *)(Tile::rock + 68) != v34 )
      goto LABEL_22;
    if ( v27 != -1 )
    {
      if ( v27 > 0 )
      {
        v37 = (char *)v89;
        --v27;
        if ( v89 )
        {
          LOBYTE(v36) = v96;
          v39 = (char *)v88;
          v40 = (v95 << 7) | (v94 << 11) | (unsigned __int8)v96;
          v41 = v40 >> 1;
          *((_BYTE *)v7 + v40 + 2616) = (_BYTE)v88;
          v42 = (v40 & 1) != 0;
          if ( (v40 & 1) != 0 )
            v39 = (char *)v7 + 35328;
          else
            v37 = (char *)v7 + 35328;
          if ( (v40 & 1) != 0 )
            v43 = v39 + 56;
          else
            v43 = v37 + 56;
          v44 = v43[v41];
          if ( v42 )
            v45 = v44 & 0xF;
          else
            v45 = v44 & 0xF0;
          if ( v42 )
            result = v45 | 0x10;
          else
            result = v45 | 1;
          v43[v41] = result;
        }
        else
        {
          result = MesaBiome::getBand(this, *(_DWORD *)a4, (unsigned __int8)v96, *((_DWORD *)a4 + 2));
          LOBYTE(v36) = v96;
          v38 = v95 << 7;
          if ( result <= 0xF )
          {
            v63 = (char *)v88;
            v64 = v38 | (v94 << 11) | (unsigned __int8)v96;
            v65 = (char *)v7 + v64;
            v66 = v64 >> 1;
            v68 = v64 << 31;
            v67 = v68 < 0;
            v65[2616] = (char)v88;
            if ( v68 < 0 )
              v63 = (char *)v7 + 35328;
            else
              v65 = (char *)v7 + 35328;
            if ( v68 < 0 )
              v69 = v63 + 56;
            else
              v69 = v65 + 56;
            v70 = v69[v66];
            if ( v67 )
              v71 = v70 & 0xF;
            else
              v71 = v70 & 0xF0;
            if ( v67 )
              result = v71 | (16 * result);
            else
              result |= v71;
            v69[v66] = result;
          }
          else
          {
            *((_BYTE *)v7 + (v38 | (v94 << 11) | (unsigned __int8)v96) + 2616) = v92;
          }
          ++v26;
        }
        goto LABEL_15;
      }
LABEL_22:
      LOBYTE(v36) = v96;
      goto LABEL_15;
    }
    result = (int)(float)((float)(v10 + 3.0) + (float)(v28 * 0.25));
    if ( v86 <= 0 )
    {
      v90 = v34;
      v36 = (unsigned __int8)v96;
      v46 = (unsigned __int8)TileID::AIR;
      v91 = (Tile *)(unsigned __int8)TileID::AIR;
    }
    else
    {
      v36 = (unsigned __int8)v96;
      v46 = (unsigned __int8)(v96 - 59);
      if ( v46 <= 5 )
      {
        v90 = (Tile *)*((unsigned __int8 *)this + 58);
        v91 = v88;
      }
    }
    if ( (unsigned int)v36 <= 0x3E )
    {
      if ( !v91 || (result = Tile::getTileMaterial(v91, v46), v36 = (unsigned __int8)v96, Material::air == result) )
        v91 = (Tile *)*(unsigned __int8 *)(Tile::calmWater + 68);
    }
    v47 = (int)(float)((float)(v10 + 3.0) + (float)(v28 * 0.25));
    v48 = v36;
    if ( v36 - 63 >= 0 )
      v47 = v86 + v36 - 63;
    v27 = v47;
    if ( (unsigned int)v36 <= 0x3D )
    {
      v57 = (v94 << 11) | (v95 << 7) | v36;
      if ( v90 != v88 )
        v89 = 0;
      *((_BYTE *)v7 + v57 + 2616) = (_BYTE)v90;
      if ( v90 != v88 )
        goto LABEL_15;
      v58 = v57 >> 1;
      if ( (v57 & 1) != 0 )
      {
        v59 = (int)v7 + 35384;
LABEL_69:
        v89 = 0;
        result = *(_BYTE *)(v59 + v58) & 0xF | 0x10;
        *(_BYTE *)(v59 + v58) = result;
        goto LABEL_15;
      }
      v59 = (int)v7 + 35384;
    }
    else
    {
      if ( !*((_BYTE *)this + 133) || v36 <= 2 * (v86 + 43) )
      {
        if ( v36 <= v86 + 66 )
        {
          v83 = (v94 << 11) | (v95 << 7) | v36;
          v84 = v83 >> 1;
          *((_BYTE *)v7 + v83 + 2616) = *((_BYTE *)this + 56);
          v85 = *((unsigned __int8 *)this + 57);
          v89 = 1;
          if ( (v83 & 1) != 0 )
            result = *((_BYTE *)v7 + v84 + 35384) & 0xF | (16 * v85);
          else
            result = v85 & 0xF | *((_BYTE *)v7 + v84 + 35384) & 0xF0;
          *((_BYTE *)v7 + v84 + 35384) = result;
          goto LABEL_15;
        }
        if ( (unsigned __int8)(v36 - 64) > 0x3Fu )
        {
          Band = 1;
LABEL_93:
          v73 = (char *)v88;
          v74 = v48 | (v94 << 11) | (v95 << 7);
          v75 = (char *)v7 + v74;
          v76 = v74 >> 1;
          v78 = v74 << 31;
          v77 = v78 < 0;
          v75[2616] = (char)v88;
          if ( v78 < 0 )
            v73 = (char *)v7 + 35328;
          else
            v75 = (char *)v7 + 35328;
          if ( v78 < 0 )
            v79 = v73 + 56;
          else
            v79 = v75 + 56;
          v80 = v79[v76];
          if ( v77 )
            v81 = v80 & 0xF;
          else
            v81 = v80 & 0xF0;
          if ( v77 )
            result = v81 | (16 * Band);
          else
            result = Band | v81;
          v79[v76] = result;
        }
        else
        {
          if ( !v93 )
          {
            Band = MesaBiome::getBand(this, *(_DWORD *)a4, v36, *((_DWORD *)a4 + 2));
            v48 = (unsigned __int8)v96;
            LOBYTE(v36) = v96;
            if ( Band <= 0xF )
              goto LABEL_93;
          }
          result = v95;
          *((_BYTE *)v7 + (v48 | (v94 << 11) | (v95 << 7)) + 2616) = v92;
        }
        ++v26;
        v89 = 0;
        goto LABEL_15;
      }
      if ( !v93 )
      {
        v89 = 0;
        result = (v94 << 11) | (v95 << 7);
        *((_BYTE *)v7 + (result | v36) + 2616) = *(_BYTE *)(Tile::grass + 68);
        goto LABEL_15;
      }
      v82 = (v94 << 11) | (v95 << 7) | v36;
      v59 = v82 >> 1;
      *((_BYTE *)v7 + v82 + 2616) = *(_BYTE *)(Tile::dirt + 68);
      if ( (v82 & 1) != 0 )
      {
        v58 = (int)v7 + 35384;
        goto LABEL_69;
      }
      v58 = (int)v7 + 35384;
    }
    v89 = 0;
    result = *(_BYTE *)(v59 + v58) & 0xF0 | 1;
    *(_BYTE *)(v59 + v58) = result;
LABEL_15:
    v30 = (unsigned __int8)(v36 - 1);
    LOBYTE(v96) = v30;
  }
  while ( v26 <= 14 && v30 );
  return result;
}


// ===== _ZN9MesaBiome9Decorator12decorateOresEP10TileSourceR6RandomRK7TilePos @ 0x2da94c =====
int __fastcall MesaBiome::Decorator::decorateOres(
        MesaBiome::Decorator *this,
        TileSource *a2,
        Random *a3,
        const TilePos *a4)
{
  BiomeDecorator::decorateOres(this, a2, a3, a4);
  return BiomeDecorator::decorateDepthSpan((int)this, (int)a2, a3, a4, 20, (_DWORD *)this + 11, 32, 80);
}


// ===== DATA _ZTV9MesaBiome @ 0x440010 =====
// hex: 0000000000000000b1de2000bdde200039622b001d642b001d062b00e9de2000
// ===== DATA _ZTV9MesaBiome_ptr @ 0x483368 =====
// hex: 1000440090e64300e0fb4300f8014400b0d64300c8d9430008d14300ac36fa00
