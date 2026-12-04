// ===== _ZN12BaseRailTile16getResourceCountEP6Random @ 0x28722c =====
int __fastcall BaseRailTile::getResourceCount(BaseRailTile *this, Random *a2)
{
  return 1;
}


// ===== _ZN12BaseRailTile11updateStateEP10TileSourceiiiiii @ 0x287230 =====
void __fastcall BaseRailTile::updateState(
        BaseRailTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  ;
}


// ===== _ZN12BaseRailTile8onRemoveEP10TileSourceiii @ 0x288d00 =====
TileSource *__fastcall BaseRailTile::onRemove(BaseRailTile *this, TileSource *a2, int a3, int a4, int a5)
{
  int v6; // [sp+0h] [bp-10h] BYREF
  _DWORD v7[3]; // [sp+4h] [bp-Ch] BYREF

  v7[0] = a3;
  v7[1] = a4;
  v7[2] = a5;
  return TileSource::getTileAndData((TileSource *)&v6, a2, (const TilePos *)v7);
}


// ===== _ZN12BaseRailTile8mayPlaceEP10TileSourceiii @ 0x2899a8 =====
int __fastcall BaseRailTile::mayPlace(BaseRailTile *this, TileSource *a2, int a3, int a4, int a5)
{
  return TileSource::isTopSolidBlocking(a2, a3, a4 - 1, a5);
}


// ===== _ZN12BaseRailTile8getShapeEhR4AABBb @ 0x289f40 =====
AABB *__fastcall BaseRailTile::getShape(BaseRailTile *this, unsigned __int8 a2, AABB *a3, bool a4)
{
  float v5; // r6

  if ( (unsigned __int8)(a2 - 2) > 3u )
    v5 = 0.125;
  else
    v5 = 0.625;
  AABB::set((int)a3, 0.0, 0.0, 0.0, 1.0, v5, 1.0);
  return a3;
}


// ===== _ZN12BaseRailTile7getAABBEP10TileSourceiiiR4AABBibi @ 0x28a028 =====
float *__fastcall BaseRailTile::getAABB(
        BaseRailTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        AABB *a6,
        int a7,
        bool a8,
        int a9)
{
  float v12; // s15
  float *v13; // r0
  float v14[4]; // [sp+4h] [bp-10h] BYREF

  if ( !a8 )
    return (float *)&AABB::EMPTY;
  v12 = 0.5;
  v14[0] = 1.0;
  v14[2] = 1.0;
  if ( (unsigned int)(TileSource::getData(a2, a3, a4, a5) - 2) > 4 )
    v12 = 0.0625;
  v14[1] = v12;
  v13 = (float *)AABB::set((int)a6, &Vec3::ZERO, v14);
  return AABB::move(v13, (float)a3, (float)a4, (float)a5);
}


// ===== _ZN12BaseRailTileD2Ev @ 0x28c36c =====
// Alternative name is '_ZN12BaseRailTileD1Ev'
void __fastcall BaseRailTile::~BaseRailTile(BaseRailTile *this)
{
  int v1; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v1 = *((_DWORD *)this + 34);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
}


// ===== _ZN12BaseRailTileD0Ev @ 0x28c928 =====
void __fastcall BaseRailTile::~BaseRailTile(BaseRailTile *this)
{
  int v1; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v1 = *((_DWORD *)this + 34);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
  operator delete(this);
}


// ===== _ZN12BaseRailTile4Rail10connectsToEPS0_ @ 0x29d7f8 =====
int __fastcall BaseRailTile::Rail::connectsTo(int a1, int a2)
{
  int *v2; // r3
  int result; // r0
  int v4; // r2
  int v5; // r4
  int v6; // r5

  v2 = *(int **)(a1 + 20);
  result = -1431655765 * ((*(_DWORD *)(a1 + 24) - (int)v2) >> 2);
  if ( result )
  {
    v4 = 0;
    do
    {
      v5 = *v2;
      ++v4;
      v6 = v2[2];
      v2 += 3;
      if ( *(_DWORD *)(a2 + 4) == v5 && *(_DWORD *)(a2 + 12) == v6 )
        return 1;
    }
    while ( v4 != result );
    return 0;
  }
  return result;
}


// ===== _ZN12BaseRailTile4Rail13hasConnectionEiii @ 0x29d838 =====
int __fastcall BaseRailTile::Rail::hasConnection(BaseRailTile::Rail *this, int a2, int a3, int a4)
{
  _DWORD *v4; // r2
  int result; // r0
  int i; // r4

  v4 = (_DWORD *)*((_DWORD *)this + 5);
  result = -1431655765 * ((*((_DWORD *)this + 6) - (int)v4) >> 2);
  if ( result )
  {
    for ( i = 0; i != result; ++i )
    {
      if ( *v4 == a2 && v4[2] == a4 )
        return 1;
      v4 += 3;
    }
    return 0;
  }
  return result;
}


// ===== _ZN12BaseRailTile4Rail12canConnectToEPS0_ @ 0x29d878 =====
bool __fastcall BaseRailTile::Rail::canConnectTo(BaseRailTile::Rail *this, BaseRailTile::Rail *a2)
{
  return BaseRailTile::Rail::connectsTo((int)this, (int)a2)
      || -1431655765 * ((*((_DWORD *)this + 6) - *((_DWORD *)this + 5)) >> 2) != 2;
}


// ===== _ZN12BaseRailTile6isRailEi @ 0x29d8a4 =====
bool __fastcall BaseRailTile::isRail(BaseRailTile *this, int a2)
{
  return (BaseRailTile *)*(unsigned __int8 *)(Tile::rail + 68) == this
      || this == (BaseRailTile *)*(unsigned __int8 *)(Tile::goldenRail + 68);
}


// ===== _ZN12BaseRailTile6isRailEP10TileSourceiii @ 0x29d8d8 =====
bool __fastcall BaseRailTile::isRail(BaseRailTile *this, TileSource *a2, int a3, int a4, int a5)
{
  int v5; // r1
  BaseRailTile *v7; // [sp+Ch] [bp-8h] BYREF

  TileSource::getTile((TileSource *)&v7, this, (int)a2, a3, a4);
  return BaseRailTile::isRail((BaseRailTile *)(unsigned __int8)v7, v5);
}


// ===== _ZN12BaseRailTile4Rail7hasRailEiii @ 0x29d8fc =====
bool __fastcall BaseRailTile::Rail::hasRail(BaseRailTile **this, TileSource *a2, int a3, int a4, int a5)
{
  int savedregs; // [sp+0h] [bp+0h]
  int savedregsa; // [sp+0h] [bp+0h]

  return BaseRailTile::isRail(*this, a2, a3, a4, savedregs)
      || BaseRailTile::isRail(*this, a2, a3 + 1, a4, savedregsa)
      || BaseRailTile::isRail(*this, a2, a3 - 1, a4, a5);
}


