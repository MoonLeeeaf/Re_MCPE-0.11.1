// ===== _ZN15CraftingFilters17isStonecutterItemERK12ItemInstance @ 0x2f7e64 =====
bool __fastcall CraftingFilters::isStonecutterItem(CraftingFilters *this, const ItemInstance *a2)
{
  int v2; // r5
  int v3; // r3

  v2 = *((_DWORD *)this + 2);
  if ( !v2
    || v2 == Tile::lapisBlock
    || v2 == Tile::furnace
    || v2 == Tile::stonecutterBench
    || v2 == Tile::stainedClay
    || v2 == Tile::stoneSlabHalf && ItemInstance::getAuxValue(this) == 2 )
  {
    return 0;
  }
  v3 = *(_DWORD *)(v2 + 108);
  return v3 == Material::stone || v3 == Material::sand;
}


