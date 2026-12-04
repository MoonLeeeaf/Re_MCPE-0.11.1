// ===== _ZN9Inventory6doDropEP12ItemInstanceb @ 0x2afd64 =====
int __fastcall Inventory::doDrop(Inventory *this, ItemInstance *a2, bool a3)
{
  return (*(int (__fastcall **)(_DWORD, ItemInstance *, bool))(**((_DWORD **)this + 9) + 720))(
           *((_DWORD *)this + 9),
           a2,
           a3);
}


// ===== _ZN9InventoryD2Ev @ 0x2b1cd4 =====
// Alternative name is '_ZN9InventoryD1Ev'
void __fastcall Inventory::~Inventory(Inventory *this)
{
  *(_DWORD *)this = &off_43D918;
  FillingContainer::~FillingContainer(this);
}


// ===== _ZN9InventoryD0Ev @ 0x2b1cf4 =====
void __fastcall Inventory::~Inventory(Inventory *this)
{
  Inventory::~Inventory(this);
  operator delete(this);
}


// ===== _ZN9Inventory16setContainerSizeEi @ 0x2b3f68 =====
void __fastcall Inventory::setContainerSize(Inventory *this, unsigned int a2)
{
  int v3; // r3
  void *v4; // r0
  unsigned int v5; // r2
  unsigned int v6; // r1
  int v7; // r5

  v3 = *((_DWORD *)this + 4);
  v4 = (void *)*((_DWORD *)this + 5);
  v5 = ((int)v4 - v3) >> 2;
  if ( a2 > v5 )
  {
    v6 = a2 - v5;
    if ( v6 )
    {
      if ( v6 > (*((_DWORD *)this + 6) - (int)v4) >> 2 )
      {
        sub_2B3D70((int)this + 16, v6);
      }
      else
      {
        v7 = 4 * v6;
        memset(v4, 0, 4 * v6);
        *((_DWORD *)this + 5) += v7;
      }
    }
  }
  else if ( a2 < v5 )
  {
    *((_DWORD *)this + 5) = v3 + 4 * a2;
  }
}


// ===== _ZN9Inventory10selectSlotEi @ 0x2c3aa0 =====
int __fastcall Inventory::selectSlot(int this, unsigned int a2)
{
  if ( a2 <= 8 )
    *(_DWORD *)(this + 32) = a2;
  return this;
}


// ===== _ZN9Inventory18moveToSelectedSlotEi @ 0x2c3aa8 =====
int __fastcall Inventory::moveToSelectedSlot(Inventory *this, int a2)
{
  return FillingContainer::linkSlot(this, *((_DWORD *)this + 8), a2);
}


// ===== _ZN9Inventory16getSelectionSizeEv @ 0x2c3ab0 =====
int __fastcall Inventory::getSelectionSize(Inventory *this)
{
  return 9;
}


// ===== _ZN9Inventory15getAttackDamageEP6Entity @ 0x2c3ab4 =====
int __fastcall Inventory::getAttackDamage(Inventory *this, Entity *a2)
{
  ItemInstance *SelectedItem; // r0

  SelectedItem = (ItemInstance *)Inventory::getSelectedItem(this);
  if ( SelectedItem )
    return ItemInstance::getAttackDamage(SelectedItem, a2);
  else
    return 1;
}


// ===== _ZN9Inventory10canDestroyEP4Tile @ 0x2c3acc =====
int __fastcall Inventory::canDestroy(Inventory *this, Tile *a2)
{
  int v3; // r3
  int v4; // r4
  ItemInstance *SelectedItem; // r0

  v3 = *((_DWORD *)a2 + 27);
  v4 = *(unsigned __int8 *)(v3 + 2);
  if ( *(_BYTE *)(v3 + 2) )
    return v4;
  SelectedItem = (ItemInstance *)Inventory::getSelectedItem(this);
  if ( !SelectedItem )
    return v4;
  else
    return ItemInstance::canDestroySpecial(SelectedItem, a2);
}


