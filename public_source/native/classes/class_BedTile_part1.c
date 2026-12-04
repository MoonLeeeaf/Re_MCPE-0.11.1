// ===== _ZN7BedTileD2Ev @ 0x161ce4 =====
// Alternative name is '_ZN7BedTileD1Ev'
void __fastcall BedTile::~BedTile(BedTile *this)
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


// ===== _ZN7BedTileD0Ev @ 0x162264 =====
void __fastcall BedTile::~BedTile(BedTile *this)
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


// ===== _ZN7BedTileC2Ei @ 0x17c58c =====
// Alternative name is '_ZN7BedTileC1Ei'
void __fastcall BedTile::BedTile(BedTile *this, int a2)
{
  _DWORD *TextureItem; // r9
  int v4; // r0
  int v5; // r1
  int v6; // r2
  unsigned int v7; // r5
  char *v8; // r10
  char *v9; // r12
  char *v10; // lr
  _DWORD *v11; // r7
  int v12; // r1
  int v13; // r2
  int v14; // r3
  int v15; // r1
  int v16; // r2
  int v17; // r3
  void *v18; // r0
  _DWORD *v19; // r0
  int v20; // r1
  int v21; // r2
  int v22; // r3
  int v23; // r1
  int v24; // r2
  int v25; // r3
  _DWORD *v26; // r0
  int v27; // r1
  int v28; // r2
  int v29; // r3
  int v30; // r1
  int v31; // r2
  int v32; // r3
  _DWORD *v33; // r0
  int v34; // r1
  int v35; // r2
  int v36; // r3
  int v37; // r1
  int v38; // r2
  int v39; // r3
  _DWORD *v40; // r0
  int v41; // r1
  int v42; // r2
  int v43; // r3
  int v44; // r1
  int v45; // r2
  int v46; // r3
  _DWORD *v47; // r0
  int v48; // r1
  int v49; // r2
  int v50; // r3
  int v51; // r1
  int v52; // r2
  int v53; // r3
  _DWORD *v54; // r0
  void *v55; // r12
  int v56; // r1
  int v57; // r2
  int v58; // r3
  int v59; // r1
  int v60; // r2
  int v61; // r3
  void *v62; // r0
  unsigned int *v63; // r3
  int v64; // r2
  unsigned int *v65; // r3
  int v66; // r2
  char *v67; // [sp+10h] [bp-44h]
  TextureUVCoordinateSet *v69; // [sp+14h] [bp-40h]
  TextureUVCoordinateSet *v70; // [sp+1Ch] [bp-38h]
  TextureUVCoordinateSet *v71; // [sp+20h] [bp-34h]
  TextureUVCoordinateSet *v72; // [sp+24h] [bp-30h]
  TextureUVCoordinateSet *v73; // [sp+28h] [bp-2Ch]
  TextureUVCoordinateSet *v74; // [sp+2Ch] [bp-28h]
  char v75[4]; // [sp+30h] [bp-24h] BYREF
  int v76; // [sp+38h] [bp-1Ch] BYREF
  int v77; // [sp+3Ch] [bp-18h] BYREF
  void *v78; // [sp+40h] [bp-14h]
  char *v79; // [sp+44h] [bp-10h]
  char *v80; // [sp+48h] [bp-Ch]
  int v81; // [sp+4Ch] [bp-8h]

  v73 = (BedTile *)((char *)this + 172);
  v70 = (BedTile *)((char *)this + 204);
  v72 = (BedTile *)((char *)this + 236);
  v74 = (BedTile *)((char *)this + 268);
  v71 = (BedTile *)((char *)this + 300);
  Tile::Tile(this, a2, (const Material *)Material::bed);
  *(_DWORD *)this = &off_42A138;
  v69 = (BedTile *)((char *)this + 140);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v69);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v73);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v70);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v72);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v74);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v71);
  (*(void (__fastcall **)(BedTile *, _DWORD, _DWORD, _DWORD, int, int, int))(*(_DWORD *)this + 236))(
    this,
    0,
    0,
    0,
    1065353216,
    1058013184,
    1065353216);
  sub_3AC20C(&v76, "bed", v75);
  TextureItem = (_DWORD *)Tile::getTextureItem(&v76);
  v4 = sub_3AB8DC(&v77, TextureItem);
  v5 = TextureItem[1];
  v6 = TextureItem[2];
  v78 = 0;
  v79 = 0;
  v80 = 0;
  v7 = (v6 - v5) >> 5;
  if ( v7 )
  {
    if ( v7 >= 0x8000000 )
      sub_3AC550(v4);
    v7 *= 32;
    v8 = (char *)operator new(v7);
  }
  else
  {
    v8 = 0;
  }
  v79 = v8;
  v80 = &v8[v7];
  v78 = v8;
  v9 = (char *)TextureItem[2];
  v67 = (char *)TextureItem[1];
  if ( v67 != v9 )
  {
    v10 = (char *)TextureItem[1];
    v11 = v8;
    do
    {
      if ( v11 )
      {
        v12 = *((_DWORD *)v10 + 1);
        v13 = *((_DWORD *)v10 + 2);
        v14 = *((_DWORD *)v10 + 3);
        *v11 = *(_DWORD *)v10;
        v11[1] = v12;
        v11[2] = v13;
        v11[3] = v14;
        v15 = *((_DWORD *)v10 + 5);
        v16 = *((_DWORD *)v10 + 6);
        v17 = *((_DWORD *)v10 + 7);
        v11[4] = *((_DWORD *)v10 + 4);
        v11[5] = v15;
        v11[6] = v16;
        v11[7] = v17;
      }
      v10 += 32;
      v11 += 8;
    }
    while ( v9 != v10 );
    v8 += ((v9 - (v67 + 32)) & 0xFFFFFFE0) + 32;
  }
  v81 = TextureItem[4];
  v79 = v8;
  v18 = (void *)(v76 - 12);
  if ( (int *)(v76 - 12) != &dword_FAFC38 )
  {
    v65 = (unsigned int *)(v76 - 4);
    __dmb(0xFu);
    do
      v66 = __ldrex(v65);
    while ( __strex(v66 - 1, v65) );
    __dmb(0xFu);
    if ( v66 <= 0 )
      operator delete(v18);
  }
  v19 = (_DWORD *)TextureAtlasTextureItem::operator[](&v77, 0);
  v20 = v19[1];
  v21 = v19[2];
  v22 = v19[3];
  *(_DWORD *)v70 = *v19;
  *((_DWORD *)v70 + 1) = v20;
  *((_DWORD *)v70 + 2) = v21;
  *((_DWORD *)v70 + 3) = v22;
  v23 = v19[5];
  v24 = v19[6];
  v25 = v19[7];
  *((_DWORD *)v70 + 4) = v19[4];
  *((_DWORD *)v70 + 5) = v23;
  *((_DWORD *)v70 + 6) = v24;
  *((_DWORD *)v70 + 7) = v25;
  v26 = (_DWORD *)TextureAtlasTextureItem::operator[](&v77, 1);
  v27 = v26[1];
  v28 = v26[2];
  v29 = v26[3];
  *(_DWORD *)v69 = *v26;
  *((_DWORD *)v69 + 1) = v27;
  *((_DWORD *)v69 + 2) = v28;
  *((_DWORD *)v69 + 3) = v29;
  v30 = v26[5];
  v31 = v26[6];
  v32 = v26[7];
  *((_DWORD *)v69 + 4) = v26[4];
  *((_DWORD *)v69 + 5) = v30;
  *((_DWORD *)v69 + 6) = v31;
  *((_DWORD *)v69 + 7) = v32;
  v33 = (_DWORD *)TextureAtlasTextureItem::operator[](&v77, 2);
  v34 = v33[1];
  v35 = v33[2];
  v36 = v33[3];
  *(_DWORD *)v73 = *v33;
  *((_DWORD *)v73 + 1) = v34;
  *((_DWORD *)v73 + 2) = v35;
  *((_DWORD *)v73 + 3) = v36;
  v37 = v33[5];
  v38 = v33[6];
  v39 = v33[7];
  *((_DWORD *)v73 + 4) = v33[4];
  *((_DWORD *)v73 + 5) = v37;
  *((_DWORD *)v73 + 6) = v38;
  *((_DWORD *)v73 + 7) = v39;
  v40 = (_DWORD *)TextureAtlasTextureItem::operator[](&v77, 3);
  v41 = v40[1];
  v42 = v40[2];
  v43 = v40[3];
  *(_DWORD *)v71 = *v40;
  *((_DWORD *)v71 + 1) = v41;
  *((_DWORD *)v71 + 2) = v42;
  *((_DWORD *)v71 + 3) = v43;
  v44 = v40[5];
  v45 = v40[6];
  v46 = v40[7];
  *((_DWORD *)v71 + 4) = v40[4];
  *((_DWORD *)v71 + 5) = v44;
  *((_DWORD *)v71 + 6) = v45;
  *((_DWORD *)v71 + 7) = v46;
  v47 = (_DWORD *)TextureAtlasTextureItem::operator[](&v77, 4);
  v48 = v47[1];
  v49 = v47[2];
  v50 = v47[3];
  *(_DWORD *)v72 = *v47;
  *((_DWORD *)v72 + 1) = v48;
  *((_DWORD *)v72 + 2) = v49;
  *((_DWORD *)v72 + 3) = v50;
  v51 = v47[5];
  v52 = v47[6];
  v53 = v47[7];
  *((_DWORD *)v72 + 4) = v47[4];
  *((_DWORD *)v72 + 5) = v51;
  *((_DWORD *)v72 + 6) = v52;
  *((_DWORD *)v72 + 7) = v53;
  v54 = (_DWORD *)TextureAtlasTextureItem::operator[](&v77, 5);
  v55 = v78;
  v56 = v54[1];
  v57 = v54[2];
  v58 = v54[3];
  *(_DWORD *)v74 = *v54;
  *((_DWORD *)v74 + 1) = v56;
  *((_DWORD *)v74 + 2) = v57;
  *((_DWORD *)v74 + 3) = v58;
  v59 = v54[5];
  v60 = v54[6];
  v61 = v54[7];
  *((_DWORD *)v74 + 4) = v54[4];
  *((_DWORD *)v74 + 5) = v59;
  *((_DWORD *)v74 + 6) = v60;
  *((_DWORD *)v74 + 7) = v61;
  Tile::solid[*((unsigned __int8 *)this + 68)] = 0;
  Tile::lightBlock[*((unsigned __int8 *)this + 68)] = Brightness::MIN;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 21) = 14;
  if ( v55 )
    operator delete(v55);
  v62 = (void *)(v77 - 12);
  if ( (int *)(v77 - 12) != &dword_FAFC38 )
  {
    v63 = (unsigned int *)(v77 - 4);
    __dmb(0xFu);
    do
      v64 = __ldrex(v63);
    while ( __strex(v64 - 1, v63) );
    __dmb(0xFu);
    if ( v64 <= 0 )
      operator delete(v62);
  }
}


