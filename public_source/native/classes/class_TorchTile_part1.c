// ===== _ZN9TorchTile4tickEP10TileSourceiiiP6Random @ 0x1600d0 =====
int __fastcall TorchTile::tick(TorchTile *this, TileSource *a2, int a3, int a4, int a5, Random *a6)
{
  int result; // r0

  result = TileSource::getData(a2, a3, a4, a5);
  if ( !result )
    return (*(int (__fastcall **)(TorchTile *, TileSource *, int, int, int))(*(_DWORD *)this + 100))(
             this,
             a2,
             a3,
             a4,
             a5);
  return result;
}


// ===== _ZN9TorchTileD2Ev @ 0x161c34 =====
// Alternative name is '_ZN9TorchTileD1Ev'
void __fastcall TorchTile::~TorchTile(TorchTile *this)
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


// ===== _ZN9TorchTileD0Ev @ 0x162120 =====
void __fastcall TorchTile::~TorchTile(TorchTile *this)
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


// ===== _ZN9TorchTile7getAABBEP10TileSourceiiiR4AABBibi @ 0x16b260 =====
float *__fastcall TorchTile::getAABB(int a1, int a2, int a3, int a4, int a5, float *a6, int a7, char a8)
{
  if ( !a8 )
    return (float *)&AABB::EMPTY;
  (*(void (__fastcall **)(int))(*(_DWORD *)a1 + 12))(a1);
  return AABB::move(a6, (float)a3, (float)a4, (float)a5);
}


// ===== _ZN9TorchTile8getShapeEP10TileSourceiiiR4AABBb @ 0x16b4b8 =====
AABB *__fastcall TorchTile::getShape(TorchTile *this, TileSource *a2, int a3, int a4, int a5, AABB *a6, bool a7)
{
  int v7; // r0

  v7 = TileSource::getData(a2, a3, a4, a5) & 7;
  switch ( v7 )
  {
    case 1:
      AABB::set((int)a6, 0.0, 0.2, 0.35, 0.3, 0.8, 0.65);
      return a6;
    case 2:
      AABB::set((int)a6, 0.7, 0.2, 0.35, 1.0, 0.8, 0.65);
      return a6;
    case 3:
      AABB::set((int)a6, 0.35, 0.2, 0.0, 0.65, 0.8, 0.3);
      return a6;
  }
  if ( v7 != 4 )
  {
    AABB::set((int)a6, 0.4, 0.0, 0.4, 0.6, 0.6, 0.6);
    return a6;
  }
  AABB::set((int)a6, 0.35, 0.2, 0.7, 0.65, 0.8, 1.0);
  return a6;
}


// ===== _ZN9TorchTileC2EiRKSs @ 0x16d378 =====
// Alternative name is '_ZN9TorchTileC1EiRKSs'
Tile *__fastcall TorchTile::TorchTile(Tile *a1, int a2, int a3)
{
  int v4; // r5

  Tile::Tile(a1, a2, a3, Material::decoration);
  *(_DWORD *)a1 = &off_428CB0;
  Tile::setTicking(a1, 1);
  Tile::solid[*((unsigned __int8 *)a1 + 68)] = 0;
  Tile::lightBlock[*((unsigned __int8 *)a1 + 68)] = Brightness::MIN;
  v4 = *(_DWORD *)a1;
  *((_DWORD *)a1 + 21) = 2;
  (*(void (__fastcall **)(Tile *, _DWORD, int, int, int, int, int))(v4 + 236))(
    a1,
    0,
    1045220557,
    1051931443,
    1050253722,
    1061997773,
    1059481190);
  return a1;
}


