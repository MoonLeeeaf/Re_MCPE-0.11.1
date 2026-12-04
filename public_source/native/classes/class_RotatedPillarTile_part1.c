// ===== _ZN17RotatedPillarTile10getTextureEai @ 0x2da998 =====
int __fastcall RotatedPillarTile::getTexture(RotatedPillarTile *this, unsigned __int8 a2, char a3)
{
  int v3; // r5

  v3 = a3 & 0xC;
  if ( a2 > 1u || (a3 & 0xC) != 0 )
  {
    if ( v3 == 4 )
    {
      if ( (unsigned __int8)(a2 - 4) > 1u )
        return (*(int (__fastcall **)(RotatedPillarTile *, int, char))(*(_DWORD *)this + 272))(this, 5, a3);
    }
    else if ( v3 != 8 || (unsigned __int8)(a2 - 2) > 1u )
    {
      return (*(int (__fastcall **)(RotatedPillarTile *, int, char))(*(_DWORD *)this + 272))(this, 5, a3);
    }
  }
  return (*(int (__fastcall **)(RotatedPillarTile *, _DWORD))(*(_DWORD *)this + 272))(this, 0);
}


// ===== _ZN17RotatedPillarTile13getDirTextureEai @ 0x2da9f8 =====
char *__fastcall RotatedPillarTile::getDirTexture(RotatedPillarTile *this, signed __int8 a2, int a3)
{
  return (char *)this + 36;
}


// ===== _ZN17RotatedPillarTile21getPlacementDataValueEP3Mobiiiafffi @ 0x2da9fc =====
int __fastcall RotatedPillarTile::getPlacementDataValue(
        RotatedPillarTile *this,
        Mob *a2,
        int a3,
        int a4,
        int a5,
        char a6,
        float a7,
        float a8,
        float a9,
        char a10)
{
  int result; // r0

  result = a10 & 3;
  switch ( a6 )
  {
    case 2:
    case 3:
      result |= 8u;
      break;
    case 4:
    case 5:
      result |= 4u;
      break;
    default:
      return result;
  }
  return result;
}


// ===== _ZN17RotatedPillarTileD2Ev @ 0x2e1764 =====
// Alternative name is '_ZN17RotatedPillarTileD1Ev'
void __fastcall RotatedPillarTile::~RotatedPillarTile(RotatedPillarTile *this)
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


// ===== _ZN17RotatedPillarTileD0Ev @ 0x2e1a80 =====
void __fastcall RotatedPillarTile::~RotatedPillarTile(RotatedPillarTile *this)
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


// ===== _ZN17RotatedPillarTileC2EiPK8Material @ 0x2edfc8 =====
// Alternative name is '_ZN17RotatedPillarTileC1EiPK8Material'
void __fastcall RotatedPillarTile::RotatedPillarTile(RotatedPillarTile *this, int a2, const Material *a3)
{
  Tile::Tile(this, a2, a3);
  *((_DWORD *)this + 21) = 31;
  *(_DWORD *)this = &off_4409E0;
}


// ===== _ZN17RotatedPillarTile7getTypeEi @ 0x2edff0 =====
int __fastcall RotatedPillarTile::getType(RotatedPillarTile *this, int a2)
{
  return (unsigned __int8)this & 3;
}


// ===== DATA _ZN17RotatedPillarTile8rotatedZE @ 0x3f0830 =====
// hex: 0300000002000000000000000100000004000000050000000500000004000000
// ===== DATA _ZN17RotatedPillarTile8rotatedXE @ 0x3f0848 =====
// hex: 0500000004000000020000000300000000000000010000000101010101010101
// ===== DATA _ZTV17RotatedPillarTile @ 0x4409d8 =====
// hex: 000000000000000065172e00811a2e009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV17RotatedPillarTile_ptr @ 0x4834f0 =====
// hex: d8094400b8064400980e4400b80f4400d010440080144400b014440098114400
