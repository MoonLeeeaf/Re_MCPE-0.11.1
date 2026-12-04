// ===== _ZN7Recipes12getRecipeForERK12ItemInstance @ 0x1a395c =====
int __fastcall Recipes::getRecipeFor(Recipes *this, const ItemInstance *a2)
{
  int v2; // r3
  unsigned int i; // r4
  int v6; // r5
  const ItemInstance **v7; // r0
  int v8; // r3
  int AuxValue; // r9
  int v10; // r9
  _BYTE v12[4]; // [sp+0h] [bp-14h] BYREF
  int v13; // [sp+4h] [bp-10h]

  v2 = *(_DWORD *)this;
  if ( (unsigned int)(*((_DWORD *)this + 1) - *(_DWORD *)this) >> 2 )
  {
    for ( i = 0; i < (*((_DWORD *)this + 1) - *(_DWORD *)this) >> 2; ++i )
    {
      v6 = *(_DWORD *)(v2 + 4 * i);
      v7 = (const ItemInstance **)(*(int (__fastcall **)(int))(*(_DWORD *)v6 + 28))(v6);
      ItemInstance::ItemInstance((ItemInstance *)v12, *v7);
      v8 = *((_DWORD *)a2 + 1);
      if ( v8 == v13 && v8 )
        goto LABEL_6;
      if ( *(_BYTE *)a2 )
      {
        if ( v12[0] != *(unsigned __int8 *)a2 )
          goto LABEL_6;
      }
      else
      {
        AuxValue = ItemInstance::getAuxValue(a2);
        if ( AuxValue == ItemInstance::getAuxValue((ItemInstance *)v12) )
          return v6;
        if ( v12[0] != *(unsigned __int8 *)a2 )
          goto LABEL_6;
      }
      v10 = ItemInstance::getAuxValue(a2);
      if ( v10 == ItemInstance::getAuxValue((ItemInstance *)v12) )
        return v6;
LABEL_6:
      v2 = *(_DWORD *)this;
    }
  }
  return 0;
}


// ===== _ZN7Recipes10getRecipesEv @ 0x1a39f0 =====
void __fastcall Recipes::getRecipes(Recipes *this)
{
  ;
}


// ===== _ZN7RecipesD2Ev @ 0x1a39f4 =====
// Alternative name is '_ZN7RecipesD1Ev'
void __fastcall Recipes::~Recipes(Recipes *this)
{
  _DWORD *v2; // r2
  int v3; // r6
  unsigned int v4; // r4
  int v5; // r0
  _DWORD *v6; // r3

  v2 = *(_DWORD **)this;
  v3 = *((_DWORD *)this + 1);
  if ( (unsigned int)(v3 - *(_DWORD *)this) >> 2 )
  {
    v4 = 0;
    do
    {
      v5 = v2[v4];
      v6 = v2;
      if ( v5 )
      {
        (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
        v6 = *(_DWORD **)this;
        v3 = *((_DWORD *)this + 1);
      }
      ++v4;
      v2 = v6;
    }
    while ( v4 < (v3 - (int)v6) >> 2 );
  }
  if ( v2 )
    operator delete(v2);
}


// ===== _ZN7Recipes15teardownRecipesEv @ 0x1a3a30 =====
int __fastcall Recipes::teardownRecipes(Recipes *this)
{
  void *v1; // r4

  v1 = (void *)Recipes::instance;
  if ( Recipes::instance )
  {
    Recipes::~Recipes((Recipes *)Recipes::instance);
    operator delete(v1);
    Recipes::instance = 0;
  }
  return FurnaceRecipes::teardownFurnaceRecipes(this);
}


// ===== _ZN7Recipes5ShapeERKSs @ 0x1aeee8 =====
int __fastcall Recipes::Shape(int a1, int a2)
{
  *(_DWORD *)a1 = 0;
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)(a1 + 8) = 0;
  std::vector<std::string>::_M_emplace_back_aux<std::string const&>((char **)a1, a2);
  return a1;
}


// ===== _ZN7Recipes5ShapeERKSsS1_ @ 0x1aeefc =====
int __fastcall Recipes::Shape(int a1, int a2, int a3)
{
  int v5; // r0

  *(_DWORD *)a1 = 0;
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)(a1 + 8) = 0;
  std::vector<std::string>::_M_emplace_back_aux<std::string const&>((char **)a1, a2);
  v5 = *(_DWORD *)(a1 + 4);
  if ( v5 == *(_DWORD *)(a1 + 8) )
  {
    std::vector<std::string>::_M_emplace_back_aux<std::string const&>((char **)a1, a3);
  }
  else
  {
    if ( v5 )
    {
      sub_3AB8DC(v5, a3);
      v5 = *(_DWORD *)(a1 + 4);
    }
    *(_DWORD *)(a1 + 4) = v5 + 4;
  }
  return a1;
}


// ===== _ZN7Recipes5ShapeERKSsS1_S1_ @ 0x1aef34 =====
int __fastcall Recipes::Shape(int a1, int a2, int a3, int a4)
{
  int v7; // r0
  int v8; // r5
  int v9; // r0

  *(_DWORD *)a1 = 0;
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)(a1 + 8) = 0;
  std::vector<std::string>::_M_emplace_back_aux<std::string const&>((char **)a1, a2);
  v7 = *(_DWORD *)(a1 + 4);
  v8 = *(_DWORD *)(a1 + 8);
  if ( v7 == v8 )
  {
    std::vector<std::string>::_M_emplace_back_aux<std::string const&>((char **)a1, a3);
    v9 = *(_DWORD *)(a1 + 4);
    v8 = *(_DWORD *)(a1 + 8);
  }
  else
  {
    if ( v7 )
    {
      sub_3AB8DC(v7, a3);
      v7 = *(_DWORD *)(a1 + 4);
      v8 = *(_DWORD *)(a1 + 8);
    }
    v9 = v7 + 4;
    *(_DWORD *)(a1 + 4) = v9;
  }
  if ( v9 == v8 )
  {
    std::vector<std::string>::_M_emplace_back_aux<std::string const&>((char **)a1, a4);
  }
  else
  {
    if ( v9 )
    {
      sub_3AB8DC(v9, a4);
      v9 = *(_DWORD *)(a1 + 4);
    }
    *(_DWORD *)(a1 + 4) = v9 + 4;
  }
  return a1;
}


