// ===== _ZN12FoliageColor14setGrassColorsERK9ImageData @ 0x19f6d0 =====
int __fastcall FoliageColor::setGrassColors(FoliageColor *this, const ImageData *a2)
{
  int v3; // r6
  int result; // r0
  int v5; // r3

  v3 = *(_DWORD *)this;
  dword_F9BD18 = *((_DWORD *)this + 1);
  FoliageColor::grassColorTex = v3;
  result = sub_3AB964(&dword_F9BD1C, (char *)this + 8);
  v5 = *((_DWORD *)this + 4);
  dword_F9BD20 = *((_DWORD *)this + 3);
  dword_F9BD24 = v5;
  return result;
}


// ===== _ZN12FoliageColor16setFoliageColorsERK9ImageData @ 0x19f704 =====
int __fastcall FoliageColor::setFoliageColors(FoliageColor *this, const ImageData *a2)
{
  int v3; // r6
  int result; // r0
  int v5; // r3

  v3 = *(_DWORD *)this;
  dword_F9BD04 = *((_DWORD *)this + 1);
  FoliageColor::foliageColorTex = v3;
  result = sub_3AB964(&dword_F9BD08, (char *)this + 8);
  v5 = *((_DWORD *)this + 4);
  dword_F9BD0C = *((_DWORD *)this + 3);
  dword_F9BD10 = v5;
  return result;
}


// ===== _ZN12FoliageColor6_indexEff @ 0x19f738 =====
unsigned int __fastcall FoliageColor::_index(FoliageColor *this, float a2, float a3)
{
  return __usat(8u, (int)(float)((float)(1.0 - a2) * 255.0))
       | (__usat(8u, (int)(float)((float)(1.0 - (float)(*(float *)&this * a2)) * 255.0)) << 8);
}


// ===== _ZN12FoliageColor5_getXEff @ 0x19f780 =====
unsigned int __fastcall FoliageColor::_getX(FoliageColor *this, float a2, float a3)
{
  return __usat(8u, (int)(float)((float)(1.0 - a2) * 255.0));
}


// ===== _ZN12FoliageColor5_getYEff @ 0x19f7a8 =====
unsigned int __fastcall FoliageColor::_getY(FoliageColor *this, float a2, float a3)
{
  return __usat(8u, (int)(float)((float)(1.0 - (float)(*(float *)&this * a2)) * 255.0));
}


// ===== _ZN12FoliageColor5toRGBEi @ 0x19f7d4 =====
int __fastcall FoliageColor::toRGB(FoliageColor *this, int a2)
{
  return (unsigned __int16)this & 0xFF00 | BYTE2(this) | ((unsigned __int8)this << 16);
}


// ===== _ZN12FoliageColor13getGrassColorEff @ 0x19f7e8 =====
int __fastcall FoliageColor::getGrassColor(FoliageColor *this, FoliageColor *a2, float a3)
{
  unsigned int v3; // r0
  int v4; // r1

  v3 = FoliageColor::_index(a2, *(float *)&this, a3);
  return FoliageColor::toRGB(*(FoliageColor **)(dword_F9BD1C + 4 * v3), v4);
}


// ===== _ZN12FoliageColor15getFoliageColorEff @ 0x19f814 =====
int __fastcall FoliageColor::getFoliageColor(FoliageColor *this, FoliageColor *a2, float a3)
{
  unsigned int v3; // r0
  int v4; // r1

  v3 = FoliageColor::_index(a2, *(float *)&this, a3);
  return FoliageColor::toRGB(*(FoliageColor **)(dword_F9BD08 + 4 * v3), v4);
}


// ===== _ZN12FoliageColor13getGrassColorER10TileSourceRK7TilePos @ 0x19f840 =====
int __fastcall FoliageColor::getGrassColor(FoliageColor *this, TileSource *a2, const TilePos *a3)
{
  char v3; // r8
  int v5; // r10
  char v6; // r9
  int i; // r6
  int v8; // r5
  int v9; // r3
  int v10; // r2
  int *Biome; // r0
  int v12; // lr
  int v13; // r3
  int v14; // r2
  int (__fastcall *v15)(int *, _DWORD *); // r3
  int v16; // r0
  _DWORD v19[3]; // [sp+8h] [bp+0h] BYREF
  _DWORD v20[4]; // [sp+14h] [bp+Ch] BYREF

  v3 = 0;
  v5 = 0;
  v6 = 0;
  for ( i = -2; i != 3; ++i )
  {
    v8 = -2;
    do
    {
      v9 = *((_DWORD *)a2 + 1);
      v19[2] = *((_DWORD *)a2 + 2) + 4 * i;
      v10 = *(_DWORD *)a2;
      v19[1] = v9;
      v19[0] = v10 + 4 * v8;
      Biome = (int *)TileSource::getBiome(this, (const TilePos *)v19);
      v12 = v8 + *(_DWORD *)a2;
      ++v8;
      v13 = *Biome;
      v20[2] = *((_DWORD *)a2 + 2) + i;
      v14 = *((_DWORD *)a2 + 1);
      v15 = *(int (__fastcall **)(int *, _DWORD *))(v13 + 64);
      v20[0] = v12;
      v20[1] = v14;
      v16 = v15(Biome, v20);
      v6 += 4 * BYTE2(v16);
      v3 += 4 * v16;
      v5 += 4 * BYTE1(v16);
    }
    while ( v8 != 3 );
  }
  return (unsigned __int16)((unsigned __int16)(v5 / 96) << 8)
       | ((unsigned __int8)(v6 / 96) << 16)
       | (unsigned __int8)(v3 / 96);
}


