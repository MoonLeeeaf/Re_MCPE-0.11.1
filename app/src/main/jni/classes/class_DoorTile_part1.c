// ===== _ZN8DoorTile10getTextureEai @ 0x251bfc =====
char *__fastcall DoorTile::getTexture(DoorTile *this, signed __int8 a2, int a3)
{
  if ( *((_DWORD *)this + 27) == Material::metal )
    return (char *)this + 204;
  else
    return (char *)this + 140;
}


// ===== _ZN8DoorTile6attackEP6Playeriii @ 0x251c1c =====
int __fastcall DoorTile::attack(DoorTile *this, Player *a2, int a3, int a4, int a5)
{
  return (*(int (__fastcall **)(DoorTile *, Player *, int, int, int))(*(_DWORD *)this + 148))(this, a2, a3, a4, a5);
}


// ===== _ZN8DoorTile13getSecondPartER10TileSourceRK7TilePosRS2_ @ 0x253470 =====
int __fastcall DoorTile::getSecondPart(DoorTile *this, TileSource *a2, const TilePos *a3, TilePos *a4)
{
  char Data; // r0
  int v7; // r2
  int v8; // r3
  bool v9; // nf
  int result; // r0
  int v11; // r2
  int v12; // r1

  Data = TileSource::getData(a2, a3);
  v7 = *((_DWORD *)a3 + 1);
  v8 = *((_DWORD *)a3 + 2);
  v9 = (Data & 8) != 0;
  result = 1;
  if ( v9 )
    v11 = v7 - 1;
  else
    v11 = v7 + 1;
  v12 = *(_DWORD *)a3;
  *((_DWORD *)a4 + 1) = v11;
  *((_DWORD *)a4 + 2) = v8;
  *(_DWORD *)a4 = v12;
  return result;
}


// ===== _ZN8DoorTile11getResourceEiP6Random @ 0x254864 =====
int __fastcall DoorTile::getResource(DoorTile *this, char a2, Random *a3)
{
  if ( (a2 & 8) != 0 )
    return 0;
  if ( *((_DWORD *)this + 27) == Material::metal )
    return *(__int16 *)(Item::door_iron + 18);
  return *(__int16 *)(Item::door_wood + 18);
}


// ===== _ZN8DoorTile8mayPlaceEP10TileSourceiii @ 0x2549a0 =====
int __fastcall DoorTile::mayPlace(DoorTile *this, TileSource *a2, int a3, int a4, int a5)
{
  if ( a4 <= 126 && TileSource::isSolidBlockingTile(a2, a3, a4 - 1, a5) && Tile::mayPlace(this, a2, a3, a4, a5) )
    return Tile::mayPlace(this, a2, a3, a4 + 1, a5);
  else
    return 0;
}


// ===== _ZN8DoorTile17playerWillDestroyEP6Playeriiii @ 0x2552a4 =====
LevelChunk *__fastcall DoorTile::playerWillDestroy(LevelChunk *this, Player *a2, int a3, int a4, int a5, int a6)
{
  LevelChunk *v6; // r5
  const TilePos *v8; // r4
  int v9; // r7
  _BYTE v10[8]; // [sp+Ch] [bp-8h] BYREF

  v6 = this;
  if ( *((_BYTE *)a2 + 3199) )
  {
    this = (LevelChunk *)(a6 << 28);
    if ( (a6 & 8) != 0 )
    {
      v8 = (const TilePos *)*((_DWORD *)a2 + 12);
      v9 = a4 - 1;
      this = TileSource::getTile((TileSource *)v10, v8, a3, a4 - 1, a5);
      if ( v10[0] == *((unsigned __int8 *)v6 + 68) )
        return TileSource::removeTile(v8, a3, v9, a5);
    }
  }
  return this;
}


// ===== _ZN8DoorTileD2Ev @ 0x25770c =====
// Alternative name is '_ZN8DoorTileD1Ev'
void __fastcall DoorTile::~DoorTile(DoorTile *this)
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


// ===== _ZN8DoorTileD0Ev @ 0x258158 =====
void __fastcall DoorTile::~DoorTile(DoorTile *this)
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


