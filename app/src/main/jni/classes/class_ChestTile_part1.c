// ===== _ZN9ChestTile4initEv @ 0x19616c =====
int __fastcall ChestTile::init(int this)
{
  Tile::tiles[*(unsigned __int8 *)(this + 68)] = this;
  Tile::translucency[*(unsigned __int8 *)(this + 68)] = 0.5;
  return this;
}


// ===== _ZN9ChestTile10getTextureEa @ 0x1961a0 =====
char *__fastcall ChestTile::getTexture(ChestTile *this, int a2)
{
  if ( (unsigned __int8)a2 <= 1u )
    return (char *)this + 2652;
  if ( a2 == 3 )
    return (char *)this + 2716;
  return (char *)this + 2684;
}


// ===== _ZN9ChestTile10getTextureEP10TileSourceiiia @ 0x1970e0 =====
char *__fastcall ChestTile::getTexture(ChestTile *this, TileSource *a2, int a3, int a4, int a5, unsigned __int8 a6)
{
  if ( a6 <= 1u )
    return (char *)this + 2652;
  if ( (char)a6 == TileSource::getData(a2, a3, a4, a5) )
    return (char *)this + 2716;
  return (char *)this + 2684;
}


// ===== _ZN9ChestTile21getPlacementDataValueEP3Mobiiiafffi @ 0x197eac =====
int __fastcall ChestTile::getPlacementDataValue(
        ChestTile *this,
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


// ===== _ZN9ChestTileD2Ev @ 0x19af10 =====
// Alternative name is '_ZN9ChestTileD1Ev'
void __fastcall ChestTile::~ChestTile(ChestTile *this)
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


// ===== _ZN9ChestTileD0Ev @ 0x19b128 =====
void __fastcall ChestTile::~ChestTile(ChestTile *this)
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


// ===== _ZN9ChestTile8onRemoveEP10TileSourceiii @ 0x19f2d8 =====
int __fastcall ChestTile::onRemove(ChestTile *this, TileSource *a2, int a3, int a4, int a5)
{
  int result; // r0
  int v10; // r5
  int v11; // r6
  float v12; // s20
  ItemInstance *v13; // r7
  unsigned int v14; // r11
  unsigned int v15; // r10
  unsigned int v16; // r0
  int v17; // r9
  unsigned int v18; // s13
  const Item *v19; // r11
  float v20; // s10
  float v21; // s12
  float v22; // s14
  int AuxValue; // r0
  float *v24; // r10
  float v25; // s15
  float v26; // s14
  float v27; // s24
  float v28; // s14
  float v29; // s23
  float v30; // s21
  _BOOL4 v31; // r3
  float v32; // s21
  float v33; // s23
  void (__fastcall *v34)(int, _DWORD *); // r3
  float v35; // s14
  float v36; // s23
  float v37; // s14
  float v38; // s24
  float v39; // s21
  _BOOL4 v40; // r3
  float v41; // s21
  float v42; // s24
  float v43; // s14
  float v44; // s23
  float v45; // s14
  float v46; // s24
  float v47; // s21
  _BOOL4 v48; // r3
  float v49; // s21
  int v50; // [sp+10h] [bp-1Ch]
  TileSource *v51; // [sp+14h] [bp-18h]
  _DWORD v52[5]; // [sp+18h] [bp-14h] BYREF

  result = TileSource::getTileEntity(a2, a3, a4, a5);
  v10 = result;
  if ( result )
  {
    if ( *(_DWORD *)(result + 48) == 2 )
    {
      ChestTileEntity::unpair((ChestTileEntity *)result);
      result = TileSource::getLevel(a2);
      v11 = *(unsigned __int8 *)(result + 12);
      v50 = result;
      if ( !*(_BYTE *)(result + 12) )
      {
        v51 = a2;
        v12 = (float)a3 + 0.1;
        while ( 1 )
        {
          result = (*(int (__fastcall **)(int))(*(_DWORD *)v10 + 52))(v10);
          if ( v11 >= result )
            break;
          v13 = (ItemInstance *)(*(int (__fastcall **)(int, int))(*(_DWORD *)v10 + 64))(v10, v11);
          if ( v13 )
          {
            v14 = Random::genrand_int32((ChestTile *)((char *)this + 140));
            v15 = Random::genrand_int32((ChestTile *)((char *)this + 140));
            v16 = Random::genrand_int32((ChestTile *)((char *)this + 140));
            v17 = *(unsigned __int8 *)v13;
            if ( *(_BYTE *)v13 )
            {
              v18 = v14;
              v19 = (const Item *)*((_DWORD *)v13 + 1);
              v21 = (double)v16 * 2.32830644e-10;
              AuxValue = ItemInstance::getAuxValue(v13);
              ItemInstance::ItemInstance((ItemInstance *)v52, v19, v17, AuxValue);
              v22 = (double)v15 * 2.32830644e-10;
              v20 = (double)v18 * 2.32830644e-10;
              v24 = (float *)operator new(0x168u);
              ItemEntity::ItemEntity(
                (ItemEntity *)v24,
                v51,
                v12 + (float)(v20 * 0.8),
                (float)((float)a4 + 0.1) + (float)(v22 * 0.8),
                (float)((float)a5 + 0.1) + (float)(v21 * 0.8),
                (const ItemInstance *)v52);
              if ( *((_BYTE *)this + 2644) )
              {
                v25 = *((float *)this + 662) * 0.05;
                *((_BYTE *)this + 2644) = 0;
                v24[18] = v25;
                do
                {
                  v26 = (double)Random::genrand_int32((ChestTile *)((char *)this + 140)) * 2.32830644e-10;
                  v27 = (float)(v26 + v26) - 1.0;
                  v28 = (double)Random::genrand_int32((ChestTile *)((char *)this + 140)) * 2.32830644e-10;
                  v29 = (float)(v28 + v28) - 1.0;
                  v30 = (float)(v27 * v27) + (float)(v29 * v29);
                  v31 = v30 == 0.0;
                  if ( v30 >= 1.0 )
                    v31 = 1;
                }
                while ( v31 );
                v32 = sqrtf((float)(logf((float)(v27 * v27) + (float)(v29 * v29)) * -2.0) / v30);
                v33 = v32 * v29;
                *((float *)this + 662) = v33;
                v24[19] = (float)((float)(v32 * v27) * 0.05) + 0.2;
                *((_BYTE *)this + 2644) = 0;
              }
              else
              {
                do
                {
                  v35 = (double)Random::genrand_int32((ChestTile *)((char *)this + 140)) * 2.32830644e-10;
                  v36 = (float)(v35 + v35) - 1.0;
                  v37 = (double)Random::genrand_int32((ChestTile *)((char *)this + 140)) * 2.32830644e-10;
                  v38 = (float)(v37 + v37) - 1.0;
                  v39 = (float)(v36 * v36) + (float)(v38 * v38);
                  v40 = v39 == 0.0;
                  if ( v39 >= 1.0 )
                    v40 = 1;
                }
                while ( v40 );
                v41 = sqrtf((float)(logf((float)(v36 * v36) + (float)(v38 * v38)) * -2.0) / v39);
                v42 = v41 * v38;
                *((float *)this + 662) = v42;
                v24[18] = (float)(v41 * v36) * 0.05;
                *((_BYTE *)this + 2644) = 0;
                v24[19] = (float)(v42 * 0.05) + 0.2;
                do
                {
                  v43 = (double)Random::genrand_int32((ChestTile *)((char *)this + 140)) * 2.32830644e-10;
                  v44 = (float)(v43 + v43) - 1.0;
                  v45 = (double)Random::genrand_int32((ChestTile *)((char *)this + 140)) * 2.32830644e-10;
                  v46 = (float)(v45 + v45) - 1.0;
                  v47 = (float)(v44 * v44) + (float)(v46 * v46);
                  v48 = v47 == 0.0;
                  if ( v47 >= 1.0 )
                    v48 = 1;
                }
                while ( v48 );
                v49 = sqrtf((float)(logf((float)(v44 * v44) + (float)(v46 * v46)) * -2.0) / v47);
                v33 = v49 * v44;
                *((float *)this + 662) = v49 * v46;
                *((_BYTE *)this + 2644) = 1;
              }
              v34 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v50 + 48);
              v24[20] = v33 * 0.05;
              v52[0] = v24;
              v34(v50, v52);
              if ( v52[0] )
                (*(void (__fastcall **)(_DWORD))(*(_DWORD *)v52[0] + 4))(v52[0]);
              ItemInstance::remove(v13, v17);
            }
          }
          ++v11;
        }
      }
    }
  }
  return result;
}


