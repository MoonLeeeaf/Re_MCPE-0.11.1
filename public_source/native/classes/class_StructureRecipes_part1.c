// ===== _ZN16StructureRecipes10addRecipesEP7Recipes @ 0x313c18 =====
int __fastcall StructureRecipes::addRecipes(StructureRecipes *this, Recipes *a2)
{
  int *v2; // r8
  int *v3; // r3
  int v4; // r3
  ItemInstance *v5; // r0
  int *v6; // r11
  int *v7; // r3
  int v8; // r3
  ItemInstance *v9; // r0
  int *v10; // r11
  int *v11; // r3
  int v12; // r3
  ItemInstance *v13; // r0
  int *v14; // r11
  int *v15; // r3
  int v16; // r3
  ItemInstance *v17; // r0
  int *v18; // r12
  int *v19; // r3
  int v20; // r3
  ItemInstance *v21; // r0
  int *v22; // r11
  int *v23; // r3
  int v24; // r3
  ItemInstance *v25; // r0
  int v26; // r11
  int *v27; // r12
  int *v28; // r3
  int v29; // r3
  ItemInstance *v30; // r0
  int *v31; // r11
  int *v32; // r3
  int v33; // r3
  ItemInstance *v34; // r0
  int *v35; // r11
  int *v36; // r3
  int v37; // r3
  ItemInstance *v38; // r0
  int *v39; // r11
  int *v40; // r3
  int v41; // r3
  ItemInstance *v42; // r0
  int *v43; // r12
  int *v44; // r3
  int v45; // r3
  ItemInstance *v46; // r0
  int *v47; // r10
  int *v48; // r3
  int v49; // r3
  ItemInstance *v50; // r0
  int v51; // r11
  int v52; // r11
  int v53; // r11
  int *v55; // [sp+8h] [bp-2Ch]
  int *v56; // [sp+8h] [bp-2Ch]
  int v57; // [sp+8h] [bp-2Ch]
  int *v58; // [sp+8h] [bp-2Ch]
  Tile *v60; // [sp+34h] [bp+0h] BYREF
  char v61[4]; // [sp+38h] [bp+4h] BYREF
  char v62[4]; // [sp+3Ch] [bp+8h] BYREF
  int v63; // [sp+40h] [bp+Ch] BYREF
  int v64; // [sp+44h] [bp+10h] BYREF
  void *v65; // [sp+48h] [bp+14h] BYREF
  int *v66; // [sp+4Ch] [bp+18h]
  int *v67; // [sp+50h] [bp+1Ch]
  void *v68; // [sp+54h] [bp+20h] BYREF
  int *v69; // [sp+58h] [bp+24h]
  int *v70; // [sp+5Ch] [bp+28h]
  _BYTE v71[16]; // [sp+64h] [bp+30h] BYREF
  int v72; // [sp+74h] [bp+40h] BYREF
  int v73; // [sp+78h] [bp+44h]
  _BYTE v74[16]; // [sp+7Ch] [bp+48h] BYREF
  char v75; // [sp+8Ch] [bp+58h]

  ItemInstance::ItemInstance((ItemInstance *)v71, (const Tile *)Tile::chest);
  sub_3AC20C(&v63, "###", &v60);
  sub_3AC20C(&v64, "# #", v61);
  sub_3AC20C(&v65, "###", v62);
  v68 = 0;
  v69 = 0;
  v70 = 0;
  v72 = 0;
  v73 = Tile::wood;
  ItemInstance::ItemInstance((ItemInstance *)v74);
  v2 = v69;
  v75 = 35;
  if ( v69 == v70 )
  {
    std::vector<Recipes::Type>::_M_emplace_back_aux<Recipes::Type>(&v68, (int)&v72);
  }
  else
  {
    v3 = v69;
    if ( v69 )
    {
      v4 = v73;
      v5 = (ItemInstance *)(v69 + 2);
      *v69 = v72;
      v2[1] = v4;
      ItemInstance::ItemInstance(v5, (const ItemInstance *)v74);
      *((_BYTE *)off_18 + (_DWORD)v2) = v75;
      v3 = v69;
    }
    v69 = v3 + 7;
  }
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v71, (int)&v63, (int)&v64, (int)&v65, (int *)&v68);
  if ( v68 )
    operator delete(v68);
  sub_3AA720((char *)v65 - 12, &v72);
  sub_3AA720(v64 - 12, &v72);
  sub_3AA720(v63 - 12, &v72);
  ItemInstance::ItemInstance((ItemInstance *)v71, (const Tile *)Tile::furnace);
  sub_3AC20C(&v63, "###", &v60);
  sub_3AC20C(&v64, "# #", v61);
  sub_3AC20C(&v65, "###", v62);
  v68 = 0;
  v69 = 0;
  v70 = 0;
  v72 = 0;
  v73 = Tile::stoneBrick;
  ItemInstance::ItemInstance((ItemInstance *)v74);
  v6 = v69;
  v75 = 35;
  if ( v69 == v70 )
  {
    std::vector<Recipes::Type>::_M_emplace_back_aux<Recipes::Type>(&v68, (int)&v72);
  }
  else
  {
    v7 = v69;
    if ( v69 )
    {
      v8 = v73;
      v9 = (ItemInstance *)(v69 + 2);
      *v69 = v72;
      v6[1] = v8;
      ItemInstance::ItemInstance(v9, (const ItemInstance *)v74);
      *((_BYTE *)off_18 + (_DWORD)v6) = v75;
      v7 = v69;
    }
    v69 = v7 + 7;
  }
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v71, (int)&v63, (int)&v64, (int)&v65, (int *)&v68);
  if ( v68 )
    operator delete(v68);
  sub_3AA720((char *)v65 - 12, &v72);
  sub_3AA720(v64 - 12, &v72);
  sub_3AA720(v63 - 12, &v72);
  ItemInstance::ItemInstance((ItemInstance *)v71, (const Tile *)Tile::workBench);
  sub_3AC20C(&v64, "##", v62);
  sub_3AC20C(&v65, "##", &v63);
  v68 = 0;
  v69 = 0;
  v70 = 0;
  v73 = Tile::wood;
  v72 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v74);
  v10 = v69;
  v75 = 35;
  if ( v69 == v70 )
  {
    std::vector<Recipes::Type>::_M_emplace_back_aux<Recipes::Type>(&v68, (int)&v72);
  }
  else
  {
    v11 = v69;
    if ( v69 )
    {
      v12 = v73;
      v13 = (ItemInstance *)(v69 + 2);
      *v69 = v72;
      v10[1] = v12;
      ItemInstance::ItemInstance(v13, (const ItemInstance *)v74);
      *((_BYTE *)off_18 + (_DWORD)v10) = v75;
      v11 = v69;
    }
    v69 = v11 + 7;
  }
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v71, (int)&v64, (int)&v65, (int *)&v68);
  if ( v68 )
    operator delete(v68);
  sub_3AA720((char *)v65 - 12, &v72);
  sub_3AA720(v64 - 12, &v72);
  ItemInstance::ItemInstance((ItemInstance *)v71, (const Tile *)Tile::stonecutterBench);
  sub_3AC20C(&v64, "##", v62);
  sub_3AC20C(&v65, "##", &v63);
  v68 = 0;
  v69 = 0;
  v73 = Tile::stoneBrick;
  v70 = 0;
  v72 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v74);
  v14 = v69;
  v75 = 35;
  if ( v69 == v70 )
  {
    std::vector<Recipes::Type>::_M_emplace_back_aux<Recipes::Type>(&v68, (int)&v72);
  }
  else
  {
    v15 = v69;
    if ( v69 )
    {
      v16 = v73;
      v17 = (ItemInstance *)(v69 + 2);
      *v69 = v72;
      v14[1] = v16;
      ItemInstance::ItemInstance(v17, (const ItemInstance *)v74);
      *((_BYTE *)off_18 + (_DWORD)v14) = v75;
      v15 = v69;
    }
    v69 = v15 + 7;
  }
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v71, (int)&v64, (int)&v65, (int *)&v68);
  if ( v68 )
    operator delete(v68);
  sub_3AA720((char *)v65 - 12, &v72);
  sub_3AA720(v64 - 12, &v72);
  ItemInstance::ItemInstance((ItemInstance *)&v68, (const Tile *)Tile::sandStone);
  sub_3AC20C(&v63, "##", v61);
  sub_3AC20C(&v64, "##", v62);
  ItemInstance::ItemInstance((ItemInstance *)v71, (const Tile *)Tile::sand, 1, 0);
  v65 = 0;
  v66 = 0;
  v67 = 0;
  v72 = 0;
  v73 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v74, (const ItemInstance *)v71);
  v75 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v65, (int)&v72);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)&v68, (int)&v63, (int)&v64, (int *)&v65);
  if ( v65 )
    operator delete(v65);
  sub_3AA720(v64 - 12, &v72);
  sub_3AA720(v63 - 12, &v72);
  ItemInstance::ItemInstance((ItemInstance *)v71, (const Tile *)Tile::sandStone, 4, 2);
  sub_3AC20C(&v64, "##", v62);
  sub_3AC20C(&v65, "##", &v63);
  v68 = 0;
  v73 = Tile::sandStone;
  v69 = 0;
  v70 = 0;
  v72 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v74);
  v18 = v69;
  v75 = 35;
  if ( v69 == v70 )
  {
    std::vector<Recipes::Type>::_M_emplace_back_aux<Recipes::Type>(&v68, (int)&v72);
  }
  else
  {
    v19 = v69;
    if ( v69 )
    {
      v20 = v73;
      v21 = (ItemInstance *)(v69 + 2);
      *v69 = v72;
      v18[1] = v20;
      v55 = v18;
      ItemInstance::ItemInstance(v21, (const ItemInstance *)v74);
      *((_BYTE *)off_18 + (_DWORD)v55) = v75;
      v19 = v69;
    }
    v69 = v19 + 7;
  }
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v71, (int)&v64, (int)&v65, (int *)&v68);
  if ( v68 )
    operator delete(v68);
  sub_3AA720((char *)v65 - 12, &v72);
  sub_3AA720(v64 - 12, &v72);
  ItemInstance::ItemInstance((ItemInstance *)&v68, (const Tile *)Tile::sandStone, 1, 1);
  sub_3AC20C(&v63, "#", v61);
  sub_3AC20C(&v64, "#", v62);
  ItemInstance::ItemInstance(
    (ItemInstance *)v71,
    (const Tile *)Tile::stoneSlabHalf,
    1,
    (unsigned __int8)StoneSlabTile::SAND_SLAB);
  v65 = 0;
  v66 = 0;
  v67 = 0;
  v72 = 0;
  v73 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v74, (const ItemInstance *)v71);
  v75 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v65, (int)&v72);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)&v68, (int)&v63, (int)&v64, (int *)&v65);
  if ( v65 )
    operator delete(v65);
  sub_3AA720(v64 - 12, &v72);
  sub_3AA720(v63 - 12, &v72);
  ItemInstance::ItemInstance((ItemInstance *)v71, (const Tile *)Tile::stoneBrickSmooth, 4);
  sub_3AC20C(&v64, "##", v62);
  sub_3AC20C(&v65, "##", &v63);
  v68 = 0;
  v69 = 0;
  v70 = 0;
  v72 = 0;
  v73 = Tile::rock;
  ItemInstance::ItemInstance((ItemInstance *)v74);
  v22 = v69;
  v75 = 35;
  if ( v69 == v70 )
  {
    std::vector<Recipes::Type>::_M_emplace_back_aux<Recipes::Type>(&v68, (int)&v72);
  }
  else
  {
    v23 = v69;
    if ( v69 )
    {
      v24 = v73;
      v25 = (ItemInstance *)(v69 + 2);
      *v69 = v72;
      v22[1] = v24;
      ItemInstance::ItemInstance(v25, (const ItemInstance *)v74);
      *((_BYTE *)off_18 + (_DWORD)v22) = v75;
      v23 = v69;
    }
    v69 = v23 + 7;
  }
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v71, (int)&v64, (int)&v65, (int *)&v68);
  if ( v68 )
    operator delete(v68);
  sub_3AA720((char *)v65 - 12, &v72);
  sub_3AA720(v64 - 12, &v72);
  ItemInstance::ItemInstance((ItemInstance *)v71, (const Tile *)Tile::stoneBrickSmooth, 1, 1);
  sub_3AC20C(&v65, "SV", &v64);
  v68 = 0;
  v73 = Tile::stoneBrickSmooth;
  v69 = 0;
  v70 = 0;
  v72 = 0;
  v26 = Tile::vine;
  ItemInstance::ItemInstance((ItemInstance *)v74);
  v27 = v69;
  v75 = 83;
  if ( v69 == v70 )
  {
    std::vector<Recipes::Type>::_M_emplace_back_aux<Recipes::Type>(&v68, (int)&v72);
  }
  else
  {
    v28 = v69;
    if ( v69 )
    {
      v29 = v73;
      v30 = (ItemInstance *)(v69 + 2);
      *v69 = v72;
      v27[1] = v29;
      v56 = v27;
      ItemInstance::ItemInstance(v30, (const ItemInstance *)v74);
      *((_BYTE *)off_18 + (_DWORD)v56) = v75;
      v28 = v69;
    }
    v69 = v28 + 7;
  }
  v73 = v26;
  v72 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v74);
  v75 = 86;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v68, (int)&v72);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v71, (int)&v65, (int *)&v68);
  if ( v68 )
    operator delete(v68);
  sub_3AA720((char *)v65 - 12, &v72);
  ItemInstance::ItemInstance((ItemInstance *)&v68, (const Tile *)Tile::stoneBrickSmooth, 1, 3);
  sub_3AC20C(&v63, "S", v61);
  sub_3AC20C(&v64, "S", v62);
  ItemInstance::ItemInstance(
    (ItemInstance *)v71,
    (const Tile *)Tile::stoneSlabHalf,
    1,
    (unsigned __int8)StoneSlabTile::SMOOTHBRICK_SLAB);
  v65 = 0;
  v66 = 0;
  v67 = 0;
  v72 = 0;
  v73 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v74, (const ItemInstance *)v71);
  v75 = 83;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v65, (int)&v72);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)&v68, (int)&v63, (int)&v64, (int *)&v65);
  if ( v65 )
    operator delete(v65);
  sub_3AA720(v64 - 12, &v72);
  sub_3AA720(v63 - 12, &v72);
  ItemInstance::ItemInstance((ItemInstance *)v71, (const Tile *)Tile::mossStone, 1);
  sub_3AC20C(&v65, "SV", &v64);
  v68 = 0;
  v69 = 0;
  v57 = Tile::vine;
  v73 = Tile::stoneBrick;
  v70 = 0;
  v72 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v74);
  v75 = 83;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v68, (int)&v72);
  v72 = 0;
  v73 = v57;
  ItemInstance::ItemInstance((ItemInstance *)v74);
  v75 = 86;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v68, (int)&v72);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v71, (int)&v65, (int *)&v68);
  if ( v68 )
    operator delete(v68);
  sub_3AA720((char *)v65 - 12, &v72);
  ItemInstance::ItemInstance((ItemInstance *)v71, (const Tile *)Tile::ironFence, 16);
  sub_3AC20C(&v64, "###", v62);
  sub_3AC20C(&v65, "###", &v63);
  v68 = 0;
  v69 = 0;
  v70 = 0;
  v73 = 0;
  v72 = Item::ironIngot;
  ItemInstance::ItemInstance((ItemInstance *)v74);
  v31 = v69;
  v75 = 35;
  if ( v69 == v70 )
  {
    std::vector<Recipes::Type>::_M_emplace_back_aux<Recipes::Type>(&v68, (int)&v72);
  }
  else
  {
    v32 = v69;
    if ( v69 )
    {
      v33 = v73;
      v34 = (ItemInstance *)(v69 + 2);
      *v69 = v72;
      v31[1] = v33;
      ItemInstance::ItemInstance(v34, (const ItemInstance *)v74);
      *((_BYTE *)off_18 + (_DWORD)v31) = v75;
      v32 = v69;
    }
    v69 = v32 + 7;
  }
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v71, (int)&v64, (int)&v65, (int *)&v68);
  if ( v68 )
    operator delete(v68);
  sub_3AA720((char *)v65 - 12, &v72);
  sub_3AA720(v64 - 12, &v72);
  ItemInstance::ItemInstance((ItemInstance *)v71, (const Tile *)Tile::thinGlass, 16);
  sub_3AC20C(&v64, "###", v62);
  sub_3AC20C(&v65, "###", &v63);
  v68 = 0;
  v69 = 0;
  v70 = 0;
  v72 = 0;
  v73 = Tile::glass;
  ItemInstance::ItemInstance((ItemInstance *)v74);
  v35 = v69;
  v75 = 35;
  if ( v69 == v70 )
  {
    std::vector<Recipes::Type>::_M_emplace_back_aux<Recipes::Type>(&v68, (int)&v72);
  }
  else
  {
    v36 = v69;
    if ( v69 )
    {
      v37 = v73;
      v38 = (ItemInstance *)(v69 + 2);
      *v69 = v72;
      v35[1] = v37;
      ItemInstance::ItemInstance(v38, (const ItemInstance *)v74);
      *((_BYTE *)off_18 + (_DWORD)v35) = v75;
      v36 = v69;
    }
    v69 = v36 + 7;
  }
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v71, (int)&v64, (int)&v65, (int *)&v68);
  if ( v68 )
    operator delete(v68);
  sub_3AA720((char *)v65 - 12, &v72);
  sub_3AA720(v64 - 12, &v72);
  ItemInstance::ItemInstance((ItemInstance *)v71, (const Tile *)Tile::netherBrick, 1);
  sub_3AC20C(&v64, "NN", v62);
  sub_3AC20C(&v65, "NN", &v63);
  v68 = 0;
  v69 = 0;
  v70 = 0;
  v73 = 0;
  v72 = Item::netherbrick;
  ItemInstance::ItemInstance((ItemInstance *)v74);
  v39 = v69;
  v75 = 78;
  if ( v69 == v70 )
  {
    std::vector<Recipes::Type>::_M_emplace_back_aux<Recipes::Type>(&v68, (int)&v72);
  }
  else
  {
    v40 = v69;
    if ( v69 )
    {
      v41 = v73;
      v42 = (ItemInstance *)(v69 + 2);
      *v69 = v72;
      v39[1] = v41;
      ItemInstance::ItemInstance(v42, (const ItemInstance *)v74);
      *((_BYTE *)off_18 + (_DWORD)v39) = v75;
      v40 = v69;
    }
    v69 = v40 + 7;
  }
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v71, (int)&v64, (int)&v65, (int *)&v68);
  if ( v68 )
    operator delete(v68);
  sub_3AA720((char *)v65 - 12, &v72);
  sub_3AA720(v64 - 12, &v72);
  ItemInstance::ItemInstance((ItemInstance *)v71, (const Tile *)Tile::quartzBlock, 1);
  sub_3AC20C(&v64, "NN", v62);
  sub_3AC20C(&v65, "NN", &v63);
  v68 = 0;
  v69 = 0;
  v70 = 0;
  v73 = 0;
  v72 = Item::netherQuartz;
  ItemInstance::ItemInstance((ItemInstance *)v74);
  v43 = v69;
  v75 = 78;
  if ( v69 == v70 )
  {
    std::vector<Recipes::Type>::_M_emplace_back_aux<Recipes::Type>(&v68, (int)&v72);
  }
  else
  {
    v44 = v69;
    if ( v69 )
    {
      v45 = v73;
      v46 = (ItemInstance *)(v69 + 2);
      *v69 = v72;
      v43[1] = v45;
      v58 = v43;
      ItemInstance::ItemInstance(v46, (const ItemInstance *)v74);
      *((_BYTE *)off_18 + (_DWORD)v58) = v75;
      v44 = v69;
    }
    v69 = v44 + 7;
  }
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v71, (int)&v64, (int)&v65, (int *)&v68);
  if ( v68 )
    operator delete(v68);
  sub_3AA720((char *)v65 - 12, &v72);
  sub_3AA720(v64 - 12, &v72);
  ItemInstance::ItemInstance((ItemInstance *)&v68, (const Tile *)Tile::quartzBlock, 1, 1);
  sub_3AC20C(&v63, "#", v61);
  sub_3AC20C(&v64, "#", v62);
  ItemInstance::ItemInstance(
    (ItemInstance *)v71,
    (const Tile *)Tile::stoneSlabHalf,
    1,
    (unsigned __int8)StoneSlabTile::QUARTZ_SLAB);
  v65 = 0;
  v66 = 0;
  v67 = 0;
  v72 = 0;
  v73 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v74, (const ItemInstance *)v71);
  v75 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v65, (int)&v72);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)&v68, (int)&v63, (int)&v64, (int *)&v65);
  if ( v65 )
    operator delete(v65);
  sub_3AA720(v64 - 12, &v72);
  sub_3AA720(v63 - 12, &v72);
  ItemInstance::ItemInstance((ItemInstance *)&v68, (const Tile *)Tile::quartzBlock, 2, 2);
  sub_3AC20C(&v63, "#", v61);
  sub_3AC20C(&v64, "#", v62);
  ItemInstance::ItemInstance((ItemInstance *)v71, (const Tile *)Tile::quartzBlock, 1, 0);
  v65 = 0;
  v66 = 0;
  v67 = 0;
  v72 = 0;
  v73 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v74, (const ItemInstance *)v71);
  v47 = v66;
  v75 = 35;
  if ( v66 == v67 )
  {
    std::vector<Recipes::Type>::_M_emplace_back_aux<Recipes::Type>(&v65, (int)&v72);
  }
  else
  {
    v48 = v66;
    if ( v66 )
    {
      v49 = v73;
      v50 = (ItemInstance *)(v66 + 2);
      *v66 = v72;
      v47[1] = v49;
      ItemInstance::ItemInstance(v50, (const ItemInstance *)v74);
      *((_BYTE *)off_18 + (_DWORD)v47) = v75;
      v48 = v66;
    }
    v66 = v48 + 7;
  }
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)&v68, (int)&v63, (int)&v64, (int *)&v65);
  if ( v65 )
    operator delete(v65);
  sub_3AA720(v64 - 12, &v72);
  sub_3AA720(v63 - 12, &v72);
  ItemInstance::ItemInstance((ItemInstance *)v71, (const Tile *)Tile::rock, 2, 3);
  sub_3AC20C(&v64, "CQ", v62);
  sub_3AC20C(&v65, "QC", &v63);
  v68 = 0;
  v51 = Item::netherQuartz;
  v69 = 0;
  v73 = Tile::stoneBrick;
  v70 = 0;
  v72 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v74);
  v75 = 67;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v68, (int)&v72);
  v73 = 0;
  v72 = v51;
  ItemInstance::ItemInstance((ItemInstance *)v74);
  v75 = 81;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v68, (int)&v72);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v71, (int)&v64, (int)&v65, (int *)&v68);
  if ( v68 )
    operator delete(v68);
  sub_3AA720((char *)v65 - 12, &v72);
  sub_3AA720(v64 - 12, &v72);
  ItemInstance::ItemInstance((ItemInstance *)&v68, (const Tile *)Tile::rock, 1, 1);
  sub_3AC20C(&v64, "SQ", &v63);
  ItemInstance::ItemInstance((ItemInstance *)v71, (const Tile *)Tile::rock, 1, 3);
  v65 = 0;
  v66 = 0;
  v52 = Item::netherQuartz;
  v67 = 0;
  v72 = 0;
  v73 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v74, (const ItemInstance *)v71);
  v75 = 83;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v65, (int)&v72);
  v72 = v52;
  v73 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v74);
  v75 = 81;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v65, (int)&v72);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)&v68, (int)&v64, (int *)&v65);
  if ( v65 )
    operator delete(v65);
  sub_3AA720(v64 - 12, &v72);
  ItemInstance::ItemInstance((ItemInstance *)&v68, (const Tile *)Tile::rock, 2, 5);
  sub_3AC20C(&v64, "SC", &v63);
  ItemInstance::ItemInstance((ItemInstance *)v71, (const Tile *)Tile::rock, 1, 3);
  v65 = 0;
  v53 = Tile::stoneBrick;
  v66 = 0;
  v67 = 0;
  v72 = 0;
  v73 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v74, (const ItemInstance *)v71);
  v75 = 83;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v65, (int)&v72);
  v73 = v53;
  v72 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v74);
  v75 = 67;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v65, (int)&v72);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)&v68, (int)&v64, (int *)&v65);
  if ( v65 )
    operator delete(v65);
  sub_3AA720(v64 - 12, &v72);
  ItemInstance::ItemInstance((ItemInstance *)&v68, (const Tile *)Tile::rock, 4, 4);
  sub_3AC20C(&v63, "SS", v61);
  sub_3AC20C(&v64, "SS", v62);
  ItemInstance::ItemInstance((ItemInstance *)v71, (const Tile *)Tile::rock, 1, 3);
  v65 = 0;
  v66 = 0;
  v67 = 0;
  v72 = 0;
  v73 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v74, (const ItemInstance *)v71);
  v75 = 83;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v65, (int)&v72);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)&v68, (int)&v63, (int)&v64, (int *)&v65);
  if ( v65 )
    operator delete(v65);
  sub_3AA720(v64 - 12, &v72);
  sub_3AA720(v63 - 12, &v72);
  ItemInstance::ItemInstance((ItemInstance *)&v68, (const Tile *)Tile::rock, 4, 2);
  sub_3AC20C(&v63, "SS", v61);
  sub_3AC20C(&v64, "SS", v62);
  ItemInstance::ItemInstance((ItemInstance *)v71, (const Tile *)Tile::rock, 1, 1);
  v65 = 0;
  v66 = 0;
  v67 = 0;
  v72 = 0;
  v73 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v74, (const ItemInstance *)v71);
  v75 = 83;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v65, (int)&v72);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)&v68, (int)&v63, (int)&v64, (int *)&v65);
  if ( v65 )
    operator delete(v65);
  sub_3AA720(v64 - 12, &v72);
  sub_3AA720(v63 - 12, &v72);
  ItemInstance::ItemInstance((ItemInstance *)&v68, (const Tile *)Tile::rock, 4, 6);
  sub_3AC20C(&v63, "SS", v61);
  sub_3AC20C(&v64, "SS", v62);
  ItemInstance::ItemInstance((ItemInstance *)v71, (const Tile *)Tile::rock, 1, 5);
  v65 = 0;
  v66 = 0;
  v67 = 0;
  v72 = 0;
  v73 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v74, (const ItemInstance *)v71);
  v75 = 83;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v65, (int)&v72);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)&v68, (int)&v63, (int)&v64, (int *)&v65);
  if ( v65 )
    operator delete(v65);
  sub_3AA720(v64 - 12, &v72);
  return sub_3AA720(v63 - 12, &v72);
}


