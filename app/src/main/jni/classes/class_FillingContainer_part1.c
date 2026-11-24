// ===== _ZN16FillingContainer9startOpenER6Player @ 0x1c1474 =====
void __fastcall FillingContainer::startOpen(FillingContainer *this, Player *a2)
{
  ;
}


// ===== _ZN16FillingContainer8stopOpenER6Player @ 0x1c1478 =====
void __fastcall FillingContainer::stopOpen(FillingContainer *this, Player *a2)
{
  ;
}


// ===== _ZN16FillingContainer6doDropEP12ItemInstanceb @ 0x1c1f18 =====
void FillingContainer::doDrop()
{
  ;
}


// ===== _ZN16FillingContainer10removeItemEii @ 0x1c4418 =====
FillingContainer *__fastcall FillingContainer::removeItem(FillingContainer *this, int a2, int a3, int a4)
{
  ItemInstance *v8; // r0
  ItemInstance *v9; // r6
  int v10; // r1

  v8 = (ItemInstance *)(*(int (__fastcall **)(int, int))(*(_DWORD *)a2 + 8))(a2, a3);
  v9 = v8;
  if ( v8 )
  {
    v10 = *(unsigned __int8 *)v8;
    if ( v10 >= a4 )
      v10 = a4;
    ItemInstance::remove(v8, v10);
    if ( !*(_BYTE *)v9 )
      (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 52))(a2, a3);
  }
  ItemInstance::ItemInstance(this);
  return this;
}


// ===== _ZN16FillingContainer7setItemEiP12ItemInstance @ 0x1c72cc =====
void __fastcall FillingContainer::setItem(FillingContainer *this, int a2, ItemInstance *a3)
{
  int v6; // r3
  int v7; // r4
  ItemInstance *v8; // r7

  if ( a2 >= 0 )
  {
    v6 = *((_DWORD *)this + 4);
    if ( a2 < (*((_DWORD *)this + 5) - v6) >> 2 )
    {
      operator delete(*(void **)(v6 + 4 * a2));
      v7 = *((_DWORD *)this + 4);
      if ( a3 )
      {
        v8 = (ItemInstance *)operator new(0x10u);
        ItemInstance::ItemInstance(v8, a3);
        a3 = v8;
      }
      *(_DWORD *)(v7 + 4 * a2) = a3;
    }
  }
}


// ===== _ZN16FillingContainerC2Eiib @ 0x1de000 =====
// Alternative name is '_ZN16FillingContainerC1Eiib'
void __fastcall FillingContainer::FillingContainer(FillingContainer *this, unsigned int a2, unsigned int s, bool a4)
{
  unsigned int v5; // r6
  int v6; // r9
  _DWORD *v7; // r0
  char *v8; // r7
  _DWORD *v9; // r8
  char *v10; // r0
  char *v11; // r2
  _DWORD *v12; // r3
  _DWORD *v13; // r5
  _DWORD *v14; // r3
  _DWORD *v15; // r5
  void *v16; // r0
  int v17; // r3
  void *v18; // r5
  bool v19; // cf
  unsigned int v20; // r1
  int v21; // r5
  unsigned int v22; // [sp+4h] [bp-8h]

  v5 = s;
  *((_BYTE *)this + 28) = a4;
  *((_DWORD *)this + 1) = 0;
  *(_DWORD *)this = &off_431918;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  if ( !s )
  {
    if ( !a2 )
      return;
    v18 = 0;
    v16 = 0;
    goto LABEL_25;
  }
  if ( s >= 0x40000000 )
    sub_3AC7F0("vector::_M_default_append");
  v6 = s;
  v22 = a2;
  v7 = (_DWORD *)operator new(4 * s);
  v8 = (char *)*((_DWORD *)this + 2);
  a2 = v22;
  v9 = v7;
  v10 = (char *)*((_DWORD *)this + 1);
  if ( v10 == v8 )
  {
    v13 = v9;
  }
  else
  {
    v11 = (char *)*((_DWORD *)this + 1);
    v12 = v9;
    do
    {
      if ( v12 )
        *v12 = *(_DWORD *)v11;
      v11 += 4;
      ++v12;
    }
    while ( v8 != v11 );
    v13 = (_DWORD *)((char *)v9 + ((v8 - (v10 + 4)) & 0xFFFFFFFC) + 4);
  }
  v14 = v13;
  do
  {
    if ( v14 )
      *v14 = -1;
    --v5;
    ++v14;
  }
  while ( v5 );
  v15 = &v13[v6];
  if ( v10 )
  {
    operator delete(v10);
    a2 = v22;
  }
  v16 = (void *)*((_DWORD *)this + 5);
  v17 = *((_DWORD *)this + 4);
  *((_DWORD *)this + 3) = &v9[v6];
  *((_DWORD *)this + 2) = v15;
  *((_DWORD *)this + 1) = v9;
  v18 = v16;
  s = ((int)v16 - v17) >> 2;
  v19 = a2 >= s;
  if ( a2 > s )
  {
LABEL_25:
    v20 = a2 - s;
    if ( v20 )
    {
      if ( v20 > (*((_DWORD *)this + 6) - (int)v18) >> 2 )
      {
        sub_1C764C((int)this + 16, v20);
      }
      else
      {
        v21 = 4 * v20;
        memset(v16, 0, 4 * v20);
        *((_DWORD *)this + 5) += v21;
      }
    }
    return;
  }
  if ( a2 < s )
    a2 = v17 + 4 * a2;
  if ( !v19 )
    *((_DWORD *)this + 5) = a2;
}


