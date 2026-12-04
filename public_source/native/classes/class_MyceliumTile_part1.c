// ===== _ZN12MyceliumTile10getTextureEai @ 0x251c30 =====
char *__fastcall MyceliumTile::getTexture(MyceliumTile *this, int a2, int a3)
{
  if ( a2 == 1 )
    return (char *)this + 172;
  if ( a2 )
    return (char *)this + 204;
  return (char *)this + 140;
}


// ===== _ZN12MyceliumTile11getResourceEiP6Random @ 0x251c44 =====
int __fastcall MyceliumTile::getResource(MyceliumTile *this, int a2, Random *a3)
{
  return *(unsigned __int8 *)(Tile::dirt + 68);
}


// ===== _ZN12MyceliumTile10getTextureEP10TileSourceiiia @ 0x2549f4 =====
char *__fastcall MyceliumTile::getTexture(MyceliumTile *this, TileSource *a2, int a3, int a4, int a5, char a6)
{
  int Material; // r0

  if ( a6 == 1 )
    return (char *)this + 172;
  if ( !a6 )
    return (char *)this + 140;
  Material = TileSource::getMaterial(a2, a3, a4 + 1, a5);
  if ( Material == Material::topSnow || Material == Material::snow )
    return (char *)this + 236;
  else
    return (char *)this + 204;
}


// ===== _ZN12MyceliumTileD2Ev @ 0x2576b4 =====
// Alternative name is '_ZN12MyceliumTileD1Ev'
void __fastcall MyceliumTile::~MyceliumTile(MyceliumTile *this)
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


// ===== _ZN12MyceliumTileD0Ev @ 0x2580f8 =====
void __fastcall MyceliumTile::~MyceliumTile(MyceliumTile *this)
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