// ===== _ZN7BedTile11setOccupiedER10TileSourceiiib @ 0x17c828 =====
int __fastcall BedTile::setOccupied(BedTile *this, TileSource *a2, int a3, int a4, char a5, bool a6)
{
  char v10; // lr
  int v12; // [sp+8h] [bp-10h] BYREF
  _BYTE v13[8]; // [sp+10h] [bp-8h] BYREF

  TileSource::getTileAndData((TileSource *)&v12, (int)this, (int)a2, a3);
  if ( a5 )
    v10 = BYTE1(v12) | 4;
  else
    v10 = BYTE1(v12) & 0xFB;
  BYTE1(v12) = v10;
  v13[1] = v10;
  v13[0] = v12;
  return TileSource::setTileAndData(this, a2, a3, a4, v13, 2, v12);
}


// ===== _ZN7BedTile19findStandUpPositionER10TileSourceiiiiR7TilePos @ 0x17c888 =====
int __fastcall BedTile::findStandUpPosition(
        BedTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        int *a6,
        TilePos *a7)
{
  int v8; // r7
  int v10; // r9
  int v11; // r0
  char *v12; // r11
  int v13; // r6
  int v14; // r4
  int v15; // r10
  int v16; // r6
  int v17; // r11
  int v18; // r9
  int result; // r0
  char *v21; // [sp+4h] [bp-20h]
  int v24; // [sp+14h] [bp-10h]
  int v25; // [sp+18h] [bp-Ch]
  int v26; // [sp+1Ch] [bp-8h]

  v8 = a3 - 1;
  v10 = 0;
  v11 = (unsigned __int8)(TileSource::getData(this, (int)a2, a3, a4) & DirectionalTile::DIRECTION_MASK);
  v24 = BedTile::HEAD_DIRECTION_OFFSETS[2 * v11];
  v25 = BedTile::HEAD_DIRECTION_OFFSETS[2 * v11 + 1];
  while ( 1 )
  {
    v12 = (char *)a2 - v24 * v10;
    v13 = a4 - v25 * v10;
    v14 = (int)(v12 - 1);
    v21 = v12 + 2;
    v15 = v13 - 1;
    v16 = v13 + 1;
    if ( v12 - 1 != v12 + 2 )
      break;
LABEL_15:
    if ( ++v10 == 2 )
      return 0;
  }
  v17 = a5;
  v26 = v10;
  while ( v15 > v16 )
  {
LABEL_13:
    if ( v21 == (char *)++v14 )
    {
      v10 = v26;
      a5 = v17;
      goto LABEL_15;
    }
  }
  v18 = v15;
  while ( 1 )
  {
    if ( TileSource::isSolidBlockingTile(this, v14, v8, v18) )
    {
      if ( TileSource::isEmptyTile(this, v14, a3, v18) )
      {
        result = TileSource::isEmptyTile(this, v14, a3 + 1, v18);
        if ( result )
        {
          if ( v17-- <= 0 )
            break;
        }
      }
    }
    if ( v16 < ++v18 )
      goto LABEL_13;
  }
  *a6 = v14;
  a6[1] = a3;
  a6[2] = v18;
  return result;
}


