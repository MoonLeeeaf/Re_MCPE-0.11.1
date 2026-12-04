// ===== _ZN12ShapedRecipe8assembleEP17CraftingContainer @ 0x196098 =====
int __fastcall ShapedRecipe::assemble(int a1)
{
  return a1 + 40;
}


// ===== _ZN12ShapedRecipe4sizeEv @ 0x19609c =====
int __fastcall ShapedRecipe::size(ShapedRecipe *this)
{
  return *((_DWORD *)this + 8) * *((_DWORD *)this + 7);
}


// ===== _ZN12ShapedRecipe8getItemsEv @ 0x1960a8 =====
_DWORD *__fastcall ShapedRecipe::getItems(_DWORD *this)
{
  *this = 0;
  *(this + 1) = 0;
  *(this + 2) = 0;
  return this;
}


// ===== _ZN12ShapedRecipe13getIngredientEiii @ 0x1960b4 =====
int __fastcall ShapedRecipe::getIngredient(ShapedRecipe *this, unsigned int a2, unsigned int a3, int a4)
{
  unsigned int v4; // r3
  signed int v5; // r4

  if ( a4 == 1 )
  {
    if ( *((_DWORD *)this + 7) == 1 )
      --a2;
    if ( *((_DWORD *)this + 8) == 1 )
      --a3;
    v4 = (a2 >> 31) | (a3 >> 31);
    if ( !v4 )
      goto LABEL_3;
    return 0;
  }
  v4 = (a2 >> 31) | (a3 >> 31);
  if ( v4 )
    return 0;
LABEL_3:
  v5 = *((_DWORD *)this + 7);
  if ( (int)a2 >= v5 || (signed int)a3 >= *((_DWORD *)this + 8) )
    return v4;
  else
    return *((_DWORD *)this + 9) + 16 * (a2 + v5 * a3);
}


// ===== _ZN12ShapedRecipe15getCraftingSizeEv @ 0x196118 =====
bool __fastcall ShapedRecipe::getCraftingSize(ShapedRecipe *this)
{
  return *((int *)this + 7) > 2 || *((int *)this + 8) > 2;
}


// ===== _ZN12ShapedRecipe16getMaxCraftCountER8ItemPack @ 0x197e58 =====
int __fastcall ShapedRecipe::getMaxCraftCount(ShapedRecipe *this, ItemPack *a2)
{
  return ItemPack::getMaxMultipliesOf(a2, (ShapedRecipe *)((char *)this + 4));
}


