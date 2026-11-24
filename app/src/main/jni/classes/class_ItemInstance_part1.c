// ===== _ZN12ItemInstance8_setItemEi @ 0x26bfdc =====
int __fastcall ItemInstance::_setItem(ItemInstance *this, unsigned int a2)
{
  int v4; // r0

  if ( a2 >= 0x200 )
    goto LABEL_2;
  v4 = Item::items[a2];
  *((_DWORD *)this + 1) = v4;
  if ( v4 )
  {
    *((_BYTE *)this + 12) = 1;
    if ( (int)a2 > 255 )
    {
      *((_DWORD *)this + 2) = 0;
      return 1;
    }
  }
  else
  {
    if ( a2 )
    {
LABEL_2:
      *(_BYTE *)this = -1;
      *((_BYTE *)this + 12) = 0;
      *((_DWORD *)this + 1) = 0;
      *((_DWORD *)this + 2) = 0;
      *((_WORD *)this + 1) = -1;
      return 0;
    }
    *((_BYTE *)this + 12) = 1;
  }
  *((_DWORD *)this + 2) = Tile::tiles[a2];
  return 1;
}


// ===== _ZN12ItemInstance4initEiii @ 0x26c04c =====
int __fastcall ItemInstance::init(ItemInstance *this, unsigned int a2, char a3, __int16 a4)
{
  *(_BYTE *)this = a3;
  *((_WORD *)this + 1) = a4;
  return ItemInstance::_setItem(this, a2);
}


// ===== _ZN12ItemInstanceC1Ev @ 0x26c05c =====
// Alternative name is '_ZN12ItemInstanceC2Ev'
void __fastcall ItemInstance::ItemInstance(ItemInstance *this)
{
  ItemInstance::init(this, 0, 0, 0);
}


// ===== _ZN12ItemInstanceC2Eb @ 0x26c100 =====
// Alternative name is '_ZN12ItemInstanceC1Eb'
void __fastcall ItemInstance::ItemInstance(ItemInstance *this, bool a2)
{
  ItemInstance::init(this, 0, 0, 0);
  *((_BYTE *)this + 12) = a2;
}


// ===== _ZN12ItemInstanceC1EPK4Item @ 0x26c118 =====
// Alternative name is '_ZN12ItemInstanceC2EPK4Item'
void __fastcall ItemInstance::ItemInstance(ItemInstance *this, const Item *a2)
{
  ItemInstance::init(this, *((__int16 *)a2 + 9), 1, 0);
}


// ===== _ZN12ItemInstanceC1EPK4Itemi @ 0x26c12c =====
// Alternative name is '_ZN12ItemInstanceC2EPK4Itemi'
void __fastcall ItemInstance::ItemInstance(ItemInstance *this, const Item *a2, char a3)
{
  ItemInstance::init(this, *((__int16 *)a2 + 9), a3, 0);
}


// ===== _ZN12ItemInstanceC1EPK4Itemii @ 0x26c140 =====
// Alternative name is '_ZN12ItemInstanceC2EPK4Itemii'
void __fastcall ItemInstance::ItemInstance(ItemInstance *this, const Item *a2, char a3, __int16 a4)
{
  ItemInstance::init(this, *((__int16 *)a2 + 9), a3, a4);
}


// ===== _ZN12ItemInstanceC1Eiii @ 0x26c150 =====
// Alternative name is '_ZN12ItemInstanceC2Eiii'
void __fastcall ItemInstance::ItemInstance(ItemInstance *this, unsigned int a2, char a3, __int16 a4)
{
  ItemInstance::init(this, a2, a3, a4);
}


// ===== _ZN12ItemInstanceC1EPK4Tile @ 0x26c274 =====
// Alternative name is '_ZN12ItemInstanceC2EPK4Tile'
void __fastcall ItemInstance::ItemInstance(ItemInstance *this, const Tile *a2)
{
  ItemInstance::init(this, *((unsigned __int8 *)a2 + 68), 1, 0);
}