// ===== _ZN12BaseRailTile4Rail25countPotentialConnectionsEv @ 0x29d938 =====
int __fastcall BaseRailTile::Rail::countPotentialConnections(BaseRailTile::Rail *this, int a2, int a3, int a4)
{
  int hasRail; // r5
  int v7; // [sp+0h] [bp-4h]
  int v8; // [sp+0h] [bp-4h]
  int v9; // [sp+0h] [bp-4h]

  hasRail = BaseRailTile::Rail::hasRail(
              (BaseRailTile **)this,
              *((TileSource **)this + 1),
              *((_DWORD *)this + 2),
              *((_DWORD *)this + 3) - 1,
              a4);
  if ( BaseRailTile::Rail::hasRail(
         (BaseRailTile **)this,
         *((TileSource **)this + 1),
         *((_DWORD *)this + 2),
         *((_DWORD *)this + 3) + 1,
         v7) )
  {
    ++hasRail;
  }
  if ( BaseRailTile::Rail::hasRail(
         (BaseRailTile **)this,
         (TileSource *)(*((_DWORD *)this + 1) - 1),
         *((_DWORD *)this + 2),
         *((_DWORD *)this + 3),
         v8) )
  {
    ++hasRail;
  }
  if ( BaseRailTile::Rail::hasRail(
         (BaseRailTile **)this,
         (TileSource *)(*((_DWORD *)this + 1) + 1),
         *((_DWORD *)this + 2),
         *((_DWORD *)this + 3),
         v9) )
  {
    ++hasRail;
  }
  return hasRail;
}


// ===== _ZN12BaseRailTileC2Eib @ 0x29da9c =====
// Alternative name is '_ZN12BaseRailTileC1Eib'
void __fastcall BaseRailTile::BaseRailTile(BaseRailTile *this, int a2, bool a3)
{
  int v5; // r1
  int v6; // r2
  int v7; // r3
  char *v8; // r8
  int *v9; // r12
  int v10; // r1
  int v11; // r2
  int v12; // r3
  unsigned int *v13; // r8
  int v14; // r3
  _DWORD v15[9]; // [sp+10h] [bp-34h] BYREF
  _BYTE v16[4]; // [sp+34h] [bp-10h] BYREF
  const void *v17[2]; // [sp+3Ch] [bp-8h] BYREF

  Tile::Tile(this, a2, (const Material *)Material::decoration);
  *((_BYTE *)this + 140) = a3;
  *(_DWORD *)this = &off_43BF10;
  Tile::setShape(this, 0.0, 0.0, 0.0, 1.0, 0.125, 1.0);
  sub_3AC20C(v17, "rail_normal", v16);
  Tile::getTextureUVCoordinateSet(v15, (int)this, v17, 0);
  v5 = v15[1];
  v6 = v15[2];
  v7 = v15[3];
  v8 = (char *)v17[0];
  v9 = (int *)((char *)v17[0] - 12);
  *((_DWORD *)this + 9) = v15[0];
  *((_DWORD *)this + 10) = v5;
  *((_DWORD *)this + 11) = v6;
  *((_DWORD *)this + 12) = v7;
  v10 = v15[5];
  v11 = v15[6];
  v12 = v15[7];
  *((_DWORD *)this + 13) = v15[4];
  *((_DWORD *)this + 14) = v10;
  *((_DWORD *)this + 15) = v11;
  *((_DWORD *)this + 16) = v12;
  if ( v9 != &dword_FAFC38 )
  {
    v13 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v9);
  }
  Tile::solid[*((unsigned __int8 *)this + 68)] = 0;
  Tile::lightBlock[*((unsigned __int8 *)this + 68)] = Brightness::MIN;
  *((_DWORD *)this + 24) = 1032805417;
  *((_DWORD *)this + 19) = 4;
  *((_DWORD *)this + 21) = 9;
}


// ===== _ZN12BaseRailTile13isUsesDataBitEv @ 0x29dba0 =====
int __fastcall BaseRailTile::isUsesDataBit(BaseRailTile *this)
{
  return *((unsigned __int8 *)this + 140);
}


// ===== _ZN12BaseRailTile16_updatePlacementEP10TileSourceiiiiiii @ 0x29dba8 =====
LevelChunk *__fastcall BaseRailTile::_updatePlacement(
        BaseRailTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  LevelChunk *result; // r0
  int v14; // r8
  TileSource *v15; // r0
  int v16; // r3
  char v17; // [sp+14h] [bp-34h] BYREF
  unsigned __int8 v18; // [sp+15h] [bp-33h]
  int v19; // [sp+18h] [bp-30h] BYREF
  int v20; // [sp+1Ch] [bp-2Ch]
  int v21; // [sp+20h] [bp-28h]
  _DWORD v22[3]; // [sp+24h] [bp-24h] BYREF
  _DWORD v23[3]; // [sp+30h] [bp-18h] BYREF
  int v24; // [sp+3Ch] [bp-Ch] BYREF
  int v25; // [sp+40h] [bp-8h]
  int v26; // [sp+44h] [bp-4h]

  result = (LevelChunk *)TileSource::getLevel(a2);
  if ( !*((_BYTE *)result + 12) )
  {
    v19 = a3;
    v21 = a5;
    v20 = a4;
    TileSource::getTileAndData((TileSource *)&v17, a2, (const TilePos *)&v19);
    v14 = v18;
    if ( *((_BYTE *)this + 140) )
      v14 = v18 & 7;
    v22[2] = v21;
    v22[1] = v20 - 1;
    v22[0] = v19;
    if ( TileSource::isTopSolidBlocking(a2, (const TilePos *)v22) )
    {
      if ( v14 == 2 )
      {
        v23[1] = v20;
        v23[0] = v19 + 1;
        v23[2] = v21;
        if ( (unsigned __int8)TileSource::isTopSolidBlocking(a2, (const TilePos *)v23) == 1 )
          return (LevelChunk *)(*(int (__fastcall **)(BaseRailTile *, TileSource *, int, int, int, _DWORD, int, int))(*(_DWORD *)this + 272))(
                                 this,
                                 a2,
                                 a3,
                                 a4,
                                 a5,
                                 v18,
                                 v14,
                                 a9);
      }
      else if ( v14 == 3 )
      {
        v25 = v20;
        v24 = v19 - 1;
        v26 = v21;
        if ( (unsigned __int8)TileSource::isTopSolidBlocking(a2, (const TilePos *)&v24) == 1 )
          return (LevelChunk *)(*(int (__fastcall **)(BaseRailTile *, TileSource *, int, int, int, _DWORD, int, int))(*(_DWORD *)this + 272))(
                                 this,
                                 a2,
                                 a3,
                                 a4,
                                 a5,
                                 v18,
                                 v14,
                                 a9);
      }
      else
      {
        if ( v14 == 4 )
        {
          v15 = a2;
          v16 = v21 - 1;
          v25 = v20;
        }
        else
        {
          if ( v14 != 5 )
            return (LevelChunk *)(*(int (__fastcall **)(BaseRailTile *, TileSource *, int, int, int, _DWORD, int, int))(*(_DWORD *)this + 272))(
                                   this,
                                   a2,
                                   a3,
                                   a4,
                                   a5,
                                   v18,
                                   v14,
                                   a9);
          v15 = a2;
          v25 = v20;
          v16 = v21 + 1;
        }
        v26 = v16;
        v24 = v19;
        if ( (unsigned __int8)TileSource::isTopSolidBlocking(v15, (const TilePos *)&v24) == 1 )
          return (LevelChunk *)(*(int (__fastcall **)(BaseRailTile *, TileSource *, int, int, int, _DWORD, int, int))(*(_DWORD *)this + 272))(
                                 this,
                                 a2,
                                 a3,
                                 a4,
                                 a5,
                                 v18,
                                 v14,
                                 a9);
      }
    }
    (*(void (__fastcall **)(BaseRailTile *, TileSource *, int, int, int, _DWORD, int))(*(_DWORD *)this + 128))(
      this,
      a2,
      a3,
      a4,
      a5,
      v18,
      1065353216);
    LOWORD(v22[0]) = 0;
    return TileSource::setTileAndData(a2, &v19, (unsigned __int8 *)v22, 3);
  }
  return result;
}


