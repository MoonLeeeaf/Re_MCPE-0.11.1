// ===== _ZN9GrassTile10getTextureEai @ 0x1c1f34 =====
char *__fastcall GrassTile::getTexture(GrassTile *this, int a2, int a3)
{
  if ( a2 == 1 )
    return (char *)this + 172;
  if ( a2 )
    return (char *)*((_DWORD *)this + 51);
  return (char *)this + 140;
}


// ===== _ZN9GrassTile8getColorEi @ 0x1c1f48 =====
void *__fastcall GrassTile::getColor(GrassTile *this, int a2)
{
  return &unk_87CD49;
}


// ===== _ZN9GrassTile11getResourceEiP6Random @ 0x1c1f54 =====
int __fastcall GrassTile::getResource(GrassTile *this, int a2, Random *a3)
{
  return (*(int (__fastcall **)(int, _DWORD, Random *))(*(_DWORD *)Tile::dirt + 116))(Tile::dirt, 0, a3);
}


// ===== _ZN9GrassTile17getCarriedTextureEai @ 0x1c642c =====
char *__fastcall GrassTile::getCarriedTexture(GrassTile *this, int a2, int a3)
{
  if ( a2 == 1 )
    return (char *)this + 248;
  else
    return (char *)(*(int (__fastcall **)(GrassTile *, int, int))(*(_DWORD *)this + 32))(this, a2, a3);
}


// ===== _ZN9GrassTileD2Ev @ 0x1cc6c0 =====
// Alternative name is '_ZN9GrassTileD1Ev'
void __fastcall GrassTile::~GrassTile(GrassTile *this)
{
  void *v2; // r0
  void *v3; // r0
  int v4; // r3
  void *v5; // r0
  unsigned int *v6; // r3
  int v7; // r2

  v2 = (void *)*((_DWORD *)this + 70);
  *(_DWORD *)this = &off_432238;
  if ( v2 )
    operator delete(v2);
  v3 = (void *)*((_DWORD *)this + 51);
  if ( v3 )
    operator delete(v3);
  v4 = *((_DWORD *)this + 34);
  v5 = (void *)(v4 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v4 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v4 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v5);
  }
}


// ===== _ZN9GrassTileD0Ev @ 0x1cd45c =====
void __fastcall GrassTile::~GrassTile(GrassTile *this)
{
  void *v2; // r0
  void *v3; // r0
  int v4; // r3
  void *v5; // r0
  unsigned int *v6; // r3
  int v7; // r2

  v2 = (void *)*((_DWORD *)this + 70);
  *(_DWORD *)this = &off_432238;
  if ( v2 )
    operator delete(v2);
  v3 = (void *)*((_DWORD *)this + 51);
  if ( v3 )
    operator delete(v3);
  v4 = *((_DWORD *)this + 34);
  v5 = (void *)(v4 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v4 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v4 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v5);
  }
  operator delete(this);
}


// ===== _ZN9GrassTile12getGrassSideEi @ 0x1df440 =====
int __fastcall GrassTile::getGrassSide(GrassTile *this, int a2)
{
  float *v2; // r4
  float *v3; // r3
  int v4; // r2
  float v5; // s14
  int result; // r0
  float v7; // s15
  float v8; // s12
  float v9; // s13
  float v10; // s15

  v2 = (float *)*((_DWORD *)this + 71);
  v3 = (float *)*((_DWORD *)this + 70);
  if ( v3 == v2 )
    return 0;
  v4 = 0;
  v5 = 1000.0;
  result = 0;
  do
  {
    v7 = v3[1];
    v8 = *v3;
    v9 = v3[2];
    v3 += 4;
    v10 = (float)(fabsf((float)((float)BYTE1(a2) * 0.0039216) - v7) + fabsf((float)((float)BYTE2(a2) * 0.0039216) - v8))
        + fabsf((float)((float)(unsigned __int8)a2 * 0.0039216) - v9);
    if ( v10 < v5 )
      result = v4;
    if ( v10 <= v5 )
      v5 = v10;
    ++v4;
  }
  while ( v2 != v3 );
  return result;
}


// ===== _ZN9GrassTile8getColorEP10TileSourceiii @ 0x1e9b3c =====
int __fastcall GrassTile::getColor(GrassTile *this, TileSource *a2, int a3, int a4, int a5)
{
  _DWORD v6[3]; // [sp+4h] [bp-Ch] BYREF

  v6[0] = a3;
  v6[1] = a4;
  v6[2] = a5;
  return TileSource::getGrassColor(a2, (const TilePos *)v6);
}


