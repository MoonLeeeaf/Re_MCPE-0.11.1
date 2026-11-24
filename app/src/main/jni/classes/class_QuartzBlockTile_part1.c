// ===== _ZN15QuartzBlockTile25getSpawnResourcesAuxValueEi @ 0x1c18fc =====
int __fastcall QuartzBlockTile::getSpawnResourcesAuxValue(QuartzBlockTile *this, int a2)
{
  return a2;
}


// ===== _ZN15QuartzBlockTile10getTextureEai @ 0x1c63b4 =====
char *__fastcall QuartzBlockTile::getTexture(QuartzBlockTile *this, int a2, int a3)
{
  if ( (unsigned __int8)a2 <= 1u )
  {
    if ( a3 == 1 )
    {
      return (char *)this + 332;
    }
    else if ( a3 == 2 )
    {
      return (char *)this + 268;
    }
    else if ( a2 )
    {
      return (char *)this + 172;
    }
    else
    {
      return (char *)this + 140;
    }
  }
  else if ( a3 == 1 )
  {
    return (char *)this + 300;
  }
  else if ( a3 == 2 )
  {
    return (char *)this + 236;
  }
  else
  {
    return (char *)this + 204;
  }
}


// ===== _ZN15QuartzBlockTileD2Ev @ 0x1ca664 =====
// Alternative name is '_ZN15QuartzBlockTileD1Ev'
void __fastcall QuartzBlockTile::~QuartzBlockTile(QuartzBlockTile *this)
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


// ===== _ZN15QuartzBlockTileD0Ev @ 0x1cb82c =====
void __fastcall QuartzBlockTile::~QuartzBlockTile(QuartzBlockTile *this)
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


