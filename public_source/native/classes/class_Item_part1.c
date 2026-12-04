// ===== _ZN4Item15getMaxStackSizeEPK12ItemInstance @ 0x252134 =====
int __fastcall Item::getMaxStackSize(int a1)
{
  return *(unsigned __int8 *)(a1 + 4);
}


// ===== _ZN4Item15setMaxStackSizeEh @ 0x252138 =====
int __fastcall Item::setMaxStackSize(int this, unsigned __int8 a2)
{
  *(_BYTE *)(this + 4) = a2;
  return this;
}


// ===== _ZN4Item13canBeDepletedEv @ 0x25213c =====
int __fastcall Item::canBeDepleted(Item *this)
{
  if ( *((__int16 *)this + 10) <= 0 )
    return 0;
  else
    return *((unsigned __int8 *)this + 61) ^ 1;
}


// ===== _ZN4Item7setIconE22TextureUVCoordinateSet @ 0x252154 =====
_DWORD *__fastcall Item::setIcon(_DWORD *result, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
  result[6] = a2;
  result[7] = a3;
  result[8] = a4;
  result[9] = a5;
  result[10] = a6;
  result[11] = a7;
  result[12] = a8;
  result[13] = a9;
  return result;
}


// ===== _ZN4Item3useER12ItemInstanceR6Player @ 0x252180 =====
int __fastcall Item::use(int a1, int a2)
{
  return a2;
}


// ===== _ZN4Item5useOnEP12ItemInstanceP6Playeriiiafff @ 0x252184 =====
int Item::useOn()
{
  return 0;
}


// ===== _ZN4Item12releaseUsingEP12ItemInstanceP6Playeri @ 0x252190 =====
void Item::releaseUsing()
{
  ;
}


// ===== _ZN4Item15getDestroySpeedEP12ItemInstanceP4Tile @ 0x252194 =====
int Item::getDestroySpeed()
{
  return 1065353216;
}


// ===== _ZN4Item12getMaxDamageEv @ 0x25221c =====
int __fastcall Item::getMaxDamage(Item *this)
{
  return *((__int16 *)this + 10);
}


// ===== _ZN4Item15getAttackDamageEP6Entity @ 0x252224 =====
int __fastcall Item::getAttackDamage(Item *this, Entity *a2)
{
  return 1;
}


// ===== _ZN4Item9hurtEnemyEP12ItemInstanceP3MobS3_ @ 0x252228 =====
void Item::hurtEnemy()
{
  ;
}


// ===== _ZN4Item13interactEnemyEP12ItemInstanceP3MobP6Player @ 0x25222c =====
void Item::interactEnemy()
{
  ;
}


// ===== _ZN4Item9mineBlockEP12ItemInstanceiiiiP3Mob @ 0x252230 =====
int Item::mineBlock()
{
  return 0;
}


// ===== _ZN4Item12handEquippedEv @ 0x252234 =====
int __fastcall Item::handEquipped(int this)
{
  *(_BYTE *)(this + 60) = 1;
  return this;
}


// ===== _ZN4ItemD2Ev @ 0x258404 =====
// Alternative name is '_ZN4ItemD1Ev'
void __fastcall Item::~Item(Item *this)
{
  int v1; // r2
  void *v3; // r0
  int v4; // r3
  void *v5; // r0
  unsigned int *v6; // r2
  int v7; // r3
  unsigned int *v8; // r3
  int v9; // r2

  v1 = *((_DWORD *)this + 17);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_4382E8;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v3);
  }
  v4 = *((_DWORD *)this + 2);
  v5 = (void *)(v4 - 12);
  if ( (int *)(v4 - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v4 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v5);
  }
}


// ===== _ZN4ItemD0Ev @ 0x258a40 =====
void __fastcall Item::~Item(Item *this)
{
  int v1; // r2
  void *v3; // r0
  int v4; // r3
  void *v5; // r0
  unsigned int *v6; // r2
  int v7; // r3
  unsigned int *v8; // r3
  int v9; // r2

  v1 = *((_DWORD *)this + 17);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_4382E8;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v3);
  }
  v4 = *((_DWORD *)this + 2);
  v5 = (void *)(v4 - 12);
  if ( (int *)(v4 - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v4 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v5);
  }
  operator delete(this);
}


// ===== _ZN4Item9setNameIDERKSs @ 0x259a30 =====
int __fastcall Item::setNameID(int a1, int a2)
{
  void *v4; // r0
  unsigned int *v6; // r3
  int v7; // r2
  _DWORD v8[2]; // [sp+4h] [bp-8h] BYREF

  sub_3AB8DC(v8, &Item::ICON_DESCRIPTION_PREFIX);
  sub_3AB378(v8, a2);
  sub_3A9DD0(a1 + 68, v8);
  v4 = (void *)(v8[0] - 12);
  if ( (int *)(v8[0] - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v8[0] - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v4);
  }
  return a1;
}


// ===== _ZN4Item15setTextureAtlasESt10shared_ptrI12TextureAtlasE @ 0x2640a4 =====
int *__fastcall Item::setTextureAtlas(int *result)
{
  int v1; // r6
  int v2; // r4
  unsigned int *v3; // r3
  unsigned int v4; // r0
  unsigned int *v5; // r3
  unsigned int v6; // r2
  unsigned int *v7; // r3
  unsigned int v8; // r2

  v1 = result[1];
  v2 = dword_FA15D8;
  Item::_itemTextureAtlas = *result;
  if ( v1 != dword_FA15D8 )
  {
    if ( v1 )
    {
      v3 = (unsigned int *)(v1 + 4);
      __dmb(0xFu);
      do
      {
        v4 = __ldrex(v3);
        result = (int *)(v4 + 1);
      }
      while ( __strex((unsigned int)result, v3) );
      __dmb(0xFu);
      v2 = dword_FA15D8;
    }
    if ( v2 )
    {
      v5 = (unsigned int *)(v2 + 4);
      __dmb(0xFu);
      do
      {
        v6 = __ldrex(v5);
        result = (int *)(v6 - 1);
      }
      while ( __strex(v6 - 1, v5) );
      __dmb(0xFu);
      if ( v6 == 1 )
      {
        (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 8))(v2);
        v7 = (unsigned int *)(v2 + 8);
        __dmb(0xFu);
        do
        {
          v8 = __ldrex(v7);
          result = (int *)(v8 - 1);
        }
        while ( __strex(v8 - 1, v7) );
        __dmb(0xFu);
        if ( v8 == 1 )
          result = (int *)(*(int (__fastcall **)(int))(*(_DWORD *)v2 + 12))(v2);
      }
    }
    dword_FA15D8 = v1;
  }
  return result;
}


// ===== _ZN4Item13teardownItemsEv @ 0x264130 =====
int __fastcall Item::teardownItems(Item *this)
{
  int *v1; // r4
  int result; // r0
  int v3; // t1

  v1 = Item::items;
  do
  {
    v3 = *v1++;
    result = v3;
    if ( v3 )
    {
      result = (*(int (__fastcall **)(int))(*(_DWORD *)result + 4))(result);
      *(v1 - 1) = 0;
    }
  }
  while ( v1 != &Item::_itemTextureAtlas );
  return result;
}


// ===== _ZN4ItemC2Ei @ 0x264160 =====
// Alternative name is '_ZN4ItemC1Ei'
void __fastcall Item::Item(Item *this, __int16 a2)
{
  int v4; // r1
  _BYTE v5[8]; // [sp+4h] [bp-8h] BYREF

  *((_BYTE *)this + 4) = 64;
  *(_DWORD *)this = &off_4382E8;
  sub_3AC20C((char *)this + 8, "items-opaque.png", v5);
  *((_DWORD *)this + 3) = 1;
  *((_BYTE *)this + 16) = 1;
  *(_DWORD *)((char *)this + 18) = (unsigned __int16)(a2 + 256);
  TextureUVCoordinateSet::TextureUVCoordinateSet((Item *)((char *)this + 24));
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 14) = 2;
  *((_BYTE *)this + 60) = 0;
  *((_BYTE *)this + 61) = 0;
  v4 = *((__int16 *)this + 9);
  *((_DWORD *)this + 17) = &dword_FAFC44;
  if ( Item::items[v4] )
  {
    printf("Item conflict id @ %d! Id already used\n", v4);
    v4 = *((__int16 *)this + 9);
  }
  Item::items[v4] = this;
}


// ===== _ZN4Item11setCategoryEi @ 0x2643d8 =====
int __fastcall Item::setCategory(int this, int a2)
{
  *(_DWORD *)(this + 56) = a2;
  return this;
}


// ===== _ZN4Item16setStackedByDataEb @ 0x2643dc =====
int __fastcall Item::setStackedByData(int this, bool a2)
{
  *(_BYTE *)(this + 61) = a2;
  return this;
}


// ===== _ZN4Item12setMaxDamageEi @ 0x2643e4 =====
int __fastcall Item::setMaxDamage(int this, __int16 a2)
{
  *(_WORD *)(this + 20) = a2;
  return this;
}


// ===== _ZN4Item25getTextureUVCoordinateSetERKSsi @ 0x2643e8 =====
_DWORD *__fastcall Item::getTextureUVCoordinateSet(_DWORD *a1, const void **a2, int a3)
{
  _DWORD *TextureItem; // r0
  _DWORD *v6; // r0
  int v7; // r1
  int v8; // r2
  int v9; // r3
  int v10; // r1
  int v11; // r2
  int v12; // r3

  TextureItem = TextureAtlas::getTextureItem(Item::_itemTextureAtlas, a2);
  v6 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)TextureItem, a3);
  v7 = v6[1];
  v8 = v6[2];
  v9 = v6[3];
  *a1 = *v6;
  a1[1] = v7;
  a1[2] = v8;
  a1[3] = v9;
  v10 = v6[5];
  v11 = v6[6];
  v12 = v6[7];
  a1[4] = v6[4];
  a1[5] = v10;
  a1[6] = v11;
  a1[7] = v12;
  return a1;
}


// ===== _ZN4Item7setIconERKSsi @ 0x264420 =====
int __fastcall Item::setIcon(int a1, const void **a2, int a3)
{
  _DWORD *v4; // r4
  int v5; // r1
  int v6; // r2
  int v7; // r3
  int v8; // r1
  int v9; // r2
  int v10; // r3
  _DWORD v12[8]; // [sp+0h] [bp-20h] BYREF

  v4 = (_DWORD *)(a1 + 24);
  Item::getTextureUVCoordinateSet(v12, a2, a3);
  v5 = v12[1];
  v6 = v12[2];
  v7 = v12[3];
  *v4 = v12[0];
  v4[1] = v5;
  v4[2] = v6;
  v4[3] = v7;
  v4 += 4;
  v8 = v12[5];
  v9 = v12[6];
  v10 = v12[7];
  *v4 = v12[4];
  v4[1] = v8;
  v4[2] = v9;
  v4[3] = v10;
  return a1;
}


// ===== _ZN4Item14getTextureItemERKSs @ 0x264444 =====
_DWORD *__fastcall Item::getTextureItem(const void **a1)
{
  return TextureAtlas::getTextureItem(Item::_itemTextureAtlas, a1);
}


// ===== _ZN4Item10_textMatchERKSsS1_b @ 0x26445c =====
bool __fastcall Item::_textMatch(_DWORD *a1, const void **a2, void *s1)
{
  _DWORD *v4; // r0
  _DWORD *v5; // r1
  _DWORD *v7; // r1
  char *v8; // r5
  size_t v9; // r2
  _BOOL4 v10; // r6
  char *v11; // r0
  unsigned int *v12; // r5
  int v13; // r3
  void *s1a; // [sp+4h] [bp-4h] BYREF

  if ( s1 )
  {
    Util::toLower(&s1a, (int)a1);
    v7 = *a2;
    v8 = (char *)s1a;
    v9 = *((_DWORD *)s1a - 3);
    v10 = v9 == *(v7 - 3) && memcmp(s1a, v7, v9) == 0;
    v11 = v8 - 12;
    if ( v8 - 12 != (char *)&dword_FAFC38 )
    {
      v12 = (unsigned int *)(v8 - 4);
      __dmb(0xFu);
      do
        v13 = __ldrex(v12);
      while ( __strex(v13 - 1, v12) );
      __dmb(0xFu);
      if ( v13 <= 0 )
        operator delete(v11);
    }
    return v10;
  }
  else
  {
    v4 = (_DWORD *)*a1;
    v5 = *a2;
    return *(v4 - 3) == *(v5 - 3) && memcmp(v4, v5, *(v4 - 3)) == 0;
  }
}


// ===== _ZN4Item15useTimeDepletedEP12ItemInstanceP5LevelP6Player @ 0x26d270 =====
Item *__fastcall Item::useTimeDepleted(Item *this, ItemInstance *a2, Level *a3, Player *a4)
{
  ItemInstance::ItemInstance(this, a3);
  return this;
}


// ===== _ZN4Item11getIDByNameERKSsb @ 0x26d280 =====
ItemInstance *__fastcall Item::getIDByName(ItemInstance *a1, int a2, void *a3)
{
  int *v5; // r10
  const Item *v6; // r5
  int v7; // t1
  _BOOL4 v8; // r12
  void *v9; // r0
  __int16 AuxValue; // r0
  char *v11; // r0
  unsigned int *v13; // r2
  int v14; // r1
  unsigned int *v15; // r3
  int v16; // r2
  _BOOL4 v17; // [sp+4h] [bp-30h]
  char *v18; // [sp+18h] [bp-1Ch] BYREF
  int v19; // [sp+1Ch] [bp-18h] BYREF
  _BYTE v20[20]; // [sp+20h] [bp-14h] BYREF

  if ( a3 )
    Util::toLower(&v18, a2);
  else
    sub_3AB8DC(&v18, a2);
  v5 = Item::items;
  do
  {
    v7 = *v5++;
    v6 = (const Item *)v7;
    if ( v7 )
    {
      ItemInstance::ItemInstance((ItemInstance *)v20, v6, 1, 0);
      while ( ItemInstance::getAuxValue((ItemInstance *)v20) <= 15 )
      {
        (*(void (__fastcall **)(int *, const Item *, _BYTE *))(*(_DWORD *)v6 + 136))(&v19, v6, v20);
        v8 = Item::_textMatch(&v19, (const void **)&v18, a3);
        v9 = (void *)(v19 - 12);
        if ( (int *)(v19 - 12) != &dword_FAFC38 )
        {
          v13 = (unsigned int *)(v19 - 4);
          __dmb(0xFu);
          do
            v14 = __ldrex(v13);
          while ( __strex(v14 - 1, v13) );
          __dmb(0xFu);
          if ( v14 <= 0 )
          {
            v17 = v8;
            operator delete(v9);
            v8 = v17;
          }
        }
        if ( v8 )
        {
          ItemInstance::ItemInstance(a1, (const ItemInstance *)v20);
          goto LABEL_13;
        }
        AuxValue = ItemInstance::getAuxValue((ItemInstance *)v20);
        ItemInstance::setAuxValue((int)v20, AuxValue + 1);
      }
    }
  }
  while ( v5 != &Item::_itemTextureAtlas );
  ItemInstance::ItemInstance(a1);
LABEL_13:
  v11 = v18 - 12;
  if ( v18 - 12 != (char *)&dword_FAFC38 )
  {
    v15 = (unsigned int *)(v18 - 4);
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 - 1, v15) );
    __dmb(0xFu);
    if ( v16 <= 0 )
      operator delete(v11);
  }
  return a1;
}


// ===== _ZN4Item15addCreativeItemEss @ 0x2745fc =====
void __fastcall Item::addCreativeItem(Item *this, __int16 a2, __int16 a3)
{
  int v3; // r0
  _BYTE v4[20]; // [sp+0h] [bp-14h] BYREF

  ItemInstance::ItemInstance((ItemInstance *)v4, (unsigned int)this, 1, a2);
  v3 = dword_FA0D7C;
  if ( dword_FA0D7C == dword_FA0D80 )
  {
    std::vector<ItemInstance>::_M_emplace_back_aux<ItemInstance>(
      (ItemInstance **)&Item::creativeList,
      (const ItemInstance *)v4);
  }
  else
  {
    if ( dword_FA0D7C )
    {
      ItemInstance::ItemInstance((ItemInstance *)dword_FA0D7C, (const ItemInstance *)v4);
      v3 = dword_FA0D7C;
    }
    dword_FA0D7C = v3 + 16;
  }
}


// ===== _ZN4Item15addCreativeItemEP4Tiles @ 0x274644 =====
void __fastcall Item::addCreativeItem(Item *this, Tile *a2, __int16 a3)
{
  int v3; // r0
  _BYTE v4[20]; // [sp+0h] [bp-14h] BYREF

  ItemInstance::ItemInstance((ItemInstance *)v4, *((unsigned __int8 *)this + 68), 1, (__int16)a2);
  v3 = dword_FA0D7C;
  if ( dword_FA0D7C == dword_FA0D80 )
  {
    std::vector<ItemInstance>::_M_emplace_back_aux<ItemInstance>(
      (ItemInstance **)&Item::creativeList,
      (const ItemInstance *)v4);
  }
  else
  {
    if ( dword_FA0D7C )
    {
      ItemInstance::ItemInstance((ItemInstance *)dword_FA0D7C, (const ItemInstance *)v4);
      v3 = dword_FA0D7C;
    }
    dword_FA0D7C = v3 + 16;
  }
}


// ===== _ZN4Item15addCreativeItemEPS_s @ 0x274690 =====
void __fastcall Item::addCreativeItem(Item *this, Item *a2, __int16 a3)
{
  int v3; // r0
  _BYTE v4[20]; // [sp+0h] [bp-14h] BYREF

  ItemInstance::ItemInstance((ItemInstance *)v4, *((__int16 *)this + 9), 1, (__int16)a2);
  v3 = dword_FA0D7C;
  if ( dword_FA0D7C == dword_FA0D80 )
  {
    std::vector<ItemInstance>::_M_emplace_back_aux<ItemInstance>(
      (ItemInstance **)&Item::creativeList,
      (const ItemInstance *)v4);
  }
  else
  {
    if ( dword_FA0D7C )
    {
      ItemInstance::ItemInstance((ItemInstance *)dword_FA0D7C, (const ItemInstance *)v4);
      v3 = dword_FA0D7C;
    }
    dword_FA0D7C = v3 + 16;
  }
}