// ===== _ZN16FillingContainer9swapSlotsEii @ 0x1de100 =====
int __fastcall FillingContainer::swapSlots(int this, int a2, int a3)
{
  int v3; // r3
  int v4; // r5

  v3 = *(_DWORD *)(this + 16);
  v4 = *(_DWORD *)(v3 + 4 * a3);
  *(_DWORD *)(v3 + 4 * a3) = *(_DWORD *)(v3 + 4 * a2);
  *(_DWORD *)(*(_DWORD *)(this + 16) + 4 * a2) = v4;
  return this;
}


// ===== _ZN16FillingContainer19setContainerChangedEv @ 0x1de11c =====
void __fastcall FillingContainer::setContainerChanged(FillingContainer *this)
{
  ;
}


// ===== _ZN16FillingContainer11hasResourceEi @ 0x1de1a4 =====
bool __fastcall FillingContainer::hasResource(FillingContainer *this, int a2)
{
  int v2; // r3

  v2 = *((unsigned __int8 *)this + 28);
  if ( !*((_BYTE *)this + 28) )
    return FillingContainer::getSlot(this, a2) >= 0;
  return v2;
}


// ===== _ZN16FillingContainer14removeResourceERK12ItemInstanceb @ 0x1de2a4 =====
int __fastcall FillingContainer::removeResource(FillingContainer *this, const ItemInstance *a2, int a3)
{
  int v6; // r4
  int Id; // r5
  int AuxValue; // r0
  int NonEmptySlot; // r0
  int v10; // r6
  ItemInstance *v11; // r5
  int v12; // r1
  int v14; // r0
  _BYTE *v15; // r5
  int v16; // r1
  Recipe *v17; // r0
  int v18; // r1
  int v19; // r5
  int v20; // r0

  if ( !*((_BYTE *)this + 28) )
  {
    v6 = *(unsigned __int8 *)a2;
LABEL_3:
    if ( a3 )
    {
      while ( v6 > 0 )
      {
        Id = ItemInstance::getId(a2);
        AuxValue = ItemInstance::getAuxValue(a2);
        NonEmptySlot = FillingContainer::getNonEmptySlot(this, Id, AuxValue);
        v10 = NonEmptySlot;
        if ( NonEmptySlot < 0 )
          return v6;
        v11 = *(ItemInstance **)(*((_DWORD *)this + 4) + 4 * NonEmptySlot);
        v12 = *(unsigned __int8 *)v11;
        if ( v12 >= v6 )
          v12 = v6;
        v6 -= v12;
        ItemInstance::remove(v11, v12);
        if ( !*(_BYTE *)v11 )
        {
LABEL_22:
          (*(void (__fastcall **)(FillingContainer *, int))(*(_DWORD *)this + 52))(this, v10);
          goto LABEL_3;
        }
      }
    }
    else
    {
      while ( v6 > 0 )
      {
        v17 = (Recipe *)ItemInstance::getId(a2);
        if ( Recipe::isAnyAuxValue(v17, v18) || ItemInstance::getAuxValue(a2) == -1 )
        {
          v14 = ItemInstance::getId(a2);
          v10 = FillingContainer::getNonEmptySlot(this, v14);
        }
        else
        {
          v19 = ItemInstance::getId(a2);
          v20 = ItemInstance::getAuxValue(a2);
          v10 = FillingContainer::getNonEmptySlot(this, v19, v20);
        }
        if ( v10 < 0 )
          return v6;
        v15 = *(_BYTE **)(*((_DWORD *)this + 4) + 4 * v10);
        v16 = (unsigned __int8)*v15;
        if ( v16 >= v6 )
          v16 = v6;
        v6 -= v16;
        ItemInstance::remove(*(ItemInstance **)(*((_DWORD *)this + 4) + 4 * v10), v16);
        if ( !*v15 )
          goto LABEL_22;
      }
    }
  }
  return 0;
}


// ===== _ZN16FillingContainer14removeResourceERK12ItemInstance @ 0x1de380 =====
bool __fastcall FillingContainer::removeResource(FillingContainer *this, const ItemInstance *a2)
{
  return FillingContainer::removeResource(this, a2, 0) == 0;
}


