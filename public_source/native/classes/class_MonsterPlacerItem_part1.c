// ===== _ZN17MonsterPlacerItemD2Ev @ 0x2b5194 =====
// Alternative name is '_ZN17MonsterPlacerItemD1Ev'
void __fastcall MonsterPlacerItem::~MonsterPlacerItem(MonsterPlacerItem *this)
{
  int v1; // r2
  void *v3; // r0
  int v4; // r3
  void *v5; // r0
  unsigned int *v6; // r2
  int v7; // r3
  unsigned int *v8; // r3
  int v9; // r2

  v1 = *((_DWORD *)this + 17);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_4382E8;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v3);
  }
  v4 = *((_DWORD *)this + 2);
  v5 = (void *)(v4 - 12);
  if ( (int *)(v4 - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v4 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v5);
  }
}


// ===== _ZN17MonsterPlacerItemD0Ev @ 0x2b5818 =====
void __fastcall MonsterPlacerItem::~MonsterPlacerItem(MonsterPlacerItem *this)
{
  int v1; // r2
  void *v3; // r0
  int v4; // r3
  void *v5; // r0
  unsigned int *v6; // r2
  int v7; // r3
  unsigned int *v8; // r3
  int v9; // r2

  v1 = *((_DWORD *)this + 17);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_4382E8;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v3);
  }
  v4 = *((_DWORD *)this + 2);
  v5 = (void *)(v4 - 12);
  if ( (int *)(v4 - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v4 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v5);
  }
  operator delete(this);
}


