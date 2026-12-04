// ===== _ZN8CakeTile8mayPlaceEP10TileSourceiiia @ 0x1c1760 =====
bool __fastcall CakeTile::mayPlace(int a1, int a2, int a3, int a4, int a5, char a6)
{
  return a6 == 1;
}


// ===== _ZN8CakeTile10getTextureEai @ 0x1c176c =====
char *__fastcall CakeTile::getTexture(CakeTile *this, int a2, int a3)
{
  _BOOL4 v3; // r1

  if ( a2 == 1 )
    return (char *)this + 140;
  if ( !a2 )
    return (char *)this + 172;
  v3 = a2 == 4;
  if ( a3 <= 0 )
    v3 = 0;
  if ( v3 )
    return (char *)this + 204;
  else
    return (char *)this + 236;
}


// ===== _ZN8CakeTile16getResourceCountEP6Random @ 0x1c1798 =====
int __fastcall CakeTile::getResourceCount(CakeTile *this, Random *a2)
{
  return 0;
}


// ===== _ZN8CakeTile8getShapeEhR4AABBb @ 0x1c4250 =====
AABB *__fastcall CakeTile::getShape(CakeTile *this, int a2, AABB *a3, bool a4)
{
  AABB::set((int)a3, (float)(2 * a2 + 1) * 0.0625, 0.0, 0.0625, 0.9375, 0.5, 0.9375);
  return a3;
}


// ===== _ZN8CakeTileD2Ev @ 0x1ca924 =====
// Alternative name is '_ZN8CakeTileD1Ev'
void __fastcall CakeTile::~CakeTile(CakeTile *this)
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


// ===== _ZN8CakeTileD0Ev @ 0x1cb94c =====
void __fastcall CakeTile::~CakeTile(CakeTile *this)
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


// ===== _ZN8CakeTileC2Ei @ 0x1d40e8 =====
// Alternative name is '_ZN8CakeTileC1Ei'
void __fastcall CakeTile::CakeTile(CakeTile *this, int a2)
{
  CakeTile *v2; // r10
  _DWORD *v4; // r5
  int v5; // r1
  int v6; // r2
  int v7; // r3
  char *v8; // lr
  int v9; // r1
  int v10; // r2
  int v11; // r3
  char *v12; // r6
  int v13; // r1
  int v14; // r2
  int v15; // r3
  char *v16; // r12
  int *v17; // lr
  _DWORD *v18; // r5
  int v19; // r1
  int v20; // r2
  int v21; // r3
  int v22; // r1
  int v23; // r2
  int v24; // r3
  char *v25; // r12
  char *v26; // lr
  int v27; // r1
  int v28; // r2
  int v29; // r3
  int v30; // r1
  int v31; // r2
  int v32; // r3
  char *v33; // r12
  char *v34; // r6
  int v35; // r1
  int v36; // r2
  int v37; // r3
  unsigned int *v38; // lr
  int v39; // r3
  unsigned int *v40; // r12
  int v41; // r3
  unsigned int *v42; // r12
  int v43; // r3
  unsigned int *v44; // r12
  int v45; // r3
  TextureUVCoordinateSet *v46; // [sp+0h] [bp-2Ch]
  TextureUVCoordinateSet *v47; // [sp+4h] [bp-28h]
  int v48; // [sp+8h] [bp-24h] BYREF
  int v49; // [sp+Ch] [bp-20h]
  int v50; // [sp+10h] [bp-1Ch]
  int v51; // [sp+14h] [bp-18h]
  int v52; // [sp+18h] [bp-14h]
  int v53; // [sp+1Ch] [bp-10h]
  int v54; // [sp+20h] [bp-Ch]
  int v55; // [sp+24h] [bp-8h]
  int v56; // [sp+2Ch] [bp+0h] BYREF
  const void *v57[2]; // [sp+34h] [bp+8h] BYREF

  v2 = this;
  v47 = (CakeTile *)((char *)this + 204);
  v46 = (CakeTile *)((char *)this + 236);
  v4 = (_DWORD *)((char *)this + 172);
  Tile::Tile(this, a2, (const Material *)Material::cake);
  *(_DWORD *)v2 = &off_42D7D0;
  v2 = (CakeTile *)((char *)v2 + 140);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v2);
  TextureUVCoordinateSet::TextureUVCoordinateSet((TextureUVCoordinateSet *)v4);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v47);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v46);
  sub_3AC20C(v57, "cake_top", &v56);
  Tile::getTextureUVCoordinateSet(&v48, (int)this, v57, 0);
  v5 = v49;
  v6 = v50;
  v7 = v51;
  v8 = (char *)v57[0];
  *(_DWORD *)v2 = v48;
  *((_DWORD *)v2 + 1) = v5;
  *((_DWORD *)v2 + 2) = v6;
  *((_DWORD *)v2 + 3) = v7;
  v9 = v53;
  v10 = v54;
  v11 = v55;
  v12 = v8 - 12;
  *((_DWORD *)v2 + 4) = v52;
  *((_DWORD *)v2 + 5) = v9;
  *((_DWORD *)v2 + 6) = v10;
  *((_DWORD *)v2 + 7) = v11;
  if ( v8 - 12 != (char *)&dword_FAFC38 )
  {
    v38 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v39 = __ldrex(v38);
    while ( __strex(v39 - 1, v38) );
    __dmb(0xFu);
    if ( v39 <= 0 )
      operator delete(v12);
  }
  sub_3AC20C(v57, "cake_bottom", &v56);
  Tile::getTextureUVCoordinateSet(&v48, (int)this, v57, 0);
  v13 = v49;
  v14 = v50;
  v15 = v51;
  v16 = (char *)v57[0];
  v17 = (int *)((char *)v57[0] - 12);
  *v4 = v48;
  v4[1] = v13;
  v4[2] = v14;
  v4[3] = v15;
  v18 = v4 + 4;
  v19 = v53;
  v20 = v54;
  v21 = v55;
  *v18 = v52;
  v18[1] = v19;
  v18[2] = v20;
  v18[3] = v21;
  if ( v17 != &dword_FAFC38 )
  {
    v44 = (unsigned int *)(v16 - 4);
    __dmb(0xFu);
    do
      v45 = __ldrex(v44);
    while ( __strex(v45 - 1, v44) );
    __dmb(0xFu);
    if ( v45 <= 0 )
      operator delete(v17);
  }
  sub_3AC20C(v57, "cake_inner", &v56);
  Tile::getTextureUVCoordinateSet(&v48, (int)this, v57, 0);
  v22 = v49;
  v23 = v50;
  v24 = v51;
  v25 = (char *)v57[0];
  *(_DWORD *)v47 = v48;
  *((_DWORD *)v47 + 1) = v22;
  *((_DWORD *)v47 + 2) = v23;
  *((_DWORD *)v47 + 3) = v24;
  v26 = v25 - 12;
  v27 = v53;
  v28 = v54;
  v29 = v55;
  *((_DWORD *)v47 + 4) = v52;
  *((_DWORD *)v47 + 5) = v27;
  *((_DWORD *)v47 + 6) = v28;
  *((_DWORD *)v47 + 7) = v29;
  if ( v25 - 12 != (char *)&dword_FAFC38 )
  {
    v42 = (unsigned int *)(v25 - 4);
    __dmb(0xFu);
    do
      v43 = __ldrex(v42);
    while ( __strex(v43 - 1, v42) );
    __dmb(0xFu);
    if ( v43 <= 0 )
      operator delete(v26);
  }
  sub_3AC20C(v57, "cake_side", &v56);
  Tile::getTextureUVCoordinateSet(&v48, (int)this, v57, 0);
  v30 = v49;
  v31 = v50;
  v32 = v51;
  v33 = (char *)v57[0];
  *(_DWORD *)v46 = v48;
  *((_DWORD *)v46 + 1) = v30;
  *((_DWORD *)v46 + 2) = v31;
  *((_DWORD *)v46 + 3) = v32;
  v34 = v33 - 12;
  v35 = v53;
  v36 = v54;
  v37 = v55;
  *((_DWORD *)v46 + 4) = v52;
  *((_DWORD *)v46 + 5) = v35;
  *((_DWORD *)v46 + 6) = v36;
  *((_DWORD *)v46 + 7) = v37;
  if ( v33 - 12 != (char *)&dword_FAFC38 )
  {
    v40 = (unsigned int *)(v33 - 4);
    __dmb(0xFu);
    do
      v41 = __ldrex(v40);
    while ( __strex(v41 - 1, v40) );
    __dmb(0xFu);
    if ( v41 <= 0 )
      operator delete(v34);
  }
  Tile::solid[*((unsigned __int8 *)this + 68)] = 0;
  Tile::lightBlock[*((unsigned __int8 *)this + 68)] = Brightness::MIN;
}


