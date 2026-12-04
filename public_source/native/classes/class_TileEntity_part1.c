// ===== _ZN10TileEntity14onUpdatePacketEP11CompoundTag @ 0x15c914 =====
void TileEntity::onUpdatePacket()
{
  ;
}


// ===== _ZN10TileEntity17onNeighborChangedER10TileSourceiii @ 0x15c918 =====
void TileEntity::onNeighborChanged()
{
  ;
}


// ===== _ZN10TileEntityD2Ev @ 0x15d094 =====
// Alternative name is '_ZN10TileEntityD1Ev'
void __fastcall TileEntity::~TileEntity(TileEntity *this)
{
  *(_DWORD *)this = &off_428948;
}


// ===== _ZN10TileEntity4loadEP11CompoundTag @ 0x15d0ac =====
void TileEntity::load()
{
  ;
}


// ===== _ZN10TileEntity10setRemovedEv @ 0x15d0b0 =====
int __fastcall TileEntity::setRemoved(int this)
{
  if ( !*(_BYTE *)(this + 68) )
    *(_BYTE *)(this + 68) = 1;
  return this;
}


// ===== _ZN10TileEntity12triggerEventEii @ 0x15d0c0 =====
void __fastcall TileEntity::triggerEvent(TileEntity *this, int a2, int a3)
{
  ;
}


// ===== _ZN10TileEntity10clearCacheEv @ 0x15d0c4 =====
int __fastcall TileEntity::clearCache(int this)
{
  *(_DWORD *)(this + 64) = 0;
  *(_DWORD *)(this + 44) = -1;
  return this;
}


// ===== _ZN10TileEntity10isFinishedEv @ 0x15d0d0 =====
int __fastcall TileEntity::isFinished(TileEntity *this)
{
  return 0;
}


// ===== _ZN10TileEntity15getUpdatePacketEv @ 0x15d0d4 =====
_DWORD *__fastcall TileEntity::getUpdatePacket(_DWORD *this)
{
  *this = 0;
  return this;
}


// ===== _ZN10TileEntityD0Ev @ 0x15dad4 =====
void __fastcall TileEntity::~TileEntity(TileEntity *this)
{
  TileEntity::~TileEntity(this);
  operator delete(this);
}


// ===== _ZN10TileEntity4tickEP10TileSource @ 0x15f988 =====
int __fastcall TileEntity::tick(int this, TileSource *a2)
{
  int v2; // r4
  _BYTE v4[4]; // [sp+4h] [bp-4h] BYREF

  v2 = this;
  if ( !*(_DWORD *)(this + 64) )
  {
    this = TileSource::getTile((TileSource *)v4, a2);
    *(_DWORD *)(v2 + 64) = Tile::tiles[v4[0]];
  }
  if ( *(_BYTE *)(v2 + 92) )
  {
    this = TileSource::fireTileEntityChanged(a2, (TileEntity *)v2);
    *(_BYTE *)(v2 + 92) = 0;
  }
  return this;
}


