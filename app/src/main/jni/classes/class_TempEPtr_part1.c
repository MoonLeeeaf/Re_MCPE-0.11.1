// ===== _ZN8TempEPtrI6EntityE10invalidateEv @ 0x15d8b4 =====
int __fastcall TempEPtr<Entity>::invalidate(int result)
{
  *(_DWORD *)(result + 4) = 0;
  *(_BYTE *)(result + 20) = 0;
  return result;
}


// ===== _ZN8TempEPtrI6EntityED2Ev @ 0x161118 =====
// Alternative name is '_ZN8TempEPtrI6EntityED1Ev'
int __fastcall TempEPtr<Entity>::~TempEPtr(int a1)
{
  int v2; // r0
  int v4; // [sp+4h] [bp-4h] BYREF

  v2 = *(_DWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 8) = -1;
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)a1 = &off_427B80;
  *(_BYTE *)(a1 + 20) = 0;
  if ( v2 )
  {
    v4 = a1;
    sub_160988((int *)(v2 + 2960), &v4);
  }
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)a1 = &off_427A20;
  return a1;
}


// ===== _ZN8TempEPtrI6EntityED0Ev @ 0x1611c8 =====
_DWORD *__fastcall TempEPtr<Entity>::~TempEPtr(_DWORD *a1)
{
  int v2; // r0
  _DWORD *v4; // [sp+4h] [bp-4h] BYREF

  v2 = a1[4];
  *((_QWORD *)a1 + 1) = -1;
  a1[1] = 0;
  *a1 = &off_427B80;
  *((_BYTE *)a1 + 20) = 0;
  if ( v2 )
  {
    v4 = a1;
    sub_160988((int *)(v2 + 2960), (int *)&v4);
  }
  a1[4] = 0;
  *a1 = &off_427A20;
  operator delete(a1);
  return a1;
}


// ===== _ZN8TempEPtrI6AnimalE10invalidateEv @ 0x196658 =====
int __fastcall TempEPtr<Animal>::invalidate(int result)
{
  *(_DWORD *)(result + 4) = 0;
  *(_BYTE *)(result + 20) = 0;
  return result;
}


// ===== _ZN8TempEPtrI6AnimalED2Ev @ 0x19a150 =====
// Alternative name is '_ZN8TempEPtrI6AnimalED1Ev'
int __fastcall TempEPtr<Animal>::~TempEPtr(int a1)
{
  int v2; // r0
  int v4; // [sp+4h] [bp-4h] BYREF

  v2 = *(_DWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 8) = -1;
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)a1 = &off_42A470;
  *(_BYTE *)(a1 + 20) = 0;
  if ( v2 )
  {
    v4 = a1;
    sub_1999BC((int *)(v2 + 2960), &v4);
  }
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)a1 = &off_427A20;
  return a1;
}


// ===== _ZN8TempEPtrI6AnimalED0Ev @ 0x19a248 =====
_DWORD *__fastcall TempEPtr<Animal>::~TempEPtr(_DWORD *a1)
{
  int v2; // r0
  _DWORD *v4; // [sp+4h] [bp-4h] BYREF

  v2 = a1[4];
  *((_QWORD *)a1 + 1) = -1;
  a1[1] = 0;
  *a1 = &off_42A470;
  *((_BYTE *)a1 + 20) = 0;
  if ( v2 )
  {
    v4 = a1;
    sub_1999BC((int *)(v2 + 2960), (int *)&v4);
  }
  a1[4] = 0;
  *a1 = &off_427A20;
  operator delete(a1);
  return a1;
}


// ===== _ZN8TempEPtrI3MobE10invalidateEv @ 0x1c33c0 =====
int __fastcall TempEPtr<Mob>::invalidate(int result)
{
  *(_DWORD *)(result + 4) = 0;
  *(_BYTE *)(result + 20) = 0;
  return result;
}


// ===== _ZN8TempEPtrI6PlayerE10invalidateEv @ 0x1c33c8 =====
int __fastcall TempEPtr<Player>::invalidate(int result)
{
  *(_DWORD *)(result + 4) = 0;
  *(_BYTE *)(result + 20) = 0;
  return result;
}