// ===== _ZN12FoliageColor15buildGrassColorERK7TilePosS2_R10TileSourceR6Random @ 0x19f8fc =====
int __fastcall FoliageColor::buildGrassColor(
        FoliageColor *this,
        const TilePos *a2,
        const TilePos *a3,
        TileSource *a4,
        Random *a5)
{
  int v7; // r1
  int v9; // r2
  int result; // r0
  bool v12; // cc
  int v13; // r3
  const TilePos *v14; // r2
  int GrassColor; // r0
  int v16; // r4
  float Value; // r0
  double v18; // r0
  int v19; // [sp+Ch] [bp-20h]
  int v20[2]; // [sp+10h] [bp-1Ch] BYREF
  int v21; // [sp+18h] [bp-14h]
  float v22[4]; // [sp+1Ch] [bp-10h] BYREF

  v7 = *(_DWORD *)this;
  v9 = *((_DWORD *)this + 1);
  result = *(_DWORD *)a2;
  v12 = v7 < *(_DWORD *)a2;
  v20[0] = v7;
  v20[1] = v9;
  v13 = *((_DWORD *)this + 2);
  if ( v12 )
  {
    v14 = (const TilePos *)*((_DWORD *)a2 + 2);
    while ( 1 )
    {
      v21 = v13;
      if ( v13 < (int)v14 )
      {
        do
        {
          GrassColor = FoliageColor::getGrassColor(a3, (TileSource *)v20, v14);
          v16 = FoliageColor::grassNoise;
          v19 = GrassColor;
          Vec3::Vec3(v22, v20);
          Value = PerlinSimplexNoise::getValue(v16, v22);
          v18 = floor(Value);
          LOBYTE(v16) = (Random::genrand_int32(a4) & 7) + (int)(float)((float)((int)v18 - 30) * 0.5) - 4;
          LOBYTE(v19) = v19 + v16;
          BYTE1(v19) += v16;
          BYTE2(v19) += v16;
          TileSource::setGrassColor(a3, v19, (const TilePos *)v20, 0);
          v14 = (const TilePos *)*((_DWORD *)a2 + 2);
          ++v21;
        }
        while ( (int)v14 > v21 );
        result = *(_DWORD *)a2;
        v7 = v20[0];
      }
      v20[0] = ++v7;
      if ( v7 >= result )
        break;
      v13 = *((_DWORD *)this + 2);
    }
  }
  return result;
}


// ===== DATA _ZN12FoliageColor13grassColorTexE_ptr @ 0x481d40 =====
// hex: 14bdf90000bdf900bcbcf900cc0bfa0040b4420000a54200a0b84200d0b84200
// ===== DATA _ZN12FoliageColor15foliageColorTexE_ptr @ 0x481d44 =====
// hex: 00bdf900bcbcf900cc0bfa0040b4420000a54200a0b84200d0b8420034faf900
// ===== DATA _ZN12FoliageColor10grassNoiseE_ptr @ 0x481d48 =====
// hex: bcbcf900cc0bfa0040b4420000a54200a0b84200d0b8420034faf900a0bcf500
// ===== DATA _ZN12FoliageColor13grass_topLeftE_ptr @ 0x481fa4 =====
// hex: f0bcf900e0bcf900d0bcf900c0bcf90015b319009cbcf50098bcf50094bcf500
// ===== DATA _ZN12FoliageColor14grass_topRightE_ptr @ 0x481fa8 =====
// hex: e0bcf900d0bcf900c0bcf90015b319009cbcf50098bcf50094bcf50090bcf500
// ===== DATA _ZN12FoliageColor16grass_bottomLeftE_ptr @ 0x481fac =====
// hex: d0bcf900c0bcf90015b319009cbcf50098bcf50094bcf50090bcf5008cbcf500
// ===== DATA _ZN12FoliageColor17grass_bottomRightE_ptr @ 0x481fb0 =====
// hex: c0bcf90015b319009cbcf50098bcf50094bcf50090bcf5008cbcf50088bcf500
// ===== DATA _ZN12FoliageColor10grassNoiseE @ 0xf9bcbc =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN12FoliageColor17grass_bottomRightE @ 0xf9bcc0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN12FoliageColor16grass_bottomLeftE @ 0xf9bcd0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN12FoliageColor14grass_topRightE @ 0xf9bce0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN12FoliageColor13grass_topLeftE @ 0xf9bcf0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN12FoliageColor15foliageColorTexE @ 0xf9bd00 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN12FoliageColor13grassColorTexE @ 0xf9bd14 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