// ===== _ZN4Item17initCreativeItemsEv @ 0x2746dc =====
void __fastcall Item::initCreativeItems(Item *this)
{
  int v1; // r5
  __int16 v2; // r2
  __int16 v3; // r2
  __int16 v4; // r2
  __int16 v5; // r2
  __int16 v6; // r2
  __int16 v7; // r2
  __int16 v8; // r2
  __int16 v9; // r2
  __int16 v10; // r2
  __int16 v11; // r2
  __int16 v12; // r2
  __int16 v13; // r2
  __int16 v14; // r2
  __int16 v15; // r2
  __int16 v16; // r2
  Tile *v17; // r1
  int v18; // r5
  __int16 v19; // r2
  __int16 v20; // r2
  __int16 v21; // r2
  __int16 v22; // r2
  __int16 v23; // r2
  __int16 v24; // r2
  Tile *v25; // r1
  int v26; // r5
  __int16 v27; // r2
  __int16 v28; // r2
  __int16 v29; // r2
  __int16 v30; // r2
  __int16 v31; // r2
  __int16 v32; // r2
  __int16 v33; // r2
  __int16 v34; // r2
  __int16 v35; // r2
  __int16 v36; // r2
  __int16 v37; // r2
  __int16 v38; // r2
  __int16 v39; // r2
  __int16 v40; // r2
  __int16 v41; // r2
  __int16 v42; // r2
  __int16 v43; // r2
  __int16 v44; // r2
  __int16 v45; // r2
  __int16 v46; // r2
  __int16 v47; // r2
  __int16 v48; // r2
  __int16 v49; // r2
  __int16 v50; // r2
  __int16 v51; // r2
  __int16 v52; // r2
  __int16 v53; // r2
  __int16 v54; // r2
  __int16 v55; // r2
  __int16 v56; // r2
  __int16 v57; // r2
  Tile *v58; // r1
  int v59; // r5
  __int16 v60; // r2
  __int16 v61; // r2
  __int16 v62; // r2
  __int16 v63; // r2
  __int16 v64; // r2
  __int16 v65; // r2
  __int16 v66; // r2
  __int16 v67; // r2
  __int16 v68; // r2
  __int16 v69; // r2
  __int16 v70; // r2
  __int16 v71; // r2
  __int16 v72; // r2
  __int16 v73; // r2
  __int16 v74; // r2
  __int16 v75; // r2
  __int16 v76; // r2
  __int16 v77; // r2
  __int16 v78; // r2
  __int16 v79; // r2
  __int16 v80; // r2
  __int16 v81; // r2
  __int16 v82; // r2
  __int16 v83; // r2
  __int16 v84; // r2
  __int16 v85; // r2
  __int16 v86; // r2
  __int16 v87; // r2
  __int16 v88; // r2
  __int16 v89; // r2
  __int16 v90; // r2
  __int16 v91; // r2
  __int16 v92; // r2
  __int16 v93; // r2
  __int16 v94; // r2
  __int16 v95; // r2
  __int16 v96; // r2
  __int16 v97; // r2
  __int16 v98; // r2
  __int16 v99; // r2
  __int16 v100; // r2
  __int16 v101; // r2
  __int16 v102; // r2
  __int16 v103; // r2
  __int16 v104; // r2
  __int16 v105; // r2
  __int16 v106; // r2
  __int16 v107; // r2
  __int16 v108; // r2
  __int16 v109; // r2
  __int16 v110; // r2
  __int16 v111; // r2
  __int16 v112; // r2
  __int16 v113; // r2
  __int16 v114; // r2
  __int16 v115; // r2
  __int16 v116; // r2
  __int16 v117; // r2
  __int16 v118; // r2
  __int16 v119; // r2
  __int16 v120; // r2
  __int16 v121; // r2
  __int16 v122; // r2
  Tile *v123; // r1
  int i; // r5
  Tile *v125; // r1
  int v126; // r5
  __int16 v127; // r2
  __int16 v128; // r2
  __int16 v129; // r2
  __int16 v130; // r2
  __int16 v131; // r2
  __int16 v132; // r2
  __int16 v133; // r2
  __int16 v134; // r2
  __int16 v135; // r2
  __int16 v136; // r2
  __int16 v137; // r2
  __int16 v138; // r2
  __int16 v139; // r2
  __int16 v140; // r2
  __int16 v141; // r2
  __int16 v142; // r2
  __int16 v143; // r2
  Tile *v144; // r1
  int j; // r5
  Tile *v146; // r1
  int v147; // r5
  __int16 v148; // r2
  __int16 v149; // r2
  __int16 v150; // r2
  __int16 v151; // r2
  __int16 v152; // r2
  __int16 v153; // r2
  __int16 v154; // r2
  __int16 v155; // r2
  __int16 v156; // r2
  __int16 v157; // r2
  __int16 v158; // r2
  __int16 v159; // r2
  __int16 v160; // r2
  __int16 v161; // r2
  __int16 v162; // r2
  __int16 v163; // r2
  __int16 v164; // r2
  __int16 v165; // r2
  __int16 v166; // r2
  __int16 v167; // r2
  __int16 v168; // r2
  __int16 v169; // r2
  __int16 v170; // r2
  __int16 v171; // r2
  __int16 v172; // r2
  __int16 v173; // r2
  __int16 v174; // r2
  __int16 v175; // r2
  __int16 v176; // r2
  __int16 v177; // r2
  __int16 v178; // r2
  __int16 v179; // r2
  __int16 v180; // r2
  __int16 v181; // r2
  __int16 v182; // r2
  __int16 v183; // r2
  __int16 v184; // r2
  __int16 v185; // r2
  __int16 v186; // r2
  __int16 v187; // r2
  __int16 v188; // r2
  __int16 v189; // r2
  __int16 v190; // r2
  __int16 v191; // r2
  __int16 v192; // r2
  __int16 v193; // r2
  _DWORD *v194; // r6
  _DWORD *v195; // r7
  __int16 v196; // r2
  __int16 v197; // r2
  __int16 v198; // r2
  __int16 v199; // r2
  __int16 v200; // r2
  __int16 v201; // r2
  __int16 v202; // r2
  __int16 v203; // r2
  __int16 v204; // r2
  __int16 v205; // r2
  __int16 v206; // r2
  __int16 v207; // r2
  __int16 v208; // r2
  __int16 v209; // r2
  __int16 v210; // r2
  __int16 v211; // r2
  __int16 v212; // r2
  __int16 v213; // r2
  __int16 v214; // r2
  __int16 v215; // r2
  __int16 v216; // r2
  __int16 v217; // r2
  __int16 v218; // r2
  __int16 v219; // r2
  __int16 v220; // r2
  __int16 v221; // r2
  __int16 v222; // r2
  __int16 v223; // r2
  int v224; // t1
  _DWORD *v225; // r7
  int k; // r5
  int v227; // t1
  int m; // r5
  int v229; // t1

  v1 = 0;
  dword_FA0D7C = Item::creativeList;
  Item::addCreativeItem((Item *)Tile::rail, 0, Item::creativeList);
  Item::addCreativeItem((Item *)Tile::goldenRail, 0, v2);
  Item::addCreativeItem((Item *)Tile::stoneBrick, 0, v3);
  Item::addCreativeItem((Item *)Tile::stoneBrickSmooth, 0, v4);
  Item::addCreativeItem((Item *)Tile::stoneBrickSmooth, (Tile *)((char *)&dword_0 + 1), v5);
  Item::addCreativeItem((Item *)Tile::stoneBrickSmooth, (Tile *)((char *)&dword_0 + 2), v6);
  Item::addCreativeItem((Item *)Tile::stoneBrickSmooth, (Tile *)((char *)&dword_0 + 3), v7);
  Item::addCreativeItem((Item *)Tile::mossStone, 0, v8);
  Item::addCreativeItem((Item *)Tile::wood, 0, v9);
  Item::addCreativeItem((Item *)Tile::wood, (Tile *)((char *)&dword_0 + 1), v10);
  Item::addCreativeItem((Item *)Tile::wood, (Tile *)((char *)&dword_0 + 2), v11);
  Item::addCreativeItem((Item *)Tile::wood, (Tile *)((char *)&dword_0 + 3), v12);
  Item::addCreativeItem((Item *)Tile::wood, (Tile *)byte_4, v13);
  Item::addCreativeItem((Item *)Tile::wood, (Tile *)&byte_5, v14);
  Item::addCreativeItem((Item *)Tile::redBrick, 0, v15);
  do
  {
    v17 = (Tile *)(__int16)v1++;
    Item::addCreativeItem((Item *)Tile::rock, v17, v16);
  }
  while ( v1 != 7 );
  v18 = 0;
  Item::addCreativeItem((Item *)Tile::dirt, 0, v16);
  Item::addCreativeItem((Item *)Tile::podzol, 0, v19);
  Item::addCreativeItem((Item *)Tile::grass, 0, v20);
  Item::addCreativeItem((Item *)Tile::mycelium, 0, v21);
  Item::addCreativeItem((Item *)Tile::clay, 0, v22);
  Item::addCreativeItem((Item *)Tile::hardenedClay, 0, v23);
  do
  {
    v25 = (Tile *)(__int16)v18++;
    Item::addCreativeItem((Item *)Tile::stainedClay, v25, v24);
  }
  while ( v18 != 16 );
  v26 = 0;
  Item::addCreativeItem((Item *)Tile::sandStone, 0, v24);
  Item::addCreativeItem((Item *)Tile::sandStone, (Tile *)((char *)&dword_0 + 1), v27);
  Item::addCreativeItem((Item *)Tile::sandStone, (Tile *)((char *)&dword_0 + 2), v28);
  Item::addCreativeItem((Item *)Tile::sand, 0, v29);
  Item::addCreativeItem((Item *)Tile::sand, (Tile *)((char *)&dword_0 + 1), v30);
  Item::addCreativeItem((Item *)Tile::gravel, 0, v31);
  Item::addCreativeItem((Item *)Tile::cobbleWall, 0, v32);
  Item::addCreativeItem((Item *)Tile::cobbleWall, (Tile *)((char *)&dword_0 + 1), v33);
  Item::addCreativeItem((Item *)Tile::log, 0, v34);
  Item::addCreativeItem((Item *)Tile::log, (Tile *)((char *)&dword_0 + 1), v35);
  Item::addCreativeItem((Item *)Tile::log, (Tile *)((char *)&dword_0 + 2), v36);
  Item::addCreativeItem((Item *)Tile::log, (Tile *)((char *)&dword_0 + 3), v37);
  Item::addCreativeItem((Item *)Tile::log2, 0, v38);
  Item::addCreativeItem((Item *)Tile::log2, (Tile *)((char *)&dword_0 + 1), v39);
  Item::addCreativeItem((Item *)Tile::netherBrick, 0, v40);
  Item::addCreativeItem((Item *)Tile::netherrack, 0, v41);
  Item::addCreativeItem((Item *)Tile::unbreakable, 0, v42);
  Item::addCreativeItem((Item *)Tile::stairs_stone, 0, v43);
  Item::addCreativeItem((Item *)Tile::stairs_wood, 0, v44);
  Item::addCreativeItem((Item *)Tile::woodStairsDark, 0, v45);
  Item::addCreativeItem((Item *)Tile::woodStairsBirch, 0, v46);
  Item::addCreativeItem((Item *)Tile::woodStairsJungle, 0, v47);
  Item::addCreativeItem((Item *)Tile::woodStairsAcacia, 0, v48);
  Item::addCreativeItem((Item *)Tile::woodStairsBigOak, 0, v49);
  Item::addCreativeItem((Item *)Tile::stairs_brick, 0, v50);
  Item::addCreativeItem((Item *)Tile::stairs_sandStone, 0, v51);
  Item::addCreativeItem((Item *)Tile::stairs_stoneBrickSmooth, 0, v52);
  Item::addCreativeItem((Item *)Tile::stairs_netherBricks, 0, v53);
  Item::addCreativeItem((Item *)Tile::stairs_quartz, 0, v54);
  Item::addCreativeItem((Item *)Tile::stoneSlabHalf, (Tile *)(unsigned __int8)StoneSlabTile::STONE_SLAB, -8364);
  Item::addCreativeItem((Item *)Tile::stoneSlabHalf, (Tile *)(unsigned __int8)StoneSlabTile::COBBLESTONE_SLAB, v55);
  Item::addCreativeItem((Item *)Tile::waterlily, 0, v56);
  do
  {
    v58 = (Tile *)(__int16)v26++;
    Item::addCreativeItem((Item *)Tile::woodSlabHalf, v58, v57);
  }
  while ( v26 != 6 );
  v59 = 0;
  Item::addCreativeItem((Item *)Tile::stoneSlabHalf, (Tile *)(unsigned __int8)StoneSlabTile::BRICK_SLAB, v57);
  Item::addCreativeItem((Item *)Tile::stoneSlabHalf, (Tile *)(unsigned __int8)StoneSlabTile::SAND_SLAB, v60);
  Item::addCreativeItem((Item *)Tile::stoneSlabHalf, (Tile *)(unsigned __int8)StoneSlabTile::SMOOTHBRICK_SLAB, v61);
  Item::addCreativeItem((Item *)Tile::stoneSlabHalf, (Tile *)(unsigned __int8)StoneSlabTile::QUARTZ_SLAB, v62);
  Item::addCreativeItem((Item *)Tile::quartzBlock, 0, v63);
  Item::addCreativeItem((Item *)Tile::quartzBlock, (Tile *)((char *)&dword_0 + 2), v64);
  Item::addCreativeItem((Item *)Tile::quartzBlock, (Tile *)((char *)&dword_0 + 1), v65);
  Item::addCreativeItem((Item *)Tile::coalOre, 0, v66);
  Item::addCreativeItem((Item *)Tile::ironOre, 0, v67);
  Item::addCreativeItem((Item *)Tile::goldOre, 0, v68);
  Item::addCreativeItem((Item *)Tile::diamondOre, 0, v69);
  Item::addCreativeItem((Item *)Tile::lapisOre, 0, v70);
  Item::addCreativeItem((Item *)Tile::redStoneOre, 0, v71);
  Item::addCreativeItem((Item *)Tile::emeraldOre, 0, v72);
  Item::addCreativeItem((Item *)Tile::goldBlock, 0, v73);
  Item::addCreativeItem((Item *)Tile::ironBlock, 0, v74);
  Item::addCreativeItem((Item *)Tile::diamondBlock, 0, v75);
  Item::addCreativeItem((Item *)Tile::lapisBlock, 0, v76);
  Item::addCreativeItem((Item *)Tile::coalBlock, 0, v77);
  Item::addCreativeItem((Item *)Tile::emeraldBlock, 0, v78);
  Item::addCreativeItem((Item *)Tile::redstoneBlock, 0, v79);
  Item::addCreativeItem((Item *)Tile::obsidian, 0, v80);
  Item::addCreativeItem((Item *)Tile::ice, 0, v81);
  Item::addCreativeItem((Item *)Tile::snow, 0, v82);
  Item::addCreativeItem((Item *)Tile::topSnow, 0, v83);
  Item::addCreativeItem((Item *)Tile::glass, 0, v84);
  Item::addCreativeItem((Item *)Tile::lightGem, 0, v85);
  Item::addCreativeItem((Item *)Tile::vine, 0, v86);
  Item::addCreativeItem((Item *)Tile::netherReactor, 0, v87);
  Item::addCreativeItem((Item *)Tile::ladder, 0, v88);
  Item::addCreativeItem((Item *)Tile::sponge, 0, v89);
  Item::addCreativeItem((Item *)Tile::torch, 0, v90);
  Item::addCreativeItem((Item *)Tile::thinGlass, 0, v91);
  Item::addCreativeItem((Item *)Item::bucket, 0, v92);
  Item::addCreativeItem((Item *)Item::bucket, (Item *)((char *)&dword_0 + 1), v93);
  Item::addCreativeItem((Item *)Item::bucket, (Item *)*(unsigned __int8 *)(Tile::water + 68), v94);
  Item::addCreativeItem((Item *)Item::bucket, (Item *)*(unsigned __int8 *)(Tile::lava + 68), v95);
  Item::addCreativeItem((Item *)Item::door_wood, 0, v96);
  Item::addCreativeItem((Item *)Tile::trapdoor, 0, v97);
  Item::addCreativeItem((Item *)Tile::fence, 0, v98);
  Item::addCreativeItem((Item *)Tile::fence, (Tile *)((char *)&dword_0 + 1), v99);
  Item::addCreativeItem((Item *)Tile::fence, (Tile *)((char *)&dword_0 + 2), v100);
  Item::addCreativeItem((Item *)Tile::fence, (Tile *)((char *)&dword_0 + 3), v101);
  Item::addCreativeItem((Item *)Tile::fence, (Tile *)byte_4, v102);
  Item::addCreativeItem((Item *)Tile::fence, (Tile *)&byte_5, v103);
  Item::addCreativeItem((Item *)Tile::fenceGateOak, 0, v104);
  Item::addCreativeItem((Item *)Tile::fenceGateSpruce, 0, v105);
  Item::addCreativeItem((Item *)Tile::fenceGateBirch, 0, v106);
  Item::addCreativeItem((Item *)Tile::fenceGateJungle, 0, v107);
  Item::addCreativeItem((Item *)Tile::fenceGateAcacia, 0, v108);
  Item::addCreativeItem((Item *)Tile::fenceGateBigOak, 0, v109);
  Item::addCreativeItem((Item *)Tile::ironFence, 0, v110);
  Item::addCreativeItem((Item *)Item::bed, 0, v111);
  Item::addCreativeItem((Item *)Tile::bookshelf, 0, v112);
  Item::addCreativeItem((Item *)Item::painting, 0, v113);
  Item::addCreativeItem((Item *)Tile::workBench, 0, v114);
  Item::addCreativeItem((Item *)Tile::stonecutterBench, 0, v115);
  Item::addCreativeItem((Item *)Tile::chest, 0, v116);
  Item::addCreativeItem((Item *)Tile::furnace, 0, v117);
  Item::addCreativeItem((Item *)Tile::tnt, 0, v118);
  Item::addCreativeItem((Item *)Tile::endStone, 0, v119);
  Item::addCreativeItem((Item *)Tile::endPortalFrame, 0, v120);
  Item::addCreativeItem((Item *)Tile::yellowFlower, 0, v121);
  do
  {
    v123 = (Tile *)(__int16)v59++;
    Item::addCreativeItem((Item *)Tile::redFlower, v123, v122);
  }
  while ( v59 != 9 );
  for ( i = 0; i != 6; ++i )
  {
    v125 = (Tile *)(__int16)i;
    Item::addCreativeItem((Item *)Tile::doublePlant, v125, v122);
  }
  v126 = 0;
  Item::addCreativeItem((Item *)Tile::brownMushroom, 0, v122);
  Item::addCreativeItem((Item *)Tile::redMushroom, 0, v127);
  Item::addCreativeItem((Item *)Tile::brownMushroomBlock, (Tile *)&byte_9[5], v128);
  Item::addCreativeItem((Item *)Tile::redMushroomBlock, (Tile *)&byte_9[5], v129);
  Item::addCreativeItem((Item *)Tile::brownMushroomBlock, 0, v130);
  Item::addCreativeItem((Item *)Tile::brownMushroomBlock, (Tile *)&byte_9[6], v131);
  Item::addCreativeItem((Item *)Tile::cactus, 0, v132);
  Item::addCreativeItem((Item *)Tile::melon, 0, v133);
  Item::addCreativeItem((Item *)Tile::pumpkin, 0, v134);
  Item::addCreativeItem((Item *)Tile::litPumpkin, 0, v135);
  Item::addCreativeItem((Item *)Tile::web, 0, v136);
  Item::addCreativeItem((Item *)Tile::hayBlock, 0, v137);
  Item::addCreativeItem((Item *)Item::reeds, 0, v138);
  Item::addCreativeItem((Item *)Item::wheat, 0, v139);
  Item::addCreativeItem((Item *)Tile::tallgrass, (Tile *)((char *)&dword_0 + 1), v140);
  Item::addCreativeItem((Item *)Tile::tallgrass, (Tile *)((char *)&dword_0 + 2), v141);
  Item::addCreativeItem((Item *)Tile::deadBush, 0, v142);
  do
  {
    v144 = (Tile *)(__int16)v126++;
    Item::addCreativeItem((Item *)Tile::sapling, v144, v143);
  }
  while ( v126 != 6 );
  for ( j = 0; j != 4; ++j )
  {
    v146 = (Tile *)(__int16)j;
    Item::addCreativeItem((Item *)Tile::leaves, v146, v143);
  }
  v147 = 0;
  Item::addCreativeItem((Item *)Tile::leaves2, 0, v143);
  Item::addCreativeItem((Item *)Tile::leaves2, (Tile *)((char *)&dword_0 + 1), v148);
  Item::addCreativeItem((Item *)Item::seeds_wheat, 0, v149);
  Item::addCreativeItem((Item *)Item::seeds_pumpkin, 0, v150);
  Item::addCreativeItem((Item *)Item::seeds_melon, 0, v151);
  Item::addCreativeItem((Item *)Item::carrot, 0, v152);
  Item::addCreativeItem((Item *)Item::potato, 0, v153);
  Item::addCreativeItem((Item *)Item::seeds_beetroot, 0, v154);
  Item::addCreativeItem((Item *)Item::cake, 0, v155);
  Item::addCreativeItem((Item *)Item::egg, 0, v156);
  Item::addCreativeItem((Item *)Item::bow, 0, v157);
  Item::addCreativeItem((Item *)Item::fishingRod, 0, v158);
  Item::addCreativeItem((Item *)Item::flintAndSteel, 0, v159);
  Item::addCreativeItem((Item *)Item::shears, 0, v160);
  Item::addCreativeItem((Item *)Item::sign, 0, v161);
  Item::addCreativeItem((Item *)Item::clock, 0, v162);
  Item::addCreativeItem((Item *)Item::compass, 0, v163);
  Item::addCreativeItem((Item *)Item::minecart, 0, v164);
  Item::addCreativeItem((Item *)Item::boat, 0, v165);
  Item::addCreativeItem((Item *)Item::bone, 0, v166);
  Item::addCreativeItem((Item *)Item::beef_raw, 0, v167);
  Item::addCreativeItem((Item *)Item::bowl, 0, v168);
  Item::addCreativeItem((Item *)Item::fish_raw, 0, v169);
  Item::addCreativeItem((Item *)Item::fish_raw, (Item *)((char *)&dword_0 + 1), v170);
  Item::addCreativeItem((Item *)Item::fish_raw, (Item *)((char *)&dword_0 + 2), v171);
  Item::addCreativeItem((Item *)Item::fish_raw, (Item *)((char *)&dword_0 + 3), v172);
  Item::addCreativeItem((Item *)Item::fish_cooked, 0, v173);
  Item::addCreativeItem((Item *)Item::fish_cooked, (Item *)((char *)&dword_0 + 1), v174);
  Item::addCreativeItem((Item *)Item::mobPlacer, (Item *)&byte_9[6], v175);
  Item::addCreativeItem((Item *)Item::mobPlacer, (Item *)&byte_9[1], v176);
  Item::addCreativeItem((Item *)Item::mobPlacer, (Item *)&byte_9[2], v177);
  Item::addCreativeItem((Item *)Item::mobPlacer, (Item *)&byte_9[3], v178);
  Item::addCreativeItem((Item *)Item::mobPlacer, (Item *)&byte_9[4], v179);
  Item::addCreativeItem((Item *)Item::mobPlacer, (Item *)&byte_9[5], v180);
  Item::addCreativeItem((Item *)Item::mobPlacer, (Item *)&word_10, v181);
  Item::addCreativeItem((Item *)Item::mobPlacer, (Item *)((char *)&word_12 + 1), v182);
  Item::addCreativeItem((Item *)Item::mobPlacer, (Item *)((char *)&dword_20 + 1), v183);
  Item::addCreativeItem((Item *)Item::mobPlacer, (Item *)((char *)&dword_24 + 2), v184);
  Item::addCreativeItem((Item *)Item::mobPlacer, (Item *)((char *)&dword_24 + 3), v185);
  Item::addCreativeItem((Item *)Item::mobPlacer, (Item *)((char *)&dword_20 + 2), v186);
  Item::addCreativeItem((Item *)Item::mobPlacer, (Item *)((char *)&dword_24 + 1), v187);
  Item::addCreativeItem((Item *)Item::mobPlacer, (Item *)((char *)&dword_20 + 3), v188);
  Item::addCreativeItem((Item *)Item::mobPlacer, (Item *)&dword_20, v189);
  Item::addCreativeItem((Item *)Item::mobPlacer, (Item *)&dword_24, v190);
  Item::addCreativeItem((Item *)Item::mobPlacer, (Item *)((char *)&word_10 + 1), v191);
  Item::addCreativeItem((Item *)Item::mobPlacer, (Item *)&word_28, v192);
  Item::addCreativeItem((Item *)Item::mobPlacer, (Item *)&word_2A, v193);
  v194 = &unk_3EF91C;
  v195 = &unk_3EF91C;
  Item::addCreativeItem((Item *)Item::sword_iron, 0, v196);
  Item::addCreativeItem((Item *)Item::hoe_iron, 0, v197);
  Item::addCreativeItem((Item *)Item::shovel_iron, 0, v198);
  Item::addCreativeItem((Item *)Item::pickAxe_iron, 0, v199);
  Item::addCreativeItem((Item *)Item::hatchet_iron, 0, v200);
  Item::addCreativeItem((Item *)Item::sword_diamond, 0, v201);
  Item::addCreativeItem((Item *)Item::hoe_diamond, 0, v202);
  Item::addCreativeItem((Item *)Item::shovel_diamond, 0, v203);
  Item::addCreativeItem((Item *)Item::pickAxe_diamond, 0, v204);
  Item::addCreativeItem((Item *)Item::hatchet_diamond, 0, v205);
  Item::addCreativeItem((Item *)Item::sword_gold, 0, v206);
  Item::addCreativeItem((Item *)Item::hoe_gold, 0, v207);
  Item::addCreativeItem((Item *)Item::shovel_gold, 0, v208);
  Item::addCreativeItem((Item *)Item::pickAxe_gold, 0, v209);
  Item::addCreativeItem((Item *)Item::hatchet_gold, 0, v210);
  Item::addCreativeItem((Item *)Item::sword_stone, 0, v211);
  Item::addCreativeItem((Item *)Item::shovel_stone, 0, v212);
  Item::addCreativeItem((Item *)Item::hoe_stone, 0, v213);
  Item::addCreativeItem((Item *)Item::pickAxe_stone, 0, v214);
  Item::addCreativeItem((Item *)Item::hatchet_stone, 0, v215);
  Item::addCreativeItem((Item *)Item::sword_wood, 0, v216);
  Item::addCreativeItem((Item *)Item::hoe_wood, 0, v217);
  Item::addCreativeItem((Item *)Item::shovel_wood, 0, v218);
  Item::addCreativeItem((Item *)Item::pickAxe_wood, 0, v219);
  Item::addCreativeItem((Item *)Item::hatchet_wood, 0, v220);
  Item::addCreativeItem((Item *)Item::snowBall, 0, v221);
  Item::addCreativeItem((Item *)Tile::mobSpawner, 0, v222);
  do
  {
    v224 = v195[1];
    ++v195;
    ++v147;
    Item::addCreativeItem((Item *)Tile::cloth, (Tile *)(__int16)v224, v223);
  }
  while ( v147 != 16 );
  v225 = &unk_3EF91C;
  for ( k = 0; k != 16; ++k )
  {
    v227 = v225[1];
    ++v225;
    Item::addCreativeItem((Item *)Tile::woolCarpet, (Tile *)(__int16)v227, v223);
  }
  for ( m = 0; m != 16; ++m )
  {
    v229 = v194[1];
    ++v194;
    Item::addCreativeItem((Item *)Item::dye_powder, (Item *)(__int16)v229, v223);
  }
}


