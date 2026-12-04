// ===== _ZN26AmbientOcclusionCalculatorC1ERK7TilePosP4TileR20TileTessallatorCache @ 0x2f7fa8 =====
// Alternative name is '_ZN26AmbientOcclusionCalculatorC2ERK7TilePosP4TileR20TileTessallatorCache'
void __fastcall AmbientOcclusionCalculator::AmbientOcclusionCalculator(
        AmbientOcclusionCalculator *this,
        const TilePos *a2,
        Tile *a3,
        TileTessallatorCache *a4)
{
  float v4; // r1
  float v5; // r2
  float v6; // r3

  *((_DWORD *)this + 1) = a4;
  *((_DWORD *)this + 2) = a2;
  *((_DWORD *)this + 3) = a3;
  *((_BYTE *)this + 1) = 1;
  *(_BYTE *)this = 0;
  v4 = flt_F9FB7C;
  v5 = flt_F9FB80;
  v6 = flt_F9FB84;
  *((float *)this + 4) = Color::WHITE;
  *((float *)this + 5) = v4;
  *((float *)this + 6) = v5;
  *((float *)this + 7) = v6;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
}


// ===== _ZN26AmbientOcclusionCalculator12setBaseColorERK5Color @ 0x2f7fe8 =====
int __fastcall AmbientOcclusionCalculator::setBaseColor(AmbientOcclusionCalculator *this, const Color *a2)
{
  _DWORD *v2; // r4
  int result; // r0
  int v4; // r1
  int v5; // r2
  int v6; // r3
  _DWORD *v7; // t0

  v2 = (_DWORD *)((char *)this + 16);
  result = *(_DWORD *)a2;
  v7 = (_DWORD *)((char *)a2 + 4);
  v4 = *((_DWORD *)a2 + 1);
  v5 = *++v7;
  v6 = v7[1];
  *v2 = result;
  v2[1] = v4;
  v2[2] = v5;
  v2[3] = v6;
  return result;
}


// ===== _ZN26AmbientOcclusionCalculator15setOutputColorsEP5Color @ 0x2f7ffc =====
int __fastcall AmbientOcclusionCalculator::setOutputColors(int this, Color *a2)
{
  *(_DWORD *)(this + 36) = a2;
  return this;
}


// ===== _ZN26AmbientOcclusionCalculator30setOutputLightTexturePositionsEPj @ 0x2f8000 =====
int __fastcall AmbientOcclusionCalculator::setOutputLightTexturePositions(int this, unsigned int *a2)
{
  *(_DWORD *)(this + 32) = a2;
  return this;
}


// ===== _ZN26AmbientOcclusionCalculator22setLightColorPositionsEP7TilePos @ 0x2f8004 =====
int __fastcall AmbientOcclusionCalculator::setLightColorPositions(int this, TilePos *a2)
{
  *(_DWORD *)(this + 40) = a2;
  return this;
}


// ===== _ZN26AmbientOcclusionCalculator18setCornerPositionsEP7TilePos @ 0x2f8008 =====
int __fastcall AmbientOcclusionCalculator::setCornerPositions(int this, TilePos *a2)
{
  *(_DWORD *)(this + 44) = a2;
  return this;
}


// ===== _ZN26AmbientOcclusionCalculator12setTintSidesEb @ 0x2f800c =====
_BYTE *__fastcall AmbientOcclusionCalculator::setTintSides(_BYTE *this, bool a2)
{
  *this = a2;
  return this;
}


// ===== _ZN26AmbientOcclusionCalculator12setTouchEdgeEb @ 0x2f8010 =====
int __fastcall AmbientOcclusionCalculator::setTouchEdge(int this, bool a2)
{
  *(_BYTE *)(this + 1) = a2;
  return this;
}


// ===== _ZN26AmbientOcclusionCalculator19_getShadeBrightnessERK7TilePos @ 0x2f8014 =====
int __fastcall AmbientOcclusionCalculator::_getShadeBrightness(TileTessallatorCache **this, const TilePos *a2)
{
  Tile *Tile; // r0

  Tile = (Tile *)TileTessallatorCache::getTile(*(this + 1), a2);
  if ( Tile )
    return Tile::getShadeBrightness(Tile);
  else
    return 1065353216;
}


// ===== _ZN26AmbientOcclusionCalculator14_isTranslucentERK7TilePos @ 0x2f802c =====
bool __fastcall AmbientOcclusionCalculator::_isTranslucent(TileTessallatorCache **this, const TilePos *a2)
{
  int Tile; // r0

  Tile = TileTessallatorCache::getTile(*(this + 1), a2);
  return !Tile || *(float *)(*(_DWORD *)(Tile + 108) + 8) != 0.0;
}


// ===== _ZN26AmbientOcclusionCalculator6_blendEiiii @ 0x2f8050 =====
int __fastcall AmbientOcclusionCalculator::_blend(AmbientOcclusionCalculator *this, int a2, int a3, int a4, int a5)
{
  if ( !a2 )
    a2 = a5;
  if ( !a3 )
    a3 = a5;
  if ( !a4 )
    a4 = a5;
  return ((a5 + a2 + a3 + a4) >> 2) & 0xFF00FF;
}


