// ===== _ZN13WeaponRecipes10addRecipesEP7Recipes @ 0x2ac058 =====
void __fastcall WeaponRecipes::addRecipes(WeaponRecipes *this, Recipes *a2)
{
  void *v2; // r0
  void *v3; // r0
  void *v4; // r0
  int v5; // r4
  int v6; // r11
  const Item *v7; // r1
  int v8; // r11
  int *v9; // r2
  int *v10; // r3
  ItemInstance *v11; // r0
  int *v12; // r11
  int *v13; // r3
  int v14; // r3
  ItemInstance *v15; // r0
  int v16; // r6
  int *v17; // r12
  int *v18; // r3
  int v19; // r3
  ItemInstance *v20; // r0
  int *v21; // r6
  int v22; // r3
  ItemInstance *v23; // r0
  void *v24; // r0
  void *v25; // r0
  void *v26; // r0
  int v27; // r6
  int v28; // r7
  int *v29; // r10
  int *v30; // r3
  int v31; // r3
  ItemInstance *v32; // r0
  int *v33; // r7
  int v34; // r3
  ItemInstance *v35; // r0
  int *v36; // r6
  int v37; // r3
  ItemInstance *v38; // r0
  void *v39; // r0
  void *v40; // r0
  void *v41; // r0
  int *v42; // r4
  int *v43; // r5
  int v44; // r3
  int v45; // t1
  void *v46; // r0
  void *v47; // r0
  int v48; // r11
  int *v49; // r2
  int *v50; // r3
  ItemInstance *v51; // r0
  unsigned int *v52; // r3
  int v53; // r2
  unsigned int *v54; // r3
  int v55; // r2
  unsigned int *v56; // r3
  int v57; // r2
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
  int *v72; // [sp+Ch] [bp-68h]
  int *v73; // [sp+Ch] [bp-68h]
  int *v74; // [sp+Ch] [bp-68h]
  int v76; // [sp+34h] [bp-40h] BYREF
  char v77[4]; // [sp+38h] [bp-3Ch] BYREF
  char v78[4]; // [sp+3Ch] [bp-38h] BYREF
  int v79; // [sp+40h] [bp-34h] BYREF
  int v80; // [sp+44h] [bp-30h] BYREF
  int v81; // [sp+48h] [bp-2Ch] BYREF
  void *v82; // [sp+4Ch] [bp-28h] BYREF
  int *v83; // [sp+50h] [bp-24h]
  void *v84; // [sp+58h] [bp-1Ch] BYREF
  int *v85; // [sp+5Ch] [bp-18h]
  int *v86; // [sp+60h] [bp-14h]
  _BYTE v87[16]; // [sp+64h] [bp-10h] BYREF
  _DWORD v88[5]; // [sp+74h] [bp+0h] BYREF
  _DWORD v89[5]; // [sp+88h] [bp+14h] BYREF
  int v90; // [sp+9Ch] [bp+28h] BYREF
  int v91; // [sp+A0h] [bp+2Ch]
  _BYTE v92[16]; // [sp+A4h] [bp+30h] BYREF
  char v93; // [sp+B4h] [bp+40h]

  sub_3AC20C(v88, "X", &v80);
  sub_3AC20C(v89, "X", &v81);
  sub_3AC20C(&v90, "#", &v84);
  Recipes::Shape((int)&v82, (int)v88, (int)v89, (int)&v90);
  v2 = (void *)(v90 - 12);
  if ( (int *)(v90 - 12) != &dword_FAFC38 )
  {
    v62 = (unsigned int *)(v90 - 4);
    __dmb(0xFu);
    do
      v63 = __ldrex(v62);
    while ( __strex(v63 - 1, v62) );
    __dmb(0xFu);
    if ( v63 <= 0 )
      operator delete(v2);
  }
  v3 = (void *)(v89[0] - 12);
  if ( (int *)(v89[0] - 12) != &dword_FAFC38 )
  {
    v60 = (unsigned int *)(v89[0] - 4);
    __dmb(0xFu);
    do
      v61 = __ldrex(v60);
    while ( __strex(v61 - 1, v60) );
    __dmb(0xFu);
    if ( v61 <= 0 )
      operator delete(v3);
  }
  v4 = (void *)(v88[0] - 12);
  if ( (int *)(v88[0] - 12) != &dword_FAFC38 )
  {
    v54 = (unsigned int *)(v88[0] - 4);
    __dmb(0xFu);
    do
      v55 = __ldrex(v54);
    while ( __strex(v55 - 1, v54) );
    __dmb(0xFu);
    if ( v55 <= 0 )
      operator delete(v4);
  }
  v5 = 0;
  v88[0] = *(unsigned __int8 *)(Tile::wood + 68);
  v88[1] = *(unsigned __int8 *)(Tile::stoneBrick + 68);
  v88[2] = *(__int16 *)(Item::ironIngot + 18);
  v88[3] = *(__int16 *)(Item::diamond + 18);
  v88[4] = *(__int16 *)(Item::goldIngot + 18);
  v89[0] = Item::sword_wood;
  v89[1] = Item::sword_stone;
  v89[2] = Item::sword_iron;
  v89[3] = Item::sword_diamond;
  v89[4] = Item::sword_gold;
  do
  {
    v6 = v88[v5];
    v7 = (const Item *)v89[v5];
    if ( v6 > 255 )
    {
      ItemInstance::ItemInstance((ItemInstance *)v87, v7);
      v90 = Item::stick;
      v84 = 0;
      v48 = Item::items[v6];
      v85 = 0;
      v86 = 0;
      v91 = 0;
      ItemInstance::ItemInstance((ItemInstance *)v92);
      v49 = v85;
      v93 = 35;
      if ( v85 == v86 )
      {
        std::vector<Recipes::Type>::_M_emplace_back_aux<Recipes::Type>(&v84, (int)&v90);
      }
      else
      {
        v50 = v85;
        if ( v85 )
        {
          v51 = (ItemInstance *)(v85 + 2);
          *(_DWORD *)&byte_4[(_DWORD)v85] = v91;
          *v49 = v90;
          v74 = v49;
          ItemInstance::ItemInstance(v51, (const ItemInstance *)v92);
          *((_BYTE *)off_18 + (_DWORD)v74) = v93;
          v50 = v85;
        }
        v85 = v50 + 7;
      }
      v90 = v48;
      v91 = 0;
    }
    else
    {
      ItemInstance::ItemInstance((ItemInstance *)v87, v7);
      v90 = Item::stick;
      v84 = 0;
      v8 = Tile::tiles[v6];
      v85 = 0;
      v86 = 0;
      v91 = 0;
      ItemInstance::ItemInstance((ItemInstance *)v92);
      v9 = v85;
      v93 = 35;
      if ( v85 == v86 )
      {
        std::vector<Recipes::Type>::_M_emplace_back_aux<Recipes::Type>(&v84, (int)&v90);
      }
      else
      {
        v10 = v85;
        if ( v85 )
        {
          v11 = (ItemInstance *)(v85 + 2);
          *(_DWORD *)&byte_4[(_DWORD)v85] = v91;
          *v9 = v90;
          v72 = v9;
          ItemInstance::ItemInstance(v11, (const ItemInstance *)v92);
          *((_BYTE *)off_18 + (_DWORD)v72) = v93;
          v10 = v85;
        }
        v85 = v10 + 7;
      }
      v90 = 0;
      v91 = v8;
    }
    ItemInstance::ItemInstance((ItemInstance *)v92);
    v12 = v85;
    v93 = 88;
    if ( v85 == v86 )
    {
      std::vector<Recipes::Type>::_M_emplace_back_aux<Recipes::Type>(&v84, (int)&v90);
    }
    else
    {
      v13 = v85;
      if ( v85 )
      {
        v14 = v91;
        v15 = (ItemInstance *)(v85 + 2);
        *v85 = v90;
        v12[1] = v14;
        ItemInstance::ItemInstance(v15, (const ItemInstance *)v92);
        *((_BYTE *)v12 + 24) = v93;
        v13 = v85;
      }
      v85 = v13 + 7;
    }
    Recipes::addShapedRecipe((int)this, (const ItemInstance *)v87, &v82, (int *)&v84);
    if ( v84 )
      operator delete(v84);
    ++v5;
  }
  while ( v5 != 5 );
  ItemInstance::ItemInstance((ItemInstance *)v87, (const Item *)Item::bow, 1);
  sub_3AC20C(&v79, " #X", &v76);
  sub_3AC20C(&v80, "# X", v77);
  sub_3AC20C(&v81, " #X", v78);
  v16 = Item::stick;
  v84 = 0;
  v85 = 0;
  v86 = 0;
  v91 = 0;
  v90 = Item::string;
  ItemInstance::ItemInstance((ItemInstance *)v92);
  v17 = v85;
  v93 = 88;
  if ( v85 == v86 )
  {
    std::vector<Recipes::Type>::_M_emplace_back_aux<Recipes::Type>(&v84, (int)&v90);
  }
  else
  {
    v18 = v85;
    if ( v85 )
    {
      v19 = v91;
      v20 = (ItemInstance *)(v85 + 2);
      *v85 = v90;
      v17[1] = v19;
      v73 = v17;
      ItemInstance::ItemInstance(v20, (const ItemInstance *)v92);
      *((_BYTE *)off_18 + (_DWORD)v73) = v93;
      v18 = v85;
    }
    v85 = v18 + 7;
  }
  v90 = v16;
  v91 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v92);
  v21 = v85;
  v93 = 35;
  if ( v85 == v86 )
  {
    std::vector<Recipes::Type>::_M_emplace_back_aux<Recipes::Type>(&v84, (int)&v90);
  }
  else
  {
    if ( v85 )
    {
      v22 = v91;
      v23 = (ItemInstance *)(v85 + 2);
      *v85 = v90;
      v21[1] = v22;
      ItemInstance::ItemInstance(v23, (const ItemInstance *)v92);
      *((_BYTE *)v21 + 24) = v93;
      v21 = v85;
    }
    v85 = v21 + 7;
  }
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v87, (int)&v79, (int)&v80, (int)&v81, (int *)&v84);
  if ( v84 )
    operator delete(v84);
  v24 = (void *)(v81 - 12);
  if ( (int *)(v81 - 12) != &dword_FAFC38 )
  {
    v58 = (unsigned int *)(v81 - 4);
    __dmb(0xFu);
    do
      v59 = __ldrex(v58);
    while ( __strex(v59 - 1, v58) );
    __dmb(0xFu);
    if ( v59 <= 0 )
      operator delete(v24);
  }
  v25 = (void *)(v80 - 12);
  if ( (int *)(v80 - 12) != &dword_FAFC38 )
  {
    v56 = (unsigned int *)(v80 - 4);
    __dmb(0xFu);
    do
      v57 = __ldrex(v56);
    while ( __strex(v57 - 1, v56) );
    __dmb(0xFu);
    if ( v57 <= 0 )
      operator delete(v25);
  }
  v26 = (void *)(v79 - 12);
  if ( (int *)(v79 - 12) != &dword_FAFC38 )
  {
    v66 = (unsigned int *)(v79 - 4);
    __dmb(0xFu);
    do
      v67 = __ldrex(v66);
    while ( __strex(v67 - 1, v66) );
    __dmb(0xFu);
    if ( v67 <= 0 )
      operator delete(v26);
  }
  ItemInstance::ItemInstance((ItemInstance *)v87, (const Item *)Item::arrow, 4);
  sub_3AC20C(&v79, "X", &v76);
  sub_3AC20C(&v80, "#", v77);
  sub_3AC20C(&v81, "Y", v78);
  v27 = Item::stick;
  v84 = 0;
  v85 = 0;
  v86 = 0;
  v90 = Item::feather;
  v91 = 0;
  v28 = Item::flint;
  ItemInstance::ItemInstance((ItemInstance *)v92);
  v29 = v85;
  v93 = 89;
  if ( v85 == v86 )
  {
    std::vector<Recipes::Type>::_M_emplace_back_aux<Recipes::Type>(&v84, (int)&v90);
  }
  else
  {
    v30 = v85;
    if ( v85 )
    {
      v31 = v91;
      v32 = (ItemInstance *)(v85 + 2);
      *v85 = v90;
      v29[1] = v31;
      ItemInstance::ItemInstance(v32, (const ItemInstance *)v92);
      *((_BYTE *)off_18 + (_DWORD)v29) = v93;
      v30 = v85;
    }
    v85 = v30 + 7;
  }
  v90 = v28;
  v91 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v92);
  v33 = v85;
  v93 = 88;
  if ( v85 == v86 )
  {
    std::vector<Recipes::Type>::_M_emplace_back_aux<Recipes::Type>(&v84, (int)&v90);
  }
  else
  {
    if ( v85 )
    {
      v34 = v91;
      v35 = (ItemInstance *)(v85 + 2);
      *v85 = v90;
      v33[1] = v34;
      ItemInstance::ItemInstance(v35, (const ItemInstance *)v92);
      *((_BYTE *)v33 + 24) = v93;
      v33 = v85;
    }
    v85 = v33 + 7;
  }
  v90 = v27;
  v91 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v92);
  v36 = v85;
  v93 = 35;
  if ( v85 == v86 )
  {
    std::vector<Recipes::Type>::_M_emplace_back_aux<Recipes::Type>(&v84, (int)&v90);
  }
  else
  {
    if ( v85 )
    {
      v37 = v91;
      v38 = (ItemInstance *)(v85 + 2);
      *v85 = v90;
      v36[1] = v37;
      ItemInstance::ItemInstance(v38, (const ItemInstance *)v92);
      *((_BYTE *)v36 + 24) = v93;
      v36 = v85;
    }
    v85 = v36 + 7;
  }
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v87, (int)&v79, (int)&v80, (int)&v81, (int *)&v84);
  if ( v84 )
    operator delete(v84);
  v39 = (void *)(v81 - 12);
  if ( (int *)(v81 - 12) != &dword_FAFC38 )
  {
    v70 = (unsigned int *)(v81 - 4);
    __dmb(0xFu);
    do
      v71 = __ldrex(v70);
    while ( __strex(v71 - 1, v70) );
    __dmb(0xFu);
    if ( v71 <= 0 )
      operator delete(v39);
  }
  v40 = (void *)(v80 - 12);
  if ( (int *)(v80 - 12) != &dword_FAFC38 )
  {
    v68 = (unsigned int *)(v80 - 4);
    __dmb(0xFu);
    do
      v69 = __ldrex(v68);
    while ( __strex(v69 - 1, v68) );
    __dmb(0xFu);
    if ( v69 <= 0 )
      operator delete(v40);
  }
  v41 = (void *)(v79 - 12);
  if ( (int *)(v79 - 12) != &dword_FAFC38 )
  {
    v64 = (unsigned int *)(v79 - 4);
    __dmb(0xFu);
    do
      v65 = __ldrex(v64);
    while ( __strex(v65 - 1, v64) );
    __dmb(0xFu);
    if ( v65 <= 0 )
      operator delete(v41);
  }
  v42 = (int *)v82;
  v43 = v83;
  if ( v82 == v83 )
  {
    v47 = v82;
  }
  else
  {
    do
    {
      v45 = *v42++;
      v44 = v45;
      v46 = (void *)(v45 - 12);
      if ( (int *)(v45 - 12) != &dword_FAFC38 )
      {
        v52 = (unsigned int *)(v44 - 4);
        __dmb(0xFu);
        do
          v53 = __ldrex(v52);
        while ( __strex(v53 - 1, v52) );
        __dmb(0xFu);
        if ( v53 <= 0 )
          operator delete(v46);
      }
    }
    while ( v43 != v42 );
    v47 = v82;
  }
  if ( v47 )
    operator delete(v47);
}