// ===== _ZN12BaseRailTile15neighborChangedEP10TileSourceiiiiii @ 0x29dcfc =====
LevelChunk *__fastcall BaseRailTile::neighborChanged(
        BaseRailTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  int v13; // [sp+1Ch] [bp-8h] BYREF

  TileSource::getTile((TileSource *)&v13, a2, a6, a7, a8);
  return BaseRailTile::_updatePlacement(this, a2, a3, a4, a5, a6, a7, a8, (unsigned __int8)v13);
}


// ===== _ZN12BaseRailTile4Rail9connectToEPS0_ @ 0x2a73a4 =====
LevelChunk *__fastcall BaseRailTile::Rail::connectTo(BaseRailTile::Rail *this, BaseRailTile::Rail *a2)
{
  int v3; // r5
  int v4; // r0
  int v5; // r2
  int *v6; // r3
  int *v7; // r1
  int hasConnection; // r9
  int v9; // r7
  unsigned __int8 v10; // r6
  unsigned __int8 v11; // r0
  int v12; // r5
  int v13; // r3
  const TilePos *v14; // r9
  int v15; // r7
  int v16; // r6
  int v17; // r4
  _BOOL4 isRail; // r0
  int v20; // [sp+0h] [bp-1Ch]
  int v21; // [sp+0h] [bp-1Ch]
  int v22; // [sp+0h] [bp-1Ch]
  char v23[4]; // [sp+8h] [bp-14h] BYREF
  int v24[4]; // [sp+Ch] [bp-10h] BYREF

  v3 = *((_DWORD *)a2 + 1);
  v4 = *((_DWORD *)a2 + 2);
  v5 = *((_DWORD *)a2 + 3);
  v6 = (int *)*((_DWORD *)this + 6);
  v7 = (int *)*((_DWORD *)this + 7);
  v24[0] = v3;
  v24[1] = v4;
  v24[2] = v5;
  if ( v6 == v7 )
  {
    std::vector<TilePos>::_M_emplace_back_aux<TilePos>((_DWORD *)this + 5, v24);
  }
  else
  {
    if ( v6 )
    {
      *v6 = v3;
      v6[1] = v4;
      v6[2] = v5;
    }
    *((_DWORD *)this + 6) = v6 + 3;
  }
  hasConnection = BaseRailTile::Rail::hasConnection(
                    this,
                    *((_DWORD *)this + 1),
                    *((_DWORD *)this + 2),
                    *((_DWORD *)this + 3) - 1);
  v9 = BaseRailTile::Rail::hasConnection(this, *((_DWORD *)this + 1), *((_DWORD *)this + 2), *((_DWORD *)this + 3) + 1);
  v10 = BaseRailTile::Rail::hasConnection(this, *((_DWORD *)this + 1) - 1, *((_DWORD *)this + 2), *((_DWORD *)this + 3));
  v11 = BaseRailTile::Rail::hasConnection(this, *((_DWORD *)this + 1) + 1, *((_DWORD *)this + 2), *((_DWORD *)this + 3));
  if ( v11 | v10 )
    v12 = 1;
  else
    v12 = (v9 | hasConnection) ^ 1;
  if ( !(v11 | v10) )
    v12 = (unsigned __int8)-(char)v12;
  if ( !*((_BYTE *)this + 16) )
  {
    if ( (v11 & (unsigned __int8)v9) != 0 && ((v10 ^ 1) & ((unsigned __int8)hasConnection ^ 1)) != 0 )
      v12 = 6;
    if ( (v10 & (unsigned __int8)v9) != 0 && ((v11 ^ 1) & ((unsigned __int8)hasConnection ^ 1)) != 0 )
      v12 = 7;
    if ( (v10 & (unsigned __int8)hasConnection) != 0 && ((v11 ^ 1) & ((unsigned __int8)v9 ^ 1)) != 0 )
      v12 = 8;
    if ( ((unsigned __int8)hasConnection & v11) != 0 && ((v10 ^ 1) & ((unsigned __int8)v9 ^ 1)) != 0 )
    {
      LOBYTE(v12) = 9;
      goto LABEL_25;
    }
  }
  if ( !v12 )
  {
    if ( BaseRailTile::isRail(
           *(BaseRailTile **)this,
           *((TileSource **)this + 1),
           *((_DWORD *)this + 2) + 1,
           *((_DWORD *)this + 3) - 1,
           v20) )
    {
      v12 = 4;
    }
    if ( BaseRailTile::isRail(
           *(BaseRailTile **)this,
           *((TileSource **)this + 1),
           *((_DWORD *)this + 2) + 1,
           *((_DWORD *)this + 3) + 1,
           v21) )
    {
      LOBYTE(v12) = 5;
      if ( !*((_BYTE *)this + 16) )
        goto LABEL_25;
      goto LABEL_26;
    }
  }
  if ( v12 == 1 )
  {
    if ( BaseRailTile::isRail(
           *(BaseRailTile **)this,
           (TileSource *)(*((_DWORD *)this + 1) + 1),
           *((_DWORD *)this + 2) + 1,
           *((_DWORD *)this + 3),
           v20) )
    {
      LOBYTE(v12) = 2;
    }
    isRail = BaseRailTile::isRail(
               *(BaseRailTile **)this,
               (TileSource *)(*((_DWORD *)this + 1) - 1),
               *((_DWORD *)this + 2) + 1,
               *((_DWORD *)this + 3),
               v22);
    v13 = *((unsigned __int8 *)this + 16);
    if ( isRail )
    {
      LOBYTE(v12) = 3;
      if ( !*((_BYTE *)this + 16) )
        goto LABEL_25;
      goto LABEL_26;
    }
  }
  else
  {
    v13 = *((unsigned __int8 *)this + 16);
  }
  if ( v13 )
LABEL_26:
    TileSource::getData(*(TileSource **)this, *((_DWORD *)this + 1), *((_DWORD *)this + 2), *((_DWORD *)this + 3));
LABEL_25:
  v14 = *(const TilePos **)this;
  v15 = *((_DWORD *)this + 1);
  v16 = *((_DWORD *)this + 2);
  v17 = *((_DWORD *)this + 3);
  TileSource::getTile((TileSource *)v23, v14, v15, v16, v17);
  BYTE1(v24[0]) = v12;
  LOBYTE(v24[0]) = v23[0];
  return TileSource::setTileAndData(v14, v15, v16, v17, (unsigned __int8 *)v24, 3);
}


