// ===== _ZN20MoveEntityPacketDataC2ER6Entity @ 0x1a6d24 =====
// Alternative name is '_ZN20MoveEntityPacketDataC1ER6Entity'
void __fastcall MoveEntityPacketData::MoveEntityPacketData(MoveEntityPacketData *this, Entity *a2)
{
  _QWORD *UniqueID; // r0
  void (__fastcall *v5)(char *, Entity *); // r7

  UniqueID = (_QWORD *)Entity::getUniqueID(a2);
  v5 = *(void (__fastcall **)(char *, Entity *))(*(_DWORD *)a2 + 24);
  *(_QWORD *)this = *UniqueID;
  v5((char *)this + 8, a2);
  Entity::getRotation((MoveEntityPacketData *)((char *)this + 20));
  if ( Entity::isMob(a2) )
    *((_DWORD *)this + 7) = *((_DWORD *)a2 + 87);
  else
    *((_DWORD *)this + 7) = *((_DWORD *)a2 + 21);
}


