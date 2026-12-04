// ===== _ZN13StoneSlabTile10getTextureEai @ 0x287060 =====
char *__fastcall StoneSlabTile::getTexture(StoneSlabTile *this, int a2, char a3)
{
  int v3; // r2

  v3 = a3 & 7;
  switch ( v3 )
  {
    case 0:
      if ( a2 > 1 )
        return (char *)this + 176;
      return (char *)this + 144;
    case 1:
      if ( a2 )
      {
        if ( a2 == 1 )
          return (char *)this + 208;
        else
          return (char *)this + 272;
      }
      else
      {
        return (char *)this + 240;
      }
    case 2:
      return (char *)this + 304;
    case 3:
      return (char *)this + 336;
    case 4:
      return (char *)this + 368;
    case 5:
      return (char *)this + 400;
    case 6:
      return (char *)this + 432;
    default:
      return (char *)this + 144;
  }
}


// ===== _ZN13StoneSlabTile10getTextureEa @ 0x2870bc =====
int __fastcall StoneSlabTile::getTexture(StoneSlabTile *this, signed __int8 a2)
{
  return (*(int (__fastcall **)(StoneSlabTile *, signed __int8, _DWORD))(*(_DWORD *)this + 32))(this, a2, 0);
}


// ===== _ZN13StoneSlabTile11getResourceEiP6Random @ 0x2870c8 =====
int __fastcall StoneSlabTile::getResource(StoneSlabTile *this, char a2, Random *a3)
{
  if ( (a2 & 7) == 2 )
    return *(unsigned __int8 *)(Tile::woodSlabHalf + 68);
  else
    return *(unsigned __int8 *)(Tile::stoneSlabHalf + 68);
}


// ===== _ZN13StoneSlabTile25getSpawnResourcesAuxValueEi @ 0x2870f8 =====
int __fastcall StoneSlabTile::getSpawnResourcesAuxValue(StoneSlabTile *this, char a2)
{
  int result; // r0

  result = a2 & 7;
  if ( result == 2 )
    return 0;
  return result;
}


// ===== _ZN13StoneSlabTileD2Ev @ 0x28c41c =====
// Alternative name is '_ZN13StoneSlabTileD1Ev'
void __fastcall StoneSlabTile::~StoneSlabTile(StoneSlabTile *this)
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


// ===== _ZN13StoneSlabTileD0Ev @ 0x28c9e8 =====
void __fastcall StoneSlabTile::~StoneSlabTile(StoneSlabTile *this)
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