// ===== _ZN10TileEntity4saveEP11CompoundTag @ 0x164d5c =====
int __fastcall TileEntity::save(TileEntity *this, CompoundTag *a2)
{
  int *v4; // r3
  int v5; // r5
  int *v6; // r6
  int v7; // r4
  void *v8; // r0
  void *v9; // r0
  void *v10; // r0
  void *v11; // r0
  unsigned int *v13; // r3
  int v14; // r2
  unsigned int *v15; // r3
  int v16; // r2
  unsigned int *v17; // r3
  int v18; // r2
  unsigned int *v19; // r3
  int v20; // r2
  char v21[4]; // [sp+4h] [bp-Ch] BYREF
  int v22; // [sp+Ch] [bp-4h] BYREF

  v4 = (int *)dword_F5AA54;
  if ( !dword_F5AA54 )
    return (int)v4;
  v5 = *((_DWORD *)this + 12);
  v6 = &dword_F5AA50;
  do
  {
    v7 = v4[4];
    if ( v7 < v5 )
      v4 = (int *)v4[3];
    else
      v6 = v4;
    if ( v7 >= v5 )
      v4 = (int *)v4[2];
  }
  while ( v4 );
  if ( v6 == &dword_F5AA50 || v6[4] > v5 )
    return (int)v4;
  sub_3AC20C(&v22, "id", v21);
  CompoundTag::putString(a2, &v22, v6 + 5);
  v8 = (void *)(v22 - 12);
  if ( (int *)(v22 - 12) != &dword_FAFC38 )
  {
    v19 = (unsigned int *)(v22 - 4);
    __dmb(0xFu);
    do
      v20 = __ldrex(v19);
    while ( __strex(v20 - 1, v19) );
    __dmb(0xFu);
    if ( v20 <= 0 )
      operator delete(v8);
  }
  sub_3AC20C(&v22, "x", v21);
  CompoundTag::putInt(a2, &v22, *((_DWORD *)this + 1));
  v9 = (void *)(v22 - 12);
  if ( (int *)(v22 - 12) != &dword_FAFC38 )
  {
    v17 = (unsigned int *)(v22 - 4);
    __dmb(0xFu);
    do
      v18 = __ldrex(v17);
    while ( __strex(v18 - 1, v17) );
    __dmb(0xFu);
    if ( v18 <= 0 )
      operator delete(v9);
  }
  sub_3AC20C(&v22, "y", v21);
  CompoundTag::putInt(a2, &v22, *((_DWORD *)this + 2));
  v10 = (void *)(v22 - 12);
  if ( (int *)(v22 - 12) != &dword_FAFC38 )
  {
    v15 = (unsigned int *)(v22 - 4);
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 - 1, v15) );
    __dmb(0xFu);
    if ( v16 <= 0 )
      operator delete(v10);
  }
  sub_3AC20C(&v22, "z", v21);
  CompoundTag::putInt(a2, &v22, *((_DWORD *)this + 3));
  v11 = (void *)(v22 - 12);
  if ( (int *)(v22 - 12) != &dword_FAFC38 )
  {
    v13 = (unsigned int *)(v22 - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v11);
  }
  return 1;
}


// ===== _ZN10TileEntity10setChangedEv @ 0x17bf84 =====
int __fastcall TileEntity::setChanged(int this)
{
  *(_BYTE *)(this + 92) = 1;
  return this;
}


// ===== _ZN10TileEntity13distanceToSqrERK4Vec3 @ 0x17bf8c =====
float __fastcall TileEntity::distanceToSqr(_DWORD *a1, float *a2)
{
  int v4; // r7
  int v5; // r6
  int v6; // r5
  _DWORD v8[3]; // [sp+0h] [bp-34h] BYREF
  _DWORD v9[3]; // [sp+Ch] [bp-28h] BYREF
  int v10[3]; // [sp+18h] [bp-1Ch] BYREF
  float v11; // [sp+24h] [bp-10h] BYREF
  float v12; // [sp+28h] [bp-Ch]
  float v13; // [sp+2Ch] [bp-8h]

  v8[0] = 1056964608;
  v8[1] = 1056964608;
  v8[2] = 1056964608;
  TilePos::TilePos(v9, v8);
  v4 = a1[3];
  v5 = v9[1] + a1[2];
  v6 = a1[1];
  v10[1] = v5;
  v10[2] = v9[2] + v4;
  v10[0] = v9[0] + v6;
  Vec3::Vec3(&v11, v10);
  return (float)((float)((float)(v11 - *a2) * (float)(v11 - *a2)) + (float)((float)(v12 - a2[1]) * (float)(v12 - a2[1])))
       + (float)((float)(v13 - a2[2]) * (float)(v13 - a2[2]));
}


// ===== _ZN10TileEntity12clearRemovedEv @ 0x17c008 =====
int __fastcall TileEntity::clearRemoved(int this)
{
  *(_BYTE *)(this + 68) = 0;
  return this;
}