// ===== _ZN12ItemInstanceC1EPK4Tilei @ 0x26c288 =====
// Alternative name is '_ZN12ItemInstanceC2EPK4Tilei'
void __fastcall ItemInstance::ItemInstance(ItemInstance *this, const Tile *a2, char a3)
{
  ItemInstance::init(this, *((unsigned __int8 *)a2 + 68), a3, 0);
}


// ===== _ZN12ItemInstanceC1EPK4Tileii @ 0x26c29c =====
// Alternative name is '_ZN12ItemInstanceC2EPK4Tileii'
void __fastcall ItemInstance::ItemInstance(ItemInstance *this, const Tile *a2, char a3, __int16 a4)
{
  ItemInstance::init(this, *((unsigned __int8 *)a2 + 68), a3, a4);
}


// ===== _ZN12ItemInstance7setNullEv @ 0x26c364 =====
int __fastcall ItemInstance::setNull(int this)
{
  *(_BYTE *)this = 0;
  *(_WORD *)(this + 2) = 0;
  *(_DWORD *)(this + 4) = 0;
  return this;
}


// ===== _ZN12ItemInstance3setEi @ 0x26c370 =====
_BYTE *__fastcall ItemInstance::set(_BYTE *this, char a2)
{
  *this = a2;
  if ( !a2 )
    return (_BYTE *)ItemInstance::setNull((int)this);
  return this;
}


// ===== _ZN12ItemInstance3addEi @ 0x26c37c =====
_BYTE *__fastcall ItemInstance::add(ItemInstance *this, char a2)
{
  return ItemInstance::set(this, a2 + *(_BYTE *)this);
}


// ===== _ZN12ItemInstance6removeEi @ 0x26c384 =====
_BYTE *__fastcall ItemInstance::remove(ItemInstance *this, char a2)
{
  return ItemInstance::set(this, *(_BYTE *)this - a2);
}


// ===== _ZN12ItemInstance5useOnEP6Playeriiiafff @ 0x26c810 =====
int __fastcall ItemInstance::useOn(
        ItemInstance *this,
        Player *a2,
        int a3,
        int a4,
        int a5,
        char a6,
        float a7,
        float a8,
        float a9)
{
  return (*(int (__fastcall **)(_DWORD, ItemInstance *, Player *, int, int, int, _DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 1) + 44))(
           *((_DWORD *)this + 1),
           this,
           a2,
           a3,
           a4,
           a5,
           a6,
           LODWORD(a7),
           LODWORD(a8),
           LODWORD(a9));
}


// ===== _ZN12ItemInstance15getDestroySpeedEP4Tile @ 0x26c844 =====
int __fastcall ItemInstance::getDestroySpeed(ItemInstance *this, Tile *a2)
{
  return (*(int (__fastcall **)(_DWORD, ItemInstance *, Tile *))(**((_DWORD **)this + 1) + 64))(
           *((_DWORD *)this + 1),
           this,
           a2);
}


// ===== _ZN12ItemInstance3useER6Player @ 0x26c858 =====
int __fastcall ItemInstance::use(ItemInstance *this, Player *a2)
{
  return (*(int (__fastcall **)(_DWORD, ItemInstance *, Player *))(**((_DWORD **)this + 1) + 40))(
           *((_DWORD *)this + 1),
           this,
           a2);
}


// ===== _ZN12ItemInstance11isStackableEPKS_S1_ @ 0x26c8f0 =====
bool __fastcall ItemInstance::isStackable(ItemInstance *this, const ItemInstance *a2, const ItemInstance *a3)
{
  bool v3; // zf
  int AuxValue; // r4

  v3 = this == 0;
  if ( this )
    v3 = a2 == 0;
  if ( v3 || *((_DWORD *)this + 1) != *((_DWORD *)a2 + 1) || !ItemInstance::isStackable(a2) )
    return 0;
  if ( !ItemInstance::isStackedByData(a2) )
    return 1;
  AuxValue = ItemInstance::getAuxValue(this);
  return AuxValue == ItemInstance::getAuxValue(a2);
}