// ===== _ZN7Recipes15addShapedRecipeERKSt6vectorI12ItemInstanceSaIS1_EERKS0_ISsSaISsEERKS0_INS_4TypeESaISA_EE @ 0x1b45d8 =====
int *__fastcall Recipes::addShapedRecipe(int a1, const ItemInstance **a2, _DWORD *a3, int *a4)
{
  unsigned int v4; // r5
  int *v5; // r6
  int *result; // r0
  _DWORD *v9; // r1
  int v10; // r3
  int v11; // r11
  int v12; // r5
  int v13; // r1
  unsigned int v14; // r6
  int v15; // r10
  int v16; // r11
  char v17; // r9
  const Item *v18; // r1
  const Tile *v19; // r1
  _DWORD *v20; // r3
  int v21; // r4
  unsigned int v22; // r0
  int v23; // r7
  ItemPack *v24; // r6
  ItemInstance *v25; // r5
  int v26; // r2
  int i; // r5
  int *v28; // r3
  unsigned int v29; // r7
  int *v30; // lr
  unsigned int v31; // r1
  _DWORD *v32; // lr
  int v33; // t1
  char *v34; // r3
  int v35; // r7
  int v36; // r0
  _DWORD *v37; // r0
  ItemPack *v38; // r9
  _DWORD *v39; // r5
  const ItemInstance *v40; // r1
  const ItemInstance *v41; // r2
  int v42; // r2
  unsigned int v43; // r7
  int v44; // r8
  const ItemInstance *v45; // r7
  const ItemInstance *v46; // r10
  ItemInstance *v47; // r4
  int j; // r7
  const ItemInstance *v49; // r1
  int IdForItemInstance; // r0
  int v51; // r1
  int v52; // r2
  const ItemInstance *v53; // [sp+0h] [bp-7Ch]
  int v56; // [sp+1Ch] [bp-60h]
  int v57; // [sp+20h] [bp-5Ch]
  int v58; // [sp+2Ch] [bp-50h] BYREF
  char v59[8]; // [sp+30h] [bp-4Ch] BYREF
  int v60; // [sp+38h] [bp-44h] BYREF
  int v61; // [sp+3Ch] [bp-40h]
  int v62; // [sp+40h] [bp-3Ch]
  char v63; // [sp+44h] [bp-38h]
  _DWORD *v64; // [sp+48h] [bp-34h] BYREF
  int v65; // [sp+4Ch] [bp-30h] BYREF
  int v66; // [sp+50h] [bp-2Ch]
  char v67; // [sp+54h] [bp-28h]
  int v68; // [sp+60h] [bp-1Ch] BYREF
  int v69; // [sp+64h] [bp-18h] BYREF
  int *v70; // [sp+68h] [bp-14h]
  int *v71; // [sp+6Ch] [bp-10h]
  int *v72; // [sp+70h] [bp-Ch]
  int v73; // [sp+74h] [bp-8h]

  result = &GLOBAL_OFFSET_TABLE_;
  if ( *a3 != a3[1] )
  {
    sub_3AC20C(&v58, byte_3DA938, &v68);
    v9 = (_DWORD *)*a3;
    v10 = (a3[1] - *a3) >> 2;
    v57 = v10;
    if ( v10 )
    {
      v5 = &v58;
      v4 = 0;
    }
    v56 = *(_DWORD *)(*(_DWORD *)*a3 - 12);
    if ( v10 )
    {
      do
      {
        sub_3AB378(v5, &v9[v4]);
        v9 = (_DWORD *)*a3;
        ++v4;
      }
      while ( v4 < (a3[1] - *a3) >> 2 );
    }
    v11 = *a4;
    v12 = 0;
    v13 = a4[1] - *a4;
    v69 = 0;
    v70 = 0;
    v73 = 0;
    v71 = &v69;
    v72 = &v69;
    if ( -1227133513 * (v13 >> 2) )
    {
      v14 = 0;
      v15 = v11;
      do
      {
        v16 = v15 + v12;
        v17 = *(_BYTE *)(v15 + v12 + 24);
        ItemInstance::ItemInstance((ItemInstance *)&v60);
        v18 = *(const Item **)(v15 + v12);
        if ( v18 )
        {
          ItemInstance::ItemInstance((ItemInstance *)&v64, v18);
          v60 = (int)v64;
          v61 = v65;
          v62 = v66;
          v63 = v67;
        }
        else
        {
          v19 = *(const Tile **)(v16 + 4);
          if ( v19 )
          {
            ItemInstance::ItemInstance((ItemInstance *)&v64, v19, 1, -1);
            v60 = (int)v64;
            v61 = v65;
            v62 = v66;
            v63 = v67;
          }
          else if ( !ItemInstance::isNull((ItemInstance *)(v16 + 8)) )
          {
            v51 = *(_DWORD *)(v16 + 12);
            v52 = *(_DWORD *)(v16 + 16);
            v60 = *(_DWORD *)(v16 + 8);
            v61 = v51;
            v62 = v52;
            v63 = *(_BYTE *)(v16 + 20);
          }
        }
        LOBYTE(v64) = v17;
        ItemInstance::ItemInstance((ItemInstance *)&v65, (const ItemInstance *)&v60);
        ++v14;
        std::_Rb_tree<char,std::pair<char const,ItemInstance>,std::_Select1st<std::pair<char const,ItemInstance>>,std::less<char>,std::allocator<std::pair<char const,ItemInstance>>>::_M_insert_unique<std::pair<char,ItemInstance>>(
          (int)v59,
          &v68,
          (unsigned __int8 *)&v64);
        v15 = *a4;
        v12 += 28;
      }
      while ( v14 < -1227133513 * ((a4[1] - *a4) >> 2) );
    }
    v21 = v57 * v56;
    if ( (unsigned int)(v57 * v56) <= 0x7F00000 )
      v22 = 16 * v21;
    else
      v22 = -1;
    v23 = v21 - 1;
    v24 = (ItemPack *)operator new[](v22);
    v25 = v24;
    if ( v21 )
    {
      do
      {
        --v23;
        ItemInstance::ItemInstance(v25);
        v25 = (ItemInstance *)((char *)v25 + 16);
      }
      while ( v23 != -1 );
    }
    if ( v21 > 0 )
    {
      v26 = v58;
      for ( i = 0; i != v21; ++i )
      {
        if ( *(int *)(v26 - 4) >= 0 )
        {
          sub_3AA8DC(&v58);
          v26 = v58;
        }
        v28 = v70;
        v29 = *(unsigned __int8 *)(v26 + i);
        if ( v70 )
        {
          v30 = &v69;
          do
          {
            v31 = *((unsigned __int8 *)v28 + 16);
            if ( v31 < v29 )
              v28 = (int *)v28[3];
            else
              v30 = v28;
            if ( v31 >= v29 )
              v28 = (int *)v28[2];
          }
          while ( v28 );
          if ( v30 != &v69 && *((unsigned __int8 *)v30 + 16) <= v29 )
          {
            v33 = v30[5];
            v32 = v30 + 5;
            v34 = (char *)v24 + 16 * i;
            v35 = v32[1];
            v36 = v32[2];
            *(_DWORD *)v34 = v33;
            *((_DWORD *)v34 + 1) = v35;
            *((_DWORD *)v34 + 2) = v36;
            v34[12] = *((_BYTE *)v32 + 12);
          }
        }
      }
    }
    v37 = (_DWORD *)operator new(0x34u);
    v38 = (ItemPack *)(v37 + 1);
    v37[2] = 0;
    v37[4] = v37 + 2;
    v37[5] = v37 + 2;
    v39 = v37;
    v37[3] = 0;
    v37[6] = 0;
    v37[9] = v24;
    *v37 = &off_42A568;
    v40 = a2[1];
    v41 = *a2;
    v37[7] = v56;
    v42 = v40 - v41;
    v37[10] = 0;
    v43 = v42 >> 4;
    v37[11] = 0;
    v37[8] = v57;
    v37[12] = 0;
    if ( v42 >> 4 )
    {
      if ( v43 >= 0x10000000 )
        sub_3AC550(v56);
      v43 *= 16;
      v44 = operator new(v43);
    }
    else
    {
      v44 = v42 >> 4;
    }
    v39[10] = v44;
    v39[12] = v43 + v44;
    v39[11] = v44;
    v45 = a2[1];
    v53 = *a2;
    if ( *a2 != v45 )
    {
      v46 = *a2;
      v47 = (ItemInstance *)v44;
      do
      {
        if ( v47 )
          ItemInstance::ItemInstance(v47, v46);
        v46 = (const ItemInstance *)((char *)v46 + 16);
        v47 = (ItemInstance *)((char *)v47 + 16);
      }
      while ( v45 != v46 );
      v21 = v57 * v56;
      v44 += ((v45 - (const ItemInstance *)((char *)v53 + 16)) & 0xFFFFFFF0) + 16;
    }
    v39[11] = v44;
    if ( v21 > 0 )
    {
      for ( j = 0; j != v21; ++j )
      {
        if ( !ItemInstance::isNull(v24) )
        {
          IdForItemInstance = ItemPack::getIdForItemInstance(v24, v49);
          ItemPack::add(v38, IdForItemInstance, 1);
        }
        v24 = (ItemPack *)((char *)v24 + 16);
      }
    }
    v64 = v39;
    v20 = *(_DWORD **)(a1 + 4);
    if ( v20 == *(_DWORD **)(a1 + 8) )
    {
      std::vector<Recipe *>::_M_emplace_back_aux<Recipe *>((void **)a1, (int *)&v64);
    }
    else
    {
      if ( v20 )
      {
        *v20 = v39;
        v20 = *(_DWORD **)(a1 + 4);
      }
      *(_DWORD *)(a1 + 4) = v20 + 1;
    }
    std::_Rb_tree<char,std::pair<char const,ItemInstance>,std::_Select1st<std::pair<char const,ItemInstance>>,std::less<char>,std::allocator<std::pair<char const,ItemInstance>>>::_M_erase(
      (int)&v68,
      v70);
    return (int *)sub_3AA720(v58 - 12, &v64);
  }
  return result;
}


// ===== _ZN7Recipes15addShapedRecipeERK12ItemInstanceRKSt6vectorISsSaISsEERKS3_INS_4TypeESaIS8_EE @ 0x1b48fc =====
void __fastcall Recipes::addShapedRecipe(int a1, const ItemInstance *a2, _DWORD *a3, int *a4)
{
  char *v7; // r0
  char *v8; // r5
  void *v9; // [sp+4h] [bp-20h] BYREF
  char *v10; // [sp+8h] [bp-1Ch]
  char *v11; // [sp+Ch] [bp-18h]
  _BYTE v12[20]; // [sp+10h] [bp-14h] BYREF

  ItemInstance::ItemInstance((ItemInstance *)v12, a2);
  v10 = 0;
  v7 = (char *)operator new(0x10u);
  v8 = v7 + 16;
  v9 = v7;
  v11 = v7 + 16;
  if ( v7 )
    ItemInstance::ItemInstance((ItemInstance *)v7, (const ItemInstance *)v12);
  v10 = v8;
  Recipes::addShapedRecipe(a1, (const ItemInstance **)&v9, a3, a4);
  if ( v9 )
    operator delete(v9);
}


// ===== _ZN7Recipes15addShapedRecipeERK12ItemInstanceRKSsRKSt6vectorINS_4TypeESaIS6_EE @ 0x1b494c =====
void __fastcall Recipes::addShapedRecipe(int a1, const ItemInstance *a2, int a3, int *a4)
{
  int *v7; // r4
  int *v8; // r5
  int v9; // r3
  int v10; // t1
  void *v11; // r0
  void *v12; // r0
  unsigned int *v13; // r3
  int v14; // r2
  void *v15; // [sp+4h] [bp-10h] BYREF
  int *v16; // [sp+8h] [bp-Ch]

  Recipes::Shape((int)&v15, a3);
  Recipes::addShapedRecipe(a1, a2, &v15, a4);
  v7 = (int *)v15;
  v8 = v16;
  if ( v15 == v16 )
  {
    v12 = v15;
  }
  else
  {
    do
    {
      v10 = *v7++;
      v9 = v10;
      v11 = (void *)(v10 - 12);
      if ( (int *)(v10 - 12) != &dword_FAFC38 )
      {
        v13 = (unsigned int *)(v9 - 4);
        __dmb(0xFu);
        do
          v14 = __ldrex(v13);
        while ( __strex(v14 - 1, v13) );
        __dmb(0xFu);
        if ( v14 <= 0 )
          operator delete(v11);
      }
    }
    while ( v8 != v7 );
    v12 = v15;
  }
  if ( v12 )
    operator delete(v12);
}


// ===== _ZN7Recipes15addShapedRecipeERK12ItemInstanceRKSsS4_RKSt6vectorINS_4TypeESaIS6_EE @ 0x1b49cc =====
void __fastcall Recipes::addShapedRecipe(int a1, const ItemInstance *a2, int a3, int a4, int *a5)
{
  int *v7; // r4
  int *v8; // r5
  int v9; // r3
  int v10; // t1
  void *v11; // r0
  void *v12; // r0
  unsigned int *v13; // r3
  int v14; // r2
  void *v15; // [sp+4h] [bp-10h] BYREF
  int *v16; // [sp+8h] [bp-Ch]

  Recipes::Shape((int)&v15, a3, a4);
  Recipes::addShapedRecipe(a1, a2, &v15, a5);
  v7 = (int *)v15;
  v8 = v16;
  if ( v15 == v16 )
  {
    v12 = v15;
  }
  else
  {
    do
    {
      v10 = *v7++;
      v9 = v10;
      v11 = (void *)(v10 - 12);
      if ( (int *)(v10 - 12) != &dword_FAFC38 )
      {
        v13 = (unsigned int *)(v9 - 4);
        __dmb(0xFu);
        do
          v14 = __ldrex(v13);
        while ( __strex(v14 - 1, v13) );
        __dmb(0xFu);
        if ( v14 <= 0 )
          operator delete(v11);
      }
    }
    while ( v8 != v7 );
    v12 = v15;
  }
  if ( v12 )
    operator delete(v12);
}


// ===== _ZN7Recipes15addShapedRecipeERK12ItemInstanceRKSsS4_S4_RKSt6vectorINS_4TypeESaIS6_EE @ 0x1b4a4c =====
void __fastcall Recipes::addShapedRecipe(int a1, const ItemInstance *a2, int a3, int a4, int a5, int *a6)
{
  int *v8; // r4
  int *v9; // r5
  int v10; // r3
  int v11; // t1
  void *v12; // r0
  void *v13; // r0
  unsigned int *v14; // r3
  int v15; // r2
  void *v16; // [sp+4h] [bp-10h] BYREF
  int *v17; // [sp+8h] [bp-Ch]

  Recipes::Shape((int)&v16, a3, a4, a5);
  Recipes::addShapedRecipe(a1, a2, &v16, a6);
  v8 = (int *)v16;
  v9 = v17;
  if ( v16 == v17 )
  {
    v13 = v16;
  }
  else
  {
    do
    {
      v11 = *v8++;
      v10 = v11;
      v12 = (void *)(v11 - 12);
      if ( (int *)(v11 - 12) != &dword_FAFC38 )
      {
        v14 = (unsigned int *)(v10 - 4);
        __dmb(0xFu);
        do
          v15 = __ldrex(v14);
        while ( __strex(v15 - 1, v14) );
        __dmb(0xFu);
        if ( v15 <= 0 )
          operator delete(v12);
      }
    }
    while ( v9 != v8 );
    v13 = v16;
  }
  if ( v13 )
    operator delete(v13);
}