// ===== _ZN10TileEntity6isTypeE14TileEntityType @ 0x17c010 =====
bool __fastcall TileEntity::isType(int a1, int a2)
{
  return *(_DWORD *)(a1 + 48) == a2;
}


// ===== _ZN10TileEntity6isTypeEPS_14TileEntityType @ 0x17c01c =====
int __fastcall TileEntity::isType(int a1, int a2)
{
  if ( a1 )
    return TileEntity::isType(a1, a2);
  return a1;
}


// ===== _ZN10TileEntity18_destructionWobbleERfS0_S0_ @ 0x17c024 =====
int __fastcall TileEntity::_destructionWobble(double this, float *a2, float *a3)
{
  float v3; // s14
  double v4; // kr00_8
  float v7; // s15
  float v8; // s15
  float v9; // s21
  float v10; // s20
  float v11; // s24
  double v12; // d9
  float v13; // s22
  double v14; // r0
  double v15; // d8
  float v16; // s20
  float v17; // s14

  v3 = *(float *)(LODWORD(this) + 88);
  v4 = this;
  if ( v3 > 0.0 )
  {
    v7 = *(float *)(LODWORD(this) + 72) + 0.016667;
    *(float *)(LODWORD(this) + 72) = v7;
    if ( v7 > 0.2 )
    {
      v8 = (float)(v3 * 0.05) + 0.01;
      v9 = v8 * *(float *)(LODWORD(this) + 76);
      v10 = v8 * *(float *)(LODWORD(this) + 80);
      v11 = v8 * *(float *)(LODWORD(this) + 84);
      v12 = (float)((float)(COERCE_FLOAT(Mth::random((Mth *)LODWORD(this))) + -0.5) * (float)(6.2832 * 0.15));
      v13 = cos(v12);
      v14 = sin(v12);
      *(float *)&v12 = v14;
      *((float *)&v12 + 1) = (float)(*(float *)&v12 * v11) + (float)(v13 * v10);
      v15 = (float)((float)(COERCE_FLOAT(Mth::random((Mth *)LODWORD(v14))) + -0.5) * (float)(6.2832 * 0.15));
      *(float *)&v12 = (float)(v13 * v11) - (float)(*(float *)&v12 * v10);
      v16 = cos(v15);
      this = sin(v15);
      v17 = this;
      *(float *)HIDWORD(v4) = (float)(*(float *)HIDWORD(v4) + (float)(v16 * v9)) + (float)(*(float *)&v12 * v17);
      *a2 = *a2 + *((float *)&v12 + 1);
      *a3 = (float)(*a3 - (float)(v17 * v9)) + (float)(*(float *)&v12 * v16);
      *(_DWORD *)(LODWORD(v4) + 72) = 0;
    }
  }
  return LODWORD(this);
}


// ===== _ZN10TileEntity10_resetAABBEv @ 0x17c174 =====
int __fastcall TileEntity::_resetAABB(TileEntity *this)
{
  float v3[3]; // [sp+0h] [bp-18h] BYREF
  float v4[3]; // [sp+Ch] [bp-Ch] BYREF

  Vec3::Vec3(v3, (int *)this + 1);
  v4[1] = flt_F5AE14 + v3[1];
  v4[2] = flt_F5AE18 + v3[2];
  v4[0] = Vec3::ONE + v3[0];
  return AABB::set((int)this + 16, v3, v4);
}