// ===== _ZN12ItemInstance9useAsFuelEv @ 0x26c994 =====
_BYTE *__fastcall ItemInstance::useAsFuel(const Item **this)
{
  _BYTE *result; // r0
  const Item *v3; // r1
  const Item *v4; // r2
  char v5; // r3
  _DWORD v6[3]; // [sp+0h] [bp-10h] BYREF
  char v7; // [sp+Ch] [bp-4h]

  if ( *(_BYTE *)this != 1
    || *(this + 1) != (const Item *)Item::bucket
    || ItemInstance::getAuxValue((ItemInstance *)this) != *(unsigned __int8 *)(Tile::lava + 68) )
  {
    return ItemInstance::remove((ItemInstance *)this, 1);
  }
  ItemInstance::ItemInstance((ItemInstance *)v6, *(this + 1), 1, 0);
  result = (_BYTE *)v6[0];
  v3 = (const Item *)v6[1];
  v4 = (const Item *)v6[2];
  v5 = v7;
  *this = (const Item *)v6[0];
  *(this + 1) = v3;
  *((_BYTE *)this + 12) = v5;
  *(this + 2) = v4;
  return result;
}


// ===== _ZN12ItemInstance11setAuxValueEs @ 0x26cd40 =====
int __fastcall ItemInstance::setAuxValue(int this, __int16 a2)
{
  *(_WORD *)(this + 2) = a2;
  return this;
}


// ===== _ZN12ItemInstance12hurtAndBreakEiP3Mob @ 0x26cdc8 =====
void __fastcall ItemInstance::hurtAndBreak(ItemInstance *this, __int16 a2, Mob *a3)
{
  __int16 v6; // r7
  int v7; // r7
  int v8; // r9
  int v9; // r8
  int v10; // r4
  void *v11; // r0
  unsigned int *v12; // r3
  int v13; // r2
  _BYTE v14[4]; // [sp+14h] [bp-10h] BYREF
  _DWORD v15[2]; // [sp+1Ch] [bp-8h] BYREF

  if ( (*(int (__fastcall **)(Mob *))(*(_DWORD *)a3 + 308))(a3) == 319 && *((_BYTE *)a3 + 3199) )
  {
    ItemInstance::isDamageableItem(this);
  }
  else if ( ItemInstance::isDamageableItem(this) )
  {
    v6 = a2 + *((_WORD *)this + 1);
    *((_WORD *)this + 1) = v6;
    if ( v6 > ItemInstance::getMaxDamage(this) )
    {
      ItemInstance::remove(this, 1);
      v7 = *((_DWORD *)a3 + 14);
      v8 = *((_DWORD *)a3 + 6);
      v9 = *((_DWORD *)a3 + 7);
      v10 = *((_DWORD *)a3 + 8);
      sub_3AC20C(v15, "random.break", v14);
      Level::playSound(v7, v8, v9, v10, (int)v15, 1065353216, 0.9);
      v11 = (void *)(v15[0] - 12);
      if ( (int *)(v15[0] - 12) != &dword_FAFC38 )
      {
        v12 = (unsigned int *)(v15[0] - 4);
        __dmb(0xFu);
        do
          v13 = __ldrex(v12);
        while ( __strex(v13 - 1, v12) );
        __dmb(0xFu);
        if ( v13 <= 0 )
          operator delete(v11);
      }
    }
  }
}


// ===== _ZN12ItemInstance9hurtEnemyEP3MobS1_ @ 0x26cf34 =====
int __fastcall ItemInstance::hurtEnemy(ItemInstance *this, Mob *a2, Mob *a3)
{
  return (*(int (__fastcall **)(_DWORD, ItemInstance *, Mob *, Mob *))(**((_DWORD **)this + 1) + 88))(
           *((_DWORD *)this + 1),
           this,
           a2,
           a3);
}