// ===== _ZN9Inventory15getDestroySpeedEP4Tile @ 0x2c3aec =====
int __fastcall Inventory::getDestroySpeed(Inventory *this, Tile *a2)
{
  ItemInstance *SelectedItem; // r0

  SelectedItem = (ItemInstance *)Inventory::getSelectedItem(this);
  if ( SelectedItem )
    return ItemInstance::getDestroySpeed(SelectedItem, a2);
  else
    return 1065353216;
}


// ===== _ZN9Inventory19moveToSelectionSlotEii @ 0x2c3b08 =====
// attributes: thunk
int __fastcall Inventory::moveToSelectionSlot(FillingContainer *this, int a2, int a3)
{
  return FillingContainer::linkSlot(this, a2, a3);
}


// ===== _ZN9Inventory24moveToEmptySelectionSlotEi @ 0x2c3b0c =====
// attributes: thunk
int __fastcall Inventory::moveToEmptySelectionSlot(FillingContainer *this, int a2)
{
  return FillingContainer::linkEmptySlot(this, a2);
}


// ===== _ZN9Inventory18removeItemInstanceEPK12ItemInstance @ 0x2c3b10 =====
int __fastcall Inventory::removeItemInstance(Inventory *this, const ItemInstance *a2)
{
  int v2; // r2
  int v3; // r5
  int v4; // r2
  int v5; // r3
  const ItemInstance *v6; // t1

  v2 = *((_DWORD *)this + 4);
  v3 = (*((_DWORD *)this + 5) - v2) >> 2;
  if ( v3 <= 9 )
    return 0;
  if ( *(const ItemInstance **)(v2 + 36) != a2 )
  {
    v4 = v2 + 36;
    v5 = 9;
    while ( ++v5 != v3 )
    {
      v6 = *(const ItemInstance **)(v4 + 4);
      v4 += 4;
      if ( v6 == a2 )
        goto LABEL_8;
    }
    return 0;
  }
  v5 = 9;
LABEL_8:
  (*(void (__fastcall **)(Inventory *, int))(*(_DWORD *)this + 52))(this, v5);
  return 1;
}


// ===== _ZN9Inventory20getLinkedSlotForItemEi @ 0x2c3b4c =====
int __fastcall Inventory::getLinkedSlotForItem(Inventory *this, int a2)
{
  int v3; // r4
  int v4; // r6

  v3 = 0;
  v4 = (*(int (__fastcall **)(Inventory *, int))(*(_DWORD *)this + 8))(this, a2);
  while ( 1 )
  {
    if ( v3 >= FillingContainer::getLinkedSlotsCount(this) )
      return -1;
    if ( v4 == FillingContainer::getLinked(this, v3) )
      break;
    ++v3;
  }
  return v3;
}


// ===== _ZN9Inventory9clearSlotEi @ 0x2c3b80 =====
FillingContainer *__fastcall Inventory::clearSlot(FillingContainer *this, int a2)
{
  FillingContainer *v3; // r5
  int LinkedSlotForItem; // r0

  v3 = this;
  if ( a2 >= 0 )
  {
    if ( a2 < FillingContainer::getLinkedSlotsCount(this) )
    {
      this = (FillingContainer *)FillingContainer::release(v3, *(_DWORD *)(*((_DWORD *)v3 + 1) + 4 * a2));
      *(_DWORD *)(*((_DWORD *)v3 + 1) + 4 * a2) = -1;
    }
    else
    {
      LinkedSlotForItem = Inventory::getLinkedSlotForItem(v3, a2);
      if ( LinkedSlotForItem != -1 )
        FillingContainer::unlinkSlot(v3, LinkedSlotForItem);
      return (FillingContainer *)FillingContainer::release(v3, a2);
    }
  }
  return this;
}


// ===== _ZN9Inventory28getLinkedSlotForItemIdAndAuxEii @ 0x2c3bcc =====
int __fastcall Inventory::getLinkedSlotForItemIdAndAux(Inventory *this, int a2, int a3)
{
  int v6; // r4
  int LinkedSlotsCount; // r6
  ItemInstance *Linked; // r0
  ItemInstance *v9; // r0

  v6 = 0;
  LinkedSlotsCount = FillingContainer::getLinkedSlotsCount(this);
  if ( !LinkedSlotsCount )
    return -1;
  while ( 1 )
  {
    if ( FillingContainer::getLinked(this, v6) )
    {
      Linked = (ItemInstance *)FillingContainer::getLinked(this, v6);
      if ( ItemInstance::getId(Linked) == a2 )
      {
        v9 = (ItemInstance *)FillingContainer::getLinked(this, v6);
        if ( ItemInstance::getAuxValue(v9) == a3 )
          break;
      }
    }
    if ( LinkedSlotsCount == ++v6 )
      return -1;
  }
  return v6;
}


