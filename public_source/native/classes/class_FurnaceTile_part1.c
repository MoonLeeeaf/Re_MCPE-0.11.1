// ===== _ZN11FurnaceTile11getResourceEiP6Random @ 0x286ca8 =====
int __fastcall FurnaceTile::getResource(FurnaceTile *this, int a2, Random *a3)
{
  return *(unsigned __int8 *)(Tile::furnace + 68);
}


// ===== _ZN11FurnaceTile10getTextureEa @ 0x286cc0 =====
char *__fastcall FurnaceTile::getTexture(FurnaceTile *this, int a2)
{
  if ( (unsigned __int8)a2 <= 1u )
    return (char *)this + 2752;
  if ( a2 == 3 )
    return (char *)this + 2656;
  return (char *)this + 2720;
}


// ===== _ZN11FurnaceTile21getPlacementDataValueEP3Mobiiiafffi @ 0x2886a8 =====
int __fastcall FurnaceTile::getPlacementDataValue(
        FurnaceTile *this,
        Mob *a2,
        int a3,
        int a4,
        int a5,
        signed __int8 a6,
        float a7,
        float a8,
        float a9,
        int a10)
{
  int v10; // r2
  int v11; // r3
  float v12; // s15
  float v13; // s13
  int v14; // r3
  bool v15; // zf
  float v17[3]; // [sp+0h] [bp-Ch] BYREF

  Entity::getRotation((Entity *)v17);
  v12 = (float)(v17[1] * 0.011111) + 0.5;
  v13 = (float)(int)v12;
  if ( v12 >= v13 )
    v11 = (int)v12;
  else
    v10 = (int)v12;
  if ( v12 < v13 )
    LOBYTE(v11) = v10 - 1;
  v14 = v11 & 3;
  if ( !v14 )
    return a10 | 2;
  if ( v14 == 1 )
    return a10 | 5;
  v15 = v14 == 2;
  if ( v14 == 2 )
    v14 = a10;
  else
    v10 = a10;
  if ( v15 )
    return v14 | 3;
  else
    return v10 | 4;
}


// ===== _ZN11FurnaceTile10getTextureEP10TileSourceiiia @ 0x289ed4 =====
char *__fastcall FurnaceTile::getTexture(FurnaceTile *this, TileSource *a2, int a3, int a4, int a5, unsigned __int8 a6)
{
  if ( a6 <= 1u )
    return (char *)this + 2752;
  if ( TileSource::getData(a2, a3, a4, a5) != (char)a6 )
    return (char *)this + 2720;
  if ( *((_BYTE *)this + 2652) )
    return (char *)this + 2688;
  return (char *)this + 2656;
}


// ===== _ZN11FurnaceTile3useEP6Playeriii @ 0x28a200 =====
int __fastcall FurnaceTile::use(FurnaceTile *this, Player *a2, int a3, int a4, int a5)
{
  TileEntity *TileEntity; // r0

  if ( *(_BYTE *)(*((_DWORD *)a2 + 14) + 12) )
    return 1;
  TileEntity = TileSource::getTileEntity(*((TileSource **)a2 + 12), a3, a4, a5);
  if ( !TileEntity )
    return 1;
  (*(void (__fastcall **)(Player *, TileEntity *))(*(_DWORD *)a2 + 744))(a2, TileEntity);
  return 1;
}


// ===== _ZN11FurnaceTileD2Ev @ 0x28c3c4 =====
// Alternative name is '_ZN11FurnaceTileD1Ev'
void __fastcall FurnaceTile::~FurnaceTile(FurnaceTile *this)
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


// ===== _ZN11FurnaceTileD0Ev @ 0x28c988 =====
void __fastcall FurnaceTile::~FurnaceTile(FurnaceTile *this)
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


