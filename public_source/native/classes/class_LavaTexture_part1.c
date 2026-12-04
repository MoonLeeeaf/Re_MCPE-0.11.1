// ===== _ZN11LavaTextureD2Ev @ 0x20ee14 =====
// Alternative name is '_ZN11LavaTextureD1Ev'
void __fastcall LavaTexture::~LavaTexture(LavaTexture *this)
{
  void *v2; // r0
  void *v3; // r0
  void *v4; // r0
  void *v5; // r0

  v2 = (void *)*((_DWORD *)this + 14);
  *(_DWORD *)this = &off_434EF0;
  if ( v2 )
    operator delete[](v2);
  v3 = (void *)*((_DWORD *)this + 15);
  if ( v3 )
    operator delete[](v3);
  v4 = (void *)*((_DWORD *)this + 16);
  if ( v4 )
    operator delete[](v4);
  v5 = (void *)*((_DWORD *)this + 17);
  if ( v5 )
    operator delete[](v5);
  TickingTexture::~TickingTexture(this);
}


// ===== _ZN11LavaTextureD0Ev @ 0x20ee58 =====
void __fastcall LavaTexture::~LavaTexture(LavaTexture *this)
{
  LavaTexture::~LavaTexture(this);
  operator delete(this);
}


// ===== _ZN11LavaTexture4tickEv @ 0x211aa0 =====
int __fastcall LavaTexture::tick(LavaTexture *this)
{
  int v2; // r11
  float v3; // s4
  unsigned int v4; // r9
  int v5; // s13
  int v6; // r5
  char v7; // r6
  int v8; // r0
  int v9; // r3
  float *v10; // r1
  float *v11; // r2
  float *v12; // r0
  int v13; // r0
  float v14; // s13
  char v15; // r12
  int v16; // r7
  char v17; // r0
  char v18; // r4
  int v19; // r6
  int v20; // r4
  int v21; // r12
  int v22; // r5
  int v23; // r0
  float v24; // s15
  float v25; // s15
  int v26; // r4
  int v27; // r3
  float *v28; // r1
  float v29; // s14
  int result; // r0
  int v31; // r1
  unsigned int v32; // [sp+0h] [bp-60h]
  int v33; // [sp+4h] [bp-5Ch]
  float *v34; // [sp+8h] [bp-58h]
  float *v35; // [sp+Ch] [bp-54h]
  float *v36; // [sp+10h] [bp-50h]
  int v37; // [sp+14h] [bp-4Ch]
  int v38; // [sp+18h] [bp-48h]
  char v39; // [sp+1Ch] [bp-44h]
  int v40; // [sp+20h] [bp-40h]
  char v41; // [sp+28h] [bp-38h]
  int v42; // [sp+2Ch] [bp-34h]
  int v43; // [sp+30h] [bp-30h]
  float *i; // [sp+34h] [bp-2Ch]
  float *v45; // [sp+3Ch] [bp-24h]
  float *v46; // [sp+40h] [bp-20h]
  float *v47; // [sp+44h] [bp-1Ch]
  float *v48; // [sp+48h] [bp-18h]

  v48 = (float *)*((_DWORD *)this + 15);
  v34 = (float *)*((_DWORD *)this + 16);
  v39 = 0;
  v46 = v48;
  v2 = *((_DWORD *)this + 14);
  v3 = (float)(3.1416 * 10430.0) * 0.125;
  v45 = v34;
  v33 = Mth::x;
  v37 = Mth::y;
  v38 = Mth::z;
  v4 = Mth::w;
  v47 = (float *)*((_DWORD *)this + 17);
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  while ( 1 )
  {
    v42 = 16 * v8;
    v40 = v6 + 1;
    v43 = 16 * ((v6 + 1) & 0xF);
    v36 = &v34[16 * ((v6 + 1) & 0xF)];
    v41 = v7 - 1;
    v9 = 0;
    v10 = v47;
    v35 = v46;
    v11 = v45;
    v12 = &Mth::_sin[(unsigned __int16)(int)(float)((float)v5 * v3)];
    for ( i = v12; ; v12 = i )
    {
      v14 = *v36++;
      v32 = v4 ^ (v4 >> 19) ^ v33 ^ (v33 << 11) ^ ((v33 ^ (unsigned int)(v33 << 11)) >> 8);
      v33 = v37;
      v15 = (int)(float)(*v12 * 1.2);
      v16 = ((_BYTE)v9 - 1 + v15) & 0xF;
      v17 = (int)(float)(Mth::_sin[(unsigned __int16)(int)(float)((float)v9 * v3)] * 1.2);
      v18 = v15 + v9++;
      v19 = 16 * ((v41 + v17) & 0xF);
      v20 = v18 & 0xF;
      v21 = (v15 + (_BYTE)v9) & 0xF;
      v22 = 16 * ((v39 + v17) & 0xF);
      v23 = 16 * ((v17 + (_BYTE)v40) & 0xF);
      *v35 = (float)((float)((float)((float)(v14 + *v11) + v34[v42 + (v9 & 0xF)]) + v34[(v9 & 0xF) + v43]) * 0.2)
           + (float)((float)((float)((float)((float)((float)((float)((float)((float)(*(float *)(v2 + 4 * (v19 + v20))
                                                                                   + *(float *)(v2 + 4 * (v19 + v16)))
                                                                           + *(float *)(v2 + 4 * (v19 + v21)))
                                                                   + *(float *)(v2 + 4 * (v16 + v22)))
                                                           + *(float *)(v2 + 4 * (v20 + v22)))
                                                   + *(float *)(v2 + 4 * (v22 + v21)))
                                           + *(float *)(v2 + 4 * (v16 + v23)))
                                   + *(float *)(v2 + 4 * (v20 + v23)))
                           + *(float *)(v2 + 4 * (v23 + v21)))
                   * 0.1);
      v24 = *v11 + (float)(*v10 * 0.01);
      ++v35;
      if ( v24 < 0.0 )
        v24 = 0.0;
      *v11++ = v24;
      v25 = *v10 - 0.06;
      if ( v32 <= 0x147AE14 )
        v25 = 1.5;
      *v10++ = v25;
      if ( v9 == 16 )
        break;
      v13 = v38;
      v38 = v4;
      v4 = v32;
      v37 = v13;
    }
    v45 += 16;
    v46 += 16;
    v47 += 16;
    if ( v40 == 16 )
      break;
    v26 = v38;
    v6 = v40;
    v38 = v4;
    v7 = v40;
    v39 = v40;
    v8 = v40;
    v37 = v26;
    v5 = v40;
    v4 = v32;
  }
  v27 = 0;
  Mth::x = v37;
  Mth::y = v38;
  v28 = v48;
  Mth::z = v4;
  *((_DWORD *)this + 15) = v2;
  Mth::w = v32;
  for ( *((_DWORD *)this + 14) = v48; ; v28 = (float *)*((_DWORD *)this + 14) )
  {
    v29 = v28[v27] + v28[v27];
    if ( v29 > 1.0 )
      v29 = 1.0;
    if ( v29 < 0.0 )
      v29 = 0.0;
    *(_BYTE *)(*((_DWORD *)this + 10) + v27 * 4) = (int)(float)((float)(v29 * 100.0) + 155.0);
    result = (int)(float)((float)((float)(v29 * v29) * (float)(v29 * v29)) * 128.0);
    *(_BYTE *)(*((_DWORD *)this + 10) + v27 * 4 + 1) = (int)(float)((float)(v29 * v29) * 255.0);
    *(_BYTE *)(*((_DWORD *)this + 10) + v27 * 4 + 2) = result;
    v31 = *((_DWORD *)this + 10) + v27 * 4;
    ++v27;
    *(_BYTE *)(v31 + 3) = -1;
    if ( v27 == 256 )
      break;
  }
  return result;
}