// ===== _ZN16FillingContainer4saveEv @ 0x1de3c8 =====
FillingContainer *__fastcall FillingContainer::save(FillingContainer *this, FillingContainer *a2)
{
  ListTag *v4; // r4
  int v5; // r3
  int v6; // r4
  int v7; // r6
  void *v8; // r0
  int v9; // r3
  int v10; // r0
  const ItemInstance *v11; // r6
  unsigned int *v13; // r3
  int v14; // r2
  _BYTE v15[4]; // [sp+10h] [bp-34h] BYREF
  int v16; // [sp+18h] [bp-2Ch] BYREF
  int v17; // [sp+1Ch] [bp-28h] BYREF
  _DWORD v18[3]; // [sp+20h] [bp-24h] BYREF
  char v19; // [sp+2Ch] [bp-18h]
  _DWORD v20[3]; // [sp+30h] [bp-14h] BYREF
  char v21; // [sp+3Ch] [bp-8h]

  v4 = (ListTag *)operator new(0x14u);
  ListTag::ListTag(v4);
  *(_DWORD *)this = v4;
  ItemInstance::ItemInstance((ItemInstance *)v18);
  v5 = *((_DWORD *)a2 + 4);
  if ( *((_DWORD *)a2 + 5) - v5 > 3 )
  {
    v6 = 0;
    while ( 1 )
    {
      v11 = *(const ItemInstance **)(v5 + 4 * v6);
      if ( FillingContainer::getLinkedSlotsCount(a2) > v6 )
        break;
      if ( v11 )
        goto LABEL_4;
LABEL_9:
      v5 = *((_DWORD *)a2 + 4);
      if ( ++v6 >= (*((_DWORD *)a2 + 5) - v5) >> 2 )
        return this;
    }
    v11 = (const ItemInstance *)v18;
    ItemInstance::ItemInstance((ItemInstance *)v20, 255, 255, *(_DWORD *)(*((_DWORD *)a2 + 1) + 4 * v6));
    v18[0] = v20[0];
    v18[1] = v20[1];
    v18[2] = v20[2];
    v19 = v21;
LABEL_4:
    ItemInstance::ItemInstance((ItemInstance *)v20, v11);
    ItemInstance::save((ItemInstance *)&v16);
    v7 = v16;
    sub_3AC20C(&v17, "Slot", v15);
    CompoundTag::putByte(v7, &v17, (unsigned __int8)v6);
    v8 = (void *)(v17 - 12);
    if ( (int *)(v17 - 12) != &dword_FAFC38 )
    {
      v13 = (unsigned int *)(v17 - 4);
      __dmb(0xFu);
      do
        v14 = __ldrex(v13);
      while ( __strex(v14 - 1, v13) );
      __dmb(0xFu);
      if ( v14 <= 0 )
        operator delete(v8);
    }
    v9 = v16;
    v10 = *(_DWORD *)this;
    v16 = 0;
    v17 = v9;
    ListTag::add(v10, &v17);
    if ( v17 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v17 + 4))(v17);
    if ( v16 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v16 + 4))(v16);
    goto LABEL_9;
  }
  return this;
}


// ===== _ZN16FillingContainerD2Ev @ 0x1de4f4 =====
// Alternative name is '_ZN16FillingContainerD1Ev'
void __fastcall FillingContainer::~FillingContainer(FillingContainer *this)
{
  unsigned int LinkedSlotsCount; // r4
  char *v3; // r0
  int v4; // r5
  void *v5; // r0

  *(_DWORD *)this = &off_431918;
  LinkedSlotsCount = FillingContainer::getLinkedSlotsCount(this);
  v3 = (char *)*((_DWORD *)this + 4);
  if ( LinkedSlotsCount < (*((_DWORD *)this + 5) - (int)v3) >> 2 )
  {
    v4 = 4 * LinkedSlotsCount;
    do
    {
      ++LinkedSlotsCount;
      operator delete(*(void **)&v3[v4]);
      v3 = (char *)*((_DWORD *)this + 4);
      v4 += 4;
    }
    while ( LinkedSlotsCount < (*((_DWORD *)this + 5) - (int)v3) >> 2 );
  }
  if ( v3 )
    operator delete(v3);
  v5 = (void *)*((_DWORD *)this + 1);
  if ( v5 )
    operator delete(v5);
  *(_DWORD *)this = &off_42D098;
}


// ===== _ZN16FillingContainerD0Ev @ 0x1de554 =====
void __fastcall FillingContainer::~FillingContainer(FillingContainer *this)
{
  FillingContainer::~FillingContainer(this);
  operator delete(this);
}


// ===== _ZN16FillingContainer7releaseEi @ 0x1de65c =====
int __fastcall FillingContainer::release(FillingContainer *this, int a2)
{
  int result; // r0

  result = (*(int (__fastcall **)(FillingContainer *))(*(_DWORD *)this + 8))(this);
  if ( result )
    return (*(int (__fastcall **)(FillingContainer *, int, _DWORD))(*(_DWORD *)this + 12))(this, a2, 0);
  return result;
}