// ===== _ZN9GrassTile11_randomWalkEP10TileSourceRiS2_S2_i @ 0x1eaaf0 =====
bool __fastcall GrassTile::_randomWalk(GrassTile *this, TileSource *a2, int *a3, int *a4, int *a5, int a6)
{
  int Level; // r0
  int v9; // r3
  Random *v10; // r10
  Random *v11; // r4
  unsigned int v12; // r0
  int v13; // r1
  Random *v14; // r1
  int v15; // r3
  int v16; // r2
  int v17; // r7
  unsigned int v18; // r6
  Random *v19; // r2
  int v20; // r6
  char *v21; // r1
  unsigned int v22; // r0
  int v23; // r5
  int v24; // r1
  unsigned int v25; // r3
  unsigned int v26; // r3
  int v27; // r6
  _DWORD *v29; // r3
  Random *v30; // r1
  int v31; // r3
  unsigned int v32; // r2
  char *v33; // r0
  int *v34; // [sp+8h] [bp-34h]
  unsigned int v35; // [sp+Ch] [bp-30h]
  int v37; // [sp+24h] [bp-18h]
  int v38; // [sp+2Ch] [bp-10h]
  char v39[8]; // [sp+34h] [bp-8h] BYREF

  Level = TileSource::getLevel(a2);
  v9 = (a6 + 15) & (a6 >> 31);
  if ( a6 >= 0 )
    v9 = a6;
  v38 = v9 >> 4;
  v10 = (Random *)Level;
  v11 = (Random *)(Level + 96);
  if ( v9 >> 4 <= 0 )
    return a6 > 15;
  v37 = 0;
  while ( 1 )
  {
    *a3 += Random::genrand_int32(v11) % 3 - 1;
    v12 = Random::genrand_int32(v11);
    v13 = *((_DWORD *)v10 + 649);
    v35 = v12 % 3 - 1;
    if ( v13 < 624 )
    {
      v29 = (_DWORD *)((char *)v10 + 4 * v13);
      v24 = v13 + 1;
      v25 = v29[25];
    }
    else
    {
      if ( v13 == 625 )
      {
        v30 = v11;
        v31 = 1;
        v32 = 5489;
        *((_DWORD *)v10 + 25) = 5489;
        do
        {
          v33 = (char *)v11 + v30 - v10;
          v30 = (Random *)((char *)v30 + 4);
          v32 = v31 + 1812433253 * (v32 ^ (v32 >> 30));
          ++v31;
          *((_DWORD *)v33 - 22) = v32;
        }
        while ( v31 != 624 );
        *((_DWORD *)v10 + 649) = 624;
      }
      v14 = v11;
      v15 = 227;
      v16 = 96;
      v17 = *((_DWORD *)v10 + 25);
      v34 = a3;
      do
      {
        v18 = v17 & 0x80000000;
        v14 = (Random *)((char *)v14 + 4);
        --v15;
        v17 = *(_DWORD *)((char *)v11 + v16 - 88);
        v16 = v14 - v10;
        *(_DWORD *)((char *)v11 + v14 - v10 - 96) = *(_DWORD *)((char *)v11 + v14 - v10 + 1492)
                                                  ^ ((v17 & 0x7FFFFFFF | v18) >> 1)
                                                  ^ Random::genrand_int32(void)::mag01[v17 & 1 | v18 & 1];
      }
      while ( v15 );
      v19 = v11;
      v20 = *((_DWORD *)v10 + 252);
      do
      {
        v21 = (char *)v11 + v19 - v10;
        v22 = v20 & 0x80000000;
        v23 = *(_DWORD *)((char *)v11 + v15 + 4);
        v15 += 4;
        v20 = *((_DWORD *)v21 + 205);
        v19 = (Random *)((char *)v19 + 4);
        *((_DWORD *)v21 + 204) = v23
                               ^ ((v20 & 0x7FFFFFFF | v22) >> 1)
                               ^ Random::genrand_int32(void)::mag01[v20 & 1 | v22 & 1];
      }
      while ( v15 != 1584 );
      v24 = 1;
      v25 = *((_DWORD *)v10 + 25);
      a3 = v34;
      *((_DWORD *)v10 + 648) = Random::genrand_int32(void)::mag01[v25 & 1]
                             ^ *((_DWORD *)v10 + 421)
                             ^ ((v25 & 0x7FFFFFFF | *((_DWORD *)v10 + 648) & 0x80000000) >> 1);
    }
    *((_DWORD *)v10 + 649) = v24;
    v26 = v25 ^ (v25 >> 11) ^ ((v25 ^ (v25 >> 11)) << 7) & 0x9D2C5680;
    *a4 += (int)(((v26 << 15) & 0xEFC60000 ^ v26 ^ (((v26 << 15) & 0xEFC60000 ^ v26) >> 18)) % 3 * v35) / 2;
    v27 = Random::genrand_int32(v11) % 3 - 1 + *a5;
    *a5 = v27;
    TileSource::getTile((TileSource *)v39, a2, *a3, *a4 - 1, v27);
    if ( (unsigned __int8)v39[0] != *(unsigned __int8 *)(Tile::grass + 68)
      || TileSource::isSolidBlockingTile(a2, *a3, *a4, *a5) )
    {
      break;
    }
    if ( ++v37 == v38 )
      return a6 > 15;
  }
  return 0;
}