// ===== _ZN8CakeTile10canSurviveEP10TileSourceiii @ 0x1ec904 =====
int __fastcall CakeTile::canSurvive(CakeTile *this, TileSource *a2, int a3, int a4, int a5)
{
  return *(unsigned __int8 *)(TileSource::getMaterial(a2, a3, a4 - 1, a5) + 13);
}


// ===== _ZN8CakeTile15neighborChangedEP10TileSourceiiiiii @ 0x204888 =====
LevelChunk *__fastcall CakeTile::neighborChanged(
        CakeTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  LevelChunk *result; // r0
  _DWORD v13[3]; // [sp+Ch] [bp-Ch] BYREF

  result = (LevelChunk *)(*(int (__fastcall **)(CakeTile *))(*(_DWORD *)this + 208))(this);
  if ( !result )
  {
    v13[0] = a3;
    v13[1] = a4;
    v13[2] = a5;
    Tile::destroyEffect((int)this, a2, v13, (int)&Vec3::ZERO);
    return TileSource::removeTile(a2, a3, a4, a5);
  }
  return result;
}


// ===== _ZN8CakeTile3useEP6Playeriii @ 0x204f3c =====
int __fastcall CakeTile::use(CakeTile *this, Player *a2, int a3, int a4, int a5)
{
  const TilePos *v8; // r6
  unsigned __int8 v10; // [sp+8h] [bp-10h] BYREF
  unsigned __int8 v11; // [sp+9h] [bp-Fh]
  unsigned __int8 v12[8]; // [sp+10h] [bp-8h] BYREF

  v8 = (const TilePos *)*((_DWORD *)a2 + 12);
  if ( *((_BYTE *)a2 + 3196) || !Player::isHurt(a2) )
    return 1;
  SimpleFoodData::eat((int *)a2 + 801, 2);
  TileSource::getTileAndData((TileSource *)&v10, v8, a3, a4, a5);
  if ( ++v11 <= 5u )
  {
    v12[1] = v11;
    v12[0] = v10;
    TileSource::setTileAndData(v8, a3, a4, a5, v12, 2);
  }
  else
  {
    TileSource::removeTile(v8, a3, a4, a5);
  }
  return 1;
}


// ===== DATA _ZTV8CakeTile @ 0x42d7c8 =====
// hex: 000000000000000025a91c004db91c009dc41500cdba1e0051421c00a1c41500
// ===== DATA _ZTV8CakeTile_ptr @ 0x4821fc =====
// hex: c8d7420030f142000428fa00d0ec420008e64200e8274300d0c9f9001428fa00