// ===== _ZN12ItemInstance9mineBlockEiiiiP3Mob @ 0x26cf48 =====
int __fastcall ItemInstance::mineBlock(ItemInstance *this, int a2, int a3, int a4, int a5, Mob *a6)
{
  return (*(int (__fastcall **)(_DWORD, ItemInstance *, int, int, int, int, Mob *))(**((_DWORD **)this + 1) + 96))(
           *((_DWORD *)this + 1),
           this,
           a2,
           a3,
           a4,
           a5,
           a6);
}


// ===== _ZN12ItemInstance15getAttackDamageEP6Entity @ 0x26cf70 =====
int __fastcall ItemInstance::getAttackDamage(ItemInstance *this, Entity *a2)
{
  return (*(int (__fastcall **)(_DWORD, Entity *))(**((_DWORD **)this + 1) + 84))(*((_DWORD *)this + 1), a2);
}


// ===== _ZN12ItemInstance17canDestroySpecialEP4Tile @ 0x26cf7c =====
int __fastcall ItemInstance::canDestroySpecial(ItemInstance *this, Tile *a2)
{
  return (*(int (__fastcall **)(_DWORD, Tile *))(**((_DWORD **)this + 1) + 68))(*((_DWORD *)this + 1), a2);
}


// ===== _ZN12ItemInstance4snapEP6Player @ 0x26cf88 =====
void __fastcall ItemInstance::snap(ItemInstance *this, Player *a2)
{
  ;
}


// ===== _ZN12ItemInstance13interactEnemyEP3MobP6Player @ 0x26cf8c =====
int __fastcall ItemInstance::interactEnemy(ItemInstance *this, Mob *a2, Player *a3)
{
  return (*(int (__fastcall **)(_DWORD, ItemInstance *, Mob *, Player *))(**((_DWORD **)this + 1) + 92))(
           *((_DWORD *)this + 1),
           this,
           a2,
           a3);
}


// ===== _ZN12ItemInstance16setDescriptionIdERKSs @ 0x26cfc4 =====
void ItemInstance::setDescriptionId()
{
  ;
}


// ===== _ZN12ItemInstanceC1ERKS_ @ 0x26d198 =====
// Alternative name is '_ZN12ItemInstanceC2ERKS_'
void __fastcall ItemInstance::ItemInstance(ItemInstance *this, const ItemInstance *a2)
{
  unsigned int Id; // r0

  Id = ItemInstance::getId(a2);
  ItemInstance::init(this, Id, *(_BYTE *)a2, *((_WORD *)a2 + 1));
}


// ===== _ZN12ItemInstance5cloneEPKS_ @ 0x26d8a4 =====
ItemInstance *__fastcall ItemInstance::clone(ItemInstance *this, const ItemInstance *a2)
{
  const ItemInstance *v2; // r4
  ItemInstance *v3; // r5

  v2 = this;
  if ( this )
  {
    v3 = (ItemInstance *)operator new(0x10u);
    ItemInstance::ItemInstance(v3, v2);
    return v3;
  }
  return this;
}


// ===== _ZN12ItemInstance9cloneSafeEPKS_ @ 0x26d8c0 =====
ItemInstance *__fastcall ItemInstance::cloneSafe(ItemInstance *this, const ItemInstance *a2)
{
  if ( a2 )
    ItemInstance::ItemInstance(this, a2);
  else
    ItemInstance::ItemInstance(this);
  return this;
}


// ===== _ZN12ItemInstance7matchesEPKS_S1_ @ 0x26d8f8 =====
int __fastcall ItemInstance::matches(ItemInstance *this, const ItemInstance *a2, const ItemInstance *a3)
{
  __int64 v3; // r2

  LODWORD(v3) = this == 0;
  HIDWORD(v3) = a2 == 0;
  if ( ((unsigned int)v3 & HIDWORD(v3)) != 0 || v3 )
    return v3 & HIDWORD(v3);
  else
    return ItemInstance::matches(this, a2);
}


