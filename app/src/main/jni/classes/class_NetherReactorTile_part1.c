// ===== _ZN17NetherReactorTile10getTextureEai @ 0x2b013c =====
char *__fastcall NetherReactorTile::getTexture(NetherReactorTile *this, signed __int8 a2, int a3)
{
  if ( a3 == 1 )
    return (char *)this + 172;
  if ( a3 == 2 )
    return (char *)this + 204;
  return (char *)this + 140;
}


// ===== _ZN17NetherReactorTileD2Ev @ 0x2b4c1c =====
// Alternative name is '_ZN17NetherReactorTileD1Ev'
void __fastcall NetherReactorTile::~NetherReactorTile(NetherReactorTile *this)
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


// ===== _ZN17NetherReactorTileD0Ev @ 0x2b5218 =====
void __fastcall NetherReactorTile::~NetherReactorTile(NetherReactorTile *this)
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


// ===== _ZN17NetherReactorTileC1EiRKSsPK8Material @ 0x2c7980 =====
// Alternative name is '_ZN17NetherReactorTileC2EiRKSsPK8Material'
_DWORD *__fastcall NetherReactorTile::NetherReactorTile(_DWORD *a1, int a2, const void **a3, int a4)
{
  _DWORD *TextureItem; // r9
  char *v6; // r0
  _DWORD *v7; // r0
  int v8; // r1
  int v9; // r2
  int v10; // r3
  int v11; // r1
  int v12; // r2
  int v13; // r3
  _DWORD *v14; // r0
  int v15; // r1
  int v16; // r2
  int v17; // r3
  int v18; // r1
  int v19; // r2
  int v20; // r3
  _DWORD *v21; // r0
  int v22; // r1
  int v23; // r2
  int v24; // r3
  int v25; // r1
  int v26; // r2
  int v27; // r3
  unsigned int *v29; // r3
  int v30; // r2
  _BYTE v31[4]; // [sp+4h] [bp-10h] BYREF
  const void *v32[2]; // [sp+Ch] [bp-8h] BYREF

  EntityTile::EntityTile(a1, a2, a3, a4);
  *a1 = &off_43F7C0;
  TextureUVCoordinateSet::TextureUVCoordinateSet((TextureUVCoordinateSet *)(a1 + 35));
  TextureUVCoordinateSet::TextureUVCoordinateSet((TextureUVCoordinateSet *)(a1 + 43));
  TextureUVCoordinateSet::TextureUVCoordinateSet((TextureUVCoordinateSet *)(a1 + 51));
  sub_3AC20C(v32, "reactor_core", v31);
  TextureItem = Tile::getTextureItem(v32);
  v6 = (char *)v32[0] - 12;
  if ( (char *)v32[0] - 12 != (char *)&dword_FAFC38 )
  {
    v29 = (unsigned int *)((char *)v32[0] - 4);
    __dmb(0xFu);
    do
      v30 = __ldrex(v29);
    while ( __strex(v30 - 1, v29) );
    __dmb(0xFu);
    if ( v30 <= 0 )
      operator delete(v6);
  }
  v7 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)TextureItem, 0);
  v8 = v7[1];
  v9 = v7[2];
  v10 = v7[3];
  a1[35] = *v7;
  a1[36] = v8;
  a1[37] = v9;
  a1[38] = v10;
  v11 = v7[5];
  v12 = v7[6];
  v13 = v7[7];
  a1[39] = v7[4];
  a1[40] = v11;
  a1[41] = v12;
  a1[42] = v13;
  v14 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)TextureItem, 1);
  v15 = v14[1];
  v16 = v14[2];
  v17 = v14[3];
  a1[43] = *v14;
  a1[44] = v15;
  a1[45] = v16;
  a1[46] = v17;
  v18 = v14[5];
  v19 = v14[6];
  v20 = v14[7];
  a1[47] = v14[4];
  a1[48] = v18;
  a1[49] = v19;
  a1[50] = v20;
  v21 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)TextureItem, 2);
  v22 = v21[1];
  v23 = v21[2];
  v24 = v21[3];
  a1[51] = *v21;
  a1[52] = v22;
  a1[53] = v23;
  a1[54] = v24;
  v25 = v21[5];
  v26 = v21[6];
  v27 = v21[7];
  a1[55] = v21[4];
  a1[56] = v25;
  a1[57] = v26;
  a1[58] = v27;
  a1[23] = 3;
  return a1;
}


