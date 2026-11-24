// ===== _ZN14FurnaceRecipes23addFurnaceRecipeAuxDataEssRK12ItemInstance @ 0x29b5bc =====
void __fastcall FurnaceRecipes::addFurnaceRecipeAuxData(FurnaceRecipes *this, int a2, int a3, const ItemInstance *a4)
{
  _DWORD *v5; // r4
  int v6; // r5
  int v7; // r6
  _DWORD *v8; // r2
  _DWORD *v9; // r6
  _BOOL4 v10; // r7
  _DWORD *v11; // r0
  _DWORD *v12; // r4
  int v13; // [sp+0h] [bp-18h]
  _BYTE v14[20]; // [sp+4h] [bp-14h] BYREF

  v13 = a3 | (a2 << 16);
  ItemInstance::ItemInstance((ItemInstance *)v14, a4);
  v5 = (_DWORD *)*((_DWORD *)this + 8);
  if ( v5 )
  {
    while ( 1 )
    {
      v6 = v5[4];
      v7 = 1;
      if ( v6 <= v13 )
      {
        v7 = 0;
        v8 = (_DWORD *)v5[3];
      }
      else
      {
        v8 = (_DWORD *)v5[2];
      }
      if ( !v8 )
        break;
      v5 = v8;
    }
    if ( !v7 )
    {
      if ( v6 >= v13 )
        return;
      goto LABEL_14;
    }
  }
  else
  {
    v5 = (_DWORD *)((char *)this + 28);
  }
  v9 = (_DWORD *)*((_DWORD *)this + 9);
  if ( v9 != v5 )
  {
    if ( *(_DWORD *)(sub_37F3D0(v5) + 16) >= v13 )
      return;
LABEL_14:
    v9 = v5;
    if ( !v5 )
      return;
  }
  v10 = (_DWORD *)((char *)this + 28) == v9 || v13 < v9[4];
  v11 = (_DWORD *)operator new(0x24u);
  v12 = v11;
  if ( v11 )
  {
    *v11 = 0;
    v11[4] = v13;
    v11[1] = 0;
    v11[2] = 0;
    v11[3] = 0;
    ItemInstance::ItemInstance((ItemInstance *)(v11 + 5), (const ItemInstance *)v14);
  }
  sub_37F3E0(v10, v12, v9, (char *)this + 28);
  ++*((_DWORD *)this + 11);
}


// ===== _ZN14FurnaceRecipes16addFurnaceRecipeEiRK12ItemInstance @ 0x2a63f8 =====
int __fastcall FurnaceRecipes::addFurnaceRecipe(FurnaceRecipes *this, int a2, const ItemInstance *a3)
{
  _DWORD *v4; // r3
  _DWORD *v5; // r5
  int v6; // r4
  int result; // r0
  int v8; // r1
  int v9; // [sp+Ch] [bp-Ch] BYREF
  int *v10; // [sp+14h] [bp-4h] BYREF

  v4 = (_DWORD *)*((_DWORD *)this + 2);
  v9 = a2;
  v5 = (_DWORD *)((char *)this + 4);
  if ( !v4 )
    goto LABEL_10;
  do
  {
    v6 = v4[4];
    if ( a2 > v6 )
      v4 = (_DWORD *)v4[3];
    else
      v5 = v4;
    if ( a2 <= v6 )
      v4 = (_DWORD *)v4[2];
  }
  while ( v4 );
  if ( (_DWORD *)((char *)this + 4) == v5 || a2 < v5[4] )
  {
LABEL_10:
    v10 = &v9;
    v5 = std::_Rb_tree<int,std::pair<int const,ItemInstance>,std::_Select1st<std::pair<int const,ItemInstance>>,std::less<int>,std::allocator<std::pair<int const,ItemInstance>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<int const&>,std::tuple<>>(
           this,
           v5,
           (int)&unk_3EFE14,
           &v10);
  }
  result = *(_DWORD *)a3;
  v8 = *((_DWORD *)a3 + 1);
  v5[7] = *((_DWORD *)a3 + 2);
  v5[5] = result;
  v5[6] = v8;
  *((_BYTE *)v5 + 32) = *((_BYTE *)a3 + 12);
  return result;
}


