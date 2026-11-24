// ===== _ZN13InventoryMenu7setSlotEiP12ItemInstance @ 0x1961f0 =====
int __fastcall InventoryMenu::setSlot(int a1, int a2)
{
  return (*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(a1 + 28) + 12))(*(_DWORD *)(a1 + 28), a2 + 9);
}


// ===== _ZN13InventoryMenu28tileEntityDestroyedIsInvalidEi @ 0x196200 =====
int __fastcall InventoryMenu::tileEntityDestroyedIsInvalid(InventoryMenu *this, int a2)
{
  return 0;
}


// ===== _ZN13InventoryMenuD2Ev @ 0x19686c =====
// Alternative name is '_ZN13InventoryMenuD1Ev'
void __fastcall InventoryMenu::~InventoryMenu(InventoryMenu *this)
{
  void *v2; // r0

  v2 = (void *)*((_DWORD *)this + 4);
  *(_DWORD *)this = &off_43B170;
  if ( v2 )
    operator delete(v2);
}


// ===== _ZN13InventoryMenuD0Ev @ 0x196890 =====
void __fastcall InventoryMenu::~InventoryMenu(InventoryMenu *this)
{
  void *v2; // r0

  v2 = (void *)*((_DWORD *)this + 4);
  *(_DWORD *)this = &off_43B170;
  if ( v2 )
    operator delete(v2);
  operator delete(this);
}


// ===== _ZN13InventoryMenuC2EP9Container @ 0x1a4298 =====
// Alternative name is '_ZN13InventoryMenuC1EP9Container'
void __fastcall InventoryMenu::InventoryMenu(InventoryMenu *this, Container *a2)
{
  BaseContainerMenu::BaseContainerMenu(this, 0);
  *((_DWORD *)this + 7) = a2;
  *(_DWORD *)this = &off_42B830;
}


// ===== _ZN13InventoryMenu8getItemsEv @ 0x1b4b7c =====
InventoryMenu *__fastcall InventoryMenu::getItems(InventoryMenu *this, int a2)
{
  int v4; // r5
  ItemInstance *v5; // r0
  const ItemInstance *v6; // r0
  _BYTE v8[20]; // [sp+0h] [bp-14h] BYREF

  v4 = 9;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  while ( v4 < (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a2 + 28) + 24))(*(_DWORD *)(a2 + 28)) )
  {
    v6 = (const ItemInstance *)(*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(a2 + 28) + 8))(
                                 *(_DWORD *)(a2 + 28),
                                 v4);
    if ( v6 )
    {
      ItemInstance::ItemInstance((ItemInstance *)v8, v6);
      v5 = (ItemInstance *)*((_DWORD *)this + 1);
      if ( v5 == *((ItemInstance **)this + 2) )
        goto LABEL_10;
    }
    else
    {
      ItemInstance::ItemInstance((ItemInstance *)v8);
      v5 = (ItemInstance *)*((_DWORD *)this + 1);
      if ( v5 == *((ItemInstance **)this + 2) )
      {
LABEL_10:
        std::vector<ItemInstance>::_M_emplace_back_aux<ItemInstance>((ItemInstance **)this, (const ItemInstance *)v8);
        goto LABEL_6;
      }
    }
    if ( v5 )
    {
      ItemInstance::ItemInstance(v5, (const ItemInstance *)v8);
      v5 = (ItemInstance *)*((_DWORD *)this + 1);
    }
    *((_DWORD *)this + 1) = (char *)v5 + 16;
LABEL_6:
    ++v4;
  }
  return this;
}


// ===== DATA _ZTV13InventoryMenu @ 0x42b828 =====
// hex: 00000000000000006d681900916819007d4b1b00f1611900515e190049a82800
// ===== DATA _ZTV13InventoryMenu_ptr @ 0x481d88 =====
// hex: 28b84200a8bf420008bcf50010def90048a7420098a54200d0c54200e8b74200
