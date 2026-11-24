// ===== _ZN10ItemEntity4hurtER18EntityDamageSourcei @ 0x287104 =====
int __fastcall ItemEntity::hurt(_DWORD *a1, int a2, int a3)
{
  int v5; // r2

  (*(void (__fastcall **)(_DWORD *))(*a1 + 356))(a1);
  v5 = a1[88] - a3;
  a1[88] = v5;
  if ( v5 <= 0 )
    (*(void (__fastcall **)(_DWORD *))(*a1 + 12))(a1);
  return 0;
}


// ===== _ZN10ItemEntity4burnEi @ 0x287130 =====
int __fastcall ItemEntity::burn(ItemEntity *this, int a2)
{
  int (__fastcall *v2)(ItemEntity *, _DWORD *, int); // r4
  _DWORD v4[2]; // [sp+0h] [bp-8h] BYREF

  v2 = *(int (__fastcall **)(ItemEntity *, _DWORD *, int))(*(_DWORD *)this + 252);
  v4[0] = &off_43D6F8;
  v4[1] = 7;
  return v2(this, v4, a2);
}


// ===== _ZN10ItemEntity12isItemEntityEv @ 0x28715c =====
int __fastcall ItemEntity::isItemEntity(ItemEntity *this)
{
  return 1;
}


// ===== _ZN10ItemEntity10isPushableEv @ 0x287180 =====
int __fastcall ItemEntity::isPushable(ItemEntity *this)
{
  return 1;
}


// ===== _ZN10ItemEntityD2Ev @ 0x28830c =====
// Alternative name is '_ZN10ItemEntityD1Ev'
void __fastcall ItemEntity::~ItemEntity(ItemEntity *this)
{
  *(_DWORD *)this = &off_43B210;
  Entity::~Entity(this);
}


// ===== _ZN10ItemEntityD0Ev @ 0x28832c =====
void __fastcall ItemEntity::~ItemEntity(ItemEntity *this)
{
  ItemEntity::~ItemEntity(this);
  operator delete(this);
}


// ===== _ZN10ItemEntity11playerTouchEP6Player @ 0x28a0b4 =====
int __fastcall ItemEntity::playerTouch(int this, Player *a2)
{
  Entity *v2; // r4
  int v4; // r6

  v2 = (Entity *)this;
  if ( !*(_BYTE *)(*(_DWORD *)(this + 56) + 12) )
  {
    v4 = *(unsigned __int8 *)(this + 324);
    if ( !*(_DWORD *)(this + 344) )
    {
      this = (*(int (__fastcall **)(Player *))(*(_DWORD *)a2 + 232))(a2);
      if ( this )
      {
        this = (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)a2 + 814) + 48))(*((_DWORD *)a2 + 814), (int)v2 + 324);
        if ( this )
        {
          Player::take(a2, v2, v4);
          return (*(int (__fastcall **)(Entity *))(*(_DWORD *)v2 + 12))(v2);
        }
      }
    }
  }
  return this;
}