// ===== _ZN26AmbientOcclusionCalculator14_isSolidRenderERK7TilePos @ 0x2f8074 =====
int __fastcall AmbientOcclusionCalculator::_isSolidRender(TileTessallatorCache **this, const TilePos *a2)
{
  int result; // r0

  result = TileTessallatorCache::getTile(*(this + 1), a2);
  if ( result )
    return Tile::solid[*(unsigned __int8 *)(result + 68)];
  return result;
}


// ===== _ZN26AmbientOcclusionCalculator17getShadingForFaceEa @ 0x2f8098 =====
int __fastcall AmbientOcclusionCalculator::getShadingForFace(AmbientOcclusionCalculator *this, unsigned __int8 a2)
{
  if ( a2 > 5u )
    return 1058642330;
  else
    return *((_DWORD *)&unk_3EFFA4 + a2 + 209);
}


// ===== _ZN26AmbientOcclusionCalculator14_notOccludedByERK7TilePosS2_ @ 0x2f80bc =====
int __fastcall AmbientOcclusionCalculator::_notOccludedBy(
        TileTessallatorCache **this,
        const TilePos *a2,
        const TilePos *a3)
{
  if ( AmbientOcclusionCalculator::_isSolidRender(this, a2) )
    return (unsigned __int8)AmbientOcclusionCalculator::_isSolidRender(this, a3) ^ 1;
  else
    return 1;
}