// ===== _ZN9ChestTileC2Ei @ 0x1a3b7c =====
// Alternative name is '_ZN9ChestTileC1Ei'
void __fastcall ChestTile::ChestTile(ChestTile *this, int a2)
{
  char *v3; // r5
  unsigned int TimeMs; // r0
  char *v5; // r2
  int v6; // r3
  unsigned int v7; // r1
  char *v8; // r0
  int TextureItem; // r8
  void *v10; // r0
  _DWORD *v11; // r0
  int v12; // r1
  int v13; // r2
  int v14; // r3
  int v15; // r1
  int v16; // r2
  int v17; // r3
  _DWORD *v18; // r0
  int v19; // r1
  int v20; // r2
  int v21; // r3
  int v22; // r1
  int v23; // r2
  int v24; // r3
  _DWORD *v25; // r0
  int v26; // r1
  int v27; // r2
  int v28; // r3
  int v29; // r1
  int v30; // r2
  int v31; // r3
  unsigned int *v32; // r3
  int v33; // r2
  char v34[4]; // [sp+14h] [bp-10h] BYREF
  _DWORD v35[2]; // [sp+1Ch] [bp-8h] BYREF

  v3 = (char *)this + 140;
  EntityTile::EntityTile(this, a2, (const Material *)Material::wood);
  *(_DWORD *)this = &off_42BE30;
  TimeMs = getTimeMs();
  v5 = v3;
  v6 = 1;
  *((_BYTE *)this + 2644) = 0;
  v7 = TimeMs;
  *((_DWORD *)this + 35) = TimeMs;
  *((_DWORD *)this + 662) = 0;
  *((_DWORD *)this + 36) = TimeMs;
  do
  {
    v8 = &v3[v5 - (char *)this];
    v5 += 4;
    v7 = v6 + 1812433253 * (v7 ^ (v7 >> 30));
    ++v6;
    *((_DWORD *)v8 - 33) = v7;
  }
  while ( v6 != 624 );
  *((_DWORD *)this + 660) = 624;
  TextureUVCoordinateSet::TextureUVCoordinateSet((ChestTile *)((char *)this + 2652));
  TextureUVCoordinateSet::TextureUVCoordinateSet((ChestTile *)((char *)this + 2684));
  TextureUVCoordinateSet::TextureUVCoordinateSet((ChestTile *)((char *)this + 2716));
  (*(void (__fastcall **)(ChestTile *, int, _DWORD, int, int, int, int))(*(_DWORD *)this + 236))(
    this,
    1020054733,
    0,
    1020054733,
    1064933786,
    1064514356,
    1064933786);
  sub_3AC20C(v35, "chest_inventory", v34);
  TextureItem = Tile::getTextureItem(v35);
  v10 = (void *)(v35[0] - 12);
  if ( (int *)(v35[0] - 12) != &dword_FAFC38 )
  {
    v32 = (unsigned int *)(v35[0] - 4);
    __dmb(0xFu);
    do
      v33 = __ldrex(v32);
    while ( __strex(v33 - 1, v32) );
    __dmb(0xFu);
    if ( v33 <= 0 )
      operator delete(v10);
  }
  v11 = (_DWORD *)TextureAtlasTextureItem::operator[](TextureItem, 0);
  v12 = v11[1];
  v13 = v11[2];
  v14 = v11[3];
  *((_DWORD *)this + 663) = *v11;
  *((_DWORD *)this + 664) = v12;
  *((_DWORD *)this + 665) = v13;
  *((_DWORD *)this + 666) = v14;
  v15 = v11[5];
  v16 = v11[6];
  v17 = v11[7];
  *((_DWORD *)this + 667) = v11[4];
  *((_DWORD *)this + 668) = v15;
  *((_DWORD *)this + 669) = v16;
  *((_DWORD *)this + 670) = v17;
  v18 = (_DWORD *)TextureAtlasTextureItem::operator[](TextureItem, 1);
  v19 = v18[1];
  v20 = v18[2];
  v21 = v18[3];
  *((_DWORD *)this + 671) = *v18;
  *((_DWORD *)this + 672) = v19;
  *((_DWORD *)this + 673) = v20;
  *((_DWORD *)this + 674) = v21;
  v22 = v18[5];
  v23 = v18[6];
  v24 = v18[7];
  *((_DWORD *)this + 675) = v18[4];
  *((_DWORD *)this + 676) = v22;
  *((_DWORD *)this + 677) = v23;
  *((_DWORD *)this + 678) = v24;
  v25 = (_DWORD *)TextureAtlasTextureItem::operator[](TextureItem, 2);
  v26 = v25[1];
  v27 = v25[2];
  v28 = v25[3];
  *((_DWORD *)this + 679) = *v25;
  *((_DWORD *)this + 680) = v26;
  *((_DWORD *)this + 681) = v27;
  *((_DWORD *)this + 682) = v28;
  v29 = v25[5];
  v30 = v25[6];
  v31 = v25[7];
  *((_DWORD *)this + 683) = v25[4];
  *((_DWORD *)this + 684) = v29;
  *((_DWORD *)this + 685) = v30;
  *((_DWORD *)this + 686) = v31;
  Tile::solid[*((unsigned __int8 *)this + 68)] = 0;
  Tile::lightBlock[*((unsigned __int8 *)this + 68)] = Brightness::MIN;
  *((_DWORD *)this + 21) = 22;
  *((_DWORD *)this + 23) = 2;
}


