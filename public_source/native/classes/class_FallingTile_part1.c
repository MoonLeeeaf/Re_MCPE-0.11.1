// ===== _ZN11FallingTile10isPickableEv @ 0x2dbb10 =====
int __fastcall FallingTile::isPickable(FallingTile *this)
{
  return *((unsigned __int8 *)this + 321) ^ 1;
}


// ===== _ZN11FallingTile19getShadowHeightOffsEv @ 0x2dbb1c =====
int __fastcall FallingTile::getShadowHeightOffs(FallingTile *this)
{
  return 0;
}


// ===== _ZN11FallingTileD2Ev @ 0x2dce18 =====
// Alternative name is '_ZN11FallingTileD1Ev'
void __fastcall FallingTile::~FallingTile(FallingTile *this)
{
  *(_DWORD *)this = &off_4424B8;
  Entity::~Entity(this);
}


// ===== _ZN11FallingTileD0Ev @ 0x2dce38 =====
void __fastcall FallingTile::~FallingTile(FallingTile *this)
{
  *(_DWORD *)this = &off_4424B8;
  Entity::~Entity(this);
  operator delete(this);
}


// ===== _ZN11FallingTile22readAdditionalSaveDataEPK11CompoundTag @ 0x2e3f84 =====
void __fastcall FallingTile::readAdditionalSaveData(FallingTile *this, const CompoundTag *a2)
{
  char *v4; // r0
  char *v5; // r0
  int Byte; // r0
  char *v7; // r2
  char *v8; // r3
  bool v9; // zf
  unsigned int *v10; // r2
  int v11; // r3
  unsigned int *v12; // r2
  int v13; // r1
  unsigned int *v14; // r3
  int v15; // r2
  int v16; // [sp+4h] [bp+0h] BYREF
  char *v17; // [sp+Ch] [bp+8h] BYREF

  sub_3AC20C(&v17, "Tile", &v16);
  CompoundTag::getByte((int)a2, (const void **)&v17);
  v4 = v17 - 12;
  if ( v17 - 12 != (char *)&dword_FAFC38 )
  {
    v10 = (unsigned int *)(v17 - 4);
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 <= 0 )
      operator delete(v4);
  }
  sub_3AC20C(&v17, "Data", &v16);
  CompoundTag::getByte((int)a2, (const void **)&v17);
  v5 = v17 - 12;
  if ( v17 - 12 != (char *)&dword_FAFC38 )
  {
    v14 = (unsigned int *)(v17 - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v5);
  }
  sub_3AC20C(&v17, "Time", &v16);
  Byte = CompoundTag::getByte((int)a2, (const void **)&v17);
  v7 = v17;
  v8 = v17 - 12;
  v9 = v17 - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 83) = Byte;
  if ( !v9 )
  {
    v12 = (unsigned int *)(v7 - 4);
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
    __dmb(0xFu);
    if ( v13 <= 0 )
      operator delete(v8);
  }
}


// ===== _ZN11FallingTile12_waitRemovalEv @ 0x304428 =====
_DWORD *__fastcall FallingTile::_waitRemoval(_DWORD *this)
{
  *(this + 82) = 0;
  *(this + 81) = 1;
  *(this + 20) = 0;
  *(this + 19) = 0;
  *(this + 18) = 0;
  return this;
}


// ===== _ZN11FallingTile8getLevelEv @ 0x304440 =====
int __fastcall FallingTile::getLevel(FallingTile *this)
{
  return *((_DWORD *)this + 14);
}