// ===== _ZN11FurnaceTile11animateTickEP10TileSourceiiiP6Random @ 0x28e888 =====
int __fastcall FurnaceTile::animateTick(FurnaceTile *this, TileSource *a2, int a3, int a4, int a5, Random *a6)
{
  int v6; // r7
  int result; // r0
  int v9; // r8
  float v10; // s19
  int Data; // r10
  unsigned int v12; // r0
  int v13; // r3
  float v14; // s18
  float v15; // s14
  float v16; // s17
  Random *v17; // r2
  int v18; // r3
  char *v19; // r4
  int v20; // r1
  Random *v21; // r3
  int v22; // r2
  unsigned int v23; // r0
  int v24; // r1
  int v25; // r4
  int v26; // r0
  unsigned int v27; // r3
  unsigned int v28; // r3
  float v29; // s14
  float v30; // s16
  int v31; // r1
  int v32; // r4
  unsigned int v33; // r1
  Random *v34; // r2
  int v35; // r3
  float v36[3]; // [sp+Ch] [bp-24h] BYREF
  float v37[3]; // [sp+18h] [bp-18h] BYREF
  int v38; // [sp+24h] [bp-Ch] BYREF
  int v39; // [sp+28h] [bp-8h]
  int v40; // [sp+2Ch] [bp-4h]

  result = *((unsigned __int8 *)this + 2652);
  v9 = a4;
  if ( result )
  {
    v10 = (float)a3 + 0.5;
    Data = TileSource::getData(a2, a3, a4, a5);
    v12 = Random::genrand_int32(a6);
    v13 = *((_DWORD *)a6 + 625);
    v14 = (float)a5 + 0.5;
    v15 = (double)v12 * 2.32830644e-10;
    v16 = (float)v9 + (float)(v15 * 0.375);
    if ( v13 < 624 )
    {
      v26 = v13 + 1;
      v27 = *((_DWORD *)a6 + v13 + 1);
    }
    else
    {
      if ( v13 == 625 )
      {
        v33 = 5489;
        v34 = a6;
        v35 = 1;
        *((_DWORD *)a6 + 1) = 5489;
        do
        {
          v34 = (Random *)((char *)v34 + 4);
          v33 = v35 + 1812433253 * (v33 ^ (v33 >> 30));
          ++v35;
          *((_DWORD *)v34 + 1) = v33;
        }
        while ( v35 != 624 );
        *((_DWORD *)a6 + 625) = 624;
      }
      v17 = a6;
      v18 = 0;
      do
      {
        v19 = (char *)a6 + v18;
        v6 = *((_DWORD *)v17 + 398);
        v18 += 4;
        v20 = *((_DWORD *)v17 + 2) & 0x7FFFFFFF;
        v17 = (Random *)((char *)v17 + 4);
        *((_DWORD *)v19 + 1) = v6
                             ^ ((v20 | *((_DWORD *)v19 + 1) & 0x80000000) >> 1)
                             ^ Random::genrand_int32(void)::mag01[v20 & 1];
      }
      while ( v18 != 908 );
      v21 = a6;
      v22 = 227;
      do
      {
        ++v22;
        v23 = *((_DWORD *)v21 + 228) & 0x80000000;
        v24 = *((_DWORD *)v21 + 1);
        v25 = *((_DWORD *)v21 + 229) & 0x7FFFFFFF;
        v21 = (Random *)((char *)v21 + 4);
        *((_DWORD *)v21 + 227) = v24 ^ ((v25 | v23) >> 1) ^ Random::genrand_int32(void)::mag01[(v25 | v23) & 1];
      }
      while ( v22 != 623 );
      v26 = 1;
      v27 = *((_DWORD *)a6 + 1);
      *((_DWORD *)a6 + 624) = *((_DWORD *)a6 + 397)
                            ^ ((v27 & 0x7FFFFFFF | *((_DWORD *)a6 + 624) & 0x80000000) >> 1)
                            ^ Random::genrand_int32(void)::mag01[v27 & 1];
    }
    *((_DWORD *)a6 + 625) = v26;
    v28 = ((((v27 ^ (v27 >> 11)) << 7) & 0x9D2C5680 ^ v27 ^ (v27 >> 11)) << 15)
        & 0xEFC60000
        ^ ((v27 ^ (v27 >> 11)) << 7)
        & 0x9D2C5680
        ^ v27
        ^ (v27 >> 11);
    v29 = (double)(v28 ^ (v28 >> 18)) * 2.32830644e-10;
    v30 = (float)(v29 * 0.6) - 0.3;
    result = TileSource::getLevel(a2);
    v36[1] = v16;
    v37[1] = v16;
    if ( Data == 4 )
    {
      v9 = 0;
      v31 = 3;
      v6 = (int)v36;
    }
    v36[2] = v30 + v14;
    v32 = result;
    v37[0] = v30 + v10;
    v36[0] = v10 + 0.52;
    v37[2] = v14 - 0.52;
    if ( Data != 4 )
    {
      switch ( Data )
      {
        case 5:
          v38 = 0;
          v39 = 0;
          v40 = 0;
          Level::addParticle(result, 3, (int)v36, (int)&v38, 0);
          v38 = 0;
          v39 = 0;
          v40 = 0;
          return Level::addParticle(v32, 5, (int)v36, (int)&v38, 0);
        case 2:
          v9 = 0;
          v31 = 3;
          break;
        case 3:
          v31 = 3;
          v9 = 0;
          break;
        default:
          return result;
      }
      v6 = (int)v37;
    }
    v38 = 0;
    v39 = 0;
    v40 = 0;
    Level::addParticle(result, v31, v6, (int)&v38, v9);
    v38 = 0;
    v39 = 0;
    v40 = 0;
    return Level::addParticle(v32, 5, v6, (int)&v38, v9);
  }
  return result;
}


