// ===== _ZN7Sapling25getSpawnResourcesAuxValueEi @ 0x1c2de0 =====
int __fastcall Sapling::getSpawnResourcesAuxValue(Sapling *this, char a2)
{
  return a2 & 7;
}


// ===== _ZN7Sapling10getTextureEai @ 0x1c2de8 =====
char *__fastcall Sapling::getTexture(Sapling *this, signed __int8 a2, char a3)
{
  int v3; // r2

  v3 = a3 & 7;
  switch ( v3 )
  {
    case 1:
      return (char *)this + 204;
    case 2:
      return (char *)this + 172;
    case 3:
      return (char *)this + 236;
    case 4:
      return (char *)this + 268;
    case 5:
      return (char *)this + 300;
  }
  return (char *)this + 140;
}


// ===== _ZN7SaplingD2Ev @ 0x1cac98 =====
// Alternative name is '_ZN7SaplingD1Ev'
void __fastcall Sapling::~Sapling(Sapling *this)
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


// ===== _ZN7SaplingD0Ev @ 0x1cbe8c =====
void __fastcall Sapling::~Sapling(Sapling *this)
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


// ===== _ZN7SaplingC2EiRKSs @ 0x1ed460 =====
// Alternative name is '_ZN7SaplingC1EiRKSs'
_DWORD *__fastcall Sapling::Sapling(_DWORD *a1)
{
  TextureUVCoordinateSet *v3; // r9
  TextureUVCoordinateSet *v4; // r10
  _DWORD *v5; // r7
  _DWORD *v6; // r6
  TextureUVCoordinateSet *v7; // r11
  _DWORD *TextureItem; // r8
  char *v9; // r0
  _DWORD *v10; // r0
  int v11; // r1
  int v12; // r2
  int v13; // r3
  int v14; // r1
  int v15; // r2
  int v16; // r3
  _DWORD *v17; // r0
  int v18; // r1
  int v19; // r2
  int v20; // r3
  int v21; // r1
  int v22; // r2
  int v23; // r3
  _DWORD *v24; // r0
  int v25; // r1
  int v26; // r2
  int v27; // r3
  int v28; // r1
  int v29; // r2
  int v30; // r3
  _DWORD *v31; // r0
  int v32; // r1
  int v33; // r2
  int v34; // r3
  _DWORD *v35; // r7
  int v36; // r1
  int v37; // r2
  int v38; // r3
  _DWORD *v39; // r0
  int v40; // r1
  int v41; // r2
  int v42; // r3
  _DWORD *v43; // r6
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
  unsigned int *v55; // r3
  int v56; // r2
  TextureUVCoordinateSet *v57; // [sp+14h] [bp-18h]
  _BYTE v58[4]; // [sp+1Ch] [bp-10h] BYREF
  const void *v59[2]; // [sp+24h] [bp-8h] BYREF

  v57 = (TextureUVCoordinateSet *)(a1 + 75);
  v3 = (TextureUVCoordinateSet *)(a1 + 43);
  v4 = (TextureUVCoordinateSet *)(a1 + 51);
  v5 = a1 + 59;
  v6 = a1 + 67;
  BushTile::BushTile();
  *a1 = &off_4324A0;
  v7 = (TextureUVCoordinateSet *)(a1 + 35);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v7);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v3);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v4);
  TextureUVCoordinateSet::TextureUVCoordinateSet((TextureUVCoordinateSet *)v5);
  TextureUVCoordinateSet::TextureUVCoordinateSet((TextureUVCoordinateSet *)v6);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v57);
  (*(void (__fastcall **)(_DWORD *, int, _DWORD, int, int, int, int))(*a1 + 236))(
    a1,
    1036831948,
    0,
    1036831948,
    1063675494,
    1061997773,
    1063675494);
  sub_3AC20C(v59, "sapling", v58);
  TextureItem = Tile::getTextureItem(v59);
  v9 = (char *)v59[0] - 12;
  if ( (char *)v59[0] - 12 != (char *)&dword_FAFC38 )
  {
    v55 = (unsigned int *)((char *)v59[0] - 4);
    __dmb(0xFu);
    do
      v56 = __ldrex(v55);
    while ( __strex(v56 - 1, v55) );
    __dmb(0xFu);
    if ( v56 <= 0 )
      operator delete(v9);
  }
  v10 = (_DWORD *)TextureAtlasTextureItem::operator[](TextureItem, 0);
  v11 = v10[1];
  v12 = v10[2];
  v13 = v10[3];
  *(_DWORD *)v7 = *v10;
  *((_DWORD *)v7 + 1) = v11;
  *((_DWORD *)v7 + 2) = v12;
  *((_DWORD *)v7 + 3) = v13;
  v14 = v10[5];
  v15 = v10[6];
  v16 = v10[7];
  *((_DWORD *)v7 + 4) = v10[4];
  *((_DWORD *)v7 + 5) = v14;
  *((_DWORD *)v7 + 6) = v15;
  *((_DWORD *)v7 + 7) = v16;
  v17 = (_DWORD *)TextureAtlasTextureItem::operator[](TextureItem, 1);
  v18 = v17[1];
  v19 = v17[2];
  v20 = v17[3];
  *(_DWORD *)v3 = *v17;
  *((_DWORD *)v3 + 1) = v18;
  *((_DWORD *)v3 + 2) = v19;
  *((_DWORD *)v3 + 3) = v20;
  v21 = v17[5];
  v22 = v17[6];
  v23 = v17[7];
  *((_DWORD *)v3 + 4) = v17[4];
  *((_DWORD *)v3 + 5) = v21;
  *((_DWORD *)v3 + 6) = v22;
  *((_DWORD *)v3 + 7) = v23;
  v24 = (_DWORD *)TextureAtlasTextureItem::operator[](TextureItem, 2);
  v25 = v24[1];
  v26 = v24[2];
  v27 = v24[3];
  *(_DWORD *)v4 = *v24;
  *((_DWORD *)v4 + 1) = v25;
  *((_DWORD *)v4 + 2) = v26;
  *((_DWORD *)v4 + 3) = v27;
  v28 = v24[5];
  v29 = v24[6];
  v30 = v24[7];
  *((_DWORD *)v4 + 4) = v24[4];
  *((_DWORD *)v4 + 5) = v28;
  *((_DWORD *)v4 + 6) = v29;
  *((_DWORD *)v4 + 7) = v30;
  v31 = (_DWORD *)TextureAtlasTextureItem::operator[](TextureItem, 3);
  v32 = v31[1];
  v33 = v31[2];
  v34 = v31[3];
  *v5 = *v31;
  v5[1] = v32;
  v5[2] = v33;
  v5[3] = v34;
  v35 = v5 + 4;
  v36 = v31[5];
  v37 = v31[6];
  v38 = v31[7];
  *v35 = v31[4];
  v35[1] = v36;
  v35[2] = v37;
  v35[3] = v38;
  v39 = (_DWORD *)TextureAtlasTextureItem::operator[](TextureItem, 4);
  v40 = v39[1];
  v41 = v39[2];
  v42 = v39[3];
  *v6 = *v39;
  v6[1] = v40;
  v6[2] = v41;
  v6[3] = v42;
  v43 = v6 + 4;
  v44 = v39[5];
  v45 = v39[6];
  v46 = v39[7];
  *v43 = v39[4];
  v43[1] = v44;
  v43[2] = v45;
  v43[3] = v46;
  v47 = (_DWORD *)TextureAtlasTextureItem::operator[](TextureItem, 5);
  v48 = v47[1];
  v49 = v47[2];
  v50 = v47[3];
  *(_DWORD *)v57 = *v47;
  *((_DWORD *)v57 + 1) = v48;
  *((_DWORD *)v57 + 2) = v49;
  *((_DWORD *)v57 + 3) = v50;
  v51 = v47[5];
  v52 = v47[6];
  v53 = v47[7];
  *((_DWORD *)v57 + 4) = v47[4];
  *((_DWORD *)v57 + 5) = v51;
  *((_DWORD *)v57 + 6) = v52;
  *((_DWORD *)v57 + 7) = v53;
  a1[19] = 0;
  a1[21] = 65;
  return a1;
}


