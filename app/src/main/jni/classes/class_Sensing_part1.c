// ===== _ZN7Sensing6canSeeEP6Entity @ 0x1b7fc8 =====
int __fastcall Sensing::canSee(Sensing *this, Entity *a2)
{
  int UniqueID; // r0
  unsigned int v4; // r7
  __int64 v5; // r4
  int v6; // r6
  unsigned int v7; // r6
  int *v8; // r3
  int *v9; // r11
  unsigned int v10; // r3
  __int64 v13; // [sp+8h] [bp-14h] BYREF
  _BYTE v14[12]; // [sp+10h] [bp-Ch] BYREF

  UniqueID = Entity::getUniqueID(a2);
  v4 = *((_DWORD *)this + 2);
  v5 = *(_QWORD *)UniqueID;
  v6 = 522133279 * *(_DWORD *)(UniqueID + 4);
  v13 = v5;
  v7 = v6 ^ v5;
  v8 = *(int **)(*((_DWORD *)this + 1) + 4 * (v7 % v4));
  if ( v8 )
  {
    v9 = (int *)*v8;
    v10 = *(_DWORD *)(*v8 + 16);
    while ( v7 != v10 || v5 != *((_QWORD *)v9 + 1) )
    {
      v9 = (int *)*v9;
      if ( v9 )
      {
        v10 = v9[4];
        if ( v7 % v4 == v10 % v4 )
          continue;
      }
      goto LABEL_6;
    }
    return 1;
  }
  else
  {
LABEL_6:
    if ( std::_Hashtable<EntityUniqueID,EntityUniqueID,std::allocator<EntityUniqueID>,std::__detail::_Identity,std::equal_to<EntityUniqueID>,std::hash<EntityUniqueID>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>::find(
           (_DWORD *)this + 7,
           &v13) )
    {
      return 0;
    }
    else if ( (*(int (__fastcall **)(_DWORD, Entity *))(**(_DWORD **)this + 416))(*(_DWORD *)this, a2) )
    {
      std::_Hashtable<EntityUniqueID,EntityUniqueID,std::allocator<EntityUniqueID>,std::__detail::_Identity,std::equal_to<EntityUniqueID>,std::hash<EntityUniqueID>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>::_M_insert<EntityUniqueID const&>(
        (int)v14,
        (_DWORD *)this + 1,
        &v13);
      return 1;
    }
    else
    {
      std::_Hashtable<EntityUniqueID,EntityUniqueID,std::allocator<EntityUniqueID>,std::__detail::_Identity,std::equal_to<EntityUniqueID>,std::hash<EntityUniqueID>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>::_M_insert<EntityUniqueID const&>(
        (int)v14,
        (_DWORD *)this + 7,
        &v13);
      return 0;
    }
  }
}