// ===== _ZN11FurnaceTileC1Eib @ 0x2920a8 =====
// Alternative name is '_ZN11FurnaceTileC2Eib'
void __fastcall FurnaceTile::FurnaceTile(FurnaceTile *this, int a2, bool a3)
{
  unsigned int TimeMs; // r0
  char *v6; // r1
  int v7; // r3
  unsigned int v8; // r4
  char *v9; // r0
  _DWORD *v10; // r9
  _DWORD *TextureItem; // r8
  char *v12; // r0
  _DWORD *v13; // r0
  int v14; // r1
  int v15; // r2
  int v16; // r3
  int v17; // r1
  int v18; // r2
  int v19; // r3
  _DWORD *v20; // r0
  int v21; // r1
  int v22; // r2
  int v23; // r3
  int v24; // r1
  int v25; // r2
  int v26; // r3
  _DWORD *v27; // r0
  int v28; // r1
  int v29; // r2
  int v30; // r3
  int v31; // r1
  int v32; // r2
  int v33; // r3
  _DWORD *v34; // r0
  int v35; // r1
  int v36; // r2
  int v37; // r3
  int v38; // r1
  int v39; // r2
  int v40; // r3
  int v41; // r1
  int v42; // r2
  int v43; // r3
  int v44; // r1
  int v45; // r2
  int v46; // r3
  unsigned int *v47; // r3
  int v48; // r2
  char v49[4]; // [sp+4h] [bp-10h] BYREF
  const void *v50[2]; // [sp+Ch] [bp-8h] BYREF

  EntityTile::EntityTile(this, a2, (const Material *)Material::stone);
  *(_DWORD *)this = &off_43B3B0;
  TimeMs = getTimeMs();
  v6 = (char *)this + 140;
  v7 = 1;
  *((_BYTE *)this + 2644) = 0;
  v8 = TimeMs;
  *((_DWORD *)this + 35) = TimeMs;
  *((_DWORD *)this + 662) = 0;
  *((_DWORD *)this + 36) = TimeMs;
  do
  {
    v9 = v6 + 140;
    v6 += 4;
    v8 = v7 + 1812433253 * (v8 ^ (v8 >> 30));
    ++v7;
    *((_DWORD *)v9 - 33) = v8;
  }
  while ( v7 != 624 );
  v10 = (_DWORD *)((char *)this + 2656);
  *((_DWORD *)this + 660) = 624;
  *((_BYTE *)this + 2652) = a3;
  TextureUVCoordinateSet::TextureUVCoordinateSet((FurnaceTile *)((char *)this + 2656));
  TextureUVCoordinateSet::TextureUVCoordinateSet((FurnaceTile *)((char *)this + 2688));
  TextureUVCoordinateSet::TextureUVCoordinateSet((FurnaceTile *)((char *)this + 2720));
  TextureUVCoordinateSet::TextureUVCoordinateSet((FurnaceTile *)((char *)this + 2752));
  sub_3AC20C(v50, "furnace", v49);
  TextureItem = Tile::getTextureItem(v50);
  v12 = (char *)v50[0] - 12;
  if ( (char *)v50[0] - 12 != (char *)&dword_FAFC38 )
  {
    v47 = (unsigned int *)((char *)v50[0] - 4);
    __dmb(0xFu);
    do
      v48 = __ldrex(v47);
    while ( __strex(v48 - 1, v47) );
    __dmb(0xFu);
    if ( v48 <= 0 )
      operator delete(v12);
  }
  v13 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)TextureItem, 0);
  v14 = v13[1];
  v15 = v13[2];
  v16 = v13[3];
  *v10 = *v13;
  *((_DWORD *)this + 665) = v14;
  *((_DWORD *)this + 666) = v15;
  *((_DWORD *)this + 667) = v16;
  v17 = v13[5];
  v18 = v13[6];
  v19 = v13[7];
  *((_DWORD *)this + 668) = v13[4];
  *((_DWORD *)this + 669) = v17;
  *((_DWORD *)this + 670) = v18;
  *((_DWORD *)this + 671) = v19;
  v20 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)TextureItem, 1);
  v21 = v20[1];
  v22 = v20[2];
  v23 = v20[3];
  *((_DWORD *)this + 672) = *v20;
  *((_DWORD *)this + 673) = v21;
  *((_DWORD *)this + 674) = v22;
  *((_DWORD *)this + 675) = v23;
  v24 = v20[5];
  v25 = v20[6];
  v26 = v20[7];
  *((_DWORD *)this + 676) = v20[4];
  *((_DWORD *)this + 677) = v24;
  *((_DWORD *)this + 678) = v25;
  *((_DWORD *)this + 679) = v26;
  v27 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)TextureItem, 2);
  v28 = v27[1];
  v29 = v27[2];
  v30 = v27[3];
  *((_DWORD *)this + 680) = *v27;
  *((_DWORD *)this + 681) = v28;
  *((_DWORD *)this + 682) = v29;
  *((_DWORD *)this + 683) = v30;
  v31 = v27[5];
  v32 = v27[6];
  v33 = v27[7];
  *((_DWORD *)this + 684) = v27[4];
  *((_DWORD *)this + 685) = v31;
  *((_DWORD *)this + 686) = v32;
  *((_DWORD *)this + 687) = v33;
  v34 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)TextureItem, 3);
  v35 = v34[1];
  v36 = v34[2];
  v37 = v34[3];
  *((_DWORD *)this + 688) = *v34;
  *((_DWORD *)this + 689) = v35;
  *((_DWORD *)this + 690) = v36;
  *((_DWORD *)this + 691) = v37;
  v38 = v34[5];
  v39 = v34[6];
  v40 = v34[7];
  *((_DWORD *)this + 692) = v34[4];
  *((_DWORD *)this + 693) = v38;
  *((_DWORD *)this + 694) = v39;
  *((_DWORD *)this + 695) = v40;
  v41 = *((_DWORD *)this + 665);
  v42 = *((_DWORD *)this + 666);
  v43 = *((_DWORD *)this + 667);
  *((_DWORD *)this + 9) = *v10;
  *((_DWORD *)this + 10) = v41;
  *((_DWORD *)this + 11) = v42;
  *((_DWORD *)this + 12) = v43;
  v44 = *((_DWORD *)this + 669);
  v45 = *((_DWORD *)this + 670);
  v46 = *((_DWORD *)this + 671);
  *((_DWORD *)this + 13) = *((_DWORD *)this + 668);
  *((_DWORD *)this + 14) = v44;
  *((_DWORD *)this + 15) = v45;
  *((_DWORD *)this + 16) = v46;
  *((_DWORD *)this + 23) = 1;
}