// ===== _ZN12ItemInstance12matchesNullsEPKS_S1_ @ 0x26d924 =====
bool __fastcall ItemInstance::matchesNulls(ItemInstance *this, const ItemInstance *a2, const ItemInstance *a3)
{
  _BOOL4 isNull; // r5
  _BOOL4 result; // r0

  isNull = 1;
  if ( this )
    isNull = ItemInstance::isNull(this);
  if ( !a2 )
    return isNull;
  result = ItemInstance::isNull(a2);
  if ( result )
    return isNull;
  if ( !isNull )
    return ItemInstance::matches(this, a2);
  return result;
}


// ===== _ZN12ItemInstance4saveEv @ 0x26d954 =====
ItemInstance *__fastcall ItemInstance::save(ItemInstance *this, __int16 *a2)
{
  CompoundTag *v4; // r6
  __int16 Id; // r0
  char *v6; // r0
  int v7; // r9
  char *v8; // r0
  int v9; // r8
  char *v10; // r0
  unsigned int *v12; // r3
  int v13; // r2
  unsigned int *v14; // r3
  int v15; // r2
  unsigned int *v16; // r3
  int v17; // r2
  _BYTE v18[4]; // [sp+4h] [bp-10h] BYREF
  const void *v19[2]; // [sp+Ch] [bp-8h] BYREF

  v4 = (CompoundTag *)operator new(0x20u);
  CompoundTag::CompoundTag(v4);
  *(_DWORD *)this = v4;
  sub_3AC20C(v19, "id", v18);
  Id = ItemInstance::getId((ItemInstance *)a2);
  CompoundTag::putShort((int)v4, v19, Id);
  v6 = (char *)v19[0] - 12;
  if ( (char *)v19[0] - 12 != (char *)&dword_FAFC38 )
  {
    v12 = (unsigned int *)((char *)v19[0] - 4);
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
    __dmb(0xFu);
    if ( v13 <= 0 )
      operator delete(v6);
  }
  v7 = *(_DWORD *)this;
  sub_3AC20C(v19, "Count", v18);
  CompoundTag::putByte(v7, v19, *(unsigned __int8 *)a2);
  v8 = (char *)v19[0] - 12;
  if ( (char *)v19[0] - 12 != (char *)&dword_FAFC38 )
  {
    v16 = (unsigned int *)((char *)v19[0] - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v8);
  }
  v9 = *(_DWORD *)this;
  sub_3AC20C(v19, "Damage", v18);
  CompoundTag::putShort(v9, v19, a2[1]);
  v10 = (char *)v19[0] - 12;
  if ( (char *)v19[0] - 12 != (char *)&dword_FAFC38 )
  {
    v14 = (unsigned int *)((char *)v19[0] - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v10);
  }
  return this;
}