// ===== _ZN16FillingContainer14removeResourceEi @ 0x1de678 =====
int __fastcall FillingContainer::removeResource(FillingContainer *this, int a2)
{
  int v3; // r4
  int Slot; // r0
  int v6; // r6

  v3 = *((unsigned __int8 *)this + 28);
  if ( !*((_BYTE *)this + 28) )
  {
    Slot = FillingContainer::getSlot(this, a2);
    v6 = Slot;
    if ( Slot >= 0 )
    {
      v3 = 1;
      ItemInstance::remove(*(ItemInstance **)(*((_DWORD *)this + 4) + 4 * Slot), 1);
      if ( !**(_BYTE **)(*((_DWORD *)this + 4) + 4 * v6) )
      {
        FillingContainer::release(this, v6);
        return 1;
      }
    }
  }
  return v3;
}


// ===== _ZN16FillingContainer14clearInventoryEi @ 0x1de6b4 =====
void __fastcall FillingContainer::clearInventory(FillingContainer *this, unsigned int a2)
{
  int i; // r5
  int LinkedSlotsCount; // r5
  int v6; // r0
  int v7; // r1
  int v9; // r3
  void *v10; // r0
  unsigned int v11; // r2
  unsigned int v12; // r1
  int v13; // r5

  for ( i = 0; i < FillingContainer::getLinkedSlotsCount(this); ++i )
    *(_DWORD *)(*((_DWORD *)this + 1) + 4 * i) = i;
  LinkedSlotsCount = FillingContainer::getLinkedSlotsCount(this);
  while ( 1 )
  {
    v6 = (*(int (__fastcall **)(FillingContainer *))(*(_DWORD *)this + 24))(this);
    v7 = LinkedSlotsCount;
    if ( LinkedSlotsCount++ >= v6 )
      break;
    FillingContainer::release(this, v7);
  }
  if ( (a2 & 0x80000000) != 0 )
    a2 = (*(int (__fastcall **)(FillingContainer *, int))(*(_DWORD *)this + 24))(this, v7);
  v9 = *((_DWORD *)this + 4);
  v10 = (void *)*((_DWORD *)this + 5);
  v11 = ((int)v10 - v9) >> 2;
  if ( a2 > v11 )
  {
    v12 = a2 - v11;
    if ( a2 != v11 )
    {
      if ( v12 > (*((_DWORD *)this + 6) - (int)v10) >> 2 )
      {
        sub_1C764C((int)this + 16, v12);
      }
      else
      {
        v13 = 4 * v12;
        memset(v10, 0, 4 * v12);
        *((_DWORD *)this + 5) += v13;
      }
    }
  }
  else if ( a2 < v11 )
  {
    *((_DWORD *)this + 5) = v9 + 4 * a2;
  }
}


// ===== _ZN16FillingContainer7addItemEP12ItemInstance @ 0x1de744 =====
int __fastcall FillingContainer::addItem(FillingContainer *this, ItemInstance *a2)
{
  int i; // r5
  void *v5; // r0
  unsigned int *v7; // r3
  int v8; // r2
  int v9; // [sp+4h] [bp-8h] BYREF

  for ( i = FillingContainer::getLinkedSlotsCount(this);
        i < (*(int (__fastcall **)(FillingContainer *))(*(_DWORD *)this + 24))(this);
        ++i )
  {
    if ( !(*(int (__fastcall **)(FillingContainer *, int))(*(_DWORD *)this + 8))(this, i) )
    {
      (*(void (__fastcall **)(FillingContainer *, int, ItemInstance *))(*(_DWORD *)this + 12))(this, i, a2);
      return i;
    }
  }
  ItemInstance::getName((ItemInstance *)&v9);
  v5 = (void *)(v9 - 12);
  if ( (int *)(v9 - 12) != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v9 - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v5);
  }
  operator delete(a2);
  return -1;
}


// ===== _ZN16FillingContainer26fixBackwardCompabilityItemER12ItemInstance @ 0x1de7d4 =====
int __fastcall FillingContainer::fixBackwardCompabilityItem(FillingContainer *this, ItemInstance *a2)
{
  int result; // r0
  char AuxValue; // r0

  result = -8364;
  if ( Tile::stoneSlabHalf == *((_DWORD *)a2 + 2) )
  {
    if ( Tile::stoneSlabHalf )
    {
      AuxValue = ItemInstance::getAuxValue(a2);
      return ItemInstance::setAuxValue(a2, AuxValue & 7);
    }
  }
  return result;
}