// ===== _ZN7BedTile11isHeadPieceEi @ 0x17c978 =====
unsigned int __fastcall BedTile::isHeadPiece(unsigned int this, int a2)
{
  return (this >> 3) & 1;
}


// ===== _ZN7BedTile10getTextureEai @ 0x17c980 =====
char *__fastcall BedTile::getTexture(BedTile *this, int a2, BedTile *a3)
{
  int v5; // r1
  int v6; // r5

  if ( !a2 )
    return (char *)(Tile::wood + 36);
  v5 = a2 + 6 * (unsigned __int8)((unsigned __int8)a3 & DirectionalTile::DIRECTION_MASK);
  v6 = Direction::RELATIVE_DIRECTION_FACING[v5];
  if ( BedTile::isHeadPiece((unsigned int)a3, v5) )
  {
    if ( v6 == 2 )
    {
      return (char *)this + 236;
    }
    else if ( (unsigned int)(v6 - 4) > 1 )
    {
      return (char *)this + 300;
    }
    else
    {
      return (char *)this + 268;
    }
  }
  else if ( v6 == 3 )
  {
    return (char *)this + 140;
  }
  else if ( (unsigned int)(v6 - 4) > 1 )
  {
    return (char *)this + 204;
  }
  else
  {
    return (char *)this + 172;
  }
}


