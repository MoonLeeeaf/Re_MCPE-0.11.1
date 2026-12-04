// ===== _ZN11FurnaceMenu7setSlotEiP12ItemInstance @ 0x196268 =====
int __fastcall FurnaceMenu::setSlot(int a1)
{
  return (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 28) + 56))(*(_DWORD *)(a1 + 28));
}


// ===== _ZN11FurnaceMenu28tileEntityDestroyedIsInvalidEi @ 0x196274 =====
bool __fastcall FurnaceMenu::tileEntityDestroyedIsInvalid(FurnaceMenu *this, int a2)
{
  return *((_DWORD *)this + 8) == a2;
}


// ===== _ZN11FurnaceMenuD2Ev @ 0x1968bc =====
// Alternative name is '_ZN11FurnaceMenuD1Ev'
void __fastcall FurnaceMenu::~FurnaceMenu(FurnaceMenu *this)
{
  void *v2; // r0

  v2 = (void *)*((_DWORD *)this + 4);
  *(_DWORD *)this = &off_43B170;
  if ( v2 )
    operator delete(v2);
}


// ===== _ZN11FurnaceMenuD0Ev @ 0x1968e0 =====
void __fastcall FurnaceMenu::~FurnaceMenu(FurnaceMenu *this)
{
  void *v2; // r0

  v2 = (void *)*((_DWORD *)this + 4);
  *(_DWORD *)this = &off_43B170;
  if ( v2 )
    operator delete(v2);
  operator delete(this);
}


// ===== _ZN11FurnaceMenu11setListenerEP18IContainerListener @ 0x19769c =====
int __fastcall FurnaceMenu::setListener(FurnaceMenu *this, IContainerListener *a2)
{
  int result; // r0

  result = BaseContainerMenu::setListener(this, a2);
  if ( a2 )
  {
    (*(void (__fastcall **)(IContainerListener *, FurnaceMenu *, _DWORD, _DWORD))(*(_DWORD *)a2 + 16))(
      a2,
      this,
      0,
      *(_DWORD *)(*((_DWORD *)this + 7) + 112));
    (*(void (__fastcall **)(IContainerListener *, FurnaceMenu *, int, _DWORD))(*(_DWORD *)a2 + 16))(
      a2,
      this,
      1,
      *(_DWORD *)(*((_DWORD *)this + 7) + 104));
    return (*(int (__fastcall **)(IContainerListener *, FurnaceMenu *, int, _DWORD))(*(_DWORD *)a2 + 16))(
             a2,
             this,
             2,
             *(_DWORD *)(*((_DWORD *)this + 7) + 108));
  }
  return result;
}


// ===== _ZN11FurnaceMenu16broadcastChangesEv @ 0x1976dc =====
int __fastcall FurnaceMenu::broadcastChanges(FurnaceMenu *this)
{
  int result; // r0
  _DWORD *v3; // r2

  BaseContainerMenu::broadcastChanges(this);
  result = *((_DWORD *)this + 3);
  if ( result )
  {
    v3 = (_DWORD *)*((_DWORD *)this + 7);
    if ( v3[28] != *((_DWORD *)this + 9) )
    {
      result = (*(int (__fastcall **)(int, FurnaceMenu *, _DWORD))(*(_DWORD *)result + 16))(result, this, 0);
      v3 = (_DWORD *)*((_DWORD *)this + 7);
      *((_DWORD *)this + 9) = v3[28];
    }
    if ( v3[26] != *((_DWORD *)this + 10) )
    {
      result = (*(int (__fastcall **)(_DWORD, FurnaceMenu *, int))(**((_DWORD **)this + 3) + 16))(
                 *((_DWORD *)this + 3),
                 this,
                 1);
      v3 = (_DWORD *)*((_DWORD *)this + 7);
      *((_DWORD *)this + 10) = v3[26];
    }
    if ( v3[27] != *((_DWORD *)this + 11) )
    {
      result = (*(int (__fastcall **)(_DWORD, FurnaceMenu *, int))(**((_DWORD **)this + 3) + 16))(
                 *((_DWORD *)this + 3),
                 this,
                 2);
      *((_DWORD *)this + 11) = *(_DWORD *)(*((_DWORD *)this + 7) + 108);
    }
  }
  return result;
}


// ===== _ZN11FurnaceMenu7setDataEii @ 0x19848c =====
int __fastcall FurnaceMenu::setData(FurnaceMenu *this, int a2, int a3)
{
  _DWORD *v3; // r0

  v3 = (_DWORD *)*((_DWORD *)this + 7);
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v3[26] = a3;
    }
    else if ( a2 == 2 )
    {
      v3[27] = a3;
    }
  }
  else
  {
    v3[28] = a3;
  }
  return TileEntity::setChanged((int)v3);
}


// ===== _ZN11FurnaceMenuC2EP17FurnaceTileEntity @ 0x1a56c8 =====
// Alternative name is '_ZN11FurnaceMenuC1EP17FurnaceTileEntity'
void __fastcall FurnaceMenu::FurnaceMenu(FurnaceMenu *this, FurnaceTileEntity *a2)
{
  int v4; // r1

  BaseContainerMenu::BaseContainerMenu(this, 2);
  v4 = *((_DWORD *)a2 + 13);
  *((_DWORD *)this + 7) = a2;
  *((_DWORD *)this + 8) = v4;
  *(_DWORD *)this = &off_42C5D8;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
}


// ===== _ZN11FurnaceMenu8getItemsEv @ 0x1ae124 =====
FurnaceMenu *__fastcall FurnaceMenu::getItems(FurnaceMenu *this, int a2)
{
  int v4; // r4
  const ItemInstance *v5; // r0
  int v6; // r3

  *(_DWORD *)this = 0;
  v4 = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  while ( v4 < (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a2 + 28) + 72))(*(_DWORD *)(a2 + 28)) )
  {
    v5 = (const ItemInstance *)(*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(a2 + 28) + 52))(
                                 *(_DWORD *)(a2 + 28),
                                 v4);
    v6 = *((_DWORD *)this + 1);
    if ( v6 == *((_DWORD *)this + 2) )
    {
      std::vector<ItemInstance>::_M_emplace_back_aux<ItemInstance const&>((ItemInstance **)this, v5);
    }
    else
    {
      if ( v6 )
      {
        ItemInstance::ItemInstance(*((ItemInstance **)this + 1), v5);
        v6 = *((_DWORD *)this + 1);
      }
      *((_DWORD *)this + 1) = v6 + 16;
    }
    ++v4;
  }
  return this;
}


// ===== DATA _ZTV11FurnaceMenu @ 0x42c5d0 =====
// hex: 0000000000000000bd681900e168190025e11a00696219008d8419009d761900
// ===== DATA _ZTV11FurnaceMenu_ptr @ 0x481da0 =====
// hex: d0c54200e8b74200ecbdf90028c642004cbbf50078c6420098c6420004cbf900
