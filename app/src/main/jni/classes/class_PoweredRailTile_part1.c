// ===== _ZN15PoweredRailTile10getTextureEai @ 0x2dba4c =====
char *__fastcall PoweredRailTile::getTexture(PoweredRailTile *this, signed __int8 a2, int a3)
{
  return (char *)this + 144;
}


// ===== _ZN15PoweredRailTile10getTextureEa @ 0x2dba50 =====
char *__fastcall PoweredRailTile::getTexture(PoweredRailTile *this, signed __int8 a2)
{
  return (char *)this + 144;
}


// ===== _ZN15PoweredRailTileD2Ev @ 0x2e18bc =====
// Alternative name is '_ZN15PoweredRailTileD1Ev'
void __fastcall PoweredRailTile::~PoweredRailTile(PoweredRailTile *this)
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


// ===== _ZN15PoweredRailTileD0Ev @ 0x2e1c24 =====
void __fastcall PoweredRailTile::~PoweredRailTile(PoweredRailTile *this)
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


// ===== _ZN15PoweredRailTileC1Ei @ 0x2fb370 =====
// Alternative name is '_ZN15PoweredRailTileC2Ei'
void __fastcall PoweredRailTile::PoweredRailTile(PoweredRailTile *this, int a2)
{
  int v3; // r1
  int v4; // r2
  int v5; // r3
  char *v6; // r7
  int *v7; // lr
  int v8; // r1
  int v9; // r2
  int v10; // r3
  int v11; // r1
  int v12; // r2
  int v13; // r3
  char *v14; // r12
  int *v15; // r5
  int v16; // r1
  int v17; // r2
  int v18; // r3
  unsigned int *v19; // r3
  int v20; // r2
  unsigned int *v21; // r12
  int v22; // r3
  int v23; // [sp+8h] [bp-34h] BYREF
  int v24; // [sp+Ch] [bp-30h]
  int v25; // [sp+10h] [bp-2Ch]
  int v26; // [sp+14h] [bp-28h]
  int v27; // [sp+18h] [bp-24h]
  int v28; // [sp+1Ch] [bp-20h]
  int v29; // [sp+20h] [bp-1Ch]
  int v30; // [sp+24h] [bp-18h]
  _BYTE v31[4]; // [sp+2Ch] [bp-10h] BYREF
  const void *v32[2]; // [sp+34h] [bp-8h] BYREF

  BaseRailTile::BaseRailTile(this, a2, 1);
  *(_DWORD *)this = &off_441E88;
  TextureUVCoordinateSet::TextureUVCoordinateSet((PoweredRailTile *)((char *)this + 144));
  sub_3AC20C(v32, "rail_golden", v31);
  Tile::getTextureUVCoordinateSet(&v23, (int)this, v32, 0);
  v3 = v24;
  v4 = v25;
  v5 = v26;
  v6 = (char *)v32[0];
  v7 = (int *)((char *)v32[0] - 12);
  *((_DWORD *)this + 9) = v23;
  *((_DWORD *)this + 10) = v3;
  *((_DWORD *)this + 11) = v4;
  *((_DWORD *)this + 12) = v5;
  v8 = v28;
  v9 = v29;
  v10 = v30;
  *((_DWORD *)this + 13) = v27;
  *((_DWORD *)this + 14) = v8;
  *((_DWORD *)this + 15) = v9;
  *((_DWORD *)this + 16) = v10;
  if ( v7 != &dword_FAFC38 )
  {
    v19 = (unsigned int *)(v6 - 4);
    __dmb(0xFu);
    do
      v20 = __ldrex(v19);
    while ( __strex(v20 - 1, v19) );
    __dmb(0xFu);
    if ( v20 <= 0 )
      operator delete(v7);
  }
  sub_3AC20C(v32, "rail_golden_powered", v31);
  Tile::getTextureUVCoordinateSet(&v23, (int)this, v32, 0);
  v11 = v24;
  v12 = v25;
  v13 = v26;
  v14 = (char *)v32[0];
  v15 = (int *)((char *)v32[0] - 12);
  *((_DWORD *)this + 36) = v23;
  *((_DWORD *)this + 37) = v11;
  *((_DWORD *)this + 38) = v12;
  *((_DWORD *)this + 39) = v13;
  v16 = v28;
  v17 = v29;
  v18 = v30;
  *((_DWORD *)this + 40) = v27;
  *((_DWORD *)this + 41) = v16;
  *((_DWORD *)this + 42) = v17;
  *((_DWORD *)this + 43) = v18;
  if ( v15 != &dword_FAFC38 )
  {
    v21 = (unsigned int *)(v14 - 4);
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 <= 0 )
      operator delete(v15);
  }
}


