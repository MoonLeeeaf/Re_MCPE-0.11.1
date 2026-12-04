// ===== _ZN9SpawnDataD2Ev @ 0x286e54 =====
// Alternative name is '_ZN9SpawnDataD1Ev'
void __fastcall SpawnData::~SpawnData(SpawnData *this)
{
  int v2; // r0

  v2 = *((_DWORD *)this + 3);
  *(_DWORD *)this = &off_43C058;
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
}


// ===== _ZN9SpawnDataD0Ev @ 0x28769c =====
void __fastcall SpawnData::~SpawnData(SpawnData *this)
{
  SpawnData::~SpawnData(this);
  operator delete(this);
}


// ===== _ZN9SpawnDataC2Ev @ 0x297d70 =====
// Alternative name is '_ZN9SpawnDataC1Ev'
void __fastcall SpawnData::SpawnData(SpawnData *this)
{
  *((_DWORD *)this + 1) = -128;
  *((_DWORD *)this + 2) = 5900;
  *((_DWORD *)this + 3) = 0;
  *(_DWORD *)this = &off_43C058;
}


// ===== _ZN9SpawnDataC2EPK11CompoundTag @ 0x297d9c =====
// Alternative name is '_ZN9SpawnDataC1EPK11CompoundTag'
void __fastcall SpawnData::SpawnData(SpawnData *this, const CompoundTag *a2)
{
  int Int; // r0
  char *v5; // r2
  int *v6; // r3
  int v7; // r0
  char *v8; // r2
  char *v9; // r3
  bool v10; // zf
  int *Compound; // r0
  char *v12; // r2
  char *v13; // r3
  unsigned int *v14; // r2
  int v15; // r1
  unsigned int *v16; // r2
  int v17; // r1
  unsigned int *v18; // r2
  int v19; // r1
  _BYTE v20[4]; // [sp+4h] [bp-10h] BYREF
  const void *v21[2]; // [sp+Ch] [bp-8h] BYREF

  sub_3AC20C(v21, "Weight", v20);
  Int = CompoundTag::getInt((int)a2, v21);
  v5 = (char *)v21[0];
  v6 = (int *)((char *)v21[0] - 12);
  *((_DWORD *)this + 1) = Int;
  if ( v6 != &dword_FAFC38 )
  {
    v14 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v6);
  }
  *(_DWORD *)this = &off_43C058;
  sub_3AC20C(v21, "Type", v20);
  v7 = CompoundTag::getInt((int)a2, v21);
  v8 = (char *)v21[0];
  v9 = (char *)v21[0] - 12;
  v10 = (char *)v21[0] - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 2) = v7;
  if ( !v10 )
  {
    v18 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 <= 0 )
      operator delete(v9);
  }
  sub_3AC20C(v21, "Properties", v20);
  Compound = CompoundTag::getCompound((int)a2, v21);
  v12 = (char *)v21[0];
  v13 = (char *)v21[0] - 12;
  v10 = (char *)v21[0] - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 3) = Compound;
  if ( !v10 )
  {
    v16 = (unsigned int *)(v12 - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v13);
  }
}


// ===== _ZN9SpawnDataC2Eii @ 0x297eb8 =====
// Alternative name is '_ZN9SpawnDataC1Eii'
void __fastcall SpawnData::SpawnData(SpawnData *this, int a2, int a3)
{
  *((_DWORD *)this + 1) = a2;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 2) = a3;
  *(_DWORD *)this = &off_43C058;
}


// ===== _ZN9SpawnDataC2EiiP11CompoundTag @ 0x297edc =====
// Alternative name is '_ZN9SpawnDataC1EiiP11CompoundTag'
void __fastcall SpawnData::SpawnData(SpawnData *this, int a2, int a3, CompoundTag *a4)
{
  *((_DWORD *)this + 1) = a2;
  *((_DWORD *)this + 2) = a3;
  *((_DWORD *)this + 3) = a4;
  *(_DWORD *)this = &off_43C058;
}


// ===== _ZN9SpawnData4saveEv @ 0x297efc =====
SpawnData *__fastcall SpawnData::save(SpawnData *this, int a2)
{
  CompoundTag *v4; // r10
  char *v5; // r0
  int v6; // r10
  char *v7; // r0
  int v8; // r8
  char *v9; // r0
  unsigned int *v11; // r3
  int v12; // r2
  unsigned int *v13; // r3
  int v14; // r2
  unsigned int *v15; // r3
  int v16; // r2
  _BYTE v17[4]; // [sp+4h] [bp-Ch] BYREF
  int v18; // [sp+8h] [bp-8h] BYREF
  char *v19; // [sp+Ch] [bp-4h] BYREF

  v4 = (CompoundTag *)operator new(0x20u);
  CompoundTag::CompoundTag(v4);
  *(_DWORD *)this = v4;
  sub_3AC20C(&v19, "Properties", v17);
  (*(void (__fastcall **)(int *))(**(_DWORD **)(a2 + 12) + 48))(&v18);
  CompoundTag::put((int)v4, (const void **)&v19, &v18);
  if ( v18 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v18 + 4))(v18);
  v5 = v19 - 12;
  if ( v19 - 12 != (char *)&dword_FAFC38 )
  {
    v11 = (unsigned int *)(v19 - 4);
    __dmb(0xFu);
    do
      v12 = __ldrex(v11);
    while ( __strex(v12 - 1, v11) );
    __dmb(0xFu);
    if ( v12 <= 0 )
      operator delete(v5);
  }
  v6 = *(_DWORD *)this;
  sub_3AC20C(&v19, "Type", v17);
  CompoundTag::putInt(v6, (const void **)&v19, *(_DWORD *)(a2 + 8));
  v7 = v19 - 12;
  if ( v19 - 12 != (char *)&dword_FAFC38 )
  {
    v15 = (unsigned int *)(v19 - 4);
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 - 1, v15) );
    __dmb(0xFu);
    if ( v16 <= 0 )
      operator delete(v7);
  }
  v8 = *(_DWORD *)this;
  sub_3AC20C(&v19, "Weight", v17);
  CompoundTag::putInt(v8, (const void **)&v19, *(_DWORD *)(a2 + 4));
  v9 = v19 - 12;
  if ( v19 - 12 != (char *)&dword_FAFC38 )
  {
    v13 = (unsigned int *)(v19 - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v9);
  }
  return this;
}


// ===== DATA _ZTV9SpawnData @ 0x43c050 =====
// hex: 0000000000000000556e28009d7628000000000000000000a1ab2800edab2800
// ===== DATA _ZTV9SpawnData_ptr @ 0x483128 =====
// hex: 50c0430030aa430068b5430030c7430020c1430008b24300f0b44300e8bb4300
