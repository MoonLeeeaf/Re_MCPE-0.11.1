// ===== _ZN14BiomeInitLayer8fillAreaER9LayerDataiiii @ 0x254348 =====
int __fastcall BiomeInitLayer::fillArea(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int result; // r0
  int *v10; // r7
  int *v11; // r10
  int v12; // r6
  __int64 v13; // r4
  int v14; // r2
  int v15; // r3
  unsigned int v16; // r9
  unsigned int v17; // r11
  int v18; // r1
  int Random; // r0
  int **v20; // r2
  bool v21; // zf
  int v22; // r3
  int v23; // r11
  int v24; // r11
  int v25; // r11
  int v26; // r11
  __int64 v27; // [sp+8h] [bp-34h]
  __int64 v29; // [sp+20h] [bp-1Ch]
  int v30; // [sp+28h] [bp-14h]
  unsigned __int64 v31; // [sp+30h] [bp-Ch]

  result = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 40) + 12))(*(_DWORD *)(a1 + 40));
  if ( a6 )
  {
    v27 = a4;
    v10 = (int *)(a2 + 4612);
    v11 = (int *)(a2 + 4608);
    v31 = a4 + (unsigned __int64)(unsigned int)(a6 - 1) + 1;
    v30 = 0;
    v29 = a3;
    while ( !a5 )
    {
LABEL_18:
      result = v31;
      v21 = ++v27 == v31;
      v30 += 4 * a5;
      if ( v21 )
        goto LABEL_20;
    }
    v12 = v30;
    v13 = 0;
    while ( 1 )
    {
      Layer::initRandom(a1, v29 + v13, v27);
      v16 = *(_DWORD *)(*v11 + v12);
      v17 = v16 & 0xFFFFF0FF;
      if ( Layer::isOcean((Layer *)(v16 & 0xFFFFF0FF), v18)
        || (v14 = *(_DWORD *)(Biome::mushroomIsland + 120), v17 == v14) )
      {
        *(_DWORD *)(*v10 + v12) = v17;
      }
      else
      {
        v15 = (v16 >> 8) & 0xF;
        if ( v17 == 1 )
        {
          if ( !v15 )
          {
            v24 = *v10;
            *(_DWORD *)(v24 + v12) = *(_DWORD *)(*(_DWORD *)(a1 + 4 * (Layer::nextRandom((Layer *)a1, 6) + 12)) + 120);
            goto LABEL_11;
          }
          Random = Layer::nextRandom((Layer *)a1, 3);
          v20 = Biome::mesaClearRock;
          if ( Random )
            v20 = Biome::mesaRock;
        }
        else if ( v17 == 2 )
        {
          if ( !v15 )
          {
            v26 = *v10;
            *(_DWORD *)(v26 + v12) = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 72)
                                                           + 4
                                                           * Layer::nextRandom(
                                                               (Layer *)a1,
                                                               (*(_DWORD *)(a1 + 76) - *(_DWORD *)(a1 + 72)) >> 2))
                                               + 120);
            goto LABEL_11;
          }
          v20 = Biome::jungle;
        }
        else
        {
          if ( v17 != 3 )
          {
            if ( v17 == 4 )
            {
              v25 = *v10;
              *(_DWORD *)(v25 + v12) = *(_DWORD *)(*(_DWORD *)(a1 + 4 * Layer::nextRandom((Layer *)a1, 4) + 100) + 120);
            }
            else
            {
              *(_DWORD *)(*v10 + v12) = v14;
            }
            goto LABEL_11;
          }
          v20 = Biome::redwoodTaiga;
          if ( !v15 )
          {
            v23 = *v10;
            *(_DWORD *)(v23 + v12) = *(_DWORD *)(*(_DWORD *)(a1 + 4 * Layer::nextRandom((Layer *)a1, 4) + 84) + 120);
            goto LABEL_11;
          }
        }
        *(_DWORD *)(*v10 + v12) = *(_DWORD *)(**v20 + 120);
      }