// ===== _ZN9TorchTile17_flameParticlePosERK7TilePosh @ 0x16d424 =====
float *__fastcall TorchTile::_flameParticlePos(float *a1, int a2, int *a3, int a4)
{
  float v6; // s13
  float v7; // s14
  float v8; // s15
  float *result; // r0
  float v10[4]; // [sp+4h] [bp-10h] BYREF

  Vec3::Vec3(v10, a3);
  v6 = v10[0] + 0.5;
  v7 = v10[1] + 0.7;
  v8 = v10[2] + 0.5;
  switch ( a4 )
  {
    case 1:
      a1[2] = v8;
      *a1 = v6 - 0.27;
      a1[1] = v7 + 0.22;
      result = a1;
      break;
    case 2:
      a1[2] = v8;
      *a1 = v6 + 0.27;
      a1[1] = v7 + 0.22;
      result = a1;
      break;
    case 3:
      *a1 = v6;
      a1[1] = v7 + 0.22;
      a1[2] = v8 - 0.27;
      result = a1;
      break;
    case 4:
      *a1 = v6;
      a1[1] = v7 + 0.22;
      a1[2] = v8 + 0.27;
      result = a1;
      break;
    default:
      *a1 = v6;
      a1[1] = v7;
      a1[2] = v8;
      result = a1;
      break;
  }
  return result;
}


// ===== _ZN9TorchTile11animateTickEP10TileSourceiiiP6Random @ 0x16d508 =====
int __fastcall TorchTile::animateTick(TorchTile *this, TileSource *a2, int a3, int a4, int a5, Random *a6)
{
  int Level; // r6
  int Data; // r0
  int v11[3]; // [sp+Ch] [bp-24h] BYREF
  float v12[3]; // [sp+18h] [bp-18h] BYREF
  int v13; // [sp+24h] [bp-Ch] BYREF
  int v14; // [sp+28h] [bp-8h]
  int v15; // [sp+2Ch] [bp-4h]

  v11[0] = a3;
  v11[1] = a4;
  v11[2] = a5;
  Level = TileSource::getLevel(a2);
  Data = TileSource::getData(a2, (const TilePos *)v11);
  TorchTile::_flameParticlePos(v12, (int)this, v11, Data);
  v13 = 0;
  v14 = 0;
  v15 = 0;
  Level::addParticle(Level, 3, v12, &v13, 0);
  v13 = 0;
  v14 = 0;
  v15 = 0;
  return Level::addParticle(Level, 5, v12, &v13, 0);
}


// ===== _ZN9TorchTile12isConnectionER10TileSourceiii @ 0x16d574 =====
int __fastcall TorchTile::isConnection(TorchTile *this, TileSource *a2, int a3, int a4, int a5)
{
  _BYTE v9[4]; // [sp+Ch] [bp-4h] BYREF

  if ( TileSource::isSolidBlockingTile(a2, a3, a4, a5) )
    return 1;
  TileSource::getTile((TileSource *)v9, (int)a2, a3, a4);
  if ( *(unsigned __int8 *)(Tile::fence + 68) == v9[0]
    || *(unsigned __int8 *)(Tile::glass + 68) == v9[0]
    || *(unsigned __int8 *)(Tile::cobbleWall + 68) == v9[0] )
  {
    return 1;
  }
  else
  {
    return *(unsigned __int8 *)(Tile::mobSpawner + 68)
         - v9[0]
         + (*(unsigned __int8 *)(Tile::mobSpawner + 68) == v9[0])
         + v9[0]
         - *(unsigned __int8 *)(Tile::mobSpawner + 68);
  }
}


// ===== _ZN9TorchTile8mayPlaceEP10TileSourceiii @ 0x16d604 =====
int __fastcall TorchTile::mayPlace(TorchTile *this, TileSource *a2, int a3, int a4, int a5)
{
  if ( TileSource::isSolidBlockingTile(a2, a3 - 1, a4, a5)
    || TileSource::isSolidBlockingTile(a2, a3 + 1, a4, a5)
    || TileSource::isSolidBlockingTile(a2, a3, a4, a5 - 1)
    || TileSource::isSolidBlockingTile(a2, a3, a4, a5 + 1) )
  {
    return 1;
  }
  else
  {
    return TorchTile::isConnection(this, a2, a3, a4 - 1, a5);
  }
}