// ===== _ZN12BaseRailTile4Rail17updateConnectionsEi @ 0x2a7570 =====
void __fastcall BaseRailTile::Rail::updateConnections(BaseRailTile::Rail *this, int a2)
{
  int *v2; // r3
  int *v4; // r6
  _DWORD *v5; // r8
  int v6; // r1
  int v7; // r2
  int v8; // r5
  int *v9; // r3
  int v10; // r5
  int *v11; // r6
  int v12; // r1
  int v13; // r2
  int v14; // r5
  int v15; // r5
  int v16; // r5
  int *v17; // r6
  int v18; // r1
  int v19; // r5
  int *v20; // r6
  int v21; // r2
  int v22; // r5
  int v23; // r1
  int v24; // r5
  int *v25; // r6
  int v26; // r1
  int v27; // r5
  int v28; // r5
  int v29; // r7
  int *v30; // r6
  int v31; // r5
  int v32; // [sp+4h] [bp-Ch] BYREF
  int v33; // [sp+8h] [bp-8h]
  int v34; // [sp+Ch] [bp-4h]

  v2 = (int *)*((_DWORD *)this + 5);
  *((_DWORD *)this + 6) = v2;
  switch ( a2 )
  {
    case 0:
      v4 = (int *)*((_DWORD *)this + 7);
      v5 = (_DWORD *)((char *)this + 20);
      v6 = *((_DWORD *)this + 1);
      v7 = *((_DWORD *)this + 2);
      v8 = *((_DWORD *)this + 3);
      v32 = v6;
      v33 = v7;
      v34 = v8 - 1;
      if ( v2 == v4 )
      {
        std::vector<TilePos>::_M_emplace_back_aux<TilePos>((_DWORD *)this + 5, &v32);
        v9 = (int *)*((_DWORD *)this + 6);
        v6 = *((_DWORD *)this + 1);
        v7 = *((_DWORD *)this + 2);
        v8 = *((_DWORD *)this + 3);
        v4 = (int *)*((_DWORD *)this + 7);
      }
      else
      {
        if ( v2 )
        {
          *v2 = v6;
          v2[1] = v7;
          v2[2] = v8 - 1;
        }
        v9 = v2 + 3;
        *((_DWORD *)this + 6) = v9;
      }
      v10 = v8 + 1;
LABEL_17:
      v32 = v6;
      v34 = v10;
      v33 = v7;
      if ( v9 != v4 )
        goto LABEL_18;
      goto LABEL_54;
    case 1:
      v11 = (int *)*((_DWORD *)this + 7);
      v5 = (_DWORD *)((char *)this + 20);
      v12 = *((_DWORD *)this + 2);
      v13 = *((_DWORD *)this + 3);
      v14 = *((_DWORD *)this + 1);
      v33 = v12;
      v34 = v13;
      v32 = v14 - 1;
      if ( v2 != v11 )
      {
        if ( v2 )
        {
          *v2 = v14 - 1;
          v2[1] = v12;
          v2[2] = v13;
        }
        goto LABEL_24;
      }
LABEL_70:
      std::vector<TilePos>::_M_emplace_back_aux<TilePos>(v5, &v32);
      v14 = *((_DWORD *)this + 1);
      v12 = *((_DWORD *)this + 2);
      v13 = *((_DWORD *)this + 3);
      v9 = (int *)*((_DWORD *)this + 6);
      v11 = (int *)*((_DWORD *)this + 7);
LABEL_25:
      v15 = v14 + 1;
      v33 = v12;
      v32 = v15;
      v34 = v13;
      if ( v9 == v11 )
        goto LABEL_54;
LABEL_26:
      if ( v9 )
      {
        *v9 = v15;
        v9[1] = v12;
        v9[2] = v13;
      }
      goto LABEL_20;
    case 2:
      v17 = (int *)*((_DWORD *)this + 7);
      v5 = (_DWORD *)((char *)this + 20);
      v18 = *((_DWORD *)this + 2);
      v13 = *((_DWORD *)this + 3);
      v19 = *((_DWORD *)this + 1);
      v33 = v18;
      v34 = v13;
      v32 = v19 - 1;
      if ( v2 == v17 )
      {
        std::vector<TilePos>::_M_emplace_back_aux<TilePos>((_DWORD *)this + 5, &v32);
        v19 = *((_DWORD *)this + 1);
        v18 = *((_DWORD *)this + 2);
        v13 = *((_DWORD *)this + 3);
        v9 = (int *)*((_DWORD *)this + 6);
        v17 = (int *)*((_DWORD *)this + 7);
      }
      else
      {
        if ( v2 )
        {
          *v2 = v19 - 1;
          v2[1] = v18;
          v2[2] = v13;
        }
        v9 = v2 + 3;
        *((_DWORD *)this + 6) = v9;
      }
      v15 = v19 + 1;
      v12 = v18 + 1;
      v32 = v15;
      v33 = v12;
      v34 = v13;
      if ( v17 == v9 )
        goto LABEL_54;
      goto LABEL_26;
    case 3:
      v11 = (int *)*((_DWORD *)this + 7);
      v5 = (_DWORD *)((char *)this + 20);
      v13 = *((_DWORD *)this + 3);
      v12 = *((_DWORD *)this + 2);
      v14 = *((_DWORD *)this + 1);
      v34 = v13;
      v33 = v12 + 1;
      v32 = v14 - 1;
      if ( v2 != v11 )
      {
        if ( v2 )
        {
          *v2 = v14 - 1;
          v2[1] = v12 + 1;
          v2[2] = v13;
        }
LABEL_24:
        v9 = v2 + 3;
        *((_DWORD *)this + 6) = v9;
        goto LABEL_25;
      }
      goto LABEL_70;
    case 4:
      v20 = (int *)*((_DWORD *)this + 7);
      v5 = (_DWORD *)((char *)this + 20);
      v21 = *((_DWORD *)this + 1);
      v22 = *((_DWORD *)this + 3);
      v23 = *((_DWORD *)this + 2);
      v32 = v21;
      v34 = v22 - 1;
      v33 = v23 + 1;
      if ( v2 == v20 )
      {
        std::vector<TilePos>::_M_emplace_back_aux<TilePos>(v5, &v32);
        v21 = *((_DWORD *)this + 1);
        v23 = *((_DWORD *)this + 2);
        v22 = *((_DWORD *)this + 3);
        v9 = (int *)*((_DWORD *)this + 6);
        v20 = (int *)*((_DWORD *)this + 7);
      }
      else
      {
        if ( v2 )
        {
          *v2 = v21;
          v2[1] = v23 + 1;
          v2[2] = v22 - 1;
        }
        v9 = v2 + 3;
        *((_DWORD *)this + 6) = v9;
      }
      v24 = v22 + 1;
      v32 = v21;
      v34 = v24;
      v33 = v23;
      if ( v9 == v20 )
        goto LABEL_54;
      goto LABEL_47;
    case 5:
      v25 = (int *)*((_DWORD *)this + 7);
      v5 = (_DWORD *)((char *)this + 20);
      v21 = *((_DWORD *)this + 1);
      v26 = *((_DWORD *)this + 2);
      v27 = *((_DWORD *)this + 3);
      v32 = v21;
      v33 = v26;
      v34 = v27 - 1;
      if ( v2 == v25 )
      {
        std::vector<TilePos>::_M_emplace_back_aux<TilePos>((_DWORD *)this + 5, &v32);
        v21 = *((_DWORD *)this + 1);
        v26 = *((_DWORD *)this + 2);
        v27 = *((_DWORD *)this + 3);
        v9 = (int *)*((_DWORD *)this + 6);
        v25 = (int *)*((_DWORD *)this + 7);
      }
      else
      {
        if ( v2 )
        {
          *v2 = v21;
          v2[1] = v26;
          v2[2] = v27 - 1;
        }
        v9 = v2 + 3;
        *((_DWORD *)this + 6) = v9;
      }
      v23 = v26 + 1;
      v24 = v27 + 1;
      v33 = v23;
      v34 = v24;
      v32 = v21;
      if ( v25 == v9 )
        goto LABEL_54;
LABEL_47:
      if ( v9 )
      {
        *v9 = v21;
        v9[1] = v23;
        v9[2] = v24;
      }
      goto LABEL_20;
    case 6:
      v6 = *((_DWORD *)this + 1);
      v5 = (_DWORD *)((char *)this + 20);
      v7 = *((_DWORD *)this + 2);
      v28 = *((_DWORD *)this + 3);
      v29 = v6 + 1;
      v30 = (int *)*((_DWORD *)this + 7);
LABEL_57:
      v33 = v7;
      v32 = v29;
      v34 = v28;
      if ( v2 == v30 )
      {
        std::vector<TilePos>::_M_emplace_back_aux<TilePos>(v5, &v32);
        v9 = (int *)*((_DWORD *)this + 6);
        v6 = *((_DWORD *)this + 1);
        v7 = *((_DWORD *)this + 2);
        v28 = *((_DWORD *)this + 3);
        v30 = (int *)*((_DWORD *)this + 7);
      }
      else
      {
        if ( v2 )
        {
          *v2 = v29;
          v2[1] = v7;
          v2[2] = v28;
        }
        v9 = v2 + 3;
        *((_DWORD *)this + 6) = v9;
      }
      v10 = v28 + 1;
LABEL_62:
      v32 = v6;
      v34 = v10;
      v33 = v7;
      if ( v30 != v9 )
      {
LABEL_18:
        if ( v9 )
        {
          *v9 = v6;
          v9[1] = v7;
          v9[2] = v10;
        }
LABEL_20:
        *((_DWORD *)this + 6) = v9 + 3;
        return;
      }
LABEL_54:
      std::vector<TilePos>::_M_emplace_back_aux<TilePos>(v5, &v32);
      return;
    case 7:
      v6 = *((_DWORD *)this + 1);
      v5 = (_DWORD *)((char *)this + 20);
      v7 = *((_DWORD *)this + 2);
      v28 = *((_DWORD *)this + 3);
      v29 = v6 - 1;
      v30 = (int *)*((_DWORD *)this + 7);
      goto LABEL_57;
    case 8:
      v30 = (int *)*((_DWORD *)this + 7);
      v5 = (_DWORD *)((char *)this + 20);
      v7 = *((_DWORD *)this + 2);
      v31 = *((_DWORD *)this + 3);
      v6 = *((_DWORD *)this + 1);
      v33 = v7;
      v34 = v31;
      v32 = v6 - 1;
      if ( v2 == v30 )
      {
        std::vector<TilePos>::_M_emplace_back_aux<TilePos>((_DWORD *)this + 5, &v32);
        v9 = (int *)*((_DWORD *)this + 6);
        v6 = *((_DWORD *)this + 1);
        v7 = *((_DWORD *)this + 2);
        v31 = *((_DWORD *)this + 3);
        v30 = (int *)*((_DWORD *)this + 7);
      }
      else
      {
        if ( v2 )
        {
          *v2 = v6 - 1;
          v2[1] = v7;
          v2[2] = v31;
        }
        v9 = v2 + 3;
        *((_DWORD *)this + 6) = v9;
      }
      v10 = v31 - 1;
      goto LABEL_62;
    case 9:
      v4 = (int *)*((_DWORD *)this + 7);
      v5 = (_DWORD *)((char *)this + 20);
      v7 = *((_DWORD *)this + 2);
      v16 = *((_DWORD *)this + 3);
      v6 = *((_DWORD *)this + 1);
      v33 = v7;
      v34 = v16;
      v32 = v6 + 1;
      if ( v2 == v4 )
      {
        std::vector<TilePos>::_M_emplace_back_aux<TilePos>((_DWORD *)this + 5, &v32);
        v9 = (int *)*((_DWORD *)this + 6);
        v6 = *((_DWORD *)this + 1);
        v7 = *((_DWORD *)this + 2);
        v16 = *((_DWORD *)this + 3);
        v4 = (int *)*((_DWORD *)this + 7);
      }
      else
      {
        if ( v2 )
        {
          *v2 = v6 + 1;
          v2[1] = v7;
          v2[2] = v16;
        }
        v9 = v2 + 3;
        *((_DWORD *)this + 6) = v9;
      }
      v10 = v16 - 1;
      goto LABEL_17;
  }
}