LABEL_11:
      ++v13;
      v12 += 4;
      if ( v13 == (unsigned int)(a5 - 1) + 1LL )
        goto LABEL_18;
    }
  }
  v11 = (int *)(a2 + 4608);
LABEL_20:
  v22 = *v11;
  *v11 = v11[1];
  v11[1] = v22;
  return result;
}


// ===== _ZN14BiomeInitLayerD2Ev @ 0x257a20 =====
// Alternative name is '_ZN14BiomeInitLayerD1Ev'
void __fastcall BiomeInitLayer::~BiomeInitLayer(BiomeInitLayer *this)
{
  void *v2; // r0
  unsigned int *v3; // r6
  unsigned int *v4; // r3
  unsigned int v5; // r2
  unsigned int *v6; // r0
  unsigned int *v7; // r3
  unsigned int v8; // r2
  unsigned int *v9; // r3
  unsigned int v10; // r2

  v2 = (void *)*((_DWORD *)this + 18);
  *(_DWORD *)this = &off_43A458;
  if ( v2 )
    operator delete(v2);
  v3 = (unsigned int *)*((_DWORD *)this + 11);
  *(_DWORD *)this = &off_4289A0;
  if ( v3 )
  {
    v4 = v3 + 1;
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v3 + 8))(v3);
      v9 = v3 + 2;
      __dmb(0xFu);
      do
        v10 = __ldrex(v9);
      while ( __strex(v10 - 1, v9) );
      __dmb(0xFu);
      if ( v10 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v3 + 12))(v3);
    }
  }
  v6 = (unsigned int *)*((_DWORD *)this + 2);
  if ( v6 )
  {
    v7 = v6 + 2;
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 == 1 )
      (*(void (__fastcall **)(unsigned int *))(*v6 + 12))(v6);
  }
}


// ===== _ZN14BiomeInitLayerD0Ev @ 0x257c50 =====
void __fastcall BiomeInitLayer::~BiomeInitLayer(BiomeInitLayer *this)
{
  void *v2; // r0
  unsigned int *v3; // r6
  unsigned int *v4; // r3
  unsigned int v5; // r2
  unsigned int *v6; // r0
  unsigned int *v7; // r3
  unsigned int v8; // r2
  unsigned int *v9; // r3
  unsigned int v10; // r2

  v2 = (void *)*((_DWORD *)this + 18);
  *(_DWORD *)this = &off_43A458;
  if ( v2 )
    operator delete(v2);
  v3 = (unsigned int *)*((_DWORD *)this + 11);
  *(_DWORD *)this = &off_4289A0;
  if ( v3 )
  {
    v4 = v3 + 1;
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v3 + 8))(v3);
      v9 = v3 + 2;
      __dmb(0xFu);
      do
        v10 = __ldrex(v9);
      while ( __strex(v10 - 1, v9) );
      __dmb(0xFu);
      if ( v10 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v3 + 12))(v3);
    }
  }
  v6 = (unsigned int *)*((_DWORD *)this + 2);
  if ( !v6 )
    goto LABEL_11;
  v7 = v6 + 2;
  __dmb(0xFu);
  do
    v8 = __ldrex(v7);
  while ( __strex(v8 - 1, v7) );
  __dmb(0xFu);
  if ( v8 == 1 )
  {
    (*(void (__fastcall **)(unsigned int *))(*v6 + 12))(v6);
    operator delete(this);
  }
  else
  {
LABEL_11:
    operator delete(this);
  }
}


