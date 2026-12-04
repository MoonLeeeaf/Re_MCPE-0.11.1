// ===== _ZN9ChestMenu28tileEntityDestroyedIsInvalidEi @ 0x2519b4 =====
bool __fastcall ChestMenu::tileEntityDestroyedIsInvalid(ChestMenu *this, int a2)
{
  return *((_DWORD *)this + 9) == a2 || *((_DWORD *)this + 11) == a2;
}


// ===== _ZN9ChestMenuD2Ev @ 0x25481c =====
// Alternative name is '_ZN9ChestMenuD1Ev'
void __fastcall ChestMenu::~ChestMenu(ChestMenu *this)
{
  *(_DWORD *)this = &off_4378D0;
  ContainerMenu::~ContainerMenu(this);
}


// ===== _ZN9ChestMenuD0Ev @ 0x25483c =====
void __fastcall ChestMenu::~ChestMenu(ChestMenu *this)
{
  *(_DWORD *)this = &off_4378D0;
  ContainerMenu::~ContainerMenu(this);
  operator delete(this);
}


// ===== _ZN9ChestMenu7setSlotEiP12ItemInstance @ 0x285e04 =====
int __fastcall ChestMenu::setSlot(ChestMenu *this, int a2, ItemInstance *a3)
{
  ContainerMenu::setSlot(this, a2, a3);
  return TileEntity::setChanged(*((_DWORD *)this + 10));
}


// ===== DATA _ZTV9ChestMenu @ 0x4378c8 =====
// hex: 00000000000000001d4825003d482500c9e43000055e2800515e190049a82800
// ===== DATA _ZTV9ChestMenu_ptr @ 0x482ec4 =====
// hex: c8784300580cfa0070904300cc1ffa00f0a24300e08b4300c41ffa0050a44300
