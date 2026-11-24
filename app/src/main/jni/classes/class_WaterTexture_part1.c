// ===== _ZN12WaterTextureD2Ev @ 0x2de2b0 =====
// Alternative name is '_ZN12WaterTextureD1Ev'
void __fastcall WaterTexture::~WaterTexture(WaterTexture *this)
{
  *(_DWORD *)this = &off_441148;
  TickingTexture::~TickingTexture(this);
}


// ===== _ZN12WaterTextureD0Ev @ 0x2de2d0 =====
void __fastcall WaterTexture::~WaterTexture(WaterTexture *this)
{
  *(_DWORD *)this = &off_441148;
  TickingTexture::~TickingTexture(this);
  operator delete(this);
}


// ===== _ZN12WaterTextureC1ERK22TextureUVCoordinateSeti @ 0x2f3518 =====
// Alternative name is '_ZN12WaterTextureC2ERK22TextureUVCoordinateSeti'
void __fastcall WaterTexture::WaterTexture(WaterTexture *this, const TextureUVCoordinateSet *a2, int a3)
{
  TickingTexture::TickingTexture(this, a2, a3);
  *(_DWORD *)this = &off_441148;
  *((_DWORD *)this + 1037) = (char *)this + 1072;
  *((_DWORD *)this + 1036) = (char *)this + 48;
  *((_DWORD *)this + 1038) = (char *)this + 2096;
  *((_DWORD *)this + 1039) = (char *)this + 3120;
  memset((char *)this + 48, 0, 0x1000u);
}


// ===== _ZN12WaterTexture12_renderWaterEi @ 0x2f3564 =====
_DWORD *__fastcall WaterTexture::_renderWater(_DWORD *this, char a2)
{
  int v2; // r3
  int v3; // r4
  int v4; // r6
  int v5; // r4
  _BYTE *v6; // r2
  float v7; // s15
  float v8; // s15

  v2 = 0;
  v3 = *(this + 1036);
  v4 = *(this + 1037);
  *(this + 1036) = v4;
  *(this + 1037) = v3;
  while ( 1 )
  {
    v5 = *(this + 10);
    v6 = (_BYTE *)(v5 + 4 * v2);
    v7 = *(float *)(v4 + 4 * (unsigned __int8)(v2 + a2));
    if ( v7 > 1.0 )
      v7 = 1.0;
    if ( v7 < 0.0 )
      v7 = 0.0;
    v8 = v7 * v7;
    *(_BYTE *)(v5 + 4 * v2++) = (int)(float)((float)(v8 * 32.0) + 112.0);
    v6[2] = -1;
    v6[3] = -1;
    v6[1] = (int)(float)((float)(v8 * 64.0) + 130.0);
    if ( v2 == 256 )
      break;
    v4 = *(this + 1036);
  }
  return this;
}


// ===== _ZN12WaterTexture4tickEv @ 0x2f361c =====
_DWORD *__fastcall WaterTexture::tick(WaterTexture *this)
{
  char *v1; // r11
  int v2; // r2
  int v3; // r9
  int v4; // r12
  int v5; // r8
  int v6; // r1
  float *v7; // r5
  float *v8; // r4
  float *v9; // r0
  int i; // r3
  char v11; // r6
  float v12; // s13
  float v13; // s15
  float *v14; // r7
  int v15; // r9
  float *v16; // r8
  int v17; // r1
  int v18; // r5
  int v19; // r6
  unsigned int j; // r4
  float *v21; // r2
  float *v22; // r3
  float v23; // s15
  unsigned int v24; // r0
  unsigned int v25; // r0
  float v26; // s15
  float v27; // s15

  v1 = (char *)this + 4128;
  v2 = 0;
  v3 = *((_DWORD *)this + 1037);
  v4 = 0;
  v5 = *((_DWORD *)this + 1038);
  v6 = *((_DWORD *)this + 1036);
  do
  {
    v7 = (float *)(v3 + v4);
    v8 = (float *)(v5 + v4);
    v9 = (float *)(v6 + v4);
    for ( i = 0;
          i != 16;
          *v7++ = (float)(v13 * 0.8)
                + (float)((float)((float)(v12 + *(float *)(v6 + 4 * ((i & 0xF) + v2)))
                                + *(float *)(v6 + 4 * ((v11 & 0xF) + v2)))
                        * 0.30303) )
    {
      v11 = i++ - 1;
      v12 = *v9++;
      v13 = *v8++;
    }
    v4 += 64;
    v2 += 16;
  }
  while ( v4 != 1024 );
  v14 = (float *)(v5 + 64);
  v15 = *((_DWORD *)v1 + 7) - 64 - v5;
  v16 = (float *)(v5 + 1088);
  v17 = Mth::x;
  v18 = Mth::y;
  v19 = Mth::z;
  for ( j = Mth::w; ; j = v25 )
  {
    v21 = (float *)((char *)v14 + v15);
    v22 = v14 - 16;
    while ( 1 )
    {
      v23 = *v22 + (float)(*v21 * 0.05);
      v24 = v17 ^ (v17 << 11);
      v17 = v18;
      v25 = j ^ (j >> 19) ^ v24 ^ (v24 >> 8);
      if ( v23 < 0.0 )
        v23 = 0.0;
      *v22++ = v23;
      v26 = *v21++;
      v27 = v26 - 0.1;
      if ( v25 <= 0xCCCCCCC )
        v27 = 0.5;
      *(v21 - 1) = v27;
      if ( v22 == v14 )
        break;
      v18 = v19;
      v19 = j;
      j = v25;
    }
    v14 += 16;
    if ( v14 == v16 )
      break;
    v18 = v19;
    v19 = j;
  }
  Mth::x = v18;
  Mth::y = v19;
  Mth::z = j;
  Mth::w = v25;
  return WaterTexture::_renderWater(this, 0);
}


// ===== DATA _ZTV12WaterTexture @ 0x441140 =====
// hex: 0000000000000000b1e22d00d1e22d001d362f0021bc19000000000000000000
// ===== DATA _ZTV12WaterTexture_ptr @ 0x482ebc =====
// hex: 4011440060814300c8784300580cfa0070904300cc1ffa00f0a24300e08b4300