// ===== _ZN17NetherReactorTile8setPhaseER10TileSourceRK7TilePosi @ 0x2c7a60 =====
LevelChunk *__fastcall NetherReactorTile::setPhase(NetherReactorTile *this, TileSource *a2, const TilePos *a3, int a4)
{
  LevelChunk *result; // r0
  unsigned __int8 v8[8]; // [sp+4h] [bp-8h] BYREF

  result = (LevelChunk *)TileSource::getData(this, a2);
  if ( result != a3 )
  {
    v8[1] = (unsigned __int8)a3;
    v8[0] = *(_BYTE *)(Tile::netherReactor + 68);
    return TileSource::setTileAndData(this, (int *)a2, v8, 3);
  }
  return result;
}


// ===== _ZN17NetherReactorTile24allPlayersCloseToReactorEP5Leveliii @ 0x2c7aa4 =====
int __fastcall NetherReactorTile::allPlayersCloseToReactor(NetherReactorTile *this, Level *a2, int a3, int a4, int a5)
{
  _DWORD *v5; // r0
  float *v6; // r1
  float v7; // s15
  float v8; // s13
  float v9; // s12
  float v10; // s15
  float i; // s11
  float v12; // s15
  float v13; // s15

  v5 = (_DWORD *)*((_DWORD *)a2 + 17);
  if ( !v5 )
    return 1;
  v6 = (float *)v5[1];
  v7 = v6[6];
  v8 = (float)(a3 - 5);
  if ( v7 >= v8 )
  {
    v9 = (float)(a3 + 5);
    if ( v7 <= v9 )
    {
      v10 = v6[7] - v6[42];
      for ( i = (float)(a4 - 1); v10 >= i; v10 = v6[7] - v6[42] )
      {
        if ( (float)(a4 + 1) < v10 )
          break;
        v12 = v6[8];
        if ( v12 < (float)(a5 - 5) || v12 > (float)(a5 + 5) )
          break;
        v5 = (_DWORD *)*v5;
        if ( !v5 )
          return 1;
        v6 = (float *)v5[1];
        v13 = v6[6];
        if ( v13 < v8 )
          break;
        if ( v13 > v9 )
          break;
      }
    }
  }
  return 0;
}