// ===== _ZN7Recipes22_addStoneStairsRecipesEv @ 0x1b81e0 =====
int __fastcall Recipes::_addStoneStairsRecipes(Recipes *this)
{
  _BYTE v3[4]; // [sp+18h] [bp-Ch] BYREF
  _BYTE v4[4]; // [sp+1Ch] [bp-8h] BYREF
  _BYTE v5[4]; // [sp+20h] [bp-4h] BYREF
  int v6; // [sp+24h] [bp+0h] BYREF
  int v7; // [sp+28h] [bp+4h] BYREF
  int v8; // [sp+2Ch] [bp+8h] BYREF
  void *v9; // [sp+30h] [bp+Ch] BYREF
  int v10; // [sp+34h] [bp+10h]
  int v11; // [sp+38h] [bp+14h]
  _BYTE v12[16]; // [sp+3Ch] [bp+18h] BYREF
  int v13; // [sp+4Ch] [bp+28h] BYREF
  int v14; // [sp+50h] [bp+2Ch]
  _BYTE v15[16]; // [sp+54h] [bp+30h] BYREF
  char v16; // [sp+64h] [bp+40h]

  ItemInstance::ItemInstance((ItemInstance *)v12, (const Tile *)Tile::stairs_stone, 4);
  sub_3AC20C(&v6, "#  ", v3);
  sub_3AC20C(&v7, "## ", v4);
  sub_3AC20C(&v8, "###", v5);
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v13 = 0;
  v14 = Tile::stoneBrick;
  ItemInstance::ItemInstance((ItemInstance *)v15);
  v16 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v9, (int)&v13);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v12, (int)&v6, (int)&v7, (int)&v8, (int *)&v9);
  if ( v9 )
    operator delete(v9);
  sub_3AA720(v8 - 12, &v13);
  sub_3AA720(v7 - 12, &v13);
  sub_3AA720(v6 - 12, &v13);
  ItemInstance::ItemInstance((ItemInstance *)v12, (const Tile *)Tile::stairs_brick, 4);
  sub_3AC20C(&v6, "#  ", v3);
  sub_3AC20C(&v7, "## ", v4);
  sub_3AC20C(&v8, "###", v5);
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v13 = 0;
  v14 = Tile::redBrick;
  ItemInstance::ItemInstance((ItemInstance *)v15);
  v16 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v9, (int)&v13);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v12, (int)&v6, (int)&v7, (int)&v8, (int *)&v9);
  if ( v9 )
    operator delete(v9);
  sub_3AA720(v8 - 12, &v13);
  sub_3AA720(v7 - 12, &v13);
  sub_3AA720(v6 - 12, &v13);
  ItemInstance::ItemInstance((ItemInstance *)v12, (const Tile *)Tile::stairs_sandStone, 4);
  sub_3AC20C(&v6, "#  ", v3);
  sub_3AC20C(&v7, "## ", v4);
  sub_3AC20C(&v8, "###", v5);
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v13 = 0;
  v14 = Tile::sandStone;
  ItemInstance::ItemInstance((ItemInstance *)v15);
  v16 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v9, (int)&v13);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v12, (int)&v6, (int)&v7, (int)&v8, (int *)&v9);
  if ( v9 )
    operator delete(v9);
  sub_3AA720(v8 - 12, &v13);
  sub_3AA720(v7 - 12, &v13);
  sub_3AA720(v6 - 12, &v13);
  ItemInstance::ItemInstance((ItemInstance *)v12, (const Tile *)Tile::stairs_stoneBrickSmooth, 4);
  sub_3AC20C(&v6, "#  ", v3);
  sub_3AC20C(&v7, "## ", v4);
  sub_3AC20C(&v8, "###", v5);
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v13 = 0;
  v14 = Tile::stoneBrickSmooth;
  ItemInstance::ItemInstance((ItemInstance *)v15);
  v16 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v9, (int)&v13);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v12, (int)&v6, (int)&v7, (int)&v8, (int *)&v9);
  if ( v9 )
    operator delete(v9);
  sub_3AA720(v8 - 12, &v13);
  sub_3AA720(v7 - 12, &v13);
  sub_3AA720(v6 - 12, &v13);
  ItemInstance::ItemInstance((ItemInstance *)v12, (const Tile *)Tile::stairs_quartz, 4);
  sub_3AC20C(&v6, "#  ", v3);
  sub_3AC20C(&v7, "## ", v4);
  sub_3AC20C(&v8, "###", v5);
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v13 = 0;
  v14 = Tile::quartzBlock;
  ItemInstance::ItemInstance((ItemInstance *)v15);
  v16 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v9, (int)&v13);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v12, (int)&v6, (int)&v7, (int)&v8, (int *)&v9);
  if ( v9 )
    operator delete(v9);
  sub_3AA720(v8 - 12, &v13);
  sub_3AA720(v7 - 12, &v13);
  sub_3AA720(v6 - 12, &v13);
  ItemInstance::ItemInstance((ItemInstance *)v12, (const Tile *)Tile::stairs_netherBricks, 4);
  sub_3AC20C(&v6, "#  ", v3);
  sub_3AC20C(&v7, "## ", v4);
  sub_3AC20C(&v8, "###", v5);
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v13 = 0;
  v14 = Tile::netherBrick;
  ItemInstance::ItemInstance((ItemInstance *)v15);
  v16 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v9, (int)&v13);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v12, (int)&v6, (int)&v7, (int)&v8, (int *)&v9);
  if ( v9 )
    operator delete(v9);
  sub_3AA720(v8 - 12, &v13);
  sub_3AA720(v7 - 12, &v13);
  return sub_3AA720(v6 - 12, &v13);
}


// ===== _ZN7Recipes19_addWoodDoorRecipesEv @ 0x1b85fc =====
void __fastcall Recipes::_addWoodDoorRecipes(Recipes *this)
{
  int i; // r5
  void *v2; // r0
  void *v3; // r0
  void *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  unsigned int *v7; // r3
  int v8; // r2
  unsigned int *v9; // r3
  int v10; // r2
  _BYTE v12[4]; // [sp+30h] [bp-24h] BYREF
  _BYTE v13[4]; // [sp+34h] [bp-20h] BYREF
  _BYTE v14[4]; // [sp+38h] [bp-1Ch] BYREF
  int v15; // [sp+3Ch] [bp-18h] BYREF
  int v16; // [sp+40h] [bp-14h] BYREF
  int v17; // [sp+44h] [bp-10h] BYREF
  void *v18[3]; // [sp+48h] [bp-Ch] BYREF
  _BYTE v19[16]; // [sp+54h] [bp+0h] BYREF
  _BYTE v20[16]; // [sp+64h] [bp+10h] BYREF
  _DWORD v21[2]; // [sp+74h] [bp+20h] BYREF
  _BYTE v22[24]; // [sp+7Ch] [bp+28h] BYREF

  for ( i = 0; i != 6; ++i )
  {
    ItemInstance::ItemInstance((ItemInstance *)v19, (const Item *)Item::door_wood, 1);
    sub_3AC20C(&v15, "##", v12);
    sub_3AC20C(&v16, "##", v13);
    sub_3AC20C(&v17, "##", v14);
    ItemInstance::ItemInstance((ItemInstance *)v20, (const Tile *)Tile::wood, 1, i);
    memset(v18, 0, sizeof(v18));
    v21[0] = 0;
    v21[1] = 0;
    ItemInstance::ItemInstance((ItemInstance *)v22, (const ItemInstance *)v20);
    v22[16] = 35;
    std::vector<Recipes::Type>::emplace_back<Recipes::Type>(v18, (int)v21);
    Recipes::addShapedRecipe((int)this, (const ItemInstance *)v19, (int)&v15, (int)&v16, (int)&v17, (int *)v18);
    if ( v18[0] )
      operator delete(v18[0]);
    v2 = (void *)(v17 - 12);
    if ( (int *)(v17 - 12) != &dword_FAFC38 )
    {
      v5 = (unsigned int *)(v17 - 4);
      __dmb(0xFu);
      do
        v6 = __ldrex(v5);
      while ( __strex(v6 - 1, v5) );
      __dmb(0xFu);
      if ( v6 <= 0 )
        operator delete(v2);
    }
    v3 = (void *)(v16 - 12);
    if ( (int *)(v16 - 12) != &dword_FAFC38 )
    {
      v9 = (unsigned int *)(v16 - 4);
      __dmb(0xFu);
      do
        v10 = __ldrex(v9);
      while ( __strex(v10 - 1, v9) );
      __dmb(0xFu);
      if ( v10 <= 0 )
        operator delete(v3);
    }
    v4 = (void *)(v15 - 12);
    if ( (int *)(v15 - 12) != &dword_FAFC38 )
    {
      v7 = (unsigned int *)(v15 - 4);
      __dmb(0xFu);
      do
        v8 = __ldrex(v7);
      while ( __strex(v8 - 1, v7) );
      __dmb(0xFu);
      if ( v8 <= 0 )
        operator delete(v4);
    }
  }
}