// ===== _ZN12MyceliumTile4tickEP10TileSourceiiiP6Random @ 0x25c950 =====
LevelChunk *__fastcall MyceliumTile::tick(MyceliumTile *this, TileSource *a2, int a3, int a4, int a5, Random *a6)
{
  const TilePos *v7; // r4
  LevelChunk *result; // r0
  unsigned int v9; // r6
  unsigned int v10; // r0
  int v11; // r3
  unsigned int v12; // lr
  Random *v13; // r12
  int v14; // r3
  const TilePos *v15; // r10
  char *v16; // r1
  int v17; // r4
  int v18; // r0
  Random *v19; // r3
  int v20; // r0
  unsigned int v21; // r12
  int v22; // r5
  int v23; // r1
  int v24; // r0
  unsigned int v25; // r1
  unsigned int v26; // r3
  Random *v27; // r1
  int v28; // r3
  unsigned int v29; // r2
  int v30; // [sp+0h] [bp-7Ch]
  MyceliumTile *v31; // [sp+24h] [bp-58h]
  _BYTE v32[4]; // [sp+2Ch] [bp-50h] BYREF
  _BYTE v33[8]; // [sp+30h] [bp-4Ch] BYREF
  int v34; // [sp+38h] [bp-44h] BYREF
  int v35; // [sp+3Ch] [bp-40h]
  int v36; // [sp+40h] [bp-3Ch]
  int v37; // [sp+44h] [bp-38h] BYREF
  unsigned int v38; // [sp+48h] [bp-34h]
  unsigned int v39; // [sp+4Ch] [bp-30h]
  int v40; // [sp+50h] [bp-2Ch] BYREF
  int v41; // [sp+54h] [bp-28h]
  int v42; // [sp+58h] [bp-24h]
  int v43; // [sp+5Ch] [bp-20h] BYREF
  int v44; // [sp+60h] [bp-1Ch]
  int v45; // [sp+64h] [bp-18h]
  int v46; // [sp+68h] [bp-14h] BYREF
  int v47; // [sp+6Ch] [bp-10h]
  int v48; // [sp+70h] [bp-Ch]

  v7 = a2;
  v35 = a4;
  v34 = a3;
  v36 = a5;
  result = (LevelChunk *)TileSource::getLevel(a2);
  if ( !*((_BYTE *)result + 12) )
  {
    v41 = v35 + 1;
    v42 = v36;
    v40 = v34;
    TileSource::getRawBrightness((TileSource *)&v37, v7, (const TilePos *)&v40, 1);
    if ( (unsigned __int8)v37 < (unsigned int)(unsigned __int8)MyceliumTile::MIN_BRIGHTNESS
      && ((v45 = v36, v44 = v35 + 1, v43 = v34, *(_BYTE *)(TileSource::getMaterial(v7, (const TilePos *)&v43) + 13))
       || (v48 = v36, v47 = v35 + 1, v46 = v34, *(_BYTE *)(TileSource::getMaterial(v7, (const TilePos *)&v46) + 4) != 1)) )
    {
      LOWORD(v46) = *(unsigned __int8 *)(Tile::dirt + 68);
      return TileSource::setTileAndData(v7, &v34, (unsigned __int8 *)&v46, 3);
    }
    else
    {
      v48 = v36;
      v47 = v35 + 1;
      v46 = v34;
      result = TileSource::getRawBrightness((TileSource *)&v43, v7, (const TilePos *)&v46, 1);
      if ( (unsigned __int8)v43 >= (unsigned __int8)Brightness::MAX - 6 )
      {
        v30 = 4;
        v31 = this;
        do
        {
          v9 = Random::genrand_int32(a6) % 3 - 1;
          v10 = Random::genrand_int32(a6);
          v11 = *((_DWORD *)a6 + 625);
          v12 = v10 % 5 - 3;
          if ( v11 < 624 )
          {
            v24 = v11 + 1;
            v25 = *((_DWORD *)a6 + v11 + 1);
          }
          else
          {
            if ( v11 == 625 )
            {
              v27 = a6;
              v28 = 1;
              v29 = 5489;
              *((_DWORD *)a6 + 1) = 5489;
              do
              {
                v27 = (Random *)((char *)v27 + 4);
                v29 = v28 + 1812433253 * (v29 ^ (v29 >> 30));
                ++v28;
                *((_DWORD *)v27 + 1) = v29;
              }
              while ( v28 != 624 );
              *((_DWORD *)a6 + 625) = 624;
            }
            v13 = a6;
            v14 = 0;
            v15 = v7;
            do
            {
              v16 = (char *)a6 + v14;
              v17 = *((_DWORD *)v13 + 398);
              v14 += 4;
              v18 = *((_DWORD *)v13 + 2) & 0x7FFFFFFF;
              v13 = (Random *)((char *)v13 + 4);
              *((_DWORD *)v16 + 1) = v17
                                   ^ ((v18 | *((_DWORD *)v16 + 1) & 0x80000000) >> 1)
                                   ^ Random::genrand_int32(void)::mag01[v18 & 1];
            }
            while ( v14 != 908 );
            v7 = v15;
            v19 = a6;
            v20 = 227;
            do
            {
              ++v20;
              v21 = *((_DWORD *)v19 + 228) & 0x80000000;
              v22 = *((_DWORD *)v19 + 1);
              v23 = *((_DWORD *)v19 + 229) & 0x7FFFFFFF;
              v19 = (Random *)((char *)v19 + 4);
              *((_DWORD *)v19 + 227) = v22 ^ ((v23 | v21) >> 1) ^ Random::genrand_int32(void)::mag01[(v23 | v21) & 1];
            }
            while ( v20 != 623 );
            v24 = 1;
            v25 = *((_DWORD *)a6 + 1);
            *((_DWORD *)a6 + 624) = *((_DWORD *)a6 + 397)
                                  ^ ((v25 & 0x7FFFFFFF | *((_DWORD *)a6 + 624) & 0x80000000) >> 1)
                                  ^ Random::genrand_int32(void)::mag01[v25 & 1];
          }
          *((_DWORD *)a6 + 625) = v24;
          v26 = ((v25 ^ (v25 >> 11) ^ ((v25 ^ (v25 >> 11)) << 7) & 0x9D2C5680) << 15)
              & 0xEFC60000
              ^ v25
              ^ (v25 >> 11)
              ^ ((v25 ^ (v25 >> 11)) << 7)
              & 0x9D2C5680;
          v38 = v35 + v12;
          v37 = v34 + v9;
          v39 = (v26 ^ (v26 >> 18)) % 3 - 1 + v36;
          result = TileSource::getTileAndData((TileSource *)v33, v7, (const TilePos *)&v37);
          if ( v33[0] == *(unsigned __int8 *)(Tile::dirt + 68) && !v33[1] )
          {
            v42 = v39;
            v40 = v37;
            v41 = v38 + 1;
            result = TileSource::getRawBrightness((TileSource *)v32, v7, (const TilePos *)&v40, 1);
            if ( v32[0] >= (unsigned int)(unsigned __int8)MyceliumTile::MIN_BRIGHTNESS )
            {
              v43 = v37;
              v45 = v39;
              v44 = v38 + 1;
              result = (LevelChunk *)TileSource::getMaterial(v7, (const TilePos *)&v43);
              if ( !*((_BYTE *)result + 13) )
              {
                v48 = v39;
                v47 = v38 + 1;
                v46 = v37;
                result = (LevelChunk *)TileSource::getMaterial(v7, (const TilePos *)&v46);
                if ( *((_BYTE *)result + 4) != 1 )
                {
                  BYTE1(v46) = 0;
                  LOBYTE(v46) = *((_BYTE *)v31 + 68);
                  result = TileSource::setTileAndData(v7, &v37, (unsigned __int8 *)&v46, 3);
                }
              }
            }
          }
          --v30;
        }
        while ( v30 );
      }
    }
  }
  return result;
}