// ===== _ZN10TileEntityC2E14TileEntityTypeRK7TilePosRKSs @ 0x17c1d4 =====
// Alternative name is '_ZN10TileEntityC1E14TileEntityTypeRK7TilePosRKSs'
int __fastcall TileEntity::TileEntity(int a1, int a2, int *a3)
{
  int v5; // lr
  int v6; // r1
  int v7; // r8
  int v9; // r2
  int v10; // r1
  int v11; // r2
  int v12; // lr
  int v13; // r5
  float v15[3]; // [sp+8h] [bp-30h] BYREF
  float v16[3]; // [sp+14h] [bp-24h] BYREF
  int v17[3]; // [sp+20h] [bp-18h] BYREF
  _DWORD v18[3]; // [sp+2Ch] [bp-Ch] BYREF

  v5 = a3[1];
  v6 = a3[2];
  v7 = a1 + 16;
  v9 = *a3;
  *(_DWORD *)(a1 + 8) = v5;
  *(_DWORD *)(a1 + 4) = v9;
  *(_DWORD *)(a1 + 12) = v6;
  *(_DWORD *)a1 = &off_428948;
  AABB::AABB((AABB *)(a1 + 16));
  *(_DWORD *)(a1 + 48) = a2;
  *(_DWORD *)(a1 + 44) = -1;
  *(_BYTE *)(a1 + 92) = 1;
  *(_BYTE *)(a1 + 56) = 0;
  v10 = TileEntity::_runningId;
  *(_DWORD *)(a1 + 60) = 0;
  *(_DWORD *)(a1 + 64) = 0;
  *(_DWORD *)(a1 + 52) = v10 + 1;
  *(_BYTE *)(a1 + 68) = 0;
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 76) = 0;
  *(_DWORD *)(a1 + 80) = 0;
  *(_DWORD *)(a1 + 84) = 0;
  *(_DWORD *)(a1 + 88) = 0;
  TileEntity::_runningId = v10 + 1;
  Vec3::Vec3(v15, a3);
  TilePos::TilePos(v18, &Vec3::ONE);
  v11 = a3[2];
  v12 = a3[1] + v18[1];
  v13 = *a3;
  v17[1] = v12;
  v17[2] = v11 + v18[2];
  v17[0] = v18[0] + v13;
  Vec3::Vec3(v16, v17);
  AABB::set(v7, v15, v16);
  TileEntity::_resetAABB((TileEntity *)a1);
  return a1;
}