// ===== _ZN14FurnaceRecipesC2Ev @ 0x2a6458 =====
// Alternative name is '_ZN14FurnaceRecipesC1Ev'
void __fastcall FurnaceRecipes::FurnaceRecipes(FurnaceRecipes *this)
{
  int v2; // r7
  int v3; // r7
  int v4; // r7
  int v5; // r7
  int v6; // r7
  int v7; // r7
  int v8; // r7
  int v9; // r7
  int v10; // r7
  int v11; // r7
  int v12; // r7
  int v13; // r8
  int v14; // r7
  int v15; // r8
  int v16; // r7
  int v17; // r7
  int v18; // r7
  int v19; // r5
  _BYTE v20[16]; // [sp+0h] [bp-10h] BYREF

  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 9) = (char *)this + 28;
  *((_DWORD *)this + 10) = (char *)this + 28;
  *((_DWORD *)this + 3) = (char *)this + 4;
  *((_DWORD *)this + 4) = (char *)this + 4;
  v2 = *(unsigned __int8 *)(Tile::ironOre + 68);
  ItemInstance::ItemInstance((ItemInstance *)v20, (const Item *)Item::ironIngot);
  FurnaceRecipes::addFurnaceRecipe(this, v2, (const ItemInstance *)v20);
  v3 = *(unsigned __int8 *)(Tile::goldOre + 68);
  ItemInstance::ItemInstance((ItemInstance *)v20, (const Item *)Item::goldIngot);
  FurnaceRecipes::addFurnaceRecipe(this, v3, (const ItemInstance *)v20);
  v4 = *(unsigned __int8 *)(Tile::emeraldOre + 68);
  ItemInstance::ItemInstance((ItemInstance *)v20, (const Item *)Item::emerald);
  FurnaceRecipes::addFurnaceRecipe(this, v4, (const ItemInstance *)v20);
  v5 = *(unsigned __int8 *)(Tile::diamondOre + 68);
  ItemInstance::ItemInstance((ItemInstance *)v20, (const Item *)Item::diamond);
  FurnaceRecipes::addFurnaceRecipe(this, v5, (const ItemInstance *)v20);
  v6 = *(unsigned __int8 *)(Tile::sand + 68);
  ItemInstance::ItemInstance((ItemInstance *)v20, (const Tile *)Tile::glass);
  FurnaceRecipes::addFurnaceRecipe(this, v6, (const ItemInstance *)v20);
  v7 = *(__int16 *)(Item::porkChop_raw + 18);
  ItemInstance::ItemInstance((ItemInstance *)v20, (const Item *)Item::porkChop_cooked);
  FurnaceRecipes::addFurnaceRecipe(this, v7, (const ItemInstance *)v20);
  v8 = *(__int16 *)(Item::beef_raw + 18);
  ItemInstance::ItemInstance((ItemInstance *)v20, (const Item *)Item::beef_cooked);
  FurnaceRecipes::addFurnaceRecipe(this, v8, (const ItemInstance *)v20);
  v9 = *(__int16 *)(Item::chicken_raw + 18);
  ItemInstance::ItemInstance((ItemInstance *)v20, (const Item *)Item::chicken_cooked);
  FurnaceRecipes::addFurnaceRecipe(this, v9, (const ItemInstance *)v20);
  LOWORD(v9) = *(_WORD *)(Item::fish_raw + 18);
  ItemInstance::ItemInstance((ItemInstance *)v20, (const Item *)Item::fish_cooked, 1, 0);
  FurnaceRecipes::addFurnaceRecipeAuxData(this, (__int16)v9, 0, (const ItemInstance *)v20);
  LOWORD(v9) = *(_WORD *)(Item::fish_raw + 18);
  ItemInstance::ItemInstance((ItemInstance *)v20, (const Item *)Item::fish_cooked, 1, 1);
  FurnaceRecipes::addFurnaceRecipeAuxData(this, (__int16)v9, 1, (const ItemInstance *)v20);
  v10 = *(unsigned __int8 *)(Tile::stoneBrickSmooth + 68);
  ItemInstance::ItemInstance((ItemInstance *)v20, (const Tile *)Tile::stoneBrickSmooth, 1, 2);
  FurnaceRecipes::addFurnaceRecipeAuxData(this, v10, 0, (const ItemInstance *)v20);
  v11 = *(unsigned __int8 *)(Tile::stoneBrick + 68);
  ItemInstance::ItemInstance((ItemInstance *)v20, (const Tile *)Tile::rock);
  FurnaceRecipes::addFurnaceRecipe(this, v11, (const ItemInstance *)v20);
  v12 = *(__int16 *)(Item::clay + 18);
  ItemInstance::ItemInstance((ItemInstance *)v20, (const Item *)Item::brick);
  FurnaceRecipes::addFurnaceRecipe(this, v12, (const ItemInstance *)v20);
  v13 = *(unsigned __int8 *)(Tile::cactus + 68);
  ItemInstance::ItemInstance((ItemInstance *)v20, (const Item *)Item::dye_powder, 1, 2);
  FurnaceRecipes::addFurnaceRecipe(this, v13, (const ItemInstance *)v20);
  v14 = *(unsigned __int8 *)(Tile::redMushroom + 68);
  ItemInstance::ItemInstance((ItemInstance *)v20, (const Item *)Item::dye_powder, 1, 1);
  FurnaceRecipes::addFurnaceRecipe(this, v14, (const ItemInstance *)v20);
  v15 = *(unsigned __int8 *)(Tile::log + 68);
  ItemInstance::ItemInstance((ItemInstance *)v20, (const Item *)Item::coal, 1, 1);
  FurnaceRecipes::addFurnaceRecipe(this, v15, (const ItemInstance *)v20);
  v16 = *(unsigned __int8 *)(Tile::log2 + 68);
  ItemInstance::ItemInstance((ItemInstance *)v20, (const Item *)Item::coal, 1, 1);
  FurnaceRecipes::addFurnaceRecipe(this, v16, (const ItemInstance *)v20);
  v17 = *(unsigned __int8 *)(Tile::netherrack + 68);
  ItemInstance::ItemInstance((ItemInstance *)v20, (const Item *)Item::netherbrick);
  FurnaceRecipes::addFurnaceRecipe(this, v17, (const ItemInstance *)v20);
  v18 = *(__int16 *)(Item::potato + 18);
  ItemInstance::ItemInstance((ItemInstance *)v20, (const Item *)Item::potatoBaked);
  FurnaceRecipes::addFurnaceRecipe(this, v18, (const ItemInstance *)v20);
  v19 = *(unsigned __int8 *)(Tile::clay + 68);
  ItemInstance::ItemInstance((ItemInstance *)v20, (const Tile *)Tile::hardenedClay);
  FurnaceRecipes::addFurnaceRecipe(this, v19, (const ItemInstance *)v20);
}


