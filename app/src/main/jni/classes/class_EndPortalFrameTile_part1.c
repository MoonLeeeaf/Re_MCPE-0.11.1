// ===== _ZN18EndPortalFrameTile11getResourceEiP6Random @ 0x20da34 =====
int __fastcall EndPortalFrameTile::getResource(EndPortalFrameTile *this, int a2, Random *a3)
{
  return 0;
}


// ===== _ZN18EndPortalFrameTile16getResourceCountEP6Random @ 0x20da38 =====
int __fastcall EndPortalFrameTile::getResourceCount(EndPortalFrameTile *this, Random *a2)
{
  return 0;
}


// ===== _ZN18EndPortalFrameTile10getTextureEai @ 0x20df7c =====
char *__fastcall EndPortalFrameTile::getTexture(EndPortalFrameTile *this, int a2, int a3)
{
  if ( a2 == 1 )
    return (char *)this + 140;
  if ( a2 )
    return (char *)this + 172;
  return (char *)this + 204;
}


// ===== _ZN18EndPortalFrameTile8addAABBsEP10TileSourceiiiPK4AABBRSt6vectorIS2_SaIS2_EE @ 0x2102e8 =====
void __fastcall EndPortalFrameTile::addAABBs(int a1, TileSource *a2, int a3, int a4, int a5, AABB *a6, int a7)
{
  float *v11; // r0
  float v12[8]; // [sp+1Ch] [bp-20h] BYREF

  AABB::AABB((AABB *)v12, 0.0, 0.0, 0.0, 1.0, 0.8125, 1.0);
  v11 = AABB::move(v12, (float)a3, (float)a4, (float)a5);
  Tile::addAABB(a1, (AABB *)v11, a6, a7);
  if ( (TileSource::getData(a2, a3, a4, a5) & 4) != 0 )
  {
    AABB::set((int)v12, 0.3125, 0.8125, 0.3125, 0.6875, 1.0, 0.6875);
    Tile::addAABB(a1, (AABB *)v12, a6, a7);
  }
}


// ===== _ZN18EndPortalFrameTileD2Ev @ 0x213350 =====
// Alternative name is '_ZN18EndPortalFrameTileD1Ev'
void __fastcall EndPortalFrameTile::~EndPortalFrameTile(EndPortalFrameTile *this)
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


// ===== _ZN18EndPortalFrameTileD0Ev @ 0x213fe8 =====
void __fastcall EndPortalFrameTile::~EndPortalFrameTile(EndPortalFrameTile *this)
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


