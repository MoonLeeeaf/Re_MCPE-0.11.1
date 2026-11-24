// ===== _ZN6Recipe11getItemPackEv @ 0x195e58 =====
char *__fastcall Recipe::getItemPack(Recipe *this)
{
  return (char *)this + 4;
}


// ===== _ZN6RecipeD0Ev @ 0x1aeb38 =====
void __fastcall Recipe::~Recipe(Recipe *this)
{
  *(_DWORD *)this = &off_42A4B8;
  std::_Rb_tree<int,std::pair<int const,int>,std::_Select1st<std::pair<int const,int>>,std::less<int>,std::allocator<std::pair<int const,int>>>::_M_erase(
    (int)this + 4,
    *((_DWORD **)this + 3));
  operator delete(this);
}


// ===== _ZN6RecipeD2Ev @ 0x1aebf0 =====
// Alternative name is '_ZN6RecipeD1Ev'
void __fastcall Recipe::~Recipe(Recipe *this)
{
  char *v1; // r6
  int v2; // r4
  int v3; // r5

  *(_DWORD *)this = &off_42A4B8;
  v1 = (char *)this + 4;
  v2 = *((_DWORD *)this + 3);
  if ( v2 )
  {
    while ( 1 )
    {
      std::_Rb_tree<int,std::pair<int const,int>,std::_Select1st<std::pair<int const,int>>,std::less<int>,std::allocator<std::pair<int const,int>>>::_M_erase(
        (int)v1,
        *(_DWORD **)(v2 + 12));
      v3 = *(_DWORD *)(v2 + 8);
      operator delete((void *)v2);
      if ( !v3 )
        break;
      v2 = v3;
    }
  }
}


// ===== _ZN6Recipe13isAnyAuxValueEi @ 0x2bba7c =====
bool __fastcall Recipe::isAnyAuxValue(Recipe *this, int a2)
{
  return (int)this <= 255
      && this != (Recipe *)*(unsigned __int8 *)(Tile::cloth + 68)
      && this != (Recipe *)*(unsigned __int8 *)(Tile::stoneSlabHalf + 68)
      && this != (Recipe *)*(unsigned __int8 *)(Tile::sandStone + 68)
      && this != (Recipe *)*(unsigned __int8 *)(Tile::log + 68)
      && this != (Recipe *)*(unsigned __int8 *)(Tile::log2 + 68)
      && this != (Recipe *)*(unsigned __int8 *)(Tile::wood + 68)
      && this != (Recipe *)*(unsigned __int8 *)(Tile::doublePlant + 68)
      && this != (Recipe *)*(unsigned __int8 *)(Tile::redFlower + 68)
      && this != (Recipe *)*(unsigned __int8 *)(Tile::rock + 68);
}


// ===== DATA _ZN6Recipe8SIZE_3X3E @ 0x3eff94 =====
// hex: 0100000000000000010003020100000000000000020000000300000000000000
// ===== DATA _ZN6Recipe8SIZE_2X2E @ 0x3eff98 =====
// hex: 0000000001000302010000000000000002000000030000000000000001000000
// ===== DATA _ZTV6Recipe @ 0x42a4b0 =====
// hex: 0000000000000000f1eb1a0039eb1a007c6a3600595e19007c6a36007c6a3600
// ===== DATA _ZN6Recipe8SIZE_3X3E_ptr @ 0x481be0 =====
// hex: 94ff3e0098ff3e00b40bfa0068b14300a4b8f500a0ab420078bbf500c0bbf500
// ===== DATA _ZN6Recipe8SIZE_2X2E_ptr @ 0x481be4 =====
// hex: 98ff3e00b40bfa0068b14300a4b8f500a0ab420078bbf500c0bbf50010db4300
// ===== DATA _ZTV6Recipe_ptr @ 0x481e4c =====
// hex: b0a4420060a5420050bbf5007805440040bbf500b4f83e00d809fa004cc9f900