// ===== _ZN10ItemEntity21addAdditionalSaveDataEP11CompoundTag @ 0x28d788 =====
void __fastcall ItemEntity::addAdditionalSaveData(ItemEntity *this, CompoundTag *a2)
{
  char *v4; // r0
  char *v5; // r0
  char *v6; // r0
  unsigned int *v7; // r2
  int v8; // r3
  unsigned int *v9; // r3
  int v10; // r2
  unsigned int *v11; // r3
  int v12; // r2
  _BYTE v13[4]; // [sp+4h] [bp-10h] BYREF
  int v14; // [sp+8h] [bp-Ch] BYREF
  const void *v15[2]; // [sp+Ch] [bp-8h] BYREF

  sub_3AC20C(v15, "Health", v13);
  CompoundTag::putShort((int)a2, v15, *((unsigned __int8 *)this + 352));
  v4 = (char *)v15[0] - 12;
  if ( (char *)v15[0] - 12 != (char *)&dword_FAFC38 )
  {
    v7 = (unsigned int *)((char *)v15[0] - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v4);
  }
  sub_3AC20C(v15, "Age", v13);
  CompoundTag::putShort((int)a2, v15, *((__int16 *)this + 170));
  v5 = (char *)v15[0] - 12;
  if ( (char *)v15[0] - 12 != (char *)&dword_FAFC38 )
  {
    v11 = (unsigned int *)((char *)v15[0] - 4);
    __dmb(0xFu);
    do
      v12 = __ldrex(v11);
    while ( __strex(v12 - 1, v11) );
    __dmb(0xFu);
    if ( v12 <= 0 )
      operator delete(v5);
  }
  sub_3AC20C(v15, "Item", v13);
  ItemInstance::save((ItemInstance *)&v14, (__int16 *)this + 162);
  CompoundTag::putCompound((int)a2, v15, &v14);
  if ( v14 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v14 + 4))(v14);
  v6 = (char *)v15[0] - 12;
  if ( (char *)v15[0] - 12 != (char *)&dword_FAFC38 )
  {
    v9 = (unsigned int *)((char *)v15[0] - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v6);
  }
}


// ===== _ZN10ItemEntityC1ER10TileSource @ 0x29be10 =====
// Alternative name is '_ZN10ItemEntityC2ER10TileSource'
void __fastcall ItemEntity::ItemEntity(ItemEntity *this, TileSource *a2)
{
  Mth *v3; // r0
  float v4; // r0
  void (__fastcall *v5)(ItemEntity *, int, int); // r3

  Entity::Entity(this, a2, 0);
  *(_DWORD *)this = &off_43B210;
  ItemInstance::ItemInstance((ItemEntity *)((char *)this + 324));
  *((_DWORD *)this + 85) = 0;
  *((_DWORD *)this + 86) = 0;
  v4 = COERCE_FLOAT(Mth::random(v3));
  v5 = *(void (__fastcall **)(ItemEntity *, int, int))(*(_DWORD *)this + 344);
  *((_DWORD *)this + 88) = 5;
  *((_DWORD *)this + 89) = 6000;
  *((_DWORD *)this + 58) = 4;
  *((float *)this + 87) = (float)(3.1416 + 3.1416) * v4;
  v5(this, 1048576000, 1048576000);
  *((float *)this + 42) = *((float *)this + 44) * 0.5;
}