// ===== _ZN16FillingContainer11replaceSlotEiP12ItemInstance @ 0x1de818 =====
int __fastcall FillingContainer::replaceSlot(FillingContainer *this, int a2, ItemInstance *a3)
{
  int v5; // r3
  int result; // r0
  int v7; // r1
  ItemInstance *v8; // r6
  ItemInstance *v9; // [sp+4h] [bp-4h]

  if ( !a3 )
    return FillingContainer::release(this, a2);
  v5 = *(_DWORD *)(*((_DWORD *)this + 4) + 4 * a2);
  if ( !v5 )
  {
    v9 = a3;
    v8 = (ItemInstance *)operator new(0x10u);
    ItemInstance::ItemInstance(v8);
    a3 = v9;
    *(_DWORD *)(*((_DWORD *)this + 4) + 4 * a2) = v8;
    v5 = *(_DWORD *)(*((_DWORD *)this + 4) + 4 * a2);
  }
  result = *((_DWORD *)a3 + 1);
  v7 = *((_DWORD *)a3 + 2);
  *(_DWORD *)v5 = *(_DWORD *)a3;
  *(_DWORD *)(v5 + 4) = result;
  *(_DWORD *)(v5 + 8) = v7;
  *(_BYTE *)(v5 + 12) = *((_BYTE *)a3 + 12);
  return result;
}


// ===== _ZN16FillingContainer7replaceESt6vectorI12ItemInstanceSaIS1_EEi @ 0x1de868 =====
int __fastcall FillingContainer::replace(FillingContainer *a1, _DWORD *a2, int a3)
{
  int v6; // r9
  int LinkedSlotsCount; // r8
  int result; // r0
  int i; // r4
  int v10; // r10
  int isNull; // r0
  ItemInstance *v12; // r2

  FillingContainer::clearInventory(a1, 0xFFFFFFFF);
  v6 = (a2[1] - *a2) >> 4;
  if ( a3 >= 0 && v6 >= a3 )
    v6 = a3;
  LinkedSlotsCount = FillingContainer::getLinkedSlotsCount(a1);
  result = (*(int (__fastcall **)(FillingContainer *))(*(_DWORD *)a1 + 24))(a1) - LinkedSlotsCount;
  if ( result < v6 )
    v6 = result;
  if ( v6 > 0 )
  {
    for ( i = 0; i != v6; ++i )
    {
      v10 = i + LinkedSlotsCount;
      isNull = ItemInstance::isNull((ItemInstance *)(*a2 + 16 * i));
      v12 = 0;
      if ( !isNull )
        v12 = (ItemInstance *)(*a2 + 16 * i);
      result = FillingContainer::replaceSlot(a1, v10, v12);
    }
  }
  return result;
}


// ===== _ZN16FillingContainer8linkSlotEii @ 0x1de8dc =====
int __fastcall FillingContainer::linkSlot(FillingContainer *this, int a2, int a3)
{
  int v7; // r3

  if ( a2 < 0 )
    return 0;
  if ( a2 >= FillingContainer::getLinkedSlotsCount(this) )
    return 0;
  if ( FillingContainer::getLinkedSlotsCount(this) > a3 )
    return 0;
  if ( a3 >= (*(int (__fastcall **)(FillingContainer *))(*(_DWORD *)this + 24))(this) )
    return 0;
  v7 = *((_DWORD *)this + 1);
  if ( a3 == *(_DWORD *)(v7 + 4 * a2) )
    return 0;
  *(_DWORD *)(v7 + 4 * a2) = a3;
  return 1;
}


// ===== _ZN16FillingContainer10unlinkSlotEi @ 0x1de91c =====
FillingContainer *__fastcall FillingContainer::unlinkSlot(FillingContainer *this, int a2)
{
  FillingContainer *v3; // r5

  v3 = this;
  if ( a2 >= 0 )
  {
    this = (FillingContainer *)FillingContainer::getLinkedSlotsCount(this);
    if ( a2 < (int)this )
      *(_DWORD *)(*((_DWORD *)v3 + 1) + 4 * a2) = -1;
  }
  return this;
}


// ===== _ZN16FillingContainer13linkEmptySlotEi @ 0x1de9c0 =====
int __fastcall FillingContainer::linkEmptySlot(FillingContainer *this, int a2)
{
  int v3; // r7
  int v5; // r4
  int v6; // r3
  int i; // r4

  v3 = *((unsigned __int8 *)this + 28);
  v5 = v3;
  if ( *((_BYTE *)this + 28) )
    return 0;
  while ( v5 < FillingContainer::getLinkedSlotsCount(this) )
  {
    v6 = *(_DWORD *)(*((_DWORD *)this + 1) + 4 * v5++);
    if ( v6 == a2 )
      return 1;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= FillingContainer::getLinkedSlotsCount(this) )
      return v3;
    if ( !FillingContainer::getLinked(this, i) )
      break;
  }
  *(_DWORD *)(*((_DWORD *)this + 1) + 4 * i) = a2;
  return 1;
}