// ===== _ZN17MonsterPlacerItemC1Ei @ 0x2cf870 =====
// Alternative name is '_ZN17MonsterPlacerItemC2Ei'
void __fastcall MonsterPlacerItem::MonsterPlacerItem(MonsterPlacerItem *this, __int16 a2)
{
  _DWORD *TextureItem; // r5
  char *v4; // r0
  _DWORD *v5; // r0
  int v6; // r1
  int v7; // r2
  int v8; // r3
  int v9; // r1
  int v10; // r2
  int v11; // r3
  _DWORD *v12; // r0
  int v13; // r1
  int v14; // r2
  int v15; // r3
  int v16; // r1
  int v17; // r2
  int v18; // r3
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
  int v62; // r1
  int v63; // r2
  int v64; // r3
  int v65; // r1
  int v66; // r2
  int v67; // r3
  _DWORD *v68; // r0
  int v69; // r1
  int v70; // r2
  int v71; // r3
  int v72; // r1
  int v73; // r2
  int v74; // r3
  _DWORD *v75; // r0
  int v76; // r1
  int v77; // r2
  int v78; // r3
  int v79; // r1
  int v80; // r2
  int v81; // r3
  _DWORD *v82; // r0
  int v83; // r1
  int v84; // r2
  int v85; // r3
  int v86; // r1
  int v87; // r2
  int v88; // r3
  _DWORD *v89; // r0
  int v90; // r1
  int v91; // r2
  int v92; // r3
  int v93; // r1
  int v94; // r2
  int v95; // r3
  _DWORD *v96; // r0
  int v97; // r1
  int v98; // r2
  int v99; // r3
  int v100; // r1
  int v101; // r2
  int v102; // r3
  _DWORD *v103; // r0
  int v104; // r1
  int v105; // r2
  int v106; // r3
  int v107; // r1
  int v108; // r2
  int v109; // r3
  _DWORD *v110; // r0
  int v111; // r1
  int v112; // r2
  int v113; // r3
  int v114; // r1
  int v115; // r2
  int v116; // r3
  _DWORD *v117; // r0
  int v118; // r1
  int v119; // r2
  int v120; // r3
  int v121; // r1
  int v122; // r2
  int v123; // r3
  _DWORD *v124; // r0
  int v125; // r1
  int v126; // r2
  int v127; // r3
  int v128; // r1
  int v129; // r2
  int v130; // r3
  _DWORD *v131; // r0
  int v132; // r1
  int v133; // r2
  int v134; // r3
  int v135; // r1
  int v136; // r2
  int v137; // r3
  _DWORD *v138; // r0
  int v139; // r1
  int v140; // r2
  int v141; // r3
  int v142; // r1
  int v143; // r2
  int v144; // r3
  unsigned int *v145; // r2
  int v146; // r1
  _BYTE v147[4]; // [sp+44h] [bp-10h] BYREF
  const void *v148[2]; // [sp+4Ch] [bp-8h] BYREF

  Item::Item(this, a2);
  *(_DWORD *)this = &off_440078;
  TextureUVCoordinateSet::TextureUVCoordinateSet((MonsterPlacerItem *)((char *)this + 72));
  TextureUVCoordinateSet::TextureUVCoordinateSet((MonsterPlacerItem *)((char *)this + 104));
  TextureUVCoordinateSet::TextureUVCoordinateSet((MonsterPlacerItem *)((char *)this + 136));
  TextureUVCoordinateSet::TextureUVCoordinateSet((MonsterPlacerItem *)((char *)this + 168));
  TextureUVCoordinateSet::TextureUVCoordinateSet((MonsterPlacerItem *)((char *)this + 200));
  TextureUVCoordinateSet::TextureUVCoordinateSet((MonsterPlacerItem *)((char *)this + 232));
  TextureUVCoordinateSet::TextureUVCoordinateSet((MonsterPlacerItem *)((char *)this + 264));
  TextureUVCoordinateSet::TextureUVCoordinateSet((MonsterPlacerItem *)((char *)this + 296));
  TextureUVCoordinateSet::TextureUVCoordinateSet((MonsterPlacerItem *)((char *)this + 328));
  TextureUVCoordinateSet::TextureUVCoordinateSet((MonsterPlacerItem *)((char *)this + 360));
  TextureUVCoordinateSet::TextureUVCoordinateSet((MonsterPlacerItem *)((char *)this + 392));
  TextureUVCoordinateSet::TextureUVCoordinateSet((MonsterPlacerItem *)((char *)this + 424));
  TextureUVCoordinateSet::TextureUVCoordinateSet((MonsterPlacerItem *)((char *)this + 456));
  TextureUVCoordinateSet::TextureUVCoordinateSet((MonsterPlacerItem *)((char *)this + 488));
  TextureUVCoordinateSet::TextureUVCoordinateSet((MonsterPlacerItem *)((char *)this + 520));
  TextureUVCoordinateSet::TextureUVCoordinateSet((MonsterPlacerItem *)((char *)this + 552));
  TextureUVCoordinateSet::TextureUVCoordinateSet((MonsterPlacerItem *)((char *)this + 584));
  TextureUVCoordinateSet::TextureUVCoordinateSet((MonsterPlacerItem *)((char *)this + 616));
  TextureUVCoordinateSet::TextureUVCoordinateSet((MonsterPlacerItem *)((char *)this + 648));
  TextureUVCoordinateSet::TextureUVCoordinateSet((MonsterPlacerItem *)((char *)this + 680));
  Item::setStackedByData((int)this, 1);
  sub_3AC20C(v148, "spawn_egg", v147);
  TextureItem = Item::getTextureItem(v148);
  v4 = (char *)v148[0] - 12;
  if ( (char *)v148[0] - 12 != (char *)&dword_FAFC38 )
  {
    v145 = (unsigned int *)((char *)v148[0] - 4);
    __dmb(0xFu);
    do
      v146 = __ldrex(v145);
    while ( __strex(v146 - 1, v145) );
    __dmb(0xFu);
    if ( v146 <= 0 )
      operator delete(v4);
  }
  v5 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)TextureItem, 0);
  v6 = v5[1];
  v7 = v5[2];
  v8 = v5[3];
  *((_DWORD *)this + 18) = *v5;
  *((_DWORD *)this + 19) = v6;
  *((_DWORD *)this + 20) = v7;
  *((_DWORD *)this + 21) = v8;
  v9 = v5[5];
  v10 = v5[6];
  v11 = v5[7];
  *((_DWORD *)this + 22) = v5[4];
  *((_DWORD *)this + 23) = v9;
  *((_DWORD *)this + 24) = v10;
  *((_DWORD *)this + 25) = v11;
  v12 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)TextureItem, 1);
  v13 = v12[1];
  v14 = v12[2];
  v15 = v12[3];
  *((_DWORD *)this + 26) = *v12;
  *((_DWORD *)this + 27) = v13;
  *((_DWORD *)this + 28) = v14;
  *((_DWORD *)this + 29) = v15;
  v16 = v12[5];
  v17 = v12[6];
  v18 = v12[7];
  *((_DWORD *)this + 30) = v12[4];
  *((_DWORD *)this + 31) = v16;
  *((_DWORD *)this + 32) = v17;
  *((_DWORD *)this + 33) = v18;
  v19 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)TextureItem, 2);
  v20 = v19[1];
  v21 = v19[2];
  v22 = v19[3];
  *((_DWORD *)this + 34) = *v19;
  *((_DWORD *)this + 35) = v20;
  *((_DWORD *)this + 36) = v21;
  *((_DWORD *)this + 37) = v22;
  v23 = v19[5];
  v24 = v19[6];
  v25 = v19[7];
  *((_DWORD *)this + 38) = v19[4];
  *((_DWORD *)this + 39) = v23;
  *((_DWORD *)this + 40) = v24;
  *((_DWORD *)this + 41) = v25;
  v26 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)TextureItem, 3);
  v27 = v26[1];
  v28 = v26[2];
  v29 = v26[3];
  *((_DWORD *)this + 42) = *v26;
  *((_DWORD *)this + 43) = v27;
  *((_DWORD *)this + 44) = v28;
  *((_DWORD *)this + 45) = v29;
  v30 = v26[5];
  v31 = v26[6];
  v32 = v26[7];
  *((_DWORD *)this + 46) = v26[4];
  *((_DWORD *)this + 47) = v30;
  *((_DWORD *)this + 48) = v31;
  *((_DWORD *)this + 49) = v32;
  v33 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)TextureItem, 4);
  v34 = v33[1];
  v35 = v33[2];
  v36 = v33[3];
  *((_DWORD *)this + 50) = *v33;
  *((_DWORD *)this + 51) = v34;
  *((_DWORD *)this + 52) = v35;
  *((_DWORD *)this + 53) = v36;
  v37 = v33[5];
  v38 = v33[6];
  v39 = v33[7];
  *((_DWORD *)this + 54) = v33[4];
  *((_DWORD *)this + 55) = v37;
  *((_DWORD *)this + 56) = v38;
  *((_DWORD *)this + 57) = v39;
  v40 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)TextureItem, 5);
  v41 = v40[1];
  v42 = v40[2];
  v43 = v40[3];
  *((_DWORD *)this + 58) = *v40;
  *((_DWORD *)this + 59) = v41;
  *((_DWORD *)this + 60) = v42;
  *((_DWORD *)this + 61) = v43;
  v44 = v40[5];
  v45 = v40[6];
  v46 = v40[7];
  *((_DWORD *)this + 62) = v40[4];
  *((_DWORD *)this + 63) = v44;
  *((_DWORD *)this + 64) = v45;
  *((_DWORD *)this + 65) = v46;
  v47 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)TextureItem, 6);
  v48 = v47[1];
  v49 = v47[2];
  v50 = v47[3];
  *((_DWORD *)this + 66) = *v47;
  *((_DWORD *)this + 67) = v48;
  *((_DWORD *)this + 68) = v49;
  *((_DWORD *)this + 69) = v50;
  v51 = v47[5];
  v52 = v47[6];
  v53 = v47[7];
  *((_DWORD *)this + 70) = v47[4];
  *((_DWORD *)this + 71) = v51;
  *((_DWORD *)this + 72) = v52;
  *((_DWORD *)this + 73) = v53;
  v54 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)TextureItem, 7);
  v55 = v54[1];
  v56 = v54[2];
  v57 = v54[3];
  *((_DWORD *)this + 74) = *v54;
  *((_DWORD *)this + 75) = v55;
  *((_DWORD *)this + 76) = v56;
  *((_DWORD *)this + 77) = v57;
  v58 = v54[5];
  v59 = v54[6];
  v60 = v54[7];
  *((_DWORD *)this + 78) = v54[4];
  *((_DWORD *)this + 79) = v58;
  *((_DWORD *)this + 80) = v59;
  *((_DWORD *)this + 81) = v60;
  v61 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)TextureItem, 8);
  v62 = v61[1];
  v63 = v61[2];
  v64 = v61[3];
  *((_DWORD *)this + 82) = *v61;
  *((_DWORD *)this + 83) = v62;
  *((_DWORD *)this + 84) = v63;
  *((_DWORD *)this + 85) = v64;
  v65 = v61[5];
  v66 = v61[6];
  v67 = v61[7];
  *((_DWORD *)this + 86) = v61[4];
  *((_DWORD *)this + 87) = v65;
  *((_DWORD *)this + 88) = v66;
  *((_DWORD *)this + 89) = v67;
  v68 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)TextureItem, 9);
  v69 = v68[1];
  v70 = v68[2];
  v71 = v68[3];
  *((_DWORD *)this + 90) = *v68;
  *((_DWORD *)this + 91) = v69;
  *((_DWORD *)this + 92) = v70;
  *((_DWORD *)this + 93) = v71;
  v72 = v68[5];
  v73 = v68[6];
  v74 = v68[7];
  *((_DWORD *)this + 94) = v68[4];
  *((_DWORD *)this + 95) = v72;
  *((_DWORD *)this + 96) = v73;
  *((_DWORD *)this + 97) = v74;
  v75 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)TextureItem, 10);
  v76 = v75[1];
  v77 = v75[2];
  v78 = v75[3];
  *((_DWORD *)this + 98) = *v75;
  *((_DWORD *)this + 99) = v76;
  *((_DWORD *)this + 100) = v77;
  *((_DWORD *)this + 101) = v78;
  v79 = v75[5];
  v80 = v75[6];
  v81 = v75[7];
  *((_DWORD *)this + 102) = v75[4];
  *((_DWORD *)this + 103) = v79;
  *((_DWORD *)this + 104) = v80;
  *((_DWORD *)this + 105) = v81;
  v82 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)TextureItem, 11);
  v83 = v82[1];
  v84 = v82[2];
  v85 = v82[3];
  *((_DWORD *)this + 106) = *v82;
  *((_DWORD *)this + 107) = v83;
  *((_DWORD *)this + 108) = v84;
  *((_DWORD *)this + 109) = v85;
  v86 = v82[5];
  v87 = v82[6];
  v88 = v82[7];
  *((_DWORD *)this + 110) = v82[4];
  *((_DWORD *)this + 111) = v86;
  *((_DWORD *)this + 112) = v87;
  *((_DWORD *)this + 113) = v88;
  v89 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)TextureItem, 12);
  v90 = v89[1];
  v91 = v89[2];
  v92 = v89[3];
  *((_DWORD *)this + 114) = *v89;
  *((_DWORD *)this + 115) = v90;
  *((_DWORD *)this + 116) = v91;
  *((_DWORD *)this + 117) = v92;
  v93 = v89[5];
  v94 = v89[6];
  v95 = v89[7];
  *((_DWORD *)this + 118) = v89[4];
  *((_DWORD *)this + 119) = v93;
  *((_DWORD *)this + 120) = v94;
  *((_DWORD *)this + 121) = v95;
  v96 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)TextureItem, 13);
  v97 = v96[1];
  v98 = v96[2];
  v99 = v96[3];
  *((_DWORD *)this + 122) = *v96;
  *((_DWORD *)this + 123) = v97;
  *((_DWORD *)this + 124) = v98;
  *((_DWORD *)this + 125) = v99;
  v100 = v96[5];
  v101 = v96[6];
  v102 = v96[7];
  *((_DWORD *)this + 126) = v96[4];
  *((_DWORD *)this + 127) = v100;
  *((_DWORD *)this + 128) = v101;
  *((_DWORD *)this + 129) = v102;
  v103 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)TextureItem, 14);
  v104 = v103[1];
  v105 = v103[2];
  v106 = v103[3];
  *((_DWORD *)this + 130) = *v103;
  *((_DWORD *)this + 131) = v104;
  *((_DWORD *)this + 132) = v105;
  *((_DWORD *)this + 133) = v106;
  v107 = v103[5];
  v108 = v103[6];
  v109 = v103[7];
  *((_DWORD *)this + 134) = v103[4];
  *((_DWORD *)this + 135) = v107;
  *((_DWORD *)this + 136) = v108;
  *((_DWORD *)this + 137) = v109;
  v110 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)TextureItem, 15);
  v111 = v110[1];
  v112 = v110[2];
  v113 = v110[3];
  *((_DWORD *)this + 138) = *v110;
  *((_DWORD *)this + 139) = v111;
  *((_DWORD *)this + 140) = v112;
  *((_DWORD *)this + 141) = v113;
  v114 = v110[5];
  v115 = v110[6];
  v116 = v110[7];
  *((_DWORD *)this + 142) = v110[4];
  *((_DWORD *)this + 143) = v114;
  *((_DWORD *)this + 144) = v115;
  *((_DWORD *)this + 145) = v116;
  v117 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)TextureItem, 18);
  v118 = v117[1];
  v119 = v117[2];
  v120 = v117[3];
  *((_DWORD *)this + 146) = *v117;
  *((_DWORD *)this + 147) = v118;
  *((_DWORD *)this + 148) = v119;
  *((_DWORD *)this + 149) = v120;
  v121 = v117[5];
  v122 = v117[6];
  v123 = v117[7];
  *((_DWORD *)this + 150) = v117[4];
  *((_DWORD *)this + 151) = v121;
  *((_DWORD *)this + 152) = v122;
  *((_DWORD *)this + 153) = v123;
  v124 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)TextureItem, 20);
  v125 = v124[1];
  v126 = v124[2];
  v127 = v124[3];
  *((_DWORD *)this + 154) = *v124;
  *((_DWORD *)this + 155) = v125;
  *((_DWORD *)this + 156) = v126;
  *((_DWORD *)this + 157) = v127;
  v128 = v124[5];
  v129 = v124[6];
  v130 = v124[7];
  *((_DWORD *)this + 158) = v124[4];
  *((_DWORD *)this + 159) = v128;
  *((_DWORD *)this + 160) = v129;
  *((_DWORD *)this + 161) = v130;
  v131 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)TextureItem, 19);
  v132 = v131[1];
  v133 = v131[2];
  v134 = v131[3];
  *((_DWORD *)this + 162) = *v131;
  *((_DWORD *)this + 163) = v132;
  *((_DWORD *)this + 164) = v133;
  *((_DWORD *)this + 165) = v134;
  v135 = v131[5];
  v136 = v131[6];
  v137 = v131[7];
  *((_DWORD *)this + 166) = v131[4];
  *((_DWORD *)this + 167) = v135;
  *((_DWORD *)this + 168) = v136;
  *((_DWORD *)this + 169) = v137;
  v138 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)TextureItem, 22);
  v139 = v138[1];
  v140 = v138[2];
  v141 = v138[3];
  *((_DWORD *)this + 170) = *v138;
  *((_DWORD *)this + 171) = v139;
  *((_DWORD *)this + 172) = v140;
  *((_DWORD *)this + 173) = v141;
  v142 = v138[5];
  v143 = v138[6];
  v144 = v138[7];
  *((_DWORD *)this + 174) = v138[4];
  *((_DWORD *)this + 175) = v142;
  *((_DWORD *)this + 176) = v143;
  *((_DWORD *)this + 177) = v144;
  *((_WORD *)this + 10) = 0;
}