// ===== _ZN11FallingTile10normalTickEv @ 0x30445c =====
void __fastcall FallingTile::normalTick(FallingTile *this)
{
  int v1; // r3
  int v3; // r3
  float v4; // s15
  int v5; // r3
  int v6; // r1
  int v7; // r2
  void (__fastcall *v8)(FallingTile *, _DWORD, _DWORD, _DWORD); // r5
  int v9; // r3
  float v10; // s13
  int v11; // r5
  float v12; // s14
  float v13; // s13
  float v14; // s12
  TileSource *v15; // r0
  TileSource *v16; // r0
  void (__fastcall *v17)(FallingTile *, unsigned __int8 *, int); // r5
  int v18; // [sp+10h] [bp-20h] BYREF
  int v19[3]; // [sp+14h] [bp-1Ch] BYREF
  unsigned __int8 v20[16]; // [sp+20h] [bp-10h] BYREF

  v1 = *((_DWORD *)this + 81);
  if ( v1 )
  {
    if ( v1 == 1 )
    {
      v3 = *((_DWORD *)this + 82);
      *((_DWORD *)this + 82) = v3 + 1;
      if ( v3 > 5 )
        (*(void (__fastcall **)(FallingTile *))(*(_DWORD *)this + 12))(this);
    }
  }
  else
  {
    v4 = *((float *)this + 19) - 0.04;
    v5 = *(_DWORD *)this;
    v6 = *((_DWORD *)this + 7);
    v7 = *((_DWORD *)this + 83);
    *((_DWORD *)this + 15) = *((_DWORD *)this + 6);
    v8 = *(void (__fastcall **)(FallingTile *, _DWORD, _DWORD, _DWORD))(v5 + 44);
    v9 = *((_DWORD *)this + 8);
    *((_DWORD *)this + 83) = v7 + 1;
    *((_DWORD *)this + 16) = v6;
    *((_DWORD *)this + 17) = v9;
    *((float *)this + 19) = v4;
    v8(this, *((_DWORD *)this + 18), LODWORD(v4), *((_DWORD *)this + 20));
    v10 = *((float *)this + 20);
    v11 = *(unsigned __int8 *)(*((_DWORD *)this + 14) + 12);
    v12 = *((float *)this + 19) * 0.98;
    *((float *)this + 18) = *((float *)this + 18) * 0.98;
    *((float *)this + 19) = v12;
    *((float *)this + 20) = v10 * 0.98;
    if ( !v11 )
    {
      TilePos::TilePos((TilePos *)v19, *((float *)this + 6), *((float *)this + 7), *((float *)this + 8));
      if ( *((_BYTE *)this + 269) )
      {
        v13 = *((float *)this + 20);
        v14 = *((float *)this + 19) * -0.5;
        *((float *)this + 18) = *((float *)this + 18) * 0.7;
        *((float *)this + 19) = v14;
        *((float *)this + 20) = v13 * 0.7;
        FallingTile::getTile((FallingTile *)&v18, (int)this);
        v15 = (TileSource *)*((_DWORD *)this + 12);
        v20[0] = v18;
        if ( TileSource::mayPlace(v15, v20, (TilePos *)v19, 1, 0, 1, 0) )
        {
          v16 = (TileSource *)*((_DWORD *)this + 12);
          *(_WORD *)v20 = v18;
          TileSource::setTileAndData(v16, v19, v20, 3);
          FallingTile::_waitRemoval(this);
        }
        else
        {
          v17 = *(void (__fastcall **)(FallingTile *, unsigned __int8 *, int))(*(_DWORD *)this + 280);
          ItemInstance::ItemInstance((ItemInstance *)v20, (unsigned __int8)v18, 1, BYTE1(v18));
          v17(this, v20, 1065353216);
          (*(void (__fastcall **)(FallingTile *))(*(_DWORD *)this + 12))(this);
        }
      }
      else if ( *((int *)this + 83) > 100 && !*(_BYTE *)(*((_DWORD *)this + 14) + 12) )
      {
        (*(void (__fastcall **)(FallingTile *))(*(_DWORD *)this + 12))(this);
      }
    }
  }
}


// ===== _ZN11FallingTile21addAdditionalSaveDataEP11CompoundTag @ 0x3045d4 =====
void __fastcall FallingTile::addAdditionalSaveData(FallingTile *this, CompoundTag *a2)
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
  int v13; // [sp+0h] [bp-10h] BYREF
  _BYTE v14[4]; // [sp+8h] [bp-8h] BYREF
  char *v15; // [sp+Ch] [bp-4h] BYREF

  FallingTile::getTile((FallingTile *)v14, (int)this);
  sub_3AC20C(&v15, "Tile", &v13);
  CompoundTag::putByte((int)a2, (const void **)&v15, v14[0]);
  v4 = v15 - 12;
  if ( v15 - 12 != (char *)&dword_FAFC38 )
  {
    v7 = (unsigned int *)(v15 - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v4);
  }
  sub_3AC20C(&v15, "Data", &v13);
  CompoundTag::putByte((int)a2, (const void **)&v15, v14[1]);
  v5 = v15 - 12;
  if ( v15 - 12 != (char *)&dword_FAFC38 )
  {
    v11 = (unsigned int *)(v15 - 4);
    __dmb(0xFu);
    do
      v12 = __ldrex(v11);
    while ( __strex(v12 - 1, v11) );
    __dmb(0xFu);
    if ( v12 <= 0 )
      operator delete(v5);
  }
  sub_3AC20C(&v15, "Time", &v13);
  CompoundTag::putByte((int)a2, (const void **)&v15, *((unsigned __int8 *)this + 332));
  v6 = v15 - 12;
  if ( v15 - 12 != (char *)&dword_FAFC38 )
  {
    v9 = (unsigned int *)(v15 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v6);
  }
}