// ===== _ZN16FillingContainer11addResourceERK12ItemInstance @ 0x1dea1c =====
int __fastcall FillingContainer::addResource(FillingContainer *this, const ItemInstance *a2)
{
  int Id; // r0
  int v5; // r7
  int v6; // r8
  int SlotWithRemainingSpace; // r6
  unsigned __int8 *v8; // r0
  int v9; // r9
  int AuxValue; // r0
  ItemInstance *v11; // r5
  int v12; // r6
  int FreeSlot; // r6
  const ItemInstance *v15; // r1
  int v16; // r0
  _BYTE v17[20]; // [sp+0h] [bp-14h] BYREF

  Id = ItemInstance::getId(a2);
  v5 = *(unsigned __int8 *)a2;
  v6 = Id;
  if ( ItemInstance::getMaxStackSize(a2) == 1 )
  {
    FreeSlot = FillingContainer::getFreeSlot(this);
    if ( FreeSlot < 0 )
      return v5;
    if ( !(*(int (__fastcall **)(FillingContainer *, int))(*(_DWORD *)this + 8))(this, FreeSlot) )
      ItemInstance::clone(a2, v15);
    (*(void (__fastcall **)(FillingContainer *, int))(*(_DWORD *)this + 12))(this, FreeSlot);
    FillingContainer::linkEmptySlot(this, FreeSlot);
    return 0;
  }
  else
  {
    SlotWithRemainingSpace = FillingContainer::getSlotWithRemainingSpace(this, a2);
    if ( SlotWithRemainingSpace < 0 )
    {
      SlotWithRemainingSpace = FillingContainer::getFreeSlot(this);
      if ( SlotWithRemainingSpace < 0 )
        return v5;
    }
    v8 = (unsigned __int8 *)(*(int (__fastcall **)(FillingContainer *, int))(*(_DWORD *)this + 8))(
                              this,
                              SlotWithRemainingSpace);
    v9 = (int)v8;
    if ( v8 )
      v9 = *v8;
    AuxValue = ItemInstance::getAuxValue(a2);
    ItemInstance::ItemInstance((ItemInstance *)v17, v6, v9, AuxValue);
    (*(void (__fastcall **)(FillingContainer *, int, _BYTE *))(*(_DWORD *)this + 12))(this, SlotWithRemainingSpace, v17);
    v11 = (ItemInstance *)(*(int (__fastcall **)(FillingContainer *, int))(*(_DWORD *)this + 8))(
                            this,
                            SlotWithRemainingSpace);
    FillingContainer::linkEmptySlot(this, SlotWithRemainingSpace);
    if ( v5 > ItemInstance::getMaxStackSize(v11) - *(unsigned __int8 *)v11 )
      v12 = ItemInstance::getMaxStackSize(v11) - *(unsigned __int8 *)v11;
    else
      v12 = v5;
    if ( v12 > (*(int (__fastcall **)(FillingContainer *))(*(_DWORD *)this + 28))(this) - *(unsigned __int8 *)v11 )
    {
      v16 = (*(int (__fastcall **)(FillingContainer *))(*(_DWORD *)this + 28))(this);
      v12 = v16 - *(unsigned __int8 *)v11;
      if ( v16 == *(unsigned __int8 *)v11 )
        return v5;
    }
    else if ( !v12 )
    {
      return v5;
    }
    ItemInstance::add(v11, v12);
    return v5 - v12;
  }
}


// ===== _ZN16FillingContainer3addEP12ItemInstance @ 0x1deb2c =====
bool __fastcall FillingContainer::add(FillingContainer *this, ItemInstance *a2)
{
  int isNull; // r4
  int isDamaged; // r7
  int i; // r4
  unsigned __int8 v7; // r0
  const ItemInstance *v9; // r1
  int FreeSlot; // r8
  void (__fastcall *v11)(FillingContainer *, int, int); // r9
  int v12; // r0

  isNull = *((unsigned __int8 *)this + 28);
  if ( *((_BYTE *)this + 28) )
    return isNull;
  if ( a2 )
  {
    isNull = ItemInstance::isNull(a2);
    if ( !isNull )
    {
      isDamaged = ItemInstance::isDamaged(a2);
      if ( isDamaged )
      {
        FreeSlot = FillingContainer::getFreeSlot(this);
        if ( FreeSlot >= 0 )
        {
          v11 = *(void (__fastcall **)(FillingContainer *, int, int))(*(_DWORD *)this + 12);
          v12 = ItemInstance::clone(a2, v9);
          v11(this, FreeSlot, v12);
          FillingContainer::linkEmptySlot(this, FreeSlot);
          *(_BYTE *)a2 = 0;
          return isDamaged;
        }
      }
      else
      {
        for ( i = *(unsigned __int8 *)a2; ; i = v7 )
        {
          v7 = FillingContainer::addResource(this, a2);
          *(_BYTE *)a2 = v7;
          if ( !v7 || i <= v7 )
            break;
        }
        return i > v7;
      }
      return isNull;
    }
  }
  return 1;
}