// ===== _ZN7BedTile11getResourceEiP6Random @ 0x17c9f8 =====
int __fastcall BedTile::getResource(BedTile *this, BedTile *a2, Random *a3)
{
  if ( BedTile::isHeadPiece((unsigned int)a2, (int)a2) )
    return 0;
  else
    return *(__int16 *)(Item::bed + 18);
}


// ===== _ZN7BedTile14spawnResourcesEP10TileSourceiiiif @ 0x17ca20 =====
unsigned int __fastcall BedTile::spawnResources(
        BedTile *this,
        TileSource *a2,
        int a3,
        int a4,
        float a5,
        BedTile *a6,
        float a7)
{
  unsigned int result; // r0
  _BYTE v12[20]; // [sp+8h] [bp-14h] BYREF

  result = BedTile::isHeadPiece((unsigned int)a6, (int)a2);
  if ( !result )
  {
    ItemInstance::ItemInstance((ItemInstance *)v12, (const Item *)Item::bed);
    return Tile::popResource(this, a2, a3, a4, a5, (const ItemInstance *)v12);
  }
  return result;
}


// ===== _ZN7BedTile13getSecondPartER10TileSourceRK7TilePosRS2_ @ 0x17ca6c =====
int __fastcall BedTile::getSecondPart(BedTile *this, TileSource *a2, const TilePos *a3, TilePos *a4)
{
  unsigned int Data; // r0
  int v7; // r7
  int v8; // r1
  unsigned int isHeadPiece; // r0
  int v10; // r1
  int v11; // r2
  int v12; // r0
  int v13; // r1
  int result; // r0
  int v15; // r3
  int v16; // r0

  Data = TileSource::getData(a2, a3);
  v7 = (unsigned __int8)(DirectionalTile::DIRECTION_MASK & Data);
  isHeadPiece = BedTile::isHeadPiece(Data, v8);
  v10 = *((_DWORD *)a3 + 1);
  v11 = *((_DWORD *)a3 + 2);
  if ( isHeadPiece )
  {
    v16 = *(_DWORD *)a3;
    *((_DWORD *)a4 + 1) = v10;
    v13 = v16 - BedTile::HEAD_DIRECTION_OFFSETS[2 * v7];
    result = 1;
    v15 = v11 - BedTile::HEAD_DIRECTION_OFFSETS[2 * v7 + 1];
  }
  else
  {
    v12 = *(_DWORD *)a3;
    *((_DWORD *)a4 + 1) = v10;
    v13 = BedTile::HEAD_DIRECTION_OFFSETS[2 * v7] + v12;
    result = 1;
    v15 = BedTile::HEAD_DIRECTION_OFFSETS[2 * v7 + 1] + v11;
  }
  *(_DWORD *)a4 = v13;
  *((_DWORD *)a4 + 2) = v15;
  return result;
}