// ===== _ZN17MonsterPlacerItem10spawnMobAtER10TileSourceifff @ 0x2cfbd0 =====
int __fastcall MonsterPlacerItem::spawnMobAt(
        MonsterPlacerItem *this,
        TileSource *a2,
        int a3,
        float a4,
        float a5,
        float a6)
{
  int Level; // r0
  _DWORD *v11; // r8
  int v12; // r11
  int v13; // r1
  int v14; // r2
  int v15; // r0
  void (__fastcall *v16)(int, int, _DWORD, _DWORD, _DWORD, _DWORD); // r12
  _DWORD *v17; // r4
  int v18; // r5
  int v19; // r1
  unsigned int *v20; // r7
  int i; // r6
  char *v22; // r3
  unsigned int v23; // r2
  int v24; // r6
  _DWORD *v25; // r2
  int v26; // r3
  unsigned int v27; // r5
  _DWORD *v28; // r1
  _DWORD *v29; // r7
  int v30; // r1
  unsigned int v31; // r3
  unsigned int v32; // r4
  float v33; // s14
  int MobSpawner; // r0
  _DWORD *v36; // r3
  _DWORD *v37; // r0
  unsigned int v38; // r1
  _DWORD *v39; // r6
  int v40; // [sp+10h] [bp-14h] BYREF
  _DWORD v41[4]; // [sp+14h] [bp-10h] BYREF

  Level = TileSource::getLevel(this);
  v41[0] = a3;
  *(float *)&v41[1] = a4;
  *(float *)&v41[2] = a5;
  v11 = (_DWORD *)Level;
  MobFactory::CreateMob(&v40, a2, this, v41, 0);
  v12 = v40;
  if ( v40 )
  {
    v13 = v11[649];
    v14 = 1;
    v15 = *(_DWORD *)v40;
    *(_BYTE *)(v40 + 3160) = 1;
    v16 = *(void (__fastcall **)(int, int, _DWORD, _DWORD, _DWORD, _DWORD))(v15 + 48);
    if ( v13 < 624 )
    {
      v36 = &v11[v13];
      v30 = v13 + 1;
      v31 = v36[25];
    }
    else
    {
      v17 = v11 + 24;
      if ( v13 == 625 )
      {
        v37 = v11 + 24;
        v38 = 5489;
        v11[25] = 5489;
        do
        {
          v39 = v37 + 24;
          ++v37;
          v38 = v14 + 1812433253 * (v38 ^ (v38 >> 30));
          ++v14;
          *(v39 - 22) = v38;
        }
        while ( v14 != 624 );
        v11[649] = 624;
      }
      v18 = 96;
      v19 = v11[25];
      v20 = v11 + 24;
      for ( i = 0; i != 227; ++i )
      {
        v22 = (char *)v17 + v18;
        ++v20;
        v23 = v19 & 0x80000000;
        v18 = (char *)v20 - (char *)v11;
        v19 = *((_DWORD *)v22 - 22);
        *v20 = v20[397] ^ ((v19 & 0x7FFFFFFF | v23) >> 1) ^ Random::genrand_int32(void)::mag01[v19 & 1 | v23 & 1];
      }
      v24 = v11[252];
      v25 = v11 + 24;
      v26 = 0;
      do
      {
        v27 = v24 & 0x80000000;
        v28 = v25 + 24;
        v29 = &v17[v26++];
        ++v25;
        v24 = v28[205];
        v28[204] = v29[1] ^ ((v24 & 0x7FFFFFFF | v27) >> 1) ^ Random::genrand_int32(void)::mag01[v24 & 1 | v27 & 1];
      }
      while ( v26 != 396 );
      v30 = 1;
      v31 = v11[25];
      v11[648] = v11[421]
               ^ ((v11[648] & 0x80000000 | v31 & 0x7FFFFFFF) >> 1)
               ^ Random::genrand_int32(void)::mag01[v31 & 1];
    }
    v11[649] = v30;
    v32 = v31
        ^ (v31 >> 11)
        ^ ((v31 ^ (v31 >> 11)) << 7)
        & 0x9D2C5680
        ^ ((v31 ^ (v31 >> 11) ^ ((v31 ^ (v31 >> 11)) << 7) & 0x9D2C5680) << 15)
        & 0xEFC60000;
    v33 = (double)(v32 ^ (v32 >> 18)) * 2.32830644e-10;
    v16(v12, a3, LODWORD(a4), LODWORD(a5), v33 * 360.0, 0);
    (*(void (__fastcall **)(int))(*(_DWORD *)v12 + 452))(v12);
    MobSpawner = Level::getMobSpawner((Level *)v11);
    v41[0] = v12;
    v12 = MobFactory::addMob(MobSpawner, v41, 1);
    if ( v41[0] )
      (*(void (__fastcall **)(_DWORD))(*(_DWORD *)v41[0] + 4))(v41[0]);
  }
  return v12;
}