// ===== _ZN18EndPortalFrameTileC1Ei @ 0x2330e8 =====
// Alternative name is '_ZN18EndPortalFrameTileC2Ei'
void __fastcall EndPortalFrameTile::EndPortalFrameTile(EndPortalFrameTile *this, int a2)
{
  _DWORD *TextureItem; // r11
  int v4; // r0
  int v5; // r1
  int v6; // r2
  unsigned int v7; // r4
  char *v8; // r12
  char *v9; // lr
  char *v10; // r7
  _DWORD *v11; // r6
  int v12; // r1
  int v13; // r2
  int v14; // r3
  int v15; // r1
  int v16; // r2
  int v17; // r3
  char *v18; // r0
  _DWORD *v19; // r0
  int v20; // r1
  int v21; // r2
  int v22; // r3
  int v23; // r1
  int v24; // r2
  int v25; // r3
  _DWORD *v26; // r0
  int v27; // r1
  int v28; // r2
  int v29; // r3
  int v30; // r1
  int v31; // r2
  int v32; // r3
  _DWORD *v33; // r0
  int v34; // r1
  int v35; // r2
  int v36; // r3
  int v37; // r1
  int v38; // r2
  int v39; // r3
  int v40; // r1
  int v41; // r2
  int v42; // r3
  char *v43; // lr
  char *v44; // r7
  int v45; // r1
  int v46; // r2
  int v47; // r3
  int v48; // r5
  void *v49; // r0
  unsigned int *v50; // r3
  int v51; // r2
  unsigned int *v52; // lr
  int v53; // r3
  unsigned int *v54; // r3
  int v55; // r2
  char *v56; // [sp+14h] [bp-60h]
  TextureUVCoordinateSet *v58; // [sp+18h] [bp-5Ch]
  TextureUVCoordinateSet *v59; // [sp+20h] [bp-54h]
  TextureUVCoordinateSet *v60; // [sp+24h] [bp-50h]
  TextureUVCoordinateSet *v61; // [sp+2Ch] [bp-48h]
  _DWORD v62[8]; // [sp+30h] [bp-44h] BYREF
  char v63[4]; // [sp+50h] [bp-24h] BYREF
  char *v64; // [sp+58h] [bp-1Ch] BYREF
  int v65; // [sp+5Ch] [bp-18h] BYREF
  void *v66; // [sp+60h] [bp-14h]
  char *v67; // [sp+64h] [bp-10h]
  char *v68; // [sp+68h] [bp-Ch]
  int v69; // [sp+6Ch] [bp-8h]

  v59 = (EndPortalFrameTile *)((char *)this + 172);
  v60 = (EndPortalFrameTile *)((char *)this + 204);
  v61 = (EndPortalFrameTile *)((char *)this + 236);
  Tile::Tile(this, a2, (const Material *)Material::stone);
  *(_DWORD *)this = &off_435BC8;
  v58 = (EndPortalFrameTile *)((char *)this + 140);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v58);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v59);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v60);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v61);
  sub_3AC20C(&v64, "endframee", v63);
  TextureItem = Tile::getTextureItem((const void **)&v64);
  v4 = sub_3AB8DC(&v65, TextureItem);
  v5 = TextureItem[1];
  v6 = TextureItem[2];
  v66 = 0;
  v67 = 0;
  v68 = 0;
  v7 = (v6 - v5) >> 5;
  if ( v7 )
  {
    if ( v7 >= 0x8000000 )
      sub_3AC550(v4);
    v7 *= 32;
    v8 = (char *)operator new(v7);
  }
  else
  {
    v8 = 0;
  }
  v67 = v8;
  v68 = &v8[v7];
  v66 = v8;
  v9 = (char *)TextureItem[2];
  v56 = (char *)TextureItem[1];
  if ( v56 != v9 )
  {
    v10 = (char *)TextureItem[1];
    v11 = v8;
    do
    {
      if ( v11 )
      {
        v12 = *((_DWORD *)v10 + 1);
        v13 = *((_DWORD *)v10 + 2);
        v14 = *((_DWORD *)v10 + 3);
        *v11 = *(_DWORD *)v10;
        v11[1] = v12;
        v11[2] = v13;
        v11[3] = v14;
        v15 = *((_DWORD *)v10 + 5);
        v16 = *((_DWORD *)v10 + 6);
        v17 = *((_DWORD *)v10 + 7);
        v11[4] = *((_DWORD *)v10 + 4);
        v11[5] = v15;
        v11[6] = v16;
        v11[7] = v17;
      }
      v10 += 32;
      v11 += 8;
    }
    while ( v9 != v10 );
    v8 += ((v9 - (v56 + 32)) & 0xFFFFFFE0) + 32;
  }
  v69 = TextureItem[4];
  v67 = v8;
  v18 = v64 - 12;
  if ( v64 - 12 != (char *)&dword_FAFC38 )
  {
    v54 = (unsigned int *)(v64 - 4);
    __dmb(0xFu);
    do
      v55 = __ldrex(v54);
    while ( __strex(v55 - 1, v54) );
    __dmb(0xFu);
    if ( v55 <= 0 )
      operator delete(v18);
  }
  v19 = (_DWORD *)TextureAtlasTextureItem::operator[](&v65, 0);
  v20 = v19[1];
  v21 = v19[2];
  v22 = v19[3];
  *(_DWORD *)v61 = *v19;
  *((_DWORD *)v61 + 1) = v20;
  *((_DWORD *)v61 + 2) = v21;
  *((_DWORD *)v61 + 3) = v22;
  v23 = v19[5];
  v24 = v19[6];
  v25 = v19[7];
  *((_DWORD *)v61 + 4) = v19[4];
  *((_DWORD *)v61 + 5) = v23;
  *((_DWORD *)v61 + 6) = v24;
  *((_DWORD *)v61 + 7) = v25;
  v26 = (_DWORD *)TextureAtlasTextureItem::operator[](&v65, 1);
  v27 = v26[1];
  v28 = v26[2];
  v29 = v26[3];
  *(_DWORD *)v59 = *v26;
  *((_DWORD *)v59 + 1) = v27;
  *((_DWORD *)v59 + 2) = v28;
  *((_DWORD *)v59 + 3) = v29;
  v30 = v26[5];
  v31 = v26[6];
  v32 = v26[7];
  *((_DWORD *)v59 + 4) = v26[4];
  *((_DWORD *)v59 + 5) = v30;
  *((_DWORD *)v59 + 6) = v31;
  *((_DWORD *)v59 + 7) = v32;
  v33 = (_DWORD *)TextureAtlasTextureItem::operator[](&v65, 2);
  v34 = v33[1];
  v35 = v33[2];
  v36 = v33[3];
  *(_DWORD *)v58 = *v33;
  *((_DWORD *)v58 + 1) = v34;
  *((_DWORD *)v58 + 2) = v35;
  *((_DWORD *)v58 + 3) = v36;
  v37 = v33[5];
  v38 = v33[6];
  v39 = v33[7];
  *((_DWORD *)v58 + 4) = v33[4];
  *((_DWORD *)v58 + 5) = v37;
  *((_DWORD *)v58 + 6) = v38;
  *((_DWORD *)v58 + 7) = v39;
  sub_3AC20C(&v64, "end_stone", v63);
  Tile::getTextureUVCoordinateSet(v62, (int)this, (const void **)&v64, 0);
  v40 = v62[1];
  v41 = v62[2];
  v42 = v62[3];
  v43 = v64;
  *(_DWORD *)v60 = v62[0];
  *((_DWORD *)v60 + 1) = v40;
  *((_DWORD *)v60 + 2) = v41;
  *((_DWORD *)v60 + 3) = v42;
  v44 = v43 - 12;
  v45 = v62[5];
  v46 = v62[6];
  v47 = v62[7];
  *((_DWORD *)v60 + 4) = v62[4];
  *((_DWORD *)v60 + 5) = v45;
  *((_DWORD *)v60 + 6) = v46;
  *((_DWORD *)v60 + 7) = v47;
  if ( v43 - 12 != (char *)&dword_FAFC38 )
  {
    v52 = (unsigned int *)(v43 - 4);
    __dmb(0xFu);
    do
      v53 = __ldrex(v52);
    while ( __strex(v53 - 1, v52) );
    __dmb(0xFu);
    if ( v53 <= 0 )
      operator delete(v44);
  }
  Tile::solid[*((unsigned __int8 *)this + 68)] = 0;
  Tile::lightBlock[*((unsigned __int8 *)this + 68)] = Brightness::MIN;
  v48 = *(_DWORD *)this;
  *((_DWORD *)this + 21) = 26;
  (*(void (__fastcall **)(EndPortalFrameTile *, _DWORD, _DWORD, _DWORD, int, int, int))(v48 + 236))(
    this,
    0,
    0,
    0,
    1065353216,
    1062207488,
    1065353216);
  if ( v66 )
    operator delete(v66);
  v49 = (void *)(v65 - 12);
  if ( (int *)(v65 - 12) != &dword_FAFC38 )
  {
    v50 = (unsigned int *)(v65 - 4);
    __dmb(0xFu);
    do
      v51 = __ldrex(v50);
    while ( __strex(v51 - 1, v50) );
    __dmb(0xFu);
    if ( v51 <= 0 )
      operator delete(v49);
  }
}


// ===== _ZN18EndPortalFrameTile13getEyeTextureEv @ 0x233384 =====
char *__fastcall EndPortalFrameTile::getEyeTexture(EndPortalFrameTile *this)
{
  return (char *)this + 236;
}


// ===== DATA _ZTV18EndPortalFrameTile @ 0x435bc0 =====
// hex: 000000000000000051332100e93f21009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV18EndPortalFrameTile_ptr @ 0x482780 =====
// hex: c05b43003426fa0000704300a04f4300a0704300b87143005cdef900d8754300