// ===== _ZN4Item9initItemsEv @ 0x275494 =====
void __fastcall Item::initItems(Item *this)
{
  int v1; // r4
  int (__fastcall *v2)(int, int *, int); // r5
  int v3; // r0
  int v4; // r4
  int (__fastcall *v5)(int, char **); // r5
  int v6; // r0
  char *v7; // r3
  void *v8; // r0
  int v9; // r5
  int (__fastcall *v10)(int, int *, int); // r4
  int v11; // r0
  int v12; // r5
  int (__fastcall *v13)(int, char **); // r4
  int v14; // r0
  char *v15; // r3
  void *v16; // r0
  int v17; // r5
  int (__fastcall *v18)(int, int *, int); // r4
  int v19; // r0
  int v20; // r5
  int (__fastcall *v21)(int, char **); // r4
  int v22; // r0
  char *v23; // r3
  void *v24; // r0
  FlintAndSteelItem *v25; // r5
  int (__fastcall *v26)(FlintAndSteelItem *, int *, _DWORD); // r4
  int v27; // r0
  int v28; // r5
  int (__fastcall *v29)(int, char **); // r4
  int v30; // r0
  char *v31; // r3
  void *v32; // r0
  FoodItem *v33; // r4
  int (__fastcall *v34)(FoodItem *, int *, _DWORD); // r11
  int v35; // r0
  int v36; // r4
  int (__fastcall *v37)(int, char **); // r5
  int v38; // r0
  char *v39; // r3
  void *v40; // r0
  BowItem *v41; // r5
  int (__fastcall *v42)(BowItem *, int *, _DWORD); // r4
  int v43; // r0
  int v44; // r5
  int (__fastcall *v45)(int, char **); // r4
  int v46; // r0
  char *v47; // r3
  void *v48; // r0
  Item *v49; // r5
  int (__fastcall *v50)(Item *, int *, _DWORD); // r11
  int v51; // r0
  int v52; // r5
  int (__fastcall *v53)(int, char **); // r4
  int v54; // r0
  char *v55; // r3
  void *v56; // r0
  _DWORD *v57; // r11
  int v58; // r1
  int v59; // r2
  int v60; // r3
  char *v61; // r12
  char *v62; // lr
  int v63; // r1
  int v64; // r2
  int v65; // r3
  int (__fastcall *v66)(_DWORD *, int *, _DWORD); // r4
  int v67; // r0
  int v68; // r4
  int (__fastcall *v69)(int, char **); // r5
  int v70; // r0
  char *v71; // r3
  void *v72; // r0
  Item *v73; // r5
  int (__fastcall *v74)(Item *, int *, _DWORD); // r11
  int v75; // r0
  int v76; // r5
  int (__fastcall *v77)(int, char **); // r4
  int v78; // r0
  char *v79; // r3
  void *v80; // r0
  Item *v81; // r5
  int (__fastcall *v82)(Item *, int *, _DWORD); // r4
  int v83; // r0
  int v84; // r5
  int (__fastcall *v85)(int, char **); // r4
  int v86; // r0
  char *v87; // r3
  void *v88; // r0
  Item *v89; // r5
  int (__fastcall *v90)(Item *, int *, _DWORD); // r4
  int v91; // r0
  int v92; // r5
  int (__fastcall *v93)(int, char **); // r4
  int v94; // r0
  char *v95; // r3
  void *v96; // r0
  int v97; // r11
  __int16 v98; // r1
  int v99; // r3
  int (__fastcall *v100)(int, int *, int); // r5
  int v101; // r0
  int v102; // r11
  int (__fastcall *v103)(int, char **); // r5
  int v104; // r0
  char *v105; // r3
  void *v106; // r0
  int v107; // r11
  int (__fastcall *v108)(int, int *, _DWORD); // r5
  int v109; // r0
  int v110; // r11
  int (__fastcall *v111)(int, char **); // r5
  int v112; // r0
  char *v113; // r3
  void *v114; // r0
  int v115; // r11
  int (__fastcall *v116)(int, int *, _DWORD); // r5
  int v117; // r0
  int v118; // r11
  int (__fastcall *v119)(int, char **); // r5
  int v120; // r0
  char *v121; // r3
  void *v122; // r0
  int v123; // r11
  int (__fastcall *v124)(int, int *, _DWORD); // r5
  int v125; // r0
  int v126; // r11
  int (__fastcall *v127)(int, char **); // r5
  int v128; // r0
  char *v129; // r3
  void *v130; // r0
  int v131; // r11
  int (__fastcall *v132)(int, int *, _DWORD); // r5
  int v133; // r0
  int v134; // r11
  int (__fastcall *v135)(int, char **); // r5
  int v136; // r0
  char *v137; // r3
  void *v138; // r0
  int v139; // r4
  int v140; // r3
  int (__fastcall *v141)(int, int *, int); // r11
  int v142; // r0
  int v143; // r11
  int v144; // r11
  int (__fastcall *v145)(int, int *, int); // r5
  int v146; // r0
  int v147; // r5
  int (__fastcall *v148)(int, char **); // r11
  int v149; // r5
  int (__fastcall *v150)(int, int *, int); // r4
  int v151; // r0
  int v152; // r4
  int (__fastcall *v153)(int, char **); // r5
  int v154; // r4
  int (__fastcall *v155)(int, int *, int); // r5
  int v156; // r0
  int v157; // r5
  int (__fastcall *v158)(int, char **); // r4
  int v159; // r5
  int (__fastcall *v160)(int, int *, int); // r4
  int v161; // r0
  int v162; // r5
  int (__fastcall *v163)(int, char **); // r4
  int v164; // r5
  int (__fastcall *v165)(int, int *, int); // r4
  int v166; // r0
  int v167; // r5
  int (__fastcall *v168)(int, char **); // r4
  int v169; // r5
  int (__fastcall *v170)(int, int *, int); // r11
  int v171; // r0
  int v172; // r5
  int (__fastcall *v173)(int, char **); // r11
  int v174; // r5
  int (__fastcall *v175)(int, int *, int); // r11
  int v176; // r0
  int v177; // r5
  int (__fastcall *v178)(int, char **); // r11
  Item *v179; // r5
  int (__fastcall *v180)(Item *, int *, _DWORD); // r11
  int v181; // r0
  int v182; // r0
  int v183; // r5
  int (__fastcall *v184)(int, char **); // r4
  Item *v185; // r5
  int (__fastcall *v186)(Item *, int *, _DWORD); // r11
  int v187; // r0
  int v188; // r5
  int (__fastcall *v189)(int, char **); // r4
  FoodItem *v190; // r5
  int (__fastcall *v191)(FoodItem *, int *, _DWORD); // r4
  int v192; // r0
  int v193; // r5
  int (__fastcall *v194)(int, char **); // r4
  int v195; // r5
  int (__fastcall *v196)(int, int *, int); // r4
  int v197; // r0
  int v198; // r5
  int (__fastcall *v199)(int, char **); // r4
  int v200; // r5
  int (__fastcall *v201)(int, int *, int); // r4
  int v202; // r0
  int v203; // r5
  int (__fastcall *v204)(int, char **); // r4
  int v205; // r5
  int (__fastcall *v206)(int, int *, int); // r11
  int v207; // r0
  int v208; // r5
  int (__fastcall *v209)(int, char **); // r11
  int v210; // r5
  int (__fastcall *v211)(int, int *, int); // r11
  int v212; // r0
  int v213; // r5
  int (__fastcall *v214)(int, char **); // r11
  Item *v215; // r5
  int (__fastcall *v216)(Item *, int *, _DWORD); // r11
  int v217; // r0
  int v218; // r5
  int (__fastcall *v219)(int, char **); // r4
  Item *v220; // r11
  int v221; // r0
  int v222; // r11
  int (__fastcall *v223)(int, char **); // r5
  Item *v224; // r11
  int v225; // r0
  int v226; // r11
  int v227; // r11
  int v228; // r0
  int v229; // r11
  int v230; // r11
  int v231; // r0
  int v232; // r11
  int v233; // r11
  int v234; // r0
  int v235; // r11
  int v236; // r11
  int (__fastcall *v237)(int, int *, int); // r9
  int v238; // r0
  int v239; // r11
  int (__fastcall *v240)(int, char **); // r9
  int v241; // r9
  int (__fastcall *v242)(int, char **, int); // r10
  int v243; // r0
  int v244; // r9
  int (__fastcall *v245)(int, int *); // r10
  Item *v246; // r9
  int v247; // r0
  int v248; // r9
  int (__fastcall *v249)(int, int *); // r10
  Item *v250; // r9
  int (__fastcall *v251)(Item *, char **, _DWORD); // r10
  int v252; // r0
  int v253; // r9
  int (__fastcall *v254)(int, int *); // r8
  FoodItem *v255; // r8
  int (__fastcall *v256)(FoodItem *, char **, _DWORD); // r10
  int v257; // r0
  int v258; // r8
  int (__fastcall *v259)(int, int *); // r9
  ArmorItem *v260; // r8
  int (__fastcall *v261)(ArmorItem *, char **, _DWORD); // r10
  int v262; // r0
  int v263; // r8
  int (__fastcall *v264)(int, int *); // r10
  ArmorItem *v265; // r11
  int (__fastcall *v266)(ArmorItem *, char **, _DWORD); // r10
  int v267; // r0
  int v268; // r11
  int (__fastcall *v269)(int, int *); // r10
  ArmorItem *v270; // r11
  int (__fastcall *v271)(ArmorItem *, char **, _DWORD); // r10
  int v272; // r0
  int v273; // r11
  int (__fastcall *v274)(int, int *); // r10
  ArmorItem *v275; // r10
  int (__fastcall *v276)(ArmorItem *, char **, _DWORD); // r9
  int v277; // r0
  int v278; // r10
  int (__fastcall *v279)(int, int *); // r9
  ArmorItem *v280; // r11
  int (__fastcall *v281)(ArmorItem *, char **, int); // r10
  int v282; // r0
  int v283; // r11
  int (__fastcall *v284)(int, int *); // r10
  ArmorItem *v285; // r11
  int (__fastcall *v286)(ArmorItem *, char **, int); // r10
  int v287; // r0
  int v288; // r11
  int (__fastcall *v289)(int, int *); // r10
  ArmorItem *v290; // r11
  int (__fastcall *v291)(ArmorItem *, char **, int); // r10
  int v292; // r0
  int v293; // r11
  int (__fastcall *v294)(int, int *); // r10
  ArmorItem *v295; // r10
  int (__fastcall *v296)(ArmorItem *, char **, int); // r9
  int v297; // r0
  int v298; // r10
  int (__fastcall *v299)(int, int *); // r9
  ArmorItem *v300; // r11
  int (__fastcall *v301)(ArmorItem *, char **, int); // r10
  int v302; // r0
  int v303; // r11
  int (__fastcall *v304)(int, int *); // r10
  ArmorItem *v305; // r11
  int (__fastcall *v306)(ArmorItem *, char **, int); // r10
  int v307; // r0
  int v308; // r11
  int (__fastcall *v309)(int, int *); // r10
  ArmorItem *v310; // r11
  int (__fastcall *v311)(ArmorItem *, char **, int); // r10
  int v312; // r0
  int v313; // r11
  int (__fastcall *v314)(int, int *); // r10
  ArmorItem *v315; // r10
  int (__fastcall *v316)(ArmorItem *, char **, int); // r9
  int v317; // r0
  int v318; // r10
  int (__fastcall *v319)(int, int *); // r9
  ArmorItem *v320; // r11
  int (__fastcall *v321)(ArmorItem *, char **, int); // r10
  int v322; // r0
  int v323; // r11
  int (__fastcall *v324)(int, int *); // r10
  ArmorItem *v325; // r11
  int (__fastcall *v326)(ArmorItem *, char **, int); // r10
  int v327; // r0
  int v328; // r11
  int (__fastcall *v329)(int, int *); // r10
  ArmorItem *v330; // r11
  int (__fastcall *v331)(ArmorItem *, char **, int); // r10
  int v332; // r0
  int v333; // r11
  int (__fastcall *v334)(int, int *); // r10
  ArmorItem *v335; // r10
  int (__fastcall *v336)(ArmorItem *, char **, int); // r9
  int v337; // r0
  int v338; // r10
  int (__fastcall *v339)(int, int *); // r9
  ArmorItem *v340; // r11
  int (__fastcall *v341)(ArmorItem *, char **, int); // r10
  int v342; // r0
  int v343; // r11
  int (__fastcall *v344)(int, int *); // r10
  ArmorItem *v345; // r11
  int (__fastcall *v346)(ArmorItem *, char **, int); // r10
  int v347; // r0
  int v348; // r11
  int (__fastcall *v349)(int, int *); // r10
  ArmorItem *v350; // r11
  int (__fastcall *v351)(ArmorItem *, char **, int); // r10
  int v352; // r0
  int v353; // r11
  int (__fastcall *v354)(int, int *); // r10
  ArmorItem *v355; // r10
  int (__fastcall *v356)(ArmorItem *, char **, int); // r8
  int v357; // r0
  int v358; // r8
  int (__fastcall *v359)(int, int *); // r9
  Item *v360; // r9
  int (__fastcall *v361)(Item *, char **, _DWORD); // r10
  int v362; // r0
  int v363; // r9
  int (__fastcall *v364)(int, int *); // r8
  FoodItem *v365; // r9
  int (__fastcall *v366)(FoodItem *, char **, _DWORD); // r10
  int v367; // r0
  int v368; // r9
  int (__fastcall *v369)(int, int *); // r10
  FoodItem *v370; // r9
  int (__fastcall *v371)(FoodItem *, char **, _DWORD); // r10
  int v372; // r0
  int v373; // r9
  int (__fastcall *v374)(int, int *); // r10
  HangingEntityItem *v375; // r9
  int (__fastcall *v376)(HangingEntityItem *, char **, _DWORD); // r10
  int v377; // r0
  int v378; // r9
  int (__fastcall *v379)(int, int *); // r8
  Item *v380; // r8
  int v381; // r0
  int v382; // r8
  int (__fastcall *v383)(int, int *); // r10
  DoorItem *v384; // r8
  int (__fastcall *v385)(DoorItem *, char **, _DWORD); // r10
  int v386; // r0
  int v387; // r8
  int (__fastcall *v388)(int, int *); // r10
  BucketItem *v389; // r8
  int (__fastcall *v390)(BucketItem *, char **, _DWORD); // r10
  int v391; // r0
  int v392; // r8
  int (__fastcall *v393)(int, int *); // r9
  MinecartItem *v394; // r8
  int (__fastcall *v395)(MinecartItem *, char **, _DWORD); // r9
  int v396; // r0
  int v397; // r8
  int (__fastcall *v398)(int, int *); // r9
  Item *v399; // r8
  int v400; // r0
  int v401; // r8
  int (__fastcall *v402)(int, int *); // r9
  DoorItem *v403; // r9
  int (__fastcall *v404)(DoorItem *, char **, _DWORD); // r10
  int v405; // r0
  int v406; // r9
  int (__fastcall *v407)(int, int *); // r10
  Item *v408; // r9
  int (__fastcall *v409)(Item *, char **, _DWORD); // r10
  int v410; // r0
  int v411; // r9
  int (__fastcall *v412)(int, int *); // r10
  Item *v413; // r9
  int v414; // r0
  int v415; // r9
  int (__fastcall *v416)(int, int *); // r8
  BoatItem *v417; // r8
  int (__fastcall *v418)(BoatItem *, char **, _DWORD); // r9
  int v419; // r0
  int v420; // r8
  int (__fastcall *v421)(int, int *); // r9
  Item *v422; // r8
  int (__fastcall *v423)(Item *, char **, _DWORD); // r9
  int v424; // r0
  int v425; // r8
  int (__fastcall *v426)(int, int *); // r9
  Item *v427; // r9
  int (__fastcall *v428)(Item *, char **, _DWORD); // r10
  int v429; // r0
  int v430; // r9
  int (__fastcall *v431)(int, int *); // r8
  Item *v432; // r8
  int (__fastcall *v433)(Item *, char **, _DWORD); // r9
  int v434; // r0
  int v435; // r8
  int (__fastcall *v436)(int, int *); // r9
  TilePlanterItem *v437; // r8
  int (__fastcall *v438)(TilePlanterItem *, char **, _DWORD); // r9
  int v439; // r0
  int v440; // r8
  int (__fastcall *v441)(int, int *); // r9
  Item *v442; // r8
  int (__fastcall *v443)(Item *, char **, _DWORD); // r9
  int v444; // r0
  int v445; // r8
  int (__fastcall *v446)(int, int *); // r9
  Item *v447; // r8
  int (__fastcall *v448)(Item *, char **, _DWORD); // r9
  int v449; // r0
  int v450; // r8
  int (__fastcall *v451)(int, int *); // r9
  Item *v452; // r9
  int (__fastcall *v453)(Item *, char **, _DWORD); // r10
  int v454; // r0
  int v455; // r9
  int (__fastcall *v456)(int, int *); // r8
  Item *v457; // r8
  int v458; // r0
  int v459; // r8
  int (__fastcall *v460)(int, int *); // r9
  float *v461; // r9
  TextureUVCoordinateSet *v462; // r10
  TextureUVCoordinateSet *v463; // r0
  float v464; // s15
  float *v465; // r3
  int i; // r2
  float v467; // s13
  int (__fastcall *v468)(float *, char **, _DWORD); // r8
  int v469; // r0
  int v470; // r8
  int (__fastcall *v471)(int, int *); // r9
  FishingRodItem *v472; // r8
  int (__fastcall *v473)(FishingRodItem *, char **, _DWORD); // r9
  int v474; // r0
  int v475; // r8
  int (__fastcall *v476)(int, int *); // r9
  ClockItem *v477; // r8
  int (__fastcall *v478)(ClockItem *, char **, _DWORD); // r9
  int v479; // r0
  int v480; // r8
  int (__fastcall *v481)(int, int *); // r9
  Item *v482; // r8
  int (__fastcall *v483)(Item *, char **, _DWORD); // r9
  int v484; // r0
  int v485; // r8
  int (__fastcall *v486)(int, int *); // r9
  FishItem *v487; // r8
  int (__fastcall *v488)(FishItem *, char **, _DWORD); // r9
  int v489; // r0
  int v490; // r8
  int (__fastcall *v491)(int, int *); // r9
  FishItem *v492; // r8
  int (__fastcall *v493)(FishItem *, char **, _DWORD); // r9
  int v494; // r0
  int v495; // r8
  int (__fastcall *v496)(int, int *); // r9
  DyePowderItem *v497; // r8
  int (__fastcall *v498)(DyePowderItem *, char **, _DWORD); // r9
  int v499; // r0
  int v500; // r8
  int (__fastcall *v501)(int, int *); // r9
  Item *v502; // r9
  int (__fastcall *v503)(Item *, char **, _DWORD); // r10
  int v504; // r0
  int v505; // r9
  int (__fastcall *v506)(int, int *); // r8
  int v507; // r0
  Item *v508; // r8
  int (__fastcall *v509)(Item *, char **, _DWORD); // r9
  int v510; // r0
  int v511; // r8
  int (__fastcall *v512)(int, int *); // r9
  int v513; // r0
  TilePlanterItem *v514; // r8
  int v515; // r10
  int (__fastcall *v516)(int, char **, _DWORD); // r9
  int v517; // r0
  int v518; // r9
  int (__fastcall *v519)(int, int *); // r8
  Item *v520; // r8
  int v521; // r9
  int (__fastcall *v522)(int, char **, _DWORD); // r10
  int v523; // r0
  int v524; // r9
  int (__fastcall *v525)(int, int *); // r8
  FoodItem *v526; // r8
  int (__fastcall *v527)(FoodItem *, char **, _DWORD); // r9
  int v528; // r0
  int v529; // r8
  int (__fastcall *v530)(int, int *); // r9
  Item *v531; // r8
  int (__fastcall *v532)(Item *, char **, _DWORD); // r11
  int v533; // r0
  int v534; // r8
  int (__fastcall *v535)(int, int *); // r9
  FoodItem *v536; // r8
  int (__fastcall *v537)(FoodItem *, char **, _DWORD); // r10
  int v538; // r0
  int v539; // r8
  int (__fastcall *v540)(int, int *); // r9
  Item *v541; // r8
  int v542; // r0
  int v543; // r8
  int (__fastcall *v544)(int, int *); // r10
  Item *v545; // r8
  int v546; // r0
  int v547; // r8
  int (__fastcall *v548)(int, int *); // r9
  FoodItem *v549; // r9
  int (__fastcall *v550)(FoodItem *, char **, _DWORD); // r8
  int v551; // r0
  int v552; // r9
  int (__fastcall *v553)(int, int *); // r8
  FoodItem *v554; // r9
  int (__fastcall *v555)(FoodItem *, char **, _DWORD); // r8
  int v556; // r0
  int v557; // r9
  int (__fastcall *v558)(int, int *); // r8
  FoodItem *v559; // r8
  int v560; // r9
  int (__fastcall *v561)(int, char **, _DWORD); // r8
  int v562; // r0
  int v563; // r9
  int (__fastcall *v564)(int, int *); // r8
  FoodItem *v565; // r9
  int (__fastcall *v566)(FoodItem *, char **, _DWORD); // r8
  int v567; // r0
  int v568; // r9
  int (__fastcall *v569)(int, int *); // r8
  FoodItem *v570; // r8
  int v571; // r9
  int (__fastcall *v572)(int, char **, _DWORD); // r10
  int v573; // r0
  int v574; // r9
  int (__fastcall *v575)(int, int *); // r10
  MonsterPlacerItem *v576; // r9
  int (__fastcall *v577)(MonsterPlacerItem *, char **, _DWORD); // r10
  int v578; // r0
  int v579; // r9
  int (__fastcall *v580)(int, int *); // r10
  Item *v581; // r9
  int (__fastcall *v582)(Item *, char **, _DWORD); // r10
  int v583; // r0
  int v584; // r9
  int (__fastcall *v585)(int, int *); // r8
  char *v586; // r0
  Item *v587; // r9
  int (__fastcall *v588)(Item *, char **, _DWORD); // r10
  int v589; // r0
  int v590; // r9
  int (__fastcall *v591)(int, int *); // r8
  int v592; // r0
  void *v593; // r3
  char *v594; // r0
  char v595; // r10
  char v596; // r11
  FoodItem *v597; // r8
  int v598; // r0
  int v599; // r10
  int (__fastcall *v600)(int, int *); // r8
  int v601; // r0
  void *v602; // r3
  char *v603; // r0
  char v604; // r11
  char v605; // r9
  FoodItem *v606; // r8
  int v607; // r0
  int v608; // r8
  int (__fastcall *v609)(int, int *); // r9
  int v610; // r0
  void *v611; // r3
  char *v612; // r0
  FoodItem *v613; // r9
  int (__fastcall *v614)(FoodItem *, char **, _DWORD); // r8
  int v615; // r0
  int v616; // r9
  int (__fastcall *v617)(int, int *); // r8
  int v618; // r0
  void *v619; // r3
  char *v620; // r0
  FoodItem *v621; // r9
  int (__fastcall *v622)(FoodItem *, char **, _DWORD); // r8
  int v623; // r0
  int v624; // r9
  int (__fastcall *v625)(int, int *); // r8
  int v626; // r0
  void *v627; // r3
  char *v628; // r0
  Item *v629; // r9
  int (__fastcall *v630)(Item *, char **, _DWORD); // r10
  int v631; // r9
  int (__fastcall *v632)(int, int *); // r8
  int v633; // r0
  int v634; // r0
  void *v635; // r3
  char *v636; // r0
  Item *v637; // r9
  int (__fastcall *v638)(Item *, char **, _DWORD); // r8
  int v639; // r9
  int (__fastcall *v640)(int, int *); // r8
  int v641; // r0
  int v642; // r0
  void *v643; // r3
  char *v644; // r0
  FoodItem *v645; // r8
  int (__fastcall *v646)(FoodItem *, char **, _DWORD); // r10
  int v647; // r0
  int v648; // r8
  int (__fastcall *v649)(int, int *); // r9
  int v650; // r0
  void *v651; // r3
  char *v652; // r0
  char v653; // r11
  char v654; // r10
  Item *v655; // r8
  int v656; // r0
  int v657; // r8
  int (__fastcall *v658)(int, int *); // r9
  int v659; // r0
  void *v660; // r3
  char *v661; // r0
  FoodItem *v662; // r8
  int (__fastcall *v663)(FoodItem *, char **, _DWORD); // r9
  int v664; // r0
  int v665; // r5
  int (__fastcall *v666)(int, int *); // r7
  int v667; // r0
  void *v668; // r3
  char *v669; // r0
  unsigned int *v670; // r2
  int v671; // r1
  unsigned int *v672; // r3
  int v673; // r2
  unsigned int *v674; // r2
  int v675; // r1
  unsigned int *v676; // r3
  int v677; // r2
  unsigned int *v678; // r2
  int v679; // r1
  unsigned int *v680; // r3
  int v681; // r2
  unsigned int *v682; // r2
  int v683; // r1
  unsigned int *v684; // r3
  int v685; // r2
  unsigned int *v686; // r2
  int v687; // r1
  unsigned int *v688; // r3
  int v689; // r2
  unsigned int *v690; // r2
  int v691; // r1
  unsigned int *v692; // r3
  int v693; // r2
  unsigned int *v694; // r2
  int v695; // r1
  unsigned int *v696; // r3
  int v697; // r2
  unsigned int *v698; // r2
  int v699; // r1
  unsigned int *v700; // r3
  int v701; // r2
  unsigned int *v702; // r2
  int v703; // r1
  unsigned int *v704; // r3
  int v705; // r2
  unsigned int *v706; // r2
  int v707; // r1
  unsigned int *v708; // r3
  int v709; // r2
  unsigned int *v710; // r2
  int v711; // r1
  unsigned int *v712; // r3
  int v713; // r2
  unsigned int *v714; // r3
  int v715; // r2
  unsigned int *v716; // r2
  int v717; // r1
  unsigned int *v718; // r3
  int v719; // r2
  unsigned int *v720; // r2
  int v721; // r1
  unsigned int *v722; // r3
  int v723; // r2
  unsigned int *v724; // r2
  int v725; // r1
  unsigned int *v726; // r3
  int v727; // r2
  unsigned int *v728; // r2
  int v729; // r1
  unsigned int *v730; // r3
  int v731; // r2
  unsigned int *v732; // r2
  int v733; // r1
  unsigned int *v734; // r3
  int v735; // r2
  unsigned int *v736; // r2
  int v737; // r1
  unsigned int *v738; // r3
  int v739; // r2
  unsigned int *v740; // r2
  int v741; // r1
  unsigned int *v742; // r3
  int v743; // r2
  unsigned int *v744; // r2
  int v745; // r1
  unsigned int *v746; // r3
  int v747; // r2
  unsigned int *v748; // r2
  int v749; // r1
  unsigned int *v750; // r12
  int v751; // r3
  unsigned int *v752; // r3
  int v753; // r2
  unsigned int *v754; // r2
  int v755; // r1
  unsigned int *v756; // r3
  int v757; // r2
  unsigned int *v758; // r2
  int v759; // r1
  unsigned int *v760; // r3
  int v761; // r2
  unsigned int *v762; // r2
  int v763; // r1
  unsigned int *v764; // r3
  int v765; // r2
  unsigned int *v766; // r2
  int v767; // r1
  unsigned int *v768; // r3
  int v769; // r2
  unsigned int *v770; // r2
  int v771; // r1
  unsigned int *v772; // r3
  int v773; // r2
  unsigned int *v774; // r2
  int v775; // r1
  unsigned int *v776; // r3
  int v777; // r2
  int (__fastcall *v778)(int, char **); // [sp+Ch] [bp-C0h]
  int (__fastcall *v779)(Item *, int *, _DWORD); // [sp+Ch] [bp-C0h]
  int (__fastcall *v780)(Item *, int *, _DWORD); // [sp+Ch] [bp-C0h]
  int (__fastcall *v781)(int, char **); // [sp+Ch] [bp-C0h]
  int (__fastcall *v782)(int, int *, _DWORD); // [sp+Ch] [bp-C0h]
  int (__fastcall *v783)(int, char **); // [sp+Ch] [bp-C0h]
  int (__fastcall *v784)(int, int *, int); // [sp+Ch] [bp-C0h]
  int (__fastcall *v785)(int, char **); // [sp+Ch] [bp-C0h]
  int (__fastcall *v786)(int, int *, int); // [sp+Ch] [bp-C0h]
  int (__fastcall *v787)(int, char **); // [sp+Ch] [bp-C0h]
  _DWORD v788[9]; // [sp+40h] [bp-8Ch] BYREF
  char v789[4]; // [sp+64h] [bp-68h] BYREF
  char v790[4]; // [sp+68h] [bp-64h] BYREF
  char v791[4]; // [sp+6Ch] [bp-60h] BYREF
  char *v792; // [sp+70h] [bp-5Ch] BYREF
  int v793; // [sp+74h] [bp-58h] BYREF
  int v794; // [sp+78h] [bp-54h] BYREF
  int v795; // [sp+7Ch] [bp-50h]
  int v796; // [sp+80h] [bp-4Ch]
  int v797; // [sp+84h] [bp-48h]
  int v798; // [sp+88h] [bp-44h] BYREF
  int v799; // [sp+8Ch] [bp-40h]
  int v800; // [sp+90h] [bp-3Ch]
  int v801; // [sp+94h] [bp-38h]
  int v802; // [sp+98h] [bp-34h] BYREF
  int v803; // [sp+9Ch] [bp-30h]
  int v804; // [sp+A0h] [bp-2Ch]
  int v805; // [sp+A4h] [bp-28h]
  int v806; // [sp+A8h] [bp-24h] BYREF
  int v807; // [sp+ACh] [bp-20h]
  int v808; // [sp+B0h] [bp-1Ch]
  int v809; // [sp+B4h] [bp-18h]
  char *v810; // [sp+B8h] [bp-14h] BYREF
  int v811; // [sp+BCh] [bp-10h]
  int v812; // [sp+C0h] [bp-Ch]
  int v813; // [sp+C4h] [bp-8h]

  byte_FA095C = 1;
  v1 = operator new(0x160u);
  ShovelItem::ShovelItem(v1, 0, &Item::Tier::IRON);
  v2 = *(int (__fastcall **)(int, int *, int))(*(_DWORD *)v1 + 28);
  sub_3AC20C(&v806, "shovel", &v794);
  v3 = v2(v1, &v806, 2);
  v4 = Item::setCategory(v3, 3);
  v5 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v4 + 140);
  sub_3AC20C(&v810, "shovelIron", &v798);
  v6 = v5(v4, &v810);
  v7 = v810 - 12;
  Item::shovel_iron = v6;
  if ( v810 - 12 != (char *)&dword_FAFC38 )
  {
    v670 = (unsigned int *)(v810 - 4);
    __dmb(0xFu);
    do
      v671 = __ldrex(v670);
    while ( __strex(v671 - 1, v670) );
    __dmb(0xFu);
    if ( v671 <= 0 )
      operator delete(v7);
  }
  v8 = (void *)(v806 - 12);
  if ( (int *)(v806 - 12) != &dword_FAFC38 )
  {
    v776 = (unsigned int *)(v806 - 4);
    __dmb(0xFu);
    do
      v777 = __ldrex(v776);
    while ( __strex(v777 - 1, v776) );
    __dmb(0xFu);
    if ( v777 <= 0 )
      operator delete(v8);
  }
  v9 = operator new(0x160u);
  PickaxeItem::PickaxeItem(v9, 1, &Item::Tier::IRON);
  v10 = *(int (__fastcall **)(int, int *, int))(*(_DWORD *)v9 + 28);
  sub_3AC20C(&v806, "pickaxe", &v794);
  v11 = v10(v9, &v806, 2);
  v12 = Item::setCategory(v11, 3);
  v13 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v12 + 140);
  sub_3AC20C(&v810, "pickaxeIron", &v798);
  v14 = v13(v12, &v810);
  v15 = v810 - 12;
  Item::pickAxe_iron = v14;
  if ( v810 - 12 != (char *)&dword_FAFC38 )
  {
    v774 = (unsigned int *)(v810 - 4);
    __dmb(0xFu);
    do
      v775 = __ldrex(v774);
    while ( __strex(v775 - 1, v774) );
    __dmb(0xFu);
    if ( v775 <= 0 )
      operator delete(v15);
  }
  v16 = (void *)(v806 - 12);
  if ( (int *)(v806 - 12) != &dword_FAFC38 )
  {
    v772 = (unsigned int *)(v806 - 4);
    __dmb(0xFu);
    do
      v773 = __ldrex(v772);
    while ( __strex(v773 - 1, v772) );
    __dmb(0xFu);
    if ( v773 <= 0 )
      operator delete(v16);
  }
  v17 = operator new(0x160u);
  HatchetItem::HatchetItem(v17, 2, &Item::Tier::IRON);
  v18 = *(int (__fastcall **)(int, int *, int))(*(_DWORD *)v17 + 28);
  sub_3AC20C(&v806, "axe", &v794);
  v19 = v18(v17, &v806, 2);
  v20 = Item::setCategory(v19, 3);
  v21 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v20 + 140);
  sub_3AC20C(&v810, "hatchetIron", &v798);
  v22 = v21(v20, &v810);
  v23 = v810 - 12;
  Item::hatchet_iron = v22;
  if ( v810 - 12 != (char *)&dword_FAFC38 )
  {
    v770 = (unsigned int *)(v810 - 4);
    __dmb(0xFu);
    do
      v771 = __ldrex(v770);
    while ( __strex(v771 - 1, v770) );
    __dmb(0xFu);
    if ( v771 <= 0 )
      operator delete(v23);
  }
  v24 = (void *)(v806 - 12);
  if ( (int *)(v806 - 12) != &dword_FAFC38 )
  {
    v768 = (unsigned int *)(v806 - 4);
    __dmb(0xFu);
    do
      v769 = __ldrex(v768);
    while ( __strex(v769 - 1, v768) );
    __dmb(0xFu);
    if ( v769 <= 0 )
      operator delete(v24);
  }
  v25 = (FlintAndSteelItem *)operator new(0x48u);
  FlintAndSteelItem::FlintAndSteelItem(v25, 3);
  v26 = *(int (__fastcall **)(FlintAndSteelItem *, int *, _DWORD))(*(_DWORD *)v25 + 28);
  sub_3AC20C(&v806, "flint_and_steel", &v794);
  v27 = v26(v25, &v806, 0);
  v28 = Item::setCategory(v27, 3);
  v29 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v28 + 140);
  sub_3AC20C(&v810, "flintAndSteel", &v798);
  v30 = v29(v28, &v810);
  v31 = v810 - 12;
  Item::flintAndSteel = v30;
  if ( v810 - 12 != (char *)&dword_FAFC38 )
  {
    v766 = (unsigned int *)(v810 - 4);
    __dmb(0xFu);
    do
      v767 = __ldrex(v766);
    while ( __strex(v767 - 1, v766) );
    __dmb(0xFu);
    if ( v767 <= 0 )
      operator delete(v31);
  }
  v32 = (void *)(v806 - 12);
  if ( (int *)(v806 - 12) != &dword_FAFC38 )
  {
    v764 = (unsigned int *)(v806 - 4);
    __dmb(0xFu);
    do
      v765 = __ldrex(v764);
    while ( __strex(v765 - 1, v764) );
    __dmb(0xFu);
    if ( v765 <= 0 )
      operator delete(v32);
  }
  v33 = (FoodItem *)operator new(0x64u);
  FoodItem::FoodItem(v33, 4, 4, 0, 0.6);
  v34 = *(int (__fastcall **)(FoodItem *, int *, _DWORD))(*(_DWORD *)v33 + 28);
  sub_3AC20C(&v806, "apple", &v794);
  v35 = v34(v33, &v806, 0);
  v36 = Item::setCategory(v35, 4);
  v37 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v36 + 140);
  sub_3AC20C(&v810, "apple", &v798);
  v38 = v37(v36, &v810);
  v39 = v810 - 12;
  Item::apple = v38;
  if ( v810 - 12 != (char *)&dword_FAFC38 )
  {
    v762 = (unsigned int *)(v810 - 4);
    __dmb(0xFu);
    do
      v763 = __ldrex(v762);
    while ( __strex(v763 - 1, v762) );
    __dmb(0xFu);
    if ( v763 <= 0 )
      operator delete(v39);
  }
  v40 = (void *)(v806 - 12);
  if ( (int *)(v806 - 12) != &dword_FAFC38 )
  {
    v760 = (unsigned int *)(v806 - 4);
    __dmb(0xFu);
    do
      v761 = __ldrex(v760);
    while ( __strex(v761 - 1, v760) );
    __dmb(0xFu);
    if ( v761 <= 0 )
      operator delete(v40);
  }
  v41 = (BowItem *)operator new(0xA8u);
  BowItem::BowItem(v41, 5);
  v42 = *(int (__fastcall **)(BowItem *, int *, _DWORD))(*(_DWORD *)v41 + 28);
  sub_3AC20C(&v806, "bow_standby", &v794);
  v43 = v42(v41, &v806, 0);
  v44 = Item::setCategory(v43, 3);
  v45 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v44 + 140);
  sub_3AC20C(&v810, "bow", &v798);
  v46 = v45(v44, &v810);
  v47 = v810 - 12;
  Item::bow = v46;
  if ( v810 - 12 != (char *)&dword_FAFC38 )
  {
    v758 = (unsigned int *)(v810 - 4);
    __dmb(0xFu);
    do
      v759 = __ldrex(v758);
    while ( __strex(v759 - 1, v758) );
    __dmb(0xFu);
    if ( v759 <= 0 )
      operator delete(v47);
  }
  v48 = (void *)(v806 - 12);
  if ( (int *)(v806 - 12) != &dword_FAFC38 )
  {
    v756 = (unsigned int *)(v806 - 4);
    __dmb(0xFu);
    do
      v757 = __ldrex(v756);
    while ( __strex(v757 - 1, v756) );
    __dmb(0xFu);
    if ( v757 <= 0 )
      operator delete(v48);
  }
  v49 = (Item *)operator new(0x48u);
  Item::Item(v49, 6);
  v50 = *(int (__fastcall **)(Item *, int *, _DWORD))(*(_DWORD *)v49 + 28);
  sub_3AC20C(&v806, "arrow", &v794);
  v51 = v50(v49, &v806, 0);
  v52 = Item::setCategory(v51, 4);
  v53 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v52 + 140);
  sub_3AC20C(&v810, "arrow", &v798);
  v54 = v53(v52, &v810);
  v55 = v810 - 12;
  Item::arrow = v54;
  if ( v810 - 12 != (char *)&dword_FAFC38 )
  {
    v754 = (unsigned int *)(v810 - 4);
    __dmb(0xFu);
    do
      v755 = __ldrex(v754);
    while ( __strex(v755 - 1, v754) );
    __dmb(0xFu);
    if ( v755 <= 0 )
      operator delete(v55);
  }
  v56 = (void *)(v806 - 12);
  if ( (int *)(v806 - 12) != &dword_FAFC38 )
  {
    v752 = (unsigned int *)(v806 - 4);
    __dmb(0xFu);
    do
      v753 = __ldrex(v752);
    while ( __strex(v753 - 1, v752) );
    __dmb(0xFu);
    if ( v753 <= 0 )
      operator delete(v56);
  }
  v57 = (_DWORD *)operator new(0x68u);
  Item::Item((Item *)v57, 7);
  *v57 = &off_437980;
  TextureUVCoordinateSet::TextureUVCoordinateSet((TextureUVCoordinateSet *)(v57 + 18));
  Item::setStackedByData((int)v57, 1);
  Item::setMaxDamage((int)v57, 0);
  sub_3AC20C(&v810, "charcoal", &v806);
  Item::getTextureUVCoordinateSet(v788, (const void **)&v810, 0);
  v58 = v788[1];
  v59 = v788[2];
  v60 = v788[3];
  v61 = v810;
  v62 = v810 - 12;
  v57[18] = v788[0];
  v57[19] = v58;
  v57[20] = v59;
  v57[21] = v60;
  v63 = v788[5];
  v64 = v788[6];
  v65 = v788[7];
  v57[22] = v788[4];
  v57[23] = v63;
  v57[24] = v64;
  v57[25] = v65;
  if ( v62 != (char *)&dword_FAFC38 )
  {
    v750 = (unsigned int *)(v61 - 4);
    __dmb(0xFu);
    do
      v751 = __ldrex(v750);
    while ( __strex(v751 - 1, v750) );
    __dmb(0xFu);
    if ( v751 <= 0 )
      operator delete(v62);
  }
  v66 = *(int (__fastcall **)(_DWORD *, int *, _DWORD))(*v57 + 28);
  sub_3AC20C(&v806, "coal", &v794);
  v67 = v66(v57, &v806, 0);
  v68 = Item::setCategory(v67, 4);
  v69 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v68 + 140);
  sub_3AC20C(&v810, "coal", &v798);
  v70 = v69(v68, &v810);
  v71 = v810 - 12;
  Item::coal = v70;
  if ( v810 - 12 != (char *)&dword_FAFC38 )
  {
    v748 = (unsigned int *)(v810 - 4);
    __dmb(0xFu);
    do
      v749 = __ldrex(v748);
    while ( __strex(v749 - 1, v748) );
    __dmb(0xFu);
    if ( v749 <= 0 )
      operator delete(v71);
  }
  v72 = (void *)(v806 - 12);
  if ( (int *)(v806 - 12) != &dword_FAFC38 )
  {
    v746 = (unsigned int *)(v806 - 4);
    __dmb(0xFu);
    do
      v747 = __ldrex(v746);
    while ( __strex(v747 - 1, v746) );
    __dmb(0xFu);
    if ( v747 <= 0 )
      operator delete(v72);
  }
  v73 = (Item *)operator new(0x48u);
  Item::Item(v73, 8);
  v74 = *(int (__fastcall **)(Item *, int *, _DWORD))(*(_DWORD *)v73 + 28);
  sub_3AC20C(&v806, "diamond", &v794);
  v75 = v74(v73, &v806, 0);
  v76 = Item::setCategory(v75, 4);
  v77 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v76 + 140);
  sub_3AC20C(&v810, "diamond", &v798);
  v78 = v77(v76, &v810);
  v79 = v810 - 12;
  Item::diamond = v78;
  if ( v810 - 12 != (char *)&dword_FAFC38 )
  {
    v744 = (unsigned int *)(v810 - 4);
    __dmb(0xFu);
    do
      v745 = __ldrex(v744);
    while ( __strex(v745 - 1, v744) );
    __dmb(0xFu);
    if ( v745 <= 0 )
      operator delete(v79);
  }
  v80 = (void *)(v806 - 12);
  if ( (int *)(v806 - 12) != &dword_FAFC38 )
  {
    v742 = (unsigned int *)(v806 - 4);
    __dmb(0xFu);
    do
      v743 = __ldrex(v742);
    while ( __strex(v743 - 1, v742) );
    __dmb(0xFu);
    if ( v743 <= 0 )
      operator delete(v80);
  }
  v81 = (Item *)operator new(0x48u);
  Item::Item(v81, 9);
  v82 = *(int (__fastcall **)(Item *, int *, _DWORD))(*(_DWORD *)v81 + 28);
  sub_3AC20C(&v806, "iron_ingot", &v794);
  v83 = v82(v81, &v806, 0);
  v84 = Item::setCategory(v83, 4);
  v85 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v84 + 140);
  sub_3AC20C(&v810, "ingotIron", &v798);
  v86 = v85(v84, &v810);
  v87 = v810 - 12;
  Item::ironIngot = v86;
  if ( v810 - 12 != (char *)&dword_FAFC38 )
  {
    v740 = (unsigned int *)(v810 - 4);
    __dmb(0xFu);
    do
      v741 = __ldrex(v740);
    while ( __strex(v741 - 1, v740) );
    __dmb(0xFu);
    if ( v741 <= 0 )
      operator delete(v87);
  }
  v88 = (void *)(v806 - 12);
  if ( (int *)(v806 - 12) != &dword_FAFC38 )
  {
    v738 = (unsigned int *)(v806 - 4);
    __dmb(0xFu);
    do
      v739 = __ldrex(v738);
    while ( __strex(v739 - 1, v738) );
    __dmb(0xFu);
    if ( v739 <= 0 )
      operator delete(v88);
  }
  v89 = (Item *)operator new(0x48u);
  Item::Item(v89, 10);
  v90 = *(int (__fastcall **)(Item *, int *, _DWORD))(*(_DWORD *)v89 + 28);
  sub_3AC20C(&v806, "gold_ingot", &v794);
  v91 = v90(v89, &v806, 0);
  v92 = Item::setCategory(v91, 4);
  v93 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v92 + 140);
  sub_3AC20C(&v810, "ingotGold", &v798);
  v94 = v93(v92, &v810);
  v95 = v810 - 12;
  Item::goldIngot = v94;
  if ( v810 - 12 != (char *)&dword_FAFC38 )
  {
    v736 = (unsigned int *)(v810 - 4);
    __dmb(0xFu);
    do
      v737 = __ldrex(v736);
    while ( __strex(v737 - 1, v736) );
    __dmb(0xFu);
    if ( v737 <= 0 )
      operator delete(v95);
  }
  v96 = (void *)(v806 - 12);
  if ( (int *)(v806 - 12) != &dword_FAFC38 )
  {
    v734 = (unsigned int *)(v806 - 4);
    __dmb(0xFu);
    do
      v735 = __ldrex(v734);
    while ( __strex(v735 - 1, v734) );
    __dmb(0xFu);
    if ( v735 <= 0 )
      operator delete(v96);
  }
  v97 = operator new(0x50u);
  Item::Item((Item *)v97, 11);
  *(_BYTE *)(v97 + 4) = 1;
  *(_DWORD *)(v97 + 76) = &Item::Tier::IRON;
  v98 = dword_FA0DA8;
  *(_DWORD *)v97 = &off_437CA8;
  Item::setMaxDamage(v97, v98);
  v99 = *(_DWORD *)v97;
  *(_DWORD *)(v97 + 72) = dword_FA0DB0 + 4;
  v100 = *(int (__fastcall **)(int, int *, int))(v99 + 28);
  sub_3AC20C(&v806, "sword", &v794);
  v101 = v100(v97, &v806, 2);
  v102 = Item::setCategory(v101, 3);
  v103 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v102 + 140);
  sub_3AC20C(&v810, "swordIron", &v798);
  v104 = v103(v102, &v810);
  v105 = v810 - 12;
  Item::sword_iron = v104;
  if ( v810 - 12 != (char *)&dword_FAFC38 )
  {
    v732 = (unsigned int *)(v810 - 4);
    __dmb(0xFu);
    do
      v733 = __ldrex(v732);
    while ( __strex(v733 - 1, v732) );
    __dmb(0xFu);
    if ( v733 <= 0 )
      operator delete(v105);
  }
  v106 = (void *)(v806 - 12);
  if ( (int *)(v806 - 12) != &dword_FAFC38 )
  {
    v730 = (unsigned int *)(v806 - 4);
    __dmb(0xFu);
    do
      v731 = __ldrex(v730);
    while ( __strex(v731 - 1, v730) );
    __dmb(0xFu);
    if ( v731 <= 0 )
      operator delete(v106);
  }
  v107 = operator new(0x50u);
  Item::Item((Item *)v107, 12);
  *(_DWORD *)v107 = &off_437CA8;
  *(_BYTE *)(v107 + 4) = 1;
  *(_DWORD *)(v107 + 76) = &Item::Tier::WOOD;
  Item::setMaxDamage(v107, dword_FA0DC8);
  v108 = *(int (__fastcall **)(int, int *, _DWORD))(*(_DWORD *)v107 + 28);
  *(_DWORD *)(v107 + 72) = dword_FA0DD0 + 4;
  sub_3AC20C(&v806, "sword", &v794);
  v109 = v108(v107, &v806, 0);
  v110 = Item::setCategory(v109, 3);
  v111 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v110 + 140);
  sub_3AC20C(&v810, "swordWood", &v798);
  v112 = v111(v110, &v810);
  v113 = v810 - 12;
  Item::sword_wood = v112;
  if ( v810 - 12 != (char *)&dword_FAFC38 )
  {
    v728 = (unsigned int *)(v810 - 4);
    __dmb(0xFu);
    do
      v729 = __ldrex(v728);
    while ( __strex(v729 - 1, v728) );
    __dmb(0xFu);
    if ( v729 <= 0 )
      operator delete(v113);
  }
  v114 = (void *)(v806 - 12);
  if ( (int *)(v806 - 12) != &dword_FAFC38 )
  {
    v726 = (unsigned int *)(v806 - 4);
    __dmb(0xFu);
    do
      v727 = __ldrex(v726);
    while ( __strex(v727 - 1, v726) );
    __dmb(0xFu);
    if ( v727 <= 0 )
      operator delete(v114);
  }
  v115 = operator new(0x160u);
  ShovelItem::ShovelItem(v115, 13, &Item::Tier::WOOD);
  v116 = *(int (__fastcall **)(int, int *, _DWORD))(*(_DWORD *)v115 + 28);
  sub_3AC20C(&v806, "shovel", &v794);
  v117 = v116(v115, &v806, 0);
  v118 = Item::setCategory(v117, 3);
  v119 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v118 + 140);
  sub_3AC20C(&v810, "shovelWood", &v798);
  v120 = v119(v118, &v810);
  v121 = v810 - 12;
  Item::shovel_wood = v120;
  if ( v810 - 12 != (char *)&dword_FAFC38 )
  {
    v724 = (unsigned int *)(v810 - 4);
    __dmb(0xFu);
    do
      v725 = __ldrex(v724);
    while ( __strex(v725 - 1, v724) );
    __dmb(0xFu);
    if ( v725 <= 0 )
      operator delete(v121);
  }
  v122 = (void *)(v806 - 12);
  if ( (int *)(v806 - 12) != &dword_FAFC38 )
  {
    v722 = (unsigned int *)(v806 - 4);
    __dmb(0xFu);
    do
      v723 = __ldrex(v722);
    while ( __strex(v723 - 1, v722) );
    __dmb(0xFu);
    if ( v723 <= 0 )
      operator delete(v122);
  }
  v123 = operator new(0x160u);
  PickaxeItem::PickaxeItem(v123, 14, &Item::Tier::WOOD);
  v124 = *(int (__fastcall **)(int, int *, _DWORD))(*(_DWORD *)v123 + 28);
  sub_3AC20C(&v806, "pickaxe", &v794);
  v125 = v124(v123, &v806, 0);
  v126 = Item::setCategory(v125, 3);
  v127 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v126 + 140);
  sub_3AC20C(&v810, "pickaxeWood", &v798);
  v128 = v127(v126, &v810);
  v129 = v810 - 12;
  Item::pickAxe_wood = v128;
  if ( v810 - 12 != (char *)&dword_FAFC38 )
  {
    v720 = (unsigned int *)(v810 - 4);
    __dmb(0xFu);
    do
      v721 = __ldrex(v720);
    while ( __strex(v721 - 1, v720) );
    __dmb(0xFu);
    if ( v721 <= 0 )
      operator delete(v129);
  }
  v130 = (void *)(v806 - 12);
  if ( (int *)(v806 - 12) != &dword_FAFC38 )
  {
    v718 = (unsigned int *)(v806 - 4);
    __dmb(0xFu);
    do
      v719 = __ldrex(v718);
    while ( __strex(v719 - 1, v718) );
    __dmb(0xFu);
    if ( v719 <= 0 )
      operator delete(v130);
  }
  v131 = operator new(0x160u);
  HatchetItem::HatchetItem(v131, 15, &Item::Tier::WOOD);
  v132 = *(int (__fastcall **)(int, int *, _DWORD))(*(_DWORD *)v131 + 28);
  sub_3AC20C(&v806, "axe", &v794);
  v133 = v132(v131, &v806, 0);
  v134 = Item::setCategory(v133, 3);
  v135 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v134 + 140);
  sub_3AC20C(&v810, "hatchetWood", &v798);
  v136 = v135(v134, &v810);
  v137 = v810 - 12;
  Item::hatchet_wood = v136;
  if ( v810 - 12 != (char *)&dword_FAFC38 )
  {
    v716 = (unsigned int *)(v810 - 4);
    __dmb(0xFu);
    do
      v717 = __ldrex(v716);
    while ( __strex(v717 - 1, v716) );
    __dmb(0xFu);
    if ( v717 <= 0 )
      operator delete(v137);
  }
  v138 = (void *)(v806 - 12);
  if ( (int *)(v806 - 12) != &dword_FAFC38 )
  {
    v714 = (unsigned int *)(v806 - 4);
    __dmb(0xFu);
    do
      v715 = __ldrex(v714);
    while ( __strex(v715 - 1, v714) );
    __dmb(0xFu);
    if ( v715 <= 0 )
      operator delete(v138);
  }
  v139 = operator new(0x50u);
  Item::Item((Item *)v139, 16);
  *(_DWORD *)v139 = &off_437CA8;
  *(_BYTE *)(v139 + 4) = 1;
  *(_DWORD *)(v139 + 76) = &Item::Tier::STONE;
  Item::setMaxDamage(v139, dword_FA0DB8);
  v140 = *(_DWORD *)v139;
  *(_DWORD *)(v139 + 72) = dword_FA0DC0 + 4;
  v141 = *(int (__fastcall **)(int, int *, int))(v140 + 28);
  sub_3AC20C(&v806, "sword", &v794);
  v142 = v141(v139, &v806, 1);
  v143 = Item::setCategory(v142, 3);
  v778 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v143 + 140);
  sub_3AC20C(&v810, "swordStone", &v798);
  Item::sword_stone = v778(v143, &v810);
  sub_3AA720(v810 - 12, &v802);
  sub_3AA720(v806 - 12, &v810);
  v144 = operator new(0x160u);
  ShovelItem::ShovelItem(v144, 17, &Item::Tier::STONE);
  v145 = *(int (__fastcall **)(int, int *, int))(*(_DWORD *)v144 + 28);
  sub_3AC20C(&v806, "shovel", &v794);
  v146 = v145(v144, &v806, 1);
  v147 = Item::setCategory(v146, 3);
  v148 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v147 + 140);
  sub_3AC20C(&v810, "shovelStone", &v798);
  Item::shovel_stone = v148(v147, &v810);
  sub_3AA720(v810 - 12, &v802);
  sub_3AA720(v806 - 12, &v810);
  v149 = operator new(0x160u);
  PickaxeItem::PickaxeItem(v149, 18, &Item::Tier::STONE);
  v150 = *(int (__fastcall **)(int, int *, int))(*(_DWORD *)v149 + 28);
  sub_3AC20C(&v806, "pickaxe", &v794);
  v151 = v150(v149, &v806, 1);
  v152 = Item::setCategory(v151, 3);
  v153 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v152 + 140);
  sub_3AC20C(&v810, "pickaxeStone", &v798);
  Item::pickAxe_stone = v153(v152, &v810);
  sub_3AA720(v810 - 12, &v802);
  sub_3AA720(v806 - 12, &v810);
  v154 = operator new(0x160u);
  HatchetItem::HatchetItem(v154, 19, &Item::Tier::STONE);
  v155 = *(int (__fastcall **)(int, int *, int))(*(_DWORD *)v154 + 28);
  sub_3AC20C(&v806, "axe", &v794);
  v156 = v155(v154, &v806, 1);
  v157 = Item::setCategory(v156, 3);
  v158 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v157 + 140);
  sub_3AC20C(&v810, "hatchetStone", &v798);
  Item::hatchet_stone = v158(v157, &v810);
  sub_3AA720(v810 - 12, &v802);
  sub_3AA720(v806 - 12, &v810);
  v159 = operator new(0x50u);
  Item::Item((Item *)v159, 20);
  *(_DWORD *)v159 = &off_437CA8;
  *(_BYTE *)(v159 + 4) = 1;
  *(_DWORD *)(v159 + 76) = &Item::Tier::DIAMOND;
  Item::setMaxDamage(v159, dword_FA0D98);
  v160 = *(int (__fastcall **)(int, int *, int))(*(_DWORD *)v159 + 28);
  *(_DWORD *)(v159 + 72) = dword_FA0DA0 + 4;
  sub_3AC20C(&v806, "sword", &v794);
  v161 = v160(v159, &v806, 4);
  v162 = Item::setCategory(v161, 3);
  v163 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v162 + 140);
  sub_3AC20C(&v810, "swordDiamond", &v798);
  Item::sword_diamond = v163(v162, &v810);
  sub_3AA720(v810 - 12, &v802);
  sub_3AA720(v806 - 12, &v810);
  v164 = operator new(0x160u);
  ShovelItem::ShovelItem(v164, 21, &Item::Tier::DIAMOND);
  v165 = *(int (__fastcall **)(int, int *, int))(*(_DWORD *)v164 + 28);
  sub_3AC20C(&v806, "shovel", &v794);
  v166 = v165(v164, &v806, 4);
  v167 = Item::setCategory(v166, 3);
  v168 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v167 + 140);
  sub_3AC20C(&v810, "shovelDiamond", &v798);
  Item::shovel_diamond = v168(v167, &v810);
  sub_3AA720(v810 - 12, &v802);
  sub_3AA720(v806 - 12, &v810);
  v169 = operator new(0x160u);
  PickaxeItem::PickaxeItem(v169, 22, &Item::Tier::DIAMOND);
  v170 = *(int (__fastcall **)(int, int *, int))(*(_DWORD *)v169 + 28);
  sub_3AC20C(&v806, "pickaxe", &v794);
  v171 = v170(v169, &v806, 4);
  v172 = Item::setCategory(v171, 3);
  v173 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v172 + 140);
  sub_3AC20C(&v810, "pickaxeDiamond", &v798);
  Item::pickAxe_diamond = v173(v172, &v810);
  sub_3AA720(v810 - 12, &v802);
  sub_3AA720(v806 - 12, &v810);
  v174 = operator new(0x160u);
  HatchetItem::HatchetItem(v174, 23, &Item::Tier::DIAMOND);
  v175 = *(int (__fastcall **)(int, int *, int))(*(_DWORD *)v174 + 28);
  sub_3AC20C(&v806, "axe", &v794);
  v176 = v175(v174, &v806, 4);
  v177 = Item::setCategory(v176, 3);
  v178 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v177 + 140);
  sub_3AC20C(&v810, "hatchetDiamond", &v798);
  Item::hatchet_diamond = v178(v177, &v810);
  sub_3AA720(v810 - 12, &v802);
  sub_3AA720(v806 - 12, &v810);
  v179 = (Item *)operator new(0x48u);
  Item::Item(v179, 24);
  v180 = *(int (__fastcall **)(Item *, int *, _DWORD))(*(_DWORD *)v179 + 28);
  sub_3AC20C(&v806, "stick", &v794);
  v181 = v180(v179, &v806, 0);
  v182 = (*(int (__fastcall **)(int))(*(_DWORD *)v181 + 100))(v181);
  v183 = Item::setCategory(v182, 4);
  v184 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v183 + 140);
  sub_3AC20C(&v810, "stick", &v798);
  Item::stick = v184(v183, &v810);
  sub_3AA720(v810 - 12, &v802);
  sub_3AA720(v806 - 12, &v810);
  v185 = (Item *)operator new(0x48u);
  Item::Item(v185, 25);
  v186 = *(int (__fastcall **)(Item *, int *, _DWORD))(*(_DWORD *)v185 + 28);
  sub_3AC20C(&v806, "bowl", &v794);
  v187 = v186(v185, &v806, 0);
  v188 = Item::setCategory(v187, 4);
  v189 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v188 + 140);
  sub_3AC20C(&v810, "bowl", &v798);
  Item::bowl = v189(v188, &v810);
  sub_3AA720(v810 - 12, &v802);
  sub_3AA720(v806 - 12, &v810);
  v190 = (FoodItem *)operator new(0x64u);
  FoodItem::FoodItem(v190, 26, 8, 0, 0.6);
  *(_DWORD *)v190 = &off_437B60;
  Item::setMaxStackSize((int)v190, 1u);
  v191 = *(int (__fastcall **)(FoodItem *, int *, _DWORD))(*(_DWORD *)v190 + 28);
  sub_3AC20C(&v806, "mushroom_stew", &v794);
  v192 = v191(v190, &v806, 0);
  v193 = Item::setCategory(v192, 4);
  v194 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v193 + 140);
  sub_3AC20C(&v810, "mushroomStew", &v798);
  Item::mushroomStew = v194(v193, &v810);
  sub_3AA720(v810 - 12, &v802);
  sub_3AA720(v806 - 12, &v810);
  v195 = operator new(0x50u);
  Item::Item((Item *)v195, 27);
  *(_DWORD *)v195 = &off_437CA8;
  *(_BYTE *)(v195 + 4) = 1;
  *(_DWORD *)(v195 + 76) = &Item::Tier::GOLD;
  Item::setMaxDamage(v195, dword_FA0D88);
  v196 = *(int (__fastcall **)(int, int *, int))(*(_DWORD *)v195 + 28);
  *(_DWORD *)(v195 + 72) = dword_FA0D90 + 4;
  sub_3AC20C(&v806, "sword", &v794);
  v197 = v196(v195, &v806, 3);
  v198 = Item::setCategory(v197, 3);
  v199 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v198 + 140);
  sub_3AC20C(&v810, "swordGold", &v798);
  Item::sword_gold = v199(v198, &v810);
  sub_3AA720(v810 - 12, &v802);
  sub_3AA720(v806 - 12, &v810);
  v200 = operator new(0x160u);
  ShovelItem::ShovelItem(v200, 28, &Item::Tier::GOLD);
  v201 = *(int (__fastcall **)(int, int *, int))(*(_DWORD *)v200 + 28);
  sub_3AC20C(&v806, "shovel", &v794);
  v202 = v201(v200, &v806, 3);
  v203 = Item::setCategory(v202, 3);
  v204 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v203 + 140);
  sub_3AC20C(&v810, "shovelGold", &v798);
  Item::shovel_gold = v204(v203, &v810);
  sub_3AA720(v810 - 12, &v802);
  sub_3AA720(v806 - 12, &v810);
  v205 = operator new(0x160u);
  PickaxeItem::PickaxeItem(v205, 29, &Item::Tier::GOLD);
  v206 = *(int (__fastcall **)(int, int *, int))(*(_DWORD *)v205 + 28);
  sub_3AC20C(&v806, "pickaxe", &v794);
  v207 = v206(v205, &v806, 3);
  v208 = Item::setCategory(v207, 3);
  v209 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v208 + 140);
  sub_3AC20C(&v810, "pickaxeGold", &v798);
  Item::pickAxe_gold = v209(v208, &v810);
  sub_3AA720(v810 - 12, &v802);
  sub_3AA720(v806 - 12, &v810);
  v210 = operator new(0x160u);
  HatchetItem::HatchetItem(v210, 30, &Item::Tier::GOLD);
  v211 = *(int (__fastcall **)(int, int *, int))(*(_DWORD *)v210 + 28);
  sub_3AC20C(&v806, "axe", &v794);
  v212 = v211(v210, &v806, 3);
  v213 = Item::setCategory(v212, 3);
  v214 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v213 + 140);
  sub_3AC20C(&v810, "hatchetGold", &v798);
  Item::hatchet_gold = v214(v213, &v810);
  sub_3AA720(v810 - 12, &v802);
  sub_3AA720(v806 - 12, &v810);
  v215 = (Item *)operator new(0x48u);
  Item::Item(v215, 31);
  v216 = *(int (__fastcall **)(Item *, int *, _DWORD))(*(_DWORD *)v215 + 28);
  sub_3AC20C(&v806, "string", &v794);
  v217 = v216(v215, &v806, 0);
  v218 = Item::setCategory(v217, 4);
  v219 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v218 + 140);
  sub_3AC20C(&v810, "string", &v798);
  Item::string = v219(v218, &v810);
  sub_3AA720(v810 - 12, &v802);
  sub_3AA720(v806 - 12, &v810);
  v220 = (Item *)operator new(0x48u);
  Item::Item(v220, 32);
  v779 = *(int (__fastcall **)(Item *, int *, _DWORD))(*(_DWORD *)v220 + 28);
  sub_3AC20C(&v806, "feather", &v794);
  v221 = v779(v220, &v806, 0);
  v222 = Item::setCategory(v221, 4);
  v223 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v222 + 140);
  sub_3AC20C(&v810, "feather", &v798);
  Item::feather = v223(v222, &v810);
  sub_3AA720(v810 - 12, &v802);
  sub_3AA720(v806 - 12, &v810);
  v224 = (Item *)operator new(0x48u);
  Item::Item(v224, 33);
  v780 = *(int (__fastcall **)(Item *, int *, _DWORD))(*(_DWORD *)v224 + 28);
  sub_3AC20C(&v806, "gunpowder", &v794);
  v225 = v780(v224, &v806, 0);
  v226 = Item::setCategory(v225, 4);
  v781 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v226 + 140);
  sub_3AC20C(&v810, "sulphur", &v798);
  Item::sulphur = v781(v226, &v810);
  sub_3AA720(v810 - 12, &v802);
  sub_3AA720(v806 - 12, &v810);
  v794 = Item::Tier::WOOD;
  v795 = dword_FA0DC8;
  v796 = dword_FA0DCC;
  v797 = dword_FA0DD0;
  v227 = operator new(0x58u);
  HoeItem::HoeItem(v227, 34, v794, v795, v796, v797);
  v782 = *(int (__fastcall **)(int, int *, _DWORD))(*(_DWORD *)v227 + 28);
  sub_3AC20C(&v806, "hoe", &v793);
  v228 = v782(v227, &v806, 0);
  v229 = Item::setCategory(v228, 3);
  v783 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v229 + 140);
  sub_3AC20C(&v810, "hoeWood", &v798);
  Item::hoe_wood = v783(v229, &v810);
  sub_3AA720(v810 - 12, &v802);
  sub_3AA720(v806 - 12, &v810);
  v798 = Item::Tier::STONE;
  v799 = dword_FA0DB8;
  v800 = dword_FA0DBC;
  v801 = dword_FA0DC0;
  v230 = operator new(0x58u);
  HoeItem::HoeItem(v230, 35, v798, v799, v800, v801);
  v784 = *(int (__fastcall **)(int, int *, int))(*(_DWORD *)v230 + 28);
  sub_3AC20C(&v806, "hoe", &v792);
  v231 = v784(v230, &v806, 1);
  v232 = Item::setCategory(v231, 3);
  v785 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v232 + 140);
  sub_3AC20C(&v810, "hoeStone", &v793);
  Item::hoe_stone = v785(v232, &v810);
  sub_3AA720(v810 - 12, &v802);
  sub_3AA720(v806 - 12, &v810);
  v802 = Item::Tier::IRON;
  v803 = dword_FA0DA8;
  v804 = dword_FA0DAC;
  v805 = dword_FA0DB0;
  v233 = operator new(0x58u);
  HoeItem::HoeItem(v233, 36, v802, v803, v804, v805);
  v786 = *(int (__fastcall **)(int, int *, int))(*(_DWORD *)v233 + 28);
  sub_3AC20C(&v806, "hoe", v791);
  v234 = v786(v233, &v806, 2);
  v235 = Item::setCategory(v234, 3);
  v787 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v235 + 140);
  sub_3AC20C(&v810, "hoeIron", &v792);
  Item::hoe_iron = v787(v235, &v810);
  sub_3AA720(v810 - 12, &v793);
  sub_3AA720(v806 - 12, &v810);
  v806 = Item::Tier::DIAMOND;
  v807 = dword_FA0D98;
  v808 = dword_FA0D9C;
  v809 = dword_FA0DA0;
  v236 = operator new(0x58u);
  HoeItem::HoeItem(v236, 37, v806, v807, v808, v809);
  v237 = *(int (__fastcall **)(int, int *, int))(*(_DWORD *)v236 + 28);
  sub_3AC20C(&v793, "hoe", v790);
  v238 = v237(v236, &v793, 4);
  v239 = Item::setCategory(v238, 3);
  v240 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v239 + 140);
  sub_3AC20C(&v810, "hoeDiamond", v791);
  Item::hoe_diamond = v240(v239, &v810);
  sub_3AA720(v810 - 12, &v792);
  sub_3AA720(v793 - 12, &v810);
  v810 = (char *)Item::Tier::GOLD;
  v811 = dword_FA0D88;
  v812 = dword_FA0D8C;
  v813 = dword_FA0D90;
  v241 = operator new(0x58u);
  HoeItem::HoeItem(v241, 38, (int)v810, v811, v812, v813);
  v242 = *(int (__fastcall **)(int, char **, int))(*(_DWORD *)v241 + 28);
  sub_3AC20C(&v792, "hoe", v789);
  v243 = v242(v241, &v792, 3);
  v244 = Item::setCategory(v243, 3);
  v245 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v244 + 140);
  sub_3AC20C(&v793, "hoeGold", v790);
  Item::hoe_gold = v245(v244, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  LOBYTE(v239) = *(_BYTE *)(Tile::crops + 68);
  LOBYTE(v245) = *(_BYTE *)(Tile::farmland + 68);
  v246 = (Item *)operator new(0x4Cu);
  Item::Item(v246, 39);
  *((_BYTE *)v246 + 72) = v239;
  *((_BYTE *)v246 + 73) = (_BYTE)v245;
  *(_DWORD *)v246 = &off_437DE8;
  sub_3AC20C(&v792, "seeds_wheat", v789);
  v247 = Item::setIcon((int)v246, (const void **)&v792, 0);
  v248 = Item::setCategory(v247, 4);
  v249 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v248 + 140);
  sub_3AC20C(&v793, "seeds", v790);
  Item::seeds_wheat = v249(v248, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v250 = (Item *)operator new(0x48u);
  Item::Item(v250, 40);
  v251 = *(int (__fastcall **)(Item *, char **, _DWORD))(*(_DWORD *)v250 + 28);
  sub_3AC20C(&v792, "wheat", v789);
  v252 = v251(v250, &v792, 0);
  v253 = Item::setCategory(v252, 4);
  v254 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v253 + 140);
  sub_3AC20C(&v793, "wheat", v790);
  Item::wheat = v254(v253, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v255 = (FoodItem *)operator new(0x64u);
  FoodItem::FoodItem(v255, 41, 5, 0, 0.6);
  v256 = *(int (__fastcall **)(FoodItem *, char **, _DWORD))(*(_DWORD *)v255 + 28);
  sub_3AC20C(&v792, "bread", v789);
  v257 = v256(v255, &v792, 0);
  v258 = Item::setCategory(v257, 4);
  v259 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v258 + 140);
  sub_3AC20C(&v793, "bread", v790);
  Item::bread = v259(v258, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v260 = (ArmorItem *)operator new(0x58u);
  ArmorItem::ArmorItem(v260, 42, (const ArmorItem::ArmorMaterial *)&ArmorItem::CLOTH, 0, 0);
  v261 = *(int (__fastcall **)(ArmorItem *, char **, _DWORD))(*(_DWORD *)v260 + 28);
  sub_3AC20C(&v792, "helmet", v789);
  v262 = v261(v260, &v792, 0);
  v263 = Item::setCategory(v262, 3);
  v264 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v263 + 140);
  sub_3AC20C(&v793, "helmetCloth", v790);
  Item::helmet_cloth = v264(v263, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v265 = (ArmorItem *)operator new(0x58u);
  ArmorItem::ArmorItem(v265, 43, (const ArmorItem::ArmorMaterial *)&ArmorItem::CLOTH, 0, 1);
  v266 = *(int (__fastcall **)(ArmorItem *, char **, _DWORD))(*(_DWORD *)v265 + 28);
  sub_3AC20C(&v792, "chestplate", v789);
  v267 = v266(v265, &v792, 0);
  v268 = Item::setCategory(v267, 3);
  v269 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v268 + 140);
  sub_3AC20C(&v793, "chestplateCloth", v790);
  Item::chestplate_cloth = v269(v268, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v270 = (ArmorItem *)operator new(0x58u);
  ArmorItem::ArmorItem(v270, 44, (const ArmorItem::ArmorMaterial *)&ArmorItem::CLOTH, 0, 2);
  v271 = *(int (__fastcall **)(ArmorItem *, char **, _DWORD))(*(_DWORD *)v270 + 28);
  sub_3AC20C(&v792, "leggings", v789);
  v272 = v271(v270, &v792, 0);
  v273 = Item::setCategory(v272, 3);
  v274 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v273 + 140);
  sub_3AC20C(&v793, "leggingsCloth", v790);
  Item::leggings_cloth = v274(v273, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v275 = (ArmorItem *)operator new(0x58u);
  ArmorItem::ArmorItem(v275, 45, (const ArmorItem::ArmorMaterial *)&ArmorItem::CLOTH, 0, 3);
  v276 = *(int (__fastcall **)(ArmorItem *, char **, _DWORD))(*(_DWORD *)v275 + 28);
  sub_3AC20C(&v792, "boots", v789);
  v277 = v276(v275, &v792, 0);
  v278 = Item::setCategory(v277, 3);
  v279 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v278 + 140);
  sub_3AC20C(&v793, "bootsCloth", v790);
  Item::boots_cloth = v279(v278, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v280 = (ArmorItem *)operator new(0x58u);
  ArmorItem::ArmorItem(v280, 46, (const ArmorItem::ArmorMaterial *)&ArmorItem::CHAIN, 1, 0);
  v281 = *(int (__fastcall **)(ArmorItem *, char **, int))(*(_DWORD *)v280 + 28);
  sub_3AC20C(&v792, "helmet", v789);
  v282 = v281(v280, &v792, 1);
  v283 = Item::setCategory(v282, 3);
  v284 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v283 + 140);
  sub_3AC20C(&v793, "helmetChain", v790);
  Item::helmet_chain = v284(v283, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v285 = (ArmorItem *)operator new(0x58u);
  ArmorItem::ArmorItem(v285, 47, (const ArmorItem::ArmorMaterial *)&ArmorItem::CHAIN, 1, 1);
  v286 = *(int (__fastcall **)(ArmorItem *, char **, int))(*(_DWORD *)v285 + 28);
  sub_3AC20C(&v792, "chestplate", v789);
  v287 = v286(v285, &v792, 1);
  v288 = Item::setCategory(v287, 3);
  v289 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v288 + 140);
  sub_3AC20C(&v793, "chestplateChain", v790);
  Item::chestplate_chain = v289(v288, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v290 = (ArmorItem *)operator new(0x58u);
  ArmorItem::ArmorItem(v290, 48, (const ArmorItem::ArmorMaterial *)&ArmorItem::CHAIN, 1, 2);
  v291 = *(int (__fastcall **)(ArmorItem *, char **, int))(*(_DWORD *)v290 + 28);
  sub_3AC20C(&v792, "leggings", v789);
  v292 = v291(v290, &v792, 1);
  v293 = Item::setCategory(v292, 3);
  v294 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v293 + 140);
  sub_3AC20C(&v793, "leggingsChain", v790);
  Item::leggings_chain = v294(v293, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v295 = (ArmorItem *)operator new(0x58u);
  ArmorItem::ArmorItem(v295, 49, (const ArmorItem::ArmorMaterial *)&ArmorItem::CHAIN, 1, 3);
  v296 = *(int (__fastcall **)(ArmorItem *, char **, int))(*(_DWORD *)v295 + 28);
  sub_3AC20C(&v792, "boots", v789);
  v297 = v296(v295, &v792, 1);
  v298 = Item::setCategory(v297, 3);
  v299 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v298 + 140);
  sub_3AC20C(&v793, "bootsChain", v790);
  Item::boots_chain = v299(v298, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v300 = (ArmorItem *)operator new(0x58u);
  ArmorItem::ArmorItem(v300, 50, (const ArmorItem::ArmorMaterial *)&ArmorItem::IRON, 2, 0);
  v301 = *(int (__fastcall **)(ArmorItem *, char **, int))(*(_DWORD *)v300 + 28);
  sub_3AC20C(&v792, "helmet", v789);
  v302 = v301(v300, &v792, 2);
  v303 = Item::setCategory(v302, 3);
  v304 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v303 + 140);
  sub_3AC20C(&v793, "helmetIron", v790);
  Item::helmet_iron = v304(v303, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v305 = (ArmorItem *)operator new(0x58u);
  ArmorItem::ArmorItem(v305, 51, (const ArmorItem::ArmorMaterial *)&ArmorItem::IRON, 2, 1);
  v306 = *(int (__fastcall **)(ArmorItem *, char **, int))(*(_DWORD *)v305 + 28);
  sub_3AC20C(&v792, "chestplate", v789);
  v307 = v306(v305, &v792, 2);
  v308 = Item::setCategory(v307, 3);
  v309 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v308 + 140);
  sub_3AC20C(&v793, "chestplateIron", v790);
  Item::chestplate_iron = v309(v308, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v310 = (ArmorItem *)operator new(0x58u);
  ArmorItem::ArmorItem(v310, 52, (const ArmorItem::ArmorMaterial *)&ArmorItem::IRON, 2, 2);
  v311 = *(int (__fastcall **)(ArmorItem *, char **, int))(*(_DWORD *)v310 + 28);
  sub_3AC20C(&v792, "leggings", v789);
  v312 = v311(v310, &v792, 2);
  v313 = Item::setCategory(v312, 3);
  v314 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v313 + 140);
  sub_3AC20C(&v793, "leggingsIron", v790);
  Item::leggings_iron = v314(v313, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v315 = (ArmorItem *)operator new(0x58u);
  ArmorItem::ArmorItem(v315, 53, (const ArmorItem::ArmorMaterial *)&ArmorItem::IRON, 2, 3);
  v316 = *(int (__fastcall **)(ArmorItem *, char **, int))(*(_DWORD *)v315 + 28);
  sub_3AC20C(&v792, "boots", v789);
  v317 = v316(v315, &v792, 2);
  v318 = Item::setCategory(v317, 3);
  v319 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v318 + 140);
  sub_3AC20C(&v793, "bootsIron", v790);
  Item::boots_iron = v319(v318, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v320 = (ArmorItem *)operator new(0x58u);
  ArmorItem::ArmorItem(v320, 54, (const ArmorItem::ArmorMaterial *)&ArmorItem::DIAMOND, 3, 0);
  v321 = *(int (__fastcall **)(ArmorItem *, char **, int))(*(_DWORD *)v320 + 28);
  sub_3AC20C(&v792, "helmet", v789);
  v322 = v321(v320, &v792, 4);
  v323 = Item::setCategory(v322, 3);
  v324 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v323 + 140);
  sub_3AC20C(&v793, "helmetDiamond", v790);
  Item::helmet_diamond = v324(v323, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v325 = (ArmorItem *)operator new(0x58u);
  ArmorItem::ArmorItem(v325, 55, (const ArmorItem::ArmorMaterial *)&ArmorItem::DIAMOND, 3, 1);
  v326 = *(int (__fastcall **)(ArmorItem *, char **, int))(*(_DWORD *)v325 + 28);
  sub_3AC20C(&v792, "chestplate", v789);
  v327 = v326(v325, &v792, 4);
  v328 = Item::setCategory(v327, 3);
  v329 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v328 + 140);
  sub_3AC20C(&v793, "chestplateDiamond", v790);
  Item::chestplate_diamond = v329(v328, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v330 = (ArmorItem *)operator new(0x58u);
  ArmorItem::ArmorItem(v330, 56, (const ArmorItem::ArmorMaterial *)&ArmorItem::DIAMOND, 3, 2);
  v331 = *(int (__fastcall **)(ArmorItem *, char **, int))(*(_DWORD *)v330 + 28);
  sub_3AC20C(&v792, "leggings", v789);
  v332 = v331(v330, &v792, 4);
  v333 = Item::setCategory(v332, 3);
  v334 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v333 + 140);
  sub_3AC20C(&v793, "leggingsDiamond", v790);
  Item::leggings_diamond = v334(v333, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v335 = (ArmorItem *)operator new(0x58u);
  ArmorItem::ArmorItem(v335, 57, (const ArmorItem::ArmorMaterial *)&ArmorItem::DIAMOND, 3, 3);
  v336 = *(int (__fastcall **)(ArmorItem *, char **, int))(*(_DWORD *)v335 + 28);
  sub_3AC20C(&v792, "boots", v789);
  v337 = v336(v335, &v792, 4);
  v338 = Item::setCategory(v337, 3);
  v339 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v338 + 140);
  sub_3AC20C(&v793, "bootsDiamond", v790);
  Item::boots_diamond = v339(v338, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v340 = (ArmorItem *)operator new(0x58u);
  ArmorItem::ArmorItem(v340, 58, (const ArmorItem::ArmorMaterial *)&ArmorItem::GOLD, 4, 0);
  v341 = *(int (__fastcall **)(ArmorItem *, char **, int))(*(_DWORD *)v340 + 28);
  sub_3AC20C(&v792, "helmet", v789);
  v342 = v341(v340, &v792, 3);
  v343 = Item::setCategory(v342, 3);
  v344 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v343 + 140);
  sub_3AC20C(&v793, "helmetGold", v790);
  Item::helmet_gold = v344(v343, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v345 = (ArmorItem *)operator new(0x58u);
  ArmorItem::ArmorItem(v345, 59, (const ArmorItem::ArmorMaterial *)&ArmorItem::GOLD, 4, 1);
  v346 = *(int (__fastcall **)(ArmorItem *, char **, int))(*(_DWORD *)v345 + 28);
  sub_3AC20C(&v792, "chestplate", v789);
  v347 = v346(v345, &v792, 3);
  v348 = Item::setCategory(v347, 3);
  v349 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v348 + 140);
  sub_3AC20C(&v793, "chestplateGold", v790);
  Item::chestplate_gold = v349(v348, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v350 = (ArmorItem *)operator new(0x58u);
  ArmorItem::ArmorItem(v350, 60, (const ArmorItem::ArmorMaterial *)&ArmorItem::GOLD, 4, 2);
  v351 = *(int (__fastcall **)(ArmorItem *, char **, int))(*(_DWORD *)v350 + 28);
  sub_3AC20C(&v792, "leggings", v789);
  v352 = v351(v350, &v792, 3);
  v353 = Item::setCategory(v352, 3);
  v354 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v353 + 140);
  sub_3AC20C(&v793, "leggingsGold", v790);
  Item::leggings_gold = v354(v353, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v355 = (ArmorItem *)operator new(0x58u);
  ArmorItem::ArmorItem(v355, 61, (const ArmorItem::ArmorMaterial *)&ArmorItem::GOLD, 4, 3);
  v356 = *(int (__fastcall **)(ArmorItem *, char **, int))(*(_DWORD *)v355 + 28);
  sub_3AC20C(&v792, "boots", v789);
  v357 = v356(v355, &v792, 3);
  v358 = Item::setCategory(v357, 3);
  v359 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v358 + 140);
  sub_3AC20C(&v793, "bootsGold", v790);
  Item::boots_gold = v359(v358, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v360 = (Item *)operator new(0x48u);
  Item::Item(v360, 62);
  v361 = *(int (__fastcall **)(Item *, char **, _DWORD))(*(_DWORD *)v360 + 28);
  sub_3AC20C(&v792, "flint", v789);
  v362 = v361(v360, &v792, 0);
  v363 = Item::setCategory(v362, 3);
  v364 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v363 + 140);
  sub_3AC20C(&v793, "flint", v790);
  Item::flint = v364(v363, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v365 = (FoodItem *)operator new(0x64u);
  FoodItem::FoodItem(v365, 63, 3, 1, 0.6);
  v366 = *(int (__fastcall **)(FoodItem *, char **, _DWORD))(*(_DWORD *)v365 + 28);
  sub_3AC20C(&v792, "porkchop_raw", v789);
  v367 = v366(v365, &v792, 0);
  v368 = Item::setCategory(v367, 4);
  v369 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v368 + 140);
  sub_3AC20C(&v793, "porkchopRaw", v790);
  Item::porkChop_raw = v369(v368, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v370 = (FoodItem *)operator new(0x64u);
  FoodItem::FoodItem(v370, 64, 8, 1, 0.6);
  v371 = *(int (__fastcall **)(FoodItem *, char **, _DWORD))(*(_DWORD *)v370 + 28);
  sub_3AC20C(&v792, "porkchop_cooked", v789);
  v372 = v371(v370, &v792, 0);
  v373 = Item::setCategory(v372, 4);
  v374 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v373 + 140);
  sub_3AC20C(&v793, "porkchopCooked", v790);
  Item::porkChop_cooked = v374(v373, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v375 = (HangingEntityItem *)operator new(0x4Cu);
  HangingEntityItem::HangingEntityItem(v375, 65, 83);
  v376 = *(int (__fastcall **)(HangingEntityItem *, char **, _DWORD))(*(_DWORD *)v375 + 28);
  sub_3AC20C(&v792, "painting", v789);
  v377 = v376(v375, &v792, 0);
  v378 = Item::setCategory(v377, 2);
  v379 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v378 + 140);
  sub_3AC20C(&v793, "painting", v790);
  Item::painting = v379(v378, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v380 = (Item *)operator new(0x48u);
  Item::Item(v380, 67);
  *((_BYTE *)v380 + 4) = 16;
  *(_DWORD *)v380 = &off_437E88;
  sub_3AC20C(&v792, "sign", v789);
  v381 = Item::setIcon((int)v380, (const void **)&v792, 0);
  v382 = Item::setCategory(v381, 2);
  v383 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v382 + 140);
  sub_3AC20C(&v793, "sign", v790);
  Item::sign = v383(v382, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v384 = (DoorItem *)operator new(0x4Cu);
  DoorItem::DoorItem(v384, 68, (const Material *)Material::wood);
  v385 = *(int (__fastcall **)(DoorItem *, char **, _DWORD))(*(_DWORD *)v384 + 28);
  sub_3AC20C(&v792, "door_wood", v789);
  v386 = v385(v384, &v792, 0);
  v387 = Item::setCategory(v386, 2);
  v388 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v387 + 140);
  sub_3AC20C(&v793, "doorOak", v790);
  Item::door_wood = v388(v387, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v389 = (BucketItem *)operator new(0xC8u);
  BucketItem::BucketItem(v389, 69);
  v390 = *(int (__fastcall **)(BucketItem *, char **, _DWORD))(*(_DWORD *)v389 + 28);
  sub_3AC20C(&v792, "bucket", v789);
  v391 = v390(v389, &v792, 0);
  v392 = Item::setCategory(v391, 3);
  v393 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v392 + 140);
  sub_3AC20C(&v793, "bucket", v790);
  Item::bucket = v393(v392, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v394 = (MinecartItem *)operator new(0x4Cu);
  MinecartItem::MinecartItem(v394, 72, 0);
  v395 = *(int (__fastcall **)(MinecartItem *, char **, _DWORD))(*(_DWORD *)v394 + 28);
  sub_3AC20C(&v792, "minecart_normal", v789);
  v396 = v395(v394, &v792, 0);
  v397 = Item::setCategory(v396, 3);
  v398 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v397 + 140);
  sub_3AC20C(&v793, "minecart", v790);
  Item::minecart = v398(v397, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v399 = (Item *)operator new(0x48u);
  Item::Item(v399, 73);
  *((_BYTE *)v399 + 4) = 1;
  *(_DWORD *)v399 = &off_437D48;
  sub_3AC20C(&v792, "saddle", v789);
  v400 = Item::setIcon((int)v399, (const void **)&v792, 0);
  v401 = Item::setCategory(v400, 3);
  v402 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v401 + 140);
  sub_3AC20C(&v793, "saddle", v790);
  Item::saddle = v402(v401, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v403 = (DoorItem *)operator new(0x4Cu);
  DoorItem::DoorItem(v403, 74, (const Material *)Material::metal);
  v404 = *(int (__fastcall **)(DoorItem *, char **, _DWORD))(*(_DWORD *)v403 + 28);
  sub_3AC20C(&v792, "door_iron", v789);
  v405 = v404(v403, &v792, 0);
  v406 = Item::setCategory(v405, 2);
  v407 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v406 + 140);
  sub_3AC20C(&v793, "doorIron", v790);
  Item::door_iron = v407(v406, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v408 = (Item *)operator new(0x48u);
  Item::Item(v408, 75);
  v409 = *(int (__fastcall **)(Item *, char **, _DWORD))(*(_DWORD *)v408 + 28);
  sub_3AC20C(&v792, "redstone_dust", v789);
  v410 = v409(v408, &v792, 0);
  v411 = Item::setCategory(v410, 3);
  v412 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v411 + 140);
  sub_3AC20C(&v793, "redstone", v790);
  Item::redStone = v412(v411, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v413 = (Item *)operator new(0x48u);
  Item::Item(v413, 76);
  *((_BYTE *)v413 + 4) = 16;
  *(_DWORD *)v413 = &off_437AC0;
  sub_3AC20C(&v792, "snowball", v789);
  v414 = Item::setIcon((int)v413, (const void **)&v792, 0);
  v415 = Item::setCategory(v414, 3);
  v416 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v415 + 140);
  sub_3AC20C(&v793, "snowball", v790);
  Item::snowBall = v416(v415, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v417 = (BoatItem *)operator new(0x48u);
  BoatItem::BoatItem(v417, 77);
  v418 = *(int (__fastcall **)(BoatItem *, char **, _DWORD))(*(_DWORD *)v417 + 28);
  sub_3AC20C(&v792, "boat", v789);
  v419 = v418(v417, &v792, 0);
  v420 = Item::setCategory(v419, 3);
  v421 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v420 + 140);
  sub_3AC20C(&v793, "boat", v790);
  Item::boat = v421(v420, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v422 = (Item *)operator new(0x48u);
  Item::Item(v422, 78);
  v423 = *(int (__fastcall **)(Item *, char **, _DWORD))(*(_DWORD *)v422 + 28);
  sub_3AC20C(&v792, "leather", v789);
  v424 = v423(v422, &v792, 0);
  v425 = Item::setCategory(v424, 4);
  v426 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v425 + 140);
  sub_3AC20C(&v793, "leather", v790);
  Item::leather = v426(v425, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v427 = (Item *)operator new(0x48u);
  Item::Item(v427, 80);
  v428 = *(int (__fastcall **)(Item *, char **, _DWORD))(*(_DWORD *)v427 + 28);
  sub_3AC20C(&v792, "brick", v789);
  v429 = v428(v427, &v792, 0);
  v430 = Item::setCategory(v429, 4);
  v431 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v430 + 140);
  sub_3AC20C(&v793, "brick", v790);
  Item::brick = v431(v430, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v432 = (Item *)operator new(0x48u);
  Item::Item(v432, 81);
  v433 = *(int (__fastcall **)(Item *, char **, _DWORD))(*(_DWORD *)v432 + 28);
  sub_3AC20C(&v792, "clay_ball", v789);
  v434 = v433(v432, &v792, 0);
  v435 = Item::setCategory(v434, 4);
  v436 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v435 + 140);
  sub_3AC20C(&v793, "clay", v790);
  Item::clay = v436(v435, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v437 = (TilePlanterItem *)operator new(0x4Cu);
  TilePlanterItem::TilePlanterItem(v437, 82, (Tile *)Tile::reeds);
  v438 = *(int (__fastcall **)(TilePlanterItem *, char **, _DWORD))(*(_DWORD *)v437 + 28);
  sub_3AC20C(&v792, "reeds", v789);
  v439 = v438(v437, &v792, 0);
  v440 = Item::setCategory(v439, 4);
  v441 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v440 + 140);
  sub_3AC20C(&v793, "reeds", v790);
  Item::reeds = v441(v440, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v442 = (Item *)operator new(0x48u);
  Item::Item(v442, 83);
  v443 = *(int (__fastcall **)(Item *, char **, _DWORD))(*(_DWORD *)v442 + 28);
  sub_3AC20C(&v792, "paper", v789);
  v444 = v443(v442, &v792, 0);
  v445 = Item::setCategory(v444, 4);
  v446 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v445 + 140);
  sub_3AC20C(&v793, "paper", v790);
  Item::paper = v446(v445, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v447 = (Item *)operator new(0x48u);
  Item::Item(v447, 84);
  v448 = *(int (__fastcall **)(Item *, char **, _DWORD))(*(_DWORD *)v447 + 28);
  sub_3AC20C(&v792, "book_normal", v789);
  v449 = v448(v447, &v792, 0);
  v450 = Item::setCategory(v449, 4);
  v451 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v450 + 140);
  sub_3AC20C(&v793, "book", v790);
  Item::book = v451(v450, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v452 = (Item *)operator new(0x48u);
  Item::Item(v452, 85);
  v453 = *(int (__fastcall **)(Item *, char **, _DWORD))(*(_DWORD *)v452 + 28);
  sub_3AC20C(&v792, "slimeball", v789);
  v454 = v453(v452, &v792, 0);
  v455 = Item::setCategory(v454, 4);
  v456 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v455 + 140);
  sub_3AC20C(&v793, "slimeball", v790);
  Item::slimeBall = v456(v455, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v457 = (Item *)operator new(0x48u);
  Item::Item(v457, 88);
  *((_BYTE *)v457 + 4) = 16;
  *(_DWORD *)v457 = &off_437A20;
  sub_3AC20C(&v792, "egg", v789);
  v458 = Item::setIcon((int)v457, (const void **)&v792, 0);
  v459 = Item::setCategory(v458, 4);
  v460 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v459 + 140);
  sub_3AC20C(&v793, "egg", v790);
  Item::egg = v460(v459, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v461 = (float *)operator new(0x448u);
  Item::Item((Item *)v461, 89);
  *(_DWORD *)v461 = &off_437FC8;
  v462 = (TextureUVCoordinateSet *)(v461 + 18);
  do
  {
    v463 = v462;
    v462 = (TextureUVCoordinateSet *)((char *)v462 + 32);
    TextureUVCoordinateSet::TextureUVCoordinateSet(v463);
  }
  while ( v462 != (TextureUVCoordinateSet *)(v461 + 274) );
  ((void (__fastcall *)(float *, const char *, int))loc_3AADD4)(v461 + 2, "compass.png", 11);
  v464 = 0.0;
  v465 = v461 + 22;
  *((_DWORD *)v461 + 3) = 32;
  for ( i = 0; i != 32; *(v465 - 9) = (float)i * 0.03125 )
  {
    v467 = v464 * 0.03125;
    ++i;
    *(v465 - 4) = 0.0;
    *(v465 - 2) = 1.0;
    *v465 = 16.0;
    v465 += 8;
    *(v465 - 7) = 512.0;
    v464 = (float)i;
    *(v465 - 11) = v467;
  }
  v468 = *(int (__fastcall **)(float *, char **, _DWORD))(*(_DWORD *)v461 + 28);
  sub_3AC20C(&v792, "compass_item", v789);
  v469 = v468(v461, &v792, 0);
  v470 = Item::setCategory(v469, 3);
  v471 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v470 + 140);
  sub_3AC20C(&v793, "compass", v790);
  Item::compass = v471(v470, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v472 = (FishingRodItem *)operator new(0x88u);
  FishingRodItem::FishingRodItem(v472, 90);
  v473 = *(int (__fastcall **)(FishingRodItem *, char **, _DWORD))(*(_DWORD *)v472 + 28);
  sub_3AC20C(&v792, "fishing_rod", v789);
  v474 = v473(v472, &v792, 0);
  v475 = Item::setCategory(v474, 3);
  v476 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v475 + 140);
  sub_3AC20C(&v793, "fishingRod", v790);
  Item::fishingRod = v476(v475, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v477 = (ClockItem *)operator new(0x848u);
  ClockItem::ClockItem(v477, 91);
  v478 = *(int (__fastcall **)(ClockItem *, char **, _DWORD))(*(_DWORD *)v477 + 28);
  sub_3AC20C(&v792, "clock_item", v789);
  v479 = v478(v477, &v792, 0);
  v480 = Item::setCategory(v479, 3);
  v481 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v480 + 140);
  sub_3AC20C(&v793, "clock", v790);
  Item::clock = v481(v480, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v482 = (Item *)operator new(0x48u);
  Item::Item(v482, 92);
  v483 = *(int (__fastcall **)(Item *, char **, _DWORD))(*(_DWORD *)v482 + 28);
  sub_3AC20C(&v792, "glowstone_dust", v789);
  v484 = v483(v482, &v792, 0);
  v485 = Item::setCategory(v484, 4);
  v486 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v485 + 140);
  sub_3AC20C(&v793, "yellowDust", v790);
  Item::yellowDust = v486(v485, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v487 = (FishItem *)operator new(0x7Cu);
  FishItem::FishItem(v487, 93, 2, 1, 0.6);
  v488 = *(int (__fastcall **)(FishItem *, char **, _DWORD))(*(_DWORD *)v487 + 28);
  sub_3AC20C(&v792, "fish_raw", v789);
  v489 = v488(v487, &v792, 0);
  v490 = Item::setCategory(v489, 4);
  v491 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v490 + 140);
  sub_3AC20C(&v793, "fishRaw", v790);
  Item::fish_raw = v491(v490, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v492 = (FishItem *)operator new(0x7Cu);
  FishItem::FishItem(v492, 94, 5, 0, 0.6);
  v493 = *(int (__fastcall **)(FishItem *, char **, _DWORD))(*(_DWORD *)v492 + 28);
  sub_3AC20C(&v792, "fish_cooked", v789);
  v494 = v493(v492, &v792, 0);
  v495 = Item::setCategory(v494, 4);
  v496 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v495 + 140);
  sub_3AC20C(&v793, "fishCooked", v790);
  Item::fish_cooked = v496(v495, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v497 = (DyePowderItem *)operator new(0x5Cu);
  DyePowderItem::DyePowderItem(v497, 95);
  v498 = *(int (__fastcall **)(DyePowderItem *, char **, _DWORD))(*(_DWORD *)v497 + 28);
  sub_3AC20C(&v792, "dye_powder", v789);
  v499 = v498(v497, &v792, 0);
  v500 = Item::setCategory(v499, 4);
  v501 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v500 + 140);
  sub_3AC20C(&v793, "dyePowder", v790);
  Item::dye_powder = v501(v500, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v502 = (Item *)operator new(0x48u);
  Item::Item(v502, 96);
  v503 = *(int (__fastcall **)(Item *, char **, _DWORD))(*(_DWORD *)v502 + 28);
  sub_3AC20C(&v792, "bone", v789);
  v504 = v503(v502, &v792, 0);
  v505 = Item::setCategory(v504, 4);
  v506 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v505 + 140);
  sub_3AC20C(&v793, "bone", v790);
  v507 = v506(v505, &v793);
  Item::bone = (*(int (__fastcall **)(int))(*(_DWORD *)v507 + 100))(v507);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v508 = (Item *)operator new(0x48u);
  Item::Item(v508, 97);
  v509 = *(int (__fastcall **)(Item *, char **, _DWORD))(*(_DWORD *)v508 + 28);
  sub_3AC20C(&v792, "sugar", v789);
  v510 = v509(v508, &v792, 0);
  v511 = Item::setCategory(v510, 4);
  v512 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v511 + 140);
  sub_3AC20C(&v793, "sugar", v790);
  v513 = v512(v511, &v793);
  Item::sugar = (*(int (__fastcall **)(int))(*(_DWORD *)v513 + 100))(v513);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v514 = (TilePlanterItem *)operator new(0x4Cu);
  TilePlanterItem::TilePlanterItem(v514, 98, (Tile *)Tile::cake);
  v515 = (*(int (__fastcall **)(TilePlanterItem *, int))(*(_DWORD *)v514 + 12))(v514, 1);
  v516 = *(int (__fastcall **)(int, char **, _DWORD))(*(_DWORD *)v515 + 28);
  sub_3AC20C(&v792, "cake", v789);
  v517 = v516(v515, &v792, 0);
  v518 = Item::setCategory(v517, 2);
  v519 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v518 + 140);
  sub_3AC20C(&v793, "cake", v790);
  Item::cake = v519(v518, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v520 = (Item *)operator new(0x48u);
  Item::Item(v520, 99);
  *(_DWORD *)v520 = &off_434350;
  v521 = Item::setMaxStackSize((int)v520, 1u);
  v522 = *(int (__fastcall **)(int, char **, _DWORD))(*(_DWORD *)v521 + 28);
  sub_3AC20C(&v792, "bed", v789);
  v523 = v522(v521, &v792, 0);
  v524 = Item::setCategory(v523, 2);
  v525 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v524 + 140);
  sub_3AC20C(&v793, "bed", v790);
  Item::bed = v525(v524, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v526 = (FoodItem *)operator new(0x64u);
  FoodItem::FoodItem(v526, 101, 2, 0, 0.6);
  v527 = *(int (__fastcall **)(FoodItem *, char **, _DWORD))(*(_DWORD *)v526 + 28);
  sub_3AC20C(&v792, "cookie", v789);
  v528 = v527(v526, &v792, 0);
  v529 = Item::setCategory(v528, 4);
  v530 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v529 + 140);
  sub_3AC20C(&v793, "cookie", v790);
  Item::cookie = v530(v529, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v531 = (Item *)operator new(0x48u);
  Item::Item(v531, 103);
  *(_DWORD *)v531 = &off_437C08;
  Item::setMaxStackSize((int)v531, 1u);
  Item::setMaxDamage((int)v531, 238);
  v532 = *(int (__fastcall **)(Item *, char **, _DWORD))(*(_DWORD *)v531 + 28);
  sub_3AC20C(&v792, "shears", v789);
  v533 = v532(v531, &v792, 0);
  v534 = Item::setCategory(v533, 3);
  v535 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v534 + 140);
  sub_3AC20C(&v793, "shears", v790);
  Item::shears = v535(v534, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v536 = (FoodItem *)operator new(0x64u);
  FoodItem::FoodItem(v536, 104, 2, 0, 0.6);
  v537 = *(int (__fastcall **)(FoodItem *, char **, _DWORD))(*(_DWORD *)v536 + 28);
  sub_3AC20C(&v792, "melon", v789);
  v538 = v537(v536, &v792, 0);
  v539 = Item::setCategory(v538, 2);
  v540 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v539 + 140);
  sub_3AC20C(&v793, "melon", v790);
  Item::melon = v540(v539, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  LOBYTE(v540) = *(_BYTE *)(Tile::farmland + 68);
  LOBYTE(v537) = *(_BYTE *)(Tile::pumpkinStem + 68);
  v541 = (Item *)operator new(0x4Cu);
  Item::Item(v541, 105);
  *((_BYTE *)v541 + 72) = (_BYTE)v537;
  *((_BYTE *)v541 + 73) = (_BYTE)v540;
  *(_DWORD *)v541 = &off_437DE8;
  sub_3AC20C(&v792, "seeds_pumpkin", v789);
  v542 = Item::setIcon((int)v541, (const void **)&v792, 0);
  v543 = Item::setCategory(v542, 4);
  v544 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v543 + 140);
  sub_3AC20C(&v793, "seeds_pumpkin", v790);
  Item::seeds_pumpkin = v544(v543, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  LOBYTE(v544) = *(_BYTE *)(Tile::farmland + 68);
  LOBYTE(v532) = *(_BYTE *)(Tile::melonStem + 68);
  v545 = (Item *)operator new(0x4Cu);
  Item::Item(v545, 106);
  *((_BYTE *)v545 + 72) = (_BYTE)v532;
  *(_DWORD *)v545 = &off_437DE8;
  *((_BYTE *)v545 + 73) = (_BYTE)v544;
  sub_3AC20C(&v792, "seeds_melon", v789);
  v546 = Item::setIcon((int)v545, (const void **)&v792, 0);
  v547 = Item::setCategory(v546, 4);
  v548 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v547 + 140);
  sub_3AC20C(&v793, "seeds_melon", v790);
  Item::seeds_melon = v548(v547, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v549 = (FoodItem *)operator new(0x64u);
  FoodItem::FoodItem(v549, 107, 3, 1, 0.6);
  v550 = *(int (__fastcall **)(FoodItem *, char **, _DWORD))(*(_DWORD *)v549 + 28);
  sub_3AC20C(&v792, "beef_raw", v789);
  v551 = v550(v549, &v792, 0);
  v552 = Item::setCategory(v551, 4);
  v553 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v552 + 140);
  sub_3AC20C(&v793, "beefRaw", v790);
  Item::beef_raw = v553(v552, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v554 = (FoodItem *)operator new(0x64u);
  FoodItem::FoodItem(v554, 108, 8, 1, 0.6);
  v555 = *(int (__fastcall **)(FoodItem *, char **, _DWORD))(*(_DWORD *)v554 + 28);
  sub_3AC20C(&v792, "beef_cooked", v789);
  v556 = v555(v554, &v792, 0);
  v557 = Item::setCategory(v556, 4);
  v558 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v557 + 140);
  sub_3AC20C(&v793, "beefCooked", v790);
  Item::beef_cooked = v558(v557, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v559 = (FoodItem *)operator new(0x64u);
  FoodItem::FoodItem(v559, 109, 2, 1, 0.6);
  v560 = FoodItem::setEatEffect((int)v559, *(_DWORD *)(MobEffect::hunger + 4), 30, 0, 0.3);
  v561 = *(int (__fastcall **)(int, char **, _DWORD))(*(_DWORD *)v560 + 28);
  sub_3AC20C(&v792, "chicken_raw", v789);
  v562 = v561(v560, &v792, 0);
  v563 = Item::setCategory(v562, 4);
  v564 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v563 + 140);
  sub_3AC20C(&v793, "chickenRaw", v790);
  Item::chicken_raw = v564(v563, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v565 = (FoodItem *)operator new(0x64u);
  FoodItem::FoodItem(v565, 110, 6, 1, 0.6);
  v566 = *(int (__fastcall **)(FoodItem *, char **, _DWORD))(*(_DWORD *)v565 + 28);
  sub_3AC20C(&v792, "chicken_cooked", v789);
  v567 = v566(v565, &v792, 0);
  v568 = Item::setCategory(v567, 4);
  v569 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v568 + 140);
  sub_3AC20C(&v793, "chickenCooked", v790);
  Item::chicken_cooked = v569(v568, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v570 = (FoodItem *)operator new(0x64u);
  FoodItem::FoodItem(v570, 111, 4, 1, 0.6);
  v571 = FoodItem::setEatEffect((int)v570, *(_DWORD *)(MobEffect::poison + 4), 30, 0, 0.8);
  v572 = *(int (__fastcall **)(int, char **, _DWORD))(*(_DWORD *)v571 + 28);
  sub_3AC20C(&v792, "rotten_flesh", v789);
  v573 = v572(v571, &v792, 0);
  v574 = Item::setCategory(v573, 4);
  v575 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v574 + 140);
  sub_3AC20C(&v793, "rottenFlesh", v790);
  Item::rotten_flesh = v575(v574, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v576 = (MonsterPlacerItem *)operator new(0x2C8u);
  MonsterPlacerItem::MonsterPlacerItem(v576, 127);
  v577 = *(int (__fastcall **)(MonsterPlacerItem *, char **, _DWORD))(*(_DWORD *)v576 + 28);
  sub_3AC20C(&v792, "spawn_egg", v789);
  v578 = v577(v576, &v792, 0);
  v579 = Item::setCategory(v578, 3);
  v580 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v579 + 140);
  sub_3AC20C(&v793, "monsterPlacer", v790);
  Item::mobPlacer = v580(v579, &v793);
  sub_3AA720(v793 - 12, v791);
  sub_3AA720(v792 - 12, &v793);
  v581 = (Item *)operator new(0x48u);
  Item::Item(v581, 122);
  v582 = *(int (__fastcall **)(Item *, char **, _DWORD))(*(_DWORD *)v581 + 28);
  sub_3AC20C(&v792, "magma_cream", v789);
  v583 = v582(v581, &v792, 0);
  v584 = Item::setCategory(v583, 4);
  v585 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v584 + 140);
  sub_3AC20C(&v793, "magma_cream", v790);
  Item::magma_cream = v585(v584, &v793);
  sub_3AA720(v793 - 12, v791);
  v586 = v792 - 12;
  if ( v792 - 12 != (char *)&dword_FAFC38 )
  {
    v712 = (unsigned int *)(v792 - 4);
    __dmb(0xFu);
    do
      v713 = __ldrex(v712);
    while ( __strex(v713 - 1, v712) );
    __dmb(0xFu);
    if ( v713 <= 0 )
      operator delete(v586);
  }
  v587 = (Item *)operator new(0x48u);
  Item::Item(v587, 132);
  v588 = *(int (__fastcall **)(Item *, char **, _DWORD))(*(_DWORD *)v587 + 28);
  sub_3AC20C(&v792, "emerald", v789);
  v589 = v588(v587, &v792, 0);
  v590 = Item::setCategory(v589, 4);
  v591 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v590 + 140);
  sub_3AC20C(&v793, "emerald", v790);
  v592 = v591(v590, &v793);
  v593 = (void *)(v793 - 12);
  Item::emerald = v592;
  if ( (int *)(v793 - 12) != &dword_FAFC38 )
  {
    v710 = (unsigned int *)(v793 - 4);
    __dmb(0xFu);
    do
      v711 = __ldrex(v710);
    while ( __strex(v711 - 1, v710) );
    __dmb(0xFu);
    if ( v711 <= 0 )
      operator delete(v593);
  }
  v594 = v792 - 12;
  if ( v792 - 12 != (char *)&dword_FAFC38 )
  {
    v708 = (unsigned int *)(v792 - 4);
    __dmb(0xFu);
    do
      v709 = __ldrex(v708);
    while ( __strex(v709 - 1, v708) );
    __dmb(0xFu);
    if ( v709 <= 0 )
      operator delete(v594);
  }
  v595 = *(_BYTE *)(Tile::farmland + 68);
  v596 = *(_BYTE *)(Tile::carrots + 68);
  v597 = (FoodItem *)operator new(0x68u);
  FoodItem::FoodItem(v597, 135, 4, 0, 0.6);
  *((_BYTE *)v597 + 101) = v595;
  *((_BYTE *)v597 + 100) = v596;
  *(_DWORD *)v597 = &off_438068;
  sub_3AC20C(&v792, "carrot", v789);
  v598 = Item::setIcon((int)v597, (const void **)&v792, 0);
  v599 = Item::setCategory(v598, 4);
  v600 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v599 + 140);
  sub_3AC20C(&v793, "carrots", v790);
  v601 = v600(v599, &v793);
  v602 = (void *)(v793 - 12);
  Item::carrot = v601;
  if ( (int *)(v793 - 12) != &dword_FAFC38 )
  {
    v706 = (unsigned int *)(v793 - 4);
    __dmb(0xFu);
    do
      v707 = __ldrex(v706);
    while ( __strex(v707 - 1, v706) );
    __dmb(0xFu);
    if ( v707 <= 0 )
      operator delete(v602);
  }
  v603 = v792 - 12;
  if ( v792 - 12 != (char *)&dword_FAFC38 )
  {
    v704 = (unsigned int *)(v792 - 4);
    __dmb(0xFu);
    do
      v705 = __ldrex(v704);
    while ( __strex(v705 - 1, v704) );
    __dmb(0xFu);
    if ( v705 <= 0 )
      operator delete(v603);
  }
  v604 = *(_BYTE *)(Tile::farmland + 68);
  v605 = *(_BYTE *)(Tile::potatoes + 68);
  v606 = (FoodItem *)operator new(0x68u);
  FoodItem::FoodItem(v606, 136, 1, 0, 0.6);
  *((_BYTE *)v606 + 100) = v605;
  *((_BYTE *)v606 + 101) = v604;
  *(_DWORD *)v606 = &off_438068;
  sub_3AC20C(&v792, "potato", v789);
  v607 = Item::setIcon((int)v606, (const void **)&v792, 0);
  v608 = Item::setCategory(v607, 4);
  v609 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v608 + 140);
  sub_3AC20C(&v793, "potato", v790);
  v610 = v609(v608, &v793);
  v611 = (void *)(v793 - 12);
  Item::potato = v610;
  if ( (int *)(v793 - 12) != &dword_FAFC38 )
  {
    v702 = (unsigned int *)(v793 - 4);
    __dmb(0xFu);
    do
      v703 = __ldrex(v702);
    while ( __strex(v703 - 1, v702) );
    __dmb(0xFu);
    if ( v703 <= 0 )
      operator delete(v611);
  }
  v612 = v792 - 12;
  if ( v792 - 12 != (char *)&dword_FAFC38 )
  {
    v700 = (unsigned int *)(v792 - 4);
    __dmb(0xFu);
    do
      v701 = __ldrex(v700);
    while ( __strex(v701 - 1, v700) );
    __dmb(0xFu);
    if ( v701 <= 0 )
      operator delete(v612);
  }
  v613 = (FoodItem *)operator new(0x64u);
  FoodItem::FoodItem(v613, 137, 6, 0, 0.6);
  v614 = *(int (__fastcall **)(FoodItem *, char **, _DWORD))(*(_DWORD *)v613 + 28);
  sub_3AC20C(&v792, "potato_baked", v789);
  v615 = v614(v613, &v792, 0);
  v616 = Item::setCategory(v615, 4);
  v617 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v616 + 140);
  sub_3AC20C(&v793, "potatoBaked", v790);
  v618 = v617(v616, &v793);
  v619 = (void *)(v793 - 12);
  Item::potatoBaked = v618;
  if ( (int *)(v793 - 12) != &dword_FAFC38 )
  {
    v698 = (unsigned int *)(v793 - 4);
    __dmb(0xFu);
    do
      v699 = __ldrex(v698);
    while ( __strex(v699 - 1, v698) );
    __dmb(0xFu);
    if ( v699 <= 0 )
      operator delete(v619);
  }
  v620 = v792 - 12;
  if ( v792 - 12 != (char *)&dword_FAFC38 )
  {
    v696 = (unsigned int *)(v792 - 4);
    __dmb(0xFu);
    do
      v697 = __ldrex(v696);
    while ( __strex(v697 - 1, v696) );
    __dmb(0xFu);
    if ( v697 <= 0 )
      operator delete(v620);
  }
  v621 = (FoodItem *)operator new(0x64u);
  FoodItem::FoodItem(v621, 144, 8, 0, 0.6);
  v622 = *(int (__fastcall **)(FoodItem *, char **, _DWORD))(*(_DWORD *)v621 + 28);
  sub_3AC20C(&v792, "pumpkin_pie", v789);
  v623 = v622(v621, &v792, 0);
  v624 = Item::setCategory(v623, 4);
  v625 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v624 + 140);
  sub_3AC20C(&v793, "pumpkinPie", v790);
  v626 = v625(v624, &v793);
  v627 = (void *)(v793 - 12);
  Item::pumpkinPie = v626;
  if ( (int *)(v793 - 12) != &dword_FAFC38 )
  {
    v694 = (unsigned int *)(v793 - 4);
    __dmb(0xFu);
    do
      v695 = __ldrex(v694);
    while ( __strex(v695 - 1, v694) );
    __dmb(0xFu);
    if ( v695 <= 0 )
      operator delete(v627);
  }
  v628 = v792 - 12;
  if ( v792 - 12 != (char *)&dword_FAFC38 )
  {
    v692 = (unsigned int *)(v792 - 4);
    __dmb(0xFu);
    do
      v693 = __ldrex(v692);
    while ( __strex(v693 - 1, v692) );
    __dmb(0xFu);
    if ( v693 <= 0 )
      operator delete(v628);
  }
  v629 = (Item *)operator new(0x48u);
  Item::Item(v629, 149);
  v630 = *(int (__fastcall **)(Item *, char **, _DWORD))(*(_DWORD *)v629 + 28);
  sub_3AC20C(&v792, "netherbrick", v789);
  v631 = v630(v629, &v792, 0);
  v632 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v631 + 140);
  sub_3AC20C(&v793, "netherbrick", v790);
  v633 = v632(v631, &v793);
  v634 = Item::setCategory(v633, 4);
  v635 = (void *)(v793 - 12);
  Item::netherbrick = v634;
  if ( (int *)(v793 - 12) != &dword_FAFC38 )
  {
    v690 = (unsigned int *)(v793 - 4);
    __dmb(0xFu);
    do
      v691 = __ldrex(v690);
    while ( __strex(v691 - 1, v690) );
    __dmb(0xFu);
    if ( v691 <= 0 )
      operator delete(v635);
  }
  v636 = v792 - 12;
  if ( v792 - 12 != (char *)&dword_FAFC38 )
  {
    v688 = (unsigned int *)(v792 - 4);
    __dmb(0xFu);
    do
      v689 = __ldrex(v688);
    while ( __strex(v689 - 1, v688) );
    __dmb(0xFu);
    if ( v689 <= 0 )
      operator delete(v636);
  }
  v637 = (Item *)operator new(0x48u);
  Item::Item(v637, 150);
  v638 = *(int (__fastcall **)(Item *, char **, _DWORD))(*(_DWORD *)v637 + 28);
  sub_3AC20C(&v792, "quartz", v789);
  v639 = v638(v637, &v792, 0);
  v640 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v639 + 140);
  sub_3AC20C(&v793, "netherquartz", v790);
  v641 = v640(v639, &v793);
  v642 = Item::setCategory(v641, 4);
  v643 = (void *)(v793 - 12);
  Item::netherQuartz = v642;
  if ( (int *)(v793 - 12) != &dword_FAFC38 )
  {
    v686 = (unsigned int *)(v793 - 4);
    __dmb(0xFu);
    do
      v687 = __ldrex(v686);
    while ( __strex(v687 - 1, v686) );
    __dmb(0xFu);
    if ( v687 <= 0 )
      operator delete(v643);
  }
  v644 = v792 - 12;
  if ( v792 - 12 != (char *)&dword_FAFC38 )
  {
    v684 = (unsigned int *)(v792 - 4);
    __dmb(0xFu);
    do
      v685 = __ldrex(v684);
    while ( __strex(v685 - 1, v684) );
    __dmb(0xFu);
    if ( v685 <= 0 )
      operator delete(v644);
  }
  v645 = (FoodItem *)operator new(0x64u);
  FoodItem::FoodItem(v645, 201, 1, 0, 0.6);
  v646 = *(int (__fastcall **)(FoodItem *, char **, _DWORD))(*(_DWORD *)v645 + 28);
  sub_3AC20C(&v792, "beetroot", v789);
  v647 = v646(v645, &v792, 0);
  v648 = Item::setCategory(v647, 4);
  v649 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v648 + 140);
  sub_3AC20C(&v793, "beetroot", v790);
  v650 = v649(v648, &v793);
  v651 = (void *)(v793 - 12);
  Item::beetroot = v650;
  if ( (int *)(v793 - 12) != &dword_FAFC38 )
  {
    v682 = (unsigned int *)(v793 - 4);
    __dmb(0xFu);
    do
      v683 = __ldrex(v682);
    while ( __strex(v683 - 1, v682) );
    __dmb(0xFu);
    if ( v683 <= 0 )
      operator delete(v651);
  }
  v652 = v792 - 12;
  if ( v792 - 12 != (char *)&dword_FAFC38 )
  {
    v680 = (unsigned int *)(v792 - 4);
    __dmb(0xFu);
    do
      v681 = __ldrex(v680);
    while ( __strex(v681 - 1, v680) );
    __dmb(0xFu);
    if ( v681 <= 0 )
      operator delete(v652);
  }
  v653 = *(_BYTE *)(Tile::farmland + 68);
  v654 = *(_BYTE *)(Tile::beetroot + 68);
  v655 = (Item *)operator new(0x4Cu);
  Item::Item(v655, 202);
  *((_BYTE *)v655 + 73) = v653;
  *((_BYTE *)v655 + 72) = v654;
  *(_DWORD *)v655 = &off_437DE8;
  sub_3AC20C(&v792, "seeds_beetroot", v789);
  v656 = Item::setIcon((int)v655, (const void **)&v792, 0);
  v657 = Item::setCategory(v656, 4);
  v658 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v657 + 140);
  sub_3AC20C(&v793, "seeds_beetroot", v790);
  v659 = v658(v657, &v793);
  v660 = (void *)(v793 - 12);
  Item::seeds_beetroot = v659;
  if ( (int *)(v793 - 12) != &dword_FAFC38 )
  {
    v678 = (unsigned int *)(v793 - 4);
    __dmb(0xFu);
    do
      v679 = __ldrex(v678);
    while ( __strex(v679 - 1, v678) );
    __dmb(0xFu);
    if ( v679 <= 0 )
      operator delete(v660);
  }
  v661 = v792 - 12;
  if ( v792 - 12 != (char *)&dword_FAFC38 )
  {
    v676 = (unsigned int *)(v792 - 4);
    __dmb(0xFu);
    do
      v677 = __ldrex(v676);
    while ( __strex(v677 - 1, v676) );
    __dmb(0xFu);
    if ( v677 <= 0 )
      operator delete(v661);
  }
  v662 = (FoodItem *)operator new(0x64u);
  FoodItem::FoodItem(v662, 203, 8, 0, 0.6);
  *(_DWORD *)v662 = &off_437B60;
  Item::setMaxStackSize((int)v662, 1u);
  v663 = *(int (__fastcall **)(FoodItem *, char **, _DWORD))(*(_DWORD *)v662 + 28);
  sub_3AC20C(&v792, "beetroot_soup", v789);
  v664 = v663(v662, &v792, 0);
  v665 = Item::setCategory(v664, 4);
  v666 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v665 + 140);
  sub_3AC20C(&v793, "beetrootSoup", v790);
  v667 = v666(v665, &v793);
  v668 = (void *)(v793 - 12);
  Item::beetrootSoup = v667;
  if ( (int *)(v793 - 12) != &dword_FAFC38 )
  {
    v674 = (unsigned int *)(v793 - 4);
    __dmb(0xFu);
    do
      v675 = __ldrex(v674);
    while ( __strex(v675 - 1, v674) );
    __dmb(0xFu);
    if ( v675 <= 0 )
      operator delete(v668);
  }
  v669 = v792 - 12;
  if ( v792 - 12 != (char *)&dword_FAFC38 )
  {
    v672 = (unsigned int *)(v792 - 4);
    __dmb(0xFu);
    do
      v673 = __ldrex(v672);
    while ( __strex(v673 - 1, v672) );
    __dmb(0xFu);
    if ( v673 <= 0 )
      operator delete(v669);
  }
  Item::initCreativeItems((Item *)v669);
}