// ===== _ZN17MonsterPlacerItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x2cfdd0 =====
int __fastcall MonsterPlacerItem::useOn(
        MonsterPlacerItem *this,
        ItemInstance *a2,
        Player *a3,
        int a4,
        int a5,
        int a6,
        char a7,
        float a8,
        float a9,
        float a10)
{
  const TilePos *v14; // r7
  int v15; // r8
  int v16; // r10
  int v17; // r11
  float v18; // s16
  TileSource *v19; // r0
  TileEntity *TileEntity; // r5
  BaseMobSpawner *v21; // r4
  int AuxValue; // r0
  float v23; // [sp+4h] [bp-10h]
  char v24[4]; // [sp+8h] [bp-Ch] BYREF
  _BYTE v25[4]; // [sp+Ch] [bp-8h] BYREF

  if ( *(_BYTE *)(*((_DWORD *)a3 + 14) + 12) )
    return 1;
  v14 = (const TilePos *)*((_DWORD *)a3 + 12);
  TileSource::getTile((TileSource *)v25, v14, a4, a5, a6);
  if ( *(unsigned __int8 *)(Tile::mobSpawner + 68) == v25[0] )
  {
    TileEntity = TileSource::getTileEntity(v14, a4, a5, a6);
    if ( TileEntity )
    {
      v21 = (BaseMobSpawner *)*((_DWORD *)TileEntity + 24);
      AuxValue = ItemInstance::getAuxValue(a2);
      BaseMobSpawner::setEntityId(v21, AuxValue);
      TileEntity::setChanged((int)TileEntity);
    }
    else
    {
      v24[0] = TileID::AIR;
      TileSource::setTile(v14, a4, a5, a6, (unsigned __int8 *)v24, 11);
    }
    return 1;
  }
  v15 = a4 + Facing::STEP_X[a7];
  v16 = a5 + Facing::STEP_Y[a7];
  v17 = a6 + Facing::STEP_Z[a7];
  if ( a7 == 1 )
  {
    v18 = 0.0;
    if ( *(unsigned __int8 *)(Tile::fence + 68) == v25[0] )
      v18 = 0.5;
  }
  else
  {
    v18 = 0.0;
  }
  v19 = (TileSource *)ItemInstance::getAuxValue(a2);
  if ( !MonsterPlacerItem::spawnMobAt(v14, v19, COERCE_INT((float)v15 + 0.5), v18 + (float)v16, (float)v17 + 0.5, v23) )
    return 1;
  Player::useItem(a3, a2);
  return 1;
}


// ===== DATA _ZTV17MonsterPlacerItem @ 0x440070 =====
// hex: 000000000000000095512b0019582b0035212500392125003d2125003d062b00
// ===== DATA _ZTV17MonsterPlacerItem_ptr @ 0x483420 =====
// hex: 700044005801440080e7430058d2430068ea430088fa4300b8f34300adc72d00
