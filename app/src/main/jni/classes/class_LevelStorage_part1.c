// ===== _ZN12LevelStorageD2Ev @ 0x15d188 =====
// Alternative name is '_ZN12LevelStorageD1Ev'
void __fastcall LevelStorage::~LevelStorage(LevelStorage *this)
{
  *(_DWORD *)this = &off_4299D8;
}


// ===== _ZN12LevelStorageD0Ev @ 0x15dae8 =====
void __fastcall LevelStorage::~LevelStorage(LevelStorage *this)
{
  LevelStorage::~LevelStorage(this);
  operator delete(this);
}


// ===== _ZN12LevelStorage8loadDataERKSs @ 0x15e5f4 =====
int __fastcall LevelStorage::loadData(int a1)
{
  sub_3AB8DC(a1, &Util::EMPTY_STRING);
  return a1;
}


// ===== _ZN12LevelStorage14loadPlayerDataERK6Player @ 0x17d5b4 =====
int __fastcall LevelStorage::loadPlayerData(int a1, int a2)
{
  (*(void (__fastcall **)(int))(*(_DWORD *)a2 + 44))(a1);
  return a1;
}


// ===== _ZN12LevelStorage14savePlayerDataERKSsRK11CompoundTag @ 0x17d5c8 =====
void __fastcall LevelStorage::savePlayerData(int a1, int a2, int a3)
{
  void *v6; // r0
  int *v7; // r0
  unsigned int *v8; // r3
  int v9; // r2
  unsigned int *v10; // r3
  int v11; // r2
  int *v12; // [sp+8h] [bp-10h] BYREF
  int v13; // [sp+Ch] [bp-Ch] BYREF
  _DWORD v14[2]; // [sp+10h] [bp-8h] BYREF

  v12 = &dword_FAFC44;
  v14[1] = &v12;
  v14[0] = &off_427DF0;
  if ( a3 )
  {
    (*(void (__fastcall **)(int *, int))(*(_DWORD *)a3 + 44))(&v13, a3);
    Tag::writeNamedTag(&v13, a3, v14);
    v6 = (void *)(v13 - 12);
    if ( (int *)(v13 - 12) != &dword_FAFC38 )
    {
      v10 = (unsigned int *)(v13 - 4);
      __dmb(0xFu);
      do
        v11 = __ldrex(v10);
      while ( __strex(v11 - 1, v10) );
      __dmb(0xFu);
      if ( v11 <= 0 )
        operator delete(v6);
    }
  }
  (*(void (__fastcall **)(int, int, int **))(*(_DWORD *)a1 + 24))(a1, a2, &v12);
  v7 = v12 - 3;
  v14[0] = &off_427998;
  if ( v12 - 3 != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v12 - 1);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v7);
  }
}


// ===== DATA _ZTV12LevelStorage @ 0x4299d0 =====
// hex: 000000000000000089d11500e9da15007c6a36007c6a36007c6a36007c6a3600
// ===== DATA _ZTV12LevelStorage_ptr @ 0x481628 =====
// hex: d0994200207e42006830430090784200608c42004823430090fbf900e8ad4300