// ===== _ZN9GrassTile10getTextureEP10TileSourceiiia @ 0x1ecbc0 =====
char *__fastcall GrassTile::getTexture(GrassTile *this, TileSource *a2, int a3, int a4, int a5, char a6)
{
  char *result; // r0
  int Material; // r0
  int GrassColor; // r0
  _DWORD v13[4]; // [sp+4h] [bp-10h] BYREF

  if ( a6 == 1 )
    return (char *)this + 172;
  result = (char *)this + 140;
  if ( a6 )
  {
    Material = TileSource::getMaterial(a2, a3, a4 + 1, a5);
    if ( Material == Material::topSnow || Material == Material::snow )
    {
      return (char *)this + 216;
    }
    else
    {
      v13[0] = a3;
      v13[1] = a4;
      v13[2] = a5;
      GrassColor = TileSource::getGrassColor(a2, (const TilePos *)v13);
      return (char *)(*((_DWORD *)this + 51) + 32 * GrassTile::getGrassSide(this, GrassColor));
    }
  }
  return result;
}


// ===== _ZN9GrassTileC2Ei @ 0x1f3d38 =====
// Alternative name is '_ZN9GrassTileC1Ei'
void __fastcall GrassTile::GrassTile(GrassTile *this, int a2)
{
  _DWORD *v3; // r0
  char *v4; // lr
  _DWORD *v5; // r4
  int v6; // r1
  int v7; // r2
  int v8; // r3
  int v9; // r3
  _DWORD *TextureItem; // r9
  int v11; // r0
  int v12; // r1
  int v13; // r2
  unsigned int v14; // r4
  _DWORD *v15; // r11
  char *v16; // r8
  char *v17; // r12
  _DWORD *v18; // r6
  int v19; // r1
  int v20; // r2
  int v21; // r3
  int v22; // r1
  int v23; // r2
  int v24; // r3
  char *v25; // r0
  _DWORD *v26; // r0
  int v27; // r10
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
  int v48; // r1
  int v49; // r2
  int v50; // r3
  int v51; // r1
  int v52; // r2
  int v53; // r3
  int *v54; // r0
  int *v55; // r6
  int v56; // r1
  int v57; // r2
  int v58; // r3
  char *v59; // r9
  char *v60; // r12
  int v61; // r1
  int v62; // r2
  int v63; // r3
  void *v64; // r0
  void *v65; // r0
  unsigned int *v66; // r3
  int v67; // r2
  unsigned int *v68; // r9
  int v69; // r3
  unsigned int *v70; // r3
  int v71; // r2
  char *v72; // [sp+8h] [bp-14Ch]
  TextureUVCoordinateSet *v74; // [sp+Ch] [bp-148h]
  TextureUVCoordinateSet *v75; // [sp+10h] [bp-144h]
  TextureUVCoordinateSet *v76; // [sp+14h] [bp-140h]
  TextureUVCoordinateSet *v77; // [sp+18h] [bp-13Ch]
  _DWORD v78[9]; // [sp+20h] [bp-134h] BYREF
  char v79[4]; // [sp+44h] [bp-110h] BYREF
  char *v80; // [sp+4Ch] [bp-108h] BYREF
  int v81; // [sp+50h] [bp-104h] BYREF
  int v82; // [sp+54h] [bp-100h]
  int v83; // [sp+58h] [bp-FCh]
  char *v84; // [sp+5Ch] [bp-F8h]
  _DWORD v85[61]; // [sp+60h] [bp-F4h] BYREF
  char varsC; // [sp+160h] [bp+Ch] BYREF

  v75 = (GrassTile *)((char *)this + 172);
  v76 = (GrassTile *)((char *)this + 216);
  v77 = (GrassTile *)((char *)this + 248);
  Tile::Tile(this, a2, (const Material *)Material::dirt);
  *(_DWORD *)this = &off_432238;
  v74 = (GrassTile *)((char *)this + 140);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v74);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v75);
  *((_DWORD *)this + 51) = 0;
  *((_DWORD *)this + 52) = 0;
  *((_DWORD *)this + 53) = 0;
  TextureUVCoordinateSet::TextureUVCoordinateSet(v76);
  TextureUVCoordinateSet::TextureUVCoordinateSet(v77);
  v85[14] = 1048378622;
  v85[26] = 1048378622;
  v81 = 1056109300;
  v82 = 1061208258;
  v83 = 1052030133;
  v85[0] = 1057655435;
  v85[1] = 1060550327;
  v85[2] = 1057589642;
  v85[4] = 1061142464;
  v85[10] = 1047589106;
  v85[16] = 1057523849;
  v85[17] = 1060879292;
  v85[18] = 1053609166;
  v85[21] = 1060681913;
  v85[22] = 1056898816;
  v85[24] = 1053345994;
  v84 = 0;
  v85[25] = 1061668809;
  v85[3] = 0;
  v85[7] = 0;
  v85[11] = 0;
  v85[15] = 0;
  v85[19] = 0;
  v85[23] = 0;
  v85[27] = 0;
  v85[5] = 1060616120;
  v85[6] = 1051372203;
  v85[12] = 1051372203;
  v85[9] = 1061800395;
  v85[13] = 1061800395;
  v85[8] = 1051898547;
  v85[20] = 1057392263;
  v85[28] = 1057392263;
  v85[29] = 1060616120;
  *((_DWORD *)this + 70) = 0;
  v85[31] = 0;
  *((_DWORD *)this + 71) = 0;
  v85[35] = 0;
  *((_DWORD *)this + 72) = 0;
  v85[39] = 0;
  v85[42] = 1051898547;
  v85[43] = 0;
  v85[47] = 0;
  v85[51] = 0;
  v85[55] = 0;
  v85[59] = 0;
  v85[33] = 1060484534;
  v85[34] = 1058247572;
  v85[36] = 1056997505;
  v85[37] = 1060418741;
  v85[38] = 1058510744;
  v85[40] = 1058115986;
  v85[41] = 1061010878;
  v85[44] = 1058050193;
  v85[45] = 1057063298;
  v85[46] = 1050319515;
  v85[48] = 1057918607;
  v85[49] = 1060747706;
  v85[50] = 1055056612;
  v85[52] = 1054135510;
  v85[53] = 1054925026;
  v85[54] = 1046799590;
  v85[56] = 1050714273;
  v85[57] = 1056240886;
  v85[58] = 1044957386;
  v85[30] = 1057194884;
  v85[32] = 1057194884;
  v3 = (_DWORD *)operator new(0x100u);
  v4 = (char *)v85;
  v5 = v3;
  *((_DWORD *)this + 70) = v3;
  *((_DWORD *)this + 72) = v3 + 64;
  do
  {
    if ( v5 )
    {
      v6 = *((_DWORD *)v4 - 3);
      v7 = *((_DWORD *)v4 - 2);
      v8 = *((_DWORD *)v4 - 1);
      *v5 = *((_DWORD *)v4 - 4);
      v5[1] = v6;
      v5[2] = v7;
      v5[3] = v8;
    }
    v4 += 16;
    v5 += 4;
  }
  while ( v4 != &varsC );
  v9 = *(_DWORD *)this;
  *((_DWORD *)this + 71) = v3 + 64;
  (*(void (__fastcall **)(GrassTile *, int))(v9 + 260))(this, 1);
  sub_3AC20C(&v80, "grass", v79);
  TextureItem = Tile::getTextureItem((const void **)&v80);
  v11 = sub_3AB8DC(&v81, TextureItem);
  v12 = TextureItem[2];
  v13 = TextureItem[1];
  v82 = 0;
  v83 = 0;
  v84 = 0;
  v14 = (v12 - v13) >> 5;
  if ( v14 )
  {
    if ( v14 >= 0x8000000 )
      sub_3AC550(v11);
    v14 *= 32;
    v15 = (_DWORD *)operator new(v14);
  }
  else
  {
    v15 = 0;
  }
  v82 = (int)v15;
  v84 = (char *)v15 + v14;
  v83 = (int)v15;
  v16 = (char *)TextureItem[2];
  v72 = (char *)TextureItem[1];
  if ( v72 != v16 )
  {
    v17 = (char *)TextureItem[1];
    v18 = v15;
    do
    {
      if ( v18 )
      {
        v19 = *((_DWORD *)v17 + 1);
        v20 = *((_DWORD *)v17 + 2);
        v21 = *((_DWORD *)v17 + 3);
        *v18 = *(_DWORD *)v17;
        v18[1] = v19;
        v18[2] = v20;
        v18[3] = v21;
        v22 = *((_DWORD *)v17 + 5);
        v23 = *((_DWORD *)v17 + 6);
        v24 = *((_DWORD *)v17 + 7);
        v18[4] = *((_DWORD *)v17 + 4);
        v18[5] = v22;
        v18[6] = v23;
        v18[7] = v24;
      }
      v17 += 32;
      v18 += 8;
    }
    while ( v16 != v17 );
    v15 = (_DWORD *)((char *)v15 + ((v16 - (v72 + 32)) & 0xFFFFFFE0) + 32);
  }
  v85[0] = TextureItem[4];
  v83 = (int)v15;
  v25 = v80 - 12;
  if ( v80 - 12 != (char *)&dword_FAFC38 )
  {
    v70 = (unsigned int *)(v80 - 4);
    __dmb(0xFu);
    do
      v71 = __ldrex(v70);
    while ( __strex(v71 - 1, v70) );
    __dmb(0xFu);
    if ( v71 <= 0 )
      operator delete(v25);
  }
  v26 = (_DWORD *)TextureAtlasTextureItem::operator[](&v81, 0);
  v27 = 3;
  v28 = v26[1];
  v29 = v26[2];
  v30 = v26[3];
  *(_DWORD *)v75 = *v26;
  *((_DWORD *)v75 + 1) = v28;
  *((_DWORD *)v75 + 2) = v29;
  *((_DWORD *)v75 + 3) = v30;
  v31 = v26[5];
  v32 = v26[6];
  v33 = v26[7];
  *((_DWORD *)v75 + 4) = v26[4];
  *((_DWORD *)v75 + 5) = v31;
  *((_DWORD *)v75 + 6) = v32;
  *((_DWORD *)v75 + 7) = v33;
  v34 = (_DWORD *)TextureAtlasTextureItem::operator[](&v81, 1);
  v35 = v34[1];
  v36 = v34[2];
  v37 = v34[3];
  *(_DWORD *)v76 = *v34;
  *((_DWORD *)v76 + 1) = v35;
  *((_DWORD *)v76 + 2) = v36;
  *((_DWORD *)v76 + 3) = v37;
  v38 = v34[5];
  v39 = v34[6];
  v40 = v34[7];
  *((_DWORD *)v76 + 4) = v34[4];
  *((_DWORD *)v76 + 5) = v38;
  *((_DWORD *)v76 + 6) = v39;
  *((_DWORD *)v76 + 7) = v40;
  v41 = (_DWORD *)TextureAtlasTextureItem::operator[](&v81, 2);
  v42 = v41[1];
  v43 = v41[2];
  v44 = v41[3];
  *(_DWORD *)v77 = *v41;
  *((_DWORD *)v77 + 1) = v42;
  *((_DWORD *)v77 + 2) = v43;
  *((_DWORD *)v77 + 3) = v44;
  v45 = v41[5];
  v46 = v41[6];
  v47 = v41[7];
  *((_DWORD *)v77 + 4) = v41[4];
  *((_DWORD *)v77 + 5) = v45;
  *((_DWORD *)v77 + 6) = v46;
  *((_DWORD *)v77 + 7) = v47;
  do
  {
    while ( 1 )
    {
      v54 = (int *)TextureAtlasTextureItem::operator[](&v81, v27);
      v55 = (int *)*((_DWORD *)this + 52);
      if ( v55 != *((int **)this + 53) )
        break;
      ++v27;
      std::vector<TextureUVCoordinateSet>::_M_emplace_back_aux<TextureUVCoordinateSet const&>((void **)this + 51, v54);
      if ( v27 == 19 )
        goto LABEL_21;
    }
    if ( v55 )
    {
      v48 = v54[1];
      v49 = v54[2];
      v50 = v54[3];
      *v55 = *v54;
      v55[1] = v48;
      v55[2] = v49;
      v55[3] = v50;
      v51 = v54[5];
      v52 = v54[6];
      v53 = v54[7];
      v55[4] = v54[4];
      v55[5] = v51;
      v55[6] = v52;
      v55[7] = v53;
    }
    ++v27;
    *((_DWORD *)this + 52) = v55 + 8;
  }
  while ( v27 != 19 );
