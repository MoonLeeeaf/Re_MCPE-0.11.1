// ===== _ZN12ArmorRecipes10addRecipesEP7Recipes @ 0x3136e8 =====
void __fastcall ArmorRecipes::addRecipes(ArmorRecipes *this, Recipes *a2)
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
  int v12; // r12
  _DWORD *v13; // r6
  int v14; // r4
  int v15; // r10
  int v16; // r3
  _DWORD *v17; // r7
  ItemInstance *v18; // r0
  _DWORD *v19; // r3
  int v20; // r3
  _BYTE *v21; // r6
  int *v22; // r4
  int *v23; // r5
  int v24; // r3
  int v25; // t1
  void *v26; // r0
  void *v27; // r0
  unsigned int *v28; // r3
  int v29; // r2
  unsigned int *v30; // r3
  int v31; // r2
  unsigned int *v32; // r3
  int v33; // r2
  unsigned int *v34; // r3
  int v35; // r2
  unsigned int *v36; // r3
  int v37; // r2
  unsigned int *v38; // r3
  int v39; // r2
  unsigned int *v40; // r3
  int v41; // r2
  unsigned int *v42; // r3
  int v43; // r2
  unsigned int *v44; // r3
  int v45; // r2
  unsigned int *v46; // r3
  int v47; // r2
  unsigned int *v48; // r3
  int v49; // r2
  int v50; // [sp+4h] [bp-E8h]
  char *v51; // [sp+Ch] [bp-E0h]
  _BYTE v53[4]; // [sp+28h] [bp-C4h] BYREF
  _BYTE v54[4]; // [sp+2Ch] [bp-C0h] BYREF
  void *v55; // [sp+30h] [bp-BCh] BYREF
  _DWORD *v56; // [sp+34h] [bp-B8h]
  _DWORD *v57; // [sp+38h] [bp-B4h]
  _DWORD v58[4]; // [sp+3Ch] [bp-B0h] BYREF
  _DWORD v59[4]; // [sp+4Ch] [bp-A0h] BYREF
  int v60; // [sp+5Ch] [bp-90h] BYREF
  int v61; // [sp+60h] [bp-8Ch]
  _BYTE v62[16]; // [sp+64h] [bp-88h] BYREF
  char v63; // [sp+74h] [bp-78h]
  _BYTE v64[12]; // [sp+78h] [bp-74h] BYREF
  _BYTE v65[12]; // [sp+84h] [bp-68h] BYREF
  _BYTE v66[12]; // [sp+90h] [bp-5Ch] BYREF
  _BYTE v67[12]; // [sp+9Ch] [bp-50h] BYREF
  _DWORD v68[17]; // [sp+A8h] [bp-44h] BYREF

  sub_3AC20C(&v60, "XXX", &v55);
  sub_3AC20C(v68, "X X", v58);
  Recipes::Shape((int)v64, (int)&v60, (int)v68);
  v2 = (void *)(v68[0] - 12);
  if ( (int *)(v68[0] - 12) != &dword_FAFC38 )
  {
    v48 = (unsigned int *)(v68[0] - 4);
    __dmb(0xFu);
    do
      v49 = __ldrex(v48);
    while ( __strex(v49 - 1, v48) );
    __dmb(0xFu);
    if ( v49 <= 0 )
      operator delete(v2);
  }
  v3 = (void *)(v60 - 12);
  if ( (int *)(v60 - 12) != &dword_FAFC38 )
  {
    v46 = (unsigned int *)(v60 - 4);
    __dmb(0xFu);
    do
      v47 = __ldrex(v46);
    while ( __strex(v47 - 1, v46) );
    __dmb(0xFu);
    if ( v47 <= 0 )
      operator delete(v3);
  }
  sub_3AC20C(v59, "X X", v53);
  sub_3AC20C(&v60, "XXX", v54);
  sub_3AC20C(v68, "XXX", &v55);
  Recipes::Shape((int)v65, (int)v59, (int)&v60, (int)v68);
  v4 = (void *)(v68[0] - 12);
  if ( (int *)(v68[0] - 12) != &dword_FAFC38 )
  {
    v44 = (unsigned int *)(v68[0] - 4);
    __dmb(0xFu);
    do
      v45 = __ldrex(v44);
    while ( __strex(v45 - 1, v44) );
    __dmb(0xFu);
    if ( v45 <= 0 )
      operator delete(v4);
  }
  v5 = (void *)(v60 - 12);
  if ( (int *)(v60 - 12) != &dword_FAFC38 )
  {
    v42 = (unsigned int *)(v60 - 4);
    __dmb(0xFu);
    do
      v43 = __ldrex(v42);
    while ( __strex(v43 - 1, v42) );
    __dmb(0xFu);
    if ( v43 <= 0 )
      operator delete(v5);
  }
  v6 = (void *)(v59[0] - 12);
  if ( (int *)(v59[0] - 12) != &dword_FAFC38 )
  {
    v40 = (unsigned int *)(v59[0] - 4);
    __dmb(0xFu);
    do
      v41 = __ldrex(v40);
    while ( __strex(v41 - 1, v40) );
    __dmb(0xFu);
    if ( v41 <= 0 )
      operator delete(v6);
  }
  sub_3AC20C(v59, "XXX", v53);
  sub_3AC20C(&v60, "X X", v54);
  sub_3AC20C(v68, "X X", &v55);
  Recipes::Shape((int)v66, (int)v59, (int)&v60, (int)v68);
  v7 = (void *)(v68[0] - 12);
  if ( (int *)(v68[0] - 12) != &dword_FAFC38 )
  {
    v38 = (unsigned int *)(v68[0] - 4);
    __dmb(0xFu);
    do
      v39 = __ldrex(v38);
    while ( __strex(v39 - 1, v38) );
    __dmb(0xFu);
    if ( v39 <= 0 )
      operator delete(v7);
  }
  v8 = (void *)(v60 - 12);
  if ( (int *)(v60 - 12) != &dword_FAFC38 )
  {
    v36 = (unsigned int *)(v60 - 4);
    __dmb(0xFu);
    do
      v37 = __ldrex(v36);
    while ( __strex(v37 - 1, v36) );
    __dmb(0xFu);
    if ( v37 <= 0 )
      operator delete(v8);
  }
  v9 = (void *)(v59[0] - 12);
  if ( (int *)(v59[0] - 12) != &dword_FAFC38 )
  {
    v34 = (unsigned int *)(v59[0] - 4);
    __dmb(0xFu);
    do
      v35 = __ldrex(v34);
    while ( __strex(v35 - 1, v34) );
    __dmb(0xFu);
    if ( v35 <= 0 )
      operator delete(v9);
  }
  sub_3AC20C(&v60, "X X", &v55);
  sub_3AC20C(v68, "X X", v58);
  Recipes::Shape((int)v67, (int)&v60, (int)v68);
  v10 = (void *)(v68[0] - 12);
  if ( (int *)(v68[0] - 12) != &dword_FAFC38 )
  {
    v32 = (unsigned int *)(v68[0] - 4);
    __dmb(0xFu);
    do
      v33 = __ldrex(v32);
    while ( __strex(v33 - 1, v32) );
    __dmb(0xFu);
    if ( v33 <= 0 )
      operator delete(v10);
  }
  v11 = (void *)(v60 - 12);
  if ( (int *)(v60 - 12) != &dword_FAFC38 )
  {
    v30 = (unsigned int *)(v60 - 4);
    __dmb(0xFu);
    do
      v31 = __ldrex(v30);
    while ( __strex(v31 - 1, v30) );
    __dmb(0xFu);
    if ( v31 <= 0 )
      operator delete(v11);
  }
  v50 = 0;
  v12 = 0;
  v58[0] = *(__int16 *)(Item::leather + 18);
  v58[1] = *(__int16 *)(Item::ironIngot + 18);
  v58[2] = *(__int16 *)(Item::diamond + 18);
  v58[3] = *(__int16 *)(Item::goldIngot + 18);
  v68[0] = Item::helmet_cloth;
  v68[1] = Item::helmet_iron;
  v68[2] = Item::helmet_diamond;
  v68[3] = Item::helmet_gold;
  v68[4] = Item::chestplate_cloth;
  v68[5] = Item::chestplate_iron;
  v68[6] = Item::chestplate_diamond;
  v68[7] = Item::chestplate_gold;
  v68[8] = Item::leggings_cloth;
  v68[9] = Item::leggings_iron;
  v68[10] = Item::leggings_diamond;
  v68[11] = Item::leggings_gold;
  v68[12] = Item::boots_cloth;
  v68[13] = Item::boots_iron;
  v68[14] = Item::boots_diamond;
  v68[15] = Item::boots_gold;
  do
  {
    v13 = v64;
    v14 = 0;
    v15 = *(_DWORD *)((char *)v58 + v12);
    v51 = (char *)v68 + v12;
    do
    {
      ItemInstance::ItemInstance((ItemInstance *)v59, *(const Item **)&v51[v14]);
      v16 = Item::items[v15];
      v55 = 0;
      v56 = 0;
      v60 = v16;
      v57 = 0;
      v61 = 0;
      ItemInstance::ItemInstance((ItemInstance *)v62);
      v17 = v56;
      v18 = (ItemInstance *)(v56 + 2);
      v63 = 88;
      if ( v56 == v57 )
      {
        std::vector<Recipes::Type>::_M_emplace_back_aux<Recipes::Type>(&v55, (int)&v60);
      }
      else
      {
        v19 = v56;
        if ( v56 )
        {
          v20 = v61;
          *v56 = v60;
          v17[1] = v20;
          ItemInstance::ItemInstance(v18, (const ItemInstance *)v62);
          *((_BYTE *)off_18 + (_DWORD)v17) = v63;
          v19 = v56;
        }
        v56 = v19 + 7;
      }
      Recipes::addShapedRecipe((int)this, (const ItemInstance *)v59, v13, (int *)&v55);
      v14 += 16;
      v13 += 3;
      if ( v55 )
        operator delete(v55);
    }
    while ( v14 != 64 );
    v12 = v50 + 4;
    v50 = v12;
  }
  while ( v12 != 16 );
  v21 = v68;
  do
  {
    v22 = (int *)*((_DWORD *)v21 - 3);
    v23 = (int *)*((_DWORD *)v21 - 2);
    while ( v23 != v22 )
    {
      v25 = *v22++;
      v24 = v25;
      v26 = (void *)(v25 - 12);
      if ( (int *)(v25 - 12) != &dword_FAFC38 )
      {
        v28 = (unsigned int *)(v24 - 4);
        __dmb(0xFu);
        do
          v29 = __ldrex(v28);
        while ( __strex(v29 - 1, v28) );
        __dmb(0xFu);
        if ( v29 <= 0 )
          operator delete(v26);
      }
    }
    v27 = (void *)*((_DWORD *)v21 - 3);
    if ( v27 )
      operator delete(v27);
    v21 -= 12;
  }
  while ( v21 != v64 );
}