// ===== _ZN15PoweredRailTile19isSameRailWithPowerEP10TileSourceiiibii @ 0x2fb480 =====
int __fastcall PoweredRailTile::isSameRailWithPower(
        PoweredRailTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        bool a6,
        int a7,
        int a8)
{
  _BYTE v13[8]; // [sp+Ch] [bp-8h] BYREF

  TileSource::getTile((TileSource *)v13, a2, a3, a4, a5);
  if ( v13[0] == *((unsigned __int8 *)this + 68) )
    TileSource::getData(a2, a3, a4, a5);
  return 0;
}


// ===== _ZN15PoweredRailTile21findPoweredRailSignalEP10TileSourceiiiibi @ 0x2fb4c0 =====
int __fastcall PoweredRailTile::findPoweredRailSignal(
        PoweredRailTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        char a6,
        bool a7,
        int a8)
{
  int v8; // r9
  int v11; // r8
  int v12; // r4
  int result; // r0
  int v14; // r11

  v8 = a4;
  v11 = a3;
  if ( a8 > 7 )
    return 0;
  v12 = a6 & 7;
  switch ( a6 & 7 )
  {
    case 0:
      if ( a7 )
        ++a5;
      else
        --a5;
      goto LABEL_10;
    case 1:
      if ( a7 )
        v11 = a3 - 1;
      else
        v11 = a3 + 1;
      goto LABEL_10;
    case 2:
      if ( a7 )
      {
        v11 = a3 - 1;
        v14 = 1;
      }
      else
      {
        v11 = a3 + 1;
        v8 = a4 + 1;
        v14 = 0;
      }
      goto LABEL_16;
    case 3:
      if ( a7 )
      {
        v11 = a3 - 1;
        v8 = a4 + 1;
        v14 = 0;
      }
      else
      {
        v11 = a3 + 1;
        v14 = 1;
      }
LABEL_16:
      v12 = (unsigned __int8)BaseRailTile::DIR_FLAT_X;
      goto LABEL_20;
    case 4:
      if ( a7 )
      {
        v14 = 1;
        ++a5;
      }
      else
      {
        v8 = a4 + 1;
        v14 = 0;
        --a5;
      }
      goto LABEL_19;
    case 5:
      if ( a7 )
      {
        v8 = a4 + 1;
        v14 = 0;
        ++a5;
      }
      else
      {
        v14 = 1;
        --a5;
      }
LABEL_19:
      v12 = (unsigned __int8)BaseRailTile::DIR_FLAT_Z;
LABEL_20:
      if ( PoweredRailTile::isSameRailWithPower(this, a2, v11, v8, a5, a7, a8, v12) )
        goto LABEL_23;
      if ( !v14 )
        return 0;
LABEL_22:
      if ( !PoweredRailTile::isSameRailWithPower(this, a2, v11, v8 - 1, a5, a7, a8, v12) )
        return 0;
LABEL_23:
      result = 1;
      break;
    default:
LABEL_10:
      if ( PoweredRailTile::isSameRailWithPower(this, a2, v11, a4, a5, a7, a8, a6 & 7) )
        goto LABEL_23;
      goto LABEL_22;
  }
  return result;
}


// ===== _ZN15PoweredRailTile11updateStateEP10TileSourceiiiiii @ 0x2fb604 =====
int __fastcall PoweredRailTile::updateState(
        PoweredRailTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        char a6,
        int a7,
        int a8)
{
  char v12; // r6
  int result; // r0
  int v14; // [sp+14h] [bp-1Ch] BYREF
  int v15; // [sp+18h] [bp-18h]
  int v16; // [sp+1Ch] [bp-14h]
  int v17; // [sp+20h] [bp-10h] BYREF
  int v18; // [sp+24h] [bp-Ch]
  int v19; // [sp+28h] [bp-8h]

  v14 = a3;
  v15 = a4;
  v16 = a5;
  if ( TileSource::hasNeighborSignal(a2, a3, a4, a5)
    || PoweredRailTile::findPoweredRailSignal(this, a2, a3, a4, a5, a6, 1, 0)
    || (result = PoweredRailTile::findPoweredRailSignal(this, a2, a3, a4, a5, a6, 0, 0)) != 0 )
  {
    v12 = *((_BYTE *)this + 68);
    BYTE1(v17) = a7;
    LOBYTE(v17) = v12;
    TileSource::setTileAndData(a2, &v14, (unsigned __int8 *)&v17, 3);
    v19 = v16;
    v18 = v15 - 1;
    v17 = v14;
    result = TileSource::updateNeighborsAt(a2, &v17);
    if ( (unsigned int)(a7 - 2) <= 3 )
    {
      v19 = v16;
      v18 = v15 + 1;
      v17 = v14;
      return TileSource::updateNeighborsAt(a2, &v17);
    }
  }
  return result;
}


// ===== DATA _ZTV15PoweredRailTile @ 0x441e80 =====
// hex: 0000000000000000bd182e00251c2e009dc41500cdba1e00419f2800a1c41500
// ===== DATA _ZTV15PoweredRailTile_ptr @ 0x483540 =====
// hex: 801e4400f80a4400a4a73d006821440080224400180544004c57fa003c57fa00