// ===== _ZN9Inventory12setupDefaultEv @ 0x2d4090 =====
int __fastcall Inventory::setupDefault(Inventory *this)
{
  int v2; // r2
  void **v3; // r6
  void *v4; // r0
  unsigned int v5; // r3
  ItemInstance *v6; // r7
  ItemInstance **v7; // r3
  ItemInstance **v8; // r2
  ItemInstance *v9; // r7
  ItemInstance **v10; // r3
  ItemInstance **v11; // r2
  ItemInstance *v12; // r7
  ItemInstance **v13; // r3
  ItemInstance **v14; // r2
  ItemInstance *v15; // r8
  ItemInstance **v16; // r3
  ItemInstance **v17; // r2
  ItemInstance *v18; // r8
  ItemInstance **v19; // r3
  ItemInstance **v20; // r2
  ItemInstance *v21; // r7
  ItemInstance **v22; // r3
  ItemInstance **v23; // r2
  ItemInstance *v24; // r7
  ItemInstance **v25; // r3
  ItemInstance **v26; // r2
  ItemInstance *v27; // r7
  ItemInstance **v28; // r3
  ItemInstance **v29; // r2
  ItemInstance *v30; // r7
  ItemInstance **v31; // r3
  ItemInstance **v32; // r2
  int i; // r5
  int v34; // r1
  int v35; // r2
  int v36; // r2
  int result; // r0
  unsigned int v38; // r3
  _BYTE *v39; // r1
  bool v40; // cc
  unsigned int v41; // r1
  int v42; // r7
  ItemInstance *v43; // [sp+4h] [bp-4h] BYREF

  if ( *((_BYTE *)this + 28) )
  {
    v2 = *((_DWORD *)this + 4);
    v3 = (void **)((char *)this + 16);
    v4 = (void *)*((_DWORD *)this + 5);
    v5 = ((int)v4 - v2) >> 2;
    if ( v5 <= 8 )
    {
      v41 = 9 - v5;
      if ( 9 - v5 > (*((_DWORD *)this + 6) - (int)v4) >> 2 )
      {
        sub_2B3D70((int)v3, v41);
      }
      else
      {
        v42 = 4 * v41;
        memset(v4, 0, 4 * v41);
        *((_DWORD *)this + 5) += v42;
      }
    }
    else if ( v5 != 9 )
    {
      *((_DWORD *)this + 5) = v2 + 36;
    }
    v6 = (ItemInstance *)operator new(0x10u);
    ItemInstance::ItemInstance(v6, (const Tile *)Tile::rock);
    v7 = (ItemInstance **)*((_DWORD *)this + 5);
    v8 = (ItemInstance **)*((_DWORD *)this + 6);
    v43 = v6;
    if ( v7 == v8 )
    {
      std::vector<ItemInstance *>::_M_emplace_back_aux<ItemInstance *>(v3, (int *)&v43);
    }
    else
    {
      if ( v7 )
      {
        *v7 = v6;
        v7 = (ItemInstance **)*((_DWORD *)this + 5);
      }
      *((_DWORD *)this + 5) = v7 + 1;
    }
    v9 = (ItemInstance *)operator new(0x10u);
    ItemInstance::ItemInstance(v9, (const Tile *)Tile::stoneBrick);
    v10 = (ItemInstance **)*((_DWORD *)this + 5);
    v11 = (ItemInstance **)*((_DWORD *)this + 6);
    v43 = v9;
    if ( v10 == v11 )
    {
      std::vector<ItemInstance *>::_M_emplace_back_aux<ItemInstance *>(v3, (int *)&v43);
    }
    else
    {
      if ( v10 )
      {
        *v10 = v9;
        v10 = (ItemInstance **)*((_DWORD *)this + 5);
      }
      *((_DWORD *)this + 5) = v10 + 1;
    }
    v12 = (ItemInstance *)operator new(0x10u);
    ItemInstance::ItemInstance(v12, (const Tile *)Tile::dirt);
    v13 = (ItemInstance **)*((_DWORD *)this + 5);
    v14 = (ItemInstance **)*((_DWORD *)this + 6);
    v43 = v12;
    if ( v13 == v14 )
    {
      std::vector<ItemInstance *>::_M_emplace_back_aux<ItemInstance *>(v3, (int *)&v43);
    }
    else
    {
      if ( v13 )
      {
        *v13 = v12;
        v13 = (ItemInstance **)*((_DWORD *)this + 5);
      }
      *((_DWORD *)this + 5) = v13 + 1;
    }
    v15 = (ItemInstance *)operator new(0x10u);
    ItemInstance::ItemInstance(v15, (const Tile *)Tile::wood);
    v16 = (ItemInstance **)*((_DWORD *)this + 5);
    v17 = (ItemInstance **)*((_DWORD *)this + 6);
    v43 = v15;
    if ( v16 == v17 )
    {
      std::vector<ItemInstance *>::_M_emplace_back_aux<ItemInstance *>(v3, (int *)&v43);
    }
    else
    {
      if ( v16 )
      {
        *v16 = v15;
        v16 = (ItemInstance **)*((_DWORD *)this + 5);
      }
      *((_DWORD *)this + 5) = v16 + 1;
    }
    v18 = (ItemInstance *)operator new(0x10u);
    ItemInstance::ItemInstance(v18, (const Tile *)Tile::wood, 1, 1);
    v19 = (ItemInstance **)*((_DWORD *)this + 5);
    v20 = (ItemInstance **)*((_DWORD *)this + 6);
    v43 = v18;
    if ( v19 == v20 )
    {
      std::vector<ItemInstance *>::_M_emplace_back_aux<ItemInstance *>(v3, (int *)&v43);
    }
    else
    {
      if ( v19 )
      {
        *v19 = v18;
        v19 = (ItemInstance **)*((_DWORD *)this + 5);
      }
      *((_DWORD *)this + 5) = v19 + 1;
    }
    v21 = (ItemInstance *)operator new(0x10u);
    ItemInstance::ItemInstance(v21, (const Tile *)Tile::torch);
    v22 = (ItemInstance **)*((_DWORD *)this + 5);
    v23 = (ItemInstance **)*((_DWORD *)this + 6);
    v43 = v21;
    if ( v22 == v23 )
    {
      std::vector<ItemInstance *>::_M_emplace_back_aux<ItemInstance *>(v3, (int *)&v43);
    }
    else
    {
      if ( v22 )
      {
        *v22 = v21;
        v22 = (ItemInstance **)*((_DWORD *)this + 5);
      }
      *((_DWORD *)this + 5) = v22 + 1;
    }
    v24 = (ItemInstance *)operator new(0x10u);
    ItemInstance::ItemInstance(v24, (const Tile *)Tile::stairs_brick);
    v25 = (ItemInstance **)*((_DWORD *)this + 5);
    v26 = (ItemInstance **)*((_DWORD *)this + 6);
    v43 = v24;
    if ( v25 == v26 )
    {
      std::vector<ItemInstance *>::_M_emplace_back_aux<ItemInstance *>(v3, (int *)&v43);
    }
    else
    {
      if ( v25 )
      {
        *v25 = v24;
        v25 = (ItemInstance **)*((_DWORD *)this + 5);
      }
      *((_DWORD *)this + 5) = v25 + 1;
    }
    v27 = (ItemInstance *)operator new(0x10u);
    ItemInstance::ItemInstance(v27, (const Tile *)Tile::cobbleWall);
    v28 = (ItemInstance **)*((_DWORD *)this + 5);
    v29 = (ItemInstance **)*((_DWORD *)this + 6);
    v43 = v27;
    if ( v28 == v29 )
    {
      std::vector<ItemInstance *>::_M_emplace_back_aux<ItemInstance *>(v3, (int *)&v43);
    }
    else
    {
      if ( v28 )
      {
        *v28 = v27;
        v28 = (ItemInstance **)*((_DWORD *)this + 5);
      }
      *((_DWORD *)this + 5) = v28 + 1;
    }
    v30 = (ItemInstance *)operator new(0x10u);
    ItemInstance::ItemInstance(v30, (const Tile *)Tile::sapling, 1, 0);
    v31 = (ItemInstance **)*((_DWORD *)this + 5);
    v32 = (ItemInstance **)*((_DWORD *)this + 6);
    v43 = v30;
    if ( v31 == v32 )
    {
      std::vector<ItemInstance *>::_M_emplace_back_aux<ItemInstance *>(v3, (int *)&v43);
    }
    else
    {
      if ( v31 )
      {
        *v31 = v30;
        v31 = (ItemInstance **)*((_DWORD *)this + 5);
      }
      *((_DWORD *)this + 5) = v31 + 1;
    }
    for ( i = 0; i != 9; ++i )
    {
      v34 = i;
      v35 = i + 9;
      FillingContainer::linkSlot(this, v34, v35);
    }
  }
  else
  {
    FillingContainer::clearInventory(this, 0x2Du);
  }
  v36 = *((_DWORD *)this + 4);
  result = *((_DWORD *)this + 5);
  if ( (unsigned int)(result - v36) >> 2 )
  {
    v38 = 0;
    do
    {
      while ( 1 )
      {
        v39 = *(_BYTE **)(v36 + 4 * v38);
        if ( !v39 || !*((_BYTE *)this + 28) )
          break;
        *v39 = 5;
        ++v38;
        v36 = *((_DWORD *)this + 4);
        result = *((_DWORD *)this + 5);
        if ( v38 >= (result - v36) >> 2 )
          return result;
      }
      v40 = v38 > 8;
      if ( v38 <= 8 )
        *(_DWORD *)(v36 + 4 * v38) = 0;
      ++v38;
      if ( !v40 )
      {
        v36 = *((_DWORD *)this + 4);
        result = *((_DWORD *)this + 5);
      }
    }
    while ( v38 < (result - v36) >> 2 );
  }
  return result;
}