// ===== _ZN17NetherReactorTile26canSpawnStartNetherReactorEP6Playeriii @ 0x2c7b80 =====
int __fastcall NetherReactorTile::canSpawnStartNetherReactor(
        NetherReactorTile *this,
        Level **a2,
        int a3,
        int a4,
        int a5)
{
  int v7; // r7
  void (__fastcall *v9)(Level **, int *, void **); // r8
  int *v10; // r4
  int *v11; // r7
  int v12; // r3
  int v13; // t1
  void *v14; // r0
  void *v15; // r0
  void *v16; // r0
  void (__fastcall *v17)(Level **, int *, void **); // r9
  int *v18; // r4
  int *v19; // r8
  int v20; // r2
  int v21; // t1
  void *v22; // r0
  void *v23; // r0
  void *v24; // r0
  unsigned int *v25; // r3
  int v26; // r2
  void (__fastcall *v27)(Level **, int *, void **); // r8
  int *v28; // r4
  int *v29; // r7
  int v30; // r3
  int v31; // t1
  void *v32; // r0
  void *v33; // r0
  unsigned int *v34; // r3
  int v35; // r2
  unsigned int *v36; // r3
  int v37; // r2
  unsigned int *v38; // r2
  int v39; // r1
  unsigned int *v40; // r3
  int v41; // r2
  unsigned int *v42; // r3
  int v43; // [sp+10h] [bp-14h] BYREF
  void *v44; // [sp+14h] [bp-10h] BYREF
  int *v45; // [sp+18h] [bp-Ch]
  int v46; // [sp+1Ch] [bp-8h]

  v7 = NetherReactorTile::allPlayersCloseToReactor(this, a2[14], a3, a4, a5);
  if ( !v7 )
  {
    v17 = (void (__fastcall *)(Level **, int *, void **))*((_DWORD *)*a2 + 189);
    sub_3AB8DC(&v43, &unk_FA243C);
    sub_3AB500(&v43, "%tile.netherreactor.playersTooFar", 33);
    v44 = 0;
    v45 = 0;
    v46 = 0;
    v17(a2, &v43, &v44);
    v18 = (int *)v44;
    v19 = v45;
    if ( v44 == v45 )
    {
      v23 = v44;
    }
    else
    {
      do
      {
        v21 = *v18++;
        v20 = v21;
        v22 = (void *)(v21 - 12);
        if ( (int *)(v21 - 12) != &dword_FAFC38 )
        {
          v38 = (unsigned int *)(v20 - 4);
          __dmb(0xFu);
          do
            v39 = __ldrex(v38);
          while ( __strex(v39 - 1, v38) );
          __dmb(0xFu);
          if ( v39 <= 0 )
            operator delete(v22);
        }
      }
      while ( v19 != v18 );
      v23 = v44;
    }
    if ( v23 )
      operator delete(v23);
    v24 = (void *)(v43 - 12);
    if ( (int *)(v43 - 12) != &dword_FAFC38 )
    {
      v25 = (unsigned int *)(v43 - 4);
      __dmb(0xFu);
      do
        v26 = __ldrex(v25);
      while ( __strex(v26 - 1, v25) );
      __dmb(0xFu);
      if ( v26 <= 0 )
        operator delete(v24);
    }
    return v7;
  }
  if ( a4 > 100 )
  {
    v27 = (void (__fastcall *)(Level **, int *, void **))*((_DWORD *)*a2 + 189);
    sub_3AB8DC(&v43, &unk_FA243C);
    sub_3AB500(&v43, "%tile.netherreactor.builtTooHigh", 32);
    v44 = 0;
    v45 = 0;
    v46 = 0;
    v27(a2, &v43, &v44);
    v28 = (int *)v44;
    v29 = v45;
    if ( v44 == v45 )
    {
      v33 = v44;
    }
    else
    {
      do
      {
        v31 = *v28++;
        v30 = v31;
        v32 = (void *)(v31 - 12);
        if ( (int *)(v31 - 12) != &dword_FAFC38 )
        {
          v40 = (unsigned int *)(v30 - 4);
          __dmb(0xFu);
          do
            v41 = __ldrex(v40);
          while ( __strex(v41 - 1, v40) );
          __dmb(0xFu);
          if ( v41 <= 0 )
            operator delete(v32);
        }
      }
      while ( v29 != v28 );
      v33 = v44;
    }
    if ( v33 )
      operator delete(v33);
    v16 = (void *)(v43 - 12);
    if ( (int *)(v43 - 12) == &dword_FAFC38 )
      return 0;
    v34 = (unsigned int *)(v43 - 4);
    __dmb(0xFu);
    do
      v35 = __ldrex(v34);
    while ( __strex(v35 - 1, v34) );
    goto LABEL_32;
  }
  if ( a4 > 2 )
    return v7;
  v9 = (void (__fastcall *)(Level **, int *, void **))*((_DWORD *)*a2 + 189);
  sub_3AB8DC(&v43, &unk_FA243C);
  sub_3AB500(&v43, "%tile.netherreactor.builtTooLow", 31);
  v44 = 0;
  v45 = 0;
  v46 = 0;
  v9(a2, &v43, &v44);
  v10 = (int *)v44;
  v11 = v45;
  if ( v44 == v45 )
  {
    v15 = v44;
    if ( v44 )
LABEL_9:
      operator delete(v15);
  }
  else
  {
    do
    {
      v13 = *v10++;
      v12 = v13;
      v14 = (void *)(v13 - 12);
      if ( (int *)(v13 - 12) != &dword_FAFC38 )
      {
        v36 = (unsigned int *)(v12 - 4);
        __dmb(0xFu);
        do
          v37 = __ldrex(v36);
        while ( __strex(v37 - 1, v36) );
        __dmb(0xFu);
        if ( v37 <= 0 )
          operator delete(v14);
      }
    }
    while ( v11 != v10 );
    v15 = v44;
    if ( v44 )
      goto LABEL_9;
  }
  v16 = (void *)(v43 - 12);
  if ( (int *)(v43 - 12) != &dword_FAFC38 )
  {
    v42 = (unsigned int *)(v43 - 4);
    __dmb(0xFu);
    do
      v35 = __ldrex(v42);
    while ( __strex(v35 - 1, v42) );
LABEL_32:
    __dmb(0xFu);
    if ( v35 <= 0 )
      operator delete(v16);
  }
  return 0;
}