// ===== _ZN9ChestTile3useEP6Playeriii @ 0x1a3d30 =====
ChestTileEntity *__fastcall ChestTile::use(ChestTile *this, Player *a2, int a3, int a4, int a5)
{
  TileSource *v5; // r0
  ChestTileEntity *result; // r0
  ChestTileEntity *v8; // r6
  int canOpen; // r4
  _DWORD v10[3]; // [sp+4h] [bp-Ch] BYREF

  v5 = (TileSource *)*((_DWORD *)a2 + 12);
  v10[0] = a3;
  v10[1] = a4;
  v10[2] = a5;
  result = (ChestTileEntity *)_teIfExisting(v5, (const TilePos *)v10);
  v8 = result;
  if ( result )
  {
    if ( *(_BYTE *)(*((_DWORD *)a2 + 14) + 12) )
      return (ChestTileEntity *)(&dword_0 + 1);
    canOpen = ChestTileEntity::canOpen(result, a2);
    if ( !canOpen )
    {
      return (ChestTileEntity *)(&dword_0 + 1);
    }
    else
    {
      ChestTileEntity::openBy(v8, a2);
      return (ChestTileEntity *)canOpen;
    }
  }
  return result;
}


// ===== _ZN9ChestTile13getSecondPartER10TileSourceRK7TilePosRS2_ @ 0x1a3d7c =====
int __fastcall ChestTile::getSecondPart(ChestTile *this, TileSource *a2, const TilePos *a3, TilePos *a4)
{
  int result; // r0
  _DWORD *v6; // r3
  int v7; // r1
  int v8; // r2
  int v9; // r3

  result = _teIfExisting(a2, a3);
  if ( result )
  {
    if ( *(_BYTE *)(result + 152) )
    {
      return 0;
    }
    else
    {
      v6 = *(_DWORD **)(result + 148);
      result = 1;
      v7 = v6[1];
      v8 = v6[2];
      v9 = v6[3];
      *(_DWORD *)a4 = v7;
      *((_DWORD *)a4 + 1) = v8;
      *((_DWORD *)a4 + 2) = v9;
    }
  }
  return result;
}


// ===== DATA _ZTV9ChestTile @ 0x42be28 =====
// hex: 000000000000000011af190029b119009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV9ChestTile_ptr @ 0x481d80 =====
// hex: 28be420068ed470028b84200a8bf420008bcf50010def90048a7420098a54200