// ===== _ZN10TileEntity10loadStaticER11CompoundTag @ 0x18493c =====
FurnaceTileEntity *__fastcall TileEntity::loadStatic(TileEntity *this, CompoundTag *a2)
{
  int String; // r0
  void *v4; // r0
  int *v5; // r10
  int Int; // r0
  void *v7; // r3
  int v8; // r0
  void *v9; // r3
  int v10; // r0
  void *v11; // r3
  FurnaceTileEntity *TileEntity; // r0
  FurnaceTileEntity *v13; // r4
  char *v14; // r0
  unsigned int *v16; // r3
  int v17; // r2
  unsigned int *v18; // r3
  int v19; // r2
  unsigned int *v20; // r2
  int v21; // r1
  unsigned int *v22; // r2
  int v23; // r1
  unsigned int *v24; // r2
  int v25; // r1
  char v26[4]; // [sp+4h] [bp-10h] BYREF
  char v27[4]; // [sp+8h] [bp-Ch] BYREF
  char *v28; // [sp+Ch] [bp-8h] BYREF
  int v29; // [sp+10h] [bp-4h] BYREF
  int v30; // [sp+14h] [bp+0h] BYREF
  int v31; // [sp+18h] [bp+4h]
  int v32; // [sp+1Ch] [bp+8h]

  sub_3AC20C(&v30, "id", v27);
  String = CompoundTag::getString(this, &v30);
  sub_3AB8DC(&v28, String);
  v4 = (void *)(v30 - 12);
  if ( (int *)(v30 - 12) != &dword_FAFC38 )
  {
    v16 = (unsigned int *)(v30 - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v4);
  }
  v5 = (int *)std::_Rb_tree<std::string,std::pair<std::string const,TileEntityType>,std::_Select1st<std::pair<std::string const,TileEntityType>>,std::less<std::string>,std::allocator<std::pair<std::string const,TileEntityType>>>::find(
                (int)&TileEntity::idClassMap,
                (const void **)&v28);
  if ( v5 == &dword_F5AA68 )
  {
    v13 = 0;
  }
  else
  {
    v30 = 0;
    v31 = 0;
    v32 = 0;
    sub_3AC20C(&v29, "x", v26);
    Int = CompoundTag::getInt(this, &v29);
    v7 = (void *)(v29 - 12);
    v30 = Int;
    if ( (int *)(v29 - 12) != &dword_FAFC38 )
    {
      v24 = (unsigned int *)(v29 - 4);
      __dmb(0xFu);
      do
        v25 = __ldrex(v24);
      while ( __strex(v25 - 1, v24) );
      __dmb(0xFu);
      if ( v25 <= 0 )
        operator delete(v7);
    }
    sub_3AC20C(&v29, "y", v26);
    v8 = CompoundTag::getInt(this, &v29);
    v9 = (void *)(v29 - 12);
    v31 = v8;
    if ( (int *)(v29 - 12) != &dword_FAFC38 )
    {
      v22 = (unsigned int *)(v29 - 4);
      __dmb(0xFu);
      do
        v23 = __ldrex(v22);
      while ( __strex(v23 - 1, v22) );
      __dmb(0xFu);
      if ( v23 <= 0 )
        operator delete(v9);
    }
    sub_3AC20C(&v29, "z", v26);
    v10 = CompoundTag::getInt(this, &v29);
    v11 = (void *)(v29 - 12);
    v32 = v10;
    if ( (int *)(v29 - 12) != &dword_FAFC38 )
    {
      v20 = (unsigned int *)(v29 - 4);
      __dmb(0xFu);
      do
        v21 = __ldrex(v20);
      while ( __strex(v21 - 1, v20) );
      __dmb(0xFu);
      if ( v21 <= 0 )
        operator delete(v11);
    }
    TileEntity = TileEntityFactory::createTileEntity(v5[5], (const TilePos *)&v30);
    v13 = TileEntity;
    if ( TileEntity )
      (*(void (__fastcall **)(FurnaceTileEntity *, TileEntity *))(*(_DWORD *)TileEntity + 8))(TileEntity, this);
  }
  v14 = v28 - 12;
  if ( v28 - 12 != (char *)&dword_FAFC38 )
  {
    v18 = (unsigned int *)(v28 - 4);
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 <= 0 )
      operator delete(v14);
  }
  return v13;
}