// ===== _ZN13StoneSlabTileC1Eib @ 0x29b8c8 =====
// Alternative name is '_ZN13StoneSlabTileC2Eib'
void __fastcall StoneSlabTile::StoneSlabTile(StoneSlabTile *this, int a2, int a3)
{
  char *v6; // r0
  int v7; // r1
  int v8; // r2
  int v9; // r3
  char *v10; // r7
  int *v11; // r10
  int v12; // r1
  int v13; // r2
  int v14; // r3
  int v15; // r1
  int v16; // r2
  int v17; // r3
  char *v18; // r10
  int *v19; // r12
  int v20; // r1
  int v21; // r2
  int v22; // r3
  int v23; // r1
  int v24; // r2
  int v25; // r3
  char *v26; // r10
  char *v27; // r9
  int v28; // r1
  int v29; // r2
  int v30; // r3
  int v31; // r1
  int v32; // r2
  int v33; // r3
  char *v34; // r10
  char *v35; // r9
  int v36; // r1
  int v37; // r2
  int v38; // r3
  int v39; // r1
  int v40; // r2
  int v41; // r3
  char *v42; // r10
  char *v43; // r9
  int v44; // r1
  int v45; // r2
  int v46; // r3
  int v47; // r1
  int v48; // r2
  int v49; // r3
  char *v50; // r10
  char *v51; // r9
  int v52; // r1
  int v53; // r2
  int v54; // r3
  int v55; // r1
  int v56; // r2
  int v57; // r3
  char *v58; // r10
  char *v59; // r9
  int v60; // r1
  int v61; // r2
  int v62; // r3
  int v63; // r1
  int v64; // r2
  int v65; // r3
  char *v66; // r10
  char *v67; // r9
  int v68; // r1
  int v69; // r2
  int v70; // r3
  int v71; // r1
  int v72; // r2
  int v73; // r3
  char *v74; // r10
  char *v75; // r9
  int v76; // r1
  int v77; // r2
  int v78; // r3
  int v79; // r1
  int v80; // r2
  int v81; // r3
  char *v82; // r8
  int *v83; // r12
  int v84; // r1
  int v85; // r2
  int v86; // r3
  unsigned int *v87; // r3
  int v88; // r2
  unsigned int *v89; // r8
  int v90; // r3
  unsigned int *v91; // r10
  int v92; // r3
  unsigned int *v93; // r10
  int v94; // r3
  unsigned int *v95; // r10
  int v96; // r3
  unsigned int *v97; // r10
  int v98; // r3
  unsigned int *v99; // r10
  int v100; // r3
  unsigned int *v101; // r10
  int v102; // r3
  unsigned int *v103; // r10
  int v104; // r3
  unsigned int *v105; // r10
  int v106; // r3
  unsigned int *v107; // r2
  int v108; // r3
  int v109; // [sp+30h] [bp-34h] BYREF
  int v110; // [sp+34h] [bp-30h]
  int v111; // [sp+38h] [bp-2Ch]
  int v112; // [sp+3Ch] [bp-28h]
  int v113; // [sp+40h] [bp-24h]
  int v114; // [sp+44h] [bp-20h]
  int v115; // [sp+48h] [bp-1Ch]
  int v116; // [sp+4Ch] [bp-18h]
  char v117[4]; // [sp+54h] [bp-10h] BYREF
  const void *v118[2]; // [sp+5Ch] [bp-8h] BYREF

  sub_3AC20C(v118, "wood", v117);
  SlabTile::SlabTile((int)this, a2, (int)v118, a3, Material::stone);
  v6 = (char *)v118[0] - 12;
  if ( (char *)v118[0] - 12 != (char *)&dword_FAFC38 )
  {
    v87 = (unsigned int *)((char *)v118[0] - 4);
    __dmb(0xFu);
    do
      v88 = __ldrex(v87);
    while ( __strex(v88 - 1, v87) );
    __dmb(0xFu);
    if ( v88 <= 0 )
      operator delete(v6);
  }
  *(_DWORD *)this = &off_43B7B0;
  TextureUVCoordinateSet::TextureUVCoordinateSet((StoneSlabTile *)((char *)this + 144));
  TextureUVCoordinateSet::TextureUVCoordinateSet((StoneSlabTile *)((char *)this + 176));
  TextureUVCoordinateSet::TextureUVCoordinateSet((StoneSlabTile *)((char *)this + 208));
  TextureUVCoordinateSet::TextureUVCoordinateSet((StoneSlabTile *)((char *)this + 240));
  TextureUVCoordinateSet::TextureUVCoordinateSet((StoneSlabTile *)((char *)this + 272));
  TextureUVCoordinateSet::TextureUVCoordinateSet((StoneSlabTile *)((char *)this + 304));
  TextureUVCoordinateSet::TextureUVCoordinateSet((StoneSlabTile *)((char *)this + 336));
  TextureUVCoordinateSet::TextureUVCoordinateSet((StoneSlabTile *)((char *)this + 368));
  TextureUVCoordinateSet::TextureUVCoordinateSet((StoneSlabTile *)((char *)this + 400));
  TextureUVCoordinateSet::TextureUVCoordinateSet((StoneSlabTile *)((char *)this + 432));
  sub_3AC20C(v118, "stone_slab", v117);
  Tile::getTextureUVCoordinateSet(&v109, (int)this, v118, 0);
  v7 = v110;
  v8 = v111;
  v9 = v112;
  v10 = (char *)v118[0];
  v11 = (int *)((char *)v118[0] - 12);
  *((_DWORD *)this + 36) = v109;
  *((_DWORD *)this + 37) = v7;
  *((_DWORD *)this + 38) = v8;
  *((_DWORD *)this + 39) = v9;
  v12 = v114;
  v13 = v115;
  v14 = v116;
  *((_DWORD *)this + 40) = v113;
  *((_DWORD *)this + 41) = v12;
  *((_DWORD *)this + 42) = v13;
  *((_DWORD *)this + 43) = v14;
  if ( v11 != &dword_FAFC38 )
  {
    __dmb(0xFu);
    v107 = (unsigned int *)(v10 - 4);
    do
      v108 = __ldrex(v107);
    while ( __strex(v108 - 1, v107) );
    __dmb(0xFu);
    if ( v108 <= 0 )
      operator delete(v11);
  }
  sub_3AC20C(v118, "stone_slab", v117);
  Tile::getTextureUVCoordinateSet(&v109, (int)this, v118, 1);
  v15 = v110;
  v16 = v111;
  v17 = v112;
  v18 = (char *)v118[0];
  v19 = (int *)((char *)v118[0] - 12);
  *((_DWORD *)this + 44) = v109;
  *((_DWORD *)this + 45) = v15;
  *((_DWORD *)this + 46) = v16;
  *((_DWORD *)this + 47) = v17;
  v20 = v114;
  v21 = v115;
  v22 = v116;
  *((_DWORD *)this + 48) = v113;
  *((_DWORD *)this + 49) = v20;
  *((_DWORD *)this + 50) = v21;
  *((_DWORD *)this + 51) = v22;
  if ( v19 != &dword_FAFC38 )
  {
    v105 = (unsigned int *)(v18 - 4);
    __dmb(0xFu);
    do
      v106 = __ldrex(v105);
    while ( __strex(v106 - 1, v105) );
    __dmb(0xFu);
    if ( v106 <= 0 )
      operator delete(v19);
  }
  sub_3AC20C(v118, "sandstone", v117);
  Tile::getTextureUVCoordinateSet(&v109, (int)this, v118, 3);
  v23 = v110;
  v24 = v111;
  v25 = v112;
  v26 = (char *)v118[0];
  *((_DWORD *)this + 52) = v109;
  *((_DWORD *)this + 53) = v23;
  *((_DWORD *)this + 54) = v24;
  *((_DWORD *)this + 55) = v25;
  v27 = v26 - 12;
  v28 = v114;
  v29 = v115;
  v30 = v116;
  *((_DWORD *)this + 56) = v113;
  *((_DWORD *)this + 57) = v28;
  *((_DWORD *)this + 58) = v29;
  *((_DWORD *)this + 59) = v30;
  if ( v26 - 12 != (char *)&dword_FAFC38 )
  {
    v103 = (unsigned int *)(v26 - 4);
    __dmb(0xFu);
    do
      v104 = __ldrex(v103);
    while ( __strex(v104 - 1, v103) );
    __dmb(0xFu);
    if ( v104 <= 0 )
      operator delete(v27);
  }
  sub_3AC20C(v118, "sandstone", v117);
  Tile::getTextureUVCoordinateSet(&v109, (int)this, v118, 3);
  v31 = v110;
  v32 = v111;
  v33 = v112;
  v34 = (char *)v118[0];
  *((_DWORD *)this + 60) = v109;
  *((_DWORD *)this + 61) = v31;
  *((_DWORD *)this + 62) = v32;
  *((_DWORD *)this + 63) = v33;
  v35 = v34 - 12;
  v36 = v114;
  v37 = v115;
  v38 = v116;
  *((_DWORD *)this + 64) = v113;
  *((_DWORD *)this + 65) = v36;
  *((_DWORD *)this + 66) = v37;
  *((_DWORD *)this + 67) = v38;
  if ( v34 - 12 != (char *)&dword_FAFC38 )
  {
    v101 = (unsigned int *)(v34 - 4);
    __dmb(0xFu);
    do
      v102 = __ldrex(v101);
    while ( __strex(v102 - 1, v101) );
    __dmb(0xFu);
    if ( v102 <= 0 )
      operator delete(v35);
  }
  sub_3AC20C(v118, "sandstone", v117);
  Tile::getTextureUVCoordinateSet(&v109, (int)this, v118, 0);
  v39 = v110;
  v40 = v111;
  v41 = v112;
  v42 = (char *)v118[0];
  *((_DWORD *)this + 68) = v109;
  *((_DWORD *)this + 69) = v39;
  *((_DWORD *)this + 70) = v40;
  *((_DWORD *)this + 71) = v41;
  v43 = v42 - 12;
  v44 = v114;
  v45 = v115;
  v46 = v116;
  *((_DWORD *)this + 72) = v113;
  *((_DWORD *)this + 73) = v44;
  *((_DWORD *)this + 74) = v45;
  *((_DWORD *)this + 75) = v46;
  if ( v42 - 12 != (char *)&dword_FAFC38 )
  {
    v99 = (unsigned int *)(v42 - 4);
    __dmb(0xFu);
    do
      v100 = __ldrex(v99);
    while ( __strex(v100 - 1, v99) );
    __dmb(0xFu);
    if ( v100 <= 0 )
      operator delete(v43);
  }
  sub_3AC20C(v118, "planks", v117);
  Tile::getTextureUVCoordinateSet(&v109, (int)this, v118, 0);
  v47 = v110;
  v48 = v111;
  v49 = v112;
  v50 = (char *)v118[0];
  *((_DWORD *)this + 76) = v109;
  *((_DWORD *)this + 77) = v47;
  *((_DWORD *)this + 78) = v48;
  *((_DWORD *)this + 79) = v49;
  v51 = v50 - 12;
  v52 = v114;
  v53 = v115;
  v54 = v116;
  *((_DWORD *)this + 80) = v113;
  *((_DWORD *)this + 81) = v52;
  *((_DWORD *)this + 82) = v53;
  *((_DWORD *)this + 83) = v54;
  if ( v50 - 12 != (char *)&dword_FAFC38 )
  {
    v97 = (unsigned int *)(v50 - 4);
    __dmb(0xFu);
    do
      v98 = __ldrex(v97);
    while ( __strex(v98 - 1, v97) );
    __dmb(0xFu);
    if ( v98 <= 0 )
      operator delete(v51);
  }
  sub_3AC20C(v118, "cobblestone", v117);
  Tile::getTextureUVCoordinateSet(&v109, (int)this, v118, 0);
  v55 = v110;
  v56 = v111;
  v57 = v112;
  v58 = (char *)v118[0];
  *((_DWORD *)this + 84) = v109;
  *((_DWORD *)this + 85) = v55;
  *((_DWORD *)this + 86) = v56;
  *((_DWORD *)this + 87) = v57;
  v59 = v58 - 12;
  v60 = v114;
  v61 = v115;
  v62 = v116;
  *((_DWORD *)this + 88) = v113;
  *((_DWORD *)this + 89) = v60;
  *((_DWORD *)this + 90) = v61;
  *((_DWORD *)this + 91) = v62;
  if ( v58 - 12 != (char *)&dword_FAFC38 )
  {
    v95 = (unsigned int *)(v58 - 4);
    __dmb(0xFu);
    do
      v96 = __ldrex(v95);
    while ( __strex(v96 - 1, v95) );
    __dmb(0xFu);
    if ( v96 <= 0 )
      operator delete(v59);
  }
  sub_3AC20C(v118, "brick", v117);
  Tile::getTextureUVCoordinateSet(&v109, (int)this, v118, 0);
  v63 = v110;
  v64 = v111;
  v65 = v112;
  v66 = (char *)v118[0];
  *((_DWORD *)this + 92) = v109;
  *((_DWORD *)this + 93) = v63;
  *((_DWORD *)this + 94) = v64;
  *((_DWORD *)this + 95) = v65;
  v67 = v66 - 12;
  v68 = v114;
  v69 = v115;
  v70 = v116;
  *((_DWORD *)this + 96) = v113;
  *((_DWORD *)this + 97) = v68;
  *((_DWORD *)this + 98) = v69;
  *((_DWORD *)this + 99) = v70;
  if ( v66 - 12 != (char *)&dword_FAFC38 )
  {
    v93 = (unsigned int *)(v66 - 4);
    __dmb(0xFu);
    do
      v94 = __ldrex(v93);
    while ( __strex(v94 - 1, v93) );
    __dmb(0xFu);
    if ( v94 <= 0 )
      operator delete(v67);
  }
  sub_3AC20C(v118, "stonebrick", v117);
  Tile::getTextureUVCoordinateSet(&v109, (int)this, v118, 0);
  v71 = v110;
  v72 = v111;
  v73 = v112;
  v74 = (char *)v118[0];
  *((_DWORD *)this + 100) = v109;
  *((_DWORD *)this + 101) = v71;
  *((_DWORD *)this + 102) = v72;
  *((_DWORD *)this + 103) = v73;
  v75 = v74 - 12;
  v76 = v114;
  v77 = v115;
  v78 = v116;
  *((_DWORD *)this + 104) = v113;
  *((_DWORD *)this + 105) = v76;
  *((_DWORD *)this + 106) = v77;
  *((_DWORD *)this + 107) = v78;
  if ( v74 - 12 != (char *)&dword_FAFC38 )
  {
    v91 = (unsigned int *)(v74 - 4);
    __dmb(0xFu);
    do
      v92 = __ldrex(v91);
    while ( __strex(v92 - 1, v91) );
    __dmb(0xFu);
    if ( v92 <= 0 )
      operator delete(v75);
  }
  sub_3AC20C(v118, "quartz_block", v117);
  Tile::getTextureUVCoordinateSet(&v109, (int)this, v118, 0);
  v79 = v110;
  v80 = v111;
  v81 = v112;
  v82 = (char *)v118[0];
  v83 = (int *)((char *)v118[0] - 12);
  *((_DWORD *)this + 108) = v109;
  *((_DWORD *)this + 109) = v79;
  *((_DWORD *)this + 110) = v80;
  *((_DWORD *)this + 111) = v81;
  v84 = v114;
  v85 = v115;
  v86 = v116;
  *((_DWORD *)this + 112) = v113;
  *((_DWORD *)this + 113) = v84;
  *((_DWORD *)this + 114) = v85;
  *((_DWORD *)this + 115) = v86;
  if ( v83 != &dword_FAFC38 )
  {
    v89 = (unsigned int *)(v82 - 4);
    __dmb(0xFu);
    do
      v90 = __ldrex(v89);
    while ( __strex(v90 - 1, v89) );
    __dmb(0xFu);
    if ( v90 <= 0 )
      operator delete(v83);
  }
}