// ===== _ZN7BedTile15neighborChangedEP10TileSourceiiiiii @ 0x17cad4 =====
int __fastcall BedTile::neighborChanged(BedTile *this, TileSource *a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  unsigned int Data; // r0
  int v13; // r7
  int v14; // r1
  int result; // r0
  _BYTE v16[20]; // [sp+8h] [bp-14h] BYREF

  Data = TileSource::getData(a2, a3, a4, a5);
  v13 = (unsigned __int8)(DirectionalTile::DIRECTION_MASK & Data);
  if ( BedTile::isHeadPiece(Data, v14) )
  {
    result = TileSource::getTile((TileSource *)v16, (int)a2, a3 - BedTile::HEAD_DIRECTION_OFFSETS[2 * v13], a4);
    if ( v16[0] != *((unsigned __int8 *)this + 68) )
    {
      v16[0] = TileID::AIR;
      return TileSource::setTile(a2, a3, a4, a5, v16, 3);
    }
  }
  else
  {
    result = TileSource::getTile((TileSource *)v16, (int)a2, BedTile::HEAD_DIRECTION_OFFSETS[2 * v13] + a3, a4);
    if ( v16[0] != *((unsigned __int8 *)this + 68) )
    {
      v16[0] = TileID::AIR;
      TileSource::setTile(a2, a3, a4, a5, v16, 3);
      result = TileSource::getLevel(a2);
      if ( !*(_BYTE *)(result + 12) )
      {
        ItemInstance::ItemInstance((ItemInstance *)v16, (const Item *)Item::bed);
        return Tile::popResource(this, a2, a3, a4, *(float *)&a5, (const ItemInstance *)v16);
      }
    }
  }
  return result;
}


// ===== _ZN7BedTile10isOccupiedEi @ 0x17cbe4 =====
unsigned int __fastcall BedTile::isOccupied(unsigned int this, int a2)
{
  return (this >> 2) & 1;
}