// ===== _ZN8DoorTileC1EiPK8Material @ 0x25ecd4 =====
// Alternative name is '_ZN8DoorTileC2EiPK8Material'
void __fastcall DoorTile::DoorTile(DoorTile *this, int a2, const Material *a3)
{
  _DWORD *TextureItem; // r11
  int v5; // r0
  int v6; // r1
  int v7; // r2
  unsigned int v8; // r4
  char *v9; // r12
  char *v10; // lr
  char *v11; // r7
  _DWORD *v12; // r6
  int v13; // r1
  int v14; // r2
  int v15; // r3
  int v16; // r1
  int v17; // r2
  int v18; // r3
  char *v19; // r0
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
  _DWORD *v41; // r0
  int v42; // r1
  int v43; // r2
  int v44; // r3
  int v45; // r1
  int v46; // r2
  int v47; // r3
  char *v48; // r1
  _DWORD *v49; // r5
  int v50; // r0
  int v51; // r1
  int v52; // r2
  int v53; // r3
  int v54; // r1
  int v55; // r2
  int v56; // r3
  void *v57; // r0
  void *v58; // r0
  unsigned int *v59; // r3
  int v60; // r2
  unsigned int *v61; // r3
  int v62; // r2
  char *v63; // [sp+1Ch] [bp-38h]
  char v65[4]; // [sp+30h] [bp-24h] BYREF
  char *v66; // [sp+38h] [bp-1Ch] BYREF
  int v67; // [sp+3Ch] [bp-18h] BYREF
  void *v68; // [sp+40h] [bp-14h]
  char *v69; // [sp+44h] [bp-10h]
  char *v70; // [sp+48h] [bp-Ch]
  int v71; // [sp+4Ch] [bp-8h]

  Tile::Tile(this, a2, a3);
  *(_DWORD *)this = &off_439578;
  TextureUVCoordinateSet::TextureUVCoordinateSet((DoorTile *)((char *)this + 140));
  TextureUVCoordinateSet::TextureUVCoordinateSet((DoorTile *)((char *)this + 172));
  TextureUVCoordinateSet::TextureUVCoordinateSet((DoorTile *)((char *)this + 204));
  TextureUVCoordinateSet::TextureUVCoordinateSet((DoorTile *)((char *)this + 236));
  sub_3AC20C(&v66, "door", v65);
  TextureItem = Tile::getTextureItem((const void **)&v66);
  v5 = sub_3AB8DC(&v67, TextureItem);
  v6 = TextureItem[1];
  v7 = TextureItem[2];
  v68 = 0;
  v69 = 0;
  v70 = 0;
  v8 = (v7 - v6) >> 5;
  if ( v8 )
  {
    if ( v8 >= 0x8000000 )
      sub_3AC550(v5);
    v8 *= 32;
    v9 = (char *)operator new(v8);
  }
  else
  {
    v9 = 0;
  }
  v69 = v9;
  v70 = &v9[v8];
  v68 = v9;
  v10 = (char *)TextureItem[2];
  v63 = (char *)TextureItem[1];
  if ( v63 != v10 )
  {
    v11 = (char *)TextureItem[1];
    v12 = v9;
    do
    {
      if ( v12 )
      {
        v13 = *((_DWORD *)v11 + 1);
        v14 = *((_DWORD *)v11 + 2);
        v15 = *((_DWORD *)v11 + 3);
        *v12 = *(_DWORD *)v11;
        v12[1] = v13;
        v12[2] = v14;
        v12[3] = v15;
        v16 = *((_DWORD *)v11 + 5);
        v17 = *((_DWORD *)v11 + 6);
        v18 = *((_DWORD *)v11 + 7);
        v12[4] = *((_DWORD *)v11 + 4);
        v12[5] = v16;
        v12[6] = v17;
        v12[7] = v18;
      }
      v11 += 32;
      v12 += 8;
    }
    while ( v10 != v11 );
    v9 += ((v10 - (v63 + 32)) & 0xFFFFFFE0) + 32;
  }
  v71 = TextureItem[4];
  v69 = v9;
  v19 = v66 - 12;
  if ( v66 - 12 != (char *)&dword_FAFC38 )
  {
    v61 = (unsigned int *)(v66 - 4);
    __dmb(0xFu);
    do
      v62 = __ldrex(v61);
    while ( __strex(v62 - 1, v61) );
    __dmb(0xFu);
    if ( v62 <= 0 )
      operator delete(v19);
  }
  v20 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)&v67, 1);
  v21 = v20[1];
  v22 = v20[2];
  v23 = v20[3];
  *((_DWORD *)this + 35) = *v20;
  *((_DWORD *)this + 36) = v21;
  *((_DWORD *)this + 37) = v22;
  *((_DWORD *)this + 38) = v23;
  v24 = v20[5];
  v25 = v20[6];
  v26 = v20[7];
  *((_DWORD *)this + 39) = v20[4];
  *((_DWORD *)this + 40) = v24;
  *((_DWORD *)this + 41) = v25;
  *((_DWORD *)this + 42) = v26;
  v27 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)&v67, 0);
  v28 = v27[1];
  v29 = v27[2];
  v30 = v27[3];
  *((_DWORD *)this + 43) = *v27;
  *((_DWORD *)this + 44) = v28;
  *((_DWORD *)this + 45) = v29;
  *((_DWORD *)this + 46) = v30;
  v31 = v27[5];
  v32 = v27[6];
  v33 = v27[7];
  *((_DWORD *)this + 47) = v27[4];
  *((_DWORD *)this + 48) = v31;
  *((_DWORD *)this + 49) = v32;
  *((_DWORD *)this + 50) = v33;
  v34 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)&v67, 3);
  v35 = v34[1];
  v36 = v34[2];
  v37 = v34[3];
  *((_DWORD *)this + 51) = *v34;
  *((_DWORD *)this + 52) = v35;
  *((_DWORD *)this + 53) = v36;
  *((_DWORD *)this + 54) = v37;
  v38 = v34[5];
  v39 = v34[6];
  v40 = v34[7];
  *((_DWORD *)this + 55) = v34[4];
  *((_DWORD *)this + 56) = v38;
  *((_DWORD *)this + 57) = v39;
  *((_DWORD *)this + 58) = v40;
  v41 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)&v67, 2);
  v42 = v41[1];
  v43 = v41[2];
  v44 = v41[3];
  *((_DWORD *)this + 59) = *v41;
  *((_DWORD *)this + 60) = v42;
  *((_DWORD *)this + 61) = v43;
  *((_DWORD *)this + 62) = v44;
  v45 = v41[5];
  v46 = v41[6];
  v47 = v41[7];
  *((_DWORD *)this + 63) = v41[4];
  *((_DWORD *)this + 64) = v45;
  *((_DWORD *)this + 65) = v46;
  *((_DWORD *)this + 66) = v47;
  v48 = (char *)this + 140;
  if ( a3 == (const Material *)Material::metal )
    v48 = (char *)this + 204;
  v49 = v48;
  v50 = *(_DWORD *)v48;
  v51 = *((_DWORD *)v48 + 1);
  v52 = v49[2];
  v53 = v49[3];
  v49 += 4;
  *((_DWORD *)this + 9) = v50;
  *((_DWORD *)this + 10) = v51;
  *((_DWORD *)this + 11) = v52;
  *((_DWORD *)this + 12) = v53;
  v54 = v49[1];
  v55 = v49[2];
  v56 = v49[3];
  *((_DWORD *)this + 13) = *v49;
  *((_DWORD *)this + 14) = v54;
  *((_DWORD *)this + 15) = v55;
  *((_DWORD *)this + 16) = v56;
  (*(void (__fastcall **)(DoorTile *, _DWORD, _DWORD, _DWORD, int, int, int))(*(_DWORD *)this + 236))(
    this,
    0,
    0,
    0,
    1065353216,
    1065353216,
    1065353216);
  v57 = v68;
  Tile::solid[*((unsigned __int8 *)this + 68)] = 0;
  Tile::lightBlock[*((unsigned __int8 *)this + 68)] = Brightness::MIN;
  *((_DWORD *)this + 19) = 2;
  *((_DWORD *)this + 21) = 7;
  *((_DWORD *)this + 22) = 12;
  if ( v57 )
    operator delete(v57);
  v58 = (void *)(v67 - 12);
  if ( (int *)(v67 - 12) != &dword_FAFC38 )
  {
    v59 = (unsigned int *)(v67 - 4);
    __dmb(0xFu);
    do
      v60 = __ldrex(v59);
    while ( __strex(v60 - 1, v59) );
    __dmb(0xFu);
    if ( v60 <= 0 )
      operator delete(v58);
  }
}


