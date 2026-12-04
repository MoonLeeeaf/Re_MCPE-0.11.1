// ===== _ZN13ContainerMenu7setSlotEiP12ItemInstance @ 0x2db3b4 =====
int __fastcall ContainerMenu::setSlot(ContainerMenu *this, int a2, ItemInstance *a3)
{
  return (*(int (__fastcall **)(_DWORD, int, ItemInstance *))(**((_DWORD **)this + 7) + 12))(
           *((_DWORD *)this + 7),
           a2,
           a3);
}


// ===== _ZN13ContainerMenu28tileEntityDestroyedIsInvalidEi @ 0x2db3c0 =====
bool __fastcall ContainerMenu::tileEntityDestroyedIsInvalid(ContainerMenu *this, int a2)
{
  return *((_DWORD *)this + 9) == a2;
}


// ===== _ZN13ContainerMenuD2Ev @ 0x2dc048 =====
// Alternative name is '_ZN13ContainerMenuD1Ev'
void __fastcall ContainerMenu::~ContainerMenu(ContainerMenu *this)
{
  int *v2; // r0
  int v3; // r1
  int v4; // r2
  void *v5; // r0

  v2 = (int *)*((_DWORD *)this + 7);
  v3 = *((_DWORD *)this + 8);
  v4 = *v2;
  *(_DWORD *)this = &off_441118;
  (*(void (__fastcall **)(int *, int))(v4 + 36))(v2, v3);
  v5 = (void *)*((_DWORD *)this + 4);
  *(_DWORD *)this = &off_43B170;
  if ( v5 )
    operator delete(v5);
}


// ===== _ZN13ContainerMenuD0Ev @ 0x2dc084 =====
void __fastcall ContainerMenu::~ContainerMenu(ContainerMenu *this)
{
  ContainerMenu::~ContainerMenu(this);
  operator delete(this);
}


// ===== _ZN13ContainerMenuC2ER6PlayerP9Containeri @ 0x2f2ed8 =====
// Alternative name is '_ZN13ContainerMenuC1ER6PlayerP9Containeri'
void __fastcall ContainerMenu::ContainerMenu(ContainerMenu *this, Player *a2, Container *a3, int a4)
{
  int v8; // r3

  BaseContainerMenu::BaseContainerMenu(this, 0);
  v8 = *(_DWORD *)a3;
  *((_DWORD *)this + 7) = a3;
  *((_DWORD *)this + 8) = a2;
  *(_DWORD *)this = &off_441118;
  *((_DWORD *)this + 9) = a4;
  (*(void (__fastcall **)(Container *, Player *))(v8 + 32))(a3, a2);
}


// ===== _ZN13ContainerMenu8getItemsEv @ 0x30e4c8 =====
ContainerMenu *__fastcall ContainerMenu::getItems(ContainerMenu *this, int a2)
{
  int v4; // r5
  ItemInstance *v5; // r0
  const ItemInstance *v6; // r0
  _BYTE v8[20]; // [sp+0h] [bp-14h] BYREF

  *(_DWORD *)this = 0;
  v4 = 0;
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


// ===== DATA _ZTV13ContainerMenu @ 0x441110 =====
// hex: 000000000000000049c02d0085c02d00c9e43000b5b32d00515e190049a82800
// ===== DATA _ZTV13ContainerMenu_ptr @ 0x483480 =====
// hex: 101144004816440098054400b0244400b8054400980c440050d74300281e4400