// ===== _ZN7Sapling9isSaplingEP10TileSourceRK7TilePosi @ 0x1ed5fc =====
bool __fastcall Sapling::isSapling(Sapling *this, TileSource *a2, const TilePos *a3, int a4)
{
  _BYTE v9[4]; // [sp+Ch] [bp-4h] BYREF

  TileSource::getTile((TileSource *)v9, a2, *(_DWORD *)a3, *((_DWORD *)a3 + 1), *((_DWORD *)a3 + 2));
  return v9[0] == *((unsigned __int8 *)this + 68)
      && a4 == (TileSource::getData(a2, *(_DWORD *)a3, *((_DWORD *)a3 + 1), *((_DWORD *)a3 + 2)) & 7);
}


// ===== _ZN7Sapling19generateRedwoodTreeERiS0_RbRK7TilePosP10TileSource @ 0x1ed650 =====
Sapling *__fastcall Sapling::generateRedwoodTree(
        Sapling *this,
        Sapling *a2,
        int *a3,
        bool *a4,
        const TilePos *a5,
        TileSource *a6,
        TileSource *a7)
{
  int v10; // r6
  int v11; // r6
  _BOOL4 isSapling; // r0
  int v13; // r3
  int v14; // r2
  int v15; // r7
  int v16; // r6
  int v17; // r3
  int v18; // r2
  int v19; // r7
  int v20; // r6
  int v21; // lr
  int v22; // r3
  int v23; // r6
  int v24; // r4
  int v26; // r3
  Sapling *v27; // [sp+14h] [bp-38h]
  _DWORD v29[3]; // [sp+28h] [bp-24h] BYREF
  _DWORD v30[3]; // [sp+34h] [bp-18h] BYREF
  _DWORD v31[3]; // [sp+40h] [bp-Ch] BYREF
  _DWORD v32[4]; // [sp+4Ch] [bp+0h] BYREF

  *a3 = 0;
  do
  {
    v10 = 0;
    v27 = a2;
    *(_DWORD *)a4 = 0;
    do
    {
      v11 = v10 + *((_DWORD *)a6 + 2);
      v29[1] = *((_DWORD *)a6 + 1);
      v29[2] = v11;
      v29[0] = *a3 + *(_DWORD *)a6;
      isSapling = Sapling::isSapling(v27, a7, (const TilePos *)v29, 1);
      if ( isSapling )
      {
        v13 = *(_DWORD *)a6;
        v14 = *a3 + 1;
        v30[1] = *((_DWORD *)a6 + 1);
        v15 = *(_DWORD *)a4;
        v16 = *((_DWORD *)a6 + 2);
        v30[0] = v13 + v14;
        v30[2] = v16 + v15;
        isSapling = Sapling::isSapling(v27, a7, (const TilePos *)v30, 1);
        if ( isSapling )
        {
          v17 = *((_DWORD *)a6 + 2);
          v18 = *(_DWORD *)a4 + 1;
          v31[1] = *((_DWORD *)a6 + 1);
          v19 = *a3;
          v20 = *(_DWORD *)a6;
          v31[2] = v17 + v18;
          v31[0] = v20 + v19;
          isSapling = Sapling::isSapling(v27, a7, (const TilePos *)v31, 1);
          if ( isSapling )
          {
            v21 = *a3 + 1;
            v22 = *((_DWORD *)a6 + 1);
            v23 = *(_DWORD *)a6;
            v32[2] = *(_DWORD *)a4 + 1 + *((_DWORD *)a6 + 2);
            v32[1] = v22;
            v32[0] = v23 + v21;
            isSapling = Sapling::isSapling(v27, a7, (const TilePos *)v32, 1);
            if ( isSapling )
            {
              *(_BYTE *)a5 = 1;
              v24 = operator new(0x2Cu);
              TreeFeature::TreeFeature((TreeFeature *)v24, 1, 2, 2, 30, 8, 0);
              *(_DWORD *)(v24 + 32) = 1;
              *(_DWORD *)(v24 + 36) = 1;
              *(_DWORD *)(v24 + 24) = 13;
              *(_DWORD *)(v24 + 28) = 15;
              *(_BYTE *)(v24 + 40) = 1;
              *(_DWORD *)v24 = &off_431640;
              *(_DWORD *)this = v24;
              return this;
            }
          }
        }
      }
      v10 = *(_DWORD *)a4 - 1;
      *(_DWORD *)a4 = v10;
    }
    while ( v10 >= -1 );
    a2 = v27;
    v26 = *a3 - 1;
    *a3 = v26;
  }
  while ( v26 >= -1 );
  *(_DWORD *)this = isSapling;
  return this;
}