// ===== _ZN10ItemEntity11checkInTileEfff @ 0x29be98 =====
int __fastcall ItemEntity::checkInTile(const TilePos **this, float a2, int a3, float a4)
{
  int v4; // r5
  int v5; // r6
  float v7; // s17
  float v10; // s21
  float v11; // s20
  int v12; // s15
  float v13; // s19
  int v14; // r7
  float v16; // s18
  char v17; // r11
  int v18; // r2
  unsigned __int8 v19; // r6
  float v20; // s15
  char v21; // r6
  int v22; // r12
  int v23; // r5
  float v24; // s18
  float v25; // s17
  int v26; // r2
  float v27; // s17
  float v28; // s16
  int v29; // r6
  float v30; // s14
  float v31; // s14
  float v32; // s11
  int v33; // [sp+8h] [bp-1Ch]
  char v34; // [sp+Ch] [bp-18h]
  int v35; // [sp+10h] [bp-14h]
  int v36; // [sp+14h] [bp-10h]
  _BYTE v37[8]; // [sp+1Ch] [bp-8h] BYREF

  v7 = *(float *)&a3;
  v10 = (float)(int)a2;
  if ( a2 >= v10 )
    v5 = (int)a2;
  else
    a3 = (int)a2;
  v11 = (float)(int)v7;
  if ( a2 < (float)(int)a2 )
  {
    v5 = a3 - 1;
    v10 = (float)(a3 - 1);
  }
  if ( v7 >= v11 )
    v4 = (int)v7;
  else
    a3 = (int)v7;
  v12 = (int)a4;
  v13 = (float)(int)a4;
  if ( v7 < v11 )
  {
    v4 = a3 - 1;
    v11 = (float)(a3 - 1);
  }
  if ( a4 >= v13 )
    v33 = (int)a4;
  v14 = (int)a4;
  if ( a4 < v13 )
  {
    v14 = v12 - 1;
    v33 = v12 - 1;
    v13 = (float)(v12 - 1);
  }
  TileSource::getTile((TileSource *)v37, *(this + 12), v5, v4, v14);
  if ( !Tile::solid[v37[0]] )
    return 0;
  v16 = a2 - v10;
  TileSource::getTile((TileSource *)v37, *(this + 12), v5 - 1, v4, v14);
  v34 = Tile::solid[v37[0]] ^ 1;
  TileSource::getTile((TileSource *)v37, *(this + 12), v5 + 1, v4, v14);
  v35 = Tile::solid[v37[0]];
  TileSource::getTile((TileSource *)v37, *(this + 12), v5, v4 - 1, v14);
  v17 = Tile::solid[v37[0]] ^ 1;
  TileSource::getTile((TileSource *)v37, *(this + 12), v5, v4 + 1, v33);
  v36 = Tile::solid[v37[0]];
  TileSource::getTile((TileSource *)v37, *(this + 12), v5, v4, v33 - 1);
  v18 = v5;
  v19 = Tile::solid[v37[0]];
  TileSource::getTile((TileSource *)v37, *(this + 12), v18, v4, v33 + 1);
  v20 = 9999.0;
  v21 = v19 ^ 1;
  if ( v16 < 9999.0 )
    v22 = v34 & 1;
  else
    v22 = 0;
  if ( v22 )
    v23 = 0;
  else
    v23 = -1;
  if ( v22 )
    v20 = v16;
  if ( !v35 )
  {
    v24 = 1.0 - v16;
    if ( v20 > v24 )
    {
      v20 = v24;
      v23 = 1;
    }
  }
  v25 = v7 - v11;
  if ( v25 < v20 )
    v26 = v17 & 1;
  else
    v26 = 0;
  if ( v26 )
  {
    v23 = 2;
    v20 = v25;
  }
  if ( !v36 )
  {
    v27 = 1.0 - v25;
    if ( v20 > v27 )
    {
      v20 = v27;
      v23 = 3;
    }
  }
  v28 = a4 - v13;
  if ( v28 < v20 )
    v29 = v21 & 1;
  else
    v29 = 0;
  if ( v29 )
  {
    v23 = 4;
    v20 = v28;
  }
  if ( Tile::solid[v37[0]] || v20 <= (float)(1.0 - v28) )
  {
    v31 = (double)Random::genrand_int32((Random *)Entity::sharedRandom) * 2.32830644e-10;
    v32 = (float)(v31 * 0.2) + 0.1;
    if ( v23 )
    {
      switch ( v23 )
      {
        case 1:
          *((float *)this + 18) = v32;
          return 0;
        case 2:
          *((float *)this + 19) = -v32;
          return 0;
        case 3:
          *((float *)this + 19) = v32;
          return 0;
        case 4:
          *((float *)this + 20) = -v32;
          return 0;
        default:
          return 0;
      }
    }
    else
    {
      *((float *)this + 18) = -v32;
      return 0;
    }
  }
  else
  {
    v30 = (double)Random::genrand_int32((Random *)Entity::sharedRandom) * 2.32830644e-10;
    *((float *)this + 20) = (float)(v30 * 0.2) + 0.1;
    return 0;
  }
}


// ===== _ZN10ItemEntity13_validateItemEv @ 0x29c1c0 =====
int __fastcall ItemEntity::_validateItem(ItemEntity *this)
{
  int result; // r0

  result = ItemInstance::isNull((ItemEntity *)((char *)this + 324));
  if ( result || !*((_BYTE *)this + 336) )
    return (*(int (__fastcall **)(ItemEntity *))(*(_DWORD *)this + 12))(this);
  return result;
}


