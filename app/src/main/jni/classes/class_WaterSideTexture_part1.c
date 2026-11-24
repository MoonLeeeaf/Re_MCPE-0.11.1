// ===== _ZN16WaterSideTextureD2Ev @ 0x2545f0 =====
// Alternative name is '_ZN16WaterSideTextureD1Ev'
void __fastcall WaterSideTexture::~WaterSideTexture(WaterSideTexture *this)
{
  *(_DWORD *)this = &off_441148;
  TickingTexture::~TickingTexture(this);
}


// ===== _ZN16WaterSideTextureD0Ev @ 0x254610 =====
void __fastcall WaterSideTexture::~WaterSideTexture(WaterSideTexture *this)
{
  *(_DWORD *)this = &off_441148;
  TickingTexture::~TickingTexture(this);
  operator delete(this);
}


// ===== _ZN16WaterSideTexture4tickEv @ 0x254638 =====
int __fastcall WaterSideTexture::tick(WaterSideTexture *this)
{
  int v1; // r12
  int v2; // r6
  int v3; // r10
  int v4; // r3
  int v5; // r8
  int v6; // r7
  float *v7; // r4
  int v8; // r5
  float *v9; // r0
  float *v10; // r3
  float *v11; // r1
  float *v12; // r5
  float *v13; // r2
  float v14; // s15
  float v15; // s14
  float v16; // s14
  float v17; // s15
  float v18; // s13
  float *v19; // r6
  int v20; // r12
  int v21; // r0
  float *v22; // r8
  int v23; // r5
  unsigned int v24; // r1
  int v25; // r9
  float *v26; // r2
  float *v27; // r3
  float v28; // s15
  unsigned int v29; // r4
  unsigned int v30; // r4
  float v31; // s15
  float v32; // s15
  int v33; // r3
  char *v35; // [sp+0h] [bp-10h]

  v1 = *((_DWORD *)this + 1036);
  v2 = 0;
  v3 = *((_DWORD *)this + 1037);
  v4 = -2;
  v5 = *((_DWORD *)this + 1038);
  v35 = (char *)this + 4128;
  while ( 1 )
  {
    v6 = v4 + 1;
    v7 = (float *)(v3 + v2);
    v8 = (v4 & 0xF) << 6;
    v9 = (float *)(v5 + v2);
    v10 = (float *)(v1 + v8);
    v11 = (float *)(v1 + ((v6 & 0xF) << 6));
    v12 = (float *)(v8 + v1 + 64);
    v13 = (float *)(v1 + v2);
    do
    {
      v14 = *v10++;
      v15 = *v11++;
      v16 = v15 + v14;
      v17 = *v9++;
      v18 = *v13++;
      *v7++ = (float)(v17 * 0.8) + (float)((float)(v16 + v18) * 0.3125);
    }
    while ( v10 != v12 );
    v2 += 64;
    if ( v6 == 14 )
      break;
    v4 = v6;
  }
  v19 = (float *)(v5 + 64);
  v20 = *((_DWORD *)v35 + 7) - 64 - v5;
  v21 = Mth::x;
  v22 = (float *)(v5 + 1088);
  v23 = Mth::y;
  v24 = Mth::w;
  v25 = Mth::z;
  while ( 1 )
  {
    v26 = (float *)((char *)v19 + v20);
    v27 = v19 - 16;
    while ( 1 )
    {
      v28 = *v27 + (float)(*v26 * 0.05);
      v29 = v21 ^ (v21 << 11);
      v21 = v23;
      v30 = v24 ^ (v24 >> 19) ^ v29 ^ (v29 >> 8);
      if ( v28 < 0.0 )
        v28 = 0.0;
      *v27++ = v28;
      v31 = *v26++;
      v32 = v31 - 0.3;
      if ( v30 <= 0x33333332 )
        v32 = 0.5;
      *(v26 - 1) = v32;
      if ( v27 == v19 )
        break;
      v23 = v25;
      v25 = v24;
      v24 = v30;
    }
    v19 += 16;
    if ( v19 == v22 )
      break;
    v23 = v25;
    v25 = v24;
    v24 = v30;
  }
  Mth::w = v30;
  Mth::x = v23;
  v33 = *((_DWORD *)this + 1040) + 1;
  *((_DWORD *)this + 1040) = v33;
  Mth::y = v25;
  Mth::z = v24;
  return WaterTexture::_renderWater(this, -16 * v33);
}


// ===== _ZN16WaterSideTextureC1Ev @ 0x26bef0 =====
// Alternative name is '_ZN16WaterSideTextureC2Ev'
void __fastcall WaterSideTexture::WaterSideTexture(WaterSideTexture *this)
{
  const TextureUVCoordinateSet *v2; // r0

  v2 = (const TextureUVCoordinateSet *)(*(int (__fastcall **)(int, int))(*(_DWORD *)Tile::water + 28))(Tile::water, 3);
  WaterTexture::WaterTexture(this, v2, 2);
  *(_DWORD *)this = &off_43A6F0;
  *((_DWORD *)this + 1040) = 0;
}


// ===== DATA _ZTV16WaterSideTexture @ 0x43a6e8 =====
// hex: 0000000000000000f1452500114625003946250021bc19000000000000000000
// ===== DATA _ZTV16WaterSideTexture_ptr @ 0x482fd8 =====
// hex: e8a643005172250000a74300a077430080894300d036fa000c0cfa00480cfa00