// ===== _ZN7Sapling18generateJungleTreeERiS0_RbRK7TilePosP10TileSource @ 0x1ed79c =====
Sapling *__fastcall Sapling::generateJungleTree(
        Sapling *this,
        Sapling *a2,
        int *a3,
        bool *a4,
        const TilePos *a5,
        TileSource *a6,
        TileSource *a7)
{
  int v10; // r6
  int v11; // r6
  _BOOL4 isSapling; // r0
  int v13; // r3
  int v14; // r2
  int v15; // r7
  int v16; // r6
  int v17; // r3
  int v18; // r2
  int v19; // r7
  int v20; // r6
  int v21; // lr
  int v22; // r3
  int v23; // r6
  TreeFeature *v24; // r4
  int v26; // r3
  Sapling *v27; // [sp+14h] [bp-38h]
  _DWORD v29[3]; // [sp+28h] [bp-24h] BYREF
  _DWORD v30[3]; // [sp+34h] [bp-18h] BYREF
  _DWORD v31[3]; // [sp+40h] [bp-Ch] BYREF
  _DWORD v32[4]; // [sp+4Ch] [bp+0h] BYREF

  *a3 = 0;
  do
  {
    v10 = 0;
    v27 = a2;
    *(_DWORD *)a4 = 0;
    do
    {
      v11 = v10 + *((_DWORD *)a6 + 2);
      v29[1] = *((_DWORD *)a6 + 1);
      v29[2] = v11;
      v29[0] = *a3 + *(_DWORD *)a6;
      isSapling = Sapling::isSapling(v27, a7, (const TilePos *)v29, 3);
      if ( isSapling )
      {
        v13 = *(_DWORD *)a6;
        v14 = *a3 + 1;
        v30[1] = *((_DWORD *)a6 + 1);
        v15 = *(_DWORD *)a4;
        v16 = *((_DWORD *)a6 + 2);
        v30[0] = v13 + v14;
        v30[2] = v16 + v15;
        isSapling = Sapling::isSapling(v27, a7, (const TilePos *)v30, 3);
        if ( isSapling )
        {
          v17 = *((_DWORD *)a6 + 2);
          v18 = *(_DWORD *)a4 + 1;
          v31[1] = *((_DWORD *)a6 + 1);
          v19 = *a3;
          v20 = *(_DWORD *)a6;
          v31[2] = v17 + v18;
          v31[0] = v20 + v19;
          isSapling = Sapling::isSapling(v27, a7, (const TilePos *)v31, 3);
          if ( isSapling )
          {
            v21 = *a3 + 1;
            v22 = *((_DWORD *)a6 + 1);
            v23 = *(_DWORD *)a6;
            v32[2] = *(_DWORD *)a4 + 1 + *((_DWORD *)a6 + 2);
            v32[1] = v22;
            v32[0] = v23 + v21;
            isSapling = Sapling::isSapling(v27, a7, (const TilePos *)v32, 3);
            if ( isSapling )
            {
              *(_BYTE *)a5 = 1;
              v24 = (TreeFeature *)operator new(0x28u);
              TreeFeature::TreeFeature(v24, 1, 2, 2, 30, 8, 0);
              *((_DWORD *)v24 + 6) = 10;
              *((_DWORD *)v24 + 7) = 20;
              *((_DWORD *)v24 + 8) = 3;
              *((_DWORD *)v24 + 9) = 3;
              *(_DWORD *)v24 = &off_4315F8;
              *(_DWORD *)this = v24;
              return this;
            }
          }
        }
      }
      v10 = *(_DWORD *)a4 - 1;
      *(_DWORD *)a4 = v10;
    }
    while ( v10 >= -1 );
    a2 = v27;
    v26 = *a3 - 1;
    *a3 = v26;
  }
  while ( v26 >= -1 );
  *(_DWORD *)this = isSapling;
  return this;
}


