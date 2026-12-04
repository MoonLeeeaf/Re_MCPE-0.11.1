// ===== _ZN15LavaSideTextureD2Ev @ 0x20ee6c =====
// Alternative name is '_ZN15LavaSideTextureD1Ev'
void __fastcall LavaSideTexture::~LavaSideTexture(LavaSideTexture *this)
{
  void *v2; // r0
  void *v3; // r0
  void *v4; // r0
  void *v5; // r0

  v2 = (void *)*((_DWORD *)this + 15);
  *(_DWORD *)this = &off_435EE0;
  if ( v2 )
    operator delete[](v2);
  v3 = (void *)*((_DWORD *)this + 16);
  if ( v3 )
    operator delete[](v3);
  v4 = (void *)*((_DWORD *)this + 17);
  if ( v4 )
    operator delete[](v4);
  v5 = (void *)*((_DWORD *)this + 18);
  if ( v5 )
    operator delete[](v5);
  TickingTexture::~TickingTexture(this);
}


// ===== _ZN15LavaSideTextureD0Ev @ 0x20eeb0 =====
void __fastcall LavaSideTexture::~LavaSideTexture(LavaSideTexture *this)
{
  LavaSideTexture::~LavaSideTexture(this);
  operator delete(this);
}


// ===== _ZN15LavaSideTexture4tickEv @ 0x211e80 =====
int __fastcall LavaSideTexture::tick(LavaSideTexture *this)
{
  float v2; // s4
  int v3; // s13
  int v4; // r11
  unsigned int v5; // r9
  int v6; // r5
  char v7; // r6
  int v8; // r0
  int v9; // r3
  float *v10; // r1
  float *v11; // r2
  int v12; // r6
  float *v13; // r0
  int v14; // r4
  float v15; // s12
  float v16; // s13
  unsigned int v17; // r0
  char v18; // r12
  int v19; // r7
  char v20; // r4
  int v21; // r6
  int v22; // r4
  int v23; // r12
  int v24; // r5
  int v25; // r0
  float v26; // s15
  float v27; // s15
  int v28; // r4
  int v29; // r1
  int v30; // r2
  float *v31; // r7
  int v32; // r0
  float *v33; // r0
  float v34; // s14
  int result; // r0
  unsigned int v36; // [sp+4h] [bp-64h]
  int v37; // [sp+8h] [bp-60h]
  float *v38; // [sp+Ch] [bp-5Ch]
  float *v39; // [sp+10h] [bp-58h]
  float *v40; // [sp+14h] [bp-54h]
  int v41; // [sp+18h] [bp-50h]
  int v42; // [sp+1Ch] [bp-4Ch]
  char v43; // [sp+20h] [bp-48h]
  int v44; // [sp+24h] [bp-44h]
  char v45; // [sp+2Ch] [bp-3Ch]
  int v46; // [sp+30h] [bp-38h]
  int v47; // [sp+34h] [bp-34h]
  float *v48; // [sp+38h] [bp-30h]
  float *v49; // [sp+40h] [bp-28h]
  float *v50; // [sp+44h] [bp-24h]
  float *v51; // [sp+48h] [bp-20h]
  float *v52; // [sp+4Ch] [bp-1Ch]
  int v53; // [sp+50h] [bp-18h]

  v43 = 0;
  v53 = *((_DWORD *)this + 14) + 1;
  *((_DWORD *)this + 14) = v53;
  v2 = (float)(3.1416 * 10430.0) * 0.125;
  v52 = (float *)*((_DWORD *)this + 16);
  v38 = (float *)*((_DWORD *)this + 17);
  v50 = v52;
  v42 = Mth::z;
  v49 = v38;
  v37 = Mth::x;
  v41 = Mth::y;
  v3 = 0;
  v4 = *((_DWORD *)this + 15);
  v5 = Mth::w;
  v51 = (float *)*((_DWORD *)this + 18);
  v6 = 0;
  v7 = 0;
  v8 = 0;
  while ( 1 )
  {
    v46 = 16 * v8;
    v44 = v6 + 1;
    v45 = v7 - 1;
    v47 = 16 * ((v6 + 1) & 0xF);
    v39 = &v38[16 * ((v6 + 1) & 0xF)];
    v9 = 0;
    v10 = v51;
    v40 = v50;
    v11 = v49;
    v12 = v41;
    v13 = &Mth::_sin[(unsigned __int16)(int)(float)((float)v3 * v2)];
    v48 = v13;
    while ( 1 )
    {
      v15 = *v13;
      v16 = *v39++;
      v17 = v37 ^ (v37 << 11);
      v37 = v12;
      v36 = v5 ^ (v5 >> 19) ^ v17 ^ (v17 >> 8);
      v18 = (int)(float)(v15 * 1.2);
      v19 = ((_BYTE)v9 - 1 + v18) & 0xF;
      LOBYTE(v17) = (int)(float)(Mth::_sin[(unsigned __int16)(int)(float)((float)v9 * v2)] * 1.2);
      v20 = v18 + v9++;
      v21 = 16 * ((v45 + (_BYTE)v17) & 0xF);
      v22 = v20 & 0xF;
      v23 = (v18 + (_BYTE)v9) & 0xF;
      v24 = 16 * ((v43 + (_BYTE)v17) & 0xF);
      v25 = 16 * (((_BYTE)v17 + (_BYTE)v44) & 0xF);
      *v40 = (float)((float)((float)((float)(v16 + *v11) + v38[v46 + (v9 & 0xF)]) + v38[(v9 & 0xF) + v47]) * 0.2)
           + (float)((float)((float)((float)((float)((float)((float)((float)((float)(*(float *)(v4 + 4 * (v21 + v22))
                                                                                   + *(float *)(v4 + 4 * (v21 + v19)))
                                                                           + *(float *)(v4 + 4 * (v21 + v23)))
                                                                   + *(float *)(v4 + 4 * (v19 + v24)))
                                                           + *(float *)(v4 + 4 * (v22 + v24)))
                                                   + *(float *)(v4 + 4 * (v24 + v23)))
                                           + *(float *)(v4 + 4 * (v19 + v25)))
                                   + *(float *)(v4 + 4 * (v22 + v25)))
                           + *(float *)(v4 + 4 * (v25 + v23)))
                   * 0.1);
      v26 = *v11 + (float)(*v10 * 0.01);
      ++v40;
      if ( v26 < 0.0 )
        v26 = 0.0;
      *v11++ = v26;
      v27 = *v10 - 0.06;
      if ( v36 <= 0x147AE14 )
        v27 = 1.5;
      *v10++ = v27;
      if ( v9 == 16 )
        break;
      v14 = v42;
      v13 = v48;
      v42 = v5;
      v5 = v36;
      v12 = v14;
      v41 = v14;
    }
    v49 += 16;
    v50 += 16;
    v51 += 16;
    if ( v44 == 16 )
      break;
    v28 = v42;
    v6 = v44;
    v42 = v5;
    v7 = v44;
    v43 = v44;
    v8 = v44;
    v41 = v28;
    v3 = v44;
    v5 = v36;
  }
  v29 = 1;
  Mth::x = v41;
  v30 = 0;
  Mth::y = v42;
  Mth::z = v5;
  *((_DWORD *)this + 16) = v4;
  *((_DWORD *)this + 15) = v52;
  v31 = v52;
  Mth::w = v36;
  LOBYTE(v32) = v53;
  while ( 1 )
  {
    v33 = &v31[(unsigned __int8)(v30 + 16 * ((char)v32 / -3))];
    v34 = *v33 + *v33;
    if ( v34 > 1.0 )
      v34 = 1.0;
    if ( v34 < 0.0 )
      v34 = 0.0;
    *(_BYTE *)(*((_DWORD *)this + 10) + 4 * v30++) = (int)(float)((float)(v34 * 100.0) + 155.0);
    *(_BYTE *)(*((_DWORD *)this + 10) + v29) = (int)(float)((float)(v34 * v34) * 255.0);
    *(_BYTE *)(*((_DWORD *)this + 10) + v29 + 1) = (int)(float)((float)((float)(v34 * v34) * (float)(v34 * v34)) * 128.0);
    result = *((_DWORD *)this + 10) + v29;
    v29 += 4;
    *(_BYTE *)(result + 2) = -1;
    if ( v30 == 256 )
      break;
    v31 = (float *)*((_DWORD *)this + 15);
    v32 = *((_DWORD *)this + 14);
  }
  return result;
}