// ===== _ZN12ItemInstance4loadERK11CompoundTag @ 0x26da7c =====
void __fastcall ItemInstance::load(ItemInstance *this, const CompoundTag *a2)
{
  unsigned int Short; // r0
  char *v5; // r0
  char Byte; // r0
  char *v7; // r2
  char *v8; // r3
  bool v9; // zf
  __int16 v10; // r0
  char *v11; // r2
  char *v12; // r3
  unsigned int *v13; // r2
  int v14; // r3
  unsigned int *v15; // r2
  int v16; // r1
  unsigned int *v17; // r2
  int v18; // r1
  _BYTE v19[4]; // [sp+4h] [bp-Ch] BYREF
  char *v20; // [sp+Ch] [bp-4h] BYREF

  sub_3AC20C(&v20, "id", v19);
  Short = CompoundTag::getShort((int)a2, (const void **)&v20);
  ItemInstance::_setItem(this, Short);
  v5 = v20 - 12;
  if ( v20 - 12 != (char *)&dword_FAFC38 )
  {
    v13 = (unsigned int *)(v20 - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v5);
  }
  sub_3AC20C(&v20, "Count", v19);
  Byte = CompoundTag::getByte((int)a2, (const void **)&v20);
  v7 = v20;
  v8 = v20 - 12;
  v9 = v20 - 12 == (char *)&dword_FAFC38;
  *(_BYTE *)this = Byte;
  if ( !v9 )
  {
    v17 = (unsigned int *)(v7 - 4);
    __dmb(0xFu);
    do
      v18 = __ldrex(v17);
    while ( __strex(v18 - 1, v17) );
    __dmb(0xFu);
    if ( v18 <= 0 )
      operator delete(v8);
  }
  sub_3AC20C(&v20, "Damage", v19);
  v10 = CompoundTag::getShort((int)a2, (const void **)&v20);
  v11 = v20;
  v12 = v20 - 12;
  v9 = v20 - 12 == (char *)&dword_FAFC38;
  *((_WORD *)this + 1) = v10;
  if ( !v9 )
  {
    v15 = (unsigned int *)(v11 - 4);
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 - 1, v15) );
    __dmb(0xFu);
    if ( v16 <= 0 )
      operator delete(v12);
  }
}


// ===== _ZN12ItemInstance7fromTagERK11CompoundTag @ 0x26db8c =====
ItemInstance *__fastcall ItemInstance::fromTag(ItemInstance *this, const CompoundTag *a2)
{
  ItemInstance *v3; // r4
  ItemInstance *v5; // r0

  v3 = (ItemInstance *)operator new(0x10u);
  ItemInstance::ItemInstance(v3);
  ItemInstance::load(v3, this);
  if ( !*((_DWORD *)v3 + 1) )
  {
    v5 = v3;
    v3 = 0;
    operator delete(v5);
  }
  return v3;
}


// ===== _ZN12ItemInstance12releaseUsingEP6Playeri @ 0x26dbf0 =====
int __fastcall ItemInstance::releaseUsing(ItemInstance *this, Player *a2, int a3)
{
  return (*(int (__fastcall **)(_DWORD, ItemInstance *, Player *, int))(**((_DWORD **)this + 1) + 60))(
           *((_DWORD *)this + 1),
           this,
           a2,
           a3);
}


// ===== _ZN12ItemInstance15useTimeDepletedEP5LevelP6Player @ 0x26dc1c =====
ItemInstance *__fastcall ItemInstance::useTimeDepleted(ItemInstance *this, Level *a2, Player *a3, int a4)
{
  (*(void (__fastcall **)(ItemInstance *, _DWORD, Level *, Player *, int))(**((_DWORD **)a2 + 1) + 52))(
    this,
    *((_DWORD *)a2 + 1),
    a2,
    a3,
    a4);
  return this;
}


// ===== _ZN12ItemInstance11isArmorItemEPKS_ @ 0x26dc3c =====
_DWORD *__fastcall ItemInstance::isArmorItem(_DWORD *this, const ItemInstance *a2)
{
  if ( this )
  {
    this = (_DWORD *)*(this + 1);
    if ( this )
      return (_DWORD *)(*(int (__fastcall **)(_DWORD *, const ItemInstance *))(*this + 116))(this, a2);
  }
  return this;
}


// ===== _ZN12ItemInstance6isItemEPKS_ @ 0x26dd04 =====
bool __fastcall ItemInstance::isItem(_BOOL4 this, const ItemInstance *a2)
{
  if ( this )
    return *(_DWORD *)(this + 4) != 0;
  return this;
}


// ===== _ZN12ItemInstance16isLiquidClipItemEv @ 0x26de58 =====
int __fastcall ItemInstance::isLiquidClipItem(ItemInstance *this)
{
  int result; // r0

  result = *((_DWORD *)this + 1);
  if ( result )
    return (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)result + 124))(result, *((__int16 *)this + 1));
  return result;
}


