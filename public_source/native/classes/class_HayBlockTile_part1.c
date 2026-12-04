// ===== _ZN12HayBlockTile13getDirTextureEai @ 0x1c1a94 =====
char *__fastcall HayBlockTile::getDirTexture(HayBlockTile *this, int a2, int a3)
{
  if ( a2 )
    return (char *)this + 172;
  else
    return (char *)this + 140;
}


// ===== _ZN12HayBlockTileD2Ev @ 0x1cacf0 =====
// Alternative name is '_ZN12HayBlockTileD1Ev'
void __fastcall HayBlockTile::~HayBlockTile(HayBlockTile *this)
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


// ===== _ZN12HayBlockTileD0Ev @ 0x1cbeec =====
void __fastcall HayBlockTile::~HayBlockTile(HayBlockTile *this)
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


// ===== _ZN12HayBlockTileC2Ei @ 0x1d3fc8 =====
// Alternative name is '_ZN12HayBlockTileC1Ei'
void __fastcall HayBlockTile::HayBlockTile(HayBlockTile *this, int a2)
{
  HayBlockTile *v2; // r4
  _DWORD *v4; // r10
  int v5; // r1
  int v6; // r2
  int v7; // r3
  char *v8; // r7
  int *v9; // lr
  int v10; // r1
  int v11; // r2
  int v12; // r3
  int v13; // r1
  int v14; // r2
  int v15; // r3
  char *v16; // r12
  int *v17; // r5
  _DWORD *v18; // r10
  int v19; // r1
  int v20; // r2
  int v21; // r3
  unsigned int *v22; // r3
  int v23; // r2
  unsigned int *v24; // r12
  int v25; // r3
  int v26; // [sp+Ch] [bp+0h] BYREF
  int v27; // [sp+10h] [bp+4h]
  int v28; // [sp+14h] [bp+8h]
  int v29; // [sp+18h] [bp+Ch]
  int v30; // [sp+1Ch] [bp+10h]
  int v31; // [sp+20h] [bp+14h]
  int v32; // [sp+24h] [bp+18h]
  int v33; // [sp+28h] [bp+1Ch]
  _BYTE v34[4]; // [sp+30h] [bp+24h] BYREF
  const void *v35[2]; // [sp+38h] [bp+2Ch] BYREF

  v2 = this;
  v4 = (_DWORD *)((char *)this + 172);
  RotatedPillarTile::RotatedPillarTile(this, a2, (const Material *)Material::dirt);
  *(_DWORD *)v2 = &off_42F370;
  v2 = (HayBlockTile *)((char *)v2 + 140);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v2);
  TextureUVCoordinateSet::TextureUVCoordinateSet((TextureUVCoordinateSet *)v4);
  sub_3AC20C(v35, "hayblock", v34);
  Tile::getTextureUVCoordinateSet(&v26, (int)this, v35, 0);
  v5 = v27;
  v6 = v28;
  v7 = v29;
  v8 = (char *)v35[0];
  v9 = (int *)((char *)v35[0] - 12);
  *(_DWORD *)v2 = v26;
  *((_DWORD *)v2 + 1) = v5;
  *((_DWORD *)v2 + 2) = v6;
  *((_DWORD *)v2 + 3) = v7;
  v2 = (HayBlockTile *)((char *)v2 + 16);
  v10 = v31;
  v11 = v32;
  v12 = v33;
  *(_DWORD *)v2 = v30;
  *((_DWORD *)v2 + 1) = v10;
  *((_DWORD *)v2 + 2) = v11;
  *((_DWORD *)v2 + 3) = v12;
  if ( v9 != &dword_FAFC38 )
  {
    v22 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v23 = __ldrex(v22);
    while ( __strex(v23 - 1, v22) );
    __dmb(0xFu);
    if ( v23 <= 0 )
      operator delete(v9);
  }
  sub_3AC20C(v35, "hayblock", v34);
  Tile::getTextureUVCoordinateSet(&v26, (int)this, v35, 1);
  v13 = v27;
  v14 = v28;
  v15 = v29;
  v16 = (char *)v35[0];
  v17 = (int *)((char *)v35[0] - 12);
  *v4 = v26;
  v4[1] = v13;
  v4[2] = v14;
  v4[3] = v15;
  v18 = v4 + 4;
  v19 = v31;
  v20 = v32;
  v21 = v33;
  *v18 = v30;
  v18[1] = v19;
  v18[2] = v20;
  v18[3] = v21;
  if ( v17 != &dword_FAFC38 )
  {
    v24 = (unsigned int *)(v16 - 4);
    __dmb(0xFu);
    do
      v25 = __ldrex(v24);
    while ( __strex(v25 - 1, v24) );
    __dmb(0xFu);
    if ( v25 <= 0 )
      operator delete(v17);
  }
}


// ===== DATA _ZTV12HayBlockTile @ 0x42f368 =====
// hex: 0000000000000000f1ac1c00edbe1c009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV12HayBlockTile_ptr @ 0x4821f4 =====
// hex: 68f34200a827fa00c8d7420030f142000428fa00d0ec420008e64200e8274300