// ===== _ZN15LavaSideTextureC1ERK22TextureUVCoordinateSet @ 0x22da88 =====
// Alternative name is '_ZN15LavaSideTextureC2ERK22TextureUVCoordinateSet'
void __fastcall LavaSideTexture::LavaSideTexture(LavaSideTexture *this, const TextureUVCoordinateSet *a2)
{
  _DWORD *v3; // r0
  _DWORD *v4; // r6
  _DWORD *v5; // r4
  int v6; // r2
  _DWORD *v7; // r1
  _DWORD *v8; // r5

  TickingTexture::TickingTexture(this, a2, 2);
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *(_DWORD *)this = &off_435EE0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = operator new[](0x400u);
  *((_DWORD *)this + 16) = operator new[](0x400u);
  *((_DWORD *)this + 17) = operator new[](0x400u);
  v3 = (_DWORD *)operator new[](0x400u);
  v4 = (_DWORD *)*((_DWORD *)this + 15);
  v5 = (_DWORD *)*((_DWORD *)this + 16);
  v6 = 256;
  v7 = (_DWORD *)*((_DWORD *)this + 17);
  v8 = v3;
  *((_DWORD *)this + 18) = v3;
  do
  {
    --v6;
    *v4++ = 0;
    *v5++ = 0;
    *v7++ = 0;
    *v8++ = 0;
  }
  while ( v6 );
}


// ===== DATA _ZTV15LavaSideTexture @ 0x435ed8 =====
// hex: 00000000000000006dee2000b1ee2000811e210021bc19000000000000000000
// ===== DATA _ZTV15LavaSideTexture_ptr @ 0x4825fc =====
// hex: d85e4300e8654300b047430010484300b0484300f0f8f900b84a430048634300