// ===== _ZN11FallingTile4initEv @ 0x30c320 =====
int __fastcall FallingTile::init(FallingTile *this)
{
  int v1; // r3
  void (__fastcall *v2)(FallingTile *, int, int); // r3
  SynchedEntityData *v4; // r7
  float v5; // s14
  int result; // r0
  int v7; // r7
  int v8; // r3
  unsigned int v9; // r3
  unsigned int v10; // r2
  char v11; // r3

  v1 = *(_DWORD *)this;
  *((_DWORD *)this + 58) = 31;
  *((_DWORD *)this + 83) = 0;
  v2 = *(void (__fastcall **)(FallingTile *, int, int))(v1 + 344);
  *((_BYTE *)this + 268) = 1;
  v4 = (FallingTile *)((char *)this + 8);
  v2(this, 1065017672, 1065017672);
  v5 = *((float *)this + 44);
  *((_BYTE *)this + 312) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  *((float *)this + 42) = v5 * 0.5;
  result = SynchedEntityData::_find(v4, 0x14u);
  if ( !result )
  {
    SynchedEntityData::_resizeToContain((char **)v4, 0x14u);
    v7 = *((_DWORD *)this + 2);
    result = operator new(0xCu);
    *(_BYTE *)(result + 5) = 20;
    *(_BYTE *)(result + 6) = 1;
    *(_BYTE *)(result + 4) = 2;
    *(_DWORD *)(result + 8) = 0;
    *(_DWORD *)result = &off_427E68;
    v8 = *(_DWORD *)(v7 + 80);
    *(_DWORD *)(v7 + 80) = result;
    if ( v8 )
      result = (*(int (__fastcall **)(int))(*(_DWORD *)v8 + 4))(v8);
    v9 = *((unsigned __int8 *)this + 20);
    v10 = *((unsigned __int8 *)this + 21);
    if ( v9 >= 0x14 )
      LOBYTE(v9) = 20;
    *((_BYTE *)this + 20) = v9;
    if ( v10 < 0x14 )
      v11 = 20;
    else
      v11 = v10;
    *((_BYTE *)this + 21) = v11;
  }
  return result;
}


// ===== _ZN11FallingTileC1ER10TileSourcefff8FullTile @ 0x30c3d8 =====
// Alternative name is '_ZN11FallingTileC2ER10TileSourcefff8FullTile'
int __fastcall FallingTile::FallingTile(int a1, unsigned int a2, int a3, int a4, int a5, unsigned __int8 *a6)
{
  int v9; // r5
  int v10; // r0
  unsigned int v11; // r3
  unsigned int v12; // r1
  unsigned int v13; // r2

  Entity::Entity((Entity *)a1, a2, 0);
  *(_DWORD *)(a1 + 324) = 0;
  *(_DWORD *)a1 = &off_4424B8;
  FallingTile::init((FallingTile *)a1);
  (*(void (__fastcall **)(int, int, int, int))(*(_DWORD *)a1 + 16))(a1, a3, a4, a5);
  *(_DWORD *)(a1 + 188) = a3;
  *(_DWORD *)(a1 + 60) = a3;
  *(_DWORD *)(a1 + 192) = a4;
  *(_DWORD *)(a1 + 64) = a4;
  *(_DWORD *)(a1 + 196) = a5;
  *(_DWORD *)(a1 + 68) = a5;
  v9 = *a6 + (a6[1] << 8);
  v10 = SynchedEntityData::_get((SynchedEntityData *)(a1 + 8), 20);
  if ( v10 && v9 != *(_DWORD *)(v10 + 8) )
  {
    *(_DWORD *)(v10 + 8) = v9;
    v11 = *(unsigned __int8 *)(v10 + 5);
    *(_BYTE *)(v10 + 6) = 1;
    v12 = *(unsigned __int8 *)(a1 + 20);
    v13 = *(unsigned __int8 *)(a1 + 21);
    if ( v11 < v12 )
      LOBYTE(v12) = v11;
    *(_BYTE *)(a1 + 20) = v12;
    if ( v11 < v13 )
      LOBYTE(v11) = v13;
    *(_BYTE *)(a1 + 21) = v11;
  }
  return a1;
}


// ===== _ZN11FallingTileC1ER10TileSource @ 0x30c470 =====
// Alternative name is '_ZN11FallingTileC2ER10TileSource'
void __fastcall FallingTile::FallingTile(FallingTile *this, TileSource *a2)
{
  __int16 v2[4]; // [sp+8h] [bp-8h] BYREF

  v2[0] = FullTile::AIR;
  FallingTile::FallingTile((int)this, (unsigned int)a2, 0, 0, 0, (unsigned __int8 *)v2);
}


// ===== DATA _ZTV11FallingTile @ 0x4424b0 =====
// hex: 000000000000000019ce2d0039ce2d00d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV11FallingTile_ptr @ 0x48348c =====
// hex: b0244400b8054400980c440050d74300281e44008856fa008c56fa0098154400
