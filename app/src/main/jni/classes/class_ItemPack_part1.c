// ===== _ZN8ItemPack6removeEii @ 0x2bb934 =====
bool __fastcall ItemPack::remove(ItemPack *this, int a2, int a3)
{
  char *v3; // r3
  char *v5; // r7
  char *v6; // r0
  int v7; // r4
  int v8; // r2
  _BOOL4 v9; // r4
  void *v11; // r0

  v3 = (char *)*((_DWORD *)this + 2);
  v5 = (char *)this + 4;
  if ( !v3 )
    return (bool)v3;
  v6 = (char *)this + 4;
  do
  {
    v7 = *((_DWORD *)v3 + 4);
    if ( v7 < a2 )
      v3 = (char *)*((_DWORD *)v3 + 3);
    else
      v6 = v3;
    if ( v7 >= a2 )
      v3 = (char *)*((_DWORD *)v3 + 2);
  }
  while ( v3 );
  if ( v5 == v6 || *((_DWORD *)v6 + 4) > a2 )
    return (bool)v3;
  v8 = *((_DWORD *)v6 + 5) - a3;
  *((_DWORD *)v6 + 5) = v8;
  v9 = v8 >= 0;
  if ( v8 > 0 )
    return v8 >= 0;
  v11 = (void *)sub_37F544(v6, v5);
  operator delete(v11);
  --*((_DWORD *)this + 5);
  return v9;
}


// ===== _ZN8ItemPack26getIdForItemInstanceAnyAuxEPK12ItemInstance @ 0x2bba18 =====
int __fastcall ItemPack::getIdForItemInstanceAnyAux(ItemPack *this, const ItemInstance *a2)
{
  return (ItemInstance::getId(this) << 9) - 1;
}


// ===== _ZN8ItemPack20getItemInstanceForIdEi @ 0x2bba24 =====
ItemPack *__fastcall ItemPack::getItemInstanceForId(ItemPack *this, int a2)
{
  int v2; // r5
  int v3; // r1

  v2 = a2 + 767;
  v3 = a2 + 256;
  if ( v3 >= 0 )
    v2 = v3;
  ItemInstance::ItemInstance(this, v2 >> 9, 1, (v3 & 0x1FF) - 256);
  return this;
}


// ===== _ZN8ItemPack20getIdForItemInstanceEPK12ItemInstance @ 0x2bbb34 =====
int __fastcall ItemPack::getIdForItemInstance(ItemPack *this, const ItemInstance *a2)
{
  Recipe *Id; // r0
  int v4; // r1
  int v6; // r5

  Id = (Recipe *)ItemInstance::getId(this);
  if ( Recipe::isAnyAuxValue(Id, v4) || ItemInstance::isDamageableItem(this) )
    return (ItemInstance::getId(this) << 9) - 1;
  v6 = ItemInstance::getId(this) << 9;
  return v6 + ItemInstance::getAuxValue(this);
}


// ===== _ZN8ItemPack3addEii @ 0x2d1338 =====
_DWORD *__fastcall ItemPack::add(_DWORD *this, int a2, int a3)
{
  _DWORD *v3; // r3
  _DWORD *v4; // r6
  int v5; // r4
  int v6[2]; // [sp+0h] [bp-14h] BYREF
  _BYTE v7[12]; // [sp+8h] [bp-Ch] BYREF

  v3 = (_DWORD *)*(this + 2);
  if ( !v3 )
    goto LABEL_12;
  v4 = this + 1;
  do
  {
    v5 = v3[4];
    if ( v5 < a2 )
      v3 = (_DWORD *)v3[3];
    else
      v4 = v3;
    if ( v5 >= a2 )
      v3 = (_DWORD *)v3[2];
  }
  while ( v3 );
  if ( this + 1 == v4 || v4[4] > a2 )
  {
LABEL_12:
    v6[0] = a2;
    v6[1] = a3;
    return (_DWORD *)std::_Rb_tree<int,std::pair<int const,int>,std::_Select1st<std::pair<int const,int>>,std::less<int>,std::allocator<std::pair<int const,int>>>::_M_insert_unique<std::pair<int,int>>(
                       (int)v7,
                       this,
                       v6);
  }
  else
  {
    v4[5] += a3;
  }
  return this;
}


