// ===== _ZN22TextureUVCoordinateSet3fixEv @ 0x25e260 =====
int __fastcall TextureUVCoordinateSet::fix(int this)
{
  float v1; // s15
  int v2; // r3

  v1 = 1.0 / *(float *)(this + 16);
  v2 = 16 * (*(_DWORD *)(this + 24) % 32);
  *(float *)(this + 8) = (float)((float)(v2 + 16) * v1) - (float)(v1 * 0.0625);
  *(float *)this = (float)(v1 * 0.0625) + (float)((float)v2 * v1);
  return this;
}


// ===== _ZN22TextureUVCoordinateSetC1Effffffi11TextureFile @ 0x25e2b4 =====
// Alternative name is '_ZN22TextureUVCoordinateSetC2Effffffi11TextureFile'
_DWORD *__fastcall TextureUVCoordinateSet::TextureUVCoordinateSet(
        _DWORD *result,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  result[2] = a4;
  result[3] = a5;
  result[6] = a8;
  result[7] = a9;
  result[4] = a6;
  *result = a2;
  result[1] = a3;
  result[5] = a7;
  return result;
}


// ===== _ZN22TextureUVCoordinateSetC1Ev @ 0x25e500 =====
// Alternative name is '_ZN22TextureUVCoordinateSetC2Ev'
void __fastcall TextureUVCoordinateSet::TextureUVCoordinateSet(TextureUVCoordinateSet *this)
{
  *((_DWORD *)this + 6) = -1;
  *((_DWORD *)this + 7) = 0;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
}