// ===== _ZN7Recipes16_addFenceRecipesEv @ 0x1b878c =====
void __fastcall Recipes::_addFenceRecipes(Recipes *this)
{
  int i; // r5
  void *v2; // r0
  void *v3; // r0
  unsigned int *v4; // r3
  int v5; // r2
  unsigned int *v6; // r3
  int v7; // r2
  int v8; // [sp+14h] [bp-58h]
  _BYTE v10[4]; // [sp+30h] [bp-3Ch] BYREF
  _BYTE v11[4]; // [sp+34h] [bp-38h] BYREF
  int v12; // [sp+38h] [bp-34h] BYREF
  int v13; // [sp+3Ch] [bp-30h] BYREF
  void *v14[3]; // [sp+40h] [bp-2Ch] BYREF
  _BYTE v15[16]; // [sp+4Ch] [bp-20h] BYREF
  _BYTE v16[16]; // [sp+5Ch] [bp-10h] BYREF
  int v17; // [sp+6Ch] [bp+0h] BYREF
  int v18; // [sp+70h] [bp+4h]
  _BYTE v19[16]; // [sp+74h] [bp+8h] BYREF
  char v20; // [sp+84h] [bp+18h]

  for ( i = 0; i != 6; ++i )
  {
    ItemInstance::ItemInstance((ItemInstance *)v15, (const Tile *)Tile::fence, 3, i);
    sub_3AC20C(&v12, "W#W", v10);
    sub_3AC20C(&v13, "W#W", v11);
    v8 = Item::stick;
    ItemInstance::ItemInstance((ItemInstance *)v16, (const Tile *)Tile::wood, 1, i);
    memset(v14, 0, sizeof(v14));
    v17 = v8;
    v18 = 0;
    ItemInstance::ItemInstance((ItemInstance *)v19);
    v20 = 35;
    std::vector<Recipes::Type>::emplace_back<Recipes::Type>(v14, (int)&v17);
    v17 = 0;
    v18 = 0;
    ItemInstance::ItemInstance((ItemInstance *)v19, (const ItemInstance *)v16);
    v20 = 87;
    std::vector<Recipes::Type>::emplace_back<Recipes::Type>(v14, (int)&v17);
    Recipes::addShapedRecipe((int)this, (const ItemInstance *)v15, (int)&v12, (int)&v13, (int *)v14);
    if ( v14[0] )
      operator delete(v14[0]);
    v2 = (void *)(v13 - 12);
    if ( (int *)(v13 - 12) != &dword_FAFC38 )
    {
      v4 = (unsigned int *)(v13 - 4);
      __dmb(0xFu);
      do
        v5 = __ldrex(v4);
      while ( __strex(v5 - 1, v4) );
      __dmb(0xFu);
      if ( v5 <= 0 )
        operator delete(v2);
    }
    v3 = (void *)(v12 - 12);
    if ( (int *)(v12 - 12) != &dword_FAFC38 )
    {
      v6 = (unsigned int *)(v12 - 4);
      __dmb(0xFu);
      do
        v7 = __ldrex(v6);
      while ( __strex(v7 - 1, v6) );
      __dmb(0xFu);
      if ( v7 <= 0 )
        operator delete(v3);
    }
  }
}


// ===== _ZN7Recipes21_addWoodStairsRecipesEv @ 0x1b88fc =====
int __fastcall Recipes::_addWoodStairsRecipes(Recipes *this)
{
  _BYTE v3[4]; // [sp+20h] [bp-24h] BYREF
  _BYTE v4[4]; // [sp+24h] [bp-20h] BYREF
  _BYTE v5[4]; // [sp+28h] [bp-1Ch] BYREF
  int v6; // [sp+2Ch] [bp-18h] BYREF
  int v7; // [sp+30h] [bp-14h] BYREF
  int v8; // [sp+34h] [bp-10h] BYREF
  void *v9; // [sp+38h] [bp-Ch] BYREF
  int v10; // [sp+3Ch] [bp-8h]
  int v11; // [sp+40h] [bp-4h]
  _BYTE v12[16]; // [sp+44h] [bp+0h] BYREF
  _BYTE v13[16]; // [sp+54h] [bp+10h] BYREF
  int v14; // [sp+64h] [bp+20h] BYREF
  int v15; // [sp+68h] [bp+24h]
  _BYTE v16[16]; // [sp+6Ch] [bp+28h] BYREF
  char v17; // [sp+7Ch] [bp+38h]

  ItemInstance::ItemInstance((ItemInstance *)v12, (const Tile *)Tile::stairs_wood, 4, 0);
  sub_3AC20C(&v6, "#  ", v3);
  sub_3AC20C(&v7, "## ", v4);
  sub_3AC20C(&v8, "###", v5);
  ItemInstance::ItemInstance((ItemInstance *)v13, (const Tile *)Tile::wood, 1, 0);
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v14 = 0;
  v15 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v16, (const ItemInstance *)v13);
  v17 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v9, (int)&v14);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v12, (int)&v6, (int)&v7, (int)&v8, (int *)&v9);
  if ( v9 )
    operator delete(v9);
  sub_3AA720(v8 - 12, &v14);
  sub_3AA720(v7 - 12, &v14);
  sub_3AA720(v6 - 12, &v14);
  ItemInstance::ItemInstance((ItemInstance *)v12, (const Tile *)Tile::woodStairsDark, 4);
  sub_3AC20C(&v6, "#  ", v3);
  sub_3AC20C(&v7, "## ", v4);
  sub_3AC20C(&v8, "###", v5);
  ItemInstance::ItemInstance((ItemInstance *)v13, (const Tile *)Tile::wood, 1, 1);
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v14 = 0;
  v15 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v16, (const ItemInstance *)v13);
  v17 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v9, (int)&v14);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v12, (int)&v6, (int)&v7, (int)&v8, (int *)&v9);
  if ( v9 )
    operator delete(v9);
  sub_3AA720(v8 - 12, &v14);
  sub_3AA720(v7 - 12, &v14);
  sub_3AA720(v6 - 12, &v14);
  ItemInstance::ItemInstance((ItemInstance *)v12, (const Tile *)Tile::woodStairsBirch, 4);
  sub_3AC20C(&v6, "#  ", v3);
  sub_3AC20C(&v7, "## ", v4);
  sub_3AC20C(&v8, "###", v5);
  ItemInstance::ItemInstance((ItemInstance *)v13, (const Tile *)Tile::wood, 1, 2);
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v14 = 0;
  v15 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v16, (const ItemInstance *)v13);
  v17 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v9, (int)&v14);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v12, (int)&v6, (int)&v7, (int)&v8, (int *)&v9);
  if ( v9 )
    operator delete(v9);
  sub_3AA720(v8 - 12, &v14);
  sub_3AA720(v7 - 12, &v14);
  sub_3AA720(v6 - 12, &v14);
  ItemInstance::ItemInstance((ItemInstance *)v12, (const Tile *)Tile::woodStairsJungle, 4);
  sub_3AC20C(&v6, "#  ", v3);
  sub_3AC20C(&v7, "## ", v4);
  sub_3AC20C(&v8, "###", v5);
  ItemInstance::ItemInstance((ItemInstance *)v13, (const Tile *)Tile::wood, 1, 3);
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v14 = 0;
  v15 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v16, (const ItemInstance *)v13);
  v17 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v9, (int)&v14);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v12, (int)&v6, (int)&v7, (int)&v8, (int *)&v9);
  if ( v9 )
    operator delete(v9);
  sub_3AA720(v8 - 12, &v14);
  sub_3AA720(v7 - 12, &v14);
  sub_3AA720(v6 - 12, &v14);
  ItemInstance::ItemInstance((ItemInstance *)v12, (const Tile *)Tile::woodStairsAcacia, 4);
  sub_3AC20C(&v6, "#  ", v3);
  sub_3AC20C(&v7, "## ", v4);
  sub_3AC20C(&v8, "###", v5);
  ItemInstance::ItemInstance((ItemInstance *)v13, (const Tile *)Tile::wood, 1, 4);
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v14 = 0;
  v15 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v16, (const ItemInstance *)v13);
  v17 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v9, (int)&v14);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v12, (int)&v6, (int)&v7, (int)&v8, (int *)&v9);
  if ( v9 )
    operator delete(v9);
  sub_3AA720(v8 - 12, &v14);
  sub_3AA720(v7 - 12, &v14);
  sub_3AA720(v6 - 12, &v14);
  ItemInstance::ItemInstance((ItemInstance *)v12, (const Tile *)Tile::woodStairsBigOak, 4);
  sub_3AC20C(&v6, "#  ", v3);
  sub_3AC20C(&v7, "## ", v4);
  sub_3AC20C(&v8, "###", v5);
  ItemInstance::ItemInstance((ItemInstance *)v13, (const Tile *)Tile::wood, 1, 5);
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v14 = 0;
  v15 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v16, (const ItemInstance *)v13);
  v17 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v9, (int)&v14);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v12, (int)&v6, (int)&v7, (int)&v8, (int *)&v9);
  if ( v9 )
    operator delete(v9);
  sub_3AA720(v8 - 12, &v14);
  sub_3AA720(v7 - 12, &v14);
  return sub_3AA720(v6 - 12, &v14);
}


// ===== _ZN7Recipes16addStairRecipiesEv @ 0x1b8d60 =====
int __fastcall Recipes::addStairRecipies(Recipes *this)
{
  Recipes::_addWoodStairsRecipes(this);
  return Recipes::_addStoneStairsRecipes(this);
}