LABEL_21:
  sub_3AC20C(&v80, "dirt", v79);
  Tile::getTextureUVCoordinateSet(v78, (int)this, (const void **)&v80, 0);
  v56 = v78[1];
  v57 = v78[2];
  v58 = v78[3];
  v59 = v80;
  *(_DWORD *)v74 = v78[0];
  *((_DWORD *)v74 + 1) = v56;
  *((_DWORD *)v74 + 2) = v57;
  *((_DWORD *)v74 + 3) = v58;
  v60 = v59 - 12;
  v61 = v78[5];
  v62 = v78[6];
  v63 = v78[7];
  *((_DWORD *)v74 + 4) = v78[4];
  *((_DWORD *)v74 + 5) = v61;
  *((_DWORD *)v74 + 6) = v62;
  *((_DWORD *)v74 + 7) = v63;
  if ( v59 - 12 != (char *)&dword_FAFC38 )
  {
    v68 = (unsigned int *)(v59 - 4);
    __dmb(0xFu);
    do
      v69 = __ldrex(v68);
    while ( __strex(v69 - 1, v68) );
    __dmb(0xFu);
    if ( v69 <= 0 )
      operator delete(v60);
  }
  v64 = (void *)v82;
  *((_DWORD *)this + 33) = 3;
  if ( v64 )
    operator delete(v64);
  v65 = (void *)(v81 - 12);
  if ( (int *)(v81 - 12) != &dword_FAFC38 )
  {
    v66 = (unsigned int *)(v81 - 4);
    __dmb(0xFu);
    do
      v67 = __ldrex(v66);
    while ( __strex(v67 - 1, v66) );
    __dmb(0xFu);
    if ( v67 <= 0 )
      operator delete(v65);
  }
}