// ===== _ZN7BedTile3useEP6Playeriii @ 0x1801bc =====
int __fastcall BedTile::use(BedTile *this, Player *a2, TileSource *a3, int a4, int a5)
{
  TileSource *v8; // r5
  int v9; // r7
  TileSource *v11; // r10
  unsigned int Data; // r11
  int v13; // r1
  int v14; // r1
  _DWORD *v15; // r2
  _DWORD *v16; // r4
  _DWORD *v17; // r3
  void (__fastcall *v18)(int, int *, void **); // r5
  void *v19; // r0
  int *v20; // r6
  int *v21; // r4
  int v22; // r3
  int v23; // t1
  void *v24; // r0
  void *v25; // r0
  unsigned int *v26; // r3
  int v27; // r2
  int v28; // r0
  void (__fastcall *v29)(Player *, int *, void **); // r5
  void (__fastcall *v30)(Player *, int *, void **); // r5
  int *v31; // r4
  int *v32; // r6
  int v33; // r3
  int v34; // t1
  void *v35; // r0
  void *v36; // r0
  unsigned int *v37; // r3
  int v38; // r2
  unsigned int *v39; // r3
  int v40; // r2
  char v41[4]; // [sp+0h] [bp-2Ch]
  bool v42; // [sp+4h] [bp-28h]
  int v43; // [sp+Ch] [bp-20h]
  int v44; // [sp+18h] [bp-14h] BYREF
  void *v45; // [sp+1Ch] [bp-10h] BYREF
  int *v46; // [sp+20h] [bp-Ch]
  int v47; // [sp+24h] [bp-8h]

  v8 = a3;
  v9 = a5;
  if ( *(_BYTE *)(*((_DWORD *)a2 + 14) + 12) )
    return 1;
  v11 = (TileSource *)*((_DWORD *)a2 + 12);
  Data = TileSource::getData(v11, (int)a3, a4, a5);
  if ( !BedTile::isHeadPiece(Data, v13) )
  {
    v15 = &BedTile::HEAD_DIRECTION_OFFSETS[2 * (Data & (unsigned __int8)DirectionalTile::DIRECTION_MASK)];
    v8 = (TileSource *)((char *)v8 + *v15);
    v9 = a5 + v15[1];
    *(_DWORD *)v41 = v9;
    TileSource::getTile((TileSource *)&v45, (int)v11, (int)v8, a4);
    if ( (unsigned __int8)v45 != *((unsigned __int8 *)this + 68) )
      return 1;
    Data = TileSource::getData(v11, (int)v8, a4, v9);
  }
  if ( !BedTile::isOccupied(Data, v14) )
    goto LABEL_27;
  v16 = *(_DWORD **)(*((_DWORD *)a2 + 14) + 68);
  if ( !v16 )
  {
LABEL_26:
    BedTile::setOccupied(v11, v8, a4, v9, 0, v42);
LABEL_27:
    v28 = (*(int (__fastcall **)(Player *, TileSource *, int, int, char *))(*(_DWORD *)a2 + 764))(
            a2,
            v8,
            a4,
            v9,
            *(char **)v41);
    if ( v28 )
    {
      if ( v28 == 2 )
      {
        v30 = *(void (__fastcall **)(Player *, int *, void **))(*(_DWORD *)a2 + 756);
        sub_3AB8DC(&v44, &unk_F5A870);
        sub_3AB500(&v44, "%tile.bed.noSleep", 17);
        v45 = 0;
        v46 = 0;
        v47 = 0;
        v30(a2, &v44, &v45);
        v31 = (int *)v45;
        v32 = v46;
        if ( v45 == v46 )
        {
          v36 = v45;
        }
        else
        {
          do
          {
            v34 = *v31++;
            v33 = v34;
            v35 = (void *)(v34 - 12);
            if ( (int *)(v34 - 12) != &dword_FAFC38 )
            {
              v39 = (unsigned int *)(v33 - 4);
              __dmb(0xFu);
              do
                v40 = __ldrex(v39);
              while ( __strex(v40 - 1, v39) );
              __dmb(0xFu);
              if ( v40 <= 0 )
                operator delete(v35);
            }
          }
          while ( v32 != v31 );
          v36 = v45;
        }
        if ( v36 )
          operator delete(v36);
        sub_3AA720(v44 - 12, &v45);
      }
      else if ( v28 == 5 )
      {
        v29 = *(void (__fastcall **)(Player *, int *, void **))(*(_DWORD *)a2 + 756);
        sub_3AB8DC(&v44, &unk_F5A870);
        sub_3AB61C((int)&v44, "%tile.bed.notSafe");
        v45 = 0;
        v46 = 0;
        v47 = 0;
        v29(a2, &v44, &v45);
        std::vector<std::string>::~vector((int **)&v45);
        sub_3AA720(v44 - 12, &v45);
      }
    }
    else
    {
      BedTile::setOccupied(v11, v8, a4, v9, 1, v42);
    }
    return 1;
  }
  while ( 1 )
  {
    if ( (*(int (__fastcall **)(_DWORD))(*(_DWORD *)v16[1] + 432))(v16[1]) )
    {
      v17 = (_DWORD *)v16[1];
      if ( (TileSource *)v17[819] == v8 && a4 == v17[820] && v17[821] == v9 )
        break;
    }
    v16 = (_DWORD *)*v16;
    if ( !v16 )
      goto LABEL_26;
  }
  v18 = *(void (__fastcall **)(int, int *, void **))(*v17 + 756);
  v43 = v16[1];
  sub_3AB8DC(&v44, &unk_F5A870);
  sub_3AB500(&v44, "%tile.bed.occupied", 18);
  v45 = 0;
  v46 = 0;
  v47 = 0;
  v18(v43, &v44, &v45);
  v19 = v45;
  v20 = v46;
  if ( v45 != v46 )
  {
    v21 = (int *)v45;
    do
    {
      v23 = *v21++;
      v22 = v23;
      v24 = (void *)(v23 - 12);
      if ( (int *)(v23 - 12) != &dword_FAFC38 )
      {
        v37 = (unsigned int *)(v22 - 4);
        __dmb(0xFu);
        do
          v38 = __ldrex(v37);
        while ( __strex(v38 - 1, v37) );
        __dmb(0xFu);
        if ( v38 <= 0 )
          operator delete(v24);
      }
    }
    while ( v20 != v21 );
    v19 = v45;
  }
  if ( v19 )
    operator delete(v19);
  v25 = (void *)(v44 - 12);
  if ( (int *)(v44 - 12) != &dword_FAFC38 )
  {
    v26 = (unsigned int *)(v44 - 4);
    __dmb(0xFu);
    do
      v27 = __ldrex(v26);
    while ( __strex(v27 - 1, v26) );
    __dmb(0xFu);
    if ( v27 <= 0 )
      operator delete(v25);
  }
  return 1;
}


