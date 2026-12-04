// ===== _ZN9ContainerD2Ev @ 0x1c145c =====
// Alternative name is '_ZN9ContainerD1Ev'
void __fastcall Container::~Container(Container *this)
{
  *(_DWORD *)this = &off_42D098;
}


// ===== _ZN9ContainerD0Ev @ 0x1c3410 =====
void __fastcall Container::~Container(Container *this)
{
  *(_DWORD *)this = &off_42D098;
  operator delete(this);
}


// ===== _ZN9Container13getSlotCopiesEv @ 0x1f386c =====
Container *__fastcall Container::getSlotCopies(Container *this, int a2)
{
  int v3; // r5
  int v5; // r0
  int v6; // r3
  const ItemInstance *v7; // r2
  _BYTE v9[20]; // [sp+0h] [bp+0h] BYREF

  v3 = 0;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  ItemInstance::ItemInstance((ItemInstance *)v9);
  while ( v3 < (*(int (__fastcall **)(int))(*(_DWORD *)a2 + 24))(a2) )
  {
    v5 = (*(int (__fastcall **)(int, int))(*(_DWORD *)a2 + 8))(a2, v3);
    v6 = *((_DWORD *)this + 1);
    if ( v5 )
      v7 = (const ItemInstance *)v5;
    else
      v7 = (const ItemInstance *)v9;
    if ( v6 == *((_DWORD *)this + 2) )
    {
      std::vector<ItemInstance>::_M_emplace_back_aux<ItemInstance const&>((ItemInstance **)this, v7);
    }
    else
    {
      if ( v6 )
      {
        ItemInstance::ItemInstance(*((ItemInstance **)this + 1), v7);
        v6 = *((_DWORD *)this + 1);
      }
      *((_DWORD *)this + 1) = v6 + 16;
    }
    ++v3;
  }
  return this;
}


// ===== DATA _ZTV9Container @ 0x42d090 =====
// hex: 00000000000000005d141c0011341c007c6a36007c6a36007c6a36007c6a3600
// ===== DATA _ZTV9Container_ptr @ 0x48208c =====
// hex: 90d0420028d24200e0d24200f8d24200d8814300accbf900c0cbf900a8cbf900
