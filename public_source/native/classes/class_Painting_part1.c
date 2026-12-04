// ===== _ZN8Painting8getWidthEv @ 0x15d0e0 =====
int __fastcall Painting::getWidth(Painting *this)
{
  return *(_DWORD *)(*((_DWORD *)this + 86) + 4);
}


// ===== _ZN8Painting9getHeightEv @ 0x15d0e8 =====
int __fastcall Painting::getHeight(Painting *this)
{
  return *(_DWORD *)(*((_DWORD *)this + 86) + 8);
}


// ===== _ZN8Painting10isPickableEv @ 0x15d0f4 =====
int __fastcall Painting::isPickable(Painting *this)
{
  return 1;
}


// ===== _ZN8PaintingD2Ev @ 0x15f028 =====
// Alternative name is '_ZN8PaintingD1Ev'
void __fastcall Painting::~Painting(Painting *this)
{
  *(_DWORD *)this = &off_43B588;
  Entity::~Entity(this);
}


// ===== _ZN8PaintingD0Ev @ 0x15f048 =====
void __fastcall Painting::~Painting(Painting *this)
{
  *(_DWORD *)this = &off_43B588;
  Entity::~Entity(this);
  operator delete(this);
}


// ===== _ZN8Painting8dropItemEv @ 0x160268 =====
int __fastcall Painting::dropItem(Level **this)
{
  LevelData *LevelData; // r0
  int result; // r0

  LevelData = (LevelData *)Level::getLevelData(*(this + 14));
  result = LevelData::getGameType(LevelData);
  if ( result != 1 )
    return (*((int (__fastcall **)(Level **, _DWORD, int))*this + 68))(this, *(__int16 *)(Item::painting + 18), 1);
  return result;
}


// ===== _ZN8Painting21addAdditionalSaveDataEP11CompoundTag @ 0x162d1c =====
int __fastcall Painting::addAdditionalSaveData(Painting *this, CompoundTag *a2)
{
  void *v4; // r0
  unsigned int *v6; // r3
  int v7; // r2
  _BYTE v8[4]; // [sp+4h] [bp-8h] BYREF
  _DWORD v9[2]; // [sp+Ch] [bp+0h] BYREF

  if ( *((_DWORD *)this + 86) )
  {
    sub_3AC20C(v9, "Motive", v8);
    CompoundTag::putString(a2, v9, *((_DWORD *)this + 86));
    v4 = (void *)(v9[0] - 12);
    if ( (int *)(v9[0] - 12) != &dword_FAFC38 )
    {
      v6 = (unsigned int *)(v9[0] - 4);
      __dmb(0xFu);
      do
        v7 = __ldrex(v6);
      while ( __strex(v7 - 1, v6) );
      __dmb(0xFu);
      if ( v7 <= 0 )
        operator delete(v4);
    }
  }
  return HangingEntity::addAdditionalSaveData(this, a2);
}


// ===== _ZN8PaintingC2ER10TileSource @ 0x17c2ac =====
// Alternative name is '_ZN8PaintingC1ER10TileSource'
void __fastcall Painting::Painting(Painting *this, TileSource *a2)
{
  HangingEntity::HangingEntity(this, a2);
  *((_DWORD *)this + 58) = 30;
  *(_DWORD *)this = &off_429F40;
}


// ===== _ZN8PaintingC2ER10TileSourceiiiiRKSs @ 0x187824 =====
// Alternative name is '_ZN8PaintingC1ER10TileSourceiiiiRKSs'
HangingEntity *__fastcall Painting::Painting(
        HangingEntity *a1,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        const void **a7)
{
  HangingEntity::HangingEntity(a1, a2, a3, a4, a5, a6);
  *(_DWORD *)a1 = &off_429F40;
  *((_DWORD *)a1 + 86) = Motive::getMotiveByName(a7);
  HangingEntity::setDir(a1, a6);
  *((_DWORD *)a1 + 58) = 30;
  return a1;
}