// ===== _ZN8DoorTile16getCompositeDataER10TileSourceRK7TilePos @ 0x25ef4c =====
int __fastcall DoorTile::getCompositeData(DoorTile *this, TileSource *a2, const TilePos *a3)
{
  char Data; // r0
  int v6; // r2
  int v7; // r3
  int v8; // r4
  int v10; // [sp+4h] [bp-10h] BYREF
  int v11; // [sp+8h] [bp-Ch]
  int v12; // [sp+Ch] [bp-8h]

  Data = TileSource::getData(this, a2);
  v6 = *((_DWORD *)a2 + 2);
  v7 = *(_DWORD *)a2;
  v8 = *((_DWORD *)a2 + 1);
  v12 = v6;
  v10 = v7;
  if ( (Data & 8) != 0 )
  {
    v11 = v8 - 1;
    return TileSource::getData(this, (const TilePos *)&v10) & 7 | 8 | (16 * (Data & 1));
  }
  else
  {
    v11 = v8 + 1;
    return Data & 7 | Data & 8 | (16 * (TileSource::getData(this, (const TilePos *)&v10) & 1));
  }
}


// ===== _ZN8DoorTile8getShapeEP10TileSourceiiiR4AABBb @ 0x25efb8 =====
AABB *__fastcall DoorTile::getShape(
        DoorTile *this,
        TileSource *a2,
        const TilePos *a3,
        int a4,
        int a5,
        AABB *a6,
        bool a7)
{
  unsigned int CompositeData; // r4
  int v8; // r3
  int v9; // r2
  int v10; // r4
  _DWORD v12[4]; // [sp+14h] [bp-10h] BYREF

  v12[0] = a3;
  v12[1] = a4;
  v12[2] = a5;
  CompositeData = DoorTile::getCompositeData(a2, (TileSource *)v12, a3);
  AABB::set((int)a6, 0.0, 0.0, 0.0, 1.0, 2.0, 1.0);
  v8 = (CompositeData >> 2) & 1;
  v9 = (CompositeData >> 4) & 1;
  v10 = CompositeData & 3;
  switch ( v10 )
  {
    case 0:
      if ( v8 )
      {
        if ( !v9 )
        {
LABEL_4:
          AABB::set((int)a6, 0.0, 0.0, 0.0, 1.0, 1.0, 0.1875);
          return a6;
        }
        goto LABEL_12;
      }
LABEL_9:
      AABB::set((int)a6, 0.0, 0.0, 0.0, 0.1875, 1.0, 1.0);
      return a6;
    case 1:
      if ( !v8 )
        goto LABEL_4;
      if ( v9 )
        goto LABEL_9;
      goto LABEL_15;
    case 2:
      if ( !v8 )
        goto LABEL_15;
      if ( v9 )
        goto LABEL_4;
LABEL_12:
      AABB::set((int)a6, 0.0, 0.0, 0.8125, 1.0, 1.0, 1.0);
      return a6;
  }
  if ( !v8 )
    goto LABEL_12;
  if ( !v9 )
    goto LABEL_9;
LABEL_15:
  AABB::set((int)a6, 0.8125, 0.0, 0.0, 1.0, 1.0, 1.0);
  return a6;
}


// ===== _ZN8DoorTile7isUpperEh @ 0x25f098 =====
unsigned int __fastcall DoorTile::isUpper(unsigned int this, unsigned __int8 a2)
{
  return (this >> 3) & 1;
}