// ===== _ZN8TempEPtrI6PlayerED2Ev @ 0x1c79e0 =====
// Alternative name is '_ZN8TempEPtrI6PlayerED1Ev'
int __fastcall TempEPtr<Player>::~TempEPtr(int a1)
{
  int v2; // r0
  int v4; // [sp+4h] [bp-4h] BYREF

  v2 = *(_DWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 8) = -1;
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)a1 = &off_42FA20;
  *(_BYTE *)(a1 + 20) = 0;
  if ( v2 )
  {
    v4 = a1;
    sub_1C74DC((int *)(v2 + 2960), &v4);
  }
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)a1 = &off_427A20;
  return a1;
}


// ===== _ZN8TempEPtrI6PlayerED0Ev @ 0x1c7adc =====
_DWORD *__fastcall TempEPtr<Player>::~TempEPtr(_DWORD *a1)
{
  int v2; // r0
  _DWORD *v4; // [sp+4h] [bp-4h] BYREF

  v2 = a1[4];
  *((_QWORD *)a1 + 1) = -1;
  a1[1] = 0;
  *a1 = &off_42FA20;
  *((_BYTE *)a1 + 20) = 0;
  if ( v2 )
  {
    v4 = a1;
    sub_1C74DC((int *)(v2 + 2960), (int *)&v4);
  }
  a1[4] = 0;
  *a1 = &off_427A20;
  operator delete(a1);
  return a1;
}


// ===== _ZN8TempEPtrI3MobED2Ev @ 0x1c7bb0 =====
// Alternative name is '_ZN8TempEPtrI3MobED1Ev'
int __fastcall TempEPtr<Mob>::~TempEPtr(int a1)
{
  int v2; // r0
  int v4; // [sp+4h] [bp-4h] BYREF

  v2 = *(_DWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 8) = -1;
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)a1 = &off_42FA38;
  *(_BYTE *)(a1 + 20) = 0;
  if ( v2 )
  {
    v4 = a1;
    sub_1C74DC((int *)(v2 + 2960), &v4);
  }
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)a1 = &off_427A20;
  return a1;
}


// ===== _ZN8TempEPtrI3MobED0Ev @ 0x1c7d30 =====
_DWORD *__fastcall TempEPtr<Mob>::~TempEPtr(_DWORD *a1)
{
  int v2; // r0
  _DWORD *v4; // [sp+4h] [bp-4h] BYREF

  v2 = a1[4];
  *((_QWORD *)a1 + 1) = -1;
  a1[1] = 0;
  *a1 = &off_42FA38;
  *((_BYTE *)a1 + 20) = 0;
  if ( v2 )
  {
    v4 = a1;
    sub_1C74DC((int *)(v2 + 2960), (int *)&v4);
  }
  a1[4] = 0;
  *a1 = &off_427A20;
  operator delete(a1);
  return a1;
}


// ===== DATA _ZTV8TempEPtrI6EntityE @ 0x427b78 =====
// hex: 0000000000000000b5d8150019111600c9111600000000000000000000000000
// ===== DATA _ZTV8TempEPtrI6AnimalE @ 0x42a468 =====
// hex: 00000000000000005966190051a1190049a21900000000000000000000000000
// ===== DATA _ZTV8TempEPtrI6PlayerE @ 0x42fa18 =====
// hex: 0000000000000000c9331c00e1791c00dd7a1c00000000000000000000000000
// ===== DATA _ZTV8TempEPtrI3MobE @ 0x42fa30 =====
// hex: 0000000000000000c1331c00b17b1c00317d1c00000000000000000000000000
// ===== DATA _ZTV8TempEPtrI6EntityE_ptr @ 0x4816fc =====
// hex: 787b420070994200c8914200d09542000cf73e001caef50038fcfa0088174300
// ===== DATA _ZTV8TempEPtrI6AnimalE_ptr @ 0x481cd8 =====
// hex: 68a44200b8b1420020a54200ac1ffa00acbcf500a0a9420058ce420088d94300
// ===== DATA _ZTV8TempEPtrI6PlayerE_ptr @ 0x48212c =====
// hex: 18fa4200d82f430030fa420048fa420078fa4200e8354300e8d14200f4d8f900
// ===== DATA _ZTV8TempEPtrI3MobE_ptr @ 0x482134 =====
// hex: 30fa420048fa420078fa4200e8354300e8d14200f4d8f90054d9f9005cc9f900
