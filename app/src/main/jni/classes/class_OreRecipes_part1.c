// ===== _ZN10OreRecipes10addRecipesEP7Recipes @ 0x281180 =====
void __fastcall OreRecipes::addRecipes(OreRecipes *this, Recipes *a2)
{
  const ItemInstance *v2; // r5
  const Tile *v3; // r10
  _DWORD *v4; // r2
  _DWORD *v5; // r3
  ItemInstance *v6; // r0
  void *v7; // r0
  void *v8; // r0
  void *v9; // r0
  _DWORD *v10; // r10
  _DWORD *v11; // r3
  const Tile *v12; // r3
  ItemInstance *v13; // r0
  void *v14; // r0
  unsigned int *v15; // r3
  int v16; // r2
  unsigned int *v17; // r3
  int v18; // r2
  unsigned int *v19; // r3
  int v20; // r2
  unsigned int *v21; // r3
  int v22; // r2
  _DWORD *v23; // [sp+Ch] [bp-68h]
  char v25[4]; // [sp+40h] [bp-34h] BYREF
  char v26[4]; // [sp+44h] [bp-30h] BYREF
  char v27[4]; // [sp+48h] [bp-2Ch] BYREF
  int v28; // [sp+4Ch] [bp-28h] BYREF
  int v29; // [sp+50h] [bp-24h] BYREF
  int v30; // [sp+54h] [bp-20h] BYREF
  void *v31; // [sp+58h] [bp-1Ch] BYREF
  _DWORD *v32; // [sp+5Ch] [bp-18h]
  _DWORD *v33; // [sp+60h] [bp-14h]
  _BYTE v34[16]; // [sp+64h] [bp-10h] BYREF
  _DWORD v35[4]; // [sp+74h] [bp+0h] BYREF
  void *v36; // [sp+84h] [bp+10h] BYREF
  _DWORD *v37; // [sp+88h] [bp+14h]
  _DWORD *v38; // [sp+8Ch] [bp+18h]
  int v39; // [sp+94h] [bp+20h] BYREF
  const Tile *v40; // [sp+98h] [bp+24h]
  _BYTE v41[16]; // [sp+9Ch] [bp+28h] BYREF
  char v42; // [sp+ACh] [bp+38h]
  int v43; // [sp+B0h] [bp+3Ch]
  _BYTE v44[16]; // [sp+B4h] [bp+40h] BYREF
  int v45; // [sp+C4h] [bp+50h]
  char v46[16]; // [sp+C8h] [bp+54h] BYREF
  int v47; // [sp+D8h] [bp+64h]
  char v48[16]; // [sp+DCh] [bp+68h] BYREF
  int v49; // [sp+ECh] [bp+78h]
  char v50[16]; // [sp+F0h] [bp+7Ch] BYREF
  int v51; // [sp+100h] [bp+8Ch]
  char v52[16]; // [sp+104h] [bp+90h] BYREF
  int v53; // [sp+114h] [bp+A0h]
  char v54[16]; // [sp+118h] [bp+A4h] BYREF
  int v55; // [sp+128h] [bp+B4h]
  char v56[16]; // [sp+12Ch] [bp+B8h] BYREF
  int v57; // [sp+13Ch] [bp+C8h]
  char v58[20]; // [sp+140h] [bp+CCh] BYREF
  char vars0; // [sp+154h] [bp+E0h] BYREF

  v2 = (const ItemInstance *)v44;
  ItemInstance::ItemInstance((ItemInstance *)&v39, (const Item *)Item::goldIngot, 9);
  v43 = Tile::goldBlock;
  ItemInstance::ItemInstance((ItemInstance *)v44, (const ItemInstance *)&v39);
  ItemInstance::ItemInstance((ItemInstance *)&v39, (const Item *)Item::ironIngot, 9);
  v45 = Tile::ironBlock;
  ItemInstance::ItemInstance((ItemInstance *)v46, (const ItemInstance *)&v39);
  ItemInstance::ItemInstance((ItemInstance *)&v39, (const Item *)Item::diamond, 9);
  v47 = Tile::diamondBlock;
  ItemInstance::ItemInstance((ItemInstance *)v48, (const ItemInstance *)&v39);
  ItemInstance::ItemInstance((ItemInstance *)&v39, (const Item *)Item::emerald, 9);
  v49 = Tile::emeraldBlock;
  ItemInstance::ItemInstance((ItemInstance *)v50, (const ItemInstance *)&v39);
  ItemInstance::ItemInstance((ItemInstance *)&v39, (const Item *)Item::redStone, 9);
  v51 = Tile::redstoneBlock;
  ItemInstance::ItemInstance((ItemInstance *)v52, (const ItemInstance *)&v39);
  ItemInstance::ItemInstance((ItemInstance *)&v39, (const Item *)Item::dye_powder, 9, 4);
  v53 = Tile::lapisBlock;
  ItemInstance::ItemInstance((ItemInstance *)v54, (const ItemInstance *)&v39);
  ItemInstance::ItemInstance((ItemInstance *)&v39, (const Item *)Item::wheat, 9);
  v55 = Tile::hayBlock;
  ItemInstance::ItemInstance((ItemInstance *)v56, (const ItemInstance *)&v39);
  ItemInstance::ItemInstance((ItemInstance *)&v39, (const Item *)Item::coal, 9, 0);
  v57 = Tile::coalBlock;
  ItemInstance::ItemInstance((ItemInstance *)v58, (const ItemInstance *)&v39);
  do
  {
    v3 = (const Tile *)*((_DWORD *)v2 - 1);
    ItemInstance::ItemInstance((ItemInstance *)v34, v2);
    ItemInstance::ItemInstance((ItemInstance *)v35, v3);
    sub_3AC20C(&v28, "###", v25);
    sub_3AC20C(&v29, "###", v26);
    sub_3AC20C(&v30, "###", v27);
    ItemInstance::ItemInstance((ItemInstance *)&v36, (const ItemInstance *)v34);
    v31 = 0;
    v32 = 0;
    v33 = 0;
    v39 = 0;
    v40 = 0;
    ItemInstance::ItemInstance((ItemInstance *)v41, (const ItemInstance *)&v36);
    v4 = v32;
    v42 = 35;
    if ( v32 == v33 )
    {
      std::vector<Recipes::Type>::_M_emplace_back_aux<Recipes::Type>(&v31, (int)&v39);
    }
    else
    {
      v5 = v32;
      if ( v32 )
      {
        v6 = (ItemInstance *)(v32 + 2);
        *(_DWORD *)&byte_4[(_DWORD)v32] = v40;
        *v4 = v39;
        v23 = v4;
        ItemInstance::ItemInstance(v6, (const ItemInstance *)v41);
        *((_BYTE *)off_18 + (_DWORD)v23) = v42;
        v5 = v32;
      }
      v32 = v5 + 7;
    }
    Recipes::addShapedRecipe((int)this, (const ItemInstance *)v35, (int)&v28, (int)&v29, (int)&v30, (int *)&v31);
    if ( v31 )
      operator delete(v31);
    v7 = (void *)(v30 - 12);
    if ( (int *)(v30 - 12) != &dword_FAFC38 )
    {
      v15 = (unsigned int *)(v30 - 4);
      __dmb(0xFu);
      do
        v16 = __ldrex(v15);
      while ( __strex(v16 - 1, v15) );
      __dmb(0xFu);
      if ( v16 <= 0 )
        operator delete(v7);
    }
    v8 = (void *)(v29 - 12);
    if ( (int *)(v29 - 12) != &dword_FAFC38 )
    {
      v21 = (unsigned int *)(v29 - 4);
      __dmb(0xFu);
      do
        v22 = __ldrex(v21);
      while ( __strex(v22 - 1, v21) );
      __dmb(0xFu);
      if ( v22 <= 0 )
        operator delete(v8);
    }
    v9 = (void *)(v28 - 12);
    if ( (int *)(v28 - 12) != &dword_FAFC38 )
    {
      v19 = (unsigned int *)(v28 - 4);
      __dmb(0xFu);
      do
        v20 = __ldrex(v19);
      while ( __strex(v20 - 1, v19) );
      __dmb(0xFu);
      if ( v20 <= 0 )
        operator delete(v9);
    }
    sub_3AC20C(v35, "#", &v31);
    v40 = v3;
    v36 = 0;
    v37 = 0;
    v38 = 0;
    v39 = 0;
    ItemInstance::ItemInstance((ItemInstance *)v41);
    v10 = v37;
    v42 = 35;
    if ( v37 == v38 )
    {
      std::vector<Recipes::Type>::_M_emplace_back_aux<Recipes::Type>(&v36, (int)&v39);
    }
    else
    {
      v11 = v37;
      if ( v37 )
      {
        v12 = v40;
        v13 = (ItemInstance *)(v37 + 2);
        *v37 = v39;
        v10[1] = v12;
        ItemInstance::ItemInstance(v13, (const ItemInstance *)v41);
        *((_BYTE *)off_18 + (_DWORD)v10) = v42;
        v11 = v37;
      }
      v37 = v11 + 7;
    }
    Recipes::addShapedRecipe((int)this, (const ItemInstance *)v34, (int)v35, (int *)&v36);
    if ( v36 )
      operator delete(v36);
    v14 = (void *)(v35[0] - 12);
    if ( (int *)(v35[0] - 12) != &dword_FAFC38 )
    {
      v17 = (unsigned int *)(v35[0] - 4);
      __dmb(0xFu);
      do
        v18 = __ldrex(v17);
      while ( __strex(v18 - 1, v17) );
      __dmb(0xFu);
      if ( v18 <= 0 )
        operator delete(v14);
    }
    v2 = (const ItemInstance *)((char *)v2 + 20);
  }
  while ( v2 != (const ItemInstance *)&vars0 );
}