// ===== _ZN11LavaTextureC1Ev @ 0x21c270 =====
// Alternative name is '_ZN11LavaTextureC2Ev'
void __fastcall LavaTexture::LavaTexture(LavaTexture *this)
{
  _DWORD *v2; // r0
  _DWORD *v3; // r6
  _DWORD *v4; // r4
  int v5; // r2
  _DWORD *v6; // r1
  _DWORD *v7; // r5

  TickingTexture::TickingTexture(this, (const TextureUVCoordinateSet *)(Tile::lava + 36), 1);
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *(_DWORD *)this = &off_434EF0;
  *((_DWORD *)this + 14) = operator new[](0x400u);
  *((_DWORD *)this + 15) = operator new[](0x400u);
  *((_DWORD *)this + 16) = operator new[](0x400u);
  v2 = (_DWORD *)operator new[](0x400u);
  v3 = (_DWORD *)*((_DWORD *)this + 14);
  v4 = (_DWORD *)*((_DWORD *)this + 15);
  v5 = 256;
  v6 = (_DWORD *)*((_DWORD *)this + 16);
  v7 = v2;
  *((_DWORD *)this + 17) = v2;
  do
  {
    --v5;
    *v3++ = 0;
    *v4++ = 0;
    *v6++ = 0;
    *v7++ = 0;
  }
  while ( v5 );
}


// ===== DATA _ZTV11LavaTexture @ 0x434ee8 =====
// hex: 000000000000000015ee200059ee2000a11a210021bc19000000000000000000
// ===== DATA _ZTV11LavaTexture_ptr @ 0x4825f8 =====
// hex: e84e4300d85e4300e8654300b047430010484300b0484300f0f8f900b84a4300