// ===== _ZN14BiomeInitLayerC1EjRSt10shared_ptrI5LayerE13GeneratorType @ 0x27cc68 =====
// Alternative name is '_ZN14BiomeInitLayerC2EjRSt10shared_ptrI5LayerE13GeneratorType'
void **__fastcall BiomeInitLayer::BiomeInitLayer(void **a1, unsigned int a2, void **a3, int a4)
{
  unsigned int *v7; // r3
  void *v8; // r0
  unsigned int *v9; // r6
  unsigned int *v10; // r2
  unsigned int v11; // r0
  unsigned int *v12; // r2
  unsigned int v13; // r1
  void **v14; // r9
  int v15; // r3
  int *v16; // r1
  int *v17; // r2
  int v18; // r3
  int *v19; // r1
  int *v20; // r1
  int v21; // r3
  int *v22; // r1
  int *v23; // r1
  int *v24; // r3
  int *v25; // r3
  int v27; // r3
  int v28; // r3
  int v29; // r3
  unsigned int *v30; // r2
  unsigned int v31; // r1
  int v32; // r3
  int v33; // r3
  unsigned int *v34; // [sp+4h] [bp-10h]
  int v35[2]; // [sp+Ch] [bp-8h] BYREF

  Layer::Layer((Layer *)a1, a2);
  v7 = (unsigned int *)a3[1];
  v8 = *a3;
  v9 = (unsigned int *)a1[11];
  a1[10] = v8;
  a1[18] = 0;
  *a1 = &off_43A458;
  a1[19] = 0;
  a1[20] = 0;
  if ( v7 == v9 )
  {
    v14 = a1 + 18;
    v32 = Biome::desert;
    a1[12] = (void *)Biome::desert;
    a1[13] = (void *)v32;
    a1[14] = (void *)v32;
    v33 = Biome::savanna;
    a1[15] = (void *)Biome::savanna;
    a1[16] = (void *)v33;
    a1[17] = (void *)Biome::plains;
    v35[0] = Biome::forest;
LABEL_49:
    std::vector<Biome *>::_M_emplace_back_aux<Biome *>(v14, v35);
    v19 = (int *)a1[19];
    v17 = (int *)a1[20];
    goto LABEL_14;
  }
  if ( v7 )
  {
    v10 = v7 + 1;
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 + 1, v10) );
    __dmb(0xFu);
    v9 = (unsigned int *)a1[11];
  }
  if ( v9 )
  {
    v12 = v9 + 1;
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
    __dmb(0xFu);
    if ( v13 == 1 )
    {
      v34 = v7;
      (*(void (__fastcall **)(unsigned int *))(*v9 + 8))(v9);
      v30 = v9 + 2;
      __dmb(0xFu);
      do
        v31 = __ldrex(v30);
      while ( __strex(v31 - 1, v30) );
      __dmb(0xFu);
      v7 = v34;
      if ( v31 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v9 + 12))(v9);
        v7 = v34;
      }
    }
  }
  v14 = a1 + 18;
  a1[11] = v7;
  v15 = Biome::desert;
  v16 = (int *)a1[19];
  v17 = (int *)a1[20];
  a1[12] = (void *)Biome::desert;
  a1[13] = (void *)v15;
  a1[14] = (void *)v15;
  v18 = Biome::savanna;
  a1[15] = (void *)Biome::savanna;
  a1[16] = (void *)v18;
  a1[17] = (void *)Biome::plains;
  v35[0] = Biome::forest;
  if ( v16 == v17 )
    goto LABEL_49;
  if ( v16 )
  {
    *v16 = Biome::forest;
    v16 = (int *)a1[19];
    v17 = (int *)a1[20];
  }
  v19 = v16 + 1;
  a1[19] = v19;