// ===== _ZN12BaseRailTile4RailC2EP10TileSourceiii @ 0x2a7864 =====
// Alternative name is '_ZN12BaseRailTile4RailC1EP10TileSourceiii'
BaseRailTile::Rail *__fastcall BaseRailTile::Rail::Rail(
        BaseRailTile::Rail *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5)
{
  int v6; // r1
  unsigned __int8 v8; // [sp+Ch] [bp-4h] BYREF
  int var3; // [sp+Dh] [bp-3h]

  *(_DWORD *)this = a2;
  *((_DWORD *)this + 1) = a3;
  *((_DWORD *)this + 2) = a4;
  *((_DWORD *)this + 3) = a5;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  TileSource::getTileAndData((TileSource *)&v8, a2, a3, a4, a5);
  v6 = (unsigned __int8)var3;
  *((_BYTE *)this + 16) = *(_BYTE *)(Tile::tiles[v8] + 140);
  BaseRailTile::Rail::updateConnections(this, v6);
  return this;
}


// ===== _ZN12BaseRailTile4Rail7getRailERK7TilePos @ 0x2a78b4 =====
BaseRailTile::Rail *__fastcall BaseRailTile::Rail::getRail(BaseRailTile::Rail *this, TileSource **a2, int a3)
{
  int v7; // r9
  BaseRailTile::Rail *v8; // r0
  TileSource *v9; // r2
  int v10; // r4
  int v11; // r4
  _DWORD *v12; // r0
  unsigned int *v13; // r4
  unsigned int *v14; // r3
  unsigned int v15; // r2
  unsigned int *v16; // r3
  unsigned int v17; // r2
  BaseRailTile::Rail *v18; // r0
  TileSource *v19; // r2
  int v20; // lr
  int v21; // r4
  int v22; // r4
  _DWORD *v23; // r0
  unsigned int *v24; // r3
  unsigned int v25; // r2
  unsigned int *v26; // r3
  int v27; // r8
  BaseRailTile::Rail *v28; // r0
  TileSource *v29; // r2
  int v30; // r4
  int v31; // r4
  _DWORD *v32; // r0
  unsigned int *v33; // r3
  unsigned int v34; // r2
  unsigned int *v35; // r3
  int v36; // [sp+0h] [bp-Ch]
  int v37; // [sp+0h] [bp-Ch]
  int v38; // [sp+0h] [bp-Ch]

  if ( BaseRailTile::isRail(*a2, *(TileSource **)a3, *(_DWORD *)(a3 + 4), *(_DWORD *)(a3 + 8), v36) )
  {
    *(_DWORD *)this = 0;
    *((_DWORD *)this + 1) = 0;
    v18 = (BaseRailTile::Rail *)operator new(0x20u);
    v19 = *(TileSource **)a3;
    v20 = *(_DWORD *)(a3 + 4);
    v21 = *(_DWORD *)(a3 + 8);
    *(_DWORD *)this = v18;
    if ( v18 )
    {
      BaseRailTile::Rail::Rail(v18, *a2, (int)v19, v20, v21);
      v22 = *(_DWORD *)this;
    }
    else
    {
      v22 = 0;
    }
    v23 = (_DWORD *)operator new(0x14u);
    if ( v23 )
    {
      v23[1] = 1;
      v23[2] = 1;
      v23[3] = v22;
      *v23 = &off_43AAC8;
    }
    v13 = (unsigned int *)*((_DWORD *)this + 1);
    *((_DWORD *)this + 1) = v23;
    if ( !v13 )
      return this;
    v24 = v13 + 1;
    __dmb(0xFu);
    do
      v25 = __ldrex(v24);
    while ( __strex(v25 - 1, v24) );
    __dmb(0xFu);
    if ( v25 != 1 )
      return this;
    (*(void (__fastcall **)(unsigned int *))(*v13 + 8))(v13);
    v26 = v13 + 2;
    __dmb(0xFu);
    do
      v17 = __ldrex(v26);
    while ( __strex(v17 - 1, v26) );
LABEL_27:
    __dmb(0xFu);
    if ( v17 == 1 )
      (*(void (__fastcall **)(unsigned int *))(*v13 + 12))(v13);
    return this;
  }
  if ( BaseRailTile::isRail(*a2, *(TileSource **)a3, *(_DWORD *)(a3 + 4) + 1, *(_DWORD *)(a3 + 8), v37) )
  {
    v7 = *(_DWORD *)(a3 + 4);
    *(_DWORD *)this = 0;
    *((_DWORD *)this + 1) = 0;
    v8 = (BaseRailTile::Rail *)operator new(0x20u);
    v9 = *(TileSource **)a3;
    v10 = *(_DWORD *)(a3 + 8);
    *(_DWORD *)this = v8;
    if ( v8 )
    {
      BaseRailTile::Rail::Rail(v8, *a2, (int)v9, v7 + 1, v10);
      v11 = *(_DWORD *)this;
    }
    else
    {
      v11 = 0;
    }
    v12 = (_DWORD *)operator new(0x14u);
    if ( v12 )
    {
      v12[1] = 1;
      v12[2] = 1;
      v12[3] = v11;
      *v12 = &off_43AAC8;
    }
    v13 = (unsigned int *)*((_DWORD *)this + 1);
    *((_DWORD *)this + 1) = v12;
    if ( !v13 )
      return this;
    v14 = v13 + 1;
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 != 1 )
      return this;
    (*(void (__fastcall **)(unsigned int *))(*v13 + 8))(v13);
    v16 = v13 + 2;
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    goto LABEL_27;
  }
  if ( !BaseRailTile::isRail(*a2, *(TileSource **)a3, *(_DWORD *)(a3 + 4) - 1, *(_DWORD *)(a3 + 8), v38) )
  {
    *(_DWORD *)this = 0;
    *((_DWORD *)this + 1) = 0;
    return this;
  }
  v27 = *(_DWORD *)(a3 + 4);
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  v28 = (BaseRailTile::Rail *)operator new(0x20u);
  v29 = *(TileSource **)a3;
  v30 = *(_DWORD *)(a3 + 8);
  *(_DWORD *)this = v28;
  if ( v28 )
  {
    BaseRailTile::Rail::Rail(v28, *a2, (int)v29, v27 - 1, v30);
    v31 = *(_DWORD *)this;
  }
  else
  {
    v31 = 0;
  }
  v32 = (_DWORD *)operator new(0x14u);
  if ( v32 )
  {
    v32[1] = 1;
    v32[2] = 1;
    v32[3] = v31;
    *v32 = &off_43AAC8;
  }
  v13 = (unsigned int *)*((_DWORD *)this + 1);
  *((_DWORD *)this + 1) = v32;
  if ( v13 )
  {
    v33 = v13 + 1;
    __dmb(0xFu);
    do
      v34 = __ldrex(v33);
    while ( __strex(v34 - 1, v33) );
    __dmb(0xFu);
    if ( v34 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v13 + 8))(v13);
      v35 = v13 + 2;
      __dmb(0xFu);
      do
        v17 = __ldrex(v35);
      while ( __strex(v17 - 1, v35) );
      goto LABEL_27;
    }
  }
  return this;
}