// ===== _ZN26AmbientOcclusionCalculator9calculateEa @ 0x2f80dc =====
float __fastcall AmbientOcclusionCalculator::calculate(TileTessallatorCache **this, int a2)
{
  int i; // r6
  int LightColor; // r0
  const TilePos *v6; // r1
  int ShadeBrightness; // r0
  int *v8; // r3
  float v9; // s20
  float v10; // s16
  int v11; // r7
  float v12; // s21
  int v13; // r11
  float v14; // s17
  int v15; // r8
  float v16; // s22
  float v17; // s18
  float v18; // s23
  float v19; // s19
  int v20; // r6
  float *v21; // r9
  float v22; // r0
  int v23; // r10
  int v24; // r0
  int v25; // r7
  int v26; // r0
  int v27; // r1
  int v28; // r8
  int v29; // r0
  int v30; // r7
  char *v31; // r6
  float result; // r0
  float v33; // s14
  float v34; // s13
  float v35; // s11
  float v36; // s12
  float v37; // s15
  float v38; // s15
  int v39; // r0
  TileTessallatorCache *v40; // r6
  int v41; // r0
  int v42; // r0
  int v43; // r0
  int v44; // [sp+8h] [bp-4Ch]
  int *v45; // [sp+Ch] [bp-48h]
  int v46; // [sp+10h] [bp-44h]
  int v47; // [sp+14h] [bp-40h]
  int v48; // [sp+18h] [bp-3Ch]
  int v49; // [sp+1Ch] [bp-38h]
  int v50; // [sp+20h] [bp-34h]
  int v51; // [sp+24h] [bp-30h]
  int v52; // [sp+28h] [bp-2Ch]
  int v53; // [sp+2Ch] [bp-28h]
  float v54; // [sp+30h] [bp-24h] BYREF
  float v55; // [sp+34h] [bp-20h]
  float v56; // [sp+38h] [bp-1Ch]
  float v57; // [sp+3Ch] [bp-18h]
  int v58[5]; // [sp+40h] [bp-14h] BYREF

  for ( i = 0; i != 16; i += 4 )
  {
    LightColor = TileTessallatorCache::getLightColor(
                   *(this + 1),
                   (TileTessallatorCache *)((char *)*(this + 10) + 3 * i));
    v6 = (TileTessallatorCache *)((char *)*(this + 10) + 3 * i);
    *(int *)((char *)&v50 + i) = LightColor;
    ShadeBrightness = AmbientOcclusionCalculator::_getShadeBrightness(this, v6);
    v8 = (int *)((char *)&v54 + i);
    *v8 = ShadeBrightness;
  }
  if ( AmbientOcclusionCalculator::_notOccludedBy(
         this,
         *(this + 10),
         (TileTessallatorCache *)((char *)*(this + 10) + 12)) )
  {
    v9 = COERCE_FLOAT(AmbientOcclusionCalculator::_getShadeBrightness(this, *(this + 11)));
    v39 = TileTessallatorCache::getLightColor(*(this + 1), *(this + 11));
    v10 = v55;
    v44 = v51;
    v11 = v39;
  }
  else
  {
    v9 = v55;
    v10 = v55;
    v11 = v51;
    v44 = v51;
  }
  if ( AmbientOcclusionCalculator::_notOccludedBy(
         this,
         (TileTessallatorCache *)((char *)*(this + 10) + 12),
         (TileTessallatorCache *)((char *)*(this + 10) + 24)) )
  {
    v12 = COERCE_FLOAT(AmbientOcclusionCalculator::_getShadeBrightness(this, (TileTessallatorCache *)((char *)*(this + 11) + 12)));
    v43 = TileTessallatorCache::getLightColor(*(this + 1), (TileTessallatorCache *)((char *)*(this + 11) + 12));
    v14 = v56;
    v15 = v52;
    v13 = v43;
  }
  else
  {
    v12 = v56;
    v13 = v52;
    v14 = v56;
    v15 = v52;
  }
  if ( AmbientOcclusionCalculator::_notOccludedBy(
         this,
         (TileTessallatorCache *)((char *)*(this + 10) + 24),
         (TileTessallatorCache *)((char *)*(this + 10) + 36)) )
  {
    v16 = COERCE_FLOAT(AmbientOcclusionCalculator::_getShadeBrightness(this, (TileTessallatorCache *)((char *)*(this + 11) + 24)));
    v42 = TileTessallatorCache::getLightColor(*(this + 1), (TileTessallatorCache *)((char *)*(this + 11) + 24));
    v17 = v57;
    v46 = v53;
    v48 = v42;
  }
  else
  {
    v16 = v57;
    v17 = v57;
    v48 = v53;
    v46 = v53;
  }
  if ( AmbientOcclusionCalculator::_notOccludedBy(
         this,
         (TileTessallatorCache *)((char *)*(this + 10) + 36),
         *(this + 10)) )
  {
    v18 = COERCE_FLOAT(AmbientOcclusionCalculator::_getShadeBrightness(this, (TileTessallatorCache *)((char *)*(this + 11) + 36)));
    v41 = TileTessallatorCache::getLightColor(*(this + 1), (TileTessallatorCache *)((char *)*(this + 11) + 36));
    v19 = v54;
    v47 = v50;
    v49 = v41;
  }
  else
  {
    v18 = v54;
    v19 = v54;
    v49 = v50;
    v47 = v50;
  }
  if ( *((_BYTE *)this + 1) && AmbientOcclusionCalculator::_isSolidRender(this, *(this + 2)) )
  {
    v40 = *(this + 1);
    TilePos::neighbor(v58, *(this + 2), a2);
    v20 = TileTessallatorCache::getLightColor(v40, (const TilePos *)v58);
  }
  else
  {
    v20 = TileTessallatorCache::getLightColor(*(this + 1), *(this + 2));
  }
  TilePos::neighbor(v58, *(this + 2), a2);
  v21 = (float *)v58;
  v22 = COERCE_FLOAT(AmbientOcclusionCalculator::_getShadeBrightness(this, (const TilePos *)v58));
  v23 = 0;
  v45 = (int *)*(this + 8);
  *(float *)v58 = (float)((float)((float)(v10 + v9) + v19) + v22) * 0.25;
  *(float *)&v58[1] = (float)((float)((float)(v12 + v14) + v10) + v22) * 0.25;
  *(float *)&v58[2] = (float)((float)((float)(v16 + v17) + v14) + v22) * 0.25;
  *(float *)&v58[3] = (float)((float)((float)(v18 + v19) + v17) + v22) * 0.25;
  v24 = AmbientOcclusionCalculator::_blend((AmbientOcclusionCalculator *)this, v47, v11, v44, v20);
  v25 = (int)*(this + 8);
  *v45 = v24;
  v26 = AmbientOcclusionCalculator::_blend((AmbientOcclusionCalculator *)this, v44, v13, v15, v20);
  v27 = v15;
  v28 = (int)*(this + 8);
  *(_DWORD *)(v25 + 4) = v26;
  v29 = AmbientOcclusionCalculator::_blend((AmbientOcclusionCalculator *)this, v27, v48, v46, v20);
  v30 = (int)*(this + 8);
  *(_DWORD *)(v28 + 8) = v29;
  *(_DWORD *)(v30 + 12) = AmbientOcclusionCalculator::_blend((AmbientOcclusionCalculator *)this, v46, v49, v47, v20);
  do
  {
    v31 = (char *)*(this + 9) + v23;
    if ( *(_BYTE *)this )
    {
      result = COERCE_FLOAT(AmbientOcclusionCalculator::getShadingForFace((AmbientOcclusionCalculator *)this, a2));
      v33 = *v21;
      v34 = *((float *)this + 5);
      v35 = *((float *)this + 6);
      v36 = *v21 * *((float *)this + 4);
      *((_DWORD *)v31 + 3) = *(this + 7);
      *(float *)v31 = v36 * result;
      *((float *)v31 + 1) = (float)(v33 * v34) * result;
      *((float *)v31 + 2) = (float)(v33 * v35) * result;
    }
    else
    {
      result = COERCE_FLOAT(AmbientOcclusionCalculator::getShadingForFace((AmbientOcclusionCalculator *)this, a2));
      v37 = *v21;
      *((_DWORD *)v31 + 3) = 1065353216;
      v38 = result * v37;
      *(float *)v31 = v38;
      *((float *)v31 + 1) = v38;
      *((float *)v31 + 2) = v38;
    }
    v23 += 16;
    ++v21;
  }
  while ( v23 != 64 );
  return result;
}


