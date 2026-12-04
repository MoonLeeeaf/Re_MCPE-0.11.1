// ===== _ZN11FireTextureD2Ev @ 0x15ef98 =====
// Alternative name is '_ZN11FireTextureD1Ev'
void __fastcall FireTexture::~FireTexture(FireTexture *this)
{
  void *v2; // r0
  void *v3; // r0

  v2 = (void *)*((_DWORD *)this + 12);
  *(_DWORD *)this = &off_429008;
  if ( v2 )
    operator delete[](v2);
  v3 = (void *)*((_DWORD *)this + 13);
  if ( v3 )
    operator delete[](v3);
  TickingTexture::~TickingTexture(this);
}


// ===== _ZN11FireTextureD0Ev @ 0x15efcc =====
void __fastcall FireTexture::~FireTexture(FireTexture *this)
{
  FireTexture::~FireTexture(this);
  operator delete(this);
}


// ===== _ZN11FireTexture4tickEv @ 0x166ba0 =====
int __fastcall FireTexture::tick(FireTexture *this)
{
  int v1; // r11
  int v2; // r3
  int v3; // r10
  int v4; // r8
  int v5; // r1
  int v6; // r4
  int v7; // r7
  int v8; // r12
  float v9; // s15
  int v10; // r5
  float v11; // s15
  int v12; // r2
  int i; // r3
  float v14; // s15
  float v15; // s14
  int result; // r0
  char v17; // r1
  int v18; // r3
  unsigned int v19; // r0
  int v20; // [sp+4h] [bp-18h]
  int v21; // [sp+8h] [bp-14h]

  v1 = *((_DWORD *)this + 13);
  v2 = *((_DWORD *)this + 12);
  v3 = 16;
  v20 = 0;
  v4 = 0;
  v21 = 4;
  do
  {
    ++v4;
    v5 = 0;
    v6 = v21;
    v7 = 0;
    v8 = -1;
    v9 = *(float *)(v2 + ((v4 % 20) << 6)) * 18.0;
    while ( 1 )
    {
      v10 = v6 - 4;
      v11 = v9 + *(float *)(v2 + v6 - 4);
      if ( v7 + 1 <= 15 )
        v11 = v11 + *(float *)(v2 + v6);
      if ( v5 )
      {
        if ( v4 == 20 )
          goto LABEL_10;
        v11 = v11 + *(float *)(v2 + 4 * (v8 + v3));
      }
      else if ( v4 > 19 )
      {
        goto LABEL_10;
      }
      v11 = v11 + *(float *)(v2 + v6 + 60);
      if ( v7 + 1 <= 15 )
        v11 = v11 + *(float *)(v2 + v6 + 64);
LABEL_10:
      *(float *)(v1 + v10) = v11 * 0.039683;
      if ( v4 == 20 )
      {
        v19 = Random::genrand_int32((FireTexture *)((char *)this + 56));
        v1 = *((_DWORD *)this + 13);
        v2 = *((_DWORD *)this + 12);
        *(float *)(v1 + v10) = (float)((float)((float)HIBYTE(v19) * 0.00039063) + 0.2)
                             + (float)((float)((float)((float)(unsigned __int8)v19 * 0.00000023842) * (float)BYTE1(v19))
                                     * (float)BYTE2(v19));
      }
      if ( v7 == 15 )
        break;
      v8 = v7;
      v9 = *(float *)(v10 + v2) + (float)(*(float *)(v2 + v6 + 4 * (16 * (v4 % 20) - v20)) * 18.0);
      v6 += 4;
      v5 = 1;
      ++v7;
    }
    v3 += 16;
    v20 += 16;
    v21 += 64;
  }
  while ( v4 != 20 );
  v12 = 0;
  *((_DWORD *)this + 13) = v2;
  *((_DWORD *)this + 12) = v1;
  for ( i = v1; ; i = *((_DWORD *)this + 12) )
  {
    v14 = *(float *)(i + v12) * 1.8;
    if ( v14 > 1.0 )
      v14 = 1.0;
    if ( v14 < 0.0 )
      v14 = 0.0;
    v15 = (float)(v14 * v14) * 255.0;
    *(_BYTE *)(*((_DWORD *)this + 10) + v12) = (int)(float)((float)(v14 * 155.0) + 100.0);
    result = (int)v15;
    *(_BYTE *)(*((_DWORD *)this + 10) + v12 + 1) = (int)v15;
    *(_BYTE *)(*((_DWORD *)this + 10) + v12 + 2) = (int)(float)((float)((float)((float)(v14 * v14) * (float)(v14 * v14))
                                                                      * (float)((float)(v14 * v14) * (float)(v14 * v14)))
                                                              * v15);
    v17 = v14 >= 0.5 ? -1 : 0;
    v18 = *((_DWORD *)this + 10) + v12;
    v12 += 4;
    *(_BYTE *)(v18 + 3) = v17;
    if ( v12 == 1024 )
      break;
  }
  return result;
}


// ===== _ZN11FireTextureC2Ev @ 0x16f574 =====
// Alternative name is '_ZN11FireTextureC1Ev'
void __fastcall FireTexture::FireTexture(FireTexture *this)
{
  _DWORD *v2; // r7
  unsigned int TimeMs; // r0
  char *v4; // r2
  int v5; // r3
  unsigned int v6; // r1
  char *v7; // r0
  _DWORD *v8; // r0
  _DWORD *v9; // r1
  int v10; // r3
  _DWORD *v11; // r2

  v2 = (_DWORD *)((char *)this + 2564);
  TickingTexture::TickingTexture(this, (const TextureUVCoordinateSet *)(Tile::fire + 36), 1);
  *(_DWORD *)this = &off_429008;
  TimeMs = getTimeMs();
  v4 = (char *)this + 56;
  v5 = 1;
  *((_BYTE *)this + 2560) = 0;
  v6 = TimeMs;
  *((_DWORD *)this + 14) = TimeMs;
  *v2 = 0;
  *((_DWORD *)this + 15) = TimeMs;
  do
  {
    v7 = v4 + 56;
    v4 += 4;
    v6 = v5 + 1812433253 * (v6 ^ (v6 >> 30));
    ++v5;
    *((_DWORD *)v7 - 12) = v6;
  }
  while ( v5 != 624 );
  *((_DWORD *)this + 639) = 624;
  *((_DWORD *)this + 12) = operator new[](0x500u);
  v8 = (_DWORD *)operator new[](0x500u);
  v9 = (_DWORD *)*((_DWORD *)this + 12);
  v10 = 320;
  v11 = v8;
  *((_DWORD *)this + 13) = v8;
  do
  {
    --v10;
    *v9++ = 0;
    *v11++ = 0;
  }
  while ( v10 );
}


// ===== DATA _ZN11FireTexture11fireDieRateE @ 0x3da8d0 =====
// hex: 6666863f0100000000000000ffffffff0000000000000000ffffffff00000000
// ===== DATA _ZTV11FireTexture @ 0x429000 =====
// hex: 000000000000000099ef1500cdef1500a16b160021bc19000000000000000000
// ===== DATA _ZTV11FireTexture_ptr @ 0x481684 =====
// hex: 00904200e80c440080b54300e8914200109a4200387b420090954200a08e4200