// ===== _ZN12MyceliumTileC1Ei @ 0x25f28c =====
// Alternative name is '_ZN12MyceliumTileC2Ei'
void __fastcall MyceliumTile::MyceliumTile(MyceliumTile *this, int a2)
{
  TextureUVCoordinateSet *v2; // r6
  _DWORD *v4; // r11
  int v5; // r1
  int v6; // r2
  int v7; // r3
  char *v8; // r5
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int v12; // r1
  int v13; // r2
  int v14; // r3
  char *v15; // r12
  char *v16; // lr
  int v17; // r1
  int v18; // r2
  int v19; // r3
  int v20; // r1
  int v21; // r2
  int v22; // r3
  char *v23; // lr
  int *v24; // r6
  _DWORD *v25; // r11
  int v26; // r1
  int v27; // r2
  int v28; // r3
  int v29; // r1
  int v30; // r2
  int v31; // r3
  char *v32; // lr
  char *v33; // r6
  int v34; // r1
  int v35; // r2
  int v36; // r3
  int v37; // r3
  unsigned int *v38; // r12
  int v39; // r3
  unsigned int *v40; // lr
  int v41; // r3
  unsigned int *v42; // lr
  int v43; // r3
  unsigned int *v44; // r12
  int v45; // r3
  TextureUVCoordinateSet *v47; // [sp+4h] [bp-Ch]
  TextureUVCoordinateSet *v48; // [sp+8h] [bp-8h]
  int v49; // [sp+10h] [bp+0h] BYREF
  int v50; // [sp+14h] [bp+4h]
  int v51; // [sp+18h] [bp+8h]
  int v52; // [sp+1Ch] [bp+Ch]
  int v53; // [sp+20h] [bp+10h]
  int v54; // [sp+24h] [bp+14h]
  int v55; // [sp+28h] [bp+18h]
  int v56; // [sp+2Ch] [bp+1Ch]
  char v57[4]; // [sp+34h] [bp+24h] BYREF
  const void *v58[2]; // [sp+3Ch] [bp+2Ch] BYREF

  v2 = (MyceliumTile *)((char *)this + 236);
  v48 = (MyceliumTile *)((char *)this + 172);
  v4 = (_DWORD *)((char *)this + 204);
  Tile::Tile(this, a2, (const Material *)Material::dirt);
  *(_DWORD *)this = &off_439690;
  v47 = (MyceliumTile *)((char *)this + 140);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v47);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v48);
  TextureUVCoordinateSet::TextureUVCoordinateSet((TextureUVCoordinateSet *)v4);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v2);
  sub_3AC20C(v58, "grass", v57);
  Tile::getTextureUVCoordinateSet(&v49, (int)this, v58, 1);
  v5 = v50;
  v6 = v51;
  v7 = v52;
  v8 = (char *)v58[0];
  *(_DWORD *)v2 = v49;
  *((_DWORD *)v2 + 1) = v5;
  *((_DWORD *)v2 + 2) = v6;
  *((_DWORD *)v2 + 3) = v7;
  v2 = (TextureUVCoordinateSet *)((char *)v2 + 16);
  v9 = v54;
  v10 = v55;
  v11 = v56;
  *(_DWORD *)v2 = v53;
  *((_DWORD *)v2 + 1) = v9;
  *((_DWORD *)v2 + 2) = v10;
  *((_DWORD *)v2 + 3) = v11;
  if ( v8 - 12 != (char *)&dword_FAFC38 )
  {
    v38 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v39 = __ldrex(v38);
    while ( __strex(v39 - 1, v38) );
    __dmb(0xFu);
    if ( v39 <= 0 )
      operator delete(v8 - 12);
  }
  sub_3AC20C(v58, "dirt", v57);
  Tile::getTextureUVCoordinateSet(&v49, (int)this, v58, 0);
  v12 = v50;
  v13 = v51;
  v14 = v52;
  v15 = (char *)v58[0];
  *(_DWORD *)v47 = v49;
  *((_DWORD *)v47 + 1) = v12;
  *((_DWORD *)v47 + 2) = v13;
  *((_DWORD *)v47 + 3) = v14;
  v16 = v15 - 12;
  v17 = v54;
  v18 = v55;
  v19 = v56;
  *((_DWORD *)v47 + 4) = v53;
  *((_DWORD *)v47 + 5) = v17;
  *((_DWORD *)v47 + 6) = v18;
  *((_DWORD *)v47 + 7) = v19;
  if ( v15 - 12 != (char *)&dword_FAFC38 )
  {
    v44 = (unsigned int *)(v15 - 4);
    __dmb(0xFu);
    do
      v45 = __ldrex(v44);
    while ( __strex(v45 - 1, v44) );
    __dmb(0xFu);
    if ( v45 <= 0 )
      operator delete(v16);
  }
  sub_3AC20C(v58, "mycelium", v57);
  Tile::getTextureUVCoordinateSet(&v49, (int)this, v58, 0);
  v20 = v50;
  v21 = v51;
  v22 = v52;
  v23 = (char *)v58[0];
  v24 = (int *)((char *)v58[0] - 12);
  *v4 = v49;
  v4[1] = v20;
  v4[2] = v21;
  v4[3] = v22;
  v25 = v4 + 4;
  v26 = v54;
  v27 = v55;
  v28 = v56;
  *v25 = v53;
  v25[1] = v26;
  v25[2] = v27;
  v25[3] = v28;
  if ( v24 != &dword_FAFC38 )
  {
    v42 = (unsigned int *)(v23 - 4);
    __dmb(0xFu);
    do
      v43 = __ldrex(v42);
    while ( __strex(v43 - 1, v42) );
    __dmb(0xFu);
    if ( v43 <= 0 )
      operator delete(v24);
  }
  sub_3AC20C(v58, "mycelium", v57);
  Tile::getTextureUVCoordinateSet(&v49, (int)this, v58, 1);
  v29 = v50;
  v30 = v51;
  v31 = v52;
  v32 = (char *)v58[0];
  *(_DWORD *)v48 = v49;
  *((_DWORD *)v48 + 1) = v29;
  *((_DWORD *)v48 + 2) = v30;
  *((_DWORD *)v48 + 3) = v31;
  v33 = v32 - 12;
  v34 = v54;
  v35 = v55;
  v36 = v56;
  *((_DWORD *)v48 + 4) = v53;
  *((_DWORD *)v48 + 5) = v34;
  *((_DWORD *)v48 + 6) = v35;
  *((_DWORD *)v48 + 7) = v36;
  if ( v32 - 12 != (char *)&dword_FAFC38 )
  {
    v40 = (unsigned int *)(v32 - 4);
    __dmb(0xFu);
    do
      v41 = __ldrex(v40);
    while ( __strex(v41 - 1, v40) );
    __dmb(0xFu);
    if ( v41 <= 0 )
      operator delete(v33);
  }
  v37 = *(_DWORD *)this;
  *((_DWORD *)this + 33) = 3;
  (*(void (__fastcall **)(MyceliumTile *, int))(v37 + 260))(this, 1);
}