// ===== _ZN8DoorTile10getTextureEP10TileSourceiiia @ 0x25f0a0 =====
const TilePos **__fastcall DoorTile::getTexture(
        DoorTile *this,
        TileSource *a2,
        const TilePos *a3,
        int a4,
        int a5,
        unsigned __int8 a6)
{
  const TilePos **v7; // r6
  unsigned __int8 CompositeData; // r8
  unsigned __int8 v9; // r1
  unsigned int isUpper; // r0
  int v11; // r3
  char *v12; // r12
  int v13; // r0
  int v14; // r1
  int v15; // r2
  int v16; // r3
  int *v17; // r12
  int v18; // r1
  int v19; // r2
  int v20; // r3
  int v21; // r3
  bool v22; // zf
  bool v23; // zf
  bool v24; // zf
  bool v25; // zf
  int v26; // r2
  char *v27; // r7
  int v28; // r3
  int v29; // r1
  bool v30; // zf
  bool v31; // zf
  bool v32; // zf
  bool v33; // zf
  int v34; // r1
  int v35; // r2
  int v36; // r3
  int v37; // r1
  int v38; // r2
  int v39; // r3
  int v41; // r2
  char *v42; // r7
  int v43; // r3
  int v44; // r1
  int v45; // r0
  int v46; // r1
  int v47; // r2
  int v48; // r3
  int *v49; // r7
  int v50; // r1
  int v51; // r2
  int v52; // r3
  int v53; // r0
  int v54; // r1
  int v55; // r2
  int v56; // r3
  int *v57; // r7
  int v58; // r1
  int v59; // r2
  int v60; // r3
  const TilePos *v61; // [sp+18h] [bp-144h] BYREF
  int v62; // [sp+1Ch] [bp-140h]
  int v63; // [sp+20h] [bp-13Ch]
  int v64; // [sp+24h] [bp-138h]
  const TilePos *v65; // [sp+28h] [bp-134h]
  int v66; // [sp+2Ch] [bp-130h]
  int v67; // [sp+30h] [bp-12Ch]
  int v68; // [sp+34h] [bp-128h]
  char v69; // [sp+38h] [bp-124h] BYREF
  char v70; // [sp+58h] [bp-104h] BYREF
  char v71; // [sp+78h] [bp-E4h] BYREF
  char v72; // [sp+98h] [bp-C4h] BYREF
  char v73; // [sp+B8h] [bp-A4h] BYREF
  char v74; // [sp+D8h] [bp-84h] BYREF
  char v75; // [sp+F8h] [bp-64h] BYREF
  char v76; // [sp+118h] [bp-44h] BYREF
  const TilePos *v77; // [sp+138h] [bp-24h] BYREF
  int v78; // [sp+13Ch] [bp-20h]
  int v79; // [sp+140h] [bp-1Ch]
  int v80; // [sp+144h] [bp-18h]
  int v81; // [sp+148h] [bp-14h]
  int v82; // [sp+14Ch] [bp-10h]
  int v83; // [sp+150h] [bp-Ch]
  int v84; // [sp+154h] [bp-8h]

  if ( a6 > 1u )
  {
    v78 = a4;
    v77 = a3;
    v79 = a5;
    CompositeData = DoorTile::getCompositeData(a2, (TileSource *)&v77, a3);
    TextureUVCoordinateSet::TextureUVCoordinateSet((TextureUVCoordinateSet *)&v61);
    isUpper = DoorTile::isUpper(CompositeData, v9);
    v11 = *((_DWORD *)this + 27);
    if ( isUpper )
    {
      if ( v11 == Material::metal )
        v12 = (char *)this + 204;
      else
        v12 = (char *)this + 140;
    }
    else if ( v11 == Material::metal )
    {
      v12 = (char *)this + 236;
    }
    else
    {
      v12 = (char *)this + 172;
    }
    v13 = *(_DWORD *)v12;
    v14 = *((_DWORD *)v12 + 1);
    v15 = *((_DWORD *)v12 + 2);
    v16 = *((_DWORD *)v12 + 3);
    v17 = (int *)(v12 + 16);
    v61 = (const TilePos *)v13;
    v62 = v14;
    v63 = v15;
    v64 = v16;
    v18 = v17[1];
    v19 = v17[2];
    v20 = v17[3];
    v65 = (const TilePos *)*v17;
    v66 = v18;
    v67 = v19;
    v68 = v20;
    v21 = CompositeData & 3;
    if ( (CompositeData & 4) != 0 )
    {
      v22 = v21 == 0;
      if ( (CompositeData & 3) == 0 )
        v22 = a6 == 2;
      if ( v22 )
      {
        v26 = v67;
        v27 = &v69;
        v28 = v68;
        v29 = v63;
      }
      else
      {
        v23 = v21 == 1;
        if ( v21 == 1 )
          v23 = a6 == 5;
        if ( v23 )
        {
          v26 = v67;
          v27 = &v70;
          v28 = v68;
          v29 = v63;
        }
        else
        {
          v24 = v21 == 2;
          if ( v21 == 2 )
            v24 = a6 == 3;
          if ( v24 )
          {
            v26 = v67;
            v27 = &v71;
            v28 = v68;
            v29 = v63;
          }
          else
          {
            v25 = v21 == 3;
            if ( v21 == 3 )
              v25 = a6 == 4;
            if ( !v25 )
              goto LABEL_36;
            v26 = v67;
            v27 = &v72;
            v28 = v68;
            v29 = v63;
          }
        }
      }
      TextureUVCoordinateSet::TextureUVCoordinateSet(v27, v29, v62, (int)v61, v64, (int)v65, v66, v26, v28);
      v53 = *(_DWORD *)v27;
      v54 = *((_DWORD *)v27 + 1);
      v55 = *((_DWORD *)v27 + 2);
      v56 = *((_DWORD *)v27 + 3);
      v57 = (int *)(v27 + 16);
      v61 = (const TilePos *)v53;
      v62 = v54;
      v63 = v55;
      v64 = v56;
      v58 = v57[1];
      v59 = v57[2];
      v60 = v57[3];
      v65 = (const TilePos *)*v57;
      v66 = v58;
      v67 = v59;
      v68 = v60;
LABEL_36:
      v34 = v62;
      v35 = v63;
      v36 = v64;
      v7 = (const TilePos **)((char *)this + 36);
      *v7 = v61;
      v7[1] = (const TilePos *)v34;
      v7[2] = (const TilePos *)v35;
      v7[3] = (const TilePos *)v36;
      v37 = v66;
      v38 = v67;
      v39 = v68;
      v7[4] = v65;
      v7[5] = (const TilePos *)v37;
      v7[6] = (const TilePos *)v38;
      v7[7] = (const TilePos *)v39;
      return v7;
    }
    v30 = v21 == 0;
    if ( (CompositeData & 3) == 0 )
      v30 = a6 == 5;
    if ( v30 )
    {
      v41 = v67;
      v42 = &v73;
      v43 = v68;
      v44 = v63;
    }
    else
    {
      v31 = v21 == 1;
      if ( v21 == 1 )
        v31 = a6 == 3;
      if ( v31 )
      {
        v41 = v67;
        v42 = &v74;
        v43 = v68;
        v44 = v63;
      }
      else
      {
        v32 = v21 == 2;
        if ( v21 == 2 )
          v32 = a6 == 4;
        if ( v32 )
        {
          v41 = v67;
          v42 = &v75;
          v43 = v68;
          v44 = v63;
        }
        else
        {
          v33 = v21 == 3;
          if ( v21 == 3 )
            v33 = a6 == 2;
          if ( !v33 )
            goto LABEL_34;
          v41 = v67;
          v42 = &v76;
          v43 = v68;
          v44 = v63;
        }
      }
    }
    TextureUVCoordinateSet::TextureUVCoordinateSet(v42, v44, v62, (int)v61, v64, (int)v65, v66, v41, v43);
    v45 = *(_DWORD *)v42;
    v46 = *((_DWORD *)v42 + 1);
    v47 = *((_DWORD *)v42 + 2);
    v48 = *((_DWORD *)v42 + 3);
    v49 = (int *)(v42 + 16);
    v61 = (const TilePos *)v45;
    v62 = v46;
    v63 = v47;
    v64 = v48;
    v50 = v49[1];
    v51 = v49[2];
    v52 = v49[3];
    v65 = (const TilePos *)*v49;
    v66 = v50;
    v67 = v51;
    v68 = v52;
LABEL_34:
    if ( (CompositeData & 0x10) != 0 )
    {
      TextureUVCoordinateSet::TextureUVCoordinateSet(&v77, v63, v62, (int)v61, v64, (int)v65, v66, v67, v68);
      v61 = v77;
      v62 = v78;
      v63 = v79;
      v64 = v80;
      v65 = (const TilePos *)v81;
      v66 = v82;
      v67 = v83;
      v68 = v84;
    }
    goto LABEL_36;
  }
  return (const TilePos **)((char *)this + 36);
}