// ===== _ZN7Recipes15_addGateRecipesEv @ 0x1b8d74 =====
int __fastcall Recipes::_addGateRecipes(Recipes *this)
{
  int v1; // r11
  int v2; // r11
  int v3; // r11
  int v4; // r11
  int v5; // r10
  int v8; // [sp+24h] [bp-20h]
  _BYTE v9[4]; // [sp+28h] [bp-1Ch] BYREF
  _BYTE v10[4]; // [sp+2Ch] [bp-18h] BYREF
  int v11; // [sp+30h] [bp-14h] BYREF
  int v12; // [sp+34h] [bp-10h] BYREF
  void *v13; // [sp+38h] [bp-Ch] BYREF
  int v14; // [sp+3Ch] [bp-8h]
  int v15; // [sp+40h] [bp-4h]
  _BYTE v16[16]; // [sp+44h] [bp+0h] BYREF
  _BYTE v17[16]; // [sp+54h] [bp+10h] BYREF
  int v18; // [sp+64h] [bp+20h] BYREF
  int v19; // [sp+68h] [bp+24h]
  _BYTE v20[16]; // [sp+6Ch] [bp+28h] BYREF
  char v21; // [sp+7Ch] [bp+38h]

  ItemInstance::ItemInstance((ItemInstance *)v16, (const Tile *)Tile::fenceGateOak, 1);
  sub_3AC20C(&v11, "#W#", v9);
  sub_3AC20C(&v12, "#W#", v10);
  v8 = Item::stick;
  ItemInstance::ItemInstance((ItemInstance *)v17, (const Tile *)Tile::wood, 1, 0);
  v13 = 0;
  v14 = 0;
  v18 = v8;
  v15 = 0;
  v19 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v20);
  v21 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v13, (int)&v18);
  v18 = 0;
  v19 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v20, (const ItemInstance *)v17);
  v21 = 87;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v13, (int)&v18);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v16, (int)&v11, (int)&v12, (int *)&v13);
  if ( v13 )
    operator delete(v13);
  sub_3AA720(v12 - 12, &v18);
  sub_3AA720(v11 - 12, &v18);
  ItemInstance::ItemInstance((ItemInstance *)v16, (const Tile *)Tile::fenceGateSpruce, 1);
  sub_3AC20C(&v11, "#W#", v9);
  sub_3AC20C(&v12, "#W#", v10);
  v1 = Item::stick;
  ItemInstance::ItemInstance((ItemInstance *)v17, (const Tile *)Tile::wood, 1, 1);
  v18 = v1;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v19 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v20);
  v21 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v13, (int)&v18);
  v18 = 0;
  v19 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v20, (const ItemInstance *)v17);
  v21 = 87;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v13, (int)&v18);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v16, (int)&v11, (int)&v12, (int *)&v13);
  if ( v13 )
    operator delete(v13);
  sub_3AA720(v12 - 12, &v18);
  sub_3AA720(v11 - 12, &v18);
  ItemInstance::ItemInstance((ItemInstance *)v16, (const Tile *)Tile::fenceGateBirch, 1);
  sub_3AC20C(&v11, "#W#", v9);
  sub_3AC20C(&v12, "#W#", v10);
  v2 = Item::stick;
  ItemInstance::ItemInstance((ItemInstance *)v17, (const Tile *)Tile::wood, 1, 2);
  v18 = v2;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v19 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v20);
  v21 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v13, (int)&v18);
  v18 = 0;
  v19 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v20, (const ItemInstance *)v17);
  v21 = 87;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v13, (int)&v18);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v16, (int)&v11, (int)&v12, (int *)&v13);
  if ( v13 )
    operator delete(v13);
  sub_3AA720(v12 - 12, &v18);
  sub_3AA720(v11 - 12, &v18);
  ItemInstance::ItemInstance((ItemInstance *)v16, (const Tile *)Tile::fenceGateJungle, 1);
  sub_3AC20C(&v11, "#W#", v9);
  sub_3AC20C(&v12, "#W#", v10);
  v3 = Item::stick;
  ItemInstance::ItemInstance((ItemInstance *)v17, (const Tile *)Tile::wood, 1, 3);
  v18 = v3;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v19 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v20);
  v21 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v13, (int)&v18);
  v18 = 0;
  v19 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v20, (const ItemInstance *)v17);
  v21 = 87;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v13, (int)&v18);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v16, (int)&v11, (int)&v12, (int *)&v13);
  if ( v13 )
    operator delete(v13);
  sub_3AA720(v12 - 12, &v18);
  sub_3AA720(v11 - 12, &v18);
  ItemInstance::ItemInstance((ItemInstance *)v16, (const Tile *)Tile::fenceGateAcacia, 1);
  sub_3AC20C(&v11, "#W#", v9);
  sub_3AC20C(&v12, "#W#", v10);
  v4 = Item::stick;
  ItemInstance::ItemInstance((ItemInstance *)v17, (const Tile *)Tile::wood, 1, 4);
  v18 = v4;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v19 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v20);
  v21 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v13, (int)&v18);
  v18 = 0;
  v19 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v20, (const ItemInstance *)v17);
  v21 = 87;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v13, (int)&v18);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v16, (int)&v11, (int)&v12, (int *)&v13);
  if ( v13 )
    operator delete(v13);
  sub_3AA720(v12 - 12, &v18);
  sub_3AA720(v11 - 12, &v18);
  ItemInstance::ItemInstance((ItemInstance *)v16, (const Tile *)Tile::fenceGateBigOak, 1);
  sub_3AC20C(&v11, "#W#", v9);
  sub_3AC20C(&v12, "#W#", v10);
  v5 = Item::stick;
  ItemInstance::ItemInstance((ItemInstance *)v17, (const Tile *)Tile::wood, 1, 5);
  v18 = v5;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v19 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v20);
  v21 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v13, (int)&v18);
  v18 = 0;
  v19 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v20, (const ItemInstance *)v17);
  v21 = 87;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v13, (int)&v18);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v16, (int)&v11, (int)&v12, (int *)&v13);
  if ( v13 )
    operator delete(v13);
  sub_3AA720(v12 - 12, &v18);
  return sub_3AA720(v11 - 12, &v18);
}


// ===== _ZN7Recipes23_addFenceAndGateRecipesEv @ 0x1b9268 =====
int __fastcall Recipes::_addFenceAndGateRecipes(Recipes *this)
{
  Recipes::_addFenceRecipes(this);
  return Recipes::_addGateRecipes(this);
}