// ===== _ZN7Sapling16generateRoofTreeERiS0_RbRK7TilePosP10TileSource @ 0x1ed8e8 =====
Sapling *__fastcall Sapling::generateRoofTree(
        Sapling *this,
        Sapling *a2,
        int *a3,
        bool *a4,
        const TilePos *a5,
        TileSource *a6,
        TileSource *a7)
{
  int v10; // r6
  int v11; // r6
  _BOOL4 isSapling; // r0
  int v13; // r3
  int v14; // r2
  int v15; // r7
  int v16; // r6
  int v17; // r3
  int v18; // r2
  int v19; // r7
  int v20; // r6
  int v21; // lr
  int v22; // r3
  int v23; // r6
  TreeFeature *v24; // r4
  int v26; // r3
  Sapling *v27; // [sp+14h] [bp-38h]
  _DWORD v29[3]; // [sp+28h] [bp-24h] BYREF
  _DWORD v30[3]; // [sp+34h] [bp-18h] BYREF
  _DWORD v31[3]; // [sp+40h] [bp-Ch] BYREF
  _DWORD v32[4]; // [sp+4Ch] [bp+0h] BYREF

  *a3 = 0;
  do
  {
    v10 = 0;
    v27 = a2;
    *(_DWORD *)a4 = 0;
    do
    {
      v11 = v10 + *((_DWORD *)a6 + 2);
      v29[1] = *((_DWORD *)a6 + 1);
      v29[2] = v11;
      v29[0] = *a3 + *(_DWORD *)a6;
      isSapling = Sapling::isSapling(v27, a7, (const TilePos *)v29, 5);
      if ( isSapling )
      {
        v13 = *(_DWORD *)a6;
        v14 = *a3 + 1;
        v30[1] = *((_DWORD *)a6 + 1);
        v15 = *(_DWORD *)a4;
        v16 = *((_DWORD *)a6 + 2);
        v30[0] = v13 + v14;
        v30[2] = v16 + v15;
        isSapling = Sapling::isSapling(v27, a7, (const TilePos *)v30, 5);
        if ( isSapling )
        {
          v17 = *((_DWORD *)a6 + 2);
          v18 = *(_DWORD *)a4 + 1;
          v31[1] = *((_DWORD *)a6 + 1);
          v19 = *a3;
          v20 = *(_DWORD *)a6;
          v31[2] = v17 + v18;
          v31[0] = v20 + v19;
          isSapling = Sapling::isSapling(v27, a7, (const TilePos *)v31, 5);
          if ( isSapling )
          {
            v21 = *a3 + 1;
            v22 = *((_DWORD *)a6 + 1);
            v23 = *(_DWORD *)a6;
            v32[2] = *(_DWORD *)a4 + 1 + *((_DWORD *)a6 + 2);
            v32[1] = v22;
            v32[0] = v23 + v21;
            isSapling = Sapling::isSapling(v27, a7, (const TilePos *)v32, 5);
            if ( isSapling )
            {
              *(_BYTE *)a5 = 1;
              v24 = (TreeFeature *)operator new(0x18u);
              TreeFeature::TreeFeature(v24, 1, 1, 1, 8, 6, 0);
              *(_DWORD *)v24 = &off_431628;
              *(_DWORD *)this = v24;
              return this;
            }
          }
        }
      }
      v10 = *(_DWORD *)a4 - 1;
      *(_DWORD *)a4 = v10;
    }
    while ( v10 >= -1 );
    a2 = v27;
    v26 = *a3 - 1;
    *a3 = v26;
  }
  while ( v26 >= -1 );
  *(_DWORD *)this = isSapling;
  return this;
}