// ===== _ZN15QuartzBlockTileC2Ei @ 0x1d46ac =====
// Alternative name is '_ZN15QuartzBlockTileC1Ei'
void __fastcall QuartzBlockTile::QuartzBlockTile(QuartzBlockTile *this, int a2)
{
  _DWORD *TextureItem; // r10
  int v3; // r0
  int v4; // r1
  int v5; // r2
  unsigned int v6; // r4
  char *v7; // r12
  char *v8; // lr
  char *v9; // r7
  _DWORD *v10; // r6
  int v11; // r1
  int v12; // r2
  int v13; // r3
  int v14; // r1
  int v15; // r2
  int v16; // r3
  int v17; // r2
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
  _DWORD *v40; // r0
  int v41; // r1
  int v42; // r2
  int v43; // r3
  int v44; // r1
  int v45; // r2
  int v46; // r3
  _DWORD *v47; // r0
  int v48; // r1
  int v49; // r2
  int v50; // r3
  int v51; // r1
  int v52; // r2
  int v53; // r3
  _DWORD *v54; // r0
  int v55; // r1
  int v56; // r2
  int v57; // r3
  int v58; // r1
  int v59; // r2
  int v60; // r3
  _DWORD *v61; // r0
  void *v62; // r7
  int v63; // r1
  int v64; // r2
  int v65; // r3
  int v66; // r1
  int v67; // r2
  int v68; // r3
  void *v69; // r0
  unsigned int *v70; // r3
  int v71; // r2
  unsigned int *v72; // r3
  int v73; // r2
  TextureUVCoordinateSet *v75; // [sp+4h] [bp-48h]
  char *v76; // [sp+8h] [bp-44h]
  TextureUVCoordinateSet *v77; // [sp+10h] [bp-3Ch]
  TextureUVCoordinateSet *v78; // [sp+14h] [bp-38h]
  TextureUVCoordinateSet *v79; // [sp+18h] [bp-34h]
  TextureUVCoordinateSet *v80; // [sp+1Ch] [bp-30h]
  TextureUVCoordinateSet *v81; // [sp+20h] [bp-2Ch]
  TextureUVCoordinateSet *v82; // [sp+24h] [bp-28h]
  char v83[4]; // [sp+28h] [bp-24h] BYREF
  char *v84; // [sp+30h] [bp-1Ch] BYREF
  int v85; // [sp+34h] [bp-18h] BYREF
  void *v86; // [sp+38h] [bp-14h]
  char *v87; // [sp+3Ch] [bp-10h]
  char *v88; // [sp+40h] [bp-Ch]
  int v89; // [sp+44h] [bp-8h]

  v79 = (QuartzBlockTile *)((char *)this + 172);
  v82 = (QuartzBlockTile *)((char *)this + 204);
  v78 = (QuartzBlockTile *)((char *)this + 236);
  v81 = (QuartzBlockTile *)((char *)this + 268);
  v77 = (QuartzBlockTile *)((char *)this + 300);
  v80 = (QuartzBlockTile *)((char *)this + 332);
  Tile::Tile(this, a2, (const Material *)Material::stone);
  *(_DWORD *)this = &off_42E610;
  v75 = (QuartzBlockTile *)((char *)this + 140);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v75);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v79);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v82);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v78);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v81);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v77);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v80);
  sub_3AC20C(&v84, "quartz_block", v83);
  TextureItem = Tile::getTextureItem((const void **)&v84);
  v3 = sub_3AB8DC(&v85, TextureItem);
  v4 = TextureItem[1];
  v5 = TextureItem[2];
  v86 = 0;
  v87 = 0;
  v88 = 0;
  v6 = (v5 - v4) >> 5;
  if ( v6 )
  {
    if ( v6 >= 0x8000000 )
      sub_3AC550(v3);
    v6 *= 32;
    v7 = (char *)operator new(v6);
  }
  else
  {
    v7 = 0;
  }
  v87 = v7;
  v88 = &v7[v6];
  v86 = v7;
  v8 = (char *)TextureItem[2];
  v76 = (char *)TextureItem[1];
  if ( v76 != v8 )
  {
    v9 = (char *)TextureItem[1];
    v10 = v7;
    do
    {
      if ( v10 )
      {
        v11 = *((_DWORD *)v9 + 1);
        v12 = *((_DWORD *)v9 + 2);
        v13 = *((_DWORD *)v9 + 3);
        *v10 = *(_DWORD *)v9;
        v10[1] = v11;
        v10[2] = v12;
        v10[3] = v13;
        v14 = *((_DWORD *)v9 + 5);
        v15 = *((_DWORD *)v9 + 6);
        v16 = *((_DWORD *)v9 + 7);
        v10[4] = *((_DWORD *)v9 + 4);
        v10[5] = v14;
        v10[6] = v15;
        v10[7] = v16;
      }
      v9 += 32;
      v10 += 8;
    }
    while ( v8 != v9 );
    v7 += ((v8 - (v76 + 32)) & 0xFFFFFFE0) + 32;
  }
  v17 = TextureItem[4];
  v87 = v7;
  v89 = v17;
  v18 = v84 - 12;
  if ( v84 - 12 != (char *)&dword_FAFC38 )
  {
    v72 = (unsigned int *)(v84 - 4);
    __dmb(0xFu);
    do
      v73 = __ldrex(v72);
    while ( __strex(v73 - 1, v72) );
    __dmb(0xFu);
    if ( v73 <= 0 )
      operator delete(v18);
  }
  v19 = (_DWORD *)TextureAtlasTextureItem::operator[](&v85, 0);
  v20 = v19[1];
  v21 = v19[2];
  v22 = v19[3];
  *(_DWORD *)v75 = *v19;
  *((_DWORD *)v75 + 1) = v20;
  *((_DWORD *)v75 + 2) = v21;
  *((_DWORD *)v75 + 3) = v22;
  v23 = v19[5];
  v24 = v19[6];
  v25 = v19[7];
  *((_DWORD *)v75 + 4) = v19[4];
  *((_DWORD *)v75 + 5) = v23;
  *((_DWORD *)v75 + 6) = v24;
  *((_DWORD *)v75 + 7) = v25;
  v26 = (_DWORD *)TextureAtlasTextureItem::operator[](&v85, 1);
  v27 = v26[1];
  v28 = v26[2];
  v29 = v26[3];
  *(_DWORD *)v79 = *v26;
  *((_DWORD *)v79 + 1) = v27;
  *((_DWORD *)v79 + 2) = v28;
  *((_DWORD *)v79 + 3) = v29;
  v30 = v26[5];
  v31 = v26[6];
  v32 = v26[7];
  *((_DWORD *)v79 + 4) = v26[4];
  *((_DWORD *)v79 + 5) = v30;
  *((_DWORD *)v79 + 6) = v31;
  *((_DWORD *)v79 + 7) = v32;
  v33 = (_DWORD *)TextureAtlasTextureItem::operator[](&v85, 2);
  v34 = v33[1];
  v35 = v33[2];
  v36 = v33[3];
  *(_DWORD *)v82 = *v33;
  *((_DWORD *)v82 + 1) = v34;
  *((_DWORD *)v82 + 2) = v35;
  *((_DWORD *)v82 + 3) = v36;
  v37 = v33[5];
  v38 = v33[6];
  v39 = v33[7];
  *((_DWORD *)v82 + 4) = v33[4];
  *((_DWORD *)v82 + 5) = v37;
  *((_DWORD *)v82 + 6) = v38;
  *((_DWORD *)v82 + 7) = v39;
  v40 = (_DWORD *)TextureAtlasTextureItem::operator[](&v85, 3);
  v41 = v40[1];
  v42 = v40[2];
  v43 = v40[3];
  *(_DWORD *)v78 = *v40;
  *((_DWORD *)v78 + 1) = v41;
  *((_DWORD *)v78 + 2) = v42;
  *((_DWORD *)v78 + 3) = v43;
  v44 = v40[5];
  v45 = v40[6];
  v46 = v40[7];
  *((_DWORD *)v78 + 4) = v40[4];
  *((_DWORD *)v78 + 5) = v44;
  *((_DWORD *)v78 + 6) = v45;
  *((_DWORD *)v78 + 7) = v46;
  v47 = (_DWORD *)TextureAtlasTextureItem::operator[](&v85, 4);
  v48 = v47[1];
  v49 = v47[2];
  v50 = v47[3];
  *(_DWORD *)v81 = *v47;
  *((_DWORD *)v81 + 1) = v48;
  *((_DWORD *)v81 + 2) = v49;
  *((_DWORD *)v81 + 3) = v50;
  v51 = v47[5];
  v52 = v47[6];
  v53 = v47[7];
  *((_DWORD *)v81 + 4) = v47[4];
  *((_DWORD *)v81 + 5) = v51;
  *((_DWORD *)v81 + 6) = v52;
  *((_DWORD *)v81 + 7) = v53;
  v54 = (_DWORD *)TextureAtlasTextureItem::operator[](&v85, 5);
  v55 = v54[1];
  v56 = v54[2];
  v57 = v54[3];
  *(_DWORD *)v77 = *v54;
  *((_DWORD *)v77 + 1) = v55;
  *((_DWORD *)v77 + 2) = v56;
  *((_DWORD *)v77 + 3) = v57;
  v58 = v54[5];
  v59 = v54[6];
  v60 = v54[7];
  *((_DWORD *)v77 + 4) = v54[4];
  *((_DWORD *)v77 + 5) = v58;
  *((_DWORD *)v77 + 6) = v59;
  *((_DWORD *)v77 + 7) = v60;
  v61 = (_DWORD *)TextureAtlasTextureItem::operator[](&v85, 6);
  v62 = v86;
  v63 = v61[1];
  v64 = v61[2];
  v65 = v61[3];
  *(_DWORD *)v80 = *v61;
  *((_DWORD *)v80 + 1) = v63;
  *((_DWORD *)v80 + 2) = v64;
  *((_DWORD *)v80 + 3) = v65;
  v66 = v61[5];
  v67 = v61[6];
  v68 = v61[7];
  *((_DWORD *)v80 + 4) = v61[4];
  *((_DWORD *)v80 + 5) = v66;
  *((_DWORD *)v80 + 6) = v67;
  *((_DWORD *)v80 + 7) = v68;
  if ( v62 )
    operator delete(v62);
  v69 = (void *)(v85 - 12);
  if ( (int *)(v85 - 12) != &dword_FAFC38 )
  {
    v70 = (unsigned int *)(v85 - 4);
    __dmb(0xFu);
    do
      v71 = __ldrex(v70);
    while ( __strex(v71 - 1, v70) );
    __dmb(0xFu);
    if ( v71 <= 0 )
      operator delete(v69);
  }
}


// ===== DATA _ZTV15QuartzBlockTile @ 0x42e608 =====
// hex: 000000000000000065a61c002db81c009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV15QuartzBlockTile_ptr @ 0x48220c =====
// hex: 08e64200e8274300d0c9f9001428fa00f427fa004828430068d1420008d24200