// ===== _ZN7RecipesC2Ev @ 0x1b9878 =====
// Alternative name is '_ZN7RecipesC1Ev'
void __fastcall Recipes::Recipes(Recipes *this, Recipes *a2)
{
  Recipes *v2; // r1
  Recipes *v3; // r1
  Recipes *v4; // r1
  Recipes *v5; // r1
  Recipes *v6; // r1
  Recipes *v7; // r1
  int v8; // r4
  int v9; // r3
  int v10; // r5
  int v11; // r6
  const ItemInstance *v12; // r5
  char *v13; // r4
  int v14; // r5
  int v15; // r4
  int v16; // r5
  int v17; // r5
  int v18; // r5
  int v19; // r3
  int v20; // r5
  int v21; // r5
  int v22; // r5
  ItemInstance *v23; // [sp+8h] [bp-DCh]
  ItemInstance *v24; // [sp+8h] [bp-DCh]
  ItemInstance *v25; // [sp+8h] [bp-DCh]
  ItemInstance *v26; // [sp+8h] [bp-DCh]
  int v28; // [sp+14h] [bp-D0h]
  char *v29; // [sp+2Ch] [bp-B8h]
  int v30; // [sp+38h] [bp-ACh]
  char v31[4]; // [sp+64h] [bp-80h] BYREF
  char v32[4]; // [sp+68h] [bp-7Ch] BYREF
  char v33[4]; // [sp+6Ch] [bp-78h] BYREF
  int v34; // [sp+70h] [bp-74h] BYREF
  int v35; // [sp+74h] [bp-70h] BYREF
  void *v36; // [sp+78h] [bp-6Ch] BYREF
  char *v37; // [sp+7Ch] [bp-68h]
  char *v38; // [sp+80h] [bp-64h]
  void *v39[3]; // [sp+84h] [bp-60h] BYREF
  void *v40; // [sp+90h] [bp-54h] BYREF
  int v41; // [sp+94h] [bp-50h]
  int v42; // [sp+98h] [bp-4Ch]
  void *v43; // [sp+A0h] [bp-44h] BYREF
  int v44; // [sp+A4h] [bp-40h]
  int v45; // [sp+A8h] [bp-3Ch]
  void *v46[4]; // [sp+B0h] [bp-34h] BYREF
  int v47; // [sp+C0h] [bp-24h] BYREF
  int v48; // [sp+C4h] [bp-20h]
  _BYTE v49[8]; // [sp+C8h] [bp-1Ch] BYREF
  char v50[8]; // [sp+D0h] [bp-14h] BYREF
  char v51; // [sp+D8h] [bp-Ch]

  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  ToolRecipes::addRecipes(this, a2);
  WeaponRecipes::addRecipes(this, v2);
  OreRecipes::addRecipes(this, v3);
  FoodRecipes::addRecipes(this, v4);
  StructureRecipes::addRecipes(this, v5);
  ArmorRecipes::addRecipes(this, v6);
  ClothDyeRecipes::addRecipes(this, v7);
  ItemInstance::ItemInstance((ItemInstance *)v46, (const Item *)Item::paper, 3);
  sub_3AC20C(&v40, "###", v39);
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v48 = 0;
  v47 = Item::reeds;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v46, (int)&v40, (int *)&v43);
  if ( v43 )
    operator delete(v43);
  sub_3AA720((char *)v40 - 12, &v47);
  ItemInstance::ItemInstance((ItemInstance *)v46, (const Item *)Item::book, 1);
  sub_3AC20C(&v36, "#", v33);
  sub_3AC20C(v39, "#", &v34);
  sub_3AC20C(&v40, "#", &v35);
  v43 = 0;
  v47 = Item::paper;
  v44 = 0;
  v45 = 0;
  v48 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v46, (int)&v36, (int)v39, (int)&v40, (int *)&v43);
  if ( v43 )
    operator delete(v43);
  sub_3AA720((char *)v40 - 12, &v47);
  sub_3AA720((char *)v39[0] - 12, &v47);
  sub_3AA720((char *)v36 - 12, &v47);
  ItemInstance::ItemInstance((ItemInstance *)v46, (const Tile *)Tile::cobbleWall, 6, 0);
  sub_3AC20C(v39, "###", &v35);
  sub_3AC20C(&v40, "###", &v36);
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v47 = 0;
  v48 = Tile::stoneBrick;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v46, (int)v39, (int)&v40, (int *)&v43);
  if ( v43 )
    operator delete(v43);
  sub_3AA720((char *)v40 - 12, &v47);
  sub_3AA720((char *)v39[0] - 12, &v47);
  ItemInstance::ItemInstance((ItemInstance *)v46, (const Tile *)Tile::cobbleWall, 6, 1);
  sub_3AC20C(v39, "###", &v35);
  sub_3AC20C(&v40, "###", &v36);
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v47 = 0;
  v48 = Tile::mossStone;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v46, (int)v39, (int)&v40, (int *)&v43);
  if ( v43 )
    operator delete(v43);
  sub_3AA720((char *)v40 - 12, &v47);
  sub_3AA720((char *)v39[0] - 12, &v47);
  Recipes::_addFenceAndGateRecipes(this);
  ItemInstance::ItemInstance((ItemInstance *)v46, (const Tile *)Tile::bookshelf, 1);
  sub_3AC20C(&v36, "###", v33);
  sub_3AC20C(v39, "XXX", &v34);
  sub_3AC20C(&v40, "###", &v35);
  v43 = 0;
  v44 = 0;
  v23 = (ItemInstance *)Item::book;
  v48 = Tile::wood;
  v45 = 0;
  v47 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  v48 = 0;
  v47 = (int)v23;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 88;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v46, (int)&v36, (int)v39, (int)&v40, (int *)&v43);
  if ( v43 )
    operator delete(v43);
  sub_3AA720((char *)v40 - 12, &v47);
  sub_3AA720((char *)v39[0] - 12, &v47);
  sub_3AA720((char *)v36 - 12, &v47);
  ItemInstance::ItemInstance((ItemInstance *)v46, (const Tile *)Tile::snow, 1);
  sub_3AC20C(v39, "##", &v35);
  sub_3AC20C(&v40, "##", &v36);
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v48 = 0;
  v47 = Item::snowBall;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v46, (int)v39, (int)&v40, (int *)&v43);
  if ( v43 )
    operator delete(v43);
  sub_3AA720((char *)v40 - 12, &v47);
  sub_3AA720((char *)v39[0] - 12, &v47);
  ItemInstance::ItemInstance((ItemInstance *)v46, (const Tile *)Tile::topSnow, 6);
  sub_3AC20C(&v40, "###", v39);
  v43 = 0;
  v48 = Tile::snow;
  v44 = 0;
  v45 = 0;
  v47 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v46, (int)&v40, (int *)&v43);
  if ( v43 )
    operator delete(v43);
  sub_3AA720((char *)v40 - 12, &v47);
  ItemInstance::ItemInstance((ItemInstance *)v46, (const Tile *)Tile::clay, 1);
  sub_3AC20C(v39, "##", &v35);
  sub_3AC20C(&v40, "##", &v36);
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v48 = 0;
  v47 = Item::clay;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v46, (int)v39, (int)&v40, (int *)&v43);
  if ( v43 )
    operator delete(v43);
  sub_3AA720((char *)v40 - 12, &v47);
  sub_3AA720((char *)v39[0] - 12, &v47);
  ItemInstance::ItemInstance((ItemInstance *)v46, (const Tile *)Tile::redBrick, 1);
  sub_3AC20C(v39, "##", &v35);
  sub_3AC20C(&v40, "##", &v36);
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v48 = 0;
  v47 = Item::brick;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v46, (int)v39, (int)&v40, (int *)&v43);
  if ( v43 )
    operator delete(v43);
  sub_3AA720((char *)v40 - 12, &v47);
  sub_3AA720((char *)v39[0] - 12, &v47);
  ItemInstance::ItemInstance((ItemInstance *)v46, (const Tile *)Tile::lightGem, 1);
  sub_3AC20C(v39, "##", &v35);
  sub_3AC20C(&v40, "##", &v36);
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v48 = 0;
  v47 = Item::yellowDust;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v46, (int)v39, (int)&v40, (int *)&v43);
  if ( v43 )
    operator delete(v43);
  sub_3AA720((char *)v40 - 12, &v47);
  sub_3AA720((char *)v39[0] - 12, &v47);
  ItemInstance::ItemInstance((ItemInstance *)v46, (const Tile *)Tile::cloth, 1);
  sub_3AC20C(v39, "##", &v35);
  sub_3AC20C(&v40, "##", &v36);
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v48 = 0;
  v47 = Item::string;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v46, (int)v39, (int)&v40, (int *)&v43);
  if ( v43 )
    operator delete(v43);
  sub_3AA720((char *)v40 - 12, &v47);
  sub_3AA720((char *)v39[0] - 12, &v47);
  ItemInstance::ItemInstance((ItemInstance *)v46, (const Tile *)Tile::tnt, 1);
  sub_3AC20C(&v36, "X#X", v33);
  sub_3AC20C(v39, "#X#", &v34);
  sub_3AC20C(&v40, "X#X", &v35);
  v43 = 0;
  v44 = 0;
  v47 = Item::sulphur;
  v24 = (ItemInstance *)Tile::sand;
  v45 = 0;
  v48 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 88;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  v47 = 0;
  v48 = (int)v24;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v46, (int)&v36, (int)v39, (int)&v40, (int *)&v43);
  if ( v43 )
    operator delete(v43);
  sub_3AA720((char *)v40 - 12, &v47);
  sub_3AA720((char *)v39[0] - 12, &v47);
  sub_3AA720((char *)v36 - 12, &v47);
  ItemInstance::ItemInstance(
    (ItemInstance *)v46,
    (const Tile *)Tile::stoneSlabHalf,
    6,
    (unsigned __int8)StoneSlabTile::COBBLESTONE_SLAB);
  sub_3AC20C(&v40, "###", v39);
  v43 = 0;
  v48 = Tile::stoneBrick;
  v44 = 0;
  v45 = 0;
  v47 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v46, (int)&v40, (int *)&v43);
  if ( v43 )
    operator delete(v43);
  sub_3AA720((char *)v40 - 12, &v47);
  ItemInstance::ItemInstance(
    (ItemInstance *)v46,
    (const Tile *)Tile::stoneSlabHalf,
    6,
    (unsigned __int8)StoneSlabTile::STONE_SLAB);
  sub_3AC20C(&v40, "###", v39);
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v47 = 0;
  v48 = Tile::rock;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v46, (int)&v40, (int *)&v43);
  if ( v43 )
    operator delete(v43);
  sub_3AA720((char *)v40 - 12, &v47);
  ItemInstance::ItemInstance(
    (ItemInstance *)v46,
    (const Tile *)Tile::stoneSlabHalf,
    6,
    (unsigned __int8)StoneSlabTile::SAND_SLAB);
  sub_3AC20C(&v40, "###", v39);
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v47 = 0;
  v48 = Tile::sandStone;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v46, (int)&v40, (int *)&v43);
  if ( v43 )
    operator delete(v43);
  v8 = 0;
  sub_3AA720((char *)v40 - 12, &v47);
  do
  {
    ItemInstance::ItemInstance((ItemInstance *)&v43, (const Tile *)Tile::woodSlabHalf, 6, v8);
    sub_3AC20C(v39, "###", &v36);
    v9 = v8++;
    ItemInstance::ItemInstance((ItemInstance *)v46, (const Tile *)Tile::wood, 1, v9);
    v40 = 0;
    v41 = 0;
    v42 = 0;
    v47 = 0;
    v48 = 0;
    ItemInstance::ItemInstance((ItemInstance *)v49, (const ItemInstance *)v46);
    v51 = 35;
    std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v40, (int)&v47);
    Recipes::addShapedRecipe((int)this, (const ItemInstance *)&v43, (int)v39, (int *)&v40);
    if ( v40 )
      operator delete(v40);
    sub_3AA720((char *)v39[0] - 12, &v47);
  }
  while ( v8 != 6 );
  ItemInstance::ItemInstance(
    (ItemInstance *)v46,
    (const Tile *)Tile::stoneSlabHalf,
    6,
    (unsigned __int8)StoneSlabTile::BRICK_SLAB);
  sub_3AC20C(&v40, "###", v39);
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v48 = Tile::redBrick;
  v47 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v46, (int)&v40, (int *)&v43);
  if ( v43 )
    operator delete(v43);
  sub_3AA720((char *)v40 - 12, &v47);
  ItemInstance::ItemInstance(
    (ItemInstance *)v46,
    (const Tile *)Tile::stoneSlabHalf,
    6,
    (unsigned __int8)StoneSlabTile::SMOOTHBRICK_SLAB);
  sub_3AC20C(&v40, "###", v39);
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v47 = 0;
  v48 = Tile::stoneBrickSmooth;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v46, (int)&v40, (int *)&v43);
  if ( v43 )
    operator delete(v43);
  sub_3AA720((char *)v40 - 12, &v47);
  ItemInstance::ItemInstance(
    (ItemInstance *)v46,
    (const Tile *)Tile::stoneSlabHalf,
    6,
    (unsigned __int8)StoneSlabTile::QUARTZ_SLAB);
  sub_3AC20C(&v40, "###", v39);
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v47 = 0;
  v48 = Tile::quartzBlock;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v46, (int)&v40, (int *)&v43);
  if ( v43 )
    operator delete(v43);
  sub_3AA720((char *)v40 - 12, &v47);
  ItemInstance::ItemInstance((ItemInstance *)v46, (const Tile *)Tile::ladder, 2);
  sub_3AC20C(&v36, "# #", v33);
  sub_3AC20C(v39, "###", &v34);
  sub_3AC20C(&v40, "# #", &v35);
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v48 = 0;
  v47 = Item::stick;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v46, (int)&v36, (int)v39, (int)&v40, (int *)&v43);
  if ( v43 )
    operator delete(v43);
  sub_3AA720((char *)v40 - 12, &v47);
  sub_3AA720((char *)v39[0] - 12, &v47);
  sub_3AA720((char *)v36 - 12, &v47);
  Recipes::_addWoodDoorRecipes(this);
  ItemInstance::ItemInstance((ItemInstance *)v46, (const Tile *)Tile::trapdoor, 2);
  sub_3AC20C(v39, "###", &v35);
  sub_3AC20C(&v40, "###", &v36);
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v48 = Tile::wood;
  v47 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v46, (int)v39, (int)&v40, (int *)&v43);
  if ( v43 )
    operator delete(v43);
  sub_3AA720((char *)v40 - 12, &v47);
  sub_3AA720((char *)v39[0] - 12, &v47);
  ItemInstance::ItemInstance((ItemInstance *)v46, (const Item *)Item::sign, 3);
  sub_3AC20C(&v36, "###", v33);
  sub_3AC20C(v39, "###", &v34);
  sub_3AC20C(&v40, " X ", &v35);
  v43 = 0;
  v10 = Item::stick;
  v44 = 0;
  v48 = Tile::wood;
  v45 = 0;
  v47 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  v48 = 0;
  v47 = v10;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 88;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v46, (int)&v36, (int)v39, (int)&v40, (int *)&v43);
  if ( v43 )
    operator delete(v43);
  sub_3AA720((char *)v40 - 12, &v47);
  sub_3AA720((char *)v39[0] - 12, &v47);
  sub_3AA720((char *)v36 - 12, &v47);
  ItemInstance::ItemInstance((ItemInstance *)&v47, (const Item *)Item::cake, 1);
  ItemInstance::ItemInstance((ItemInstance *)v50, (const Item *)Item::bucket, 3);
  v36 = 0;
  v37 = 0;
  v38 = 0;
  v11 = 0;
  v12 = (const ItemInstance *)&v47;
  v13 = (char *)operator new(0x20u);
  v29 = v13;
  v36 = v13;
  v38 = v13 + 32;
  do
  {
    ++v11;
    if ( v13 )
      ItemInstance::ItemInstance((ItemInstance *)v13, v12);
    v12 = (const ItemInstance *)((char *)v12 + 16);
    v13 += 16;
  }
  while ( v11 != 2 );
  v37 = v29 + 32;
  sub_3AC20C(&v34, "AAA", v31);
  sub_3AC20C(&v35, "BEB", v32);
  sub_3AC20C(v39, "CCC", v33);
  Recipes::Shape((int)&v40, (int)&v34, (int)&v35, (int)v39);
  ItemInstance::ItemInstance((ItemInstance *)v46, (const Item *)Item::bucket, 1, 1);
  v43 = 0;
  v30 = Item::sugar;
  v44 = 0;
  v45 = 0;
  v14 = Item::wheat;
  v47 = 0;
  v48 = 0;
  v25 = (ItemInstance *)Item::egg;
  ItemInstance::ItemInstance((ItemInstance *)v49, (const ItemInstance *)v46);
  v51 = 65;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  v48 = 0;
  v47 = v30;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 66;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  v47 = v14;
  v48 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 67;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  v48 = 0;
  v47 = (int)v25;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 69;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  Recipes::addShapedRecipe((int)this, (const ItemInstance **)&v36, &v40, (int *)&v43);
  if ( v43 )
    operator delete(v43);
  std::vector<std::string>::~vector((int **)&v40);
  sub_3AA720((char *)v39[0] - 12, &v47);
  sub_3AA720(v35 - 12, &v47);
  sub_3AA720(v34 - 12, &v47);
  ItemInstance::ItemInstance((ItemInstance *)v46, (const Item *)Item::sugar, 1);
  sub_3AC20C(&v40, "#", v39);
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v47 = Item::reeds;
  v48 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v46, (int)&v40, (int *)&v43);
  if ( v43 )
    operator delete(v43);
  sub_3AA720((char *)v40 - 12, &v47);
  ItemInstance::ItemInstance((ItemInstance *)v46, (const Tile *)Tile::wood, 4, 0);
  sub_3AC20C(v39, "#", &v35);
  Recipes::Shape((int)&v40, (int)v39);
  ItemInstance::ItemInstance((ItemInstance *)&v47, (const Tile *)Tile::log, 1, 0);
  sub_1B9774(&v43, (const ItemInstance *)&v47);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v46, &v40, (int *)&v43);
  if ( v43 )
    operator delete(v43);
  std::vector<std::string>::~vector((int **)&v40);
  sub_3AA720((char *)v39[0] - 12, &v47);
  ItemInstance::ItemInstance((ItemInstance *)v46, (const Tile *)Tile::wood, 4, 1);
  sub_3AC20C(v39, "#", &v35);
  Recipes::Shape((int)&v40, (int)v39);
  ItemInstance::ItemInstance((ItemInstance *)&v47, (const Tile *)Tile::log, 1, 1);
  sub_1B9774(&v43, (const ItemInstance *)&v47);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v46, &v40, (int *)&v43);
  if ( v43 )
    operator delete(v43);
  std::vector<std::string>::~vector((int **)&v40);
  sub_3AA720((char *)v39[0] - 12, &v47);
  ItemInstance::ItemInstance((ItemInstance *)v46, (const Tile *)Tile::wood, 4, 2);
  sub_3AC20C(v39, "#", &v35);
  Recipes::Shape((int)&v40, (int)v39);
  ItemInstance::ItemInstance((ItemInstance *)&v47, (const Tile *)Tile::log, 1, 2);
  sub_1B9774(&v43, (const ItemInstance *)&v47);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v46, &v40, (int *)&v43);
  if ( v43 )
    operator delete(v43);
  std::vector<std::string>::~vector((int **)&v40);
  sub_3AA720((char *)v39[0] - 12, &v47);
  ItemInstance::ItemInstance((ItemInstance *)v46, (const Tile *)Tile::wood, 4, 3);
  sub_3AC20C(v39, "#", &v35);
  Recipes::Shape((int)&v40, (int)v39);
  ItemInstance::ItemInstance((ItemInstance *)&v47, (const Tile *)Tile::log, 1, 3);
  sub_1B9774(&v43, (const ItemInstance *)&v47);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v46, &v40, (int *)&v43);
  if ( v43 )
    operator delete(v43);
  std::vector<std::string>::~vector((int **)&v40);
  sub_3AA720((char *)v39[0] - 12, &v47);
  ItemInstance::ItemInstance((ItemInstance *)v46, (const Tile *)Tile::wood, 4, 4);
  sub_3AC20C(v39, "#", &v35);
  Recipes::Shape((int)&v40, (int)v39);
  ItemInstance::ItemInstance((ItemInstance *)&v47, (const Tile *)Tile::log2, 1, 0);
  sub_1B9774(&v43, (const ItemInstance *)&v47);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v46, &v40, (int *)&v43);
  if ( v43 )
    operator delete(v43);
  std::vector<std::string>::~vector((int **)&v40);
  sub_3AA720((char *)v39[0] - 12, &v47);
  ItemInstance::ItemInstance((ItemInstance *)v46, (const Tile *)Tile::wood, 4, 5);
  sub_3AC20C(v39, "#", &v35);
  Recipes::Shape((int)&v40, (int)v39);
  ItemInstance::ItemInstance((ItemInstance *)&v47, (const Tile *)Tile::log2, 1, 1);
  sub_1B9774(&v43, (const ItemInstance *)&v47);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v46, &v40, (int *)&v43);
  if ( v43 )
    operator delete(v43);
  std::vector<std::string>::~vector((int **)&v40);
  sub_3AA720((char *)v39[0] - 12, &v47);
  ItemInstance::ItemInstance((ItemInstance *)v46, (const Item *)Item::stick, 4);
  sub_3AC20C(v39, "#", &v34);
  sub_3AC20C(&v40, "#", &v35);
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v48 = Tile::wood;
  v47 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v46, (int)v39, (int)&v40, (int *)&v43);
  if ( v43 )
    operator delete(v43);
  sub_3AA720((char *)v40 - 12, &v47);
  sub_3AA720((char *)v39[0] - 12, &v47);
  ItemInstance::ItemInstance((ItemInstance *)&v47, (const Tile *)Tile::torch, 4);
  sub_3AC20C(&v40, "X", &v35);
  sub_3AC20C(&v43, "#", v39);
  definition<Item *,Item *>(v46, 88, Item::coal, 35, Item::stick);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)&v47, (int)&v40, (int)&v43, (int *)v46);
  if ( v46[0] )
    operator delete(v46[0]);
  sub_3AA720((char *)v43 - 12, v46);
  sub_3AA720((char *)v40 - 12, v46);
  ItemInstance::ItemInstance((ItemInstance *)&v43, (const Tile *)Tile::torch, 4);
  sub_3AC20C(&v35, "X", v33);
  sub_3AC20C(v39, "#", &v34);
  ItemInstance::ItemInstance((ItemInstance *)v46, (const Item *)Item::coal, 1, 1);
  v40 = 0;
  v15 = Item::stick;
  v41 = 0;
  v42 = 0;
  v47 = 0;
  v48 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v49, (const ItemInstance *)v46);
  v51 = 88;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v40, (int)&v47);
  v48 = 0;
  v47 = v15;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v40, (int)&v47);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)&v43, (int)&v35, (int)v39, (int *)&v40);
  if ( v40 )
    operator delete(v40);
  sub_3AA720((char *)v39[0] - 12, &v47);
  sub_3AA720(v35 - 12, &v47);
  ItemInstance::ItemInstance((ItemInstance *)v46, (const Item *)Item::bowl, 4);
  sub_3AC20C(v39, "# #", &v34);
  sub_3AC20C(&v40, " # ", &v35);
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v48 = Tile::wood;
  v47 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v46, (int)v39, (int)&v40, (int *)&v43);
  if ( v43 )
    operator delete(v43);
  sub_3AA720((char *)v40 - 12, &v47);
  sub_3AA720((char *)v39[0] - 12, &v47);
  ItemInstance::ItemInstance((ItemInstance *)&v47, (const Tile *)Tile::rail, 16);
  sub_3AC20C(v39, "X X", v33);
  sub_3AC20C(&v40, "X#X", &v34);
  sub_3AC20C(&v43, "X X", &v35);
  definition<Item *,Item *>(v46, 88, Item::ironIngot, 35, Item::stick);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)&v47, (int)v39, (int)&v40, (int)&v43, (int *)v46);
  if ( v46[0] )
    operator delete(v46[0]);
  sub_3AA720((char *)v43 - 12, v46);
  sub_3AA720((char *)v40 - 12, v46);
  sub_3AA720((char *)v39[0] - 12, v46);
  ItemInstance::ItemInstance((ItemInstance *)v46, (const Tile *)Tile::goldenRail, 6);
  sub_3AC20C(&v35, "X X", v32);
  sub_3AC20C(v39, "X#X", v33);
  sub_3AC20C(&v40, "XRX", &v34);
  v16 = Item::stick;
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v47 = Item::goldIngot;
  v48 = 0;
  v26 = (ItemInstance *)Item::redStone;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 88;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  v48 = 0;
  v47 = (int)v26;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 82;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  v47 = v16;
  v48 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v46, (int)&v35, (int)v39, (int)&v40, (int *)&v43);
  if ( v43 )
    operator delete(v43);
  sub_3AA720((char *)v40 - 12, &v47);
  sub_3AA720((char *)v39[0] - 12, &v47);
  sub_3AA720(v35 - 12, &v47);
  ItemInstance::ItemInstance((ItemInstance *)v46, (const Item *)Item::minecart, 1);
  sub_3AC20C(v39, "# #", &v34);
  sub_3AC20C(&v40, "###", &v35);
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v47 = Item::ironIngot;
  v48 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v46, (int)v39, (int)&v40, (int *)&v43);
  if ( v43 )
    operator delete(v43);
  sub_3AA720((char *)v40 - 12, &v47);
  sub_3AA720((char *)v39[0] - 12, &v47);
  ItemInstance::ItemInstance((ItemInstance *)v46, (const Tile *)Tile::litPumpkin, 1);
  sub_3AC20C(v39, "A", &v34);
  sub_3AC20C(&v40, "B", &v35);
  v17 = Tile::torch;
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v48 = Tile::pumpkin;
  v47 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 65;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  v48 = v17;
  v47 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 66;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v46, (int)v39, (int)&v40, (int *)&v43);
  if ( v43 )
    operator delete(v43);
  v18 = 0;
  sub_3AA720((char *)v40 - 12, &v47);
  sub_3AA720((char *)v39[0] - 12, &v47);
  do
  {
    ItemInstance::ItemInstance((ItemInstance *)&v40, (const Item *)Item::boat, 1, v18);
    sub_3AC20C(&v34, "#P#", v32);
    sub_3AC20C(&v35, "###", v33);
    v19 = v18++;
    ItemInstance::ItemInstance((ItemInstance *)&v43, (const Tile *)Tile::wood, 1, v19);
    ItemInstance::ItemInstance((ItemInstance *)v46, (const Item *)Item::shovel_wood, 1);
    memset(v39, 0, sizeof(v39));
    v47 = 0;
    v48 = 0;
    ItemInstance::ItemInstance((ItemInstance *)v49, (const ItemInstance *)&v43);
    v51 = 35;
    std::vector<Recipes::Type>::emplace_back<Recipes::Type>(v39, (int)&v47);
    v47 = 0;
    v48 = 0;
    ItemInstance::ItemInstance((ItemInstance *)v49, (const ItemInstance *)v46);
    v51 = 80;
    std::vector<Recipes::Type>::emplace_back<Recipes::Type>(v39, (int)&v47);
    Recipes::addShapedRecipe((int)this, (const ItemInstance *)&v40, (int)&v34, (int)&v35, (int *)v39);
    if ( v39[0] )
      operator delete(v39[0]);
    sub_3AA720(v35 - 12, &v47);
    sub_3AA720(v34 - 12, &v47);
  }
  while ( v18 != 6 );
  ItemInstance::ItemInstance((ItemInstance *)v46, (const Item *)Item::bucket, 1, 0);
  sub_3AC20C(v39, "# #", &v34);
  sub_3AC20C(&v40, " # ", &v35);
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v47 = Item::ironIngot;
  v48 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v46, (int)v39, (int)&v40, (int *)&v43);
  if ( v43 )
    operator delete(v43);
  sub_3AA720((char *)v40 - 12, &v47);
  sub_3AA720((char *)v39[0] - 12, &v47);
  ItemInstance::ItemInstance((ItemInstance *)&v47, (const Item *)Item::flintAndSteel, 1);
  sub_3AC20C(&v40, "A ", &v35);
  sub_3AC20C(&v43, " B", v39);
  definition<Item *,Item *>(v46, 65, Item::ironIngot, 66, Item::flint);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)&v47, (int)&v40, (int)&v43, (int *)v46);
  if ( v46[0] )
    operator delete(v46[0]);
  sub_3AA720((char *)v43 - 12, v46);
  sub_3AA720((char *)v40 - 12, v46);
  ItemInstance::ItemInstance((ItemInstance *)v46, (const Item *)Item::bread, 1);
  sub_3AC20C(&v40, "###", v39);
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v47 = Item::wheat;
  v48 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v46, (int)&v40, (int *)&v43);
  if ( v43 )
    operator delete(v43);
  sub_3AA720((char *)v40 - 12, &v47);
  Recipes::addStairRecipies(this);
  ItemInstance::ItemInstance((ItemInstance *)&v47, (const Item *)Item::fishingRod, 1);
  sub_3AC20C(v39, "  #", v33);
  sub_3AC20C(&v40, " #X", &v34);
  sub_3AC20C(&v43, "# X", &v35);
  definition<Item *,Item *>(v46, 35, Item::stick, 88, Item::string);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)&v47, (int)v39, (int)&v40, (int)&v43, (int *)v46);
  if ( v46[0] )
    operator delete(v46[0]);
  sub_3AA720((char *)v43 - 12, v46);
  sub_3AA720((char *)v40 - 12, v46);
  sub_3AA720((char *)v39[0] - 12, v46);
  ItemInstance::ItemInstance((ItemInstance *)v46, (const Item *)Item::painting, 1);
  sub_3AC20C(&v35, "###", v32);
  sub_3AC20C(v39, "#X#", v33);
  sub_3AC20C(&v40, "###", &v34);
  v43 = 0;
  v20 = Tile::cloth;
  v44 = 0;
  v47 = Item::stick;
  v45 = 0;
  v48 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  v47 = 0;
  v48 = v20;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 88;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v46, (int)&v35, (int)v39, (int)&v40, (int *)&v43);
  if ( v43 )
    operator delete(v43);
  sub_3AA720((char *)v40 - 12, &v47);
  sub_3AA720((char *)v39[0] - 12, &v47);
  sub_3AA720(v35 - 12, &v47);
  ItemInstance::ItemInstance((ItemInstance *)&v47, (const Item *)Item::clock, 1);
  sub_3AC20C(v39, " # ", v33);
  sub_3AC20C(&v40, "#X#", &v34);
  sub_3AC20C(&v43, " # ", &v35);
  definition<Item *,Item *>(v46, 35, Item::goldIngot, 88, Item::redStone);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)&v47, (int)v39, (int)&v40, (int)&v43, (int *)v46);
  if ( v46[0] )
    operator delete(v46[0]);
  sub_3AA720((char *)v43 - 12, v46);
  sub_3AA720((char *)v40 - 12, v46);
  sub_3AA720((char *)v39[0] - 12, v46);
  ItemInstance::ItemInstance((ItemInstance *)&v47, (const Item *)Item::compass, 1);
  sub_3AC20C(v39, " # ", v33);
  sub_3AC20C(&v40, "#X#", &v34);
  sub_3AC20C(&v43, " # ", &v35);
  definition<Item *,Item *>(v46, 35, Item::ironIngot, 88, Item::redStone);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)&v47, (int)v39, (int)&v40, (int)&v43, (int *)v46);
  if ( v46[0] )
    operator delete(v46[0]);
  sub_3AA720((char *)v43 - 12, v46);
  sub_3AA720((char *)v40 - 12, v46);
  sub_3AA720((char *)v39[0] - 12, v46);
  ItemInstance::ItemInstance((ItemInstance *)v46, (const Item *)Item::bed, 1);
  sub_3AC20C(v39, "###", &v34);
  sub_3AC20C(&v40, "XXX", &v35);
  v43 = 0;
  v21 = Tile::wood;
  v44 = 0;
  v48 = Tile::cloth;
  v45 = 0;
  v47 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 35;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  v48 = v21;
  v47 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v49);
  v51 = 88;
  std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v43, (int)&v47);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)v46, (int)v39, (int)&v40, (int *)&v43);
  if ( v43 )
    operator delete(v43);
  sub_3AA720((char *)v40 - 12, &v47);
  sub_3AA720((char *)v39[0] - 12, &v47);
  ItemInstance::ItemInstance((ItemInstance *)&v47, (const Tile *)Tile::netherReactor, 1);
  sub_3AC20C(v39, "X#X", v33);
  sub_3AC20C(&v40, "X#X", &v34);
  sub_3AC20C(&v43, "X#X", &v35);
  definition<Item *,Item *>(v46, 35, Item::diamond, 88, Item::ironIngot);
  Recipes::addShapedRecipe((int)this, (const ItemInstance *)&v47, (int)v39, (int)&v40, (int)&v43, (int *)v46);
  if ( v46[0] )
    operator delete(v46[0]);
  v22 = 0;
  sub_3AA720((char *)v43 - 12, v46);
  sub_3AA720((char *)v40 - 12, v46);
  sub_3AA720((char *)v39[0] - 12, v46);
  do
  {
    ItemInstance::ItemInstance((ItemInstance *)&v43, (const Tile *)Tile::woolCarpet, 3, v22);
    sub_3AC20C(v39, "##", &v35);
    ItemInstance::ItemInstance((ItemInstance *)v46, (const Tile *)Tile::cloth, 1, v22);
    v40 = 0;
    v41 = 0;
    v42 = 0;
    v47 = 0;
    v48 = 0;
    ItemInstance::ItemInstance((ItemInstance *)v49, (const ItemInstance *)v46);
    v51 = 35;
    std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v40, (int)&v47);
    Recipes::addShapedRecipe((int)this, (const ItemInstance *)&v43, (int)v39, (int *)&v40);
    if ( v40 )
      operator delete(v40);
    sub_3AA720((char *)v39[0] - 12, &v47);
    ItemInstance::ItemInstance((ItemInstance *)&v43, (const Tile *)Tile::stainedClay, 8, 15 - v22);
    sub_3AC20C(&v34, "###", v31);
    sub_3AC20C(&v35, "#X#", v32);
    sub_3AC20C(v39, "###", v33);
    v28 = Tile::hardenedClay;
    ItemInstance::ItemInstance((ItemInstance *)v46, (const Item *)Item::dye_powder, 1, v22);
    v40 = 0;
    v41 = 0;
    v48 = v28;
    v42 = 0;
    v47 = 0;
    ItemInstance::ItemInstance((ItemInstance *)v49);
    v51 = 35;
    std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v40, (int)&v47);
    v47 = 0;
    v48 = 0;
    ItemInstance::ItemInstance((ItemInstance *)v49, (const ItemInstance *)v46);
    v51 = 88;
    std::vector<Recipes::Type>::emplace_back<Recipes::Type>(&v40, (int)&v47);
    Recipes::addShapedRecipe((int)this, (const ItemInstance *)&v43, (int)&v34, (int)&v35, (int)v39, (int *)&v40);
    if ( v40 )
      operator delete(v40);
    ++v22;
    sub_3AA720((char *)v39[0] - 12, &v47);
    sub_3AA720(v35 - 12, &v47);
    sub_3AA720(v34 - 12, &v47);
  }
  while ( v22 != 16 );
  if ( v36 )
    operator delete(v36);
}