// ===== _ZN8Painting22readAdditionalSaveDataEPK11CompoundTag @ 0x18786c =====
void __fastcall Painting::readAdditionalSaveData(Painting *this, const CompoundTag *a2)
{
  int String; // r0
  void *v5; // r0
  char *v6; // r0
  unsigned int *v7; // r2
  int v8; // r3
  unsigned int *v9; // r3
  int v10; // r2
  int v11; // [sp+0h] [bp-10h] BYREF
  char *v12; // [sp+8h] [bp-8h] BYREF
  int v13; // [sp+Ch] [bp-4h] BYREF

  sub_3AC20C(&v13, "Motive", &v11);
  String = CompoundTag::getString(a2, &v13);
  sub_3AB8DC(&v12, String);
  v5 = (void *)(v13 - 12);
  if ( (int *)(v13 - 12) != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v13 - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v5);
  }
  *((_DWORD *)this + 86) = Motive::getMotiveByName((const void **)&v12);
  HangingEntity::readAdditionalSaveData(this, a2);
  v6 = v12 - 12;
  if ( v12 - 12 != (char *)&dword_FAFC38 )
  {
    v9 = (unsigned int *)(v12 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v6);
  }
}


// ===== _ZN8Painting15setRandomMotiveEi @ 0x187924 =====
void __fastcall Painting::setRandomMotive(Painting *this, int a2)
{
  int *v4; // r4
  int *v5; // r6
  int *v6; // r10
  int v7; // r3
  int v8; // t1
  char *v9; // r3
  unsigned int v10; // r4
  int v11; // r1
  char *v12; // r3
  unsigned int v13; // r1
  void *v14; // [sp+0h] [bp-18h] BYREF
  int *v15; // [sp+4h] [bp-14h]
  void *v16; // [sp+Ch] [bp-Ch] BYREF
  char *v17; // [sp+10h] [bp-8h]
  char *v18; // [sp+14h] [bp-4h]

  Motive::getAllMotivesAsList((Motive *)&v14);
  v4 = (int *)v14;
  v5 = v15;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  if ( v14 == v15 )
    goto LABEL_21;
  do
  {
    while ( 1 )
    {
      v6 = v4;
      v8 = *v4++;
      v7 = v8;
      if ( *(_BYTE *)(v8 + 20) )
        break;
LABEL_3:
      if ( v5 == v4 )
        goto LABEL_7;
    }
    *((_DWORD *)this + 86) = v7;
    HangingEntity::setDir(this, a2);
    if ( !(*(int (__fastcall **)(Painting *))(*(_DWORD *)this + 404))(this) )
      goto LABEL_6;
    v12 = v17;
    if ( v17 != v18 )
    {
      if ( v17 )
      {
        *(_DWORD *)v17 = *(v4 - 1);
        v12 = v17;
      }
      v5 = v15;
      v17 = v12 + 4;
      goto LABEL_3;
    }
    std::vector<Motive const*>::_M_emplace_back_aux<Motive const* const&>(&v16, v6);
LABEL_6:
    v5 = v15;
  }
  while ( v15 != v4 );
LABEL_7:
  v9 = (char *)v16;
  if ( v16 == v17 )
  {
LABEL_21:
    *((_DWORD *)this + 86) = Motive::DefaultImage;
    HangingEntity::setDir(this, a2);
    goto LABEL_12;
  }
  v10 = (v17 - (_BYTE *)v16) >> 2;
  if ( v10 )
  {
    v13 = Random::genrand_int32((Random *)&Entity::sharedRandom) % v10;
    v9 = (char *)v16;
    v11 = 4 * v13;
  }
  else
  {
    v11 = 0;
  }
  *((_DWORD *)this + 86) = *(_DWORD *)&v9[v11];
  HangingEntity::setDir(this, a2);
LABEL_12:
  if ( v16 )
    operator delete(v16);
  if ( v14 )
    operator delete(v14);
}


// ===== _ZN8PaintingC2ER10TileSourceiiii @ 0x187a10 =====
// Alternative name is '_ZN8PaintingC1ER10TileSourceiiii'
void __fastcall Painting::Painting(Painting *this, TileSource *a2, int a3, int a4, int a5, int a6)
{
  HangingEntity::HangingEntity(this, a2, a3, a4, a5, a6);
  *(_DWORD *)this = &off_429F40;
  Painting::setRandomMotive(this, a6);
  *((_DWORD *)this + 58) = 30;
}


// ===== DATA _ZTV8Painting @ 0x429f38 =====
// hex: 000000000000000029f0150049f01500d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV8Painting_ptr @ 0x48193c =====
// hex: 389f4200cca73d00e027fa0030a1420013ff3e00aca73d00f4a83d00ec0bfa00