// ===== _ZN8DoorTile6isOpenEi @ 0x25f268 =====
unsigned int __fastcall DoorTile::isOpen(unsigned int this, int a2)
{
  return (this >> 2) & 1;
}


// ===== _ZN8DoorTile6isOpenER10TileSourceiii @ 0x25f270 =====
unsigned int __fastcall DoorTile::isOpen(DoorTile *this, TileSource *a2, const TilePos *a3, int a4, int a5)
{
  unsigned int CompositeData; // r0
  int v6; // r1
  _DWORD v8[4]; // [sp+4h] [bp-10h] BYREF

  v8[0] = a2;
  v8[1] = a3;
  v8[2] = a4;
  CompositeData = DoorTile::getCompositeData(this, (TileSource *)v8, a3);
  return DoorTile::isOpen(CompositeData, v6);
}


// ===== _ZN8DoorTile7setOpenER10TileSourceiiibP3Mob @ 0x2653e4 =====
unsigned int __fastcall DoorTile::setOpen(
        DoorTile *this,
        TileSource *a2,
        const TilePos *a3,
        int a4,
        int a5,
        bool a6,
        Mob *a7)
{
  unsigned int result; // r0
  char v10; // r4
  char v11; // r11
  unsigned __int8 v12; // r6
  int Level; // r0
  int v14; // r6
  char v15; // r6
  unsigned __int8 v16; // lr
  const TilePos *v17; // [sp+10h] [bp-44h] BYREF
  int v18; // [sp+14h] [bp-40h]
  int v19; // [sp+18h] [bp-3Ch]
  _DWORD v20[3]; // [sp+1Ch] [bp-38h] BYREF
  _DWORD v21[3]; // [sp+28h] [bp-2Ch] BYREF
  int v22[3]; // [sp+34h] [bp-20h] BYREF
  const TilePos *v23; // [sp+40h] [bp-14h] BYREF
  int v24; // [sp+44h] [bp-10h]
  int v25; // [sp+48h] [bp-Ch]

  v18 = a4;
  v19 = a5;
  v17 = a3;
  result = DoorTile::getCompositeData(a2, (TileSource *)&v17, a3);
  v10 = result;
  if ( ((result >> 2) & 1) != a6 )
  {
    if ( (result & 8) != 0 )
    {
      BYTE1(v22[0]) = result & 7 ^ 4;
      v11 = *((_BYTE *)this + 68);
      v25 = v19;
      v24 = v18 - 1;
      LOBYTE(v22[0]) = v11;
      v23 = v17;
      TileSource::setTileAndData(a2, (int *)&v23, (unsigned __int8 *)v22, 11);
      v12 = *((_BYTE *)this + 68);
      BYTE1(v22[0]) = ((v10 & 0x10) != 0) | 8;
      LOBYTE(v22[0]) = v12;
      LOWORD(v23) = v12;
      TileSource::fireTileChanged((int)a2, (int)&v17, v22, (char *)&v23, 11);
    }
    else
    {
      v15 = *((_BYTE *)this + 68);
      BYTE1(v23) = result & 7 ^ 4;
      LOBYTE(v23) = v15;
      TileSource::setTileAndData(a2, (int *)&v17, (unsigned __int8 *)&v23, 11);
      v16 = *((_BYTE *)this + 68);
      BYTE1(v21[0]) = ((v10 & 0x10) != 0) | 8;
      v24 = v18 + 1;
      LOBYTE(v21[0]) = v16;
      LOWORD(v22[0]) = v16;
      v25 = v19;
      v23 = v17;
      TileSource::fireTileChanged((int)a2, (int)&v23, v21, (char *)v22, 11);
    }
    Level = TileSource::getLevel(a2);
    v20[0] = 1056964608;
    v20[1] = 1056964608;
    v20[2] = 1056964608;
    v14 = Level;
    TilePos::TilePos(v21, v20);
    v22[1] = v18 + v21[1];
    v22[2] = v21[2] + v19;
    v22[0] = (int)v17 + v21[0];
    Vec3::Vec3((float *)&v23, v22);
    return Level::broadcastLevelEvent(v14, 1003, (int *)&v23, 0, 0);
  }
  return result;
}


// ===== _ZN8DoorTile3useEP6Playeriii @ 0x265538 =====
int __fastcall DoorTile::use(DoorTile *this, Player *a2, TileSource *a3, const TilePos *a4, int a5)
{
  DoorTile *v9; // r4
  char isOpen; // r0
  int v12; // [sp+0h] [bp-14h]

  if ( *((_DWORD *)this + 27) != Material::metal )
  {
    v9 = (DoorTile *)*((_DWORD *)a2 + 12);
    isOpen = DoorTile::isOpen(v9, a3, a4, a5, v12);
    DoorTile::setOpen(this, v9, a3, (int)a4, a5, isOpen != 1, a2);
  }
  return 1;
}