// ===== _ZN10ItemEntityC1ER10TileSourcefffRK12ItemInstance @ 0x29c1e0 =====
// Alternative name is '_ZN10ItemEntityC2ER10TileSourcefffRK12ItemInstance'
void __fastcall ItemEntity::ItemEntity(
        ItemEntity *this,
        TileSource *a2,
        float a3,
        float a4,
        float a5,
        const ItemInstance *a6)
{
  Mth *v9; // r0
  float v10; // r0
  int v11; // r6
  int (__fastcall *v12)(ItemEntity *, _DWORD, _DWORD, _DWORD); // r6
  Mth *v13; // r0
  float v14; // r0
  float v15; // r0
  float v16; // r0

  Entity::Entity(this, a2, 0);
  *(_DWORD *)this = &off_43B210;
  ItemInstance::ItemInstance((ItemEntity *)((char *)this + 324), a6);
  *((_DWORD *)this + 85) = 0;
  *((_DWORD *)this + 86) = 0;
  v10 = COERCE_FLOAT(Mth::random(v9));
  *((_DWORD *)this + 88) = 5;
  *((_DWORD *)this + 89) = 6000;
  *((float *)this + 87) = (float)(3.1416 + 3.1416) * v10;
  ItemEntity::_validateItem(this);
  v11 = *(_DWORD *)this;
  *((_DWORD *)this + 58) = 4;
  (*(void (__fastcall **)(ItemEntity *, int, int))(v11 + 344))(this, 1048576000, 1048576000);
  v12 = *(int (__fastcall **)(ItemEntity *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 16);
  *((float *)this + 42) = *((float *)this + 44) * 0.5;
  v13 = (Mth *)v12(this, LODWORD(a3), LODWORD(a4), LODWORD(a5));
  v14 = COERCE_FLOAT(Mth::random(v13));
  *((float *)this + 21) = v14 * 360.0;
  v15 = COERCE_FLOAT(Mth::random((Mth *)LODWORD(v14)));
  *((float *)this + 18) = (float)(v15 * 0.2) - 0.1;
  v16 = COERCE_FLOAT(Mth::random((Mth *)LODWORD(v15)));
  *((_DWORD *)this + 19) = 1045220557;
  *((_BYTE *)this + 312) = 0;
  *((float *)this + 20) = (float)(v16 * 0.2) - 0.1;
  Entity::_init(this);
}


// ===== _ZN10ItemEntity22readAdditionalSaveDataEPK11CompoundTag @ 0x29c698 =====
int __fastcall ItemEntity::readAdditionalSaveData(ItemEntity *this, const CompoundTag *a2)
{
  unsigned __int8 Short; // r0
  char *v5; // r1
  char *v6; // r2
  int v7; // r0
  char *v8; // r2
  char *v9; // r3
  bool v10; // zf
  int *Compound; // r4
  char *v12; // r0
  unsigned int *v14; // r1
  int v15; // r3
  unsigned int *v16; // r2
  int v17; // r1
  unsigned int *v18; // r2
  int v19; // r1
  _BYTE v20[4]; // [sp+4h] [bp-Ch] BYREF
  char *v21; // [sp+Ch] [bp-4h] BYREF

  sub_3AC20C(&v21, "Health", v20);
  Short = CompoundTag::getShort((int)a2, (const void **)&v21);
  v5 = v21;
  v6 = v21 - 12;
  *((_DWORD *)this + 88) = Short;
  if ( v6 != (char *)&dword_FAFC38 )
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
  sub_3AC20C(&v21, "Age", v20);
  v7 = CompoundTag::getShort((int)a2, (const void **)&v21);
  v8 = v21;
  v9 = v21 - 12;
  v10 = v21 - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 85) = v7;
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
  sub_3AC20C(&v21, "Item", v20);
  Compound = CompoundTag::getCompound((int)a2, (const void **)&v21);
  v12 = v21 - 12;
  if ( v21 - 12 != (char *)&dword_FAFC38 )
  {
    v16 = (unsigned int *)(v21 - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v12);
  }
  ItemInstance::load((ItemEntity *)((char *)this + 324), (const CompoundTag *)Compound);
  return ItemEntity::_validateItem(this);
}


