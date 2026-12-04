// ===== _ZN11FoodRecipes10addRecipesEP7Recipes @ 0x1b927c =====
int __fastcall FoodRecipes::addRecipes(FoodRecipes *this, Recipes *a2)
{
  int v2; // r6
  int v4; // [sp+8h] [bp-38h]
  int v5; // [sp+8h] [bp-38h]
  int v6; // [sp+8h] [bp-38h]
  int v7; // [sp+Ch] [bp-34h]
  int v8; // [sp+Ch] [bp-34h]
  _BYTE v10[4]; // [sp+2Ch] [bp-14h] BYREF
  _BYTE v11[4]; // [sp+30h] [bp-10h] BYREF
  _BYTE v12[4]; // [sp+34h] [bp-Ch] BYREF
  int v13; // [sp+38h] [bp-8h] BYREF
  int v14; // [sp+3Ch] [bp-4h] BYREF
  void *v15[3]; // [sp+40h] [bp+0h] BYREF
  void *v16; // [sp+4Ch] [bp+Ch] BYREF
  int v17; // [sp+50h] [bp+10h]
  int v18; // [sp+54h] [bp+14h]
  _BYTE v19[16]; // [sp+5Ch] [bp+1Ch] BYREF
  int v20; // [sp+6Ch] [bp+2Ch] BYREF
  int v21; // [sp+70h] [bp+30h]
  _BYTE v22[16]; // [sp+74h] [bp+34h] BYREF
  char v23; // [sp+84h] [bp+44h]

  ItemInstance::ItemInstance((ItemInstance *)v19, (const Item *)Item::mushroomStew);
  sub_3AC20C(&v14, "RB", v12);
  sub_3AC20C(v15, " #", &v13);
  v21 = Tile::brownMushroom;
  v7 = Tile::redMushroom;
  v4 = Item::bowl;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v20 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v22);
  v23 = 82;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v16, (int)&v20);
  v20 = 0;
  v21 = v7;
  ItemInstance::ItemInstance((ItemInstance *)v22);
  v23 = 66;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v16, (int)&v20);
  v21 = 0;
  v20 = v4;
  ItemInstance::ItemInstance((ItemInstance *)v22);
  v23 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v16, (int)&v20);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v19, (int)&v14, (int)v15, (int *)&v16);
  if ( v16 )
    operator delete(v16);
  sub_3AA720((char *)v15[0] - 12, &v20);
  sub_3AA720(v14 - 12, &v20);
  ItemInstance::ItemInstance((ItemInstance *)v19, (const Item *)Item::beetrootSoup);
  sub_3AC20C(&v13, "BBB", v10);
  sub_3AC20C(&v14, "BBB", v11);
  sub_3AC20C(v15, " # ", v12);
  v16 = 0;
  v17 = 0;
  v8 = Item::bowl;
  v20 = Item::beetroot;
  v18 = 0;
  v21 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v22);
  v23 = 66;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v16, (int)&v20);
  v21 = 0;
  v20 = v8;
  ItemInstance::ItemInstance((ItemInstance *)v22);
  v23 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v16, (int)&v20);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v19, (int)&v13, (int)&v14, (int)v15, (int *)&v16);
  if ( v16 )
    operator delete(v16);
  sub_3AA720((char *)v15[0] - 12, &v20);
  sub_3AA720(v14 - 12, &v20);
  sub_3AA720(v13 - 12, &v20);
  ItemInstance::ItemInstance((ItemInstance *)&v16, (const Item *)Item::cookie, 8);
  sub_3AC20C(&v14, "#X#", &v13);
  ItemInstance::ItemInstance((ItemInstance *)v19, (const Item *)Item::dye_powder, 1, 3);
  memset(v15, 0, sizeof(v15));
  v20 = 0;
  v5 = Item::wheat;
  v21 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v22, (const ItemInstance *)v19);
  v23 = 88;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(v15, (int)&v20);
  v21 = 0;
  v20 = v5;
  ItemInstance::ItemInstance((ItemInstance *)v22);
  v23 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(v15, (int)&v20);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)&v16, (int)&v14, (int *)v15);
  if ( v15[0] )
    operator delete(v15[0]);
  sub_3AA720(v14 - 12, &v20);
  ItemInstance::ItemInstance((ItemInstance *)v19, (const Tile *)Tile::melon);
  sub_3AC20C(&v13, "MMM", v10);
  sub_3AC20C(&v14, "MMM", v11);
  sub_3AC20C(v15, "MMM", v12);
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v21 = 0;
  v20 = Item::melon;
  ItemInstance::ItemInstance((ItemInstance *)v22);
  v23 = 77;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v16, (int)&v20);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v19, (int)&v13, (int)&v14, (int)v15, (int *)&v16);
  if ( v16 )
    operator delete(v16);
  sub_3AA720((char *)v15[0] - 12, &v20);
  sub_3AA720(v14 - 12, &v20);
  sub_3AA720(v13 - 12, &v20);
  ItemInstance::ItemInstance((ItemInstance *)v19, (const Item *)Item::seeds_melon);
  sub_3AC20C(v15, "M", &v14);
  v16 = 0;
  v20 = Item::melon;
  v17 = 0;
  v18 = 0;
  v21 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v22);
  v23 = 77;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v16, (int)&v20);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v19, (int)v15, (int *)&v16);
  if ( v16 )
    operator delete(v16);
  sub_3AA720((char *)v15[0] - 12, &v20);
  ItemInstance::ItemInstance((ItemInstance *)v19, (const Item *)Item::seeds_pumpkin, 4);
  sub_3AC20C(v15, "M", &v14);
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v20 = 0;
  v21 = Tile::pumpkin;
  ItemInstance::ItemInstance((ItemInstance *)v22);
  v23 = 77;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v16, (int)&v20);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v19, (int)v15, (int *)&v16);
  if ( v16 )
    operator delete(v16);
  sub_3AA720((char *)v15[0] - 12, &v20);
  ItemInstance::ItemInstance((ItemInstance *)v19, (const Item *)Item::pumpkinPie);
  sub_3AC20C(&v14, "RB", v12);
  sub_3AC20C(v15, " #", &v13);
  v21 = Tile::pumpkin;
  v2 = Item::sugar;
  v16 = 0;
  v6 = Item::egg;
  v17 = 0;
  v18 = 0;
  v20 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v22);
  v23 = 82;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v16, (int)&v20);
  v20 = v2;
  v21 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v22);
  v23 = 66;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v16, (int)&v20);
  v21 = 0;
  v20 = v6;
  ItemInstance::ItemInstance((ItemInstance *)v22);
  v23 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v16, (int)&v20);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v19, (int)&v14, (int)v15, (int *)&v16);
  if ( v16 )
    operator delete(v16);
  sub_3AA720((char *)v15[0] - 12, &v20);
  return sub_3AA720(v14 - 12, &v20);
}