// ===== _ZN17NetherReactorTile3useEP6Playeriii @ 0x2c7e04 =====
int __fastcall NetherReactorTile::use(NetherReactorTile *this, Level **a2, int a3, int a4, int a5)
{
  char *LevelData; // r0
  int canSpawnStartNetherReactor; // r4
  int v8; // r6
  int v9; // r5
  int v10; // r4
  int v11; // r3
  int v12; // r11
  void (__fastcall *v13)(Level **, int *, void **); // r5
  int *v14; // r6
  int *v15; // r7
  int v16; // r3
  int v17; // t1
  void *v18; // r0
  void *v19; // r0
  void *v20; // r0
  TileEntity *TileEntity; // r0
  void (__fastcall *v22)(Level **, int *, void **); // r5
  int *v23; // r4
  int *v24; // r6
  int v25; // r3
  int v26; // t1
  void *v27; // r0
  void *v28; // r0
  void *v29; // r0
  unsigned int *v30; // r3
  int v31; // r2
  unsigned int *v32; // r3
  int v33; // r2
  unsigned int *v34; // r3
  int v35; // r2
  unsigned int *v36; // r3
  int v37; // r2
  TileSource *v38; // [sp+8h] [bp-A4h]
  int v43; // [sp+2Ch] [bp-80h] BYREF
  void *v44; // [sp+30h] [bp-7Ch] BYREF
  int *v45; // [sp+34h] [bp-78h]
  int v46; // [sp+38h] [bp-74h]
  _BYTE v47[112]; // [sp+3Ch] [bp-70h] BYREF

  LevelData = Level::getLevelData(a2[14]);
  if ( !LevelData::getGameType((LevelData *)LevelData) )
  {
    v8 = 0;
    v38 = a2[12];
    NetherReactorPattern::NetherReactorPattern((NetherReactorPattern *)v47);
LABEL_5:
    v9 = 0;
LABEL_6:
    v10 = -1;
    while ( 1 )
    {
      v11 = a5 + v10++;
      TileSource::getTile((TileSource *)&v44, v38, a3 - 1 + v9, a4 - 1 + v8, v11);
      v12 = (unsigned __int8)v44;
      if ( v12 != NetherReactorPattern::getTileAt((NetherReactorPattern *)v47, v8, v9, v10) )
        break;
      if ( v10 == 2 )
      {
        if ( ++v9 != 3 )
          goto LABEL_6;
        if ( ++v8 == 3 )
        {
          canSpawnStartNetherReactor = NetherReactorTile::canSpawnStartNetherReactor(this, a2, a3, a4, a5);
          if ( canSpawnStartNetherReactor )
          {
            v13 = (void (__fastcall *)(Level **, int *, void **))*((_DWORD *)*a2 + 189);
            sub_3AB8DC(&v43, &unk_FA2440);
            sub_3AB500(&v43, "%tile.netherreactor.active", 26);
            v44 = 0;
            v45 = 0;
            v46 = 0;
            v13(a2, &v43, &v44);
            v14 = (int *)v44;
            v15 = v45;
            if ( v44 == v45 )
            {
              v19 = v44;
            }
            else
            {
              do
              {
                v17 = *v14++;
                v16 = v17;
                v18 = (void *)(v17 - 12);
                if ( (int *)(v17 - 12) != &dword_FAFC38 )
                {
                  v34 = (unsigned int *)(v16 - 4);
                  __dmb(0xFu);
                  do
                    v35 = __ldrex(v34);
                  while ( __strex(v35 - 1, v34) );
                  __dmb(0xFu);
                  if ( v35 <= 0 )
                    operator delete(v18);
                }
              }
              while ( v15 != v14 );
              v19 = v44;
            }
            if ( v19 )
              operator delete(v19);
            v20 = (void *)(v43 - 12);
            if ( (int *)(v43 - 12) != &dword_FAFC38 )
            {
              v36 = (unsigned int *)(v43 - 4);
              __dmb(0xFu);
              do
                v37 = __ldrex(v36);
              while ( __strex(v37 - 1, v36) );
              __dmb(0xFu);
              if ( v37 <= 0 )
                operator delete(v20);
            }
            TileEntity = TileSource::getTileEntity(v38, a3, a4, a5);
            if ( TileEntity && *((_DWORD *)TileEntity + 12) == 3 )
              NetherReactorTileEntity::lightItUp(TileEntity, v38, a3, a4, a5);
          }
          return canSpawnStartNetherReactor;
        }
        goto LABEL_5;
      }
    }
    v22 = (void (__fastcall *)(Level **, int *, void **))*((_DWORD *)*a2 + 189);
    sub_3AB8DC(&v43, &unk_FA243C);
    sub_3AB500(&v43, "%tile.netherreactor.wrongPattern", 32);
    v44 = 0;
    v45 = 0;
    v46 = 0;
    v22(a2, &v43, &v44);
    v23 = (int *)v44;
    v24 = v45;
    if ( v44 == v45 )
    {
      v28 = v44;
    }
    else
    {
      do
      {
        v26 = *v23++;
        v25 = v26;
        v27 = (void *)(v26 - 12);
        if ( (int *)(v26 - 12) != &dword_FAFC38 )
        {
          v32 = (unsigned int *)(v25 - 4);
          __dmb(0xFu);
          do
            v33 = __ldrex(v32);
          while ( __strex(v33 - 1, v32) );
          __dmb(0xFu);
          if ( v33 <= 0 )
            operator delete(v27);
        }
      }
      while ( v24 != v23 );
      v28 = v44;
    }
    if ( v28 )
      operator delete(v28);
    v29 = (void *)(v43 - 12);
    if ( (int *)(v43 - 12) != &dword_FAFC38 )
    {
      v30 = (unsigned int *)(v43 - 4);
      __dmb(0xFu);
      do
        v31 = __ldrex(v30);
      while ( __strex(v31 - 1, v30) );
      __dmb(0xFu);
      if ( v31 <= 0 )
        operator delete(v29);
    }
  }
  return 0;
}


// ===== DATA _ZTV17NetherReactorTile @ 0x43f7b8 =====
// hex: 00000000000000001d4c2b0019522b009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV17NetherReactorTile_ptr @ 0x4833e8 =====
// hex: b8f74300d8f8430090d6430068f9430008f0430048fd4300f8dd430068fd4300