// ===== _ZN12MyceliumTile11animateTickEP10TileSourceiiiP6Random @ 0x265a10 =====
int __fastcall MyceliumTile::animateTick(MyceliumTile *this, TileSource *a2, int a3, int a4, int a5, Random *a6)
{
  float v8; // s13
  int v9; // r2
  Random *v10; // r4
  int v11; // r2
  char *v12; // r5
  int v13; // r3
  int v14; // r6
  Random *v15; // r2
  int v16; // r4
  unsigned int v17; // r1
  int v18; // r6
  int v19; // r5
  int v20; // r5
  unsigned int v21; // r2
  int v22; // r4
  float v23; // s14
  float v24; // s16
  int Level; // r0
  unsigned int v27; // r4
  Random *v28; // r1
  int v29; // r2
  float v30[3]; // [sp+8h] [bp-1Ch] BYREF
  _DWORD v31[4]; // [sp+14h] [bp-10h] BYREF

  v8 = (float)a3;
  v9 = *((_DWORD *)a6 + 625);
  if ( v9 < 624 )
  {
    v20 = v9 + 1;
    v21 = *((_DWORD *)a6 + v9 + 1);
  }
  else
  {
    if ( v9 == 625 )
    {
      v27 = 5489;
      v28 = a6;
      v29 = 1;
      *((_DWORD *)a6 + 1) = 5489;
      do
      {
        v28 = (Random *)((char *)v28 + 4);
        v27 = v29 + 1812433253 * (v27 ^ (v27 >> 30));
        ++v29;
        *((_DWORD *)v28 + 1) = v27;
      }
      while ( v29 != 624 );
      *((_DWORD *)a6 + 625) = 624;
    }
    v10 = a6;
    v11 = 0;
    do
    {
      v12 = (char *)a6 + v11;
      v13 = *((_DWORD *)v10 + 398);
      v11 += 4;
      v14 = *((_DWORD *)v10 + 2) & 0x7FFFFFFF;
      v10 = (Random *)((char *)v10 + 4);
      *((_DWORD *)v12 + 1) = v13
                           ^ ((v14 | *((_DWORD *)v12 + 1) & 0x80000000) >> 1)
                           ^ Random::genrand_int32(void)::mag01[v14 & 1];
    }
    while ( v11 != 908 );
    v15 = a6;
    v16 = 227;
    do
    {
      ++v16;
      v17 = *((_DWORD *)v15 + 228) & 0x80000000;
      v18 = *((_DWORD *)v15 + 1);
      v19 = *((_DWORD *)v15 + 229) & 0x7FFFFFFF;
      v15 = (Random *)((char *)v15 + 4);
      *((_DWORD *)v15 + 227) = v18 ^ ((v19 | v17) >> 1) ^ Random::genrand_int32(void)::mag01[(v19 | v17) & 1];
    }
    while ( v16 != 623 );
    v20 = 1;
    v21 = *((_DWORD *)a6 + 1);
    *((_DWORD *)a6 + 624) = *((_DWORD *)a6 + 397)
                          ^ ((v21 & 0x7FFFFFFF | *((_DWORD *)a6 + 624) & 0x80000000) >> 1)
                          ^ Random::genrand_int32(void)::mag01[v21 & 1];
  }
  v22 = v21 ^ (v21 >> 11);
  *((_DWORD *)a6 + 625) = v20;
  v23 = (double)((((v22 << 7) & 0x9D2C5680 ^ v22) << 15)
               & 0xEFC60000
               ^ (v22 << 7)
               & 0x9D2C5680
               ^ v22
               ^ (((((v22 << 7) & 0x9D2C5680 ^ v22) << 15) & 0xEFC60000 ^ (v22 << 7) & 0x9D2C5680 ^ v22) >> 18))
      * 2.32830644e-10;
  v30[0] = v23 + v8;
  v30[1] = (float)a4 + 1.1;
  v24 = (double)Random::genrand_int32(a6) * 2.32830644e-10;
  v30[2] = v24 + (float)a5;
  Level = TileSource::getLevel(a2);
  memset(v31, 0, 12);
  return Level::addParticle(Level, 16, (int)v30, (int)v31, 0);
}


// ===== DATA _ZTV12MyceliumTile @ 0x439688 =====
// hex: 0000000000000000b5762500f98025009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZN12MyceliumTile14MIN_BRIGHTNESSE_ptr @ 0x482f00 =====
// hex: 2820fa0048884300d08c430068784300e8914300289243007095430088964300
// ===== DATA _ZTV12MyceliumTile_ptr @ 0x482f1c =====
// hex: 889643002420fa00d81ffa003c20fa003420fa003820fa007d2b25003020fa00
// ===== DATA _ZN12MyceliumTile14MIN_BRIGHTNESSE @ 0xfa2028 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