// ===== _ZN12BaseRailTile4Rail21removeSoftConnectionsEv @ 0x2a7ac0 =====
_DWORD *__fastcall BaseRailTile::Rail::removeSoftConnections(_DWORD *this)
{
  int v1; // r11
  int v2; // r5
  int v3; // r2
  int v4; // r3
  unsigned int *v5; // r4
  unsigned int *v6; // r3
  unsigned int v7; // r2
  int v8; // r2
  int v9; // r4
  int v10; // r3
  int v11; // r7
  int v12; // r6
  int v13; // r1
  unsigned int *v14; // r3
  unsigned int v15; // r2
  _DWORD *v16; // [sp+0h] [bp-8h] BYREF
  unsigned int *v17; // [sp+4h] [bp-4h]

  v1 = (int)this;
  v2 = *(this + 5);
  if ( v2 != *(this + 6) )
  {
    do
    {
      while ( 1 )
      {
        BaseRailTile::Rail::getRail((BaseRailTile::Rail *)&v16, (TileSource **)v1, v2);
        this = v16;
        if ( v16 && (this = (_DWORD *)BaseRailTile::Rail::connectsTo((int)v16, v1)) != 0 )
        {
          v2 += 12;
          v3 = v16[3];
          v4 = v16[1];
          *(_DWORD *)(v2 - 8) = v16[2];
          *(_DWORD *)(v2 - 4) = v3;
          *(_DWORD *)(v2 - 12) = v4;
        }
        else
        {
          v8 = *(_DWORD *)(v1 + 24);
          if ( v2 + 12 != v8 )
          {
            v9 = -1431655765 * ((v8 - (v2 + 12)) >> 2);
            if ( v9 > 0 )
            {
              v10 = v2 + 24;
              do
              {
                v11 = *(_DWORD *)(v10 - 12);
                --v9;
                v12 = *(_DWORD *)(v10 - 8);
                v10 += 12;
                v13 = *(_DWORD *)(v10 - 16);
                *(_DWORD *)(v10 - 36) = v11;
                *(_DWORD *)(v10 - 32) = v12;
                *(_DWORD *)(v10 - 28) = v13;
              }
              while ( v9 );
            }
          }
          *(_DWORD *)(v1 + 24) = v8 - 12;
        }
        v5 = v17;
        if ( v17 )
        {
          v6 = v17 + 1;
          __dmb(0xFu);
          do
          {
            v7 = __ldrex(v6);
            this = (_DWORD *)(v7 - 1);
          }
          while ( __strex(v7 - 1, v6) );
          __dmb(0xFu);
          if ( v7 == 1 )
          {
            (*(void (__fastcall **)(unsigned int *))(*v5 + 8))(v5);
            v14 = v5 + 2;
            __dmb(0xFu);
            do
            {
              v15 = __ldrex(v14);
              this = (_DWORD *)(v15 - 1);
            }
            while ( __strex(v15 - 1, v14) );
            __dmb(0xFu);
            if ( v15 == 1 )
              break;
          }
        }
        if ( v2 == *(_DWORD *)(v1 + 24) )
          return this;
      }
      this = (_DWORD *)(*(int (__fastcall **)(unsigned int *))(*v5 + 12))(v5);
    }
    while ( v2 != *(_DWORD *)(v1 + 24) );
  }
  return this;
}


