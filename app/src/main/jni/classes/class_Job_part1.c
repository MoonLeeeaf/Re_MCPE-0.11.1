// ===== _ZN3Job21addToThreadCollectionESt10shared_ptrIS_ER16ThreadCollection @ 0x1e6fb4 =====
int __fastcall Job::addToThreadCollection(int *a1, int a2)
{
  unsigned int *v2; // r3
  unsigned int *v3; // r3
  unsigned int v4; // r0
  int result; // r0
  unsigned int *v6; // r4
  unsigned int *v7; // r3
  unsigned int v8; // r2
  unsigned int *v9; // r3
  unsigned int v10; // r2
  int v11; // [sp+0h] [bp-8h] BYREF
  unsigned int *v12; // [sp+4h] [bp-4h]

  v2 = (unsigned int *)a1[1];
  v11 = *a1;
  v12 = v2;
  if ( v2 )
  {
    v3 = v2 + 1;
    __dmb(0xFu);
    do
      v4 = __ldrex(v3);
    while ( __strex(v4 + 1, v3) );
    __dmb(0xFu);
  }
  result = ThreadCollection::enqueue(a2, &v11);
  v6 = v12;
  if ( v12 )
  {
    v7 = v12 + 1;
    __dmb(0xFu);
    do
    {
      v8 = __ldrex(v7);
      result = v8 - 1;
    }
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v6 + 8))(v6);
      v9 = v6 + 2;
      __dmb(0xFu);
      do
      {
        v10 = __ldrex(v9);
        result = v10 - 1;
      }
      while ( __strex(v10 - 1, v9) );
      __dmb(0xFu);
      if ( v10 == 1 )
        return (*(int (__fastcall **)(unsigned int *))(*v6 + 12))(v6);
    }
  }
  return result;
}


// ===== _ZN3Job9getStatusEv @ 0x1e7038 =====
int __fastcall Job::getStatus(Job *this)
{
  return *((_DWORD *)this + 1);
}


// ===== _ZN3Job12trySetStatusE9JobStatus @ 0x1e703c =====
int __fastcall Job::trySetStatus(int a1, int a2)
{
  int v2; // r3

  v2 = *(_DWORD *)(a1 + 4);
  if ( v2 != 2 )
  {
    *(_DWORD *)(a1 + 4) = a2;
    return a2;
  }
  return v2;
}