// ===== DATA _ZTV4Item @ 0x4382e0 =====
// hex: 000000000000000005842500418a250035212500392125003d21250051212500
// ===== DATA _ZN4Item10dye_powderE_ptr @ 0x4815ec =====
// hex: fc0bfa00dccbf900c07a4200287b4200a0f443006c0cfa00907b420014f73e00
// ===== DATA _ZN4Item4signE_ptr @ 0x481600 =====
// hex: 6c0cfa00907b420014f73e00bcbcf50004f73e0080824200780cfa00740cfa00
// ===== DATA _ZN4Item12porkChop_rawE_ptr @ 0x481618 =====
// hex: 780cfa00740cfa00408942000828fa00d0994200207e42006830430090784200
// ===== DATA _ZN4Item15porkChop_cookedE_ptr @ 0x48161c =====
// hex: 740cfa00408942000828fa00d0994200207e42006830430090784200608c4200
// ===== DATA _ZN4Item6potatoE_ptr @ 0x4816ac =====
// hex: e40bfa00dc0bfa00d80bfa004cd4f90048a24200088f4200809b420080894200
// ===== DATA _ZN4Item6carrotE_ptr @ 0x4816b0 =====
// hex: dc0bfa00d80bfa004cd4f90048a24200088f4200809b420080894200700cfa00
// ===== DATA _ZN4Item8beetrootE_ptr @ 0x4816b4 =====
// hex: d80bfa004cd4f90048a24200088f4200809b420080894200700cfa0098faf900
// ===== DATA _ZN4Item8paintingE_ptr @ 0x4816cc =====
// hex: 700cfa0098faf90038aef5002caef500b51f1600787e4200907e4200607e4200
// ===== DATA _ZTV4Item_ptr @ 0x481724 =====
// hex: e0824300487d4200b0784200a087420090884200308b4200e8a04200b89b4200
// ===== DATA _ZN4Item6randomE_ptr @ 0x48178c =====
// hex: dc15fa00ecf9f9004079420008ccf90012083f0028caf900f8cbf900d80cfa00
// ===== DATA _ZN4Item11seeds_wheatE_ptr @ 0x4817a8 =====
// hex: d80cfa00d40bfa0090bdf900e8faf900d022fa0004aef500d4adf500ecadf500
// ===== DATA _ZN4Item14seeds_beetrootE_ptr @ 0x4817ac =====
// hex: d40bfa0090bdf900e8faf900d022fa0004aef500d4adf500ecadf50078cbf900
// ===== DATA _ZN4Item8minecartE_ptr @ 0x4818fc =====
// hex: 600cfa00e0a73d0024cbf90000ff3e0001ff3e0020cbf900f87b4200000b4800
// ===== DATA _ZN4Item3bedE_ptr @ 0x481958 =====
// hex: ec0bfa00e08e4200d85bfa00089f4200e08d4200e87d4200a8814200c8814200
// ===== DATA _ZN4Item7emeraldE_ptr @ 0x481a70 =====
// hex: a40bfa00500dfa004c0dfa00d00cfa00640dfa00700dfa00480dfa00a80cfa00
// ===== DATA _ZN4Item9ironIngotE_ptr @ 0x481a74 =====
// hex: 500dfa004c0dfa00d00cfa00640dfa00700dfa00480dfa00a80cfa00ac0cfa00
// ===== DATA _ZN4Item9goldIngotE_ptr @ 0x481a78 =====
// hex: 4c0dfa00d00cfa00640dfa00700dfa00480dfa00a80cfa00ac0cfa00a40cfa00
// ===== DATA _ZN4Item5breadE_ptr @ 0x481a7c =====
// hex: d00cfa00640dfa00700dfa00480dfa00a80cfa00ac0cfa00a40cfa00a00cfa00
// ===== DATA _ZN4Item5appleE_ptr @ 0x481a80 =====
// hex: 640dfa00700dfa00480dfa00a80cfa00ac0cfa00a40cfa00a00cfa0098cbf900
// ===== DATA _ZN4Item12pickAxe_ironE_ptr @ 0x481a84 =====
// hex: 700dfa00480dfa00a80cfa00ac0cfa00a40cfa00a00cfa0098cbf90034ccf900
// ===== DATA _ZN4Item10sword_ironE_ptr @ 0x481a88 =====
// hex: 480dfa00a80cfa00ac0cfa00a40cfa00a00cfa0098cbf90034ccf9005c0cfa00
// ===== DATA _ZN4Item15chestplate_ironE_ptr @ 0x481a8c =====
// hex: a80cfa00ac0cfa00a40cfa00a00cfa0098cbf90034ccf9005c0cfa0070954200
// ===== DATA _ZN4Item11helmet_ironE_ptr @ 0x481a90 =====
// hex: ac0cfa00a40cfa00a00cfa0098cbf90034ccf9005c0cfa0070954200c40cfa00
// ===== DATA _ZN4Item13leggings_ironE_ptr @ 0x481a94 =====
// hex: a40cfa00a00cfa0098cbf90034ccf9005c0cfa0070954200c40cfa00400cfa00
// ===== DATA _ZN4Item10boots_ironE_ptr @ 0x481a98 =====
// hex: a00cfa0098cbf90034ccf9005c0cfa0070954200c40cfa00400cfa00f80bfa00
// ===== DATA _ZN4Item6saddleE_ptr @ 0x481aa4 =====
// hex: 5c0cfa0070954200c40cfa00400cfa00f80bfa00f80cfa001c0cfa00100dfa00
// ===== DATA _ZN4Item14leggings_clothE_ptr @ 0x481aac =====
// hex: c40cfa00400cfa00f80bfa00f80cfa001c0cfa00100dfa00140dfa00100cfa00
// ===== DATA _ZN4Item7leatherE_ptr @ 0x481ab0 =====
// hex: 400cfa00f80bfa00f80cfa001c0cfa00100dfa00140dfa00100cfa00a8aaf500
// ===== DATA _ZN4Item4boneE_ptr @ 0x481ab4 =====
// hex: f80bfa00f80cfa001c0cfa00100dfa00140dfa00100cfa00a8aaf50088814200
// ===== DATA _ZN4Item6stringE_ptr @ 0x481ab8 =====
// hex: f80cfa001c0cfa00100dfa00140dfa00100cfa00a8aaf50088814200e87e4200
// ===== DATA _ZN4Item10fishingRodE_ptr @ 0x481abc =====
// hex: 1c0cfa00100dfa00140dfa00100cfa00a8aaf50088814200e87e4200d40dfa00
// ===== DATA _ZN4Item4bowlE_ptr @ 0x481ac0 =====
// hex: 100dfa00140dfa00100cfa00a8aaf50088814200e87e4200d40dfa00e0cbf900
// ===== DATA _ZN4Item5stickE_ptr @ 0x481ac4 =====
// hex: 140dfa00100cfa00a8aaf50088814200e87e4200d40dfa00e0cbf900c0caf900
// ===== DATA _ZN4Item8fish_rawE_ptr @ 0x481ac8 =====
// hex: 100cfa00a8aaf50088814200e87e4200d40dfa00e0cbf900c0caf9003ccaf900
// ===== DATA _ZN4Item5itemsE_ptr @ 0x481ad8 =====
// hex: d40dfa00e0cbf900c0caf9003ccaf90014083f0013083f0010083f000f083f00
// ===== DATA _ZN4Item3bowE_ptr @ 0x481b48 =====
// hex: 600dfa0000f73e006881420000c9f900a0c9f900dcce3700bcadf500b0adf500
// ===== DATA _ZN4Item7sulphurE_ptr @ 0x481bc0 =====
// hex: f00cfa00d4f9f900c0f9f900c4f9f900b8f9f900b4f9f900d40cfa0080a44200
// ===== DATA _ZN4Item5wheatE_ptr @ 0x481bd8 =====
// hex: d40cfa0080a4420094ff3e0098ff3e00b40bfa0068b14300a4b8f500a0ab4200
// ===== DATA _ZN4Item11magma_creamE_ptr @ 0x481be8 =====
// hex: b40bfa0068b14300a4b8f500a0ab420078bbf500c0bbf50010db4300680dfa00
// ===== DATA _ZN4Item13flintAndSteelE_ptr @ 0x481c04 =====
// hex: 680dfa007c27fa00e89d4300b0334300f827fa00e0f9f90084f9f9007cf9f900
// ===== DATA _ZN4Item6bucketE_ptr @ 0x481c74 =====
// hex: 640cfa0008be420030d7430010d74300500cfa0018ccf90000b94200b0bb4200
// ===== DATA _ZN4Item8snowBallE_ptr @ 0x481c84 =====
// hex: 500cfa0018ccf90000b94200b0bb420008c7420058ca420068c7420070cf4200
// ===== DATA _ZN4Item12creativeListE_ptr @ 0x481ca8 =====
// hex: 780dfa008cfaf9005cfaf900ac23fa0098ce4200d4baf50008174400b8ab4200
// ===== DATA _ZN4Item23ICON_DESCRIPTION_PREFIXE_ptr @ 0x481ce4 =====
// hex: ac1ffa00acbcf500a0a9420058ce420088d94300a4bcf500e0a9420078e54300
// ===== DATA _ZN4Item7featherE_ptr @ 0x481d30 =====
// hex: f40cfa00c00bfa00bc0bfa00240cfa0014bdf90000bdf900bcbcf900cc0bfa00
// ===== DATA _ZN4Item11chicken_rawE_ptr @ 0x481d34 =====
// hex: c00bfa00bc0bfa00240cfa0014bdf90000bdf900bcbcf900cc0bfa0040b44200
// ===== DATA _ZN4Item14chicken_cookedE_ptr @ 0x481d38 =====
// hex: bc0bfa00240cfa0014bdf90000bdf900bcbcf900cc0bfa0040b4420000a54200
// ===== DATA _ZN4Item3eggE_ptr @ 0x481d3c =====
// hex: 240cfa0014bdf90000bdf900bcbcf900cc0bfa0040b4420000a54200a0b84200
// ===== DATA _ZN4Item6shearsE_ptr @ 0x481d4c =====
// hex: cc0bfa0040b4420000a54200a0b84200d0b8420034faf900a0bcf50060b94200
// ===== DATA _ZN4Item9door_woodE_ptr @ 0x481ea0 =====
// hex: 680cfa00b4caf900b0caf900accaf900a8caf900a4caf900f8caf900f4caf900
// ===== DATA _ZN4Item12mushroomStewE_ptr @ 0x481ed0 =====
// hex: 0c0dfa00d8cbf900d4cbf900d00bfa00e80bfa001ccbf900080cfa00000cfa00
// ===== DATA _ZN4Item12beetrootSoupE_ptr @ 0x481edc =====
// hex: d00bfa00e80bfa001ccbf900080cfa00000cfa00040cfa00e0caf900440cfa00
// ===== DATA _ZN4Item6cookieE_ptr @ 0x481ee0 =====
// hex: e80bfa001ccbf900080cfa00000cfa00040cfa00e0caf900440cfa00f40bfa00
// ===== DATA _ZN4Item5melonE_ptr @ 0x481ee8 =====
// hex: 080cfa00000cfa00040cfa00e0caf900440cfa00f40bfa00300cfa00340cfa00
// ===== DATA _ZN4Item11seeds_melonE_ptr @ 0x481eec =====
// hex: 000cfa00040cfa00e0caf900440cfa00f40bfa00300cfa00340cfa002c0cfa00
// ===== DATA _ZN4Item13seeds_pumpkinE_ptr @ 0x481ef0 =====
// hex: 040cfa00e0caf900440cfa00f40bfa00300cfa00340cfa002c0cfa0084cbf900
// ===== DATA _ZN4Item10pumpkinPieE_ptr @ 0x481ef8 =====
// hex: 440cfa00f40bfa00300cfa00340cfa002c0cfa0084cbf900d0cbf900fccbf900
// ===== DATA _ZN4Item5sugarE_ptr @ 0x481efc =====
// hex: f40bfa00300cfa00340cfa002c0cfa0084cbf900d0cbf900fccbf900380cfa00
// ===== DATA _ZN4Item5paperE_ptr @ 0x481f00 =====
// hex: 300cfa00340cfa002c0cfa0084cbf900d0cbf900fccbf900380cfa003c0cfa00
// ===== DATA _ZN4Item5reedsE_ptr @ 0x481f04 =====
// hex: 340cfa002c0cfa0084cbf900d0cbf900fccbf900380cfa003c0cfa0044cbf900
// ===== DATA _ZN4Item4bookE_ptr @ 0x481f08 =====
// hex: 2c0cfa0084cbf900d0cbf900fccbf900380cfa003c0cfa0044cbf900140cfa00
// ===== DATA _ZN4Item4clayE_ptr @ 0x481f18 =====
// hex: 380cfa003c0cfa0044cbf900140cfa0094cbf9000fff3e0011ff3e0010ff3e00
// ===== DATA _ZN4Item5brickE_ptr @ 0x481f1c =====
// hex: 3c0cfa0044cbf900140cfa0094cbf9000fff3e0011ff3e0010ff3e000eff3e00
// ===== DATA _ZN4Item10yellowDustE_ptr @ 0x481f24 =====
// hex: 140cfa0094cbf9000fff3e0011ff3e0010ff3e000eff3e000dff3e000cff3e00
// ===== DATA _ZN4Item4cakeE_ptr @ 0x481f48 =====
// hex: f00bfa00580dfa0028cbf900540cfa00dccaf9004c0cfa00400dfa007c0cfa00
// ===== DATA _ZN4Item4coalE_ptr @ 0x481f4c =====
// hex: 580dfa0028cbf900540cfa00dccaf9004c0cfa00400dfa007c0cfa00180cfa00
// ===== DATA _ZN4Item8redStoneE_ptr @ 0x481f54 =====
// hex: 540cfa00dccaf9004c0cfa00400dfa007c0cfa00180cfa00200cfa00bccaf900
// ===== DATA _ZN4Item4boatE_ptr @ 0x481f5c =====
// hex: 4c0cfa00400dfa007c0cfa00180cfa00200cfa00bccaf900540dfa0044caf900
// ===== DATA _ZN4Item11shovel_woodE_ptr @ 0x481f60 =====
// hex: 400dfa007c0cfa00180cfa00200cfa00bccaf900540dfa0044caf90040caf900
// ===== DATA _ZN4Item5flintE_ptr @ 0x481f64 =====
// hex: 7c0cfa00180cfa00200cfa00bccaf900540dfa0044caf90040caf90000aa4200
// ===== DATA _ZN4Item5clockE_ptr @ 0x481f68 =====
// hex: 180cfa00200cfa00bccaf900540dfa0044caf90040caf90000aa4200b8aa4200
// ===== DATA _ZN4Item7compassE_ptr @ 0x481f6c =====
// hex: 200cfa00bccaf900540dfa0044caf90040caf90000aa4200b8aa42009cbaf500
// ===== DATA _ZN4Item7diamondE_ptr @ 0x481f74 =====
// hex: 540dfa0044caf90040caf90000aa4200b8aa42009cbaf50098aa420078aa4200
// ===== DATA _ZN4Item5arrowE_ptr @ 0x4823e4 =====
// hex: 5c0dfa00d83243002817430088f44200a4d8f900b4d8f900f8d94200c4d8f900
// ===== DATA _ZN4Item8beef_rawE_ptr @ 0x4826b4 =====
// hex: c80bfa00c40bfa00d84c4300089df500049df500304b4300504b430090fdfa00
// ===== DATA _ZN4Item11beef_cookedE_ptr @ 0x4826b8 =====
// hex: c40bfa00d84c4300089df500049df500304b4300504b430090fdfa008cfbf900
// ===== DATA _ZN4Item9door_ironE_ptr @ 0x482ec8 =====
// hex: 580cfa0070904300cc1ffa00f0a24300e08b4300c41ffa0050a44300308b4300
// ===== DATA _ZN4Item17_itemTextureAtlasE_ptr @ 0x482f84 =====
// hex: d415fa00207f4300a00bfa00c89f430028814300187943006c27fa00b8fd3e00
// ===== DATA _ZN4Item11fish_cookedE_ptr @ 0x482ff0 =====
// hex: 0c0cfa00480cfa00e40cfa00740dfa006c0dfa00240dfa00e00cfa00200dfa00
// ===== DATA _ZN4Item9mobPlacerE_ptr @ 0x482ff4 =====
// hex: 480cfa00e40cfa00740dfa006c0dfa00240dfa00e00cfa00200dfa001c0dfa00
// ===== DATA _ZN4Item8hoe_ironE_ptr @ 0x482ff8 =====
// hex: e40cfa00740dfa006c0dfa00240dfa00e00cfa00200dfa001c0dfa00180dfa00
// ===== DATA _ZN4Item11shovel_ironE_ptr @ 0x482ffc =====
// hex: 740dfa006c0dfa00240dfa00e00cfa00200dfa001c0dfa00180dfa00080dfa00
// ===== DATA _ZN4Item12hatchet_ironE_ptr @ 0x483000 =====
// hex: 6c0dfa00240dfa00e00cfa00200dfa001c0dfa00180dfa00080dfa00dc0cfa00
// ===== DATA _ZN4Item13sword_diamondE_ptr @ 0x483004 =====
// hex: 240dfa00e00cfa00200dfa001c0dfa00180dfa00080dfa00dc0cfa00040dfa00
// ===== DATA _ZN4Item11hoe_diamondE_ptr @ 0x483008 =====
// hex: e00cfa00200dfa001c0dfa00180dfa00080dfa00dc0cfa00040dfa00000dfa00
// ===== DATA _ZN4Item14shovel_diamondE_ptr @ 0x48300c =====
// hex: 200dfa001c0dfa00180dfa00080dfa00dc0cfa00040dfa00000dfa00fc0cfa00
// ===== DATA _ZN4Item15pickAxe_diamondE_ptr @ 0x483010 =====
// hex: 1c0dfa00180dfa00080dfa00dc0cfa00040dfa00000dfa00fc0cfa00340dfa00
// ===== DATA _ZN4Item15hatchet_diamondE_ptr @ 0x483014 =====
// hex: 180dfa00080dfa00dc0cfa00040dfa00000dfa00fc0cfa00340dfa00300dfa00
// ===== DATA _ZN4Item10sword_goldE_ptr @ 0x483018 =====
// hex: 080dfa00dc0cfa00040dfa00000dfa00fc0cfa00340dfa00300dfa00e80cfa00
// ===== DATA _ZN4Item8hoe_goldE_ptr @ 0x48301c =====
// hex: dc0cfa00040dfa00000dfa00fc0cfa00340dfa00300dfa00e80cfa002c0dfa00
// ===== DATA _ZN4Item11shovel_goldE_ptr @ 0x483020 =====
// hex: 040dfa00000dfa00fc0cfa00340dfa00300dfa00e80cfa002c0dfa00280dfa00
// ===== DATA _ZN4Item12pickAxe_goldE_ptr @ 0x483024 =====
// hex: 000dfa00fc0cfa00340dfa00300dfa00e80cfa002c0dfa00280dfa00440dfa00
// ===== DATA _ZN4Item12hatchet_goldE_ptr @ 0x483028 =====
// hex: fc0cfa00340dfa00300dfa00e80cfa002c0dfa00280dfa00440dfa00ec0cfa00
// ===== DATA _ZN4Item11sword_stoneE_ptr @ 0x48302c =====
// hex: 340dfa00300dfa00e80cfa002c0dfa00280dfa00440dfa00ec0cfa003c0dfa00
// ===== DATA _ZN4Item12shovel_stoneE_ptr @ 0x483030 =====
// hex: 300dfa00e80cfa002c0dfa00280dfa00440dfa00ec0cfa003c0dfa00380dfa00
// ===== DATA _ZN4Item9hoe_stoneE_ptr @ 0x483034 =====
// hex: e80cfa002c0dfa00280dfa00440dfa00ec0cfa003c0dfa00380dfa00a40dfa00
// ===== DATA _ZN4Item13pickAxe_stoneE_ptr @ 0x483038 =====
// hex: 2c0dfa00280dfa00440dfa00ec0cfa003c0dfa00380dfa00a40dfa0078794300
// ===== DATA _ZN4Item13hatchet_stoneE_ptr @ 0x48303c =====
// hex: 280dfa00440dfa00ec0cfa003c0dfa00380dfa00a40dfa0078794300a07c4300
// ===== DATA _ZN4Item10sword_woodE_ptr @ 0x483040 =====
// hex: 440dfa00ec0cfa003c0dfa00380dfa00a40dfa0078794300a07c4300c40dfa00
// ===== DATA _ZN4Item8hoe_woodE_ptr @ 0x483044 =====
// hex: ec0cfa003c0dfa00380dfa00a40dfa0078794300a07c4300c40dfa00b40dfa00
// ===== DATA _ZN4Item12pickAxe_woodE_ptr @ 0x483048 =====
// hex: 3c0dfa00380dfa00a40dfa0078794300a07c4300c40dfa00b40dfa00940dfa00
// ===== DATA _ZN4Item12hatchet_woodE_ptr @ 0x48304c =====
// hex: 380dfa00a40dfa0078794300a07c4300c40dfa00b40dfa00940dfa00587b4300
// ===== DATA _ZN4Item4Tier4IRONE_ptr @ 0x483050 =====
// hex: a40dfa0078794300a07c4300c40dfa00b40dfa00940dfa00587b4300840dfa00
// ===== DATA _ZN4Item4Tier4WOODE_ptr @ 0x48305c =====
// hex: c40dfa00b40dfa00940dfa00587b4300840dfa00e07d4300cc0cfa00c80cfa00
// ===== DATA _ZN4Item4Tier5STONEE_ptr @ 0x483060 =====
// hex: b40dfa00940dfa00587b4300840dfa00e07d4300cc0cfa00c80cfa00c00cfa00
// ===== DATA _ZN4Item4Tier7DIAMONDE_ptr @ 0x483064 =====
// hex: 940dfa00587b4300840dfa00e07d4300cc0cfa00c80cfa00c00cfa00bc0cfa00
// ===== DATA _ZN4Item4Tier4GOLDE_ptr @ 0x48306c =====
// hex: 840dfa00e07d4300cc0cfa00c80cfa00c00cfa00bc0cfa00b80cfa00b40cfa00
// ===== DATA _ZN4Item12helmet_clothE_ptr @ 0x483074 =====
// hex: cc0cfa00c80cfa00c00cfa00bc0cfa00b80cfa00b40cfa00b00cfa009c0cfa00
// ===== DATA _ZN4Item16chestplate_clothE_ptr @ 0x483078 =====
// hex: c80cfa00c00cfa00bc0cfa00b80cfa00b40cfa00b00cfa009c0cfa00980cfa00
// ===== DATA _ZN4Item11boots_clothE_ptr @ 0x48307c =====
// hex: c00cfa00bc0cfa00b80cfa00b40cfa00b00cfa009c0cfa00980cfa00940cfa00
// ===== DATA _ZN4Item12helmet_chainE_ptr @ 0x483080 =====
// hex: bc0cfa00b80cfa00b40cfa00b00cfa009c0cfa00980cfa00940cfa00900cfa00
// ===== DATA _ZN4Item16chestplate_chainE_ptr @ 0x483084 =====
// hex: b80cfa00b40cfa00b00cfa009c0cfa00980cfa00940cfa00900cfa008c0cfa00
// ===== DATA _ZN4Item14leggings_chainE_ptr @ 0x483088 =====
// hex: b40cfa00b00cfa009c0cfa00980cfa00940cfa00900cfa008c0cfa00880cfa00
// ===== DATA _ZN4Item11boots_chainE_ptr @ 0x48308c =====
// hex: b00cfa009c0cfa00980cfa00940cfa00900cfa008c0cfa00880cfa00840cfa00
// ===== DATA _ZN4Item14helmet_diamondE_ptr @ 0x483090 =====
// hex: 9c0cfa00980cfa00940cfa00900cfa008c0cfa00880cfa00840cfa00800cfa00
// ===== DATA _ZN4Item18chestplate_diamondE_ptr @ 0x483094 =====
// hex: 980cfa00940cfa00900cfa008c0cfa00880cfa00840cfa00800cfa00807e4300
// ===== DATA _ZN4Item16leggings_diamondE_ptr @ 0x483098 =====
// hex: 940cfa00900cfa008c0cfa00880cfa00840cfa00800cfa00807e4300407d4300
// ===== DATA _ZN4Item13boots_diamondE_ptr @ 0x48309c =====
// hex: 900cfa008c0cfa00880cfa00840cfa00800cfa00807e4300407d4300b87a4300
// ===== DATA _ZN4Item11helmet_goldE_ptr @ 0x4830a0 =====
// hex: 8c0cfa00880cfa00840cfa00800cfa00807e4300407d4300b87a4300280cfa00
// ===== DATA _ZN4Item15chestplate_goldE_ptr @ 0x4830a4 =====
// hex: 880cfa00840cfa00800cfa00807e4300407d4300b87a4300280cfa00187a4300
// ===== DATA _ZN4Item13leggings_goldE_ptr @ 0x4830a8 =====
// hex: 840cfa00800cfa00807e4300407d4300b87a4300280cfa00187a4300c07f4300
// ===== DATA _ZN4Item10boots_goldE_ptr @ 0x4830ac =====
// hex: 800cfa00807e4300407d4300b87a4300280cfa00187a4300c07f430048434300
// ===== DATA _ZN4Item9slimeBallE_ptr @ 0x4830bc =====
// hex: 280cfa00187a4300c07f430048434300007c43005c27fa00b80bfa0060804300
// ===== DATA _ZN4Item12rotten_fleshE_ptr @ 0x4830d4 =====
// hex: b80bfa0060804300e00bfa00b00bfa00ac0bfa000c20fa00f41ffa002c083f00
// ===== DATA _ZN4Item11potatoBakedE_ptr @ 0x4830dc =====
// hex: e00bfa00b00bfa00ac0bfa000c20fa00f41ffa002c083f00b8814300897d2500
// ===== DATA _ZN4Item11netherbrickE_ptr @ 0x4830e0 =====
// hex: b00bfa00ac0bfa000c20fa00f41ffa002c083f00b8814300897d2500097e2500
// ===== DATA _ZN4Item12netherQuartzE_ptr @ 0x4830e4 =====
// hex: ac0bfa000c20fa00f41ffa002c083f00b8814300897d2500097e2500897e2500
// ===== DATA _ZN4Item7emeraldE @ 0xfa0ba4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item6cameraE @ 0xfa0ba8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item12netherQuartzE @ 0xfa0bac =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item11netherbrickE @ 0xfa0bb0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item11magma_creamE @ 0xfa0bb4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item12rotten_fleshE @ 0xfa0bb8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item14chicken_cookedE @ 0xfa0bbc =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item11chicken_rawE @ 0xfa0bc0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item11beef_cookedE @ 0xfa0bc4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item8beef_rawE @ 0xfa0bc8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item6shearsE @ 0xfa0bcc =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item12beetrootSoupE @ 0xfa0bd0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item14seeds_beetrootE @ 0xfa0bd4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item8beetrootE @ 0xfa0bd8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item6carrotE @ 0xfa0bdc =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item11potatoBakedE @ 0xfa0be0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item6potatoE @ 0xfa0be4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item6cookieE @ 0xfa0be8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item3bedE @ 0xfa0bec =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item4cakeE @ 0xfa0bf0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item5sugarE @ 0xfa0bf4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item4boneE @ 0xfa0bf8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item10dye_powderE @ 0xfa0bfc =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item11seeds_melonE @ 0xfa0c00 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item13seeds_pumpkinE @ 0xfa0c04 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item5melonE @ 0xfa0c08 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item11fish_cookedE @ 0xfa0c0c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item8fish_rawE @ 0xfa0c10 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item10yellowDustE @ 0xfa0c14 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item5clockE @ 0xfa0c18 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item10fishingRodE @ 0xfa0c1c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item7compassE @ 0xfa0c20 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item3eggE @ 0xfa0c24 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item9slimeBallE @ 0xfa0c28 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item4bookE @ 0xfa0c2c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item5paperE @ 0xfa0c30 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item5reedsE @ 0xfa0c34 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item4clayE @ 0xfa0c38 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item5brickE @ 0xfa0c3c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item7leatherE @ 0xfa0c40 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item10pumpkinPieE @ 0xfa0c44 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item9mobPlacerE @ 0xfa0c48 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item4boatE @ 0xfa0c4c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item8snowBallE @ 0xfa0c50 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item8redStoneE @ 0xfa0c54 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item9door_ironE @ 0xfa0c58 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item6saddleE @ 0xfa0c5c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item8minecartE @ 0xfa0c60 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item6bucketE @ 0xfa0c64 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item9door_woodE @ 0xfa0c68 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item4signE @ 0xfa0c6c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item8paintingE @ 0xfa0c70 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item15porkChop_cookedE @ 0xfa0c74 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item12porkChop_rawE @ 0xfa0c78 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item5flintE @ 0xfa0c7c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item10boots_goldE @ 0xfa0c80 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item13leggings_goldE @ 0xfa0c84 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item15chestplate_goldE @ 0xfa0c88 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item11helmet_goldE @ 0xfa0c8c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item13boots_diamondE @ 0xfa0c90 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item16leggings_diamondE @ 0xfa0c94 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item18chestplate_diamondE @ 0xfa0c98 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item14helmet_diamondE @ 0xfa0c9c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item10boots_ironE @ 0xfa0ca0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item13leggings_ironE @ 0xfa0ca4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item15chestplate_ironE @ 0xfa0ca8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item11helmet_ironE @ 0xfa0cac =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item11boots_chainE @ 0xfa0cb0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item14leggings_chainE @ 0xfa0cb4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item16chestplate_chainE @ 0xfa0cb8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item12helmet_chainE @ 0xfa0cbc =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item11boots_clothE @ 0xfa0cc0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item14leggings_clothE @ 0xfa0cc4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item16chestplate_clothE @ 0xfa0cc8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item12helmet_clothE @ 0xfa0ccc =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item5breadE @ 0xfa0cd0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item5wheatE @ 0xfa0cd4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item11seeds_wheatE @ 0xfa0cd8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item8hoe_goldE @ 0xfa0cdc =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item11hoe_diamondE @ 0xfa0ce0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item8hoe_ironE @ 0xfa0ce4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item9hoe_stoneE @ 0xfa0ce8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item8hoe_woodE @ 0xfa0cec =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item7sulphurE @ 0xfa0cf0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item7featherE @ 0xfa0cf4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item6stringE @ 0xfa0cf8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item12hatchet_goldE @ 0xfa0cfc =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item12pickAxe_goldE @ 0xfa0d00 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item11shovel_goldE @ 0xfa0d04 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item10sword_goldE @ 0xfa0d08 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item12mushroomStewE @ 0xfa0d0c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item4bowlE @ 0xfa0d10 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item5stickE @ 0xfa0d14 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item15hatchet_diamondE @ 0xfa0d18 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item15pickAxe_diamondE @ 0xfa0d1c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item14shovel_diamondE @ 0xfa0d20 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item13sword_diamondE @ 0xfa0d24 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item13hatchet_stoneE @ 0xfa0d28 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item13pickAxe_stoneE @ 0xfa0d2c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item12shovel_stoneE @ 0xfa0d30 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item11sword_stoneE @ 0xfa0d34 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item12hatchet_woodE @ 0xfa0d38 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item12pickAxe_woodE @ 0xfa0d3c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item11shovel_woodE @ 0xfa0d40 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item10sword_woodE @ 0xfa0d44 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item10sword_ironE @ 0xfa0d48 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item9goldIngotE @ 0xfa0d4c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item9ironIngotE @ 0xfa0d50 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item7diamondE @ 0xfa0d54 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item4coalE @ 0xfa0d58 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item5arrowE @ 0xfa0d5c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item3bowE @ 0xfa0d60 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item5appleE @ 0xfa0d64 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item13flintAndSteelE @ 0xfa0d68 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item12hatchet_ironE @ 0xfa0d6c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item12pickAxe_ironE @ 0xfa0d70 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item11shovel_ironE @ 0xfa0d74 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item12creativeListE @ 0xfa0d78 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item4Tier4GOLDE @ 0xfa0d84 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item4Tier7DIAMONDE @ 0xfa0d94 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item4Tier4IRONE @ 0xfa0da4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item4Tier5STONEE @ 0xfa0db4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item4Tier4WOODE @ 0xfa0dc4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item5itemsE @ 0xfa0dd4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item17_itemTextureAtlasE @ 0xfa15d4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item6randomE @ 0xfa15dc =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Item23ICON_DESCRIPTION_PREFIXE @ 0xfa1fac =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