// ===== _ZN12BaseRailTile4Rail15hasNeighborRailEiii @ 0x2a7bb4 =====
BaseRailTile::Rail *__fastcall BaseRailTile::Rail::hasNeighborRail(TileSource **this, int a2, int a3, int a4)
{
  BaseRailTile::Rail *canConnectTo; // r5
  unsigned int *v6; // r4
  unsigned int *v7; // r3
  unsigned int v8; // r2
  unsigned int *v10; // r3
  unsigned int v11; // r2
  BaseRailTile::Rail *v12; // [sp+4h] [bp-18h] BYREF
  unsigned int *v13; // [sp+8h] [bp-14h]
  _DWORD v14[4]; // [sp+Ch] [bp-10h] BYREF

  v14[0] = a2;
  v14[1] = a3;
  v14[2] = a4;
  BaseRailTile::Rail::getRail((BaseRailTile::Rail *)&v12, this, (int)v14);
  canConnectTo = v12;
  if ( v12 )
  {
    BaseRailTile::Rail::removeSoftConnections(v12);
    canConnectTo = (BaseRailTile::Rail *)BaseRailTile::Rail::canConnectTo(v12, (BaseRailTile::Rail *)this);
  }
  v6 = v13;
  if ( v13 )
  {
    v7 = v13 + 1;
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v6 + 8))(v6);
      v10 = v6 + 2;
      __dmb(0xFu);
      do
        v11 = __ldrex(v10);
      while ( __strex(v11 - 1, v10) );
      __dmb(0xFu);
      if ( v11 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v6 + 12))(v6);
    }
  }
  return canConnectTo;
}


// ===== _ZN12BaseRailTile4Rail5placeEbb @ 0x2a7c34 =====
LevelChunk *__fastcall BaseRailTile::Rail::place(BaseRailTile::Rail *this, int a2, int a3)
{
  unsigned int v3; // r5
  unsigned __int8 v7; // r8
  unsigned __int8 v8; // r6
  unsigned __int8 v9; // r7
  unsigned __int8 v10; // r0
  char v11; // r3
  int v12; // r6
  int v13; // r9
  TileSource *v14; // r10
  int v15; // r7
  int v16; // r6
  LevelChunk *result; // r0
  int v18; // r2
  int v19; // r5
  unsigned int i; // r6
  unsigned int *v21; // r7
  unsigned int *v22; // r3
  unsigned int v23; // r2
  unsigned int *v24; // r3
  unsigned int v25; // r2
  unsigned int *v26; // r3
  unsigned int v27; // r2
  char v28; // r3
  char v29; // r6
  char v30; // r0
  char v31; // r7
  unsigned int *v32; // r3
  unsigned int v33; // r2
  char v34; // r3
  char v35; // r8
  char v36; // r7
  char v37; // r0
  int v38; // [sp+0h] [bp-18h]
  int v39; // [sp+0h] [bp-18h]
  int v40; // [sp+0h] [bp-18h]
  char v41[4]; // [sp+Ch] [bp-Ch] BYREF
  BaseRailTile::Rail *v42; // [sp+10h] [bp-8h] BYREF
  unsigned int *v43; // [sp+14h] [bp-4h]

  v7 = (unsigned __int8)BaseRailTile::Rail::hasNeighborRail(
                          (TileSource **)this,
                          *((_DWORD *)this + 1),
                          *((_DWORD *)this + 2),
                          *((_DWORD *)this + 3) - 1);
  v8 = (unsigned __int8)BaseRailTile::Rail::hasNeighborRail(
                          (TileSource **)this,
                          *((_DWORD *)this + 1),
                          *((_DWORD *)this + 2),
                          *((_DWORD *)this + 3) + 1);
  v9 = (unsigned __int8)BaseRailTile::Rail::hasNeighborRail(
                          (TileSource **)this,
                          *((_DWORD *)this + 1) - 1,
                          *((_DWORD *)this + 2),
                          *((_DWORD *)this + 3));
  v10 = (unsigned __int8)BaseRailTile::Rail::hasNeighborRail(
                           (TileSource **)this,
                           *((_DWORD *)this + 1) + 1,
                           *((_DWORD *)this + 2),
                           *((_DWORD *)this + 3));
  v11 = v8 | v7;
  if ( v8 | v7 )
    v11 = v9 ^ 1;
  else
    v3 = 255;
  if ( v8 | v7 )
    v3 = (unsigned __int8)-((v10 ^ 1) & v11 ^ 1);
  if ( v10 | v9 && ((v8 ^ 1) & (v7 ^ 1)) != 0 )
    v3 = 1;
  if ( !*((_BYTE *)this + 16) )
  {
    if ( (v10 & v8) != 0 && ((v9 ^ 1) & (v7 ^ 1)) != 0 )
      v3 = 6;
    if ( (v9 & v8) != 0 && ((v10 ^ 1) & (v7 ^ 1)) != 0 )
      v3 = 7;
    if ( (v9 & v7) != 0 && ((v10 ^ 1) & (v8 ^ 1)) != 0 )
      v3 = 8;
    if ( (v7 & v10) != 0 && ((v8 ^ 1) & (v9 ^ 1)) != 0 )
    {
      v3 = 9;
LABEL_27:
      v12 = v3;
      goto LABEL_28;
    }
  }
  if ( v3 == 255 )
  {
    v3 = 1;
    if ( v10 | v9 )
    {
      if ( *((_BYTE *)this + 16) )
        goto LABEL_23;
    }
    else
    {
      v3 = (unsigned __int8)-((v8 | v7) ^ 1);
      if ( *((_BYTE *)this + 16) )
        goto LABEL_23;
    }
    if ( a2 )
    {
      v28 = v10 & v8;
      v29 = v8 & v9;
      v30 = v10 & v7;
      if ( v28 )
        v3 = 6;
      if ( v29 )
        v3 = 7;
      v31 = v9 & v7;
      if ( v30 )
        v3 = 9;
      if ( v31 )
      {
        v3 = 8;
        goto LABEL_27;
      }
    }
    else
    {
      v34 = v9 & v7;
      v35 = v10 & v7;
      v36 = v9 & v8;
      if ( v34 )
        v3 = 8;
      if ( v35 )
        v3 = 9;
      v37 = v10 & v8;
      if ( v36 )
        v3 = 7;
      if ( v37 )
      {
        v3 = 6;
        goto LABEL_27;
      }
    }
  }
LABEL_23:
  if ( v3 )
    goto LABEL_24;
  if ( BaseRailTile::isRail(
         *(BaseRailTile **)this,
         *((TileSource **)this + 1),
         *((_DWORD *)this + 2) + 1,
         *((_DWORD *)this + 3) - 1,
         v38) )
  {
    v3 = 4;
  }
  if ( !BaseRailTile::isRail(
          *(BaseRailTile **)this,
          *((TileSource **)this + 1),
          *((_DWORD *)this + 2) + 1,
          *((_DWORD *)this + 3) + 1,
          v39) )
  {
LABEL_24:
    if ( v3 != 1 )
    {
      if ( v3 > 0xF )
        v3 = 0;
      goto LABEL_27;
    }
    if ( BaseRailTile::isRail(
           *(BaseRailTile **)this,
           (TileSource *)(*((_DWORD *)this + 1) + 1),
           *((_DWORD *)this + 2) + 1,
           *((_DWORD *)this + 3),
           v38) )
    {
      v3 = 2;
    }
    v12 = v3;
    if ( BaseRailTile::isRail(
           *(BaseRailTile **)this,
           (TileSource *)(*((_DWORD *)this + 1) - 1),
           *((_DWORD *)this + 2) + 1,
           *((_DWORD *)this + 3),
           v40) )
    {
      v12 = 3;
      v3 = 3;
    }
  }
  else
  {
    v3 = 5;
    v12 = 5;
  }
LABEL_28:
  BaseRailTile::Rail::updateConnections(this, v12);
  if ( *((_BYTE *)this + 16) )
    TileSource::getData(*(TileSource **)this, *((_DWORD *)this + 1), *((_DWORD *)this + 2), *((_DWORD *)this + 3));
  if ( a3
    || (result = (LevelChunk *)TileSource::getData(
                                 *(TileSource **)this,
                                 *((_DWORD *)this + 1),
                                 *((_DWORD *)this + 2),
                                 *((_DWORD *)this + 3)),
        (LevelChunk *)v3 != result) )
  {
    v13 = *((_DWORD *)this + 1);
    v14 = *(TileSource **)this;
    v15 = *((_DWORD *)this + 2);
    v16 = *((_DWORD *)this + 3);
    TileSource::getTile((TileSource *)v41, *(const TilePos **)this, v13, v15, v16);
    BYTE1(v42) = v3;
    LOBYTE(v42) = v41[0];
    result = TileSource::setTileAndData(v14, v13, v15, v16, (unsigned __int8 *)&v42, 4);
    v18 = *((_DWORD *)this + 5);
    if ( -1431655765 * ((*((_DWORD *)this + 6) - v18) >> 2) )
    {
      v19 = 0;
      for ( i = 0; i < -1431655765 * ((*((_DWORD *)this + 6) - v18) >> 2); ++i )
      {
        BaseRailTile::Rail::getRail((BaseRailTile::Rail *)&v42, (TileSource **)this, v18 + v19);
        result = v42;
        if ( v42 )
        {
          BaseRailTile::Rail::removeSoftConnections(v42);
          result = (LevelChunk *)BaseRailTile::Rail::canConnectTo(v42, this);
          if ( result )
            result = BaseRailTile::Rail::connectTo(v42, this);
          v21 = v43;
          if ( !v43 )
            goto LABEL_39;
          v22 = v43 + 1;
          __dmb(0xFu);
          do
          {
            v23 = __ldrex(v22);
            result = (LevelChunk *)(v23 - 1);
          }
          while ( __strex(v23 - 1, v22) );
          __dmb(0xFu);
          if ( v23 != 1 )
            goto LABEL_39;
          (*(void (__fastcall **)(unsigned int *))(*v21 + 8))(v21);
          v32 = v21 + 2;
          __dmb(0xFu);
          do
          {
            v33 = __ldrex(v32);
            result = (LevelChunk *)(v33 - 1);
          }
          while ( __strex(v33 - 1, v32) );
          __dmb(0xFu);
          if ( v33 != 1 )
            goto LABEL_39;
        }
        else
        {
          v21 = v43;
          if ( !v43 )
            goto LABEL_39;
          v24 = v43 + 1;
          __dmb(0xFu);
          do
          {
            v25 = __ldrex(v24);
            result = (LevelChunk *)(v25 - 1);
          }
          while ( __strex(v25 - 1, v24) );
          __dmb(0xFu);
          if ( v25 != 1 )
            goto LABEL_39;
          (*(void (__fastcall **)(unsigned int *))(*v21 + 8))(v21);
          v26 = v21 + 2;
          __dmb(0xFu);
          do
          {
            v27 = __ldrex(v26);
            result = (LevelChunk *)(v27 - 1);
          }
          while ( __strex(v27 - 1, v26) );
          __dmb(0xFu);
          if ( v27 != 1 )
            goto LABEL_39;
        }
        result = (LevelChunk *)(*(int (__fastcall **)(unsigned int *))(*v21 + 12))(v21);
LABEL_39:
        v18 = *((_DWORD *)this + 5);
        v19 += 12;
      }
    }
  }
  return result;
}