// ===== _ZN12ShapedRecipe7matchesEP17CraftingContainer @ 0x199b68 =====
int __fastcall ShapedRecipe::matches(_DWORD *a1, _DWORD *a2)
{
  int v2; // r2
  int v5; // r3
  int v6; // r10
  int v7; // r10
  int v8; // r9
  int v9; // r7
  int v10; // r5
  int j; // r10
  int v13; // r3
  int v14; // r3
  int v15; // r1
  int v16; // r2
  int v17; // r1
  int v18; // r10
  int v19; // r2
  int v20; // r9
  int v21; // r7
  int v22; // r5
  int i; // r10
  int v25; // r3
  int v26; // r3
  int v27; // r1
  int v28; // r2
  int v29; // r1
  int v30; // r3
  int AuxValue; // r2
  int v33; // r2
  int v34; // r3
  ItemInstance *v36; // [sp+4h] [bp-20h]
  ItemInstance *v37; // [sp+4h] [bp-20h]
  int v38; // [sp+8h] [bp-1Ch]
  int v39; // [sp+8h] [bp-1Ch]
  int v40; // [sp+Ch] [bp-18h]
  int v41; // [sp+10h] [bp-14h] BYREF
  int v42; // [sp+14h] [bp-10h]
  int v43; // [sp+18h] [bp-Ch]
  char v44; // [sp+1Ch] [bp-8h]

  v2 = 3 - a1[7];
  if ( v2 < 0 )
    return 0;
  v40 = 0;
  v5 = 3 - a1[8];
  while ( v5 < 0 )
  {
LABEL_51:
    if ( v2 < 1 - v40-- )
      return 0;
  }
  v6 = 0;
LABEL_20:
  v20 = v40;
  v21 = 0;
  v39 = v6;
  while ( 2 )
  {
    v22 = v39;
    for ( i = 0; i != 3; ++i )
    {
      ItemInstance::ItemInstance((ItemInstance *)&v41);
      if ( v22 >= 0 && v20 >= 0 )
      {
        v25 = a1[7];
        if ( v25 > v20 && v22 < a1[8] )
        {
          v26 = a1[9] + 16 * (v25 - v20 + v25 * v22 - 1);
          v27 = *(_DWORD *)(v26 + 4);
          v28 = *(_DWORD *)(v26 + 8);
          v41 = *(_DWORD *)v26;
          v42 = v27;
          v43 = v28;
          v44 = *(_BYTE *)(v26 + 12);
        }
      }
      v29 = a2[3];
      if ( v21 < v29 && (v30 = (*(int (__fastcall **)(_DWORD *, int))(*a2 + 8))(a2, v21 + v29 * i)) != 0 )
      {
        v36 = (ItemInstance *)v30;
        if ( ItemInstance::isNull((ItemInstance *)&v41)
          || v42 != *((_DWORD *)v36 + 1)
          || !v42
          || ItemInstance::getAuxValue((ItemInstance *)&v41) != -1
          && (AuxValue = ItemInstance::getAuxValue((ItemInstance *)&v41), AuxValue != ItemInstance::getAuxValue(v36)) )
        {
          v7 = v39;
          goto LABEL_7;
        }
      }
      else if ( !ItemInstance::isNull((ItemInstance *)&v41) )
      {
        v7 = v39;
        ItemInstance::isNull((ItemInstance *)&v41);
LABEL_7:
        v8 = v40;
        v9 = 0;
        v38 = v7;
        while ( 2 )
        {
          v10 = v38;
          for ( j = 0; j != 3; ++j )
          {
            ItemInstance::ItemInstance((ItemInstance *)&v41);
            if ( v10 >= 0 && v8 >= 0 )
            {
              v13 = a1[7];
              if ( v13 > v8 && v10 < a1[8] )
              {
                v14 = a1[9] + 16 * (v8 + v13 * v10);
                v15 = *(_DWORD *)(v14 + 4);
                v16 = *(_DWORD *)(v14 + 8);
                v41 = *(_DWORD *)v14;
                v42 = v15;
                v43 = v16;
                v44 = *(_BYTE *)(v14 + 12);
              }
            }
            v17 = a2[3];
            if ( v17 > v9 && (v34 = (*(int (__fastcall **)(_DWORD *, int))(*a2 + 8))(a2, v9 + v17 * j)) != 0 )
            {
              v37 = (ItemInstance *)v34;
              if ( ItemInstance::isNull((ItemInstance *)&v41)
                || v42 != *((_DWORD *)v37 + 1)
                || !v42
                || ItemInstance::getAuxValue((ItemInstance *)&v41) != -1
                && (v33 = ItemInstance::getAuxValue((ItemInstance *)&v41), v33 != ItemInstance::getAuxValue(v37)) )
              {
                v18 = v38;
                goto LABEL_19;
              }
            }
            else if ( !ItemInstance::isNull((ItemInstance *)&v41) )
            {
              v18 = v38;
              ItemInstance::isNull((ItemInstance *)&v41);
LABEL_19:
              v19 = 1 - v18;
              v6 = v18 - 1;
              v5 = 3 - a1[8];
              if ( v5 >= v19 )
                goto LABEL_20;
              v2 = 3 - a1[7];
              goto LABEL_51;
            }
            ++v10;
          }
          ++v9;
          ++v8;
          if ( v9 != 3 )
            continue;
          return 1;
        }
      }
      ++v22;
    }
    ++v21;
    ++v20;
    if ( v21 != 3 )
      continue;
    return 1;
  }
}


// ===== _ZN12ShapedRecipeD2Ev @ 0x1aeb64 =====
// Alternative name is '_ZN12ShapedRecipeD1Ev'
void __fastcall ShapedRecipe::~ShapedRecipe(ShapedRecipe *this)
{
  void *v2; // r0
  void *v3; // r0

  v2 = (void *)*((_DWORD *)this + 9);
  *(_DWORD *)this = &off_42A568;
  if ( v2 )
    operator delete[](v2);
  v3 = (void *)*((_DWORD *)this + 10);
  if ( v3 )
    operator delete(v3);
  *(_DWORD *)this = &off_42A4B8;
  std::_Rb_tree<int,std::pair<int const,int>,std::_Select1st<std::pair<int const,int>>,std::less<int>,std::allocator<std::pair<int const,int>>>::_M_erase(
    (int)this + 4,
    *((_DWORD **)this + 3));
}


// ===== _ZN12ShapedRecipeD0Ev @ 0x1aeba8 =====
void __fastcall ShapedRecipe::~ShapedRecipe(ShapedRecipe *this)
{
  void *v2; // r0
  void *v3; // r0

  v2 = (void *)*((_DWORD *)this + 9);
  *(_DWORD *)this = &off_42A568;
  if ( v2 )
    operator delete[](v2);
  v3 = (void *)*((_DWORD *)this + 10);
  if ( v3 )
    operator delete(v3);
  *(_DWORD *)this = &off_42A4B8;
  std::_Rb_tree<int,std::pair<int const,int>,std::_Select1st<std::pair<int const,int>>,std::less<int>,std::allocator<std::pair<int const,int>>>::_M_erase(
    (int)this + 4,
    *((_DWORD **)this + 3));
  operator delete(this);
}


// ===== DATA _ZTV12ShapedRecipe @ 0x42a560 =====
// hex: 000000000000000065eb1a00a9eb1a00699b1900595e1900597e19009d601900
// ===== DATA _ZTV12ShapedRecipe_ptr @ 0x481e50 =====
// hex: 60a5420050bbf5007805440040bbf500b4f83e00d809fa004cc9f9001cc9f900