// ===== _ZN7BedTile17getTessellatedUVsEv @ 0x187b3c =====
BedTile *__fastcall BedTile::getTessellatedUVs(BedTile *this, _DWORD *a2)
{
  int *v2; // lr
  int v5; // r0
  int v6; // r1
  int v7; // r2
  int v8; // r3
  int v9; // r0
  int v10; // r1
  int v11; // r2
  int v12; // r3
  int v13; // r1
  int v14; // r2
  int v15; // r3
  _DWORD *v16; // r9
  _DWORD *v17; // r12
  int v18; // r1
  int v19; // r2
  int v20; // r3
  int v21; // r1
  int v22; // r2
  int v23; // r3
  int v24; // r1
  int v25; // r2
  int v26; // r3
  int v27; // r1
  int v28; // r2
  int v29; // r3
  int v30; // r1
  _DWORD *v31; // r9
  int v32; // r1
  int v33; // r2
  int v34; // r3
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
  int v47; // r1
  _DWORD *v48; // r9
  int v49; // r1
  int v50; // r2
  int v51; // r3
  int v52; // r1
  int v53; // r2
  int v54; // r3
  int v55; // r1
  int v56; // r2
  int v57; // r3
  int v58; // r1
  int v59; // r2
  int v60; // r3
  int v61; // r1
  int v62; // r2
  int v63; // r3
  int v64; // r1
  int v66; // [sp+0h] [bp+0h] BYREF
  int v67; // [sp+4h] [bp+4h]
  int v68; // [sp+8h] [bp+8h]
  int v69; // [sp+Ch] [bp+Ch]
  int v70; // [sp+10h] [bp+10h]
  int v71; // [sp+14h] [bp+14h]
  int v72; // [sp+18h] [bp+18h]
  int v73; // [sp+1Ch] [bp+1Ch]
  int v74; // [sp+20h] [bp+20h]
  int v75; // [sp+24h] [bp+24h]
  int v76; // [sp+28h] [bp+28h]
  int v77; // [sp+2Ch] [bp+2Ch]
  int v78; // [sp+30h] [bp+30h]
  int v79; // [sp+34h] [bp+34h]

  v2 = a2 + 35;
  v5 = a2[35];
  v6 = a2[36];
  v7 = v2[2];
  v8 = v2[3];
  v2 += 4;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  v66 = v5;
  v67 = v6;
  v68 = v7;
  v69 = v8;
  v9 = *v2;
  v10 = v2[1];
  v11 = v2[2];
  v12 = v2[3];
  *((_DWORD *)this + 2) = 0;
  v70 = v9;
  v71 = v10;
  v72 = v11;
  v73 = v12;
  v74 = 0;
  v75 = 0;
  v76 = 0;
  v77 = 0;
  v78 = 0;
  v79 = 0;
  std::vector<std::pair<TextureUVCoordinateSet,Rect2D>>::_M_emplace_back_aux<std::pair<TextureUVCoordinateSet,Rect2D>>(
    (void **)this,
    &v66);
  v13 = a2[44];
  v14 = a2[45];
  v15 = a2[46];
  v16 = (_DWORD *)*((_DWORD *)this + 1);
  v17 = (_DWORD *)*((_DWORD *)this + 2);
  v66 = a2[43];
  v67 = v13;
  v68 = v14;
  v69 = v15;
  v18 = a2[48];
  v19 = a2[49];
  v20 = a2[50];
  v70 = a2[47];
  v71 = v18;
  v72 = v19;
  v73 = v20;
  v74 = 0;
  v75 = 0;
  v76 = 0;
  v77 = 0;
  v78 = 0;
  v79 = 0;
  if ( v16 == v17 )
  {
    std::vector<std::pair<TextureUVCoordinateSet,Rect2D>>::_M_emplace_back_aux<std::pair<TextureUVCoordinateSet,Rect2D>>(
      (void **)this,
      &v66);
    v31 = (_DWORD *)*((_DWORD *)this + 1);
    v17 = (_DWORD *)*((_DWORD *)this + 2);
  }
  else
  {
    if ( v16 )
    {
      v21 = v67;
      v22 = v68;
      v23 = v69;
      *v16 = v66;
      v16[1] = v21;
      v16[2] = v22;
      v16[3] = v23;
      v24 = v71;
      v25 = v72;
      v26 = v73;
      v16[4] = v70;
      v16[5] = v24;
      v16[6] = v25;
      v16[7] = v26;
      v27 = v75;
      v28 = v76;
      v29 = v77;
      v16[8] = v74;
      v16[9] = v27;
      v16[10] = v28;
      v16[11] = v29;
      v30 = v79;
      v16[12] = v78;
      v16[13] = v30;
    }
    *((_DWORD *)this + 1) = v16 + 14;
    v31 = v16 + 14;
  }
  v32 = a2[68];
  v33 = a2[69];
  v34 = a2[70];
  v66 = a2[67];
  v67 = v32;
  v68 = v33;
  v69 = v34;
  v35 = a2[72];
  v36 = a2[73];
  v37 = a2[74];
  v70 = a2[71];
  v71 = v35;
  v72 = v36;
  v73 = v37;
  v74 = 0;
  v75 = 0;
  v76 = 0;
  v77 = 0;
  v78 = 0;
  v79 = 0;
  if ( v17 == v31 )
  {
    std::vector<std::pair<TextureUVCoordinateSet,Rect2D>>::_M_emplace_back_aux<std::pair<TextureUVCoordinateSet,Rect2D>>(
      (void **)this,
      &v66);
    v48 = (_DWORD *)*((_DWORD *)this + 1);
    v17 = (_DWORD *)*((_DWORD *)this + 2);
  }
  else
  {
    if ( v31 )
    {
      v38 = v67;
      v39 = v68;
      v40 = v69;
      *v31 = v66;
      v31[1] = v38;
      v31[2] = v39;
      v31[3] = v40;
      v41 = v71;
      v42 = v72;
      v43 = v73;
      v31[4] = v70;
      v31[5] = v41;
      v31[6] = v42;
      v31[7] = v43;
      v44 = v75;
      v45 = v76;
      v46 = v77;
      v31[8] = v74;
      v31[9] = v44;
      v31[10] = v45;
      v31[11] = v46;
      v47 = v79;
      v31[12] = v78;
      v31[13] = v47;
    }
    *((_DWORD *)this + 1) = v31 + 14;
    v48 = v31 + 14;
  }
  v49 = a2[60];
  v50 = a2[61];
  v51 = a2[62];
  v66 = a2[59];
  v67 = v49;
  v68 = v50;
  v69 = v51;
  v52 = a2[64];
  v53 = a2[65];
  v54 = a2[66];
  v70 = a2[63];
  v71 = v52;
  v72 = v53;
  v73 = v54;
  v74 = 0;
  v75 = 0;
  v76 = 0;
  v77 = 0;
  v78 = 0;
  v79 = 0;
  if ( v17 == v48 )
  {
    std::vector<std::pair<TextureUVCoordinateSet,Rect2D>>::_M_emplace_back_aux<std::pair<TextureUVCoordinateSet,Rect2D>>(
      (void **)this,
      &v66);
  }
  else
  {
    if ( v48 )
    {
      v55 = v67;
      v56 = v68;
      v57 = v69;
      *v48 = v66;
      v48[1] = v55;
      v48[2] = v56;
      v48[3] = v57;
      v58 = v71;
      v59 = v72;
      v60 = v73;
      v48[4] = v70;
      v48[5] = v58;
      v48[6] = v59;
      v48[7] = v60;
      v61 = v75;
      v62 = v76;
      v63 = v77;
      v48[8] = v74;
      v48[9] = v61;
      v48[10] = v62;
      v48[11] = v63;
      v64 = v79;
      v48[12] = v78;
      v48[13] = v64;
    }
    *((_DWORD *)this + 1) = v48 + 14;
  }
  return this;
}


