// ===== _ZN15ClothDyeRecipes10addRecipesEP7Recipes @ 0x18dfe8 =====
int __fastcall ClothDyeRecipes::addRecipes(ClothDyeRecipes *this, Recipes *a2)
{
  int i; // r6
  char *v3; // r0
  _DWORD *v4; // r9
  _DWORD *v5; // r3
  int v6; // r3
  ItemInstance *v7; // r0
  char *v8; // r0
  _DWORD *v9; // r9
  _DWORD *v10; // r3
  int v11; // r3
  ItemInstance *v12; // r0
  char *v13; // r0
  _DWORD *v14; // r9
  _DWORD *v15; // r3
  int v16; // r3
  ItemInstance *v17; // r0
  char *v18; // r0
  _DWORD *v19; // r9
  _DWORD *v20; // r3
  int v21; // r3
  ItemInstance *v22; // r0
  char *v23; // r0
  char *v24; // r0
  char *v25; // r0
  char *v26; // r0
  char *v27; // r0
  char *v28; // r0
  char *v29; // r0
  char *v30; // r0
  char *v31; // r0
  char *v32; // r0
  char *v33; // r0
  char *v34; // r0
  char *v35; // r0
  char *v36; // r0
  char *v37; // r0
  char *v38; // r0
  _DWORD *v39; // r12
  _DWORD *v40; // r3
  int v41; // r3
  ItemInstance *v42; // r0
  _DWORD *v43; // r12
  _DWORD *v44; // r3
  int v45; // r3
  ItemInstance *v46; // r0
  _DWORD *v47; // r8
  _DWORD *v48; // r3
  int v49; // r3
  ItemInstance *v50; // r0
  _DWORD *v51; // r8
  _DWORD *v52; // r3
  int v53; // r3
  ItemInstance *v54; // r0
  void *v55; // r0
  void *v56; // r0
  unsigned int *v58; // r3
  int v59; // r2
  unsigned int *v60; // r3
  int v61; // r2
  unsigned int *v62; // r3
  int v63; // r2
  unsigned int *v64; // r3
  int v65; // r2
  unsigned int *v66; // r3
  int v67; // r2
  unsigned int *v68; // r3
  int v69; // r2
  unsigned int *v70; // r3
  int v71; // r2
  unsigned int *v72; // r3
  int v73; // r2
  unsigned int *v74; // r3
  int v75; // r2
  unsigned int *v76; // r3
  int v77; // r2
  unsigned int *v78; // r3
  int v79; // r2
  unsigned int *v80; // r3
  int v81; // r2
  unsigned int *v82; // r3
  int v83; // r2
  unsigned int *v84; // r3
  int v85; // r2
  unsigned int *v86; // r3
  int v87; // r2
  unsigned int *v88; // r3
  int v89; // r2
  unsigned int *v90; // r3
  int v91; // r2
  unsigned int *v92; // r3
  int v93; // r2
  unsigned int *v94; // r3
  int v95; // r2
  unsigned int *v96; // r3
  int v97; // r2
  unsigned int *v98; // r3
  int v99; // r2
  unsigned int *v100; // r3
  int v101; // r2
  _DWORD *v102; // [sp+10h] [bp-3Ch]
  _DWORD *v103; // [sp+10h] [bp-3Ch]
  char v105[4]; // [sp+30h] [bp-1Ch] BYREF
  char v106[4]; // [sp+34h] [bp-18h] BYREF
  int v107; // [sp+38h] [bp-14h] BYREF
  int v108; // [sp+3Ch] [bp-10h] BYREF
  void *v109; // [sp+40h] [bp-Ch] BYREF
  _DWORD *v110; // [sp+44h] [bp-8h]
  _DWORD *v111; // [sp+48h] [bp-4h]
  Item *v112[4]; // [sp+4Ch] [bp+0h] BYREF
  void *v113[4]; // [sp+5Ch] [bp+10h] BYREF
  void *v114; // [sp+6Ch] [bp+20h] BYREF
  _DWORD *v115; // [sp+70h] [bp+24h]
  _DWORD *v116; // [sp+74h] [bp+28h]
  _BYTE v117[16]; // [sp+7Ch] [bp+30h] BYREF
  _BYTE v118[16]; // [sp+8Ch] [bp+40h] BYREF
  int v119; // [sp+9Ch] [bp+50h] BYREF
  int v120; // [sp+A0h] [bp+54h]
  _BYTE v121[16]; // [sp+A4h] [bp+58h] BYREF
  char v122; // [sp+B4h] [bp+68h]

  for ( i = 0; i != 16; ++i )
  {
    ItemInstance::ItemInstance((ItemInstance *)v117, (const Tile *)Tile::cloth, 1, ~i & 0xF);
    sub_3AC20C(v113, "#C", v112);
    ItemInstance::ItemInstance((ItemInstance *)v118, (const Item *)Item::dye_powder, 1, i);
    ItemInstance::ItemInstance(
      (ItemInstance *)&v119,
      *((const Item **)&Item::items + *(unsigned __int8 *)(Tile::cloth + 68)),
      1,
      0);
    sub_18DE4C(&v114, (const ItemInstance *)v118, 67, (const ItemInstance *)&v119);
    Recipes::addShapedRecipe(this, v117, v113, &v114);
    if ( v114 )
      operator delete(v114);
    v3 = (char *)v113[0] - 12;
    if ( (char *)v113[0] - 12 != (char *)&dword_FAFC38 )
    {
      v58 = (unsigned int *)((char *)v113[0] - 4);
      __dmb(0xFu);
      do
        v59 = __ldrex(v58);
      while ( __strex(v59 - 1, v58) );
      __dmb(0xFu);
      if ( v59 <= 0 )
        operator delete(v3);
    }
  }
  ItemInstance::ItemInstance((ItemInstance *)v117, (const Item *)Item::dye_powder, 1, 11);
  sub_3AC20C(v113, "#", v112);
  ItemInstance::ItemInstance((ItemInstance *)v118, (const Tile *)Tile::yellowFlower, 1, 0);
  v114 = 0;
  v115 = 0;
  v116 = 0;
  v119 = 0;
  v120 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v121, (const ItemInstance *)v118);
  v4 = v115;
  v122 = 35;
  if ( v115 == v116 )
  {
    std::vector<Recipes::Type>::_M_emplace_back_aux<Recipes::Type>(&v114, (int)&v119);
  }
  else
  {
    v5 = v115;
    if ( v115 )
    {
      v6 = v120;
      v7 = (ItemInstance *)(v115 + 2);
      *v115 = v119;
      v4[1] = v6;
      ItemInstance::ItemInstance(v7, (const ItemInstance *)v121);
      *((_BYTE *)off_18 + (_DWORD)v4) = v122;
      v5 = v115;
    }
    v115 = v5 + 7;
  }
  Recipes::addShapedRecipe(this, v117, v113, &v114);
  if ( v114 )
    operator delete(v114);
  v8 = (char *)v113[0] - 12;
  if ( (char *)v113[0] - 12 != (char *)&dword_FAFC38 )
  {
    v64 = (unsigned int *)((char *)v113[0] - 4);
    __dmb(0xFu);
    do
      v65 = __ldrex(v64);
    while ( __strex(v65 - 1, v64) );
    __dmb(0xFu);
    if ( v65 <= 0 )
      operator delete(v8);
  }
  ItemInstance::ItemInstance((ItemInstance *)v117, (const Item *)Item::dye_powder, 2, 1);
  sub_3AC20C(v113, "#", v112);
  ItemInstance::ItemInstance((ItemInstance *)v118, (const Tile *)Tile::beetroot);
  v114 = 0;
  v115 = 0;
  v116 = 0;
  v119 = 0;
  v120 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v121, (const ItemInstance *)v118);
  v9 = v115;
  v122 = 35;
  if ( v115 == v116 )
  {
    std::vector<Recipes::Type>::_M_emplace_back_aux<Recipes::Type>(&v114, (int)&v119);
  }
  else
  {
    v10 = v115;
    if ( v115 )
    {
      v11 = v120;
      v12 = (ItemInstance *)(v115 + 2);
      *v115 = v119;
      v9[1] = v11;
      ItemInstance::ItemInstance(v12, (const ItemInstance *)v121);
      *((_BYTE *)off_18 + (_DWORD)v9) = v122;
      v10 = v115;
    }
    v115 = v10 + 7;
  }
  Recipes::addShapedRecipe(this, v117, v113, &v114);
  if ( v114 )
    operator delete(v114);
  v13 = (char *)v113[0] - 12;
  if ( (char *)v113[0] - 12 != (char *)&dword_FAFC38 )
  {
    v62 = (unsigned int *)((char *)v113[0] - 4);
    __dmb(0xFu);
    do
      v63 = __ldrex(v62);
    while ( __strex(v63 - 1, v62) );
    __dmb(0xFu);
    if ( v63 <= 0 )
      operator delete(v13);
  }
  ItemInstance::ItemInstance((ItemInstance *)v117, (const Item *)Item::dye_powder, 1, 1);
  sub_3AC20C(v113, "#", v112);
  ItemInstance::ItemInstance((ItemInstance *)v118, (const Tile *)Tile::redFlower, 1, 0);
  v114 = 0;
  v115 = 0;
  v116 = 0;
  v119 = 0;
  v120 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v121, (const ItemInstance *)v118);
  v14 = v115;
  v122 = 35;
  if ( v115 == v116 )
  {
    std::vector<Recipes::Type>::_M_emplace_back_aux<Recipes::Type>(&v114, (int)&v119);
  }
  else
  {
    v15 = v115;
    if ( v115 )
    {
      v16 = v120;
      v17 = (ItemInstance *)(v115 + 2);
      *v115 = v119;
      v14[1] = v16;
      ItemInstance::ItemInstance(v17, (const ItemInstance *)v121);
      *((_BYTE *)off_18 + (_DWORD)v14) = v122;
      v15 = v115;
    }
    v115 = v15 + 7;
  }
  Recipes::addShapedRecipe(this, v117, v113, &v114);
  if ( v114 )
    operator delete(v114);
  v18 = (char *)v113[0] - 12;
  if ( (char *)v113[0] - 12 != (char *)&dword_FAFC38 )
  {
    v60 = (unsigned int *)((char *)v113[0] - 4);
    __dmb(0xFu);
    do
      v61 = __ldrex(v60);
    while ( __strex(v61 - 1, v60) );
    __dmb(0xFu);
    if ( v61 <= 0 )
      operator delete(v18);
  }
  ItemInstance::ItemInstance((ItemInstance *)v117, (const Item *)Item::dye_powder, 3, 15);
  sub_3AC20C(v113, "#", v112);
  ItemInstance::ItemInstance((ItemInstance *)v118, (const Item *)Item::bone);
  v114 = 0;
  v115 = 0;
  v116 = 0;
  v119 = 0;
  v120 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v121, (const ItemInstance *)v118);
  v19 = v115;
  v122 = 35;
  if ( v115 == v116 )
  {
    std::vector<Recipes::Type>::_M_emplace_back_aux<Recipes::Type>(&v114, (int)&v119);
  }
  else
  {
    v20 = v115;
    if ( v115 )
    {
      v21 = v120;
      v22 = (ItemInstance *)(v115 + 2);
      *v115 = v119;
      v19[1] = v21;
      ItemInstance::ItemInstance(v22, (const ItemInstance *)v121);
      *((_BYTE *)off_18 + (_DWORD)v19) = v122;
      v20 = v115;
    }
    v115 = v20 + 7;
  }
  Recipes::addShapedRecipe(this, v117, v113, &v114);
  if ( v114 )
    operator delete(v114);
  v23 = (char *)v113[0] - 12;
  if ( (char *)v113[0] - 12 != (char *)&dword_FAFC38 )
  {
    v68 = (unsigned int *)((char *)v113[0] - 4);
    __dmb(0xFu);
    do
      v69 = __ldrex(v68);
    while ( __strex(v69 - 1, v68) );
    __dmb(0xFu);
    if ( v69 <= 0 )
      operator delete(v23);
  }
  ItemInstance::ItemInstance((ItemInstance *)v117, (const Item *)Item::dye_powder, 2, 9);
  sub_3AC20C(v113, "#%", v112);
  ItemInstance::ItemInstance((ItemInstance *)v118, (const Item *)Item::dye_powder, 1, 1);
  ItemInstance::ItemInstance((ItemInstance *)&v119, (const Item *)Item::dye_powder, 1, 15);
  sub_18DE4C(&v114, (const ItemInstance *)v118, 37, (const ItemInstance *)&v119);
  Recipes::addShapedRecipe(this, v117, v113, &v114);
  if ( v114 )
    operator delete(v114);
  v24 = (char *)v113[0] - 12;
  if ( (char *)v113[0] - 12 != (char *)&dword_FAFC38 )
  {
    v66 = (unsigned int *)((char *)v113[0] - 4);
    __dmb(0xFu);
    do
      v67 = __ldrex(v66);
    while ( __strex(v67 - 1, v66) );
    __dmb(0xFu);
    if ( v67 <= 0 )
      operator delete(v24);
  }
  ItemInstance::ItemInstance((ItemInstance *)v117, (const Item *)Item::dye_powder, 2, 14);
  sub_3AC20C(v113, "#%", v112);
  ItemInstance::ItemInstance((ItemInstance *)v118, (const Item *)Item::dye_powder, 1, 1);
  ItemInstance::ItemInstance((ItemInstance *)&v119, (const Item *)Item::dye_powder, 1, 11);
  sub_18DE4C(&v114, (const ItemInstance *)v118, 37, (const ItemInstance *)&v119);
  Recipes::addShapedRecipe(this, v117, v113, &v114);
  if ( v114 )
    operator delete(v114);
  v25 = (char *)v113[0] - 12;
  if ( (char *)v113[0] - 12 != (char *)&dword_FAFC38 )
  {
    v100 = (unsigned int *)((char *)v113[0] - 4);
    __dmb(0xFu);
    do
      v101 = __ldrex(v100);
    while ( __strex(v101 - 1, v100) );
    __dmb(0xFu);
    if ( v101 <= 0 )
      operator delete(v25);
  }
  ItemInstance::ItemInstance((ItemInstance *)v117, (const Item *)Item::dye_powder, 2, 10);
  sub_3AC20C(v113, "#%", v112);
  ItemInstance::ItemInstance((ItemInstance *)v118, (const Item *)Item::dye_powder, 1, 2);
  ItemInstance::ItemInstance((ItemInstance *)&v119, (const Item *)Item::dye_powder, 1, 15);
  sub_18DE4C(&v114, (const ItemInstance *)v118, 37, (const ItemInstance *)&v119);
  Recipes::addShapedRecipe(this, v117, v113, &v114);
  if ( v114 )
    operator delete(v114);
  v26 = (char *)v113[0] - 12;
  if ( (char *)v113[0] - 12 != (char *)&dword_FAFC38 )
  {
    v98 = (unsigned int *)((char *)v113[0] - 4);
    __dmb(0xFu);
    do
      v99 = __ldrex(v98);
    while ( __strex(v99 - 1, v98) );
    __dmb(0xFu);
    if ( v99 <= 0 )
      operator delete(v26);
  }
  ItemInstance::ItemInstance((ItemInstance *)v117, (const Item *)Item::dye_powder, 2, 8);
  sub_3AC20C(v113, "#%", v112);
  ItemInstance::ItemInstance((ItemInstance *)v118, (const Item *)Item::dye_powder, 1, 0);
  ItemInstance::ItemInstance((ItemInstance *)&v119, (const Item *)Item::dye_powder, 1, 15);
  sub_18DE4C(&v114, (const ItemInstance *)v118, 37, (const ItemInstance *)&v119);
  Recipes::addShapedRecipe(this, v117, v113, &v114);
  if ( v114 )
    operator delete(v114);
  v27 = (char *)v113[0] - 12;
  if ( (char *)v113[0] - 12 != (char *)&dword_FAFC38 )
  {
    v96 = (unsigned int *)((char *)v113[0] - 4);
    __dmb(0xFu);
    do
      v97 = __ldrex(v96);
    while ( __strex(v97 - 1, v96) );
    __dmb(0xFu);
    if ( v97 <= 0 )
      operator delete(v27);
  }
  ItemInstance::ItemInstance((ItemInstance *)v117, (const Item *)Item::dye_powder, 2, 7);
  sub_3AC20C(v113, "#%", v112);
  ItemInstance::ItemInstance((ItemInstance *)v118, (const Item *)Item::dye_powder, 1, 8);
  ItemInstance::ItemInstance((ItemInstance *)&v119, (const Item *)Item::dye_powder, 1, 15);
  sub_18DE4C(&v114, (const ItemInstance *)v118, 37, (const ItemInstance *)&v119);
  Recipes::addShapedRecipe(this, v117, v113, &v114);
  if ( v114 )
    operator delete(v114);
  v28 = (char *)v113[0] - 12;
  if ( (char *)v113[0] - 12 != (char *)&dword_FAFC38 )
  {
    v94 = (unsigned int *)((char *)v113[0] - 4);
    __dmb(0xFu);
    do
      v95 = __ldrex(v94);
    while ( __strex(v95 - 1, v94) );
    __dmb(0xFu);
    if ( v95 <= 0 )
      operator delete(v28);
  }
  ItemInstance::ItemInstance((ItemInstance *)&v114, (const Item *)Item::dye_powder, 2, 7);
  sub_3AC20C(&v109, "#%", &v107);
  sub_3AC20C(v112, " O", &v108);
  ItemInstance::ItemInstance((ItemInstance *)v117, (const Item *)Item::dye_powder, 1, 0);
  ItemInstance::ItemInstance((ItemInstance *)v118, (const Item *)Item::dye_powder, 1, 15);
  ItemInstance::ItemInstance((ItemInstance *)&v119, (const Item *)Item::dye_powder, 1, 15);
  definition<ItemInstance,ItemInstance,ItemInstance>(
    v113,
    35,
    (ItemInstance *)v117,
    37,
    (ItemInstance *)v118,
    79,
    (ItemInstance *)&v119);
  Recipes::addShapedRecipe(this, &v114, &v109, v112, v113);
  if ( v113[0] )
    operator delete(v113[0]);
  v29 = (char *)v112[0] - 12;
  if ( (int *)v112[0] - 3 != &dword_FAFC38 )
  {
    v92 = (unsigned int *)((char *)v112[0] - 4);
    __dmb(0xFu);
    do
      v93 = __ldrex(v92);
    while ( __strex(v93 - 1, v92) );
    __dmb(0xFu);
    if ( v93 <= 0 )
      operator delete(v29);
  }
  v30 = (char *)v109 - 12;
  if ( (char *)v109 - 12 != (char *)&dword_FAFC38 )
  {
    v90 = (unsigned int *)((char *)v109 - 4);
    __dmb(0xFu);
    do
      v91 = __ldrex(v90);
    while ( __strex(v91 - 1, v90) );
    __dmb(0xFu);
    if ( v91 <= 0 )
      operator delete(v30);
  }
  ItemInstance::ItemInstance((ItemInstance *)&v114, (const Item *)Item::dye_powder, 2, 3);
  sub_3AC20C(&v109, "#%", &v107);
  sub_3AC20C(v112, " O", &v108);
  ItemInstance::ItemInstance((ItemInstance *)v117, (const Item *)Item::dye_powder, 1, 0);
  ItemInstance::ItemInstance((ItemInstance *)v118, (const Item *)Item::dye_powder, 1, 1);
  ItemInstance::ItemInstance((ItemInstance *)&v119, (const Item *)Item::dye_powder, 1, 11);
  definition<ItemInstance,ItemInstance,ItemInstance>(
    v113,
    35,
    (ItemInstance *)v117,
    37,
    (ItemInstance *)v118,
    79,
    (ItemInstance *)&v119);
  Recipes::addShapedRecipe(this, &v114, &v109, v112, v113);
  if ( v113[0] )
    operator delete(v113[0]);
  v31 = (char *)v112[0] - 12;
  if ( (int *)v112[0] - 3 != &dword_FAFC38 )
  {
    v88 = (unsigned int *)((char *)v112[0] - 4);
    __dmb(0xFu);
    do
      v89 = __ldrex(v88);
    while ( __strex(v89 - 1, v88) );
    __dmb(0xFu);
    if ( v89 <= 0 )
      operator delete(v31);
  }
  v32 = (char *)v109 - 12;
  if ( (char *)v109 - 12 != (char *)&dword_FAFC38 )
  {
    v86 = (unsigned int *)((char *)v109 - 4);
    __dmb(0xFu);
    do
      v87 = __ldrex(v86);
    while ( __strex(v87 - 1, v86) );
    __dmb(0xFu);
    if ( v87 <= 0 )
      operator delete(v32);
  }
  ItemInstance::ItemInstance((ItemInstance *)v117, (const Item *)Item::dye_powder, 2, 12);
  sub_3AC20C(v113, "#%", v112);
  ItemInstance::ItemInstance((ItemInstance *)v118, (const Item *)Item::dye_powder, 1, 4);
  ItemInstance::ItemInstance((ItemInstance *)&v119, (const Item *)Item::dye_powder, 1, 15);
  sub_18DE4C(&v114, (const ItemInstance *)v118, 37, (const ItemInstance *)&v119);
  Recipes::addShapedRecipe(this, v117, v113, &v114);
  if ( v114 )
    operator delete(v114);
  v33 = (char *)v113[0] - 12;
  if ( (char *)v113[0] - 12 != (char *)&dword_FAFC38 )
  {
    v84 = (unsigned int *)((char *)v113[0] - 4);
    __dmb(0xFu);
    do
      v85 = __ldrex(v84);
    while ( __strex(v85 - 1, v84) );
    __dmb(0xFu);
    if ( v85 <= 0 )
      operator delete(v33);
  }
  ItemInstance::ItemInstance((ItemInstance *)v117, (const Item *)Item::dye_powder, 2, 6);
  sub_3AC20C(v113, "#%", v112);
  ItemInstance::ItemInstance((ItemInstance *)v118, (const Item *)Item::dye_powder, 1, 4);
  ItemInstance::ItemInstance((ItemInstance *)&v119, (const Item *)Item::dye_powder, 1, 2);
  sub_18DE4C(&v114, (const ItemInstance *)v118, 37, (const ItemInstance *)&v119);
  Recipes::addShapedRecipe(this, v117, v113, &v114);
  if ( v114 )
    operator delete(v114);
  v34 = (char *)v113[0] - 12;
  if ( (char *)v113[0] - 12 != (char *)&dword_FAFC38 )
  {
    v82 = (unsigned int *)((char *)v113[0] - 4);
    __dmb(0xFu);
    do
      v83 = __ldrex(v82);
    while ( __strex(v83 - 1, v82) );
    __dmb(0xFu);
    if ( v83 <= 0 )
      operator delete(v34);
  }
  ItemInstance::ItemInstance((ItemInstance *)v117, (const Item *)Item::dye_powder, 2, 5);
  sub_3AC20C(v113, "#%", v112);
  ItemInstance::ItemInstance((ItemInstance *)v118, (const Item *)Item::dye_powder, 1, 4);
  ItemInstance::ItemInstance((ItemInstance *)&v119, (const Item *)Item::dye_powder, 1, 1);
  sub_18DE4C(&v114, (const ItemInstance *)v118, 37, (const ItemInstance *)&v119);
  Recipes::addShapedRecipe(this, v117, v113, &v114);
  if ( v114 )
    operator delete(v114);
  v35 = (char *)v113[0] - 12;
  if ( (char *)v113[0] - 12 != (char *)&dword_FAFC38 )
  {
    v80 = (unsigned int *)((char *)v113[0] - 4);
    __dmb(0xFu);
    do
      v81 = __ldrex(v80);
    while ( __strex(v81 - 1, v80) );
    __dmb(0xFu);
    if ( v81 <= 0 )
      operator delete(v35);
  }
  ItemInstance::ItemInstance((ItemInstance *)v117, (const Item *)Item::dye_powder, 2, 13);
  sub_3AC20C(v113, "#%", v112);
  ItemInstance::ItemInstance((ItemInstance *)v118, (const Item *)Item::dye_powder, 1, 5);
  ItemInstance::ItemInstance((ItemInstance *)&v119, (const Item *)Item::dye_powder, 1, 9);
  sub_18DE4C(&v114, (const ItemInstance *)v118, 37, (const ItemInstance *)&v119);
  Recipes::addShapedRecipe(this, v117, v113, &v114);
  if ( v114 )
    operator delete(v114);
  v36 = (char *)v113[0] - 12;
  if ( (char *)v113[0] - 12 != (char *)&dword_FAFC38 )
  {
    v78 = (unsigned int *)((char *)v113[0] - 4);
    __dmb(0xFu);
    do
      v79 = __ldrex(v78);
    while ( __strex(v79 - 1, v78) );
    __dmb(0xFu);
    if ( v79 <= 0 )
      operator delete(v36);
  }
  ItemInstance::ItemInstance((ItemInstance *)&v114, (const Item *)Item::dye_powder, 2, 13);
  sub_3AC20C(&v109, "#%", &v107);
  sub_3AC20C(v112, " O", &v108);
  ItemInstance::ItemInstance((ItemInstance *)v117, (const Item *)Item::dye_powder, 1, 4);
  ItemInstance::ItemInstance((ItemInstance *)v118, (const Item *)Item::dye_powder, 1, 1);
  ItemInstance::ItemInstance((ItemInstance *)&v119, (const Item *)Item::dye_powder, 1, 9);
  definition<ItemInstance,ItemInstance,ItemInstance>(
    v113,
    35,
    (ItemInstance *)v117,
    37,
    (ItemInstance *)v118,
    79,
    (ItemInstance *)&v119);
  Recipes::addShapedRecipe(this, &v114, &v109, v112, v113);
  if ( v113[0] )
    operator delete(v113[0]);
  v37 = (char *)v112[0] - 12;
  if ( (int *)v112[0] - 3 != &dword_FAFC38 )
  {
    v76 = (unsigned int *)((char *)v112[0] - 4);
    __dmb(0xFu);
    do
      v77 = __ldrex(v76);
    while ( __strex(v77 - 1, v76) );
    __dmb(0xFu);
    if ( v77 <= 0 )
      operator delete(v37);
  }
  v38 = (char *)v109 - 12;
  if ( (char *)v109 - 12 != (char *)&dword_FAFC38 )
  {
    v74 = (unsigned int *)((char *)v109 - 4);
    __dmb(0xFu);
    do
      v75 = __ldrex(v74);
    while ( __strex(v75 - 1, v74) );
    __dmb(0xFu);
    if ( v75 <= 0 )
      operator delete(v38);
  }
  ItemInstance::ItemInstance((ItemInstance *)v112, (const Item *)Item::dye_powder, 2, 13);
  sub_3AC20C(&v107, "#%", v105);
  sub_3AC20C(&v108, "OL", v106);
  ItemInstance::ItemInstance((ItemInstance *)v113, (const Item *)Item::dye_powder, 1, 4);
  ItemInstance::ItemInstance((ItemInstance *)&v114, (const Item *)Item::dye_powder, 1, 15);
  ItemInstance::ItemInstance((ItemInstance *)v117, (const Item *)Item::dye_powder, 1, 1);
  ItemInstance::ItemInstance((ItemInstance *)v118, (const Item *)Item::dye_powder, 1, 1);
  v109 = 0;
  v110 = 0;
  v111 = 0;
  v119 = 0;
  v120 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v121, (const ItemInstance *)v113);
  v39 = v110;
  v122 = 35;
  if ( v110 == v111 )
  {
    std::vector<Recipes::Type>::_M_emplace_back_aux<Recipes::Type>(&v109, (int)&v119);
  }
  else
  {
    v40 = v110;
    if ( v110 )
    {
      v41 = v120;
      v42 = (ItemInstance *)(v110 + 2);
      *v110 = v119;
      v39[1] = v41;
      v102 = v39;
      ItemInstance::ItemInstance(v42, (const ItemInstance *)v121);
      *((_BYTE *)off_18 + (_DWORD)v102) = v122;
      v40 = v110;
    }
    v110 = v40 + 7;
  }
  v119 = 0;
  v120 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v121, (const ItemInstance *)&v114);
  v43 = v110;
  v122 = 37;
  if ( v110 == v111 )
  {
    std::vector<Recipes::Type>::_M_emplace_back_aux<Recipes::Type>(&v109, (int)&v119);
  }
  else
  {
    v44 = v110;
    if ( v110 )
    {
      v45 = v120;
      v46 = (ItemInstance *)(v110 + 2);
      *v110 = v119;
      v43[1] = v45;
      v103 = v43;
      ItemInstance::ItemInstance(v46, (const ItemInstance *)v121);
      *((_BYTE *)v103 + 24) = v122;
      v44 = v110;
    }
    v110 = v44 + 7;
  }
  v119 = 0;
  v120 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v121, (const ItemInstance *)v117);
  v47 = v110;
  v122 = 79;
  if ( v110 == v111 )
  {
    std::vector<Recipes::Type>::_M_emplace_back_aux<Recipes::Type>(&v109, (int)&v119);
  }
  else
  {
    v48 = v110;
    if ( v110 )
    {
      v49 = v120;
      v50 = (ItemInstance *)(v110 + 2);
      *v110 = v119;
      v47[1] = v49;
      ItemInstance::ItemInstance(v50, (const ItemInstance *)v121);
      *((_BYTE *)v47 + 24) = v122;
      v48 = v110;
    }
    v110 = v48 + 7;
  }
  v119 = 0;
  v120 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v121, (const ItemInstance *)v118);
  v51 = v110;
  v122 = 76;
  if ( v110 == v111 )
  {
    std::vector<Recipes::Type>::_M_emplace_back_aux<Recipes::Type>(&v109, (int)&v119);
  }
  else
  {
    v52 = v110;
    if ( v110 )
    {
      v53 = v120;
      v54 = (ItemInstance *)(v110 + 2);
      *v110 = v119;
      v51[1] = v53;
      ItemInstance::ItemInstance(v54, (const ItemInstance *)v121);
      *((_BYTE *)v51 + 24) = v122;
      v52 = v110;
    }
    v110 = v52 + 7;
  }
  Recipes::addShapedRecipe(this, v112, &v107, &v108, &v109);
  if ( v109 )
    operator delete(v109);
  v55 = (void *)(v108 - 12);
  if ( (int *)(v108 - 12) != &dword_FAFC38 )
  {
    v72 = (unsigned int *)(v108 - 4);
    __dmb(0xFu);
    do
      v73 = __ldrex(v72);
    while ( __strex(v73 - 1, v72) );
    __dmb(0xFu);
    if ( v73 <= 0 )
      operator delete(v55);
  }
  v56 = (void *)(v107 - 12);
  if ( (int *)(v107 - 12) != &dword_FAFC38 )
  {
    v70 = (unsigned int *)(v107 - 4);
    __dmb(0xFu);
    do
      v71 = __ldrex(v70);
    while ( __strex(v71 - 1, v70) );
    __dmb(0xFu);
    if ( v71 <= 0 )
      operator delete(v56);
  }
  ItemInstance::ItemInstance((ItemInstance *)v118, (const Item *)Item::dye_powder, 1, 12);
  ItemInstance::ItemInstance((ItemInstance *)&v119, (const Tile *)Tile::redFlower, 1, 1);
  Recipes::addSingleIngredientRecipeItem(this, (const ItemInstance *)v118, (const ItemInstance *)&v119);
  ItemInstance::ItemInstance((ItemInstance *)v118, (const Item *)Item::dye_powder, 1, 13);
  ItemInstance::ItemInstance((ItemInstance *)&v119, (const Tile *)Tile::redFlower, 1, 2);
  Recipes::addSingleIngredientRecipeItem(this, (const ItemInstance *)v118, (const ItemInstance *)&v119);
  ItemInstance::ItemInstance((ItemInstance *)v118, (const Item *)Item::dye_powder, 1, 7);
  ItemInstance::ItemInstance((ItemInstance *)&v119, (const Tile *)Tile::redFlower, 1, 3);
  Recipes::addSingleIngredientRecipeItem(this, (const ItemInstance *)v118, (const ItemInstance *)&v119);
  ItemInstance::ItemInstance((ItemInstance *)v118, (const Item *)Item::dye_powder, 1, 1);
  ItemInstance::ItemInstance((ItemInstance *)&v119, (const Tile *)Tile::redFlower, 1, 4);
  Recipes::addSingleIngredientRecipeItem(this, (const ItemInstance *)v118, (const ItemInstance *)&v119);
  ItemInstance::ItemInstance((ItemInstance *)v118, (const Item *)Item::dye_powder, 1, 14);
  ItemInstance::ItemInstance((ItemInstance *)&v119, (const Tile *)Tile::redFlower, 1, 5);
  Recipes::addSingleIngredientRecipeItem(this, (const ItemInstance *)v118, (const ItemInstance *)&v119);
  ItemInstance::ItemInstance((ItemInstance *)v118, (const Item *)Item::dye_powder, 1, 7);
  ItemInstance::ItemInstance((ItemInstance *)&v119, (const Tile *)Tile::redFlower, 1, 6);
  Recipes::addSingleIngredientRecipeItem(this, (const ItemInstance *)v118, (const ItemInstance *)&v119);
  ItemInstance::ItemInstance((ItemInstance *)v118, (const Item *)Item::dye_powder, 1, 9);
  ItemInstance::ItemInstance((ItemInstance *)&v119, (const Tile *)Tile::redFlower, 1, 7);
  Recipes::addSingleIngredientRecipeItem(this, (const ItemInstance *)v118, (const ItemInstance *)&v119);
  ItemInstance::ItemInstance((ItemInstance *)v118, (const Item *)Item::dye_powder, 1, 7);
  ItemInstance::ItemInstance((ItemInstance *)&v119, (const Tile *)Tile::redFlower, 1, 8);
  Recipes::addSingleIngredientRecipeItem(this, (const ItemInstance *)v118, (const ItemInstance *)&v119);
  ItemInstance::ItemInstance((ItemInstance *)v118, (const Item *)Item::dye_powder, 2, 11);
  ItemInstance::ItemInstance(
    (ItemInstance *)&v119,
    (const Tile *)Tile::doublePlant,
    1,
    (unsigned __int8)DoublePlantTile::TYPE_SUNFLOWER);
  Recipes::addSingleIngredientRecipeItem(this, (const ItemInstance *)v118, (const ItemInstance *)&v119);
  ItemInstance::ItemInstance((ItemInstance *)v118, (const Item *)Item::dye_powder, 2, 13);
  ItemInstance::ItemInstance(
    (ItemInstance *)&v119,
    (const Tile *)Tile::doublePlant,
    1,
    (unsigned __int8)DoublePlantTile::TYPE_SYRINGA);
  Recipes::addSingleIngredientRecipeItem(this, (const ItemInstance *)v118, (const ItemInstance *)&v119);
  ItemInstance::ItemInstance((ItemInstance *)v118, (const Item *)Item::dye_powder, 2, 1);
  ItemInstance::ItemInstance(
    (ItemInstance *)&v119,
    (const Tile *)Tile::doublePlant,
    1,
    (unsigned __int8)DoublePlantTile::TYPE_ROSE);
  Recipes::addSingleIngredientRecipeItem(this, (const ItemInstance *)v118, (const ItemInstance *)&v119);
  ItemInstance::ItemInstance((ItemInstance *)v118, (const Item *)Item::dye_powder, 2, 9);
  ItemInstance::ItemInstance(
    (ItemInstance *)&v119,
    (const Tile *)Tile::doublePlant,
    1,
    (unsigned __int8)DoublePlantTile::TYPE_PAEONIA);
  return Recipes::addSingleIngredientRecipeItem(this, (const ItemInstance *)v118, (const ItemInstance *)&v119);
}