// ===== _ZN7Sapling17getTessellatedUVsEv @ 0x1f8278 =====
Sapling *__fastcall Sapling::getTessellatedUVs(Sapling *this, _DWORD *a2)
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
  _DWORD *v65; // r9
  int v66; // r1
  int v67; // r2
  int v68; // r3
  int v69; // r1
  int v70; // r2
  int v71; // r3
  int v72; // r1
  int v73; // r2
  int v74; // r3
  int v75; // r1
  int v76; // r2
  int v77; // r3
  int v78; // r1
  int v79; // r2
  int v80; // r3
  int v81; // r1
  _DWORD *v82; // r6
  int *v83; // r8
  int v84; // r0
  int v85; // r1
  int v86; // r2
  int v87; // r3
  int v88; // r1
  int v89; // r2
  int v90; // r3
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
  int v102; // [sp+0h] [bp+0h] BYREF
  int v103; // [sp+4h] [bp+4h]
  int v104; // [sp+8h] [bp+8h]
  int v105; // [sp+Ch] [bp+Ch]
  int v106; // [sp+10h] [bp+10h]
  int v107; // [sp+14h] [bp+14h]
  int v108; // [sp+18h] [bp+18h]
  int v109; // [sp+1Ch] [bp+1Ch]
  int v110; // [sp+20h] [bp+20h]
  int v111; // [sp+24h] [bp+24h]
  int v112; // [sp+28h] [bp+28h]
  int v113; // [sp+2Ch] [bp+2Ch]
  int v114; // [sp+30h] [bp+30h]
  int v115; // [sp+34h] [bp+34h]

  v2 = a2 + 35;
  v5 = a2[35];
  v6 = a2[36];
  v7 = v2[2];
  v8 = v2[3];
  v2 += 4;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  v102 = v5;
  v103 = v6;
  v104 = v7;
  v105 = v8;
  v9 = *v2;
  v10 = v2[1];
  v11 = v2[2];
  v12 = v2[3];
  *((_DWORD *)this + 2) = 0;
  v106 = v9;
  v107 = v10;
  v108 = v11;
  v109 = v12;
  v110 = 0;
  v111 = 0;
  v112 = 0;
  v113 = 0;
  v114 = 0;
  v115 = 0;
  std::vector<std::pair<TextureUVCoordinateSet,Rect2D>>::_M_emplace_back_aux<std::pair<TextureUVCoordinateSet,Rect2D>>(
    (void **)this,
    &v102);
  v13 = a2[44];
  v14 = a2[45];
  v15 = a2[46];
  v16 = (_DWORD *)*((_DWORD *)this + 1);
  v17 = (_DWORD *)*((_DWORD *)this + 2);
  v102 = a2[43];
  v103 = v13;
  v104 = v14;
  v105 = v15;
  v18 = a2[48];
  v19 = a2[49];
  v20 = a2[50];
  v106 = a2[47];
  v107 = v18;
  v108 = v19;
  v109 = v20;
  v110 = 0;
  v111 = 0;
  v112 = 0;
  v113 = 0;
  v114 = 0;
  v115 = 0;
  if ( v16 == v17 )
  {
    std::vector<std::pair<TextureUVCoordinateSet,Rect2D>>::_M_emplace_back_aux<std::pair<TextureUVCoordinateSet,Rect2D>>(
      (void **)this,
      &v102);
    v31 = (_DWORD *)*((_DWORD *)this + 1);
    v17 = (_DWORD *)*((_DWORD *)this + 2);
  }
  else
  {
    if ( v16 )
    {
      v21 = v103;
      v22 = v104;
      v23 = v105;
      *v16 = v102;
      v16[1] = v21;
      v16[2] = v22;
      v16[3] = v23;
      v24 = v107;
      v25 = v108;
      v26 = v109;
      v16[4] = v106;
      v16[5] = v24;
      v16[6] = v25;
      v16[7] = v26;
      v27 = v111;
      v28 = v112;
      v29 = v113;
      v16[8] = v110;
      v16[9] = v27;
      v16[10] = v28;
      v16[11] = v29;
      v30 = v115;
      v16[12] = v114;
      v16[13] = v30;
    }
    *((_DWORD *)this + 1) = v16 + 14;
    v31 = v16 + 14;
  }
  v32 = a2[52];
  v33 = a2[53];
  v34 = a2[54];
  v102 = a2[51];
  v103 = v32;
  v104 = v33;
  v105 = v34;
  v35 = a2[56];
  v36 = a2[57];
  v37 = a2[58];
  v106 = a2[55];
  v107 = v35;
  v108 = v36;
  v109 = v37;
  v110 = 0;
  v111 = 0;
  v112 = 0;
  v113 = 0;
  v114 = 0;
  v115 = 0;
  if ( v17 == v31 )
  {
    std::vector<std::pair<TextureUVCoordinateSet,Rect2D>>::_M_emplace_back_aux<std::pair<TextureUVCoordinateSet,Rect2D>>(
      (void **)this,
      &v102);
    v48 = (_DWORD *)*((_DWORD *)this + 1);
    v17 = (_DWORD *)*((_DWORD *)this + 2);
  }
  else
  {
    if ( v31 )
    {
      v38 = v103;
      v39 = v104;
      v40 = v105;
      *v31 = v102;
      v31[1] = v38;
      v31[2] = v39;
      v31[3] = v40;
      v41 = v107;
      v42 = v108;
      v43 = v109;
      v31[4] = v106;
      v31[5] = v41;
      v31[6] = v42;
      v31[7] = v43;
      v44 = v111;
      v45 = v112;
      v46 = v113;
      v31[8] = v110;
      v31[9] = v44;
      v31[10] = v45;
      v31[11] = v46;
      v47 = v115;
      v31[12] = v114;
      v31[13] = v47;
    }
    *((_DWORD *)this + 1) = v31 + 14;
    v48 = v31 + 14;
  }
  v49 = a2[60];
  v50 = a2[61];
  v51 = a2[62];
  v102 = a2[59];
  v103 = v49;
  v104 = v50;
  v105 = v51;
  v52 = a2[64];
  v53 = a2[65];
  v54 = a2[66];
  v106 = a2[63];
  v107 = v52;
  v108 = v53;
  v109 = v54;
  v110 = 0;
  v111 = 0;
  v112 = 0;
  v113 = 0;
  v114 = 0;
  v115 = 0;
  if ( v17 == v48 )
  {
    std::vector<std::pair<TextureUVCoordinateSet,Rect2D>>::_M_emplace_back_aux<std::pair<TextureUVCoordinateSet,Rect2D>>(
      (void **)this,
      &v102);
    v65 = (_DWORD *)*((_DWORD *)this + 1);
    v17 = (_DWORD *)*((_DWORD *)this + 2);
  }
  else
  {
    if ( v48 )
    {
      v55 = v103;
      v56 = v104;
      v57 = v105;
      *v48 = v102;
      v48[1] = v55;
      v48[2] = v56;
      v48[3] = v57;
      v58 = v107;
      v59 = v108;
      v60 = v109;
      v48[4] = v106;
      v48[5] = v58;
      v48[6] = v59;
      v48[7] = v60;
      v61 = v111;
      v62 = v112;
      v63 = v113;
      v48[8] = v110;
      v48[9] = v61;
      v48[10] = v62;
      v48[11] = v63;
      v64 = v115;
      v48[12] = v114;
      v48[13] = v64;
    }
    *((_DWORD *)this + 1) = v48 + 14;
    v65 = v48 + 14;
  }
  v66 = a2[68];
  v67 = a2[69];
  v68 = a2[70];
  v102 = a2[67];
  v103 = v66;
  v104 = v67;
  v105 = v68;
  v69 = a2[72];
  v70 = a2[73];
  v71 = a2[74];
  v106 = a2[71];
  v107 = v69;
  v108 = v70;
  v109 = v71;
  v110 = 0;
  v111 = 0;
  v112 = 0;
  v113 = 0;
  v114 = 0;
  v115 = 0;
  if ( v17 == v65 )
  {
    std::vector<std::pair<TextureUVCoordinateSet,Rect2D>>::_M_emplace_back_aux<std::pair<TextureUVCoordinateSet,Rect2D>>(
      (void **)this,
      &v102);
    v82 = (_DWORD *)*((_DWORD *)this + 1);
    v17 = (_DWORD *)*((_DWORD *)this + 2);
  }
  else
  {
    if ( v65 )
    {
      v72 = v103;
      v73 = v104;
      v74 = v105;
      *v65 = v102;
      v65[1] = v72;
      v65[2] = v73;
      v65[3] = v74;
      v75 = v107;
      v76 = v108;
      v77 = v109;
      v65[4] = v106;
      v65[5] = v75;
      v65[6] = v76;
      v65[7] = v77;
      v78 = v111;
      v79 = v112;
      v80 = v113;
      v65[8] = v110;
      v65[9] = v78;
      v65[10] = v79;
      v65[11] = v80;
      v81 = v115;
      v65[12] = v114;
      v65[13] = v81;
    }
    v82 = v65 + 14;
    *((_DWORD *)this + 1) = v65 + 14;
  }
  v83 = a2 + 75;
  v84 = *v83;
  v85 = v83[1];
  v86 = v83[2];
  v87 = v83[3];
  v83 += 4;
  v102 = v84;
  v103 = v85;
  v104 = v86;
  v105 = v87;
  v88 = v83[1];
  v89 = v83[2];
  v90 = v83[3];
  v106 = *v83;
  v107 = v88;
  v108 = v89;
  v109 = v90;
  v110 = 0;
  v111 = 0;
  v112 = 0;
  v113 = 0;
  v114 = 0;
  v115 = 0;
  if ( v17 == v82 )
  {
    std::vector<std::pair<TextureUVCoordinateSet,Rect2D>>::_M_emplace_back_aux<std::pair<TextureUVCoordinateSet,Rect2D>>(
      (void **)this,
      &v102);
  }
  else
  {
    if ( v82 )
    {
      v91 = v103;
      v92 = v104;
      v93 = v105;
      *v82 = v102;
      v82[1] = v91;
      v82[2] = v92;
      v82[3] = v93;
      v94 = v107;
      v95 = v108;
      v96 = v109;
      v82[4] = v106;
      v82[5] = v94;
      v82[6] = v95;
      v82[7] = v96;
      v97 = v111;
      v98 = v112;
      v99 = v113;
      v82[8] = v110;
      v82[9] = v97;
      v82[10] = v98;
      v82[11] = v99;
      v100 = v115;
      v82[12] = v114;
      v82[13] = v100;
    }
    *((_DWORD *)this + 1) = v82 + 14;
  }
  return this;
}


