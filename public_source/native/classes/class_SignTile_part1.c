// ===== _ZN8SignTile14isPathfindableEP10TileSourceiii @ 0x15cd08 =====
int SignTile::isPathfindable()
{
  return 1;
}


// ===== _ZN8SignTile11getResourceEiP6Random @ 0x15cd0c =====
int SignTile::getResource()
{
  return *(__int16 *)(Item::sign + 18);
}


// ===== _ZN8SignTile15neighborChangedEP10TileSourceiiiiii @ 0x15f0fc =====
int __fastcall SignTile::neighborChanged(
        SignTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  int result; // r0
  void (__fastcall *v13)(SignTile *, TileSource *, int, int, int, int, int); // r6
  int v14; // r0
  char Data; // r0
  int v16; // r1
  TileSource *v17; // r0
  char v18[4]; // [sp+14h] [bp-4h] BYREF

  EntityTile::neighborChanged(this, a2, a3, a4, a5, a6, a7, a8);
  if ( *((_BYTE *)this + 140) )
  {
    result = TileSource::getMaterial(a2, a3, a4 - 1, a5);
    if ( *(_BYTE *)(result + 13) )
      return result;
    goto LABEL_3;
  }
  Data = TileSource::getData(a2, a3, a4, a5);
  if ( Data == 2 )
  {
    result = TileSource::getMaterial(a2, a3, a4, a5 + 1);
    if ( !*(_BYTE *)(result + 13) )
      goto LABEL_3;
  }
  else if ( Data == 3 )
  {
    result = TileSource::getMaterial(a2, a3, a4, a5 - 1);
    if ( !*(_BYTE *)(result + 13) )
      goto LABEL_3;
  }
  else
  {
    if ( Data == 4 )
    {
      v16 = a3 + 1;
      v17 = a2;
    }
    else
    {
      if ( Data != 5 )
      {
LABEL_3:
        v13 = *(void (__fastcall **)(SignTile *, TileSource *, int, int, int, int, int))(*(_DWORD *)this + 128);
        v14 = TileSource::getData(a2, a3, a4, a5);
        v13(this, a2, a3, a4, a5, v14, 1065353216);
        v18[0] = TileID::AIR;
        return TileSource::setTile(a2, a3, a4, a5, v18, 3);
      }
      v16 = a3 - 1;
      v17 = a2;
    }
    result = TileSource::getMaterial(v17, v16, a4, a5);
    if ( !*(_BYTE *)(result + 13) )
      goto LABEL_3;
  }
  return result;
}


// ===== _ZN8SignTileD2Ev @ 0x161d3c =====
// Alternative name is '_ZN8SignTileD1Ev'
void __fastcall SignTile::~SignTile(SignTile *this)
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


// ===== _ZN8SignTileD0Ev @ 0x162180 =====
void __fastcall SignTile::~SignTile(SignTile *this)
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


// ===== _ZN8SignTile7getAABBEP10TileSourceiiiR4AABBibi @ 0x16b5ec =====
float *__fastcall SignTile::getAABB(
        SignTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        AABB *a6,
        int a7,
        bool a8,
        int a9)
{
  int Data; // r5

  if ( !a8 )
    return (float *)&AABB::EMPTY;
  Data = TileSource::getData(a2, a3, a4, a5);
  if ( *((_BYTE *)this + 140) )
  {
    AABB::set((int)a6, &Vec3::ZERO, &Vec3::ONE);
  }
  else
  {
    AABB::set((int)a6, 0.0, 0.0, 0.0, 1.0, 1.0, 1.0);
    switch ( Data )
    {
      case 2:
        AABB::set((int)a6, 0.0, 0.28125, 0.875, 1.0, 0.78125, 1.0);
        break;
      case 3:
        AABB::set((int)a6, 0.0, 0.28125, 0.0, 1.0, 0.78125, 0.125);
        break;
      case 4:
        AABB::set((int)a6, 0.875, 0.28125, 0.0, 1.0, 0.78125, 1.0);
        break;
      case 5:
        AABB::set((int)a6, 0.0, 0.28125, 0.0, 0.125, 0.78125, 1.0);
        break;
    }
  }
  return AABB::move((float *)a6, (float)a3, (float)a4, (float)a5);
}


// ===== _ZN8SignTileC2Eib @ 0x177098 =====
// Alternative name is '_ZN8SignTileC1Eib'
void __fastcall SignTile::SignTile(SignTile *this, int a2, bool a3)
{
  int v5; // r1
  int v6; // r2
  int v7; // r3
  int v8; // r12
  int *v9; // lr
  int v10; // r1
  int v11; // r2
  int v12; // r3
  unsigned int *v13; // r12
  int v14; // r3
  _DWORD v15[9]; // [sp+10h] [bp-30h] BYREF
  _BYTE v16[4]; // [sp+34h] [bp-Ch] BYREF
  int v17; // [sp+3Ch] [bp-4h] BYREF

  EntityTile::EntityTile(this, a2, (const Material *)Material::wood);
  *((_BYTE *)this + 140) = a3;
  *(_DWORD *)this = &off_4297A8;
  sub_3AC20C(&v17, "planks", v16);
  Tile::getTextureUVCoordinateSet(v15, this, &v17, 0);
  v5 = v15[1];
  v6 = v15[2];
  v7 = v15[3];
  v8 = v17;
  v9 = (int *)(v17 - 12);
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
  (*(void (__fastcall **)(SignTile *, int, _DWORD, int, int, int, int))(*(_DWORD *)this + 236))(
    this,
    1048576000,
    0,
    1048576000,
    1061158912,
    1065353216,
    1061158912);
  Tile::solid[*((unsigned __int8 *)this + 68)] = 0;
  Tile::lightBlock[*((unsigned __int8 *)this + 68)] = Brightness::MIN;
  *((_DWORD *)this + 21) = -1;
  *((_DWORD *)this + 23) = 4;
}


// ===== DATA _ZTV8SignTile @ 0x4297a0 =====
// hex: 00000000000000003d1d1600812116009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV8SignTile_ptr @ 0x4818d8 =====
// hex: a0974200b8aaf500f8824200307a42003886420008864200d885420098864200