// ===== DATA _ZN7BedTile13OCCUPIED_DATAE @ 0x3da7a8 =====
// hex: 040800000000000001000000ffffffff0000000000000000ffffffff01000000
// ===== DATA _ZN7BedTile15HEAD_PIECE_DATAE @ 0x3da7a9 =====
// hex: 0800000000000001000000ffffffff0000000000000000ffffffff0100000000
// ===== DATA _ZN7BedTile22HEAD_DIRECTION_OFFSETSE @ 0x3da7ac =====
// hex: 0000000001000000ffffffff0000000000000000ffffffff0100000000000000
// ===== DATA _ZTV7BedTile @ 0x42a130 =====
// hex: 0000000000000000e51c1600652216009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV7BedTile_ptr @ 0x481948 =====
// hex: 30a1420013ff3e00aca73d00f4a83d00ec0bfa00e08e4200d85bfa00089f4200
// ===== DATA _ZN7BedTile22HEAD_DIRECTION_OFFSETSE_ptr @ 0x481950 =====
// hex: aca73d00f4a83d00ec0bfa00e08e4200d85bfa00089f4200e08d4200e87d4200
// ===== DATA _ZN7BedTile15HEAD_PIECE_DATAE_ptr @ 0x482554 =====
// hex: a9a73d005022fa000822fa00e421fa003822fa004422fa005421fa002022fa00