// ===== _ZN7Sapling8growTreeEP10TileSourceiiiR6Random @ 0x20446c =====
Sapling *__fastcall Sapling::growTree(Sapling *this, TileSource *a2, int a3, int a4, int a5, Random *a6)
{
  Sapling *result; // r0
  int v11; // r8
  char v12; // r10
  FancyTreeFeature *v13; // r8
  unsigned int v14; // r0
  TreeFeature *v15; // r7
  int v16; // r3
  FancyTreeFeature *v17; // r0
  char v18; // [sp+18h] [bp-2Ch]
  TreeFeature *v19; // [sp+1Ch] [bp-28h]
  _BYTE v20[4]; // [sp+20h] [bp-24h] BYREF
  int v21; // [sp+24h] [bp-20h] BYREF
  bool v22[4]; // [sp+28h] [bp-1Ch] BYREF
  FancyTreeFeature *v23; // [sp+2Ch] [bp-18h] BYREF
  int v24; // [sp+30h] [bp-14h] BYREF
  int v25; // [sp+34h] [bp-10h]
  int v26; // [sp+38h] [bp-Ch]

  result = (Sapling *)TileSource::getLevel(a2);
  v11 = *((unsigned __int8 *)result + 12);
  if ( !*((_BYTE *)result + 12) )
  {
    v18 = *((_BYTE *)this + 68);
    v21 = *((unsigned __int8 *)result + 12);
    *(_DWORD *)v22 = v11;
    v20[0] = v11;
    v12 = TileSource::getData(a2, a3, a4, a5) & 7;
    switch ( v12 )
    {
      case 0:
        v14 = Random::genrand_int32(a6);
        if ( v14 != 10 * (v14 / 0xA) )
          goto LABEL_3;
        v13 = (FancyTreeFeature *)operator new(0x34u);
        FancyTreeFeature::FancyTreeFeature(v13, 1);
        goto LABEL_4;
      case 1:
        v24 = a3;
        v25 = a4;
        v26 = a5;
        Sapling::generateRedwoodTree((Sapling *)&v23, this, &v21, v22, (const TilePos *)v20, (TileSource *)&v24, a2);
        v13 = v23;
        if ( v20[0] )
          goto LABEL_10;
        *(_DWORD *)v22 = 0;
        v21 = 0;
        v15 = (TreeFeature *)operator new(0x18u);
        TreeFeature::TreeFeature(v15, 1, 1, 1, 10, 4, 0);
        *(_DWORD *)v15 = &off_42EB90;
        if ( v13 )
          (*(void (__fastcall **)(FancyTreeFeature *))(*(_DWORD *)v13 + 4))(v13);
        v13 = v15;
        goto LABEL_4;
      case 2:
        v13 = (FancyTreeFeature *)operator new(0x18u);
        BirchFeature::BirchFeature(v13, 1, 0);
        goto LABEL_4;
      case 3:
        v26 = a5;
        v24 = a3;
        v25 = a4;
        Sapling::generateJungleTree((Sapling *)&v23, this, &v21, v22, (const TilePos *)v20, (TileSource *)&v24, a2);
        v13 = v23;
        if ( v20[0] )
          goto LABEL_10;
        *(_DWORD *)v22 = 0;
        v21 = 0;
        v19 = (TreeFeature *)operator new(0x18u);
        TreeFeature::TreeFeature(v19, 1, 3, 3, 8, 3, 0);
        if ( v13 )
        {
          v16 = *(_DWORD *)v13;
          v17 = v13;
          v13 = v19;
          (*(void (__fastcall **)(FancyTreeFeature *))(v16 + 4))(v17);
        }
        else
        {
          v13 = v19;
        }
LABEL_4:
        if ( v20[0] )
        {
LABEL_10:
          LOBYTE(v24) = TileID::AIR;
          TileSource::setTileNoUpdate(a2, v21 + a3, a4, *(_DWORD *)v22 + a5, (unsigned __int8 *)&v24);
          LOBYTE(v24) = TileID::AIR;
          TileSource::setTileNoUpdate(a2, v21 + a3 + 1, a4, *(_DWORD *)v22 + a5, (unsigned __int8 *)&v24);
          LOBYTE(v24) = TileID::AIR;
          TileSource::setTileNoUpdate(a2, v21 + a3, a4, *(_DWORD *)v22 + a5 + 1, (unsigned __int8 *)&v24);
          LOBYTE(v24) = TileID::AIR;
          TileSource::setTileNoUpdate(a2, v21 + a3 + 1, a4, *(_DWORD *)v22 + a5 + 1, (unsigned __int8 *)&v24);
        }
        else
        {
          LOBYTE(v24) = TileID::AIR;
          TileSource::setTileNoUpdate(a2, a3, a4, a5, (unsigned __int8 *)&v24);
        }
        if ( !(*(int (__fastcall **)(FancyTreeFeature *, TileSource *, int, int, int, Random *))(*(_DWORD *)v13 + 8))(
                v13,
                a2,
                v21 + a3,
                a4,
                *(_DWORD *)v22 + a5,
                a6) )
        {
          if ( v20[0] )
          {
            BYTE1(v24) = v12;
            LOBYTE(v24) = v18;
            TileSource::setTileAndDataNoUpdate(a2, v21 + a3, a4, *(_DWORD *)v22 + a5, (unsigned __int8 *)&v24);
            BYTE1(v24) = v12;
            LOBYTE(v24) = v18;
            TileSource::setTileAndDataNoUpdate(a2, v21 + a3 + 1, a4, *(_DWORD *)v22 + a5, (unsigned __int8 *)&v24);
            LOBYTE(v24) = v18;
            BYTE1(v24) = v12;
            TileSource::setTileAndDataNoUpdate(a2, v21 + a3, a4, *(_DWORD *)v22 + a5 + 1, (unsigned __int8 *)&v24);
            LOBYTE(v24) = v18;
            BYTE1(v24) = v12;
            TileSource::setTileAndDataNoUpdate(a2, v21 + a3 + 1, a4, *(_DWORD *)v22 + a5 + 1, (unsigned __int8 *)&v24);
          }
          else
          {
            LOBYTE(v24) = v18;
            BYTE1(v24) = v12;
            TileSource::setTileAndDataNoUpdate(a2, a3, a4, a5, (unsigned __int8 *)&v24);
          }
        }
        goto LABEL_9;
      case 4:
        v13 = (FancyTreeFeature *)operator new(0x18u);
        TreeFeature::TreeFeature(v13, 1, 0, 0, 8, 8, 0);
        *(_DWORD *)v13 = &off_431610;
        goto LABEL_4;
      case 5:
        v24 = a3;
        v25 = a4;
        v26 = a5;
        result = Sapling::generateRoofTree(
                   (Sapling *)&v23,
                   this,
                   &v21,
                   v22,
                   (const TilePos *)v20,
                   (TileSource *)&v24,
                   a2);
        v13 = v23;
        if ( v20[0] )
          goto LABEL_10;
        if ( !v23 )
          return result;
LABEL_9:
        result = (Sapling *)(*(int (__fastcall **)(FancyTreeFeature *))(*(_DWORD *)v13 + 4))(v13);
        break;
      default:
LABEL_3:
        v13 = (FancyTreeFeature *)operator new(0x18u);
        TreeFeature::TreeFeature(v13, 1, 0, 0, 7, 2, 0);
        *(_DWORD *)v13 = &off_42EBA8;
        goto LABEL_4;
    }
  }
  return result;
}