// ===== _ZN11FurnaceTile6setLitEbP10TileSourceiii @ 0x292224 =====
TileEntity *__fastcall FurnaceTile::setLit(
        FurnaceTile *this,
        const TilePos *a2,
        TileSource *a3,
        int a4,
        int a5,
        int a6)
{
  TileEntity *result; // r0
  TileEntity *v11; // r9
  _BYTE *v12; // r3
  _BYTE v13[8]; // [sp+8h] [bp-14h] BYREF
  unsigned __int8 v14[12]; // [sp+10h] [bp-Ch] BYREF

  TileSource::getTileAndData((TileSource *)v13, a2, (int)a3, a4, a5);
  result = TileSource::getTileEntity(a2, (int)a3, a4, a5);
  v11 = result;
  if ( result )
  {
    result = (TileEntity *)TileEntity::isType((int)result, 1);
    if ( result )
    {
      *((_BYTE *)v11 + 100) = 1;
      FurnaceTile::noDrop = 1;
      if ( this )
        v12 = (_BYTE *)(Tile::furnace_lit + 68);
      else
        v12 = (_BYTE *)(Tile::furnace + 68);
      v13[0] = *v12;
      v14[0] = v13[0];
      v14[1] = v13[1];
      result = TileSource::setTileAndData(a2, (int)a3, a4, a5, v14, 2);
      FurnaceTile::noDrop = 0;
      *((_BYTE *)v11 + 100) = 0;
    }
  }
  return result;
}