// ===== _ZN10TileEntity5setIdE14TileEntityTypeRKSs @ 0x184bf0 =====
void __fastcall TileEntity::setId(char *a1, const void **a2)
{
  int *v2; // r6
  int v3; // r5
  char *v4; // r9
  size_t v5; // r8
  _DWORD *v6; // r6
  size_t v7; // r4
  size_t v8; // r11
  int v9; // r0
  int v10; // r1
  int v11; // r3
  size_t v12; // r2
  size_t v13; // r10
  int v14; // r0
  char *v15; // r4
  char *v16; // r0
  char *v17; // r0
  unsigned int *v18; // r3
  int v19; // r2
  int *v20; // r8
  int v21; // r0
  _DWORD *v22; // r1
  unsigned int v23; // r5
  unsigned int v24; // r6
  size_t v25; // r2
  unsigned int v26; // r0
  int v27; // r6
  _DWORD *v28; // r0
  _DWORD *v29; // r1
  void *v30; // r2
  char *v31; // r0
  char *v32; // r4
  unsigned int *v33; // r3
  int v34; // r2
  char *v37; // [sp+Ch] [bp-18h]
  char v38[8]; // [sp+10h] [bp-14h] BYREF
  void *s1; // [sp+18h] [bp-Ch] BYREF
  char *v40; // [sp+1Ch] [bp-8h] BYREF

  v2 = (int *)std::_Rb_tree<std::string,std::pair<std::string const,TileEntityType>,std::_Select1st<std::pair<std::string const,TileEntityType>>,std::less<std::string>,std::allocator<std::pair<std::string const,TileEntityType>>>::find(
                (int)&TileEntity::idClassMap,
                a2);
  if ( v2 != &dword_F5AA68 )
    return;
  sub_3AB8DC(&s1, a2);
  v3 = dword_F5AA6C;
  v40 = a1;
  if ( dword_F5AA6C )
  {
    v4 = (char *)s1;
    v5 = *((_DWORD *)s1 - 3);
    v37 = (char *)s1;
    while ( 1 )
    {
      v6 = *(_DWORD **)(v3 + 16);
      v7 = *(v6 - 3);
      if ( v7 >= v5 )
        v8 = v5;
      else
        v8 = *(v6 - 3);
      v9 = memcmp(v4, *(const void **)(v3 + 16), v8);
      if ( !v9 )
        v9 = v5 - v7;
      v10 = 1;
      if ( v9 >= 0 )
      {
        v10 = 0;
        v11 = *(_DWORD *)(v3 + 12);
      }
      else
      {
        v11 = *(_DWORD *)(v3 + 8);
      }
      if ( !v11 )
        break;
      v3 = v11;
    }
    v12 = v8;
    v13 = v7;
    if ( !v10 )
      goto LABEL_16;
  }
  else
  {
    v3 = (int)v2;
  }
  v20 = (int *)dword_F5AA70;
  if ( dword_F5AA70 == v3 )
    goto LABEL_31;
  v21 = sub_37F3D0(v3);
  v4 = (char *)s1;
  v5 = *((_DWORD *)s1 - 3);
  v37 = (char *)s1;
  v6 = *(_DWORD **)(v21 + 16);
  v13 = *(v6 - 3);
  if ( v13 >= v5 )
    v12 = *((_DWORD *)s1 - 3);
  else
    v12 = *(v6 - 3);
LABEL_16:
  v14 = memcmp(v6, v4, v12);
  if ( !v14 )
    v14 = v13 - v5;
  if ( v14 >= 0 )
  {
    v15 = v37;
    goto LABEL_20;
  }
  v20 = (int *)v3;
  if ( v3 )
  {
LABEL_31:
    if ( v20 == &dword_F5AA68 )
    {
      v27 = 1;
    }
    else
    {
      v22 = (_DWORD *)v20[4];
      v23 = *((_DWORD *)s1 - 3);
      v24 = *(v22 - 3);
      if ( v24 >= v23 )
        v25 = *((_DWORD *)s1 - 3);
      else
        v25 = *(v22 - 3);
      v26 = memcmp(s1, v22, v25);
      if ( !v26 )
        v26 = v23 - v24;
      v27 = v26 >> 31;
    }
    v28 = (_DWORD *)operator new(0x18u);
    v29 = v28;
    if ( v28 )
    {
      v28[1] = 0;
      v28[2] = 0;
      v28[3] = 0;
      v30 = s1;
      v31 = v40;
      *v29 = 0;
      v29[4] = v30;
      s1 = &dword_FAFC44;
      v29[5] = v31;
    }
    sub_37F3E0(v27, v29, v20, &dword_F5AA68);
    v37 = (char *)s1;
    ++dword_F5AA78;
    v15 = (char *)s1;
    goto LABEL_20;
  }
  v15 = v4;
  v37 = v4;
LABEL_20:
  v16 = v15 - 12;
  if ( v15 - 12 != (char *)&dword_FAFC38 )
  {
    v32 = v37;
    __dmb(0xFu);
    v33 = (unsigned int *)(v32 - 4);
    do
      v34 = __ldrex(v33);
    while ( __strex(v34 - 1, v33) );
    __dmb(0xFu);
    if ( v34 <= 0 )
      operator delete(v16);
  }
  s1 = a1;
  sub_3AB8DC(&v40, a2);
  std::_Rb_tree<TileEntityType,std::pair<TileEntityType const,std::string>,std::_Select1st<std::pair<TileEntityType const,std::string>>,std::less<TileEntityType>,std::allocator<std::pair<TileEntityType const,std::string>>>::_M_insert_unique<std::pair<TileEntityType,std::string>>(
    (int)v38,
    &TileEntity::classIdMap,
    (int *)&s1);
  v17 = v40 - 12;
  if ( v40 - 12 != (char *)&dword_FAFC38 )
  {
    v18 = (unsigned int *)(v40 - 4);
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 <= 0 )
      operator delete(v17);
  }
}