// ===== _ZN7Recipes11getInstanceEv @ 0x1bb5e4 =====
int __fastcall Recipes::getInstance(Recipes *this)
{
  int result; // r0
  Recipes *v2; // r5
  Recipes *v3; // r1

  result = Recipes::instance;
  if ( !Recipes::instance )
  {
    v2 = (Recipes *)operator new(0xCu);
    Recipes::Recipes(v2, v3);
    Recipes::instance = (int)v2;
    return (int)v2;
  }
  return result;
}


// ===== _ZN7Recipes29addSingleIngredientRecipeItemERK12ItemInstanceS2_ @ 0x1bb610 =====
void __fastcall Recipes::addSingleIngredientRecipeItem(Recipes *this, const ItemInstance *a2, const ItemInstance *a3)
{
  _DWORD *v6; // r4
  _DWORD *v7; // r2
  int v8; // r3
  ItemInstance *v9; // r0
  void *v10; // r0
  unsigned int *v11; // r3
  int v12; // r2
  _BYTE v13[4]; // [sp+8h] [bp-40h] BYREF
  int v14; // [sp+Ch] [bp-3Ch] BYREF
  void *v15; // [sp+10h] [bp-38h] BYREF
  _DWORD *v16; // [sp+14h] [bp-34h]
  _DWORD *v17; // [sp+18h] [bp-30h]
  _BYTE v18[16]; // [sp+1Ch] [bp-2Ch] BYREF
  int v19; // [sp+2Ch] [bp-1Ch] BYREF
  int v20; // [sp+30h] [bp-18h]
  _BYTE v21[16]; // [sp+34h] [bp-14h] BYREF
  char v22; // [sp+44h] [bp-4h]

  sub_3AC20C(&v14, "#", v13);
  ItemInstance::ItemInstance((ItemInstance *)v18, a3);
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v19 = 0;
  v20 = 0;
  ItemInstance::ItemInstance((ItemInstance *)v21, (const ItemInstance *)v18);
  v6 = v16;
  v22 = 35;
  if ( v16 == v17 )
  {
    std::vector<Recipes::Type>::_M_emplace_back_aux<Recipes::Type>(&v15, (int)&v19);
  }
  else
  {
    v7 = v16;
    if ( v16 )
    {
      v8 = v20;
      v9 = (ItemInstance *)(v16 + 2);
      *v16 = v19;
      v6[1] = v8;
      ItemInstance::ItemInstance(v9, (const ItemInstance *)v21);
      v7 = v16;
      *((_BYTE *)off_18 + (_DWORD)v6) = v22;
    }
    v16 = v7 + 7;
  }
  Recipes::addShapedRecipe((int)this, a2, (int)&v14, (int *)&v15);
  if ( v15 )
    operator delete(v15);
  v10 = (void *)(v14 - 12);
  if ( (int *)(v14 - 12) != &dword_FAFC38 )
  {
    v11 = (unsigned int *)(v14 - 4);
    __dmb(0xFu);
    do
      v12 = __ldrex(v11);
    while ( __strex(v12 - 1, v11) );
    __dmb(0xFu);
    if ( v12 <= 0 )
      operator delete(v10);
  }
}


// ===== DATA _ZN7Recipes8instanceE_ptr @ 0x481d7c =====
// hex: 14bcf50028be420068ed470028b84200a8bf420008bcf50010def90048a74200
// ===== DATA _ZN7Recipes8instanceE @ 0xf5bc14 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