// ===== _ZN9InventoryC2EP6Playerb @ 0x2d4344 =====
// Alternative name is '_ZN9InventoryC1EP6Playerb'
void __fastcall Inventory::Inventory(Inventory *this, Player *a2, bool a3)
{
  FillingContainer::FillingContainer(this, (unsigned int)byte_9, (unsigned int)byte_9, a3);
  *((_DWORD *)this + 9) = a2;
  *((_DWORD *)this + 8) = 0;
  *(_DWORD *)this = &off_43D918;
  Inventory::setupDefault(this);
  FillingContainer::compressLinkedSlotList(this, 0);
}


// ===== _ZN9Inventory25clearInventoryWithDefaultEb @ 0x2d4384 =====
int __fastcall Inventory::clearInventoryWithDefault(Inventory *this, bool a2)
{
  FillingContainer::clearInventory(this, 0xFFFFFFFF);
  *((_BYTE *)this + 28) = a2;
  return Inventory::setupDefault(this);
}


// ===== _ZN9Inventory3addEP12ItemInstance @ 0x2da3e8 =====
bool __fastcall Inventory::add(Inventory *this, ItemInstance *a2)
{
  int v2; // r3

  v2 = *((unsigned __int8 *)this + 28);
  if ( *((_BYTE *)this + 28) )
    return v2;
  v2 = *(unsigned __int8 *)(*((_DWORD *)this + 9) + 3260);
  if ( *(_BYTE *)(*((_DWORD *)this + 9) + 3260) )
    return v2;
  else
    return FillingContainer::add(this, a2);
}


// ===== DATA _ZTV9Inventory @ 0x43d910 =====
// hex: 0000000000000000d51c2b00f51c2b0089e91d00cd721c0019441c00193d1c00
// ===== DATA _ZTV9Inventory_ptr @ 0x483314 =====
// hex: 10d94300c0d1430088d243009426fa006426fa00b8fc430078fb43003cff3e00