// ===== _ZN16FillingContainer22compressLinkedSlotListEi @ 0x1debac =====
FillingContainer *__fastcall FillingContainer::compressLinkedSlotList(FillingContainer *this, int a2)
{
  FillingContainer *v2; // r5
  int v3; // r4
  int v4; // r6
  int v5; // r8
  int LinkedSlotsCount; // r0
  int v7; // r2
  bool v8; // cc
  int v9; // r3
  int v10; // r7
  int v11; // r8

  v2 = this;
  if ( !*((_BYTE *)this + 28) )
  {
    v3 = a2 - 1;
    v4 = 4 * a2;
    v5 = *((unsigned __int8 *)this + 28);
    while ( 1 )
    {
      ++v3;
      LinkedSlotsCount = FillingContainer::getLinkedSlotsCount(v2);
      v7 = v3 - v5;
      v8 = v3 < LinkedSlotsCount;
      this = v2;
      if ( !v8 )
        break;
      v9 = *((_DWORD *)v2 + 1);
      v10 = *(_DWORD *)(v9 + v4);
      v4 += 4;
      *(_DWORD *)(v9 + 4 * v7) = v10;
      if ( !FillingContainer::getLinked(v2, v3) )
        ++v5;
    }
    v11 = v3 - v5;
    if ( v7 < v3 )
      return (FillingContainer *)j_memset((void *)(*((_DWORD *)v2 + 1) + 4 * v11), -1, 4 * (v3 - v7));
  }
  return this;
}


// ===== _ZN16FillingContainer8dropSlotEibb @ 0x1dec08 =====
int __fastcall FillingContainer::dropSlot(int this, int a2, int a3, bool a4)
{
  int v4; // r4
  FillingContainer *v6; // r5
  int v7; // r1
  _BYTE *v8; // r1

  v4 = a2;
  v6 = (FillingContainer *)this;
  if ( a2 >= 0 )
  {
    this = FillingContainer::getLinkedSlotsCount((FillingContainer *)this);
    if ( v4 < this )
      v4 = *(_DWORD *)(*((_DWORD *)v6 + 1) + 4 * v4);
    if ( v4 >= 0 )
    {
      v7 = *((_DWORD *)v6 + 4);
      this = *((_DWORD *)v6 + 5) - v7;
      if ( v4 < this >> 2 )
      {
        v8 = *(_BYTE **)(v7 + 4 * v4);
        if ( v8 )
        {
          if ( *v8 )
          {
            if ( !a3 )
            {
              (*(void (__fastcall **)(FillingContainer *))(*(_DWORD *)v6 + 56))(v6);
              v8 = *(_BYTE **)(*((_DWORD *)v6 + 4) + 4 * v4);
            }
            *v8 = 0;
            FillingContainer::release(v6, v4);
            return (int)FillingContainer::compressLinkedSlotList(v6, v4);
          }
        }
      }
    }
  }
  return this;
}


// ===== _ZN16FillingContainer7dropAllEb @ 0x1dec7c =====
unsigned int __fastcall FillingContainer::dropAll(FillingContainer *this, int a2)
{
  unsigned int result; // r0
  unsigned int v5; // r4

  result = FillingContainer::getLinkedSlotsCount(this);
  v5 = result;
  if ( result < (*((_DWORD *)this + 5) - *((_DWORD *)this + 4)) >> 2 )
  {
    do
    {
      FillingContainer::dropSlot((int)this, v5, a2, 1);
      result = *((_DWORD *)this + 5);
      ++v5;
    }
    while ( v5 < (int)(result - *((_DWORD *)this + 4)) >> 2 );
  }
  return result;
}


// ===== _ZN16FillingContainer9clearSlotEi @ 0x1decb0 =====
FillingContainer *__fastcall FillingContainer::clearSlot(FillingContainer *this, int a2)
{
  FillingContainer *v3; // r5
  FillingContainer *v4; // r0
  int v5; // r1

  v3 = this;
  if ( a2 >= 0 )
  {
    if ( a2 < FillingContainer::getLinkedSlotsCount(this) )
    {
      FillingContainer::release(v3, *(_DWORD *)(*((_DWORD *)v3 + 1) + 4 * a2));
      v4 = v3;
      v5 = a2;
      *(_DWORD *)(*((_DWORD *)v3 + 1) + 4 * a2) = -1;
    }
    else
    {
      FillingContainer::release(v3, a2);
      v4 = v3;
      v5 = a2;
    }
    return FillingContainer::compressLinkedSlotList(v4, v5);
  }
  return this;
}


