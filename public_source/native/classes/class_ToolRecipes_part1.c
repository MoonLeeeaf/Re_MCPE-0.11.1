// ===== _ZN11ToolRecipes10addRecipesEP7Recipes @ 0x2d7218 =====
void __fastcall ToolRecipes::addRecipes(ToolRecipes *this, Recipes *a2)
{
  void *v2; // r0
  void *v3; // r0
  void *v4; // r0
  void *v5; // r0
  void *v6; // r0
  void *v7; // r0
  void *v8; // r0
  void *v9; // r0
  void *v10; // r0
  void *v11; // r0
  void *v12; // r0
  void *v13; // r0
  int v14; // r12
  _DWORD *v15; // r7
  int v16; // r5
  int v17; // r9
  const Item *v18; // r1
  int v19; // r11
  int *v20; // r2
  int *v21; // r3
  ItemInstance *v22; // r0
  int *v23; // r11
  int *v24; // r3
  int v25; // r3
  ItemInstance *v26; // r0
  int *v27; // r4
  int v28; // r3
  ItemInstance *v29; // r0
  void *v30; // r0
  void *v31; // r0
  _BYTE *v32; // r6
  int *v33; // r4
  int *v34; // r5
  int v35; // r3
  int v36; // t1
  void *v37; // r0
  void *v38; // r0
  int v39; // r11
  int *v40; // r2
  int *v41; // r3
  ItemInstance *v42; // r0
  unsigned int *v43; // r3
  int v44; // r2
  unsigned int *v45; // r3
  int v46; // r2
  unsigned int *v47; // r3
  int v48; // r2
  unsigned int *v49; // r3
  int v50; // r2
  unsigned int *v51; // r3
  int v52; // r2
  unsigned int *v53; // r3
  int v54; // r2
  unsigned int *v55; // r3
  int v56; // r2
  unsigned int *v57; // r3
  int v58; // r2
  unsigned int *v59; // r3
  int v60; // r2
  unsigned int *v61; // r3
  int v62; // r2
  unsigned int *v63; // r3
  int v64; // r2
  unsigned int *v65; // r3
  int v66; // r2
  unsigned int *v67; // r3
  int v68; // r2
  unsigned int *v69; // r3
  int v70; // r2
  unsigned int *v71; // r3
  int v72; // r2
  int *v73; // [sp+8h] [bp-11Ch]
  int *v74; // [sp+8h] [bp-11Ch]
  int v75; // [sp+14h] [bp-110h]
  char *v76; // [sp+18h] [bp-10Ch]
  char v78[4]; // [sp+44h] [bp-E0h] BYREF
  char v79[4]; // [sp+48h] [bp-DCh] BYREF
  int v80; // [sp+4Ch] [bp-D8h] BYREF
  int v81; // [sp+50h] [bp-D4h] BYREF
  void *v82; // [sp+54h] [bp-D0h] BYREF
  int *v83; // [sp+58h] [bp-CCh]
  int *v84; // [sp+5Ch] [bp-C8h]
  _BYTE v85[16]; // [sp+60h] [bp-C4h] BYREF
  _DWORD v86[5]; // [sp+70h] [bp-B4h] BYREF
  int v87; // [sp+84h] [bp-A0h] BYREF
  int v88; // [sp+88h] [bp-9Ch]
  _BYTE v89[16]; // [sp+8Ch] [bp-98h] BYREF
  char v90; // [sp+9Ch] [bp-88h]
  _BYTE v91[12]; // [sp+A0h] [bp-84h] BYREF
  char v92[12]; // [sp+ACh] [bp-78h] BYREF
  char v93[12]; // [sp+B8h] [bp-6Ch] BYREF
  char v94[12]; // [sp+C4h] [bp-60h] BYREF
  _DWORD v95[21]; // [sp+D0h] [bp-54h] BYREF

  sub_3AC20C(v86, "XXX", &v80);
  sub_3AC20C(&v87, " # ", &v81);
  sub_3AC20C(v95, " # ", &v82);
  Recipes::Shape((int)v91, (int)v86, (int)&v87, (int)v95);
  v2 = (void *)(v95[0] - 12);
  if ( (int *)(v95[0] - 12) != &dword_FAFC38 )
  {
    v61 = (unsigned int *)(v95[0] - 4);
    __dmb(0xFu);
    do
      v62 = __ldrex(v61);
    while ( __strex(v62 - 1, v61) );
    __dmb(0xFu);
    if ( v62 <= 0 )
      operator delete(v2);
  }
  v3 = (void *)(v87 - 12);
  if ( (int *)(v87 - 12) != &dword_FAFC38 )
  {
    v59 = (unsigned int *)(v87 - 4);
    __dmb(0xFu);
    do
      v60 = __ldrex(v59);
    while ( __strex(v60 - 1, v59) );
    __dmb(0xFu);
    if ( v60 <= 0 )
      operator delete(v3);
  }
  v4 = (void *)(v86[0] - 12);
  if ( (int *)(v86[0] - 12) != &dword_FAFC38 )
  {
    v71 = (unsigned int *)(v86[0] - 4);
    __dmb(0xFu);
    do
      v72 = __ldrex(v71);
    while ( __strex(v72 - 1, v71) );
    __dmb(0xFu);
    if ( v72 <= 0 )
      operator delete(v4);
  }
  sub_3AC20C(v86, "X", &v80);
  sub_3AC20C(&v87, "#", &v81);
  sub_3AC20C(v95, "#", &v82);
  Recipes::Shape((int)v92, (int)v86, (int)&v87, (int)v95);
  v5 = (void *)(v95[0] - 12);
  if ( (int *)(v95[0] - 12) != &dword_FAFC38 )
  {
    v69 = (unsigned int *)(v95[0] - 4);
    __dmb(0xFu);
    do
      v70 = __ldrex(v69);
    while ( __strex(v70 - 1, v69) );
    __dmb(0xFu);
    if ( v70 <= 0 )
      operator delete(v5);
  }
  v6 = (void *)(v87 - 12);
  if ( (int *)(v87 - 12) != &dword_FAFC38 )
  {
    v67 = (unsigned int *)(v87 - 4);
    __dmb(0xFu);
    do
      v68 = __ldrex(v67);
    while ( __strex(v68 - 1, v67) );
    __dmb(0xFu);
    if ( v68 <= 0 )
      operator delete(v6);
  }
  v7 = (void *)(v86[0] - 12);
  if ( (int *)(v86[0] - 12) != &dword_FAFC38 )
  {
    v49 = (unsigned int *)(v86[0] - 4);
    __dmb(0xFu);
    do
      v50 = __ldrex(v49);
    while ( __strex(v50 - 1, v49) );
    __dmb(0xFu);
    if ( v50 <= 0 )
      operator delete(v7);
  }
  sub_3AC20C(v86, "XX", &v80);
  sub_3AC20C(&v87, "X#", &v81);
  sub_3AC20C(v95, " #", &v82);
  Recipes::Shape((int)v93, (int)v86, (int)&v87, (int)v95);
  v8 = (void *)(v95[0] - 12);
  if ( (int *)(v95[0] - 12) != &dword_FAFC38 )
  {
    v47 = (unsigned int *)(v95[0] - 4);
    __dmb(0xFu);
    do
      v48 = __ldrex(v47);
    while ( __strex(v48 - 1, v47) );
    __dmb(0xFu);
    if ( v48 <= 0 )
      operator delete(v8);
  }
  v9 = (void *)(v87 - 12);
  if ( (int *)(v87 - 12) != &dword_FAFC38 )
  {
    v45 = (unsigned int *)(v87 - 4);
    __dmb(0xFu);
    do
      v46 = __ldrex(v45);
    while ( __strex(v46 - 1, v45) );
    __dmb(0xFu);
    if ( v46 <= 0 )
      operator delete(v9);
  }
  v10 = (void *)(v86[0] - 12);
  if ( (int *)(v86[0] - 12) != &dword_FAFC38 )
  {
    v55 = (unsigned int *)(v86[0] - 4);
    __dmb(0xFu);
    do
      v56 = __ldrex(v55);
    while ( __strex(v56 - 1, v55) );
    __dmb(0xFu);
    if ( v56 <= 0 )
      operator delete(v10);
  }
  sub_3AC20C(v86, "XX", &v80);
  sub_3AC20C(&v87, " #", &v81);
  sub_3AC20C(v95, " #", &v82);
  Recipes::Shape((int)v94, (int)v86, (int)&v87, (int)v95);
  v11 = (void *)(v95[0] - 12);
  if ( (int *)(v95[0] - 12) != &dword_FAFC38 )
  {
    v53 = (unsigned int *)(v95[0] - 4);
    __dmb(0xFu);
    do
      v54 = __ldrex(v53);
    while ( __strex(v54 - 1, v53) );
    __dmb(0xFu);
    if ( v54 <= 0 )
      operator delete(v11);
  }
  v12 = (void *)(v87 - 12);
  if ( (int *)(v87 - 12) != &dword_FAFC38 )
  {
    v57 = (unsigned int *)(v87 - 4);
    __dmb(0xFu);
    do
      v58 = __ldrex(v57);
    while ( __strex(v58 - 1, v57) );
    __dmb(0xFu);
    if ( v58 <= 0 )
      operator delete(v12);
  }
  v13 = (void *)(v86[0] - 12);
  if ( (int *)(v86[0] - 12) != &dword_FAFC38 )
  {
    v51 = (unsigned int *)(v86[0] - 4);
    __dmb(0xFu);
    do
      v52 = __ldrex(v51);
    while ( __strex(v52 - 1, v51) );
    __dmb(0xFu);
    if ( v52 <= 0 )
      operator delete(v13);
  }
  v75 = 0;
  v14 = 0;
  v86[0] = *(unsigned __int8 *)(Tile::wood + 68);
  v86[1] = *(unsigned __int8 *)(Tile::stoneBrick + 68);
  v86[2] = *(__int16 *)(Item::ironIngot + 18);
  v86[3] = *(__int16 *)(Item::diamond + 18);
  v86[4] = *(__int16 *)(Item::goldIngot + 18);
  v95[0] = Item::pickAxe_wood;
  v95[1] = Item::pickAxe_stone;
  v95[2] = Item::pickAxe_iron;
  v95[3] = Item::pickAxe_diamond;
  v95[4] = Item::pickAxe_gold;
  v95[5] = Item::shovel_wood;
  v95[6] = Item::shovel_stone;
  v95[7] = Item::shovel_iron;
  v95[8] = Item::shovel_diamond;
  v95[9] = Item::shovel_gold;
  v95[10] = Item::hatchet_wood;
  v95[11] = Item::hatchet_stone;
  v95[12] = Item::hatchet_iron;
  v95[13] = Item::hatchet_diamond;
  v95[14] = Item::hatchet_gold;
  v95[15] = Item::hoe_wood;
  v95[16] = Item::hoe_stone;
  v95[17] = Item::hoe_iron;
  v95[18] = Item::hoe_diamond;
  v95[19] = Item::hoe_gold;
  do
  {
    v15 = v91;
    v16 = 0;
    v17 = *(_DWORD *)((char *)v86 + v14);
    v76 = (char *)v95 + v14;
    do
    {
      v18 = *(const Item **)&v76[v16];
      if ( v17 > 255 )
      {
        ItemInstance::ItemInstance((ItemInstance *)v85, v18);
        v87 = Item::stick;
        v82 = 0;
        v39 = Item::items[v17];
        v83 = 0;
        v84 = 0;
        v88 = 0;
        ItemInstance::ItemInstance((ItemInstance *)v89);
        v40 = v83;
        v90 = 35;
        if ( v83 == v84 )
        {
          std::vector<Recipes::Type>::_M_emplace_back_aux<Recipes::Type>(&v82, (int)&v87);
        }
        else
        {
          v41 = v83;
          if ( v83 )
          {
            v42 = (ItemInstance *)(v83 + 2);
            *(_DWORD *)&byte_4[(_DWORD)v83] = v88;
            *v40 = v87;
            v74 = v40;
            ItemInstance::ItemInstance(v42, (const ItemInstance *)v89);
            *((_BYTE *)off_18 + (_DWORD)v74) = v90;
            v41 = v83;
          }
          v83 = v41 + 7;
        }
        v87 = v39;
        v88 = 0;
      }
      else
      {
        ItemInstance::ItemInstance((ItemInstance *)v85, v18);
        v87 = Item::stick;
        v82 = 0;
        v19 = Tile::tiles[v17];
        v83 = 0;
        v84 = 0;
        v88 = 0;
        ItemInstance::ItemInstance((ItemInstance *)v89);
        v20 = v83;
        v90 = 35;
        if ( v83 == v84 )
        {
          std::vector<Recipes::Type>::_M_emplace_back_aux<Recipes::Type>(&v82, (int)&v87);
        }
        else
        {
          v21 = v83;
          if ( v83 )
          {
            v22 = (ItemInstance *)(v83 + 2);
            *(_DWORD *)&byte_4[(_DWORD)v83] = v88;
            *v20 = v87;
            v73 = v20;
            ItemInstance::ItemInstance(v22, (const ItemInstance *)v89);
            *((_BYTE *)off_18 + (_DWORD)v73) = v90;
            v21 = v83;
          }
          v83 = v21 + 7;
        }
        v87 = 0;
        v88 = v19;
      }
      ItemInstance::ItemInstance((ItemInstance *)v89);
      v23 = v83;
      v90 = 88;
      if ( v83 == v84 )
      {
        std::vector<Recipes::Type>::_M_emplace_back_aux<Recipes::Type>(&v82, (int)&v87);
      }
      else
      {
        v24 = v83;
        if ( v83 )
        {
          v25 = v88;
          v26 = (ItemInstance *)(v83 + 2);
          *v83 = v87;
          v23[1] = v25;
          ItemInstance::ItemInstance(v26, (const ItemInstance *)v89);
          *((_BYTE *)v23 + 24) = v90;
          v24 = v83;
        }
        v83 = v24 + 7;
      }
      Recipes::addShapedRecipe((int)this, (const ItemInstance *)v85, v15, (int *)&v82);
      if ( v82 )
        operator delete(v82);
      v16 += 20;
      v15 += 3;
    }
    while ( v16 != 80 );
    v14 = v75 + 4;
    v75 = v14;
  }
  while ( v14 != 20 );
  ItemInstance::ItemInstance((ItemInstance *)v85, (const Item *)Item::shears);
  sub_3AC20C(&v80, " #", v78);
  sub_3AC20C(&v81, "# ", v79);
  v82 = 0;
  v83 = 0;
  v84 = 0;
  v87 = Item::ironIngot;
  v88 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v89);
  v27 = v83;
  v90 = 35;
  if ( v83 == v84 )
  {
    std::vector<Recipes::Type>::_M_emplace_back_aux<Recipes::Type>(&v82, (int)&v87);
  }
  else
  {
    if ( v83 )
    {
      v28 = v88;
      v29 = (ItemInstance *)(v83 + 2);
      *v83 = v87;
      v27[1] = v28;
      ItemInstance::ItemInstance(v29, (const ItemInstance *)v89);
      *((_BYTE *)off_18 + (_DWORD)v27) = v90;
      v27 = v83;
    }
    v83 = v27 + 7;
  }
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v85, (int)&v80, (int)&v81, (int *)&v82);
  if ( v82 )
    operator delete(v82);
  v30 = (void *)(v81 - 12);
  if ( (int *)(v81 - 12) != &dword_FAFC38 )
  {
    v65 = (unsigned int *)(v81 - 4);
    __dmb(0xFu);
    do
      v66 = __ldrex(v65);
    while ( __strex(v66 - 1, v65) );
    __dmb(0xFu);
    if ( v66 <= 0 )
      operator delete(v30);
  }
  v31 = (void *)(v80 - 12);
  if ( (int *)(v80 - 12) != &dword_FAFC38 )
  {
    v63 = (unsigned int *)(v80 - 4);
    __dmb(0xFu);
    do
      v64 = __ldrex(v63);
    while ( __strex(v64 - 1, v63) );
    __dmb(0xFu);
    if ( v64 <= 0 )
      operator delete(v31);
  }
  v32 = v95;
  do
  {
    v33 = (int *)*((_DWORD *)v32 - 3);
    v34 = (int *)*((_DWORD *)v32 - 2);
    while ( v34 != v33 )
    {
      v36 = *v33++;
      v35 = v36;
      v37 = (void *)(v36 - 12);
      if ( (int *)(v36 - 12) != &dword_FAFC38 )
      {
        v43 = (unsigned int *)(v35 - 4);
        __dmb(0xFu);
        do
          v44 = __ldrex(v43);
        while ( __strex(v44 - 1, v43) );
        __dmb(0xFu);
        if ( v44 <= 0 )
          operator delete(v37);
      }
    }
    v38 = (void *)*((_DWORD *)v32 - 3);
    if ( v38 )
      operator delete(v38);
    v32 -= 12;
  }
  while ( v32 != v91 );
}