// ===== _ZN9GrassTile4tickEP10TileSourceiiiP6Random @ 0x203390 =====
LevelChunk *__fastcall GrassTile::tick(GrassTile *this, TileSource *a2, int a3, int a4, int a5, Random *a6)
{
  LevelChunk *result; // r0
  int v10; // r3
  Random *v11; // r0
  int v12; // r3
  char *v13; // r2
  int v14; // r4
  int v15; // r1
  Random *v16; // r3
  int v17; // r0
  unsigned int v18; // r4
  int v19; // r1
  int v20; // r2
  int v21; // r0
  unsigned int v22; // r1
  unsigned int v23; // r2
  int v24; // r11
  unsigned int v25; // r6
  unsigned int v26; // r7
  int v27; // r10
  unsigned int v28; // r0
  int Material; // r0
  int v30; // r9
  char v31; // r6
  TileSource *v32; // r0
  int *v33; // r1
  int **v34; // r5
  char v35; // r4
  unsigned int v36; // r1
  Random *v37; // r2
  int v38; // r3
  int v39; // [sp+4h] [bp-48h]
  _BYTE v40[4]; // [sp+8h] [bp-44h] BYREF
  _BYTE v41[4]; // [sp+Ch] [bp-40h] BYREF
  _BYTE v42[8]; // [sp+10h] [bp-3Ch] BYREF
  int v43; // [sp+18h] [bp-34h] BYREF
  int v44; // [sp+1Ch] [bp-30h]
  int v45; // [sp+20h] [bp-2Ch]
  _DWORD v46[3]; // [sp+24h] [bp-28h] BYREF
  unsigned int v47; // [sp+30h] [bp-1Ch] BYREF
  unsigned int v48; // [sp+34h] [bp-18h]
  unsigned int v49; // [sp+38h] [bp-14h]
  unsigned int v50; // [sp+3Ch] [bp-10h] BYREF
  unsigned int v51; // [sp+40h] [bp-Ch]
  unsigned int v52; // [sp+44h] [bp-8h]

  result = (LevelChunk *)TileSource::getLevel(a2);
  if ( *((_BYTE *)result + 12) )
    return result;
  v44 = a4;
  v43 = a3;
  v45 = a5;
  v46[1] = a4 + 1;
  v46[0] = a3;
  v46[2] = a5;
  result = TileSource::getRawBrightness((TileSource *)v40, a2, (const TilePos *)v46, 1);
  if ( (unsigned __int8)GrassTile::MIN_BRIGHTNESS > (unsigned int)v40[0] )
  {
    result = (LevelChunk *)TileSource::getMaterial(a2, (const TilePos *)v46);
    if ( *((float *)result + 2) >= 0.2 )
      return result;
    result = (LevelChunk *)Random::genrand_int32(a6);
    v31 = (unsigned __int8)result & 3;
    if ( ((unsigned __int8)result & 3) != 0 )
      return result;
    v32 = a2;
    v33 = &v43;
    v34 = Tile::dirt;
LABEL_18:
    v35 = *(_BYTE *)(**v34 + 68);
    BYTE1(v50) = v31;
    LOBYTE(v50) = v35;
    return TileSource::setTileAndData(v32, v33, (unsigned __int8 *)&v50, 2);
  }
  if ( v40[0] >= (unsigned __int8)Brightness::MAX - 6 )
  {
    v10 = *((_DWORD *)a6 + 625);
    v39 = v43;
    if ( v10 < 624 )
    {
      v21 = v10 + 1;
      v22 = *((_DWORD *)a6 + v10 + 1);
    }
    else
    {
      if ( v10 == 625 )
      {
        v36 = 5489;
        v37 = a6;
        v38 = 1;
        *((_DWORD *)a6 + 1) = 5489;
        do
        {
          v37 = (Random *)((char *)v37 + 4);
          v36 = v38 + 1812433253 * (v36 ^ (v36 >> 30));
          ++v38;
          *((_DWORD *)v37 + 1) = v36;
        }
        while ( v38 != 624 );
        *((_DWORD *)a6 + 625) = 624;
      }
      v11 = a6;
      v12 = 0;
      do
      {
        v13 = (char *)a6 + v12;
        v14 = *((_DWORD *)v11 + 398);
        v12 += 4;
        v15 = *((_DWORD *)v11 + 2) & 0x7FFFFFFF;
        v11 = (Random *)((char *)v11 + 4);
        *((_DWORD *)v13 + 1) = v14
                             ^ ((v15 | *((_DWORD *)v13 + 1) & 0x80000000) >> 1)
                             ^ Random::genrand_int32(void)::mag01[v15 & 1];
      }
      while ( v12 != 908 );
      v16 = a6;
      v17 = 227;
      do
      {
        ++v17;
        v18 = *((_DWORD *)v16 + 228) & 0x80000000;
        v19 = *((_DWORD *)v16 + 1);
        v20 = *((_DWORD *)v16 + 229) & 0x7FFFFFFF;
        v16 = (Random *)((char *)v16 + 4);
        *((_DWORD *)v16 + 227) = v19 ^ ((v20 | v18) >> 1) ^ Random::genrand_int32(void)::mag01[(v20 | v18) & 1];
      }
      while ( v17 != 623 );
      v21 = 1;
      v22 = *((_DWORD *)a6 + 1);
      *((_DWORD *)a6 + 624) = *((_DWORD *)a6 + 397)
                            ^ ((*((_DWORD *)a6 + 624) & 0x80000000 | v22 & 0x7FFFFFFF) >> 1)
                            ^ Random::genrand_int32(void)::mag01[v22 & 1];
    }
    *((_DWORD *)a6 + 625) = v21;
    v23 = ((v22 ^ (v22 >> 11)) << 7) & 0x9D2C5680 ^ v22 ^ (v22 >> 11);
    v24 = v44;
    v25 = (v23 << 15) & 0xEFC60000 ^ v23;
    v26 = Random::genrand_int32(a6);
    v27 = v45;
    v28 = Random::genrand_int32(a6);
    v48 = v26 % 5 + v24 - 3;
    v49 = v28 % 3 + v27 - 1;
    v47 = ((v25 >> 18) ^ v25) % 3 + v39 - 1;
    result = TileSource::getTileAndData((TileSource *)v42, a2, (const TilePos *)&v47);
    if ( v42[0] == *(unsigned __int8 *)(Tile::dirt + 68) && !v42[1] )
    {
      v52 = v49;
      v50 = v47;
      v51 = v48 + 1;
      Material = TileSource::getMaterial(a2, (const TilePos *)&v50);
      v52 = v49;
      v51 = v48 + 1;
      v50 = v47;
      v30 = Material;
      result = TileSource::getRawBrightness((TileSource *)v41, a2, (const TilePos *)&v50, 1);
      if ( v41[0] >= (unsigned int)(unsigned __int8)GrassTile::MIN_BRIGHTNESS && !*(_BYTE *)(v30 + 13) )
      {
        v31 = *(_BYTE *)(v30 + 4);
        if ( !v31 )
        {
          v32 = a2;
          v33 = (int *)&v47;
          v34 = Tile::grass;
          goto LABEL_18;
        }
      }
    }
  }
  return result;
}