// ===== _ZN12BaseRailTile9updateDirEP10TileSourceiiib @ 0x2a7fa8 =====
void __fastcall BaseRailTile::updateDir(BaseRailTile *this, TileSource *a2, int a3, int a4, int a5, bool a6)
{
  int hasNeighborSignal; // r0
  _BYTE v10[20]; // [sp+8h] [bp-20h] BYREF
  void *v11; // [sp+1Ch] [bp-Ch]

  if ( !*(_BYTE *)(TileSource::getLevel(a2) + 12) )
  {
    BaseRailTile::Rail::Rail((BaseRailTile::Rail *)v10, a2, a3, a4, a5);
    hasNeighborSignal = TileSource::hasNeighborSignal(a2, a3, a4, a5);
    BaseRailTile::Rail::place((BaseRailTile::Rail *)v10, hasNeighborSignal, a6);
    if ( v11 )
      operator delete(v11);
  }
}


// ===== _ZN12BaseRailTile7onPlaceEP10TileSourceiii @ 0x2a8004 =====
void __fastcall BaseRailTile::onPlace(BaseRailTile *this, TileSource *a2, int a3, int a4, int a5)
{
  if ( !*(_BYTE *)(TileSource::getLevel(a2) + 12) )
  {
    BaseRailTile::updateDir(this, a2, a3, a4, a5, 1);
    if ( *((_BYTE *)this + 140) )
      BaseRailTile::_updatePlacement(this, a2, a3, a4, a5, a3, a4, a5, *((unsigned __int8 *)this + 68));
  }
}


// ===== DATA _ZN12BaseRailTile10DIR_FLAT_XE @ 0x3eff00 =====
// hex: 0100000070170000070000000605040301000c03000096429a99993e0000003f
// ===== DATA _ZN12BaseRailTile10DIR_FLAT_ZE @ 0x3eff01 =====
// hex: 00000070170000070000000605040301000c03000096429a99993e0000003f00
// ===== DATA _ZTV12BaseRailTile @ 0x43bf08 =====
// hex: 00000000000000006dc3280029c928009dc41500cdba1e00419f2800a1c41500
// ===== DATA _ZN12BaseRailTile10DIR_FLAT_XE_ptr @ 0x481908 =====
// hex: 00ff3e0001ff3e0020cbf900f87b4200000b4800100b4800380a4800c07b4200
// ===== DATA _ZN12BaseRailTile10DIR_FLAT_ZE_ptr @ 0x48190c =====
// hex: 01ff3e0020cbf900f87b4200000b4800100b4800380a4800c07b4200509a4200
// ===== DATA _ZTV12BaseRailTile_ptr @ 0x483248 =====
// hex: 08bf43002421fa003021fa003c21fa004821fa001422fa005c22fa0018cf4300