// ===== _ZN14FurnaceRecipes11getInstanceEv @ 0x2a67c8 =====
int __fastcall FurnaceRecipes::getInstance(FurnaceRecipes *this)
{
  int result; // r0
  FurnaceRecipes *v2; // r5

  result = FurnaceRecipes::instance;
  if ( !FurnaceRecipes::instance )
  {
    v2 = (FurnaceRecipes *)operator new(0x30u);
    FurnaceRecipes::FurnaceRecipes(v2);
    FurnaceRecipes::instance = (int)v2;
    return (int)v2;
  }
  return result;
}


// ===== _ZN14FurnaceRecipes22teardownFurnaceRecipesEv @ 0x2a68e8 =====
void __fastcall FurnaceRecipes::teardownFurnaceRecipes(FurnaceRecipes *this)
{
  _DWORD **v1; // r4

  v1 = (_DWORD **)FurnaceRecipes::instance;
  if ( FurnaceRecipes::instance )
  {
    std::_Rb_tree<int,std::pair<int const,ItemInstance>,std::_Select1st<std::pair<int const,ItemInstance>>,std::less<int>,std::allocator<std::pair<int const,ItemInstance>>>::_M_erase(
      FurnaceRecipes::instance + 24,
      *(_DWORD **)(FurnaceRecipes::instance + 32));
    std::_Rb_tree<int,std::pair<int const,ItemInstance>,std::_Select1st<std::pair<int const,ItemInstance>>,std::less<int>,std::allocator<std::pair<int const,ItemInstance>>>::_M_erase(
      (int)v1,
      v1[2]);
    operator delete(v1);
    FurnaceRecipes::instance = 0;
  }
}


// ===== DATA _ZN14FurnaceRecipes8instanceE_ptr @ 0x48329c =====
// hex: 8822fa0068cb430080aa4300c823fa00c0aa4300f021fa0004fe3e00fcfd3e00
// ===== DATA _ZN14FurnaceRecipes8instanceE @ 0xfa2288 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