// ===== _ZN8DoorTile15neighborChangedEP10TileSourceiiiiii @ 0x265594 =====
TileSource *__fastcall DoorTile::neighborChanged(
        DoorTile *this,
        TileSource *a2,
        const TilePos *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  int Data; // r0
  int v13; // r10
  TileSource *result; // r0
  int v15; // r3
  bool v16; // r3
  int v17; // [sp+14h] [bp-20h]
  _BYTE v18[8]; // [sp+18h] [bp-1Ch] BYREF
  int v19[4]; // [sp+20h] [bp-14h] BYREF

  TileSource::getTile((TileSource *)v18, a2, a6, a7, a8);
  Data = TileSource::getData(a2, (int)a3, a4, a5);
  v17 = Tile::tiles[v18[0]];
  v13 = Data;
  if ( (Data & 8) != 0 )
  {
    result = TileSource::getTile((TileSource *)v19, a2, (int)a3, a4 - 1, a5);
    v15 = LOBYTE(v19[0]);
    if ( LOBYTE(v19[0]) != *((unsigned __int8 *)this + 68) )
    {
      LOWORD(v19[0]) = FullTile::AIR;
      result = TileSource::setTileAndDataNoUpdate(a2, (int)a3, a4, a5, (unsigned __int8 *)v19);
      v15 = *((unsigned __int8 *)this + 68);
    }
    if ( v18[0] != v15 )
    {
      v19[0] = (int)a3;
      v19[1] = a4;
      v19[2] = a5;
      v18[4] = TileID::AIR;
      return (TileSource *)TileSource::updateNeighborsAt(a2, v19);
    }
  }
  else
  {
    TileSource::getTile((TileSource *)v19, a2, (int)a3, a4 + 1, a5);
    if ( LOBYTE(v19[0]) != *((unsigned __int8 *)this + 68) )
    {
      TileSource::removeTile(a2, (int)a3, a4, a5);
      if ( TileSource::isTopSolidBlocking(a2, (int)a3, a4 - 1, a5) )
      {
LABEL_4:
        result = (TileSource *)TileSource::getLevel(a2);
        if ( !*((_BYTE *)result + 12) )
          return (TileSource *)(*(int (__fastcall **)(DoorTile *, TileSource *, const TilePos *, int, int, int, int))(*(_DWORD *)this + 128))(
                                 this,
                                 a2,
                                 a3,
                                 a4,
                                 a5,
                                 v13,
                                 1065353216);
        return result;
      }
LABEL_11:
      TileSource::removeTile(a2, (int)a3, a4, a5);
      TileSource::getTile((TileSource *)v19, a2, (int)a3, a4 + 1, a5);
      if ( LOBYTE(v19[0]) == *((unsigned __int8 *)this + 68) )
        TileSource::removeTile(a2, (int)a3, a4 + 1, a5);
      goto LABEL_4;
    }
    if ( !TileSource::isTopSolidBlocking(a2, (int)a3, a4 - 1, a5) )
      goto LABEL_11;
    result = (TileSource *)TileSource::hasNeighborSignal(a2, (int)a3, a4, a5);
    if ( result || (result = (TileSource *)TileSource::hasNeighborSignal(a2, (int)a3, a4 + 1, a5)) != 0 )
    {
      v16 = 1;
    }
    else
    {
      if ( !v17 )
        return result;
      result = (TileSource *)(*(int (__fastcall **)(int))(*(_DWORD *)v17 + 184))(v17);
      if ( !result )
        return result;
      v16 = 0;
    }
    if ( v18[0] != *((unsigned __int8 *)this + 68) )
      return (TileSource *)DoorTile::setOpen(this, a2, a3, a4, a5, v16, 0);
  }
  return result;
}