// ===== _ZN16FillingContainer4loadEPK7ListTag @ 0x1decf8 =====
FillingContainer *__fastcall FillingContainer::load(FillingContainer *this, const ListTag *a2)
{
  int v4; // r0
  int v5; // r4
  bool v6; // cf
  ItemInstance *v7; // r10
  int Byte; // r0
  const CompoundTag *v9; // r1
  int v10; // r11
  void *v11; // r0
  ItemInstance *v12; // r0
  ItemInstance *v13; // r12
  FillingContainer *result; // r0
  int LinkedSlotsCount; // r0
  int Id; // r0
  int v17; // r0
  int v18; // r0
  int v19; // r2
  unsigned int *v20; // r2
  ItemInstance *v21; // [sp+0h] [bp-24h]
  ItemInstance *v22; // [sp+0h] [bp-24h]
  ItemInstance *v23; // [sp+0h] [bp-24h]
  int AuxValue; // [sp+4h] [bp-20h]
  char v25[4]; // [sp+14h] [bp-10h] BYREF
  _DWORD v26[2]; // [sp+1Ch] [bp-8h] BYREF

  if ( !*((_BYTE *)this + 28) )
    goto LABEL_2;
  result = (FillingContainer *)ListTag::size(a2);
  if ( !result )
    return result;
  if ( !*((_BYTE *)this + 28) )
LABEL_2:
    FillingContainer::clearInventory(this, 0xFFFFFFFF);
  v4 = ListTag::size(a2);
  v5 = v4 - 1;
  if ( v4 )
  {
    do
    {
      while ( 1 )
      {
        v7 = (ItemInstance *)ListTag::get(a2, v5);
        if ( (*(int (__fastcall **)(ItemInstance *))(*(_DWORD *)v7 + 24))(v7) != 10 )
          goto LABEL_5;
        sub_3AC20C(v26, "Slot", v25);
        Byte = CompoundTag::getByte(v7, v26);
        v9 = (const CompoundTag *)&dword_FAFC38;
        v10 = Byte;
        v11 = (void *)(v26[0] - 12);
        if ( (int *)(v26[0] - 12) != &dword_FAFC38 )
        {
          v20 = (unsigned int *)(v26[0] - 4);
          __dmb(0xFu);
          do
            v9 = (const CompoundTag *)__ldrex(v20);
          while ( __strex((unsigned int)v9 - 1, v20) );
          __dmb(0xFu);
          if ( (int)v9 <= 0 )
            operator delete(v11);
        }
        v12 = (ItemInstance *)ItemInstance::fromTag(v7, v9);
        v13 = v12;
        if ( !v12 || !*((_BYTE *)v12 + 12) )
          goto LABEL_5;
        if ( !*((_BYTE *)this + 28) )
        {
          v21 = v12;
          LinkedSlotsCount = FillingContainer::getLinkedSlotsCount(this);
          v13 = v21;
          if ( v10 < LinkedSlotsCount )
          {
            if ( v10 < (*((_DWORD *)this + 5) - *((_DWORD *)this + 4)) >> 2 )
            {
              Id = ItemInstance::getId(v21);
              v13 = v21;
              if ( Id == 255 && *(unsigned __int8 *)v21 == 255 )
              {
                AuxValue = ItemInstance::getAuxValue(v21);
                v17 = FillingContainer::getLinkedSlotsCount(this);
                v13 = v21;
                if ( AuxValue >= v17 && AuxValue < (*((_DWORD *)this + 5) - *((_DWORD *)this + 4)) >> 2 )
                {
                  FillingContainer::linkSlot(this, v10, AuxValue);
                  v13 = v21;
                }
                goto LABEL_13;
              }
            }
            goto LABEL_21;
          }
        }
        if ( v10 > 95 )
          goto LABEL_13;
        v23 = v13;
        v18 = FillingContainer::getLinkedSlotsCount(this);
        v13 = v23;
        if ( v10 < v18 )
          goto LABEL_13;
        if ( *(_BYTE *)v23 )
          break;
LABEL_21:
        v22 = v13;
        ItemInstance::getId(v13);
        v13 = v22;
LABEL_13:
        operator delete(v13);
        v6 = v5-- != 0;
        if ( !v6 )
          return FillingContainer::compressLinkedSlotList(this, 0);
      }
      v19 = *((_DWORD *)this + 5);
      if ( *((_BYTE *)this + 28) )
      {
        if ( v10 >= (v19 - *((_DWORD *)this + 4)) >> 2 )
          goto LABEL_5;
      }
      else if ( v10 >= (v19 - *((_DWORD *)this + 4)) >> 2 )
      {
        (*(void (__fastcall **)(FillingContainer *, ItemInstance *, int))(*(_DWORD *)this + 56))(this, v23, 1);
        operator delete(v23);
        goto LABEL_5;
      }
      FillingContainer::fixBackwardCompabilityItem(this, v23);
      *(_DWORD *)(*((_DWORD *)this + 4) + 4 * (__int16)v10) = v23;
LABEL_5:
      v6 = v5-- != 0;
    }
    while ( v6 );
  }
  return FillingContainer::compressLinkedSlotList(this, 0);
}


// ===== DATA _ZTV16FillingContainer @ 0x431910 =====
// hex: 0000000000000000f5e41d0055e51d0089e91d00cd721c0019441c00193d1c00
// ===== DATA _ZTV16FillingContainer_ptr @ 0x48225c =====
// hex: 10194300e030430058c9f90028c9f90010fc4200d0fb4200f0f24300a0a44300