LABEL_14:
  if ( a4 == 1 )
  {
    v35[0] = Biome::roofedForest;
    if ( v19 == v17 )
    {
      std::vector<Biome *>::_M_emplace_back_aux<Biome *>(v14, v35);
      v19 = (int *)a1[19];
      v17 = (int *)a1[20];
    }
    else
    {
      if ( v19 )
      {
        *v19 = Biome::roofedForest;
        v19 = (int *)a1[19];
        v17 = (int *)a1[20];
      }
      a1[19] = ++v19;
    }
  }
  v35[0] = Biome::extremeHills;
  if ( v19 == v17 )
  {
    std::vector<Biome *>::_M_emplace_back_aux<Biome *>(v14, v35);
    v20 = (int *)a1[19];
    v17 = (int *)a1[20];
  }
  else
  {
    if ( v19 )
    {
      *v19 = Biome::extremeHills;
      v19 = (int *)a1[19];
      v17 = (int *)a1[20];
    }
    v20 = v19 + 1;
    a1[19] = v20;
  }
  v21 = Biome::plains;
  v35[0] = Biome::plains;
  if ( v20 == v17 )
  {
    std::vector<Biome *>::_M_emplace_back_aux<Biome *>(v14, v35);
    v22 = (int *)a1[19];
    v21 = Biome::plains;
    v17 = (int *)a1[20];
  }
  else
  {
    if ( v20 )
    {
      *v20 = Biome::plains;
      v20 = (int *)a1[19];
      v21 = Biome::plains;
      v17 = (int *)a1[20];
    }
    v22 = v20 + 1;
    a1[19] = v22;
  }
  v35[0] = v21;
  if ( v22 == v17 )
  {
    std::vector<Biome *>::_M_emplace_back_aux<Biome *>(v14, v35);
    v23 = (int *)a1[19];
    v21 = Biome::plains;
    v17 = (int *)a1[20];
  }
  else
  {
    if ( v22 )
    {
      *v22 = v21;
      v22 = (int *)a1[19];
      v21 = Biome::plains;
      v17 = (int *)a1[20];
    }
    v23 = v22 + 1;
    a1[19] = v23;
  }
  v35[0] = v21;
  if ( v23 == v17 )
  {
    std::vector<Biome *>::_M_emplace_back_aux<Biome *>(v14, v35);
    v24 = (int *)a1[19];
    v17 = (int *)a1[20];
  }
  else
  {
    if ( v23 )
    {
      *v23 = v21;
      v23 = (int *)a1[19];
      v17 = (int *)a1[20];
    }
    v24 = v23 + 1;
    a1[19] = v23 + 1;
  }
  v35[0] = Biome::birchForest;
  if ( v24 == v17 )
  {
    std::vector<Biome *>::_M_emplace_back_aux<Biome *>(v14, v35);
    v25 = (int *)a1[19];
    v17 = (int *)a1[20];
  }
  else
  {
    if ( v24 )
    {
      *v24 = Biome::birchForest;
      v24 = (int *)a1[19];
      v17 = (int *)a1[20];
    }
    v25 = v24 + 1;
    a1[19] = v25;
  }
  v35[0] = Biome::swampland;
  if ( v25 == v17 )
  {
    std::vector<Biome *>::_M_emplace_back_aux<Biome *>(v14, v35);
  }
  else
  {
    if ( v25 )
    {
      *v25 = Biome::swampland;
      v25 = (int *)a1[19];
    }
    a1[19] = v25 + 1;
  }
  v27 = Biome::extremeHills;
  a1[21] = (void *)Biome::forest;
  a1[22] = (void *)v27;
  v28 = Biome::taiga;
  a1[24] = (void *)Biome::plains;
  a1[23] = (void *)v28;
  v29 = Biome::iceFlats;
  a1[25] = (void *)Biome::iceFlats;
  a1[26] = (void *)v29;
  a1[27] = (void *)v29;
  a1[28] = (void *)Biome::taigaCold;
  return a1;
}


// ===== DATA _ZTV14BiomeInitLayer @ 0x43a450 =====
// hex: 0000000000000000217a2500517c2500b1ca150049432500e5e5160000000000
// ===== DATA _ZTV14BiomeInitLayer_ptr @ 0x482ee0 =====
// hex: 50a44300308b430078a64300d8a14300d886430090904300f8884300a89d4300