// ===== _ZN9GrassTile12onFertilizedEP10TileSourceiii @ 0x204a70 =====
int __fastcall GrassTile::onFertilized(GrassTile *this, TileSource *a2, int a3, int a4, int a5)
{
  int v7; // r8
  _DWORD *Level; // r6
  int v9; // r2
  bool v10; // zf
  _DWORD *v11; // r2
  int v12; // r4
  unsigned int *v13; // r7
  int v14; // r0
  int i; // r5
  unsigned int v16; // r1
  _DWORD *v17; // r1
  int v18; // r3
  int v19; // r5
  unsigned int v20; // r4
  _DWORD *v21; // r0
  _DWORD *v22; // r7
  int v23; // r2
  unsigned int v24; // r3
  unsigned int v25; // r0
  int v26; // r1
  _BYTE *v27; // r4
  _DWORD *v29; // r3
  unsigned int v30; // r0
  int v31; // r3
  _DWORD *v32; // r1
  _DWORD *v33; // r4
  int v34; // [sp+Ch] [bp-40h]
  char v36; // [sp+1Ch] [bp-30h]
  char v37[4]; // [sp+34h] [bp-18h] BYREF
  unsigned __int8 v38[4]; // [sp+38h] [bp-14h] BYREF
  int v39; // [sp+3Ch] [bp-10h] BYREF
  int v40; // [sp+40h] [bp-Ch] BYREF
  int v41; // [sp+44h] [bp-8h] BYREF

  v34 = a4 + 1;
  v7 = 16;
  Level = (_DWORD *)TileSource::getLevel(a2);
  do
  {
    while ( 1 )
    {
      v39 = a3;
      v40 = v34;
      v41 = a5;
      if ( GrassTile::_randomWalk(this, a2, &v39, &v40, &v41, v7) )
      {
        TileSource::getTile((TileSource *)v37, a2, v39, v40, v41);
        v36 = v37[0];
        if ( !v37[0] )
        {
          v9 = Level[649];
          if ( v9 < 624 )
          {
            v29 = &Level[v9];
            v23 = v9 + 1;
            v24 = v29[25];
          }
          else
          {
            v10 = v9 == 625;
            v11 = Level + 24;
            if ( v10 )
            {
              v30 = 5489;
              v31 = 1;
              v32 = Level + 24;
              Level[25] = 5489;
              do
              {
                v33 = v32 + 24;
                ++v32;
                v30 = v31 + 1812433253 * (v30 ^ (v30 >> 30));
                ++v31;
                *(v33 - 22) = v30;
              }
              while ( v31 != 624 );
              Level[649] = 624;
            }
            v12 = 96;
            v13 = Level + 24;
            v14 = Level[25];
            for ( i = 0; i != 227; ++i )
            {
              v16 = v14 & 0x80000000;
              ++v13;
              v14 = *(_DWORD *)((char *)v11 + v12 - 88);
              v12 = (char *)v13 - (char *)Level;
              *v13 = v13[397] ^ ((v14 & 0x7FFFFFFF | v16) >> 1) ^ Random::genrand_int32(void)::mag01[v14 & 1 | v16 & 1];
            }
            v17 = Level + 24;
            v18 = 0;
            v19 = Level[252];
            do
            {
              v20 = v19 & 0x80000000;
              v21 = v17 + 24;
              v22 = &v11[v18++];
              ++v17;
              v19 = v21[205];
              v21[204] = v22[1]
                       ^ ((v19 & 0x7FFFFFFF | v20) >> 1)
                       ^ Random::genrand_int32(void)::mag01[v19 & 1 | v20 & 1];
            }
            while ( v18 != 396 );
            v23 = 1;
            v24 = Level[25];
            Level[648] = Level[421]
                       ^ ((v24 & 0x7FFFFFFF | Level[648] & 0x80000000) >> 1)
                       ^ Random::genrand_int32(void)::mag01[v24 & 1];
          }
          Level[649] = v23;
          v25 = ((v24 ^ (v24 >> 11)) << 7) & 0x9D2C5680 ^ v24 ^ (v24 >> 11);
          v26 = ((unsigned __int8)v25 ^ (unsigned __int8)(((v25 << 15) & 0xEFC60000 ^ v25) >> 18)) & 0xF;
          if ( (((unsigned __int8)v25 ^ (unsigned __int8)(((v25 << 15) & 0xEFC60000 ^ v25) >> 18)) & 0xF) != 0 )
          {
            if ( v26 == 1 )
            {
              v27 = (_BYTE *)Tile::redFlower;
            }
            else
            {
              v36 = v26 == 2 ? 2 : 1;
              v27 = (_BYTE *)Tile::tallgrass;
            }
          }
          else
          {
            v27 = (_BYTE *)Tile::yellowFlower;
          }
          if ( (*(int (__fastcall **)(_BYTE *, TileSource *, int, int, int))(*(_DWORD *)v27 + 208))(
                 v27,
                 a2,
                 v39,
                 v40,
                 v41) )
          {
            break;
          }
        }
      }
      if ( ++v7 == 64 )
        return 1;
    }
    ++v7;
    v38[0] = v27[68];
    v38[1] = v36;
    TileSource::setTileAndData(a2, v39, v40, v41, v38, 3);
  }
  while ( v7 != 64 );
  return 1;
}


// ===== DATA _ZTV9GrassTile @ 0x432230 =====
// hex: 0000000000000000c1c61c005dd41c00714a2000cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV9GrassTile_ptr @ 0x482170 =====
// hex: 3022430090e04200a0e34300a8e14200c8f6420018d34200983c4300d0264300
// ===== DATA _ZN9GrassTile14MIN_BRIGHTNESSE_ptr @ 0x48252c =====
// hex: 48c9f9004c26fa005826fa00a0eb420088eb420008164300b41ffa00bc1ffa00
// ===== DATA _ZN9GrassTile14MIN_BRIGHTNESSE @ 0xf9c948 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