// ===== _ZN9TorchTile21getPlacementDataValueEP3Mobiiiafffi @ 0x16d668 =====
TorchTile *__fastcall TorchTile::getPlacementDataValue(
        TorchTile *this,
        Mob *a2,
        int a3,
        int a4,
        int a5,
        char a6,
        float a7,
        float a8,
        float a9,
        TorchTile *a10)
{
  TileSource *v10; // r1
  TorchTile *v11; // r5

  v10 = (TileSource *)*((_DWORD *)a2 + 12);
  v11 = a10;
  switch ( a6 )
  {
    case 1:
      if ( TorchTile::isConnection(this, v10, a3, a4 - 1, a5) )
        return (TorchTile *)&byte_5;
      return v11;
    case 2:
      if ( TileSource::isSolidBlockingTile(v10, a3, a4, a5 + 1) )
        return (TorchTile *)&byte_4;
      return v11;
    case 3:
      if ( TileSource::isSolidBlockingTile(v10, a3, a4, a5 - 1) )
        return (TorchTile *)(&dword_0 + 3);
      return v11;
    case 4:
      if ( TileSource::isSolidBlockingTile(v10, a3 + 1, a4, a5) )
        return (TorchTile *)(&dword_0 + 2);
      return v11;
    case 5:
      if ( TileSource::isSolidBlockingTile(v10, a3 - 1, a4, a5) )
        return (TorchTile *)(&dword_0 + 1);
      return v11;
    default:
      return a10;
  }
}


// ===== _ZN9TorchTile15checkCanSurviveEP10TileSourceiii @ 0x16d70c =====
int __fastcall TorchTile::checkCanSurvive(TorchTile *this, TileSource *a2, int a3, int a4, int a5)
{
  int v9; // r4
  char v11[4]; // [sp+10h] [bp-8h] BYREF
  _BYTE v12[4]; // [sp+14h] [bp-4h] BYREF

  v9 = (*(int (__fastcall **)(TorchTile *))(*(_DWORD *)this + 72))(this);
  if ( !v9 )
  {
    TileSource::getTileAndData((TileSource *)v12, (int)a2, a3, a4);
    if ( v12[0] == *((unsigned __int8 *)this + 68) )
    {
      (*(void (__fastcall **)(TorchTile *, TileSource *, int, int, int, _DWORD, int))(*(_DWORD *)this + 128))(
        this,
        a2,
        a3,
        a4,
        a5,
        v12[1],
        1065353216);
      v11[0] = TileID::AIR;
      TileSource::setTile(a2, a3, a4, a5, v11, 3);
    }
  }
  return v9;
}


// ===== _ZN9TorchTile7onPlaceEP10TileSourceiii @ 0x16d798 =====
int __fastcall TorchTile::onPlace(TorchTile *this, TileSource *a2, int a3, int a4, int a5)
{
  char v10; // [sp+8h] [bp-8h] BYREF
  char v11; // [sp+9h] [bp-7h]

  if ( !TileSource::getData(a2, a3, a4, a5) )
  {
    if ( TileSource::isSolidBlockingTile(a2, a3 - 1, a4, a5) )
    {
      v10 = *((_BYTE *)this + 68);
      v11 = 1;
      ((void (__fastcall *)(TileSource *, int, int, int, char *, int))TileSource::setTileAndData)(
        a2,
        a3,
        a4,
        a5,
        &v10,
        3);
    }
    else if ( TileSource::isSolidBlockingTile(a2, a3 + 1, a4, a5) )
    {
      v10 = *((_BYTE *)this + 68);
      v11 = 2;
      ((void (__fastcall *)(TileSource *, int, int, int, char *, int))TileSource::setTileAndData)(
        a2,
        a3,
        a4,
        a5,
        &v10,
        3);
    }
    else if ( TileSource::isSolidBlockingTile(a2, a3, a4, a5 - 1) )
    {
      v10 = *((_BYTE *)this + 68);
      v11 = 3;
      ((void (__fastcall *)(TileSource *, int, int, int, char *, int))TileSource::setTileAndData)(
        a2,
        a3,
        a4,
        a5,
        &v10,
        3);
    }
    else if ( TileSource::isSolidBlockingTile(a2, a3, a4, a5 + 1) )
    {
      v10 = *((_BYTE *)this + 68);
      v11 = 4;
      ((void (__fastcall *)(TileSource *, int, int, int, char *, int))TileSource::setTileAndData)(
        a2,
        a3,
        a4,
        a5,
        &v10,
        3);
    }
    else if ( TorchTile::isConnection(this, a2, a3, a4 - 1, a5) )
    {
      v10 = *((_BYTE *)this + 68);
      v11 = 5;
      ((void (__fastcall *)(TileSource *, int, int, int, char *, int))TileSource::setTileAndData)(
        a2,
        a3,
        a4,
        a5,
        &v10,
        3);
    }
  }
  return TorchTile::checkCanSurvive(this, a2, a3, a4, a5);
}