// ===== _ZN11FurnaceTile8onRemoveEP10TileSourceiii @ 0x29c2f0 =====
TileEntity *__fastcall FurnaceTile::onRemove(FurnaceTile *this, TileSource *a2, int a3, int a4, int a5)
{
  TileEntity *result; // r0
  int v9; // r6
  TileEntity *v10; // r5
  float v11; // s20
  ItemInstance *v12; // r7
  unsigned int v13; // r11
  unsigned int v14; // r10
  unsigned int v15; // r0
  char v16; // r9
  unsigned int v17; // s13
  const Item *v18; // r11
  float v19; // s10
  float v20; // s12
  float v21; // s14
  __int16 AuxValue; // r0
  float *v23; // r10
  float v24; // s15
  float v25; // s14
  float v26; // s24
  float v27; // s14
  float v28; // s23
  float v29; // s21
  _BOOL4 v30; // r3
  float v31; // s21
  float v32; // s23
  void (__fastcall *v33)(unsigned __int8 *, _DWORD *); // r3
  float v34; // s14
  float v35; // s23
  float v36; // s14
  float v37; // s24
  float v38; // s21
  _BOOL4 v39; // r3
  float v40; // s21
  float v41; // s24
  float v42; // s14
  float v43; // s23
  float v44; // s14
  float v45; // s24
  float v46; // s21
  _BOOL4 v47; // r3
  float v48; // s21
  unsigned __int8 *Level; // [sp+10h] [bp-1Ch]
  _DWORD v51[5]; // [sp+18h] [bp-14h] BYREF

  Level = (unsigned __int8 *)TileSource::getLevel(a2);
  result = (TileEntity *)&FurnaceTile::noDrop;
  if ( !FurnaceTile::noDrop )
  {
    v9 = Level[12];
    if ( !Level[12] )
    {
      result = TileSource::getTileEntity(a2, a3, a4, a5);
      v10 = result;
      if ( result )
      {
        v11 = (float)a3 + 0.1;
        while ( 1 )
        {
          result = (TileEntity *)(*(int (__fastcall **)(TileEntity *))(*(_DWORD *)v10 + 72))(v10);
          if ( v9 >= (int)result )
            break;
          v12 = (ItemInstance *)(*(int (__fastcall **)(TileEntity *, int))(*(_DWORD *)v10 + 52))(v10, v9);
          if ( v12 )
          {
            v13 = Random::genrand_int32((FurnaceTile *)((char *)this + 140));
            v14 = Random::genrand_int32((FurnaceTile *)((char *)this + 140));
            v15 = Random::genrand_int32((FurnaceTile *)((char *)this + 140));
            v16 = *(_BYTE *)v12;
            if ( *(_BYTE *)v12 )
            {
              v17 = v13;
              v18 = (const Item *)*((_DWORD *)v12 + 1);
              v20 = (double)v15 * 2.32830644e-10;
              AuxValue = ItemInstance::getAuxValue(v12);
              ItemInstance::ItemInstance((ItemInstance *)v51, v18, v16, AuxValue);
              v21 = (double)v14 * 2.32830644e-10;
              v19 = (double)v17 * 2.32830644e-10;
              v23 = (float *)operator new(0x168u);
              ItemEntity::ItemEntity(
                (ItemEntity *)v23,
                a2,
                v11 + (float)(v19 * 0.8),
                (float)((float)a4 + 0.1) + (float)(v21 * 0.8),
                (float)((float)a5 + 0.1) + (float)(v20 * 0.8),
                (const ItemInstance *)v51);
              if ( *((_BYTE *)this + 2644) )
              {
                v24 = *((float *)this + 662) * 0.05;
                *((_BYTE *)this + 2644) = 0;
                v23[18] = v24;
                do
                {
                  v25 = (double)Random::genrand_int32((FurnaceTile *)((char *)this + 140)) * 2.32830644e-10;
                  v26 = (float)(v25 + v25) - 1.0;
                  v27 = (double)Random::genrand_int32((FurnaceTile *)((char *)this + 140)) * 2.32830644e-10;
                  v28 = (float)(v27 + v27) - 1.0;
                  v29 = (float)(v26 * v26) + (float)(v28 * v28);
                  v30 = v29 == 0.0;
                  if ( v29 >= 1.0 )
                    v30 = 1;
                }
                while ( v30 );
                v31 = sqrtf((float)(logf((float)(v26 * v26) + (float)(v28 * v28)) * -2.0) / v29);
                v32 = v31 * v28;
                *((float *)this + 662) = v32;
                v23[19] = (float)((float)(v31 * v26) * 0.05) + 0.2;
                *((_BYTE *)this + 2644) = 0;
              }
              else
              {
                do
                {
                  v34 = (double)Random::genrand_int32((FurnaceTile *)((char *)this + 140)) * 2.32830644e-10;
                  v35 = (float)(v34 + v34) - 1.0;
                  v36 = (double)Random::genrand_int32((FurnaceTile *)((char *)this + 140)) * 2.32830644e-10;
                  v37 = (float)(v36 + v36) - 1.0;
                  v38 = (float)(v35 * v35) + (float)(v37 * v37);
                  v39 = v38 == 0.0;
                  if ( v38 >= 1.0 )
                    v39 = 1;
                }
                while ( v39 );
                v40 = sqrtf((float)(logf((float)(v35 * v35) + (float)(v37 * v37)) * -2.0) / v38);
                v41 = v40 * v37;
                *((float *)this + 662) = v41;
                v23[18] = (float)(v40 * v35) * 0.05;
                *((_BYTE *)this + 2644) = 0;
                v23[19] = (float)(v41 * 0.05) + 0.2;
                do
                {
                  v42 = (double)Random::genrand_int32((FurnaceTile *)((char *)this + 140)) * 2.32830644e-10;
                  v43 = (float)(v42 + v42) - 1.0;
                  v44 = (double)Random::genrand_int32((FurnaceTile *)((char *)this + 140)) * 2.32830644e-10;
                  v45 = (float)(v44 + v44) - 1.0;
                  v46 = (float)(v43 * v43) + (float)(v45 * v45);
                  v47 = v46 == 0.0;
                  if ( v46 >= 1.0 )
                    v47 = 1;
                }
                while ( v47 );
                v48 = sqrtf((float)(logf((float)(v43 * v43) + (float)(v45 * v45)) * -2.0) / v46);
                v32 = v48 * v43;
                *((float *)this + 662) = v48 * v45;
                *((_BYTE *)this + 2644) = 1;
              }
              v33 = *(void (__fastcall **)(unsigned __int8 *, _DWORD *))(*(_DWORD *)Level + 48);
              v23[20] = v32 * 0.05;
              v51[0] = v23;
              v33(Level, v51);
              if ( v51[0] )
                (*(void (__fastcall **)(_DWORD))(*(_DWORD *)v51[0] + 4))(v51[0]);
              ItemInstance::remove(v12, v16);
            }
          }
          ++v9;
        }
      }
    }
  }
  return result;
}


// ===== DATA _ZTV11FurnaceTile @ 0x43b3a8 =====
// hex: 0000000000000000c5c3280089c928009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV11FurnaceTile_ptr @ 0x4831a4 =====
// hex: a8b34300e023fa00d8b4430078a8430018a8430038a8430058a8430098a84300
// ===== DATA _ZN11FurnaceTile6noDropE_ptr @ 0x4831a8 =====
// hex: e023fa00d8b4430078a8430018a8430038a8430058a8430098a84300b0a84300
// ===== DATA _ZN11FurnaceTile6noDropE @ 0xfa23e0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