// ===== DATA _ZN13StoneSlabTile16SLAB_NAMES_COUNTE @ 0x3eff08 =====
// hex: 070000000605040301000c03000096429a99993e0000003f0000000000000000
// ===== DATA _ZN13StoneSlabTile11QUARTZ_SLABE @ 0x3eff0c =====
// hex: 0605040301000c03000096429a99993e0000003f000000000000000008000000
// ===== DATA _ZN13StoneSlabTile16SMOOTHBRICK_SLABE @ 0x3eff0d =====
// hex: 05040301000c03000096429a99993e0000003f00000000000000000800000008
// ===== DATA _ZN13StoneSlabTile10BRICK_SLABE @ 0x3eff0e =====
// hex: 040301000c03000096429a99993e0000003f0000000000000000080000000800
// ===== DATA _ZN13StoneSlabTile16COBBLESTONE_SLABE @ 0x3eff0f =====
// hex: 0301000c03000096429a99993e0000003f000000000000000008000000080000
// ===== DATA _ZN13StoneSlabTile9SAND_SLABE @ 0x3eff10 =====
// hex: 01000c03000096429a99993e0000003f00000000000000000800000008000000
// ===== DATA _ZN13StoneSlabTile10STONE_SLABE @ 0x3eff11 =====
// hex: 000c03000096429a99993e0000003f0000000000000000080000000800000004
// ===== DATA _ZTV13StoneSlabTile @ 0x43b7a8 =====
// hex: 00000000000000001dc42800e9c928009dc41500cdba1e00f96d1e0009bb1e00
// ===== DATA _ZN13StoneSlabTile16COBBLESTONE_SLABE_ptr @ 0x481f2c =====
// hex: 0fff3e0011ff3e0010ff3e000eff3e000dff3e000cff3e0008cbf900f00bfa00
// ===== DATA _ZN13StoneSlabTile10STONE_SLABE_ptr @ 0x481f30 =====
// hex: 11ff3e0010ff3e000eff3e000dff3e000cff3e0008cbf900f00bfa00580dfa00
// ===== DATA _ZN13StoneSlabTile9SAND_SLABE_ptr @ 0x481f34 =====
// hex: 10ff3e000eff3e000dff3e000cff3e0008cbf900f00bfa00580dfa0028cbf900
// ===== DATA _ZN13StoneSlabTile10BRICK_SLABE_ptr @ 0x481f38 =====
// hex: 0eff3e000dff3e000cff3e0008cbf900f00bfa00580dfa0028cbf900540cfa00
// ===== DATA _ZN13StoneSlabTile16SMOOTHBRICK_SLABE_ptr @ 0x481f3c =====
// hex: 0dff3e000cff3e0008cbf900f00bfa00580dfa0028cbf900540cfa00dccaf900
// ===== DATA _ZN13StoneSlabTile11QUARTZ_SLABE_ptr @ 0x481f40 =====
// hex: 0cff3e0008cbf900f00bfa00580dfa0028cbf900540cfa00dccaf9004c0cfa00
// ===== DATA _ZN13StoneSlabTile10SLAB_NAMESE_ptr @ 0x483194 =====
// hex: 6c22fa00f8bc4300c8c6430010b14300a8b34300e023fa00d8b4430078a84300
// ===== DATA _ZTV13StoneSlabTile_ptr @ 0x48323c =====
// hex: a8b74300a0aa430098ca430008bf43002421fa003021fa003c21fa004821fa00
// ===== DATA _ZN13StoneSlabTile10SLAB_NAMESE @ 0xfa226c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