// ===== _ZN10TileEntity16initTileEntitiesEv @ 0x184dc8 =====
void __fastcall TileEntity::initTileEntities(TileEntity *this)
{
  char *v1; // r0
  char *v2; // r0
  char *v3; // r0
  char *v4; // r0
  char *v5; // r0
  unsigned int *v6; // r2
  int v7; // r3
  unsigned int *v8; // r3
  int v9; // r2
  unsigned int *v10; // r3
  int v11; // r2
  unsigned int *v12; // r3
  int v13; // r2
  unsigned int *v14; // r3
  int v15; // r2
  _BYTE v16[4]; // [sp+4h] [bp-10h] BYREF
  const void *v17[2]; // [sp+Ch] [bp-8h] BYREF

  sub_3AC20C(v17, "Furnace", v16);
  TileEntity::setId((_BYTE *)&dword_0 + 1, v17);
  v1 = (char *)v17[0] - 12;
  if ( (char *)v17[0] - 12 != (char *)&dword_FAFC38 )
  {
    v6 = (unsigned int *)((char *)v17[0] - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v1);
  }
  sub_3AC20C(v17, "Chest", v16);
  TileEntity::setId((_BYTE *)&dword_0 + 2, v17);
  v2 = (char *)v17[0] - 12;
  if ( (char *)v17[0] - 12 != (char *)&dword_FAFC38 )
  {
    v14 = (unsigned int *)((char *)v17[0] - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v2);
  }
  sub_3AC20C(v17, "NetherReactor", v16);
  TileEntity::setId((_BYTE *)&dword_0 + 3, v17);
  v3 = (char *)v17[0] - 12;
  if ( (char *)v17[0] - 12 != (char *)&dword_FAFC38 )
  {
    v12 = (unsigned int *)((char *)v17[0] - 4);
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
    __dmb(0xFu);
    if ( v13 <= 0 )
      operator delete(v3);
  }
  sub_3AC20C(v17, "Sign", v16);
  TileEntity::setId(&byte_4, v17);
  v4 = (char *)v17[0] - 12;
  if ( (char *)v17[0] - 12 != (char *)&dword_FAFC38 )
  {
    v10 = (unsigned int *)((char *)v17[0] - 4);
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 <= 0 )
      operator delete(v4);
  }
  sub_3AC20C(v17, "MobSpawner", v16);
  TileEntity::setId(&byte_5, v17);
  v5 = (char *)v17[0] - 12;
  if ( (char *)v17[0] - 12 != (char *)&dword_FAFC38 )
  {
    v8 = (unsigned int *)((char *)v17[0] - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v5);
  }
}


// ===== DATA _ZTV10TileEntity @ 0x428940 =====
// hex: 000000000000000095d01500d5da1500add015005d4d160089f91500d1d01500
// ===== DATA _ZTV10TileEntity_ptr @ 0x481620 =====
// hex: 408942000828fa00d0994200207e42006830430090784200608c420048234300
// ===== DATA _ZN10TileEntity10classIdMapE_ptr @ 0x481760 =====
// hex: 4caaf500c8fd470078074800a007480010f74700e8054800bcaaf500f4fd3e00
// ===== DATA _ZN10TileEntity10_runningIdE_ptr @ 0x481938 =====
// hex: 48aaf500389f4200cca73d00e027fa0030a1420013ff3e00aca73d00f4a83d00
// ===== DATA _ZN10TileEntity10idClassMapE_ptr @ 0x4819c8 =====
// hex: 64aaf50090a2420048cbf900eccbf900e8cbf9005563180098adf50050adf500
// ===== DATA _ZN10TileEntity10_runningIdE @ 0xf5aa48 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN10TileEntity10classIdMapE @ 0xf5aa4c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN10TileEntity10idClassMapE @ 0xf5aa64 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