// ===== _ZN8DoorTile17getTessellatedUVsEv @ 0x279f20 =====
DoorTile *__fastcall DoorTile::getTessellatedUVs(DoorTile *this, int *a2)
{
  int *v2; // r7
  int v5; // r0
  int v6; // r1
  int v7; // r2
  int v8; // r3
  int v9; // r0
  int v10; // r1
  int v11; // r2
  int v12; // r3
  _DWORD *v13; // r12
  _DWORD *v14; // r7
  int v15; // r1
  int v16; // r2
  int v17; // r3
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
  _DWORD *v32; // r7
  int v33; // r1
  int v34; // r2
  int v35; // r3
  int v36; // r1
  int v37; // r2
  int v38; // r3
  int v39; // r1
  int v40; // r2
  int v41; // r3
  int v42; // r1
  _DWORD *v43; // r9
  _DWORD *v44; // r12
  int v45; // r1
  int v46; // r2
  int v47; // r3
  int v48; // r1
  int v49; // r2
  int v50; // r3
  int v51; // r1
  int v52; // r2
  int v53; // r3
  int v54; // r1
  _DWORD *v55; // r9
  int v56; // r1
  int v57; // r2
  int v58; // r3
  int v59; // r1
  int v60; // r2
  int v61; // r3
  int v62; // r1
  int v63; // r2
  int v64; // r3
  int v65; // r1
  int v66; // r2
  int v67; // r3
  int v68; // r1
  int v69; // r2
  int v70; // r3
  int v71; // r1
  _DWORD *v72; // r9
  int v73; // r1
  int v74; // r2
  int v75; // r3
  int v76; // r1
  int v77; // r2
  int v78; // r3
  int v79; // r1
  int v80; // r2
  int v81; // r3
  int v82; // r1
  int v83; // r2
  int v84; // r3
  int v85; // r1
  int v86; // r2
  int v87; // r3
  int v88; // r1
  _DWORD *v89; // r9
  _DWORD *v90; // r7
  int v91; // r1
  int v92; // r2
  int v93; // r3
  int v94; // r1
  int v95; // r2
  int v96; // r3
  int v97; // r1
  int v98; // r2
  int v99; // r3
  int v100; // r1
  _DWORD *v101; // r9
  _DWORD *v102; // r7
  int v103; // r1
  int v104; // r2
  int v105; // r3
  int v106; // r1
  int v107; // r2
  int v108; // r3
  int v109; // r1
  int v110; // r2
  int v111; // r3
  int v112; // r1
  int v114; // [sp+18h] [bp-58h] BYREF
  int v115; // [sp+1Ch] [bp-54h]
  int v116; // [sp+20h] [bp-50h]
  int v117; // [sp+24h] [bp-4Ch]
  int v118; // [sp+28h] [bp-48h]
  int v119; // [sp+2Ch] [bp-44h]
  int v120; // [sp+30h] [bp-40h]
  int v121; // [sp+34h] [bp-3Ch]
  int v122; // [sp+38h] [bp-38h] BYREF
  int v123; // [sp+3Ch] [bp-34h]
  int v124; // [sp+40h] [bp-30h]
  int v125; // [sp+44h] [bp-2Ch]
  int v126; // [sp+48h] [bp-28h]
  int v127; // [sp+4Ch] [bp-24h]
  int v128; // [sp+50h] [bp-20h]
  int v129; // [sp+54h] [bp-1Ch]
  int v130; // [sp+58h] [bp-18h]
  int v131; // [sp+5Ch] [bp-14h]
  int v132; // [sp+60h] [bp-10h]
  int v133; // [sp+64h] [bp-Ch]
  int v134; // [sp+68h] [bp-8h]
  int v135; // [sp+6Ch] [bp-4h]

  v2 = a2 + 35;
  v5 = a2[35];
  v6 = a2[36];
  v7 = v2[2];
  v8 = v2[3];
  v2 += 4;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  v122 = v5;
  v123 = v6;
  v124 = v7;
  v125 = v8;
  v9 = *v2;
  v10 = v2[1];
  v11 = v2[2];
  v12 = v2[3];
  *((_DWORD *)this + 2) = 0;
  v126 = v9;
  v127 = v10;
  v128 = v11;
  v129 = v12;
  v130 = 0;
  v131 = 0;
  v132 = 0;
  v133 = 0;
  v134 = 0;
  v135 = 0;
  std::vector<std::pair<TextureUVCoordinateSet,Rect2D>>::_M_emplace_back_aux<std::pair<TextureUVCoordinateSet,Rect2D>>(
    (void **)this,
    &v122);
  v13 = (_DWORD *)*((_DWORD *)this + 1);
  v14 = (_DWORD *)*((_DWORD *)this + 2);
  v15 = a2[44];
  v16 = a2[45];
  v17 = a2[46];
  v122 = a2[43];
  v123 = v15;
  v124 = v16;
  v125 = v17;
  v18 = a2[48];
  v19 = a2[49];
  v20 = a2[50];
  v126 = a2[47];
  v127 = v18;
  v128 = v19;
  v129 = v20;
  v130 = 0;
  v131 = 0;
  v132 = 0;
  v133 = 0;
  v134 = 0;
  v135 = 0;
  if ( v13 == v14 )
  {
    std::vector<std::pair<TextureUVCoordinateSet,Rect2D>>::_M_emplace_back_aux<std::pair<TextureUVCoordinateSet,Rect2D>>(
      (void **)this,
      &v122);
  }
  else
  {
    if ( v13 )
    {
      v21 = v123;
      v22 = v124;
      v23 = v125;
      *v13 = v122;
      v13[1] = v21;
      v13[2] = v22;
      v13[3] = v23;
      v24 = v127;
      v25 = v128;
      v26 = v129;
      v13[4] = v126;
      v13[5] = v24;
      v13[6] = v25;
      v13[7] = v26;
      v27 = v131;
      v28 = v132;
      v29 = v133;
      v13[8] = v130;
      v13[9] = v27;
      v13[10] = v28;
      v13[11] = v29;
      v30 = v135;
      v13[12] = v134;
      v13[13] = v30;
    }
    *((_DWORD *)this + 1) = v13 + 14;
  }
  TextureUVCoordinateSet::TextureUVCoordinateSet(&v114, a2[37], a2[36], a2[35], a2[38], a2[39], a2[40], a2[41], a2[42]);
  v31 = (_DWORD *)*((_DWORD *)this + 1);
  v32 = (_DWORD *)*((_DWORD *)this + 2);
  v122 = v114;
  v123 = v115;
  v124 = v116;
  v125 = v117;
  v126 = v118;
  v127 = v119;
  v128 = v120;
  v129 = v121;
  v130 = 0;
  v131 = 0;
  v132 = 0;
  v133 = 0;
  v134 = 0;
  v135 = 0;
  if ( v31 == v32 )
  {
    std::vector<std::pair<TextureUVCoordinateSet,Rect2D>>::_M_emplace_back_aux<std::pair<TextureUVCoordinateSet,Rect2D>>(
      (void **)this,
      &v122);
  }
  else
  {
    if ( v31 )
    {
      v33 = v123;
      v34 = v124;
      v35 = v125;
      *v31 = v122;
      v31[1] = v33;
      v31[2] = v34;
      v31[3] = v35;
      v36 = v127;
      v37 = v128;
      v38 = v129;
      v31[4] = v126;
      v31[5] = v36;
      v31[6] = v37;
      v31[7] = v38;
      v39 = v131;
      v40 = v132;
      v41 = v133;
      v31[8] = v130;
      v31[9] = v39;
      v31[10] = v40;
      v31[11] = v41;
      v42 = v135;
      v31[12] = v134;
      v31[13] = v42;
    }
    *((_DWORD *)this + 1) = v31 + 14;
  }
  TextureUVCoordinateSet::TextureUVCoordinateSet(&v114, a2[45], a2[44], a2[43], a2[46], a2[47], a2[48], a2[49], a2[50]);
  v43 = (_DWORD *)*((_DWORD *)this + 1);
  v44 = (_DWORD *)*((_DWORD *)this + 2);
  v122 = v114;
  v123 = v115;
  v124 = v116;
  v125 = v117;
  v126 = v118;
  v127 = v119;
  v128 = v120;
  v129 = v121;
  v130 = 0;
  v131 = 0;
  v132 = 0;
  v133 = 0;
  v134 = 0;
  v135 = 0;
  if ( v43 == v44 )
  {
    std::vector<std::pair<TextureUVCoordinateSet,Rect2D>>::_M_emplace_back_aux<std::pair<TextureUVCoordinateSet,Rect2D>>(
      (void **)this,
      &v122);
    v55 = (_DWORD *)*((_DWORD *)this + 1);
    v44 = (_DWORD *)*((_DWORD *)this + 2);
  }
  else
  {
    if ( v43 )
    {
      v45 = v123;
      v46 = v124;
      v47 = v125;
      *v43 = v122;
      v43[1] = v45;
      v43[2] = v46;
      v43[3] = v47;
      v48 = v127;
      v49 = v128;
      v50 = v129;
      v43[4] = v126;
      v43[5] = v48;
      v43[6] = v49;
      v43[7] = v50;
      v51 = v131;
      v52 = v132;
      v53 = v133;
      v43[8] = v130;
      v43[9] = v51;
      v43[10] = v52;
      v43[11] = v53;
      v54 = v135;
      v43[12] = v134;
      v43[13] = v54;
    }
    *((_DWORD *)this + 1) = v43 + 14;
    v55 = v43 + 14;
  }
  v56 = a2[52];
  v57 = a2[53];
  v58 = a2[54];
  v122 = a2[51];
  v123 = v56;
  v124 = v57;
  v125 = v58;
  v59 = a2[56];
  v60 = a2[57];
  v61 = a2[58];
  v126 = a2[55];
  v127 = v59;
  v128 = v60;
  v129 = v61;
  v130 = 0;
  v131 = 0;
  v132 = 0;
  v133 = 0;
  v134 = 0;
  v135 = 0;
  if ( v44 == v55 )
  {
    std::vector<std::pair<TextureUVCoordinateSet,Rect2D>>::_M_emplace_back_aux<std::pair<TextureUVCoordinateSet,Rect2D>>(
      (void **)this,
      &v122);
    v72 = (_DWORD *)*((_DWORD *)this + 1);
    v44 = (_DWORD *)*((_DWORD *)this + 2);
  }
  else
  {
    if ( v55 )
    {
      v62 = v123;
      v63 = v124;
      v64 = v125;
      *v55 = v122;
      v55[1] = v62;
      v55[2] = v63;
      v55[3] = v64;
      v65 = v127;
      v66 = v128;
      v67 = v129;
      v55[4] = v126;
      v55[5] = v65;
      v55[6] = v66;
      v55[7] = v67;
      v68 = v131;
      v69 = v132;
      v70 = v133;
      v55[8] = v130;
      v55[9] = v68;
      v55[10] = v69;
      v55[11] = v70;
      v71 = v135;
      v55[12] = v134;
      v55[13] = v71;
    }
    *((_DWORD *)this + 1) = v55 + 14;
    v72 = v55 + 14;
  }
  v73 = a2[60];
  v74 = a2[61];
  v75 = a2[62];
  v122 = a2[59];
  v123 = v73;
  v124 = v74;
  v125 = v75;
  v76 = a2[64];
  v77 = a2[65];
  v78 = a2[66];
  v126 = a2[63];
  v127 = v76;
  v128 = v77;
  v129 = v78;
  v130 = 0;
  v131 = 0;
  v132 = 0;
  v133 = 0;
  v134 = 0;
  v135 = 0;
  if ( v44 == v72 )
  {
    std::vector<std::pair<TextureUVCoordinateSet,Rect2D>>::_M_emplace_back_aux<std::pair<TextureUVCoordinateSet,Rect2D>>(
      (void **)this,
      &v122);
  }
  else
  {
    if ( v72 )
    {
      v79 = v123;
      v80 = v124;
      v81 = v125;
      *v72 = v122;
      v72[1] = v79;
      v72[2] = v80;
      v72[3] = v81;
      v82 = v127;
      v83 = v128;
      v84 = v129;
      v72[4] = v126;
      v72[5] = v82;
      v72[6] = v83;
      v72[7] = v84;
      v85 = v131;
      v86 = v132;
      v87 = v133;
      v72[8] = v130;
      v72[9] = v85;
      v72[10] = v86;
      v72[11] = v87;
      v88 = v135;
      v72[12] = v134;
      v72[13] = v88;
    }
    *((_DWORD *)this + 1) = v72 + 14;
  }
  TextureUVCoordinateSet::TextureUVCoordinateSet(&v114, a2[53], a2[52], a2[51], a2[54], a2[55], a2[56], a2[57], a2[58]);
  v89 = (_DWORD *)*((_DWORD *)this + 1);
  v90 = (_DWORD *)*((_DWORD *)this + 2);
  v122 = v114;
  v123 = v115;
  v124 = v116;
  v125 = v117;
  v126 = v118;
  v127 = v119;
  v128 = v120;
  v129 = v121;
  v130 = 0;
  v131 = 0;
  v132 = 0;
  v133 = 0;
  v134 = 0;
  v135 = 0;
  if ( v89 == v90 )
  {
    std::vector<std::pair<TextureUVCoordinateSet,Rect2D>>::_M_emplace_back_aux<std::pair<TextureUVCoordinateSet,Rect2D>>(
      (void **)this,
      &v122);
  }
  else
  {
    if ( v89 )
    {
      v91 = v123;
      v92 = v124;
      v93 = v125;
      *v89 = v122;
      v89[1] = v91;
      v89[2] = v92;
      v89[3] = v93;
      v94 = v127;
      v95 = v128;
      v96 = v129;
      v89[4] = v126;
      v89[5] = v94;
      v89[6] = v95;
      v89[7] = v96;
      v97 = v131;
      v98 = v132;
      v99 = v133;
      v89[8] = v130;
      v89[9] = v97;
      v89[10] = v98;
      v89[11] = v99;
      v100 = v135;
      v89[12] = v134;
      v89[13] = v100;
    }
    *((_DWORD *)this + 1) = v89 + 14;
  }
  TextureUVCoordinateSet::TextureUVCoordinateSet(&v114, a2[61], a2[60], a2[59], a2[62], a2[63], a2[64], a2[65], a2[66]);
  v101 = (_DWORD *)*((_DWORD *)this + 1);
  v102 = (_DWORD *)*((_DWORD *)this + 2);
  v122 = v114;
  v123 = v115;
  v124 = v116;
  v125 = v117;
  v126 = v118;
  v127 = v119;
  v128 = v120;
  v129 = v121;
  v130 = 0;
  v131 = 0;
  v132 = 0;
  v133 = 0;
  v134 = 0;
  v135 = 0;
  if ( v101 == v102 )
  {
    std::vector<std::pair<TextureUVCoordinateSet,Rect2D>>::_M_emplace_back_aux<std::pair<TextureUVCoordinateSet,Rect2D>>(
      (void **)this,
      &v122);
  }
  else
  {
    if ( v101 )
    {
      v103 = v123;
      v104 = v124;
      v105 = v125;
      *v101 = v122;
      v101[1] = v103;
      v101[2] = v104;
      v101[3] = v105;
      v106 = v127;
      v107 = v128;
      v108 = v129;
      v101[4] = v126;
      v101[5] = v106;
      v101[6] = v107;
      v101[7] = v108;
      v109 = v131;
      v110 = v132;
      v111 = v133;
      v101[8] = v130;
      v101[9] = v109;
      v101[10] = v110;
      v101[11] = v111;
      v112 = v135;
      v101[12] = v134;
      v101[13] = v112;
    }
    *((_DWORD *)this + 1) = v101 + 14;
  }
  return this;
}


// ===== DATA _ZTV8DoorTile @ 0x439570 =====
// hex: 00000000000000000d772500598125009dc41500b9ef2500ed1c1c00a1c41500
// ===== DATA _ZTV8DoorTile_ptr @ 0x482f18 =====
// hex: 70954300889643002420fa00d81ffa003c20fa003420fa003820fa007d2b2500