// ===== _ZN10ItemEntity10normalTickEv @ 0x2aed88 =====
TileSource *__fastcall ItemEntity::normalTick(ItemEntity *this)
{
  int v1; // r6
  int v3; // r1
  int v4; // r2
  float v5; // s13
  int v6; // s12
  float v7; // s10
  int v8; // r3
  float v9; // s14
  float v10; // s15
  TileSource *v11; // r0
  bool v12; // nf
  int v13; // s13
  bool v14; // fnf
  int v15; // s14
  char *v16; // r6
  TileSource *result; // r0
  int v18; // r2
  int v19; // r3
  float v20; // s14
  int v21; // s15
  bool v22; // fnf
  float v23; // s14
  bool v24; // nf
  int v25; // s15
  bool v26; // fnf
  float v27; // s14
  float v28; // s13
  int v29; // r3
  float v30; // s14
  float v31; // s11
  float v32; // s13
  int v33; // r3
  float v34; // s13
  float v35; // s14
  int v36; // r2
  int v37; // r3
  float v38; // s13
  float v39; // s15
  unsigned int v40; // r7
  unsigned int v41; // r0
  void (__fastcall *v42)(ItemEntity *, int *, int, _DWORD); // r8
  float v43; // s13
  float v44; // s15
  float v45; // s16
  _BYTE v46[4]; // [sp+Ch] [bp-Ch] BYREF
  _BYTE v47[4]; // [sp+10h] [bp-8h] BYREF
  int v48; // [sp+14h] [bp-4h] BYREF

  Entity::normalTick(this);
  v5 = *((float *)this + 6);
  v6 = (int)v5;
  v7 = *((float *)this + 19);
  v8 = *((_DWORD *)this + 86);
  v9 = *((float *)this + 7);
  *((float *)this + 15) = v5;
  v10 = *((float *)this + 8);
  *((float *)this + 16) = v9;
  if ( v8 > 0 )
    *((_DWORD *)this + 86) = --v8;
  *((float *)this + 17) = v10;
  v11 = (TileSource *)*((_DWORD *)this + 12);
  *((float *)this + 19) = v7 - 0.04;
  v12 = v5 < (float)v6;
  if ( v5 < (float)v6 )
    v8 = (int)v5;
  v13 = (int)v9;
  if ( !v12 )
    v3 = v6;
  v14 = v9 < (float)v13;
  v15 = (int)v10;
  if ( v12 )
    v3 = v8 - 1;
  if ( v14 )
    v1 = v13;
  else
    v4 = v13;
  if ( v14 )
    v4 = v1 - 1;
  if ( v10 >= (float)v15 )
    v8 = (int)v10;
  else
    v1 = (int)v10;
  if ( v10 < (float)v15 )
    v8 = v1 - 1;
  if ( Material::lava == TileSource::getMaterial(v11, v3, v4, v8) )
  {
    *((_DWORD *)this + 19) = 1045220557;
    v38 = (double)Random::genrand_int32((Random *)Entity::sharedRandom) * 2.32830644e-10;
    v39 = (double)Random::genrand_int32((Random *)Entity::sharedRandom) * 2.32830644e-10;
    *((float *)this + 18) = (float)(v38 - v39) * 0.2;
    v40 = Random::genrand_int32((Random *)Entity::sharedRandom);
    v41 = Random::genrand_int32((Random *)Entity::sharedRandom);
    v42 = *(void (__fastcall **)(ItemEntity *, int *, int, _DWORD))(*(_DWORD *)this + 388);
    v43 = (double)v40 * 2.32830644e-10;
    v44 = (double)v41 * 2.32830644e-10;
    *((float *)this + 20) = (float)(v43 - v44) * 0.2;
    sub_3AC20C(&v48, "random.fizz", v46);
    v45 = (double)Random::genrand_int32((Random *)Entity::sharedRandom) * 2.32830644e-10;
    v42(this, &v48, 1053609165, (float)(v45 * 0.4) + 2.0);
    sub_3AA720(v48 - 12, v47);
  }
  ItemEntity::checkInTile((const TilePos **)this, *((float *)this + 6), *((_DWORD *)this + 7), *((float *)this + 8));
  v16 = *(char **)(*(_DWORD *)this + 44);
  result = (TileSource *)((int (__fastcall *)(ItemEntity *, _DWORD, _DWORD, _DWORD))v16)(
                           this,
                           *((_DWORD *)this + 18),
                           *((_DWORD *)this + 19),
                           *((_DWORD *)this + 20));
  v19 = *((unsigned __int8 *)this + 269);
  if ( *((_BYTE *)this + 269) )
  {
    v20 = *((float *)this + 6);
    v21 = (int)v20;
    v22 = v20 < (float)(int)v20;
    v23 = *((float *)this + 37);
    v24 = v22;
    if ( v22 )
      result = (TileSource *)v21;
    else
      v18 = v21;
    v25 = (int)v23;
    v26 = v23 < (float)(int)v23;
    v27 = *((float *)this + 8);
    if ( v24 )
      v18 = (int)result - 1;
    if ( v26 )
      v16 = (char *)v25;
    else
      v19 = v25;
    v28 = (float)(int)v27;
    if ( v26 )
      v19 = (int)(v16 - 1);
    if ( v27 >= v28 )
      result = (TileSource *)(int)v27;
    v29 = v19 - 1;
    if ( v27 < v28 )
      result = (TileSource *)((int)v27 - 1);
    result = TileSource::getTile((TileSource *)&v48, *((const TilePos **)this + 12), v18, v29, (int)result);
    if ( (_BYTE)v48 )
      v30 = *(float *)(Tile::tiles[(unsigned __int8)v48] + 112) * 0.98;
    else
      v30 = 0.588;
    v31 = *((float *)this + 19);
    v32 = *((float *)this + 20);
    v33 = *((unsigned __int8 *)this + 269);
    *((float *)this + 18) = *((float *)this + 18) * v30;
    *((float *)this + 19) = v31 * 0.98;
    *((float *)this + 20) = v32 * v30;
    if ( v33 )
      *((float *)this + 19) = (float)(v31 * 0.98) * -0.5;
  }
  else
  {
    v34 = *((float *)this + 20);
    v35 = *((float *)this + 19) * 0.98;
    *((float *)this + 18) = *((float *)this + 18) * 0.98;
    *((float *)this + 19) = v35;
    *((float *)this + 20) = v34 * 0.98;
  }
  v36 = *((_DWORD *)this + 89);
  v37 = *((_DWORD *)this + 85) + 1;
  *((_DWORD *)this + 85) = v37;
  if ( v37 >= v36 )
    return (TileSource *)(*(int (__fastcall **)(ItemEntity *))(*(_DWORD *)this + 12))(this);
  return result;
}


// ===== DATA _ZN10ItemEntity8LIFETIMEE @ 0x3eff04 =====
// hex: 70170000070000000605040301000c03000096429a99993e0000003f00000000
// ===== DATA _ZTV10ItemEntity @ 0x43b208 =====
// hex: 00000000000000000d8328002d832800d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV10ItemEntity_ptr @ 0x48313c =====
// hex: 08b24300f0b44300e8bb430080c04300c8b14300d8ca430028c0430008b54300
