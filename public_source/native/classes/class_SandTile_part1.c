// ===== _ZN8SandTile10getTextureEai @ 0x1c1ab8 =====
char *__fastcall SandTile::getTexture(SandTile *this, signed __int8 a2, int a3)
{
  if ( a3 )
    return (char *)this + 172;
  else
    return (char *)this + 140;
}


// ===== _ZN8SandTile25getSpawnResourcesAuxValueEi @ 0x1c1ac4 =====
int __fastcall SandTile::getSpawnResourcesAuxValue(SandTile *this, int a2)
{
  return a2;
}


// ===== _ZN8SandTileD2Ev @ 0x1cadf8 =====
// Alternative name is '_ZN8SandTileD1Ev'
void __fastcall SandTile::~SandTile(SandTile *this)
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


// ===== _ZN8SandTileD0Ev @ 0x1cc0f0 =====
void __fastcall SandTile::~SandTile(SandTile *this)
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


// ===== _ZN8SandTileC2Ei @ 0x1d3e70 =====
// Alternative name is '_ZN8SandTileC1Ei'
void __fastcall SandTile::SandTile(SandTile *this, int a2)
{
  char *v4; // r0
  int v5; // r1
  int v6; // r2
  int v7; // r3
  char *v8; // r12
  int *v9; // lr
  int v10; // r1
  int v11; // r2
  int v12; // r3
  int v13; // r1
  int v14; // r2
  int v15; // r3
  char *v16; // r7
  int *v17; // r6
  int v18; // r1
  int v19; // r2
  int v20; // r3
  unsigned int *v21; // r3
  int v22; // r2
  unsigned int *v23; // r7
  int v24; // r3
  unsigned int *v25; // r12
  int v26; // r3
  int v27; // [sp+0h] [bp-24h] BYREF
  int v28; // [sp+4h] [bp-20h]
  int v29; // [sp+8h] [bp-1Ch]
  int v30; // [sp+Ch] [bp-18h]
  int v31; // [sp+10h] [bp-14h]
  int v32; // [sp+14h] [bp-10h]
  int v33; // [sp+18h] [bp-Ch]
  int v34; // [sp+1Ch] [bp-8h]
  int v35; // [sp+24h] [bp+0h] BYREF
  const void *v36[2]; // [sp+2Ch] [bp+8h] BYREF

  sub_3AC20C(v36, "sand", &v35);
  HeavyTile::HeavyTile(this, a2, v36, Material::sand);
  v4 = (char *)v36[0] - 12;
  if ( (char *)v36[0] - 12 != (char *)&dword_FAFC38 )
  {
    v21 = (unsigned int *)((char *)v36[0] - 4);
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 <= 0 )
      operator delete(v4);
  }
  *(_DWORD *)this = &off_42F5B0;
  TextureUVCoordinateSet::TextureUVCoordinateSet((SandTile *)((char *)this + 140));
  TextureUVCoordinateSet::TextureUVCoordinateSet((SandTile *)((char *)this + 172));
  sub_3AC20C(v36, "sand", &v35);
  Tile::getTextureUVCoordinateSet(&v27, (int)this, v36, 0);
  v5 = v28;
  v6 = v29;
  v7 = v30;
  v8 = (char *)v36[0];
  v9 = (int *)((char *)v36[0] - 12);
  *((_DWORD *)this + 35) = v27;
  *((_DWORD *)this + 36) = v5;
  *((_DWORD *)this + 37) = v6;
  *((_DWORD *)this + 38) = v7;
  v10 = v32;
  v11 = v33;
  v12 = v34;
  *((_DWORD *)this + 39) = v31;
  *((_DWORD *)this + 40) = v10;
  *((_DWORD *)this + 41) = v11;
  *((_DWORD *)this + 42) = v12;
  if ( v9 != &dword_FAFC38 )
  {
    v25 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v26 = __ldrex(v25);
    while ( __strex(v26 - 1, v25) );
    __dmb(0xFu);
    if ( v26 <= 0 )
      operator delete(v9);
  }
  sub_3AC20C(v36, "sand", &v35);
  Tile::getTextureUVCoordinateSet(&v27, (int)this, v36, 1);
  v13 = v28;
  v14 = v29;
  v15 = v30;
  v16 = (char *)v36[0];
  v17 = (int *)((char *)v36[0] - 12);
  *((_DWORD *)this + 43) = v27;
  *((_DWORD *)this + 44) = v13;
  *((_DWORD *)this + 45) = v14;
  *((_DWORD *)this + 46) = v15;
  v18 = v32;
  v19 = v33;
  v20 = v34;
  *((_DWORD *)this + 47) = v31;
  *((_DWORD *)this + 48) = v18;
  *((_DWORD *)this + 49) = v19;
  *((_DWORD *)this + 50) = v20;
  if ( v17 != &dword_FAFC38 )
  {
    v23 = (unsigned int *)(v16 - 4);
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 - 1, v23) );
    __dmb(0xFu);
    if ( v24 <= 0 )
      operator delete(v17);
  }
}


// ===== DATA _ZTV8SandTile @ 0x42f5a8 =====
// hex: 0000000000000000f9ad1c00f1c01c009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV8SandTile_ptr @ 0x4821ec =====
// hex: a8f542000c28fa0068f34200a827fa00c8d7420030f142000428fa00d0ec4200