// ===== _ZN7Sapling12onFertilizedEP10TileSourceiii @ 0x204830 =====
int __fastcall Sapling::onFertilized(Sapling *this, TileSource *a2, int a3, int a4, int a5)
{
  int Level; // r0

  Level = TileSource::getLevel(a2);
  Sapling::growTree(this, a2, a3, a4, a5, (Random *)(Level + 96));
  return 1;
}


// ===== _ZN7Sapling4tickEP10TileSourceiiiP6Random @ 0x204cbc =====
Sapling *__fastcall Sapling::tick(Sapling *this, TileSource *a2, int a3, int a4, int a5, Random *a6)
{
  Sapling *result; // r0
  int v11; // r3
  Random *v12; // r5
  int v13; // r4
  char *v14; // r0
  int v15; // r12
  int v16; // r2
  Random *v17; // r4
  int v18; // r0
  int v19; // r12
  int v20; // r3
  unsigned int v21; // r2
  int v22; // r4
  unsigned int v23; // r3
  unsigned int v24; // r3
  unsigned int v25; // r3
  char Data; // r0
  int v27; // r3
  unsigned int v28; // r1
  Random *v29; // r2
  unsigned __int8 v30[12]; // [sp+10h] [bp-Ch] BYREF

  result = (Sapling *)TileSource::getLevel(a2);
  if ( !*((_BYTE *)result + 12) )
  {
    BushTile::tick(this, a2, a3, a4, a5, a6);
    result = TileSource::getRawBrightness((TileSource *)v30, a2, a3, a4 + 1, a5, 1u);
    if ( v30[0] >= (unsigned __int8)Brightness::MAX - 6 )
    {
      v11 = *((_DWORD *)a6 + 625);
      if ( v11 < 624 )
      {
        v22 = v11 + 1;
        v23 = *((_DWORD *)a6 + v11 + 1);
      }
      else
      {
        if ( v11 == 625 )
        {
          v27 = 1;
          v28 = 5489;
          v29 = a6;
          *((_DWORD *)a6 + 1) = 5489;
          do
          {
            v29 = (Random *)((char *)v29 + 4);
            v28 = v27 + 1812433253 * (v28 ^ (v28 >> 30));
            ++v27;
            *((_DWORD *)v29 + 1) = v28;
          }
          while ( v27 != 624 );
          *((_DWORD *)a6 + 625) = 624;
        }
        v12 = a6;
        v13 = 0;
        do
        {
          v14 = (char *)a6 + v13;
          v15 = *((_DWORD *)v12 + 398);
          v13 += 4;
          v16 = *((_DWORD *)v12 + 2) & 0x7FFFFFFF;
          v12 = (Random *)((char *)v12 + 4);
          *((_DWORD *)v14 + 1) = v15
                               ^ ((v16 | *((_DWORD *)v14 + 1) & 0x80000000) >> 1)
                               ^ Random::genrand_int32(void)::mag01[v16 & 1];
        }
        while ( v13 != 908 );
        v17 = a6;
        v18 = 227;
        do
        {
          ++v18;
          v19 = *((_DWORD *)v17 + 229) & 0x7FFFFFFF;
          v20 = *((_DWORD *)v17 + 1);
          v21 = *((_DWORD *)v17 + 228) & 0x80000000;
          v17 = (Random *)((char *)v17 + 4);
          *((_DWORD *)v17 + 227) = v20 ^ ((v19 | v21) >> 1) ^ Random::genrand_int32(void)::mag01[(v19 | v21) & 1];
        }
        while ( v18 != 623 );
        v22 = 1;
        v23 = *((_DWORD *)a6 + 1);
        *((_DWORD *)a6 + 624) = *((_DWORD *)a6 + 397)
                              ^ ((*((_DWORD *)a6 + 624) & 0x80000000 | v23 & 0x7FFFFFFF) >> 1)
                              ^ Random::genrand_int32(void)::mag01[v23 & 1];
      }
      *((_DWORD *)a6 + 625) = v22;
      v24 = ((((v23 ^ (v23 >> 11)) << 7) & 0x9D2C5680 ^ v23 ^ (v23 >> 11)) << 15)
          & 0xEFC60000
          ^ ((v23 ^ (v23 >> 11)) << 7)
          & 0x9D2C5680
          ^ v23
          ^ (v23 >> 11);
      v25 = v24 ^ (v24 >> 18);
      result = (Sapling *)(613566757 * v25);
      if ( v25 == 7 * (v25 / 7) )
      {
        Data = TileSource::getData(a2, a3, a4, a5);
        if ( (Data & 8) != 0 )
        {
          return Sapling::growTree(this, a2, a3, a4, a5, a6);
        }
        else
        {
          v30[0] = *((_BYTE *)this + 68);
          v30[1] = Data | 8;
          return TileSource::setTileAndData(a2, a3, a4, a5, v30, 4);
        }
      }
    }
  }
  return result;
}


// ===== DATA _ZTV7Sapling @ 0x432498 =====
// hex: 000000000000000099ac1c008dbe1c0031482000cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV7Sapling_ptr @ 0x48234c =====
// hex: 9824430038164300f0154300201643002040430000434300e4c8f900e0c8f900