// ===== _ZN9TorchTile15neighborChangedEP10TileSourceiiiiii @ 0x16d8dc =====
int __fastcall TorchTile::neighborChanged(
        TorchTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  int result; // r0
  int Data; // r7
  int v14; // r11
  void (__fastcall *v15)(TorchTile *, TileSource *, int, int, int, int, int); // r7
  int v16; // r0
  char v17[4]; // [sp+14h] [bp-8h] BYREF

  result = TorchTile::checkCanSurvive(this, a2, a3, a4, a5);
  if ( !result )
    return result;
  Data = TileSource::getData(a2, a3, a4, a5);
  if ( !TileSource::isSolidBlockingTile(a2, a3 - 1, a4, a5) && Data == 1 )
  {
    TileSource::isSolidBlockingTile(a2, a3 + 1, a4, a5);
    v14 = 1;
    TileSource::isSolidBlockingTile(a2, a3, a4, a5 - 1);
LABEL_15:
    if ( !TileSource::isSolidBlockingTile(a2, a3, a4, a5 + 1) && Data == 4 )
      goto LABEL_17;
    goto LABEL_8;
  }
  if ( TileSource::isSolidBlockingTile(a2, a3 + 1, a4, a5) || Data != 2 )
  {
    if ( !TileSource::isSolidBlockingTile(a2, a3, a4, a5 - 1) && Data == 3 )
    {
      TileSource::isSolidBlockingTile(a2, a3, a4, a5 + 1);
LABEL_17:
      TorchTile::isConnection(this, a2, a3, a4 - 1, a5);
LABEL_10:
      v15 = *(void (__fastcall **)(TorchTile *, TileSource *, int, int, int, int, int))(*(_DWORD *)this + 128);
      v16 = TileSource::getData(a2, a3, a4, a5);
      v15(this, a2, a3, a4, a5, v16, 1065353216);
      v17[0] = TileID::AIR;
      return TileSource::setTile(a2, a3, a4, a5, v17, 3);
    }
    v14 = 0;
    goto LABEL_15;
  }
  TileSource::isSolidBlockingTile(a2, a3, a4, a5 - 1);
  v14 = 1;
  TileSource::isSolidBlockingTile(a2, a3, a4, a5 + 1);
LABEL_8:
  result = TorchTile::isConnection(this, a2, a3, a4 - 1, a5);
  if ( !result && Data == 5 || v14 )
    goto LABEL_10;
  return result;
}


// ===== DATA _ZTV9TorchTile @ 0x428ca8 =====
// hex: 0000000000000000351c1600212116009dc41500b9b41600ed1c1c00a1c41500
// ===== DATA _ZTV9TorchTile_ptr @ 0x481810 =====
// hex: a88c4200fccaf9002cccf900cccaf9007ccbf90004d9f9004cd2f90058f9f900
